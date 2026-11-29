static void page_521(CPU *s) { switch(s->ip) {
case UINT32_C(0x521000): { /* mov byte ptr es:[bx - 1], al */ tick(s,UINT32_C(0x521000),4); wr(s,(sb(s,0)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x521004): { /* xor ah, ah */ tick(s,UINT32_C(0x521004),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x521006): { /* jmp 0x521014 */ if(rd(s,UINT32_C(0x521006),16)==0x9090){record_tick(s,UINT32_C(0x521006));record_tick(s,UINT32_C(0x521007));s->ip=UINT32_C(0x521008);return;}tick(s,UINT32_C(0x521006),2); s->ip=(sb(s,CS)+((UINT32_C(0x521014))&65535u));return; }
case UINT32_C(0x521008): { /* push ds */ tick(s,UINT32_C(0x521008),1); push(s,s->seg[3],16); }
case UINT32_C(0x521009): { /* push bx */ tick(s,UINT32_C(0x521009),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52100a): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x52100a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x52100d): { /* push cs */ tick(s,UINT32_C(0x52100d),1); push(s,s->seg[1],16); }
case UINT32_C(0x52100e): { /* call 0x520e26 */ tick(s,UINT32_C(0x52100e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520e26))&65535u));push(s,UINT32_C(0x1011),16);s->ip=target;return; }
case UINT32_C(0x521011): { /* add sp, 6 */ tick(s,UINT32_C(0x521011),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521014): { /* pop bp */ tick(s,UINT32_C(0x521014),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521015): { /* retf  */ tick(s,UINT32_C(0x521015),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521016): { /* push bp */ tick(s,UINT32_C(0x521016),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521017): { /* mov bp, sp */ tick(s,UINT32_C(0x521017),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521019): { /* sub sp, 4 */ tick(s,UINT32_C(0x521019),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52101c): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x52101c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52101f): { /* cmp bx, word ptr [0x642b] */ tick(s,UINT32_C(0x52101f),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x642b))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x521023): { /* jb 0x52102a */ tick(s,UINT32_C(0x521023),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x52102a))&65535u));return;} }
case UINT32_C(0x521025): { /* mov ax, 0x900 */ tick(s,UINT32_C(0x521025),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x900)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521028): { /* jmp 0x521054 */ if(rd(s,UINT32_C(0x521028),16)==0x9090){record_tick(s,UINT32_C(0x521028));record_tick(s,UINT32_C(0x521029));s->ip=UINT32_C(0x52102a);return;}tick(s,UINT32_C(0x521028),2); s->ip=(sb(s,CS)+((UINT32_C(0x521054))&65535u));return; }
case UINT32_C(0x52102a): { /* test word ptr [bp + 0xa], 0x8000 */ tick(s,UINT32_C(0x52102a),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8000),v=alu(s,4,a,b,16); }
case UINT32_C(0x52102f): { /* je 0x521079 */ tick(s,UINT32_C(0x52102f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521079))&65535u));return;} }
case UINT32_C(0x521031): { /* cmp word ptr [bp + 0xc], 0 */ tick(s,UINT32_C(0x521031),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x521035): { /* je 0x521051 */ tick(s,UINT32_C(0x521035),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521051))&65535u));return;} }
case UINT32_C(0x521037): { /* xor cx, cx */ tick(s,UINT32_C(0x521037),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521039): { /* mov dx, cx */ tick(s,UINT32_C(0x521039),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52103b): { /* mov ax, 0x4201 */ tick(s,UINT32_C(0x52103b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4201)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52103e): { /* int 0x21 */ tick(s,UINT32_C(0x52103e),2); interrupt_guest(s,rd(s,UINT32_C(0x52103f),8));if(s->halted)return; }
case UINT32_C(0x521040): { /* jb 0x52108d */ tick(s,UINT32_C(0x521040),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x52108d))&65535u));return;} }
case UINT32_C(0x521042): { /* test word ptr [bp + 0xc], 2 */ tick(s,UINT32_C(0x521042),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,4,a,b,16); }
case UINT32_C(0x521047): { /* jne 0x521057 */ tick(s,UINT32_C(0x521047),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521057))&65535u));return;} }
case UINT32_C(0x521049): { /* add ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x521049),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52104c): { /* adc dx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x52104c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52104f): { /* jns 0x521079 */ tick(s,UINT32_C(0x52104f),2); if(!(s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x521079))&65535u));return;} }
case UINT32_C(0x521051): { /* mov ax, 0x1600 */ tick(s,UINT32_C(0x521051),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1600)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521054): { /* stc  */ tick(s,UINT32_C(0x521054),1); s->flags|=CF; }
case UINT32_C(0x521055): { /* jmp 0x52108d */ if(rd(s,UINT32_C(0x521055),16)==0x9090){record_tick(s,UINT32_C(0x521055));record_tick(s,UINT32_C(0x521056));s->ip=UINT32_C(0x521057);return;}tick(s,UINT32_C(0x521055),2); s->ip=(sb(s,CS)+((UINT32_C(0x52108d))&65535u));return; }
case UINT32_C(0x521057): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x521057),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52105a): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x52105a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52105d): { /* mov dx, cx */ tick(s,UINT32_C(0x52105d),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52105f): { /* mov ax, 0x4202 */ tick(s,UINT32_C(0x52105f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4202)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521062): { /* int 0x21 */ tick(s,UINT32_C(0x521062),2); interrupt_guest(s,rd(s,UINT32_C(0x521063),8));if(s->halted)return; }
case UINT32_C(0x521064): { /* add ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x521064),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521067): { /* adc dx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x521067),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52106a): { /* jns 0x521079 */ tick(s,UINT32_C(0x52106a),2); if(!(s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x521079))&65535u));return;} }
case UINT32_C(0x52106c): { /* mov cx, word ptr [bp - 2] */ tick(s,UINT32_C(0x52106c),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52106f): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x52106f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521072): { /* mov ax, 0x4200 */ tick(s,UINT32_C(0x521072),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4200)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521075): { /* int 0x21 */ tick(s,UINT32_C(0x521075),2); interrupt_guest(s,rd(s,UINT32_C(0x521076),8));if(s->halted)return; }
case UINT32_C(0x521077): { /* jmp 0x521051 */ if(rd(s,UINT32_C(0x521077),16)==0x9090){record_tick(s,UINT32_C(0x521077));record_tick(s,UINT32_C(0x521078));s->ip=UINT32_C(0x521079);return;}tick(s,UINT32_C(0x521077),2); s->ip=(sb(s,CS)+((UINT32_C(0x521051))&65535u));return; }
case UINT32_C(0x521079): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x521079),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52107c): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x52107c),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52107f): { /* mov al, byte ptr [bp + 0xc] */ tick(s,UINT32_C(0x52107f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x521082): { /* mov ah, 0x42 */ tick(s,UINT32_C(0x521082),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x42)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x521084): { /* int 0x21 */ tick(s,UINT32_C(0x521084),2); interrupt_guest(s,rd(s,UINT32_C(0x521085),8));if(s->halted)return; }
case UINT32_C(0x521086): { /* jb 0x52108d */ tick(s,UINT32_C(0x521086),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x52108d))&65535u));return;} }
case UINT32_C(0x521088): { /* and byte ptr [bx + 0x642d], 0xfd */ tick(s,UINT32_C(0x521088),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xfd),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x52108d): { /* jmp 0x520baf */ tick(s,UINT32_C(0x52108d),3); s->ip=(sb(s,CS)+((UINT32_C(0x520baf))&65535u));return; }
case UINT32_C(0x521090): { /* push bp */ tick(s,UINT32_C(0x521090),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521091): { /* mov bp, sp */ tick(s,UINT32_C(0x521091),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521093): { /* sub sp, 2 */ tick(s,UINT32_C(0x521093),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521096): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x521096),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521099): { /* cmp bx, word ptr [0x642b] */ tick(s,UINT32_C(0x521099),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x642b))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x52109d): { /* jb 0x5210a5 */ tick(s,UINT32_C(0x52109d),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5210a5))&65535u));return;} }
case UINT32_C(0x52109f): { /* stc  */ tick(s,UINT32_C(0x52109f),1); s->flags|=CF; }
case UINT32_C(0x5210a0): { /* mov ax, 0x900 */ tick(s,UINT32_C(0x5210a0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x900)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5210a3): { /* jmp 0x521118 */ if(rd(s,UINT32_C(0x5210a3),16)==0x9090){record_tick(s,UINT32_C(0x5210a3));record_tick(s,UINT32_C(0x5210a4));s->ip=UINT32_C(0x5210a5);return;}tick(s,UINT32_C(0x5210a3),2); s->ip=(sb(s,CS)+((UINT32_C(0x521118))&65535u));return; }
case UINT32_C(0x5210a5): { /* xor ax, ax */ tick(s,UINT32_C(0x5210a5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5210a7): { /* mov cx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x5210a7),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5210aa): { /* jcxz 0x521118 */ tick(s,UINT32_C(0x5210aa),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x521118))&65535u));return;} }
case UINT32_C(0x5210ac): { /* test byte ptr [bx + 0x642d], 2 */ tick(s,UINT32_C(0x5210ac),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x5210b1): { /* jne 0x521118 */ tick(s,UINT32_C(0x5210b1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521118))&65535u));return;} }
case UINT32_C(0x5210b3): { /* cmp word ptr [0x6ace], 0xd6d6 */ tick(s,UINT32_C(0x5210b3),6); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6ace))&65535u)),16),b=UINT32_C(0xd6d6),v=alu(s,2,a,b,16); }
case UINT32_C(0x5210b9): { /* jne 0x5210bf */ tick(s,UINT32_C(0x5210b9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5210bf))&65535u));return;} }
case UINT32_C(0x5210bb): { /* call word ptr [0x6ad0] */ tick(s,UINT32_C(0x5210bb),4); uint32_t target=(sb(s,CS)+((rd(s,(sb(s,3)+((UINT32_C(0x6ad0))&65535u)),16))&65535u));push(s,UINT32_C(0x10bf),16);s->ip=target;return; }
case UINT32_C(0x5210bf): { /* mov cx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x5210bf),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5210c2): { /* push ds */ tick(s,UINT32_C(0x5210c2),1); push(s,s->seg[3],16); }
case UINT32_C(0x5210c3): { /* lds dx, ptr [bp + 8] */ tick(s,UINT32_C(0x5210c3),3); uint32_t a=(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x5210c6): { /* mov ah, 0x3f */ tick(s,UINT32_C(0x5210c6),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3f)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5210c8): { /* int 0x21 */ tick(s,UINT32_C(0x5210c8),2); interrupt_guest(s,rd(s,UINT32_C(0x5210c9),8));if(s->halted)return; }
case UINT32_C(0x5210ca): { /* pop ds */ tick(s,UINT32_C(0x5210ca),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5210cb): { /* jae 0x5210d1 */ tick(s,UINT32_C(0x5210cb),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5210d1))&65535u));return;} }
case UINT32_C(0x5210cd): { /* mov ah, 9 */ tick(s,UINT32_C(0x5210cd),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x9)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5210cf): { /* jmp 0x521118 */ if(rd(s,UINT32_C(0x5210cf),16)==0x9090){record_tick(s,UINT32_C(0x5210cf));record_tick(s,UINT32_C(0x5210d0));s->ip=UINT32_C(0x5210d1);return;}tick(s,UINT32_C(0x5210cf),2); s->ip=(sb(s,CS)+((UINT32_C(0x521118))&65535u));return; }
case UINT32_C(0x5210d1): { /* test byte ptr [bx + 0x642d], 0x80 */ tick(s,UINT32_C(0x5210d1),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x5210d6): { /* je 0x521118 */ tick(s,UINT32_C(0x5210d6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521118))&65535u));return;} }
case UINT32_C(0x5210d8): { /* and byte ptr [bx + 0x642d], 0xfb */ tick(s,UINT32_C(0x5210d8),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xfb),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x5210dd): { /* push si */ tick(s,UINT32_C(0x5210dd),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5210de): { /* push di */ tick(s,UINT32_C(0x5210de),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5210df): { /* push ds */ tick(s,UINT32_C(0x5210df),1); push(s,s->seg[3],16); }
case UINT32_C(0x5210e0): { /* pop es */ tick(s,UINT32_C(0x5210e0),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x5210e1): { /* mov ds, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5210e1),3); s->seg[3]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x5210e4): { /* cld  */ tick(s,UINT32_C(0x5210e4),1); s->flags&=~DF; }
case UINT32_C(0x5210e5): { /* mov si, dx */ tick(s,UINT32_C(0x5210e5),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5210e7): { /* mov di, dx */ tick(s,UINT32_C(0x5210e7),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5210e9): { /* mov cx, ax */ tick(s,UINT32_C(0x5210e9),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5210eb): { /* jcxz 0x521114 */ tick(s,UINT32_C(0x5210eb),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x521114))&65535u));return;} }
case UINT32_C(0x5210ed): { /* mov ah, 0xd */ tick(s,UINT32_C(0x5210ed),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xd)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5210ef): { /* cmp byte ptr [si], 0xa */ tick(s,UINT32_C(0x5210ef),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x5210f2): { /* jne 0x5210fa */ tick(s,UINT32_C(0x5210f2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5210fa))&65535u));return;} }
case UINT32_C(0x5210f4): { /* or byte ptr es:[bx + 0x642d], 4 */ tick(s,UINT32_C(0x5210f4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x5210fa): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x5210fa),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x5210fb): { /* cmp al, ah */ tick(s,UINT32_C(0x5210fb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x5210fd): { /* je 0x52111b */ tick(s,UINT32_C(0x5210fd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52111b))&65535u));return;} }
case UINT32_C(0x5210ff): { /* cmp al, 0x1a */ tick(s,UINT32_C(0x5210ff),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x521101);return;
case UINT32_C(0x521100): { /* sbb dh, byte ptr [di + 8] */ tick(s,UINT32_C(0x521100),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,3,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x521103);return;
case UINT32_C(0x521101): { /* jne 0x52110b */ tick(s,UINT32_C(0x521101),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52110b))&65535u));return;} }
case UINT32_C(0x521103): { /* or byte ptr es:[bx + 0x642d], 2 */ tick(s,UINT32_C(0x521103),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x521109): { /* jmp 0x521110 */ if(rd(s,UINT32_C(0x521109),16)==0x9090){record_tick(s,UINT32_C(0x521109));record_tick(s,UINT32_C(0x52110a));s->ip=UINT32_C(0x52110b);return;}tick(s,UINT32_C(0x521109),2); s->ip=(sb(s,CS)+((UINT32_C(0x521110))&65535u));return; }
case UINT32_C(0x52110b): { /* mov byte ptr [di], al */ tick(s,UINT32_C(0x52110b),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x52110d): { /* inc di */ tick(s,UINT32_C(0x52110d),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52110e): { /* loop 0x5210fa */ tick(s,UINT32_C(0x52110e),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(1)){s->ip=(sb(s,CS)+((UINT32_C(0x5210fa))&65535u));return;} }
case UINT32_C(0x521110): { /* mov ax, di */ tick(s,UINT32_C(0x521110),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521112): { /* sub ax, dx */ tick(s,UINT32_C(0x521112),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521114): { /* push es */ tick(s,UINT32_C(0x521114),1); push(s,s->seg[0],16); }
case UINT32_C(0x521115): { /* pop ds */ tick(s,UINT32_C(0x521115),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x521116): { /* pop di */ tick(s,UINT32_C(0x521116),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521117): { /* pop si */ tick(s,UINT32_C(0x521117),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521118): { /* jmp 0x520baf */ tick(s,UINT32_C(0x521118),3); s->ip=(sb(s,CS)+((UINT32_C(0x520baf))&65535u));return; }
case UINT32_C(0x52111b): { /* cmp cx, 1 */ tick(s,UINT32_C(0x52111b),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x52111e): { /* je 0x521127 */ tick(s,UINT32_C(0x52111e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521127))&65535u));return;} }
case UINT32_C(0x521120): { /* cmp byte ptr [si], 0xa */ tick(s,UINT32_C(0x521120),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x521123): { /* je 0x52110e */ tick(s,UINT32_C(0x521123),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52110e))&65535u));return;} }
case UINT32_C(0x521125): { /* jmp 0x52110b */ if(rd(s,UINT32_C(0x521125),16)==0x9090){record_tick(s,UINT32_C(0x521125));record_tick(s,UINT32_C(0x521126));s->ip=UINT32_C(0x521127);return;}tick(s,UINT32_C(0x521125),2); s->ip=(sb(s,CS)+((UINT32_C(0x52110b))&65535u));return; }
case UINT32_C(0x521127): { /* push es */ tick(s,UINT32_C(0x521127),1); push(s,s->seg[0],16); }
case UINT32_C(0x521128): { /* pop ds */ tick(s,UINT32_C(0x521128),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x521129): { /* test byte ptr [bx + 0x642d], 0x40 */ tick(s,UINT32_C(0x521129),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x52112e): { /* je 0x52114c */ tick(s,UINT32_C(0x52112e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52114c))&65535u));return;} }
case UINT32_C(0x521130): { /* mov ax, 0x4400 */ tick(s,UINT32_C(0x521130),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4400)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521133): { /* int 0x21 */ tick(s,UINT32_C(0x521133),2); interrupt_guest(s,rd(s,UINT32_C(0x521134),8));if(s->halted)return; }
case UINT32_C(0x521135): { /* test dx, 0x20 */ tick(s,UINT32_C(0x521135),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,4,a,b,16); }
case UINT32_C(0x521139): { /* jne 0x521148 */ tick(s,UINT32_C(0x521139),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521148))&65535u));return;} }
case UINT32_C(0x52113b): { /* push ds */ tick(s,UINT32_C(0x52113b),1); push(s,s->seg[3],16); }
case UINT32_C(0x52113c): { /* push ss */ tick(s,UINT32_C(0x52113c),1); push(s,s->seg[2],16); }
case UINT32_C(0x52113d): { /* pop ds */ tick(s,UINT32_C(0x52113d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x52113e): { /* lea dx, [bp - 1] */ tick(s,UINT32_C(0x52113e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521141): { /* mov ah, 0x3f */ tick(s,UINT32_C(0x521141),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3f)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x521143): { /* int 0x21 */ tick(s,UINT32_C(0x521143),2); interrupt_guest(s,rd(s,UINT32_C(0x521144),8));if(s->halted)return; }
case UINT32_C(0x521145): { /* pop ds */ tick(s,UINT32_C(0x521145),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x521146): { /* jb 0x521116 */ tick(s,UINT32_C(0x521146),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x521116))&65535u));return;} }
case UINT32_C(0x521148): { /* mov al, 0xa */ tick(s,UINT32_C(0x521148),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xa)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52114a): { /* jmp 0x52117c */ if(rd(s,UINT32_C(0x52114a),16)==0x9090){record_tick(s,UINT32_C(0x52114a));record_tick(s,UINT32_C(0x52114b));s->ip=UINT32_C(0x52114c);return;}tick(s,UINT32_C(0x52114a),2); s->ip=(sb(s,CS)+((UINT32_C(0x52117c))&65535u));return; }
case UINT32_C(0x52114c): { /* push ds */ tick(s,UINT32_C(0x52114c),1); push(s,s->seg[3],16); }
case UINT32_C(0x52114d): { /* push ss */ tick(s,UINT32_C(0x52114d),1); push(s,s->seg[2],16); }
case UINT32_C(0x52114e): { /* pop ds */ tick(s,UINT32_C(0x52114e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x52114f): { /* mov byte ptr [bp - 1], 0 */ tick(s,UINT32_C(0x52114f),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x521153): { /* lea dx, [bp - 1] */ tick(s,UINT32_C(0x521153),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521156): { /* mov ah, 0x3f */ tick(s,UINT32_C(0x521156),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3f)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x521158): { /* int 0x21 */ tick(s,UINT32_C(0x521158),2); interrupt_guest(s,rd(s,UINT32_C(0x521159),8));if(s->halted)return; }
case UINT32_C(0x52115a): { /* pop ds */ tick(s,UINT32_C(0x52115a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x52115b): { /* jb 0x521116 */ tick(s,UINT32_C(0x52115b),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x521116))&65535u));return;} }
case UINT32_C(0x52115d): { /* or ax, ax */ tick(s,UINT32_C(0x52115d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52115f): { /* je 0x52117a */ tick(s,UINT32_C(0x52115f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52117a))&65535u));return;} }
case UINT32_C(0x521161): { /* cmp word ptr [bp + 0xc], 1 */ tick(s,UINT32_C(0x521161),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x521165): { /* je 0x521186 */ tick(s,UINT32_C(0x521165),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521186))&65535u));return;} }
case UINT32_C(0x521167): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x521167),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52116a): { /* mov dx, cx */ tick(s,UINT32_C(0x52116a),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52116c): { /* mov ax, 0x4201 */ tick(s,UINT32_C(0x52116c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4201)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52116f): { /* int 0x21 */ tick(s,UINT32_C(0x52116f),2); interrupt_guest(s,rd(s,UINT32_C(0x521170),8));if(s->halted)return; }
case UINT32_C(0x521171): { /* mov cx, 1 */ tick(s,UINT32_C(0x521171),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521174): { /* cmp byte ptr [bp - 1], 0xa */ tick(s,UINT32_C(0x521174),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x521178): { /* je 0x521181 */ tick(s,UINT32_C(0x521178),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521181))&65535u));return;} }
case UINT32_C(0x52117a): { /* mov al, 0xd */ tick(s,UINT32_C(0x52117a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52117c): { /* lds dx, ptr [bp + 8] */ tick(s,UINT32_C(0x52117c),3); uint32_t a=(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x52117f): { /* jmp 0x52110b */ if(rd(s,UINT32_C(0x52117f),16)==0x9090){record_tick(s,UINT32_C(0x52117f));record_tick(s,UINT32_C(0x521180));s->ip=UINT32_C(0x521181);return;}tick(s,UINT32_C(0x52117f),2); s->ip=(sb(s,CS)+((UINT32_C(0x52110b))&65535u));return; }
case UINT32_C(0x521181): { /* lds dx, ptr [bp + 8] */ tick(s,UINT32_C(0x521181),3); uint32_t a=(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x521184): { /* jmp 0x52110e */ if(rd(s,UINT32_C(0x521184),16)==0x9090){record_tick(s,UINT32_C(0x521184));record_tick(s,UINT32_C(0x521185));s->ip=UINT32_C(0x521186);return;}tick(s,UINT32_C(0x521184),2); s->ip=(sb(s,CS)+((UINT32_C(0x52110e))&65535u));return; }
case UINT32_C(0x521186): { /* cmp byte ptr [bp - 1], 0xa */ tick(s,UINT32_C(0x521186),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x52118a): { /* jne 0x521167 */ tick(s,UINT32_C(0x52118a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521167))&65535u));return;} }
case UINT32_C(0x52118c): { /* jmp 0x521148 */ if(rd(s,UINT32_C(0x52118c),16)==0x9090){record_tick(s,UINT32_C(0x52118c));record_tick(s,UINT32_C(0x52118d));s->ip=UINT32_C(0x52118e);return;}tick(s,UINT32_C(0x52118c),2); s->ip=(sb(s,CS)+((UINT32_C(0x521148))&65535u));return; }
case UINT32_C(0x52118e): { /* push bp */ tick(s,UINT32_C(0x52118e),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52118f): { /* mov bp, sp */ tick(s,UINT32_C(0x52118f),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521191): { /* sub sp, 8 */ tick(s,UINT32_C(0x521191),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521194): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x521194),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521197): { /* cmp bx, word ptr [0x642b] */ tick(s,UINT32_C(0x521197),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x642b))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x52119b): { /* jb 0x5211a4 */ tick(s,UINT32_C(0x52119b),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5211a4))&65535u));return;} }
case UINT32_C(0x52119d): { /* mov ax, 0x900 */ tick(s,UINT32_C(0x52119d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x900)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5211a0): { /* stc  */ tick(s,UINT32_C(0x5211a0),1); s->flags|=CF; }
case UINT32_C(0x5211a1): { /* jmp 0x520baf */ tick(s,UINT32_C(0x5211a1),3); s->ip=(sb(s,CS)+((UINT32_C(0x520baf))&65535u));return; }
case UINT32_C(0x5211a4): { /* cmp word ptr [0x6ace], 0xd6d6 */ tick(s,UINT32_C(0x5211a4),6); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6ace))&65535u)),16),b=UINT32_C(0xd6d6),v=alu(s,2,a,b,16); }
case UINT32_C(0x5211aa): { /* jne 0x5211b0 */ tick(s,UINT32_C(0x5211aa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5211b0))&65535u));return;} }
case UINT32_C(0x5211ac): { /* call word ptr [0x6ad0] */ tick(s,UINT32_C(0x5211ac),4); uint32_t target=(sb(s,CS)+((rd(s,(sb(s,3)+((UINT32_C(0x6ad0))&65535u)),16))&65535u));push(s,UINT32_C(0x11b0),16);s->ip=target;return; }
case UINT32_C(0x5211b0): { /* test byte ptr [bx + 0x642d], 0x20 */ tick(s,UINT32_C(0x5211b0),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x5211b5): { /* je 0x5211c2 */ tick(s,UINT32_C(0x5211b5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5211c2))&65535u));return;} }
case UINT32_C(0x5211b7): { /* mov ax, 0x4202 */ tick(s,UINT32_C(0x5211b7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4202)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5211ba): { /* xor cx, cx */ tick(s,UINT32_C(0x5211ba),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5211bc): { /* mov dx, cx */ tick(s,UINT32_C(0x5211bc),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5211be): { /* int 0x21 */ tick(s,UINT32_C(0x5211be),2); interrupt_guest(s,rd(s,UINT32_C(0x5211bf),8));if(s->halted)return; }
case UINT32_C(0x5211c0): { /* jb 0x5211a1 */ tick(s,UINT32_C(0x5211c0),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5211a1))&65535u));return;} }
case UINT32_C(0x5211c2): { /* test byte ptr [bx + 0x642d], 0x80 */ tick(s,UINT32_C(0x5211c2),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x5211c7): { /* je 0x521245 */ tick(s,UINT32_C(0x5211c7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521245))&65535u));return;} }
case UINT32_C(0x5211c9): { /* mov word ptr [bp - 6], ds */ tick(s,UINT32_C(0x5211c9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[3],16); }
case UINT32_C(0x5211cc): { /* mov es, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5211cc),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x5211cf): { /* lds dx, ptr [bp + 8] */ tick(s,UINT32_C(0x5211cf),3); uint32_t a=(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x5211d2): { /* xor ax, ax */ tick(s,UINT32_C(0x5211d2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5211d4): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x5211d4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5211d7): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x5211d7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5211da): { /* cld  */ tick(s,UINT32_C(0x5211da),1); s->flags&=~DF; }
case UINT32_C(0x5211db): { /* push di */ tick(s,UINT32_C(0x5211db),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5211dc): { /* push si */ tick(s,UINT32_C(0x5211dc),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5211dd): { /* mov di, dx */ tick(s,UINT32_C(0x5211dd),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5211df): { /* mov si, dx */ tick(s,UINT32_C(0x5211df),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5211e1): { /* mov word ptr [bp - 8], sp */ tick(s,UINT32_C(0x5211e1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[4] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5211e4): { /* mov cx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x5211e4),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5211e7): { /* jcxz 0x521228 */ tick(s,UINT32_C(0x5211e7),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x521228))&65535u));return;} }
case UINT32_C(0x5211e9): { /* mov al, 0xa */ tick(s,UINT32_C(0x5211e9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xa)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5211eb): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x5211eb),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x5211ed): { /* jne 0x521240 */ tick(s,UINT32_C(0x5211ed),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521240))&65535u));return;} }
case UINT32_C(0x5211ef): { /* push ds */ tick(s,UINT32_C(0x5211ef),1); push(s,s->seg[3],16); }
case UINT32_C(0x5211f0): { /* mov ds, word ptr [bp - 6] */ tick(s,UINT32_C(0x5211f0),3); s->seg[3]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x5211f3): { /* nop  */ tick(s,UINT32_C(0x5211f3),1);  }
case UINT32_C(0x5211f4): { /* push cs */ tick(s,UINT32_C(0x5211f4),1); push(s,s->seg[1],16); }
case UINT32_C(0x5211f5): { /* call 0x522bfc */ tick(s,UINT32_C(0x5211f5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522bfc))&65535u));push(s,UINT32_C(0x11f8),16);s->ip=target;return; }
case UINT32_C(0x5211f8): { /* cmp ax, 0xa8 */ tick(s,UINT32_C(0x5211f8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa8),v=alu(s,2,a,b,16); }
case UINT32_C(0x5211fb): { /* jbe 0x521247 */ tick(s,UINT32_C(0x5211fb),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x521247))&65535u));return;} }
case UINT32_C(0x5211fd): { /* pop ds */ tick(s,UINT32_C(0x5211fd),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5211fe): { /* sub sp, 2 */ tick(s,UINT32_C(0x5211fe),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521201): { /* mov bx, sp */ tick(s,UINT32_C(0x521201),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521203): { /* mov dx, 0x200 */ tick(s,UINT32_C(0x521203),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x200)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521206): { /* cmp ax, 0x228 */ tick(s,UINT32_C(0x521206),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x228),v=alu(s,2,a,b,16); }
case UINT32_C(0x521209): { /* jae 0x52120e */ tick(s,UINT32_C(0x521209),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x52120e))&65535u));return;} }
case UINT32_C(0x52120b): { /* mov dx, 0x80 */ tick(s,UINT32_C(0x52120b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x80)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52120e): { /* sub sp, dx */ tick(s,UINT32_C(0x52120e),2); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521210): { /* mov dx, sp */ tick(s,UINT32_C(0x521210),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521212): { /* mov di, dx */ tick(s,UINT32_C(0x521212),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521214): { /* push ss */ tick(s,UINT32_C(0x521214),1); push(s,s->seg[2],16); }
case UINT32_C(0x521215): { /* pop es */ tick(s,UINT32_C(0x521215),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x521216): { /* mov cx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x521216),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521219): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x521219),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x52121a): { /* cmp al, 0xa */ tick(s,UINT32_C(0x52121a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x52121c): { /* je 0x52122a */ tick(s,UINT32_C(0x52121c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52122a))&65535u));return;} }
case UINT32_C(0x52121e): { /* cmp di, bx */ tick(s,UINT32_C(0x52121e),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x521220): { /* je 0x52123b */ tick(s,UINT32_C(0x521220),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52123b))&65535u));return;} }
case UINT32_C(0x521222): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x521222),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x521223): { /* loop 0x521219 */ tick(s,UINT32_C(0x521223),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(1)){s->ip=(sb(s,CS)+((UINT32_C(0x521219))&65535u));return;} }
case UINT32_C(0x521225): { /* call 0x52124e */ tick(s,UINT32_C(0x521225),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x52124e))&65535u));push(s,UINT32_C(0x1228),16);s->ip=target;return; }
case UINT32_C(0x521228): { /* jmp 0x5212a3 */ if(rd(s,UINT32_C(0x521228),16)==0x9090){record_tick(s,UINT32_C(0x521228));record_tick(s,UINT32_C(0x521229));s->ip=UINT32_C(0x52122a);return;}tick(s,UINT32_C(0x521228),2); s->ip=(sb(s,CS)+((UINT32_C(0x5212a3))&65535u));return; }
case UINT32_C(0x52122a): { /* mov al, 0xd */ tick(s,UINT32_C(0x52122a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52122c): { /* cmp di, bx */ tick(s,UINT32_C(0x52122c),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x52122e): { /* jne 0x521233 */ tick(s,UINT32_C(0x52122e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521233))&65535u));return;} }
case UINT32_C(0x521230): { /* call 0x52124e */ tick(s,UINT32_C(0x521230),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x52124e))&65535u));push(s,UINT32_C(0x1233),16);s->ip=target;return; }
case UINT32_C(0x521233): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x521233),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x521234): { /* mov al, 0xa */ tick(s,UINT32_C(0x521234),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xa)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x521236): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x521236),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x521239): { /* jmp 0x52121e */ if(rd(s,UINT32_C(0x521239),16)==0x9090){record_tick(s,UINT32_C(0x521239));record_tick(s,UINT32_C(0x52123a));s->ip=UINT32_C(0x52123b);return;}tick(s,UINT32_C(0x521239),2); s->ip=(sb(s,CS)+((UINT32_C(0x52121e))&65535u));return; }
case UINT32_C(0x52123b): { /* call 0x52124e */ tick(s,UINT32_C(0x52123b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x52124e))&65535u));push(s,UINT32_C(0x123e),16);s->ip=target;return; }
case UINT32_C(0x52123e): { /* jmp 0x521222 */ if(rd(s,UINT32_C(0x52123e),16)==0x9090){record_tick(s,UINT32_C(0x52123e));record_tick(s,UINT32_C(0x52123f));s->ip=UINT32_C(0x521240);return;}tick(s,UINT32_C(0x52123e),2); s->ip=(sb(s,CS)+((UINT32_C(0x521222))&65535u));return; }
case UINT32_C(0x521240): { /* pop si */ tick(s,UINT32_C(0x521240),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521241): { /* pop di */ tick(s,UINT32_C(0x521241),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521242): { /* mov ds, word ptr [bp - 6] */ tick(s,UINT32_C(0x521242),3); s->seg[3]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x521245): { /* jmp 0x5212b4 */ if(rd(s,UINT32_C(0x521245),16)==0x9090){record_tick(s,UINT32_C(0x521245));record_tick(s,UINT32_C(0x521246));s->ip=UINT32_C(0x521247);return;}tick(s,UINT32_C(0x521245),2); s->ip=(sb(s,CS)+((UINT32_C(0x5212b4))&65535u));return; }
case UINT32_C(0x521247): { /* mov ax, 0xfffc */ tick(s,UINT32_C(0x521247),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xfffc)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52124a): { /* push cs */ tick(s,UINT32_C(0x52124a),1); push(s,s->seg[1],16); }
case UINT32_C(0x52124b): { /* call 0x522404 */ tick(s,UINT32_C(0x52124b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522404))&65535u));push(s,UINT32_C(0x124e),16);s->ip=target;return; }
case UINT32_C(0x52124e): { /* push ax */ tick(s,UINT32_C(0x52124e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52124f): { /* push bx */ tick(s,UINT32_C(0x52124f),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521250): { /* push cx */ tick(s,UINT32_C(0x521250),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521251): { /* push ds */ tick(s,UINT32_C(0x521251),1); push(s,s->seg[3],16); }
case UINT32_C(0x521252): { /* push es */ tick(s,UINT32_C(0x521252),1); push(s,s->seg[0],16); }
case UINT32_C(0x521253): { /* pop ds */ tick(s,UINT32_C(0x521253),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x521254): { /* mov cx, di */ tick(s,UINT32_C(0x521254),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521256): { /* sub cx, dx */ tick(s,UINT32_C(0x521256),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521258): { /* jcxz 0x52126c */ tick(s,UINT32_C(0x521258),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x52126c))&65535u));return;} }
case UINT32_C(0x52125a): { /* push cx */ tick(s,UINT32_C(0x52125a),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52125b): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x52125b),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52125e): { /* mov ah, 0x40 */ tick(s,UINT32_C(0x52125e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x40)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x521260): { /* int 0x21 */ tick(s,UINT32_C(0x521260),2); interrupt_guest(s,rd(s,UINT32_C(0x521261),8));if(s->halted)return; }
case UINT32_C(0x521262): { /* pop cx */ tick(s,UINT32_C(0x521262),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521263): { /* jb 0x521273 */ tick(s,UINT32_C(0x521263),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x521273))&65535u));return;} }
case UINT32_C(0x521265): { /* add word ptr [bp - 2], ax */ tick(s,UINT32_C(0x521265),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x521268): { /* cmp cx, ax */ tick(s,UINT32_C(0x521268),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x52126a): { /* ja 0x521273 */ tick(s,UINT32_C(0x52126a),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x521273))&65535u));return;} }
case UINT32_C(0x52126c): { /* pop ds */ tick(s,UINT32_C(0x52126c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x52126d): { /* pop cx */ tick(s,UINT32_C(0x52126d),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52126e): { /* pop bx */ tick(s,UINT32_C(0x52126e),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52126f): { /* pop ax */ tick(s,UINT32_C(0x52126f),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521270): { /* mov di, dx */ tick(s,UINT32_C(0x521270),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521272): { /* ret  */ tick(s,UINT32_C(0x521272),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521273): { /* lahf  */ tick(s,UINT32_C(0x521273),1); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((s->flags|2) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x521274): { /* pop ds */ tick(s,UINT32_C(0x521274),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x521275): { /* add sp, 8 */ tick(s,UINT32_C(0x521275),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521278): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x521278),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x52127c): { /* jne 0x5212a3 */ tick(s,UINT32_C(0x52127c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5212a3))&65535u));return;} }
case UINT32_C(0x52127e): { /* sahf  */ tick(s,UINT32_C(0x52127e),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x52127f): { /* jae 0x521285 */ tick(s,UINT32_C(0x52127f),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x521285))&65535u));return;} }
case UINT32_C(0x521281): { /* mov ah, 9 */ tick(s,UINT32_C(0x521281),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x9)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x521283): { /* jmp 0x5212a9 */ if(rd(s,UINT32_C(0x521283),16)==0x9090){record_tick(s,UINT32_C(0x521283));record_tick(s,UINT32_C(0x521284));s->ip=UINT32_C(0x521285);return;}tick(s,UINT32_C(0x521283),2); s->ip=(sb(s,CS)+((UINT32_C(0x5212a9))&65535u));return; }
case UINT32_C(0x521285): { /* mov ds, word ptr [bp - 6] */ tick(s,UINT32_C(0x521285),3); s->seg[3]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x521288): { /* test byte ptr [bx + 0x642d], 0x40 */ tick(s,UINT32_C(0x521288),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x52128d): { /* je 0x52129d */ tick(s,UINT32_C(0x52128d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52129d))&65535u));return;} }
case UINT32_C(0x52128f): { /* mov ds, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x52128f),3); s->seg[3]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x521292): { /* mov bx, word ptr [bp + 8] */ tick(s,UINT32_C(0x521292),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521295): { /* cmp byte ptr [bx], 0x1a */ tick(s,UINT32_C(0x521295),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x521298): { /* jne 0x52129d */ tick(s,UINT32_C(0x521298),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52129d))&65535u));return;} }
case UINT32_C(0x52129a): { /* clc  */ tick(s,UINT32_C(0x52129a),1); s->flags&=~CF; }
case UINT32_C(0x52129b): { /* jmp 0x5212a9 */ if(rd(s,UINT32_C(0x52129b),16)==0x9090){record_tick(s,UINT32_C(0x52129b));record_tick(s,UINT32_C(0x52129c));s->ip=UINT32_C(0x52129d);return;}tick(s,UINT32_C(0x52129b),2); s->ip=(sb(s,CS)+((UINT32_C(0x5212a9))&65535u));return; }
case UINT32_C(0x52129d): { /* stc  */ tick(s,UINT32_C(0x52129d),1); s->flags|=CF; }
case UINT32_C(0x52129e): { /* mov ax, 0x1c00 */ tick(s,UINT32_C(0x52129e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1c00)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5212a1): { /* jmp 0x5212a9 */ if(rd(s,UINT32_C(0x5212a1),16)==0x9090){record_tick(s,UINT32_C(0x5212a1));record_tick(s,UINT32_C(0x5212a2));s->ip=UINT32_C(0x5212a3);return;}tick(s,UINT32_C(0x5212a1),2); s->ip=(sb(s,CS)+((UINT32_C(0x5212a9))&65535u));return; }
case UINT32_C(0x5212a3): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x5212a3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5212a6): { /* sub ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x5212a6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5212a9): { /* mov sp, word ptr [bp - 8] */ tick(s,UINT32_C(0x5212a9),3); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5212ac): { /* pop si */ tick(s,UINT32_C(0x5212ac),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5212ad): { /* pop di */ tick(s,UINT32_C(0x5212ad),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5212ae): { /* mov ds, word ptr [bp - 6] */ tick(s,UINT32_C(0x5212ae),3); s->seg[3]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x5212b1): { /* jmp 0x520baf */ tick(s,UINT32_C(0x5212b1),3); s->ip=(sb(s,CS)+((UINT32_C(0x520baf))&65535u));return; }
case UINT32_C(0x5212b4): { /* mov cx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x5212b4),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5212b7): { /* or cx, cx */ tick(s,UINT32_C(0x5212b7),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5212b9): { /* jne 0x5212c0 */ tick(s,UINT32_C(0x5212b9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5212c0))&65535u));return;} }
case UINT32_C(0x5212bb): { /* mov ax, cx */ tick(s,UINT32_C(0x5212bb),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5212bd): { /* jmp 0x520baf */ tick(s,UINT32_C(0x5212bd),3); s->ip=(sb(s,CS)+((UINT32_C(0x520baf))&65535u));return; }
case UINT32_C(0x5212c0): { /* push ds */ tick(s,UINT32_C(0x5212c0),1); push(s,s->seg[3],16); }
case UINT32_C(0x5212c1): { /* lds dx, ptr [bp + 8] */ tick(s,UINT32_C(0x5212c1),3); uint32_t a=(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x5212c4): { /* mov ah, 0x40 */ tick(s,UINT32_C(0x5212c4),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x40)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5212c6): { /* int 0x21 */ tick(s,UINT32_C(0x5212c6),2); interrupt_guest(s,rd(s,UINT32_C(0x5212c7),8));if(s->halted)return; }
case UINT32_C(0x5212c8): { /* push ds */ tick(s,UINT32_C(0x5212c8),1); push(s,s->seg[3],16); }
case UINT32_C(0x5212c9): { /* pop es */ tick(s,UINT32_C(0x5212c9),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x5212ca): { /* pop ds */ tick(s,UINT32_C(0x5212ca),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5212cb): { /* jae 0x5212d1 */ tick(s,UINT32_C(0x5212cb),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5212d1))&65535u));return;} }
case UINT32_C(0x5212cd): { /* mov ah, 9 */ tick(s,UINT32_C(0x5212cd),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x9)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5212cf): { /* jmp 0x5212b1 */ if(rd(s,UINT32_C(0x5212cf),16)==0x9090){record_tick(s,UINT32_C(0x5212cf));record_tick(s,UINT32_C(0x5212d0));s->ip=UINT32_C(0x5212d1);return;}tick(s,UINT32_C(0x5212cf),2); s->ip=(sb(s,CS)+((UINT32_C(0x5212b1))&65535u));return; }
case UINT32_C(0x5212d1): { /* or ax, ax */ tick(s,UINT32_C(0x5212d1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5212d3): { /* jne 0x5212b1 */ tick(s,UINT32_C(0x5212d3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5212b1))&65535u));return;} }
case UINT32_C(0x5212d5): { /* test byte ptr [bx + 0x642d], 0x40 */ tick(s,UINT32_C(0x5212d5),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x5212da): { /* je 0x5212e7 */ tick(s,UINT32_C(0x5212da),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5212e7))&65535u));return;} }
case UINT32_C(0x5212dc): { /* mov bx, dx */ tick(s,UINT32_C(0x5212dc),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5212de): { /* cmp byte ptr es:[bx], 0x1a */ tick(s,UINT32_C(0x5212de),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x5212e2): { /* jne 0x5212e7 */ tick(s,UINT32_C(0x5212e2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5212e7))&65535u));return;} }
case UINT32_C(0x5212e4): { /* clc  */ tick(s,UINT32_C(0x5212e4),1); s->flags&=~CF; }
case UINT32_C(0x5212e5): { /* jmp 0x5212b1 */ if(rd(s,UINT32_C(0x5212e5),16)==0x9090){record_tick(s,UINT32_C(0x5212e5));record_tick(s,UINT32_C(0x5212e6));s->ip=UINT32_C(0x5212e7);return;}tick(s,UINT32_C(0x5212e5),2); s->ip=(sb(s,CS)+((UINT32_C(0x5212b1))&65535u));return; }
case UINT32_C(0x5212e7): { /* stc  */ tick(s,UINT32_C(0x5212e7),1); s->flags|=CF; }
case UINT32_C(0x5212e8): { /* mov ax, 0x1c00 */ tick(s,UINT32_C(0x5212e8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1c00)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5212eb): { /* jmp 0x5212b1 */ if(rd(s,UINT32_C(0x5212eb),16)==0x9090){record_tick(s,UINT32_C(0x5212eb));record_tick(s,UINT32_C(0x5212ec));s->ip=UINT32_C(0x5212ed);return;}tick(s,UINT32_C(0x5212eb),2); s->ip=(sb(s,CS)+((UINT32_C(0x5212b1))&65535u));return; }
case UINT32_C(0x5212ed): { /* add cl, ch */ tick(s,UINT32_C(0x5212ed),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x5212ef);return;
case UINT32_C(0x5212ee): { /* jmp 0x522c23 */ tick(s,UINT32_C(0x5212ee),3); s->ip=(sb(s,CS)+((UINT32_C(0x522c23))&65535u));return; }
case UINT32_C(0x5212ef): { /* xor bl, byte ptr [bx + di] */ tick(s,UINT32_C(0x5212ef),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5212f1): { /* nop  */ tick(s,UINT32_C(0x5212f1),1);  }
case UINT32_C(0x5212f2): { /* nop  */ tick(s,UINT32_C(0x5212f2),1);  }
case UINT32_C(0x5212f3): { /* add cl, ch */ tick(s,UINT32_C(0x5212f3),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x5212f5);return;
case UINT32_C(0x5212f4): { /* jmp 0x522c10 */ tick(s,UINT32_C(0x5212f4),3); s->ip=(sb(s,CS)+((UINT32_C(0x522c10))&65535u));return; }
case UINT32_C(0x5212f5): { /* sbb word ptr [bx + di], bx */ tick(s,UINT32_C(0x5212f5),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x5212f7): { /* nop  */ tick(s,UINT32_C(0x5212f7),1);  }
case UINT32_C(0x5212f8): { /* nop  */ tick(s,UINT32_C(0x5212f8),1);  }
case UINT32_C(0x5212f9): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x5212f9),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x5212fc);return;
case UINT32_C(0x5212fa): { /* push bp */ tick(s,UINT32_C(0x5212fa),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5212fb): { /* mov bp, sp */ tick(s,UINT32_C(0x5212fb),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x5212fd);return;
case UINT32_C(0x5212fc): { /* in al, dx */ tick(s,UINT32_C(0x5212fc),1); fail(s,"unsupported in"); }
case UINT32_C(0x5212fd): { /* mov dx, di */ tick(s,UINT32_C(0x5212fd),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5212ff): { /* mov bx, si */ tick(s,UINT32_C(0x5212ff),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521301): { /* push ds */ tick(s,UINT32_C(0x521301),1); push(s,s->seg[3],16); }
case UINT32_C(0x521302): { /* les di, ptr [bp + 6] */ tick(s,UINT32_C(0x521302),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x521305): { /* xor ax, ax */ tick(s,UINT32_C(0x521305),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521307): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x521307),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52130a): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x52130a),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x52130c): { /* lea si, [di - 1] */ tick(s,UINT32_C(0x52130c),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffff) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52130f): { /* les di, ptr [bp + 0xa] */ tick(s,UINT32_C(0x52130f),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x521312): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x521312),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521315): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x521315),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x521317): { /* not cx */ tick(s,UINT32_C(0x521317),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((~(((s->r[1] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521319): { /* sub di, cx */ tick(s,UINT32_C(0x521319),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52131b): { /* mov ax, es */ tick(s,UINT32_C(0x52131b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52131d): { /* mov ds, ax */ tick(s,UINT32_C(0x52131d),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x52131f): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x52131f),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x521322): { /* xchg si, di */ tick(s,UINT32_C(0x521322),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff));s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521324): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x521324),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521327): { /* test si, 1 */ tick(s,UINT32_C(0x521327),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,4,a,b,16); }
case UINT32_C(0x52132b): { /* je 0x52132f */ tick(s,UINT32_C(0x52132b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52132f))&65535u));return;} }
case UINT32_C(0x52132d): { /* movsb byte ptr es:[di], byte ptr [si] */ tick(s,UINT32_C(0x52132d),1); stringop(s,0,8,0,3,16); }
case UINT32_C(0x52132e): { /* dec cx */ tick(s,UINT32_C(0x52132e),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52132f): { /* shr cx, 1 */ tick(s,UINT32_C(0x52132f),2); uint32_t v=shift(s,1,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521331): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x521331),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x521333): { /* adc cx, cx */ tick(s,UINT32_C(0x521333),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521335): { /* rep movsb byte ptr es:[di], byte ptr [si] */ tick(s,UINT32_C(0x521335),2); stringop(s,0,8,1,3,16); }
case UINT32_C(0x521337): { /* mov si, bx */ tick(s,UINT32_C(0x521337),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521339): { /* mov di, dx */ tick(s,UINT32_C(0x521339),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52133b): { /* pop ds */ tick(s,UINT32_C(0x52133b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x52133c): { /* mov dx, es */ tick(s,UINT32_C(0x52133c),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52133e): { /* pop bp */ tick(s,UINT32_C(0x52133e),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52133f): { /* retf  */ tick(s,UINT32_C(0x52133f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521340): { /* push bp */ tick(s,UINT32_C(0x521340),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521341): { /* mov bp, sp */ tick(s,UINT32_C(0x521341),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521343): { /* mov dx, di */ tick(s,UINT32_C(0x521343),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521345): { /* mov bx, si */ tick(s,UINT32_C(0x521345),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521347): { /* push ds */ tick(s,UINT32_C(0x521347),1); push(s,s->seg[3],16); }
case UINT32_C(0x521348): { /* lds si, ptr [bp + 0xa] */ tick(s,UINT32_C(0x521348),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x52134b): { /* mov di, si */ tick(s,UINT32_C(0x52134b),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52134d): { /* mov ax, ds */ tick(s,UINT32_C(0x52134d),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52134f): { /* mov es, ax */ tick(s,UINT32_C(0x52134f),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x521351): { /* xor ax, ax */ tick(s,UINT32_C(0x521351),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521353): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x521353),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521356): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x521356),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x521358): { /* not cx */ tick(s,UINT32_C(0x521358),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((~(((s->r[1] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52135a): { /* les di, ptr [bp + 6] */ tick(s,UINT32_C(0x52135a),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x52135d): { /* mov ax, di */ tick(s,UINT32_C(0x52135d),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52135f): { /* test al, 1 */ tick(s,UINT32_C(0x52135f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x521361): { /* je 0x521365 */ tick(s,UINT32_C(0x521361),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521365))&65535u));return;} }
case UINT32_C(0x521363): { /* movsb byte ptr es:[di], byte ptr [si] */ tick(s,UINT32_C(0x521363),1); stringop(s,0,8,0,3,16); }
case UINT32_C(0x521364): { /* dec cx */ tick(s,UINT32_C(0x521364),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521365): { /* shr cx, 1 */ tick(s,UINT32_C(0x521365),2); uint32_t v=shift(s,1,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521367): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x521367),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x521369): { /* adc cx, cx */ tick(s,UINT32_C(0x521369),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52136b): { /* rep movsb byte ptr es:[di], byte ptr [si] */ tick(s,UINT32_C(0x52136b),2); stringop(s,0,8,1,3,16); }
case UINT32_C(0x52136d): { /* mov si, bx */ tick(s,UINT32_C(0x52136d),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52136f): { /* mov di, dx */ tick(s,UINT32_C(0x52136f),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521371): { /* pop ds */ tick(s,UINT32_C(0x521371),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x521372): { /* mov dx, es */ tick(s,UINT32_C(0x521372),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521374): { /* pop bp */ tick(s,UINT32_C(0x521374),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521375): { /* retf  */ tick(s,UINT32_C(0x521375),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521376): { /* push bp */ tick(s,UINT32_C(0x521376),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521377): { /* mov bp, sp */ tick(s,UINT32_C(0x521377),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521379): { /* mov dx, di */ tick(s,UINT32_C(0x521379),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52137b): { /* mov bx, si */ tick(s,UINT32_C(0x52137b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52137d): { /* push ds */ tick(s,UINT32_C(0x52137d),1); push(s,s->seg[3],16); }
case UINT32_C(0x52137e): { /* lds si, ptr [bp + 6] */ tick(s,UINT32_C(0x52137e),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x521381): { /* les di, ptr [bp + 0xa] */ tick(s,UINT32_C(0x521381),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x521384): { /* xor ax, ax */ tick(s,UINT32_C(0x521384),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521386): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x521386),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521389): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x521389),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x52138b): { /* not cx */ tick(s,UINT32_C(0x52138b),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((~(((s->r[1] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52138d): { /* sub di, cx */ tick(s,UINT32_C(0x52138d),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52138f): { /* repe cmpsb byte ptr [si], byte ptr es:[di] */ tick(s,UINT32_C(0x52138f),2); stringop(s,3,8,1,3,16); }
case UINT32_C(0x521391): { /* je 0x521398 */ tick(s,UINT32_C(0x521391),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521398))&65535u));return;} }
case UINT32_C(0x521393): { /* sbb ax, ax */ tick(s,UINT32_C(0x521393),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521395): { /* sbb ax, 0xffff */ tick(s,UINT32_C(0x521395),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521398): { /* pop ds */ tick(s,UINT32_C(0x521398),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x521399): { /* mov si, bx */ tick(s,UINT32_C(0x521399),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52139b): { /* mov di, dx */ tick(s,UINT32_C(0x52139b),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52139d): { /* pop bp */ tick(s,UINT32_C(0x52139d),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52139e): { /* retf  */ tick(s,UINT32_C(0x52139e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x52139f): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x52139f),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x5213a2);return;
case UINT32_C(0x5213a0): { /* push bp */ tick(s,UINT32_C(0x5213a0),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5213a1): { /* mov bp, sp */ tick(s,UINT32_C(0x5213a1),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x5213a3);return;
case UINT32_C(0x5213a2): { /* in al, dx */ tick(s,UINT32_C(0x5213a2),1); fail(s,"unsupported in"); }
case UINT32_C(0x5213a3): { /* mov dx, di */ tick(s,UINT32_C(0x5213a3),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5213a5): { /* les di, ptr [bp + 6] */ tick(s,UINT32_C(0x5213a5),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5213a8): { /* xor ax, ax */ tick(s,UINT32_C(0x5213a8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5213aa): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x5213aa),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5213ad): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x5213ad),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x5213af): { /* not cx */ tick(s,UINT32_C(0x5213af),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((~(((s->r[1] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5213b1): { /* dec cx */ tick(s,UINT32_C(0x5213b1),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5213b2): { /* xchg cx, ax */ tick(s,UINT32_C(0x5213b2),1); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5213b3): { /* mov di, dx */ tick(s,UINT32_C(0x5213b3),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5213b5): { /* pop bp */ tick(s,UINT32_C(0x5213b5),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5213b6): { /* retf  */ tick(s,UINT32_C(0x5213b6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5213b7): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x5213b7),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x5213ba);return;
case UINT32_C(0x5213b8): { /* push bp */ tick(s,UINT32_C(0x5213b8),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5213b9): { /* mov bp, sp */ tick(s,UINT32_C(0x5213b9),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x5213bb);return;
case UINT32_C(0x5213ba): { /* in al, dx */ tick(s,UINT32_C(0x5213ba),1); fail(s,"unsupported in"); }
case UINT32_C(0x5213bb): { /* push di */ tick(s,UINT32_C(0x5213bb),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5213bc): { /* push si */ tick(s,UINT32_C(0x5213bc),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5213bd): { /* push ds */ tick(s,UINT32_C(0x5213bd),1); push(s,s->seg[3],16); }
case UINT32_C(0x5213be): { /* les di, ptr [bp + 6] */ tick(s,UINT32_C(0x5213be),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5213c1): { /* mov dx, di */ tick(s,UINT32_C(0x5213c1),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5213c3): { /* xor ax, ax */ tick(s,UINT32_C(0x5213c3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5213c5): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x5213c5),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5213c8): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x5213c8),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x5213ca): { /* dec di */ tick(s,UINT32_C(0x5213ca),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5213cb): { /* mov si, di */ tick(s,UINT32_C(0x5213cb),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5213cd): { /* push es */ tick(s,UINT32_C(0x5213cd),1); push(s,s->seg[0],16); }
case UINT32_C(0x5213ce): { /* les di, ptr [bp + 0xa] */ tick(s,UINT32_C(0x5213ce),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5213d1): { /* mov bx, di */ tick(s,UINT32_C(0x5213d1),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5213d3): { /* mov cx, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x5213d3),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5213d6): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x5213d6),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x5213d8): { /* jne 0x5213db */ tick(s,UINT32_C(0x5213d8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5213db))&65535u));return;} }
case UINT32_C(0x5213da): { /* inc cx */ tick(s,UINT32_C(0x5213da),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5213db): { /* sub cx, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x5213db),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5213de): { /* neg cx */ tick(s,UINT32_C(0x5213de),2); uint32_t v=alu(s,2,0,((s->r[1] >> 0) & UINT32_C(0xffff)),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5213e0): { /* mov di, si */ tick(s,UINT32_C(0x5213e0),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5213e2): { /* mov si, bx */ tick(s,UINT32_C(0x5213e2),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5213e4): { /* push es */ tick(s,UINT32_C(0x5213e4),1); push(s,s->seg[0],16); }
case UINT32_C(0x5213e5): { /* pop ds */ tick(s,UINT32_C(0x5213e5),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5213e6): { /* pop es */ tick(s,UINT32_C(0x5213e6),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x5213e7): { /* rep movsb byte ptr es:[di], byte ptr [si] */ tick(s,UINT32_C(0x5213e7),2); stringop(s,0,8,1,3,16); }
case UINT32_C(0x5213e9): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x5213e9),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x5213ea): { /* mov ax, dx */ tick(s,UINT32_C(0x5213ea),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5213ec): { /* mov dx, es */ tick(s,UINT32_C(0x5213ec),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5213ee): { /* pop ds */ tick(s,UINT32_C(0x5213ee),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5213ef): { /* pop si */ tick(s,UINT32_C(0x5213ef),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5213f0): { /* pop di */ tick(s,UINT32_C(0x5213f0),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5213f1): { /* pop bp */ tick(s,UINT32_C(0x5213f1),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5213f2): { /* retf  */ tick(s,UINT32_C(0x5213f2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5213f3): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x5213f3),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x5213f6);return;
case UINT32_C(0x5213f4): { /* push bp */ tick(s,UINT32_C(0x5213f4),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5213f5): { /* mov bp, sp */ tick(s,UINT32_C(0x5213f5),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x5213f7);return;
case UINT32_C(0x5213f6): { /* in al, dx */ tick(s,UINT32_C(0x5213f6),1); fail(s,"unsupported in"); }
case UINT32_C(0x5213f7): { /* push di */ tick(s,UINT32_C(0x5213f7),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5213f8): { /* push si */ tick(s,UINT32_C(0x5213f8),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5213f9): { /* push ds */ tick(s,UINT32_C(0x5213f9),1); push(s,s->seg[3],16); }
case UINT32_C(0x5213fa): { /* les di, ptr [bp + 6] */ tick(s,UINT32_C(0x5213fa),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5213fd): { /* lds si, ptr [bp + 0xa] */ tick(s,UINT32_C(0x5213fd),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x521400): { /* mov bx, di */ tick(s,UINT32_C(0x521400),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521402): { /* mov cx, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x521402),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521405): { /* jcxz 0x521413 */ tick(s,UINT32_C(0x521405),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x521413))&65535u));return;} }
case UINT32_C(0x521407): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x521407),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x521408): { /* or al, al */ tick(s,UINT32_C(0x521408),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52140a): { /* je 0x52140f */ tick(s,UINT32_C(0x52140a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52140f))&65535u));return;} }
case UINT32_C(0x52140c): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x52140c),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x52140d): { /* loop 0x521407 */ tick(s,UINT32_C(0x52140d),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(1)){s->ip=(sb(s,CS)+((UINT32_C(0x521407))&65535u));return;} }
case UINT32_C(0x52140f): { /* xor al, al */ tick(s,UINT32_C(0x52140f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x521411): { /* rep stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x521411),2); stringop(s,1,8,1,3,16); }
case UINT32_C(0x521413): { /* mov ax, bx */ tick(s,UINT32_C(0x521413),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521415): { /* mov dx, es */ tick(s,UINT32_C(0x521415),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521417): { /* pop ds */ tick(s,UINT32_C(0x521417),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x521418): { /* pop si */ tick(s,UINT32_C(0x521418),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521419): { /* pop di */ tick(s,UINT32_C(0x521419),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52141a): { /* mov sp, bp */ tick(s,UINT32_C(0x52141a),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52141c): { /* pop bp */ tick(s,UINT32_C(0x52141c),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52141d): { /* retf  */ tick(s,UINT32_C(0x52141d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x52141e): { /* push bp */ tick(s,UINT32_C(0x52141e),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52141f): { /* mov bp, sp */ tick(s,UINT32_C(0x52141f),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521421): { /* xor ax, ax */ tick(s,UINT32_C(0x521421),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521423): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x521423),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521426): { /* cmp bx, word ptr [0x642b] */ tick(s,UINT32_C(0x521426),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x642b))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x52142a): { /* jae 0x521434 */ tick(s,UINT32_C(0x52142a),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x521434))&65535u));return;} }
case UINT32_C(0x52142c): { /* test byte ptr [bx + 0x642d], 0x40 */ tick(s,UINT32_C(0x52142c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x521431): { /* je 0x521434 */ tick(s,UINT32_C(0x521431),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521434))&65535u));return;} }
case UINT32_C(0x521433): { /* inc ax */ tick(s,UINT32_C(0x521433),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521434): { /* pop bp */ tick(s,UINT32_C(0x521434),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521435): { /* retf  */ tick(s,UINT32_C(0x521435),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521436): { /* push bp */ tick(s,UINT32_C(0x521436),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521437): { /* mov bp, sp */ tick(s,UINT32_C(0x521437),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521439): { /* sub sp, 2 */ tick(s,UINT32_C(0x521439),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52143c): { /* push si */ tick(s,UINT32_C(0x52143c),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52143d): { /* mov si, 2 */ tick(s,UINT32_C(0x52143d),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521440): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x521440),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521443): { /* or ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x521443),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521446): { /* je 0x521480 */ tick(s,UINT32_C(0x521446),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521480))&65535u));return;} }
case UINT32_C(0x521448): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x521448),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x52144b): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x52144b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x52144f): { /* je 0x521480 */ tick(s,UINT32_C(0x52144f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521480))&65535u));return;} }
case UINT32_C(0x521451): { /* push es */ tick(s,UINT32_C(0x521451),1); push(s,s->seg[0],16); }
case UINT32_C(0x521452): { /* push bx */ tick(s,UINT32_C(0x521452),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521453): { /* nop  */ tick(s,UINT32_C(0x521453),1);  }
case UINT32_C(0x521454): { /* push cs */ tick(s,UINT32_C(0x521454),1); push(s,s->seg[1],16); }
case UINT32_C(0x521455): { /* call 0x5213a0 */ tick(s,UINT32_C(0x521455),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5213a0))&65535u));push(s,UINT32_C(0x1458),16);s->ip=target;return; }
case UINT32_C(0x521458): { /* add sp, 4 */ tick(s,UINT32_C(0x521458),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52145b): { /* push ax */ tick(s,UINT32_C(0x52145b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52145c): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x52145c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x52145f): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x52145f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521462): { /* mov ax, si */ tick(s,UINT32_C(0x521462),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521464): { /* push ax */ tick(s,UINT32_C(0x521464),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521465): { /* nop  */ tick(s,UINT32_C(0x521465),1);  }
case UINT32_C(0x521466): { /* push cs */ tick(s,UINT32_C(0x521466),1); push(s,s->seg[1],16); }
case UINT32_C(0x521467): { /* call 0x52118e */ tick(s,UINT32_C(0x521467),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x52118e))&65535u));push(s,UINT32_C(0x146a),16);s->ip=target;return; }
case UINT32_C(0x52146a): { /* add sp, 8 */ tick(s,UINT32_C(0x52146a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52146d): { /* mov ax, si */ tick(s,UINT32_C(0x52146d),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52146f): { /* push ax */ tick(s,UINT32_C(0x52146f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521470): { /* mov ax, 0x675e */ tick(s,UINT32_C(0x521470),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x675e)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521473): { /* push ds */ tick(s,UINT32_C(0x521473),1); push(s,s->seg[3],16); }
case UINT32_C(0x521474): { /* push ax */ tick(s,UINT32_C(0x521474),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521475): { /* mov ax, si */ tick(s,UINT32_C(0x521475),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521477): { /* push ax */ tick(s,UINT32_C(0x521477),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521478): { /* nop  */ tick(s,UINT32_C(0x521478),1);  }
case UINT32_C(0x521479): { /* push cs */ tick(s,UINT32_C(0x521479),1); push(s,s->seg[1],16); }
case UINT32_C(0x52147a): { /* call 0x52118e */ tick(s,UINT32_C(0x52147a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x52118e))&65535u));push(s,UINT32_C(0x147d),16);s->ip=target;return; }
case UINT32_C(0x52147d): { /* add sp, 8 */ tick(s,UINT32_C(0x52147d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521480): { /* cmp word ptr [0x641e], 0 */ tick(s,UINT32_C(0x521480),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x641e))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x521485): { /* jl 0x521490 */ tick(s,UINT32_C(0x521485),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x521490))&65535u));return;} }
case UINT32_C(0x521487): { /* mov ax, word ptr [0x641e] */ tick(s,UINT32_C(0x521487),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x641e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52148a): { /* cmp word ptr [0x6a82], ax */ tick(s,UINT32_C(0x52148a),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6a82))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x52148e): { /* jg 0x521496 */ tick(s,UINT32_C(0x52148e),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x521496))&65535u));return;} }
case UINT32_C(0x521490): { /* mov ax, word ptr [0x6a82] */ tick(s,UINT32_C(0x521490),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6a82))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521493): { /* jmp 0x521499 */ if(rd(s,UINT32_C(0x521493),16)==0x9090){record_tick(s,UINT32_C(0x521493));record_tick(s,UINT32_C(0x521494));s->ip=UINT32_C(0x521495);return;}tick(s,UINT32_C(0x521493),2); s->ip=(sb(s,CS)+((UINT32_C(0x521499))&65535u));return; }
case UINT32_C(0x521495): { /* nop  */ tick(s,UINT32_C(0x521495),1);  }
case UINT32_C(0x521496): { /* mov ax, word ptr [0x641e] */ tick(s,UINT32_C(0x521496),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x641e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521499): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x521499),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52149c): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x52149c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52149f): { /* shl bx, 1 */ tick(s,UINT32_C(0x52149f),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5214a1): { /* shl bx, 1 */ tick(s,UINT32_C(0x5214a1),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5214a3): { /* mov ax, word ptr [bx + 0x69ea] */ tick(s,UINT32_C(0x5214a3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x69ea) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5214a7): { /* mov dx, word ptr [bx + 0x69ec] */ tick(s,UINT32_C(0x5214a7),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x69ec) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5214ab): { /* mov word ptr [bp + 6], ax */ tick(s,UINT32_C(0x5214ab),3); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5214ae): { /* mov word ptr [bp + 8], dx */ tick(s,UINT32_C(0x5214ae),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5214b1): { /* push dx */ tick(s,UINT32_C(0x5214b1),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5214b2): { /* push ax */ tick(s,UINT32_C(0x5214b2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5214b3): { /* nop  */ tick(s,UINT32_C(0x5214b3),1);  }
case UINT32_C(0x5214b4): { /* push cs */ tick(s,UINT32_C(0x5214b4),1); push(s,s->seg[1],16); }
case UINT32_C(0x5214b5): { /* call 0x5213a0 */ tick(s,UINT32_C(0x5214b5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5213a0))&65535u));push(s,UINT32_C(0x14b8),16);s->ip=target;return; }
case UINT32_C(0x5214b8): { /* add sp, 4 */ tick(s,UINT32_C(0x5214b8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5214bb): { /* push ax */ tick(s,UINT32_C(0x5214bb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5214bc): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x5214bc),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5214bf): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x5214bf),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5214c2): { /* push si */ tick(s,UINT32_C(0x5214c2),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5214c3): { /* nop  */ tick(s,UINT32_C(0x5214c3),1);  }
case UINT32_C(0x5214c4): { /* push cs */ tick(s,UINT32_C(0x5214c4),1); push(s,s->seg[1],16); }
case UINT32_C(0x5214c5): { /* call 0x52118e */ tick(s,UINT32_C(0x5214c5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x52118e))&65535u));push(s,UINT32_C(0x14c8),16);s->ip=target;return; }
case UINT32_C(0x5214c8): { /* add sp, 8 */ tick(s,UINT32_C(0x5214c8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5214cb): { /* mov ax, 1 */ tick(s,UINT32_C(0x5214cb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5214ce): { /* push ax */ tick(s,UINT32_C(0x5214ce),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5214cf): { /* mov ax, 0x6761 */ tick(s,UINT32_C(0x5214cf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6761)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5214d2): { /* push ds */ tick(s,UINT32_C(0x5214d2),1); push(s,s->seg[3],16); }
case UINT32_C(0x5214d3): { /* push ax */ tick(s,UINT32_C(0x5214d3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5214d4): { /* push si */ tick(s,UINT32_C(0x5214d4),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5214d5): { /* nop  */ tick(s,UINT32_C(0x5214d5),1);  }
case UINT32_C(0x5214d6): { /* push cs */ tick(s,UINT32_C(0x5214d6),1); push(s,s->seg[1],16); }
case UINT32_C(0x5214d7): { /* call 0x52118e */ tick(s,UINT32_C(0x5214d7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x52118e))&65535u));push(s,UINT32_C(0x14da),16);s->ip=target;return; }
case UINT32_C(0x5214da): { /* add sp, 8 */ tick(s,UINT32_C(0x5214da),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5214dd): { /* pop si */ tick(s,UINT32_C(0x5214dd),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5214de): { /* mov sp, bp */ tick(s,UINT32_C(0x5214de),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5214e0): { /* pop bp */ tick(s,UINT32_C(0x5214e0),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5214e1): { /* retf  */ tick(s,UINT32_C(0x5214e1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5214e2): { /* push di */ tick(s,UINT32_C(0x5214e2),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5214e3): { /* push si */ tick(s,UINT32_C(0x5214e3),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5214e4): { /* mov si, 0x64b4 */ tick(s,UINT32_C(0x5214e4),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x64b4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5214e7): { /* sub di, di */ tick(s,UINT32_C(0x5214e7),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5214e9): { /* jmp 0x5214fd */ if(rd(s,UINT32_C(0x5214e9),16)==0x9090){record_tick(s,UINT32_C(0x5214e9));record_tick(s,UINT32_C(0x5214ea));s->ip=UINT32_C(0x5214eb);return;}tick(s,UINT32_C(0x5214e9),2); s->ip=(sb(s,CS)+((UINT32_C(0x5214fd))&65535u));return; }
case UINT32_C(0x5214eb): { /* nop  */ tick(s,UINT32_C(0x5214eb),1);  }
case UINT32_C(0x5214ec): { /* push ds */ tick(s,UINT32_C(0x5214ec),1); push(s,s->seg[3],16); }
case UINT32_C(0x5214ed): { /* push si */ tick(s,UINT32_C(0x5214ed),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5214ee): { /* nop  */ tick(s,UINT32_C(0x5214ee),1);  }
case UINT32_C(0x5214ef): { /* push cs */ tick(s,UINT32_C(0x5214ef),1); push(s,s->seg[1],16); }
case UINT32_C(0x5214f0): { /* call 0x520bf0 */ tick(s,UINT32_C(0x5214f0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520bf0))&65535u));push(s,UINT32_C(0x14f3),16);s->ip=target;return; }
case UINT32_C(0x5214f3): { /* add sp, 4 */ tick(s,UINT32_C(0x5214f3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5214f6): { /* inc ax */ tick(s,UINT32_C(0x5214f6),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5214f7): { /* je 0x5214fa */ tick(s,UINT32_C(0x5214f7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5214fa))&65535u));return;} }
case UINT32_C(0x5214f9): { /* inc di */ tick(s,UINT32_C(0x5214f9),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5214fa): { /* add si, 0xc */ tick(s,UINT32_C(0x5214fa),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5214fd): { /* cmp word ptr [0x6658], si */ tick(s,UINT32_C(0x5214fd),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6658))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x521501): { /* jae 0x5214ec */ tick(s,UINT32_C(0x521501),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5214ec))&65535u));return;} }
case UINT32_C(0x521503): { /* mov ax, di */ tick(s,UINT32_C(0x521503),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521505): { /* pop si */ tick(s,UINT32_C(0x521505),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521506): { /* pop di */ tick(s,UINT32_C(0x521506),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521507): { /* retf  */ tick(s,UINT32_C(0x521507),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521508): { /* push bp */ tick(s,UINT32_C(0x521508),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521509): { /* mov bp, sp */ tick(s,UINT32_C(0x521509),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52150b): { /* push si */ tick(s,UINT32_C(0x52150b),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52150c): { /* push di */ tick(s,UINT32_C(0x52150c),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52150d): { /* mov dx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x52150d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521510): { /* or dx, dx */ tick(s,UINT32_C(0x521510),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521512): { /* jle 0x52156a */ tick(s,UINT32_C(0x521512),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x52156a))&65535u));return;} }
case UINT32_C(0x521514): { /* dec dx */ tick(s,UINT32_C(0x521514),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521515): { /* mov bx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x521515),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521518): { /* les di, ptr [bp + 6] */ tick(s,UINT32_C(0x521518),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x52151b): { /* or dx, dx */ tick(s,UINT32_C(0x52151b),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52151d): { /* je 0x521574 */ tick(s,UINT32_C(0x52151d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521574))&65535u));return;} }
case UINT32_C(0x52151f): { /* mov cx, word ptr [bx + 4] */ tick(s,UINT32_C(0x52151f),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521522): { /* jcxz 0x521543 */ tick(s,UINT32_C(0x521522),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x521543))&65535u));return;} }
case UINT32_C(0x521524): { /* cmp cx, dx */ tick(s,UINT32_C(0x521524),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x521526): { /* jbe 0x52152a */ tick(s,UINT32_C(0x521526),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x52152a))&65535u));return;} }
case UINT32_C(0x521528): { /* mov cx, dx */ tick(s,UINT32_C(0x521528),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52152a): { /* push ds */ tick(s,UINT32_C(0x52152a),1); push(s,s->seg[3],16); }
case UINT32_C(0x52152b): { /* lds si, ptr [bx] */ tick(s,UINT32_C(0x52152b),2); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x52152d): { /* mov ah, 0xa */ tick(s,UINT32_C(0x52152d),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xa)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x52152f): { /* push cx */ tick(s,UINT32_C(0x52152f),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521530): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x521530),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x521531): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x521531),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x521532): { /* cmp al, ah */ tick(s,UINT32_C(0x521532),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x521534): { /* loopne 0x521530 */ tick(s,UINT32_C(0x521534),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(!(s->flags&ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x521530))&65535u));return;} }
case UINT32_C(0x521536): { /* pop ax */ tick(s,UINT32_C(0x521536),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521537): { /* pop ds */ tick(s,UINT32_C(0x521537),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x521538): { /* mov word ptr [bx], si */ tick(s,UINT32_C(0x521538),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52153a): { /* je 0x52156f */ tick(s,UINT32_C(0x52153a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52156f))&65535u));return;} }
case UINT32_C(0x52153c): { /* sub word ptr [bx + 4], ax */ tick(s,UINT32_C(0x52153c),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x52153f): { /* sub dx, ax */ tick(s,UINT32_C(0x52153f),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521541): { /* jmp 0x52151b */ if(rd(s,UINT32_C(0x521541),16)==0x9090){record_tick(s,UINT32_C(0x521541));record_tick(s,UINT32_C(0x521542));s->ip=UINT32_C(0x521543);return;}tick(s,UINT32_C(0x521541),2); s->ip=(sb(s,CS)+((UINT32_C(0x52151b))&65535u));return; }
case UINT32_C(0x521543): { /* push es */ tick(s,UINT32_C(0x521543),1); push(s,s->seg[0],16); }
case UINT32_C(0x521544): { /* push bx */ tick(s,UINT32_C(0x521544),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521545): { /* push dx */ tick(s,UINT32_C(0x521545),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521546): { /* push ds */ tick(s,UINT32_C(0x521546),1); push(s,s->seg[3],16); }
case UINT32_C(0x521547): { /* push bx */ tick(s,UINT32_C(0x521547),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521548): { /* push cs */ tick(s,UINT32_C(0x521548),1); push(s,s->seg[1],16); }
case UINT32_C(0x521549): { /* call 0x520d8a */ tick(s,UINT32_C(0x521549),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520d8a))&65535u));push(s,UINT32_C(0x154c),16);s->ip=target;return; }
case UINT32_C(0x52154c): { /* add sp, 4 */ tick(s,UINT32_C(0x52154c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52154f): { /* pop dx */ tick(s,UINT32_C(0x52154f),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521550): { /* pop bx */ tick(s,UINT32_C(0x521550),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521551): { /* pop es */ tick(s,UINT32_C(0x521551),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x521552): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x521552),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x521555): { /* je 0x52155f */ tick(s,UINT32_C(0x521555),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52155f))&65535u));return;} }
case UINT32_C(0x521557): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x521557),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x521558): { /* cmp al, 0xa */ tick(s,UINT32_C(0x521558),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x52155a): { /* je 0x521574 */ tick(s,UINT32_C(0x52155a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521574))&65535u));return;} }
case UINT32_C(0x52155c): { /* dec dx */ tick(s,UINT32_C(0x52155c),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52155d): { /* jmp 0x52151b */ if(rd(s,UINT32_C(0x52155d),16)==0x9090){record_tick(s,UINT32_C(0x52155d));record_tick(s,UINT32_C(0x52155e));s->ip=UINT32_C(0x52155f);return;}tick(s,UINT32_C(0x52155d),2); s->ip=(sb(s,CS)+((UINT32_C(0x52151b))&65535u));return; }
case UINT32_C(0x52155f): { /* cmp di, word ptr [bp + 6] */ tick(s,UINT32_C(0x52155f),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x521562): { /* je 0x52156a */ tick(s,UINT32_C(0x521562),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52156a))&65535u));return;} }
case UINT32_C(0x521564): { /* test byte ptr [bx + 0xa], 0x20 */ tick(s,UINT32_C(0x521564),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x521568): { /* je 0x521574 */ tick(s,UINT32_C(0x521568),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521574))&65535u));return;} }
case UINT32_C(0x52156a): { /* xor ax, ax */ tick(s,UINT32_C(0x52156a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52156c): { /* cdq  */ tick(s,UINT32_C(0x52156c),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52156d): { /* jmp 0x52157d */ if(rd(s,UINT32_C(0x52156d),16)==0x9090){record_tick(s,UINT32_C(0x52156d));record_tick(s,UINT32_C(0x52156e));s->ip=UINT32_C(0x52156f);return;}tick(s,UINT32_C(0x52156d),2); s->ip=(sb(s,CS)+((UINT32_C(0x52157d))&65535u));return; }
case UINT32_C(0x52156f): { /* sub ax, cx */ tick(s,UINT32_C(0x52156f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521571): { /* sub word ptr [bx + 4], ax */ tick(s,UINT32_C(0x521571),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x521574): { /* xor ax, ax */ tick(s,UINT32_C(0x521574),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521576): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x521576),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x521577): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x521577),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52157a): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x52157a),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52157d): { /* pop di */ tick(s,UINT32_C(0x52157d),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52157e): { /* pop si */ tick(s,UINT32_C(0x52157e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52157f): { /* pop bp */ tick(s,UINT32_C(0x52157f),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521580): { /* retf  */ tick(s,UINT32_C(0x521580),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521581): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x521581),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x521584);return;
case UINT32_C(0x521582): { /* push bp */ tick(s,UINT32_C(0x521582),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521583): { /* mov bp, sp */ tick(s,UINT32_C(0x521583),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x521585);return;
case UINT32_C(0x521584): { /* in al, dx */ tick(s,UINT32_C(0x521584),1); fail(s,"unsupported in"); }
case UINT32_C(0x521585): { /* sub sp, 2 */ tick(s,UINT32_C(0x521585),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521588): { /* push di */ tick(s,UINT32_C(0x521588),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521589): { /* push si */ tick(s,UINT32_C(0x521589),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52158a): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x52158a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x52158d): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x52158d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521590): { /* nop  */ tick(s,UINT32_C(0x521590),1);  }
case UINT32_C(0x521591): { /* push cs */ tick(s,UINT32_C(0x521591),1); push(s,s->seg[1],16); }
case UINT32_C(0x521592): { /* call 0x5213a0 */ tick(s,UINT32_C(0x521592),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5213a0))&65535u));push(s,UINT32_C(0x1595),16);s->ip=target;return; }
case UINT32_C(0x521595): { /* add sp, 4 */ tick(s,UINT32_C(0x521595),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521598): { /* mov di, ax */ tick(s,UINT32_C(0x521598),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52159a): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x52159a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x52159d): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x52159d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5215a0): { /* call 0x5225ca */ tick(s,UINT32_C(0x5215a0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5225ca))&65535u));push(s,UINT32_C(0x15a3),16);s->ip=target;return; }
case UINT32_C(0x5215a3): { /* add sp, 4 */ tick(s,UINT32_C(0x5215a3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5215a6): { /* mov si, ax */ tick(s,UINT32_C(0x5215a6),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5215a8): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x5215a8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5215ab): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5215ab),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5215ae): { /* push di */ tick(s,UINT32_C(0x5215ae),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5215af): { /* mov ax, 1 */ tick(s,UINT32_C(0x5215af),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5215b2): { /* push ax */ tick(s,UINT32_C(0x5215b2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5215b3): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x5215b3),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5215b6): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x5215b6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5215b9): { /* nop  */ tick(s,UINT32_C(0x5215b9),1);  }
case UINT32_C(0x5215ba): { /* push cs */ tick(s,UINT32_C(0x5215ba),1); push(s,s->seg[1],16); }
case UINT32_C(0x5215bb): { /* call 0x520392 */ tick(s,UINT32_C(0x5215bb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520392))&65535u));push(s,UINT32_C(0x15be),16);s->ip=target;return; }
case UINT32_C(0x5215be): { /* add sp, 0xc */ tick(s,UINT32_C(0x5215be),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5215c1): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x5215c1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5215c4): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x5215c4),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5215c7): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5215c7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5215ca): { /* push si */ tick(s,UINT32_C(0x5215ca),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5215cb): { /* call 0x52264b */ tick(s,UINT32_C(0x5215cb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x52264b))&65535u));push(s,UINT32_C(0x15ce),16);s->ip=target;return; }
case UINT32_C(0x5215ce): { /* add sp, 6 */ tick(s,UINT32_C(0x5215ce),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5215d1): { /* cmp word ptr [bp - 2], di */ tick(s,UINT32_C(0x5215d1),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x5215d4): { /* jne 0x5215da */ tick(s,UINT32_C(0x5215d4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5215da))&65535u));return;} }
case UINT32_C(0x5215d6): { /* sub ax, ax */ tick(s,UINT32_C(0x5215d6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5215d8): { /* jmp 0x5215dd */ if(rd(s,UINT32_C(0x5215d8),16)==0x9090){record_tick(s,UINT32_C(0x5215d8));record_tick(s,UINT32_C(0x5215d9));s->ip=UINT32_C(0x5215da);return;}tick(s,UINT32_C(0x5215d8),2); s->ip=(sb(s,CS)+((UINT32_C(0x5215dd))&65535u));return; }
case UINT32_C(0x5215da): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x5215da),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5215dd): { /* pop si */ tick(s,UINT32_C(0x5215dd),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5215de): { /* pop di */ tick(s,UINT32_C(0x5215de),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5215df): { /* mov sp, bp */ tick(s,UINT32_C(0x5215df),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5215e1): { /* pop bp */ tick(s,UINT32_C(0x5215e1),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5215e2): { /* retf  */ tick(s,UINT32_C(0x5215e2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5215e3): { /* nop  */ tick(s,UINT32_C(0x5215e3),1);  }
case UINT32_C(0x5215e4): { /* push bp */ tick(s,UINT32_C(0x5215e4),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5215e5): { /* mov bp, sp */ tick(s,UINT32_C(0x5215e5),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5215e7): { /* push si */ tick(s,UINT32_C(0x5215e7),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5215e8): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x5215e8),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5215eb): { /* test byte ptr [si + 0xa], 0x83 */ tick(s,UINT32_C(0x5215eb),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x83),v=alu(s,4,a,b,8); }
case UINT32_C(0x5215ef): { /* je 0x5215fd */ tick(s,UINT32_C(0x5215ef),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5215fd))&65535u));return;} }
case UINT32_C(0x5215f1): { /* cmp word ptr [bp + 0xe], 2 */ tick(s,UINT32_C(0x5215f1),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x5215f5): { /* jg 0x5215fd */ tick(s,UINT32_C(0x5215f5),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x5215fd))&65535u));return;} }
case UINT32_C(0x5215f7): { /* cmp word ptr [bp + 0xe], 0 */ tick(s,UINT32_C(0x5215f7),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x5215fb): { /* jge 0x521606 */ tick(s,UINT32_C(0x5215fb),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x521606))&65535u));return;} }
case UINT32_C(0x5215fd): { /* mov word ptr [0x641e], 0x16 */ tick(s,UINT32_C(0x5215fd),6); wr(s,(sb(s,3)+((UINT32_C(0x641e))&65535u)),UINT32_C(0x16),16); }
s->ip=UINT32_C(0x521603);return;
case UINT32_C(0x521600): { /* push ss */ tick(s,UINT32_C(0x521600),2); push(s,s->seg[2],16); }
case UINT32_C(0x521602): { /* add bl, ch */ tick(s,UINT32_C(0x521602),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x521604);return;
case UINT32_C(0x521603): { /* jmp 0x521659 */ if(rd(s,UINT32_C(0x521603),16)==0x9090){record_tick(s,UINT32_C(0x521603));record_tick(s,UINT32_C(0x521604));s->ip=UINT32_C(0x521605);return;}tick(s,UINT32_C(0x521603),2); s->ip=(sb(s,CS)+((UINT32_C(0x521659))&65535u));return; }
case UINT32_C(0x521604): { /* push sp */ tick(s,UINT32_C(0x521604),1); push(s,((s->r[4] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521605): { /* nop  */ tick(s,UINT32_C(0x521605),1);  }
case UINT32_C(0x521606): { /* and byte ptr [si + 0xa], 0xef */ tick(s,UINT32_C(0x521606),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xef),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x52160a): { /* cmp word ptr [bp + 0xe], 1 */ tick(s,UINT32_C(0x52160a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x52160e): { /* jne 0x521625 */ tick(s,UINT32_C(0x52160e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521625))&65535u));return;} }
case UINT32_C(0x521610): { /* push ds */ tick(s,UINT32_C(0x521610),1); push(s,s->seg[3],16); }
case UINT32_C(0x521611): { /* push si */ tick(s,UINT32_C(0x521611),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521612): { /* nop  */ tick(s,UINT32_C(0x521612),1);  }
case UINT32_C(0x521613): { /* push cs */ tick(s,UINT32_C(0x521613),1); push(s,s->seg[1],16); }
case UINT32_C(0x521614): { /* call 0x521666 */ tick(s,UINT32_C(0x521614),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x521666))&65535u));push(s,UINT32_C(0x1617),16);s->ip=target;return; }
case UINT32_C(0x521617): { /* add sp, 4 */ tick(s,UINT32_C(0x521617),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52161a): { /* add word ptr [bp + 0xa], ax */ tick(s,UINT32_C(0x52161a),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x52161d): { /* adc word ptr [bp + 0xc], dx */ tick(s,UINT32_C(0x52161d),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x521620): { /* mov word ptr [bp + 0xe], 0 */ tick(s,UINT32_C(0x521620),5); wr(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x521625): { /* push ds */ tick(s,UINT32_C(0x521625),1); push(s,s->seg[3],16); }
case UINT32_C(0x521626): { /* push si */ tick(s,UINT32_C(0x521626),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521627): { /* nop  */ tick(s,UINT32_C(0x521627),1);  }
case UINT32_C(0x521628): { /* push cs */ tick(s,UINT32_C(0x521628),1); push(s,s->seg[1],16); }
case UINT32_C(0x521629): { /* call 0x520f12 */ tick(s,UINT32_C(0x521629),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520f12))&65535u));push(s,UINT32_C(0x162c),16);s->ip=target;return; }
case UINT32_C(0x52162c): { /* add sp, 4 */ tick(s,UINT32_C(0x52162c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52162f): { /* test byte ptr [si + 0xa], 0x80 */ tick(s,UINT32_C(0x52162f),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x521633): { /* je 0x521639 */ tick(s,UINT32_C(0x521633),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521639))&65535u));return;} }
case UINT32_C(0x521635): { /* and byte ptr [si + 0xa], 0xfc */ tick(s,UINT32_C(0x521635),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xfc),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x521639): { /* push word ptr [bp + 0xe] */ tick(s,UINT32_C(0x521639),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x52163c): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x52163c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x52163f): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x52163f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521642): { /* mov al, byte ptr [si + 0xb] */ tick(s,UINT32_C(0x521642),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xb) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x521645): { /* sub ah, ah */ tick(s,UINT32_C(0x521645),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x521647): { /* push ax */ tick(s,UINT32_C(0x521647),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521648): { /* nop  */ tick(s,UINT32_C(0x521648),1);  }
case UINT32_C(0x521649): { /* push cs */ tick(s,UINT32_C(0x521649),1); push(s,s->seg[1],16); }
case UINT32_C(0x52164a): { /* call 0x521016 */ tick(s,UINT32_C(0x52164a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x521016))&65535u));push(s,UINT32_C(0x164d),16);s->ip=target;return; }
case UINT32_C(0x52164d): { /* add sp, 8 */ tick(s,UINT32_C(0x52164d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521650): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x521650),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x521653): { /* jne 0x52165e */ tick(s,UINT32_C(0x521653),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52165e))&65535u));return;} }
case UINT32_C(0x521655): { /* cmp dx, ax */ tick(s,UINT32_C(0x521655),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x521657): { /* jne 0x52165e */ tick(s,UINT32_C(0x521657),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52165e))&65535u));return;} }
case UINT32_C(0x521659): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x521659),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52165c): { /* jmp 0x521660 */ if(rd(s,UINT32_C(0x52165c),16)==0x9090){record_tick(s,UINT32_C(0x52165c));record_tick(s,UINT32_C(0x52165d));s->ip=UINT32_C(0x52165e);return;}tick(s,UINT32_C(0x52165c),2); s->ip=(sb(s,CS)+((UINT32_C(0x521660))&65535u));return; }
case UINT32_C(0x52165e): { /* sub ax, ax */ tick(s,UINT32_C(0x52165e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521660): { /* pop si */ tick(s,UINT32_C(0x521660),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521661): { /* mov sp, bp */ tick(s,UINT32_C(0x521661),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521663): { /* pop bp */ tick(s,UINT32_C(0x521663),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521664): { /* retf  */ tick(s,UINT32_C(0x521664),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521665): { /* nop  */ tick(s,UINT32_C(0x521665),1);  }
case UINT32_C(0x521666): { /* push bp */ tick(s,UINT32_C(0x521666),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521667): { /* mov bp, sp */ tick(s,UINT32_C(0x521667),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521669): { /* sub sp, 0x14 */ tick(s,UINT32_C(0x521669),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x14),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52166c): { /* push si */ tick(s,UINT32_C(0x52166c),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52166d): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x52166d),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521670): { /* mov ax, si */ tick(s,UINT32_C(0x521670),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521672): { /* sub ax, 0x6478 */ tick(s,UINT32_C(0x521672),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6478),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521675): { /* add ax, 0x6568 */ tick(s,UINT32_C(0x521675),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6568),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521678): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x521678),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52167b): { /* mov al, byte ptr [si + 0xb] */ tick(s,UINT32_C(0x52167b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xb) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52167e): { /* sub ah, ah */ tick(s,UINT32_C(0x52167e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x521680): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x521680),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521683): { /* cmp word ptr [si + 4], 0 */ tick(s,UINT32_C(0x521683),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x521687): { /* jge 0x52168e */ tick(s,UINT32_C(0x521687),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x52168e))&65535u));return;} }
case UINT32_C(0x521689): { /* mov word ptr [si + 4], 0 */ tick(s,UINT32_C(0x521689),5); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x52168e): { /* mov ax, 1 */ tick(s,UINT32_C(0x52168e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521691): { /* push ax */ tick(s,UINT32_C(0x521691),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521692): { /* sub ax, ax */ tick(s,UINT32_C(0x521692),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521694): { /* push ax */ tick(s,UINT32_C(0x521694),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521695): { /* push ax */ tick(s,UINT32_C(0x521695),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521696): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x521696),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521699): { /* nop  */ tick(s,UINT32_C(0x521699),1);  }
case UINT32_C(0x52169a): { /* push cs */ tick(s,UINT32_C(0x52169a),1); push(s,s->seg[1],16); }
case UINT32_C(0x52169b): { /* call 0x521016 */ tick(s,UINT32_C(0x52169b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x521016))&65535u));push(s,UINT32_C(0x169e),16);s->ip=target;return; }
case UINT32_C(0x52169e): { /* add sp, 8 */ tick(s,UINT32_C(0x52169e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5216a1): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x5216a1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5216a4): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x5216a4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5216a7): { /* or dx, dx */ tick(s,UINT32_C(0x5216a7),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5216a9): { /* jge 0x5216b2 */ tick(s,UINT32_C(0x5216a9),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x5216b2))&65535u));return;} }
case UINT32_C(0x5216ab): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x5216ab),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5216ae): { /* cdq  */ tick(s,UINT32_C(0x5216ae),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5216af): { /* jmp 0x5217fa */ tick(s,UINT32_C(0x5216af),3); s->ip=(sb(s,CS)+((UINT32_C(0x5217fa))&65535u));return; }
case UINT32_C(0x5216b2): { /* test byte ptr [si + 0xa], 8 */ tick(s,UINT32_C(0x5216b2),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x5216b6): { /* jne 0x5216d6 */ tick(s,UINT32_C(0x5216b6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5216d6))&65535u));return;} }
case UINT32_C(0x5216b8): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x5216b8),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5216bb): { /* test byte ptr [bx], 1 */ tick(s,UINT32_C(0x5216bb),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x5216be): { /* jne 0x5216d6 */ tick(s,UINT32_C(0x5216be),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5216d6))&65535u));return;} }
case UINT32_C(0x5216c0): { /* mov ax, word ptr [si + 4] */ tick(s,UINT32_C(0x5216c0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5216c3): { /* cdq  */ tick(s,UINT32_C(0x5216c3),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5216c4): { /* mov cx, ax */ tick(s,UINT32_C(0x5216c4),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5216c6): { /* mov bx, dx */ tick(s,UINT32_C(0x5216c6),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5216c8): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x5216c8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5216cb): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x5216cb),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5216ce): { /* sub ax, cx */ tick(s,UINT32_C(0x5216ce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5216d0): { /* sbb dx, bx */ tick(s,UINT32_C(0x5216d0),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5216d2): { /* jmp 0x5217fa */ tick(s,UINT32_C(0x5216d2),3); s->ip=(sb(s,CS)+((UINT32_C(0x5217fa))&65535u));return; }
case UINT32_C(0x5216d5): { /* nop  */ tick(s,UINT32_C(0x5216d5),1);  }
case UINT32_C(0x5216d6): { /* mov ax, word ptr [si] */ tick(s,UINT32_C(0x5216d6),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5216d8): { /* sub ax, word ptr [si + 6] */ tick(s,UINT32_C(0x5216d8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5216db): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x5216db),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5216de): { /* test byte ptr [si + 0xa], 3 */ tick(s,UINT32_C(0x5216de),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,4,a,b,8); }
case UINT32_C(0x5216e2): { /* je 0x521722 */ tick(s,UINT32_C(0x5216e2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521722))&65535u));return;} }
case UINT32_C(0x5216e4): { /* mov bx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x5216e4),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5216e7): { /* test byte ptr [bx + 0x642d], 0x80 */ tick(s,UINT32_C(0x5216e7),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x5216ec): { /* je 0x521712 */ tick(s,UINT32_C(0x5216ec),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521712))&65535u));return;} }
case UINT32_C(0x5216ee): { /* mov ax, word ptr [si + 6] */ tick(s,UINT32_C(0x5216ee),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5216f1): { /* mov dx, word ptr [si + 8] */ tick(s,UINT32_C(0x5216f1),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5216f4): { /* mov word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x5216f4),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5216f7): { /* mov word ptr [bp - 0x12], dx */ tick(s,UINT32_C(0x5216f7),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5216fa): { /* jmp 0x52170b */ if(rd(s,UINT32_C(0x5216fa),16)==0x9090){record_tick(s,UINT32_C(0x5216fa));record_tick(s,UINT32_C(0x5216fb));s->ip=UINT32_C(0x5216fc);return;}tick(s,UINT32_C(0x5216fa),2); s->ip=(sb(s,CS)+((UINT32_C(0x52170b))&65535u));return; }
case UINT32_C(0x5216fc): { /* les bx, ptr [bp - 0x14] */ tick(s,UINT32_C(0x5216fc),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5216ff): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x5216ff),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x521703): { /* jne 0x521708 */ tick(s,UINT32_C(0x521703),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521708))&65535u));return;} }
case UINT32_C(0x521705): { /* inc word ptr [bp - 0xa] */ tick(s,UINT32_C(0x521705),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x521708): { /* inc word ptr [bp - 0x14] */ tick(s,UINT32_C(0x521708),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x52170b): { /* mov ax, word ptr [si] */ tick(s,UINT32_C(0x52170b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52170d): { /* cmp word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x52170d),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x521710): { /* jb 0x5216fc */ tick(s,UINT32_C(0x521710),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5216fc))&65535u));return;} }
case UINT32_C(0x521712): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x521712),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521715): { /* or ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x521715),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521718): { /* jne 0x521732 */ tick(s,UINT32_C(0x521718),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521732))&65535u));return;} }
case UINT32_C(0x52171a): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x52171a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52171d): { /* sub dx, dx */ tick(s,UINT32_C(0x52171d),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52171f): { /* jmp 0x5217fa */ tick(s,UINT32_C(0x52171f),3); s->ip=(sb(s,CS)+((UINT32_C(0x5217fa))&65535u));return; }
case UINT32_C(0x521722): { /* test byte ptr [si + 0xa], 0x80 */ tick(s,UINT32_C(0x521722),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x521726): { /* jne 0x521712 */ tick(s,UINT32_C(0x521726),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521712))&65535u));return;} }
case UINT32_C(0x521728): { /* mov word ptr [0x641e], 0x16 */ tick(s,UINT32_C(0x521728),6); wr(s,(sb(s,3)+((UINT32_C(0x641e))&65535u)),UINT32_C(0x16),16); }
case UINT32_C(0x52172e): { /* jmp 0x5216ab */ tick(s,UINT32_C(0x52172e),3); s->ip=(sb(s,CS)+((UINT32_C(0x5216ab))&65535u));return; }
case UINT32_C(0x521731): { /* nop  */ tick(s,UINT32_C(0x521731),1);  }
case UINT32_C(0x521732): { /* test byte ptr [si + 0xa], 1 */ tick(s,UINT32_C(0x521732),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x521736): { /* jne 0x52173b */ tick(s,UINT32_C(0x521736),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52173b))&65535u));return;} }
case UINT32_C(0x521738): { /* jmp 0x5217ee */ tick(s,UINT32_C(0x521738),3); s->ip=(sb(s,CS)+((UINT32_C(0x5217ee))&65535u));return; }
case UINT32_C(0x52173b): { /* cmp word ptr [si + 4], 0 */ tick(s,UINT32_C(0x52173b),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x52173f): { /* jne 0x52174a */ tick(s,UINT32_C(0x52173f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52174a))&65535u));return;} }
case UINT32_C(0x521741): { /* mov word ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x521741),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x521746): { /* jmp 0x5217ee */ tick(s,UINT32_C(0x521746),3); s->ip=(sb(s,CS)+((UINT32_C(0x5217ee))&65535u));return; }
case UINT32_C(0x521749): { /* nop  */ tick(s,UINT32_C(0x521749),1);  }
case UINT32_C(0x52174a): { /* mov ax, word ptr [si] */ tick(s,UINT32_C(0x52174a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52174c): { /* sub ax, word ptr [si + 6] */ tick(s,UINT32_C(0x52174c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52174f): { /* add ax, word ptr [si + 4] */ tick(s,UINT32_C(0x52174f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521752): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x521752),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521755): { /* mov bx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x521755),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521758): { /* test byte ptr [bx + 0x642d], 0x80 */ tick(s,UINT32_C(0x521758),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x52175d): { /* jne 0x521762 */ tick(s,UINT32_C(0x52175d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521762))&65535u));return;} }
case UINT32_C(0x52175f): { /* jmp 0x5217e3 */ tick(s,UINT32_C(0x52175f),3); s->ip=(sb(s,CS)+((UINT32_C(0x5217e3))&65535u));return; }
case UINT32_C(0x521762): { /* mov cx, 2 */ tick(s,UINT32_C(0x521762),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521765): { /* push cx */ tick(s,UINT32_C(0x521765),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521766): { /* sub cx, cx */ tick(s,UINT32_C(0x521766),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521768): { /* push cx */ tick(s,UINT32_C(0x521768),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521769): { /* push cx */ tick(s,UINT32_C(0x521769),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52176a): { /* push bx */ tick(s,UINT32_C(0x52176a),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52176b): { /* nop  */ tick(s,UINT32_C(0x52176b),1);  }
case UINT32_C(0x52176c): { /* push cs */ tick(s,UINT32_C(0x52176c),1); push(s,s->seg[1],16); }
case UINT32_C(0x52176d): { /* call 0x521016 */ tick(s,UINT32_C(0x52176d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x521016))&65535u));push(s,UINT32_C(0x1770),16);s->ip=target;return; }
case UINT32_C(0x521770): { /* add sp, 8 */ tick(s,UINT32_C(0x521770),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521773): { /* cmp ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x521773),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x521776): { /* jne 0x5217b8 */ tick(s,UINT32_C(0x521776),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5217b8))&65535u));return;} }
case UINT32_C(0x521778): { /* cmp dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x521778),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x52177b): { /* jne 0x5217b8 */ tick(s,UINT32_C(0x52177b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5217b8))&65535u));return;} }
case UINT32_C(0x52177d): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x52177d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521780): { /* add ax, word ptr [si + 6] */ tick(s,UINT32_C(0x521780),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521783): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x521783),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521786): { /* mov ax, word ptr [si + 6] */ tick(s,UINT32_C(0x521786),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521789): { /* mov dx, word ptr [si + 8] */ tick(s,UINT32_C(0x521789),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52178c): { /* mov word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x52178c),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52178f): { /* mov word ptr [bp - 0x12], dx */ tick(s,UINT32_C(0x52178f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521792): { /* jmp 0x5217a3 */ if(rd(s,UINT32_C(0x521792),16)==0x9090){record_tick(s,UINT32_C(0x521792));record_tick(s,UINT32_C(0x521793));s->ip=UINT32_C(0x521794);return;}tick(s,UINT32_C(0x521792),2); s->ip=(sb(s,CS)+((UINT32_C(0x5217a3))&65535u));return; }
case UINT32_C(0x521794): { /* les bx, ptr [bp - 0x14] */ tick(s,UINT32_C(0x521794),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x521797): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x521797),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x52179b): { /* jne 0x5217a0 */ tick(s,UINT32_C(0x52179b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5217a0))&65535u));return;} }
case UINT32_C(0x52179d): { /* inc word ptr [bp - 0xe] */ tick(s,UINT32_C(0x52179d),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x5217a0): { /* inc word ptr [bp - 0x14] */ tick(s,UINT32_C(0x5217a0),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x5217a3): { /* mov ax, word ptr [bp - 0x14] */ tick(s,UINT32_C(0x5217a3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5217a6): { /* cmp word ptr [bp - 8], ax */ tick(s,UINT32_C(0x5217a6),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x5217a9): { /* ja 0x521794 */ tick(s,UINT32_C(0x5217a9),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x521794))&65535u));return;} }
case UINT32_C(0x5217ab): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x5217ab),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5217ae): { /* test byte ptr [bx], 0x20 */ tick(s,UINT32_C(0x5217ae),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x5217b1): { /* je 0x5217e3 */ tick(s,UINT32_C(0x5217b1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5217e3))&65535u));return;} }
case UINT32_C(0x5217b3): { /* inc word ptr [bp - 0xe] */ tick(s,UINT32_C(0x5217b3),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x5217b6): { /* jmp 0x5217e3 */ if(rd(s,UINT32_C(0x5217b6),16)==0x9090){record_tick(s,UINT32_C(0x5217b6));record_tick(s,UINT32_C(0x5217b7));s->ip=UINT32_C(0x5217b8);return;}tick(s,UINT32_C(0x5217b6),2); s->ip=(sb(s,CS)+((UINT32_C(0x5217e3))&65535u));return; }
case UINT32_C(0x5217b8): { /* sub ax, ax */ tick(s,UINT32_C(0x5217b8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5217ba): { /* push ax */ tick(s,UINT32_C(0x5217ba),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5217bb): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x5217bb),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5217be): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x5217be),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5217c1): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x5217c1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5217c4): { /* nop  */ tick(s,UINT32_C(0x5217c4),1);  }
case UINT32_C(0x5217c5): { /* push cs */ tick(s,UINT32_C(0x5217c5),1); push(s,s->seg[1],16); }
case UINT32_C(0x5217c6): { /* call 0x521016 */ tick(s,UINT32_C(0x5217c6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x521016))&65535u));push(s,UINT32_C(0x17c9),16);s->ip=target;return; }
case UINT32_C(0x5217c9): { /* add sp, 8 */ tick(s,UINT32_C(0x5217c9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5217cc): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x5217cc),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5217cf): { /* mov ax, word ptr [bx + 2] */ tick(s,UINT32_C(0x5217cf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5217d2): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x5217d2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5217d5): { /* mov bx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x5217d5),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5217d8): { /* test byte ptr [bx + 0x642d], 4 */ tick(s,UINT32_C(0x5217d8),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x5217dd): { /* je 0x5217e3 */ tick(s,UINT32_C(0x5217dd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5217e3))&65535u));return;} }
case UINT32_C(0x5217df): { /* inc ax */ tick(s,UINT32_C(0x5217df),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5217e0): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x5217e0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5217e3): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x5217e3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5217e6): { /* sub dx, dx */ tick(s,UINT32_C(0x5217e6),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5217e8): { /* sub word ptr [bp - 4], ax */ tick(s,UINT32_C(0x5217e8),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x5217eb): { /* sbb word ptr [bp - 2], dx */ tick(s,UINT32_C(0x5217eb),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x5217ee): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x5217ee),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5217f1): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x5217f1),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5217f4): { /* add ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x5217f4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5217f7): { /* adc dx, 0 */ tick(s,UINT32_C(0x5217f7),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5217fa): { /* pop si */ tick(s,UINT32_C(0x5217fa),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5217fb): { /* mov sp, bp */ tick(s,UINT32_C(0x5217fb),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5217fd): { /* pop bp */ tick(s,UINT32_C(0x5217fd),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5217fe): { /* retf  */ tick(s,UINT32_C(0x5217fe),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5217ff): { /* nop  */ tick(s,UINT32_C(0x5217ff),1);  }
case UINT32_C(0x521800): { /* push bp */ tick(s,UINT32_C(0x521800),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521801): { /* mov bp, sp */ tick(s,UINT32_C(0x521801),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521803): { /* sub sp, 6 */ tick(s,UINT32_C(0x521803),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521806): { /* push di */ tick(s,UINT32_C(0x521806),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521807): { /* push si */ tick(s,UINT32_C(0x521807),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521808): { /* mov si, 0x6484 */ tick(s,UINT32_C(0x521808),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6484)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52180b): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x52180b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x52180e): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x52180e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521811): { /* nop  */ tick(s,UINT32_C(0x521811),1);  }
case UINT32_C(0x521812): { /* push cs */ tick(s,UINT32_C(0x521812),1); push(s,s->seg[1],16); }
case UINT32_C(0x521813): { /* call 0x5213a0 */ tick(s,UINT32_C(0x521813),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5213a0))&65535u));push(s,UINT32_C(0x1816),16);s->ip=target;return; }
case UINT32_C(0x521816): { /* add sp, 4 */ tick(s,UINT32_C(0x521816),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521819): { /* mov di, ax */ tick(s,UINT32_C(0x521819),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52181b): { /* mov ax, 0x6484 */ tick(s,UINT32_C(0x52181b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6484)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52181e): { /* push ds */ tick(s,UINT32_C(0x52181e),1); push(s,s->seg[3],16); }
case UINT32_C(0x52181f): { /* push ax */ tick(s,UINT32_C(0x52181f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521820): { /* call 0x5225ca */ tick(s,UINT32_C(0x521820),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5225ca))&65535u));push(s,UINT32_C(0x1823),16);s->ip=target;return; }
case UINT32_C(0x521823): { /* add sp, 4 */ tick(s,UINT32_C(0x521823),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521826): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x521826),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521829): { /* mov ax, 0x6484 */ tick(s,UINT32_C(0x521829),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6484)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52182c): { /* push ds */ tick(s,UINT32_C(0x52182c),1); push(s,s->seg[3],16); }
case UINT32_C(0x52182d): { /* push ax */ tick(s,UINT32_C(0x52182d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52182e): { /* push di */ tick(s,UINT32_C(0x52182e),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52182f): { /* mov ax, 1 */ tick(s,UINT32_C(0x52182f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521832): { /* push ax */ tick(s,UINT32_C(0x521832),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521833): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x521833),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521836): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x521836),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521839): { /* nop  */ tick(s,UINT32_C(0x521839),1);  }
case UINT32_C(0x52183a): { /* push cs */ tick(s,UINT32_C(0x52183a),1); push(s,s->seg[1],16); }
case UINT32_C(0x52183b): { /* call 0x520392 */ tick(s,UINT32_C(0x52183b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520392))&65535u));push(s,UINT32_C(0x183e),16);s->ip=target;return; }
case UINT32_C(0x52183e): { /* add sp, 0xc */ tick(s,UINT32_C(0x52183e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521841): { /* cmp ax, di */ tick(s,UINT32_C(0x521841),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x521843): { /* jne 0x521870 */ tick(s,UINT32_C(0x521843),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521870))&65535u));return;} }
case UINT32_C(0x521845): { /* dec word ptr [0x6488] */ tick(s,UINT32_C(0x521845),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0x6488))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x6488))&65535u)),v,16); }
case UINT32_C(0x521849): { /* js 0x52185a */ tick(s,UINT32_C(0x521849),2); if((s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x52185a))&65535u));return;} }
case UINT32_C(0x52184b): { /* les bx, ptr [0x6484] */ tick(s,UINT32_C(0x52184b),4); uint32_t a=(sb(s,3)+((UINT32_C(0x6484))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x52184f): { /* inc word ptr [0x6484] */ tick(s,UINT32_C(0x52184f),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x6484))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x6484))&65535u)),v,16); }
case UINT32_C(0x521853): { /* mov byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x521853),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x521857): { /* jmp 0x521868 */ if(rd(s,UINT32_C(0x521857),16)==0x9090){record_tick(s,UINT32_C(0x521857));record_tick(s,UINT32_C(0x521858));s->ip=UINT32_C(0x521859);return;}tick(s,UINT32_C(0x521857),2); s->ip=(sb(s,CS)+((UINT32_C(0x521868))&65535u));return; }
case UINT32_C(0x521859): { /* nop  */ tick(s,UINT32_C(0x521859),1);  }
case UINT32_C(0x52185a): { /* push ds */ tick(s,UINT32_C(0x52185a),1); push(s,s->seg[3],16); }
case UINT32_C(0x52185b): { /* push si */ tick(s,UINT32_C(0x52185b),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52185c): { /* mov ax, 0xa */ tick(s,UINT32_C(0x52185c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xa)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52185f): { /* push ax */ tick(s,UINT32_C(0x52185f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521860): { /* nop  */ tick(s,UINT32_C(0x521860),1);  }
case UINT32_C(0x521861): { /* push cs */ tick(s,UINT32_C(0x521861),1); push(s,s->seg[1],16); }
case UINT32_C(0x521862): { /* call 0x520e26 */ tick(s,UINT32_C(0x521862),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520e26))&65535u));push(s,UINT32_C(0x1865),16);s->ip=target;return; }
case UINT32_C(0x521865): { /* add sp, 6 */ tick(s,UINT32_C(0x521865),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521868): { /* mov word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x521868),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x52186d): { /* jmp 0x521875 */ if(rd(s,UINT32_C(0x52186d),16)==0x9090){record_tick(s,UINT32_C(0x52186d));record_tick(s,UINT32_C(0x52186e));s->ip=UINT32_C(0x52186f);return;}tick(s,UINT32_C(0x52186d),2); s->ip=(sb(s,CS)+((UINT32_C(0x521875))&65535u));return; }
case UINT32_C(0x52186f): { /* nop  */ tick(s,UINT32_C(0x52186f),1);  }
case UINT32_C(0x521870): { /* mov word ptr [bp - 6], 0xffff */ tick(s,UINT32_C(0x521870),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x521875): { /* push ds */ tick(s,UINT32_C(0x521875),1); push(s,s->seg[3],16); }
case UINT32_C(0x521876): { /* push si */ tick(s,UINT32_C(0x521876),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521877): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x521877),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x52187a): { /* call 0x52264b */ tick(s,UINT32_C(0x52187a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x52264b))&65535u));push(s,UINT32_C(0x187d),16);s->ip=target;return; }
case UINT32_C(0x52187d): { /* add sp, 6 */ tick(s,UINT32_C(0x52187d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521880): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x521880),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521883): { /* pop si */ tick(s,UINT32_C(0x521883),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521884): { /* pop di */ tick(s,UINT32_C(0x521884),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521885): { /* mov sp, bp */ tick(s,UINT32_C(0x521885),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521887): { /* pop bp */ tick(s,UINT32_C(0x521887),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521888): { /* retf  */ tick(s,UINT32_C(0x521888),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521889): { /* nop  */ tick(s,UINT32_C(0x521889),1);  }
case UINT32_C(0x52188a): { /* push bp */ tick(s,UINT32_C(0x52188a),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52188b): { /* mov bp, sp */ tick(s,UINT32_C(0x52188b),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52188d): { /* sub sp, 4 */ tick(s,UINT32_C(0x52188d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521890): { /* push di */ tick(s,UINT32_C(0x521890),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521891): { /* push si */ tick(s,UINT32_C(0x521891),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521892): { /* mov byte ptr [0x75d0], 0x42 */ tick(s,UINT32_C(0x521892),5); wr(s,(sb(s,3)+((UINT32_C(0x75d0))&65535u)),UINT32_C(0x42),8); }
case UINT32_C(0x521897): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x521897),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52189a): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x52189a),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52189d): { /* mov word ptr [0x75cc], ax */ tick(s,UINT32_C(0x52189d),3); wr(s,(sb(s,3)+((UINT32_C(0x75cc))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5218a0): { /* mov word ptr [0x75ce], dx */ tick(s,UINT32_C(0x5218a0),4); wr(s,(sb(s,3)+((UINT32_C(0x75ce))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5218a4): { /* mov si, 0x75c6 */ tick(s,UINT32_C(0x5218a4),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x75c6)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5218a7): { /* mov word ptr [si], ax */ tick(s,UINT32_C(0x5218a7),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5218a9): { /* mov word ptr [si + 2], dx */ tick(s,UINT32_C(0x5218a9),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5218ac): { /* mov word ptr [0x75ca], 0x7fff */ tick(s,UINT32_C(0x5218ac),6); wr(s,(sb(s,3)+((UINT32_C(0x75ca))&65535u)),UINT32_C(0x7fff),16); }
case UINT32_C(0x5218b2): { /* lea ax, [bp + 0xe] */ tick(s,UINT32_C(0x5218b2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5218b5): { /* push ss */ tick(s,UINT32_C(0x5218b5),1); push(s,s->seg[2],16); }
case UINT32_C(0x5218b6): { /* push ax */ tick(s,UINT32_C(0x5218b6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5218b7): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x5218b7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5218ba): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5218ba),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5218bd): { /* mov ax, si */ tick(s,UINT32_C(0x5218bd),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5218bf): { /* push ds */ tick(s,UINT32_C(0x5218bf),1); push(s,s->seg[3],16); }
case UINT32_C(0x5218c0): { /* push ax */ tick(s,UINT32_C(0x5218c0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5218c1): { /* nop  */ tick(s,UINT32_C(0x5218c1),1);  }
case UINT32_C(0x5218c2): { /* push cs */ tick(s,UINT32_C(0x5218c2),1); push(s,s->seg[1],16); }
case UINT32_C(0x5218c3): { /* call 0x5226a4 */ tick(s,UINT32_C(0x5218c3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5226a4))&65535u));push(s,UINT32_C(0x18c6),16);s->ip=target;return; }
case UINT32_C(0x5218c6): { /* add sp, 0xc */ tick(s,UINT32_C(0x5218c6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5218c9): { /* mov di, ax */ tick(s,UINT32_C(0x5218c9),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5218cb): { /* dec word ptr [0x75ca] */ tick(s,UINT32_C(0x5218cb),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0x75ca))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x75ca))&65535u)),v,16); }
case UINT32_C(0x5218cf): { /* js 0x5218e0 */ tick(s,UINT32_C(0x5218cf),2); if((s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x5218e0))&65535u));return;} }
case UINT32_C(0x5218d1): { /* les bx, ptr [0x75c6] */ tick(s,UINT32_C(0x5218d1),4); uint32_t a=(sb(s,3)+((UINT32_C(0x75c6))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5218d5): { /* inc word ptr [0x75c6] */ tick(s,UINT32_C(0x5218d5),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x75c6))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x75c6))&65535u)),v,16); }
case UINT32_C(0x5218d9): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x5218d9),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x5218dd): { /* jmp 0x5218ed */ if(rd(s,UINT32_C(0x5218dd),16)==0x9090){record_tick(s,UINT32_C(0x5218dd));record_tick(s,UINT32_C(0x5218de));s->ip=UINT32_C(0x5218df);return;}tick(s,UINT32_C(0x5218dd),2); s->ip=(sb(s,CS)+((UINT32_C(0x5218ed))&65535u));return; }
case UINT32_C(0x5218df): { /* nop  */ tick(s,UINT32_C(0x5218df),1);  }
case UINT32_C(0x5218e0): { /* push ds */ tick(s,UINT32_C(0x5218e0),1); push(s,s->seg[3],16); }
case UINT32_C(0x5218e1): { /* push si */ tick(s,UINT32_C(0x5218e1),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5218e2): { /* sub ax, ax */ tick(s,UINT32_C(0x5218e2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5218e4): { /* push ax */ tick(s,UINT32_C(0x5218e4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5218e5): { /* nop  */ tick(s,UINT32_C(0x5218e5),1);  }
case UINT32_C(0x5218e6): { /* push cs */ tick(s,UINT32_C(0x5218e6),1); push(s,s->seg[1],16); }
case UINT32_C(0x5218e7): { /* call 0x520e26 */ tick(s,UINT32_C(0x5218e7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520e26))&65535u));push(s,UINT32_C(0x18ea),16);s->ip=target;return; }
case UINT32_C(0x5218ea): { /* add sp, 6 */ tick(s,UINT32_C(0x5218ea),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5218ed): { /* mov ax, di */ tick(s,UINT32_C(0x5218ed),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5218ef): { /* pop si */ tick(s,UINT32_C(0x5218ef),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5218f0): { /* pop di */ tick(s,UINT32_C(0x5218f0),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5218f1): { /* mov sp, bp */ tick(s,UINT32_C(0x5218f1),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5218f3): { /* pop bp */ tick(s,UINT32_C(0x5218f3),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5218f4): { /* retf  */ tick(s,UINT32_C(0x5218f4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5218f5): { /* nop  */ tick(s,UINT32_C(0x5218f5),1);  }
case UINT32_C(0x5218f6): { /* push bp */ tick(s,UINT32_C(0x5218f6),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5218f7): { /* mov bp, sp */ tick(s,UINT32_C(0x5218f7),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5218f9): { /* sub sp, 0xe */ tick(s,UINT32_C(0x5218f9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5218fc): { /* push si */ tick(s,UINT32_C(0x5218fc),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5218fd): { /* sub si, si */ tick(s,UINT32_C(0x5218fd),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5218ff): { /* mov ax, 0x6764 */ tick(s,UINT32_C(0x5218ff),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6764)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521902): { /* push ds */ tick(s,UINT32_C(0x521902),1); push(s,s->seg[3],16); }
case UINT32_C(0x521903): { /* push ax */ tick(s,UINT32_C(0x521903),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521904): { /* nop  */ tick(s,UINT32_C(0x521904),1);  }
case UINT32_C(0x521905): { /* push cs */ tick(s,UINT32_C(0x521905),1); push(s,s->seg[1],16); }
case UINT32_C(0x521906): { /* call 0x522cdc */ tick(s,UINT32_C(0x521906),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522cdc))&65535u));push(s,UINT32_C(0x1909),16);s->ip=target;return; }
case UINT32_C(0x521909): { /* add sp, 4 */ tick(s,UINT32_C(0x521909),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52190c): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x52190c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52190f): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x52190f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521912): { /* or dx, ax */ tick(s,UINT32_C(0x521912),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521914): { /* je 0x521938 */ tick(s,UINT32_C(0x521914),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521938))&65535u));return;} }
case UINT32_C(0x521916): { /* sub ax, ax */ tick(s,UINT32_C(0x521916),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521918): { /* push ax */ tick(s,UINT32_C(0x521918),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521919): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x521919),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x52191c): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x52191c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x52191f): { /* nop  */ tick(s,UINT32_C(0x52191f),1);  }
case UINT32_C(0x521920): { /* push cs */ tick(s,UINT32_C(0x521920),1); push(s,s->seg[1],16); }
case UINT32_C(0x521921): { /* call 0x52200a */ tick(s,UINT32_C(0x521921),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x52200a))&65535u));push(s,UINT32_C(0x1924),16);s->ip=target;return; }
case UINT32_C(0x521924): { /* add sp, 6 */ tick(s,UINT32_C(0x521924),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521927): { /* inc ax */ tick(s,UINT32_C(0x521927),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521928): { /* je 0x521938 */ tick(s,UINT32_C(0x521928),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521938))&65535u));return;} }
case UINT32_C(0x52192a): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x52192a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52192d): { /* mov dx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x52192d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521930): { /* mov word ptr [bp + 6], ax */ tick(s,UINT32_C(0x521930),3); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521933): { /* mov word ptr [bp + 8], dx */ tick(s,UINT32_C(0x521933),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521936): { /* jmp 0x521976 */ if(rd(s,UINT32_C(0x521936),16)==0x9090){record_tick(s,UINT32_C(0x521936));record_tick(s,UINT32_C(0x521937));s->ip=UINT32_C(0x521938);return;}tick(s,UINT32_C(0x521936),2); s->ip=(sb(s,CS)+((UINT32_C(0x521976))&65535u));return; }
case UINT32_C(0x521938): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x521938),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52193b): { /* or ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x52193b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52193e): { /* je 0x521954 */ tick(s,UINT32_C(0x52193e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521954))&65535u));return;} }
case UINT32_C(0x521940): { /* sub ax, ax */ tick(s,UINT32_C(0x521940),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521942): { /* push ax */ tick(s,UINT32_C(0x521942),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521943): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x521943),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521946): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x521946),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521949): { /* nop  */ tick(s,UINT32_C(0x521949),1);  }
case UINT32_C(0x52194a): { /* push cs */ tick(s,UINT32_C(0x52194a),1); push(s,s->seg[1],16); }
case UINT32_C(0x52194b): { /* call 0x52200a */ tick(s,UINT32_C(0x52194b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x52200a))&65535u));push(s,UINT32_C(0x194e),16);s->ip=target;return; }
case UINT32_C(0x52194e): { /* add sp, 6 */ tick(s,UINT32_C(0x52194e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521951): { /* inc ax */ tick(s,UINT32_C(0x521951),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521952): { /* jne 0x521976 */ tick(s,UINT32_C(0x521952),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521976))&65535u));return;} }
case UINT32_C(0x521954): { /* sub ax, ax */ tick(s,UINT32_C(0x521954),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521956): { /* push ax */ tick(s,UINT32_C(0x521956),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521957): { /* mov ax, 0x6768 */ tick(s,UINT32_C(0x521957),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6768)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52195a): { /* push ds */ tick(s,UINT32_C(0x52195a),1); push(s,s->seg[3],16); }
case UINT32_C(0x52195b): { /* push ax */ tick(s,UINT32_C(0x52195b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52195c): { /* nop  */ tick(s,UINT32_C(0x52195c),1);  }
case UINT32_C(0x52195d): { /* push cs */ tick(s,UINT32_C(0x52195d),1); push(s,s->seg[1],16); }
case UINT32_C(0x52195e): { /* call 0x52200a */ tick(s,UINT32_C(0x52195e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x52200a))&65535u));push(s,UINT32_C(0x1961),16);s->ip=target;return; }
case UINT32_C(0x521961): { /* add sp, 6 */ tick(s,UINT32_C(0x521961),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521964): { /* inc ax */ tick(s,UINT32_C(0x521964),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521965): { /* je 0x52196e */ tick(s,UINT32_C(0x521965),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52196e))&65535u));return;} }
case UINT32_C(0x521967): { /* mov word ptr [bp + 6], 0x676a */ tick(s,UINT32_C(0x521967),5); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x676a),16); }
case UINT32_C(0x52196c): { /* jmp 0x521973 */ if(rd(s,UINT32_C(0x52196c),16)==0x9090){record_tick(s,UINT32_C(0x52196c));record_tick(s,UINT32_C(0x52196d));s->ip=UINT32_C(0x52196e);return;}tick(s,UINT32_C(0x52196c),2); s->ip=(sb(s,CS)+((UINT32_C(0x521973))&65535u));return; }
case UINT32_C(0x52196e): { /* mov word ptr [bp + 6], 0x676c */ tick(s,UINT32_C(0x52196e),5); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x676c),16); }
case UINT32_C(0x521973): { /* mov word ptr [bp + 8], ds */ tick(s,UINT32_C(0x521973),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[3],16); }
case UINT32_C(0x521976): { /* mov ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x521976),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521979): { /* or ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x521979),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52197c): { /* je 0x52198e */ tick(s,UINT32_C(0x52197c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52198e))&65535u));return;} }
case UINT32_C(0x52197e): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x52197e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521981): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x521981),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521984): { /* nop  */ tick(s,UINT32_C(0x521984),1);  }
case UINT32_C(0x521985): { /* push cs */ tick(s,UINT32_C(0x521985),1); push(s,s->seg[1],16); }
case UINT32_C(0x521986): { /* call 0x5213a0 */ tick(s,UINT32_C(0x521986),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5213a0))&65535u));push(s,UINT32_C(0x1989),16);s->ip=target;return; }
case UINT32_C(0x521989): { /* add sp, 4 */ tick(s,UINT32_C(0x521989),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52198c): { /* mov si, ax */ tick(s,UINT32_C(0x52198c),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52198e): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x52198e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521991): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x521991),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521994): { /* nop  */ tick(s,UINT32_C(0x521994),1);  }
case UINT32_C(0x521995): { /* push cs */ tick(s,UINT32_C(0x521995),1); push(s,s->seg[1],16); }
case UINT32_C(0x521996): { /* call 0x5213a0 */ tick(s,UINT32_C(0x521996),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5213a0))&65535u));push(s,UINT32_C(0x1999),16);s->ip=target;return; }
case UINT32_C(0x521999): { /* add sp, 4 */ tick(s,UINT32_C(0x521999),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52199c): { /* add ax, si */ tick(s,UINT32_C(0x52199c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52199e): { /* add ax, 8 */ tick(s,UINT32_C(0x52199e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5219a1): { /* push ax */ tick(s,UINT32_C(0x5219a1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5219a2): { /* nop  */ tick(s,UINT32_C(0x5219a2),1);  }
case UINT32_C(0x5219a3): { /* push cs */ tick(s,UINT32_C(0x5219a3),1); push(s,s->seg[1],16); }
case UINT32_C(0x5219a4): { /* call 0x5212ee */ tick(s,UINT32_C(0x5219a4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5212ee))&65535u));push(s,UINT32_C(0x19a7),16);s->ip=target;return; }
case UINT32_C(0x5219a7): { /* add sp, 2 */ tick(s,UINT32_C(0x5219a7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5219aa): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x5219aa),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5219ad): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x5219ad),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5219b0): { /* mov ax, dx */ tick(s,UINT32_C(0x5219b0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5219b2): { /* or ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x5219b2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5219b5): { /* jne 0x5219be */ tick(s,UINT32_C(0x5219b5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5219be))&65535u));return;} }
case UINT32_C(0x5219b7): { /* sub ax, ax */ tick(s,UINT32_C(0x5219b7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5219b9): { /* cdq  */ tick(s,UINT32_C(0x5219b9),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5219ba): { /* jmp 0x521ad6 */ tick(s,UINT32_C(0x5219ba),3); s->ip=(sb(s,CS)+((UINT32_C(0x521ad6))&65535u));return; }
case UINT32_C(0x5219bd): { /* nop  */ tick(s,UINT32_C(0x5219bd),1);  }
case UINT32_C(0x5219be): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x5219be),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5219c1): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x5219c1),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x5219c5): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x5219c5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5219c8): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x5219c8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5219cb): { /* push es */ tick(s,UINT32_C(0x5219cb),1); push(s,s->seg[0],16); }
case UINT32_C(0x5219cc): { /* push bx */ tick(s,UINT32_C(0x5219cc),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5219cd): { /* nop  */ tick(s,UINT32_C(0x5219cd),1);  }
case UINT32_C(0x5219ce): { /* push cs */ tick(s,UINT32_C(0x5219ce),1); push(s,s->seg[1],16); }
case UINT32_C(0x5219cf): { /* call 0x5212fa */ tick(s,UINT32_C(0x5219cf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5212fa))&65535u));push(s,UINT32_C(0x19d2),16);s->ip=target;return; }
case UINT32_C(0x5219d2): { /* add sp, 8 */ tick(s,UINT32_C(0x5219d2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5219d5): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x5219d5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5219d8): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x5219d8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5219db): { /* nop  */ tick(s,UINT32_C(0x5219db),1);  }
case UINT32_C(0x5219dc): { /* push cs */ tick(s,UINT32_C(0x5219dc),1); push(s,s->seg[1],16); }
case UINT32_C(0x5219dd): { /* call 0x5213a0 */ tick(s,UINT32_C(0x5219dd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5213a0))&65535u));push(s,UINT32_C(0x19e0),16);s->ip=target;return; }
case UINT32_C(0x5219e0): { /* add sp, 4 */ tick(s,UINT32_C(0x5219e0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5219e3): { /* mov bx, ax */ tick(s,UINT32_C(0x5219e3),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5219e5): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x5219e5),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5219e8): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x5219e8),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x5219eb): { /* dec bx */ tick(s,UINT32_C(0x5219eb),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5219ec): { /* cmp byte ptr es:[bx], 0x5c */ tick(s,UINT32_C(0x5219ec),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x5219f0): { /* je 0x521a0b */ tick(s,UINT32_C(0x5219f0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521a0b))&65535u));return;} }
case UINT32_C(0x5219f2): { /* cmp byte ptr es:[bx], 0x2f */ tick(s,UINT32_C(0x5219f2),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x5219f6): { /* je 0x521a0b */ tick(s,UINT32_C(0x5219f6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521a0b))&65535u));return;} }
case UINT32_C(0x5219f8): { /* mov ax, 0x676e */ tick(s,UINT32_C(0x5219f8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x676e)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5219fb): { /* push ds */ tick(s,UINT32_C(0x5219fb),1); push(s,s->seg[3],16); }
case UINT32_C(0x5219fc): { /* push ax */ tick(s,UINT32_C(0x5219fc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5219fd): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x5219fd),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521a00): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x521a00),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521a03): { /* nop  */ tick(s,UINT32_C(0x521a03),1);  }
case UINT32_C(0x521a04): { /* push cs */ tick(s,UINT32_C(0x521a04),1); push(s,s->seg[1],16); }
case UINT32_C(0x521a05): { /* call 0x5212fa */ tick(s,UINT32_C(0x521a05),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5212fa))&65535u));push(s,UINT32_C(0x1a08),16);s->ip=target;return; }
case UINT32_C(0x521a08): { /* add sp, 8 */ tick(s,UINT32_C(0x521a08),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521a0b): { /* mov ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x521a0b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521a0e): { /* or ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x521a0e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521a11): { /* je 0x521a27 */ tick(s,UINT32_C(0x521a11),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521a27))&65535u));return;} }
case UINT32_C(0x521a13): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x521a13),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521a16): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x521a16),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521a19): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x521a19),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521a1c): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x521a1c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521a1f): { /* nop  */ tick(s,UINT32_C(0x521a1f),1);  }
case UINT32_C(0x521a20): { /* push cs */ tick(s,UINT32_C(0x521a20),1); push(s,s->seg[1],16); }
case UINT32_C(0x521a21): { /* call 0x5212fa */ tick(s,UINT32_C(0x521a21),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5212fa))&65535u));push(s,UINT32_C(0x1a24),16);s->ip=target;return; }
case UINT32_C(0x521a24): { /* add sp, 8 */ tick(s,UINT32_C(0x521a24),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521a27): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x521a27),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521a2a): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x521a2a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521a2d): { /* nop  */ tick(s,UINT32_C(0x521a2d),1);  }
case UINT32_C(0x521a2e): { /* push cs */ tick(s,UINT32_C(0x521a2e),1); push(s,s->seg[1],16); }
case UINT32_C(0x521a2f): { /* call 0x5213a0 */ tick(s,UINT32_C(0x521a2f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5213a0))&65535u));push(s,UINT32_C(0x1a32),16);s->ip=target;return; }
case UINT32_C(0x521a32): { /* add sp, 4 */ tick(s,UINT32_C(0x521a32),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521a35): { /* add ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x521a35),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521a38): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x521a38),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521a3b): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x521a3b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521a3e): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x521a3e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521a41): { /* cmp word ptr [0x684c], si */ tick(s,UINT32_C(0x521a41),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x684c))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x521a45): { /* jae 0x521a4d */ tick(s,UINT32_C(0x521a45),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x521a4d))&65535u));return;} }
case UINT32_C(0x521a47): { /* mov word ptr [0x684a], 1 */ tick(s,UINT32_C(0x521a47),6); wr(s,(sb(s,3)+((UINT32_C(0x684a))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x521a4d): { /* mov word ptr [0x684c], si */ tick(s,UINT32_C(0x521a4d),4); wr(s,(sb(s,3)+((UINT32_C(0x684c))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521a51): { /* mov ax, word ptr [0x684a] */ tick(s,UINT32_C(0x521a51),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x684a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521a54): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x521a54),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521a57): { /* inc word ptr [0x684a] */ tick(s,UINT32_C(0x521a57),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x684a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x684a))&65535u)),v,16); }
case UINT32_C(0x521a5b): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x521a5b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521a5e): { /* cmp word ptr [0x684a], ax */ tick(s,UINT32_C(0x521a5e),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x684a))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x521a62): { /* jne 0x521a7c */ tick(s,UINT32_C(0x521a62),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521a7c))&65535u));return;} }
case UINT32_C(0x521a64): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x521a64),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521a67): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x521a67),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521a6a): { /* nop  */ tick(s,UINT32_C(0x521a6a),1);  }
case UINT32_C(0x521a6b): { /* push cs */ tick(s,UINT32_C(0x521a6b),1); push(s,s->seg[1],16); }
case UINT32_C(0x521a6c): { /* call 0x5212f4 */ tick(s,UINT32_C(0x521a6c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5212f4))&65535u));push(s,UINT32_C(0x1a6f),16);s->ip=target;return; }
case UINT32_C(0x521a6f): { /* add sp, 4 */ tick(s,UINT32_C(0x521a6f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521a72): { /* sub ax, ax */ tick(s,UINT32_C(0x521a72),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521a74): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x521a74),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521a77): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x521a77),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521a7a): { /* jmp 0x521ad0 */ if(rd(s,UINT32_C(0x521a7a),16)==0x9090){record_tick(s,UINT32_C(0x521a7a));record_tick(s,UINT32_C(0x521a7b));s->ip=UINT32_C(0x521a7c);return;}tick(s,UINT32_C(0x521a7a),2); s->ip=(sb(s,CS)+((UINT32_C(0x521ad0))&65535u));return; }
case UINT32_C(0x521a7c): { /* mov ax, 0xa */ tick(s,UINT32_C(0x521a7c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xa)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521a7f): { /* push ax */ tick(s,UINT32_C(0x521a7f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521a80): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x521a80),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521a83): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x521a83),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521a86): { /* push word ptr [0x684a] */ tick(s,UINT32_C(0x521a86),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x684a))&65535u)),16),16); }
case UINT32_C(0x521a8a): { /* nop  */ tick(s,UINT32_C(0x521a8a),1);  }
case UINT32_C(0x521a8b): { /* push cs */ tick(s,UINT32_C(0x521a8b),1); push(s,s->seg[1],16); }
case UINT32_C(0x521a8c): { /* call 0x522ca0 */ tick(s,UINT32_C(0x521a8c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522ca0))&65535u));push(s,UINT32_C(0x1a8f),16);s->ip=target;return; }
case UINT32_C(0x521a8f): { /* add sp, 8 */ tick(s,UINT32_C(0x521a8f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521a92): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x521a92),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521a95): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x521a95),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521a98): { /* nop  */ tick(s,UINT32_C(0x521a98),1);  }
case UINT32_C(0x521a99): { /* push cs */ tick(s,UINT32_C(0x521a99),1); push(s,s->seg[1],16); }
case UINT32_C(0x521a9a): { /* call 0x5213a0 */ tick(s,UINT32_C(0x521a9a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5213a0))&65535u));push(s,UINT32_C(0x1a9d),16);s->ip=target;return; }
case UINT32_C(0x521a9d): { /* add sp, 4 */ tick(s,UINT32_C(0x521a9d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521aa0): { /* add ax, si */ tick(s,UINT32_C(0x521aa0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521aa2): { /* cmp ax, 8 */ tick(s,UINT32_C(0x521aa2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x521aa5): { /* jbe 0x521ab4 */ tick(s,UINT32_C(0x521aa5),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x521ab4))&65535u));return;} }
case UINT32_C(0x521aa7): { /* les bx, ptr [bp - 0xe] */ tick(s,UINT32_C(0x521aa7),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x521aaa): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x521aaa),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x521aae): { /* mov word ptr [0x684a], 0 */ tick(s,UINT32_C(0x521aae),6); wr(s,(sb(s,3)+((UINT32_C(0x684a))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x521ab4): { /* sub ax, ax */ tick(s,UINT32_C(0x521ab4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521ab6): { /* push ax */ tick(s,UINT32_C(0x521ab6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521ab7): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x521ab7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521aba): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x521aba),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521abd): { /* nop  */ tick(s,UINT32_C(0x521abd),1);  }
case UINT32_C(0x521abe): { /* push cs */ tick(s,UINT32_C(0x521abe),1); push(s,s->seg[1],16); }
case UINT32_C(0x521abf): { /* call 0x52200a */ tick(s,UINT32_C(0x521abf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x52200a))&65535u));push(s,UINT32_C(0x1ac2),16);s->ip=target;return; }
case UINT32_C(0x521ac2): { /* add sp, 6 */ tick(s,UINT32_C(0x521ac2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521ac5): { /* or ax, ax */ tick(s,UINT32_C(0x521ac5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521ac7): { /* je 0x521a57 */ tick(s,UINT32_C(0x521ac7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521a57))&65535u));return;} }
case UINT32_C(0x521ac9): { /* cmp word ptr [0x641e], 0xd */ tick(s,UINT32_C(0x521ac9),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x641e))&65535u)),16),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x521ace): { /* je 0x521a57 */ tick(s,UINT32_C(0x521ace),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521a57))&65535u));return;} }
case UINT32_C(0x521ad0): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x521ad0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521ad3): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x521ad3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521ad6): { /* pop si */ tick(s,UINT32_C(0x521ad6),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521ad7): { /* mov sp, bp */ tick(s,UINT32_C(0x521ad7),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521ad9): { /* pop bp */ tick(s,UINT32_C(0x521ad9),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521ada): { /* retf  */ tick(s,UINT32_C(0x521ada),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521adb): { /* nop  */ tick(s,UINT32_C(0x521adb),1);  }
case UINT32_C(0x521adc): { /* jmp 0x522d6a */ tick(s,UINT32_C(0x521adc),3); s->ip=(sb(s,CS)+((UINT32_C(0x522d6a))&65535u));return; }
case UINT32_C(0x521adf): { /* nop  */ tick(s,UINT32_C(0x521adf),1);  }
case UINT32_C(0x521ae0): { /* nop  */ tick(s,UINT32_C(0x521ae0),1);  }
case UINT32_C(0x521ae1): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x521ae1),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x521ae4);return;
case UINT32_C(0x521ae2): { /* push bp */ tick(s,UINT32_C(0x521ae2),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521ae3): { /* mov bp, sp */ tick(s,UINT32_C(0x521ae3),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x521ae5);return;
case UINT32_C(0x521ae4): { /* in al, dx */ tick(s,UINT32_C(0x521ae4),1); fail(s,"unsupported in"); }
case UINT32_C(0x521ae5): { /* push si */ tick(s,UINT32_C(0x521ae5),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521ae6): { /* push di */ tick(s,UINT32_C(0x521ae6),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521ae7): { /* push ds */ tick(s,UINT32_C(0x521ae7),1); push(s,s->seg[3],16); }
case UINT32_C(0x521ae8): { /* lds di, ptr [bp + 6] */ tick(s,UINT32_C(0x521ae8),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x521aeb): { /* mov ax, word ptr [di] */ tick(s,UINT32_C(0x521aeb),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521aed): { /* mov bx, word ptr [di + 2] */ tick(s,UINT32_C(0x521aed),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521af0): { /* mov cx, word ptr [di + 4] */ tick(s,UINT32_C(0x521af0),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521af3): { /* mov dx, word ptr [di + 6] */ tick(s,UINT32_C(0x521af3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521af6): { /* mov si, word ptr [di + 8] */ tick(s,UINT32_C(0x521af6),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521af9): { /* mov di, word ptr [di + 0xa] */ tick(s,UINT32_C(0x521af9),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521afc): { /* pop ds */ tick(s,UINT32_C(0x521afc),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x521afd): { /* int 0x21 */ tick(s,UINT32_C(0x521afd),2); interrupt_guest(s,rd(s,UINT32_C(0x521afe),8));if(s->halted)return; }
case UINT32_C(0x521aff): { /* push ds */ tick(s,UINT32_C(0x521aff),1); push(s,s->seg[3],16); }
case UINT32_C(0x521b00): { /* push di */ tick(s,UINT32_C(0x521b00),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521b01): { /* lds di, ptr [bp + 0xa] */ tick(s,UINT32_C(0x521b01),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x521b04): { /* mov word ptr [di], ax */ tick(s,UINT32_C(0x521b04),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521b06): { /* mov word ptr [di + 2], bx */ tick(s,UINT32_C(0x521b06),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521b09): { /* mov word ptr [di + 4], cx */ tick(s,UINT32_C(0x521b09),3); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521b0c): { /* mov word ptr [di + 6], dx */ tick(s,UINT32_C(0x521b0c),3); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521b0f): { /* mov word ptr [di + 8], si */ tick(s,UINT32_C(0x521b0f),3); wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521b12): { /* pop word ptr [di + 0xa] */ tick(s,UINT32_C(0x521b12),3); uint32_t v=pop(s,16);wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x521b15): { /* jb 0x521b1b */ tick(s,UINT32_C(0x521b15),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x521b1b))&65535u));return;} }
case UINT32_C(0x521b17): { /* xor si, si */ tick(s,UINT32_C(0x521b17),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521b19): { /* jmp 0x521b29 */ if(rd(s,UINT32_C(0x521b19),16)==0x9090){record_tick(s,UINT32_C(0x521b19));record_tick(s,UINT32_C(0x521b1a));s->ip=UINT32_C(0x521b1b);return;}tick(s,UINT32_C(0x521b19),2); s->ip=(sb(s,CS)+((UINT32_C(0x521b29))&65535u));return; }
case UINT32_C(0x521b1b): { /* pop ds */ tick(s,UINT32_C(0x521b1b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x521b1c): { /* push ds */ tick(s,UINT32_C(0x521b1c),1); push(s,s->seg[3],16); }
case UINT32_C(0x521b1d): { /* push cs */ tick(s,UINT32_C(0x521b1d),1); push(s,s->seg[1],16); }
case UINT32_C(0x521b1e): { /* call 0x520bbc */ tick(s,UINT32_C(0x521b1e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520bbc))&65535u));push(s,UINT32_C(0x1b21),16);s->ip=target;return; }
case UINT32_C(0x521b21): { /* lds di, ptr [bp + 0xa] */ tick(s,UINT32_C(0x521b21),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x521b24): { /* mov si, 1 */ tick(s,UINT32_C(0x521b24),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521b27): { /* mov ax, word ptr [di] */ tick(s,UINT32_C(0x521b27),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521b29): { /* mov word ptr [di + 0xc], si */ tick(s,UINT32_C(0x521b29),3); wr(s,(sb(s,3)+((UINT32_C(0xc) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521b2c): { /* pop ds */ tick(s,UINT32_C(0x521b2c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x521b2d): { /* pop di */ tick(s,UINT32_C(0x521b2d),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521b2e): { /* pop si */ tick(s,UINT32_C(0x521b2e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521b2f): { /* mov sp, bp */ tick(s,UINT32_C(0x521b2f),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521b31): { /* pop bp */ tick(s,UINT32_C(0x521b31),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521b32): { /* retf  */ tick(s,UINT32_C(0x521b32),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521b33): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x521b33),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x521b36);return;
case UINT32_C(0x521b34): { /* push bp */ tick(s,UINT32_C(0x521b34),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521b35): { /* mov bp, sp */ tick(s,UINT32_C(0x521b35),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x521b37);return;
case UINT32_C(0x521b36): { /* in al, dx */ tick(s,UINT32_C(0x521b36),1); fail(s,"unsupported in"); }
case UINT32_C(0x521b37): { /* sub sp, 4 */ tick(s,UINT32_C(0x521b37),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521b3a): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x521b3a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521b3d): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x521b3d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521b40): { /* nop  */ tick(s,UINT32_C(0x521b40),1);  }
case UINT32_C(0x521b41): { /* push cs */ tick(s,UINT32_C(0x521b41),1); push(s,s->seg[1],16); }
case UINT32_C(0x521b42): { /* call 0x521b66 */ tick(s,UINT32_C(0x521b42),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x521b66))&65535u));push(s,UINT32_C(0x1b45),16);s->ip=target;return; }
case UINT32_C(0x521b45): { /* add sp, 4 */ tick(s,UINT32_C(0x521b45),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521b48): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x521b48),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521b4b): { /* or dx, ax */ tick(s,UINT32_C(0x521b4b),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521b4d): { /* je 0x521b5e */ tick(s,UINT32_C(0x521b4d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521b5e))&65535u));return;} }
case UINT32_C(0x521b4f): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x521b4f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521b52): { /* push ax */ tick(s,UINT32_C(0x521b52),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521b53): { /* nop  */ tick(s,UINT32_C(0x521b53),1);  }
case UINT32_C(0x521b54): { /* push cs */ tick(s,UINT32_C(0x521b54),1); push(s,s->seg[1],16); }
case UINT32_C(0x521b55): { /* call 0x522e1e */ tick(s,UINT32_C(0x521b55),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522e1e))&65535u));push(s,UINT32_C(0x1b58),16);s->ip=target;return; }
case UINT32_C(0x521b58): { /* add sp, 4 */ tick(s,UINT32_C(0x521b58),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521b5b): { /* jmp 0x521b61 */ if(rd(s,UINT32_C(0x521b5b),16)==0x9090){record_tick(s,UINT32_C(0x521b5b));record_tick(s,UINT32_C(0x521b5c));s->ip=UINT32_C(0x521b5d);return;}tick(s,UINT32_C(0x521b5b),2); s->ip=(sb(s,CS)+((UINT32_C(0x521b61))&65535u));return; }
case UINT32_C(0x521b5d): { /* nop  */ tick(s,UINT32_C(0x521b5d),1);  }
case UINT32_C(0x521b5e): { /* sub ax, ax */ tick(s,UINT32_C(0x521b5e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521b60): { /* cdq  */ tick(s,UINT32_C(0x521b60),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521b61): { /* mov sp, bp */ tick(s,UINT32_C(0x521b61),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521b63): { /* pop bp */ tick(s,UINT32_C(0x521b63),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521b64): { /* retf  */ tick(s,UINT32_C(0x521b64),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521b65): { /* nop  */ tick(s,UINT32_C(0x521b65),1);  }
case UINT32_C(0x521b66): { /* push bp */ tick(s,UINT32_C(0x521b66),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521b67): { /* mov bp, sp */ tick(s,UINT32_C(0x521b67),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521b69): { /* sub sp, 8 */ tick(s,UINT32_C(0x521b69),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521b6c): { /* nop  */ tick(s,UINT32_C(0x521b6c),1);  }
case UINT32_C(0x521b6d): { /* push cs */ tick(s,UINT32_C(0x521b6d),1); push(s,s->seg[1],16); }
case UINT32_C(0x521b6e): { /* call 0x5230c0 */ tick(s,UINT32_C(0x521b6e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5230c0))&65535u));push(s,UINT32_C(0x1b71),16);s->ip=target;return; }
case UINT32_C(0x521b71): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x521b71),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x521b74): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x521b74),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521b77): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x521b77),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521b7b): { /* sub ax, word ptr [0x686c] */ tick(s,UINT32_C(0x521b7b),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x686c))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521b7f): { /* sbb dx, word ptr [0x686e] */ tick(s,UINT32_C(0x521b7f),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x686e))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521b83): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x521b83),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521b86): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x521b86),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521b89): { /* lea ax, [bp - 4] */ tick(s,UINT32_C(0x521b89),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521b8c): { /* push ss */ tick(s,UINT32_C(0x521b8c),1); push(s,s->seg[2],16); }
case UINT32_C(0x521b8d): { /* push ax */ tick(s,UINT32_C(0x521b8d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521b8e): { /* nop  */ tick(s,UINT32_C(0x521b8e),1);  }
case UINT32_C(0x521b8f): { /* push cs */ tick(s,UINT32_C(0x521b8f),1); push(s,s->seg[1],16); }
case UINT32_C(0x521b90): { /* call 0x522ef6 */ tick(s,UINT32_C(0x521b90),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522ef6))&65535u));push(s,UINT32_C(0x1b93),16);s->ip=target;return; }
case UINT32_C(0x521b93): { /* add sp, 4 */ tick(s,UINT32_C(0x521b93),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521b96): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x521b96),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521b99): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x521b99),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521b9c): { /* or dx, ax */ tick(s,UINT32_C(0x521b9c),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521b9e): { /* jne 0x521ba6 */ tick(s,UINT32_C(0x521b9e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521ba6))&65535u));return;} }
case UINT32_C(0x521ba0): { /* sub ax, ax */ tick(s,UINT32_C(0x521ba0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521ba2): { /* cdq  */ tick(s,UINT32_C(0x521ba2),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521ba3): { /* jmp 0x521be6 */ if(rd(s,UINT32_C(0x521ba3),16)==0x9090){record_tick(s,UINT32_C(0x521ba3));record_tick(s,UINT32_C(0x521ba4));s->ip=UINT32_C(0x521ba5);return;}tick(s,UINT32_C(0x521ba3),2); s->ip=(sb(s,CS)+((UINT32_C(0x521be6))&65535u));return; }
case UINT32_C(0x521ba5): { /* nop  */ tick(s,UINT32_C(0x521ba5),1);  }
case UINT32_C(0x521ba6): { /* cmp word ptr [0x6870], 0 */ tick(s,UINT32_C(0x521ba6),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6870))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x521bab): { /* je 0x521be0 */ tick(s,UINT32_C(0x521bab),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521be0))&65535u));return;} }
case UINT32_C(0x521bad): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x521bad),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521bb0): { /* push ax */ tick(s,UINT32_C(0x521bb0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521bb1): { /* nop  */ tick(s,UINT32_C(0x521bb1),1);  }
case UINT32_C(0x521bb2): { /* push cs */ tick(s,UINT32_C(0x521bb2),1); push(s,s->seg[1],16); }
case UINT32_C(0x521bb3): { /* call 0x5231a2 */ tick(s,UINT32_C(0x521bb3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5231a2))&65535u));push(s,UINT32_C(0x1bb6),16);s->ip=target;return; }
case UINT32_C(0x521bb6): { /* add sp, 4 */ tick(s,UINT32_C(0x521bb6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521bb9): { /* or ax, ax */ tick(s,UINT32_C(0x521bb9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521bbb): { /* je 0x521be0 */ tick(s,UINT32_C(0x521bbb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521be0))&65535u));return;} }
case UINT32_C(0x521bbd): { /* add word ptr [bp - 4], 0xe10 */ tick(s,UINT32_C(0x521bbd),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xe10),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x521bc2): { /* adc word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x521bc2),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x521bc6): { /* lea ax, [bp - 4] */ tick(s,UINT32_C(0x521bc6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521bc9): { /* push ss */ tick(s,UINT32_C(0x521bc9),1); push(s,s->seg[2],16); }
case UINT32_C(0x521bca): { /* push ax */ tick(s,UINT32_C(0x521bca),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521bcb): { /* nop  */ tick(s,UINT32_C(0x521bcb),1);  }
case UINT32_C(0x521bcc): { /* push cs */ tick(s,UINT32_C(0x521bcc),1); push(s,s->seg[1],16); }
case UINT32_C(0x521bcd): { /* call 0x522ef6 */ tick(s,UINT32_C(0x521bcd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522ef6))&65535u));push(s,UINT32_C(0x1bd0),16);s->ip=target;return; }
case UINT32_C(0x521bd0): { /* mov es, dx */ tick(s,UINT32_C(0x521bd0),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x521bd2): { /* mov bx, ax */ tick(s,UINT32_C(0x521bd2),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521bd4): { /* mov word ptr [bp - 8], bx */ tick(s,UINT32_C(0x521bd4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521bd7): { /* mov word ptr [bp - 6], es */ tick(s,UINT32_C(0x521bd7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x521bda): { /* mov word ptr es:[bx + 0x10], 1 */ tick(s,UINT32_C(0x521bda),6); wr(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x521be0): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x521be0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521be3): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x521be3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521be6): { /* mov sp, bp */ tick(s,UINT32_C(0x521be6),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521be8): { /* pop bp */ tick(s,UINT32_C(0x521be8),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521be9): { /* retf  */ tick(s,UINT32_C(0x521be9),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521bea): { /* push bp */ tick(s,UINT32_C(0x521bea),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521beb): { /* mov bp, sp */ tick(s,UINT32_C(0x521beb),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521bed): { /* push si */ tick(s,UINT32_C(0x521bed),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521bee): { /* mov ah, 0x2a */ tick(s,UINT32_C(0x521bee),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x2a)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x521bf0): { /* int 0x21 */ tick(s,UINT32_C(0x521bf0),2); interrupt_guest(s,rd(s,UINT32_C(0x521bf1),8));if(s->halted)return; }
case UINT32_C(0x521bf2): { /* mov bx, dx */ tick(s,UINT32_C(0x521bf2),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521bf4): { /* mov si, cx */ tick(s,UINT32_C(0x521bf4),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521bf6): { /* mov ah, 0x2c */ tick(s,UINT32_C(0x521bf6),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x2c)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x521bf8): { /* int 0x21 */ tick(s,UINT32_C(0x521bf8),2); interrupt_guest(s,rd(s,UINT32_C(0x521bf9),8));if(s->halted)return; }
case UINT32_C(0x521bfa): { /* mov ah, 0 */ tick(s,UINT32_C(0x521bfa),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x521bfc): { /* mov al, dh */ tick(s,UINT32_C(0x521bfc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x521bfe): { /* push ax */ tick(s,UINT32_C(0x521bfe),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521bff): { /* mov al, cl */ tick(s,UINT32_C(0x521bff),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x521c01);return;
case UINT32_C(0x521c00): { /* rcl word ptr [bx + si - 0x76], 0xc5 */ tick(s,UINT32_C(0x521c00),4); uint32_t v=shift(s,5,rd(s,(sb(s,3)+((UINT32_C(0xffffff8a) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),UINT32_C(0xc5),16);wr(s,(sb(s,3)+((UINT32_C(0xffffff8a) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x521c04);return;
case UINT32_C(0x521c01): { /* push ax */ tick(s,UINT32_C(0x521c01),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521c02): { /* mov al, ch */ tick(s,UINT32_C(0x521c02),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x521c04): { /* push ax */ tick(s,UINT32_C(0x521c04),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521c05): { /* push ax */ tick(s,UINT32_C(0x521c05),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521c06): { /* mov ah, 0x2a */ tick(s,UINT32_C(0x521c06),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x2a)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x521c08): { /* int 0x21 */ tick(s,UINT32_C(0x521c08),2); interrupt_guest(s,rd(s,UINT32_C(0x521c09),8));if(s->halted)return; }
case UINT32_C(0x521c0a): { /* cmp bx, dx */ tick(s,UINT32_C(0x521c0a),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x521c0c): { /* pop ax */ tick(s,UINT32_C(0x521c0c),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c0d): { /* je 0x521c17 */ tick(s,UINT32_C(0x521c0d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521c17))&65535u));return;} }
case UINT32_C(0x521c0f): { /* cmp al, 0x17 */ tick(s,UINT32_C(0x521c0f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x17),v=alu(s,2,a,b,8); }
case UINT32_C(0x521c11): { /* jne 0x521c17 */ tick(s,UINT32_C(0x521c11),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521c17))&65535u));return;} }
case UINT32_C(0x521c13): { /* mov dx, bx */ tick(s,UINT32_C(0x521c13),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c15): { /* mov cx, si */ tick(s,UINT32_C(0x521c15),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c17): { /* mov ah, 0 */ tick(s,UINT32_C(0x521c17),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x521c19): { /* mov al, dl */ tick(s,UINT32_C(0x521c19),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x521c1b): { /* push ax */ tick(s,UINT32_C(0x521c1b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521c1c): { /* mov al, dh */ tick(s,UINT32_C(0x521c1c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x521c1e): { /* push ax */ tick(s,UINT32_C(0x521c1e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521c1f): { /* sub cx, 0x7bc */ tick(s,UINT32_C(0x521c1f),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7bc),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c23): { /* push cx */ tick(s,UINT32_C(0x521c23),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521c24): { /* nop  */ tick(s,UINT32_C(0x521c24),1);  }
case UINT32_C(0x521c25): { /* push cs */ tick(s,UINT32_C(0x521c25),1); push(s,s->seg[1],16); }
case UINT32_C(0x521c26): { /* call 0x52327c */ tick(s,UINT32_C(0x521c26),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x52327c))&65535u));push(s,UINT32_C(0x1c29),16);s->ip=target;return; }
case UINT32_C(0x521c29): { /* add sp, 0xc */ tick(s,UINT32_C(0x521c29),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c2c): { /* cmp word ptr [bp + 8], 0 */ tick(s,UINT32_C(0x521c2c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x521c30): { /* je 0x521c3c */ tick(s,UINT32_C(0x521c30),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521c3c))&65535u));return;} }
case UINT32_C(0x521c32): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x521c32),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x521c35): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x521c35),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521c39): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x521c39),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521c3c): { /* pop si */ tick(s,UINT32_C(0x521c3c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c3d): { /* pop bp */ tick(s,UINT32_C(0x521c3d),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c3e): { /* retf  */ tick(s,UINT32_C(0x521c3e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521c3f): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x521c3f),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x521c42);return;
case UINT32_C(0x521c40): { /* push bp */ tick(s,UINT32_C(0x521c40),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521c41): { /* mov bp, sp */ tick(s,UINT32_C(0x521c41),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x521c43);return;
case UINT32_C(0x521c42): { /* in al, dx */ tick(s,UINT32_C(0x521c42),1); fail(s,"unsupported in"); }
case UINT32_C(0x521c43): { /* push di */ tick(s,UINT32_C(0x521c43),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521c44): { /* les di, ptr [bp + 6] */ tick(s,UINT32_C(0x521c44),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x521c47): { /* mov bx, di */ tick(s,UINT32_C(0x521c47),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c49): { /* xor ax, ax */ tick(s,UINT32_C(0x521c49),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c4b): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x521c4b),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c4e): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x521c4e),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x521c50): { /* inc cx */ tick(s,UINT32_C(0x521c50),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c51): { /* neg cx */ tick(s,UINT32_C(0x521c51),2); uint32_t v=alu(s,2,0,((s->r[1] >> 0) & UINT32_C(0xffff)),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c53): { /* mov al, byte ptr [bp + 0xa] */ tick(s,UINT32_C(0x521c53),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x521c56): { /* mov di, bx */ tick(s,UINT32_C(0x521c56),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c58): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x521c58),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x521c5a): { /* dec di */ tick(s,UINT32_C(0x521c5a),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c5b): { /* cmp byte ptr es:[di], al */ tick(s,UINT32_C(0x521c5b),3); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x521c5e): { /* je 0x521c64 */ tick(s,UINT32_C(0x521c5e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521c64))&65535u));return;} }
case UINT32_C(0x521c60): { /* xor di, di */ tick(s,UINT32_C(0x521c60),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c62): { /* mov es, di */ tick(s,UINT32_C(0x521c62),2); s->seg[0]=(uint16_t)(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x521c64): { /* mov ax, di */ tick(s,UINT32_C(0x521c64),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c66): { /* mov dx, es */ tick(s,UINT32_C(0x521c66),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c68): { /* pop di */ tick(s,UINT32_C(0x521c68),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c69): { /* mov sp, bp */ tick(s,UINT32_C(0x521c69),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c6b): { /* pop bp */ tick(s,UINT32_C(0x521c6b),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c6c): { /* retf  */ tick(s,UINT32_C(0x521c6c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521c6d): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x521c6d),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x521c70);return;
case UINT32_C(0x521c6e): { /* push bp */ tick(s,UINT32_C(0x521c6e),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521c6f): { /* mov bp, sp */ tick(s,UINT32_C(0x521c6f),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x521c71);return;
case UINT32_C(0x521c70): { /* in al, dx */ tick(s,UINT32_C(0x521c70),1); fail(s,"unsupported in"); }
case UINT32_C(0x521c71): { /* push di */ tick(s,UINT32_C(0x521c71),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521c72): { /* les di, ptr [bp + 6] */ tick(s,UINT32_C(0x521c72),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x521c75): { /* xor ax, ax */ tick(s,UINT32_C(0x521c75),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c77): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x521c77),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c7a): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x521c7a),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x521c7c): { /* inc cx */ tick(s,UINT32_C(0x521c7c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c7d): { /* neg cx */ tick(s,UINT32_C(0x521c7d),2); uint32_t v=alu(s,2,0,((s->r[1] >> 0) & UINT32_C(0xffff)),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c7f): { /* dec di */ tick(s,UINT32_C(0x521c7f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c80): { /* mov al, byte ptr [bp + 0xa] */ tick(s,UINT32_C(0x521c80),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x521c83): { /* std  */ tick(s,UINT32_C(0x521c83),1); s->flags|=DF; }
case UINT32_C(0x521c84): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x521c84),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x521c86): { /* inc di */ tick(s,UINT32_C(0x521c86),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c87): { /* cmp byte ptr es:[di], al */ tick(s,UINT32_C(0x521c87),3); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x521c8a): { /* je 0x521c92 */ tick(s,UINT32_C(0x521c8a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521c92))&65535u));return;} }
case UINT32_C(0x521c8c): { /* xor ax, ax */ tick(s,UINT32_C(0x521c8c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c8e): { /* mov dx, ax */ tick(s,UINT32_C(0x521c8e),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c90): { /* jmp 0x521c96 */ if(rd(s,UINT32_C(0x521c90),16)==0x9090){record_tick(s,UINT32_C(0x521c90));record_tick(s,UINT32_C(0x521c91));s->ip=UINT32_C(0x521c92);return;}tick(s,UINT32_C(0x521c90),2); s->ip=(sb(s,CS)+((UINT32_C(0x521c96))&65535u));return; }
case UINT32_C(0x521c92): { /* mov ax, di */ tick(s,UINT32_C(0x521c92),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c94): { /* mov dx, es */ tick(s,UINT32_C(0x521c94),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c96): { /* cld  */ tick(s,UINT32_C(0x521c96),1); s->flags&=~DF; }
case UINT32_C(0x521c97): { /* pop di */ tick(s,UINT32_C(0x521c97),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c98): { /* mov sp, bp */ tick(s,UINT32_C(0x521c98),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c9a): { /* pop bp */ tick(s,UINT32_C(0x521c9a),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c9b): { /* retf  */ tick(s,UINT32_C(0x521c9b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521c9c): { /* push bp */ tick(s,UINT32_C(0x521c9c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521c9d): { /* mov bp, sp */ tick(s,UINT32_C(0x521c9d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c9f): { /* sub sp, 0x20 */ tick(s,UINT32_C(0x521c9f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521ca2): { /* push si */ tick(s,UINT32_C(0x521ca2),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521ca3): { /* push di */ tick(s,UINT32_C(0x521ca3),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521ca4): { /* push ds */ tick(s,UINT32_C(0x521ca4),1); push(s,s->seg[3],16); }
case UINT32_C(0x521ca5): { /* lds si, ptr [bp + 0xa] */ tick(s,UINT32_C(0x521ca5),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x521ca8): { /* mov ax, ss */ tick(s,UINT32_C(0x521ca8),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[2]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521caa): { /* mov es, ax */ tick(s,UINT32_C(0x521caa),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x521cac): { /* mov cx, 0x10 */ tick(s,UINT32_C(0x521cac),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x10)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521caf): { /* xor ax, ax */ tick(s,UINT32_C(0x521caf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521cb1): { /* lea di, [bp - 0x20] */ tick(s,UINT32_C(0x521cb1),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521cb4): { /* rep stosw word ptr es:[di], ax */ tick(s,UINT32_C(0x521cb4),2); stringop(s,1,16,1,3,16); }
case UINT32_C(0x521cb6): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x521cb6),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x521cb7): { /* or al, al */ tick(s,UINT32_C(0x521cb7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x521cb9): { /* je 0x521ccf */ tick(s,UINT32_C(0x521cb9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521ccf))&65535u));return;} }
case UINT32_C(0x521cbb): { /* mov di, ax */ tick(s,UINT32_C(0x521cbb),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521cbd): { /* mov cx, ax */ tick(s,UINT32_C(0x521cbd),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521cbf): { /* mov al, 1 */ tick(s,UINT32_C(0x521cbf),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x521cc1): { /* and cl, 7 */ tick(s,UINT32_C(0x521cc1),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x521cc4): { /* shl al, cl */ tick(s,UINT32_C(0x521cc4),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),((s->r[1] >> 0) & UINT32_C(0xff)),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x521cc6): { /* mov cl, 3 */ tick(s,UINT32_C(0x521cc6),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x521cc8): { /* shr di, cl */ tick(s,UINT32_C(0x521cc8),2); uint32_t v=shift(s,1,((s->r[7] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521cca): { /* or byte ptr [bp + di - 0x20], al */ tick(s,UINT32_C(0x521cca),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x521ccd): { /* jmp 0x521cb6 */ if(rd(s,UINT32_C(0x521ccd),16)==0x9090){record_tick(s,UINT32_C(0x521ccd));record_tick(s,UINT32_C(0x521cce));s->ip=UINT32_C(0x521ccf);return;}tick(s,UINT32_C(0x521ccd),2); s->ip=(sb(s,CS)+((UINT32_C(0x521cb6))&65535u));return; }
case UINT32_C(0x521ccf): { /* lds si, ptr [bp + 6] */ tick(s,UINT32_C(0x521ccf),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x521cd2): { /* xor dx, dx */ tick(s,UINT32_C(0x521cd2),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521cd4): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x521cd4),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x521cd5): { /* and ax, 0xff */ tick(s,UINT32_C(0x521cd5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xff),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521cd8): { /* je 0x521cf3 */ tick(s,UINT32_C(0x521cd8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521cf3))&65535u));return;} }
case UINT32_C(0x521cda): { /* mov di, ax */ tick(s,UINT32_C(0x521cda),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521cdc): { /* mov cx, ax */ tick(s,UINT32_C(0x521cdc),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521cde): { /* mov al, 1 */ tick(s,UINT32_C(0x521cde),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x521ce0): { /* and cl, 7 */ tick(s,UINT32_C(0x521ce0),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x521ce3): { /* shl al, cl */ tick(s,UINT32_C(0x521ce3),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),((s->r[1] >> 0) & UINT32_C(0xff)),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x521ce5): { /* mov cl, 3 */ tick(s,UINT32_C(0x521ce5),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x521ce7): { /* shr di, cl */ tick(s,UINT32_C(0x521ce7),2); uint32_t v=shift(s,1,((s->r[7] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521ce9): { /* and al, byte ptr [bp + di - 0x20] */ tick(s,UINT32_C(0x521ce9),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x521cec): { /* je 0x521cd4 */ tick(s,UINT32_C(0x521cec),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521cd4))&65535u));return;} }
case UINT32_C(0x521cee): { /* lea ax, [si - 1] */ tick(s,UINT32_C(0x521cee),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffff) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521cf1): { /* mov dx, ds */ tick(s,UINT32_C(0x521cf1),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521cf3): { /* pop ds */ tick(s,UINT32_C(0x521cf3),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x521cf4): { /* pop di */ tick(s,UINT32_C(0x521cf4),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521cf5): { /* pop si */ tick(s,UINT32_C(0x521cf5),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521cf6): { /* mov sp, bp */ tick(s,UINT32_C(0x521cf6),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521cf8): { /* pop bp */ tick(s,UINT32_C(0x521cf8),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521cf9): { /* retf  */ tick(s,UINT32_C(0x521cf9),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521cfa): { /* push bp */ tick(s,UINT32_C(0x521cfa),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521cfb): { /* mov bp, sp */ tick(s,UINT32_C(0x521cfb),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521cfd): { /* xor ax, ax */ tick(s,UINT32_C(0x521cfd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521cff): { /* mov cx, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x521cff),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d02): { /* jcxz 0x521d53 */ tick(s,UINT32_C(0x521d02),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x521d53))&65535u));return;} }
case UINT32_C(0x521d04): { /* push ds */ tick(s,UINT32_C(0x521d04),1); push(s,s->seg[3],16); }
case UINT32_C(0x521d05): { /* push di */ tick(s,UINT32_C(0x521d05),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521d06): { /* push si */ tick(s,UINT32_C(0x521d06),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521d07): { /* lds si, ptr [bp + 6] */ tick(s,UINT32_C(0x521d07),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x521d0a): { /* les di, ptr [bp + 0xa] */ tick(s,UINT32_C(0x521d0a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x521d0d): { /* mov ax, cx */ tick(s,UINT32_C(0x521d0d),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d0f): { /* dec ax */ tick(s,UINT32_C(0x521d0f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d10): { /* mov dx, di */ tick(s,UINT32_C(0x521d10),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d12): { /* not dx */ tick(s,UINT32_C(0x521d12),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((~(((s->r[2] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d14): { /* sub ax, dx */ tick(s,UINT32_C(0x521d14),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d16): { /* sbb bx, bx */ tick(s,UINT32_C(0x521d16),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d18): { /* and ax, bx */ tick(s,UINT32_C(0x521d18),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d1a): { /* add ax, dx */ tick(s,UINT32_C(0x521d1a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d1c): { /* mov dx, si */ tick(s,UINT32_C(0x521d1c),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d1e): { /* not dx */ tick(s,UINT32_C(0x521d1e),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((~(((s->r[2] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d20): { /* sub ax, dx */ tick(s,UINT32_C(0x521d20),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d22): { /* sbb bx, bx */ tick(s,UINT32_C(0x521d22),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d24): { /* and ax, bx */ tick(s,UINT32_C(0x521d24),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d26): { /* add ax, dx */ tick(s,UINT32_C(0x521d26),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d28): { /* inc ax */ tick(s,UINT32_C(0x521d28),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d29): { /* xchg cx, ax */ tick(s,UINT32_C(0x521d29),1); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d2a): { /* sub ax, cx */ tick(s,UINT32_C(0x521d2a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d2c): { /* repe cmpsb byte ptr [si], byte ptr es:[di] */ tick(s,UINT32_C(0x521d2c),2); stringop(s,3,8,1,3,16); }
case UINT32_C(0x521d2e): { /* jne 0x521d4b */ tick(s,UINT32_C(0x521d2e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521d4b))&65535u));return;} }
case UINT32_C(0x521d30): { /* xchg cx, ax */ tick(s,UINT32_C(0x521d30),1); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d31): { /* jcxz 0x521d50 */ tick(s,UINT32_C(0x521d31),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x521d50))&65535u));return;} }
case UINT32_C(0x521d33): { /* or si, si */ tick(s,UINT32_C(0x521d33),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d35): { /* jne 0x521d3e */ tick(s,UINT32_C(0x521d35),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521d3e))&65535u));return;} }
case UINT32_C(0x521d37): { /* mov ax, ds */ tick(s,UINT32_C(0x521d37),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d39): { /* add ax, 8 */ tick(s,UINT32_C(0x521d39),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d3c): { /* mov ds, ax */ tick(s,UINT32_C(0x521d3c),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x521d3e): { /* or di, di */ tick(s,UINT32_C(0x521d3e),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d40): { /* jne 0x521d0d */ tick(s,UINT32_C(0x521d40),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521d0d))&65535u));return;} }
case UINT32_C(0x521d42): { /* mov ax, es */ tick(s,UINT32_C(0x521d42),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d44): { /* add ax, 8 */ tick(s,UINT32_C(0x521d44),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d47): { /* mov es, ax */ tick(s,UINT32_C(0x521d47),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x521d49): { /* jmp 0x521d0d */ if(rd(s,UINT32_C(0x521d49),16)==0x9090){record_tick(s,UINT32_C(0x521d49));record_tick(s,UINT32_C(0x521d4a));s->ip=UINT32_C(0x521d4b);return;}tick(s,UINT32_C(0x521d49),2); s->ip=(sb(s,CS)+((UINT32_C(0x521d0d))&65535u));return; }
case UINT32_C(0x521d4b): { /* sbb ax, ax */ tick(s,UINT32_C(0x521d4b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d4d): { /* sbb ax, 0xffff */ tick(s,UINT32_C(0x521d4d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d50): { /* pop si */ tick(s,UINT32_C(0x521d50),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d51): { /* pop di */ tick(s,UINT32_C(0x521d51),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d52): { /* pop ds */ tick(s,UINT32_C(0x521d52),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x521d53): { /* pop bp */ tick(s,UINT32_C(0x521d53),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d54): { /* retf  */ tick(s,UINT32_C(0x521d54),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521d55): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x521d55),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x521d58);return;
case UINT32_C(0x521d56): { /* push bp */ tick(s,UINT32_C(0x521d56),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521d57): { /* mov bp, sp */ tick(s,UINT32_C(0x521d57),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x521d59);return;
case UINT32_C(0x521d58): { /* in al, dx */ tick(s,UINT32_C(0x521d58),1); fail(s,"unsupported in"); }
case UINT32_C(0x521d59): { /* mov cx, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x521d59),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d5c): { /* push ds */ tick(s,UINT32_C(0x521d5c),1); push(s,s->seg[3],16); }
case UINT32_C(0x521d5d): { /* push di */ tick(s,UINT32_C(0x521d5d),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521d5e): { /* push si */ tick(s,UINT32_C(0x521d5e),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521d5f): { /* jcxz 0x521da9 */ tick(s,UINT32_C(0x521d5f),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x521da9))&65535u));return;} }
case UINT32_C(0x521d61): { /* lds si, ptr [bp + 0xa] */ tick(s,UINT32_C(0x521d61),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x521d64): { /* les di, ptr [bp + 6] */ tick(s,UINT32_C(0x521d64),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x521d67): { /* mov ax, cx */ tick(s,UINT32_C(0x521d67),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d69): { /* dec ax */ tick(s,UINT32_C(0x521d69),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d6a): { /* mov dx, di */ tick(s,UINT32_C(0x521d6a),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d6c): { /* not dx */ tick(s,UINT32_C(0x521d6c),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((~(((s->r[2] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d6e): { /* sub ax, dx */ tick(s,UINT32_C(0x521d6e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d70): { /* sbb bx, bx */ tick(s,UINT32_C(0x521d70),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d72): { /* and ax, bx */ tick(s,UINT32_C(0x521d72),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d74): { /* add ax, dx */ tick(s,UINT32_C(0x521d74),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d76): { /* mov dx, si */ tick(s,UINT32_C(0x521d76),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d78): { /* not dx */ tick(s,UINT32_C(0x521d78),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((~(((s->r[2] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d7a): { /* sub ax, dx */ tick(s,UINT32_C(0x521d7a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d7c): { /* sbb bx, bx */ tick(s,UINT32_C(0x521d7c),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d7e): { /* and ax, bx */ tick(s,UINT32_C(0x521d7e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d80): { /* add ax, dx */ tick(s,UINT32_C(0x521d80),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d82): { /* inc ax */ tick(s,UINT32_C(0x521d82),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d83): { /* xchg cx, ax */ tick(s,UINT32_C(0x521d83),1); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d84): { /* sub ax, cx */ tick(s,UINT32_C(0x521d84),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d86): { /* shr cx, 1 */ tick(s,UINT32_C(0x521d86),2); uint32_t v=shift(s,1,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d88): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x521d88),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x521d8a): { /* adc cx, cx */ tick(s,UINT32_C(0x521d8a),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d8c): { /* rep movsb byte ptr es:[di], byte ptr [si] */ tick(s,UINT32_C(0x521d8c),2); stringop(s,0,8,1,3,16); }
case UINT32_C(0x521d8e): { /* xchg cx, ax */ tick(s,UINT32_C(0x521d8e),1); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d8f): { /* jcxz 0x521da9 */ tick(s,UINT32_C(0x521d8f),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x521da9))&65535u));return;} }
case UINT32_C(0x521d91): { /* or si, si */ tick(s,UINT32_C(0x521d91),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d93): { /* jne 0x521d9c */ tick(s,UINT32_C(0x521d93),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521d9c))&65535u));return;} }
case UINT32_C(0x521d95): { /* mov ax, ds */ tick(s,UINT32_C(0x521d95),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d97): { /* add ax, 8 */ tick(s,UINT32_C(0x521d97),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d9a): { /* mov ds, ax */ tick(s,UINT32_C(0x521d9a),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x521d9c): { /* or di, di */ tick(s,UINT32_C(0x521d9c),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521d9e): { /* jne 0x521d67 */ tick(s,UINT32_C(0x521d9e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521d67))&65535u));return;} }
case UINT32_C(0x521da0): { /* mov ax, es */ tick(s,UINT32_C(0x521da0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521da2): { /* add ax, 8 */ tick(s,UINT32_C(0x521da2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521da5): { /* mov es, ax */ tick(s,UINT32_C(0x521da5),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x521da7): { /* jmp 0x521d67 */ if(rd(s,UINT32_C(0x521da7),16)==0x9090){record_tick(s,UINT32_C(0x521da7));record_tick(s,UINT32_C(0x521da8));s->ip=UINT32_C(0x521da9);return;}tick(s,UINT32_C(0x521da7),2); s->ip=(sb(s,CS)+((UINT32_C(0x521d67))&65535u));return; }
case UINT32_C(0x521da9): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x521da9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521dac): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x521dac),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521daf): { /* pop si */ tick(s,UINT32_C(0x521daf),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521db0): { /* pop di */ tick(s,UINT32_C(0x521db0),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521db1): { /* pop ds */ tick(s,UINT32_C(0x521db1),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x521db2): { /* pop bp */ tick(s,UINT32_C(0x521db2),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521db3): { /* retf  */ tick(s,UINT32_C(0x521db3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521db4): { /* push bp */ tick(s,UINT32_C(0x521db4),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521db5): { /* mov bp, sp */ tick(s,UINT32_C(0x521db5),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521db7): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x521db7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521dba): { /* jmp 0x521dc1 */ if(rd(s,UINT32_C(0x521dba),16)==0x9090){record_tick(s,UINT32_C(0x521dba));record_tick(s,UINT32_C(0x521dbb));s->ip=UINT32_C(0x521dbc);return;}tick(s,UINT32_C(0x521dba),2); s->ip=(sb(s,CS)+((UINT32_C(0x521dc1))&65535u));return; }
case UINT32_C(0x521dbc): { /* push bp */ tick(s,UINT32_C(0x521dbc),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521dbd): { /* mov bp, sp */ tick(s,UINT32_C(0x521dbd),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521dbf): { /* xor ax, ax */ tick(s,UINT32_C(0x521dbf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521dc1): { /* mov cx, ax */ tick(s,UINT32_C(0x521dc1),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521dc3): { /* cdq  */ tick(s,UINT32_C(0x521dc3),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521dc4): { /* mov bx, word ptr [0x6770] */ tick(s,UINT32_C(0x521dc4),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6770))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521dc8): { /* cmp bx, 0x766e */ tick(s,UINT32_C(0x521dc8),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x766e),v=alu(s,2,a,b,16); }
case UINT32_C(0x521dcc): { /* je 0x521de2 */ tick(s,UINT32_C(0x521dcc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521de2))&65535u));return;} }
case UINT32_C(0x521dce): { /* add word ptr [0x6770], 4 */ tick(s,UINT32_C(0x521dce),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6770))&65535u)),16),b=UINT32_C(0x4),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x6770))&65535u)),v,16); }
case UINT32_C(0x521dd3): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x521dd3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521dd6): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x521dd6),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521dd9): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x521dd9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521ddc): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x521ddc),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521dde): { /* jcxz 0x521de2 */ tick(s,UINT32_C(0x521dde),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x521de2))&65535u));return;} }
case UINT32_C(0x521de0): { /* xor ax, ax */ tick(s,UINT32_C(0x521de0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521de2): { /* mov sp, bp */ tick(s,UINT32_C(0x521de2),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521de4): { /* pop bp */ tick(s,UINT32_C(0x521de4),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521de5): { /* retf  */ tick(s,UINT32_C(0x521de5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521de6): { /* mov ax, bp */ tick(s,UINT32_C(0x521de6),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521de8): { /* mov bp, sp */ tick(s,UINT32_C(0x521de8),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521dea): { /* mov dx, ds */ tick(s,UINT32_C(0x521dea),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521dec): { /* lds bx, ptr [bp + 4] */ tick(s,UINT32_C(0x521dec),3); uint32_t a=(sb(s,2)+((UINT32_C(0x4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x521def): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x521def),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521df1): { /* mov word ptr [bx + 2], di */ tick(s,UINT32_C(0x521df1),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521df4): { /* mov word ptr [bx + 4], si */ tick(s,UINT32_C(0x521df4),3); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521df7): { /* mov word ptr [bx + 6], sp */ tick(s,UINT32_C(0x521df7),3); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[4] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521dfa): { /* mov cx, word ptr [bp] */ tick(s,UINT32_C(0x521dfa),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521dfd): { /* mov word ptr [bx + 8], cx */ tick(s,UINT32_C(0x521dfd),3); wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521e00): { /* mov cx, word ptr [bp + 2] */ tick(s,UINT32_C(0x521e00),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521e03): { /* mov word ptr [bx + 0xa], cx */ tick(s,UINT32_C(0x521e03),3); wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521e06): { /* mov word ptr [bx + 0xc], dx */ tick(s,UINT32_C(0x521e06),3); wr(s,(sb(s,3)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521e09): { /* mov ds, dx */ tick(s,UINT32_C(0x521e09),2); s->seg[3]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x521e0b): { /* mov bp, ax */ tick(s,UINT32_C(0x521e0b),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521e0d): { /* xor ax, ax */ tick(s,UINT32_C(0x521e0d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521e0f): { /* retf  */ tick(s,UINT32_C(0x521e0f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521e10): { /* mov bp, sp */ tick(s,UINT32_C(0x521e10),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521e12): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x521e12),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521e15): { /* or ax, ax */ tick(s,UINT32_C(0x521e15),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521e17): { /* jne 0x521e1a */ tick(s,UINT32_C(0x521e17),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521e1a))&65535u));return;} }
case UINT32_C(0x521e19): { /* inc ax */ tick(s,UINT32_C(0x521e19),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521e1a): { /* lds bx, ptr [bp + 4] */ tick(s,UINT32_C(0x521e1a),3); uint32_t a=(sb(s,2)+((UINT32_C(0x4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x521e1d): { /* mov di, word ptr [bx + 2] */ tick(s,UINT32_C(0x521e1d),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521e20): { /* mov si, word ptr [bx + 4] */ tick(s,UINT32_C(0x521e20),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521e23): { /* mov sp, word ptr [bx + 6] */ tick(s,UINT32_C(0x521e23),3); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521e26): { /* mov bp, sp */ tick(s,UINT32_C(0x521e26),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521e28): { /* mov cx, word ptr [bx + 8] */ tick(s,UINT32_C(0x521e28),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521e2b): { /* mov word ptr [bp], cx */ tick(s,UINT32_C(0x521e2b),3); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521e2e): { /* mov cx, word ptr [bx + 0xa] */ tick(s,UINT32_C(0x521e2e),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521e31): { /* mov word ptr [bp + 2], cx */ tick(s,UINT32_C(0x521e31),3); wr(s,(sb(s,2)+((UINT32_C(0x2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521e34): { /* mov bp, word ptr [bx] */ tick(s,UINT32_C(0x521e34),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521e36): { /* mov ds, word ptr [bx + 0xc] */ tick(s,UINT32_C(0x521e36),3); s->seg[3]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x521e39): { /* retf  */ tick(s,UINT32_C(0x521e39),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521e3a): { /* add al, byte ptr [si] */ tick(s,UINT32_C(0x521e3a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x521e3c): { /* or byte ptr [bp + di], cl */ tick(s,UINT32_C(0x521e3c),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x521e3e): { /* movhps xmm2, qword ptr [di - 0x75] */ tick(s,UINT32_C(0x521e3e),4); fail(s,"unsupported movhps"); }
case UINT32_C(0x521e40): { /* push bp */ tick(s,UINT32_C(0x521e40),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521e41): { /* mov bp, sp */ tick(s,UINT32_C(0x521e41),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x521e43);return;
case UINT32_C(0x521e42): { /* in al, dx */ tick(s,UINT32_C(0x521e42),1); fail(s,"unsupported in"); }
case UINT32_C(0x521e43): { /* sub sp, 4 */ tick(s,UINT32_C(0x521e43),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521e46): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x521e46),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521e49): { /* cmp ax, 8 */ tick(s,UINT32_C(0x521e49),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x521e4c): { /* jne 0x521e5f */ tick(s,UINT32_C(0x521e4c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521e5f))&65535u));return;} }
case UINT32_C(0x521e4e): { /* mov bx, word ptr [0x6ade] */ tick(s,UINT32_C(0x521e4e),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6ade))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521e52): { /* or bx, word ptr [0x6ae0] */ tick(s,UINT32_C(0x521e52),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x6ae0))&65535u)),16),v=alu(s,5,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521e56): { /* jne 0x521e5f */ tick(s,UINT32_C(0x521e56),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521e5f))&65535u));return;} }
case UINT32_C(0x521e58): { /* mov ax, 0x1600 */ tick(s,UINT32_C(0x521e58),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1600)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521e5b): { /* stc  */ tick(s,UINT32_C(0x521e5b),1); s->flags|=CF; }
case UINT32_C(0x521e5c): { /* jmp 0x520baf */ tick(s,UINT32_C(0x521e5c),3); s->ip=(sb(s,CS)+((UINT32_C(0x520baf))&65535u));return; }
case UINT32_C(0x521e5f): { /* push cs */ tick(s,UINT32_C(0x521e5f),1); push(s,s->seg[1],16); }
case UINT32_C(0x521e60): { /* call 0x521eee */ tick(s,UINT32_C(0x521e60),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x521eee))&65535u));push(s,UINT32_C(0x1e63),16);s->ip=target;return; }
case UINT32_C(0x521e63): { /* jb 0x521e58 */ tick(s,UINT32_C(0x521e63),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x521e58))&65535u));return;} }
case UINT32_C(0x521e65): { /* mov ax, word ptr [bx] */ tick(s,UINT32_C(0x521e65),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521e67): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x521e67),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521e6a): { /* mov ax, word ptr [bx + 2] */ tick(s,UINT32_C(0x521e6a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521e6d): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x521e6d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521e70): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x521e70),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521e73): { /* mov dx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x521e73),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521e76): { /* or dx, dx */ tick(s,UINT32_C(0x521e76),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521e78): { /* jne 0x521e84 */ tick(s,UINT32_C(0x521e78),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521e84))&65535u));return;} }
case UINT32_C(0x521e7a): { /* cmp ax, 1 */ tick(s,UINT32_C(0x521e7a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x521e7d): { /* jbe 0x521e84 */ tick(s,UINT32_C(0x521e7d),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x521e84))&65535u));return;} }
case UINT32_C(0x521e7f): { /* cmp ax, 4 */ tick(s,UINT32_C(0x521e7f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x521e82): { /* jbe 0x521e58 */ tick(s,UINT32_C(0x521e82),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x521e58))&65535u));return;} }
case UINT32_C(0x521e84): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x521e84),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521e86): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x521e86),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521e89): { /* mov cx, word ptr [bp + 6] */ tick(s,UINT32_C(0x521e89),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521e8c): { /* cmp cx, 2 */ tick(s,UINT32_C(0x521e8c),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x521e8f): { /* jne 0x521ebd */ tick(s,UINT32_C(0x521e8f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521ebd))&65535u));return;} }
case UINT32_C(0x521e91): { /* or dx, dx */ tick(s,UINT32_C(0x521e91),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521e93): { /* jne 0x521e99 */ tick(s,UINT32_C(0x521e93),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521e99))&65535u));return;} }
case UINT32_C(0x521e95): { /* or ax, ax */ tick(s,UINT32_C(0x521e95),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521e97): { /* je 0x521ebd */ tick(s,UINT32_C(0x521e97),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521ebd))&65535u));return;} }
case UINT32_C(0x521e99): { /* cmp word ptr [0x6842], 0 */ tick(s,UINT32_C(0x521e99),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6842))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x521e9e): { /* jne 0x521ebd */ tick(s,UINT32_C(0x521e9e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521ebd))&65535u));return;} }
case UINT32_C(0x521ea0): { /* push bx */ tick(s,UINT32_C(0x521ea0),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521ea1): { /* mov al, 0x23 */ tick(s,UINT32_C(0x521ea1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x23)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x521ea3): { /* mov ah, 0x35 */ tick(s,UINT32_C(0x521ea3),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x35)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x521ea5): { /* int 0x21 */ tick(s,UINT32_C(0x521ea5),2); interrupt_guest(s,rd(s,UINT32_C(0x521ea6),8));if(s->halted)return; }
case UINT32_C(0x521ea7): { /* mov word ptr [0x6842], es */ tick(s,UINT32_C(0x521ea7),4); wr(s,(sb(s,3)+((UINT32_C(0x6842))&65535u)),s->seg[0],16); }
case UINT32_C(0x521eab): { /* mov word ptr [0x6844], bx */ tick(s,UINT32_C(0x521eab),4); wr(s,(sb(s,3)+((UINT32_C(0x6844))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521eaf): { /* pop bx */ tick(s,UINT32_C(0x521eaf),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521eb0): { /* mov dx, 0x1f15 */ tick(s,UINT32_C(0x521eb0),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1f15)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521eb3): { /* push ds */ tick(s,UINT32_C(0x521eb3),1); push(s,s->seg[3],16); }
case UINT32_C(0x521eb4): { /* push cs */ tick(s,UINT32_C(0x521eb4),1); push(s,s->seg[1],16); }
case UINT32_C(0x521eb5): { /* pop ds */ tick(s,UINT32_C(0x521eb5),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x521eb6): { /* mov al, 0x23 */ tick(s,UINT32_C(0x521eb6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x23)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x521eb8): { /* mov ah, 0x25 */ tick(s,UINT32_C(0x521eb8),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x25)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x521eba): { /* int 0x21 */ tick(s,UINT32_C(0x521eba),2); interrupt_guest(s,rd(s,UINT32_C(0x521ebb),8));if(s->halted)return; }
case UINT32_C(0x521ebc): { /* pop ds */ tick(s,UINT32_C(0x521ebc),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x521ebd): { /* cmp cx, 8 */ tick(s,UINT32_C(0x521ebd),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x521ec0): { /* jne 0x521ee4 */ tick(s,UINT32_C(0x521ec0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521ee4))&65535u));return;} }
case UINT32_C(0x521ec2): { /* mov ax, 0x1fb2 */ tick(s,UINT32_C(0x521ec2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1fb2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521ec5): { /* mov dx, word ptr [bx + 2] */ tick(s,UINT32_C(0x521ec5),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521ec8): { /* or dx, dx */ tick(s,UINT32_C(0x521ec8),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521eca): { /* jne 0x521edb */ tick(s,UINT32_C(0x521eca),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521edb))&65535u));return;} }
case UINT32_C(0x521ecc): { /* mov cx, word ptr [bx] */ tick(s,UINT32_C(0x521ecc),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521ece): { /* cmp cx, 2 */ tick(s,UINT32_C(0x521ece),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x521ed1): { /* jae 0x521edb */ tick(s,UINT32_C(0x521ed1),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x521edb))&65535u));return;} }
case UINT32_C(0x521ed3): { /* mov ax, 0x1f95 */ tick(s,UINT32_C(0x521ed3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1f95)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521ed6): { /* jcxz 0x521edb */ tick(s,UINT32_C(0x521ed6),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x521edb))&65535u));return;} }
case UINT32_C(0x521ed8): { /* mov ax, 0x1f94 */ tick(s,UINT32_C(0x521ed8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1f94)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521edb): { /* mov dx, cs */ tick(s,UINT32_C(0x521edb),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[1]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521edd): { /* mov bx, 3 */ tick(s,UINT32_C(0x521edd),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521ee0): { /* lcall [0x6ade] */ tick(s,UINT32_C(0x521ee0),4); uint32_t a=(sb(s,3)+((UINT32_C(0x6ade))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ee4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x521ee4): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x521ee4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521ee7): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x521ee7),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521eea): { /* mov sp, bp */ tick(s,UINT32_C(0x521eea),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521eec): { /* pop bp */ tick(s,UINT32_C(0x521eec),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521eed): { /* retf  */ tick(s,UINT32_C(0x521eed),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521eee): { /* push bp */ tick(s,UINT32_C(0x521eee),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521eef): { /* mov bp, sp */ tick(s,UINT32_C(0x521eef),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521ef1): { /* lea bx, [0x1e3f] */ tick(s,UINT32_C(0x521ef1),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1e3f))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521ef5): { /* mov cx, 6 */ tick(s,UINT32_C(0x521ef5),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521ef8): { /* cmp byte ptr cs:[bx], al */ tick(s,UINT32_C(0x521ef8),3); uint32_t a=rd(s,(sb(s,1)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x521efb): { /* je 0x521f03 */ tick(s,UINT32_C(0x521efb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521f03))&65535u));return;} }
case UINT32_C(0x521efd): { /* dec bx */ tick(s,UINT32_C(0x521efd),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521efe): { /* loop 0x521ef8 */ tick(s,UINT32_C(0x521efe),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(1)){s->ip=(sb(s,CS)+((UINT32_C(0x521ef8))&65535u));return;} }
case UINT32_C(0x521f00): { /* stc  */ tick(s,UINT32_C(0x521f00),1); s->flags|=CF; }
case UINT32_C(0x521f01): { /* jmp 0x521f11 */ if(rd(s,UINT32_C(0x521f01),16)==0x9090){record_tick(s,UINT32_C(0x521f01));record_tick(s,UINT32_C(0x521f02));s->ip=UINT32_C(0x521f03);return;}tick(s,UINT32_C(0x521f01),2); s->ip=(sb(s,CS)+((UINT32_C(0x521f11))&65535u));return; }
case UINT32_C(0x521f03): { /* dec cx */ tick(s,UINT32_C(0x521f03),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f04): { /* mov ax, cx */ tick(s,UINT32_C(0x521f04),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f06): { /* shl ax, 1 */ tick(s,UINT32_C(0x521f06),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f08): { /* shl ax, 1 */ tick(s,UINT32_C(0x521f08),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f0a): { /* lea bx, [0x6772] */ tick(s,UINT32_C(0x521f0a),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x6772))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f0e): { /* add bx, ax */ tick(s,UINT32_C(0x521f0e),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f10): { /* clc  */ tick(s,UINT32_C(0x521f10),1); s->flags&=~CF; }
case UINT32_C(0x521f11): { /* mov sp, bp */ tick(s,UINT32_C(0x521f11),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f13): { /* pop bp */ tick(s,UINT32_C(0x521f13),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f14): { /* retf  */ tick(s,UINT32_C(0x521f14),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521f15): { /* push ax */ tick(s,UINT32_C(0x521f15),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521f16): { /* lahf  */ tick(s,UINT32_C(0x521f16),1); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((s->flags|2) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x521f17): { /* push ax */ tick(s,UINT32_C(0x521f17),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521f18): { /* push ds */ tick(s,UINT32_C(0x521f18),1); push(s,s->seg[3],16); }
case UINT32_C(0x521f19): { /* push dx */ tick(s,UINT32_C(0x521f19),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521f1a): { /* mov ax, word ptr cs:[0xe5] */ tick(s,UINT32_C(0x521f1a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+((UINT32_C(0xe5))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f1e): { /* mov ds, ax */ tick(s,UINT32_C(0x521f1e),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x521f20): { /* cmp word ptr [0x6450], 0 */ tick(s,UINT32_C(0x521f20),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6450))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x521f25): { /* jne 0x521f3b */ tick(s,UINT32_C(0x521f25),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521f3b))&65535u));return;} }
case UINT32_C(0x521f27): { /* mov ax, word ptr [0x6772] */ tick(s,UINT32_C(0x521f27),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6772))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f2a): { /* mov dx, word ptr [0x6774] */ tick(s,UINT32_C(0x521f2a),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6774))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f2e): { /* or dx, dx */ tick(s,UINT32_C(0x521f2e),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f30): { /* jne 0x521f68 */ tick(s,UINT32_C(0x521f30),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521f68))&65535u));return;} }
case UINT32_C(0x521f32): { /* cmp ax, 1 */ tick(s,UINT32_C(0x521f32),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x521f35): { /* ja 0x521f68 */ tick(s,UINT32_C(0x521f35),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x521f68))&65535u));return;} }
case UINT32_C(0x521f37): { /* or ax, ax */ tick(s,UINT32_C(0x521f37),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f39): { /* jne 0x521f8d */ tick(s,UINT32_C(0x521f39),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521f8d))&65535u));return;} }
case UINT32_C(0x521f3b): { /* sub sp, 4 */ tick(s,UINT32_C(0x521f3b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f3e): { /* push bp */ tick(s,UINT32_C(0x521f3e),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521f3f): { /* mov bp, sp */ tick(s,UINT32_C(0x521f3f),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f41): { /* add bp, 2 */ tick(s,UINT32_C(0x521f41),3); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f44): { /* mov al, 4 */ tick(s,UINT32_C(0x521f44),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x521f46): { /* mov dx, word ptr [bp + 4] */ tick(s,UINT32_C(0x521f46),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f49): { /* mov word ptr [bp], dx */ tick(s,UINT32_C(0x521f49),3); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521f4c): { /* inc bp */ tick(s,UINT32_C(0x521f4c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[5] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f4d): { /* inc bp */ tick(s,UINT32_C(0x521f4d),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[5] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f4e): { /* dec al */ tick(s,UINT32_C(0x521f4e),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x521f50): { /* cmp al, 0 */ tick(s,UINT32_C(0x521f50),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x521f52): { /* jne 0x521f46 */ tick(s,UINT32_C(0x521f52),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x521f46))&65535u));return;} }
case UINT32_C(0x521f54): { /* mov ax, word ptr [0x6844] */ tick(s,UINT32_C(0x521f54),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6844))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f57): { /* mov word ptr [bp], ax */ tick(s,UINT32_C(0x521f57),3); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521f5a): { /* mov ax, word ptr [0x6842] */ tick(s,UINT32_C(0x521f5a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6842))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f5d): { /* mov word ptr [bp + 2], ax */ tick(s,UINT32_C(0x521f5d),3); wr(s,(sb(s,2)+((UINT32_C(0x2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521f60): { /* pop bp */ tick(s,UINT32_C(0x521f60),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f61): { /* pop dx */ tick(s,UINT32_C(0x521f61),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f62): { /* pop ds */ tick(s,UINT32_C(0x521f62),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x521f63): { /* pop ax */ tick(s,UINT32_C(0x521f63),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f64): { /* sahf  */ tick(s,UINT32_C(0x521f64),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x521f65): { /* pop ax */ tick(s,UINT32_C(0x521f65),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f66): { /* stc  */ tick(s,UINT32_C(0x521f66),1); s->flags|=CF; }
case UINT32_C(0x521f67): { /* retf  */ tick(s,UINT32_C(0x521f67),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521f68): { /* mov word ptr [0x678a], ax */ tick(s,UINT32_C(0x521f68),3); wr(s,(sb(s,3)+((UINT32_C(0x678a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521f6b): { /* mov word ptr [0x678c], dx */ tick(s,UINT32_C(0x521f6b),4); wr(s,(sb(s,3)+((UINT32_C(0x678c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521f6f): { /* push es */ tick(s,UINT32_C(0x521f6f),1); push(s,s->seg[0],16); }
case UINT32_C(0x521f70): { /* push bp */ tick(s,UINT32_C(0x521f70),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521f71): { /* push di */ tick(s,UINT32_C(0x521f71),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521f72): { /* push si */ tick(s,UINT32_C(0x521f72),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521f73): { /* push cx */ tick(s,UINT32_C(0x521f73),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521f74): { /* push bx */ tick(s,UINT32_C(0x521f74),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521f75): { /* xor ax, ax */ tick(s,UINT32_C(0x521f75),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f77): { /* mov word ptr [0x6772], ax */ tick(s,UINT32_C(0x521f77),3); wr(s,(sb(s,3)+((UINT32_C(0x6772))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521f7a): { /* mov word ptr [0x6774], ax */ tick(s,UINT32_C(0x521f7a),3); wr(s,(sb(s,3)+((UINT32_C(0x6774))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521f7d): { /* mov ax, 2 */ tick(s,UINT32_C(0x521f7d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f80): { /* push ax */ tick(s,UINT32_C(0x521f80),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521f81): { /* cld  */ tick(s,UINT32_C(0x521f81),1); s->flags&=~DF; }
case UINT32_C(0x521f82): { /* lcall [0x678a] */ tick(s,UINT32_C(0x521f82),4); uint32_t a=(sb(s,3)+((UINT32_C(0x678a))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f86),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x521f86): { /* pop ax */ tick(s,UINT32_C(0x521f86),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f87): { /* pop bx */ tick(s,UINT32_C(0x521f87),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f88): { /* pop cx */ tick(s,UINT32_C(0x521f88),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f89): { /* pop si */ tick(s,UINT32_C(0x521f89),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f8a): { /* pop di */ tick(s,UINT32_C(0x521f8a),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f8b): { /* pop bp */ tick(s,UINT32_C(0x521f8b),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f8c): { /* pop es */ tick(s,UINT32_C(0x521f8c),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x521f8d): { /* pop dx */ tick(s,UINT32_C(0x521f8d),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f8e): { /* pop ds */ tick(s,UINT32_C(0x521f8e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x521f8f): { /* pop ax */ tick(s,UINT32_C(0x521f8f),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f90): { /* sahf  */ tick(s,UINT32_C(0x521f90),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x521f91): { /* pop ax */ tick(s,UINT32_C(0x521f91),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f92): { /* clc  */ tick(s,UINT32_C(0x521f92),1); s->flags&=~CF; }
case UINT32_C(0x521f93): { /* retf  */ tick(s,UINT32_C(0x521f93),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521f94): { /* retf  */ tick(s,UINT32_C(0x521f94),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521f95): { /* sub sp, 4 */ tick(s,UINT32_C(0x521f95),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f98): { /* push ds */ tick(s,UINT32_C(0x521f98),1); push(s,s->seg[3],16); }
case UINT32_C(0x521f99): { /* push ax */ tick(s,UINT32_C(0x521f99),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521f9a): { /* push bp */ tick(s,UINT32_C(0x521f9a),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521f9b): { /* mov bp, sp */ tick(s,UINT32_C(0x521f9b),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521f9d): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x521f9d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521fa0): { /* mov ds, ax */ tick(s,UINT32_C(0x521fa0),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x521fa2): { /* mov ax, word ptr [0x6ae6] */ tick(s,UINT32_C(0x521fa2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6ae6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521fa5): { /* mov word ptr [bp + 6], ax */ tick(s,UINT32_C(0x521fa5),3); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521fa8): { /* mov ax, word ptr [0x6ae8] */ tick(s,UINT32_C(0x521fa8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6ae8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521fab): { /* mov word ptr [bp + 8], ax */ tick(s,UINT32_C(0x521fab),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521fae): { /* pop bp */ tick(s,UINT32_C(0x521fae),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521faf): { /* pop ax */ tick(s,UINT32_C(0x521faf),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521fb0): { /* pop ds */ tick(s,UINT32_C(0x521fb0),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x521fb1): { /* retf  */ tick(s,UINT32_C(0x521fb1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521fb2): { /* push bx */ tick(s,UINT32_C(0x521fb2),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521fb3): { /* push cx */ tick(s,UINT32_C(0x521fb3),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521fb4): { /* push dx */ tick(s,UINT32_C(0x521fb4),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521fb5): { /* push es */ tick(s,UINT32_C(0x521fb5),1); push(s,s->seg[0],16); }
case UINT32_C(0x521fb6): { /* xor ah, ah */ tick(s,UINT32_C(0x521fb6),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x521fb8): { /* push ax */ tick(s,UINT32_C(0x521fb8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521fb9): { /* mov ax, 8 */ tick(s,UINT32_C(0x521fb9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521fbc): { /* push ax */ tick(s,UINT32_C(0x521fbc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521fbd): { /* nop  */ tick(s,UINT32_C(0x521fbd),1);  }
case UINT32_C(0x521fbe): { /* push cs */ tick(s,UINT32_C(0x521fbe),1); push(s,s->seg[1],16); }
case UINT32_C(0x521fbf): { /* call 0x521eee */ tick(s,UINT32_C(0x521fbf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x521eee))&65535u));push(s,UINT32_C(0x1fc2),16);s->ip=target;return; }
case UINT32_C(0x521fc2): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x521fc2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521fc5): { /* mov ds, ax */ tick(s,UINT32_C(0x521fc5),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x521fc7): { /* lcall [bx] */ tick(s,UINT32_C(0x521fc7),2); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x1fc9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x521fc9): { /* add sp, 4 */ tick(s,UINT32_C(0x521fc9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521fcc): { /* pop es */ tick(s,UINT32_C(0x521fcc),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x521fcd): { /* pop dx */ tick(s,UINT32_C(0x521fcd),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521fce): { /* pop cx */ tick(s,UINT32_C(0x521fce),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521fcf): { /* pop bx */ tick(s,UINT32_C(0x521fcf),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521fd0): { /* retf  */ tick(s,UINT32_C(0x521fd0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x521fd1): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x521fd1),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x521fd4);return;
case UINT32_C(0x521fd2): { /* push bp */ tick(s,UINT32_C(0x521fd2),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521fd3): { /* mov bp, sp */ tick(s,UINT32_C(0x521fd3),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x521fd5);return;
case UINT32_C(0x521fd4): { /* in al, dx */ tick(s,UINT32_C(0x521fd4),1); fail(s,"unsupported in"); }
case UINT32_C(0x521fd5): { /* push word ptr [bp + 0xe] */ tick(s,UINT32_C(0x521fd5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521fd8): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x521fd8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521fdb): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x521fdb),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521fde): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x521fde),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521fe1): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x521fe1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x521fe4): { /* mov ax, 0x678e */ tick(s,UINT32_C(0x521fe4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x678e)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521fe7): { /* push ds */ tick(s,UINT32_C(0x521fe7),1); push(s,s->seg[3],16); }
case UINT32_C(0x521fe8): { /* push ax */ tick(s,UINT32_C(0x521fe8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521fe9): { /* mov ax, 0x6490 */ tick(s,UINT32_C(0x521fe9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6490)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521fec): { /* push ds */ tick(s,UINT32_C(0x521fec),1); push(s,s->seg[3],16); }
case UINT32_C(0x521fed): { /* push ax */ tick(s,UINT32_C(0x521fed),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521fee): { /* nop  */ tick(s,UINT32_C(0x521fee),1);  }
case UINT32_C(0x521fef): { /* push cs */ tick(s,UINT32_C(0x521fef),1); push(s,s->seg[1],16); }
case UINT32_C(0x521ff0): { /* call 0x520d06 */ tick(s,UINT32_C(0x521ff0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520d06))&65535u));push(s,UINT32_C(0x1ff3),16);s->ip=target;return; }
case UINT32_C(0x521ff3): { /* mov sp, bp */ tick(s,UINT32_C(0x521ff3),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521ff5): { /* mov ax, 0x6490 */ tick(s,UINT32_C(0x521ff5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6490)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521ff8): { /* push ds */ tick(s,UINT32_C(0x521ff8),1); push(s,s->seg[3],16); }
case UINT32_C(0x521ff9): { /* push ax */ tick(s,UINT32_C(0x521ff9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521ffa): { /* nop  */ tick(s,UINT32_C(0x521ffa),1);  }
case UINT32_C(0x521ffb): { /* push cs */ tick(s,UINT32_C(0x521ffb),1); push(s,s->seg[1],16); }
case UINT32_C(0x521ffc): { /* call 0x520f12 */ tick(s,UINT32_C(0x521ffc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520f12))&65535u));push(s,UINT32_C(0x1fff),16);s->ip=target;return; }
case UINT32_C(0x521fff): { /* mov sp, bp */ tick(s,UINT32_C(0x521fff),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x522001);return;
default: fail(s,"untranslated instruction address"); }}
