static void page_400(CPU *s) { switch(s->ip) {
case UINT32_C(0x400001): { /* nop  */ tick(s,UINT32_C(0x400001),1);  }
case UINT32_C(0x400002): { /* enter 0x40, 0 */ tick(s,UINT32_C(0x400002),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-64); }
s->ip=UINT32_C(0x400006);return;
case UINT32_C(0x400003): { /* inc ax */ tick(s,UINT32_C(0x400003),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400004): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x400004),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x400006);return;
case UINT32_C(0x400005): { /* add byte ptr [bx + 0x56], dl */ tick(s,UINT32_C(0x400005),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x56) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x56) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x400008);return;
case UINT32_C(0x400006): { /* push di */ tick(s,UINT32_C(0x400006),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400007): { /* push si */ tick(s,UINT32_C(0x400007),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400008): { /* push ds */ tick(s,UINT32_C(0x400008),1); push(s,s->seg[3],16); }
case UINT32_C(0x400009): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x400009),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x40000c);return;
case UINT32_C(0x40000a): { /* inc ax */ tick(s,UINT32_C(0x40000a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40000b): { /* add cx, word ptr [bp - 0x3828] */ tick(s,UINT32_C(0x40000b),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffc7d8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x40000f);return;
case UINT32_C(0x40000c): { /* mov ds, ax */ tick(s,UINT32_C(0x40000c),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x40000e): { /* mov word ptr [bp - 2], 0x31 */ tick(s,UINT32_C(0x40000e),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x31),16); }
s->ip=UINT32_C(0x400013);return;
case UINT32_C(0x40000f): { /* inc si */ tick(s,UINT32_C(0x40000f),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x400010);return;
case UINT32_C(0x400013): { /* mov byte ptr [bp - 0xa], 1 */ tick(s,UINT32_C(0x400013),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x400017): { /* sub si, si */ tick(s,UINT32_C(0x400017),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400019): { /* mov word ptr [bp - 0x40], si */ tick(s,UINT32_C(0x400019),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x40001c);return;
case UINT32_C(0x40001b): { /* sar byte ptr [bx + 1], 0x2a */ tick(s,UINT32_C(0x40001b),5); uint32_t v=shift(s,2,rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),UINT32_C(0x2a),8);wr(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x400020);return;
case UINT32_C(0x40001c): { /* mov di, 1 */ tick(s,UINT32_C(0x40001c),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40001f): { /* sub al, al */ tick(s,UINT32_C(0x40001f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x400021);return;
case UINT32_C(0x400020): { /* ror byte ptr [bx + si - 0x5ba], 0x88 */ tick(s,UINT32_C(0x400020),5); uint32_t v=shift(s,4,rd(s,(sb(s,3)+((UINT32_C(0xfffffa46) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),UINT32_C(0x88),8);wr(s,(sb(s,3)+((UINT32_C(0xfffffa46) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x400025);return;
case UINT32_C(0x400021): { /* mov byte ptr [bp - 6], al */ tick(s,UINT32_C(0x400021),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x400024): { /* mov byte ptr [bp - 8], al */ tick(s,UINT32_C(0x400024),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
s->ip=UINT32_C(0x400027);return;
case UINT32_C(0x400025): { /* inc si */ tick(s,UINT32_C(0x400025),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400026): { /* clc  */ tick(s,UINT32_C(0x400026),1); s->flags&=~CF; }
case UINT32_C(0x400027): { /* mov byte ptr [bp - 0x3b], al */ tick(s,UINT32_C(0x400027),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc5) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x40002a): { /* cmp byte ptr [bp + 0xa], 0xb */ tick(s,UINT32_C(0x40002a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x40002e): { /* jne 0x40003e */ tick(s,UINT32_C(0x40002e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x40003e))&65535u));return;} }
case UINT32_C(0x400030): { /* push di */ tick(s,UINT32_C(0x400030),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400031): { /* lcall 0x1c8, 0x3a0 */ tick(s,UINT32_C(0x400031),5); uint32_t selector=UINT32_C(0x1c8),offset=UINT32_C(0x3a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x36),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x400036): { /* add sp, 2 */ tick(s,UINT32_C(0x400036),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400039): { /* mov byte ptr [bp - 4], al */ tick(s,UINT32_C(0x400039),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x40003c): { /* jmp 0x400044 */ if(rd(s,UINT32_C(0x40003c),16)==0x9090){record_tick(s,UINT32_C(0x40003c));record_tick(s,UINT32_C(0x40003d));s->ip=UINT32_C(0x40003e);return;}tick(s,UINT32_C(0x40003c),2); s->ip=(sb(s,CS)+((UINT32_C(0x400044))&65535u));return; }
case UINT32_C(0x40003e): { /* mov al, byte ptr [bp + 0xa] */ tick(s,UINT32_C(0x40003e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x400041): { /* mov byte ptr [bp - 4], al */ tick(s,UINT32_C(0x400041),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x400044): { /* cmp byte ptr [bp - 4], 5 */ tick(s,UINT32_C(0x400044),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x400048): { /* jne 0x400064 */ tick(s,UINT32_C(0x400048),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x400064))&65535u));return;} }
case UINT32_C(0x40004a): { /* inc si */ tick(s,UINT32_C(0x40004a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40004b): { /* mov bx, si */ tick(s,UINT32_C(0x40004b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40004d): { /* shl bx, 1 */ tick(s,UINT32_C(0x40004d),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40004f): { /* add bx, si */ tick(s,UINT32_C(0x40004f),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400051): { /* shl bx, 2 */ tick(s,UINT32_C(0x400051),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400054): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x400054),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400057): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x400057),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x40005a): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x40005a),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x40005e): { /* mov al, 1 */ tick(s,UINT32_C(0x40005e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x400060): { /* jmp 0x400866 */ tick(s,UINT32_C(0x400060),3); s->ip=(sb(s,CS)+((UINT32_C(0x400866))&65535u));return; }
case UINT32_C(0x400063): { /* nop  */ tick(s,UINT32_C(0x400063),1);  }
case UINT32_C(0x400064): { /* cmp word ptr [bp - 2], si */ tick(s,UINT32_C(0x400064),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x400067): { /* jg 0x400082 */ tick(s,UINT32_C(0x400067),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x400082))&65535u));return;} }
case UINT32_C(0x400069): { /* mov bx, si */ tick(s,UINT32_C(0x400069),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40006b): { /* shl bx, 1 */ tick(s,UINT32_C(0x40006b),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x40006d);return;
case UINT32_C(0x40006c): { /* jcxz 0x400071 */ tick(s,UINT32_C(0x40006c),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x400071))&65535u));return;} }
s->ip=UINT32_C(0x40006e);return;
case UINT32_C(0x40006d): { /* add bx, si */ tick(s,UINT32_C(0x40006d),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x40006f);return;
case UINT32_C(0x40006e): { /* faddp st(1) */ tick(s,UINT32_C(0x40006e),2); s->fp[(s->top+1)&7]=s->fp[(s->top+1)&7] + s->fp[s->top];fp_pop(s); }
s->ip=UINT32_C(0x400070);return;
case UINT32_C(0x40006f): { /* shl bx, 2 */ tick(s,UINT32_C(0x40006f),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x400072);return;
case UINT32_C(0x400070): { /* jcxz 0x400074 */ tick(s,UINT32_C(0x400070),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x400074))&65535u));return;} }
s->ip=UINT32_C(0x400072);return;
case UINT32_C(0x400071): { /* add al, byte ptr [bp + di] */ tick(s,UINT32_C(0x400071),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x400073);return;
case UINT32_C(0x400072): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x400072),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x400075);return;
case UINT32_C(0x400073): { /* pop si */ tick(s,UINT32_C(0x400073),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400074): { /* push es */ tick(s,UINT32_C(0x400074),1); push(s,s->seg[0],16); }
case UINT32_C(0x400075): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x400075),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x400078): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x400078),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x40007c): { /* mov al, 0x6c */ tick(s,UINT32_C(0x40007c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x6c)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40007e): { /* jmp 0x400866 */ tick(s,UINT32_C(0x40007e),3); s->ip=(sb(s,CS)+((UINT32_C(0x400866))&65535u));return; }
case UINT32_C(0x400081): { /* nop  */ tick(s,UINT32_C(0x400081),1);  }
case UINT32_C(0x400082): { /* mov al, byte ptr [bp - 4] */ tick(s,UINT32_C(0x400082),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x400085): { /* sub ah, ah */ tick(s,UINT32_C(0x400085),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x400087): { /* jmp 0x400818 */ tick(s,UINT32_C(0x400087),3); s->ip=(sb(s,CS)+((UINT32_C(0x400818))&65535u));return; }
case UINT32_C(0x40008a): { /* cmp byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x40008a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x40008e): { /* jne 0x4000aa */ tick(s,UINT32_C(0x40008e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4000aa))&65535u));return;} }
case UINT32_C(0x400090): { /* inc si */ tick(s,UINT32_C(0x400090),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400091): { /* mov bx, si */ tick(s,UINT32_C(0x400091),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400093): { /* shl bx, 1 */ tick(s,UINT32_C(0x400093),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400095): { /* add bx, si */ tick(s,UINT32_C(0x400095),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400097): { /* shl bx, 2 */ tick(s,UINT32_C(0x400097),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40009a): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x40009a),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40009d): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x40009d),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x4000a0): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x4000a0),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x4000a4): { /* mov al, 2 */ tick(s,UINT32_C(0x4000a4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4000a6): { /* jmp 0x400866 */ tick(s,UINT32_C(0x4000a6),3); s->ip=(sb(s,CS)+((UINT32_C(0x400866))&65535u));return; }
case UINT32_C(0x4000a9): { /* nop  */ tick(s,UINT32_C(0x4000a9),1);  }
case UINT32_C(0x4000aa): { /* inc si */ tick(s,UINT32_C(0x4000aa),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4000ab): { /* mov bx, si */ tick(s,UINT32_C(0x4000ab),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4000ad): { /* shl bx, 1 */ tick(s,UINT32_C(0x4000ad),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4000af): { /* add bx, si */ tick(s,UINT32_C(0x4000af),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4000b1): { /* shl bx, 2 */ tick(s,UINT32_C(0x4000b1),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4000b4): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x4000b4),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4000b7): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x4000b7),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x4000ba): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x4000ba),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4000be): { /* mov word ptr es:[bx + 2], 0 */ tick(s,UINT32_C(0x4000be),6); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4000c4): { /* mov ax, es */ tick(s,UINT32_C(0x4000c4),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4000c6): { /* mov es, word ptr [0x6fae] */ tick(s,UINT32_C(0x4000c6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fae))&65535u)),16)); }
case UINT32_C(0x4000ca): { /* mov cx, word ptr es:[0x1156] */ tick(s,UINT32_C(0x4000ca),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4000cf): { /* mov dx, word ptr es:[0x1158] */ tick(s,UINT32_C(0x4000cf),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4000d4): { /* mov es, ax */ tick(s,UINT32_C(0x4000d4),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4000d6): { /* mov word ptr es:[bx + 4], cx */ tick(s,UINT32_C(0x4000d6),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4000da): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x4000da),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4000de): { /* mov byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x4000de),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4000e2): { /* jmp 0x400854 */ tick(s,UINT32_C(0x4000e2),3); s->ip=(sb(s,CS)+((UINT32_C(0x400854))&65535u));return; }
case UINT32_C(0x4000e5): { /* nop  */ tick(s,UINT32_C(0x4000e5),1);  }
case UINT32_C(0x4000e6): { /* cmp byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x4000e6),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4000ea): { /* jne 0x400106 */ tick(s,UINT32_C(0x4000ea),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x400106))&65535u));return;} }
case UINT32_C(0x4000ec): { /* inc si */ tick(s,UINT32_C(0x4000ec),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4000ed): { /* mov bx, si */ tick(s,UINT32_C(0x4000ed),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4000ef): { /* shl bx, 1 */ tick(s,UINT32_C(0x4000ef),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4000f1): { /* add bx, si */ tick(s,UINT32_C(0x4000f1),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4000f3): { /* shl bx, 2 */ tick(s,UINT32_C(0x4000f3),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4000f6): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x4000f6),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4000f9): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x4000f9),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x4000fc): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x4000fc),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x400100): { /* mov al, 2 */ tick(s,UINT32_C(0x400100),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x400102): { /* jmp 0x400866 */ tick(s,UINT32_C(0x400102),3); s->ip=(sb(s,CS)+((UINT32_C(0x400866))&65535u));return; }
case UINT32_C(0x400105): { /* nop  */ tick(s,UINT32_C(0x400105),1);  }
case UINT32_C(0x400106): { /* inc si */ tick(s,UINT32_C(0x400106),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400107): { /* mov bx, si */ tick(s,UINT32_C(0x400107),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400109): { /* shl bx, 1 */ tick(s,UINT32_C(0x400109),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40010b): { /* add bx, si */ tick(s,UINT32_C(0x40010b),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40010d): { /* shl bx, 2 */ tick(s,UINT32_C(0x40010d),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400110): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x400110),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400113): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x400113),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x400116): { /* mov byte ptr es:[bx], 4 */ tick(s,UINT32_C(0x400116),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x4),8); }
case UINT32_C(0x40011a): { /* mov ax, es */ tick(s,UINT32_C(0x40011a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40011c): { /* mov es, word ptr [0x6fb0] */ tick(s,UINT32_C(0x40011c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fb0))&65535u)),16)); }
case UINT32_C(0x400120): { /* mov cl, byte ptr es:[0x28cc] */ tick(s,UINT32_C(0x400120),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28cc))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x400125): { /* sub ch, ch */ tick(s,UINT32_C(0x400125),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x400127): { /* mov es, ax */ tick(s,UINT32_C(0x400127),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x400129): { /* mov word ptr es:[bx + 2], cx */ tick(s,UINT32_C(0x400129),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40012d): { /* mov es, word ptr [0x6fae] */ tick(s,UINT32_C(0x40012d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fae))&65535u)),16)); }
case UINT32_C(0x400131): { /* mov cx, word ptr es:[0x1156] */ tick(s,UINT32_C(0x400131),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400136): { /* mov dx, word ptr es:[0x1158] */ tick(s,UINT32_C(0x400136),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40013b): { /* mov es, ax */ tick(s,UINT32_C(0x40013b),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x40013d): { /* mov word ptr es:[bx + 4], cx */ tick(s,UINT32_C(0x40013d),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400141): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x400141),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400145): { /* mov es, word ptr [0x6fb2] */ tick(s,UINT32_C(0x400145),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fb2))&65535u)),16)); }
case UINT32_C(0x400149): { /* mov cx, word ptr es:[0xac2] */ tick(s,UINT32_C(0x400149),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40014e): { /* mov dx, word ptr es:[0xac4] */ tick(s,UINT32_C(0x40014e),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400153): { /* mov es, ax */ tick(s,UINT32_C(0x400153),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x400155): { /* mov word ptr es:[bx + 8], cx */ tick(s,UINT32_C(0x400155),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400159): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x400159),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40015d): { /* mov byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x40015d),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x400161): { /* jmp 0x400854 */ tick(s,UINT32_C(0x400161),3); s->ip=(sb(s,CS)+((UINT32_C(0x400854))&65535u));return; }
case UINT32_C(0x400164): { /* cmp byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x400164),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x400168): { /* jne 0x400184 */ tick(s,UINT32_C(0x400168),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x400184))&65535u));return;} }
case UINT32_C(0x40016a): { /* inc si */ tick(s,UINT32_C(0x40016a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40016b): { /* mov bx, si */ tick(s,UINT32_C(0x40016b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40016d): { /* shl bx, 1 */ tick(s,UINT32_C(0x40016d),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40016f): { /* add bx, si */ tick(s,UINT32_C(0x40016f),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400171): { /* shl bx, 2 */ tick(s,UINT32_C(0x400171),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400174): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x400174),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400177): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x400177),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x40017a): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x40017a),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x40017e): { /* mov al, 2 */ tick(s,UINT32_C(0x40017e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x400180): { /* jmp 0x400866 */ tick(s,UINT32_C(0x400180),3); s->ip=(sb(s,CS)+((UINT32_C(0x400866))&65535u));return; }
case UINT32_C(0x400183): { /* nop  */ tick(s,UINT32_C(0x400183),1);  }
case UINT32_C(0x400184): { /* inc si */ tick(s,UINT32_C(0x400184),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400185): { /* mov bx, si */ tick(s,UINT32_C(0x400185),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400187): { /* shl bx, 1 */ tick(s,UINT32_C(0x400187),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400189): { /* add bx, si */ tick(s,UINT32_C(0x400189),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40018b): { /* shl bx, 2 */ tick(s,UINT32_C(0x40018b),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40018e): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x40018e),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400191): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x400191),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x400194): { /* mov byte ptr es:[bx], 3 */ tick(s,UINT32_C(0x400194),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x400198): { /* mov ax, es */ tick(s,UINT32_C(0x400198),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40019a): { /* mov es, word ptr [0x6fb0] */ tick(s,UINT32_C(0x40019a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fb0))&65535u)),16)); }
case UINT32_C(0x40019e): { /* mov cl, byte ptr es:[0x28cc] */ tick(s,UINT32_C(0x40019e),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28cc))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4001a3): { /* sub ch, ch */ tick(s,UINT32_C(0x4001a3),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4001a5): { /* mov es, ax */ tick(s,UINT32_C(0x4001a5),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4001a7): { /* mov word ptr es:[bx + 2], cx */ tick(s,UINT32_C(0x4001a7),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4001ab): { /* mov es, word ptr [0x6fae] */ tick(s,UINT32_C(0x4001ab),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fae))&65535u)),16)); }
case UINT32_C(0x4001af): { /* mov cx, word ptr es:[0x1156] */ tick(s,UINT32_C(0x4001af),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4001b4): { /* mov dx, word ptr es:[0x1158] */ tick(s,UINT32_C(0x4001b4),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4001b9): { /* mov es, ax */ tick(s,UINT32_C(0x4001b9),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4001bb): { /* mov word ptr es:[bx + 4], cx */ tick(s,UINT32_C(0x4001bb),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4001bf): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x4001bf),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4001c3): { /* mov byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x4001c3),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4001c7): { /* jmp 0x400854 */ tick(s,UINT32_C(0x4001c7),3); s->ip=(sb(s,CS)+((UINT32_C(0x400854))&65535u));return; }
case UINT32_C(0x4001ca): { /* cmp byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x4001ca),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4001ce): { /* jne 0x4001ea */ tick(s,UINT32_C(0x4001ce),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4001ea))&65535u));return;} }
case UINT32_C(0x4001d0): { /* inc si */ tick(s,UINT32_C(0x4001d0),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4001d1): { /* mov bx, si */ tick(s,UINT32_C(0x4001d1),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4001d3): { /* shl bx, 1 */ tick(s,UINT32_C(0x4001d3),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4001d5): { /* add bx, si */ tick(s,UINT32_C(0x4001d5),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4001d7): { /* shl bx, 2 */ tick(s,UINT32_C(0x4001d7),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4001da): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x4001da),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4001dd): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x4001dd),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x4001e0): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x4001e0),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x4001e4): { /* mov al, 2 */ tick(s,UINT32_C(0x4001e4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4001e6): { /* jmp 0x400866 */ tick(s,UINT32_C(0x4001e6),3); s->ip=(sb(s,CS)+((UINT32_C(0x400866))&65535u));return; }
case UINT32_C(0x4001e9): { /* nop  */ tick(s,UINT32_C(0x4001e9),1);  }
case UINT32_C(0x4001ea): { /* inc si */ tick(s,UINT32_C(0x4001ea),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4001eb): { /* mov bx, si */ tick(s,UINT32_C(0x4001eb),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4001ed): { /* shl bx, 1 */ tick(s,UINT32_C(0x4001ed),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4001ef): { /* add bx, si */ tick(s,UINT32_C(0x4001ef),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4001f1): { /* shl bx, 2 */ tick(s,UINT32_C(0x4001f1),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4001f4): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x4001f4),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4001f7): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x4001f7),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x4001fa): { /* mov byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x4001fa),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x4001fe): { /* mov ax, es */ tick(s,UINT32_C(0x4001fe),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400200): { /* mov es, word ptr [0x6fb0] */ tick(s,UINT32_C(0x400200),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fb0))&65535u)),16)); }
case UINT32_C(0x400204): { /* mov cl, byte ptr es:[0x28cc] */ tick(s,UINT32_C(0x400204),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28cc))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x400209): { /* sub ch, ch */ tick(s,UINT32_C(0x400209),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x40020b): { /* mov es, ax */ tick(s,UINT32_C(0x40020b),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x40020d): { /* mov word ptr es:[bx + 2], cx */ tick(s,UINT32_C(0x40020d),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400211): { /* mov es, word ptr [0x6fae] */ tick(s,UINT32_C(0x400211),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fae))&65535u)),16)); }
case UINT32_C(0x400215): { /* mov cx, word ptr es:[0x1156] */ tick(s,UINT32_C(0x400215),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40021a): { /* mov dx, word ptr es:[0x1158] */ tick(s,UINT32_C(0x40021a),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40021f): { /* mov es, ax */ tick(s,UINT32_C(0x40021f),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x400221): { /* mov word ptr es:[bx + 4], cx */ tick(s,UINT32_C(0x400221),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400225): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x400225),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400229): { /* mov byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x400229),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x40022d): { /* jmp 0x400854 */ tick(s,UINT32_C(0x40022d),3); s->ip=(sb(s,CS)+((UINT32_C(0x400854))&65535u));return; }
case UINT32_C(0x400230): { /* cmp byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x400230),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x400234): { /* jne 0x400250 */ tick(s,UINT32_C(0x400234),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x400250))&65535u));return;} }
case UINT32_C(0x400236): { /* inc si */ tick(s,UINT32_C(0x400236),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400237): { /* mov bx, si */ tick(s,UINT32_C(0x400237),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400239): { /* shl bx, 1 */ tick(s,UINT32_C(0x400239),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40023b): { /* add bx, si */ tick(s,UINT32_C(0x40023b),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40023d): { /* shl bx, 2 */ tick(s,UINT32_C(0x40023d),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400240): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x400240),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400243): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x400243),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x400246): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x400246),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x40024a): { /* mov al, 2 */ tick(s,UINT32_C(0x40024a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40024c): { /* jmp 0x400866 */ tick(s,UINT32_C(0x40024c),3); s->ip=(sb(s,CS)+((UINT32_C(0x400866))&65535u));return; }
case UINT32_C(0x40024f): { /* nop  */ tick(s,UINT32_C(0x40024f),1);  }
case UINT32_C(0x400250): { /* inc si */ tick(s,UINT32_C(0x400250),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400251): { /* mov bx, si */ tick(s,UINT32_C(0x400251),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400253): { /* shl bx, 1 */ tick(s,UINT32_C(0x400253),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400255): { /* add bx, si */ tick(s,UINT32_C(0x400255),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400257): { /* shl bx, 2 */ tick(s,UINT32_C(0x400257),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40025a): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x40025a),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40025d): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x40025d),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x400260): { /* mov byte ptr es:[bx], 2 */ tick(s,UINT32_C(0x400260),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x400264): { /* mov ax, es */ tick(s,UINT32_C(0x400264),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400266): { /* mov es, word ptr [0x6fb0] */ tick(s,UINT32_C(0x400266),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fb0))&65535u)),16)); }
case UINT32_C(0x40026a): { /* mov cl, byte ptr es:[0x28cc] */ tick(s,UINT32_C(0x40026a),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28cc))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40026f): { /* sub ch, ch */ tick(s,UINT32_C(0x40026f),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x400271): { /* mov es, ax */ tick(s,UINT32_C(0x400271),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x400273): { /* mov word ptr es:[bx + 2], cx */ tick(s,UINT32_C(0x400273),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400277): { /* mov es, word ptr [0x6fae] */ tick(s,UINT32_C(0x400277),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fae))&65535u)),16)); }
case UINT32_C(0x40027b): { /* mov cx, word ptr es:[0x1156] */ tick(s,UINT32_C(0x40027b),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400280): { /* mov dx, word ptr es:[0x1158] */ tick(s,UINT32_C(0x400280),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400285): { /* mov es, ax */ tick(s,UINT32_C(0x400285),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x400287): { /* mov word ptr es:[bx + 4], cx */ tick(s,UINT32_C(0x400287),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40028b): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x40028b),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40028f): { /* mov byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x40028f),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x400293): { /* jmp 0x400854 */ tick(s,UINT32_C(0x400293),3); s->ip=(sb(s,CS)+((UINT32_C(0x400854))&65535u));return; }
case UINT32_C(0x400296): { /* cmp byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x400296),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x40029a): { /* jne 0x4002b6 */ tick(s,UINT32_C(0x40029a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4002b6))&65535u));return;} }
case UINT32_C(0x40029c): { /* inc si */ tick(s,UINT32_C(0x40029c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40029d): { /* mov bx, si */ tick(s,UINT32_C(0x40029d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40029f): { /* shl bx, 1 */ tick(s,UINT32_C(0x40029f),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4002a1): { /* add bx, si */ tick(s,UINT32_C(0x4002a1),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4002a3): { /* shl bx, 2 */ tick(s,UINT32_C(0x4002a3),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4002a6): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x4002a6),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4002a9): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x4002a9),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x4002ac): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x4002ac),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x4002b0): { /* mov al, 2 */ tick(s,UINT32_C(0x4002b0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4002b2): { /* jmp 0x400866 */ tick(s,UINT32_C(0x4002b2),3); s->ip=(sb(s,CS)+((UINT32_C(0x400866))&65535u));return; }
case UINT32_C(0x4002b5): { /* nop  */ tick(s,UINT32_C(0x4002b5),1);  }
case UINT32_C(0x4002b6): { /* inc si */ tick(s,UINT32_C(0x4002b6),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4002b7): { /* mov bx, si */ tick(s,UINT32_C(0x4002b7),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4002b9): { /* shl bx, 1 */ tick(s,UINT32_C(0x4002b9),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4002bb): { /* add bx, si */ tick(s,UINT32_C(0x4002bb),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4002bd): { /* shl bx, 2 */ tick(s,UINT32_C(0x4002bd),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4002c0): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x4002c0),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4002c3): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x4002c3),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x4002c6): { /* mov byte ptr es:[bx], 7 */ tick(s,UINT32_C(0x4002c6),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x4002ca): { /* mov word ptr es:[bx + 2], 0 */ tick(s,UINT32_C(0x4002ca),6); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4002d0): { /* mov ax, es */ tick(s,UINT32_C(0x4002d0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4002d2): { /* mov es, word ptr [0x6fae] */ tick(s,UINT32_C(0x4002d2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fae))&65535u)),16)); }
case UINT32_C(0x4002d6): { /* mov cx, word ptr es:[0x1156] */ tick(s,UINT32_C(0x4002d6),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4002db): { /* mov dx, word ptr es:[0x1158] */ tick(s,UINT32_C(0x4002db),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4002e0): { /* mov es, ax */ tick(s,UINT32_C(0x4002e0),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4002e2): { /* mov word ptr es:[bx + 4], cx */ tick(s,UINT32_C(0x4002e2),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4002e6): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x4002e6),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4002ea): { /* mov byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x4002ea),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4002ee): { /* jmp 0x400854 */ tick(s,UINT32_C(0x4002ee),3); s->ip=(sb(s,CS)+((UINT32_C(0x400854))&65535u));return; }
case UINT32_C(0x4002f1): { /* nop  */ tick(s,UINT32_C(0x4002f1),1);  }
case UINT32_C(0x4002f2): { /* cmp byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x4002f2),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4002f6): { /* jne 0x400312 */ tick(s,UINT32_C(0x4002f6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x400312))&65535u));return;} }
case UINT32_C(0x4002f8): { /* inc si */ tick(s,UINT32_C(0x4002f8),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4002f9): { /* mov bx, si */ tick(s,UINT32_C(0x4002f9),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4002fb): { /* shl bx, 1 */ tick(s,UINT32_C(0x4002fb),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4002fd): { /* add bx, si */ tick(s,UINT32_C(0x4002fd),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4002ff): { /* shl bx, 2 */ tick(s,UINT32_C(0x4002ff),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400302): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x400302),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400305): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x400305),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x400308): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x400308),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x40030c): { /* mov al, 2 */ tick(s,UINT32_C(0x40030c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40030e): { /* jmp 0x400866 */ tick(s,UINT32_C(0x40030e),3); s->ip=(sb(s,CS)+((UINT32_C(0x400866))&65535u));return; }
case UINT32_C(0x400311): { /* nop  */ tick(s,UINT32_C(0x400311),1);  }
case UINT32_C(0x400312): { /* inc si */ tick(s,UINT32_C(0x400312),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400313): { /* mov bx, si */ tick(s,UINT32_C(0x400313),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400315): { /* shl bx, 1 */ tick(s,UINT32_C(0x400315),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400317): { /* add bx, si */ tick(s,UINT32_C(0x400317),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400319): { /* shl bx, 2 */ tick(s,UINT32_C(0x400319),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40031c): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x40031c),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40031f): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x40031f),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x400322): { /* mov byte ptr es:[bx], 6 */ tick(s,UINT32_C(0x400322),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x6),8); }
case UINT32_C(0x400326): { /* mov word ptr es:[bx + 2], 0 */ tick(s,UINT32_C(0x400326),6); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x40032c): { /* mov ax, es */ tick(s,UINT32_C(0x40032c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40032e): { /* mov es, word ptr [0x6fae] */ tick(s,UINT32_C(0x40032e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fae))&65535u)),16)); }
case UINT32_C(0x400332): { /* mov cx, word ptr es:[0x1156] */ tick(s,UINT32_C(0x400332),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400337): { /* mov dx, word ptr es:[0x1158] */ tick(s,UINT32_C(0x400337),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40033c): { /* mov es, ax */ tick(s,UINT32_C(0x40033c),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x40033e): { /* mov word ptr es:[bx + 4], cx */ tick(s,UINT32_C(0x40033e),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x400342);return;
case UINT32_C(0x400340): { /* dec di */ tick(s,UINT32_C(0x400340),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400341): { /* add al, 0x26 */ tick(s,UINT32_C(0x400341),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x26),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x400343);return;
case UINT32_C(0x400342): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x400342),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x400346);return;
case UINT32_C(0x400343): { /* mov word ptr [bx + 6], dx */ tick(s,UINT32_C(0x400343),3); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400346): { /* mov byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x400346),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x40034a): { /* jmp 0x400854 */ tick(s,UINT32_C(0x40034a),3); s->ip=(sb(s,CS)+((UINT32_C(0x400854))&65535u));return; }
case UINT32_C(0x40034d): { /* nop  */ tick(s,UINT32_C(0x40034d),1);  }
case UINT32_C(0x40034e): { /* inc si */ tick(s,UINT32_C(0x40034e),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40034f): { /* mov bx, si */ tick(s,UINT32_C(0x40034f),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400351): { /* shl bx, 1 */ tick(s,UINT32_C(0x400351),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400353): { /* add bx, si */ tick(s,UINT32_C(0x400353),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400355): { /* shl bx, 2 */ tick(s,UINT32_C(0x400355),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400358): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x400358),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40035b): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x40035b),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x40035e): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x40035e),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x400362): { /* mov al, 0x1b */ tick(s,UINT32_C(0x400362),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1b)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x400364): { /* jmp 0x400866 */ tick(s,UINT32_C(0x400364),3); s->ip=(sb(s,CS)+((UINT32_C(0x400866))&65535u));return; }
case UINT32_C(0x400367): { /* nop  */ tick(s,UINT32_C(0x400367),1);  }
case UINT32_C(0x400368): { /* inc si */ tick(s,UINT32_C(0x400368),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400369): { /* mov bx, si */ tick(s,UINT32_C(0x400369),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40036b): { /* shl bx, 1 */ tick(s,UINT32_C(0x40036b),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40036d): { /* add bx, si */ tick(s,UINT32_C(0x40036d),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40036f): { /* shl bx, 2 */ tick(s,UINT32_C(0x40036f),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400372): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x400372),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400375): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x400375),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x400378): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x400378),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x40037c): { /* mov al, 3 */ tick(s,UINT32_C(0x40037c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40037e): { /* jmp 0x400866 */ tick(s,UINT32_C(0x40037e),3); s->ip=(sb(s,CS)+((UINT32_C(0x400866))&65535u));return; }
case UINT32_C(0x400381): { /* nop  */ tick(s,UINT32_C(0x400381),1);  }
case UINT32_C(0x400382): { /* cmp byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x400382),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x400386): { /* jne 0x4003a2 */ tick(s,UINT32_C(0x400386),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4003a2))&65535u));return;} }
case UINT32_C(0x400388): { /* inc si */ tick(s,UINT32_C(0x400388),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400389): { /* mov bx, si */ tick(s,UINT32_C(0x400389),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40038b): { /* shl bx, 1 */ tick(s,UINT32_C(0x40038b),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40038d): { /* add bx, si */ tick(s,UINT32_C(0x40038d),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40038f): { /* shl bx, 2 */ tick(s,UINT32_C(0x40038f),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400392): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x400392),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400395): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x400395),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x400398): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x400398),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x40039c): { /* mov al, 2 */ tick(s,UINT32_C(0x40039c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40039e): { /* jmp 0x400866 */ tick(s,UINT32_C(0x40039e),3); s->ip=(sb(s,CS)+((UINT32_C(0x400866))&65535u));return; }
case UINT32_C(0x4003a1): { /* nop  */ tick(s,UINT32_C(0x4003a1),1);  }
case UINT32_C(0x4003a2): { /* inc si */ tick(s,UINT32_C(0x4003a2),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4003a3): { /* mov bx, si */ tick(s,UINT32_C(0x4003a3),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4003a5): { /* shl bx, 1 */ tick(s,UINT32_C(0x4003a5),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4003a7): { /* add bx, si */ tick(s,UINT32_C(0x4003a7),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4003a9): { /* shl bx, 2 */ tick(s,UINT32_C(0x4003a9),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4003ac): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x4003ac),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4003af): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x4003af),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x4003b2): { /* mov byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x4003b2),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x4003b6): { /* mov byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x4003b6),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4003ba): { /* mov byte ptr [bp - 6], 1 */ tick(s,UINT32_C(0x4003ba),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x4003be): { /* jmp 0x400854 */ tick(s,UINT32_C(0x4003be),3); s->ip=(sb(s,CS)+((UINT32_C(0x400854))&65535u));return; }
case UINT32_C(0x4003c1): { /* nop  */ tick(s,UINT32_C(0x4003c1),1);  }
case UINT32_C(0x4003c2): { /* cmp byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x4003c2),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4003c6): { /* jne 0x4003e2 */ tick(s,UINT32_C(0x4003c6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4003e2))&65535u));return;} }
case UINT32_C(0x4003c8): { /* inc si */ tick(s,UINT32_C(0x4003c8),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4003c9): { /* mov bx, si */ tick(s,UINT32_C(0x4003c9),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4003cb): { /* shl bx, 1 */ tick(s,UINT32_C(0x4003cb),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4003cd): { /* add bx, si */ tick(s,UINT32_C(0x4003cd),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4003cf): { /* shl bx, 2 */ tick(s,UINT32_C(0x4003cf),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4003d2): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x4003d2),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4003d5): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x4003d5),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x4003d8): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x4003d8),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x4003dc): { /* mov al, 2 */ tick(s,UINT32_C(0x4003dc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4003de): { /* jmp 0x400866 */ tick(s,UINT32_C(0x4003de),3); s->ip=(sb(s,CS)+((UINT32_C(0x400866))&65535u));return; }
case UINT32_C(0x4003e1): { /* nop  */ tick(s,UINT32_C(0x4003e1),1);  }
case UINT32_C(0x4003e2): { /* inc si */ tick(s,UINT32_C(0x4003e2),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4003e3): { /* mov bx, si */ tick(s,UINT32_C(0x4003e3),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4003e5): { /* shl bx, 1 */ tick(s,UINT32_C(0x4003e5),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4003e7): { /* add bx, si */ tick(s,UINT32_C(0x4003e7),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4003e9): { /* shl bx, 2 */ tick(s,UINT32_C(0x4003e9),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4003ec): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x4003ec),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4003ef): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x4003ef),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x4003f2): { /* mov byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x4003f2),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x9),8); }
case UINT32_C(0x4003f6): { /* mov byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x4003f6),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4003fa): { /* mov byte ptr [bp - 6], 1 */ tick(s,UINT32_C(0x4003fa),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x4003fe): { /* jmp 0x400854 */ tick(s,UINT32_C(0x4003fe),3); s->ip=(sb(s,CS)+((UINT32_C(0x400854))&65535u));return; }
case UINT32_C(0x400401): { /* nop  */ tick(s,UINT32_C(0x400401),1);  }
case UINT32_C(0x400402): { /* cmp byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x400402),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x400406): { /* jne 0x400422 */ tick(s,UINT32_C(0x400406),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x400422))&65535u));return;} }
case UINT32_C(0x400408): { /* inc si */ tick(s,UINT32_C(0x400408),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400409): { /* mov bx, si */ tick(s,UINT32_C(0x400409),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40040b): { /* shl bx, 1 */ tick(s,UINT32_C(0x40040b),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40040d): { /* add bx, si */ tick(s,UINT32_C(0x40040d),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40040f): { /* shl bx, 2 */ tick(s,UINT32_C(0x40040f),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400412): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x400412),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400415): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x400415),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x400418): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x400418),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x40041c): { /* mov al, 2 */ tick(s,UINT32_C(0x40041c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40041e): { /* jmp 0x400866 */ tick(s,UINT32_C(0x40041e),3); s->ip=(sb(s,CS)+((UINT32_C(0x400866))&65535u));return; }
case UINT32_C(0x400421): { /* nop  */ tick(s,UINT32_C(0x400421),1);  }
case UINT32_C(0x400422): { /* inc si */ tick(s,UINT32_C(0x400422),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400423): { /* mov bx, si */ tick(s,UINT32_C(0x400423),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400425): { /* shl bx, 1 */ tick(s,UINT32_C(0x400425),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400427): { /* add bx, si */ tick(s,UINT32_C(0x400427),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400429): { /* shl bx, 2 */ tick(s,UINT32_C(0x400429),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40042c): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x40042c),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40042f): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x40042f),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x400432): { /* mov byte ptr es:[bx], 5 */ tick(s,UINT32_C(0x400432),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x5),8); }
case UINT32_C(0x400436): { /* mov word ptr es:[bx + 2], 0 */ tick(s,UINT32_C(0x400436),6); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x40043c): { /* sub ax, ax */ tick(s,UINT32_C(0x40043c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40043e): { /* mov word ptr es:[bx + 6], ax */ tick(s,UINT32_C(0x40043e),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400442): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x400442),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400446): { /* mov ax, es */ tick(s,UINT32_C(0x400446),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400448): { /* mov es, word ptr [0x6fb2] */ tick(s,UINT32_C(0x400448),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fb2))&65535u)),16)); }
case UINT32_C(0x40044c): { /* mov cx, word ptr es:[0xac2] */ tick(s,UINT32_C(0x40044c),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400451): { /* mov dx, word ptr es:[0xac4] */ tick(s,UINT32_C(0x400451),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400456): { /* mov es, ax */ tick(s,UINT32_C(0x400456),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x400458): { /* mov word ptr es:[bx + 8], cx */ tick(s,UINT32_C(0x400458),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40045c): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x40045c),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400460): { /* mov byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x400460),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x400464): { /* mov byte ptr [bp - 8], 1 */ tick(s,UINT32_C(0x400464),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x400468): { /* jmp 0x400854 */ tick(s,UINT32_C(0x400468),3); s->ip=(sb(s,CS)+((UINT32_C(0x400854))&65535u));return; }
case UINT32_C(0x40046b): { /* nop  */ tick(s,UINT32_C(0x40046b),1);  }
case UINT32_C(0x40046c): { /* cmp byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x40046c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x400470): { /* jne 0x40048c */ tick(s,UINT32_C(0x400470),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x40048c))&65535u));return;} }
case UINT32_C(0x400472): { /* inc si */ tick(s,UINT32_C(0x400472),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400473): { /* mov bx, si */ tick(s,UINT32_C(0x400473),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400475): { /* shl bx, 1 */ tick(s,UINT32_C(0x400475),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400477): { /* add bx, si */ tick(s,UINT32_C(0x400477),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400479): { /* shl bx, 2 */ tick(s,UINT32_C(0x400479),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40047c): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x40047c),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40047f): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x40047f),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x400482): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x400482),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x400486): { /* mov al, 2 */ tick(s,UINT32_C(0x400486),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x400488): { /* jmp 0x400866 */ tick(s,UINT32_C(0x400488),3); s->ip=(sb(s,CS)+((UINT32_C(0x400866))&65535u));return; }
case UINT32_C(0x40048b): { /* nop  */ tick(s,UINT32_C(0x40048b),1);  }
case UINT32_C(0x40048c): { /* inc si */ tick(s,UINT32_C(0x40048c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40048d): { /* mov bx, si */ tick(s,UINT32_C(0x40048d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40048f): { /* shl bx, 1 */ tick(s,UINT32_C(0x40048f),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400491): { /* add bx, si */ tick(s,UINT32_C(0x400491),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400493): { /* shl bx, 2 */ tick(s,UINT32_C(0x400493),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400496): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x400496),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400499): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x400499),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x40049c): { /* mov byte ptr es:[bx], 0xb */ tick(s,UINT32_C(0x40049c),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xb),8); }
case UINT32_C(0x4004a0): { /* mov word ptr es:[bx + 2], 0 */ tick(s,UINT32_C(0x4004a0),6); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4004a6): { /* sub ax, ax */ tick(s,UINT32_C(0x4004a6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4004a8): { /* mov word ptr es:[bx + 6], ax */ tick(s,UINT32_C(0x4004a8),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4004ac): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x4004ac),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4004b0): { /* mov ax, es */ tick(s,UINT32_C(0x4004b0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4004b2): { /* mov es, word ptr [0x6fb2] */ tick(s,UINT32_C(0x4004b2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fb2))&65535u)),16)); }
case UINT32_C(0x4004b6): { /* mov cx, word ptr es:[0xac2] */ tick(s,UINT32_C(0x4004b6),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4004bb): { /* mov dx, word ptr es:[0xac4] */ tick(s,UINT32_C(0x4004bb),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4004c0): { /* mov es, ax */ tick(s,UINT32_C(0x4004c0),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4004c2): { /* mov word ptr es:[bx + 8], cx */ tick(s,UINT32_C(0x4004c2),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4004c6): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x4004c6),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4004ca): { /* mov byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x4004ca),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4004ce): { /* jmp 0x400854 */ tick(s,UINT32_C(0x4004ce),3); s->ip=(sb(s,CS)+((UINT32_C(0x400854))&65535u));return; }
case UINT32_C(0x4004d1): { /* nop  */ tick(s,UINT32_C(0x4004d1),1);  }
case UINT32_C(0x4004d2): { /* cmp byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x4004d2),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4004d6): { /* jne 0x4004f2 */ tick(s,UINT32_C(0x4004d6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4004f2))&65535u));return;} }
case UINT32_C(0x4004d8): { /* inc si */ tick(s,UINT32_C(0x4004d8),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4004d9): { /* mov bx, si */ tick(s,UINT32_C(0x4004d9),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4004db): { /* shl bx, 1 */ tick(s,UINT32_C(0x4004db),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4004dd): { /* add bx, si */ tick(s,UINT32_C(0x4004dd),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4004df): { /* shl bx, 2 */ tick(s,UINT32_C(0x4004df),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4004e2): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x4004e2),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4004e5): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x4004e5),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x4004e8): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x4004e8),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x4004ec): { /* mov al, 2 */ tick(s,UINT32_C(0x4004ec),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4004ee): { /* jmp 0x400866 */ tick(s,UINT32_C(0x4004ee),3); s->ip=(sb(s,CS)+((UINT32_C(0x400866))&65535u));return; }
case UINT32_C(0x4004f1): { /* nop  */ tick(s,UINT32_C(0x4004f1),1);  }
case UINT32_C(0x4004f2): { /* inc si */ tick(s,UINT32_C(0x4004f2),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4004f3): { /* mov bx, si */ tick(s,UINT32_C(0x4004f3),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4004f5): { /* shl bx, 1 */ tick(s,UINT32_C(0x4004f5),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4004f7): { /* add bx, si */ tick(s,UINT32_C(0x4004f7),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4004f9): { /* shl bx, 2 */ tick(s,UINT32_C(0x4004f9),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4004fc): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x4004fc),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4004ff): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x4004ff),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x400502): { /* mov byte ptr es:[bx], 0xb */ tick(s,UINT32_C(0x400502),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xb),8); }
case UINT32_C(0x400506): { /* mov word ptr es:[bx + 2], 0 */ tick(s,UINT32_C(0x400506),6); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x40050c): { /* mov ax, es */ tick(s,UINT32_C(0x40050c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40050e): { /* mov es, word ptr [0x6fae] */ tick(s,UINT32_C(0x40050e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fae))&65535u)),16)); }
case UINT32_C(0x400512): { /* mov cx, word ptr es:[0x1156] */ tick(s,UINT32_C(0x400512),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400517): { /* mov dx, word ptr es:[0x1158] */ tick(s,UINT32_C(0x400517),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40051c): { /* mov es, ax */ tick(s,UINT32_C(0x40051c),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x40051e): { /* mov word ptr es:[bx + 4], cx */ tick(s,UINT32_C(0x40051e),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400522): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x400522),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400526): { /* mov es, word ptr [0x6fb2] */ tick(s,UINT32_C(0x400526),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fb2))&65535u)),16)); }
case UINT32_C(0x40052a): { /* mov cx, word ptr es:[0xac2] */ tick(s,UINT32_C(0x40052a),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40052f): { /* mov dx, word ptr es:[0xac4] */ tick(s,UINT32_C(0x40052f),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400534): { /* mov es, ax */ tick(s,UINT32_C(0x400534),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x400536): { /* mov word ptr es:[bx + 8], cx */ tick(s,UINT32_C(0x400536),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40053a): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x40053a),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40053e): { /* mov byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x40053e),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x400542): { /* jmp 0x400854 */ tick(s,UINT32_C(0x400542),3); s->ip=(sb(s,CS)+((UINT32_C(0x400854))&65535u));return; }
case UINT32_C(0x400545): { /* nop  */ tick(s,UINT32_C(0x400545),1);  }
case UINT32_C(0x400546): { /* inc word ptr [bp - 0x40] */ tick(s,UINT32_C(0x400546),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffc0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffc0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x400549): { /* mov byte ptr [bp - 0xa], 1 */ tick(s,UINT32_C(0x400549),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x40054d): { /* inc di */ tick(s,UINT32_C(0x40054d),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40054e): { /* mov byte ptr [bp + di - 0x3c], 0x1f */ tick(s,UINT32_C(0x40054e),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x1f),8); }
case UINT32_C(0x400552): { /* jmp 0x400854 */ tick(s,UINT32_C(0x400552),3); s->ip=(sb(s,CS)+((UINT32_C(0x400854))&65535u));return; }
case UINT32_C(0x400555): { /* nop  */ tick(s,UINT32_C(0x400555),1);  }
case UINT32_C(0x400556): { /* cmp byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x400556),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x40055a): { /* je 0x400576 */ tick(s,UINT32_C(0x40055a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x400576))&65535u));return;} }
case UINT32_C(0x40055c): { /* inc si */ tick(s,UINT32_C(0x40055c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40055d): { /* mov bx, si */ tick(s,UINT32_C(0x40055d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40055f): { /* shl bx, 1 */ tick(s,UINT32_C(0x40055f),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400561): { /* add bx, si */ tick(s,UINT32_C(0x400561),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400563): { /* shl bx, 2 */ tick(s,UINT32_C(0x400563),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400566): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x400566),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400569): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x400569),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x40056c): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x40056c),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x400570): { /* mov al, 4 */ tick(s,UINT32_C(0x400570),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x400572): { /* jmp 0x400866 */ tick(s,UINT32_C(0x400572),3); s->ip=(sb(s,CS)+((UINT32_C(0x400866))&65535u));return; }
case UINT32_C(0x400575): { /* nop  */ tick(s,UINT32_C(0x400575),1);  }
case UINT32_C(0x400576): { /* cmp word ptr [bp - 0x40], 0 */ tick(s,UINT32_C(0x400576),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffc0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x40057a): { /* jle 0x4005c0 */ tick(s,UINT32_C(0x40057a),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x4005c0))&65535u));return;} }
case UINT32_C(0x40057c): { /* dec word ptr [bp - 0x40] */ tick(s,UINT32_C(0x40057c),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xffffffc0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffc0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x40057f): { /* cmp byte ptr [bp + di - 0x3c], 0x1f */ tick(s,UINT32_C(0x40057f),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x1f),v=alu(s,2,a,b,8); }
case UINT32_C(0x400583): { /* je 0x4005b6 */ tick(s,UINT32_C(0x400583),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4005b6))&65535u));return;} }
case UINT32_C(0x400585): { /* cmp word ptr [bp - 2], si */ tick(s,UINT32_C(0x400585),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x400588): { /* jg 0x400590 */ tick(s,UINT32_C(0x400588),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x400590))&65535u));return;} }
case UINT32_C(0x40058a): { /* mov al, 0x6c */ tick(s,UINT32_C(0x40058a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x6c)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40058c): { /* jmp 0x400866 */ tick(s,UINT32_C(0x40058c),3); s->ip=(sb(s,CS)+((UINT32_C(0x400866))&65535u));return; }
case UINT32_C(0x40058f): { /* nop  */ tick(s,UINT32_C(0x40058f),1);  }
case UINT32_C(0x400590): { /* inc si */ tick(s,UINT32_C(0x400590),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400591): { /* mov bx, si */ tick(s,UINT32_C(0x400591),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400593): { /* shl bx, 1 */ tick(s,UINT32_C(0x400593),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400595): { /* add bx, si */ tick(s,UINT32_C(0x400595),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400597): { /* shl bx, 2 */ tick(s,UINT32_C(0x400597),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40059a): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x40059a),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40059d): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x40059d),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x4005a0): { /* mov byte ptr es:[bx], 0xc */ tick(s,UINT32_C(0x4005a0),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xc),8); }
case UINT32_C(0x4005a4): { /* mov al, byte ptr [bp + di - 0x3c] */ tick(s,UINT32_C(0x4005a4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4005a7): { /* sub ah, ah */ tick(s,UINT32_C(0x4005a7),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4005a9): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x4005a9),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4005ad): { /* mov word ptr es:[bx + 6], 0 */ tick(s,UINT32_C(0x4005ad),6); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4005b3): { /* dec di */ tick(s,UINT32_C(0x4005b3),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4005b4): { /* jmp 0x40057f */ if(rd(s,UINT32_C(0x4005b4),16)==0x9090){record_tick(s,UINT32_C(0x4005b4));record_tick(s,UINT32_C(0x4005b5));s->ip=UINT32_C(0x4005b6);return;}tick(s,UINT32_C(0x4005b4),2); s->ip=(sb(s,CS)+((UINT32_C(0x40057f))&65535u));return; }
case UINT32_C(0x4005b6): { /* dec di */ tick(s,UINT32_C(0x4005b6),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4005b7): { /* mov byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x4005b7),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4005bb): { /* jmp 0x400854 */ tick(s,UINT32_C(0x4005bb),3); s->ip=(sb(s,CS)+((UINT32_C(0x400854))&65535u));return; }
case UINT32_C(0x4005be): { /* jmp 0x4005fa */ if(rd(s,UINT32_C(0x4005be),16)==0x9090){record_tick(s,UINT32_C(0x4005be));record_tick(s,UINT32_C(0x4005bf));s->ip=UINT32_C(0x4005c0);return;}tick(s,UINT32_C(0x4005be),2); s->ip=(sb(s,CS)+((UINT32_C(0x4005fa))&65535u));return; }
case UINT32_C(0x4005c0): { /* mov es, word ptr [0x6fb4] */ tick(s,UINT32_C(0x4005c0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fb4))&65535u)),16)); }
case UINT32_C(0x4005c4): { /* cmp byte ptr es:[0x28ec], 0 */ tick(s,UINT32_C(0x4005c4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28ec))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4005ca): { /* jne 0x4005fa */ tick(s,UINT32_C(0x4005ca),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4005fa))&65535u));return;} }
case UINT32_C(0x4005cc): { /* inc si */ tick(s,UINT32_C(0x4005cc),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4005cd): { /* mov bx, si */ tick(s,UINT32_C(0x4005cd),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4005cf): { /* shl bx, 1 */ tick(s,UINT32_C(0x4005cf),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4005d1): { /* add bx, si */ tick(s,UINT32_C(0x4005d1),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4005d3): { /* shl bx, 2 */ tick(s,UINT32_C(0x4005d3),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4005d6): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x4005d6),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4005d9): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x4005d9),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x4005dc): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x4005dc),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x4005e0): { /* inc si */ tick(s,UINT32_C(0x4005e0),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4005e1): { /* mov bx, si */ tick(s,UINT32_C(0x4005e1),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4005e3): { /* shl bx, 1 */ tick(s,UINT32_C(0x4005e3),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4005e5): { /* add bx, si */ tick(s,UINT32_C(0x4005e5),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4005e7): { /* shl bx, 2 */ tick(s,UINT32_C(0x4005e7),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4005ea): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x4005ea),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4005ed): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x4005ed),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x4005f0): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x4005f0),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x4005f4): { /* mov al, 4 */ tick(s,UINT32_C(0x4005f4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4005f6): { /* jmp 0x400866 */ tick(s,UINT32_C(0x4005f6),3); s->ip=(sb(s,CS)+((UINT32_C(0x400866))&65535u));return; }
case UINT32_C(0x4005f9): { /* nop  */ tick(s,UINT32_C(0x4005f9),1);  }
case UINT32_C(0x4005fa): { /* cmp di, 1 */ tick(s,UINT32_C(0x4005fa),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x4005fd): { /* jle 0x400642 */ tick(s,UINT32_C(0x4005fd),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x400642))&65535u));return;} }
case UINT32_C(0x4005ff): { /* cmp word ptr [bp - 2], si */ tick(s,UINT32_C(0x4005ff),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x400602): { /* jg 0x40061c */ tick(s,UINT32_C(0x400602),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x40061c))&65535u));return;} }
case UINT32_C(0x400604): { /* mov bx, si */ tick(s,UINT32_C(0x400604),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400606): { /* shl bx, 1 */ tick(s,UINT32_C(0x400606),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400608): { /* add bx, si */ tick(s,UINT32_C(0x400608),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40060a): { /* shl bx, 2 */ tick(s,UINT32_C(0x40060a),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40060d): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x40060d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400610): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x400610),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x400613): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x400613),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x400617): { /* mov al, 0x6c */ tick(s,UINT32_C(0x400617),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x6c)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x400619): { /* jmp 0x400866 */ tick(s,UINT32_C(0x400619),3); s->ip=(sb(s,CS)+((UINT32_C(0x400866))&65535u));return; }
case UINT32_C(0x40061c): { /* inc si */ tick(s,UINT32_C(0x40061c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40061d): { /* mov bx, si */ tick(s,UINT32_C(0x40061d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40061f): { /* shl bx, 1 */ tick(s,UINT32_C(0x40061f),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400621): { /* add bx, si */ tick(s,UINT32_C(0x400621),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400623): { /* shl bx, 2 */ tick(s,UINT32_C(0x400623),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400626): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x400626),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400629): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x400629),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x40062c): { /* mov byte ptr es:[bx], 0xc */ tick(s,UINT32_C(0x40062c),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xc),8); }
case UINT32_C(0x400630): { /* mov al, byte ptr [bp + di - 0x3c] */ tick(s,UINT32_C(0x400630),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x400633): { /* sub ah, ah */ tick(s,UINT32_C(0x400633),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x400635): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x400635),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400639): { /* mov word ptr es:[bx + 6], 0 */ tick(s,UINT32_C(0x400639),6); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x40063f): { /* dec di */ tick(s,UINT32_C(0x40063f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400640): { /* jmp 0x4005fa */ if(rd(s,UINT32_C(0x400640),16)==0x9090){record_tick(s,UINT32_C(0x400640));record_tick(s,UINT32_C(0x400641));s->ip=UINT32_C(0x400642);return;}tick(s,UINT32_C(0x400640),2); s->ip=(sb(s,CS)+((UINT32_C(0x4005fa))&65535u));return; }
case UINT32_C(0x400642): { /* inc si */ tick(s,UINT32_C(0x400642),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400643): { /* mov bx, si */ tick(s,UINT32_C(0x400643),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400645): { /* shl bx, 1 */ tick(s,UINT32_C(0x400645),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400647): { /* add bx, si */ tick(s,UINT32_C(0x400647),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400649): { /* shl bx, 2 */ tick(s,UINT32_C(0x400649),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40064c): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x40064c),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40064f): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x40064f),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x400652): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x400652),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x400656): { /* cmp word ptr [bp - 0x40], 0 */ tick(s,UINT32_C(0x400656),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffc0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x40065a): { /* jle 0x400676 */ tick(s,UINT32_C(0x40065a),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x400676))&65535u));return;} }
case UINT32_C(0x40065c): { /* inc si */ tick(s,UINT32_C(0x40065c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40065d): { /* mov bx, si */ tick(s,UINT32_C(0x40065d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40065f): { /* shl bx, 1 */ tick(s,UINT32_C(0x40065f),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400661): { /* add bx, si */ tick(s,UINT32_C(0x400661),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400663): { /* shl bx, 2 */ tick(s,UINT32_C(0x400663),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400666): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x400666),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400669): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x400669),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x40066c): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x40066c),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x400670): { /* mov al, 8 */ tick(s,UINT32_C(0x400670),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x400672): { /* jmp 0x400866 */ tick(s,UINT32_C(0x400672),3); s->ip=(sb(s,CS)+((UINT32_C(0x400866))&65535u));return; }
case UINT32_C(0x400675): { /* nop  */ tick(s,UINT32_C(0x400675),1);  }
case UINT32_C(0x400676): { /* cmp word ptr [bp - 2], si */ tick(s,UINT32_C(0x400676),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x400679): { /* jg 0x400694 */ tick(s,UINT32_C(0x400679),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x400694))&65535u));return;} }
case UINT32_C(0x40067b): { /* mov bx, si */ tick(s,UINT32_C(0x40067b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40067d): { /* shl bx, 1 */ tick(s,UINT32_C(0x40067d),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40067f): { /* add bx, si */ tick(s,UINT32_C(0x40067f),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400681): { /* shl bx, 2 */ tick(s,UINT32_C(0x400681),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400684): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x400684),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400687): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x400687),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x40068a): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x40068a),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x40068e): { /* mov al, 0x6c */ tick(s,UINT32_C(0x40068e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x6c)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x400690): { /* jmp 0x400866 */ tick(s,UINT32_C(0x400690),3); s->ip=(sb(s,CS)+((UINT32_C(0x400866))&65535u));return; }
case UINT32_C(0x400693): { /* nop  */ tick(s,UINT32_C(0x400693),1);  }
case UINT32_C(0x400694): { /* cmp byte ptr [bp - 8], 0 */ tick(s,UINT32_C(0x400694),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x400698): { /* je 0x4006ba */ tick(s,UINT32_C(0x400698),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4006ba))&65535u));return;} }
case UINT32_C(0x40069a): { /* cmp byte ptr [bp - 6], 0 */ tick(s,UINT32_C(0x40069a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x40069e): { /* je 0x4006ba */ tick(s,UINT32_C(0x40069e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4006ba))&65535u));return;} }
case UINT32_C(0x4006a0): { /* inc si */ tick(s,UINT32_C(0x4006a0),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4006a1): { /* mov bx, si */ tick(s,UINT32_C(0x4006a1),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4006a3): { /* shl bx, 1 */ tick(s,UINT32_C(0x4006a3),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4006a5): { /* add bx, si */ tick(s,UINT32_C(0x4006a5),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4006a7): { /* shl bx, 2 */ tick(s,UINT32_C(0x4006a7),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4006aa): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x4006aa),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4006ad): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x4006ad),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x4006b0): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x4006b0),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x4006b4): { /* mov al, 0x64 */ tick(s,UINT32_C(0x4006b4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x64)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4006b6): { /* jmp 0x400866 */ tick(s,UINT32_C(0x4006b6),3); s->ip=(sb(s,CS)+((UINT32_C(0x400866))&65535u));return; }
case UINT32_C(0x4006b9): { /* nop  */ tick(s,UINT32_C(0x4006b9),1);  }
case UINT32_C(0x4006ba): { /* cmp byte ptr [bp - 6], 0 */ tick(s,UINT32_C(0x4006ba),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4006be): { /* je 0x4006c4 */ tick(s,UINT32_C(0x4006be),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4006c4))&65535u));return;} }
case UINT32_C(0x4006c0): { /* mov al, 0x60 */ tick(s,UINT32_C(0x4006c0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x60)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4006c2): { /* jmp 0x4006cd */ if(rd(s,UINT32_C(0x4006c2),16)==0x9090){record_tick(s,UINT32_C(0x4006c2));record_tick(s,UINT32_C(0x4006c3));s->ip=UINT32_C(0x4006c4);return;}tick(s,UINT32_C(0x4006c2),2); s->ip=(sb(s,CS)+((UINT32_C(0x4006cd))&65535u));return; }
case UINT32_C(0x4006c4): { /* cmp byte ptr [bp - 8], 1 */ tick(s,UINT32_C(0x4006c4),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4006c8): { /* cmc  */ tick(s,UINT32_C(0x4006c8),1); s->flags^=CF; }
case UINT32_C(0x4006c9): { /* sbb al, al */ tick(s,UINT32_C(0x4006c9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4006cb): { /* and al, 0x1e */ tick(s,UINT32_C(0x4006cb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4006cd): { /* jmp 0x400866 */ tick(s,UINT32_C(0x4006cd),3); s->ip=(sb(s,CS)+((UINT32_C(0x400866))&65535u));return; }
case UINT32_C(0x4006d0): { /* cmp byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x4006d0),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4006d4): { /* je 0x400702 */ tick(s,UINT32_C(0x4006d4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x400702))&65535u));return;} }
case UINT32_C(0x4006d6): { /* mov es, word ptr [0x6fb6] */ tick(s,UINT32_C(0x4006d6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fb6))&65535u)),16)); }
case UINT32_C(0x4006da): { /* mov bl, byte ptr es:[0x33f4] */ tick(s,UINT32_C(0x4006da),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x33f4))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4006df): { /* sub bh, bh */ tick(s,UINT32_C(0x4006df),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4006e1): { /* cmp byte ptr [bx + 0x28a4], bh */ tick(s,UINT32_C(0x4006e1),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x28a4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x4006e5): { /* jne 0x400702 */ tick(s,UINT32_C(0x4006e5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x400702))&65535u));return;} }
case UINT32_C(0x4006e7): { /* inc si */ tick(s,UINT32_C(0x4006e7),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4006e8): { /* mov bx, si */ tick(s,UINT32_C(0x4006e8),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4006ea): { /* shl bx, 1 */ tick(s,UINT32_C(0x4006ea),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4006ec): { /* add bx, si */ tick(s,UINT32_C(0x4006ec),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4006ee): { /* shl bx, 2 */ tick(s,UINT32_C(0x4006ee),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4006f1): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x4006f1),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4006f4): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x4006f4),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x4006f7): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x4006f7),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x4006fb): { /* mov al, 5 */ tick(s,UINT32_C(0x4006fb),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x5)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4006fd): { /* pop ds */ tick(s,UINT32_C(0x4006fd),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4006fe): { /* pop si */ tick(s,UINT32_C(0x4006fe),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4006ff): { /* pop di */ tick(s,UINT32_C(0x4006ff),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400700): { /* leave  */ tick(s,UINT32_C(0x400700),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400701): { /* retf  */ tick(s,UINT32_C(0x400701),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x400702): { /* cmp byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x400702),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x400706): { /* jne 0x400736 */ tick(s,UINT32_C(0x400706),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x400736))&65535u));return;} }
case UINT32_C(0x400708): { /* mov es, word ptr [0x6fb6] */ tick(s,UINT32_C(0x400708),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fb6))&65535u)),16)); }
case UINT32_C(0x40070c): { /* mov bl, byte ptr es:[0x33f4] */ tick(s,UINT32_C(0x40070c),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x33f4))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x400711): { /* sub bh, bh */ tick(s,UINT32_C(0x400711),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x400713): { /* cmp byte ptr [bx + 0x28a4], 1 */ tick(s,UINT32_C(0x400713),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x28a4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x400718): { /* jne 0x400736 */ tick(s,UINT32_C(0x400718),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x400736))&65535u));return;} }
case UINT32_C(0x40071a): { /* inc si */ tick(s,UINT32_C(0x40071a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40071b): { /* mov bx, si */ tick(s,UINT32_C(0x40071b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40071d): { /* shl bx, 1 */ tick(s,UINT32_C(0x40071d),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40071f): { /* add bx, si */ tick(s,UINT32_C(0x40071f),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400721): { /* shl bx, 2 */ tick(s,UINT32_C(0x400721),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400724): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x400724),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400727): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x400727),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x40072a): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x40072a),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x40072e): { /* mov al, 5 */ tick(s,UINT32_C(0x40072e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x5)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x400730): { /* pop ds */ tick(s,UINT32_C(0x400730),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x400731): { /* pop si */ tick(s,UINT32_C(0x400731),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400732): { /* pop di */ tick(s,UINT32_C(0x400732),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400733): { /* leave  */ tick(s,UINT32_C(0x400733),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400734): { /* retf  */ tick(s,UINT32_C(0x400734),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x400735): { /* nop  */ tick(s,UINT32_C(0x400735),1);  }
case UINT32_C(0x400736): { /* cmp byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x400736),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x40073a): { /* je 0x400753 */ tick(s,UINT32_C(0x40073a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x400753))&65535u));return;} }
case UINT32_C(0x40073c): { /* mov es, word ptr [0x6fb6] */ tick(s,UINT32_C(0x40073c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fb6))&65535u)),16)); }
case UINT32_C(0x400740): { /* mov bl, byte ptr es:[0x33f4] */ tick(s,UINT32_C(0x400740),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x33f4))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x400745): { /* sub bh, bh */ tick(s,UINT32_C(0x400745),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x400747): { /* cmp byte ptr [bx + 0x28a4], 2 */ tick(s,UINT32_C(0x400747),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x28a4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x40074c): { /* jne 0x400753 */ tick(s,UINT32_C(0x40074c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x400753))&65535u));return;} }
case UINT32_C(0x40074e): { /* inc byte ptr es:[0x33f4] */ tick(s,UINT32_C(0x40074e),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x33f4))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x33f4))&65535u)),v,8); }
case UINT32_C(0x400753): { /* mov byte ptr [bp - 0xa], 1 */ tick(s,UINT32_C(0x400753),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x400757): { /* mov es, word ptr [0x6fb6] */ tick(s,UINT32_C(0x400757),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fb6))&65535u)),16)); }
case UINT32_C(0x40075b): { /* mov bl, byte ptr es:[0x33f4] */ tick(s,UINT32_C(0x40075b),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x33f4))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x400760): { /* sub bh, bh */ tick(s,UINT32_C(0x400760),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x400762): { /* cmp byte ptr [bx + 0x28a4], 1 */ tick(s,UINT32_C(0x400762),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x28a4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x400767): { /* je 0x4007e4 */ tick(s,UINT32_C(0x400767),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4007e4))&65535u));return;} }
case UINT32_C(0x400769): { /* mov es, word ptr [0x6fb6] */ tick(s,UINT32_C(0x400769),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fb6))&65535u)),16)); }
case UINT32_C(0x40076d): { /* mov bl, byte ptr es:[0x33f4] */ tick(s,UINT32_C(0x40076d),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x33f4))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x400772): { /* sub bh, bh */ tick(s,UINT32_C(0x400772),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x400774): { /* mov al, byte ptr [bx + 0x28c8] */ tick(s,UINT32_C(0x400774),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x28c8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x400778): { /* mov bl, byte ptr [bp + di - 0x3c] */ tick(s,UINT32_C(0x400778),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40077b): { /* cmp al, byte ptr [bx + 0x28c8] */ tick(s,UINT32_C(0x40077b),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x28c8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x40077f): { /* ja 0x4007e4 */ tick(s,UINT32_C(0x40077f),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4007e4))&65535u));return;} }
case UINT32_C(0x400781): { /* cmp word ptr [bp - 2], si */ tick(s,UINT32_C(0x400781),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x400784): { /* jg 0x4007a0 */ tick(s,UINT32_C(0x400784),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x4007a0))&65535u));return;} }
case UINT32_C(0x400786): { /* mov bx, si */ tick(s,UINT32_C(0x400786),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400788): { /* shl bx, 1 */ tick(s,UINT32_C(0x400788),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40078a): { /* add bx, si */ tick(s,UINT32_C(0x40078a),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40078c): { /* shl bx, 2 */ tick(s,UINT32_C(0x40078c),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40078f): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x40078f),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400792): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x400792),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x400795): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x400795),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x400799): { /* mov al, 0x6c */ tick(s,UINT32_C(0x400799),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x6c)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40079b): { /* pop ds */ tick(s,UINT32_C(0x40079b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x40079c): { /* pop si */ tick(s,UINT32_C(0x40079c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40079d): { /* pop di */ tick(s,UINT32_C(0x40079d),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40079e): { /* leave  */ tick(s,UINT32_C(0x40079e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40079f): { /* retf  */ tick(s,UINT32_C(0x40079f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4007a0): { /* inc si */ tick(s,UINT32_C(0x4007a0),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4007a1): { /* mov bx, si */ tick(s,UINT32_C(0x4007a1),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4007a3): { /* shl bx, 1 */ tick(s,UINT32_C(0x4007a3),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4007a5): { /* add bx, si */ tick(s,UINT32_C(0x4007a5),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4007a7): { /* shl bx, 2 */ tick(s,UINT32_C(0x4007a7),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4007aa): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x4007aa),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4007ad): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x4007ad),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x4007b0): { /* mov byte ptr es:[bx], 0xc */ tick(s,UINT32_C(0x4007b0),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xc),8); }
case UINT32_C(0x4007b4): { /* mov al, byte ptr [bp + di - 0x3c] */ tick(s,UINT32_C(0x4007b4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4007b7): { /* sub ah, ah */ tick(s,UINT32_C(0x4007b7),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4007b9): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x4007b9),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4007bd): { /* mov word ptr es:[bx + 6], 0 */ tick(s,UINT32_C(0x4007bd),6); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4007c3): { /* dec di */ tick(s,UINT32_C(0x4007c3),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4007c4): { /* jne 0x4007e2 */ tick(s,UINT32_C(0x4007c4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4007e2))&65535u));return;} }
case UINT32_C(0x4007c6): { /* inc si */ tick(s,UINT32_C(0x4007c6),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4007c7): { /* mov bx, si */ tick(s,UINT32_C(0x4007c7),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4007c9): { /* shl bx, 1 */ tick(s,UINT32_C(0x4007c9),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4007cb): { /* add bx, si */ tick(s,UINT32_C(0x4007cb),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4007cd): { /* shl bx, 2 */ tick(s,UINT32_C(0x4007cd),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4007d0): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x4007d0),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4007d3): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x4007d3),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x4007d6): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x4007d6),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x4007da): { /* mov al, 1 */ tick(s,UINT32_C(0x4007da),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4007dc): { /* pop ds */ tick(s,UINT32_C(0x4007dc),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4007dd): { /* pop si */ tick(s,UINT32_C(0x4007dd),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4007de): { /* pop di */ tick(s,UINT32_C(0x4007de),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4007df): { /* leave  */ tick(s,UINT32_C(0x4007df),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4007e0): { /* retf  */ tick(s,UINT32_C(0x4007e0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4007e1): { /* nop  */ tick(s,UINT32_C(0x4007e1),1);  }
case UINT32_C(0x4007e2): { /* jmp 0x400769 */ if(rd(s,UINT32_C(0x4007e2),16)==0x9090){record_tick(s,UINT32_C(0x4007e2));record_tick(s,UINT32_C(0x4007e3));s->ip=UINT32_C(0x4007e4);return;}tick(s,UINT32_C(0x4007e2),2); s->ip=(sb(s,CS)+((UINT32_C(0x400769))&65535u));return; }
case UINT32_C(0x4007e4): { /* mov al, byte ptr es:[0x33f4] */ tick(s,UINT32_C(0x4007e4),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x33f4))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4007e8): { /* inc di */ tick(s,UINT32_C(0x4007e8),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4007e9): { /* mov byte ptr [bp + di - 0x3c], al */ tick(s,UINT32_C(0x4007e9),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4007ec): { /* jmp 0x400854 */ if(rd(s,UINT32_C(0x4007ec),16)==0x9090){record_tick(s,UINT32_C(0x4007ec));record_tick(s,UINT32_C(0x4007ed));s->ip=UINT32_C(0x4007ee);return;}tick(s,UINT32_C(0x4007ec),2); s->ip=(sb(s,CS)+((UINT32_C(0x400854))&65535u));return; }
case UINT32_C(0x4007ee): { /* mov es, word ptr [0x6fb8] */ tick(s,UINT32_C(0x4007ee),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fb8))&65535u)),16)); }
case UINT32_C(0x4007f2): { /* mov al, byte ptr es:[0x96] */ tick(s,UINT32_C(0x4007f2),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4007f6): { /* mov byte ptr [bp - 0x3e], al */ tick(s,UINT32_C(0x4007f6),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4007f9): { /* inc si */ tick(s,UINT32_C(0x4007f9),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4007fa): { /* mov bx, si */ tick(s,UINT32_C(0x4007fa),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4007fc): { /* shl bx, 1 */ tick(s,UINT32_C(0x4007fc),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4007fe): { /* add bx, si */ tick(s,UINT32_C(0x4007fe),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400800): { /* shl bx, 2 */ tick(s,UINT32_C(0x400800),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400803): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x400803),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400806): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x400806),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x400809): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x400809),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x40080d): { /* mov al, byte ptr [bp - 0x3e] */ tick(s,UINT32_C(0x40080d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x400810): { /* pop ds */ tick(s,UINT32_C(0x400810),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x400811): { /* pop si */ tick(s,UINT32_C(0x400811),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400812): { /* pop di */ tick(s,UINT32_C(0x400812),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400813): { /* leave  */ tick(s,UINT32_C(0x400813),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400814): { /* retf  */ tick(s,UINT32_C(0x400814),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x400815): { /* jmp 0x400854 */ if(rd(s,UINT32_C(0x400815),16)==0x9090){record_tick(s,UINT32_C(0x400815));record_tick(s,UINT32_C(0x400816));s->ip=UINT32_C(0x400817);return;}tick(s,UINT32_C(0x400815),2); s->ip=(sb(s,CS)+((UINT32_C(0x400854))&65535u));return; }
case UINT32_C(0x400817): { /* nop  */ tick(s,UINT32_C(0x400817),1);  }
case UINT32_C(0x400818): { /* cmp ax, 0x16 */ tick(s,UINT32_C(0x400818),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x40081b): { /* ja 0x4007ee */ tick(s,UINT32_C(0x40081b),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4007ee))&65535u));return;} }
case UINT32_C(0x40081d): { /* shl ax, 1 */ tick(s,UINT32_C(0x40081d),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40081f): { /* xchg bx, ax */ tick(s,UINT32_C(0x40081f),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400820): { /* jmp word ptr cs:[bx + 0x826] */ tick(s,UINT32_C(0x400820),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x826) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x400825): { /* nop  */ tick(s,UINT32_C(0x400825),1);  }
case UINT32_C(0x400826): { /* inc si */ tick(s,UINT32_C(0x400826),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400827): { /* add ax, 0x556 */ tick(s,UINT32_C(0x400827),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x556),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40082a): { /* rol byte ptr [0x8a], 1 */ tick(s,UINT32_C(0x40082a),4); uint32_t v=shift(s,3,rd(s,(sb(s,3)+((UINT32_C(0x8a))&65535u)),8),UINT32_C(0x1),8);wr(s,(sb(s,3)+((UINT32_C(0x8a))&65535u)),v,8); }
case UINT32_C(0x40082e): { /* out 0, al */ tick(s,UINT32_C(0x40082e),2); fail(s,"unsupported out"); }
case UINT32_C(0x400830): { /* cli  */ tick(s,UINT32_C(0x400830),1);  }
case UINT32_C(0x400831): { /* add ax, 0x402 */ tick(s,UINT32_C(0x400831),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x402),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400834): { /* dec si */ tick(s,UINT32_C(0x400834),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400835): { /* add bp, word ptr [si + 4] */ tick(s,UINT32_C(0x400835),3); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400838): { /* push 0x6803 */ tick(s,UINT32_C(0x400838),3); push(s,UINT32_C(0x6803),16); }
case UINT32_C(0x40083b): { /* add bp, si */ tick(s,UINT32_C(0x40083b),2); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40083d): { /* pop es */ tick(s,UINT32_C(0x40083d),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x40083e): { /* out dx, al */ tick(s,UINT32_C(0x40083e),1); fail(s,"unsupported out"); }
case UINT32_C(0x40083f): { /* pop es */ tick(s,UINT32_C(0x40083f),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x400840): { /* out dx, al */ tick(s,UINT32_C(0x400840),1); fail(s,"unsupported out"); }
case UINT32_C(0x400841): { /* pop es */ tick(s,UINT32_C(0x400841),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x400842): { /* xchg si, ax */ tick(s,UINT32_C(0x400842),1); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400843): { /* add dh, dl */ tick(s,UINT32_C(0x400843),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x400845): { /* add al, byte ptr [bp + si - 0x3dfd] */ tick(s,UINT32_C(0x400845),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffc203) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x400849): { /* add sp, word ptr [si + 1] */ tick(s,UINT32_C(0x400849),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40084c): { /* retf 0x3001 */ tick(s,UINT32_C(0x40084c),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,12289);return; }
case UINT32_C(0x40084f): { /* add ch, dh */ tick(s,UINT32_C(0x40084f),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x400851): { /* pop es */ tick(s,UINT32_C(0x400851),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x400852): { /* rol byte ptr [si], cl */ tick(s,UINT32_C(0x400852),2); uint32_t v=shift(s,3,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),((s->r[1] >> 0) & UINT32_C(0xff)),8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x400854): { /* mov al, byte ptr [bp - 0xa] */ tick(s,UINT32_C(0x400854),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x400857): { /* push ax */ tick(s,UINT32_C(0x400857),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400858): { /* lcall 0x1c8, 0x3a0 */ tick(s,UINT32_C(0x400858),5); uint32_t selector=UINT32_C(0x1c8),offset=UINT32_C(0x3a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x85d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x40085d): { /* add sp, 2 */ tick(s,UINT32_C(0x40085d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400860): { /* mov byte ptr [bp - 4], al */ tick(s,UINT32_C(0x400860),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x400863): { /* jmp 0x400064 */ tick(s,UINT32_C(0x400863),3); s->ip=(sb(s,CS)+((UINT32_C(0x400064))&65535u));return; }
case UINT32_C(0x400866): { /* pop ds */ tick(s,UINT32_C(0x400866),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x400867): { /* pop si */ tick(s,UINT32_C(0x400867),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400868): { /* pop di */ tick(s,UINT32_C(0x400868),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400869): { /* leave  */ tick(s,UINT32_C(0x400869),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40086a): { /* retf  */ tick(s,UINT32_C(0x40086a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x40086b): { /* nop  */ tick(s,UINT32_C(0x40086b),1);  }
case UINT32_C(0x40086c): { /* enter 0xa, 0 */ tick(s,UINT32_C(0x40086c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-10); }
s->ip=UINT32_C(0x400870);return;
default: fail(s,"untranslated instruction address"); }}
