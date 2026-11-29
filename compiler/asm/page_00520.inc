static void page_520(CPU *s) { switch(s->ip) {
case UINT32_C(0x520000): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x520000),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x520002);return;
case UINT32_C(0x520001): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x520001),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x520003);return;
case UINT32_C(0x520002): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x520002),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x520004);return;
case UINT32_C(0x520003): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x520003),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x520005);return;
case UINT32_C(0x520004): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x520004),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x520006);return;
case UINT32_C(0x520005): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x520005),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x520007);return;
case UINT32_C(0x520006): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x520006),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x520008);return;
case UINT32_C(0x520007): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x520007),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x520009);return;
case UINT32_C(0x520008): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x520008),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x52000a);return;
case UINT32_C(0x520009): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x520009),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x52000b);return;
case UINT32_C(0x52000a): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x52000a),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x52000c);return;
case UINT32_C(0x52000b): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x52000b),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x52000d);return;
case UINT32_C(0x52000c): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x52000c),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x52000e);return;
case UINT32_C(0x52000d): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x52000d),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x52000f);return;
case UINT32_C(0x52000e): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x52000e),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x520010);return;
case UINT32_C(0x52000f): { /* add byte ptr [bp + si + 0x65], dh */ tick(s,UINT32_C(0x52000f),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x65) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x65) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x520012);return;
case UINT32_C(0x520010): { /* jb 0x520077 */ tick(s,UINT32_C(0x520010),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x520077))&65535u));return;} }
s->ip=UINT32_C(0x520012);return;
case UINT32_C(0x520011): { /* jno 0x520089 */ tick(s,UINT32_C(0x520011),3); if(!(s->flags&OF)){s->ip=(sb(s,CS)+((UINT32_C(0x520089))&65535u));return;} }
s->ip=UINT32_C(0x520014);return;
case UINT32_C(0x520012): { /* jno 0x520089 */ tick(s,UINT32_C(0x520012),2); if(!(s->flags&OF)){s->ip=(sb(s,CS)+((UINT32_C(0x520089))&65535u));return;} }
s->ip=UINT32_C(0x520014);return;
case UINT32_C(0x520013): { /* jne 0x52007e */ tick(s,UINT32_C(0x520013),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52007e))&65535u));return;} }
s->ip=UINT32_C(0x520015);return;
case UINT32_C(0x520014): { /* imul si, word ptr [bp + si + 0x65], 0x2073 */ tick(s,UINT32_C(0x520014),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x65) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=UINT32_C(0x2073);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x520019);return;
case UINT32_C(0x520015): { /* jb 0x52007c */ tick(s,UINT32_C(0x520015),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x52007c))&65535u));return;} }
s->ip=UINT32_C(0x520017);return;
case UINT32_C(0x520016): { /* jae 0x520039 */ tick(s,UINT32_C(0x520016),3); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x520039))&65535u));return;} }
s->ip=UINT32_C(0x520019);return;
case UINT32_C(0x520017): { /* jae 0x520039 */ tick(s,UINT32_C(0x520017),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x520039))&65535u));return;} }
s->ip=UINT32_C(0x520019);return;
case UINT32_C(0x520018): { /* and byte ptr [si + 0x4f], al */ tick(s,UINT32_C(0x520018),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4f) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x4f) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x52001b);return;
case UINT32_C(0x520019): { /* inc sp */ tick(s,UINT32_C(0x520019),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[4] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52001a): { /* dec di */ tick(s,UINT32_C(0x52001a),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52001b): { /* push bx */ tick(s,UINT32_C(0x52001b),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52001c): { /* das  */ tick(s,UINT32_C(0x52001c),1); fail(s,"unsupported das"); }
case UINT32_C(0x52001d): { /* xor word ptr [0xa4d], si */ tick(s,UINT32_C(0x52001d),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa4d))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xa4d))&65535u)),v,16); }
s->ip=UINT32_C(0x520021);return;
case UINT32_C(0x520020): { /* or cl, byte ptr [di] */ tick(s,UINT32_C(0x520020),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x520022);return;
case UINT32_C(0x520021): { /* or ax, 0xb424 */ tick(s,UINT32_C(0x520021),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xb424),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x520024);return;
case UINT32_C(0x520022): { /* and al, 0xb4 */ tick(s,UINT32_C(0x520022),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb4),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x520024);return;
case UINT32_C(0x520023): { /* mov ah, 0x30 */ tick(s,UINT32_C(0x520023),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x30)) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x520025);return;
case UINT32_C(0x520024): { /* xor ch, cl */ tick(s,UINT32_C(0x520024),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x520026);return;
case UINT32_C(0x520025): { /* int 0x21 */ tick(s,UINT32_C(0x520025),2); interrupt_guest(s,rd(s,UINT32_C(0x520026),8));if(s->halted)return; }
s->ip=UINT32_C(0x520027);return;
case UINT32_C(0x520026): { /* and word ptr [si], di */ tick(s,UINT32_C(0x520026),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x520028);return;
case UINT32_C(0x520027): { /* cmp al, 2 */ tick(s,UINT32_C(0x520027),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x520029);return;
case UINT32_C(0x520028): { /* add dh, byte ptr [bp + di + 5] */ tick(s,UINT32_C(0x520028),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x5) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x52002b);return;
case UINT32_C(0x520029): { /* jae 0x520030 */ tick(s,UINT32_C(0x520029),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x520030))&65535u));return;} }
s->ip=UINT32_C(0x52002b);return;
case UINT32_C(0x52002a): { /* add ax, 0xc033 */ tick(s,UINT32_C(0x52002a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc033),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x52002d);return;
case UINT32_C(0x52002b): { /* xor ax, ax */ tick(s,UINT32_C(0x52002b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x52002d);return;
case UINT32_C(0x52002c): { /* rol byte ptr [0xcb50], 0xbf */ tick(s,UINT32_C(0x52002c),5); uint32_t v=shift(s,3,rd(s,(sb(s,3)+((UINT32_C(0xffffcb50))&65535u)),8),UINT32_C(0xbf),8);wr(s,(sb(s,3)+((UINT32_C(0xffffcb50))&65535u)),v,8); }
s->ip=UINT32_C(0x520031);return;
case UINT32_C(0x52002d): { /* push es */ tick(s,UINT32_C(0x52002d),1); push(s,s->seg[0],16); }
case UINT32_C(0x52002e): { /* push ax */ tick(s,UINT32_C(0x52002e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52002f): { /* retf  */ tick(s,UINT32_C(0x52002f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x520030): { /* mov di, 0x340 */ tick(s,UINT32_C(0x520030),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x520033);return;
case UINT32_C(0x520031): { /* inc ax */ tick(s,UINT32_C(0x520031),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520032): { /* add cx, word ptr [bp + di + 0xfc7] */ tick(s,UINT32_C(0x520032),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfc7) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x520036);return;
case UINT32_C(0x520033): { /* mov ax, di */ tick(s,UINT32_C(0x520033),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520035): { /* lsl ax, ax */ tick(s,UINT32_C(0x520035),3); unsigned sel=(((s->r[0] >> 0) & UINT32_C(0xffff))>>3)&8191;if(s->limits[sel]){s->flags|=ZF;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->limits[sel]) & UINT32_C(0xffff)) << 0);}else s->flags&=~ZF; }
s->ip=UINT32_C(0x520038);return;
case UINT32_C(0x520036): { /* add ax, ax */ tick(s,UINT32_C(0x520036),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520038): { /* mov word ptr ss:[0x6374], ax */ tick(s,UINT32_C(0x520038),4); wr(s,(sb(s,2)+((UINT32_C(0x6374))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x52003c);return;
case UINT32_C(0x520039): { /* mov word ptr [0x6374], ax */ tick(s,UINT32_C(0x520039),3); wr(s,(sb(s,3)+((UINT32_C(0x6374))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x52003c);return;
case UINT32_C(0x52003a): { /* je 0x52009f */ tick(s,UINT32_C(0x52003a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52009f))&65535u));return;} }
case UINT32_C(0x52003c): { /* mov bx, 0x6376 */ tick(s,UINT32_C(0x52003c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6376)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x52003f);return;
case UINT32_C(0x52003d): { /* jbe 0x5200a2 */ tick(s,UINT32_C(0x52003d),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x5200a2))&65535u));return;} }
s->ip=UINT32_C(0x52003f);return;
case UINT32_C(0x52003e): { /* arpl word ptr [0x178c], si */ tick(s,UINT32_C(0x52003e),4); fail(s,"unsupported arpl"); }
case UINT32_C(0x52003f): { /* mov word ptr ss:[bx], ss */ tick(s,UINT32_C(0x52003f),3); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
s->ip=UINT32_C(0x520042);return;
case UINT32_C(0x520040): { /* mov word ptr [bx], ss */ tick(s,UINT32_C(0x520040),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
s->ip=UINT32_C(0x520042);return;
case UINT32_C(0x520041): { /* pop ss */ tick(s,UINT32_C(0x520041),1); uint32_t v=pop(s,16);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x520042): { /* and sp, 0xfffe */ tick(s,UINT32_C(0x520042),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xfffe),v=alu(s,4,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520045): { /* mov word ptr ss:[bx + 4], sp */ tick(s,UINT32_C(0x520045),4); wr(s,(sb(s,2)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[4] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x520049);return;
case UINT32_C(0x520047): { /* add al, 0xb8 */ tick(s,UINT32_C(0x520047),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x52004a);return;
case UINT32_C(0x520048): { /* add al, 0xb8 */ tick(s,UINT32_C(0x520048),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x52004a);return;
case UINT32_C(0x520049): { /* mov ax, 0xfffe */ tick(s,UINT32_C(0x520049),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xfffe)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x52004c);return;
case UINT32_C(0x52004b): { /* call word ptr [bx + si + 0x36] */ tick(s,UINT32_C(0x52004b),3); uint32_t target=(sb(s,CS)+((rd(s,(sb(s,3)+((UINT32_C(0x36) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16))&65535u));push(s,UINT32_C(0x4e),16);s->ip=target;return; }
case UINT32_C(0x52004c): { /* push ax */ tick(s,UINT32_C(0x52004c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52004d): { /* mov word ptr ss:[bx + 0xa], sp */ tick(s,UINT32_C(0x52004d),4); wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[4] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x520051);return;
case UINT32_C(0x52004e): { /* mov word ptr [bx + 0xa], sp */ tick(s,UINT32_C(0x52004e),3); wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[4] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520051): { /* not ax */ tick(s,UINT32_C(0x520051),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((~(((s->r[0] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x520053);return;
case UINT32_C(0x520052): { /* rcl byte ptr [bx + si + 0x36] */ tick(s,UINT32_C(0x520052),3); uint32_t v=shift(s,5,rd(s,(sb(s,3)+((UINT32_C(0x36) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),UINT32_C(0x1),8);wr(s,(sb(s,3)+((UINT32_C(0x36) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x520055);return;
case UINT32_C(0x520053): { /* push ax */ tick(s,UINT32_C(0x520053),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520054): { /* mov word ptr ss:[bx + 6], sp */ tick(s,UINT32_C(0x520054),4); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[4] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x520058);return;
case UINT32_C(0x520055): { /* mov word ptr [bx + 6], sp */ tick(s,UINT32_C(0x520055),3); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[4] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520058): { /* mov word ptr ss:[bx + 8], sp */ tick(s,UINT32_C(0x520058),4); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[4] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52005c): { /* mov word ptr ss:[0x6370], sp */ tick(s,UINT32_C(0x52005c),5); wr(s,(sb(s,2)+((UINT32_C(0x6370))&65535u)),((s->r[4] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520061): { /* add si, di */ tick(s,UINT32_C(0x520061),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520063): { /* mov word ptr ss:[0x6424], ds */ tick(s,UINT32_C(0x520063),5); wr(s,(sb(s,2)+((UINT32_C(0x6424))&65535u)),s->seg[3],16); }
s->ip=UINT32_C(0x520068);return;
case UINT32_C(0x520064): { /* mov word ptr [0x6424], ds */ tick(s,UINT32_C(0x520064),4); wr(s,(sb(s,3)+((UINT32_C(0x6424))&65535u)),s->seg[3],16); }
case UINT32_C(0x520068): { /* push ss */ tick(s,UINT32_C(0x520068),1); push(s,s->seg[2],16); }
case UINT32_C(0x520069): { /* pop es */ tick(s,UINT32_C(0x520069),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x52006a): { /* cld  */ tick(s,UINT32_C(0x52006a),1); s->flags&=~DF; }
case UINT32_C(0x52006b): { /* mov di, 0x71a8 */ tick(s,UINT32_C(0x52006b),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x71a8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52006e): { /* mov cx, 0x7870 */ tick(s,UINT32_C(0x52006e),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7870)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520071): { /* sub cx, di */ tick(s,UINT32_C(0x520071),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520073): { /* xor ax, ax */ tick(s,UINT32_C(0x520073),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520075): { /* rep stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x520075),2); stringop(s,1,8,1,3,16); }
case UINT32_C(0x520077): { /* push ss */ tick(s,UINT32_C(0x520077),1); push(s,s->seg[2],16); }
case UINT32_C(0x520078): { /* pop ds */ tick(s,UINT32_C(0x520078),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x520079): { /* mov cx, word ptr [0x6acc] */ tick(s,UINT32_C(0x520079),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6acc))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x52007d);return;
case UINT32_C(0x52007c): { /* push -0x1d */ tick(s,UINT32_C(0x52007c),2); push(s,UINT32_C(0xffffffe3),16); }
s->ip=UINT32_C(0x52007e);return;
case UINT32_C(0x52007d): { /* jcxz 0x520081 */ tick(s,UINT32_C(0x52007d),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x520081))&65535u));return;} }
s->ip=UINT32_C(0x52007f);return;
case UINT32_C(0x52007e): { /* add bh, bh */ tick(s,UINT32_C(0x52007e),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x520080);return;
case UINT32_C(0x52007f): { /* call cx */ tick(s,UINT32_C(0x52007f),2); uint32_t target=(sb(s,CS)+((((s->r[1] >> 0) & UINT32_C(0xffff)))&65535u));push(s,UINT32_C(0x81),16);s->ip=target;return; }
case UINT32_C(0x520080): { /* rcl word ptr [bx + si - 0x17f2] */ tick(s,UINT32_C(0x520080),4); uint32_t v=shift(s,5,rd(s,(sb(s,3)+((UINT32_C(0xffffe80e) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),UINT32_C(0x1),16);wr(s,(sb(s,3)+((UINT32_C(0xffffe80e) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x520084);return;
case UINT32_C(0x520081): { /* nop  */ tick(s,UINT32_C(0x520081),1);  }
case UINT32_C(0x520082): { /* push cs */ tick(s,UINT32_C(0x520082),1); push(s,s->seg[1],16); }
case UINT32_C(0x520083): { /* call 0x520a98 */ tick(s,UINT32_C(0x520083),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520a98))&65535u));push(s,UINT32_C(0x86),16);s->ip=target;return; }
case UINT32_C(0x520084): { /* adc cl, byte ptr [bp + si] */ tick(s,UINT32_C(0x520084),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,1,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520086): { /* nop  */ tick(s,UINT32_C(0x520086),1);  }
case UINT32_C(0x520087): { /* push cs */ tick(s,UINT32_C(0x520087),1); push(s,s->seg[1],16); }
case UINT32_C(0x520088): { /* call 0x5208ea */ tick(s,UINT32_C(0x520088),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5208ea))&65535u));push(s,UINT32_C(0x8b),16);s->ip=target;return; }
case UINT32_C(0x520089): { /* pop di */ tick(s,UINT32_C(0x520089),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52008a): { /* or byte ptr [bp + di], dh */ tick(s,UINT32_C(0x52008a),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x52008c);return;
case UINT32_C(0x52008b): { /* xor bp, bp */ tick(s,UINT32_C(0x52008b),2); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x52008d);return;
case UINT32_C(0x52008c): { /* in ax, dx */ tick(s,UINT32_C(0x52008c),1); fail(s,"unsupported in"); }
case UINT32_C(0x52008d): { /* nop  */ tick(s,UINT32_C(0x52008d),1);  }
case UINT32_C(0x52008e): { /* push cs */ tick(s,UINT32_C(0x52008e),1); push(s,s->seg[1],16); }
case UINT32_C(0x52008f): { /* call 0x520740 */ tick(s,UINT32_C(0x52008f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520740))&65535u));push(s,UINT32_C(0x92),16);s->ip=target;return; }
case UINT32_C(0x520092): { /* push ss */ tick(s,UINT32_C(0x520092),1); push(s,s->seg[2],16); }
case UINT32_C(0x520093): { /* pop ds */ tick(s,UINT32_C(0x520093),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x520094): { /* push word ptr [0x6449] */ tick(s,UINT32_C(0x520094),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x6449))&65535u)),16),16); }
case UINT32_C(0x520098): { /* push word ptr [0x6447] */ tick(s,UINT32_C(0x520098),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x6447))&65535u)),16),16); }
case UINT32_C(0x52009c): { /* push word ptr [0x6445] */ tick(s,UINT32_C(0x52009c),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x6445))&65535u)),16),16); }
s->ip=UINT32_C(0x5200a0);return;
case UINT32_C(0x52009f): { /* push word ptr fs:[0x6443] */ tick(s,UINT32_C(0x52009f),5); push(s,rd(s,(sb(s,4)+((UINT32_C(0x6443))&65535u)),16),16); }
s->ip=UINT32_C(0x5200a4);return;
case UINT32_C(0x5200a0): { /* push word ptr [0x6443] */ tick(s,UINT32_C(0x5200a0),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x6443))&65535u)),16),16); }
s->ip=UINT32_C(0x5200a4);return;
case UINT32_C(0x5200a2): { /* inc bx */ tick(s,UINT32_C(0x5200a2),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5200a3): { /* push word ptr fs:[0x6441] */ tick(s,UINT32_C(0x5200a3),5); push(s,rd(s,(sb(s,4)+((UINT32_C(0x6441))&65535u)),16),16); }
s->ip=UINT32_C(0x5200a8);return;
case UINT32_C(0x5200a4): { /* push word ptr [0x6441] */ tick(s,UINT32_C(0x5200a4),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x6441))&65535u)),16),16); }
case UINT32_C(0x5200a8): { /* lcall 0x100, 0xb4 */ tick(s,UINT32_C(0x5200a8),5); uint32_t selector=UINT32_C(0x100),offset=UINT32_C(0xb4);push(s,s->seg[CS],16);push(s,UINT32_C(0xad),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x5200ad): { /* push ax */ tick(s,UINT32_C(0x5200ad),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5200ae): { /* push cs */ tick(s,UINT32_C(0x5200ae),1); push(s,s->seg[1],16); }
case UINT32_C(0x5200af): { /* call 0x520805 */ tick(s,UINT32_C(0x5200af),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520805))&65535u));push(s,UINT32_C(0xb2),16);s->ip=target;return; }
case UINT32_C(0x5200b2): { /* ret  */ tick(s,UINT32_C(0x5200b2),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5200b3): { /* mov ax, word ptr cs:[0xe5] */ tick(s,UINT32_C(0x5200b3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+((UINT32_C(0xe5))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5200b7): { /* mov ds, ax */ tick(s,UINT32_C(0x5200b7),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x5200b9): { /* mov ax, 3 */ tick(s,UINT32_C(0x5200b9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5200bc): { /* mov word ptr ss:[0x6372], 0x805 */ tick(s,UINT32_C(0x5200bc),7); wr(s,(sb(s,2)+((UINT32_C(0x6372))&65535u)),UINT32_C(0x805),16); }
case UINT32_C(0x5200c3): { /* push ax */ tick(s,UINT32_C(0x5200c3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5200c4): { /* push cs */ tick(s,UINT32_C(0x5200c4),1); push(s,s->seg[1],16); }
case UINT32_C(0x5200c5): { /* call 0x5208c8 */ tick(s,UINT32_C(0x5200c5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5208c8))&65535u));push(s,UINT32_C(0xc8),16);s->ip=target;return; }
case UINT32_C(0x5200c8): { /* push cs */ tick(s,UINT32_C(0x5200c8),1); push(s,s->seg[1],16); }
case UINT32_C(0x5200c9): { /* call 0x520b63 */ tick(s,UINT32_C(0x5200c9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520b63))&65535u));push(s,UINT32_C(0xcc),16);s->ip=target;return; }
case UINT32_C(0x5200cc): { /* cmp word ptr ss:[0x6ace], 0xd6d6 */ tick(s,UINT32_C(0x5200cc),7); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6ace))&65535u)),16),b=UINT32_C(0xd6d6),v=alu(s,2,a,b,16); }
case UINT32_C(0x5200d3): { /* jne 0x5200dc */ tick(s,UINT32_C(0x5200d3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5200dc))&65535u));return;} }
case UINT32_C(0x5200d5): { /* pop ax */ tick(s,UINT32_C(0x5200d5),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5200d6): { /* push ax */ tick(s,UINT32_C(0x5200d6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5200d7): { /* call word ptr ss:[0x6ad2] */ tick(s,UINT32_C(0x5200d7),5); uint32_t target=(sb(s,CS)+((rd(s,(sb(s,2)+((UINT32_C(0x6ad2))&65535u)),16))&65535u));push(s,UINT32_C(0xdc),16);s->ip=target;return; }
case UINT32_C(0x5200dc): { /* mov ax, 0xff */ tick(s,UINT32_C(0x5200dc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5200df): { /* push ax */ tick(s,UINT32_C(0x5200df),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5200e0): { /* push cs */ tick(s,UINT32_C(0x5200e0),1); push(s,s->seg[1],16); }
case UINT32_C(0x5200e1): { /* call word ptr [0x6372] */ tick(s,UINT32_C(0x5200e1),4); uint32_t target=(sb(s,CS)+((rd(s,(sb(s,3)+((UINT32_C(0x6372))&65535u)),16))&65535u));push(s,UINT32_C(0xe5),16);s->ip=target;return; }
case UINT32_C(0x5200e5): { /* inc ax */ tick(s,UINT32_C(0x5200e5),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5200e6): { /* add ax, word ptr [bx + si] */ tick(s,UINT32_C(0x5200e6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5200e8): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x5200e8),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x5200ea): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x5200ea),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x5200ec): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x5200ec),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x5200ee): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x5200ee),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x5200f0): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x5200f0),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x5200f2): { /* push es */ tick(s,UINT32_C(0x5200f2),1); push(s,s->seg[0],16); }
case UINT32_C(0x5200f3): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x5200f3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5200f6): { /* mov dh, 5 */ tick(s,UINT32_C(0x5200f6),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x5)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5200f8): { /* mov bx, cs */ tick(s,UINT32_C(0x5200f8),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((s->seg[1]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5200fa): { /* int 0x21 */ tick(s,UINT32_C(0x5200fa),2); interrupt_guest(s,rd(s,UINT32_C(0x5200fb),8));if(s->halted)return; }
case UINT32_C(0x5200fc): { /* mov es, ax */ tick(s,UINT32_C(0x5200fc),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x5200fe): { /* mov word ptr es:[0x10c], 0x9090 */ tick(s,UINT32_C(0x5200fe),7); wr(s,(sb(s,0)+((UINT32_C(0x10c))&65535u)),UINT32_C(0x9090),16); }
s->ip=UINT32_C(0x520105);return;
case UINT32_C(0x5200ff): { /* mov word ptr [0x10c], 0x9090 */ tick(s,UINT32_C(0x5200ff),6); wr(s,(sb(s,3)+((UINT32_C(0x10c))&65535u)),UINT32_C(0x9090),16); }
s->ip=UINT32_C(0x520105);return;
case UINT32_C(0x520100): { /* push es */ tick(s,UINT32_C(0x520100),1); push(s,s->seg[0],16); }
case UINT32_C(0x520101): { /* or al, 1 */ tick(s,UINT32_C(0x520101),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520103): { /* nop  */ tick(s,UINT32_C(0x520103),1);  }
case UINT32_C(0x520104): { /* nop  */ tick(s,UINT32_C(0x520104),1);  }
case UINT32_C(0x520105): { /* mov word ptr es:[0xf0], ax */ tick(s,UINT32_C(0x520105),4); wr(s,(sb(s,0)+((UINT32_C(0xf0))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520109): { /* pop es */ tick(s,UINT32_C(0x520109),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x52010a): { /* jmp 0x52010e */ if(rd(s,UINT32_C(0x52010a),16)==0x9090){record_tick(s,UINT32_C(0x52010a));record_tick(s,UINT32_C(0x52010b));s->ip=UINT32_C(0x52010c);return;}tick(s,UINT32_C(0x52010a),2); s->ip=(sb(s,CS)+((UINT32_C(0x52010e))&65535u));return; }
case UINT32_C(0x52010c): { /* jmp 0x5200f2 */ if(rd(s,UINT32_C(0x52010c),16)==0x9090){record_tick(s,UINT32_C(0x52010c));record_tick(s,UINT32_C(0x52010d));s->ip=UINT32_C(0x52010e);return;}tick(s,UINT32_C(0x52010c),2); s->ip=(sb(s,CS)+((UINT32_C(0x5200f2))&65535u));return; }
case UINT32_C(0x52010e): { /* push bp */ tick(s,UINT32_C(0x52010e),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52010f): { /* mov bp, sp */ tick(s,UINT32_C(0x52010f),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520111): { /* push 0 */ tick(s,UINT32_C(0x520111),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x520113): { /* push si */ tick(s,UINT32_C(0x520113),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520114): { /* push di */ tick(s,UINT32_C(0x520114),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520115): { /* push ds */ tick(s,UINT32_C(0x520115),1); push(s,s->seg[3],16); }
case UINT32_C(0x520116): { /* pushf  */ tick(s,UINT32_C(0x520116),1); push(s,s->flags|2,16); }
case UINT32_C(0x520117): { /* push bp */ tick(s,UINT32_C(0x520117),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520118): { /* lds bx, ptr [bp + 8] */ tick(s,UINT32_C(0x520118),3); uint32_t a=(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x52011b): { /* push word ptr [bx] */ tick(s,UINT32_C(0x52011b),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x52011d): { /* push word ptr [bx + 2] */ tick(s,UINT32_C(0x52011d),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x520120): { /* push word ptr [bx + 4] */ tick(s,UINT32_C(0x520120),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x520123): { /* mov dx, word ptr [bx + 6] */ tick(s,UINT32_C(0x520123),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520126): { /* mov si, word ptr [bx + 8] */ tick(s,UINT32_C(0x520126),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520129): { /* mov di, word ptr [bx + 0xa] */ tick(s,UINT32_C(0x520129),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52012c): { /* lds bx, ptr [bp + 0x10] */ tick(s,UINT32_C(0x52012c),3); uint32_t a=(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x52012f): { /* mov cx, word ptr [bx] */ tick(s,UINT32_C(0x52012f),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520131): { /* xchg bx, bx */ tick(s,UINT32_C(0x520131),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520133): { /* nop  */ tick(s,UINT32_C(0x520133),1);  }
case UINT32_C(0x520134): { /* xor ax, ax */ tick(s,UINT32_C(0x520134),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520136): { /* lar ax, cx */ tick(s,UINT32_C(0x520136),3); unsigned sel=(((s->r[1] >> 0) & UINT32_C(0xffff))>>3)&8191;if(s->rights[sel]){s->flags|=ZF;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->rights[sel]<<8) & UINT32_C(0xffff)) << 0);}else s->flags&=~ZF; }
case UINT32_C(0x520139): { /* jmp 0x52013b */ if(rd(s,UINT32_C(0x520139),16)==0x9090){record_tick(s,UINT32_C(0x520139));record_tick(s,UINT32_C(0x52013a));s->ip=UINT32_C(0x52013b);return;}tick(s,UINT32_C(0x520139),2); s->ip=(sb(s,CS)+((UINT32_C(0x52013b))&65535u));return; }
case UINT32_C(0x52013b): { /* test ah, 0x10 */ tick(s,UINT32_C(0x52013b),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x52013e): { /* mov ax, 0 */ tick(s,UINT32_C(0x52013e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520141): { /* je 0x520145 */ tick(s,UINT32_C(0x520141),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520145))&65535u));return;} }
case UINT32_C(0x520143): { /* mov ax, cx */ tick(s,UINT32_C(0x520143),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520145): { /* mov es, ax */ tick(s,UINT32_C(0x520145),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x520147): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x520147),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52014a): { /* cli  */ tick(s,UINT32_C(0x52014a),1);  }
case UINT32_C(0x52014b): { /* mov cx, word ptr [bx + 6] */ tick(s,UINT32_C(0x52014b),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52014e): { /* mov ds, word ptr cs:[0xf0] */ tick(s,UINT32_C(0x52014e),5); s->seg[3]=(uint16_t)(rd(s,(sb(s,1)+((UINT32_C(0xf0))&65535u)),16)); }
case UINT32_C(0x520153): { /* mov byte ptr [0x16f], al */ tick(s,UINT32_C(0x520153),3); wr(s,(sb(s,3)+((UINT32_C(0x16f))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x520156): { /* xchg bx, bx */ tick(s,UINT32_C(0x520156),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520158): { /* xor ax, ax */ tick(s,UINT32_C(0x520158),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52015a): { /* lar ax, cx */ tick(s,UINT32_C(0x52015a),3); unsigned sel=(((s->r[1] >> 0) & UINT32_C(0xffff))>>3)&8191;if(s->rights[sel]){s->flags|=ZF;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->rights[sel]<<8) & UINT32_C(0xffff)) << 0);}else s->flags&=~ZF; }
case UINT32_C(0x52015d): { /* jmp 0x52015f */ if(rd(s,UINT32_C(0x52015d),16)==0x9090){record_tick(s,UINT32_C(0x52015d));record_tick(s,UINT32_C(0x52015e));s->ip=UINT32_C(0x52015f);return;}tick(s,UINT32_C(0x52015d),2); s->ip=(sb(s,CS)+((UINT32_C(0x52015f))&65535u));return; }
case UINT32_C(0x52015f): { /* test ah, 0x10 */ tick(s,UINT32_C(0x52015f),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x520162): { /* mov ax, 0 */ tick(s,UINT32_C(0x520162),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520165): { /* je 0x520169 */ tick(s,UINT32_C(0x520165),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520169))&65535u));return;} }
case UINT32_C(0x520167): { /* mov ax, cx */ tick(s,UINT32_C(0x520167),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520169): { /* mov ds, ax */ tick(s,UINT32_C(0x520169),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x52016b): { /* pop cx */ tick(s,UINT32_C(0x52016b),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52016c): { /* pop bx */ tick(s,UINT32_C(0x52016c),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52016d): { /* pop ax */ tick(s,UINT32_C(0x52016d),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52016e): { /* int 0 */ tick(s,UINT32_C(0x52016e),2); interrupt_guest(s,rd(s,UINT32_C(0x52016f),8));if(s->halted)return; }
case UINT32_C(0x520170): { /* pop bp */ tick(s,UINT32_C(0x520170),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520171): { /* pushf  */ tick(s,UINT32_C(0x520171),1); push(s,s->flags|2,16); }
case UINT32_C(0x520172): { /* push ds */ tick(s,UINT32_C(0x520172),1); push(s,s->seg[3],16); }
case UINT32_C(0x520173): { /* push bx */ tick(s,UINT32_C(0x520173),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520174): { /* pushf  */ tick(s,UINT32_C(0x520174),1); push(s,s->flags|2,16); }
case UINT32_C(0x520175): { /* lds bx, ptr [bp + 0xc] */ tick(s,UINT32_C(0x520175),3); uint32_t a=(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x520178): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x520178),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52017a): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x52017a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52017d): { /* pop ax */ tick(s,UINT32_C(0x52017d),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52017e): { /* and ax, 1 */ tick(s,UINT32_C(0x52017e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520181): { /* mov word ptr [bx + 0xc], ax */ tick(s,UINT32_C(0x520181),3); wr(s,(sb(s,3)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520184): { /* mov word ptr [bx + 4], cx */ tick(s,UINT32_C(0x520184),3); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520187): { /* mov word ptr [bx + 6], dx */ tick(s,UINT32_C(0x520187),3); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52018a): { /* mov word ptr [bx + 8], si */ tick(s,UINT32_C(0x52018a),3); wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52018d): { /* mov word ptr [bx + 0xa], di */ tick(s,UINT32_C(0x52018d),3); wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520190): { /* pop word ptr [bx + 2] */ tick(s,UINT32_C(0x520190),3); uint32_t v=pop(s,16);wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x520193): { /* lds bx, ptr [bp + 0x10] */ tick(s,UINT32_C(0x520193),3); uint32_t a=(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x520196): { /* mov word ptr [bx], es */ tick(s,UINT32_C(0x520196),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x520198): { /* pop cx */ tick(s,UINT32_C(0x520198),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520199): { /* mov word ptr [bx + 6], cx */ tick(s,UINT32_C(0x520199),3); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52019c): { /* pop ax */ tick(s,UINT32_C(0x52019c),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52019d): { /* pop cx */ tick(s,UINT32_C(0x52019d),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52019e): { /* test ch, 2 */ tick(s,UINT32_C(0x52019e),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x5201a1): { /* je 0x5201a4 */ tick(s,UINT32_C(0x5201a1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5201a4))&65535u));return;} }
case UINT32_C(0x5201a3): { /* sti  */ tick(s,UINT32_C(0x5201a3),1);  }
case UINT32_C(0x5201a4): { /* pop ds */ tick(s,UINT32_C(0x5201a4),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5201a5): { /* mov word ptr [0x638e], ax */ tick(s,UINT32_C(0x5201a5),3); wr(s,(sb(s,3)+((UINT32_C(0x638e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5201a8): { /* pop di */ tick(s,UINT32_C(0x5201a8),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5201a9): { /* pop si */ tick(s,UINT32_C(0x5201a9),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5201aa): { /* pop ax */ tick(s,UINT32_C(0x5201aa),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5201ab): { /* pop bp */ tick(s,UINT32_C(0x5201ab),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5201ac): { /* retf  */ tick(s,UINT32_C(0x5201ac),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5201ad): { /* push bp */ tick(s,UINT32_C(0x5201ad),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5201ae): { /* mov bp, sp */ tick(s,UINT32_C(0x5201ae),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5201b0): { /* push ds */ tick(s,UINT32_C(0x5201b0),1); push(s,s->seg[3],16); }
case UINT32_C(0x5201b1): { /* push ss */ tick(s,UINT32_C(0x5201b1),1); push(s,s->seg[2],16); }
case UINT32_C(0x5201b2): { /* push cs */ tick(s,UINT32_C(0x5201b2),1); push(s,s->seg[1],16); }
case UINT32_C(0x5201b3): { /* push es */ tick(s,UINT32_C(0x5201b3),1); push(s,s->seg[0],16); }
case UINT32_C(0x5201b4): { /* mov ax, sp */ tick(s,UINT32_C(0x5201b4),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5201b6): { /* push ss */ tick(s,UINT32_C(0x5201b6),1); push(s,s->seg[2],16); }
case UINT32_C(0x5201b7): { /* push ax */ tick(s,UINT32_C(0x5201b7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5201b8): { /* push word ptr [bp + 0xe] */ tick(s,UINT32_C(0x5201b8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5201bb): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x5201bb),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5201be): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5201be),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5201c1): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x5201c1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5201c4): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x5201c4),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5201c7): { /* nop  */ tick(s,UINT32_C(0x5201c7),1);  }
case UINT32_C(0x5201c8): { /* push cs */ tick(s,UINT32_C(0x5201c8),1); push(s,s->seg[1],16); }
case UINT32_C(0x5201c9): { /* call 0x52010c */ tick(s,UINT32_C(0x5201c9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x52010c))&65535u));push(s,UINT32_C(0x1cc),16);s->ip=target;return; }
case UINT32_C(0x5201cc): { /* mov sp, bp */ tick(s,UINT32_C(0x5201cc),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5201ce): { /* pop bp */ tick(s,UINT32_C(0x5201ce),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5201cf): { /* retf  */ tick(s,UINT32_C(0x5201cf),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5201d0): { /* push bp */ tick(s,UINT32_C(0x5201d0),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5201d1): { /* mov bp, sp */ tick(s,UINT32_C(0x5201d1),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5201d3): { /* push word ptr [bp + 0x10] */ tick(s,UINT32_C(0x5201d3),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5201d6): { /* push word ptr [bp + 0xe] */ tick(s,UINT32_C(0x5201d6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5201d9): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x5201d9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5201dc): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5201dc),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5201df): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x5201df),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x5201e2);return;
case UINT32_C(0x5201e1): { /* or bh, bh */ tick(s,UINT32_C(0x5201e1),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x5201e3);return;
case UINT32_C(0x5201e2): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x5201e2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x5201e5);return;
case UINT32_C(0x5201e3): { /* jbe 0x5201eb */ tick(s,UINT32_C(0x5201e3),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x5201eb))&65535u));return;} }
case UINT32_C(0x5201e5): { /* push 0x21 */ tick(s,UINT32_C(0x5201e5),2); push(s,UINT32_C(0x21),16); }
case UINT32_C(0x5201e7): { /* nop  */ tick(s,UINT32_C(0x5201e7),1);  }
case UINT32_C(0x5201e8): { /* push cs */ tick(s,UINT32_C(0x5201e8),1); push(s,s->seg[1],16); }
case UINT32_C(0x5201e9): { /* call 0x52010c */ tick(s,UINT32_C(0x5201e9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x52010c))&65535u));push(s,UINT32_C(0x1ec),16);s->ip=target;return; }
case UINT32_C(0x5201eb): { /* dec word ptr [bp + di + 0x5de5] */ tick(s,UINT32_C(0x5201eb),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0x5de5) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x5de5) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x5201ef);return;
case UINT32_C(0x5201ec): { /* mov sp, bp */ tick(s,UINT32_C(0x5201ec),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5201ee): { /* pop bp */ tick(s,UINT32_C(0x5201ee),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5201ef): { /* retf  */ tick(s,UINT32_C(0x5201ef),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5201f0): { /* push bp */ tick(s,UINT32_C(0x5201f0),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5201f1): { /* mov bp, sp */ tick(s,UINT32_C(0x5201f1),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5201f3): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x5201f3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5201f6): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x5201f6),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5201f9): { /* mov bx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x5201f9),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5201fc): { /* mov cx, 3 */ tick(s,UINT32_C(0x5201fc),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5201ff): { /* shr dx, cl */ tick(s,UINT32_C(0x5201ff),2); uint32_t v=shift(s,1,((s->r[2] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x520201);return;
case UINT32_C(0x520200): { /* ljmp 0x462b:0xebd3 */ tick(s,UINT32_C(0x520200),5); uint32_t selector=UINT32_C(0x462b),offset=UINT32_C(0xebd3);far_transfer(s,selector,offset);return; }
case UINT32_C(0x520201): { /* shr bx, cl */ tick(s,UINT32_C(0x520201),2); uint32_t v=shift(s,1,((s->r[3] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520203): { /* sub ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x520203),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x520206);return;
case UINT32_C(0x520205): { /* or bl, byte ptr [bp + di] */ tick(s,UINT32_C(0x520205),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x520207);return;
case UINT32_C(0x520206): { /* sbb dx, bx */ tick(s,UINT32_C(0x520206),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x520208);return;
case UINT32_C(0x520207): { /* ror word ptr [bp + di + 0x5de5], cl */ tick(s,UINT32_C(0x520207),4); uint32_t v=shift(s,4,rd(s,(sb(s,2)+((UINT32_C(0x5de5) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),((s->r[1] >> 0) & UINT32_C(0xff)),16);wr(s,(sb(s,2)+((UINT32_C(0x5de5) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x52020b);return;
case UINT32_C(0x520208): { /* mov sp, bp */ tick(s,UINT32_C(0x520208),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52020a): { /* pop bp */ tick(s,UINT32_C(0x52020a),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52020b): { /* retf 8 */ tick(s,UINT32_C(0x52020b),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x52020e): { /* push bp */ tick(s,UINT32_C(0x52020e),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52020f): { /* mov bp, sp */ tick(s,UINT32_C(0x52020f),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520211): { /* sub sp, 4 */ tick(s,UINT32_C(0x520211),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520214): { /* push si */ tick(s,UINT32_C(0x520214),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520215): { /* push di */ tick(s,UINT32_C(0x520215),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520216): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x520216),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520219): { /* mul word ptr [bp + 0xc] */ tick(s,UINT32_C(0x520219),3); multiply(s,s->r[EAX],rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,0,1); }
case UINT32_C(0x52021c): { /* mov cx, ax */ tick(s,UINT32_C(0x52021c),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52021e): { /* or cx, dx */ tick(s,UINT32_C(0x52021e),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520220): { /* je 0x52029d */ tick(s,UINT32_C(0x520220),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52029d))&65535u));return;} }
case UINT32_C(0x520222): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x520222),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520225): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x520225),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520228): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x520228),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x52022b): { /* mov si, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x52022b),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52022e): { /* or dx, dx */ tick(s,UINT32_C(0x52022e),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520230): { /* jne 0x520251 */ tick(s,UINT32_C(0x520230),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520251))&65535u));return;} }
case UINT32_C(0x520232): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x520232),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x520235): { /* je 0x520251 */ tick(s,UINT32_C(0x520235),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520251))&65535u));return;} }
case UINT32_C(0x520237): { /* mov cx, bx */ tick(s,UINT32_C(0x520237),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520239): { /* add cx, ax */ tick(s,UINT32_C(0x520239),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52023b): { /* jb 0x520251 */ tick(s,UINT32_C(0x52023b),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x520251))&65535u));return;} }
case UINT32_C(0x52023d): { /* push ax */ tick(s,UINT32_C(0x52023d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52023e): { /* push bx */ tick(s,UINT32_C(0x52023e),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52023f): { /* push dx */ tick(s,UINT32_C(0x52023f),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520240): { /* mov cx, ax */ tick(s,UINT32_C(0x520240),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x520242);return;
case UINT32_C(0x520241): { /* enter 0x7ce8, 0 */ tick(s,UINT32_C(0x520241),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-31976); }
s->ip=UINT32_C(0x520245);return;
case UINT32_C(0x520242): { /* call 0x5202c1 */ tick(s,UINT32_C(0x520242),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5202c1))&65535u));push(s,UINT32_C(0x245),16);s->ip=target;return; }
case UINT32_C(0x520245): { /* mov cx, ax */ tick(s,UINT32_C(0x520245),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520247): { /* pop dx */ tick(s,UINT32_C(0x520247),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520248): { /* pop bx */ tick(s,UINT32_C(0x520248),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520249): { /* pop ax */ tick(s,UINT32_C(0x520249),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52024a): { /* sub ax, cx */ tick(s,UINT32_C(0x52024a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52024c): { /* sbb dx, 0 */ tick(s,UINT32_C(0x52024c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52024f): { /* jmp 0x52029f */ if(rd(s,UINT32_C(0x52024f),16)==0x9090){record_tick(s,UINT32_C(0x52024f));record_tick(s,UINT32_C(0x520250));s->ip=UINT32_C(0x520251);return;}tick(s,UINT32_C(0x52024f),2); s->ip=(sb(s,CS)+((UINT32_C(0x52029f))&65535u));return; }
case UINT32_C(0x520251): { /* cmp bx, 1 */ tick(s,UINT32_C(0x520251),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x520254): { /* ja 0x52025b */ tick(s,UINT32_C(0x520254),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x52025b))&65535u));return;} }
case UINT32_C(0x520256): { /* mov cx, 0x8000 */ tick(s,UINT32_C(0x520256),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x8000)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520259): { /* jmp 0x52025f */ if(rd(s,UINT32_C(0x520259),16)==0x9090){record_tick(s,UINT32_C(0x520259));record_tick(s,UINT32_C(0x52025a));s->ip=UINT32_C(0x52025b);return;}tick(s,UINT32_C(0x520259),2); s->ip=(sb(s,CS)+((UINT32_C(0x52025f))&65535u));return; }
case UINT32_C(0x52025b): { /* mov cx, bx */ tick(s,UINT32_C(0x52025b),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52025d): { /* neg cx */ tick(s,UINT32_C(0x52025d),2); uint32_t v=alu(s,2,0,((s->r[1] >> 0) & UINT32_C(0xffff)),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52025f): { /* push cx */ tick(s,UINT32_C(0x52025f),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520260): { /* push ax */ tick(s,UINT32_C(0x520260),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520261): { /* push bx */ tick(s,UINT32_C(0x520261),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520262): { /* push dx */ tick(s,UINT32_C(0x520262),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520263): { /* call 0x5202c1 */ tick(s,UINT32_C(0x520263),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5202c1))&65535u));push(s,UINT32_C(0x266),16);s->ip=target;return; }
case UINT32_C(0x520266): { /* mov cx, ax */ tick(s,UINT32_C(0x520266),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520268): { /* pop dx */ tick(s,UINT32_C(0x520268),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520269): { /* pop bx */ tick(s,UINT32_C(0x520269),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52026a): { /* pop ax */ tick(s,UINT32_C(0x52026a),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52026b): { /* pop di */ tick(s,UINT32_C(0x52026b),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52026c): { /* sub ax, cx */ tick(s,UINT32_C(0x52026c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52026e): { /* sbb dx, 0 */ tick(s,UINT32_C(0x52026e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520271): { /* cmp cx, di */ tick(s,UINT32_C(0x520271),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x520273): { /* jb 0x52029f */ tick(s,UINT32_C(0x520273),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x52029f))&65535u));return;} }
case UINT32_C(0x520275): { /* push cx */ tick(s,UINT32_C(0x520275),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520276): { /* mov cx, ax */ tick(s,UINT32_C(0x520276),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520278): { /* or cx, dx */ tick(s,UINT32_C(0x520278),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52027a): { /* pop cx */ tick(s,UINT32_C(0x52027a),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52027b): { /* je 0x52029f */ tick(s,UINT32_C(0x52027b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52029f))&65535u));return;} }
case UINT32_C(0x52027d): { /* add bx, cx */ tick(s,UINT32_C(0x52027d),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52027f): { /* jae 0x52022e */ tick(s,UINT32_C(0x52027f),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x52022e))&65535u));return;} }
case UINT32_C(0x520281): { /* mov cx, es */ tick(s,UINT32_C(0x520281),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520283): { /* add cx, 8 */ tick(s,UINT32_C(0x520283),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520287): { /* push cx */ tick(s,UINT32_C(0x520287),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520288): { /* xchg bx, bx */ tick(s,UINT32_C(0x520288),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52028a): { /* lar cx, cx */ tick(s,UINT32_C(0x52028a),3); unsigned sel=(((s->r[1] >> 0) & UINT32_C(0xffff))>>3)&8191;if(s->rights[sel]){s->flags|=ZF;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->rights[sel]<<8) & UINT32_C(0xffff)) << 0);}else s->flags&=~ZF; }
case UINT32_C(0x52028d): { /* jmp 0x52028f */ if(rd(s,UINT32_C(0x52028d),16)==0x9090){record_tick(s,UINT32_C(0x52028d));record_tick(s,UINT32_C(0x52028e));s->ip=UINT32_C(0x52028f);return;}tick(s,UINT32_C(0x52028d),2); s->ip=(sb(s,CS)+((UINT32_C(0x52028f))&65535u));return; }
case UINT32_C(0x52028f): { /* jne 0x520297 */ tick(s,UINT32_C(0x52028f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520297))&65535u));return;} }
case UINT32_C(0x520291): { /* test ch, 0x10 */ tick(s,UINT32_C(0x520291),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x520294): { /* pop cx */ tick(s,UINT32_C(0x520294),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520295): { /* jne 0x520299 */ tick(s,UINT32_C(0x520295),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520299))&65535u));return;} }
case UINT32_C(0x520297): { /* xor cx, cx */ tick(s,UINT32_C(0x520297),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520299): { /* mov es, cx */ tick(s,UINT32_C(0x520299),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x52029b): { /* jmp 0x52022e */ if(rd(s,UINT32_C(0x52029b),16)==0x9090){record_tick(s,UINT32_C(0x52029b));record_tick(s,UINT32_C(0x52029c));s->ip=UINT32_C(0x52029d);return;}tick(s,UINT32_C(0x52029b),2); s->ip=(sb(s,CS)+((UINT32_C(0x52022e))&65535u));return; }
case UINT32_C(0x52029d): { /* jmp 0x5202bb */ if(rd(s,UINT32_C(0x52029d),16)==0x9090){record_tick(s,UINT32_C(0x52029d));record_tick(s,UINT32_C(0x52029e));s->ip=UINT32_C(0x52029f);return;}tick(s,UINT32_C(0x52029d),2); s->ip=(sb(s,CS)+((UINT32_C(0x5202bb))&65535u));return; }
case UINT32_C(0x52029f): { /* mov cx, ax */ tick(s,UINT32_C(0x52029f),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5202a1): { /* or cx, dx */ tick(s,UINT32_C(0x5202a1),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5202a3): { /* je 0x5202b8 */ tick(s,UINT32_C(0x5202a3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5202b8))&65535u));return;} }
case UINT32_C(0x5202a5): { /* mov cx, word ptr [bp - 4] */ tick(s,UINT32_C(0x5202a5),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5202a8): { /* sub cx, ax */ tick(s,UINT32_C(0x5202a8),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5202aa): { /* mov ax, cx */ tick(s,UINT32_C(0x5202aa),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5202ac): { /* mov cx, word ptr [bp - 2] */ tick(s,UINT32_C(0x5202ac),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5202af): { /* sbb cx, dx */ tick(s,UINT32_C(0x5202af),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5202b1): { /* mov dx, cx */ tick(s,UINT32_C(0x5202b1),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5202b3): { /* div word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5202b3),3); divide_guest(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,0); }
case UINT32_C(0x5202b6): { /* jmp 0x5202bb */ if(rd(s,UINT32_C(0x5202b6),16)==0x9090){record_tick(s,UINT32_C(0x5202b6));record_tick(s,UINT32_C(0x5202b7));s->ip=UINT32_C(0x5202b8);return;}tick(s,UINT32_C(0x5202b6),2); s->ip=(sb(s,CS)+((UINT32_C(0x5202bb))&65535u));return; }
case UINT32_C(0x5202b8): { /* mov ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x5202b8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5202bb): { /* pop di */ tick(s,UINT32_C(0x5202bb),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5202bc): { /* pop si */ tick(s,UINT32_C(0x5202bc),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5202bd): { /* mov sp, bp */ tick(s,UINT32_C(0x5202bd),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5202bf): { /* pop bp */ tick(s,UINT32_C(0x5202bf),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5202c0): { /* retf  */ tick(s,UINT32_C(0x5202c0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5202c1): { /* push bp */ tick(s,UINT32_C(0x5202c1),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5202c2): { /* mov bp, sp */ tick(s,UINT32_C(0x5202c2),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5202c4): { /* sub sp, 4 */ tick(s,UINT32_C(0x5202c4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5202c7): { /* mov word ptr [bp - 2], cx */ tick(s,UINT32_C(0x5202c7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5202ca): { /* mov di, 0x6568 */ tick(s,UINT32_C(0x5202ca),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6568)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5202cd): { /* mov ax, si */ tick(s,UINT32_C(0x5202cd),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5202cf): { /* sub ax, 0x6478 */ tick(s,UINT32_C(0x5202cf),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6478),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5202d2): { /* add di, ax */ tick(s,UINT32_C(0x5202d2),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5202d4): { /* test byte ptr [si + 0xa], 0xc */ tick(s,UINT32_C(0x5202d4),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xc),v=alu(s,4,a,b,8); }
case UINT32_C(0x5202d8): { /* jne 0x5202df */ tick(s,UINT32_C(0x5202d8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5202df))&65535u));return;} }
case UINT32_C(0x5202da): { /* test byte ptr [di], 1 */ tick(s,UINT32_C(0x5202da),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x5202dd): { /* je 0x5202e4 */ tick(s,UINT32_C(0x5202dd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5202e4))&65535u));return;} }
case UINT32_C(0x5202df): { /* mov ax, word ptr [di + 2] */ tick(s,UINT32_C(0x5202df),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5202e2): { /* jmp 0x5202e7 */ if(rd(s,UINT32_C(0x5202e2),16)==0x9090){record_tick(s,UINT32_C(0x5202e2));record_tick(s,UINT32_C(0x5202e3));s->ip=UINT32_C(0x5202e4);return;}tick(s,UINT32_C(0x5202e2),2); s->ip=(sb(s,CS)+((UINT32_C(0x5202e7))&65535u));return; }
case UINT32_C(0x5202e4): { /* mov ax, 0x200 */ tick(s,UINT32_C(0x5202e4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x200)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5202e7): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x5202e7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5202ea): { /* test byte ptr [si + 0xa], 0xc */ tick(s,UINT32_C(0x5202ea),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xc),v=alu(s,4,a,b,8); }
case UINT32_C(0x5202ee): { /* jne 0x5202f5 */ tick(s,UINT32_C(0x5202ee),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5202f5))&65535u));return;} }
case UINT32_C(0x5202f0): { /* test byte ptr [di], 1 */ tick(s,UINT32_C(0x5202f0),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x5202f3): { /* je 0x520328 */ tick(s,UINT32_C(0x5202f3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520328))&65535u));return;} }
case UINT32_C(0x5202f5): { /* mov ax, word ptr [si + 4] */ tick(s,UINT32_C(0x5202f5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5202f8): { /* or ax, ax */ tick(s,UINT32_C(0x5202f8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5202fa): { /* je 0x520328 */ tick(s,UINT32_C(0x5202fa),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520328))&65535u));return;} }
case UINT32_C(0x5202fc): { /* cmp ax, cx */ tick(s,UINT32_C(0x5202fc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x5202fe): { /* jbe 0x520302 */ tick(s,UINT32_C(0x5202fe),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x520302))&65535u));return;} }
case UINT32_C(0x520300): { /* mov ax, cx */ tick(s,UINT32_C(0x520300),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x520302);return;
case UINT32_C(0x520301): { /* rcl word ptr [bx + si + 0x53], 0x51 */ tick(s,UINT32_C(0x520301),4); uint32_t v=shift(s,5,rd(s,(sb(s,3)+((UINT32_C(0x53) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),UINT32_C(0x51),16);wr(s,(sb(s,3)+((UINT32_C(0x53) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x520305);return;
case UINT32_C(0x520302): { /* push ax */ tick(s,UINT32_C(0x520302),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520303): { /* push bx */ tick(s,UINT32_C(0x520303),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520304): { /* push cx */ tick(s,UINT32_C(0x520304),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520305): { /* push es */ tick(s,UINT32_C(0x520305),1); push(s,s->seg[0],16); }
case UINT32_C(0x520306): { /* push ax */ tick(s,UINT32_C(0x520306),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520307): { /* push word ptr [si + 2] */ tick(s,UINT32_C(0x520307),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x52030a): { /* push word ptr [si] */ tick(s,UINT32_C(0x52030a),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x52030c): { /* push es */ tick(s,UINT32_C(0x52030c),1); push(s,s->seg[0],16); }
case UINT32_C(0x52030d): { /* push bx */ tick(s,UINT32_C(0x52030d),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52030e): { /* push cs */ tick(s,UINT32_C(0x52030e),1); push(s,s->seg[1],16); }
case UINT32_C(0x52030f): { /* call 0x521d56 */ tick(s,UINT32_C(0x52030f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x521d56))&65535u));push(s,UINT32_C(0x312),16);s->ip=target;return; }
case UINT32_C(0x520312): { /* add sp, 0xa */ tick(s,UINT32_C(0x520312),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520315): { /* pop es */ tick(s,UINT32_C(0x520315),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x520316): { /* pop cx */ tick(s,UINT32_C(0x520316),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520317): { /* pop bx */ tick(s,UINT32_C(0x520317),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520318): { /* pop ax */ tick(s,UINT32_C(0x520318),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520319): { /* sub cx, ax */ tick(s,UINT32_C(0x520319),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52031b): { /* sub word ptr [si + 4], ax */ tick(s,UINT32_C(0x52031b),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x52031e): { /* add bx, ax */ tick(s,UINT32_C(0x52031e),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520320): { /* add word ptr [si], ax */ tick(s,UINT32_C(0x520320),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x520322): { /* jmp 0x520324 */ if(rd(s,UINT32_C(0x520322),16)==0x9090){record_tick(s,UINT32_C(0x520322));record_tick(s,UINT32_C(0x520323));s->ip=UINT32_C(0x520324);return;}tick(s,UINT32_C(0x520322),2); s->ip=(sb(s,CS)+((UINT32_C(0x520324))&65535u));return; }
case UINT32_C(0x520324): { /* jcxz 0x520388 */ tick(s,UINT32_C(0x520324),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x520388))&65535u));return;} }
case UINT32_C(0x520326): { /* jmp 0x5202ea */ if(rd(s,UINT32_C(0x520326),16)==0x9090){record_tick(s,UINT32_C(0x520326));record_tick(s,UINT32_C(0x520327));s->ip=UINT32_C(0x520328);return;}tick(s,UINT32_C(0x520326),2); s->ip=(sb(s,CS)+((UINT32_C(0x5202ea))&65535u));return; }
case UINT32_C(0x520328): { /* cmp cx, word ptr [bp - 4] */ tick(s,UINT32_C(0x520328),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x52032b): { /* jb 0x52035d */ tick(s,UINT32_C(0x52032b),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x52035d))&65535u));return;} }
case UINT32_C(0x52032d): { /* xor dx, dx */ tick(s,UINT32_C(0x52032d),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52032f): { /* mov ax, cx */ tick(s,UINT32_C(0x52032f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520331): { /* div word ptr [bp - 4] */ tick(s,UINT32_C(0x520331),3); divide_guest(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,0); }
case UINT32_C(0x520334): { /* mov ax, cx */ tick(s,UINT32_C(0x520334),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520336): { /* sub ax, dx */ tick(s,UINT32_C(0x520336),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520338): { /* push bx */ tick(s,UINT32_C(0x520338),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520339): { /* push cx */ tick(s,UINT32_C(0x520339),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52033a): { /* push es */ tick(s,UINT32_C(0x52033a),1); push(s,s->seg[0],16); }
case UINT32_C(0x52033b): { /* push ax */ tick(s,UINT32_C(0x52033b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52033c): { /* push es */ tick(s,UINT32_C(0x52033c),1); push(s,s->seg[0],16); }
case UINT32_C(0x52033d): { /* push bx */ tick(s,UINT32_C(0x52033d),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52033e): { /* xor ax, ax */ tick(s,UINT32_C(0x52033e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520340): { /* mov al, byte ptr [si + 0xb] */ tick(s,UINT32_C(0x520340),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xb) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520343): { /* push ax */ tick(s,UINT32_C(0x520343),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520344): { /* push cs */ tick(s,UINT32_C(0x520344),1); push(s,s->seg[1],16); }
case UINT32_C(0x520345): { /* call 0x521090 */ tick(s,UINT32_C(0x520345),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x521090))&65535u));push(s,UINT32_C(0x348),16);s->ip=target;return; }
case UINT32_C(0x520348): { /* add sp, 8 */ tick(s,UINT32_C(0x520348),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52034b): { /* pop es */ tick(s,UINT32_C(0x52034b),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x52034c): { /* pop cx */ tick(s,UINT32_C(0x52034c),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52034d): { /* pop bx */ tick(s,UINT32_C(0x52034d),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52034e): { /* or ax, ax */ tick(s,UINT32_C(0x52034e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520350): { /* je 0x52037e */ tick(s,UINT32_C(0x520350),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52037e))&65535u));return;} }
case UINT32_C(0x520352): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x520352),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x520355): { /* je 0x520384 */ tick(s,UINT32_C(0x520355),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520384))&65535u));return;} }
case UINT32_C(0x520357): { /* sub cx, ax */ tick(s,UINT32_C(0x520357),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520359): { /* add bx, ax */ tick(s,UINT32_C(0x520359),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52035b): { /* jmp 0x520324 */ if(rd(s,UINT32_C(0x52035b),16)==0x9090){record_tick(s,UINT32_C(0x52035b));record_tick(s,UINT32_C(0x52035c));s->ip=UINT32_C(0x52035d);return;}tick(s,UINT32_C(0x52035b),2); s->ip=(sb(s,CS)+((UINT32_C(0x520324))&65535u));return; }
case UINT32_C(0x52035d): { /* push bx */ tick(s,UINT32_C(0x52035d),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52035e): { /* push cx */ tick(s,UINT32_C(0x52035e),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52035f): { /* push es */ tick(s,UINT32_C(0x52035f),1); push(s,s->seg[0],16); }
case UINT32_C(0x520360): { /* push ds */ tick(s,UINT32_C(0x520360),1); push(s,s->seg[3],16); }
case UINT32_C(0x520361): { /* push si */ tick(s,UINT32_C(0x520361),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520362): { /* push cs */ tick(s,UINT32_C(0x520362),1); push(s,s->seg[1],16); }
case UINT32_C(0x520363): { /* call 0x520d8a */ tick(s,UINT32_C(0x520363),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520d8a))&65535u));push(s,UINT32_C(0x366),16);s->ip=target;return; }
case UINT32_C(0x520366): { /* add sp, 4 */ tick(s,UINT32_C(0x520366),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520369): { /* pop es */ tick(s,UINT32_C(0x520369),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x52036a): { /* pop cx */ tick(s,UINT32_C(0x52036a),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52036b): { /* pop bx */ tick(s,UINT32_C(0x52036b),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52036c): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x52036c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x52036f): { /* je 0x520388 */ tick(s,UINT32_C(0x52036f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520388))&65535u));return;} }
case UINT32_C(0x520371): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x520371),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x520374): { /* inc bx */ tick(s,UINT32_C(0x520374),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520375): { /* dec cx */ tick(s,UINT32_C(0x520375),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520376): { /* mov ax, word ptr [di + 2] */ tick(s,UINT32_C(0x520376),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520379): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x520379),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52037c): { /* jmp 0x520324 */ if(rd(s,UINT32_C(0x52037c),16)==0x9090){record_tick(s,UINT32_C(0x52037c));record_tick(s,UINT32_C(0x52037d));s->ip=UINT32_C(0x52037e);return;}tick(s,UINT32_C(0x52037c),2); s->ip=(sb(s,CS)+((UINT32_C(0x520324))&65535u));return; }
case UINT32_C(0x52037e): { /* or byte ptr [si + 0xa], 0x10 */ tick(s,UINT32_C(0x52037e),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x520382): { /* jmp 0x520388 */ if(rd(s,UINT32_C(0x520382),16)==0x9090){record_tick(s,UINT32_C(0x520382));record_tick(s,UINT32_C(0x520383));s->ip=UINT32_C(0x520384);return;}tick(s,UINT32_C(0x520382),2); s->ip=(sb(s,CS)+((UINT32_C(0x520388))&65535u));return; }
case UINT32_C(0x520384): { /* or byte ptr [si + 0xa], 0x20 */ tick(s,UINT32_C(0x520384),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x520388): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x520388),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52038b): { /* sub ax, cx */ tick(s,UINT32_C(0x52038b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52038d): { /* mov sp, bp */ tick(s,UINT32_C(0x52038d),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52038f): { /* pop bp */ tick(s,UINT32_C(0x52038f),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520390): { /* ret  */ tick(s,UINT32_C(0x520390),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x520391): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x520391),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x520394);return;
case UINT32_C(0x520392): { /* push bp */ tick(s,UINT32_C(0x520392),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520393): { /* mov bp, sp */ tick(s,UINT32_C(0x520393),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x520395);return;
case UINT32_C(0x520394): { /* in al, dx */ tick(s,UINT32_C(0x520394),1); fail(s,"unsupported in"); }
case UINT32_C(0x520395): { /* sub sp, 4 */ tick(s,UINT32_C(0x520395),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520398): { /* push si */ tick(s,UINT32_C(0x520398),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520399): { /* push di */ tick(s,UINT32_C(0x520399),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52039a): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x52039a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52039d): { /* mul word ptr [bp + 0xc] */ tick(s,UINT32_C(0x52039d),3); multiply(s,s->r[EAX],rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,0,1); }
case UINT32_C(0x5203a0): { /* mov cx, ax */ tick(s,UINT32_C(0x5203a0),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5203a2): { /* or cx, dx */ tick(s,UINT32_C(0x5203a2),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5203a4): { /* je 0x520421 */ tick(s,UINT32_C(0x5203a4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520421))&65535u));return;} }
case UINT32_C(0x5203a6): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x5203a6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5203a9): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x5203a9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5203ac): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x5203ac),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5203af): { /* mov si, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x5203af),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5203b2): { /* or dx, dx */ tick(s,UINT32_C(0x5203b2),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5203b4): { /* jne 0x5203d5 */ tick(s,UINT32_C(0x5203b4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5203d5))&65535u));return;} }
case UINT32_C(0x5203b6): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x5203b6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x5203b9): { /* je 0x5203d5 */ tick(s,UINT32_C(0x5203b9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5203d5))&65535u));return;} }
case UINT32_C(0x5203bb): { /* mov cx, bx */ tick(s,UINT32_C(0x5203bb),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5203bd): { /* add cx, ax */ tick(s,UINT32_C(0x5203bd),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5203bf): { /* jb 0x5203d5 */ tick(s,UINT32_C(0x5203bf),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5203d5))&65535u));return;} }
case UINT32_C(0x5203c1): { /* push ax */ tick(s,UINT32_C(0x5203c1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5203c2): { /* push bx */ tick(s,UINT32_C(0x5203c2),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5203c3): { /* push dx */ tick(s,UINT32_C(0x5203c3),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5203c4): { /* mov cx, ax */ tick(s,UINT32_C(0x5203c4),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x5203c6);return;
case UINT32_C(0x5203c5): { /* enter 0x7ce8, 0 */ tick(s,UINT32_C(0x5203c5),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-31976); }
s->ip=UINT32_C(0x5203c9);return;
case UINT32_C(0x5203c6): { /* call 0x520445 */ tick(s,UINT32_C(0x5203c6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520445))&65535u));push(s,UINT32_C(0x3c9),16);s->ip=target;return; }
case UINT32_C(0x5203c9): { /* mov cx, ax */ tick(s,UINT32_C(0x5203c9),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5203cb): { /* pop dx */ tick(s,UINT32_C(0x5203cb),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5203cc): { /* pop bx */ tick(s,UINT32_C(0x5203cc),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5203cd): { /* pop ax */ tick(s,UINT32_C(0x5203cd),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5203ce): { /* sub ax, cx */ tick(s,UINT32_C(0x5203ce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5203d0): { /* sbb dx, 0 */ tick(s,UINT32_C(0x5203d0),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5203d3): { /* jmp 0x520423 */ if(rd(s,UINT32_C(0x5203d3),16)==0x9090){record_tick(s,UINT32_C(0x5203d3));record_tick(s,UINT32_C(0x5203d4));s->ip=UINT32_C(0x5203d5);return;}tick(s,UINT32_C(0x5203d3),2); s->ip=(sb(s,CS)+((UINT32_C(0x520423))&65535u));return; }
case UINT32_C(0x5203d5): { /* cmp bx, 1 */ tick(s,UINT32_C(0x5203d5),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x5203d8): { /* ja 0x5203df */ tick(s,UINT32_C(0x5203d8),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x5203df))&65535u));return;} }
case UINT32_C(0x5203da): { /* mov cx, 0x8000 */ tick(s,UINT32_C(0x5203da),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x8000)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5203dd): { /* jmp 0x5203e3 */ if(rd(s,UINT32_C(0x5203dd),16)==0x9090){record_tick(s,UINT32_C(0x5203dd));record_tick(s,UINT32_C(0x5203de));s->ip=UINT32_C(0x5203df);return;}tick(s,UINT32_C(0x5203dd),2); s->ip=(sb(s,CS)+((UINT32_C(0x5203e3))&65535u));return; }
case UINT32_C(0x5203df): { /* mov cx, bx */ tick(s,UINT32_C(0x5203df),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5203e1): { /* neg cx */ tick(s,UINT32_C(0x5203e1),2); uint32_t v=alu(s,2,0,((s->r[1] >> 0) & UINT32_C(0xffff)),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5203e3): { /* push cx */ tick(s,UINT32_C(0x5203e3),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5203e4): { /* push ax */ tick(s,UINT32_C(0x5203e4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5203e5): { /* push bx */ tick(s,UINT32_C(0x5203e5),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5203e6): { /* push dx */ tick(s,UINT32_C(0x5203e6),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5203e7): { /* call 0x520445 */ tick(s,UINT32_C(0x5203e7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520445))&65535u));push(s,UINT32_C(0x3ea),16);s->ip=target;return; }
case UINT32_C(0x5203ea): { /* mov cx, ax */ tick(s,UINT32_C(0x5203ea),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5203ec): { /* pop dx */ tick(s,UINT32_C(0x5203ec),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5203ed): { /* pop bx */ tick(s,UINT32_C(0x5203ed),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5203ee): { /* pop ax */ tick(s,UINT32_C(0x5203ee),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5203ef): { /* pop di */ tick(s,UINT32_C(0x5203ef),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5203f0): { /* sub ax, cx */ tick(s,UINT32_C(0x5203f0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5203f2): { /* sbb dx, 0 */ tick(s,UINT32_C(0x5203f2),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5203f5): { /* cmp cx, di */ tick(s,UINT32_C(0x5203f5),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x5203f7): { /* jb 0x520423 */ tick(s,UINT32_C(0x5203f7),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x520423))&65535u));return;} }
case UINT32_C(0x5203f9): { /* push cx */ tick(s,UINT32_C(0x5203f9),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5203fa): { /* mov cx, ax */ tick(s,UINT32_C(0x5203fa),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5203fc): { /* or cx, dx */ tick(s,UINT32_C(0x5203fc),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5203fe): { /* pop cx */ tick(s,UINT32_C(0x5203fe),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5203ff): { /* je 0x520423 */ tick(s,UINT32_C(0x5203ff),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520423))&65535u));return;} }
s->ip=UINT32_C(0x520401);return;
case UINT32_C(0x520400): { /* and al, byte ptr [bp + di] */ tick(s,UINT32_C(0x520400),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x520402);return;
case UINT32_C(0x520401): { /* add bx, cx */ tick(s,UINT32_C(0x520401),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x520403);return;
case UINT32_C(0x520402): { /* fnstenv [bp + di - 0x53] */ tick(s,UINT32_C(0x520402),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffad) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u));bounds(s,a,28);memset(s->mem+a,0,28);wr(s,a,s->fp_control,16);wr(s,a+4,s->fp_status|(s->top<<11),16);wr(s,a+8,65535,16); }
s->ip=UINT32_C(0x520405);return;
case UINT32_C(0x520403): { /* jae 0x5203b2 */ tick(s,UINT32_C(0x520403),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5203b2))&65535u));return;} }
case UINT32_C(0x520405): { /* mov cx, es */ tick(s,UINT32_C(0x520405),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520407): { /* add cx, 8 */ tick(s,UINT32_C(0x520407),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52040b): { /* push cx */ tick(s,UINT32_C(0x52040b),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52040c): { /* xchg bx, bx */ tick(s,UINT32_C(0x52040c),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52040e): { /* lar cx, cx */ tick(s,UINT32_C(0x52040e),3); unsigned sel=(((s->r[1] >> 0) & UINT32_C(0xffff))>>3)&8191;if(s->rights[sel]){s->flags|=ZF;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->rights[sel]<<8) & UINT32_C(0xffff)) << 0);}else s->flags&=~ZF; }
case UINT32_C(0x520411): { /* jmp 0x520413 */ if(rd(s,UINT32_C(0x520411),16)==0x9090){record_tick(s,UINT32_C(0x520411));record_tick(s,UINT32_C(0x520412));s->ip=UINT32_C(0x520413);return;}tick(s,UINT32_C(0x520411),2); s->ip=(sb(s,CS)+((UINT32_C(0x520413))&65535u));return; }
case UINT32_C(0x520413): { /* jne 0x52041b */ tick(s,UINT32_C(0x520413),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52041b))&65535u));return;} }
case UINT32_C(0x520415): { /* test ch, 0x10 */ tick(s,UINT32_C(0x520415),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x520418): { /* pop cx */ tick(s,UINT32_C(0x520418),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520419): { /* jne 0x52041d */ tick(s,UINT32_C(0x520419),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52041d))&65535u));return;} }
case UINT32_C(0x52041b): { /* xor cx, cx */ tick(s,UINT32_C(0x52041b),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52041d): { /* mov es, cx */ tick(s,UINT32_C(0x52041d),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x52041f): { /* jmp 0x5203b2 */ if(rd(s,UINT32_C(0x52041f),16)==0x9090){record_tick(s,UINT32_C(0x52041f));record_tick(s,UINT32_C(0x520420));s->ip=UINT32_C(0x520421);return;}tick(s,UINT32_C(0x52041f),2); s->ip=(sb(s,CS)+((UINT32_C(0x5203b2))&65535u));return; }
case UINT32_C(0x520421): { /* jmp 0x52043f */ if(rd(s,UINT32_C(0x520421),16)==0x9090){record_tick(s,UINT32_C(0x520421));record_tick(s,UINT32_C(0x520422));s->ip=UINT32_C(0x520423);return;}tick(s,UINT32_C(0x520421),2); s->ip=(sb(s,CS)+((UINT32_C(0x52043f))&65535u));return; }
case UINT32_C(0x520423): { /* mov cx, ax */ tick(s,UINT32_C(0x520423),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520425): { /* or cx, dx */ tick(s,UINT32_C(0x520425),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520427): { /* je 0x52043c */ tick(s,UINT32_C(0x520427),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52043c))&65535u));return;} }
case UINT32_C(0x520429): { /* mov cx, word ptr [bp - 4] */ tick(s,UINT32_C(0x520429),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52042c): { /* sub cx, ax */ tick(s,UINT32_C(0x52042c),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52042e): { /* mov ax, cx */ tick(s,UINT32_C(0x52042e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520430): { /* mov cx, word ptr [bp - 2] */ tick(s,UINT32_C(0x520430),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520433): { /* sbb cx, dx */ tick(s,UINT32_C(0x520433),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520435): { /* mov dx, cx */ tick(s,UINT32_C(0x520435),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520437): { /* div word ptr [bp + 0xa] */ tick(s,UINT32_C(0x520437),3); divide_guest(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,0); }
case UINT32_C(0x52043a): { /* jmp 0x52043f */ if(rd(s,UINT32_C(0x52043a),16)==0x9090){record_tick(s,UINT32_C(0x52043a));record_tick(s,UINT32_C(0x52043b));s->ip=UINT32_C(0x52043c);return;}tick(s,UINT32_C(0x52043a),2); s->ip=(sb(s,CS)+((UINT32_C(0x52043f))&65535u));return; }
case UINT32_C(0x52043c): { /* mov ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x52043c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52043f): { /* pop di */ tick(s,UINT32_C(0x52043f),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520440): { /* pop si */ tick(s,UINT32_C(0x520440),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520441): { /* mov sp, bp */ tick(s,UINT32_C(0x520441),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520443): { /* pop bp */ tick(s,UINT32_C(0x520443),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520444): { /* retf  */ tick(s,UINT32_C(0x520444),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x520445): { /* push bp */ tick(s,UINT32_C(0x520445),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520446): { /* mov bp, sp */ tick(s,UINT32_C(0x520446),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520448): { /* sub sp, 4 */ tick(s,UINT32_C(0x520448),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52044b): { /* mov word ptr [bp - 2], cx */ tick(s,UINT32_C(0x52044b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52044e): { /* mov di, 0x6568 */ tick(s,UINT32_C(0x52044e),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6568)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520451): { /* mov ax, si */ tick(s,UINT32_C(0x520451),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520453): { /* sub ax, 0x6478 */ tick(s,UINT32_C(0x520453),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6478),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520456): { /* add di, ax */ tick(s,UINT32_C(0x520456),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520458): { /* test byte ptr [si + 0xa], 0xc */ tick(s,UINT32_C(0x520458),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xc),v=alu(s,4,a,b,8); }
case UINT32_C(0x52045c): { /* jne 0x520463 */ tick(s,UINT32_C(0x52045c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520463))&65535u));return;} }
case UINT32_C(0x52045e): { /* test byte ptr [di], 1 */ tick(s,UINT32_C(0x52045e),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x520461): { /* je 0x520468 */ tick(s,UINT32_C(0x520461),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520468))&65535u));return;} }
case UINT32_C(0x520463): { /* mov ax, word ptr [di + 2] */ tick(s,UINT32_C(0x520463),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520466): { /* jmp 0x52046b */ if(rd(s,UINT32_C(0x520466),16)==0x9090){record_tick(s,UINT32_C(0x520466));record_tick(s,UINT32_C(0x520467));s->ip=UINT32_C(0x520468);return;}tick(s,UINT32_C(0x520466),2); s->ip=(sb(s,CS)+((UINT32_C(0x52046b))&65535u));return; }
case UINT32_C(0x520468): { /* mov ax, 0x200 */ tick(s,UINT32_C(0x520468),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x200)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52046b): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x52046b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52046e): { /* test byte ptr [si + 0xa], 8 */ tick(s,UINT32_C(0x52046e),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x520472): { /* jne 0x520479 */ tick(s,UINT32_C(0x520472),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520479))&65535u));return;} }
case UINT32_C(0x520474): { /* test byte ptr [di], 1 */ tick(s,UINT32_C(0x520474),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x520477): { /* je 0x5204af */ tick(s,UINT32_C(0x520477),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5204af))&65535u));return;} }
case UINT32_C(0x520479): { /* mov ax, word ptr [si + 4] */ tick(s,UINT32_C(0x520479),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52047c): { /* or ax, ax */ tick(s,UINT32_C(0x52047c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52047e): { /* je 0x5204af */ tick(s,UINT32_C(0x52047e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5204af))&65535u));return;} }
case UINT32_C(0x520480): { /* cmp ax, cx */ tick(s,UINT32_C(0x520480),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x520482): { /* jbe 0x520486 */ tick(s,UINT32_C(0x520482),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x520486))&65535u));return;} }
case UINT32_C(0x520484): { /* mov ax, cx */ tick(s,UINT32_C(0x520484),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520486): { /* push ax */ tick(s,UINT32_C(0x520486),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520487): { /* push bx */ tick(s,UINT32_C(0x520487),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520488): { /* push cx */ tick(s,UINT32_C(0x520488),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520489): { /* push es */ tick(s,UINT32_C(0x520489),1); push(s,s->seg[0],16); }
case UINT32_C(0x52048a): { /* push ax */ tick(s,UINT32_C(0x52048a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52048b): { /* push es */ tick(s,UINT32_C(0x52048b),1); push(s,s->seg[0],16); }
case UINT32_C(0x52048c): { /* push bx */ tick(s,UINT32_C(0x52048c),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52048d): { /* push word ptr [si + 2] */ tick(s,UINT32_C(0x52048d),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x520490): { /* push word ptr [si] */ tick(s,UINT32_C(0x520490),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x520492): { /* push cs */ tick(s,UINT32_C(0x520492),1); push(s,s->seg[1],16); }
case UINT32_C(0x520493): { /* call 0x521d56 */ tick(s,UINT32_C(0x520493),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x521d56))&65535u));push(s,UINT32_C(0x496),16);s->ip=target;return; }
case UINT32_C(0x520496): { /* add sp, 0xa */ tick(s,UINT32_C(0x520496),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520499): { /* pop es */ tick(s,UINT32_C(0x520499),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x52049a): { /* pop cx */ tick(s,UINT32_C(0x52049a),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52049b): { /* pop bx */ tick(s,UINT32_C(0x52049b),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52049c): { /* pop ax */ tick(s,UINT32_C(0x52049c),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52049d): { /* sub cx, ax */ tick(s,UINT32_C(0x52049d),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52049f): { /* sub word ptr [si + 4], ax */ tick(s,UINT32_C(0x52049f),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x5204a2): { /* add bx, ax */ tick(s,UINT32_C(0x5204a2),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5204a4): { /* add word ptr [si], ax */ tick(s,UINT32_C(0x5204a4),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x5204a6): { /* jmp 0x5204a8 */ if(rd(s,UINT32_C(0x5204a6),16)==0x9090){record_tick(s,UINT32_C(0x5204a6));record_tick(s,UINT32_C(0x5204a7));s->ip=UINT32_C(0x5204a8);return;}tick(s,UINT32_C(0x5204a6),2); s->ip=(sb(s,CS)+((UINT32_C(0x5204a8))&65535u));return; }
case UINT32_C(0x5204a8): { /* or cx, cx */ tick(s,UINT32_C(0x5204a8),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5204aa): { /* jne 0x52046e */ tick(s,UINT32_C(0x5204aa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52046e))&65535u));return;} }
case UINT32_C(0x5204ac): { /* jmp 0x520532 */ tick(s,UINT32_C(0x5204ac),3); s->ip=(sb(s,CS)+((UINT32_C(0x520532))&65535u));return; }
case UINT32_C(0x5204af): { /* cmp cx, word ptr [bp - 4] */ tick(s,UINT32_C(0x5204af),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x5204b2): { /* jb 0x520504 */ tick(s,UINT32_C(0x5204b2),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x520504))&65535u));return;} }
case UINT32_C(0x5204b4): { /* test byte ptr [si + 0xa], 8 */ tick(s,UINT32_C(0x5204b4),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x5204b8): { /* jne 0x5204bf */ tick(s,UINT32_C(0x5204b8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5204bf))&65535u));return;} }
case UINT32_C(0x5204ba): { /* test byte ptr [di], 1 */ tick(s,UINT32_C(0x5204ba),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x5204bd): { /* je 0x5204d2 */ tick(s,UINT32_C(0x5204bd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5204d2))&65535u));return;} }
case UINT32_C(0x5204bf): { /* push bx */ tick(s,UINT32_C(0x5204bf),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5204c0): { /* push cx */ tick(s,UINT32_C(0x5204c0),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5204c1): { /* push es */ tick(s,UINT32_C(0x5204c1),1); push(s,s->seg[0],16); }
case UINT32_C(0x5204c2): { /* push ds */ tick(s,UINT32_C(0x5204c2),1); push(s,s->seg[3],16); }
case UINT32_C(0x5204c3): { /* push si */ tick(s,UINT32_C(0x5204c3),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5204c4): { /* push cs */ tick(s,UINT32_C(0x5204c4),1); push(s,s->seg[1],16); }
case UINT32_C(0x5204c5): { /* call 0x520f12 */ tick(s,UINT32_C(0x5204c5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520f12))&65535u));push(s,UINT32_C(0x4c8),16);s->ip=target;return; }
case UINT32_C(0x5204c8): { /* add sp, 4 */ tick(s,UINT32_C(0x5204c8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5204cb): { /* pop es */ tick(s,UINT32_C(0x5204cb),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x5204cc): { /* pop cx */ tick(s,UINT32_C(0x5204cc),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5204cd): { /* pop bx */ tick(s,UINT32_C(0x5204cd),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5204ce): { /* or ax, ax */ tick(s,UINT32_C(0x5204ce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5204d0): { /* jne 0x520532 */ tick(s,UINT32_C(0x5204d0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520532))&65535u));return;} }
case UINT32_C(0x5204d2): { /* xor dx, dx */ tick(s,UINT32_C(0x5204d2),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5204d4): { /* mov ax, cx */ tick(s,UINT32_C(0x5204d4),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5204d6): { /* div word ptr [bp - 4] */ tick(s,UINT32_C(0x5204d6),3); divide_guest(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,0); }
case UINT32_C(0x5204d9): { /* mov ax, cx */ tick(s,UINT32_C(0x5204d9),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5204db): { /* sub ax, dx */ tick(s,UINT32_C(0x5204db),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5204dd): { /* push ax */ tick(s,UINT32_C(0x5204dd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5204de): { /* push bx */ tick(s,UINT32_C(0x5204de),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5204df): { /* push cx */ tick(s,UINT32_C(0x5204df),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5204e0): { /* push es */ tick(s,UINT32_C(0x5204e0),1); push(s,s->seg[0],16); }
case UINT32_C(0x5204e1): { /* push ax */ tick(s,UINT32_C(0x5204e1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5204e2): { /* push es */ tick(s,UINT32_C(0x5204e2),1); push(s,s->seg[0],16); }
case UINT32_C(0x5204e3): { /* push bx */ tick(s,UINT32_C(0x5204e3),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5204e4): { /* xor ax, ax */ tick(s,UINT32_C(0x5204e4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5204e6): { /* mov al, byte ptr [si + 0xb] */ tick(s,UINT32_C(0x5204e6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xb) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5204e9): { /* push ax */ tick(s,UINT32_C(0x5204e9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5204ea): { /* push cs */ tick(s,UINT32_C(0x5204ea),1); push(s,s->seg[1],16); }
case UINT32_C(0x5204eb): { /* call 0x52118e */ tick(s,UINT32_C(0x5204eb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x52118e))&65535u));push(s,UINT32_C(0x4ee),16);s->ip=target;return; }
case UINT32_C(0x5204ee): { /* add sp, 8 */ tick(s,UINT32_C(0x5204ee),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5204f1): { /* pop es */ tick(s,UINT32_C(0x5204f1),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x5204f2): { /* pop cx */ tick(s,UINT32_C(0x5204f2),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5204f3): { /* pop bx */ tick(s,UINT32_C(0x5204f3),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5204f4): { /* pop dx */ tick(s,UINT32_C(0x5204f4),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5204f5): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x5204f5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x5204f8): { /* je 0x52052e */ tick(s,UINT32_C(0x5204f8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52052e))&65535u));return;} }
case UINT32_C(0x5204fa): { /* sub cx, ax */ tick(s,UINT32_C(0x5204fa),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5204fc): { /* cmp ax, dx */ tick(s,UINT32_C(0x5204fc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x5204fe): { /* jne 0x52052e */ tick(s,UINT32_C(0x5204fe),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52052e))&65535u));return;} }
case UINT32_C(0x520500): { /* add bx, ax */ tick(s,UINT32_C(0x520500),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520502): { /* jmp 0x5204a8 */ if(rd(s,UINT32_C(0x520502),16)==0x9090){record_tick(s,UINT32_C(0x520502));record_tick(s,UINT32_C(0x520503));s->ip=UINT32_C(0x520504);return;}tick(s,UINT32_C(0x520502),2); s->ip=(sb(s,CS)+((UINT32_C(0x5204a8))&65535u));return; }
case UINT32_C(0x520504): { /* xor ax, ax */ tick(s,UINT32_C(0x520504),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520506): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x520506),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520509): { /* push bx */ tick(s,UINT32_C(0x520509),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52050a): { /* push cx */ tick(s,UINT32_C(0x52050a),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52050b): { /* push es */ tick(s,UINT32_C(0x52050b),1); push(s,s->seg[0],16); }
case UINT32_C(0x52050c): { /* push ds */ tick(s,UINT32_C(0x52050c),1); push(s,s->seg[3],16); }
case UINT32_C(0x52050d): { /* push si */ tick(s,UINT32_C(0x52050d),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52050e): { /* push ax */ tick(s,UINT32_C(0x52050e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52050f): { /* push cs */ tick(s,UINT32_C(0x52050f),1); push(s,s->seg[1],16); }
case UINT32_C(0x520510): { /* call 0x520e26 */ tick(s,UINT32_C(0x520510),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520e26))&65535u));push(s,UINT32_C(0x513),16);s->ip=target;return; }
case UINT32_C(0x520513): { /* add sp, 6 */ tick(s,UINT32_C(0x520513),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520516): { /* pop es */ tick(s,UINT32_C(0x520516),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x520517): { /* pop cx */ tick(s,UINT32_C(0x520517),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520518): { /* pop bx */ tick(s,UINT32_C(0x520518),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520519): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x520519),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x52051c): { /* je 0x520532 */ tick(s,UINT32_C(0x52051c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520532))&65535u));return;} }
case UINT32_C(0x52051e): { /* inc bx */ tick(s,UINT32_C(0x52051e),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52051f): { /* dec cx */ tick(s,UINT32_C(0x52051f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520520): { /* mov ax, word ptr [di + 2] */ tick(s,UINT32_C(0x520520),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520523): { /* or ax, ax */ tick(s,UINT32_C(0x520523),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520525): { /* jne 0x520528 */ tick(s,UINT32_C(0x520525),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520528))&65535u));return;} }
case UINT32_C(0x520527): { /* inc ax */ tick(s,UINT32_C(0x520527),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520528): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x520528),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52052b): { /* jmp 0x5204a8 */ tick(s,UINT32_C(0x52052b),3); s->ip=(sb(s,CS)+((UINT32_C(0x5204a8))&65535u));return; }
case UINT32_C(0x52052e): { /* or byte ptr [si + 0xa], 0x20 */ tick(s,UINT32_C(0x52052e),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x520532): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x520532),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520535): { /* sub ax, cx */ tick(s,UINT32_C(0x520535),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520537): { /* mov sp, bp */ tick(s,UINT32_C(0x520537),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520539): { /* pop bp */ tick(s,UINT32_C(0x520539),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52053a): { /* ret  */ tick(s,UINT32_C(0x52053a),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x52053b): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x52053b),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x52053e);return;
case UINT32_C(0x52053c): { /* push bp */ tick(s,UINT32_C(0x52053c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52053d): { /* mov bp, sp */ tick(s,UINT32_C(0x52053d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x52053f);return;
case UINT32_C(0x52053e): { /* in al, dx */ tick(s,UINT32_C(0x52053e),1); fail(s,"unsupported in"); }
case UINT32_C(0x52053f): { /* les dx, ptr [bp + 6] */ tick(s,UINT32_C(0x52053f),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x520542): { /* mov word ptr [0x6392], es */ tick(s,UINT32_C(0x520542),4); wr(s,(sb(s,3)+((UINT32_C(0x6392))&65535u)),s->seg[0],16); }
case UINT32_C(0x520546): { /* mov word ptr [0x6390], dx */ tick(s,UINT32_C(0x520546),4); wr(s,(sb(s,3)+((UINT32_C(0x6390))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52054a): { /* push ds */ tick(s,UINT32_C(0x52054a),1); push(s,s->seg[3],16); }
case UINT32_C(0x52054b): { /* mov ax, cs */ tick(s,UINT32_C(0x52054b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[1]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52054d): { /* mov ds, ax */ tick(s,UINT32_C(0x52054d),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x52054f): { /* mov dx, 0x55f */ tick(s,UINT32_C(0x52054f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x55f)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520552): { /* mov al, 0x24 */ tick(s,UINT32_C(0x520552),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x24)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520554): { /* mov ah, 0x25 */ tick(s,UINT32_C(0x520554),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x25)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x520556): { /* int 0x21 */ tick(s,UINT32_C(0x520556),2); interrupt_guest(s,rd(s,UINT32_C(0x520557),8));if(s->halted)return; }
case UINT32_C(0x520558): { /* pop ds */ tick(s,UINT32_C(0x520558),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x520559): { /* xor ax, ax */ tick(s,UINT32_C(0x520559),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52055b): { /* mov sp, bp */ tick(s,UINT32_C(0x52055b),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52055d): { /* pop bp */ tick(s,UINT32_C(0x52055d),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52055e): { /* retf  */ tick(s,UINT32_C(0x52055e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x52055f): { /* push es */ tick(s,UINT32_C(0x52055f),1); push(s,s->seg[0],16); }
case UINT32_C(0x520560): { /* push ds */ tick(s,UINT32_C(0x520560),1); push(s,s->seg[3],16); }
case UINT32_C(0x520561): { /* push bp */ tick(s,UINT32_C(0x520561),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520562): { /* push di */ tick(s,UINT32_C(0x520562),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520563): { /* push si */ tick(s,UINT32_C(0x520563),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520564): { /* push dx */ tick(s,UINT32_C(0x520564),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520565): { /* push cx */ tick(s,UINT32_C(0x520565),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520566): { /* push bx */ tick(s,UINT32_C(0x520566),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520567): { /* push ax */ tick(s,UINT32_C(0x520567),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520568): { /* mov bx, word ptr cs:[0xe5] */ tick(s,UINT32_C(0x520568),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+((UINT32_C(0xe5))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52056d): { /* mov ds, bx */ tick(s,UINT32_C(0x52056d),2); s->seg[3]=(uint16_t)(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x52056f): { /* mov word ptr [0x6394], sp */ tick(s,UINT32_C(0x52056f),4); wr(s,(sb(s,3)+((UINT32_C(0x6394))&65535u)),((s->r[4] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520573): { /* mov word ptr [0x6396], ss */ tick(s,UINT32_C(0x520573),4); wr(s,(sb(s,3)+((UINT32_C(0x6396))&65535u)),s->seg[2],16); }
case UINT32_C(0x520577): { /* push bp */ tick(s,UINT32_C(0x520577),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520578): { /* push si */ tick(s,UINT32_C(0x520578),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520579): { /* push di */ tick(s,UINT32_C(0x520579),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52057a): { /* push ax */ tick(s,UINT32_C(0x52057a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52057b): { /* mov ax, 0xff00 */ tick(s,UINT32_C(0x52057b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xff00)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52057e): { /* mov dh, 9 */ tick(s,UINT32_C(0x52057e),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x9)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x520580): { /* int 0x21 */ tick(s,UINT32_C(0x520580),2); interrupt_guest(s,rd(s,UINT32_C(0x520581),8));if(s->halted)return; }
case UINT32_C(0x520582): { /* pop ax */ tick(s,UINT32_C(0x520582),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520583): { /* pop di */ tick(s,UINT32_C(0x520583),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520584): { /* pop si */ tick(s,UINT32_C(0x520584),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520585): { /* pop bp */ tick(s,UINT32_C(0x520585),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520586): { /* mov word ptr [0x6398], bx */ tick(s,UINT32_C(0x520586),4); wr(s,(sb(s,3)+((UINT32_C(0x6398))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52058a): { /* mov word ptr [0x639a], es */ tick(s,UINT32_C(0x52058a),4); wr(s,(sb(s,3)+((UINT32_C(0x639a))&65535u)),s->seg[0],16); }
case UINT32_C(0x52058e): { /* mov dx, es */ tick(s,UINT32_C(0x52058e),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520590): { /* dec bh */ tick(s,UINT32_C(0x520590),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[3] >> 8) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x520592): { /* mov ss, dx */ tick(s,UINT32_C(0x520592),2); s->seg[2]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x520594): { /* mov sp, bx */ tick(s,UINT32_C(0x520594),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520596): { /* push bp */ tick(s,UINT32_C(0x520596),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520597): { /* push si */ tick(s,UINT32_C(0x520597),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520598): { /* push di */ tick(s,UINT32_C(0x520598),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520599): { /* push ax */ tick(s,UINT32_C(0x520599),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52059a): { /* lcall [0x6390] */ tick(s,UINT32_C(0x52059a),4); uint32_t a=(sb(s,3)+((UINT32_C(0x6390))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x59e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x52059e): { /* mov ss, word ptr [0x6396] */ tick(s,UINT32_C(0x52059e),4); s->seg[2]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6396))&65535u)),16)); }
case UINT32_C(0x5205a2): { /* mov sp, word ptr [0x6394] */ tick(s,UINT32_C(0x5205a2),4); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6394))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5205a6): { /* add sp, 2 */ tick(s,UINT32_C(0x5205a6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5205a9): { /* pop bx */ tick(s,UINT32_C(0x5205a9),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5205aa): { /* pop cx */ tick(s,UINT32_C(0x5205aa),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5205ab): { /* pop dx */ tick(s,UINT32_C(0x5205ab),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5205ac): { /* pop si */ tick(s,UINT32_C(0x5205ac),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5205ad): { /* pop di */ tick(s,UINT32_C(0x5205ad),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5205ae): { /* pop bp */ tick(s,UINT32_C(0x5205ae),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5205af): { /* pop ds */ tick(s,UINT32_C(0x5205af),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5205b0): { /* pop es */ tick(s,UINT32_C(0x5205b0),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x5205b1): { /* iret  */ tick(s,UINT32_C(0x5205b1),1); fail(s,"unsupported iret"); }
case UINT32_C(0x5205b2): { /* push bp */ tick(s,UINT32_C(0x5205b2),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5205b3): { /* mov bp, sp */ tick(s,UINT32_C(0x5205b3),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5205b5): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x5205b5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5205b8): { /* jmp 0x52059e */ if(rd(s,UINT32_C(0x5205b8),16)==0x9090){record_tick(s,UINT32_C(0x5205b8));record_tick(s,UINT32_C(0x5205b9));s->ip=UINT32_C(0x5205ba);return;}tick(s,UINT32_C(0x5205b8),2); s->ip=(sb(s,CS)+((UINT32_C(0x52059e))&65535u));return; }
case UINT32_C(0x5205ba): { /* push bp */ tick(s,UINT32_C(0x5205ba),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5205bb): { /* mov bp, sp */ tick(s,UINT32_C(0x5205bb),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5205bd): { /* xor ax, ax */ tick(s,UINT32_C(0x5205bd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5205bf): { /* mov word ptr [0x63a4], ax */ tick(s,UINT32_C(0x5205bf),3); wr(s,(sb(s,3)+((UINT32_C(0x63a4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5205c2): { /* mov cx, word ptr [bp + 6] */ tick(s,UINT32_C(0x5205c2),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5205c5): { /* mov ss, word ptr [0x6396] */ tick(s,UINT32_C(0x5205c5),4); s->seg[2]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6396))&65535u)),16)); }
case UINT32_C(0x5205c9): { /* mov sp, word ptr [0x6394] */ tick(s,UINT32_C(0x5205c9),4); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6394))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5205cd): { /* add sp, 0x18 */ tick(s,UINT32_C(0x5205cd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5205d0): { /* mov bx, sp */ tick(s,UINT32_C(0x5205d0),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5205d2): { /* mov ax, word ptr ss:[bx] */ tick(s,UINT32_C(0x5205d2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5205d5): { /* cmp ah, 0x38 */ tick(s,UINT32_C(0x5205d5),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x38),v=alu(s,2,a,b,8); }
case UINT32_C(0x5205d8): { /* jb 0x5205e4 */ tick(s,UINT32_C(0x5205d8),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5205e4))&65535u));return;} }
case UINT32_C(0x5205da): { /* or word ptr [0x63a4], 1 */ tick(s,UINT32_C(0x5205da),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x63a4))&65535u)),16),b=UINT32_C(0x1),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x63a4))&65535u)),v,16); }
case UINT32_C(0x5205df): { /* mov ax, cx */ tick(s,UINT32_C(0x5205df),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5205e1): { /* jmp 0x520600 */ if(rd(s,UINT32_C(0x5205e1),16)==0x9090){record_tick(s,UINT32_C(0x5205e1));record_tick(s,UINT32_C(0x5205e2));s->ip=UINT32_C(0x5205e3);return;}tick(s,UINT32_C(0x5205e1),2); s->ip=(sb(s,CS)+((UINT32_C(0x520600))&65535u));return; }
case UINT32_C(0x5205e3): { /* nop  */ tick(s,UINT32_C(0x5205e3),1);  }
case UINT32_C(0x5205e4): { /* mov dx, ax */ tick(s,UINT32_C(0x5205e4),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5205e6): { /* mov cl, 4 */ tick(s,UINT32_C(0x5205e6),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5205e8): { /* shr dx, cl */ tick(s,UINT32_C(0x5205e8),2); uint32_t v=shift(s,1,((s->r[2] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5205ea): { /* shr dl, cl */ tick(s,UINT32_C(0x5205ea),2); uint32_t v=shift(s,1,((s->r[2] >> 0) & UINT32_C(0xff)),((s->r[1] >> 0) & UINT32_C(0xff)),8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5205ec): { /* mov cl, dl */ tick(s,UINT32_C(0x5205ec),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5205ee): { /* inc cl */ tick(s,UINT32_C(0x5205ee),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5205f0): { /* mov bl, dh */ tick(s,UINT32_C(0x5205f0),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5205f2): { /* xor bh, bh */ tick(s,UINT32_C(0x5205f2),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5205f4): { /* shl bx, 1 */ tick(s,UINT32_C(0x5205f4),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5205f6): { /* mov dx, word ptr [bx + 0x639c] */ tick(s,UINT32_C(0x5205f6),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x639c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5205fa): { /* shl dx, cl */ tick(s,UINT32_C(0x5205fa),2); uint32_t v=shift(s,0,((s->r[2] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5205fc): { /* jae 0x520600 */ tick(s,UINT32_C(0x5205fc),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x520600))&65535u));return;} }
case UINT32_C(0x5205fe): { /* mov al, 0xff */ tick(s,UINT32_C(0x5205fe),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xff)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520600): { /* add sp, 2 */ tick(s,UINT32_C(0x520600),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520603): { /* pop bx */ tick(s,UINT32_C(0x520603),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520604): { /* pop cx */ tick(s,UINT32_C(0x520604),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520605): { /* pop dx */ tick(s,UINT32_C(0x520605),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520606): { /* pop si */ tick(s,UINT32_C(0x520606),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520607): { /* pop di */ tick(s,UINT32_C(0x520607),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520608): { /* pop bp */ tick(s,UINT32_C(0x520608),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520609): { /* mov ss, word ptr [0x639a] */ tick(s,UINT32_C(0x520609),4); s->seg[2]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x639a))&65535u)),16)); }
case UINT32_C(0x52060d): { /* mov sp, word ptr [0x6398] */ tick(s,UINT32_C(0x52060d),4); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6398))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520611): { /* push bx */ tick(s,UINT32_C(0x520611),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520612): { /* push ax */ tick(s,UINT32_C(0x520612),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520613): { /* mov bx, sp */ tick(s,UINT32_C(0x520613),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520615): { /* mov ax, word ptr [0x63a4] */ tick(s,UINT32_C(0x520615),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x63a4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520618): { /* or word ptr ss:[bx + 8], ax */ tick(s,UINT32_C(0x520618),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x52061c): { /* pop ax */ tick(s,UINT32_C(0x52061c),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52061d): { /* mov bx, word ptr [0x6398] */ tick(s,UINT32_C(0x52061d),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6398))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520621): { /* sub bx, 0x1c */ tick(s,UINT32_C(0x520621),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1c),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520624): { /* mov es, word ptr ss:[bx + 6] */ tick(s,UINT32_C(0x520624),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x520628): { /* mov ds, word ptr ss:[bx + 4] */ tick(s,UINT32_C(0x520628),4); s->seg[3]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x52062c): { /* pop bx */ tick(s,UINT32_C(0x52062c),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52062d): { /* iret  */ tick(s,UINT32_C(0x52062d),1); fail(s,"unsupported iret"); }
case UINT32_C(0x52062e): { /* xor ax, ax */ tick(s,UINT32_C(0x52062e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520630): { /* retf  */ tick(s,UINT32_C(0x520630),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x520631): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x520631),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x520633): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x520633),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x520635): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x520635),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x520637): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x520637),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x520639): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x520639),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x52063b): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x52063b),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x52063e);return;
case UINT32_C(0x52063c): { /* push bp */ tick(s,UINT32_C(0x52063c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52063d): { /* mov bp, sp */ tick(s,UINT32_C(0x52063d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x52063f);return;
case UINT32_C(0x52063e): { /* in al, dx */ tick(s,UINT32_C(0x52063e),1); fail(s,"unsupported in"); }
case UINT32_C(0x52063f): { /* cmp word ptr [bp + 6], 1 */ tick(s,UINT32_C(0x52063f),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x520643): { /* je 0x520658 */ tick(s,UINT32_C(0x520643),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520658))&65535u));return;} }
case UINT32_C(0x520645): { /* cmp word ptr [bp + 6], 0 */ tick(s,UINT32_C(0x520645),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x520649): { /* je 0x520658 */ tick(s,UINT32_C(0x520649),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520658))&65535u));return;} }
case UINT32_C(0x52064b): { /* mov word ptr [0x641e], 0x16 */ tick(s,UINT32_C(0x52064b),6); wr(s,(sb(s,3)+((UINT32_C(0x641e))&65535u)),UINT32_C(0x16),16); }
case UINT32_C(0x520651): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x520651),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520654): { /* clc  */ tick(s,UINT32_C(0x520654),1); s->flags&=~CF; }
case UINT32_C(0x520655): { /* jmp 0x520baf */ tick(s,UINT32_C(0x520655),3); s->ip=(sb(s,CS)+((UINT32_C(0x520baf))&65535u));return; }
case UINT32_C(0x520658): { /* push si */ tick(s,UINT32_C(0x520658),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520659): { /* push di */ tick(s,UINT32_C(0x520659),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52065a): { /* les bx, ptr [bp + 0x10] */ tick(s,UINT32_C(0x52065a),3); uint32_t a=(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x52065d): { /* mov ah, 0xff */ tick(s,UINT32_C(0x52065d),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xff)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x52065f): { /* mov dh, 8 */ tick(s,UINT32_C(0x52065f),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x520661): { /* xor cx, cx */ tick(s,UINT32_C(0x520661),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520663): { /* int 0x21 */ tick(s,UINT32_C(0x520663),2); interrupt_guest(s,rd(s,UINT32_C(0x520664),8));if(s->halted)return; }
case UINT32_C(0x520665): { /* mov word ptr [0x63a6], ax */ tick(s,UINT32_C(0x520665),3); wr(s,(sb(s,3)+((UINT32_C(0x63a6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520668): { /* mov ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x520668),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52066b): { /* mov word ptr [0x63a8], ax */ tick(s,UINT32_C(0x52066b),3); wr(s,(sb(s,3)+((UINT32_C(0x63a8))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52066e): { /* mov ax, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x52066e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520671): { /* mov word ptr [0x63aa], ax */ tick(s,UINT32_C(0x520671),3); wr(s,(sb(s,3)+((UINT32_C(0x63aa))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520674): { /* push ds */ tick(s,UINT32_C(0x520674),1); push(s,s->seg[3],16); }
case UINT32_C(0x520675): { /* pop es */ tick(s,UINT32_C(0x520675),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x520676): { /* push ds */ tick(s,UINT32_C(0x520676),1); push(s,s->seg[3],16); }
case UINT32_C(0x520677): { /* lds si, ptr [0x63a8] */ tick(s,UINT32_C(0x520677),4); uint32_t a=(sb(s,3)+((UINT32_C(0x63a8))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x52067b): { /* inc si */ tick(s,UINT32_C(0x52067b),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52067c): { /* mov di, 0x63b4 */ tick(s,UINT32_C(0x52067c),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x63b4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52067f): { /* mov ax, 0x2901 */ tick(s,UINT32_C(0x52067f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2901)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520682): { /* int 0x21 */ tick(s,UINT32_C(0x520682),2); interrupt_guest(s,rd(s,UINT32_C(0x520683),8));if(s->halted)return; }
case UINT32_C(0x520684): { /* mov ax, 0x2901 */ tick(s,UINT32_C(0x520684),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2901)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520687): { /* mov di, 0x63c4 */ tick(s,UINT32_C(0x520687),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x63c4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52068a): { /* int 0x21 */ tick(s,UINT32_C(0x52068a),2); interrupt_guest(s,rd(s,UINT32_C(0x52068b),8));if(s->halted)return; }
case UINT32_C(0x52068c): { /* pop ds */ tick(s,UINT32_C(0x52068c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x52068d): { /* push bp */ tick(s,UINT32_C(0x52068d),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52068e): { /* push es */ tick(s,UINT32_C(0x52068e),1); push(s,s->seg[0],16); }
case UINT32_C(0x52068f): { /* push ds */ tick(s,UINT32_C(0x52068f),1); push(s,s->seg[3],16); }
case UINT32_C(0x520690): { /* cmp byte ptr [0x6426], 3 */ tick(s,UINT32_C(0x520690),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6426))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x520695): { /* jge 0x5206b8 */ tick(s,UINT32_C(0x520695),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x5206b8))&65535u));return;} }
case UINT32_C(0x520697): { /* mov word ptr cs:[0x634], ss */ tick(s,UINT32_C(0x520697),5); wr(s,(sb(s,1)+((UINT32_C(0x634))&65535u)),s->seg[2],16); }
case UINT32_C(0x52069c): { /* mov word ptr cs:[0x632], sp */ tick(s,UINT32_C(0x52069c),5); wr(s,(sb(s,1)+((UINT32_C(0x632))&65535u)),((s->r[4] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5206a1): { /* mov di, 0x2e */ tick(s,UINT32_C(0x5206a1),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2e)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5206a4): { /* mov si, word ptr [di] */ tick(s,UINT32_C(0x5206a4),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5206a6): { /* mov word ptr cs:[0x636], si */ tick(s,UINT32_C(0x5206a6),5); wr(s,(sb(s,1)+((UINT32_C(0x636))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5206ab): { /* mov si, word ptr [di + 2] */ tick(s,UINT32_C(0x5206ab),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5206ae): { /* mov word ptr cs:[0x638], si */ tick(s,UINT32_C(0x5206ae),5); wr(s,(sb(s,1)+((UINT32_C(0x638))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5206b3): { /* mov word ptr cs:[0x63a], ds */ tick(s,UINT32_C(0x5206b3),5); wr(s,(sb(s,1)+((UINT32_C(0x63a))&65535u)),s->seg[3],16); }
case UINT32_C(0x5206b8): { /* mov bx, 0x63a6 */ tick(s,UINT32_C(0x5206b8),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x63a6)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5206bb): { /* cmp word ptr [bp + 6], 0 */ tick(s,UINT32_C(0x5206bb),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x5206bf): { /* je 0x5206c7 */ tick(s,UINT32_C(0x5206bf),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5206c7))&65535u));return;} }
case UINT32_C(0x5206c1): { /* mov al, 4 */ tick(s,UINT32_C(0x5206c1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5206c3): { /* xor cx, cx */ tick(s,UINT32_C(0x5206c3),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5206c5): { /* jmp 0x5206c9 */ if(rd(s,UINT32_C(0x5206c5),16)==0x9090){record_tick(s,UINT32_C(0x5206c5));record_tick(s,UINT32_C(0x5206c6));s->ip=UINT32_C(0x5206c7);return;}tick(s,UINT32_C(0x5206c5),2); s->ip=(sb(s,CS)+((UINT32_C(0x5206c9))&65535u));return; }
case UINT32_C(0x5206c7): { /* xor al, al */ tick(s,UINT32_C(0x5206c7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5206c9): { /* clc  */ tick(s,UINT32_C(0x5206c9),1); s->flags&=~CF; }
case UINT32_C(0x5206ca): { /* push ax */ tick(s,UINT32_C(0x5206ca),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5206cb): { /* mov ah, 0xb */ tick(s,UINT32_C(0x5206cb),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xb)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5206cd): { /* int 0x21 */ tick(s,UINT32_C(0x5206cd),2); interrupt_guest(s,rd(s,UINT32_C(0x5206ce),8));if(s->halted)return; }
case UINT32_C(0x5206cf): { /* pop ax */ tick(s,UINT32_C(0x5206cf),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5206d0): { /* mov word ptr [0x6450], 1 */ tick(s,UINT32_C(0x5206d0),6); wr(s,(sb(s,3)+((UINT32_C(0x6450))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x5206d6): { /* lds dx, ptr [bp + 8] */ tick(s,UINT32_C(0x5206d6),3); uint32_t a=(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x5206d9): { /* mov ah, 0x4b */ tick(s,UINT32_C(0x5206d9),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x4b)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5206db): { /* int 0x21 */ tick(s,UINT32_C(0x5206db),2); interrupt_guest(s,rd(s,UINT32_C(0x5206dc),8));if(s->halted)return; }
case UINT32_C(0x5206dd): { /* push ax */ tick(s,UINT32_C(0x5206dd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5206de): { /* lahf  */ tick(s,UINT32_C(0x5206de),1); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((s->flags|2) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5206df): { /* push ax */ tick(s,UINT32_C(0x5206df),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5206e0): { /* mov ah, 0x30 */ tick(s,UINT32_C(0x5206e0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x30)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5206e2): { /* int 0x21 */ tick(s,UINT32_C(0x5206e2),2); interrupt_guest(s,rd(s,UINT32_C(0x5206e3),8));if(s->halted)return; }
case UINT32_C(0x5206e4): { /* cmp al, 3 */ tick(s,UINT32_C(0x5206e4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x5206e6): { /* pop ax */ tick(s,UINT32_C(0x5206e6),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5206e7): { /* pop bx */ tick(s,UINT32_C(0x5206e7),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5206e8): { /* jge 0x52070b */ tick(s,UINT32_C(0x5206e8),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x52070b))&65535u));return;} }
case UINT32_C(0x5206ea): { /* mov ss, word ptr cs:[0x634] */ tick(s,UINT32_C(0x5206ea),5); s->seg[2]=(uint16_t)(rd(s,(sb(s,1)+((UINT32_C(0x634))&65535u)),16)); }
case UINT32_C(0x5206ef): { /* mov sp, word ptr cs:[0x632] */ tick(s,UINT32_C(0x5206ef),5); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+((UINT32_C(0x632))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5206f4): { /* mov di, 0x2e */ tick(s,UINT32_C(0x5206f4),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2e)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5206f7): { /* mov ds, word ptr cs:[0x63a] */ tick(s,UINT32_C(0x5206f7),5); s->seg[3]=(uint16_t)(rd(s,(sb(s,1)+((UINT32_C(0x63a))&65535u)),16)); }
case UINT32_C(0x5206fc): { /* mov si, word ptr cs:[0x638] */ tick(s,UINT32_C(0x5206fc),5); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+((UINT32_C(0x638))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520701): { /* mov word ptr [di + 2], si */ tick(s,UINT32_C(0x520701),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520704): { /* mov si, word ptr cs:[0x636] */ tick(s,UINT32_C(0x520704),5); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+((UINT32_C(0x636))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520709): { /* mov word ptr [di], si */ tick(s,UINT32_C(0x520709),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52070b): { /* sahf  */ tick(s,UINT32_C(0x52070b),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x52070c): { /* xchg bx, ax */ tick(s,UINT32_C(0x52070c),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52070d): { /* pop ds */ tick(s,UINT32_C(0x52070d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x52070e): { /* pushf  */ tick(s,UINT32_C(0x52070e),1); push(s,s->flags|2,16); }
case UINT32_C(0x52070f): { /* push ax */ tick(s,UINT32_C(0x52070f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520710): { /* push bx */ tick(s,UINT32_C(0x520710),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520711): { /* mov ah, 0xff */ tick(s,UINT32_C(0x520711),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xff)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x520713): { /* mov dh, 7 */ tick(s,UINT32_C(0x520713),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x7)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x520715): { /* mov bx, word ptr [0x63a6] */ tick(s,UINT32_C(0x520715),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x63a6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520719): { /* int 0x21 */ tick(s,UINT32_C(0x520719),2); interrupt_guest(s,rd(s,UINT32_C(0x52071a),8));if(s->halted)return; }
case UINT32_C(0x52071b): { /* pop bx */ tick(s,UINT32_C(0x52071b),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52071c): { /* pop ax */ tick(s,UINT32_C(0x52071c),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52071d): { /* popf  */ tick(s,UINT32_C(0x52071d),1); s->flags=pop(s,16)|2; }
case UINT32_C(0x52071e): { /* mov word ptr [0x6450], 0 */ tick(s,UINT32_C(0x52071e),6); wr(s,(sb(s,3)+((UINT32_C(0x6450))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x520724): { /* pop es */ tick(s,UINT32_C(0x520724),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x520725): { /* pop bp */ tick(s,UINT32_C(0x520725),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520726): { /* pop di */ tick(s,UINT32_C(0x520726),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520727): { /* pop si */ tick(s,UINT32_C(0x520727),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520728): { /* jb 0x52072e */ tick(s,UINT32_C(0x520728),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x52072e))&65535u));return;} }
case UINT32_C(0x52072a): { /* mov ah, 0x4d */ tick(s,UINT32_C(0x52072a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x4d)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x52072c): { /* int 0x21 */ tick(s,UINT32_C(0x52072c),2); interrupt_guest(s,rd(s,UINT32_C(0x52072d),8));if(s->halted)return; }
case UINT32_C(0x52072e): { /* jmp 0x520baf */ tick(s,UINT32_C(0x52072e),3); s->ip=(sb(s,CS)+((UINT32_C(0x520baf))&65535u));return; }
case UINT32_C(0x520731): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x520731),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x520733): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x520733),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x520735): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x520735),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x520737): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x520737),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x520739): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x520739),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x52073b): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x52073b),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x52073d): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x52073d),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x52073f): { /* add byte ptr [bx + si + 0x3500], bh */ tick(s,UINT32_C(0x52073f),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3500) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x3500) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x520743);return;
case UINT32_C(0x520740): { /* mov ax, 0x3500 */ tick(s,UINT32_C(0x520740),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3500)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520743): { /* int 0x21 */ tick(s,UINT32_C(0x520743),2); interrupt_guest(s,rd(s,UINT32_C(0x520744),8));if(s->halted)return; }
case UINT32_C(0x520745): { /* mov word ptr [0x6410], bx */ tick(s,UINT32_C(0x520745),4); wr(s,(sb(s,3)+((UINT32_C(0x6410))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520749): { /* mov word ptr [0x6412], es */ tick(s,UINT32_C(0x520749),4); wr(s,(sb(s,3)+((UINT32_C(0x6412))&65535u)),s->seg[0],16); }
case UINT32_C(0x52074d): { /* push cs */ tick(s,UINT32_C(0x52074d),1); push(s,s->seg[1],16); }
case UINT32_C(0x52074e): { /* pop ds */ tick(s,UINT32_C(0x52074e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x52074f): { /* mov ax, 0x2500 */ tick(s,UINT32_C(0x52074f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2500)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520752): { /* mov dx, 0xb3 */ tick(s,UINT32_C(0x520752),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0xb3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520755): { /* int 0x21 */ tick(s,UINT32_C(0x520755),2); interrupt_guest(s,rd(s,UINT32_C(0x520756),8));if(s->halted)return; }
case UINT32_C(0x520757): { /* push ss */ tick(s,UINT32_C(0x520757),1); push(s,s->seg[2],16); }
case UINT32_C(0x520758): { /* pop ds */ tick(s,UINT32_C(0x520758),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x520759): { /* mov cx, word ptr [0x6ae0] */ tick(s,UINT32_C(0x520759),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6ae0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52075d): { /* jcxz 0x52078d */ tick(s,UINT32_C(0x52075d),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x52078d))&65535u));return;} }
case UINT32_C(0x52075f): { /* mov es, word ptr [0x6424] */ tick(s,UINT32_C(0x52075f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6424))&65535u)),16)); }
case UINT32_C(0x520763): { /* mov si, word ptr es:[0x2c] */ tick(s,UINT32_C(0x520763),5); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520768): { /* lds ax, ptr [0x6ae2] */ tick(s,UINT32_C(0x520768),4); uint32_t a=(sb(s,3)+((UINT32_C(0x6ae2))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x52076c): { /* mov dx, ds */ tick(s,UINT32_C(0x52076c),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52076e): { /* xor bx, bx */ tick(s,UINT32_C(0x52076e),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520770): { /* lcall ss:[0x6ade] */ tick(s,UINT32_C(0x520770),5); uint32_t a=(sb(s,2)+((UINT32_C(0x6ade))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x775),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x520775): { /* jae 0x52077c */ tick(s,UINT32_C(0x520775),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x52077c))&65535u));return;} }
case UINT32_C(0x520777): { /* push ss */ tick(s,UINT32_C(0x520777),1); push(s,s->seg[2],16); }
case UINT32_C(0x520778): { /* pop ds */ tick(s,UINT32_C(0x520778),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x520779): { /* jmp 0x5223fe */ tick(s,UINT32_C(0x520779),3); s->ip=(sb(s,CS)+((UINT32_C(0x5223fe))&65535u));return; }
case UINT32_C(0x52077c): { /* lds ax, ptr ss:[0x6ae6] */ tick(s,UINT32_C(0x52077c),5); uint32_t a=(sb(s,2)+((UINT32_C(0x6ae6))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x520781): { /* mov dx, ds */ tick(s,UINT32_C(0x520781),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520783): { /* mov bx, 3 */ tick(s,UINT32_C(0x520783),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520786): { /* lcall ss:[0x6ade] */ tick(s,UINT32_C(0x520786),5); uint32_t a=(sb(s,2)+((UINT32_C(0x6ade))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x78b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x52078b): { /* push ss */ tick(s,UINT32_C(0x52078b),1); push(s,s->seg[2],16); }
case UINT32_C(0x52078c): { /* pop ds */ tick(s,UINT32_C(0x52078c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x52078d): { /* mov es, word ptr [0x6424] */ tick(s,UINT32_C(0x52078d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6424))&65535u)),16)); }
case UINT32_C(0x520791): { /* mov cx, word ptr es:[0x2c] */ tick(s,UINT32_C(0x520791),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520796): { /* jcxz 0x5207d6 */ tick(s,UINT32_C(0x520796),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x5207d6))&65535u));return;} }
case UINT32_C(0x520798): { /* mov es, cx */ tick(s,UINT32_C(0x520798),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x52079a): { /* xor di, di */ tick(s,UINT32_C(0x52079a),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52079c): { /* cmp byte ptr es:[di], 0 */ tick(s,UINT32_C(0x52079c),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x5207a0): { /* je 0x5207d6 */ tick(s,UINT32_C(0x5207a0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5207d6))&65535u));return;} }
case UINT32_C(0x5207a2): { /* mov cx, 0xd */ tick(s,UINT32_C(0x5207a2),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xd)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5207a5): { /* mov si, 0x6402 */ tick(s,UINT32_C(0x5207a5),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6402)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5207a8): { /* repe cmpsb byte ptr [si], byte ptr es:[di] */ tick(s,UINT32_C(0x5207a8),2); stringop(s,3,8,1,3,16); }
case UINT32_C(0x5207aa): { /* je 0x5207b7 */ tick(s,UINT32_C(0x5207aa),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5207b7))&65535u));return;} }
case UINT32_C(0x5207ac): { /* mov cx, 0x7fff */ tick(s,UINT32_C(0x5207ac),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7fff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5207af): { /* xor ax, ax */ tick(s,UINT32_C(0x5207af),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5207b1): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x5207b1),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x5207b3): { /* jne 0x5207d6 */ tick(s,UINT32_C(0x5207b3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5207d6))&65535u));return;} }
case UINT32_C(0x5207b5): { /* jmp 0x52079c */ if(rd(s,UINT32_C(0x5207b5),16)==0x9090){record_tick(s,UINT32_C(0x5207b5));record_tick(s,UINT32_C(0x5207b6));s->ip=UINT32_C(0x5207b7);return;}tick(s,UINT32_C(0x5207b5),2); s->ip=(sb(s,CS)+((UINT32_C(0x52079c))&65535u));return; }
case UINT32_C(0x5207b7): { /* push es */ tick(s,UINT32_C(0x5207b7),1); push(s,s->seg[0],16); }
case UINT32_C(0x5207b8): { /* push ds */ tick(s,UINT32_C(0x5207b8),1); push(s,s->seg[3],16); }
case UINT32_C(0x5207b9): { /* pop es */ tick(s,UINT32_C(0x5207b9),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x5207ba): { /* pop ds */ tick(s,UINT32_C(0x5207ba),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5207bb): { /* mov si, di */ tick(s,UINT32_C(0x5207bb),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5207bd): { /* mov di, 0x642d */ tick(s,UINT32_C(0x5207bd),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x642d)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5207c0): { /* mov cl, 4 */ tick(s,UINT32_C(0x5207c0),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5207c2): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x5207c2),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x5207c3): { /* sub al, 0x41 */ tick(s,UINT32_C(0x5207c3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5207c5): { /* jb 0x5207d4 */ tick(s,UINT32_C(0x5207c5),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5207d4))&65535u));return;} }
case UINT32_C(0x5207c7): { /* shl al, cl */ tick(s,UINT32_C(0x5207c7),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),((s->r[1] >> 0) & UINT32_C(0xff)),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5207c9): { /* xchg dx, ax */ tick(s,UINT32_C(0x5207c9),1); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5207ca): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x5207ca),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x5207cb): { /* sub al, 0x41 */ tick(s,UINT32_C(0x5207cb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5207cd): { /* jb 0x5207d4 */ tick(s,UINT32_C(0x5207cd),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5207d4))&65535u));return;} }
case UINT32_C(0x5207cf): { /* or al, dl */ tick(s,UINT32_C(0x5207cf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5207d1): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x5207d1),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x5207d2): { /* jmp 0x5207c2 */ if(rd(s,UINT32_C(0x5207d2),16)==0x9090){record_tick(s,UINT32_C(0x5207d2));record_tick(s,UINT32_C(0x5207d3));s->ip=UINT32_C(0x5207d4);return;}tick(s,UINT32_C(0x5207d2),2); s->ip=(sb(s,CS)+((UINT32_C(0x5207c2))&65535u));return; }
case UINT32_C(0x5207d4): { /* push ss */ tick(s,UINT32_C(0x5207d4),1); push(s,s->seg[2],16); }
case UINT32_C(0x5207d5): { /* pop ds */ tick(s,UINT32_C(0x5207d5),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5207d6): { /* mov bx, 4 */ tick(s,UINT32_C(0x5207d6),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5207d9): { /* and byte ptr [bx + 0x642d], 0xbf */ tick(s,UINT32_C(0x5207d9),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xbf),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x5207de): { /* mov ax, 0x4400 */ tick(s,UINT32_C(0x5207de),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4400)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5207e1): { /* int 0x21 */ tick(s,UINT32_C(0x5207e1),2); interrupt_guest(s,rd(s,UINT32_C(0x5207e2),8));if(s->halted)return; }
case UINT32_C(0x5207e3): { /* jb 0x5207ef */ tick(s,UINT32_C(0x5207e3),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5207ef))&65535u));return;} }
case UINT32_C(0x5207e5): { /* test dl, 0x80 */ tick(s,UINT32_C(0x5207e5),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x5207e8): { /* je 0x5207ef */ tick(s,UINT32_C(0x5207e8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5207ef))&65535u));return;} }
case UINT32_C(0x5207ea): { /* or byte ptr [bx + 0x642d], 0x40 */ tick(s,UINT32_C(0x5207ea),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x5207ef): { /* dec bx */ tick(s,UINT32_C(0x5207ef),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5207f0): { /* jns 0x5207d9 */ tick(s,UINT32_C(0x5207f0),2); if(!(s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x5207d9))&65535u));return;} }
case UINT32_C(0x5207f2): { /* mov si, 0x6aea */ tick(s,UINT32_C(0x5207f2),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6aea)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5207f5): { /* mov di, 0x6aea */ tick(s,UINT32_C(0x5207f5),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6aea)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5207f8): { /* call 0x5208b5 */ tick(s,UINT32_C(0x5207f8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5208b5))&65535u));push(s,UINT32_C(0x7fb),16);s->ip=target;return; }
case UINT32_C(0x5207fb): { /* mov si, 0x6aea */ tick(s,UINT32_C(0x5207fb),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6aea)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5207fe): { /* mov di, 0x6aea */ tick(s,UINT32_C(0x5207fe),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6aea)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520801): { /* call 0x5208b5 */ tick(s,UINT32_C(0x520801),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5208b5))&65535u));push(s,UINT32_C(0x804),16);s->ip=target;return; }
case UINT32_C(0x520804): { /* retf  */ tick(s,UINT32_C(0x520804),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x520805): { /* push bp */ tick(s,UINT32_C(0x520805),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520806): { /* mov bp, sp */ tick(s,UINT32_C(0x520806),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520808): { /* xor cx, cx */ tick(s,UINT32_C(0x520808),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52080a): { /* jmp 0x520826 */ if(rd(s,UINT32_C(0x52080a),16)==0x9090){record_tick(s,UINT32_C(0x52080a));record_tick(s,UINT32_C(0x52080b));s->ip=UINT32_C(0x52080c);return;}tick(s,UINT32_C(0x52080a),2); s->ip=(sb(s,CS)+((UINT32_C(0x520826))&65535u));return; }
case UINT32_C(0x52080c): { /* push bp */ tick(s,UINT32_C(0x52080c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52080d): { /* mov bp, sp */ tick(s,UINT32_C(0x52080d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52080f): { /* mov cx, 1 */ tick(s,UINT32_C(0x52080f),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520812): { /* jmp 0x520826 */ if(rd(s,UINT32_C(0x520812),16)==0x9090){record_tick(s,UINT32_C(0x520812));record_tick(s,UINT32_C(0x520813));s->ip=UINT32_C(0x520814);return;}tick(s,UINT32_C(0x520812),2); s->ip=(sb(s,CS)+((UINT32_C(0x520826))&65535u));return; }
case UINT32_C(0x520814): { /* push bp */ tick(s,UINT32_C(0x520814),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520815): { /* mov bp, sp */ tick(s,UINT32_C(0x520815),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520817): { /* push si */ tick(s,UINT32_C(0x520817),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520818): { /* push di */ tick(s,UINT32_C(0x520818),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520819): { /* mov cx, 0x100 */ tick(s,UINT32_C(0x520819),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x100)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52081c): { /* jmp 0x520826 */ if(rd(s,UINT32_C(0x52081c),16)==0x9090){record_tick(s,UINT32_C(0x52081c));record_tick(s,UINT32_C(0x52081d));s->ip=UINT32_C(0x52081e);return;}tick(s,UINT32_C(0x52081c),2); s->ip=(sb(s,CS)+((UINT32_C(0x520826))&65535u));return; }
case UINT32_C(0x52081e): { /* push bp */ tick(s,UINT32_C(0x52081e),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52081f): { /* mov bp, sp */ tick(s,UINT32_C(0x52081f),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520821): { /* push si */ tick(s,UINT32_C(0x520821),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520822): { /* push di */ tick(s,UINT32_C(0x520822),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520823): { /* mov cx, 0x101 */ tick(s,UINT32_C(0x520823),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x101)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520826): { /* push cx */ tick(s,UINT32_C(0x520826),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520827): { /* or cl, cl */ tick(s,UINT32_C(0x520827),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520829): { /* jne 0x520849 */ tick(s,UINT32_C(0x520829),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520849))&65535u));return;} }
case UINT32_C(0x52082b): { /* mov si, 0x75ee */ tick(s,UINT32_C(0x52082b),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x75ee)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52082e): { /* mov di, 0x766e */ tick(s,UINT32_C(0x52082e),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x766e)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520831): { /* call 0x5208b5 */ tick(s,UINT32_C(0x520831),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5208b5))&65535u));push(s,UINT32_C(0x834),16);s->ip=target;return; }
case UINT32_C(0x520834): { /* mov si, 0x6aea */ tick(s,UINT32_C(0x520834),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6aea)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520837): { /* mov di, 0x6af2 */ tick(s,UINT32_C(0x520837),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6af2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52083a): { /* call 0x5208b5 */ tick(s,UINT32_C(0x52083a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5208b5))&65535u));push(s,UINT32_C(0x83d),16);s->ip=target;return; }
case UINT32_C(0x52083d): { /* cmp word ptr [0x6ace], 0xd6d6 */ tick(s,UINT32_C(0x52083d),6); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6ace))&65535u)),16),b=UINT32_C(0xd6d6),v=alu(s,2,a,b,16); }
case UINT32_C(0x520843): { /* jne 0x520849 */ tick(s,UINT32_C(0x520843),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520849))&65535u));return;} }
case UINT32_C(0x520845): { /* call word ptr [0x6ad4] */ tick(s,UINT32_C(0x520845),4); uint32_t target=(sb(s,CS)+((rd(s,(sb(s,3)+((UINT32_C(0x6ad4))&65535u)),16))&65535u));push(s,UINT32_C(0x849),16);s->ip=target;return; }
case UINT32_C(0x520849): { /* mov si, 0x6af2 */ tick(s,UINT32_C(0x520849),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6af2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52084c): { /* mov di, 0x6af2 */ tick(s,UINT32_C(0x52084c),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6af2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52084f): { /* call 0x5208b5 */ tick(s,UINT32_C(0x52084f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5208b5))&65535u));push(s,UINT32_C(0x852),16);s->ip=target;return; }
case UINT32_C(0x520852): { /* mov si, 0x6af2 */ tick(s,UINT32_C(0x520852),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6af2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520855): { /* mov di, 0x6af2 */ tick(s,UINT32_C(0x520855),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6af2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520858): { /* call 0x5208b5 */ tick(s,UINT32_C(0x520858),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5208b5))&65535u));push(s,UINT32_C(0x85b),16);s->ip=target;return; }
case UINT32_C(0x52085b): { /* nop  */ tick(s,UINT32_C(0x52085b),1);  }
case UINT32_C(0x52085c): { /* push cs */ tick(s,UINT32_C(0x52085c),1); push(s,s->seg[1],16); }
case UINT32_C(0x52085d): { /* call 0x52062e */ tick(s,UINT32_C(0x52085d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x52062e))&65535u));push(s,UINT32_C(0x860),16);s->ip=target;return; }
case UINT32_C(0x520860): { /* or ax, ax */ tick(s,UINT32_C(0x520860),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520862): { /* je 0x520875 */ tick(s,UINT32_C(0x520862),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520875))&65535u));return;} }
case UINT32_C(0x520864): { /* pop ax */ tick(s,UINT32_C(0x520864),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520865): { /* or ah, ah */ tick(s,UINT32_C(0x520865),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x520867): { /* push ax */ tick(s,UINT32_C(0x520867),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520868): { /* jne 0x520875 */ tick(s,UINT32_C(0x520868),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520875))&65535u));return;} }
case UINT32_C(0x52086a): { /* cmp word ptr [bp + 6], 0 */ tick(s,UINT32_C(0x52086a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x52086e): { /* jne 0x520875 */ tick(s,UINT32_C(0x52086e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520875))&65535u));return;} }
case UINT32_C(0x520870): { /* mov word ptr [bp + 6], 0xff */ tick(s,UINT32_C(0x520870),5); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xff),16); }
case UINT32_C(0x520875): { /* call 0x520888 */ tick(s,UINT32_C(0x520875),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520888))&65535u));push(s,UINT32_C(0x878),16);s->ip=target;return; }
case UINT32_C(0x520878): { /* pop ax */ tick(s,UINT32_C(0x520878),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520879): { /* or ah, ah */ tick(s,UINT32_C(0x520879),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x52087b): { /* jne 0x520884 */ tick(s,UINT32_C(0x52087b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520884))&65535u));return;} }
case UINT32_C(0x52087d): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x52087d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520880): { /* mov ah, 0x4c */ tick(s,UINT32_C(0x520880),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x4c)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x520882): { /* int 0x21 */ tick(s,UINT32_C(0x520882),2); interrupt_guest(s,rd(s,UINT32_C(0x520883),8));if(s->halted)return; }
case UINT32_C(0x520884): { /* pop di */ tick(s,UINT32_C(0x520884),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520885): { /* pop si */ tick(s,UINT32_C(0x520885),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520886): { /* pop bp */ tick(s,UINT32_C(0x520886),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520887): { /* retf  */ tick(s,UINT32_C(0x520887),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x520888): { /* mov cx, word ptr [0x6ae0] */ tick(s,UINT32_C(0x520888),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6ae0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52088c): { /* jcxz 0x520895 */ tick(s,UINT32_C(0x52088c),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x520895))&65535u));return;} }
case UINT32_C(0x52088e): { /* mov bx, 2 */ tick(s,UINT32_C(0x52088e),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520891): { /* lcall [0x6ade] */ tick(s,UINT32_C(0x520891),4); uint32_t a=(sb(s,3)+((UINT32_C(0x6ade))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x895),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x520895): { /* push ds */ tick(s,UINT32_C(0x520895),1); push(s,s->seg[3],16); }
case UINT32_C(0x520896): { /* lds dx, ptr [0x6410] */ tick(s,UINT32_C(0x520896),4); uint32_t a=(sb(s,3)+((UINT32_C(0x6410))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x52089a): { /* mov ax, 0x2500 */ tick(s,UINT32_C(0x52089a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2500)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52089d): { /* int 0x21 */ tick(s,UINT32_C(0x52089d),2); interrupt_guest(s,rd(s,UINT32_C(0x52089e),8));if(s->halted)return; }
case UINT32_C(0x52089f): { /* pop ds */ tick(s,UINT32_C(0x52089f),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5208a0): { /* cmp byte ptr [0x6452], 0 */ tick(s,UINT32_C(0x5208a0),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6452))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x5208a5): { /* je 0x5208b4 */ tick(s,UINT32_C(0x5208a5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5208b4))&65535u));return;} }
case UINT32_C(0x5208a7): { /* push ds */ tick(s,UINT32_C(0x5208a7),1); push(s,s->seg[3],16); }
case UINT32_C(0x5208a8): { /* mov al, byte ptr [0x6453] */ tick(s,UINT32_C(0x5208a8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6453))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5208ab): { /* lds dx, ptr [0x6454] */ tick(s,UINT32_C(0x5208ab),4); uint32_t a=(sb(s,3)+((UINT32_C(0x6454))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x5208af): { /* mov ah, 0x25 */ tick(s,UINT32_C(0x5208af),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x25)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5208b1): { /* int 0x21 */ tick(s,UINT32_C(0x5208b1),2); interrupt_guest(s,rd(s,UINT32_C(0x5208b2),8));if(s->halted)return; }
case UINT32_C(0x5208b3): { /* pop ds */ tick(s,UINT32_C(0x5208b3),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5208b4): { /* ret  */ tick(s,UINT32_C(0x5208b4),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5208b5): { /* cmp si, di */ tick(s,UINT32_C(0x5208b5),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x5208b7): { /* jae 0x5208c7 */ tick(s,UINT32_C(0x5208b7),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5208c7))&65535u));return;} }
case UINT32_C(0x5208b9): { /* sub di, 4 */ tick(s,UINT32_C(0x5208b9),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5208bc): { /* mov ax, word ptr [di] */ tick(s,UINT32_C(0x5208bc),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5208be): { /* or ax, word ptr [di + 2] */ tick(s,UINT32_C(0x5208be),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5208c1): { /* je 0x5208b5 */ tick(s,UINT32_C(0x5208c1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5208b5))&65535u));return;} }
case UINT32_C(0x5208c3): { /* lcall [di] */ tick(s,UINT32_C(0x5208c3),2); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x8c5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x5208c5): { /* jmp 0x5208b5 */ if(rd(s,UINT32_C(0x5208c5),16)==0x9090){record_tick(s,UINT32_C(0x5208c5));record_tick(s,UINT32_C(0x5208c6));s->ip=UINT32_C(0x5208c7);return;}tick(s,UINT32_C(0x5208c5),2); s->ip=(sb(s,CS)+((UINT32_C(0x5208b5))&65535u));return; }
case UINT32_C(0x5208c7): { /* ret  */ tick(s,UINT32_C(0x5208c7),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5208c8): { /* push bp */ tick(s,UINT32_C(0x5208c8),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5208c9): { /* mov bp, sp */ tick(s,UINT32_C(0x5208c9),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5208cb): { /* mov ax, 0xfc */ tick(s,UINT32_C(0x5208cb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xfc)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5208ce): { /* push ax */ tick(s,UINT32_C(0x5208ce),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5208cf): { /* push cs */ tick(s,UINT32_C(0x5208cf),1); push(s,s->seg[1],16); }
case UINT32_C(0x5208d0): { /* call 0x520b63 */ tick(s,UINT32_C(0x5208d0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520b63))&65535u));push(s,UINT32_C(0x8d3),16);s->ip=target;return; }
case UINT32_C(0x5208d3): { /* cmp word ptr [0x645a], 0 */ tick(s,UINT32_C(0x5208d3),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x645a))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x5208d8): { /* je 0x5208de */ tick(s,UINT32_C(0x5208d8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5208de))&65535u));return;} }
case UINT32_C(0x5208da): { /* lcall [0x6458] */ tick(s,UINT32_C(0x5208da),4); uint32_t a=(sb(s,3)+((UINT32_C(0x6458))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x8de),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x5208de): { /* mov ax, 0xff */ tick(s,UINT32_C(0x5208de),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5208e1): { /* push ax */ tick(s,UINT32_C(0x5208e1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5208e2): { /* push cs */ tick(s,UINT32_C(0x5208e2),1); push(s,s->seg[1],16); }
case UINT32_C(0x5208e3): { /* call 0x520b63 */ tick(s,UINT32_C(0x5208e3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520b63))&65535u));push(s,UINT32_C(0x8e6),16);s->ip=target;return; }
case UINT32_C(0x5208e6): { /* mov sp, bp */ tick(s,UINT32_C(0x5208e6),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5208e8): { /* pop bp */ tick(s,UINT32_C(0x5208e8),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5208e9): { /* retf  */ tick(s,UINT32_C(0x5208e9),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5208ea): { /* pop word ptr [0x645c] */ tick(s,UINT32_C(0x5208ea),4); uint32_t v=pop(s,16);wr(s,(sb(s,3)+((UINT32_C(0x645c))&65535u)),v,16); }
case UINT32_C(0x5208ee): { /* pop word ptr [0x645e] */ tick(s,UINT32_C(0x5208ee),4); uint32_t v=pop(s,16);wr(s,(sb(s,3)+((UINT32_C(0x645e))&65535u)),v,16); }
case UINT32_C(0x5208f2): { /* mov ah, 0x30 */ tick(s,UINT32_C(0x5208f2),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x30)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5208f4): { /* int 0x21 */ tick(s,UINT32_C(0x5208f4),2); interrupt_guest(s,rd(s,UINT32_C(0x5208f5),8));if(s->halted)return; }
case UINT32_C(0x5208f6): { /* mov word ptr [0x6426], ax */ tick(s,UINT32_C(0x5208f6),3); wr(s,(sb(s,3)+((UINT32_C(0x6426))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5208f9): { /* mov dx, 1 */ tick(s,UINT32_C(0x5208f9),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5208fc): { /* cmp al, 2 */ tick(s,UINT32_C(0x5208fc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x5208fe): { /* je 0x520929 */ tick(s,UINT32_C(0x5208fe),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520929))&65535u));return;} }
case UINT32_C(0x520900): { /* mov es, word ptr [0x6424] */ tick(s,UINT32_C(0x520900),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6424))&65535u)),16)); }
case UINT32_C(0x520904): { /* mov es, word ptr es:[0x2c] */ tick(s,UINT32_C(0x520904),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2c))&65535u)),16)); }
case UINT32_C(0x520909): { /* mov word ptr [0x644d], es */ tick(s,UINT32_C(0x520909),4); wr(s,(sb(s,3)+((UINT32_C(0x644d))&65535u)),s->seg[0],16); }
case UINT32_C(0x52090d): { /* xor ax, ax */ tick(s,UINT32_C(0x52090d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52090f): { /* cdq  */ tick(s,UINT32_C(0x52090f),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520910): { /* mov cx, 0x8000 */ tick(s,UINT32_C(0x520910),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x8000)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520913): { /* xor di, di */ tick(s,UINT32_C(0x520913),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520915): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x520915),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x520917): { /* scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x520917),1); stringop(s,4,8,0,3,16); }
case UINT32_C(0x520918): { /* jne 0x520915 */ tick(s,UINT32_C(0x520918),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520915))&65535u));return;} }
case UINT32_C(0x52091a): { /* inc di */ tick(s,UINT32_C(0x52091a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52091b): { /* inc di */ tick(s,UINT32_C(0x52091b),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52091c): { /* mov word ptr [0x644b], di */ tick(s,UINT32_C(0x52091c),4); wr(s,(sb(s,3)+((UINT32_C(0x644b))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520920): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x520920),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520923): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x520923),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x520925): { /* not cx */ tick(s,UINT32_C(0x520925),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((~(((s->r[1] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520927): { /* mov dx, cx */ tick(s,UINT32_C(0x520927),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520929): { /* mov di, 1 */ tick(s,UINT32_C(0x520929),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52092c): { /* mov si, 0x81 */ tick(s,UINT32_C(0x52092c),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x81)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52092f): { /* mov ds, word ptr [0x6424] */ tick(s,UINT32_C(0x52092f),4); s->seg[3]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6424))&65535u)),16)); }
case UINT32_C(0x520933): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x520933),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x520934): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x520934),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x520936): { /* je 0x520933 */ tick(s,UINT32_C(0x520936),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520933))&65535u));return;} }
case UINT32_C(0x520938): { /* cmp al, 9 */ tick(s,UINT32_C(0x520938),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x52093a): { /* je 0x520933 */ tick(s,UINT32_C(0x52093a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520933))&65535u));return;} }
case UINT32_C(0x52093c): { /* cmp al, 0xd */ tick(s,UINT32_C(0x52093c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x52093e): { /* je 0x5209af */ tick(s,UINT32_C(0x52093e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5209af))&65535u));return;} }
case UINT32_C(0x520940): { /* or al, al */ tick(s,UINT32_C(0x520940),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520942): { /* je 0x5209af */ tick(s,UINT32_C(0x520942),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5209af))&65535u));return;} }
case UINT32_C(0x520944): { /* inc di */ tick(s,UINT32_C(0x520944),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520945): { /* dec si */ tick(s,UINT32_C(0x520945),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520946): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x520946),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x520947): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x520947),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x520949): { /* je 0x520933 */ tick(s,UINT32_C(0x520949),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520933))&65535u));return;} }
case UINT32_C(0x52094b): { /* cmp al, 9 */ tick(s,UINT32_C(0x52094b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x52094d): { /* je 0x520933 */ tick(s,UINT32_C(0x52094d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520933))&65535u));return;} }
case UINT32_C(0x52094f): { /* cmp al, 0xd */ tick(s,UINT32_C(0x52094f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x520951): { /* je 0x5209af */ tick(s,UINT32_C(0x520951),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5209af))&65535u));return;} }
case UINT32_C(0x520953): { /* or al, al */ tick(s,UINT32_C(0x520953),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520955): { /* je 0x5209af */ tick(s,UINT32_C(0x520955),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5209af))&65535u));return;} }
case UINT32_C(0x520957): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x520957),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x520959): { /* je 0x52097f */ tick(s,UINT32_C(0x520959),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52097f))&65535u));return;} }
case UINT32_C(0x52095b): { /* cmp al, 0x5c */ tick(s,UINT32_C(0x52095b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x52095d): { /* je 0x520962 */ tick(s,UINT32_C(0x52095d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520962))&65535u));return;} }
case UINT32_C(0x52095f): { /* inc dx */ tick(s,UINT32_C(0x52095f),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520960): { /* jmp 0x520946 */ if(rd(s,UINT32_C(0x520960),16)==0x9090){record_tick(s,UINT32_C(0x520960));record_tick(s,UINT32_C(0x520961));s->ip=UINT32_C(0x520962);return;}tick(s,UINT32_C(0x520960),2); s->ip=(sb(s,CS)+((UINT32_C(0x520946))&65535u));return; }
case UINT32_C(0x520962): { /* xor cx, cx */ tick(s,UINT32_C(0x520962),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520964): { /* inc cx */ tick(s,UINT32_C(0x520964),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520965): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x520965),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x520966): { /* cmp al, 0x5c */ tick(s,UINT32_C(0x520966),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x520968): { /* je 0x520964 */ tick(s,UINT32_C(0x520968),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520964))&65535u));return;} }
case UINT32_C(0x52096a): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x52096a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x52096c): { /* je 0x520972 */ tick(s,UINT32_C(0x52096c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520972))&65535u));return;} }
case UINT32_C(0x52096e): { /* add dx, cx */ tick(s,UINT32_C(0x52096e),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520970): { /* jmp 0x520945 */ if(rd(s,UINT32_C(0x520970),16)==0x9090){record_tick(s,UINT32_C(0x520970));record_tick(s,UINT32_C(0x520971));s->ip=UINT32_C(0x520972);return;}tick(s,UINT32_C(0x520970),2); s->ip=(sb(s,CS)+((UINT32_C(0x520945))&65535u));return; }
case UINT32_C(0x520972): { /* mov ax, cx */ tick(s,UINT32_C(0x520972),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520974): { /* shr cx, 1 */ tick(s,UINT32_C(0x520974),2); uint32_t v=shift(s,1,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520976): { /* adc dx, cx */ tick(s,UINT32_C(0x520976),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520978): { /* test al, 1 */ tick(s,UINT32_C(0x520978),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x52097a): { /* jne 0x520946 */ tick(s,UINT32_C(0x52097a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520946))&65535u));return;} }
case UINT32_C(0x52097c): { /* jmp 0x52097f */ if(rd(s,UINT32_C(0x52097c),16)==0x9090){record_tick(s,UINT32_C(0x52097c));record_tick(s,UINT32_C(0x52097d));s->ip=UINT32_C(0x52097e);return;}tick(s,UINT32_C(0x52097c),2); s->ip=(sb(s,CS)+((UINT32_C(0x52097f))&65535u));return; }
case UINT32_C(0x52097e): { /* dec si */ tick(s,UINT32_C(0x52097e),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52097f): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x52097f),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x520980): { /* cmp al, 0xd */ tick(s,UINT32_C(0x520980),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x520982): { /* je 0x5209af */ tick(s,UINT32_C(0x520982),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5209af))&65535u));return;} }
case UINT32_C(0x520984): { /* or al, al */ tick(s,UINT32_C(0x520984),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520986): { /* je 0x5209af */ tick(s,UINT32_C(0x520986),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5209af))&65535u));return;} }
case UINT32_C(0x520988): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x520988),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x52098a): { /* je 0x520946 */ tick(s,UINT32_C(0x52098a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520946))&65535u));return;} }
case UINT32_C(0x52098c): { /* cmp al, 0x5c */ tick(s,UINT32_C(0x52098c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x52098e): { /* je 0x520993 */ tick(s,UINT32_C(0x52098e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520993))&65535u));return;} }
case UINT32_C(0x520990): { /* inc dx */ tick(s,UINT32_C(0x520990),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520991): { /* jmp 0x52097f */ if(rd(s,UINT32_C(0x520991),16)==0x9090){record_tick(s,UINT32_C(0x520991));record_tick(s,UINT32_C(0x520992));s->ip=UINT32_C(0x520993);return;}tick(s,UINT32_C(0x520991),2); s->ip=(sb(s,CS)+((UINT32_C(0x52097f))&65535u));return; }
case UINT32_C(0x520993): { /* xor cx, cx */ tick(s,UINT32_C(0x520993),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520995): { /* inc cx */ tick(s,UINT32_C(0x520995),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520996): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x520996),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x520997): { /* cmp al, 0x5c */ tick(s,UINT32_C(0x520997),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x520999): { /* je 0x520995 */ tick(s,UINT32_C(0x520999),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520995))&65535u));return;} }
case UINT32_C(0x52099b): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x52099b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x52099d): { /* je 0x5209a3 */ tick(s,UINT32_C(0x52099d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5209a3))&65535u));return;} }
case UINT32_C(0x52099f): { /* add dx, cx */ tick(s,UINT32_C(0x52099f),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5209a1): { /* jmp 0x52097e */ if(rd(s,UINT32_C(0x5209a1),16)==0x9090){record_tick(s,UINT32_C(0x5209a1));record_tick(s,UINT32_C(0x5209a2));s->ip=UINT32_C(0x5209a3);return;}tick(s,UINT32_C(0x5209a1),2); s->ip=(sb(s,CS)+((UINT32_C(0x52097e))&65535u));return; }
case UINT32_C(0x5209a3): { /* mov ax, cx */ tick(s,UINT32_C(0x5209a3),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5209a5): { /* shr cx, 1 */ tick(s,UINT32_C(0x5209a5),2); uint32_t v=shift(s,1,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5209a7): { /* adc dx, cx */ tick(s,UINT32_C(0x5209a7),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5209a9): { /* test al, 1 */ tick(s,UINT32_C(0x5209a9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x5209ab): { /* jne 0x52097f */ tick(s,UINT32_C(0x5209ab),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52097f))&65535u));return;} }
case UINT32_C(0x5209ad): { /* jmp 0x520946 */ if(rd(s,UINT32_C(0x5209ad),16)==0x9090){record_tick(s,UINT32_C(0x5209ad));record_tick(s,UINT32_C(0x5209ae));s->ip=UINT32_C(0x5209af);return;}tick(s,UINT32_C(0x5209ad),2); s->ip=(sb(s,CS)+((UINT32_C(0x520946))&65535u));return; }
case UINT32_C(0x5209af): { /* push ss */ tick(s,UINT32_C(0x5209af),1); push(s,s->seg[2],16); }
case UINT32_C(0x5209b0): { /* pop ds */ tick(s,UINT32_C(0x5209b0),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5209b1): { /* mov word ptr [0x6441], di */ tick(s,UINT32_C(0x5209b1),4); wr(s,(sb(s,3)+((UINT32_C(0x6441))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5209b5): { /* add dx, di */ tick(s,UINT32_C(0x5209b5),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5209b7): { /* inc di */ tick(s,UINT32_C(0x5209b7),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5209b8): { /* shl di, 1 */ tick(s,UINT32_C(0x5209b8),2); uint32_t v=shift(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5209ba): { /* shl di, 1 */ tick(s,UINT32_C(0x5209ba),2); uint32_t v=shift(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5209bc): { /* add dx, di */ tick(s,UINT32_C(0x5209bc),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5209be): { /* inc dx */ tick(s,UINT32_C(0x5209be),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5209bf): { /* and dl, 0xfe */ tick(s,UINT32_C(0x5209bf),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5209c2): { /* sub sp, dx */ tick(s,UINT32_C(0x5209c2),2); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5209c4): { /* mov ax, sp */ tick(s,UINT32_C(0x5209c4),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5209c6): { /* mov word ptr [0x6443], ax */ tick(s,UINT32_C(0x5209c6),3); wr(s,(sb(s,3)+((UINT32_C(0x6443))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5209c9): { /* mov word ptr [0x6445], ss */ tick(s,UINT32_C(0x5209c9),4); wr(s,(sb(s,3)+((UINT32_C(0x6445))&65535u)),s->seg[2],16); }
case UINT32_C(0x5209cd): { /* mov bx, ax */ tick(s,UINT32_C(0x5209cd),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5209cf): { /* add di, bx */ tick(s,UINT32_C(0x5209cf),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5209d1): { /* push ss */ tick(s,UINT32_C(0x5209d1),1); push(s,s->seg[2],16); }
case UINT32_C(0x5209d2): { /* pop es */ tick(s,UINT32_C(0x5209d2),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x5209d3): { /* mov word ptr ss:[bx], di */ tick(s,UINT32_C(0x5209d3),3); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5209d6): { /* mov word ptr ss:[bx + 2], ss */ tick(s,UINT32_C(0x5209d6),4); wr(s,(sb(s,2)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
case UINT32_C(0x5209da): { /* add bx, 4 */ tick(s,UINT32_C(0x5209da),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5209dd): { /* lds si, ptr [0x644b] */ tick(s,UINT32_C(0x5209dd),4); uint32_t a=(sb(s,3)+((UINT32_C(0x644b))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x5209e1): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x5209e1),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x5209e2): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x5209e2),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x5209e3): { /* or al, al */ tick(s,UINT32_C(0x5209e3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5209e5): { /* jne 0x5209e1 */ tick(s,UINT32_C(0x5209e5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5209e1))&65535u));return;} }
case UINT32_C(0x5209e7): { /* mov ds, word ptr ss:[0x6424] */ tick(s,UINT32_C(0x5209e7),5); s->seg[3]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x6424))&65535u)),16)); }
case UINT32_C(0x5209ec): { /* mov si, 0x81 */ tick(s,UINT32_C(0x5209ec),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x81)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5209ef): { /* jmp 0x5209f4 */ if(rd(s,UINT32_C(0x5209ef),16)==0x9090){record_tick(s,UINT32_C(0x5209ef));record_tick(s,UINT32_C(0x5209f0));s->ip=UINT32_C(0x5209f1);return;}tick(s,UINT32_C(0x5209ef),2); s->ip=(sb(s,CS)+((UINT32_C(0x5209f4))&65535u));return; }
case UINT32_C(0x5209f1): { /* xor ax, ax */ tick(s,UINT32_C(0x5209f1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5209f3): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x5209f3),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x5209f4): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x5209f4),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x5209f5): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x5209f5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x5209f7): { /* je 0x5209f4 */ tick(s,UINT32_C(0x5209f7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5209f4))&65535u));return;} }
case UINT32_C(0x5209f9): { /* cmp al, 9 */ tick(s,UINT32_C(0x5209f9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x5209fb): { /* je 0x5209f4 */ tick(s,UINT32_C(0x5209fb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5209f4))&65535u));return;} }
case UINT32_C(0x5209fd): { /* cmp al, 0xd */ tick(s,UINT32_C(0x5209fd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x5209ff): { /* jne 0x520a04 */ tick(s,UINT32_C(0x5209ff),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520a04))&65535u));return;} }
case UINT32_C(0x520a01): { /* jmp 0x520a88 */ tick(s,UINT32_C(0x520a01),3); s->ip=(sb(s,CS)+((UINT32_C(0x520a88))&65535u));return; }
case UINT32_C(0x520a04): { /* or al, al */ tick(s,UINT32_C(0x520a04),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520a06): { /* jne 0x520a0b */ tick(s,UINT32_C(0x520a06),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520a0b))&65535u));return;} }
case UINT32_C(0x520a08): { /* jmp 0x520a88 */ if(rd(s,UINT32_C(0x520a08),16)==0x9090){record_tick(s,UINT32_C(0x520a08));record_tick(s,UINT32_C(0x520a09));s->ip=UINT32_C(0x520a0a);return;}tick(s,UINT32_C(0x520a08),2); s->ip=(sb(s,CS)+((UINT32_C(0x520a88))&65535u));return; }
case UINT32_C(0x520a0a): { /* nop  */ tick(s,UINT32_C(0x520a0a),1);  }
case UINT32_C(0x520a0b): { /* mov word ptr ss:[bx], di */ tick(s,UINT32_C(0x520a0b),3); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520a0e): { /* mov word ptr ss:[bx + 2], ss */ tick(s,UINT32_C(0x520a0e),4); wr(s,(sb(s,2)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
case UINT32_C(0x520a12): { /* add bx, 4 */ tick(s,UINT32_C(0x520a12),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520a15): { /* dec si */ tick(s,UINT32_C(0x520a15),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520a16): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x520a16),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x520a17): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x520a17),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x520a19): { /* je 0x5209f1 */ tick(s,UINT32_C(0x520a19),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5209f1))&65535u));return;} }
case UINT32_C(0x520a1b): { /* cmp al, 9 */ tick(s,UINT32_C(0x520a1b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x520a1d): { /* je 0x5209f1 */ tick(s,UINT32_C(0x520a1d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5209f1))&65535u));return;} }
case UINT32_C(0x520a1f): { /* cmp al, 0xd */ tick(s,UINT32_C(0x520a1f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x520a21): { /* je 0x520a85 */ tick(s,UINT32_C(0x520a21),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520a85))&65535u));return;} }
case UINT32_C(0x520a23): { /* or al, al */ tick(s,UINT32_C(0x520a23),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520a25): { /* je 0x520a85 */ tick(s,UINT32_C(0x520a25),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520a85))&65535u));return;} }
case UINT32_C(0x520a27): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x520a27),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x520a29): { /* je 0x520a52 */ tick(s,UINT32_C(0x520a29),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520a52))&65535u));return;} }
case UINT32_C(0x520a2b): { /* cmp al, 0x5c */ tick(s,UINT32_C(0x520a2b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x520a2d): { /* je 0x520a32 */ tick(s,UINT32_C(0x520a2d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520a32))&65535u));return;} }
case UINT32_C(0x520a2f): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x520a2f),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x520a30): { /* jmp 0x520a16 */ if(rd(s,UINT32_C(0x520a30),16)==0x9090){record_tick(s,UINT32_C(0x520a30));record_tick(s,UINT32_C(0x520a31));s->ip=UINT32_C(0x520a32);return;}tick(s,UINT32_C(0x520a30),2); s->ip=(sb(s,CS)+((UINT32_C(0x520a16))&65535u));return; }
case UINT32_C(0x520a32): { /* xor cx, cx */ tick(s,UINT32_C(0x520a32),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520a34): { /* inc cx */ tick(s,UINT32_C(0x520a34),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520a35): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x520a35),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x520a36): { /* cmp al, 0x5c */ tick(s,UINT32_C(0x520a36),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x520a38): { /* je 0x520a34 */ tick(s,UINT32_C(0x520a38),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520a34))&65535u));return;} }
case UINT32_C(0x520a3a): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x520a3a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x520a3c): { /* je 0x520a44 */ tick(s,UINT32_C(0x520a3c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520a44))&65535u));return;} }
case UINT32_C(0x520a3e): { /* mov al, 0x5c */ tick(s,UINT32_C(0x520a3e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x5c)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520a40): { /* rep stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x520a40),2); stringop(s,1,8,1,3,16); }
case UINT32_C(0x520a42): { /* jmp 0x520a15 */ if(rd(s,UINT32_C(0x520a42),16)==0x9090){record_tick(s,UINT32_C(0x520a42));record_tick(s,UINT32_C(0x520a43));s->ip=UINT32_C(0x520a44);return;}tick(s,UINT32_C(0x520a42),2); s->ip=(sb(s,CS)+((UINT32_C(0x520a15))&65535u));return; }
case UINT32_C(0x520a44): { /* mov al, 0x5c */ tick(s,UINT32_C(0x520a44),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x5c)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520a46): { /* shr cx, 1 */ tick(s,UINT32_C(0x520a46),2); uint32_t v=shift(s,1,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520a48): { /* rep stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x520a48),2); stringop(s,1,8,1,3,16); }
case UINT32_C(0x520a4a): { /* jae 0x520a52 */ tick(s,UINT32_C(0x520a4a),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x520a52))&65535u));return;} }
case UINT32_C(0x520a4c): { /* mov al, 0x22 */ tick(s,UINT32_C(0x520a4c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x22)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520a4e): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x520a4e),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x520a4f): { /* jmp 0x520a16 */ if(rd(s,UINT32_C(0x520a4f),16)==0x9090){record_tick(s,UINT32_C(0x520a4f));record_tick(s,UINT32_C(0x520a50));s->ip=UINT32_C(0x520a51);return;}tick(s,UINT32_C(0x520a4f),2); s->ip=(sb(s,CS)+((UINT32_C(0x520a16))&65535u));return; }
case UINT32_C(0x520a51): { /* dec si */ tick(s,UINT32_C(0x520a51),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520a52): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x520a52),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x520a53): { /* cmp al, 0xd */ tick(s,UINT32_C(0x520a53),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x520a55): { /* je 0x520a85 */ tick(s,UINT32_C(0x520a55),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520a85))&65535u));return;} }
case UINT32_C(0x520a57): { /* or al, al */ tick(s,UINT32_C(0x520a57),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520a59): { /* je 0x520a85 */ tick(s,UINT32_C(0x520a59),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520a85))&65535u));return;} }
case UINT32_C(0x520a5b): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x520a5b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x520a5d): { /* je 0x520a16 */ tick(s,UINT32_C(0x520a5d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520a16))&65535u));return;} }
case UINT32_C(0x520a5f): { /* cmp al, 0x5c */ tick(s,UINT32_C(0x520a5f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x520a61): { /* je 0x520a66 */ tick(s,UINT32_C(0x520a61),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520a66))&65535u));return;} }
case UINT32_C(0x520a63): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x520a63),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x520a64): { /* jmp 0x520a52 */ if(rd(s,UINT32_C(0x520a64),16)==0x9090){record_tick(s,UINT32_C(0x520a64));record_tick(s,UINT32_C(0x520a65));s->ip=UINT32_C(0x520a66);return;}tick(s,UINT32_C(0x520a64),2); s->ip=(sb(s,CS)+((UINT32_C(0x520a52))&65535u));return; }
case UINT32_C(0x520a66): { /* xor cx, cx */ tick(s,UINT32_C(0x520a66),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520a68): { /* inc cx */ tick(s,UINT32_C(0x520a68),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520a69): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x520a69),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x520a6a): { /* cmp al, 0x5c */ tick(s,UINT32_C(0x520a6a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x520a6c): { /* je 0x520a68 */ tick(s,UINT32_C(0x520a6c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520a68))&65535u));return;} }
case UINT32_C(0x520a6e): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x520a6e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x520a70): { /* je 0x520a78 */ tick(s,UINT32_C(0x520a70),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520a78))&65535u));return;} }
case UINT32_C(0x520a72): { /* mov al, 0x5c */ tick(s,UINT32_C(0x520a72),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x5c)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520a74): { /* rep stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x520a74),2); stringop(s,1,8,1,3,16); }
case UINT32_C(0x520a76): { /* jmp 0x520a51 */ if(rd(s,UINT32_C(0x520a76),16)==0x9090){record_tick(s,UINT32_C(0x520a76));record_tick(s,UINT32_C(0x520a77));s->ip=UINT32_C(0x520a78);return;}tick(s,UINT32_C(0x520a76),2); s->ip=(sb(s,CS)+((UINT32_C(0x520a51))&65535u));return; }
case UINT32_C(0x520a78): { /* mov al, 0x5c */ tick(s,UINT32_C(0x520a78),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x5c)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520a7a): { /* shr cx, 1 */ tick(s,UINT32_C(0x520a7a),2); uint32_t v=shift(s,1,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520a7c): { /* rep stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x520a7c),2); stringop(s,1,8,1,3,16); }
case UINT32_C(0x520a7e): { /* jae 0x520a16 */ tick(s,UINT32_C(0x520a7e),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x520a16))&65535u));return;} }
case UINT32_C(0x520a80): { /* mov al, 0x22 */ tick(s,UINT32_C(0x520a80),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x22)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520a82): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x520a82),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x520a83): { /* jmp 0x520a52 */ if(rd(s,UINT32_C(0x520a83),16)==0x9090){record_tick(s,UINT32_C(0x520a83));record_tick(s,UINT32_C(0x520a84));s->ip=UINT32_C(0x520a85);return;}tick(s,UINT32_C(0x520a83),2); s->ip=(sb(s,CS)+((UINT32_C(0x520a52))&65535u));return; }
case UINT32_C(0x520a85): { /* xor ax, ax */ tick(s,UINT32_C(0x520a85),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520a87): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x520a87),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x520a88): { /* push ss */ tick(s,UINT32_C(0x520a88),1); push(s,s->seg[2],16); }
case UINT32_C(0x520a89): { /* pop ds */ tick(s,UINT32_C(0x520a89),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x520a8a): { /* mov word ptr [bx], 0 */ tick(s,UINT32_C(0x520a8a),4); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x520a8e): { /* mov word ptr [bx + 2], 0 */ tick(s,UINT32_C(0x520a8e),5); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x520a93): { /* ljmp [0x645c] */ tick(s,UINT32_C(0x520a93),4); uint32_t a=(sb(s,3)+((UINT32_C(0x645c))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x520a97): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x520a97),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x520a9a);return;
case UINT32_C(0x520a98): { /* push bp */ tick(s,UINT32_C(0x520a98),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520a99): { /* mov bp, sp */ tick(s,UINT32_C(0x520a99),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x520a9b);return;
case UINT32_C(0x520a9a): { /* in al, dx */ tick(s,UINT32_C(0x520a9a),1); fail(s,"unsupported in"); }
case UINT32_C(0x520a9b): { /* sub sp, 4 */ tick(s,UINT32_C(0x520a9b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520a9e): { /* push ds */ tick(s,UINT32_C(0x520a9e),1); push(s,s->seg[3],16); }
case UINT32_C(0x520a9f): { /* mov es, word ptr [0x6424] */ tick(s,UINT32_C(0x520a9f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6424))&65535u)),16)); }
case UINT32_C(0x520aa3): { /* mov bx, word ptr es:[0x2c] */ tick(s,UINT32_C(0x520aa3),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520aa8): { /* mov es, bx */ tick(s,UINT32_C(0x520aa8),2); s->seg[0]=(uint16_t)(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x520aaa): { /* mov word ptr [bp - 2], es */ tick(s,UINT32_C(0x520aaa),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x520aad): { /* xor ax, ax */ tick(s,UINT32_C(0x520aad),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520aaf): { /* xor si, si */ tick(s,UINT32_C(0x520aaf),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ab1): { /* xor di, di */ tick(s,UINT32_C(0x520ab1),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ab3): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x520ab3),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ab6): { /* or bx, bx */ tick(s,UINT32_C(0x520ab6),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ab8): { /* je 0x520ac8 */ tick(s,UINT32_C(0x520ab8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520ac8))&65535u));return;} }
case UINT32_C(0x520aba): { /* cmp byte ptr es:[0], 0 */ tick(s,UINT32_C(0x520aba),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x520ac0): { /* je 0x520ac8 */ tick(s,UINT32_C(0x520ac0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520ac8))&65535u));return;} }
case UINT32_C(0x520ac2): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x520ac2),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x520ac4): { /* inc si */ tick(s,UINT32_C(0x520ac4),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ac5): { /* scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x520ac5),1); stringop(s,4,8,0,3,16); }
case UINT32_C(0x520ac6): { /* jne 0x520ac2 */ tick(s,UINT32_C(0x520ac6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520ac2))&65535u));return;} }
case UINT32_C(0x520ac8): { /* mov ax, di */ tick(s,UINT32_C(0x520ac8),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520aca): { /* inc ax */ tick(s,UINT32_C(0x520aca),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520acb): { /* and al, 0xfe */ tick(s,UINT32_C(0x520acb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520acd): { /* inc si */ tick(s,UINT32_C(0x520acd),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ace): { /* mov di, si */ tick(s,UINT32_C(0x520ace),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ad0): { /* shl si, 1 */ tick(s,UINT32_C(0x520ad0),2); uint32_t v=shift(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ad2): { /* shl si, 1 */ tick(s,UINT32_C(0x520ad2),2); uint32_t v=shift(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ad4): { /* mov cx, 9 */ tick(s,UINT32_C(0x520ad4),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x9)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ad7): { /* call 0x522428 */ tick(s,UINT32_C(0x520ad7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522428))&65535u));push(s,UINT32_C(0xada),16);s->ip=target;return; }
case UINT32_C(0x520ada): { /* push dx */ tick(s,UINT32_C(0x520ada),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520adb): { /* push ax */ tick(s,UINT32_C(0x520adb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520adc): { /* mov ax, si */ tick(s,UINT32_C(0x520adc),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ade): { /* call 0x522428 */ tick(s,UINT32_C(0x520ade),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522428))&65535u));push(s,UINT32_C(0xae1),16);s->ip=target;return; }
case UINT32_C(0x520ae1): { /* mov word ptr [0x6447], ax */ tick(s,UINT32_C(0x520ae1),3); wr(s,(sb(s,3)+((UINT32_C(0x6447))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520ae4): { /* mov word ptr [0x6449], dx */ tick(s,UINT32_C(0x520ae4),4); wr(s,(sb(s,3)+((UINT32_C(0x6449))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520ae8): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x520ae8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520aeb): { /* push es */ tick(s,UINT32_C(0x520aeb),1); push(s,s->seg[0],16); }
case UINT32_C(0x520aec): { /* pop ds */ tick(s,UINT32_C(0x520aec),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x520aed): { /* mov cx, di */ tick(s,UINT32_C(0x520aed),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520aef): { /* mov bx, ax */ tick(s,UINT32_C(0x520aef),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520af1): { /* xor si, si */ tick(s,UINT32_C(0x520af1),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520af3): { /* pop di */ tick(s,UINT32_C(0x520af3),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520af4): { /* pop es */ tick(s,UINT32_C(0x520af4),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x520af5): { /* dec cx */ tick(s,UINT32_C(0x520af5),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520af6): { /* jcxz 0x520b2b */ tick(s,UINT32_C(0x520af6),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x520b2b))&65535u));return;} }
case UINT32_C(0x520af8): { /* mov ax, word ptr [si] */ tick(s,UINT32_C(0x520af8),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520afa): { /* cmp ax, word ptr ss:[0x6402] */ tick(s,UINT32_C(0x520afa),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6402))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x520aff): { /* jne 0x520b15 */ tick(s,UINT32_C(0x520aff),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520b15))&65535u));return;} }
case UINT32_C(0x520b01): { /* push cx */ tick(s,UINT32_C(0x520b01),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520b02): { /* push si */ tick(s,UINT32_C(0x520b02),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520b03): { /* push di */ tick(s,UINT32_C(0x520b03),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520b04): { /* push es */ tick(s,UINT32_C(0x520b04),1); push(s,s->seg[0],16); }
case UINT32_C(0x520b05): { /* push ss */ tick(s,UINT32_C(0x520b05),1); push(s,s->seg[2],16); }
case UINT32_C(0x520b06): { /* pop es */ tick(s,UINT32_C(0x520b06),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x520b07): { /* mov di, 0x6402 */ tick(s,UINT32_C(0x520b07),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6402)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b0a): { /* mov cx, 6 */ tick(s,UINT32_C(0x520b0a),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b0d): { /* repe cmpsw word ptr [si], word ptr es:[di] */ tick(s,UINT32_C(0x520b0d),2); stringop(s,3,16,1,3,16); }
case UINT32_C(0x520b0f): { /* pop es */ tick(s,UINT32_C(0x520b0f),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x520b10): { /* pop di */ tick(s,UINT32_C(0x520b10),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b11): { /* pop si */ tick(s,UINT32_C(0x520b11),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b12): { /* pop cx */ tick(s,UINT32_C(0x520b12),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b13): { /* je 0x520b20 */ tick(s,UINT32_C(0x520b13),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520b20))&65535u));return;} }
case UINT32_C(0x520b15): { /* mov ds, word ptr [bp - 4] */ tick(s,UINT32_C(0x520b15),3); s->seg[3]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x520b18): { /* mov word ptr [bx], di */ tick(s,UINT32_C(0x520b18),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520b1a): { /* mov word ptr [bx + 2], es */ tick(s,UINT32_C(0x520b1a),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x520b1d): { /* add bx, 4 */ tick(s,UINT32_C(0x520b1d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b20): { /* mov ds, word ptr [bp - 2] */ tick(s,UINT32_C(0x520b20),3); s->seg[3]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x520b23): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x520b23),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x520b24): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x520b24),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x520b25): { /* or al, al */ tick(s,UINT32_C(0x520b25),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520b27): { /* jne 0x520b23 */ tick(s,UINT32_C(0x520b27),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520b23))&65535u));return;} }
case UINT32_C(0x520b29): { /* loop 0x520af8 */ tick(s,UINT32_C(0x520b29),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(1)){s->ip=(sb(s,CS)+((UINT32_C(0x520af8))&65535u));return;} }
case UINT32_C(0x520b2b): { /* mov ds, word ptr [bp - 4] */ tick(s,UINT32_C(0x520b2b),3); s->seg[3]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x520b2e): { /* mov word ptr [bx], cx */ tick(s,UINT32_C(0x520b2e),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520b30): { /* mov word ptr [bx + 2], cx */ tick(s,UINT32_C(0x520b30),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520b33): { /* pop ds */ tick(s,UINT32_C(0x520b33),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x520b34): { /* mov sp, bp */ tick(s,UINT32_C(0x520b34),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b36): { /* pop bp */ tick(s,UINT32_C(0x520b36),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b37): { /* retf  */ tick(s,UINT32_C(0x520b37),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x520b38): { /* push bp */ tick(s,UINT32_C(0x520b38),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520b39): { /* mov bp, sp */ tick(s,UINT32_C(0x520b39),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b3b): { /* push si */ tick(s,UINT32_C(0x520b3b),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520b3c): { /* push di */ tick(s,UINT32_C(0x520b3c),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520b3d): { /* push ds */ tick(s,UINT32_C(0x520b3d),1); push(s,s->seg[3],16); }
case UINT32_C(0x520b3e): { /* pop es */ tick(s,UINT32_C(0x520b3e),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x520b3f): { /* mov dx, word ptr [bp + 6] */ tick(s,UINT32_C(0x520b3f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b42): { /* mov si, 0x70c0 */ tick(s,UINT32_C(0x520b42),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x70c0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b45): { /* lodsw ax, word ptr [si] */ tick(s,UINT32_C(0x520b45),1); stringop(s,2,16,0,3,16); }
case UINT32_C(0x520b46): { /* cmp ax, dx */ tick(s,UINT32_C(0x520b46),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x520b48): { /* je 0x520b5a */ tick(s,UINT32_C(0x520b48),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520b5a))&65535u));return;} }
case UINT32_C(0x520b4a): { /* inc ax */ tick(s,UINT32_C(0x520b4a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b4b): { /* xchg si, ax */ tick(s,UINT32_C(0x520b4b),1); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b4c): { /* je 0x520b5a */ tick(s,UINT32_C(0x520b4c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520b5a))&65535u));return;} }
case UINT32_C(0x520b4e): { /* xchg di, ax */ tick(s,UINT32_C(0x520b4e),1); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b4f): { /* xor ax, ax */ tick(s,UINT32_C(0x520b4f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b51): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x520b51),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b54): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x520b54),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x520b56): { /* mov si, di */ tick(s,UINT32_C(0x520b56),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b58): { /* jmp 0x520b45 */ if(rd(s,UINT32_C(0x520b58),16)==0x9090){record_tick(s,UINT32_C(0x520b58));record_tick(s,UINT32_C(0x520b59));s->ip=UINT32_C(0x520b5a);return;}tick(s,UINT32_C(0x520b58),2); s->ip=(sb(s,CS)+((UINT32_C(0x520b45))&65535u));return; }
case UINT32_C(0x520b5a): { /* xchg si, ax */ tick(s,UINT32_C(0x520b5a),1); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b5b): { /* pop di */ tick(s,UINT32_C(0x520b5b),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b5c): { /* pop si */ tick(s,UINT32_C(0x520b5c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b5d): { /* mov sp, bp */ tick(s,UINT32_C(0x520b5d),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b5f): { /* pop bp */ tick(s,UINT32_C(0x520b5f),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b60): { /* retf 2 */ tick(s,UINT32_C(0x520b60),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x520b63): { /* push bp */ tick(s,UINT32_C(0x520b63),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520b64): { /* mov bp, sp */ tick(s,UINT32_C(0x520b64),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b66): { /* push di */ tick(s,UINT32_C(0x520b66),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520b67): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x520b67),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x520b6a): { /* push cs */ tick(s,UINT32_C(0x520b6a),1); push(s,s->seg[1],16); }
case UINT32_C(0x520b6b): { /* call 0x520b38 */ tick(s,UINT32_C(0x520b6b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520b38))&65535u));push(s,UINT32_C(0xb6e),16);s->ip=target;return; }
case UINT32_C(0x520b6e): { /* or ax, ax */ tick(s,UINT32_C(0x520b6e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b70): { /* je 0x520b92 */ tick(s,UINT32_C(0x520b70),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520b92))&65535u));return;} }
case UINT32_C(0x520b72): { /* xchg dx, ax */ tick(s,UINT32_C(0x520b72),1); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b73): { /* mov di, dx */ tick(s,UINT32_C(0x520b73),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b75): { /* xor ax, ax */ tick(s,UINT32_C(0x520b75),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b77): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x520b77),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b7a): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x520b7a),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x520b7c): { /* not cx */ tick(s,UINT32_C(0x520b7c),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((~(((s->r[1] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b7e): { /* dec cx */ tick(s,UINT32_C(0x520b7e),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b7f): { /* mov bx, 2 */ tick(s,UINT32_C(0x520b7f),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b82): { /* cmp word ptr [0x6ace], 0xd6d6 */ tick(s,UINT32_C(0x520b82),6); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6ace))&65535u)),16),b=UINT32_C(0xd6d6),v=alu(s,2,a,b,16); }
case UINT32_C(0x520b88): { /* jne 0x520b8e */ tick(s,UINT32_C(0x520b88),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520b8e))&65535u));return;} }
case UINT32_C(0x520b8a): { /* call word ptr [0x6ad0] */ tick(s,UINT32_C(0x520b8a),4); uint32_t target=(sb(s,CS)+((rd(s,(sb(s,3)+((UINT32_C(0x6ad0))&65535u)),16))&65535u));push(s,UINT32_C(0xb8e),16);s->ip=target;return; }
case UINT32_C(0x520b8e): { /* mov ah, 0x40 */ tick(s,UINT32_C(0x520b8e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x40)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x520b90): { /* int 0x21 */ tick(s,UINT32_C(0x520b90),2); interrupt_guest(s,rd(s,UINT32_C(0x520b91),8));if(s->halted)return; }
case UINT32_C(0x520b92): { /* pop di */ tick(s,UINT32_C(0x520b92),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b93): { /* mov sp, bp */ tick(s,UINT32_C(0x520b93),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b95): { /* pop bp */ tick(s,UINT32_C(0x520b95),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b96): { /* retf 2 */ tick(s,UINT32_C(0x520b96),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x520b99): { /* add byte ptr [bp + si + 0x15], dh */ tick(s,UINT32_C(0x520b99),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x15) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x15) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x520b9c);return;
case UINT32_C(0x520b9a): { /* jb 0x520bb1 */ tick(s,UINT32_C(0x520b9a),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x520bb1))&65535u));return;} }
case UINT32_C(0x520b9c): { /* xor ax, ax */ tick(s,UINT32_C(0x520b9c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b9e): { /* mov sp, bp */ tick(s,UINT32_C(0x520b9e),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ba0): { /* pop bp */ tick(s,UINT32_C(0x520ba0),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ba1): { /* retf  */ tick(s,UINT32_C(0x520ba1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x520ba2): { /* jae 0x520b9c */ tick(s,UINT32_C(0x520ba2),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x520b9c))&65535u));return;} }
case UINT32_C(0x520ba4): { /* push ax */ tick(s,UINT32_C(0x520ba4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520ba5): { /* call 0x520bc2 */ tick(s,UINT32_C(0x520ba5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520bc2))&65535u));push(s,UINT32_C(0xba8),16);s->ip=target;return; }
case UINT32_C(0x520ba8): { /* pop ax */ tick(s,UINT32_C(0x520ba8),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ba9): { /* xor ah, ah */ tick(s,UINT32_C(0x520ba9),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x520bab): { /* mov sp, bp */ tick(s,UINT32_C(0x520bab),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520bad): { /* pop bp */ tick(s,UINT32_C(0x520bad),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520bae): { /* retf  */ tick(s,UINT32_C(0x520bae),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x520baf): { /* jae 0x520bb8 */ tick(s,UINT32_C(0x520baf),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x520bb8))&65535u));return;} }
case UINT32_C(0x520bb1): { /* call 0x520bc2 */ tick(s,UINT32_C(0x520bb1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520bc2))&65535u));push(s,UINT32_C(0xbb4),16);s->ip=target;return; }
case UINT32_C(0x520bb4): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x520bb4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520bb7): { /* cdq  */ tick(s,UINT32_C(0x520bb7),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520bb8): { /* mov sp, bp */ tick(s,UINT32_C(0x520bb8),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520bba): { /* pop bp */ tick(s,UINT32_C(0x520bba),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520bbb): { /* retf  */ tick(s,UINT32_C(0x520bbb),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x520bbc): { /* xor ah, ah */ tick(s,UINT32_C(0x520bbc),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x520bbe): { /* call 0x520bc2 */ tick(s,UINT32_C(0x520bbe),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520bc2))&65535u));push(s,UINT32_C(0xbc1),16);s->ip=target;return; }
case UINT32_C(0x520bc1): { /* retf  */ tick(s,UINT32_C(0x520bc1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x520bc2): { /* mov byte ptr [0x6429], al */ tick(s,UINT32_C(0x520bc2),3); wr(s,(sb(s,3)+((UINT32_C(0x6429))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x520bc5): { /* or ah, ah */ tick(s,UINT32_C(0x520bc5),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x520bc7): { /* jne 0x520beb */ tick(s,UINT32_C(0x520bc7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520beb))&65535u));return;} }
case UINT32_C(0x520bc9): { /* cmp byte ptr [0x6426], 3 */ tick(s,UINT32_C(0x520bc9),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6426))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x520bce): { /* jb 0x520bdc */ tick(s,UINT32_C(0x520bce),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x520bdc))&65535u));return;} }
case UINT32_C(0x520bd0): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x520bd0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x520bd2): { /* jae 0x520be0 */ tick(s,UINT32_C(0x520bd2),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x520be0))&65535u));return;} }
case UINT32_C(0x520bd4): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x520bd4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x520bd6): { /* jb 0x520bdc */ tick(s,UINT32_C(0x520bd6),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x520bdc))&65535u));return;} }
case UINT32_C(0x520bd8): { /* mov al, 5 */ tick(s,UINT32_C(0x520bd8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x5)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520bda): { /* jmp 0x520be2 */ if(rd(s,UINT32_C(0x520bda),16)==0x9090){record_tick(s,UINT32_C(0x520bda));record_tick(s,UINT32_C(0x520bdb));s->ip=UINT32_C(0x520bdc);return;}tick(s,UINT32_C(0x520bda),2); s->ip=(sb(s,CS)+((UINT32_C(0x520be2))&65535u));return; }
case UINT32_C(0x520bdc): { /* cmp al, 0x13 */ tick(s,UINT32_C(0x520bdc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x520bde): { /* jbe 0x520be2 */ tick(s,UINT32_C(0x520bde),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x520be2))&65535u));return;} }
case UINT32_C(0x520be0): { /* mov al, 0x13 */ tick(s,UINT32_C(0x520be0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x13)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520be2): { /* mov bx, 0x6460 */ tick(s,UINT32_C(0x520be2),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6460)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520be5): { /* xlatb  */ tick(s,UINT32_C(0x520be5),1); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,sb(s,DS)+((s->r[EBX]+(s->r[EAX]&255))&65535u),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520be6): { /* cwde  */ tick(s,UINT32_C(0x520be6),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520be7): { /* mov word ptr [0x641e], ax */ tick(s,UINT32_C(0x520be7),3); wr(s,(sb(s,3)+((UINT32_C(0x641e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520bea): { /* ret  */ tick(s,UINT32_C(0x520bea),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x520beb): { /* mov al, ah */ tick(s,UINT32_C(0x520beb),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520bed): { /* jmp 0x520be6 */ if(rd(s,UINT32_C(0x520bed),16)==0x9090){record_tick(s,UINT32_C(0x520bed));record_tick(s,UINT32_C(0x520bee));s->ip=UINT32_C(0x520bef);return;}tick(s,UINT32_C(0x520bed),2); s->ip=(sb(s,CS)+((UINT32_C(0x520be6))&65535u));return; }
case UINT32_C(0x520bef): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x520bef),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x520bf2);return;
case UINT32_C(0x520bf0): { /* push bp */ tick(s,UINT32_C(0x520bf0),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520bf1): { /* mov bp, sp */ tick(s,UINT32_C(0x520bf1),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x520bf3);return;
case UINT32_C(0x520bf2): { /* in al, dx */ tick(s,UINT32_C(0x520bf2),1); fail(s,"unsupported in"); }
case UINT32_C(0x520bf3): { /* sub sp, 0x10 */ tick(s,UINT32_C(0x520bf3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520bf6): { /* push di */ tick(s,UINT32_C(0x520bf6),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520bf7): { /* push si */ tick(s,UINT32_C(0x520bf7),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520bf8): { /* mov di, 0xffff */ tick(s,UINT32_C(0x520bf8),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520bfb): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x520bfb),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520bfe): { /* test byte ptr [si + 0xa], 0x40 */ tick(s,UINT32_C(0x520bfe),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x520c02): { /* je 0x520c07 */ tick(s,UINT32_C(0x520c02),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520c07))&65535u));return;} }
case UINT32_C(0x520c04): { /* jmp 0x520caa */ tick(s,UINT32_C(0x520c04),3); s->ip=(sb(s,CS)+((UINT32_C(0x520caa))&65535u));return; }
case UINT32_C(0x520c07): { /* test byte ptr [si + 0xa], 0x83 */ tick(s,UINT32_C(0x520c07),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x83),v=alu(s,4,a,b,8); }
case UINT32_C(0x520c0b): { /* jne 0x520c10 */ tick(s,UINT32_C(0x520c0b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520c10))&65535u));return;} }
case UINT32_C(0x520c0d): { /* jmp 0x520caa */ tick(s,UINT32_C(0x520c0d),3); s->ip=(sb(s,CS)+((UINT32_C(0x520caa))&65535u));return; }
case UINT32_C(0x520c10): { /* push ds */ tick(s,UINT32_C(0x520c10),1); push(s,s->seg[3],16); }
case UINT32_C(0x520c11): { /* push si */ tick(s,UINT32_C(0x520c11),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520c12): { /* nop  */ tick(s,UINT32_C(0x520c12),1);  }
case UINT32_C(0x520c13): { /* push cs */ tick(s,UINT32_C(0x520c13),1); push(s,s->seg[1],16); }
case UINT32_C(0x520c14): { /* call 0x520f12 */ tick(s,UINT32_C(0x520c14),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520f12))&65535u));push(s,UINT32_C(0xc17),16);s->ip=target;return; }
case UINT32_C(0x520c17): { /* add sp, 4 */ tick(s,UINT32_C(0x520c17),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520c1a): { /* mov di, ax */ tick(s,UINT32_C(0x520c1a),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520c1c): { /* mov bx, si */ tick(s,UINT32_C(0x520c1c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520c1e): { /* sub bx, 0x6478 */ tick(s,UINT32_C(0x520c1e),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6478),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520c22): { /* mov ax, word ptr [bx + 0x656c] */ tick(s,UINT32_C(0x520c22),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x656c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520c26): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x520c26),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520c29): { /* push ds */ tick(s,UINT32_C(0x520c29),1); push(s,s->seg[3],16); }
case UINT32_C(0x520c2a): { /* push si */ tick(s,UINT32_C(0x520c2a),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520c2b): { /* call 0x52244e */ tick(s,UINT32_C(0x520c2b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x52244e))&65535u));push(s,UINT32_C(0xc2e),16);s->ip=target;return; }
case UINT32_C(0x520c2e): { /* add sp, 4 */ tick(s,UINT32_C(0x520c2e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520c31): { /* mov al, byte ptr [si + 0xb] */ tick(s,UINT32_C(0x520c31),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xb) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520c34): { /* sub ah, ah */ tick(s,UINT32_C(0x520c34),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x520c36): { /* push ax */ tick(s,UINT32_C(0x520c36),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520c37): { /* nop  */ tick(s,UINT32_C(0x520c37),1);  }
case UINT32_C(0x520c38): { /* push cs */ tick(s,UINT32_C(0x520c38),1); push(s,s->seg[1],16); }
case UINT32_C(0x520c39): { /* call 0x522bdc */ tick(s,UINT32_C(0x520c39),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522bdc))&65535u));push(s,UINT32_C(0xc3c),16);s->ip=target;return; }
case UINT32_C(0x520c3c): { /* add sp, 2 */ tick(s,UINT32_C(0x520c3c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520c3f): { /* or ax, ax */ tick(s,UINT32_C(0x520c3f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520c41): { /* jl 0x520ca7 */ tick(s,UINT32_C(0x520c41),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x520ca7))&65535u));return;} }
case UINT32_C(0x520c43): { /* cmp word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x520c43),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x520c47): { /* je 0x520caa */ tick(s,UINT32_C(0x520c47),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520caa))&65535u));return;} }
case UINT32_C(0x520c49): { /* mov ax, 0x6474 */ tick(s,UINT32_C(0x520c49),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6474)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520c4c): { /* push ds */ tick(s,UINT32_C(0x520c4c),1); push(s,s->seg[3],16); }
case UINT32_C(0x520c4d): { /* push ax */ tick(s,UINT32_C(0x520c4d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520c4e): { /* lea ax, [bp - 0x10] */ tick(s,UINT32_C(0x520c4e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520c51): { /* push ss */ tick(s,UINT32_C(0x520c51),1); push(s,s->seg[2],16); }
case UINT32_C(0x520c52): { /* push ax */ tick(s,UINT32_C(0x520c52),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520c53): { /* nop  */ tick(s,UINT32_C(0x520c53),1);  }
case UINT32_C(0x520c54): { /* push cs */ tick(s,UINT32_C(0x520c54),1); push(s,s->seg[1],16); }
case UINT32_C(0x520c55): { /* call 0x521340 */ tick(s,UINT32_C(0x520c55),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x521340))&65535u));push(s,UINT32_C(0xc58),16);s->ip=target;return; }
case UINT32_C(0x520c58): { /* add sp, 8 */ tick(s,UINT32_C(0x520c58),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520c5b): { /* lea ax, [bp - 0xe] */ tick(s,UINT32_C(0x520c5b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520c5e): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x520c5e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520c61): { /* mov word ptr [bp - 2], ss */ tick(s,UINT32_C(0x520c61),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
case UINT32_C(0x520c64): { /* cmp byte ptr [bp - 0x10], 0x5c */ tick(s,UINT32_C(0x520c64),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x520c68): { /* je 0x520c7e */ tick(s,UINT32_C(0x520c68),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520c7e))&65535u));return;} }
case UINT32_C(0x520c6a): { /* mov ax, 0x6476 */ tick(s,UINT32_C(0x520c6a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6476)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520c6d): { /* push ds */ tick(s,UINT32_C(0x520c6d),1); push(s,s->seg[3],16); }
case UINT32_C(0x520c6e): { /* push ax */ tick(s,UINT32_C(0x520c6e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520c6f): { /* lea ax, [bp - 0x10] */ tick(s,UINT32_C(0x520c6f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520c72): { /* push ss */ tick(s,UINT32_C(0x520c72),1); push(s,s->seg[2],16); }
case UINT32_C(0x520c73): { /* push ax */ tick(s,UINT32_C(0x520c73),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520c74): { /* nop  */ tick(s,UINT32_C(0x520c74),1);  }
case UINT32_C(0x520c75): { /* push cs */ tick(s,UINT32_C(0x520c75),1); push(s,s->seg[1],16); }
case UINT32_C(0x520c76): { /* call 0x5212fa */ tick(s,UINT32_C(0x520c76),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5212fa))&65535u));push(s,UINT32_C(0xc79),16);s->ip=target;return; }
case UINT32_C(0x520c79): { /* add sp, 8 */ tick(s,UINT32_C(0x520c79),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520c7c): { /* jmp 0x520c81 */ if(rd(s,UINT32_C(0x520c7c),16)==0x9090){record_tick(s,UINT32_C(0x520c7c));record_tick(s,UINT32_C(0x520c7d));s->ip=UINT32_C(0x520c7e);return;}tick(s,UINT32_C(0x520c7c),2); s->ip=(sb(s,CS)+((UINT32_C(0x520c81))&65535u));return; }
case UINT32_C(0x520c7e): { /* dec word ptr [bp - 4] */ tick(s,UINT32_C(0x520c7e),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x520c81): { /* mov ax, 0xa */ tick(s,UINT32_C(0x520c81),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xa)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520c84): { /* push ax */ tick(s,UINT32_C(0x520c84),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520c85): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x520c85),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x520c88): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x520c88),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x520c8b): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x520c8b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x520c8e): { /* nop  */ tick(s,UINT32_C(0x520c8e),1);  }
case UINT32_C(0x520c8f): { /* push cs */ tick(s,UINT32_C(0x520c8f),1); push(s,s->seg[1],16); }
case UINT32_C(0x520c90): { /* call 0x522ca0 */ tick(s,UINT32_C(0x520c90),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522ca0))&65535u));push(s,UINT32_C(0xc93),16);s->ip=target;return; }
case UINT32_C(0x520c93): { /* add sp, 8 */ tick(s,UINT32_C(0x520c93),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520c96): { /* lea ax, [bp - 0x10] */ tick(s,UINT32_C(0x520c96),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520c99): { /* push ss */ tick(s,UINT32_C(0x520c99),1); push(s,s->seg[2],16); }
case UINT32_C(0x520c9a): { /* push ax */ tick(s,UINT32_C(0x520c9a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520c9b): { /* nop  */ tick(s,UINT32_C(0x520c9b),1);  }
case UINT32_C(0x520c9c): { /* push cs */ tick(s,UINT32_C(0x520c9c),1); push(s,s->seg[1],16); }
case UINT32_C(0x520c9d): { /* call 0x52214a */ tick(s,UINT32_C(0x520c9d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x52214a))&65535u));push(s,UINT32_C(0xca0),16);s->ip=target;return; }
case UINT32_C(0x520ca0): { /* add sp, 4 */ tick(s,UINT32_C(0x520ca0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ca3): { /* or ax, ax */ tick(s,UINT32_C(0x520ca3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ca5): { /* je 0x520caa */ tick(s,UINT32_C(0x520ca5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520caa))&65535u));return;} }
case UINT32_C(0x520ca7): { /* mov di, 0xffff */ tick(s,UINT32_C(0x520ca7),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520caa): { /* mov byte ptr [si + 0xa], 0 */ tick(s,UINT32_C(0x520caa),4); wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x520cae): { /* mov ax, di */ tick(s,UINT32_C(0x520cae),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520cb0): { /* pop si */ tick(s,UINT32_C(0x520cb0),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520cb1): { /* pop di */ tick(s,UINT32_C(0x520cb1),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520cb2): { /* mov sp, bp */ tick(s,UINT32_C(0x520cb2),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520cb4): { /* pop bp */ tick(s,UINT32_C(0x520cb4),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520cb5): { /* retf  */ tick(s,UINT32_C(0x520cb5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x520cb6): { /* push bp */ tick(s,UINT32_C(0x520cb6),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520cb7): { /* mov bp, sp */ tick(s,UINT32_C(0x520cb7),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520cb9): { /* sub sp, 8 */ tick(s,UINT32_C(0x520cb9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520cbc): { /* nop  */ tick(s,UINT32_C(0x520cbc),1);  }
case UINT32_C(0x520cbd): { /* push cs */ tick(s,UINT32_C(0x520cbd),1); push(s,s->seg[1],16); }
case UINT32_C(0x520cbe): { /* call 0x522b8e */ tick(s,UINT32_C(0x520cbe),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522b8e))&65535u));push(s,UINT32_C(0xcc1),16);s->ip=target;return; }
case UINT32_C(0x520cc1): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x520cc1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520cc4): { /* or dx, ax */ tick(s,UINT32_C(0x520cc4),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520cc6): { /* jne 0x520cce */ tick(s,UINT32_C(0x520cc6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520cce))&65535u));return;} }
case UINT32_C(0x520cc8): { /* sub ax, ax */ tick(s,UINT32_C(0x520cc8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520cca): { /* cdq  */ tick(s,UINT32_C(0x520cca),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ccb): { /* jmp 0x520ce6 */ if(rd(s,UINT32_C(0x520ccb),16)==0x9090){record_tick(s,UINT32_C(0x520ccb));record_tick(s,UINT32_C(0x520ccc));s->ip=UINT32_C(0x520ccd);return;}tick(s,UINT32_C(0x520ccb),2); s->ip=(sb(s,CS)+((UINT32_C(0x520ce6))&65535u));return; }
case UINT32_C(0x520ccd): { /* nop  */ tick(s,UINT32_C(0x520ccd),1);  }
case UINT32_C(0x520cce): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x520cce),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x520cd1): { /* push ax */ tick(s,UINT32_C(0x520cd1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520cd2): { /* push word ptr [bp + 0xe] */ tick(s,UINT32_C(0x520cd2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x520cd5): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x520cd5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x520cd8): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x520cd8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x520cdb): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x520cdb),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x520cde): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x520cde),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x520ce1): { /* nop  */ tick(s,UINT32_C(0x520ce1),1);  }
case UINT32_C(0x520ce2): { /* push cs */ tick(s,UINT32_C(0x520ce2),1); push(s,s->seg[1],16); }
case UINT32_C(0x520ce3): { /* call 0x5224d2 */ tick(s,UINT32_C(0x520ce3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5224d2))&65535u));push(s,UINT32_C(0xce6),16);s->ip=target;return; }
case UINT32_C(0x520ce6): { /* mov sp, bp */ tick(s,UINT32_C(0x520ce6),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ce8): { /* pop bp */ tick(s,UINT32_C(0x520ce8),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ce9): { /* retf  */ tick(s,UINT32_C(0x520ce9),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x520cea): { /* push bp */ tick(s,UINT32_C(0x520cea),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520ceb): { /* mov bp, sp */ tick(s,UINT32_C(0x520ceb),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ced): { /* sub ax, ax */ tick(s,UINT32_C(0x520ced),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520cef): { /* push ax */ tick(s,UINT32_C(0x520cef),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520cf0): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x520cf0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x520cf3): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x520cf3),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x520cf6): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x520cf6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x520cf9): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x520cf9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x520cfc): { /* nop  */ tick(s,UINT32_C(0x520cfc),1);  }
case UINT32_C(0x520cfd): { /* push cs */ tick(s,UINT32_C(0x520cfd),1); push(s,s->seg[1],16); }
case UINT32_C(0x520cfe): { /* call 0x520cb6 */ tick(s,UINT32_C(0x520cfe),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520cb6))&65535u));push(s,UINT32_C(0xd01),16);s->ip=target;return; }
case UINT32_C(0x520d00): { /* dec word ptr [bp + di + 0x5de5] */ tick(s,UINT32_C(0x520d00),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0x5de5) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x5de5) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x520d04);return;
case UINT32_C(0x520d01): { /* mov sp, bp */ tick(s,UINT32_C(0x520d01),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d03): { /* pop bp */ tick(s,UINT32_C(0x520d03),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d04): { /* retf  */ tick(s,UINT32_C(0x520d04),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x520d05): { /* nop  */ tick(s,UINT32_C(0x520d05),1);  }
case UINT32_C(0x520d06): { /* push bp */ tick(s,UINT32_C(0x520d06),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520d07): { /* mov bp, sp */ tick(s,UINT32_C(0x520d07),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d09): { /* sub sp, 6 */ tick(s,UINT32_C(0x520d09),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d0c): { /* push di */ tick(s,UINT32_C(0x520d0c),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520d0d): { /* push si */ tick(s,UINT32_C(0x520d0d),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520d0e): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x520d0e),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d11): { /* push ds */ tick(s,UINT32_C(0x520d11),1); push(s,s->seg[3],16); }
case UINT32_C(0x520d12): { /* push si */ tick(s,UINT32_C(0x520d12),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520d13): { /* call 0x5225ca */ tick(s,UINT32_C(0x520d13),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5225ca))&65535u));push(s,UINT32_C(0xd16),16);s->ip=target;return; }
case UINT32_C(0x520d16): { /* add sp, 4 */ tick(s,UINT32_C(0x520d16),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d19): { /* mov di, ax */ tick(s,UINT32_C(0x520d19),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d1b): { /* lea ax, [bp + 0xe] */ tick(s,UINT32_C(0x520d1b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d1e): { /* push ss */ tick(s,UINT32_C(0x520d1e),1); push(s,s->seg[2],16); }
case UINT32_C(0x520d1f): { /* push ax */ tick(s,UINT32_C(0x520d1f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520d20): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x520d20),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x520d23): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x520d23),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x520d26): { /* push ds */ tick(s,UINT32_C(0x520d26),1); push(s,s->seg[3],16); }
case UINT32_C(0x520d27): { /* push si */ tick(s,UINT32_C(0x520d27),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520d28): { /* nop  */ tick(s,UINT32_C(0x520d28),1);  }
case UINT32_C(0x520d29): { /* push cs */ tick(s,UINT32_C(0x520d29),1); push(s,s->seg[1],16); }
case UINT32_C(0x520d2a): { /* call 0x5226a4 */ tick(s,UINT32_C(0x520d2a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5226a4))&65535u));push(s,UINT32_C(0xd2d),16);s->ip=target;return; }
case UINT32_C(0x520d2d): { /* add sp, 0xc */ tick(s,UINT32_C(0x520d2d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d30): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x520d30),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520d33): { /* push ds */ tick(s,UINT32_C(0x520d33),1); push(s,s->seg[3],16); }
case UINT32_C(0x520d34): { /* push si */ tick(s,UINT32_C(0x520d34),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520d35): { /* push di */ tick(s,UINT32_C(0x520d35),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520d36): { /* call 0x52264b */ tick(s,UINT32_C(0x520d36),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x52264b))&65535u));push(s,UINT32_C(0xd39),16);s->ip=target;return; }
case UINT32_C(0x520d39): { /* add sp, 6 */ tick(s,UINT32_C(0x520d39),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d3c): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x520d3c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d3f): { /* pop si */ tick(s,UINT32_C(0x520d3f),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d40): { /* pop di */ tick(s,UINT32_C(0x520d40),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d41): { /* mov sp, bp */ tick(s,UINT32_C(0x520d41),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d43): { /* pop bp */ tick(s,UINT32_C(0x520d43),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d44): { /* retf  */ tick(s,UINT32_C(0x520d44),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x520d45): { /* nop  */ tick(s,UINT32_C(0x520d45),1);  }
case UINT32_C(0x520d46): { /* push bp */ tick(s,UINT32_C(0x520d46),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520d47): { /* mov bp, sp */ tick(s,UINT32_C(0x520d47),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d49): { /* sub sp, 6 */ tick(s,UINT32_C(0x520d49),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d4c): { /* push di */ tick(s,UINT32_C(0x520d4c),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520d4d): { /* mov ax, 0x6484 */ tick(s,UINT32_C(0x520d4d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6484)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d50): { /* push ds */ tick(s,UINT32_C(0x520d50),1); push(s,s->seg[3],16); }
case UINT32_C(0x520d51): { /* push ax */ tick(s,UINT32_C(0x520d51),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520d52): { /* call 0x5225ca */ tick(s,UINT32_C(0x520d52),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5225ca))&65535u));push(s,UINT32_C(0xd55),16);s->ip=target;return; }
case UINT32_C(0x520d55): { /* add sp, 4 */ tick(s,UINT32_C(0x520d55),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d58): { /* mov di, ax */ tick(s,UINT32_C(0x520d58),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d5a): { /* lea ax, [bp + 0xa] */ tick(s,UINT32_C(0x520d5a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d5d): { /* push ss */ tick(s,UINT32_C(0x520d5d),1); push(s,s->seg[2],16); }
case UINT32_C(0x520d5e): { /* push ax */ tick(s,UINT32_C(0x520d5e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520d5f): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x520d5f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x520d62): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x520d62),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x520d65): { /* mov ax, 0x6484 */ tick(s,UINT32_C(0x520d65),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6484)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d68): { /* push ds */ tick(s,UINT32_C(0x520d68),1); push(s,s->seg[3],16); }
case UINT32_C(0x520d69): { /* push ax */ tick(s,UINT32_C(0x520d69),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520d6a): { /* nop  */ tick(s,UINT32_C(0x520d6a),1);  }
case UINT32_C(0x520d6b): { /* push cs */ tick(s,UINT32_C(0x520d6b),1); push(s,s->seg[1],16); }
case UINT32_C(0x520d6c): { /* call 0x5226a4 */ tick(s,UINT32_C(0x520d6c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5226a4))&65535u));push(s,UINT32_C(0xd6f),16);s->ip=target;return; }
case UINT32_C(0x520d6f): { /* add sp, 0xc */ tick(s,UINT32_C(0x520d6f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d72): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x520d72),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520d75): { /* mov ax, 0x6484 */ tick(s,UINT32_C(0x520d75),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6484)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d78): { /* push ds */ tick(s,UINT32_C(0x520d78),1); push(s,s->seg[3],16); }
case UINT32_C(0x520d79): { /* push ax */ tick(s,UINT32_C(0x520d79),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520d7a): { /* push di */ tick(s,UINT32_C(0x520d7a),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520d7b): { /* call 0x52264b */ tick(s,UINT32_C(0x520d7b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x52264b))&65535u));push(s,UINT32_C(0xd7e),16);s->ip=target;return; }
case UINT32_C(0x520d7e): { /* add sp, 6 */ tick(s,UINT32_C(0x520d7e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d81): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x520d81),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d84): { /* pop di */ tick(s,UINT32_C(0x520d84),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d85): { /* mov sp, bp */ tick(s,UINT32_C(0x520d85),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d87): { /* pop bp */ tick(s,UINT32_C(0x520d87),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d88): { /* retf  */ tick(s,UINT32_C(0x520d88),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x520d89): { /* nop  */ tick(s,UINT32_C(0x520d89),1);  }
case UINT32_C(0x520d8a): { /* push bp */ tick(s,UINT32_C(0x520d8a),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520d8b): { /* mov bp, sp */ tick(s,UINT32_C(0x520d8b),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d8d): { /* push si */ tick(s,UINT32_C(0x520d8d),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520d8e): { /* push di */ tick(s,UINT32_C(0x520d8e),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520d8f): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x520d8f),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520d92): { /* mov al, byte ptr [si + 0xa] */ tick(s,UINT32_C(0x520d92),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520d95): { /* test al, 0x83 */ tick(s,UINT32_C(0x520d95),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x83),v=alu(s,4,a,b,8); }
case UINT32_C(0x520d97): { /* je 0x520df8 */ tick(s,UINT32_C(0x520d97),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520df8))&65535u));return;} }
case UINT32_C(0x520d99): { /* test al, 0x40 */ tick(s,UINT32_C(0x520d99),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x520d9b): { /* jne 0x520df8 */ tick(s,UINT32_C(0x520d9b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520df8))&65535u));return;} }
case UINT32_C(0x520d9d): { /* test al, 2 */ tick(s,UINT32_C(0x520d9d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x520d9f): { /* jne 0x520de9 */ tick(s,UINT32_C(0x520d9f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520de9))&65535u));return;} }
case UINT32_C(0x520da1): { /* or al, 1 */ tick(s,UINT32_C(0x520da1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520da3): { /* mov byte ptr [si + 0xa], al */ tick(s,UINT32_C(0x520da3),3); wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x520da6): { /* mov di, si */ tick(s,UINT32_C(0x520da6),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520da8): { /* sub di, 0x6478 */ tick(s,UINT32_C(0x520da8),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6478),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520dac): { /* add di, 0x6568 */ tick(s,UINT32_C(0x520dac),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6568),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520db0): { /* test al, 0xc */ tick(s,UINT32_C(0x520db0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,4,a,b,8); }
case UINT32_C(0x520db2): { /* jne 0x520dc1 */ tick(s,UINT32_C(0x520db2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520dc1))&65535u));return;} }
case UINT32_C(0x520db4): { /* test byte ptr [di], 1 */ tick(s,UINT32_C(0x520db4),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x520db7): { /* jne 0x520dc1 */ tick(s,UINT32_C(0x520db7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520dc1))&65535u));return;} }
case UINT32_C(0x520db9): { /* push ds */ tick(s,UINT32_C(0x520db9),1); push(s,s->seg[3],16); }
case UINT32_C(0x520dba): { /* push si */ tick(s,UINT32_C(0x520dba),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520dbb): { /* call 0x522486 */ tick(s,UINT32_C(0x520dbb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522486))&65535u));push(s,UINT32_C(0xdbe),16);s->ip=target;return; }
case UINT32_C(0x520dbe): { /* add sp, 4 */ tick(s,UINT32_C(0x520dbe),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520dc1): { /* mov ax, word ptr [si + 6] */ tick(s,UINT32_C(0x520dc1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520dc4): { /* mov word ptr [si], ax */ tick(s,UINT32_C(0x520dc4),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520dc6): { /* push word ptr [di + 2] */ tick(s,UINT32_C(0x520dc6),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x520dc9): { /* push word ptr [si + 8] */ tick(s,UINT32_C(0x520dc9),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x520dcc): { /* push ax */ tick(s,UINT32_C(0x520dcc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520dcd): { /* xor bx, bx */ tick(s,UINT32_C(0x520dcd),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520dcf): { /* mov bl, byte ptr [si + 0xb] */ tick(s,UINT32_C(0x520dcf),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xb) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520dd2): { /* push bx */ tick(s,UINT32_C(0x520dd2),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520dd3): { /* push cs */ tick(s,UINT32_C(0x520dd3),1); push(s,s->seg[1],16); }
case UINT32_C(0x520dd4): { /* call 0x521090 */ tick(s,UINT32_C(0x520dd4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x521090))&65535u));push(s,UINT32_C(0xdd7),16);s->ip=target;return; }
case UINT32_C(0x520dd7): { /* add sp, 8 */ tick(s,UINT32_C(0x520dd7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520dda): { /* or ax, ax */ tick(s,UINT32_C(0x520dda),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ddc): { /* je 0x520def */ tick(s,UINT32_C(0x520ddc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520def))&65535u));return;} }
case UINT32_C(0x520dde): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x520dde),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x520de1): { /* jne 0x520dfd */ tick(s,UINT32_C(0x520de1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520dfd))&65535u));return;} }
case UINT32_C(0x520de3): { /* or byte ptr [si + 0xa], 0x20 */ tick(s,UINT32_C(0x520de3),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x520de7): { /* jmp 0x520df3 */ if(rd(s,UINT32_C(0x520de7),16)==0x9090){record_tick(s,UINT32_C(0x520de7));record_tick(s,UINT32_C(0x520de8));s->ip=UINT32_C(0x520de9);return;}tick(s,UINT32_C(0x520de7),2); s->ip=(sb(s,CS)+((UINT32_C(0x520df3))&65535u));return; }
case UINT32_C(0x520de9): { /* or byte ptr [si + 0xa], 0x20 */ tick(s,UINT32_C(0x520de9),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x520ded): { /* jmp 0x520df8 */ if(rd(s,UINT32_C(0x520ded),16)==0x9090){record_tick(s,UINT32_C(0x520ded));record_tick(s,UINT32_C(0x520dee));s->ip=UINT32_C(0x520def);return;}tick(s,UINT32_C(0x520ded),2); s->ip=(sb(s,CS)+((UINT32_C(0x520df8))&65535u));return; }
case UINT32_C(0x520def): { /* or byte ptr [si + 0xa], 0x10 */ tick(s,UINT32_C(0x520def),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x520df3): { /* mov word ptr [si + 4], 0 */ tick(s,UINT32_C(0x520df3),5); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x520df8): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x520df8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520dfb): { /* jmp 0x520e22 */ if(rd(s,UINT32_C(0x520dfb),16)==0x9090){record_tick(s,UINT32_C(0x520dfb));record_tick(s,UINT32_C(0x520dfc));s->ip=UINT32_C(0x520dfd);return;}tick(s,UINT32_C(0x520dfb),2); s->ip=(sb(s,CS)+((UINT32_C(0x520e22))&65535u));return; }
case UINT32_C(0x520dfd): { /* mov bh, byte ptr [bx + 0x642d] */ tick(s,UINT32_C(0x520dfd),4); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x520e01): { /* and bh, 0x82 */ tick(s,UINT32_C(0x520e01),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x82),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x520e04): { /* cmp bh, 0x82 */ tick(s,UINT32_C(0x520e04),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x82),v=alu(s,2,a,b,8); }
case UINT32_C(0x520e07): { /* jne 0x520e14 */ tick(s,UINT32_C(0x520e07),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520e14))&65535u));return;} }
case UINT32_C(0x520e09): { /* mov bh, byte ptr [si + 0xa] */ tick(s,UINT32_C(0x520e09),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x520e0c): { /* test bh, 0x82 */ tick(s,UINT32_C(0x520e0c),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x82),v=alu(s,4,a,b,8); }
case UINT32_C(0x520e0f): { /* jne 0x520e14 */ tick(s,UINT32_C(0x520e0f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520e14))&65535u));return;} }
s->ip=UINT32_C(0x520e11);return;
case UINT32_C(0x520e10): { /* add ax, word ptr [bx + si + 0x200d] */ tick(s,UINT32_C(0x520e10),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x200d) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x520e14);return;
case UINT32_C(0x520e11): { /* or byte ptr [di], 0x20 */ tick(s,UINT32_C(0x520e11),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x520e14): { /* dec ax */ tick(s,UINT32_C(0x520e14),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520e15): { /* mov word ptr [si + 4], ax */ tick(s,UINT32_C(0x520e15),3); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520e18): { /* les bx, ptr [si] */ tick(s,UINT32_C(0x520e18),2); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x520e1a): { /* xor ax, ax */ tick(s,UINT32_C(0x520e1a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520e1c): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x520e1c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520e1f): { /* inc bx */ tick(s,UINT32_C(0x520e1f),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520e20): { /* mov word ptr [si], bx */ tick(s,UINT32_C(0x520e20),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520e22): { /* pop di */ tick(s,UINT32_C(0x520e22),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520e23): { /* pop si */ tick(s,UINT32_C(0x520e23),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520e24): { /* pop bp */ tick(s,UINT32_C(0x520e24),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520e25): { /* retf  */ tick(s,UINT32_C(0x520e25),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x520e26): { /* push bp */ tick(s,UINT32_C(0x520e26),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520e27): { /* mov bp, sp */ tick(s,UINT32_C(0x520e27),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520e29): { /* push si */ tick(s,UINT32_C(0x520e29),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520e2a): { /* push di */ tick(s,UINT32_C(0x520e2a),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520e2b): { /* mov si, word ptr [bp + 8] */ tick(s,UINT32_C(0x520e2b),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520e2e): { /* mov al, byte ptr [si + 0xa] */ tick(s,UINT32_C(0x520e2e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520e31): { /* test al, 0x82 */ tick(s,UINT32_C(0x520e31),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x82),v=alu(s,4,a,b,8); }
case UINT32_C(0x520e33): { /* je 0x520e9f */ tick(s,UINT32_C(0x520e33),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520e9f))&65535u));return;} }
case UINT32_C(0x520e35): { /* test al, 0x40 */ tick(s,UINT32_C(0x520e35),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x520e37): { /* jne 0x520e9f */ tick(s,UINT32_C(0x520e37),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520e9f))&65535u));return;} }
case UINT32_C(0x520e39): { /* mov word ptr [si + 4], 0 */ tick(s,UINT32_C(0x520e39),5); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x520e3e): { /* test al, 1 */ tick(s,UINT32_C(0x520e3e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x520e40): { /* je 0x520e4d */ tick(s,UINT32_C(0x520e40),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520e4d))&65535u));return;} }
case UINT32_C(0x520e42): { /* test al, 0x10 */ tick(s,UINT32_C(0x520e42),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x520e44): { /* je 0x520e9f */ tick(s,UINT32_C(0x520e44),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520e9f))&65535u));return;} }
case UINT32_C(0x520e46): { /* mov cx, word ptr [si + 6] */ tick(s,UINT32_C(0x520e46),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520e49): { /* mov word ptr [si], cx */ tick(s,UINT32_C(0x520e49),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520e4b): { /* and al, 0xfe */ tick(s,UINT32_C(0x520e4b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520e4d): { /* or al, 2 */ tick(s,UINT32_C(0x520e4d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520e4f): { /* and al, 0xef */ tick(s,UINT32_C(0x520e4f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xef),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520e51): { /* mov byte ptr [si + 0xa], al */ tick(s,UINT32_C(0x520e51),3); wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x520e54): { /* mov di, si */ tick(s,UINT32_C(0x520e54),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520e56): { /* sub di, 0x6478 */ tick(s,UINT32_C(0x520e56),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6478),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520e5a): { /* add di, 0x6568 */ tick(s,UINT32_C(0x520e5a),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6568),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520e5e): { /* xor bx, bx */ tick(s,UINT32_C(0x520e5e),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520e60): { /* mov bl, byte ptr [si + 0xb] */ tick(s,UINT32_C(0x520e60),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xb) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520e63): { /* test al, 8 */ tick(s,UINT32_C(0x520e63),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x520e65): { /* jne 0x520eb8 */ tick(s,UINT32_C(0x520e65),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520eb8))&65535u));return;} }
case UINT32_C(0x520e67): { /* test al, 4 */ tick(s,UINT32_C(0x520e67),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x520e69): { /* jne 0x520e89 */ tick(s,UINT32_C(0x520e69),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520e89))&65535u));return;} }
case UINT32_C(0x520e6b): { /* test byte ptr [di], 1 */ tick(s,UINT32_C(0x520e6b),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x520e6e): { /* jne 0x520eb8 */ tick(s,UINT32_C(0x520e6e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520eb8))&65535u));return;} }
case UINT32_C(0x520e70): { /* cmp si, 0x6484 */ tick(s,UINT32_C(0x520e70),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6484),v=alu(s,2,a,b,16); }
case UINT32_C(0x520e74): { /* je 0x520e82 */ tick(s,UINT32_C(0x520e74),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520e82))&65535u));return;} }
case UINT32_C(0x520e76): { /* cmp si, 0x6490 */ tick(s,UINT32_C(0x520e76),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6490),v=alu(s,2,a,b,16); }
case UINT32_C(0x520e7a): { /* je 0x520e82 */ tick(s,UINT32_C(0x520e7a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520e82))&65535u));return;} }
case UINT32_C(0x520e7c): { /* cmp si, 0x64a8 */ tick(s,UINT32_C(0x520e7c),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x64a8),v=alu(s,2,a,b,16); }
case UINT32_C(0x520e80): { /* jne 0x520ea8 */ tick(s,UINT32_C(0x520e80),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520ea8))&65535u));return;} }
case UINT32_C(0x520e82): { /* test byte ptr [bx + 0x642d], 0x40 */ tick(s,UINT32_C(0x520e82),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x520e87): { /* je 0x520ea8 */ tick(s,UINT32_C(0x520e87),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520ea8))&65535u));return;} }
case UINT32_C(0x520e89): { /* mov cx, 1 */ tick(s,UINT32_C(0x520e89),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520e8c): { /* push cx */ tick(s,UINT32_C(0x520e8c),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520e8d): { /* push ss */ tick(s,UINT32_C(0x520e8d),1); push(s,s->seg[2],16); }
case UINT32_C(0x520e8e): { /* lea di, [bp + 6] */ tick(s,UINT32_C(0x520e8e),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520e91): { /* push di */ tick(s,UINT32_C(0x520e91),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520e92): { /* push bx */ tick(s,UINT32_C(0x520e92),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520e93): { /* push cs */ tick(s,UINT32_C(0x520e93),1); push(s,s->seg[1],16); }
case UINT32_C(0x520e94): { /* call 0x52118e */ tick(s,UINT32_C(0x520e94),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x52118e))&65535u));push(s,UINT32_C(0xe97),16);s->ip=target;return; }
case UINT32_C(0x520e97): { /* add sp, 8 */ tick(s,UINT32_C(0x520e97),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520e9a): { /* mov cx, 1 */ tick(s,UINT32_C(0x520e9a),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520e9d): { /* jmp 0x520ee5 */ if(rd(s,UINT32_C(0x520e9d),16)==0x9090){record_tick(s,UINT32_C(0x520e9d));record_tick(s,UINT32_C(0x520e9e));s->ip=UINT32_C(0x520e9f);return;}tick(s,UINT32_C(0x520e9d),2); s->ip=(sb(s,CS)+((UINT32_C(0x520ee5))&65535u));return; }
case UINT32_C(0x520e9f): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x520e9f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ea2): { /* or byte ptr [si + 0xa], 0x20 */ tick(s,UINT32_C(0x520ea2),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x520ea6): { /* jmp 0x520f0d */ if(rd(s,UINT32_C(0x520ea6),16)==0x9090){record_tick(s,UINT32_C(0x520ea6));record_tick(s,UINT32_C(0x520ea7));s->ip=UINT32_C(0x520ea8);return;}tick(s,UINT32_C(0x520ea6),2); s->ip=(sb(s,CS)+((UINT32_C(0x520f0d))&65535u));return; }
case UINT32_C(0x520ea8): { /* push bx */ tick(s,UINT32_C(0x520ea8),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520ea9): { /* push ds */ tick(s,UINT32_C(0x520ea9),1); push(s,s->seg[3],16); }
case UINT32_C(0x520eaa): { /* push si */ tick(s,UINT32_C(0x520eaa),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520eab): { /* call 0x522486 */ tick(s,UINT32_C(0x520eab),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522486))&65535u));push(s,UINT32_C(0xeae),16);s->ip=target;return; }
case UINT32_C(0x520eae): { /* add sp, 4 */ tick(s,UINT32_C(0x520eae),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520eb1): { /* pop bx */ tick(s,UINT32_C(0x520eb1),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520eb2): { /* test byte ptr [si + 0xa], 8 */ tick(s,UINT32_C(0x520eb2),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x520eb6): { /* je 0x520e89 */ tick(s,UINT32_C(0x520eb6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520e89))&65535u));return;} }
case UINT32_C(0x520eb8): { /* mov cx, word ptr [si] */ tick(s,UINT32_C(0x520eb8),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520eba): { /* mov dx, word ptr [si + 6] */ tick(s,UINT32_C(0x520eba),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ebd): { /* sub cx, dx */ tick(s,UINT32_C(0x520ebd),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ebf): { /* inc dx */ tick(s,UINT32_C(0x520ebf),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ec0): { /* mov word ptr [si], dx */ tick(s,UINT32_C(0x520ec0),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520ec2): { /* mov dx, word ptr [di + 2] */ tick(s,UINT32_C(0x520ec2),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ec5): { /* dec dx */ tick(s,UINT32_C(0x520ec5),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ec6): { /* mov word ptr [si + 4], dx */ tick(s,UINT32_C(0x520ec6),3); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520ec9): { /* jcxz 0x520ef0 */ tick(s,UINT32_C(0x520ec9),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x520ef0))&65535u));return;} }
case UINT32_C(0x520ecb): { /* push cx */ tick(s,UINT32_C(0x520ecb),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520ecc): { /* push cx */ tick(s,UINT32_C(0x520ecc),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520ecd): { /* push word ptr [si + 8] */ tick(s,UINT32_C(0x520ecd),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x520ed0): { /* push word ptr [si + 6] */ tick(s,UINT32_C(0x520ed0),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x520ed3): { /* push bx */ tick(s,UINT32_C(0x520ed3),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520ed4): { /* push cs */ tick(s,UINT32_C(0x520ed4),1); push(s,s->seg[1],16); }
case UINT32_C(0x520ed5): { /* call 0x52118e */ tick(s,UINT32_C(0x520ed5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x52118e))&65535u));push(s,UINT32_C(0xed8),16);s->ip=target;return; }
case UINT32_C(0x520ed8): { /* add sp, 8 */ tick(s,UINT32_C(0x520ed8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520edb): { /* pop cx */ tick(s,UINT32_C(0x520edb),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520edc): { /* les di, ptr [si + 6] */ tick(s,UINT32_C(0x520edc),3); uint32_t a=(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x520edf): { /* mov dx, word ptr [bp + 6] */ tick(s,UINT32_C(0x520edf),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ee2): { /* mov byte ptr es:[di], dl */ tick(s,UINT32_C(0x520ee2),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x520ee5): { /* cmp ax, cx */ tick(s,UINT32_C(0x520ee5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x520ee7): { /* jne 0x520e9f */ tick(s,UINT32_C(0x520ee7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520e9f))&65535u));return;} }
case UINT32_C(0x520ee9): { /* xor ax, ax */ tick(s,UINT32_C(0x520ee9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520eeb): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x520eeb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520eee): { /* jmp 0x520f0d */ if(rd(s,UINT32_C(0x520eee),16)==0x9090){record_tick(s,UINT32_C(0x520eee));record_tick(s,UINT32_C(0x520eef));s->ip=UINT32_C(0x520ef0);return;}tick(s,UINT32_C(0x520eee),2); s->ip=(sb(s,CS)+((UINT32_C(0x520f0d))&65535u));return; }
case UINT32_C(0x520ef0): { /* xor ax, ax */ tick(s,UINT32_C(0x520ef0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ef2): { /* test byte ptr [bx + 0x642d], 0x20 */ tick(s,UINT32_C(0x520ef2),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x520ef7): { /* je 0x520edc */ tick(s,UINT32_C(0x520ef7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520edc))&65535u));return;} }
case UINT32_C(0x520ef9): { /* mov cx, 2 */ tick(s,UINT32_C(0x520ef9),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520efc): { /* push cx */ tick(s,UINT32_C(0x520efc),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520efd): { /* push ax */ tick(s,UINT32_C(0x520efd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520efe): { /* push ax */ tick(s,UINT32_C(0x520efe),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520eff): { /* push bx */ tick(s,UINT32_C(0x520eff),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520f00): { /* push cs */ tick(s,UINT32_C(0x520f00),1); push(s,s->seg[1],16); }
case UINT32_C(0x520f01): { /* call 0x521016 */ tick(s,UINT32_C(0x520f01),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x521016))&65535u));push(s,UINT32_C(0xf04),16);s->ip=target;return; }
case UINT32_C(0x520f04): { /* add sp, 8 */ tick(s,UINT32_C(0x520f04),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f07): { /* xor ax, ax */ tick(s,UINT32_C(0x520f07),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f09): { /* mov cx, ax */ tick(s,UINT32_C(0x520f09),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f0b): { /* jmp 0x520edc */ if(rd(s,UINT32_C(0x520f0b),16)==0x9090){record_tick(s,UINT32_C(0x520f0b));record_tick(s,UINT32_C(0x520f0c));s->ip=UINT32_C(0x520f0d);return;}tick(s,UINT32_C(0x520f0b),2); s->ip=(sb(s,CS)+((UINT32_C(0x520edc))&65535u));return; }
case UINT32_C(0x520f0d): { /* pop di */ tick(s,UINT32_C(0x520f0d),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f0e): { /* pop si */ tick(s,UINT32_C(0x520f0e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f0f): { /* pop bp */ tick(s,UINT32_C(0x520f0f),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f10): { /* retf  */ tick(s,UINT32_C(0x520f10),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x520f11): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x520f11),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x520f14);return;
case UINT32_C(0x520f12): { /* push bp */ tick(s,UINT32_C(0x520f12),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520f13): { /* mov bp, sp */ tick(s,UINT32_C(0x520f13),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x520f15);return;
case UINT32_C(0x520f14): { /* in al, dx */ tick(s,UINT32_C(0x520f14),1); fail(s,"unsupported in"); }
case UINT32_C(0x520f15): { /* sub sp, 2 */ tick(s,UINT32_C(0x520f15),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f18): { /* push di */ tick(s,UINT32_C(0x520f18),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520f19): { /* push si */ tick(s,UINT32_C(0x520f19),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520f1a): { /* sub di, di */ tick(s,UINT32_C(0x520f1a),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f1c): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x520f1c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f1f): { /* or ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x520f1f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f22): { /* jne 0x520f2c */ tick(s,UINT32_C(0x520f22),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520f2c))&65535u));return;} }
case UINT32_C(0x520f24): { /* sub ax, ax */ tick(s,UINT32_C(0x520f24),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f26): { /* push ax */ tick(s,UINT32_C(0x520f26),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520f27): { /* call 0x520f9a */ tick(s,UINT32_C(0x520f27),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520f9a))&65535u));push(s,UINT32_C(0xf2a),16);s->ip=target;return; }
case UINT32_C(0x520f2a): { /* jmp 0x520f8b */ if(rd(s,UINT32_C(0x520f2a),16)==0x9090){record_tick(s,UINT32_C(0x520f2a));record_tick(s,UINT32_C(0x520f2b));s->ip=UINT32_C(0x520f2c);return;}tick(s,UINT32_C(0x520f2a),2); s->ip=(sb(s,CS)+((UINT32_C(0x520f8b))&65535u));return; }
case UINT32_C(0x520f2c): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x520f2c),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f2f): { /* mov al, byte ptr [si + 0xa] */ tick(s,UINT32_C(0x520f2f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520f32): { /* mov cx, ax */ tick(s,UINT32_C(0x520f32),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f34): { /* and al, 3 */ tick(s,UINT32_C(0x520f34),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520f36): { /* cmp al, 2 */ tick(s,UINT32_C(0x520f36),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x520f38): { /* jne 0x520f79 */ tick(s,UINT32_C(0x520f38),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520f79))&65535u));return;} }
case UINT32_C(0x520f3a): { /* test cl, 8 */ tick(s,UINT32_C(0x520f3a),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x520f3d): { /* jne 0x520f4c */ tick(s,UINT32_C(0x520f3d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520f4c))&65535u));return;} }
case UINT32_C(0x520f3f): { /* mov bx, si */ tick(s,UINT32_C(0x520f3f),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f41): { /* sub bx, 0x6478 */ tick(s,UINT32_C(0x520f41),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6478),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f45): { /* test byte ptr [bx + 0x6568], 1 */ tick(s,UINT32_C(0x520f45),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6568) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x520f4a): { /* je 0x520f79 */ tick(s,UINT32_C(0x520f4a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520f79))&65535u));return;} }
case UINT32_C(0x520f4c): { /* mov ax, word ptr [si] */ tick(s,UINT32_C(0x520f4c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f4e): { /* sub ax, word ptr [si + 6] */ tick(s,UINT32_C(0x520f4e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f51): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x520f51),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520f54): { /* or ax, ax */ tick(s,UINT32_C(0x520f54),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f56): { /* jle 0x520f79 */ tick(s,UINT32_C(0x520f56),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x520f79))&65535u));return;} }
case UINT32_C(0x520f58): { /* push ax */ tick(s,UINT32_C(0x520f58),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520f59): { /* push word ptr [si + 8] */ tick(s,UINT32_C(0x520f59),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x520f5c): { /* push word ptr [si + 6] */ tick(s,UINT32_C(0x520f5c),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x520f5f): { /* mov cl, byte ptr [si + 0xb] */ tick(s,UINT32_C(0x520f5f),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xb) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520f62): { /* sub ch, ch */ tick(s,UINT32_C(0x520f62),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x520f64): { /* push cx */ tick(s,UINT32_C(0x520f64),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520f65): { /* nop  */ tick(s,UINT32_C(0x520f65),1);  }
case UINT32_C(0x520f66): { /* push cs */ tick(s,UINT32_C(0x520f66),1); push(s,s->seg[1],16); }
case UINT32_C(0x520f67): { /* call 0x52118e */ tick(s,UINT32_C(0x520f67),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x52118e))&65535u));push(s,UINT32_C(0xf6a),16);s->ip=target;return; }
case UINT32_C(0x520f6a): { /* add sp, 8 */ tick(s,UINT32_C(0x520f6a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f6d): { /* cmp word ptr [bp - 2], ax */ tick(s,UINT32_C(0x520f6d),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x520f70): { /* je 0x520f79 */ tick(s,UINT32_C(0x520f70),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520f79))&65535u));return;} }
case UINT32_C(0x520f72): { /* or byte ptr [si + 0xa], 0x20 */ tick(s,UINT32_C(0x520f72),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x520f76): { /* mov di, 0xffff */ tick(s,UINT32_C(0x520f76),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f79): { /* mov ax, word ptr [si + 6] */ tick(s,UINT32_C(0x520f79),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f7c): { /* mov dx, word ptr [si + 8] */ tick(s,UINT32_C(0x520f7c),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f7f): { /* mov word ptr [si], ax */ tick(s,UINT32_C(0x520f7f),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520f81): { /* mov word ptr [si + 2], dx */ tick(s,UINT32_C(0x520f81),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520f84): { /* mov word ptr [si + 4], 0 */ tick(s,UINT32_C(0x520f84),5); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x520f89): { /* mov ax, di */ tick(s,UINT32_C(0x520f89),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f8b): { /* pop si */ tick(s,UINT32_C(0x520f8b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f8c): { /* pop di */ tick(s,UINT32_C(0x520f8c),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f8d): { /* mov sp, bp */ tick(s,UINT32_C(0x520f8d),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f8f): { /* pop bp */ tick(s,UINT32_C(0x520f8f),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f90): { /* retf  */ tick(s,UINT32_C(0x520f90),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x520f91): { /* nop  */ tick(s,UINT32_C(0x520f91),1);  }
case UINT32_C(0x520f92): { /* mov ax, 1 */ tick(s,UINT32_C(0x520f92),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f95): { /* push ax */ tick(s,UINT32_C(0x520f95),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520f96): { /* call 0x520f9a */ tick(s,UINT32_C(0x520f96),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520f9a))&65535u));push(s,UINT32_C(0xf99),16);s->ip=target;return; }
case UINT32_C(0x520f99): { /* retf  */ tick(s,UINT32_C(0x520f99),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x520f9a): { /* push bp */ tick(s,UINT32_C(0x520f9a),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520f9b): { /* mov bp, sp */ tick(s,UINT32_C(0x520f9b),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520f9d): { /* sub sp, 2 */ tick(s,UINT32_C(0x520f9d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520fa0): { /* push di */ tick(s,UINT32_C(0x520fa0),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520fa1): { /* push si */ tick(s,UINT32_C(0x520fa1),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520fa2): { /* mov si, 0x6478 */ tick(s,UINT32_C(0x520fa2),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6478)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520fa5): { /* sub di, di */ tick(s,UINT32_C(0x520fa5),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520fa7): { /* mov word ptr [bp - 2], di */ tick(s,UINT32_C(0x520fa7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520faa): { /* jmp 0x520fb4 */ if(rd(s,UINT32_C(0x520faa),16)==0x9090){record_tick(s,UINT32_C(0x520faa));record_tick(s,UINT32_C(0x520fab));s->ip=UINT32_C(0x520fac);return;}tick(s,UINT32_C(0x520faa),2); s->ip=(sb(s,CS)+((UINT32_C(0x520fb4))&65535u));return; }
case UINT32_C(0x520fac): { /* mov word ptr [bp - 2], 0xffff */ tick(s,UINT32_C(0x520fac),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x520fb1): { /* add si, 0xc */ tick(s,UINT32_C(0x520fb1),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520fb4): { /* cmp word ptr [0x6658], si */ tick(s,UINT32_C(0x520fb4),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6658))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x520fb8): { /* jb 0x520fd0 */ tick(s,UINT32_C(0x520fb8),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x520fd0))&65535u));return;} }
case UINT32_C(0x520fba): { /* test byte ptr [si + 0xa], 0x83 */ tick(s,UINT32_C(0x520fba),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x83),v=alu(s,4,a,b,8); }
case UINT32_C(0x520fbe): { /* je 0x520fb1 */ tick(s,UINT32_C(0x520fbe),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520fb1))&65535u));return;} }
case UINT32_C(0x520fc0): { /* push ds */ tick(s,UINT32_C(0x520fc0),1); push(s,s->seg[3],16); }
case UINT32_C(0x520fc1): { /* push si */ tick(s,UINT32_C(0x520fc1),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520fc2): { /* nop  */ tick(s,UINT32_C(0x520fc2),1);  }
case UINT32_C(0x520fc3): { /* push cs */ tick(s,UINT32_C(0x520fc3),1); push(s,s->seg[1],16); }
case UINT32_C(0x520fc4): { /* call 0x520f12 */ tick(s,UINT32_C(0x520fc4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520f12))&65535u));push(s,UINT32_C(0xfc7),16);s->ip=target;return; }
case UINT32_C(0x520fc7): { /* add sp, 4 */ tick(s,UINT32_C(0x520fc7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520fca): { /* inc ax */ tick(s,UINT32_C(0x520fca),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520fcb): { /* je 0x520fac */ tick(s,UINT32_C(0x520fcb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520fac))&65535u));return;} }
case UINT32_C(0x520fcd): { /* inc di */ tick(s,UINT32_C(0x520fcd),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520fce): { /* jmp 0x520fb1 */ if(rd(s,UINT32_C(0x520fce),16)==0x9090){record_tick(s,UINT32_C(0x520fce));record_tick(s,UINT32_C(0x520fcf));s->ip=UINT32_C(0x520fd0);return;}tick(s,UINT32_C(0x520fce),2); s->ip=(sb(s,CS)+((UINT32_C(0x520fb1))&65535u));return; }
case UINT32_C(0x520fd0): { /* cmp word ptr [bp + 4], 1 */ tick(s,UINT32_C(0x520fd0),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x520fd4): { /* jne 0x520fda */ tick(s,UINT32_C(0x520fd4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x520fda))&65535u));return;} }
case UINT32_C(0x520fd6): { /* mov ax, di */ tick(s,UINT32_C(0x520fd6),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520fd8): { /* jmp 0x520fdd */ if(rd(s,UINT32_C(0x520fd8),16)==0x9090){record_tick(s,UINT32_C(0x520fd8));record_tick(s,UINT32_C(0x520fd9));s->ip=UINT32_C(0x520fda);return;}tick(s,UINT32_C(0x520fd8),2); s->ip=(sb(s,CS)+((UINT32_C(0x520fdd))&65535u));return; }
case UINT32_C(0x520fda): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x520fda),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520fdd): { /* pop si */ tick(s,UINT32_C(0x520fdd),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520fde): { /* pop di */ tick(s,UINT32_C(0x520fde),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520fdf): { /* mov sp, bp */ tick(s,UINT32_C(0x520fdf),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520fe1): { /* pop bp */ tick(s,UINT32_C(0x520fe1),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520fe2): { /* ret 2 */ tick(s,UINT32_C(0x520fe2),3); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x520fe5): { /* nop  */ tick(s,UINT32_C(0x520fe5),1);  }
case UINT32_C(0x520fe6): { /* push bp */ tick(s,UINT32_C(0x520fe6),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520fe7): { /* mov bp, sp */ tick(s,UINT32_C(0x520fe7),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520fe9): { /* mov bx, 0x6484 */ tick(s,UINT32_C(0x520fe9),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6484)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520fec): { /* jmp 0x520ff4 */ if(rd(s,UINT32_C(0x520fec),16)==0x9090){record_tick(s,UINT32_C(0x520fec));record_tick(s,UINT32_C(0x520fed));s->ip=UINT32_C(0x520fee);return;}tick(s,UINT32_C(0x520fec),2); s->ip=(sb(s,CS)+((UINT32_C(0x520ff4))&65535u));return; }
case UINT32_C(0x520fee): { /* push bp */ tick(s,UINT32_C(0x520fee),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520fef): { /* mov bp, sp */ tick(s,UINT32_C(0x520fef),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ff1): { /* mov bx, word ptr [bp + 8] */ tick(s,UINT32_C(0x520ff1),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520ff4): { /* dec word ptr [bx + 4] */ tick(s,UINT32_C(0x520ff4),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x520ff7): { /* js 0x521008 */ tick(s,UINT32_C(0x520ff7),2); if((s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x521008))&65535u));return;} }
case UINT32_C(0x520ff9): { /* inc word ptr [bx] */ tick(s,UINT32_C(0x520ff9),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x520ffb): { /* les bx, ptr [bx] */ tick(s,UINT32_C(0x520ffb),2); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x520ffd): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x520ffd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x521000);return;
default: fail(s,"untranslated instruction address"); }}
