static void page_451(CPU *s) { switch(s->ip) {
case UINT32_C(0x451001): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x451001),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451004): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x451004),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x451007): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x451007),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x45100b): { /* mov di, bx */ tick(s,UINT32_C(0x45100b),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45100d): { /* mov word ptr [bp - 4], di */ tick(s,UINT32_C(0x45100d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x451010): { /* mov word ptr [bp - 2], es */ tick(s,UINT32_C(0x451010),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x451013): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x451013),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1018),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x451018): { /* add sp, 2 */ tick(s,UINT32_C(0x451018),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45101b): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x45101b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45101e): { /* push word ptr es:[bx + 6] */ tick(s,UINT32_C(0x45101e),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x451022): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x451022),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x451026): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x451026),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0x102b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x45102b): { /* add sp, 4 */ tick(s,UINT32_C(0x45102b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45102e): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x45102e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x451031): { /* push word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x451031),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x451035): { /* push word ptr es:[bx + 8] */ tick(s,UINT32_C(0x451035),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x451039): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x451039),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0x103e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x45103e): { /* add sp, 4 */ tick(s,UINT32_C(0x45103e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451041): { /* mov bx, si */ tick(s,UINT32_C(0x451041),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451043): { /* mov ax, si */ tick(s,UINT32_C(0x451043),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451045): { /* shl bx, 1 */ tick(s,UINT32_C(0x451045),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451047): { /* add bx, ax */ tick(s,UINT32_C(0x451047),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451049): { /* shl bx, 2 */ tick(s,UINT32_C(0x451049),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45104c): { /* les di, ptr [bp + 6] */ tick(s,UINT32_C(0x45104c),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45104f): { /* cmp byte ptr es:[bx + di], 8 */ tick(s,UINT32_C(0x45104f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x451053): { /* je 0x451058 */ tick(s,UINT32_C(0x451053),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x451058))&65535u));return;} }
case UINT32_C(0x451055): { /* jmp 0x450fa6 */ tick(s,UINT32_C(0x451055),3); s->ip=(sb(s,CS)+((UINT32_C(0x450fa6))&65535u));return; }
case UINT32_C(0x451058): { /* pop ds */ tick(s,UINT32_C(0x451058),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x451059): { /* pop si */ tick(s,UINT32_C(0x451059),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45105a): { /* pop di */ tick(s,UINT32_C(0x45105a),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45105b): { /* leave  */ tick(s,UINT32_C(0x45105b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45105c): { /* retf  */ tick(s,UINT32_C(0x45105c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x45105d): { /* nop  */ tick(s,UINT32_C(0x45105d),1);  }
case UINT32_C(0x45105e): { /* enter 4, 0 */ tick(s,UINT32_C(0x45105e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x451062): { /* push di */ tick(s,UINT32_C(0x451062),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x451063): { /* push si */ tick(s,UINT32_C(0x451063),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x451064): { /* push ds */ tick(s,UINT32_C(0x451064),1); push(s,s->seg[3],16); }
case UINT32_C(0x451065): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x451065),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451068): { /* mov ds, ax */ tick(s,UINT32_C(0x451068),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x45106a): { /* sub si, si */ tick(s,UINT32_C(0x45106a),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45106c): { /* mov es, word ptr [0x7056] */ tick(s,UINT32_C(0x45106c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7056))&65535u)),16)); }
case UINT32_C(0x451070): { /* mov ax, word ptr es:[0x40] */ tick(s,UINT32_C(0x451070),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451074): { /* mov es, word ptr [0x7058] */ tick(s,UINT32_C(0x451074),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7058))&65535u)),16)); }
case UINT32_C(0x451078): { /* cmp word ptr es:[0x28dc], ax */ tick(s,UINT32_C(0x451078),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28dc))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x45107d): { /* jae 0x451083 */ tick(s,UINT32_C(0x45107d),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x451083))&65535u));return;} }
case UINT32_C(0x45107f): { /* push cs */ tick(s,UINT32_C(0x45107f),1); push(s,s->seg[1],16); }
case UINT32_C(0x451080): { /* call 0x450ae2 */ tick(s,UINT32_C(0x451080),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x450ae2))&65535u));push(s,UINT32_C(0x1083),16);s->ip=target;return; }
case UINT32_C(0x451083): { /* mov es, word ptr [0x7056] */ tick(s,UINT32_C(0x451083),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7056))&65535u)),16)); }
case UINT32_C(0x451087): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x451087),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45108c): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x45108c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45108f): { /* inc si */ tick(s,UINT32_C(0x45108f),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451090): { /* mov bx, si */ tick(s,UINT32_C(0x451090),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451092): { /* mov cx, si */ tick(s,UINT32_C(0x451092),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451094): { /* shl bx, 1 */ tick(s,UINT32_C(0x451094),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451096): { /* add bx, cx */ tick(s,UINT32_C(0x451096),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451098): { /* shl bx, 2 */ tick(s,UINT32_C(0x451098),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45109b): { /* les di, ptr [bp + 6] */ tick(s,UINT32_C(0x45109b),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45109e): { /* mov byte ptr es:[bx + di], al */ tick(s,UINT32_C(0x45109e),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4510a1): { /* mov ax, es */ tick(s,UINT32_C(0x4510a1),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4510a3): { /* mov es, word ptr [0x7056] */ tick(s,UINT32_C(0x4510a3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7056))&65535u)),16)); }
case UINT32_C(0x4510a7): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x4510a7),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x4510ac): { /* mov es, ax */ tick(s,UINT32_C(0x4510ac),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4510ae): { /* cmp byte ptr es:[bx + di], 9 */ tick(s,UINT32_C(0x4510ae),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x4510b2): { /* jne 0x4510c4 */ tick(s,UINT32_C(0x4510b2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4510c4))&65535u));return;} }
case UINT32_C(0x4510b4): { /* push 0x338 */ tick(s,UINT32_C(0x4510b4),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x4510b7): { /* push 0x28e6 */ tick(s,UINT32_C(0x4510b7),3); push(s,UINT32_C(0x28e6),16); }
case UINT32_C(0x4510ba): { /* push cs */ tick(s,UINT32_C(0x4510ba),1); push(s,s->seg[1],16); }
case UINT32_C(0x4510bb): { /* call 0x45116c */ tick(s,UINT32_C(0x4510bb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x45116c))&65535u));push(s,UINT32_C(0x10be),16);s->ip=target;return; }
case UINT32_C(0x4510be): { /* add sp, 4 */ tick(s,UINT32_C(0x4510be),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4510c1): { /* jmp 0x451104 */ if(rd(s,UINT32_C(0x4510c1),16)==0x9090){record_tick(s,UINT32_C(0x4510c1));record_tick(s,UINT32_C(0x4510c2));s->ip=UINT32_C(0x4510c3);return;}tick(s,UINT32_C(0x4510c1),2); s->ip=(sb(s,CS)+((UINT32_C(0x451104))&65535u));return; }
case UINT32_C(0x4510c3): { /* nop  */ tick(s,UINT32_C(0x4510c3),1);  }
case UINT32_C(0x4510c4): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x4510c4),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x10c9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4510c9): { /* mov bx, si */ tick(s,UINT32_C(0x4510c9),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4510cb): { /* shl bx, 1 */ tick(s,UINT32_C(0x4510cb),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4510cd): { /* add bx, si */ tick(s,UINT32_C(0x4510cd),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4510cf): { /* shl bx, 2 */ tick(s,UINT32_C(0x4510cf),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4510d2): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x4510d2),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4510d5): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x4510d5),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x4510d8): { /* mov word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x4510d8),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4510dc): { /* mov di, bx */ tick(s,UINT32_C(0x4510dc),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4510de): { /* mov word ptr [bp - 4], di */ tick(s,UINT32_C(0x4510de),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4510e1): { /* mov word ptr [bp - 2], es */ tick(s,UINT32_C(0x4510e1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x4510e4): { /* lcall 0x230, 0x442 */ tick(s,UINT32_C(0x4510e4),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x442);push(s,s->seg[CS],16);push(s,UINT32_C(0x10e9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4510e9): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x4510e9),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4510ec): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x4510ec),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4510f0): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x4510f0),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4510f4): { /* lcall 0x230, 0x442 */ tick(s,UINT32_C(0x4510f4),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x442);push(s,s->seg[CS],16);push(s,UINT32_C(0x10f9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4510f9): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x4510f9),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4510fc): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x4510fc),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x451100): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x451100),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x451104): { /* mov bx, si */ tick(s,UINT32_C(0x451104),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451106): { /* mov ax, si */ tick(s,UINT32_C(0x451106),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451108): { /* shl bx, 1 */ tick(s,UINT32_C(0x451108),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45110a): { /* add bx, ax */ tick(s,UINT32_C(0x45110a),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45110c): { /* shl bx, 2 */ tick(s,UINT32_C(0x45110c),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45110f): { /* les di, ptr [bp + 6] */ tick(s,UINT32_C(0x45110f),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x451112): { /* cmp byte ptr es:[bx + di], 8 */ tick(s,UINT32_C(0x451112),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x451116): { /* je 0x45111b */ tick(s,UINT32_C(0x451116),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x45111b))&65535u));return;} }
case UINT32_C(0x451118): { /* jmp 0x45106c */ tick(s,UINT32_C(0x451118),3); s->ip=(sb(s,CS)+((UINT32_C(0x45106c))&65535u));return; }
case UINT32_C(0x45111b): { /* pop ds */ tick(s,UINT32_C(0x45111b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x45111c): { /* pop si */ tick(s,UINT32_C(0x45111c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45111d): { /* pop di */ tick(s,UINT32_C(0x45111d),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45111e): { /* leave  */ tick(s,UINT32_C(0x45111e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45111f): { /* retf  */ tick(s,UINT32_C(0x45111f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x451120): { /* push si */ tick(s,UINT32_C(0x451120),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x451121): { /* push ds */ tick(s,UINT32_C(0x451121),1); push(s,s->seg[3],16); }
case UINT32_C(0x451122): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x451122),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451125): { /* mov ds, ax */ tick(s,UINT32_C(0x451125),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x451127): { /* sub si, si */ tick(s,UINT32_C(0x451127),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451129): { /* jmp 0x45112d */ if(rd(s,UINT32_C(0x451129),16)==0x9090){record_tick(s,UINT32_C(0x451129));record_tick(s,UINT32_C(0x45112a));s->ip=UINT32_C(0x45112b);return;}tick(s,UINT32_C(0x451129),2); s->ip=(sb(s,CS)+((UINT32_C(0x45112d))&65535u));return; }
case UINT32_C(0x45112b): { /* nop  */ tick(s,UINT32_C(0x45112b),1);  }
case UINT32_C(0x45112c): { /* inc si */ tick(s,UINT32_C(0x45112c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45112d): { /* mov es, word ptr [0x7060] */ tick(s,UINT32_C(0x45112d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7060))&65535u)),16)); }
case UINT32_C(0x451131): { /* mov bl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x451131),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x451136): { /* sub bh, bh */ tick(s,UINT32_C(0x451136),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x451138): { /* mov es, word ptr [0x7062] */ tick(s,UINT32_C(0x451138),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7062))&65535u)),16)); }
case UINT32_C(0x45113c): { /* mov al, byte ptr es:[bx + 0x344e] */ tick(s,UINT32_C(0x45113c),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x344e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x451141): { /* sub ah, ah */ tick(s,UINT32_C(0x451141),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x451143): { /* cmp ax, si */ tick(s,UINT32_C(0x451143),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x451145): { /* jle 0x451168 */ tick(s,UINT32_C(0x451145),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x451168))&65535u));return;} }
case UINT32_C(0x451147): { /* mov es, word ptr [0x704e] */ tick(s,UINT32_C(0x451147),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x704e))&65535u)),16)); }
case UINT32_C(0x45114b): { /* mov al, byte ptr es:[si + 0x28e6] */ tick(s,UINT32_C(0x45114b),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28e6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x451150): { /* mov es, word ptr [0x7056] */ tick(s,UINT32_C(0x451150),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7056))&65535u)),16)); }
case UINT32_C(0x451154): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x451154),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x451159): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x451159),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x45115c): { /* mov es, word ptr [0x7056] */ tick(s,UINT32_C(0x45115c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7056))&65535u)),16)); }
case UINT32_C(0x451160): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x451160),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x451165): { /* jmp 0x45112c */ if(rd(s,UINT32_C(0x451165),16)==0x9090){record_tick(s,UINT32_C(0x451165));record_tick(s,UINT32_C(0x451166));s->ip=UINT32_C(0x451167);return;}tick(s,UINT32_C(0x451165),2); s->ip=(sb(s,CS)+((UINT32_C(0x45112c))&65535u));return; }
case UINT32_C(0x451167): { /* nop  */ tick(s,UINT32_C(0x451167),1);  }
case UINT32_C(0x451168): { /* pop ds */ tick(s,UINT32_C(0x451168),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x451169): { /* pop si */ tick(s,UINT32_C(0x451169),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45116a): { /* retf  */ tick(s,UINT32_C(0x45116a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x45116b): { /* nop  */ tick(s,UINT32_C(0x45116b),1);  }
case UINT32_C(0x45116c): { /* push bp */ tick(s,UINT32_C(0x45116c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45116d): { /* mov bp, sp */ tick(s,UINT32_C(0x45116d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45116f): { /* push si */ tick(s,UINT32_C(0x45116f),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x451170): { /* push ds */ tick(s,UINT32_C(0x451170),1); push(s,s->seg[3],16); }
case UINT32_C(0x451171): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x451171),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451174): { /* mov ds, ax */ tick(s,UINT32_C(0x451174),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x451176): { /* sub si, si */ tick(s,UINT32_C(0x451176),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451178): { /* jmp 0x45117b */ if(rd(s,UINT32_C(0x451178),16)==0x9090){record_tick(s,UINT32_C(0x451178));record_tick(s,UINT32_C(0x451179));s->ip=UINT32_C(0x45117a);return;}tick(s,UINT32_C(0x451178),2); s->ip=(sb(s,CS)+((UINT32_C(0x45117b))&65535u));return; }
case UINT32_C(0x45117a): { /* inc si */ tick(s,UINT32_C(0x45117a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45117b): { /* mov es, word ptr [0x7060] */ tick(s,UINT32_C(0x45117b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7060))&65535u)),16)); }
case UINT32_C(0x45117f): { /* mov bl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x45117f),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x451184): { /* sub bh, bh */ tick(s,UINT32_C(0x451184),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x451186): { /* mov es, word ptr [0x7062] */ tick(s,UINT32_C(0x451186),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7062))&65535u)),16)); }
case UINT32_C(0x45118a): { /* mov al, byte ptr es:[bx + 0x344e] */ tick(s,UINT32_C(0x45118a),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x344e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45118f): { /* sub ah, ah */ tick(s,UINT32_C(0x45118f),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x451191): { /* cmp ax, si */ tick(s,UINT32_C(0x451191),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x451193): { /* jle 0x4511b6 */ tick(s,UINT32_C(0x451193),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x4511b6))&65535u));return;} }
case UINT32_C(0x451195): { /* mov es, word ptr [0x7056] */ tick(s,UINT32_C(0x451195),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7056))&65535u)),16)); }
case UINT32_C(0x451199): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x451199),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45119e): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x45119e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4511a1): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4511a1),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4511a4): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x4511a4),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4511a7): { /* mov es, word ptr [0x7056] */ tick(s,UINT32_C(0x4511a7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7056))&65535u)),16)); }
case UINT32_C(0x4511ab): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x4511ab),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x4511b0): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x4511b0),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4511b3): { /* jmp 0x45117a */ if(rd(s,UINT32_C(0x4511b3),16)==0x9090){record_tick(s,UINT32_C(0x4511b3));record_tick(s,UINT32_C(0x4511b4));s->ip=UINT32_C(0x4511b5);return;}tick(s,UINT32_C(0x4511b3),2); s->ip=(sb(s,CS)+((UINT32_C(0x45117a))&65535u));return; }
case UINT32_C(0x4511b5): { /* nop  */ tick(s,UINT32_C(0x4511b5),1);  }
case UINT32_C(0x4511b6): { /* pop ds */ tick(s,UINT32_C(0x4511b6),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4511b7): { /* pop si */ tick(s,UINT32_C(0x4511b7),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4511b8): { /* leave  */ tick(s,UINT32_C(0x4511b8),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4511b9): { /* retf  */ tick(s,UINT32_C(0x4511b9),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4511ba): { /* enter 6, 0 */ tick(s,UINT32_C(0x4511ba),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-6); }
case UINT32_C(0x4511be): { /* push di */ tick(s,UINT32_C(0x4511be),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4511bf): { /* push si */ tick(s,UINT32_C(0x4511bf),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4511c0): { /* push ds */ tick(s,UINT32_C(0x4511c0),1); push(s,s->seg[3],16); }
case UINT32_C(0x4511c1): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x4511c1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4511c4): { /* mov ds, ax */ tick(s,UINT32_C(0x4511c4),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4511c6): { /* sub si, si */ tick(s,UINT32_C(0x4511c6),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4511c8): { /* mov es, word ptr [0x7064] */ tick(s,UINT32_C(0x4511c8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7064))&65535u)),16)); }
case UINT32_C(0x4511cc): { /* mov ax, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x4511cc),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4511d0): { /* mov dx, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x4511d0),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4511d5): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x4511d5),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4511d8): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x4511d8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4511db): { /* mov es, word ptr [0x703e] */ tick(s,UINT32_C(0x4511db),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x703e))&65535u)),16)); }
case UINT32_C(0x4511df): { /* mov word ptr es:[0x3a], 0x80 */ tick(s,UINT32_C(0x4511df),7); wr(s,(sb(s,0)+((UINT32_C(0x3a))&65535u)),UINT32_C(0x80),16); }
case UINT32_C(0x4511e6): { /* mov word ptr es:[0x3c], 0x310 */ tick(s,UINT32_C(0x4511e6),7); wr(s,(sb(s,0)+((UINT32_C(0x3c))&65535u)),UINT32_C(0x310),16); }
case UINT32_C(0x4511ed): { /* mov es, dx */ tick(s,UINT32_C(0x4511ed),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4511ef): { /* mov bx, ax */ tick(s,UINT32_C(0x4511ef),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4511f1): { /* cmp byte ptr es:[bx], 0x3f */ tick(s,UINT32_C(0x4511f1),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4511f5): { /* je 0x451203 */ tick(s,UINT32_C(0x4511f5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x451203))&65535u));return;} }
case UINT32_C(0x4511f7): { /* cmp byte ptr es:[bx], 0x2e */ tick(s,UINT32_C(0x4511f7),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4511fb): { /* je 0x451203 */ tick(s,UINT32_C(0x4511fb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x451203))&65535u));return;} }
case UINT32_C(0x4511fd): { /* cmp byte ptr es:[bx], 0x5f */ tick(s,UINT32_C(0x4511fd),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x451201): { /* jne 0x45122a */ tick(s,UINT32_C(0x451201),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x45122a))&65535u));return;} }
case UINT32_C(0x451203): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x451203),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x451206): { /* mov es, word ptr [0x703e] */ tick(s,UINT32_C(0x451206),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x703e))&65535u)),16)); }
case UINT32_C(0x45120a): { /* les bx, ptr es:[0x3a] */ tick(s,UINT32_C(0x45120a),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45120f): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x45120f),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x451212): { /* mov es, word ptr [0x703e] */ tick(s,UINT32_C(0x451212),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x703e))&65535u)),16)); }
case UINT32_C(0x451216): { /* inc word ptr es:[0x3a] */ tick(s,UINT32_C(0x451216),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x3a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x3a))&65535u)),v,16); }
case UINT32_C(0x45121b): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x45121b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45121e): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x45121e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x451221): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x451221),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x451224): { /* mov byte ptr es:[bx + si], al */ tick(s,UINT32_C(0x451224),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x451227): { /* inc si */ tick(s,UINT32_C(0x451227),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451228): { /* jmp 0x451294 */ if(rd(s,UINT32_C(0x451228),16)==0x9090){record_tick(s,UINT32_C(0x451228));record_tick(s,UINT32_C(0x451229));s->ip=UINT32_C(0x45122a);return;}tick(s,UINT32_C(0x451228),2); s->ip=(sb(s,CS)+((UINT32_C(0x451294))&65535u));return; }
case UINT32_C(0x45122a): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x45122a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45122d): { /* mov cx, ax */ tick(s,UINT32_C(0x45122d),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45122f): { /* cwde  */ tick(s,UINT32_C(0x45122f),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451230): { /* mov di, ax */ tick(s,UINT32_C(0x451230),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451232): { /* test byte ptr [di + 0x665d], 3 */ tick(s,UINT32_C(0x451232),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,4,a,b,8); }
case UINT32_C(0x451237): { /* je 0x45127a */ tick(s,UINT32_C(0x451237),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x45127a))&65535u));return;} }
case UINT32_C(0x451239): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x451239),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45123c): { /* mov byte ptr es:[bx + si], cl */ tick(s,UINT32_C(0x45123c),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x45123f): { /* inc si */ tick(s,UINT32_C(0x45123f),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451240): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x451240),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x451243): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x451243),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x451246): { /* mov cx, ax */ tick(s,UINT32_C(0x451246),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451248): { /* cwde  */ tick(s,UINT32_C(0x451248),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451249): { /* mov bx, ax */ tick(s,UINT32_C(0x451249),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45124b): { /* mov word ptr [bp - 6], cx */ tick(s,UINT32_C(0x45124b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45124e): { /* test byte ptr [bx + 0x665d], 2 */ tick(s,UINT32_C(0x45124e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x451253): { /* je 0x45125c */ tick(s,UINT32_C(0x451253),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x45125c))&65535u));return;} }
case UINT32_C(0x451255): { /* mov al, byte ptr [bp - 6] */ tick(s,UINT32_C(0x451255),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x451258): { /* sub al, 0x20 */ tick(s,UINT32_C(0x451258),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45125a): { /* jmp 0x451262 */ if(rd(s,UINT32_C(0x45125a),16)==0x9090){record_tick(s,UINT32_C(0x45125a));record_tick(s,UINT32_C(0x45125b));s->ip=UINT32_C(0x45125c);return;}tick(s,UINT32_C(0x45125a),2); s->ip=(sb(s,CS)+((UINT32_C(0x451262))&65535u));return; }
case UINT32_C(0x45125c): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x45125c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45125f): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x45125f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x451262): { /* mov es, word ptr [0x703e] */ tick(s,UINT32_C(0x451262),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x703e))&65535u)),16)); }
case UINT32_C(0x451266): { /* les bx, ptr es:[0x3a] */ tick(s,UINT32_C(0x451266),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45126b): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x45126b),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x45126e): { /* mov es, word ptr [0x703e] */ tick(s,UINT32_C(0x45126e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x703e))&65535u)),16)); }
case UINT32_C(0x451272): { /* inc word ptr es:[0x3a] */ tick(s,UINT32_C(0x451272),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x3a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x3a))&65535u)),v,16); }
case UINT32_C(0x451277): { /* jmp 0x451294 */ if(rd(s,UINT32_C(0x451277),16)==0x9090){record_tick(s,UINT32_C(0x451277));record_tick(s,UINT32_C(0x451278));s->ip=UINT32_C(0x451279);return;}tick(s,UINT32_C(0x451277),2); s->ip=(sb(s,CS)+((UINT32_C(0x451294))&65535u));return; }
case UINT32_C(0x451279): { /* nop  */ tick(s,UINT32_C(0x451279),1);  }
case UINT32_C(0x45127a): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x45127a),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45127d): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x45127d),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x451281): { /* mov es, word ptr [0x703e] */ tick(s,UINT32_C(0x451281),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x703e))&65535u)),16)); }
case UINT32_C(0x451285): { /* les bx, ptr es:[0x3a] */ tick(s,UINT32_C(0x451285),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45128a): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x45128a),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x45128e): { /* pop ds */ tick(s,UINT32_C(0x45128e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x45128f): { /* pop si */ tick(s,UINT32_C(0x45128f),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451290): { /* pop di */ tick(s,UINT32_C(0x451290),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451291): { /* leave  */ tick(s,UINT32_C(0x451291),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451292): { /* retf  */ tick(s,UINT32_C(0x451292),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x451293): { /* nop  */ tick(s,UINT32_C(0x451293),1);  }
case UINT32_C(0x451294): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x451294),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x451297): { /* jmp 0x45129d */ if(rd(s,UINT32_C(0x451297),16)==0x9090){record_tick(s,UINT32_C(0x451297));record_tick(s,UINT32_C(0x451298));s->ip=UINT32_C(0x451299);return;}tick(s,UINT32_C(0x451297),2); s->ip=(sb(s,CS)+((UINT32_C(0x45129d))&65535u));return; }
case UINT32_C(0x451299): { /* nop  */ tick(s,UINT32_C(0x451299),1);  }
case UINT32_C(0x45129a): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x45129a),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x45129d): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x45129d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4512a0): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x4512a0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4512a3): { /* mov cx, ax */ tick(s,UINT32_C(0x4512a3),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4512a5): { /* cwde  */ tick(s,UINT32_C(0x4512a5),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4512a6): { /* mov bx, ax */ tick(s,UINT32_C(0x4512a6),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4512a8): { /* test byte ptr [bx + 0x665d], 7 */ tick(s,UINT32_C(0x4512a8),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x7),v=alu(s,4,a,b,8); }
case UINT32_C(0x4512ad): { /* jne 0x4512c3 */ tick(s,UINT32_C(0x4512ad),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4512c3))&65535u));return;} }
case UINT32_C(0x4512af): { /* cmp cl, 0x5f */ tick(s,UINT32_C(0x4512af),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4512b2): { /* je 0x4512c3 */ tick(s,UINT32_C(0x4512b2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4512c3))&65535u));return;} }
case UINT32_C(0x4512b4): { /* cmp cl, 0x24 */ tick(s,UINT32_C(0x4512b4),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x24),v=alu(s,2,a,b,8); }
case UINT32_C(0x4512b7): { /* je 0x4512c3 */ tick(s,UINT32_C(0x4512b7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4512c3))&65535u));return;} }
case UINT32_C(0x4512b9): { /* cmp cl, 0x3f */ tick(s,UINT32_C(0x4512b9),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4512bc): { /* je 0x4512c3 */ tick(s,UINT32_C(0x4512bc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4512c3))&65535u));return;} }
case UINT32_C(0x4512be): { /* cmp cl, 0x2e */ tick(s,UINT32_C(0x4512be),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4512c1): { /* jne 0x451318 */ tick(s,UINT32_C(0x4512c1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x451318))&65535u));return;} }
case UINT32_C(0x4512c3): { /* mov es, word ptr [0x7066] */ tick(s,UINT32_C(0x4512c3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7066))&65535u)),16)); }
case UINT32_C(0x4512c7): { /* mov al, byte ptr es:[0xac8] */ tick(s,UINT32_C(0x4512c7),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac8))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4512cb): { /* sub ah, ah */ tick(s,UINT32_C(0x4512cb),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4512cd): { /* cmp ax, si */ tick(s,UINT32_C(0x4512cd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x4512cf): { /* jle 0x451315 */ tick(s,UINT32_C(0x4512cf),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x451315))&65535u));return;} }
case UINT32_C(0x4512d1): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x4512d1),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4512d4): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x4512d4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4512d7): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4512d7),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4512da): { /* mov byte ptr es:[bx + si], al */ tick(s,UINT32_C(0x4512da),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4512dd): { /* inc si */ tick(s,UINT32_C(0x4512dd),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4512de): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x4512de),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4512e1): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x4512e1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4512e4): { /* mov cx, ax */ tick(s,UINT32_C(0x4512e4),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4512e6): { /* cwde  */ tick(s,UINT32_C(0x4512e6),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4512e7): { /* mov bx, ax */ tick(s,UINT32_C(0x4512e7),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4512e9): { /* mov word ptr [bp - 6], cx */ tick(s,UINT32_C(0x4512e9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4512ec): { /* test byte ptr [bx + 0x665d], 2 */ tick(s,UINT32_C(0x4512ec),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4512f1): { /* je 0x4512fa */ tick(s,UINT32_C(0x4512f1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4512fa))&65535u));return;} }
case UINT32_C(0x4512f3): { /* mov al, byte ptr [bp - 6] */ tick(s,UINT32_C(0x4512f3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4512f6): { /* sub al, 0x20 */ tick(s,UINT32_C(0x4512f6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4512f8): { /* jmp 0x451300 */ if(rd(s,UINT32_C(0x4512f8),16)==0x9090){record_tick(s,UINT32_C(0x4512f8));record_tick(s,UINT32_C(0x4512f9));s->ip=UINT32_C(0x4512fa);return;}tick(s,UINT32_C(0x4512f8),2); s->ip=(sb(s,CS)+((UINT32_C(0x451300))&65535u));return; }
case UINT32_C(0x4512fa): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x4512fa),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4512fd): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x4512fd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x451300): { /* mov es, word ptr [0x703e] */ tick(s,UINT32_C(0x451300),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x703e))&65535u)),16)); }
case UINT32_C(0x451304): { /* les bx, ptr es:[0x3a] */ tick(s,UINT32_C(0x451304),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x451309): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x451309),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x45130c): { /* mov es, word ptr [0x703e] */ tick(s,UINT32_C(0x45130c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x703e))&65535u)),16)); }
case UINT32_C(0x451310): { /* inc word ptr es:[0x3a] */ tick(s,UINT32_C(0x451310),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x3a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x3a))&65535u)),v,16); }
case UINT32_C(0x451315): { /* jmp 0x45129a */ if(rd(s,UINT32_C(0x451315),16)==0x9090){record_tick(s,UINT32_C(0x451315));record_tick(s,UINT32_C(0x451316));s->ip=UINT32_C(0x451317);return;}tick(s,UINT32_C(0x451315),2); s->ip=(sb(s,CS)+((UINT32_C(0x45129a))&65535u));return; }
case UINT32_C(0x451317): { /* nop  */ tick(s,UINT32_C(0x451317),1);  }
case UINT32_C(0x451318): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x451318),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45131b): { /* mov dx, es */ tick(s,UINT32_C(0x45131b),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45131d): { /* mov es, word ptr [0x7064] */ tick(s,UINT32_C(0x45131d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7064))&65535u)),16)); }
case UINT32_C(0x451321): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x451321),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x451325): { /* mov word ptr es:[0x2d52], dx */ tick(s,UINT32_C(0x451325),5); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45132a): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x45132a),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45132d): { /* mov byte ptr es:[bx + si], 0 */ tick(s,UINT32_C(0x45132d),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x451331): { /* mov es, word ptr [0x703e] */ tick(s,UINT32_C(0x451331),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x703e))&65535u)),16)); }
case UINT32_C(0x451335): { /* les bx, ptr es:[0x3a] */ tick(s,UINT32_C(0x451335),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45133a): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x45133a),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x45133e): { /* mov es, word ptr [0x703e] */ tick(s,UINT32_C(0x45133e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x703e))&65535u)),16)); }
case UINT32_C(0x451342): { /* mov word ptr es:[0x3a], 0x80 */ tick(s,UINT32_C(0x451342),7); wr(s,(sb(s,0)+((UINT32_C(0x3a))&65535u)),UINT32_C(0x80),16); }
case UINT32_C(0x451349): { /* mov word ptr es:[0x3c], 0x310 */ tick(s,UINT32_C(0x451349),7); wr(s,(sb(s,0)+((UINT32_C(0x3c))&65535u)),UINT32_C(0x310),16); }
case UINT32_C(0x451350): { /* pop ds */ tick(s,UINT32_C(0x451350),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x451351): { /* pop si */ tick(s,UINT32_C(0x451351),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451352): { /* pop di */ tick(s,UINT32_C(0x451352),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451353): { /* leave  */ tick(s,UINT32_C(0x451353),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451354): { /* retf  */ tick(s,UINT32_C(0x451354),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x451355): { /* nop  */ tick(s,UINT32_C(0x451355),1);  }
case UINT32_C(0x451356): { /* enter 8, 0 */ tick(s,UINT32_C(0x451356),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-8); }
case UINT32_C(0x45135a): { /* push si */ tick(s,UINT32_C(0x45135a),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45135b): { /* push ds */ tick(s,UINT32_C(0x45135b),1); push(s,s->seg[3],16); }
case UINT32_C(0x45135c): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x45135c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45135f): { /* mov ds, ax */ tick(s,UINT32_C(0x45135f),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x451361): { /* sub si, si */ tick(s,UINT32_C(0x451361),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451363): { /* mov es, word ptr [0x7064] */ tick(s,UINT32_C(0x451363),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7064))&65535u)),16)); }
case UINT32_C(0x451367): { /* mov ax, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x451367),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45136b): { /* mov dx, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x45136b),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451370): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x451370),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x451373): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x451373),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x451376): { /* mov es, word ptr [0x703e] */ tick(s,UINT32_C(0x451376),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x703e))&65535u)),16)); }
case UINT32_C(0x45137a): { /* mov word ptr es:[0x3a], 0x80 */ tick(s,UINT32_C(0x45137a),7); wr(s,(sb(s,0)+((UINT32_C(0x3a))&65535u)),UINT32_C(0x80),16); }
case UINT32_C(0x451381): { /* mov word ptr es:[0x3c], 0x310 */ tick(s,UINT32_C(0x451381),7); wr(s,(sb(s,0)+((UINT32_C(0x3c))&65535u)),UINT32_C(0x310),16); }
case UINT32_C(0x451388): { /* mov es, dx */ tick(s,UINT32_C(0x451388),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x45138a): { /* mov bx, ax */ tick(s,UINT32_C(0x45138a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45138c): { /* cmp byte ptr es:[bx], 0x3f */ tick(s,UINT32_C(0x45138c),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x451390): { /* je 0x45139e */ tick(s,UINT32_C(0x451390),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x45139e))&65535u));return;} }
case UINT32_C(0x451392): { /* cmp byte ptr es:[bx], 0x2e */ tick(s,UINT32_C(0x451392),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x451396): { /* je 0x45139e */ tick(s,UINT32_C(0x451396),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x45139e))&65535u));return;} }
case UINT32_C(0x451398): { /* cmp byte ptr es:[bx], 0x5f */ tick(s,UINT32_C(0x451398),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x45139c): { /* jne 0x4513c6 */ tick(s,UINT32_C(0x45139c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4513c6))&65535u));return;} }
case UINT32_C(0x45139e): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x45139e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4513a1): { /* mov es, word ptr [0x703e] */ tick(s,UINT32_C(0x4513a1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x703e))&65535u)),16)); }
case UINT32_C(0x4513a5): { /* les bx, ptr es:[0x3a] */ tick(s,UINT32_C(0x4513a5),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4513aa): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x4513aa),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4513ad): { /* mov es, word ptr [0x703e] */ tick(s,UINT32_C(0x4513ad),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x703e))&65535u)),16)); }
case UINT32_C(0x4513b1): { /* inc word ptr es:[0x3a] */ tick(s,UINT32_C(0x4513b1),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x3a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x3a))&65535u)),v,16); }
case UINT32_C(0x4513b6): { /* les bx, ptr [bp - 6] */ tick(s,UINT32_C(0x4513b6),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4513b9): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x4513b9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4513bc): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4513bc),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4513bf): { /* mov byte ptr es:[bx + si], al */ tick(s,UINT32_C(0x4513bf),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4513c2): { /* inc si */ tick(s,UINT32_C(0x4513c2),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4513c3): { /* jmp 0x451426 */ if(rd(s,UINT32_C(0x4513c3),16)==0x9090){record_tick(s,UINT32_C(0x4513c3));record_tick(s,UINT32_C(0x4513c4));s->ip=UINT32_C(0x4513c5);return;}tick(s,UINT32_C(0x4513c3),2); s->ip=(sb(s,CS)+((UINT32_C(0x451426))&65535u));return; }
case UINT32_C(0x4513c5): { /* nop  */ tick(s,UINT32_C(0x4513c5),1);  }
case UINT32_C(0x4513c6): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x4513c6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4513c9): { /* mov cx, ax */ tick(s,UINT32_C(0x4513c9),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4513cb): { /* cwde  */ tick(s,UINT32_C(0x4513cb),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4513cc): { /* mov bx, ax */ tick(s,UINT32_C(0x4513cc),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4513ce): { /* test byte ptr [bx + 0x665d], 3 */ tick(s,UINT32_C(0x4513ce),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,4,a,b,8); }
case UINT32_C(0x4513d3): { /* je 0x45140e */ tick(s,UINT32_C(0x4513d3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x45140e))&65535u));return;} }
case UINT32_C(0x4513d5): { /* mov word ptr [bp - 8], cx */ tick(s,UINT32_C(0x4513d5),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4513d8): { /* test byte ptr [bx + 0x665d], 2 */ tick(s,UINT32_C(0x4513d8),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4513dd): { /* je 0x4513e6 */ tick(s,UINT32_C(0x4513dd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4513e6))&65535u));return;} }
case UINT32_C(0x4513df): { /* mov al, byte ptr [bp - 8] */ tick(s,UINT32_C(0x4513df),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4513e2): { /* sub al, 0x20 */ tick(s,UINT32_C(0x4513e2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4513e4): { /* jmp 0x4513ec */ if(rd(s,UINT32_C(0x4513e4),16)==0x9090){record_tick(s,UINT32_C(0x4513e4));record_tick(s,UINT32_C(0x4513e5));s->ip=UINT32_C(0x4513e6);return;}tick(s,UINT32_C(0x4513e4),2); s->ip=(sb(s,CS)+((UINT32_C(0x4513ec))&65535u));return; }
case UINT32_C(0x4513e6): { /* mov bx, word ptr [bp - 6] */ tick(s,UINT32_C(0x4513e6),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4513e9): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x4513e9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4513ec): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4513ec),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4513ef): { /* mov byte ptr es:[bx + si], al */ tick(s,UINT32_C(0x4513ef),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4513f2): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x4513f2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4513f5): { /* inc si */ tick(s,UINT32_C(0x4513f5),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4513f6): { /* mov es, word ptr [0x703e] */ tick(s,UINT32_C(0x4513f6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x703e))&65535u)),16)); }
case UINT32_C(0x4513fa): { /* les bx, ptr es:[0x3a] */ tick(s,UINT32_C(0x4513fa),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4513ff): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x4513ff),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x451402): { /* mov es, word ptr [0x703e] */ tick(s,UINT32_C(0x451402),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x703e))&65535u)),16)); }
case UINT32_C(0x451406): { /* inc word ptr es:[0x3a] */ tick(s,UINT32_C(0x451406),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x3a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x3a))&65535u)),v,16); }
case UINT32_C(0x45140b): { /* jmp 0x451426 */ if(rd(s,UINT32_C(0x45140b),16)==0x9090){record_tick(s,UINT32_C(0x45140b));record_tick(s,UINT32_C(0x45140c));s->ip=UINT32_C(0x45140d);return;}tick(s,UINT32_C(0x45140b),2); s->ip=(sb(s,CS)+((UINT32_C(0x451426))&65535u));return; }
case UINT32_C(0x45140d): { /* nop  */ tick(s,UINT32_C(0x45140d),1);  }
case UINT32_C(0x45140e): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x45140e),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x451411): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x451411),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x451415): { /* mov es, word ptr [0x703e] */ tick(s,UINT32_C(0x451415),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x703e))&65535u)),16)); }
case UINT32_C(0x451419): { /* les bx, ptr es:[0x3a] */ tick(s,UINT32_C(0x451419),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45141e): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x45141e),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x451422): { /* pop ds */ tick(s,UINT32_C(0x451422),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x451423): { /* pop si */ tick(s,UINT32_C(0x451423),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451424): { /* leave  */ tick(s,UINT32_C(0x451424),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451425): { /* retf  */ tick(s,UINT32_C(0x451425),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x451426): { /* inc word ptr [bp - 6] */ tick(s,UINT32_C(0x451426),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x451429): { /* jmp 0x45142f */ if(rd(s,UINT32_C(0x451429),16)==0x9090){record_tick(s,UINT32_C(0x451429));record_tick(s,UINT32_C(0x45142a));s->ip=UINT32_C(0x45142b);return;}tick(s,UINT32_C(0x451429),2); s->ip=(sb(s,CS)+((UINT32_C(0x45142f))&65535u));return; }
case UINT32_C(0x45142b): { /* nop  */ tick(s,UINT32_C(0x45142b),1);  }
case UINT32_C(0x45142c): { /* inc word ptr [bp - 6] */ tick(s,UINT32_C(0x45142c),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x45142f): { /* les bx, ptr [bp - 6] */ tick(s,UINT32_C(0x45142f),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x451432): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x451432),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x451435): { /* mov cx, ax */ tick(s,UINT32_C(0x451435),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451437): { /* cwde  */ tick(s,UINT32_C(0x451437),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451438): { /* mov bx, ax */ tick(s,UINT32_C(0x451438),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45143a): { /* test byte ptr [bx + 0x665d], 7 */ tick(s,UINT32_C(0x45143a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x7),v=alu(s,4,a,b,8); }
case UINT32_C(0x45143f): { /* jne 0x451455 */ tick(s,UINT32_C(0x45143f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x451455))&65535u));return;} }
case UINT32_C(0x451441): { /* cmp cl, 0x5f */ tick(s,UINT32_C(0x451441),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x451444): { /* je 0x451455 */ tick(s,UINT32_C(0x451444),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x451455))&65535u));return;} }
case UINT32_C(0x451446): { /* cmp cl, 0x24 */ tick(s,UINT32_C(0x451446),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x24),v=alu(s,2,a,b,8); }
case UINT32_C(0x451449): { /* je 0x451455 */ tick(s,UINT32_C(0x451449),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x451455))&65535u));return;} }
case UINT32_C(0x45144b): { /* cmp cl, 0x3f */ tick(s,UINT32_C(0x45144b),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x45144e): { /* je 0x451455 */ tick(s,UINT32_C(0x45144e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x451455))&65535u));return;} }
case UINT32_C(0x451450): { /* cmp cl, 0x2e */ tick(s,UINT32_C(0x451450),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x451453): { /* jne 0x4514b6 */ tick(s,UINT32_C(0x451453),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4514b6))&65535u));return;} }
case UINT32_C(0x451455): { /* mov es, word ptr [0x7066] */ tick(s,UINT32_C(0x451455),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7066))&65535u)),16)); }
case UINT32_C(0x451459): { /* mov al, byte ptr es:[0xac8] */ tick(s,UINT32_C(0x451459),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac8))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45145d): { /* sub ah, ah */ tick(s,UINT32_C(0x45145d),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x45145f): { /* cmp ax, si */ tick(s,UINT32_C(0x45145f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x451461): { /* jle 0x4514b2 */ tick(s,UINT32_C(0x451461),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x4514b2))&65535u));return;} }
case UINT32_C(0x451463): { /* les bx, ptr [bp - 6] */ tick(s,UINT32_C(0x451463),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x451466): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x451466),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x451469): { /* mov cx, ax */ tick(s,UINT32_C(0x451469),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45146b): { /* cwde  */ tick(s,UINT32_C(0x45146b),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45146c): { /* mov bx, ax */ tick(s,UINT32_C(0x45146c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45146e): { /* mov word ptr [bp - 8], cx */ tick(s,UINT32_C(0x45146e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x451471): { /* test byte ptr [bx + 0x665d], 2 */ tick(s,UINT32_C(0x451471),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x451476): { /* je 0x451480 */ tick(s,UINT32_C(0x451476),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x451480))&65535u));return;} }
case UINT32_C(0x451478): { /* mov al, byte ptr [bp - 8] */ tick(s,UINT32_C(0x451478),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45147b): { /* sub al, 0x20 */ tick(s,UINT32_C(0x45147b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45147d): { /* jmp 0x451486 */ if(rd(s,UINT32_C(0x45147d),16)==0x9090){record_tick(s,UINT32_C(0x45147d));record_tick(s,UINT32_C(0x45147e));s->ip=UINT32_C(0x45147f);return;}tick(s,UINT32_C(0x45147d),2); s->ip=(sb(s,CS)+((UINT32_C(0x451486))&65535u));return; }
case UINT32_C(0x45147f): { /* nop  */ tick(s,UINT32_C(0x45147f),1);  }
case UINT32_C(0x451480): { /* mov bx, word ptr [bp - 6] */ tick(s,UINT32_C(0x451480),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451483): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x451483),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x451486): { /* mov es, word ptr [0x703e] */ tick(s,UINT32_C(0x451486),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x703e))&65535u)),16)); }
case UINT32_C(0x45148a): { /* les bx, ptr es:[0x3a] */ tick(s,UINT32_C(0x45148a),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45148f): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x45148f),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x451492): { /* mov es, word ptr [0x703e] */ tick(s,UINT32_C(0x451492),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x703e))&65535u)),16)); }
case UINT32_C(0x451496): { /* mov bx, word ptr es:[0x3a] */ tick(s,UINT32_C(0x451496),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45149b): { /* inc word ptr es:[0x3a] */ tick(s,UINT32_C(0x45149b),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x3a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x3a))&65535u)),v,16); }
case UINT32_C(0x4514a0): { /* mov es, word ptr es:[0x3c] */ tick(s,UINT32_C(0x4514a0),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x3c))&65535u)),16)); }
case UINT32_C(0x4514a5): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x4514a5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4514a8): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x4514a8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4514ab): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4514ab),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4514ae): { /* mov byte ptr es:[bx + si], al */ tick(s,UINT32_C(0x4514ae),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4514b1): { /* inc si */ tick(s,UINT32_C(0x4514b1),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4514b2): { /* jmp 0x45142c */ tick(s,UINT32_C(0x4514b2),3); s->ip=(sb(s,CS)+((UINT32_C(0x45142c))&65535u));return; }
case UINT32_C(0x4514b5): { /* nop  */ tick(s,UINT32_C(0x4514b5),1);  }
case UINT32_C(0x4514b6): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x4514b6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4514b9): { /* mov dx, es */ tick(s,UINT32_C(0x4514b9),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4514bb): { /* mov es, word ptr [0x7064] */ tick(s,UINT32_C(0x4514bb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7064))&65535u)),16)); }
case UINT32_C(0x4514bf): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x4514bf),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4514c3): { /* mov word ptr es:[0x2d52], dx */ tick(s,UINT32_C(0x4514c3),5); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4514c8): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4514c8),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4514cb): { /* mov byte ptr es:[bx + si], 0 */ tick(s,UINT32_C(0x4514cb),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4514cf): { /* mov es, word ptr [0x703e] */ tick(s,UINT32_C(0x4514cf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x703e))&65535u)),16)); }
case UINT32_C(0x4514d3): { /* les bx, ptr es:[0x3a] */ tick(s,UINT32_C(0x4514d3),5); uint32_t a=(sb(s,0)+((UINT32_C(0x3a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4514d8): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x4514d8),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4514dc): { /* mov es, word ptr [0x703e] */ tick(s,UINT32_C(0x4514dc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x703e))&65535u)),16)); }
case UINT32_C(0x4514e0): { /* mov word ptr es:[0x3a], 0x80 */ tick(s,UINT32_C(0x4514e0),7); wr(s,(sb(s,0)+((UINT32_C(0x3a))&65535u)),UINT32_C(0x80),16); }
case UINT32_C(0x4514e7): { /* mov word ptr es:[0x3c], 0x310 */ tick(s,UINT32_C(0x4514e7),7); wr(s,(sb(s,0)+((UINT32_C(0x3c))&65535u)),UINT32_C(0x310),16); }
case UINT32_C(0x4514ee): { /* pop ds */ tick(s,UINT32_C(0x4514ee),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4514ef): { /* pop si */ tick(s,UINT32_C(0x4514ef),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4514f0): { /* leave  */ tick(s,UINT32_C(0x4514f0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4514f1): { /* retf  */ tick(s,UINT32_C(0x4514f1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4514f2): { /* push bp */ tick(s,UINT32_C(0x4514f2),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4514f3): { /* mov bp, sp */ tick(s,UINT32_C(0x4514f3),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4514f5): { /* push ds */ tick(s,UINT32_C(0x4514f5),1); push(s,s->seg[3],16); }
case UINT32_C(0x4514f6): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x4514f6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4514f9): { /* mov ds, ax */ tick(s,UINT32_C(0x4514f9),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4514fb): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4514fb),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4514fe): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x4514fe),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x451503): { /* je 0x451514 */ tick(s,UINT32_C(0x451503),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x451514))&65535u));return;} }
case UINT32_C(0x451505): { /* cmp word ptr es:[bx + 0x16], 0xd */ tick(s,UINT32_C(0x451505),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x45150a): { /* jne 0x451514 */ tick(s,UINT32_C(0x45150a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x451514))&65535u));return;} }
case UINT32_C(0x45150c): { /* mov al, 1 */ tick(s,UINT32_C(0x45150c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45150e): { /* pop ds */ tick(s,UINT32_C(0x45150e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x45150f): { /* leave  */ tick(s,UINT32_C(0x45150f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451510): { /* retf  */ tick(s,UINT32_C(0x451510),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x451511): { /* pop ds */ tick(s,UINT32_C(0x451511),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x451512): { /* leave  */ tick(s,UINT32_C(0x451512),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451513): { /* retf  */ tick(s,UINT32_C(0x451513),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x451514): { /* sub al, al */ tick(s,UINT32_C(0x451514),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x451516): { /* pop ds */ tick(s,UINT32_C(0x451516),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x451517): { /* leave  */ tick(s,UINT32_C(0x451517),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451518): { /* retf  */ tick(s,UINT32_C(0x451518),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x451519): { /* pop ds */ tick(s,UINT32_C(0x451519),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x45151a): { /* leave  */ tick(s,UINT32_C(0x45151a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45151b): { /* retf  */ tick(s,UINT32_C(0x45151b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x45151c): { /* push bp */ tick(s,UINT32_C(0x45151c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45151d): { /* mov bp, sp */ tick(s,UINT32_C(0x45151d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45151f): { /* push ds */ tick(s,UINT32_C(0x45151f),1); push(s,s->seg[3],16); }
case UINT32_C(0x451520): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x451520),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451523): { /* mov ds, ax */ tick(s,UINT32_C(0x451523),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x451525): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x451525),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x451528): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x451528),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x45152d): { /* je 0x45153e */ tick(s,UINT32_C(0x45152d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x45153e))&65535u));return;} }
case UINT32_C(0x45152f): { /* cmp word ptr es:[bx + 0x16], 0xe */ tick(s,UINT32_C(0x45152f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x451534): { /* jne 0x45153e */ tick(s,UINT32_C(0x451534),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x45153e))&65535u));return;} }
case UINT32_C(0x451536): { /* mov al, 1 */ tick(s,UINT32_C(0x451536),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x451538): { /* pop ds */ tick(s,UINT32_C(0x451538),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x451539): { /* leave  */ tick(s,UINT32_C(0x451539),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45153a): { /* retf  */ tick(s,UINT32_C(0x45153a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x45153b): { /* pop ds */ tick(s,UINT32_C(0x45153b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x45153c): { /* leave  */ tick(s,UINT32_C(0x45153c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45153d): { /* retf  */ tick(s,UINT32_C(0x45153d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x45153e): { /* sub al, al */ tick(s,UINT32_C(0x45153e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x451540): { /* pop ds */ tick(s,UINT32_C(0x451540),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x451541): { /* leave  */ tick(s,UINT32_C(0x451541),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451542): { /* retf  */ tick(s,UINT32_C(0x451542),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x451543): { /* pop ds */ tick(s,UINT32_C(0x451543),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x451544): { /* leave  */ tick(s,UINT32_C(0x451544),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451545): { /* retf  */ tick(s,UINT32_C(0x451545),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x451546): { /* push bp */ tick(s,UINT32_C(0x451546),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x451547): { /* mov bp, sp */ tick(s,UINT32_C(0x451547),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451549): { /* push ds */ tick(s,UINT32_C(0x451549),1); push(s,s->seg[3],16); }
case UINT32_C(0x45154a): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x45154a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45154d): { /* mov ds, ax */ tick(s,UINT32_C(0x45154d),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x45154f): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x45154f),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x451552): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x451552),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451556): { /* mov cx, ax */ tick(s,UINT32_C(0x451556),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451558): { /* test al, 4 */ tick(s,UINT32_C(0x451558),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x45155a): { /* je 0x451586 */ tick(s,UINT32_C(0x45155a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x451586))&65535u));return;} }
case UINT32_C(0x45155c): { /* cmp word ptr es:[bx + 0x16], 0xc */ tick(s,UINT32_C(0x45155c),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xc),v=alu(s,2,a,b,16); }
case UINT32_C(0x451561): { /* je 0x45157d */ tick(s,UINT32_C(0x451561),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x45157d))&65535u));return;} }
case UINT32_C(0x451563): { /* test ch, 0x20 */ tick(s,UINT32_C(0x451563),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x451566): { /* jne 0x45157d */ tick(s,UINT32_C(0x451566),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x45157d))&65535u));return;} }
case UINT32_C(0x451568): { /* cmp word ptr es:[bx + 0x16], 0xd */ tick(s,UINT32_C(0x451568),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x45156d): { /* je 0x45157d */ tick(s,UINT32_C(0x45156d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x45157d))&65535u));return;} }
case UINT32_C(0x45156f): { /* cmp word ptr es:[bx + 0x16], 0xe */ tick(s,UINT32_C(0x45156f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x451574): { /* je 0x45157d */ tick(s,UINT32_C(0x451574),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x45157d))&65535u));return;} }
case UINT32_C(0x451576): { /* cmp word ptr es:[bx + 0x16], 0xf */ tick(s,UINT32_C(0x451576),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x45157b): { /* jne 0x451586 */ tick(s,UINT32_C(0x45157b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x451586))&65535u));return;} }
case UINT32_C(0x45157d): { /* sub al, al */ tick(s,UINT32_C(0x45157d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45157f): { /* pop ds */ tick(s,UINT32_C(0x45157f),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x451580): { /* leave  */ tick(s,UINT32_C(0x451580),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451581): { /* retf  */ tick(s,UINT32_C(0x451581),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x451582): { /* pop ds */ tick(s,UINT32_C(0x451582),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x451583): { /* leave  */ tick(s,UINT32_C(0x451583),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451584): { /* retf  */ tick(s,UINT32_C(0x451584),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x451585): { /* nop  */ tick(s,UINT32_C(0x451585),1);  }
case UINT32_C(0x451586): { /* mov al, 1 */ tick(s,UINT32_C(0x451586),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x451588): { /* pop ds */ tick(s,UINT32_C(0x451588),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x451589): { /* leave  */ tick(s,UINT32_C(0x451589),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45158a): { /* retf  */ tick(s,UINT32_C(0x45158a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x45158b): { /* pop ds */ tick(s,UINT32_C(0x45158b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x45158c): { /* leave  */ tick(s,UINT32_C(0x45158c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45158d): { /* retf  */ tick(s,UINT32_C(0x45158d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x45158e): { /* push ds */ tick(s,UINT32_C(0x45158e),1); push(s,s->seg[3],16); }
case UINT32_C(0x45158f): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x45158f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451592): { /* mov ds, ax */ tick(s,UINT32_C(0x451592),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x451594): { /* sub al, al */ tick(s,UINT32_C(0x451594),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x451596): { /* pop ds */ tick(s,UINT32_C(0x451596),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x451597): { /* retf  */ tick(s,UINT32_C(0x451597),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x451598): { /* pop ds */ tick(s,UINT32_C(0x451598),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x451599): { /* retf  */ tick(s,UINT32_C(0x451599),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x45159a): { /* push ds */ tick(s,UINT32_C(0x45159a),1); push(s,s->seg[3],16); }
case UINT32_C(0x45159b): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x45159b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45159e): { /* mov ds, ax */ tick(s,UINT32_C(0x45159e),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4515a0): { /* mov al, 1 */ tick(s,UINT32_C(0x4515a0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4515a2): { /* pop ds */ tick(s,UINT32_C(0x4515a2),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4515a3): { /* retf  */ tick(s,UINT32_C(0x4515a3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4515a4): { /* pop ds */ tick(s,UINT32_C(0x4515a4),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4515a5): { /* retf  */ tick(s,UINT32_C(0x4515a5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4515a6): { /* push bp */ tick(s,UINT32_C(0x4515a6),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4515a7): { /* mov bp, sp */ tick(s,UINT32_C(0x4515a7),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4515a9): { /* push si */ tick(s,UINT32_C(0x4515a9),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4515aa): { /* push ds */ tick(s,UINT32_C(0x4515aa),1); push(s,s->seg[3],16); }
case UINT32_C(0x4515ab): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x4515ab),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4515ae): { /* mov ds, ax */ tick(s,UINT32_C(0x4515ae),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4515b0): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4515b0),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4515b3): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x4515b3),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4515b8): { /* jne 0x4515c4 */ tick(s,UINT32_C(0x4515b8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4515c4))&65535u));return;} }
case UINT32_C(0x4515ba): { /* sub al, al */ tick(s,UINT32_C(0x4515ba),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4515bc): { /* pop ds */ tick(s,UINT32_C(0x4515bc),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4515bd): { /* pop si */ tick(s,UINT32_C(0x4515bd),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4515be): { /* leave  */ tick(s,UINT32_C(0x4515be),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4515bf): { /* retf  */ tick(s,UINT32_C(0x4515bf),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4515c0): { /* pop ds */ tick(s,UINT32_C(0x4515c0),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4515c1): { /* pop si */ tick(s,UINT32_C(0x4515c1),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4515c2): { /* leave  */ tick(s,UINT32_C(0x4515c2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4515c3): { /* retf  */ tick(s,UINT32_C(0x4515c3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4515c4): { /* mov si, word ptr es:[bx + 0x16] */ tick(s,UINT32_C(0x4515c4),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4515c8): { /* cmp si, 0xc */ tick(s,UINT32_C(0x4515c8),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,2,a,b,16); }
case UINT32_C(0x4515cb): { /* je 0x4515fc */ tick(s,UINT32_C(0x4515cb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4515fc))&65535u));return;} }
case UINT32_C(0x4515cd): { /* cmp si, 0xe */ tick(s,UINT32_C(0x4515cd),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x4515d0): { /* je 0x4515fc */ tick(s,UINT32_C(0x4515d0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4515fc))&65535u));return;} }
case UINT32_C(0x4515d2): { /* cmp si, 0xa */ tick(s,UINT32_C(0x4515d2),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x4515d5): { /* je 0x4515fc */ tick(s,UINT32_C(0x4515d5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4515fc))&65535u));return;} }
case UINT32_C(0x4515d7): { /* cmp si, 9 */ tick(s,UINT32_C(0x4515d7),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x4515da): { /* je 0x4515fc */ tick(s,UINT32_C(0x4515da),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4515fc))&65535u));return;} }
case UINT32_C(0x4515dc): { /* cmp si, 3 */ tick(s,UINT32_C(0x4515dc),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x4515df): { /* je 0x4515fc */ tick(s,UINT32_C(0x4515df),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4515fc))&65535u));return;} }
case UINT32_C(0x4515e1): { /* cmp si, 0xf */ tick(s,UINT32_C(0x4515e1),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x4515e4): { /* je 0x4515fc */ tick(s,UINT32_C(0x4515e4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4515fc))&65535u));return;} }
case UINT32_C(0x4515e6): { /* mov es, word ptr [0x7068] */ tick(s,UINT32_C(0x4515e6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7068))&65535u)),16)); }
case UINT32_C(0x4515ea): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x4515ea),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4515f0): { /* je 0x451606 */ tick(s,UINT32_C(0x4515f0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x451606))&65535u));return;} }
case UINT32_C(0x4515f2): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x4515f2),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x4515f5): { /* test byte ptr es:[bx + 0x19], 0x20 */ tick(s,UINT32_C(0x4515f5),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x19) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4515fa): { /* je 0x451606 */ tick(s,UINT32_C(0x4515fa),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x451606))&65535u));return;} }
case UINT32_C(0x4515fc): { /* mov al, 1 */ tick(s,UINT32_C(0x4515fc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4515fe): { /* pop ds */ tick(s,UINT32_C(0x4515fe),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4515ff): { /* pop si */ tick(s,UINT32_C(0x4515ff),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451600): { /* leave  */ tick(s,UINT32_C(0x451600),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451601): { /* retf  */ tick(s,UINT32_C(0x451601),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x451602): { /* pop ds */ tick(s,UINT32_C(0x451602),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x451603): { /* pop si */ tick(s,UINT32_C(0x451603),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451604): { /* leave  */ tick(s,UINT32_C(0x451604),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451605): { /* retf  */ tick(s,UINT32_C(0x451605),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x451606): { /* sub al, al */ tick(s,UINT32_C(0x451606),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x451608): { /* pop ds */ tick(s,UINT32_C(0x451608),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x451609): { /* pop si */ tick(s,UINT32_C(0x451609),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45160a): { /* leave  */ tick(s,UINT32_C(0x45160a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45160b): { /* retf  */ tick(s,UINT32_C(0x45160b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x45160c): { /* pop ds */ tick(s,UINT32_C(0x45160c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x45160d): { /* pop si */ tick(s,UINT32_C(0x45160d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45160e): { /* leave  */ tick(s,UINT32_C(0x45160e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45160f): { /* retf  */ tick(s,UINT32_C(0x45160f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x451610): { /* push bp */ tick(s,UINT32_C(0x451610),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x451611): { /* mov bp, sp */ tick(s,UINT32_C(0x451611),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451613): { /* push di */ tick(s,UINT32_C(0x451613),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x451614): { /* push si */ tick(s,UINT32_C(0x451614),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x451615): { /* push ds */ tick(s,UINT32_C(0x451615),1); push(s,s->seg[3],16); }
case UINT32_C(0x451616): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x451616),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451619): { /* mov ds, ax */ tick(s,UINT32_C(0x451619),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x45161b): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x45161b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x45161e): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x45161e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x451621): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x451621),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1626),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x451626): { /* add sp, 4 */ tick(s,UINT32_C(0x451626),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451629): { /* mov si, ax */ tick(s,UINT32_C(0x451629),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45162b): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x45162b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45162e): { /* dec ax */ tick(s,UINT32_C(0x45162e),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45162f): { /* cmp si, ax */ tick(s,UINT32_C(0x45162f),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x451631): { /* jle 0x45163e */ tick(s,UINT32_C(0x451631),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x45163e))&65535u));return;} }
case UINT32_C(0x451633): { /* mov si, ax */ tick(s,UINT32_C(0x451633),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451635): { /* mov bx, si */ tick(s,UINT32_C(0x451635),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451637): { /* les di, ptr [bp + 6] */ tick(s,UINT32_C(0x451637),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45163a): { /* mov byte ptr es:[bx + di], 0 */ tick(s,UINT32_C(0x45163a),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x45163e): { /* mov ax, si */ tick(s,UINT32_C(0x45163e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451640): { /* pop ds */ tick(s,UINT32_C(0x451640),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x451641): { /* pop si */ tick(s,UINT32_C(0x451641),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451642): { /* pop di */ tick(s,UINT32_C(0x451642),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451643): { /* leave  */ tick(s,UINT32_C(0x451643),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451644): { /* retf  */ tick(s,UINT32_C(0x451644),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x451645): { /* pop ds */ tick(s,UINT32_C(0x451645),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x451646): { /* pop si */ tick(s,UINT32_C(0x451646),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451647): { /* pop di */ tick(s,UINT32_C(0x451647),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451648): { /* leave  */ tick(s,UINT32_C(0x451648),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451649): { /* retf  */ tick(s,UINT32_C(0x451649),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x45164a): { /* push bp */ tick(s,UINT32_C(0x45164a),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45164b): { /* mov bp, sp */ tick(s,UINT32_C(0x45164b),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45164d): { /* push si */ tick(s,UINT32_C(0x45164d),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45164e): { /* push ds */ tick(s,UINT32_C(0x45164e),1); push(s,s->seg[3],16); }
case UINT32_C(0x45164f): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x45164f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451652): { /* mov ds, ax */ tick(s,UINT32_C(0x451652),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x451654): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x451654),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x451657): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x451657),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45165b): { /* je 0x451676 */ tick(s,UINT32_C(0x45165b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x451676))&65535u));return;} }
case UINT32_C(0x45165d): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x45165d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x451660): { /* cwde  */ tick(s,UINT32_C(0x451660),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451661): { /* mov si, ax */ tick(s,UINT32_C(0x451661),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451663): { /* test byte ptr [si + 0x665d], 2 */ tick(s,UINT32_C(0x451663),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x451668): { /* je 0x451670 */ tick(s,UINT32_C(0x451668),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x451670))&65535u));return;} }
case UINT32_C(0x45166a): { /* sub byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x45166a),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x45166e): { /* jmp 0x451670 */ if(rd(s,UINT32_C(0x45166e),16)==0x9090){record_tick(s,UINT32_C(0x45166e));record_tick(s,UINT32_C(0x45166f));s->ip=UINT32_C(0x451670);return;}tick(s,UINT32_C(0x45166e),2); s->ip=(sb(s,CS)+((UINT32_C(0x451670))&65535u));return; }
case UINT32_C(0x451670): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x451670),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x451673): { /* jmp 0x451654 */ if(rd(s,UINT32_C(0x451673),16)==0x9090){record_tick(s,UINT32_C(0x451673));record_tick(s,UINT32_C(0x451674));s->ip=UINT32_C(0x451675);return;}tick(s,UINT32_C(0x451673),2); s->ip=(sb(s,CS)+((UINT32_C(0x451654))&65535u));return; }
case UINT32_C(0x451675): { /* nop  */ tick(s,UINT32_C(0x451675),1);  }
case UINT32_C(0x451676): { /* pop ds */ tick(s,UINT32_C(0x451676),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x451677): { /* pop si */ tick(s,UINT32_C(0x451677),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451678): { /* leave  */ tick(s,UINT32_C(0x451678),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451679): { /* retf  */ tick(s,UINT32_C(0x451679),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x45167a): { /* pop ds */ tick(s,UINT32_C(0x45167a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x45167b): { /* pop si */ tick(s,UINT32_C(0x45167b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45167c): { /* leave  */ tick(s,UINT32_C(0x45167c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45167d): { /* retf  */ tick(s,UINT32_C(0x45167d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x45167e): { /* enter 0xc, 0 */ tick(s,UINT32_C(0x45167e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-12); }
case UINT32_C(0x451682): { /* push ds */ tick(s,UINT32_C(0x451682),1); push(s,s->seg[3],16); }
case UINT32_C(0x451683): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x451683),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451686): { /* mov ds, ax */ tick(s,UINT32_C(0x451686),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x451688): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x451688),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45168b): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x45168b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45168e): { /* mov cx, ax */ tick(s,UINT32_C(0x45168e),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451690): { /* cwde  */ tick(s,UINT32_C(0x451690),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451691): { /* mov bx, ax */ tick(s,UINT32_C(0x451691),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451693): { /* mov al, byte ptr [bx + 0x665d] */ tick(s,UINT32_C(0x451693),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x451697): { /* and al, 2 */ tick(s,UINT32_C(0x451697),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x451699): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x451699),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45169c): { /* mov word ptr [bp - 8], cx */ tick(s,UINT32_C(0x45169c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45169f): { /* or al, al */ tick(s,UINT32_C(0x45169f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4516a1): { /* je 0x4516b8 */ tick(s,UINT32_C(0x4516a1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4516b8))&65535u));return;} }
case UINT32_C(0x4516a3): { /* cmp byte ptr [bp - 6], 0 */ tick(s,UINT32_C(0x4516a3),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4516a7): { /* je 0x4516b0 */ tick(s,UINT32_C(0x4516a7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4516b0))&65535u));return;} }
case UINT32_C(0x4516a9): { /* mov al, byte ptr [bp - 8] */ tick(s,UINT32_C(0x4516a9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4516ac): { /* sub al, 0x20 */ tick(s,UINT32_C(0x4516ac),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4516ae): { /* jmp 0x4516b6 */ if(rd(s,UINT32_C(0x4516ae),16)==0x9090){record_tick(s,UINT32_C(0x4516ae));record_tick(s,UINT32_C(0x4516af));s->ip=UINT32_C(0x4516b0);return;}tick(s,UINT32_C(0x4516ae),2); s->ip=(sb(s,CS)+((UINT32_C(0x4516b6))&65535u));return; }
case UINT32_C(0x4516b0): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x4516b0),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4516b3): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x4516b3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4516b6): { /* jmp 0x4516be */ if(rd(s,UINT32_C(0x4516b6),16)==0x9090){record_tick(s,UINT32_C(0x4516b6));record_tick(s,UINT32_C(0x4516b7));s->ip=UINT32_C(0x4516b8);return;}tick(s,UINT32_C(0x4516b6),2); s->ip=(sb(s,CS)+((UINT32_C(0x4516be))&65535u));return; }
case UINT32_C(0x4516b8): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x4516b8),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4516bb): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x4516bb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4516be): { /* mov byte ptr [bp - 4], al */ tick(s,UINT32_C(0x4516be),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4516c1): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x4516c1),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4516c4): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x4516c4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4516c7): { /* mov cx, ax */ tick(s,UINT32_C(0x4516c7),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4516c9): { /* cwde  */ tick(s,UINT32_C(0x4516c9),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4516ca): { /* mov bx, ax */ tick(s,UINT32_C(0x4516ca),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4516cc): { /* mov al, byte ptr [bx + 0x665d] */ tick(s,UINT32_C(0x4516cc),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4516d0): { /* and al, 2 */ tick(s,UINT32_C(0x4516d0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4516d2): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x4516d2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4516d5): { /* mov word ptr [bp - 0xc], cx */ tick(s,UINT32_C(0x4516d5),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4516d8): { /* or al, al */ tick(s,UINT32_C(0x4516d8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4516da): { /* je 0x4516f2 */ tick(s,UINT32_C(0x4516da),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4516f2))&65535u));return;} }
case UINT32_C(0x4516dc): { /* cmp byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x4516dc),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4516e0): { /* je 0x4516ea */ tick(s,UINT32_C(0x4516e0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4516ea))&65535u));return;} }
case UINT32_C(0x4516e2): { /* mov al, byte ptr [bp - 0xc] */ tick(s,UINT32_C(0x4516e2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4516e5): { /* sub al, 0x20 */ tick(s,UINT32_C(0x4516e5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4516e7): { /* jmp 0x4516f0 */ if(rd(s,UINT32_C(0x4516e7),16)==0x9090){record_tick(s,UINT32_C(0x4516e7));record_tick(s,UINT32_C(0x4516e8));s->ip=UINT32_C(0x4516e9);return;}tick(s,UINT32_C(0x4516e7),2); s->ip=(sb(s,CS)+((UINT32_C(0x4516f0))&65535u));return; }
case UINT32_C(0x4516e9): { /* nop  */ tick(s,UINT32_C(0x4516e9),1);  }
case UINT32_C(0x4516ea): { /* mov bx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4516ea),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4516ed): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x4516ed),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4516f0): { /* jmp 0x4516f8 */ if(rd(s,UINT32_C(0x4516f0),16)==0x9090){record_tick(s,UINT32_C(0x4516f0));record_tick(s,UINT32_C(0x4516f1));s->ip=UINT32_C(0x4516f2);return;}tick(s,UINT32_C(0x4516f0),2); s->ip=(sb(s,CS)+((UINT32_C(0x4516f8))&65535u));return; }
case UINT32_C(0x4516f2): { /* mov bx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4516f2),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4516f5): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x4516f5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4516f8): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x4516f8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4516fb): { /* cmp al, byte ptr [bp - 4] */ tick(s,UINT32_C(0x4516fb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4516fe): { /* je 0x45170c */ tick(s,UINT32_C(0x4516fe),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x45170c))&65535u));return;} }
case UINT32_C(0x451700): { /* cwde  */ tick(s,UINT32_C(0x451700),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451701): { /* mov cx, ax */ tick(s,UINT32_C(0x451701),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451703): { /* mov al, byte ptr [bp - 4] */ tick(s,UINT32_C(0x451703),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x451706): { /* cwde  */ tick(s,UINT32_C(0x451706),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451707): { /* sub ax, cx */ tick(s,UINT32_C(0x451707),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451709): { /* pop ds */ tick(s,UINT32_C(0x451709),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x45170a): { /* leave  */ tick(s,UINT32_C(0x45170a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45170b): { /* retf  */ tick(s,UINT32_C(0x45170b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x45170c): { /* cmp byte ptr [bp - 4], 0 */ tick(s,UINT32_C(0x45170c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x451710): { /* jne 0x451718 */ tick(s,UINT32_C(0x451710),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x451718))&65535u));return;} }
case UINT32_C(0x451712): { /* sub ax, ax */ tick(s,UINT32_C(0x451712),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451714): { /* pop ds */ tick(s,UINT32_C(0x451714),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x451715): { /* leave  */ tick(s,UINT32_C(0x451715),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451716): { /* retf  */ tick(s,UINT32_C(0x451716),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x451717): { /* nop  */ tick(s,UINT32_C(0x451717),1);  }
case UINT32_C(0x451718): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x451718),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x45171b): { /* inc word ptr [bp + 0xa] */ tick(s,UINT32_C(0x45171b),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x45171e): { /* jmp 0x451688 */ tick(s,UINT32_C(0x45171e),3); s->ip=(sb(s,CS)+((UINT32_C(0x451688))&65535u));return; }
case UINT32_C(0x451721): { /* nop  */ tick(s,UINT32_C(0x451721),1);  }
case UINT32_C(0x451722): { /* enter 0xa, 0 */ tick(s,UINT32_C(0x451722),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-10); }
case UINT32_C(0x451726): { /* push di */ tick(s,UINT32_C(0x451726),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x451727): { /* push si */ tick(s,UINT32_C(0x451727),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x451728): { /* push ds */ tick(s,UINT32_C(0x451728),1); push(s,s->seg[3],16); }
case UINT32_C(0x451729): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x451729),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45172c): { /* mov ds, ax */ tick(s,UINT32_C(0x45172c),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x45172e): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x45172e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x451731): { /* lcall 0x258, 8 */ tick(s,UINT32_C(0x451731),5); uint32_t selector=UINT32_C(0x258),offset=UINT32_C(0x8);push(s,s->seg[CS],16);push(s,UINT32_C(0x1736),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x451736): { /* add sp, 2 */ tick(s,UINT32_C(0x451736),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451739): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x451739),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45173c): { /* jmp 0x4517dc */ tick(s,UINT32_C(0x45173c),3); s->ip=(sb(s,CS)+((UINT32_C(0x4517dc))&65535u));return; }
case UINT32_C(0x45173f): { /* nop  */ tick(s,UINT32_C(0x45173f),1);  }
case UINT32_C(0x451740): { /* cmp byte ptr [0x32e2], 1 */ tick(s,UINT32_C(0x451740),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x32e2))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x451745): { /* sbb ax, ax */ tick(s,UINT32_C(0x451745),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451747): { /* and ax, 7 */ tick(s,UINT32_C(0x451747),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45174a): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x45174a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45174d): { /* mov word ptr [bp - 0xa], 0x318e */ tick(s,UINT32_C(0x45174d),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x318e),16); }
case UINT32_C(0x451752): { /* mov word ptr [bp - 8], ds */ tick(s,UINT32_C(0x451752),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[3],16); }
case UINT32_C(0x451755): { /* mov byte ptr [0x32e2], 1 */ tick(s,UINT32_C(0x451755),5); wr(s,(sb(s,3)+((UINT32_C(0x32e2))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x45175a): { /* jmp 0x4517fe */ tick(s,UINT32_C(0x45175a),3); s->ip=(sb(s,CS)+((UINT32_C(0x4517fe))&65535u));return; }
case UINT32_C(0x45175d): { /* nop  */ tick(s,UINT32_C(0x45175d),1);  }
case UINT32_C(0x45175e): { /* cmp byte ptr [0x32e3], 1 */ tick(s,UINT32_C(0x45175e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x32e3))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x451763): { /* sbb ax, ax */ tick(s,UINT32_C(0x451763),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451765): { /* and ax, 7 */ tick(s,UINT32_C(0x451765),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451768): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x451768),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45176b): { /* mov word ptr [bp - 0xa], 0x31d4 */ tick(s,UINT32_C(0x45176b),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x31d4),16); }
case UINT32_C(0x451770): { /* mov word ptr [bp - 8], ds */ tick(s,UINT32_C(0x451770),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[3],16); }
case UINT32_C(0x451773): { /* mov byte ptr [0x32e3], 1 */ tick(s,UINT32_C(0x451773),5); wr(s,(sb(s,3)+((UINT32_C(0x32e3))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x451778): { /* jmp 0x4517fe */ tick(s,UINT32_C(0x451778),3); s->ip=(sb(s,CS)+((UINT32_C(0x4517fe))&65535u));return; }
case UINT32_C(0x45177b): { /* nop  */ tick(s,UINT32_C(0x45177b),1);  }
case UINT32_C(0x45177c): { /* cmp byte ptr [0x32e4], 1 */ tick(s,UINT32_C(0x45177c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x32e4))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x451781): { /* sbb ax, ax */ tick(s,UINT32_C(0x451781),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451783): { /* and ax, 0xc */ tick(s,UINT32_C(0x451783),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451786): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x451786),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x451789): { /* mov word ptr [bp - 0xa], 0x321a */ tick(s,UINT32_C(0x451789),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x321a),16); }
case UINT32_C(0x45178e): { /* mov word ptr [bp - 8], ds */ tick(s,UINT32_C(0x45178e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[3],16); }
case UINT32_C(0x451791): { /* mov byte ptr [0x32e4], 1 */ tick(s,UINT32_C(0x451791),5); wr(s,(sb(s,3)+((UINT32_C(0x32e4))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x451796): { /* jmp 0x4517fe */ if(rd(s,UINT32_C(0x451796),16)==0x9090){record_tick(s,UINT32_C(0x451796));record_tick(s,UINT32_C(0x451797));s->ip=UINT32_C(0x451798);return;}tick(s,UINT32_C(0x451796),2); s->ip=(sb(s,CS)+((UINT32_C(0x4517fe))&65535u));return; }
case UINT32_C(0x451798): { /* cmp byte ptr [0x32e5], 1 */ tick(s,UINT32_C(0x451798),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x32e5))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x45179d): { /* sbb ax, ax */ tick(s,UINT32_C(0x45179d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45179f): { /* and ax, 8 */ tick(s,UINT32_C(0x45179f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4517a2): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x4517a2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4517a5): { /* mov word ptr [bp - 0xa], 0x3292 */ tick(s,UINT32_C(0x4517a5),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3292),16); }
case UINT32_C(0x4517aa): { /* mov word ptr [bp - 8], ds */ tick(s,UINT32_C(0x4517aa),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[3],16); }
case UINT32_C(0x4517ad): { /* mov byte ptr [0x32e5], 1 */ tick(s,UINT32_C(0x4517ad),5); wr(s,(sb(s,3)+((UINT32_C(0x32e5))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x4517b2): { /* jmp 0x4517fe */ if(rd(s,UINT32_C(0x4517b2),16)==0x9090){record_tick(s,UINT32_C(0x4517b2));record_tick(s,UINT32_C(0x4517b3));s->ip=UINT32_C(0x4517b4);return;}tick(s,UINT32_C(0x4517b2),2); s->ip=(sb(s,CS)+((UINT32_C(0x4517fe))&65535u));return; }
case UINT32_C(0x4517b4): { /* cmp byte ptr [0x32e6], 1 */ tick(s,UINT32_C(0x4517b4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x32e6))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4517b9): { /* sbb ax, ax */ tick(s,UINT32_C(0x4517b9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4517bb): { /* and ax, 0x1a */ tick(s,UINT32_C(0x4517bb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1a),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4517be): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x4517be),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4517c1): { /* mov word ptr [bp - 0xa], 0x100 */ tick(s,UINT32_C(0x4517c1),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x100),16); }
case UINT32_C(0x4517c6): { /* mov word ptr [bp - 8], 0x310 */ tick(s,UINT32_C(0x4517c6),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x310),16); }
case UINT32_C(0x4517cb): { /* mov byte ptr [0x32e6], 1 */ tick(s,UINT32_C(0x4517cb),5); wr(s,(sb(s,3)+((UINT32_C(0x32e6))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x4517d0): { /* jmp 0x4517fe */ if(rd(s,UINT32_C(0x4517d0),16)==0x9090){record_tick(s,UINT32_C(0x4517d0));record_tick(s,UINT32_C(0x4517d1));s->ip=UINT32_C(0x4517d2);return;}tick(s,UINT32_C(0x4517d0),2); s->ip=(sb(s,CS)+((UINT32_C(0x4517fe))&65535u));return; }
case UINT32_C(0x4517d2): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x4517d2),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4517d7): { /* jmp 0x4517fe */ if(rd(s,UINT32_C(0x4517d7),16)==0x9090){record_tick(s,UINT32_C(0x4517d7));record_tick(s,UINT32_C(0x4517d8));s->ip=UINT32_C(0x4517d9);return;}tick(s,UINT32_C(0x4517d7),2); s->ip=(sb(s,CS)+((UINT32_C(0x4517fe))&65535u));return; }
case UINT32_C(0x4517d9): { /* jmp 0x4517fe */ if(rd(s,UINT32_C(0x4517d9),16)==0x9090){record_tick(s,UINT32_C(0x4517d9));record_tick(s,UINT32_C(0x4517da));s->ip=UINT32_C(0x4517db);return;}tick(s,UINT32_C(0x4517d9),2); s->ip=(sb(s,CS)+((UINT32_C(0x4517fe))&65535u));return; }
case UINT32_C(0x4517db): { /* nop  */ tick(s,UINT32_C(0x4517db),1);  }
case UINT32_C(0x4517dc): { /* sub ax, 8 */ tick(s,UINT32_C(0x4517dc),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4517df): { /* jne 0x4517e4 */ tick(s,UINT32_C(0x4517df),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4517e4))&65535u));return;} }
case UINT32_C(0x4517e1): { /* jmp 0x451740 */ tick(s,UINT32_C(0x4517e1),3); s->ip=(sb(s,CS)+((UINT32_C(0x451740))&65535u));return; }
case UINT32_C(0x4517e4): { /* sub ax, 8 */ tick(s,UINT32_C(0x4517e4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4517e7): { /* jne 0x4517ec */ tick(s,UINT32_C(0x4517e7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4517ec))&65535u));return;} }
case UINT32_C(0x4517e9): { /* jmp 0x45175e */ tick(s,UINT32_C(0x4517e9),3); s->ip=(sb(s,CS)+((UINT32_C(0x45175e))&65535u));return; }
case UINT32_C(0x4517ec): { /* sub ax, 0x10 */ tick(s,UINT32_C(0x4517ec),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4517ef): { /* je 0x451798 */ tick(s,UINT32_C(0x4517ef),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x451798))&65535u));return;} }
case UINT32_C(0x4517f1): { /* sub ax, 0x40 */ tick(s,UINT32_C(0x4517f1),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x40),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4517f4): { /* je 0x45177c */ tick(s,UINT32_C(0x4517f4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x45177c))&65535u));return;} }
case UINT32_C(0x4517f6): { /* sub ax, 0xa0 */ tick(s,UINT32_C(0x4517f6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa0),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4517f9): { /* je 0x4517b4 */ tick(s,UINT32_C(0x4517f9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4517b4))&65535u));return;} }
case UINT32_C(0x4517fb): { /* jmp 0x4517d2 */ if(rd(s,UINT32_C(0x4517fb),16)==0x9090){record_tick(s,UINT32_C(0x4517fb));record_tick(s,UINT32_C(0x4517fc));s->ip=UINT32_C(0x4517fd);return;}tick(s,UINT32_C(0x4517fb),2); s->ip=(sb(s,CS)+((UINT32_C(0x4517d2))&65535u));return; }
case UINT32_C(0x4517fd): { /* nop  */ tick(s,UINT32_C(0x4517fd),1);  }
case UINT32_C(0x4517fe): { /* sub si, si */ tick(s,UINT32_C(0x4517fe),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451800): { /* jmp 0x451803 */ if(rd(s,UINT32_C(0x451800),16)==0x9090){record_tick(s,UINT32_C(0x451800));record_tick(s,UINT32_C(0x451801));s->ip=UINT32_C(0x451802);return;}tick(s,UINT32_C(0x451800),2); s->ip=(sb(s,CS)+((UINT32_C(0x451803))&65535u));return; }
case UINT32_C(0x451802): { /* inc si */ tick(s,UINT32_C(0x451802),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451803): { /* cmp word ptr [bp - 2], si */ tick(s,UINT32_C(0x451803),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x451806): { /* jle 0x451884 */ tick(s,UINT32_C(0x451806),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x451884))&65535u));return;} }
case UINT32_C(0x451808): { /* push 0x228 */ tick(s,UINT32_C(0x451808),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x45180b): { /* push 0x158e */ tick(s,UINT32_C(0x45180b),3); push(s,UINT32_C(0x158e),16); }
case UINT32_C(0x45180e): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x45180e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x451811): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x451811),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x451815): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x451815),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x451818): { /* lcall 0x210, 0xfe */ tick(s,UINT32_C(0x451818),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0xfe);push(s,s->seg[CS],16);push(s,UINT32_C(0x181d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x45181d): { /* add sp, 8 */ tick(s,UINT32_C(0x45181d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451820): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x451820),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x451823): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x451823),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x451826): { /* or dx, ax */ tick(s,UINT32_C(0x451826),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451828): { /* je 0x451832 */ tick(s,UINT32_C(0x451828),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x451832))&65535u));return;} }
case UINT32_C(0x45182a): { /* sub ax, ax */ tick(s,UINT32_C(0x45182a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45182c): { /* pop ds */ tick(s,UINT32_C(0x45182c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x45182d): { /* pop si */ tick(s,UINT32_C(0x45182d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45182e): { /* pop di */ tick(s,UINT32_C(0x45182e),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45182f): { /* leave  */ tick(s,UINT32_C(0x45182f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451830): { /* retf  */ tick(s,UINT32_C(0x451830),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x451831): { /* nop  */ tick(s,UINT32_C(0x451831),1);  }
case UINT32_C(0x451832): { /* push 0x228 */ tick(s,UINT32_C(0x451832),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x451835): { /* push 0x158e */ tick(s,UINT32_C(0x451835),3); push(s,UINT32_C(0x158e),16); }
case UINT32_C(0x451838): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x451838),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45183b): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x45183b),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x45183f): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x45183f),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x451842): { /* lcall 0x210, 0x4a4 */ tick(s,UINT32_C(0x451842),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0x4a4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1847),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x451847): { /* add sp, 8 */ tick(s,UINT32_C(0x451847),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45184a): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x45184a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45184d): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x45184d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x451850): { /* mov es, dx */ tick(s,UINT32_C(0x451850),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x451852): { /* mov bx, ax */ tick(s,UINT32_C(0x451852),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451854): { /* or byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x451854),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x451859): { /* les di, ptr [bp - 0xa] */ tick(s,UINT32_C(0x451859),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45185c): { /* mov ax, word ptr es:[di + 8] */ tick(s,UINT32_C(0x45185c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451860): { /* les bx, ptr [bp - 6] */ tick(s,UINT32_C(0x451860),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x451863): { /* mov word ptr es:[bx + 0x16], ax */ tick(s,UINT32_C(0x451863),4); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x451867): { /* les di, ptr [bp - 0xa] */ tick(s,UINT32_C(0x451867),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45186a): { /* mov ax, word ptr es:[di + 4] */ tick(s,UINT32_C(0x45186a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45186e): { /* mov dx, word ptr es:[di + 6] */ tick(s,UINT32_C(0x45186e),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451872): { /* les bx, ptr [bp - 6] */ tick(s,UINT32_C(0x451872),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x451875): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x451875),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x451879): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x451879),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45187d): { /* add word ptr [bp - 0xa], 0xa */ tick(s,UINT32_C(0x45187d),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xa),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x451881): { /* jmp 0x451802 */ tick(s,UINT32_C(0x451881),3); s->ip=(sb(s,CS)+((UINT32_C(0x451802))&65535u));return; }
case UINT32_C(0x451884): { /* mov ax, 1 */ tick(s,UINT32_C(0x451884),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451887): { /* pop ds */ tick(s,UINT32_C(0x451887),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x451888): { /* pop si */ tick(s,UINT32_C(0x451888),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451889): { /* pop di */ tick(s,UINT32_C(0x451889),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45188a): { /* leave  */ tick(s,UINT32_C(0x45188a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45188b): { /* retf  */ tick(s,UINT32_C(0x45188b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x45188c): { /* pop ds */ tick(s,UINT32_C(0x45188c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x45188d): { /* pop si */ tick(s,UINT32_C(0x45188d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45188e): { /* pop di */ tick(s,UINT32_C(0x45188e),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45188f): { /* leave  */ tick(s,UINT32_C(0x45188f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451890): { /* retf  */ tick(s,UINT32_C(0x451890),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x451891): { /* nop  */ tick(s,UINT32_C(0x451891),1);  }
case UINT32_C(0x451892): { /* push bp */ tick(s,UINT32_C(0x451892),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x451893): { /* mov bp, sp */ tick(s,UINT32_C(0x451893),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451895): { /* push ds */ tick(s,UINT32_C(0x451895),1); push(s,s->seg[3],16); }
case UINT32_C(0x451896): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x451896),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x451899): { /* mov ds, ax */ tick(s,UINT32_C(0x451899),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x45189b): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x45189b),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x45189e): { /* add byte ptr es:[bx + si], 0 */ tick(s,UINT32_C(0x45189e),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x4518a2);return;
default: fail(s,"untranslated instruction address"); }}
