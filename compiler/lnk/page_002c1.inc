static void page_2c1(CPU *s) { switch(s->ip) {
case UINT32_C(0x2c1000): { /* pop si */ tick(s,UINT32_C(0x2c1000),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c1001): { /* pop di */ tick(s,UINT32_C(0x2c1001),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c1002): { /* leave  */ tick(s,UINT32_C(0x2c1002),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c1003): { /* retf 4 */ tick(s,UINT32_C(0x2c1003),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x2c1006): { /* push bp */ tick(s,UINT32_C(0x2c1006),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c1007): { /* mov bp, sp */ tick(s,UINT32_C(0x2c1007),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c1009): { /* push bx */ tick(s,UINT32_C(0x2c1009),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c100a): { /* push si */ tick(s,UINT32_C(0x2c100a),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c100b): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x2c100b),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c100e): { /* cmp byte ptr [bx], 0 */ tick(s,UINT32_C(0x2c100e),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c1011): { /* je 0x2c102a */ tick(s,UINT32_C(0x2c1011),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c102a))&65535u));return;} }
case UINT32_C(0x2c1013): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x2c1013),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c1015): { /* cwde  */ tick(s,UINT32_C(0x2c1015),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c1016): { /* mov si, ax */ tick(s,UINT32_C(0x2c1016),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c1018): { /* test byte ptr [si + 0x4147], 2 */ tick(s,UINT32_C(0x2c1018),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c101d): { /* je 0x2c1024 */ tick(s,UINT32_C(0x2c101d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c1024))&65535u));return;} }
case UINT32_C(0x2c101f): { /* sub byte ptr [bx], 0x20 */ tick(s,UINT32_C(0x2c101f),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2c1022): { /* jmp 0x2c1024 */ if(rd(s,UINT32_C(0x2c1022),16)==0x9090){record_tick(s,UINT32_C(0x2c1022));record_tick(s,UINT32_C(0x2c1023));s->ip=UINT32_C(0x2c1024);return;}tick(s,UINT32_C(0x2c1022),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c1024))&65535u));return; }
case UINT32_C(0x2c1024): { /* inc word ptr [bp - 2] */ tick(s,UINT32_C(0x2c1024),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2c1027): { /* jmp 0x2c100b */ if(rd(s,UINT32_C(0x2c1027),16)==0x9090){record_tick(s,UINT32_C(0x2c1027));record_tick(s,UINT32_C(0x2c1028));s->ip=UINT32_C(0x2c1029);return;}tick(s,UINT32_C(0x2c1027),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c100b))&65535u));return; }
case UINT32_C(0x2c1029): { /* nop  */ tick(s,UINT32_C(0x2c1029),1);  }
case UINT32_C(0x2c102a): { /* pop si */ tick(s,UINT32_C(0x2c102a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c102b): { /* leave  */ tick(s,UINT32_C(0x2c102b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c102c): { /* retf  */ tick(s,UINT32_C(0x2c102c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c102d): { /* nop  */ tick(s,UINT32_C(0x2c102d),1);  }
case UINT32_C(0x2c102e): { /* enter 4, 0 */ tick(s,UINT32_C(0x2c102e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
s->ip=UINT32_C(0x2c1032);return;
default: fail(s,"untranslated instruction address"); }}
