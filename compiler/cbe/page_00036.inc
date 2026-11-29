static void page_36(CPU *s) { switch(s->ip) {
case UINT32_C(0x36001): { /* cmp ecx, 0x14 */ tick(s,UINT32_C(0x36001),3); uint32_t a=s->r[1],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x36004): { /* je 0x361ce */ tick(s,UINT32_C(0x36004),6); if((s->flags&ZF)){s->ip=UINT32_C(0x361ce);return;} }
case UINT32_C(0x3600a): { /* test ecx, ecx */ tick(s,UINT32_C(0x3600a),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x3600c): { /* jne 0x36039 */ tick(s,UINT32_C(0x3600c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36039);return;} }
case UINT32_C(0x3600e): { /* cmp al, 0x13 */ tick(s,UINT32_C(0x3600e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x36010): { /* jne 0x36039 */ tick(s,UINT32_C(0x36010),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36039);return;} }
case UINT32_C(0x36012): { /* mov eax, dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x36012),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32)); }
case UINT32_C(0x36015): { /* call 0x343e0 */ tick(s,UINT32_C(0x36015),5); uint32_t target=UINT32_C(0x343e0);push(s,UINT32_C(0x3601a),32);s->ip=target;return; }
case UINT32_C(0x3601a): { /* test eax, eax */ tick(s,UINT32_C(0x3601a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3601c): { /* je 0x36039 */ tick(s,UINT32_C(0x3601c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36039);return;} }
case UINT32_C(0x3601e): { /* cmp byte ptr [eax + 9], 0xe7 */ tick(s,UINT32_C(0x3601e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0xe7),v=alu(s,2,a,b,8); }
case UINT32_C(0x36022): { /* jmp 0x36039 */ tick(s,UINT32_C(0x36022),2); s->ip=UINT32_C(0x36039);return; }
case UINT32_C(0x36039): { /* inc ecx */ tick(s,UINT32_C(0x36039),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3603a): { /* mov eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x3603a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x3603d): { /* mov dword ptr [ebp + ecx*4 - 0x60], eax */ tick(s,UINT32_C(0x3603d),4); wr(s,(sb(s,2)+(UINT32_C(0xffffffa0) + s->r[5] + (s->r[1] * 4u))),s->r[0],32); }
case UINT32_C(0x36041): { /* jmp 0x35fd3 */ tick(s,UINT32_C(0x36041),2); s->ip=UINT32_C(0x35fd3);return; }
case UINT32_C(0x36043): { /* cmp al, 0xc8 */ tick(s,UINT32_C(0x36043),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x36045): { /* jne 0x3606a */ tick(s,UINT32_C(0x36045),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3606a);return;} }
case UINT32_C(0x36047): { /* cmp edx, 0x14 */ tick(s,UINT32_C(0x36047),3); uint32_t a=s->r[2],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x3604a): { /* je 0x361ce */ tick(s,UINT32_C(0x3604a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x361ce);return;} }
case UINT32_C(0x36050): { /* mov esi, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x36050),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x36053): { /* mov dword ptr [ebp + edx*4 - 0xac], esi */ tick(s,UINT32_C(0x36053),7); wr(s,(sb(s,2)+(UINT32_C(0xffffff54) + s->r[5] + (s->r[2] * 4u))),s->r[6],32); }
case UINT32_C(0x3605a): { /* inc edx */ tick(s,UINT32_C(0x3605a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x3605b): { /* mov esi, dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x3605b),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32)); }
case UINT32_C(0x3605e): { /* mov dword ptr [ebp + edx*4 - 0x100], esi */ tick(s,UINT32_C(0x3605e),7); wr(s,(sb(s,2)+(UINT32_C(0xffffff00) + s->r[5] + (s->r[2] * 4u))),s->r[6],32); }
case UINT32_C(0x36065): { /* jmp 0x35fd3 */ tick(s,UINT32_C(0x36065),5); s->ip=UINT32_C(0x35fd3);return; }
case UINT32_C(0x3606a): { /* cmp al, 0x33 */ tick(s,UINT32_C(0x3606a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x33),v=alu(s,2,a,b,8); }
case UINT32_C(0x3606c): { /* jne 0x360b4 */ tick(s,UINT32_C(0x3606c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x360b4);return;} }
case UINT32_C(0x3606e): { /* test byte ptr [ebx + 0x10], 8 */ tick(s,UINT32_C(0x3606e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x36072): { /* jne 0x360b4 */ tick(s,UINT32_C(0x36072),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x360b4);return;} }
case UINT32_C(0x36074): { /* mov eax, ebx */ tick(s,UINT32_C(0x36074),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x36076): { /* call 0x343e0 */ tick(s,UINT32_C(0x36076),5); uint32_t target=UINT32_C(0x343e0);push(s,UINT32_C(0x3607b),32);s->ip=target;return; }
case UINT32_C(0x3607b): { /* mov esi, eax */ tick(s,UINT32_C(0x3607b),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3607d): { /* cmp byte ptr [eax + 9], 0x29 */ tick(s,UINT32_C(0x3607d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x29),v=alu(s,2,a,b,8); }
case UINT32_C(0x36081): { /* jne 0x35fd3 */ tick(s,UINT32_C(0x36081),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35fd3);return;} }
case UINT32_C(0x36087): { /* mov al, byte ptr [esi + 0xb] */ tick(s,UINT32_C(0x36087),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3608a): { /* and al, 0xf */ tick(s,UINT32_C(0x3608a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3608c): { /* cmp al, 7 */ tick(s,UINT32_C(0x3608c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x3608e): { /* jne 0x35fd3 */ tick(s,UINT32_C(0x3608e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35fd3);return;} }
case UINT32_C(0x36094): { /* cmp word ptr [esi + 0xe], 8 */ tick(s,UINT32_C(0x36094),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x36099): { /* jne 0x35fd3 */ tick(s,UINT32_C(0x36099),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35fd3);return;} }
case UINT32_C(0x3609f): { /* mov eax, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x3609f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x360a2): { /* add eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x360a2),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x360a5): { /* cmp eax, 0x32 */ tick(s,UINT32_C(0x360a5),3); uint32_t a=s->r[0],b=UINT32_C(0x32),v=alu(s,2,a,b,32); }
case UINT32_C(0x360a8): { /* jle 0x360df */ tick(s,UINT32_C(0x360a8),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x360df);return;} }
case UINT32_C(0x360aa): { /* xor eax, eax */ tick(s,UINT32_C(0x360aa),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x360ac): { /* mov esp, ebp */ tick(s,UINT32_C(0x360ac),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x360ae): { /* pop ebp */ tick(s,UINT32_C(0x360ae),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x360af): { /* pop edi */ tick(s,UINT32_C(0x360af),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x360b0): { /* pop esi */ tick(s,UINT32_C(0x360b0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x360b1): { /* pop ecx */ tick(s,UINT32_C(0x360b1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x360b2): { /* pop ebx */ tick(s,UINT32_C(0x360b2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x360b3): { /* ret  */ tick(s,UINT32_C(0x360b3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x360b4): { /* cmp byte ptr [ebx + 9], 0x33 */ tick(s,UINT32_C(0x360b4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),b=UINT32_C(0x33),v=alu(s,2,a,b,8); }
case UINT32_C(0x360b8): { /* jne 0x35fd3 */ tick(s,UINT32_C(0x360b8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35fd3);return;} }
case UINT32_C(0x360be): { /* test byte ptr [ebx + 0x10], 8 */ tick(s,UINT32_C(0x360be),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x360c2): { /* je 0x35fd3 */ tick(s,UINT32_C(0x360c2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x35fd3);return;} }
case UINT32_C(0x360c8): { /* cmp byte ptr [0x69983], 0 */ tick(s,UINT32_C(0x360c8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69983))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x360cf): { /* je 0x35fd3 */ tick(s,UINT32_C(0x360cf),6); if((s->flags&ZF)){s->ip=UINT32_C(0x35fd3);return;} }
case UINT32_C(0x360d5): { /* xor eax, eax */ tick(s,UINT32_C(0x360d5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x360d7): { /* mov esp, ebp */ tick(s,UINT32_C(0x360d7),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x360d9): { /* pop ebp */ tick(s,UINT32_C(0x360d9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x360da): { /* pop edi */ tick(s,UINT32_C(0x360da),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x360db): { /* pop esi */ tick(s,UINT32_C(0x360db),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x360dc): { /* pop ecx */ tick(s,UINT32_C(0x360dc),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x360dd): { /* pop ebx */ tick(s,UINT32_C(0x360dd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x360de): { /* ret  */ tick(s,UINT32_C(0x360de),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x360df): { /* test ecx, ecx */ tick(s,UINT32_C(0x360df),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x360e1): { /* jg 0x360eb */ tick(s,UINT32_C(0x360e1),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x360eb);return;} }
case UINT32_C(0x360e3): { /* test edx, edx */ tick(s,UINT32_C(0x360e3),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x360e5): { /* jle 0x3614b */ tick(s,UINT32_C(0x360e5),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3614b);return;} }
case UINT32_C(0x360eb): { /* xor eax, eax */ tick(s,UINT32_C(0x360eb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x360ed): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x360ed),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x360f0): { /* jmp 0x36129 */ tick(s,UINT32_C(0x360f0),2); s->ip=UINT32_C(0x36129);return; }
case UINT32_C(0x360f2): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x360f2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x360f5): { /* mov eax, dword ptr [ebp + eax*4 - 0x5c] */ tick(s,UINT32_C(0x360f5),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa4) + s->r[5] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x360f9): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x360f9),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x360fc): { /* xor eax, eax */ tick(s,UINT32_C(0x360fc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x360fe): { /* jmp 0x3610d */ tick(s,UINT32_C(0x360fe),2); s->ip=UINT32_C(0x3610d);return; }
case UINT32_C(0x36100): { /* mov esi, dword ptr [ebp + eax*4 - 0xac] */ tick(s,UINT32_C(0x36100),7); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff54) + s->r[5] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x36107): { /* cmp esi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x36107),3); uint32_t a=s->r[6],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3610a): { /* je 0x36111 */ tick(s,UINT32_C(0x3610a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36111);return;} }
case UINT32_C(0x3610c): { /* inc eax */ tick(s,UINT32_C(0x3610c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3610d): { /* cmp eax, edx */ tick(s,UINT32_C(0x3610d),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x3610f): { /* jl 0x36100 */ tick(s,UINT32_C(0x3610f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x36100);return;} }
case UINT32_C(0x36111): { /* cmp eax, edx */ tick(s,UINT32_C(0x36111),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x36113): { /* jne 0x3611f */ tick(s,UINT32_C(0x36113),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3611f);return;} }
case UINT32_C(0x36115): { /* xor eax, edx */ tick(s,UINT32_C(0x36115),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36117): { /* mov esp, ebp */ tick(s,UINT32_C(0x36117),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x36119): { /* pop ebp */ tick(s,UINT32_C(0x36119),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3611a): { /* pop edi */ tick(s,UINT32_C(0x3611a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3611b): { /* pop esi */ tick(s,UINT32_C(0x3611b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3611c): { /* pop ecx */ tick(s,UINT32_C(0x3611c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3611d): { /* pop ebx */ tick(s,UINT32_C(0x3611d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3611e): { /* ret  */ tick(s,UINT32_C(0x3611e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3611f): { /* dec dword ptr [ebp + eax*4 - 0xfc] */ tick(s,UINT32_C(0x3611f),7); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+(UINT32_C(0xffffff04) + s->r[5] + (s->r[0] * 4u))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xffffff04) + s->r[5] + (s->r[0] * 4u))),v,32); }
case UINT32_C(0x36126): { /* inc dword ptr [ebp - 4] */ tick(s,UINT32_C(0x36126),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,32); }
case UINT32_C(0x36129): { /* cmp ecx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x36129),3); uint32_t a=s->r[1],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3612c): { /* jg 0x360f2 */ tick(s,UINT32_C(0x3612c),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x360f2);return;} }
case UINT32_C(0x3612e): { /* cmp byte ptr [ebx + 9], 0x33 */ tick(s,UINT32_C(0x3612e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),b=UINT32_C(0x33),v=alu(s,2,a,b,8); }
case UINT32_C(0x36132): { /* jne 0x3614b */ tick(s,UINT32_C(0x36132),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3614b);return;} }
case UINT32_C(0x36134): { /* xor eax, eax */ tick(s,UINT32_C(0x36134),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36136): { /* jmp 0x36147 */ tick(s,UINT32_C(0x36136),2); s->ip=UINT32_C(0x36147);return; }
case UINT32_C(0x36138): { /* cmp dword ptr [ebp + eax*4 - 0xfc], 0 */ tick(s,UINT32_C(0x36138),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffff04) + s->r[5] + (s->r[0] * 4u))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x36140): { /* jne 0x361ce */ tick(s,UINT32_C(0x36140),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x361ce);return;} }
case UINT32_C(0x36146): { /* inc eax */ tick(s,UINT32_C(0x36146),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x36147): { /* cmp eax, edx */ tick(s,UINT32_C(0x36147),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x36149): { /* jl 0x36138 */ tick(s,UINT32_C(0x36149),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x36138);return;} }
case UINT32_C(0x3614b): { /* mov dl, byte ptr [ebx + 9] */ tick(s,UINT32_C(0x3614b),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3614e): { /* cmp dl, 0x33 */ tick(s,UINT32_C(0x3614e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x33),v=alu(s,2,a,b,8); }
case UINT32_C(0x36151): { /* jne 0x361ba */ tick(s,UINT32_C(0x36151),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x361ba);return;} }
case UINT32_C(0x36157): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x36157),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x36159): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x36159),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3615c): { /* add dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x3615c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32),b=s->r[2],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),v,32); }
case UINT32_C(0x3615f): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x3615f),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x36161): { /* cmp dword ptr [eax + 0x14], 8 */ tick(s,UINT32_C(0x36161),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32),b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x36165): { /* jle 0x36186 */ tick(s,UINT32_C(0x36165),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x36186);return;} }
case UINT32_C(0x36167): { /* mov byte ptr [eax + 0xc], 0x13 */ tick(s,UINT32_C(0x36167),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x13),8); }
case UINT32_C(0x3616b): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x3616b),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x3616d): { /* cmp dword ptr [eax + 0x14], 0xffff */ tick(s,UINT32_C(0x3616d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32),b=UINT32_C(0xffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x36174): { /* jg 0x36182 */ tick(s,UINT32_C(0x36174),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x36182);return;} }
case UINT32_C(0x36176): { /* mov byte ptr [eax + 0xa], 4 */ tick(s,UINT32_C(0x36176),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x4),8); }
case UINT32_C(0x3617a): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x3617a),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x3617c): { /* or byte ptr [eax + 0xb], 0x80 */ tick(s,UINT32_C(0x3617c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),v,8); }
case UINT32_C(0x36180): { /* jmp 0x36186 */ tick(s,UINT32_C(0x36180),2); s->ip=UINT32_C(0x36186);return; }
case UINT32_C(0x36182): { /* mov byte ptr [eax + 0xa], 6 */ tick(s,UINT32_C(0x36182),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x6),8); }
case UINT32_C(0x36186): { /* cmp byte ptr [0x6bb74], 0 */ tick(s,UINT32_C(0x36186),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb74))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3618d): { /* je 0x361ad */ tick(s,UINT32_C(0x3618d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x361ad);return;} }
case UINT32_C(0x3618f): { /* cmp byte ptr [0x697db], 0 */ tick(s,UINT32_C(0x3618f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697db))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x36196): { /* je 0x361ad */ tick(s,UINT32_C(0x36196),2); if((s->flags&ZF)){s->ip=UINT32_C(0x361ad);return;} }
case UINT32_C(0x36198): { /* jmp 0x361a9 */ tick(s,UINT32_C(0x36198),2); s->ip=UINT32_C(0x361a9);return; }
case UINT32_C(0x3619a): { /* cmp byte ptr [edi + 9], 0xcc */ tick(s,UINT32_C(0x3619a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[7])),8),b=UINT32_C(0xcc),v=alu(s,2,a,b,8); }
case UINT32_C(0x3619e): { /* jne 0x361a7 */ tick(s,UINT32_C(0x3619e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x361a7);return;} }
case UINT32_C(0x361a0): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x361a0),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x361a3): { /* add word ptr [edi + 0xc], ax */ tick(s,UINT32_C(0x361a3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),v,16); }
case UINT32_C(0x361a7): { /* mov edi, dword ptr [edi] */ tick(s,UINT32_C(0x361a7),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x361a9): { /* cmp edi, ebx */ tick(s,UINT32_C(0x361a9),2); uint32_t a=s->r[7],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x361ab): { /* jne 0x3619a */ tick(s,UINT32_C(0x361ab),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3619a);return;} }
case UINT32_C(0x361ad): { /* mov eax, 1 */ tick(s,UINT32_C(0x361ad),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x361b2): { /* mov esp, ebp */ tick(s,UINT32_C(0x361b2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x361b4): { /* pop ebp */ tick(s,UINT32_C(0x361b4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x361b5): { /* pop edi */ tick(s,UINT32_C(0x361b5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x361b6): { /* pop esi */ tick(s,UINT32_C(0x361b6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x361b7): { /* pop ecx */ tick(s,UINT32_C(0x361b7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x361b8): { /* pop ebx */ tick(s,UINT32_C(0x361b8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x361b9): { /* ret  */ tick(s,UINT32_C(0x361b9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x361ba): { /* cmp dl, 0xe7 */ tick(s,UINT32_C(0x361ba),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe7),v=alu(s,2,a,b,8); }
case UINT32_C(0x361bd): { /* jne 0x361ce */ tick(s,UINT32_C(0x361bd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x361ce);return;} }
case UINT32_C(0x361bf): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x361bf),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x361c1): { /* call 0x34950 */ tick(s,UINT32_C(0x361c1),5); uint32_t target=UINT32_C(0x34950);push(s,UINT32_C(0x361c6),32);s->ip=target;return; }
case UINT32_C(0x361c6): { /* mov esp, ebp */ tick(s,UINT32_C(0x361c6),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x361c8): { /* pop ebp */ tick(s,UINT32_C(0x361c8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x361c9): { /* pop edi */ tick(s,UINT32_C(0x361c9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x361ca): { /* pop esi */ tick(s,UINT32_C(0x361ca),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x361cb): { /* pop ecx */ tick(s,UINT32_C(0x361cb),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x361cc): { /* pop ebx */ tick(s,UINT32_C(0x361cc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x361cd): { /* ret  */ tick(s,UINT32_C(0x361cd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x361ce): { /* xor eax, eax */ tick(s,UINT32_C(0x361ce),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x361d0): { /* mov esp, ebp */ tick(s,UINT32_C(0x361d0),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x361d2): { /* pop ebp */ tick(s,UINT32_C(0x361d2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x361d3): { /* pop edi */ tick(s,UINT32_C(0x361d3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x361d4): { /* pop esi */ tick(s,UINT32_C(0x361d4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x361d5): { /* pop ecx */ tick(s,UINT32_C(0x361d5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x361d6): { /* pop ebx */ tick(s,UINT32_C(0x361d6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x361d7): { /* ret  */ tick(s,UINT32_C(0x361d7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x361d8): { /* push ebx */ tick(s,UINT32_C(0x361d8),1); push(s,s->r[3],32); }
case UINT32_C(0x361d9): { /* push ecx */ tick(s,UINT32_C(0x361d9),1); push(s,s->r[1],32); }
case UINT32_C(0x361da): { /* push edx */ tick(s,UINT32_C(0x361da),1); push(s,s->r[2],32); }
case UINT32_C(0x361db): { /* push esi */ tick(s,UINT32_C(0x361db),1); push(s,s->r[6],32); }
case UINT32_C(0x361dc): { /* push edi */ tick(s,UINT32_C(0x361dc),1); push(s,s->r[7],32); }
case UINT32_C(0x361dd): { /* push ebp */ tick(s,UINT32_C(0x361dd),1); push(s,s->r[5],32); }
case UINT32_C(0x361de): { /* mov ebp, esp */ tick(s,UINT32_C(0x361de),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x361e0): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x361e0),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x361e3): { /* mov esi, dword ptr [0x6ba18] */ tick(s,UINT32_C(0x361e3),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba18))),32)); }
case UINT32_C(0x361e9): { /* xor edi, edi */ tick(s,UINT32_C(0x361e9),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x361eb): { /* jmp 0x3696e */ tick(s,UINT32_C(0x361eb),5); s->ip=UINT32_C(0x3696e);return; }
case UINT32_C(0x361f0): { /* mov ah, byte ptr [esi + 9] */ tick(s,UINT32_C(0x361f0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x361f3): { /* cmp ah, 0xc8 */ tick(s,UINT32_C(0x361f3),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x361f6): { /* jae 0x3696c */ tick(s,UINT32_C(0x361f6),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x361fc): { /* mov al, ah */ tick(s,UINT32_C(0x361fc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x361fe): { /* cmp ah, 0x30 */ tick(s,UINT32_C(0x361fe),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x36201): { /* jb 0x3622c */ tick(s,UINT32_C(0x36201),2); if((s->flags&CF)){s->ip=UINT32_C(0x3622c);return;} }
case UINT32_C(0x36203): { /* jbe 0x36253 */ tick(s,UINT32_C(0x36203),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x36253);return;} }
case UINT32_C(0x36205): { /* cmp ah, 0x34 */ tick(s,UINT32_C(0x36205),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x36208): { /* jb 0x3621e */ tick(s,UINT32_C(0x36208),2); if((s->flags&CF)){s->ip=UINT32_C(0x3621e);return;} }
case UINT32_C(0x3620a): { /* jbe 0x362f7 */ tick(s,UINT32_C(0x3620a),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x362f7);return;} }
case UINT32_C(0x36210): { /* cmp ah, 0x4b */ tick(s,UINT32_C(0x36210),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4b),v=alu(s,2,a,b,8); }
case UINT32_C(0x36213): { /* je 0x368b6 */ tick(s,UINT32_C(0x36213),6); if((s->flags&ZF)){s->ip=UINT32_C(0x368b6);return;} }
case UINT32_C(0x36219): { /* jmp 0x3696c */ tick(s,UINT32_C(0x36219),5); s->ip=UINT32_C(0x3696c);return; }
case UINT32_C(0x3621e): { /* cmp ah, 0x33 */ tick(s,UINT32_C(0x3621e),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x33),v=alu(s,2,a,b,8); }
case UINT32_C(0x36221): { /* je 0x3662a */ tick(s,UINT32_C(0x36221),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3662a);return;} }
case UINT32_C(0x36227): { /* jmp 0x3696c */ tick(s,UINT32_C(0x36227),5); s->ip=UINT32_C(0x3696c);return; }
case UINT32_C(0x3622c): { /* cmp ah, 0x22 */ tick(s,UINT32_C(0x3622c),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x3622f): { /* jb 0x36245 */ tick(s,UINT32_C(0x3622f),2); if((s->flags&CF)){s->ip=UINT32_C(0x36245);return;} }
case UINT32_C(0x36231): { /* jbe 0x365ab */ tick(s,UINT32_C(0x36231),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x365ab);return;} }
case UINT32_C(0x36237): { /* cmp ah, 0x29 */ tick(s,UINT32_C(0x36237),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x29),v=alu(s,2,a,b,8); }
case UINT32_C(0x3623a): { /* je 0x366d7 */ tick(s,UINT32_C(0x3623a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x366d7);return;} }
case UINT32_C(0x36240): { /* jmp 0x3696c */ tick(s,UINT32_C(0x36240),5); s->ip=UINT32_C(0x3696c);return; }
case UINT32_C(0x36245): { /* cmp ah, 0x21 */ tick(s,UINT32_C(0x36245),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x36248): { /* je 0x3647f */ tick(s,UINT32_C(0x36248),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3647f);return;} }
case UINT32_C(0x3624e): { /* jmp 0x3696c */ tick(s,UINT32_C(0x3624e),5); s->ip=UINT32_C(0x3696c);return; }
case UINT32_C(0x36253): { /* cmp byte ptr [0x6c140], 0 */ tick(s,UINT32_C(0x36253),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c140))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3625a): { /* jne 0x3696c */ tick(s,UINT32_C(0x3625a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36260): { /* mov dh, byte ptr [esi + 0xb] */ tick(s,UINT32_C(0x36260),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x36263): { /* test dh, 0x90 */ tick(s,UINT32_C(0x36263),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x90),v=alu(s,4,a,b,8); }
case UINT32_C(0x36266): { /* jne 0x3696c */ tick(s,UINT32_C(0x36266),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x3626c): { /* mov bl, dh */ tick(s,UINT32_C(0x3626c),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3626e): { /* and bl, 0xf */ tick(s,UINT32_C(0x3626e),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36271): { /* cmp bl, 7 */ tick(s,UINT32_C(0x36271),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x36274): { /* jne 0x3627d */ tick(s,UINT32_C(0x36274),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3627d);return;} }
case UINT32_C(0x36276): { /* mov eax, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x36276),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x36279): { /* test eax, eax */ tick(s,UINT32_C(0x36279),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3627b): { /* jge 0x362b1 */ tick(s,UINT32_C(0x3627b),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x362b1);return;} }
case UINT32_C(0x3627d): { /* cmp bl, 0xb */ tick(s,UINT32_C(0x3627d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x36280): { /* jne 0x3696c */ tick(s,UINT32_C(0x36280),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36286): { /* mov eax, dword ptr [esi + 0x1c] */ tick(s,UINT32_C(0x36286),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[6])),32)); }
case UINT32_C(0x36289): { /* test eax, eax */ tick(s,UINT32_C(0x36289),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3628b): { /* jl 0x3696c */ tick(s,UINT32_C(0x3628b),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36291): { /* cmp byte ptr [0x6998b], 0 */ tick(s,UINT32_C(0x36291),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6998b))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x36298): { /* je 0x3696c */ tick(s,UINT32_C(0x36298),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x3629e): { /* cmp byte ptr [esi + 8], 1 */ tick(s,UINT32_C(0x3629e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x362a2): { /* setne dl */ tick(s,UINT32_C(0x362a2),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x362a5): { /* and edx, 0xff */ tick(s,UINT32_C(0x362a5),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x362ab): { /* je 0x3696c */ tick(s,UINT32_C(0x362ab),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x362b1): { /* cmp eax, 0xffff */ tick(s,UINT32_C(0x362b1),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x362b6): { /* ja 0x3696c */ tick(s,UINT32_C(0x362b6),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x362bc): { /* or byte ptr [esi + 0xb], 0x80 */ tick(s,UINT32_C(0x362bc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),v,8); }
case UINT32_C(0x362c0): { /* cmp bl, 7 */ tick(s,UINT32_C(0x362c0),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x362c3): { /* je 0x362d6 */ tick(s,UINT32_C(0x362c3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x362d6);return;} }
case UINT32_C(0x362c5): { /* cmp bl, 0xb */ tick(s,UINT32_C(0x362c5),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x362c8): { /* jne 0x362e2 */ tick(s,UINT32_C(0x362c8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x362e2);return;} }
case UINT32_C(0x362ca): { /* cmp dword ptr [esi + 0x14], 0 */ tick(s,UINT32_C(0x362ca),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x362ce): { /* jne 0x362d6 */ tick(s,UINT32_C(0x362ce),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x362d6);return;} }
case UINT32_C(0x362d0): { /* test byte ptr [esi + 0xe], 0x1f */ tick(s,UINT32_C(0x362d0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8),b=UINT32_C(0x1f),v=alu(s,4,a,b,8); }
case UINT32_C(0x362d4): { /* jne 0x362e2 */ tick(s,UINT32_C(0x362d4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x362e2);return;} }
case UINT32_C(0x362d6): { /* mov ah, byte ptr [esi + 0xa] */ tick(s,UINT32_C(0x362d6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x362d9): { /* sub ah, 2 */ tick(s,UINT32_C(0x362d9),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x362dc): { /* add edi, 2 */ tick(s,UINT32_C(0x362dc),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x362df): { /* mov byte ptr [esi + 0xa], ah */ tick(s,UINT32_C(0x362df),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x362e2): { /* cmp bl, 0xb */ tick(s,UINT32_C(0x362e2),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x362e5): { /* jne 0x362eb */ tick(s,UINT32_C(0x362e5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x362eb);return;} }
case UINT32_C(0x362e7): { /* add dword ptr [esi + 0x14], 2 */ tick(s,UINT32_C(0x362e7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),v,32); }
case UINT32_C(0x362eb): { /* inc word ptr [0x6c1b4] */ tick(s,UINT32_C(0x362eb),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6c1b4))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c1b4))),v,16); }
case UINT32_C(0x362f2): { /* jmp 0x3696c */ tick(s,UINT32_C(0x362f2),5); s->ip=UINT32_C(0x3696c);return; }
case UINT32_C(0x362f7): { /* mov al, byte ptr [esi + 0xb] */ tick(s,UINT32_C(0x362f7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x362fa): { /* and al, 0xf */ tick(s,UINT32_C(0x362fa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x362fc): { /* mov dl, byte ptr [0x6c141] */ tick(s,UINT32_C(0x362fc),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c141))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36302): { /* mov byte ptr [ebp - 0xc], al */ tick(s,UINT32_C(0x36302),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x36305): { /* test dl, dl */ tick(s,UINT32_C(0x36305),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x36307): { /* jne 0x3696c */ tick(s,UINT32_C(0x36307),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x3630d): { /* cmp al, 6 */ tick(s,UINT32_C(0x3630d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x3630f): { /* je 0x36319 */ tick(s,UINT32_C(0x3630f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36319);return;} }
case UINT32_C(0x36311): { /* cmp al, 5 */ tick(s,UINT32_C(0x36311),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x36313): { /* jne 0x3696c */ tick(s,UINT32_C(0x36313),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36319): { /* mov eax, esi */ tick(s,UINT32_C(0x36319),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3631b): { /* call 0x34420 */ tick(s,UINT32_C(0x3631b),5); uint32_t target=UINT32_C(0x34420);push(s,UINT32_C(0x36320),32);s->ip=target;return; }
case UINT32_C(0x36320): { /* mov bh, byte ptr [eax + 9] */ tick(s,UINT32_C(0x36320),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x36323): { /* mov edx, eax */ tick(s,UINT32_C(0x36323),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x36325): { /* cmp bh, 0x34 */ tick(s,UINT32_C(0x36325),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x36328): { /* jne 0x3696c */ tick(s,UINT32_C(0x36328),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x3632e): { /* mov bx, word ptr [esi + 0x10] */ tick(s,UINT32_C(0x3632e),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36332): { /* cmp bx, word ptr [eax + 0xe] */ tick(s,UINT32_C(0x36332),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x36336): { /* jne 0x3696c */ tick(s,UINT32_C(0x36336),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x3633c): { /* mov bl, byte ptr [esi + 0xb] */ tick(s,UINT32_C(0x3633c),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3633f): { /* and bl, 0xf0 */ tick(s,UINT32_C(0x3633f),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36342): { /* xor ecx, ecx */ tick(s,UINT32_C(0x36342),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x36344): { /* mov byte ptr [ebp - 8], bl */ tick(s,UINT32_C(0x36344),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x36347): { /* mov cl, bl */ tick(s,UINT32_C(0x36347),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36349): { /* mov bl, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x36349),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3634c): { /* and bl, 0xf0 */ tick(s,UINT32_C(0x3634c),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3634f): { /* and ebx, 0xff */ tick(s,UINT32_C(0x3634f),6); uint32_t a=s->r[3],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x36355): { /* cmp ecx, ebx */ tick(s,UINT32_C(0x36355),2); uint32_t a=s->r[1],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x36357): { /* je 0x3636d */ tick(s,UINT32_C(0x36357),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3636d);return;} }
case UINT32_C(0x36359): { /* cmp byte ptr [eax + 0xb], 5 */ tick(s,UINT32_C(0x36359),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x3635d): { /* jne 0x3696c */ tick(s,UINT32_C(0x3635d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36363): { /* cmp byte ptr [ebp - 8], 0x80 */ tick(s,UINT32_C(0x36363),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x36367): { /* jne 0x3696c */ tick(s,UINT32_C(0x36367),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x3636d): { /* cmp byte ptr [ebp - 0xc], 5 */ tick(s,UINT32_C(0x3636d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x36371): { /* jne 0x3637e */ tick(s,UINT32_C(0x36371),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3637e);return;} }
case UINT32_C(0x36373): { /* mov dl, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x36373),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36376): { /* and dl, 0xf */ tick(s,UINT32_C(0x36376),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36379): { /* cmp dl, 5 */ tick(s,UINT32_C(0x36379),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x3637c): { /* je 0x363af */ tick(s,UINT32_C(0x3637c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x363af);return;} }
case UINT32_C(0x3637e): { /* mov dl, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x3637e),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36381): { /* and dl, 0xf */ tick(s,UINT32_C(0x36381),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36384): { /* cmp dl, 9 */ tick(s,UINT32_C(0x36384),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x36387): { /* jne 0x3696c */ tick(s,UINT32_C(0x36387),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x3638d): { /* cmp byte ptr [ebp - 0xc], 6 */ tick(s,UINT32_C(0x3638d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x36391): { /* jne 0x3696c */ tick(s,UINT32_C(0x36391),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36397): { /* mov edx, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x36397),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x3639a): { /* cmp edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x3639a),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3639d): { /* jne 0x3696c */ tick(s,UINT32_C(0x3639d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x363a3): { /* mov edx, dword ptr [esi + 0x18] */ tick(s,UINT32_C(0x363a3),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),32)); }
case UINT32_C(0x363a6): { /* cmp edx, dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x363a6),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x363a9): { /* jne 0x3696c */ tick(s,UINT32_C(0x363a9),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x363af): { /* cmp byte ptr [esi + 8], 1 */ tick(s,UINT32_C(0x363af),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x363b3): { /* je 0x3696c */ tick(s,UINT32_C(0x363b3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x363b9): { /* mov dx, word ptr [esi + 0xe] */ tick(s,UINT32_C(0x363b9),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x363bd): { /* cmp dx, word ptr [eax + 0x10] */ tick(s,UINT32_C(0x363bd),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x363c1): { /* jne 0x3643e */ tick(s,UINT32_C(0x363c1),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3643e);return;} }
case UINT32_C(0x363c7): { /* cmp word ptr [esi + 0x10], 8 */ tick(s,UINT32_C(0x363c7),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x363cc): { /* ja 0x36422 */ tick(s,UINT32_C(0x363cc),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x36422);return;} }
case UINT32_C(0x363d2): { /* mov eax, esi */ tick(s,UINT32_C(0x363d2),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x363d4): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x363d4),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x363d6): { /* cmp byte ptr [eax + 9], 0x13 */ tick(s,UINT32_C(0x363d6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x363da): { /* jne 0x363df */ tick(s,UINT32_C(0x363da),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x363df);return;} }
case UINT32_C(0x363dc): { /* mov eax, dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x363dc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32)); }
case UINT32_C(0x363df): { /* mov cl, byte ptr [eax + 9] */ tick(s,UINT32_C(0x363df),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x363e2): { /* cmp cl, 0xdd */ tick(s,UINT32_C(0x363e2),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xdd),v=alu(s,2,a,b,8); }
case UINT32_C(0x363e5): { /* je 0x363d4 */ tick(s,UINT32_C(0x363e5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x363d4);return;} }
case UINT32_C(0x363e7): { /* cmp cl, 0xcb */ tick(s,UINT32_C(0x363e7),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xcb),v=alu(s,2,a,b,8); }
case UINT32_C(0x363ea): { /* je 0x363d4 */ tick(s,UINT32_C(0x363ea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x363d4);return;} }
case UINT32_C(0x363ec): { /* cmp cl, 0xcc */ tick(s,UINT32_C(0x363ec),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xcc),v=alu(s,2,a,b,8); }
case UINT32_C(0x363ef): { /* je 0x363d4 */ tick(s,UINT32_C(0x363ef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x363d4);return;} }
case UINT32_C(0x363f1): { /* cmp cl, 0xdf */ tick(s,UINT32_C(0x363f1),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xdf),v=alu(s,2,a,b,8); }
case UINT32_C(0x363f4): { /* je 0x363d4 */ tick(s,UINT32_C(0x363f4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x363d4);return;} }
case UINT32_C(0x363f6): { /* cmp cl, 0xe0 */ tick(s,UINT32_C(0x363f6),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe0),v=alu(s,2,a,b,8); }
case UINT32_C(0x363f9): { /* je 0x363d4 */ tick(s,UINT32_C(0x363f9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x363d4);return;} }
case UINT32_C(0x363fb): { /* cmp cl, 0xe1 */ tick(s,UINT32_C(0x363fb),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe1),v=alu(s,2,a,b,8); }
case UINT32_C(0x363fe): { /* je 0x363d4 */ tick(s,UINT32_C(0x363fe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x363d4);return;} }
case UINT32_C(0x36400): { /* cmp cl, 0xe2 */ tick(s,UINT32_C(0x36400),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe2),v=alu(s,2,a,b,8); }
case UINT32_C(0x36403): { /* je 0x363d4 */ tick(s,UINT32_C(0x36403),2); if((s->flags&ZF)){s->ip=UINT32_C(0x363d4);return;} }
case UINT32_C(0x36405): { /* cmp cl, 0xe3 */ tick(s,UINT32_C(0x36405),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe3),v=alu(s,2,a,b,8); }
case UINT32_C(0x36408): { /* je 0x363d4 */ tick(s,UINT32_C(0x36408),2); if((s->flags&ZF)){s->ip=UINT32_C(0x363d4);return;} }
case UINT32_C(0x3640a): { /* cmp cl, 0xe9 */ tick(s,UINT32_C(0x3640a),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe9),v=alu(s,2,a,b,8); }
case UINT32_C(0x3640d): { /* je 0x363d4 */ tick(s,UINT32_C(0x3640d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x363d4);return;} }
case UINT32_C(0x3640f): { /* cmp cl, 0x35 */ tick(s,UINT32_C(0x3640f),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x35),v=alu(s,2,a,b,8); }
case UINT32_C(0x36412): { /* je 0x363d4 */ tick(s,UINT32_C(0x36412),2); if((s->flags&ZF)){s->ip=UINT32_C(0x363d4);return;} }
case UINT32_C(0x36414): { /* cmp cl, 0x21 */ tick(s,UINT32_C(0x36414),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x36417): { /* je 0x363d4 */ tick(s,UINT32_C(0x36417),2); if((s->flags&ZF)){s->ip=UINT32_C(0x363d4);return;} }
case UINT32_C(0x36419): { /* cmp cl, 0xf */ tick(s,UINT32_C(0x36419),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,2,a,b,8); }
case UINT32_C(0x3641c): { /* jbe 0x3696c */ tick(s,UINT32_C(0x3641c),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36422): { /* xor eax, eax */ tick(s,UINT32_C(0x36422),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36424): { /* mov al, byte ptr [esi + 0xa] */ tick(s,UINT32_C(0x36424),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36427): { /* add edi, eax */ tick(s,UINT32_C(0x36427),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x36429): { /* mov eax, esi */ tick(s,UINT32_C(0x36429),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3642b): { /* call 0x346bc */ tick(s,UINT32_C(0x3642b),5); uint32_t target=UINT32_C(0x346bc);push(s,UINT32_C(0x36430),32);s->ip=target;return; }
case UINT32_C(0x36430): { /* mov esi, eax */ tick(s,UINT32_C(0x36430),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x36432): { /* inc word ptr [0x6c1ba] */ tick(s,UINT32_C(0x36432),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6c1ba))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c1ba))),v,16); }
case UINT32_C(0x36439): { /* jmp 0x3696c */ tick(s,UINT32_C(0x36439),5); s->ip=UINT32_C(0x3696c);return; }
case UINT32_C(0x3643e): { /* cmp byte ptr [ebp - 0xc], 6 */ tick(s,UINT32_C(0x3643e),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x36442): { /* jne 0x36473 */ tick(s,UINT32_C(0x36442),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36473);return;} }
case UINT32_C(0x36444): { /* xor ebx, ebx */ tick(s,UINT32_C(0x36444),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x36446): { /* xor edx, edx */ tick(s,UINT32_C(0x36446),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x36448): { /* mov bl, byte ptr [esi + 0xb] */ tick(s,UINT32_C(0x36448),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3644b): { /* mov dl, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x3644b),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3644e): { /* or edx, ebx */ tick(s,UINT32_C(0x3644e),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x36450): { /* test dl, 0xf0 */ tick(s,UINT32_C(0x36450),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8); }
case UINT32_C(0x36453): { /* jne 0x36473 */ tick(s,UINT32_C(0x36453),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36473);return;} }
case UINT32_C(0x36455): { /* mov byte ptr [esi + 0xb], 5 */ tick(s,UINT32_C(0x36455),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),UINT32_C(0x5),8); }
case UINT32_C(0x36459): { /* xor edx, edx */ tick(s,UINT32_C(0x36459),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3645b): { /* mov dl, byte ptr [esi + 0xa] */ tick(s,UINT32_C(0x3645b),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3645e): { /* mov byte ptr [esi + 0xa], 2 */ tick(s,UINT32_C(0x3645e),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),UINT32_C(0x2),8); }
case UINT32_C(0x36462): { /* sub edx, 2 */ tick(s,UINT32_C(0x36462),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x36465): { /* mov ax, word ptr [eax + 0x10] */ tick(s,UINT32_C(0x36465),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36469): { /* mov byte ptr [esi + 0xc], 0 */ tick(s,UINT32_C(0x36469),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),UINT32_C(0x0),8); }
case UINT32_C(0x3646d): { /* add edi, edx */ tick(s,UINT32_C(0x3646d),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3646f): { /* mov word ptr [esi + 0x10], ax */ tick(s,UINT32_C(0x3646f),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x36473): { /* inc word ptr [0x6c1ba] */ tick(s,UINT32_C(0x36473),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6c1ba))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c1ba))),v,16); }
case UINT32_C(0x3647a): { /* jmp 0x3696c */ tick(s,UINT32_C(0x3647a),5); s->ip=UINT32_C(0x3696c);return; }
case UINT32_C(0x3647f): { /* mov eax, esi */ tick(s,UINT32_C(0x3647f),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x36481): { /* call 0x34420 */ tick(s,UINT32_C(0x36481),5); uint32_t target=UINT32_C(0x34420);push(s,UINT32_C(0x36486),32);s->ip=target;return; }
case UINT32_C(0x36486): { /* mov ch, byte ptr [0x6c143] */ tick(s,UINT32_C(0x36486),6); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c143))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3648c): { /* mov edx, eax */ tick(s,UINT32_C(0x3648c),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3648e): { /* test ch, ch */ tick(s,UINT32_C(0x3648e),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x36490): { /* jne 0x364f3 */ tick(s,UINT32_C(0x36490),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x364f3);return;} }
case UINT32_C(0x36492): { /* cmp byte ptr [eax + 9], 0x35 */ tick(s,UINT32_C(0x36492),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x35),v=alu(s,2,a,b,8); }
case UINT32_C(0x36496): { /* jne 0x364f3 */ tick(s,UINT32_C(0x36496),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x364f3);return;} }
case UINT32_C(0x36498): { /* cmp byte ptr [edx + 0xb], 6 */ tick(s,UINT32_C(0x36498),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),8),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x3649c): { /* jne 0x364f3 */ tick(s,UINT32_C(0x3649c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x364f3);return;} }
case UINT32_C(0x3649e): { /* mov al, byte ptr [esi + 0xb] */ tick(s,UINT32_C(0x3649e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x364a1): { /* and al, 0xf */ tick(s,UINT32_C(0x364a1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x364a3): { /* cmp al, 1 */ tick(s,UINT32_C(0x364a3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x364a5): { /* jne 0x364f3 */ tick(s,UINT32_C(0x364a5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x364f3);return;} }
case UINT32_C(0x364a7): { /* mov ax, word ptr [edx + 0xe] */ tick(s,UINT32_C(0x364a7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x364ab): { /* cmp ax, word ptr [esi + 0xe] */ tick(s,UINT32_C(0x364ab),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x364af): { /* jne 0x364f3 */ tick(s,UINT32_C(0x364af),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x364f3);return;} }
case UINT32_C(0x364b1): { /* mov cx, word ptr [edx + 0xe] */ tick(s,UINT32_C(0x364b1),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x364b5): { /* cmp cx, 3 */ tick(s,UINT32_C(0x364b5),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x364b9): { /* jae 0x364f3 */ tick(s,UINT32_C(0x364b9),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x364f3);return;} }
case UINT32_C(0x364bb): { /* xor eax, eax */ tick(s,UINT32_C(0x364bb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x364bd): { /* mov ax, cx */ tick(s,UINT32_C(0x364bd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x364c0): { /* mov ecx, dword ptr [0x69870] */ tick(s,UINT32_C(0x364c0),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x69870))),32)); }
case UINT32_C(0x364c6): { /* test dword ptr [eax*4 + 0x69c94], ecx */ tick(s,UINT32_C(0x364c6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[0] * 4u))),32),b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x364cd): { /* je 0x364f3 */ tick(s,UINT32_C(0x364cd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x364f3);return;} }
case UINT32_C(0x364cf): { /* mov byte ptr [edx + 9], 0x46 */ tick(s,UINT32_C(0x364cf),4); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),UINT32_C(0x46),8); }
case UINT32_C(0x364d3): { /* mov byte ptr [edx + 0xb], 2 */ tick(s,UINT32_C(0x364d3),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),UINT32_C(0x2),8); }
case UINT32_C(0x364d7): { /* mov ax, word ptr [edx + 0x10] */ tick(s,UINT32_C(0x364d7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x364db): { /* mov word ptr [edx + 0xe], ax */ tick(s,UINT32_C(0x364db),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x364df): { /* mov eax, esi */ tick(s,UINT32_C(0x364df),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x364e1): { /* mov word ptr [edx + 0x10], 0 */ tick(s,UINT32_C(0x364e1),6); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),UINT32_C(0x0),16); }
case UINT32_C(0x364e7): { /* call 0x346bc */ tick(s,UINT32_C(0x364e7),5); uint32_t target=UINT32_C(0x346bc);push(s,UINT32_C(0x364ec),32);s->ip=target;return; }
case UINT32_C(0x364ec): { /* mov esi, eax */ tick(s,UINT32_C(0x364ec),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x364ee): { /* jmp 0x3696c */ tick(s,UINT32_C(0x364ee),5); s->ip=UINT32_C(0x3696c);return; }
case UINT32_C(0x364f3): { /* mov al, byte ptr [esi + 0xb] */ tick(s,UINT32_C(0x364f3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x364f6): { /* and al, 0xf */ tick(s,UINT32_C(0x364f6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x364f8): { /* cmp al, 2 */ tick(s,UINT32_C(0x364f8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x364fa): { /* jne 0x3696c */ tick(s,UINT32_C(0x364fa),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36500): { /* cmp byte ptr [0x6c142], 0 */ tick(s,UINT32_C(0x36500),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c142))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x36507): { /* jne 0x3696c */ tick(s,UINT32_C(0x36507),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x3650d): { /* cmp byte ptr [esi + 8], 1 */ tick(s,UINT32_C(0x3650d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x36511): { /* je 0x3696c */ tick(s,UINT32_C(0x36511),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36517): { /* cmp byte ptr [edx + 9], 0x34 */ tick(s,UINT32_C(0x36517),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x3651b): { /* jne 0x3696c */ tick(s,UINT32_C(0x3651b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36521): { /* cmp byte ptr [edx + 0xb], 9 */ tick(s,UINT32_C(0x36521),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x36525): { /* jne 0x3696c */ tick(s,UINT32_C(0x36525),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x3652b): { /* mov ax, word ptr [esi + 0xe] */ tick(s,UINT32_C(0x3652b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3652f): { /* cmp ax, word ptr [edx + 0xe] */ tick(s,UINT32_C(0x3652f),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x36533): { /* jne 0x3696c */ tick(s,UINT32_C(0x36533),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36539): { /* mov eax, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x36539),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x3653c): { /* cmp eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x3653c),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3653f): { /* jne 0x3696c */ tick(s,UINT32_C(0x3653f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36545): { /* mov eax, dword ptr [esi + 0x18] */ tick(s,UINT32_C(0x36545),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),32)); }
case UINT32_C(0x36548): { /* mov ecx, dword ptr [edx + 0x18] */ tick(s,UINT32_C(0x36548),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),32)); }
case UINT32_C(0x3654b): { /* cmp eax, ecx */ tick(s,UINT32_C(0x3654b),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x3654d): { /* jne 0x3696c */ tick(s,UINT32_C(0x3654d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36553): { /* mov byte ptr [esi + 0xb], 1 */ tick(s,UINT32_C(0x36553),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),UINT32_C(0x1),8); }
case UINT32_C(0x36557): { /* xor eax, ecx */ tick(s,UINT32_C(0x36557),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36559): { /* mov al, byte ptr [esi + 0xa] */ tick(s,UINT32_C(0x36559),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3655c): { /* mov cx, word ptr [0x6c1ba] */ tick(s,UINT32_C(0x3655c),7); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c1ba))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36563): { /* sub eax, 2 */ tick(s,UINT32_C(0x36563),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36566): { /* mov byte ptr [esi + 0xa], 2 */ tick(s,UINT32_C(0x36566),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),UINT32_C(0x2),8); }
case UINT32_C(0x3656a): { /* add edi, eax */ tick(s,UINT32_C(0x3656a),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3656c): { /* mov ax, word ptr [edx + 0x10] */ tick(s,UINT32_C(0x3656c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36570): { /* inc ecx */ tick(s,UINT32_C(0x36570),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x36571): { /* mov word ptr [esi + 0xe], ax */ tick(s,UINT32_C(0x36571),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x36575): { /* mov eax, esi */ tick(s,UINT32_C(0x36575),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x36577): { /* mov word ptr [0x6c1ba], cx */ tick(s,UINT32_C(0x36577),7); wr(s,(sb(s,3)+(UINT32_C(0x6c1ba))),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3657e): { /* call 0x343e0 */ tick(s,UINT32_C(0x3657e),5); uint32_t target=UINT32_C(0x343e0);push(s,UINT32_C(0x36583),32);s->ip=target;return; }
case UINT32_C(0x36583): { /* cmp byte ptr [eax + 9], 0x21 */ tick(s,UINT32_C(0x36583),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x36587): { /* jne 0x3696c */ tick(s,UINT32_C(0x36587),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x3658d): { /* mov eax, esi */ tick(s,UINT32_C(0x3658d),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3658f): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x3658f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x36592): { /* call 0x343e0 */ tick(s,UINT32_C(0x36592),5); uint32_t target=UINT32_C(0x343e0);push(s,UINT32_C(0x36597),32);s->ip=target;return; }
case UINT32_C(0x36597): { /* mov esi, eax */ tick(s,UINT32_C(0x36597),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x36599): { /* mov al, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x36599),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3659c): { /* and al, 0xf */ tick(s,UINT32_C(0x3659c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3659e): { /* cmp al, 2 */ tick(s,UINT32_C(0x3659e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x365a0): { /* je 0x3650d */ tick(s,UINT32_C(0x365a0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3650d);return;} }
case UINT32_C(0x365a6): { /* jmp 0x3696c */ tick(s,UINT32_C(0x365a6),5); s->ip=UINT32_C(0x3696c);return; }
case UINT32_C(0x365ab): { /* cmp byte ptr [0x6c144], 0 */ tick(s,UINT32_C(0x365ab),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c144))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x365b2): { /* jne 0x3696c */ tick(s,UINT32_C(0x365b2),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x365b8): { /* mov eax, esi */ tick(s,UINT32_C(0x365b8),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x365ba): { /* call 0x34420 */ tick(s,UINT32_C(0x365ba),5); uint32_t target=UINT32_C(0x34420);push(s,UINT32_C(0x365bf),32);s->ip=target;return; }
case UINT32_C(0x365bf): { /* mov edx, eax */ tick(s,UINT32_C(0x365bf),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x365c1): { /* cmp byte ptr [edx + 9], 0x21 */ tick(s,UINT32_C(0x365c1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x365c5): { /* jne 0x3696c */ tick(s,UINT32_C(0x365c5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x365cb): { /* mov al, byte ptr [edx + 0xb] */ tick(s,UINT32_C(0x365cb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x365ce): { /* and al, 0xf */ tick(s,UINT32_C(0x365ce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x365d0): { /* cmp al, 1 */ tick(s,UINT32_C(0x365d0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x365d2): { /* jne 0x3696c */ tick(s,UINT32_C(0x365d2),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x365d8): { /* mov byte ptr [esi + 9], 0x34 */ tick(s,UINT32_C(0x365d8),4); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),UINT32_C(0x34),8); }
case UINT32_C(0x365dc): { /* mov ax, word ptr [edx + 0xe] */ tick(s,UINT32_C(0x365dc),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x365e0): { /* mov word ptr [esi + 0x10], ax */ tick(s,UINT32_C(0x365e0),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x365e4): { /* mov al, byte ptr [esi + 0xb] */ tick(s,UINT32_C(0x365e4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x365e7): { /* shl al, 2 */ tick(s,UINT32_C(0x365e7),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x2),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x365ea): { /* inc al */ tick(s,UINT32_C(0x365ea),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x365ec): { /* mov byte ptr [esi + 0xb], al */ tick(s,UINT32_C(0x365ec),3); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x365ef): { /* xor eax, eax */ tick(s,UINT32_C(0x365ef),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x365f1): { /* mov al, byte ptr [edx + 0xa] */ tick(s,UINT32_C(0x365f1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x365f4): { /* add edi, eax */ tick(s,UINT32_C(0x365f4),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x365f6): { /* mov eax, edx */ tick(s,UINT32_C(0x365f6),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x365f8): { /* call 0x346bc */ tick(s,UINT32_C(0x365f8),5); uint32_t target=UINT32_C(0x346bc);push(s,UINT32_C(0x365fd),32);s->ip=target;return; }
case UINT32_C(0x365fd): { /* mov ch, byte ptr [esi + 0xb] */ tick(s,UINT32_C(0x365fd),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x36600): { /* mov edx, eax */ tick(s,UINT32_C(0x36600),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x36602): { /* cmp ch, 5 */ tick(s,UINT32_C(0x36602),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x36605): { /* jne 0x3661a */ tick(s,UINT32_C(0x36605),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3661a);return;} }
case UINT32_C(0x36607): { /* mov ax, word ptr [esi + 0xe] */ tick(s,UINT32_C(0x36607),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3660b): { /* cmp ax, word ptr [esi + 0x10] */ tick(s,UINT32_C(0x3660b),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3660f): { /* jne 0x3661a */ tick(s,UINT32_C(0x3660f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3661a);return;} }
case UINT32_C(0x36611): { /* mov eax, esi */ tick(s,UINT32_C(0x36611),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x36613): { /* call 0x346bc */ tick(s,UINT32_C(0x36613),5); uint32_t target=UINT32_C(0x346bc);push(s,UINT32_C(0x36618),32);s->ip=target;return; }
case UINT32_C(0x36618): { /* mov esi, eax */ tick(s,UINT32_C(0x36618),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3661a): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x3661a),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x3661c): { /* cmp byte ptr [eax + 9], 0x22 */ tick(s,UINT32_C(0x3661c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x36620): { /* jne 0x3696c */ tick(s,UINT32_C(0x36620),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36626): { /* mov esi, eax */ tick(s,UINT32_C(0x36626),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x36628): { /* jmp 0x365c1 */ tick(s,UINT32_C(0x36628),2); s->ip=UINT32_C(0x365c1);return; }
case UINT32_C(0x3662a): { /* mov edx, dword ptr [0x6a598] */ tick(s,UINT32_C(0x3662a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6a598))),32)); }
case UINT32_C(0x36630): { /* mov eax, dword ptr [0x6a599] */ tick(s,UINT32_C(0x36630),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a599))),32)); }
case UINT32_C(0x36635): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x36635),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x36638): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x36638),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x3663b): { /* or eax, edx */ tick(s,UINT32_C(0x3663b),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3663d): { /* jne 0x3696c */ tick(s,UINT32_C(0x3663d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36643): { /* mov eax, esi */ tick(s,UINT32_C(0x36643),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x36645): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x36645),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x36647): { /* mov bh, byte ptr [esi + 9] */ tick(s,UINT32_C(0x36647),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3664a): { /* cmp bh, 0xc8 */ tick(s,UINT32_C(0x3664a),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3664d): { /* je 0x36645 */ tick(s,UINT32_C(0x3664d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36645);return;} }
case UINT32_C(0x3664f): { /* cmp bh, 0x29 */ tick(s,UINT32_C(0x3664f),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x29),v=alu(s,2,a,b,8); }
case UINT32_C(0x36652): { /* jne 0x366cf */ tick(s,UINT32_C(0x36652),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x366cf);return;} }
case UINT32_C(0x36658): { /* cmp word ptr [esi + 0xe], 8 */ tick(s,UINT32_C(0x36658),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x3665d): { /* jne 0x366cf */ tick(s,UINT32_C(0x3665d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x366cf);return;} }
case UINT32_C(0x3665f): { /* mov dl, byte ptr [esi + 0xb] */ tick(s,UINT32_C(0x3665f),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36662): { /* and dl, 0xf */ tick(s,UINT32_C(0x36662),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36665): { /* cmp dl, 7 */ tick(s,UINT32_C(0x36665),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x36668): { /* jne 0x366cf */ tick(s,UINT32_C(0x36668),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x366cf);return;} }
case UINT32_C(0x3666a): { /* mov edx, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x3666a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x3666d): { /* cmp edx, 0x32 */ tick(s,UINT32_C(0x3666d),3); uint32_t a=s->r[2],b=UINT32_C(0x32),v=alu(s,2,a,b,32); }
case UINT32_C(0x36670): { /* jge 0x366cf */ tick(s,UINT32_C(0x36670),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x366cf);return;} }
case UINT32_C(0x36672): { /* cmp byte ptr [0x6c145], 0 */ tick(s,UINT32_C(0x36672),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c145))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x36679): { /* jne 0x3696c */ tick(s,UINT32_C(0x36679),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x3667f): { /* test byte ptr [eax + 0x10], 0x18 */ tick(s,UINT32_C(0x3667f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),8),b=UINT32_C(0x18),v=alu(s,4,a,b,8); }
case UINT32_C(0x36683): { /* jne 0x3696c */ tick(s,UINT32_C(0x36683),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36689): { /* mov eax, esi */ tick(s,UINT32_C(0x36689),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3668b): { /* call 0x35fb0 */ tick(s,UINT32_C(0x3668b),5); uint32_t target=UINT32_C(0x35fb0);push(s,UINT32_C(0x36690),32);s->ip=target;return; }
case UINT32_C(0x36690): { /* test eax, eax */ tick(s,UINT32_C(0x36690),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x36692): { /* je 0x3696c */ tick(s,UINT32_C(0x36692),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36698): { /* xor eax, eax */ tick(s,UINT32_C(0x36698),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3669a): { /* mov al, byte ptr [esi + 0xa] */ tick(s,UINT32_C(0x3669a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3669d): { /* add edi, eax */ tick(s,UINT32_C(0x3669d),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3669f): { /* mov eax, esi */ tick(s,UINT32_C(0x3669f),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x366a1): { /* call 0x346bc */ tick(s,UINT32_C(0x366a1),5); uint32_t target=UINT32_C(0x346bc);push(s,UINT32_C(0x366a6),32);s->ip=target;return; }
case UINT32_C(0x366a6): { /* mov dx, word ptr [0x6c1bc] */ tick(s,UINT32_C(0x366a6),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c1bc))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x366ad): { /* mov esi, eax */ tick(s,UINT32_C(0x366ad),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x366af): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x366af),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x366b1): { /* inc edx */ tick(s,UINT32_C(0x366b1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x366b2): { /* mov bh, byte ptr [eax + 9] */ tick(s,UINT32_C(0x366b2),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x366b5): { /* mov word ptr [0x6c1bc], dx */ tick(s,UINT32_C(0x366b5),7); wr(s,(sb(s,3)+(UINT32_C(0x6c1bc))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x366bc): { /* cmp bh, 0xcc */ tick(s,UINT32_C(0x366bc),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xcc),v=alu(s,2,a,b,8); }
case UINT32_C(0x366bf): { /* jne 0x3696c */ tick(s,UINT32_C(0x366bf),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x366c5): { /* call 0x346bc */ tick(s,UINT32_C(0x366c5),5); uint32_t target=UINT32_C(0x346bc);push(s,UINT32_C(0x366ca),32);s->ip=target;return; }
case UINT32_C(0x366ca): { /* jmp 0x3696c */ tick(s,UINT32_C(0x366ca),5); s->ip=UINT32_C(0x3696c);return; }
case UINT32_C(0x366cf): { /* mov esi, dword ptr [esi + 4] */ tick(s,UINT32_C(0x366cf),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x366d2): { /* jmp 0x3696c */ tick(s,UINT32_C(0x366d2),5); s->ip=UINT32_C(0x3696c);return; }
case UINT32_C(0x366d7): { /* cmp byte ptr [0x6c148], 0 */ tick(s,UINT32_C(0x366d7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c148))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x366de): { /* jne 0x3674c */ tick(s,UINT32_C(0x366de),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3674c);return;} }
case UINT32_C(0x366e4): { /* mov al, byte ptr [esi + 0xb] */ tick(s,UINT32_C(0x366e4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x366e7): { /* and al, 0xf */ tick(s,UINT32_C(0x366e7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x366e9): { /* cmp al, 7 */ tick(s,UINT32_C(0x366e9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x366eb): { /* jne 0x3674c */ tick(s,UINT32_C(0x366eb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3674c);return;} }
case UINT32_C(0x366ed): { /* mov edx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x366ed),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x366f0): { /* cmp byte ptr [edx + 9], 0x34 */ tick(s,UINT32_C(0x366f0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x366f4): { /* jne 0x3674c */ tick(s,UINT32_C(0x366f4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3674c);return;} }
case UINT32_C(0x366f6): { /* cmp byte ptr [edx + 0xb], 5 */ tick(s,UINT32_C(0x366f6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),8),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x366fa): { /* jne 0x3674c */ tick(s,UINT32_C(0x366fa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3674c);return;} }
case UINT32_C(0x366fc): { /* mov eax, esi */ tick(s,UINT32_C(0x366fc),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x366fe): { /* call 0x343e0 */ tick(s,UINT32_C(0x366fe),5); uint32_t target=UINT32_C(0x343e0);push(s,UINT32_C(0x36703),32);s->ip=target;return; }
case UINT32_C(0x36703): { /* mov ebx, eax */ tick(s,UINT32_C(0x36703),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x36705): { /* cmp byte ptr [eax + 9], 0x29 */ tick(s,UINT32_C(0x36705),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x29),v=alu(s,2,a,b,8); }
case UINT32_C(0x36709): { /* jne 0x3674c */ tick(s,UINT32_C(0x36709),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3674c);return;} }
case UINT32_C(0x3670b): { /* mov al, byte ptr [ebx + 0xb] */ tick(s,UINT32_C(0x3670b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3670e): { /* and al, 0xf */ tick(s,UINT32_C(0x3670e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36710): { /* cmp al, 7 */ tick(s,UINT32_C(0x36710),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x36712): { /* jne 0x3674c */ tick(s,UINT32_C(0x36712),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3674c);return;} }
case UINT32_C(0x36714): { /* mov eax, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x36714),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x36717): { /* cmp eax, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x36717),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3671a): { /* jne 0x3674c */ tick(s,UINT32_C(0x3671a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3674c);return;} }
case UINT32_C(0x3671c): { /* mov ax, word ptr [edx + 0xe] */ tick(s,UINT32_C(0x3671c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36720): { /* cmp ax, word ptr [ebx + 0xe] */ tick(s,UINT32_C(0x36720),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x36724): { /* jne 0x3674c */ tick(s,UINT32_C(0x36724),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3674c);return;} }
case UINT32_C(0x36726): { /* mov ax, word ptr [edx + 0x10] */ tick(s,UINT32_C(0x36726),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3672a): { /* cmp ax, word ptr [esi + 0xe] */ tick(s,UINT32_C(0x3672a),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3672e): { /* jne 0x3674c */ tick(s,UINT32_C(0x3672e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3674c);return;} }
case UINT32_C(0x36730): { /* mov eax, edx */ tick(s,UINT32_C(0x36730),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x36732): { /* mov edx, esi */ tick(s,UINT32_C(0x36732),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x36734): { /* call 0x34694 */ tick(s,UINT32_C(0x36734),5); uint32_t target=UINT32_C(0x34694);push(s,UINT32_C(0x36739),32);s->ip=target;return; }
case UINT32_C(0x36739): { /* xor eax, eax */ tick(s,UINT32_C(0x36739),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3673b): { /* mov al, byte ptr [ebx + 0xa] */ tick(s,UINT32_C(0x3673b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3673e): { /* add edi, eax */ tick(s,UINT32_C(0x3673e),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x36740): { /* mov eax, ebx */ tick(s,UINT32_C(0x36740),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x36742): { /* call 0x346bc */ tick(s,UINT32_C(0x36742),5); uint32_t target=UINT32_C(0x346bc);push(s,UINT32_C(0x36747),32);s->ip=target;return; }
case UINT32_C(0x36747): { /* jmp 0x3696c */ tick(s,UINT32_C(0x36747),5); s->ip=UINT32_C(0x3696c);return; }
case UINT32_C(0x3674c): { /* cmp byte ptr [0x6a59c], 0 */ tick(s,UINT32_C(0x3674c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x36753): { /* jne 0x3696c */ tick(s,UINT32_C(0x36753),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36759): { /* cmp byte ptr [0x6c149], 0 */ tick(s,UINT32_C(0x36759),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c149))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x36760): { /* jne 0x3696c */ tick(s,UINT32_C(0x36760),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36766): { /* mov al, byte ptr [esi + 0xb] */ tick(s,UINT32_C(0x36766),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36769): { /* and al, 0xf */ tick(s,UINT32_C(0x36769),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3676b): { /* cmp al, 7 */ tick(s,UINT32_C(0x3676b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x3676d): { /* jne 0x3696c */ tick(s,UINT32_C(0x3676d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36773): { /* cmp word ptr [esi + 0xe], 9 */ tick(s,UINT32_C(0x36773),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x36778): { /* jae 0x3696c */ tick(s,UINT32_C(0x36778),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x3677e): { /* cmp byte ptr [esi + 0xc], 0x11 */ tick(s,UINT32_C(0x3677e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),8),b=UINT32_C(0x11),v=alu(s,2,a,b,8); }
case UINT32_C(0x36782): { /* jne 0x3696c */ tick(s,UINT32_C(0x36782),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36788): { /* mov edx, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x36788),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x3678b): { /* cmp edx, 1 */ tick(s,UINT32_C(0x3678b),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3678e): { /* je 0x3679e */ tick(s,UINT32_C(0x3678e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3679e);return;} }
case UINT32_C(0x36790): { /* cmp edx, 2 */ tick(s,UINT32_C(0x36790),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x36793): { /* je 0x3679e */ tick(s,UINT32_C(0x36793),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3679e);return;} }
case UINT32_C(0x36795): { /* cmp edx, 4 */ tick(s,UINT32_C(0x36795),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x36798): { /* jne 0x3696c */ tick(s,UINT32_C(0x36798),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x3679e): { /* mov eax, esi */ tick(s,UINT32_C(0x3679e),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x367a0): { /* call 0x34420 */ tick(s,UINT32_C(0x367a0),5); uint32_t target=UINT32_C(0x34420);push(s,UINT32_C(0x367a5),32);s->ip=target;return; }
case UINT32_C(0x367a5): { /* mov cl, byte ptr [eax + 9] */ tick(s,UINT32_C(0x367a5),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x367a8): { /* mov ebx, eax */ tick(s,UINT32_C(0x367a8),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x367aa): { /* cmp cl, 0x14 */ tick(s,UINT32_C(0x367aa),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x367ad): { /* jbe 0x367bc */ tick(s,UINT32_C(0x367ad),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x367bc);return;} }
case UINT32_C(0x367af): { /* mov bl, cl */ tick(s,UINT32_C(0x367af),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x367b1): { /* and ebx, 0xff */ tick(s,UINT32_C(0x367b1),6); uint32_t a=s->r[3],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x367b7): { /* cmp ebx, 0x52 */ tick(s,UINT32_C(0x367b7),3); uint32_t a=s->r[3],b=UINT32_C(0x52),v=alu(s,2,a,b,32); }
case UINT32_C(0x367ba): { /* jl 0x367d3 */ tick(s,UINT32_C(0x367ba),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x367d3);return;} }
case UINT32_C(0x367bc): { /* xor ebx, ebx */ tick(s,UINT32_C(0x367bc),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x367be): { /* mov bl, byte ptr [eax + 9] */ tick(s,UINT32_C(0x367be),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x367c1): { /* cmp ebx, 0x58 */ tick(s,UINT32_C(0x367c1),3); uint32_t a=s->r[3],b=UINT32_C(0x58),v=alu(s,2,a,b,32); }
case UINT32_C(0x367c4): { /* jle 0x3696c */ tick(s,UINT32_C(0x367c4),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x367ca): { /* cmp bl, 0xc8 */ tick(s,UINT32_C(0x367ca),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x367cd): { /* jae 0x3696c */ tick(s,UINT32_C(0x367cd),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x367d3): { /* mov bl, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x367d3),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x367d6): { /* and bl, 0xf */ tick(s,UINT32_C(0x367d6),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x367d9): { /* mov byte ptr [ebp - 4], bl */ tick(s,UINT32_C(0x367d9),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x367dc): { /* cmp bl, 2 */ tick(s,UINT32_C(0x367dc),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x367df): { /* je 0x367ef */ tick(s,UINT32_C(0x367df),2); if((s->flags&ZF)){s->ip=UINT32_C(0x367ef);return;} }
case UINT32_C(0x367e1): { /* cmp bl, 6 */ tick(s,UINT32_C(0x367e1),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x367e4): { /* je 0x367ef */ tick(s,UINT32_C(0x367e4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x367ef);return;} }
case UINT32_C(0x367e6): { /* cmp bl, 9 */ tick(s,UINT32_C(0x367e6),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x367e9): { /* jl 0x3696c */ tick(s,UINT32_C(0x367e9),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x367ef): { /* cmp edx, 4 */ tick(s,UINT32_C(0x367ef),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x367f2): { /* jne 0x367fe */ tick(s,UINT32_C(0x367f2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x367fe);return;} }
case UINT32_C(0x367f4): { /* test byte ptr [eax + 0xb], 0xf0 */ tick(s,UINT32_C(0x367f4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0xf0),v=alu(s,4,a,b,8); }
case UINT32_C(0x367f8): { /* jne 0x3696c */ tick(s,UINT32_C(0x367f8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x367fe): { /* cmp edx, 2 */ tick(s,UINT32_C(0x367fe),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x36801): { /* jne 0x36812 */ tick(s,UINT32_C(0x36801),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36812);return;} }
case UINT32_C(0x36803): { /* mov bl, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x36803),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36806): { /* and bl, 0xf0 */ tick(s,UINT32_C(0x36806),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36809): { /* cmp bl, 0x80 */ tick(s,UINT32_C(0x36809),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x3680c): { /* jne 0x3696c */ tick(s,UINT32_C(0x3680c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36812): { /* cmp edx, 1 */ tick(s,UINT32_C(0x36812),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x36815): { /* jne 0x36826 */ tick(s,UINT32_C(0x36815),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36826);return;} }
case UINT32_C(0x36817): { /* mov dl, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x36817),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3681a): { /* and dl, 0xf0 */ tick(s,UINT32_C(0x3681a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3681d): { /* cmp dl, 0x10 */ tick(s,UINT32_C(0x3681d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x36820): { /* jne 0x3696c */ tick(s,UINT32_C(0x36820),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36826): { /* cmp byte ptr [ebp - 4], 6 */ tick(s,UINT32_C(0x36826),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x3682a): { /* jne 0x36831 */ tick(s,UINT32_C(0x3682a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36831);return;} }
case UINT32_C(0x3682c): { /* lea edx, [eax + 0x10] */ tick(s,UINT32_C(0x3682c),3); s->r[2]=((UINT32_C(0x10) + s->r[0])); }
case UINT32_C(0x3682f): { /* jmp 0x36834 */ tick(s,UINT32_C(0x3682f),2); s->ip=UINT32_C(0x36834);return; }
case UINT32_C(0x36831): { /* lea edx, [eax + 0xe] */ tick(s,UINT32_C(0x36831),3); s->r[2]=((UINT32_C(0xe) + s->r[0])); }
case UINT32_C(0x36834): { /* mov ebx, edx */ tick(s,UINT32_C(0x36834),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x36836): { /* mov cx, word ptr [esi + 0xe] */ tick(s,UINT32_C(0x36836),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3683a): { /* cmp cx, word ptr [edx] */ tick(s,UINT32_C(0x3683a),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3683d): { /* jne 0x36874 */ tick(s,UINT32_C(0x3683d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36874);return;} }
case UINT32_C(0x3683f): { /* cmp dword ptr [eax + 0x14], 0 */ tick(s,UINT32_C(0x3683f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x36843): { /* jne 0x36874 */ tick(s,UINT32_C(0x36843),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36874);return;} }
case UINT32_C(0x36845): { /* cmp byte ptr [ebp - 4], 6 */ tick(s,UINT32_C(0x36845),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x36849): { /* jne 0x3685e */ tick(s,UINT32_C(0x36849),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3685e);return;} }
case UINT32_C(0x3684b): { /* mov dx, word ptr [eax + 0xe] */ tick(s,UINT32_C(0x3684b),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3684f): { /* cmp dx, word ptr [eax + 0x10] */ tick(s,UINT32_C(0x3684f),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x36853): { /* setne dl */ tick(s,UINT32_C(0x36853),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36856): { /* and edx, 0xff */ tick(s,UINT32_C(0x36856),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3685c): { /* jmp 0x36863 */ tick(s,UINT32_C(0x3685c),2); s->ip=UINT32_C(0x36863);return; }
case UINT32_C(0x3685e): { /* mov edx, 1 */ tick(s,UINT32_C(0x3685e),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x36863): { /* test edx, edx */ tick(s,UINT32_C(0x36863),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x36865): { /* je 0x36874 */ tick(s,UINT32_C(0x36865),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36874);return;} }
case UINT32_C(0x36867): { /* mov cl, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x36867),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3686a): { /* or cl, 0xf0 */ tick(s,UINT32_C(0x3686a),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3686d): { /* mov eax, esi */ tick(s,UINT32_C(0x3686d),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3686f): { /* mov byte ptr [ebx + 1], cl */ tick(s,UINT32_C(0x3686f),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x36872): { /* jmp 0x368aa */ tick(s,UINT32_C(0x36872),2); s->ip=UINT32_C(0x368aa);return; }
case UINT32_C(0x36874): { /* cmp byte ptr [ebp - 4], 0xa */ tick(s,UINT32_C(0x36874),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x36878): { /* jne 0x3696c */ tick(s,UINT32_C(0x36878),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x3687e): { /* cmp dword ptr [eax + 0x1c], 0 */ tick(s,UINT32_C(0x3687e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x36882): { /* jne 0x3696c */ tick(s,UINT32_C(0x36882),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36888): { /* mov dx, word ptr [eax + 0x10] */ tick(s,UINT32_C(0x36888),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3688c): { /* cmp dx, word ptr [esi + 0xe] */ tick(s,UINT32_C(0x3688c),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x36890): { /* jne 0x3696c */ tick(s,UINT32_C(0x36890),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36896): { /* mov dx, word ptr [eax + 0x10] */ tick(s,UINT32_C(0x36896),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3689a): { /* cmp dx, word ptr [eax + 0xe] */ tick(s,UINT32_C(0x3689a),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3689e): { /* je 0x3696c */ tick(s,UINT32_C(0x3689e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x368a4): { /* or byte ptr [eax + 0x11], 0xf0 */ tick(s,UINT32_C(0x368a4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x11) + s->r[0])),8),b=UINT32_C(0xf0),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x11) + s->r[0])),v,8); }
case UINT32_C(0x368a8): { /* mov eax, esi */ tick(s,UINT32_C(0x368a8),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x368aa): { /* call 0x346bc */ tick(s,UINT32_C(0x368aa),5); uint32_t target=UINT32_C(0x346bc);push(s,UINT32_C(0x368af),32);s->ip=target;return; }
case UINT32_C(0x368af): { /* mov esi, eax */ tick(s,UINT32_C(0x368af),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x368b1): { /* jmp 0x3696c */ tick(s,UINT32_C(0x368b1),5); s->ip=UINT32_C(0x3696c);return; }
case UINT32_C(0x368b6): { /* cmp byte ptr [0x6c158], 0 */ tick(s,UINT32_C(0x368b6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c158))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x368bd): { /* jne 0x3696c */ tick(s,UINT32_C(0x368bd),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x368c3): { /* cmp byte ptr [esi + 8], 1 */ tick(s,UINT32_C(0x368c3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x368c7): { /* je 0x3696c */ tick(s,UINT32_C(0x368c7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x368cd): { /* mov eax, esi */ tick(s,UINT32_C(0x368cd),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x368cf): { /* call 0x34420 */ tick(s,UINT32_C(0x368cf),5); uint32_t target=UINT32_C(0x34420);push(s,UINT32_C(0x368d4),32);s->ip=target;return; }
case UINT32_C(0x368d4): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x368d4),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x368d7): { /* mov al, byte ptr [eax + 9] */ tick(s,UINT32_C(0x368d7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x368da): { /* cmp al, 0x2d */ tick(s,UINT32_C(0x368da),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x368dc): { /* jb 0x3691a */ tick(s,UINT32_C(0x368dc),2); if((s->flags&CF)){s->ip=UINT32_C(0x3691a);return;} }
case UINT32_C(0x368de): { /* jbe 0x3696c */ tick(s,UINT32_C(0x368de),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x368e4): { /* cmp al, 0x37 */ tick(s,UINT32_C(0x368e4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x37),v=alu(s,2,a,b,8); }
case UINT32_C(0x368e6): { /* jb 0x36905 */ tick(s,UINT32_C(0x368e6),2); if((s->flags&CF)){s->ip=UINT32_C(0x36905);return;} }
case UINT32_C(0x368e8): { /* cmp al, 0x3c */ tick(s,UINT32_C(0x368e8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3c),v=alu(s,2,a,b,8); }
case UINT32_C(0x368ea): { /* jbe 0x3696c */ tick(s,UINT32_C(0x368ea),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x368f0): { /* cmp al, 0x3d */ tick(s,UINT32_C(0x368f0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3d),v=alu(s,2,a,b,8); }
case UINT32_C(0x368f2): { /* jbe 0x36936 */ tick(s,UINT32_C(0x368f2),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x36936);return;} }
case UINT32_C(0x368f4): { /* cmp al, 0x49 */ tick(s,UINT32_C(0x368f4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x368f6): { /* jb 0x3696c */ tick(s,UINT32_C(0x368f6),6); if((s->flags&CF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x368fc): { /* cmp al, 0x4b */ tick(s,UINT32_C(0x368fc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4b),v=alu(s,2,a,b,8); }
case UINT32_C(0x368fe): { /* jbe 0x36936 */ tick(s,UINT32_C(0x368fe),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x36936);return;} }
case UINT32_C(0x36900): { /* jmp 0x3696c */ tick(s,UINT32_C(0x36900),5); s->ip=UINT32_C(0x3696c);return; }
case UINT32_C(0x36905): { /* cmp al, 0x2f */ tick(s,UINT32_C(0x36905),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x36907): { /* jb 0x3696c */ tick(s,UINT32_C(0x36907),6); if((s->flags&CF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x3690d): { /* cmp al, 0x31 */ tick(s,UINT32_C(0x3690d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x31),v=alu(s,2,a,b,8); }
case UINT32_C(0x3690f): { /* jbe 0x36936 */ tick(s,UINT32_C(0x3690f),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x36936);return;} }
case UINT32_C(0x36911): { /* cmp al, 0x34 */ tick(s,UINT32_C(0x36911),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x36913): { /* je 0x36936 */ tick(s,UINT32_C(0x36913),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36936);return;} }
case UINT32_C(0x36915): { /* jmp 0x3696c */ tick(s,UINT32_C(0x36915),5); s->ip=UINT32_C(0x3696c);return; }
case UINT32_C(0x3691a): { /* cmp al, 0x21 */ tick(s,UINT32_C(0x3691a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x3691c): { /* jb 0x3692e */ tick(s,UINT32_C(0x3691c),2); if((s->flags&CF)){s->ip=UINT32_C(0x3692e);return;} }
case UINT32_C(0x3691e): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x3691e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x36920): { /* jbe 0x36936 */ tick(s,UINT32_C(0x36920),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x36936);return;} }
case UINT32_C(0x36922): { /* cmp al, 0x29 */ tick(s,UINT32_C(0x36922),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x29),v=alu(s,2,a,b,8); }
case UINT32_C(0x36924): { /* jb 0x3696c */ tick(s,UINT32_C(0x36924),2); if((s->flags&CF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36926): { /* jbe 0x3696c */ tick(s,UINT32_C(0x36926),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36928): { /* cmp al, 0x2b */ tick(s,UINT32_C(0x36928),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x3692a): { /* je 0x3696c */ tick(s,UINT32_C(0x3692a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x3692c): { /* jmp 0x3696c */ tick(s,UINT32_C(0x3692c),2); s->ip=UINT32_C(0x3696c);return; }
case UINT32_C(0x3692e): { /* cmp al, 0x19 */ tick(s,UINT32_C(0x3692e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x36930): { /* jb 0x3696c */ tick(s,UINT32_C(0x36930),2); if((s->flags&CF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36932): { /* cmp al, 0x1b */ tick(s,UINT32_C(0x36932),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1b),v=alu(s,2,a,b,8); }
case UINT32_C(0x36934): { /* ja 0x3696c */ tick(s,UINT32_C(0x36934),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36936): { /* mov edx, 1 */ tick(s,UINT32_C(0x36936),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x3693b): { /* mov ebx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x3693b),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x3693e): { /* mov eax, esi */ tick(s,UINT32_C(0x3693e),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x36940): { /* mov ecx, edx */ tick(s,UINT32_C(0x36940),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x36942): { /* call 0x34330 */ tick(s,UINT32_C(0x36942),5); uint32_t target=UINT32_C(0x34330);push(s,UINT32_C(0x36947),32);s->ip=target;return; }
case UINT32_C(0x36947): { /* test al, al */ tick(s,UINT32_C(0x36947),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x36949): { /* jne 0x3696c */ tick(s,UINT32_C(0x36949),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x3694b): { /* mov al, byte ptr [esi + 0xb] */ tick(s,UINT32_C(0x3694b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3694e): { /* xor edx, edx */ tick(s,UINT32_C(0x3694e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x36950): { /* and al, 0xf0 */ tick(s,UINT32_C(0x36950),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36952): { /* mov dl, al */ tick(s,UINT32_C(0x36952),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36954): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x36954),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x36957): { /* mov al, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x36957),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3695a): { /* and al, 0xf0 */ tick(s,UINT32_C(0x3695a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3695c): { /* and eax, 0xff */ tick(s,UINT32_C(0x3695c),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36961): { /* cmp edx, eax */ tick(s,UINT32_C(0x36961),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x36963): { /* jne 0x3696c */ tick(s,UINT32_C(0x36963),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3696c);return;} }
case UINT32_C(0x36965): { /* mov eax, esi */ tick(s,UINT32_C(0x36965),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x36967): { /* call 0x25cfc */ tick(s,UINT32_C(0x36967),5); uint32_t target=UINT32_C(0x25cfc);push(s,UINT32_C(0x3696c),32);s->ip=target;return; }
case UINT32_C(0x3696c): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x3696c),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x3696e): { /* test esi, esi */ tick(s,UINT32_C(0x3696e),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x36970): { /* jne 0x361f0 */ tick(s,UINT32_C(0x36970),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x361f0);return;} }
case UINT32_C(0x36976): { /* mov si, word ptr [0x6c1b2] */ tick(s,UINT32_C(0x36976),7); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c1b2))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3697d): { /* inc esi */ tick(s,UINT32_C(0x3697d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x3697e): { /* mov eax, edi */ tick(s,UINT32_C(0x3697e),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x36980): { /* mov word ptr [0x6c1b2], si */ tick(s,UINT32_C(0x36980),7); wr(s,(sb(s,3)+(UINT32_C(0x6c1b2))),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x36987): { /* mov esp, ebp */ tick(s,UINT32_C(0x36987),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x36989): { /* pop ebp */ tick(s,UINT32_C(0x36989),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3698a): { /* pop edi */ tick(s,UINT32_C(0x3698a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3698b): { /* pop esi */ tick(s,UINT32_C(0x3698b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3698c): { /* pop edx */ tick(s,UINT32_C(0x3698c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3698d): { /* pop ecx */ tick(s,UINT32_C(0x3698d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3698e): { /* pop ebx */ tick(s,UINT32_C(0x3698e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3698f): { /* ret  */ tick(s,UINT32_C(0x3698f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x36990): { /* push ebx */ tick(s,UINT32_C(0x36990),1); push(s,s->r[3],32); }
case UINT32_C(0x36991): { /* push ecx */ tick(s,UINT32_C(0x36991),1); push(s,s->r[1],32); }
case UINT32_C(0x36992): { /* push edx */ tick(s,UINT32_C(0x36992),1); push(s,s->r[2],32); }
case UINT32_C(0x36993): { /* push esi */ tick(s,UINT32_C(0x36993),1); push(s,s->r[6],32); }
case UINT32_C(0x36994): { /* push edi */ tick(s,UINT32_C(0x36994),1); push(s,s->r[7],32); }
case UINT32_C(0x36995): { /* push ebp */ tick(s,UINT32_C(0x36995),1); push(s,s->r[5],32); }
case UINT32_C(0x36996): { /* mov ebp, esp */ tick(s,UINT32_C(0x36996),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x36998): { /* sub esp, 0x28 */ tick(s,UINT32_C(0x36998),3); uint32_t a=s->r[4],b=UINT32_C(0x28),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3699b): { /* xor edx, edx */ tick(s,UINT32_C(0x3699b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3699d): { /* mov ah, byte ptr [0x69882] */ tick(s,UINT32_C(0x3699d),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69882))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x369a3): { /* mov dword ptr [ebp - 0xc], edx */ tick(s,UINT32_C(0x369a3),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x369a6): { /* test ah, ah */ tick(s,UINT32_C(0x369a6),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x369a8): { /* jne 0x36a52 */ tick(s,UINT32_C(0x369a8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36a52);return;} }
case UINT32_C(0x369ae): { /* mov byte ptr [0x6bb75], ah */ tick(s,UINT32_C(0x369ae),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb75))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x369b4): { /* mov eax, dword ptr [0x6bb70] */ tick(s,UINT32_C(0x369b4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb70))),32)); }
case UINT32_C(0x369b9): { /* and eax, 0xff00 */ tick(s,UINT32_C(0x369b9),5); uint32_t a=s->r[0],b=UINT32_C(0xff00),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x369be): { /* call 0x21350 */ tick(s,UINT32_C(0x369be),5); uint32_t target=UINT32_C(0x21350);push(s,UINT32_C(0x369c3),32);s->ip=target;return; }
case UINT32_C(0x369c3): { /* mov ebx, dword ptr [0x698a8] */ tick(s,UINT32_C(0x369c3),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x698a8))),32)); }
case UINT32_C(0x369c9): { /* mov edx, eax */ tick(s,UINT32_C(0x369c9),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x369cb): { /* sub edx, ebx */ tick(s,UINT32_C(0x369cb),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x369cd): { /* mov ebx, edx */ tick(s,UINT32_C(0x369cd),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x369cf): { /* je 0x369e9 */ tick(s,UINT32_C(0x369cf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x369e9);return;} }
case UINT32_C(0x369d1): { /* mov ecx, dword ptr [0x698a8] */ tick(s,UINT32_C(0x369d1),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x698a8))),32)); }
case UINT32_C(0x369d7): { /* lea ebx, [edx*4] */ tick(s,UINT32_C(0x369d7),7); s->r[3]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x369de): { /* add ecx, edx */ tick(s,UINT32_C(0x369de),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x369e0): { /* mov dword ptr [ebp - 0xc], ebx */ tick(s,UINT32_C(0x369e0),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[3],32); }
case UINT32_C(0x369e3): { /* mov dword ptr [0x698a8], ecx */ tick(s,UINT32_C(0x369e3),6); wr(s,(sb(s,3)+(UINT32_C(0x698a8))),s->r[1],32); }
case UINT32_C(0x369e9): { /* mov eax, dword ptr [0x6bb70] */ tick(s,UINT32_C(0x369e9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb70))),32)); }
case UINT32_C(0x369ee): { /* and eax, 0xff */ tick(s,UINT32_C(0x369ee),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x369f3): { /* call 0x21350 */ tick(s,UINT32_C(0x369f3),5); uint32_t target=UINT32_C(0x21350);push(s,UINT32_C(0x369f8),32);s->ip=target;return; }
case UINT32_C(0x369f8): { /* mov esi, dword ptr [0x698b4] */ tick(s,UINT32_C(0x369f8),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x698b4))),32)); }
case UINT32_C(0x369fe): { /* mov ebx, eax */ tick(s,UINT32_C(0x369fe),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x36a00): { /* sub ebx, esi */ tick(s,UINT32_C(0x36a00),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x36a02): { /* je 0x36a18 */ tick(s,UINT32_C(0x36a02),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36a18);return;} }
case UINT32_C(0x36a04): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x36a04),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x36a07): { /* lea edi, [esi + ebx] */ tick(s,UINT32_C(0x36a07),3); s->r[7]=((UINT32_C(0x0) + s->r[6] + (s->r[3] * 1u))); }
case UINT32_C(0x36a0a): { /* shl ebx, 2 */ tick(s,UINT32_C(0x36a0a),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x2),32);s->r[3]=(v); }
case UINT32_C(0x36a0d): { /* add eax, ebx */ tick(s,UINT32_C(0x36a0d),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36a0f): { /* mov dword ptr [0x698b4], edi */ tick(s,UINT32_C(0x36a0f),6); wr(s,(sb(s,3)+(UINT32_C(0x698b4))),s->r[7],32); }
case UINT32_C(0x36a15): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x36a15),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x36a18): { /* mov eax, dword ptr [0x6bb68] */ tick(s,UINT32_C(0x36a18),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb68))),32)); }
case UINT32_C(0x36a1d): { /* call 0x21350 */ tick(s,UINT32_C(0x36a1d),5); uint32_t target=UINT32_C(0x21350);push(s,UINT32_C(0x36a22),32);s->ip=target;return; }
case UINT32_C(0x36a22): { /* mov ebx, dword ptr [0x698c0] */ tick(s,UINT32_C(0x36a22),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x698c0))),32)); }
case UINT32_C(0x36a28): { /* mov edx, eax */ tick(s,UINT32_C(0x36a28),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x36a2a): { /* sub edx, ebx */ tick(s,UINT32_C(0x36a2a),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x36a2c): { /* mov ebx, edx */ tick(s,UINT32_C(0x36a2c),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x36a2e): { /* je 0x36a52 */ tick(s,UINT32_C(0x36a2e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36a52);return;} }
case UINT32_C(0x36a30): { /* lea eax, [edx*4] */ tick(s,UINT32_C(0x36a30),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x36a37): { /* mov esi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x36a37),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x36a3a): { /* sub eax, edx */ tick(s,UINT32_C(0x36a3a),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36a3c): { /* mov ecx, dword ptr [0x698c0] */ tick(s,UINT32_C(0x36a3c),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x698c0))),32)); }
case UINT32_C(0x36a42): { /* shl eax, 2 */ tick(s,UINT32_C(0x36a42),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x36a45): { /* add ecx, edx */ tick(s,UINT32_C(0x36a45),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x36a47): { /* add esi, eax */ tick(s,UINT32_C(0x36a47),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x36a49): { /* mov dword ptr [0x698c0], ecx */ tick(s,UINT32_C(0x36a49),6); wr(s,(sb(s,3)+(UINT32_C(0x698c0))),s->r[1],32); }
case UINT32_C(0x36a4f): { /* mov dword ptr [ebp - 0xc], esi */ tick(s,UINT32_C(0x36a4f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[6],32); }
case UINT32_C(0x36a52): { /* xor ebx, ebx */ tick(s,UINT32_C(0x36a52),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x36a54): { /* mov byte ptr [ebx + ebp - 0x28], bl */ tick(s,UINT32_C(0x36a54),4); wr(s,(sb(s,3)+(UINT32_C(0xffffffd8) + s->r[3] + (s->r[5] * 1u))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x36a58): { /* inc ebx */ tick(s,UINT32_C(0x36a58),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x36a59): { /* cmp ebx, 0x19 */ tick(s,UINT32_C(0x36a59),3); uint32_t a=s->r[3],b=UINT32_C(0x19),v=alu(s,2,a,b,32); }
case UINT32_C(0x36a5c): { /* jl 0x36a54 */ tick(s,UINT32_C(0x36a5c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x36a54);return;} }
case UINT32_C(0x36a5e): { /* xor dh, dh */ tick(s,UINT32_C(0x36a5e),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x36a60): { /* mov bl, byte ptr [0x6c16e] */ tick(s,UINT32_C(0x36a60),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c16e))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36a66): { /* mov byte ptr [ebp - 8], dh */ tick(s,UINT32_C(0x36a66),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x36a69): { /* test bl, bl */ tick(s,UINT32_C(0x36a69),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x36a6b): { /* jne 0x36bae */ tick(s,UINT32_C(0x36a6b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36bae);return;} }
case UINT32_C(0x36a71): { /* mov edi, dword ptr [0x69850] */ tick(s,UINT32_C(0x36a71),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x69850))),32)); }
case UINT32_C(0x36a77): { /* test edi, edi */ tick(s,UINT32_C(0x36a77),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x36a79): { /* je 0x36a91 */ tick(s,UINT32_C(0x36a79),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36a91);return;} }
case UINT32_C(0x36a7b): { /* cmp edi, 1 */ tick(s,UINT32_C(0x36a7b),3); uint32_t a=s->r[7],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x36a7e): { /* jne 0x36bae */ tick(s,UINT32_C(0x36a7e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36bae);return;} }
case UINT32_C(0x36a84): { /* cmp byte ptr [0x6c1e0], 0 */ tick(s,UINT32_C(0x36a84),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c1e0))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x36a8b): { /* je 0x36bae */ tick(s,UINT32_C(0x36a8b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x36bae);return;} }
case UINT32_C(0x36a91): { /* cmp byte ptr [0x69880], 0 */ tick(s,UINT32_C(0x36a91),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69880))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x36a98): { /* jne 0x36bae */ tick(s,UINT32_C(0x36a98),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36bae);return;} }
case UINT32_C(0x36a9e): { /* mov ecx, 8 */ tick(s,UINT32_C(0x36a9e),5); s->r[1]=(UINT32_C(0x8)); }
case UINT32_C(0x36aa3): { /* mov edi, 0xb */ tick(s,UINT32_C(0x36aa3),5); s->r[7]=(UINT32_C(0xb)); }
case UINT32_C(0x36aa8): { /* xor ebx, ebx */ tick(s,UINT32_C(0x36aa8),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x36aaa): { /* lea eax, [ebx*4] */ tick(s,UINT32_C(0x36aaa),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x36ab1): { /* sub eax, ebx */ tick(s,UINT32_C(0x36ab1),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36ab3): { /* mov esi, dword ptr [eax*4 + 0x698a8] */ tick(s,UINT32_C(0x36ab3),7); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x698a8) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x36aba): { /* add esi, edi */ tick(s,UINT32_C(0x36aba),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x36abc): { /* dec esi */ tick(s,UINT32_C(0x36abc),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x36abd): { /* cmp esi, edi */ tick(s,UINT32_C(0x36abd),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x36abf): { /* jl 0x36b8d */ tick(s,UINT32_C(0x36abf),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x36b8d);return;} }
case UINT32_C(0x36ac5): { /* inc ecx */ tick(s,UINT32_C(0x36ac5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x36ac6): { /* cmp ecx, edi */ tick(s,UINT32_C(0x36ac6),2); uint32_t a=s->r[1],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x36ac8): { /* jge 0x36b8d */ tick(s,UINT32_C(0x36ac8),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x36b8d);return;} }
case UINT32_C(0x36ace): { /* lea eax, [ecx*4] */ tick(s,UINT32_C(0x36ace),7); s->r[0]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x36ad5): { /* mov edx, dword ptr [eax + 0x69c94] */ tick(s,UINT32_C(0x36ad5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + s->r[0])),32)); }
case UINT32_C(0x36adb): { /* test dword ptr [0x69870], edx */ tick(s,UINT32_C(0x36adb),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69870))),32),b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x36ae1): { /* jne 0x36abd */ tick(s,UINT32_C(0x36ae1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36abd);return;} }
case UINT32_C(0x36ae3): { /* cmp dword ptr [eax + 0x69cf8], 0 */ tick(s,UINT32_C(0x36ae3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69cf8) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x36aea): { /* jne 0x36abd */ tick(s,UINT32_C(0x36aea),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36abd);return;} }
case UINT32_C(0x36aec): { /* mov eax, esi */ tick(s,UINT32_C(0x36aec),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x36aee): { /* mov edx, ecx */ tick(s,UINT32_C(0x36aee),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x36af0): { /* call 0x1a688 */ tick(s,UINT32_C(0x36af0),5); uint32_t target=UINT32_C(0x1a688);push(s,UINT32_C(0x36af5),32);s->ip=target;return; }
case UINT32_C(0x36af5): { /* lea eax, [esi*4] */ tick(s,UINT32_C(0x36af5),7); s->r[0]=((UINT32_C(0x0) + (s->r[6] * 4u))); }
case UINT32_C(0x36afc): { /* mov byte ptr [esi + ebp - 0x28], cl */ tick(s,UINT32_C(0x36afc),4); wr(s,(sb(s,3)+(UINT32_C(0xffffffd8) + s->r[6] + (s->r[5] * 1u))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x36b00): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x36b00),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x36b03): { /* jge 0x36b23 */ tick(s,UINT32_C(0x36b03),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x36b23);return;} }
case UINT32_C(0x36b05): { /* mov eax, dword ptr [eax + 0x69c94] */ tick(s,UINT32_C(0x36b05),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + s->r[0])),32)); }
case UINT32_C(0x36b0b): { /* mov edx, dword ptr [0x6bb70] */ tick(s,UINT32_C(0x36b0b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb70))),32)); }
case UINT32_C(0x36b11): { /* not eax */ tick(s,UINT32_C(0x36b11),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x36b13): { /* and edx, eax */ tick(s,UINT32_C(0x36b13),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x36b15): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x36b15),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x36b18): { /* sub eax, 4 */ tick(s,UINT32_C(0x36b18),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36b1b): { /* mov dword ptr [0x6bb70], edx */ tick(s,UINT32_C(0x36b1b),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb70))),s->r[2],32); }
case UINT32_C(0x36b21): { /* jmp 0x36b3f */ tick(s,UINT32_C(0x36b21),2); s->ip=UINT32_C(0x36b3f);return; }
case UINT32_C(0x36b23): { /* mov eax, dword ptr [eax + 0x69c94] */ tick(s,UINT32_C(0x36b23),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + s->r[0])),32)); }
case UINT32_C(0x36b29): { /* mov edx, dword ptr [0x6bb68] */ tick(s,UINT32_C(0x36b29),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb68))),32)); }
case UINT32_C(0x36b2f): { /* not eax */ tick(s,UINT32_C(0x36b2f),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x36b31): { /* and edx, eax */ tick(s,UINT32_C(0x36b31),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x36b33): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x36b33),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x36b36): { /* sub eax, 0xc */ tick(s,UINT32_C(0x36b36),3); uint32_t a=s->r[0],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36b39): { /* mov dword ptr [0x6bb68], edx */ tick(s,UINT32_C(0x36b39),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb68))),s->r[2],32); }
case UINT32_C(0x36b3f): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x36b3f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x36b42): { /* lea eax, [ebx*4] */ tick(s,UINT32_C(0x36b42),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x36b49): { /* sub eax, ebx */ tick(s,UINT32_C(0x36b49),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36b4b): { /* mov edx, dword ptr [eax*4 + 0x698a8] */ tick(s,UINT32_C(0x36b4b),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x698a8) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x36b52): { /* dec edx */ tick(s,UINT32_C(0x36b52),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x36b53): { /* mov dword ptr [eax*4 + 0x698a8], edx */ tick(s,UINT32_C(0x36b53),7); wr(s,(sb(s,3)+(UINT32_C(0x698a8) + (s->r[0] * 4u))),s->r[2],32); }
case UINT32_C(0x36b5a): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x36b5a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36b5d): { /* dec esi */ tick(s,UINT32_C(0x36b5d),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x36b5e): { /* inc al */ tick(s,UINT32_C(0x36b5e),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36b60): { /* mov ah, byte ptr [0x6bb74] */ tick(s,UINT32_C(0x36b60),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb74))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x36b66): { /* mov byte ptr [ebp - 8], al */ tick(s,UINT32_C(0x36b66),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x36b69): { /* test ah, ah */ tick(s,UINT32_C(0x36b69),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x36b6b): { /* je 0x36abd */ tick(s,UINT32_C(0x36b6b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x36abd);return;} }
case UINT32_C(0x36b71): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x36b71),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x36b74): { /* jge 0x36b7d */ tick(s,UINT32_C(0x36b74),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x36b7d);return;} }
case UINT32_C(0x36b76): { /* mov eax, 4 */ tick(s,UINT32_C(0x36b76),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x36b7b): { /* jmp 0x36b82 */ tick(s,UINT32_C(0x36b7b),2); s->ip=UINT32_C(0x36b82);return; }
case UINT32_C(0x36b7d): { /* mov eax, 0xc */ tick(s,UINT32_C(0x36b7d),5); s->r[0]=(UINT32_C(0xc)); }
case UINT32_C(0x36b82): { /* sub dword ptr [0x69868], eax */ tick(s,UINT32_C(0x36b82),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69868))),32),b=s->r[0],v=alu(s,2,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x69868))),v,32); }
case UINT32_C(0x36b88): { /* jmp 0x36abd */ tick(s,UINT32_C(0x36b88),5); s->ip=UINT32_C(0x36abd);return; }
case UINT32_C(0x36b8d): { /* test ebx, ebx */ tick(s,UINT32_C(0x36b8d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x36b8f): { /* jne 0x36b9a */ tick(s,UINT32_C(0x36b8f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36b9a);return;} }
case UINT32_C(0x36b91): { /* mov edi, 3 */ tick(s,UINT32_C(0x36b91),5); s->r[7]=(UINT32_C(0x3)); }
case UINT32_C(0x36b96): { /* xor ecx, ecx */ tick(s,UINT32_C(0x36b96),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x36b98): { /* jmp 0x36ba4 */ tick(s,UINT32_C(0x36b98),2); s->ip=UINT32_C(0x36ba4);return; }
case UINT32_C(0x36b9a): { /* mov ecx, 0x10 */ tick(s,UINT32_C(0x36b9a),5); s->r[1]=(UINT32_C(0x10)); }
case UINT32_C(0x36b9f): { /* mov edi, 0x13 */ tick(s,UINT32_C(0x36b9f),5); s->r[7]=(UINT32_C(0x13)); }
case UINT32_C(0x36ba4): { /* inc ebx */ tick(s,UINT32_C(0x36ba4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x36ba5): { /* cmp ebx, 3 */ tick(s,UINT32_C(0x36ba5),3); uint32_t a=s->r[3],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x36ba8): { /* jl 0x36aaa */ tick(s,UINT32_C(0x36ba8),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x36aaa);return;} }
case UINT32_C(0x36bae): { /* mov dl, byte ptr [0x6a544] */ tick(s,UINT32_C(0x36bae),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a544))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36bb4): { /* test dl, dl */ tick(s,UINT32_C(0x36bb4),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x36bb6): { /* je 0x36bbc */ tick(s,UINT32_C(0x36bb6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36bbc);return;} }
case UINT32_C(0x36bb8): { /* mov al, dl */ tick(s,UINT32_C(0x36bb8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36bba): { /* jmp 0x36bc1 */ tick(s,UINT32_C(0x36bba),2); s->ip=UINT32_C(0x36bc1);return; }
case UINT32_C(0x36bbc): { /* mov al, byte ptr [0x6a5c6] */ tick(s,UINT32_C(0x36bbc),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a5c6))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36bc1): { /* movsx ebx, al */ tick(s,UINT32_C(0x36bc1),3); s->r[3]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x36bc4): { /* test ebx, ebx */ tick(s,UINT32_C(0x36bc4),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x36bc6): { /* je 0x36c3a */ tick(s,UINT32_C(0x36bc6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x36c3a);return;} }
case UINT32_C(0x36bcc): { /* cmp ebx, 6 */ tick(s,UINT32_C(0x36bcc),3); uint32_t a=s->r[3],b=UINT32_C(0x6),v=alu(s,2,a,b,32); }
case UINT32_C(0x36bcf): { /* je 0x36c3a */ tick(s,UINT32_C(0x36bcf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36c3a);return;} }
case UINT32_C(0x36bd1): { /* mov eax, dword ptr [ebx + ebp - 0x2b] */ tick(s,UINT32_C(0x36bd1),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xffffffd5) + s->r[3] + (s->r[5] * 1u))),32)); }
case UINT32_C(0x36bd5): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x36bd5),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x36bd8): { /* cmp eax, ebx */ tick(s,UINT32_C(0x36bd8),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x36bda): { /* jne 0x36c3a */ tick(s,UINT32_C(0x36bda),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36c3a);return;} }
case UINT32_C(0x36bdc): { /* mov edx, 6 */ tick(s,UINT32_C(0x36bdc),5); s->r[2]=(UINT32_C(0x6)); }
case UINT32_C(0x36be1): { /* mov cl, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x36be1),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36be4): { /* call 0x1a688 */ tick(s,UINT32_C(0x36be4),5); uint32_t target=UINT32_C(0x1a688);push(s,UINT32_C(0x36be9),32);s->ip=target;return; }
case UINT32_C(0x36be9): { /* mov dh, 6 */ tick(s,UINT32_C(0x36be9),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x6)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x36beb): { /* inc cl */ tick(s,UINT32_C(0x36beb),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36bed): { /* lea eax, [ebx*4] */ tick(s,UINT32_C(0x36bed),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x36bf4): { /* mov byte ptr [ebp - 8], cl */ tick(s,UINT32_C(0x36bf4),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x36bf7): { /* mov byte ptr [ebx + ebp - 0x28], dh */ tick(s,UINT32_C(0x36bf7),4); wr(s,(sb(s,3)+(UINT32_C(0xffffffd8) + s->r[3] + (s->r[5] * 1u))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x36bfb): { /* mov edx, dword ptr [0x6bb70] */ tick(s,UINT32_C(0x36bfb),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb70))),32)); }
case UINT32_C(0x36c01): { /* mov ecx, dword ptr [eax + 0x69c94] */ tick(s,UINT32_C(0x36c01),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + s->r[0])),32)); }
case UINT32_C(0x36c07): { /* test edx, ecx */ tick(s,UINT32_C(0x36c07),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x36c09): { /* je 0x36c28 */ tick(s,UINT32_C(0x36c09),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36c28);return;} }
case UINT32_C(0x36c0b): { /* mov eax, ecx */ tick(s,UINT32_C(0x36c0b),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x36c0d): { /* mov esi, edx */ tick(s,UINT32_C(0x36c0d),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x36c0f): { /* not eax */ tick(s,UINT32_C(0x36c0f),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x36c11): { /* and esi, eax */ tick(s,UINT32_C(0x36c11),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x36c13): { /* mov eax, dword ptr [0x69cac] */ tick(s,UINT32_C(0x36c13),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69cac))),32)); }
case UINT32_C(0x36c18): { /* mov edi, esi */ tick(s,UINT32_C(0x36c18),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x36c1a): { /* mov dword ptr [0x6bb70], esi */ tick(s,UINT32_C(0x36c1a),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb70))),s->r[6],32); }
case UINT32_C(0x36c20): { /* or edi, eax */ tick(s,UINT32_C(0x36c20),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,5,a,b,32);s->r[7]=(v); }
case UINT32_C(0x36c22): { /* mov dword ptr [0x6bb70], edi */ tick(s,UINT32_C(0x36c22),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb70))),s->r[7],32); }
case UINT32_C(0x36c28): { /* cmp ebx, dword ptr [0x69878] */ tick(s,UINT32_C(0x36c28),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x69878))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x36c2e): { /* jne 0x36c3a */ tick(s,UINT32_C(0x36c2e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36c3a);return;} }
case UINT32_C(0x36c30): { /* mov dword ptr [0x69878], 6 */ tick(s,UINT32_C(0x36c30),10); wr(s,(sb(s,3)+(UINT32_C(0x69878))),UINT32_C(0x6),32); }
case UINT32_C(0x36c3a): { /* cmp byte ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x36c3a),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x36c3e): { /* jne 0x36c57 */ tick(s,UINT32_C(0x36c3e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36c57);return;} }
case UINT32_C(0x36c40): { /* cmp dword ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x36c40),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x36c44): { /* je 0x36df6 */ tick(s,UINT32_C(0x36c44),6); if((s->flags&ZF)){s->ip=UINT32_C(0x36df6);return;} }
case UINT32_C(0x36c4a): { /* cmp byte ptr [0x6bb74], 0 */ tick(s,UINT32_C(0x36c4a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb74))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x36c51): { /* je 0x36df6 */ tick(s,UINT32_C(0x36c51),6); if((s->flags&ZF)){s->ip=UINT32_C(0x36df6);return;} }
case UINT32_C(0x36c57): { /* mov eax, dword ptr [0x6ba18] */ tick(s,UINT32_C(0x36c57),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba18))),32)); }
case UINT32_C(0x36c5c): { /* test eax, eax */ tick(s,UINT32_C(0x36c5c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x36c5e): { /* jne 0x36c69 */ tick(s,UINT32_C(0x36c5e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36c69);return;} }
case UINT32_C(0x36c60): { /* mov esp, ebp */ tick(s,UINT32_C(0x36c60),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x36c62): { /* pop ebp */ tick(s,UINT32_C(0x36c62),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x36c63): { /* pop edi */ tick(s,UINT32_C(0x36c63),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x36c64): { /* pop esi */ tick(s,UINT32_C(0x36c64),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x36c65): { /* pop edx */ tick(s,UINT32_C(0x36c65),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x36c66): { /* pop ecx */ tick(s,UINT32_C(0x36c66),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x36c67): { /* pop ebx */ tick(s,UINT32_C(0x36c67),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x36c68): { /* ret  */ tick(s,UINT32_C(0x36c68),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x36c69): { /* cmp byte ptr [eax + 9], 0xe9 */ tick(s,UINT32_C(0x36c69),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0xe9),v=alu(s,2,a,b,8); }
case UINT32_C(0x36c6d): { /* jne 0x36cc2 */ tick(s,UINT32_C(0x36c6d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36cc2);return;} }
case UINT32_C(0x36c6f): { /* mov dx, word ptr [eax + 0x14] */ tick(s,UINT32_C(0x36c6f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36c73): { /* test dx, dx */ tick(s,UINT32_C(0x36c73),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x36c76): { /* je 0x36cc2 */ tick(s,UINT32_C(0x36c76),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36cc2);return;} }
case UINT32_C(0x36c78): { /* and dl, 0x1f */ tick(s,UINT32_C(0x36c78),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36c7b): { /* xor dh, dh */ tick(s,UINT32_C(0x36c7b),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x36c7d): { /* movsx ecx, dx */ tick(s,UINT32_C(0x36c7d),3); s->r[1]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x36c80): { /* mov esi, dword ptr [ecx + ebp - 0x2b] */ tick(s,UINT32_C(0x36c80),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xffffffd5) + s->r[1] + (s->r[5] * 1u))),32)); }
case UINT32_C(0x36c84): { /* sar esi, 0x18 */ tick(s,UINT32_C(0x36c84),3); uint32_t v=shift(s,2,s->r[6],UINT32_C(0x18),32);s->r[6]=(v); }
case UINT32_C(0x36c87): { /* cmp esi, ecx */ tick(s,UINT32_C(0x36c87),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x36c89): { /* je 0x36c98 */ tick(s,UINT32_C(0x36c89),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36c98);return;} }
case UINT32_C(0x36c8b): { /* mov dx, word ptr [eax + 0x14] */ tick(s,UINT32_C(0x36c8b),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36c8f): { /* and dl, 0xe0 */ tick(s,UINT32_C(0x36c8f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe0),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36c92): { /* or edx, esi */ tick(s,UINT32_C(0x36c92),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x36c94): { /* mov word ptr [eax + 0x14], dx */ tick(s,UINT32_C(0x36c94),4); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x36c98): { /* mov dx, word ptr [eax + 0x14] */ tick(s,UINT32_C(0x36c98),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36c9c): { /* and dl, 0xe0 */ tick(s,UINT32_C(0x36c9c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe0),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36c9f): { /* xor dh, dh */ tick(s,UINT32_C(0x36c9f),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x36ca1): { /* movsx ecx, dx */ tick(s,UINT32_C(0x36ca1),3); s->r[1]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x36ca4): { /* sar ecx, 5 */ tick(s,UINT32_C(0x36ca4),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x5),32);s->r[1]=(v); }
case UINT32_C(0x36ca7): { /* mov esi, dword ptr [ecx + ebp - 0x2b] */ tick(s,UINT32_C(0x36ca7),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xffffffd5) + s->r[1] + (s->r[5] * 1u))),32)); }
case UINT32_C(0x36cab): { /* sar esi, 0x18 */ tick(s,UINT32_C(0x36cab),3); uint32_t v=shift(s,2,s->r[6],UINT32_C(0x18),32);s->r[6]=(v); }
case UINT32_C(0x36cae): { /* cmp esi, ecx */ tick(s,UINT32_C(0x36cae),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x36cb0): { /* je 0x36cc2 */ tick(s,UINT32_C(0x36cb0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36cc2);return;} }
case UINT32_C(0x36cb2): { /* mov dx, word ptr [eax + 0x14] */ tick(s,UINT32_C(0x36cb2),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36cb6): { /* shl esi, 5 */ tick(s,UINT32_C(0x36cb6),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x5),32);s->r[6]=(v); }
case UINT32_C(0x36cb9): { /* and dl, 0x1f */ tick(s,UINT32_C(0x36cb9),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36cbc): { /* or edx, esi */ tick(s,UINT32_C(0x36cbc),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x36cbe): { /* mov word ptr [eax + 0x14], dx */ tick(s,UINT32_C(0x36cbe),4); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x36cc2): { /* mov dh, byte ptr [eax + 9] */ tick(s,UINT32_C(0x36cc2),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x36cc5): { /* cmp dh, 0xc8 */ tick(s,UINT32_C(0x36cc5),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x36cc8): { /* jae 0x36dec */ tick(s,UINT32_C(0x36cc8),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x36dec);return;} }
case UINT32_C(0x36cce): { /* cmp dh, 0x13 */ tick(s,UINT32_C(0x36cce),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x36cd1): { /* jb 0x36dec */ tick(s,UINT32_C(0x36cd1),6); if((s->flags&CF)){s->ip=UINT32_C(0x36dec);return;} }
case UINT32_C(0x36cd7): { /* mov dl, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x36cd7),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36cda): { /* and dl, 0xf */ tick(s,UINT32_C(0x36cda),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36cdd): { /* mov byte ptr [ebp - 4], dl */ tick(s,UINT32_C(0x36cdd),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x36ce0): { /* je 0x36dec */ tick(s,UINT32_C(0x36ce0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x36dec);return;} }
case UINT32_C(0x36ce6): { /* cmp dl, 3 */ tick(s,UINT32_C(0x36ce6),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x36ce9): { /* je 0x36dec */ tick(s,UINT32_C(0x36ce9),6); if((s->flags&ZF)){s->ip=UINT32_C(0x36dec);return;} }
case UINT32_C(0x36cef): { /* cmp dl, 0xf */ tick(s,UINT32_C(0x36cef),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,2,a,b,8); }
case UINT32_C(0x36cf2): { /* je 0x36dec */ tick(s,UINT32_C(0x36cf2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x36dec);return;} }
case UINT32_C(0x36cf8): { /* cmp dl, 4 */ tick(s,UINT32_C(0x36cf8),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x36cfb): { /* jne 0x36d18 */ tick(s,UINT32_C(0x36cfb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36d18);return;} }
case UINT32_C(0x36cfd): { /* cmp dh, 0x46 */ tick(s,UINT32_C(0x36cfd),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x36d00): { /* je 0x36d0e */ tick(s,UINT32_C(0x36d00),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36d0e);return;} }
case UINT32_C(0x36d02): { /* cmp dh, 0x33 */ tick(s,UINT32_C(0x36d02),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x33),v=alu(s,2,a,b,8); }
case UINT32_C(0x36d05): { /* je 0x36d0e */ tick(s,UINT32_C(0x36d05),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36d0e);return;} }
case UINT32_C(0x36d07): { /* mov edx, 1 */ tick(s,UINT32_C(0x36d07),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x36d0c): { /* jmp 0x36d10 */ tick(s,UINT32_C(0x36d0c),2); s->ip=UINT32_C(0x36d10);return; }
case UINT32_C(0x36d0e): { /* xor edx, edx */ tick(s,UINT32_C(0x36d0e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x36d10): { /* test edx, edx */ tick(s,UINT32_C(0x36d10),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x36d12): { /* jne 0x36dec */ tick(s,UINT32_C(0x36d12),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36dec);return;} }
case UINT32_C(0x36d18): { /* lea edx, [eax + 0xe] */ tick(s,UINT32_C(0x36d18),3); s->r[2]=((UINT32_C(0xe) + s->r[0])); }
case UINT32_C(0x36d1b): { /* xor ebx, ebx */ tick(s,UINT32_C(0x36d1b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x36d1d): { /* mov cx, word ptr [edx] */ tick(s,UINT32_C(0x36d1d),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36d20): { /* and cl, 0x1f */ tick(s,UINT32_C(0x36d20),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36d23): { /* xor ch, ch */ tick(s,UINT32_C(0x36d23),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x36d25): { /* and ecx, 0xffff */ tick(s,UINT32_C(0x36d25),6); uint32_t a=s->r[1],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x36d2b): { /* je 0x36d46 */ tick(s,UINT32_C(0x36d2b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36d46);return;} }
case UINT32_C(0x36d2d): { /* mov esi, dword ptr [ecx + ebp - 0x2b] */ tick(s,UINT32_C(0x36d2d),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xffffffd5) + s->r[1] + (s->r[5] * 1u))),32)); }
case UINT32_C(0x36d31): { /* sar esi, 0x18 */ tick(s,UINT32_C(0x36d31),3); uint32_t v=shift(s,2,s->r[6],UINT32_C(0x18),32);s->r[6]=(v); }
case UINT32_C(0x36d34): { /* cmp esi, ecx */ tick(s,UINT32_C(0x36d34),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x36d36): { /* je 0x36d46 */ tick(s,UINT32_C(0x36d36),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36d46);return;} }
case UINT32_C(0x36d38): { /* mov di, word ptr [edx] */ tick(s,UINT32_C(0x36d38),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36d3b): { /* and edi, 0xffe0 */ tick(s,UINT32_C(0x36d3b),6); uint32_t a=s->r[7],b=UINT32_C(0xffe0),v=alu(s,4,a,b,32);s->r[7]=(v); }
case UINT32_C(0x36d41): { /* or edi, esi */ tick(s,UINT32_C(0x36d41),2); uint32_t a=s->r[7],b=s->r[6],v=alu(s,5,a,b,32);s->r[7]=(v); }
case UINT32_C(0x36d43): { /* mov word ptr [edx], di */ tick(s,UINT32_C(0x36d43),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x36d46): { /* cmp dword ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x36d46),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x36d4a): { /* je 0x36d98 */ tick(s,UINT32_C(0x36d4a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36d98);return;} }
case UINT32_C(0x36d4c): { /* cmp ecx, 8 */ tick(s,UINT32_C(0x36d4c),3); uint32_t a=s->r[1],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x36d4f): { /* jne 0x36d98 */ tick(s,UINT32_C(0x36d4f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36d98);return;} }
case UINT32_C(0x36d51): { /* test ebx, ebx */ tick(s,UINT32_C(0x36d51),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x36d53): { /* jne 0x36d62 */ tick(s,UINT32_C(0x36d53),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36d62);return;} }
case UINT32_C(0x36d55): { /* mov cl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x36d55),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36d58): { /* cmp cl, 2 */ tick(s,UINT32_C(0x36d58),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x36d5b): { /* je 0x36d6d */ tick(s,UINT32_C(0x36d5b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36d6d);return;} }
case UINT32_C(0x36d5d): { /* cmp cl, 9 */ tick(s,UINT32_C(0x36d5d),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x36d60): { /* jae 0x36d6d */ tick(s,UINT32_C(0x36d60),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x36d6d);return;} }
case UINT32_C(0x36d62): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x36d62),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x36d65): { /* jne 0x36d7d */ tick(s,UINT32_C(0x36d65),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36d7d);return;} }
case UINT32_C(0x36d67): { /* cmp byte ptr [ebp - 4], 6 */ tick(s,UINT32_C(0x36d67),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x36d6b): { /* jne 0x36d7d */ tick(s,UINT32_C(0x36d6b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36d7d);return;} }
case UINT32_C(0x36d6d): { /* mov edi, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x36d6d),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x36d70): { /* test edi, edi */ tick(s,UINT32_C(0x36d70),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x36d72): { /* jle 0x36d7d */ tick(s,UINT32_C(0x36d72),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x36d7d);return;} }
case UINT32_C(0x36d74): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x36d74),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x36d77): { /* lea esi, [edi + ecx] */ tick(s,UINT32_C(0x36d77),3); s->r[6]=((UINT32_C(0x0) + s->r[7] + (s->r[1] * 1u))); }
case UINT32_C(0x36d7a): { /* mov dword ptr [eax + 0x14], esi */ tick(s,UINT32_C(0x36d7a),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[6],32); }
case UINT32_C(0x36d7d): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x36d7d),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x36d80): { /* jne 0x36d98 */ tick(s,UINT32_C(0x36d80),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36d98);return;} }
case UINT32_C(0x36d82): { /* cmp byte ptr [ebp - 4], 0xa */ tick(s,UINT32_C(0x36d82),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x36d86): { /* jne 0x36d98 */ tick(s,UINT32_C(0x36d86),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36d98);return;} }
case UINT32_C(0x36d88): { /* mov edi, dword ptr [eax + 0x1c] */ tick(s,UINT32_C(0x36d88),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),32)); }
case UINT32_C(0x36d8b): { /* test edi, edi */ tick(s,UINT32_C(0x36d8b),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x36d8d): { /* jle 0x36d98 */ tick(s,UINT32_C(0x36d8d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x36d98);return;} }
case UINT32_C(0x36d8f): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x36d8f),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x36d92): { /* lea esi, [edi + ecx] */ tick(s,UINT32_C(0x36d92),3); s->r[6]=((UINT32_C(0x0) + s->r[7] + (s->r[1] * 1u))); }
case UINT32_C(0x36d95): { /* mov dword ptr [eax + 0x1c], esi */ tick(s,UINT32_C(0x36d95),3); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),s->r[6],32); }
case UINT32_C(0x36d98): { /* xor ecx, ecx */ tick(s,UINT32_C(0x36d98),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x36d9a): { /* mov cx, word ptr [edx] */ tick(s,UINT32_C(0x36d9a),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36d9d): { /* and ecx, 0xe0 */ tick(s,UINT32_C(0x36d9d),6); uint32_t a=s->r[1],b=UINT32_C(0xe0),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x36da3): { /* sar ecx, 5 */ tick(s,UINT32_C(0x36da3),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x5),32);s->r[1]=(v); }
case UINT32_C(0x36da6): { /* test ecx, ecx */ tick(s,UINT32_C(0x36da6),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x36da8): { /* je 0x36dc3 */ tick(s,UINT32_C(0x36da8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36dc3);return;} }
case UINT32_C(0x36daa): { /* mov esi, dword ptr [ecx + ebp - 0x2b] */ tick(s,UINT32_C(0x36daa),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xffffffd5) + s->r[1] + (s->r[5] * 1u))),32)); }
case UINT32_C(0x36dae): { /* sar esi, 0x18 */ tick(s,UINT32_C(0x36dae),3); uint32_t v=shift(s,2,s->r[6],UINT32_C(0x18),32);s->r[6]=(v); }
case UINT32_C(0x36db1): { /* cmp esi, ecx */ tick(s,UINT32_C(0x36db1),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x36db3): { /* je 0x36dc3 */ tick(s,UINT32_C(0x36db3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36dc3);return;} }
case UINT32_C(0x36db5): { /* mov cx, word ptr [edx] */ tick(s,UINT32_C(0x36db5),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36db8): { /* shl esi, 5 */ tick(s,UINT32_C(0x36db8),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x5),32);s->r[6]=(v); }
case UINT32_C(0x36dbb): { /* and cl, 0x1f */ tick(s,UINT32_C(0x36dbb),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36dbe): { /* or ecx, esi */ tick(s,UINT32_C(0x36dbe),2); uint32_t a=s->r[1],b=s->r[6],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x36dc0): { /* mov word ptr [edx], cx */ tick(s,UINT32_C(0x36dc0),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x36dc3): { /* mov dl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x36dc3),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36dc6): { /* cmp dl, 7 */ tick(s,UINT32_C(0x36dc6),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x36dc9): { /* je 0x36dec */ tick(s,UINT32_C(0x36dc9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36dec);return;} }
case UINT32_C(0x36dcb): { /* cmp dl, 8 */ tick(s,UINT32_C(0x36dcb),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x36dce): { /* je 0x36dec */ tick(s,UINT32_C(0x36dce),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36dec);return;} }
case UINT32_C(0x36dd0): { /* cmp dl, 4 */ tick(s,UINT32_C(0x36dd0),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x36dd3): { /* je 0x36dec */ tick(s,UINT32_C(0x36dd3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36dec);return;} }
case UINT32_C(0x36dd5): { /* cmp dl, 0xa */ tick(s,UINT32_C(0x36dd5),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x36dd8): { /* jbe 0x36ddf */ tick(s,UINT32_C(0x36dd8),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x36ddf);return;} }
case UINT32_C(0x36dda): { /* cmp dl, 0xe */ tick(s,UINT32_C(0x36dda),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x36ddd): { /* jne 0x36dec */ tick(s,UINT32_C(0x36ddd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36dec);return;} }
case UINT32_C(0x36ddf): { /* lea edx, [eax + 0x10] */ tick(s,UINT32_C(0x36ddf),3); s->r[2]=((UINT32_C(0x10) + s->r[0])); }
case UINT32_C(0x36de2): { /* inc ebx */ tick(s,UINT32_C(0x36de2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x36de3): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x36de3),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x36de6): { /* jl 0x36d1d */ tick(s,UINT32_C(0x36de6),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x36d1d);return;} }
case UINT32_C(0x36dec): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x36dec),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x36dee): { /* test eax, eax */ tick(s,UINT32_C(0x36dee),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x36df0): { /* jne 0x36c69 */ tick(s,UINT32_C(0x36df0),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36c69);return;} }
case UINT32_C(0x36df6): { /* mov esp, ebp */ tick(s,UINT32_C(0x36df6),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x36df8): { /* pop ebp */ tick(s,UINT32_C(0x36df8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x36df9): { /* pop edi */ tick(s,UINT32_C(0x36df9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x36dfa): { /* pop esi */ tick(s,UINT32_C(0x36dfa),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x36dfb): { /* pop edx */ tick(s,UINT32_C(0x36dfb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x36dfc): { /* pop ecx */ tick(s,UINT32_C(0x36dfc),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x36dfd): { /* pop ebx */ tick(s,UINT32_C(0x36dfd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x36dfe): { /* ret  */ tick(s,UINT32_C(0x36dfe),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x36e00): { /* push ebx */ tick(s,UINT32_C(0x36e00),1); push(s,s->r[3],32); }
case UINT32_C(0x36e01): { /* push ecx */ tick(s,UINT32_C(0x36e01),1); push(s,s->r[1],32); }
case UINT32_C(0x36e02): { /* push edx */ tick(s,UINT32_C(0x36e02),1); push(s,s->r[2],32); }
case UINT32_C(0x36e03): { /* push esi */ tick(s,UINT32_C(0x36e03),1); push(s,s->r[6],32); }
case UINT32_C(0x36e04): { /* push edi */ tick(s,UINT32_C(0x36e04),1); push(s,s->r[7],32); }
case UINT32_C(0x36e05): { /* push ebp */ tick(s,UINT32_C(0x36e05),1); push(s,s->r[5],32); }
case UINT32_C(0x36e06): { /* mov ebp, esp */ tick(s,UINT32_C(0x36e06),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x36e08): { /* sub esp, 0x24 */ tick(s,UINT32_C(0x36e08),3); uint32_t a=s->r[4],b=UINT32_C(0x24),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36e0b): { /* mov eax, dword ptr [0x6bb70] */ tick(s,UINT32_C(0x36e0b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb70))),32)); }
case UINT32_C(0x36e10): { /* and eax, 0xff00 */ tick(s,UINT32_C(0x36e10),5); uint32_t a=s->r[0],b=UINT32_C(0xff00),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36e15): { /* call 0x21350 */ tick(s,UINT32_C(0x36e15),5); uint32_t target=UINT32_C(0x21350);push(s,UINT32_C(0x36e1a),32);s->ip=target;return; }
case UINT32_C(0x36e1a): { /* mov edx, dword ptr [0x698a8] */ tick(s,UINT32_C(0x36e1a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x698a8))),32)); }
case UINT32_C(0x36e20): { /* mov ebx, eax */ tick(s,UINT32_C(0x36e20),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x36e22): { /* xor ecx, ecx */ tick(s,UINT32_C(0x36e22),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x36e24): { /* sub ebx, edx */ tick(s,UINT32_C(0x36e24),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x36e26): { /* mov edx, ebx */ tick(s,UINT32_C(0x36e26),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x36e28): { /* je 0x36e3d */ tick(s,UINT32_C(0x36e28),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36e3d);return;} }
case UINT32_C(0x36e2a): { /* mov ebx, dword ptr [0x698a8] */ tick(s,UINT32_C(0x36e2a),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x698a8))),32)); }
case UINT32_C(0x36e30): { /* mov ecx, edx */ tick(s,UINT32_C(0x36e30),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x36e32): { /* add ebx, edx */ tick(s,UINT32_C(0x36e32),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x36e34): { /* shl ecx, 2 */ tick(s,UINT32_C(0x36e34),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x36e37): { /* mov dword ptr [0x698a8], ebx */ tick(s,UINT32_C(0x36e37),6); wr(s,(sb(s,3)+(UINT32_C(0x698a8))),s->r[3],32); }
case UINT32_C(0x36e3d): { /* mov eax, dword ptr [0x6bb70] */ tick(s,UINT32_C(0x36e3d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb70))),32)); }
case UINT32_C(0x36e42): { /* and eax, 0xff */ tick(s,UINT32_C(0x36e42),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36e47): { /* call 0x21350 */ tick(s,UINT32_C(0x36e47),5); uint32_t target=UINT32_C(0x21350);push(s,UINT32_C(0x36e4c),32);s->ip=target;return; }
case UINT32_C(0x36e4c): { /* mov esi, dword ptr [0x698b4] */ tick(s,UINT32_C(0x36e4c),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x698b4))),32)); }
case UINT32_C(0x36e52): { /* mov edx, eax */ tick(s,UINT32_C(0x36e52),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x36e54): { /* sub edx, esi */ tick(s,UINT32_C(0x36e54),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x36e56): { /* je 0x36e66 */ tick(s,UINT32_C(0x36e56),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36e66);return;} }
case UINT32_C(0x36e58): { /* lea edi, [esi + edx] */ tick(s,UINT32_C(0x36e58),3); s->r[7]=((UINT32_C(0x0) + s->r[6] + (s->r[2] * 1u))); }
case UINT32_C(0x36e5b): { /* shl edx, 2 */ tick(s,UINT32_C(0x36e5b),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x36e5e): { /* mov dword ptr [0x698b4], edi */ tick(s,UINT32_C(0x36e5e),6); wr(s,(sb(s,3)+(UINT32_C(0x698b4))),s->r[7],32); }
case UINT32_C(0x36e64): { /* add ecx, edx */ tick(s,UINT32_C(0x36e64),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x36e66): { /* mov eax, dword ptr [0x6bb68] */ tick(s,UINT32_C(0x36e66),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb68))),32)); }
case UINT32_C(0x36e6b): { /* call 0x21350 */ tick(s,UINT32_C(0x36e6b),5); uint32_t target=UINT32_C(0x21350);push(s,UINT32_C(0x36e70),32);s->ip=target;return; }
case UINT32_C(0x36e70): { /* mov edx, eax */ tick(s,UINT32_C(0x36e70),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x36e72): { /* mov eax, dword ptr [0x698c0] */ tick(s,UINT32_C(0x36e72),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x698c0))),32)); }
case UINT32_C(0x36e77): { /* sub edx, eax */ tick(s,UINT32_C(0x36e77),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x36e79): { /* je 0x36e92 */ tick(s,UINT32_C(0x36e79),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36e92);return;} }
case UINT32_C(0x36e7b): { /* lea ebx, [eax + edx] */ tick(s,UINT32_C(0x36e7b),3); s->r[3]=((UINT32_C(0x0) + s->r[0] + (s->r[2] * 1u))); }
case UINT32_C(0x36e7e): { /* lea eax, [edx*4] */ tick(s,UINT32_C(0x36e7e),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x36e85): { /* sub eax, edx */ tick(s,UINT32_C(0x36e85),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36e87): { /* shl eax, 2 */ tick(s,UINT32_C(0x36e87),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x36e8a): { /* mov dword ptr [0x698c0], ebx */ tick(s,UINT32_C(0x36e8a),6); wr(s,(sb(s,3)+(UINT32_C(0x698c0))),s->r[3],32); }
case UINT32_C(0x36e90): { /* add ecx, eax */ tick(s,UINT32_C(0x36e90),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x36e92): { /* xor edx, edx */ tick(s,UINT32_C(0x36e92),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x36e94): { /* mov byte ptr [edx + ebp - 0x24], dl */ tick(s,UINT32_C(0x36e94),4); wr(s,(sb(s,3)+(UINT32_C(0xffffffdc) + s->r[2] + (s->r[5] * 1u))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x36e98): { /* inc edx */ tick(s,UINT32_C(0x36e98),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x36e99): { /* cmp edx, 0x19 */ tick(s,UINT32_C(0x36e99),3); uint32_t a=s->r[2],b=UINT32_C(0x19),v=alu(s,2,a,b,32); }
case UINT32_C(0x36e9c): { /* jl 0x36e94 */ tick(s,UINT32_C(0x36e9c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x36e94);return;} }
case UINT32_C(0x36e9e): { /* test ecx, ecx */ tick(s,UINT32_C(0x36e9e),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x36ea0): { /* je 0x37056 */ tick(s,UINT32_C(0x36ea0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x37056);return;} }
case UINT32_C(0x36ea6): { /* cmp byte ptr [0x6bb74], 0 */ tick(s,UINT32_C(0x36ea6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb74))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x36ead): { /* je 0x37056 */ tick(s,UINT32_C(0x36ead),6); if((s->flags&ZF)){s->ip=UINT32_C(0x37056);return;} }
case UINT32_C(0x36eb3): { /* mov eax, dword ptr [0x6ba18] */ tick(s,UINT32_C(0x36eb3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba18))),32)); }
case UINT32_C(0x36eb8): { /* test eax, eax */ tick(s,UINT32_C(0x36eb8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x36eba): { /* jne 0x36ec5 */ tick(s,UINT32_C(0x36eba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36ec5);return;} }
case UINT32_C(0x36ebc): { /* mov esp, ebp */ tick(s,UINT32_C(0x36ebc),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x36ebe): { /* pop ebp */ tick(s,UINT32_C(0x36ebe),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x36ebf): { /* pop edi */ tick(s,UINT32_C(0x36ebf),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x36ec0): { /* pop esi */ tick(s,UINT32_C(0x36ec0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x36ec1): { /* pop edx */ tick(s,UINT32_C(0x36ec1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x36ec2): { /* pop ecx */ tick(s,UINT32_C(0x36ec2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x36ec3): { /* pop ebx */ tick(s,UINT32_C(0x36ec3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x36ec4): { /* ret  */ tick(s,UINT32_C(0x36ec4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x36ec5): { /* cmp byte ptr [eax + 9], 0xe9 */ tick(s,UINT32_C(0x36ec5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0xe9),v=alu(s,2,a,b,8); }
case UINT32_C(0x36ec9): { /* jne 0x36f1e */ tick(s,UINT32_C(0x36ec9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36f1e);return;} }
case UINT32_C(0x36ecb): { /* mov dx, word ptr [eax + 0x14] */ tick(s,UINT32_C(0x36ecb),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36ecf): { /* test dx, dx */ tick(s,UINT32_C(0x36ecf),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x36ed2): { /* je 0x36f1e */ tick(s,UINT32_C(0x36ed2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36f1e);return;} }
case UINT32_C(0x36ed4): { /* and dl, 0x1f */ tick(s,UINT32_C(0x36ed4),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36ed7): { /* xor dh, dh */ tick(s,UINT32_C(0x36ed7),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x36ed9): { /* movsx edx, dx */ tick(s,UINT32_C(0x36ed9),3); s->r[2]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x36edc): { /* mov ebx, dword ptr [edx + ebp - 0x27] */ tick(s,UINT32_C(0x36edc),4); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xffffffd9) + s->r[2] + (s->r[5] * 1u))),32)); }
case UINT32_C(0x36ee0): { /* sar ebx, 0x18 */ tick(s,UINT32_C(0x36ee0),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x36ee3): { /* cmp ebx, edx */ tick(s,UINT32_C(0x36ee3),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x36ee5): { /* je 0x36ef4 */ tick(s,UINT32_C(0x36ee5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36ef4);return;} }
case UINT32_C(0x36ee7): { /* mov dx, word ptr [eax + 0x14] */ tick(s,UINT32_C(0x36ee7),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36eeb): { /* and dl, 0xe0 */ tick(s,UINT32_C(0x36eeb),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe0),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36eee): { /* or edx, ebx */ tick(s,UINT32_C(0x36eee),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x36ef0): { /* mov word ptr [eax + 0x14], dx */ tick(s,UINT32_C(0x36ef0),4); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x36ef4): { /* mov dx, word ptr [eax + 0x14] */ tick(s,UINT32_C(0x36ef4),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36ef8): { /* and dl, 0xe0 */ tick(s,UINT32_C(0x36ef8),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe0),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36efb): { /* xor dh, dh */ tick(s,UINT32_C(0x36efb),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x36efd): { /* movsx edx, dx */ tick(s,UINT32_C(0x36efd),3); s->r[2]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x36f00): { /* sar edx, 5 */ tick(s,UINT32_C(0x36f00),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x5),32);s->r[2]=(v); }
case UINT32_C(0x36f03): { /* mov ebx, dword ptr [edx + ebp - 0x27] */ tick(s,UINT32_C(0x36f03),4); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xffffffd9) + s->r[2] + (s->r[5] * 1u))),32)); }
case UINT32_C(0x36f07): { /* sar ebx, 0x18 */ tick(s,UINT32_C(0x36f07),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x36f0a): { /* cmp ebx, edx */ tick(s,UINT32_C(0x36f0a),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x36f0c): { /* je 0x36f1e */ tick(s,UINT32_C(0x36f0c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36f1e);return;} }
case UINT32_C(0x36f0e): { /* mov dx, word ptr [eax + 0x14] */ tick(s,UINT32_C(0x36f0e),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36f12): { /* shl ebx, 5 */ tick(s,UINT32_C(0x36f12),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x5),32);s->r[3]=(v); }
case UINT32_C(0x36f15): { /* and dl, 0x1f */ tick(s,UINT32_C(0x36f15),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36f18): { /* or edx, ebx */ tick(s,UINT32_C(0x36f18),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x36f1a): { /* mov word ptr [eax + 0x14], dx */ tick(s,UINT32_C(0x36f1a),4); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x36f1e): { /* mov dh, byte ptr [eax + 9] */ tick(s,UINT32_C(0x36f1e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x36f21): { /* cmp dh, 0xc8 */ tick(s,UINT32_C(0x36f21),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x36f24): { /* jae 0x3704c */ tick(s,UINT32_C(0x36f24),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x3704c);return;} }
case UINT32_C(0x36f2a): { /* cmp dh, 0x13 */ tick(s,UINT32_C(0x36f2a),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x36f2d): { /* jb 0x3704c */ tick(s,UINT32_C(0x36f2d),6); if((s->flags&CF)){s->ip=UINT32_C(0x3704c);return;} }
case UINT32_C(0x36f33): { /* mov dl, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x36f33),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36f36): { /* and dl, 0xf */ tick(s,UINT32_C(0x36f36),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36f39): { /* mov byte ptr [ebp - 4], dl */ tick(s,UINT32_C(0x36f39),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x36f3c): { /* je 0x3704c */ tick(s,UINT32_C(0x36f3c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3704c);return;} }
case UINT32_C(0x36f42): { /* cmp dl, 3 */ tick(s,UINT32_C(0x36f42),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x36f45): { /* je 0x3704c */ tick(s,UINT32_C(0x36f45),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3704c);return;} }
case UINT32_C(0x36f4b): { /* cmp dl, 0xf */ tick(s,UINT32_C(0x36f4b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,2,a,b,8); }
case UINT32_C(0x36f4e): { /* je 0x3704c */ tick(s,UINT32_C(0x36f4e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3704c);return;} }
case UINT32_C(0x36f54): { /* cmp dl, 4 */ tick(s,UINT32_C(0x36f54),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x36f57): { /* jne 0x36f74 */ tick(s,UINT32_C(0x36f57),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36f74);return;} }
case UINT32_C(0x36f59): { /* cmp dh, 0x46 */ tick(s,UINT32_C(0x36f59),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x36f5c): { /* je 0x36f6a */ tick(s,UINT32_C(0x36f5c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36f6a);return;} }
case UINT32_C(0x36f5e): { /* cmp dh, 0x33 */ tick(s,UINT32_C(0x36f5e),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x33),v=alu(s,2,a,b,8); }
case UINT32_C(0x36f61): { /* je 0x36f6a */ tick(s,UINT32_C(0x36f61),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36f6a);return;} }
case UINT32_C(0x36f63): { /* mov edx, 1 */ tick(s,UINT32_C(0x36f63),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x36f68): { /* jmp 0x36f6c */ tick(s,UINT32_C(0x36f68),2); s->ip=UINT32_C(0x36f6c);return; }
case UINT32_C(0x36f6a): { /* xor edx, edx */ tick(s,UINT32_C(0x36f6a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x36f6c): { /* test edx, edx */ tick(s,UINT32_C(0x36f6c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x36f6e): { /* jne 0x3704c */ tick(s,UINT32_C(0x36f6e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3704c);return;} }
case UINT32_C(0x36f74): { /* lea esi, [eax + 0xe] */ tick(s,UINT32_C(0x36f74),3); s->r[6]=((UINT32_C(0xe) + s->r[0])); }
case UINT32_C(0x36f77): { /* xor edx, edx */ tick(s,UINT32_C(0x36f77),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x36f79): { /* mov bx, word ptr [esi] */ tick(s,UINT32_C(0x36f79),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36f7c): { /* and bl, 0x1f */ tick(s,UINT32_C(0x36f7c),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36f7f): { /* xor bh, bh */ tick(s,UINT32_C(0x36f7f),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x36f81): { /* and ebx, 0xffff */ tick(s,UINT32_C(0x36f81),6); uint32_t a=s->r[3],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x36f87): { /* mov dword ptr [ebp - 8], ebx */ tick(s,UINT32_C(0x36f87),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[3],32); }
case UINT32_C(0x36f8a): { /* je 0x36fa8 */ tick(s,UINT32_C(0x36f8a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36fa8);return;} }
case UINT32_C(0x36f8c): { /* mov ebx, dword ptr [ebx + ebp - 0x27] */ tick(s,UINT32_C(0x36f8c),4); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xffffffd9) + s->r[3] + (s->r[5] * 1u))),32)); }
case UINT32_C(0x36f90): { /* mov edi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x36f90),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x36f93): { /* sar ebx, 0x18 */ tick(s,UINT32_C(0x36f93),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x36f96): { /* cmp ebx, edi */ tick(s,UINT32_C(0x36f96),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x36f98): { /* je 0x36fa8 */ tick(s,UINT32_C(0x36f98),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36fa8);return;} }
case UINT32_C(0x36f9a): { /* mov di, word ptr [esi] */ tick(s,UINT32_C(0x36f9a),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36f9d): { /* and edi, 0xffe0 */ tick(s,UINT32_C(0x36f9d),6); uint32_t a=s->r[7],b=UINT32_C(0xffe0),v=alu(s,4,a,b,32);s->r[7]=(v); }
case UINT32_C(0x36fa3): { /* or edi, ebx */ tick(s,UINT32_C(0x36fa3),2); uint32_t a=s->r[7],b=s->r[3],v=alu(s,5,a,b,32);s->r[7]=(v); }
case UINT32_C(0x36fa5): { /* mov word ptr [esi], di */ tick(s,UINT32_C(0x36fa5),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x36fa8): { /* test ecx, ecx */ tick(s,UINT32_C(0x36fa8),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x36faa): { /* je 0x36ff3 */ tick(s,UINT32_C(0x36faa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36ff3);return;} }
case UINT32_C(0x36fac): { /* cmp dword ptr [ebp - 8], 8 */ tick(s,UINT32_C(0x36fac),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x36fb0): { /* jne 0x36ff3 */ tick(s,UINT32_C(0x36fb0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36ff3);return;} }
case UINT32_C(0x36fb2): { /* test edx, edx */ tick(s,UINT32_C(0x36fb2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x36fb4): { /* jne 0x36fc3 */ tick(s,UINT32_C(0x36fb4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36fc3);return;} }
case UINT32_C(0x36fb6): { /* mov bl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x36fb6),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36fb9): { /* cmp bl, 2 */ tick(s,UINT32_C(0x36fb9),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x36fbc): { /* je 0x36fce */ tick(s,UINT32_C(0x36fbc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36fce);return;} }
case UINT32_C(0x36fbe): { /* cmp bl, 9 */ tick(s,UINT32_C(0x36fbe),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x36fc1): { /* jae 0x36fce */ tick(s,UINT32_C(0x36fc1),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x36fce);return;} }
case UINT32_C(0x36fc3): { /* cmp edx, 1 */ tick(s,UINT32_C(0x36fc3),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x36fc6): { /* jne 0x36fdb */ tick(s,UINT32_C(0x36fc6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36fdb);return;} }
case UINT32_C(0x36fc8): { /* cmp byte ptr [ebp - 4], 6 */ tick(s,UINT32_C(0x36fc8),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x36fcc): { /* jne 0x36fdb */ tick(s,UINT32_C(0x36fcc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36fdb);return;} }
case UINT32_C(0x36fce): { /* mov edi, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x36fce),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x36fd1): { /* test edi, edi */ tick(s,UINT32_C(0x36fd1),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x36fd3): { /* jle 0x36fdb */ tick(s,UINT32_C(0x36fd3),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x36fdb);return;} }
case UINT32_C(0x36fd5): { /* lea ebx, [edi + ecx] */ tick(s,UINT32_C(0x36fd5),3); s->r[3]=((UINT32_C(0x0) + s->r[7] + (s->r[1] * 1u))); }
case UINT32_C(0x36fd8): { /* mov dword ptr [eax + 0x14], ebx */ tick(s,UINT32_C(0x36fd8),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[3],32); }
case UINT32_C(0x36fdb): { /* cmp edx, 1 */ tick(s,UINT32_C(0x36fdb),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x36fde): { /* jne 0x36ff3 */ tick(s,UINT32_C(0x36fde),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36ff3);return;} }
case UINT32_C(0x36fe0): { /* cmp byte ptr [ebp - 4], 0xa */ tick(s,UINT32_C(0x36fe0),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x36fe4): { /* jne 0x36ff3 */ tick(s,UINT32_C(0x36fe4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36ff3);return;} }
case UINT32_C(0x36fe6): { /* mov edi, dword ptr [eax + 0x1c] */ tick(s,UINT32_C(0x36fe6),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),32)); }
case UINT32_C(0x36fe9): { /* test edi, edi */ tick(s,UINT32_C(0x36fe9),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x36feb): { /* jle 0x36ff3 */ tick(s,UINT32_C(0x36feb),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x36ff3);return;} }
case UINT32_C(0x36fed): { /* lea ebx, [edi + ecx] */ tick(s,UINT32_C(0x36fed),3); s->r[3]=((UINT32_C(0x0) + s->r[7] + (s->r[1] * 1u))); }
case UINT32_C(0x36ff0): { /* mov dword ptr [eax + 0x1c], ebx */ tick(s,UINT32_C(0x36ff0),3); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),s->r[3],32); }
case UINT32_C(0x36ff3): { /* xor ebx, ebx */ tick(s,UINT32_C(0x36ff3),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x36ff5): { /* mov bx, word ptr [esi] */ tick(s,UINT32_C(0x36ff5),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36ff8): { /* mov edi, ebx */ tick(s,UINT32_C(0x36ff8),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x36ffa): { /* and edi, 0xe0 */ tick(s,UINT32_C(0x36ffa),6); uint32_t a=s->r[7],b=UINT32_C(0xe0),v=alu(s,4,a,b,32);s->r[7]=(v); }
s->ip=UINT32_C(0x37000);return;
default: fail(s,"untranslated instruction address"); }}
