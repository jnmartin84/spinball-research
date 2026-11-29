static void page_430(CPU *s) { switch(s->ip) {
case UINT32_C(0x430000): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x430000),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x430002);return;
case UINT32_C(0x430001): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x430001),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x430003);return;
case UINT32_C(0x430002): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x430002),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x430004);return;
case UINT32_C(0x430003): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x430003),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x430005);return;
case UINT32_C(0x430004): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x430004),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x430006);return;
case UINT32_C(0x430005): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x430005),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x430007);return;
case UINT32_C(0x430006): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x430006),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x430008);return;
case UINT32_C(0x430007): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x430007),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x430009);return;
case UINT32_C(0x430008): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x430008),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x43000a);return;
case UINT32_C(0x430009): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x430009),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x43000b);return;
case UINT32_C(0x43000a): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x43000a),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x43000c);return;
case UINT32_C(0x43000b): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x43000b),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x43000d);return;
case UINT32_C(0x43000c): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x43000c),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x43000e);return;
case UINT32_C(0x43000d): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x43000d),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x43000f);return;
case UINT32_C(0x43000e): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x43000e),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x430010);return;
case UINT32_C(0x43000f): { /* add byte ptr [bp + si + 0x65], dh */ tick(s,UINT32_C(0x43000f),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x65) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x65) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x430012);return;
case UINT32_C(0x430010): { /* jb 0x430077 */ tick(s,UINT32_C(0x430010),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x430077))&65535u));return;} }
s->ip=UINT32_C(0x430012);return;
case UINT32_C(0x430011): { /* jno 0x430089 */ tick(s,UINT32_C(0x430011),3); if(!(s->flags&OF)){s->ip=(sb(s,CS)+((UINT32_C(0x430089))&65535u));return;} }
s->ip=UINT32_C(0x430014);return;
case UINT32_C(0x430012): { /* jno 0x430089 */ tick(s,UINT32_C(0x430012),2); if(!(s->flags&OF)){s->ip=(sb(s,CS)+((UINT32_C(0x430089))&65535u));return;} }
s->ip=UINT32_C(0x430014);return;
case UINT32_C(0x430013): { /* jne 0x43007e */ tick(s,UINT32_C(0x430013),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43007e))&65535u));return;} }
s->ip=UINT32_C(0x430015);return;
case UINT32_C(0x430014): { /* imul si, word ptr [bp + si + 0x65], 0x2073 */ tick(s,UINT32_C(0x430014),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x65) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=UINT32_C(0x2073);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x430019);return;
case UINT32_C(0x430015): { /* jb 0x43007c */ tick(s,UINT32_C(0x430015),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x43007c))&65535u));return;} }
s->ip=UINT32_C(0x430017);return;
case UINT32_C(0x430016): { /* jae 0x430039 */ tick(s,UINT32_C(0x430016),3); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x430039))&65535u));return;} }
s->ip=UINT32_C(0x430019);return;
case UINT32_C(0x430017): { /* jae 0x430039 */ tick(s,UINT32_C(0x430017),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x430039))&65535u));return;} }
s->ip=UINT32_C(0x430019);return;
case UINT32_C(0x430018): { /* and byte ptr [si + 0x4f], al */ tick(s,UINT32_C(0x430018),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4f) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x4f) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x43001b);return;
case UINT32_C(0x430019): { /* inc sp */ tick(s,UINT32_C(0x430019),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[4] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43001a): { /* dec di */ tick(s,UINT32_C(0x43001a),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43001b): { /* push bx */ tick(s,UINT32_C(0x43001b),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43001c): { /* das  */ tick(s,UINT32_C(0x43001c),1); fail(s,"unsupported das"); }
case UINT32_C(0x43001d): { /* xor word ptr [0xa4d], si */ tick(s,UINT32_C(0x43001d),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa4d))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xa4d))&65535u)),v,16); }
s->ip=UINT32_C(0x430021);return;
case UINT32_C(0x430020): { /* or cl, byte ptr [di] */ tick(s,UINT32_C(0x430020),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x430022);return;
case UINT32_C(0x430021): { /* or ax, 0xb424 */ tick(s,UINT32_C(0x430021),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xb424),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x430024);return;
case UINT32_C(0x430022): { /* and al, 0xb4 */ tick(s,UINT32_C(0x430022),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb4),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x430024);return;
case UINT32_C(0x430023): { /* mov ah, 0x30 */ tick(s,UINT32_C(0x430023),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x30)) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x430025);return;
case UINT32_C(0x430024): { /* xor ch, cl */ tick(s,UINT32_C(0x430024),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x430026);return;
case UINT32_C(0x430025): { /* int 0x21 */ tick(s,UINT32_C(0x430025),2); interrupt_guest(s,rd(s,UINT32_C(0x430026),8));if(s->halted)return; }
s->ip=UINT32_C(0x430027);return;
case UINT32_C(0x430026): { /* and word ptr [si], di */ tick(s,UINT32_C(0x430026),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x430028);return;
case UINT32_C(0x430027): { /* cmp al, 2 */ tick(s,UINT32_C(0x430027),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x430029);return;
case UINT32_C(0x430028): { /* add dh, byte ptr [bp + di + 5] */ tick(s,UINT32_C(0x430028),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x5) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x43002b);return;
case UINT32_C(0x430029): { /* jae 0x430030 */ tick(s,UINT32_C(0x430029),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x430030))&65535u));return;} }
s->ip=UINT32_C(0x43002b);return;
case UINT32_C(0x43002a): { /* add ax, 0xc033 */ tick(s,UINT32_C(0x43002a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc033),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x43002d);return;
case UINT32_C(0x43002b): { /* xor ax, ax */ tick(s,UINT32_C(0x43002b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x43002d);return;
case UINT32_C(0x43002c): { /* rol byte ptr [0xcb50], 0xbf */ tick(s,UINT32_C(0x43002c),5); uint32_t v=shift(s,3,rd(s,(sb(s,3)+((UINT32_C(0xffffcb50))&65535u)),8),UINT32_C(0xbf),8);wr(s,(sb(s,3)+((UINT32_C(0xffffcb50))&65535u)),v,8); }
s->ip=UINT32_C(0x430031);return;
case UINT32_C(0x43002d): { /* push es */ tick(s,UINT32_C(0x43002d),1); push(s,s->seg[0],16); }
case UINT32_C(0x43002e): { /* push ax */ tick(s,UINT32_C(0x43002e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43002f): { /* retf  */ tick(s,UINT32_C(0x43002f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430030): { /* mov di, 0x238 */ tick(s,UINT32_C(0x430030),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x238)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x430033);return;
case UINT32_C(0x430031): { /* cmp byte ptr [bp + si], al */ tick(s,UINT32_C(0x430031),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x430033): { /* mov ax, di */ tick(s,UINT32_C(0x430033),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430035): { /* lsl ax, ax */ tick(s,UINT32_C(0x430035),3); unsigned sel=(((s->r[0] >> 0) & UINT32_C(0xffff))>>3)&8191;if(s->limits[sel]){s->flags|=ZF;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->limits[sel]) & UINT32_C(0xffff)) << 0);}else s->flags&=~ZF; }
case UINT32_C(0x430038): { /* mov word ptr ss:[0x3f04], ax */ tick(s,UINT32_C(0x430038),4); wr(s,(sb(s,2)+((UINT32_C(0x3f04))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x43003c);return;
case UINT32_C(0x430039): { /* mov word ptr [0x3f04], ax */ tick(s,UINT32_C(0x430039),3); wr(s,(sb(s,3)+((UINT32_C(0x3f04))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x43003c);return;
case UINT32_C(0x43003a): { /* add al, 0x3f */ tick(s,UINT32_C(0x43003a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43003c): { /* mov bx, 0x3f06 */ tick(s,UINT32_C(0x43003c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3f06)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x43003f);return;
case UINT32_C(0x43003d): { /* push es */ tick(s,UINT32_C(0x43003d),1); push(s,s->seg[0],16); }
case UINT32_C(0x43003e): { /* aas  */ tick(s,UINT32_C(0x43003e),1); fail(s,"unsupported aas"); }
case UINT32_C(0x43003f): { /* mov word ptr ss:[bx], ss */ tick(s,UINT32_C(0x43003f),3); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
s->ip=UINT32_C(0x430042);return;
case UINT32_C(0x430040): { /* mov word ptr [bx], ss */ tick(s,UINT32_C(0x430040),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
s->ip=UINT32_C(0x430042);return;
case UINT32_C(0x430041): { /* pop ss */ tick(s,UINT32_C(0x430041),1); uint32_t v=pop(s,16);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x430042): { /* and sp, 0xfffe */ tick(s,UINT32_C(0x430042),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xfffe),v=alu(s,4,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430045): { /* mov word ptr ss:[bx + 4], sp */ tick(s,UINT32_C(0x430045),4); wr(s,(sb(s,2)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[4] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x430049);return;
case UINT32_C(0x430047): { /* add al, 0xb8 */ tick(s,UINT32_C(0x430047),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x43004a);return;
case UINT32_C(0x430049): { /* mov ax, 0xfffe */ tick(s,UINT32_C(0x430049),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xfffe)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x43004c);return;
case UINT32_C(0x43004b): { /* call word ptr [bx + si + 0x36] */ tick(s,UINT32_C(0x43004b),3); uint32_t target=(sb(s,CS)+((rd(s,(sb(s,3)+((UINT32_C(0x36) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16))&65535u));push(s,UINT32_C(0x4e),16);s->ip=target;return; }
case UINT32_C(0x43004c): { /* push ax */ tick(s,UINT32_C(0x43004c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43004d): { /* mov word ptr ss:[bx + 0xa], sp */ tick(s,UINT32_C(0x43004d),4); wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[4] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x430051);return;
case UINT32_C(0x43004e): { /* mov word ptr [bx + 0xa], sp */ tick(s,UINT32_C(0x43004e),3); wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[4] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430051): { /* not ax */ tick(s,UINT32_C(0x430051),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((~(((s->r[0] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x430053);return;
case UINT32_C(0x430052): { /* rcl byte ptr [bx + si + 0x36] */ tick(s,UINT32_C(0x430052),3); uint32_t v=shift(s,5,rd(s,(sb(s,3)+((UINT32_C(0x36) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),UINT32_C(0x1),8);wr(s,(sb(s,3)+((UINT32_C(0x36) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x430055);return;
case UINT32_C(0x430053): { /* push ax */ tick(s,UINT32_C(0x430053),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430054): { /* mov word ptr ss:[bx + 6], sp */ tick(s,UINT32_C(0x430054),4); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[4] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x430058);return;
case UINT32_C(0x430055): { /* mov word ptr [bx + 6], sp */ tick(s,UINT32_C(0x430055),3); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[4] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430058): { /* mov word ptr ss:[bx + 8], sp */ tick(s,UINT32_C(0x430058),4); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[4] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43005c): { /* mov word ptr ss:[0x3f00], sp */ tick(s,UINT32_C(0x43005c),5); wr(s,(sb(s,2)+((UINT32_C(0x3f00))&65535u)),((s->r[4] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430061): { /* add si, di */ tick(s,UINT32_C(0x430061),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430063): { /* mov word ptr ss:[0x3fb4], ds */ tick(s,UINT32_C(0x430063),5); wr(s,(sb(s,2)+((UINT32_C(0x3fb4))&65535u)),s->seg[3],16); }
s->ip=UINT32_C(0x430068);return;
case UINT32_C(0x430064): { /* mov word ptr [0x3fb4], ds */ tick(s,UINT32_C(0x430064),4); wr(s,(sb(s,3)+((UINT32_C(0x3fb4))&65535u)),s->seg[3],16); }
case UINT32_C(0x430068): { /* push ss */ tick(s,UINT32_C(0x430068),1); push(s,s->seg[2],16); }
case UINT32_C(0x430069): { /* pop es */ tick(s,UINT32_C(0x430069),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x43006a): { /* cld  */ tick(s,UINT32_C(0x43006a),1); s->flags&=~DF; }
case UINT32_C(0x43006b): { /* mov di, 0x4514 */ tick(s,UINT32_C(0x43006b),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4514)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43006e): { /* mov cx, 0xd130 */ tick(s,UINT32_C(0x43006e),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xd130)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430071): { /* sub cx, di */ tick(s,UINT32_C(0x430071),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430073): { /* xor ax, ax */ tick(s,UINT32_C(0x430073),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430075): { /* rep stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x430075),2); stringop(s,1,8,1,3,16); }
case UINT32_C(0x430077): { /* push ss */ tick(s,UINT32_C(0x430077),1); push(s,s->seg[2],16); }
case UINT32_C(0x430078): { /* pop ds */ tick(s,UINT32_C(0x430078),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x430079): { /* mov cx, word ptr [0x43ca] */ tick(s,UINT32_C(0x430079),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x43ca))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x43007d);return;
case UINT32_C(0x43007c): { /* inc bx */ tick(s,UINT32_C(0x43007c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43007d): { /* jcxz 0x430081 */ tick(s,UINT32_C(0x43007d),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x430081))&65535u));return;} }
s->ip=UINT32_C(0x43007f);return;
case UINT32_C(0x43007e): { /* add bh, bh */ tick(s,UINT32_C(0x43007e),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x430080);return;
case UINT32_C(0x43007f): { /* call cx */ tick(s,UINT32_C(0x43007f),2); uint32_t target=(sb(s,CS)+((((s->r[1] >> 0) & UINT32_C(0xffff)))&65535u));push(s,UINT32_C(0x81),16);s->ip=target;return; }
case UINT32_C(0x430080): { /* rcl word ptr [bx + si - 0x17f2] */ tick(s,UINT32_C(0x430080),4); uint32_t v=shift(s,5,rd(s,(sb(s,3)+((UINT32_C(0xffffe80e) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),UINT32_C(0x1),16);wr(s,(sb(s,3)+((UINT32_C(0xffffe80e) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x430084);return;
case UINT32_C(0x430081): { /* nop  */ tick(s,UINT32_C(0x430081),1);  }
case UINT32_C(0x430082): { /* push cs */ tick(s,UINT32_C(0x430082),1); push(s,s->seg[1],16); }
case UINT32_C(0x430083): { /* call 0x43071c */ tick(s,UINT32_C(0x430083),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x43071c))&65535u));push(s,UINT32_C(0x86),16);s->ip=target;return; }
case UINT32_C(0x430084): { /* xchg si, ax */ tick(s,UINT32_C(0x430084),1); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430085): { /* push es */ tick(s,UINT32_C(0x430085),1); push(s,s->seg[0],16); }
case UINT32_C(0x430086): { /* nop  */ tick(s,UINT32_C(0x430086),1);  }
case UINT32_C(0x430087): { /* push cs */ tick(s,UINT32_C(0x430087),1); push(s,s->seg[1],16); }
case UINT32_C(0x430088): { /* call 0x43058a */ tick(s,UINT32_C(0x430088),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x43058a))&65535u));push(s,UINT32_C(0x8b),16);s->ip=target;return; }
case UINT32_C(0x430089): { /* inc word ptr [si] */ tick(s,UINT32_C(0x430089),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x43008b): { /* xor bp, bp */ tick(s,UINT32_C(0x43008b),2); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x43008d);return;
case UINT32_C(0x43008c): { /* in ax, dx */ tick(s,UINT32_C(0x43008c),1); fail(s,"unsupported in"); }
case UINT32_C(0x43008d): { /* nop  */ tick(s,UINT32_C(0x43008d),1);  }
case UINT32_C(0x43008e): { /* push cs */ tick(s,UINT32_C(0x43008e),1); push(s,s->seg[1],16); }
case UINT32_C(0x43008f): { /* call 0x4303e0 */ tick(s,UINT32_C(0x43008f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4303e0))&65535u));push(s,UINT32_C(0x92),16);s->ip=target;return; }
case UINT32_C(0x430092): { /* push ss */ tick(s,UINT32_C(0x430092),1); push(s,s->seg[2],16); }
case UINT32_C(0x430093): { /* pop ds */ tick(s,UINT32_C(0x430093),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x430094): { /* push word ptr [0x3fd5] */ tick(s,UINT32_C(0x430094),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3fd5))&65535u)),16),16); }
case UINT32_C(0x430098): { /* push word ptr [0x3fd3] */ tick(s,UINT32_C(0x430098),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3fd3))&65535u)),16),16); }
case UINT32_C(0x43009c): { /* push word ptr [0x3fd1] */ tick(s,UINT32_C(0x43009c),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3fd1))&65535u)),16),16); }
case UINT32_C(0x4300a0): { /* lcall 0x1b0, 0x7e */ tick(s,UINT32_C(0x4300a0),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x7e);push(s,s->seg[CS],16);push(s,UINT32_C(0xa5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4300a5): { /* push ax */ tick(s,UINT32_C(0x4300a5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4300a6): { /* push cs */ tick(s,UINT32_C(0x4300a6),1); push(s,s->seg[1],16); }
case UINT32_C(0x4300a7): { /* call 0x4304a5 */ tick(s,UINT32_C(0x4300a7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4304a5))&65535u));push(s,UINT32_C(0xaa),16);s->ip=target;return; }
case UINT32_C(0x4300aa): { /* ret  */ tick(s,UINT32_C(0x4300aa),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4300ab): { /* mov ax, word ptr cs:[0xdd] */ tick(s,UINT32_C(0x4300ab),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+((UINT32_C(0xdd))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4300af): { /* mov ds, ax */ tick(s,UINT32_C(0x4300af),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4300b1): { /* mov ax, 3 */ tick(s,UINT32_C(0x4300b1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4300b4): { /* mov word ptr ss:[0x3f02], 0x4a5 */ tick(s,UINT32_C(0x4300b4),7); wr(s,(sb(s,2)+((UINT32_C(0x3f02))&65535u)),UINT32_C(0x4a5),16); }
case UINT32_C(0x4300bb): { /* push ax */ tick(s,UINT32_C(0x4300bb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4300bc): { /* push cs */ tick(s,UINT32_C(0x4300bc),1); push(s,s->seg[1],16); }
case UINT32_C(0x4300bd): { /* call 0x430568 */ tick(s,UINT32_C(0x4300bd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430568))&65535u));push(s,UINT32_C(0xc0),16);s->ip=target;return; }
case UINT32_C(0x4300c0): { /* push cs */ tick(s,UINT32_C(0x4300c0),1); push(s,s->seg[1],16); }
case UINT32_C(0x4300c1): { /* call 0x4307c5 */ tick(s,UINT32_C(0x4300c1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4307c5))&65535u));push(s,UINT32_C(0xc4),16);s->ip=target;return; }
case UINT32_C(0x4300c4): { /* cmp word ptr ss:[0x43cc], 0xd6d6 */ tick(s,UINT32_C(0x4300c4),7); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x43cc))&65535u)),16),b=UINT32_C(0xd6d6),v=alu(s,2,a,b,16); }
case UINT32_C(0x4300cb): { /* jne 0x4300d4 */ tick(s,UINT32_C(0x4300cb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4300d4))&65535u));return;} }
case UINT32_C(0x4300cd): { /* pop ax */ tick(s,UINT32_C(0x4300cd),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4300ce): { /* push ax */ tick(s,UINT32_C(0x4300ce),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4300cf): { /* call word ptr ss:[0x43d0] */ tick(s,UINT32_C(0x4300cf),5); uint32_t target=(sb(s,CS)+((rd(s,(sb(s,2)+((UINT32_C(0x43d0))&65535u)),16))&65535u));push(s,UINT32_C(0xd4),16);s->ip=target;return; }
case UINT32_C(0x4300d4): { /* mov ax, 0xff */ tick(s,UINT32_C(0x4300d4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4300d7): { /* push ax */ tick(s,UINT32_C(0x4300d7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4300d8): { /* push cs */ tick(s,UINT32_C(0x4300d8),1); push(s,s->seg[1],16); }
case UINT32_C(0x4300d9): { /* call word ptr [0x3f02] */ tick(s,UINT32_C(0x4300d9),4); uint32_t target=(sb(s,CS)+((rd(s,(sb(s,3)+((UINT32_C(0x3f02))&65535u)),16))&65535u));push(s,UINT32_C(0xdd),16);s->ip=target;return; }
case UINT32_C(0x4300dd): { /* cmp byte ptr [bp + si], al */ tick(s,UINT32_C(0x4300dd),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x4300df): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x4300df),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x4300e1): { /* add byte ptr [0xffb8], al */ tick(s,UINT32_C(0x4300e1),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffffb8))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffffb8))&65535u)),v,8); }
s->ip=UINT32_C(0x4300e5);return;
case UINT32_C(0x4300e2): { /* push es */ tick(s,UINT32_C(0x4300e2),1); push(s,s->seg[0],16); }
case UINT32_C(0x4300e3): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x4300e3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x4300e6);return;
case UINT32_C(0x4300e5): { /* push word ptr [bp - 0x73fb] */ tick(s,UINT32_C(0x4300e5),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffff8c05) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x4300e9);return;
case UINT32_C(0x4300e6): { /* mov dh, 5 */ tick(s,UINT32_C(0x4300e6),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x5)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4300e8): { /* mov bx, cs */ tick(s,UINT32_C(0x4300e8),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((s->seg[1]) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x4300ea);return;
case UINT32_C(0x4300e9): { /* retf  */ tick(s,UINT32_C(0x4300e9),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4300ea): { /* int 0x21 */ tick(s,UINT32_C(0x4300ea),2); interrupt_guest(s,rd(s,UINT32_C(0x4300eb),8));if(s->halted)return; }
case UINT32_C(0x4300ec): { /* mov es, ax */ tick(s,UINT32_C(0x4300ec),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4300ee): { /* mov word ptr es:[0xfc], 0x9090 */ tick(s,UINT32_C(0x4300ee),7); wr(s,(sb(s,0)+((UINT32_C(0xfc))&65535u)),UINT32_C(0x9090),16); }
case UINT32_C(0x4300f5): { /* mov word ptr es:[0xe0], ax */ tick(s,UINT32_C(0x4300f5),4); wr(s,(sb(s,0)+((UINT32_C(0xe0))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4300f9): { /* pop es */ tick(s,UINT32_C(0x4300f9),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4300fa): { /* jmp 0x4300fe */ if(rd(s,UINT32_C(0x4300fa),16)==0x9090){record_tick(s,UINT32_C(0x4300fa));record_tick(s,UINT32_C(0x4300fb));s->ip=UINT32_C(0x4300fc);return;}tick(s,UINT32_C(0x4300fa),2); s->ip=(sb(s,CS)+((UINT32_C(0x4300fe))&65535u));return; }
case UINT32_C(0x4300fc): { /* jmp 0x4300e2 */ if(rd(s,UINT32_C(0x4300fc),16)==0x9090){record_tick(s,UINT32_C(0x4300fc));record_tick(s,UINT32_C(0x4300fd));s->ip=UINT32_C(0x4300fe);return;}tick(s,UINT32_C(0x4300fc),2); s->ip=(sb(s,CS)+((UINT32_C(0x4300e2))&65535u));return; }
case UINT32_C(0x4300fe): { /* push bp */ tick(s,UINT32_C(0x4300fe),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4300ff): { /* mov bp, sp */ tick(s,UINT32_C(0x4300ff),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x430101);return;
case UINT32_C(0x430100): { /* in al, dx */ tick(s,UINT32_C(0x430100),1); fail(s,"unsupported in"); }
case UINT32_C(0x430101): { /* push 0 */ tick(s,UINT32_C(0x430101),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x430103): { /* push si */ tick(s,UINT32_C(0x430103),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430104): { /* push di */ tick(s,UINT32_C(0x430104),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430105): { /* push ds */ tick(s,UINT32_C(0x430105),1); push(s,s->seg[3],16); }
case UINT32_C(0x430106): { /* pushf  */ tick(s,UINT32_C(0x430106),1); push(s,s->flags|2,16); }
case UINT32_C(0x430107): { /* push bp */ tick(s,UINT32_C(0x430107),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430108): { /* mov bx, ss */ tick(s,UINT32_C(0x430108),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((s->seg[2]) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x43010a);return;
case UINT32_C(0x430109): { /* ror word ptr [bp - 0x7425], cl */ tick(s,UINT32_C(0x430109),4); uint32_t v=shift(s,4,rd(s,(sb(s,2)+((UINT32_C(0xffff8bdb) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),((s->r[1] >> 0) & UINT32_C(0xff)),16);wr(s,(sb(s,2)+((UINT32_C(0xffff8bdb) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x43010d);return;
case UINT32_C(0x43010a): { /* mov ds, bx */ tick(s,UINT32_C(0x43010a),2); s->seg[3]=(uint16_t)(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x43010c): { /* mov bx, word ptr [bp + 8] */ tick(s,UINT32_C(0x43010c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x43010f);return;
case UINT32_C(0x43010d): { /* pop si */ tick(s,UINT32_C(0x43010d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43010e): { /* or bh, bh */ tick(s,UINT32_C(0x43010e),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x430110);return;
case UINT32_C(0x43010f): { /* push word ptr [bx] */ tick(s,UINT32_C(0x43010f),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x430111);return;
case UINT32_C(0x430110): { /* aaa  */ tick(s,UINT32_C(0x430110),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x430111): { /* push word ptr [bx + 2] */ tick(s,UINT32_C(0x430111),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x430114): { /* push word ptr [bx + 4] */ tick(s,UINT32_C(0x430114),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x430117): { /* mov dx, word ptr [bx + 6] */ tick(s,UINT32_C(0x430117),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43011a): { /* mov si, word ptr [bx + 8] */ tick(s,UINT32_C(0x43011a),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43011d): { /* mov di, word ptr [bx + 0xa] */ tick(s,UINT32_C(0x43011d),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430120): { /* mov bx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x430120),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430123): { /* mov cx, word ptr [bx] */ tick(s,UINT32_C(0x430123),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430125): { /* xchg bx, bx */ tick(s,UINT32_C(0x430125),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430127): { /* nop  */ tick(s,UINT32_C(0x430127),1);  }
case UINT32_C(0x430128): { /* xor ax, ax */ tick(s,UINT32_C(0x430128),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43012a): { /* lar ax, cx */ tick(s,UINT32_C(0x43012a),3); unsigned sel=(((s->r[1] >> 0) & UINT32_C(0xffff))>>3)&8191;if(s->rights[sel]){s->flags|=ZF;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->rights[sel]<<8) & UINT32_C(0xffff)) << 0);}else s->flags&=~ZF; }
case UINT32_C(0x43012d): { /* jmp 0x43012f */ if(rd(s,UINT32_C(0x43012d),16)==0x9090){record_tick(s,UINT32_C(0x43012d));record_tick(s,UINT32_C(0x43012e));s->ip=UINT32_C(0x43012f);return;}tick(s,UINT32_C(0x43012d),2); s->ip=(sb(s,CS)+((UINT32_C(0x43012f))&65535u));return; }
case UINT32_C(0x43012f): { /* test ah, 0x10 */ tick(s,UINT32_C(0x43012f),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x430132): { /* mov ax, 0 */ tick(s,UINT32_C(0x430132),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430135): { /* je 0x430139 */ tick(s,UINT32_C(0x430135),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430139))&65535u));return;} }
case UINT32_C(0x430137): { /* mov ax, cx */ tick(s,UINT32_C(0x430137),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430139): { /* mov es, ax */ tick(s,UINT32_C(0x430139),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x43013b): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x43013b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43013e): { /* cli  */ tick(s,UINT32_C(0x43013e),1);  }
case UINT32_C(0x43013f): { /* mov cx, word ptr [bx + 6] */ tick(s,UINT32_C(0x43013f),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430142): { /* mov ds, word ptr cs:[0xe0] */ tick(s,UINT32_C(0x430142),5); s->seg[3]=(uint16_t)(rd(s,(sb(s,1)+((UINT32_C(0xe0))&65535u)),16)); }
case UINT32_C(0x430147): { /* mov byte ptr [0x163], al */ tick(s,UINT32_C(0x430147),3); wr(s,(sb(s,3)+((UINT32_C(0x163))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x43014a): { /* xchg bx, bx */ tick(s,UINT32_C(0x43014a),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43014c): { /* xor ax, ax */ tick(s,UINT32_C(0x43014c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43014e): { /* lar ax, cx */ tick(s,UINT32_C(0x43014e),3); unsigned sel=(((s->r[1] >> 0) & UINT32_C(0xffff))>>3)&8191;if(s->rights[sel]){s->flags|=ZF;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->rights[sel]<<8) & UINT32_C(0xffff)) << 0);}else s->flags&=~ZF; }
case UINT32_C(0x430151): { /* jmp 0x430153 */ if(rd(s,UINT32_C(0x430151),16)==0x9090){record_tick(s,UINT32_C(0x430151));record_tick(s,UINT32_C(0x430152));s->ip=UINT32_C(0x430153);return;}tick(s,UINT32_C(0x430151),2); s->ip=(sb(s,CS)+((UINT32_C(0x430153))&65535u));return; }
case UINT32_C(0x430153): { /* test ah, 0x10 */ tick(s,UINT32_C(0x430153),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x430156): { /* mov ax, 0 */ tick(s,UINT32_C(0x430156),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430159): { /* je 0x43015d */ tick(s,UINT32_C(0x430159),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43015d))&65535u));return;} }
case UINT32_C(0x43015b): { /* mov ax, cx */ tick(s,UINT32_C(0x43015b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43015d): { /* mov ds, ax */ tick(s,UINT32_C(0x43015d),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x43015f): { /* pop cx */ tick(s,UINT32_C(0x43015f),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430160): { /* pop bx */ tick(s,UINT32_C(0x430160),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430161): { /* pop ax */ tick(s,UINT32_C(0x430161),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430162): { /* int 0 */ tick(s,UINT32_C(0x430162),2); interrupt_guest(s,rd(s,UINT32_C(0x430163),8));if(s->halted)return; }
case UINT32_C(0x430164): { /* pop bp */ tick(s,UINT32_C(0x430164),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430165): { /* pushf  */ tick(s,UINT32_C(0x430165),1); push(s,s->flags|2,16); }
case UINT32_C(0x430166): { /* push ds */ tick(s,UINT32_C(0x430166),1); push(s,s->seg[3],16); }
case UINT32_C(0x430167): { /* push bx */ tick(s,UINT32_C(0x430167),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430168): { /* pushf  */ tick(s,UINT32_C(0x430168),1); push(s,s->flags|2,16); }
case UINT32_C(0x430169): { /* mov bx, ss */ tick(s,UINT32_C(0x430169),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((s->seg[2]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43016b): { /* mov ds, bx */ tick(s,UINT32_C(0x43016b),2); s->seg[3]=(uint16_t)(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x43016d): { /* mov bx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x43016d),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430170): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x430170),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x430172);return;
case UINT32_C(0x430171): { /* pop es */ tick(s,UINT32_C(0x430171),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x430172): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x430172),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430175): { /* pop ax */ tick(s,UINT32_C(0x430175),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430176): { /* and ax, 1 */ tick(s,UINT32_C(0x430176),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430179): { /* mov word ptr [bx + 0xc], ax */ tick(s,UINT32_C(0x430179),3); wr(s,(sb(s,3)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43017c): { /* mov word ptr [bx + 4], cx */ tick(s,UINT32_C(0x43017c),3); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43017f): { /* mov word ptr [bx + 6], dx */ tick(s,UINT32_C(0x43017f),3); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430182): { /* mov word ptr [bx + 8], si */ tick(s,UINT32_C(0x430182),3); wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430185): { /* mov word ptr [bx + 0xa], di */ tick(s,UINT32_C(0x430185),3); wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430188): { /* pop word ptr [bx + 2] */ tick(s,UINT32_C(0x430188),3); uint32_t v=pop(s,16);wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x43018b): { /* mov bx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x43018b),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43018e): { /* mov word ptr [bx], es */ tick(s,UINT32_C(0x43018e),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x430190): { /* pop cx */ tick(s,UINT32_C(0x430190),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430191): { /* mov word ptr [bx + 6], cx */ tick(s,UINT32_C(0x430191),3); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430194): { /* pop ax */ tick(s,UINT32_C(0x430194),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430195): { /* pop cx */ tick(s,UINT32_C(0x430195),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430196): { /* test ch, 2 */ tick(s,UINT32_C(0x430196),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x430199): { /* je 0x43019c */ tick(s,UINT32_C(0x430199),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43019c))&65535u));return;} }
case UINT32_C(0x43019b): { /* sti  */ tick(s,UINT32_C(0x43019b),1);  }
case UINT32_C(0x43019c): { /* pop ds */ tick(s,UINT32_C(0x43019c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x43019d): { /* mov word ptr [0x3f1e], ax */ tick(s,UINT32_C(0x43019d),3); wr(s,(sb(s,3)+((UINT32_C(0x3f1e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4301a0): { /* pop di */ tick(s,UINT32_C(0x4301a0),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301a1): { /* pop si */ tick(s,UINT32_C(0x4301a1),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301a2): { /* pop ax */ tick(s,UINT32_C(0x4301a2),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301a3): { /* pop bp */ tick(s,UINT32_C(0x4301a3),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301a4): { /* retf  */ tick(s,UINT32_C(0x4301a4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4301a5): { /* push bp */ tick(s,UINT32_C(0x4301a5),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4301a6): { /* mov bp, sp */ tick(s,UINT32_C(0x4301a6),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301a8): { /* push ds */ tick(s,UINT32_C(0x4301a8),1); push(s,s->seg[3],16); }
case UINT32_C(0x4301a9): { /* push ss */ tick(s,UINT32_C(0x4301a9),1); push(s,s->seg[2],16); }
case UINT32_C(0x4301aa): { /* push cs */ tick(s,UINT32_C(0x4301aa),1); push(s,s->seg[1],16); }
case UINT32_C(0x4301ab): { /* push es */ tick(s,UINT32_C(0x4301ab),1); push(s,s->seg[0],16); }
case UINT32_C(0x4301ac): { /* mov ax, sp */ tick(s,UINT32_C(0x4301ac),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301ae): { /* push ax */ tick(s,UINT32_C(0x4301ae),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4301af): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4301af),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4301b2): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4301b2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4301b5): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4301b5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4301b8): { /* nop  */ tick(s,UINT32_C(0x4301b8),1);  }
case UINT32_C(0x4301b9): { /* push cs */ tick(s,UINT32_C(0x4301b9),1); push(s,s->seg[1],16); }
case UINT32_C(0x4301ba): { /* call 0x4300fc */ tick(s,UINT32_C(0x4301ba),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4300fc))&65535u));push(s,UINT32_C(0x1bd),16);s->ip=target;return; }
case UINT32_C(0x4301bd): { /* mov sp, bp */ tick(s,UINT32_C(0x4301bd),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301bf): { /* pop bp */ tick(s,UINT32_C(0x4301bf),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301c0): { /* retf  */ tick(s,UINT32_C(0x4301c0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4301c1): { /* push bp */ tick(s,UINT32_C(0x4301c1),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4301c2): { /* mov bp, sp */ tick(s,UINT32_C(0x4301c2),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301c4): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4301c4),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4301c7): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4301c7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4301ca): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4301ca),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4301cd): { /* push 0x21 */ tick(s,UINT32_C(0x4301cd),2); push(s,UINT32_C(0x21),16); }
case UINT32_C(0x4301cf): { /* nop  */ tick(s,UINT32_C(0x4301cf),1);  }
case UINT32_C(0x4301d0): { /* push cs */ tick(s,UINT32_C(0x4301d0),1); push(s,s->seg[1],16); }
case UINT32_C(0x4301d1): { /* call 0x4300fc */ tick(s,UINT32_C(0x4301d1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4300fc))&65535u));push(s,UINT32_C(0x1d4),16);s->ip=target;return; }
case UINT32_C(0x4301d4): { /* mov sp, bp */ tick(s,UINT32_C(0x4301d4),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301d6): { /* pop bp */ tick(s,UINT32_C(0x4301d6),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301d7): { /* retf  */ tick(s,UINT32_C(0x4301d7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4301d8): { /* push bp */ tick(s,UINT32_C(0x4301d8),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4301d9): { /* mov bp, sp */ tick(s,UINT32_C(0x4301d9),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301db): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4301db),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301de): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x4301de),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301e1): { /* mov bx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x4301e1),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301e4): { /* mov cx, 3 */ tick(s,UINT32_C(0x4301e4),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301e7): { /* shr dx, cl */ tick(s,UINT32_C(0x4301e7),2); uint32_t v=shift(s,1,((s->r[2] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301e9): { /* shr bx, cl */ tick(s,UINT32_C(0x4301e9),2); uint32_t v=shift(s,1,((s->r[3] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301eb): { /* sub ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4301eb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301ee): { /* sbb dx, bx */ tick(s,UINT32_C(0x4301ee),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301f0): { /* mov sp, bp */ tick(s,UINT32_C(0x4301f0),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301f2): { /* pop bp */ tick(s,UINT32_C(0x4301f2),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301f3): { /* retf 8 */ tick(s,UINT32_C(0x4301f3),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x4301f6): { /* push bp */ tick(s,UINT32_C(0x4301f6),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4301f7): { /* mov bp, sp */ tick(s,UINT32_C(0x4301f7),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4301f9): { /* les dx, ptr [bp + 6] */ tick(s,UINT32_C(0x4301f9),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4301fc): { /* mov word ptr [0x3f22], es */ tick(s,UINT32_C(0x4301fc),4); wr(s,(sb(s,3)+((UINT32_C(0x3f22))&65535u)),s->seg[0],16); }
case UINT32_C(0x430200): { /* mov word ptr [0x3f20], dx */ tick(s,UINT32_C(0x430200),4); wr(s,(sb(s,3)+((UINT32_C(0x3f20))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430204): { /* push ds */ tick(s,UINT32_C(0x430204),1); push(s,s->seg[3],16); }
case UINT32_C(0x430205): { /* mov ax, cs */ tick(s,UINT32_C(0x430205),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[1]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430207): { /* mov ds, ax */ tick(s,UINT32_C(0x430207),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x430209): { /* mov dx, 0x219 */ tick(s,UINT32_C(0x430209),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x219)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43020c): { /* mov al, 0x24 */ tick(s,UINT32_C(0x43020c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x24)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43020e): { /* mov ah, 0x25 */ tick(s,UINT32_C(0x43020e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x25)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x430210): { /* int 0x21 */ tick(s,UINT32_C(0x430210),2); interrupt_guest(s,rd(s,UINT32_C(0x430211),8));if(s->halted)return; }
case UINT32_C(0x430212): { /* pop ds */ tick(s,UINT32_C(0x430212),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x430213): { /* xor ax, ax */ tick(s,UINT32_C(0x430213),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430215): { /* mov sp, bp */ tick(s,UINT32_C(0x430215),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430217): { /* pop bp */ tick(s,UINT32_C(0x430217),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430218): { /* retf  */ tick(s,UINT32_C(0x430218),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430219): { /* push es */ tick(s,UINT32_C(0x430219),1); push(s,s->seg[0],16); }
case UINT32_C(0x43021a): { /* push ds */ tick(s,UINT32_C(0x43021a),1); push(s,s->seg[3],16); }
case UINT32_C(0x43021b): { /* push bp */ tick(s,UINT32_C(0x43021b),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43021c): { /* push di */ tick(s,UINT32_C(0x43021c),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43021d): { /* push si */ tick(s,UINT32_C(0x43021d),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43021e): { /* push dx */ tick(s,UINT32_C(0x43021e),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43021f): { /* push cx */ tick(s,UINT32_C(0x43021f),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430220): { /* push bx */ tick(s,UINT32_C(0x430220),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430221): { /* push ax */ tick(s,UINT32_C(0x430221),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430222): { /* mov bx, word ptr cs:[0xdd] */ tick(s,UINT32_C(0x430222),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+((UINT32_C(0xdd))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430227): { /* mov ds, bx */ tick(s,UINT32_C(0x430227),2); s->seg[3]=(uint16_t)(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x430229): { /* mov word ptr [0x3f24], sp */ tick(s,UINT32_C(0x430229),4); wr(s,(sb(s,3)+((UINT32_C(0x3f24))&65535u)),((s->r[4] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43022d): { /* mov word ptr [0x3f26], ss */ tick(s,UINT32_C(0x43022d),4); wr(s,(sb(s,3)+((UINT32_C(0x3f26))&65535u)),s->seg[2],16); }
case UINT32_C(0x430231): { /* push bp */ tick(s,UINT32_C(0x430231),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430232): { /* push si */ tick(s,UINT32_C(0x430232),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430233): { /* push di */ tick(s,UINT32_C(0x430233),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430234): { /* push ax */ tick(s,UINT32_C(0x430234),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430235): { /* mov ax, 0xff00 */ tick(s,UINT32_C(0x430235),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xff00)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430238): { /* mov dh, 9 */ tick(s,UINT32_C(0x430238),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x9)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x43023a): { /* int 0x21 */ tick(s,UINT32_C(0x43023a),2); interrupt_guest(s,rd(s,UINT32_C(0x43023b),8));if(s->halted)return; }
case UINT32_C(0x43023c): { /* pop ax */ tick(s,UINT32_C(0x43023c),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43023d): { /* pop di */ tick(s,UINT32_C(0x43023d),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43023e): { /* pop si */ tick(s,UINT32_C(0x43023e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43023f): { /* pop bp */ tick(s,UINT32_C(0x43023f),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430240): { /* mov word ptr [0x3f28], bx */ tick(s,UINT32_C(0x430240),4); wr(s,(sb(s,3)+((UINT32_C(0x3f28))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430244): { /* mov word ptr [0x3f2a], es */ tick(s,UINT32_C(0x430244),4); wr(s,(sb(s,3)+((UINT32_C(0x3f2a))&65535u)),s->seg[0],16); }
case UINT32_C(0x430248): { /* mov dx, es */ tick(s,UINT32_C(0x430248),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43024a): { /* dec bh */ tick(s,UINT32_C(0x43024a),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[3] >> 8) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x43024c): { /* mov ss, dx */ tick(s,UINT32_C(0x43024c),2); s->seg[2]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x43024e): { /* mov sp, bx */ tick(s,UINT32_C(0x43024e),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430250): { /* push bp */ tick(s,UINT32_C(0x430250),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430251): { /* push si */ tick(s,UINT32_C(0x430251),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430252): { /* push di */ tick(s,UINT32_C(0x430252),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430253): { /* push ax */ tick(s,UINT32_C(0x430253),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430254): { /* lcall [0x3f20] */ tick(s,UINT32_C(0x430254),4); uint32_t a=(sb(s,3)+((UINT32_C(0x3f20))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x258),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x430258): { /* mov ss, word ptr [0x3f26] */ tick(s,UINT32_C(0x430258),4); s->seg[2]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x3f26))&65535u)),16)); }
case UINT32_C(0x43025c): { /* mov sp, word ptr [0x3f24] */ tick(s,UINT32_C(0x43025c),4); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3f24))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430260): { /* add sp, 2 */ tick(s,UINT32_C(0x430260),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430263): { /* pop bx */ tick(s,UINT32_C(0x430263),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430264): { /* pop cx */ tick(s,UINT32_C(0x430264),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430265): { /* pop dx */ tick(s,UINT32_C(0x430265),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430266): { /* pop si */ tick(s,UINT32_C(0x430266),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430267): { /* pop di */ tick(s,UINT32_C(0x430267),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430268): { /* pop bp */ tick(s,UINT32_C(0x430268),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430269): { /* pop ds */ tick(s,UINT32_C(0x430269),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x43026a): { /* pop es */ tick(s,UINT32_C(0x43026a),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x43026b): { /* iret  */ tick(s,UINT32_C(0x43026b),1); fail(s,"unsupported iret"); }
case UINT32_C(0x43026c): { /* push bp */ tick(s,UINT32_C(0x43026c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43026d): { /* mov bp, sp */ tick(s,UINT32_C(0x43026d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43026f): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x43026f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430272): { /* jmp 0x430258 */ if(rd(s,UINT32_C(0x430272),16)==0x9090){record_tick(s,UINT32_C(0x430272));record_tick(s,UINT32_C(0x430273));s->ip=UINT32_C(0x430274);return;}tick(s,UINT32_C(0x430272),2); s->ip=(sb(s,CS)+((UINT32_C(0x430258))&65535u));return; }
case UINT32_C(0x430274): { /* push bp */ tick(s,UINT32_C(0x430274),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430275): { /* mov bp, sp */ tick(s,UINT32_C(0x430275),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430277): { /* xor ax, ax */ tick(s,UINT32_C(0x430277),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430279): { /* mov word ptr [0x3f34], ax */ tick(s,UINT32_C(0x430279),3); wr(s,(sb(s,3)+((UINT32_C(0x3f34))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43027c): { /* mov cx, word ptr [bp + 6] */ tick(s,UINT32_C(0x43027c),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43027f): { /* mov ss, word ptr [0x3f26] */ tick(s,UINT32_C(0x43027f),4); s->seg[2]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x3f26))&65535u)),16)); }
case UINT32_C(0x430283): { /* mov sp, word ptr [0x3f24] */ tick(s,UINT32_C(0x430283),4); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3f24))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430287): { /* add sp, 0x18 */ tick(s,UINT32_C(0x430287),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43028a): { /* mov bx, sp */ tick(s,UINT32_C(0x43028a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43028c): { /* mov ax, word ptr ss:[bx] */ tick(s,UINT32_C(0x43028c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43028f): { /* cmp ah, 0x38 */ tick(s,UINT32_C(0x43028f),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x38),v=alu(s,2,a,b,8); }
case UINT32_C(0x430292): { /* jb 0x43029e */ tick(s,UINT32_C(0x430292),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x43029e))&65535u));return;} }
case UINT32_C(0x430294): { /* or word ptr [0x3f34], 1 */ tick(s,UINT32_C(0x430294),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3f34))&65535u)),16),b=UINT32_C(0x1),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x3f34))&65535u)),v,16); }
case UINT32_C(0x430299): { /* mov ax, cx */ tick(s,UINT32_C(0x430299),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43029b): { /* jmp 0x4302ba */ if(rd(s,UINT32_C(0x43029b),16)==0x9090){record_tick(s,UINT32_C(0x43029b));record_tick(s,UINT32_C(0x43029c));s->ip=UINT32_C(0x43029d);return;}tick(s,UINT32_C(0x43029b),2); s->ip=(sb(s,CS)+((UINT32_C(0x4302ba))&65535u));return; }
case UINT32_C(0x43029d): { /* nop  */ tick(s,UINT32_C(0x43029d),1);  }
case UINT32_C(0x43029e): { /* mov dx, ax */ tick(s,UINT32_C(0x43029e),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4302a0): { /* mov cl, 4 */ tick(s,UINT32_C(0x4302a0),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4302a2): { /* shr dx, cl */ tick(s,UINT32_C(0x4302a2),2); uint32_t v=shift(s,1,((s->r[2] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4302a4): { /* shr dl, cl */ tick(s,UINT32_C(0x4302a4),2); uint32_t v=shift(s,1,((s->r[2] >> 0) & UINT32_C(0xff)),((s->r[1] >> 0) & UINT32_C(0xff)),8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4302a6): { /* mov cl, dl */ tick(s,UINT32_C(0x4302a6),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4302a8): { /* inc cl */ tick(s,UINT32_C(0x4302a8),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4302aa): { /* mov bl, dh */ tick(s,UINT32_C(0x4302aa),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4302ac): { /* xor bh, bh */ tick(s,UINT32_C(0x4302ac),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4302ae): { /* shl bx, 1 */ tick(s,UINT32_C(0x4302ae),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4302b0): { /* mov dx, word ptr [bx + 0x3f2c] */ tick(s,UINT32_C(0x4302b0),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3f2c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4302b4): { /* shl dx, cl */ tick(s,UINT32_C(0x4302b4),2); uint32_t v=shift(s,0,((s->r[2] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4302b6): { /* jae 0x4302ba */ tick(s,UINT32_C(0x4302b6),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x4302ba))&65535u));return;} }
case UINT32_C(0x4302b8): { /* mov al, 0xff */ tick(s,UINT32_C(0x4302b8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xff)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4302ba): { /* add sp, 2 */ tick(s,UINT32_C(0x4302ba),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4302bd): { /* pop bx */ tick(s,UINT32_C(0x4302bd),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4302be): { /* pop cx */ tick(s,UINT32_C(0x4302be),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4302bf): { /* pop dx */ tick(s,UINT32_C(0x4302bf),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4302c0): { /* pop si */ tick(s,UINT32_C(0x4302c0),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4302c1): { /* pop di */ tick(s,UINT32_C(0x4302c1),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4302c2): { /* pop bp */ tick(s,UINT32_C(0x4302c2),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4302c3): { /* mov ss, word ptr [0x3f2a] */ tick(s,UINT32_C(0x4302c3),4); s->seg[2]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x3f2a))&65535u)),16)); }
case UINT32_C(0x4302c7): { /* mov sp, word ptr [0x3f28] */ tick(s,UINT32_C(0x4302c7),4); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3f28))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4302cb): { /* push bx */ tick(s,UINT32_C(0x4302cb),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4302cc): { /* push ax */ tick(s,UINT32_C(0x4302cc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4302cd): { /* mov bx, sp */ tick(s,UINT32_C(0x4302cd),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4302cf): { /* mov ax, word ptr [0x3f34] */ tick(s,UINT32_C(0x4302cf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3f34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4302d2): { /* or word ptr ss:[bx + 8], ax */ tick(s,UINT32_C(0x4302d2),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4302d6): { /* pop ax */ tick(s,UINT32_C(0x4302d6),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4302d7): { /* mov bx, word ptr [0x3f28] */ tick(s,UINT32_C(0x4302d7),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3f28))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4302db): { /* sub bx, 0x1c */ tick(s,UINT32_C(0x4302db),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1c),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4302de): { /* mov es, word ptr ss:[bx + 6] */ tick(s,UINT32_C(0x4302de),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x4302e2): { /* mov ds, word ptr ss:[bx + 4] */ tick(s,UINT32_C(0x4302e2),4); s->seg[3]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x4302e6): { /* pop bx */ tick(s,UINT32_C(0x4302e6),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4302e7): { /* iret  */ tick(s,UINT32_C(0x4302e7),1); fail(s,"unsupported iret"); }
case UINT32_C(0x4302e8): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x4302e8),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x4302ea): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x4302ea),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x4302ec): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x4302ec),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x4302ee): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x4302ee),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x4302f0): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x4302f0),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x4302f2): { /* push bp */ tick(s,UINT32_C(0x4302f2),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4302f3): { /* mov bp, sp */ tick(s,UINT32_C(0x4302f3),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4302f5): { /* cmp word ptr [bp + 6], 1 */ tick(s,UINT32_C(0x4302f5),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x4302f9): { /* je 0x43030e */ tick(s,UINT32_C(0x4302f9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43030e))&65535u));return;} }
case UINT32_C(0x4302fb): { /* cmp word ptr [bp + 6], 0 */ tick(s,UINT32_C(0x4302fb),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4302ff): { /* je 0x43030e */ tick(s,UINT32_C(0x4302ff),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43030e))&65535u));return;} }
case UINT32_C(0x430301): { /* mov word ptr [0x3fae], 0x16 */ tick(s,UINT32_C(0x430301),6); wr(s,(sb(s,3)+((UINT32_C(0x3fae))&65535u)),UINT32_C(0x16),16); }
case UINT32_C(0x430307): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x430307),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43030a): { /* clc  */ tick(s,UINT32_C(0x43030a),1); s->flags&=~CF; }
case UINT32_C(0x43030b): { /* jmp 0x430811 */ tick(s,UINT32_C(0x43030b),3); s->ip=(sb(s,CS)+((UINT32_C(0x430811))&65535u));return; }
case UINT32_C(0x43030e): { /* push si */ tick(s,UINT32_C(0x43030e),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43030f): { /* push di */ tick(s,UINT32_C(0x43030f),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430310): { /* mov ax, ds */ tick(s,UINT32_C(0x430310),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430312): { /* push ds */ tick(s,UINT32_C(0x430312),1); push(s,s->seg[3],16); }
case UINT32_C(0x430313): { /* pop es */ tick(s,UINT32_C(0x430313),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x430314): { /* mov bx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x430314),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430317): { /* mov ah, 0xff */ tick(s,UINT32_C(0x430317),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xff)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x430319): { /* mov dh, 8 */ tick(s,UINT32_C(0x430319),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x43031b): { /* xor cx, cx */ tick(s,UINT32_C(0x43031b),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43031d): { /* int 0x21 */ tick(s,UINT32_C(0x43031d),2); interrupt_guest(s,rd(s,UINT32_C(0x43031e),8));if(s->halted)return; }
case UINT32_C(0x43031f): { /* mov word ptr [0x3f36], ax */ tick(s,UINT32_C(0x43031f),3); wr(s,(sb(s,3)+((UINT32_C(0x3f36))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430322): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x430322),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430325): { /* mov word ptr [0x3f38], ax */ tick(s,UINT32_C(0x430325),3); wr(s,(sb(s,3)+((UINT32_C(0x3f38))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430328): { /* mov word ptr [0x3f3a], ds */ tick(s,UINT32_C(0x430328),4); wr(s,(sb(s,3)+((UINT32_C(0x3f3a))&65535u)),s->seg[3],16); }
case UINT32_C(0x43032c): { /* push ds */ tick(s,UINT32_C(0x43032c),1); push(s,s->seg[3],16); }
case UINT32_C(0x43032d): { /* pop es */ tick(s,UINT32_C(0x43032d),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x43032e): { /* mov si, word ptr [0x3f38] */ tick(s,UINT32_C(0x43032e),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3f38))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430332): { /* inc si */ tick(s,UINT32_C(0x430332),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430333): { /* mov di, 0x3f44 */ tick(s,UINT32_C(0x430333),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3f44)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430336): { /* mov ax, 0x2901 */ tick(s,UINT32_C(0x430336),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2901)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430339): { /* int 0x21 */ tick(s,UINT32_C(0x430339),2); interrupt_guest(s,rd(s,UINT32_C(0x43033a),8));if(s->halted)return; }
case UINT32_C(0x43033b): { /* mov ax, 0x2901 */ tick(s,UINT32_C(0x43033b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2901)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43033e): { /* mov di, 0x3f54 */ tick(s,UINT32_C(0x43033e),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3f54)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430341): { /* int 0x21 */ tick(s,UINT32_C(0x430341),2); interrupt_guest(s,rd(s,UINT32_C(0x430342),8));if(s->halted)return; }
case UINT32_C(0x430343): { /* push bp */ tick(s,UINT32_C(0x430343),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430344): { /* push es */ tick(s,UINT32_C(0x430344),1); push(s,s->seg[0],16); }
case UINT32_C(0x430345): { /* push ds */ tick(s,UINT32_C(0x430345),1); push(s,s->seg[3],16); }
case UINT32_C(0x430346): { /* cmp byte ptr [0x3fb6], 3 */ tick(s,UINT32_C(0x430346),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3fb6))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x43034b): { /* jge 0x43036e */ tick(s,UINT32_C(0x43034b),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x43036e))&65535u));return;} }
case UINT32_C(0x43034d): { /* mov word ptr cs:[0x2ea], ss */ tick(s,UINT32_C(0x43034d),5); wr(s,(sb(s,1)+((UINT32_C(0x2ea))&65535u)),s->seg[2],16); }
case UINT32_C(0x430352): { /* mov word ptr cs:[0x2e8], sp */ tick(s,UINT32_C(0x430352),5); wr(s,(sb(s,1)+((UINT32_C(0x2e8))&65535u)),((s->r[4] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430357): { /* mov di, 0x2e */ tick(s,UINT32_C(0x430357),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2e)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43035a): { /* mov si, word ptr [di] */ tick(s,UINT32_C(0x43035a),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43035c): { /* mov word ptr cs:[0x2ec], si */ tick(s,UINT32_C(0x43035c),5); wr(s,(sb(s,1)+((UINT32_C(0x2ec))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430361): { /* mov si, word ptr [di + 2] */ tick(s,UINT32_C(0x430361),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430364): { /* mov word ptr cs:[0x2ee], si */ tick(s,UINT32_C(0x430364),5); wr(s,(sb(s,1)+((UINT32_C(0x2ee))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430369): { /* mov word ptr cs:[0x2f0], ds */ tick(s,UINT32_C(0x430369),5); wr(s,(sb(s,1)+((UINT32_C(0x2f0))&65535u)),s->seg[3],16); }
case UINT32_C(0x43036e): { /* mov bx, 0x3f36 */ tick(s,UINT32_C(0x43036e),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3f36)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430371): { /* cmp word ptr [bp + 6], 0 */ tick(s,UINT32_C(0x430371),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x430375): { /* je 0x43037d */ tick(s,UINT32_C(0x430375),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43037d))&65535u));return;} }
case UINT32_C(0x430377): { /* mov al, 4 */ tick(s,UINT32_C(0x430377),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430379): { /* xor cx, cx */ tick(s,UINT32_C(0x430379),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43037b): { /* jmp 0x43037f */ if(rd(s,UINT32_C(0x43037b),16)==0x9090){record_tick(s,UINT32_C(0x43037b));record_tick(s,UINT32_C(0x43037c));s->ip=UINT32_C(0x43037d);return;}tick(s,UINT32_C(0x43037b),2); s->ip=(sb(s,CS)+((UINT32_C(0x43037f))&65535u));return; }
case UINT32_C(0x43037d): { /* xor al, al */ tick(s,UINT32_C(0x43037d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43037f): { /* clc  */ tick(s,UINT32_C(0x43037f),1); s->flags&=~CF; }
case UINT32_C(0x430380): { /* push ax */ tick(s,UINT32_C(0x430380),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430381): { /* mov ah, 0xb */ tick(s,UINT32_C(0x430381),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xb)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x430383): { /* int 0x21 */ tick(s,UINT32_C(0x430383),2); interrupt_guest(s,rd(s,UINT32_C(0x430384),8));if(s->halted)return; }
case UINT32_C(0x430385): { /* pop ax */ tick(s,UINT32_C(0x430385),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430386): { /* mov word ptr [0x3fdc], 1 */ tick(s,UINT32_C(0x430386),6); wr(s,(sb(s,3)+((UINT32_C(0x3fdc))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x43038c): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x43038c),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43038f): { /* mov ah, 0x4b */ tick(s,UINT32_C(0x43038f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x4b)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x430391): { /* int 0x21 */ tick(s,UINT32_C(0x430391),2); interrupt_guest(s,rd(s,UINT32_C(0x430392),8));if(s->halted)return; }
case UINT32_C(0x430393): { /* push ax */ tick(s,UINT32_C(0x430393),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430394): { /* lahf  */ tick(s,UINT32_C(0x430394),1); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((s->flags|2) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x430395): { /* push ax */ tick(s,UINT32_C(0x430395),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430396): { /* mov ah, 0x30 */ tick(s,UINT32_C(0x430396),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x30)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x430398): { /* int 0x21 */ tick(s,UINT32_C(0x430398),2); interrupt_guest(s,rd(s,UINT32_C(0x430399),8));if(s->halted)return; }
case UINT32_C(0x43039a): { /* cmp al, 3 */ tick(s,UINT32_C(0x43039a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x43039c): { /* pop ax */ tick(s,UINT32_C(0x43039c),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43039d): { /* pop bx */ tick(s,UINT32_C(0x43039d),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43039e): { /* jge 0x4303c1 */ tick(s,UINT32_C(0x43039e),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4303c1))&65535u));return;} }
case UINT32_C(0x4303a0): { /* mov ss, word ptr cs:[0x2ea] */ tick(s,UINT32_C(0x4303a0),5); s->seg[2]=(uint16_t)(rd(s,(sb(s,1)+((UINT32_C(0x2ea))&65535u)),16)); }
case UINT32_C(0x4303a5): { /* mov sp, word ptr cs:[0x2e8] */ tick(s,UINT32_C(0x4303a5),5); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+((UINT32_C(0x2e8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4303aa): { /* mov di, 0x2e */ tick(s,UINT32_C(0x4303aa),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2e)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4303ad): { /* mov ds, word ptr cs:[0x2f0] */ tick(s,UINT32_C(0x4303ad),5); s->seg[3]=(uint16_t)(rd(s,(sb(s,1)+((UINT32_C(0x2f0))&65535u)),16)); }
case UINT32_C(0x4303b2): { /* mov si, word ptr cs:[0x2ee] */ tick(s,UINT32_C(0x4303b2),5); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+((UINT32_C(0x2ee))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4303b7): { /* mov word ptr [di + 2], si */ tick(s,UINT32_C(0x4303b7),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4303ba): { /* mov si, word ptr cs:[0x2ec] */ tick(s,UINT32_C(0x4303ba),5); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+((UINT32_C(0x2ec))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4303bf): { /* mov word ptr [di], si */ tick(s,UINT32_C(0x4303bf),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4303c1): { /* sahf  */ tick(s,UINT32_C(0x4303c1),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x4303c2): { /* xchg bx, ax */ tick(s,UINT32_C(0x4303c2),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4303c3): { /* pop ds */ tick(s,UINT32_C(0x4303c3),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4303c4): { /* mov word ptr [0x3fdc], 0 */ tick(s,UINT32_C(0x4303c4),6); wr(s,(sb(s,3)+((UINT32_C(0x3fdc))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4303ca): { /* pop es */ tick(s,UINT32_C(0x4303ca),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4303cb): { /* pop bp */ tick(s,UINT32_C(0x4303cb),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4303cc): { /* pop di */ tick(s,UINT32_C(0x4303cc),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4303cd): { /* pop si */ tick(s,UINT32_C(0x4303cd),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4303ce): { /* jb 0x4303d4 */ tick(s,UINT32_C(0x4303ce),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x4303d4))&65535u));return;} }
case UINT32_C(0x4303d0): { /* mov ah, 0x4d */ tick(s,UINT32_C(0x4303d0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x4d)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4303d2): { /* int 0x21 */ tick(s,UINT32_C(0x4303d2),2); interrupt_guest(s,rd(s,UINT32_C(0x4303d3),8));if(s->halted)return; }
case UINT32_C(0x4303d4): { /* jmp 0x430811 */ tick(s,UINT32_C(0x4303d4),3); s->ip=(sb(s,CS)+((UINT32_C(0x430811))&65535u));return; }
case UINT32_C(0x4303d7): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x4303d7),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x4303d9): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x4303d9),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x4303db): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x4303db),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x4303dd): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x4303dd),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x4303df): { /* add byte ptr [bx + si + 0x3500], bh */ tick(s,UINT32_C(0x4303df),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3500) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x3500) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x4303e3);return;
case UINT32_C(0x4303e0): { /* mov ax, 0x3500 */ tick(s,UINT32_C(0x4303e0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3500)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4303e3): { /* int 0x21 */ tick(s,UINT32_C(0x4303e3),2); interrupt_guest(s,rd(s,UINT32_C(0x4303e4),8));if(s->halted)return; }
case UINT32_C(0x4303e5): { /* mov word ptr [0x3fa0], bx */ tick(s,UINT32_C(0x4303e5),4); wr(s,(sb(s,3)+((UINT32_C(0x3fa0))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4303e9): { /* mov word ptr [0x3fa2], es */ tick(s,UINT32_C(0x4303e9),4); wr(s,(sb(s,3)+((UINT32_C(0x3fa2))&65535u)),s->seg[0],16); }
case UINT32_C(0x4303ed): { /* push cs */ tick(s,UINT32_C(0x4303ed),1); push(s,s->seg[1],16); }
case UINT32_C(0x4303ee): { /* pop ds */ tick(s,UINT32_C(0x4303ee),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4303ef): { /* mov ax, 0x2500 */ tick(s,UINT32_C(0x4303ef),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2500)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4303f2): { /* mov dx, 0xab */ tick(s,UINT32_C(0x4303f2),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0xab)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4303f5): { /* int 0x21 */ tick(s,UINT32_C(0x4303f5),2); interrupt_guest(s,rd(s,UINT32_C(0x4303f6),8));if(s->halted)return; }
case UINT32_C(0x4303f7): { /* push ss */ tick(s,UINT32_C(0x4303f7),1); push(s,s->seg[2],16); }
case UINT32_C(0x4303f8): { /* pop ds */ tick(s,UINT32_C(0x4303f8),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4303f9): { /* mov cx, word ptr [0x43de] */ tick(s,UINT32_C(0x4303f9),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x43de))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4303fd): { /* jcxz 0x43042d */ tick(s,UINT32_C(0x4303fd),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x43042d))&65535u));return;} }
case UINT32_C(0x4303ff): { /* mov es, word ptr [0x3fb4] */ tick(s,UINT32_C(0x4303ff),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x3fb4))&65535u)),16)); }
s->ip=UINT32_C(0x430403);return;
case UINT32_C(0x430400): { /* push es */ tick(s,UINT32_C(0x430400),1); push(s,s->seg[0],16); }
case UINT32_C(0x430401): { /* mov ah, 0x3f */ tick(s,UINT32_C(0x430401),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3f)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x430403): { /* mov si, word ptr es:[0x2c] */ tick(s,UINT32_C(0x430403),5); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430408): { /* lds ax, ptr [0x43e0] */ tick(s,UINT32_C(0x430408),4); uint32_t a=(sb(s,3)+((UINT32_C(0x43e0))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x43040c): { /* mov dx, ds */ tick(s,UINT32_C(0x43040c),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43040e): { /* xor bx, bx */ tick(s,UINT32_C(0x43040e),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430410): { /* lcall ss:[0x43dc] */ tick(s,UINT32_C(0x430410),5); uint32_t a=(sb(s,2)+((UINT32_C(0x43dc))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x415),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x430415): { /* jae 0x43041c */ tick(s,UINT32_C(0x430415),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x43041c))&65535u));return;} }
case UINT32_C(0x430417): { /* push ss */ tick(s,UINT32_C(0x430417),1); push(s,s->seg[2],16); }
case UINT32_C(0x430418): { /* pop ds */ tick(s,UINT32_C(0x430418),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x430419): { /* jmp 0x431cf6 */ tick(s,UINT32_C(0x430419),3); s->ip=(sb(s,CS)+((UINT32_C(0x431cf6))&65535u));return; }
case UINT32_C(0x43041c): { /* lds ax, ptr ss:[0x43e4] */ tick(s,UINT32_C(0x43041c),5); uint32_t a=(sb(s,2)+((UINT32_C(0x43e4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x430421): { /* mov dx, ds */ tick(s,UINT32_C(0x430421),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430423): { /* mov bx, 3 */ tick(s,UINT32_C(0x430423),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430426): { /* lcall ss:[0x43dc] */ tick(s,UINT32_C(0x430426),5); uint32_t a=(sb(s,2)+((UINT32_C(0x43dc))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x42b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x43042b): { /* push ss */ tick(s,UINT32_C(0x43042b),1); push(s,s->seg[2],16); }
case UINT32_C(0x43042c): { /* pop ds */ tick(s,UINT32_C(0x43042c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x43042d): { /* mov es, word ptr [0x3fb4] */ tick(s,UINT32_C(0x43042d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x3fb4))&65535u)),16)); }
case UINT32_C(0x430431): { /* mov cx, word ptr es:[0x2c] */ tick(s,UINT32_C(0x430431),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430436): { /* jcxz 0x430476 */ tick(s,UINT32_C(0x430436),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x430476))&65535u));return;} }
case UINT32_C(0x430438): { /* mov es, cx */ tick(s,UINT32_C(0x430438),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x43043a): { /* xor di, di */ tick(s,UINT32_C(0x43043a),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43043c): { /* cmp byte ptr es:[di], 0 */ tick(s,UINT32_C(0x43043c),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x430440): { /* je 0x430476 */ tick(s,UINT32_C(0x430440),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430476))&65535u));return;} }
case UINT32_C(0x430442): { /* mov cx, 0xd */ tick(s,UINT32_C(0x430442),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xd)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430445): { /* mov si, 0x3f92 */ tick(s,UINT32_C(0x430445),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3f92)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430448): { /* repe cmpsb byte ptr [si], byte ptr es:[di] */ tick(s,UINT32_C(0x430448),2); stringop(s,3,8,1,3,16); }
case UINT32_C(0x43044a): { /* je 0x430457 */ tick(s,UINT32_C(0x43044a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430457))&65535u));return;} }
case UINT32_C(0x43044c): { /* mov cx, 0x7fff */ tick(s,UINT32_C(0x43044c),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7fff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43044f): { /* xor ax, ax */ tick(s,UINT32_C(0x43044f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430451): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x430451),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x430453): { /* jne 0x430476 */ tick(s,UINT32_C(0x430453),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430476))&65535u));return;} }
case UINT32_C(0x430455): { /* jmp 0x43043c */ if(rd(s,UINT32_C(0x430455),16)==0x9090){record_tick(s,UINT32_C(0x430455));record_tick(s,UINT32_C(0x430456));s->ip=UINT32_C(0x430457);return;}tick(s,UINT32_C(0x430455),2); s->ip=(sb(s,CS)+((UINT32_C(0x43043c))&65535u));return; }
case UINT32_C(0x430457): { /* push es */ tick(s,UINT32_C(0x430457),1); push(s,s->seg[0],16); }
case UINT32_C(0x430458): { /* push ds */ tick(s,UINT32_C(0x430458),1); push(s,s->seg[3],16); }
case UINT32_C(0x430459): { /* pop es */ tick(s,UINT32_C(0x430459),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x43045a): { /* pop ds */ tick(s,UINT32_C(0x43045a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x43045b): { /* mov si, di */ tick(s,UINT32_C(0x43045b),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43045d): { /* mov di, 0x3fbd */ tick(s,UINT32_C(0x43045d),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3fbd)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430460): { /* mov cl, 4 */ tick(s,UINT32_C(0x430460),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430462): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x430462),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x430463): { /* sub al, 0x41 */ tick(s,UINT32_C(0x430463),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430465): { /* jb 0x430474 */ tick(s,UINT32_C(0x430465),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x430474))&65535u));return;} }
case UINT32_C(0x430467): { /* shl al, cl */ tick(s,UINT32_C(0x430467),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),((s->r[1] >> 0) & UINT32_C(0xff)),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430469): { /* xchg dx, ax */ tick(s,UINT32_C(0x430469),1); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43046a): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x43046a),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x43046b): { /* sub al, 0x41 */ tick(s,UINT32_C(0x43046b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43046d): { /* jb 0x430474 */ tick(s,UINT32_C(0x43046d),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x430474))&65535u));return;} }
case UINT32_C(0x43046f): { /* or al, dl */ tick(s,UINT32_C(0x43046f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430471): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x430471),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x430472): { /* jmp 0x430462 */ if(rd(s,UINT32_C(0x430472),16)==0x9090){record_tick(s,UINT32_C(0x430472));record_tick(s,UINT32_C(0x430473));s->ip=UINT32_C(0x430474);return;}tick(s,UINT32_C(0x430472),2); s->ip=(sb(s,CS)+((UINT32_C(0x430462))&65535u));return; }
case UINT32_C(0x430474): { /* push ss */ tick(s,UINT32_C(0x430474),1); push(s,s->seg[2],16); }
case UINT32_C(0x430475): { /* pop ds */ tick(s,UINT32_C(0x430475),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x430476): { /* mov bx, 4 */ tick(s,UINT32_C(0x430476),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430479): { /* and byte ptr [bx + 0x3fbd], 0xbf */ tick(s,UINT32_C(0x430479),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xbf),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x43047e): { /* mov ax, 0x4400 */ tick(s,UINT32_C(0x43047e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4400)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430481): { /* int 0x21 */ tick(s,UINT32_C(0x430481),2); interrupt_guest(s,rd(s,UINT32_C(0x430482),8));if(s->halted)return; }
case UINT32_C(0x430483): { /* jb 0x43048f */ tick(s,UINT32_C(0x430483),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x43048f))&65535u));return;} }
case UINT32_C(0x430485): { /* test dl, 0x80 */ tick(s,UINT32_C(0x430485),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x430488): { /* je 0x43048f */ tick(s,UINT32_C(0x430488),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43048f))&65535u));return;} }
case UINT32_C(0x43048a): { /* or byte ptr [bx + 0x3fbd], 0x40 */ tick(s,UINT32_C(0x43048a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x43048f): { /* dec bx */ tick(s,UINT32_C(0x43048f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430490): { /* jns 0x430479 */ tick(s,UINT32_C(0x430490),2); if(!(s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x430479))&65535u));return;} }
case UINT32_C(0x430492): { /* mov si, 0x43e8 */ tick(s,UINT32_C(0x430492),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x43e8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430495): { /* mov di, 0x43e8 */ tick(s,UINT32_C(0x430495),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x43e8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430498): { /* call 0x430555 */ tick(s,UINT32_C(0x430498),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430555))&65535u));push(s,UINT32_C(0x49b),16);s->ip=target;return; }
case UINT32_C(0x43049b): { /* mov si, 0x43e8 */ tick(s,UINT32_C(0x43049b),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x43e8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43049e): { /* mov di, 0x43e8 */ tick(s,UINT32_C(0x43049e),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x43e8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4304a1): { /* call 0x430555 */ tick(s,UINT32_C(0x4304a1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430555))&65535u));push(s,UINT32_C(0x4a4),16);s->ip=target;return; }
case UINT32_C(0x4304a4): { /* retf  */ tick(s,UINT32_C(0x4304a4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4304a5): { /* push bp */ tick(s,UINT32_C(0x4304a5),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4304a6): { /* mov bp, sp */ tick(s,UINT32_C(0x4304a6),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4304a8): { /* xor cx, cx */ tick(s,UINT32_C(0x4304a8),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4304aa): { /* jmp 0x4304c6 */ if(rd(s,UINT32_C(0x4304aa),16)==0x9090){record_tick(s,UINT32_C(0x4304aa));record_tick(s,UINT32_C(0x4304ab));s->ip=UINT32_C(0x4304ac);return;}tick(s,UINT32_C(0x4304aa),2); s->ip=(sb(s,CS)+((UINT32_C(0x4304c6))&65535u));return; }
case UINT32_C(0x4304ac): { /* push bp */ tick(s,UINT32_C(0x4304ac),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4304ad): { /* mov bp, sp */ tick(s,UINT32_C(0x4304ad),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4304af): { /* mov cx, 1 */ tick(s,UINT32_C(0x4304af),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4304b2): { /* jmp 0x4304c6 */ if(rd(s,UINT32_C(0x4304b2),16)==0x9090){record_tick(s,UINT32_C(0x4304b2));record_tick(s,UINT32_C(0x4304b3));s->ip=UINT32_C(0x4304b4);return;}tick(s,UINT32_C(0x4304b2),2); s->ip=(sb(s,CS)+((UINT32_C(0x4304c6))&65535u));return; }
case UINT32_C(0x4304b4): { /* push bp */ tick(s,UINT32_C(0x4304b4),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4304b5): { /* mov bp, sp */ tick(s,UINT32_C(0x4304b5),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4304b7): { /* push si */ tick(s,UINT32_C(0x4304b7),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4304b8): { /* push di */ tick(s,UINT32_C(0x4304b8),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4304b9): { /* mov cx, 0x100 */ tick(s,UINT32_C(0x4304b9),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x100)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4304bc): { /* jmp 0x4304c6 */ if(rd(s,UINT32_C(0x4304bc),16)==0x9090){record_tick(s,UINT32_C(0x4304bc));record_tick(s,UINT32_C(0x4304bd));s->ip=UINT32_C(0x4304be);return;}tick(s,UINT32_C(0x4304bc),2); s->ip=(sb(s,CS)+((UINT32_C(0x4304c6))&65535u));return; }
case UINT32_C(0x4304be): { /* push bp */ tick(s,UINT32_C(0x4304be),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4304bf): { /* mov bp, sp */ tick(s,UINT32_C(0x4304bf),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4304c1): { /* push si */ tick(s,UINT32_C(0x4304c1),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4304c2): { /* push di */ tick(s,UINT32_C(0x4304c2),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4304c3): { /* mov cx, 0x101 */ tick(s,UINT32_C(0x4304c3),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x101)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4304c6): { /* push cx */ tick(s,UINT32_C(0x4304c6),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4304c7): { /* or cl, cl */ tick(s,UINT32_C(0x4304c7),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4304c9): { /* jne 0x4304e9 */ tick(s,UINT32_C(0x4304c9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4304e9))&65535u));return;} }
case UINT32_C(0x4304cb): { /* mov si, 0xc6c6 */ tick(s,UINT32_C(0x4304cb),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0xc6c6)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4304ce): { /* mov di, 0xc746 */ tick(s,UINT32_C(0x4304ce),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0xc746)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4304d1): { /* call 0x430555 */ tick(s,UINT32_C(0x4304d1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430555))&65535u));push(s,UINT32_C(0x4d4),16);s->ip=target;return; }
case UINT32_C(0x4304d4): { /* mov si, 0x43e8 */ tick(s,UINT32_C(0x4304d4),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x43e8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4304d7): { /* mov di, 0x43f0 */ tick(s,UINT32_C(0x4304d7),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x43f0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4304da): { /* call 0x430555 */ tick(s,UINT32_C(0x4304da),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430555))&65535u));push(s,UINT32_C(0x4dd),16);s->ip=target;return; }
case UINT32_C(0x4304dd): { /* cmp word ptr [0x43cc], 0xd6d6 */ tick(s,UINT32_C(0x4304dd),6); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x43cc))&65535u)),16),b=UINT32_C(0xd6d6),v=alu(s,2,a,b,16); }
case UINT32_C(0x4304e3): { /* jne 0x4304e9 */ tick(s,UINT32_C(0x4304e3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4304e9))&65535u));return;} }
case UINT32_C(0x4304e5): { /* call word ptr [0x43d2] */ tick(s,UINT32_C(0x4304e5),4); uint32_t target=(sb(s,CS)+((rd(s,(sb(s,3)+((UINT32_C(0x43d2))&65535u)),16))&65535u));push(s,UINT32_C(0x4e9),16);s->ip=target;return; }
case UINT32_C(0x4304e9): { /* mov si, 0x43f0 */ tick(s,UINT32_C(0x4304e9),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x43f0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4304ec): { /* mov di, 0x43f0 */ tick(s,UINT32_C(0x4304ec),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x43f0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4304ef): { /* call 0x430555 */ tick(s,UINT32_C(0x4304ef),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430555))&65535u));push(s,UINT32_C(0x4f2),16);s->ip=target;return; }
case UINT32_C(0x4304f2): { /* mov si, 0x43f0 */ tick(s,UINT32_C(0x4304f2),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x43f0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4304f5): { /* mov di, 0x43f0 */ tick(s,UINT32_C(0x4304f5),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x43f0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4304f8): { /* call 0x430555 */ tick(s,UINT32_C(0x4304f8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430555))&65535u));push(s,UINT32_C(0x4fb),16);s->ip=target;return; }
case UINT32_C(0x4304fb): { /* nop  */ tick(s,UINT32_C(0x4304fb),1);  }
case UINT32_C(0x4304fc): { /* push cs */ tick(s,UINT32_C(0x4304fc),1); push(s,s->seg[1],16); }
case UINT32_C(0x4304fd): { /* call 0x431d20 */ tick(s,UINT32_C(0x4304fd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431d20))&65535u));push(s,UINT32_C(0x500),16);s->ip=target;return; }
case UINT32_C(0x430500): { /* or ax, ax */ tick(s,UINT32_C(0x430500),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430502): { /* je 0x430515 */ tick(s,UINT32_C(0x430502),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430515))&65535u));return;} }
case UINT32_C(0x430504): { /* pop ax */ tick(s,UINT32_C(0x430504),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430505): { /* or ah, ah */ tick(s,UINT32_C(0x430505),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x430507): { /* push ax */ tick(s,UINT32_C(0x430507),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430508): { /* jne 0x430515 */ tick(s,UINT32_C(0x430508),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430515))&65535u));return;} }
case UINT32_C(0x43050a): { /* cmp word ptr [bp + 6], 0 */ tick(s,UINT32_C(0x43050a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x43050e): { /* jne 0x430515 */ tick(s,UINT32_C(0x43050e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430515))&65535u));return;} }
case UINT32_C(0x430510): { /* mov word ptr [bp + 6], 0xff */ tick(s,UINT32_C(0x430510),5); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xff),16); }
case UINT32_C(0x430515): { /* call 0x430528 */ tick(s,UINT32_C(0x430515),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430528))&65535u));push(s,UINT32_C(0x518),16);s->ip=target;return; }
case UINT32_C(0x430518): { /* pop ax */ tick(s,UINT32_C(0x430518),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430519): { /* or ah, ah */ tick(s,UINT32_C(0x430519),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x43051b): { /* jne 0x430524 */ tick(s,UINT32_C(0x43051b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430524))&65535u));return;} }
case UINT32_C(0x43051d): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x43051d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430520): { /* mov ah, 0x4c */ tick(s,UINT32_C(0x430520),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x4c)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x430522): { /* int 0x21 */ tick(s,UINT32_C(0x430522),2); interrupt_guest(s,rd(s,UINT32_C(0x430523),8));if(s->halted)return; }
case UINT32_C(0x430524): { /* pop di */ tick(s,UINT32_C(0x430524),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430525): { /* pop si */ tick(s,UINT32_C(0x430525),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430526): { /* pop bp */ tick(s,UINT32_C(0x430526),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430527): { /* retf  */ tick(s,UINT32_C(0x430527),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430528): { /* mov cx, word ptr [0x43de] */ tick(s,UINT32_C(0x430528),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x43de))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43052c): { /* jcxz 0x430535 */ tick(s,UINT32_C(0x43052c),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x430535))&65535u));return;} }
case UINT32_C(0x43052e): { /* mov bx, 2 */ tick(s,UINT32_C(0x43052e),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430531): { /* lcall [0x43dc] */ tick(s,UINT32_C(0x430531),4); uint32_t a=(sb(s,3)+((UINT32_C(0x43dc))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x535),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x430535): { /* push ds */ tick(s,UINT32_C(0x430535),1); push(s,s->seg[3],16); }
case UINT32_C(0x430536): { /* lds dx, ptr [0x3fa0] */ tick(s,UINT32_C(0x430536),4); uint32_t a=(sb(s,3)+((UINT32_C(0x3fa0))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x43053a): { /* mov ax, 0x2500 */ tick(s,UINT32_C(0x43053a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2500)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43053d): { /* int 0x21 */ tick(s,UINT32_C(0x43053d),2); interrupt_guest(s,rd(s,UINT32_C(0x43053e),8));if(s->halted)return; }
case UINT32_C(0x43053f): { /* pop ds */ tick(s,UINT32_C(0x43053f),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x430540): { /* cmp byte ptr [0x3fde], 0 */ tick(s,UINT32_C(0x430540),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3fde))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x430545): { /* je 0x430554 */ tick(s,UINT32_C(0x430545),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430554))&65535u));return;} }
case UINT32_C(0x430547): { /* push ds */ tick(s,UINT32_C(0x430547),1); push(s,s->seg[3],16); }
case UINT32_C(0x430548): { /* mov al, byte ptr [0x3fdf] */ tick(s,UINT32_C(0x430548),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3fdf))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43054b): { /* lds dx, ptr [0x3fe0] */ tick(s,UINT32_C(0x43054b),4); uint32_t a=(sb(s,3)+((UINT32_C(0x3fe0))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x43054f): { /* mov ah, 0x25 */ tick(s,UINT32_C(0x43054f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x25)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x430551): { /* int 0x21 */ tick(s,UINT32_C(0x430551),2); interrupt_guest(s,rd(s,UINT32_C(0x430552),8));if(s->halted)return; }
case UINT32_C(0x430553): { /* pop ds */ tick(s,UINT32_C(0x430553),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x430554): { /* ret  */ tick(s,UINT32_C(0x430554),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430555): { /* cmp si, di */ tick(s,UINT32_C(0x430555),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x430557): { /* jae 0x430567 */ tick(s,UINT32_C(0x430557),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x430567))&65535u));return;} }
case UINT32_C(0x430559): { /* sub di, 4 */ tick(s,UINT32_C(0x430559),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43055c): { /* mov ax, word ptr [di] */ tick(s,UINT32_C(0x43055c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43055e): { /* or ax, word ptr [di + 2] */ tick(s,UINT32_C(0x43055e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430561): { /* je 0x430555 */ tick(s,UINT32_C(0x430561),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430555))&65535u));return;} }
case UINT32_C(0x430563): { /* lcall [di] */ tick(s,UINT32_C(0x430563),2); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x565),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x430565): { /* jmp 0x430555 */ if(rd(s,UINT32_C(0x430565),16)==0x9090){record_tick(s,UINT32_C(0x430565));record_tick(s,UINT32_C(0x430566));s->ip=UINT32_C(0x430567);return;}tick(s,UINT32_C(0x430565),2); s->ip=(sb(s,CS)+((UINT32_C(0x430555))&65535u));return; }
case UINT32_C(0x430567): { /* ret  */ tick(s,UINT32_C(0x430567),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430568): { /* push bp */ tick(s,UINT32_C(0x430568),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430569): { /* mov bp, sp */ tick(s,UINT32_C(0x430569),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43056b): { /* mov ax, 0xfc */ tick(s,UINT32_C(0x43056b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xfc)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43056e): { /* push ax */ tick(s,UINT32_C(0x43056e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43056f): { /* push cs */ tick(s,UINT32_C(0x43056f),1); push(s,s->seg[1],16); }
case UINT32_C(0x430570): { /* call 0x4307c5 */ tick(s,UINT32_C(0x430570),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4307c5))&65535u));push(s,UINT32_C(0x573),16);s->ip=target;return; }
case UINT32_C(0x430573): { /* cmp word ptr [0x3fe6], 0 */ tick(s,UINT32_C(0x430573),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3fe6))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x430578): { /* je 0x43057e */ tick(s,UINT32_C(0x430578),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43057e))&65535u));return;} }
case UINT32_C(0x43057a): { /* lcall [0x3fe4] */ tick(s,UINT32_C(0x43057a),4); uint32_t a=(sb(s,3)+((UINT32_C(0x3fe4))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x57e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x43057e): { /* mov ax, 0xff */ tick(s,UINT32_C(0x43057e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430581): { /* push ax */ tick(s,UINT32_C(0x430581),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430582): { /* push cs */ tick(s,UINT32_C(0x430582),1); push(s,s->seg[1],16); }
case UINT32_C(0x430583): { /* call 0x4307c5 */ tick(s,UINT32_C(0x430583),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4307c5))&65535u));push(s,UINT32_C(0x586),16);s->ip=target;return; }
case UINT32_C(0x430586): { /* mov sp, bp */ tick(s,UINT32_C(0x430586),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430588): { /* pop bp */ tick(s,UINT32_C(0x430588),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430589): { /* retf  */ tick(s,UINT32_C(0x430589),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x43058a): { /* pop word ptr [0x3fe8] */ tick(s,UINT32_C(0x43058a),4); uint32_t v=pop(s,16);wr(s,(sb(s,3)+((UINT32_C(0x3fe8))&65535u)),v,16); }
case UINT32_C(0x43058e): { /* pop word ptr [0x3fea] */ tick(s,UINT32_C(0x43058e),4); uint32_t v=pop(s,16);wr(s,(sb(s,3)+((UINT32_C(0x3fea))&65535u)),v,16); }
case UINT32_C(0x430592): { /* mov ah, 0x30 */ tick(s,UINT32_C(0x430592),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x30)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x430594): { /* int 0x21 */ tick(s,UINT32_C(0x430594),2); interrupt_guest(s,rd(s,UINT32_C(0x430595),8));if(s->halted)return; }
case UINT32_C(0x430596): { /* mov word ptr [0x3fb6], ax */ tick(s,UINT32_C(0x430596),3); wr(s,(sb(s,3)+((UINT32_C(0x3fb6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430599): { /* mov dx, 1 */ tick(s,UINT32_C(0x430599),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43059c): { /* cmp al, 2 */ tick(s,UINT32_C(0x43059c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x43059e): { /* je 0x4305c9 */ tick(s,UINT32_C(0x43059e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4305c9))&65535u));return;} }
case UINT32_C(0x4305a0): { /* mov es, word ptr [0x3fb4] */ tick(s,UINT32_C(0x4305a0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x3fb4))&65535u)),16)); }
case UINT32_C(0x4305a4): { /* mov es, word ptr es:[0x2c] */ tick(s,UINT32_C(0x4305a4),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2c))&65535u)),16)); }
case UINT32_C(0x4305a9): { /* mov word ptr [0x3fd9], es */ tick(s,UINT32_C(0x4305a9),4); wr(s,(sb(s,3)+((UINT32_C(0x3fd9))&65535u)),s->seg[0],16); }
case UINT32_C(0x4305ad): { /* xor ax, ax */ tick(s,UINT32_C(0x4305ad),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4305af): { /* cdq  */ tick(s,UINT32_C(0x4305af),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4305b0): { /* mov cx, 0x8000 */ tick(s,UINT32_C(0x4305b0),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x8000)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4305b3): { /* xor di, di */ tick(s,UINT32_C(0x4305b3),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4305b5): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x4305b5),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x4305b7): { /* scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x4305b7),1); stringop(s,4,8,0,3,16); }
case UINT32_C(0x4305b8): { /* jne 0x4305b5 */ tick(s,UINT32_C(0x4305b8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4305b5))&65535u));return;} }
case UINT32_C(0x4305ba): { /* inc di */ tick(s,UINT32_C(0x4305ba),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4305bb): { /* inc di */ tick(s,UINT32_C(0x4305bb),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4305bc): { /* mov word ptr [0x3fd7], di */ tick(s,UINT32_C(0x4305bc),4); wr(s,(sb(s,3)+((UINT32_C(0x3fd7))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4305c0): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x4305c0),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4305c3): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x4305c3),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x4305c5): { /* not cx */ tick(s,UINT32_C(0x4305c5),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((~(((s->r[1] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4305c7): { /* mov dx, cx */ tick(s,UINT32_C(0x4305c7),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4305c9): { /* mov di, 1 */ tick(s,UINT32_C(0x4305c9),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4305cc): { /* mov si, 0x81 */ tick(s,UINT32_C(0x4305cc),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x81)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4305cf): { /* mov ds, word ptr [0x3fb4] */ tick(s,UINT32_C(0x4305cf),4); s->seg[3]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x3fb4))&65535u)),16)); }
case UINT32_C(0x4305d3): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x4305d3),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x4305d4): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x4305d4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x4305d6): { /* je 0x4305d3 */ tick(s,UINT32_C(0x4305d6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4305d3))&65535u));return;} }
case UINT32_C(0x4305d8): { /* cmp al, 9 */ tick(s,UINT32_C(0x4305d8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x4305da): { /* je 0x4305d3 */ tick(s,UINT32_C(0x4305da),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4305d3))&65535u));return;} }
case UINT32_C(0x4305dc): { /* cmp al, 0xd */ tick(s,UINT32_C(0x4305dc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x4305de): { /* je 0x43064f */ tick(s,UINT32_C(0x4305de),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43064f))&65535u));return;} }
case UINT32_C(0x4305e0): { /* or al, al */ tick(s,UINT32_C(0x4305e0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4305e2): { /* je 0x43064f */ tick(s,UINT32_C(0x4305e2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43064f))&65535u));return;} }
case UINT32_C(0x4305e4): { /* inc di */ tick(s,UINT32_C(0x4305e4),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4305e5): { /* dec si */ tick(s,UINT32_C(0x4305e5),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4305e6): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x4305e6),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x4305e7): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x4305e7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x4305e9): { /* je 0x4305d3 */ tick(s,UINT32_C(0x4305e9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4305d3))&65535u));return;} }
case UINT32_C(0x4305eb): { /* cmp al, 9 */ tick(s,UINT32_C(0x4305eb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x4305ed): { /* je 0x4305d3 */ tick(s,UINT32_C(0x4305ed),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4305d3))&65535u));return;} }
case UINT32_C(0x4305ef): { /* cmp al, 0xd */ tick(s,UINT32_C(0x4305ef),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x4305f1): { /* je 0x43064f */ tick(s,UINT32_C(0x4305f1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43064f))&65535u));return;} }
case UINT32_C(0x4305f3): { /* or al, al */ tick(s,UINT32_C(0x4305f3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4305f5): { /* je 0x43064f */ tick(s,UINT32_C(0x4305f5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43064f))&65535u));return;} }
case UINT32_C(0x4305f7): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x4305f7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x4305f9): { /* je 0x43061f */ tick(s,UINT32_C(0x4305f9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43061f))&65535u));return;} }
case UINT32_C(0x4305fb): { /* cmp al, 0x5c */ tick(s,UINT32_C(0x4305fb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4305fd): { /* je 0x430602 */ tick(s,UINT32_C(0x4305fd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430602))&65535u));return;} }
case UINT32_C(0x4305ff): { /* inc dx */ tick(s,UINT32_C(0x4305ff),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430600): { /* jmp 0x4305e6 */ if(rd(s,UINT32_C(0x430600),16)==0x9090){record_tick(s,UINT32_C(0x430600));record_tick(s,UINT32_C(0x430601));s->ip=UINT32_C(0x430602);return;}tick(s,UINT32_C(0x430600),2); s->ip=(sb(s,CS)+((UINT32_C(0x4305e6))&65535u));return; }
case UINT32_C(0x430602): { /* xor cx, cx */ tick(s,UINT32_C(0x430602),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430604): { /* inc cx */ tick(s,UINT32_C(0x430604),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430605): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x430605),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x430606): { /* cmp al, 0x5c */ tick(s,UINT32_C(0x430606),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x430608): { /* je 0x430604 */ tick(s,UINT32_C(0x430608),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430604))&65535u));return;} }
case UINT32_C(0x43060a): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x43060a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x43060c): { /* je 0x430612 */ tick(s,UINT32_C(0x43060c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430612))&65535u));return;} }
case UINT32_C(0x43060e): { /* add dx, cx */ tick(s,UINT32_C(0x43060e),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430610): { /* jmp 0x4305e5 */ if(rd(s,UINT32_C(0x430610),16)==0x9090){record_tick(s,UINT32_C(0x430610));record_tick(s,UINT32_C(0x430611));s->ip=UINT32_C(0x430612);return;}tick(s,UINT32_C(0x430610),2); s->ip=(sb(s,CS)+((UINT32_C(0x4305e5))&65535u));return; }
case UINT32_C(0x430612): { /* mov ax, cx */ tick(s,UINT32_C(0x430612),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430614): { /* shr cx, 1 */ tick(s,UINT32_C(0x430614),2); uint32_t v=shift(s,1,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430616): { /* adc dx, cx */ tick(s,UINT32_C(0x430616),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430618): { /* test al, 1 */ tick(s,UINT32_C(0x430618),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x43061a): { /* jne 0x4305e6 */ tick(s,UINT32_C(0x43061a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4305e6))&65535u));return;} }
case UINT32_C(0x43061c): { /* jmp 0x43061f */ if(rd(s,UINT32_C(0x43061c),16)==0x9090){record_tick(s,UINT32_C(0x43061c));record_tick(s,UINT32_C(0x43061d));s->ip=UINT32_C(0x43061e);return;}tick(s,UINT32_C(0x43061c),2); s->ip=(sb(s,CS)+((UINT32_C(0x43061f))&65535u));return; }
case UINT32_C(0x43061e): { /* dec si */ tick(s,UINT32_C(0x43061e),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43061f): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x43061f),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x430620): { /* cmp al, 0xd */ tick(s,UINT32_C(0x430620),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x430622): { /* je 0x43064f */ tick(s,UINT32_C(0x430622),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43064f))&65535u));return;} }
case UINT32_C(0x430624): { /* or al, al */ tick(s,UINT32_C(0x430624),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430626): { /* je 0x43064f */ tick(s,UINT32_C(0x430626),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43064f))&65535u));return;} }
case UINT32_C(0x430628): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x430628),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x43062a): { /* je 0x4305e6 */ tick(s,UINT32_C(0x43062a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4305e6))&65535u));return;} }
case UINT32_C(0x43062c): { /* cmp al, 0x5c */ tick(s,UINT32_C(0x43062c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x43062e): { /* je 0x430633 */ tick(s,UINT32_C(0x43062e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430633))&65535u));return;} }
case UINT32_C(0x430630): { /* inc dx */ tick(s,UINT32_C(0x430630),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430631): { /* jmp 0x43061f */ if(rd(s,UINT32_C(0x430631),16)==0x9090){record_tick(s,UINT32_C(0x430631));record_tick(s,UINT32_C(0x430632));s->ip=UINT32_C(0x430633);return;}tick(s,UINT32_C(0x430631),2); s->ip=(sb(s,CS)+((UINT32_C(0x43061f))&65535u));return; }
case UINT32_C(0x430633): { /* xor cx, cx */ tick(s,UINT32_C(0x430633),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430635): { /* inc cx */ tick(s,UINT32_C(0x430635),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430636): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x430636),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x430637): { /* cmp al, 0x5c */ tick(s,UINT32_C(0x430637),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x430639): { /* je 0x430635 */ tick(s,UINT32_C(0x430639),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430635))&65535u));return;} }
case UINT32_C(0x43063b): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x43063b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x43063d): { /* je 0x430643 */ tick(s,UINT32_C(0x43063d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430643))&65535u));return;} }
case UINT32_C(0x43063f): { /* add dx, cx */ tick(s,UINT32_C(0x43063f),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430641): { /* jmp 0x43061e */ if(rd(s,UINT32_C(0x430641),16)==0x9090){record_tick(s,UINT32_C(0x430641));record_tick(s,UINT32_C(0x430642));s->ip=UINT32_C(0x430643);return;}tick(s,UINT32_C(0x430641),2); s->ip=(sb(s,CS)+((UINT32_C(0x43061e))&65535u));return; }
case UINT32_C(0x430643): { /* mov ax, cx */ tick(s,UINT32_C(0x430643),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430645): { /* shr cx, 1 */ tick(s,UINT32_C(0x430645),2); uint32_t v=shift(s,1,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430647): { /* adc dx, cx */ tick(s,UINT32_C(0x430647),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430649): { /* test al, 1 */ tick(s,UINT32_C(0x430649),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x43064b): { /* jne 0x43061f */ tick(s,UINT32_C(0x43064b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43061f))&65535u));return;} }
case UINT32_C(0x43064d): { /* jmp 0x4305e6 */ if(rd(s,UINT32_C(0x43064d),16)==0x9090){record_tick(s,UINT32_C(0x43064d));record_tick(s,UINT32_C(0x43064e));s->ip=UINT32_C(0x43064f);return;}tick(s,UINT32_C(0x43064d),2); s->ip=(sb(s,CS)+((UINT32_C(0x4305e6))&65535u));return; }
case UINT32_C(0x43064f): { /* push ss */ tick(s,UINT32_C(0x43064f),1); push(s,s->seg[2],16); }
case UINT32_C(0x430650): { /* pop ds */ tick(s,UINT32_C(0x430650),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x430651): { /* mov word ptr [0x3fd1], di */ tick(s,UINT32_C(0x430651),4); wr(s,(sb(s,3)+((UINT32_C(0x3fd1))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430655): { /* add dx, di */ tick(s,UINT32_C(0x430655),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430657): { /* inc di */ tick(s,UINT32_C(0x430657),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430658): { /* shl di, 1 */ tick(s,UINT32_C(0x430658),2); uint32_t v=shift(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43065a): { /* add dx, di */ tick(s,UINT32_C(0x43065a),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43065c): { /* inc dx */ tick(s,UINT32_C(0x43065c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43065d): { /* and dl, 0xfe */ tick(s,UINT32_C(0x43065d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430660): { /* sub sp, dx */ tick(s,UINT32_C(0x430660),2); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430662): { /* mov ax, sp */ tick(s,UINT32_C(0x430662),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430664): { /* mov word ptr [0x3fd3], ax */ tick(s,UINT32_C(0x430664),3); wr(s,(sb(s,3)+((UINT32_C(0x3fd3))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430667): { /* mov bx, ax */ tick(s,UINT32_C(0x430667),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430669): { /* add di, bx */ tick(s,UINT32_C(0x430669),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43066b): { /* push ss */ tick(s,UINT32_C(0x43066b),1); push(s,s->seg[2],16); }
case UINT32_C(0x43066c): { /* pop es */ tick(s,UINT32_C(0x43066c),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x43066d): { /* mov word ptr ss:[bx], di */ tick(s,UINT32_C(0x43066d),3); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430670): { /* inc bx */ tick(s,UINT32_C(0x430670),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430671): { /* inc bx */ tick(s,UINT32_C(0x430671),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430672): { /* lds si, ptr [0x3fd7] */ tick(s,UINT32_C(0x430672),4); uint32_t a=(sb(s,3)+((UINT32_C(0x3fd7))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x430676): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x430676),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x430677): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x430677),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x430678): { /* or al, al */ tick(s,UINT32_C(0x430678),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43067a): { /* jne 0x430676 */ tick(s,UINT32_C(0x43067a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430676))&65535u));return;} }
case UINT32_C(0x43067c): { /* mov ds, word ptr ss:[0x3fb4] */ tick(s,UINT32_C(0x43067c),5); s->seg[3]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x3fb4))&65535u)),16)); }
case UINT32_C(0x430681): { /* mov si, 0x81 */ tick(s,UINT32_C(0x430681),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x81)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430684): { /* jmp 0x430689 */ if(rd(s,UINT32_C(0x430684),16)==0x9090){record_tick(s,UINT32_C(0x430684));record_tick(s,UINT32_C(0x430685));s->ip=UINT32_C(0x430686);return;}tick(s,UINT32_C(0x430684),2); s->ip=(sb(s,CS)+((UINT32_C(0x430689))&65535u));return; }
case UINT32_C(0x430686): { /* xor ax, ax */ tick(s,UINT32_C(0x430686),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430688): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x430688),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x430689): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x430689),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x43068a): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x43068a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x43068c): { /* je 0x430689 */ tick(s,UINT32_C(0x43068c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430689))&65535u));return;} }
case UINT32_C(0x43068e): { /* cmp al, 9 */ tick(s,UINT32_C(0x43068e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x430690): { /* je 0x430689 */ tick(s,UINT32_C(0x430690),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430689))&65535u));return;} }
case UINT32_C(0x430692): { /* cmp al, 0xd */ tick(s,UINT32_C(0x430692),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x430694): { /* je 0x430712 */ tick(s,UINT32_C(0x430694),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430712))&65535u));return;} }
case UINT32_C(0x430696): { /* or al, al */ tick(s,UINT32_C(0x430696),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430698): { /* je 0x430712 */ tick(s,UINT32_C(0x430698),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430712))&65535u));return;} }
case UINT32_C(0x43069a): { /* mov word ptr ss:[bx], di */ tick(s,UINT32_C(0x43069a),3); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43069d): { /* inc bx */ tick(s,UINT32_C(0x43069d),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43069e): { /* inc bx */ tick(s,UINT32_C(0x43069e),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43069f): { /* dec si */ tick(s,UINT32_C(0x43069f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4306a0): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x4306a0),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x4306a1): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x4306a1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x4306a3): { /* je 0x430686 */ tick(s,UINT32_C(0x4306a3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430686))&65535u));return;} }
case UINT32_C(0x4306a5): { /* cmp al, 9 */ tick(s,UINT32_C(0x4306a5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x4306a7): { /* je 0x430686 */ tick(s,UINT32_C(0x4306a7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430686))&65535u));return;} }
case UINT32_C(0x4306a9): { /* cmp al, 0xd */ tick(s,UINT32_C(0x4306a9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x4306ab): { /* je 0x43070f */ tick(s,UINT32_C(0x4306ab),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43070f))&65535u));return;} }
case UINT32_C(0x4306ad): { /* or al, al */ tick(s,UINT32_C(0x4306ad),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4306af): { /* je 0x43070f */ tick(s,UINT32_C(0x4306af),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43070f))&65535u));return;} }
case UINT32_C(0x4306b1): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x4306b1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x4306b3): { /* je 0x4306dc */ tick(s,UINT32_C(0x4306b3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4306dc))&65535u));return;} }
case UINT32_C(0x4306b5): { /* cmp al, 0x5c */ tick(s,UINT32_C(0x4306b5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4306b7): { /* je 0x4306bc */ tick(s,UINT32_C(0x4306b7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4306bc))&65535u));return;} }
case UINT32_C(0x4306b9): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x4306b9),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x4306ba): { /* jmp 0x4306a0 */ if(rd(s,UINT32_C(0x4306ba),16)==0x9090){record_tick(s,UINT32_C(0x4306ba));record_tick(s,UINT32_C(0x4306bb));s->ip=UINT32_C(0x4306bc);return;}tick(s,UINT32_C(0x4306ba),2); s->ip=(sb(s,CS)+((UINT32_C(0x4306a0))&65535u));return; }
case UINT32_C(0x4306bc): { /* xor cx, cx */ tick(s,UINT32_C(0x4306bc),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4306be): { /* inc cx */ tick(s,UINT32_C(0x4306be),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4306bf): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x4306bf),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x4306c0): { /* cmp al, 0x5c */ tick(s,UINT32_C(0x4306c0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4306c2): { /* je 0x4306be */ tick(s,UINT32_C(0x4306c2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4306be))&65535u));return;} }
case UINT32_C(0x4306c4): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x4306c4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x4306c6): { /* je 0x4306ce */ tick(s,UINT32_C(0x4306c6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4306ce))&65535u));return;} }
case UINT32_C(0x4306c8): { /* mov al, 0x5c */ tick(s,UINT32_C(0x4306c8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x5c)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4306ca): { /* rep stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x4306ca),2); stringop(s,1,8,1,3,16); }
case UINT32_C(0x4306cc): { /* jmp 0x43069f */ if(rd(s,UINT32_C(0x4306cc),16)==0x9090){record_tick(s,UINT32_C(0x4306cc));record_tick(s,UINT32_C(0x4306cd));s->ip=UINT32_C(0x4306ce);return;}tick(s,UINT32_C(0x4306cc),2); s->ip=(sb(s,CS)+((UINT32_C(0x43069f))&65535u));return; }
case UINT32_C(0x4306ce): { /* mov al, 0x5c */ tick(s,UINT32_C(0x4306ce),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x5c)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4306d0): { /* shr cx, 1 */ tick(s,UINT32_C(0x4306d0),2); uint32_t v=shift(s,1,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4306d2): { /* rep stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x4306d2),2); stringop(s,1,8,1,3,16); }
case UINT32_C(0x4306d4): { /* jae 0x4306dc */ tick(s,UINT32_C(0x4306d4),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x4306dc))&65535u));return;} }
case UINT32_C(0x4306d6): { /* mov al, 0x22 */ tick(s,UINT32_C(0x4306d6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x22)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4306d8): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x4306d8),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x4306d9): { /* jmp 0x4306a0 */ if(rd(s,UINT32_C(0x4306d9),16)==0x9090){record_tick(s,UINT32_C(0x4306d9));record_tick(s,UINT32_C(0x4306da));s->ip=UINT32_C(0x4306db);return;}tick(s,UINT32_C(0x4306d9),2); s->ip=(sb(s,CS)+((UINT32_C(0x4306a0))&65535u));return; }
case UINT32_C(0x4306db): { /* dec si */ tick(s,UINT32_C(0x4306db),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4306dc): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x4306dc),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x4306dd): { /* cmp al, 0xd */ tick(s,UINT32_C(0x4306dd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x4306df): { /* je 0x43070f */ tick(s,UINT32_C(0x4306df),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43070f))&65535u));return;} }
case UINT32_C(0x4306e1): { /* or al, al */ tick(s,UINT32_C(0x4306e1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4306e3): { /* je 0x43070f */ tick(s,UINT32_C(0x4306e3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43070f))&65535u));return;} }
case UINT32_C(0x4306e5): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x4306e5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x4306e7): { /* je 0x4306a0 */ tick(s,UINT32_C(0x4306e7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4306a0))&65535u));return;} }
case UINT32_C(0x4306e9): { /* cmp al, 0x5c */ tick(s,UINT32_C(0x4306e9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4306eb): { /* je 0x4306f0 */ tick(s,UINT32_C(0x4306eb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4306f0))&65535u));return;} }
case UINT32_C(0x4306ed): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x4306ed),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x4306ee): { /* jmp 0x4306dc */ if(rd(s,UINT32_C(0x4306ee),16)==0x9090){record_tick(s,UINT32_C(0x4306ee));record_tick(s,UINT32_C(0x4306ef));s->ip=UINT32_C(0x4306f0);return;}tick(s,UINT32_C(0x4306ee),2); s->ip=(sb(s,CS)+((UINT32_C(0x4306dc))&65535u));return; }
case UINT32_C(0x4306f0): { /* xor cx, cx */ tick(s,UINT32_C(0x4306f0),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4306f2): { /* inc cx */ tick(s,UINT32_C(0x4306f2),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4306f3): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x4306f3),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x4306f4): { /* cmp al, 0x5c */ tick(s,UINT32_C(0x4306f4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4306f6): { /* je 0x4306f2 */ tick(s,UINT32_C(0x4306f6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4306f2))&65535u));return;} }
case UINT32_C(0x4306f8): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x4306f8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x4306fa): { /* je 0x430702 */ tick(s,UINT32_C(0x4306fa),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430702))&65535u));return;} }
case UINT32_C(0x4306fc): { /* mov al, 0x5c */ tick(s,UINT32_C(0x4306fc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x5c)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4306fe): { /* rep stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x4306fe),2); stringop(s,1,8,1,3,16); }
case UINT32_C(0x430700): { /* jmp 0x4306db */ if(rd(s,UINT32_C(0x430700),16)==0x9090){record_tick(s,UINT32_C(0x430700));record_tick(s,UINT32_C(0x430701));s->ip=UINT32_C(0x430702);return;}tick(s,UINT32_C(0x430700),2); s->ip=(sb(s,CS)+((UINT32_C(0x4306db))&65535u));return; }
case UINT32_C(0x430702): { /* mov al, 0x5c */ tick(s,UINT32_C(0x430702),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x5c)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430704): { /* shr cx, 1 */ tick(s,UINT32_C(0x430704),2); uint32_t v=shift(s,1,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430706): { /* rep stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x430706),2); stringop(s,1,8,1,3,16); }
case UINT32_C(0x430708): { /* jae 0x4306a0 */ tick(s,UINT32_C(0x430708),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x4306a0))&65535u));return;} }
case UINT32_C(0x43070a): { /* mov al, 0x22 */ tick(s,UINT32_C(0x43070a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x22)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43070c): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x43070c),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x43070d): { /* jmp 0x4306dc */ if(rd(s,UINT32_C(0x43070d),16)==0x9090){record_tick(s,UINT32_C(0x43070d));record_tick(s,UINT32_C(0x43070e));s->ip=UINT32_C(0x43070f);return;}tick(s,UINT32_C(0x43070d),2); s->ip=(sb(s,CS)+((UINT32_C(0x4306dc))&65535u));return; }
case UINT32_C(0x43070f): { /* xor ax, ax */ tick(s,UINT32_C(0x43070f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430711): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x430711),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x430712): { /* push ss */ tick(s,UINT32_C(0x430712),1); push(s,s->seg[2],16); }
case UINT32_C(0x430713): { /* pop ds */ tick(s,UINT32_C(0x430713),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x430714): { /* mov word ptr [bx], 0 */ tick(s,UINT32_C(0x430714),4); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x430718): { /* ljmp [0x3fe8] */ tick(s,UINT32_C(0x430718),4); uint32_t a=(sb(s,3)+((UINT32_C(0x3fe8))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x43071c): { /* push bp */ tick(s,UINT32_C(0x43071c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43071d): { /* mov bp, sp */ tick(s,UINT32_C(0x43071d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43071f): { /* push ds */ tick(s,UINT32_C(0x43071f),1); push(s,s->seg[3],16); }
case UINT32_C(0x430720): { /* mov es, word ptr [0x3fb4] */ tick(s,UINT32_C(0x430720),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x3fb4))&65535u)),16)); }
case UINT32_C(0x430724): { /* mov bx, word ptr es:[0x2c] */ tick(s,UINT32_C(0x430724),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430729): { /* mov es, bx */ tick(s,UINT32_C(0x430729),2); s->seg[0]=(uint16_t)(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x43072b): { /* xor ax, ax */ tick(s,UINT32_C(0x43072b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43072d): { /* xor si, si */ tick(s,UINT32_C(0x43072d),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43072f): { /* xor di, di */ tick(s,UINT32_C(0x43072f),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430731): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x430731),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430734): { /* or bx, bx */ tick(s,UINT32_C(0x430734),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430736): { /* je 0x430746 */ tick(s,UINT32_C(0x430736),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430746))&65535u));return;} }
case UINT32_C(0x430738): { /* cmp byte ptr es:[0], 0 */ tick(s,UINT32_C(0x430738),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x43073e): { /* je 0x430746 */ tick(s,UINT32_C(0x43073e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430746))&65535u));return;} }
case UINT32_C(0x430740): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x430740),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x430742): { /* inc si */ tick(s,UINT32_C(0x430742),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430743): { /* scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x430743),1); stringop(s,4,8,0,3,16); }
case UINT32_C(0x430744): { /* jne 0x430740 */ tick(s,UINT32_C(0x430744),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430740))&65535u));return;} }
case UINT32_C(0x430746): { /* mov ax, di */ tick(s,UINT32_C(0x430746),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430748): { /* inc ax */ tick(s,UINT32_C(0x430748),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430749): { /* and al, 0xfe */ tick(s,UINT32_C(0x430749),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43074b): { /* inc si */ tick(s,UINT32_C(0x43074b),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43074c): { /* mov di, si */ tick(s,UINT32_C(0x43074c),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43074e): { /* shl si, 1 */ tick(s,UINT32_C(0x43074e),2); uint32_t v=shift(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430750): { /* mov cx, 9 */ tick(s,UINT32_C(0x430750),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x9)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430753): { /* call 0x431d44 */ tick(s,UINT32_C(0x430753),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431d44))&65535u));push(s,UINT32_C(0x756),16);s->ip=target;return; }
case UINT32_C(0x430756): { /* push ax */ tick(s,UINT32_C(0x430756),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430757): { /* mov ax, si */ tick(s,UINT32_C(0x430757),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430759): { /* call 0x431d44 */ tick(s,UINT32_C(0x430759),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431d44))&65535u));push(s,UINT32_C(0x75c),16);s->ip=target;return; }
case UINT32_C(0x43075c): { /* mov word ptr [0x3fd5], ax */ tick(s,UINT32_C(0x43075c),3); wr(s,(sb(s,3)+((UINT32_C(0x3fd5))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43075f): { /* push es */ tick(s,UINT32_C(0x43075f),1); push(s,s->seg[0],16); }
case UINT32_C(0x430760): { /* push ds */ tick(s,UINT32_C(0x430760),1); push(s,s->seg[3],16); }
case UINT32_C(0x430761): { /* pop es */ tick(s,UINT32_C(0x430761),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x430762): { /* pop ds */ tick(s,UINT32_C(0x430762),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x430763): { /* mov cx, di */ tick(s,UINT32_C(0x430763),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430765): { /* mov bx, ax */ tick(s,UINT32_C(0x430765),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430767): { /* xor si, si */ tick(s,UINT32_C(0x430767),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430769): { /* pop di */ tick(s,UINT32_C(0x430769),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43076a): { /* dec cx */ tick(s,UINT32_C(0x43076a),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43076b): { /* jcxz 0x430793 */ tick(s,UINT32_C(0x43076b),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x430793))&65535u));return;} }
case UINT32_C(0x43076d): { /* mov ax, word ptr [si] */ tick(s,UINT32_C(0x43076d),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43076f): { /* cmp ax, word ptr ss:[0x3f92] */ tick(s,UINT32_C(0x43076f),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x3f92))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x430774): { /* jne 0x430786 */ tick(s,UINT32_C(0x430774),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430786))&65535u));return;} }
case UINT32_C(0x430776): { /* push cx */ tick(s,UINT32_C(0x430776),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430777): { /* push si */ tick(s,UINT32_C(0x430777),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430778): { /* push di */ tick(s,UINT32_C(0x430778),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430779): { /* mov di, 0x3f92 */ tick(s,UINT32_C(0x430779),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3f92)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43077c): { /* mov cx, 6 */ tick(s,UINT32_C(0x43077c),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43077f): { /* repe cmpsw word ptr [si], word ptr es:[di] */ tick(s,UINT32_C(0x43077f),2); stringop(s,3,16,1,3,16); }
case UINT32_C(0x430781): { /* pop di */ tick(s,UINT32_C(0x430781),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430782): { /* pop si */ tick(s,UINT32_C(0x430782),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430783): { /* pop cx */ tick(s,UINT32_C(0x430783),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430784): { /* je 0x43078b */ tick(s,UINT32_C(0x430784),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43078b))&65535u));return;} }
case UINT32_C(0x430786): { /* mov word ptr es:[bx], di */ tick(s,UINT32_C(0x430786),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430789): { /* inc bx */ tick(s,UINT32_C(0x430789),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43078a): { /* inc bx */ tick(s,UINT32_C(0x43078a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43078b): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x43078b),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x43078c): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x43078c),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x43078d): { /* or al, al */ tick(s,UINT32_C(0x43078d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43078f): { /* jne 0x43078b */ tick(s,UINT32_C(0x43078f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43078b))&65535u));return;} }
case UINT32_C(0x430791): { /* loop 0x43076d */ tick(s,UINT32_C(0x430791),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(1)){s->ip=(sb(s,CS)+((UINT32_C(0x43076d))&65535u));return;} }
case UINT32_C(0x430793): { /* mov word ptr es:[bx], cx */ tick(s,UINT32_C(0x430793),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430796): { /* pop ds */ tick(s,UINT32_C(0x430796),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x430797): { /* pop bp */ tick(s,UINT32_C(0x430797),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430798): { /* retf  */ tick(s,UINT32_C(0x430798),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430799): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x430799),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x43079c);return;
case UINT32_C(0x43079a): { /* push bp */ tick(s,UINT32_C(0x43079a),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43079b): { /* mov bp, sp */ tick(s,UINT32_C(0x43079b),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x43079d);return;
case UINT32_C(0x43079c): { /* in al, dx */ tick(s,UINT32_C(0x43079c),1); fail(s,"unsupported in"); }
case UINT32_C(0x43079d): { /* push si */ tick(s,UINT32_C(0x43079d),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43079e): { /* push di */ tick(s,UINT32_C(0x43079e),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43079f): { /* push ds */ tick(s,UINT32_C(0x43079f),1); push(s,s->seg[3],16); }
case UINT32_C(0x4307a0): { /* pop es */ tick(s,UINT32_C(0x4307a0),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4307a1): { /* mov dx, word ptr [bp + 6] */ tick(s,UINT32_C(0x4307a1),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4307a4): { /* mov si, 0x4406 */ tick(s,UINT32_C(0x4307a4),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4406)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4307a7): { /* lodsw ax, word ptr [si] */ tick(s,UINT32_C(0x4307a7),1); stringop(s,2,16,0,3,16); }
case UINT32_C(0x4307a8): { /* cmp ax, dx */ tick(s,UINT32_C(0x4307a8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x4307aa): { /* je 0x4307bc */ tick(s,UINT32_C(0x4307aa),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4307bc))&65535u));return;} }
case UINT32_C(0x4307ac): { /* inc ax */ tick(s,UINT32_C(0x4307ac),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4307ad): { /* xchg si, ax */ tick(s,UINT32_C(0x4307ad),1); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4307ae): { /* je 0x4307bc */ tick(s,UINT32_C(0x4307ae),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4307bc))&65535u));return;} }
case UINT32_C(0x4307b0): { /* xchg di, ax */ tick(s,UINT32_C(0x4307b0),1); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4307b1): { /* xor ax, ax */ tick(s,UINT32_C(0x4307b1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4307b3): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x4307b3),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4307b6): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x4307b6),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x4307b8): { /* mov si, di */ tick(s,UINT32_C(0x4307b8),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4307ba): { /* jmp 0x4307a7 */ if(rd(s,UINT32_C(0x4307ba),16)==0x9090){record_tick(s,UINT32_C(0x4307ba));record_tick(s,UINT32_C(0x4307bb));s->ip=UINT32_C(0x4307bc);return;}tick(s,UINT32_C(0x4307ba),2); s->ip=(sb(s,CS)+((UINT32_C(0x4307a7))&65535u));return; }
case UINT32_C(0x4307bc): { /* xchg si, ax */ tick(s,UINT32_C(0x4307bc),1); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4307bd): { /* pop di */ tick(s,UINT32_C(0x4307bd),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4307be): { /* pop si */ tick(s,UINT32_C(0x4307be),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4307bf): { /* mov sp, bp */ tick(s,UINT32_C(0x4307bf),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4307c1): { /* pop bp */ tick(s,UINT32_C(0x4307c1),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4307c2): { /* retf 2 */ tick(s,UINT32_C(0x4307c2),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x4307c5): { /* push bp */ tick(s,UINT32_C(0x4307c5),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4307c6): { /* mov bp, sp */ tick(s,UINT32_C(0x4307c6),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4307c8): { /* push di */ tick(s,UINT32_C(0x4307c8),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4307c9): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4307c9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4307cc): { /* push cs */ tick(s,UINT32_C(0x4307cc),1); push(s,s->seg[1],16); }
case UINT32_C(0x4307cd): { /* call 0x43079a */ tick(s,UINT32_C(0x4307cd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x43079a))&65535u));push(s,UINT32_C(0x7d0),16);s->ip=target;return; }
case UINT32_C(0x4307d0): { /* or ax, ax */ tick(s,UINT32_C(0x4307d0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4307d2): { /* je 0x4307f4 */ tick(s,UINT32_C(0x4307d2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4307f4))&65535u));return;} }
case UINT32_C(0x4307d4): { /* xchg dx, ax */ tick(s,UINT32_C(0x4307d4),1); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4307d5): { /* mov di, dx */ tick(s,UINT32_C(0x4307d5),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4307d7): { /* xor ax, ax */ tick(s,UINT32_C(0x4307d7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4307d9): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x4307d9),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4307dc): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x4307dc),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x4307de): { /* not cx */ tick(s,UINT32_C(0x4307de),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((~(((s->r[1] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4307e0): { /* dec cx */ tick(s,UINT32_C(0x4307e0),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4307e1): { /* mov bx, 2 */ tick(s,UINT32_C(0x4307e1),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4307e4): { /* cmp word ptr [0x43cc], 0xd6d6 */ tick(s,UINT32_C(0x4307e4),6); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x43cc))&65535u)),16),b=UINT32_C(0xd6d6),v=alu(s,2,a,b,16); }
case UINT32_C(0x4307ea): { /* jne 0x4307f0 */ tick(s,UINT32_C(0x4307ea),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4307f0))&65535u));return;} }
case UINT32_C(0x4307ec): { /* call word ptr [0x43ce] */ tick(s,UINT32_C(0x4307ec),4); uint32_t target=(sb(s,CS)+((rd(s,(sb(s,3)+((UINT32_C(0x43ce))&65535u)),16))&65535u));push(s,UINT32_C(0x7f0),16);s->ip=target;return; }
case UINT32_C(0x4307f0): { /* mov ah, 0x40 */ tick(s,UINT32_C(0x4307f0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x40)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4307f2): { /* int 0x21 */ tick(s,UINT32_C(0x4307f2),2); interrupt_guest(s,rd(s,UINT32_C(0x4307f3),8));if(s->halted)return; }
case UINT32_C(0x4307f4): { /* pop di */ tick(s,UINT32_C(0x4307f4),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4307f5): { /* mov sp, bp */ tick(s,UINT32_C(0x4307f5),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4307f7): { /* pop bp */ tick(s,UINT32_C(0x4307f7),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4307f8): { /* retf 2 */ tick(s,UINT32_C(0x4307f8),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x4307fb): { /* add byte ptr [bp + si + 0x15], dh */ tick(s,UINT32_C(0x4307fb),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x15) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x15) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x4307fe);return;
case UINT32_C(0x4307fc): { /* jb 0x430813 */ tick(s,UINT32_C(0x4307fc),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x430813))&65535u));return;} }
case UINT32_C(0x4307fe): { /* xor ax, ax */ tick(s,UINT32_C(0x4307fe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430800): { /* mov sp, bp */ tick(s,UINT32_C(0x430800),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430802): { /* pop bp */ tick(s,UINT32_C(0x430802),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430803): { /* retf  */ tick(s,UINT32_C(0x430803),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430804): { /* jae 0x4307fe */ tick(s,UINT32_C(0x430804),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x4307fe))&65535u));return;} }
case UINT32_C(0x430806): { /* push ax */ tick(s,UINT32_C(0x430806),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430807): { /* call 0x430824 */ tick(s,UINT32_C(0x430807),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430824))&65535u));push(s,UINT32_C(0x80a),16);s->ip=target;return; }
case UINT32_C(0x43080a): { /* pop ax */ tick(s,UINT32_C(0x43080a),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43080b): { /* xor ah, ah */ tick(s,UINT32_C(0x43080b),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x43080d): { /* mov sp, bp */ tick(s,UINT32_C(0x43080d),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43080f): { /* pop bp */ tick(s,UINT32_C(0x43080f),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430810): { /* retf  */ tick(s,UINT32_C(0x430810),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430811): { /* jae 0x43081a */ tick(s,UINT32_C(0x430811),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x43081a))&65535u));return;} }
case UINT32_C(0x430813): { /* call 0x430824 */ tick(s,UINT32_C(0x430813),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430824))&65535u));push(s,UINT32_C(0x816),16);s->ip=target;return; }
case UINT32_C(0x430816): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x430816),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430819): { /* cdq  */ tick(s,UINT32_C(0x430819),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43081a): { /* mov sp, bp */ tick(s,UINT32_C(0x43081a),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43081c): { /* pop bp */ tick(s,UINT32_C(0x43081c),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43081d): { /* retf  */ tick(s,UINT32_C(0x43081d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x43081e): { /* xor ah, ah */ tick(s,UINT32_C(0x43081e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x430820): { /* call 0x430824 */ tick(s,UINT32_C(0x430820),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430824))&65535u));push(s,UINT32_C(0x823),16);s->ip=target;return; }
case UINT32_C(0x430823): { /* retf  */ tick(s,UINT32_C(0x430823),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430824): { /* mov byte ptr [0x3fb9], al */ tick(s,UINT32_C(0x430824),3); wr(s,(sb(s,3)+((UINT32_C(0x3fb9))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x430827): { /* or ah, ah */ tick(s,UINT32_C(0x430827),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x430829): { /* jne 0x43084d */ tick(s,UINT32_C(0x430829),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43084d))&65535u));return;} }
case UINT32_C(0x43082b): { /* cmp byte ptr [0x3fb6], 3 */ tick(s,UINT32_C(0x43082b),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3fb6))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x430830): { /* jb 0x43083e */ tick(s,UINT32_C(0x430830),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x43083e))&65535u));return;} }
case UINT32_C(0x430832): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x430832),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x430834): { /* jae 0x430842 */ tick(s,UINT32_C(0x430834),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x430842))&65535u));return;} }
case UINT32_C(0x430836): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x430836),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x430838): { /* jb 0x43083e */ tick(s,UINT32_C(0x430838),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x43083e))&65535u));return;} }
case UINT32_C(0x43083a): { /* mov al, 5 */ tick(s,UINT32_C(0x43083a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x5)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43083c): { /* jmp 0x430844 */ if(rd(s,UINT32_C(0x43083c),16)==0x9090){record_tick(s,UINT32_C(0x43083c));record_tick(s,UINT32_C(0x43083d));s->ip=UINT32_C(0x43083e);return;}tick(s,UINT32_C(0x43083c),2); s->ip=(sb(s,CS)+((UINT32_C(0x430844))&65535u));return; }
case UINT32_C(0x43083e): { /* cmp al, 0x13 */ tick(s,UINT32_C(0x43083e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x430840): { /* jbe 0x430844 */ tick(s,UINT32_C(0x430840),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x430844))&65535u));return;} }
case UINT32_C(0x430842): { /* mov al, 0x13 */ tick(s,UINT32_C(0x430842),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x13)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430844): { /* mov bx, 0x3fec */ tick(s,UINT32_C(0x430844),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3fec)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430847): { /* xlatb  */ tick(s,UINT32_C(0x430847),1); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,sb(s,DS)+((s->r[EBX]+(s->r[EAX]&255))&65535u),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430848): { /* cwde  */ tick(s,UINT32_C(0x430848),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430849): { /* mov word ptr [0x3fae], ax */ tick(s,UINT32_C(0x430849),3); wr(s,(sb(s,3)+((UINT32_C(0x3fae))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43084c): { /* ret  */ tick(s,UINT32_C(0x43084c),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x43084d): { /* mov al, ah */ tick(s,UINT32_C(0x43084d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43084f): { /* jmp 0x430848 */ if(rd(s,UINT32_C(0x43084f),16)==0x9090){record_tick(s,UINT32_C(0x43084f));record_tick(s,UINT32_C(0x430850));s->ip=UINT32_C(0x430851);return;}tick(s,UINT32_C(0x43084f),2); s->ip=(sb(s,CS)+((UINT32_C(0x430848))&65535u));return; }
case UINT32_C(0x430851): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x430851),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x430854);return;
case UINT32_C(0x430852): { /* push bp */ tick(s,UINT32_C(0x430852),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430853): { /* mov bp, sp */ tick(s,UINT32_C(0x430853),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x430855);return;
case UINT32_C(0x430854): { /* in al, dx */ tick(s,UINT32_C(0x430854),1); fail(s,"unsupported in"); }
case UINT32_C(0x430855): { /* sub sp, 0xe */ tick(s,UINT32_C(0x430855),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430858): { /* push di */ tick(s,UINT32_C(0x430858),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430859): { /* push si */ tick(s,UINT32_C(0x430859),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43085a): { /* mov di, 0xffff */ tick(s,UINT32_C(0x43085a),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43085d): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x43085d),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430860): { /* test byte ptr [si + 6], 0x40 */ tick(s,UINT32_C(0x430860),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x430864): { /* je 0x430869 */ tick(s,UINT32_C(0x430864),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430869))&65535u));return;} }
case UINT32_C(0x430866): { /* jmp 0x430900 */ tick(s,UINT32_C(0x430866),3); s->ip=(sb(s,CS)+((UINT32_C(0x430900))&65535u));return; }
case UINT32_C(0x430869): { /* test byte ptr [si + 6], 0x83 */ tick(s,UINT32_C(0x430869),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x83),v=alu(s,4,a,b,8); }
case UINT32_C(0x43086d): { /* jne 0x430872 */ tick(s,UINT32_C(0x43086d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430872))&65535u));return;} }
case UINT32_C(0x43086f): { /* jmp 0x430900 */ tick(s,UINT32_C(0x43086f),3); s->ip=(sb(s,CS)+((UINT32_C(0x430900))&65535u));return; }
case UINT32_C(0x430872): { /* push si */ tick(s,UINT32_C(0x430872),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430873): { /* nop  */ tick(s,UINT32_C(0x430873),1);  }
case UINT32_C(0x430874): { /* push cs */ tick(s,UINT32_C(0x430874),1); push(s,s->seg[1],16); }
case UINT32_C(0x430875): { /* call 0x43200a */ tick(s,UINT32_C(0x430875),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x43200a))&65535u));push(s,UINT32_C(0x878),16);s->ip=target;return; }
case UINT32_C(0x430878): { /* add sp, 2 */ tick(s,UINT32_C(0x430878),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43087b): { /* mov di, ax */ tick(s,UINT32_C(0x43087b),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43087d): { /* mov bx, si */ tick(s,UINT32_C(0x43087d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43087f): { /* sub bx, 0x4004 */ tick(s,UINT32_C(0x43087f),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4004),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430883): { /* mov ax, word ptr [bx + 0x40a8] */ tick(s,UINT32_C(0x430883),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x40a8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430887): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x430887),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43088a): { /* push si */ tick(s,UINT32_C(0x43088a),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43088b): { /* call 0x431e00 */ tick(s,UINT32_C(0x43088b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431e00))&65535u));push(s,UINT32_C(0x88e),16);s->ip=target;return; }
case UINT32_C(0x43088e): { /* add sp, 2 */ tick(s,UINT32_C(0x43088e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430891): { /* mov al, byte ptr [si + 7] */ tick(s,UINT32_C(0x430891),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430894): { /* sub ah, ah */ tick(s,UINT32_C(0x430894),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x430896): { /* push ax */ tick(s,UINT32_C(0x430896),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430897): { /* nop  */ tick(s,UINT32_C(0x430897),1);  }
case UINT32_C(0x430898): { /* push cs */ tick(s,UINT32_C(0x430898),1); push(s,s->seg[1],16); }
case UINT32_C(0x430899): { /* call 0x4325ee */ tick(s,UINT32_C(0x430899),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4325ee))&65535u));push(s,UINT32_C(0x89c),16);s->ip=target;return; }
case UINT32_C(0x43089c): { /* add sp, 2 */ tick(s,UINT32_C(0x43089c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43089f): { /* or ax, ax */ tick(s,UINT32_C(0x43089f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4308a1): { /* jl 0x4308fd */ tick(s,UINT32_C(0x4308a1),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4308fd))&65535u));return;} }
case UINT32_C(0x4308a3): { /* cmp word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x4308a3),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4308a7): { /* je 0x430900 */ tick(s,UINT32_C(0x4308a7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430900))&65535u));return;} }
case UINT32_C(0x4308a9): { /* mov ax, 0x4000 */ tick(s,UINT32_C(0x4308a9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4000)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4308ac): { /* push ax */ tick(s,UINT32_C(0x4308ac),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4308ad): { /* lea ax, [bp - 0xe] */ tick(s,UINT32_C(0x4308ad),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4308b0): { /* push ax */ tick(s,UINT32_C(0x4308b0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4308b1): { /* nop  */ tick(s,UINT32_C(0x4308b1),1);  }
case UINT32_C(0x4308b2): { /* push cs */ tick(s,UINT32_C(0x4308b2),1); push(s,s->seg[1],16); }
case UINT32_C(0x4308b3): { /* call 0x430e1e */ tick(s,UINT32_C(0x4308b3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430e1e))&65535u));push(s,UINT32_C(0x8b6),16);s->ip=target;return; }
case UINT32_C(0x4308b6): { /* add sp, 4 */ tick(s,UINT32_C(0x4308b6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4308b9): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x4308b9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4308bc): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x4308bc),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4308bf): { /* cmp byte ptr [bp - 0xe], 0x5c */ tick(s,UINT32_C(0x4308bf),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4308c3): { /* je 0x4308d8 */ tick(s,UINT32_C(0x4308c3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4308d8))&65535u));return;} }
case UINT32_C(0x4308c5): { /* mov ax, 0x4002 */ tick(s,UINT32_C(0x4308c5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4002)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4308c8): { /* push ax */ tick(s,UINT32_C(0x4308c8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4308c9): { /* lea ax, [bp - 0xe] */ tick(s,UINT32_C(0x4308c9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4308cc): { /* push ax */ tick(s,UINT32_C(0x4308cc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4308cd): { /* nop  */ tick(s,UINT32_C(0x4308cd),1);  }
case UINT32_C(0x4308ce): { /* push cs */ tick(s,UINT32_C(0x4308ce),1); push(s,s->seg[1],16); }
case UINT32_C(0x4308cf): { /* call 0x430dde */ tick(s,UINT32_C(0x4308cf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430dde))&65535u));push(s,UINT32_C(0x8d2),16);s->ip=target;return; }
case UINT32_C(0x4308d2): { /* add sp, 4 */ tick(s,UINT32_C(0x4308d2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4308d5): { /* jmp 0x4308db */ if(rd(s,UINT32_C(0x4308d5),16)==0x9090){record_tick(s,UINT32_C(0x4308d5));record_tick(s,UINT32_C(0x4308d6));s->ip=UINT32_C(0x4308d7);return;}tick(s,UINT32_C(0x4308d5),2); s->ip=(sb(s,CS)+((UINT32_C(0x4308db))&65535u));return; }
case UINT32_C(0x4308d7): { /* nop  */ tick(s,UINT32_C(0x4308d7),1);  }
case UINT32_C(0x4308d8): { /* dec word ptr [bp - 2] */ tick(s,UINT32_C(0x4308d8),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4308db): { /* mov ax, 0xa */ tick(s,UINT32_C(0x4308db),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xa)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4308de): { /* push ax */ tick(s,UINT32_C(0x4308de),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4308df): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x4308df),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4308e2): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x4308e2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4308e5): { /* nop  */ tick(s,UINT32_C(0x4308e5),1);  }
case UINT32_C(0x4308e6): { /* push cs */ tick(s,UINT32_C(0x4308e6),1); push(s,s->seg[1],16); }
case UINT32_C(0x4308e7): { /* call 0x4327d0 */ tick(s,UINT32_C(0x4308e7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4327d0))&65535u));push(s,UINT32_C(0x8ea),16);s->ip=target;return; }
case UINT32_C(0x4308ea): { /* add sp, 6 */ tick(s,UINT32_C(0x4308ea),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4308ed): { /* lea ax, [bp - 0xe] */ tick(s,UINT32_C(0x4308ed),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4308f0): { /* push ax */ tick(s,UINT32_C(0x4308f0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4308f1): { /* nop  */ tick(s,UINT32_C(0x4308f1),1);  }
case UINT32_C(0x4308f2): { /* push cs */ tick(s,UINT32_C(0x4308f2),1); push(s,s->seg[1],16); }
case UINT32_C(0x4308f3): { /* call 0x431ae2 */ tick(s,UINT32_C(0x4308f3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431ae2))&65535u));push(s,UINT32_C(0x8f6),16);s->ip=target;return; }
case UINT32_C(0x4308f6): { /* add sp, 2 */ tick(s,UINT32_C(0x4308f6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4308f9): { /* or ax, ax */ tick(s,UINT32_C(0x4308f9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4308fb): { /* je 0x430900 */ tick(s,UINT32_C(0x4308fb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430900))&65535u));return;} }
case UINT32_C(0x4308fd): { /* mov di, 0xffff */ tick(s,UINT32_C(0x4308fd),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430900): { /* mov byte ptr [si + 6], 0 */ tick(s,UINT32_C(0x430900),4); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x430904): { /* mov ax, di */ tick(s,UINT32_C(0x430904),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430906): { /* pop si */ tick(s,UINT32_C(0x430906),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430907): { /* pop di */ tick(s,UINT32_C(0x430907),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430908): { /* mov sp, bp */ tick(s,UINT32_C(0x430908),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43090a): { /* pop bp */ tick(s,UINT32_C(0x43090a),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43090b): { /* retf  */ tick(s,UINT32_C(0x43090b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x43090c): { /* push bp */ tick(s,UINT32_C(0x43090c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43090d): { /* mov bp, sp */ tick(s,UINT32_C(0x43090d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43090f): { /* push si */ tick(s,UINT32_C(0x43090f),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430910): { /* nop  */ tick(s,UINT32_C(0x430910),1);  }
case UINT32_C(0x430911): { /* push cs */ tick(s,UINT32_C(0x430911),1); push(s,s->seg[1],16); }
case UINT32_C(0x430912): { /* call 0x4325ba */ tick(s,UINT32_C(0x430912),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4325ba))&65535u));push(s,UINT32_C(0x915),16);s->ip=target;return; }
case UINT32_C(0x430915): { /* mov si, ax */ tick(s,UINT32_C(0x430915),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430917): { /* or si, si */ tick(s,UINT32_C(0x430917),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430919): { /* jne 0x430920 */ tick(s,UINT32_C(0x430919),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430920))&65535u));return;} }
case UINT32_C(0x43091b): { /* sub ax, ax */ tick(s,UINT32_C(0x43091b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43091d): { /* jmp 0x430932 */ if(rd(s,UINT32_C(0x43091d),16)==0x9090){record_tick(s,UINT32_C(0x43091d));record_tick(s,UINT32_C(0x43091e));s->ip=UINT32_C(0x43091f);return;}tick(s,UINT32_C(0x43091d),2); s->ip=(sb(s,CS)+((UINT32_C(0x430932))&65535u));return; }
case UINT32_C(0x43091f): { /* nop  */ tick(s,UINT32_C(0x43091f),1);  }
case UINT32_C(0x430920): { /* push si */ tick(s,UINT32_C(0x430920),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430921): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x430921),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x430924): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x430924),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x430927): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x430927),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x43092a): { /* nop  */ tick(s,UINT32_C(0x43092a),1);  }
case UINT32_C(0x43092b): { /* push cs */ tick(s,UINT32_C(0x43092b),1); push(s,s->seg[1],16); }
case UINT32_C(0x43092c): { /* call 0x431e70 */ tick(s,UINT32_C(0x43092c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431e70))&65535u));push(s,UINT32_C(0x92f),16);s->ip=target;return; }
case UINT32_C(0x43092f): { /* add sp, 8 */ tick(s,UINT32_C(0x43092f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430932): { /* pop si */ tick(s,UINT32_C(0x430932),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430933): { /* mov sp, bp */ tick(s,UINT32_C(0x430933),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430935): { /* pop bp */ tick(s,UINT32_C(0x430935),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430936): { /* retf  */ tick(s,UINT32_C(0x430936),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430937): { /* nop  */ tick(s,UINT32_C(0x430937),1);  }
case UINT32_C(0x430938): { /* push bp */ tick(s,UINT32_C(0x430938),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430939): { /* mov bp, sp */ tick(s,UINT32_C(0x430939),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43093b): { /* sub ax, ax */ tick(s,UINT32_C(0x43093b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43093d): { /* push ax */ tick(s,UINT32_C(0x43093d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43093e): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x43093e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x430941): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x430941),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x430944): { /* nop  */ tick(s,UINT32_C(0x430944),1);  }
case UINT32_C(0x430945): { /* push cs */ tick(s,UINT32_C(0x430945),1); push(s,s->seg[1],16); }
case UINT32_C(0x430946): { /* call 0x43090c */ tick(s,UINT32_C(0x430946),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x43090c))&65535u));push(s,UINT32_C(0x949),16);s->ip=target;return; }
case UINT32_C(0x430949): { /* mov sp, bp */ tick(s,UINT32_C(0x430949),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43094b): { /* pop bp */ tick(s,UINT32_C(0x43094b),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43094c): { /* retf  */ tick(s,UINT32_C(0x43094c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x43094d): { /* nop  */ tick(s,UINT32_C(0x43094d),1);  }
case UINT32_C(0x43094e): { /* push bp */ tick(s,UINT32_C(0x43094e),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43094f): { /* mov bp, sp */ tick(s,UINT32_C(0x43094f),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430951): { /* sub sp, 4 */ tick(s,UINT32_C(0x430951),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430954): { /* push di */ tick(s,UINT32_C(0x430954),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430955): { /* push si */ tick(s,UINT32_C(0x430955),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430956): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x430956),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430959): { /* push si */ tick(s,UINT32_C(0x430959),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43095a): { /* call 0x431f58 */ tick(s,UINT32_C(0x43095a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431f58))&65535u));push(s,UINT32_C(0x95d),16);s->ip=target;return; }
case UINT32_C(0x43095d): { /* add sp, 2 */ tick(s,UINT32_C(0x43095d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430960): { /* mov di, ax */ tick(s,UINT32_C(0x430960),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430962): { /* lea ax, [bp + 0xa] */ tick(s,UINT32_C(0x430962),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430965): { /* push ax */ tick(s,UINT32_C(0x430965),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430966): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x430966),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x430969): { /* push si */ tick(s,UINT32_C(0x430969),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43096a): { /* nop  */ tick(s,UINT32_C(0x43096a),1);  }
case UINT32_C(0x43096b): { /* push cs */ tick(s,UINT32_C(0x43096b),1); push(s,s->seg[1],16); }
case UINT32_C(0x43096c): { /* call 0x4320e2 */ tick(s,UINT32_C(0x43096c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4320e2))&65535u));push(s,UINT32_C(0x96f),16);s->ip=target;return; }
case UINT32_C(0x43096f): { /* add sp, 6 */ tick(s,UINT32_C(0x43096f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430972): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x430972),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430975): { /* push si */ tick(s,UINT32_C(0x430975),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430976): { /* push di */ tick(s,UINT32_C(0x430976),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430977): { /* call 0x431fcb */ tick(s,UINT32_C(0x430977),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431fcb))&65535u));push(s,UINT32_C(0x97a),16);s->ip=target;return; }
case UINT32_C(0x43097a): { /* add sp, 4 */ tick(s,UINT32_C(0x43097a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43097d): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x43097d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430980): { /* pop si */ tick(s,UINT32_C(0x430980),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430981): { /* pop di */ tick(s,UINT32_C(0x430981),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430982): { /* mov sp, bp */ tick(s,UINT32_C(0x430982),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430984): { /* pop bp */ tick(s,UINT32_C(0x430984),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430985): { /* retf  */ tick(s,UINT32_C(0x430985),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430986): { /* push bp */ tick(s,UINT32_C(0x430986),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430987): { /* mov bp, sp */ tick(s,UINT32_C(0x430987),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430989): { /* sub sp, 4 */ tick(s,UINT32_C(0x430989),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43098c): { /* push si */ tick(s,UINT32_C(0x43098c),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43098d): { /* push di */ tick(s,UINT32_C(0x43098d),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43098e): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x43098e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430991): { /* mul word ptr [bp + 0xa] */ tick(s,UINT32_C(0x430991),3); multiply(s,s->r[EAX],rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,0,1); }
case UINT32_C(0x430994): { /* mov cx, ax */ tick(s,UINT32_C(0x430994),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430996): { /* jcxz 0x4309f5 */ tick(s,UINT32_C(0x430996),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x4309f5))&65535u));return;} }
case UINT32_C(0x430998): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x430998),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43099b): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x43099b),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43099e): { /* mov si, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x43099e),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4309a1): { /* mov di, 0x40a4 */ tick(s,UINT32_C(0x4309a1),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x40a4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4309a4): { /* mov ax, si */ tick(s,UINT32_C(0x4309a4),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4309a6): { /* sub ax, 0x4004 */ tick(s,UINT32_C(0x4309a6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4004),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4309a9): { /* add di, ax */ tick(s,UINT32_C(0x4309a9),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4309ab): { /* test byte ptr [si + 6], 0xc */ tick(s,UINT32_C(0x4309ab),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xc),v=alu(s,4,a,b,8); }
case UINT32_C(0x4309af): { /* jne 0x4309b6 */ tick(s,UINT32_C(0x4309af),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4309b6))&65535u));return;} }
case UINT32_C(0x4309b1): { /* test byte ptr [di], 1 */ tick(s,UINT32_C(0x4309b1),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4309b4): { /* je 0x4309bb */ tick(s,UINT32_C(0x4309b4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4309bb))&65535u));return;} }
case UINT32_C(0x4309b6): { /* mov ax, word ptr [di + 2] */ tick(s,UINT32_C(0x4309b6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4309b9): { /* jmp 0x4309be */ if(rd(s,UINT32_C(0x4309b9),16)==0x9090){record_tick(s,UINT32_C(0x4309b9));record_tick(s,UINT32_C(0x4309ba));s->ip=UINT32_C(0x4309bb);return;}tick(s,UINT32_C(0x4309b9),2); s->ip=(sb(s,CS)+((UINT32_C(0x4309be))&65535u));return; }
case UINT32_C(0x4309bb): { /* mov ax, 0x200 */ tick(s,UINT32_C(0x4309bb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x200)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4309be): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x4309be),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4309c1): { /* test byte ptr [si + 6], 0xc */ tick(s,UINT32_C(0x4309c1),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xc),v=alu(s,4,a,b,8); }
case UINT32_C(0x4309c5): { /* jne 0x4309cc */ tick(s,UINT32_C(0x4309c5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4309cc))&65535u));return;} }
case UINT32_C(0x4309c7): { /* test byte ptr [di], 1 */ tick(s,UINT32_C(0x4309c7),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4309ca): { /* je 0x4309fb */ tick(s,UINT32_C(0x4309ca),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4309fb))&65535u));return;} }
case UINT32_C(0x4309cc): { /* mov ax, word ptr [si + 2] */ tick(s,UINT32_C(0x4309cc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4309cf): { /* or ax, ax */ tick(s,UINT32_C(0x4309cf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4309d1): { /* je 0x4309fb */ tick(s,UINT32_C(0x4309d1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4309fb))&65535u));return;} }
case UINT32_C(0x4309d3): { /* cmp ax, cx */ tick(s,UINT32_C(0x4309d3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x4309d5): { /* jbe 0x4309d9 */ tick(s,UINT32_C(0x4309d5),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4309d9))&65535u));return;} }
case UINT32_C(0x4309d7): { /* mov ax, cx */ tick(s,UINT32_C(0x4309d7),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4309d9): { /* push ax */ tick(s,UINT32_C(0x4309d9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4309da): { /* push bx */ tick(s,UINT32_C(0x4309da),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4309db): { /* push cx */ tick(s,UINT32_C(0x4309db),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4309dc): { /* push ax */ tick(s,UINT32_C(0x4309dc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4309dd): { /* push word ptr [si] */ tick(s,UINT32_C(0x4309dd),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4309df): { /* push bx */ tick(s,UINT32_C(0x4309df),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4309e0): { /* push cs */ tick(s,UINT32_C(0x4309e0),1); push(s,s->seg[1],16); }
case UINT32_C(0x4309e1): { /* call 0x432d90 */ tick(s,UINT32_C(0x4309e1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432d90))&65535u));push(s,UINT32_C(0x9e4),16);s->ip=target;return; }
case UINT32_C(0x4309e4): { /* add sp, 6 */ tick(s,UINT32_C(0x4309e4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4309e7): { /* pop cx */ tick(s,UINT32_C(0x4309e7),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4309e8): { /* pop bx */ tick(s,UINT32_C(0x4309e8),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4309e9): { /* pop ax */ tick(s,UINT32_C(0x4309e9),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4309ea): { /* sub cx, ax */ tick(s,UINT32_C(0x4309ea),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4309ec): { /* sub word ptr [si + 2], ax */ tick(s,UINT32_C(0x4309ec),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4309ef): { /* add bx, ax */ tick(s,UINT32_C(0x4309ef),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4309f1): { /* add word ptr [si], ax */ tick(s,UINT32_C(0x4309f1),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4309f3): { /* jmp 0x4309f7 */ if(rd(s,UINT32_C(0x4309f3),16)==0x9090){record_tick(s,UINT32_C(0x4309f3));record_tick(s,UINT32_C(0x4309f4));s->ip=UINT32_C(0x4309f5);return;}tick(s,UINT32_C(0x4309f3),2); s->ip=(sb(s,CS)+((UINT32_C(0x4309f7))&65535u));return; }
case UINT32_C(0x4309f5): { /* jmp 0x430a63 */ if(rd(s,UINT32_C(0x4309f5),16)==0x9090){record_tick(s,UINT32_C(0x4309f5));record_tick(s,UINT32_C(0x4309f6));s->ip=UINT32_C(0x4309f7);return;}tick(s,UINT32_C(0x4309f5),2); s->ip=(sb(s,CS)+((UINT32_C(0x430a63))&65535u));return; }
case UINT32_C(0x4309f7): { /* jcxz 0x430a52 */ tick(s,UINT32_C(0x4309f7),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x430a52))&65535u));return;} }
case UINT32_C(0x4309f9): { /* jmp 0x4309c1 */ if(rd(s,UINT32_C(0x4309f9),16)==0x9090){record_tick(s,UINT32_C(0x4309f9));record_tick(s,UINT32_C(0x4309fa));s->ip=UINT32_C(0x4309fb);return;}tick(s,UINT32_C(0x4309f9),2); s->ip=(sb(s,CS)+((UINT32_C(0x4309c1))&65535u));return; }
case UINT32_C(0x4309fb): { /* cmp cx, word ptr [bp - 4] */ tick(s,UINT32_C(0x4309fb),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x4309fe): { /* jb 0x430a2d */ tick(s,UINT32_C(0x4309fe),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x430a2d))&65535u));return;} }
case UINT32_C(0x430a00): { /* xor dx, dx */ tick(s,UINT32_C(0x430a00),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a02): { /* mov ax, cx */ tick(s,UINT32_C(0x430a02),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a04): { /* div word ptr [bp - 4] */ tick(s,UINT32_C(0x430a04),3); divide_guest(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,0); }
case UINT32_C(0x430a07): { /* mov ax, cx */ tick(s,UINT32_C(0x430a07),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a09): { /* sub ax, dx */ tick(s,UINT32_C(0x430a09),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a0b): { /* push bx */ tick(s,UINT32_C(0x430a0b),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430a0c): { /* push cx */ tick(s,UINT32_C(0x430a0c),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430a0d): { /* push ax */ tick(s,UINT32_C(0x430a0d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430a0e): { /* push bx */ tick(s,UINT32_C(0x430a0e),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430a0f): { /* xor ax, ax */ tick(s,UINT32_C(0x430a0f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a11): { /* mov al, byte ptr [si + 7] */ tick(s,UINT32_C(0x430a11),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430a14): { /* push ax */ tick(s,UINT32_C(0x430a14),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430a15): { /* push cs */ tick(s,UINT32_C(0x430a15),1); push(s,s->seg[1],16); }
case UINT32_C(0x430a16): { /* call 0x432688 */ tick(s,UINT32_C(0x430a16),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432688))&65535u));push(s,UINT32_C(0xa19),16);s->ip=target;return; }
case UINT32_C(0x430a19): { /* add sp, 6 */ tick(s,UINT32_C(0x430a19),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a1c): { /* pop cx */ tick(s,UINT32_C(0x430a1c),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a1d): { /* pop bx */ tick(s,UINT32_C(0x430a1d),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a1e): { /* or ax, ax */ tick(s,UINT32_C(0x430a1e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a20): { /* je 0x430a48 */ tick(s,UINT32_C(0x430a20),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430a48))&65535u));return;} }
case UINT32_C(0x430a22): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x430a22),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x430a25): { /* je 0x430a4e */ tick(s,UINT32_C(0x430a25),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430a4e))&65535u));return;} }
case UINT32_C(0x430a27): { /* sub cx, ax */ tick(s,UINT32_C(0x430a27),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a29): { /* add bx, ax */ tick(s,UINT32_C(0x430a29),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a2b): { /* jmp 0x4309f7 */ if(rd(s,UINT32_C(0x430a2b),16)==0x9090){record_tick(s,UINT32_C(0x430a2b));record_tick(s,UINT32_C(0x430a2c));s->ip=UINT32_C(0x430a2d);return;}tick(s,UINT32_C(0x430a2b),2); s->ip=(sb(s,CS)+((UINT32_C(0x4309f7))&65535u));return; }
case UINT32_C(0x430a2d): { /* push bx */ tick(s,UINT32_C(0x430a2d),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430a2e): { /* push cx */ tick(s,UINT32_C(0x430a2e),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430a2f): { /* push si */ tick(s,UINT32_C(0x430a2f),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430a30): { /* push cs */ tick(s,UINT32_C(0x430a30),1); push(s,s->seg[1],16); }
case UINT32_C(0x430a31): { /* call 0x431d6a */ tick(s,UINT32_C(0x430a31),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431d6a))&65535u));push(s,UINT32_C(0xa34),16);s->ip=target;return; }
case UINT32_C(0x430a34): { /* pop cx */ tick(s,UINT32_C(0x430a34),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a35): { /* pop cx */ tick(s,UINT32_C(0x430a35),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a36): { /* pop bx */ tick(s,UINT32_C(0x430a36),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a37): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x430a37),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x430a3a): { /* je 0x430a52 */ tick(s,UINT32_C(0x430a3a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430a52))&65535u));return;} }
case UINT32_C(0x430a3c): { /* mov byte ptr [bx], al */ tick(s,UINT32_C(0x430a3c),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x430a3e): { /* inc bx */ tick(s,UINT32_C(0x430a3e),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a3f): { /* dec cx */ tick(s,UINT32_C(0x430a3f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a40): { /* mov ax, word ptr [di + 2] */ tick(s,UINT32_C(0x430a40),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a43): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x430a43),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430a46): { /* jmp 0x4309f7 */ if(rd(s,UINT32_C(0x430a46),16)==0x9090){record_tick(s,UINT32_C(0x430a46));record_tick(s,UINT32_C(0x430a47));s->ip=UINT32_C(0x430a48);return;}tick(s,UINT32_C(0x430a46),2); s->ip=(sb(s,CS)+((UINT32_C(0x4309f7))&65535u));return; }
case UINT32_C(0x430a48): { /* or byte ptr [si + 6], 0x10 */ tick(s,UINT32_C(0x430a48),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x430a4c): { /* jmp 0x430a52 */ if(rd(s,UINT32_C(0x430a4c),16)==0x9090){record_tick(s,UINT32_C(0x430a4c));record_tick(s,UINT32_C(0x430a4d));s->ip=UINT32_C(0x430a4e);return;}tick(s,UINT32_C(0x430a4c),2); s->ip=(sb(s,CS)+((UINT32_C(0x430a52))&65535u));return; }
case UINT32_C(0x430a4e): { /* or byte ptr [si + 6], 0x20 */ tick(s,UINT32_C(0x430a4e),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x430a52): { /* jcxz 0x430a60 */ tick(s,UINT32_C(0x430a52),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x430a60))&65535u));return;} }
case UINT32_C(0x430a54): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x430a54),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a57): { /* sub ax, cx */ tick(s,UINT32_C(0x430a57),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a59): { /* xor dx, dx */ tick(s,UINT32_C(0x430a59),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a5b): { /* div word ptr [bp + 8] */ tick(s,UINT32_C(0x430a5b),3); divide_guest(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,0); }
case UINT32_C(0x430a5e): { /* jmp 0x430a63 */ if(rd(s,UINT32_C(0x430a5e),16)==0x9090){record_tick(s,UINT32_C(0x430a5e));record_tick(s,UINT32_C(0x430a5f));s->ip=UINT32_C(0x430a60);return;}tick(s,UINT32_C(0x430a5e),2); s->ip=(sb(s,CS)+((UINT32_C(0x430a63))&65535u));return; }
case UINT32_C(0x430a60): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x430a60),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a63): { /* pop di */ tick(s,UINT32_C(0x430a63),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a64): { /* pop si */ tick(s,UINT32_C(0x430a64),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a65): { /* mov sp, bp */ tick(s,UINT32_C(0x430a65),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a67): { /* pop bp */ tick(s,UINT32_C(0x430a67),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a68): { /* retf  */ tick(s,UINT32_C(0x430a68),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430a69): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x430a69),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x430a6c);return;
case UINT32_C(0x430a6a): { /* push bp */ tick(s,UINT32_C(0x430a6a),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430a6b): { /* mov bp, sp */ tick(s,UINT32_C(0x430a6b),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x430a6d);return;
case UINT32_C(0x430a6c): { /* in al, dx */ tick(s,UINT32_C(0x430a6c),1); fail(s,"unsupported in"); }
case UINT32_C(0x430a6d): { /* sub sp, 4 */ tick(s,UINT32_C(0x430a6d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a70): { /* push si */ tick(s,UINT32_C(0x430a70),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430a71): { /* push di */ tick(s,UINT32_C(0x430a71),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430a72): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x430a72),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a75): { /* mul word ptr [bp + 0xa] */ tick(s,UINT32_C(0x430a75),3); multiply(s,s->r[EAX],rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,0,1); }
case UINT32_C(0x430a78): { /* mov cx, ax */ tick(s,UINT32_C(0x430a78),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a7a): { /* jcxz 0x430ad9 */ tick(s,UINT32_C(0x430a7a),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x430ad9))&65535u));return;} }
case UINT32_C(0x430a7c): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x430a7c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430a7f): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x430a7f),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a82): { /* mov si, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x430a82),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a85): { /* mov di, 0x40a4 */ tick(s,UINT32_C(0x430a85),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x40a4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a88): { /* mov ax, si */ tick(s,UINT32_C(0x430a88),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a8a): { /* sub ax, 0x4004 */ tick(s,UINT32_C(0x430a8a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4004),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a8d): { /* add di, ax */ tick(s,UINT32_C(0x430a8d),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a8f): { /* test byte ptr [si + 6], 0xc */ tick(s,UINT32_C(0x430a8f),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xc),v=alu(s,4,a,b,8); }
case UINT32_C(0x430a93): { /* jne 0x430a9a */ tick(s,UINT32_C(0x430a93),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430a9a))&65535u));return;} }
case UINT32_C(0x430a95): { /* test byte ptr [di], 1 */ tick(s,UINT32_C(0x430a95),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x430a98): { /* je 0x430a9f */ tick(s,UINT32_C(0x430a98),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430a9f))&65535u));return;} }
case UINT32_C(0x430a9a): { /* mov ax, word ptr [di + 2] */ tick(s,UINT32_C(0x430a9a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430a9d): { /* jmp 0x430aa2 */ if(rd(s,UINT32_C(0x430a9d),16)==0x9090){record_tick(s,UINT32_C(0x430a9d));record_tick(s,UINT32_C(0x430a9e));s->ip=UINT32_C(0x430a9f);return;}tick(s,UINT32_C(0x430a9d),2); s->ip=(sb(s,CS)+((UINT32_C(0x430aa2))&65535u));return; }
case UINT32_C(0x430a9f): { /* mov ax, 0x200 */ tick(s,UINT32_C(0x430a9f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x200)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430aa2): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x430aa2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430aa5): { /* test byte ptr [si + 6], 8 */ tick(s,UINT32_C(0x430aa5),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x430aa9): { /* jne 0x430ab0 */ tick(s,UINT32_C(0x430aa9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430ab0))&65535u));return;} }
case UINT32_C(0x430aab): { /* test byte ptr [di], 1 */ tick(s,UINT32_C(0x430aab),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x430aae): { /* je 0x430ae2 */ tick(s,UINT32_C(0x430aae),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430ae2))&65535u));return;} }
case UINT32_C(0x430ab0): { /* mov ax, word ptr [si + 2] */ tick(s,UINT32_C(0x430ab0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ab3): { /* or ax, ax */ tick(s,UINT32_C(0x430ab3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ab5): { /* je 0x430ae2 */ tick(s,UINT32_C(0x430ab5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430ae2))&65535u));return;} }
case UINT32_C(0x430ab7): { /* cmp ax, cx */ tick(s,UINT32_C(0x430ab7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x430ab9): { /* jbe 0x430abd */ tick(s,UINT32_C(0x430ab9),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x430abd))&65535u));return;} }
case UINT32_C(0x430abb): { /* mov ax, cx */ tick(s,UINT32_C(0x430abb),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430abd): { /* push ax */ tick(s,UINT32_C(0x430abd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430abe): { /* push bx */ tick(s,UINT32_C(0x430abe),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430abf): { /* push cx */ tick(s,UINT32_C(0x430abf),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430ac0): { /* push ax */ tick(s,UINT32_C(0x430ac0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430ac1): { /* push bx */ tick(s,UINT32_C(0x430ac1),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430ac2): { /* push word ptr [si] */ tick(s,UINT32_C(0x430ac2),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x430ac4): { /* push cs */ tick(s,UINT32_C(0x430ac4),1); push(s,s->seg[1],16); }
case UINT32_C(0x430ac5): { /* call 0x432d90 */ tick(s,UINT32_C(0x430ac5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432d90))&65535u));push(s,UINT32_C(0xac8),16);s->ip=target;return; }
case UINT32_C(0x430ac8): { /* add sp, 6 */ tick(s,UINT32_C(0x430ac8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430acb): { /* pop cx */ tick(s,UINT32_C(0x430acb),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430acc): { /* pop bx */ tick(s,UINT32_C(0x430acc),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430acd): { /* pop ax */ tick(s,UINT32_C(0x430acd),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ace): { /* sub cx, ax */ tick(s,UINT32_C(0x430ace),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ad0): { /* sub word ptr [si + 2], ax */ tick(s,UINT32_C(0x430ad0),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x430ad3): { /* add bx, ax */ tick(s,UINT32_C(0x430ad3),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ad5): { /* add word ptr [si], ax */ tick(s,UINT32_C(0x430ad5),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x430ad7): { /* jmp 0x430adc */ if(rd(s,UINT32_C(0x430ad7),16)==0x9090){record_tick(s,UINT32_C(0x430ad7));record_tick(s,UINT32_C(0x430ad8));s->ip=UINT32_C(0x430ad9);return;}tick(s,UINT32_C(0x430ad7),2); s->ip=(sb(s,CS)+((UINT32_C(0x430adc))&65535u));return; }
case UINT32_C(0x430ad9): { /* jmp 0x430b69 */ tick(s,UINT32_C(0x430ad9),3); s->ip=(sb(s,CS)+((UINT32_C(0x430b69))&65535u));return; }
case UINT32_C(0x430adc): { /* or cx, cx */ tick(s,UINT32_C(0x430adc),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ade): { /* jne 0x430aa5 */ tick(s,UINT32_C(0x430ade),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430aa5))&65535u));return;} }
case UINT32_C(0x430ae0): { /* jmp 0x430b58 */ if(rd(s,UINT32_C(0x430ae0),16)==0x9090){record_tick(s,UINT32_C(0x430ae0));record_tick(s,UINT32_C(0x430ae1));s->ip=UINT32_C(0x430ae2);return;}tick(s,UINT32_C(0x430ae0),2); s->ip=(sb(s,CS)+((UINT32_C(0x430b58))&65535u));return; }
case UINT32_C(0x430ae2): { /* cmp cx, word ptr [bp - 4] */ tick(s,UINT32_C(0x430ae2),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x430ae5): { /* jb 0x430b2f */ tick(s,UINT32_C(0x430ae5),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x430b2f))&65535u));return;} }
case UINT32_C(0x430ae7): { /* test byte ptr [si + 6], 8 */ tick(s,UINT32_C(0x430ae7),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x430aeb): { /* jne 0x430af2 */ tick(s,UINT32_C(0x430aeb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430af2))&65535u));return;} }
case UINT32_C(0x430aed): { /* test byte ptr [di], 1 */ tick(s,UINT32_C(0x430aed),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x430af0): { /* je 0x430b00 */ tick(s,UINT32_C(0x430af0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430b00))&65535u));return;} }
case UINT32_C(0x430af2): { /* push bx */ tick(s,UINT32_C(0x430af2),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430af3): { /* push cx */ tick(s,UINT32_C(0x430af3),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430af4): { /* push si */ tick(s,UINT32_C(0x430af4),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430af5): { /* push cs */ tick(s,UINT32_C(0x430af5),1); push(s,s->seg[1],16); }
case UINT32_C(0x430af6): { /* call 0x43200a */ tick(s,UINT32_C(0x430af6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x43200a))&65535u));push(s,UINT32_C(0xaf9),16);s->ip=target;return; }
case UINT32_C(0x430af9): { /* pop dx */ tick(s,UINT32_C(0x430af9),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430afa): { /* pop cx */ tick(s,UINT32_C(0x430afa),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430afb): { /* pop bx */ tick(s,UINT32_C(0x430afb),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430afc): { /* or ax, ax */ tick(s,UINT32_C(0x430afc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430afe): { /* jne 0x430b58 */ tick(s,UINT32_C(0x430afe),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430b58))&65535u));return;} }
case UINT32_C(0x430b00): { /* xor dx, dx */ tick(s,UINT32_C(0x430b00),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b02): { /* mov ax, cx */ tick(s,UINT32_C(0x430b02),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b04): { /* div word ptr [bp - 4] */ tick(s,UINT32_C(0x430b04),3); divide_guest(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,0); }
case UINT32_C(0x430b07): { /* mov ax, cx */ tick(s,UINT32_C(0x430b07),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b09): { /* sub ax, dx */ tick(s,UINT32_C(0x430b09),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b0b): { /* push ax */ tick(s,UINT32_C(0x430b0b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430b0c): { /* push bx */ tick(s,UINT32_C(0x430b0c),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430b0d): { /* push cx */ tick(s,UINT32_C(0x430b0d),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430b0e): { /* push ax */ tick(s,UINT32_C(0x430b0e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430b0f): { /* push bx */ tick(s,UINT32_C(0x430b0f),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430b10): { /* xor ax, ax */ tick(s,UINT32_C(0x430b10),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b12): { /* mov al, byte ptr [si + 7] */ tick(s,UINT32_C(0x430b12),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430b15): { /* push ax */ tick(s,UINT32_C(0x430b15),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430b16): { /* push cs */ tick(s,UINT32_C(0x430b16),1); push(s,s->seg[1],16); }
case UINT32_C(0x430b17): { /* call 0x430c92 */ tick(s,UINT32_C(0x430b17),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430c92))&65535u));push(s,UINT32_C(0xb1a),16);s->ip=target;return; }
case UINT32_C(0x430b1a): { /* add sp, 6 */ tick(s,UINT32_C(0x430b1a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b1d): { /* pop cx */ tick(s,UINT32_C(0x430b1d),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b1e): { /* pop bx */ tick(s,UINT32_C(0x430b1e),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b1f): { /* pop dx */ tick(s,UINT32_C(0x430b1f),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b20): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x430b20),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x430b23): { /* je 0x430b54 */ tick(s,UINT32_C(0x430b23),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430b54))&65535u));return;} }
case UINT32_C(0x430b25): { /* sub cx, ax */ tick(s,UINT32_C(0x430b25),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b27): { /* cmp ax, dx */ tick(s,UINT32_C(0x430b27),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x430b29): { /* jne 0x430b54 */ tick(s,UINT32_C(0x430b29),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430b54))&65535u));return;} }
case UINT32_C(0x430b2b): { /* add bx, ax */ tick(s,UINT32_C(0x430b2b),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b2d): { /* jmp 0x430adc */ if(rd(s,UINT32_C(0x430b2d),16)==0x9090){record_tick(s,UINT32_C(0x430b2d));record_tick(s,UINT32_C(0x430b2e));s->ip=UINT32_C(0x430b2f);return;}tick(s,UINT32_C(0x430b2d),2); s->ip=(sb(s,CS)+((UINT32_C(0x430adc))&65535u));return; }
case UINT32_C(0x430b2f): { /* xor ax, ax */ tick(s,UINT32_C(0x430b2f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b31): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x430b31),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430b33): { /* push bx */ tick(s,UINT32_C(0x430b33),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430b34): { /* push cx */ tick(s,UINT32_C(0x430b34),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430b35): { /* push si */ tick(s,UINT32_C(0x430b35),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430b36): { /* push ax */ tick(s,UINT32_C(0x430b36),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430b37): { /* push cs */ tick(s,UINT32_C(0x430b37),1); push(s,s->seg[1],16); }
case UINT32_C(0x430b38): { /* call 0x430bae */ tick(s,UINT32_C(0x430b38),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430bae))&65535u));push(s,UINT32_C(0xb3b),16);s->ip=target;return; }
case UINT32_C(0x430b3b): { /* add sp, 4 */ tick(s,UINT32_C(0x430b3b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b3e): { /* pop cx */ tick(s,UINT32_C(0x430b3e),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b3f): { /* pop bx */ tick(s,UINT32_C(0x430b3f),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b40): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x430b40),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x430b43): { /* je 0x430b58 */ tick(s,UINT32_C(0x430b43),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430b58))&65535u));return;} }
case UINT32_C(0x430b45): { /* inc bx */ tick(s,UINT32_C(0x430b45),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b46): { /* dec cx */ tick(s,UINT32_C(0x430b46),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b47): { /* mov ax, word ptr [di + 2] */ tick(s,UINT32_C(0x430b47),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b4a): { /* or ax, ax */ tick(s,UINT32_C(0x430b4a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b4c): { /* jne 0x430b4f */ tick(s,UINT32_C(0x430b4c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430b4f))&65535u));return;} }
case UINT32_C(0x430b4e): { /* inc ax */ tick(s,UINT32_C(0x430b4e),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b4f): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x430b4f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430b52): { /* jmp 0x430adc */ if(rd(s,UINT32_C(0x430b52),16)==0x9090){record_tick(s,UINT32_C(0x430b52));record_tick(s,UINT32_C(0x430b53));s->ip=UINT32_C(0x430b54);return;}tick(s,UINT32_C(0x430b52),2); s->ip=(sb(s,CS)+((UINT32_C(0x430adc))&65535u));return; }
case UINT32_C(0x430b54): { /* or byte ptr [si + 6], 0x20 */ tick(s,UINT32_C(0x430b54),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x430b58): { /* jcxz 0x430b66 */ tick(s,UINT32_C(0x430b58),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x430b66))&65535u));return;} }
case UINT32_C(0x430b5a): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x430b5a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b5d): { /* sub ax, cx */ tick(s,UINT32_C(0x430b5d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b5f): { /* xor dx, dx */ tick(s,UINT32_C(0x430b5f),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b61): { /* div word ptr [bp + 8] */ tick(s,UINT32_C(0x430b61),3); divide_guest(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,0); }
case UINT32_C(0x430b64): { /* jmp 0x430b69 */ if(rd(s,UINT32_C(0x430b64),16)==0x9090){record_tick(s,UINT32_C(0x430b64));record_tick(s,UINT32_C(0x430b65));s->ip=UINT32_C(0x430b66);return;}tick(s,UINT32_C(0x430b64),2); s->ip=(sb(s,CS)+((UINT32_C(0x430b69))&65535u));return; }
case UINT32_C(0x430b66): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x430b66),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b69): { /* pop di */ tick(s,UINT32_C(0x430b69),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b6a): { /* pop si */ tick(s,UINT32_C(0x430b6a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b6b): { /* mov sp, bp */ tick(s,UINT32_C(0x430b6b),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b6d): { /* pop bp */ tick(s,UINT32_C(0x430b6d),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b6e): { /* retf  */ tick(s,UINT32_C(0x430b6e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430b6f): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x430b6f),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x430b72);return;
case UINT32_C(0x430b70): { /* push bp */ tick(s,UINT32_C(0x430b70),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430b71): { /* mov bp, sp */ tick(s,UINT32_C(0x430b71),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x430b73);return;
case UINT32_C(0x430b72): { /* in al, dx */ tick(s,UINT32_C(0x430b72),1); fail(s,"unsupported in"); }
case UINT32_C(0x430b73): { /* sub sp, 4 */ tick(s,UINT32_C(0x430b73),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b76): { /* push di */ tick(s,UINT32_C(0x430b76),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430b77): { /* push si */ tick(s,UINT32_C(0x430b77),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430b78): { /* mov si, 0x400c */ tick(s,UINT32_C(0x430b78),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x400c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b7b): { /* push si */ tick(s,UINT32_C(0x430b7b),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430b7c): { /* call 0x431f58 */ tick(s,UINT32_C(0x430b7c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431f58))&65535u));push(s,UINT32_C(0xb7f),16);s->ip=target;return; }
case UINT32_C(0x430b7f): { /* add sp, 2 */ tick(s,UINT32_C(0x430b7f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b82): { /* mov di, ax */ tick(s,UINT32_C(0x430b82),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b84): { /* lea ax, [bp + 8] */ tick(s,UINT32_C(0x430b84),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b87): { /* push ax */ tick(s,UINT32_C(0x430b87),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430b88): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x430b88),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x430b8b): { /* mov ax, 0x400c */ tick(s,UINT32_C(0x430b8b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x400c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b8e): { /* push ax */ tick(s,UINT32_C(0x430b8e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430b8f): { /* nop  */ tick(s,UINT32_C(0x430b8f),1);  }
case UINT32_C(0x430b90): { /* push cs */ tick(s,UINT32_C(0x430b90),1); push(s,s->seg[1],16); }
case UINT32_C(0x430b91): { /* call 0x4320e2 */ tick(s,UINT32_C(0x430b91),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4320e2))&65535u));push(s,UINT32_C(0xb94),16);s->ip=target;return; }
case UINT32_C(0x430b94): { /* add sp, 6 */ tick(s,UINT32_C(0x430b94),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b97): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x430b97),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430b9a): { /* mov ax, 0x400c */ tick(s,UINT32_C(0x430b9a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x400c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430b9d): { /* push ax */ tick(s,UINT32_C(0x430b9d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430b9e): { /* push di */ tick(s,UINT32_C(0x430b9e),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430b9f): { /* call 0x431fcb */ tick(s,UINT32_C(0x430b9f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431fcb))&65535u));push(s,UINT32_C(0xba2),16);s->ip=target;return; }
case UINT32_C(0x430ba2): { /* add sp, 4 */ tick(s,UINT32_C(0x430ba2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ba5): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x430ba5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ba8): { /* pop si */ tick(s,UINT32_C(0x430ba8),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ba9): { /* pop di */ tick(s,UINT32_C(0x430ba9),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430baa): { /* mov sp, bp */ tick(s,UINT32_C(0x430baa),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430bac): { /* pop bp */ tick(s,UINT32_C(0x430bac),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430bad): { /* retf  */ tick(s,UINT32_C(0x430bad),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430bae): { /* push bp */ tick(s,UINT32_C(0x430bae),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430baf): { /* mov bp, sp */ tick(s,UINT32_C(0x430baf),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430bb1): { /* push si */ tick(s,UINT32_C(0x430bb1),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430bb2): { /* push di */ tick(s,UINT32_C(0x430bb2),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430bb3): { /* mov si, word ptr [bp + 8] */ tick(s,UINT32_C(0x430bb3),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430bb6): { /* mov al, byte ptr [si + 6] */ tick(s,UINT32_C(0x430bb6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430bb9): { /* test al, 0x82 */ tick(s,UINT32_C(0x430bb9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x82),v=alu(s,4,a,b,8); }
case UINT32_C(0x430bbb): { /* je 0x430c26 */ tick(s,UINT32_C(0x430bbb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430c26))&65535u));return;} }
case UINT32_C(0x430bbd): { /* test al, 0x40 */ tick(s,UINT32_C(0x430bbd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x430bbf): { /* jne 0x430c26 */ tick(s,UINT32_C(0x430bbf),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430c26))&65535u));return;} }
case UINT32_C(0x430bc1): { /* mov word ptr [si + 2], 0 */ tick(s,UINT32_C(0x430bc1),5); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x430bc6): { /* test al, 1 */ tick(s,UINT32_C(0x430bc6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x430bc8): { /* je 0x430bd5 */ tick(s,UINT32_C(0x430bc8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430bd5))&65535u));return;} }
case UINT32_C(0x430bca): { /* test al, 0x10 */ tick(s,UINT32_C(0x430bca),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x430bcc): { /* je 0x430c26 */ tick(s,UINT32_C(0x430bcc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430c26))&65535u));return;} }
case UINT32_C(0x430bce): { /* mov cx, word ptr [si + 4] */ tick(s,UINT32_C(0x430bce),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430bd1): { /* mov word ptr [si], cx */ tick(s,UINT32_C(0x430bd1),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430bd3): { /* and al, 0xfe */ tick(s,UINT32_C(0x430bd3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430bd5): { /* or al, 2 */ tick(s,UINT32_C(0x430bd5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430bd7): { /* and al, 0xef */ tick(s,UINT32_C(0x430bd7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xef),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430bd9): { /* mov byte ptr [si + 6], al */ tick(s,UINT32_C(0x430bd9),3); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x430bdc): { /* mov di, si */ tick(s,UINT32_C(0x430bdc),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430bde): { /* sub di, 0x4004 */ tick(s,UINT32_C(0x430bde),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4004),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430be2): { /* add di, 0x40a4 */ tick(s,UINT32_C(0x430be2),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x40a4),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430be6): { /* xor bx, bx */ tick(s,UINT32_C(0x430be6),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430be8): { /* mov bl, byte ptr [si + 7] */ tick(s,UINT32_C(0x430be8),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430beb): { /* test al, 8 */ tick(s,UINT32_C(0x430beb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x430bed): { /* jne 0x430c3c */ tick(s,UINT32_C(0x430bed),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430c3c))&65535u));return;} }
case UINT32_C(0x430bef): { /* test al, 4 */ tick(s,UINT32_C(0x430bef),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x430bf1): { /* jne 0x430c11 */ tick(s,UINT32_C(0x430bf1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430c11))&65535u));return;} }
case UINT32_C(0x430bf3): { /* test byte ptr [di], 1 */ tick(s,UINT32_C(0x430bf3),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x430bf6): { /* jne 0x430c3c */ tick(s,UINT32_C(0x430bf6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430c3c))&65535u));return;} }
case UINT32_C(0x430bf8): { /* cmp si, 0x400c */ tick(s,UINT32_C(0x430bf8),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x400c),v=alu(s,2,a,b,16); }
case UINT32_C(0x430bfc): { /* je 0x430c0a */ tick(s,UINT32_C(0x430bfc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430c0a))&65535u));return;} }
case UINT32_C(0x430bfe): { /* cmp si, 0x4014 */ tick(s,UINT32_C(0x430bfe),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4014),v=alu(s,2,a,b,16); }
case UINT32_C(0x430c02): { /* je 0x430c0a */ tick(s,UINT32_C(0x430c02),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430c0a))&65535u));return;} }
case UINT32_C(0x430c04): { /* cmp si, 0x4024 */ tick(s,UINT32_C(0x430c04),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4024),v=alu(s,2,a,b,16); }
case UINT32_C(0x430c08): { /* jne 0x430c2f */ tick(s,UINT32_C(0x430c08),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430c2f))&65535u));return;} }
case UINT32_C(0x430c0a): { /* test byte ptr [bx + 0x3fbd], 0x40 */ tick(s,UINT32_C(0x430c0a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x430c0f): { /* je 0x430c2f */ tick(s,UINT32_C(0x430c0f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430c2f))&65535u));return;} }
case UINT32_C(0x430c11): { /* mov cx, 1 */ tick(s,UINT32_C(0x430c11),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c14): { /* push cx */ tick(s,UINT32_C(0x430c14),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430c15): { /* lea di, [bp + 6] */ tick(s,UINT32_C(0x430c15),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c18): { /* push di */ tick(s,UINT32_C(0x430c18),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430c19): { /* push bx */ tick(s,UINT32_C(0x430c19),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430c1a): { /* push cs */ tick(s,UINT32_C(0x430c1a),1); push(s,s->seg[1],16); }
case UINT32_C(0x430c1b): { /* call 0x430c92 */ tick(s,UINT32_C(0x430c1b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430c92))&65535u));push(s,UINT32_C(0xc1e),16);s->ip=target;return; }
case UINT32_C(0x430c1e): { /* add sp, 6 */ tick(s,UINT32_C(0x430c1e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c21): { /* mov cx, 1 */ tick(s,UINT32_C(0x430c21),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c24): { /* jmp 0x430c65 */ if(rd(s,UINT32_C(0x430c24),16)==0x9090){record_tick(s,UINT32_C(0x430c24));record_tick(s,UINT32_C(0x430c25));s->ip=UINT32_C(0x430c26);return;}tick(s,UINT32_C(0x430c24),2); s->ip=(sb(s,CS)+((UINT32_C(0x430c65))&65535u));return; }
case UINT32_C(0x430c26): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x430c26),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c29): { /* or byte ptr [si + 6], 0x20 */ tick(s,UINT32_C(0x430c29),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x430c2d): { /* jmp 0x430c8d */ if(rd(s,UINT32_C(0x430c2d),16)==0x9090){record_tick(s,UINT32_C(0x430c2d));record_tick(s,UINT32_C(0x430c2e));s->ip=UINT32_C(0x430c2f);return;}tick(s,UINT32_C(0x430c2d),2); s->ip=(sb(s,CS)+((UINT32_C(0x430c8d))&65535u));return; }
case UINT32_C(0x430c2f): { /* push bx */ tick(s,UINT32_C(0x430c2f),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430c30): { /* push si */ tick(s,UINT32_C(0x430c30),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430c31): { /* call 0x431e2c */ tick(s,UINT32_C(0x430c31),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431e2c))&65535u));push(s,UINT32_C(0xc34),16);s->ip=target;return; }
case UINT32_C(0x430c34): { /* pop bx */ tick(s,UINT32_C(0x430c34),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c35): { /* pop bx */ tick(s,UINT32_C(0x430c35),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c36): { /* test byte ptr [si + 6], 8 */ tick(s,UINT32_C(0x430c36),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x430c3a): { /* je 0x430c11 */ tick(s,UINT32_C(0x430c3a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430c11))&65535u));return;} }
case UINT32_C(0x430c3c): { /* mov cx, word ptr [si] */ tick(s,UINT32_C(0x430c3c),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c3e): { /* mov dx, word ptr [si + 4] */ tick(s,UINT32_C(0x430c3e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c41): { /* sub cx, dx */ tick(s,UINT32_C(0x430c41),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c43): { /* inc dx */ tick(s,UINT32_C(0x430c43),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c44): { /* mov word ptr [si], dx */ tick(s,UINT32_C(0x430c44),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430c46): { /* mov dx, word ptr [di + 2] */ tick(s,UINT32_C(0x430c46),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c49): { /* dec dx */ tick(s,UINT32_C(0x430c49),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c4a): { /* mov word ptr [si + 2], dx */ tick(s,UINT32_C(0x430c4a),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430c4d): { /* jcxz 0x430c70 */ tick(s,UINT32_C(0x430c4d),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x430c70))&65535u));return;} }
case UINT32_C(0x430c4f): { /* push cx */ tick(s,UINT32_C(0x430c4f),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430c50): { /* push cx */ tick(s,UINT32_C(0x430c50),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430c51): { /* push word ptr [si + 4] */ tick(s,UINT32_C(0x430c51),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x430c54): { /* push bx */ tick(s,UINT32_C(0x430c54),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430c55): { /* push cs */ tick(s,UINT32_C(0x430c55),1); push(s,s->seg[1],16); }
case UINT32_C(0x430c56): { /* call 0x430c92 */ tick(s,UINT32_C(0x430c56),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430c92))&65535u));push(s,UINT32_C(0xc59),16);s->ip=target;return; }
case UINT32_C(0x430c59): { /* add sp, 6 */ tick(s,UINT32_C(0x430c59),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c5c): { /* pop cx */ tick(s,UINT32_C(0x430c5c),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c5d): { /* mov di, word ptr [si + 4] */ tick(s,UINT32_C(0x430c5d),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c60): { /* mov dx, word ptr [bp + 6] */ tick(s,UINT32_C(0x430c60),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c63): { /* mov byte ptr [di], dl */ tick(s,UINT32_C(0x430c63),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x430c65): { /* cmp ax, cx */ tick(s,UINT32_C(0x430c65),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x430c67): { /* jne 0x430c26 */ tick(s,UINT32_C(0x430c67),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430c26))&65535u));return;} }
case UINT32_C(0x430c69): { /* xor ax, ax */ tick(s,UINT32_C(0x430c69),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c6b): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x430c6b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430c6e): { /* jmp 0x430c8d */ if(rd(s,UINT32_C(0x430c6e),16)==0x9090){record_tick(s,UINT32_C(0x430c6e));record_tick(s,UINT32_C(0x430c6f));s->ip=UINT32_C(0x430c70);return;}tick(s,UINT32_C(0x430c6e),2); s->ip=(sb(s,CS)+((UINT32_C(0x430c8d))&65535u));return; }
case UINT32_C(0x430c70): { /* xor ax, ax */ tick(s,UINT32_C(0x430c70),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c72): { /* test byte ptr [bx + 0x3fbd], 0x20 */ tick(s,UINT32_C(0x430c72),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x430c77): { /* je 0x430c5d */ tick(s,UINT32_C(0x430c77),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430c5d))&65535u));return;} }
case UINT32_C(0x430c79): { /* mov cx, 2 */ tick(s,UINT32_C(0x430c79),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c7c): { /* push cx */ tick(s,UINT32_C(0x430c7c),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430c7d): { /* push ax */ tick(s,UINT32_C(0x430c7d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430c7e): { /* push ax */ tick(s,UINT32_C(0x430c7e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430c7f): { /* push bx */ tick(s,UINT32_C(0x430c7f),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430c80): { /* push cs */ tick(s,UINT32_C(0x430c80),1); push(s,s->seg[1],16); }
case UINT32_C(0x430c81): { /* call 0x43260e */ tick(s,UINT32_C(0x430c81),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x43260e))&65535u));push(s,UINT32_C(0xc84),16);s->ip=target;return; }
case UINT32_C(0x430c84): { /* add sp, 8 */ tick(s,UINT32_C(0x430c84),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c87): { /* xor ax, ax */ tick(s,UINT32_C(0x430c87),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c89): { /* mov cx, ax */ tick(s,UINT32_C(0x430c89),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c8b): { /* jmp 0x430c5d */ if(rd(s,UINT32_C(0x430c8b),16)==0x9090){record_tick(s,UINT32_C(0x430c8b));record_tick(s,UINT32_C(0x430c8c));s->ip=UINT32_C(0x430c8d);return;}tick(s,UINT32_C(0x430c8b),2); s->ip=(sb(s,CS)+((UINT32_C(0x430c5d))&65535u));return; }
case UINT32_C(0x430c8d): { /* pop di */ tick(s,UINT32_C(0x430c8d),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c8e): { /* pop si */ tick(s,UINT32_C(0x430c8e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c8f): { /* pop bp */ tick(s,UINT32_C(0x430c8f),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c90): { /* retf  */ tick(s,UINT32_C(0x430c90),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430c91): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x430c91),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x430c94);return;
case UINT32_C(0x430c92): { /* push bp */ tick(s,UINT32_C(0x430c92),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430c93): { /* mov bp, sp */ tick(s,UINT32_C(0x430c93),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x430c95);return;
case UINT32_C(0x430c94): { /* in al, dx */ tick(s,UINT32_C(0x430c94),1); fail(s,"unsupported in"); }
case UINT32_C(0x430c95): { /* sub sp, 8 */ tick(s,UINT32_C(0x430c95),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c98): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x430c98),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430c9b): { /* cmp bx, word ptr [0x3fbb] */ tick(s,UINT32_C(0x430c9b),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x3fbb))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x430c9f): { /* jb 0x430ca8 */ tick(s,UINT32_C(0x430c9f),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x430ca8))&65535u));return;} }
case UINT32_C(0x430ca1): { /* mov ax, 0x900 */ tick(s,UINT32_C(0x430ca1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x900)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ca4): { /* stc  */ tick(s,UINT32_C(0x430ca4),1); s->flags|=CF; }
case UINT32_C(0x430ca5): { /* jmp 0x430811 */ tick(s,UINT32_C(0x430ca5),3); s->ip=(sb(s,CS)+((UINT32_C(0x430811))&65535u));return; }
case UINT32_C(0x430ca8): { /* cmp word ptr [0x43cc], 0xd6d6 */ tick(s,UINT32_C(0x430ca8),6); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x43cc))&65535u)),16),b=UINT32_C(0xd6d6),v=alu(s,2,a,b,16); }
case UINT32_C(0x430cae): { /* jne 0x430cb4 */ tick(s,UINT32_C(0x430cae),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430cb4))&65535u));return;} }
case UINT32_C(0x430cb0): { /* call word ptr [0x43ce] */ tick(s,UINT32_C(0x430cb0),4); uint32_t target=(sb(s,CS)+((rd(s,(sb(s,3)+((UINT32_C(0x43ce))&65535u)),16))&65535u));push(s,UINT32_C(0xcb4),16);s->ip=target;return; }
case UINT32_C(0x430cb4): { /* test byte ptr [bx + 0x3fbd], 0x20 */ tick(s,UINT32_C(0x430cb4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x430cb9): { /* je 0x430cc6 */ tick(s,UINT32_C(0x430cb9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430cc6))&65535u));return;} }
case UINT32_C(0x430cbb): { /* mov ax, 0x4202 */ tick(s,UINT32_C(0x430cbb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4202)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430cbe): { /* xor cx, cx */ tick(s,UINT32_C(0x430cbe),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430cc0): { /* mov dx, cx */ tick(s,UINT32_C(0x430cc0),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430cc2): { /* int 0x21 */ tick(s,UINT32_C(0x430cc2),2); interrupt_guest(s,rd(s,UINT32_C(0x430cc3),8));if(s->halted)return; }
case UINT32_C(0x430cc4): { /* jb 0x430ca5 */ tick(s,UINT32_C(0x430cc4),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x430ca5))&65535u));return;} }
case UINT32_C(0x430cc6): { /* test byte ptr [bx + 0x3fbd], 0x80 */ tick(s,UINT32_C(0x430cc6),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x430ccb): { /* je 0x430d3d */ tick(s,UINT32_C(0x430ccb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430d3d))&65535u));return;} }
case UINT32_C(0x430ccd): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x430ccd),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430cd0): { /* push ds */ tick(s,UINT32_C(0x430cd0),1); push(s,s->seg[3],16); }
case UINT32_C(0x430cd1): { /* pop es */ tick(s,UINT32_C(0x430cd1),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x430cd2): { /* xor ax, ax */ tick(s,UINT32_C(0x430cd2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430cd4): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x430cd4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430cd7): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x430cd7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430cda): { /* cld  */ tick(s,UINT32_C(0x430cda),1); s->flags&=~DF; }
case UINT32_C(0x430cdb): { /* push di */ tick(s,UINT32_C(0x430cdb),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430cdc): { /* push si */ tick(s,UINT32_C(0x430cdc),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430cdd): { /* mov di, dx */ tick(s,UINT32_C(0x430cdd),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430cdf): { /* mov si, dx */ tick(s,UINT32_C(0x430cdf),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ce1): { /* mov word ptr [bp - 8], sp */ tick(s,UINT32_C(0x430ce1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[4] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430ce4): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x430ce4),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ce7): { /* jcxz 0x430d23 */ tick(s,UINT32_C(0x430ce7),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x430d23))&65535u));return;} }
case UINT32_C(0x430ce9): { /* mov al, 0xa */ tick(s,UINT32_C(0x430ce9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xa)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430ceb): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x430ceb),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x430ced): { /* jne 0x430d3b */ tick(s,UINT32_C(0x430ced),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430d3b))&65535u));return;} }
case UINT32_C(0x430cef): { /* nop  */ tick(s,UINT32_C(0x430cef),1);  }
case UINT32_C(0x430cf0): { /* push cs */ tick(s,UINT32_C(0x430cf0),1); push(s,s->seg[1],16); }
case UINT32_C(0x430cf1): { /* call 0x432772 */ tick(s,UINT32_C(0x430cf1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432772))&65535u));push(s,UINT32_C(0xcf4),16);s->ip=target;return; }
case UINT32_C(0x430cf4): { /* cmp ax, 0xa8 */ tick(s,UINT32_C(0x430cf4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa8),v=alu(s,2,a,b,16); }
case UINT32_C(0x430cf7): { /* jbe 0x430d3f */ tick(s,UINT32_C(0x430cf7),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x430d3f))&65535u));return;} }
case UINT32_C(0x430cf9): { /* sub sp, 2 */ tick(s,UINT32_C(0x430cf9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430cfc): { /* mov bx, sp */ tick(s,UINT32_C(0x430cfc),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430cfe): { /* mov dx, 0x200 */ tick(s,UINT32_C(0x430cfe),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x200)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x430d01);return;
case UINT32_C(0x430d00): { /* add bh, byte ptr [di] */ tick(s,UINT32_C(0x430d00),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x430d02);return;
case UINT32_C(0x430d01): { /* cmp ax, 0x228 */ tick(s,UINT32_C(0x430d01),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x228),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x430d04);return;
case UINT32_C(0x430d02): { /* sub byte ptr [bp + si], al */ tick(s,UINT32_C(0x430d02),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x430d04): { /* jae 0x430d09 */ tick(s,UINT32_C(0x430d04),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x430d09))&65535u));return;} }
case UINT32_C(0x430d06): { /* mov dx, 0x80 */ tick(s,UINT32_C(0x430d06),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x80)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430d09): { /* sub sp, dx */ tick(s,UINT32_C(0x430d09),2); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430d0b): { /* mov dx, sp */ tick(s,UINT32_C(0x430d0b),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430d0d): { /* mov di, dx */ tick(s,UINT32_C(0x430d0d),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430d0f): { /* push ss */ tick(s,UINT32_C(0x430d0f),1); push(s,s->seg[2],16); }
case UINT32_C(0x430d10): { /* pop es */ tick(s,UINT32_C(0x430d10),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x430d11): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x430d11),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430d14): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x430d14),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x430d15): { /* cmp al, 0xa */ tick(s,UINT32_C(0x430d15),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x430d17): { /* je 0x430d25 */ tick(s,UINT32_C(0x430d17),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430d25))&65535u));return;} }
case UINT32_C(0x430d19): { /* cmp di, bx */ tick(s,UINT32_C(0x430d19),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x430d1b): { /* je 0x430d36 */ tick(s,UINT32_C(0x430d1b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430d36))&65535u));return;} }
case UINT32_C(0x430d1d): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x430d1d),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x430d1e): { /* loop 0x430d14 */ tick(s,UINT32_C(0x430d1e),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(1)){s->ip=(sb(s,CS)+((UINT32_C(0x430d14))&65535u));return;} }
case UINT32_C(0x430d20): { /* call 0x430d46 */ tick(s,UINT32_C(0x430d20),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430d46))&65535u));push(s,UINT32_C(0xd23),16);s->ip=target;return; }
case UINT32_C(0x430d23): { /* jmp 0x430d90 */ if(rd(s,UINT32_C(0x430d23),16)==0x9090){record_tick(s,UINT32_C(0x430d23));record_tick(s,UINT32_C(0x430d24));s->ip=UINT32_C(0x430d25);return;}tick(s,UINT32_C(0x430d23),2); s->ip=(sb(s,CS)+((UINT32_C(0x430d90))&65535u));return; }
case UINT32_C(0x430d25): { /* mov al, 0xd */ tick(s,UINT32_C(0x430d25),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430d27): { /* cmp di, bx */ tick(s,UINT32_C(0x430d27),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x430d29): { /* jne 0x430d2e */ tick(s,UINT32_C(0x430d29),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430d2e))&65535u));return;} }
case UINT32_C(0x430d2b): { /* call 0x430d46 */ tick(s,UINT32_C(0x430d2b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430d46))&65535u));push(s,UINT32_C(0xd2e),16);s->ip=target;return; }
case UINT32_C(0x430d2e): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x430d2e),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x430d2f): { /* mov al, 0xa */ tick(s,UINT32_C(0x430d2f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xa)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430d31): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x430d31),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x430d34): { /* jmp 0x430d19 */ if(rd(s,UINT32_C(0x430d34),16)==0x9090){record_tick(s,UINT32_C(0x430d34));record_tick(s,UINT32_C(0x430d35));s->ip=UINT32_C(0x430d36);return;}tick(s,UINT32_C(0x430d34),2); s->ip=(sb(s,CS)+((UINT32_C(0x430d19))&65535u));return; }
case UINT32_C(0x430d36): { /* call 0x430d46 */ tick(s,UINT32_C(0x430d36),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430d46))&65535u));push(s,UINT32_C(0xd39),16);s->ip=target;return; }
case UINT32_C(0x430d39): { /* jmp 0x430d1d */ if(rd(s,UINT32_C(0x430d39),16)==0x9090){record_tick(s,UINT32_C(0x430d39));record_tick(s,UINT32_C(0x430d3a));s->ip=UINT32_C(0x430d3b);return;}tick(s,UINT32_C(0x430d39),2); s->ip=(sb(s,CS)+((UINT32_C(0x430d1d))&65535u));return; }
case UINT32_C(0x430d3b): { /* pop si */ tick(s,UINT32_C(0x430d3b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430d3c): { /* pop di */ tick(s,UINT32_C(0x430d3c),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430d3d): { /* jmp 0x430d9e */ if(rd(s,UINT32_C(0x430d3d),16)==0x9090){record_tick(s,UINT32_C(0x430d3d));record_tick(s,UINT32_C(0x430d3e));s->ip=UINT32_C(0x430d3f);return;}tick(s,UINT32_C(0x430d3d),2); s->ip=(sb(s,CS)+((UINT32_C(0x430d9e))&65535u));return; }
case UINT32_C(0x430d3f): { /* mov ax, 0xfffc */ tick(s,UINT32_C(0x430d3f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xfffc)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430d42): { /* push cs */ tick(s,UINT32_C(0x430d42),1); push(s,s->seg[1],16); }
case UINT32_C(0x430d43): { /* call 0x431cfc */ tick(s,UINT32_C(0x430d43),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431cfc))&65535u));push(s,UINT32_C(0xd46),16);s->ip=target;return; }
case UINT32_C(0x430d46): { /* push ax */ tick(s,UINT32_C(0x430d46),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430d47): { /* push bx */ tick(s,UINT32_C(0x430d47),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430d48): { /* push cx */ tick(s,UINT32_C(0x430d48),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430d49): { /* mov cx, di */ tick(s,UINT32_C(0x430d49),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430d4b): { /* sub cx, dx */ tick(s,UINT32_C(0x430d4b),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430d4d): { /* jcxz 0x430d61 */ tick(s,UINT32_C(0x430d4d),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x430d61))&65535u));return;} }
case UINT32_C(0x430d4f): { /* push cx */ tick(s,UINT32_C(0x430d4f),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430d50): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x430d50),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430d53): { /* mov ah, 0x40 */ tick(s,UINT32_C(0x430d53),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x40)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x430d55): { /* int 0x21 */ tick(s,UINT32_C(0x430d55),2); interrupt_guest(s,rd(s,UINT32_C(0x430d56),8));if(s->halted)return; }
case UINT32_C(0x430d57): { /* pop cx */ tick(s,UINT32_C(0x430d57),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430d58): { /* jb 0x430d67 */ tick(s,UINT32_C(0x430d58),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x430d67))&65535u));return;} }
case UINT32_C(0x430d5a): { /* add word ptr [bp - 2], ax */ tick(s,UINT32_C(0x430d5a),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x430d5d): { /* cmp cx, ax */ tick(s,UINT32_C(0x430d5d),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x430d5f): { /* ja 0x430d67 */ tick(s,UINT32_C(0x430d5f),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x430d67))&65535u));return;} }
case UINT32_C(0x430d61): { /* pop cx */ tick(s,UINT32_C(0x430d61),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430d62): { /* pop bx */ tick(s,UINT32_C(0x430d62),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430d63): { /* pop ax */ tick(s,UINT32_C(0x430d63),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430d64): { /* mov di, dx */ tick(s,UINT32_C(0x430d64),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430d66): { /* ret  */ tick(s,UINT32_C(0x430d66),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430d67): { /* lahf  */ tick(s,UINT32_C(0x430d67),1); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((s->flags|2) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x430d68): { /* add sp, 8 */ tick(s,UINT32_C(0x430d68),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430d6b): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x430d6b),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x430d6f): { /* jne 0x430d90 */ tick(s,UINT32_C(0x430d6f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430d90))&65535u));return;} }
case UINT32_C(0x430d71): { /* sahf  */ tick(s,UINT32_C(0x430d71),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x430d72): { /* jae 0x430d78 */ tick(s,UINT32_C(0x430d72),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x430d78))&65535u));return;} }
case UINT32_C(0x430d74): { /* mov ah, 9 */ tick(s,UINT32_C(0x430d74),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x9)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x430d76): { /* jmp 0x430d96 */ if(rd(s,UINT32_C(0x430d76),16)==0x9090){record_tick(s,UINT32_C(0x430d76));record_tick(s,UINT32_C(0x430d77));s->ip=UINT32_C(0x430d78);return;}tick(s,UINT32_C(0x430d76),2); s->ip=(sb(s,CS)+((UINT32_C(0x430d96))&65535u));return; }
case UINT32_C(0x430d78): { /* test byte ptr [bx + 0x3fbd], 0x40 */ tick(s,UINT32_C(0x430d78),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x430d7d): { /* je 0x430d8a */ tick(s,UINT32_C(0x430d7d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430d8a))&65535u));return;} }
case UINT32_C(0x430d7f): { /* mov bx, word ptr [bp + 8] */ tick(s,UINT32_C(0x430d7f),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430d82): { /* cmp byte ptr [bx], 0x1a */ tick(s,UINT32_C(0x430d82),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x430d85): { /* jne 0x430d8a */ tick(s,UINT32_C(0x430d85),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430d8a))&65535u));return;} }
case UINT32_C(0x430d87): { /* clc  */ tick(s,UINT32_C(0x430d87),1); s->flags&=~CF; }
case UINT32_C(0x430d88): { /* jmp 0x430d96 */ if(rd(s,UINT32_C(0x430d88),16)==0x9090){record_tick(s,UINT32_C(0x430d88));record_tick(s,UINT32_C(0x430d89));s->ip=UINT32_C(0x430d8a);return;}tick(s,UINT32_C(0x430d88),2); s->ip=(sb(s,CS)+((UINT32_C(0x430d96))&65535u));return; }
case UINT32_C(0x430d8a): { /* stc  */ tick(s,UINT32_C(0x430d8a),1); s->flags|=CF; }
case UINT32_C(0x430d8b): { /* mov ax, 0x1c00 */ tick(s,UINT32_C(0x430d8b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1c00)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430d8e): { /* jmp 0x430d96 */ if(rd(s,UINT32_C(0x430d8e),16)==0x9090){record_tick(s,UINT32_C(0x430d8e));record_tick(s,UINT32_C(0x430d8f));s->ip=UINT32_C(0x430d90);return;}tick(s,UINT32_C(0x430d8e),2); s->ip=(sb(s,CS)+((UINT32_C(0x430d96))&65535u));return; }
case UINT32_C(0x430d90): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x430d90),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430d93): { /* sub ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x430d93),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430d96): { /* mov sp, word ptr [bp - 8] */ tick(s,UINT32_C(0x430d96),3); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430d99): { /* pop si */ tick(s,UINT32_C(0x430d99),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430d9a): { /* pop di */ tick(s,UINT32_C(0x430d9a),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430d9b): { /* jmp 0x430811 */ tick(s,UINT32_C(0x430d9b),3); s->ip=(sb(s,CS)+((UINT32_C(0x430811))&65535u));return; }
case UINT32_C(0x430d9e): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x430d9e),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430da1): { /* or cx, cx */ tick(s,UINT32_C(0x430da1),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430da3): { /* jne 0x430daa */ tick(s,UINT32_C(0x430da3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430daa))&65535u));return;} }
case UINT32_C(0x430da5): { /* mov ax, cx */ tick(s,UINT32_C(0x430da5),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430da7): { /* jmp 0x430811 */ tick(s,UINT32_C(0x430da7),3); s->ip=(sb(s,CS)+((UINT32_C(0x430811))&65535u));return; }
case UINT32_C(0x430daa): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x430daa),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430dad): { /* mov ah, 0x40 */ tick(s,UINT32_C(0x430dad),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x40)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x430daf): { /* int 0x21 */ tick(s,UINT32_C(0x430daf),2); interrupt_guest(s,rd(s,UINT32_C(0x430db0),8));if(s->halted)return; }
case UINT32_C(0x430db1): { /* jae 0x430db7 */ tick(s,UINT32_C(0x430db1),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x430db7))&65535u));return;} }
case UINT32_C(0x430db3): { /* mov ah, 9 */ tick(s,UINT32_C(0x430db3),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x9)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x430db5): { /* jmp 0x430d9b */ if(rd(s,UINT32_C(0x430db5),16)==0x9090){record_tick(s,UINT32_C(0x430db5));record_tick(s,UINT32_C(0x430db6));s->ip=UINT32_C(0x430db7);return;}tick(s,UINT32_C(0x430db5),2); s->ip=(sb(s,CS)+((UINT32_C(0x430d9b))&65535u));return; }
case UINT32_C(0x430db7): { /* or ax, ax */ tick(s,UINT32_C(0x430db7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430db9): { /* jne 0x430d9b */ tick(s,UINT32_C(0x430db9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430d9b))&65535u));return;} }
case UINT32_C(0x430dbb): { /* test byte ptr [bx + 0x3fbd], 0x40 */ tick(s,UINT32_C(0x430dbb),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x430dc0): { /* je 0x430dcc */ tick(s,UINT32_C(0x430dc0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430dcc))&65535u));return;} }
case UINT32_C(0x430dc2): { /* mov bx, dx */ tick(s,UINT32_C(0x430dc2),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430dc4): { /* cmp byte ptr [bx], 0x1a */ tick(s,UINT32_C(0x430dc4),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x430dc7): { /* jne 0x430dcc */ tick(s,UINT32_C(0x430dc7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430dcc))&65535u));return;} }
case UINT32_C(0x430dc9): { /* clc  */ tick(s,UINT32_C(0x430dc9),1); s->flags&=~CF; }
case UINT32_C(0x430dca): { /* jmp 0x430d9b */ if(rd(s,UINT32_C(0x430dca),16)==0x9090){record_tick(s,UINT32_C(0x430dca));record_tick(s,UINT32_C(0x430dcb));s->ip=UINT32_C(0x430dcc);return;}tick(s,UINT32_C(0x430dca),2); s->ip=(sb(s,CS)+((UINT32_C(0x430d9b))&65535u));return; }
case UINT32_C(0x430dcc): { /* stc  */ tick(s,UINT32_C(0x430dcc),1); s->flags|=CF; }
case UINT32_C(0x430dcd): { /* mov ax, 0x1c00 */ tick(s,UINT32_C(0x430dcd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1c00)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430dd0): { /* jmp 0x430d9b */ if(rd(s,UINT32_C(0x430dd0),16)==0x9090){record_tick(s,UINT32_C(0x430dd0));record_tick(s,UINT32_C(0x430dd1));s->ip=UINT32_C(0x430dd2);return;}tick(s,UINT32_C(0x430dd0),2); s->ip=(sb(s,CS)+((UINT32_C(0x430d9b))&65535u));return; }
case UINT32_C(0x430dd2): { /* jmp 0x4327a7 */ tick(s,UINT32_C(0x430dd2),3); s->ip=(sb(s,CS)+((UINT32_C(0x4327a7))&65535u));return; }
case UINT32_C(0x430dd5): { /* nop  */ tick(s,UINT32_C(0x430dd5),1);  }
case UINT32_C(0x430dd6): { /* nop  */ tick(s,UINT32_C(0x430dd6),1);  }
case UINT32_C(0x430dd7): { /* add cl, ch */ tick(s,UINT32_C(0x430dd7),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x430dd9);return;
case UINT32_C(0x430dd8): { /* jmp 0x432786 */ tick(s,UINT32_C(0x430dd8),3); s->ip=(sb(s,CS)+((UINT32_C(0x432786))&65535u));return; }
case UINT32_C(0x430dd9): { /* stosw word ptr es:[di], ax */ tick(s,UINT32_C(0x430dd9),1); stringop(s,1,16,0,3,16); }
case UINT32_C(0x430dda): { /* sbb word ptr [bx + si + 0x90], dx */ tick(s,UINT32_C(0x430dda),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x90) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x90) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x430dde);return;
case UINT32_C(0x430ddb): { /* nop  */ tick(s,UINT32_C(0x430ddb),1);  }
case UINT32_C(0x430ddc): { /* nop  */ tick(s,UINT32_C(0x430ddc),1);  }
case UINT32_C(0x430ddd): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x430ddd),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x430de0);return;
case UINT32_C(0x430dde): { /* push bp */ tick(s,UINT32_C(0x430dde),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430ddf): { /* mov bp, sp */ tick(s,UINT32_C(0x430ddf),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x430de1);return;
case UINT32_C(0x430de0): { /* in al, dx */ tick(s,UINT32_C(0x430de0),1); fail(s,"unsupported in"); }
case UINT32_C(0x430de1): { /* mov dx, di */ tick(s,UINT32_C(0x430de1),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430de3): { /* mov bx, si */ tick(s,UINT32_C(0x430de3),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430de5): { /* mov ax, ds */ tick(s,UINT32_C(0x430de5),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430de7): { /* mov es, ax */ tick(s,UINT32_C(0x430de7),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x430de9): { /* mov di, word ptr [bp + 6] */ tick(s,UINT32_C(0x430de9),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430dec): { /* xor ax, ax */ tick(s,UINT32_C(0x430dec),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430dee): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x430dee),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430df1): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x430df1),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x430df3): { /* lea si, [di - 1] */ tick(s,UINT32_C(0x430df3),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffff) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430df6): { /* mov di, word ptr [bp + 8] */ tick(s,UINT32_C(0x430df6),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430df9): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x430df9),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430dfc): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x430dfc),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x430dfe): { /* not cx */ tick(s,UINT32_C(0x430dfe),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((~(((s->r[1] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e00): { /* sub di, cx */ tick(s,UINT32_C(0x430e00),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e02): { /* xchg si, di */ tick(s,UINT32_C(0x430e02),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff));s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e04): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x430e04),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e07): { /* test si, 1 */ tick(s,UINT32_C(0x430e07),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,4,a,b,16); }
case UINT32_C(0x430e0b): { /* je 0x430e0f */ tick(s,UINT32_C(0x430e0b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430e0f))&65535u));return;} }
case UINT32_C(0x430e0d): { /* movsb byte ptr es:[di], byte ptr [si] */ tick(s,UINT32_C(0x430e0d),1); stringop(s,0,8,0,3,16); }
case UINT32_C(0x430e0e): { /* dec cx */ tick(s,UINT32_C(0x430e0e),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e0f): { /* shr cx, 1 */ tick(s,UINT32_C(0x430e0f),2); uint32_t v=shift(s,1,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x430e11);return;
case UINT32_C(0x430e10): { /* jmp 0x42b406 */ tick(s,UINT32_C(0x430e10),3); s->ip=(sb(s,CS)+((UINT32_C(0x42b406))&65535u));return; }
case UINT32_C(0x430e11): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x430e11),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x430e13): { /* adc cx, cx */ tick(s,UINT32_C(0x430e13),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e15): { /* rep movsb byte ptr es:[di], byte ptr [si] */ tick(s,UINT32_C(0x430e15),2); stringop(s,0,8,1,3,16); }
case UINT32_C(0x430e17): { /* mov si, bx */ tick(s,UINT32_C(0x430e17),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e19): { /* mov di, dx */ tick(s,UINT32_C(0x430e19),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e1b): { /* pop bp */ tick(s,UINT32_C(0x430e1b),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e1c): { /* retf  */ tick(s,UINT32_C(0x430e1c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430e1d): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x430e1d),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x430e20);return;
case UINT32_C(0x430e1e): { /* push bp */ tick(s,UINT32_C(0x430e1e),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430e1f): { /* mov bp, sp */ tick(s,UINT32_C(0x430e1f),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x430e21);return;
case UINT32_C(0x430e20): { /* in al, dx */ tick(s,UINT32_C(0x430e20),1); fail(s,"unsupported in"); }
case UINT32_C(0x430e21): { /* mov dx, di */ tick(s,UINT32_C(0x430e21),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e23): { /* mov bx, si */ tick(s,UINT32_C(0x430e23),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e25): { /* mov si, word ptr [bp + 8] */ tick(s,UINT32_C(0x430e25),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e28): { /* mov di, si */ tick(s,UINT32_C(0x430e28),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e2a): { /* mov ax, ds */ tick(s,UINT32_C(0x430e2a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e2c): { /* mov es, ax */ tick(s,UINT32_C(0x430e2c),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x430e2e): { /* xor ax, ax */ tick(s,UINT32_C(0x430e2e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e30): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x430e30),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e33): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x430e33),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x430e35): { /* not cx */ tick(s,UINT32_C(0x430e35),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((~(((s->r[1] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e37): { /* mov di, word ptr [bp + 6] */ tick(s,UINT32_C(0x430e37),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e3a): { /* mov ax, di */ tick(s,UINT32_C(0x430e3a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e3c): { /* test al, 1 */ tick(s,UINT32_C(0x430e3c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x430e3e): { /* je 0x430e42 */ tick(s,UINT32_C(0x430e3e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430e42))&65535u));return;} }
case UINT32_C(0x430e40): { /* movsb byte ptr es:[di], byte ptr [si] */ tick(s,UINT32_C(0x430e40),1); stringop(s,0,8,0,3,16); }
case UINT32_C(0x430e41): { /* dec cx */ tick(s,UINT32_C(0x430e41),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e42): { /* shr cx, 1 */ tick(s,UINT32_C(0x430e42),2); uint32_t v=shift(s,1,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e44): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x430e44),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x430e46): { /* adc cx, cx */ tick(s,UINT32_C(0x430e46),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e48): { /* rep movsb byte ptr es:[di], byte ptr [si] */ tick(s,UINT32_C(0x430e48),2); stringop(s,0,8,1,3,16); }
case UINT32_C(0x430e4a): { /* mov si, bx */ tick(s,UINT32_C(0x430e4a),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e4c): { /* mov di, dx */ tick(s,UINT32_C(0x430e4c),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e4e): { /* pop bp */ tick(s,UINT32_C(0x430e4e),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e4f): { /* retf  */ tick(s,UINT32_C(0x430e4f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430e50): { /* push bp */ tick(s,UINT32_C(0x430e50),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430e51): { /* mov bp, sp */ tick(s,UINT32_C(0x430e51),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e53): { /* mov dx, di */ tick(s,UINT32_C(0x430e53),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e55): { /* mov bx, si */ tick(s,UINT32_C(0x430e55),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e57): { /* mov ax, ds */ tick(s,UINT32_C(0x430e57),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e59): { /* mov es, ax */ tick(s,UINT32_C(0x430e59),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x430e5b): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x430e5b),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e5e): { /* mov di, word ptr [bp + 8] */ tick(s,UINT32_C(0x430e5e),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e61): { /* xor ax, ax */ tick(s,UINT32_C(0x430e61),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e63): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x430e63),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e66): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x430e66),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x430e68): { /* not cx */ tick(s,UINT32_C(0x430e68),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((~(((s->r[1] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e6a): { /* sub di, cx */ tick(s,UINT32_C(0x430e6a),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e6c): { /* repe cmpsb byte ptr [si], byte ptr es:[di] */ tick(s,UINT32_C(0x430e6c),2); stringop(s,3,8,1,3,16); }
case UINT32_C(0x430e6e): { /* je 0x430e75 */ tick(s,UINT32_C(0x430e6e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430e75))&65535u));return;} }
case UINT32_C(0x430e70): { /* sbb ax, ax */ tick(s,UINT32_C(0x430e70),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e72): { /* sbb ax, 0xffff */ tick(s,UINT32_C(0x430e72),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e75): { /* mov si, bx */ tick(s,UINT32_C(0x430e75),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e77): { /* mov di, dx */ tick(s,UINT32_C(0x430e77),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e79): { /* pop bp */ tick(s,UINT32_C(0x430e79),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e7a): { /* retf  */ tick(s,UINT32_C(0x430e7a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430e7b): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x430e7b),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x430e7e);return;
case UINT32_C(0x430e7c): { /* push bp */ tick(s,UINT32_C(0x430e7c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430e7d): { /* mov bp, sp */ tick(s,UINT32_C(0x430e7d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x430e7f);return;
case UINT32_C(0x430e7e): { /* in al, dx */ tick(s,UINT32_C(0x430e7e),1); fail(s,"unsupported in"); }
case UINT32_C(0x430e7f): { /* mov dx, di */ tick(s,UINT32_C(0x430e7f),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e81): { /* mov ax, ds */ tick(s,UINT32_C(0x430e81),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e83): { /* mov es, ax */ tick(s,UINT32_C(0x430e83),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x430e85): { /* mov di, word ptr [bp + 6] */ tick(s,UINT32_C(0x430e85),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e88): { /* xor ax, ax */ tick(s,UINT32_C(0x430e88),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e8a): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x430e8a),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e8d): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x430e8d),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x430e8f): { /* not cx */ tick(s,UINT32_C(0x430e8f),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((~(((s->r[1] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e91): { /* dec cx */ tick(s,UINT32_C(0x430e91),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e92): { /* xchg cx, ax */ tick(s,UINT32_C(0x430e92),1); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e93): { /* mov di, dx */ tick(s,UINT32_C(0x430e93),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e95): { /* pop bp */ tick(s,UINT32_C(0x430e95),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430e96): { /* retf  */ tick(s,UINT32_C(0x430e96),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430e97): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x430e97),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x430e9a);return;
case UINT32_C(0x430e98): { /* push bp */ tick(s,UINT32_C(0x430e98),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430e99): { /* mov bp, sp */ tick(s,UINT32_C(0x430e99),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x430e9b);return;
case UINT32_C(0x430e9a): { /* in al, dx */ tick(s,UINT32_C(0x430e9a),1); fail(s,"unsupported in"); }
case UINT32_C(0x430e9b): { /* push di */ tick(s,UINT32_C(0x430e9b),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430e9c): { /* push si */ tick(s,UINT32_C(0x430e9c),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430e9d): { /* push ds */ tick(s,UINT32_C(0x430e9d),1); push(s,s->seg[3],16); }
case UINT32_C(0x430e9e): { /* pop es */ tick(s,UINT32_C(0x430e9e),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x430e9f): { /* mov di, word ptr [bp + 6] */ tick(s,UINT32_C(0x430e9f),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ea2): { /* mov dx, di */ tick(s,UINT32_C(0x430ea2),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ea4): { /* xor ax, ax */ tick(s,UINT32_C(0x430ea4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ea6): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x430ea6),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ea9): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x430ea9),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x430eab): { /* dec di */ tick(s,UINT32_C(0x430eab),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430eac): { /* mov si, di */ tick(s,UINT32_C(0x430eac),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430eae): { /* mov di, word ptr [bp + 8] */ tick(s,UINT32_C(0x430eae),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430eb1): { /* mov bx, di */ tick(s,UINT32_C(0x430eb1),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430eb3): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x430eb3),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430eb6): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x430eb6),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x430eb8): { /* jne 0x430ebb */ tick(s,UINT32_C(0x430eb8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430ebb))&65535u));return;} }
case UINT32_C(0x430eba): { /* inc cx */ tick(s,UINT32_C(0x430eba),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ebb): { /* sub cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x430ebb),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ebe): { /* neg cx */ tick(s,UINT32_C(0x430ebe),2); uint32_t v=alu(s,2,0,((s->r[1] >> 0) & UINT32_C(0xffff)),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ec0): { /* mov di, si */ tick(s,UINT32_C(0x430ec0),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ec2): { /* mov si, bx */ tick(s,UINT32_C(0x430ec2),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ec4): { /* rep movsb byte ptr es:[di], byte ptr [si] */ tick(s,UINT32_C(0x430ec4),2); stringop(s,0,8,1,3,16); }
case UINT32_C(0x430ec6): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x430ec6),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x430ec7): { /* mov ax, dx */ tick(s,UINT32_C(0x430ec7),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ec9): { /* pop si */ tick(s,UINT32_C(0x430ec9),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430eca): { /* pop di */ tick(s,UINT32_C(0x430eca),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ecb): { /* pop bp */ tick(s,UINT32_C(0x430ecb),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ecc): { /* retf  */ tick(s,UINT32_C(0x430ecc),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430ecd): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x430ecd),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x430ed0);return;
case UINT32_C(0x430ece): { /* push bp */ tick(s,UINT32_C(0x430ece),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430ecf): { /* mov bp, sp */ tick(s,UINT32_C(0x430ecf),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x430ed1);return;
case UINT32_C(0x430ed0): { /* in al, dx */ tick(s,UINT32_C(0x430ed0),1); fail(s,"unsupported in"); }
case UINT32_C(0x430ed1): { /* push di */ tick(s,UINT32_C(0x430ed1),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430ed2): { /* push si */ tick(s,UINT32_C(0x430ed2),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430ed3): { /* push ds */ tick(s,UINT32_C(0x430ed3),1); push(s,s->seg[3],16); }
case UINT32_C(0x430ed4): { /* pop es */ tick(s,UINT32_C(0x430ed4),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x430ed5): { /* mov di, word ptr [bp + 6] */ tick(s,UINT32_C(0x430ed5),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ed8): { /* mov si, word ptr [bp + 8] */ tick(s,UINT32_C(0x430ed8),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430edb): { /* mov bx, di */ tick(s,UINT32_C(0x430edb),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430edd): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x430edd),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ee0): { /* jcxz 0x430eee */ tick(s,UINT32_C(0x430ee0),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x430eee))&65535u));return;} }
case UINT32_C(0x430ee2): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x430ee2),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x430ee3): { /* or al, al */ tick(s,UINT32_C(0x430ee3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430ee5): { /* je 0x430eea */ tick(s,UINT32_C(0x430ee5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430eea))&65535u));return;} }
case UINT32_C(0x430ee7): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x430ee7),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x430ee8): { /* loop 0x430ee2 */ tick(s,UINT32_C(0x430ee8),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(1)){s->ip=(sb(s,CS)+((UINT32_C(0x430ee2))&65535u));return;} }
case UINT32_C(0x430eea): { /* xor al, al */ tick(s,UINT32_C(0x430eea),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430eec): { /* rep stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x430eec),2); stringop(s,1,8,1,3,16); }
case UINT32_C(0x430eee): { /* mov ax, bx */ tick(s,UINT32_C(0x430eee),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ef0): { /* pop si */ tick(s,UINT32_C(0x430ef0),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ef1): { /* pop di */ tick(s,UINT32_C(0x430ef1),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ef2): { /* mov sp, bp */ tick(s,UINT32_C(0x430ef2),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ef4): { /* pop bp */ tick(s,UINT32_C(0x430ef4),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ef5): { /* retf  */ tick(s,UINT32_C(0x430ef5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430ef6): { /* push bp */ tick(s,UINT32_C(0x430ef6),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430ef7): { /* mov bp, sp */ tick(s,UINT32_C(0x430ef7),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ef9): { /* push di */ tick(s,UINT32_C(0x430ef9),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430efa): { /* push si */ tick(s,UINT32_C(0x430efa),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430efb): { /* push ds */ tick(s,UINT32_C(0x430efb),1); push(s,s->seg[3],16); }
case UINT32_C(0x430efc): { /* pop es */ tick(s,UINT32_C(0x430efc),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x430efd): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x430efd),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f00): { /* jcxz 0x430f28 */ tick(s,UINT32_C(0x430f00),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x430f28))&65535u));return;} }
case UINT32_C(0x430f02): { /* mov bx, cx */ tick(s,UINT32_C(0x430f02),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f04): { /* mov di, word ptr [bp + 6] */ tick(s,UINT32_C(0x430f04),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f07): { /* mov si, di */ tick(s,UINT32_C(0x430f07),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f09): { /* xor ax, ax */ tick(s,UINT32_C(0x430f09),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f0b): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x430f0b),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x430f0d): { /* neg cx */ tick(s,UINT32_C(0x430f0d),2); uint32_t v=alu(s,2,0,((s->r[1] >> 0) & UINT32_C(0xffff)),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f0f): { /* add cx, bx */ tick(s,UINT32_C(0x430f0f),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f11): { /* mov di, si */ tick(s,UINT32_C(0x430f11),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f13): { /* mov si, word ptr [bp + 8] */ tick(s,UINT32_C(0x430f13),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f16): { /* repe cmpsb byte ptr [si], byte ptr es:[di] */ tick(s,UINT32_C(0x430f16),2); stringop(s,3,8,1,3,16); }
case UINT32_C(0x430f18): { /* mov al, byte ptr [si - 1] */ tick(s,UINT32_C(0x430f18),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffffff) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430f1b): { /* xor cx, cx */ tick(s,UINT32_C(0x430f1b),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f1d): { /* cmp al, byte ptr [di - 1] */ tick(s,UINT32_C(0x430f1d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffffff) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x430f20): { /* ja 0x430f26 */ tick(s,UINT32_C(0x430f20),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x430f26))&65535u));return;} }
case UINT32_C(0x430f22): { /* je 0x430f28 */ tick(s,UINT32_C(0x430f22),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430f28))&65535u));return;} }
case UINT32_C(0x430f24): { /* dec cx */ tick(s,UINT32_C(0x430f24),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f25): { /* dec cx */ tick(s,UINT32_C(0x430f25),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f26): { /* not cx */ tick(s,UINT32_C(0x430f26),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((~(((s->r[1] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f28): { /* mov ax, cx */ tick(s,UINT32_C(0x430f28),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f2a): { /* pop si */ tick(s,UINT32_C(0x430f2a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f2b): { /* pop di */ tick(s,UINT32_C(0x430f2b),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f2c): { /* mov sp, bp */ tick(s,UINT32_C(0x430f2c),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f2e): { /* pop bp */ tick(s,UINT32_C(0x430f2e),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f2f): { /* retf  */ tick(s,UINT32_C(0x430f2f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430f30): { /* push bp */ tick(s,UINT32_C(0x430f30),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430f31): { /* mov bp, sp */ tick(s,UINT32_C(0x430f31),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f33): { /* push di */ tick(s,UINT32_C(0x430f33),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430f34): { /* push si */ tick(s,UINT32_C(0x430f34),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430f35): { /* mov si, word ptr [0x3fd5] */ tick(s,UINT32_C(0x430f35),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3fd5))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f39): { /* or si, si */ tick(s,UINT32_C(0x430f39),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f3b): { /* je 0x430f87 */ tick(s,UINT32_C(0x430f3b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430f87))&65535u));return;} }
case UINT32_C(0x430f3d): { /* cmp word ptr [bp + 6], 0 */ tick(s,UINT32_C(0x430f3d),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x430f41): { /* je 0x430f87 */ tick(s,UINT32_C(0x430f41),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430f87))&65535u));return;} }
case UINT32_C(0x430f43): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x430f43),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x430f46): { /* nop  */ tick(s,UINT32_C(0x430f46),1);  }
case UINT32_C(0x430f47): { /* push cs */ tick(s,UINT32_C(0x430f47),1); push(s,s->seg[1],16); }
case UINT32_C(0x430f48): { /* call 0x430e7c */ tick(s,UINT32_C(0x430f48),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430e7c))&65535u));push(s,UINT32_C(0xf4b),16);s->ip=target;return; }
case UINT32_C(0x430f4b): { /* add sp, 2 */ tick(s,UINT32_C(0x430f4b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f4e): { /* mov di, ax */ tick(s,UINT32_C(0x430f4e),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f50): { /* jmp 0x430f82 */ if(rd(s,UINT32_C(0x430f50),16)==0x9090){record_tick(s,UINT32_C(0x430f50));record_tick(s,UINT32_C(0x430f51));s->ip=UINT32_C(0x430f52);return;}tick(s,UINT32_C(0x430f50),2); s->ip=(sb(s,CS)+((UINT32_C(0x430f82))&65535u));return; }
case UINT32_C(0x430f52): { /* push word ptr [si] */ tick(s,UINT32_C(0x430f52),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x430f54): { /* nop  */ tick(s,UINT32_C(0x430f54),1);  }
case UINT32_C(0x430f55): { /* push cs */ tick(s,UINT32_C(0x430f55),1); push(s,s->seg[1],16); }
case UINT32_C(0x430f56): { /* call 0x430e7c */ tick(s,UINT32_C(0x430f56),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430e7c))&65535u));push(s,UINT32_C(0xf59),16);s->ip=target;return; }
case UINT32_C(0x430f59): { /* add sp, 2 */ tick(s,UINT32_C(0x430f59),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f5c): { /* cmp ax, di */ tick(s,UINT32_C(0x430f5c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x430f5e): { /* jle 0x430f80 */ tick(s,UINT32_C(0x430f5e),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x430f80))&65535u));return;} }
case UINT32_C(0x430f60): { /* mov bx, word ptr [si] */ tick(s,UINT32_C(0x430f60),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f62): { /* cmp byte ptr [bx + di], 0x3d */ tick(s,UINT32_C(0x430f62),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x3d),v=alu(s,2,a,b,8); }
case UINT32_C(0x430f65): { /* jne 0x430f80 */ tick(s,UINT32_C(0x430f65),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430f80))&65535u));return;} }
case UINT32_C(0x430f67): { /* push di */ tick(s,UINT32_C(0x430f67),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430f68): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x430f68),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x430f6b): { /* push bx */ tick(s,UINT32_C(0x430f6b),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430f6c): { /* nop  */ tick(s,UINT32_C(0x430f6c),1);  }
case UINT32_C(0x430f6d): { /* push cs */ tick(s,UINT32_C(0x430f6d),1); push(s,s->seg[1],16); }
case UINT32_C(0x430f6e): { /* call 0x430ef6 */ tick(s,UINT32_C(0x430f6e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430ef6))&65535u));push(s,UINT32_C(0xf71),16);s->ip=target;return; }
case UINT32_C(0x430f71): { /* add sp, 6 */ tick(s,UINT32_C(0x430f71),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f74): { /* or ax, ax */ tick(s,UINT32_C(0x430f74),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f76): { /* jne 0x430f80 */ tick(s,UINT32_C(0x430f76),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430f80))&65535u));return;} }
case UINT32_C(0x430f78): { /* mov ax, word ptr [si] */ tick(s,UINT32_C(0x430f78),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f7a): { /* add ax, di */ tick(s,UINT32_C(0x430f7a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f7c): { /* inc ax */ tick(s,UINT32_C(0x430f7c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f7d): { /* jmp 0x430f89 */ if(rd(s,UINT32_C(0x430f7d),16)==0x9090){record_tick(s,UINT32_C(0x430f7d));record_tick(s,UINT32_C(0x430f7e));s->ip=UINT32_C(0x430f7f);return;}tick(s,UINT32_C(0x430f7d),2); s->ip=(sb(s,CS)+((UINT32_C(0x430f89))&65535u));return; }
case UINT32_C(0x430f7f): { /* nop  */ tick(s,UINT32_C(0x430f7f),1);  }
case UINT32_C(0x430f80): { /* inc si */ tick(s,UINT32_C(0x430f80),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f81): { /* inc si */ tick(s,UINT32_C(0x430f81),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f82): { /* cmp word ptr [si], 0 */ tick(s,UINT32_C(0x430f82),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x430f85): { /* jne 0x430f52 */ tick(s,UINT32_C(0x430f85),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430f52))&65535u));return;} }
case UINT32_C(0x430f87): { /* sub ax, ax */ tick(s,UINT32_C(0x430f87),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f89): { /* pop si */ tick(s,UINT32_C(0x430f89),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f8a): { /* pop di */ tick(s,UINT32_C(0x430f8a),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f8b): { /* mov sp, bp */ tick(s,UINT32_C(0x430f8b),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f8d): { /* pop bp */ tick(s,UINT32_C(0x430f8d),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f8e): { /* retf  */ tick(s,UINT32_C(0x430f8e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430f8f): { /* nop  */ tick(s,UINT32_C(0x430f8f),1);  }
case UINT32_C(0x430f90): { /* push bp */ tick(s,UINT32_C(0x430f90),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430f91): { /* mov bp, sp */ tick(s,UINT32_C(0x430f91),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f93): { /* xor ax, ax */ tick(s,UINT32_C(0x430f93),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f95): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x430f95),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430f98): { /* cmp bx, word ptr [0x3fbb] */ tick(s,UINT32_C(0x430f98),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x3fbb))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x430f9c): { /* jae 0x430fa6 */ tick(s,UINT32_C(0x430f9c),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x430fa6))&65535u));return;} }
case UINT32_C(0x430f9e): { /* test byte ptr [bx + 0x3fbd], 0x40 */ tick(s,UINT32_C(0x430f9e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x430fa3): { /* je 0x430fa6 */ tick(s,UINT32_C(0x430fa3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430fa6))&65535u));return;} }
case UINT32_C(0x430fa5): { /* inc ax */ tick(s,UINT32_C(0x430fa5),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430fa6): { /* pop bp */ tick(s,UINT32_C(0x430fa6),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430fa7): { /* retf  */ tick(s,UINT32_C(0x430fa7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430fa8): { /* push di */ tick(s,UINT32_C(0x430fa8),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430fa9): { /* push si */ tick(s,UINT32_C(0x430fa9),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430faa): { /* mov si, 0x402c */ tick(s,UINT32_C(0x430faa),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x402c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430fad): { /* sub di, di */ tick(s,UINT32_C(0x430fad),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430faf): { /* jmp 0x430fc2 */ if(rd(s,UINT32_C(0x430faf),16)==0x9090){record_tick(s,UINT32_C(0x430faf));record_tick(s,UINT32_C(0x430fb0));s->ip=UINT32_C(0x430fb1);return;}tick(s,UINT32_C(0x430faf),2); s->ip=(sb(s,CS)+((UINT32_C(0x430fc2))&65535u));return; }
case UINT32_C(0x430fb1): { /* nop  */ tick(s,UINT32_C(0x430fb1),1);  }
case UINT32_C(0x430fb2): { /* push si */ tick(s,UINT32_C(0x430fb2),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430fb3): { /* nop  */ tick(s,UINT32_C(0x430fb3),1);  }
case UINT32_C(0x430fb4): { /* push cs */ tick(s,UINT32_C(0x430fb4),1); push(s,s->seg[1],16); }
case UINT32_C(0x430fb5): { /* call 0x430852 */ tick(s,UINT32_C(0x430fb5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430852))&65535u));push(s,UINT32_C(0xfb8),16);s->ip=target;return; }
case UINT32_C(0x430fb8): { /* add sp, 2 */ tick(s,UINT32_C(0x430fb8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430fbb): { /* inc ax */ tick(s,UINT32_C(0x430fbb),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430fbc): { /* je 0x430fbf */ tick(s,UINT32_C(0x430fbc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x430fbf))&65535u));return;} }
case UINT32_C(0x430fbe): { /* inc di */ tick(s,UINT32_C(0x430fbe),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430fbf): { /* add si, 8 */ tick(s,UINT32_C(0x430fbf),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430fc2): { /* cmp word ptr [0x4144], si */ tick(s,UINT32_C(0x430fc2),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4144))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x430fc6): { /* jae 0x430fb2 */ tick(s,UINT32_C(0x430fc6),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x430fb2))&65535u));return;} }
case UINT32_C(0x430fc8): { /* mov ax, di */ tick(s,UINT32_C(0x430fc8),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430fca): { /* pop si */ tick(s,UINT32_C(0x430fca),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430fcb): { /* pop di */ tick(s,UINT32_C(0x430fcb),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430fcc): { /* retf  */ tick(s,UINT32_C(0x430fcc),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x430fcd): { /* nop  */ tick(s,UINT32_C(0x430fcd),1);  }
case UINT32_C(0x430fce): { /* push bp */ tick(s,UINT32_C(0x430fce),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430fcf): { /* mov bp, sp */ tick(s,UINT32_C(0x430fcf),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430fd1): { /* push si */ tick(s,UINT32_C(0x430fd1),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430fd2): { /* push di */ tick(s,UINT32_C(0x430fd2),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430fd3): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x430fd3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430fd6): { /* or dx, dx */ tick(s,UINT32_C(0x430fd6),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430fd8): { /* jle 0x43102e */ tick(s,UINT32_C(0x430fd8),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x43102e))&65535u));return;} }
case UINT32_C(0x430fda): { /* dec dx */ tick(s,UINT32_C(0x430fda),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430fdb): { /* mov bx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x430fdb),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430fde): { /* push ds */ tick(s,UINT32_C(0x430fde),1); push(s,s->seg[3],16); }
case UINT32_C(0x430fdf): { /* pop es */ tick(s,UINT32_C(0x430fdf),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x430fe0): { /* mov di, word ptr [bp + 6] */ tick(s,UINT32_C(0x430fe0),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430fe3): { /* or dx, dx */ tick(s,UINT32_C(0x430fe3),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430fe5): { /* je 0x431037 */ tick(s,UINT32_C(0x430fe5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431037))&65535u));return;} }
case UINT32_C(0x430fe7): { /* mov cx, word ptr [bx + 2] */ tick(s,UINT32_C(0x430fe7),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430fea): { /* jcxz 0x43100a */ tick(s,UINT32_C(0x430fea),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x43100a))&65535u));return;} }
case UINT32_C(0x430fec): { /* cmp cx, dx */ tick(s,UINT32_C(0x430fec),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x430fee): { /* jbe 0x430ff2 */ tick(s,UINT32_C(0x430fee),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x430ff2))&65535u));return;} }
case UINT32_C(0x430ff0): { /* mov cx, dx */ tick(s,UINT32_C(0x430ff0),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ff2): { /* mov si, word ptr [bx] */ tick(s,UINT32_C(0x430ff2),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430ff4): { /* mov ah, 0xa */ tick(s,UINT32_C(0x430ff4),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xa)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x430ff6): { /* push cx */ tick(s,UINT32_C(0x430ff6),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x430ff7): { /* nop  */ tick(s,UINT32_C(0x430ff7),1);  }
case UINT32_C(0x430ff8): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x430ff8),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x430ff9): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x430ff9),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x430ffa): { /* cmp al, ah */ tick(s,UINT32_C(0x430ffa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x430ffc): { /* loopne 0x430ff8 */ tick(s,UINT32_C(0x430ffc),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(!(s->flags&ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x430ff8))&65535u));return;} }
case UINT32_C(0x430ffe): { /* pop ax */ tick(s,UINT32_C(0x430ffe),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x430fff): { /* mov word ptr [bx], si */ tick(s,UINT32_C(0x430fff),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x431001);return;
default: fail(s,"untranslated instruction address"); }}
