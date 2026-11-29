static void page_20(CPU *s) { switch(s->ip) {
case UINT32_C(0x20000): { /* cmp byte ptr [eax + 3], 0xe */ tick(s,UINT32_C(0x20000),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x20004): { /* jne 0x2000f */ tick(s,UINT32_C(0x20004),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2000f);return;} }
case UINT32_C(0x20006): { /* mov eax, 9 */ tick(s,UINT32_C(0x20006),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x2000b): { /* pop ebp */ tick(s,UINT32_C(0x2000b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2000c): { /* pop ecx */ tick(s,UINT32_C(0x2000c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2000d): { /* pop ebx */ tick(s,UINT32_C(0x2000d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2000e): { /* ret  */ tick(s,UINT32_C(0x2000e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2000f): { /* cmp byte ptr [eax], 7 */ tick(s,UINT32_C(0x2000f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x20012): { /* ja 0x20144 */ tick(s,UINT32_C(0x20012),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x20144);return;} }
case UINT32_C(0x20018): { /* cmp byte ptr [0x6a53d], 0 */ tick(s,UINT32_C(0x20018),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a53d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2001f): { /* jne 0x20033 */ tick(s,UINT32_C(0x2001f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20033);return;} }
case UINT32_C(0x20021): { /* cmp byte ptr [0x6a545], 0 */ tick(s,UINT32_C(0x20021),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a545))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20028): { /* jne 0x20033 */ tick(s,UINT32_C(0x20028),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20033);return;} }
case UINT32_C(0x2002a): { /* cmp byte ptr [0x6a544], 0 */ tick(s,UINT32_C(0x2002a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a544))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20031): { /* je 0x20054 */ tick(s,UINT32_C(0x20031),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20054);return;} }
case UINT32_C(0x20033): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x20033),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x20036): { /* jne 0x20054 */ tick(s,UINT32_C(0x20036),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20054);return;} }
case UINT32_C(0x20038): { /* xor ebx, ebx */ tick(s,UINT32_C(0x20038),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2003a): { /* xor edx, edx */ tick(s,UINT32_C(0x2003a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2003c): { /* mov bl, byte ptr [eax + 3] */ tick(s,UINT32_C(0x2003c),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2003f): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x2003f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x20042): { /* call 0x12e84 */ tick(s,UINT32_C(0x20042),5); uint32_t target=UINT32_C(0x12e84);push(s,UINT32_C(0x20047),32);s->ip=target;return; }
case UINT32_C(0x20047): { /* test eax, eax */ tick(s,UINT32_C(0x20047),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x20049): { /* je 0x20054 */ tick(s,UINT32_C(0x20049),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20054);return;} }
case UINT32_C(0x2004b): { /* mov eax, 0x12 */ tick(s,UINT32_C(0x2004b),5); s->r[0]=(UINT32_C(0x12)); }
case UINT32_C(0x20050): { /* pop ebp */ tick(s,UINT32_C(0x20050),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x20051): { /* pop ecx */ tick(s,UINT32_C(0x20051),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x20052): { /* pop ebx */ tick(s,UINT32_C(0x20052),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20053): { /* ret  */ tick(s,UINT32_C(0x20053),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20054): { /* mov eax, 0xc */ tick(s,UINT32_C(0x20054),5); s->r[0]=(UINT32_C(0xc)); }
case UINT32_C(0x20059): { /* pop ebp */ tick(s,UINT32_C(0x20059),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2005a): { /* pop ecx */ tick(s,UINT32_C(0x2005a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2005b): { /* pop ebx */ tick(s,UINT32_C(0x2005b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2005c): { /* ret  */ tick(s,UINT32_C(0x2005c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2005d): { /* mov eax, ebx */ tick(s,UINT32_C(0x2005d),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2005f): { /* call 0x3b20c */ tick(s,UINT32_C(0x2005f),5); uint32_t target=UINT32_C(0x3b20c);push(s,UINT32_C(0x20064),32);s->ip=target;return; }
case UINT32_C(0x20064): { /* test eax, eax */ tick(s,UINT32_C(0x20064),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x20066): { /* je 0x20071 */ tick(s,UINT32_C(0x20066),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20071);return;} }
case UINT32_C(0x20068): { /* mov eax, 4 */ tick(s,UINT32_C(0x20068),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x2006d): { /* pop ebp */ tick(s,UINT32_C(0x2006d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2006e): { /* pop ecx */ tick(s,UINT32_C(0x2006e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2006f): { /* pop ebx */ tick(s,UINT32_C(0x2006f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20070): { /* ret  */ tick(s,UINT32_C(0x20070),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20071): { /* mov eax, ebx */ tick(s,UINT32_C(0x20071),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x20073): { /* call 0x3b228 */ tick(s,UINT32_C(0x20073),5); uint32_t target=UINT32_C(0x3b228);push(s,UINT32_C(0x20078),32);s->ip=target;return; }
case UINT32_C(0x20078): { /* test eax, eax */ tick(s,UINT32_C(0x20078),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2007a): { /* je 0x1ffcf */ tick(s,UINT32_C(0x2007a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1ffcf);return;} }
case UINT32_C(0x20080): { /* mov eax, 5 */ tick(s,UINT32_C(0x20080),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x20085): { /* pop ebp */ tick(s,UINT32_C(0x20085),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x20086): { /* pop ecx */ tick(s,UINT32_C(0x20086),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x20087): { /* pop ebx */ tick(s,UINT32_C(0x20087),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20088): { /* ret  */ tick(s,UINT32_C(0x20088),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20089): { /* mov ecx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x20089),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x2008c): { /* cmp byte ptr [ecx], 2 */ tick(s,UINT32_C(0x2008c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2008f): { /* jne 0x200a6 */ tick(s,UINT32_C(0x2008f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x200a6);return;} }
case UINT32_C(0x20091): { /* cmp byte ptr [ecx + 3], 0xe */ tick(s,UINT32_C(0x20091),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x20095): { /* jne 0x200a6 */ tick(s,UINT32_C(0x20095),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x200a6);return;} }
case UINT32_C(0x20097): { /* cmp byte ptr [ecx + 4], 8 */ tick(s,UINT32_C(0x20097),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x2009b): { /* ja 0x200a6 */ tick(s,UINT32_C(0x2009b),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x200a6);return;} }
case UINT32_C(0x2009d): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x2009d),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x200a2): { /* pop ebp */ tick(s,UINT32_C(0x200a2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x200a3): { /* pop ecx */ tick(s,UINT32_C(0x200a3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x200a4): { /* pop ebx */ tick(s,UINT32_C(0x200a4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x200a5): { /* ret  */ tick(s,UINT32_C(0x200a5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x200a6): { /* cmp byte ptr [0x6a594], 0 */ tick(s,UINT32_C(0x200a6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a594))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x200ad): { /* je 0x200c9 */ tick(s,UINT32_C(0x200ad),2); if((s->flags&ZF)){s->ip=UINT32_C(0x200c9);return;} }
case UINT32_C(0x200af): { /* cmp byte ptr [ebx + 1], 1 */ tick(s,UINT32_C(0x200af),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x200b3): { /* jbe 0x200c9 */ tick(s,UINT32_C(0x200b3),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x200c9);return;} }
case UINT32_C(0x200b5): { /* mov eax, ecx */ tick(s,UINT32_C(0x200b5),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x200b7): { /* call 0x2049c */ tick(s,UINT32_C(0x200b7),5); uint32_t target=UINT32_C(0x2049c);push(s,UINT32_C(0x200bc),32);s->ip=target;return; }
case UINT32_C(0x200bc): { /* test eax, eax */ tick(s,UINT32_C(0x200bc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x200be): { /* je 0x200c9 */ tick(s,UINT32_C(0x200be),2); if((s->flags&ZF)){s->ip=UINT32_C(0x200c9);return;} }
case UINT32_C(0x200c0): { /* mov eax, 0x19 */ tick(s,UINT32_C(0x200c0),5); s->r[0]=(UINT32_C(0x19)); }
case UINT32_C(0x200c5): { /* pop ebp */ tick(s,UINT32_C(0x200c5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x200c6): { /* pop ecx */ tick(s,UINT32_C(0x200c6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x200c7): { /* pop ebx */ tick(s,UINT32_C(0x200c7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x200c8): { /* ret  */ tick(s,UINT32_C(0x200c8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x200c9): { /* cmp byte ptr [0x6a594], 0 */ tick(s,UINT32_C(0x200c9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a594))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x200d0): { /* je 0x20103 */ tick(s,UINT32_C(0x200d0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20103);return;} }
case UINT32_C(0x200d2): { /* cmp byte ptr [ebx + 1], 1 */ tick(s,UINT32_C(0x200d2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x200d6): { /* jbe 0x20103 */ tick(s,UINT32_C(0x200d6),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x20103);return;} }
case UINT32_C(0x200d8): { /* mov eax, ecx */ tick(s,UINT32_C(0x200d8),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x200da): { /* call 0x205a8 */ tick(s,UINT32_C(0x200da),5); uint32_t target=UINT32_C(0x205a8);push(s,UINT32_C(0x200df),32);s->ip=target;return; }
case UINT32_C(0x200df): { /* test eax, eax */ tick(s,UINT32_C(0x200df),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x200e1): { /* je 0x20103 */ tick(s,UINT32_C(0x200e1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20103);return;} }
case UINT32_C(0x200e3): { /* mov eax, 0x11 */ tick(s,UINT32_C(0x200e3),5); s->r[0]=(UINT32_C(0x11)); }
case UINT32_C(0x200e8): { /* pop ebp */ tick(s,UINT32_C(0x200e8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x200e9): { /* pop ecx */ tick(s,UINT32_C(0x200e9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x200ea): { /* pop ebx */ tick(s,UINT32_C(0x200ea),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x200eb): { /* ret  */ tick(s,UINT32_C(0x200eb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x200ec): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x200ec),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x200ef): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x200ef),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x200f2): { /* jne 0x20103 */ tick(s,UINT32_C(0x200f2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20103);return;} }
case UINT32_C(0x200f4): { /* cmp byte ptr [eax + 3], 0xe */ tick(s,UINT32_C(0x200f4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x200f8): { /* jne 0x2009d */ tick(s,UINT32_C(0x200f8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2009d);return;} }
case UINT32_C(0x200fa): { /* mov eax, 9 */ tick(s,UINT32_C(0x200fa),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x200ff): { /* pop ebp */ tick(s,UINT32_C(0x200ff),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x20100): { /* pop ecx */ tick(s,UINT32_C(0x20100),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x20101): { /* pop ebx */ tick(s,UINT32_C(0x20101),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20102): { /* ret  */ tick(s,UINT32_C(0x20102),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20103): { /* mov al, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x20103),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20106): { /* cmp al, 8 */ tick(s,UINT32_C(0x20106),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x20108): { /* je 0x2010e */ tick(s,UINT32_C(0x20108),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2010e);return;} }
case UINT32_C(0x2010a): { /* cmp al, 9 */ tick(s,UINT32_C(0x2010a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2010c): { /* jne 0x20115 */ tick(s,UINT32_C(0x2010c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20115);return;} }
case UINT32_C(0x2010e): { /* mov eax, 0xff0000 */ tick(s,UINT32_C(0x2010e),5); s->r[0]=(UINT32_C(0xff0000)); }
case UINT32_C(0x20113): { /* jmp 0x2011a */ tick(s,UINT32_C(0x20113),2); s->ip=UINT32_C(0x2011a);return; }
case UINT32_C(0x20115): { /* mov eax, 0xffff */ tick(s,UINT32_C(0x20115),5); s->r[0]=(UINT32_C(0xffff)); }
case UINT32_C(0x2011a): { /* mov cl, byte ptr [ebx + 3] */ tick(s,UINT32_C(0x2011a),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2011d): { /* and edx, eax */ tick(s,UINT32_C(0x2011d),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2011f): { /* cmp cl, 4 */ tick(s,UINT32_C(0x2011f),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x20122): { /* jae 0x20144 */ tick(s,UINT32_C(0x20122),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x20144);return;} }
case UINT32_C(0x20124): { /* xor eax, eax */ tick(s,UINT32_C(0x20124),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x20126): { /* jmp 0x20130 */ tick(s,UINT32_C(0x20126),2); s->ip=UINT32_C(0x20130);return; }
case UINT32_C(0x20128): { /* test dl, 1 */ tick(s,UINT32_C(0x20128),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x2012b): { /* je 0x2012e */ tick(s,UINT32_C(0x2012b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2012e);return;} }
case UINT32_C(0x2012d): { /* inc eax */ tick(s,UINT32_C(0x2012d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2012e): { /* sar edx, 1 */ tick(s,UINT32_C(0x2012e),2); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1),32);s->r[2]=(v); }
case UINT32_C(0x20130): { /* test edx, edx */ tick(s,UINT32_C(0x20130),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x20132): { /* jne 0x20128 */ tick(s,UINT32_C(0x20132),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20128);return;} }
case UINT32_C(0x20134): { /* mov dl, byte ptr [ebx + 3] */ tick(s,UINT32_C(0x20134),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20137): { /* cmp edx, eax */ tick(s,UINT32_C(0x20137),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x20139): { /* jge 0x20144 */ tick(s,UINT32_C(0x20139),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x20144);return;} }
case UINT32_C(0x2013b): { /* mov eax, 0x14 */ tick(s,UINT32_C(0x2013b),5); s->r[0]=(UINT32_C(0x14)); }
case UINT32_C(0x20140): { /* pop ebp */ tick(s,UINT32_C(0x20140),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x20141): { /* pop ecx */ tick(s,UINT32_C(0x20141),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x20142): { /* pop ebx */ tick(s,UINT32_C(0x20142),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20143): { /* ret  */ tick(s,UINT32_C(0x20143),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20144): { /* mov eax, 0x18 */ tick(s,UINT32_C(0x20144),5); s->r[0]=(UINT32_C(0x18)); }
case UINT32_C(0x20149): { /* pop ebp */ tick(s,UINT32_C(0x20149),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2014a): { /* pop ecx */ tick(s,UINT32_C(0x2014a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2014b): { /* pop ebx */ tick(s,UINT32_C(0x2014b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2014c): { /* ret  */ tick(s,UINT32_C(0x2014c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20150): { /* cld  */ tick(s,UINT32_C(0x20150),1); s->flags&=~DF; }
case UINT32_C(0x20151): { /* add dword ptr [edx], eax */ tick(s,UINT32_C(0x20151),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x20153): { /* add byte ptr [edx + eax], al */ tick(s,UINT32_C(0x20153),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),v,8); }
case UINT32_C(0x20156): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x20156),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20158): { /* push eax */ tick(s,UINT32_C(0x20158),1); push(s,s->r[0],32); }
case UINT32_C(0x20159): { /* add al, byte ptr [edx] */ tick(s,UINT32_C(0x20159),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2015b): { /* add byte ptr [eax + 2], dl */ tick(s,UINT32_C(0x2015b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),v,8); }
case UINT32_C(0x2015e): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2015e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20160): { /* or al, 2 */ tick(s,UINT32_C(0x20160),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20162): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x20162),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20164): { /* push ds */ tick(s,UINT32_C(0x20164),1); push(s,s->seg[3],32); }
case UINT32_C(0x20165): { /* add al, byte ptr [edx] */ tick(s,UINT32_C(0x20165),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20167): { /* add byte ptr [edx + eax], cl */ tick(s,UINT32_C(0x20167),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),v,8); }
case UINT32_C(0x2016a): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2016a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2016c): { /* xor byte ptr [edx], al */ tick(s,UINT32_C(0x2016c),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
case UINT32_C(0x2016e): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2016e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20170): { /* xor eax, 0x3a000202 */ tick(s,UINT32_C(0x20170),5); uint32_t a=s->r[0],b=UINT32_C(0x3a000202),v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x20175): { /* add al, byte ptr [edx] */ tick(s,UINT32_C(0x20175),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20177): { /* add byte ptr [ebx + 0x55], dl */ tick(s,UINT32_C(0x20177),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x55) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x55) + s->r[3])),v,8); }
s->ip=UINT32_C(0x2017a);return;
case UINT32_C(0x20178): { /* push ebx */ tick(s,UINT32_C(0x20178),1); push(s,s->r[3],32); }
case UINT32_C(0x20179): { /* push ebp */ tick(s,UINT32_C(0x20179),1); push(s,s->r[5],32); }
case UINT32_C(0x2017a): { /* mov ebp, esp */ tick(s,UINT32_C(0x2017a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2017c): { /* mov ebx, eax */ tick(s,UINT32_C(0x2017c),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2017e): { /* xor eax, eax */ tick(s,UINT32_C(0x2017e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x20180): { /* mov al, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x20180),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20183): { /* cmp edx, 0xf */ tick(s,UINT32_C(0x20183),3); uint32_t a=s->r[2],b=UINT32_C(0xf),v=alu(s,2,a,b,32); }
case UINT32_C(0x20186): { /* jne 0x20190 */ tick(s,UINT32_C(0x20186),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20190);return;} }
case UINT32_C(0x20188): { /* mov eax, 1 */ tick(s,UINT32_C(0x20188),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2018d): { /* pop ebp */ tick(s,UINT32_C(0x2018d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2018e): { /* pop ebx */ tick(s,UINT32_C(0x2018e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2018f): { /* ret  */ tick(s,UINT32_C(0x2018f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20190): { /* cmp edx, 7 */ tick(s,UINT32_C(0x20190),3); uint32_t a=s->r[2],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x20193): { /* jne 0x201bf */ tick(s,UINT32_C(0x20193),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x201bf);return;} }
case UINT32_C(0x20195): { /* cmp eax, 0x20 */ tick(s,UINT32_C(0x20195),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x20198): { /* je 0x201b2 */ tick(s,UINT32_C(0x20198),2); if((s->flags&ZF)){s->ip=UINT32_C(0x201b2);return;} }
case UINT32_C(0x2019a): { /* cmp byte ptr [ebx], 2 */ tick(s,UINT32_C(0x2019a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2019d): { /* jne 0x201ba */ tick(s,UINT32_C(0x2019d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x201ba);return;} }
case UINT32_C(0x2019f): { /* cmp byte ptr [ebx + 3], 0xe */ tick(s,UINT32_C(0x2019f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x201a3): { /* jne 0x201ba */ tick(s,UINT32_C(0x201a3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x201ba);return;} }
case UINT32_C(0x201a5): { /* mov dh, byte ptr [ebx + 4] */ tick(s,UINT32_C(0x201a5),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x201a8): { /* cmp dh, 1 */ tick(s,UINT32_C(0x201a8),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x201ab): { /* jb 0x201ba */ tick(s,UINT32_C(0x201ab),2); if((s->flags&CF)){s->ip=UINT32_C(0x201ba);return;} }
case UINT32_C(0x201ad): { /* cmp dh, 8 */ tick(s,UINT32_C(0x201ad),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x201b0): { /* ja 0x201ba */ tick(s,UINT32_C(0x201b0),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x201ba);return;} }
case UINT32_C(0x201b2): { /* mov eax, 1 */ tick(s,UINT32_C(0x201b2),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x201b7): { /* pop ebp */ tick(s,UINT32_C(0x201b7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x201b8): { /* pop ebx */ tick(s,UINT32_C(0x201b8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x201b9): { /* ret  */ tick(s,UINT32_C(0x201b9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x201ba): { /* xor eax, eax */ tick(s,UINT32_C(0x201ba),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x201bc): { /* pop ebp */ tick(s,UINT32_C(0x201bc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x201bd): { /* pop ebx */ tick(s,UINT32_C(0x201bd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x201be): { /* ret  */ tick(s,UINT32_C(0x201be),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x201bf): { /* cmp eax, 0xc */ tick(s,UINT32_C(0x201bf),3); uint32_t a=s->r[0],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x201c2): { /* jne 0x201cc */ tick(s,UINT32_C(0x201c2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x201cc);return;} }
case UINT32_C(0x201c4): { /* mov eax, 1 */ tick(s,UINT32_C(0x201c4),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x201c9): { /* pop ebp */ tick(s,UINT32_C(0x201c9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x201ca): { /* pop ebx */ tick(s,UINT32_C(0x201ca),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x201cb): { /* ret  */ tick(s,UINT32_C(0x201cb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x201cc): { /* cmp eax, 0xb */ tick(s,UINT32_C(0x201cc),3); uint32_t a=s->r[0],b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x201cf): { /* je 0x201d5 */ tick(s,UINT32_C(0x201cf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x201d5);return;} }
case UINT32_C(0x201d1): { /* test al, 0x80 */ tick(s,UINT32_C(0x201d1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x201d3): { /* je 0x201dc */ tick(s,UINT32_C(0x201d3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x201dc);return;} }
case UINT32_C(0x201d5): { /* mov eax, 4 */ tick(s,UINT32_C(0x201d5),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x201da): { /* jmp 0x201ef */ tick(s,UINT32_C(0x201da),2); s->ip=UINT32_C(0x201ef);return; }
case UINT32_C(0x201dc): { /* cmp eax, 0x20 */ tick(s,UINT32_C(0x201dc),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x201df): { /* je 0x201ea */ tick(s,UINT32_C(0x201df),2); if((s->flags&ZF)){s->ip=UINT32_C(0x201ea);return;} }
case UINT32_C(0x201e1): { /* cmp eax, 0x22 */ tick(s,UINT32_C(0x201e1),3); uint32_t a=s->r[0],b=UINT32_C(0x22),v=alu(s,2,a,b,32); }
case UINT32_C(0x201e4): { /* je 0x201ea */ tick(s,UINT32_C(0x201e4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x201ea);return;} }
case UINT32_C(0x201e6): { /* test al, 0x40 */ tick(s,UINT32_C(0x201e6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x201e8): { /* je 0x201ef */ tick(s,UINT32_C(0x201e8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x201ef);return;} }
case UINT32_C(0x201ea): { /* mov eax, 5 */ tick(s,UINT32_C(0x201ea),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x201ef): { /* cmp edx, 9 */ tick(s,UINT32_C(0x201ef),3); uint32_t a=s->r[2],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x201f2): { /* ja 0x20250 */ tick(s,UINT32_C(0x201f2),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x20250);return;} }
case UINT32_C(0x201f4): { /* jmp dword ptr cs:[edx*4 + 0x20150] */ tick(s,UINT32_C(0x201f4),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x20150) + (s->r[2] * 4u))),32);return; }
case UINT32_C(0x201fc): { /* cmp eax, 7 */ tick(s,UINT32_C(0x201fc),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x201ff): { /* setle al */ tick(s,UINT32_C(0x201ff),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF))))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20202): { /* jmp 0x20255 */ tick(s,UINT32_C(0x20202),2); s->ip=UINT32_C(0x20255);return; }
case UINT32_C(0x20204): { /* cmp eax, 1 */ tick(s,UINT32_C(0x20204),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x20207): { /* setle al */ tick(s,UINT32_C(0x20207),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF))))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2020a): { /* jmp 0x20255 */ tick(s,UINT32_C(0x2020a),2); s->ip=UINT32_C(0x20255);return; }
case UINT32_C(0x2020c): { /* cmp eax, 4 */ tick(s,UINT32_C(0x2020c),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x2020f): { /* jl 0x201ba */ tick(s,UINT32_C(0x2020f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x201ba);return;} }
case UINT32_C(0x20211): { /* cmp eax, 7 */ tick(s,UINT32_C(0x20211),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x20214): { /* jg 0x201ba */ tick(s,UINT32_C(0x20214),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x201ba);return;} }
case UINT32_C(0x20216): { /* mov eax, 1 */ tick(s,UINT32_C(0x20216),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2021b): { /* pop ebp */ tick(s,UINT32_C(0x2021b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2021c): { /* pop ebx */ tick(s,UINT32_C(0x2021c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2021d): { /* ret  */ tick(s,UINT32_C(0x2021d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2021e): { /* cmp eax, 5 */ tick(s,UINT32_C(0x2021e),3); uint32_t a=s->r[0],b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x20221): { /* je 0x20228 */ tick(s,UINT32_C(0x20221),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20228);return;} }
case UINT32_C(0x20223): { /* cmp eax, 7 */ tick(s,UINT32_C(0x20223),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x20226): { /* jne 0x201ba */ tick(s,UINT32_C(0x20226),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x201ba);return;} }
case UINT32_C(0x20228): { /* mov eax, 1 */ tick(s,UINT32_C(0x20228),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2022d): { /* pop ebp */ tick(s,UINT32_C(0x2022d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2022e): { /* pop ebx */ tick(s,UINT32_C(0x2022e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2022f): { /* ret  */ tick(s,UINT32_C(0x2022f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20230): { /* cmp eax, 0x22 */ tick(s,UINT32_C(0x20230),3); uint32_t a=s->r[0],b=UINT32_C(0x22),v=alu(s,2,a,b,32); }
case UINT32_C(0x20233): { /* jmp 0x20252 */ tick(s,UINT32_C(0x20233),2); s->ip=UINT32_C(0x20252);return; }
case UINT32_C(0x20235): { /* cmp eax, 8 */ tick(s,UINT32_C(0x20235),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x20238): { /* jmp 0x20252 */ tick(s,UINT32_C(0x20238),2); s->ip=UINT32_C(0x20252);return; }
case UINT32_C(0x2023a): { /* cmp eax, 9 */ tick(s,UINT32_C(0x2023a),3); uint32_t a=s->r[0],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x2023d): { /* je 0x20248 */ tick(s,UINT32_C(0x2023d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20248);return;} }
case UINT32_C(0x2023f): { /* cmp eax, 8 */ tick(s,UINT32_C(0x2023f),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x20242): { /* jne 0x201ba */ tick(s,UINT32_C(0x20242),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x201ba);return;} }
case UINT32_C(0x20248): { /* mov eax, 1 */ tick(s,UINT32_C(0x20248),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2024d): { /* pop ebp */ tick(s,UINT32_C(0x2024d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2024e): { /* pop ebx */ tick(s,UINT32_C(0x2024e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2024f): { /* ret  */ tick(s,UINT32_C(0x2024f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20250): { /* cmp eax, edx */ tick(s,UINT32_C(0x20250),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x20252): { /* sete al */ tick(s,UINT32_C(0x20252),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20255): { /* and eax, 0xff */ tick(s,UINT32_C(0x20255),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2025a): { /* pop ebp */ tick(s,UINT32_C(0x2025a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2025b): { /* pop ebx */ tick(s,UINT32_C(0x2025b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2025c): { /* ret  */ tick(s,UINT32_C(0x2025c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20260): { /* push ebx */ tick(s,UINT32_C(0x20260),1); push(s,s->r[3],32); }
case UINT32_C(0x20261): { /* push ecx */ tick(s,UINT32_C(0x20261),1); push(s,s->r[1],32); }
case UINT32_C(0x20262): { /* push ebp */ tick(s,UINT32_C(0x20262),1); push(s,s->r[5],32); }
case UINT32_C(0x20263): { /* mov ebp, esp */ tick(s,UINT32_C(0x20263),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x20265): { /* mov ecx, eax */ tick(s,UINT32_C(0x20265),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x20267): { /* mov ebx, edx */ tick(s,UINT32_C(0x20267),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x20269): { /* cmp byte ptr [0x697de], 1 */ tick(s,UINT32_C(0x20269),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697de))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x20270): { /* jle 0x20281 */ tick(s,UINT32_C(0x20270),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x20281);return;} }
case UINT32_C(0x20272): { /* push edx */ tick(s,UINT32_C(0x20272),1); push(s,s->r[2],32); }
case UINT32_C(0x20273): { /* push ecx */ tick(s,UINT32_C(0x20273),1); push(s,s->r[1],32); }
case UINT32_C(0x20274): { /* push 0x64198 */ tick(s,UINT32_C(0x20274),5); push(s,UINT32_C(0x64198),32); }
case UINT32_C(0x20279): { /* call 0x53b9b */ tick(s,UINT32_C(0x20279),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x2027e),32);s->ip=target;return; }
case UINT32_C(0x2027e): { /* add esp, 0xc */ tick(s,UINT32_C(0x2027e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20281): { /* test ebx, ebx */ tick(s,UINT32_C(0x20281),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x20283): { /* je 0x202e1 */ tick(s,UINT32_C(0x20283),2); if((s->flags&ZF)){s->ip=UINT32_C(0x202e1);return;} }
case UINT32_C(0x20285): { /* cmp ecx, ebx */ tick(s,UINT32_C(0x20285),2); uint32_t a=s->r[1],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x20287): { /* je 0x202e1 */ tick(s,UINT32_C(0x20287),2); if((s->flags&ZF)){s->ip=UINT32_C(0x202e1);return;} }
case UINT32_C(0x20289): { /* mov eax, ebx */ tick(s,UINT32_C(0x20289),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2028b): { /* sub eax, ecx */ tick(s,UINT32_C(0x2028b),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2028d): { /* test eax, eax */ tick(s,UINT32_C(0x2028d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2028f): { /* jl 0x20296 */ tick(s,UINT32_C(0x2028f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x20296);return;} }
case UINT32_C(0x20291): { /* cmp eax, 0xf */ tick(s,UINT32_C(0x20291),3); uint32_t a=s->r[0],b=UINT32_C(0xf),v=alu(s,2,a,b,32); }
case UINT32_C(0x20294): { /* jg 0x202a3 */ tick(s,UINT32_C(0x20294),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x202a3);return;} }
case UINT32_C(0x20296): { /* mov eax, ecx */ tick(s,UINT32_C(0x20296),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x20298): { /* sub eax, ebx */ tick(s,UINT32_C(0x20298),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2029a): { /* test eax, eax */ tick(s,UINT32_C(0x2029a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2029c): { /* jl 0x202b4 */ tick(s,UINT32_C(0x2029c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x202b4);return;} }
case UINT32_C(0x2029e): { /* cmp eax, 0xf */ tick(s,UINT32_C(0x2029e),3); uint32_t a=s->r[0],b=UINT32_C(0xf),v=alu(s,2,a,b,32); }
case UINT32_C(0x202a1): { /* jle 0x202b4 */ tick(s,UINT32_C(0x202a1),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x202b4);return;} }
case UINT32_C(0x202a3): { /* mov eax, 0x64050 */ tick(s,UINT32_C(0x202a3),5); s->r[0]=(UINT32_C(0x64050)); }
case UINT32_C(0x202a8): { /* mov edx, 0xd5f */ tick(s,UINT32_C(0x202a8),5); s->r[2]=(UINT32_C(0xd5f)); }
case UINT32_C(0x202ad): { /* call 0x1ab70 */ tick(s,UINT32_C(0x202ad),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x202b2),32);s->ip=target;return; }
case UINT32_C(0x202b2): { /* test eax, eax */ tick(s,UINT32_C(0x202b2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x202b4): { /* cmp ecx, 0x11 */ tick(s,UINT32_C(0x202b4),3); uint32_t a=s->r[1],b=UINT32_C(0x11),v=alu(s,2,a,b,32); }
case UINT32_C(0x202b7): { /* jge 0x202be */ tick(s,UINT32_C(0x202b7),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x202be);return;} }
case UINT32_C(0x202b9): { /* cmp ebx, 0x12 */ tick(s,UINT32_C(0x202b9),3); uint32_t a=s->r[3],b=UINT32_C(0x12),v=alu(s,2,a,b,32); }
case UINT32_C(0x202bc): { /* jl 0x202c5 */ tick(s,UINT32_C(0x202bc),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x202c5);return;} }
case UINT32_C(0x202be): { /* mov eax, 0x8c */ tick(s,UINT32_C(0x202be),5); s->r[0]=(UINT32_C(0x8c)); }
case UINT32_C(0x202c3): { /* jmp 0x202ca */ tick(s,UINT32_C(0x202c3),2); s->ip=UINT32_C(0x202ca);return; }
case UINT32_C(0x202c5): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x202c5),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x202ca): { /* mov edx, ebx */ tick(s,UINT32_C(0x202ca),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x202cc): { /* mov ebx, ecx */ tick(s,UINT32_C(0x202cc),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x202ce): { /* call 0x25a80 */ tick(s,UINT32_C(0x202ce),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x202d3),32);s->ip=target;return; }
case UINT32_C(0x202d3): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x202d3),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x202d8): { /* xor edx, edx */ tick(s,UINT32_C(0x202d8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x202da): { /* xor ebx, ebx */ tick(s,UINT32_C(0x202da),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x202dc): { /* call 0x18a54 */ tick(s,UINT32_C(0x202dc),5); uint32_t target=UINT32_C(0x18a54);push(s,UINT32_C(0x202e1),32);s->ip=target;return; }
case UINT32_C(0x202e1): { /* pop ebp */ tick(s,UINT32_C(0x202e1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x202e2): { /* pop ecx */ tick(s,UINT32_C(0x202e2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x202e3): { /* pop ebx */ tick(s,UINT32_C(0x202e3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x202e4): { /* ret  */ tick(s,UINT32_C(0x202e4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x202e8): { /* push ebx */ tick(s,UINT32_C(0x202e8),1); push(s,s->r[3],32); }
case UINT32_C(0x202e9): { /* push ecx */ tick(s,UINT32_C(0x202e9),1); push(s,s->r[1],32); }
case UINT32_C(0x202ea): { /* push ebp */ tick(s,UINT32_C(0x202ea),1); push(s,s->r[5],32); }
case UINT32_C(0x202eb): { /* mov ebp, esp */ tick(s,UINT32_C(0x202eb),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x202ed): { /* mov ebx, eax */ tick(s,UINT32_C(0x202ed),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x202ef): { /* mov ecx, edx */ tick(s,UINT32_C(0x202ef),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x202f1): { /* cmp byte ptr [0x697de], 1 */ tick(s,UINT32_C(0x202f1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697de))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x202f8): { /* jle 0x20309 */ tick(s,UINT32_C(0x202f8),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x20309);return;} }
case UINT32_C(0x202fa): { /* push edx */ tick(s,UINT32_C(0x202fa),1); push(s,s->r[2],32); }
case UINT32_C(0x202fb): { /* push ebx */ tick(s,UINT32_C(0x202fb),1); push(s,s->r[3],32); }
case UINT32_C(0x202fc): { /* push 0x641b0 */ tick(s,UINT32_C(0x202fc),5); push(s,UINT32_C(0x641b0),32); }
case UINT32_C(0x20301): { /* call 0x53b9b */ tick(s,UINT32_C(0x20301),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x20306),32);s->ip=target;return; }
case UINT32_C(0x20306): { /* add esp, 0xc */ tick(s,UINT32_C(0x20306),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20309): { /* mov eax, 0x23 */ tick(s,UINT32_C(0x20309),5); s->r[0]=(UINT32_C(0x23)); }
case UINT32_C(0x2030e): { /* mov edx, ebx */ tick(s,UINT32_C(0x2030e),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x20310): { /* mov ebx, ecx */ tick(s,UINT32_C(0x20310),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x20312): { /* call 0x25a80 */ tick(s,UINT32_C(0x20312),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x20317),32);s->ip=target;return; }
case UINT32_C(0x20317): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x20317),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x2031c): { /* xor edx, edx */ tick(s,UINT32_C(0x2031c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2031e): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2031e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x20320): { /* call 0x18a54 */ tick(s,UINT32_C(0x20320),5); uint32_t target=UINT32_C(0x18a54);push(s,UINT32_C(0x20325),32);s->ip=target;return; }
case UINT32_C(0x20325): { /* pop ebp */ tick(s,UINT32_C(0x20325),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x20326): { /* pop ecx */ tick(s,UINT32_C(0x20326),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x20327): { /* pop ebx */ tick(s,UINT32_C(0x20327),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20328): { /* ret  */ tick(s,UINT32_C(0x20328),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2032c): { /* push ebx */ tick(s,UINT32_C(0x2032c),1); push(s,s->r[3],32); }
case UINT32_C(0x2032d): { /* push ecx */ tick(s,UINT32_C(0x2032d),1); push(s,s->r[1],32); }
case UINT32_C(0x2032e): { /* push edx */ tick(s,UINT32_C(0x2032e),1); push(s,s->r[2],32); }
case UINT32_C(0x2032f): { /* push ebp */ tick(s,UINT32_C(0x2032f),1); push(s,s->r[5],32); }
case UINT32_C(0x20330): { /* mov ebp, esp */ tick(s,UINT32_C(0x20330),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x20332): { /* mov edx, eax */ tick(s,UINT32_C(0x20332),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x20334): { /* xor ebx, ebx */ tick(s,UINT32_C(0x20334),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x20336): { /* test eax, eax */ tick(s,UINT32_C(0x20336),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x20338): { /* je 0x20346 */ tick(s,UINT32_C(0x20338),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20346);return;} }
case UINT32_C(0x2033a): { /* cmp byte ptr [eax], 7 */ tick(s,UINT32_C(0x2033a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x2033d): { /* jbe 0x20346 */ tick(s,UINT32_C(0x2033d),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x20346);return;} }
case UINT32_C(0x2033f): { /* mov cl, byte ptr [edx] */ tick(s,UINT32_C(0x2033f),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20341): { /* cmp cl, 0x14 */ tick(s,UINT32_C(0x20341),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x20344): { /* jne 0x2034d */ tick(s,UINT32_C(0x20344),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2034d);return;} }
case UINT32_C(0x20346): { /* xor eax, eax */ tick(s,UINT32_C(0x20346),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x20348): { /* pop ebp */ tick(s,UINT32_C(0x20348),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x20349): { /* pop edx */ tick(s,UINT32_C(0x20349),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2034a): { /* pop ecx */ tick(s,UINT32_C(0x2034a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2034b): { /* pop ebx */ tick(s,UINT32_C(0x2034b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2034c): { /* ret  */ tick(s,UINT32_C(0x2034c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2034d): { /* cmp cl, 0xa0 */ tick(s,UINT32_C(0x2034d),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20350): { /* jne 0x20357 */ tick(s,UINT32_C(0x20350),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20357);return;} }
case UINT32_C(0x20352): { /* mov ebx, 1 */ tick(s,UINT32_C(0x20352),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x20357): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x20357),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x2035a): { /* call 0x2032c */ tick(s,UINT32_C(0x2035a),5); uint32_t target=UINT32_C(0x2032c);push(s,UINT32_C(0x2035f),32);s->ip=target;return; }
case UINT32_C(0x2035f): { /* add ebx, eax */ tick(s,UINT32_C(0x2035f),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x20361): { /* xor eax, eax */ tick(s,UINT32_C(0x20361),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x20363): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x20363),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20365): { /* test byte ptr [eax + 0x6a3b8], 2 */ tick(s,UINT32_C(0x20365),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x2036c): { /* je 0x20378 */ tick(s,UINT32_C(0x2036c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20378);return;} }
case UINT32_C(0x2036e): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x2036e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x20371): { /* call 0x2032c */ tick(s,UINT32_C(0x20371),5); uint32_t target=UINT32_C(0x2032c);push(s,UINT32_C(0x20376),32);s->ip=target;return; }
case UINT32_C(0x20376): { /* add ebx, eax */ tick(s,UINT32_C(0x20376),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x20378): { /* mov eax, ebx */ tick(s,UINT32_C(0x20378),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2037a): { /* pop ebp */ tick(s,UINT32_C(0x2037a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2037b): { /* pop edx */ tick(s,UINT32_C(0x2037b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2037c): { /* pop ecx */ tick(s,UINT32_C(0x2037c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2037d): { /* pop ebx */ tick(s,UINT32_C(0x2037d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2037e): { /* ret  */ tick(s,UINT32_C(0x2037e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20380): { /* push ebx */ tick(s,UINT32_C(0x20380),1); push(s,s->r[3],32); }
case UINT32_C(0x20381): { /* push edx */ tick(s,UINT32_C(0x20381),1); push(s,s->r[2],32); }
case UINT32_C(0x20382): { /* push ebp */ tick(s,UINT32_C(0x20382),1); push(s,s->r[5],32); }
case UINT32_C(0x20383): { /* mov ebp, esp */ tick(s,UINT32_C(0x20383),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x20385): { /* mov edx, eax */ tick(s,UINT32_C(0x20385),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x20387): { /* test edx, edx */ tick(s,UINT32_C(0x20387),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x20389): { /* jne 0x20392 */ tick(s,UINT32_C(0x20389),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20392);return;} }
case UINT32_C(0x2038b): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2038b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2038d): { /* jmp 0x20412 */ tick(s,UINT32_C(0x2038d),5); s->ip=UINT32_C(0x20412);return; }
case UINT32_C(0x20392): { /* xor eax, eax */ tick(s,UINT32_C(0x20392),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x20394): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x20394),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20396): { /* cmp eax, 7 */ tick(s,UINT32_C(0x20396),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x20399): { /* jle 0x203c6 */ tick(s,UINT32_C(0x20399),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x203c6);return;} }
case UINT32_C(0x2039b): { /* cmp eax, 0x37 */ tick(s,UINT32_C(0x2039b),3); uint32_t a=s->r[0],b=UINT32_C(0x37),v=alu(s,2,a,b,32); }
case UINT32_C(0x2039e): { /* jl 0x203a5 */ tick(s,UINT32_C(0x2039e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x203a5);return;} }
case UINT32_C(0x203a0): { /* cmp eax, 0x3a */ tick(s,UINT32_C(0x203a0),3); uint32_t a=s->r[0],b=UINT32_C(0x3a),v=alu(s,2,a,b,32); }
case UINT32_C(0x203a3): { /* jle 0x203c6 */ tick(s,UINT32_C(0x203a3),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x203c6);return;} }
case UINT32_C(0x203a5): { /* cmp eax, 0x8e */ tick(s,UINT32_C(0x203a5),5); uint32_t a=s->r[0],b=UINT32_C(0x8e),v=alu(s,2,a,b,32); }
case UINT32_C(0x203aa): { /* jl 0x203b3 */ tick(s,UINT32_C(0x203aa),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x203b3);return;} }
case UINT32_C(0x203ac): { /* cmp eax, 0x97 */ tick(s,UINT32_C(0x203ac),5); uint32_t a=s->r[0],b=UINT32_C(0x97),v=alu(s,2,a,b,32); }
case UINT32_C(0x203b1): { /* jle 0x203c6 */ tick(s,UINT32_C(0x203b1),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x203c6);return;} }
case UINT32_C(0x203b3): { /* cmp eax, 0x14 */ tick(s,UINT32_C(0x203b3),3); uint32_t a=s->r[0],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x203b6): { /* je 0x203c6 */ tick(s,UINT32_C(0x203b6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x203c6);return;} }
case UINT32_C(0x203b8): { /* cmp eax, 0xa4 */ tick(s,UINT32_C(0x203b8),5); uint32_t a=s->r[0],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x203bd): { /* jge 0x203c6 */ tick(s,UINT32_C(0x203bd),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x203c6);return;} }
case UINT32_C(0x203bf): { /* cmp eax, 0xdc */ tick(s,UINT32_C(0x203bf),5); uint32_t a=s->r[0],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x203c4): { /* jne 0x203ce */ tick(s,UINT32_C(0x203c4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x203ce);return;} }
case UINT32_C(0x203c6): { /* xor ebx, ebx */ tick(s,UINT32_C(0x203c6),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x203c8): { /* mov eax, ebx */ tick(s,UINT32_C(0x203c8),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x203ca): { /* pop ebp */ tick(s,UINT32_C(0x203ca),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x203cb): { /* pop edx */ tick(s,UINT32_C(0x203cb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x203cc): { /* pop ebx */ tick(s,UINT32_C(0x203cc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x203cd): { /* ret  */ tick(s,UINT32_C(0x203cd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x203ce): { /* cmp eax, 0xa0 */ tick(s,UINT32_C(0x203ce),5); uint32_t a=s->r[0],b=UINT32_C(0xa0),v=alu(s,2,a,b,32); }
case UINT32_C(0x203d3): { /* jne 0x203ee */ tick(s,UINT32_C(0x203d3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x203ee);return;} }
case UINT32_C(0x203d5): { /* cmp dword ptr [edx + 0xc], 0 */ tick(s,UINT32_C(0x203d5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x203d9): { /* je 0x203ee */ tick(s,UINT32_C(0x203d9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x203ee);return;} }
case UINT32_C(0x203db): { /* or byte ptr [edx + 4], 8 */ tick(s,UINT32_C(0x203db),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),v,8); }
case UINT32_C(0x203df): { /* mov edx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x203df),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x203e2): { /* test edx, edx */ tick(s,UINT32_C(0x203e2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x203e4): { /* jne 0x20392 */ tick(s,UINT32_C(0x203e4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20392);return;} }
case UINT32_C(0x203e6): { /* xor ebx, ebx */ tick(s,UINT32_C(0x203e6),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x203e8): { /* mov eax, ebx */ tick(s,UINT32_C(0x203e8),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x203ea): { /* pop ebp */ tick(s,UINT32_C(0x203ea),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x203eb): { /* pop edx */ tick(s,UINT32_C(0x203eb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x203ec): { /* pop ebx */ tick(s,UINT32_C(0x203ec),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x203ed): { /* ret  */ tick(s,UINT32_C(0x203ed),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x203ee): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x203ee),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x203f1): { /* call 0x20380 */ tick(s,UINT32_C(0x203f1),5); uint32_t target=UINT32_C(0x20380);push(s,UINT32_C(0x203f6),32);s->ip=target;return; }
case UINT32_C(0x203f6): { /* xor eax, eax */ tick(s,UINT32_C(0x203f6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x203f8): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x203f8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x203fa): { /* test byte ptr [eax + 0x6a3b8], 2 */ tick(s,UINT32_C(0x203fa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x20401): { /* je 0x20412 */ tick(s,UINT32_C(0x20401),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20412);return;} }
case UINT32_C(0x20403): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x20403),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x20406): { /* test edx, edx */ tick(s,UINT32_C(0x20406),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x20408): { /* jne 0x20392 */ tick(s,UINT32_C(0x20408),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20392);return;} }
case UINT32_C(0x2040a): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2040a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2040c): { /* mov eax, ebx */ tick(s,UINT32_C(0x2040c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2040e): { /* pop ebp */ tick(s,UINT32_C(0x2040e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2040f): { /* pop edx */ tick(s,UINT32_C(0x2040f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x20410): { /* pop ebx */ tick(s,UINT32_C(0x20410),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20411): { /* ret  */ tick(s,UINT32_C(0x20411),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20412): { /* mov eax, ebx */ tick(s,UINT32_C(0x20412),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x20414): { /* pop ebp */ tick(s,UINT32_C(0x20414),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x20415): { /* pop edx */ tick(s,UINT32_C(0x20415),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x20416): { /* pop ebx */ tick(s,UINT32_C(0x20416),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20417): { /* ret  */ tick(s,UINT32_C(0x20417),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20418): { /* push ebx */ tick(s,UINT32_C(0x20418),1); push(s,s->r[3],32); }
case UINT32_C(0x20419): { /* push ecx */ tick(s,UINT32_C(0x20419),1); push(s,s->r[1],32); }
case UINT32_C(0x2041a): { /* push ebp */ tick(s,UINT32_C(0x2041a),1); push(s,s->r[5],32); }
case UINT32_C(0x2041b): { /* mov ebp, esp */ tick(s,UINT32_C(0x2041b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2041d): { /* mov ebx, eax */ tick(s,UINT32_C(0x2041d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2041f): { /* mov ecx, edx */ tick(s,UINT32_C(0x2041f),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x20421): { /* test ebx, ebx */ tick(s,UINT32_C(0x20421),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x20423): { /* jne 0x2042e */ tick(s,UINT32_C(0x20423),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2042e);return;} }
case UINT32_C(0x20425): { /* mov eax, 1 */ tick(s,UINT32_C(0x20425),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2042a): { /* pop ebp */ tick(s,UINT32_C(0x2042a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2042b): { /* pop ecx */ tick(s,UINT32_C(0x2042b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2042c): { /* pop ebx */ tick(s,UINT32_C(0x2042c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2042d): { /* ret  */ tick(s,UINT32_C(0x2042d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2042e): { /* xor eax, eax */ tick(s,UINT32_C(0x2042e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x20430): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x20430),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20432): { /* cmp eax, 7 */ tick(s,UINT32_C(0x20432),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x20435): { /* jg 0x20458 */ tick(s,UINT32_C(0x20435),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x20458);return;} }
case UINT32_C(0x20437): { /* cmp eax, 2 */ tick(s,UINT32_C(0x20437),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x2043a): { /* jne 0x20425 */ tick(s,UINT32_C(0x2043a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20425);return;} }
case UINT32_C(0x2043c): { /* mov ah, byte ptr [ebx + 3] */ tick(s,UINT32_C(0x2043c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2043f): { /* cmp ah, 0xe */ tick(s,UINT32_C(0x2043f),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x20442): { /* je 0x20449 */ tick(s,UINT32_C(0x20442),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20449);return;} }
case UINT32_C(0x20444): { /* cmp ah, 0x19 */ tick(s,UINT32_C(0x20444),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x20447): { /* jne 0x20425 */ tick(s,UINT32_C(0x20447),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20425);return;} }
case UINT32_C(0x20449): { /* xor eax, eax */ tick(s,UINT32_C(0x20449),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2044b): { /* mov al, byte ptr [ebx + 4] */ tick(s,UINT32_C(0x2044b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2044e): { /* cmp eax, ecx */ tick(s,UINT32_C(0x2044e),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x20450): { /* jne 0x20425 */ tick(s,UINT32_C(0x20450),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20425);return;} }
case UINT32_C(0x20452): { /* xor eax, ecx */ tick(s,UINT32_C(0x20452),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x20454): { /* pop ebp */ tick(s,UINT32_C(0x20454),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x20455): { /* pop ecx */ tick(s,UINT32_C(0x20455),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x20456): { /* pop ebx */ tick(s,UINT32_C(0x20456),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20457): { /* ret  */ tick(s,UINT32_C(0x20457),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20458): { /* test byte ptr [eax + 0x6a3b8], 2 */ tick(s,UINT32_C(0x20458),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x2045f): { /* je 0x2048c */ tick(s,UINT32_C(0x2045f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2048c);return;} }
case UINT32_C(0x20461): { /* mov edx, ecx */ tick(s,UINT32_C(0x20461),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x20463): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x20463),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x20466): { /* call 0x20418 */ tick(s,UINT32_C(0x20466),5); uint32_t target=UINT32_C(0x20418);push(s,UINT32_C(0x2046b),32);s->ip=target;return; }
case UINT32_C(0x2046b): { /* test eax, eax */ tick(s,UINT32_C(0x2046b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2046d): { /* je 0x20486 */ tick(s,UINT32_C(0x2046d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20486);return;} }
case UINT32_C(0x2046f): { /* mov edx, ecx */ tick(s,UINT32_C(0x2046f),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x20471): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x20471),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x20474): { /* call 0x20418 */ tick(s,UINT32_C(0x20474),5); uint32_t target=UINT32_C(0x20418);push(s,UINT32_C(0x20479),32);s->ip=target;return; }
case UINT32_C(0x20479): { /* test eax, eax */ tick(s,UINT32_C(0x20479),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2047b): { /* je 0x20486 */ tick(s,UINT32_C(0x2047b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20486);return;} }
case UINT32_C(0x2047d): { /* mov eax, 1 */ tick(s,UINT32_C(0x2047d),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x20482): { /* pop ebp */ tick(s,UINT32_C(0x20482),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x20483): { /* pop ecx */ tick(s,UINT32_C(0x20483),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x20484): { /* pop ebx */ tick(s,UINT32_C(0x20484),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20485): { /* ret  */ tick(s,UINT32_C(0x20485),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20486): { /* xor eax, eax */ tick(s,UINT32_C(0x20486),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x20488): { /* pop ebp */ tick(s,UINT32_C(0x20488),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x20489): { /* pop ecx */ tick(s,UINT32_C(0x20489),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2048a): { /* pop ebx */ tick(s,UINT32_C(0x2048a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2048b): { /* ret  */ tick(s,UINT32_C(0x2048b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2048c): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x2048c),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x2048f): { /* test ebx, ebx */ tick(s,UINT32_C(0x2048f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x20491): { /* jne 0x2042e */ tick(s,UINT32_C(0x20491),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2042e);return;} }
case UINT32_C(0x20493): { /* mov eax, 1 */ tick(s,UINT32_C(0x20493),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x20498): { /* pop ebp */ tick(s,UINT32_C(0x20498),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x20499): { /* pop ecx */ tick(s,UINT32_C(0x20499),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2049a): { /* pop ebx */ tick(s,UINT32_C(0x2049a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2049b): { /* ret  */ tick(s,UINT32_C(0x2049b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2049c): { /* push ebx */ tick(s,UINT32_C(0x2049c),1); push(s,s->r[3],32); }
case UINT32_C(0x2049d): { /* push edx */ tick(s,UINT32_C(0x2049d),1); push(s,s->r[2],32); }
case UINT32_C(0x2049e): { /* push ebp */ tick(s,UINT32_C(0x2049e),1); push(s,s->r[5],32); }
case UINT32_C(0x2049f): { /* mov ebp, esp */ tick(s,UINT32_C(0x2049f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x204a1): { /* mov edx, eax */ tick(s,UINT32_C(0x204a1),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x204a3): { /* call 0x2553c */ tick(s,UINT32_C(0x204a3),5); uint32_t target=UINT32_C(0x2553c);push(s,UINT32_C(0x204a8),32);s->ip=target;return; }
case UINT32_C(0x204a8): { /* cmp eax, 1 */ tick(s,UINT32_C(0x204a8),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x204ab): { /* jle 0x20514 */ tick(s,UINT32_C(0x204ab),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x20514);return;} }
case UINT32_C(0x204b1): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x204b1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x204b4): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x204b4),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x204b6): { /* cmp bl, 0x22 */ tick(s,UINT32_C(0x204b6),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x204b9): { /* je 0x204c0 */ tick(s,UINT32_C(0x204b9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x204c0);return;} }
case UINT32_C(0x204bb): { /* cmp bl, 0x64 */ tick(s,UINT32_C(0x204bb),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x204be): { /* jne 0x204da */ tick(s,UINT32_C(0x204be),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x204da);return;} }
case UINT32_C(0x204c0): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x204c0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x204c3): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x204c3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x204c6): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x204c6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x204c9): { /* jne 0x204da */ tick(s,UINT32_C(0x204c9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x204da);return;} }
case UINT32_C(0x204cb): { /* test byte ptr [eax + 4], 1 */ tick(s,UINT32_C(0x204cb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x204cf): { /* je 0x204da */ tick(s,UINT32_C(0x204cf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x204da);return;} }
case UINT32_C(0x204d1): { /* mov eax, 1 */ tick(s,UINT32_C(0x204d1),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x204d6): { /* pop ebp */ tick(s,UINT32_C(0x204d6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x204d7): { /* pop edx */ tick(s,UINT32_C(0x204d7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x204d8): { /* pop ebx */ tick(s,UINT32_C(0x204d8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x204d9): { /* ret  */ tick(s,UINT32_C(0x204d9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x204da): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x204da),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x204dd): { /* cmp byte ptr [eax], 0xc */ tick(s,UINT32_C(0x204dd),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x204e0): { /* jne 0x204f9 */ tick(s,UINT32_C(0x204e0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x204f9);return;} }
case UINT32_C(0x204e2): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x204e2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x204e5): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x204e5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x204e8): { /* jne 0x204f9 */ tick(s,UINT32_C(0x204e8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x204f9);return;} }
case UINT32_C(0x204ea): { /* test byte ptr [eax + 8], 1 */ tick(s,UINT32_C(0x204ea),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x204ee): { /* je 0x204f9 */ tick(s,UINT32_C(0x204ee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x204f9);return;} }
case UINT32_C(0x204f0): { /* mov eax, 1 */ tick(s,UINT32_C(0x204f0),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x204f5): { /* pop ebp */ tick(s,UINT32_C(0x204f5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x204f6): { /* pop edx */ tick(s,UINT32_C(0x204f6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x204f7): { /* pop ebx */ tick(s,UINT32_C(0x204f7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x204f8): { /* ret  */ tick(s,UINT32_C(0x204f8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x204f9): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x204f9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x204fc): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x204fc),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x204ff): { /* jne 0x20562 */ tick(s,UINT32_C(0x204ff),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20562);return;} }
case UINT32_C(0x20505): { /* test byte ptr [eax + 8], 1 */ tick(s,UINT32_C(0x20505),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x20509): { /* je 0x20562 */ tick(s,UINT32_C(0x20509),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20562);return;} }
case UINT32_C(0x2050b): { /* mov eax, 1 */ tick(s,UINT32_C(0x2050b),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x20510): { /* pop ebp */ tick(s,UINT32_C(0x20510),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x20511): { /* pop edx */ tick(s,UINT32_C(0x20511),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x20512): { /* pop ebx */ tick(s,UINT32_C(0x20512),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20513): { /* ret  */ tick(s,UINT32_C(0x20513),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20514): { /* jne 0x2052d */ tick(s,UINT32_C(0x20514),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2052d);return;} }
case UINT32_C(0x20516): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x20516),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x20519): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x20519),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x2051c): { /* jne 0x20562 */ tick(s,UINT32_C(0x2051c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20562);return;} }
case UINT32_C(0x2051e): { /* test byte ptr [eax + 4], 1 */ tick(s,UINT32_C(0x2051e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x20522): { /* je 0x20562 */ tick(s,UINT32_C(0x20522),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20562);return;} }
case UINT32_C(0x20524): { /* mov eax, 1 */ tick(s,UINT32_C(0x20524),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x20529): { /* pop ebp */ tick(s,UINT32_C(0x20529),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2052a): { /* pop edx */ tick(s,UINT32_C(0x2052a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2052b): { /* pop ebx */ tick(s,UINT32_C(0x2052b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2052c): { /* ret  */ tick(s,UINT32_C(0x2052c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2052d): { /* cmp byte ptr [edx], 2 */ tick(s,UINT32_C(0x2052d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x20530): { /* jne 0x20546 */ tick(s,UINT32_C(0x20530),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20546);return;} }
case UINT32_C(0x20532): { /* mov eax, edx */ tick(s,UINT32_C(0x20532),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x20534): { /* call 0x205a8 */ tick(s,UINT32_C(0x20534),5); uint32_t target=UINT32_C(0x205a8);push(s,UINT32_C(0x20539),32);s->ip=target;return; }
case UINT32_C(0x20539): { /* test eax, eax */ tick(s,UINT32_C(0x20539),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2053b): { /* je 0x20546 */ tick(s,UINT32_C(0x2053b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20546);return;} }
case UINT32_C(0x2053d): { /* mov eax, 1 */ tick(s,UINT32_C(0x2053d),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x20542): { /* pop ebp */ tick(s,UINT32_C(0x20542),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x20543): { /* pop edx */ tick(s,UINT32_C(0x20543),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x20544): { /* pop ebx */ tick(s,UINT32_C(0x20544),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20545): { /* ret  */ tick(s,UINT32_C(0x20545),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20546): { /* cmp byte ptr [edx], 0xc */ tick(s,UINT32_C(0x20546),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x20549): { /* jne 0x20562 */ tick(s,UINT32_C(0x20549),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20562);return;} }
case UINT32_C(0x2054b): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x2054b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x2054e): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x2054e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x20551): { /* jne 0x20562 */ tick(s,UINT32_C(0x20551),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20562);return;} }
case UINT32_C(0x20553): { /* test byte ptr [eax + 8], 1 */ tick(s,UINT32_C(0x20553),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x20557): { /* je 0x20562 */ tick(s,UINT32_C(0x20557),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20562);return;} }
case UINT32_C(0x20559): { /* mov eax, 1 */ tick(s,UINT32_C(0x20559),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2055e): { /* pop ebp */ tick(s,UINT32_C(0x2055e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2055f): { /* pop edx */ tick(s,UINT32_C(0x2055f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x20560): { /* pop ebx */ tick(s,UINT32_C(0x20560),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20561): { /* ret  */ tick(s,UINT32_C(0x20561),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20562): { /* xor eax, eax */ tick(s,UINT32_C(0x20562),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x20564): { /* pop ebp */ tick(s,UINT32_C(0x20564),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x20565): { /* pop edx */ tick(s,UINT32_C(0x20565),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x20566): { /* pop ebx */ tick(s,UINT32_C(0x20566),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20567): { /* ret  */ tick(s,UINT32_C(0x20567),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20568): { /* push edx */ tick(s,UINT32_C(0x20568),1); push(s,s->r[2],32); }
case UINT32_C(0x20569): { /* push ebp */ tick(s,UINT32_C(0x20569),1); push(s,s->r[5],32); }
case UINT32_C(0x2056a): { /* mov ebp, esp */ tick(s,UINT32_C(0x2056a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2056c): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x2056c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2056f): { /* jne 0x205a4 */ tick(s,UINT32_C(0x2056f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x205a4);return;} }
case UINT32_C(0x20571): { /* mov edx, dword ptr [0x69da4] */ tick(s,UINT32_C(0x20571),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69da4))),32)); }
case UINT32_C(0x20577): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x20577),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x2057a): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x2057a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x2057c): { /* mov eax, 8 */ tick(s,UINT32_C(0x2057c),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x20581): { /* call 0x53e4e */ tick(s,UINT32_C(0x20581),5); uint32_t target=UINT32_C(0x53e4e);push(s,UINT32_C(0x20586),32);s->ip=target;return; }
case UINT32_C(0x20586): { /* mov edx, eax */ tick(s,UINT32_C(0x20586),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x20588): { /* mov eax, dword ptr [0x69da4] */ tick(s,UINT32_C(0x20588),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69da4))),32)); }
case UINT32_C(0x2058d): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x2058d),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x20590): { /* mov eax, edx */ tick(s,UINT32_C(0x20590),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x20592): { /* mov dword ptr [eax], 0 */ tick(s,UINT32_C(0x20592),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x20598): { /* mov dword ptr [0x69da4], eax */ tick(s,UINT32_C(0x20598),5); wr(s,(sb(s,3)+(UINT32_C(0x69da4))),s->r[0],32); }
case UINT32_C(0x2059d): { /* mov dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x2059d),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x205a4): { /* pop ebp */ tick(s,UINT32_C(0x205a4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x205a5): { /* pop edx */ tick(s,UINT32_C(0x205a5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x205a6): { /* ret  */ tick(s,UINT32_C(0x205a6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x205a8): { /* push ebx */ tick(s,UINT32_C(0x205a8),1); push(s,s->r[3],32); }
case UINT32_C(0x205a9): { /* push edx */ tick(s,UINT32_C(0x205a9),1); push(s,s->r[2],32); }
case UINT32_C(0x205aa): { /* push ebp */ tick(s,UINT32_C(0x205aa),1); push(s,s->r[5],32); }
case UINT32_C(0x205ab): { /* mov ebp, esp */ tick(s,UINT32_C(0x205ab),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x205ad): { /* mov edx, eax */ tick(s,UINT32_C(0x205ad),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x205af): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x205af),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x205b1): { /* mov eax, 0x69d9c */ tick(s,UINT32_C(0x205b1),5); s->r[0]=(UINT32_C(0x69d9c)); }
case UINT32_C(0x205b6): { /* cmp bl, 2 */ tick(s,UINT32_C(0x205b6),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x205b9): { /* jne 0x205d8 */ tick(s,UINT32_C(0x205b9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x205d8);return;} }
case UINT32_C(0x205bb): { /* test eax, eax */ tick(s,UINT32_C(0x205bb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x205bd): { /* je 0x205d8 */ tick(s,UINT32_C(0x205bd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x205d8);return;} }
case UINT32_C(0x205bf): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x205bf),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x205c1): { /* test ebx, ebx */ tick(s,UINT32_C(0x205c1),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x205c3): { /* je 0x205d8 */ tick(s,UINT32_C(0x205c3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x205d8);return;} }
case UINT32_C(0x205c5): { /* cmp ebx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x205c5),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x205c8): { /* jne 0x205d3 */ tick(s,UINT32_C(0x205c8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x205d3);return;} }
case UINT32_C(0x205ca): { /* mov eax, 1 */ tick(s,UINT32_C(0x205ca),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x205cf): { /* pop ebp */ tick(s,UINT32_C(0x205cf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x205d0): { /* pop edx */ tick(s,UINT32_C(0x205d0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x205d1): { /* pop ebx */ tick(s,UINT32_C(0x205d1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x205d2): { /* ret  */ tick(s,UINT32_C(0x205d2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x205d3): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x205d3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x205d6): { /* jmp 0x205bb */ tick(s,UINT32_C(0x205d6),2); s->ip=UINT32_C(0x205bb);return; }
case UINT32_C(0x205d8): { /* xor eax, eax */ tick(s,UINT32_C(0x205d8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x205da): { /* pop ebp */ tick(s,UINT32_C(0x205da),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x205db): { /* pop edx */ tick(s,UINT32_C(0x205db),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x205dc): { /* pop ebx */ tick(s,UINT32_C(0x205dc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x205dd): { /* ret  */ tick(s,UINT32_C(0x205dd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x205e0): { /* push ebx */ tick(s,UINT32_C(0x205e0),1); push(s,s->r[3],32); }
case UINT32_C(0x205e1): { /* push edx */ tick(s,UINT32_C(0x205e1),1); push(s,s->r[2],32); }
case UINT32_C(0x205e2): { /* push ebp */ tick(s,UINT32_C(0x205e2),1); push(s,s->r[5],32); }
case UINT32_C(0x205e3): { /* mov ebp, esp */ tick(s,UINT32_C(0x205e3),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x205e5): { /* mov eax, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x205e5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x205ea): { /* xor edx, edx */ tick(s,UINT32_C(0x205ea),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x205ec): { /* cmp edx, dword ptr [0x6c3d0] */ tick(s,UINT32_C(0x205ec),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3d0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x205f2): { /* jl 0x205fa */ tick(s,UINT32_C(0x205f2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x205fa);return;} }
case UINT32_C(0x205f4): { /* xor eax, eax */ tick(s,UINT32_C(0x205f4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x205f6): { /* pop ebp */ tick(s,UINT32_C(0x205f6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x205f7): { /* pop edx */ tick(s,UINT32_C(0x205f7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x205f8): { /* pop ebx */ tick(s,UINT32_C(0x205f8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x205f9): { /* ret  */ tick(s,UINT32_C(0x205f9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x205fa): { /* mov bx, word ptr [eax + 8] */ tick(s,UINT32_C(0x205fa),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x205fe): { /* and bl, 9 */ tick(s,UINT32_C(0x205fe),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20601): { /* xor bh, bh */ tick(s,UINT32_C(0x20601),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x20603): { /* cmp bx, 8 */ tick(s,UINT32_C(0x20603),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x20607): { /* jne 0x20612 */ tick(s,UINT32_C(0x20607),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20612);return;} }
case UINT32_C(0x20609): { /* cmp byte ptr [0x6985c], 0 */ tick(s,UINT32_C(0x20609),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6985c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20610): { /* jne 0x2062d */ tick(s,UINT32_C(0x20610),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2062d);return;} }
case UINT32_C(0x20612): { /* mov bl, byte ptr [eax + 3] */ tick(s,UINT32_C(0x20612),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20615): { /* cmp bl, 0xc */ tick(s,UINT32_C(0x20615),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x20618): { /* je 0x2062d */ tick(s,UINT32_C(0x20618),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2062d);return;} }
case UINT32_C(0x2061a): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x2061a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20621): { /* jne 0x20636 */ tick(s,UINT32_C(0x20621),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20636);return;} }
case UINT32_C(0x20623): { /* cmp bl, 8 */ tick(s,UINT32_C(0x20623),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x20626): { /* je 0x2062d */ tick(s,UINT32_C(0x20626),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2062d);return;} }
case UINT32_C(0x20628): { /* cmp bl, 9 */ tick(s,UINT32_C(0x20628),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2062b): { /* jne 0x20636 */ tick(s,UINT32_C(0x2062b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20636);return;} }
case UINT32_C(0x2062d): { /* mov eax, 1 */ tick(s,UINT32_C(0x2062d),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x20632): { /* pop ebp */ tick(s,UINT32_C(0x20632),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x20633): { /* pop edx */ tick(s,UINT32_C(0x20633),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x20634): { /* pop ebx */ tick(s,UINT32_C(0x20634),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20635): { /* ret  */ tick(s,UINT32_C(0x20635),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20636): { /* inc edx */ tick(s,UINT32_C(0x20636),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x20637): { /* add eax, 0x14 */ tick(s,UINT32_C(0x20637),3); uint32_t a=s->r[0],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2063a): { /* cmp edx, dword ptr [0x6c3d0] */ tick(s,UINT32_C(0x2063a),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3d0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x20640): { /* jl 0x205fa */ tick(s,UINT32_C(0x20640),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x205fa);return;} }
case UINT32_C(0x20642): { /* xor eax, eax */ tick(s,UINT32_C(0x20642),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x20644): { /* pop ebp */ tick(s,UINT32_C(0x20644),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x20645): { /* pop edx */ tick(s,UINT32_C(0x20645),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x20646): { /* pop ebx */ tick(s,UINT32_C(0x20646),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20647): { /* ret  */ tick(s,UINT32_C(0x20647),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20648): { /* push ebx */ tick(s,UINT32_C(0x20648),1); push(s,s->r[3],32); }
case UINT32_C(0x20649): { /* push ecx */ tick(s,UINT32_C(0x20649),1); push(s,s->r[1],32); }
case UINT32_C(0x2064a): { /* push edx */ tick(s,UINT32_C(0x2064a),1); push(s,s->r[2],32); }
case UINT32_C(0x2064b): { /* push esi */ tick(s,UINT32_C(0x2064b),1); push(s,s->r[6],32); }
case UINT32_C(0x2064c): { /* push edi */ tick(s,UINT32_C(0x2064c),1); push(s,s->r[7],32); }
case UINT32_C(0x2064d): { /* push ebp */ tick(s,UINT32_C(0x2064d),1); push(s,s->r[5],32); }
case UINT32_C(0x2064e): { /* mov ebp, esp */ tick(s,UINT32_C(0x2064e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x20650): { /* sub esp, 8 */ tick(s,UINT32_C(0x20650),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20653): { /* mov ecx, eax */ tick(s,UINT32_C(0x20653),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x20655): { /* mov edx, 8 */ tick(s,UINT32_C(0x20655),5); s->r[2]=(UINT32_C(0x8)); }
case UINT32_C(0x2065a): { /* xor ah, ah */ tick(s,UINT32_C(0x2065a),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2065c): { /* mov dword ptr [0x69868], edx */ tick(s,UINT32_C(0x2065c),6); wr(s,(sb(s,3)+(UINT32_C(0x69868))),s->r[2],32); }
case UINT32_C(0x20662): { /* mov dl, byte ptr [0x6985e] */ tick(s,UINT32_C(0x20662),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6985e))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20668): { /* mov byte ptr [ebp - 4], ah */ tick(s,UINT32_C(0x20668),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2066b): { /* test dl, dl */ tick(s,UINT32_C(0x2066b),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2066d): { /* je 0x20684 */ tick(s,UINT32_C(0x2066d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20684);return;} }
case UINT32_C(0x2066f): { /* mov ebx, 4 */ tick(s,UINT32_C(0x2066f),5); s->r[3]=(UINT32_C(0x4)); }
case UINT32_C(0x20674): { /* mov esi, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x20674),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x20677): { /* add esi, ebx */ tick(s,UINT32_C(0x20677),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x20679): { /* mov dword ptr [0x6986c], ebx */ tick(s,UINT32_C(0x20679),6); wr(s,(sb(s,3)+(UINT32_C(0x6986c))),s->r[3],32); }
case UINT32_C(0x2067f): { /* mov dword ptr [ecx + 8], esi */ tick(s,UINT32_C(0x2067f),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),s->r[6],32); }
case UINT32_C(0x20682): { /* jmp 0x2068c */ tick(s,UINT32_C(0x20682),2); s->ip=UINT32_C(0x2068c);return; }
case UINT32_C(0x20684): { /* xor edi, edi */ tick(s,UINT32_C(0x20684),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x20686): { /* mov dword ptr [0x6986c], edi */ tick(s,UINT32_C(0x20686),6); wr(s,(sb(s,3)+(UINT32_C(0x6986c))),s->r[7],32); }
case UINT32_C(0x2068c): { /* mov eax, 0xdc */ tick(s,UINT32_C(0x2068c),5); s->r[0]=(UINT32_C(0xdc)); }
case UINT32_C(0x20691): { /* mov edx, ecx */ tick(s,UINT32_C(0x20691),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x20693): { /* call 0x25be4 */ tick(s,UINT32_C(0x20693),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x20698),32);s->ip=target;return; }
case UINT32_C(0x20698): { /* xor esi, esi */ tick(s,UINT32_C(0x20698),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2069a): { /* mov eax, 0x303 */ tick(s,UINT32_C(0x2069a),5); s->r[0]=(UINT32_C(0x303)); }
case UINT32_C(0x2069f): { /* xor edx, edx */ tick(s,UINT32_C(0x2069f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x206a1): { /* mov dword ptr [0x698cc], eax */ tick(s,UINT32_C(0x206a1),5); wr(s,(sb(s,3)+(UINT32_C(0x698cc))),s->r[0],32); }
case UINT32_C(0x206a6): { /* mov dword ptr [0x6bb70], edx */ tick(s,UINT32_C(0x206a6),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb70))),s->r[2],32); }
case UINT32_C(0x206ac): { /* mov eax, 0x400 */ tick(s,UINT32_C(0x206ac),5); s->r[0]=(UINT32_C(0x400)); }
case UINT32_C(0x206b1): { /* cmp esi, dword ptr [0x698a8] */ tick(s,UINT32_C(0x206b1),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x698a8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x206b7): { /* jl 0x206bb */ tick(s,UINT32_C(0x206b7),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x206bb);return;} }
case UINT32_C(0x206b9): { /* jmp 0x206de */ tick(s,UINT32_C(0x206b9),2); s->ip=UINT32_C(0x206de);return; }
case UINT32_C(0x206bb): { /* mov ebx, dword ptr [0x6bb70] */ tick(s,UINT32_C(0x206bb),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb70))),32)); }
case UINT32_C(0x206c1): { /* add ebx, eax */ tick(s,UINT32_C(0x206c1),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x206c3): { /* inc esi */ tick(s,UINT32_C(0x206c3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x206c4): { /* mov dword ptr [0x6bb70], ebx */ tick(s,UINT32_C(0x206c4),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb70))),s->r[3],32); }
case UINT32_C(0x206ca): { /* add eax, eax */ tick(s,UINT32_C(0x206ca),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x206cc): { /* cmp esi, dword ptr [0x698a8] */ tick(s,UINT32_C(0x206cc),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x698a8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x206d2): { /* jl 0x206bb */ tick(s,UINT32_C(0x206d2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x206bb);return;} }
case UINT32_C(0x206d4): { /* jmp 0x206de */ tick(s,UINT32_C(0x206d4),2); s->ip=UINT32_C(0x206de);return; }
case UINT32_C(0x206d6): { /* or dword ptr [0x698cc], eax */ tick(s,UINT32_C(0x206d6),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x698cc))),32),b=s->r[0],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x698cc))),v,32); }
case UINT32_C(0x206dc): { /* add eax, eax */ tick(s,UINT32_C(0x206dc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x206de): { /* cmp eax, 0x8000 */ tick(s,UINT32_C(0x206de),5); uint32_t a=s->r[0],b=UINT32_C(0x8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x206e3): { /* jbe 0x206d6 */ tick(s,UINT32_C(0x206e3),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x206d6);return;} }
case UINT32_C(0x206e5): { /* mov esi, 4 */ tick(s,UINT32_C(0x206e5),5); s->r[6]=(UINT32_C(0x4)); }
case UINT32_C(0x206ea): { /* xor eax, eax */ tick(s,UINT32_C(0x206ea),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x206ec): { /* cmp eax, dword ptr [0x698b4] */ tick(s,UINT32_C(0x206ec),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x698b4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x206f2): { /* jl 0x206f6 */ tick(s,UINT32_C(0x206f2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x206f6);return;} }
case UINT32_C(0x206f4): { /* jmp 0x20719 */ tick(s,UINT32_C(0x206f4),2); s->ip=UINT32_C(0x20719);return; }
case UINT32_C(0x206f6): { /* mov ebx, dword ptr [0x6bb70] */ tick(s,UINT32_C(0x206f6),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb70))),32)); }
case UINT32_C(0x206fc): { /* add ebx, esi */ tick(s,UINT32_C(0x206fc),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x206fe): { /* inc eax */ tick(s,UINT32_C(0x206fe),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x206ff): { /* mov dword ptr [0x6bb70], ebx */ tick(s,UINT32_C(0x206ff),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb70))),s->r[3],32); }
case UINT32_C(0x20705): { /* add esi, esi */ tick(s,UINT32_C(0x20705),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x20707): { /* cmp eax, dword ptr [0x698b4] */ tick(s,UINT32_C(0x20707),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x698b4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2070d): { /* jl 0x206f6 */ tick(s,UINT32_C(0x2070d),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x206f6);return;} }
case UINT32_C(0x2070f): { /* jmp 0x20719 */ tick(s,UINT32_C(0x2070f),2); s->ip=UINT32_C(0x20719);return; }
case UINT32_C(0x20711): { /* or dword ptr [0x698cc], esi */ tick(s,UINT32_C(0x20711),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x698cc))),32),b=s->r[6],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x698cc))),v,32); }
case UINT32_C(0x20717): { /* add esi, esi */ tick(s,UINT32_C(0x20717),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x20719): { /* cmp byte ptr [0x6a544], 0 */ tick(s,UINT32_C(0x20719),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a544))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20720): { /* jne 0x2072b */ tick(s,UINT32_C(0x20720),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2072b);return;} }
case UINT32_C(0x20722): { /* cmp byte ptr [0x6a5c6], 0 */ tick(s,UINT32_C(0x20722),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c6))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20729): { /* je 0x20732 */ tick(s,UINT32_C(0x20729),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20732);return;} }
case UINT32_C(0x2072b): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x2072b),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x20730): { /* jmp 0x20737 */ tick(s,UINT32_C(0x20730),2); s->ip=UINT32_C(0x20737);return; }
case UINT32_C(0x20732): { /* mov eax, 0x20 */ tick(s,UINT32_C(0x20732),5); s->r[0]=(UINT32_C(0x20)); }
case UINT32_C(0x20737): { /* cmp esi, eax */ tick(s,UINT32_C(0x20737),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x20739): { /* jbe 0x20711 */ tick(s,UINT32_C(0x20739),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x20711);return;} }
case UINT32_C(0x2073b): { /* xor edx, edx */ tick(s,UINT32_C(0x2073b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2073d): { /* mov bh, byte ptr [0x6a5d3] */ tick(s,UINT32_C(0x2073d),6); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x20743): { /* mov dword ptr [0x6bb68], edx */ tick(s,UINT32_C(0x20743),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb68))),s->r[2],32); }
case UINT32_C(0x20749): { /* test bh, bh */ tick(s,UINT32_C(0x20749),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2074b): { /* je 0x2078d */ tick(s,UINT32_C(0x2074b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2078d);return;} }
case UINT32_C(0x2074d): { /* mov al, byte ptr [0x698ce] */ tick(s,UINT32_C(0x2074d),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x698ce))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20752): { /* or al, 3 */ tick(s,UINT32_C(0x20752),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20754): { /* mov esi, 0x40000 */ tick(s,UINT32_C(0x20754),5); s->r[6]=(UINT32_C(0x40000)); }
case UINT32_C(0x20759): { /* mov byte ptr [0x698ce], al */ tick(s,UINT32_C(0x20759),5); wr(s,(sb(s,3)+(UINT32_C(0x698ce))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2075e): { /* xor eax, eax */ tick(s,UINT32_C(0x2075e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x20760): { /* jmp 0x20773 */ tick(s,UINT32_C(0x20760),2); s->ip=UINT32_C(0x20773);return; }
case UINT32_C(0x20762): { /* mov ebx, dword ptr [0x6bb68] */ tick(s,UINT32_C(0x20762),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb68))),32)); }
case UINT32_C(0x20768): { /* add ebx, esi */ tick(s,UINT32_C(0x20768),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2076a): { /* inc eax */ tick(s,UINT32_C(0x2076a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2076b): { /* mov dword ptr [0x6bb68], ebx */ tick(s,UINT32_C(0x2076b),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb68))),s->r[3],32); }
case UINT32_C(0x20771): { /* add esi, esi */ tick(s,UINT32_C(0x20771),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x20773): { /* cmp eax, dword ptr [0x698c0] */ tick(s,UINT32_C(0x20773),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x698c0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x20779): { /* jl 0x20762 */ tick(s,UINT32_C(0x20779),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x20762);return;} }
case UINT32_C(0x2077b): { /* jmp 0x20785 */ tick(s,UINT32_C(0x2077b),2); s->ip=UINT32_C(0x20785);return; }
case UINT32_C(0x2077d): { /* or dword ptr [0x698cc], esi */ tick(s,UINT32_C(0x2077d),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x698cc))),32),b=s->r[6],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x698cc))),v,32); }
case UINT32_C(0x20783): { /* add esi, esi */ tick(s,UINT32_C(0x20783),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x20785): { /* cmp esi, 0x800000 */ tick(s,UINT32_C(0x20785),6); uint32_t a=s->r[6],b=UINT32_C(0x800000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2078b): { /* jbe 0x2077d */ tick(s,UINT32_C(0x2078b),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2077d);return;} }
case UINT32_C(0x2078d): { /* mov edx, 7 */ tick(s,UINT32_C(0x2078d),5); s->r[2]=(UINT32_C(0x7)); }
case UINT32_C(0x20792): { /* xor ah, ah */ tick(s,UINT32_C(0x20792),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x20794): { /* xor ebx, ebx */ tick(s,UINT32_C(0x20794),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x20796): { /* mov byte ptr [0x6bb74], ah */ tick(s,UINT32_C(0x20796),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb74))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2079c): { /* mov dword ptr [0x69878], edx */ tick(s,UINT32_C(0x2079c),6); wr(s,(sb(s,3)+(UINT32_C(0x69878))),s->r[2],32); }
case UINT32_C(0x207a2): { /* mov dl, byte ptr [0x6a551] */ tick(s,UINT32_C(0x207a2),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a551))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x207a8): { /* mov dword ptr [0x6987c], ebx */ tick(s,UINT32_C(0x207a8),6); wr(s,(sb(s,3)+(UINT32_C(0x6987c))),s->r[3],32); }
case UINT32_C(0x207ae): { /* test dl, dl */ tick(s,UINT32_C(0x207ae),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x207b0): { /* jne 0x207f8 */ tick(s,UINT32_C(0x207b0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x207f8);return;} }
case UINT32_C(0x207b2): { /* cmp byte ptr [0x69854], 0 */ tick(s,UINT32_C(0x207b2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69854))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x207b9): { /* jne 0x207f8 */ tick(s,UINT32_C(0x207b9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x207f8);return;} }
case UINT32_C(0x207bb): { /* cmp dword ptr [0x69864], 0 */ tick(s,UINT32_C(0x207bb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69864))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x207c2): { /* jne 0x207f8 */ tick(s,UINT32_C(0x207c2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x207f8);return;} }
case UINT32_C(0x207c4): { /* cmp byte ptr [0x6985d], 0 */ tick(s,UINT32_C(0x207c4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6985d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x207cb): { /* jne 0x207f8 */ tick(s,UINT32_C(0x207cb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x207f8);return;} }
case UINT32_C(0x207cd): { /* cmp dword ptr [0x698a8], 0 */ tick(s,UINT32_C(0x207cd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x698a8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x207d4): { /* jne 0x207f8 */ tick(s,UINT32_C(0x207d4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x207f8);return;} }
case UINT32_C(0x207d6): { /* cmp dword ptr [0x698b4], 0 */ tick(s,UINT32_C(0x207d6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x698b4))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x207dd): { /* jne 0x207f8 */ tick(s,UINT32_C(0x207dd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x207f8);return;} }
case UINT32_C(0x207df): { /* cmp dword ptr [0x698c0], 0 */ tick(s,UINT32_C(0x207df),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x698c0))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x207e6): { /* jne 0x207f8 */ tick(s,UINT32_C(0x207e6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x207f8);return;} }
case UINT32_C(0x207e8): { /* cmp dword ptr [ecx + 8], 0 */ tick(s,UINT32_C(0x207e8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x207ec): { /* jne 0x207f8 */ tick(s,UINT32_C(0x207ec),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x207f8);return;} }
case UINT32_C(0x207ee): { /* test byte ptr [ecx + 3], 0x40 */ tick(s,UINT32_C(0x207ee),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x207f2): { /* je 0x208aa */ tick(s,UINT32_C(0x207f2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x208aa);return;} }
case UINT32_C(0x207f8): { /* cmp byte ptr [0x6a551], 0 */ tick(s,UINT32_C(0x207f8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a551))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x207ff): { /* jne 0x2081f */ tick(s,UINT32_C(0x207ff),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2081f);return;} }
case UINT32_C(0x20801): { /* cmp byte ptr [0x6985d], 0 */ tick(s,UINT32_C(0x20801),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6985d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20808): { /* jne 0x2081f */ tick(s,UINT32_C(0x20808),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2081f);return;} }
case UINT32_C(0x2080a): { /* cmp dword ptr [ecx + 8], 0 */ tick(s,UINT32_C(0x2080a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2080e): { /* jne 0x2081f */ tick(s,UINT32_C(0x2080e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2081f);return;} }
case UINT32_C(0x20810): { /* call 0x205e0 */ tick(s,UINT32_C(0x20810),5); uint32_t target=UINT32_C(0x205e0);push(s,UINT32_C(0x20815),32);s->ip=target;return; }
case UINT32_C(0x20815): { /* test eax, eax */ tick(s,UINT32_C(0x20815),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x20817): { /* jne 0x2081f */ tick(s,UINT32_C(0x20817),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2081f);return;} }
case UINT32_C(0x20819): { /* cmp byte ptr [ecx + 1], 0xc */ tick(s,UINT32_C(0x20819),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x2081d): { /* jne 0x20869 */ tick(s,UINT32_C(0x2081d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20869);return;} }
case UINT32_C(0x2081f): { /* mov eax, 0x3e */ tick(s,UINT32_C(0x2081f),5); s->r[0]=(UINT32_C(0x3e)); }
case UINT32_C(0x20824): { /* mov ebx, 3 */ tick(s,UINT32_C(0x20824),5); s->r[3]=(UINT32_C(0x3)); }
case UINT32_C(0x20829): { /* xor edx, edx */ tick(s,UINT32_C(0x20829),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2082b): { /* call 0x25b04 */ tick(s,UINT32_C(0x2082b),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x20830),32);s->ip=target;return; }
case UINT32_C(0x20830): { /* mov edi, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x20830),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x20833): { /* cmp edi, 0x8000 */ tick(s,UINT32_C(0x20833),6); uint32_t a=s->r[7],b=UINT32_C(0x8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x20839): { /* jg 0x20849 */ tick(s,UINT32_C(0x20839),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x20849);return;} }
case UINT32_C(0x2083b): { /* mov edx, edi */ tick(s,UINT32_C(0x2083b),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x2083d): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x2083d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x20842): { /* neg edx */ tick(s,UINT32_C(0x20842),2); uint32_t v=alu(s,2,0,s->r[2],32);s->r[2]=(v); }
case UINT32_C(0x20844): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x20844),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x20847): { /* jmp 0x208bb */ tick(s,UINT32_C(0x20847),2); s->ip=UINT32_C(0x208bb);return; }
case UINT32_C(0x20849): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x20849),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x2084e): { /* mov edx, 8 */ tick(s,UINT32_C(0x2084e),5); s->r[2]=(UINT32_C(0x8)); }
case UINT32_C(0x20853): { /* mov dword ptr [eax + 0x14], 0 */ tick(s,UINT32_C(0x20853),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x2085a): { /* mov eax, 0x2b */ tick(s,UINT32_C(0x2085a),5); s->r[0]=(UINT32_C(0x2b)); }
case UINT32_C(0x2085f): { /* mov ebx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x2085f),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x20862): { /* call 0x25abc */ tick(s,UINT32_C(0x20862),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x20867),32);s->ip=target;return; }
case UINT32_C(0x20867): { /* jmp 0x208bb */ tick(s,UINT32_C(0x20867),2); s->ip=UINT32_C(0x208bb);return; }
case UINT32_C(0x20869): { /* mov dh, 1 */ tick(s,UINT32_C(0x20869),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2086b): { /* mov eax, 8 */ tick(s,UINT32_C(0x2086b),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x20870): { /* mov byte ptr [0x6bb74], dh */ tick(s,UINT32_C(0x20870),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb74))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x20876): { /* mov dword ptr [0x69878], eax */ tick(s,UINT32_C(0x20876),5); wr(s,(sb(s,3)+(UINT32_C(0x69878))),s->r[0],32); }
case UINT32_C(0x2087b): { /* mov eax, dword ptr [0x698a8] */ tick(s,UINT32_C(0x2087b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x698a8))),32)); }
case UINT32_C(0x20880): { /* add eax, dword ptr [0x698b4] */ tick(s,UINT32_C(0x20880),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x698b4))),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x20886): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x20886),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x2088d): { /* mov eax, dword ptr [0x698c0] */ tick(s,UINT32_C(0x2088d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x698c0))),32)); }
case UINT32_C(0x20892): { /* lea esi, [eax*4] */ tick(s,UINT32_C(0x20892),7); s->r[6]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x20899): { /* sub esi, eax */ tick(s,UINT32_C(0x20899),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2089b): { /* shl esi, 2 */ tick(s,UINT32_C(0x2089b),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x2),32);s->r[6]=(v); }
case UINT32_C(0x2089e): { /* lea eax, [edx + 4] */ tick(s,UINT32_C(0x2089e),3); s->r[0]=((UINT32_C(0x4) + s->r[2])); }
case UINT32_C(0x208a1): { /* add eax, esi */ tick(s,UINT32_C(0x208a1),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x208a3): { /* mov dword ptr [0x69868], eax */ tick(s,UINT32_C(0x208a3),5); wr(s,(sb(s,3)+(UINT32_C(0x69868))),s->r[0],32); }
case UINT32_C(0x208a8): { /* jmp 0x208bb */ tick(s,UINT32_C(0x208a8),2); s->ip=UINT32_C(0x208bb);return; }
case UINT32_C(0x208aa): { /* mov byte ptr [0x6bb74], 1 */ tick(s,UINT32_C(0x208aa),7); wr(s,(sb(s,3)+(UINT32_C(0x6bb74))),UINT32_C(0x1),8); }
case UINT32_C(0x208b1): { /* mov dword ptr [0x69878], 8 */ tick(s,UINT32_C(0x208b1),10); wr(s,(sb(s,3)+(UINT32_C(0x69878))),UINT32_C(0x8),32); }
case UINT32_C(0x208bb): { /* mov eax, 0x48 */ tick(s,UINT32_C(0x208bb),5); s->r[0]=(UINT32_C(0x48)); }
case UINT32_C(0x208c0): { /* call 0x25a18 */ tick(s,UINT32_C(0x208c0),5); uint32_t target=UINT32_C(0x25a18);push(s,UINT32_C(0x208c5),32);s->ip=target;return; }
case UINT32_C(0x208c5): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x208c5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x208ca): { /* mov bh, byte ptr [0x6a522] */ tick(s,UINT32_C(0x208ca),6); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a522))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x208d0): { /* mov dword ptr [0x6bb6c], eax */ tick(s,UINT32_C(0x208d0),5); wr(s,(sb(s,3)+(UINT32_C(0x6bb6c))),s->r[0],32); }
case UINT32_C(0x208d5): { /* test bh, bh */ tick(s,UINT32_C(0x208d5),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x208d7): { /* je 0x209af */ tick(s,UINT32_C(0x208d7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x209af);return;} }
case UINT32_C(0x208dd): { /* mov al, byte ptr [0x6997e] */ tick(s,UINT32_C(0x208dd),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6997e))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x208e2): { /* test al, al */ tick(s,UINT32_C(0x208e2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x208e4): { /* je 0x2097b */ tick(s,UINT32_C(0x208e4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2097b);return;} }
case UINT32_C(0x208ea): { /* cmp byte ptr [0x6a53d], 0 */ tick(s,UINT32_C(0x208ea),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a53d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x208f1): { /* jne 0x20900 */ tick(s,UINT32_C(0x208f1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20900);return;} }
case UINT32_C(0x208f3): { /* cmp byte ptr [0x6a545], 0 */ tick(s,UINT32_C(0x208f3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a545))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x208fa): { /* je 0x2097b */ tick(s,UINT32_C(0x208fa),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2097b);return;} }
case UINT32_C(0x20900): { /* mov dh, byte ptr [0x6a544] */ tick(s,UINT32_C(0x20900),6); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a544))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x20906): { /* test dh, dh */ tick(s,UINT32_C(0x20906),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x20908): { /* je 0x2090f */ tick(s,UINT32_C(0x20908),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2090f);return;} }
case UINT32_C(0x2090a): { /* cmp dh, 0x19 */ tick(s,UINT32_C(0x2090a),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x2090d): { /* jne 0x2097b */ tick(s,UINT32_C(0x2090d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2097b);return;} }
case UINT32_C(0x2090f): { /* mov eax, 0x35 */ tick(s,UINT32_C(0x2090f),5); s->r[0]=(UINT32_C(0x35)); }
case UINT32_C(0x20914): { /* mov edx, 1 */ tick(s,UINT32_C(0x20914),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x20919): { /* mov ebx, 0xc */ tick(s,UINT32_C(0x20919),5); s->r[3]=(UINT32_C(0xc)); }
case UINT32_C(0x2091e): { /* call 0x25b04 */ tick(s,UINT32_C(0x2091e),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x20923),32);s->ip=target;return; }
case UINT32_C(0x20923): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x20923),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x20928): { /* mov byte ptr [eax + 0xb], 6 */ tick(s,UINT32_C(0x20928),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),UINT32_C(0x6),8); }
case UINT32_C(0x2092c): { /* mov word ptr [eax + 0x10], 0x3000 */ tick(s,UINT32_C(0x2092c),6); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),UINT32_C(0x3000),16); }
case UINT32_C(0x20932): { /* mov edx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x20932),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x20935): { /* mov dword ptr [eax + 0x14], 0 */ tick(s,UINT32_C(0x20935),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x2093c): { /* mov ebx, 0xa */ tick(s,UINT32_C(0x2093c),5); s->r[3]=(UINT32_C(0xa)); }
case UINT32_C(0x20941): { /* mov dword ptr [eax + 0x18], edx */ tick(s,UINT32_C(0x20941),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),s->r[2],32); }
case UINT32_C(0x20944): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x20944),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x20949): { /* mov edx, 2 */ tick(s,UINT32_C(0x20949),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x2094e): { /* call 0x25abc */ tick(s,UINT32_C(0x2094e),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x20953),32);s->ip=target;return; }
case UINT32_C(0x20953): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x20953),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x20958): { /* mov edx, 1 */ tick(s,UINT32_C(0x20958),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x2095d): { /* mov ebx, 9 */ tick(s,UINT32_C(0x2095d),5); s->r[3]=(UINT32_C(0x9)); }
case UINT32_C(0x20962): { /* call 0x25b04 */ tick(s,UINT32_C(0x20962),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x20967),32);s->ip=target;return; }
case UINT32_C(0x20967): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x20967),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x2096c): { /* mov word ptr [eax + 0x10], 2 */ tick(s,UINT32_C(0x2096c),6); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),UINT32_C(0x2),16); }
case UINT32_C(0x20972): { /* mov dword ptr [eax + 0x14], 0 */ tick(s,UINT32_C(0x20972),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x20979): { /* jmp 0x209af */ tick(s,UINT32_C(0x20979),2); s->ip=UINT32_C(0x209af);return; }
case UINT32_C(0x2097b): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x2097b),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x20980): { /* mov ebx, 0xb */ tick(s,UINT32_C(0x20980),5); s->r[3]=(UINT32_C(0xb)); }
case UINT32_C(0x20985): { /* xor edx, edx */ tick(s,UINT32_C(0x20985),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x20987): { /* call 0x25b04 */ tick(s,UINT32_C(0x20987),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x2098c),32);s->ip=target;return; }
case UINT32_C(0x2098c): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x2098c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x20991): { /* or byte ptr [eax + 0xb], 0x80 */ tick(s,UINT32_C(0x20991),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),v,8); }
case UINT32_C(0x20995): { /* mov edx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x20995),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x20998): { /* mov word ptr [eax + 0xe], 0x3000 */ tick(s,UINT32_C(0x20998),6); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),UINT32_C(0x3000),16); }
case UINT32_C(0x2099e): { /* mov dword ptr [eax + 0x14], 0 */ tick(s,UINT32_C(0x2099e),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x209a5): { /* mov dword ptr [eax + 0x1c], 0xa */ tick(s,UINT32_C(0x209a5),7); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),UINT32_C(0xa),32); }
case UINT32_C(0x209ac): { /* mov dword ptr [eax + 0x18], edx */ tick(s,UINT32_C(0x209ac),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),s->r[2],32); }
case UINT32_C(0x209af): { /* cmp byte ptr [0x6a56f], 0 */ tick(s,UINT32_C(0x209af),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a56f))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x209b6): { /* je 0x20c11 */ tick(s,UINT32_C(0x209b6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x20c11);return;} }
case UINT32_C(0x209bc): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x209bc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x209bf): { /* mov edx, eax */ tick(s,UINT32_C(0x209bf),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x209c1): { /* mov ebx, 4 */ tick(s,UINT32_C(0x209c1),5); s->r[3]=(UINT32_C(0x4)); }
case UINT32_C(0x209c6): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x209c6),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x209c9): { /* idiv ebx */ tick(s,UINT32_C(0x209c9),2); divide_guest(s,s->r[3],32,1); }
case UINT32_C(0x209cb): { /* test edx, edx */ tick(s,UINT32_C(0x209cb),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x209cd): { /* je 0x209e0 */ tick(s,UINT32_C(0x209cd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x209e0);return;} }
case UINT32_C(0x209cf): { /* mov eax, 0x641c8 */ tick(s,UINT32_C(0x209cf),5); s->r[0]=(UINT32_C(0x641c8)); }
case UINT32_C(0x209d4): { /* mov edx, 0x157 */ tick(s,UINT32_C(0x209d4),5); s->r[2]=(UINT32_C(0x157)); }
case UINT32_C(0x209d9): { /* call 0x1ab70 */ tick(s,UINT32_C(0x209d9),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x209de),32);s->ip=target;return; }
case UINT32_C(0x209de): { /* test eax, eax */ tick(s,UINT32_C(0x209de),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x209e0): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x209e0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x209e3): { /* mov edx, eax */ tick(s,UINT32_C(0x209e3),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x209e5): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x209e5),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x209e8): { /* shl edx, 2 */ tick(s,UINT32_C(0x209e8),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x209eb): { /* sbb eax, edx */ tick(s,UINT32_C(0x209eb),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x209ed): { /* sar eax, 2 */ tick(s,UINT32_C(0x209ed),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x209f0): { /* mov ecx, eax */ tick(s,UINT32_C(0x209f0),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x209f2): { /* test eax, eax */ tick(s,UINT32_C(0x209f2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x209f4): { /* je 0x20b66 */ tick(s,UINT32_C(0x209f4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x20b66);return;} }
case UINT32_C(0x209fa): { /* cmp byte ptr [0x6a59a], 0 */ tick(s,UINT32_C(0x209fa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20a01): { /* je 0x20a16 */ tick(s,UINT32_C(0x20a01),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20a16);return;} }
case UINT32_C(0x20a03): { /* mov eax, 0x4a */ tick(s,UINT32_C(0x20a03),5); s->r[0]=(UINT32_C(0x4a)); }
case UINT32_C(0x20a08): { /* mov edx, 9 */ tick(s,UINT32_C(0x20a08),5); s->r[2]=(UINT32_C(0x9)); }
case UINT32_C(0x20a0d): { /* call 0x25a48 */ tick(s,UINT32_C(0x20a0d),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x20a12),32);s->ip=target;return; }
case UINT32_C(0x20a12): { /* mov byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x20a12),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x20a16): { /* cmp ecx, 3 */ tick(s,UINT32_C(0x20a16),3); uint32_t a=s->r[1],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x20a19): { /* jae 0x20a81 */ tick(s,UINT32_C(0x20a19),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x20a81);return;} }
case UINT32_C(0x20a1b): { /* jmp 0x20a78 */ tick(s,UINT32_C(0x20a1b),2); s->ip=UINT32_C(0x20a78);return; }
case UINT32_C(0x20a1d): { /* cmp byte ptr [0x6a59a], 0 */ tick(s,UINT32_C(0x20a1d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20a24): { /* je 0x20a48 */ tick(s,UINT32_C(0x20a24),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20a48);return;} }
case UINT32_C(0x20a26): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x20a26),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x20a2b): { /* mov ebx, 9 */ tick(s,UINT32_C(0x20a2b),5); s->r[3]=(UINT32_C(0x9)); }
case UINT32_C(0x20a30): { /* mov edx, dword ptr [0x69878] */ tick(s,UINT32_C(0x20a30),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69878))),32)); }
case UINT32_C(0x20a36): { /* call 0x25b04 */ tick(s,UINT32_C(0x20a36),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x20a3b),32);s->ip=target;return; }
case UINT32_C(0x20a3b): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x20a3b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x20a40): { /* mov word ptr [eax + 0x10], 9 */ tick(s,UINT32_C(0x20a40),6); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),UINT32_C(0x9),16); }
case UINT32_C(0x20a46): { /* jmp 0x20a5d */ tick(s,UINT32_C(0x20a46),2); s->ip=UINT32_C(0x20a5d);return; }
case UINT32_C(0x20a48): { /* mov eax, 0x4a */ tick(s,UINT32_C(0x20a48),5); s->r[0]=(UINT32_C(0x4a)); }
case UINT32_C(0x20a4d): { /* mov ebx, 2 */ tick(s,UINT32_C(0x20a4d),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x20a52): { /* mov edx, dword ptr [0x69878] */ tick(s,UINT32_C(0x20a52),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69878))),32)); }
case UINT32_C(0x20a58): { /* call 0x25b04 */ tick(s,UINT32_C(0x20a58),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x20a5d),32);s->ip=target;return; }
case UINT32_C(0x20a5d): { /* mov eax, ecx */ tick(s,UINT32_C(0x20a5d),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x20a5f): { /* neg eax */ tick(s,UINT32_C(0x20a5f),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x20a61): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x20a61),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x20a68): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x20a68),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x20a6d): { /* mov dword ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x20a6d),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x20a74): { /* dec ecx */ tick(s,UINT32_C(0x20a74),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x20a75): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x20a75),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x20a78): { /* test ecx, ecx */ tick(s,UINT32_C(0x20a78),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x20a7a): { /* jne 0x20a1d */ tick(s,UINT32_C(0x20a7a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20a1d);return;} }
case UINT32_C(0x20a7c): { /* jmp 0x20b66 */ tick(s,UINT32_C(0x20a7c),5); s->ip=UINT32_C(0x20b66);return; }
case UINT32_C(0x20a81): { /* mov eax, 0x35 */ tick(s,UINT32_C(0x20a81),5); s->r[0]=(UINT32_C(0x35)); }
case UINT32_C(0x20a86): { /* mov edx, 1 */ tick(s,UINT32_C(0x20a86),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x20a8b): { /* mov ebx, 6 */ tick(s,UINT32_C(0x20a8b),5); s->r[3]=(UINT32_C(0x6)); }
case UINT32_C(0x20a90): { /* call 0x25b04 */ tick(s,UINT32_C(0x20a90),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x20a95),32);s->ip=target;return; }
case UINT32_C(0x20a95): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x20a95),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x20a9a): { /* mov dx, word ptr [0x69878] */ tick(s,UINT32_C(0x20a9a),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69878))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20aa1): { /* mov word ptr [eax + 0x10], dx */ tick(s,UINT32_C(0x20aa1),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20aa5): { /* mov edx, ecx */ tick(s,UINT32_C(0x20aa5),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x20aa7): { /* neg edx */ tick(s,UINT32_C(0x20aa7),2); uint32_t v=alu(s,2,0,s->r[2],32);s->r[2]=(v); }
case UINT32_C(0x20aa9): { /* mov dword ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x20aa9),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x20ab0): { /* shl edx, 2 */ tick(s,UINT32_C(0x20ab0),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x20ab3): { /* lea ebx, [ecx - 1] */ tick(s,UINT32_C(0x20ab3),3); s->r[3]=((UINT32_C(0xffffffff) + s->r[1])); }
case UINT32_C(0x20ab6): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x20ab6),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x20ab9): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x20ab9),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x20abe): { /* mov edx, 0xa */ tick(s,UINT32_C(0x20abe),5); s->r[2]=(UINT32_C(0xa)); }
case UINT32_C(0x20ac3): { /* call 0x25abc */ tick(s,UINT32_C(0x20ac3),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x20ac8),32);s->ip=target;return; }
case UINT32_C(0x20ac8): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x20ac8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x20acd): { /* call 0x25b90 */ tick(s,UINT32_C(0x20acd),5); uint32_t target=UINT32_C(0x25b90);push(s,UINT32_C(0x20ad2),32);s->ip=target;return; }
case UINT32_C(0x20ad2): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x20ad2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x20ad7): { /* mov bl, byte ptr [0x6a59a] */ tick(s,UINT32_C(0x20ad7),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a59a))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20add): { /* mov dword ptr [eax + 0x18], 1 */ tick(s,UINT32_C(0x20add),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x1),32); }
case UINT32_C(0x20ae4): { /* test bl, bl */ tick(s,UINT32_C(0x20ae4),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x20ae6): { /* je 0x20b09 */ tick(s,UINT32_C(0x20ae6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20b09);return;} }
case UINT32_C(0x20ae8): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x20ae8),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x20aed): { /* mov edx, 0xf001 */ tick(s,UINT32_C(0x20aed),5); s->r[2]=(UINT32_C(0xf001)); }
case UINT32_C(0x20af2): { /* mov ebx, 9 */ tick(s,UINT32_C(0x20af2),5); s->r[3]=(UINT32_C(0x9)); }
case UINT32_C(0x20af7): { /* call 0x25b04 */ tick(s,UINT32_C(0x20af7),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x20afc),32);s->ip=target;return; }
case UINT32_C(0x20afc): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x20afc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x20b01): { /* mov word ptr [eax + 0x10], 9 */ tick(s,UINT32_C(0x20b01),6); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),UINT32_C(0x9),16); }
case UINT32_C(0x20b07): { /* jmp 0x20b1d */ tick(s,UINT32_C(0x20b07),2); s->ip=UINT32_C(0x20b1d);return; }
case UINT32_C(0x20b09): { /* mov eax, 0x4a */ tick(s,UINT32_C(0x20b09),5); s->r[0]=(UINT32_C(0x4a)); }
case UINT32_C(0x20b0e): { /* mov edx, 0xf001 */ tick(s,UINT32_C(0x20b0e),5); s->r[2]=(UINT32_C(0xf001)); }
case UINT32_C(0x20b13): { /* mov ebx, 2 */ tick(s,UINT32_C(0x20b13),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x20b18): { /* call 0x25b04 */ tick(s,UINT32_C(0x20b18),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x20b1d),32);s->ip=target;return; }
case UINT32_C(0x20b1d): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x20b1d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x20b22): { /* mov edx, 0x8000 */ tick(s,UINT32_C(0x20b22),5); s->r[2]=(UINT32_C(0x8000)); }
case UINT32_C(0x20b27): { /* mov dword ptr [eax + 0x14], 0 */ tick(s,UINT32_C(0x20b27),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x20b2e): { /* mov ebx, 9 */ tick(s,UINT32_C(0x20b2e),5); s->r[3]=(UINT32_C(0x9)); }
case UINT32_C(0x20b33): { /* mov dword ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x20b33),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x20b3a): { /* mov eax, 0x59 */ tick(s,UINT32_C(0x20b3a),5); s->r[0]=(UINT32_C(0x59)); }
case UINT32_C(0x20b3f): { /* call 0x25b04 */ tick(s,UINT32_C(0x20b3f),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x20b44),32);s->ip=target;return; }
case UINT32_C(0x20b44): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x20b44),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x20b49): { /* mov edx, dword ptr [0x69804] */ tick(s,UINT32_C(0x20b49),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x20b4f): { /* mov word ptr [eax + 0x10], 0xa */ tick(s,UINT32_C(0x20b4f),6); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),UINT32_C(0xa),16); }
case UINT32_C(0x20b55): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x20b55),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x20b58): { /* inc edx */ tick(s,UINT32_C(0x20b58),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x20b59): { /* mov dword ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x20b59),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x20b60): { /* mov dword ptr [0x69804], edx */ tick(s,UINT32_C(0x20b60),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[2],32); }
case UINT32_C(0x20b66): { /* xor esi, esi */ tick(s,UINT32_C(0x20b66),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x20b68): { /* cmp esi, 3 */ tick(s,UINT32_C(0x20b68),3); uint32_t a=s->r[6],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x20b6b): { /* jb 0x20b74 */ tick(s,UINT32_C(0x20b6b),2); if((s->flags&CF)){s->ip=UINT32_C(0x20b74);return;} }
case UINT32_C(0x20b6d): { /* xor esi, esi */ tick(s,UINT32_C(0x20b6d),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x20b6f): { /* jmp 0x20d4f */ tick(s,UINT32_C(0x20b6f),5); s->ip=UINT32_C(0x20d4f);return; }
case UINT32_C(0x20b74): { /* test esi, esi */ tick(s,UINT32_C(0x20b74),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x20b76): { /* jne 0x20b7f */ tick(s,UINT32_C(0x20b76),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20b7f);return;} }
case UINT32_C(0x20b78): { /* mov ecx, 0xb */ tick(s,UINT32_C(0x20b78),5); s->r[1]=(UINT32_C(0xb)); }
case UINT32_C(0x20b7d): { /* jmp 0x20b90 */ tick(s,UINT32_C(0x20b7d),2); s->ip=UINT32_C(0x20b90);return; }
case UINT32_C(0x20b7f): { /* cmp esi, 1 */ tick(s,UINT32_C(0x20b7f),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x20b82): { /* jne 0x20b8b */ tick(s,UINT32_C(0x20b82),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20b8b);return;} }
case UINT32_C(0x20b84): { /* mov ecx, 3 */ tick(s,UINT32_C(0x20b84),5); s->r[1]=(UINT32_C(0x3)); }
case UINT32_C(0x20b89): { /* jmp 0x20b90 */ tick(s,UINT32_C(0x20b89),2); s->ip=UINT32_C(0x20b90);return; }
case UINT32_C(0x20b8b): { /* mov ecx, 0x13 */ tick(s,UINT32_C(0x20b8b),5); s->r[1]=(UINT32_C(0x13)); }
case UINT32_C(0x20b90): { /* lea eax, [esi*4] */ tick(s,UINT32_C(0x20b90),7); s->r[0]=((UINT32_C(0x0) + (s->r[6] * 4u))); }
case UINT32_C(0x20b97): { /* sub eax, esi */ tick(s,UINT32_C(0x20b97),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x20b99): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x20b99),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x20ba0): { /* mov eax, dword ptr [edx + 0x698a8] */ tick(s,UINT32_C(0x20ba0),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x698a8) + s->r[2])),32)); }
case UINT32_C(0x20ba6): { /* mov edi, dword ptr [edx + 0x698b0] */ tick(s,UINT32_C(0x20ba6),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x698b0) + s->r[2])),32)); }
case UINT32_C(0x20bac): { /* add edi, eax */ tick(s,UINT32_C(0x20bac),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x20bae): { /* jmp 0x20c03 */ tick(s,UINT32_C(0x20bae),2); s->ip=UINT32_C(0x20c03);return; }
case UINT32_C(0x20bb0): { /* cmp dword ptr [ecx*4 + 0x6b8f4], -1 */ tick(s,UINT32_C(0x20bb0),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b8f4) + (s->r[1] * 4u))),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x20bb8): { /* jne 0x20c02 */ tick(s,UINT32_C(0x20bb8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20c02);return;} }
case UINT32_C(0x20bba): { /* test esi, esi */ tick(s,UINT32_C(0x20bba),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x20bbc): { /* jne 0x20bcc */ tick(s,UINT32_C(0x20bbc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20bcc);return;} }
case UINT32_C(0x20bbe): { /* mov eax, 0x4a */ tick(s,UINT32_C(0x20bbe),5); s->r[0]=(UINT32_C(0x4a)); }
case UINT32_C(0x20bc3): { /* mov edx, ecx */ tick(s,UINT32_C(0x20bc3),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x20bc5): { /* call 0x25a48 */ tick(s,UINT32_C(0x20bc5),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x20bca),32);s->ip=target;return; }
case UINT32_C(0x20bca): { /* jmp 0x20c02 */ tick(s,UINT32_C(0x20bca),2); s->ip=UINT32_C(0x20c02);return; }
case UINT32_C(0x20bcc): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x20bcc),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20bd0): { /* jne 0x20be5 */ tick(s,UINT32_C(0x20bd0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20be5);return;} }
case UINT32_C(0x20bd2): { /* mov eax, 0x4a */ tick(s,UINT32_C(0x20bd2),5); s->r[0]=(UINT32_C(0x4a)); }
case UINT32_C(0x20bd7): { /* mov edx, 9 */ tick(s,UINT32_C(0x20bd7),5); s->r[2]=(UINT32_C(0x9)); }
case UINT32_C(0x20bdc): { /* call 0x25a48 */ tick(s,UINT32_C(0x20bdc),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x20be1),32);s->ip=target;return; }
case UINT32_C(0x20be1): { /* mov byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x20be1),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x20be5): { /* cmp esi, 1 */ tick(s,UINT32_C(0x20be5),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x20be8): { /* jne 0x20bf1 */ tick(s,UINT32_C(0x20be8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20bf1);return;} }
case UINT32_C(0x20bea): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x20bea),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x20bef): { /* jmp 0x20bf6 */ tick(s,UINT32_C(0x20bef),2); s->ip=UINT32_C(0x20bf6);return; }
case UINT32_C(0x20bf1): { /* mov eax, 0x8a */ tick(s,UINT32_C(0x20bf1),5); s->r[0]=(UINT32_C(0x8a)); }
case UINT32_C(0x20bf6): { /* mov ebx, 9 */ tick(s,UINT32_C(0x20bf6),5); s->r[3]=(UINT32_C(0x9)); }
case UINT32_C(0x20bfb): { /* mov edx, ecx */ tick(s,UINT32_C(0x20bfb),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x20bfd): { /* call 0x25a80 */ tick(s,UINT32_C(0x20bfd),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x20c02),32);s->ip=target;return; }
case UINT32_C(0x20c02): { /* inc ecx */ tick(s,UINT32_C(0x20c02),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x20c03): { /* cmp ecx, edi */ tick(s,UINT32_C(0x20c03),2); uint32_t a=s->r[1],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x20c05): { /* jle 0x20bb0 */ tick(s,UINT32_C(0x20c05),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x20bb0);return;} }
case UINT32_C(0x20c07): { /* inc esi */ tick(s,UINT32_C(0x20c07),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x20c08): { /* cmp esi, 3 */ tick(s,UINT32_C(0x20c08),3); uint32_t a=s->r[6],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x20c0b): { /* jb 0x20b74 */ tick(s,UINT32_C(0x20c0b),6); if((s->flags&CF)){s->ip=UINT32_C(0x20b74);return;} }
case UINT32_C(0x20c11): { /* xor esi, esi */ tick(s,UINT32_C(0x20c11),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x20c13): { /* jmp 0x20d4f */ tick(s,UINT32_C(0x20c13),5); s->ip=UINT32_C(0x20d4f);return; }
case UINT32_C(0x20c18): { /* test esi, esi */ tick(s,UINT32_C(0x20c18),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x20c1a): { /* jne 0x20c23 */ tick(s,UINT32_C(0x20c1a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20c23);return;} }
case UINT32_C(0x20c1c): { /* mov eax, 9 */ tick(s,UINT32_C(0x20c1c),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x20c21): { /* jmp 0x20c31 */ tick(s,UINT32_C(0x20c21),2); s->ip=UINT32_C(0x20c31);return; }
case UINT32_C(0x20c23): { /* cmp esi, 1 */ tick(s,UINT32_C(0x20c23),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x20c26): { /* jne 0x20c2c */ tick(s,UINT32_C(0x20c26),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20c2c);return;} }
case UINT32_C(0x20c28): { /* mov eax, esi */ tick(s,UINT32_C(0x20c28),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x20c2a): { /* jmp 0x20c31 */ tick(s,UINT32_C(0x20c2a),2); s->ip=UINT32_C(0x20c31);return; }
case UINT32_C(0x20c2c): { /* mov eax, 0x11 */ tick(s,UINT32_C(0x20c2c),5); s->r[0]=(UINT32_C(0x11)); }
case UINT32_C(0x20c31): { /* mov ecx, eax */ tick(s,UINT32_C(0x20c31),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x20c33): { /* lea eax, [esi*4] */ tick(s,UINT32_C(0x20c33),7); s->r[0]=((UINT32_C(0x0) + (s->r[6] * 4u))); }
case UINT32_C(0x20c3a): { /* sub eax, esi */ tick(s,UINT32_C(0x20c3a),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x20c3c): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x20c3c),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x20c43): { /* mov eax, dword ptr [edx + 0x698a8] */ tick(s,UINT32_C(0x20c43),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x698a8) + s->r[2])),32)); }
case UINT32_C(0x20c49): { /* mov ebx, dword ptr [edx + 0x698b0] */ tick(s,UINT32_C(0x20c49),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x698b0) + s->r[2])),32)); }
case UINT32_C(0x20c4f): { /* add eax, ebx */ tick(s,UINT32_C(0x20c4f),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x20c51): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x20c51),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x20c54): { /* jmp 0x20d45 */ tick(s,UINT32_C(0x20c54),5); s->ip=UINT32_C(0x20d45);return; }
case UINT32_C(0x20c59): { /* cmp dword ptr [ecx*4 + 0x6b8f4], 0 */ tick(s,UINT32_C(0x20c59),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b8f4) + (s->r[1] * 4u))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x20c61): { /* jl 0x20d44 */ tick(s,UINT32_C(0x20c61),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x20d44);return;} }
case UINT32_C(0x20c67): { /* cmp esi, 2 */ tick(s,UINT32_C(0x20c67),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x20c6a): { /* jne 0x20ca7 */ tick(s,UINT32_C(0x20c6a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20ca7);return;} }
case UINT32_C(0x20c6c): { /* mov eax, 0x8c */ tick(s,UINT32_C(0x20c6c),5); s->r[0]=(UINT32_C(0x8c)); }
case UINT32_C(0x20c71): { /* mov ebx, 6 */ tick(s,UINT32_C(0x20c71),5); s->r[3]=(UINT32_C(0x6)); }
case UINT32_C(0x20c76): { /* mov edx, ecx */ tick(s,UINT32_C(0x20c76),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x20c78): { /* call 0x25b04 */ tick(s,UINT32_C(0x20c78),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x20c7d),32);s->ip=target;return; }
case UINT32_C(0x20c7d): { /* mov ebx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x20c7d),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x20c83): { /* mov ah, byte ptr [ecx + 0x6b9b7] */ tick(s,UINT32_C(0x20c83),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6b9b7) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x20c89): { /* add ebx, 0xb */ tick(s,UINT32_C(0x20c89),3); uint32_t a=s->r[3],b=UINT32_C(0xb),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x20c8c): { /* cmp ah, 8 */ tick(s,UINT32_C(0x20c8c),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x20c8f): { /* jne 0x20c98 */ tick(s,UINT32_C(0x20c8f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20c98);return;} }
case UINT32_C(0x20c91): { /* mov edx, 0x10 */ tick(s,UINT32_C(0x20c91),5); s->r[2]=(UINT32_C(0x10)); }
case UINT32_C(0x20c96): { /* jmp 0x20c9d */ tick(s,UINT32_C(0x20c96),2); s->ip=UINT32_C(0x20c9d);return; }
case UINT32_C(0x20c98): { /* mov edx, 0x80 */ tick(s,UINT32_C(0x20c98),5); s->r[2]=(UINT32_C(0x80)); }
case UINT32_C(0x20c9d): { /* xor eax, eax */ tick(s,UINT32_C(0x20c9d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x20c9f): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x20c9f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20ca1): { /* or eax, edx */ tick(s,UINT32_C(0x20ca1),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x20ca3): { /* mov byte ptr [ebx], al */ tick(s,UINT32_C(0x20ca3),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x20ca5): { /* jmp 0x20cb8 */ tick(s,UINT32_C(0x20ca5),2); s->ip=UINT32_C(0x20cb8);return; }
case UINT32_C(0x20ca7): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x20ca7),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x20cac): { /* mov ebx, 6 */ tick(s,UINT32_C(0x20cac),5); s->r[3]=(UINT32_C(0x6)); }
case UINT32_C(0x20cb1): { /* mov edx, ecx */ tick(s,UINT32_C(0x20cb1),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x20cb3): { /* call 0x25b04 */ tick(s,UINT32_C(0x20cb3),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x20cb8),32);s->ip=target;return; }
case UINT32_C(0x20cb8): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x20cb8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x20cbd): { /* mov dx, word ptr [0x69878] */ tick(s,UINT32_C(0x20cbd),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69878))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x20cc4): { /* lea ebx, [ecx*4] */ tick(s,UINT32_C(0x20cc4),7); s->r[3]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x20ccb): { /* mov word ptr [eax + 0x10], dx */ tick(s,UINT32_C(0x20ccb),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x20ccf): { /* mov edi, dword ptr [0x69868] */ tick(s,UINT32_C(0x20ccf),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x69868))),32)); }
case UINT32_C(0x20cd5): { /* mov edx, dword ptr [ebx + 0x6b8f4] */ tick(s,UINT32_C(0x20cd5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b8f4) + s->r[3])),32)); }
case UINT32_C(0x20cdb): { /* add edx, edi */ tick(s,UINT32_C(0x20cdb),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x20cdd): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x20cdd),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x20ce0): { /* mov dl, byte ptr [0x6a5c3] */ tick(s,UINT32_C(0x20ce0),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a5c3))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20ce6): { /* mov dword ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x20ce6),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x20ced): { /* test dl, dl */ tick(s,UINT32_C(0x20ced),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x20cef): { /* je 0x20d16 */ tick(s,UINT32_C(0x20cef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20d16);return;} }
case UINT32_C(0x20cf1): { /* mov edx, dword ptr [0x69848] */ tick(s,UINT32_C(0x20cf1),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69848))),32)); }
case UINT32_C(0x20cf7): { /* mov edi, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x20cf7),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x20cfd): { /* shl edx, 4 */ tick(s,UINT32_C(0x20cfd),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x20d00): { /* add edx, edi */ tick(s,UINT32_C(0x20d00),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x20d02): { /* test byte ptr [edx - 8], 1 */ tick(s,UINT32_C(0x20d02),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xfffffff8) + s->r[2])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x20d06): { /* je 0x20d16 */ tick(s,UINT32_C(0x20d06),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20d16);return;} }
case UINT32_C(0x20d08): { /* mov edx, dword ptr [ebx + 0x6b954] */ tick(s,UINT32_C(0x20d08),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b954) + s->r[3])),32)); }
case UINT32_C(0x20d0e): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x20d0e),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x20d11): { /* call 0x1b108 */ tick(s,UINT32_C(0x20d11),5); uint32_t target=UINT32_C(0x1b108);push(s,UINT32_C(0x20d16),32);s->ip=target;return; }
case UINT32_C(0x20d16): { /* cmp byte ptr [0x697db], 0 */ tick(s,UINT32_C(0x20d16),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697db))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20d1d): { /* je 0x20d44 */ tick(s,UINT32_C(0x20d1d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20d44);return;} }
case UINT32_C(0x20d1f): { /* cmp byte ptr [0x6a5b4], 0 */ tick(s,UINT32_C(0x20d1f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5b4))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20d26): { /* je 0x20d44 */ tick(s,UINT32_C(0x20d26),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20d44);return;} }
case UINT32_C(0x20d28): { /* mov eax, 0xe9 */ tick(s,UINT32_C(0x20d28),5); s->r[0]=(UINT32_C(0xe9)); }
case UINT32_C(0x20d2d): { /* mov edx, dword ptr [ecx*4 + 0x6b954] */ tick(s,UINT32_C(0x20d2d),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b954) + (s->r[1] * 4u))),32)); }
case UINT32_C(0x20d34): { /* call 0x25be4 */ tick(s,UINT32_C(0x20d34),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x20d39),32);s->ip=target;return; }
case UINT32_C(0x20d39): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x20d39),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x20d3e): { /* mov word ptr [eax + 0x14], 0 */ tick(s,UINT32_C(0x20d3e),6); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x20d44): { /* inc ecx */ tick(s,UINT32_C(0x20d44),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x20d45): { /* cmp ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x20d45),3); uint32_t a=s->r[1],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x20d48): { /* jle 0x20c59 */ tick(s,UINT32_C(0x20d48),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x20c59);return;} }
case UINT32_C(0x20d4e): { /* inc esi */ tick(s,UINT32_C(0x20d4e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x20d4f): { /* cmp esi, 3 */ tick(s,UINT32_C(0x20d4f),3); uint32_t a=s->r[6],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x20d52): { /* jb 0x20c18 */ tick(s,UINT32_C(0x20d52),6); if((s->flags&CF)){s->ip=UINT32_C(0x20c18);return;} }
case UINT32_C(0x20d58): { /* cmp byte ptr [0x697de], 1 */ tick(s,UINT32_C(0x20d58),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697de))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x20d5f): { /* jle 0x20d6f */ tick(s,UINT32_C(0x20d5f),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x20d6f);return;} }
case UINT32_C(0x20d61): { /* push esi */ tick(s,UINT32_C(0x20d61),1); push(s,s->r[6],32); }
case UINT32_C(0x20d62): { /* push 0x641d0 */ tick(s,UINT32_C(0x20d62),5); push(s,UINT32_C(0x641d0),32); }
case UINT32_C(0x20d67): { /* call 0x53b9b */ tick(s,UINT32_C(0x20d67),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x20d6c),32);s->ip=target;return; }
case UINT32_C(0x20d6c): { /* add esp, 8 */ tick(s,UINT32_C(0x20d6c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20d6f): { /* mov esp, ebp */ tick(s,UINT32_C(0x20d6f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x20d71): { /* pop ebp */ tick(s,UINT32_C(0x20d71),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x20d72): { /* pop edi */ tick(s,UINT32_C(0x20d72),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x20d73): { /* pop esi */ tick(s,UINT32_C(0x20d73),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x20d74): { /* pop edx */ tick(s,UINT32_C(0x20d74),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x20d75): { /* pop ecx */ tick(s,UINT32_C(0x20d75),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x20d76): { /* pop ebx */ tick(s,UINT32_C(0x20d76),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x20d77): { /* ret  */ tick(s,UINT32_C(0x20d77),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x20d78): { /* push ebx */ tick(s,UINT32_C(0x20d78),1); push(s,s->r[3],32); }
case UINT32_C(0x20d79): { /* push ecx */ tick(s,UINT32_C(0x20d79),1); push(s,s->r[1],32); }
case UINT32_C(0x20d7a): { /* push edx */ tick(s,UINT32_C(0x20d7a),1); push(s,s->r[2],32); }
case UINT32_C(0x20d7b): { /* push esi */ tick(s,UINT32_C(0x20d7b),1); push(s,s->r[6],32); }
case UINT32_C(0x20d7c): { /* push edi */ tick(s,UINT32_C(0x20d7c),1); push(s,s->r[7],32); }
case UINT32_C(0x20d7d): { /* push ebp */ tick(s,UINT32_C(0x20d7d),1); push(s,s->r[5],32); }
case UINT32_C(0x20d7e): { /* mov ebp, esp */ tick(s,UINT32_C(0x20d7e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x20d80): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x20d80),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x20d83): { /* mov ecx, eax */ tick(s,UINT32_C(0x20d83),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x20d85): { /* mov ah, 1 */ tick(s,UINT32_C(0x20d85),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x20d87): { /* xor edx, edx */ tick(s,UINT32_C(0x20d87),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x20d89): { /* mov byte ptr [0x6bb75], ah */ tick(s,UINT32_C(0x20d89),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb75))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x20d8f): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x20d8f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x20d94): { /* mov dword ptr [ebp - 0x14], edx */ tick(s,UINT32_C(0x20d94),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[2],32); }
case UINT32_C(0x20d97): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x20d97),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x20d99): { /* cmp byte ptr [0x69882], 0 */ tick(s,UINT32_C(0x20d99),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69882))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20da0): { /* je 0x20db4 */ tick(s,UINT32_C(0x20da0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20db4);return;} }
case UINT32_C(0x20da2): { /* cmp byte ptr [0x6a544], 0 */ tick(s,UINT32_C(0x20da2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a544))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20da9): { /* jne 0x20db4 */ tick(s,UINT32_C(0x20da9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20db4);return;} }
case UINT32_C(0x20dab): { /* cmp byte ptr [0x6a5c6], 0 */ tick(s,UINT32_C(0x20dab),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c6))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20db2): { /* je 0x20db9 */ tick(s,UINT32_C(0x20db2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20db9);return;} }
case UINT32_C(0x20db4): { /* call 0x36990 */ tick(s,UINT32_C(0x20db4),5); uint32_t target=UINT32_C(0x36990);push(s,UINT32_C(0x20db9),32);s->ip=target;return; }
case UINT32_C(0x20db9): { /* cmp byte ptr [0x69981], 0 */ tick(s,UINT32_C(0x20db9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69981))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20dc0): { /* je 0x20dd9 */ tick(s,UINT32_C(0x20dc0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20dd9);return;} }
case UINT32_C(0x20dc2): { /* cmp byte ptr [0x69882], 0 */ tick(s,UINT32_C(0x20dc2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69882))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20dc9): { /* je 0x20dd9 */ tick(s,UINT32_C(0x20dc9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20dd9);return;} }
case UINT32_C(0x20dcb): { /* cmp byte ptr [0x6bb75], 0 */ tick(s,UINT32_C(0x20dcb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb75))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20dd2): { /* je 0x20dd9 */ tick(s,UINT32_C(0x20dd2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20dd9);return;} }
case UINT32_C(0x20dd4): { /* call 0x36e00 */ tick(s,UINT32_C(0x20dd4),5); uint32_t target=UINT32_C(0x36e00);push(s,UINT32_C(0x20dd9),32);s->ip=target;return; }
case UINT32_C(0x20dd9): { /* test byte ptr [ecx + 3], 0x40 */ tick(s,UINT32_C(0x20dd9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x20ddd): { /* je 0x20de6 */ tick(s,UINT32_C(0x20ddd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20de6);return;} }
case UINT32_C(0x20ddf): { /* mov eax, 0x303 */ tick(s,UINT32_C(0x20ddf),5); s->r[0]=(UINT32_C(0x303)); }
case UINT32_C(0x20de4): { /* jmp 0x20de8 */ tick(s,UINT32_C(0x20de4),2); s->ip=UINT32_C(0x20de8);return; }
case UINT32_C(0x20de6): { /* xor eax, eax */ tick(s,UINT32_C(0x20de6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x20de8): { /* mov ebx, dword ptr [0x6bb70] */ tick(s,UINT32_C(0x20de8),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb70))),32)); }
case UINT32_C(0x20dee): { /* or ebx, eax */ tick(s,UINT32_C(0x20dee),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x20df0): { /* mov eax, dword ptr [0x6bb6c] */ tick(s,UINT32_C(0x20df0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb6c))),32)); }
case UINT32_C(0x20df5): { /* mov dword ptr [0x6bb70], ebx */ tick(s,UINT32_C(0x20df5),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb70))),s->r[3],32); }
case UINT32_C(0x20dfb): { /* call 0x25d1c */ tick(s,UINT32_C(0x20dfb),5); uint32_t target=UINT32_C(0x25d1c);push(s,UINT32_C(0x20e00),32);s->ip=target;return; }
case UINT32_C(0x20e00): { /* test byte ptr [ecx + 3], 0x40 */ tick(s,UINT32_C(0x20e00),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x20e04): { /* je 0x20e0d */ tick(s,UINT32_C(0x20e04),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20e0d);return;} }
case UINT32_C(0x20e06): { /* mov edi, 4 */ tick(s,UINT32_C(0x20e06),5); s->r[7]=(UINT32_C(0x4)); }
case UINT32_C(0x20e0b): { /* jmp 0x20e0f */ tick(s,UINT32_C(0x20e0b),2); s->ip=UINT32_C(0x20e0f);return; }
case UINT32_C(0x20e0d): { /* xor edi, edi */ tick(s,UINT32_C(0x20e0d),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x20e0f): { /* mov eax, dword ptr [0x698a8] */ tick(s,UINT32_C(0x20e0f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x698a8))),32)); }
case UINT32_C(0x20e14): { /* add eax, dword ptr [0x698b4] */ tick(s,UINT32_C(0x20e14),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x698b4))),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x20e1a): { /* mov ebx, dword ptr [0x6bb70] */ tick(s,UINT32_C(0x20e1a),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb70))),32)); }
case UINT32_C(0x20e20): { /* add edi, eax */ tick(s,UINT32_C(0x20e20),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x20e22): { /* test ebx, ebx */ tick(s,UINT32_C(0x20e22),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x20e24): { /* je 0x20e69 */ tick(s,UINT32_C(0x20e24),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20e69);return;} }
case UINT32_C(0x20e26): { /* cmp edi, 1 */ tick(s,UINT32_C(0x20e26),3); uint32_t a=s->r[7],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x20e29): { /* jne 0x20e4a */ tick(s,UINT32_C(0x20e29),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20e4a);return;} }
case UINT32_C(0x20e2b): { /* mov eax, ebx */ tick(s,UINT32_C(0x20e2b),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x20e2d): { /* xor esi, esi */ tick(s,UINT32_C(0x20e2d),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x20e2f): { /* jmp 0x20e38 */ tick(s,UINT32_C(0x20e2f),2); s->ip=UINT32_C(0x20e38);return; }
case UINT32_C(0x20e31): { /* inc esi */ tick(s,UINT32_C(0x20e31),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x20e32): { /* test al, 1 */ tick(s,UINT32_C(0x20e32),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x20e34): { /* jne 0x20e3c */ tick(s,UINT32_C(0x20e34),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20e3c);return;} }
case UINT32_C(0x20e36): { /* sar eax, 1 */ tick(s,UINT32_C(0x20e36),2); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x20e38): { /* test eax, eax */ tick(s,UINT32_C(0x20e38),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x20e3a): { /* jne 0x20e31 */ tick(s,UINT32_C(0x20e3a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20e31);return;} }
case UINT32_C(0x20e3c): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x20e3c),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x20e41): { /* mov edx, esi */ tick(s,UINT32_C(0x20e41),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x20e43): { /* call 0x25a48 */ tick(s,UINT32_C(0x20e43),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x20e48),32);s->ip=target;return; }
case UINT32_C(0x20e48): { /* jmp 0x20e69 */ tick(s,UINT32_C(0x20e48),2); s->ip=UINT32_C(0x20e69);return; }
case UINT32_C(0x20e4a): { /* mov eax, 0x48 */ tick(s,UINT32_C(0x20e4a),5); s->r[0]=(UINT32_C(0x48)); }
case UINT32_C(0x20e4f): { /* mov ebx, 3 */ tick(s,UINT32_C(0x20e4f),5); s->r[3]=(UINT32_C(0x3)); }
case UINT32_C(0x20e54): { /* xor edx, edx */ tick(s,UINT32_C(0x20e54),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x20e56): { /* call 0x25b04 */ tick(s,UINT32_C(0x20e56),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x20e5b),32);s->ip=target;return; }
case UINT32_C(0x20e5b): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x20e5b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x20e61): { /* mov eax, dword ptr [0x6bb70] */ tick(s,UINT32_C(0x20e61),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb70))),32)); }
case UINT32_C(0x20e66): { /* mov dword ptr [edx + 0x14], eax */ tick(s,UINT32_C(0x20e66),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),s->r[0],32); }
case UINT32_C(0x20e69): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x20e69),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20e70): { /* je 0x20e9a */ tick(s,UINT32_C(0x20e70),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20e9a);return;} }
case UINT32_C(0x20e72): { /* cmp dword ptr [0x6bb68], 0 */ tick(s,UINT32_C(0x20e72),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb68))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x20e79): { /* je 0x20e9a */ tick(s,UINT32_C(0x20e79),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20e9a);return;} }
case UINT32_C(0x20e7b): { /* mov eax, 0x99 */ tick(s,UINT32_C(0x20e7b),5); s->r[0]=(UINT32_C(0x99)); }
case UINT32_C(0x20e80): { /* mov ebx, 3 */ tick(s,UINT32_C(0x20e80),5); s->r[3]=(UINT32_C(0x3)); }
case UINT32_C(0x20e85): { /* xor edx, edx */ tick(s,UINT32_C(0x20e85),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x20e87): { /* call 0x25b04 */ tick(s,UINT32_C(0x20e87),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x20e8c),32);s->ip=target;return; }
case UINT32_C(0x20e8c): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x20e8c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x20e92): { /* mov eax, dword ptr [0x6bb68] */ tick(s,UINT32_C(0x20e92),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb68))),32)); }
case UINT32_C(0x20e97): { /* mov dword ptr [edx + 0x14], eax */ tick(s,UINT32_C(0x20e97),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),s->r[0],32); }
case UINT32_C(0x20e9a): { /* mov eax, dword ptr [0x6bb6c] */ tick(s,UINT32_C(0x20e9a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb6c))),32)); }
case UINT32_C(0x20e9f): { /* call 0x25d38 */ tick(s,UINT32_C(0x20e9f),5); uint32_t target=UINT32_C(0x25d38);push(s,UINT32_C(0x20ea4),32);s->ip=target;return; }
case UINT32_C(0x20ea4): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x20ea4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x20ea9): { /* cmp eax, dword ptr [0x6bb6c] */ tick(s,UINT32_C(0x20ea9),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6bb6c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x20eaf): { /* jne 0x20eb8 */ tick(s,UINT32_C(0x20eaf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20eb8);return;} }
case UINT32_C(0x20eb1): { /* mov dword ptr [ebp - 0x14], 1 */ tick(s,UINT32_C(0x20eb1),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),UINT32_C(0x1),32); }
case UINT32_C(0x20eb8): { /* mov eax, dword ptr [0x6bb6c] */ tick(s,UINT32_C(0x20eb8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb6c))),32)); }
case UINT32_C(0x20ebd): { /* call 0x25cfc */ tick(s,UINT32_C(0x20ebd),5); uint32_t target=UINT32_C(0x25cfc);push(s,UINT32_C(0x20ec2),32);s->ip=target;return; }
case UINT32_C(0x20ec2): { /* mov edx, eax */ tick(s,UINT32_C(0x20ec2),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x20ec4): { /* mov dword ptr [0x6bb6c], eax */ tick(s,UINT32_C(0x20ec4),5); wr(s,(sb(s,3)+(UINT32_C(0x6bb6c))),s->r[0],32); }
case UINT32_C(0x20ec9): { /* cmp dword ptr [ebp - 0x14], 0 */ tick(s,UINT32_C(0x20ec9),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x20ecd): { /* je 0x20ed5 */ tick(s,UINT32_C(0x20ecd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20ed5);return;} }
case UINT32_C(0x20ecf): { /* mov dword ptr [0x6ba08], edx */ tick(s,UINT32_C(0x20ecf),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba08))),s->r[2],32); }
case UINT32_C(0x20ed5): { /* mov eax, dword ptr [0x6bb6c] */ tick(s,UINT32_C(0x20ed5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb6c))),32)); }
case UINT32_C(0x20eda): { /* cmp byte ptr [eax + 9], 0x99 */ tick(s,UINT32_C(0x20eda),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x99),v=alu(s,2,a,b,8); }
case UINT32_C(0x20ede): { /* jne 0x20ee8 */ tick(s,UINT32_C(0x20ede),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20ee8);return;} }
case UINT32_C(0x20ee0): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x20ee0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x20ee3): { /* mov dword ptr [0x6bb6c], eax */ tick(s,UINT32_C(0x20ee3),5); wr(s,(sb(s,3)+(UINT32_C(0x6bb6c))),s->r[0],32); }
case UINT32_C(0x20ee8): { /* mov eax, 0xe7 */ tick(s,UINT32_C(0x20ee8),5); s->r[0]=(UINT32_C(0xe7)); }
case UINT32_C(0x20eed): { /* xor edx, edx */ tick(s,UINT32_C(0x20eed),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x20eef): { /* call 0x25be4 */ tick(s,UINT32_C(0x20eef),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x20ef4),32);s->ip=target;return; }
case UINT32_C(0x20ef4): { /* cmp byte ptr [0x6a522], 0 */ tick(s,UINT32_C(0x20ef4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a522))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20efb): { /* je 0x20fd0 */ tick(s,UINT32_C(0x20efb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x20fd0);return;} }
case UINT32_C(0x20f01): { /* mov ah, byte ptr [0x6997e] */ tick(s,UINT32_C(0x20f01),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6997e))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x20f07): { /* test ah, ah */ tick(s,UINT32_C(0x20f07),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x20f09): { /* je 0x20f9c */ tick(s,UINT32_C(0x20f09),6); if((s->flags&ZF)){s->ip=UINT32_C(0x20f9c);return;} }
case UINT32_C(0x20f0f): { /* cmp byte ptr [0x6a53d], 0 */ tick(s,UINT32_C(0x20f0f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a53d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20f16): { /* jne 0x20f25 */ tick(s,UINT32_C(0x20f16),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20f25);return;} }
case UINT32_C(0x20f18): { /* cmp byte ptr [0x6a545], 0 */ tick(s,UINT32_C(0x20f18),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a545))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20f1f): { /* je 0x20f9c */ tick(s,UINT32_C(0x20f1f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x20f9c);return;} }
case UINT32_C(0x20f25): { /* mov bl, byte ptr [0x6a544] */ tick(s,UINT32_C(0x20f25),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a544))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20f2b): { /* test bl, bl */ tick(s,UINT32_C(0x20f2b),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x20f2d): { /* je 0x20f34 */ tick(s,UINT32_C(0x20f2d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x20f34);return;} }
case UINT32_C(0x20f2f): { /* cmp bl, 0x19 */ tick(s,UINT32_C(0x20f2f),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x20f32): { /* jne 0x20f9c */ tick(s,UINT32_C(0x20f32),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20f9c);return;} }
case UINT32_C(0x20f34): { /* mov eax, 0x35 */ tick(s,UINT32_C(0x20f34),5); s->r[0]=(UINT32_C(0x35)); }
case UINT32_C(0x20f39): { /* mov edx, 1 */ tick(s,UINT32_C(0x20f39),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x20f3e): { /* mov ebx, 6 */ tick(s,UINT32_C(0x20f3e),5); s->r[3]=(UINT32_C(0x6)); }
case UINT32_C(0x20f43): { /* call 0x25b04 */ tick(s,UINT32_C(0x20f43),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x20f48),32);s->ip=target;return; }
case UINT32_C(0x20f48): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x20f48),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x20f4d): { /* mov word ptr [eax + 0x10], 0x3000 */ tick(s,UINT32_C(0x20f4d),6); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),UINT32_C(0x3000),16); }
case UINT32_C(0x20f53): { /* mov edx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x20f53),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x20f56): { /* mov dword ptr [eax + 0x14], 0 */ tick(s,UINT32_C(0x20f56),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x20f5d): { /* mov ebx, 0x64 */ tick(s,UINT32_C(0x20f5d),5); s->r[3]=(UINT32_C(0x64)); }
case UINT32_C(0x20f62): { /* mov dword ptr [eax + 0x18], edx */ tick(s,UINT32_C(0x20f62),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),s->r[2],32); }
case UINT32_C(0x20f65): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x20f65),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x20f6a): { /* mov edx, 2 */ tick(s,UINT32_C(0x20f6a),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x20f6f): { /* call 0x25abc */ tick(s,UINT32_C(0x20f6f),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x20f74),32);s->ip=target;return; }
case UINT32_C(0x20f74): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x20f74),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x20f79): { /* mov edx, 1 */ tick(s,UINT32_C(0x20f79),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x20f7e): { /* mov ebx, 9 */ tick(s,UINT32_C(0x20f7e),5); s->r[3]=(UINT32_C(0x9)); }
case UINT32_C(0x20f83): { /* call 0x25b04 */ tick(s,UINT32_C(0x20f83),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x20f88),32);s->ip=target;return; }
case UINT32_C(0x20f88): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x20f88),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x20f8d): { /* mov word ptr [eax + 0x10], 2 */ tick(s,UINT32_C(0x20f8d),6); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),UINT32_C(0x2),16); }
case UINT32_C(0x20f93): { /* mov dword ptr [eax + 0x14], 0 */ tick(s,UINT32_C(0x20f93),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x20f9a): { /* jmp 0x20fd0 */ tick(s,UINT32_C(0x20f9a),2); s->ip=UINT32_C(0x20fd0);return; }
case UINT32_C(0x20f9c): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x20f9c),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x20fa1): { /* mov ebx, 0xb */ tick(s,UINT32_C(0x20fa1),5); s->r[3]=(UINT32_C(0xb)); }
case UINT32_C(0x20fa6): { /* xor edx, edx */ tick(s,UINT32_C(0x20fa6),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x20fa8): { /* call 0x25b04 */ tick(s,UINT32_C(0x20fa8),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x20fad),32);s->ip=target;return; }
case UINT32_C(0x20fad): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x20fad),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x20fb2): { /* or byte ptr [eax + 0xb], 0x80 */ tick(s,UINT32_C(0x20fb2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),v,8); }
case UINT32_C(0x20fb6): { /* mov edx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x20fb6),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x20fb9): { /* mov word ptr [eax + 0xe], 0x3000 */ tick(s,UINT32_C(0x20fb9),6); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),UINT32_C(0x3000),16); }
case UINT32_C(0x20fbf): { /* mov dword ptr [eax + 0x14], 2 */ tick(s,UINT32_C(0x20fbf),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),UINT32_C(0x2),32); }
case UINT32_C(0x20fc6): { /* mov dword ptr [eax + 0x1c], 0x64 */ tick(s,UINT32_C(0x20fc6),7); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),UINT32_C(0x64),32); }
case UINT32_C(0x20fcd): { /* mov dword ptr [eax + 0x18], edx */ tick(s,UINT32_C(0x20fcd),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),s->r[2],32); }
case UINT32_C(0x20fd0): { /* mov dh, 1 */ tick(s,UINT32_C(0x20fd0),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x20fd2): { /* mov bl, byte ptr [0x6a551] */ tick(s,UINT32_C(0x20fd2),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a551))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x20fd8): { /* mov byte ptr [ebp - 4], dh */ tick(s,UINT32_C(0x20fd8),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x20fdb): { /* test bl, bl */ tick(s,UINT32_C(0x20fdb),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x20fdd): { /* jne 0x2102e */ tick(s,UINT32_C(0x20fdd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2102e);return;} }
case UINT32_C(0x20fdf): { /* cmp byte ptr [0x69854], 0 */ tick(s,UINT32_C(0x20fdf),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69854))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20fe6): { /* jne 0x2102e */ tick(s,UINT32_C(0x20fe6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2102e);return;} }
case UINT32_C(0x20fe8): { /* cmp dword ptr [0x69864], 0 */ tick(s,UINT32_C(0x20fe8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69864))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x20fef): { /* jne 0x2102e */ tick(s,UINT32_C(0x20fef),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2102e);return;} }
case UINT32_C(0x20ff1): { /* cmp byte ptr [0x6985d], 0 */ tick(s,UINT32_C(0x20ff1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6985d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x20ff8): { /* jne 0x2102e */ tick(s,UINT32_C(0x20ff8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2102e);return;} }
case UINT32_C(0x20ffa): { /* cmp dword ptr [0x698a8], 0 */ tick(s,UINT32_C(0x20ffa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x698a8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
s->ip=UINT32_C(0x21001);return;
default: fail(s,"untranslated instruction address"); }}
