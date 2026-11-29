static void page_522(CPU *s) { switch(s->ip) {
case UINT32_C(0x522001): { /* nop  */ tick(s,UINT32_C(0x522001),1);  }
case UINT32_C(0x522002): { /* push cs */ tick(s,UINT32_C(0x522002),1); push(s,s->seg[1],16); }
case UINT32_C(0x522003): { /* call 0x522cbc */ tick(s,UINT32_C(0x522003),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522cbc))&65535u));push(s,UINT32_C(0x2006),16);s->ip=target;return; }
case UINT32_C(0x522006): { /* mov sp, bp */ tick(s,UINT32_C(0x522006),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522008): { /* pop bp */ tick(s,UINT32_C(0x522008),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522009): { /* retf  */ tick(s,UINT32_C(0x522009),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x52200a): { /* push bp */ tick(s,UINT32_C(0x52200a),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52200b): { /* mov bp, sp */ tick(s,UINT32_C(0x52200b),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52200d): { /* push ds */ tick(s,UINT32_C(0x52200d),1); push(s,s->seg[3],16); }
case UINT32_C(0x52200e): { /* lds dx, ptr [bp + 6] */ tick(s,UINT32_C(0x52200e),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x522011): { /* mov ax, 0x4300 */ tick(s,UINT32_C(0x522011),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4300)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522014): { /* int 0x21 */ tick(s,UINT32_C(0x522014),2); interrupt_guest(s,rd(s,UINT32_C(0x522015),8));if(s->halted)return; }
case UINT32_C(0x522016): { /* pop ds */ tick(s,UINT32_C(0x522016),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x522017): { /* jb 0x522028 */ tick(s,UINT32_C(0x522017),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x522028))&65535u));return;} }
case UINT32_C(0x522019): { /* test byte ptr [bp + 0xa], 2 */ tick(s,UINT32_C(0x522019),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x52201d): { /* je 0x522028 */ tick(s,UINT32_C(0x52201d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522028))&65535u));return;} }
case UINT32_C(0x52201f): { /* test cl, 1 */ tick(s,UINT32_C(0x52201f),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x522022): { /* je 0x522028 */ tick(s,UINT32_C(0x522022),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522028))&65535u));return;} }
case UINT32_C(0x522024): { /* mov ax, 0xd00 */ tick(s,UINT32_C(0x522024),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xd00)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522027): { /* stc  */ tick(s,UINT32_C(0x522027),1); s->flags|=CF; }
case UINT32_C(0x522028): { /* jmp 0x520b9a */ tick(s,UINT32_C(0x522028),3); s->ip=(sb(s,CS)+((UINT32_C(0x520b9a))&65535u));return; }
case UINT32_C(0x52202b): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x52202b),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x52202e);return;
case UINT32_C(0x52202c): { /* push bp */ tick(s,UINT32_C(0x52202c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52202d): { /* mov bp, sp */ tick(s,UINT32_C(0x52202d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x52202f);return;
case UINT32_C(0x52202e): { /* in al, dx */ tick(s,UINT32_C(0x52202e),1); fail(s,"unsupported in"); }
case UINT32_C(0x52202f): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x52202f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522032): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x522032),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522035): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x522035),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522038): { /* sub ax, ax */ tick(s,UINT32_C(0x522038),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52203a): { /* push ax */ tick(s,UINT32_C(0x52203a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52203b): { /* nop  */ tick(s,UINT32_C(0x52203b),1);  }
case UINT32_C(0x52203c): { /* push cs */ tick(s,UINT32_C(0x52203c),1); push(s,s->seg[1],16); }
case UINT32_C(0x52203d): { /* call 0x522044 */ tick(s,UINT32_C(0x52203d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522044))&65535u));push(s,UINT32_C(0x2040),16);s->ip=target;return; }
case UINT32_C(0x522040): { /* mov sp, bp */ tick(s,UINT32_C(0x522040),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522042): { /* pop bp */ tick(s,UINT32_C(0x522042),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522043): { /* retf  */ tick(s,UINT32_C(0x522043),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x522044): { /* push bp */ tick(s,UINT32_C(0x522044),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522045): { /* mov bp, sp */ tick(s,UINT32_C(0x522045),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522047): { /* sub sp, 0x12e */ tick(s,UINT32_C(0x522047),4); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x12e),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52204b): { /* push si */ tick(s,UINT32_C(0x52204b),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52204c): { /* mov si, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x52204c),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52204f): { /* lea ax, [bp - 0x12e] */ tick(s,UINT32_C(0x52204f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffed2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522053): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x522053),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522056): { /* mov word ptr [bp - 2], ss */ tick(s,UINT32_C(0x522056),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
case UINT32_C(0x522059): { /* cmp word ptr [bp + 6], 0 */ tick(s,UINT32_C(0x522059),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x52205d): { /* jne 0x522067 */ tick(s,UINT32_C(0x52205d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522067))&65535u));return;} }
case UINT32_C(0x52205f): { /* nop  */ tick(s,UINT32_C(0x52205f),1);  }
case UINT32_C(0x522060): { /* push cs */ tick(s,UINT32_C(0x522060),1); push(s,s->seg[1],16); }
case UINT32_C(0x522061): { /* call 0x523380 */ tick(s,UINT32_C(0x522061),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x523380))&65535u));push(s,UINT32_C(0x2064),16);s->ip=target;return; }
case UINT32_C(0x522064): { /* mov word ptr [bp + 6], ax */ tick(s,UINT32_C(0x522064),3); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522067): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x522067),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52206a): { /* add al, 0x40 */ tick(s,UINT32_C(0x52206a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52206c): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x52206c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x52206f): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x52206f),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x522072): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x522072),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x522075): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x522075),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x522078): { /* mov byte ptr es:[bx], 0x3a */ tick(s,UINT32_C(0x522078),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3a),8); }
case UINT32_C(0x52207c): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x52207c),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x52207f): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x52207f),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x522082): { /* mov byte ptr es:[bx], 0x5c */ tick(s,UINT32_C(0x522082),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x5c),8); }
case UINT32_C(0x522086): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x522086),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x522089): { /* mov byte ptr [bp - 0x19], 0x47 */ tick(s,UINT32_C(0x522089),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffe7) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x47),8); }
case UINT32_C(0x52208d): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x52208d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x522090): { /* mov byte ptr [bp - 0x14], al */ tick(s,UINT32_C(0x522090),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x522093): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x522093),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522096): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x522096),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522099): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x522099),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52209c): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x52209c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52209f): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x52209f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5220a2): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x5220a2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5220a5): { /* push ss */ tick(s,UINT32_C(0x5220a5),1); push(s,s->seg[2],16); }
case UINT32_C(0x5220a6): { /* push ax */ tick(s,UINT32_C(0x5220a6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5220a7): { /* lea ax, [bp - 0x28] */ tick(s,UINT32_C(0x5220a7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5220aa): { /* push ss */ tick(s,UINT32_C(0x5220aa),1); push(s,s->seg[2],16); }
case UINT32_C(0x5220ab): { /* push ax */ tick(s,UINT32_C(0x5220ab),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5220ac): { /* lea cx, [bp - 0x1a] */ tick(s,UINT32_C(0x5220ac),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5220af): { /* push ss */ tick(s,UINT32_C(0x5220af),1); push(s,s->seg[2],16); }
case UINT32_C(0x5220b0): { /* push cx */ tick(s,UINT32_C(0x5220b0),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5220b1): { /* nop  */ tick(s,UINT32_C(0x5220b1),1);  }
case UINT32_C(0x5220b2): { /* push cs */ tick(s,UINT32_C(0x5220b2),1); push(s,s->seg[1],16); }
case UINT32_C(0x5220b3): { /* call 0x5201d0 */ tick(s,UINT32_C(0x5220b3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5201d0))&65535u));push(s,UINT32_C(0x20b6),16);s->ip=target;return; }
case UINT32_C(0x5220b6): { /* add sp, 0xc */ tick(s,UINT32_C(0x5220b6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5220b9): { /* cmp word ptr [bp - 0x1c], 0 */ tick(s,UINT32_C(0x5220b9),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x5220bd): { /* je 0x5220d2 */ tick(s,UINT32_C(0x5220bd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5220d2))&65535u));return;} }
case UINT32_C(0x5220bf): { /* mov word ptr [0x641e], 0xd */ tick(s,UINT32_C(0x5220bf),6); wr(s,(sb(s,3)+((UINT32_C(0x641e))&65535u)),UINT32_C(0xd),16); }
case UINT32_C(0x5220c5): { /* mov ax, word ptr [bp - 0x28] */ tick(s,UINT32_C(0x5220c5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5220c8): { /* mov word ptr [0x6429], ax */ tick(s,UINT32_C(0x5220c8),3); wr(s,(sb(s,3)+((UINT32_C(0x6429))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5220cb): { /* sub ax, ax */ tick(s,UINT32_C(0x5220cb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5220cd): { /* cdq  */ tick(s,UINT32_C(0x5220cd),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5220ce): { /* jmp 0x522144 */ if(rd(s,UINT32_C(0x5220ce),16)==0x9090){record_tick(s,UINT32_C(0x5220ce));record_tick(s,UINT32_C(0x5220cf));s->ip=UINT32_C(0x5220d0);return;}tick(s,UINT32_C(0x5220ce),2); s->ip=(sb(s,CS)+((UINT32_C(0x522144))&65535u));return; }
case UINT32_C(0x5220d0): { /* nop  */ tick(s,UINT32_C(0x5220d0),1);  }
case UINT32_C(0x5220d1): { /* nop  */ tick(s,UINT32_C(0x5220d1),1);  }
case UINT32_C(0x5220d2): { /* lea ax, [bp - 0x12e] */ tick(s,UINT32_C(0x5220d2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffed2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5220d6): { /* push ss */ tick(s,UINT32_C(0x5220d6),1); push(s,s->seg[2],16); }
case UINT32_C(0x5220d7): { /* push ax */ tick(s,UINT32_C(0x5220d7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5220d8): { /* nop  */ tick(s,UINT32_C(0x5220d8),1);  }
case UINT32_C(0x5220d9): { /* push cs */ tick(s,UINT32_C(0x5220d9),1); push(s,s->seg[1],16); }
case UINT32_C(0x5220da): { /* call 0x5213a0 */ tick(s,UINT32_C(0x5220da),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5213a0))&65535u));push(s,UINT32_C(0x20dd),16);s->ip=target;return; }
case UINT32_C(0x5220dd): { /* add sp, 4 */ tick(s,UINT32_C(0x5220dd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5220e0): { /* inc ax */ tick(s,UINT32_C(0x5220e0),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5220e1): { /* mov word ptr [bp - 0x2a], ax */ tick(s,UINT32_C(0x5220e1),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5220e4): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x5220e4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5220e7): { /* mov dx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5220e7),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5220ea): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x5220ea),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5220ed): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x5220ed),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5220f0): { /* or dx, ax */ tick(s,UINT32_C(0x5220f0),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5220f2): { /* jne 0x522123 */ tick(s,UINT32_C(0x5220f2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522123))&65535u));return;} }
case UINT32_C(0x5220f4): { /* cmp word ptr [bp - 0x2a], si */ tick(s,UINT32_C(0x5220f4),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x5220f7): { /* jle 0x5220fc */ tick(s,UINT32_C(0x5220f7),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x5220fc))&65535u));return;} }
case UINT32_C(0x5220f9): { /* mov si, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x5220f9),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5220fc): { /* push si */ tick(s,UINT32_C(0x5220fc),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5220fd): { /* nop  */ tick(s,UINT32_C(0x5220fd),1);  }
case UINT32_C(0x5220fe): { /* push cs */ tick(s,UINT32_C(0x5220fe),1); push(s,s->seg[1],16); }
case UINT32_C(0x5220ff): { /* call 0x5212ee */ tick(s,UINT32_C(0x5220ff),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5212ee))&65535u));push(s,UINT32_C(0x2102),16);s->ip=target;return; }
case UINT32_C(0x522102): { /* add sp, 2 */ tick(s,UINT32_C(0x522102),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522105): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x522105),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522108): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x522108),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52210b): { /* or dx, ax */ tick(s,UINT32_C(0x52210b),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52210d): { /* jne 0x52211a */ tick(s,UINT32_C(0x52210d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52211a))&65535u));return;} }
case UINT32_C(0x52210f): { /* mov word ptr [0x641e], 0xc */ tick(s,UINT32_C(0x52210f),6); wr(s,(sb(s,3)+((UINT32_C(0x641e))&65535u)),UINT32_C(0xc),16); }
case UINT32_C(0x522115): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x522115),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522118): { /* jmp 0x522144 */ if(rd(s,UINT32_C(0x522118),16)==0x9090){record_tick(s,UINT32_C(0x522118));record_tick(s,UINT32_C(0x522119));s->ip=UINT32_C(0x52211a);return;}tick(s,UINT32_C(0x522118),2); s->ip=(sb(s,CS)+((UINT32_C(0x522144))&65535u));return; }
case UINT32_C(0x52211a): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x52211a),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52211d): { /* mov word ptr [bp + 8], ax */ tick(s,UINT32_C(0x52211d),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522120): { /* mov word ptr [bp + 0xa], dx */ tick(s,UINT32_C(0x522120),3); wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522123): { /* cmp word ptr [bp - 0x2a], si */ tick(s,UINT32_C(0x522123),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x522126): { /* jle 0x522130 */ tick(s,UINT32_C(0x522126),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x522130))&65535u));return;} }
case UINT32_C(0x522128): { /* mov word ptr [0x641e], 0x22 */ tick(s,UINT32_C(0x522128),6); wr(s,(sb(s,3)+((UINT32_C(0x641e))&65535u)),UINT32_C(0x22),16); }
case UINT32_C(0x52212e): { /* jmp 0x5220cb */ if(rd(s,UINT32_C(0x52212e),16)==0x9090){record_tick(s,UINT32_C(0x52212e));record_tick(s,UINT32_C(0x52212f));s->ip=UINT32_C(0x522130);return;}tick(s,UINT32_C(0x52212e),2); s->ip=(sb(s,CS)+((UINT32_C(0x5220cb))&65535u));return; }
case UINT32_C(0x522130): { /* lea ax, [bp - 0x12e] */ tick(s,UINT32_C(0x522130),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffed2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522134): { /* push ss */ tick(s,UINT32_C(0x522134),1); push(s,s->seg[2],16); }
case UINT32_C(0x522135): { /* push ax */ tick(s,UINT32_C(0x522135),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522136): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x522136),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522139): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x522139),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x52213c): { /* nop  */ tick(s,UINT32_C(0x52213c),1);  }
case UINT32_C(0x52213d): { /* push cs */ tick(s,UINT32_C(0x52213d),1); push(s,s->seg[1],16); }
case UINT32_C(0x52213e): { /* call 0x521340 */ tick(s,UINT32_C(0x52213e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x521340))&65535u));push(s,UINT32_C(0x2141),16);s->ip=target;return; }
case UINT32_C(0x522141): { /* add sp, 8 */ tick(s,UINT32_C(0x522141),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522144): { /* pop si */ tick(s,UINT32_C(0x522144),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522145): { /* mov sp, bp */ tick(s,UINT32_C(0x522145),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522147): { /* pop bp */ tick(s,UINT32_C(0x522147),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522148): { /* retf  */ tick(s,UINT32_C(0x522148),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x522149): { /* nop  */ tick(s,UINT32_C(0x522149),1);  }
case UINT32_C(0x52214a): { /* push bp */ tick(s,UINT32_C(0x52214a),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52214b): { /* mov bp, sp */ tick(s,UINT32_C(0x52214b),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52214d): { /* push ds */ tick(s,UINT32_C(0x52214d),1); push(s,s->seg[3],16); }
case UINT32_C(0x52214e): { /* lds dx, ptr [bp + 6] */ tick(s,UINT32_C(0x52214e),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x522151): { /* mov ah, 0x41 */ tick(s,UINT32_C(0x522151),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x41)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x522153): { /* int 0x21 */ tick(s,UINT32_C(0x522153),2); interrupt_guest(s,rd(s,UINT32_C(0x522154),8));if(s->halted)return; }
case UINT32_C(0x522155): { /* pop ds */ tick(s,UINT32_C(0x522155),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x522156): { /* jmp 0x520b9a */ tick(s,UINT32_C(0x522156),3); s->ip=(sb(s,CS)+((UINT32_C(0x520b9a))&65535u));return; }
case UINT32_C(0x522159): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x522159),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x52215c);return;
case UINT32_C(0x52215a): { /* push bp */ tick(s,UINT32_C(0x52215a),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52215b): { /* mov bp, sp */ tick(s,UINT32_C(0x52215b),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x52215d);return;
case UINT32_C(0x52215c): { /* in al, dx */ tick(s,UINT32_C(0x52215c),1); fail(s,"unsupported in"); }
case UINT32_C(0x52215d): { /* push ds */ tick(s,UINT32_C(0x52215d),1); push(s,s->seg[3],16); }
case UINT32_C(0x52215e): { /* push bx */ tick(s,UINT32_C(0x52215e),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52215f): { /* lds bx, ptr [bp + 6] */ tick(s,UINT32_C(0x52215f),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x522162): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x522162),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522165): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x522165),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522168): { /* push word ptr [bx + 2] */ tick(s,UINT32_C(0x522168),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x52216b): { /* push word ptr [bx] */ tick(s,UINT32_C(0x52216b),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x52216d): { /* push cs */ tick(s,UINT32_C(0x52216d),1); push(s,s->seg[1],16); }
case UINT32_C(0x52216e): { /* call 0x522256 */ tick(s,UINT32_C(0x52216e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522256))&65535u));push(s,UINT32_C(0x2171),16);s->ip=target;return; }
case UINT32_C(0x522171): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x522171),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522173): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x522173),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522176): { /* pop bx */ tick(s,UINT32_C(0x522176),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522177): { /* pop ds */ tick(s,UINT32_C(0x522177),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x522178): { /* pop bp */ tick(s,UINT32_C(0x522178),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522179): { /* retf 8 */ tick(s,UINT32_C(0x522179),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x52217c): { /* push bp */ tick(s,UINT32_C(0x52217c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52217d): { /* mov bp, sp */ tick(s,UINT32_C(0x52217d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52217f): { /* push ds */ tick(s,UINT32_C(0x52217f),1); push(s,s->seg[3],16); }
case UINT32_C(0x522180): { /* push bx */ tick(s,UINT32_C(0x522180),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522181): { /* lds bx, ptr [bp + 6] */ tick(s,UINT32_C(0x522181),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x522184): { /* mov ax, word ptr [bx] */ tick(s,UINT32_C(0x522184),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522186): { /* mov dx, word ptr [bx + 2] */ tick(s,UINT32_C(0x522186),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522189): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x522189),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52218c): { /* push cs */ tick(s,UINT32_C(0x52218c),1); push(s,s->seg[1],16); }
case UINT32_C(0x52218d): { /* call 0x5233a4 */ tick(s,UINT32_C(0x52218d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5233a4))&65535u));push(s,UINT32_C(0x2190),16);s->ip=target;return; }
case UINT32_C(0x522190): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x522190),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522192): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x522192),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522195): { /* pop bx */ tick(s,UINT32_C(0x522195),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522196): { /* pop ds */ tick(s,UINT32_C(0x522196),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x522197): { /* pop bp */ tick(s,UINT32_C(0x522197),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522198): { /* retf 6 */ tick(s,UINT32_C(0x522198),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,6);return; }
case UINT32_C(0x52219b): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x52219b),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x52219e);return;
case UINT32_C(0x52219c): { /* push bp */ tick(s,UINT32_C(0x52219c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52219d): { /* mov bp, sp */ tick(s,UINT32_C(0x52219d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x52219f);return;
case UINT32_C(0x52219e): { /* in al, dx */ tick(s,UINT32_C(0x52219e),1); fail(s,"unsupported in"); }
case UINT32_C(0x52219f): { /* push ds */ tick(s,UINT32_C(0x52219f),1); push(s,s->seg[3],16); }
case UINT32_C(0x5221a0): { /* push bx */ tick(s,UINT32_C(0x5221a0),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5221a1): { /* lds bx, ptr [bp + 6] */ tick(s,UINT32_C(0x5221a1),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x5221a4): { /* mov ax, word ptr [bx] */ tick(s,UINT32_C(0x5221a4),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5221a6): { /* mov dx, word ptr [bx + 2] */ tick(s,UINT32_C(0x5221a6),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5221a9): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5221a9),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5221ac): { /* push cs */ tick(s,UINT32_C(0x5221ac),1); push(s,s->seg[1],16); }
case UINT32_C(0x5221ad): { /* call 0x5233b0 */ tick(s,UINT32_C(0x5221ad),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5233b0))&65535u));push(s,UINT32_C(0x21b0),16);s->ip=target;return; }
case UINT32_C(0x5221b0): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x5221b0),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5221b2): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x5221b2),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5221b5): { /* pop bx */ tick(s,UINT32_C(0x5221b5),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5221b6): { /* pop ds */ tick(s,UINT32_C(0x5221b6),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5221b7): { /* pop bp */ tick(s,UINT32_C(0x5221b7),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5221b8): { /* retf 6 */ tick(s,UINT32_C(0x5221b8),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,6);return; }
case UINT32_C(0x5221bb): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x5221bb),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x5221be);return;
case UINT32_C(0x5221bc): { /* push bp */ tick(s,UINT32_C(0x5221bc),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5221bd): { /* mov bp, sp */ tick(s,UINT32_C(0x5221bd),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x5221bf);return;
case UINT32_C(0x5221be): { /* in al, dx */ tick(s,UINT32_C(0x5221be),1); fail(s,"unsupported in"); }
case UINT32_C(0x5221bf): { /* push di */ tick(s,UINT32_C(0x5221bf),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5221c0): { /* push si */ tick(s,UINT32_C(0x5221c0),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5221c1): { /* push bx */ tick(s,UINT32_C(0x5221c1),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5221c2): { /* xor di, di */ tick(s,UINT32_C(0x5221c2),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5221c4): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x5221c4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5221c7): { /* or ax, ax */ tick(s,UINT32_C(0x5221c7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5221c9): { /* jge 0x5221dc */ tick(s,UINT32_C(0x5221c9),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x5221dc))&65535u));return;} }
case UINT32_C(0x5221cb): { /* inc di */ tick(s,UINT32_C(0x5221cb),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5221cc): { /* mov dx, word ptr [bp + 6] */ tick(s,UINT32_C(0x5221cc),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5221cf): { /* neg ax */ tick(s,UINT32_C(0x5221cf),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5221d1): { /* neg dx */ tick(s,UINT32_C(0x5221d1),2); uint32_t v=alu(s,2,0,((s->r[2] >> 0) & UINT32_C(0xffff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5221d3): { /* sbb ax, 0 */ tick(s,UINT32_C(0x5221d3),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5221d6): { /* mov word ptr [bp + 8], ax */ tick(s,UINT32_C(0x5221d6),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5221d9): { /* mov word ptr [bp + 6], dx */ tick(s,UINT32_C(0x5221d9),3); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5221dc): { /* mov ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x5221dc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5221df): { /* or ax, ax */ tick(s,UINT32_C(0x5221df),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5221e1): { /* jge 0x5221f4 */ tick(s,UINT32_C(0x5221e1),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x5221f4))&65535u));return;} }
case UINT32_C(0x5221e3): { /* inc di */ tick(s,UINT32_C(0x5221e3),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5221e4): { /* mov dx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5221e4),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5221e7): { /* neg ax */ tick(s,UINT32_C(0x5221e7),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5221e9): { /* neg dx */ tick(s,UINT32_C(0x5221e9),2); uint32_t v=alu(s,2,0,((s->r[2] >> 0) & UINT32_C(0xffff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5221eb): { /* sbb ax, 0 */ tick(s,UINT32_C(0x5221eb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5221ee): { /* mov word ptr [bp + 0xc], ax */ tick(s,UINT32_C(0x5221ee),3); wr(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5221f1): { /* mov word ptr [bp + 0xa], dx */ tick(s,UINT32_C(0x5221f1),3); wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5221f4): { /* or ax, ax */ tick(s,UINT32_C(0x5221f4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5221f6): { /* jne 0x52220d */ tick(s,UINT32_C(0x5221f6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52220d))&65535u));return;} }
case UINT32_C(0x5221f8): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5221f8),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5221fb): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x5221fb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5221fe): { /* xor dx, dx */ tick(s,UINT32_C(0x5221fe),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522200): { /* div cx */ tick(s,UINT32_C(0x522200),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x522202): { /* mov bx, ax */ tick(s,UINT32_C(0x522202),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522204): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x522204),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522207): { /* div cx */ tick(s,UINT32_C(0x522207),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x522209): { /* mov dx, bx */ tick(s,UINT32_C(0x522209),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52220b): { /* jmp 0x522245 */ if(rd(s,UINT32_C(0x52220b),16)==0x9090){record_tick(s,UINT32_C(0x52220b));record_tick(s,UINT32_C(0x52220c));s->ip=UINT32_C(0x52220d);return;}tick(s,UINT32_C(0x52220b),2); s->ip=(sb(s,CS)+((UINT32_C(0x522245))&65535u));return; }
case UINT32_C(0x52220d): { /* mov bx, ax */ tick(s,UINT32_C(0x52220d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52220f): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x52220f),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522212): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x522212),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522215): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x522215),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522218): { /* shr bx, 1 */ tick(s,UINT32_C(0x522218),2); uint32_t v=shift(s,1,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52221a): { /* rcr cx, 1 */ tick(s,UINT32_C(0x52221a),2); uint32_t v=shift(s,6,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52221c): { /* shr dx, 1 */ tick(s,UINT32_C(0x52221c),2); uint32_t v=shift(s,1,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52221e): { /* rcr ax, 1 */ tick(s,UINT32_C(0x52221e),2); uint32_t v=shift(s,6,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522220): { /* or bx, bx */ tick(s,UINT32_C(0x522220),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522222): { /* jne 0x522218 */ tick(s,UINT32_C(0x522222),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522218))&65535u));return;} }
case UINT32_C(0x522224): { /* div cx */ tick(s,UINT32_C(0x522224),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x522226): { /* mov si, ax */ tick(s,UINT32_C(0x522226),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522228): { /* mul word ptr [bp + 0xc] */ tick(s,UINT32_C(0x522228),3); multiply(s,s->r[EAX],rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,0,1); }
case UINT32_C(0x52222b): { /* xchg cx, ax */ tick(s,UINT32_C(0x52222b),1); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52222c): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x52222c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52222f): { /* mul si */ tick(s,UINT32_C(0x52222f),2); multiply(s,s->r[EAX],((s->r[6] >> 0) & UINT32_C(0xffff)),16,0,1); }
case UINT32_C(0x522231): { /* add dx, cx */ tick(s,UINT32_C(0x522231),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522233): { /* jb 0x522241 */ tick(s,UINT32_C(0x522233),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x522241))&65535u));return;} }
case UINT32_C(0x522235): { /* cmp dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x522235),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x522238): { /* ja 0x522241 */ tick(s,UINT32_C(0x522238),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x522241))&65535u));return;} }
case UINT32_C(0x52223a): { /* jb 0x522242 */ tick(s,UINT32_C(0x52223a),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x522242))&65535u));return;} }
case UINT32_C(0x52223c): { /* cmp ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x52223c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x52223f): { /* jbe 0x522242 */ tick(s,UINT32_C(0x52223f),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x522242))&65535u));return;} }
case UINT32_C(0x522241): { /* dec si */ tick(s,UINT32_C(0x522241),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522242): { /* xor dx, dx */ tick(s,UINT32_C(0x522242),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522244): { /* xchg si, ax */ tick(s,UINT32_C(0x522244),1); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522245): { /* dec di */ tick(s,UINT32_C(0x522245),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522246): { /* jne 0x52224f */ tick(s,UINT32_C(0x522246),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52224f))&65535u));return;} }
case UINT32_C(0x522248): { /* neg dx */ tick(s,UINT32_C(0x522248),2); uint32_t v=alu(s,2,0,((s->r[2] >> 0) & UINT32_C(0xffff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52224a): { /* neg ax */ tick(s,UINT32_C(0x52224a),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52224c): { /* sbb dx, 0 */ tick(s,UINT32_C(0x52224c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52224f): { /* pop bx */ tick(s,UINT32_C(0x52224f),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522250): { /* pop si */ tick(s,UINT32_C(0x522250),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522251): { /* pop di */ tick(s,UINT32_C(0x522251),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522252): { /* pop bp */ tick(s,UINT32_C(0x522252),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522253): { /* retf 8 */ tick(s,UINT32_C(0x522253),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x522256): { /* push bp */ tick(s,UINT32_C(0x522256),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522257): { /* mov bp, sp */ tick(s,UINT32_C(0x522257),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522259): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x522259),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52225c): { /* mov cx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x52225c),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52225f): { /* or cx, ax */ tick(s,UINT32_C(0x52225f),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522261): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x522261),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522264): { /* jne 0x52226f */ tick(s,UINT32_C(0x522264),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52226f))&65535u));return;} }
case UINT32_C(0x522266): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x522266),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522269): { /* mul cx */ tick(s,UINT32_C(0x522269),2); multiply(s,s->r[EAX],((s->r[1] >> 0) & UINT32_C(0xffff)),16,0,1); }
case UINT32_C(0x52226b): { /* pop bp */ tick(s,UINT32_C(0x52226b),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52226c): { /* retf 8 */ tick(s,UINT32_C(0x52226c),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x52226f): { /* push bx */ tick(s,UINT32_C(0x52226f),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522270): { /* mul cx */ tick(s,UINT32_C(0x522270),2); multiply(s,s->r[EAX],((s->r[1] >> 0) & UINT32_C(0xffff)),16,0,1); }
case UINT32_C(0x522272): { /* mov bx, ax */ tick(s,UINT32_C(0x522272),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522274): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x522274),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522277): { /* mul word ptr [bp + 0xc] */ tick(s,UINT32_C(0x522277),3); multiply(s,s->r[EAX],rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,0,1); }
case UINT32_C(0x52227a): { /* add bx, ax */ tick(s,UINT32_C(0x52227a),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52227c): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x52227c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52227f): { /* mul cx */ tick(s,UINT32_C(0x52227f),2); multiply(s,s->r[EAX],((s->r[1] >> 0) & UINT32_C(0xffff)),16,0,1); }
case UINT32_C(0x522281): { /* add dx, bx */ tick(s,UINT32_C(0x522281),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522283): { /* pop bx */ tick(s,UINT32_C(0x522283),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522284): { /* pop bp */ tick(s,UINT32_C(0x522284),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522285): { /* retf 8 */ tick(s,UINT32_C(0x522285),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x522288): { /* push bp */ tick(s,UINT32_C(0x522288),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522289): { /* mov bp, sp */ tick(s,UINT32_C(0x522289),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52228b): { /* push bx */ tick(s,UINT32_C(0x52228b),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52228c): { /* push di */ tick(s,UINT32_C(0x52228c),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52228d): { /* xor di, di */ tick(s,UINT32_C(0x52228d),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52228f): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x52228f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522292): { /* or ax, ax */ tick(s,UINT32_C(0x522292),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522294): { /* jge 0x5222a7 */ tick(s,UINT32_C(0x522294),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x5222a7))&65535u));return;} }
case UINT32_C(0x522296): { /* inc di */ tick(s,UINT32_C(0x522296),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522297): { /* mov dx, word ptr [bp + 6] */ tick(s,UINT32_C(0x522297),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52229a): { /* neg ax */ tick(s,UINT32_C(0x52229a),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52229c): { /* neg dx */ tick(s,UINT32_C(0x52229c),2); uint32_t v=alu(s,2,0,((s->r[2] >> 0) & UINT32_C(0xffff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52229e): { /* sbb ax, 0 */ tick(s,UINT32_C(0x52229e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5222a1): { /* mov word ptr [bp + 8], ax */ tick(s,UINT32_C(0x5222a1),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5222a4): { /* mov word ptr [bp + 6], dx */ tick(s,UINT32_C(0x5222a4),3); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5222a7): { /* mov ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x5222a7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5222aa): { /* or ax, ax */ tick(s,UINT32_C(0x5222aa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5222ac): { /* jge 0x5222be */ tick(s,UINT32_C(0x5222ac),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x5222be))&65535u));return;} }
case UINT32_C(0x5222ae): { /* mov dx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5222ae),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5222b1): { /* neg ax */ tick(s,UINT32_C(0x5222b1),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5222b3): { /* neg dx */ tick(s,UINT32_C(0x5222b3),2); uint32_t v=alu(s,2,0,((s->r[2] >> 0) & UINT32_C(0xffff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5222b5): { /* sbb ax, 0 */ tick(s,UINT32_C(0x5222b5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5222b8): { /* mov word ptr [bp + 0xc], ax */ tick(s,UINT32_C(0x5222b8),3); wr(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5222bb): { /* mov word ptr [bp + 0xa], dx */ tick(s,UINT32_C(0x5222bb),3); wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5222be): { /* or ax, ax */ tick(s,UINT32_C(0x5222be),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5222c0): { /* jne 0x5222da */ tick(s,UINT32_C(0x5222c0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5222da))&65535u));return;} }
case UINT32_C(0x5222c2): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5222c2),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5222c5): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x5222c5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5222c8): { /* xor dx, dx */ tick(s,UINT32_C(0x5222c8),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5222ca): { /* div cx */ tick(s,UINT32_C(0x5222ca),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x5222cc): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x5222cc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5222cf): { /* div cx */ tick(s,UINT32_C(0x5222cf),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x5222d1): { /* mov ax, dx */ tick(s,UINT32_C(0x5222d1),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5222d3): { /* xor dx, dx */ tick(s,UINT32_C(0x5222d3),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5222d5): { /* dec di */ tick(s,UINT32_C(0x5222d5),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5222d6): { /* jns 0x52231b */ tick(s,UINT32_C(0x5222d6),2); if(!(s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x52231b))&65535u));return;} }
case UINT32_C(0x5222d8): { /* jmp 0x522322 */ if(rd(s,UINT32_C(0x5222d8),16)==0x9090){record_tick(s,UINT32_C(0x5222d8));record_tick(s,UINT32_C(0x5222d9));s->ip=UINT32_C(0x5222da);return;}tick(s,UINT32_C(0x5222d8),2); s->ip=(sb(s,CS)+((UINT32_C(0x522322))&65535u));return; }
case UINT32_C(0x5222da): { /* mov bx, ax */ tick(s,UINT32_C(0x5222da),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5222dc): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5222dc),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5222df): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x5222df),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5222e2): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x5222e2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5222e5): { /* shr bx, 1 */ tick(s,UINT32_C(0x5222e5),2); uint32_t v=shift(s,1,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5222e7): { /* rcr cx, 1 */ tick(s,UINT32_C(0x5222e7),2); uint32_t v=shift(s,6,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5222e9): { /* shr dx, 1 */ tick(s,UINT32_C(0x5222e9),2); uint32_t v=shift(s,1,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5222eb): { /* rcr ax, 1 */ tick(s,UINT32_C(0x5222eb),2); uint32_t v=shift(s,6,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5222ed): { /* or bx, bx */ tick(s,UINT32_C(0x5222ed),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5222ef): { /* jne 0x5222e5 */ tick(s,UINT32_C(0x5222ef),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5222e5))&65535u));return;} }
case UINT32_C(0x5222f1): { /* div cx */ tick(s,UINT32_C(0x5222f1),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x5222f3): { /* mov cx, ax */ tick(s,UINT32_C(0x5222f3),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5222f5): { /* mul word ptr [bp + 0xc] */ tick(s,UINT32_C(0x5222f5),3); multiply(s,s->r[EAX],rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,0,1); }
case UINT32_C(0x5222f8): { /* xchg cx, ax */ tick(s,UINT32_C(0x5222f8),1); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5222f9): { /* mul word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5222f9),3); multiply(s,s->r[EAX],rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,0,1); }
case UINT32_C(0x5222fc): { /* add dx, cx */ tick(s,UINT32_C(0x5222fc),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5222fe): { /* jb 0x52230c */ tick(s,UINT32_C(0x5222fe),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x52230c))&65535u));return;} }
case UINT32_C(0x522300): { /* cmp dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x522300),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x522303): { /* ja 0x52230c */ tick(s,UINT32_C(0x522303),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x52230c))&65535u));return;} }
case UINT32_C(0x522305): { /* jb 0x522312 */ tick(s,UINT32_C(0x522305),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x522312))&65535u));return;} }
case UINT32_C(0x522307): { /* cmp ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x522307),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x52230a): { /* jbe 0x522312 */ tick(s,UINT32_C(0x52230a),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x522312))&65535u));return;} }
case UINT32_C(0x52230c): { /* sub ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x52230c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52230f): { /* sbb dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x52230f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522312): { /* sub ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x522312),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522315): { /* sbb dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x522315),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522318): { /* dec di */ tick(s,UINT32_C(0x522318),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522319): { /* jns 0x522322 */ tick(s,UINT32_C(0x522319),2); if(!(s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x522322))&65535u));return;} }
case UINT32_C(0x52231b): { /* neg dx */ tick(s,UINT32_C(0x52231b),2); uint32_t v=alu(s,2,0,((s->r[2] >> 0) & UINT32_C(0xffff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52231d): { /* neg ax */ tick(s,UINT32_C(0x52231d),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52231f): { /* sbb dx, 0 */ tick(s,UINT32_C(0x52231f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522322): { /* pop di */ tick(s,UINT32_C(0x522322),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522323): { /* pop bx */ tick(s,UINT32_C(0x522323),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522324): { /* pop bp */ tick(s,UINT32_C(0x522324),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522325): { /* retf 8 */ tick(s,UINT32_C(0x522325),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x522328): { /* xor ch, ch */ tick(s,UINT32_C(0x522328),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x52232a): { /* jcxz 0x522332 */ tick(s,UINT32_C(0x52232a),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x522332))&65535u));return;} }
case UINT32_C(0x52232c): { /* sar dx, 1 */ tick(s,UINT32_C(0x52232c),2); uint32_t v=shift(s,2,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52232e): { /* rcr ax, 1 */ tick(s,UINT32_C(0x52232e),2); uint32_t v=shift(s,6,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522330): { /* loop 0x52232c */ tick(s,UINT32_C(0x522330),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(1)){s->ip=(sb(s,CS)+((UINT32_C(0x52232c))&65535u));return;} }
case UINT32_C(0x522332): { /* retf  */ tick(s,UINT32_C(0x522332),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x522333): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x522333),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x522336);return;
case UINT32_C(0x522334): { /* push bp */ tick(s,UINT32_C(0x522334),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522335): { /* mov bp, sp */ tick(s,UINT32_C(0x522335),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x522337);return;
case UINT32_C(0x522336): { /* in al, dx */ tick(s,UINT32_C(0x522336),1); fail(s,"unsupported in"); }
case UINT32_C(0x522337): { /* push bx */ tick(s,UINT32_C(0x522337),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522338): { /* push si */ tick(s,UINT32_C(0x522338),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522339): { /* mov ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x522339),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52233c): { /* or ax, ax */ tick(s,UINT32_C(0x52233c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52233e): { /* jne 0x522355 */ tick(s,UINT32_C(0x52233e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522355))&65535u));return;} }
case UINT32_C(0x522340): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x522340),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522343): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x522343),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522346): { /* xor dx, dx */ tick(s,UINT32_C(0x522346),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522348): { /* div cx */ tick(s,UINT32_C(0x522348),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x52234a): { /* mov bx, ax */ tick(s,UINT32_C(0x52234a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52234c): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x52234c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52234f): { /* div cx */ tick(s,UINT32_C(0x52234f),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x522351): { /* mov dx, bx */ tick(s,UINT32_C(0x522351),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522353): { /* jmp 0x52238d */ if(rd(s,UINT32_C(0x522353),16)==0x9090){record_tick(s,UINT32_C(0x522353));record_tick(s,UINT32_C(0x522354));s->ip=UINT32_C(0x522355);return;}tick(s,UINT32_C(0x522353),2); s->ip=(sb(s,CS)+((UINT32_C(0x52238d))&65535u));return; }
case UINT32_C(0x522355): { /* mov cx, ax */ tick(s,UINT32_C(0x522355),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522357): { /* mov bx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x522357),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52235a): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x52235a),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52235d): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x52235d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522360): { /* shr cx, 1 */ tick(s,UINT32_C(0x522360),2); uint32_t v=shift(s,1,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522362): { /* rcr bx, 1 */ tick(s,UINT32_C(0x522362),2); uint32_t v=shift(s,6,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522364): { /* shr dx, 1 */ tick(s,UINT32_C(0x522364),2); uint32_t v=shift(s,1,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522366): { /* rcr ax, 1 */ tick(s,UINT32_C(0x522366),2); uint32_t v=shift(s,6,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522368): { /* or cx, cx */ tick(s,UINT32_C(0x522368),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52236a): { /* jne 0x522360 */ tick(s,UINT32_C(0x52236a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522360))&65535u));return;} }
case UINT32_C(0x52236c): { /* div bx */ tick(s,UINT32_C(0x52236c),2); divide_guest(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x52236e): { /* mov si, ax */ tick(s,UINT32_C(0x52236e),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522370): { /* mul word ptr [bp + 0xc] */ tick(s,UINT32_C(0x522370),3); multiply(s,s->r[EAX],rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,0,1); }
case UINT32_C(0x522373): { /* xchg cx, ax */ tick(s,UINT32_C(0x522373),1); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522374): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x522374),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522377): { /* mul si */ tick(s,UINT32_C(0x522377),2); multiply(s,s->r[EAX],((s->r[6] >> 0) & UINT32_C(0xffff)),16,0,1); }
case UINT32_C(0x522379): { /* add dx, cx */ tick(s,UINT32_C(0x522379),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52237b): { /* jb 0x522389 */ tick(s,UINT32_C(0x52237b),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x522389))&65535u));return;} }
case UINT32_C(0x52237d): { /* cmp dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x52237d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x522380): { /* ja 0x522389 */ tick(s,UINT32_C(0x522380),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x522389))&65535u));return;} }
case UINT32_C(0x522382): { /* jb 0x52238a */ tick(s,UINT32_C(0x522382),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x52238a))&65535u));return;} }
case UINT32_C(0x522384): { /* cmp ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x522384),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x522387): { /* jbe 0x52238a */ tick(s,UINT32_C(0x522387),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x52238a))&65535u));return;} }
case UINT32_C(0x522389): { /* dec si */ tick(s,UINT32_C(0x522389),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52238a): { /* xor dx, dx */ tick(s,UINT32_C(0x52238a),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52238c): { /* xchg si, ax */ tick(s,UINT32_C(0x52238c),1); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52238d): { /* pop si */ tick(s,UINT32_C(0x52238d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52238e): { /* pop bx */ tick(s,UINT32_C(0x52238e),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52238f): { /* pop bp */ tick(s,UINT32_C(0x52238f),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522390): { /* retf 8 */ tick(s,UINT32_C(0x522390),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x522393): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x522393),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x522396);return;
case UINT32_C(0x522394): { /* push bp */ tick(s,UINT32_C(0x522394),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522395): { /* mov bp, sp */ tick(s,UINT32_C(0x522395),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x522397);return;
case UINT32_C(0x522396): { /* in al, dx */ tick(s,UINT32_C(0x522396),1); fail(s,"unsupported in"); }
case UINT32_C(0x522397): { /* push bx */ tick(s,UINT32_C(0x522397),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522398): { /* mov ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x522398),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52239b): { /* or ax, ax */ tick(s,UINT32_C(0x52239b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52239d): { /* jne 0x5223b4 */ tick(s,UINT32_C(0x52239d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5223b4))&65535u));return;} }
case UINT32_C(0x52239f): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x52239f),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5223a2): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x5223a2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5223a5): { /* xor dx, dx */ tick(s,UINT32_C(0x5223a5),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5223a7): { /* div cx */ tick(s,UINT32_C(0x5223a7),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x5223a9): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x5223a9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5223ac): { /* div cx */ tick(s,UINT32_C(0x5223ac),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x5223ae): { /* mov ax, dx */ tick(s,UINT32_C(0x5223ae),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5223b0): { /* xor dx, dx */ tick(s,UINT32_C(0x5223b0),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5223b2): { /* jmp 0x5223f9 */ if(rd(s,UINT32_C(0x5223b2),16)==0x9090){record_tick(s,UINT32_C(0x5223b2));record_tick(s,UINT32_C(0x5223b3));s->ip=UINT32_C(0x5223b4);return;}tick(s,UINT32_C(0x5223b2),2); s->ip=(sb(s,CS)+((UINT32_C(0x5223f9))&65535u));return; }
case UINT32_C(0x5223b4): { /* mov cx, ax */ tick(s,UINT32_C(0x5223b4),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5223b6): { /* mov bx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5223b6),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5223b9): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x5223b9),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5223bc): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x5223bc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5223bf): { /* shr cx, 1 */ tick(s,UINT32_C(0x5223bf),2); uint32_t v=shift(s,1,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5223c1): { /* rcr bx, 1 */ tick(s,UINT32_C(0x5223c1),2); uint32_t v=shift(s,6,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5223c3): { /* shr dx, 1 */ tick(s,UINT32_C(0x5223c3),2); uint32_t v=shift(s,1,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5223c5): { /* rcr ax, 1 */ tick(s,UINT32_C(0x5223c5),2); uint32_t v=shift(s,6,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5223c7): { /* or cx, cx */ tick(s,UINT32_C(0x5223c7),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5223c9): { /* jne 0x5223bf */ tick(s,UINT32_C(0x5223c9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5223bf))&65535u));return;} }
case UINT32_C(0x5223cb): { /* div bx */ tick(s,UINT32_C(0x5223cb),2); divide_guest(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x5223cd): { /* mov cx, ax */ tick(s,UINT32_C(0x5223cd),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5223cf): { /* mul word ptr [bp + 0xc] */ tick(s,UINT32_C(0x5223cf),3); multiply(s,s->r[EAX],rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,0,1); }
case UINT32_C(0x5223d2): { /* xchg cx, ax */ tick(s,UINT32_C(0x5223d2),1); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5223d3): { /* mul word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5223d3),3); multiply(s,s->r[EAX],rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,0,1); }
case UINT32_C(0x5223d6): { /* add dx, cx */ tick(s,UINT32_C(0x5223d6),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5223d8): { /* jb 0x5223e6 */ tick(s,UINT32_C(0x5223d8),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5223e6))&65535u));return;} }
case UINT32_C(0x5223da): { /* cmp dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x5223da),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x5223dd): { /* ja 0x5223e6 */ tick(s,UINT32_C(0x5223dd),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x5223e6))&65535u));return;} }
case UINT32_C(0x5223df): { /* jb 0x5223ec */ tick(s,UINT32_C(0x5223df),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5223ec))&65535u));return;} }
case UINT32_C(0x5223e1): { /* cmp ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x5223e1),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x5223e4): { /* jbe 0x5223ec */ tick(s,UINT32_C(0x5223e4),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x5223ec))&65535u));return;} }
case UINT32_C(0x5223e6): { /* sub ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5223e6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5223e9): { /* sbb dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x5223e9),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5223ec): { /* sub ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x5223ec),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5223ef): { /* sbb dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x5223ef),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5223f2): { /* neg dx */ tick(s,UINT32_C(0x5223f2),2); uint32_t v=alu(s,2,0,((s->r[2] >> 0) & UINT32_C(0xffff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5223f4): { /* neg ax */ tick(s,UINT32_C(0x5223f4),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5223f6): { /* sbb dx, 0 */ tick(s,UINT32_C(0x5223f6),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5223f9): { /* pop bx */ tick(s,UINT32_C(0x5223f9),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5223fa): { /* pop bp */ tick(s,UINT32_C(0x5223fa),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5223fb): { /* retf 8 */ tick(s,UINT32_C(0x5223fb),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x5223fe): { /* mov ax, 2 */ tick(s,UINT32_C(0x5223fe),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522401): { /* jmp 0x5200c3 */ tick(s,UINT32_C(0x522401),3); s->ip=(sb(s,CS)+((UINT32_C(0x5200c3))&65535u));return; }
case UINT32_C(0x522404): { /* pop cx */ tick(s,UINT32_C(0x522404),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522405): { /* pop dx */ tick(s,UINT32_C(0x522405),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522406): { /* mov bx, sp */ tick(s,UINT32_C(0x522406),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522408): { /* sub bx, ax */ tick(s,UINT32_C(0x522408),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52240a): { /* jb 0x522417 */ tick(s,UINT32_C(0x52240a),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x522417))&65535u));return;} }
case UINT32_C(0x52240c): { /* cmp bx, word ptr [0x67ba] */ tick(s,UINT32_C(0x52240c),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x67ba))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x522410): { /* jb 0x522417 */ tick(s,UINT32_C(0x522410),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x522417))&65535u));return;} }
case UINT32_C(0x522412): { /* mov sp, bx */ tick(s,UINT32_C(0x522412),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522414): { /* push dx */ tick(s,UINT32_C(0x522414),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522415): { /* push cx */ tick(s,UINT32_C(0x522415),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522416): { /* retf  */ tick(s,UINT32_C(0x522416),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x522417): { /* push dx */ tick(s,UINT32_C(0x522417),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522418): { /* push cx */ tick(s,UINT32_C(0x522418),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522419): { /* mov ax, word ptr [0x67b6] */ tick(s,UINT32_C(0x522419),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x67b6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52241c): { /* inc ax */ tick(s,UINT32_C(0x52241c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52241d): { /* jne 0x522424 */ tick(s,UINT32_C(0x52241d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522424))&65535u));return;} }
case UINT32_C(0x52241f): { /* xor ax, ax */ tick(s,UINT32_C(0x52241f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522421): { /* jmp 0x5200c3 */ tick(s,UINT32_C(0x522421),3); s->ip=(sb(s,CS)+((UINT32_C(0x5200c3))&65535u));return; }
case UINT32_C(0x522424): { /* ljmp [0x67b6] */ tick(s,UINT32_C(0x522424),4); uint32_t a=(sb(s,3)+((UINT32_C(0x67b6))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x522428): { /* push bx */ tick(s,UINT32_C(0x522428),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522429): { /* push es */ tick(s,UINT32_C(0x522429),1); push(s,s->seg[0],16); }
case UINT32_C(0x52242a): { /* push cx */ tick(s,UINT32_C(0x52242a),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52242b): { /* mov cx, 0x400 */ tick(s,UINT32_C(0x52242b),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x400)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52242e): { /* xchg word ptr [0x6a94], cx */ tick(s,UINT32_C(0x52242e),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6a94))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff));wr(s,(sb(s,3)+((UINT32_C(0x6a94))&65535u)),b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522432): { /* push cx */ tick(s,UINT32_C(0x522432),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522433): { /* push ax */ tick(s,UINT32_C(0x522433),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522434): { /* nop  */ tick(s,UINT32_C(0x522434),1);  }
case UINT32_C(0x522435): { /* push cs */ tick(s,UINT32_C(0x522435),1); push(s,s->seg[1],16); }
case UINT32_C(0x522436): { /* call 0x5212ee */ tick(s,UINT32_C(0x522436),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5212ee))&65535u));push(s,UINT32_C(0x2439),16);s->ip=target;return; }
case UINT32_C(0x522439): { /* pop bx */ tick(s,UINT32_C(0x522439),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52243a): { /* pop word ptr [0x6a94] */ tick(s,UINT32_C(0x52243a),4); uint32_t v=pop(s,16);wr(s,(sb(s,3)+((UINT32_C(0x6a94))&65535u)),v,16); }
case UINT32_C(0x52243e): { /* pop cx */ tick(s,UINT32_C(0x52243e),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52243f): { /* mov bx, dx */ tick(s,UINT32_C(0x52243f),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522441): { /* or bx, ax */ tick(s,UINT32_C(0x522441),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522443): { /* je 0x522448 */ tick(s,UINT32_C(0x522443),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522448))&65535u));return;} }
case UINT32_C(0x522445): { /* pop es */ tick(s,UINT32_C(0x522445),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x522446): { /* pop bx */ tick(s,UINT32_C(0x522446),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522447): { /* ret  */ tick(s,UINT32_C(0x522447),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x522448): { /* mov ax, cx */ tick(s,UINT32_C(0x522448),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52244a): { /* jmp 0x5200c3 */ tick(s,UINT32_C(0x52244a),3); s->ip=(sb(s,CS)+((UINT32_C(0x5200c3))&65535u));return; }
case UINT32_C(0x52244d): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x52244d),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x522450);return;
case UINT32_C(0x52244e): { /* push bp */ tick(s,UINT32_C(0x52244e),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52244f): { /* mov bp, sp */ tick(s,UINT32_C(0x52244f),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x522451);return;
case UINT32_C(0x522450): { /* in al, dx */ tick(s,UINT32_C(0x522450),1); fail(s,"unsupported in"); }
case UINT32_C(0x522451): { /* push si */ tick(s,UINT32_C(0x522451),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522452): { /* mov si, word ptr [bp + 4] */ tick(s,UINT32_C(0x522452),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522455): { /* mov al, byte ptr [si + 0xa] */ tick(s,UINT32_C(0x522455),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x522458): { /* test al, 0x83 */ tick(s,UINT32_C(0x522458),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x83),v=alu(s,4,a,b,8); }
case UINT32_C(0x52245a): { /* je 0x522482 */ tick(s,UINT32_C(0x52245a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522482))&65535u));return;} }
case UINT32_C(0x52245c): { /* test al, 8 */ tick(s,UINT32_C(0x52245c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x52245e): { /* je 0x522482 */ tick(s,UINT32_C(0x52245e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522482))&65535u));return;} }
case UINT32_C(0x522460): { /* push word ptr [si + 8] */ tick(s,UINT32_C(0x522460),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522463): { /* push word ptr [si + 6] */ tick(s,UINT32_C(0x522463),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522466): { /* nop  */ tick(s,UINT32_C(0x522466),1);  }
case UINT32_C(0x522467): { /* push cs */ tick(s,UINT32_C(0x522467),1); push(s,s->seg[1],16); }
case UINT32_C(0x522468): { /* call 0x5212f4 */ tick(s,UINT32_C(0x522468),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5212f4))&65535u));push(s,UINT32_C(0x246b),16);s->ip=target;return; }
case UINT32_C(0x52246b): { /* add sp, 4 */ tick(s,UINT32_C(0x52246b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52246e): { /* and byte ptr [si + 0xa], 0xf7 */ tick(s,UINT32_C(0x52246e),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x522472): { /* xor ax, ax */ tick(s,UINT32_C(0x522472),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522474): { /* mov word ptr [si + 6], ax */ tick(s,UINT32_C(0x522474),3); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522477): { /* mov word ptr [si + 8], ax */ tick(s,UINT32_C(0x522477),3); wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52247a): { /* mov word ptr [si], ax */ tick(s,UINT32_C(0x52247a),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52247c): { /* mov word ptr [si + 2], ax */ tick(s,UINT32_C(0x52247c),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52247f): { /* mov word ptr [si + 4], ax */ tick(s,UINT32_C(0x52247f),3); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522482): { /* pop si */ tick(s,UINT32_C(0x522482),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522483): { /* pop bp */ tick(s,UINT32_C(0x522483),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522484): { /* ret  */ tick(s,UINT32_C(0x522484),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x522485): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x522485),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x522488);return;
case UINT32_C(0x522486): { /* push bp */ tick(s,UINT32_C(0x522486),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522487): { /* mov bp, sp */ tick(s,UINT32_C(0x522487),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x522489);return;
case UINT32_C(0x522488): { /* in al, dx */ tick(s,UINT32_C(0x522488),1); fail(s,"unsupported in"); }
case UINT32_C(0x522489): { /* push si */ tick(s,UINT32_C(0x522489),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52248a): { /* mov si, word ptr [bp + 4] */ tick(s,UINT32_C(0x52248a),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52248d): { /* mov ax, 0x200 */ tick(s,UINT32_C(0x52248d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x200)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522490): { /* push ax */ tick(s,UINT32_C(0x522490),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522491): { /* nop  */ tick(s,UINT32_C(0x522491),1);  }
case UINT32_C(0x522492): { /* push cs */ tick(s,UINT32_C(0x522492),1); push(s,s->seg[1],16); }
case UINT32_C(0x522493): { /* call 0x5212ee */ tick(s,UINT32_C(0x522493),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5212ee))&65535u));push(s,UINT32_C(0x2496),16);s->ip=target;return; }
case UINT32_C(0x522496): { /* pop cx */ tick(s,UINT32_C(0x522496),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522497): { /* mov bx, si */ tick(s,UINT32_C(0x522497),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522499): { /* sub bx, 0x6478 */ tick(s,UINT32_C(0x522499),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6478),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52249d): { /* add bx, 0x6568 */ tick(s,UINT32_C(0x52249d),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6568),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5224a1): { /* or dx, dx */ tick(s,UINT32_C(0x5224a1),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5224a3): { /* je 0x5224b0 */ tick(s,UINT32_C(0x5224a3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5224b0))&65535u));return;} }
case UINT32_C(0x5224a5): { /* or byte ptr [si + 0xa], 8 */ tick(s,UINT32_C(0x5224a5),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x5224a9): { /* mov word ptr [bx + 2], 0x200 */ tick(s,UINT32_C(0x5224a9),5); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x200),16); }
case UINT32_C(0x5224ae): { /* jmp 0x5224be */ if(rd(s,UINT32_C(0x5224ae),16)==0x9090){record_tick(s,UINT32_C(0x5224ae));record_tick(s,UINT32_C(0x5224af));s->ip=UINT32_C(0x5224b0);return;}tick(s,UINT32_C(0x5224ae),2); s->ip=(sb(s,CS)+((UINT32_C(0x5224be))&65535u));return; }
case UINT32_C(0x5224b0): { /* or byte ptr [si + 0xa], 4 */ tick(s,UINT32_C(0x5224b0),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x5224b4): { /* mov word ptr [bx + 2], 1 */ tick(s,UINT32_C(0x5224b4),5); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x5224b9): { /* mov dx, ds */ tick(s,UINT32_C(0x5224b9),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5224bb): { /* lea ax, [bx + 1] */ tick(s,UINT32_C(0x5224bb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5224be): { /* mov word ptr [si + 2], dx */ tick(s,UINT32_C(0x5224be),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5224c1): { /* mov word ptr [si], ax */ tick(s,UINT32_C(0x5224c1),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5224c3): { /* mov word ptr [si + 8], dx */ tick(s,UINT32_C(0x5224c3),3); wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5224c6): { /* mov word ptr [si + 6], ax */ tick(s,UINT32_C(0x5224c6),3); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5224c9): { /* mov word ptr [si + 4], 0 */ tick(s,UINT32_C(0x5224c9),5); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x5224ce): { /* pop si */ tick(s,UINT32_C(0x5224ce),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5224cf): { /* pop bp */ tick(s,UINT32_C(0x5224cf),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5224d0): { /* ret  */ tick(s,UINT32_C(0x5224d0),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5224d1): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x5224d1),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x5224d4);return;
case UINT32_C(0x5224d2): { /* push bp */ tick(s,UINT32_C(0x5224d2),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5224d3): { /* mov bp, sp */ tick(s,UINT32_C(0x5224d3),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x5224d5);return;
case UINT32_C(0x5224d4): { /* in al, dx */ tick(s,UINT32_C(0x5224d4),1); fail(s,"unsupported in"); }
case UINT32_C(0x5224d5): { /* sub sp, 8 */ tick(s,UINT32_C(0x5224d5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5224d8): { /* push di */ tick(s,UINT32_C(0x5224d8),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5224d9): { /* push si */ tick(s,UINT32_C(0x5224d9),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5224da): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x5224da),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5224dd): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x5224dd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5224e0): { /* cwde  */ tick(s,UINT32_C(0x5224e0),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5224e1): { /* cmp ax, 0x77 */ tick(s,UINT32_C(0x5224e1),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x77),v=alu(s,2,a,b,16); }
case UINT32_C(0x5224e4): { /* je 0x52252e */ tick(s,UINT32_C(0x5224e4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52252e))&65535u));return;} }
case UINT32_C(0x5224e6): { /* ja 0x5224f0 */ tick(s,UINT32_C(0x5224e6),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x5224f0))&65535u));return;} }
case UINT32_C(0x5224e8): { /* sub al, 0x61 */ tick(s,UINT32_C(0x5224e8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5224ea): { /* je 0x522538 */ tick(s,UINT32_C(0x5224ea),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522538))&65535u));return;} }
case UINT32_C(0x5224ec): { /* sub al, 0x11 */ tick(s,UINT32_C(0x5224ec),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x11),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5224ee): { /* je 0x5224f6 */ tick(s,UINT32_C(0x5224ee),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5224f6))&65535u));return;} }
case UINT32_C(0x5224f0): { /* sub ax, ax */ tick(s,UINT32_C(0x5224f0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5224f2): { /* cdq  */ tick(s,UINT32_C(0x5224f2),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5224f3): { /* jmp 0x5225c3 */ tick(s,UINT32_C(0x5224f3),3); s->ip=(sb(s,CS)+((UINT32_C(0x5225c3))&65535u));return; }
case UINT32_C(0x5224f6): { /* sub si, si */ tick(s,UINT32_C(0x5224f6),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5224f8): { /* mov byte ptr [bp - 4], 1 */ tick(s,UINT32_C(0x5224f8),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x5224fc): { /* mov word ptr [bp - 2], 1 */ tick(s,UINT32_C(0x5224fc),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
s->ip=UINT32_C(0x522501);return;
case UINT32_C(0x522500): { /* add bh, bh */ tick(s,UINT32_C(0x522500),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x522502);return;
case UINT32_C(0x522501): { /* inc word ptr [bp + 0xa] */ tick(s,UINT32_C(0x522501),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x522504);return;
case UINT32_C(0x522502): { /* inc si */ tick(s,UINT32_C(0x522502),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522503): { /* or al, ah */ tick(s,UINT32_C(0x522503),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x522505);return;
case UINT32_C(0x522504): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x522504),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x522507);return;
case UINT32_C(0x522505): { /* pop si */ tick(s,UINT32_C(0x522505),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522506): { /* or ah, byte ptr [0x3f80] */ tick(s,UINT32_C(0x522506),4); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x3f80))&65535u)),8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x52250a);return;
case UINT32_C(0x522507): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x522507),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x52250b);return;
case UINT32_C(0x52250a): { /* add byte ptr [si + 0x5b], dh */ tick(s,UINT32_C(0x52250a),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x5b) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x5b) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x52250d);return;
case UINT32_C(0x52250b): { /* je 0x522568 */ tick(s,UINT32_C(0x52250b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522568))&65535u));return;} }
case UINT32_C(0x52250d): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x52250d),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x522511): { /* je 0x522568 */ tick(s,UINT32_C(0x522511),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522568))&65535u));return;} }
case UINT32_C(0x522513): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x522513),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x522516): { /* cwde  */ tick(s,UINT32_C(0x522516),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522517): { /* cmp ax, 0x74 */ tick(s,UINT32_C(0x522517),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x74),v=alu(s,2,a,b,16); }
case UINT32_C(0x52251a): { /* je 0x522550 */ tick(s,UINT32_C(0x52251a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522550))&65535u));return;} }
case UINT32_C(0x52251c): { /* ja 0x522526 */ tick(s,UINT32_C(0x52251c),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x522526))&65535u));return;} }
case UINT32_C(0x52251e): { /* sub al, 0x2b */ tick(s,UINT32_C(0x52251e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2b),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x522520): { /* je 0x52253e */ tick(s,UINT32_C(0x522520),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52253e))&65535u));return;} }
case UINT32_C(0x522522): { /* sub al, 0x37 */ tick(s,UINT32_C(0x522522),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x37),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x522524): { /* je 0x52255c */ tick(s,UINT32_C(0x522524),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52255c))&65535u));return;} }
case UINT32_C(0x522526): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x522526),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x52252b): { /* jmp 0x522501 */ if(rd(s,UINT32_C(0x52252b),16)==0x9090){record_tick(s,UINT32_C(0x52252b));record_tick(s,UINT32_C(0x52252c));s->ip=UINT32_C(0x52252d);return;}tick(s,UINT32_C(0x52252b),2); s->ip=(sb(s,CS)+((UINT32_C(0x522501))&65535u));return; }
case UINT32_C(0x52252d): { /* nop  */ tick(s,UINT32_C(0x52252d),1);  }
case UINT32_C(0x52252e): { /* mov si, 0x301 */ tick(s,UINT32_C(0x52252e),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x301)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522531): { /* mov byte ptr [bp - 4], 2 */ tick(s,UINT32_C(0x522531),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x522535): { /* jmp 0x5224fc */ if(rd(s,UINT32_C(0x522535),16)==0x9090){record_tick(s,UINT32_C(0x522535));record_tick(s,UINT32_C(0x522536));s->ip=UINT32_C(0x522537);return;}tick(s,UINT32_C(0x522535),2); s->ip=(sb(s,CS)+((UINT32_C(0x5224fc))&65535u));return; }
case UINT32_C(0x522537): { /* nop  */ tick(s,UINT32_C(0x522537),1);  }
case UINT32_C(0x522538): { /* mov si, 0x109 */ tick(s,UINT32_C(0x522538),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x109)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52253b): { /* jmp 0x522531 */ if(rd(s,UINT32_C(0x52253b),16)==0x9090){record_tick(s,UINT32_C(0x52253b));record_tick(s,UINT32_C(0x52253c));s->ip=UINT32_C(0x52253d);return;}tick(s,UINT32_C(0x52253b),2); s->ip=(sb(s,CS)+((UINT32_C(0x522531))&65535u));return; }
case UINT32_C(0x52253d): { /* nop  */ tick(s,UINT32_C(0x52253d),1);  }
case UINT32_C(0x52253e): { /* test si, 2 */ tick(s,UINT32_C(0x52253e),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,4,a,b,16); }
case UINT32_C(0x522542): { /* jne 0x522526 */ tick(s,UINT32_C(0x522542),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522526))&65535u));return;} }
case UINT32_C(0x522544): { /* or si, 2 */ tick(s,UINT32_C(0x522544),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522547): { /* and si, 0xfffe */ tick(s,UINT32_C(0x522547),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xfffe),v=alu(s,4,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52254a): { /* mov byte ptr [bp - 4], 0x80 */ tick(s,UINT32_C(0x52254a),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x80),8); }
case UINT32_C(0x52254e): { /* jmp 0x522501 */ if(rd(s,UINT32_C(0x52254e),16)==0x9090){record_tick(s,UINT32_C(0x52254e));record_tick(s,UINT32_C(0x52254f));s->ip=UINT32_C(0x522550);return;}tick(s,UINT32_C(0x52254e),2); s->ip=(sb(s,CS)+((UINT32_C(0x522501))&65535u));return; }
case UINT32_C(0x522550): { /* test si, 0xc000 */ tick(s,UINT32_C(0x522550),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc000),v=alu(s,4,a,b,16); }
case UINT32_C(0x522554): { /* jne 0x522526 */ tick(s,UINT32_C(0x522554),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522526))&65535u));return;} }
case UINT32_C(0x522556): { /* or si, 0x4000 */ tick(s,UINT32_C(0x522556),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4000),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52255a): { /* jmp 0x522501 */ if(rd(s,UINT32_C(0x52255a),16)==0x9090){record_tick(s,UINT32_C(0x52255a));record_tick(s,UINT32_C(0x52255b));s->ip=UINT32_C(0x52255c);return;}tick(s,UINT32_C(0x52255a),2); s->ip=(sb(s,CS)+((UINT32_C(0x522501))&65535u));return; }
case UINT32_C(0x52255c): { /* test si, 0xc000 */ tick(s,UINT32_C(0x52255c),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc000),v=alu(s,4,a,b,16); }
case UINT32_C(0x522560): { /* jne 0x522526 */ tick(s,UINT32_C(0x522560),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522526))&65535u));return;} }
case UINT32_C(0x522562): { /* or si, 0x8000 */ tick(s,UINT32_C(0x522562),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8000),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522566): { /* jmp 0x522501 */ if(rd(s,UINT32_C(0x522566),16)==0x9090){record_tick(s,UINT32_C(0x522566));record_tick(s,UINT32_C(0x522567));s->ip=UINT32_C(0x522568);return;}tick(s,UINT32_C(0x522566),2); s->ip=(sb(s,CS)+((UINT32_C(0x522501))&65535u));return; }
case UINT32_C(0x522568): { /* mov ax, 0x1a4 */ tick(s,UINT32_C(0x522568),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1a4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52256b): { /* push ax */ tick(s,UINT32_C(0x52256b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52256c): { /* push word ptr [bp + 0xe] */ tick(s,UINT32_C(0x52256c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x52256f): { /* push si */ tick(s,UINT32_C(0x52256f),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522570): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x522570),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522573): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x522573),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522576): { /* nop  */ tick(s,UINT32_C(0x522576),1);  }
case UINT32_C(0x522577): { /* push cs */ tick(s,UINT32_C(0x522577),1); push(s,s->seg[1],16); }
case UINT32_C(0x522578): { /* call 0x5233bc */ tick(s,UINT32_C(0x522578),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5233bc))&65535u));push(s,UINT32_C(0x257b),16);s->ip=target;return; }
case UINT32_C(0x52257b): { /* add sp, 0xa */ tick(s,UINT32_C(0x52257b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52257e): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x52257e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522581): { /* or ax, ax */ tick(s,UINT32_C(0x522581),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522583): { /* jge 0x522588 */ tick(s,UINT32_C(0x522583),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x522588))&65535u));return;} }
case UINT32_C(0x522585): { /* jmp 0x5224f0 */ tick(s,UINT32_C(0x522585),3); s->ip=(sb(s,CS)+((UINT32_C(0x5224f0))&65535u));return; }
case UINT32_C(0x522588): { /* inc word ptr [0x6a84] */ tick(s,UINT32_C(0x522588),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x6a84))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x6a84))&65535u)),v,16); }
case UINT32_C(0x52258c): { /* mov di, word ptr [bp + 0x10] */ tick(s,UINT32_C(0x52258c),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52258f): { /* mov ax, di */ tick(s,UINT32_C(0x52258f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522591): { /* sub ax, 0x6478 */ tick(s,UINT32_C(0x522591),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6478),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522594): { /* add ax, 0x6568 */ tick(s,UINT32_C(0x522594),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6568),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522597): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x522597),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52259a): { /* mov al, byte ptr [bp - 4] */ tick(s,UINT32_C(0x52259a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52259d): { /* mov byte ptr [di + 0xa], al */ tick(s,UINT32_C(0x52259d),3); wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x5225a0): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x5225a0),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5225a3): { /* mov byte ptr [bx], 0 */ tick(s,UINT32_C(0x5225a3),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x5225a6): { /* sub ax, ax */ tick(s,UINT32_C(0x5225a6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5225a8): { /* mov word ptr [di + 4], ax */ tick(s,UINT32_C(0x5225a8),3); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5225ab): { /* mov word ptr [bx + 4], ax */ tick(s,UINT32_C(0x5225ab),3); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5225ae): { /* mov word ptr [di + 2], ax */ tick(s,UINT32_C(0x5225ae),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5225b1): { /* mov word ptr [di], ax */ tick(s,UINT32_C(0x5225b1),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5225b3): { /* mov word ptr [di + 8], ax */ tick(s,UINT32_C(0x5225b3),3); wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5225b6): { /* mov word ptr [di + 6], ax */ tick(s,UINT32_C(0x5225b6),3); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5225b9): { /* mov al, byte ptr [bp - 6] */ tick(s,UINT32_C(0x5225b9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5225bc): { /* mov byte ptr [di + 0xb], al */ tick(s,UINT32_C(0x5225bc),3); wr(s,(sb(s,3)+((UINT32_C(0xb) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x5225bf): { /* mov ax, di */ tick(s,UINT32_C(0x5225bf),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5225c1): { /* mov dx, ds */ tick(s,UINT32_C(0x5225c1),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5225c3): { /* pop si */ tick(s,UINT32_C(0x5225c3),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5225c4): { /* pop di */ tick(s,UINT32_C(0x5225c4),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5225c5): { /* mov sp, bp */ tick(s,UINT32_C(0x5225c5),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5225c7): { /* pop bp */ tick(s,UINT32_C(0x5225c7),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5225c8): { /* retf  */ tick(s,UINT32_C(0x5225c8),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5225c9): { /* nop  */ tick(s,UINT32_C(0x5225c9),1);  }
case UINT32_C(0x5225ca): { /* push bp */ tick(s,UINT32_C(0x5225ca),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5225cb): { /* mov bp, sp */ tick(s,UINT32_C(0x5225cb),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5225cd): { /* push si */ tick(s,UINT32_C(0x5225cd),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5225ce): { /* push di */ tick(s,UINT32_C(0x5225ce),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5225cf): { /* mov si, word ptr [bp + 4] */ tick(s,UINT32_C(0x5225cf),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5225d2): { /* mov bx, 0x67bc */ tick(s,UINT32_C(0x5225d2),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x67bc)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5225d5): { /* cmp si, 0x6484 */ tick(s,UINT32_C(0x5225d5),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6484),v=alu(s,2,a,b,16); }
case UINT32_C(0x5225d9): { /* je 0x5225ed */ tick(s,UINT32_C(0x5225d9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5225ed))&65535u));return;} }
case UINT32_C(0x5225db): { /* mov bx, 0x67c0 */ tick(s,UINT32_C(0x5225db),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x67c0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5225de): { /* cmp si, 0x6490 */ tick(s,UINT32_C(0x5225de),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6490),v=alu(s,2,a,b,16); }
case UINT32_C(0x5225e2): { /* je 0x5225ed */ tick(s,UINT32_C(0x5225e2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5225ed))&65535u));return;} }
case UINT32_C(0x5225e4): { /* mov bx, 0x67c4 */ tick(s,UINT32_C(0x5225e4),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x67c4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5225e7): { /* cmp si, 0x64a8 */ tick(s,UINT32_C(0x5225e7),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x64a8),v=alu(s,2,a,b,16); }
case UINT32_C(0x5225eb): { /* jne 0x522645 */ tick(s,UINT32_C(0x5225eb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522645))&65535u));return;} }
case UINT32_C(0x5225ed): { /* mov di, si */ tick(s,UINT32_C(0x5225ed),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5225ef): { /* sub di, 0x6478 */ tick(s,UINT32_C(0x5225ef),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6478),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5225f3): { /* add di, 0x6568 */ tick(s,UINT32_C(0x5225f3),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6568),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5225f7): { /* test byte ptr [si + 0xa], 0xc */ tick(s,UINT32_C(0x5225f7),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xc),v=alu(s,4,a,b,8); }
case UINT32_C(0x5225fb): { /* jne 0x522645 */ tick(s,UINT32_C(0x5225fb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522645))&65535u));return;} }
case UINT32_C(0x5225fd): { /* test byte ptr [di], 1 */ tick(s,UINT32_C(0x5225fd),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x522600): { /* jne 0x522645 */ tick(s,UINT32_C(0x522600),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522645))&65535u));return;} }
case UINT32_C(0x522602): { /* mov ax, word ptr [bx] */ tick(s,UINT32_C(0x522602),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522604): { /* mov dx, word ptr [bx + 2] */ tick(s,UINT32_C(0x522604),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522607): { /* mov cx, ax */ tick(s,UINT32_C(0x522607),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522609): { /* or cx, dx */ tick(s,UINT32_C(0x522609),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52260b): { /* je 0x52262e */ tick(s,UINT32_C(0x52260b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52262e))&65535u));return;} }
case UINT32_C(0x52260d): { /* mov word ptr [si + 6], ax */ tick(s,UINT32_C(0x52260d),3); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522610): { /* mov word ptr [si + 8], dx */ tick(s,UINT32_C(0x522610),3); wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522613): { /* mov word ptr [si], ax */ tick(s,UINT32_C(0x522613),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522615): { /* mov word ptr [si + 2], dx */ tick(s,UINT32_C(0x522615),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522618): { /* mov word ptr [si + 4], 0x200 */ tick(s,UINT32_C(0x522618),5); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x200),16); }
case UINT32_C(0x52261d): { /* mov word ptr [di + 2], 0x200 */ tick(s,UINT32_C(0x52261d),5); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x200),16); }
case UINT32_C(0x522622): { /* or byte ptr [si + 0xa], 2 */ tick(s,UINT32_C(0x522622),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x522626): { /* mov byte ptr [di], 0x11 */ tick(s,UINT32_C(0x522626),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x11),8); }
case UINT32_C(0x522629): { /* mov ax, 1 */ tick(s,UINT32_C(0x522629),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52262c): { /* jmp 0x522647 */ if(rd(s,UINT32_C(0x52262c),16)==0x9090){record_tick(s,UINT32_C(0x52262c));record_tick(s,UINT32_C(0x52262d));s->ip=UINT32_C(0x52262e);return;}tick(s,UINT32_C(0x52262c),2); s->ip=(sb(s,CS)+((UINT32_C(0x522647))&65535u));return; }
case UINT32_C(0x52262e): { /* push bx */ tick(s,UINT32_C(0x52262e),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52262f): { /* mov ax, 0x200 */ tick(s,UINT32_C(0x52262f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x200)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522632): { /* push ax */ tick(s,UINT32_C(0x522632),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522633): { /* nop  */ tick(s,UINT32_C(0x522633),1);  }
case UINT32_C(0x522634): { /* push cs */ tick(s,UINT32_C(0x522634),1); push(s,s->seg[1],16); }
case UINT32_C(0x522635): { /* call 0x5212ee */ tick(s,UINT32_C(0x522635),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5212ee))&65535u));push(s,UINT32_C(0x2638),16);s->ip=target;return; }
case UINT32_C(0x522638): { /* pop bx */ tick(s,UINT32_C(0x522638),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522639): { /* pop bx */ tick(s,UINT32_C(0x522639),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52263a): { /* or dx, dx */ tick(s,UINT32_C(0x52263a),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52263c): { /* je 0x522645 */ tick(s,UINT32_C(0x52263c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522645))&65535u));return;} }
case UINT32_C(0x52263e): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x52263e),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522640): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x522640),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522643): { /* jmp 0x52260d */ if(rd(s,UINT32_C(0x522643),16)==0x9090){record_tick(s,UINT32_C(0x522643));record_tick(s,UINT32_C(0x522644));s->ip=UINT32_C(0x522645);return;}tick(s,UINT32_C(0x522643),2); s->ip=(sb(s,CS)+((UINT32_C(0x52260d))&65535u));return; }
case UINT32_C(0x522645): { /* xor ax, ax */ tick(s,UINT32_C(0x522645),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522647): { /* pop di */ tick(s,UINT32_C(0x522647),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522648): { /* pop si */ tick(s,UINT32_C(0x522648),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522649): { /* pop bp */ tick(s,UINT32_C(0x522649),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52264a): { /* ret  */ tick(s,UINT32_C(0x52264a),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x52264b): { /* push bp */ tick(s,UINT32_C(0x52264b),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52264c): { /* mov bp, sp */ tick(s,UINT32_C(0x52264c),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52264e): { /* push si */ tick(s,UINT32_C(0x52264e),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52264f): { /* push di */ tick(s,UINT32_C(0x52264f),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522650): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x522650),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522653): { /* mov di, si */ tick(s,UINT32_C(0x522653),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522655): { /* sub di, 0x6478 */ tick(s,UINT32_C(0x522655),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6478),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522659): { /* add di, 0x6568 */ tick(s,UINT32_C(0x522659),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6568),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52265d): { /* test byte ptr [di], 0x10 */ tick(s,UINT32_C(0x52265d),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x522660): { /* je 0x52268f */ tick(s,UINT32_C(0x522660),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52268f))&65535u));return;} }
case UINT32_C(0x522662): { /* xor bx, bx */ tick(s,UINT32_C(0x522662),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522664): { /* mov bl, byte ptr [si + 0xb] */ tick(s,UINT32_C(0x522664),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xb) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x522667): { /* test byte ptr [bx + 0x642d], 0x40 */ tick(s,UINT32_C(0x522667),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x52266c): { /* je 0x52268f */ tick(s,UINT32_C(0x52266c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52268f))&65535u));return;} }
case UINT32_C(0x52266e): { /* push ds */ tick(s,UINT32_C(0x52266e),1); push(s,s->seg[3],16); }
case UINT32_C(0x52266f): { /* push si */ tick(s,UINT32_C(0x52266f),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522670): { /* push cs */ tick(s,UINT32_C(0x522670),1); push(s,s->seg[1],16); }
case UINT32_C(0x522671): { /* call 0x520f12 */ tick(s,UINT32_C(0x522671),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520f12))&65535u));push(s,UINT32_C(0x2674),16);s->ip=target;return; }
case UINT32_C(0x522674): { /* add sp, 4 */ tick(s,UINT32_C(0x522674),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522677): { /* cmp word ptr [bp + 4], 0 */ tick(s,UINT32_C(0x522677),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x52267b): { /* je 0x52268f */ tick(s,UINT32_C(0x52267b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52268f))&65535u));return;} }
case UINT32_C(0x52267d): { /* xor ax, ax */ tick(s,UINT32_C(0x52267d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52267f): { /* mov byte ptr [di], al */ tick(s,UINT32_C(0x52267f),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x522681): { /* mov word ptr [di + 2], ax */ tick(s,UINT32_C(0x522681),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522684): { /* mov word ptr [si], ax */ tick(s,UINT32_C(0x522684),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522686): { /* mov word ptr [si + 2], ax */ tick(s,UINT32_C(0x522686),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522689): { /* mov word ptr [si + 6], ax */ tick(s,UINT32_C(0x522689),3); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52268c): { /* mov word ptr [si + 8], ax */ tick(s,UINT32_C(0x52268c),3); wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52268f): { /* pop di */ tick(s,UINT32_C(0x52268f),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522690): { /* pop si */ tick(s,UINT32_C(0x522690),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522691): { /* pop bp */ tick(s,UINT32_C(0x522691),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522692): { /* ret  */ tick(s,UINT32_C(0x522692),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x522693): { /* add ah, bh */ tick(s,UINT32_C(0x522693),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x522695): { /* pop es */ tick(s,UINT32_C(0x522695),2); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x522697): { /* daa  */ tick(s,UINT32_C(0x522697),1); fail(s,"unsupported daa"); }
case UINT32_C(0x522698): { /* sbb ax, 0x5127 */ tick(s,UINT32_C(0x522698),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5127),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52269b): { /* daa  */ tick(s,UINT32_C(0x52269b),1); fail(s,"unsupported daa"); }
case UINT32_C(0x52269c): { /* jge 0x5226c5 */ tick(s,UINT32_C(0x52269c),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x5226c5))&65535u));return;} }
case UINT32_C(0x52269e): { /* test word ptr [bx], sp */ tick(s,UINT32_C(0x52269e),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[4] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x5226a0): { /* scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x5226a0),1); stringop(s,4,8,0,3,16); }
case UINT32_C(0x5226a1): { /* daa  */ tick(s,UINT32_C(0x5226a1),1); fail(s,"unsupported daa"); }
case UINT32_C(0x5226a2): { /* loopne 0x5226cb */ tick(s,UINT32_C(0x5226a2),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(!(s->flags&ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x5226cb))&65535u));return;} }
case UINT32_C(0x5226a4): { /* push bp */ tick(s,UINT32_C(0x5226a4),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5226a5): { /* mov bp, sp */ tick(s,UINT32_C(0x5226a5),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5226a7): { /* mov ax, 0x171 */ tick(s,UINT32_C(0x5226a7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x171)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5226aa): { /* push cs */ tick(s,UINT32_C(0x5226aa),1); push(s,s->seg[1],16); }
case UINT32_C(0x5226ab): { /* call 0x522404 */ tick(s,UINT32_C(0x5226ab),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522404))&65535u));push(s,UINT32_C(0x26ae),16);s->ip=target;return; }
case UINT32_C(0x5226ae): { /* push si */ tick(s,UINT32_C(0x5226ae),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5226af): { /* push di */ tick(s,UINT32_C(0x5226af),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5226b0): { /* xor ax, ax */ tick(s,UINT32_C(0x5226b0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5226b2): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x5226b2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5226b5): { /* mov byte ptr [bp - 5], al */ tick(s,UINT32_C(0x5226b5),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffb) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x5226b8): { /* les si, ptr [bp + 0xa] */ tick(s,UINT32_C(0x5226b8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5226bb): { /* lodsb al, byte ptr es:[si] */ tick(s,UINT32_C(0x5226bb),2); stringop(s,2,8,0,0,16); }
case UINT32_C(0x5226bd): { /* mov word ptr [bp + 0xa], si */ tick(s,UINT32_C(0x5226bd),3); wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5226c0): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x5226c0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x5226c3): { /* or al, al */ tick(s,UINT32_C(0x5226c3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5226c5): { /* je 0x5226cd */ tick(s,UINT32_C(0x5226c5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5226cd))&65535u));return;} }
case UINT32_C(0x5226c7): { /* cmp word ptr [bp - 8], 0 */ tick(s,UINT32_C(0x5226c7),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x5226cb): { /* jge 0x5226d3 */ tick(s,UINT32_C(0x5226cb),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x5226d3))&65535u));return;} }
case UINT32_C(0x5226cd): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x5226cd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5226d0): { /* jmp 0x522b88 */ tick(s,UINT32_C(0x5226d0),3); s->ip=(sb(s,CS)+((UINT32_C(0x522b88))&65535u));return; }
case UINT32_C(0x5226d3): { /* mov bx, 0x67c8 */ tick(s,UINT32_C(0x5226d3),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x67c8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5226d6): { /* sub al, 0x20 */ tick(s,UINT32_C(0x5226d6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5226d8): { /* cmp al, 0x58 */ tick(s,UINT32_C(0x5226d8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x58),v=alu(s,2,a,b,8); }
case UINT32_C(0x5226da): { /* ja 0x5226e1 */ tick(s,UINT32_C(0x5226da),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x5226e1))&65535u));return;} }
case UINT32_C(0x5226dc): { /* xlatb  */ tick(s,UINT32_C(0x5226dc),1); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,sb(s,DS)+((s->r[EBX]+(s->r[EAX]&255))&65535u),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5226dd): { /* and al, 0xf */ tick(s,UINT32_C(0x5226dd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5226df): { /* jmp 0x5226e3 */ if(rd(s,UINT32_C(0x5226df),16)==0x9090){record_tick(s,UINT32_C(0x5226df));record_tick(s,UINT32_C(0x5226e0));s->ip=UINT32_C(0x5226e1);return;}tick(s,UINT32_C(0x5226df),2); s->ip=(sb(s,CS)+((UINT32_C(0x5226e3))&65535u));return; }
case UINT32_C(0x5226e1): { /* mov al, 0 */ tick(s,UINT32_C(0x5226e1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5226e3): { /* mov cl, 3 */ tick(s,UINT32_C(0x5226e3),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5226e5): { /* shl al, cl */ tick(s,UINT32_C(0x5226e5),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),((s->r[1] >> 0) & UINT32_C(0xff)),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5226e7): { /* add al, byte ptr [bp - 5] */ tick(s,UINT32_C(0x5226e7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffb) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5226ea): { /* xlatb  */ tick(s,UINT32_C(0x5226ea),1); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,sb(s,DS)+((s->r[EBX]+(s->r[EAX]&255))&65535u),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5226eb): { /* inc cl */ tick(s,UINT32_C(0x5226eb),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5226ed): { /* shr al, cl */ tick(s,UINT32_C(0x5226ed),2); uint32_t v=shift(s,1,((s->r[0] >> 0) & UINT32_C(0xff)),((s->r[1] >> 0) & UINT32_C(0xff)),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5226ef): { /* mov byte ptr [bp - 5], al */ tick(s,UINT32_C(0x5226ef),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffb) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x5226f2): { /* cwde  */ tick(s,UINT32_C(0x5226f2),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5226f3): { /* mov bx, ax */ tick(s,UINT32_C(0x5226f3),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5226f5): { /* shl bx, 1 */ tick(s,UINT32_C(0x5226f5),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5226f7): { /* jmp word ptr cs:[bx + 0x2694] */ tick(s,UINT32_C(0x5226f7),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x2694) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x5226fc): { /* mov dl, byte ptr [bp - 2] */ tick(s,UINT32_C(0x5226fc),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5226ff): { /* mov cx, 1 */ tick(s,UINT32_C(0x5226ff),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522702): { /* call 0x522b3b */ tick(s,UINT32_C(0x522702),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522b3b))&65535u));push(s,UINT32_C(0x2705),16);s->ip=target;return; }
case UINT32_C(0x522705): { /* jmp 0x5226b8 */ if(rd(s,UINT32_C(0x522705),16)==0x9090){record_tick(s,UINT32_C(0x522705));record_tick(s,UINT32_C(0x522706));s->ip=UINT32_C(0x522707);return;}tick(s,UINT32_C(0x522705),2); s->ip=(sb(s,CS)+((UINT32_C(0x5226b8))&65535u));return; }
case UINT32_C(0x522707): { /* xor ax, ax */ tick(s,UINT32_C(0x522707),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522709): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x522709),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52270c): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x52270c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52270f): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x52270f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522712): { /* mov word ptr [bp - 4], 0x20 */ tick(s,UINT32_C(0x522712),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),16); }
case UINT32_C(0x522717): { /* dec ax */ tick(s,UINT32_C(0x522717),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522718): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x522718),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52271b): { /* jmp 0x5226b8 */ if(rd(s,UINT32_C(0x52271b),16)==0x9090){record_tick(s,UINT32_C(0x52271b));record_tick(s,UINT32_C(0x52271c));s->ip=UINT32_C(0x52271d);return;}tick(s,UINT32_C(0x52271b),2); s->ip=(sb(s,CS)+((UINT32_C(0x5226b8))&65535u));return; }
case UINT32_C(0x52271d): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x52271d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x522720): { /* cmp al, 0x2d */ tick(s,UINT32_C(0x522720),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x522722): { /* jne 0x52272a */ tick(s,UINT32_C(0x522722),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52272a))&65535u));return;} }
case UINT32_C(0x522724): { /* or byte ptr [bp - 4], 4 */ tick(s,UINT32_C(0x522724),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x522728): { /* jmp 0x5226b8 */ if(rd(s,UINT32_C(0x522728),16)==0x9090){record_tick(s,UINT32_C(0x522728));record_tick(s,UINT32_C(0x522729));s->ip=UINT32_C(0x52272a);return;}tick(s,UINT32_C(0x522728),2); s->ip=(sb(s,CS)+((UINT32_C(0x5226b8))&65535u));return; }
case UINT32_C(0x52272a): { /* cmp al, 0x2b */ tick(s,UINT32_C(0x52272a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x52272c): { /* jne 0x522734 */ tick(s,UINT32_C(0x52272c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522734))&65535u));return;} }
case UINT32_C(0x52272e): { /* or byte ptr [bp - 4], 1 */ tick(s,UINT32_C(0x52272e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x522732): { /* jmp 0x5226b8 */ if(rd(s,UINT32_C(0x522732),16)==0x9090){record_tick(s,UINT32_C(0x522732));record_tick(s,UINT32_C(0x522733));s->ip=UINT32_C(0x522734);return;}tick(s,UINT32_C(0x522732),2); s->ip=(sb(s,CS)+((UINT32_C(0x5226b8))&65535u));return; }
case UINT32_C(0x522734): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x522734),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x522736): { /* jne 0x52273f */ tick(s,UINT32_C(0x522736),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52273f))&65535u));return;} }
case UINT32_C(0x522738): { /* or byte ptr [bp - 4], 2 */ tick(s,UINT32_C(0x522738),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x52273c): { /* jmp 0x5226b8 */ tick(s,UINT32_C(0x52273c),3); s->ip=(sb(s,CS)+((UINT32_C(0x5226b8))&65535u));return; }
case UINT32_C(0x52273f): { /* cmp al, 0x23 */ tick(s,UINT32_C(0x52273f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x23),v=alu(s,2,a,b,8); }
case UINT32_C(0x522741): { /* jne 0x52274a */ tick(s,UINT32_C(0x522741),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52274a))&65535u));return;} }
case UINT32_C(0x522743): { /* or byte ptr [bp - 4], 0x80 */ tick(s,UINT32_C(0x522743),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x522747): { /* jmp 0x5226b8 */ tick(s,UINT32_C(0x522747),3); s->ip=(sb(s,CS)+((UINT32_C(0x5226b8))&65535u));return; }
case UINT32_C(0x52274a): { /* or byte ptr [bp - 4], 8 */ tick(s,UINT32_C(0x52274a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x52274e): { /* jmp 0x5226b8 */ tick(s,UINT32_C(0x52274e),3); s->ip=(sb(s,CS)+((UINT32_C(0x5226b8))&65535u));return; }
case UINT32_C(0x522751): { /* mov cl, byte ptr [bp - 2] */ tick(s,UINT32_C(0x522751),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x522754): { /* cmp cl, 0x2a */ tick(s,UINT32_C(0x522754),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x522757): { /* jne 0x522768 */ tick(s,UINT32_C(0x522757),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522768))&65535u));return;} }
case UINT32_C(0x522759): { /* call 0x522ab8 */ tick(s,UINT32_C(0x522759),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522ab8))&65535u));push(s,UINT32_C(0x275c),16);s->ip=target;return; }
case UINT32_C(0x52275c): { /* or ax, ax */ tick(s,UINT32_C(0x52275c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52275e): { /* jns 0x522777 */ tick(s,UINT32_C(0x52275e),2); if(!(s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x522777))&65535u));return;} }
case UINT32_C(0x522760): { /* neg ax */ tick(s,UINT32_C(0x522760),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522762): { /* or byte ptr [bp - 4], 4 */ tick(s,UINT32_C(0x522762),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x522766): { /* jmp 0x522777 */ if(rd(s,UINT32_C(0x522766),16)==0x9090){record_tick(s,UINT32_C(0x522766));record_tick(s,UINT32_C(0x522767));s->ip=UINT32_C(0x522768);return;}tick(s,UINT32_C(0x522766),2); s->ip=(sb(s,CS)+((UINT32_C(0x522777))&65535u));return; }
case UINT32_C(0x522768): { /* sub cl, 0x30 */ tick(s,UINT32_C(0x522768),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52276b): { /* xor ch, ch */ tick(s,UINT32_C(0x52276b),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x52276d): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x52276d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522770): { /* mov bx, 0xa */ tick(s,UINT32_C(0x522770),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0xa)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522773): { /* mul bx */ tick(s,UINT32_C(0x522773),2); multiply(s,s->r[EAX],((s->r[3] >> 0) & UINT32_C(0xffff)),16,0,1); }
case UINT32_C(0x522775): { /* add ax, cx */ tick(s,UINT32_C(0x522775),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522777): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x522777),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52277a): { /* jmp 0x5226b8 */ tick(s,UINT32_C(0x52277a),3); s->ip=(sb(s,CS)+((UINT32_C(0x5226b8))&65535u));return; }
case UINT32_C(0x52277d): { /* mov word ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x52277d),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x522782): { /* jmp 0x5226b8 */ tick(s,UINT32_C(0x522782),3); s->ip=(sb(s,CS)+((UINT32_C(0x5226b8))&65535u));return; }
case UINT32_C(0x522785): { /* mov cl, byte ptr [bp - 2] */ tick(s,UINT32_C(0x522785),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x522788): { /* cmp cl, 0x2a */ tick(s,UINT32_C(0x522788),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x52278b): { /* jne 0x522799 */ tick(s,UINT32_C(0x52278b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522799))&65535u));return;} }
case UINT32_C(0x52278d): { /* call 0x522ab8 */ tick(s,UINT32_C(0x52278d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522ab8))&65535u));push(s,UINT32_C(0x2790),16);s->ip=target;return; }
case UINT32_C(0x522790): { /* or ax, ax */ tick(s,UINT32_C(0x522790),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522792): { /* jns 0x5227a8 */ tick(s,UINT32_C(0x522792),2); if(!(s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x5227a8))&65535u));return;} }
case UINT32_C(0x522794): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x522794),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522797): { /* jmp 0x5227a8 */ if(rd(s,UINT32_C(0x522797),16)==0x9090){record_tick(s,UINT32_C(0x522797));record_tick(s,UINT32_C(0x522798));s->ip=UINT32_C(0x522799);return;}tick(s,UINT32_C(0x522797),2); s->ip=(sb(s,CS)+((UINT32_C(0x5227a8))&65535u));return; }
case UINT32_C(0x522799): { /* sub cl, 0x30 */ tick(s,UINT32_C(0x522799),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52279c): { /* xor ch, ch */ tick(s,UINT32_C(0x52279c),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x52279e): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x52279e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5227a1): { /* mov bx, 0xa */ tick(s,UINT32_C(0x5227a1),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0xa)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5227a4): { /* mul bx */ tick(s,UINT32_C(0x5227a4),2); multiply(s,s->r[EAX],((s->r[3] >> 0) & UINT32_C(0xffff)),16,0,1); }
case UINT32_C(0x5227a6): { /* add ax, cx */ tick(s,UINT32_C(0x5227a6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5227a8): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x5227a8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5227ab): { /* jmp 0x5226b8 */ tick(s,UINT32_C(0x5227ab),3); s->ip=(sb(s,CS)+((UINT32_C(0x5226b8))&65535u));return; }
case UINT32_C(0x5227ae): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x5227ae),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5227b1): { /* cmp al, 0x6c */ tick(s,UINT32_C(0x5227b1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6c),v=alu(s,2,a,b,8); }
case UINT32_C(0x5227b3): { /* jne 0x5227bb */ tick(s,UINT32_C(0x5227b3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5227bb))&65535u));return;} }
case UINT32_C(0x5227b5): { /* or byte ptr [bp - 4], 0x10 */ tick(s,UINT32_C(0x5227b5),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x5227b9): { /* jmp 0x5227dd */ if(rd(s,UINT32_C(0x5227b9),16)==0x9090){record_tick(s,UINT32_C(0x5227b9));record_tick(s,UINT32_C(0x5227ba));s->ip=UINT32_C(0x5227bb);return;}tick(s,UINT32_C(0x5227b9),2); s->ip=(sb(s,CS)+((UINT32_C(0x5227dd))&65535u));return; }
case UINT32_C(0x5227bb): { /* cmp al, 0x46 */ tick(s,UINT32_C(0x5227bb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x5227bd): { /* jne 0x5227c5 */ tick(s,UINT32_C(0x5227bd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5227c5))&65535u));return;} }
case UINT32_C(0x5227bf): { /* or byte ptr [bp - 4], 0x20 */ tick(s,UINT32_C(0x5227bf),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x5227c3): { /* jmp 0x5227dd */ if(rd(s,UINT32_C(0x5227c3),16)==0x9090){record_tick(s,UINT32_C(0x5227c3));record_tick(s,UINT32_C(0x5227c4));s->ip=UINT32_C(0x5227c5);return;}tick(s,UINT32_C(0x5227c3),2); s->ip=(sb(s,CS)+((UINT32_C(0x5227dd))&65535u));return; }
case UINT32_C(0x5227c5): { /* cmp al, 0x4e */ tick(s,UINT32_C(0x5227c5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4e),v=alu(s,2,a,b,8); }
case UINT32_C(0x5227c7): { /* jne 0x5227cf */ tick(s,UINT32_C(0x5227c7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5227cf))&65535u));return;} }
case UINT32_C(0x5227c9): { /* or byte ptr [bp - 3], 0x10 */ tick(s,UINT32_C(0x5227c9),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x5227cd): { /* jmp 0x5227dd */ if(rd(s,UINT32_C(0x5227cd),16)==0x9090){record_tick(s,UINT32_C(0x5227cd));record_tick(s,UINT32_C(0x5227ce));s->ip=UINT32_C(0x5227cf);return;}tick(s,UINT32_C(0x5227cd),2); s->ip=(sb(s,CS)+((UINT32_C(0x5227dd))&65535u));return; }
case UINT32_C(0x5227cf): { /* cmp al, 0x4c */ tick(s,UINT32_C(0x5227cf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x5227d1): { /* jne 0x5227d9 */ tick(s,UINT32_C(0x5227d1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5227d9))&65535u));return;} }
case UINT32_C(0x5227d3): { /* or byte ptr [bp - 3], 4 */ tick(s,UINT32_C(0x5227d3),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x5227d7): { /* jmp 0x5227dd */ if(rd(s,UINT32_C(0x5227d7),16)==0x9090){record_tick(s,UINT32_C(0x5227d7));record_tick(s,UINT32_C(0x5227d8));s->ip=UINT32_C(0x5227d9);return;}tick(s,UINT32_C(0x5227d7),2); s->ip=(sb(s,CS)+((UINT32_C(0x5227dd))&65535u));return; }
case UINT32_C(0x5227d9): { /* or byte ptr [bp - 3], 8 */ tick(s,UINT32_C(0x5227d9),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x5227dd): { /* jmp 0x5226b8 */ tick(s,UINT32_C(0x5227dd),3); s->ip=(sb(s,CS)+((UINT32_C(0x5226b8))&65535u));return; }
case UINT32_C(0x5227e0): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x5227e0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5227e3): { /* cmp al, 0x64 */ tick(s,UINT32_C(0x5227e3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x5227e5): { /* jne 0x5227ea */ tick(s,UINT32_C(0x5227e5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5227ea))&65535u));return;} }
case UINT32_C(0x5227e7): { /* jmp 0x52297e */ tick(s,UINT32_C(0x5227e7),3); s->ip=(sb(s,CS)+((UINT32_C(0x52297e))&65535u));return; }
case UINT32_C(0x5227ea): { /* cmp al, 0x69 */ tick(s,UINT32_C(0x5227ea),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x69),v=alu(s,2,a,b,8); }
case UINT32_C(0x5227ec): { /* jne 0x5227f1 */ tick(s,UINT32_C(0x5227ec),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5227f1))&65535u));return;} }
case UINT32_C(0x5227ee): { /* jmp 0x52297e */ tick(s,UINT32_C(0x5227ee),3); s->ip=(sb(s,CS)+((UINT32_C(0x52297e))&65535u));return; }
case UINT32_C(0x5227f1): { /* cmp al, 0x75 */ tick(s,UINT32_C(0x5227f1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x75),v=alu(s,2,a,b,8); }
case UINT32_C(0x5227f3): { /* jne 0x5227f8 */ tick(s,UINT32_C(0x5227f3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5227f8))&65535u));return;} }
case UINT32_C(0x5227f5): { /* jmp 0x522982 */ tick(s,UINT32_C(0x5227f5),3); s->ip=(sb(s,CS)+((UINT32_C(0x522982))&65535u));return; }
case UINT32_C(0x5227f8): { /* cmp al, 0x58 */ tick(s,UINT32_C(0x5227f8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x58),v=alu(s,2,a,b,8); }
case UINT32_C(0x5227fa): { /* jne 0x5227ff */ tick(s,UINT32_C(0x5227fa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5227ff))&65535u));return;} }
case UINT32_C(0x5227fc): { /* jmp 0x522988 */ tick(s,UINT32_C(0x5227fc),3); s->ip=(sb(s,CS)+((UINT32_C(0x522988))&65535u));return; }
case UINT32_C(0x5227ff): { /* cmp al, 0x78 */ tick(s,UINT32_C(0x5227ff),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x522801): { /* jne 0x522806 */ tick(s,UINT32_C(0x522801),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522806))&65535u));return;} }
case UINT32_C(0x522803): { /* jmp 0x52298e */ tick(s,UINT32_C(0x522803),3); s->ip=(sb(s,CS)+((UINT32_C(0x52298e))&65535u));return; }
case UINT32_C(0x522806): { /* cmp al, 0x6f */ tick(s,UINT32_C(0x522806),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6f),v=alu(s,2,a,b,8); }
case UINT32_C(0x522808): { /* jne 0x52280d */ tick(s,UINT32_C(0x522808),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52280d))&65535u));return;} }
case UINT32_C(0x52280a): { /* jmp 0x5229af */ tick(s,UINT32_C(0x52280a),3); s->ip=(sb(s,CS)+((UINT32_C(0x5229af))&65535u));return; }
case UINT32_C(0x52280d): { /* cmp al, 0x63 */ tick(s,UINT32_C(0x52280d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x52280f): { /* je 0x52282b */ tick(s,UINT32_C(0x52280f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52282b))&65535u));return;} }
case UINT32_C(0x522811): { /* cmp al, 0x73 */ tick(s,UINT32_C(0x522811),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x522813): { /* je 0x52283c */ tick(s,UINT32_C(0x522813),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52283c))&65535u));return;} }
case UINT32_C(0x522815): { /* cmp al, 0x6e */ tick(s,UINT32_C(0x522815),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6e),v=alu(s,2,a,b,8); }
case UINT32_C(0x522817): { /* je 0x52286a */ tick(s,UINT32_C(0x522817),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52286a))&65535u));return;} }
case UINT32_C(0x522819): { /* cmp al, 0x70 */ tick(s,UINT32_C(0x522819),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x52281b): { /* je 0x52287d */ tick(s,UINT32_C(0x52281b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52287d))&65535u));return;} }
case UINT32_C(0x52281d): { /* cmp al, 0x45 */ tick(s,UINT32_C(0x52281d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x52281f): { /* je 0x522828 */ tick(s,UINT32_C(0x52281f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522828))&65535u));return;} }
case UINT32_C(0x522821): { /* cmp al, 0x47 */ tick(s,UINT32_C(0x522821),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x47),v=alu(s,2,a,b,8); }
case UINT32_C(0x522823): { /* je 0x522828 */ tick(s,UINT32_C(0x522823),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522828))&65535u));return;} }
case UINT32_C(0x522825): { /* jmp 0x5228e3 */ tick(s,UINT32_C(0x522825),3); s->ip=(sb(s,CS)+((UINT32_C(0x5228e3))&65535u));return; }
case UINT32_C(0x522828): { /* jmp 0x5228e0 */ tick(s,UINT32_C(0x522828),3); s->ip=(sb(s,CS)+((UINT32_C(0x5228e0))&65535u));return; }
case UINT32_C(0x52282b): { /* call 0x522ab8 */ tick(s,UINT32_C(0x52282b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522ab8))&65535u));push(s,UINT32_C(0x282e),16);s->ip=target;return; }
case UINT32_C(0x52282e): { /* lea di, [bp - 0x171] */ tick(s,UINT32_C(0x52282e),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffe8f) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522832): { /* push ss */ tick(s,UINT32_C(0x522832),1); push(s,s->seg[2],16); }
case UINT32_C(0x522833): { /* pop es */ tick(s,UINT32_C(0x522833),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x522834): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x522834),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x522835): { /* dec di */ tick(s,UINT32_C(0x522835),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522836): { /* mov cx, 1 */ tick(s,UINT32_C(0x522836),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522839): { /* jmp 0x522a2d */ tick(s,UINT32_C(0x522839),3); s->ip=(sb(s,CS)+((UINT32_C(0x522a2d))&65535u));return; }
case UINT32_C(0x52283c): { /* call 0x522acf */ tick(s,UINT32_C(0x52283c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522acf))&65535u));push(s,UINT32_C(0x283f),16);s->ip=target;return; }
case UINT32_C(0x52283f): { /* or di, di */ tick(s,UINT32_C(0x52283f),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522841): { /* jne 0x522855 */ tick(s,UINT32_C(0x522841),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522855))&65535u));return;} }
case UINT32_C(0x522843): { /* mov ax, es */ tick(s,UINT32_C(0x522843),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522845): { /* or ax, ax */ tick(s,UINT32_C(0x522845),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522847): { /* jne 0x522855 */ tick(s,UINT32_C(0x522847),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522855))&65535u));return;} }
case UINT32_C(0x522849): { /* push ds */ tick(s,UINT32_C(0x522849),1); push(s,s->seg[3],16); }
case UINT32_C(0x52284a): { /* pop es */ tick(s,UINT32_C(0x52284a),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x52284b): { /* mov di, 0x6821 */ tick(s,UINT32_C(0x52284b),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6821)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52284e): { /* mov cx, word ptr [0x6827] */ tick(s,UINT32_C(0x52284e),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6827))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522852): { /* jmp 0x522a2d */ tick(s,UINT32_C(0x522852),3); s->ip=(sb(s,CS)+((UINT32_C(0x522a2d))&65535u));return; }
case UINT32_C(0x522855): { /* push di */ tick(s,UINT32_C(0x522855),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522856): { /* mov cx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x522856),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522859): { /* jcxz 0x522862 */ tick(s,UINT32_C(0x522859),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x522862))&65535u));return;} }
case UINT32_C(0x52285b): { /* xor al, al */ tick(s,UINT32_C(0x52285b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52285d): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x52285d),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x52285f): { /* jne 0x522862 */ tick(s,UINT32_C(0x52285f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522862))&65535u));return;} }
case UINT32_C(0x522861): { /* dec di */ tick(s,UINT32_C(0x522861),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522862): { /* pop cx */ tick(s,UINT32_C(0x522862),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522863): { /* sub di, cx */ tick(s,UINT32_C(0x522863),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522865): { /* xchg di, cx */ tick(s,UINT32_C(0x522865),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff));s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522867): { /* jmp 0x522a2d */ tick(s,UINT32_C(0x522867),3); s->ip=(sb(s,CS)+((UINT32_C(0x522a2d))&65535u));return; }
case UINT32_C(0x52286a): { /* call 0x522acf */ tick(s,UINT32_C(0x52286a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522acf))&65535u));push(s,UINT32_C(0x286d),16);s->ip=target;return; }
case UINT32_C(0x52286d): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x52286d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522870): { /* stosw word ptr es:[di], ax */ tick(s,UINT32_C(0x522870),1); stringop(s,1,16,0,3,16); }
case UINT32_C(0x522871): { /* test byte ptr [bp - 4], 0x10 */ tick(s,UINT32_C(0x522871),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x522875): { /* je 0x52287a */ tick(s,UINT32_C(0x522875),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52287a))&65535u));return;} }
case UINT32_C(0x522877): { /* xor ax, ax */ tick(s,UINT32_C(0x522877),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522879): { /* stosw word ptr es:[di], ax */ tick(s,UINT32_C(0x522879),1); stringop(s,1,16,0,3,16); }
case UINT32_C(0x52287a): { /* jmp 0x5226b8 */ tick(s,UINT32_C(0x52287a),3); s->ip=(sb(s,CS)+((UINT32_C(0x5226b8))&65535u));return; }
case UINT32_C(0x52287d): { /* test byte ptr [bp - 4], 0x30 */ tick(s,UINT32_C(0x52287d),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x30),v=alu(s,4,a,b,8); }
case UINT32_C(0x522881): { /* jne 0x522888 */ tick(s,UINT32_C(0x522881),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522888))&65535u));return;} }
case UINT32_C(0x522883): { /* call 0x522ab8 */ tick(s,UINT32_C(0x522883),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522ab8))&65535u));push(s,UINT32_C(0x2886),16);s->ip=target;return; }
case UINT32_C(0x522886): { /* jmp 0x5228c1 */ if(rd(s,UINT32_C(0x522886),16)==0x9090){record_tick(s,UINT32_C(0x522886));record_tick(s,UINT32_C(0x522887));s->ip=UINT32_C(0x522888);return;}tick(s,UINT32_C(0x522886),2); s->ip=(sb(s,CS)+((UINT32_C(0x5228c1))&65535u));return; }
case UINT32_C(0x522888): { /* call 0x522ac1 */ tick(s,UINT32_C(0x522888),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522ac1))&65535u));push(s,UINT32_C(0x288b),16);s->ip=target;return; }
case UINT32_C(0x52288b): { /* test byte ptr [bp - 3], 0x18 */ tick(s,UINT32_C(0x52288b),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x18),v=alu(s,4,a,b,8); }
case UINT32_C(0x52288f): { /* jne 0x5228c1 */ tick(s,UINT32_C(0x52288f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5228c1))&65535u));return;} }
case UINT32_C(0x522891): { /* mov byte ptr [bp - 1], 7 */ tick(s,UINT32_C(0x522891),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x522895): { /* mov cx, 0x10 */ tick(s,UINT32_C(0x522895),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x10)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522898): { /* push ss */ tick(s,UINT32_C(0x522898),1); push(s,s->seg[2],16); }
case UINT32_C(0x522899): { /* pop es */ tick(s,UINT32_C(0x522899),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x52289a): { /* push dx */ tick(s,UINT32_C(0x52289a),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52289b): { /* xor dx, dx */ tick(s,UINT32_C(0x52289b),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52289d): { /* lea di, [bp - 0x169] */ tick(s,UINT32_C(0x52289d),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffe97) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5228a1): { /* mov si, 4 */ tick(s,UINT32_C(0x5228a1),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5228a4): { /* call 0x522b57 */ tick(s,UINT32_C(0x5228a4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522b57))&65535u));push(s,UINT32_C(0x28a7),16);s->ip=target;return; }
case UINT32_C(0x5228a7): { /* mov cx, 0x10 */ tick(s,UINT32_C(0x5228a7),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x10)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5228aa): { /* lea di, [bp - 0x16e] */ tick(s,UINT32_C(0x5228aa),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffe92) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5228ae): { /* pop ax */ tick(s,UINT32_C(0x5228ae),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5228af): { /* xor dx, dx */ tick(s,UINT32_C(0x5228af),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5228b1): { /* mov si, 4 */ tick(s,UINT32_C(0x5228b1),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5228b4): { /* call 0x522b57 */ tick(s,UINT32_C(0x5228b4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522b57))&65535u));push(s,UINT32_C(0x28b7),16);s->ip=target;return; }
case UINT32_C(0x5228b7): { /* mov byte ptr [bp - 0x16d], 0x3a */ tick(s,UINT32_C(0x5228b7),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffe93) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3a),8); }
case UINT32_C(0x5228bc): { /* mov cx, 9 */ tick(s,UINT32_C(0x5228bc),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x9)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5228bf): { /* jmp 0x5228d9 */ if(rd(s,UINT32_C(0x5228bf),16)==0x9090){record_tick(s,UINT32_C(0x5228bf));record_tick(s,UINT32_C(0x5228c0));s->ip=UINT32_C(0x5228c1);return;}tick(s,UINT32_C(0x5228bf),2); s->ip=(sb(s,CS)+((UINT32_C(0x5228d9))&65535u));return; }
case UINT32_C(0x5228c1): { /* mov byte ptr [bp - 1], 7 */ tick(s,UINT32_C(0x5228c1),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x5228c5): { /* mov cx, 0x10 */ tick(s,UINT32_C(0x5228c5),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x10)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5228c8): { /* push ss */ tick(s,UINT32_C(0x5228c8),1); push(s,s->seg[2],16); }
case UINT32_C(0x5228c9): { /* pop es */ tick(s,UINT32_C(0x5228c9),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x5228ca): { /* xor dx, dx */ tick(s,UINT32_C(0x5228ca),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5228cc): { /* lea di, [bp - 0x16e] */ tick(s,UINT32_C(0x5228cc),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffe92) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5228d0): { /* mov si, 4 */ tick(s,UINT32_C(0x5228d0),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5228d3): { /* call 0x522b57 */ tick(s,UINT32_C(0x5228d3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522b57))&65535u));push(s,UINT32_C(0x28d6),16);s->ip=target;return; }
case UINT32_C(0x5228d6): { /* mov cx, 4 */ tick(s,UINT32_C(0x5228d6),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5228d9): { /* lea di, [bp - 0x171] */ tick(s,UINT32_C(0x5228d9),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffe8f) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5228dd): { /* jmp 0x522a2d */ tick(s,UINT32_C(0x5228dd),3); s->ip=(sb(s,CS)+((UINT32_C(0x522a2d))&65535u));return; }
case UINT32_C(0x5228e0): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x5228e0),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x5228e3): { /* or byte ptr [bp - 4], 0x40 */ tick(s,UINT32_C(0x5228e3),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x5228e7): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x5228e7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5228ea): { /* or al, 0x20 */ tick(s,UINT32_C(0x5228ea),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5228ec): { /* cwde  */ tick(s,UINT32_C(0x5228ec),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5228ed): { /* mov si, ax */ tick(s,UINT32_C(0x5228ed),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5228ef): { /* cmp word ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x5228ef),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x5228f3): { /* jg 0x522908 */ tick(s,UINT32_C(0x5228f3),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x522908))&65535u));return;} }
case UINT32_C(0x5228f5): { /* je 0x5228fe */ tick(s,UINT32_C(0x5228f5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5228fe))&65535u));return;} }
case UINT32_C(0x5228f7): { /* mov word ptr [bp - 0xc], 6 */ tick(s,UINT32_C(0x5228f7),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x6),16); }
case UINT32_C(0x5228fc): { /* jmp 0x522908 */ if(rd(s,UINT32_C(0x5228fc),16)==0x9090){record_tick(s,UINT32_C(0x5228fc));record_tick(s,UINT32_C(0x5228fd));s->ip=UINT32_C(0x5228fe);return;}tick(s,UINT32_C(0x5228fc),2); s->ip=(sb(s,CS)+((UINT32_C(0x522908))&65535u));return; }
case UINT32_C(0x5228fe): { /* cmp ax, 0x67 */ tick(s,UINT32_C(0x5228fe),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x67),v=alu(s,2,a,b,16); }
case UINT32_C(0x522901): { /* jne 0x522908 */ tick(s,UINT32_C(0x522901),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522908))&65535u));return;} }
case UINT32_C(0x522903): { /* mov word ptr [bp - 0xc], 1 */ tick(s,UINT32_C(0x522903),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x522908): { /* lea di, [bp - 0x171] */ tick(s,UINT32_C(0x522908),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffe8f) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52290c): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x52290c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x52290f): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x52290f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522912): { /* push si */ tick(s,UINT32_C(0x522912),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522913): { /* push ss */ tick(s,UINT32_C(0x522913),1); push(s,s->seg[2],16); }
case UINT32_C(0x522914): { /* push di */ tick(s,UINT32_C(0x522914),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522915): { /* push word ptr [bp + 0x10] */ tick(s,UINT32_C(0x522915),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522918): { /* push word ptr [bp + 0xe] */ tick(s,UINT32_C(0x522918),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x52291b): { /* test byte ptr [bp - 3], 4 */ tick(s,UINT32_C(0x52291b),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x52291f): { /* je 0x52292b */ tick(s,UINT32_C(0x52291f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52292b))&65535u));return;} }
case UINT32_C(0x522921): { /* lcall [0x683e] */ tick(s,UINT32_C(0x522921),4); uint32_t a=(sb(s,3)+((UINT32_C(0x683e))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x2925),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x522925): { /* add word ptr [bp + 0xe], 0xa */ tick(s,UINT32_C(0x522925),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xa),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x522929): { /* jmp 0x522933 */ if(rd(s,UINT32_C(0x522929),16)==0x9090){record_tick(s,UINT32_C(0x522929));record_tick(s,UINT32_C(0x52292a));s->ip=UINT32_C(0x52292b);return;}tick(s,UINT32_C(0x522929),2); s->ip=(sb(s,CS)+((UINT32_C(0x522933))&65535u));return; }
case UINT32_C(0x52292b): { /* lcall [0x682a] */ tick(s,UINT32_C(0x52292b),4); uint32_t a=(sb(s,3)+((UINT32_C(0x682a))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x292f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x52292f): { /* add word ptr [bp + 0xe], 8 */ tick(s,UINT32_C(0x52292f),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x522933): { /* add sp, 0xe */ tick(s,UINT32_C(0x522933),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522936): { /* test byte ptr [bp - 4], 0x80 */ tick(s,UINT32_C(0x522936),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x52293a): { /* je 0x52294b */ tick(s,UINT32_C(0x52293a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52294b))&65535u));return;} }
case UINT32_C(0x52293c): { /* cmp word ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x52293c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x522940): { /* jne 0x52294b */ tick(s,UINT32_C(0x522940),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52294b))&65535u));return;} }
case UINT32_C(0x522942): { /* push ss */ tick(s,UINT32_C(0x522942),1); push(s,s->seg[2],16); }
case UINT32_C(0x522943): { /* push di */ tick(s,UINT32_C(0x522943),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522944): { /* lcall [0x6836] */ tick(s,UINT32_C(0x522944),4); uint32_t a=(sb(s,3)+((UINT32_C(0x6836))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x2948),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x522948): { /* add sp, 4 */ tick(s,UINT32_C(0x522948),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52294b): { /* cmp si, 0x67 */ tick(s,UINT32_C(0x52294b),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x67),v=alu(s,2,a,b,16); }
case UINT32_C(0x52294e): { /* jne 0x522960 */ tick(s,UINT32_C(0x52294e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522960))&65535u));return;} }
case UINT32_C(0x522950): { /* test word ptr [bp - 4], 0x80 */ tick(s,UINT32_C(0x522950),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x80),v=alu(s,4,a,b,16); }
case UINT32_C(0x522955): { /* jne 0x522960 */ tick(s,UINT32_C(0x522955),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522960))&65535u));return;} }
case UINT32_C(0x522957): { /* push ss */ tick(s,UINT32_C(0x522957),1); push(s,s->seg[2],16); }
case UINT32_C(0x522958): { /* push di */ tick(s,UINT32_C(0x522958),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522959): { /* lcall [0x682e] */ tick(s,UINT32_C(0x522959),4); uint32_t a=(sb(s,3)+((UINT32_C(0x682e))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x295d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x52295d): { /* add sp, 4 */ tick(s,UINT32_C(0x52295d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522960): { /* push ss */ tick(s,UINT32_C(0x522960),1); push(s,s->seg[2],16); }
case UINT32_C(0x522961): { /* pop es */ tick(s,UINT32_C(0x522961),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x522962): { /* cmp byte ptr es:[di], 0x2d */ tick(s,UINT32_C(0x522962),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x522966): { /* jne 0x52296d */ tick(s,UINT32_C(0x522966),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52296d))&65535u));return;} }
case UINT32_C(0x522968): { /* inc di */ tick(s,UINT32_C(0x522968),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522969): { /* or byte ptr [bp - 3], 1 */ tick(s,UINT32_C(0x522969),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x52296d): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x52296d),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522970): { /* push di */ tick(s,UINT32_C(0x522970),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522971): { /* mov al, 0 */ tick(s,UINT32_C(0x522971),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x522973): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x522973),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x522975): { /* dec di */ tick(s,UINT32_C(0x522975),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522976): { /* pop cx */ tick(s,UINT32_C(0x522976),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522977): { /* sub di, cx */ tick(s,UINT32_C(0x522977),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522979): { /* xchg di, cx */ tick(s,UINT32_C(0x522979),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff));s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52297b): { /* jmp 0x522a2d */ tick(s,UINT32_C(0x52297b),3); s->ip=(sb(s,CS)+((UINT32_C(0x522a2d))&65535u));return; }
case UINT32_C(0x52297e): { /* or byte ptr [bp - 4], 0x40 */ tick(s,UINT32_C(0x52297e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x522982): { /* mov byte ptr [bp - 6], 0xa */ tick(s,UINT32_C(0x522982),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x522986): { /* jmp 0x5229bd */ if(rd(s,UINT32_C(0x522986),16)==0x9090){record_tick(s,UINT32_C(0x522986));record_tick(s,UINT32_C(0x522987));s->ip=UINT32_C(0x522988);return;}tick(s,UINT32_C(0x522986),2); s->ip=(sb(s,CS)+((UINT32_C(0x5229bd))&65535u));return; }
case UINT32_C(0x522988): { /* mov byte ptr [bp - 1], 7 */ tick(s,UINT32_C(0x522988),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x52298c): { /* jmp 0x522992 */ if(rd(s,UINT32_C(0x52298c),16)==0x9090){record_tick(s,UINT32_C(0x52298c));record_tick(s,UINT32_C(0x52298d));s->ip=UINT32_C(0x52298e);return;}tick(s,UINT32_C(0x52298c),2); s->ip=(sb(s,CS)+((UINT32_C(0x522992))&65535u));return; }
case UINT32_C(0x52298e): { /* mov byte ptr [bp - 1], 0x27 */ tick(s,UINT32_C(0x52298e),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x27),8); }
case UINT32_C(0x522992): { /* test byte ptr [bp - 4], 0x80 */ tick(s,UINT32_C(0x522992),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x522996): { /* je 0x5229a9 */ tick(s,UINT32_C(0x522996),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5229a9))&65535u));return;} }
case UINT32_C(0x522998): { /* mov word ptr [bp - 0x10], 2 */ tick(s,UINT32_C(0x522998),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x52299d): { /* mov byte ptr [bp - 0xe], 0x30 */ tick(s,UINT32_C(0x52299d),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x30),8); }
case UINT32_C(0x5229a1): { /* mov dl, 0x51 */ tick(s,UINT32_C(0x5229a1),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x51)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5229a3): { /* add dl, byte ptr [bp - 1] */ tick(s,UINT32_C(0x5229a3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5229a6): { /* mov byte ptr [bp - 0xd], dl */ tick(s,UINT32_C(0x5229a6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff3) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x5229a9): { /* mov byte ptr [bp - 6], 0x10 */ tick(s,UINT32_C(0x5229a9),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x10),8); }
case UINT32_C(0x5229ad): { /* jmp 0x5229bd */ if(rd(s,UINT32_C(0x5229ad),16)==0x9090){record_tick(s,UINT32_C(0x5229ad));record_tick(s,UINT32_C(0x5229ae));s->ip=UINT32_C(0x5229af);return;}tick(s,UINT32_C(0x5229ad),2); s->ip=(sb(s,CS)+((UINT32_C(0x5229bd))&65535u));return; }
case UINT32_C(0x5229af): { /* test byte ptr [bp - 4], 0x80 */ tick(s,UINT32_C(0x5229af),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x5229b3): { /* je 0x5229b9 */ tick(s,UINT32_C(0x5229b3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5229b9))&65535u));return;} }
case UINT32_C(0x5229b5): { /* or byte ptr [bp - 3], 2 */ tick(s,UINT32_C(0x5229b5),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x5229b9): { /* mov byte ptr [bp - 6], 8 */ tick(s,UINT32_C(0x5229b9),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x5229bd): { /* test byte ptr [bp - 4], 0x10 */ tick(s,UINT32_C(0x5229bd),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x5229c1): { /* je 0x5229c8 */ tick(s,UINT32_C(0x5229c1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5229c8))&65535u));return;} }
case UINT32_C(0x5229c3): { /* call 0x522ac1 */ tick(s,UINT32_C(0x5229c3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522ac1))&65535u));push(s,UINT32_C(0x29c6),16);s->ip=target;return; }
case UINT32_C(0x5229c6): { /* jmp 0x5229d6 */ if(rd(s,UINT32_C(0x5229c6),16)==0x9090){record_tick(s,UINT32_C(0x5229c6));record_tick(s,UINT32_C(0x5229c7));s->ip=UINT32_C(0x5229c8);return;}tick(s,UINT32_C(0x5229c6),2); s->ip=(sb(s,CS)+((UINT32_C(0x5229d6))&65535u));return; }
case UINT32_C(0x5229c8): { /* call 0x522ab8 */ tick(s,UINT32_C(0x5229c8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522ab8))&65535u));push(s,UINT32_C(0x29cb),16);s->ip=target;return; }
case UINT32_C(0x5229cb): { /* test byte ptr [bp - 4], 0x40 */ tick(s,UINT32_C(0x5229cb),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x5229cf): { /* je 0x5229d4 */ tick(s,UINT32_C(0x5229cf),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5229d4))&65535u));return;} }
case UINT32_C(0x5229d1): { /* cdq  */ tick(s,UINT32_C(0x5229d1),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5229d2): { /* jmp 0x5229d6 */ if(rd(s,UINT32_C(0x5229d2),16)==0x9090){record_tick(s,UINT32_C(0x5229d2));record_tick(s,UINT32_C(0x5229d3));s->ip=UINT32_C(0x5229d4);return;}tick(s,UINT32_C(0x5229d2),2); s->ip=(sb(s,CS)+((UINT32_C(0x5229d6))&65535u));return; }
case UINT32_C(0x5229d4): { /* xor dx, dx */ tick(s,UINT32_C(0x5229d4),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5229d6): { /* test byte ptr [bp - 4], 0x40 */ tick(s,UINT32_C(0x5229d6),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x5229da): { /* je 0x5229eb */ tick(s,UINT32_C(0x5229da),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5229eb))&65535u));return;} }
case UINT32_C(0x5229dc): { /* or dx, dx */ tick(s,UINT32_C(0x5229dc),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5229de): { /* jge 0x5229eb */ tick(s,UINT32_C(0x5229de),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x5229eb))&65535u));return;} }
case UINT32_C(0x5229e0): { /* or byte ptr [bp - 3], 1 */ tick(s,UINT32_C(0x5229e0),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x5229e4): { /* neg ax */ tick(s,UINT32_C(0x5229e4),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5229e6): { /* adc dx, 0 */ tick(s,UINT32_C(0x5229e6),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5229e9): { /* neg dx */ tick(s,UINT32_C(0x5229e9),2); uint32_t v=alu(s,2,0,((s->r[2] >> 0) & UINT32_C(0xffff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5229eb): { /* cmp word ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x5229eb),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x5229ef): { /* jge 0x5229f8 */ tick(s,UINT32_C(0x5229ef),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x5229f8))&65535u));return;} }
case UINT32_C(0x5229f1): { /* mov word ptr [bp - 0xc], 1 */ tick(s,UINT32_C(0x5229f1),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x5229f6): { /* jmp 0x5229fc */ if(rd(s,UINT32_C(0x5229f6),16)==0x9090){record_tick(s,UINT32_C(0x5229f6));record_tick(s,UINT32_C(0x5229f7));s->ip=UINT32_C(0x5229f8);return;}tick(s,UINT32_C(0x5229f6),2); s->ip=(sb(s,CS)+((UINT32_C(0x5229fc))&65535u));return; }
case UINT32_C(0x5229f8): { /* and byte ptr [bp - 4], 0xf7 */ tick(s,UINT32_C(0x5229f8),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x5229fc): { /* mov bx, ax */ tick(s,UINT32_C(0x5229fc),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5229fe): { /* or bx, dx */ tick(s,UINT32_C(0x5229fe),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522a00): { /* jne 0x522a07 */ tick(s,UINT32_C(0x522a00),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522a07))&65535u));return;} }
case UINT32_C(0x522a02): { /* mov word ptr [bp - 0x10], 0 */ tick(s,UINT32_C(0x522a02),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x522a07): { /* lea di, [bp - 0x15] */ tick(s,UINT32_C(0x522a07),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffeb) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522a0a): { /* push ss */ tick(s,UINT32_C(0x522a0a),1); push(s,s->seg[2],16); }
case UINT32_C(0x522a0b): { /* pop es */ tick(s,UINT32_C(0x522a0b),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x522a0c): { /* mov cl, byte ptr [bp - 6] */ tick(s,UINT32_C(0x522a0c),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x522a0f): { /* xor ch, ch */ tick(s,UINT32_C(0x522a0f),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x522a11): { /* mov si, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x522a11),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522a14): { /* call 0x522b57 */ tick(s,UINT32_C(0x522a14),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522b57))&65535u));push(s,UINT32_C(0x2a17),16);s->ip=target;return; }
case UINT32_C(0x522a17): { /* test byte ptr [bp - 3], 2 */ tick(s,UINT32_C(0x522a17),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x522a1b): { /* je 0x522a2b */ tick(s,UINT32_C(0x522a1b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522a2b))&65535u));return;} }
case UINT32_C(0x522a1d): { /* jcxz 0x522a25 */ tick(s,UINT32_C(0x522a1d),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x522a25))&65535u));return;} }
case UINT32_C(0x522a1f): { /* cmp byte ptr es:[di], 0x30 */ tick(s,UINT32_C(0x522a1f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x522a23): { /* je 0x522a2b */ tick(s,UINT32_C(0x522a23),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522a2b))&65535u));return;} }
case UINT32_C(0x522a25): { /* dec di */ tick(s,UINT32_C(0x522a25),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522a26): { /* mov byte ptr es:[di], 0x30 */ tick(s,UINT32_C(0x522a26),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x30),8); }
case UINT32_C(0x522a2a): { /* inc cx */ tick(s,UINT32_C(0x522a2a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522a2b): { /* jmp 0x522a2d */ if(rd(s,UINT32_C(0x522a2b),16)==0x9090){record_tick(s,UINT32_C(0x522a2b));record_tick(s,UINT32_C(0x522a2c));s->ip=UINT32_C(0x522a2d);return;}tick(s,UINT32_C(0x522a2b),2); s->ip=(sb(s,CS)+((UINT32_C(0x522a2d))&65535u));return; }
case UINT32_C(0x522a2d): { /* test byte ptr [bp - 4], 0x40 */ tick(s,UINT32_C(0x522a2d),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x522a31): { /* je 0x522a64 */ tick(s,UINT32_C(0x522a31),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522a64))&65535u));return;} }
case UINT32_C(0x522a33): { /* test byte ptr [bp - 3], 1 */ tick(s,UINT32_C(0x522a33),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x522a37): { /* je 0x522a44 */ tick(s,UINT32_C(0x522a37),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522a44))&65535u));return;} }
case UINT32_C(0x522a39): { /* mov byte ptr [bp - 0xe], 0x2d */ tick(s,UINT32_C(0x522a39),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2d),8); }
case UINT32_C(0x522a3d): { /* mov word ptr [bp - 0x10], 1 */ tick(s,UINT32_C(0x522a3d),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x522a42): { /* jmp 0x522a64 */ if(rd(s,UINT32_C(0x522a42),16)==0x9090){record_tick(s,UINT32_C(0x522a42));record_tick(s,UINT32_C(0x522a43));s->ip=UINT32_C(0x522a44);return;}tick(s,UINT32_C(0x522a42),2); s->ip=(sb(s,CS)+((UINT32_C(0x522a64))&65535u));return; }
case UINT32_C(0x522a44): { /* test byte ptr [bp - 4], 1 */ tick(s,UINT32_C(0x522a44),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x522a48): { /* je 0x522a55 */ tick(s,UINT32_C(0x522a48),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522a55))&65535u));return;} }
case UINT32_C(0x522a4a): { /* mov byte ptr [bp - 0xe], 0x2b */ tick(s,UINT32_C(0x522a4a),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2b),8); }
case UINT32_C(0x522a4e): { /* mov word ptr [bp - 0x10], 1 */ tick(s,UINT32_C(0x522a4e),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x522a53): { /* jmp 0x522a64 */ if(rd(s,UINT32_C(0x522a53),16)==0x9090){record_tick(s,UINT32_C(0x522a53));record_tick(s,UINT32_C(0x522a54));s->ip=UINT32_C(0x522a55);return;}tick(s,UINT32_C(0x522a53),2); s->ip=(sb(s,CS)+((UINT32_C(0x522a64))&65535u));return; }
case UINT32_C(0x522a55): { /* test byte ptr [bp - 4], 2 */ tick(s,UINT32_C(0x522a55),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x522a59): { /* je 0x522a64 */ tick(s,UINT32_C(0x522a59),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522a64))&65535u));return;} }
case UINT32_C(0x522a5b): { /* mov byte ptr [bp - 0xe], 0x20 */ tick(s,UINT32_C(0x522a5b),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x522a5f): { /* mov word ptr [bp - 0x10], 1 */ tick(s,UINT32_C(0x522a5f),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x522a64): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x522a64),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522a67): { /* sub ax, cx */ tick(s,UINT32_C(0x522a67),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522a69): { /* sub ax, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x522a69),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522a6c): { /* jge 0x522a70 */ tick(s,UINT32_C(0x522a6c),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x522a70))&65535u));return;} }
case UINT32_C(0x522a6e): { /* xor ax, ax */ tick(s,UINT32_C(0x522a6e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522a70): { /* push es */ tick(s,UINT32_C(0x522a70),1); push(s,s->seg[0],16); }
case UINT32_C(0x522a71): { /* push di */ tick(s,UINT32_C(0x522a71),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522a72): { /* push cx */ tick(s,UINT32_C(0x522a72),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522a73): { /* test byte ptr [bp - 4], 0xc */ tick(s,UINT32_C(0x522a73),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xc),v=alu(s,4,a,b,8); }
case UINT32_C(0x522a77): { /* jne 0x522a80 */ tick(s,UINT32_C(0x522a77),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522a80))&65535u));return;} }
case UINT32_C(0x522a79): { /* mov cx, ax */ tick(s,UINT32_C(0x522a79),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522a7b): { /* mov dl, 0x20 */ tick(s,UINT32_C(0x522a7b),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x20)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x522a7d): { /* call 0x522b3b */ tick(s,UINT32_C(0x522a7d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522b3b))&65535u));push(s,UINT32_C(0x2a80),16);s->ip=target;return; }
case UINT32_C(0x522a80): { /* push ax */ tick(s,UINT32_C(0x522a80),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522a81): { /* push ss */ tick(s,UINT32_C(0x522a81),1); push(s,s->seg[2],16); }
case UINT32_C(0x522a82): { /* pop es */ tick(s,UINT32_C(0x522a82),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x522a83): { /* lea di, [bp - 0xe] */ tick(s,UINT32_C(0x522a83),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522a86): { /* mov cx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x522a86),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522a89): { /* call 0x522b1d */ tick(s,UINT32_C(0x522a89),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522b1d))&65535u));push(s,UINT32_C(0x2a8c),16);s->ip=target;return; }
case UINT32_C(0x522a8c): { /* pop ax */ tick(s,UINT32_C(0x522a8c),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522a8d): { /* test byte ptr [bp - 4], 8 */ tick(s,UINT32_C(0x522a8d),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x522a91): { /* je 0x522aa0 */ tick(s,UINT32_C(0x522a91),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522aa0))&65535u));return;} }
case UINT32_C(0x522a93): { /* test byte ptr [bp - 4], 4 */ tick(s,UINT32_C(0x522a93),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x522a97): { /* jne 0x522aa0 */ tick(s,UINT32_C(0x522a97),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522aa0))&65535u));return;} }
case UINT32_C(0x522a99): { /* mov cx, ax */ tick(s,UINT32_C(0x522a99),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522a9b): { /* mov dl, 0x30 */ tick(s,UINT32_C(0x522a9b),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x30)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x522a9d): { /* call 0x522b3b */ tick(s,UINT32_C(0x522a9d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522b3b))&65535u));push(s,UINT32_C(0x2aa0),16);s->ip=target;return; }
case UINT32_C(0x522aa0): { /* pop cx */ tick(s,UINT32_C(0x522aa0),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522aa1): { /* pop di */ tick(s,UINT32_C(0x522aa1),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522aa2): { /* pop es */ tick(s,UINT32_C(0x522aa2),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x522aa3): { /* push ax */ tick(s,UINT32_C(0x522aa3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522aa4): { /* call 0x522b1d */ tick(s,UINT32_C(0x522aa4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522b1d))&65535u));push(s,UINT32_C(0x2aa7),16);s->ip=target;return; }
case UINT32_C(0x522aa7): { /* pop ax */ tick(s,UINT32_C(0x522aa7),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522aa8): { /* test byte ptr [bp - 4], 4 */ tick(s,UINT32_C(0x522aa8),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x522aac): { /* je 0x522ab5 */ tick(s,UINT32_C(0x522aac),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522ab5))&65535u));return;} }
case UINT32_C(0x522aae): { /* mov cx, ax */ tick(s,UINT32_C(0x522aae),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522ab0): { /* mov dl, 0x20 */ tick(s,UINT32_C(0x522ab0),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x20)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x522ab2): { /* call 0x522b3b */ tick(s,UINT32_C(0x522ab2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522b3b))&65535u));push(s,UINT32_C(0x2ab5),16);s->ip=target;return; }
case UINT32_C(0x522ab5): { /* jmp 0x5226b8 */ tick(s,UINT32_C(0x522ab5),3); s->ip=(sb(s,CS)+((UINT32_C(0x5226b8))&65535u));return; }
case UINT32_C(0x522ab8): { /* les si, ptr [bp + 0xe] */ tick(s,UINT32_C(0x522ab8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x522abb): { /* lodsw ax, word ptr es:[si] */ tick(s,UINT32_C(0x522abb),2); stringop(s,2,16,0,0,16); }
case UINT32_C(0x522abd): { /* mov word ptr [bp + 0xe], si */ tick(s,UINT32_C(0x522abd),3); wr(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522ac0): { /* ret  */ tick(s,UINT32_C(0x522ac0),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x522ac1): { /* les si, ptr [bp + 0xe] */ tick(s,UINT32_C(0x522ac1),3); uint32_t a=(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x522ac4): { /* lodsw ax, word ptr es:[si] */ tick(s,UINT32_C(0x522ac4),2); stringop(s,2,16,0,0,16); }
case UINT32_C(0x522ac6): { /* mov dx, ax */ tick(s,UINT32_C(0x522ac6),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522ac8): { /* lodsw ax, word ptr es:[si] */ tick(s,UINT32_C(0x522ac8),2); stringop(s,2,16,0,0,16); }
case UINT32_C(0x522aca): { /* xchg dx, ax */ tick(s,UINT32_C(0x522aca),1); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522acb): { /* mov word ptr [bp + 0xe], si */ tick(s,UINT32_C(0x522acb),3); wr(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522ace): { /* ret  */ tick(s,UINT32_C(0x522ace),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x522acf): { /* test byte ptr [bp - 4], 0x20 */ tick(s,UINT32_C(0x522acf),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x522ad3): { /* je 0x522add */ tick(s,UINT32_C(0x522ad3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522add))&65535u));return;} }
case UINT32_C(0x522ad5): { /* call 0x522ac1 */ tick(s,UINT32_C(0x522ad5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522ac1))&65535u));push(s,UINT32_C(0x2ad8),16);s->ip=target;return; }
case UINT32_C(0x522ad8): { /* mov es, dx */ tick(s,UINT32_C(0x522ad8),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x522ada): { /* mov di, ax */ tick(s,UINT32_C(0x522ada),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522adc): { /* ret  */ tick(s,UINT32_C(0x522adc),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x522add): { /* call 0x522ab8 */ tick(s,UINT32_C(0x522add),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522ab8))&65535u));push(s,UINT32_C(0x2ae0),16);s->ip=target;return; }
case UINT32_C(0x522ae0): { /* mov di, ax */ tick(s,UINT32_C(0x522ae0),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522ae2): { /* or ax, ax */ tick(s,UINT32_C(0x522ae2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522ae4): { /* jne 0x522ae9 */ tick(s,UINT32_C(0x522ae4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522ae9))&65535u));return;} }
case UINT32_C(0x522ae6): { /* mov es, ax */ tick(s,UINT32_C(0x522ae6),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x522ae8): { /* ret  */ tick(s,UINT32_C(0x522ae8),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x522ae9): { /* push ds */ tick(s,UINT32_C(0x522ae9),1); push(s,s->seg[3],16); }
case UINT32_C(0x522aea): { /* pop es */ tick(s,UINT32_C(0x522aea),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x522aeb): { /* ret  */ tick(s,UINT32_C(0x522aeb),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x522aec): { /* cwde  */ tick(s,UINT32_C(0x522aec),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522aed): { /* push es */ tick(s,UINT32_C(0x522aed),1); push(s,s->seg[0],16); }
case UINT32_C(0x522aee): { /* push di */ tick(s,UINT32_C(0x522aee),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522aef): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x522aef),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x522af2): { /* dec word ptr es:[bx + 4] */ tick(s,UINT32_C(0x522af2),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x522af6): { /* js 0x522b08 */ tick(s,UINT32_C(0x522af6),2); if((s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x522b08))&65535u));return;} }
case UINT32_C(0x522af8): { /* mov di, word ptr es:[bx] */ tick(s,UINT32_C(0x522af8),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522afb): { /* inc word ptr es:[bx] */ tick(s,UINT32_C(0x522afb),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x522afe): { /* mov es, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x522afe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x522b02): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x522b02),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x522b03): { /* xor ax, ax */ tick(s,UINT32_C(0x522b03),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b05): { /* pop di */ tick(s,UINT32_C(0x522b05),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b06): { /* pop es */ tick(s,UINT32_C(0x522b06),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x522b07): { /* ret  */ tick(s,UINT32_C(0x522b07),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x522b08): { /* push cx */ tick(s,UINT32_C(0x522b08),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522b09): { /* push dx */ tick(s,UINT32_C(0x522b09),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522b0a): { /* push es */ tick(s,UINT32_C(0x522b0a),1); push(s,s->seg[0],16); }
case UINT32_C(0x522b0b): { /* push bx */ tick(s,UINT32_C(0x522b0b),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522b0c): { /* push ax */ tick(s,UINT32_C(0x522b0c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522b0d): { /* push cs */ tick(s,UINT32_C(0x522b0d),1); push(s,s->seg[1],16); }
case UINT32_C(0x522b0e): { /* call 0x520e26 */ tick(s,UINT32_C(0x522b0e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520e26))&65535u));push(s,UINT32_C(0x2b11),16);s->ip=target;return; }
case UINT32_C(0x522b11): { /* add sp, 6 */ tick(s,UINT32_C(0x522b11),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b14): { /* pop dx */ tick(s,UINT32_C(0x522b14),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b15): { /* pop cx */ tick(s,UINT32_C(0x522b15),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b16): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x522b16),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x522b19): { /* jne 0x522b03 */ tick(s,UINT32_C(0x522b19),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522b03))&65535u));return;} }
case UINT32_C(0x522b1b): { /* jmp 0x522b05 */ if(rd(s,UINT32_C(0x522b1b),16)==0x9090){record_tick(s,UINT32_C(0x522b1b));record_tick(s,UINT32_C(0x522b1c));s->ip=UINT32_C(0x522b1d);return;}tick(s,UINT32_C(0x522b1b),2); s->ip=(sb(s,CS)+((UINT32_C(0x522b05))&65535u));return; }
case UINT32_C(0x522b1d): { /* jcxz 0x522b3a */ tick(s,UINT32_C(0x522b1d),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x522b3a))&65535u));return;} }
case UINT32_C(0x522b1f): { /* mov si, di */ tick(s,UINT32_C(0x522b1f),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b21): { /* add word ptr [bp - 8], cx */ tick(s,UINT32_C(0x522b21),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x522b24): { /* push di */ tick(s,UINT32_C(0x522b24),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522b25): { /* xor di, di */ tick(s,UINT32_C(0x522b25),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b27): { /* lodsb al, byte ptr es:[si] */ tick(s,UINT32_C(0x522b27),2); stringop(s,2,8,0,0,16); }
case UINT32_C(0x522b29): { /* call 0x522aec */ tick(s,UINT32_C(0x522b29),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522aec))&65535u));push(s,UINT32_C(0x2b2c),16);s->ip=target;return; }
case UINT32_C(0x522b2c): { /* or di, ax */ tick(s,UINT32_C(0x522b2c),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b2e): { /* loop 0x522b27 */ tick(s,UINT32_C(0x522b2e),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(1)){s->ip=(sb(s,CS)+((UINT32_C(0x522b27))&65535u));return;} }
case UINT32_C(0x522b30): { /* or di, di */ tick(s,UINT32_C(0x522b30),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b32): { /* pop di */ tick(s,UINT32_C(0x522b32),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b33): { /* je 0x522b3a */ tick(s,UINT32_C(0x522b33),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522b3a))&65535u));return;} }
case UINT32_C(0x522b35): { /* mov word ptr [bp - 8], 0xffff */ tick(s,UINT32_C(0x522b35),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x522b3a): { /* ret  */ tick(s,UINT32_C(0x522b3a),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x522b3b): { /* jcxz 0x522b56 */ tick(s,UINT32_C(0x522b3b),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x522b56))&65535u));return;} }
case UINT32_C(0x522b3d): { /* add word ptr [bp - 8], cx */ tick(s,UINT32_C(0x522b3d),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x522b40): { /* push di */ tick(s,UINT32_C(0x522b40),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522b41): { /* xor di, di */ tick(s,UINT32_C(0x522b41),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b43): { /* mov al, dl */ tick(s,UINT32_C(0x522b43),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x522b45): { /* call 0x522aec */ tick(s,UINT32_C(0x522b45),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522aec))&65535u));push(s,UINT32_C(0x2b48),16);s->ip=target;return; }
case UINT32_C(0x522b48): { /* or di, ax */ tick(s,UINT32_C(0x522b48),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b4a): { /* loop 0x522b43 */ tick(s,UINT32_C(0x522b4a),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(1)){s->ip=(sb(s,CS)+((UINT32_C(0x522b43))&65535u));return;} }
case UINT32_C(0x522b4c): { /* or di, di */ tick(s,UINT32_C(0x522b4c),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b4e): { /* pop di */ tick(s,UINT32_C(0x522b4e),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b4f): { /* je 0x522b56 */ tick(s,UINT32_C(0x522b4f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522b56))&65535u));return;} }
case UINT32_C(0x522b51): { /* mov word ptr [bp - 8], 0xffff */ tick(s,UINT32_C(0x522b51),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x522b56): { /* ret  */ tick(s,UINT32_C(0x522b56),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x522b57): { /* std  */ tick(s,UINT32_C(0x522b57),1); s->flags|=DF; }
case UINT32_C(0x522b58): { /* push di */ tick(s,UINT32_C(0x522b58),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522b59): { /* xchg bx, ax */ tick(s,UINT32_C(0x522b59),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b5a): { /* or si, si */ tick(s,UINT32_C(0x522b5a),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b5c): { /* jg 0x522b68 */ tick(s,UINT32_C(0x522b5c),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x522b68))&65535u));return;} }
case UINT32_C(0x522b5e): { /* or bx, bx */ tick(s,UINT32_C(0x522b5e),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b60): { /* jne 0x522b68 */ tick(s,UINT32_C(0x522b60),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522b68))&65535u));return;} }
case UINT32_C(0x522b62): { /* or dx, dx */ tick(s,UINT32_C(0x522b62),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b64): { /* jne 0x522b68 */ tick(s,UINT32_C(0x522b64),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522b68))&65535u));return;} }
case UINT32_C(0x522b66): { /* jmp 0x522b82 */ if(rd(s,UINT32_C(0x522b66),16)==0x9090){record_tick(s,UINT32_C(0x522b66));record_tick(s,UINT32_C(0x522b67));s->ip=UINT32_C(0x522b68);return;}tick(s,UINT32_C(0x522b66),2); s->ip=(sb(s,CS)+((UINT32_C(0x522b82))&65535u));return; }
case UINT32_C(0x522b68): { /* xchg dx, ax */ tick(s,UINT32_C(0x522b68),1); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b69): { /* xor dx, dx */ tick(s,UINT32_C(0x522b69),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b6b): { /* div cx */ tick(s,UINT32_C(0x522b6b),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x522b6d): { /* xchg bx, ax */ tick(s,UINT32_C(0x522b6d),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b6e): { /* div cx */ tick(s,UINT32_C(0x522b6e),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x522b70): { /* xchg dx, ax */ tick(s,UINT32_C(0x522b70),1); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b71): { /* xchg bx, dx */ tick(s,UINT32_C(0x522b71),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b73): { /* add al, 0x30 */ tick(s,UINT32_C(0x522b73),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x522b75): { /* cmp al, 0x39 */ tick(s,UINT32_C(0x522b75),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x522b77): { /* jbe 0x522b7c */ tick(s,UINT32_C(0x522b77),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x522b7c))&65535u));return;} }
case UINT32_C(0x522b79): { /* add al, byte ptr [bp - 1] */ tick(s,UINT32_C(0x522b79),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x522b7c): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x522b7c),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x522b7d): { /* mov ax, dx */ tick(s,UINT32_C(0x522b7d),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b7f): { /* dec si */ tick(s,UINT32_C(0x522b7f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b80): { /* jmp 0x522b5a */ if(rd(s,UINT32_C(0x522b80),16)==0x9090){record_tick(s,UINT32_C(0x522b80));record_tick(s,UINT32_C(0x522b81));s->ip=UINT32_C(0x522b82);return;}tick(s,UINT32_C(0x522b80),2); s->ip=(sb(s,CS)+((UINT32_C(0x522b5a))&65535u));return; }
case UINT32_C(0x522b82): { /* pop cx */ tick(s,UINT32_C(0x522b82),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b83): { /* sub cx, di */ tick(s,UINT32_C(0x522b83),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b85): { /* inc di */ tick(s,UINT32_C(0x522b85),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b86): { /* cld  */ tick(s,UINT32_C(0x522b86),1); s->flags&=~DF; }
case UINT32_C(0x522b87): { /* ret  */ tick(s,UINT32_C(0x522b87),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x522b88): { /* pop di */ tick(s,UINT32_C(0x522b88),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b89): { /* pop si */ tick(s,UINT32_C(0x522b89),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b8a): { /* mov sp, bp */ tick(s,UINT32_C(0x522b8a),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b8c): { /* pop bp */ tick(s,UINT32_C(0x522b8c),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b8d): { /* retf  */ tick(s,UINT32_C(0x522b8d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x522b8e): { /* push bp */ tick(s,UINT32_C(0x522b8e),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522b8f): { /* mov bp, sp */ tick(s,UINT32_C(0x522b8f),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b91): { /* sub sp, 4 */ tick(s,UINT32_C(0x522b91),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b94): { /* push si */ tick(s,UINT32_C(0x522b94),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522b95): { /* mov si, 0x6478 */ tick(s,UINT32_C(0x522b95),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6478)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b98): { /* sub ax, ax */ tick(s,UINT32_C(0x522b98),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522b9a): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x522b9a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522b9d): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x522b9d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522ba0): { /* jmp 0x522ba5 */ if(rd(s,UINT32_C(0x522ba0),16)==0x9090){record_tick(s,UINT32_C(0x522ba0));record_tick(s,UINT32_C(0x522ba1));s->ip=UINT32_C(0x522ba2);return;}tick(s,UINT32_C(0x522ba0),2); s->ip=(sb(s,CS)+((UINT32_C(0x522ba5))&65535u));return; }
case UINT32_C(0x522ba2): { /* add si, 0xc */ tick(s,UINT32_C(0x522ba2),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522ba5): { /* cmp word ptr [0x6658], si */ tick(s,UINT32_C(0x522ba5),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6658))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x522ba9): { /* jb 0x522bd1 */ tick(s,UINT32_C(0x522ba9),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x522bd1))&65535u));return;} }
case UINT32_C(0x522bab): { /* test byte ptr [si + 0xa], 0x83 */ tick(s,UINT32_C(0x522bab),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x83),v=alu(s,4,a,b,8); }
case UINT32_C(0x522baf): { /* jne 0x522ba2 */ tick(s,UINT32_C(0x522baf),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522ba2))&65535u));return;} }
case UINT32_C(0x522bb1): { /* mov word ptr [si + 4], 0 */ tick(s,UINT32_C(0x522bb1),5); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x522bb6): { /* mov byte ptr [si + 0xa], 0 */ tick(s,UINT32_C(0x522bb6),4); wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x522bba): { /* sub ax, ax */ tick(s,UINT32_C(0x522bba),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522bbc): { /* mov word ptr [si + 8], ax */ tick(s,UINT32_C(0x522bbc),3); wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522bbf): { /* mov word ptr [si + 6], ax */ tick(s,UINT32_C(0x522bbf),3); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522bc2): { /* mov word ptr [si + 2], ax */ tick(s,UINT32_C(0x522bc2),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522bc5): { /* mov word ptr [si], ax */ tick(s,UINT32_C(0x522bc5),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522bc7): { /* mov byte ptr [si + 0xb], 0xff */ tick(s,UINT32_C(0x522bc7),4); wr(s,(sb(s,3)+((UINT32_C(0xb) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xff),8); }
case UINT32_C(0x522bcb): { /* mov word ptr [bp - 4], si */ tick(s,UINT32_C(0x522bcb),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522bce): { /* mov word ptr [bp - 2], ds */ tick(s,UINT32_C(0x522bce),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[3],16); }
case UINT32_C(0x522bd1): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x522bd1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522bd4): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x522bd4),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522bd7): { /* pop si */ tick(s,UINT32_C(0x522bd7),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522bd8): { /* mov sp, bp */ tick(s,UINT32_C(0x522bd8),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522bda): { /* pop bp */ tick(s,UINT32_C(0x522bda),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522bdb): { /* retf  */ tick(s,UINT32_C(0x522bdb),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x522bdc): { /* push bp */ tick(s,UINT32_C(0x522bdc),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522bdd): { /* mov bp, sp */ tick(s,UINT32_C(0x522bdd),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522bdf): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x522bdf),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522be2): { /* cmp bx, word ptr [0x642b] */ tick(s,UINT32_C(0x522be2),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x642b))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x522be6): { /* jb 0x522bee */ tick(s,UINT32_C(0x522be6),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x522bee))&65535u));return;} }
case UINT32_C(0x522be8): { /* mov ax, 0x900 */ tick(s,UINT32_C(0x522be8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x900)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522beb): { /* stc  */ tick(s,UINT32_C(0x522beb),1); s->flags|=CF; }
case UINT32_C(0x522bec): { /* jmp 0x522bf9 */ if(rd(s,UINT32_C(0x522bec),16)==0x9090){record_tick(s,UINT32_C(0x522bec));record_tick(s,UINT32_C(0x522bed));s->ip=UINT32_C(0x522bee);return;}tick(s,UINT32_C(0x522bec),2); s->ip=(sb(s,CS)+((UINT32_C(0x522bf9))&65535u));return; }
case UINT32_C(0x522bee): { /* mov ah, 0x3e */ tick(s,UINT32_C(0x522bee),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3e)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x522bf0): { /* int 0x21 */ tick(s,UINT32_C(0x522bf0),2); interrupt_guest(s,rd(s,UINT32_C(0x522bf1),8));if(s->halted)return; }
case UINT32_C(0x522bf2): { /* jb 0x522bf9 */ tick(s,UINT32_C(0x522bf2),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x522bf9))&65535u));return;} }
case UINT32_C(0x522bf4): { /* mov byte ptr [bx + 0x642d], 0 */ tick(s,UINT32_C(0x522bf4),5); wr(s,(sb(s,3)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x522bf9): { /* jmp 0x520b9a */ tick(s,UINT32_C(0x522bf9),3); s->ip=(sb(s,CS)+((UINT32_C(0x520b9a))&65535u));return; }
case UINT32_C(0x522bfc): { /* pop cx */ tick(s,UINT32_C(0x522bfc),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522bfd): { /* pop dx */ tick(s,UINT32_C(0x522bfd),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522bfe): { /* mov ax, word ptr [0x67ba] */ tick(s,UINT32_C(0x522bfe),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x67ba))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522c01): { /* cmp ax, sp */ tick(s,UINT32_C(0x522c01),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[4] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x522c03): { /* jae 0x522c0c */ tick(s,UINT32_C(0x522c03),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x522c0c))&65535u));return;} }
case UINT32_C(0x522c05): { /* sub ax, sp */ tick(s,UINT32_C(0x522c05),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[4] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522c07): { /* neg ax */ tick(s,UINT32_C(0x522c07),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522c09): { /* push dx */ tick(s,UINT32_C(0x522c09),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522c0a): { /* push cx */ tick(s,UINT32_C(0x522c0a),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522c0b): { /* retf  */ tick(s,UINT32_C(0x522c0b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x522c0c): { /* xor ax, ax */ tick(s,UINT32_C(0x522c0c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522c0e): { /* jmp 0x522c09 */ if(rd(s,UINT32_C(0x522c0e),16)==0x9090){record_tick(s,UINT32_C(0x522c0e));record_tick(s,UINT32_C(0x522c0f));s->ip=UINT32_C(0x522c10);return;}tick(s,UINT32_C(0x522c0e),2); s->ip=(sb(s,CS)+((UINT32_C(0x522c09))&65535u));return; }
case UINT32_C(0x522c10): { /* push bp */ tick(s,UINT32_C(0x522c10),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522c11): { /* mov bp, sp */ tick(s,UINT32_C(0x522c11),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522c13): { /* push si */ tick(s,UINT32_C(0x522c13),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522c14): { /* les si, ptr [bp + 6] */ tick(s,UINT32_C(0x522c14),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x522c17): { /* mov cx, es */ tick(s,UINT32_C(0x522c17),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522c19): { /* jcxz 0x522c20 */ tick(s,UINT32_C(0x522c19),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x522c20))&65535u));return;} }
case UINT32_C(0x522c1b): { /* or byte ptr es:[si - 2], 1 */ tick(s,UINT32_C(0x522c1b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xfffffffe) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0xfffffffe) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x522c20): { /* pop si */ tick(s,UINT32_C(0x522c20),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522c21): { /* pop bp */ tick(s,UINT32_C(0x522c21),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522c22): { /* retf  */ tick(s,UINT32_C(0x522c22),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x522c23): { /* push bp */ tick(s,UINT32_C(0x522c23),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522c24): { /* mov bp, sp */ tick(s,UINT32_C(0x522c24),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522c26): { /* push si */ tick(s,UINT32_C(0x522c26),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522c27): { /* push di */ tick(s,UINT32_C(0x522c27),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522c28): { /* mov cx, word ptr [bp + 6] */ tick(s,UINT32_C(0x522c28),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522c2b): { /* cmp cx, -0x18 */ tick(s,UINT32_C(0x522c2b),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffffffe8),v=alu(s,2,a,b,16); }
case UINT32_C(0x522c2e): { /* ja 0x522c99 */ tick(s,UINT32_C(0x522c2e),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x522c99))&65535u));return;} }
case UINT32_C(0x522c30): { /* push ds */ tick(s,UINT32_C(0x522c30),1); push(s,s->seg[3],16); }
case UINT32_C(0x522c31): { /* mov ax, word ptr [0x6a88] */ tick(s,UINT32_C(0x522c31),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6a88))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522c34): { /* or ax, ax */ tick(s,UINT32_C(0x522c34),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522c36): { /* je 0x522c80 */ tick(s,UINT32_C(0x522c36),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522c80))&65535u));return;} }
case UINT32_C(0x522c38): { /* mov di, 0x3588 */ tick(s,UINT32_C(0x522c38),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3588)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522c3b): { /* mov si, word ptr [0x6a90] */ tick(s,UINT32_C(0x522c3b),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6a90))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522c3f): { /* lds bx, ptr [0x6a8a] */ tick(s,UINT32_C(0x522c3f),4); uint32_t a=(sb(s,3)+((UINT32_C(0x6a8a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x522c43): { /* push ds */ tick(s,UINT32_C(0x522c43),1); push(s,s->seg[3],16); }
case UINT32_C(0x522c44): { /* push si */ tick(s,UINT32_C(0x522c44),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522c45): { /* push di */ tick(s,UINT32_C(0x522c45),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522c46): { /* call di */ tick(s,UINT32_C(0x522c46),2); uint32_t target=(sb(s,CS)+((((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u));push(s,UINT32_C(0x2c48),16);s->ip=target;return; }
case UINT32_C(0x522c48): { /* pop di */ tick(s,UINT32_C(0x522c48),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522c49): { /* pop si */ tick(s,UINT32_C(0x522c49),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522c4a): { /* jae 0x522c77 */ tick(s,UINT32_C(0x522c4a),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x522c77))&65535u));return;} }
case UINT32_C(0x522c4c): { /* mov dx, ds */ tick(s,UINT32_C(0x522c4c),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522c4e): { /* lds bx, ptr [bx + 0xc] */ tick(s,UINT32_C(0x522c4e),3); uint32_t a=(sb(s,3)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x522c51): { /* cmp dx, si */ tick(s,UINT32_C(0x522c51),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x522c53): { /* jne 0x522c44 */ tick(s,UINT32_C(0x522c53),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522c44))&65535u));return;} }
case UINT32_C(0x522c55): { /* pop ax */ tick(s,UINT32_C(0x522c55),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522c56): { /* pop ds */ tick(s,UINT32_C(0x522c56),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x522c57): { /* push ds */ tick(s,UINT32_C(0x522c57),1); push(s,s->seg[3],16); }
case UINT32_C(0x522c58): { /* les si, ptr [0x6a8a] */ tick(s,UINT32_C(0x522c58),4); uint32_t a=(sb(s,3)+((UINT32_C(0x6a8a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x522c5c): { /* mov si, word ptr es:[si + 0x12] */ tick(s,UINT32_C(0x522c5c),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x12) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522c60): { /* lds bx, ptr [0x6a86] */ tick(s,UINT32_C(0x522c60),4); uint32_t a=(sb(s,3)+((UINT32_C(0x6a86))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x522c64): { /* mov dx, ds */ tick(s,UINT32_C(0x522c64),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522c66): { /* cmp dx, ax */ tick(s,UINT32_C(0x522c66),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x522c68): { /* jne 0x522c43 */ tick(s,UINT32_C(0x522c68),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522c43))&65535u));return;} }
case UINT32_C(0x522c6a): { /* pop ds */ tick(s,UINT32_C(0x522c6a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x522c6b): { /* push ds */ tick(s,UINT32_C(0x522c6b),1); push(s,s->seg[3],16); }
case UINT32_C(0x522c6c): { /* cmp di, 0x3604 */ tick(s,UINT32_C(0x522c6c),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3604),v=alu(s,2,a,b,16); }
case UINT32_C(0x522c70): { /* je 0x522c80 */ tick(s,UINT32_C(0x522c70),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522c80))&65535u));return;} }
case UINT32_C(0x522c72): { /* mov di, 0x3604 */ tick(s,UINT32_C(0x522c72),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3604)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522c75): { /* jmp 0x522c3b */ if(rd(s,UINT32_C(0x522c75),16)==0x9090){record_tick(s,UINT32_C(0x522c75));record_tick(s,UINT32_C(0x522c76));s->ip=UINT32_C(0x522c77);return;}tick(s,UINT32_C(0x522c75),2); s->ip=(sb(s,CS)+((UINT32_C(0x522c3b))&65535u));return; }
case UINT32_C(0x522c77): { /* pop si */ tick(s,UINT32_C(0x522c77),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522c78): { /* cmp di, 0x3588 */ tick(s,UINT32_C(0x522c78),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3588),v=alu(s,2,a,b,16); }
case UINT32_C(0x522c7c): { /* je 0x522c8d */ tick(s,UINT32_C(0x522c7c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522c8d))&65535u));return;} }
case UINT32_C(0x522c7e): { /* jmp 0x522c8a */ if(rd(s,UINT32_C(0x522c7e),16)==0x9090){record_tick(s,UINT32_C(0x522c7e));record_tick(s,UINT32_C(0x522c7f));s->ip=UINT32_C(0x522c80);return;}tick(s,UINT32_C(0x522c7e),2); s->ip=(sb(s,CS)+((UINT32_C(0x522c8a))&65535u));return; }
case UINT32_C(0x522c80): { /* pop es */ tick(s,UINT32_C(0x522c80),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x522c81): { /* push es */ tick(s,UINT32_C(0x522c81),1); push(s,s->seg[0],16); }
case UINT32_C(0x522c82): { /* mov di, 0x6a86 */ tick(s,UINT32_C(0x522c82),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6a86)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522c85): { /* call 0x523704 */ tick(s,UINT32_C(0x522c85),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x523704))&65535u));push(s,UINT32_C(0x2c88),16);s->ip=target;return; }
case UINT32_C(0x522c88): { /* jb 0x522c98 */ tick(s,UINT32_C(0x522c88),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x522c98))&65535u));return;} }
case UINT32_C(0x522c8a): { /* call 0x523588 */ tick(s,UINT32_C(0x522c8a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x523588))&65535u));push(s,UINT32_C(0x2c8d),16);s->ip=target;return; }
case UINT32_C(0x522c8d): { /* pop ds */ tick(s,UINT32_C(0x522c8d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x522c8e): { /* mov word ptr [0x6a8c], dx */ tick(s,UINT32_C(0x522c8e),4); wr(s,(sb(s,3)+((UINT32_C(0x6a8c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522c92): { /* mov word ptr [0x6a8a], bx */ tick(s,UINT32_C(0x522c92),4); wr(s,(sb(s,3)+((UINT32_C(0x6a8a))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522c96): { /* jmp 0x522c9c */ if(rd(s,UINT32_C(0x522c96),16)==0x9090){record_tick(s,UINT32_C(0x522c96));record_tick(s,UINT32_C(0x522c97));s->ip=UINT32_C(0x522c98);return;}tick(s,UINT32_C(0x522c96),2); s->ip=(sb(s,CS)+((UINT32_C(0x522c9c))&65535u));return; }
case UINT32_C(0x522c98): { /* pop ds */ tick(s,UINT32_C(0x522c98),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x522c99): { /* xor ax, ax */ tick(s,UINT32_C(0x522c99),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522c9b): { /* cdq  */ tick(s,UINT32_C(0x522c9b),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522c9c): { /* pop di */ tick(s,UINT32_C(0x522c9c),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522c9d): { /* pop si */ tick(s,UINT32_C(0x522c9d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522c9e): { /* pop bp */ tick(s,UINT32_C(0x522c9e),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522c9f): { /* retf  */ tick(s,UINT32_C(0x522c9f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x522ca0): { /* push bp */ tick(s,UINT32_C(0x522ca0),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522ca1): { /* mov bp, sp */ tick(s,UINT32_C(0x522ca1),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522ca3): { /* push si */ tick(s,UINT32_C(0x522ca3),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522ca4): { /* push di */ tick(s,UINT32_C(0x522ca4),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522ca5): { /* mov bl, 1 */ tick(s,UINT32_C(0x522ca5),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x522ca7): { /* mov cx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x522ca7),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522caa): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x522caa),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522cad): { /* xor dx, dx */ tick(s,UINT32_C(0x522cad),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522caf): { /* cmp cx, 0xa */ tick(s,UINT32_C(0x522caf),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x522cb2): { /* jne 0x522cb5 */ tick(s,UINT32_C(0x522cb2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522cb5))&65535u));return;} }
case UINT32_C(0x522cb4): { /* cdq  */ tick(s,UINT32_C(0x522cb4),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522cb5): { /* push ds */ tick(s,UINT32_C(0x522cb5),1); push(s,s->seg[3],16); }
case UINT32_C(0x522cb6): { /* lds di, ptr [bp + 8] */ tick(s,UINT32_C(0x522cb6),3); uint32_t a=(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x522cb9): { /* jmp 0x5238b9 */ tick(s,UINT32_C(0x522cb9),3); s->ip=(sb(s,CS)+((UINT32_C(0x5238b9))&65535u));return; }
case UINT32_C(0x522cbc): { /* push bp */ tick(s,UINT32_C(0x522cbc),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522cbd): { /* mov bp, sp */ tick(s,UINT32_C(0x522cbd),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522cbf): { /* mov ax, 0xa */ tick(s,UINT32_C(0x522cbf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xa)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522cc2): { /* push ax */ tick(s,UINT32_C(0x522cc2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522cc3): { /* push cs */ tick(s,UINT32_C(0x522cc3),1); push(s,s->seg[1],16); }
case UINT32_C(0x522cc4): { /* call 0x520b63 */ tick(s,UINT32_C(0x522cc4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520b63))&65535u));push(s,UINT32_C(0x2cc7),16);s->ip=target;return; }
case UINT32_C(0x522cc7): { /* mov ax, 0x16 */ tick(s,UINT32_C(0x522cc7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522cca): { /* push ax */ tick(s,UINT32_C(0x522cca),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522ccb): { /* push cs */ tick(s,UINT32_C(0x522ccb),1); push(s,s->seg[1],16); }
case UINT32_C(0x522ccc): { /* call 0x52391c */ tick(s,UINT32_C(0x522ccc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x52391c))&65535u));push(s,UINT32_C(0x2ccf),16);s->ip=target;return; }
case UINT32_C(0x522ccf): { /* mov ax, 3 */ tick(s,UINT32_C(0x522ccf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522cd2): { /* push ax */ tick(s,UINT32_C(0x522cd2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522cd3): { /* push cs */ tick(s,UINT32_C(0x522cd3),1); push(s,s->seg[1],16); }
case UINT32_C(0x522cd4): { /* call 0x52080c */ tick(s,UINT32_C(0x522cd4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x52080c))&65535u));push(s,UINT32_C(0x2cd7),16);s->ip=target;return; }
case UINT32_C(0x522cd7): { /* mov sp, bp */ tick(s,UINT32_C(0x522cd7),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522cd9): { /* pop bp */ tick(s,UINT32_C(0x522cd9),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522cda): { /* retf  */ tick(s,UINT32_C(0x522cda),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x522cdb): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x522cdb),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x522cde);return;
case UINT32_C(0x522cdc): { /* push bp */ tick(s,UINT32_C(0x522cdc),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522cdd): { /* mov bp, sp */ tick(s,UINT32_C(0x522cdd),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x522cdf);return;
case UINT32_C(0x522cde): { /* in al, dx */ tick(s,UINT32_C(0x522cde),1); fail(s,"unsupported in"); }
case UINT32_C(0x522cdf): { /* sub sp, 4 */ tick(s,UINT32_C(0x522cdf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522ce2): { /* push si */ tick(s,UINT32_C(0x522ce2),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522ce3): { /* mov ax, word ptr [0x6447] */ tick(s,UINT32_C(0x522ce3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6447))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522ce6): { /* mov dx, word ptr [0x6449] */ tick(s,UINT32_C(0x522ce6),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6449))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522cea): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x522cea),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522ced): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x522ced),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522cf0): { /* or dx, ax */ tick(s,UINT32_C(0x522cf0),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522cf2): { /* je 0x522d62 */ tick(s,UINT32_C(0x522cf2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522d62))&65535u));return;} }
case UINT32_C(0x522cf4): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x522cf4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522cf7): { /* or ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x522cf7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522cfa): { /* je 0x522d62 */ tick(s,UINT32_C(0x522cfa),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522d62))&65535u));return;} }
case UINT32_C(0x522cfc): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x522cfc),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522cff): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x522cff),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522d02): { /* nop  */ tick(s,UINT32_C(0x522d02),1);  }
case UINT32_C(0x522d03): { /* push cs */ tick(s,UINT32_C(0x522d03),1); push(s,s->seg[1],16); }
case UINT32_C(0x522d04): { /* call 0x5213a0 */ tick(s,UINT32_C(0x522d04),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5213a0))&65535u));push(s,UINT32_C(0x2d07),16);s->ip=target;return; }
case UINT32_C(0x522d07): { /* add sp, 4 */ tick(s,UINT32_C(0x522d07),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522d0a): { /* mov si, ax */ tick(s,UINT32_C(0x522d0a),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522d0c): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x522d0c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x522d0f): { /* mov ax, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x522d0f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522d13): { /* or ax, word ptr es:[bx] */ tick(s,UINT32_C(0x522d13),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522d16): { /* je 0x522d62 */ tick(s,UINT32_C(0x522d16),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522d62))&65535u));return;} }
case UINT32_C(0x522d18): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x522d18),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522d1c): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x522d1c),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522d1f): { /* nop  */ tick(s,UINT32_C(0x522d1f),1);  }
case UINT32_C(0x522d20): { /* push cs */ tick(s,UINT32_C(0x522d20),1); push(s,s->seg[1],16); }
case UINT32_C(0x522d21): { /* call 0x5213a0 */ tick(s,UINT32_C(0x522d21),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5213a0))&65535u));push(s,UINT32_C(0x2d24),16);s->ip=target;return; }
case UINT32_C(0x522d24): { /* add sp, 4 */ tick(s,UINT32_C(0x522d24),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522d27): { /* cmp ax, si */ tick(s,UINT32_C(0x522d27),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x522d29): { /* jle 0x522d5c */ tick(s,UINT32_C(0x522d29),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x522d5c))&65535u));return;} }
case UINT32_C(0x522d2b): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x522d2b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x522d2e): { /* les bx, ptr es:[bx] */ tick(s,UINT32_C(0x522d2e),3); uint32_t a=(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x522d31): { /* cmp byte ptr es:[bx + si], 0x3d */ tick(s,UINT32_C(0x522d31),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x3d),v=alu(s,2,a,b,8); }
case UINT32_C(0x522d35): { /* jne 0x522d5c */ tick(s,UINT32_C(0x522d35),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522d5c))&65535u));return;} }
case UINT32_C(0x522d37): { /* push si */ tick(s,UINT32_C(0x522d37),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522d38): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x522d38),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522d3b): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x522d3b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522d3e): { /* push es */ tick(s,UINT32_C(0x522d3e),1); push(s,s->seg[0],16); }
case UINT32_C(0x522d3f): { /* push bx */ tick(s,UINT32_C(0x522d3f),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522d40): { /* nop  */ tick(s,UINT32_C(0x522d40),1);  }
case UINT32_C(0x522d41): { /* push cs */ tick(s,UINT32_C(0x522d41),1); push(s,s->seg[1],16); }
case UINT32_C(0x522d42): { /* call 0x523748 */ tick(s,UINT32_C(0x522d42),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x523748))&65535u));push(s,UINT32_C(0x2d45),16);s->ip=target;return; }
case UINT32_C(0x522d45): { /* add sp, 0xa */ tick(s,UINT32_C(0x522d45),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522d48): { /* or ax, ax */ tick(s,UINT32_C(0x522d48),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522d4a): { /* jne 0x522d5c */ tick(s,UINT32_C(0x522d4a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522d5c))&65535u));return;} }
case UINT32_C(0x522d4c): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x522d4c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x522d4f): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x522d4f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522d52): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x522d52),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522d56): { /* add ax, si */ tick(s,UINT32_C(0x522d56),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522d58): { /* inc ax */ tick(s,UINT32_C(0x522d58),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522d59): { /* jmp 0x522d65 */ if(rd(s,UINT32_C(0x522d59),16)==0x9090){record_tick(s,UINT32_C(0x522d59));record_tick(s,UINT32_C(0x522d5a));s->ip=UINT32_C(0x522d5b);return;}tick(s,UINT32_C(0x522d59),2); s->ip=(sb(s,CS)+((UINT32_C(0x522d65))&65535u));return; }
case UINT32_C(0x522d5b): { /* nop  */ tick(s,UINT32_C(0x522d5b),1);  }
case UINT32_C(0x522d5c): { /* add word ptr [bp - 4], 4 */ tick(s,UINT32_C(0x522d5c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x4),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x522d60): { /* jmp 0x522d0c */ if(rd(s,UINT32_C(0x522d60),16)==0x9090){record_tick(s,UINT32_C(0x522d60));record_tick(s,UINT32_C(0x522d61));s->ip=UINT32_C(0x522d62);return;}tick(s,UINT32_C(0x522d60),2); s->ip=(sb(s,CS)+((UINT32_C(0x522d0c))&65535u));return; }
case UINT32_C(0x522d62): { /* sub ax, ax */ tick(s,UINT32_C(0x522d62),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522d64): { /* cdq  */ tick(s,UINT32_C(0x522d64),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522d65): { /* pop si */ tick(s,UINT32_C(0x522d65),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522d66): { /* mov sp, bp */ tick(s,UINT32_C(0x522d66),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522d68): { /* pop bp */ tick(s,UINT32_C(0x522d68),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522d69): { /* retf  */ tick(s,UINT32_C(0x522d69),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x522d6a): { /* push bp */ tick(s,UINT32_C(0x522d6a),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522d6b): { /* mov bp, sp */ tick(s,UINT32_C(0x522d6b),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522d6d): { /* push si */ tick(s,UINT32_C(0x522d6d),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522d6e): { /* push di */ tick(s,UINT32_C(0x522d6e),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522d6f): { /* push ds */ tick(s,UINT32_C(0x522d6f),1); push(s,s->seg[3],16); }
case UINT32_C(0x522d70): { /* mov dx, word ptr [bp + 6] */ tick(s,UINT32_C(0x522d70),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522d73): { /* mov si, dx */ tick(s,UINT32_C(0x522d73),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522d75): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x522d75),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522d78): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x522d78),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522d7b): { /* or dx, ax */ tick(s,UINT32_C(0x522d7b),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522d7d): { /* je 0x522dd2 */ tick(s,UINT32_C(0x522d7d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522dd2))&65535u));return;} }
case UINT32_C(0x522d7f): { /* jcxz 0x522dda */ tick(s,UINT32_C(0x522d7f),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x522dda))&65535u));return;} }
case UINT32_C(0x522d81): { /* mov di, ds */ tick(s,UINT32_C(0x522d81),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522d83): { /* mov bx, 0x6a86 */ tick(s,UINT32_C(0x522d83),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6a86)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522d86): { /* push cx */ tick(s,UINT32_C(0x522d86),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522d87): { /* call 0x523886 */ tick(s,UINT32_C(0x522d87),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x523886))&65535u));push(s,UINT32_C(0x2d8a),16);s->ip=target;return; }
case UINT32_C(0x522d8a): { /* pop cx */ tick(s,UINT32_C(0x522d8a),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522d8b): { /* jb 0x522de8 */ tick(s,UINT32_C(0x522d8b),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x522de8))&65535u));return;} }
case UINT32_C(0x522d8d): { /* push word ptr [si - 2] */ tick(s,UINT32_C(0x522d8d),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0xfffffffe) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522d90): { /* push cx */ tick(s,UINT32_C(0x522d90),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522d91): { /* call 0x5237be */ tick(s,UINT32_C(0x522d91),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5237be))&65535u));push(s,UINT32_C(0x2d94),16);s->ip=target;return; }
case UINT32_C(0x522d94): { /* pop cx */ tick(s,UINT32_C(0x522d94),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522d95): { /* jb 0x522da2 */ tick(s,UINT32_C(0x522d95),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x522da2))&65535u));return;} }
case UINT32_C(0x522d97): { /* mov ax, si */ tick(s,UINT32_C(0x522d97),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522d99): { /* mov dx, ds */ tick(s,UINT32_C(0x522d99),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522d9b): { /* and byte ptr [si - 2], 0xfe */ tick(s,UINT32_C(0x522d9b),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xfffffffe) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xfffffffe) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x522d9f): { /* pop cx */ tick(s,UINT32_C(0x522d9f),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522da0): { /* jmp 0x522deb */ if(rd(s,UINT32_C(0x522da0),16)==0x9090){record_tick(s,UINT32_C(0x522da0));record_tick(s,UINT32_C(0x522da1));s->ip=UINT32_C(0x522da2);return;}tick(s,UINT32_C(0x522da0),2); s->ip=(sb(s,CS)+((UINT32_C(0x522deb))&65535u));return; }
case UINT32_C(0x522da2): { /* push ds */ tick(s,UINT32_C(0x522da2),1); push(s,s->seg[3],16); }
case UINT32_C(0x522da3): { /* push bx */ tick(s,UINT32_C(0x522da3),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522da4): { /* mov ds, di */ tick(s,UINT32_C(0x522da4),2); s->seg[3]=(uint16_t)(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x522da6): { /* push cx */ tick(s,UINT32_C(0x522da6),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522da7): { /* push cs */ tick(s,UINT32_C(0x522da7),1); push(s,s->seg[1],16); }
case UINT32_C(0x522da8): { /* call 0x522c23 */ tick(s,UINT32_C(0x522da8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522c23))&65535u));push(s,UINT32_C(0x2dab),16);s->ip=target;return; }
case UINT32_C(0x522dab): { /* pop cx */ tick(s,UINT32_C(0x522dab),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522dac): { /* pop bx */ tick(s,UINT32_C(0x522dac),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522dad): { /* pop ds */ tick(s,UINT32_C(0x522dad),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x522dae): { /* pop cx */ tick(s,UINT32_C(0x522dae),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522daf): { /* and cl, 0xfe */ tick(s,UINT32_C(0x522daf),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x522db2): { /* push di */ tick(s,UINT32_C(0x522db2),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522db3): { /* mov di, ax */ tick(s,UINT32_C(0x522db3),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522db5): { /* or ax, dx */ tick(s,UINT32_C(0x522db5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522db7): { /* pop ax */ tick(s,UINT32_C(0x522db7),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522db8): { /* je 0x522de5 */ tick(s,UINT32_C(0x522db8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522de5))&65535u));return;} }
case UINT32_C(0x522dba): { /* mov es, dx */ tick(s,UINT32_C(0x522dba),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x522dbc): { /* cld  */ tick(s,UINT32_C(0x522dbc),1); s->flags&=~DF; }
case UINT32_C(0x522dbd): { /* push es */ tick(s,UINT32_C(0x522dbd),1); push(s,s->seg[0],16); }
case UINT32_C(0x522dbe): { /* push di */ tick(s,UINT32_C(0x522dbe),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522dbf): { /* push ds */ tick(s,UINT32_C(0x522dbf),1); push(s,s->seg[3],16); }
case UINT32_C(0x522dc0): { /* push si */ tick(s,UINT32_C(0x522dc0),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522dc1): { /* shr cx, 1 */ tick(s,UINT32_C(0x522dc1),2); uint32_t v=shift(s,1,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522dc3): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x522dc3),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x522dc5): { /* mov ds, ax */ tick(s,UINT32_C(0x522dc5),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x522dc7): { /* push cs */ tick(s,UINT32_C(0x522dc7),1); push(s,s->seg[1],16); }
case UINT32_C(0x522dc8): { /* call 0x522c10 */ tick(s,UINT32_C(0x522dc8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522c10))&65535u));push(s,UINT32_C(0x2dcb),16);s->ip=target;return; }
case UINT32_C(0x522dcb): { /* add sp, 4 */ tick(s,UINT32_C(0x522dcb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522dce): { /* pop ax */ tick(s,UINT32_C(0x522dce),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522dcf): { /* pop dx */ tick(s,UINT32_C(0x522dcf),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522dd0): { /* jmp 0x522deb */ if(rd(s,UINT32_C(0x522dd0),16)==0x9090){record_tick(s,UINT32_C(0x522dd0));record_tick(s,UINT32_C(0x522dd1));s->ip=UINT32_C(0x522dd2);return;}tick(s,UINT32_C(0x522dd0),2); s->ip=(sb(s,CS)+((UINT32_C(0x522deb))&65535u));return; }
case UINT32_C(0x522dd2): { /* push cx */ tick(s,UINT32_C(0x522dd2),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522dd3): { /* push cs */ tick(s,UINT32_C(0x522dd3),1); push(s,s->seg[1],16); }
case UINT32_C(0x522dd4): { /* call 0x522c23 */ tick(s,UINT32_C(0x522dd4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522c23))&65535u));push(s,UINT32_C(0x2dd7),16);s->ip=target;return; }
case UINT32_C(0x522dd7): { /* pop cx */ tick(s,UINT32_C(0x522dd7),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522dd8): { /* jmp 0x522deb */ if(rd(s,UINT32_C(0x522dd8),16)==0x9090){record_tick(s,UINT32_C(0x522dd8));record_tick(s,UINT32_C(0x522dd9));s->ip=UINT32_C(0x522dda);return;}tick(s,UINT32_C(0x522dd8),2); s->ip=(sb(s,CS)+((UINT32_C(0x522deb))&65535u));return; }
case UINT32_C(0x522dda): { /* push ax */ tick(s,UINT32_C(0x522dda),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522ddb): { /* push si */ tick(s,UINT32_C(0x522ddb),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522ddc): { /* push cs */ tick(s,UINT32_C(0x522ddc),1); push(s,s->seg[1],16); }
case UINT32_C(0x522ddd): { /* call 0x522c10 */ tick(s,UINT32_C(0x522ddd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522c10))&65535u));push(s,UINT32_C(0x2de0),16);s->ip=target;return; }
case UINT32_C(0x522de0): { /* add sp, 4 */ tick(s,UINT32_C(0x522de0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522de3): { /* jmp 0x522de8 */ if(rd(s,UINT32_C(0x522de3),16)==0x9090){record_tick(s,UINT32_C(0x522de3));record_tick(s,UINT32_C(0x522de4));s->ip=UINT32_C(0x522de5);return;}tick(s,UINT32_C(0x522de3),2); s->ip=(sb(s,CS)+((UINT32_C(0x522de8))&65535u));return; }
case UINT32_C(0x522de5): { /* call 0x5237be */ tick(s,UINT32_C(0x522de5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5237be))&65535u));push(s,UINT32_C(0x2de8),16);s->ip=target;return; }
case UINT32_C(0x522de8): { /* xor ax, ax */ tick(s,UINT32_C(0x522de8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522dea): { /* cdq  */ tick(s,UINT32_C(0x522dea),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522deb): { /* pop ds */ tick(s,UINT32_C(0x522deb),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x522dec): { /* pop di */ tick(s,UINT32_C(0x522dec),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522ded): { /* pop si */ tick(s,UINT32_C(0x522ded),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522dee): { /* pop bp */ tick(s,UINT32_C(0x522dee),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522def): { /* retf  */ tick(s,UINT32_C(0x522def),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x522df0): { /* push bp */ tick(s,UINT32_C(0x522df0),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522df1): { /* mov bp, sp */ tick(s,UINT32_C(0x522df1),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522df3): { /* push di */ tick(s,UINT32_C(0x522df3),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522df4): { /* push si */ tick(s,UINT32_C(0x522df4),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522df5): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x522df5),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522df8): { /* mov di, word ptr [bp + 4] */ tick(s,UINT32_C(0x522df8),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522dfb): { /* mov ax, di */ tick(s,UINT32_C(0x522dfb),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522dfd): { /* mov cx, 0xa */ tick(s,UINT32_C(0x522dfd),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xa)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e00): { /* cdq  */ tick(s,UINT32_C(0x522e00),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e01): { /* idiv cx */ tick(s,UINT32_C(0x522e01),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,1); }
case UINT32_C(0x522e03): { /* add al, 0x30 */ tick(s,UINT32_C(0x522e03),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x522e05): { /* mov byte ptr [si], al */ tick(s,UINT32_C(0x522e05),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x522e07): { /* inc si */ tick(s,UINT32_C(0x522e07),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e08): { /* mov ax, di */ tick(s,UINT32_C(0x522e08),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e0a): { /* cdq  */ tick(s,UINT32_C(0x522e0a),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e0b): { /* idiv cx */ tick(s,UINT32_C(0x522e0b),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,1); }
case UINT32_C(0x522e0d): { /* add dl, 0x30 */ tick(s,UINT32_C(0x522e0d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x522e10): { /* mov byte ptr [si], dl */ tick(s,UINT32_C(0x522e10),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x522e12): { /* inc si */ tick(s,UINT32_C(0x522e12),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e13): { /* mov ax, si */ tick(s,UINT32_C(0x522e13),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e15): { /* pop si */ tick(s,UINT32_C(0x522e15),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e16): { /* pop di */ tick(s,UINT32_C(0x522e16),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e17): { /* mov sp, bp */ tick(s,UINT32_C(0x522e17),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e19): { /* pop bp */ tick(s,UINT32_C(0x522e19),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e1a): { /* ret 4 */ tick(s,UINT32_C(0x522e1a),3); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x522e1d): { /* nop  */ tick(s,UINT32_C(0x522e1d),1);  }
case UINT32_C(0x522e1e): { /* push bp */ tick(s,UINT32_C(0x522e1e),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522e1f): { /* mov bp, sp */ tick(s,UINT32_C(0x522e1f),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e21): { /* sub sp, 6 */ tick(s,UINT32_C(0x522e21),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e24): { /* push di */ tick(s,UINT32_C(0x522e24),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522e25): { /* push si */ tick(s,UINT32_C(0x522e25),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522e26): { /* mov si, 0x75d2 */ tick(s,UINT32_C(0x522e26),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x75d2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e29): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x522e29),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x522e2c): { /* mov ax, word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x522e2c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e30): { /* mov cx, ax */ tick(s,UINT32_C(0x522e30),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e32): { /* shl ax, 1 */ tick(s,UINT32_C(0x522e32),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e34): { /* add ax, cx */ tick(s,UINT32_C(0x522e34),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e36): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x522e36),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522e39): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x522e39),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e3d): { /* mov cx, ax */ tick(s,UINT32_C(0x522e3d),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e3f): { /* shl ax, 1 */ tick(s,UINT32_C(0x522e3f),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e41): { /* add ax, cx */ tick(s,UINT32_C(0x522e41),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e43): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x522e43),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522e46): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x522e46),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x522e4b): { /* mov di, word ptr [bp - 2] */ tick(s,UINT32_C(0x522e4b),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e4e): { /* mov bx, word ptr [bp - 6] */ tick(s,UINT32_C(0x522e4e),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e51): { /* mov al, byte ptr [bx + di + 0x687a] */ tick(s,UINT32_C(0x522e51),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x687a) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x522e55): { /* mov byte ptr [si], al */ tick(s,UINT32_C(0x522e55),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x522e57): { /* mov bx, di */ tick(s,UINT32_C(0x522e57),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e59): { /* mov di, word ptr [bp - 4] */ tick(s,UINT32_C(0x522e59),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e5c): { /* mov al, byte ptr [bx + di + 0x6890] */ tick(s,UINT32_C(0x522e5c),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6890) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x522e60): { /* mov byte ptr [si + 4], al */ tick(s,UINT32_C(0x522e60),3); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x522e63): { /* inc word ptr [bp - 2] */ tick(s,UINT32_C(0x522e63),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x522e66): { /* inc si */ tick(s,UINT32_C(0x522e66),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e67): { /* cmp word ptr [bp - 2], 3 */ tick(s,UINT32_C(0x522e67),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x522e6b): { /* jl 0x522e4b */ tick(s,UINT32_C(0x522e6b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x522e4b))&65535u));return;} }
case UINT32_C(0x522e6d): { /* mov byte ptr [si], 0x20 */ tick(s,UINT32_C(0x522e6d),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x522e70): { /* add si, 4 */ tick(s,UINT32_C(0x522e70),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e73): { /* mov byte ptr [si], 0x20 */ tick(s,UINT32_C(0x522e73),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x522e76): { /* inc si */ tick(s,UINT32_C(0x522e76),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e77): { /* push si */ tick(s,UINT32_C(0x522e77),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522e78): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x522e78),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x522e7b): { /* push word ptr es:[bx + 6] */ tick(s,UINT32_C(0x522e7b),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522e7f): { /* call 0x522df0 */ tick(s,UINT32_C(0x522e7f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522df0))&65535u));push(s,UINT32_C(0x2e82),16);s->ip=target;return; }
case UINT32_C(0x522e82): { /* mov si, ax */ tick(s,UINT32_C(0x522e82),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e84): { /* mov byte ptr [si], 0x20 */ tick(s,UINT32_C(0x522e84),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x522e87): { /* inc si */ tick(s,UINT32_C(0x522e87),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e88): { /* push si */ tick(s,UINT32_C(0x522e88),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522e89): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x522e89),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x522e8c): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x522e8c),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522e90): { /* call 0x522df0 */ tick(s,UINT32_C(0x522e90),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522df0))&65535u));push(s,UINT32_C(0x2e93),16);s->ip=target;return; }
case UINT32_C(0x522e93): { /* mov si, ax */ tick(s,UINT32_C(0x522e93),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e95): { /* mov byte ptr [si], 0x3a */ tick(s,UINT32_C(0x522e95),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3a),8); }
case UINT32_C(0x522e98): { /* inc si */ tick(s,UINT32_C(0x522e98),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e99): { /* push si */ tick(s,UINT32_C(0x522e99),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522e9a): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x522e9a),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x522e9d): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x522e9d),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522ea1): { /* call 0x522df0 */ tick(s,UINT32_C(0x522ea1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522df0))&65535u));push(s,UINT32_C(0x2ea4),16);s->ip=target;return; }
case UINT32_C(0x522ea4): { /* mov si, ax */ tick(s,UINT32_C(0x522ea4),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522ea6): { /* mov byte ptr [si], 0x3a */ tick(s,UINT32_C(0x522ea6),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3a),8); }
case UINT32_C(0x522ea9): { /* inc si */ tick(s,UINT32_C(0x522ea9),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522eaa): { /* push si */ tick(s,UINT32_C(0x522eaa),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522eab): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x522eab),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x522eae): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x522eae),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522eb1): { /* call 0x522df0 */ tick(s,UINT32_C(0x522eb1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522df0))&65535u));push(s,UINT32_C(0x2eb4),16);s->ip=target;return; }
case UINT32_C(0x522eb4): { /* mov si, ax */ tick(s,UINT32_C(0x522eb4),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522eb6): { /* mov byte ptr [si], 0x20 */ tick(s,UINT32_C(0x522eb6),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x522eb9): { /* inc si */ tick(s,UINT32_C(0x522eb9),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522eba): { /* push si */ tick(s,UINT32_C(0x522eba),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522ebb): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x522ebb),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x522ebe): { /* mov ax, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x522ebe),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522ec2): { /* mov cx, 0x64 */ tick(s,UINT32_C(0x522ec2),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x64)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522ec5): { /* mov bx, ax */ tick(s,UINT32_C(0x522ec5),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522ec7): { /* cdq  */ tick(s,UINT32_C(0x522ec7),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522ec8): { /* idiv cx */ tick(s,UINT32_C(0x522ec8),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,1); }
case UINT32_C(0x522eca): { /* add ax, 0x13 */ tick(s,UINT32_C(0x522eca),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x13),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522ecd): { /* push ax */ tick(s,UINT32_C(0x522ecd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522ece): { /* mov di, bx */ tick(s,UINT32_C(0x522ece),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522ed0): { /* call 0x522df0 */ tick(s,UINT32_C(0x522ed0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522df0))&65535u));push(s,UINT32_C(0x2ed3),16);s->ip=target;return; }
case UINT32_C(0x522ed3): { /* mov si, ax */ tick(s,UINT32_C(0x522ed3),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522ed5): { /* push si */ tick(s,UINT32_C(0x522ed5),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522ed6): { /* mov cx, 0x64 */ tick(s,UINT32_C(0x522ed6),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x64)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522ed9): { /* mov ax, di */ tick(s,UINT32_C(0x522ed9),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522edb): { /* cdq  */ tick(s,UINT32_C(0x522edb),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522edc): { /* idiv cx */ tick(s,UINT32_C(0x522edc),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,1); }
case UINT32_C(0x522ede): { /* push dx */ tick(s,UINT32_C(0x522ede),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522edf): { /* call 0x522df0 */ tick(s,UINT32_C(0x522edf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522df0))&65535u));push(s,UINT32_C(0x2ee2),16);s->ip=target;return; }
case UINT32_C(0x522ee2): { /* mov si, ax */ tick(s,UINT32_C(0x522ee2),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522ee4): { /* mov byte ptr [si], 0xa */ tick(s,UINT32_C(0x522ee4),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x522ee7): { /* inc si */ tick(s,UINT32_C(0x522ee7),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522ee8): { /* mov byte ptr [si], 0 */ tick(s,UINT32_C(0x522ee8),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x522eeb): { /* mov ax, 0x75d2 */ tick(s,UINT32_C(0x522eeb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x75d2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522eee): { /* mov dx, ds */ tick(s,UINT32_C(0x522eee),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522ef0): { /* pop si */ tick(s,UINT32_C(0x522ef0),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522ef1): { /* pop di */ tick(s,UINT32_C(0x522ef1),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522ef2): { /* mov sp, bp */ tick(s,UINT32_C(0x522ef2),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522ef4): { /* pop bp */ tick(s,UINT32_C(0x522ef4),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522ef5): { /* retf  */ tick(s,UINT32_C(0x522ef5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x522ef6): { /* push bp */ tick(s,UINT32_C(0x522ef6),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522ef7): { /* mov bp, sp */ tick(s,UINT32_C(0x522ef7),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522ef9): { /* sub sp, 0xe */ tick(s,UINT32_C(0x522ef9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522efc): { /* push di */ tick(s,UINT32_C(0x522efc),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522efd): { /* push si */ tick(s,UINT32_C(0x522efd),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522efe): { /* mov si, 0x684e */ tick(s,UINT32_C(0x522efe),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x684e)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522f01): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x522f01),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x522f04): { /* cmp word ptr es:[bx + 2], 0x12ce */ tick(s,UINT32_C(0x522f04),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x12ce),v=alu(s,2,a,b,16); }
case UINT32_C(0x522f0a): { /* ja 0x522f1c */ tick(s,UINT32_C(0x522f0a),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x522f1c))&65535u));return;} }
case UINT32_C(0x522f0c): { /* jb 0x522f15 */ tick(s,UINT32_C(0x522f0c),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x522f15))&65535u));return;} }
case UINT32_C(0x522f0e): { /* cmp word ptr es:[bx], 0xa600 */ tick(s,UINT32_C(0x522f0e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xa600),v=alu(s,2,a,b,16); }
case UINT32_C(0x522f13): { /* jae 0x522f1c */ tick(s,UINT32_C(0x522f13),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x522f1c))&65535u));return;} }
case UINT32_C(0x522f15): { /* sub ax, ax */ tick(s,UINT32_C(0x522f15),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522f17): { /* cdq  */ tick(s,UINT32_C(0x522f17),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522f18): { /* jmp 0x5230b9 */ tick(s,UINT32_C(0x522f18),3); s->ip=(sb(s,CS)+((UINT32_C(0x5230b9))&65535u));return; }
case UINT32_C(0x522f1b): { /* nop  */ tick(s,UINT32_C(0x522f1b),1);  }
case UINT32_C(0x522f1c): { /* mov ax, 0x3380 */ tick(s,UINT32_C(0x522f1c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3380)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522f1f): { /* mov dx, 0x1e1 */ tick(s,UINT32_C(0x522f1f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1e1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522f22): { /* push dx */ tick(s,UINT32_C(0x522f22),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522f23): { /* push ax */ tick(s,UINT32_C(0x522f23),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522f24): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x522f24),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522f28): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x522f28),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522f2b): { /* nop  */ tick(s,UINT32_C(0x522f2b),1);  }
case UINT32_C(0x522f2c): { /* push cs */ tick(s,UINT32_C(0x522f2c),1); push(s,s->seg[1],16); }
case UINT32_C(0x522f2d): { /* call 0x522394 */ tick(s,UINT32_C(0x522f2d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522394))&65535u));push(s,UINT32_C(0x2f30),16);s->ip=target;return; }
case UINT32_C(0x522f30): { /* mov cx, 0xae80 */ tick(s,UINT32_C(0x522f30),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xae80)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522f33): { /* mov bx, 0xfffe */ tick(s,UINT32_C(0x522f33),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0xfffe)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522f36): { /* push bx */ tick(s,UINT32_C(0x522f36),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522f37): { /* push cx */ tick(s,UINT32_C(0x522f37),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522f38): { /* mov cx, 0x3380 */ tick(s,UINT32_C(0x522f38),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3380)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522f3b): { /* mov bx, 0x1e1 */ tick(s,UINT32_C(0x522f3b),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1e1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522f3e): { /* push bx */ tick(s,UINT32_C(0x522f3e),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522f3f): { /* push cx */ tick(s,UINT32_C(0x522f3f),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522f40): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x522f40),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x522f43): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x522f43),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522f47): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x522f47),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522f4a): { /* mov di, ax */ tick(s,UINT32_C(0x522f4a),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522f4c): { /* mov word ptr [bp - 0xe], di */ tick(s,UINT32_C(0x522f4c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522f4f): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x522f4f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522f52): { /* nop  */ tick(s,UINT32_C(0x522f52),1);  }
case UINT32_C(0x522f53): { /* push cs */ tick(s,UINT32_C(0x522f53),1); push(s,s->seg[1],16); }
case UINT32_C(0x522f54): { /* call 0x522334 */ tick(s,UINT32_C(0x522f54),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522334))&65535u));push(s,UINT32_C(0x2f57),16);s->ip=target;return; }
case UINT32_C(0x522f57): { /* mov word ptr [si + 0xa], ax */ tick(s,UINT32_C(0x522f57),3); wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522f5a): { /* inc ax */ tick(s,UINT32_C(0x522f5a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522f5b): { /* cdq  */ tick(s,UINT32_C(0x522f5b),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522f5c): { /* xor ax, dx */ tick(s,UINT32_C(0x522f5c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522f5e): { /* sub ax, dx */ tick(s,UINT32_C(0x522f5e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522f60): { /* mov cx, 2 */ tick(s,UINT32_C(0x522f60),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522f63): { /* sar ax, cl */ tick(s,UINT32_C(0x522f63),2); uint32_t v=shift(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522f65): { /* xor ax, dx */ tick(s,UINT32_C(0x522f65),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522f67): { /* sub ax, dx */ tick(s,UINT32_C(0x522f67),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522f69): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x522f69),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522f6c): { /* sub dx, dx */ tick(s,UINT32_C(0x522f6c),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522f6e): { /* push dx */ tick(s,UINT32_C(0x522f6e),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522f6f): { /* push ax */ tick(s,UINT32_C(0x522f6f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522f70): { /* nop  */ tick(s,UINT32_C(0x522f70),1);  }
case UINT32_C(0x522f71): { /* push cs */ tick(s,UINT32_C(0x522f71),1); push(s,s->seg[1],16); }
case UINT32_C(0x522f72): { /* call 0x522256 */ tick(s,UINT32_C(0x522f72),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522256))&65535u));push(s,UINT32_C(0x2f75),16);s->ip=target;return; }
case UINT32_C(0x522f75): { /* add ax, di */ tick(s,UINT32_C(0x522f75),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522f77): { /* adc dx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x522f77),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522f7a): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x522f7a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522f7d): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x522f7d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522f80): { /* cmp word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x522f80),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x522f84): { /* jge 0x522fb0 */ tick(s,UINT32_C(0x522f84),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x522fb0))&65535u));return;} }
case UINT32_C(0x522f86): { /* add word ptr [bp - 6], 0x3380 */ tick(s,UINT32_C(0x522f86),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3380),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x522f8b): { /* adc word ptr [bp - 4], 0x1e1 */ tick(s,UINT32_C(0x522f8b),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1e1),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x522f90): { /* mov ax, word ptr [si + 0xa] */ tick(s,UINT32_C(0x522f90),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522f93): { /* inc ax */ tick(s,UINT32_C(0x522f93),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522f94): { /* mov cx, 4 */ tick(s,UINT32_C(0x522f94),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522f97): { /* cdq  */ tick(s,UINT32_C(0x522f97),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522f98): { /* idiv cx */ tick(s,UINT32_C(0x522f98),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,1); }
case UINT32_C(0x522f9a): { /* or dx, dx */ tick(s,UINT32_C(0x522f9a),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522f9c): { /* jne 0x522faa */ tick(s,UINT32_C(0x522f9c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522faa))&65535u));return;} }
case UINT32_C(0x522f9e): { /* add word ptr [bp - 6], 0x5180 */ tick(s,UINT32_C(0x522f9e),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x5180),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x522fa3): { /* adc word ptr [bp - 4], 1 */ tick(s,UINT32_C(0x522fa3),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x522fa7): { /* dec word ptr [bp - 2] */ tick(s,UINT32_C(0x522fa7),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x522faa): { /* dec word ptr [si + 0xa] */ tick(s,UINT32_C(0x522faa),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x522fad): { /* jmp 0x522f80 */ if(rd(s,UINT32_C(0x522fad),16)==0x9090){record_tick(s,UINT32_C(0x522fad));record_tick(s,UINT32_C(0x522fae));s->ip=UINT32_C(0x522faf);return;}tick(s,UINT32_C(0x522fad),2); s->ip=(sb(s,CS)+((UINT32_C(0x522f80))&65535u));return; }
case UINT32_C(0x522faf): { /* nop  */ tick(s,UINT32_C(0x522faf),1);  }
case UINT32_C(0x522fb0): { /* add word ptr [si + 0xa], 0x7b2 */ tick(s,UINT32_C(0x522fb0),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7b2),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x522fb5): { /* mov ax, word ptr [si + 0xa] */ tick(s,UINT32_C(0x522fb5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522fb8): { /* mov cx, 4 */ tick(s,UINT32_C(0x522fb8),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522fbb): { /* cdq  */ tick(s,UINT32_C(0x522fbb),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522fbc): { /* idiv cx */ tick(s,UINT32_C(0x522fbc),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,1); }
case UINT32_C(0x522fbe): { /* or dx, dx */ tick(s,UINT32_C(0x522fbe),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522fc0): { /* jne 0x522fe4 */ tick(s,UINT32_C(0x522fc0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522fe4))&65535u));return;} }
case UINT32_C(0x522fc2): { /* mov ax, word ptr [si + 0xa] */ tick(s,UINT32_C(0x522fc2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522fc5): { /* mov cx, 0x64 */ tick(s,UINT32_C(0x522fc5),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x64)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522fc8): { /* cdq  */ tick(s,UINT32_C(0x522fc8),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522fc9): { /* idiv cx */ tick(s,UINT32_C(0x522fc9),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,1); }
case UINT32_C(0x522fcb): { /* or dx, dx */ tick(s,UINT32_C(0x522fcb),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522fcd): { /* jne 0x522fdc */ tick(s,UINT32_C(0x522fcd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522fdc))&65535u));return;} }
case UINT32_C(0x522fcf): { /* mov ax, word ptr [si + 0xa] */ tick(s,UINT32_C(0x522fcf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522fd2): { /* mov cx, 0x190 */ tick(s,UINT32_C(0x522fd2),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x190)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522fd5): { /* cdq  */ tick(s,UINT32_C(0x522fd5),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522fd6): { /* idiv cx */ tick(s,UINT32_C(0x522fd6),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,1); }
case UINT32_C(0x522fd8): { /* or dx, dx */ tick(s,UINT32_C(0x522fd8),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522fda): { /* jne 0x522fe4 */ tick(s,UINT32_C(0x522fda),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x522fe4))&65535u));return;} }
case UINT32_C(0x522fdc): { /* mov word ptr [bp - 0xa], 0x6a96 */ tick(s,UINT32_C(0x522fdc),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x6a96),16); }
case UINT32_C(0x522fe1): { /* jmp 0x522fe9 */ if(rd(s,UINT32_C(0x522fe1),16)==0x9090){record_tick(s,UINT32_C(0x522fe1));record_tick(s,UINT32_C(0x522fe2));s->ip=UINT32_C(0x522fe3);return;}tick(s,UINT32_C(0x522fe1),2); s->ip=(sb(s,CS)+((UINT32_C(0x522fe9))&65535u));return; }
case UINT32_C(0x522fe3): { /* nop  */ tick(s,UINT32_C(0x522fe3),1);  }
case UINT32_C(0x522fe4): { /* mov word ptr [bp - 0xa], 0x6ab0 */ tick(s,UINT32_C(0x522fe4),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x6ab0),16); }
case UINT32_C(0x522fe9): { /* mov word ptr [bp - 8], ds */ tick(s,UINT32_C(0x522fe9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[3],16); }
case UINT32_C(0x522fec): { /* sub word ptr [si + 0xa], 0x76c */ tick(s,UINT32_C(0x522fec),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x76c),v=alu(s,2,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x522ff1): { /* mov ax, 0x5180 */ tick(s,UINT32_C(0x522ff1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x5180)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522ff4): { /* mov dx, 1 */ tick(s,UINT32_C(0x522ff4),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522ff7): { /* push dx */ tick(s,UINT32_C(0x522ff7),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522ff8): { /* push ax */ tick(s,UINT32_C(0x522ff8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522ff9): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x522ff9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522ffc): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x522ffc),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x522fff): { /* nop  */ tick(s,UINT32_C(0x522fff),1);  }
s->ip=UINT32_C(0x523000);return;
default: fail(s,"untranslated instruction address"); }}
