static void page_2b0(CPU *s) { switch(s->ip) {
case UINT32_C(0x2b0006): { /* mov word ptr [0xcaa4], 0x982 */ tick(s,UINT32_C(0x2b0006),6); wr(s,(sb(s,3)+((UINT32_C(0xffffcaa4))&65535u)),UINT32_C(0x982),16); }
case UINT32_C(0x2b000c): { /* mov word ptr [0xc834], 0x989 */ tick(s,UINT32_C(0x2b000c),6); wr(s,(sb(s,3)+((UINT32_C(0xffffc834))&65535u)),UINT32_C(0x989),16); }
case UINT32_C(0x2b0012): { /* mov word ptr [0xcf82], 0x98e */ tick(s,UINT32_C(0x2b0012),6); wr(s,(sb(s,3)+((UINT32_C(0xffffcf82))&65535u)),UINT32_C(0x98e),16); }
case UINT32_C(0x2b0018): { /* mov word ptr [0xc840], 0x993 */ tick(s,UINT32_C(0x2b0018),6); wr(s,(sb(s,3)+((UINT32_C(0xffffc840))&65535u)),UINT32_C(0x993),16); }
case UINT32_C(0x2b001e): { /* retf  */ tick(s,UINT32_C(0x2b001e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2b001f): { /* nop  */ tick(s,UINT32_C(0x2b001f),1);  }
case UINT32_C(0x2b0020): { /* enter 0x88, 0 */ tick(s,UINT32_C(0x2b0020),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-136); }
case UINT32_C(0x2b0024): { /* push 0x1f40 */ tick(s,UINT32_C(0x2b0024),3); push(s,UINT32_C(0x1f40),16); }
case UINT32_C(0x2b0027): { /* lcall 0x220, 0x2e */ tick(s,UINT32_C(0x2b0027),5); uint32_t selector=UINT32_C(0x220),offset=UINT32_C(0x2e);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2b002c): { /* add sp, 2 */ tick(s,UINT32_C(0x2b002c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b002f): { /* mov word ptr [bx + si], ax */ tick(s,UINT32_C(0x2b002f),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x2b0031);return;
default: fail(s,"untranslated instruction address"); }}
