static void page_221(CPU *s) { switch(s->ip) {
case UINT32_C(0x221000): { /* jmp 0x221430 */ tick(s,UINT32_C(0x221000),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x221003): { /* nop  */ tick(s,UINT32_C(0x221003),1);  }
case UINT32_C(0x221004): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x221004),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221007): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x221007),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x22100b): { /* jne 0x221040 */ tick(s,UINT32_C(0x22100b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221040))&65535u));return;} }
case UINT32_C(0x22100d): { /* cmp word ptr es:[bx + 2], 0x10 */ tick(s,UINT32_C(0x22100d),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x221012): { /* jb 0x221040 */ tick(s,UINT32_C(0x221012),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x221040))&65535u));return;} }
case UINT32_C(0x221014): { /* cmp word ptr es:[bx + 2], 0x17 */ tick(s,UINT32_C(0x221014),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x221019): { /* ja 0x221040 */ tick(s,UINT32_C(0x221019),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x221040))&65535u));return;} }
case UINT32_C(0x22101b): { /* mov ax, 1 */ tick(s,UINT32_C(0x22101b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22101e): { /* cdq  */ tick(s,UINT32_C(0x22101e),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22101f): { /* mov cl, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x22101f),4); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221023): { /* or cl, cl */ tick(s,UINT32_C(0x221023),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221025): { /* je 0x221032 */ tick(s,UINT32_C(0x221025),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221032))&65535u));return;} }
case UINT32_C(0x221027): { /* shl ax, 1 */ tick(s,UINT32_C(0x221027),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221029): { /* rcl dx, 1 */ tick(s,UINT32_C(0x221029),2); uint32_t v=shift(s,5,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22102b): { /* dec cl */ tick(s,UINT32_C(0x22102b),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22102d): { /* je 0x221032 */ tick(s,UINT32_C(0x22102d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221032))&65535u));return;} }
case UINT32_C(0x22102f): { /* jmp 0x221027 */ if(rd(s,UINT32_C(0x22102f),16)==0x9090){record_tick(s,UINT32_C(0x22102f));record_tick(s,UINT32_C(0x221030));s->ip=UINT32_C(0x221031);return;}tick(s,UINT32_C(0x22102f),2); s->ip=(sb(s,CS)+((UINT32_C(0x221027))&65535u));return; }
case UINT32_C(0x221031): { /* nop  */ tick(s,UINT32_C(0x221031),1);  }
case UINT32_C(0x221032): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x221032),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221036): { /* mov byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x221036),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x22103a): { /* mov al, 1 */ tick(s,UINT32_C(0x22103a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22103c): { /* jmp 0x221430 */ tick(s,UINT32_C(0x22103c),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x22103f): { /* nop  */ tick(s,UINT32_C(0x22103f),1);  }
case UINT32_C(0x221040): { /* cmp byte ptr es:[bx], 8 */ tick(s,UINT32_C(0x221040),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x221044): { /* jne 0x221052 */ tick(s,UINT32_C(0x221044),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221052))&65535u));return;} }
case UINT32_C(0x221046): { /* test byte ptr es:[bx + 2], 0xff */ tick(s,UINT32_C(0x221046),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xff),v=alu(s,4,a,b,8); }
case UINT32_C(0x22104b): { /* je 0x221052 */ tick(s,UINT32_C(0x22104b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221052))&65535u));return;} }
case UINT32_C(0x22104d): { /* mov al, 1 */ tick(s,UINT32_C(0x22104d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22104f): { /* jmp 0x221054 */ if(rd(s,UINT32_C(0x22104f),16)==0x9090){record_tick(s,UINT32_C(0x22104f));record_tick(s,UINT32_C(0x221050));s->ip=UINT32_C(0x221051);return;}tick(s,UINT32_C(0x22104f),2); s->ip=(sb(s,CS)+((UINT32_C(0x221054))&65535u));return; }
case UINT32_C(0x221051): { /* nop  */ tick(s,UINT32_C(0x221051),1);  }
case UINT32_C(0x221052): { /* sub al, al */ tick(s,UINT32_C(0x221052),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221054): { /* jmp 0x221430 */ tick(s,UINT32_C(0x221054),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x221057): { /* nop  */ tick(s,UINT32_C(0x221057),1);  }
case UINT32_C(0x221058): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x221058),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x22105b): { /* cmp byte ptr es:[bx], 2 */ tick(s,UINT32_C(0x22105b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x22105f): { /* jne 0x221072 */ tick(s,UINT32_C(0x22105f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221072))&65535u));return;} }
case UINT32_C(0x221061): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221061),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221065): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x221065),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x22106b): { /* mov al, 1 */ tick(s,UINT32_C(0x22106b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22106d): { /* jmp 0x221430 */ tick(s,UINT32_C(0x22106d),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x221070): { /* jmp 0x221078 */ if(rd(s,UINT32_C(0x221070),16)==0x9090){record_tick(s,UINT32_C(0x221070));record_tick(s,UINT32_C(0x221071));s->ip=UINT32_C(0x221072);return;}tick(s,UINT32_C(0x221070),2); s->ip=(sb(s,CS)+((UINT32_C(0x221078))&65535u));return; }
case UINT32_C(0x221072): { /* sub al, al */ tick(s,UINT32_C(0x221072),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221074): { /* jmp 0x221430 */ tick(s,UINT32_C(0x221074),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x221077): { /* nop  */ tick(s,UINT32_C(0x221077),1);  }
case UINT32_C(0x221078): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x221078),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x22107b): { /* cmp byte ptr es:[bx], 2 */ tick(s,UINT32_C(0x22107b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x22107f): { /* je 0x221086 */ tick(s,UINT32_C(0x22107f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221086))&65535u));return;} }
case UINT32_C(0x221081): { /* sub al, al */ tick(s,UINT32_C(0x221081),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221083): { /* jmp 0x221430 */ tick(s,UINT32_C(0x221083),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x221086): { /* mov es, word ptr [0x6b8e] */ tick(s,UINT32_C(0x221086),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b8e))&65535u)),16)); }
case UINT32_C(0x22108a): { /* cmp byte ptr es:[0x1782], 0 */ tick(s,UINT32_C(0x22108a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221090): { /* je 0x22109a */ tick(s,UINT32_C(0x221090),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22109a))&65535u));return;} }
case UINT32_C(0x221092): { /* cmp byte ptr es:[0x1782], 3 */ tick(s,UINT32_C(0x221092),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x221098): { /* jne 0x2210a0 */ tick(s,UINT32_C(0x221098),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2210a0))&65535u));return;} }
case UINT32_C(0x22109a): { /* mov al, 1 */ tick(s,UINT32_C(0x22109a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22109c): { /* jmp 0x221430 */ tick(s,UINT32_C(0x22109c),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x22109f): { /* nop  */ tick(s,UINT32_C(0x22109f),1);  }
case UINT32_C(0x2210a0): { /* cmp byte ptr es:[0x1782], 2 */ tick(s,UINT32_C(0x2210a0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2210a6): { /* jne 0x2210c0 */ tick(s,UINT32_C(0x2210a6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2210c0))&65535u));return;} }
case UINT32_C(0x2210a8): { /* mov es, word ptr [0x6ba2] */ tick(s,UINT32_C(0x2210a8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ba2))&65535u)),16)); }
case UINT32_C(0x2210ac): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x2210ac),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2210b2): { /* je 0x2210cc */ tick(s,UINT32_C(0x2210b2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2210cc))&65535u));return;} }
case UINT32_C(0x2210b4): { /* mov es, word ptr [0x6ba4] */ tick(s,UINT32_C(0x2210b4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ba4))&65535u)),16)); }
case UINT32_C(0x2210b8): { /* cmp byte ptr es:[0x341f], 0 */ tick(s,UINT32_C(0x2210b8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341f))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2210be): { /* jne 0x2210cc */ tick(s,UINT32_C(0x2210be),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2210cc))&65535u));return;} }
case UINT32_C(0x2210c0): { /* mov es, word ptr [0x6b8e] */ tick(s,UINT32_C(0x2210c0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b8e))&65535u)),16)); }
case UINT32_C(0x2210c4): { /* cmp byte ptr es:[0x1782], 1 */ tick(s,UINT32_C(0x2210c4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2210ca): { /* jne 0x2210dc */ tick(s,UINT32_C(0x2210ca),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2210dc))&65535u));return;} }
case UINT32_C(0x2210cc): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2210cc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2210d0): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x2210d0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x2210d6): { /* mov al, 1 */ tick(s,UINT32_C(0x2210d6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2210d8): { /* jmp 0x221430 */ tick(s,UINT32_C(0x2210d8),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x2210db): { /* nop  */ tick(s,UINT32_C(0x2210db),1);  }
case UINT32_C(0x2210dc): { /* cmp byte ptr es:[0x1782], 2 */ tick(s,UINT32_C(0x2210dc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2210e2): { /* jne 0x22110c */ tick(s,UINT32_C(0x2210e2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22110c))&65535u));return;} }
case UINT32_C(0x2210e4): { /* mov es, word ptr [0x6ba2] */ tick(s,UINT32_C(0x2210e4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ba2))&65535u)),16)); }
case UINT32_C(0x2210e8): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x2210e8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2210ee): { /* je 0x22110c */ tick(s,UINT32_C(0x2210ee),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22110c))&65535u));return;} }
case UINT32_C(0x2210f0): { /* mov es, word ptr [0x6ba4] */ tick(s,UINT32_C(0x2210f0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ba4))&65535u)),16)); }
case UINT32_C(0x2210f4): { /* cmp byte ptr es:[0x341f], 0 */ tick(s,UINT32_C(0x2210f4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341f))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2210fa): { /* jne 0x22110c */ tick(s,UINT32_C(0x2210fa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22110c))&65535u));return;} }
case UINT32_C(0x2210fc): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2210fc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221100): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x221100),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221106): { /* mov al, 1 */ tick(s,UINT32_C(0x221106),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221108): { /* jmp 0x221430 */ tick(s,UINT32_C(0x221108),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x22110b): { /* nop  */ tick(s,UINT32_C(0x22110b),1);  }
case UINT32_C(0x22110c): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x22110c),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x22110f): { /* cmp byte ptr es:[bx + 6], 0x1e */ tick(s,UINT32_C(0x22110f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x221114): { /* jne 0x221160 */ tick(s,UINT32_C(0x221114),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221160))&65535u));return;} }
case UINT32_C(0x221116): { /* mov es, word ptr [0x6ba6] */ tick(s,UINT32_C(0x221116),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ba6))&65535u)),16)); }
case UINT32_C(0x22111a): { /* cmp byte ptr es:[0x340d], 0 */ tick(s,UINT32_C(0x22111a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x340d))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221120): { /* jne 0x22112a */ tick(s,UINT32_C(0x221120),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22112a))&65535u));return;} }
case UINT32_C(0x221122): { /* mov al, 1 */ tick(s,UINT32_C(0x221122),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221124): { /* jmp 0x221430 */ tick(s,UINT32_C(0x221124),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x221127): { /* jmp 0x221160 */ if(rd(s,UINT32_C(0x221127),16)==0x9090){record_tick(s,UINT32_C(0x221127));record_tick(s,UINT32_C(0x221128));s->ip=UINT32_C(0x221129);return;}tick(s,UINT32_C(0x221127),2); s->ip=(sb(s,CS)+((UINT32_C(0x221160))&65535u));return; }
case UINT32_C(0x221129): { /* nop  */ tick(s,UINT32_C(0x221129),1);  }
case UINT32_C(0x22112a): { /* cmp byte ptr es:[0x340d], 1 */ tick(s,UINT32_C(0x22112a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x340d))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x221130): { /* je 0x22113e */ tick(s,UINT32_C(0x221130),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22113e))&65535u));return;} }
case UINT32_C(0x221132): { /* mov es, word ptr [0x6ba2] */ tick(s,UINT32_C(0x221132),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ba2))&65535u)),16)); }
case UINT32_C(0x221136): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x221136),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22113c): { /* jne 0x221150 */ tick(s,UINT32_C(0x22113c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221150))&65535u));return;} }
case UINT32_C(0x22113e): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x22113e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221142): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x221142),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221148): { /* mov al, 1 */ tick(s,UINT32_C(0x221148),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22114a): { /* jmp 0x221430 */ tick(s,UINT32_C(0x22114a),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x22114d): { /* jmp 0x221160 */ if(rd(s,UINT32_C(0x22114d),16)==0x9090){record_tick(s,UINT32_C(0x22114d));record_tick(s,UINT32_C(0x22114e));s->ip=UINT32_C(0x22114f);return;}tick(s,UINT32_C(0x22114d),2); s->ip=(sb(s,CS)+((UINT32_C(0x221160))&65535u));return; }
case UINT32_C(0x22114f): { /* nop  */ tick(s,UINT32_C(0x22114f),1);  }
case UINT32_C(0x221150): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221150),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221154): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x221154),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x22115a): { /* mov al, 1 */ tick(s,UINT32_C(0x22115a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22115c): { /* jmp 0x221430 */ tick(s,UINT32_C(0x22115c),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x22115f): { /* nop  */ tick(s,UINT32_C(0x22115f),1);  }
case UINT32_C(0x221160): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x221160),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221163): { /* cmp byte ptr es:[bx + 6], 0 */ tick(s,UINT32_C(0x221163),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221168): { /* jne 0x221197 */ tick(s,UINT32_C(0x221168),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221197))&65535u));return;} }
case UINT32_C(0x22116a): { /* cmp byte ptr es:[bx + 0x14], 4 */ tick(s,UINT32_C(0x22116a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x22116f): { /* ja 0x221197 */ tick(s,UINT32_C(0x22116f),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x221197))&65535u));return;} }
case UINT32_C(0x221171): { /* cmp byte ptr es:[bx + 0x14], 1 */ tick(s,UINT32_C(0x221171),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x221176): { /* je 0x221197 */ tick(s,UINT32_C(0x221176),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221197))&65535u));return;} }
case UINT32_C(0x221178): { /* cmp byte ptr es:[bx + 0x14], 2 */ tick(s,UINT32_C(0x221178),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x22117d): { /* je 0x221197 */ tick(s,UINT32_C(0x22117d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221197))&65535u));return;} }
case UINT32_C(0x22117f): { /* cmp byte ptr es:[bx + 0x14], 4 */ tick(s,UINT32_C(0x22117f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x221184): { /* ja 0x2211ae */ tick(s,UINT32_C(0x221184),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2211ae))&65535u));return;} }
case UINT32_C(0x221186): { /* mov es, word ptr [0x6b6a] */ tick(s,UINT32_C(0x221186),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6a))&65535u)),16)); }
case UINT32_C(0x22118a): { /* mov ax, word ptr es:[0xad6] */ tick(s,UINT32_C(0x22118a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22118e): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x22118e),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x221191): { /* cmp word ptr es:[bx + 0x16], ax */ tick(s,UINT32_C(0x221191),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x221195): { /* je 0x2211ae */ tick(s,UINT32_C(0x221195),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2211ae))&65535u));return;} }
case UINT32_C(0x221197): { /* cmp byte ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x221197),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22119c): { /* je 0x2211ae */ tick(s,UINT32_C(0x22119c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2211ae))&65535u));return;} }
case UINT32_C(0x22119e): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x22119e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2211a2): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x2211a2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x2211a8): { /* mov al, 1 */ tick(s,UINT32_C(0x2211a8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2211aa): { /* jmp 0x221430 */ tick(s,UINT32_C(0x2211aa),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x2211ad): { /* nop  */ tick(s,UINT32_C(0x2211ad),1);  }
case UINT32_C(0x2211ae): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x2211ae),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2211b2): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x2211b2),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2211b6): { /* mov es, word ptr [0x6b6c] */ tick(s,UINT32_C(0x2211b6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6c))&65535u)),16)); }
case UINT32_C(0x2211ba): { /* sub ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x2211ba),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2211bf): { /* sbb dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x2211bf),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2211c4): { /* sub ax, 2 */ tick(s,UINT32_C(0x2211c4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2211c7): { /* sbb dx, 0 */ tick(s,UINT32_C(0x2211c7),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2211ca): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2211ca),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2211cd): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x2211cd),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2211d0): { /* cmp dx, -1 */ tick(s,UINT32_C(0x2211d0),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x2211d3): { /* jl 0x2211f0 */ tick(s,UINT32_C(0x2211d3),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2211f0))&65535u));return;} }
case UINT32_C(0x2211d5): { /* jg 0x2211dc */ tick(s,UINT32_C(0x2211d5),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2211dc))&65535u));return;} }
case UINT32_C(0x2211d7): { /* cmp ax, 0xff80 */ tick(s,UINT32_C(0x2211d7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xff80),v=alu(s,2,a,b,16); }
case UINT32_C(0x2211da): { /* jb 0x2211f0 */ tick(s,UINT32_C(0x2211da),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2211f0))&65535u));return;} }
case UINT32_C(0x2211dc): { /* or dx, dx */ tick(s,UINT32_C(0x2211dc),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2211de): { /* jg 0x2211f0 */ tick(s,UINT32_C(0x2211de),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2211f0))&65535u));return;} }
case UINT32_C(0x2211e0): { /* jl 0x2211e7 */ tick(s,UINT32_C(0x2211e0),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2211e7))&65535u));return;} }
case UINT32_C(0x2211e2): { /* cmp ax, 0x7f */ tick(s,UINT32_C(0x2211e2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x2211e5): { /* ja 0x2211f0 */ tick(s,UINT32_C(0x2211e5),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2211f0))&65535u));return;} }
case UINT32_C(0x2211e7): { /* or dx, ax */ tick(s,UINT32_C(0x2211e7),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2211e9): { /* je 0x2211f0 */ tick(s,UINT32_C(0x2211e9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2211f0))&65535u));return;} }
case UINT32_C(0x2211eb): { /* mov al, 1 */ tick(s,UINT32_C(0x2211eb),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2211ed): { /* jmp 0x221430 */ tick(s,UINT32_C(0x2211ed),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x2211f0): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x2211f0),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2211f4): { /* jl 0x22120d */ tick(s,UINT32_C(0x2211f4),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x22120d))&65535u));return;} }
case UINT32_C(0x2211f6): { /* jg 0x2211fe */ tick(s,UINT32_C(0x2211f6),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2211fe))&65535u));return;} }
case UINT32_C(0x2211f8): { /* cmp word ptr [bp - 4], 0x7f */ tick(s,UINT32_C(0x2211f8),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x2211fc): { /* jbe 0x22120d */ tick(s,UINT32_C(0x2211fc),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x22120d))&65535u));return;} }
case UINT32_C(0x2211fe): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x2211fe),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x221202): { /* jl 0x22123e */ tick(s,UINT32_C(0x221202),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x22123e))&65535u));return;} }
case UINT32_C(0x221204): { /* jg 0x22120d */ tick(s,UINT32_C(0x221204),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x22120d))&65535u));return;} }
case UINT32_C(0x221206): { /* cmp word ptr [bp - 4], 0x7fff */ tick(s,UINT32_C(0x221206),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x22120b): { /* jbe 0x22123e */ tick(s,UINT32_C(0x22120b),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x22123e))&65535u));return;} }
case UINT32_C(0x22120d): { /* cmp word ptr [bp - 2], -1 */ tick(s,UINT32_C(0x22120d),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x221211): { /* jg 0x22122a */ tick(s,UINT32_C(0x221211),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x22122a))&65535u));return;} }
case UINT32_C(0x221213): { /* jl 0x22121b */ tick(s,UINT32_C(0x221213),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x22121b))&65535u));return;} }
case UINT32_C(0x221215): { /* cmp word ptr [bp - 4], -0x80 */ tick(s,UINT32_C(0x221215),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffff80),v=alu(s,2,a,b,16); }
case UINT32_C(0x221219): { /* jae 0x22122a */ tick(s,UINT32_C(0x221219),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x22122a))&65535u));return;} }
case UINT32_C(0x22121b): { /* cmp word ptr [bp - 2], -1 */ tick(s,UINT32_C(0x22121b),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x22121f): { /* jg 0x22123e */ tick(s,UINT32_C(0x22121f),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x22123e))&65535u));return;} }
case UINT32_C(0x221221): { /* jl 0x22122a */ tick(s,UINT32_C(0x221221),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x22122a))&65535u));return;} }
case UINT32_C(0x221223): { /* cmp word ptr [bp - 4], 0x8000 */ tick(s,UINT32_C(0x221223),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x221228): { /* jae 0x22123e */ tick(s,UINT32_C(0x221228),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x22123e))&65535u));return;} }
case UINT32_C(0x22122a): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x22122a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22122d): { /* or ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x22122d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221230): { /* je 0x22123e */ tick(s,UINT32_C(0x221230),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22123e))&65535u));return;} }
case UINT32_C(0x221232): { /* mov es, word ptr [0x6ba2] */ tick(s,UINT32_C(0x221232),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ba2))&65535u)),16)); }
case UINT32_C(0x221236): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x221236),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22123c): { /* jne 0x22124e */ tick(s,UINT32_C(0x22123c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22124e))&65535u));return;} }
case UINT32_C(0x22123e): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x22123e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221242): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x221242),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221248): { /* mov al, 1 */ tick(s,UINT32_C(0x221248),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22124a): { /* jmp 0x221430 */ tick(s,UINT32_C(0x22124a),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x22124d): { /* nop  */ tick(s,UINT32_C(0x22124d),1);  }
case UINT32_C(0x22124e): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x22124e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221252): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x221252),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221258): { /* mov al, 1 */ tick(s,UINT32_C(0x221258),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22125a): { /* jmp 0x221430 */ tick(s,UINT32_C(0x22125a),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x22125d): { /* nop  */ tick(s,UINT32_C(0x22125d),1);  }
case UINT32_C(0x22125e): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x22125e),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221261): { /* cmp byte ptr es:[bx], 2 */ tick(s,UINT32_C(0x221261),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x221265): { /* je 0x22126c */ tick(s,UINT32_C(0x221265),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22126c))&65535u));return;} }
case UINT32_C(0x221267): { /* sub al, al */ tick(s,UINT32_C(0x221267),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221269): { /* jmp 0x221430 */ tick(s,UINT32_C(0x221269),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x22126c): { /* mov es, word ptr [0x6b8e] */ tick(s,UINT32_C(0x22126c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b8e))&65535u)),16)); }
case UINT32_C(0x221270): { /* cmp byte ptr es:[0x1782], 1 */ tick(s,UINT32_C(0x221270),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x221276): { /* je 0x221284 */ tick(s,UINT32_C(0x221276),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221284))&65535u));return;} }
case UINT32_C(0x221278): { /* mov es, word ptr [0x6ba2] */ tick(s,UINT32_C(0x221278),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ba2))&65535u)),16)); }
case UINT32_C(0x22127c): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x22127c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221282): { /* jne 0x221294 */ tick(s,UINT32_C(0x221282),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221294))&65535u));return;} }
case UINT32_C(0x221284): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221284),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221288): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x221288),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x22128e): { /* mov al, 1 */ tick(s,UINT32_C(0x22128e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221290): { /* jmp 0x221430 */ tick(s,UINT32_C(0x221290),3); s->ip=(sb(s,CS)+((UINT32_C(0x221430))&65535u));return; }
case UINT32_C(0x221293): { /* nop  */ tick(s,UINT32_C(0x221293),1);  }
case UINT32_C(0x221294): { /* mov es, word ptr [0x6b8e] */ tick(s,UINT32_C(0x221294),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b8e))&65535u)),16)); }
case UINT32_C(0x221298): { /* cmp byte ptr es:[0x1782], 2 */ tick(s,UINT32_C(0x221298),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x22129e): { /* jne 0x2212b0 */ tick(s,UINT32_C(0x22129e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2212b0))&65535u));return;} }
case UINT32_C(0x2212a0): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2212a0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2212a4): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x2212a4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x2212aa): { /* mov al, 1 */ tick(s,UINT32_C(0x2212aa),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2212ac): { /* pop ds */ tick(s,UINT32_C(0x2212ac),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2212ad): { /* leave  */ tick(s,UINT32_C(0x2212ad),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2212ae): { /* retf  */ tick(s,UINT32_C(0x2212ae),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2212af): { /* nop  */ tick(s,UINT32_C(0x2212af),1);  }
case UINT32_C(0x2212b0): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x2212b0),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x2212b3): { /* cmp byte ptr es:[bx + 6], 0 */ tick(s,UINT32_C(0x2212b3),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2212b8): { /* jne 0x2212e7 */ tick(s,UINT32_C(0x2212b8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2212e7))&65535u));return;} }
case UINT32_C(0x2212ba): { /* cmp byte ptr es:[bx + 0x14], 4 */ tick(s,UINT32_C(0x2212ba),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x2212bf): { /* ja 0x2212e7 */ tick(s,UINT32_C(0x2212bf),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2212e7))&65535u));return;} }
case UINT32_C(0x2212c1): { /* cmp byte ptr es:[bx + 0x14], 1 */ tick(s,UINT32_C(0x2212c1),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2212c6): { /* je 0x2212e7 */ tick(s,UINT32_C(0x2212c6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2212e7))&65535u));return;} }
case UINT32_C(0x2212c8): { /* cmp byte ptr es:[bx + 0x14], 2 */ tick(s,UINT32_C(0x2212c8),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2212cd): { /* je 0x2212e7 */ tick(s,UINT32_C(0x2212cd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2212e7))&65535u));return;} }
case UINT32_C(0x2212cf): { /* cmp byte ptr es:[bx + 0x14], 4 */ tick(s,UINT32_C(0x2212cf),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x2212d4): { /* ja 0x2212fe */ tick(s,UINT32_C(0x2212d4),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2212fe))&65535u));return;} }
case UINT32_C(0x2212d6): { /* mov es, word ptr [0x6b6a] */ tick(s,UINT32_C(0x2212d6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6a))&65535u)),16)); }
case UINT32_C(0x2212da): { /* mov ax, word ptr es:[0xad6] */ tick(s,UINT32_C(0x2212da),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2212de): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x2212de),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x2212e1): { /* cmp word ptr es:[bx + 0x16], ax */ tick(s,UINT32_C(0x2212e1),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2212e5): { /* je 0x2212fe */ tick(s,UINT32_C(0x2212e5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2212fe))&65535u));return;} }
case UINT32_C(0x2212e7): { /* cmp byte ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x2212e7),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2212ec): { /* je 0x2212fe */ tick(s,UINT32_C(0x2212ec),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2212fe))&65535u));return;} }
case UINT32_C(0x2212ee): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2212ee),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2212f2): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x2212f2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x2212f8): { /* mov al, 1 */ tick(s,UINT32_C(0x2212f8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2212fa): { /* pop ds */ tick(s,UINT32_C(0x2212fa),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2212fb): { /* leave  */ tick(s,UINT32_C(0x2212fb),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2212fc): { /* retf  */ tick(s,UINT32_C(0x2212fc),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2212fd): { /* nop  */ tick(s,UINT32_C(0x2212fd),1);  }
case UINT32_C(0x2212fe): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x2212fe),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221302): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x221302),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221306): { /* mov es, word ptr [0x6b6c] */ tick(s,UINT32_C(0x221306),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6c))&65535u)),16)); }
case UINT32_C(0x22130a): { /* sub ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x22130a),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22130f): { /* sbb dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x22130f),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221314): { /* sub ax, 2 */ tick(s,UINT32_C(0x221314),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221317): { /* sbb dx, 0 */ tick(s,UINT32_C(0x221317),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22131a): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x22131a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22131d): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x22131d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221320): { /* or dx, dx */ tick(s,UINT32_C(0x221320),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221322): { /* jg 0x221337 */ tick(s,UINT32_C(0x221322),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x221337))&65535u));return;} }
case UINT32_C(0x221324): { /* jl 0x22132b */ tick(s,UINT32_C(0x221324),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x22132b))&65535u));return;} }
case UINT32_C(0x221326): { /* cmp ax, 0x7fff */ tick(s,UINT32_C(0x221326),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x221329): { /* ja 0x221337 */ tick(s,UINT32_C(0x221329),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x221337))&65535u));return;} }
case UINT32_C(0x22132b): { /* cmp dx, -1 */ tick(s,UINT32_C(0x22132b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x22132e): { /* jg 0x221343 */ tick(s,UINT32_C(0x22132e),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x221343))&65535u));return;} }
case UINT32_C(0x221330): { /* jl 0x221337 */ tick(s,UINT32_C(0x221330),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x221337))&65535u));return;} }
case UINT32_C(0x221332): { /* cmp ax, 0x8000 */ tick(s,UINT32_C(0x221332),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x221335): { /* jae 0x221343 */ tick(s,UINT32_C(0x221335),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x221343))&65535u));return;} }
case UINT32_C(0x221337): { /* mov es, word ptr [0x6ba2] */ tick(s,UINT32_C(0x221337),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ba2))&65535u)),16)); }
case UINT32_C(0x22133b): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x22133b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221341): { /* jne 0x221352 */ tick(s,UINT32_C(0x221341),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221352))&65535u));return;} }
case UINT32_C(0x221343): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221343),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221347): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x221347),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x22134d): { /* mov al, 1 */ tick(s,UINT32_C(0x22134d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22134f): { /* pop ds */ tick(s,UINT32_C(0x22134f),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x221350): { /* leave  */ tick(s,UINT32_C(0x221350),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221351): { /* retf  */ tick(s,UINT32_C(0x221351),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x221352): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221352),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221356): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x221356),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x22135c): { /* mov al, 1 */ tick(s,UINT32_C(0x22135c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22135e): { /* pop ds */ tick(s,UINT32_C(0x22135e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x22135f): { /* leave  */ tick(s,UINT32_C(0x22135f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221360): { /* retf  */ tick(s,UINT32_C(0x221360),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x221361): { /* jmp 0x22142a */ tick(s,UINT32_C(0x221361),3); s->ip=(sb(s,CS)+((UINT32_C(0x22142a))&65535u));return; }
case UINT32_C(0x221364): { /* nop  */ tick(s,UINT32_C(0x221364),1);  }
case UINT32_C(0x221365): { /* nop  */ tick(s,UINT32_C(0x221365),1);  }
case UINT32_C(0x221366): { /* cmp ax, 0x58 */ tick(s,UINT32_C(0x221366),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x58),v=alu(s,2,a,b,16); }
case UINT32_C(0x221369): { /* jbe 0x22136e */ tick(s,UINT32_C(0x221369),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x22136e))&65535u));return;} }
case UINT32_C(0x22136b): { /* jmp 0x22142a */ tick(s,UINT32_C(0x22136b),3); s->ip=(sb(s,CS)+((UINT32_C(0x22142a))&65535u));return; }
case UINT32_C(0x22136e): { /* shl ax, 1 */ tick(s,UINT32_C(0x22136e),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221370): { /* xchg bx, ax */ tick(s,UINT32_C(0x221370),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221371): { /* jmp word ptr cs:[bx + 0x1378] */ tick(s,UINT32_C(0x221371),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x1378) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x221376): { /* nop  */ tick(s,UINT32_C(0x221376),1);  }
case UINT32_C(0x221377): { /* nop  */ tick(s,UINT32_C(0x221377),1);  }
case UINT32_C(0x221378): { /* in al, dx */ tick(s,UINT32_C(0x221378),1); fail(s,"unsupported in"); }
case UINT32_C(0x221379): { /* or sp, bp */ tick(s,UINT32_C(0x221379),2); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22137b): { /* or word ptr [0x60a], ax */ tick(s,UINT32_C(0x22137b),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x60a))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x60a))&65535u)),v,16); }
case UINT32_C(0x22137f): { /* or bl, byte ptr [bp + si] */ tick(s,UINT32_C(0x22137f),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221381): { /* or bl, byte ptr [bp + si] */ tick(s,UINT32_C(0x221381),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221383): { /* or ch, byte ptr [0x2e0a] */ tick(s,UINT32_C(0x221383),4); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x2e0a))&65535u)),8),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x221387): { /* or ch, byte ptr [bp + si + 0xa] */ tick(s,UINT32_C(0x221387),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x22138a): { /* test byte ptr [bp + si], cl */ tick(s,UINT32_C(0x22138a),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x22138c): { /* sahf  */ tick(s,UINT32_C(0x22138c),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x22138d): { /* or dl, byte ptr [bp + si] */ tick(s,UINT32_C(0x22138d),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22138f): { /* or ax, 0xd12 */ tick(s,UINT32_C(0x22138f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd12),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221392): { /* xor al, 0xd */ tick(s,UINT32_C(0x221392),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221394): { /* or byte ptr [di], 0x94 */ tick(s,UINT32_C(0x221394),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x94),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x221397): { /* or ax, 0x1078 */ tick(s,UINT32_C(0x221397),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1078),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22139a): { /* or byte ptr [di], 0x80 */ tick(s,UINT32_C(0x22139a),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x22139d): { /* or ax, 0x9ec */ tick(s,UINT32_C(0x22139d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9ec),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2213a0): { /* or byte ptr [di], 0x80 */ tick(s,UINT32_C(0x2213a0),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2213a3): { /* or ax, 0x9ec */ tick(s,UINT32_C(0x2213a3),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9ec),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2213a6): { /* jbe 0x2213b6 */ tick(s,UINT32_C(0x2213a6),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2213b6))&65535u));return;} }
case UINT32_C(0x2213a8): { /* jbe 0x2213b8 */ tick(s,UINT32_C(0x2213a8),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2213b8))&65535u));return;} }
case UINT32_C(0x2213aa): { /* nop  */ tick(s,UINT32_C(0x2213aa),1);  }
case UINT32_C(0x2213ab): { /* push cs */ tick(s,UINT32_C(0x2213ab),1); push(s,s->seg[1],16); }
case UINT32_C(0x2213ac): { /* movsb byte ptr es:[di], byte ptr [si] */ tick(s,UINT32_C(0x2213ac),1); stringop(s,0,8,0,3,16); }
case UINT32_C(0x2213ad): { /* push cs */ tick(s,UINT32_C(0x2213ad),1); push(s,s->seg[1],16); }
case UINT32_C(0x2213ae): { /* pop ax */ tick(s,UINT32_C(0x2213ae),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2213af): { /* push cs */ tick(s,UINT32_C(0x2213af),1); push(s,s->seg[1],16); }
case UINT32_C(0x2213b0): { /* jbe 0x2213c0 */ tick(s,UINT32_C(0x2213b0),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2213c0))&65535u));return;} }
case UINT32_C(0x2213b2): { /* in al, dx */ tick(s,UINT32_C(0x2213b2),1); fail(s,"unsupported in"); }
case UINT32_C(0x2213b3): { /* or word ptr [bx + si - 0x41f3], ax */ tick(s,UINT32_C(0x2213b3),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffbe0d) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffbe0d) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x2213b7);return;
case UINT32_C(0x2213b6): { /* mov si, 0x40e */ tick(s,UINT32_C(0x2213b6),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x40e)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2213b9);return;
case UINT32_C(0x2213b7): { /* push cs */ tick(s,UINT32_C(0x2213b7),1); push(s,s->seg[1],16); }
case UINT32_C(0x2213b8): { /* add al, 0xf */ tick(s,UINT32_C(0x2213b8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2213ba): { /* add al, 0xf */ tick(s,UINT32_C(0x2213ba),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2213bc): { /* or byte ptr [di], 0xf4 */ tick(s,UINT32_C(0x2213bc),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xf4),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2213bf): { /* or ax, 0xd80 */ tick(s,UINT32_C(0x2213bf),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd80),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2213c2);return;
case UINT32_C(0x2213c0): { /* or byte ptr [di], 0x80 */ tick(s,UINT32_C(0x2213c0),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x2213c3);return;
case UINT32_C(0x2213c2): { /* or byte ptr [di], 0x48 */ tick(s,UINT32_C(0x2213c2),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x48),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x2213c5);return;
case UINT32_C(0x2213c3): { /* or ax, 0xf48 */ tick(s,UINT32_C(0x2213c3),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf48),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2213c6);return;
case UINT32_C(0x2213c5): { /* cmovs cx, word ptr [bx] */ tick(s,UINT32_C(0x2213c5),3); if((s->flags&SF)){s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0);} }
s->ip=UINT32_C(0x2213c8);return;
case UINT32_C(0x2213c6): { /* dec ax */ tick(s,UINT32_C(0x2213c6),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2213c7): { /* jl 0x21c1da */ tick(s,UINT32_C(0x2213c7),4); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x21c1da))&65535u));return;} }
s->ip=UINT32_C(0x2213cb);return;
case UINT32_C(0x2213c8): { /* mov word ptr [bx], cs */ tick(s,UINT32_C(0x2213c8),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[1],16); }
case UINT32_C(0x2213ca): { /* scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x2213ca),1); stringop(s,4,8,0,3,16); }
case UINT32_C(0x2213cb): { /* bswap ax */ tick(s,UINT32_C(0x2213cb),2); uint32_t v=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((v>>24)|((v>>8)&0xff00)|((v<<8)&0xff0000)|(v<<24)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2213cd): { /* pminsw mm1, qword ptr [bx] */ tick(s,UINT32_C(0x2213cd),3); fail(s,"unsupported pminsw"); }
case UINT32_C(0x2213d0): { /* add al, 0x10 */ tick(s,UINT32_C(0x2213d0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2213d2): { /* add al, 0x10 */ tick(s,UINT32_C(0x2213d2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2213d4): { /* pop si */ tick(s,UINT32_C(0x2213d4),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2213d5): { /* adc ch, ah */ tick(s,UINT32_C(0x2213d5),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,1,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2213d7): { /* or word ptr [bx + si + 0xf], cx */ tick(s,UINT32_C(0x2213d7),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xf) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xf) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x2213da): { /* in al, dx */ tick(s,UINT32_C(0x2213da),1); fail(s,"unsupported in"); }
case UINT32_C(0x2213db): { /* or word ptr [bx + si - 0x19f3], ax */ tick(s,UINT32_C(0x2213db),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffe60d) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffe60d) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x2213df): { /* push cs */ tick(s,UINT32_C(0x2213df),1); push(s,s->seg[1],16); }
case UINT32_C(0x2213e0): { /* push 0xf */ tick(s,UINT32_C(0x2213e0),2); push(s,UINT32_C(0xf),16); }
case UINT32_C(0x2213e2): { /* dec ax */ tick(s,UINT32_C(0x2213e2),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2213e3): { /* paddsb mm1, qword ptr [bx + di] */ tick(s,UINT32_C(0x2213e3),3); fail(s,"unsupported paddsb"); }
case UINT32_C(0x2213e6): { /* or byte ptr [di], 0x20 */ tick(s,UINT32_C(0x2213e6),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2213e9): { /* or al, 0x3a */ tick(s,UINT32_C(0x2213e9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3a),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2213eb): { /* or al, 0x12 */ tick(s,UINT32_C(0x2213eb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x12),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2213ed): { /* or ax, 0xd80 */ tick(s,UINT32_C(0x2213ed),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd80),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2213f0): { /* adc cl, byte ptr [di] */ tick(s,UINT32_C(0x2213f0),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,1,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2213f2): { /* mov ax, 0x2a0a */ tick(s,UINT32_C(0x2213f2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2a0a)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2213f5): { /* adc al, 0x80 */ tick(s,UINT32_C(0x2213f5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,1,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2213f7): { /* or ax, 0xb70 */ tick(s,UINT32_C(0x2213f7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xb70),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2213fa): { /* push si */ tick(s,UINT32_C(0x2213fa),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2213fb): { /* or di, word ptr [si] */ tick(s,UINT32_C(0x2213fb),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2213fd): { /* or sp, word ptr [bp + si] */ tick(s,UINT32_C(0x2213fd),2); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,5,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2213ff): { /* or bp, si */ tick(s,UINT32_C(0x2213ff),2); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221401): { /* or bh, byte ptr [bx + si + 0x80a] */ tick(s,UINT32_C(0x221401),4); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x80a) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x221405): { /* or cx, word ptr [bp + si + 0x540b] */ tick(s,UINT32_C(0x221405),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x540b) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221409): { /* or al, 0x76 */ tick(s,UINT32_C(0x221409),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x76),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22140b): { /* or al, 6 */ tick(s,UINT32_C(0x22140b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22140d): { /* or al, 0xa4 */ tick(s,UINT32_C(0x22140d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa4),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22140f): { /* or di, word ptr [bp - 0x67f5] */ tick(s,UINT32_C(0x22140f),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffff980b) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221413): { /* or al, 0x80 */ tick(s,UINT32_C(0x221413),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221415): { /* or ax, 0xe76 */ tick(s,UINT32_C(0x221415),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe76),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x221418);return;
case UINT32_C(0x22142a): { /* sub al, al */ tick(s,UINT32_C(0x22142a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22142c): { /* pop ds */ tick(s,UINT32_C(0x22142c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x22142d): { /* leave  */ tick(s,UINT32_C(0x22142d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22142e): { /* retf  */ tick(s,UINT32_C(0x22142e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x22142f): { /* nop  */ tick(s,UINT32_C(0x22142f),1);  }
case UINT32_C(0x221430): { /* pop ds */ tick(s,UINT32_C(0x221430),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x221431): { /* leave  */ tick(s,UINT32_C(0x221431),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221432): { /* retf  */ tick(s,UINT32_C(0x221432),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x221433): { /* nop  */ tick(s,UINT32_C(0x221433),1);  }
case UINT32_C(0x221434): { /* enter 0x10, 0 */ tick(s,UINT32_C(0x221434),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-16); }
case UINT32_C(0x221438): { /* push di */ tick(s,UINT32_C(0x221438),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221439): { /* push si */ tick(s,UINT32_C(0x221439),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22143a): { /* push ds */ tick(s,UINT32_C(0x22143a),1); push(s,s->seg[3],16); }
case UINT32_C(0x22143b): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x22143b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22143e): { /* mov ds, ax */ tick(s,UINT32_C(0x22143e),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x221440): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x221440),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221443): { /* cmp byte ptr es:[bx], 2 */ tick(s,UINT32_C(0x221443),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x221447): { /* jne 0x22145c */ tick(s,UINT32_C(0x221447),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22145c))&65535u));return;} }
case UINT32_C(0x221449): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x221449),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x22144c): { /* test byte ptr es:[bx], 0x80 */ tick(s,UINT32_C(0x22144c),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x221450): { /* jne 0x22145a */ tick(s,UINT32_C(0x221450),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22145a))&65535u));return;} }
case UINT32_C(0x221452): { /* sub ax, ax */ tick(s,UINT32_C(0x221452),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221454): { /* pop ds */ tick(s,UINT32_C(0x221454),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x221455): { /* pop si */ tick(s,UINT32_C(0x221455),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221456): { /* pop di */ tick(s,UINT32_C(0x221456),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221457): { /* leave  */ tick(s,UINT32_C(0x221457),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221458): { /* retf  */ tick(s,UINT32_C(0x221458),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x221459): { /* nop  */ tick(s,UINT32_C(0x221459),1);  }
case UINT32_C(0x22145a): { /* jmp 0x221484 */ if(rd(s,UINT32_C(0x22145a),16)==0x9090){record_tick(s,UINT32_C(0x22145a));record_tick(s,UINT32_C(0x22145b));s->ip=UINT32_C(0x22145c);return;}tick(s,UINT32_C(0x22145a),2); s->ip=(sb(s,CS)+((UINT32_C(0x221484))&65535u));return; }
case UINT32_C(0x22145c): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x22145c),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x221460): { /* jne 0x221474 */ tick(s,UINT32_C(0x221460),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221474))&65535u));return;} }
case UINT32_C(0x221462): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x221462),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221465): { /* test byte ptr es:[bx], 0x40 */ tick(s,UINT32_C(0x221465),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x221469): { /* jne 0x221472 */ tick(s,UINT32_C(0x221469),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221472))&65535u));return;} }
case UINT32_C(0x22146b): { /* sub ax, ax */ tick(s,UINT32_C(0x22146b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22146d): { /* pop ds */ tick(s,UINT32_C(0x22146d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x22146e): { /* pop si */ tick(s,UINT32_C(0x22146e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22146f): { /* pop di */ tick(s,UINT32_C(0x22146f),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221470): { /* leave  */ tick(s,UINT32_C(0x221470),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221471): { /* retf  */ tick(s,UINT32_C(0x221471),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x221472): { /* jmp 0x221484 */ if(rd(s,UINT32_C(0x221472),16)==0x9090){record_tick(s,UINT32_C(0x221472));record_tick(s,UINT32_C(0x221473));s->ip=UINT32_C(0x221474);return;}tick(s,UINT32_C(0x221472),2); s->ip=(sb(s,CS)+((UINT32_C(0x221484))&65535u));return; }
case UINT32_C(0x221474): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x221474),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221477): { /* test byte ptr es:[bx], 0xc0 */ tick(s,UINT32_C(0x221477),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x22147b): { /* je 0x221484 */ tick(s,UINT32_C(0x22147b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221484))&65535u));return;} }
case UINT32_C(0x22147d): { /* sub ax, ax */ tick(s,UINT32_C(0x22147d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22147f): { /* pop ds */ tick(s,UINT32_C(0x22147f),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x221480): { /* pop si */ tick(s,UINT32_C(0x221480),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221481): { /* pop di */ tick(s,UINT32_C(0x221481),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221482): { /* leave  */ tick(s,UINT32_C(0x221482),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221483): { /* retf  */ tick(s,UINT32_C(0x221483),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x221484): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x221484),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221487): { /* and ax, 0x3f */ tick(s,UINT32_C(0x221487),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3f),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22148a): { /* jmp 0x2227a0 */ tick(s,UINT32_C(0x22148a),3); s->ip=(sb(s,CS)+((UINT32_C(0x2227a0))&65535u));return; }
case UINT32_C(0x22148d): { /* nop  */ tick(s,UINT32_C(0x22148d),1);  }
case UINT32_C(0x22148e): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x22148e),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221491): { /* cmp word ptr es:[bx + 2], 8 */ tick(s,UINT32_C(0x221491),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x221496): { /* jb 0x2214b4 */ tick(s,UINT32_C(0x221496),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2214b4))&65535u));return;} }
case UINT32_C(0x221498): { /* cmp word ptr es:[bx + 2], 0xf */ tick(s,UINT32_C(0x221498),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x22149d): { /* ja 0x2214b4 */ tick(s,UINT32_C(0x22149d),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2214b4))&65535u));return;} }
case UINT32_C(0x22149f): { /* mov byte ptr es:[bx + 1], 2 */ tick(s,UINT32_C(0x22149f),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x2214a4): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2214a4),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2214a7): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x2214a7),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2214ab): { /* and ax, 2 */ tick(s,UINT32_C(0x2214ab),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2214ae): { /* pop ds */ tick(s,UINT32_C(0x2214ae),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2214af): { /* pop si */ tick(s,UINT32_C(0x2214af),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2214b0): { /* pop di */ tick(s,UINT32_C(0x2214b0),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2214b1): { /* leave  */ tick(s,UINT32_C(0x2214b1),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2214b2): { /* retf  */ tick(s,UINT32_C(0x2214b2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2214b3): { /* nop  */ tick(s,UINT32_C(0x2214b3),1);  }
case UINT32_C(0x2214b4): { /* cmp word ptr es:[bx + 2], 7 */ tick(s,UINT32_C(0x2214b4),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x2214b9): { /* ja 0x2214d0 */ tick(s,UINT32_C(0x2214b9),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2214d0))&65535u));return;} }
case UINT32_C(0x2214bb): { /* mov byte ptr es:[bx + 1], 1 */ tick(s,UINT32_C(0x2214bb),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2214c0): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2214c0),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2214c3): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x2214c3),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2214c7): { /* and ax, 1 */ tick(s,UINT32_C(0x2214c7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2214ca): { /* pop ds */ tick(s,UINT32_C(0x2214ca),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2214cb): { /* pop si */ tick(s,UINT32_C(0x2214cb),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2214cc): { /* pop di */ tick(s,UINT32_C(0x2214cc),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2214cd): { /* leave  */ tick(s,UINT32_C(0x2214cd),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2214ce): { /* retf  */ tick(s,UINT32_C(0x2214ce),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2214cf): { /* nop  */ tick(s,UINT32_C(0x2214cf),1);  }
case UINT32_C(0x2214d0): { /* sub ax, ax */ tick(s,UINT32_C(0x2214d0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2214d2): { /* jmp 0x2227c6 */ tick(s,UINT32_C(0x2214d2),3); s->ip=(sb(s,CS)+((UINT32_C(0x2227c6))&65535u));return; }
case UINT32_C(0x2214d5): { /* nop  */ tick(s,UINT32_C(0x2214d5),1);  }
case UINT32_C(0x2214d6): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2214d6),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2214d9): { /* mov byte ptr es:[bx + 1], 3 */ tick(s,UINT32_C(0x2214d9),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x2214de): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2214de),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2214e1): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x2214e1),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2214e5): { /* and ax, 4 */ tick(s,UINT32_C(0x2214e5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2214e8): { /* jmp 0x2227c6 */ tick(s,UINT32_C(0x2214e8),3); s->ip=(sb(s,CS)+((UINT32_C(0x2227c6))&65535u));return; }
case UINT32_C(0x2214eb): { /* nop  */ tick(s,UINT32_C(0x2214eb),1);  }
case UINT32_C(0x2214ec): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2214ec),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2214ef): { /* mov byte ptr es:[bx + 1], 4 */ tick(s,UINT32_C(0x2214ef),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x4),8); }
case UINT32_C(0x2214f4): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2214f4),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2214f7): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x2214f7),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2214fb): { /* and ax, 8 */ tick(s,UINT32_C(0x2214fb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2214fe): { /* jmp 0x2227c6 */ tick(s,UINT32_C(0x2214fe),3); s->ip=(sb(s,CS)+((UINT32_C(0x2227c6))&65535u));return; }
case UINT32_C(0x221501): { /* nop  */ tick(s,UINT32_C(0x221501),1);  }
case UINT32_C(0x221502): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x221502),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221505): { /* mov byte ptr es:[bx + 1], 5 */ tick(s,UINT32_C(0x221505),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x5),8); }
case UINT32_C(0x22150a): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x22150a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x22150d): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x22150d),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221511): { /* and ax, 0x10 */ tick(s,UINT32_C(0x221511),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221514): { /* jmp 0x2227c6 */ tick(s,UINT32_C(0x221514),3); s->ip=(sb(s,CS)+((UINT32_C(0x2227c6))&65535u));return; }
case UINT32_C(0x221517): { /* nop  */ tick(s,UINT32_C(0x221517),1);  }
case UINT32_C(0x221518): { /* mov es, word ptr [0x6b8e] */ tick(s,UINT32_C(0x221518),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b8e))&65535u)),16)); }
case UINT32_C(0x22151c): { /* cmp byte ptr es:[0x1782], 7 */ tick(s,UINT32_C(0x22151c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x221522): { /* je 0x22152c */ tick(s,UINT32_C(0x221522),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22152c))&65535u));return;} }
case UINT32_C(0x221524): { /* cmp byte ptr es:[0x1782], 0 */ tick(s,UINT32_C(0x221524),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22152a): { /* jne 0x221538 */ tick(s,UINT32_C(0x22152a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221538))&65535u));return;} }
case UINT32_C(0x22152c): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x22152c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221530): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x221530),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221536): { /* jmp 0x221551 */ if(rd(s,UINT32_C(0x221536),16)==0x9090){record_tick(s,UINT32_C(0x221536));record_tick(s,UINT32_C(0x221537));s->ip=UINT32_C(0x221538);return;}tick(s,UINT32_C(0x221536),2); s->ip=(sb(s,CS)+((UINT32_C(0x221551))&65535u));return; }
case UINT32_C(0x221538): { /* mov bl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x221538),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22153d): { /* sub bh, bh */ tick(s,UINT32_C(0x22153d),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x22153f): { /* mov es, word ptr [0x6b9e] */ tick(s,UINT32_C(0x22153f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b9e))&65535u)),16)); }
case UINT32_C(0x221543): { /* mov al, byte ptr es:[bx + 0x344e] */ tick(s,UINT32_C(0x221543),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x344e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221548): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221548),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x22154c): { /* add byte ptr es:[0x2d4f], al */ tick(s,UINT32_C(0x22154c),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221551): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x221551),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221554): { /* mov byte ptr es:[bx + 1], 0xc */ tick(s,UINT32_C(0x221554),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xc),8); }
case UINT32_C(0x221559): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x221559),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x22155c): { /* mov ah, byte ptr es:[bx + 3] */ tick(s,UINT32_C(0x22155c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x221560): { /* and ax, 0x800 */ tick(s,UINT32_C(0x221560),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x800),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221563): { /* jmp 0x2227c6 */ tick(s,UINT32_C(0x221563),3); s->ip=(sb(s,CS)+((UINT32_C(0x2227c6))&65535u));return; }
case UINT32_C(0x221566): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x221566),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x221569): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x221569),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x22156c): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x22156c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x22156f): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x22156f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x221572): { /* lcall 0x1b8, 6 */ tick(s,UINT32_C(0x221572),5); uint32_t selector=UINT32_C(0x1b8),offset=UINT32_C(0x6);push(s,s->seg[CS],16);push(s,UINT32_C(0x1577),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x221577): { /* add sp, 8 */ tick(s,UINT32_C(0x221577),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22157a): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x22157a),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x22157d): { /* mov al, byte ptr es:[bx + 1] */ tick(s,UINT32_C(0x22157d),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221581): { /* mov byte ptr [bp - 6], al */ tick(s,UINT32_C(0x221581),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x221584): { /* or al, al */ tick(s,UINT32_C(0x221584),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221586): { /* je 0x22158b */ tick(s,UINT32_C(0x221586),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22158b))&65535u));return;} }
case UINT32_C(0x221588): { /* jmp 0x221750 */ tick(s,UINT32_C(0x221588),3); s->ip=(sb(s,CS)+((UINT32_C(0x221750))&65535u));return; }
case UINT32_C(0x22158b): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x22158b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x22158e): { /* cmp byte ptr es:[bx], 5 */ tick(s,UINT32_C(0x22158e),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x221592): { /* jne 0x2215d8 */ tick(s,UINT32_C(0x221592),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2215d8))&65535u));return;} }
case UINT32_C(0x221594): { /* mov es, word ptr [0x6b8e] */ tick(s,UINT32_C(0x221594),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b8e))&65535u)),16)); }
case UINT32_C(0x221598): { /* cmp byte ptr es:[0x1782], 2 */ tick(s,UINT32_C(0x221598),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x22159e): { /* jne 0x2215d8 */ tick(s,UINT32_C(0x22159e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2215d8))&65535u));return;} }
case UINT32_C(0x2215a0): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2215a0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2215a4): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x2215a4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x2215aa): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x2215aa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x2215ae): { /* cmp byte ptr es:[0x3417], al */ tick(s,UINT32_C(0x2215ae),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x2215b3): { /* je 0x2215d5 */ tick(s,UINT32_C(0x2215b3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2215d5))&65535u));return;} }
case UINT32_C(0x2215b5): { /* push 0 */ tick(s,UINT32_C(0x2215b5),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2215b7): { /* push 0 */ tick(s,UINT32_C(0x2215b7),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2215b9): { /* push 0 */ tick(s,UINT32_C(0x2215b9),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2215bb): { /* push 1 */ tick(s,UINT32_C(0x2215bb),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2215bd): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x2215bd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2215c0): { /* sub ah, ah */ tick(s,UINT32_C(0x2215c0),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2215c2): { /* push ax */ tick(s,UINT32_C(0x2215c2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2215c3): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2215c3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2215c7): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2215c7),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2215cb): { /* push ax */ tick(s,UINT32_C(0x2215cb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2215cc): { /* push 0xf */ tick(s,UINT32_C(0x2215cc),2); push(s,UINT32_C(0xf),16); }
case UINT32_C(0x2215ce): { /* push cs */ tick(s,UINT32_C(0x2215ce),1); push(s,s->seg[1],16); }
case UINT32_C(0x2215cf): { /* call 0x220272 */ tick(s,UINT32_C(0x2215cf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220272))&65535u));push(s,UINT32_C(0x15d2),16);s->ip=target;return; }
case UINT32_C(0x2215d2): { /* add sp, 0xe */ tick(s,UINT32_C(0x2215d2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2215d5): { /* jmp 0x221740 */ tick(s,UINT32_C(0x2215d5),3); s->ip=(sb(s,CS)+((UINT32_C(0x221740))&65535u));return; }
case UINT32_C(0x2215d8): { /* mov es, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2215d8),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x2215db): { /* cmp byte ptr es:[bx], 5 */ tick(s,UINT32_C(0x2215db),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x2215df): { /* jne 0x2215ed */ tick(s,UINT32_C(0x2215df),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2215ed))&65535u));return;} }
case UINT32_C(0x2215e1): { /* mov es, word ptr [0x6b8e] */ tick(s,UINT32_C(0x2215e1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b8e))&65535u)),16)); }
case UINT32_C(0x2215e5): { /* cmp byte ptr es:[0x1782], 3 */ tick(s,UINT32_C(0x2215e5),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x2215eb): { /* je 0x22160f */ tick(s,UINT32_C(0x2215eb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22160f))&65535u));return;} }
case UINT32_C(0x2215ed): { /* mov es, word ptr [0x6ba8] */ tick(s,UINT32_C(0x2215ed),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ba8))&65535u)),16)); }
case UINT32_C(0x2215f1): { /* cmp byte ptr es:[0x340e], 0 */ tick(s,UINT32_C(0x2215f1),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x340e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2215f7): { /* je 0x221604 */ tick(s,UINT32_C(0x2215f7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221604))&65535u));return;} }
case UINT32_C(0x2215f9): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2215f9),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2215fc): { /* cmp byte ptr es:[bx + 0x4ba], 3 */ tick(s,UINT32_C(0x2215fc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x221602): { /* jne 0x22160f */ tick(s,UINT32_C(0x221602),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22160f))&65535u));return;} }
case UINT32_C(0x221604): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x221604),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221607): { /* cmp byte ptr es:[bx + 0x4ba], 2 */ tick(s,UINT32_C(0x221607),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x22160d): { /* jne 0x221648 */ tick(s,UINT32_C(0x22160d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221648))&65535u));return;} }
case UINT32_C(0x22160f): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x22160f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221613): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x221613),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221619): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x221619),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x22161d): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x22161d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221623): { /* je 0x221645 */ tick(s,UINT32_C(0x221623),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221645))&65535u));return;} }
case UINT32_C(0x221625): { /* push 0 */ tick(s,UINT32_C(0x221625),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x221627): { /* push 0 */ tick(s,UINT32_C(0x221627),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x221629): { /* push 0 */ tick(s,UINT32_C(0x221629),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x22162b): { /* push 1 */ tick(s,UINT32_C(0x22162b),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x22162d): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x22162d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221630): { /* sub ah, ah */ tick(s,UINT32_C(0x221630),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x221632): { /* push ax */ tick(s,UINT32_C(0x221632),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221633): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221633),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221637): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x221637),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22163b): { /* push ax */ tick(s,UINT32_C(0x22163b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22163c): { /* push 0xe */ tick(s,UINT32_C(0x22163c),2); push(s,UINT32_C(0xe),16); }
case UINT32_C(0x22163e): { /* push cs */ tick(s,UINT32_C(0x22163e),1); push(s,s->seg[1],16); }
case UINT32_C(0x22163f): { /* call 0x220272 */ tick(s,UINT32_C(0x22163f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220272))&65535u));push(s,UINT32_C(0x1642),16);s->ip=target;return; }
case UINT32_C(0x221642): { /* add sp, 0xe */ tick(s,UINT32_C(0x221642),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221645): { /* jmp 0x221740 */ tick(s,UINT32_C(0x221645),3); s->ip=(sb(s,CS)+((UINT32_C(0x221740))&65535u));return; }
case UINT32_C(0x221648): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x221648),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x22164c): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x22164c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221652): { /* jne 0x221657 */ tick(s,UINT32_C(0x221652),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221657))&65535u));return;} }
case UINT32_C(0x221654): { /* jmp 0x221736 */ tick(s,UINT32_C(0x221654),3); s->ip=(sb(s,CS)+((UINT32_C(0x221736))&65535u));return; }
case UINT32_C(0x221657): { /* mov word ptr [bp - 8], 0 */ tick(s,UINT32_C(0x221657),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x22165c): { /* mov es, word ptr [0x6ba8] */ tick(s,UINT32_C(0x22165c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ba8))&65535u)),16)); }
case UINT32_C(0x221660): { /* cmp byte ptr es:[0x340e], 0 */ tick(s,UINT32_C(0x221660),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x340e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221666): { /* je 0x22166d */ tick(s,UINT32_C(0x221666),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22166d))&65535u));return;} }
case UINT32_C(0x221668): { /* mov word ptr [bp - 8], 0x10 */ tick(s,UINT32_C(0x221668),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x10),16); }
case UINT32_C(0x22166d): { /* mov es, word ptr [0x6baa] */ tick(s,UINT32_C(0x22166d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6baa))&65535u)),16)); }
case UINT32_C(0x221671): { /* cmp byte ptr es:[0x341a], 0 */ tick(s,UINT32_C(0x221671),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341a))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221677): { /* je 0x22167d */ tick(s,UINT32_C(0x221677),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22167d))&65535u));return;} }
case UINT32_C(0x221679): { /* or byte ptr [bp - 8], 0x20 */ tick(s,UINT32_C(0x221679),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x22167d): { /* mov es, word ptr [0x6bac] */ tick(s,UINT32_C(0x22167d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bac))&65535u)),16)); }
case UINT32_C(0x221681): { /* cmp byte ptr es:[0x3418], 0 */ tick(s,UINT32_C(0x221681),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3418))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221687): { /* je 0x22168d */ tick(s,UINT32_C(0x221687),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22168d))&65535u));return;} }
case UINT32_C(0x221689): { /* or byte ptr [bp - 8], 0x40 */ tick(s,UINT32_C(0x221689),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x22168d): { /* mov es, word ptr [0x6bae] */ tick(s,UINT32_C(0x22168d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bae))&65535u)),16)); }
case UINT32_C(0x221691): { /* cmp byte ptr es:[0x3419], 0 */ tick(s,UINT32_C(0x221691),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3419))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221697): { /* je 0x22169d */ tick(s,UINT32_C(0x221697),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22169d))&65535u));return;} }
case UINT32_C(0x221699): { /* or byte ptr [bp - 8], 0x80 */ tick(s,UINT32_C(0x221699),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x22169d): { /* push 8 */ tick(s,UINT32_C(0x22169d),2); push(s,UINT32_C(0x8),16); }
case UINT32_C(0x22169f): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x22169f),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x16a4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2216a4): { /* add sp, 2 */ tick(s,UINT32_C(0x2216a4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2216a7): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x2216a7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2216aa): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x2216aa),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2216ad): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x2216ad),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2216b0): { /* mov word ptr [bp - 0xe], dx */ tick(s,UINT32_C(0x2216b0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2216b3): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2216b3),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2216b6): { /* mov cl, byte ptr es:[bx + 6] */ tick(s,UINT32_C(0x2216b6),4); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2216ba): { /* mov es, dx */ tick(s,UINT32_C(0x2216ba),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2216bc): { /* mov bx, ax */ tick(s,UINT32_C(0x2216bc),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2216be): { /* mov byte ptr es:[bx], cl */ tick(s,UINT32_C(0x2216be),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2216c1): { /* mov cx, es */ tick(s,UINT32_C(0x2216c1),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2216c3): { /* les si, ptr [bp + 6] */ tick(s,UINT32_C(0x2216c3),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2216c6): { /* mov al, byte ptr es:[si + 1] */ tick(s,UINT32_C(0x2216c6),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2216ca): { /* mov es, dx */ tick(s,UINT32_C(0x2216ca),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2216cc): { /* mov byte ptr es:[bx + 1], al */ tick(s,UINT32_C(0x2216cc),4); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2216d0): { /* mov ax, dx */ tick(s,UINT32_C(0x2216d0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2216d2): { /* les si, ptr [bp + 6] */ tick(s,UINT32_C(0x2216d2),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2216d5): { /* mov dl, byte ptr es:[si + 0x4ba] */ tick(s,UINT32_C(0x2216d5),5); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2216da): { /* mov es, ax */ tick(s,UINT32_C(0x2216da),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2216dc): { /* mov byte ptr es:[bx + 2], dl */ tick(s,UINT32_C(0x2216dc),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2216e0): { /* les si, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2216e0),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2216e3): { /* mov dl, byte ptr es:[si] */ tick(s,UINT32_C(0x2216e3),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2216e6): { /* mov es, ax */ tick(s,UINT32_C(0x2216e6),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2216e8): { /* mov byte ptr es:[bx + 3], dl */ tick(s,UINT32_C(0x2216e8),4); wr(s,(sb(s,0)+((UINT32_C(0x3) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2216ec): { /* les si, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2216ec),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2216ef): { /* mov dx, word ptr es:[si + 2] */ tick(s,UINT32_C(0x2216ef),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2216f3): { /* mov es, ax */ tick(s,UINT32_C(0x2216f3),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2216f5): { /* mov word ptr es:[bx + 4], dx */ tick(s,UINT32_C(0x2216f5),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2216f9): { /* mov es, word ptr [0x6b8e] */ tick(s,UINT32_C(0x2216f9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b8e))&65535u)),16)); }
case UINT32_C(0x2216fd): { /* mov al, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x2216fd),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221701): { /* mov es, cx */ tick(s,UINT32_C(0x221701),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x221703): { /* mov byte ptr es:[bx + 6], al */ tick(s,UINT32_C(0x221703),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x221707): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x221707),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x22170a): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x22170a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x22170d): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x22170d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x221710): { /* push 1 */ tick(s,UINT32_C(0x221710),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x221712): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x221712),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221715): { /* sub ah, ah */ tick(s,UINT32_C(0x221715),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x221717): { /* push ax */ tick(s,UINT32_C(0x221717),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221718): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221718),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x22171c): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x22171c),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221720): { /* push ax */ tick(s,UINT32_C(0x221720),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221721): { /* push 0xd */ tick(s,UINT32_C(0x221721),2); push(s,UINT32_C(0xd),16); }
case UINT32_C(0x221723): { /* push cs */ tick(s,UINT32_C(0x221723),1); push(s,s->seg[1],16); }
case UINT32_C(0x221724): { /* call 0x220272 */ tick(s,UINT32_C(0x221724),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220272))&65535u));push(s,UINT32_C(0x1727),16);s->ip=target;return; }
case UINT32_C(0x221727): { /* add sp, 0xe */ tick(s,UINT32_C(0x221727),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22172a): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x22172a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x22172e): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x22172e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221734): { /* jmp 0x221740 */ if(rd(s,UINT32_C(0x221734),16)==0x9090){record_tick(s,UINT32_C(0x221734));record_tick(s,UINT32_C(0x221735));s->ip=UINT32_C(0x221736);return;}tick(s,UINT32_C(0x221734),2); s->ip=(sb(s,CS)+((UINT32_C(0x221740))&65535u));return; }
case UINT32_C(0x221736): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221736),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x22173a): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x22173a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221740): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x221740),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221743): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x221743),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221747): { /* and ax, 0x64 */ tick(s,UINT32_C(0x221747),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x64),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22174a): { /* jmp 0x2227c6 */ tick(s,UINT32_C(0x22174a),3); s->ip=(sb(s,CS)+((UINT32_C(0x2227c6))&65535u));return; }
case UINT32_C(0x22174d): { /* jmp 0x221792 */ if(rd(s,UINT32_C(0x22174d),16)==0x9090){record_tick(s,UINT32_C(0x22174d));record_tick(s,UINT32_C(0x22174e));s->ip=UINT32_C(0x22174f);return;}tick(s,UINT32_C(0x22174d),2); s->ip=(sb(s,CS)+((UINT32_C(0x221792))&65535u));return; }
case UINT32_C(0x22174f): { /* nop  */ tick(s,UINT32_C(0x22174f),1);  }
case UINT32_C(0x221750): { /* cmp byte ptr [bp - 6], 9 */ tick(s,UINT32_C(0x221750),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x221754): { /* jne 0x221770 */ tick(s,UINT32_C(0x221754),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221770))&65535u));return;} }
case UINT32_C(0x221756): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221756),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x22175a): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x22175a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221760): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x221760),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221763): { /* mov ah, byte ptr es:[bx + 3] */ tick(s,UINT32_C(0x221763),4); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x221767): { /* and ax, 0x100 */ tick(s,UINT32_C(0x221767),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x100),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22176a): { /* jmp 0x2227c6 */ tick(s,UINT32_C(0x22176a),3); s->ip=(sb(s,CS)+((UINT32_C(0x2227c6))&65535u));return; }
case UINT32_C(0x22176d): { /* jmp 0x221792 */ if(rd(s,UINT32_C(0x22176d),16)==0x9090){record_tick(s,UINT32_C(0x22176d));record_tick(s,UINT32_C(0x22176e));s->ip=UINT32_C(0x22176f);return;}tick(s,UINT32_C(0x22176d),2); s->ip=(sb(s,CS)+((UINT32_C(0x221792))&65535u));return; }
case UINT32_C(0x22176f): { /* nop  */ tick(s,UINT32_C(0x22176f),1);  }
case UINT32_C(0x221770): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221770),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221774): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x221774),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x22177a): { /* mov ax, 1 */ tick(s,UINT32_C(0x22177a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22177d): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x22177d),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x221780): { /* mov cl, byte ptr es:[bx + 1] */ tick(s,UINT32_C(0x221780),4); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221784): { /* dec cl */ tick(s,UINT32_C(0x221784),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221786): { /* shl ax, cl */ tick(s,UINT32_C(0x221786),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221788): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x221788),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x22178b): { /* and ax, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x22178b),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22178f): { /* jmp 0x2227c6 */ tick(s,UINT32_C(0x22178f),3); s->ip=(sb(s,CS)+((UINT32_C(0x2227c6))&65535u));return; }
case UINT32_C(0x221792): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x221792),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x221795): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x221795),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x221798): { /* lcall 0x1b8, 0x3d0 */ tick(s,UINT32_C(0x221798),5); uint32_t selector=UINT32_C(0x1b8),offset=UINT32_C(0x3d0);push(s,s->seg[CS],16);push(s,UINT32_C(0x179d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x22179d): { /* add sp, 4 */ tick(s,UINT32_C(0x22179d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2217a0): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2217a0),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2217a3): { /* mov al, byte ptr es:[bx + 1] */ tick(s,UINT32_C(0x2217a3),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2217a7): { /* mov byte ptr [bp - 6], al */ tick(s,UINT32_C(0x2217a7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2217aa): { /* or al, al */ tick(s,UINT32_C(0x2217aa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2217ac): { /* je 0x2217b1 */ tick(s,UINT32_C(0x2217ac),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2217b1))&65535u));return;} }
case UINT32_C(0x2217ae): { /* jmp 0x22196a */ tick(s,UINT32_C(0x2217ae),3); s->ip=(sb(s,CS)+((UINT32_C(0x22196a))&65535u));return; }
case UINT32_C(0x2217b1): { /* cmp word ptr es:[bx + 2], 0x1b */ tick(s,UINT32_C(0x2217b1),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1b),v=alu(s,2,a,b,16); }
case UINT32_C(0x2217b6): { /* jne 0x2217f4 */ tick(s,UINT32_C(0x2217b6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2217f4))&65535u));return;} }
case UINT32_C(0x2217b8): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x2217b8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2217bb): { /* sub ah, ah */ tick(s,UINT32_C(0x2217bb),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2217bd): { /* mov cl, byte ptr [bp + 0xe] */ tick(s,UINT32_C(0x2217bd),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2217c0): { /* sub ch, ch */ tick(s,UINT32_C(0x2217c0),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2217c2): { /* sub ax, cx */ tick(s,UINT32_C(0x2217c2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2217c4): { /* inc ax */ tick(s,UINT32_C(0x2217c4),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2217c5): { /* jne 0x2217f4 */ tick(s,UINT32_C(0x2217c5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2217f4))&65535u));return;} }
case UINT32_C(0x2217c7): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2217c7),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2217ca): { /* cmp word ptr es:[bx + 2], 0x1fc */ tick(s,UINT32_C(0x2217ca),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1fc),v=alu(s,2,a,b,16); }
case UINT32_C(0x2217d0): { /* je 0x2217e2 */ tick(s,UINT32_C(0x2217d0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2217e2))&65535u));return;} }
case UINT32_C(0x2217d2): { /* cmp word ptr es:[bx + 2], 0x1fd */ tick(s,UINT32_C(0x2217d2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1fd),v=alu(s,2,a,b,16); }
case UINT32_C(0x2217d8): { /* je 0x2217e2 */ tick(s,UINT32_C(0x2217d8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2217e2))&65535u));return;} }
case UINT32_C(0x2217da): { /* cmp word ptr es:[bx + 2], 0x1ff */ tick(s,UINT32_C(0x2217da),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1ff),v=alu(s,2,a,b,16); }
case UINT32_C(0x2217e0): { /* jne 0x2217f4 */ tick(s,UINT32_C(0x2217e0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2217f4))&65535u));return;} }
case UINT32_C(0x2217e2): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2217e2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2217e6): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x2217e6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x2217ec): { /* sub ax, ax */ tick(s,UINT32_C(0x2217ec),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2217ee): { /* jmp 0x2227c6 */ tick(s,UINT32_C(0x2217ee),3); s->ip=(sb(s,CS)+((UINT32_C(0x2227c6))&65535u));return; }
case UINT32_C(0x2217f1): { /* jmp 0x221968 */ tick(s,UINT32_C(0x2217f1),3); s->ip=(sb(s,CS)+((UINT32_C(0x221968))&65535u));return; }
case UINT32_C(0x2217f4): { /* mov es, word ptr [0x6bb0] */ tick(s,UINT32_C(0x2217f4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb0))&65535u)),16)); }
case UINT32_C(0x2217f8): { /* cmp byte ptr es:[0x341b], 0 */ tick(s,UINT32_C(0x2217f8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341b))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2217fe): { /* jne 0x221803 */ tick(s,UINT32_C(0x2217fe),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221803))&65535u));return;} }
case UINT32_C(0x221800): { /* jmp 0x2218f4 */ tick(s,UINT32_C(0x221800),3); s->ip=(sb(s,CS)+((UINT32_C(0x2218f4))&65535u));return; }
case UINT32_C(0x221803): { /* mov es, word ptr [0x6ba2] */ tick(s,UINT32_C(0x221803),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ba2))&65535u)),16)); }
case UINT32_C(0x221807): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x221807),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22180d): { /* jne 0x221812 */ tick(s,UINT32_C(0x22180d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221812))&65535u));return;} }
case UINT32_C(0x22180f): { /* jmp 0x2218f4 */ tick(s,UINT32_C(0x22180f),3); s->ip=(sb(s,CS)+((UINT32_C(0x2218f4))&65535u));return; }
case UINT32_C(0x221812): { /* mov word ptr [bp - 0x10], 0 */ tick(s,UINT32_C(0x221812),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x221817): { /* mov es, word ptr [0x6bb2] */ tick(s,UINT32_C(0x221817),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb2))&65535u)),16)); }
case UINT32_C(0x22181b): { /* cmp byte ptr es:[0x3420], 0 */ tick(s,UINT32_C(0x22181b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3420))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221821): { /* je 0x221828 */ tick(s,UINT32_C(0x221821),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221828))&65535u));return;} }
case UINT32_C(0x221823): { /* mov word ptr [bp - 0x10], 1 */ tick(s,UINT32_C(0x221823),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x221828): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x221828),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x22182b): { /* mov ax, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x22182b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22182f): { /* mov cx, ax */ tick(s,UINT32_C(0x22182f),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221831): { /* and al, 0x3f */ tick(s,UINT32_C(0x221831),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221833): { /* cmp al, 0x1b */ tick(s,UINT32_C(0x221833),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1b),v=alu(s,2,a,b,8); }
case UINT32_C(0x221835): { /* jne 0x221840 */ tick(s,UINT32_C(0x221835),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221840))&65535u));return;} }
case UINT32_C(0x221837): { /* test cl, 0x40 */ tick(s,UINT32_C(0x221837),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x22183a): { /* je 0x221840 */ tick(s,UINT32_C(0x22183a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221840))&65535u));return;} }
case UINT32_C(0x22183c): { /* or byte ptr [bp - 0x10], 2 */ tick(s,UINT32_C(0x22183c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x221840): { /* mov es, word ptr [0x6bb0] */ tick(s,UINT32_C(0x221840),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb0))&65535u)),16)); }
case UINT32_C(0x221844): { /* cmp byte ptr es:[0x341b], 0 */ tick(s,UINT32_C(0x221844),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341b))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22184a): { /* je 0x221850 */ tick(s,UINT32_C(0x22184a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221850))&65535u));return;} }
case UINT32_C(0x22184c): { /* or byte ptr [bp - 0x10], 8 */ tick(s,UINT32_C(0x22184c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x221850): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x221850),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x221854): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x221854),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22185a): { /* je 0x2218ab */ tick(s,UINT32_C(0x22185a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2218ab))&65535u));return;} }
case UINT32_C(0x22185c): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x22185c),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x22185f): { /* cmp word ptr es:[bx + 2], 0x1b */ tick(s,UINT32_C(0x22185f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1b),v=alu(s,2,a,b,16); }
case UINT32_C(0x221864): { /* jne 0x22188a */ tick(s,UINT32_C(0x221864),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22188a))&65535u));return;} }
case UINT32_C(0x221866): { /* push 0 */ tick(s,UINT32_C(0x221866),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x221868): { /* push 0 */ tick(s,UINT32_C(0x221868),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x22186a): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x22186a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x22186d): { /* push 1 */ tick(s,UINT32_C(0x22186d),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x22186f): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x22186f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221872): { /* sub ah, ah */ tick(s,UINT32_C(0x221872),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x221874): { /* push ax */ tick(s,UINT32_C(0x221874),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221875): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221875),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221879): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x221879),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22187d): { /* push ax */ tick(s,UINT32_C(0x22187d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22187e): { /* push 0xa */ tick(s,UINT32_C(0x22187e),2); push(s,UINT32_C(0xa),16); }
case UINT32_C(0x221880): { /* push cs */ tick(s,UINT32_C(0x221880),1); push(s,s->seg[1],16); }
case UINT32_C(0x221881): { /* call 0x220272 */ tick(s,UINT32_C(0x221881),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220272))&65535u));push(s,UINT32_C(0x1884),16);s->ip=target;return; }
case UINT32_C(0x221884): { /* add sp, 0xe */ tick(s,UINT32_C(0x221884),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221887): { /* jmp 0x2218ab */ if(rd(s,UINT32_C(0x221887),16)==0x9090){record_tick(s,UINT32_C(0x221887));record_tick(s,UINT32_C(0x221888));s->ip=UINT32_C(0x221889);return;}tick(s,UINT32_C(0x221887),2); s->ip=(sb(s,CS)+((UINT32_C(0x2218ab))&65535u));return; }
case UINT32_C(0x221889): { /* nop  */ tick(s,UINT32_C(0x221889),1);  }
case UINT32_C(0x22188a): { /* push 0 */ tick(s,UINT32_C(0x22188a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x22188c): { /* push 0 */ tick(s,UINT32_C(0x22188c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x22188e): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x22188e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x221891): { /* push 1 */ tick(s,UINT32_C(0x221891),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x221893): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x221893),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221896): { /* sub ah, ah */ tick(s,UINT32_C(0x221896),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x221898): { /* push ax */ tick(s,UINT32_C(0x221898),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221899): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221899),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x22189d): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x22189d),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2218a1): { /* push ax */ tick(s,UINT32_C(0x2218a1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2218a2): { /* push 9 */ tick(s,UINT32_C(0x2218a2),2); push(s,UINT32_C(0x9),16); }
case UINT32_C(0x2218a4): { /* push cs */ tick(s,UINT32_C(0x2218a4),1); push(s,s->seg[1],16); }
case UINT32_C(0x2218a5): { /* call 0x220272 */ tick(s,UINT32_C(0x2218a5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220272))&65535u));push(s,UINT32_C(0x18a8),16);s->ip=target;return; }
case UINT32_C(0x2218a8): { /* add sp, 0xe */ tick(s,UINT32_C(0x2218a8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2218ab): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2218ab),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2218af): { /* add byte ptr es:[0x2d4f], 6 */ tick(s,UINT32_C(0x2218af),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x6),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x2218b5): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2218b5),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2218b8): { /* cmp word ptr es:[bx + 2], 0x1b */ tick(s,UINT32_C(0x2218b8),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1b),v=alu(s,2,a,b,16); }
case UINT32_C(0x2218bd): { /* jne 0x2218ce */ tick(s,UINT32_C(0x2218bd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2218ce))&65535u));return;} }
case UINT32_C(0x2218bf): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2218bf),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2218c2): { /* mov ah, byte ptr es:[bx + 3] */ tick(s,UINT32_C(0x2218c2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2218c6): { /* and ax, 0x400 */ tick(s,UINT32_C(0x2218c6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x400),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2218c9): { /* jmp 0x2227c6 */ tick(s,UINT32_C(0x2218c9),3); s->ip=(sb(s,CS)+((UINT32_C(0x2227c6))&65535u));return; }
case UINT32_C(0x2218cc): { /* jmp 0x2218f2 */ if(rd(s,UINT32_C(0x2218cc),16)==0x9090){record_tick(s,UINT32_C(0x2218cc));record_tick(s,UINT32_C(0x2218cd));s->ip=UINT32_C(0x2218ce);return;}tick(s,UINT32_C(0x2218cc),2); s->ip=(sb(s,CS)+((UINT32_C(0x2218f2))&65535u));return; }
case UINT32_C(0x2218ce): { /* cmp word ptr es:[bx + 2], 8 */ tick(s,UINT32_C(0x2218ce),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x2218d3): { /* jb 0x2218ec */ tick(s,UINT32_C(0x2218d3),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2218ec))&65535u));return;} }
case UINT32_C(0x2218d5): { /* cmp word ptr es:[bx + 2], 0xf */ tick(s,UINT32_C(0x2218d5),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x2218da): { /* ja 0x2218ec */ tick(s,UINT32_C(0x2218da),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2218ec))&65535u));return;} }
case UINT32_C(0x2218dc): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2218dc),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2218df): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x2218df),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2218e3): { /* and ax, 0x40 */ tick(s,UINT32_C(0x2218e3),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x40),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2218e6): { /* jmp 0x2227c6 */ tick(s,UINT32_C(0x2218e6),3); s->ip=(sb(s,CS)+((UINT32_C(0x2227c6))&65535u));return; }
case UINT32_C(0x2218e9): { /* jmp 0x2218f2 */ if(rd(s,UINT32_C(0x2218e9),16)==0x9090){record_tick(s,UINT32_C(0x2218e9));record_tick(s,UINT32_C(0x2218ea));s->ip=UINT32_C(0x2218eb);return;}tick(s,UINT32_C(0x2218e9),2); s->ip=(sb(s,CS)+((UINT32_C(0x2218f2))&65535u));return; }
case UINT32_C(0x2218eb): { /* nop  */ tick(s,UINT32_C(0x2218eb),1);  }
case UINT32_C(0x2218ec): { /* mov ax, 1 */ tick(s,UINT32_C(0x2218ec),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2218ef): { /* jmp 0x2227c6 */ tick(s,UINT32_C(0x2218ef),3); s->ip=(sb(s,CS)+((UINT32_C(0x2227c6))&65535u));return; }
case UINT32_C(0x2218f2): { /* jmp 0x221968 */ if(rd(s,UINT32_C(0x2218f2),16)==0x9090){record_tick(s,UINT32_C(0x2218f2));record_tick(s,UINT32_C(0x2218f3));s->ip=UINT32_C(0x2218f4);return;}tick(s,UINT32_C(0x2218f2),2); s->ip=(sb(s,CS)+((UINT32_C(0x221968))&65535u));return; }
case UINT32_C(0x2218f4): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2218f4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2218f8): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x2218f8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x2218fe): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x2218fe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x221902): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x221902),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221908): { /* je 0x22192a */ tick(s,UINT32_C(0x221908),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22192a))&65535u));return;} }
case UINT32_C(0x22190a): { /* push 0 */ tick(s,UINT32_C(0x22190a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x22190c): { /* push 0 */ tick(s,UINT32_C(0x22190c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x22190e): { /* push 0 */ tick(s,UINT32_C(0x22190e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x221910): { /* push 1 */ tick(s,UINT32_C(0x221910),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x221912): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x221912),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221915): { /* sub ah, ah */ tick(s,UINT32_C(0x221915),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x221917): { /* push ax */ tick(s,UINT32_C(0x221917),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221918): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221918),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x22191c): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x22191c),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221920): { /* push ax */ tick(s,UINT32_C(0x221920),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221921): { /* push 0xe */ tick(s,UINT32_C(0x221921),2); push(s,UINT32_C(0xe),16); }
case UINT32_C(0x221923): { /* push cs */ tick(s,UINT32_C(0x221923),1); push(s,s->seg[1],16); }
case UINT32_C(0x221924): { /* call 0x220272 */ tick(s,UINT32_C(0x221924),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220272))&65535u));push(s,UINT32_C(0x1927),16);s->ip=target;return; }
case UINT32_C(0x221927): { /* add sp, 0xe */ tick(s,UINT32_C(0x221927),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22192a): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x22192a),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x22192d): { /* cmp word ptr es:[bx + 2], 0x1b */ tick(s,UINT32_C(0x22192d),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1b),v=alu(s,2,a,b,16); }
case UINT32_C(0x221932): { /* jne 0x221944 */ tick(s,UINT32_C(0x221932),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221944))&65535u));return;} }
case UINT32_C(0x221934): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x221934),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221937): { /* mov ah, byte ptr es:[bx + 3] */ tick(s,UINT32_C(0x221937),4); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x22193b): { /* and ax, 0x400 */ tick(s,UINT32_C(0x22193b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x400),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22193e): { /* jmp 0x2227c6 */ tick(s,UINT32_C(0x22193e),3); s->ip=(sb(s,CS)+((UINT32_C(0x2227c6))&65535u));return; }
case UINT32_C(0x221941): { /* jmp 0x221968 */ if(rd(s,UINT32_C(0x221941),16)==0x9090){record_tick(s,UINT32_C(0x221941));record_tick(s,UINT32_C(0x221942));s->ip=UINT32_C(0x221943);return;}tick(s,UINT32_C(0x221941),2); s->ip=(sb(s,CS)+((UINT32_C(0x221968))&65535u));return; }
case UINT32_C(0x221943): { /* nop  */ tick(s,UINT32_C(0x221943),1);  }
case UINT32_C(0x221944): { /* cmp word ptr es:[bx + 2], 8 */ tick(s,UINT32_C(0x221944),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x221949): { /* jb 0x221962 */ tick(s,UINT32_C(0x221949),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x221962))&65535u));return;} }
case UINT32_C(0x22194b): { /* cmp word ptr es:[bx + 2], 0xf */ tick(s,UINT32_C(0x22194b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x221950): { /* ja 0x221962 */ tick(s,UINT32_C(0x221950),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x221962))&65535u));return;} }
case UINT32_C(0x221952): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x221952),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221955): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x221955),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221959): { /* and ax, 0x40 */ tick(s,UINT32_C(0x221959),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x40),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22195c): { /* jmp 0x2227c6 */ tick(s,UINT32_C(0x22195c),3); s->ip=(sb(s,CS)+((UINT32_C(0x2227c6))&65535u));return; }
case UINT32_C(0x22195f): { /* jmp 0x221968 */ if(rd(s,UINT32_C(0x22195f),16)==0x9090){record_tick(s,UINT32_C(0x22195f));record_tick(s,UINT32_C(0x221960));s->ip=UINT32_C(0x221961);return;}tick(s,UINT32_C(0x22195f),2); s->ip=(sb(s,CS)+((UINT32_C(0x221968))&65535u));return; }
case UINT32_C(0x221961): { /* nop  */ tick(s,UINT32_C(0x221961),1);  }
case UINT32_C(0x221962): { /* mov ax, 1 */ tick(s,UINT32_C(0x221962),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221965): { /* jmp 0x2227c6 */ tick(s,UINT32_C(0x221965),3); s->ip=(sb(s,CS)+((UINT32_C(0x2227c6))&65535u));return; }
case UINT32_C(0x221968): { /* jmp 0x2219e8 */ if(rd(s,UINT32_C(0x221968),16)==0x9090){record_tick(s,UINT32_C(0x221968));record_tick(s,UINT32_C(0x221969));s->ip=UINT32_C(0x22196a);return;}tick(s,UINT32_C(0x221968),2); s->ip=(sb(s,CS)+((UINT32_C(0x2219e8))&65535u));return; }
case UINT32_C(0x22196a): { /* cmp byte ptr es:[bx + 1], 0xd */ tick(s,UINT32_C(0x22196a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x22196f): { /* jne 0x22198a */ tick(s,UINT32_C(0x22196f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22198a))&65535u));return;} }
case UINT32_C(0x221971): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221971),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221975): { /* add byte ptr es:[0x2d4f], 6 */ tick(s,UINT32_C(0x221975),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x6),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x22197b): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x22197b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x22197e): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x22197e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221982): { /* and ax, 0x40 */ tick(s,UINT32_C(0x221982),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x40),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221985): { /* jmp 0x2227c6 */ tick(s,UINT32_C(0x221985),3); s->ip=(sb(s,CS)+((UINT32_C(0x2227c6))&65535u));return; }
case UINT32_C(0x221988): { /* jmp 0x2219e8 */ if(rd(s,UINT32_C(0x221988),16)==0x9090){record_tick(s,UINT32_C(0x221988));record_tick(s,UINT32_C(0x221989));s->ip=UINT32_C(0x22198a);return;}tick(s,UINT32_C(0x221988),2); s->ip=(sb(s,CS)+((UINT32_C(0x2219e8))&65535u));return; }
case UINT32_C(0x22198a): { /* cmp byte ptr [bp - 6], 0xe */ tick(s,UINT32_C(0x22198a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x22198e): { /* jne 0x2219ca */ tick(s,UINT32_C(0x22198e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2219ca))&65535u));return;} }
case UINT32_C(0x221990): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221990),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221994): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x221994),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x22199a): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x22199a),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x22199d): { /* cmp byte ptr es:[bx + 0x4ba], 3 */ tick(s,UINT32_C(0x22199d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x2219a3): { /* je 0x2219b1 */ tick(s,UINT32_C(0x2219a3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2219b1))&65535u));return;} }
case UINT32_C(0x2219a5): { /* mov es, word ptr [0x6bb0] */ tick(s,UINT32_C(0x2219a5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb0))&65535u)),16)); }
case UINT32_C(0x2219a9): { /* cmp byte ptr es:[0x341b], 0 */ tick(s,UINT32_C(0x2219a9),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341b))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2219af): { /* je 0x2219bb */ tick(s,UINT32_C(0x2219af),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2219bb))&65535u));return;} }
case UINT32_C(0x2219b1): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2219b1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2219b5): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x2219b5),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x2219bb): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2219bb),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2219be): { /* mov ah, byte ptr es:[bx + 3] */ tick(s,UINT32_C(0x2219be),4); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2219c2): { /* and ax, 0x400 */ tick(s,UINT32_C(0x2219c2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x400),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2219c5): { /* jmp 0x2227c6 */ tick(s,UINT32_C(0x2219c5),3); s->ip=(sb(s,CS)+((UINT32_C(0x2227c6))&65535u));return; }
case UINT32_C(0x2219c8): { /* jmp 0x2219e8 */ if(rd(s,UINT32_C(0x2219c8),16)==0x9090){record_tick(s,UINT32_C(0x2219c8));record_tick(s,UINT32_C(0x2219c9));s->ip=UINT32_C(0x2219ca);return;}tick(s,UINT32_C(0x2219c8),2); s->ip=(sb(s,CS)+((UINT32_C(0x2219e8))&65535u));return; }
case UINT32_C(0x2219ca): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2219ca),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2219ce): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x2219ce),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x2219d4): { /* mov ax, 1 */ tick(s,UINT32_C(0x2219d4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2219d7): { /* mov cl, byte ptr [bp - 6] */ tick(s,UINT32_C(0x2219d7),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2219da): { /* dec cl */ tick(s,UINT32_C(0x2219da),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2219dc): { /* shl ax, cl */ tick(s,UINT32_C(0x2219dc),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2219de): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2219de),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2219e1): { /* and ax, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x2219e1),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2219e5): { /* jmp 0x2227c6 */ tick(s,UINT32_C(0x2219e5),3); s->ip=(sb(s,CS)+((UINT32_C(0x2227c6))&65535u));return; }
case UINT32_C(0x2219e8): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2219e8),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2219eb): { /* cmp word ptr es:[bx + 2], 0x1b */ tick(s,UINT32_C(0x2219eb),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1b),v=alu(s,2,a,b,16); }
case UINT32_C(0x2219f0): { /* je 0x2219f5 */ tick(s,UINT32_C(0x2219f0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2219f5))&65535u));return;} }
case UINT32_C(0x2219f2): { /* jmp 0x221ce8 */ tick(s,UINT32_C(0x2219f2),3); s->ip=(sb(s,CS)+((UINT32_C(0x221ce8))&65535u));return; }
case UINT32_C(0x2219f5): { /* cmp byte ptr es:[bx + 6], 0x1e */ tick(s,UINT32_C(0x2219f5),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2219fa): { /* jne 0x2219ff */ tick(s,UINT32_C(0x2219fa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2219ff))&65535u));return;} }
case UINT32_C(0x2219fc): { /* jmp 0x221ae1 */ tick(s,UINT32_C(0x2219fc),3); s->ip=(sb(s,CS)+((UINT32_C(0x221ae1))&65535u));return; }
case UINT32_C(0x2219ff): { /* mov es, word ptr [0x6ba2] */ tick(s,UINT32_C(0x2219ff),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ba2))&65535u)),16)); }
case UINT32_C(0x221a03): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x221a03),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221a09): { /* jne 0x221a0e */ tick(s,UINT32_C(0x221a09),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221a0e))&65535u));return;} }
case UINT32_C(0x221a0b): { /* jmp 0x221ae1 */ tick(s,UINT32_C(0x221a0b),3); s->ip=(sb(s,CS)+((UINT32_C(0x221ae1))&65535u));return; }
case UINT32_C(0x221a0e): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x221a0e),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x221a11): { /* cmp byte ptr es:[bx + 0x14], 4 */ tick(s,UINT32_C(0x221a11),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x221a16): { /* jbe 0x221a1b */ tick(s,UINT32_C(0x221a16),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x221a1b))&65535u));return;} }
case UINT32_C(0x221a18): { /* jmp 0x221a9b */ tick(s,UINT32_C(0x221a18),3); s->ip=(sb(s,CS)+((UINT32_C(0x221a9b))&65535u));return; }
case UINT32_C(0x221a1b): { /* cmp byte ptr es:[bx + 0x14], 1 */ tick(s,UINT32_C(0x221a1b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x221a20): { /* je 0x221a9b */ tick(s,UINT32_C(0x221a20),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221a9b))&65535u));return;} }
case UINT32_C(0x221a22): { /* cmp byte ptr es:[bx + 0x14], 2 */ tick(s,UINT32_C(0x221a22),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x221a27): { /* je 0x221a9b */ tick(s,UINT32_C(0x221a27),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221a9b))&65535u));return;} }
case UINT32_C(0x221a29): { /* mov es, word ptr [0x6b6a] */ tick(s,UINT32_C(0x221a29),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6a))&65535u)),16)); }
case UINT32_C(0x221a2d): { /* mov ax, word ptr es:[0xad6] */ tick(s,UINT32_C(0x221a2d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221a31): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x221a31),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x221a34): { /* cmp word ptr es:[bx + 0x16], ax */ tick(s,UINT32_C(0x221a34),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x221a38): { /* jne 0x221a9b */ tick(s,UINT32_C(0x221a38),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221a9b))&65535u));return;} }
case UINT32_C(0x221a3a): { /* imul bx, ax, 0x16 */ tick(s,UINT32_C(0x221a3a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221a3d): { /* mov es, word ptr [0x6bb4] */ tick(s,UINT32_C(0x221a3d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb4))&65535u)),16)); }
case UINT32_C(0x221a41): { /* test byte ptr es:[bx + 0x179a], 0x20 */ tick(s,UINT32_C(0x221a41),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x221a47): { /* jne 0x221a55 */ tick(s,UINT32_C(0x221a47),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221a55))&65535u));return;} }
case UINT32_C(0x221a49): { /* mov es, word ptr [0x6bb2] */ tick(s,UINT32_C(0x221a49),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb2))&65535u)),16)); }
case UINT32_C(0x221a4d): { /* cmp byte ptr es:[0x3420], 0 */ tick(s,UINT32_C(0x221a4d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3420))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221a53): { /* je 0x221a9b */ tick(s,UINT32_C(0x221a53),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221a9b))&65535u));return;} }
case UINT32_C(0x221a55): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x221a55),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221a58): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x221a58),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221a5c): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x221a5c),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221a60): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221a60),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221a64): { /* mov cl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x221a64),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221a69): { /* sub ch, ch */ tick(s,UINT32_C(0x221a69),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x221a6b): { /* sub ax, cx */ tick(s,UINT32_C(0x221a6b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221a6d): { /* sbb dx, 0 */ tick(s,UINT32_C(0x221a6d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221a70): { /* mov es, word ptr [0x6b6c] */ tick(s,UINT32_C(0x221a70),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6c))&65535u)),16)); }
case UINT32_C(0x221a74): { /* sub ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x221a74),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221a79): { /* sbb dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x221a79),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221a7e): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x221a7e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221a81): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x221a81),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221a84): { /* or dx, dx */ tick(s,UINT32_C(0x221a84),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221a86): { /* jg 0x221a9b */ tick(s,UINT32_C(0x221a86),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x221a9b))&65535u));return;} }
case UINT32_C(0x221a88): { /* jl 0x221a8f */ tick(s,UINT32_C(0x221a88),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x221a8f))&65535u));return;} }
case UINT32_C(0x221a8a): { /* cmp ax, 0x7f */ tick(s,UINT32_C(0x221a8a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x221a8d): { /* ja 0x221a9b */ tick(s,UINT32_C(0x221a8d),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x221a9b))&65535u));return;} }
case UINT32_C(0x221a8f): { /* cmp dx, -1 */ tick(s,UINT32_C(0x221a8f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x221a92): { /* jg 0x221ae1 */ tick(s,UINT32_C(0x221a92),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x221ae1))&65535u));return;} }
case UINT32_C(0x221a94): { /* jl 0x221a9b */ tick(s,UINT32_C(0x221a94),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x221a9b))&65535u));return;} }
case UINT32_C(0x221a96): { /* cmp ax, 0xff80 */ tick(s,UINT32_C(0x221a96),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xff80),v=alu(s,2,a,b,16); }
case UINT32_C(0x221a99): { /* jae 0x221ae1 */ tick(s,UINT32_C(0x221a99),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x221ae1))&65535u));return;} }
case UINT32_C(0x221a9b): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x221a9b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221a9e): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x221a9e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221aa1): { /* add ax, 8 */ tick(s,UINT32_C(0x221aa1),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221aa4): { /* push dx */ tick(s,UINT32_C(0x221aa4),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221aa5): { /* push ax */ tick(s,UINT32_C(0x221aa5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221aa6): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x221aa6),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1aab),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x221aab): { /* add sp, 4 */ tick(s,UINT32_C(0x221aab),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221aae): { /* or al, al */ tick(s,UINT32_C(0x221aae),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221ab0): { /* je 0x221af8 */ tick(s,UINT32_C(0x221ab0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221af8))&65535u));return;} }
case UINT32_C(0x221ab2): { /* mov es, word ptr [0x6bb2] */ tick(s,UINT32_C(0x221ab2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb2))&65535u)),16)); }
case UINT32_C(0x221ab6): { /* cmp byte ptr es:[0x3420], 0 */ tick(s,UINT32_C(0x221ab6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3420))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221abc): { /* jne 0x221af8 */ tick(s,UINT32_C(0x221abc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221af8))&65535u));return;} }
case UINT32_C(0x221abe): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x221abe),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221ac1): { /* cmp word ptr es:[bx + 0x1a], -1 */ tick(s,UINT32_C(0x221ac1),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x221ac6): { /* jl 0x221af8 */ tick(s,UINT32_C(0x221ac6),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x221af8))&65535u));return;} }
case UINT32_C(0x221ac8): { /* jg 0x221ad1 */ tick(s,UINT32_C(0x221ac8),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x221ad1))&65535u));return;} }
case UINT32_C(0x221aca): { /* cmp word ptr es:[bx + 0x18], -0x80 */ tick(s,UINT32_C(0x221aca),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffff80),v=alu(s,2,a,b,16); }
case UINT32_C(0x221acf): { /* jb 0x221af8 */ tick(s,UINT32_C(0x221acf),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x221af8))&65535u));return;} }
case UINT32_C(0x221ad1): { /* cmp word ptr es:[bx + 0x1a], 0 */ tick(s,UINT32_C(0x221ad1),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x221ad6): { /* jg 0x221af8 */ tick(s,UINT32_C(0x221ad6),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x221af8))&65535u));return;} }
case UINT32_C(0x221ad8): { /* jl 0x221ae1 */ tick(s,UINT32_C(0x221ad8),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x221ae1))&65535u));return;} }
case UINT32_C(0x221ada): { /* cmp word ptr es:[bx + 0x18], 0x7f */ tick(s,UINT32_C(0x221ada),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x221adf): { /* ja 0x221af8 */ tick(s,UINT32_C(0x221adf),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x221af8))&65535u));return;} }
case UINT32_C(0x221ae1): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x221ae1),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221ae4): { /* mov byte ptr es:[bx + 1], 0xb */ tick(s,UINT32_C(0x221ae4),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xb),8); }
case UINT32_C(0x221ae9): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221ae9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221aed): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x221aed),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221af3): { /* jmp 0x221cd8 */ tick(s,UINT32_C(0x221af3),3); s->ip=(sb(s,CS)+((UINT32_C(0x221cd8))&65535u));return; }
case UINT32_C(0x221af6): { /* nop  */ tick(s,UINT32_C(0x221af6),1);  }
case UINT32_C(0x221af7): { /* nop  */ tick(s,UINT32_C(0x221af7),1);  }
case UINT32_C(0x221af8): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x221af8),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221afb): { /* mov byte ptr es:[bx + 1], 0xe */ tick(s,UINT32_C(0x221afb),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xe),8); }
case UINT32_C(0x221b00): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221b00),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221b04): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x221b04),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221b0a): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x221b0a),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221b0d): { /* cmp byte ptr es:[bx + 0x14], 0xb */ tick(s,UINT32_C(0x221b0d),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x221b12): { /* je 0x221b77 */ tick(s,UINT32_C(0x221b12),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221b77))&65535u));return;} }
case UINT32_C(0x221b14): { /* cmp byte ptr es:[bx + 6], 9 */ tick(s,UINT32_C(0x221b14),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x221b19): { /* je 0x221b77 */ tick(s,UINT32_C(0x221b19),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221b77))&65535u));return;} }
case UINT32_C(0x221b1b): { /* lea ax, [bx + 8] */ tick(s,UINT32_C(0x221b1b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221b1e): { /* push es */ tick(s,UINT32_C(0x221b1e),1); push(s,s->seg[0],16); }
case UINT32_C(0x221b1f): { /* push ax */ tick(s,UINT32_C(0x221b1f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221b20): { /* mov si, ax */ tick(s,UINT32_C(0x221b20),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221b22): { /* mov di, es */ tick(s,UINT32_C(0x221b22),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221b24): { /* lcall 0x230, 0x3a */ tick(s,UINT32_C(0x221b24),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3a);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b29),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x221b29): { /* add sp, 4 */ tick(s,UINT32_C(0x221b29),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221b2c): { /* or al, al */ tick(s,UINT32_C(0x221b2c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221b2e): { /* jne 0x221b3e */ tick(s,UINT32_C(0x221b2e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221b3e))&65535u));return;} }
case UINT32_C(0x221b30): { /* push di */ tick(s,UINT32_C(0x221b30),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221b31): { /* push si */ tick(s,UINT32_C(0x221b31),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221b32): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x221b32),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b37),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x221b37): { /* add sp, 4 */ tick(s,UINT32_C(0x221b37),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221b3a): { /* or al, al */ tick(s,UINT32_C(0x221b3a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221b3c): { /* je 0x221b77 */ tick(s,UINT32_C(0x221b3c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221b77))&65535u));return;} }
case UINT32_C(0x221b3e): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x221b3e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221b41): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x221b41),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221b44): { /* add ax, 8 */ tick(s,UINT32_C(0x221b44),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221b47): { /* push dx */ tick(s,UINT32_C(0x221b47),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221b48): { /* push ax */ tick(s,UINT32_C(0x221b48),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221b49): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x221b49),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b4e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x221b4e): { /* add sp, 4 */ tick(s,UINT32_C(0x221b4e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221b51): { /* or al, al */ tick(s,UINT32_C(0x221b51),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221b53): { /* je 0x221baa */ tick(s,UINT32_C(0x221b53),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221baa))&65535u));return;} }
case UINT32_C(0x221b55): { /* mov es, word ptr [0x6bb2] */ tick(s,UINT32_C(0x221b55),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb2))&65535u)),16)); }
case UINT32_C(0x221b59): { /* cmp byte ptr es:[0x3420], 0 */ tick(s,UINT32_C(0x221b59),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3420))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221b5f): { /* je 0x221baa */ tick(s,UINT32_C(0x221b5f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221baa))&65535u));return;} }
case UINT32_C(0x221b61): { /* mov es, word ptr [0x6b6a] */ tick(s,UINT32_C(0x221b61),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6a))&65535u)),16)); }
case UINT32_C(0x221b65): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x221b65),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221b6b): { /* mov es, word ptr [0x6bb4] */ tick(s,UINT32_C(0x221b6b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb4))&65535u)),16)); }
case UINT32_C(0x221b6f): { /* test byte ptr es:[bx + 0x179a], 0x20 */ tick(s,UINT32_C(0x221b6f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x221b75): { /* je 0x221baa */ tick(s,UINT32_C(0x221b75),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221baa))&65535u));return;} }
case UINT32_C(0x221b77): { /* mov es, word ptr [0x6bb0] */ tick(s,UINT32_C(0x221b77),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb0))&65535u)),16)); }
case UINT32_C(0x221b7b): { /* cmp byte ptr es:[0x341b], 0 */ tick(s,UINT32_C(0x221b7b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341b))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221b81): { /* je 0x221b9c */ tick(s,UINT32_C(0x221b81),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221b9c))&65535u));return;} }
case UINT32_C(0x221b83): { /* mov es, word ptr [0x6ba2] */ tick(s,UINT32_C(0x221b83),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ba2))&65535u)),16)); }
case UINT32_C(0x221b87): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x221b87),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221b8d): { /* je 0x221b9c */ tick(s,UINT32_C(0x221b8d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221b9c))&65535u));return;} }
case UINT32_C(0x221b8f): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221b8f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221b93): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x221b93),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221b99): { /* jmp 0x221ba6 */ if(rd(s,UINT32_C(0x221b99),16)==0x9090){record_tick(s,UINT32_C(0x221b99));record_tick(s,UINT32_C(0x221b9a));s->ip=UINT32_C(0x221b9b);return;}tick(s,UINT32_C(0x221b99),2); s->ip=(sb(s,CS)+((UINT32_C(0x221ba6))&65535u));return; }
case UINT32_C(0x221b9b): { /* nop  */ tick(s,UINT32_C(0x221b9b),1);  }
case UINT32_C(0x221b9c): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221b9c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221ba0): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x221ba0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221ba6): { /* jmp 0x221cd8 */ tick(s,UINT32_C(0x221ba6),3); s->ip=(sb(s,CS)+((UINT32_C(0x221cd8))&65535u));return; }
case UINT32_C(0x221ba9): { /* nop  */ tick(s,UINT32_C(0x221ba9),1);  }
case UINT32_C(0x221baa): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x221baa),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221bad): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x221bad),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221bb0): { /* add ax, 8 */ tick(s,UINT32_C(0x221bb0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221bb3): { /* push dx */ tick(s,UINT32_C(0x221bb3),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221bb4): { /* push ax */ tick(s,UINT32_C(0x221bb4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221bb5): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x221bb5),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1bba),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x221bba): { /* add sp, 4 */ tick(s,UINT32_C(0x221bba),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221bbd): { /* or al, al */ tick(s,UINT32_C(0x221bbd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221bbf): { /* jne 0x221bc4 */ tick(s,UINT32_C(0x221bbf),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221bc4))&65535u));return;} }
case UINT32_C(0x221bc1): { /* jmp 0x221c46 */ tick(s,UINT32_C(0x221bc1),3); s->ip=(sb(s,CS)+((UINT32_C(0x221c46))&65535u));return; }
case UINT32_C(0x221bc4): { /* mov es, word ptr [0x6bb2] */ tick(s,UINT32_C(0x221bc4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb2))&65535u)),16)); }
case UINT32_C(0x221bc8): { /* cmp byte ptr es:[0x3420], 0 */ tick(s,UINT32_C(0x221bc8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3420))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221bce): { /* jne 0x221c46 */ tick(s,UINT32_C(0x221bce),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221c46))&65535u));return;} }
case UINT32_C(0x221bd0): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x221bd0),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221bd3): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x221bd3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221bd7): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x221bd7),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221bdb): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x221bdb),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221bde): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x221bde),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221be1): { /* or dx, ax */ tick(s,UINT32_C(0x221be1),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221be3): { /* je 0x221c42 */ tick(s,UINT32_C(0x221be3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221c42))&65535u));return;} }
case UINT32_C(0x221be5): { /* cmp word ptr [bp - 2], -1 */ tick(s,UINT32_C(0x221be5),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x221be9): { /* jl 0x221c0c */ tick(s,UINT32_C(0x221be9),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x221c0c))&65535u));return;} }
case UINT32_C(0x221beb): { /* jg 0x221bf2 */ tick(s,UINT32_C(0x221beb),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x221bf2))&65535u));return;} }
case UINT32_C(0x221bed): { /* cmp ax, 0x8000 */ tick(s,UINT32_C(0x221bed),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x221bf0): { /* jb 0x221c0c */ tick(s,UINT32_C(0x221bf0),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x221c0c))&65535u));return;} }
case UINT32_C(0x221bf2): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x221bf2),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x221bf6): { /* jg 0x221c0c */ tick(s,UINT32_C(0x221bf6),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x221c0c))&65535u));return;} }
case UINT32_C(0x221bf8): { /* jl 0x221bff */ tick(s,UINT32_C(0x221bf8),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x221bff))&65535u));return;} }
case UINT32_C(0x221bfa): { /* cmp ax, 0x7fff */ tick(s,UINT32_C(0x221bfa),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x221bfd): { /* ja 0x221c0c */ tick(s,UINT32_C(0x221bfd),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x221c0c))&65535u));return;} }
case UINT32_C(0x221bff): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221bff),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221c03): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x221c03),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221c09): { /* jmp 0x221c42 */ if(rd(s,UINT32_C(0x221c09),16)==0x9090){record_tick(s,UINT32_C(0x221c09));record_tick(s,UINT32_C(0x221c0a));s->ip=UINT32_C(0x221c0b);return;}tick(s,UINT32_C(0x221c09),2); s->ip=(sb(s,CS)+((UINT32_C(0x221c42))&65535u));return; }
case UINT32_C(0x221c0b): { /* nop  */ tick(s,UINT32_C(0x221c0b),1);  }
case UINT32_C(0x221c0c): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x221c0c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x221c10): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x221c10),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221c16): { /* je 0x221c38 */ tick(s,UINT32_C(0x221c16),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221c38))&65535u));return;} }
case UINT32_C(0x221c18): { /* push 0 */ tick(s,UINT32_C(0x221c18),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x221c1a): { /* push 0 */ tick(s,UINT32_C(0x221c1a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x221c1c): { /* push 0 */ tick(s,UINT32_C(0x221c1c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x221c1e): { /* push 1 */ tick(s,UINT32_C(0x221c1e),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x221c20): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x221c20),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221c23): { /* sub ah, ah */ tick(s,UINT32_C(0x221c23),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x221c25): { /* push ax */ tick(s,UINT32_C(0x221c25),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221c26): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221c26),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221c2a): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x221c2a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221c2e): { /* push ax */ tick(s,UINT32_C(0x221c2e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221c2f): { /* push 5 */ tick(s,UINT32_C(0x221c2f),2); push(s,UINT32_C(0x5),16); }
case UINT32_C(0x221c31): { /* push cs */ tick(s,UINT32_C(0x221c31),1); push(s,s->seg[1],16); }
case UINT32_C(0x221c32): { /* call 0x220272 */ tick(s,UINT32_C(0x221c32),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220272))&65535u));push(s,UINT32_C(0x1c35),16);s->ip=target;return; }
case UINT32_C(0x221c35): { /* add sp, 0xe */ tick(s,UINT32_C(0x221c35),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221c38): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221c38),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221c3c): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x221c3c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221c42): { /* jmp 0x221cd8 */ tick(s,UINT32_C(0x221c42),3); s->ip=(sb(s,CS)+((UINT32_C(0x221cd8))&65535u));return; }
case UINT32_C(0x221c45): { /* nop  */ tick(s,UINT32_C(0x221c45),1);  }
case UINT32_C(0x221c46): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x221c46),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221c49): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x221c49),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221c4d): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x221c4d),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221c51): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221c51),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221c55): { /* mov cl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x221c55),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221c5a): { /* sub ch, ch */ tick(s,UINT32_C(0x221c5a),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x221c5c): { /* sub ax, cx */ tick(s,UINT32_C(0x221c5c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221c5e): { /* sbb dx, 0 */ tick(s,UINT32_C(0x221c5e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221c61): { /* mov es, word ptr [0x6b6c] */ tick(s,UINT32_C(0x221c61),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6c))&65535u)),16)); }
case UINT32_C(0x221c65): { /* sub ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x221c65),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221c6a): { /* sbb dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x221c6a),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221c6f): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x221c6f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221c72): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x221c72),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221c75): { /* mov cx, ax */ tick(s,UINT32_C(0x221c75),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221c77): { /* mov bx, dx */ tick(s,UINT32_C(0x221c77),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221c79): { /* or dx, ax */ tick(s,UINT32_C(0x221c79),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221c7b): { /* je 0x221cd8 */ tick(s,UINT32_C(0x221c7b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221cd8))&65535u));return;} }
case UINT32_C(0x221c7d): { /* cmp bx, -1 */ tick(s,UINT32_C(0x221c7d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x221c80): { /* jl 0x221ca2 */ tick(s,UINT32_C(0x221c80),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x221ca2))&65535u));return;} }
case UINT32_C(0x221c82): { /* jg 0x221c8a */ tick(s,UINT32_C(0x221c82),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x221c8a))&65535u));return;} }
case UINT32_C(0x221c84): { /* cmp cx, 0x8000 */ tick(s,UINT32_C(0x221c84),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x221c88): { /* jb 0x221ca2 */ tick(s,UINT32_C(0x221c88),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x221ca2))&65535u));return;} }
case UINT32_C(0x221c8a): { /* or bx, bx */ tick(s,UINT32_C(0x221c8a),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221c8c): { /* jg 0x221ca2 */ tick(s,UINT32_C(0x221c8c),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x221ca2))&65535u));return;} }
case UINT32_C(0x221c8e): { /* jl 0x221c96 */ tick(s,UINT32_C(0x221c8e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x221c96))&65535u));return;} }
case UINT32_C(0x221c90): { /* cmp cx, 0x7fff */ tick(s,UINT32_C(0x221c90),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x221c94): { /* ja 0x221ca2 */ tick(s,UINT32_C(0x221c94),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x221ca2))&65535u));return;} }
case UINT32_C(0x221c96): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221c96),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221c9a): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x221c9a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221ca0): { /* jmp 0x221cd8 */ if(rd(s,UINT32_C(0x221ca0),16)==0x9090){record_tick(s,UINT32_C(0x221ca0));record_tick(s,UINT32_C(0x221ca1));s->ip=UINT32_C(0x221ca2);return;}tick(s,UINT32_C(0x221ca0),2); s->ip=(sb(s,CS)+((UINT32_C(0x221cd8))&65535u));return; }
case UINT32_C(0x221ca2): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x221ca2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x221ca6): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x221ca6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221cac): { /* je 0x221cce */ tick(s,UINT32_C(0x221cac),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221cce))&65535u));return;} }
case UINT32_C(0x221cae): { /* push 0 */ tick(s,UINT32_C(0x221cae),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x221cb0): { /* push 0 */ tick(s,UINT32_C(0x221cb0),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x221cb2): { /* push 0 */ tick(s,UINT32_C(0x221cb2),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x221cb4): { /* push 1 */ tick(s,UINT32_C(0x221cb4),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x221cb6): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x221cb6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221cb9): { /* sub ah, ah */ tick(s,UINT32_C(0x221cb9),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x221cbb): { /* push ax */ tick(s,UINT32_C(0x221cbb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221cbc): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221cbc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221cc0): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x221cc0),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221cc4): { /* push ax */ tick(s,UINT32_C(0x221cc4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221cc5): { /* push 2 */ tick(s,UINT32_C(0x221cc5),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x221cc7): { /* push cs */ tick(s,UINT32_C(0x221cc7),1); push(s,s->seg[1],16); }
case UINT32_C(0x221cc8): { /* call 0x220272 */ tick(s,UINT32_C(0x221cc8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220272))&65535u));push(s,UINT32_C(0x1ccb),16);s->ip=target;return; }
case UINT32_C(0x221ccb): { /* add sp, 0xe */ tick(s,UINT32_C(0x221ccb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221cce): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221cce),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221cd2): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x221cd2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221cd8): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x221cd8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221cdb): { /* mov ah, byte ptr es:[bx + 3] */ tick(s,UINT32_C(0x221cdb),4); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x221cdf): { /* and ax, 0x400 */ tick(s,UINT32_C(0x221cdf),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x400),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221ce2): { /* jmp 0x2227c6 */ tick(s,UINT32_C(0x221ce2),3); s->ip=(sb(s,CS)+((UINT32_C(0x2227c6))&65535u));return; }
case UINT32_C(0x221ce5): { /* jmp 0x221e88 */ tick(s,UINT32_C(0x221ce5),3); s->ip=(sb(s,CS)+((UINT32_C(0x221e88))&65535u));return; }
case UINT32_C(0x221ce8): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x221ce8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221cec): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x221cec),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221cf0): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x221cf0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221cf3): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x221cf3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221cf6): { /* cmp byte ptr es:[bx + 6], 0x1e */ tick(s,UINT32_C(0x221cf6),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x221cfb): { /* je 0x221d45 */ tick(s,UINT32_C(0x221cfb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221d45))&65535u));return;} }
case UINT32_C(0x221cfd): { /* mov es, word ptr [0x6ba2] */ tick(s,UINT32_C(0x221cfd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ba2))&65535u)),16)); }
case UINT32_C(0x221d01): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x221d01),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221d07): { /* je 0x221d45 */ tick(s,UINT32_C(0x221d07),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221d45))&65535u));return;} }
case UINT32_C(0x221d09): { /* mov ax, bx */ tick(s,UINT32_C(0x221d09),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221d0b): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x221d0b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221d0e): { /* add ax, 8 */ tick(s,UINT32_C(0x221d0e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221d11): { /* push dx */ tick(s,UINT32_C(0x221d11),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221d12): { /* push ax */ tick(s,UINT32_C(0x221d12),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221d13): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x221d13),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d18),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x221d18): { /* add sp, 4 */ tick(s,UINT32_C(0x221d18),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221d1b): { /* or al, al */ tick(s,UINT32_C(0x221d1b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221d1d): { /* je 0x221d5a */ tick(s,UINT32_C(0x221d1d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221d5a))&65535u));return;} }
case UINT32_C(0x221d1f): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x221d1f),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221d22): { /* cmp byte ptr es:[bx + 0x14], 0xb */ tick(s,UINT32_C(0x221d22),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x221d27): { /* je 0x221d5a */ tick(s,UINT32_C(0x221d27),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221d5a))&65535u));return;} }
case UINT32_C(0x221d29): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x221d29),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x221d2d): { /* jg 0x221d5a */ tick(s,UINT32_C(0x221d2d),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x221d5a))&65535u));return;} }
case UINT32_C(0x221d2f): { /* jl 0x221d37 */ tick(s,UINT32_C(0x221d2f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x221d37))&65535u));return;} }
case UINT32_C(0x221d31): { /* cmp word ptr [bp - 4], 0x7f */ tick(s,UINT32_C(0x221d31),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x221d35): { /* ja 0x221d5a */ tick(s,UINT32_C(0x221d35),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x221d5a))&65535u));return;} }
case UINT32_C(0x221d37): { /* cmp word ptr [bp - 2], -1 */ tick(s,UINT32_C(0x221d37),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x221d3b): { /* jl 0x221d5a */ tick(s,UINT32_C(0x221d3b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x221d5a))&65535u));return;} }
case UINT32_C(0x221d3d): { /* jg 0x221d45 */ tick(s,UINT32_C(0x221d3d),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x221d45))&65535u));return;} }
case UINT32_C(0x221d3f): { /* cmp word ptr [bp - 4], -0x80 */ tick(s,UINT32_C(0x221d3f),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffff80),v=alu(s,2,a,b,16); }
case UINT32_C(0x221d43): { /* jb 0x221d5a */ tick(s,UINT32_C(0x221d43),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x221d5a))&65535u));return;} }
case UINT32_C(0x221d45): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x221d45),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221d48): { /* mov byte ptr es:[bx + 1], 7 */ tick(s,UINT32_C(0x221d48),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x221d4d): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221d4d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221d51): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x221d51),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221d57): { /* jmp 0x221e7a */ tick(s,UINT32_C(0x221d57),3); s->ip=(sb(s,CS)+((UINT32_C(0x221e7a))&65535u));return; }
case UINT32_C(0x221d5a): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x221d5a),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221d5d): { /* mov byte ptr es:[bx + 1], 0xd */ tick(s,UINT32_C(0x221d5d),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xd),8); }
case UINT32_C(0x221d62): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221d62),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221d66): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x221d66),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221d6c): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x221d6c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221d6f): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x221d6f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221d72): { /* add ax, 8 */ tick(s,UINT32_C(0x221d72),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221d75): { /* push dx */ tick(s,UINT32_C(0x221d75),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221d76): { /* push ax */ tick(s,UINT32_C(0x221d76),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221d77): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x221d77),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d7c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x221d7c): { /* add sp, 4 */ tick(s,UINT32_C(0x221d7c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221d7f): { /* or al, al */ tick(s,UINT32_C(0x221d7f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221d81): { /* je 0x221d8d */ tick(s,UINT32_C(0x221d81),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221d8d))&65535u));return;} }
case UINT32_C(0x221d83): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x221d83),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221d86): { /* cmp byte ptr es:[bx + 0x14], 0xb */ tick(s,UINT32_C(0x221d86),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x221d8b): { /* jne 0x221dc0 */ tick(s,UINT32_C(0x221d8b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221dc0))&65535u));return;} }
case UINT32_C(0x221d8d): { /* mov es, word ptr [0x6bb0] */ tick(s,UINT32_C(0x221d8d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb0))&65535u)),16)); }
case UINT32_C(0x221d91): { /* cmp byte ptr es:[0x341b], 0 */ tick(s,UINT32_C(0x221d91),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341b))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221d97): { /* je 0x221db2 */ tick(s,UINT32_C(0x221d97),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221db2))&65535u));return;} }
case UINT32_C(0x221d99): { /* mov es, word ptr [0x6ba2] */ tick(s,UINT32_C(0x221d99),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ba2))&65535u)),16)); }
case UINT32_C(0x221d9d): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x221d9d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221da3): { /* je 0x221db2 */ tick(s,UINT32_C(0x221da3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221db2))&65535u));return;} }
case UINT32_C(0x221da5): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221da5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221da9): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x221da9),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221daf): { /* jmp 0x221dbc */ if(rd(s,UINT32_C(0x221daf),16)==0x9090){record_tick(s,UINT32_C(0x221daf));record_tick(s,UINT32_C(0x221db0));s->ip=UINT32_C(0x221db1);return;}tick(s,UINT32_C(0x221daf),2); s->ip=(sb(s,CS)+((UINT32_C(0x221dbc))&65535u));return; }
case UINT32_C(0x221db1): { /* nop  */ tick(s,UINT32_C(0x221db1),1);  }
case UINT32_C(0x221db2): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221db2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221db6): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x221db6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221dbc): { /* jmp 0x221e7a */ tick(s,UINT32_C(0x221dbc),3); s->ip=(sb(s,CS)+((UINT32_C(0x221e7a))&65535u));return; }
case UINT32_C(0x221dbf): { /* nop  */ tick(s,UINT32_C(0x221dbf),1);  }
case UINT32_C(0x221dc0): { /* test byte ptr es:[bx + 2], 0x40 */ tick(s,UINT32_C(0x221dc0),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x221dc5): { /* jne 0x221dee */ tick(s,UINT32_C(0x221dc5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221dee))&65535u));return;} }
case UINT32_C(0x221dc7): { /* test byte ptr es:[bx + 4], 0x40 */ tick(s,UINT32_C(0x221dc7),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x221dcc): { /* jne 0x221dee */ tick(s,UINT32_C(0x221dcc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221dee))&65535u));return;} }
case UINT32_C(0x221dce): { /* cmp word ptr [bp - 2], -1 */ tick(s,UINT32_C(0x221dce),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x221dd2): { /* jl 0x221dee */ tick(s,UINT32_C(0x221dd2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x221dee))&65535u));return;} }
case UINT32_C(0x221dd4): { /* jg 0x221ddc */ tick(s,UINT32_C(0x221dd4),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x221ddc))&65535u));return;} }
case UINT32_C(0x221dd6): { /* cmp word ptr [bp - 4], -0x80 */ tick(s,UINT32_C(0x221dd6),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffff80),v=alu(s,2,a,b,16); }
case UINT32_C(0x221dda): { /* jb 0x221dee */ tick(s,UINT32_C(0x221dda),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x221dee))&65535u));return;} }
case UINT32_C(0x221ddc): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x221ddc),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x221de0): { /* jg 0x221dee */ tick(s,UINT32_C(0x221de0),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x221dee))&65535u));return;} }
case UINT32_C(0x221de2): { /* jl 0x221dea */ tick(s,UINT32_C(0x221de2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x221dea))&65535u));return;} }
case UINT32_C(0x221de4): { /* cmp word ptr [bp - 4], 0x7f */ tick(s,UINT32_C(0x221de4),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x221de8): { /* ja 0x221dee */ tick(s,UINT32_C(0x221de8),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x221dee))&65535u));return;} }
case UINT32_C(0x221dea): { /* jmp 0x221e7a */ tick(s,UINT32_C(0x221dea),3); s->ip=(sb(s,CS)+((UINT32_C(0x221e7a))&65535u));return; }
case UINT32_C(0x221ded): { /* nop  */ tick(s,UINT32_C(0x221ded),1);  }
case UINT32_C(0x221dee): { /* cmp word ptr [bp - 2], -1 */ tick(s,UINT32_C(0x221dee),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x221df2): { /* jl 0x221e44 */ tick(s,UINT32_C(0x221df2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x221e44))&65535u));return;} }
case UINT32_C(0x221df4): { /* jg 0x221dfd */ tick(s,UINT32_C(0x221df4),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x221dfd))&65535u));return;} }
case UINT32_C(0x221df6): { /* cmp word ptr [bp - 4], 0x8000 */ tick(s,UINT32_C(0x221df6),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x221dfb): { /* jb 0x221e44 */ tick(s,UINT32_C(0x221dfb),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x221e44))&65535u));return;} }
case UINT32_C(0x221dfd): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x221dfd),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x221e01): { /* jg 0x221e44 */ tick(s,UINT32_C(0x221e01),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x221e44))&65535u));return;} }
case UINT32_C(0x221e03): { /* jl 0x221e0c */ tick(s,UINT32_C(0x221e03),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x221e0c))&65535u));return;} }
case UINT32_C(0x221e05): { /* cmp word ptr [bp - 4], 0x7fff */ tick(s,UINT32_C(0x221e05),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x221e0a): { /* ja 0x221e44 */ tick(s,UINT32_C(0x221e0a),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x221e44))&65535u));return;} }
case UINT32_C(0x221e0c): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x221e0c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x221e10): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x221e10),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221e16): { /* je 0x221e38 */ tick(s,UINT32_C(0x221e16),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221e38))&65535u));return;} }
case UINT32_C(0x221e18): { /* push 0 */ tick(s,UINT32_C(0x221e18),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x221e1a): { /* push 0 */ tick(s,UINT32_C(0x221e1a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x221e1c): { /* push 0 */ tick(s,UINT32_C(0x221e1c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x221e1e): { /* push 1 */ tick(s,UINT32_C(0x221e1e),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x221e20): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x221e20),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221e23): { /* sub ah, ah */ tick(s,UINT32_C(0x221e23),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x221e25): { /* push ax */ tick(s,UINT32_C(0x221e25),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221e26): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221e26),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221e2a): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x221e2a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221e2e): { /* push ax */ tick(s,UINT32_C(0x221e2e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221e2f): { /* push 6 */ tick(s,UINT32_C(0x221e2f),2); push(s,UINT32_C(0x6),16); }
case UINT32_C(0x221e31): { /* push cs */ tick(s,UINT32_C(0x221e31),1); push(s,s->seg[1],16); }
case UINT32_C(0x221e32): { /* call 0x220272 */ tick(s,UINT32_C(0x221e32),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220272))&65535u));push(s,UINT32_C(0x1e35),16);s->ip=target;return; }
case UINT32_C(0x221e35): { /* add sp, 0xe */ tick(s,UINT32_C(0x221e35),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221e38): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221e38),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221e3c): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x221e3c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221e42): { /* jmp 0x221e7a */ if(rd(s,UINT32_C(0x221e42),16)==0x9090){record_tick(s,UINT32_C(0x221e42));record_tick(s,UINT32_C(0x221e43));s->ip=UINT32_C(0x221e44);return;}tick(s,UINT32_C(0x221e42),2); s->ip=(sb(s,CS)+((UINT32_C(0x221e7a))&65535u));return; }
case UINT32_C(0x221e44): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x221e44),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x221e48): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x221e48),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221e4e): { /* je 0x221e70 */ tick(s,UINT32_C(0x221e4e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221e70))&65535u));return;} }
case UINT32_C(0x221e50): { /* push 0 */ tick(s,UINT32_C(0x221e50),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x221e52): { /* push 0 */ tick(s,UINT32_C(0x221e52),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x221e54): { /* push 0 */ tick(s,UINT32_C(0x221e54),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x221e56): { /* push 1 */ tick(s,UINT32_C(0x221e56),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x221e58): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x221e58),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221e5b): { /* sub ah, ah */ tick(s,UINT32_C(0x221e5b),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x221e5d): { /* push ax */ tick(s,UINT32_C(0x221e5d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221e5e): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221e5e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221e62): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x221e62),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221e66): { /* push ax */ tick(s,UINT32_C(0x221e66),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221e67): { /* push 4 */ tick(s,UINT32_C(0x221e67),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x221e69): { /* push cs */ tick(s,UINT32_C(0x221e69),1); push(s,s->seg[1],16); }
case UINT32_C(0x221e6a): { /* call 0x220272 */ tick(s,UINT32_C(0x221e6a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220272))&65535u));push(s,UINT32_C(0x1e6d),16);s->ip=target;return; }
case UINT32_C(0x221e6d): { /* add sp, 0xe */ tick(s,UINT32_C(0x221e6d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221e70): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221e70),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221e74): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x221e74),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221e7a): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x221e7a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221e7d): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x221e7d),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221e81): { /* and ax, 0x40 */ tick(s,UINT32_C(0x221e81),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x40),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221e84): { /* jmp 0x2227c6 */ tick(s,UINT32_C(0x221e84),3); s->ip=(sb(s,CS)+((UINT32_C(0x2227c6))&65535u));return; }
case UINT32_C(0x221e87): { /* nop  */ tick(s,UINT32_C(0x221e87),1);  }
case UINT32_C(0x221e88): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x221e88),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221e8b): { /* cmp byte ptr es:[bx + 0x4bc], 2 */ tick(s,UINT32_C(0x221e8b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4bc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x221e91): { /* je 0x221ea8 */ tick(s,UINT32_C(0x221e91),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221ea8))&65535u));return;} }
case UINT32_C(0x221e93): { /* test byte ptr es:[bx + 2], 0x40 */ tick(s,UINT32_C(0x221e93),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x221e98): { /* jne 0x221ea8 */ tick(s,UINT32_C(0x221e98),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221ea8))&65535u));return;} }
case UINT32_C(0x221e9a): { /* test byte ptr es:[bx + 4], 0x40 */ tick(s,UINT32_C(0x221e9a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x221e9f): { /* jne 0x221ea8 */ tick(s,UINT32_C(0x221e9f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221ea8))&65535u));return;} }
case UINT32_C(0x221ea1): { /* mov byte ptr [bp - 0xc], 1 */ tick(s,UINT32_C(0x221ea1),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x221ea5): { /* jmp 0x221eac */ if(rd(s,UINT32_C(0x221ea5),16)==0x9090){record_tick(s,UINT32_C(0x221ea5));record_tick(s,UINT32_C(0x221ea6));s->ip=UINT32_C(0x221ea7);return;}tick(s,UINT32_C(0x221ea5),2); s->ip=(sb(s,CS)+((UINT32_C(0x221eac))&65535u));return; }
case UINT32_C(0x221ea7): { /* nop  */ tick(s,UINT32_C(0x221ea7),1);  }
case UINT32_C(0x221ea8): { /* mov byte ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x221ea8),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x221eac): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x221eac),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x221eb0): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x221eb0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221eb6): { /* je 0x221eda */ tick(s,UINT32_C(0x221eb6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221eda))&65535u));return;} }
case UINT32_C(0x221eb8): { /* mov word ptr [bp - 0x10], 0 */ tick(s,UINT32_C(0x221eb8),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x221ebd): { /* mov es, word ptr [0x6bb0] */ tick(s,UINT32_C(0x221ebd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb0))&65535u)),16)); }
case UINT32_C(0x221ec1): { /* cmp byte ptr es:[0x341b], 0 */ tick(s,UINT32_C(0x221ec1),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341b))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221ec7): { /* je 0x221eda */ tick(s,UINT32_C(0x221ec7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221eda))&65535u));return;} }
case UINT32_C(0x221ec9): { /* mov es, word ptr [0x6ba2] */ tick(s,UINT32_C(0x221ec9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ba2))&65535u)),16)); }
case UINT32_C(0x221ecd): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x221ecd),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221ed3): { /* je 0x221eda */ tick(s,UINT32_C(0x221ed3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221eda))&65535u));return;} }
case UINT32_C(0x221ed5): { /* mov word ptr [bp - 0x10], 8 */ tick(s,UINT32_C(0x221ed5),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),16); }
case UINT32_C(0x221eda): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x221eda),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x221edd): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x221edd),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221ee1): { /* and ax, 0x3f */ tick(s,UINT32_C(0x221ee1),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3f),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221ee4): { /* cmp ax, 8 */ tick(s,UINT32_C(0x221ee4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x221ee7): { /* jae 0x221eec */ tick(s,UINT32_C(0x221ee7),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x221eec))&65535u));return;} }
case UINT32_C(0x221ee9): { /* jmp 0x22225a */ tick(s,UINT32_C(0x221ee9),3); s->ip=(sb(s,CS)+((UINT32_C(0x22225a))&65535u));return; }
case UINT32_C(0x221eec): { /* cmp ax, 0xf */ tick(s,UINT32_C(0x221eec),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x221eef): { /* jbe 0x221ef4 */ tick(s,UINT32_C(0x221eef),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x221ef4))&65535u));return;} }
case UINT32_C(0x221ef1): { /* jmp 0x22225a */ tick(s,UINT32_C(0x221ef1),3); s->ip=(sb(s,CS)+((UINT32_C(0x22225a))&65535u));return; }
case UINT32_C(0x221ef4): { /* mov byte ptr es:[bx + 1], 0xd */ tick(s,UINT32_C(0x221ef4),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xd),8); }
case UINT32_C(0x221ef9): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221ef9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221efd): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x221efd),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221f03): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x221f03),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221f06): { /* cmp byte ptr es:[bx + 0x4ba], 0 */ tick(s,UINT32_C(0x221f06),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221f0c): { /* je 0x221f11 */ tick(s,UINT32_C(0x221f0c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221f11))&65535u));return;} }
case UINT32_C(0x221f0e): { /* jmp 0x2220e8 */ tick(s,UINT32_C(0x221f0e),3); s->ip=(sb(s,CS)+((UINT32_C(0x2220e8))&65535u));return; }
case UINT32_C(0x221f11): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x221f11),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221f15): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x221f15),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221f19): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x221f19),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221f1c): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x221f1c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221f1f): { /* cmp byte ptr es:[bx + 6], 0x1e */ tick(s,UINT32_C(0x221f1f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x221f24): { /* jne 0x221f8a */ tick(s,UINT32_C(0x221f24),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221f8a))&65535u));return;} }
case UINT32_C(0x221f26): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x221f26),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x221f2a): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x221f2a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221f30): { /* je 0x221f7d */ tick(s,UINT32_C(0x221f30),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221f7d))&65535u));return;} }
case UINT32_C(0x221f32): { /* cmp byte ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x221f32),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221f36): { /* je 0x221f5c */ tick(s,UINT32_C(0x221f36),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221f5c))&65535u));return;} }
case UINT32_C(0x221f38): { /* push 0 */ tick(s,UINT32_C(0x221f38),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x221f3a): { /* push 0 */ tick(s,UINT32_C(0x221f3a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x221f3c): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x221f3c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x221f3f): { /* push 1 */ tick(s,UINT32_C(0x221f3f),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x221f41): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x221f41),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221f44): { /* sub ah, ah */ tick(s,UINT32_C(0x221f44),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x221f46): { /* push ax */ tick(s,UINT32_C(0x221f46),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221f47): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221f47),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221f4b): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x221f4b),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221f4f): { /* push ax */ tick(s,UINT32_C(0x221f4f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221f50): { /* push 4 */ tick(s,UINT32_C(0x221f50),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x221f52): { /* push cs */ tick(s,UINT32_C(0x221f52),1); push(s,s->seg[1],16); }
case UINT32_C(0x221f53): { /* call 0x220272 */ tick(s,UINT32_C(0x221f53),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220272))&65535u));push(s,UINT32_C(0x1f56),16);s->ip=target;return; }
case UINT32_C(0x221f56): { /* add sp, 0xe */ tick(s,UINT32_C(0x221f56),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221f59): { /* jmp 0x221f7d */ if(rd(s,UINT32_C(0x221f59),16)==0x9090){record_tick(s,UINT32_C(0x221f59));record_tick(s,UINT32_C(0x221f5a));s->ip=UINT32_C(0x221f5b);return;}tick(s,UINT32_C(0x221f59),2); s->ip=(sb(s,CS)+((UINT32_C(0x221f7d))&65535u));return; }
case UINT32_C(0x221f5b): { /* nop  */ tick(s,UINT32_C(0x221f5b),1);  }
case UINT32_C(0x221f5c): { /* push 0 */ tick(s,UINT32_C(0x221f5c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x221f5e): { /* push 0 */ tick(s,UINT32_C(0x221f5e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x221f60): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x221f60),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x221f63): { /* push 1 */ tick(s,UINT32_C(0x221f63),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x221f65): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x221f65),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221f68): { /* sub ah, ah */ tick(s,UINT32_C(0x221f68),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x221f6a): { /* push ax */ tick(s,UINT32_C(0x221f6a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221f6b): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221f6b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221f6f): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x221f6f),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221f73): { /* push ax */ tick(s,UINT32_C(0x221f73),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221f74): { /* push 8 */ tick(s,UINT32_C(0x221f74),2); push(s,UINT32_C(0x8),16); }
case UINT32_C(0x221f76): { /* push cs */ tick(s,UINT32_C(0x221f76),1); push(s,s->seg[1],16); }
case UINT32_C(0x221f77): { /* call 0x220272 */ tick(s,UINT32_C(0x221f77),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220272))&65535u));push(s,UINT32_C(0x1f7a),16);s->ip=target;return; }
case UINT32_C(0x221f7a): { /* add sp, 0xe */ tick(s,UINT32_C(0x221f7a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221f7d): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221f7d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221f81): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x221f81),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221f87): { /* jmp 0x2220e6 */ tick(s,UINT32_C(0x221f87),3); s->ip=(sb(s,CS)+((UINT32_C(0x2220e6))&65535u));return; }
case UINT32_C(0x221f8a): { /* cmp byte ptr es:[bx + 6], 9 */ tick(s,UINT32_C(0x221f8a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x221f8f): { /* jne 0x221f9e */ tick(s,UINT32_C(0x221f8f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221f9e))&65535u));return;} }
case UINT32_C(0x221f91): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221f91),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221f95): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x221f95),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221f9b): { /* jmp 0x2220e6 */ tick(s,UINT32_C(0x221f9b),3); s->ip=(sb(s,CS)+((UINT32_C(0x2220e6))&65535u));return; }
case UINT32_C(0x221f9e): { /* mov ax, bx */ tick(s,UINT32_C(0x221f9e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221fa0): { /* mov dx, es */ tick(s,UINT32_C(0x221fa0),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221fa2): { /* add ax, 8 */ tick(s,UINT32_C(0x221fa2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221fa5): { /* push dx */ tick(s,UINT32_C(0x221fa5),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221fa6): { /* push ax */ tick(s,UINT32_C(0x221fa6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x221fa7): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x221fa7),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1fac),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x221fac): { /* add sp, 4 */ tick(s,UINT32_C(0x221fac),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x221faf): { /* or al, al */ tick(s,UINT32_C(0x221faf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221fb1): { /* je 0x221fbd */ tick(s,UINT32_C(0x221fb1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221fbd))&65535u));return;} }
case UINT32_C(0x221fb3): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x221fb3),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x221fb6): { /* cmp byte ptr es:[bx + 0x14], 0xb */ tick(s,UINT32_C(0x221fb6),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x221fbb): { /* jne 0x221ff0 */ tick(s,UINT32_C(0x221fbb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221ff0))&65535u));return;} }
case UINT32_C(0x221fbd): { /* mov es, word ptr [0x6ba2] */ tick(s,UINT32_C(0x221fbd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ba2))&65535u)),16)); }
case UINT32_C(0x221fc1): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x221fc1),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221fc7): { /* je 0x221fe2 */ tick(s,UINT32_C(0x221fc7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221fe2))&65535u));return;} }
case UINT32_C(0x221fc9): { /* mov es, word ptr [0x6bb0] */ tick(s,UINT32_C(0x221fc9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb0))&65535u)),16)); }
case UINT32_C(0x221fcd): { /* cmp byte ptr es:[0x341b], 0 */ tick(s,UINT32_C(0x221fcd),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341b))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221fd3): { /* je 0x221fe2 */ tick(s,UINT32_C(0x221fd3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x221fe2))&65535u));return;} }
case UINT32_C(0x221fd5): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221fd5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221fd9): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x221fd9),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221fdf): { /* jmp 0x221fec */ if(rd(s,UINT32_C(0x221fdf),16)==0x9090){record_tick(s,UINT32_C(0x221fdf));record_tick(s,UINT32_C(0x221fe0));s->ip=UINT32_C(0x221fe1);return;}tick(s,UINT32_C(0x221fdf),2); s->ip=(sb(s,CS)+((UINT32_C(0x221fec))&65535u));return; }
case UINT32_C(0x221fe1): { /* nop  */ tick(s,UINT32_C(0x221fe1),1);  }
case UINT32_C(0x221fe2): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x221fe2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x221fe6): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x221fe6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x221fec): { /* jmp 0x2220e6 */ tick(s,UINT32_C(0x221fec),3); s->ip=(sb(s,CS)+((UINT32_C(0x2220e6))&65535u));return; }
case UINT32_C(0x221fef): { /* nop  */ tick(s,UINT32_C(0x221fef),1);  }
case UINT32_C(0x221ff0): { /* cmp byte ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x221ff0),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x221ff4): { /* je 0x222012 */ tick(s,UINT32_C(0x221ff4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222012))&65535u));return;} }
case UINT32_C(0x221ff6): { /* cmp word ptr [bp - 2], -1 */ tick(s,UINT32_C(0x221ff6),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x221ffa): { /* jl 0x222012 */ tick(s,UINT32_C(0x221ffa),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x222012))&65535u));return;} }
case UINT32_C(0x221ffc): { /* jg 0x222004 */ tick(s,UINT32_C(0x221ffc),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x222004))&65535u));return;} }
case UINT32_C(0x221ffe): { /* cmp word ptr [bp - 4], -0x80 */ tick(s,UINT32_C(0x221ffe),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffff80),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x222002);return;
default: fail(s,"untranslated instruction address"); }}
