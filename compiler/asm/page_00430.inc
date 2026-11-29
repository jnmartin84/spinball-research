static void page_430(CPU *s) { switch(s->ip) {
case UINT32_C(0x430000): { /* pop ds */ tick(s,UINT32_C(0x430000),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x430001): { /* leave  */ tick(s,UINT32_C(0x430001),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430002): { /* retf  */ tick(s,UINT32_C(0x430002),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430003): { /* nop  */ tick(s,UINT32_C(0x430003),1);  }
case UINT32_C(0x430004): { /* enter 8, 0 */ tick(s,UINT32_C(0x430004),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-8); }
case UINT32_C(0x430008): { /* push ds */ tick(s,UINT32_C(0x430008),1); push(s,s->seg[3],16); }
case UINT32_C(0x430009): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x430009),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x43000c);return;
case UINT32_C(0x43000a): { /* inc ax */ tick(s,UINT32_C(0x43000a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43000b): { /* add cx, word ptr [bp - 0x7428] */ tick(s,UINT32_C(0x43000b),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffff8bd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x43000f);return;
case UINT32_C(0x43000c): { /* mov ds, ax */ tick(s,UINT32_C(0x43000c),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x43000e): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x43000e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x430011);return;
case UINT32_C(0x43000f): { /* inc si */ tick(s,UINT32_C(0x43000f),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430010): { /* push es */ tick(s,UINT32_C(0x430010),1); push(s,s->seg[0],16); }
case UINT32_C(0x430011): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x430011),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430014): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x430014),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430017): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x430017),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43001a): { /* mov es, word ptr [0x6fec] */ tick(s,UINT32_C(0x43001a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fec))&65535u)),16)); }
case UINT32_C(0x43001e): { /* cmp byte ptr es:[0x33cc], 0 */ tick(s,UINT32_C(0x43001e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33cc))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x430024);return;
case UINT32_C(0x430020): { /* int3  */ tick(s,UINT32_C(0x430020),2); fail(s,"guest INT3"); }
case UINT32_C(0x430022): { /* xor ax, word ptr [bx + si] */ tick(s,UINT32_C(0x430022),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430024): { /* jne 0x43002a */ tick(s,UINT32_C(0x430024),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43002a))&65535u));return;} }
case UINT32_C(0x430026): { /* pop ds */ tick(s,UINT32_C(0x430026),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x430027): { /* leave  */ tick(s,UINT32_C(0x430027),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430028): { /* retf  */ tick(s,UINT32_C(0x430028),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430029): { /* nop  */ tick(s,UINT32_C(0x430029),1);  }
case UINT32_C(0x43002a): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x43002a),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x43002d): { /* cmp byte ptr es:[bx], 0x5f */ tick(s,UINT32_C(0x43002d),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x430031);return;
case UINT32_C(0x43002e): { /* cmp byte ptr [bx], 0x5f */ tick(s,UINT32_C(0x43002e),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x430031): { /* jne 0x430036 */ tick(s,UINT32_C(0x430031),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430036))&65535u));return;} }
case UINT32_C(0x430033): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x430033),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x430036): { /* push dx */ tick(s,UINT32_C(0x430036),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430037): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x430037),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x43003a): { /* lcall 0x268, 0x77e */ tick(s,UINT32_C(0x43003a),5); uint32_t selector=UINT32_C(0x268),offset=UINT32_C(0x77e);push(s,s->seg[CS],16);push(s,UINT32_C(0x3f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x43003f): { /* add sp, 4 */ tick(s,UINT32_C(0x43003f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430042): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x430042),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430045): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x430045),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430048): { /* cmp ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x430048),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x43004b): { /* jne 0x430052 */ tick(s,UINT32_C(0x43004b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430052))&65535u));return;} }
case UINT32_C(0x43004d): { /* cmp dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x43004d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x430050): { /* je 0x43006e */ tick(s,UINT32_C(0x430050),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43006e))&65535u));return;} }
case UINT32_C(0x430052): { /* or dx, ax */ tick(s,UINT32_C(0x430052),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430054): { /* je 0x43006e */ tick(s,UINT32_C(0x430054),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43006e))&65535u));return;} }
case UINT32_C(0x430056): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x430056),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x430059): { /* push ax */ tick(s,UINT32_C(0x430059),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43005a): { /* push ds */ tick(s,UINT32_C(0x43005a),1); push(s,s->seg[3],16); }
case UINT32_C(0x43005b): { /* push 0x7420 */ tick(s,UINT32_C(0x43005b),3); push(s,UINT32_C(0x7420),16); }
case UINT32_C(0x43005e): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x43005e),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x63),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x430063): { /* add sp, 8 */ tick(s,UINT32_C(0x430063),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430066): { /* mov ax, 0x7420 */ tick(s,UINT32_C(0x430066),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7420)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430069): { /* mov dx, ds */ tick(s,UINT32_C(0x430069),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43006b): { /* pop ds */ tick(s,UINT32_C(0x43006b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x43006c): { /* leave  */ tick(s,UINT32_C(0x43006c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43006d): { /* retf  */ tick(s,UINT32_C(0x43006d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x43006e): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x43006e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430071): { /* or ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x430071),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430074): { /* jne 0x430082 */ tick(s,UINT32_C(0x430074),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430082))&65535u));return;} }
case UINT32_C(0x430076): { /* push ds */ tick(s,UINT32_C(0x430076),1); push(s,s->seg[3],16); }
case UINT32_C(0x430077): { /* push 0x292a */ tick(s,UINT32_C(0x430077),3); push(s,UINT32_C(0x292a),16); }
case UINT32_C(0x43007a): { /* lcall 0x290, 0xd46 */ tick(s,UINT32_C(0x43007a),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd46);push(s,s->seg[CS],16);push(s,UINT32_C(0x7f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x43007f): { /* add sp, 4 */ tick(s,UINT32_C(0x43007f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430082): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x430082),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430085): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x430085),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430088): { /* pop ds */ tick(s,UINT32_C(0x430088),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x430089): { /* leave  */ tick(s,UINT32_C(0x430089),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43008a): { /* retf  */ tick(s,UINT32_C(0x43008a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x43008b): { /* pop ds */ tick(s,UINT32_C(0x43008b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x43008c): { /* leave  */ tick(s,UINT32_C(0x43008c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43008d): { /* retf  */ tick(s,UINT32_C(0x43008d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x43008e): { /* enter 0xce, 0 */ tick(s,UINT32_C(0x43008e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-206); }
case UINT32_C(0x430092): { /* push di */ tick(s,UINT32_C(0x430092),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430093): { /* push si */ tick(s,UINT32_C(0x430093),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430094): { /* push ds */ tick(s,UINT32_C(0x430094),1); push(s,s->seg[3],16); }
case UINT32_C(0x430095): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x430095),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430098): { /* mov ds, ax */ tick(s,UINT32_C(0x430098),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x43009a): { /* mov word ptr [bp - 0x8e], 0 */ tick(s,UINT32_C(0x43009a),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4300a0): { /* lea ax, [bp - 0x8c] */ tick(s,UINT32_C(0x4300a0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4300a4): { /* mov word ptr [bp - 0xc4], ax */ tick(s,UINT32_C(0x4300a4),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff3c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4300a8): { /* mov word ptr [bp - 0xc2], ss */ tick(s,UINT32_C(0x4300a8),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff3e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
case UINT32_C(0x4300ac): { /* jmp 0x4300b2 */ if(rd(s,UINT32_C(0x4300ac),16)==0x9090){record_tick(s,UINT32_C(0x4300ac));record_tick(s,UINT32_C(0x4300ad));s->ip=UINT32_C(0x4300ae);return;}tick(s,UINT32_C(0x4300ac),2); s->ip=(sb(s,CS)+((UINT32_C(0x4300b2))&65535u));return; }
case UINT32_C(0x4300ae): { /* inc word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x4300ae),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4300b2): { /* mov es, word ptr [0x6fee] */ tick(s,UINT32_C(0x4300b2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fee))&65535u)),16)); }
case UINT32_C(0x4300b6): { /* mov al, byte ptr es:[0x33fc] */ tick(s,UINT32_C(0x4300b6),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x33fc))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4300ba): { /* sub ah, ah */ tick(s,UINT32_C(0x4300ba),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4300bc): { /* inc ax */ tick(s,UINT32_C(0x4300bc),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4300bd): { /* cmp ax, word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x4300bd),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x4300c1): { /* jle 0x4300d2 */ tick(s,UINT32_C(0x4300c1),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x4300d2))&65535u));return;} }
case UINT32_C(0x4300c3): { /* les bx, ptr [bp - 0xc4] */ tick(s,UINT32_C(0x4300c3),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff3c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4300c7): { /* inc word ptr [bp - 0xc4] */ tick(s,UINT32_C(0x4300c7),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff3c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff3c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4300cb): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x4300cb),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x4300cf): { /* jmp 0x4300ae */ if(rd(s,UINT32_C(0x4300cf),16)==0x9090){record_tick(s,UINT32_C(0x4300cf));record_tick(s,UINT32_C(0x4300d0));s->ip=UINT32_C(0x4300d1);return;}tick(s,UINT32_C(0x4300cf),2); s->ip=(sb(s,CS)+((UINT32_C(0x4300ae))&65535u));return; }
case UINT32_C(0x4300d1): { /* nop  */ tick(s,UINT32_C(0x4300d1),1);  }
case UINT32_C(0x4300d2): { /* les bx, ptr [bp - 0xc4] */ tick(s,UINT32_C(0x4300d2),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff3c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4300d6): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x4300d6),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4300da): { /* mov es, word ptr [0x6ff0] */ tick(s,UINT32_C(0x4300da),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff0))&65535u)),16)); }
case UINT32_C(0x4300de): { /* mov byte ptr es:[0x343c], 1 */ tick(s,UINT32_C(0x4300de),6); wr(s,(sb(s,0)+((UINT32_C(0x343c))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x4300e4): { /* push cs */ tick(s,UINT32_C(0x4300e4),1); push(s,s->seg[1],16); }
case UINT32_C(0x4300e5): { /* call 0x430a72 */ tick(s,UINT32_C(0x4300e5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430a72))&65535u));push(s,UINT32_C(0xe8),16);s->ip=target;return; }
case UINT32_C(0x4300e8): { /* mov es, word ptr [0x6ff2] */ tick(s,UINT32_C(0x4300e8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff2))&65535u)),16)); }
case UINT32_C(0x4300ec): { /* cmp byte ptr es:[0x341c], 0 */ tick(s,UINT32_C(0x4300ec),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4300f2): { /* je 0x4300fa */ tick(s,UINT32_C(0x4300f2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4300fa))&65535u));return;} }
case UINT32_C(0x4300f4): { /* mov ax, 0x2946 */ tick(s,UINT32_C(0x4300f4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2946)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4300f7): { /* jmp 0x4300fd */ if(rd(s,UINT32_C(0x4300f7),16)==0x9090){record_tick(s,UINT32_C(0x4300f7));record_tick(s,UINT32_C(0x4300f8));s->ip=UINT32_C(0x4300f9);return;}tick(s,UINT32_C(0x4300f7),2); s->ip=(sb(s,CS)+((UINT32_C(0x4300fd))&65535u));return; }
case UINT32_C(0x4300f9): { /* nop  */ tick(s,UINT32_C(0x4300f9),1);  }
case UINT32_C(0x4300fa): { /* mov ax, 0x2958 */ tick(s,UINT32_C(0x4300fa),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2958)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4300fd): { /* push ds */ tick(s,UINT32_C(0x4300fd),1); push(s,s->seg[3],16); }
case UINT32_C(0x4300fe): { /* push ax */ tick(s,UINT32_C(0x4300fe),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4300ff): { /* push ds */ tick(s,UINT32_C(0x4300ff),1); push(s,s->seg[3],16); }
case UINT32_C(0x430100): { /* push 0x2979 */ tick(s,UINT32_C(0x430100),3); push(s,UINT32_C(0x2979),16); }
case UINT32_C(0x430103): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430103),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430107): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x430107),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x43010c): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x43010c),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x430111): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x430111),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x116),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x430116): { /* add sp, 0xc */ tick(s,UINT32_C(0x430116),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430119): { /* push 0x20 */ tick(s,UINT32_C(0x430119),2); push(s,UINT32_C(0x20),16); }
case UINT32_C(0x43011b): { /* mov es, word ptr [0x6fee] */ tick(s,UINT32_C(0x43011b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fee))&65535u)),16)); }
case UINT32_C(0x43011f): { /* mov al, byte ptr es:[0x33fc] */ tick(s,UINT32_C(0x43011f),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x33fc))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430123): { /* sub ah, ah */ tick(s,UINT32_C(0x430123),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x430125): { /* mov es, word ptr [0x6ff6] */ tick(s,UINT32_C(0x430125),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff6))&65535u)),16)); }
case UINT32_C(0x430129): { /* mov cl, byte ptr es:[0x3404] */ tick(s,UINT32_C(0x430129),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43012e): { /* sub ch, ch */ tick(s,UINT32_C(0x43012e),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x430130): { /* add ax, cx */ tick(s,UINT32_C(0x430130),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430132): { /* dec ax */ tick(s,UINT32_C(0x430132),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430133): { /* dec ax */ tick(s,UINT32_C(0x430133),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430134): { /* push ax */ tick(s,UINT32_C(0x430134),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430135): { /* push ds */ tick(s,UINT32_C(0x430135),1); push(s,s->seg[3],16); }
case UINT32_C(0x430136): { /* push 0x2998 */ tick(s,UINT32_C(0x430136),3); push(s,UINT32_C(0x2998),16); }
case UINT32_C(0x430139): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430139),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x43013d): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x43013d),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x430142): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x430142),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x430147): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x430147),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x14c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x43014c): { /* add sp, 0xc */ tick(s,UINT32_C(0x43014c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43014f): { /* mov es, word ptr [0x6ff2] */ tick(s,UINT32_C(0x43014f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff2))&65535u)),16)); }
case UINT32_C(0x430153): { /* cmp byte ptr es:[0x341c], 0 */ tick(s,UINT32_C(0x430153),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x430159): { /* je 0x430160 */ tick(s,UINT32_C(0x430159),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430160))&65535u));return;} }
case UINT32_C(0x43015b): { /* mov ax, 0x2966 */ tick(s,UINT32_C(0x43015b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2966)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43015e): { /* jmp 0x430163 */ if(rd(s,UINT32_C(0x43015e),16)==0x9090){record_tick(s,UINT32_C(0x43015e));record_tick(s,UINT32_C(0x43015f));s->ip=UINT32_C(0x430160);return;}tick(s,UINT32_C(0x43015e),2); s->ip=(sb(s,CS)+((UINT32_C(0x430163))&65535u));return; }
case UINT32_C(0x430160): { /* mov ax, 0x2978 */ tick(s,UINT32_C(0x430160),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2978)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430163): { /* push ds */ tick(s,UINT32_C(0x430163),1); push(s,s->seg[3],16); }
case UINT32_C(0x430164): { /* push ax */ tick(s,UINT32_C(0x430164),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430165): { /* push ds */ tick(s,UINT32_C(0x430165),1); push(s,s->seg[3],16); }
case UINT32_C(0x430166): { /* push 0x299c */ tick(s,UINT32_C(0x430166),3); push(s,UINT32_C(0x299c),16); }
case UINT32_C(0x430169): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430169),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x43016d): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x43016d),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x430172): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x430172),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x430177): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x430177),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x17c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x43017c): { /* add sp, 0xc */ tick(s,UINT32_C(0x43017c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43017f): { /* push 0x228 */ tick(s,UINT32_C(0x43017f),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x430182): { /* push 0x15a6 */ tick(s,UINT32_C(0x430182),3); push(s,UINT32_C(0x15a6),16); }
case UINT32_C(0x430185): { /* lcall 0x210, 0x746 */ tick(s,UINT32_C(0x430185),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0x746);push(s,s->seg[CS],16);push(s,UINT32_C(0x18a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x43018a): { /* add sp, 4 */ tick(s,UINT32_C(0x43018a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43018d): { /* mov word ptr [bp - 0xc4], ax */ tick(s,UINT32_C(0x43018d),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff3c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430191): { /* mov word ptr [bp - 0xc2], dx */ tick(s,UINT32_C(0x430191),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff3e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430195): { /* mov ax, dx */ tick(s,UINT32_C(0x430195),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430197): { /* or ax, word ptr [bp - 0xc4] */ tick(s,UINT32_C(0x430197),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffff3c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43019b): { /* jne 0x4301a0 */ tick(s,UINT32_C(0x43019b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4301a0))&65535u));return;} }
case UINT32_C(0x43019d): { /* jmp 0x430a6c */ tick(s,UINT32_C(0x43019d),3); s->ip=(sb(s,CS)+((UINT32_C(0x430a6c))&65535u));return; }
case UINT32_C(0x4301a0): { /* les bx, ptr [bp - 0xc4] */ tick(s,UINT32_C(0x4301a0),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff3c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4301a4): { /* cmp byte ptr es:[bx + 0x1c], 0x3f */ tick(s,UINT32_C(0x4301a4),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4301a9): { /* jne 0x4301c2 */ tick(s,UINT32_C(0x4301a9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4301c2))&65535u));return;} }
case UINT32_C(0x4301ab): { /* cmp byte ptr es:[bx + 0x1d], 0x3f */ tick(s,UINT32_C(0x4301ab),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4301b0): { /* jne 0x4301c2 */ tick(s,UINT32_C(0x4301b0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4301c2))&65535u));return;} }
case UINT32_C(0x4301b2): { /* mov es, word ptr [0x6ff8] */ tick(s,UINT32_C(0x4301b2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff8))&65535u)),16)); }
case UINT32_C(0x4301b6): { /* cmp byte ptr es:[0x340f], 0 */ tick(s,UINT32_C(0x4301b6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x340f))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4301bc): { /* jne 0x4301c2 */ tick(s,UINT32_C(0x4301bc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4301c2))&65535u));return;} }
case UINT32_C(0x4301be): { /* jmp 0x430a50 */ tick(s,UINT32_C(0x4301be),3); s->ip=(sb(s,CS)+((UINT32_C(0x430a50))&65535u));return; }
case UINT32_C(0x4301c1): { /* nop  */ tick(s,UINT32_C(0x4301c1),1);  }
case UINT32_C(0x4301c2): { /* mov es, word ptr [0x6ffa] */ tick(s,UINT32_C(0x4301c2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ffa))&65535u)),16)); }
case UINT32_C(0x4301c6): { /* mov ax, word ptr es:[0x3442] */ tick(s,UINT32_C(0x4301c6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3442))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301ca): { /* mov es, word ptr [0x6ffc] */ tick(s,UINT32_C(0x4301ca),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ffc))&65535u)),16)); }
case UINT32_C(0x4301ce): { /* mov cx, word ptr es:[0x3440] */ tick(s,UINT32_C(0x4301ce),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301d3): { /* inc word ptr es:[0x3440] */ tick(s,UINT32_C(0x4301d3),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),v,16); }
case UINT32_C(0x4301d8): { /* cmp cx, ax */ tick(s,UINT32_C(0x4301d8),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x4301da): { /* jbe 0x4301e0 */ tick(s,UINT32_C(0x4301da),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4301e0))&65535u));return;} }
case UINT32_C(0x4301dc): { /* push cs */ tick(s,UINT32_C(0x4301dc),1); push(s,s->seg[1],16); }
case UINT32_C(0x4301dd): { /* call 0x430a72 */ tick(s,UINT32_C(0x4301dd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430a72))&65535u));push(s,UINT32_C(0x1e0),16);s->ip=target;return; }
case UINT32_C(0x4301e0): { /* mov ax, word ptr [bp - 0xc4] */ tick(s,UINT32_C(0x4301e0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff3c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301e4): { /* mov dx, word ptr [bp - 0xc2] */ tick(s,UINT32_C(0x4301e4),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff3e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301e8): { /* add ax, 0x1c */ tick(s,UINT32_C(0x4301e8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1c),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301eb): { /* push dx */ tick(s,UINT32_C(0x4301eb),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4301ec): { /* push ax */ tick(s,UINT32_C(0x4301ec),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4301ed): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x4301ed),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4301f2): { /* add sp, 4 */ tick(s,UINT32_C(0x4301f2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301f5): { /* mov word ptr [bp - 0x8e], ax */ tick(s,UINT32_C(0x4301f5),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4301f9): { /* or ax, ax */ tick(s,UINT32_C(0x4301f9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301fb): { /* jg 0x430200 */ tick(s,UINT32_C(0x4301fb),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x430200))&65535u));return;} }
case UINT32_C(0x4301fd): { /* jmp 0x430a50 */ tick(s,UINT32_C(0x4301fd),3); s->ip=(sb(s,CS)+((UINT32_C(0x430a50))&65535u));return; }
case UINT32_C(0x430200): { /* mov ax, word ptr [bp - 0xc4] */ tick(s,UINT32_C(0x430200),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff3c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430204): { /* mov dx, word ptr [bp - 0xc2] */ tick(s,UINT32_C(0x430204),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff3e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430208): { /* mov word ptr [bp - 0xc8], ax */ tick(s,UINT32_C(0x430208),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff38) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43020c): { /* mov word ptr [bp - 0xc6], dx */ tick(s,UINT32_C(0x43020c),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff3a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430210): { /* push dx */ tick(s,UINT32_C(0x430210),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430211): { /* push ax */ tick(s,UINT32_C(0x430211),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430212): { /* lcall 0x228, 0x15a6 */ tick(s,UINT32_C(0x430212),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x15a6);push(s,s->seg[CS],16);push(s,UINT32_C(0x217),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x430217): { /* add sp, 4 */ tick(s,UINT32_C(0x430217),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43021a): { /* or al, al */ tick(s,UINT32_C(0x43021a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43021c): { /* je 0x430222 */ tick(s,UINT32_C(0x43021c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430222))&65535u));return;} }
case UINT32_C(0x43021e): { /* jmp 0x430a50 */ tick(s,UINT32_C(0x43021e),3); s->ip=(sb(s,CS)+((UINT32_C(0x430a50))&65535u));return; }
case UINT32_C(0x430221): { /* nop  */ tick(s,UINT32_C(0x430221),1);  }
case UINT32_C(0x430222): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430222),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430226): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x430226),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
s->ip=UINT32_C(0x43022b);return;
case UINT32_C(0x430228): { /* salc  */ tick(s,UINT32_C(0x430228),2); fail(s,"unsupported salc"); }
case UINT32_C(0x43022a): { /* sub byte ptr [0x36ff], ah */ tick(s,UINT32_C(0x43022a),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x36ff))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x36ff))&65535u)),v,8); }
s->ip=UINT32_C(0x43022e);return;
case UINT32_C(0x43022b): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x43022b),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
s->ip=UINT32_C(0x430230);return;
case UINT32_C(0x43022e): { /* aam 0x28 */ tick(s,UINT32_C(0x43022e),2); fail(s,"unsupported aam"); }
case UINT32_C(0x430230): { /* mov ax, word ptr [bp - 0xc8] */ tick(s,UINT32_C(0x430230),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff38) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430234): { /* mov dx, word ptr [bp - 0xc6] */ tick(s,UINT32_C(0x430234),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff3a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430238): { /* add ax, 0x1c */ tick(s,UINT32_C(0x430238),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1c),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43023b): { /* push dx */ tick(s,UINT32_C(0x43023b),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43023c): { /* push ax */ tick(s,UINT32_C(0x43023c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43023d): { /* mov si, ax */ tick(s,UINT32_C(0x43023d),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43023f): { /* mov di, dx */ tick(s,UINT32_C(0x43023f),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430241): { /* lcall 0x290, 0x1582 */ tick(s,UINT32_C(0x430241),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1582);push(s,s->seg[CS],16);push(s,UINT32_C(0x246),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x430246): { /* add sp, 8 */ tick(s,UINT32_C(0x430246),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430249): { /* push di */ tick(s,UINT32_C(0x430249),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43024a): { /* push si */ tick(s,UINT32_C(0x43024a),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43024b): { /* push cs */ tick(s,UINT32_C(0x43024b),1); push(s,s->seg[1],16); }
case UINT32_C(0x43024c): { /* call 0x430004 */ tick(s,UINT32_C(0x43024c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430004))&65535u));push(s,UINT32_C(0x24f),16);s->ip=target;return; }
case UINT32_C(0x43024f): { /* add sp, 4 */ tick(s,UINT32_C(0x43024f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430252): { /* mov word ptr [bp - 0x9c], ax */ tick(s,UINT32_C(0x430252),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430256): { /* mov word ptr [bp - 0x9a], dx */ tick(s,UINT32_C(0x430256),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43025a): { /* cmp ax, si */ tick(s,UINT32_C(0x43025a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x43025c): { /* jne 0x430262 */ tick(s,UINT32_C(0x43025c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430262))&65535u));return;} }
case UINT32_C(0x43025e): { /* cmp dx, di */ tick(s,UINT32_C(0x43025e),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x430260): { /* je 0x430284 */ tick(s,UINT32_C(0x430260),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430284))&65535u));return;} }
case UINT32_C(0x430262): { /* push dx */ tick(s,UINT32_C(0x430262),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430263): { /* push ax */ tick(s,UINT32_C(0x430263),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430264): { /* push ds */ tick(s,UINT32_C(0x430264),1); push(s,s->seg[3],16); }
case UINT32_C(0x430265): { /* push 0x29a6 */ tick(s,UINT32_C(0x430265),3); push(s,UINT32_C(0x29a6),16); }
case UINT32_C(0x430268): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430268),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x43026c): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x43026c),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x430271): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x430271),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x430276): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x430276),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x27b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x43027b): { /* add sp, 0xc */ tick(s,UINT32_C(0x43027b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43027e): { /* mov word ptr [bp - 0x8e], 0 */ tick(s,UINT32_C(0x43027e),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x430284): { /* jmp 0x43028a */ if(rd(s,UINT32_C(0x430284),16)==0x9090){record_tick(s,UINT32_C(0x430284));record_tick(s,UINT32_C(0x430285));s->ip=UINT32_C(0x430286);return;}tick(s,UINT32_C(0x430284),2); s->ip=(sb(s,CS)+((UINT32_C(0x43028a))&65535u));return; }
case UINT32_C(0x430286): { /* inc word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x430286),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x43028a): { /* mov es, word ptr [0x6ff6] */ tick(s,UINT32_C(0x43028a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff6))&65535u)),16)); }
case UINT32_C(0x43028e): { /* mov al, byte ptr es:[0x3404] */ tick(s,UINT32_C(0x43028e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430292): { /* sub ah, ah */ tick(s,UINT32_C(0x430292),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x430294): { /* inc ax */ tick(s,UINT32_C(0x430294),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430295): { /* inc ax */ tick(s,UINT32_C(0x430295),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430296): { /* cmp ax, word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x430296),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x43029a): { /* jle 0x4302e4 */ tick(s,UINT32_C(0x43029a),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x4302e4))&65535u));return;} }
case UINT32_C(0x43029c): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x43029c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x4302a0): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x4302a0),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4302a5): { /* dec word ptr es:[bx + 4] */ tick(s,UINT32_C(0x4302a5),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4302a9): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x4302a9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x4302ad): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x4302ad),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4302b2): { /* cmp word ptr es:[bx + 4], 0 */ tick(s,UINT32_C(0x4302b2),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4302b7): { /* jl 0x4302ce */ tick(s,UINT32_C(0x4302b7),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4302ce))&65535u));return;} }
case UINT32_C(0x4302b9): { /* les bx, ptr es:[bx] */ tick(s,UINT32_C(0x4302b9),3); uint32_t a=(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4302bc): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x4302bc),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x4302c0): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x4302c0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x4302c4): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x4302c4),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4302c9): { /* inc word ptr es:[bx] */ tick(s,UINT32_C(0x4302c9),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4302cc): { /* jmp 0x4302e2 */ if(rd(s,UINT32_C(0x4302cc),16)==0x9090){record_tick(s,UINT32_C(0x4302cc));record_tick(s,UINT32_C(0x4302cd));s->ip=UINT32_C(0x4302ce);return;}tick(s,UINT32_C(0x4302cc),2); s->ip=(sb(s,CS)+((UINT32_C(0x4302e2))&65535u));return; }
case UINT32_C(0x4302ce): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x4302ce),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x4302d2): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x4302d2),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x4302d7): { /* push bx */ tick(s,UINT32_C(0x4302d7),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4302d8): { /* push 0x20 */ tick(s,UINT32_C(0x4302d8),2); push(s,UINT32_C(0x20),16); }
case UINT32_C(0x4302da): { /* lcall 0x290, 0xe26 */ tick(s,UINT32_C(0x4302da),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xe26);push(s,s->seg[CS],16);push(s,UINT32_C(0x2df),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4302df): { /* add sp, 6 */ tick(s,UINT32_C(0x4302df),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4302e2): { /* jmp 0x430286 */ if(rd(s,UINT32_C(0x4302e2),16)==0x9090){record_tick(s,UINT32_C(0x4302e2));record_tick(s,UINT32_C(0x4302e3));s->ip=UINT32_C(0x4302e4);return;}tick(s,UINT32_C(0x4302e2),2); s->ip=(sb(s,CS)+((UINT32_C(0x430286))&65535u));return; }
case UINT32_C(0x4302e4): { /* les bx, ptr [bp - 0xc8] */ tick(s,UINT32_C(0x4302e4),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff38) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4302e8): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x4302e8),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4302ed): { /* jne 0x430312 */ tick(s,UINT32_C(0x4302ed),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430312))&65535u));return;} }
case UINT32_C(0x4302ef): { /* lea ax, [bp - 0x8c] */ tick(s,UINT32_C(0x4302ef),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4302f3): { /* push ss */ tick(s,UINT32_C(0x4302f3),1); push(s,s->seg[2],16); }
case UINT32_C(0x4302f4): { /* push ax */ tick(s,UINT32_C(0x4302f4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4302f5): { /* push ds */ tick(s,UINT32_C(0x4302f5),1); push(s,s->seg[3],16); }
case UINT32_C(0x4302f6): { /* push 0x29ab */ tick(s,UINT32_C(0x4302f6),3); push(s,UINT32_C(0x29ab),16); }
case UINT32_C(0x4302f9): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x4302f9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x4302fd): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x4302fd),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x430302): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x430302),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x430307): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x430307),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x30c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x43030c): { /* add sp, 0xc */ tick(s,UINT32_C(0x43030c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43030f): { /* jmp 0x430724 */ tick(s,UINT32_C(0x43030f),3); s->ip=(sb(s,CS)+((UINT32_C(0x430724))&65535u));return; }
case UINT32_C(0x430312): { /* mov ax, word ptr es:[bx + 0x16] */ tick(s,UINT32_C(0x430312),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430316): { /* jmp 0x4306f4 */ tick(s,UINT32_C(0x430316),3); s->ip=(sb(s,CS)+((UINT32_C(0x4306f4))&65535u));return; }
case UINT32_C(0x430319): { /* nop  */ tick(s,UINT32_C(0x430319),1);  }
case UINT32_C(0x43031a): { /* lea ax, [bp - 0x8c] */ tick(s,UINT32_C(0x43031a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43031e): { /* push ss */ tick(s,UINT32_C(0x43031e),1); push(s,s->seg[2],16); }
case UINT32_C(0x43031f): { /* push ax */ tick(s,UINT32_C(0x43031f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430320): { /* push ds */ tick(s,UINT32_C(0x430320),1); push(s,s->seg[3],16); }
case UINT32_C(0x430321): { /* push 0x29b5 */ tick(s,UINT32_C(0x430321),3); push(s,UINT32_C(0x29b5),16); }
case UINT32_C(0x430324): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430324),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430328): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x430328),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x43032d): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x43032d),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x430332): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x430332),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x337),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x430337): { /* add sp, 0xc */ tick(s,UINT32_C(0x430337),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x43033a);return;
case UINT32_C(0x430338): { /* les cx, ptr [si] */ tick(s,UINT32_C(0x430338),2); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x43033a): { /* jmp 0x430724 */ tick(s,UINT32_C(0x43033a),3); s->ip=(sb(s,CS)+((UINT32_C(0x430724))&65535u));return; }
case UINT32_C(0x43033d): { /* nop  */ tick(s,UINT32_C(0x43033d),1);  }
case UINT32_C(0x43033e): { /* les bx, ptr [bp - 0xc8] */ tick(s,UINT32_C(0x43033e),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff38) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x430342);return;
case UINT32_C(0x430340): { /* cmp bh, bh */ tick(s,UINT32_C(0x430340),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x430342): { /* cmp word ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x430342),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x430347): { /* je 0x430361 */ tick(s,UINT32_C(0x430347),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430361))&65535u));return;} }
case UINT32_C(0x430349): { /* cmp word ptr es:[bx + 0x16], 3 */ tick(s,UINT32_C(0x430349),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x43034e): { /* je 0x430361 */ tick(s,UINT32_C(0x43034e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430361))&65535u));return;} }
case UINT32_C(0x430350): { /* imul bx, word ptr es:[bx + 0x14], 0x16 */ tick(s,UINT32_C(0x430350),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430355): { /* mov es, word ptr [0x6ffe] */ tick(s,UINT32_C(0x430355),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ffe))&65535u)),16)); }
case UINT32_C(0x430359): { /* test byte ptr es:[bx + 0x179a], 0x20 */ tick(s,UINT32_C(0x430359),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x43035f): { /* jne 0x430380 */ tick(s,UINT32_C(0x43035f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430380))&65535u));return;} }
case UINT32_C(0x430361): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430361),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430365): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x430365),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x43036a): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x43036a),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x43036f): { /* lea ax, [bp - 0x8c] */ tick(s,UINT32_C(0x43036f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430373): { /* push ss */ tick(s,UINT32_C(0x430373),1); push(s,s->seg[2],16); }
case UINT32_C(0x430374): { /* push ax */ tick(s,UINT32_C(0x430374),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430375): { /* lcall 0x290, 0x1582 */ tick(s,UINT32_C(0x430375),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1582);push(s,s->seg[CS],16);push(s,UINT32_C(0x37a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x43037a): { /* add sp, 8 */ tick(s,UINT32_C(0x43037a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43037d): { /* jmp 0x430478 */ tick(s,UINT32_C(0x43037d),3); s->ip=(sb(s,CS)+((UINT32_C(0x430478))&65535u));return; }
case UINT32_C(0x430380): { /* les bx, ptr [bp - 0xc8] */ tick(s,UINT32_C(0x430380),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff38) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x430384): { /* imul bx, word ptr es:[bx + 0x14], 0x16 */ tick(s,UINT32_C(0x430384),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430389): { /* mov es, word ptr [0x6ffe] */ tick(s,UINT32_C(0x430389),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ffe))&65535u)),16)); }
case UINT32_C(0x43038d): { /* mov ax, word ptr es:[bx + 0x178a] */ tick(s,UINT32_C(0x43038d),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x178a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430392): { /* mov dx, word ptr es:[bx + 0x178c] */ tick(s,UINT32_C(0x430392),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x178c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430397): { /* mov word ptr [bp - 0xa8], ax */ tick(s,UINT32_C(0x430397),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43039b): { /* mov word ptr [bp - 0xa6], dx */ tick(s,UINT32_C(0x43039b),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43039f): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x43039f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x4303a3): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x4303a3),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x4303a8): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x4303a8),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x4303ad): { /* add ax, 0x1c */ tick(s,UINT32_C(0x4303ad),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1c),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4303b0): { /* push dx */ tick(s,UINT32_C(0x4303b0),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4303b1): { /* push ax */ tick(s,UINT32_C(0x4303b1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4303b2): { /* lcall 0x290, 0x1582 */ tick(s,UINT32_C(0x4303b2),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1582);push(s,s->seg[CS],16);push(s,UINT32_C(0x3b7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4303b7): { /* add sp, 8 */ tick(s,UINT32_C(0x4303b7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4303ba): { /* mov ax, word ptr [bp - 0xa8] */ tick(s,UINT32_C(0x4303ba),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4303be): { /* mov dx, word ptr [bp - 0xa6] */ tick(s,UINT32_C(0x4303be),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4303c2): { /* add ax, 0x1c */ tick(s,UINT32_C(0x4303c2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1c),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4303c5): { /* push dx */ tick(s,UINT32_C(0x4303c5),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4303c6): { /* push ax */ tick(s,UINT32_C(0x4303c6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4303c7): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x4303c7),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x3cc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4303cc): { /* add sp, 4 */ tick(s,UINT32_C(0x4303cc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4303cf): { /* mov word ptr [bp - 0x8e], ax */ tick(s,UINT32_C(0x4303cf),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4303d3): { /* jmp 0x4303da */ if(rd(s,UINT32_C(0x4303d3),16)==0x9090){record_tick(s,UINT32_C(0x4303d3));record_tick(s,UINT32_C(0x4303d4));s->ip=UINT32_C(0x4303d5);return;}tick(s,UINT32_C(0x4303d3),2); s->ip=(sb(s,CS)+((UINT32_C(0x4303da))&65535u));return; }
case UINT32_C(0x4303d5): { /* nop  */ tick(s,UINT32_C(0x4303d5),1);  }
case UINT32_C(0x4303d6): { /* inc word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x4303d6),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4303da): { /* mov es, word ptr [0x6fee] */ tick(s,UINT32_C(0x4303da),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fee))&65535u)),16)); }
case UINT32_C(0x4303de): { /* mov al, byte ptr es:[0x33fc] */ tick(s,UINT32_C(0x4303de),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x33fc))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4303e2): { /* sub ah, ah */ tick(s,UINT32_C(0x4303e2),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4303e4): { /* cmp ax, word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x4303e4),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x4303e8): { /* jle 0x430432 */ tick(s,UINT32_C(0x4303e8),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x430432))&65535u));return;} }
case UINT32_C(0x4303ea): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x4303ea),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x4303ee): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x4303ee),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4303f3): { /* dec word ptr es:[bx + 4] */ tick(s,UINT32_C(0x4303f3),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4303f7): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x4303f7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x4303fb): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x4303fb),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x430400): { /* cmp word ptr es:[bx + 4], 0 */ tick(s,UINT32_C(0x430400),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x430405): { /* jl 0x43041c */ tick(s,UINT32_C(0x430405),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x43041c))&65535u));return;} }
case UINT32_C(0x430407): { /* les bx, ptr es:[bx] */ tick(s,UINT32_C(0x430407),3); uint32_t a=(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x43040a): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x43040a),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x43040e): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x43040e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430412): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x430412),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x430417): { /* inc word ptr es:[bx] */ tick(s,UINT32_C(0x430417),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x43041a): { /* jmp 0x430430 */ if(rd(s,UINT32_C(0x43041a),16)==0x9090){record_tick(s,UINT32_C(0x43041a));record_tick(s,UINT32_C(0x43041b));s->ip=UINT32_C(0x43041c);return;}tick(s,UINT32_C(0x43041a),2); s->ip=(sb(s,CS)+((UINT32_C(0x430430))&65535u));return; }
case UINT32_C(0x43041c): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x43041c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430420): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x430420),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x430425): { /* push bx */ tick(s,UINT32_C(0x430425),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430426): { /* push 0x20 */ tick(s,UINT32_C(0x430426),2); push(s,UINT32_C(0x20),16); }
case UINT32_C(0x430428): { /* lcall 0x290, 0xe26 */ tick(s,UINT32_C(0x430428),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xe26);push(s,s->seg[CS],16);push(s,UINT32_C(0x42d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x43042d): { /* add sp, 6 */ tick(s,UINT32_C(0x43042d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430430): { /* jmp 0x4303d6 */ if(rd(s,UINT32_C(0x430430),16)==0x9090){record_tick(s,UINT32_C(0x430430));record_tick(s,UINT32_C(0x430431));s->ip=UINT32_C(0x430432);return;}tick(s,UINT32_C(0x430430),2); s->ip=(sb(s,CS)+((UINT32_C(0x4303d6))&65535u));return; }
case UINT32_C(0x430432): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430432),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430436): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x430436),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x43043b): { /* dec word ptr es:[bx + 4] */ tick(s,UINT32_C(0x43043b),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x43043f): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x43043f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430443): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x430443),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x430448): { /* cmp word ptr es:[bx + 4], 0 */ tick(s,UINT32_C(0x430448),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x43044d): { /* jl 0x430464 */ tick(s,UINT32_C(0x43044d),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x430464))&65535u));return;} }
case UINT32_C(0x43044f): { /* les bx, ptr es:[bx] */ tick(s,UINT32_C(0x43044f),3); uint32_t a=(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x430452): { /* mov byte ptr es:[bx], 0x3a */ tick(s,UINT32_C(0x430452),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3a),8); }
case UINT32_C(0x430456): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430456),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x43045a): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x43045a),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x43045f): { /* inc word ptr es:[bx] */ tick(s,UINT32_C(0x43045f),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x430462): { /* jmp 0x430478 */ if(rd(s,UINT32_C(0x430462),16)==0x9090){record_tick(s,UINT32_C(0x430462));record_tick(s,UINT32_C(0x430463));s->ip=UINT32_C(0x430464);return;}tick(s,UINT32_C(0x430462),2); s->ip=(sb(s,CS)+((UINT32_C(0x430478))&65535u));return; }
case UINT32_C(0x430464): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430464),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430468): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x430468),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x43046d): { /* push bx */ tick(s,UINT32_C(0x43046d),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43046e): { /* push 0x3a */ tick(s,UINT32_C(0x43046e),2); push(s,UINT32_C(0x3a),16); }
case UINT32_C(0x430470): { /* lcall 0x290, 0xe26 */ tick(s,UINT32_C(0x430470),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xe26);push(s,s->seg[CS],16);push(s,UINT32_C(0x475),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x430475): { /* add sp, 6 */ tick(s,UINT32_C(0x430475),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430478): { /* les bx, ptr [bp - 0xc8] */ tick(s,UINT32_C(0x430478),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff38) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x43047c): { /* test byte ptr es:[bx + 0x18], 0x10 */ tick(s,UINT32_C(0x43047c),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x430481): { /* je 0x4304a0 */ tick(s,UINT32_C(0x430481),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4304a0))&65535u));return;} }
case UINT32_C(0x430483): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430483),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430487): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x430487),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x43048c): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x43048c),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x430491): { /* push ds */ tick(s,UINT32_C(0x430491),1); push(s,s->seg[3],16); }
case UINT32_C(0x430492): { /* push 0x29bf */ tick(s,UINT32_C(0x430492),3); push(s,UINT32_C(0x29bf),16); }
case UINT32_C(0x430495): { /* lcall 0x290, 0x1582 */ tick(s,UINT32_C(0x430495),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1582);push(s,s->seg[CS],16);push(s,UINT32_C(0x49a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x43049a): { /* add sp, 8 */ tick(s,UINT32_C(0x43049a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43049d): { /* jmp 0x4304c2 */ if(rd(s,UINT32_C(0x43049d),16)==0x9090){record_tick(s,UINT32_C(0x43049d));record_tick(s,UINT32_C(0x43049e));s->ip=UINT32_C(0x43049f);return;}tick(s,UINT32_C(0x43049d),2); s->ip=(sb(s,CS)+((UINT32_C(0x4304c2))&65535u));return; }
case UINT32_C(0x43049f): { /* nop  */ tick(s,UINT32_C(0x43049f),1);  }
case UINT32_C(0x4304a0): { /* push word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x4304a0),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4304a4): { /* push word ptr es:[bx + 8] */ tick(s,UINT32_C(0x4304a4),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4304a8): { /* push ds */ tick(s,UINT32_C(0x4304a8),1); push(s,s->seg[3],16); }
case UINT32_C(0x4304a9): { /* push 0x29c8 */ tick(s,UINT32_C(0x4304a9),3); push(s,UINT32_C(0x29c8),16); }
case UINT32_C(0x4304ac): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x4304ac),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x4304b0): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x4304b0),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x4304b5): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x4304b5),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x4304ba): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x4304ba),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x4bf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4304bf): { /* add sp, 0xc */ tick(s,UINT32_C(0x4304bf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4304c2): { /* jmp 0x430724 */ tick(s,UINT32_C(0x4304c2),3); s->ip=(sb(s,CS)+((UINT32_C(0x430724))&65535u));return; }
case UINT32_C(0x4304c5): { /* nop  */ tick(s,UINT32_C(0x4304c5),1);  }
case UINT32_C(0x4304c6): { /* les bx, ptr [bp - 0xc8] */ tick(s,UINT32_C(0x4304c6),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff38) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4304ca): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x4304ca),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4304ce): { /* mov dx, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x4304ce),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4304d2): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x4304d2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4304d5): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x4304d5),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4304d8): { /* push dx */ tick(s,UINT32_C(0x4304d8),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4304d9): { /* push ax */ tick(s,UINT32_C(0x4304d9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4304da): { /* lea ax, [bp - 0x8c] */ tick(s,UINT32_C(0x4304da),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4304de): { /* push ss */ tick(s,UINT32_C(0x4304de),1); push(s,s->seg[2],16); }
case UINT32_C(0x4304df): { /* push ax */ tick(s,UINT32_C(0x4304df),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4304e0): { /* push ds */ tick(s,UINT32_C(0x4304e0),1); push(s,s->seg[3],16); }
case UINT32_C(0x4304e1): { /* push 0x29ce */ tick(s,UINT32_C(0x4304e1),3); push(s,UINT32_C(0x29ce),16); }
case UINT32_C(0x4304e4): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x4304e4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x4304e8): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x4304e8),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x4304ed): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x4304ed),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x4304f2): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x4304f2),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x4f7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4304f7): { /* add sp, 0x10 */ tick(s,UINT32_C(0x4304f7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4304fa): { /* jmp 0x430724 */ tick(s,UINT32_C(0x4304fa),3); s->ip=(sb(s,CS)+((UINT32_C(0x430724))&65535u));return; }
case UINT32_C(0x4304fd): { /* nop  */ tick(s,UINT32_C(0x4304fd),1);  }
case UINT32_C(0x4304fe): { /* les bx, ptr [bp - 0xc8] */ tick(s,UINT32_C(0x4304fe),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff38) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x430502): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x430502),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430506): { /* mov dx, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x430506),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43050a): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x43050a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43050d): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x43050d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430510): { /* mov word ptr [bp - 0x8e], 0 */ tick(s,UINT32_C(0x430510),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x430516): { /* jmp 0x43051c */ if(rd(s,UINT32_C(0x430516),16)==0x9090){record_tick(s,UINT32_C(0x430516));record_tick(s,UINT32_C(0x430517));s->ip=UINT32_C(0x430518);return;}tick(s,UINT32_C(0x430516),2); s->ip=(sb(s,CS)+((UINT32_C(0x43051c))&65535u));return; }
case UINT32_C(0x430518): { /* inc word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x430518),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x43051c): { /* cmp word ptr [bp - 0x8e], 0x10 */ tick(s,UINT32_C(0x43051c),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x430521): { /* jge 0x430558 */ tick(s,UINT32_C(0x430521),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x430558))&65535u));return;} }
case UINT32_C(0x430523): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x430523),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x430526): { /* mov si, word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x430526),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43052a): { /* mov al, byte ptr es:[bx + si] */ tick(s,UINT32_C(0x43052a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43052d): { /* mov cx, ax */ tick(s,UINT32_C(0x43052d),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x43052f);return;
case UINT32_C(0x43052e): { /* enter 0xf25, 0 */ tick(s,UINT32_C(0x43052e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-3877); }
s->ip=UINT32_C(0x430532);return;
case UINT32_C(0x43052f): { /* and ax, 0xf */ tick(s,UINT32_C(0x43052f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430532): { /* push ax */ tick(s,UINT32_C(0x430532),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430533): { /* mov al, cl */ tick(s,UINT32_C(0x430533),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430535): { /* sar al, 4 */ tick(s,UINT32_C(0x430535),3); uint32_t v=shift(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x4),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430538): { /* and ax, 0xf */ tick(s,UINT32_C(0x430538),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43053b): { /* push ax */ tick(s,UINT32_C(0x43053b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43053c): { /* push ds */ tick(s,UINT32_C(0x43053c),1); push(s,s->seg[3],16); }
case UINT32_C(0x43053d): { /* push 0x29d7 */ tick(s,UINT32_C(0x43053d),3); push(s,UINT32_C(0x29d7),16); }
case UINT32_C(0x430540): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430540),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430544): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x430544),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x430549): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x430549),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x43054e): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x43054e),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x553),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x430553): { /* add sp, 0xc */ tick(s,UINT32_C(0x430553),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430556): { /* jmp 0x430518 */ if(rd(s,UINT32_C(0x430556),16)==0x9090){record_tick(s,UINT32_C(0x430556));record_tick(s,UINT32_C(0x430557));s->ip=UINT32_C(0x430558);return;}tick(s,UINT32_C(0x430556),2); s->ip=(sb(s,CS)+((UINT32_C(0x430518))&65535u));return; }
case UINT32_C(0x430558): { /* jmp 0x430724 */ tick(s,UINT32_C(0x430558),3); s->ip=(sb(s,CS)+((UINT32_C(0x430724))&65535u));return; }
case UINT32_C(0x43055b): { /* nop  */ tick(s,UINT32_C(0x43055b),1);  }
case UINT32_C(0x43055c): { /* lea ax, [bp - 0x8c] */ tick(s,UINT32_C(0x43055c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430560): { /* push ss */ tick(s,UINT32_C(0x430560),1); push(s,s->seg[2],16); }
case UINT32_C(0x430561): { /* push ax */ tick(s,UINT32_C(0x430561),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430562): { /* push ds */ tick(s,UINT32_C(0x430562),1); push(s,s->seg[3],16); }
case UINT32_C(0x430563): { /* push 0x29de */ tick(s,UINT32_C(0x430563),3); push(s,UINT32_C(0x29de),16); }
case UINT32_C(0x430566): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430566),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x43056a): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x43056a),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x43056f): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x43056f),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x430574): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x430574),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x579),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x430579): { /* add sp, 0xc */ tick(s,UINT32_C(0x430579),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43057c): { /* jmp 0x430724 */ tick(s,UINT32_C(0x43057c),3); s->ip=(sb(s,CS)+((UINT32_C(0x430724))&65535u));return; }
case UINT32_C(0x43057f): { /* nop  */ tick(s,UINT32_C(0x43057f),1);  }
case UINT32_C(0x430580): { /* lea ax, [bp - 0x8c] */ tick(s,UINT32_C(0x430580),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430584): { /* push ss */ tick(s,UINT32_C(0x430584),1); push(s,s->seg[2],16); }
case UINT32_C(0x430585): { /* push ax */ tick(s,UINT32_C(0x430585),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430586): { /* push ds */ tick(s,UINT32_C(0x430586),1); push(s,s->seg[3],16); }
case UINT32_C(0x430587): { /* push 0x29e9 */ tick(s,UINT32_C(0x430587),3); push(s,UINT32_C(0x29e9),16); }
case UINT32_C(0x43058a): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x43058a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x43058e): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x43058e),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x430593): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x430593),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x430598): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x430598),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x59d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x43059d): { /* add sp, 0xc */ tick(s,UINT32_C(0x43059d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4305a0): { /* jmp 0x430724 */ tick(s,UINT32_C(0x4305a0),3); s->ip=(sb(s,CS)+((UINT32_C(0x430724))&65535u));return; }
case UINT32_C(0x4305a3): { /* jmp 0x430a50 */ tick(s,UINT32_C(0x4305a3),3); s->ip=(sb(s,CS)+((UINT32_C(0x430a50))&65535u));return; }
case UINT32_C(0x4305a6): { /* jmp 0x430724 */ tick(s,UINT32_C(0x4305a6),3); s->ip=(sb(s,CS)+((UINT32_C(0x430724))&65535u));return; }
case UINT32_C(0x4305a9): { /* nop  */ tick(s,UINT32_C(0x4305a9),1);  }
case UINT32_C(0x4305aa): { /* les bx, ptr [bp - 0xc8] */ tick(s,UINT32_C(0x4305aa),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff38) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4305ae): { /* les bx, ptr es:[bx + 8] */ tick(s,UINT32_C(0x4305ae),4); uint32_t a=(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4305b2): { /* mov word ptr [bp - 0x98], bx */ tick(s,UINT32_C(0x4305b2),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4305b6): { /* mov word ptr [bp - 0x96], es */ tick(s,UINT32_C(0x4305b6),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff6a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x4305ba): { /* cmp word ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x4305ba),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4305bf): { /* jne 0x4305c4 */ tick(s,UINT32_C(0x4305bf),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4305c4))&65535u));return;} }
case UINT32_C(0x4305c1): { /* jmp 0x4306ba */ tick(s,UINT32_C(0x4305c1),3); s->ip=(sb(s,CS)+((UINT32_C(0x4306ba))&65535u));return; }
case UINT32_C(0x4305c4): { /* imul bx, word ptr es:[bx + 0x14], 0x16 */ tick(s,UINT32_C(0x4305c4),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4305c9): { /* mov es, word ptr [0x6ffe] */ tick(s,UINT32_C(0x4305c9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ffe))&65535u)),16)); }
case UINT32_C(0x4305cd): { /* mov ax, word ptr es:[bx + 0x178a] */ tick(s,UINT32_C(0x4305cd),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x178a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4305d2): { /* mov dx, word ptr es:[bx + 0x178c] */ tick(s,UINT32_C(0x4305d2),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x178c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4305d7): { /* mov word ptr [bp - 0xa8], ax */ tick(s,UINT32_C(0x4305d7),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4305db): { /* mov word ptr [bp - 0xa6], dx */ tick(s,UINT32_C(0x4305db),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4305df): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x4305df),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x4305e3): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x4305e3),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x4305e8): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x4305e8),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x4305ed): { /* add ax, 0x1c */ tick(s,UINT32_C(0x4305ed),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1c),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4305f0): { /* push dx */ tick(s,UINT32_C(0x4305f0),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4305f1): { /* push ax */ tick(s,UINT32_C(0x4305f1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4305f2): { /* lcall 0x290, 0x1582 */ tick(s,UINT32_C(0x4305f2),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1582);push(s,s->seg[CS],16);push(s,UINT32_C(0x5f7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4305f7): { /* add sp, 8 */ tick(s,UINT32_C(0x4305f7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4305fa): { /* mov ax, word ptr [bp - 0xa8] */ tick(s,UINT32_C(0x4305fa),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4305fe): { /* mov dx, word ptr [bp - 0xa6] */ tick(s,UINT32_C(0x4305fe),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430602): { /* add ax, 0x1c */ tick(s,UINT32_C(0x430602),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1c),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430605): { /* push dx */ tick(s,UINT32_C(0x430605),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430606): { /* push ax */ tick(s,UINT32_C(0x430606),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430607): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x430607),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x60c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x43060c): { /* add sp, 4 */ tick(s,UINT32_C(0x43060c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43060f): { /* mov word ptr [bp - 0x8e], ax */ tick(s,UINT32_C(0x43060f),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430613): { /* jmp 0x43061a */ if(rd(s,UINT32_C(0x430613),16)==0x9090){record_tick(s,UINT32_C(0x430613));record_tick(s,UINT32_C(0x430614));s->ip=UINT32_C(0x430615);return;}tick(s,UINT32_C(0x430613),2); s->ip=(sb(s,CS)+((UINT32_C(0x43061a))&65535u));return; }
case UINT32_C(0x430615): { /* nop  */ tick(s,UINT32_C(0x430615),1);  }
case UINT32_C(0x430616): { /* inc word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x430616),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x43061a): { /* mov es, word ptr [0x6fee] */ tick(s,UINT32_C(0x43061a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fee))&65535u)),16)); }
case UINT32_C(0x43061e): { /* mov al, byte ptr es:[0x33fc] */ tick(s,UINT32_C(0x43061e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x33fc))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430622): { /* sub ah, ah */ tick(s,UINT32_C(0x430622),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x430624): { /* cmp ax, word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x430624),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x430628): { /* jle 0x430672 */ tick(s,UINT32_C(0x430628),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x430672))&65535u));return;} }
case UINT32_C(0x43062a): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x43062a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x43062e): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x43062e),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x430633): { /* dec word ptr es:[bx + 4] */ tick(s,UINT32_C(0x430633),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x430637): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430637),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x43063b): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x43063b),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x430640): { /* cmp word ptr es:[bx + 4], 0 */ tick(s,UINT32_C(0x430640),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x430645): { /* jl 0x43065c */ tick(s,UINT32_C(0x430645),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x43065c))&65535u));return;} }
case UINT32_C(0x430647): { /* les bx, ptr es:[bx] */ tick(s,UINT32_C(0x430647),3); uint32_t a=(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x43064a): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x43064a),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x43064e): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x43064e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430652): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x430652),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x430657): { /* inc word ptr es:[bx] */ tick(s,UINT32_C(0x430657),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x43065a): { /* jmp 0x430670 */ if(rd(s,UINT32_C(0x43065a),16)==0x9090){record_tick(s,UINT32_C(0x43065a));record_tick(s,UINT32_C(0x43065b));s->ip=UINT32_C(0x43065c);return;}tick(s,UINT32_C(0x43065a),2); s->ip=(sb(s,CS)+((UINT32_C(0x430670))&65535u));return; }
case UINT32_C(0x43065c): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x43065c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430660): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x430660),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x430665): { /* push bx */ tick(s,UINT32_C(0x430665),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430666): { /* push 0x20 */ tick(s,UINT32_C(0x430666),2); push(s,UINT32_C(0x20),16); }
case UINT32_C(0x430668): { /* lcall 0x290, 0xe26 */ tick(s,UINT32_C(0x430668),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xe26);push(s,s->seg[CS],16);push(s,UINT32_C(0x66d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x43066d): { /* add sp, 6 */ tick(s,UINT32_C(0x43066d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430670): { /* jmp 0x430616 */ if(rd(s,UINT32_C(0x430670),16)==0x9090){record_tick(s,UINT32_C(0x430670));record_tick(s,UINT32_C(0x430671));s->ip=UINT32_C(0x430672);return;}tick(s,UINT32_C(0x430670),2); s->ip=(sb(s,CS)+((UINT32_C(0x430616))&65535u));return; }
case UINT32_C(0x430672): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430672),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430676): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x430676),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x43067b): { /* dec word ptr es:[bx + 4] */ tick(s,UINT32_C(0x43067b),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x43067f): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x43067f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430683): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x430683),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x430688): { /* cmp word ptr es:[bx + 4], 0 */ tick(s,UINT32_C(0x430688),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x43068d): { /* jl 0x4306a4 */ tick(s,UINT32_C(0x43068d),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4306a4))&65535u));return;} }
s->ip=UINT32_C(0x43068f);return;
case UINT32_C(0x43068e): { /* adc ax, 0xc426 */ tick(s,UINT32_C(0x43068e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc426),v=alu(s,1,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x430691);return;
case UINT32_C(0x43068f): { /* les bx, ptr es:[bx] */ tick(s,UINT32_C(0x43068f),3); uint32_t a=(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x430692);return;
case UINT32_C(0x430691): { /* pop ds */ tick(s,UINT32_C(0x430691),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x430692): { /* mov byte ptr es:[bx], 0x3a */ tick(s,UINT32_C(0x430692),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3a),8); }
case UINT32_C(0x430696): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430696),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x43069a): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x43069a),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x43069f): { /* inc word ptr es:[bx] */ tick(s,UINT32_C(0x43069f),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4306a2): { /* jmp 0x4306b8 */ if(rd(s,UINT32_C(0x4306a2),16)==0x9090){record_tick(s,UINT32_C(0x4306a2));record_tick(s,UINT32_C(0x4306a3));s->ip=UINT32_C(0x4306a4);return;}tick(s,UINT32_C(0x4306a2),2); s->ip=(sb(s,CS)+((UINT32_C(0x4306b8))&65535u));return; }
case UINT32_C(0x4306a4): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x4306a4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x4306a8): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x4306a8),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x4306ad): { /* push bx */ tick(s,UINT32_C(0x4306ad),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4306ae): { /* push 0x3a */ tick(s,UINT32_C(0x4306ae),2); push(s,UINT32_C(0x3a),16); }
case UINT32_C(0x4306b0): { /* lcall 0x290, 0xe26 */ tick(s,UINT32_C(0x4306b0),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xe26);push(s,s->seg[CS],16);push(s,UINT32_C(0x6b5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4306b5): { /* add sp, 6 */ tick(s,UINT32_C(0x4306b5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4306b8): { /* jmp 0x4306d6 */ if(rd(s,UINT32_C(0x4306b8),16)==0x9090){record_tick(s,UINT32_C(0x4306b8));record_tick(s,UINT32_C(0x4306b9));s->ip=UINT32_C(0x4306ba);return;}tick(s,UINT32_C(0x4306b8),2); s->ip=(sb(s,CS)+((UINT32_C(0x4306d6))&65535u));return; }
case UINT32_C(0x4306ba): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x4306ba),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x4306be): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x4306be),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x4306c3): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x4306c3),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x4306c8): { /* lea ax, [bp - 0x8c] */ tick(s,UINT32_C(0x4306c8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4306cc): { /* push ss */ tick(s,UINT32_C(0x4306cc),1); push(s,s->seg[2],16); }
case UINT32_C(0x4306cd): { /* push ax */ tick(s,UINT32_C(0x4306cd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4306ce): { /* lcall 0x290, 0x1582 */ tick(s,UINT32_C(0x4306ce),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1582);push(s,s->seg[CS],16);push(s,UINT32_C(0x6d3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4306d3): { /* add sp, 8 */ tick(s,UINT32_C(0x4306d3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4306d6): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x4306d6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x4306da): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x4306da),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x4306df): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x4306df),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x4306e4): { /* push ds */ tick(s,UINT32_C(0x4306e4),1); push(s,s->seg[3],16); }
case UINT32_C(0x4306e5): { /* push 0x29f4 */ tick(s,UINT32_C(0x4306e5),3); push(s,UINT32_C(0x29f4),16); }
case UINT32_C(0x4306e8): { /* lcall 0x290, 0x1582 */ tick(s,UINT32_C(0x4306e8),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1582);push(s,s->seg[CS],16);push(s,UINT32_C(0x6ed),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4306ed): { /* add sp, 8 */ tick(s,UINT32_C(0x4306ed),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4306f0): { /* jmp 0x430724 */ if(rd(s,UINT32_C(0x4306f0),16)==0x9090){record_tick(s,UINT32_C(0x4306f0));record_tick(s,UINT32_C(0x4306f1));s->ip=UINT32_C(0x4306f2);return;}tick(s,UINT32_C(0x4306f0),2); s->ip=(sb(s,CS)+((UINT32_C(0x430724))&65535u));return; }
case UINT32_C(0x4306f2): { /* jmp 0x430724 */ if(rd(s,UINT32_C(0x4306f2),16)==0x9090){record_tick(s,UINT32_C(0x4306f2));record_tick(s,UINT32_C(0x4306f3));s->ip=UINT32_C(0x4306f4);return;}tick(s,UINT32_C(0x4306f2),2); s->ip=(sb(s,CS)+((UINT32_C(0x430724))&65535u));return; }
case UINT32_C(0x4306f4): { /* cmp ax, 0xf */ tick(s,UINT32_C(0x4306f4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x4306f7): { /* jbe 0x4306fc */ tick(s,UINT32_C(0x4306f7),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4306fc))&65535u));return;} }
case UINT32_C(0x4306f9): { /* jmp 0x4305aa */ tick(s,UINT32_C(0x4306f9),3); s->ip=(sb(s,CS)+((UINT32_C(0x4305aa))&65535u));return; }
case UINT32_C(0x4306fc): { /* shl ax, 1 */ tick(s,UINT32_C(0x4306fc),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4306fe): { /* xchg bx, ax */ tick(s,UINT32_C(0x4306fe),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4306ff): { /* jmp word ptr cs:[bx + 0x704] */ tick(s,UINT32_C(0x4306ff),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x704) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x430704): { /* add di, word ptr ds:[0x3e03] */ tick(s,UINT32_C(0x430704),5); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x3e03))&65535u)),16),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430709): { /* add di, word ptr [0xfe03] */ tick(s,UINT32_C(0x430709),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xfffffe03))&65535u)),16),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43070d): { /* add al, 0xc6 */ tick(s,UINT32_C(0x43070d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc6),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43070f): { /* add al, 0x1a */ tick(s,UINT32_C(0x43070f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430711): { /* add bp, word ptr [bp + si - 0x55fb] */ tick(s,UINT32_C(0x430711),4); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffaa05) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,0,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430715): { /* add ax, 0xa50 */ tick(s,UINT32_C(0x430715),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa50),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430718): { /* push ax */ tick(s,UINT32_C(0x430718),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430719): { /* or al, byte ptr [bx + si + 0x5005] */ tick(s,UINT32_C(0x430719),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x5005) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43071d): { /* or bl, byte ptr [si + 5] */ tick(s,UINT32_C(0x43071d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x5) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430720): { /* push ax */ tick(s,UINT32_C(0x430720),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430721): { /* or dl, byte ptr [bx + si + 0xa] */ tick(s,UINT32_C(0x430721),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430724): { /* mov es, word ptr [0x6ff2] */ tick(s,UINT32_C(0x430724),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff2))&65535u)),16)); }
case UINT32_C(0x430728): { /* cmp byte ptr es:[0x341c], 0 */ tick(s,UINT32_C(0x430728),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x43072e): { /* jne 0x430733 */ tick(s,UINT32_C(0x43072e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430733))&65535u));return;} }
case UINT32_C(0x430730): { /* jmp 0x430a0a */ tick(s,UINT32_C(0x430730),3); s->ip=(sb(s,CS)+((UINT32_C(0x430a0a))&65535u));return; }
case UINT32_C(0x430733): { /* mov al, 0x20 */ tick(s,UINT32_C(0x430733),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x20)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430735): { /* mov byte ptr [bp - 0xbc], al */ tick(s,UINT32_C(0x430735),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff44) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x430739): { /* mov byte ptr [bp - 0xbb], al */ tick(s,UINT32_C(0x430739),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff45) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x43073d): { /* les bx, ptr [bp - 0xc8] */ tick(s,UINT32_C(0x43073d),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff38) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x430741): { /* mov ax, word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x430741),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430745): { /* mov dx, word ptr es:[bx + 0xe] */ tick(s,UINT32_C(0x430745),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430749): { /* mov word ptr [bp - 0x92], ax */ tick(s,UINT32_C(0x430749),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43074d): { /* mov word ptr [bp - 0x90], dx */ tick(s,UINT32_C(0x43074d),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430751): { /* or dx, ax */ tick(s,UINT32_C(0x430751),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430753): { /* je 0x43077c */ tick(s,UINT32_C(0x430753),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43077c))&65535u));return;} }
case UINT32_C(0x430755): { /* mov cx, word ptr [bp - 0x90] */ tick(s,UINT32_C(0x430755),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430759): { /* mov bx, ax */ tick(s,UINT32_C(0x430759),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43075b): { /* mov es, cx */ tick(s,UINT32_C(0x43075b),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x43075d): { /* mov word ptr [bp - 0xa0], bx */ tick(s,UINT32_C(0x43075d),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff60) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430761): { /* mov word ptr [bp - 0x9e], es */ tick(s,UINT32_C(0x430761),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x430765): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x430765),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430768): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x430768),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43076c): { /* mov word ptr [bp - 0xa4], ax */ tick(s,UINT32_C(0x43076c),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430770): { /* mov word ptr [bp - 0xa2], dx */ tick(s,UINT32_C(0x430770),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff5e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430774): { /* mov word ptr [bp - 0x92], ax */ tick(s,UINT32_C(0x430774),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430778): { /* mov word ptr [bp - 0x90], dx */ tick(s,UINT32_C(0x430778),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43077c): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x43077c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430780): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x430780),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x430785): { /* dec word ptr es:[bx + 4] */ tick(s,UINT32_C(0x430785),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x430789): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430789),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x43078d): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x43078d),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x430792): { /* cmp word ptr es:[bx + 4], 0 */ tick(s,UINT32_C(0x430792),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x430797): { /* jl 0x4307ae */ tick(s,UINT32_C(0x430797),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4307ae))&65535u));return;} }
case UINT32_C(0x430799): { /* les bx, ptr es:[bx] */ tick(s,UINT32_C(0x430799),3); uint32_t a=(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x43079c): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x43079c),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x4307a0): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x4307a0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x4307a4): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x4307a4),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4307a9): { /* inc word ptr es:[bx] */ tick(s,UINT32_C(0x4307a9),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4307ac): { /* jmp 0x4307c2 */ if(rd(s,UINT32_C(0x4307ac),16)==0x9090){record_tick(s,UINT32_C(0x4307ac));record_tick(s,UINT32_C(0x4307ad));s->ip=UINT32_C(0x4307ae);return;}tick(s,UINT32_C(0x4307ac),2); s->ip=(sb(s,CS)+((UINT32_C(0x4307c2))&65535u));return; }
case UINT32_C(0x4307ae): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x4307ae),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x4307b2): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x4307b2),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x4307b7): { /* push bx */ tick(s,UINT32_C(0x4307b7),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4307b8): { /* push 0x20 */ tick(s,UINT32_C(0x4307b8),2); push(s,UINT32_C(0x20),16); }
case UINT32_C(0x4307ba): { /* lcall 0x290, 0xe26 */ tick(s,UINT32_C(0x4307ba),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xe26);push(s,s->seg[CS],16);push(s,UINT32_C(0x7bf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4307bf): { /* add sp, 6 */ tick(s,UINT32_C(0x4307bf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4307c2): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x4307c2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x4307c6): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x4307c6),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4307cb): { /* dec word ptr es:[bx + 4] */ tick(s,UINT32_C(0x4307cb),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4307cf): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x4307cf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x4307d3): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x4307d3),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4307d8): { /* cmp word ptr es:[bx + 4], 0 */ tick(s,UINT32_C(0x4307d8),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4307dd): { /* jl 0x4307f4 */ tick(s,UINT32_C(0x4307dd),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4307f4))&65535u));return;} }
case UINT32_C(0x4307df): { /* les bx, ptr es:[bx] */ tick(s,UINT32_C(0x4307df),3); uint32_t a=(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4307e2): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x4307e2),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x4307e6): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x4307e6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x4307ea): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x4307ea),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4307ef): { /* inc word ptr es:[bx] */ tick(s,UINT32_C(0x4307ef),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4307f2): { /* jmp 0x430808 */ if(rd(s,UINT32_C(0x4307f2),16)==0x9090){record_tick(s,UINT32_C(0x4307f2));record_tick(s,UINT32_C(0x4307f3));s->ip=UINT32_C(0x4307f4);return;}tick(s,UINT32_C(0x4307f2),2); s->ip=(sb(s,CS)+((UINT32_C(0x430808))&65535u));return; }
case UINT32_C(0x4307f4): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x4307f4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x4307f8): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x4307f8),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x4307fd): { /* push bx */ tick(s,UINT32_C(0x4307fd),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4307fe): { /* push 0x20 */ tick(s,UINT32_C(0x4307fe),2); push(s,UINT32_C(0x20),16); }
case UINT32_C(0x430800): { /* lcall 0x290, 0xe26 */ tick(s,UINT32_C(0x430800),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xe26);push(s,s->seg[CS],16);push(s,UINT32_C(0x805),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x430805): { /* add sp, 6 */ tick(s,UINT32_C(0x430805),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430808): { /* mov es, word ptr [0x6fee] */ tick(s,UINT32_C(0x430808),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fee))&65535u)),16)); }
case UINT32_C(0x43080c): { /* mov al, byte ptr es:[0x33fc] */ tick(s,UINT32_C(0x43080c),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x33fc))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430810): { /* mov es, word ptr [0x6ff6] */ tick(s,UINT32_C(0x430810),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff6))&65535u)),16)); }
case UINT32_C(0x430814): { /* add al, byte ptr es:[0x3404] */ tick(s,UINT32_C(0x430814),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430819): { /* add al, 0xd */ tick(s,UINT32_C(0x430819),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43081b): { /* mov byte ptr [bp - 0xca], al */ tick(s,UINT32_C(0x43081b),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff36) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x43081f): { /* mov ax, word ptr [bp - 0x90] */ tick(s,UINT32_C(0x43081f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430823): { /* or ax, word ptr [bp - 0x92] */ tick(s,UINT32_C(0x430823),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430827): { /* jne 0x43082c */ tick(s,UINT32_C(0x430827),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43082c))&65535u));return;} }
case UINT32_C(0x430829): { /* jmp 0x430a0a */ tick(s,UINT32_C(0x430829),3); s->ip=(sb(s,CS)+((UINT32_C(0x430a0a))&65535u));return; }
case UINT32_C(0x43082c): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x43082c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430830): { /* mov word ptr [bp - 0xc0], ax */ tick(s,UINT32_C(0x430830),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff40) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430834): { /* mov word ptr [bp - 0xbe], ss */ tick(s,UINT32_C(0x430834),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
case UINT32_C(0x430838): { /* mov cx, word ptr [bp - 0x92] */ tick(s,UINT32_C(0x430838),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43083c): { /* mov dx, word ptr [bp - 0x90] */ tick(s,UINT32_C(0x43083c),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430840): { /* mov word ptr [bp - 0xa0], cx */ tick(s,UINT32_C(0x430840),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff60) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430844): { /* mov word ptr [bp - 0x9e], dx */ tick(s,UINT32_C(0x430844),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430848): { /* mov es, dx */ tick(s,UINT32_C(0x430848),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x43084a): { /* mov bx, cx */ tick(s,UINT32_C(0x43084a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43084c): { /* mov cl, byte ptr es:[bx + 8] */ tick(s,UINT32_C(0x43084c),4); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430850): { /* sub ch, ch */ tick(s,UINT32_C(0x430850),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x430852): { /* mov word ptr [bp - 0x8e], cx */ tick(s,UINT32_C(0x430852),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430856): { /* cmp cx, 0x7f */ tick(s,UINT32_C(0x430856),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x430859): { /* jle 0x430875 */ tick(s,UINT32_C(0x430859),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x430875))&65535u));return;} }
case UINT32_C(0x43085b): { /* sub cx, 0x80 */ tick(s,UINT32_C(0x43085b),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x80),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43085f): { /* mov word ptr [bp - 0x8e], cx */ tick(s,UINT32_C(0x43085f),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430863): { /* mov bx, ax */ tick(s,UINT32_C(0x430863),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430865): { /* mov byte ptr ss:[bx], 0x2d */ tick(s,UINT32_C(0x430865),4); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2d),8); }
case UINT32_C(0x430869): { /* lea ax, [bp - 0xb9] */ tick(s,UINT32_C(0x430869),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff47) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43086d): { /* mov word ptr [bp - 0xc0], ax */ tick(s,UINT32_C(0x43086d),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff40) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430871): { /* mov word ptr [bp - 0xbe], ss */ tick(s,UINT32_C(0x430871),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
case UINT32_C(0x430875): { /* les bx, ptr [bp - 0xa0] */ tick(s,UINT32_C(0x430875),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff60) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x430879): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x430879),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43087d): { /* mov dx, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x43087d),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430881): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x430881),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430884): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x430884),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430887): { /* mov word ptr [bp - 0xce], ax */ tick(s,UINT32_C(0x430887),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff32) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43088b): { /* mov word ptr [bp - 0xcc], dx */ tick(s,UINT32_C(0x43088b),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff34) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43088f): { /* mov bx, ax */ tick(s,UINT32_C(0x43088f),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430891): { /* inc ax */ tick(s,UINT32_C(0x430891),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430892): { /* inc ax */ tick(s,UINT32_C(0x430892),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430893): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x430893),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430896): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x430896),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430899): { /* push word ptr [bp - 0xbe] */ tick(s,UINT32_C(0x430899),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x43089d): { /* push word ptr [bp - 0xc0] */ tick(s,UINT32_C(0x43089d),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff40) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4308a1): { /* push 0x2710 */ tick(s,UINT32_C(0x4308a1),3); push(s,UINT32_C(0x2710),16); }
case UINT32_C(0x4308a4): { /* mov es, dx */ tick(s,UINT32_C(0x4308a4),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4308a6): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x4308a6),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4308a9): { /* lcall 0x230, 0x1ea */ tick(s,UINT32_C(0x4308a9),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1ea);push(s,s->seg[CS],16);push(s,UINT32_C(0x8ae),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4308ae): { /* add sp, 8 */ tick(s,UINT32_C(0x4308ae),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4308b1): { /* add word ptr [bp - 0xc0], ax */ tick(s,UINT32_C(0x4308b1),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff40) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffff40) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4308b5): { /* mov word ptr [bp - 0x94], 0 */ tick(s,UINT32_C(0x4308b5),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff6c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4308bb): { /* jmp 0x4308c2 */ if(rd(s,UINT32_C(0x4308bb),16)==0x9090){record_tick(s,UINT32_C(0x4308bb));record_tick(s,UINT32_C(0x4308bc));s->ip=UINT32_C(0x4308bd);return;}tick(s,UINT32_C(0x4308bb),2); s->ip=(sb(s,CS)+((UINT32_C(0x4308c2))&65535u));return; }
case UINT32_C(0x4308bd): { /* nop  */ tick(s,UINT32_C(0x4308bd),1);  }
case UINT32_C(0x4308be): { /* inc word ptr [bp - 0x94] */ tick(s,UINT32_C(0x4308be),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff6c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff6c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4308c2): { /* mov ax, word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x4308c2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4308c6): { /* cmp word ptr [bp - 0x94], ax */ tick(s,UINT32_C(0x4308c6),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff6c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x4308ca): { /* jge 0x4308fc */ tick(s,UINT32_C(0x4308ca),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4308fc))&65535u));return;} }
case UINT32_C(0x4308cc): { /* les bx, ptr [bp - 0xc0] */ tick(s,UINT32_C(0x4308cc),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff40) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4308d0): { /* inc word ptr [bp - 0xc0] */ tick(s,UINT32_C(0x4308d0),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff40) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff40) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4308d4): { /* mov byte ptr es:[bx], 0x2e */ tick(s,UINT32_C(0x4308d4),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2e),8); }
case UINT32_C(0x4308d8): { /* push word ptr [bp - 0xbe] */ tick(s,UINT32_C(0x4308d8),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4308dc): { /* push word ptr [bp - 0xc0] */ tick(s,UINT32_C(0x4308dc),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff40) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4308e0): { /* push 0x3e8 */ tick(s,UINT32_C(0x4308e0),3); push(s,UINT32_C(0x3e8),16); }
case UINT32_C(0x4308e3): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x4308e3),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4308e6): { /* add word ptr [bp - 8], 2 */ tick(s,UINT32_C(0x4308e6),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4308ea): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x4308ea),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4308ed): { /* lcall 0x230, 0x1ea */ tick(s,UINT32_C(0x4308ed),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1ea);push(s,s->seg[CS],16);push(s,UINT32_C(0x8f2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4308f2): { /* add sp, 8 */ tick(s,UINT32_C(0x4308f2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4308f5): { /* add word ptr [bp - 0xc0], ax */ tick(s,UINT32_C(0x4308f5),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff40) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffff40) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4308f9): { /* jmp 0x4308be */ if(rd(s,UINT32_C(0x4308f9),16)==0x9090){record_tick(s,UINT32_C(0x4308f9));record_tick(s,UINT32_C(0x4308fa));s->ip=UINT32_C(0x4308fb);return;}tick(s,UINT32_C(0x4308f9),2); s->ip=(sb(s,CS)+((UINT32_C(0x4308be))&65535u));return; }
case UINT32_C(0x4308fb): { /* nop  */ tick(s,UINT32_C(0x4308fb),1);  }
case UINT32_C(0x4308fc): { /* mov ax, word ptr [bp - 0xc0] */ tick(s,UINT32_C(0x4308fc),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff40) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430900): { /* lea cx, [bp - 0xbc] */ tick(s,UINT32_C(0x430900),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff44) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430904): { /* sub ax, cx */ tick(s,UINT32_C(0x430904),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430906): { /* mov cl, byte ptr [bp - 0xca] */ tick(s,UINT32_C(0x430906),4); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff36) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43090a): { /* sub ch, ch */ tick(s,UINT32_C(0x43090a),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x43090c): { /* add ax, cx */ tick(s,UINT32_C(0x43090c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43090e): { /* mov es, word ptr [0x7000] */ tick(s,UINT32_C(0x43090e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7000))&65535u)),16)); }
case UINT32_C(0x430912): { /* cmp ax, word ptr es:[0x3444] */ tick(s,UINT32_C(0x430912),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x3444))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x430917): { /* ja 0x43091c */ tick(s,UINT32_C(0x430917),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x43091c))&65535u));return;} }
case UINT32_C(0x430919): { /* jmp 0x4309ce */ tick(s,UINT32_C(0x430919),3); s->ip=(sb(s,CS)+((UINT32_C(0x4309ce))&65535u));return; }
case UINT32_C(0x43091c): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x43091c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430920): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x430920),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x430925): { /* dec word ptr es:[bx + 4] */ tick(s,UINT32_C(0x430925),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x430929): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430929),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x43092d): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x43092d),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x430932): { /* cmp word ptr es:[bx + 4], 0 */ tick(s,UINT32_C(0x430932),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x430937): { /* jl 0x43094e */ tick(s,UINT32_C(0x430937),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x43094e))&65535u));return;} }
case UINT32_C(0x430939): { /* les bx, ptr es:[bx] */ tick(s,UINT32_C(0x430939),3); uint32_t a=(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x43093c): { /* mov byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x43093c),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x430940): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430940),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430944): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x430944),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x430949): { /* inc word ptr es:[bx] */ tick(s,UINT32_C(0x430949),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x43094c): { /* jmp 0x430962 */ if(rd(s,UINT32_C(0x43094c),16)==0x9090){record_tick(s,UINT32_C(0x43094c));record_tick(s,UINT32_C(0x43094d));s->ip=UINT32_C(0x43094e);return;}tick(s,UINT32_C(0x43094c),2); s->ip=(sb(s,CS)+((UINT32_C(0x430962))&65535u));return; }
case UINT32_C(0x43094e): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x43094e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430952): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x430952),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x430957): { /* push bx */ tick(s,UINT32_C(0x430957),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430958): { /* push 0xa */ tick(s,UINT32_C(0x430958),2); push(s,UINT32_C(0xa),16); }
case UINT32_C(0x43095a): { /* lcall 0x290, 0xe26 */ tick(s,UINT32_C(0x43095a),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xe26);push(s,s->seg[CS],16);push(s,UINT32_C(0x95f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x43095f): { /* add sp, 6 */ tick(s,UINT32_C(0x43095f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430962): { /* mov es, word ptr [0x6ffa] */ tick(s,UINT32_C(0x430962),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ffa))&65535u)),16)); }
case UINT32_C(0x430966): { /* mov ax, word ptr es:[0x3442] */ tick(s,UINT32_C(0x430966),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3442))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43096a): { /* mov es, word ptr [0x6ffc] */ tick(s,UINT32_C(0x43096a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ffc))&65535u)),16)); }
case UINT32_C(0x43096e): { /* mov cx, word ptr es:[0x3440] */ tick(s,UINT32_C(0x43096e),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430973): { /* inc word ptr es:[0x3440] */ tick(s,UINT32_C(0x430973),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),v,16); }
case UINT32_C(0x430978): { /* cmp cx, ax */ tick(s,UINT32_C(0x430978),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x43097a): { /* jbe 0x430980 */ tick(s,UINT32_C(0x43097a),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x430980))&65535u));return;} }
case UINT32_C(0x43097c): { /* push cs */ tick(s,UINT32_C(0x43097c),1); push(s,s->seg[1],16); }
case UINT32_C(0x43097d): { /* call 0x430a72 */ tick(s,UINT32_C(0x43097d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430a72))&65535u));push(s,UINT32_C(0x980),16);s->ip=target;return; }
case UINT32_C(0x430980): { /* push 0x20 */ tick(s,UINT32_C(0x430980),2); push(s,UINT32_C(0x20),16); }
case UINT32_C(0x430982): { /* mov es, word ptr [0x6fee] */ tick(s,UINT32_C(0x430982),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fee))&65535u)),16)); }
case UINT32_C(0x430986): { /* mov al, byte ptr es:[0x33fc] */ tick(s,UINT32_C(0x430986),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x33fc))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43098a): { /* sub ah, ah */ tick(s,UINT32_C(0x43098a),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x43098c): { /* mov es, word ptr [0x6ff6] */ tick(s,UINT32_C(0x43098c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff6))&65535u)),16)); }
case UINT32_C(0x430990): { /* mov cl, byte ptr es:[0x3404] */ tick(s,UINT32_C(0x430990),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430995): { /* sub ch, ch */ tick(s,UINT32_C(0x430995),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x430997): { /* add ax, cx */ tick(s,UINT32_C(0x430997),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430999): { /* add ax, 0xd */ tick(s,UINT32_C(0x430999),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43099c): { /* push ax */ tick(s,UINT32_C(0x43099c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43099d): { /* push ds */ tick(s,UINT32_C(0x43099d),1); push(s,s->seg[3],16); }
case UINT32_C(0x43099e): { /* push 0x29fd */ tick(s,UINT32_C(0x43099e),3); push(s,UINT32_C(0x29fd),16); }
case UINT32_C(0x4309a1): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x4309a1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x4309a5): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x4309a5),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x4309aa): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x4309aa),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x4309af): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x4309af),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x9b4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4309b4): { /* add sp, 0xc */ tick(s,UINT32_C(0x4309b4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4309b7): { /* mov es, word ptr [0x6fee] */ tick(s,UINT32_C(0x4309b7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fee))&65535u)),16)); }
case UINT32_C(0x4309bb): { /* mov al, byte ptr es:[0x33fc] */ tick(s,UINT32_C(0x4309bb),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x33fc))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4309bf): { /* mov es, word ptr [0x6ff6] */ tick(s,UINT32_C(0x4309bf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff6))&65535u)),16)); }
case UINT32_C(0x4309c3): { /* add al, byte ptr es:[0x3404] */ tick(s,UINT32_C(0x4309c3),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4309c8): { /* add al, 0xd */ tick(s,UINT32_C(0x4309c8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4309ca): { /* mov byte ptr [bp - 0xca], al */ tick(s,UINT32_C(0x4309ca),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff36) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4309ce): { /* mov ax, word ptr [bp - 0xc0] */ tick(s,UINT32_C(0x4309ce),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff40) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4309d2): { /* lea cx, [bp - 0xbc] */ tick(s,UINT32_C(0x4309d2),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff44) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4309d6): { /* sub ax, cx */ tick(s,UINT32_C(0x4309d6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4309d8): { /* add byte ptr [bp - 0xca], al */ tick(s,UINT32_C(0x4309d8),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff36) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xffffff36) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x4309dc): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x4309dc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x4309e0): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x4309e0),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x4309e5): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x4309e5),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x4309ea): { /* push ss */ tick(s,UINT32_C(0x4309ea),1); push(s,s->seg[2],16); }
case UINT32_C(0x4309eb): { /* push cx */ tick(s,UINT32_C(0x4309eb),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4309ec): { /* lcall 0x290, 0x1582 */ tick(s,UINT32_C(0x4309ec),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1582);push(s,s->seg[CS],16);push(s,UINT32_C(0x9f1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4309f1): { /* add sp, 8 */ tick(s,UINT32_C(0x4309f1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4309f4): { /* les bx, ptr [bp - 0xa0] */ tick(s,UINT32_C(0x4309f4),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff60) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4309f8): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x4309f8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4309fb): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x4309fb),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4309ff): { /* mov word ptr [bp - 0x92], ax */ tick(s,UINT32_C(0x4309ff),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430a03): { /* mov word ptr [bp - 0x90], dx */ tick(s,UINT32_C(0x430a03),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430a07): { /* jmp 0x43081f */ tick(s,UINT32_C(0x430a07),3); s->ip=(sb(s,CS)+((UINT32_C(0x43081f))&65535u));return; }
case UINT32_C(0x430a0a): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430a0a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430a0e): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x430a0e),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x430a13): { /* dec word ptr es:[bx + 4] */ tick(s,UINT32_C(0x430a13),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x430a17): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430a17),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430a1b): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x430a1b),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x430a20): { /* cmp word ptr es:[bx + 4], 0 */ tick(s,UINT32_C(0x430a20),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x430a25): { /* jl 0x430a3c */ tick(s,UINT32_C(0x430a25),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x430a3c))&65535u));return;} }
case UINT32_C(0x430a27): { /* les bx, ptr es:[bx] */ tick(s,UINT32_C(0x430a27),3); uint32_t a=(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x430a2a): { /* mov byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x430a2a),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x430a2e): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430a2e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430a32): { /* les bx, ptr es:[0x28d4] */ tick(s,UINT32_C(0x430a32),5); uint32_t a=(sb(s,0)+((UINT32_C(0x28d4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x430a37): { /* inc word ptr es:[bx] */ tick(s,UINT32_C(0x430a37),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x430a3a): { /* jmp 0x430a50 */ if(rd(s,UINT32_C(0x430a3a),16)==0x9090){record_tick(s,UINT32_C(0x430a3a));record_tick(s,UINT32_C(0x430a3b));s->ip=UINT32_C(0x430a3c);return;}tick(s,UINT32_C(0x430a3a),2); s->ip=(sb(s,CS)+((UINT32_C(0x430a50))&65535u));return; }
case UINT32_C(0x430a3c): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430a3c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430a40): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x430a40),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x430a45): { /* push bx */ tick(s,UINT32_C(0x430a45),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430a46): { /* push 0xa */ tick(s,UINT32_C(0x430a46),2); push(s,UINT32_C(0xa),16); }
case UINT32_C(0x430a48): { /* lcall 0x290, 0xe26 */ tick(s,UINT32_C(0x430a48),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xe26);push(s,s->seg[CS],16);push(s,UINT32_C(0xa4d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x430a4d): { /* add sp, 6 */ tick(s,UINT32_C(0x430a4d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a50): { /* push word ptr [bp - 0xc2] */ tick(s,UINT32_C(0x430a50),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff3e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x430a54): { /* push word ptr [bp - 0xc4] */ tick(s,UINT32_C(0x430a54),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff3c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x430a58): { /* lcall 0x210, 0xc60 */ tick(s,UINT32_C(0x430a58),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0xc60);push(s,s->seg[CS],16);push(s,UINT32_C(0xa5d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x430a5d): { /* add sp, 4 */ tick(s,UINT32_C(0x430a5d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a60): { /* mov word ptr [bp - 0xc4], ax */ tick(s,UINT32_C(0x430a60),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff3c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430a64): { /* mov word ptr [bp - 0xc2], dx */ tick(s,UINT32_C(0x430a64),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff3e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430a68): { /* jmp 0x430195 */ tick(s,UINT32_C(0x430a68),3); s->ip=(sb(s,CS)+((UINT32_C(0x430195))&65535u));return; }
case UINT32_C(0x430a6b): { /* nop  */ tick(s,UINT32_C(0x430a6b),1);  }
case UINT32_C(0x430a6c): { /* pop ds */ tick(s,UINT32_C(0x430a6c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x430a6d): { /* pop si */ tick(s,UINT32_C(0x430a6d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a6e): { /* pop di */ tick(s,UINT32_C(0x430a6e),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a6f): { /* leave  */ tick(s,UINT32_C(0x430a6f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a70): { /* retf  */ tick(s,UINT32_C(0x430a70),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430a71): { /* nop  */ tick(s,UINT32_C(0x430a71),1);  }
case UINT32_C(0x430a72): { /* enter 2, 0 */ tick(s,UINT32_C(0x430a72),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x430a76): { /* push ds */ tick(s,UINT32_C(0x430a76),1); push(s,s->seg[3],16); }
case UINT32_C(0x430a77): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x430a77),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a7a): { /* mov ds, ax */ tick(s,UINT32_C(0x430a7a),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x430a7c): { /* mov es, word ptr [0x7002] */ tick(s,UINT32_C(0x430a7c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7002))&65535u)),16)); }
case UINT32_C(0x430a80): { /* cmp byte ptr es:[0x3414], 0 */ tick(s,UINT32_C(0x430a80),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3414))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x430a86): { /* jne 0x430a8c */ tick(s,UINT32_C(0x430a86),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430a8c))&65535u));return;} }
case UINT32_C(0x430a88): { /* pop ds */ tick(s,UINT32_C(0x430a88),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x430a89): { /* leave  */ tick(s,UINT32_C(0x430a89),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a8a): { /* retf  */ tick(s,UINT32_C(0x430a8a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430a8b): { /* nop  */ tick(s,UINT32_C(0x430a8b),1);  }
case UINT32_C(0x430a8c): { /* mov es, word ptr [0x6ffc] */ tick(s,UINT32_C(0x430a8c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ffc))&65535u)),16)); }
case UINT32_C(0x430a90): { /* mov word ptr es:[0x3440], 1 */ tick(s,UINT32_C(0x430a90),7); wr(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x430a97): { /* mov es, word ptr [0x7004] */ tick(s,UINT32_C(0x430a97),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7004))&65535u)),16)); }
case UINT32_C(0x430a9b): { /* inc word ptr es:[0x343e] */ tick(s,UINT32_C(0x430a9b),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x343e))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x343e))&65535u)),v,16); }
case UINT32_C(0x430aa0): { /* cmp byte ptr [0x2a84], 0 */ tick(s,UINT32_C(0x430aa0),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2a84))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x430aa5): { /* jne 0x430ac1 */ tick(s,UINT32_C(0x430aa5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430ac1))&65535u));return;} }
case UINT32_C(0x430aa7): { /* push ds */ tick(s,UINT32_C(0x430aa7),1); push(s,s->seg[3],16); }
case UINT32_C(0x430aa8): { /* push 0x2a01 */ tick(s,UINT32_C(0x430aa8),3); push(s,UINT32_C(0x2a01),16); }
case UINT32_C(0x430aab): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430aab),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430aaf): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x430aaf),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x430ab4): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x430ab4),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x430ab9): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x430ab9),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0xabe),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x430abe): { /* add sp, 8 */ tick(s,UINT32_C(0x430abe),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ac1): { /* mov byte ptr [0x2a84], 0 */ tick(s,UINT32_C(0x430ac1),5); wr(s,(sb(s,3)+((UINT32_C(0x2a84))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x430ac6): { /* mov es, word ptr [0x7006] */ tick(s,UINT32_C(0x430ac6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7006))&65535u)),16)); }
case UINT32_C(0x430aca): { /* cmp word ptr es:[0x33c6], 0 */ tick(s,UINT32_C(0x430aca),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33c6))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x430ad0): { /* jne 0x430b2c */ tick(s,UINT32_C(0x430ad0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430b2c))&65535u));return;} }
case UINT32_C(0x430ad2): { /* push ds */ tick(s,UINT32_C(0x430ad2),1); push(s,s->seg[3],16); }
case UINT32_C(0x430ad3): { /* push 0x2a03 */ tick(s,UINT32_C(0x430ad3),3); push(s,UINT32_C(0x2a03),16); }
case UINT32_C(0x430ad6): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430ad6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430ada): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x430ada),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x430adf): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x430adf),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x430ae4): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x430ae4),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0xae9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x430ae9): { /* add sp, 8 */ tick(s,UINT32_C(0x430ae9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430aec): { /* push 0x338 */ tick(s,UINT32_C(0x430aec),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x430aef): { /* push 0x3606 */ tick(s,UINT32_C(0x430aef),3); push(s,UINT32_C(0x3606),16); }
case UINT32_C(0x430af2): { /* mov es, word ptr [0x7004] */ tick(s,UINT32_C(0x430af2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7004))&65535u)),16)); }
case UINT32_C(0x430af6): { /* push word ptr es:[0x343e] */ tick(s,UINT32_C(0x430af6),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x343e))&65535u)),16),16); }
case UINT32_C(0x430afb): { /* mov es, word ptr [0x7008] */ tick(s,UINT32_C(0x430afb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7008))&65535u)),16)); }
case UINT32_C(0x430aff): { /* push word ptr es:[0x349c] */ tick(s,UINT32_C(0x430aff),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x349c))&65535u)),16),16); }
case UINT32_C(0x430b04): { /* push word ptr es:[0x349a] */ tick(s,UINT32_C(0x430b04),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x349a))&65535u)),16),16); }
case UINT32_C(0x430b09): { /* push 0x338 */ tick(s,UINT32_C(0x430b09),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x430b0c): { /* push 0x3488 */ tick(s,UINT32_C(0x430b0c),3); push(s,UINT32_C(0x3488),16); }
case UINT32_C(0x430b0f): { /* push ds */ tick(s,UINT32_C(0x430b0f),1); push(s,s->seg[3],16); }
case UINT32_C(0x430b10): { /* push 0x2a1c */ tick(s,UINT32_C(0x430b10),3); push(s,UINT32_C(0x2a1c),16); }
case UINT32_C(0x430b13): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430b13),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430b17): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x430b17),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x430b1c): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x430b1c),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x430b21): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x430b21),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0xb26),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x430b26): { /* add sp, 0x16 */ tick(s,UINT32_C(0x430b26),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b29): { /* jmp 0x430b83 */ if(rd(s,UINT32_C(0x430b29),16)==0x9090){record_tick(s,UINT32_C(0x430b29));record_tick(s,UINT32_C(0x430b2a));s->ip=UINT32_C(0x430b2b);return;}tick(s,UINT32_C(0x430b29),2); s->ip=(sb(s,CS)+((UINT32_C(0x430b83))&65535u));return; }
case UINT32_C(0x430b2b): { /* nop  */ tick(s,UINT32_C(0x430b2b),1);  }
case UINT32_C(0x430b2c): { /* push ds */ tick(s,UINT32_C(0x430b2c),1); push(s,s->seg[3],16); }
case UINT32_C(0x430b2d): { /* push 0x2a41 */ tick(s,UINT32_C(0x430b2d),3); push(s,UINT32_C(0x2a41),16); }
case UINT32_C(0x430b30): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430b30),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430b34): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x430b34),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x430b39): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x430b39),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x430b3e): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x430b3e),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0xb43),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x430b43): { /* add sp, 8 */ tick(s,UINT32_C(0x430b43),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b46): { /* push 0x338 */ tick(s,UINT32_C(0x430b46),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x430b49): { /* push 0x3606 */ tick(s,UINT32_C(0x430b49),3); push(s,UINT32_C(0x3606),16); }
case UINT32_C(0x430b4c): { /* mov es, word ptr [0x7008] */ tick(s,UINT32_C(0x430b4c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7008))&65535u)),16)); }
case UINT32_C(0x430b50): { /* push word ptr es:[0x349c] */ tick(s,UINT32_C(0x430b50),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x349c))&65535u)),16),16); }
case UINT32_C(0x430b55): { /* push word ptr es:[0x349a] */ tick(s,UINT32_C(0x430b55),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x349a))&65535u)),16),16); }
case UINT32_C(0x430b5a): { /* mov es, word ptr [0x7004] */ tick(s,UINT32_C(0x430b5a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7004))&65535u)),16)); }
case UINT32_C(0x430b5e): { /* push word ptr es:[0x343e] */ tick(s,UINT32_C(0x430b5e),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x343e))&65535u)),16),16); }
case UINT32_C(0x430b63): { /* push 0x338 */ tick(s,UINT32_C(0x430b63),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x430b66): { /* push 0x2d12 */ tick(s,UINT32_C(0x430b66),3); push(s,UINT32_C(0x2d12),16); }
case UINT32_C(0x430b69): { /* push ds */ tick(s,UINT32_C(0x430b69),1); push(s,s->seg[3],16); }
case UINT32_C(0x430b6a): { /* push 0x2a4e */ tick(s,UINT32_C(0x430b6a),3); push(s,UINT32_C(0x2a4e),16); }
case UINT32_C(0x430b6d): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430b6d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430b71): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x430b71),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x430b76): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x430b76),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x430b7b): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x430b7b),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0xb80),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x430b80): { /* add sp, 0x16 */ tick(s,UINT32_C(0x430b80),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b83): { /* mov es, word ptr [0x6ffc] */ tick(s,UINT32_C(0x430b83),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ffc))&65535u)),16)); }
case UINT32_C(0x430b87): { /* add word ptr es:[0x3440], 3 */ tick(s,UINT32_C(0x430b87),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),16),b=UINT32_C(0x3),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),v,16); }
case UINT32_C(0x430b8d): { /* mov es, word ptr [0x6ff0] */ tick(s,UINT32_C(0x430b8d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff0))&65535u)),16)); }
case UINT32_C(0x430b91): { /* cmp byte ptr es:[0x343c], 0 */ tick(s,UINT32_C(0x430b91),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x343c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x430b97): { /* je 0x430b9c */ tick(s,UINT32_C(0x430b97),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430b9c))&65535u));return;} }
case UINT32_C(0x430b99): { /* pop ds */ tick(s,UINT32_C(0x430b99),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x430b9a): { /* leave  */ tick(s,UINT32_C(0x430b9a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b9b): { /* retf  */ tick(s,UINT32_C(0x430b9b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430b9c): { /* cmp byte ptr [0x2a83], 0 */ tick(s,UINT32_C(0x430b9c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2a83))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x430ba1): { /* je 0x430bd1 */ tick(s,UINT32_C(0x430ba1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430bd1))&65535u));return;} }
case UINT32_C(0x430ba3): { /* push 0x338 */ tick(s,UINT32_C(0x430ba3),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x430ba6): { /* push 0x2d96 */ tick(s,UINT32_C(0x430ba6),3); push(s,UINT32_C(0x2d96),16); }
case UINT32_C(0x430ba9): { /* push ds */ tick(s,UINT32_C(0x430ba9),1); push(s,s->seg[3],16); }
case UINT32_C(0x430baa): { /* push 0x2a62 */ tick(s,UINT32_C(0x430baa),3); push(s,UINT32_C(0x2a62),16); }
case UINT32_C(0x430bad): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430bad),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430bb1): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x430bb1),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x430bb6): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x430bb6),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x430bbb): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x430bbb),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0xbc0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x430bc0): { /* add sp, 0xc */ tick(s,UINT32_C(0x430bc0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430bc3): { /* mov es, word ptr [0x6ffc] */ tick(s,UINT32_C(0x430bc3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ffc))&65535u)),16)); }
case UINT32_C(0x430bc7): { /* inc word ptr es:[0x3440] */ tick(s,UINT32_C(0x430bc7),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),v,16); }
case UINT32_C(0x430bcc): { /* mov byte ptr [0x2a83], 0 */ tick(s,UINT32_C(0x430bcc),5); wr(s,(sb(s,3)+((UINT32_C(0x2a83))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x430bd1): { /* push 0x340 */ tick(s,UINT32_C(0x430bd1),3); push(s,UINT32_C(0x340),16); }
case UINT32_C(0x430bd4): { /* push 0x33de */ tick(s,UINT32_C(0x430bd4),3); push(s,UINT32_C(0x33de),16); }
case UINT32_C(0x430bd7): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x430bd7),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0xbdc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x430bdc): { /* add sp, 4 */ tick(s,UINT32_C(0x430bdc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430bdf): { /* mov bx, ax */ tick(s,UINT32_C(0x430bdf),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430be1): { /* sub bx, 0xd */ tick(s,UINT32_C(0x430be1),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430be4): { /* mov word ptr [bp - 2], bx */ tick(s,UINT32_C(0x430be4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430be7): { /* mov es, word ptr [0x700a] */ tick(s,UINT32_C(0x430be7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x700a))&65535u)),16)); }
case UINT32_C(0x430beb): { /* mov byte ptr es:[bx + 0x33de], 0 */ tick(s,UINT32_C(0x430beb),6); wr(s,(sb(s,0)+((UINT32_C(0x33de) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x430bf1): { /* mov es, word ptr [0x6ff4] */ tick(s,UINT32_C(0x430bf1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ff4))&65535u)),16)); }
case UINT32_C(0x430bf5): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x430bf5),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x430bfa): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x430bfa),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x430bff): { /* push 0x340 */ tick(s,UINT32_C(0x430bff),3); push(s,UINT32_C(0x340),16); }
case UINT32_C(0x430c02): { /* push 0x33de */ tick(s,UINT32_C(0x430c02),3); push(s,UINT32_C(0x33de),16); }
case UINT32_C(0x430c05): { /* push ds */ tick(s,UINT32_C(0x430c05),1); push(s,s->seg[3],16); }
case UINT32_C(0x430c06): { /* push 0x2a74 */ tick(s,UINT32_C(0x430c06),3); push(s,UINT32_C(0x2a74),16); }
case UINT32_C(0x430c09): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x430c09),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x430c0e): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x430c0e),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x430c13): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x430c13),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0xc18),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x430c18): { /* add sp, 0x10 */ tick(s,UINT32_C(0x430c18),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c1b): { /* mov es, word ptr [0x6ffc] */ tick(s,UINT32_C(0x430c1b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ffc))&65535u)),16)); }
case UINT32_C(0x430c1f): { /* inc word ptr es:[0x3440] */ tick(s,UINT32_C(0x430c1f),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),v,16); }
case UINT32_C(0x430c24): { /* mov es, word ptr [0x700a] */ tick(s,UINT32_C(0x430c24),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x700a))&65535u)),16)); }
case UINT32_C(0x430c28): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x430c28),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c2b): { /* mov byte ptr es:[bx + 0x33de], 0x20 */ tick(s,UINT32_C(0x430c2b),6); wr(s,(sb(s,0)+((UINT32_C(0x33de) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x430c31): { /* pop ds */ tick(s,UINT32_C(0x430c31),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x430c32): { /* leave  */ tick(s,UINT32_C(0x430c32),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c33): { /* retf  */ tick(s,UINT32_C(0x430c33),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430c34): { /* push bp */ tick(s,UINT32_C(0x430c34),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430c35): { /* mov bp, sp */ tick(s,UINT32_C(0x430c35),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c37): { /* push ds */ tick(s,UINT32_C(0x430c37),1); push(s,s->seg[3],16); }
case UINT32_C(0x430c38): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x430c38),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c3b): { /* mov ds, ax */ tick(s,UINT32_C(0x430c3b),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x430c3d): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x430c3d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x430c40);return;
default: fail(s,"untranslated instruction address"); }}
