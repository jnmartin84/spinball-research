static void page_3e0(CPU *s) { switch(s->ip) {
case UINT32_C(0x3e0001): { /* pop ds */ tick(s,UINT32_C(0x3e0001),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3e0002): { /* pop si */ tick(s,UINT32_C(0x3e0002),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0003): { /* pop di */ tick(s,UINT32_C(0x3e0003),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0004): { /* leave  */ tick(s,UINT32_C(0x3e0004),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0005): { /* retf  */ tick(s,UINT32_C(0x3e0005),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3e0006): { /* push ds */ tick(s,UINT32_C(0x3e0006),1); push(s,s->seg[3],16); }
case UINT32_C(0x3e0007): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3e0007),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e000a): { /* mov ds, ax */ tick(s,UINT32_C(0x3e000a),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3e000c): { /* mov es, word ptr [0x6f56] */ tick(s,UINT32_C(0x3e000c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f56))&65535u)),16)); }
case UINT32_C(0x3e0010): { /* mov byte ptr es:[0x98], 1 */ tick(s,UINT32_C(0x3e0010),6); wr(s,(sb(s,0)+((UINT32_C(0x98))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3e0016): { /* mov es, word ptr [0x6f58] */ tick(s,UINT32_C(0x3e0016),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f58))&65535u)),16)); }
case UINT32_C(0x3e001a): { /* push word ptr es:[0x3600] */ tick(s,UINT32_C(0x3e001a),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3600))&65535u)),16),16); }
case UINT32_C(0x3e001f): { /* push word ptr es:[0x35fe] */ tick(s,UINT32_C(0x3e001f),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x35fe))&65535u)),16),16); }
case UINT32_C(0x3e0024): { /* push 0x460 */ tick(s,UINT32_C(0x3e0024),3); push(s,UINT32_C(0x460),16); }
case UINT32_C(0x3e0027): { /* push 0x338 */ tick(s,UINT32_C(0x3e0027),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3e002a): { /* push 0x490 */ tick(s,UINT32_C(0x3e002a),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3e002d): { /* lcall 0x290, 0x1508 */ tick(s,UINT32_C(0x3e002d),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1508);push(s,s->seg[CS],16);push(s,UINT32_C(0x32),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e0032): { /* add sp, 0xa */ tick(s,UINT32_C(0x3e0032),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0035): { /* or dx, ax */ tick(s,UINT32_C(0x3e0035),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0037): { /* jne 0x3e004b */ tick(s,UINT32_C(0x3e0037),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e004b))&65535u));return;} }
case UINT32_C(0x3e0039): { /* push ds */ tick(s,UINT32_C(0x3e0039),1); push(s,s->seg[3],16); }
case UINT32_C(0x3e003a): { /* push 0x289e */ tick(s,UINT32_C(0x3e003a),3); push(s,UINT32_C(0x289e),16); }
case UINT32_C(0x3e003d): { /* push 0x338 */ tick(s,UINT32_C(0x3e003d),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3e0040): { /* push 0x490 */ tick(s,UINT32_C(0x3e0040),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3e0043): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x3e0043),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x48),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e0048): { /* add sp, 8 */ tick(s,UINT32_C(0x3e0048),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e004b): { /* push 0x338 */ tick(s,UINT32_C(0x3e004b),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3e004e): { /* push 0x490 */ tick(s,UINT32_C(0x3e004e),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3e0051): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x3e0051),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0x56),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e0056): { /* add sp, 4 */ tick(s,UINT32_C(0x3e0056),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e0059): { /* lcall 0x178, 0x20d8 */ tick(s,UINT32_C(0x3e0059),5); uint32_t selector=UINT32_C(0x178),offset=UINT32_C(0x20d8);push(s,s->seg[CS],16);push(s,UINT32_C(0x5e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3e005e): { /* inc ax */ tick(s,UINT32_C(0x3e005e),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e005f): { /* jne 0x3e0016 */ tick(s,UINT32_C(0x3e005f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3e0016))&65535u));return;} }
case UINT32_C(0x3e0061): { /* pop ds */ tick(s,UINT32_C(0x3e0061),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3e0062): { /* retf  */ tick(s,UINT32_C(0x3e0062),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3e0063): { /* nop  */ tick(s,UINT32_C(0x3e0063),1);  }
case UINT32_C(0x3e0064): { /* push di */ tick(s,UINT32_C(0x3e0064),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0065): { /* push si */ tick(s,UINT32_C(0x3e0065),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e0066): { /* push ds */ tick(s,UINT32_C(0x3e0066),1); push(s,s->seg[3],16); }
case UINT32_C(0x3e0067): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3e0067),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e006a): { /* mov ds, ax */ tick(s,UINT32_C(0x3e006a),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3e006c): { /* lcall 0xd0, 0x384 */ tick(s,UINT32_C(0x3e006c),5); uint32_t selector=UINT32_C(0xd0),offset=UINT32_C(0x384);push(s,s->seg[CS],16);push(s,UINT32_C(0x71),16);far_transfer(s,selector,offset);return; }
default: fail(s,"untranslated instruction address"); }}
