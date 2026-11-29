static void page_4c0(CPU *s) { switch(s->ip) {
case UINT32_C(0x4c0004): { /* push ds */ tick(s,UINT32_C(0x4c0004),1); push(s,s->seg[3],16); }
case UINT32_C(0x4c0005): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x4c0005),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4c0008): { /* mov ds, ax */ tick(s,UINT32_C(0x4c0008),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4c000a): { /* push ds */ tick(s,UINT32_C(0x4c000a),1); push(s,s->seg[3],16); }
case UINT32_C(0x4c000b): { /* push 0x5e14 */ tick(s,UINT32_C(0x4c000b),3); push(s,UINT32_C(0x5e14),16); }
case UINT32_C(0x4c000e): { /* push 0x338 */ tick(s,UINT32_C(0x4c000e),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x4c0011): { /* push 0xa0 */ tick(s,UINT32_C(0x4c0011),3); push(s,UINT32_C(0xa0),16); }
case UINT32_C(0x4c0014): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x4c0014),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x19),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4c0019): { /* add sp, 8 */ tick(s,UINT32_C(0x4c0019),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4c001c): { /* push ds */ tick(s,UINT32_C(0x4c001c),1); push(s,s->seg[3],16); }
case UINT32_C(0x4c001d): { /* push 0x5e19 */ tick(s,UINT32_C(0x4c001d),3); push(s,UINT32_C(0x5e19),16); }
case UINT32_C(0x4c0020): { /* push 0x338 */ tick(s,UINT32_C(0x4c0020),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x4c0023): { /* push 0x3488 */ tick(s,UINT32_C(0x4c0023),3); push(s,UINT32_C(0x3488),16); }
case UINT32_C(0x4c0026): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x4c0026),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x2b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4c002b): { /* add sp, 8 */ tick(s,UINT32_C(0x4c002b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4c002e): { /* pop ds */ tick(s,UINT32_C(0x4c002e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4c002f): { /* retf  */ tick(s,UINT32_C(0x4c002f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4c0030): { /* enter 0, 0 */ tick(s,UINT32_C(0x4c0030),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
case UINT32_C(0x4c0034): { /* push di */ tick(s,UINT32_C(0x4c0034),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4c0035): { /* push si */ tick(s,UINT32_C(0x4c0035),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4c0036): { /* push 0xa */ tick(s,UINT32_C(0x4c0036),2); push(s,UINT32_C(0xa),16); }
case UINT32_C(0x4c0038): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4c0038),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4c003b): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4c003b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4c003e): { /* les bx, ptr [bp] */ tick(s,UINT32_C(0x4c003e),3); uint32_t a=(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x4c0041);return;
default: fail(s,"untranslated instruction address"); }}
