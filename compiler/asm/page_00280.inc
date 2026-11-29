static void page_280(CPU *s) { switch(s->ip) {
case UINT32_C(0x280000): { /* retf  */ tick(s,UINT32_C(0x280000),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x280001): { /* nop  */ tick(s,UINT32_C(0x280001),1);  }
case UINT32_C(0x280002): { /* enter 4, 0 */ tick(s,UINT32_C(0x280002),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
s->ip=UINT32_C(0x280006);return;
case UINT32_C(0x280003): { /* add al, 0 */ tick(s,UINT32_C(0x280003),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x280005);return;
case UINT32_C(0x280004): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x280004),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x280006);return;
case UINT32_C(0x280005): { /* add byte ptr [bp + 0x1e], dl */ tick(s,UINT32_C(0x280005),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x1e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x1e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x280008);return;
case UINT32_C(0x280006): { /* push si */ tick(s,UINT32_C(0x280006),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280007): { /* push ds */ tick(s,UINT32_C(0x280007),1); push(s,s->seg[3],16); }
case UINT32_C(0x280008): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x280008),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x28000b);return;
case UINT32_C(0x28000a): { /* add cx, word ptr [bp - 0x4128] */ tick(s,UINT32_C(0x28000a),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffbed8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x28000e);return;
case UINT32_C(0x28000b): { /* mov ds, ax */ tick(s,UINT32_C(0x28000b),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
s->ip=UINT32_C(0x28000d);return;
case UINT32_C(0x28000c): { /* fdivr dword ptr [bp + 1] */ tick(s,UINT32_C(0x28000c),4); s->fp[s->top]=fp_load(s,(sb(s,2)+((UINT32_C(0x1) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),4) / s->fp[s->top]; }
s->ip=UINT32_C(0x280010);return;
case UINT32_C(0x28000d): { /* mov si, 1 */ tick(s,UINT32_C(0x28000d),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x280010);return;
case UINT32_C(0x28000e): { /* add word ptr [bx + si], ax */ tick(s,UINT32_C(0x28000e),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x280010): { /* push 0x1e */ tick(s,UINT32_C(0x280010),2); push(s,UINT32_C(0x1e),16); }
case UINT32_C(0x280012): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x280012),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x17),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x280017): { /* add sp, 2 */ tick(s,UINT32_C(0x280017),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28001a): { /* mov es, word ptr [0x6c6e] */ tick(s,UINT32_C(0x28001a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c6e))&65535u)),16)); }
case UINT32_C(0x28001e): { /* mov word ptr es:[0xac2], ax */ tick(s,UINT32_C(0x28001e),4); wr(s,(sb(s,0)+((UINT32_C(0xac2))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280022): { /* mov word ptr es:[0xac4], dx */ tick(s,UINT32_C(0x280022),5); wr(s,(sb(s,0)+((UINT32_C(0xac4))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280027): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x280027),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28002a): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x28002a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28002d): { /* push ds */ tick(s,UINT32_C(0x28002d),1); push(s,s->seg[3],16); }
case UINT32_C(0x28002e): { /* push 0x25c */ tick(s,UINT32_C(0x28002e),3); push(s,UINT32_C(0x25c),16); }
case UINT32_C(0x280031): { /* add ax, 0x1c */ tick(s,UINT32_C(0x280031),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1c),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280034): { /* push dx */ tick(s,UINT32_C(0x280034),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280035): { /* push ax */ tick(s,UINT32_C(0x280035),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280036): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x280036),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x3b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x28003b): { /* add sp, 8 */ tick(s,UINT32_C(0x28003b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28003e): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x28003e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x280041): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x280041),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x280044): { /* lcall 0x210, 6 */ tick(s,UINT32_C(0x280044),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0x6);push(s,s->seg[CS],16);push(s,UINT32_C(0x49),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x280049): { /* add sp, 4 */ tick(s,UINT32_C(0x280049),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28004c): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x28004c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x28004f): { /* or word ptr es:[bx + 0x18], 0x2004 */ tick(s,UINT32_C(0x28004f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2004),v=alu(s,5,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x280055): { /* mov es, word ptr [0x6c70] */ tick(s,UINT32_C(0x280055),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c70))&65535u)),16)); }
case UINT32_C(0x280059): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x280059),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28005d): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x28005d),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280062): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x280062),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280065): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x280065),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x280069);return;
case UINT32_C(0x280068): { /* or byte ptr [0x5789], ah */ tick(s,UINT32_C(0x280068),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x5789))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x5789))&65535u)),v,8); }
s->ip=UINT32_C(0x28006c);return;
case UINT32_C(0x280069): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x280069),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x28006d);return;
case UINT32_C(0x28006c): { /* or cl, byte ptr [bp + 0x7206] */ tick(s,UINT32_C(0x28006c),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x7206) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x280070);return;
case UINT32_C(0x28006d): { /* mov es, word ptr [0x6c72] */ tick(s,UINT32_C(0x28006d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c72))&65535u)),16)); }
s->ip=UINT32_C(0x280071);return;
case UINT32_C(0x280070): { /* insb byte ptr es:[di], dx */ tick(s,UINT32_C(0x280070),1); fail(s,"unsupported insb"); }
case UINT32_C(0x280071): { /* mov ax, word ptr es:[0xad6] */ tick(s,UINT32_C(0x280071),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280075): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x280075),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280078): { /* mov word ptr es:[bx + 0x14], ax */ tick(s,UINT32_C(0x280078),4); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28007c): { /* mov es, word ptr [0x6c72] */ tick(s,UINT32_C(0x28007c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c72))&65535u)),16)); }
case UINT32_C(0x280080): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x280080),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280086): { /* mov es, word ptr [0x6c74] */ tick(s,UINT32_C(0x280086),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c74))&65535u)),16)); }
case UINT32_C(0x28008a): { /* or byte ptr es:[bx + 0x179a], 1 */ tick(s,UINT32_C(0x28008a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x280090): { /* push 0 */ tick(s,UINT32_C(0x280090),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x280092): { /* push 0 */ tick(s,UINT32_C(0x280092),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x280094): { /* push 0 */ tick(s,UINT32_C(0x280094),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x280096): { /* mov es, word ptr [0x6c6e] */ tick(s,UINT32_C(0x280096),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c6e))&65535u)),16)); }
case UINT32_C(0x28009a): { /* push word ptr es:[0xac4] */ tick(s,UINT32_C(0x28009a),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xac4))&65535u)),16),16); }
case UINT32_C(0x28009f): { /* push word ptr es:[0xac2] */ tick(s,UINT32_C(0x28009f),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xac2))&65535u)),16),16); }
case UINT32_C(0x2800a4): { /* push 0 */ tick(s,UINT32_C(0x2800a4),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2800a6): { /* push 0x68 */ tick(s,UINT32_C(0x2800a6),2); push(s,UINT32_C(0x68),16); }
case UINT32_C(0x2800a8): { /* lcall 0x250, 0x1038 */ tick(s,UINT32_C(0x2800a8),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0x1038);push(s,s->seg[CS],16);push(s,UINT32_C(0xad),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2800ad): { /* add sp, 0xe */ tick(s,UINT32_C(0x2800ad),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2800b0): { /* mov es, word ptr [0x6c6e] */ tick(s,UINT32_C(0x2800b0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c6e))&65535u)),16)); }
case UINT32_C(0x2800b4): { /* mov ax, word ptr es:[0xac2] */ tick(s,UINT32_C(0x2800b4),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2800b8): { /* mov dx, word ptr es:[0xac4] */ tick(s,UINT32_C(0x2800b8),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2800bd): { /* pop ds */ tick(s,UINT32_C(0x2800bd),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2800be): { /* pop si */ tick(s,UINT32_C(0x2800be),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2800bf): { /* leave  */ tick(s,UINT32_C(0x2800bf),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2800c0): { /* retf  */ tick(s,UINT32_C(0x2800c0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2800c1): { /* pop ds */ tick(s,UINT32_C(0x2800c1),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2800c2): { /* pop si */ tick(s,UINT32_C(0x2800c2),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2800c3): { /* leave  */ tick(s,UINT32_C(0x2800c3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2800c4): { /* retf  */ tick(s,UINT32_C(0x2800c4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2800c5): { /* nop  */ tick(s,UINT32_C(0x2800c5),1);  }
case UINT32_C(0x2800c6): { /* enter 2, 0 */ tick(s,UINT32_C(0x2800c6),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x2800ca): { /* push si */ tick(s,UINT32_C(0x2800ca),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2800cb): { /* push ds */ tick(s,UINT32_C(0x2800cb),1); push(s,s->seg[3],16); }
case UINT32_C(0x2800cc): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2800cc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2800cf): { /* mov ds, ax */ tick(s,UINT32_C(0x2800cf),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2800d1): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x2800d1),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2800d4): { /* mov ax, si */ tick(s,UINT32_C(0x2800d4),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2800d6): { /* dec si */ tick(s,UINT32_C(0x2800d6),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2800d7): { /* or ax, ax */ tick(s,UINT32_C(0x2800d7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2800d9): { /* jle 0x280104 */ tick(s,UINT32_C(0x2800d9),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x280104))&65535u));return;} }
case UINT32_C(0x2800db): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x2800db),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x2800df): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2800df),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2800e4): { /* cmp byte ptr es:[bx], 0x25 */ tick(s,UINT32_C(0x2800e4),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x25),v=alu(s,2,a,b,8); }
case UINT32_C(0x2800e8): { /* jne 0x2800f8 */ tick(s,UINT32_C(0x2800e8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2800f8))&65535u));return;} }
case UINT32_C(0x2800ea): { /* push cs */ tick(s,UINT32_C(0x2800ea),1); push(s,s->seg[1],16); }
case UINT32_C(0x2800eb): { /* call 0x28012a */ tick(s,UINT32_C(0x2800eb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28012a))&65535u));push(s,UINT32_C(0xee),16);s->ip=target;return; }
case UINT32_C(0x2800ee): { /* or dx, ax */ tick(s,UINT32_C(0x2800ee),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2800f0): { /* jne 0x2800f8 */ tick(s,UINT32_C(0x2800f0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2800f8))&65535u));return;} }
case UINT32_C(0x2800f2): { /* mov al, 1 */ tick(s,UINT32_C(0x2800f2),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2800f4): { /* pop ds */ tick(s,UINT32_C(0x2800f4),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2800f5): { /* pop si */ tick(s,UINT32_C(0x2800f5),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2800f6): { /* leave  */ tick(s,UINT32_C(0x2800f6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2800f7): { /* retf  */ tick(s,UINT32_C(0x2800f7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2800f8): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x2800f8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x2800fc): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2800fc),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x280101): { /* jmp 0x2800d4 */ if(rd(s,UINT32_C(0x280101),16)==0x9090){record_tick(s,UINT32_C(0x280101));record_tick(s,UINT32_C(0x280102));s->ip=UINT32_C(0x280103);return;}tick(s,UINT32_C(0x280101),2); s->ip=(sb(s,CS)+((UINT32_C(0x2800d4))&65535u));return; }
case UINT32_C(0x280103): { /* nop  */ tick(s,UINT32_C(0x280103),1);  }
case UINT32_C(0x280104): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x280104),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x280108): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x280108),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x28010d): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x28010d),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x280111): { /* je 0x280119 */ tick(s,UINT32_C(0x280111),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280119))&65535u));return;} }
case UINT32_C(0x280113): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x280113),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x280117): { /* jne 0x280120 */ tick(s,UINT32_C(0x280117),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280120))&65535u));return;} }
case UINT32_C(0x280119): { /* mov al, 1 */ tick(s,UINT32_C(0x280119),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28011b): { /* pop ds */ tick(s,UINT32_C(0x28011b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x28011c): { /* pop si */ tick(s,UINT32_C(0x28011c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28011d): { /* leave  */ tick(s,UINT32_C(0x28011d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28011e): { /* retf  */ tick(s,UINT32_C(0x28011e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x28011f): { /* nop  */ tick(s,UINT32_C(0x28011f),1);  }
case UINT32_C(0x280120): { /* sub al, al */ tick(s,UINT32_C(0x280120),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x280122): { /* pop ds */ tick(s,UINT32_C(0x280122),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x280123): { /* pop si */ tick(s,UINT32_C(0x280123),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280124): { /* leave  */ tick(s,UINT32_C(0x280124),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280125): { /* retf  */ tick(s,UINT32_C(0x280125),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x280126): { /* pop ds */ tick(s,UINT32_C(0x280126),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x280127): { /* pop si */ tick(s,UINT32_C(0x280127),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280128): { /* leave  */ tick(s,UINT32_C(0x280128),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280129): { /* retf  */ tick(s,UINT32_C(0x280129),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x28012a): { /* enter 6, 0 */ tick(s,UINT32_C(0x28012a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-6); }
case UINT32_C(0x28012e): { /* push ds */ tick(s,UINT32_C(0x28012e),1); push(s,s->seg[3],16); }
case UINT32_C(0x28012f): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x28012f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280132): { /* mov ds, ax */ tick(s,UINT32_C(0x280132),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x280134): { /* push 0 */ tick(s,UINT32_C(0x280134),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x280136): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x280136),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x13b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x28013b): { /* add sp, 2 */ tick(s,UINT32_C(0x28013b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28013e): { /* mov es, word ptr [0x6c78] */ tick(s,UINT32_C(0x28013e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c78))&65535u)),16)); }
case UINT32_C(0x280142): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x280142),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x280148): { /* jne 0x28014c */ tick(s,UINT32_C(0x280148),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28014c))&65535u));return;} }
case UINT32_C(0x28014a): { /* je 0x280154 */ tick(s,UINT32_C(0x28014a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280154))&65535u));return;} }
case UINT32_C(0x28014c): { /* mov word ptr [bp - 2], 1 */ tick(s,UINT32_C(0x28014c),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x280151): { /* jmp 0x280159 */ if(rd(s,UINT32_C(0x280151),16)==0x9090){record_tick(s,UINT32_C(0x280151));record_tick(s,UINT32_C(0x280152));s->ip=UINT32_C(0x280153);return;}tick(s,UINT32_C(0x280151),2); s->ip=(sb(s,CS)+((UINT32_C(0x280159))&65535u));return; }
case UINT32_C(0x280153): { /* nop  */ tick(s,UINT32_C(0x280153),1);  }
case UINT32_C(0x280154): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x280154),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x280159): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x280159),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28015c): { /* push ax */ tick(s,UINT32_C(0x28015c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28015d): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x28015d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x162),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x280162): { /* add sp, 2 */ tick(s,UINT32_C(0x280162),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280165): { /* mov es, word ptr [0x6c7a] */ tick(s,UINT32_C(0x280165),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c7a))&65535u)),16)); }
case UINT32_C(0x280169): { /* push word ptr es:[0x3600] */ tick(s,UINT32_C(0x280169),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3600))&65535u)),16),16); }
case UINT32_C(0x28016e): { /* push word ptr es:[0x35fe] */ tick(s,UINT32_C(0x28016e),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x35fe))&65535u)),16),16); }
case UINT32_C(0x280173): { /* push 0x462 */ tick(s,UINT32_C(0x280173),3); push(s,UINT32_C(0x462),16); }
case UINT32_C(0x280176): { /* push 0x338 */ tick(s,UINT32_C(0x280176),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x280179): { /* push 0x490 */ tick(s,UINT32_C(0x280179),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x28017c): { /* lcall 0x290, 0x1508 */ tick(s,UINT32_C(0x28017c),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1508);push(s,s->seg[CS],16);push(s,UINT32_C(0x181),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x280181): { /* add sp, 0xa */ tick(s,UINT32_C(0x280181),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280184): { /* or dx, ax */ tick(s,UINT32_C(0x280184),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280186): { /* je 0x280198 */ tick(s,UINT32_C(0x280186),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280198))&65535u));return;} }
case UINT32_C(0x280188): { /* push 0x338 */ tick(s,UINT32_C(0x280188),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x28018b): { /* push 0x490 */ tick(s,UINT32_C(0x28018b),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x28018e): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x28018e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0x193),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x280193): { /* add sp, 4 */ tick(s,UINT32_C(0x280193),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280196): { /* jmp 0x28019e */ if(rd(s,UINT32_C(0x280196),16)==0x9090){record_tick(s,UINT32_C(0x280196));record_tick(s,UINT32_C(0x280197));s->ip=UINT32_C(0x280198);return;}tick(s,UINT32_C(0x280196),2); s->ip=(sb(s,CS)+((UINT32_C(0x28019e))&65535u));return; }
case UINT32_C(0x280198): { /* sub ax, ax */ tick(s,UINT32_C(0x280198),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28019a): { /* cdq  */ tick(s,UINT32_C(0x28019a),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28019b): { /* pop ds */ tick(s,UINT32_C(0x28019b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x28019c): { /* leave  */ tick(s,UINT32_C(0x28019c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28019d): { /* retf  */ tick(s,UINT32_C(0x28019d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x28019e): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x28019e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x2801a2): { /* mov word ptr es:[0x2d50], 0x490 */ tick(s,UINT32_C(0x2801a2),7); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),UINT32_C(0x490),16); }
case UINT32_C(0x2801a9): { /* mov word ptr es:[0x2d52], 0x338 */ tick(s,UINT32_C(0x2801a9),7); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),UINT32_C(0x338),16); }
case UINT32_C(0x2801b0): { /* lcall 0x230, 0x21c */ tick(s,UINT32_C(0x2801b0),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x21c);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2801b5): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x2801b5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x2801b9): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2801b9),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2801be): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x2801be),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2801c2): { /* je 0x2801d6 */ tick(s,UINT32_C(0x2801c2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2801d6))&65535u));return;} }
case UINT32_C(0x2801c4): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x2801c4),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2801c8): { /* je 0x2801d6 */ tick(s,UINT32_C(0x2801c8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2801d6))&65535u));return;} }
case UINT32_C(0x2801ca): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x2801ca),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2801ce): { /* je 0x2801d6 */ tick(s,UINT32_C(0x2801ce),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2801d6))&65535u));return;} }
case UINT32_C(0x2801d0): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2801d0),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2801d4): { /* jne 0x2801fa */ tick(s,UINT32_C(0x2801d4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2801fa))&65535u));return;} }
case UINT32_C(0x2801d6): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x2801d6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x2801da): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2801da),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2801df): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x2801df),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x2801e4): { /* cmp byte ptr es:[bx], 0x25 */ tick(s,UINT32_C(0x2801e4),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x25),v=alu(s,2,a,b,8); }
case UINT32_C(0x2801e8): { /* jne 0x2801f8 */ tick(s,UINT32_C(0x2801e8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2801f8))&65535u));return;} }
case UINT32_C(0x2801ea): { /* push cs */ tick(s,UINT32_C(0x2801ea),1); push(s,s->seg[1],16); }
case UINT32_C(0x2801eb): { /* call 0x28012a */ tick(s,UINT32_C(0x2801eb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28012a))&65535u));push(s,UINT32_C(0x1ee),16);s->ip=target;return; }
case UINT32_C(0x2801ed): { /* dec word ptr [bp + di] */ tick(s,UINT32_C(0x2801ed),2); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x2801ef);return;
case UINT32_C(0x2801ee): { /* or dx, ax */ tick(s,UINT32_C(0x2801ee),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2801f0);return;
case UINT32_C(0x2801ef): { /* sal byte ptr [di + 6], 1 */ tick(s,UINT32_C(0x2801ef),3); uint32_t v=shift(s,0,rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),UINT32_C(0x1),8);wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x2801f2);return;
case UINT32_C(0x2801f0): { /* jne 0x2801f8 */ tick(s,UINT32_C(0x2801f0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2801f8))&65535u));return;} }
case UINT32_C(0x2801f2): { /* sub ax, ax */ tick(s,UINT32_C(0x2801f2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2801f4): { /* cdq  */ tick(s,UINT32_C(0x2801f4),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2801f5): { /* pop ds */ tick(s,UINT32_C(0x2801f5),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2801f6): { /* leave  */ tick(s,UINT32_C(0x2801f6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2801f7): { /* retf  */ tick(s,UINT32_C(0x2801f7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2801f8): { /* jmp 0x2801b5 */ if(rd(s,UINT32_C(0x2801f8),16)==0x9090){record_tick(s,UINT32_C(0x2801f8));record_tick(s,UINT32_C(0x2801f9));s->ip=UINT32_C(0x2801fa);return;}tick(s,UINT32_C(0x2801f8),2); s->ip=(sb(s,CS)+((UINT32_C(0x2801b5))&65535u));return; }
case UINT32_C(0x2801fa): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x2801fa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x2801fe): { /* mov ax, bx */ tick(s,UINT32_C(0x2801fe),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280200): { /* mov dx, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x280200),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280205): { /* pop ds */ tick(s,UINT32_C(0x280205),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x280206): { /* leave  */ tick(s,UINT32_C(0x280206),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280207): { /* retf  */ tick(s,UINT32_C(0x280207),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x280208): { /* pop ds */ tick(s,UINT32_C(0x280208),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x280209): { /* leave  */ tick(s,UINT32_C(0x280209),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28020a): { /* retf  */ tick(s,UINT32_C(0x28020a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x28020b): { /* nop  */ tick(s,UINT32_C(0x28020b),1);  }
case UINT32_C(0x28020c): { /* push ds */ tick(s,UINT32_C(0x28020c),1); push(s,s->seg[3],16); }
case UINT32_C(0x28020d): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x28020d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280210): { /* mov ds, ax */ tick(s,UINT32_C(0x280210),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x280212): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x280212),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x280216): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x280216),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x28021b): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x28021b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x28021f): { /* je 0x280242 */ tick(s,UINT32_C(0x28021f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280242))&65535u));return;} }
case UINT32_C(0x280221): { /* cmp byte ptr es:[bx], 0x25 */ tick(s,UINT32_C(0x280221),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x25),v=alu(s,2,a,b,8); }
case UINT32_C(0x280225): { /* jne 0x280236 */ tick(s,UINT32_C(0x280225),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280236))&65535u));return;} }
case UINT32_C(0x280227): { /* push cs */ tick(s,UINT32_C(0x280227),1); push(s,s->seg[1],16); }
case UINT32_C(0x280228): { /* call 0x28012a */ tick(s,UINT32_C(0x280228),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28012a))&65535u));push(s,UINT32_C(0x22b),16);s->ip=target;return; }
case UINT32_C(0x28022b): { /* or dx, ax */ tick(s,UINT32_C(0x28022b),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28022d): { /* jne 0x280234 */ tick(s,UINT32_C(0x28022d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280234))&65535u));return;} }
case UINT32_C(0x28022f): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x28022f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280232): { /* pop ds */ tick(s,UINT32_C(0x280232),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x280233): { /* retf  */ tick(s,UINT32_C(0x280233),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x280234): { /* jmp 0x28023f */ if(rd(s,UINT32_C(0x280234),16)==0x9090){record_tick(s,UINT32_C(0x280234));record_tick(s,UINT32_C(0x280235));s->ip=UINT32_C(0x280236);return;}tick(s,UINT32_C(0x280234),2); s->ip=(sb(s,CS)+((UINT32_C(0x28023f))&65535u));return; }
case UINT32_C(0x280236): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x280236),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x28023a): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x28023a),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x28023f): { /* jmp 0x280212 */ if(rd(s,UINT32_C(0x28023f),16)==0x9090){record_tick(s,UINT32_C(0x28023f));record_tick(s,UINT32_C(0x280240));s->ip=UINT32_C(0x280241);return;}tick(s,UINT32_C(0x28023f),2); s->ip=(sb(s,CS)+((UINT32_C(0x280212))&65535u));return; }
case UINT32_C(0x280241): { /* nop  */ tick(s,UINT32_C(0x280241),1);  }
case UINT32_C(0x280242): { /* mov ax, 1 */ tick(s,UINT32_C(0x280242),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280245): { /* pop ds */ tick(s,UINT32_C(0x280245),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x280246): { /* retf  */ tick(s,UINT32_C(0x280246),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x280247): { /* pop ds */ tick(s,UINT32_C(0x280247),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x280248): { /* retf  */ tick(s,UINT32_C(0x280248),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x280249): { /* nop  */ tick(s,UINT32_C(0x280249),1);  }
case UINT32_C(0x28024a): { /* enter 0xa, 0 */ tick(s,UINT32_C(0x28024a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-10); }
case UINT32_C(0x28024e): { /* push si */ tick(s,UINT32_C(0x28024e),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28024f): { /* push ds */ tick(s,UINT32_C(0x28024f),1); push(s,s->seg[3],16); }
case UINT32_C(0x280250): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x280250),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280253): { /* mov ds, ax */ tick(s,UINT32_C(0x280253),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x280255): { /* sub si, si */ tick(s,UINT32_C(0x280255),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280257): { /* mov byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x280257),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x28025b): { /* mov byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x28025b),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
s->ip=UINT32_C(0x28025f);return;
case UINT32_C(0x28025c): { /* inc si */ tick(s,UINT32_C(0x28025c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28025d): { /* test byte ptr [bx + si], 0x8b */ tick(s,UINT32_C(0x28025d),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x8b),v=alu(s,4,a,b,8); }
s->ip=UINT32_C(0x280260);return;
case UINT32_C(0x28025f): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x28025f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x280262);return;
case UINT32_C(0x280260): { /* inc si */ tick(s,UINT32_C(0x280260),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280261): { /* push es */ tick(s,UINT32_C(0x280261),1); push(s,s->seg[0],16); }
case UINT32_C(0x280262): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x280262),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280265): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x280265),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280268): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x280268),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28026b): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x28026b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x28026f): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x28026f),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280274): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x280274),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x280278): { /* jne 0x28027d */ tick(s,UINT32_C(0x280278),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28027d))&65535u));return;} }
case UINT32_C(0x28027a): { /* jmp 0x280312 */ tick(s,UINT32_C(0x28027a),3); s->ip=(sb(s,CS)+((UINT32_C(0x280312))&65535u));return; }
case UINT32_C(0x28027d): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x28027d),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x280281): { /* jne 0x280286 */ tick(s,UINT32_C(0x280281),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280286))&65535u));return;} }
case UINT32_C(0x280283): { /* jmp 0x280312 */ tick(s,UINT32_C(0x280283),3); s->ip=(sb(s,CS)+((UINT32_C(0x280312))&65535u));return; }
case UINT32_C(0x280286): { /* cmp byte ptr es:[bx], 0x27 */ tick(s,UINT32_C(0x280286),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x28028a): { /* jne 0x2802a0 */ tick(s,UINT32_C(0x28028a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2802a0))&65535u));return;} }
case UINT32_C(0x28028c): { /* inc byte ptr [bp - 2] */ tick(s,UINT32_C(0x28028c),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x28028f): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x28028f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x280292): { /* mov byte ptr [bp - 0xa], al */ tick(s,UINT32_C(0x280292),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x280295): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x280295),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
s->ip=UINT32_C(0x280299);return;
case UINT32_C(0x280296): { /* push es */ tick(s,UINT32_C(0x280296),1); push(s,s->seg[0],16); }
case UINT32_C(0x280297): { /* jbe 0x280305 */ tick(s,UINT32_C(0x280297),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x280305))&65535u));return;} }
case UINT32_C(0x280299): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x280299),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x28029e): { /* jmp 0x28026b */ if(rd(s,UINT32_C(0x28029e),16)==0x9090){record_tick(s,UINT32_C(0x28029e));record_tick(s,UINT32_C(0x28029f));s->ip=UINT32_C(0x2802a0);return;}tick(s,UINT32_C(0x28029e),2); s->ip=(sb(s,CS)+((UINT32_C(0x28026b))&65535u));return; }
case UINT32_C(0x2802a0): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x2802a0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x2802a4): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x2802a4),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x2802a9): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x2802a9),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x2802ad): { /* jne 0x2802b8 */ tick(s,UINT32_C(0x2802ad),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2802b8))&65535u));return;} }
case UINT32_C(0x2802af): { /* cmp byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x2802af),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2802b3): { /* je 0x2802b8 */ tick(s,UINT32_C(0x2802b3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2802b8))&65535u));return;} }
case UINT32_C(0x2802b5): { /* jmp 0x280312 */ if(rd(s,UINT32_C(0x2802b5),16)==0x9090){record_tick(s,UINT32_C(0x2802b5));record_tick(s,UINT32_C(0x2802b6));s->ip=UINT32_C(0x2802b7);return;}tick(s,UINT32_C(0x2802b5),2); s->ip=(sb(s,CS)+((UINT32_C(0x280312))&65535u));return; }
case UINT32_C(0x2802b7): { /* nop  */ tick(s,UINT32_C(0x2802b7),1);  }
case UINT32_C(0x2802b8): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x2802b8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x2802bc): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x2802bc),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x2802c1): { /* cmp byte ptr es:[bx], 0x25 */ tick(s,UINT32_C(0x2802c1),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x25),v=alu(s,2,a,b,8); }
case UINT32_C(0x2802c5): { /* jne 0x2802de */ tick(s,UINT32_C(0x2802c5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2802de))&65535u));return;} }
case UINT32_C(0x2802c7): { /* cmp byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x2802c7),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2802cb): { /* je 0x2802de */ tick(s,UINT32_C(0x2802cb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2802de))&65535u));return;} }
case UINT32_C(0x2802cd): { /* push cs */ tick(s,UINT32_C(0x2802cd),1); push(s,s->seg[1],16); }
case UINT32_C(0x2802ce): { /* call 0x28012a */ tick(s,UINT32_C(0x2802ce),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28012a))&65535u));push(s,UINT32_C(0x2d1),16);s->ip=target;return; }
case UINT32_C(0x2802d1): { /* or dx, ax */ tick(s,UINT32_C(0x2802d1),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2802d3): { /* jne 0x2802dc */ tick(s,UINT32_C(0x2802d3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2802dc))&65535u));return;} }
case UINT32_C(0x2802d5): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x2802d5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2802d8): { /* pop ds */ tick(s,UINT32_C(0x2802d8),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2802d9): { /* pop si */ tick(s,UINT32_C(0x2802d9),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2802da): { /* leave  */ tick(s,UINT32_C(0x2802da),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2802db): { /* retf  */ tick(s,UINT32_C(0x2802db),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2802dc): { /* jmp 0x28030e */ if(rd(s,UINT32_C(0x2802dc),16)==0x9090){record_tick(s,UINT32_C(0x2802dc));record_tick(s,UINT32_C(0x2802dd));s->ip=UINT32_C(0x2802de);return;}tick(s,UINT32_C(0x2802dc),2); s->ip=(sb(s,CS)+((UINT32_C(0x28030e))&65535u));return; }
case UINT32_C(0x2802de): { /* inc si */ tick(s,UINT32_C(0x2802de),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2802df): { /* cmp si, 0x7f */ tick(s,UINT32_C(0x2802df),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x2802e2): { /* jl 0x2802f0 */ tick(s,UINT32_C(0x2802e2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2802f0))&65535u));return;} }
case UINT32_C(0x2802e4): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x2802e4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x2802e8): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2802e8),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2802ed): { /* jmp 0x28030e */ if(rd(s,UINT32_C(0x2802ed),16)==0x9090){record_tick(s,UINT32_C(0x2802ed));record_tick(s,UINT32_C(0x2802ee));s->ip=UINT32_C(0x2802ef);return;}tick(s,UINT32_C(0x2802ed),2); s->ip=(sb(s,CS)+((UINT32_C(0x28030e))&65535u));return; }
case UINT32_C(0x2802ef): { /* nop  */ tick(s,UINT32_C(0x2802ef),1);  }
case UINT32_C(0x2802f0): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x2802f0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x2802f4): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x2802f4),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x2802f9): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2802f9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2802fc): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x2802fc),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2802ff): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x2802ff),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x280302): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x280302),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
s->ip=UINT32_C(0x280306);return;
case UINT32_C(0x280305): { /* insb byte ptr es:[di], dx */ tick(s,UINT32_C(0x280305),1); fail(s,"unsupported insb"); }
case UINT32_C(0x280306): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x280306),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x28030b): { /* inc word ptr [bp - 8] */ tick(s,UINT32_C(0x28030b),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x28030e): { /* jmp 0x28026b */ tick(s,UINT32_C(0x28030e),3); s->ip=(sb(s,CS)+((UINT32_C(0x28026b))&65535u));return; }
case UINT32_C(0x280311): { /* nop  */ tick(s,UINT32_C(0x280311),1);  }
case UINT32_C(0x280312): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x280312),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280315): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x280315),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x280319): { /* sub bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x280319),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28031c): { /* mov word ptr [bp - 4], bx */ tick(s,UINT32_C(0x28031c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28031f): { /* or bx, bx */ tick(s,UINT32_C(0x28031f),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280321): { /* jne 0x280330 */ tick(s,UINT32_C(0x280321),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280330))&65535u));return;} }
case UINT32_C(0x280323): { /* cmp byte ptr [bp - 0xa], 0x27 */ tick(s,UINT32_C(0x280323),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x280327): { /* jne 0x280330 */ tick(s,UINT32_C(0x280327),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280330))&65535u));return;} }
case UINT32_C(0x280329): { /* mov ax, 1 */ tick(s,UINT32_C(0x280329),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28032c): { /* pop ds */ tick(s,UINT32_C(0x28032c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x28032d): { /* pop si */ tick(s,UINT32_C(0x28032d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28032e): { /* leave  */ tick(s,UINT32_C(0x28032e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28032f): { /* retf  */ tick(s,UINT32_C(0x28032f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x280330): { /* mov ax, bx */ tick(s,UINT32_C(0x280330),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280332): { /* pop ds */ tick(s,UINT32_C(0x280332),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x280333): { /* pop si */ tick(s,UINT32_C(0x280333),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280334): { /* leave  */ tick(s,UINT32_C(0x280334),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280335): { /* retf  */ tick(s,UINT32_C(0x280335),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x280336): { /* pop ds */ tick(s,UINT32_C(0x280336),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x280337): { /* pop si */ tick(s,UINT32_C(0x280337),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280338): { /* leave  */ tick(s,UINT32_C(0x280338),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280339): { /* retf  */ tick(s,UINT32_C(0x280339),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x28033a): { /* enter 8, 0 */ tick(s,UINT32_C(0x28033a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-8); }
case UINT32_C(0x28033e): { /* push si */ tick(s,UINT32_C(0x28033e),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28033f): { /* push ds */ tick(s,UINT32_C(0x28033f),1); push(s,s->seg[3],16); }
case UINT32_C(0x280340): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x280340),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280343): { /* mov ds, ax */ tick(s,UINT32_C(0x280343),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x280345): { /* sub si, si */ tick(s,UINT32_C(0x280345),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280347): { /* mov byte ptr [bp - 8], 0 */ tick(s,UINT32_C(0x280347),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x28034b): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x28034b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28034e): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x28034e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280351): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x280351),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280354): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x280354),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280357): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x280357),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x28035b): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x28035b),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280360): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x280360),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x280364): { /* jne 0x280369 */ tick(s,UINT32_C(0x280364),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280369))&65535u));return;} }
case UINT32_C(0x280366): { /* jmp 0x2803ee */ tick(s,UINT32_C(0x280366),3); s->ip=(sb(s,CS)+((UINT32_C(0x2803ee))&65535u));return; }
case UINT32_C(0x280369): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x280369),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x28036d): { /* je 0x2803ee */ tick(s,UINT32_C(0x28036d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2803ee))&65535u));return;} }
case UINT32_C(0x28036f): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x28036f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x280373): { /* je 0x2803ee */ tick(s,UINT32_C(0x280373),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2803ee))&65535u));return;} }
case UINT32_C(0x280375): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x280375),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x280379): { /* je 0x2803ee */ tick(s,UINT32_C(0x280379),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2803ee))&65535u));return;} }
case UINT32_C(0x28037b): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x28037b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x28037f): { /* je 0x2803ee */ tick(s,UINT32_C(0x28037f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2803ee))&65535u));return;} }
case UINT32_C(0x280381): { /* cmp byte ptr es:[bx], 0x27 */ tick(s,UINT32_C(0x280381),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x280385): { /* jne 0x28039a */ tick(s,UINT32_C(0x280385),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28039a))&65535u));return;} }
case UINT32_C(0x280387): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x280387),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28038a): { /* mov byte ptr [bp - 8], al */ tick(s,UINT32_C(0x28038a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28038d): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x28038d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x280391): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x280391),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x280396): { /* jmp 0x280357 */ if(rd(s,UINT32_C(0x280396),16)==0x9090){record_tick(s,UINT32_C(0x280396));record_tick(s,UINT32_C(0x280397));s->ip=UINT32_C(0x280398);return;}tick(s,UINT32_C(0x280396),2); s->ip=(sb(s,CS)+((UINT32_C(0x280357))&65535u));return; }
case UINT32_C(0x280398): { /* nop  */ tick(s,UINT32_C(0x280398),1);  }
case UINT32_C(0x280399): { /* nop  */ tick(s,UINT32_C(0x280399),1);  }
case UINT32_C(0x28039a): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x28039a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x28039e): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x28039e),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x2803a3): { /* cmp byte ptr es:[bx], 0x25 */ tick(s,UINT32_C(0x2803a3),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x25),v=alu(s,2,a,b,8); }
case UINT32_C(0x2803a7): { /* jne 0x2803ba */ tick(s,UINT32_C(0x2803a7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2803ba))&65535u));return;} }
case UINT32_C(0x2803a9): { /* push cs */ tick(s,UINT32_C(0x2803a9),1); push(s,s->seg[1],16); }
case UINT32_C(0x2803aa): { /* call 0x28012a */ tick(s,UINT32_C(0x2803aa),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28012a))&65535u));push(s,UINT32_C(0x3ad),16);s->ip=target;return; }
case UINT32_C(0x2803ad): { /* or dx, ax */ tick(s,UINT32_C(0x2803ad),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2803af): { /* jne 0x2803b8 */ tick(s,UINT32_C(0x2803af),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2803b8))&65535u));return;} }
case UINT32_C(0x2803b1): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x2803b1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2803b4): { /* pop ds */ tick(s,UINT32_C(0x2803b4),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2803b5): { /* pop si */ tick(s,UINT32_C(0x2803b5),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2803b6): { /* leave  */ tick(s,UINT32_C(0x2803b6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2803b7): { /* retf  */ tick(s,UINT32_C(0x2803b7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2803b8): { /* jmp 0x2803ea */ if(rd(s,UINT32_C(0x2803b8),16)==0x9090){record_tick(s,UINT32_C(0x2803b8));record_tick(s,UINT32_C(0x2803b9));s->ip=UINT32_C(0x2803ba);return;}tick(s,UINT32_C(0x2803b8),2); s->ip=(sb(s,CS)+((UINT32_C(0x2803ea))&65535u));return; }
case UINT32_C(0x2803ba): { /* inc si */ tick(s,UINT32_C(0x2803ba),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2803bb): { /* cmp si, 0x7f */ tick(s,UINT32_C(0x2803bb),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x2803be): { /* jl 0x2803cc */ tick(s,UINT32_C(0x2803be),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2803cc))&65535u));return;} }
case UINT32_C(0x2803c0): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x2803c0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x2803c4): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2803c4),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2803c9): { /* jmp 0x2803ea */ if(rd(s,UINT32_C(0x2803c9),16)==0x9090){record_tick(s,UINT32_C(0x2803c9));record_tick(s,UINT32_C(0x2803ca));s->ip=UINT32_C(0x2803cb);return;}tick(s,UINT32_C(0x2803c9),2); s->ip=(sb(s,CS)+((UINT32_C(0x2803ea))&65535u));return; }
case UINT32_C(0x2803cb): { /* nop  */ tick(s,UINT32_C(0x2803cb),1);  }
case UINT32_C(0x2803cc): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x2803cc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x2803d0): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x2803d0),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x2803d5): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2803d5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2803d8): { /* les bx, ptr [bp - 6] */ tick(s,UINT32_C(0x2803d8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2803db): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x2803db),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2803de): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x2803de),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x2803e2): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2803e2),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2803e7): { /* inc word ptr [bp - 6] */ tick(s,UINT32_C(0x2803e7),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2803ea): { /* jmp 0x280357 */ tick(s,UINT32_C(0x2803ea),3); s->ip=(sb(s,CS)+((UINT32_C(0x280357))&65535u));return; }
case UINT32_C(0x2803ed): { /* nop  */ tick(s,UINT32_C(0x2803ed),1);  }
case UINT32_C(0x2803ee): { /* les bx, ptr [bp - 6] */ tick(s,UINT32_C(0x2803ee),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2803f1): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2803f1),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2803f5): { /* sub bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x2803f5),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2803f8): { /* mov word ptr [bp - 2], bx */ tick(s,UINT32_C(0x2803f8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2803fb): { /* or bx, bx */ tick(s,UINT32_C(0x2803fb),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2803fd): { /* jne 0x28040c */ tick(s,UINT32_C(0x2803fd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28040c))&65535u));return;} }
case UINT32_C(0x2803ff): { /* cmp byte ptr [bp - 8], 0x27 */ tick(s,UINT32_C(0x2803ff),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x280403): { /* jne 0x28040c */ tick(s,UINT32_C(0x280403),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28040c))&65535u));return;} }
case UINT32_C(0x280405): { /* mov ax, 1 */ tick(s,UINT32_C(0x280405),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280408): { /* pop ds */ tick(s,UINT32_C(0x280408),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x280409): { /* pop si */ tick(s,UINT32_C(0x280409),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28040a): { /* leave  */ tick(s,UINT32_C(0x28040a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28040b): { /* retf  */ tick(s,UINT32_C(0x28040b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x28040c): { /* mov ax, bx */ tick(s,UINT32_C(0x28040c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28040e): { /* pop ds */ tick(s,UINT32_C(0x28040e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x28040f): { /* pop si */ tick(s,UINT32_C(0x28040f),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280410): { /* leave  */ tick(s,UINT32_C(0x280410),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280411): { /* retf  */ tick(s,UINT32_C(0x280411),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x280412): { /* pop ds */ tick(s,UINT32_C(0x280412),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x280413): { /* pop si */ tick(s,UINT32_C(0x280413),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280414): { /* leave  */ tick(s,UINT32_C(0x280414),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280415): { /* retf  */ tick(s,UINT32_C(0x280415),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x280416): { /* enter 0xa, 0 */ tick(s,UINT32_C(0x280416),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-10); }
case UINT32_C(0x28041a): { /* push ds */ tick(s,UINT32_C(0x28041a),1); push(s,s->seg[3],16); }
case UINT32_C(0x28041b): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x28041b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28041e): { /* mov ds, ax */ tick(s,UINT32_C(0x28041e),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x280420): { /* mov word ptr [bp - 6], 0xa */ tick(s,UINT32_C(0x280420),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),16); }
case UINT32_C(0x280425): { /* mov byte ptr [bp - 4], 0 */ tick(s,UINT32_C(0x280425),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x280429): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x280429),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x28042c): { /* cmp byte ptr es:[bx], 0x24 */ tick(s,UINT32_C(0x28042c),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x24),v=alu(s,2,a,b,8); }
case UINT32_C(0x280430): { /* jne 0x28043c */ tick(s,UINT32_C(0x280430),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28043c))&65535u));return;} }
case UINT32_C(0x280432): { /* mov word ptr [bp - 6], 0x10 */ tick(s,UINT32_C(0x280432),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x10),16); }
case UINT32_C(0x280437): { /* inc word ptr [bp + 0xa] */ tick(s,UINT32_C(0x280437),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x28043a): { /* jmp 0x280449 */ if(rd(s,UINT32_C(0x28043a),16)==0x9090){record_tick(s,UINT32_C(0x28043a));record_tick(s,UINT32_C(0x28043b));s->ip=UINT32_C(0x28043c);return;}tick(s,UINT32_C(0x28043a),2); s->ip=(sb(s,CS)+((UINT32_C(0x280449))&65535u));return; }
case UINT32_C(0x28043c): { /* cmp byte ptr es:[bx], 0x2d */ tick(s,UINT32_C(0x28043c),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x280440): { /* jne 0x280449 */ tick(s,UINT32_C(0x280440),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280449))&65535u));return;} }
case UINT32_C(0x280442): { /* mov byte ptr [bp - 4], 1 */ tick(s,UINT32_C(0x280442),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x280446): { /* inc word ptr [bp + 0xa] */ tick(s,UINT32_C(0x280446),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x280449): { /* sub ax, ax */ tick(s,UINT32_C(0x280449),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28044b): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x28044b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28044e): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x28044e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280451): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x280451),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280454): { /* inc word ptr [bp + 0xa] */ tick(s,UINT32_C(0x280454),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x280457): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x280457),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28045a): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x28045a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28045d): { /* or al, al */ tick(s,UINT32_C(0x28045d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28045f): { /* je 0x280496 */ tick(s,UINT32_C(0x28045f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280496))&65535u));return;} }
case UINT32_C(0x280461): { /* sub al, 0x30 */ tick(s,UINT32_C(0x280461),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x280463);return;
case UINT32_C(0x280462): { /* xor byte ptr [bx + si - 0x1ba], cl */ tick(s,UINT32_C(0x280462),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xfffffe46) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xfffffe46) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x280466);return;
case UINT32_C(0x280463): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x280463),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x280466): { /* cmp al, 9 */ tick(s,UINT32_C(0x280466),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x280468): { /* jle 0x28046f */ tick(s,UINT32_C(0x280468),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x28046f))&65535u));return;} }
case UINT32_C(0x28046a): { /* sub al, 9 */ tick(s,UINT32_C(0x28046a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28046c): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x28046c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28046f): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x28046f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x280472): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x280472),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x280475): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x280475),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280478): { /* cdq  */ tick(s,UINT32_C(0x280478),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280479): { /* push dx */ tick(s,UINT32_C(0x280479),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28047a): { /* push ax */ tick(s,UINT32_C(0x28047a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28047b): { /* lcall 0x290, 0x2256 */ tick(s,UINT32_C(0x28047b),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x2256);push(s,s->seg[CS],16);push(s,UINT32_C(0x480),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x280480): { /* mov cx, ax */ tick(s,UINT32_C(0x280480),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280482): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x280482),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x280485): { /* cwde  */ tick(s,UINT32_C(0x280485),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280486): { /* mov bx, dx */ tick(s,UINT32_C(0x280486),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280488): { /* cdq  */ tick(s,UINT32_C(0x280488),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280489): { /* add ax, cx */ tick(s,UINT32_C(0x280489),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28048b): { /* adc dx, bx */ tick(s,UINT32_C(0x28048b),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28048d): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x28048d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280490): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x280490),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280493): { /* jmp 0x280451 */ if(rd(s,UINT32_C(0x280493),16)==0x9090){record_tick(s,UINT32_C(0x280493));record_tick(s,UINT32_C(0x280494));s->ip=UINT32_C(0x280495);return;}tick(s,UINT32_C(0x280493),2); s->ip=(sb(s,CS)+((UINT32_C(0x280451))&65535u));return; }
case UINT32_C(0x280495): { /* nop  */ tick(s,UINT32_C(0x280495),1);  }
case UINT32_C(0x280496): { /* cmp byte ptr [bp - 4], 1 */ tick(s,UINT32_C(0x280496),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x28049a): { /* jne 0x2804ac */ tick(s,UINT32_C(0x28049a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2804ac))&65535u));return;} }
case UINT32_C(0x28049c): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x28049c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28049f): { /* mov dx, word ptr [bp - 8] */ tick(s,UINT32_C(0x28049f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2804a2): { /* neg ax */ tick(s,UINT32_C(0x2804a2),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2804a4): { /* adc dx, 0 */ tick(s,UINT32_C(0x2804a4),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2804a7): { /* neg dx */ tick(s,UINT32_C(0x2804a7),2); uint32_t v=alu(s,2,0,((s->r[2] >> 0) & UINT32_C(0xffff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2804a9): { /* jmp 0x2804b2 */ if(rd(s,UINT32_C(0x2804a9),16)==0x9090){record_tick(s,UINT32_C(0x2804a9));record_tick(s,UINT32_C(0x2804aa));s->ip=UINT32_C(0x2804ab);return;}tick(s,UINT32_C(0x2804a9),2); s->ip=(sb(s,CS)+((UINT32_C(0x2804b2))&65535u));return; }
case UINT32_C(0x2804ab): { /* nop  */ tick(s,UINT32_C(0x2804ab),1);  }
case UINT32_C(0x2804ac): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x2804ac),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2804af): { /* mov dx, word ptr [bp - 8] */ tick(s,UINT32_C(0x2804af),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2804b2): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2804b2),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2804b5): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x2804b5),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2804b8): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x2804b8),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2804bc): { /* pop ds */ tick(s,UINT32_C(0x2804bc),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2804bd): { /* leave  */ tick(s,UINT32_C(0x2804bd),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2804be): { /* retf  */ tick(s,UINT32_C(0x2804be),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2804bf): { /* nop  */ tick(s,UINT32_C(0x2804bf),1);  }
case UINT32_C(0x2804c0): { /* enter 0xe, 0 */ tick(s,UINT32_C(0x2804c0),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-14); }
case UINT32_C(0x2804c4): { /* push si */ tick(s,UINT32_C(0x2804c4),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2804c5): { /* push ds */ tick(s,UINT32_C(0x2804c5),1); push(s,s->seg[3],16); }
case UINT32_C(0x2804c6): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2804c6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2804c9): { /* mov ds, ax */ tick(s,UINT32_C(0x2804c9),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2804cb): { /* mov si, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2804cb),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2804ce): { /* push 0x1ed */ tick(s,UINT32_C(0x2804ce),3); push(s,UINT32_C(0x1ed),16); }
case UINT32_C(0x2804d1): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x2804d1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2804d4): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x2804d4),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2804d7): { /* lcall 0x228, 0x1610 */ tick(s,UINT32_C(0x2804d7),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1610);push(s,s->seg[CS],16);push(s,UINT32_C(0x4dc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2804dc): { /* add sp, 6 */ tick(s,UINT32_C(0x2804dc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2804df): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x2804df),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2804e2): { /* add ax, 0x13 */ tick(s,UINT32_C(0x2804e2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x13),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2804e5): { /* push ax */ tick(s,UINT32_C(0x2804e5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2804e6): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x2804e6),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x4eb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2804eb): { /* add sp, 2 */ tick(s,UINT32_C(0x2804eb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2804ee): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2804ee),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2804f1): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x2804f1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2804f4): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x2804f4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2804f7): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x2804f7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2804fa): { /* mov es, dx */ tick(s,UINT32_C(0x2804fa),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2804fc): { /* mov bx, ax */ tick(s,UINT32_C(0x2804fc),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2804fe): { /* sub ax, ax */ tick(s,UINT32_C(0x2804fe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280500): { /* mov word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x280500),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280504): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x280504),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280507): { /* mov bx, si */ tick(s,UINT32_C(0x280507),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280509): { /* shl bx, 2 */ tick(s,UINT32_C(0x280509),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28050c): { /* mov ax, word ptr [bx + 0x262] */ tick(s,UINT32_C(0x28050c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x262) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280510): { /* or ax, word ptr [bx + 0x260] */ tick(s,UINT32_C(0x280510),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x260) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280514): { /* jne 0x280526 */ tick(s,UINT32_C(0x280514),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280526))&65535u));return;} }
case UINT32_C(0x280516): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x280516),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280519): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x280519),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28051c): { /* mov word ptr [bx + 0x260], ax */ tick(s,UINT32_C(0x28051c),4); wr(s,(sb(s,3)+((UINT32_C(0x260) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280520): { /* mov word ptr [bx + 0x262], dx */ tick(s,UINT32_C(0x280520),4); wr(s,(sb(s,3)+((UINT32_C(0x262) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280524): { /* jmp 0x280542 */ if(rd(s,UINT32_C(0x280524),16)==0x9090){record_tick(s,UINT32_C(0x280524));record_tick(s,UINT32_C(0x280525));s->ip=UINT32_C(0x280526);return;}tick(s,UINT32_C(0x280524),2); s->ip=(sb(s,CS)+((UINT32_C(0x280542))&65535u));return; }
case UINT32_C(0x280526): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x280526),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280529): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x280529),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28052c): { /* mov bx, si */ tick(s,UINT32_C(0x28052c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28052e): { /* shl bx, 2 */ tick(s,UINT32_C(0x28052e),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280531): { /* les bx, ptr [bx + 0x270] */ tick(s,UINT32_C(0x280531),4); uint32_t a=(sb(s,3)+((UINT32_C(0x270) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280535): { /* mov word ptr [bp - 8], bx */ tick(s,UINT32_C(0x280535),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280538): { /* mov word ptr [bp - 6], es */ tick(s,UINT32_C(0x280538),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x28053b): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x28053b),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28053e): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x28053e),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280542): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x280542),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x280545): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x280545),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x280548): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x280548),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28054b): { /* mov dx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x28054b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28054e): { /* add ax, 0x12 */ tick(s,UINT32_C(0x28054e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x12),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280551): { /* push dx */ tick(s,UINT32_C(0x280551),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280552): { /* push ax */ tick(s,UINT32_C(0x280552),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280553): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x280553),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x558),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x280558): { /* add sp, 8 */ tick(s,UINT32_C(0x280558),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28055b): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x28055b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28055e): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x28055e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280561): { /* mov bx, si */ tick(s,UINT32_C(0x280561),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280563): { /* shl bx, 2 */ tick(s,UINT32_C(0x280563),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280566): { /* mov word ptr [bx + 0x270], ax */ tick(s,UINT32_C(0x280566),4); wr(s,(sb(s,3)+((UINT32_C(0x270) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28056a): { /* mov word ptr [bx + 0x272], dx */ tick(s,UINT32_C(0x28056a),4); wr(s,(sb(s,3)+((UINT32_C(0x272) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28056e): { /* mov es, word ptr [0x6c7c] */ tick(s,UINT32_C(0x28056e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c7c))&65535u)),16)); }
case UINT32_C(0x280572): { /* mov bx, si */ tick(s,UINT32_C(0x280572),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280574): { /* shl bx, 1 */ tick(s,UINT32_C(0x280574),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280576): { /* inc word ptr es:[bx + 0x10] */ tick(s,UINT32_C(0x280576),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x28057b): { /* cmp byte ptr [bp + 0xc], 0 */ tick(s,UINT32_C(0x28057b),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x28057f): { /* je 0x280585 */ tick(s,UINT32_C(0x28057f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280585))&65535u));return;} }
case UINT32_C(0x280581): { /* inc word ptr [0x25e] */ tick(s,UINT32_C(0x280581),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x25e))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x25e))&65535u)),v,16); }
case UINT32_C(0x280585): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x280585),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280588): { /* mov dx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x280588),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28058b): { /* pop ds */ tick(s,UINT32_C(0x28058b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x28058c): { /* pop si */ tick(s,UINT32_C(0x28058c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28058d): { /* leave  */ tick(s,UINT32_C(0x28058d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28058e): { /* retf  */ tick(s,UINT32_C(0x28058e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x28058f): { /* pop ds */ tick(s,UINT32_C(0x28058f),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x280590): { /* pop si */ tick(s,UINT32_C(0x280590),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280591): { /* leave  */ tick(s,UINT32_C(0x280591),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280592): { /* retf  */ tick(s,UINT32_C(0x280592),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x280593): { /* nop  */ tick(s,UINT32_C(0x280593),1);  }
case UINT32_C(0x280594): { /* push bp */ tick(s,UINT32_C(0x280594),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280595): { /* mov bp, sp */ tick(s,UINT32_C(0x280595),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280597): { /* push ds */ tick(s,UINT32_C(0x280597),1); push(s,s->seg[3],16); }
case UINT32_C(0x280598): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x280598),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28059b): { /* mov ds, ax */ tick(s,UINT32_C(0x28059b),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x28059d): { /* mov ax, word ptr [0x282] */ tick(s,UINT32_C(0x28059d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x282))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2805a0): { /* or ax, word ptr [0x280] */ tick(s,UINT32_C(0x2805a0),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x280))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2805a4): { /* jne 0x2805be */ tick(s,UINT32_C(0x2805a4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2805be))&65535u));return;} }
case UINT32_C(0x2805a6): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x2805a6),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2805a9): { /* shl bx, 2 */ tick(s,UINT32_C(0x2805a9),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2805ac): { /* mov ax, word ptr [bx + 0x260] */ tick(s,UINT32_C(0x2805ac),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x260) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2805b0): { /* mov dx, word ptr [bx + 0x262] */ tick(s,UINT32_C(0x2805b0),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x262) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2805b4): { /* mov word ptr [0x280], ax */ tick(s,UINT32_C(0x2805b4),3); wr(s,(sb(s,3)+((UINT32_C(0x280))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2805b7): { /* mov word ptr [0x282], dx */ tick(s,UINT32_C(0x2805b7),4); wr(s,(sb(s,3)+((UINT32_C(0x282))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2805bb): { /* jmp 0x2805e0 */ if(rd(s,UINT32_C(0x2805bb),16)==0x9090){record_tick(s,UINT32_C(0x2805bb));record_tick(s,UINT32_C(0x2805bc));s->ip=UINT32_C(0x2805bd);return;}tick(s,UINT32_C(0x2805bb),2); s->ip=(sb(s,CS)+((UINT32_C(0x2805e0))&65535u));return; }
case UINT32_C(0x2805bd): { /* nop  */ tick(s,UINT32_C(0x2805bd),1);  }
case UINT32_C(0x2805be): { /* les bx, ptr [0x284] */ tick(s,UINT32_C(0x2805be),4); uint32_t a=(sb(s,3)+((UINT32_C(0x284))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2805c2): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x2805c2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2805c5): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x2805c5),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2805c9): { /* mov word ptr [0x280], ax */ tick(s,UINT32_C(0x2805c9),3); wr(s,(sb(s,3)+((UINT32_C(0x280))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2805cc): { /* mov word ptr [0x282], dx */ tick(s,UINT32_C(0x2805cc),4); wr(s,(sb(s,3)+((UINT32_C(0x282))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2805d0): { /* or dx, ax */ tick(s,UINT32_C(0x2805d0),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2805d2): { /* jne 0x2805e0 */ tick(s,UINT32_C(0x2805d2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2805e0))&65535u));return;} }
case UINT32_C(0x2805d4): { /* sub ax, ax */ tick(s,UINT32_C(0x2805d4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2805d6): { /* mov word ptr [0x282], ax */ tick(s,UINT32_C(0x2805d6),3); wr(s,(sb(s,3)+((UINT32_C(0x282))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2805d9): { /* mov word ptr [0x280], ax */ tick(s,UINT32_C(0x2805d9),3); wr(s,(sb(s,3)+((UINT32_C(0x280))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2805dc): { /* cdq  */ tick(s,UINT32_C(0x2805dc),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2805dd): { /* pop ds */ tick(s,UINT32_C(0x2805dd),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2805de): { /* leave  */ tick(s,UINT32_C(0x2805de),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2805df): { /* retf  */ tick(s,UINT32_C(0x2805df),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2805e0): { /* mov ax, word ptr [0x282] */ tick(s,UINT32_C(0x2805e0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x282))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2805e3): { /* or ax, word ptr [0x280] */ tick(s,UINT32_C(0x2805e3),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x280))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2805e7): { /* jne 0x2805f4 */ tick(s,UINT32_C(0x2805e7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2805f4))&65535u));return;} }
case UINT32_C(0x2805e9): { /* sub ax, ax */ tick(s,UINT32_C(0x2805e9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2805eb): { /* mov word ptr [0x286], ax */ tick(s,UINT32_C(0x2805eb),3); wr(s,(sb(s,3)+((UINT32_C(0x286))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2805ee): { /* mov word ptr [0x284], ax */ tick(s,UINT32_C(0x2805ee),3); wr(s,(sb(s,3)+((UINT32_C(0x284))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2805f1): { /* jmp 0x280602 */ if(rd(s,UINT32_C(0x2805f1),16)==0x9090){record_tick(s,UINT32_C(0x2805f1));record_tick(s,UINT32_C(0x2805f2));s->ip=UINT32_C(0x2805f3);return;}tick(s,UINT32_C(0x2805f1),2); s->ip=(sb(s,CS)+((UINT32_C(0x280602))&65535u));return; }
case UINT32_C(0x2805f3): { /* nop  */ tick(s,UINT32_C(0x2805f3),1);  }
case UINT32_C(0x2805f4): { /* mov ax, word ptr [0x280] */ tick(s,UINT32_C(0x2805f4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x280))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2805f7): { /* mov dx, word ptr [0x282] */ tick(s,UINT32_C(0x2805f7),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x282))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2805fb): { /* mov word ptr [0x284], ax */ tick(s,UINT32_C(0x2805fb),3); wr(s,(sb(s,3)+((UINT32_C(0x284))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2805fe): { /* mov word ptr [0x286], dx */ tick(s,UINT32_C(0x2805fe),4); wr(s,(sb(s,3)+((UINT32_C(0x286))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280602): { /* mov ax, word ptr [0x284] */ tick(s,UINT32_C(0x280602),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x284))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280605): { /* mov dx, word ptr [0x286] */ tick(s,UINT32_C(0x280605),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x286))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280609): { /* pop ds */ tick(s,UINT32_C(0x280609),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x28060a): { /* leave  */ tick(s,UINT32_C(0x28060a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28060b): { /* retf  */ tick(s,UINT32_C(0x28060b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x28060c): { /* pop ds */ tick(s,UINT32_C(0x28060c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x28060d): { /* leave  */ tick(s,UINT32_C(0x28060d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28060e): { /* retf  */ tick(s,UINT32_C(0x28060e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x28060f): { /* nop  */ tick(s,UINT32_C(0x28060f),1);  }
case UINT32_C(0x280610): { /* push ds */ tick(s,UINT32_C(0x280610),1); push(s,s->seg[3],16); }
case UINT32_C(0x280611): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x280611),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280614): { /* mov ds, ax */ tick(s,UINT32_C(0x280614),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x280616): { /* pop ds */ tick(s,UINT32_C(0x280616),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x280617): { /* retf  */ tick(s,UINT32_C(0x280617),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x280618): { /* enter 0xc2, 0 */ tick(s,UINT32_C(0x280618),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-194); }
case UINT32_C(0x28061c): { /* push di */ tick(s,UINT32_C(0x28061c),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28061d): { /* push si */ tick(s,UINT32_C(0x28061d),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28061e): { /* push ds */ tick(s,UINT32_C(0x28061e),1); push(s,s->seg[3],16); }
case UINT32_C(0x28061f): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x28061f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280622): { /* mov ds, ax */ tick(s,UINT32_C(0x280622),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x280624): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280624),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280628): { /* push ss */ tick(s,UINT32_C(0x280628),1); push(s,s->seg[2],16); }
case UINT32_C(0x280629): { /* push ax */ tick(s,UINT32_C(0x280629),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28062a): { /* push cs */ tick(s,UINT32_C(0x28062a),1); push(s,s->seg[1],16); }
case UINT32_C(0x28062b): { /* call 0x28024a */ tick(s,UINT32_C(0x28062b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x62e),16);s->ip=target;return; }
case UINT32_C(0x28062e): { /* add sp, 4 */ tick(s,UINT32_C(0x28062e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280631): { /* or ax, ax */ tick(s,UINT32_C(0x280631),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280633): { /* jle 0x28064a */ tick(s,UINT32_C(0x280633),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x28064a))&65535u));return;} }
case UINT32_C(0x280635): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280635),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280639): { /* push ss */ tick(s,UINT32_C(0x280639),1); push(s,s->seg[2],16); }
case UINT32_C(0x28063a): { /* push ax */ tick(s,UINT32_C(0x28063a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28063b): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x28063b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28063f): { /* push ss */ tick(s,UINT32_C(0x28063f),1); push(s,s->seg[2],16); }
case UINT32_C(0x280640): { /* push ax */ tick(s,UINT32_C(0x280640),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280641): { /* push cs */ tick(s,UINT32_C(0x280641),1); push(s,s->seg[1],16); }
case UINT32_C(0x280642): { /* call 0x280416 */ tick(s,UINT32_C(0x280642),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0x645),16);s->ip=target;return; }
case UINT32_C(0x280645): { /* add sp, 8 */ tick(s,UINT32_C(0x280645),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280648): { /* jmp 0x280650 */ if(rd(s,UINT32_C(0x280648),16)==0x9090){record_tick(s,UINT32_C(0x280648));record_tick(s,UINT32_C(0x280649));s->ip=UINT32_C(0x28064a);return;}tick(s,UINT32_C(0x280648),2); s->ip=(sb(s,CS)+((UINT32_C(0x280650))&65535u));return; }
case UINT32_C(0x28064a): { /* sub ax, ax */ tick(s,UINT32_C(0x28064a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28064c): { /* jmp 0x281640 */ tick(s,UINT32_C(0x28064c),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x28064f): { /* nop  */ tick(s,UINT32_C(0x28064f),1);  }
case UINT32_C(0x280650): { /* mov ax, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x280650),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280654): { /* mov word ptr [bp - 0xb0], ax */ tick(s,UINT32_C(0x280654),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff50) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280658): { /* push 1 */ tick(s,UINT32_C(0x280658),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x28065a): { /* push cs */ tick(s,UINT32_C(0x28065a),1); push(s,s->seg[1],16); }
case UINT32_C(0x28065b): { /* call 0x2800c6 */ tick(s,UINT32_C(0x28065b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x65e),16);s->ip=target;return; }
case UINT32_C(0x28065e): { /* add sp, 2 */ tick(s,UINT32_C(0x28065e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280661): { /* or al, al */ tick(s,UINT32_C(0x280661),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x280663): { /* je 0x28066a */ tick(s,UINT32_C(0x280663),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28066a))&65535u));return;} }
case UINT32_C(0x280665): { /* sub ax, ax */ tick(s,UINT32_C(0x280665),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280667): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280667),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x28066a): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x28066a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28066e): { /* push ss */ tick(s,UINT32_C(0x28066e),1); push(s,s->seg[2],16); }
case UINT32_C(0x28066f): { /* push ax */ tick(s,UINT32_C(0x28066f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280670): { /* push cs */ tick(s,UINT32_C(0x280670),1); push(s,s->seg[1],16); }
case UINT32_C(0x280671): { /* call 0x28024a */ tick(s,UINT32_C(0x280671),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x674),16);s->ip=target;return; }
case UINT32_C(0x280674): { /* add sp, 4 */ tick(s,UINT32_C(0x280674),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280677): { /* dec ax */ tick(s,UINT32_C(0x280677),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280678): { /* jne 0x280686 */ tick(s,UINT32_C(0x280678),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280686))&65535u));return;} }
case UINT32_C(0x28067a): { /* mov al, byte ptr [bp - 0x98] */ tick(s,UINT32_C(0x28067a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28067e): { /* cwde  */ tick(s,UINT32_C(0x28067e),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28067f): { /* mov word ptr [bp - 0xb2], ax */ tick(s,UINT32_C(0x28067f),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff4e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280683): { /* jmp 0x28068c */ if(rd(s,UINT32_C(0x280683),16)==0x9090){record_tick(s,UINT32_C(0x280683));record_tick(s,UINT32_C(0x280684));s->ip=UINT32_C(0x280685);return;}tick(s,UINT32_C(0x280683),2); s->ip=(sb(s,CS)+((UINT32_C(0x28068c))&65535u));return; }
case UINT32_C(0x280685): { /* nop  */ tick(s,UINT32_C(0x280685),1);  }
case UINT32_C(0x280686): { /* sub ax, ax */ tick(s,UINT32_C(0x280686),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280688): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280688),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x28068b): { /* nop  */ tick(s,UINT32_C(0x28068b),1);  }
case UINT32_C(0x28068c): { /* push 1 */ tick(s,UINT32_C(0x28068c),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x28068e): { /* push cs */ tick(s,UINT32_C(0x28068e),1); push(s,s->seg[1],16); }
case UINT32_C(0x28068f): { /* call 0x2800c6 */ tick(s,UINT32_C(0x28068f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x692),16);s->ip=target;return; }
case UINT32_C(0x280692): { /* add sp, 2 */ tick(s,UINT32_C(0x280692),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280695): { /* or al, al */ tick(s,UINT32_C(0x280695),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x280697): { /* je 0x28069e */ tick(s,UINT32_C(0x280697),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28069e))&65535u));return;} }
case UINT32_C(0x280699): { /* sub ax, ax */ tick(s,UINT32_C(0x280699),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28069b): { /* jmp 0x281640 */ tick(s,UINT32_C(0x28069b),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x28069e): { /* mov word ptr [bp - 4], 0x357e */ tick(s,UINT32_C(0x28069e),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x357e),16); }
case UINT32_C(0x2806a3): { /* mov word ptr [bp - 2], 0x338 */ tick(s,UINT32_C(0x2806a3),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x338),16); }
case UINT32_C(0x2806a8): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x2806a8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2806ac): { /* push ss */ tick(s,UINT32_C(0x2806ac),1); push(s,s->seg[2],16); }
case UINT32_C(0x2806ad): { /* push ax */ tick(s,UINT32_C(0x2806ad),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2806ae): { /* push cs */ tick(s,UINT32_C(0x2806ae),1); push(s,s->seg[1],16); }
case UINT32_C(0x2806af): { /* call 0x28024a */ tick(s,UINT32_C(0x2806af),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x6b2),16);s->ip=target;return; }
case UINT32_C(0x2806b2): { /* add sp, 4 */ tick(s,UINT32_C(0x2806b2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2806b5): { /* or ax, ax */ tick(s,UINT32_C(0x2806b5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2806b7): { /* jle 0x2806de */ tick(s,UINT32_C(0x2806b7),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2806de))&65535u));return;} }
case UINT32_C(0x2806b9): { /* sub si, si */ tick(s,UINT32_C(0x2806b9),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2806bb): { /* jmp 0x2806bf */ if(rd(s,UINT32_C(0x2806bb),16)==0x9090){record_tick(s,UINT32_C(0x2806bb));record_tick(s,UINT32_C(0x2806bc));s->ip=UINT32_C(0x2806bd);return;}tick(s,UINT32_C(0x2806bb),2); s->ip=(sb(s,CS)+((UINT32_C(0x2806bf))&65535u));return; }
case UINT32_C(0x2806bd): { /* nop  */ tick(s,UINT32_C(0x2806bd),1);  }
case UINT32_C(0x2806be): { /* inc si */ tick(s,UINT32_C(0x2806be),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2806bf): { /* cmp byte ptr [bp + si - 0x98], 0x27 */ tick(s,UINT32_C(0x2806bf),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x2806c4): { /* je 0x2806dc */ tick(s,UINT32_C(0x2806c4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2806dc))&65535u));return;} }
case UINT32_C(0x2806c6): { /* cmp byte ptr [bp + si - 0x98], 0 */ tick(s,UINT32_C(0x2806c6),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2806cb): { /* je 0x2806dc */ tick(s,UINT32_C(0x2806cb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2806dc))&65535u));return;} }
case UINT32_C(0x2806cd): { /* mov al, byte ptr [bp + si - 0x98] */ tick(s,UINT32_C(0x2806cd),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2806d1): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x2806d1),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2806d4): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x2806d4),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2806d7): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x2806d7),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2806da): { /* jmp 0x2806be */ if(rd(s,UINT32_C(0x2806da),16)==0x9090){record_tick(s,UINT32_C(0x2806da));record_tick(s,UINT32_C(0x2806db));s->ip=UINT32_C(0x2806dc);return;}tick(s,UINT32_C(0x2806da),2); s->ip=(sb(s,CS)+((UINT32_C(0x2806be))&65535u));return; }
case UINT32_C(0x2806dc): { /* jmp 0x2806e4 */ if(rd(s,UINT32_C(0x2806dc),16)==0x9090){record_tick(s,UINT32_C(0x2806dc));record_tick(s,UINT32_C(0x2806dd));s->ip=UINT32_C(0x2806de);return;}tick(s,UINT32_C(0x2806dc),2); s->ip=(sb(s,CS)+((UINT32_C(0x2806e4))&65535u));return; }
case UINT32_C(0x2806de): { /* sub ax, ax */ tick(s,UINT32_C(0x2806de),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2806e0): { /* jmp 0x281640 */ tick(s,UINT32_C(0x2806e0),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x2806e3): { /* nop  */ tick(s,UINT32_C(0x2806e3),1);  }
case UINT32_C(0x2806e4): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x2806e4),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2806e7): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2806e7),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2806eb): { /* push 0 */ tick(s,UINT32_C(0x2806eb),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2806ed): { /* push 2 */ tick(s,UINT32_C(0x2806ed),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x2806ef): { /* push 0x338 */ tick(s,UINT32_C(0x2806ef),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2806f2): { /* push 0x357e */ tick(s,UINT32_C(0x2806f2),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x2806f5): { /* push cs */ tick(s,UINT32_C(0x2806f5),1); push(s,s->seg[1],16); }
case UINT32_C(0x2806f6): { /* call 0x2804c0 */ tick(s,UINT32_C(0x2806f6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2804c0))&65535u));push(s,UINT32_C(0x6f9),16);s->ip=target;return; }
case UINT32_C(0x2806f9): { /* add sp, 8 */ tick(s,UINT32_C(0x2806f9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2806fc): { /* mov word ptr [bp - 0xc2], ax */ tick(s,UINT32_C(0x2806fc),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff3e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280700): { /* mov word ptr [bp - 0xc0], dx */ tick(s,UINT32_C(0x280700),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff40) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280704): { /* sub ax, ax */ tick(s,UINT32_C(0x280704),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280706): { /* mov word ptr [bp - 0xaa], ax */ tick(s,UINT32_C(0x280706),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff56) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28070a): { /* mov word ptr [bp - 0xac], ax */ tick(s,UINT32_C(0x28070a),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff54) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28070e): { /* mov ax, word ptr [bp - 0xb2] */ tick(s,UINT32_C(0x28070e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff4e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280712): { /* jmp 0x28159a */ tick(s,UINT32_C(0x280712),3); s->ip=(sb(s,CS)+((UINT32_C(0x28159a))&65535u));return; }
case UINT32_C(0x280715): { /* nop  */ tick(s,UINT32_C(0x280715),1);  }
case UINT32_C(0x280716): { /* push 8 */ tick(s,UINT32_C(0x280716),2); push(s,UINT32_C(0x8),16); }
case UINT32_C(0x280718): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x280718),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x71d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x28071d): { /* add sp, 2 */ tick(s,UINT32_C(0x28071d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280720): { /* mov word ptr [bp - 0x18], ax */ tick(s,UINT32_C(0x280720),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280723): { /* mov word ptr [bp - 0x16], dx */ tick(s,UINT32_C(0x280723),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280726): { /* mov word ptr [bp - 0xa8], ax */ tick(s,UINT32_C(0x280726),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28072a): { /* mov word ptr [bp - 0xa6], dx */ tick(s,UINT32_C(0x28072a),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28072e): { /* push 1 */ tick(s,UINT32_C(0x28072e),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x280730): { /* push cs */ tick(s,UINT32_C(0x280730),1); push(s,s->seg[1],16); }
case UINT32_C(0x280731): { /* call 0x2800c6 */ tick(s,UINT32_C(0x280731),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x734),16);s->ip=target;return; }
case UINT32_C(0x280734): { /* add sp, 2 */ tick(s,UINT32_C(0x280734),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280737): { /* or al, al */ tick(s,UINT32_C(0x280737),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x280739): { /* je 0x280740 */ tick(s,UINT32_C(0x280739),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280740))&65535u));return;} }
case UINT32_C(0x28073b): { /* sub ax, ax */ tick(s,UINT32_C(0x28073b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28073d): { /* jmp 0x281640 */ tick(s,UINT32_C(0x28073d),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x280740): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280740),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280744): { /* push ss */ tick(s,UINT32_C(0x280744),1); push(s,s->seg[2],16); }
case UINT32_C(0x280745): { /* push ax */ tick(s,UINT32_C(0x280745),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280746): { /* push cs */ tick(s,UINT32_C(0x280746),1); push(s,s->seg[1],16); }
case UINT32_C(0x280747): { /* call 0x28024a */ tick(s,UINT32_C(0x280747),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x74a),16);s->ip=target;return; }
case UINT32_C(0x28074a): { /* add sp, 4 */ tick(s,UINT32_C(0x28074a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28074d): { /* or ax, ax */ tick(s,UINT32_C(0x28074d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28074f): { /* jle 0x280766 */ tick(s,UINT32_C(0x28074f),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x280766))&65535u));return;} }
case UINT32_C(0x280751): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280751),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280755): { /* push ss */ tick(s,UINT32_C(0x280755),1); push(s,s->seg[2],16); }
case UINT32_C(0x280756): { /* push ax */ tick(s,UINT32_C(0x280756),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280757): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x280757),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28075b): { /* push ss */ tick(s,UINT32_C(0x28075b),1); push(s,s->seg[2],16); }
case UINT32_C(0x28075c): { /* push ax */ tick(s,UINT32_C(0x28075c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28075d): { /* push cs */ tick(s,UINT32_C(0x28075d),1); push(s,s->seg[1],16); }
case UINT32_C(0x28075e): { /* call 0x280416 */ tick(s,UINT32_C(0x28075e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0x761),16);s->ip=target;return; }
case UINT32_C(0x280761): { /* add sp, 8 */ tick(s,UINT32_C(0x280761),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280764): { /* jmp 0x28076c */ if(rd(s,UINT32_C(0x280764),16)==0x9090){record_tick(s,UINT32_C(0x280764));record_tick(s,UINT32_C(0x280765));s->ip=UINT32_C(0x280766);return;}tick(s,UINT32_C(0x280764),2); s->ip=(sb(s,CS)+((UINT32_C(0x28076c))&65535u));return; }
case UINT32_C(0x280766): { /* sub ax, ax */ tick(s,UINT32_C(0x280766),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280768): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280768),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x28076b): { /* nop  */ tick(s,UINT32_C(0x28076b),1);  }
case UINT32_C(0x28076c): { /* les bx, ptr [bp - 0xa8] */ tick(s,UINT32_C(0x28076c),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280770): { /* sub ax, ax */ tick(s,UINT32_C(0x280770),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280772): { /* mov word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x280772),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280776): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x280776),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280779): { /* mov ax, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x280779),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28077d): { /* mov dx, word ptr [bp - 0xb8] */ tick(s,UINT32_C(0x28077d),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff48) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280781): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x280781),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280785): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x280785),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280789): { /* mov ax, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x280789),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28078c): { /* mov dx, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x28078c),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28078f): { /* mov word ptr [bp - 0xac], ax */ tick(s,UINT32_C(0x28078f),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff54) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280793): { /* mov word ptr [bp - 0xaa], dx */ tick(s,UINT32_C(0x280793),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff56) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280797): { /* sub ax, ax */ tick(s,UINT32_C(0x280797),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280799): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x280799),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28079c): { /* mov word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x28079c),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28079f): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x28079f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x2807a3): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2807a3),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2807a8): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2807a8),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2807ac): { /* jne 0x2807b1 */ tick(s,UINT32_C(0x2807ac),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2807b1))&65535u));return;} }
case UINT32_C(0x2807ae): { /* jmp 0x280980 */ tick(s,UINT32_C(0x2807ae),3); s->ip=(sb(s,CS)+((UINT32_C(0x280980))&65535u));return; }
case UINT32_C(0x2807b1): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x2807b1),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2807b5): { /* jne 0x2807ba */ tick(s,UINT32_C(0x2807b5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2807ba))&65535u));return;} }
case UINT32_C(0x2807b7): { /* jmp 0x280980 */ tick(s,UINT32_C(0x2807b7),3); s->ip=(sb(s,CS)+((UINT32_C(0x280980))&65535u));return; }
case UINT32_C(0x2807ba): { /* push 1 */ tick(s,UINT32_C(0x2807ba),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2807bc): { /* push cs */ tick(s,UINT32_C(0x2807bc),1); push(s,s->seg[1],16); }
case UINT32_C(0x2807bd): { /* call 0x2800c6 */ tick(s,UINT32_C(0x2807bd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x7c0),16);s->ip=target;return; }
case UINT32_C(0x2807c0): { /* add sp, 2 */ tick(s,UINT32_C(0x2807c0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2807c3): { /* or al, al */ tick(s,UINT32_C(0x2807c3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2807c5): { /* je 0x2807d8 */ tick(s,UINT32_C(0x2807c5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2807d8))&65535u));return;} }
case UINT32_C(0x2807c7): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x2807c7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2807ca): { /* or ax, word ptr [bp - 0x14] */ tick(s,UINT32_C(0x2807ca),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2807cd): { /* je 0x2807d2 */ tick(s,UINT32_C(0x2807cd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2807d2))&65535u));return;} }
case UINT32_C(0x2807cf): { /* jmp 0x2807d2 */ if(rd(s,UINT32_C(0x2807cf),16)==0x9090){record_tick(s,UINT32_C(0x2807cf));record_tick(s,UINT32_C(0x2807d0));s->ip=UINT32_C(0x2807d1);return;}tick(s,UINT32_C(0x2807cf),2); s->ip=(sb(s,CS)+((UINT32_C(0x2807d2))&65535u));return; }
case UINT32_C(0x2807d1): { /* nop  */ tick(s,UINT32_C(0x2807d1),1);  }
case UINT32_C(0x2807d2): { /* sub ax, ax */ tick(s,UINT32_C(0x2807d2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2807d4): { /* jmp 0x281640 */ tick(s,UINT32_C(0x2807d4),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x2807d7): { /* nop  */ tick(s,UINT32_C(0x2807d7),1);  }
case UINT32_C(0x2807d8): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x2807d8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2807dc): { /* push ss */ tick(s,UINT32_C(0x2807dc),1); push(s,s->seg[2],16); }
case UINT32_C(0x2807dd): { /* push ax */ tick(s,UINT32_C(0x2807dd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2807de): { /* push cs */ tick(s,UINT32_C(0x2807de),1); push(s,s->seg[1],16); }
case UINT32_C(0x2807df): { /* call 0x28024a */ tick(s,UINT32_C(0x2807df),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x7e2),16);s->ip=target;return; }
case UINT32_C(0x2807e2): { /* add sp, 4 */ tick(s,UINT32_C(0x2807e2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2807e5): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x2807e5),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2807e9): { /* push ss */ tick(s,UINT32_C(0x2807e9),1); push(s,s->seg[2],16); }
case UINT32_C(0x2807ea): { /* push ax */ tick(s,UINT32_C(0x2807ea),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2807eb): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x2807eb),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x7f0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2807f0): { /* add sp, 4 */ tick(s,UINT32_C(0x2807f0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2807f3): { /* add ax, 0xf */ tick(s,UINT32_C(0x2807f3),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2807f6): { /* push ax */ tick(s,UINT32_C(0x2807f6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2807f7): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x2807f7),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x7fc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2807fc): { /* add sp, 2 */ tick(s,UINT32_C(0x2807fc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2807ff): { /* mov word ptr [bp - 0x18], ax */ tick(s,UINT32_C(0x2807ff),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280802): { /* mov word ptr [bp - 0x16], dx */ tick(s,UINT32_C(0x280802),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280805): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x280805),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280808): { /* or ax, word ptr [bp - 0x14] */ tick(s,UINT32_C(0x280808),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28080b): { /* je 0x28081c */ tick(s,UINT32_C(0x28080b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28081c))&65535u));return;} }
case UINT32_C(0x28080d): { /* mov ax, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x28080d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280810): { /* les bx, ptr [bp - 0x14] */ tick(s,UINT32_C(0x280810),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280813): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x280813),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280816): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x280816),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28081a): { /* jmp 0x28082a */ if(rd(s,UINT32_C(0x28081a),16)==0x9090){record_tick(s,UINT32_C(0x28081a));record_tick(s,UINT32_C(0x28081b));s->ip=UINT32_C(0x28081c);return;}tick(s,UINT32_C(0x28081a),2); s->ip=(sb(s,CS)+((UINT32_C(0x28082a))&65535u));return; }
case UINT32_C(0x28081c): { /* mov ax, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x28081c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28081f): { /* les bx, ptr [bp - 0xa8] */ tick(s,UINT32_C(0x28081f),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280823): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x280823),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280826): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x280826),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28082a): { /* les bx, ptr [bp - 0x18] */ tick(s,UINT32_C(0x28082a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x28082d): { /* mov word ptr [bp - 0x14], bx */ tick(s,UINT32_C(0x28082d),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280830): { /* mov word ptr [bp - 0x12], es */ tick(s,UINT32_C(0x280830),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x280833): { /* sub ax, ax */ tick(s,UINT32_C(0x280833),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280835): { /* mov word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x280835),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280839): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x280839),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28083c): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x28083c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280840): { /* push ss */ tick(s,UINT32_C(0x280840),1); push(s,s->seg[2],16); }
case UINT32_C(0x280841): { /* push ax */ tick(s,UINT32_C(0x280841),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280842): { /* lea ax, [bx + 0xe] */ tick(s,UINT32_C(0x280842),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280845): { /* push es */ tick(s,UINT32_C(0x280845),1); push(s,s->seg[0],16); }
case UINT32_C(0x280846): { /* push ax */ tick(s,UINT32_C(0x280846),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280847): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x280847),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x84c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x28084c): { /* add sp, 8 */ tick(s,UINT32_C(0x28084c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28084f): { /* push 1 */ tick(s,UINT32_C(0x28084f),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x280851): { /* push cs */ tick(s,UINT32_C(0x280851),1); push(s,s->seg[1],16); }
case UINT32_C(0x280852): { /* call 0x2800c6 */ tick(s,UINT32_C(0x280852),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x855),16);s->ip=target;return; }
case UINT32_C(0x280855): { /* add sp, 2 */ tick(s,UINT32_C(0x280855),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280858): { /* or al, al */ tick(s,UINT32_C(0x280858),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28085a): { /* je 0x28086c */ tick(s,UINT32_C(0x28085a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28086c))&65535u));return;} }
case UINT32_C(0x28085c): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x28085c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28085f): { /* or ax, word ptr [bp - 0x14] */ tick(s,UINT32_C(0x28085f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280862): { /* je 0x280866 */ tick(s,UINT32_C(0x280862),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280866))&65535u));return;} }
case UINT32_C(0x280864): { /* jmp 0x280866 */ if(rd(s,UINT32_C(0x280864),16)==0x9090){record_tick(s,UINT32_C(0x280864));record_tick(s,UINT32_C(0x280865));s->ip=UINT32_C(0x280866);return;}tick(s,UINT32_C(0x280864),2); s->ip=(sb(s,CS)+((UINT32_C(0x280866))&65535u));return; }
case UINT32_C(0x280866): { /* sub ax, ax */ tick(s,UINT32_C(0x280866),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280868): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280868),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x28086b): { /* nop  */ tick(s,UINT32_C(0x28086b),1);  }
case UINT32_C(0x28086c): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x28086c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280870): { /* push ss */ tick(s,UINT32_C(0x280870),1); push(s,s->seg[2],16); }
case UINT32_C(0x280871): { /* push ax */ tick(s,UINT32_C(0x280871),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280872): { /* push cs */ tick(s,UINT32_C(0x280872),1); push(s,s->seg[1],16); }
case UINT32_C(0x280873): { /* call 0x28024a */ tick(s,UINT32_C(0x280873),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x876),16);s->ip=target;return; }
case UINT32_C(0x280876): { /* add sp, 4 */ tick(s,UINT32_C(0x280876),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280879): { /* or ax, ax */ tick(s,UINT32_C(0x280879),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28087b): { /* jle 0x280898 */ tick(s,UINT32_C(0x28087b),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x280898))&65535u));return;} }
case UINT32_C(0x28087d): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x28087d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280881): { /* push ss */ tick(s,UINT32_C(0x280881),1); push(s,s->seg[2],16); }
case UINT32_C(0x280882): { /* push ax */ tick(s,UINT32_C(0x280882),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280883): { /* mov ax, word ptr [bp - 0x14] */ tick(s,UINT32_C(0x280883),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280886): { /* mov dx, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x280886),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280889): { /* add ax, 4 */ tick(s,UINT32_C(0x280889),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28088c): { /* push dx */ tick(s,UINT32_C(0x28088c),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28088d): { /* push ax */ tick(s,UINT32_C(0x28088d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28088e): { /* push cs */ tick(s,UINT32_C(0x28088e),1); push(s,s->seg[1],16); }
case UINT32_C(0x28088f): { /* call 0x280416 */ tick(s,UINT32_C(0x28088f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0x892),16);s->ip=target;return; }
case UINT32_C(0x280892): { /* add sp, 8 */ tick(s,UINT32_C(0x280892),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280895): { /* jmp 0x2808a8 */ if(rd(s,UINT32_C(0x280895),16)==0x9090){record_tick(s,UINT32_C(0x280895));record_tick(s,UINT32_C(0x280896));s->ip=UINT32_C(0x280897);return;}tick(s,UINT32_C(0x280895),2); s->ip=(sb(s,CS)+((UINT32_C(0x2808a8))&65535u));return; }
case UINT32_C(0x280897): { /* nop  */ tick(s,UINT32_C(0x280897),1);  }
case UINT32_C(0x280898): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x280898),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28089b): { /* or ax, word ptr [bp - 0x14] */ tick(s,UINT32_C(0x28089b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28089e): { /* je 0x2808a2 */ tick(s,UINT32_C(0x28089e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2808a2))&65535u));return;} }
case UINT32_C(0x2808a0): { /* jmp 0x2808a2 */ if(rd(s,UINT32_C(0x2808a0),16)==0x9090){record_tick(s,UINT32_C(0x2808a0));record_tick(s,UINT32_C(0x2808a1));s->ip=UINT32_C(0x2808a2);return;}tick(s,UINT32_C(0x2808a0),2); s->ip=(sb(s,CS)+((UINT32_C(0x2808a2))&65535u));return; }
case UINT32_C(0x2808a2): { /* sub ax, ax */ tick(s,UINT32_C(0x2808a2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2808a4): { /* jmp 0x281640 */ tick(s,UINT32_C(0x2808a4),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x2808a7): { /* nop  */ tick(s,UINT32_C(0x2808a7),1);  }
case UINT32_C(0x2808a8): { /* push 1 */ tick(s,UINT32_C(0x2808a8),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2808aa): { /* push cs */ tick(s,UINT32_C(0x2808aa),1); push(s,s->seg[1],16); }
case UINT32_C(0x2808ab): { /* call 0x2800c6 */ tick(s,UINT32_C(0x2808ab),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x8ae),16);s->ip=target;return; }
case UINT32_C(0x2808ae): { /* add sp, 2 */ tick(s,UINT32_C(0x2808ae),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2808b1): { /* or al, al */ tick(s,UINT32_C(0x2808b1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2808b3): { /* je 0x2808c6 */ tick(s,UINT32_C(0x2808b3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2808c6))&65535u));return;} }
case UINT32_C(0x2808b5): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x2808b5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2808b8): { /* or ax, word ptr [bp - 0x14] */ tick(s,UINT32_C(0x2808b8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2808bb): { /* je 0x2808c0 */ tick(s,UINT32_C(0x2808bb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2808c0))&65535u));return;} }
case UINT32_C(0x2808bd): { /* jmp 0x2808c0 */ if(rd(s,UINT32_C(0x2808bd),16)==0x9090){record_tick(s,UINT32_C(0x2808bd));record_tick(s,UINT32_C(0x2808be));s->ip=UINT32_C(0x2808bf);return;}tick(s,UINT32_C(0x2808bd),2); s->ip=(sb(s,CS)+((UINT32_C(0x2808c0))&65535u));return; }
case UINT32_C(0x2808bf): { /* nop  */ tick(s,UINT32_C(0x2808bf),1);  }
case UINT32_C(0x2808c0): { /* sub ax, ax */ tick(s,UINT32_C(0x2808c0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2808c2): { /* jmp 0x281640 */ tick(s,UINT32_C(0x2808c2),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x2808c5): { /* nop  */ tick(s,UINT32_C(0x2808c5),1);  }
case UINT32_C(0x2808c6): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x2808c6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2808ca): { /* push ss */ tick(s,UINT32_C(0x2808ca),1); push(s,s->seg[2],16); }
case UINT32_C(0x2808cb): { /* push ax */ tick(s,UINT32_C(0x2808cb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2808cc): { /* push cs */ tick(s,UINT32_C(0x2808cc),1); push(s,s->seg[1],16); }
case UINT32_C(0x2808cd): { /* call 0x28024a */ tick(s,UINT32_C(0x2808cd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x8d0),16);s->ip=target;return; }
case UINT32_C(0x2808d0): { /* add sp, 4 */ tick(s,UINT32_C(0x2808d0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2808d3): { /* or ax, ax */ tick(s,UINT32_C(0x2808d3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2808d5): { /* jle 0x2808ec */ tick(s,UINT32_C(0x2808d5),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2808ec))&65535u));return;} }
case UINT32_C(0x2808d7): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x2808d7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2808db): { /* push ss */ tick(s,UINT32_C(0x2808db),1); push(s,s->seg[2],16); }
case UINT32_C(0x2808dc): { /* push ax */ tick(s,UINT32_C(0x2808dc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2808dd): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x2808dd),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2808e1): { /* push ss */ tick(s,UINT32_C(0x2808e1),1); push(s,s->seg[2],16); }
case UINT32_C(0x2808e2): { /* push ax */ tick(s,UINT32_C(0x2808e2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2808e3): { /* push cs */ tick(s,UINT32_C(0x2808e3),1); push(s,s->seg[1],16); }
case UINT32_C(0x2808e4): { /* call 0x280416 */ tick(s,UINT32_C(0x2808e4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0x8e7),16);s->ip=target;return; }
case UINT32_C(0x2808e7): { /* add sp, 8 */ tick(s,UINT32_C(0x2808e7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2808ea): { /* jmp 0x2808fc */ if(rd(s,UINT32_C(0x2808ea),16)==0x9090){record_tick(s,UINT32_C(0x2808ea));record_tick(s,UINT32_C(0x2808eb));s->ip=UINT32_C(0x2808ec);return;}tick(s,UINT32_C(0x2808ea),2); s->ip=(sb(s,CS)+((UINT32_C(0x2808fc))&65535u));return; }
case UINT32_C(0x2808ec): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x2808ec),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2808ef): { /* or ax, word ptr [bp - 0x14] */ tick(s,UINT32_C(0x2808ef),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2808f2): { /* je 0x2808f6 */ tick(s,UINT32_C(0x2808f2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2808f6))&65535u));return;} }
case UINT32_C(0x2808f4): { /* jmp 0x2808f6 */ if(rd(s,UINT32_C(0x2808f4),16)==0x9090){record_tick(s,UINT32_C(0x2808f4));record_tick(s,UINT32_C(0x2808f5));s->ip=UINT32_C(0x2808f6);return;}tick(s,UINT32_C(0x2808f4),2); s->ip=(sb(s,CS)+((UINT32_C(0x2808f6))&65535u));return; }
case UINT32_C(0x2808f6): { /* sub ax, ax */ tick(s,UINT32_C(0x2808f6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2808f8): { /* jmp 0x281640 */ tick(s,UINT32_C(0x2808f8),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x2808fb): { /* nop  */ tick(s,UINT32_C(0x2808fb),1);  }
case UINT32_C(0x2808fc): { /* mov ax, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x2808fc),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280900): { /* mov dx, word ptr [bp - 0xb8] */ tick(s,UINT32_C(0x280900),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff48) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280904): { /* les bx, ptr [bp - 0x14] */ tick(s,UINT32_C(0x280904),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280907): { /* mov word ptr es:[bx + 0xa], ax */ tick(s,UINT32_C(0x280907),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28090b): { /* mov word ptr es:[bx + 0xc], dx */ tick(s,UINT32_C(0x28090b),4); wr(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28090f): { /* cmp word ptr [bp - 0xb2], 0x47 */ tick(s,UINT32_C(0x28090f),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff4e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x47),v=alu(s,2,a,b,16); }
case UINT32_C(0x280914): { /* jne 0x28097d */ tick(s,UINT32_C(0x280914),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28097d))&65535u));return;} }
case UINT32_C(0x280916): { /* push 1 */ tick(s,UINT32_C(0x280916),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x280918): { /* push cs */ tick(s,UINT32_C(0x280918),1); push(s,s->seg[1],16); }
case UINT32_C(0x280919): { /* call 0x2800c6 */ tick(s,UINT32_C(0x280919),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x91c),16);s->ip=target;return; }
case UINT32_C(0x28091c): { /* add sp, 2 */ tick(s,UINT32_C(0x28091c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28091f): { /* or al, al */ tick(s,UINT32_C(0x28091f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x280921): { /* je 0x280934 */ tick(s,UINT32_C(0x280921),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280934))&65535u));return;} }
case UINT32_C(0x280923): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x280923),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280926): { /* or ax, word ptr [bp - 0x14] */ tick(s,UINT32_C(0x280926),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280929): { /* je 0x28092e */ tick(s,UINT32_C(0x280929),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28092e))&65535u));return;} }
case UINT32_C(0x28092b): { /* jmp 0x28092e */ if(rd(s,UINT32_C(0x28092b),16)==0x9090){record_tick(s,UINT32_C(0x28092b));record_tick(s,UINT32_C(0x28092c));s->ip=UINT32_C(0x28092d);return;}tick(s,UINT32_C(0x28092b),2); s->ip=(sb(s,CS)+((UINT32_C(0x28092e))&65535u));return; }
case UINT32_C(0x28092d): { /* nop  */ tick(s,UINT32_C(0x28092d),1);  }
case UINT32_C(0x28092e): { /* sub ax, ax */ tick(s,UINT32_C(0x28092e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280930): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280930),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x280933): { /* nop  */ tick(s,UINT32_C(0x280933),1);  }
case UINT32_C(0x280934): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280934),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280938): { /* push ss */ tick(s,UINT32_C(0x280938),1); push(s,s->seg[2],16); }
case UINT32_C(0x280939): { /* push ax */ tick(s,UINT32_C(0x280939),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28093a): { /* push cs */ tick(s,UINT32_C(0x28093a),1); push(s,s->seg[1],16); }
case UINT32_C(0x28093b): { /* call 0x28024a */ tick(s,UINT32_C(0x28093b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x93e),16);s->ip=target;return; }
case UINT32_C(0x28093e): { /* add sp, 4 */ tick(s,UINT32_C(0x28093e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280941): { /* or ax, ax */ tick(s,UINT32_C(0x280941),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280943): { /* jle 0x28095a */ tick(s,UINT32_C(0x280943),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x28095a))&65535u));return;} }
case UINT32_C(0x280945): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280945),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280949): { /* push ss */ tick(s,UINT32_C(0x280949),1); push(s,s->seg[2],16); }
case UINT32_C(0x28094a): { /* push ax */ tick(s,UINT32_C(0x28094a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28094b): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x28094b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28094f): { /* push ss */ tick(s,UINT32_C(0x28094f),1); push(s,s->seg[2],16); }
case UINT32_C(0x280950): { /* push ax */ tick(s,UINT32_C(0x280950),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280951): { /* push cs */ tick(s,UINT32_C(0x280951),1); push(s,s->seg[1],16); }
case UINT32_C(0x280952): { /* call 0x280416 */ tick(s,UINT32_C(0x280952),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0x955),16);s->ip=target;return; }
case UINT32_C(0x280955): { /* add sp, 8 */ tick(s,UINT32_C(0x280955),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280958): { /* jmp 0x28096a */ if(rd(s,UINT32_C(0x280958),16)==0x9090){record_tick(s,UINT32_C(0x280958));record_tick(s,UINT32_C(0x280959));s->ip=UINT32_C(0x28095a);return;}tick(s,UINT32_C(0x280958),2); s->ip=(sb(s,CS)+((UINT32_C(0x28096a))&65535u));return; }
case UINT32_C(0x28095a): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x28095a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28095d): { /* or ax, word ptr [bp - 0x14] */ tick(s,UINT32_C(0x28095d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280960): { /* je 0x280964 */ tick(s,UINT32_C(0x280960),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280964))&65535u));return;} }
case UINT32_C(0x280962): { /* jmp 0x280964 */ if(rd(s,UINT32_C(0x280962),16)==0x9090){record_tick(s,UINT32_C(0x280962));record_tick(s,UINT32_C(0x280963));s->ip=UINT32_C(0x280964);return;}tick(s,UINT32_C(0x280962),2); s->ip=(sb(s,CS)+((UINT32_C(0x280964))&65535u));return; }
case UINT32_C(0x280964): { /* sub ax, ax */ tick(s,UINT32_C(0x280964),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280966): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280966),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x280969): { /* nop  */ tick(s,UINT32_C(0x280969),1);  }
case UINT32_C(0x28096a): { /* mov ax, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x28096a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28096e): { /* mov dx, word ptr [bp - 0xb8] */ tick(s,UINT32_C(0x28096e),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff48) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280972): { /* les bx, ptr [bp - 0x14] */ tick(s,UINT32_C(0x280972),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280975): { /* mov word ptr es:[bx + 6], ax */ tick(s,UINT32_C(0x280975),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280979): { /* mov word ptr es:[bx + 8], dx */ tick(s,UINT32_C(0x280979),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28097d): { /* jmp 0x28079f */ tick(s,UINT32_C(0x28097d),3); s->ip=(sb(s,CS)+((UINT32_C(0x28079f))&65535u));return; }
case UINT32_C(0x280980): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x280980),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280983): { /* or ax, word ptr [bp - 0x14] */ tick(s,UINT32_C(0x280983),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280986): { /* je 0x28098a */ tick(s,UINT32_C(0x280986),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28098a))&65535u));return;} }
case UINT32_C(0x280988): { /* jmp 0x28098a */ if(rd(s,UINT32_C(0x280988),16)==0x9090){record_tick(s,UINT32_C(0x280988));record_tick(s,UINT32_C(0x280989));s->ip=UINT32_C(0x28098a);return;}tick(s,UINT32_C(0x280988),2); s->ip=(sb(s,CS)+((UINT32_C(0x28098a))&65535u));return; }
case UINT32_C(0x28098a): { /* jmp 0x28161e */ tick(s,UINT32_C(0x28098a),3); s->ip=(sb(s,CS)+((UINT32_C(0x28161e))&65535u));return; }
case UINT32_C(0x28098d): { /* nop  */ tick(s,UINT32_C(0x28098d),1);  }
case UINT32_C(0x28098e): { /* push 0xa */ tick(s,UINT32_C(0x28098e),2); push(s,UINT32_C(0xa),16); }
case UINT32_C(0x280990): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x280990),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x995),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x280995): { /* add sp, 2 */ tick(s,UINT32_C(0x280995),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280998): { /* mov word ptr [bp - 0x18], ax */ tick(s,UINT32_C(0x280998),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28099b): { /* mov word ptr [bp - 0x16], dx */ tick(s,UINT32_C(0x28099b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28099e): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x28099e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2809a1): { /* mov word ptr [bp - 0xe], dx */ tick(s,UINT32_C(0x2809a1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2809a4): { /* push 8 */ tick(s,UINT32_C(0x2809a4),2); push(s,UINT32_C(0x8),16); }
case UINT32_C(0x2809a6): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x2809a6),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x9ab),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2809ab): { /* add sp, 2 */ tick(s,UINT32_C(0x2809ab),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2809ae): { /* mov word ptr [bp - 0x9c], ax */ tick(s,UINT32_C(0x2809ae),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2809b2): { /* mov word ptr [bp - 0x9a], dx */ tick(s,UINT32_C(0x2809b2),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2809b6): { /* les bx, ptr [bp - 0x18] */ tick(s,UINT32_C(0x2809b6),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2809b9): { /* mov word ptr es:[bx + 6], ax */ tick(s,UINT32_C(0x2809b9),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2809bd): { /* mov word ptr es:[bx + 8], dx */ tick(s,UINT32_C(0x2809bd),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2809c1): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x2809c1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2809c4): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x2809c4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2809c7): { /* mov es, dx */ tick(s,UINT32_C(0x2809c7),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2809c9): { /* mov bx, ax */ tick(s,UINT32_C(0x2809c9),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2809cb): { /* sub ax, ax */ tick(s,UINT32_C(0x2809cb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2809cd): { /* mov word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x2809cd),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2809d1): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x2809d1),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2809d4): { /* push 1 */ tick(s,UINT32_C(0x2809d4),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2809d6): { /* push cs */ tick(s,UINT32_C(0x2809d6),1); push(s,s->seg[1],16); }
case UINT32_C(0x2809d7): { /* call 0x2800c6 */ tick(s,UINT32_C(0x2809d7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x9da),16);s->ip=target;return; }
case UINT32_C(0x2809da): { /* add sp, 2 */ tick(s,UINT32_C(0x2809da),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2809dd): { /* or al, al */ tick(s,UINT32_C(0x2809dd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2809df): { /* je 0x2809e6 */ tick(s,UINT32_C(0x2809df),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2809e6))&65535u));return;} }
case UINT32_C(0x2809e1): { /* sub ax, ax */ tick(s,UINT32_C(0x2809e1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2809e3): { /* jmp 0x281640 */ tick(s,UINT32_C(0x2809e3),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x2809e6): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x2809e6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2809ea): { /* push ss */ tick(s,UINT32_C(0x2809ea),1); push(s,s->seg[2],16); }
case UINT32_C(0x2809eb): { /* push ax */ tick(s,UINT32_C(0x2809eb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2809ec): { /* push cs */ tick(s,UINT32_C(0x2809ec),1); push(s,s->seg[1],16); }
case UINT32_C(0x2809ed): { /* call 0x28024a */ tick(s,UINT32_C(0x2809ed),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x9f0),16);s->ip=target;return; }
case UINT32_C(0x2809f0): { /* add sp, 4 */ tick(s,UINT32_C(0x2809f0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2809f3): { /* or ax, ax */ tick(s,UINT32_C(0x2809f3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2809f5): { /* jle 0x280a0c */ tick(s,UINT32_C(0x2809f5),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x280a0c))&65535u));return;} }
case UINT32_C(0x2809f7): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x2809f7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2809fb): { /* push ss */ tick(s,UINT32_C(0x2809fb),1); push(s,s->seg[2],16); }
case UINT32_C(0x2809fc): { /* push ax */ tick(s,UINT32_C(0x2809fc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2809fd): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x2809fd),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280a01): { /* push ss */ tick(s,UINT32_C(0x280a01),1); push(s,s->seg[2],16); }
case UINT32_C(0x280a02): { /* push ax */ tick(s,UINT32_C(0x280a02),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280a03): { /* push cs */ tick(s,UINT32_C(0x280a03),1); push(s,s->seg[1],16); }
case UINT32_C(0x280a04): { /* call 0x280416 */ tick(s,UINT32_C(0x280a04),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0xa07),16);s->ip=target;return; }
case UINT32_C(0x280a07): { /* add sp, 8 */ tick(s,UINT32_C(0x280a07),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280a0a): { /* jmp 0x280a12 */ if(rd(s,UINT32_C(0x280a0a),16)==0x9090){record_tick(s,UINT32_C(0x280a0a));record_tick(s,UINT32_C(0x280a0b));s->ip=UINT32_C(0x280a0c);return;}tick(s,UINT32_C(0x280a0a),2); s->ip=(sb(s,CS)+((UINT32_C(0x280a12))&65535u));return; }
case UINT32_C(0x280a0c): { /* sub ax, ax */ tick(s,UINT32_C(0x280a0c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280a0e): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280a0e),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x280a11): { /* nop  */ tick(s,UINT32_C(0x280a11),1);  }
case UINT32_C(0x280a12): { /* mov ax, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x280a12),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280a16): { /* les bx, ptr [bp - 0x10] */ tick(s,UINT32_C(0x280a16),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280a19): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x280a19),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280a1c): { /* push 1 */ tick(s,UINT32_C(0x280a1c),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x280a1e): { /* push cs */ tick(s,UINT32_C(0x280a1e),1); push(s,s->seg[1],16); }
case UINT32_C(0x280a1f): { /* call 0x2800c6 */ tick(s,UINT32_C(0x280a1f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0xa22),16);s->ip=target;return; }
case UINT32_C(0x280a22): { /* add sp, 2 */ tick(s,UINT32_C(0x280a22),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280a25): { /* or al, al */ tick(s,UINT32_C(0x280a25),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x280a27): { /* je 0x280a2e */ tick(s,UINT32_C(0x280a27),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280a2e))&65535u));return;} }
case UINT32_C(0x280a29): { /* sub ax, ax */ tick(s,UINT32_C(0x280a29),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280a2b): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280a2b),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x280a2e): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280a2e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280a32): { /* push ss */ tick(s,UINT32_C(0x280a32),1); push(s,s->seg[2],16); }
case UINT32_C(0x280a33): { /* push ax */ tick(s,UINT32_C(0x280a33),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280a34): { /* push cs */ tick(s,UINT32_C(0x280a34),1); push(s,s->seg[1],16); }
case UINT32_C(0x280a35): { /* call 0x28024a */ tick(s,UINT32_C(0x280a35),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0xa38),16);s->ip=target;return; }
case UINT32_C(0x280a38): { /* add sp, 4 */ tick(s,UINT32_C(0x280a38),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280a3b): { /* or ax, ax */ tick(s,UINT32_C(0x280a3b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280a3d): { /* jle 0x280a54 */ tick(s,UINT32_C(0x280a3d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x280a54))&65535u));return;} }
case UINT32_C(0x280a3f): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280a3f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280a43): { /* push ss */ tick(s,UINT32_C(0x280a43),1); push(s,s->seg[2],16); }
case UINT32_C(0x280a44): { /* push ax */ tick(s,UINT32_C(0x280a44),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280a45): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x280a45),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280a49): { /* push ss */ tick(s,UINT32_C(0x280a49),1); push(s,s->seg[2],16); }
case UINT32_C(0x280a4a): { /* push ax */ tick(s,UINT32_C(0x280a4a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280a4b): { /* push cs */ tick(s,UINT32_C(0x280a4b),1); push(s,s->seg[1],16); }
case UINT32_C(0x280a4c): { /* call 0x280416 */ tick(s,UINT32_C(0x280a4c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0xa4f),16);s->ip=target;return; }
case UINT32_C(0x280a4f): { /* add sp, 8 */ tick(s,UINT32_C(0x280a4f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280a52): { /* jmp 0x280a5a */ if(rd(s,UINT32_C(0x280a52),16)==0x9090){record_tick(s,UINT32_C(0x280a52));record_tick(s,UINT32_C(0x280a53));s->ip=UINT32_C(0x280a54);return;}tick(s,UINT32_C(0x280a52),2); s->ip=(sb(s,CS)+((UINT32_C(0x280a5a))&65535u));return; }
case UINT32_C(0x280a54): { /* sub ax, ax */ tick(s,UINT32_C(0x280a54),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280a56): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280a56),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x280a59): { /* nop  */ tick(s,UINT32_C(0x280a59),1);  }
case UINT32_C(0x280a5a): { /* mov ax, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x280a5a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280a5e): { /* mov dx, word ptr [bp - 0xb8] */ tick(s,UINT32_C(0x280a5e),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff48) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280a62): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x280a62),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280a65): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x280a65),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280a69): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x280a69),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280a6d): { /* push 8 */ tick(s,UINT32_C(0x280a6d),2); push(s,UINT32_C(0x8),16); }
case UINT32_C(0x280a6f): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x280a6f),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0xa74),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x280a74): { /* add sp, 2 */ tick(s,UINT32_C(0x280a74),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280a77): { /* mov word ptr [bp - 0x9c], ax */ tick(s,UINT32_C(0x280a77),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280a7b): { /* mov word ptr [bp - 0x9a], dx */ tick(s,UINT32_C(0x280a7b),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280a7f): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x280a7f),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280a82): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x280a82),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280a85): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x280a85),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280a89): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x280a89),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280a8c): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x280a8c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280a8f): { /* mov es, dx */ tick(s,UINT32_C(0x280a8f),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x280a91): { /* mov bx, ax */ tick(s,UINT32_C(0x280a91),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280a93): { /* sub ax, ax */ tick(s,UINT32_C(0x280a93),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280a95): { /* mov word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x280a95),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280a99): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x280a99),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280a9c): { /* push 1 */ tick(s,UINT32_C(0x280a9c),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x280a9e): { /* push cs */ tick(s,UINT32_C(0x280a9e),1); push(s,s->seg[1],16); }
case UINT32_C(0x280a9f): { /* call 0x2800c6 */ tick(s,UINT32_C(0x280a9f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0xaa2),16);s->ip=target;return; }
case UINT32_C(0x280aa2): { /* add sp, 2 */ tick(s,UINT32_C(0x280aa2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280aa5): { /* or al, al */ tick(s,UINT32_C(0x280aa5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x280aa7): { /* je 0x280aae */ tick(s,UINT32_C(0x280aa7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280aae))&65535u));return;} }
case UINT32_C(0x280aa9): { /* sub ax, ax */ tick(s,UINT32_C(0x280aa9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280aab): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280aab),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x280aae): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280aae),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280ab2): { /* push ss */ tick(s,UINT32_C(0x280ab2),1); push(s,s->seg[2],16); }
case UINT32_C(0x280ab3): { /* push ax */ tick(s,UINT32_C(0x280ab3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280ab4): { /* push cs */ tick(s,UINT32_C(0x280ab4),1); push(s,s->seg[1],16); }
case UINT32_C(0x280ab5): { /* call 0x28024a */ tick(s,UINT32_C(0x280ab5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0xab8),16);s->ip=target;return; }
case UINT32_C(0x280ab8): { /* add sp, 4 */ tick(s,UINT32_C(0x280ab8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280abb): { /* or ax, ax */ tick(s,UINT32_C(0x280abb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280abd): { /* jle 0x280ad4 */ tick(s,UINT32_C(0x280abd),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x280ad4))&65535u));return;} }
case UINT32_C(0x280abf): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280abf),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280ac3): { /* push ss */ tick(s,UINT32_C(0x280ac3),1); push(s,s->seg[2],16); }
case UINT32_C(0x280ac4): { /* push ax */ tick(s,UINT32_C(0x280ac4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280ac5): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x280ac5),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280ac9): { /* push ss */ tick(s,UINT32_C(0x280ac9),1); push(s,s->seg[2],16); }
case UINT32_C(0x280aca): { /* push ax */ tick(s,UINT32_C(0x280aca),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280acb): { /* push cs */ tick(s,UINT32_C(0x280acb),1); push(s,s->seg[1],16); }
case UINT32_C(0x280acc): { /* call 0x280416 */ tick(s,UINT32_C(0x280acc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0xacf),16);s->ip=target;return; }
case UINT32_C(0x280acf): { /* add sp, 8 */ tick(s,UINT32_C(0x280acf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280ad2): { /* jmp 0x280ada */ if(rd(s,UINT32_C(0x280ad2),16)==0x9090){record_tick(s,UINT32_C(0x280ad2));record_tick(s,UINT32_C(0x280ad3));s->ip=UINT32_C(0x280ad4);return;}tick(s,UINT32_C(0x280ad2),2); s->ip=(sb(s,CS)+((UINT32_C(0x280ada))&65535u));return; }
case UINT32_C(0x280ad4): { /* sub ax, ax */ tick(s,UINT32_C(0x280ad4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280ad6): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280ad6),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x280ad9): { /* nop  */ tick(s,UINT32_C(0x280ad9),1);  }
case UINT32_C(0x280ada): { /* mov ax, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x280ada),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280ade): { /* mov dx, word ptr [bp - 0xb8] */ tick(s,UINT32_C(0x280ade),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff48) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280ae2): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x280ae2),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280ae5): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x280ae5),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280ae9): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x280ae9),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280aed): { /* push 8 */ tick(s,UINT32_C(0x280aed),2); push(s,UINT32_C(0x8),16); }
case UINT32_C(0x280aef): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x280aef),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0xaf4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x280af4): { /* add sp, 2 */ tick(s,UINT32_C(0x280af4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280af7): { /* mov word ptr [bp - 0x9c], ax */ tick(s,UINT32_C(0x280af7),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280afb): { /* mov word ptr [bp - 0x9a], dx */ tick(s,UINT32_C(0x280afb),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280aff): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x280aff),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280b02): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x280b02),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280b05): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x280b05),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280b09): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x280b09),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280b0c): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x280b0c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280b0f): { /* mov es, dx */ tick(s,UINT32_C(0x280b0f),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x280b11): { /* mov bx, ax */ tick(s,UINT32_C(0x280b11),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280b13): { /* sub ax, ax */ tick(s,UINT32_C(0x280b13),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280b15): { /* mov word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x280b15),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280b19): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x280b19),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280b1c): { /* push 1 */ tick(s,UINT32_C(0x280b1c),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x280b1e): { /* push cs */ tick(s,UINT32_C(0x280b1e),1); push(s,s->seg[1],16); }
case UINT32_C(0x280b1f): { /* call 0x2800c6 */ tick(s,UINT32_C(0x280b1f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0xb22),16);s->ip=target;return; }
case UINT32_C(0x280b22): { /* add sp, 2 */ tick(s,UINT32_C(0x280b22),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280b25): { /* or al, al */ tick(s,UINT32_C(0x280b25),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x280b27): { /* je 0x280b2e */ tick(s,UINT32_C(0x280b27),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280b2e))&65535u));return;} }
case UINT32_C(0x280b29): { /* sub ax, ax */ tick(s,UINT32_C(0x280b29),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280b2b): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280b2b),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x280b2e): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280b2e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280b32): { /* push ss */ tick(s,UINT32_C(0x280b32),1); push(s,s->seg[2],16); }
case UINT32_C(0x280b33): { /* push ax */ tick(s,UINT32_C(0x280b33),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280b34): { /* push cs */ tick(s,UINT32_C(0x280b34),1); push(s,s->seg[1],16); }
case UINT32_C(0x280b35): { /* call 0x28024a */ tick(s,UINT32_C(0x280b35),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0xb38),16);s->ip=target;return; }
case UINT32_C(0x280b38): { /* add sp, 4 */ tick(s,UINT32_C(0x280b38),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280b3b): { /* or ax, ax */ tick(s,UINT32_C(0x280b3b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280b3d): { /* jle 0x280b54 */ tick(s,UINT32_C(0x280b3d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x280b54))&65535u));return;} }
case UINT32_C(0x280b3f): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280b3f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280b43): { /* push ss */ tick(s,UINT32_C(0x280b43),1); push(s,s->seg[2],16); }
case UINT32_C(0x280b44): { /* push ax */ tick(s,UINT32_C(0x280b44),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280b45): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x280b45),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280b49): { /* push ss */ tick(s,UINT32_C(0x280b49),1); push(s,s->seg[2],16); }
case UINT32_C(0x280b4a): { /* push ax */ tick(s,UINT32_C(0x280b4a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280b4b): { /* push cs */ tick(s,UINT32_C(0x280b4b),1); push(s,s->seg[1],16); }
case UINT32_C(0x280b4c): { /* call 0x280416 */ tick(s,UINT32_C(0x280b4c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0xb4f),16);s->ip=target;return; }
case UINT32_C(0x280b4f): { /* add sp, 8 */ tick(s,UINT32_C(0x280b4f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280b52): { /* jmp 0x280b5a */ if(rd(s,UINT32_C(0x280b52),16)==0x9090){record_tick(s,UINT32_C(0x280b52));record_tick(s,UINT32_C(0x280b53));s->ip=UINT32_C(0x280b54);return;}tick(s,UINT32_C(0x280b52),2); s->ip=(sb(s,CS)+((UINT32_C(0x280b5a))&65535u));return; }
case UINT32_C(0x280b54): { /* sub ax, ax */ tick(s,UINT32_C(0x280b54),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280b56): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280b56),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x280b59): { /* nop  */ tick(s,UINT32_C(0x280b59),1);  }
case UINT32_C(0x280b5a): { /* mov ax, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x280b5a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280b5e): { /* les bx, ptr [bp - 0x10] */ tick(s,UINT32_C(0x280b5e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280b61): { /* mov word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x280b61),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280b65): { /* push 1 */ tick(s,UINT32_C(0x280b65),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x280b67): { /* push cs */ tick(s,UINT32_C(0x280b67),1); push(s,s->seg[1],16); }
case UINT32_C(0x280b68): { /* call 0x2800c6 */ tick(s,UINT32_C(0x280b68),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0xb6b),16);s->ip=target;return; }
case UINT32_C(0x280b6b): { /* add sp, 2 */ tick(s,UINT32_C(0x280b6b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280b6e): { /* or al, al */ tick(s,UINT32_C(0x280b6e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x280b70): { /* je 0x280b78 */ tick(s,UINT32_C(0x280b70),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280b78))&65535u));return;} }
case UINT32_C(0x280b72): { /* sub ax, ax */ tick(s,UINT32_C(0x280b72),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280b74): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280b74),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x280b77): { /* nop  */ tick(s,UINT32_C(0x280b77),1);  }
case UINT32_C(0x280b78): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280b78),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280b7c): { /* push ss */ tick(s,UINT32_C(0x280b7c),1); push(s,s->seg[2],16); }
case UINT32_C(0x280b7d): { /* push ax */ tick(s,UINT32_C(0x280b7d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280b7e): { /* push cs */ tick(s,UINT32_C(0x280b7e),1); push(s,s->seg[1],16); }
case UINT32_C(0x280b7f): { /* call 0x28024a */ tick(s,UINT32_C(0x280b7f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0xb82),16);s->ip=target;return; }
case UINT32_C(0x280b82): { /* add sp, 4 */ tick(s,UINT32_C(0x280b82),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280b85): { /* or ax, ax */ tick(s,UINT32_C(0x280b85),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280b87): { /* jle 0x280b9e */ tick(s,UINT32_C(0x280b87),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x280b9e))&65535u));return;} }
case UINT32_C(0x280b89): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280b89),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280b8d): { /* push ss */ tick(s,UINT32_C(0x280b8d),1); push(s,s->seg[2],16); }
case UINT32_C(0x280b8e): { /* push ax */ tick(s,UINT32_C(0x280b8e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280b8f): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x280b8f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280b93): { /* push ss */ tick(s,UINT32_C(0x280b93),1); push(s,s->seg[2],16); }
case UINT32_C(0x280b94): { /* push ax */ tick(s,UINT32_C(0x280b94),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280b95): { /* push cs */ tick(s,UINT32_C(0x280b95),1); push(s,s->seg[1],16); }
case UINT32_C(0x280b96): { /* call 0x280416 */ tick(s,UINT32_C(0x280b96),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0xb99),16);s->ip=target;return; }
case UINT32_C(0x280b99): { /* add sp, 8 */ tick(s,UINT32_C(0x280b99),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280b9c): { /* jmp 0x280ba4 */ if(rd(s,UINT32_C(0x280b9c),16)==0x9090){record_tick(s,UINT32_C(0x280b9c));record_tick(s,UINT32_C(0x280b9d));s->ip=UINT32_C(0x280b9e);return;}tick(s,UINT32_C(0x280b9c),2); s->ip=(sb(s,CS)+((UINT32_C(0x280ba4))&65535u));return; }
case UINT32_C(0x280b9e): { /* sub ax, ax */ tick(s,UINT32_C(0x280b9e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280ba0): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280ba0),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x280ba3): { /* nop  */ tick(s,UINT32_C(0x280ba3),1);  }
case UINT32_C(0x280ba4): { /* mov ax, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x280ba4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280ba7): { /* mov dx, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x280ba7),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280baa): { /* mov word ptr [bp - 0xac], ax */ tick(s,UINT32_C(0x280baa),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff54) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280bae): { /* mov word ptr [bp - 0xaa], dx */ tick(s,UINT32_C(0x280bae),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff56) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280bb2): { /* mov di, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x280bb2),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280bb6): { /* les bx, ptr [bp - 0x10] */ tick(s,UINT32_C(0x280bb6),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280bb9): { /* mov word ptr es:[bx + 4], di */ tick(s,UINT32_C(0x280bb9),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280bbd): { /* jmp 0x280bc1 */ if(rd(s,UINT32_C(0x280bbd),16)==0x9090){record_tick(s,UINT32_C(0x280bbd));record_tick(s,UINT32_C(0x280bbe));s->ip=UINT32_C(0x280bbf);return;}tick(s,UINT32_C(0x280bbd),2); s->ip=(sb(s,CS)+((UINT32_C(0x280bc1))&65535u));return; }
case UINT32_C(0x280bbf): { /* nop  */ tick(s,UINT32_C(0x280bbf),1);  }
case UINT32_C(0x280bc0): { /* dec di */ tick(s,UINT32_C(0x280bc0),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280bc1): { /* or di, di */ tick(s,UINT32_C(0x280bc1),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280bc3): { /* jg 0x280bc8 */ tick(s,UINT32_C(0x280bc3),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x280bc8))&65535u));return;} }
case UINT32_C(0x280bc5): { /* jmp 0x280c4e */ tick(s,UINT32_C(0x280bc5),3); s->ip=(sb(s,CS)+((UINT32_C(0x280c4e))&65535u));return; }
case UINT32_C(0x280bc8): { /* push 1 */ tick(s,UINT32_C(0x280bc8),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x280bca): { /* push cs */ tick(s,UINT32_C(0x280bca),1); push(s,s->seg[1],16); }
case UINT32_C(0x280bcb): { /* call 0x2800c6 */ tick(s,UINT32_C(0x280bcb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0xbce),16);s->ip=target;return; }
case UINT32_C(0x280bce): { /* add sp, 2 */ tick(s,UINT32_C(0x280bce),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280bd1): { /* or al, al */ tick(s,UINT32_C(0x280bd1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x280bd3): { /* je 0x280bdc */ tick(s,UINT32_C(0x280bd3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280bdc))&65535u));return;} }
case UINT32_C(0x280bd5): { /* sub ax, ax */ tick(s,UINT32_C(0x280bd5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280bd7): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280bd7),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x280bda): { /* nop  */ tick(s,UINT32_C(0x280bda),1);  }
case UINT32_C(0x280bdb): { /* nop  */ tick(s,UINT32_C(0x280bdb),1);  }
case UINT32_C(0x280bdc): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280bdc),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280be0): { /* push ss */ tick(s,UINT32_C(0x280be0),1); push(s,s->seg[2],16); }
case UINT32_C(0x280be1): { /* push ax */ tick(s,UINT32_C(0x280be1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280be2): { /* push cs */ tick(s,UINT32_C(0x280be2),1); push(s,s->seg[1],16); }
case UINT32_C(0x280be3): { /* call 0x28024a */ tick(s,UINT32_C(0x280be3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0xbe6),16);s->ip=target;return; }
case UINT32_C(0x280be6): { /* add sp, 4 */ tick(s,UINT32_C(0x280be6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280be9): { /* or ax, ax */ tick(s,UINT32_C(0x280be9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280beb): { /* jle 0x280c02 */ tick(s,UINT32_C(0x280beb),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x280c02))&65535u));return;} }
case UINT32_C(0x280bed): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280bed),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280bf1): { /* push ss */ tick(s,UINT32_C(0x280bf1),1); push(s,s->seg[2],16); }
case UINT32_C(0x280bf2): { /* push ax */ tick(s,UINT32_C(0x280bf2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280bf3): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x280bf3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280bf7): { /* push ss */ tick(s,UINT32_C(0x280bf7),1); push(s,s->seg[2],16); }
case UINT32_C(0x280bf8): { /* push ax */ tick(s,UINT32_C(0x280bf8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280bf9): { /* push cs */ tick(s,UINT32_C(0x280bf9),1); push(s,s->seg[1],16); }
case UINT32_C(0x280bfa): { /* call 0x280416 */ tick(s,UINT32_C(0x280bfa),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0xbfd),16);s->ip=target;return; }
case UINT32_C(0x280bfd): { /* add sp, 8 */ tick(s,UINT32_C(0x280bfd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280c00): { /* jmp 0x280c08 */ if(rd(s,UINT32_C(0x280c00),16)==0x9090){record_tick(s,UINT32_C(0x280c00));record_tick(s,UINT32_C(0x280c01));s->ip=UINT32_C(0x280c02);return;}tick(s,UINT32_C(0x280c00),2); s->ip=(sb(s,CS)+((UINT32_C(0x280c08))&65535u));return; }
case UINT32_C(0x280c02): { /* sub ax, ax */ tick(s,UINT32_C(0x280c02),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280c04): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280c04),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x280c07): { /* nop  */ tick(s,UINT32_C(0x280c07),1);  }
case UINT32_C(0x280c08): { /* mov ax, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x280c08),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280c0c): { /* mov dx, word ptr [bp - 0xb8] */ tick(s,UINT32_C(0x280c0c),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff48) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280c10): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x280c10),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280c13): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x280c13),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280c17): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x280c17),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280c1b): { /* push 8 */ tick(s,UINT32_C(0x280c1b),2); push(s,UINT32_C(0x8),16); }
case UINT32_C(0x280c1d): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x280c1d),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0xc22),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x280c22): { /* add sp, 2 */ tick(s,UINT32_C(0x280c22),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280c25): { /* mov word ptr [bp - 0x9c], ax */ tick(s,UINT32_C(0x280c25),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280c29): { /* mov word ptr [bp - 0x9a], dx */ tick(s,UINT32_C(0x280c29),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280c2d): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x280c2d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280c30): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x280c30),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280c33): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x280c33),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280c37): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x280c37),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280c3a): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x280c3a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280c3d): { /* mov es, dx */ tick(s,UINT32_C(0x280c3d),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x280c3f): { /* mov bx, ax */ tick(s,UINT32_C(0x280c3f),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280c41): { /* sub ax, ax */ tick(s,UINT32_C(0x280c41),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280c43): { /* mov word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x280c43),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280c47): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x280c47),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280c4a): { /* jmp 0x280bc0 */ tick(s,UINT32_C(0x280c4a),3); s->ip=(sb(s,CS)+((UINT32_C(0x280bc0))&65535u));return; }
case UINT32_C(0x280c4d): { /* nop  */ tick(s,UINT32_C(0x280c4d),1);  }
case UINT32_C(0x280c4e): { /* push 1 */ tick(s,UINT32_C(0x280c4e),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x280c50): { /* push cs */ tick(s,UINT32_C(0x280c50),1); push(s,s->seg[1],16); }
case UINT32_C(0x280c51): { /* call 0x2800c6 */ tick(s,UINT32_C(0x280c51),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0xc54),16);s->ip=target;return; }
case UINT32_C(0x280c54): { /* add sp, 2 */ tick(s,UINT32_C(0x280c54),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280c57): { /* or al, al */ tick(s,UINT32_C(0x280c57),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x280c59): { /* je 0x280c60 */ tick(s,UINT32_C(0x280c59),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280c60))&65535u));return;} }
case UINT32_C(0x280c5b): { /* sub ax, ax */ tick(s,UINT32_C(0x280c5b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280c5d): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280c5d),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x280c60): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280c60),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280c64): { /* push ss */ tick(s,UINT32_C(0x280c64),1); push(s,s->seg[2],16); }
case UINT32_C(0x280c65): { /* push ax */ tick(s,UINT32_C(0x280c65),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280c66): { /* push cs */ tick(s,UINT32_C(0x280c66),1); push(s,s->seg[1],16); }
case UINT32_C(0x280c67): { /* call 0x28024a */ tick(s,UINT32_C(0x280c67),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0xc6a),16);s->ip=target;return; }
case UINT32_C(0x280c6a): { /* add sp, 4 */ tick(s,UINT32_C(0x280c6a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280c6d): { /* or ax, ax */ tick(s,UINT32_C(0x280c6d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280c6f): { /* jle 0x280c86 */ tick(s,UINT32_C(0x280c6f),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x280c86))&65535u));return;} }
case UINT32_C(0x280c71): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280c71),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280c75): { /* push ss */ tick(s,UINT32_C(0x280c75),1); push(s,s->seg[2],16); }
case UINT32_C(0x280c76): { /* push ax */ tick(s,UINT32_C(0x280c76),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280c77): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x280c77),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280c7b): { /* push ss */ tick(s,UINT32_C(0x280c7b),1); push(s,s->seg[2],16); }
case UINT32_C(0x280c7c): { /* push ax */ tick(s,UINT32_C(0x280c7c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280c7d): { /* push cs */ tick(s,UINT32_C(0x280c7d),1); push(s,s->seg[1],16); }
case UINT32_C(0x280c7e): { /* call 0x280416 */ tick(s,UINT32_C(0x280c7e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0xc81),16);s->ip=target;return; }
case UINT32_C(0x280c81): { /* add sp, 8 */ tick(s,UINT32_C(0x280c81),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280c84): { /* jmp 0x280c8c */ if(rd(s,UINT32_C(0x280c84),16)==0x9090){record_tick(s,UINT32_C(0x280c84));record_tick(s,UINT32_C(0x280c85));s->ip=UINT32_C(0x280c86);return;}tick(s,UINT32_C(0x280c84),2); s->ip=(sb(s,CS)+((UINT32_C(0x280c8c))&65535u));return; }
case UINT32_C(0x280c86): { /* sub ax, ax */ tick(s,UINT32_C(0x280c86),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280c88): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280c88),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x280c8b): { /* nop  */ tick(s,UINT32_C(0x280c8b),1);  }
case UINT32_C(0x280c8c): { /* mov ax, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x280c8c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280c90): { /* mov dx, word ptr [bp - 0xb8] */ tick(s,UINT32_C(0x280c90),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff48) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280c94): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x280c94),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280c97): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x280c97),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280c9b): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x280c9b),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280c9f): { /* push 1 */ tick(s,UINT32_C(0x280c9f),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x280ca1): { /* push cs */ tick(s,UINT32_C(0x280ca1),1); push(s,s->seg[1],16); }
case UINT32_C(0x280ca2): { /* call 0x2800c6 */ tick(s,UINT32_C(0x280ca2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0xca5),16);s->ip=target;return; }
case UINT32_C(0x280ca5): { /* add sp, 2 */ tick(s,UINT32_C(0x280ca5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280ca8): { /* or al, al */ tick(s,UINT32_C(0x280ca8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x280caa): { /* je 0x280cb0 */ tick(s,UINT32_C(0x280caa),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280cb0))&65535u));return;} }
case UINT32_C(0x280cac): { /* jmp 0x28161e */ tick(s,UINT32_C(0x280cac),3); s->ip=(sb(s,CS)+((UINT32_C(0x28161e))&65535u));return; }
case UINT32_C(0x280caf): { /* nop  */ tick(s,UINT32_C(0x280caf),1);  }
case UINT32_C(0x280cb0): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280cb0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280cb4): { /* push ss */ tick(s,UINT32_C(0x280cb4),1); push(s,s->seg[2],16); }
case UINT32_C(0x280cb5): { /* push ax */ tick(s,UINT32_C(0x280cb5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280cb6): { /* push cs */ tick(s,UINT32_C(0x280cb6),1); push(s,s->seg[1],16); }
case UINT32_C(0x280cb7): { /* call 0x28024a */ tick(s,UINT32_C(0x280cb7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0xcba),16);s->ip=target;return; }
case UINT32_C(0x280cba): { /* add sp, 4 */ tick(s,UINT32_C(0x280cba),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280cbd): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280cbd),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280cc1): { /* push ss */ tick(s,UINT32_C(0x280cc1),1); push(s,s->seg[2],16); }
case UINT32_C(0x280cc2): { /* push ax */ tick(s,UINT32_C(0x280cc2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280cc3): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x280cc3),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0xcc8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x280cc8): { /* add sp, 4 */ tick(s,UINT32_C(0x280cc8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280ccb): { /* add ax, 9 */ tick(s,UINT32_C(0x280ccb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280cce): { /* push ax */ tick(s,UINT32_C(0x280cce),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280ccf): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x280ccf),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0xcd4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x280cd4): { /* add sp, 2 */ tick(s,UINT32_C(0x280cd4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280cd7): { /* mov word ptr [bp - 0x9c], ax */ tick(s,UINT32_C(0x280cd7),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280cdb): { /* mov word ptr [bp - 0x9a], dx */ tick(s,UINT32_C(0x280cdb),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280cdf): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x280cdf),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280ce2): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x280ce2),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280ce5): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x280ce5),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280ce9): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x280ce9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280cec): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x280cec),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280cef): { /* mov es, dx */ tick(s,UINT32_C(0x280cef),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x280cf1): { /* mov bx, ax */ tick(s,UINT32_C(0x280cf1),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280cf3): { /* sub cx, cx */ tick(s,UINT32_C(0x280cf3),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280cf5): { /* mov word ptr es:[bx + 2], cx */ tick(s,UINT32_C(0x280cf5),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280cf9): { /* mov word ptr es:[bx], cx */ tick(s,UINT32_C(0x280cf9),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280cfc): { /* lea cx, [bp - 0x98] */ tick(s,UINT32_C(0x280cfc),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280d00): { /* push ss */ tick(s,UINT32_C(0x280d00),1); push(s,s->seg[2],16); }
case UINT32_C(0x280d01): { /* push cx */ tick(s,UINT32_C(0x280d01),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280d02): { /* add ax, 8 */ tick(s,UINT32_C(0x280d02),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280d05): { /* push dx */ tick(s,UINT32_C(0x280d05),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280d06): { /* push ax */ tick(s,UINT32_C(0x280d06),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280d07): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x280d07),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0xd0c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x280d0c): { /* add sp, 8 */ tick(s,UINT32_C(0x280d0c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280d0f): { /* jmp 0x28161e */ tick(s,UINT32_C(0x280d0f),3); s->ip=(sb(s,CS)+((UINT32_C(0x28161e))&65535u));return; }
case UINT32_C(0x280d12): { /* push 0xa */ tick(s,UINT32_C(0x280d12),2); push(s,UINT32_C(0xa),16); }
case UINT32_C(0x280d14): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x280d14),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0xd19),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x280d19): { /* add sp, 2 */ tick(s,UINT32_C(0x280d19),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280d1c): { /* mov word ptr [bp - 0x18], ax */ tick(s,UINT32_C(0x280d1c),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280d1f): { /* mov word ptr [bp - 0x16], dx */ tick(s,UINT32_C(0x280d1f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280d22): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x280d22),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280d25): { /* mov word ptr [bp - 0xe], dx */ tick(s,UINT32_C(0x280d25),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280d28): { /* push 1 */ tick(s,UINT32_C(0x280d28),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x280d2a): { /* push cs */ tick(s,UINT32_C(0x280d2a),1); push(s,s->seg[1],16); }
case UINT32_C(0x280d2b): { /* call 0x2800c6 */ tick(s,UINT32_C(0x280d2b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0xd2e),16);s->ip=target;return; }
case UINT32_C(0x280d2e): { /* add sp, 2 */ tick(s,UINT32_C(0x280d2e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280d31): { /* or al, al */ tick(s,UINT32_C(0x280d31),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x280d33): { /* je 0x280d3a */ tick(s,UINT32_C(0x280d33),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280d3a))&65535u));return;} }
case UINT32_C(0x280d35): { /* sub ax, ax */ tick(s,UINT32_C(0x280d35),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280d37): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280d37),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x280d3a): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280d3a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280d3e): { /* push ss */ tick(s,UINT32_C(0x280d3e),1); push(s,s->seg[2],16); }
case UINT32_C(0x280d3f): { /* push ax */ tick(s,UINT32_C(0x280d3f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280d40): { /* push cs */ tick(s,UINT32_C(0x280d40),1); push(s,s->seg[1],16); }
case UINT32_C(0x280d41): { /* call 0x28024a */ tick(s,UINT32_C(0x280d41),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0xd44),16);s->ip=target;return; }
case UINT32_C(0x280d44): { /* add sp, 4 */ tick(s,UINT32_C(0x280d44),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280d47): { /* or ax, ax */ tick(s,UINT32_C(0x280d47),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280d49): { /* jle 0x280d60 */ tick(s,UINT32_C(0x280d49),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x280d60))&65535u));return;} }
case UINT32_C(0x280d4b): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280d4b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280d4f): { /* push ss */ tick(s,UINT32_C(0x280d4f),1); push(s,s->seg[2],16); }
case UINT32_C(0x280d50): { /* push ax */ tick(s,UINT32_C(0x280d50),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280d51): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x280d51),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280d55): { /* push ss */ tick(s,UINT32_C(0x280d55),1); push(s,s->seg[2],16); }
case UINT32_C(0x280d56): { /* push ax */ tick(s,UINT32_C(0x280d56),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280d57): { /* push cs */ tick(s,UINT32_C(0x280d57),1); push(s,s->seg[1],16); }
case UINT32_C(0x280d58): { /* call 0x280416 */ tick(s,UINT32_C(0x280d58),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0xd5b),16);s->ip=target;return; }
case UINT32_C(0x280d5b): { /* add sp, 8 */ tick(s,UINT32_C(0x280d5b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280d5e): { /* jmp 0x280d66 */ if(rd(s,UINT32_C(0x280d5e),16)==0x9090){record_tick(s,UINT32_C(0x280d5e));record_tick(s,UINT32_C(0x280d5f));s->ip=UINT32_C(0x280d60);return;}tick(s,UINT32_C(0x280d5e),2); s->ip=(sb(s,CS)+((UINT32_C(0x280d66))&65535u));return; }
case UINT32_C(0x280d60): { /* sub ax, ax */ tick(s,UINT32_C(0x280d60),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280d62): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280d62),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x280d65): { /* nop  */ tick(s,UINT32_C(0x280d65),1);  }
case UINT32_C(0x280d66): { /* mov ax, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x280d66),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280d6a): { /* les bx, ptr [bp - 0x10] */ tick(s,UINT32_C(0x280d6a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280d6d): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x280d6d),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280d70): { /* push 1 */ tick(s,UINT32_C(0x280d70),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x280d72): { /* push cs */ tick(s,UINT32_C(0x280d72),1); push(s,s->seg[1],16); }
case UINT32_C(0x280d73): { /* call 0x2800c6 */ tick(s,UINT32_C(0x280d73),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0xd76),16);s->ip=target;return; }
case UINT32_C(0x280d76): { /* add sp, 2 */ tick(s,UINT32_C(0x280d76),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280d79): { /* or al, al */ tick(s,UINT32_C(0x280d79),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x280d7b): { /* je 0x280d82 */ tick(s,UINT32_C(0x280d7b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280d82))&65535u));return;} }
case UINT32_C(0x280d7d): { /* sub ax, ax */ tick(s,UINT32_C(0x280d7d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280d7f): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280d7f),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x280d82): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280d82),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280d86): { /* push ss */ tick(s,UINT32_C(0x280d86),1); push(s,s->seg[2],16); }
case UINT32_C(0x280d87): { /* push ax */ tick(s,UINT32_C(0x280d87),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280d88): { /* push cs */ tick(s,UINT32_C(0x280d88),1); push(s,s->seg[1],16); }
case UINT32_C(0x280d89): { /* call 0x28024a */ tick(s,UINT32_C(0x280d89),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0xd8c),16);s->ip=target;return; }
case UINT32_C(0x280d8c): { /* add sp, 4 */ tick(s,UINT32_C(0x280d8c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280d8f): { /* or ax, ax */ tick(s,UINT32_C(0x280d8f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280d91): { /* jle 0x280da8 */ tick(s,UINT32_C(0x280d91),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x280da8))&65535u));return;} }
case UINT32_C(0x280d93): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280d93),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280d97): { /* push ss */ tick(s,UINT32_C(0x280d97),1); push(s,s->seg[2],16); }
case UINT32_C(0x280d98): { /* push ax */ tick(s,UINT32_C(0x280d98),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280d99): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x280d99),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280d9d): { /* push ss */ tick(s,UINT32_C(0x280d9d),1); push(s,s->seg[2],16); }
case UINT32_C(0x280d9e): { /* push ax */ tick(s,UINT32_C(0x280d9e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280d9f): { /* push cs */ tick(s,UINT32_C(0x280d9f),1); push(s,s->seg[1],16); }
case UINT32_C(0x280da0): { /* call 0x280416 */ tick(s,UINT32_C(0x280da0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0xda3),16);s->ip=target;return; }
case UINT32_C(0x280da3): { /* add sp, 8 */ tick(s,UINT32_C(0x280da3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280da6): { /* jmp 0x280dae */ if(rd(s,UINT32_C(0x280da6),16)==0x9090){record_tick(s,UINT32_C(0x280da6));record_tick(s,UINT32_C(0x280da7));s->ip=UINT32_C(0x280da8);return;}tick(s,UINT32_C(0x280da6),2); s->ip=(sb(s,CS)+((UINT32_C(0x280dae))&65535u));return; }
case UINT32_C(0x280da8): { /* sub ax, ax */ tick(s,UINT32_C(0x280da8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280daa): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280daa),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x280dad): { /* nop  */ tick(s,UINT32_C(0x280dad),1);  }
case UINT32_C(0x280dae): { /* mov ax, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x280dae),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280db2): { /* les bx, ptr [bp - 0x10] */ tick(s,UINT32_C(0x280db2),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280db5): { /* mov word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x280db5),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280db9): { /* push 1 */ tick(s,UINT32_C(0x280db9),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x280dbb): { /* push cs */ tick(s,UINT32_C(0x280dbb),1); push(s,s->seg[1],16); }
case UINT32_C(0x280dbc): { /* call 0x2800c6 */ tick(s,UINT32_C(0x280dbc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0xdbf),16);s->ip=target;return; }
case UINT32_C(0x280dbf): { /* add sp, 2 */ tick(s,UINT32_C(0x280dbf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280dc2): { /* or al, al */ tick(s,UINT32_C(0x280dc2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x280dc4): { /* je 0x280dcc */ tick(s,UINT32_C(0x280dc4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280dcc))&65535u));return;} }
case UINT32_C(0x280dc6): { /* sub ax, ax */ tick(s,UINT32_C(0x280dc6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280dc8): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280dc8),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x280dcb): { /* nop  */ tick(s,UINT32_C(0x280dcb),1);  }
case UINT32_C(0x280dcc): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280dcc),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280dd0): { /* push ss */ tick(s,UINT32_C(0x280dd0),1); push(s,s->seg[2],16); }
case UINT32_C(0x280dd1): { /* push ax */ tick(s,UINT32_C(0x280dd1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280dd2): { /* push cs */ tick(s,UINT32_C(0x280dd2),1); push(s,s->seg[1],16); }
case UINT32_C(0x280dd3): { /* call 0x28024a */ tick(s,UINT32_C(0x280dd3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0xdd6),16);s->ip=target;return; }
case UINT32_C(0x280dd6): { /* add sp, 4 */ tick(s,UINT32_C(0x280dd6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280dd9): { /* or ax, ax */ tick(s,UINT32_C(0x280dd9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280ddb): { /* jle 0x280df2 */ tick(s,UINT32_C(0x280ddb),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x280df2))&65535u));return;} }
case UINT32_C(0x280ddd): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280ddd),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280de1): { /* push ss */ tick(s,UINT32_C(0x280de1),1); push(s,s->seg[2],16); }
case UINT32_C(0x280de2): { /* push ax */ tick(s,UINT32_C(0x280de2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280de3): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x280de3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280de7): { /* push ss */ tick(s,UINT32_C(0x280de7),1); push(s,s->seg[2],16); }
case UINT32_C(0x280de8): { /* push ax */ tick(s,UINT32_C(0x280de8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280de9): { /* push cs */ tick(s,UINT32_C(0x280de9),1); push(s,s->seg[1],16); }
case UINT32_C(0x280dea): { /* call 0x280416 */ tick(s,UINT32_C(0x280dea),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0xded),16);s->ip=target;return; }
case UINT32_C(0x280ded): { /* add sp, 8 */ tick(s,UINT32_C(0x280ded),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280df0): { /* jmp 0x280df8 */ if(rd(s,UINT32_C(0x280df0),16)==0x9090){record_tick(s,UINT32_C(0x280df0));record_tick(s,UINT32_C(0x280df1));s->ip=UINT32_C(0x280df2);return;}tick(s,UINT32_C(0x280df0),2); s->ip=(sb(s,CS)+((UINT32_C(0x280df8))&65535u));return; }
case UINT32_C(0x280df2): { /* sub ax, ax */ tick(s,UINT32_C(0x280df2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280df4): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280df4),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x280df7): { /* nop  */ tick(s,UINT32_C(0x280df7),1);  }
case UINT32_C(0x280df8): { /* mov ax, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x280df8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280dfc): { /* les bx, ptr [bp - 0x10] */ tick(s,UINT32_C(0x280dfc),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280dff): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x280dff),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280e03): { /* sub ax, ax */ tick(s,UINT32_C(0x280e03),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280e05): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x280e05),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280e09): { /* mov word ptr es:[bx + 6], ax */ tick(s,UINT32_C(0x280e09),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280e0d): { /* mov ax, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x280e0d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280e10): { /* mov dx, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x280e10),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280e13): { /* mov word ptr [bp - 0xac], ax */ tick(s,UINT32_C(0x280e13),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff54) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280e17): { /* mov word ptr [bp - 0xaa], dx */ tick(s,UINT32_C(0x280e17),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff56) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280e1b): { /* sub ax, ax */ tick(s,UINT32_C(0x280e1b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280e1d): { /* mov word ptr [bp - 0xa2], ax */ tick(s,UINT32_C(0x280e1d),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff5e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280e21): { /* mov word ptr [bp - 0xa4], ax */ tick(s,UINT32_C(0x280e21),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280e25): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x280e25),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x280e29): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x280e29),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280e2e): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x280e2e),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x280e32): { /* jne 0x280e37 */ tick(s,UINT32_C(0x280e32),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280e37))&65535u));return;} }
case UINT32_C(0x280e34): { /* jmp 0x280ee0 */ tick(s,UINT32_C(0x280e34),3); s->ip=(sb(s,CS)+((UINT32_C(0x280ee0))&65535u));return; }
case UINT32_C(0x280e37): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x280e37),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x280e3b): { /* jne 0x280e40 */ tick(s,UINT32_C(0x280e3b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280e40))&65535u));return;} }
case UINT32_C(0x280e3d): { /* jmp 0x280ee0 */ tick(s,UINT32_C(0x280e3d),3); s->ip=(sb(s,CS)+((UINT32_C(0x280ee0))&65535u));return; }
case UINT32_C(0x280e40): { /* push 1 */ tick(s,UINT32_C(0x280e40),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x280e42): { /* push cs */ tick(s,UINT32_C(0x280e42),1); push(s,s->seg[1],16); }
case UINT32_C(0x280e43): { /* call 0x2800c6 */ tick(s,UINT32_C(0x280e43),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0xe46),16);s->ip=target;return; }
case UINT32_C(0x280e46): { /* add sp, 2 */ tick(s,UINT32_C(0x280e46),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280e49): { /* or al, al */ tick(s,UINT32_C(0x280e49),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x280e4b): { /* je 0x280e60 */ tick(s,UINT32_C(0x280e4b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280e60))&65535u));return;} }
case UINT32_C(0x280e4d): { /* mov ax, word ptr [bp - 0xa2] */ tick(s,UINT32_C(0x280e4d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff5e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280e51): { /* or ax, word ptr [bp - 0xa4] */ tick(s,UINT32_C(0x280e51),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280e55): { /* je 0x280e5a */ tick(s,UINT32_C(0x280e55),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280e5a))&65535u));return;} }
case UINT32_C(0x280e57): { /* jmp 0x280e5a */ if(rd(s,UINT32_C(0x280e57),16)==0x9090){record_tick(s,UINT32_C(0x280e57));record_tick(s,UINT32_C(0x280e58));s->ip=UINT32_C(0x280e59);return;}tick(s,UINT32_C(0x280e57),2); s->ip=(sb(s,CS)+((UINT32_C(0x280e5a))&65535u));return; }
case UINT32_C(0x280e59): { /* nop  */ tick(s,UINT32_C(0x280e59),1);  }
case UINT32_C(0x280e5a): { /* sub ax, ax */ tick(s,UINT32_C(0x280e5a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280e5c): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280e5c),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x280e5f): { /* nop  */ tick(s,UINT32_C(0x280e5f),1);  }
case UINT32_C(0x280e60): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280e60),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280e64): { /* push ss */ tick(s,UINT32_C(0x280e64),1); push(s,s->seg[2],16); }
case UINT32_C(0x280e65): { /* push ax */ tick(s,UINT32_C(0x280e65),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280e66): { /* push cs */ tick(s,UINT32_C(0x280e66),1); push(s,s->seg[1],16); }
case UINT32_C(0x280e67): { /* call 0x28024a */ tick(s,UINT32_C(0x280e67),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0xe6a),16);s->ip=target;return; }
case UINT32_C(0x280e6a): { /* add sp, 4 */ tick(s,UINT32_C(0x280e6a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280e6d): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280e6d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280e71): { /* push ss */ tick(s,UINT32_C(0x280e71),1); push(s,s->seg[2],16); }
case UINT32_C(0x280e72): { /* push ax */ tick(s,UINT32_C(0x280e72),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280e73): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x280e73),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0xe78),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x280e78): { /* add sp, 4 */ tick(s,UINT32_C(0x280e78),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280e7b): { /* add ax, 5 */ tick(s,UINT32_C(0x280e7b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280e7e): { /* push ax */ tick(s,UINT32_C(0x280e7e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280e7f): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x280e7f),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0xe84),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x280e84): { /* add sp, 2 */ tick(s,UINT32_C(0x280e84),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280e87): { /* mov word ptr [bp - 0x18], ax */ tick(s,UINT32_C(0x280e87),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280e8a): { /* mov word ptr [bp - 0x16], dx */ tick(s,UINT32_C(0x280e8a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280e8d): { /* mov ax, word ptr [bp - 0xa2] */ tick(s,UINT32_C(0x280e8d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff5e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280e91): { /* or ax, word ptr [bp - 0xa4] */ tick(s,UINT32_C(0x280e91),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280e95): { /* je 0x280ea8 */ tick(s,UINT32_C(0x280e95),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280ea8))&65535u));return;} }
case UINT32_C(0x280e97): { /* mov ax, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x280e97),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280e9a): { /* les bx, ptr [bp - 0xa4] */ tick(s,UINT32_C(0x280e9a),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280e9e): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x280e9e),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280ea1): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x280ea1),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280ea5): { /* jmp 0x280eb6 */ if(rd(s,UINT32_C(0x280ea5),16)==0x9090){record_tick(s,UINT32_C(0x280ea5));record_tick(s,UINT32_C(0x280ea6));s->ip=UINT32_C(0x280ea7);return;}tick(s,UINT32_C(0x280ea5),2); s->ip=(sb(s,CS)+((UINT32_C(0x280eb6))&65535u));return; }
case UINT32_C(0x280ea7): { /* nop  */ tick(s,UINT32_C(0x280ea7),1);  }
case UINT32_C(0x280ea8): { /* mov ax, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x280ea8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280eab): { /* les bx, ptr [bp - 0x10] */ tick(s,UINT32_C(0x280eab),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280eae): { /* mov word ptr es:[bx + 6], ax */ tick(s,UINT32_C(0x280eae),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280eb2): { /* mov word ptr es:[bx + 8], dx */ tick(s,UINT32_C(0x280eb2),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280eb6): { /* les bx, ptr [bp - 0x18] */ tick(s,UINT32_C(0x280eb6),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280eb9): { /* mov word ptr [bp - 0xa4], bx */ tick(s,UINT32_C(0x280eb9),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280ebd): { /* mov word ptr [bp - 0xa2], es */ tick(s,UINT32_C(0x280ebd),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff5e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x280ec1): { /* sub ax, ax */ tick(s,UINT32_C(0x280ec1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280ec3): { /* mov word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x280ec3),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280ec7): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x280ec7),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280eca): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280eca),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280ece): { /* push ss */ tick(s,UINT32_C(0x280ece),1); push(s,s->seg[2],16); }
case UINT32_C(0x280ecf): { /* push ax */ tick(s,UINT32_C(0x280ecf),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280ed0): { /* lea ax, [bx + 4] */ tick(s,UINT32_C(0x280ed0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280ed3): { /* push es */ tick(s,UINT32_C(0x280ed3),1); push(s,s->seg[0],16); }
case UINT32_C(0x280ed4): { /* push ax */ tick(s,UINT32_C(0x280ed4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280ed5): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x280ed5),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0xeda),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x280eda): { /* add sp, 8 */ tick(s,UINT32_C(0x280eda),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280edd): { /* jmp 0x280e25 */ tick(s,UINT32_C(0x280edd),3); s->ip=(sb(s,CS)+((UINT32_C(0x280e25))&65535u));return; }
case UINT32_C(0x280ee0): { /* mov ax, word ptr [bp - 0xa2] */ tick(s,UINT32_C(0x280ee0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff5e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280ee4): { /* or ax, word ptr [bp - 0xa4] */ tick(s,UINT32_C(0x280ee4),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280ee8): { /* je 0x280eec */ tick(s,UINT32_C(0x280ee8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280eec))&65535u));return;} }
case UINT32_C(0x280eea): { /* jmp 0x280eec */ if(rd(s,UINT32_C(0x280eea),16)==0x9090){record_tick(s,UINT32_C(0x280eea));record_tick(s,UINT32_C(0x280eeb));s->ip=UINT32_C(0x280eec);return;}tick(s,UINT32_C(0x280eea),2); s->ip=(sb(s,CS)+((UINT32_C(0x280eec))&65535u));return; }
case UINT32_C(0x280eec): { /* jmp 0x28161e */ tick(s,UINT32_C(0x280eec),3); s->ip=(sb(s,CS)+((UINT32_C(0x28161e))&65535u));return; }
case UINT32_C(0x280eef): { /* nop  */ tick(s,UINT32_C(0x280eef),1);  }
case UINT32_C(0x280ef0): { /* push 8 */ tick(s,UINT32_C(0x280ef0),2); push(s,UINT32_C(0x8),16); }
case UINT32_C(0x280ef2): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x280ef2),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0xef7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x280ef7): { /* add sp, 2 */ tick(s,UINT32_C(0x280ef7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280efa): { /* mov word ptr [bp - 0xb6], ax */ tick(s,UINT32_C(0x280efa),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff4a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280efe): { /* mov word ptr [bp - 0xb4], dx */ tick(s,UINT32_C(0x280efe),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff4c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280f02): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x280f02),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280f05): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x280f05),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280f08): { /* push 1 */ tick(s,UINT32_C(0x280f08),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x280f0a): { /* push cs */ tick(s,UINT32_C(0x280f0a),1); push(s,s->seg[1],16); }
case UINT32_C(0x280f0b): { /* call 0x2800c6 */ tick(s,UINT32_C(0x280f0b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0xf0e),16);s->ip=target;return; }
case UINT32_C(0x280f0e): { /* add sp, 2 */ tick(s,UINT32_C(0x280f0e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280f11): { /* or al, al */ tick(s,UINT32_C(0x280f11),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x280f13): { /* je 0x280f1a */ tick(s,UINT32_C(0x280f13),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280f1a))&65535u));return;} }
case UINT32_C(0x280f15): { /* sub ax, ax */ tick(s,UINT32_C(0x280f15),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280f17): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280f17),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x280f1a): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280f1a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280f1e): { /* push ss */ tick(s,UINT32_C(0x280f1e),1); push(s,s->seg[2],16); }
case UINT32_C(0x280f1f): { /* push ax */ tick(s,UINT32_C(0x280f1f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280f20): { /* push cs */ tick(s,UINT32_C(0x280f20),1); push(s,s->seg[1],16); }
case UINT32_C(0x280f21): { /* call 0x28024a */ tick(s,UINT32_C(0x280f21),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0xf24),16);s->ip=target;return; }
case UINT32_C(0x280f24): { /* add sp, 4 */ tick(s,UINT32_C(0x280f24),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280f27): { /* or ax, ax */ tick(s,UINT32_C(0x280f27),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280f29): { /* jle 0x280f40 */ tick(s,UINT32_C(0x280f29),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x280f40))&65535u));return;} }
case UINT32_C(0x280f2b): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280f2b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280f2f): { /* push ss */ tick(s,UINT32_C(0x280f2f),1); push(s,s->seg[2],16); }
case UINT32_C(0x280f30): { /* push ax */ tick(s,UINT32_C(0x280f30),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280f31): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x280f31),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280f35): { /* push ss */ tick(s,UINT32_C(0x280f35),1); push(s,s->seg[2],16); }
case UINT32_C(0x280f36): { /* push ax */ tick(s,UINT32_C(0x280f36),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280f37): { /* push cs */ tick(s,UINT32_C(0x280f37),1); push(s,s->seg[1],16); }
case UINT32_C(0x280f38): { /* call 0x280416 */ tick(s,UINT32_C(0x280f38),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0xf3b),16);s->ip=target;return; }
case UINT32_C(0x280f3b): { /* add sp, 8 */ tick(s,UINT32_C(0x280f3b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280f3e): { /* jmp 0x280f46 */ if(rd(s,UINT32_C(0x280f3e),16)==0x9090){record_tick(s,UINT32_C(0x280f3e));record_tick(s,UINT32_C(0x280f3f));s->ip=UINT32_C(0x280f40);return;}tick(s,UINT32_C(0x280f3e),2); s->ip=(sb(s,CS)+((UINT32_C(0x280f46))&65535u));return; }
case UINT32_C(0x280f40): { /* sub ax, ax */ tick(s,UINT32_C(0x280f40),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280f42): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280f42),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x280f45): { /* nop  */ tick(s,UINT32_C(0x280f45),1);  }
case UINT32_C(0x280f46): { /* mov ax, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x280f46),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280f4a): { /* mov dx, word ptr [bp - 0xb8] */ tick(s,UINT32_C(0x280f4a),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff48) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280f4e): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x280f4e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280f51): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x280f51),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280f55): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x280f55),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280f59): { /* sub ax, ax */ tick(s,UINT32_C(0x280f59),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280f5b): { /* mov word ptr [bp - 0xa2], ax */ tick(s,UINT32_C(0x280f5b),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff5e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280f5f): { /* mov word ptr [bp - 0xa4], ax */ tick(s,UINT32_C(0x280f5f),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280f63): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x280f63),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x280f67): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x280f67),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280f6c): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x280f6c),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x280f70): { /* jne 0x280f75 */ tick(s,UINT32_C(0x280f70),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280f75))&65535u));return;} }
case UINT32_C(0x280f72): { /* jmp 0x28102e */ tick(s,UINT32_C(0x280f72),3); s->ip=(sb(s,CS)+((UINT32_C(0x28102e))&65535u));return; }
case UINT32_C(0x280f75): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x280f75),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x280f79): { /* jne 0x280f7e */ tick(s,UINT32_C(0x280f79),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280f7e))&65535u));return;} }
case UINT32_C(0x280f7b): { /* jmp 0x28102e */ tick(s,UINT32_C(0x280f7b),3); s->ip=(sb(s,CS)+((UINT32_C(0x28102e))&65535u));return; }
case UINT32_C(0x280f7e): { /* push 1 */ tick(s,UINT32_C(0x280f7e),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x280f80): { /* push cs */ tick(s,UINT32_C(0x280f80),1); push(s,s->seg[1],16); }
case UINT32_C(0x280f81): { /* call 0x2800c6 */ tick(s,UINT32_C(0x280f81),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0xf84),16);s->ip=target;return; }
case UINT32_C(0x280f84): { /* add sp, 2 */ tick(s,UINT32_C(0x280f84),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280f87): { /* or al, al */ tick(s,UINT32_C(0x280f87),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x280f89): { /* je 0x280f9e */ tick(s,UINT32_C(0x280f89),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280f9e))&65535u));return;} }
case UINT32_C(0x280f8b): { /* mov ax, word ptr [bp - 0xa2] */ tick(s,UINT32_C(0x280f8b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff5e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280f8f): { /* or ax, word ptr [bp - 0xa4] */ tick(s,UINT32_C(0x280f8f),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280f93): { /* je 0x280f98 */ tick(s,UINT32_C(0x280f93),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280f98))&65535u));return;} }
case UINT32_C(0x280f95): { /* jmp 0x280f98 */ if(rd(s,UINT32_C(0x280f95),16)==0x9090){record_tick(s,UINT32_C(0x280f95));record_tick(s,UINT32_C(0x280f96));s->ip=UINT32_C(0x280f97);return;}tick(s,UINT32_C(0x280f95),2); s->ip=(sb(s,CS)+((UINT32_C(0x280f98))&65535u));return; }
case UINT32_C(0x280f97): { /* nop  */ tick(s,UINT32_C(0x280f97),1);  }
case UINT32_C(0x280f98): { /* sub ax, ax */ tick(s,UINT32_C(0x280f98),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280f9a): { /* jmp 0x281640 */ tick(s,UINT32_C(0x280f9a),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x280f9d): { /* nop  */ tick(s,UINT32_C(0x280f9d),1);  }
case UINT32_C(0x280f9e): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280f9e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280fa2): { /* push ss */ tick(s,UINT32_C(0x280fa2),1); push(s,s->seg[2],16); }
case UINT32_C(0x280fa3): { /* push ax */ tick(s,UINT32_C(0x280fa3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280fa4): { /* push cs */ tick(s,UINT32_C(0x280fa4),1); push(s,s->seg[1],16); }
case UINT32_C(0x280fa5): { /* call 0x28024a */ tick(s,UINT32_C(0x280fa5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0xfa8),16);s->ip=target;return; }
case UINT32_C(0x280fa8): { /* add sp, 4 */ tick(s,UINT32_C(0x280fa8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280fab): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x280fab),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280faf): { /* push ss */ tick(s,UINT32_C(0x280faf),1); push(s,s->seg[2],16); }
case UINT32_C(0x280fb0): { /* push ax */ tick(s,UINT32_C(0x280fb0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280fb1): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x280fb1),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0xfb6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x280fb6): { /* add sp, 4 */ tick(s,UINT32_C(0x280fb6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280fb9): { /* add ax, 5 */ tick(s,UINT32_C(0x280fb9),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280fbc): { /* push ax */ tick(s,UINT32_C(0x280fbc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280fbd): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x280fbd),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0xfc2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x280fc2): { /* add sp, 2 */ tick(s,UINT32_C(0x280fc2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280fc5): { /* mov word ptr [bp - 0x18], ax */ tick(s,UINT32_C(0x280fc5),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280fc8): { /* mov word ptr [bp - 0x16], dx */ tick(s,UINT32_C(0x280fc8),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280fcb): { /* mov ax, word ptr [bp - 0xa2] */ tick(s,UINT32_C(0x280fcb),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff5e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280fcf): { /* or ax, word ptr [bp - 0xa4] */ tick(s,UINT32_C(0x280fcf),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280fd3): { /* je 0x280fe6 */ tick(s,UINT32_C(0x280fd3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x280fe6))&65535u));return;} }
case UINT32_C(0x280fd5): { /* mov ax, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x280fd5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280fd8): { /* les bx, ptr [bp - 0xa4] */ tick(s,UINT32_C(0x280fd8),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280fdc): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x280fdc),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280fdf): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x280fdf),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280fe3): { /* jmp 0x281003 */ if(rd(s,UINT32_C(0x280fe3),16)==0x9090){record_tick(s,UINT32_C(0x280fe3));record_tick(s,UINT32_C(0x280fe4));s->ip=UINT32_C(0x280fe5);return;}tick(s,UINT32_C(0x280fe3),2); s->ip=(sb(s,CS)+((UINT32_C(0x281003))&65535u));return; }
case UINT32_C(0x280fe5): { /* nop  */ tick(s,UINT32_C(0x280fe5),1);  }
case UINT32_C(0x280fe6): { /* mov ax, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x280fe6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280fe9): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x280fe9),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x280fec): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x280fec),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280fef): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x280fef),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280ff3): { /* mov ax, word ptr [bp - 0xb6] */ tick(s,UINT32_C(0x280ff3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff4a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280ff7): { /* mov dx, word ptr [bp - 0xb4] */ tick(s,UINT32_C(0x280ff7),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff4c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x280ffb): { /* mov word ptr [bp - 0xac], ax */ tick(s,UINT32_C(0x280ffb),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff54) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x280fff): { /* mov word ptr [bp - 0xaa], dx */ tick(s,UINT32_C(0x280fff),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff56) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x281003);return;
default: fail(s,"untranslated instruction address"); }}
