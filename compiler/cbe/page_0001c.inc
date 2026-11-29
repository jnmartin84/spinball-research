static void page_1c(CPU *s) { switch(s->ip) {
case UINT32_C(0x1c001): { /* cmp eax, dword ptr [0x694ac] */ tick(s,UINT32_C(0x1c001),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694ac))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c007): { /* jne 0x1c0c6 */ tick(s,UINT32_C(0x1c007),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c0c6);return;} }
case UINT32_C(0x1c00d): { /* mov dh, byte ptr [esi + 1] */ tick(s,UINT32_C(0x1c00d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1c010): { /* cmp dh, 9 */ tick(s,UINT32_C(0x1c010),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c013): { /* je 0x1c01a */ tick(s,UINT32_C(0x1c013),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c01a);return;} }
case UINT32_C(0x1c015): { /* cmp dh, 8 */ tick(s,UINT32_C(0x1c015),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c018): { /* jne 0x1c04a */ tick(s,UINT32_C(0x1c018),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c04a);return;} }
case UINT32_C(0x1c01a): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x1c01a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c021): { /* je 0x1c03c */ tick(s,UINT32_C(0x1c021),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c03c);return;} }
case UINT32_C(0x1c023): { /* cmp byte ptr [esi + 1], 8 */ tick(s,UINT32_C(0x1c023),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c027): { /* jne 0x1c030 */ tick(s,UINT32_C(0x1c027),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c030);return;} }
case UINT32_C(0x1c029): { /* mov edx, 4 */ tick(s,UINT32_C(0x1c029),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x1c02e): { /* jmp 0x1c035 */ tick(s,UINT32_C(0x1c02e),2); s->ip=UINT32_C(0x1c035);return; }
case UINT32_C(0x1c030): { /* mov edx, 8 */ tick(s,UINT32_C(0x1c030),5); s->r[2]=(UINT32_C(0x8)); }
case UINT32_C(0x1c035): { /* mov eax, ecx */ tick(s,UINT32_C(0x1c035),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x1c037): { /* call 0x256c8 */ tick(s,UINT32_C(0x1c037),5); uint32_t target=UINT32_C(0x256c8);push(s,UINT32_C(0x1c03c),32);s->ip=target;return; }
case UINT32_C(0x1c03c): { /* xor eax, eax */ tick(s,UINT32_C(0x1c03c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c03e): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x1c03e),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1c041): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x1c041),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x1c044): { /* mov esp, ebp */ tick(s,UINT32_C(0x1c044),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1c046): { /* pop ebp */ tick(s,UINT32_C(0x1c046),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1c047): { /* pop edi */ tick(s,UINT32_C(0x1c047),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1c048): { /* pop esi */ tick(s,UINT32_C(0x1c048),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1c049): { /* ret  */ tick(s,UINT32_C(0x1c049),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1c04a): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1c04a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1c04f): { /* cmp byte ptr [eax + 9], 0x34 */ tick(s,UINT32_C(0x1c04f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c053): { /* jne 0x1c087 */ tick(s,UINT32_C(0x1c053),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c087);return;} }
case UINT32_C(0x1c055): { /* cmp byte ptr [eax + 0xb], 5 */ tick(s,UINT32_C(0x1c055),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c059): { /* jne 0x1c087 */ tick(s,UINT32_C(0x1c059),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c087);return;} }
case UINT32_C(0x1c05b): { /* xor edx, edx */ tick(s,UINT32_C(0x1c05b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1c05d): { /* mov dx, word ptr [eax + 0xe] */ tick(s,UINT32_C(0x1c05d),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1c061): { /* cmp edx, ecx */ tick(s,UINT32_C(0x1c061),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x1c063): { /* jne 0x1c087 */ tick(s,UINT32_C(0x1c063),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c087);return;} }
case UINT32_C(0x1c065): { /* and edx, 7 */ tick(s,UINT32_C(0x1c065),3); uint32_t a=s->r[2],b=UINT32_C(0x7),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1c068): { /* cmp edx, 2 */ tick(s,UINT32_C(0x1c068),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c06b): { /* jg 0x1c087 */ tick(s,UINT32_C(0x1c06b),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1c087);return;} }
case UINT32_C(0x1c06d): { /* mov byte ptr [eax + 9], 0x21 */ tick(s,UINT32_C(0x1c06d),4); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),UINT32_C(0x21),8); }
case UINT32_C(0x1c071): { /* mov byte ptr [eax + 0xb], 1 */ tick(s,UINT32_C(0x1c071),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x1c075): { /* mov dx, word ptr [eax + 0x10] */ tick(s,UINT32_C(0x1c075),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1c079): { /* mov bl, byte ptr [0x6a5c3] */ tick(s,UINT32_C(0x1c079),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a5c3))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c07f): { /* mov word ptr [eax + 0xe], dx */ tick(s,UINT32_C(0x1c07f),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c083): { /* test bl, bl */ tick(s,UINT32_C(0x1c083),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1c085): { /* jmp 0x1c09a */ tick(s,UINT32_C(0x1c085),2); s->ip=UINT32_C(0x1c09a);return; }
case UINT32_C(0x1c087): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x1c087),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x1c08c): { /* mov edx, ecx */ tick(s,UINT32_C(0x1c08c),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x1c08e): { /* call 0x25a48 */ tick(s,UINT32_C(0x1c08e),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x1c093),32);s->ip=target;return; }
case UINT32_C(0x1c093): { /* cmp byte ptr [0x6a5c3], 0 */ tick(s,UINT32_C(0x1c093),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c09a): { /* je 0x1c0b8 */ tick(s,UINT32_C(0x1c09a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c0b8);return;} }
case UINT32_C(0x1c09c): { /* cmp byte ptr [0x69d90], 0 */ tick(s,UINT32_C(0x1c09c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69d90))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c0a3): { /* je 0x1c0b8 */ tick(s,UINT32_C(0x1c0a3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c0b8);return;} }
case UINT32_C(0x1c0a5): { /* mov eax, esi */ tick(s,UINT32_C(0x1c0a5),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1c0a7): { /* call 0x1840c */ tick(s,UINT32_C(0x1c0a7),5); uint32_t target=UINT32_C(0x1840c);push(s,UINT32_C(0x1c0ac),32);s->ip=target;return; }
case UINT32_C(0x1c0ac): { /* mov edx, eax */ tick(s,UINT32_C(0x1c0ac),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1c0ae): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1c0ae),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1c0b3): { /* call 0x1b108 */ tick(s,UINT32_C(0x1c0b3),5); uint32_t target=UINT32_C(0x1b108);push(s,UINT32_C(0x1c0b8),32);s->ip=target;return; }
case UINT32_C(0x1c0b8): { /* xor edx, edx */ tick(s,UINT32_C(0x1c0b8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1c0ba): { /* mov dword ptr [ebp - 0x1c], edx */ tick(s,UINT32_C(0x1c0ba),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1c0bd): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x1c0bd),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x1c0c0): { /* mov esp, ebp */ tick(s,UINT32_C(0x1c0c0),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1c0c2): { /* pop ebp */ tick(s,UINT32_C(0x1c0c2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1c0c3): { /* pop edi */ tick(s,UINT32_C(0x1c0c3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1c0c4): { /* pop esi */ tick(s,UINT32_C(0x1c0c4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1c0c5): { /* ret  */ tick(s,UINT32_C(0x1c0c5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1c0c6): { /* cmp eax, dword ptr [0x694a8] */ tick(s,UINT32_C(0x1c0c6),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694a8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c0cc): { /* jne 0x1c10e */ tick(s,UINT32_C(0x1c0cc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c10e);return;} }
case UINT32_C(0x1c0ce): { /* cmp ecx, 9 */ tick(s,UINT32_C(0x1c0ce),3); uint32_t a=s->r[1],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c0d1): { /* jl 0x1c0e1 */ tick(s,UINT32_C(0x1c0d1),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1c0e1);return;} }
case UINT32_C(0x1c0d3): { /* mov eax, 0x4b */ tick(s,UINT32_C(0x1c0d3),5); s->r[0]=(UINT32_C(0x4b)); }
case UINT32_C(0x1c0d8): { /* mov edx, ecx */ tick(s,UINT32_C(0x1c0d8),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x1c0da): { /* call 0x25a48 */ tick(s,UINT32_C(0x1c0da),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x1c0df),32);s->ip=target;return; }
case UINT32_C(0x1c0df): { /* jmp 0x1c0ef */ tick(s,UINT32_C(0x1c0df),2); s->ip=UINT32_C(0x1c0ef);return; }
case UINT32_C(0x1c0e1): { /* mov eax, 0x2d */ tick(s,UINT32_C(0x1c0e1),5); s->r[0]=(UINT32_C(0x2d)); }
case UINT32_C(0x1c0e6): { /* mov edx, ecx */ tick(s,UINT32_C(0x1c0e6),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x1c0e8): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1c0e8),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1c0ea): { /* call 0x25abc */ tick(s,UINT32_C(0x1c0ea),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x1c0ef),32);s->ip=target;return; }
case UINT32_C(0x1c0ef): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x1c0ef),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c0f2): { /* cmp al, 1 */ tick(s,UINT32_C(0x1c0f2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c0f4): { /* ja 0x1c101 */ tick(s,UINT32_C(0x1c0f4),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1c101);return;} }
case UINT32_C(0x1c0f6): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1c0f6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1c0fb): { /* or byte ptr [eax + 0xb], 0x10 */ tick(s,UINT32_C(0x1c0fb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),v,8); }
case UINT32_C(0x1c0ff): { /* jmp 0x1c10e */ tick(s,UINT32_C(0x1c0ff),2); s->ip=UINT32_C(0x1c10e);return; }
case UINT32_C(0x1c101): { /* cmp al, 3 */ tick(s,UINT32_C(0x1c101),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c103): { /* ja 0x1c10e */ tick(s,UINT32_C(0x1c103),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1c10e);return;} }
case UINT32_C(0x1c105): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1c105),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1c10a): { /* or byte ptr [eax + 0xb], 0x80 */ tick(s,UINT32_C(0x1c10a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),v,8); }
case UINT32_C(0x1c10e): { /* mov dword ptr [ebp - 0x1c], ecx */ tick(s,UINT32_C(0x1c10e),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1c111): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x1c111),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x1c114): { /* mov esp, ebp */ tick(s,UINT32_C(0x1c114),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1c116): { /* pop ebp */ tick(s,UINT32_C(0x1c116),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1c117): { /* pop edi */ tick(s,UINT32_C(0x1c117),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1c118): { /* pop esi */ tick(s,UINT32_C(0x1c118),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1c119): { /* ret  */ tick(s,UINT32_C(0x1c119),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1c11a): { /* mov bh, byte ptr [esi] */ tick(s,UINT32_C(0x1c11a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1c11c): { /* cmp bh, 0x4d */ tick(s,UINT32_C(0x1c11c),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4d),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c11f): { /* je 0x1c126 */ tick(s,UINT32_C(0x1c11f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c126);return;} }
case UINT32_C(0x1c121): { /* cmp bh, 0x4a */ tick(s,UINT32_C(0x1c121),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4a),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c124): { /* jne 0x1c143 */ tick(s,UINT32_C(0x1c124),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c143);return;} }
case UINT32_C(0x1c126): { /* mov ebx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x1c126),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x1c129): { /* mov edx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1c129),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x1c12f): { /* mov ecx, edi */ tick(s,UINT32_C(0x1c12f),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x1c131): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1c131),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1c134): { /* call 0x1b130 */ tick(s,UINT32_C(0x1c134),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x1c139),32);s->ip=target;return; }
case UINT32_C(0x1c139): { /* mov ecx, eax */ tick(s,UINT32_C(0x1c139),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x1c13b): { /* test eax, eax */ tick(s,UINT32_C(0x1c13b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1c13d): { /* jge 0x1bffe */ tick(s,UINT32_C(0x1c13d),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1bffe);return;} }
case UINT32_C(0x1c143): { /* mov eax, 0x64050 */ tick(s,UINT32_C(0x1c143),5); s->r[0]=(UINT32_C(0x64050)); }
case UINT32_C(0x1c148): { /* mov edx, 0x3e7 */ tick(s,UINT32_C(0x1c148),5); s->r[2]=(UINT32_C(0x3e7)); }
case UINT32_C(0x1c14d): { /* call 0x1ab70 */ tick(s,UINT32_C(0x1c14d),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x1c152),32);s->ip=target;return; }
case UINT32_C(0x1c152): { /* test eax, eax */ tick(s,UINT32_C(0x1c152),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1c154): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x1c154),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x1c157): { /* mov esp, ebp */ tick(s,UINT32_C(0x1c157),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1c159): { /* pop ebp */ tick(s,UINT32_C(0x1c159),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1c15a): { /* pop edi */ tick(s,UINT32_C(0x1c15a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1c15b): { /* pop esi */ tick(s,UINT32_C(0x1c15b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1c15c): { /* ret  */ tick(s,UINT32_C(0x1c15c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1c160): { /* lcall 0x1c8, 0xa70001c8 */ tick(s,UINT32_C(0x1c160),7); uint32_t selector=UINT32_C(0x1c8),offset=UINT32_C(0xa70001c8);push(s,s->seg[CS],32);push(s,UINT32_C(0x1c167),32);far_transfer(s,selector,offset);return; }
case UINT32_C(0x1c167): { /* add dh, bl */ tick(s,UINT32_C(0x1c167),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1c169): { /* int3  */ tick(s,UINT32_C(0x1c169),1); fail(s,"guest INT3"); }
case UINT32_C(0x1c180): { /* push esi */ tick(s,UINT32_C(0x1c180),1); push(s,s->r[6],32); }
case UINT32_C(0x1c181): { /* push edi */ tick(s,UINT32_C(0x1c181),1); push(s,s->r[7],32); }
case UINT32_C(0x1c182): { /* push ebp */ tick(s,UINT32_C(0x1c182),1); push(s,s->r[5],32); }
case UINT32_C(0x1c183): { /* mov ebp, esp */ tick(s,UINT32_C(0x1c183),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1c185): { /* sub esp, 0x138 */ tick(s,UINT32_C(0x1c185),6); uint32_t a=s->r[4],b=UINT32_C(0x138),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1c18b): { /* sub ebp, 0xaa */ tick(s,UINT32_C(0x1c18b),6); uint32_t a=s->r[5],b=UINT32_C(0xaa),v=alu(s,2,a,b,32);s->r[5]=(v); }
case UINT32_C(0x1c191): { /* mov dword ptr [ebp - 0x7e], eax */ tick(s,UINT32_C(0x1c191),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1c194): { /* mov dword ptr [ebp - 0x72], edx */ tick(s,UINT32_C(0x1c194),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1c197): { /* mov dword ptr [ebp - 0x7a], ebx */ tick(s,UINT32_C(0x1c197),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff86) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1c19a): { /* mov dword ptr [ebp - 0x6e], ecx */ tick(s,UINT32_C(0x1c19a),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff92) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1c19d): { /* mov dword ptr [ebp - 0x52], ebx */ tick(s,UINT32_C(0x1c19d),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1c1a0): { /* xor ah, ah */ tick(s,UINT32_C(0x1c1a0),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1c1a2): { /* xor edx, edx */ tick(s,UINT32_C(0x1c1a2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1c1a4): { /* mov byte ptr [ebp + 0x62], ah */ tick(s,UINT32_C(0x1c1a4),3); wr(s,(sb(s,2)+(UINT32_C(0x62) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1c1a7): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1c1a7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1c1aa): { /* mov dword ptr [ebp - 0x66], ecx */ tick(s,UINT32_C(0x1c1aa),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1c1ad): { /* mov dword ptr [ebp - 6], edx */ tick(s,UINT32_C(0x1c1ad),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1c1b0): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x1c1b0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c1b2): { /* and eax, 0xff */ tick(s,UINT32_C(0x1c1b2),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c1b7): { /* mov dword ptr [ebp - 0x76], edx */ tick(s,UINT32_C(0x1c1b7),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff8a) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1c1ba): { /* mov dword ptr [ebp - 0x6a], eax */ tick(s,UINT32_C(0x1c1ba),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1c1bd): { /* mov al, byte ptr [eax + 0x6a3b8] */ tick(s,UINT32_C(0x1c1bd),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c1c3): { /* mov dl, byte ptr [0x697de] */ tick(s,UINT32_C(0x1c1c3),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x697de))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c1c9): { /* mov byte ptr [ebp + 0x86], al */ tick(s,UINT32_C(0x1c1c9),6); wr(s,(sb(s,2)+(UINT32_C(0x86) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1c1cf): { /* cmp dl, 1 */ tick(s,UINT32_C(0x1c1cf),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c1d2): { /* jle 0x1c1ee */ tick(s,UINT32_C(0x1c1d2),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1c1ee);return;} }
case UINT32_C(0x1c1d4): { /* xor eax, eax */ tick(s,UINT32_C(0x1c1d4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c1d6): { /* mov al, byte ptr [ebp + 0x86] */ tick(s,UINT32_C(0x1c1d6),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x86) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c1dc): { /* push eax */ tick(s,UINT32_C(0x1c1dc),1); push(s,s->r[0],32); }
case UINT32_C(0x1c1dd): { /* mov ecx, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1c1dd),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1c1e0): { /* push ecx */ tick(s,UINT32_C(0x1c1e0),1); push(s,s->r[1],32); }
case UINT32_C(0x1c1e1): { /* push 0x64058 */ tick(s,UINT32_C(0x1c1e1),5); push(s,UINT32_C(0x64058),32); }
case UINT32_C(0x1c1e6): { /* call 0x53b9b */ tick(s,UINT32_C(0x1c1e6),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x1c1eb),32);s->ip=target;return; }
case UINT32_C(0x1c1eb): { /* add esp, 0xc */ tick(s,UINT32_C(0x1c1eb),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1c1ee): { /* mov eax, dword ptr [ebp - 0x72] */ tick(s,UINT32_C(0x1c1ee),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),32)); }
case UINT32_C(0x1c1f1): { /* cmp eax, dword ptr [0x694a8] */ tick(s,UINT32_C(0x1c1f1),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694a8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c1f7): { /* je 0x1c30a */ tick(s,UINT32_C(0x1c1f7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1c30a);return;} }
case UINT32_C(0x1c1fd): { /* cmp dword ptr [ebp - 0x6a], 7 */ tick(s,UINT32_C(0x1c1fd),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32),b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c201): { /* jle 0x1c20c */ tick(s,UINT32_C(0x1c201),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1c20c);return;} }
case UINT32_C(0x1c203): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1c203),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1c206): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1c206),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1c209): { /* mov dword ptr [ebp + 0x16], eax */ tick(s,UINT32_C(0x1c209),3); wr(s,(sb(s,2)+(UINT32_C(0x16) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1c20c): { /* test byte ptr [ebp + 0x86], 4 */ tick(s,UINT32_C(0x1c20c),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x86) + s->r[5])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x1c213): { /* jne 0x1c23f */ tick(s,UINT32_C(0x1c213),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c23f);return;} }
case UINT32_C(0x1c215): { /* mov ecx, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1c215),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1c218): { /* cmp ecx, 0x34 */ tick(s,UINT32_C(0x1c218),3); uint32_t a=s->r[1],b=UINT32_C(0x34),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c21b): { /* je 0x1c23f */ tick(s,UINT32_C(0x1c21b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c23f);return;} }
case UINT32_C(0x1c21d): { /* cmp ecx, 0x35 */ tick(s,UINT32_C(0x1c21d),3); uint32_t a=s->r[1],b=UINT32_C(0x35),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c220): { /* je 0x1c23f */ tick(s,UINT32_C(0x1c220),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c23f);return;} }
case UINT32_C(0x1c222): { /* cmp ecx, 0x17 */ tick(s,UINT32_C(0x1c222),3); uint32_t a=s->r[1],b=UINT32_C(0x17),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c225): { /* jne 0x1c30a */ tick(s,UINT32_C(0x1c225),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c30a);return;} }
case UINT32_C(0x1c22b): { /* mov eax, dword ptr [ebp + 0x16] */ tick(s,UINT32_C(0x1c22b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x16) + s->r[5])),32)); }
case UINT32_C(0x1c22e): { /* mov bl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x1c22e),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c231): { /* cmp bl, 9 */ tick(s,UINT32_C(0x1c231),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c234): { /* je 0x1c23f */ tick(s,UINT32_C(0x1c234),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c23f);return;} }
case UINT32_C(0x1c236): { /* cmp bl, 8 */ tick(s,UINT32_C(0x1c236),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c239): { /* jne 0x1c30a */ tick(s,UINT32_C(0x1c239),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c30a);return;} }
case UINT32_C(0x1c23f): { /* mov ebx, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1c23f),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1c242): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x1c242),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x1c247): { /* mov ecx, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1c247),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1c24a): { /* mov dword ptr [ebp + 0x2e], eax */ tick(s,UINT32_C(0x1c24a),3); wr(s,(sb(s,2)+(UINT32_C(0x2e) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1c24d): { /* push ebx */ tick(s,UINT32_C(0x1c24d),1); push(s,s->r[3],32); }
case UINT32_C(0x1c24e): { /* mov edx, dword ptr [ebp + 0x2e] */ tick(s,UINT32_C(0x1c24e),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x2e) + s->r[5])),32)); }
case UINT32_C(0x1c251): { /* inc eax */ tick(s,UINT32_C(0x1c251),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1c252): { /* mov ebx, 1 */ tick(s,UINT32_C(0x1c252),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x1c257): { /* mov dword ptr [0x69804], eax */ tick(s,UINT32_C(0x1c257),5); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[0],32); }
case UINT32_C(0x1c25c): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1c25c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1c25f): { /* call 0x2425c */ tick(s,UINT32_C(0x1c25f),5); uint32_t target=UINT32_C(0x2425c);push(s,UINT32_C(0x1c264),32);s->ip=target;return; }
case UINT32_C(0x1c264): { /* mov ecx, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1c264),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1c267): { /* mov eax, 4 */ tick(s,UINT32_C(0x1c267),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x1c26c): { /* xor edx, edx */ tick(s,UINT32_C(0x1c26c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1c26e): { /* mov ebx, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1c26e),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1c271): { /* call 0x182e0 */ tick(s,UINT32_C(0x1c271),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x1c276),32);s->ip=target;return; }
case UINT32_C(0x1c276): { /* mov edx, dword ptr [ebp - 0x72] */ tick(s,UINT32_C(0x1c276),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),32)); }
case UINT32_C(0x1c279): { /* call 0x255d8 */ tick(s,UINT32_C(0x1c279),5); uint32_t target=UINT32_C(0x255d8);push(s,UINT32_C(0x1c27e),32);s->ip=target;return; }
case UINT32_C(0x1c27e): { /* mov edx, dword ptr [0x69804] */ tick(s,UINT32_C(0x1c27e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x1c284): { /* mov edi, eax */ tick(s,UINT32_C(0x1c284),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x1c286): { /* mov esi, eax */ tick(s,UINT32_C(0x1c286),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1c288): { /* mov eax, 0x13 */ tick(s,UINT32_C(0x1c288),5); s->r[0]=(UINT32_C(0x13)); }
case UINT32_C(0x1c28d): { /* call 0x25b48 */ tick(s,UINT32_C(0x1c28d),5); uint32_t target=UINT32_C(0x25b48);push(s,UINT32_C(0x1c292),32);s->ip=target;return; }
case UINT32_C(0x1c292): { /* mov ebx, edi */ tick(s,UINT32_C(0x1c292),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x1c294): { /* mov eax, dword ptr [ebp + 0x2e] */ tick(s,UINT32_C(0x1c294),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x2e) + s->r[5])),32)); }
case UINT32_C(0x1c297): { /* mov edx, 1 */ tick(s,UINT32_C(0x1c297),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x1c29c): { /* call 0x25b90 */ tick(s,UINT32_C(0x1c29c),5); uint32_t target=UINT32_C(0x25b90);push(s,UINT32_C(0x1c2a1),32);s->ip=target;return; }
case UINT32_C(0x1c2a1): { /* mov eax, 4 */ tick(s,UINT32_C(0x1c2a1),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x1c2a6): { /* mov ecx, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1c2a6),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1c2a9): { /* call 0x182e0 */ tick(s,UINT32_C(0x1c2a9),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x1c2ae),32);s->ip=target;return; }
case UINT32_C(0x1c2ae): { /* mov edx, dword ptr [ebp - 0x72] */ tick(s,UINT32_C(0x1c2ae),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),32)); }
case UINT32_C(0x1c2b1): { /* call 0x255d8 */ tick(s,UINT32_C(0x1c2b1),5); uint32_t target=UINT32_C(0x255d8);push(s,UINT32_C(0x1c2b6),32);s->ip=target;return; }
case UINT32_C(0x1c2b6): { /* mov ecx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1c2b6),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x1c2bc): { /* mov edx, eax */ tick(s,UINT32_C(0x1c2bc),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1c2be): { /* mov dword ptr [ebp - 0x52], eax */ tick(s,UINT32_C(0x1c2be),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1c2c1): { /* cmp ecx, dword ptr [ebp - 0x72] */ tick(s,UINT32_C(0x1c2c1),3); uint32_t a=s->r[1],b=rd(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c2c4): { /* jne 0x1c2cf */ tick(s,UINT32_C(0x1c2c4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c2cf);return;} }
case UINT32_C(0x1c2c6): { /* mov eax, edx */ tick(s,UINT32_C(0x1c2c6),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1c2c8): { /* mov edx, edi */ tick(s,UINT32_C(0x1c2c8),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x1c2ca): { /* call 0x20260 */ tick(s,UINT32_C(0x1c2ca),5); uint32_t target=UINT32_C(0x20260);push(s,UINT32_C(0x1c2cf),32);s->ip=target;return; }
case UINT32_C(0x1c2cf): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x1c2cf),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x1c2d4): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x1c2d4),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x1c2d7): { /* mov dword ptr [0x69804], edx */ tick(s,UINT32_C(0x1c2d7),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[2],32); }
case UINT32_C(0x1c2dd): { /* call 0x25b90 */ tick(s,UINT32_C(0x1c2dd),5); uint32_t target=UINT32_C(0x25b90);push(s,UINT32_C(0x1c2e2),32);s->ip=target;return; }
case UINT32_C(0x1c2e2): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1c2e2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1c2e5): { /* mov edi, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1c2e5),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x1c2eb): { /* mov byte ptr [eax + 1], 4 */ tick(s,UINT32_C(0x1c2eb),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),UINT32_C(0x4),8); }
case UINT32_C(0x1c2ef): { /* cmp edi, dword ptr [ebp - 0x72] */ tick(s,UINT32_C(0x1c2ef),3); uint32_t a=s->r[7],b=rd(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c2f2): { /* jne 0x1c2fe */ tick(s,UINT32_C(0x1c2f2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c2fe);return;} }
case UINT32_C(0x1c2f4): { /* mov eax, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1c2f4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1c2f7): { /* mov edx, esi */ tick(s,UINT32_C(0x1c2f7),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1c2f9): { /* call 0x20260 */ tick(s,UINT32_C(0x1c2f9),5); uint32_t target=UINT32_C(0x20260);push(s,UINT32_C(0x1c2fe),32);s->ip=target;return; }
case UINT32_C(0x1c2fe): { /* mov eax, esi */ tick(s,UINT32_C(0x1c2fe),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1c300): { /* lea esp, [ebp + 0xaa] */ tick(s,UINT32_C(0x1c300),6); s->r[4]=((UINT32_C(0xaa) + s->r[5])); }
case UINT32_C(0x1c306): { /* pop ebp */ tick(s,UINT32_C(0x1c306),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1c307): { /* pop edi */ tick(s,UINT32_C(0x1c307),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1c308): { /* pop esi */ tick(s,UINT32_C(0x1c308),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1c309): { /* ret  */ tick(s,UINT32_C(0x1c309),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1c30a): { /* mov eax, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1c30a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1c30d): { /* cmp eax, 0x9d */ tick(s,UINT32_C(0x1c30d),5); uint32_t a=s->r[0],b=UINT32_C(0x9d),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c312): { /* jne 0x1c32f */ tick(s,UINT32_C(0x1c312),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c32f);return;} }
case UINT32_C(0x1c314): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1c314),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1c317): { /* mov edx, dword ptr [ebp - 0x72] */ tick(s,UINT32_C(0x1c317),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),32)); }
case UINT32_C(0x1c31a): { /* mov ebx, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1c31a),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1c31d): { /* mov ecx, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1c31d),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1c320): { /* call 0x24094 */ tick(s,UINT32_C(0x1c320),5); uint32_t target=UINT32_C(0x24094);push(s,UINT32_C(0x1c325),32);s->ip=target;return; }
case UINT32_C(0x1c325): { /* lea esp, [ebp + 0xaa] */ tick(s,UINT32_C(0x1c325),6); s->r[4]=((UINT32_C(0xaa) + s->r[5])); }
case UINT32_C(0x1c32b): { /* pop ebp */ tick(s,UINT32_C(0x1c32b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1c32c): { /* pop edi */ tick(s,UINT32_C(0x1c32c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1c32d): { /* pop esi */ tick(s,UINT32_C(0x1c32d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1c32e): { /* ret  */ tick(s,UINT32_C(0x1c32e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1c32f): { /* cmp eax, 0xd */ tick(s,UINT32_C(0x1c32f),3); uint32_t a=s->r[0],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c332): { /* jg 0x1c3c6 */ tick(s,UINT32_C(0x1c332),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1c3c6);return;} }
case UINT32_C(0x1c338): { /* cmp byte ptr [0x6a5c3], 0 */ tick(s,UINT32_C(0x1c338),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c33f): { /* je 0x1c373 */ tick(s,UINT32_C(0x1c33f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c373);return;} }
case UINT32_C(0x1c341): { /* mov eax, dword ptr [ebp - 0x72] */ tick(s,UINT32_C(0x1c341),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),32)); }
case UINT32_C(0x1c344): { /* cmp eax, dword ptr [0x694ac] */ tick(s,UINT32_C(0x1c344),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694ac))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c34a): { /* jne 0x1c373 */ tick(s,UINT32_C(0x1c34a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c373);return;} }
case UINT32_C(0x1c34c): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1c34c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1c34f): { /* cmp byte ptr [eax + 1], 4 */ tick(s,UINT32_C(0x1c34f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c353): { /* jae 0x1c373 */ tick(s,UINT32_C(0x1c353),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x1c373);return;} }
case UINT32_C(0x1c355): { /* cmp byte ptr [0x69d90], 0 */ tick(s,UINT32_C(0x1c355),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69d90))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c35c): { /* je 0x1c373 */ tick(s,UINT32_C(0x1c35c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c373);return;} }
case UINT32_C(0x1c35e): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1c35e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1c361): { /* cmp byte ptr [eax + 1], 2 */ tick(s,UINT32_C(0x1c361),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c365): { /* jae 0x1c3a9 */ tick(s,UINT32_C(0x1c365),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x1c3a9);return;} }
case UINT32_C(0x1c367): { /* mov eax, 0x48 */ tick(s,UINT32_C(0x1c367),5); s->r[0]=(UINT32_C(0x48)); }
case UINT32_C(0x1c36c): { /* mov edx, 2 */ tick(s,UINT32_C(0x1c36c),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x1c371): { /* jmp 0x1c39c */ tick(s,UINT32_C(0x1c371),2); s->ip=UINT32_C(0x1c39c);return; }
case UINT32_C(0x1c373): { /* mov eax, dword ptr [ebp - 0x72] */ tick(s,UINT32_C(0x1c373),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),32)); }
case UINT32_C(0x1c376): { /* cmp eax, dword ptr [0x694ac] */ tick(s,UINT32_C(0x1c376),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694ac))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c37c): { /* jne 0x1c3a9 */ tick(s,UINT32_C(0x1c37c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c3a9);return;} }
case UINT32_C(0x1c37e): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1c37e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1c381): { /* mov dh, byte ptr [eax + 1] */ tick(s,UINT32_C(0x1c381),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1c384): { /* cmp dh, 4 */ tick(s,UINT32_C(0x1c384),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c387): { /* jae 0x1c3a9 */ tick(s,UINT32_C(0x1c387),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x1c3a9);return;} }
case UINT32_C(0x1c389): { /* cmp dh, 1 */ tick(s,UINT32_C(0x1c389),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c38c): { /* seta al */ tick(s,UINT32_C(0x1c38c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&(CF|ZF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c38f): { /* and eax, 0xff */ tick(s,UINT32_C(0x1c38f),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c394): { /* add eax, 0x4b */ tick(s,UINT32_C(0x1c394),3); uint32_t a=s->r[0],b=UINT32_C(0x4b),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c397): { /* mov edx, 4 */ tick(s,UINT32_C(0x1c397),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x1c39c): { /* mov ebx, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1c39c),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1c39f): { /* xor ecx, ecx */ tick(s,UINT32_C(0x1c39f),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1c3a1): { /* call 0x18228 */ tick(s,UINT32_C(0x1c3a1),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x1c3a6),32);s->ip=target;return; }
case UINT32_C(0x1c3a6): { /* mov dword ptr [ebp - 0x7e], eax */ tick(s,UINT32_C(0x1c3a6),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1c3a9): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1c3a9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1c3ac): { /* mov edx, dword ptr [ebp - 0x72] */ tick(s,UINT32_C(0x1c3ac),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),32)); }
case UINT32_C(0x1c3af): { /* mov ebx, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1c3af),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1c3b2): { /* mov ecx, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1c3b2),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1c3b5): { /* call 0x255d8 */ tick(s,UINT32_C(0x1c3b5),5); uint32_t target=UINT32_C(0x255d8);push(s,UINT32_C(0x1c3ba),32);s->ip=target;return; }
case UINT32_C(0x1c3ba): { /* mov edx, eax */ tick(s,UINT32_C(0x1c3ba),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1c3bc): { /* mov esi, eax */ tick(s,UINT32_C(0x1c3bc),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1c3be): { /* test eax, eax */ tick(s,UINT32_C(0x1c3be),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1c3c0): { /* jge 0x1c300 */ tick(s,UINT32_C(0x1c3c0),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1c300);return;} }
case UINT32_C(0x1c3c6): { /* mov eax, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1c3c6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1c3c9): { /* cmp eax, 0x1e */ tick(s,UINT32_C(0x1c3c9),3); uint32_t a=s->r[0],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c3cc): { /* je 0x1c3d3 */ tick(s,UINT32_C(0x1c3cc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c3d3);return;} }
case UINT32_C(0x1c3ce): { /* cmp eax, 0x1f */ tick(s,UINT32_C(0x1c3ce),3); uint32_t a=s->r[0],b=UINT32_C(0x1f),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c3d1): { /* jne 0x1c3fb */ tick(s,UINT32_C(0x1c3d1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c3fb);return;} }
case UINT32_C(0x1c3d3): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1c3d3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1c3d6): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x1c3d6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x1c3d9): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x1c3d9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c3dc): { /* jne 0x1c3fb */ tick(s,UINT32_C(0x1c3dc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c3fb);return;} }
case UINT32_C(0x1c3de): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x1c3de),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x1c3e1): { /* mov dword ptr [ebp - 0x2e], edx */ tick(s,UINT32_C(0x1c3e1),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd2) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1c3e4): { /* test edx, edx */ tick(s,UINT32_C(0x1c3e4),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x1c3e6): { /* jge 0x1c3fb */ tick(s,UINT32_C(0x1c3e6),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1c3fb);return;} }
case UINT32_C(0x1c3e8): { /* mov ecx, edx */ tick(s,UINT32_C(0x1c3e8),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x1c3ea): { /* neg ecx */ tick(s,UINT32_C(0x1c3ea),2); uint32_t v=alu(s,2,0,s->r[1],32);s->r[1]=(v); }
case UINT32_C(0x1c3ec): { /* mov dword ptr [eax + 4], ecx */ tick(s,UINT32_C(0x1c3ec),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[1],32); }
case UINT32_C(0x1c3ef): { /* add dword ptr [ebp - 0x6a], 2 */ tick(s,UINT32_C(0x1c3ef),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),v,32); }
case UINT32_C(0x1c3f3): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1c3f3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1c3f6): { /* mov dl, byte ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1c3f6),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c3f9): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x1c3f9),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1c3fb): { /* mov eax, dword ptr [ebp - 0x72] */ tick(s,UINT32_C(0x1c3fb),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),32)); }
case UINT32_C(0x1c3fe): { /* cmp eax, dword ptr [0x69d88] */ tick(s,UINT32_C(0x1c3fe),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x69d88))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c404): { /* jne 0x1c40e */ tick(s,UINT32_C(0x1c404),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c40e);return;} }
case UINT32_C(0x1c406): { /* mov eax, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1c406),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x1c40b): { /* mov dword ptr [ebp - 0x72], eax */ tick(s,UINT32_C(0x1c40b),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1c40e): { /* cmp dword ptr [ebp - 0x6a], 0x76 */ tick(s,UINT32_C(0x1c40e),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32),b=UINT32_C(0x76),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c412): { /* jne 0x1c41b */ tick(s,UINT32_C(0x1c412),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c41b);return;} }
case UINT32_C(0x1c414): { /* mov eax, dword ptr [0x694a4] */ tick(s,UINT32_C(0x1c414),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32)); }
case UINT32_C(0x1c419): { /* jmp 0x1c41e */ tick(s,UINT32_C(0x1c419),2); s->ip=UINT32_C(0x1c41e);return; }
case UINT32_C(0x1c41b): { /* mov eax, dword ptr [ebp - 0x72] */ tick(s,UINT32_C(0x1c41b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),32)); }
case UINT32_C(0x1c41e): { /* mov cl, byte ptr [0x6bb14] */ tick(s,UINT32_C(0x1c41e),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c424): { /* mov dword ptr [ebp - 2], eax */ tick(s,UINT32_C(0x1c424),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffe) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1c427): { /* test cl, cl */ tick(s,UINT32_C(0x1c427),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1c429): { /* je 0x1c44b */ tick(s,UINT32_C(0x1c429),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c44b);return;} }
case UINT32_C(0x1c42b): { /* cmp dword ptr [ebp - 0x6a], 0x10 */ tick(s,UINT32_C(0x1c42b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32),b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c42f): { /* jne 0x1c44b */ tick(s,UINT32_C(0x1c42f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c44b);return;} }
case UINT32_C(0x1c431): { /* mov dword ptr [ebp - 0x6a], 0x1e */ tick(s,UINT32_C(0x1c431),7); wr(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),UINT32_C(0x1e),32); }
case UINT32_C(0x1c438): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1c438),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1c43b): { /* mov edx, 0x64074 */ tick(s,UINT32_C(0x1c43b),5); s->r[2]=(UINT32_C(0x64074)); }
case UINT32_C(0x1c440): { /* mov byte ptr [eax], 0x1e */ tick(s,UINT32_C(0x1c440),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x1e),8); }
case UINT32_C(0x1c443): { /* mov dword ptr [ebp - 0x4a], edx */ tick(s,UINT32_C(0x1c443),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1c446): { /* jmp 0x1c4c3 */ tick(s,UINT32_C(0x1c446),5); s->ip=UINT32_C(0x1c4c3);return; }
case UINT32_C(0x1c44b): { /* mov eax, dword ptr [ebp - 0x72] */ tick(s,UINT32_C(0x1c44b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),32)); }
case UINT32_C(0x1c44e): { /* cmp eax, dword ptr [0x694a8] */ tick(s,UINT32_C(0x1c44e),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694a8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c454): { /* jne 0x1c49d */ tick(s,UINT32_C(0x1c454),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c49d);return;} }
case UINT32_C(0x1c456): { /* mov ecx, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1c456),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1c459): { /* cmp ecx, 0x1a */ tick(s,UINT32_C(0x1c459),3); uint32_t a=s->r[1],b=UINT32_C(0x1a),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c45c): { /* je 0x1c49d */ tick(s,UINT32_C(0x1c45c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c49d);return;} }
case UINT32_C(0x1c45e): { /* cmp ecx, 0x1b */ tick(s,UINT32_C(0x1c45e),3); uint32_t a=s->r[1],b=UINT32_C(0x1b),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c461): { /* je 0x1c49d */ tick(s,UINT32_C(0x1c461),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c49d);return;} }
case UINT32_C(0x1c463): { /* cmp ecx, 0x70 */ tick(s,UINT32_C(0x1c463),3); uint32_t a=s->r[1],b=UINT32_C(0x70),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c466): { /* je 0x1c49d */ tick(s,UINT32_C(0x1c466),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c49d);return;} }
case UINT32_C(0x1c468): { /* cmp ecx, 0x37 */ tick(s,UINT32_C(0x1c468),3); uint32_t a=s->r[1],b=UINT32_C(0x37),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c46b): { /* jl 0x1c472 */ tick(s,UINT32_C(0x1c46b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1c472);return;} }
case UINT32_C(0x1c46d): { /* cmp ecx, 0x3a */ tick(s,UINT32_C(0x1c46d),3); uint32_t a=s->r[1],b=UINT32_C(0x3a),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c470): { /* jle 0x1c49d */ tick(s,UINT32_C(0x1c470),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1c49d);return;} }
case UINT32_C(0x1c472): { /* mov eax, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1c472),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1c475): { /* cmp eax, 0x8e */ tick(s,UINT32_C(0x1c475),5); uint32_t a=s->r[0],b=UINT32_C(0x8e),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c47a): { /* jl 0x1c483 */ tick(s,UINT32_C(0x1c47a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1c483);return;} }
case UINT32_C(0x1c47c): { /* cmp eax, 0x97 */ tick(s,UINT32_C(0x1c47c),5); uint32_t a=s->r[0],b=UINT32_C(0x97),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c481): { /* jle 0x1c49d */ tick(s,UINT32_C(0x1c481),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1c49d);return;} }
case UINT32_C(0x1c483): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1c483),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1c486): { /* mov ebx, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1c486),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1c489): { /* mov edx, dword ptr [0x694a4] */ tick(s,UINT32_C(0x1c489),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32)); }
case UINT32_C(0x1c48f): { /* xor ecx, ecx */ tick(s,UINT32_C(0x1c48f),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1c491): { /* call 0x1f9e4 */ tick(s,UINT32_C(0x1c491),5); uint32_t target=UINT32_C(0x1f9e4);push(s,UINT32_C(0x1c496),32);s->ip=target;return; }
case UINT32_C(0x1c496): { /* mov dword ptr [ebp - 0x4a], eax */ tick(s,UINT32_C(0x1c496),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1c499): { /* test eax, eax */ tick(s,UINT32_C(0x1c499),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1c49b): { /* jne 0x1c4c3 */ tick(s,UINT32_C(0x1c49b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c4c3);return;} }
case UINT32_C(0x1c49d): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1c49d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1c4a0): { /* mov edx, dword ptr [ebp - 2] */ tick(s,UINT32_C(0x1c4a0),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffe) + s->r[5])),32)); }
case UINT32_C(0x1c4a3): { /* mov ebx, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1c4a3),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1c4a6): { /* xor ecx, ecx */ tick(s,UINT32_C(0x1c4a6),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1c4a8): { /* call 0x1f9e4 */ tick(s,UINT32_C(0x1c4a8),5); uint32_t target=UINT32_C(0x1f9e4);push(s,UINT32_C(0x1c4ad),32);s->ip=target;return; }
case UINT32_C(0x1c4ad): { /* mov dword ptr [ebp - 0x4a], eax */ tick(s,UINT32_C(0x1c4ad),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1c4b0): { /* test eax, eax */ tick(s,UINT32_C(0x1c4b0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1c4b2): { /* jne 0x1c4c3 */ tick(s,UINT32_C(0x1c4b2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c4c3);return;} }
case UINT32_C(0x1c4b4): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x1c4b4),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x1c4b9): { /* lea esp, [ebp + 0xaa] */ tick(s,UINT32_C(0x1c4b9),6); s->r[4]=((UINT32_C(0xaa) + s->r[5])); }
case UINT32_C(0x1c4bf): { /* pop ebp */ tick(s,UINT32_C(0x1c4bf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1c4c0): { /* pop edi */ tick(s,UINT32_C(0x1c4c0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1c4c1): { /* pop esi */ tick(s,UINT32_C(0x1c4c1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1c4c2): { /* ret  */ tick(s,UINT32_C(0x1c4c2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1c4c3): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1c4c3),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1c4c5): { /* mov al, byte ptr [0x69d91] */ tick(s,UINT32_C(0x1c4c5),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69d91))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c4ca): { /* mov dword ptr [ebp - 0xe], ebx */ tick(s,UINT32_C(0x1c4ca),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1c4cd): { /* mov dword ptr [ebp - 0x56], ebx */ tick(s,UINT32_C(0x1c4cd),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffaa) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1c4d0): { /* mov dword ptr [ebp - 0x3e], ebx */ tick(s,UINT32_C(0x1c4d0),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc2) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1c4d3): { /* mov dword ptr [ebp - 0x5a], ebx */ tick(s,UINT32_C(0x1c4d3),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffa6) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1c4d6): { /* mov byte ptr [ebp + 0x7e], al */ tick(s,UINT32_C(0x1c4d6),3); wr(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1c4d9): { /* mov al, byte ptr [0x69d93] */ tick(s,UINT32_C(0x1c4d9),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69d93))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c4de): { /* mov ebx, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1c4de),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1c4e1): { /* mov byte ptr [ebp + 0x8e], al */ tick(s,UINT32_C(0x1c4e1),6); wr(s,(sb(s,2)+(UINT32_C(0x8e) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1c4e7): { /* cmp ebx, 0x93 */ tick(s,UINT32_C(0x1c4e7),6); uint32_t a=s->r[3],b=UINT32_C(0x93),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c4ed): { /* jl 0x1c4f7 */ tick(s,UINT32_C(0x1c4ed),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1c4f7);return;} }
case UINT32_C(0x1c4ef): { /* cmp ebx, 0x97 */ tick(s,UINT32_C(0x1c4ef),6); uint32_t a=s->r[3],b=UINT32_C(0x97),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c4f5): { /* jle 0x1c512 */ tick(s,UINT32_C(0x1c4f5),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1c512);return;} }
case UINT32_C(0x1c4f7): { /* mov eax, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1c4f7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1c4fa): { /* cmp eax, 0x2f */ tick(s,UINT32_C(0x1c4fa),3); uint32_t a=s->r[0],b=UINT32_C(0x2f),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c4fd): { /* je 0x1c509 */ tick(s,UINT32_C(0x1c4fd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c509);return;} }
case UINT32_C(0x1c4ff): { /* cmp eax, 0x31 */ tick(s,UINT32_C(0x1c4ff),3); uint32_t a=s->r[0],b=UINT32_C(0x31),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c502): { /* je 0x1c509 */ tick(s,UINT32_C(0x1c502),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c509);return;} }
case UINT32_C(0x1c504): { /* cmp eax, 0x33 */ tick(s,UINT32_C(0x1c504),3); uint32_t a=s->r[0],b=UINT32_C(0x33),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c507): { /* jne 0x1c51f */ tick(s,UINT32_C(0x1c507),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c51f);return;} }
case UINT32_C(0x1c509): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1c509),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1c50c): { /* test byte ptr [eax + 1], 0xc0 */ tick(s,UINT32_C(0x1c50c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x1c510): { /* je 0x1c51f */ tick(s,UINT32_C(0x1c510),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c51f);return;} }
case UINT32_C(0x1c512): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1c512),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1c515): { /* mov al, byte ptr [eax + 4] */ tick(s,UINT32_C(0x1c515),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c518): { /* and al, 0xf0 */ tick(s,UINT32_C(0x1c518),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c51a): { /* mov byte ptr [0x69d93], al */ tick(s,UINT32_C(0x1c51a),5); wr(s,(sb(s,3)+(UINT32_C(0x69d93))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1c51f): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1c51f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1c522): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1c522),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1c525): { /* mov dword ptr [ebp + 0x46], eax */ tick(s,UINT32_C(0x1c525),3); wr(s,(sb(s,2)+(UINT32_C(0x46) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1c528): { /* test byte ptr [ebp + 0x86], 2 */ tick(s,UINT32_C(0x1c528),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x86) + s->r[5])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x1c52f): { /* je 0x1c539 */ tick(s,UINT32_C(0x1c52f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c539);return;} }
case UINT32_C(0x1c531): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1c531),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1c534): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x1c534),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x1c537): { /* jmp 0x1c53b */ tick(s,UINT32_C(0x1c537),2); s->ip=UINT32_C(0x1c53b);return; }
case UINT32_C(0x1c539): { /* xor eax, eax */ tick(s,UINT32_C(0x1c539),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c53b): { /* mov dword ptr [ebp + 0x12], eax */ tick(s,UINT32_C(0x1c53b),3); wr(s,(sb(s,2)+(UINT32_C(0x12) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1c53e): { /* mov al, byte ptr [ebp + 0x86] */ tick(s,UINT32_C(0x1c53e),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x86) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c544): { /* and al, 0x20 */ tick(s,UINT32_C(0x1c544),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c546): { /* and eax, 0xff */ tick(s,UINT32_C(0x1c546),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c54b): { /* xor ecx, ecx */ tick(s,UINT32_C(0x1c54b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1c54d): { /* xor dl, dl */ tick(s,UINT32_C(0x1c54d),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c54f): { /* xor bl, bl */ tick(s,UINT32_C(0x1c54f),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c551): { /* mov dword ptr [ebp - 0x12], eax */ tick(s,UINT32_C(0x1c551),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffee) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1c554): { /* mov dword ptr [ebp - 0x16], ecx */ tick(s,UINT32_C(0x1c554),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffea) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1c557): { /* mov byte ptr [ebp + 0xa6], dl */ tick(s,UINT32_C(0x1c557),6); wr(s,(sb(s,2)+(UINT32_C(0xa6) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1c55d): { /* mov dword ptr [ebp - 0x8a], ecx */ tick(s,UINT32_C(0x1c55d),6); wr(s,(sb(s,2)+(UINT32_C(0xffffff76) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1c563): { /* mov dword ptr [ebp - 0x8e], ecx */ tick(s,UINT32_C(0x1c563),6); wr(s,(sb(s,2)+(UINT32_C(0xffffff72) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1c569): { /* mov byte ptr [ebp + 0x52], bl */ tick(s,UINT32_C(0x1c569),3); wr(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1c56c): { /* mov dword ptr [ebp - 0x82], ecx */ tick(s,UINT32_C(0x1c56c),6); wr(s,(sb(s,2)+(UINT32_C(0xffffff7e) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1c572): { /* mov dword ptr [ebp - 0x86], ecx */ tick(s,UINT32_C(0x1c572),6); wr(s,(sb(s,2)+(UINT32_C(0xffffff7a) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1c578): { /* xor ah, ah */ tick(s,UINT32_C(0x1c578),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1c57a): { /* xor edx, edx */ tick(s,UINT32_C(0x1c57a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1c57c): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1c57c),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1c57e): { /* xor cl, cl */ tick(s,UINT32_C(0x1c57e),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c580): { /* mov byte ptr [ebp + 0x8a], ah */ tick(s,UINT32_C(0x1c580),6); wr(s,(sb(s,2)+(UINT32_C(0x8a) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1c586): { /* mov byte ptr [ebp + 0x5e], cl */ tick(s,UINT32_C(0x1c586),3); wr(s,(sb(s,2)+(UINT32_C(0x5e) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1c589): { /* xor dh, ch */ tick(s,UINT32_C(0x1c589),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1c58b): { /* xor bh, ch */ tick(s,UINT32_C(0x1c58b),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1c58d): { /* mov byte ptr [ebp + 0x53], dh */ tick(s,UINT32_C(0x1c58d),3); wr(s,(sb(s,2)+(UINT32_C(0x53) + s->r[5])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1c590): { /* mov byte ptr [ebp + 0x5f], bh */ tick(s,UINT32_C(0x1c590),3); wr(s,(sb(s,2)+(UINT32_C(0x5f) + s->r[5])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1c593): { /* xor eax, eax */ tick(s,UINT32_C(0x1c593),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c595): { /* xor ecx, ecx */ tick(s,UINT32_C(0x1c595),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1c597): { /* mov dword ptr [ebp - 0x22], eax */ tick(s,UINT32_C(0x1c597),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1c59a): { /* mov dword ptr [ebp - 0x26], eax */ tick(s,UINT32_C(0x1c59a),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1c59d): { /* mov dword ptr [ebp - 0x36], eax */ tick(s,UINT32_C(0x1c59d),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffca) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1c5a0): { /* mov dword ptr [ebp - 0x32], eax */ tick(s,UINT32_C(0x1c5a0),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffce) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1c5a3): { /* xor edx, edx */ tick(s,UINT32_C(0x1c5a3),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1c5a5): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1c5a5),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1c5a7): { /* xor ch, ah */ tick(s,UINT32_C(0x1c5a7),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1c5a9): { /* mov dword ptr [ebp - 0x1a], edx */ tick(s,UINT32_C(0x1c5a9),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1c5ac): { /* mov word ptr [ebp + 0x56], bx */ tick(s,UINT32_C(0x1c5ac),4); wr(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c5b0): { /* mov byte ptr [ebp + 0x6a], ch */ tick(s,UINT32_C(0x1c5b0),3); wr(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1c5b3): { /* xor al, al */ tick(s,UINT32_C(0x1c5b3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c5b5): { /* mov ecx, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1c5b5),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1c5b8): { /* mov byte ptr [ebp + 0x72], al */ tick(s,UINT32_C(0x1c5b8),3); wr(s,(sb(s,2)+(UINT32_C(0x72) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1c5bb): { /* xor edx, edx */ tick(s,UINT32_C(0x1c5bb),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1c5bd): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1c5bd),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1c5bf): { /* mov word ptr [ebp + 0x5a], dx */ tick(s,UINT32_C(0x1c5bf),4); wr(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c5c3): { /* mov dword ptr [ebp - 0x2a], ebx */ tick(s,UINT32_C(0x1c5c3),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd6) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1c5c6): { /* mov dword ptr [ebp - 0x4e], ebx */ tick(s,UINT32_C(0x1c5c6),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb2) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1c5c9): { /* cmp ecx, 0x1e */ tick(s,UINT32_C(0x1c5c9),3); uint32_t a=s->r[1],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c5cc): { /* jne 0x1c660 */ tick(s,UINT32_C(0x1c5cc),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c660);return;} }
case UINT32_C(0x1c5d2): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1c5d2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1c5d5): { /* cmp byte ptr [eax + 1], 0x20 */ tick(s,UINT32_C(0x1c5d5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c5d9): { /* jne 0x1c660 */ tick(s,UINT32_C(0x1c5d9),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c660);return;} }
case UINT32_C(0x1c5df): { /* mov eax, dword ptr [ebp - 0x72] */ tick(s,UINT32_C(0x1c5df),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),32)); }
case UINT32_C(0x1c5e2): { /* cmp eax, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1c5e2),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c5e8): { /* jne 0x1c660 */ tick(s,UINT32_C(0x1c5e8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c660);return;} }
case UINT32_C(0x1c5ee): { /* mov eax, dword ptr [ebp + 0x46] */ tick(s,UINT32_C(0x1c5ee),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x46) + s->r[5])),32)); }
case UINT32_C(0x1c5f1): { /* cmp byte ptr [eax + 1], 3 */ tick(s,UINT32_C(0x1c5f1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c5f5): { /* ja 0x1c660 */ tick(s,UINT32_C(0x1c5f5),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1c660);return;} }
case UINT32_C(0x1c5fb): { /* mov eax, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1c5fb),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1c5fe): { /* cmp byte ptr [eax], 0x48 */ tick(s,UINT32_C(0x1c5fe),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x48),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c601): { /* je 0x1c660 */ tick(s,UINT32_C(0x1c601),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c660);return;} }
case UINT32_C(0x1c603): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1c603),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1c606): { /* cmp eax, dword ptr [0x69d94] */ tick(s,UINT32_C(0x1c606),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x69d94))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c60c): { /* je 0x1c660 */ tick(s,UINT32_C(0x1c60c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c660);return;} }
case UINT32_C(0x1c60e): { /* mov ecx, dword ptr [ebp - 0x7a] */ tick(s,UINT32_C(0x1c60e),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff86) + s->r[5])),32)); }
case UINT32_C(0x1c611): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x1c611),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c614): { /* jl 0x1c62e */ tick(s,UINT32_C(0x1c614),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1c62e);return;} }
case UINT32_C(0x1c616): { /* cmp ecx, 8 */ tick(s,UINT32_C(0x1c616),3); uint32_t a=s->r[1],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c619): { /* jge 0x1c62e */ tick(s,UINT32_C(0x1c619),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1c62e);return;} }
case UINT32_C(0x1c61b): { /* call 0x2553c */ tick(s,UINT32_C(0x1c61b),5); uint32_t target=UINT32_C(0x2553c);push(s,UINT32_C(0x1c620),32);s->ip=target;return; }
case UINT32_C(0x1c620): { /* cmp eax, 2 */ tick(s,UINT32_C(0x1c620),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c623): { /* jl 0x1c62e */ tick(s,UINT32_C(0x1c623),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1c62e);return;} }
case UINT32_C(0x1c625): { /* mov dword ptr [ebp - 0x4a], 0x64074 */ tick(s,UINT32_C(0x1c625),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),UINT32_C(0x64074),32); }
case UINT32_C(0x1c62c): { /* jmp 0x1c658 */ tick(s,UINT32_C(0x1c62c),2); s->ip=UINT32_C(0x1c658);return; }
case UINT32_C(0x1c62e): { /* mov ebx, dword ptr [ebp + 0x46] */ tick(s,UINT32_C(0x1c62e),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x46) + s->r[5])),32)); }
case UINT32_C(0x1c631): { /* mov edx, 4 */ tick(s,UINT32_C(0x1c631),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x1c636): { /* xor ecx, ecx */ tick(s,UINT32_C(0x1c636),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1c638): { /* cmp byte ptr [ebx + 1], 3 */ tick(s,UINT32_C(0x1c638),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c63c): { /* jne 0x1c645 */ tick(s,UINT32_C(0x1c63c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c645);return;} }
case UINT32_C(0x1c63e): { /* mov eax, 0x51 */ tick(s,UINT32_C(0x1c63e),5); s->r[0]=(UINT32_C(0x51)); }
case UINT32_C(0x1c643): { /* jmp 0x1c64a */ tick(s,UINT32_C(0x1c643),2); s->ip=UINT32_C(0x1c64a);return; }
case UINT32_C(0x1c645): { /* mov eax, 0x4c */ tick(s,UINT32_C(0x1c645),5); s->r[0]=(UINT32_C(0x4c)); }
case UINT32_C(0x1c64a): { /* call 0x18228 */ tick(s,UINT32_C(0x1c64a),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x1c64f),32);s->ip=target;return; }
case UINT32_C(0x1c64f): { /* mov edx, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1c64f),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1c652): { /* mov dword ptr [ebp + 0x46], eax */ tick(s,UINT32_C(0x1c652),3); wr(s,(sb(s,2)+(UINT32_C(0x46) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1c655): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x1c655),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x1c658): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1c658),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1c65b): { /* mov dword ptr [0x69d94], eax */ tick(s,UINT32_C(0x1c65b),5); wr(s,(sb(s,3)+(UINT32_C(0x69d94))),s->r[0],32); }
case UINT32_C(0x1c660): { /* cmp byte ptr [0x69980], 0 */ tick(s,UINT32_C(0x1c660),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69980))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c667): { /* je 0x1c6b4 */ tick(s,UINT32_C(0x1c667),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c6b4);return;} }
case UINT32_C(0x1c669): { /* cmp dword ptr [ebp - 0x6a], 0x1e */ tick(s,UINT32_C(0x1c669),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32),b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c66d): { /* jne 0x1c6b4 */ tick(s,UINT32_C(0x1c66d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c6b4);return;} }
case UINT32_C(0x1c66f): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1c66f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1c672): { /* cmp byte ptr [eax + 1], 0x20 */ tick(s,UINT32_C(0x1c672),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c676): { /* jne 0x1c6b4 */ tick(s,UINT32_C(0x1c676),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c6b4);return;} }
case UINT32_C(0x1c678): { /* mov eax, dword ptr [ebp - 0x72] */ tick(s,UINT32_C(0x1c678),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),32)); }
case UINT32_C(0x1c67b): { /* cmp eax, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1c67b),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c681): { /* jne 0x1c6b4 */ tick(s,UINT32_C(0x1c681),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c6b4);return;} }
case UINT32_C(0x1c683): { /* mov eax, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1c683),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1c686): { /* cmp byte ptr [eax], 0x48 */ tick(s,UINT32_C(0x1c686),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x48),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c689): { /* je 0x1c6b4 */ tick(s,UINT32_C(0x1c689),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c6b4);return;} }
case UINT32_C(0x1c68b): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1c68b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1c68e): { /* cmp eax, dword ptr [0x69d94] */ tick(s,UINT32_C(0x1c68e),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x69d94))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c694): { /* je 0x1c6b4 */ tick(s,UINT32_C(0x1c694),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c6b4);return;} }
case UINT32_C(0x1c696): { /* mov eax, dword ptr [ebp + 0x12] */ tick(s,UINT32_C(0x1c696),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x12) + s->r[5])),32)); }
case UINT32_C(0x1c699): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x1c699),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c69c): { /* jne 0x1c6b4 */ tick(s,UINT32_C(0x1c69c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c6b4);return;} }
case UINT32_C(0x1c69e): { /* cmp byte ptr [eax + 3], 0xe */ tick(s,UINT32_C(0x1c69e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c6a2): { /* jne 0x1c6b4 */ tick(s,UINT32_C(0x1c6a2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c6b4);return;} }
case UINT32_C(0x1c6a4): { /* mov ebx, 0x64074 */ tick(s,UINT32_C(0x1c6a4),5); s->r[3]=(UINT32_C(0x64074)); }
case UINT32_C(0x1c6a9): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1c6a9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1c6ac): { /* mov dword ptr [ebp - 0x4a], ebx */ tick(s,UINT32_C(0x1c6ac),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1c6af): { /* mov dword ptr [0x69d94], eax */ tick(s,UINT32_C(0x1c6af),5); wr(s,(sb(s,3)+(UINT32_C(0x69d94))),s->r[0],32); }
case UINT32_C(0x1c6b4): { /* mov eax, 1 */ tick(s,UINT32_C(0x1c6b4),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1c6b9): { /* mov edx, 0x64078 */ tick(s,UINT32_C(0x1c6b9),5); s->r[2]=(UINT32_C(0x64078)); }
case UINT32_C(0x1c6be): { /* mov ebx, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1c6be),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1c6c1): { /* call 0x18a54 */ tick(s,UINT32_C(0x1c6c1),5); uint32_t target=UINT32_C(0x18a54);push(s,UINT32_C(0x1c6c6),32);s->ip=target;return; }
case UINT32_C(0x1c6c6): { /* mov eax, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1c6c6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1c6c9): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x1c6c9),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x1c6cc): { /* mov dword ptr [ebp - 0x4a], ecx */ tick(s,UINT32_C(0x1c6cc),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1c6cf): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x1c6cf),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c6d1): { /* mov bl, byte ptr [0x697de] */ tick(s,UINT32_C(0x1c6d1),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x697de))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c6d7): { /* mov byte ptr [ebp + 0x7a], al */ tick(s,UINT32_C(0x1c6d7),3); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1c6da): { /* cmp bl, 1 */ tick(s,UINT32_C(0x1c6da),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c6dd): { /* jle 0x1c6fb */ tick(s,UINT32_C(0x1c6dd),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1c6fb);return;} }
case UINT32_C(0x1c6df): { /* mov eax, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1c6df),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1c6e2): { /* push eax */ tick(s,UINT32_C(0x1c6e2),1); push(s,s->r[0],32); }
case UINT32_C(0x1c6e3): { /* mov edx, dword ptr [ebp - 0x22] */ tick(s,UINT32_C(0x1c6e3),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),32)); }
case UINT32_C(0x1c6e6): { /* xor eax, eax */ tick(s,UINT32_C(0x1c6e6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c6e8): { /* push edx */ tick(s,UINT32_C(0x1c6e8),1); push(s,s->r[2],32); }
case UINT32_C(0x1c6e9): { /* mov al, byte ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1c6e9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c6ec): { /* push eax */ tick(s,UINT32_C(0x1c6ec),1); push(s,s->r[0],32); }
case UINT32_C(0x1c6ed): { /* push eax */ tick(s,UINT32_C(0x1c6ed),1); push(s,s->r[0],32); }
case UINT32_C(0x1c6ee): { /* push 0x64084 */ tick(s,UINT32_C(0x1c6ee),5); push(s,UINT32_C(0x64084),32); }
case UINT32_C(0x1c6f3): { /* call 0x53b9b */ tick(s,UINT32_C(0x1c6f3),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x1c6f8),32);s->ip=target;return; }
case UINT32_C(0x1c6f8): { /* add esp, 0x14 */ tick(s,UINT32_C(0x1c6f8),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1c6fb): { /* mov al, byte ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1c6fb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c6fe): { /* cmp al, 0x4e */ tick(s,UINT32_C(0x1c6fe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4e),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c700): { /* jb 0x1c7c5 */ tick(s,UINT32_C(0x1c700),6); if((s->flags&CF)){s->ip=UINT32_C(0x1c7c5);return;} }
case UINT32_C(0x1c706): { /* jbe 0x1f154 */ tick(s,UINT32_C(0x1c706),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1f154);return;} }
case UINT32_C(0x1c70c): { /* cmp al, 0x58 */ tick(s,UINT32_C(0x1c70c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x58),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c70e): { /* jb 0x1c77d */ tick(s,UINT32_C(0x1c70e),2); if((s->flags&CF)){s->ip=UINT32_C(0x1c77d);return;} }
case UINT32_C(0x1c710): { /* jbe 0x1f6a3 */ tick(s,UINT32_C(0x1c710),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1f6a3);return;} }
case UINT32_C(0x1c716): { /* cmp al, 0x6a */ tick(s,UINT32_C(0x1c716),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6a),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c718): { /* jb 0x1c751 */ tick(s,UINT32_C(0x1c718),2); if((s->flags&CF)){s->ip=UINT32_C(0x1c751);return;} }
case UINT32_C(0x1c71a): { /* jbe 0x1f0d4 */ tick(s,UINT32_C(0x1c71a),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1f0d4);return;} }
case UINT32_C(0x1c720): { /* cmp al, 0x72 */ tick(s,UINT32_C(0x1c720),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x72),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c722): { /* jb 0x1c73c */ tick(s,UINT32_C(0x1c722),2); if((s->flags&CF)){s->ip=UINT32_C(0x1c73c);return;} }
case UINT32_C(0x1c724): { /* jbe 0x1e80c */ tick(s,UINT32_C(0x1c724),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1e80c);return;} }
case UINT32_C(0x1c72a): { /* cmp al, 0x73 */ tick(s,UINT32_C(0x1c72a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c72c): { /* jbe 0x1d8a8 */ tick(s,UINT32_C(0x1c72c),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1d8a8);return;} }
case UINT32_C(0x1c732): { /* cmp al, 0x79 */ tick(s,UINT32_C(0x1c732),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x79),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c734): { /* je 0x1f79d */ tick(s,UINT32_C(0x1c734),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1f79d);return;} }
case UINT32_C(0x1c73a): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1c73a),2); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1c73c): { /* cmp al, 0x6b */ tick(s,UINT32_C(0x1c73c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6b),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c73e): { /* jbe 0x1f105 */ tick(s,UINT32_C(0x1c73e),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1f105);return;} }
case UINT32_C(0x1c744): { /* cmp al, 0x70 */ tick(s,UINT32_C(0x1c744),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c746): { /* jae 0x1e7e4 */ tick(s,UINT32_C(0x1c746),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x1e7e4);return;} }
case UINT32_C(0x1c74c): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1c74c),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1c751): { /* cmp al, 0x65 */ tick(s,UINT32_C(0x1c751),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x65),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c753): { /* jb 0x1c770 */ tick(s,UINT32_C(0x1c753),2); if((s->flags&CF)){s->ip=UINT32_C(0x1c770);return;} }
case UINT32_C(0x1c755): { /* jbe 0x1d814 */ tick(s,UINT32_C(0x1c755),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1d814);return;} }
case UINT32_C(0x1c75b): { /* cmp al, 0x66 */ tick(s,UINT32_C(0x1c75b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x66),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c75d): { /* jbe 0x1d896 */ tick(s,UINT32_C(0x1c75d),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1d896);return;} }
case UINT32_C(0x1c763): { /* cmp al, 0x67 */ tick(s,UINT32_C(0x1c763),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x67),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c765): { /* je 0x1d76b */ tick(s,UINT32_C(0x1c765),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1d76b);return;} }
case UINT32_C(0x1c76b): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1c76b),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1c770): { /* cmp al, 0x59 */ tick(s,UINT32_C(0x1c770),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x59),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c772): { /* je 0x1f798 */ tick(s,UINT32_C(0x1c772),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1f798);return;} }
case UINT32_C(0x1c778): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1c778),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1c77d): { /* cmp al, 0x53 */ tick(s,UINT32_C(0x1c77d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c77f): { /* jb 0x1c7a2 */ tick(s,UINT32_C(0x1c77f),2); if((s->flags&CF)){s->ip=UINT32_C(0x1c7a2);return;} }
case UINT32_C(0x1c781): { /* jbe 0x1d8a3 */ tick(s,UINT32_C(0x1c781),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1d8a3);return;} }
case UINT32_C(0x1c787): { /* cmp al, 0x55 */ tick(s,UINT32_C(0x1c787),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x55),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c789): { /* jb 0x1f1ad */ tick(s,UINT32_C(0x1c789),6); if((s->flags&CF)){s->ip=UINT32_C(0x1f1ad);return;} }
case UINT32_C(0x1c78f): { /* jbe 0x1f48b */ tick(s,UINT32_C(0x1c78f),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1f48b);return;} }
case UINT32_C(0x1c795): { /* cmp al, 0x56 */ tick(s,UINT32_C(0x1c795),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x56),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c797): { /* jbe 0x1f1ee */ tick(s,UINT32_C(0x1c797),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1f1ee);return;} }
case UINT32_C(0x1c79d): { /* jmp 0x1f62e */ tick(s,UINT32_C(0x1c79d),5); s->ip=UINT32_C(0x1f62e);return; }
case UINT32_C(0x1c7a2): { /* cmp al, 0x50 */ tick(s,UINT32_C(0x1c7a2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c7a4): { /* jb 0x1f18d */ tick(s,UINT32_C(0x1c7a4),6); if((s->flags&CF)){s->ip=UINT32_C(0x1f18d);return;} }
case UINT32_C(0x1c7aa): { /* jbe 0x1e6bb */ tick(s,UINT32_C(0x1c7aa),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1e6bb);return;} }
case UINT32_C(0x1c7b0): { /* cmp al, 0x51 */ tick(s,UINT32_C(0x1c7b0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c7b2): { /* jbe 0x1e6b2 */ tick(s,UINT32_C(0x1c7b2),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1e6b2);return;} }
case UINT32_C(0x1c7b8): { /* xor dl, dl */ tick(s,UINT32_C(0x1c7b8),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c7ba): { /* mov byte ptr [ebp + 0x9a], dl */ tick(s,UINT32_C(0x1c7ba),6); wr(s,(sb(s,2)+(UINT32_C(0x9a) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1c7c0): { /* jmp 0x1e6c2 */ tick(s,UINT32_C(0x1c7c0),5); s->ip=UINT32_C(0x1e6c2);return; }
case UINT32_C(0x1c7c5): { /* cmp al, 0x43 */ tick(s,UINT32_C(0x1c7c5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c7c7): { /* jb 0x1c80f */ tick(s,UINT32_C(0x1c7c7),2); if((s->flags&CF)){s->ip=UINT32_C(0x1c80f);return;} }
case UINT32_C(0x1c7c9): { /* jbe 0x1d5e2 */ tick(s,UINT32_C(0x1c7c9),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1d5e2);return;} }
case UINT32_C(0x1c7cf): { /* cmp al, 0x48 */ tick(s,UINT32_C(0x1c7cf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x48),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c7d1): { /* jb 0x1c7f4 */ tick(s,UINT32_C(0x1c7d1),2); if((s->flags&CF)){s->ip=UINT32_C(0x1c7f4);return;} }
case UINT32_C(0x1c7d3): { /* jbe 0x1d87f */ tick(s,UINT32_C(0x1c7d3),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1d87f);return;} }
case UINT32_C(0x1c7d9): { /* cmp al, 0x4b */ tick(s,UINT32_C(0x1c7d9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4b),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c7db): { /* jb 0x1d7f3 */ tick(s,UINT32_C(0x1c7db),6); if((s->flags&CF)){s->ip=UINT32_C(0x1d7f3);return;} }
case UINT32_C(0x1c7e1): { /* jbe 0x1d833 */ tick(s,UINT32_C(0x1c7e1),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1d833);return;} }
case UINT32_C(0x1c7e7): { /* cmp al, 0x4c */ tick(s,UINT32_C(0x1c7e7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c7e9): { /* jbe 0x1f105 */ tick(s,UINT32_C(0x1c7e9),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1f105);return;} }
case UINT32_C(0x1c7ef): { /* jmp 0x1f134 */ tick(s,UINT32_C(0x1c7ef),5); s->ip=UINT32_C(0x1f134);return; }
case UINT32_C(0x1c7f4): { /* cmp al, 0x45 */ tick(s,UINT32_C(0x1c7f4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c7f6): { /* jb 0x1d5e2 */ tick(s,UINT32_C(0x1c7f6),6); if((s->flags&CF)){s->ip=UINT32_C(0x1d5e2);return;} }
case UINT32_C(0x1c7fc): { /* jbe 0x1d5f3 */ tick(s,UINT32_C(0x1c7fc),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1d5f3);return;} }
case UINT32_C(0x1c802): { /* cmp al, 0x46 */ tick(s,UINT32_C(0x1c802),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c804): { /* jbe 0x1d891 */ tick(s,UINT32_C(0x1c804),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1d891);return;} }
case UINT32_C(0x1c80a): { /* jmp 0x1d76b */ tick(s,UINT32_C(0x1c80a),5); s->ip=UINT32_C(0x1d76b);return; }
case UINT32_C(0x1c80f): { /* cmp al, 0x28 */ tick(s,UINT32_C(0x1c80f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x28),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c811): { /* jb 0x1c83f */ tick(s,UINT32_C(0x1c811),2); if((s->flags&CF)){s->ip=UINT32_C(0x1c83f);return;} }
case UINT32_C(0x1c813): { /* jbe 0x1ee2c */ tick(s,UINT32_C(0x1c813),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ee2c);return;} }
case UINT32_C(0x1c819): { /* cmp al, 0x3c */ tick(s,UINT32_C(0x1c819),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3c),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c81b): { /* jb 0x1c836 */ tick(s,UINT32_C(0x1c81b),2); if((s->flags&CF)){s->ip=UINT32_C(0x1c836);return;} }
case UINT32_C(0x1c81d): { /* jbe 0x1edcc */ tick(s,UINT32_C(0x1c81d),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1edcc);return;} }
case UINT32_C(0x1c823): { /* cmp al, 0x40 */ tick(s,UINT32_C(0x1c823),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c825): { /* jb 0x1c6c6 */ tick(s,UINT32_C(0x1c825),6); if((s->flags&CF)){s->ip=UINT32_C(0x1c6c6);return;} }
case UINT32_C(0x1c82b): { /* jbe 0x1ecc8 */ tick(s,UINT32_C(0x1c82b),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ecc8);return;} }
case UINT32_C(0x1c831): { /* jmp 0x1d0bf */ tick(s,UINT32_C(0x1c831),5); s->ip=UINT32_C(0x1d0bf);return; }
case UINT32_C(0x1c836): { /* cmp al, 0x2f */ tick(s,UINT32_C(0x1c836),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c838): { /* je 0x1c87a */ tick(s,UINT32_C(0x1c838),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c87a);return;} }
case UINT32_C(0x1c83a): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1c83a),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1c83f): { /* cmp al, 0x23 */ tick(s,UINT32_C(0x1c83f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x23),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c841): { /* jb 0x1c85e */ tick(s,UINT32_C(0x1c841),2); if((s->flags&CF)){s->ip=UINT32_C(0x1c85e);return;} }
case UINT32_C(0x1c843): { /* jbe 0x1e81c */ tick(s,UINT32_C(0x1c843),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1e81c);return;} }
case UINT32_C(0x1c849): { /* cmp al, 0x24 */ tick(s,UINT32_C(0x1c849),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x24),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c84b): { /* jbe 0x1ed33 */ tick(s,UINT32_C(0x1c84b),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ed33);return;} }
case UINT32_C(0x1c851): { /* cmp al, 0x26 */ tick(s,UINT32_C(0x1c851),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x26),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c853): { /* je 0x1effe */ tick(s,UINT32_C(0x1c853),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1effe);return;} }
case UINT32_C(0x1c859): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1c859),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1c85e): { /* test al, al */ tick(s,UINT32_C(0x1c85e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1c860): { /* jne 0x1c6c6 */ tick(s,UINT32_C(0x1c860),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c6c6);return;} }
case UINT32_C(0x1c866): { /* mov ebx, dword ptr [ebp - 0x4e] */ tick(s,UINT32_C(0x1c866),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb2) + s->r[5])),32)); }
case UINT32_C(0x1c869): { /* test ebx, ebx */ tick(s,UINT32_C(0x1c869),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1c86b): { /* je 0x1c87a */ tick(s,UINT32_C(0x1c86b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c87a);return;} }
case UINT32_C(0x1c86d): { /* xor ecx, ecx */ tick(s,UINT32_C(0x1c86d),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1c86f): { /* mov dword ptr [ebp - 0x4a], ebx */ tick(s,UINT32_C(0x1c86f),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1c872): { /* mov dword ptr [ebp - 0x4e], ecx */ tick(s,UINT32_C(0x1c872),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb2) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1c875): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1c875),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1c87a): { /* cmp dword ptr [ebp - 0x22], 0 */ tick(s,UINT32_C(0x1c87a),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c87e): { /* je 0x1cfcd */ tick(s,UINT32_C(0x1c87e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1cfcd);return;} }
case UINT32_C(0x1c884): { /* mov edx, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1c884),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1c887): { /* cmp edx, 7 */ tick(s,UINT32_C(0x1c887),3); uint32_t a=s->r[2],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c88a): { /* ja 0x1ccde */ tick(s,UINT32_C(0x1c88a),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ccde);return;} }
case UINT32_C(0x1c890): { /* mov eax, edx */ tick(s,UINT32_C(0x1c890),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1c892): { /* jmp dword ptr cs:[eax*4 + 0x1c160] */ tick(s,UINT32_C(0x1c892),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x1c160) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x1c89a): { /* mov eax, dword ptr [ebp - 0x22] */ tick(s,UINT32_C(0x1c89a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),32)); }
case UINT32_C(0x1c89d): { /* call 0x25a18 */ tick(s,UINT32_C(0x1c89d),5); uint32_t target=UINT32_C(0x25a18);push(s,UINT32_C(0x1c8a2),32);s->ip=target;return; }
case UINT32_C(0x1c8a2): { /* jmp 0x1cf6e */ tick(s,UINT32_C(0x1c8a2),5); s->ip=UINT32_C(0x1cf6e);return; }
case UINT32_C(0x1c8a7): { /* mov ebx, dword ptr [ebp - 0x22] */ tick(s,UINT32_C(0x1c8a7),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),32)); }
case UINT32_C(0x1c8aa): { /* cmp ebx, 0x33 */ tick(s,UINT32_C(0x1c8aa),3); uint32_t a=s->r[3],b=UINT32_C(0x33),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c8ad): { /* jne 0x1c8dd */ tick(s,UINT32_C(0x1c8ad),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c8dd);return;} }
case UINT32_C(0x1c8af): { /* xor edx, edx */ tick(s,UINT32_C(0x1c8af),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1c8b1): { /* mov eax, ebx */ tick(s,UINT32_C(0x1c8b1),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1c8b3): { /* mov dx, word ptr [ebp + 0x56] */ tick(s,UINT32_C(0x1c8b3),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1c8b7): { /* mov ebx, 2 */ tick(s,UINT32_C(0x1c8b7),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x1c8bc): { /* call 0x25b04 */ tick(s,UINT32_C(0x1c8bc),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x1c8c1),32);s->ip=target;return; }
case UINT32_C(0x1c8c1): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1c8c1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1c8c6): { /* mov byte ptr [eax + 0xb], 1 */ tick(s,UINT32_C(0x1c8c6),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x1c8ca): { /* mov dword ptr [eax + 0x14], 0 */ tick(s,UINT32_C(0x1c8ca),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x1c8d1): { /* mov dword ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x1c8d1),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x1c8d8): { /* jmp 0x1cf6e */ tick(s,UINT32_C(0x1c8d8),5); s->ip=UINT32_C(0x1cf6e);return; }
case UINT32_C(0x1c8dd): { /* xor edx, edx */ tick(s,UINT32_C(0x1c8dd),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1c8df): { /* mov eax, ebx */ tick(s,UINT32_C(0x1c8df),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1c8e1): { /* mov dx, word ptr [ebp + 0x56] */ tick(s,UINT32_C(0x1c8e1),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1c8e5): { /* call 0x25a48 */ tick(s,UINT32_C(0x1c8e5),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x1c8ea),32);s->ip=target;return; }
case UINT32_C(0x1c8ea): { /* cmp ebx, 0x21 */ tick(s,UINT32_C(0x1c8ea),3); uint32_t a=s->r[3],b=UINT32_C(0x21),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c8ed): { /* jne 0x1c945 */ tick(s,UINT32_C(0x1c8ed),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c945);return;} }
case UINT32_C(0x1c8ef): { /* xor eax, eax */ tick(s,UINT32_C(0x1c8ef),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c8f1): { /* mov ax, word ptr [ebp + 0x56] */ tick(s,UINT32_C(0x1c8f1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1c8f5): { /* mov edx, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1c8f5),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1c8f8): { /* or edx, dword ptr [eax*4 + 0x69c94] */ tick(s,UINT32_C(0x1c8f8),7); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[0] * 4u))),32),v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1c8ff): { /* mov cl, byte ptr [ebp + 0x6a] */ tick(s,UINT32_C(0x1c8ff),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c902): { /* mov dword ptr [ebp - 0x66], edx */ tick(s,UINT32_C(0x1c902),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1c905): { /* cmp cl, 0x80 */ tick(s,UINT32_C(0x1c905),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c908): { /* jne 0x1c912 */ tick(s,UINT32_C(0x1c908),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c912);return;} }
case UINT32_C(0x1c90a): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1c90a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1c90f): { /* or byte ptr [eax + 0xb], cl */ tick(s,UINT32_C(0x1c90f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),v,8); }
case UINT32_C(0x1c912): { /* cmp byte ptr [0x6a5c3], 0 */ tick(s,UINT32_C(0x1c912),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c919): { /* je 0x1cf6e */ tick(s,UINT32_C(0x1c919),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1cf6e);return;} }
case UINT32_C(0x1c91f): { /* cmp byte ptr [0x69d90], 0 */ tick(s,UINT32_C(0x1c91f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69d90))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c926): { /* je 0x1cf6e */ tick(s,UINT32_C(0x1c926),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1cf6e);return;} }
case UINT32_C(0x1c92c): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1c92c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1c92f): { /* call 0x1840c */ tick(s,UINT32_C(0x1c92f),5); uint32_t target=UINT32_C(0x1840c);push(s,UINT32_C(0x1c934),32);s->ip=target;return; }
case UINT32_C(0x1c934): { /* mov edx, eax */ tick(s,UINT32_C(0x1c934),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1c936): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1c936),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1c93b): { /* call 0x1b108 */ tick(s,UINT32_C(0x1c93b),5); uint32_t target=UINT32_C(0x1b108);push(s,UINT32_C(0x1c940),32);s->ip=target;return; }
case UINT32_C(0x1c940): { /* jmp 0x1cf6e */ tick(s,UINT32_C(0x1c940),5); s->ip=UINT32_C(0x1cf6e);return; }
case UINT32_C(0x1c945): { /* cmp ebx, 0x22 */ tick(s,UINT32_C(0x1c945),3); uint32_t a=s->r[3],b=UINT32_C(0x22),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c948): { /* jne 0x1ca3c */ tick(s,UINT32_C(0x1c948),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ca3c);return;} }
case UINT32_C(0x1c94e): { /* xor eax, eax */ tick(s,UINT32_C(0x1c94e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c950): { /* mov ax, word ptr [ebp + 0x56] */ tick(s,UINT32_C(0x1c950),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1c954): { /* mov edx, dword ptr [eax*4 + 0x69c94] */ tick(s,UINT32_C(0x1c954),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x1c95b): { /* mov ecx, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1c95b),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1c95e): { /* not edx */ tick(s,UINT32_C(0x1c95e),2); s->r[2]=(~(s->r[2])); }
case UINT32_C(0x1c960): { /* and ecx, edx */ tick(s,UINT32_C(0x1c960),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1c962): { /* mov dword ptr [ebp - 0x66], ecx */ tick(s,UINT32_C(0x1c962),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1c965): { /* call 0x3c670 */ tick(s,UINT32_C(0x1c965),5); uint32_t target=UINT32_C(0x3c670);push(s,UINT32_C(0x1c96a),32);s->ip=target;return; }
case UINT32_C(0x1c96a): { /* jmp 0x1cf6e */ tick(s,UINT32_C(0x1c96a),5); s->ip=UINT32_C(0x1cf6e);return; }
case UINT32_C(0x1c96f): { /* mov eax, dword ptr [ebp - 0x72] */ tick(s,UINT32_C(0x1c96f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),32)); }
case UINT32_C(0x1c972): { /* cmp eax, dword ptr [0x694a8] */ tick(s,UINT32_C(0x1c972),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694a8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c978): { /* je 0x1c99b */ tick(s,UINT32_C(0x1c978),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c99b);return;} }
case UINT32_C(0x1c97a): { /* mov eax, dword ptr [ebp + 0x56] */ tick(s,UINT32_C(0x1c97a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),32)); }
case UINT32_C(0x1c97d): { /* cmp ax, word ptr [ebp + 0x5a] */ tick(s,UINT32_C(0x1c97d),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1c981): { /* jne 0x1c99b */ tick(s,UINT32_C(0x1c981),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c99b);return;} }
case UINT32_C(0x1c983): { /* mov ebx, dword ptr [ebp - 0x22] */ tick(s,UINT32_C(0x1c983),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),32)); }
case UINT32_C(0x1c986): { /* cmp ebx, 0x34 */ tick(s,UINT32_C(0x1c986),3); uint32_t a=s->r[3],b=UINT32_C(0x34),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c989): { /* je 0x1cf6e */ tick(s,UINT32_C(0x1c989),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1cf6e);return;} }
case UINT32_C(0x1c98f): { /* cmp ebx, 0x8d */ tick(s,UINT32_C(0x1c98f),6); uint32_t a=s->r[3],b=UINT32_C(0x8d),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c995): { /* je 0x1cf6e */ tick(s,UINT32_C(0x1c995),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1cf6e);return;} }
case UINT32_C(0x1c99b): { /* mov eax, dword ptr [ebp + 0x56] */ tick(s,UINT32_C(0x1c99b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),32)); }
case UINT32_C(0x1c99e): { /* cmp ax, 8 */ tick(s,UINT32_C(0x1c99e),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x1c9a2): { /* ja 0x1c9aa */ tick(s,UINT32_C(0x1c9a2),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1c9aa);return;} }
case UINT32_C(0x1c9a4): { /* cmp ax, 1 */ tick(s,UINT32_C(0x1c9a4),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x1c9a8): { /* jae 0x1c9b1 */ tick(s,UINT32_C(0x1c9a8),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x1c9b1);return;} }
case UINT32_C(0x1c9aa): { /* mov eax, 1 */ tick(s,UINT32_C(0x1c9aa),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1c9af): { /* jmp 0x1c9b3 */ tick(s,UINT32_C(0x1c9af),2); s->ip=UINT32_C(0x1c9b3);return; }
case UINT32_C(0x1c9b1): { /* xor eax, eax */ tick(s,UINT32_C(0x1c9b1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c9b3): { /* test eax, eax */ tick(s,UINT32_C(0x1c9b3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1c9b5): { /* je 0x1c9d3 */ tick(s,UINT32_C(0x1c9b5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c9d3);return;} }
case UINT32_C(0x1c9b7): { /* mov ebx, dword ptr [ebp + 0x5a] */ tick(s,UINT32_C(0x1c9b7),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),32)); }
case UINT32_C(0x1c9ba): { /* cmp bx, 8 */ tick(s,UINT32_C(0x1c9ba),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x1c9be): { /* ja 0x1c9c6 */ tick(s,UINT32_C(0x1c9be),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1c9c6);return;} }
case UINT32_C(0x1c9c0): { /* cmp bx, 1 */ tick(s,UINT32_C(0x1c9c0),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x1c9c4): { /* jae 0x1c9cd */ tick(s,UINT32_C(0x1c9c4),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x1c9cd);return;} }
case UINT32_C(0x1c9c6): { /* mov eax, 1 */ tick(s,UINT32_C(0x1c9c6),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1c9cb): { /* jmp 0x1c9cf */ tick(s,UINT32_C(0x1c9cb),2); s->ip=UINT32_C(0x1c9cf);return; }
case UINT32_C(0x1c9cd): { /* xor eax, eax */ tick(s,UINT32_C(0x1c9cd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c9cf): { /* test eax, eax */ tick(s,UINT32_C(0x1c9cf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1c9d1): { /* jne 0x1ca00 */ tick(s,UINT32_C(0x1c9d1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ca00);return;} }
case UINT32_C(0x1c9d3): { /* mov eax, dword ptr [ebp - 0x22] */ tick(s,UINT32_C(0x1c9d3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),32)); }
case UINT32_C(0x1c9d6): { /* cmp eax, 0x29 */ tick(s,UINT32_C(0x1c9d6),3); uint32_t a=s->r[0],b=UINT32_C(0x29),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c9d9): { /* je 0x1c9f4 */ tick(s,UINT32_C(0x1c9d9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c9f4);return;} }
case UINT32_C(0x1c9db): { /* cmp eax, 0x2b */ tick(s,UINT32_C(0x1c9db),3); uint32_t a=s->r[0],b=UINT32_C(0x2b),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c9de): { /* je 0x1c9f4 */ tick(s,UINT32_C(0x1c9de),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c9f4);return;} }
case UINT32_C(0x1c9e0): { /* cmp eax, 0x2d */ tick(s,UINT32_C(0x1c9e0),3); uint32_t a=s->r[0],b=UINT32_C(0x2d),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c9e3): { /* je 0x1c9f4 */ tick(s,UINT32_C(0x1c9e3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c9f4);return;} }
case UINT32_C(0x1c9e5): { /* cmp eax, 0x1f */ tick(s,UINT32_C(0x1c9e5),3); uint32_t a=s->r[0],b=UINT32_C(0x1f),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c9e8): { /* je 0x1c9f4 */ tick(s,UINT32_C(0x1c9e8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c9f4);return;} }
case UINT32_C(0x1c9ea): { /* cmp eax, 0x20 */ tick(s,UINT32_C(0x1c9ea),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c9ed): { /* je 0x1c9f4 */ tick(s,UINT32_C(0x1c9ed),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c9f4);return;} }
case UINT32_C(0x1c9ef): { /* cmp eax, 0x2e */ tick(s,UINT32_C(0x1c9ef),3); uint32_t a=s->r[0],b=UINT32_C(0x2e),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c9f2): { /* jne 0x1c9fa */ tick(s,UINT32_C(0x1c9f2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c9fa);return;} }
case UINT32_C(0x1c9f4): { /* cmp byte ptr [ebp + 0x6a], 0x10 */ tick(s,UINT32_C(0x1c9f4),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),8),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x1c9f8): { /* jne 0x1ca00 */ tick(s,UINT32_C(0x1c9f8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ca00);return;} }
case UINT32_C(0x1c9fa): { /* cmp dword ptr [ebp - 0x22], 0x34 */ tick(s,UINT32_C(0x1c9fa),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),32),b=UINT32_C(0x34),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c9fe): { /* jne 0x1ca4c */ tick(s,UINT32_C(0x1c9fe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ca4c);return;} }
case UINT32_C(0x1ca00): { /* mov eax, dword ptr [ebp - 0x22] */ tick(s,UINT32_C(0x1ca00),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),32)); }
case UINT32_C(0x1ca03): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1ca03),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1ca05): { /* xor edx, edx */ tick(s,UINT32_C(0x1ca05),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1ca07): { /* mov bx, word ptr [ebp + 0x5a] */ tick(s,UINT32_C(0x1ca07),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1ca0b): { /* mov dx, word ptr [ebp + 0x56] */ tick(s,UINT32_C(0x1ca0b),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1ca0f): { /* call 0x25a80 */ tick(s,UINT32_C(0x1ca0f),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x1ca14),32);s->ip=target;return; }
case UINT32_C(0x1ca14): { /* mov eax, dword ptr [ebp + 0x56] */ tick(s,UINT32_C(0x1ca14),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),32)); }
case UINT32_C(0x1ca17): { /* cmp ax, 8 */ tick(s,UINT32_C(0x1ca17),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x1ca1b): { /* ja 0x1ca23 */ tick(s,UINT32_C(0x1ca1b),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ca23);return;} }
case UINT32_C(0x1ca1d): { /* cmp ax, 1 */ tick(s,UINT32_C(0x1ca1d),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x1ca21): { /* jae 0x1ca32 */ tick(s,UINT32_C(0x1ca21),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x1ca32);return;} }
case UINT32_C(0x1ca23): { /* mov ebx, dword ptr [ebp + 0x5a] */ tick(s,UINT32_C(0x1ca23),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),32)); }
case UINT32_C(0x1ca26): { /* cmp bx, 8 */ tick(s,UINT32_C(0x1ca26),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x1ca2a): { /* ja 0x1ca3c */ tick(s,UINT32_C(0x1ca2a),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ca3c);return;} }
case UINT32_C(0x1ca2c): { /* cmp bx, 1 */ tick(s,UINT32_C(0x1ca2c),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x1ca30): { /* jb 0x1ca3c */ tick(s,UINT32_C(0x1ca30),2); if((s->flags&CF)){s->ip=UINT32_C(0x1ca3c);return;} }
case UINT32_C(0x1ca32): { /* cmp byte ptr [ebp + 0x6a], 0x10 */ tick(s,UINT32_C(0x1ca32),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),8),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ca36): { /* jne 0x1ca3c */ tick(s,UINT32_C(0x1ca36),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ca3c);return;} }
case UINT32_C(0x1ca38): { /* mov byte ptr [ebp + 0x6a], 0x80 */ tick(s,UINT32_C(0x1ca38),4); wr(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),UINT32_C(0x80),8); }
case UINT32_C(0x1ca3c): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1ca3c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1ca41): { /* mov dl, byte ptr [ebp + 0x6a] */ tick(s,UINT32_C(0x1ca41),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ca44): { /* or byte ptr [eax + 0xb], dl */ tick(s,UINT32_C(0x1ca44),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),v,8); }
case UINT32_C(0x1ca47): { /* jmp 0x1cf6e */ tick(s,UINT32_C(0x1ca47),5); s->ip=UINT32_C(0x1cf6e);return; }
case UINT32_C(0x1ca4c): { /* xor eax, eax */ tick(s,UINT32_C(0x1ca4c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ca4e): { /* mov ax, word ptr [ebp + 0x5a] */ tick(s,UINT32_C(0x1ca4e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1ca52): { /* xor ecx, ecx */ tick(s,UINT32_C(0x1ca52),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1ca54): { /* mov dword ptr [ebp + 0x26], eax */ tick(s,UINT32_C(0x1ca54),3); wr(s,(sb(s,2)+(UINT32_C(0x26) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1ca57): { /* xor eax, eax */ tick(s,UINT32_C(0x1ca57),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ca59): { /* mov dword ptr [ebp + 0x1e], ecx */ tick(s,UINT32_C(0x1ca59),3); wr(s,(sb(s,2)+(UINT32_C(0x1e) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1ca5c): { /* mov ax, word ptr [ebp + 0x56] */ tick(s,UINT32_C(0x1ca5c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1ca60): { /* mov dword ptr [ebp + 0x1a], ecx */ tick(s,UINT32_C(0x1ca60),3); wr(s,(sb(s,2)+(UINT32_C(0x1a) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1ca63): { /* mov dword ptr [ebp + 0x22], eax */ tick(s,UINT32_C(0x1ca63),3); wr(s,(sb(s,2)+(UINT32_C(0x22) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1ca66): { /* cmp ax, 8 */ tick(s,UINT32_C(0x1ca66),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x1ca6a): { /* ja 0x1cabb */ tick(s,UINT32_C(0x1ca6a),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1cabb);return;} }
case UINT32_C(0x1ca6c): { /* cmp ax, 1 */ tick(s,UINT32_C(0x1ca6c),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x1ca70): { /* jb 0x1cabb */ tick(s,UINT32_C(0x1ca70),2); if((s->flags&CF)){s->ip=UINT32_C(0x1cabb);return;} }
case UINT32_C(0x1ca72): { /* mov eax, 5 */ tick(s,UINT32_C(0x1ca72),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x1ca77): { /* lea ebx, [ebp - 0x66] */ tick(s,UINT32_C(0x1ca77),3); s->r[3]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1ca7a): { /* push ecx */ tick(s,UINT32_C(0x1ca7a),1); push(s,s->r[1],32); }
case UINT32_C(0x1ca7b): { /* xor edx, edx */ tick(s,UINT32_C(0x1ca7b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1ca7d): { /* mov ecx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1ca7d),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x1ca83): { /* call 0x3c990 */ tick(s,UINT32_C(0x1ca83),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x1ca88),32);s->ip=target;return; }
case UINT32_C(0x1ca88): { /* mov edx, eax */ tick(s,UINT32_C(0x1ca88),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1ca8a): { /* mov dword ptr [ebp + 0x22], eax */ tick(s,UINT32_C(0x1ca8a),3); wr(s,(sb(s,2)+(UINT32_C(0x22) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1ca8d): { /* test eax, eax */ tick(s,UINT32_C(0x1ca8d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1ca8f): { /* jge 0x1caa8 */ tick(s,UINT32_C(0x1ca8f),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1caa8);return;} }
case UINT32_C(0x1ca91): { /* mov ebx, 1 */ tick(s,UINT32_C(0x1ca91),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x1ca96): { /* neg edx */ tick(s,UINT32_C(0x1ca96),2); uint32_t v=alu(s,2,0,s->r[2],32);s->r[2]=(v); }
case UINT32_C(0x1ca98): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x1ca98),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x1ca9d): { /* mov dword ptr [ebp + 0x22], edx */ tick(s,UINT32_C(0x1ca9d),3); wr(s,(sb(s,2)+(UINT32_C(0x22) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1caa0): { /* mov dword ptr [ebp + 0x1a], ebx */ tick(s,UINT32_C(0x1caa0),3); wr(s,(sb(s,2)+(UINT32_C(0x1a) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1caa3): { /* call 0x25a48 */ tick(s,UINT32_C(0x1caa3),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x1caa8),32);s->ip=target;return; }
case UINT32_C(0x1caa8): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x1caa8),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x1caad): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1caad),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1caaf): { /* mov edx, dword ptr [ebp + 0x22] */ tick(s,UINT32_C(0x1caaf),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x22) + s->r[5])),32)); }
case UINT32_C(0x1cab2): { /* mov bx, word ptr [ebp + 0x56] */ tick(s,UINT32_C(0x1cab2),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1cab6): { /* call 0x25a80 */ tick(s,UINT32_C(0x1cab6),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x1cabb),32);s->ip=target;return; }
case UINT32_C(0x1cabb): { /* mov ebx, dword ptr [ebp + 0x5a] */ tick(s,UINT32_C(0x1cabb),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),32)); }
case UINT32_C(0x1cabe): { /* cmp bx, 8 */ tick(s,UINT32_C(0x1cabe),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x1cac2): { /* ja 0x1cb2e */ tick(s,UINT32_C(0x1cac2),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1cb2e);return;} }
case UINT32_C(0x1cac4): { /* cmp bx, 1 */ tick(s,UINT32_C(0x1cac4),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x1cac8): { /* jb 0x1cb2e */ tick(s,UINT32_C(0x1cac8),2); if((s->flags&CF)){s->ip=UINT32_C(0x1cb2e);return;} }
case UINT32_C(0x1caca): { /* cmp dword ptr [ebp + 0x1a], 0 */ tick(s,UINT32_C(0x1caca),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1a) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cace): { /* je 0x1cae1 */ tick(s,UINT32_C(0x1cace),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1cae1);return;} }
case UINT32_C(0x1cad0): { /* mov eax, 0x64050 */ tick(s,UINT32_C(0x1cad0),5); s->r[0]=(UINT32_C(0x64050)); }
case UINT32_C(0x1cad5): { /* mov edx, 0x4f9 */ tick(s,UINT32_C(0x1cad5),5); s->r[2]=(UINT32_C(0x4f9)); }
case UINT32_C(0x1cada): { /* call 0x1ab70 */ tick(s,UINT32_C(0x1cada),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x1cadf),32);s->ip=target;return; }
case UINT32_C(0x1cadf): { /* test eax, eax */ tick(s,UINT32_C(0x1cadf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1cae1): { /* push 0 */ tick(s,UINT32_C(0x1cae1),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1cae3): { /* mov eax, 5 */ tick(s,UINT32_C(0x1cae3),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x1cae8): { /* lea ebx, [ebp - 0x66] */ tick(s,UINT32_C(0x1cae8),3); s->r[3]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1caeb): { /* mov ecx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1caeb),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x1caf1): { /* xor edx, edx */ tick(s,UINT32_C(0x1caf1),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1caf3): { /* call 0x3c990 */ tick(s,UINT32_C(0x1caf3),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x1caf8),32);s->ip=target;return; }
case UINT32_C(0x1caf8): { /* mov edx, eax */ tick(s,UINT32_C(0x1caf8),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1cafa): { /* mov dword ptr [ebp + 0x26], eax */ tick(s,UINT32_C(0x1cafa),3); wr(s,(sb(s,2)+(UINT32_C(0x26) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1cafd): { /* test eax, eax */ tick(s,UINT32_C(0x1cafd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1caff): { /* jge 0x1cb1b */ tick(s,UINT32_C(0x1caff),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1cb1b);return;} }
case UINT32_C(0x1cb01): { /* neg eax */ tick(s,UINT32_C(0x1cb01),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x1cb03): { /* mov edx, 1 */ tick(s,UINT32_C(0x1cb03),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x1cb08): { /* mov dword ptr [ebp + 0x26], eax */ tick(s,UINT32_C(0x1cb08),3); wr(s,(sb(s,2)+(UINT32_C(0x26) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1cb0b): { /* mov dword ptr [ebp + 0x1e], edx */ tick(s,UINT32_C(0x1cb0b),3); wr(s,(sb(s,2)+(UINT32_C(0x1e) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1cb0e): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x1cb0e),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x1cb13): { /* mov edx, dword ptr [ebp + 0x26] */ tick(s,UINT32_C(0x1cb13),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x26) + s->r[5])),32)); }
case UINT32_C(0x1cb16): { /* call 0x25a48 */ tick(s,UINT32_C(0x1cb16),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x1cb1b),32);s->ip=target;return; }
case UINT32_C(0x1cb1b): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x1cb1b),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x1cb20): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1cb20),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1cb22): { /* mov edx, dword ptr [ebp + 0x26] */ tick(s,UINT32_C(0x1cb22),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x26) + s->r[5])),32)); }
case UINT32_C(0x1cb25): { /* mov bx, word ptr [ebp + 0x5a] */ tick(s,UINT32_C(0x1cb25),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1cb29): { /* call 0x25a80 */ tick(s,UINT32_C(0x1cb29),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x1cb2e),32);s->ip=target;return; }
case UINT32_C(0x1cb2e): { /* mov eax, dword ptr [ebp - 0x22] */ tick(s,UINT32_C(0x1cb2e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),32)); }
case UINT32_C(0x1cb31): { /* mov edx, dword ptr [ebp + 0x22] */ tick(s,UINT32_C(0x1cb31),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x22) + s->r[5])),32)); }
case UINT32_C(0x1cb34): { /* mov ebx, dword ptr [ebp + 0x26] */ tick(s,UINT32_C(0x1cb34),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x26) + s->r[5])),32)); }
case UINT32_C(0x1cb37): { /* call 0x25a80 */ tick(s,UINT32_C(0x1cb37),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x1cb3c),32);s->ip=target;return; }
case UINT32_C(0x1cb3c): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1cb3c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1cb41): { /* mov dl, byte ptr [ebp + 0x6a] */ tick(s,UINT32_C(0x1cb41),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1cb44): { /* or byte ptr [eax + 0xb], dl */ tick(s,UINT32_C(0x1cb44),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),v,8); }
case UINT32_C(0x1cb47): { /* xor edx, edx */ tick(s,UINT32_C(0x1cb47),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1cb49): { /* mov ebx, dword ptr [ebp + 0x22] */ tick(s,UINT32_C(0x1cb49),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x22) + s->r[5])),32)); }
case UINT32_C(0x1cb4c): { /* mov dx, word ptr [ebp + 0x56] */ tick(s,UINT32_C(0x1cb4c),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1cb50): { /* cmp edx, ebx */ tick(s,UINT32_C(0x1cb50),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x1cb52): { /* je 0x1cb5e */ tick(s,UINT32_C(0x1cb52),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1cb5e);return;} }
case UINT32_C(0x1cb54): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x1cb54),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x1cb59): { /* call 0x25a80 */ tick(s,UINT32_C(0x1cb59),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x1cb5e),32);s->ip=target;return; }
case UINT32_C(0x1cb5e): { /* xor edx, edx */ tick(s,UINT32_C(0x1cb5e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1cb60): { /* mov ecx, dword ptr [ebp + 0x26] */ tick(s,UINT32_C(0x1cb60),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x26) + s->r[5])),32)); }
case UINT32_C(0x1cb63): { /* mov dx, word ptr [ebp + 0x5a] */ tick(s,UINT32_C(0x1cb63),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1cb67): { /* cmp edx, ecx */ tick(s,UINT32_C(0x1cb67),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x1cb69): { /* je 0x1cb77 */ tick(s,UINT32_C(0x1cb69),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1cb77);return;} }
case UINT32_C(0x1cb6b): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x1cb6b),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x1cb70): { /* mov ebx, ecx */ tick(s,UINT32_C(0x1cb70),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x1cb72): { /* call 0x25a80 */ tick(s,UINT32_C(0x1cb72),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x1cb77),32);s->ip=target;return; }
case UINT32_C(0x1cb77): { /* cmp dword ptr [ebp + 0x1e], 0 */ tick(s,UINT32_C(0x1cb77),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1e) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cb7b): { /* je 0x1cb8a */ tick(s,UINT32_C(0x1cb7b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1cb8a);return;} }
case UINT32_C(0x1cb7d): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x1cb7d),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x1cb82): { /* mov edx, dword ptr [ebp + 0x26] */ tick(s,UINT32_C(0x1cb82),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x26) + s->r[5])),32)); }
case UINT32_C(0x1cb85): { /* call 0x25a48 */ tick(s,UINT32_C(0x1cb85),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x1cb8a),32);s->ip=target;return; }
case UINT32_C(0x1cb8a): { /* cmp dword ptr [ebp + 0x1a], 0 */ tick(s,UINT32_C(0x1cb8a),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1a) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cb8e): { /* je 0x1cf6e */ tick(s,UINT32_C(0x1cb8e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1cf6e);return;} }
case UINT32_C(0x1cb94): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x1cb94),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x1cb99): { /* mov edx, dword ptr [ebp + 0x22] */ tick(s,UINT32_C(0x1cb99),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x22) + s->r[5])),32)); }
case UINT32_C(0x1cb9c): { /* call 0x25a48 */ tick(s,UINT32_C(0x1cb9c),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x1cba1),32);s->ip=target;return; }
case UINT32_C(0x1cba1): { /* jmp 0x1cf6e */ tick(s,UINT32_C(0x1cba1),5); s->ip=UINT32_C(0x1cf6e);return; }
case UINT32_C(0x1cba6): { /* mov eax, dword ptr [ebp - 0x22] */ tick(s,UINT32_C(0x1cba6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),32)); }
case UINT32_C(0x1cba9): { /* xor edx, edx */ tick(s,UINT32_C(0x1cba9),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1cbab): { /* mov ebx, dword ptr [ebp - 0x26] */ tick(s,UINT32_C(0x1cbab),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),32)); }
case UINT32_C(0x1cbae): { /* mov dx, word ptr [ebp + 0x56] */ tick(s,UINT32_C(0x1cbae),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1cbb2): { /* call 0x25abc */ tick(s,UINT32_C(0x1cbb2),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x1cbb7),32);s->ip=target;return; }
case UINT32_C(0x1cbb7): { /* mov dl, byte ptr [ebp + 0x6a] */ tick(s,UINT32_C(0x1cbb7),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1cbba): { /* mov bl, byte ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1cbba),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1cbbd): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1cbbd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1cbc2): { /* or dl, bl */ tick(s,UINT32_C(0x1cbc2),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1cbc4): { /* mov byte ptr [eax + 0xb], dl */ tick(s,UINT32_C(0x1cbc4),3); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1cbc7): { /* jmp 0x1cf6e */ tick(s,UINT32_C(0x1cbc7),5); s->ip=UINT32_C(0x1cf6e);return; }
case UINT32_C(0x1cbcc): { /* mov eax, dword ptr [ebp + 0x56] */ tick(s,UINT32_C(0x1cbcc),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),32)); }
case UINT32_C(0x1cbcf): { /* cmp ax, 8 */ tick(s,UINT32_C(0x1cbcf),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x1cbd3): { /* ja 0x1cbdb */ tick(s,UINT32_C(0x1cbd3),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1cbdb);return;} }
case UINT32_C(0x1cbd5): { /* cmp ax, 1 */ tick(s,UINT32_C(0x1cbd5),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x1cbd9): { /* jae 0x1cbe2 */ tick(s,UINT32_C(0x1cbd9),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x1cbe2);return;} }
case UINT32_C(0x1cbdb): { /* mov eax, 1 */ tick(s,UINT32_C(0x1cbdb),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1cbe0): { /* jmp 0x1cbe4 */ tick(s,UINT32_C(0x1cbe0),2); s->ip=UINT32_C(0x1cbe4);return; }
case UINT32_C(0x1cbe2): { /* xor eax, eax */ tick(s,UINT32_C(0x1cbe2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1cbe4): { /* test eax, eax */ tick(s,UINT32_C(0x1cbe4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1cbe6): { /* jne 0x1cc0e */ tick(s,UINT32_C(0x1cbe6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1cc0e);return;} }
case UINT32_C(0x1cbe8): { /* mov ebx, dword ptr [ebp - 0x22] */ tick(s,UINT32_C(0x1cbe8),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),32)); }
case UINT32_C(0x1cbeb): { /* cmp ebx, 0x34 */ tick(s,UINT32_C(0x1cbeb),3); uint32_t a=s->r[3],b=UINT32_C(0x34),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cbee): { /* je 0x1cc0e */ tick(s,UINT32_C(0x1cbee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1cc0e);return;} }
case UINT32_C(0x1cbf0): { /* cmp ebx, 0x29 */ tick(s,UINT32_C(0x1cbf0),3); uint32_t a=s->r[3],b=UINT32_C(0x29),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cbf3): { /* je 0x1cc0e */ tick(s,UINT32_C(0x1cbf3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1cc0e);return;} }
case UINT32_C(0x1cbf5): { /* cmp ebx, 0x2b */ tick(s,UINT32_C(0x1cbf5),3); uint32_t a=s->r[3],b=UINT32_C(0x2b),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cbf8): { /* je 0x1cc0e */ tick(s,UINT32_C(0x1cbf8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1cc0e);return;} }
case UINT32_C(0x1cbfa): { /* cmp ebx, 0x2d */ tick(s,UINT32_C(0x1cbfa),3); uint32_t a=s->r[3],b=UINT32_C(0x2d),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cbfd): { /* je 0x1cc0e */ tick(s,UINT32_C(0x1cbfd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1cc0e);return;} }
case UINT32_C(0x1cbff): { /* cmp ebx, 0x1f */ tick(s,UINT32_C(0x1cbff),3); uint32_t a=s->r[3],b=UINT32_C(0x1f),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cc02): { /* je 0x1cc0e */ tick(s,UINT32_C(0x1cc02),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1cc0e);return;} }
case UINT32_C(0x1cc04): { /* cmp ebx, 0x20 */ tick(s,UINT32_C(0x1cc04),3); uint32_t a=s->r[3],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cc07): { /* je 0x1cc0e */ tick(s,UINT32_C(0x1cc07),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1cc0e);return;} }
case UINT32_C(0x1cc09): { /* cmp ebx, 0x2e */ tick(s,UINT32_C(0x1cc09),3); uint32_t a=s->r[3],b=UINT32_C(0x2e),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cc0c): { /* jne 0x1cc4d */ tick(s,UINT32_C(0x1cc0c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1cc4d);return;} }
case UINT32_C(0x1cc0e): { /* mov eax, dword ptr [ebp - 0x22] */ tick(s,UINT32_C(0x1cc0e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),32)); }
case UINT32_C(0x1cc11): { /* xor edx, edx */ tick(s,UINT32_C(0x1cc11),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1cc13): { /* mov ebx, dword ptr [ebp - 0x26] */ tick(s,UINT32_C(0x1cc13),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),32)); }
case UINT32_C(0x1cc16): { /* mov dx, word ptr [ebp + 0x56] */ tick(s,UINT32_C(0x1cc16),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1cc1a): { /* call 0x25abc */ tick(s,UINT32_C(0x1cc1a),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x1cc1f),32);s->ip=target;return; }
case UINT32_C(0x1cc1f): { /* mov ebx, dword ptr [ebp + 0x56] */ tick(s,UINT32_C(0x1cc1f),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),32)); }
case UINT32_C(0x1cc22): { /* cmp bx, 8 */ tick(s,UINT32_C(0x1cc22),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x1cc26): { /* ja 0x1cc38 */ tick(s,UINT32_C(0x1cc26),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1cc38);return;} }
case UINT32_C(0x1cc28): { /* cmp bx, 1 */ tick(s,UINT32_C(0x1cc28),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x1cc2c): { /* jb 0x1cc38 */ tick(s,UINT32_C(0x1cc2c),2); if((s->flags&CF)){s->ip=UINT32_C(0x1cc38);return;} }
case UINT32_C(0x1cc2e): { /* cmp byte ptr [ebp + 0x6a], 0x10 */ tick(s,UINT32_C(0x1cc2e),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),8),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x1cc32): { /* jne 0x1cc38 */ tick(s,UINT32_C(0x1cc32),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1cc38);return;} }
case UINT32_C(0x1cc34): { /* mov byte ptr [ebp + 0x6a], 0x80 */ tick(s,UINT32_C(0x1cc34),4); wr(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),UINT32_C(0x80),8); }
case UINT32_C(0x1cc38): { /* mov dl, byte ptr [ebp + 0x6a] */ tick(s,UINT32_C(0x1cc38),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1cc3b): { /* mov ch, byte ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1cc3b),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1cc3e): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1cc3e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1cc43): { /* or dl, ch */ tick(s,UINT32_C(0x1cc43),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1cc45): { /* mov byte ptr [eax + 0xb], dl */ tick(s,UINT32_C(0x1cc45),3); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1cc48): { /* jmp 0x1cf6e */ tick(s,UINT32_C(0x1cc48),5); s->ip=UINT32_C(0x1cf6e);return; }
case UINT32_C(0x1cc4d): { /* lea ebx, [ebp - 0x66] */ tick(s,UINT32_C(0x1cc4d),3); s->r[3]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1cc50): { /* mov ecx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1cc50),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x1cc56): { /* mov dword ptr [ebp + 0x2a], eax */ tick(s,UINT32_C(0x1cc56),3); wr(s,(sb(s,2)+(UINT32_C(0x2a) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1cc59): { /* push eax */ tick(s,UINT32_C(0x1cc59),1); push(s,s->r[0],32); }
case UINT32_C(0x1cc5a): { /* xor edx, edx */ tick(s,UINT32_C(0x1cc5a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1cc5c): { /* mov eax, 5 */ tick(s,UINT32_C(0x1cc5c),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x1cc61): { /* call 0x3c990 */ tick(s,UINT32_C(0x1cc61),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x1cc66),32);s->ip=target;return; }
case UINT32_C(0x1cc66): { /* mov edx, eax */ tick(s,UINT32_C(0x1cc66),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1cc68): { /* mov ecx, eax */ tick(s,UINT32_C(0x1cc68),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x1cc6a): { /* test eax, eax */ tick(s,UINT32_C(0x1cc6a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1cc6c): { /* jge 0x1cc84 */ tick(s,UINT32_C(0x1cc6c),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1cc84);return;} }
case UINT32_C(0x1cc6e): { /* mov ebx, 1 */ tick(s,UINT32_C(0x1cc6e),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x1cc73): { /* neg ecx */ tick(s,UINT32_C(0x1cc73),2); uint32_t v=alu(s,2,0,s->r[1],32);s->r[1]=(v); }
case UINT32_C(0x1cc75): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x1cc75),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x1cc7a): { /* mov edx, ecx */ tick(s,UINT32_C(0x1cc7a),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x1cc7c): { /* mov dword ptr [ebp + 0x2a], ebx */ tick(s,UINT32_C(0x1cc7c),3); wr(s,(sb(s,2)+(UINT32_C(0x2a) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1cc7f): { /* call 0x25a48 */ tick(s,UINT32_C(0x1cc7f),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x1cc84),32);s->ip=target;return; }
case UINT32_C(0x1cc84): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x1cc84),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x1cc89): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1cc89),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1cc8b): { /* mov edx, ecx */ tick(s,UINT32_C(0x1cc8b),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x1cc8d): { /* mov bx, word ptr [ebp + 0x56] */ tick(s,UINT32_C(0x1cc8d),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1cc91): { /* call 0x25a80 */ tick(s,UINT32_C(0x1cc91),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x1cc96),32);s->ip=target;return; }
case UINT32_C(0x1cc96): { /* mov eax, dword ptr [ebp - 0x22] */ tick(s,UINT32_C(0x1cc96),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),32)); }
case UINT32_C(0x1cc99): { /* mov ebx, dword ptr [ebp - 0x26] */ tick(s,UINT32_C(0x1cc99),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),32)); }
case UINT32_C(0x1cc9c): { /* mov edx, ecx */ tick(s,UINT32_C(0x1cc9c),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x1cc9e): { /* call 0x25abc */ tick(s,UINT32_C(0x1cc9e),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x1cca3),32);s->ip=target;return; }
case UINT32_C(0x1cca3): { /* mov dl, byte ptr [ebp + 0x6a] */ tick(s,UINT32_C(0x1cca3),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1cca6): { /* or dl, byte ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1cca6),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),8),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1cca9): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1cca9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1ccae): { /* mov ebx, ecx */ tick(s,UINT32_C(0x1ccae),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x1ccb0): { /* mov byte ptr [eax + 0xb], dl */ tick(s,UINT32_C(0x1ccb0),3); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1ccb3): { /* xor edx, edx */ tick(s,UINT32_C(0x1ccb3),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1ccb5): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x1ccb5),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x1ccba): { /* mov dx, word ptr [ebp + 0x56] */ tick(s,UINT32_C(0x1ccba),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1ccbe): { /* call 0x25a80 */ tick(s,UINT32_C(0x1ccbe),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x1ccc3),32);s->ip=target;return; }
case UINT32_C(0x1ccc3): { /* cmp dword ptr [ebp + 0x2a], 1 */ tick(s,UINT32_C(0x1ccc3),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x2a) + s->r[5])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ccc7): { /* jne 0x1cf6e */ tick(s,UINT32_C(0x1ccc7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1cf6e);return;} }
case UINT32_C(0x1cccd): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x1cccd),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x1ccd2): { /* mov edx, ecx */ tick(s,UINT32_C(0x1ccd2),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x1ccd4): { /* call 0x25a48 */ tick(s,UINT32_C(0x1ccd4),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x1ccd9),32);s->ip=target;return; }
case UINT32_C(0x1ccd9): { /* jmp 0x1cf6e */ tick(s,UINT32_C(0x1ccd9),5); s->ip=UINT32_C(0x1cf6e);return; }
case UINT32_C(0x1ccde): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1ccde),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1cce0): { /* mov edx, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1cce0),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1cce3): { /* mov bl, byte ptr [ebp + 0x6a] */ tick(s,UINT32_C(0x1cce3),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1cce6): { /* or ebx, edx */ tick(s,UINT32_C(0x1cce6),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1cce8): { /* xor edx, edx */ tick(s,UINT32_C(0x1cce8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1ccea): { /* mov eax, dword ptr [ebp - 0x22] */ tick(s,UINT32_C(0x1ccea),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),32)); }
case UINT32_C(0x1cced): { /* mov dx, word ptr [ebp + 0x56] */ tick(s,UINT32_C(0x1cced),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1ccf1): { /* call 0x25b04 */ tick(s,UINT32_C(0x1ccf1),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x1ccf6),32);s->ip=target;return; }
case UINT32_C(0x1ccf6): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1ccf6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1ccfb): { /* mov dword ptr [ebp - 0x42], eax */ tick(s,UINT32_C(0x1ccfb),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffbe) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1ccfe): { /* mov edx, dword ptr [ebp - 0x42] */ tick(s,UINT32_C(0x1ccfe),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbe) + s->r[5])),32)); }
case UINT32_C(0x1cd01): { /* mov eax, dword ptr [ebp + 0x5a] */ tick(s,UINT32_C(0x1cd01),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),32)); }
case UINT32_C(0x1cd04): { /* mov word ptr [edx + 0x10], ax */ tick(s,UINT32_C(0x1cd04),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1cd08): { /* mov eax, dword ptr [ebp - 0x26] */ tick(s,UINT32_C(0x1cd08),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),32)); }
case UINT32_C(0x1cd0b): { /* mov dword ptr [edx + 0x14], eax */ tick(s,UINT32_C(0x1cd0b),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),s->r[0],32); }
case UINT32_C(0x1cd0e): { /* mov eax, dword ptr [ebp - 0x32] */ tick(s,UINT32_C(0x1cd0e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffce) + s->r[5])),32)); }
case UINT32_C(0x1cd11): { /* mov dword ptr [edx + 0x18], eax */ tick(s,UINT32_C(0x1cd11),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),s->r[0],32); }
case UINT32_C(0x1cd14): { /* mov al, byte ptr [ebp + 0x72] */ tick(s,UINT32_C(0x1cd14),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x72) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1cd17): { /* mov ah, byte ptr [0x6a594] */ tick(s,UINT32_C(0x1cd17),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a594))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1cd1d): { /* mov byte ptr [edx + 0xc], al */ tick(s,UINT32_C(0x1cd1d),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1cd20): { /* test ah, ah */ tick(s,UINT32_C(0x1cd20),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1cd22): { /* je 0x1ce19 */ tick(s,UINT32_C(0x1cd22),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1ce19);return;} }
case UINT32_C(0x1cd28): { /* mov ebx, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1cd28),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1cd2b): { /* cmp ebx, 6 */ tick(s,UINT32_C(0x1cd2b),3); uint32_t a=s->r[3],b=UINT32_C(0x6),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cd2e): { /* je 0x1cd39 */ tick(s,UINT32_C(0x1cd2e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1cd39);return;} }
case UINT32_C(0x1cd30): { /* cmp ebx, 9 */ tick(s,UINT32_C(0x1cd30),3); uint32_t a=s->r[3],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cd33): { /* jne 0x1ce19 */ tick(s,UINT32_C(0x1cd33),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ce19);return;} }
case UINT32_C(0x1cd39): { /* cmp dword ptr [ebp - 0x22], 0x34 */ tick(s,UINT32_C(0x1cd39),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),32),b=UINT32_C(0x34),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cd3d): { /* jne 0x1ce19 */ tick(s,UINT32_C(0x1cd3d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ce19);return;} }
case UINT32_C(0x1cd43): { /* test byte ptr [ebp - 0x26], 1 */ tick(s,UINT32_C(0x1cd43),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x1cd47): { /* je 0x1ce19 */ tick(s,UINT32_C(0x1cd47),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1ce19);return;} }
case UINT32_C(0x1cd4d): { /* cmp byte ptr [ebp + 0x6a], 0x10 */ tick(s,UINT32_C(0x1cd4d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),8),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x1cd51): { /* je 0x1ce19 */ tick(s,UINT32_C(0x1cd51),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1ce19);return;} }
case UINT32_C(0x1cd57): { /* cmp dword ptr [ebp - 0x1a], 6 */ tick(s,UINT32_C(0x1cd57),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32),b=UINT32_C(0x6),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cd5b): { /* jne 0x1cdab */ tick(s,UINT32_C(0x1cd5b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1cdab);return;} }
case UINT32_C(0x1cd5d): { /* mov eax, dword ptr [ebp + 0x56] */ tick(s,UINT32_C(0x1cd5d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),32)); }
case UINT32_C(0x1cd60): { /* cmp ax, 8 */ tick(s,UINT32_C(0x1cd60),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x1cd64): { /* ja 0x1cdab */ tick(s,UINT32_C(0x1cd64),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1cdab);return;} }
case UINT32_C(0x1cd66): { /* cmp ax, 1 */ tick(s,UINT32_C(0x1cd66),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x1cd6a): { /* jb 0x1cdab */ tick(s,UINT32_C(0x1cd6a),2); if((s->flags&CF)){s->ip=UINT32_C(0x1cdab);return;} }
case UINT32_C(0x1cd6c): { /* push 0 */ tick(s,UINT32_C(0x1cd6c),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1cd6e): { /* mov eax, 5 */ tick(s,UINT32_C(0x1cd6e),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x1cd73): { /* lea ebx, [ebp - 0x66] */ tick(s,UINT32_C(0x1cd73),3); s->r[3]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1cd76): { /* mov ecx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1cd76),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x1cd7c): { /* xor edx, edx */ tick(s,UINT32_C(0x1cd7c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1cd7e): { /* call 0x3c990 */ tick(s,UINT32_C(0x1cd7e),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x1cd83),32);s->ip=target;return; }
case UINT32_C(0x1cd83): { /* mov edx, dword ptr [ebp - 0x42] */ tick(s,UINT32_C(0x1cd83),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbe) + s->r[5])),32)); }
case UINT32_C(0x1cd86): { /* mov dword ptr [ebp - 0x62], eax */ tick(s,UINT32_C(0x1cd86),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff9e) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1cd89): { /* mov ebx, eax */ tick(s,UINT32_C(0x1cd89),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1cd8b): { /* mov eax, dword ptr [ebp - 0x62] */ tick(s,UINT32_C(0x1cd8b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9e) + s->r[5])),32)); }
case UINT32_C(0x1cd8e): { /* mov word ptr [edx + 0xe], ax */ tick(s,UINT32_C(0x1cd8e),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1cd92): { /* xor edx, edx */ tick(s,UINT32_C(0x1cd92),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1cd94): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x1cd94),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x1cd99): { /* mov dx, word ptr [ebp + 0x56] */ tick(s,UINT32_C(0x1cd99),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1cd9d): { /* call 0x25a80 */ tick(s,UINT32_C(0x1cd9d),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x1cda2),32);s->ip=target;return; }
case UINT32_C(0x1cda2): { /* mov edx, dword ptr [ebp - 0x42] */ tick(s,UINT32_C(0x1cda2),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbe) + s->r[5])),32)); }
case UINT32_C(0x1cda5): { /* mov al, byte ptr [ebp + 0x6a] */ tick(s,UINT32_C(0x1cda5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1cda8): { /* or byte ptr [edx + 0xb], al */ tick(s,UINT32_C(0x1cda8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),v,8); }
case UINT32_C(0x1cdab): { /* cmp dword ptr [ebp - 0x1a], 9 */ tick(s,UINT32_C(0x1cdab),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32),b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cdaf): { /* jne 0x1ce19 */ tick(s,UINT32_C(0x1cdaf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ce19);return;} }
case UINT32_C(0x1cdb1): { /* mov ebx, dword ptr [ebp + 0x5a] */ tick(s,UINT32_C(0x1cdb1),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),32)); }
case UINT32_C(0x1cdb4): { /* cmp bx, 8 */ tick(s,UINT32_C(0x1cdb4),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x1cdb8): { /* ja 0x1cdc0 */ tick(s,UINT32_C(0x1cdb8),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1cdc0);return;} }
case UINT32_C(0x1cdba): { /* cmp bx, 1 */ tick(s,UINT32_C(0x1cdba),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x1cdbe): { /* jae 0x1cdc7 */ tick(s,UINT32_C(0x1cdbe),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x1cdc7);return;} }
case UINT32_C(0x1cdc0): { /* cmp word ptr [ebp + 0x5a], 0xb */ tick(s,UINT32_C(0x1cdc0),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),16),b=UINT32_C(0xb),v=alu(s,2,a,b,16); }
case UINT32_C(0x1cdc5): { /* jb 0x1ce19 */ tick(s,UINT32_C(0x1cdc5),2); if((s->flags&CF)){s->ip=UINT32_C(0x1ce19);return;} }
case UINT32_C(0x1cdc7): { /* push 0 */ tick(s,UINT32_C(0x1cdc7),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1cdc9): { /* mov eax, 5 */ tick(s,UINT32_C(0x1cdc9),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x1cdce): { /* lea ebx, [ebp - 0x66] */ tick(s,UINT32_C(0x1cdce),3); s->r[3]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1cdd1): { /* mov ecx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1cdd1),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x1cdd7): { /* xor edx, edx */ tick(s,UINT32_C(0x1cdd7),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1cdd9): { /* call 0x3c990 */ tick(s,UINT32_C(0x1cdd9),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x1cdde),32);s->ip=target;return; }
case UINT32_C(0x1cdde): { /* mov ebx, dword ptr [ebp - 0x42] */ tick(s,UINT32_C(0x1cdde),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbe) + s->r[5])),32)); }
case UINT32_C(0x1cde1): { /* mov dword ptr [ebp - 0x62], eax */ tick(s,UINT32_C(0x1cde1),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff9e) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1cde4): { /* mov edx, eax */ tick(s,UINT32_C(0x1cde4),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1cde6): { /* mov eax, dword ptr [ebp - 0x62] */ tick(s,UINT32_C(0x1cde6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9e) + s->r[5])),32)); }
case UINT32_C(0x1cde9): { /* mov word ptr [ebx + 0x10], ax */ tick(s,UINT32_C(0x1cde9),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1cded): { /* mov eax, ebx */ tick(s,UINT32_C(0x1cded),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1cdef): { /* call 0x25d1c */ tick(s,UINT32_C(0x1cdef),5); uint32_t target=UINT32_C(0x25d1c);push(s,UINT32_C(0x1cdf4),32);s->ip=target;return; }
case UINT32_C(0x1cdf4): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1cdf4),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1cdf6): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x1cdf6),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x1cdfb): { /* mov bx, word ptr [ebp + 0x5a] */ tick(s,UINT32_C(0x1cdfb),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1cdff): { /* call 0x25a80 */ tick(s,UINT32_C(0x1cdff),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x1ce04),32);s->ip=target;return; }
case UINT32_C(0x1ce04): { /* mov edx, dword ptr [ebp - 0x42] */ tick(s,UINT32_C(0x1ce04),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbe) + s->r[5])),32)); }
case UINT32_C(0x1ce07): { /* mov al, byte ptr [ebp + 0x6a] */ tick(s,UINT32_C(0x1ce07),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ce0a): { /* mov bh, byte ptr [edx + 0xb] */ tick(s,UINT32_C(0x1ce0a),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1ce0d): { /* or bh, al */ tick(s,UINT32_C(0x1ce0d),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1ce0f): { /* mov eax, edx */ tick(s,UINT32_C(0x1ce0f),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1ce11): { /* mov byte ptr [edx + 0xb], bh */ tick(s,UINT32_C(0x1ce11),3); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1ce14): { /* call 0x25d38 */ tick(s,UINT32_C(0x1ce14),5); uint32_t target=UINT32_C(0x25d38);push(s,UINT32_C(0x1ce19),32);s->ip=target;return; }
case UINT32_C(0x1ce19): { /* cmp dword ptr [ebp - 0x22], 0x34 */ tick(s,UINT32_C(0x1ce19),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),32),b=UINT32_C(0x34),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ce1d): { /* jne 0x1cea4 */ tick(s,UINT32_C(0x1ce1d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1cea4);return;} }
case UINT32_C(0x1ce23): { /* cmp dword ptr [ebp - 0x1a], 9 */ tick(s,UINT32_C(0x1ce23),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32),b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ce27): { /* jne 0x1cea4 */ tick(s,UINT32_C(0x1ce27),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1cea4);return;} }
case UINT32_C(0x1ce2d): { /* cmp byte ptr [ebp + 0x6a], 0x10 */ tick(s,UINT32_C(0x1ce2d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),8),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ce31): { /* jne 0x1cea4 */ tick(s,UINT32_C(0x1ce31),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1cea4);return;} }
case UINT32_C(0x1ce33): { /* mov edx, dword ptr [ebp + 0x5a] */ tick(s,UINT32_C(0x1ce33),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),32)); }
case UINT32_C(0x1ce36): { /* cmp dx, 8 */ tick(s,UINT32_C(0x1ce36),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x1ce3a): { /* ja 0x1cea4 */ tick(s,UINT32_C(0x1ce3a),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1cea4);return;} }
case UINT32_C(0x1ce3c): { /* cmp dx, 1 */ tick(s,UINT32_C(0x1ce3c),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x1ce40): { /* jb 0x1cea4 */ tick(s,UINT32_C(0x1ce40),2); if((s->flags&CF)){s->ip=UINT32_C(0x1cea4);return;} }
case UINT32_C(0x1ce42): { /* push 0 */ tick(s,UINT32_C(0x1ce42),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1ce44): { /* mov eax, 5 */ tick(s,UINT32_C(0x1ce44),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x1ce49): { /* lea ebx, [ebp - 0x66] */ tick(s,UINT32_C(0x1ce49),3); s->r[3]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1ce4c): { /* mov ecx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1ce4c),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x1ce52): { /* xor edx, edx */ tick(s,UINT32_C(0x1ce52),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1ce54): { /* call 0x3c990 */ tick(s,UINT32_C(0x1ce54),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x1ce59),32);s->ip=target;return; }
case UINT32_C(0x1ce59): { /* mov edx, dword ptr [ebp - 0x42] */ tick(s,UINT32_C(0x1ce59),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbe) + s->r[5])),32)); }
case UINT32_C(0x1ce5c): { /* mov dword ptr [ebp - 0x62], eax */ tick(s,UINT32_C(0x1ce5c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff9e) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1ce5f): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1ce5f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1ce61): { /* mov eax, dword ptr [ebp - 0x62] */ tick(s,UINT32_C(0x1ce61),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9e) + s->r[5])),32)); }
case UINT32_C(0x1ce64): { /* mov byte ptr [edx + 0xb], 5 */ tick(s,UINT32_C(0x1ce64),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),UINT32_C(0x5),8); }
case UINT32_C(0x1ce68): { /* mov bl, byte ptr [ebp + 0x6a] */ tick(s,UINT32_C(0x1ce68),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ce6b): { /* mov word ptr [edx + 0xe], ax */ tick(s,UINT32_C(0x1ce6b),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1ce6f): { /* or ebx, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1ce6f),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32),v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1ce72): { /* xor edx, edx */ tick(s,UINT32_C(0x1ce72),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1ce74): { /* mov eax, dword ptr [ebp - 0x22] */ tick(s,UINT32_C(0x1ce74),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),32)); }
case UINT32_C(0x1ce77): { /* mov dx, word ptr [ebp + 0x56] */ tick(s,UINT32_C(0x1ce77),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1ce7b): { /* call 0x25b04 */ tick(s,UINT32_C(0x1ce7b),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x1ce80),32);s->ip=target;return; }
case UINT32_C(0x1ce80): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1ce80),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1ce85): { /* mov dword ptr [ebp - 0x42], eax */ tick(s,UINT32_C(0x1ce85),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffbe) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1ce88): { /* mov edx, dword ptr [ebp - 0x42] */ tick(s,UINT32_C(0x1ce88),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbe) + s->r[5])),32)); }
case UINT32_C(0x1ce8b): { /* mov eax, dword ptr [ebp - 0x62] */ tick(s,UINT32_C(0x1ce8b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9e) + s->r[5])),32)); }
case UINT32_C(0x1ce8e): { /* mov word ptr [edx + 0x10], ax */ tick(s,UINT32_C(0x1ce8e),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1ce92): { /* mov eax, dword ptr [ebp - 0x26] */ tick(s,UINT32_C(0x1ce92),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),32)); }
case UINT32_C(0x1ce95): { /* mov dword ptr [edx + 0x14], eax */ tick(s,UINT32_C(0x1ce95),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),s->r[0],32); }
case UINT32_C(0x1ce98): { /* mov eax, dword ptr [ebp - 0x32] */ tick(s,UINT32_C(0x1ce98),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffce) + s->r[5])),32)); }
case UINT32_C(0x1ce9b): { /* mov dword ptr [edx + 0x18], eax */ tick(s,UINT32_C(0x1ce9b),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),s->r[0],32); }
case UINT32_C(0x1ce9e): { /* mov al, byte ptr [ebp + 0x72] */ tick(s,UINT32_C(0x1ce9e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x72) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1cea1): { /* mov byte ptr [edx + 0xc], al */ tick(s,UINT32_C(0x1cea1),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1cea4): { /* cmp dword ptr [ebp - 0x22], 0x34 */ tick(s,UINT32_C(0x1cea4),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),32),b=UINT32_C(0x34),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cea8): { /* je 0x1cf4d */ tick(s,UINT32_C(0x1cea8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1cf4d);return;} }
case UINT32_C(0x1ceae): { /* cmp dword ptr [ebp - 0x1a], 9 */ tick(s,UINT32_C(0x1ceae),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32),b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ceb2): { /* jne 0x1cf4d */ tick(s,UINT32_C(0x1ceb2),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1cf4d);return;} }
case UINT32_C(0x1ceb8): { /* mov eax, dword ptr [ebp - 0x42] */ tick(s,UINT32_C(0x1ceb8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbe) + s->r[5])),32)); }
case UINT32_C(0x1cebb): { /* mov cx, word ptr [eax + 0x10] */ tick(s,UINT32_C(0x1cebb),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1cebf): { /* cmp cx, 8 */ tick(s,UINT32_C(0x1cebf),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x1cec3): { /* ja 0x1cf4d */ tick(s,UINT32_C(0x1cec3),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1cf4d);return;} }
case UINT32_C(0x1cec9): { /* cmp cx, 1 */ tick(s,UINT32_C(0x1cec9),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x1cecd): { /* jb 0x1cf4d */ tick(s,UINT32_C(0x1cecd),6); if((s->flags&CF)){s->ip=UINT32_C(0x1cf4d);return;} }
case UINT32_C(0x1ced3): { /* mov eax, ecx */ tick(s,UINT32_C(0x1ced3),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x1ced5): { /* lea ebx, [ebp - 0x66] */ tick(s,UINT32_C(0x1ced5),3); s->r[3]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1ced8): { /* and eax, 0xffff */ tick(s,UINT32_C(0x1ced8),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1cedd): { /* mov ecx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1cedd),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x1cee3): { /* mov dword ptr [ebp + 0x4a], eax */ tick(s,UINT32_C(0x1cee3),3); wr(s,(sb(s,2)+(UINT32_C(0x4a) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1cee6): { /* xor eax, eax */ tick(s,UINT32_C(0x1cee6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1cee8): { /* xor edx, edx */ tick(s,UINT32_C(0x1cee8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1ceea): { /* push eax */ tick(s,UINT32_C(0x1ceea),1); push(s,s->r[0],32); }
case UINT32_C(0x1ceeb): { /* mov dword ptr [ebp + 0x32], eax */ tick(s,UINT32_C(0x1ceeb),3); wr(s,(sb(s,2)+(UINT32_C(0x32) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1ceee): { /* mov eax, 5 */ tick(s,UINT32_C(0x1ceee),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x1cef3): { /* call 0x3c990 */ tick(s,UINT32_C(0x1cef3),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x1cef8),32);s->ip=target;return; }
case UINT32_C(0x1cef8): { /* mov edx, eax */ tick(s,UINT32_C(0x1cef8),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1cefa): { /* mov ecx, eax */ tick(s,UINT32_C(0x1cefa),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x1cefc): { /* test eax, eax */ tick(s,UINT32_C(0x1cefc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1cefe): { /* jge 0x1cf16 */ tick(s,UINT32_C(0x1cefe),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1cf16);return;} }
case UINT32_C(0x1cf00): { /* mov edx, 1 */ tick(s,UINT32_C(0x1cf00),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x1cf05): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x1cf05),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x1cf0a): { /* neg ecx */ tick(s,UINT32_C(0x1cf0a),2); uint32_t v=alu(s,2,0,s->r[1],32);s->r[1]=(v); }
case UINT32_C(0x1cf0c): { /* mov dword ptr [ebp + 0x32], edx */ tick(s,UINT32_C(0x1cf0c),3); wr(s,(sb(s,2)+(UINT32_C(0x32) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1cf0f): { /* mov edx, ecx */ tick(s,UINT32_C(0x1cf0f),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x1cf11): { /* call 0x25a48 */ tick(s,UINT32_C(0x1cf11),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x1cf16),32);s->ip=target;return; }
case UINT32_C(0x1cf16): { /* mov eax, dword ptr [ebp - 0x42] */ tick(s,UINT32_C(0x1cf16),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbe) + s->r[5])),32)); }
case UINT32_C(0x1cf19): { /* mov ebx, dword ptr [ebp + 0x4a] */ tick(s,UINT32_C(0x1cf19),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x4a) + s->r[5])),32)); }
case UINT32_C(0x1cf1c): { /* mov edx, ecx */ tick(s,UINT32_C(0x1cf1c),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x1cf1e): { /* mov word ptr [eax + 0x10], cx */ tick(s,UINT32_C(0x1cf1e),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1cf22): { /* call 0x25d1c */ tick(s,UINT32_C(0x1cf22),5); uint32_t target=UINT32_C(0x25d1c);push(s,UINT32_C(0x1cf27),32);s->ip=target;return; }
case UINT32_C(0x1cf27): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x1cf27),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x1cf2c): { /* call 0x25a80 */ tick(s,UINT32_C(0x1cf2c),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x1cf31),32);s->ip=target;return; }
case UINT32_C(0x1cf31): { /* mov eax, dword ptr [ebp - 0x42] */ tick(s,UINT32_C(0x1cf31),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbe) + s->r[5])),32)); }
case UINT32_C(0x1cf34): { /* mov ebx, dword ptr [ebp + 0x32] */ tick(s,UINT32_C(0x1cf34),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x32) + s->r[5])),32)); }
case UINT32_C(0x1cf37): { /* call 0x25d38 */ tick(s,UINT32_C(0x1cf37),5); uint32_t target=UINT32_C(0x25d38);push(s,UINT32_C(0x1cf3c),32);s->ip=target;return; }
case UINT32_C(0x1cf3c): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x1cf3c),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cf3f): { /* jne 0x1cf4d */ tick(s,UINT32_C(0x1cf3f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1cf4d);return;} }
case UINT32_C(0x1cf41): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x1cf41),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x1cf46): { /* mov edx, ecx */ tick(s,UINT32_C(0x1cf46),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x1cf48): { /* call 0x25a48 */ tick(s,UINT32_C(0x1cf48),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x1cf4d),32);s->ip=target;return; }
case UINT32_C(0x1cf4d): { /* mov ecx, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1cf4d),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1cf50): { /* cmp ecx, 0xa */ tick(s,UINT32_C(0x1cf50),3); uint32_t a=s->r[1],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cf53): { /* jl 0x1cf6e */ tick(s,UINT32_C(0x1cf53),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1cf6e);return;} }
case UINT32_C(0x1cf55): { /* mov edx, dword ptr [ebp - 0x42] */ tick(s,UINT32_C(0x1cf55),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbe) + s->r[5])),32)); }
case UINT32_C(0x1cf58): { /* mov eax, dword ptr [ebp - 0x2a] */ tick(s,UINT32_C(0x1cf58),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd6) + s->r[5])),32)); }
case UINT32_C(0x1cf5b): { /* mov dword ptr [edx + 0x1c], eax */ tick(s,UINT32_C(0x1cf5b),3); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[2])),s->r[0],32); }
case UINT32_C(0x1cf5e): { /* je 0x1cf65 */ tick(s,UINT32_C(0x1cf5e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1cf65);return;} }
case UINT32_C(0x1cf60): { /* cmp ecx, 0xc */ tick(s,UINT32_C(0x1cf60),3); uint32_t a=s->r[1],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cf63): { /* jne 0x1cf6e */ tick(s,UINT32_C(0x1cf63),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1cf6e);return;} }
case UINT32_C(0x1cf65): { /* mov edx, dword ptr [ebp - 0x42] */ tick(s,UINT32_C(0x1cf65),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbe) + s->r[5])),32)); }
case UINT32_C(0x1cf68): { /* mov eax, dword ptr [ebp - 0x36] */ tick(s,UINT32_C(0x1cf68),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffca) + s->r[5])),32)); }
case UINT32_C(0x1cf6b): { /* mov dword ptr [edx + 0x20], eax */ tick(s,UINT32_C(0x1cf6b),3); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[2])),s->r[0],32); }
case UINT32_C(0x1cf6e): { /* cmp byte ptr [0x697de], 1 */ tick(s,UINT32_C(0x1cf6e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697de))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1cf75): { /* jle 0x1cf8b */ tick(s,UINT32_C(0x1cf75),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1cf8b);return;} }
case UINT32_C(0x1cf77): { /* mov ebx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1cf77),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1cf7d): { /* push ebx */ tick(s,UINT32_C(0x1cf7d),1); push(s,s->r[3],32); }
case UINT32_C(0x1cf7e): { /* push 0x640a4 */ tick(s,UINT32_C(0x1cf7e),5); push(s,UINT32_C(0x640a4),32); }
case UINT32_C(0x1cf83): { /* call 0x53b9b */ tick(s,UINT32_C(0x1cf83),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x1cf88),32);s->ip=target;return; }
case UINT32_C(0x1cf88): { /* add esp, 8 */ tick(s,UINT32_C(0x1cf88),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1cf8b): { /* xor ecx, ecx */ tick(s,UINT32_C(0x1cf8b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1cf8d): { /* xor eax, eax */ tick(s,UINT32_C(0x1cf8d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1cf8f): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1cf8f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1cf91): { /* mov dword ptr [ebp - 0x22], ecx */ tick(s,UINT32_C(0x1cf91),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1cf94): { /* mov dword ptr [ebp - 0x1a], ecx */ tick(s,UINT32_C(0x1cf94),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1cf97): { /* mov word ptr [ebp + 0x5a], bx */ tick(s,UINT32_C(0x1cf97),4); wr(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1cf9b): { /* mov word ptr [ebp + 0x56], bx */ tick(s,UINT32_C(0x1cf9b),4); wr(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1cf9f): { /* mov dword ptr [ebp - 0x2a], ecx */ tick(s,UINT32_C(0x1cf9f),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd6) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1cfa2): { /* mov dword ptr [ebp - 0x26], ecx */ tick(s,UINT32_C(0x1cfa2),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1cfa5): { /* mov dword ptr [ebp - 0x36], ecx */ tick(s,UINT32_C(0x1cfa5),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffca) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1cfa8): { /* xor al, cl */ tick(s,UINT32_C(0x1cfa8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1cfaa): { /* mov dword ptr [ebp - 0x32], ecx */ tick(s,UINT32_C(0x1cfaa),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffce) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1cfad): { /* mov byte ptr [ebp + 0x72], al */ tick(s,UINT32_C(0x1cfad),3); wr(s,(sb(s,2)+(UINT32_C(0x72) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1cfb0): { /* cmp dword ptr [ebp - 0x76], 0 */ tick(s,UINT32_C(0x1cfb0),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffff8a) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cfb4): { /* je 0x1cfbf */ tick(s,UINT32_C(0x1cfb4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1cfbf);return;} }
case UINT32_C(0x1cfb6): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1cfb6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1cfbb): { /* mov byte ptr [eax + 8], 1 */ tick(s,UINT32_C(0x1cfbb),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x1cfbf): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x1cfbf),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x1cfc4): { /* xor edx, edx */ tick(s,UINT32_C(0x1cfc4),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1cfc6): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1cfc6),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1cfc8): { /* call 0x18a54 */ tick(s,UINT32_C(0x1cfc8),5); uint32_t target=UINT32_C(0x18a54);push(s,UINT32_C(0x1cfcd),32);s->ip=target;return; }
case UINT32_C(0x1cfcd): { /* cmp byte ptr [ebp + 0x7a], 0x2f */ tick(s,UINT32_C(0x1cfcd),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x1cfd1): { /* je 0x1c6c6 */ tick(s,UINT32_C(0x1cfd1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1c6c6);return;} }
case UINT32_C(0x1cfd7): { /* mov ebx, dword ptr [ebp - 0x82] */ tick(s,UINT32_C(0x1cfd7),6); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff7e) + s->r[5])),32)); }
case UINT32_C(0x1cfdd): { /* test ebx, ebx */ tick(s,UINT32_C(0x1cfdd),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1cfdf): { /* je 0x1cfed */ tick(s,UINT32_C(0x1cfdf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1cfed);return;} }
case UINT32_C(0x1cfe1): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x1cfe1),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x1cfe6): { /* mov edx, ebx */ tick(s,UINT32_C(0x1cfe6),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x1cfe8): { /* call 0x25a48 */ tick(s,UINT32_C(0x1cfe8),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x1cfed),32);s->ip=target;return; }
case UINT32_C(0x1cfed): { /* mov ecx, dword ptr [ebp - 0x86] */ tick(s,UINT32_C(0x1cfed),6); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff7a) + s->r[5])),32)); }
case UINT32_C(0x1cff3): { /* test ecx, ecx */ tick(s,UINT32_C(0x1cff3),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x1cff5): { /* je 0x1d003 */ tick(s,UINT32_C(0x1cff5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d003);return;} }
case UINT32_C(0x1cff7): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x1cff7),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x1cffc): { /* mov edx, ecx */ tick(s,UINT32_C(0x1cffc),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x1cffe): { /* call 0x25a48 */ tick(s,UINT32_C(0x1cffe),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x1d003),32);s->ip=target;return; }
default: fail(s,"untranslated instruction address"); }}
