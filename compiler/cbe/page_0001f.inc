static void page_1f(CPU *s) { switch(s->ip) {
case UINT32_C(0x1f001): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x1f001),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x1f004): { /* mov dword ptr [ebp - 0x4a], ebx */ tick(s,UINT32_C(0x1f004),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1f007): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x1f007),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f009): { /* sub al, 0x30 */ tick(s,UINT32_C(0x1f009),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f00b): { /* mov byte ptr [ebp + 0x7a], al */ tick(s,UINT32_C(0x1f00b),3); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1f00e): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x1f00e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f015): { /* je 0x1f054 */ tick(s,UINT32_C(0x1f015),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f054);return;} }
case UINT32_C(0x1f017): { /* cmp byte ptr [ebp + 0x7a], 0 */ tick(s,UINT32_C(0x1f017),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f01b): { /* je 0x1f054 */ tick(s,UINT32_C(0x1f01b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f054);return;} }
case UINT32_C(0x1f01d): { /* cmp byte ptr [0x6bb17], 0 */ tick(s,UINT32_C(0x1f01d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb17))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f024): { /* je 0x1f02c */ tick(s,UINT32_C(0x1f024),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f02c);return;} }
case UINT32_C(0x1f026): { /* cmp dword ptr [ebp - 0x6a], 0x4f */ tick(s,UINT32_C(0x1f026),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32),b=UINT32_C(0x4f),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f02a): { /* je 0x1f033 */ tick(s,UINT32_C(0x1f02a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f033);return;} }
case UINT32_C(0x1f02c): { /* mov eax, 1 */ tick(s,UINT32_C(0x1f02c),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1f031): { /* jmp 0x1f035 */ tick(s,UINT32_C(0x1f031),2); s->ip=UINT32_C(0x1f035);return; }
case UINT32_C(0x1f033): { /* xor eax, eax */ tick(s,UINT32_C(0x1f033),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f035): { /* test eax, eax */ tick(s,UINT32_C(0x1f035),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1f037): { /* je 0x1f054 */ tick(s,UINT32_C(0x1f037),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f054);return;} }
case UINT32_C(0x1f039): { /* xor edx, edx */ tick(s,UINT32_C(0x1f039),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1f03b): { /* mov eax, 0x6728c */ tick(s,UINT32_C(0x1f03b),5); s->r[0]=(UINT32_C(0x6728c)); }
case UINT32_C(0x1f040): { /* mov dl, byte ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1f040),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f043): { /* call 0x53bbf */ tick(s,UINT32_C(0x1f043),5); uint32_t target=UINT32_C(0x53bbf);push(s,UINT32_C(0x1f048),32);s->ip=target;return; }
case UINT32_C(0x1f048): { /* test eax, eax */ tick(s,UINT32_C(0x1f048),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1f04a): { /* je 0x1f054 */ tick(s,UINT32_C(0x1f04a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f054);return;} }
case UINT32_C(0x1f04c): { /* inc byte ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1f04c),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),v,8); }
case UINT32_C(0x1f04f): { /* jmp 0x1f0c0 */ tick(s,UINT32_C(0x1f04f),5); s->ip=UINT32_C(0x1f0c0);return; }
case UINT32_C(0x1f054): { /* xor edx, edx */ tick(s,UINT32_C(0x1f054),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1f056): { /* mov eax, dword ptr [0x673f9] */ tick(s,UINT32_C(0x1f056),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x673f9))),32)); }
case UINT32_C(0x1f05b): { /* mov dl, byte ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1f05b),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f05e): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x1f05e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x1f061): { /* cmp edx, eax */ tick(s,UINT32_C(0x1f061),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x1f063): { /* jl 0x1f0c0 */ tick(s,UINT32_C(0x1f063),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1f0c0);return;} }
case UINT32_C(0x1f065): { /* mov eax, dword ptr [0x673fa] */ tick(s,UINT32_C(0x1f065),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x673fa))),32)); }
case UINT32_C(0x1f06a): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x1f06a),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x1f06d): { /* cmp edx, eax */ tick(s,UINT32_C(0x1f06d),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x1f06f): { /* jge 0x1f0c0 */ tick(s,UINT32_C(0x1f06f),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1f0c0);return;} }
case UINT32_C(0x1f071): { /* mov eax, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1f071),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1f074): { /* cmp eax, 0x80 */ tick(s,UINT32_C(0x1f074),5); uint32_t a=s->r[0],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f079): { /* je 0x1f090 */ tick(s,UINT32_C(0x1f079),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f090);return;} }
case UINT32_C(0x1f07b): { /* cmp eax, 0x82 */ tick(s,UINT32_C(0x1f07b),5); uint32_t a=s->r[0],b=UINT32_C(0x82),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f080): { /* je 0x1f090 */ tick(s,UINT32_C(0x1f080),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f090);return;} }
case UINT32_C(0x1f082): { /* cmp eax, 0x84 */ tick(s,UINT32_C(0x1f082),5); uint32_t a=s->r[0],b=UINT32_C(0x84),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f087): { /* je 0x1f090 */ tick(s,UINT32_C(0x1f087),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f090);return;} }
case UINT32_C(0x1f089): { /* cmp eax, 0x86 */ tick(s,UINT32_C(0x1f089),5); uint32_t a=s->r[0],b=UINT32_C(0x86),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f08e): { /* jne 0x1f0b0 */ tick(s,UINT32_C(0x1f08e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f0b0);return;} }
case UINT32_C(0x1f090): { /* mov eax, dword ptr [ebp + 0x12] */ tick(s,UINT32_C(0x1f090),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x12) + s->r[5])),32)); }
case UINT32_C(0x1f093): { /* cmp byte ptr [eax + 1], 9 */ tick(s,UINT32_C(0x1f093),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f097): { /* jne 0x1f0c0 */ tick(s,UINT32_C(0x1f097),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f0c0);return;} }
case UINT32_C(0x1f099): { /* inc byte ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1f099),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),v,8); }
case UINT32_C(0x1f09c): { /* xor eax, eax */ tick(s,UINT32_C(0x1f09c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f09e): { /* mov al, byte ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1f09e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f0a1): { /* mov cl, 0x2f */ tick(s,UINT32_C(0x1f0a1),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2f)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f0a3): { /* call 0x25c3c */ tick(s,UINT32_C(0x1f0a3),5); uint32_t target=UINT32_C(0x25c3c);push(s,UINT32_C(0x1f0a8),32);s->ip=target;return; }
case UINT32_C(0x1f0a8): { /* mov byte ptr [ebp + 0x7a], cl */ tick(s,UINT32_C(0x1f0a8),3); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1f0ab): { /* jmp 0x1cfb0 */ tick(s,UINT32_C(0x1f0ab),5); s->ip=UINT32_C(0x1cfb0);return; }
case UINT32_C(0x1f0b0): { /* mov eax, dword ptr [ebp + 0x46] */ tick(s,UINT32_C(0x1f0b0),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x46) + s->r[5])),32)); }
case UINT32_C(0x1f0b3): { /* cmp byte ptr [eax + 1], 9 */ tick(s,UINT32_C(0x1f0b3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f0b7): { /* jne 0x1f0c0 */ tick(s,UINT32_C(0x1f0b7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f0c0);return;} }
case UINT32_C(0x1f0b9): { /* mov bh, dl */ tick(s,UINT32_C(0x1f0b9),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1f0bb): { /* inc bh */ tick(s,UINT32_C(0x1f0bb),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 8) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1f0bd): { /* mov byte ptr [ebp + 0x7a], bh */ tick(s,UINT32_C(0x1f0bd),3); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1f0c0): { /* xor eax, eax */ tick(s,UINT32_C(0x1f0c0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f0c2): { /* mov al, byte ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1f0c2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f0c5): { /* mov cl, 0x2f */ tick(s,UINT32_C(0x1f0c5),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2f)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f0c7): { /* call 0x25c3c */ tick(s,UINT32_C(0x1f0c7),5); uint32_t target=UINT32_C(0x25c3c);push(s,UINT32_C(0x1f0cc),32);s->ip=target;return; }
case UINT32_C(0x1f0cc): { /* mov byte ptr [ebp + 0x7a], cl */ tick(s,UINT32_C(0x1f0cc),3); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1f0cf): { /* jmp 0x1cfb0 */ tick(s,UINT32_C(0x1f0cf),5); s->ip=UINT32_C(0x1cfb0);return; }
case UINT32_C(0x1f0d4): { /* mov eax, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1f0d4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1f0d7): { /* cmp eax, 0x83 */ tick(s,UINT32_C(0x1f0d7),5); uint32_t a=s->r[0],b=UINT32_C(0x83),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f0dc): { /* je 0x1f0e9 */ tick(s,UINT32_C(0x1f0dc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f0e9);return;} }
case UINT32_C(0x1f0de): { /* cmp eax, 0x87 */ tick(s,UINT32_C(0x1f0de),5); uint32_t a=s->r[0],b=UINT32_C(0x87),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f0e3): { /* jne 0x1c6c6 */ tick(s,UINT32_C(0x1f0e3),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c6c6);return;} }
case UINT32_C(0x1f0e9): { /* mov eax, dword ptr [ebp + 0x46] */ tick(s,UINT32_C(0x1f0e9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x46) + s->r[5])),32)); }
case UINT32_C(0x1f0ec): { /* cmp byte ptr [eax + 1], 8 */ tick(s,UINT32_C(0x1f0ec),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f0f0): { /* setne al */ tick(s,UINT32_C(0x1f0f0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f0f3): { /* and eax, 0xff */ tick(s,UINT32_C(0x1f0f3),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f0f8): { /* add eax, 0x3b */ tick(s,UINT32_C(0x1f0f8),3); uint32_t a=s->r[0],b=UINT32_C(0x3b),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f0fb): { /* call 0x25c3c */ tick(s,UINT32_C(0x1f0fb),5); uint32_t target=UINT32_C(0x25c3c);push(s,UINT32_C(0x1f100),32);s->ip=target;return; }
case UINT32_C(0x1f100): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1f100),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1f105): { /* mov al, byte ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1f105),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f108): { /* cmp al, 0x6b */ tick(s,UINT32_C(0x1f108),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6b),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f10a): { /* jne 0x1f115 */ tick(s,UINT32_C(0x1f10a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f115);return;} }
case UINT32_C(0x1f10c): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1f10c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1f10f): { /* cmp byte ptr [eax + 1], 5 */ tick(s,UINT32_C(0x1f10f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f113): { /* jmp 0x1f117 */ tick(s,UINT32_C(0x1f113),2); s->ip=UINT32_C(0x1f117);return; }
case UINT32_C(0x1f115): { /* cmp al, 0x6a */ tick(s,UINT32_C(0x1f115),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6a),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f117): { /* sete al */ tick(s,UINT32_C(0x1f117),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f11a): { /* mov byte ptr [ebp + 0x7a], al */ tick(s,UINT32_C(0x1f11a),3); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1f11d): { /* mov eax, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1f11d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1f120): { /* xor edx, edx */ tick(s,UINT32_C(0x1f120),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1f122): { /* mov ebx, 0x673fe */ tick(s,UINT32_C(0x1f122),5); s->r[3]=(UINT32_C(0x673fe)); }
case UINT32_C(0x1f127): { /* mov dl, byte ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1f127),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f12a): { /* call 0x259d8 */ tick(s,UINT32_C(0x1f12a),5); uint32_t target=UINT32_C(0x259d8);push(s,UINT32_C(0x1f12f),32);s->ip=target;return; }
case UINT32_C(0x1f12f): { /* jmp 0x1f00b */ tick(s,UINT32_C(0x1f12f),5); s->ip=UINT32_C(0x1f00b);return; }
case UINT32_C(0x1f134): { /* mov eax, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1f134),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1f137): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x1f137),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x1f13a): { /* mov dword ptr [ebp - 0x4a], ebx */ tick(s,UINT32_C(0x1f13a),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1f13d): { /* mov dword ptr [ebp - 0x4e], ebx */ tick(s,UINT32_C(0x1f13d),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb2) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1f140): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x1f140),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f142): { /* and eax, 0xff */ tick(s,UINT32_C(0x1f142),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f147): { /* call 0x157f0 */ tick(s,UINT32_C(0x1f147),5); uint32_t target=UINT32_C(0x157f0);push(s,UINT32_C(0x1f14c),32);s->ip=target;return; }
case UINT32_C(0x1f14c): { /* mov dword ptr [ebp - 0x4a], eax */ tick(s,UINT32_C(0x1f14c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1f14f): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1f14f),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1f154): { /* mov eax, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1f154),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1f157): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x1f157),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x1f15a): { /* mov dword ptr [ebp - 0x4a], ecx */ tick(s,UINT32_C(0x1f15a),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1f15d): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x1f15d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f15f): { /* and eax, 0xff */ tick(s,UINT32_C(0x1f15f),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f164): { /* add eax, 0x50 */ tick(s,UINT32_C(0x1f164),3); uint32_t a=s->r[0],b=UINT32_C(0x50),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f167): { /* mov dword ptr [ebp - 0x22], eax */ tick(s,UINT32_C(0x1f167),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1f16a): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1f16a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1f16d): { /* cmp byte ptr [eax + 1], 8 */ tick(s,UINT32_C(0x1f16d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f171): { /* je 0x1f179 */ tick(s,UINT32_C(0x1f171),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f179);return;} }
case UINT32_C(0x1f173): { /* cmp dword ptr [ebp - 0x6a], 0x4e */ tick(s,UINT32_C(0x1f173),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32),b=UINT32_C(0x4e),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f177): { /* jne 0x1f180 */ tick(s,UINT32_C(0x1f177),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f180);return;} }
case UINT32_C(0x1f179): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x1f179),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x1f17e): { /* jmp 0x1f185 */ tick(s,UINT32_C(0x1f17e),2); s->ip=UINT32_C(0x1f185);return; }
case UINT32_C(0x1f180): { /* mov eax, 0x80 */ tick(s,UINT32_C(0x1f180),5); s->r[0]=(UINT32_C(0x80)); }
case UINT32_C(0x1f185): { /* mov byte ptr [ebp + 0x6a], al */ tick(s,UINT32_C(0x1f185),3); wr(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1f188): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1f188),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1f18d): { /* mov eax, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1f18d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1f190): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x1f190),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x1f193): { /* mov dword ptr [ebp - 0x4a], edx */ tick(s,UINT32_C(0x1f193),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1f196): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x1f196),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f198): { /* and eax, 0xff */ tick(s,UINT32_C(0x1f198),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f19d): { /* xor bh, bh */ tick(s,UINT32_C(0x1f19d),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1f19f): { /* sub eax, 0x30 */ tick(s,UINT32_C(0x1f19f),3); uint32_t a=s->r[0],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f1a2): { /* mov byte ptr [ebp + 0x6a], bh */ tick(s,UINT32_C(0x1f1a2),3); wr(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1f1a5): { /* mov dword ptr [ebp - 0x22], eax */ tick(s,UINT32_C(0x1f1a5),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1f1a8): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1f1a8),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1f1ad): { /* mov ebx, 0xfffffffc */ tick(s,UINT32_C(0x1f1ad),5); s->r[3]=(UINT32_C(0xfffffffc)); }
case UINT32_C(0x1f1b2): { /* mov eax, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1f1b2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1f1b5): { /* mov dword ptr [ebp - 0x26], ebx */ tick(s,UINT32_C(0x1f1b5),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1f1b8): { /* cmp byte ptr [eax], 0x2b */ tick(s,UINT32_C(0x1f1b8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f1bb): { /* jne 0x1f1c9 */ tick(s,UINT32_C(0x1f1bb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f1c9);return;} }
case UINT32_C(0x1f1bd): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x1f1bd),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x1f1c0): { /* lea eax, [ebx + 2] */ tick(s,UINT32_C(0x1f1c0),3); s->r[0]=((UINT32_C(0x2) + s->r[3])); }
case UINT32_C(0x1f1c3): { /* mov dword ptr [ebp - 0x4a], ecx */ tick(s,UINT32_C(0x1f1c3),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1f1c6): { /* mov dword ptr [ebp - 0x26], eax */ tick(s,UINT32_C(0x1f1c6),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1f1c9): { /* cmp dword ptr [ebp - 0x1a], 0 */ tick(s,UINT32_C(0x1f1c9),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f1cd): { /* jne 0x1f1d7 */ tick(s,UINT32_C(0x1f1cd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f1d7);return;} }
case UINT32_C(0x1f1cf): { /* mov word ptr [ebp + 0x56], 7 */ tick(s,UINT32_C(0x1f1cf),6); wr(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),UINT32_C(0x7),16); }
case UINT32_C(0x1f1d5): { /* jmp 0x1f1dd */ tick(s,UINT32_C(0x1f1d5),2); s->ip=UINT32_C(0x1f1dd);return; }
case UINT32_C(0x1f1d7): { /* mov word ptr [ebp + 0x5a], 7 */ tick(s,UINT32_C(0x1f1d7),6); wr(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),UINT32_C(0x7),16); }
case UINT32_C(0x1f1dd): { /* mov eax, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1f1dd),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1f1e0): { /* shl eax, 2 */ tick(s,UINT32_C(0x1f1e0),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x1f1e3): { /* add eax, 2 */ tick(s,UINT32_C(0x1f1e3),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f1e6): { /* mov dword ptr [ebp - 0x1a], eax */ tick(s,UINT32_C(0x1f1e6),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1f1e9): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1f1e9),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1f1ee): { /* xor ch, ch */ tick(s,UINT32_C(0x1f1ee),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1f1f0): { /* mov al, byte ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1f1f0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f1f3): { /* mov byte ptr [ebp + 0x6a], ch */ tick(s,UINT32_C(0x1f1f3),3); wr(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1f1f6): { /* cmp al, 0x28 */ tick(s,UINT32_C(0x1f1f6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x28),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f1f8): { /* jb 0x1f240 */ tick(s,UINT32_C(0x1f1f8),2); if((s->flags&CF)){s->ip=UINT32_C(0x1f240);return;} }
case UINT32_C(0x1f1fa): { /* cmp al, 0x2d */ tick(s,UINT32_C(0x1f1fa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f1fc): { /* jbe 0x1f294 */ tick(s,UINT32_C(0x1f1fc),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1f294);return;} }
case UINT32_C(0x1f202): { /* cmp al, 0x70 */ tick(s,UINT32_C(0x1f202),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f204): { /* jb 0x1f21b */ tick(s,UINT32_C(0x1f204),2); if((s->flags&CF)){s->ip=UINT32_C(0x1f21b);return;} }
case UINT32_C(0x1f206): { /* jbe 0x1f267 */ tick(s,UINT32_C(0x1f206),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1f267);return;} }
case UINT32_C(0x1f208): { /* cmp al, 0x74 */ tick(s,UINT32_C(0x1f208),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x74),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f20a): { /* jb 0x1f471 */ tick(s,UINT32_C(0x1f20a),6); if((s->flags&CF)){s->ip=UINT32_C(0x1f471);return;} }
case UINT32_C(0x1f210): { /* jbe 0x1f282 */ tick(s,UINT32_C(0x1f210),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1f282);return;} }
case UINT32_C(0x1f212): { /* cmp al, 0x78 */ tick(s,UINT32_C(0x1f212),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f214): { /* je 0x1f282 */ tick(s,UINT32_C(0x1f214),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f282);return;} }
case UINT32_C(0x1f216): { /* jmp 0x1f471 */ tick(s,UINT32_C(0x1f216),5); s->ip=UINT32_C(0x1f471);return; }
case UINT32_C(0x1f21b): { /* cmp al, 0x4e */ tick(s,UINT32_C(0x1f21b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4e),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f21d): { /* jb 0x1f471 */ tick(s,UINT32_C(0x1f21d),6); if((s->flags&CF)){s->ip=UINT32_C(0x1f471);return;} }
case UINT32_C(0x1f223): { /* cmp al, 0x4f */ tick(s,UINT32_C(0x1f223),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4f),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f225): { /* jbe 0x1f3ca */ tick(s,UINT32_C(0x1f225),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1f3ca);return;} }
case UINT32_C(0x1f22b): { /* cmp al, 0x64 */ tick(s,UINT32_C(0x1f22b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f22d): { /* jb 0x1f471 */ tick(s,UINT32_C(0x1f22d),6); if((s->flags&CF)){s->ip=UINT32_C(0x1f471);return;} }
case UINT32_C(0x1f233): { /* cmp al, 0x69 */ tick(s,UINT32_C(0x1f233),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x69),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f235): { /* jbe 0x1f2e1 */ tick(s,UINT32_C(0x1f235),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1f2e1);return;} }
case UINT32_C(0x1f23b): { /* jmp 0x1f471 */ tick(s,UINT32_C(0x1f23b),5); s->ip=UINT32_C(0x1f471);return; }
case UINT32_C(0x1f240): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x1f240),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f242): { /* jb 0x1f25f */ tick(s,UINT32_C(0x1f242),2); if((s->flags&CF)){s->ip=UINT32_C(0x1f25f);return;} }
case UINT32_C(0x1f244): { /* jbe 0x1c6c6 */ tick(s,UINT32_C(0x1f244),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1c6c6);return;} }
case UINT32_C(0x1f24a): { /* cmp al, 0x24 */ tick(s,UINT32_C(0x1f24a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x24),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f24c): { /* jb 0x1f471 */ tick(s,UINT32_C(0x1f24c),6); if((s->flags&CF)){s->ip=UINT32_C(0x1f471);return;} }
case UINT32_C(0x1f252): { /* cmp al, 0x25 */ tick(s,UINT32_C(0x1f252),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x25),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f254): { /* jbe 0x1c6c6 */ tick(s,UINT32_C(0x1f254),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1c6c6);return;} }
case UINT32_C(0x1f25a): { /* jmp 0x1f3af */ tick(s,UINT32_C(0x1f25a),5); s->ip=UINT32_C(0x1f3af);return; }
case UINT32_C(0x1f25f): { /* cmp al, 0x15 */ tick(s,UINT32_C(0x1f25f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x15),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f261): { /* jne 0x1f471 */ tick(s,UINT32_C(0x1f261),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f471);return;} }
case UINT32_C(0x1f267): { /* mov ebx, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1f267),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1f26a): { /* inc ebx */ tick(s,UINT32_C(0x1f26a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1f26b): { /* mov dword ptr [ebp - 0x4a], ebx */ tick(s,UINT32_C(0x1f26b),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1f26e): { /* mov dl, byte ptr [ebx] */ tick(s,UINT32_C(0x1f26e),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f270): { /* test dl, dl */ tick(s,UINT32_C(0x1f270),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1f272): { /* je 0x1c6c6 */ tick(s,UINT32_C(0x1f272),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1c6c6);return;} }
case UINT32_C(0x1f278): { /* cmp dl, 0x2f */ tick(s,UINT32_C(0x1f278),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f27b): { /* jne 0x1f267 */ tick(s,UINT32_C(0x1f27b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f267);return;} }
case UINT32_C(0x1f27d): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1f27d),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1f282): { /* mov ecx, 0x31 */ tick(s,UINT32_C(0x1f282),5); s->r[1]=(UINT32_C(0x31)); }
case UINT32_C(0x1f287): { /* mov bl, 0x10 */ tick(s,UINT32_C(0x1f287),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x10)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f289): { /* mov dword ptr [ebp - 0x22], ecx */ tick(s,UINT32_C(0x1f289),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1f28c): { /* mov byte ptr [ebp + 0x6a], bl */ tick(s,UINT32_C(0x1f28c),3); wr(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1f28f): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1f28f),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1f294): { /* mov eax, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1f294),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1f297): { /* cmp eax, 0x28 */ tick(s,UINT32_C(0x1f297),3); uint32_t a=s->r[0],b=UINT32_C(0x28),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f29a): { /* je 0x1f2a1 */ tick(s,UINT32_C(0x1f29a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f2a1);return;} }
case UINT32_C(0x1f29c): { /* cmp eax, 0x29 */ tick(s,UINT32_C(0x1f29c),3); uint32_t a=s->r[0],b=UINT32_C(0x29),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f29f): { /* jne 0x1f2bd */ tick(s,UINT32_C(0x1f29f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f2bd);return;} }
case UINT32_C(0x1f2a1): { /* mov ebx, 0x29 */ tick(s,UINT32_C(0x1f2a1),5); s->r[3]=(UINT32_C(0x29)); }
case UINT32_C(0x1f2a6): { /* mov eax, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1f2a6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1f2a9): { /* mov ecx, 1 */ tick(s,UINT32_C(0x1f2a9),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x1f2ae): { /* mov dword ptr [ebp - 0x22], ebx */ tick(s,UINT32_C(0x1f2ae),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1f2b1): { /* mov word ptr [ebp + 0x5a], ax */ tick(s,UINT32_C(0x1f2b1),4); wr(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1f2b5): { /* mov dword ptr [ebp - 6], ecx */ tick(s,UINT32_C(0x1f2b5),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1f2b8): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1f2b8),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1f2bd): { /* mov ebx, 0x670d4 */ tick(s,UINT32_C(0x1f2bd),5); s->r[3]=(UINT32_C(0x670d4)); }
case UINT32_C(0x1f2c2): { /* xor edx, edx */ tick(s,UINT32_C(0x1f2c2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1f2c4): { /* call 0x259d8 */ tick(s,UINT32_C(0x1f2c4),5); uint32_t target=UINT32_C(0x259d8);push(s,UINT32_C(0x1f2c9),32);s->ip=target;return; }
case UINT32_C(0x1f2c9): { /* mov edx, 3 */ tick(s,UINT32_C(0x1f2c9),5); s->r[2]=(UINT32_C(0x3)); }
case UINT32_C(0x1f2ce): { /* mov dword ptr [ebp - 0x22], eax */ tick(s,UINT32_C(0x1f2ce),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1f2d1): { /* mov eax, 1 */ tick(s,UINT32_C(0x1f2d1),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1f2d6): { /* mov dword ptr [ebp - 6], edx */ tick(s,UINT32_C(0x1f2d6),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1f2d9): { /* mov dword ptr [ebp - 0x26], eax */ tick(s,UINT32_C(0x1f2d9),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1f2dc): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1f2dc),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1f2e1): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1f2e1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1f2e4): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1f2e4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1f2e7): { /* mov al, byte ptr [eax + 1] */ tick(s,UINT32_C(0x1f2e7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f2ea): { /* and eax, 0xff */ tick(s,UINT32_C(0x1f2ea),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f2ef): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x1f2ef),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x1f2f4),32);s->ip=target;return; }
case UINT32_C(0x1f2f4): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1f2f4),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1f2f6): { /* mov edx, eax */ tick(s,UINT32_C(0x1f2f6),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1f2f8): { /* test eax, eax */ tick(s,UINT32_C(0x1f2f8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1f2fa): { /* sete al */ tick(s,UINT32_C(0x1f2fa),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f2fd): { /* mov bl, al */ tick(s,UINT32_C(0x1f2fd),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f2ff): { /* add ebx, 0x38 */ tick(s,UINT32_C(0x1f2ff),3); uint32_t a=s->r[3],b=UINT32_C(0x38),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1f302): { /* mov cl, byte ptr [0x6bb14] */ tick(s,UINT32_C(0x1f302),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f308): { /* mov eax, ebx */ tick(s,UINT32_C(0x1f308),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1f30a): { /* test cl, cl */ tick(s,UINT32_C(0x1f30a),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1f30c): { /* je 0x1f38e */ tick(s,UINT32_C(0x1f30c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1f38e);return;} }
case UINT32_C(0x1f312): { /* mov ecx, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1f312),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1f315): { /* cmp ecx, 0x65 */ tick(s,UINT32_C(0x1f315),3); uint32_t a=s->r[1],b=UINT32_C(0x65),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f318): { /* jg 0x1f329 */ tick(s,UINT32_C(0x1f318),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1f329);return;} }
case UINT32_C(0x1f31a): { /* test edx, edx */ tick(s,UINT32_C(0x1f31a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x1f31c): { /* setne al */ tick(s,UINT32_C(0x1f31c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f31f): { /* and eax, 0xff */ tick(s,UINT32_C(0x1f31f),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f324): { /* add eax, 0x36 */ tick(s,UINT32_C(0x1f324),3); uint32_t a=s->r[0],b=UINT32_C(0x36),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f327): { /* jmp 0x1f331 */ tick(s,UINT32_C(0x1f327),2); s->ip=UINT32_C(0x1f331);return; }
case UINT32_C(0x1f329): { /* cmp ecx, 0x68 */ tick(s,UINT32_C(0x1f329),3); uint32_t a=s->r[1],b=UINT32_C(0x68),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f32c): { /* jl 0x1f331 */ tick(s,UINT32_C(0x1f32c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1f331);return;} }
case UINT32_C(0x1f32e): { /* lea eax, [ebx + 2] */ tick(s,UINT32_C(0x1f32e),3); s->r[0]=((UINT32_C(0x2) + s->r[3])); }
case UINT32_C(0x1f331): { /* cmp dword ptr [ebp - 0x6a], 0x66 */ tick(s,UINT32_C(0x1f331),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32),b=UINT32_C(0x66),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f335): { /* jl 0x1f368 */ tick(s,UINT32_C(0x1f335),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1f368);return;} }
case UINT32_C(0x1f337): { /* mov edx, dword ptr [ebp + 0x12] */ tick(s,UINT32_C(0x1f337),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x12) + s->r[5])),32)); }
case UINT32_C(0x1f33a): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x1f33a),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x1f33d): { /* cmp ecx, -0x80 */ tick(s,UINT32_C(0x1f33d),3); uint32_t a=s->r[1],b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f340): { /* jl 0x1f347 */ tick(s,UINT32_C(0x1f340),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1f347);return;} }
case UINT32_C(0x1f342): { /* cmp ecx, 0x7f */ tick(s,UINT32_C(0x1f342),3); uint32_t a=s->r[1],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f345): { /* jle 0x1f368 */ tick(s,UINT32_C(0x1f345),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1f368);return;} }
case UINT32_C(0x1f347): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1f347),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1f34d): { /* mov ebx, dword ptr [ebp + 0x12] */ tick(s,UINT32_C(0x1f34d),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x12) + s->r[5])),32)); }
case UINT32_C(0x1f350): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x1f350),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x1f353): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x1f353),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x1f356): { /* mov dword ptr [0x6ba08], edx */ tick(s,UINT32_C(0x1f356),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba08))),s->r[2],32); }
case UINT32_C(0x1f35c): { /* mov edx, 9 */ tick(s,UINT32_C(0x1f35c),5); s->r[2]=(UINT32_C(0x9)); }
case UINT32_C(0x1f361): { /* call 0x25abc */ tick(s,UINT32_C(0x1f361),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x1f366),32);s->ip=target;return; }
case UINT32_C(0x1f366): { /* jmp 0x1f377 */ tick(s,UINT32_C(0x1f366),2); s->ip=UINT32_C(0x1f377);return; }
case UINT32_C(0x1f368): { /* mov edx, 9 */ tick(s,UINT32_C(0x1f368),5); s->r[2]=(UINT32_C(0x9)); }
case UINT32_C(0x1f36d): { /* mov ebx, 0xa */ tick(s,UINT32_C(0x1f36d),5); s->r[3]=(UINT32_C(0xa)); }
case UINT32_C(0x1f372): { /* call 0x25a80 */ tick(s,UINT32_C(0x1f372),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x1f377),32);s->ip=target;return; }
case UINT32_C(0x1f377): { /* cmp dword ptr [ebp - 0x6a], 0x68 */ tick(s,UINT32_C(0x1f377),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32),b=UINT32_C(0x68),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f37b): { /* jl 0x1f384 */ tick(s,UINT32_C(0x1f37b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1f384);return;} }
case UINT32_C(0x1f37d): { /* mov dword ptr [ebp - 0x52], 0xa */ tick(s,UINT32_C(0x1f37d),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),UINT32_C(0xa),32); }
case UINT32_C(0x1f384): { /* xor edx, edx */ tick(s,UINT32_C(0x1f384),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1f386): { /* mov dword ptr [ebp - 0x22], edx */ tick(s,UINT32_C(0x1f386),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1f389): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1f389),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1f38e): { /* mov eax, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1f38e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1f391): { /* mov ebx, 0x673fe */ tick(s,UINT32_C(0x1f391),5); s->r[3]=(UINT32_C(0x673fe)); }
case UINT32_C(0x1f396): { /* call 0x259d8 */ tick(s,UINT32_C(0x1f396),5); uint32_t target=UINT32_C(0x259d8);push(s,UINT32_C(0x1f39b),32);s->ip=target;return; }
case UINT32_C(0x1f39b): { /* and eax, 0xff */ tick(s,UINT32_C(0x1f39b),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f3a0): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1f3a0),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1f3a2): { /* call 0x25c3c */ tick(s,UINT32_C(0x1f3a2),5); uint32_t target=UINT32_C(0x25c3c);push(s,UINT32_C(0x1f3a7),32);s->ip=target;return; }
case UINT32_C(0x1f3a7): { /* mov dword ptr [ebp - 0x22], ebx */ tick(s,UINT32_C(0x1f3a7),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1f3aa): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1f3aa),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1f3af): { /* mov edx, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1f3af),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1f3b2): { /* mov eax, 0x4c */ tick(s,UINT32_C(0x1f3b2),5); s->r[0]=(UINT32_C(0x4c)); }
case UINT32_C(0x1f3b7): { /* call 0x25a48 */ tick(s,UINT32_C(0x1f3b7),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x1f3bc),32);s->ip=target;return; }
case UINT32_C(0x1f3bc): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1f3bc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1f3c1): { /* or byte ptr [eax + 0xb], 0x80 */ tick(s,UINT32_C(0x1f3c1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),v,8); }
case UINT32_C(0x1f3c5): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1f3c5),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1f3ca): { /* mov edx, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1f3ca),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1f3cd): { /* xor eax, eax */ tick(s,UINT32_C(0x1f3cd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f3cf): { /* mov al, byte ptr [edx + 1] */ tick(s,UINT32_C(0x1f3cf),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f3d2): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x1f3d2),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x1f3d7),32);s->ip=target;return; }
case UINT32_C(0x1f3d7): { /* test eax, eax */ tick(s,UINT32_C(0x1f3d7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1f3d9): { /* je 0x1c6c6 */ tick(s,UINT32_C(0x1f3d9),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1c6c6);return;} }
case UINT32_C(0x1f3df): { /* mov ecx, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1f3df),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1f3e2): { /* cmp ecx, 9 */ tick(s,UINT32_C(0x1f3e2),3); uint32_t a=s->r[1],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f3e5): { /* je 0x1f40c */ tick(s,UINT32_C(0x1f3e5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f40c);return;} }
case UINT32_C(0x1f3e7): { /* mov eax, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1f3e7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1f3ea): { /* test dword ptr [0x69cb8], eax */ tick(s,UINT32_C(0x1f3ea),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69cb8))),32),b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1f3f0): { /* je 0x1f3fb */ tick(s,UINT32_C(0x1f3f0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f3fb);return;} }
case UINT32_C(0x1f3f2): { /* mov dword ptr [ebp - 0x52], 9 */ tick(s,UINT32_C(0x1f3f2),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),UINT32_C(0x9),32); }
case UINT32_C(0x1f3f9): { /* jmp 0x1f40c */ tick(s,UINT32_C(0x1f3f9),2); s->ip=UINT32_C(0x1f40c);return; }
case UINT32_C(0x1f3fb): { /* mov ebx, 9 */ tick(s,UINT32_C(0x1f3fb),5); s->r[3]=(UINT32_C(0x9)); }
case UINT32_C(0x1f400): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x1f400),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x1f405): { /* mov edx, ecx */ tick(s,UINT32_C(0x1f405),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x1f407): { /* call 0x25a80 */ tick(s,UINT32_C(0x1f407),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x1f40c),32);s->ip=target;return; }
case UINT32_C(0x1f40c): { /* mov eax, dword ptr [ebp + 0x46] */ tick(s,UINT32_C(0x1f40c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x46) + s->r[5])),32)); }
case UINT32_C(0x1f40f): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x1f40f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f412): { /* jne 0x1f425 */ tick(s,UINT32_C(0x1f412),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f425);return;} }
case UINT32_C(0x1f414): { /* cmp byte ptr [eax + 4], 0x11 */ tick(s,UINT32_C(0x1f414),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=UINT32_C(0x11),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f418): { /* jb 0x1f425 */ tick(s,UINT32_C(0x1f418),2); if((s->flags&CF)){s->ip=UINT32_C(0x1f425);return;} }
case UINT32_C(0x1f41a): { /* mov edx, dword ptr [ebp + 0x46] */ tick(s,UINT32_C(0x1f41a),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x46) + s->r[5])),32)); }
case UINT32_C(0x1f41d): { /* xor eax, eax */ tick(s,UINT32_C(0x1f41d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f41f): { /* mov al, byte ptr [edx + 4] */ tick(s,UINT32_C(0x1f41f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f422): { /* mov dword ptr [ebp - 0x56], eax */ tick(s,UINT32_C(0x1f422),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffaa) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1f425): { /* cmp dword ptr [ebp - 0x6a], 0x4e */ tick(s,UINT32_C(0x1f425),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32),b=UINT32_C(0x4e),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f429): { /* jne 0x1f432 */ tick(s,UINT32_C(0x1f429),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f432);return;} }
case UINT32_C(0x1f42b): { /* mov edx, 4 */ tick(s,UINT32_C(0x1f42b),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x1f430): { /* jmp 0x1f437 */ tick(s,UINT32_C(0x1f430),2); s->ip=UINT32_C(0x1f437);return; }
case UINT32_C(0x1f432): { /* mov edx, 8 */ tick(s,UINT32_C(0x1f432),5); s->r[2]=(UINT32_C(0x8)); }
case UINT32_C(0x1f437): { /* mov eax, dword ptr [ebp - 0x56] */ tick(s,UINT32_C(0x1f437),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffaa) + s->r[5])),32)); }
case UINT32_C(0x1f43a): { /* call 0x256c8 */ tick(s,UINT32_C(0x1f43a),5); uint32_t target=UINT32_C(0x256c8);push(s,UINT32_C(0x1f43f),32);s->ip=target;return; }
case UINT32_C(0x1f43f): { /* cmp dword ptr [ebp - 0x6a], 0x4e */ tick(s,UINT32_C(0x1f43f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32),b=UINT32_C(0x4e),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f443): { /* setne al */ tick(s,UINT32_C(0x1f443),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f446): { /* and eax, 0xff */ tick(s,UINT32_C(0x1f446),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f44b): { /* add eax, 0x10 */ tick(s,UINT32_C(0x1f44b),3); uint32_t a=s->r[0],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f44e): { /* call 0x25c3c */ tick(s,UINT32_C(0x1f44e),5); uint32_t target=UINT32_C(0x25c3c);push(s,UINT32_C(0x1f453),32);s->ip=target;return; }
case UINT32_C(0x1f453): { /* mov ebx, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1f453),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1f456): { /* cmp ebx, 9 */ tick(s,UINT32_C(0x1f456),3); uint32_t a=s->r[3],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f459): { /* je 0x1f467 */ tick(s,UINT32_C(0x1f459),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f467);return;} }
case UINT32_C(0x1f45b): { /* mov edx, 9 */ tick(s,UINT32_C(0x1f45b),5); s->r[2]=(UINT32_C(0x9)); }
case UINT32_C(0x1f460): { /* mov eax, ebx */ tick(s,UINT32_C(0x1f460),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1f462): { /* call 0x202e8 */ tick(s,UINT32_C(0x1f462),5); uint32_t target=UINT32_C(0x202e8);push(s,UINT32_C(0x1f467),32);s->ip=target;return; }
case UINT32_C(0x1f467): { /* xor bl, bl */ tick(s,UINT32_C(0x1f467),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f469): { /* mov byte ptr [ebp + 0x7a], bl */ tick(s,UINT32_C(0x1f469),3); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1f46c): { /* jmp 0x1cfb0 */ tick(s,UINT32_C(0x1f46c),5); s->ip=UINT32_C(0x1cfb0);return; }
case UINT32_C(0x1f471): { /* mov eax, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1f471),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1f474): { /* mov edx, 2 */ tick(s,UINT32_C(0x1f474),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x1f479): { /* mov ebx, 0x670d4 */ tick(s,UINT32_C(0x1f479),5); s->r[3]=(UINT32_C(0x670d4)); }
case UINT32_C(0x1f47e): { /* call 0x259d8 */ tick(s,UINT32_C(0x1f47e),5); uint32_t target=UINT32_C(0x259d8);push(s,UINT32_C(0x1f483),32);s->ip=target;return; }
case UINT32_C(0x1f483): { /* mov dword ptr [ebp - 0x22], eax */ tick(s,UINT32_C(0x1f483),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1f486): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1f486),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1f48b): { /* mov ecx, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1f48b),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1f48e): { /* cmp ecx, 0x24 */ tick(s,UINT32_C(0x1f48e),3); uint32_t a=s->r[1],b=UINT32_C(0x24),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f491): { /* je 0x1f4a6 */ tick(s,UINT32_C(0x1f491),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f4a6);return;} }
case UINT32_C(0x1f493): { /* cmp ecx, 0x25 */ tick(s,UINT32_C(0x1f493),3); uint32_t a=s->r[1],b=UINT32_C(0x25),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f496): { /* je 0x1f4a6 */ tick(s,UINT32_C(0x1f496),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f4a6);return;} }
case UINT32_C(0x1f498): { /* cmp ecx, 0x66 */ tick(s,UINT32_C(0x1f498),3); uint32_t a=s->r[1],b=UINT32_C(0x66),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f49b): { /* je 0x1f4a6 */ tick(s,UINT32_C(0x1f49b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f4a6);return;} }
case UINT32_C(0x1f49d): { /* cmp ecx, 0x67 */ tick(s,UINT32_C(0x1f49d),3); uint32_t a=s->r[1],b=UINT32_C(0x67),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f4a0): { /* jne 0x1c6c6 */ tick(s,UINT32_C(0x1f4a0),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c6c6);return;} }
case UINT32_C(0x1f4a6): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1f4a6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1f4a9): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1f4a9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1f4ac): { /* mov al, byte ptr [eax + 1] */ tick(s,UINT32_C(0x1f4ac),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f4af): { /* and eax, 0xff */ tick(s,UINT32_C(0x1f4af),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f4b4): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x1f4b4),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x1f4b9),32);s->ip=target;return; }
case UINT32_C(0x1f4b9): { /* test eax, eax */ tick(s,UINT32_C(0x1f4b9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1f4bb): { /* jne 0x1c6c6 */ tick(s,UINT32_C(0x1f4bb),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c6c6);return;} }
case UINT32_C(0x1f4c1): { /* mov eax, dword ptr [ebp + 0x12] */ tick(s,UINT32_C(0x1f4c1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x12) + s->r[5])),32)); }
case UINT32_C(0x1f4c4): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x1f4c4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f4c7): { /* jne 0x1c6c6 */ tick(s,UINT32_C(0x1f4c7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c6c6);return;} }
case UINT32_C(0x1f4cd): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x1f4cd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x1f4d0): { /* call 0x3b274 */ tick(s,UINT32_C(0x1f4d0),5); uint32_t target=UINT32_C(0x3b274);push(s,UINT32_C(0x1f4d5),32);s->ip=target;return; }
case UINT32_C(0x1f4d5): { /* mov dword ptr [ebp - 0x1e], eax */ tick(s,UINT32_C(0x1f4d5),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1f4d8): { /* test eax, eax */ tick(s,UINT32_C(0x1f4d8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1f4da): { /* je 0x1c6c6 */ tick(s,UINT32_C(0x1f4da),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1c6c6);return;} }
case UINT32_C(0x1f4e0): { /* mov eax, dword ptr [ebp - 0x72] */ tick(s,UINT32_C(0x1f4e0),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),32)); }
case UINT32_C(0x1f4e3): { /* cmp eax, dword ptr [0x694a4] */ tick(s,UINT32_C(0x1f4e3),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f4e9): { /* je 0x1f4f3 */ tick(s,UINT32_C(0x1f4e9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f4f3);return;} }
case UINT32_C(0x1f4eb): { /* cmp eax, dword ptr [0x694a8] */ tick(s,UINT32_C(0x1f4eb),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694a8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f4f1): { /* jne 0x1f510 */ tick(s,UINT32_C(0x1f4f1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f510);return;} }
case UINT32_C(0x1f4f3): { /* mov eax, dword ptr [ebp + 0x46] */ tick(s,UINT32_C(0x1f4f3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x46) + s->r[5])),32)); }
case UINT32_C(0x1f4f6): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x1f4f6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f4f9): { /* jne 0x1f510 */ tick(s,UINT32_C(0x1f4f9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f510);return;} }
case UINT32_C(0x1f4fb): { /* cmp byte ptr [eax + 3], 0xe */ tick(s,UINT32_C(0x1f4fb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f4ff): { /* jne 0x1f510 */ tick(s,UINT32_C(0x1f4ff),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f510);return;} }
case UINT32_C(0x1f501): { /* mov edx, dword ptr [ebp + 0x46] */ tick(s,UINT32_C(0x1f501),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x46) + s->r[5])),32)); }
case UINT32_C(0x1f504): { /* xor eax, eax */ tick(s,UINT32_C(0x1f504),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f506): { /* mov al, byte ptr [edx + 4] */ tick(s,UINT32_C(0x1f506),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f509): { /* mov dword ptr [ebp - 0x52], eax */ tick(s,UINT32_C(0x1f509),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1f50c): { /* xor al, al */ tick(s,UINT32_C(0x1f50c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f50e): { /* jmp 0x1f518 */ tick(s,UINT32_C(0x1f50e),2); s->ip=UINT32_C(0x1f518);return; }
case UINT32_C(0x1f510): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1f510),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1f515): { /* mov al, byte ptr [eax + 9] */ tick(s,UINT32_C(0x1f515),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f518): { /* mov byte ptr [ebp + 0x7a], al */ tick(s,UINT32_C(0x1f518),3); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1f51b): { /* mov ah, byte ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1f51b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1f51e): { /* cmp ah, 0x34 */ tick(s,UINT32_C(0x1f51e),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f521): { /* je 0x1f561 */ tick(s,UINT32_C(0x1f521),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f561);return;} }
case UINT32_C(0x1f523): { /* cmp ah, 0x19 */ tick(s,UINT32_C(0x1f523),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f526): { /* jb 0x1f52d */ tick(s,UINT32_C(0x1f526),2); if((s->flags&CF)){s->ip=UINT32_C(0x1f52d);return;} }
case UINT32_C(0x1f528): { /* cmp ah, 0x1b */ tick(s,UINT32_C(0x1f528),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1b),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f52b): { /* jbe 0x1f534 */ tick(s,UINT32_C(0x1f52b),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1f534);return;} }
case UINT32_C(0x1f52d): { /* mov eax, 1 */ tick(s,UINT32_C(0x1f52d),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1f532): { /* jmp 0x1f536 */ tick(s,UINT32_C(0x1f532),2); s->ip=UINT32_C(0x1f536);return; }
case UINT32_C(0x1f534): { /* xor eax, eax */ tick(s,UINT32_C(0x1f534),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f536): { /* test eax, eax */ tick(s,UINT32_C(0x1f536),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1f538): { /* je 0x1f561 */ tick(s,UINT32_C(0x1f538),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f561);return;} }
case UINT32_C(0x1f53a): { /* mov bl, byte ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1f53a),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f53d): { /* cmp bl, 0x24 */ tick(s,UINT32_C(0x1f53d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x24),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f540): { /* jb 0x1f547 */ tick(s,UINT32_C(0x1f540),2); if((s->flags&CF)){s->ip=UINT32_C(0x1f547);return;} }
case UINT32_C(0x1f542): { /* cmp bl, 0x2e */ tick(s,UINT32_C(0x1f542),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f545): { /* jbe 0x1f54e */ tick(s,UINT32_C(0x1f545),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1f54e);return;} }
case UINT32_C(0x1f547): { /* mov eax, 1 */ tick(s,UINT32_C(0x1f547),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1f54c): { /* jmp 0x1f550 */ tick(s,UINT32_C(0x1f54c),2); s->ip=UINT32_C(0x1f550);return; }
case UINT32_C(0x1f54e): { /* xor eax, eax */ tick(s,UINT32_C(0x1f54e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f550): { /* test eax, eax */ tick(s,UINT32_C(0x1f550),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1f552): { /* je 0x1f561 */ tick(s,UINT32_C(0x1f552),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f561);return;} }
case UINT32_C(0x1f554): { /* mov eax, 0x4b */ tick(s,UINT32_C(0x1f554),5); s->r[0]=(UINT32_C(0x4b)); }
case UINT32_C(0x1f559): { /* mov edx, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1f559),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1f55c): { /* call 0x25a48 */ tick(s,UINT32_C(0x1f55c),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x1f561),32);s->ip=target;return; }
case UINT32_C(0x1f561): { /* mov eax, 0xd */ tick(s,UINT32_C(0x1f561),5); s->r[0]=(UINT32_C(0xd)); }
case UINT32_C(0x1f566): { /* mov edx, dword ptr [0x69804] */ tick(s,UINT32_C(0x1f566),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x1f56c): { /* call 0x25b48 */ tick(s,UINT32_C(0x1f56c),5); uint32_t target=UINT32_C(0x25b48);push(s,UINT32_C(0x1f571),32);s->ip=target;return; }
case UINT32_C(0x1f571): { /* mov eax, dword ptr [ebp + 0x12] */ tick(s,UINT32_C(0x1f571),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x12) + s->r[5])),32)); }
case UINT32_C(0x1f574): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x1f574),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x1f577): { /* dec eax */ tick(s,UINT32_C(0x1f577),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1f578): { /* mov dword ptr [ebp - 0x2e], eax */ tick(s,UINT32_C(0x1f578),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd2) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1f57b): { /* cmp eax, 8 */ tick(s,UINT32_C(0x1f57b),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f57e): { /* jl 0x1f585 */ tick(s,UINT32_C(0x1f57e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1f585);return;} }
case UINT32_C(0x1f580): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x1f580),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f583): { /* jle 0x1f597 */ tick(s,UINT32_C(0x1f583),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1f597);return;} }
case UINT32_C(0x1f585): { /* mov eax, 0x29 */ tick(s,UINT32_C(0x1f585),5); s->r[0]=(UINT32_C(0x29)); }
case UINT32_C(0x1f58a): { /* mov edx, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1f58a),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1f58d): { /* mov ebx, dword ptr [ebp - 0x2e] */ tick(s,UINT32_C(0x1f58d),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd2) + s->r[5])),32)); }
case UINT32_C(0x1f590): { /* call 0x25abc */ tick(s,UINT32_C(0x1f590),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x1f595),32);s->ip=target;return; }
case UINT32_C(0x1f595): { /* jmp 0x1f5d0 */ tick(s,UINT32_C(0x1f595),2); s->ip=UINT32_C(0x1f5d0);return; }
case UINT32_C(0x1f597): { /* push 1 */ tick(s,UINT32_C(0x1f597),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1f599): { /* mov eax, 5 */ tick(s,UINT32_C(0x1f599),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x1f59e): { /* lea ebx, [ebp - 0x66] */ tick(s,UINT32_C(0x1f59e),3); s->r[3]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1f5a1): { /* mov ecx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1f5a1),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x1f5a7): { /* xor edx, edx */ tick(s,UINT32_C(0x1f5a7),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1f5a9): { /* call 0x3c990 */ tick(s,UINT32_C(0x1f5a9),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x1f5ae),32);s->ip=target;return; }
case UINT32_C(0x1f5ae): { /* mov ecx, eax */ tick(s,UINT32_C(0x1f5ae),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x1f5b0): { /* mov esi, eax */ tick(s,UINT32_C(0x1f5b0),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1f5b2): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x1f5b2),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x1f5b7): { /* mov ebx, dword ptr [ebp - 0x2e] */ tick(s,UINT32_C(0x1f5b7),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd2) + s->r[5])),32)); }
case UINT32_C(0x1f5ba): { /* mov edx, ecx */ tick(s,UINT32_C(0x1f5ba),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x1f5bc): { /* call 0x25abc */ tick(s,UINT32_C(0x1f5bc),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x1f5c1),32);s->ip=target;return; }
case UINT32_C(0x1f5c1): { /* mov eax, 0x29 */ tick(s,UINT32_C(0x1f5c1),5); s->r[0]=(UINT32_C(0x29)); }
case UINT32_C(0x1f5c6): { /* mov edx, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1f5c6),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1f5c9): { /* mov ebx, ecx */ tick(s,UINT32_C(0x1f5c9),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x1f5cb): { /* call 0x25a80 */ tick(s,UINT32_C(0x1f5cb),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x1f5d0),32);s->ip=target;return; }
case UINT32_C(0x1f5d0): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x1f5d0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x1f5d5): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x1f5d5),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x1f5d8): { /* mov dword ptr [0x69804], edx */ tick(s,UINT32_C(0x1f5d8),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[2],32); }
case UINT32_C(0x1f5de): { /* call 0x25b90 */ tick(s,UINT32_C(0x1f5de),5); uint32_t target=UINT32_C(0x25b90);push(s,UINT32_C(0x1f5e3),32);s->ip=target;return; }
case UINT32_C(0x1f5e3): { /* jmp 0x1f5fb */ tick(s,UINT32_C(0x1f5e3),2); s->ip=UINT32_C(0x1f5fb);return; }
case UINT32_C(0x1f5e5): { /* mov eax, 0x26 */ tick(s,UINT32_C(0x1f5e5),5); s->r[0]=(UINT32_C(0x26)); }
case UINT32_C(0x1f5ea): { /* mov edx, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1f5ea),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1f5ed): { /* mov ebx, 8 */ tick(s,UINT32_C(0x1f5ed),5); s->r[3]=(UINT32_C(0x8)); }
case UINT32_C(0x1f5f2): { /* call 0x25abc */ tick(s,UINT32_C(0x1f5f2),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x1f5f7),32);s->ip=target;return; }
case UINT32_C(0x1f5f7): { /* sub dword ptr [ebp - 0x1e], 8 */ tick(s,UINT32_C(0x1f5f7),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),32),b=UINT32_C(0x8),v=alu(s,2,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),v,32); }
case UINT32_C(0x1f5fb): { /* cmp dword ptr [ebp - 0x1e], 8 */ tick(s,UINT32_C(0x1f5fb),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),32),b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f5ff): { /* jg 0x1f5e5 */ tick(s,UINT32_C(0x1f5ff),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1f5e5);return;} }
case UINT32_C(0x1f601): { /* mov eax, 0x26 */ tick(s,UINT32_C(0x1f601),5); s->r[0]=(UINT32_C(0x26)); }
case UINT32_C(0x1f606): { /* mov edx, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1f606),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1f609): { /* mov ebx, dword ptr [ebp - 0x1e] */ tick(s,UINT32_C(0x1f609),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),32)); }
case UINT32_C(0x1f60c): { /* call 0x25abc */ tick(s,UINT32_C(0x1f60c),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x1f611),32);s->ip=target;return; }
case UINT32_C(0x1f611): { /* mov eax, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1f611),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1f614): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x1f614),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x1f617): { /* mov dword ptr [ebp - 0x4a], ebx */ tick(s,UINT32_C(0x1f617),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1f61a): { /* cmp byte ptr [eax], 0x56 */ tick(s,UINT32_C(0x1f61a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x56),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f61d): { /* jne 0x1f611 */ tick(s,UINT32_C(0x1f61d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f611);return;} }
case UINT32_C(0x1f61f): { /* cmp byte ptr [ebp + 0x7a], 0 */ tick(s,UINT32_C(0x1f61f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f623): { /* je 0x1cfb0 */ tick(s,UINT32_C(0x1f623),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1cfb0);return;} }
case UINT32_C(0x1f629): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1f629),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1f62e): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1f62e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1f631): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1f631),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1f634): { /* mov al, byte ptr [eax + 1] */ tick(s,UINT32_C(0x1f634),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f637): { /* and eax, 0xff */ tick(s,UINT32_C(0x1f637),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f63c): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x1f63c),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x1f641),32);s->ip=target;return; }
case UINT32_C(0x1f641): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x1f641),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f648): { /* je 0x1f68a */ tick(s,UINT32_C(0x1f648),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f68a);return;} }
case UINT32_C(0x1f64a): { /* test eax, eax */ tick(s,UINT32_C(0x1f64a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1f64c): { /* sete al */ tick(s,UINT32_C(0x1f64c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f64f): { /* and eax, 0xff */ tick(s,UINT32_C(0x1f64f),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f654): { /* lea edx, [eax + 0x38] */ tick(s,UINT32_C(0x1f654),3); s->r[2]=((UINT32_C(0x38) + s->r[0])); }
case UINT32_C(0x1f657): { /* mov ecx, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1f657),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1f65a): { /* mov eax, edx */ tick(s,UINT32_C(0x1f65a),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1f65c): { /* cmp ecx, 0x68 */ tick(s,UINT32_C(0x1f65c),3); uint32_t a=s->r[1],b=UINT32_C(0x68),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f65f): { /* jl 0x1f664 */ tick(s,UINT32_C(0x1f65f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1f664);return;} }
case UINT32_C(0x1f661): { /* lea eax, [edx + 2] */ tick(s,UINT32_C(0x1f661),3); s->r[0]=((UINT32_C(0x2) + s->r[2])); }
case UINT32_C(0x1f664): { /* mov edx, 9 */ tick(s,UINT32_C(0x1f664),5); s->r[2]=(UINT32_C(0x9)); }
case UINT32_C(0x1f669): { /* mov ebx, 0xa */ tick(s,UINT32_C(0x1f669),5); s->r[3]=(UINT32_C(0xa)); }
case UINT32_C(0x1f66e): { /* call 0x25a80 */ tick(s,UINT32_C(0x1f66e),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x1f673),32);s->ip=target;return; }
case UINT32_C(0x1f673): { /* cmp dword ptr [ebp - 0x6a], 0x68 */ tick(s,UINT32_C(0x1f673),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32),b=UINT32_C(0x68),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f677): { /* jl 0x1f680 */ tick(s,UINT32_C(0x1f677),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1f680);return;} }
case UINT32_C(0x1f679): { /* mov dword ptr [ebp - 0x52], 0xa */ tick(s,UINT32_C(0x1f679),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),UINT32_C(0xa),32); }
case UINT32_C(0x1f680): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1f680),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1f682): { /* mov dword ptr [ebp - 0x22], ebx */ tick(s,UINT32_C(0x1f682),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1f685): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1f685),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1f68a): { /* mov ebx, 0x673fe */ tick(s,UINT32_C(0x1f68a),5); s->r[3]=(UINT32_C(0x673fe)); }
case UINT32_C(0x1f68f): { /* mov edx, eax */ tick(s,UINT32_C(0x1f68f),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1f691): { /* mov eax, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1f691),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1f694): { /* call 0x259d8 */ tick(s,UINT32_C(0x1f694),5); uint32_t target=UINT32_C(0x259d8);push(s,UINT32_C(0x1f699),32);s->ip=target;return; }
case UINT32_C(0x1f699): { /* call 0x25c3c */ tick(s,UINT32_C(0x1f699),5); uint32_t target=UINT32_C(0x25c3c);push(s,UINT32_C(0x1f69e),32);s->ip=target;return; }
case UINT32_C(0x1f69e): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1f69e),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1f6a3): { /* mov eax, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1f6a3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1f6a6): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x1f6a6),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x1f6a9): { /* mov dword ptr [ebp - 0x4a], ecx */ tick(s,UINT32_C(0x1f6a9),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1f6ac): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x1f6ac),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f6ae): { /* cmp al, 0x77 */ tick(s,UINT32_C(0x1f6ae),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x77),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f6b0): { /* jne 0x1f750 */ tick(s,UINT32_C(0x1f6b0),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f750);return;} }
case UINT32_C(0x1f6b6): { /* lea esi, [ecx + 1] */ tick(s,UINT32_C(0x1f6b6),3); s->r[6]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x1f6b9): { /* mov dword ptr [ebp - 0x4a], esi */ tick(s,UINT32_C(0x1f6b9),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1f6bc): { /* mov al, byte ptr [ecx] */ tick(s,UINT32_C(0x1f6bc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f6be): { /* cmp al, 0x52 */ tick(s,UINT32_C(0x1f6be),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x52),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f6c0): { /* jne 0x1f6c7 */ tick(s,UINT32_C(0x1f6c0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f6c7);return;} }
case UINT32_C(0x1f6c2): { /* mov edx, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1f6c2),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1f6c5): { /* jmp 0x1f6ca */ tick(s,UINT32_C(0x1f6c5),2); s->ip=UINT32_C(0x1f6ca);return; }
case UINT32_C(0x1f6c7): { /* mov edx, dword ptr [ebp - 0x56] */ tick(s,UINT32_C(0x1f6c7),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffaa) + s->r[5])),32)); }
case UINT32_C(0x1f6ca): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1f6ca),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1f6cd): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1f6cd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1f6d0): { /* mov bl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x1f6d0),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f6d3): { /* mov esi, edx */ tick(s,UINT32_C(0x1f6d3),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x1f6d5): { /* cmp bl, 2 */ tick(s,UINT32_C(0x1f6d5),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f6d8): { /* je 0x1f6de */ tick(s,UINT32_C(0x1f6d8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f6de);return;} }
case UINT32_C(0x1f6da): { /* test bl, bl */ tick(s,UINT32_C(0x1f6da),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1f6dc): { /* jne 0x1f716 */ tick(s,UINT32_C(0x1f6dc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f716);return;} }
case UINT32_C(0x1f6de): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x1f6de),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f6e5): { /* je 0x1f705 */ tick(s,UINT32_C(0x1f6e5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f705);return;} }
case UINT32_C(0x1f6e7): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1f6e7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1f6ec): { /* cmp byte ptr [eax + 9], 0x19 */ tick(s,UINT32_C(0x1f6ec),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f6f0): { /* jne 0x1f705 */ tick(s,UINT32_C(0x1f6f0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f705);return;} }
case UINT32_C(0x1f6f2): { /* xor edx, edx */ tick(s,UINT32_C(0x1f6f2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1f6f4): { /* mov dx, word ptr [eax + 0xe] */ tick(s,UINT32_C(0x1f6f4),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1f6f8): { /* cmp edx, esi */ tick(s,UINT32_C(0x1f6f8),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x1f6fa): { /* jne 0x1f705 */ tick(s,UINT32_C(0x1f6fa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f705);return;} }
case UINT32_C(0x1f6fc): { /* mov byte ptr [eax + 9], 0x1a */ tick(s,UINT32_C(0x1f6fc),4); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),UINT32_C(0x1a),8); }
case UINT32_C(0x1f700): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1f700),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1f705): { /* mov eax, 0x1b */ tick(s,UINT32_C(0x1f705),5); s->r[0]=(UINT32_C(0x1b)); }
case UINT32_C(0x1f70a): { /* mov edx, esi */ tick(s,UINT32_C(0x1f70a),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1f70c): { /* call 0x25a48 */ tick(s,UINT32_C(0x1f70c),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x1f711),32);s->ip=target;return; }
case UINT32_C(0x1f711): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1f711),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1f716): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1f716),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1f71b): { /* cmp byte ptr [eax + 9], 0x2f */ tick(s,UINT32_C(0x1f71b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f71f): { /* jne 0x1f73a */ tick(s,UINT32_C(0x1f71f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f73a);return;} }
case UINT32_C(0x1f721): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1f721),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1f723): { /* mov bx, word ptr [eax + 0xe] */ tick(s,UINT32_C(0x1f723),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1f727): { /* cmp ebx, edx */ tick(s,UINT32_C(0x1f727),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x1f729): { /* jne 0x1f73a */ tick(s,UINT32_C(0x1f729),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f73a);return;} }
case UINT32_C(0x1f72b): { /* cmp byte ptr [eax + 0xb], 0x87 */ tick(s,UINT32_C(0x1f72b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x87),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f72f): { /* jne 0x1f73a */ tick(s,UINT32_C(0x1f72f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f73a);return;} }
case UINT32_C(0x1f731): { /* mov byte ptr [eax + 0xb], 7 */ tick(s,UINT32_C(0x1f731),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),UINT32_C(0x7),8); }
case UINT32_C(0x1f735): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1f735),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1f73a): { /* mov eax, 0x2f */ tick(s,UINT32_C(0x1f73a),5); s->r[0]=(UINT32_C(0x2f)); }
case UINT32_C(0x1f73f): { /* mov ebx, 0xffff */ tick(s,UINT32_C(0x1f73f),5); s->r[3]=(UINT32_C(0xffff)); }
case UINT32_C(0x1f744): { /* mov edx, esi */ tick(s,UINT32_C(0x1f744),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1f746): { /* call 0x25abc */ tick(s,UINT32_C(0x1f746),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x1f74b),32);s->ip=target;return; }
case UINT32_C(0x1f74b): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1f74b),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1f750): { /* cmp al, 0x52 */ tick(s,UINT32_C(0x1f750),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x52),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f752): { /* jne 0x1f75c */ tick(s,UINT32_C(0x1f752),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f75c);return;} }
case UINT32_C(0x1f754): { /* mov edi, dword ptr [ebp + 0x46] */ tick(s,UINT32_C(0x1f754),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x46) + s->r[5])),32)); }
case UINT32_C(0x1f757): { /* mov esi, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1f757),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1f75a): { /* jmp 0x1f762 */ tick(s,UINT32_C(0x1f75a),2); s->ip=UINT32_C(0x1f762);return; }
case UINT32_C(0x1f75c): { /* mov edi, dword ptr [ebp + 0x12] */ tick(s,UINT32_C(0x1f75c),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x12) + s->r[5])),32)); }
case UINT32_C(0x1f75f): { /* mov esi, dword ptr [ebp - 0x56] */ tick(s,UINT32_C(0x1f75f),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffaa) + s->r[5])),32)); }
case UINT32_C(0x1f762): { /* cmp byte ptr [edi + 1], 0 */ tick(s,UINT32_C(0x1f762),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f766): { /* jne 0x1f779 */ tick(s,UINT32_C(0x1f766),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f779);return;} }
case UINT32_C(0x1f768): { /* mov eax, 0x19 */ tick(s,UINT32_C(0x1f768),5); s->r[0]=(UINT32_C(0x19)); }
case UINT32_C(0x1f76d): { /* mov edx, esi */ tick(s,UINT32_C(0x1f76d),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1f76f): { /* call 0x25a48 */ tick(s,UINT32_C(0x1f76f),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x1f774),32);s->ip=target;return; }
case UINT32_C(0x1f774): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1f774),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1f779): { /* mov eax, 0x2f */ tick(s,UINT32_C(0x1f779),5); s->r[0]=(UINT32_C(0x2f)); }
case UINT32_C(0x1f77e): { /* mov ebx, 0xff */ tick(s,UINT32_C(0x1f77e),5); s->r[3]=(UINT32_C(0xff)); }
case UINT32_C(0x1f783): { /* mov edx, esi */ tick(s,UINT32_C(0x1f783),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1f785): { /* call 0x25abc */ tick(s,UINT32_C(0x1f785),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x1f78a),32);s->ip=target;return; }
case UINT32_C(0x1f78a): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1f78a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1f78f): { /* or byte ptr [eax + 0xb], 0x80 */ tick(s,UINT32_C(0x1f78f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),v,8); }
case UINT32_C(0x1f793): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1f793),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1f798): { /* xor al, al */ tick(s,UINT32_C(0x1f798),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f79a): { /* mov byte ptr [ebp + 0x7a], al */ tick(s,UINT32_C(0x1f79a),3); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1f79d): { /* cmp byte ptr [ebp + 0x7a], 0 */ tick(s,UINT32_C(0x1f79d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f7a1): { /* je 0x1f7b3 */ tick(s,UINT32_C(0x1f7a1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f7b3);return;} }
case UINT32_C(0x1f7a3): { /* mov eax, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1f7a3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1f7a6): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x1f7a6),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x1f7a9): { /* mov dword ptr [ebp - 0x4a], edx */ tick(s,UINT32_C(0x1f7a9),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1f7ac): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x1f7ac),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f7ae): { /* sub al, 0x30 */ tick(s,UINT32_C(0x1f7ae),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f7b0): { /* mov byte ptr [ebp + 0x7a], al */ tick(s,UINT32_C(0x1f7b0),3); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1f7b3): { /* test byte ptr [ebp + 0x7a], 0x20 */ tick(s,UINT32_C(0x1f7b3),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x1f7b7): { /* je 0x1f7be */ tick(s,UINT32_C(0x1f7b7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f7be);return;} }
case UINT32_C(0x1f7b9): { /* mov eax, dword ptr [ebp - 0x56] */ tick(s,UINT32_C(0x1f7b9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffaa) + s->r[5])),32)); }
case UINT32_C(0x1f7bc): { /* jmp 0x1f7c1 */ tick(s,UINT32_C(0x1f7bc),2); s->ip=UINT32_C(0x1f7c1);return; }
case UINT32_C(0x1f7be): { /* mov eax, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1f7be),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1f7c1): { /* mov bl, byte ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1f7c1),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f7c4): { /* xor dh, dh */ tick(s,UINT32_C(0x1f7c4),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1f7c6): { /* mov dword ptr [ebp - 0x62], eax */ tick(s,UINT32_C(0x1f7c6),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff9e) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1f7c9): { /* mov byte ptr [ebp + 0x6e], dh */ tick(s,UINT32_C(0x1f7c9),3); wr(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1f7cc): { /* test bl, 0x20 */ tick(s,UINT32_C(0x1f7cc),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x1f7cf): { /* je 0x1f7fd */ tick(s,UINT32_C(0x1f7cf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f7fd);return;} }
case UINT32_C(0x1f7d1): { /* mov ebx, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1f7d1),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1f7d4): { /* test ebx, ebx */ tick(s,UINT32_C(0x1f7d4),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1f7d6): { /* je 0x1f7fd */ tick(s,UINT32_C(0x1f7d6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f7fd);return;} }
case UINT32_C(0x1f7d8): { /* lea edx, [ebx*4] */ tick(s,UINT32_C(0x1f7d8),7); s->r[2]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x1f7df): { /* mov eax, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1f7df),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1f7e2): { /* mov ecx, dword ptr [edx + 0x69c94] */ tick(s,UINT32_C(0x1f7e2),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + s->r[2])),32)); }
case UINT32_C(0x1f7e8): { /* test eax, ecx */ tick(s,UINT32_C(0x1f7e8),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x1f7ea): { /* je 0x1f7fd */ tick(s,UINT32_C(0x1f7ea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f7fd);return;} }
case UINT32_C(0x1f7ec): { /* mov eax, ecx */ tick(s,UINT32_C(0x1f7ec),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x1f7ee): { /* mov esi, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1f7ee),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1f7f1): { /* not eax */ tick(s,UINT32_C(0x1f7f1),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x1f7f3): { /* mov bh, 1 */ tick(s,UINT32_C(0x1f7f3),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1f7f5): { /* and esi, eax */ tick(s,UINT32_C(0x1f7f5),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1f7f7): { /* mov byte ptr [ebp + 0x6e], bh */ tick(s,UINT32_C(0x1f7f7),3); wr(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1f7fa): { /* mov dword ptr [ebp - 0x66], esi */ tick(s,UINT32_C(0x1f7fa),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1f7fd): { /* mov al, byte ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1f7fd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f800): { /* and al, 0xf */ tick(s,UINT32_C(0x1f800),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f802): { /* cmp al, 0xf */ tick(s,UINT32_C(0x1f802),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f804): { /* jne 0x1f80d */ tick(s,UINT32_C(0x1f804),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f80d);return;} }
case UINT32_C(0x1f806): { /* mov eax, 0x78 */ tick(s,UINT32_C(0x1f806),5); s->r[0]=(UINT32_C(0x78)); }
case UINT32_C(0x1f80b): { /* jmp 0x1f812 */ tick(s,UINT32_C(0x1f80b),2); s->ip=UINT32_C(0x1f812);return; }
case UINT32_C(0x1f80d): { /* mov eax, 0x15 */ tick(s,UINT32_C(0x1f80d),5); s->r[0]=(UINT32_C(0x15)); }
case UINT32_C(0x1f812): { /* mov edx, dword ptr [ebp - 0x62] */ tick(s,UINT32_C(0x1f812),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9e) + s->r[5])),32)); }
case UINT32_C(0x1f815): { /* lea ebx, [ebp - 0x66] */ tick(s,UINT32_C(0x1f815),3); s->r[3]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1f818): { /* push eax */ tick(s,UINT32_C(0x1f818),1); push(s,s->r[0],32); }
case UINT32_C(0x1f819): { /* xor eax, eax */ tick(s,UINT32_C(0x1f819),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f81b): { /* mov ecx, dword ptr [ebp - 0x72] */ tick(s,UINT32_C(0x1f81b),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),32)); }
case UINT32_C(0x1f81e): { /* mov al, byte ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1f81e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f821): { /* call 0x3c990 */ tick(s,UINT32_C(0x1f821),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x1f826),32);s->ip=target;return; }
case UINT32_C(0x1f826): { /* mov esi, eax */ tick(s,UINT32_C(0x1f826),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1f828): { /* cmp byte ptr [ebp + 0x6e], 1 */ tick(s,UINT32_C(0x1f828),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f82c): { /* jne 0x1f840 */ tick(s,UINT32_C(0x1f82c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f840);return;} }
case UINT32_C(0x1f82e): { /* mov eax, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1f82e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1f831): { /* mov edx, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1f831),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1f834): { /* mov eax, dword ptr [eax*4 + 0x69c94] */ tick(s,UINT32_C(0x1f834),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x1f83b): { /* or edx, eax */ tick(s,UINT32_C(0x1f83b),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1f83d): { /* mov dword ptr [ebp - 0x66], edx */ tick(s,UINT32_C(0x1f83d),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1f840): { /* test esi, esi */ tick(s,UINT32_C(0x1f840),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x1f842): { /* jge 0x1f903 */ tick(s,UINT32_C(0x1f842),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1f903);return;} }
case UINT32_C(0x1f848): { /* cmp byte ptr [0x69999], 0 */ tick(s,UINT32_C(0x1f848),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69999))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f84f): { /* je 0x1f877 */ tick(s,UINT32_C(0x1f84f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f877);return;} }
case UINT32_C(0x1f851): { /* cmp byte ptr [0x6999a], 0 */ tick(s,UINT32_C(0x1f851),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6999a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f858): { /* je 0x1f877 */ tick(s,UINT32_C(0x1f858),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f877);return;} }
case UINT32_C(0x1f85a): { /* neg esi */ tick(s,UINT32_C(0x1f85a),2); uint32_t v=alu(s,2,0,s->r[6],32);s->r[6]=(v); }
case UINT32_C(0x1f85c): { /* cmp esi, 0x10 */ tick(s,UINT32_C(0x1f85c),3); uint32_t a=s->r[6],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f85f): { /* jne 0x1f879 */ tick(s,UINT32_C(0x1f85f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f879);return;} }
case UINT32_C(0x1f861): { /* cmp esi, 0xa */ tick(s,UINT32_C(0x1f861),3); uint32_t a=s->r[6],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f864): { /* jle 0x1f879 */ tick(s,UINT32_C(0x1f864),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1f879);return;} }
case UINT32_C(0x1f866): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1f866),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1f869): { /* mov edx, esi */ tick(s,UINT32_C(0x1f869),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1f86b): { /* call 0x20418 */ tick(s,UINT32_C(0x1f86b),5); uint32_t target=UINT32_C(0x20418);push(s,UINT32_C(0x1f870),32);s->ip=target;return; }
case UINT32_C(0x1f870): { /* test eax, eax */ tick(s,UINT32_C(0x1f870),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1f872): { /* jne 0x1f879 */ tick(s,UINT32_C(0x1f872),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f879);return;} }
case UINT32_C(0x1f874): { /* dec esi */ tick(s,UINT32_C(0x1f874),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x1f875): { /* jmp 0x1f861 */ tick(s,UINT32_C(0x1f875),2); s->ip=UINT32_C(0x1f861);return; }
case UINT32_C(0x1f877): { /* neg esi */ tick(s,UINT32_C(0x1f877),2); uint32_t v=alu(s,2,0,s->r[6],32);s->r[6]=(v); }
case UINT32_C(0x1f879): { /* mov dword ptr [ebp - 0xa], esi */ tick(s,UINT32_C(0x1f879),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1f87c): { /* mov edx, dword ptr [ebp - 0x62] */ tick(s,UINT32_C(0x1f87c),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9e) + s->r[5])),32)); }
case UINT32_C(0x1f87f): { /* mov eax, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1f87f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1f882): { /* test dword ptr [edx*4 + 0x69c94], eax */ tick(s,UINT32_C(0x1f882),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[2] * 4u))),32),b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1f889): { /* jne 0x1f890 */ tick(s,UINT32_C(0x1f889),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f890);return;} }
case UINT32_C(0x1f88b): { /* xor ecx, ecx */ tick(s,UINT32_C(0x1f88b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1f88d): { /* mov dword ptr [ebp - 0x62], ecx */ tick(s,UINT32_C(0x1f88d),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff9e) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1f890): { /* cmp esi, 9 */ tick(s,UINT32_C(0x1f890),3); uint32_t a=s->r[6],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f893): { /* jne 0x1f8ab */ tick(s,UINT32_C(0x1f893),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f8ab);return;} }
case UINT32_C(0x1f895): { /* mov eax, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1f895),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1f898): { /* cmp eax, 0x4e */ tick(s,UINT32_C(0x1f898),3); uint32_t a=s->r[0],b=UINT32_C(0x4e),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f89b): { /* je 0x1f8ab */ tick(s,UINT32_C(0x1f89b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f8ab);return;} }
case UINT32_C(0x1f89d): { /* cmp eax, 0x4f */ tick(s,UINT32_C(0x1f89d),3); uint32_t a=s->r[0],b=UINT32_C(0x4f),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f8a0): { /* je 0x1f8ab */ tick(s,UINT32_C(0x1f8a0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f8ab);return;} }
case UINT32_C(0x1f8a2): { /* mov eax, 4 */ tick(s,UINT32_C(0x1f8a2),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x1f8a7): { /* xor edx, edx */ tick(s,UINT32_C(0x1f8a7),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1f8a9): { /* jmp 0x1f8be */ tick(s,UINT32_C(0x1f8a9),2); s->ip=UINT32_C(0x1f8be);return; }
case UINT32_C(0x1f8ab): { /* cmp esi, 0xa */ tick(s,UINT32_C(0x1f8ab),3); uint32_t a=s->r[6],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f8ae): { /* jne 0x1f8b9 */ tick(s,UINT32_C(0x1f8ae),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f8b9);return;} }
case UINT32_C(0x1f8b0): { /* mov eax, 2 */ tick(s,UINT32_C(0x1f8b0),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x1f8b5): { /* xor edx, edx */ tick(s,UINT32_C(0x1f8b5),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1f8b7): { /* jmp 0x1f8be */ tick(s,UINT32_C(0x1f8b7),2); s->ip=UINT32_C(0x1f8be);return; }
case UINT32_C(0x1f8b9): { /* mov edx, dword ptr [ebp - 0x62] */ tick(s,UINT32_C(0x1f8b9),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9e) + s->r[5])),32)); }
case UINT32_C(0x1f8bc): { /* xor eax, eax */ tick(s,UINT32_C(0x1f8bc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f8be): { /* mov ebx, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1f8be),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1f8c1): { /* push ebx */ tick(s,UINT32_C(0x1f8c1),1); push(s,s->r[3],32); }
case UINT32_C(0x1f8c2): { /* mov ecx, dword ptr [ebp - 0x72] */ tick(s,UINT32_C(0x1f8c2),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),32)); }
case UINT32_C(0x1f8c5): { /* lea ebx, [ebp - 0x66] */ tick(s,UINT32_C(0x1f8c5),3); s->r[3]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1f8c8): { /* call 0x3c8d4 */ tick(s,UINT32_C(0x1f8c8),5); uint32_t target=UINT32_C(0x3c8d4);push(s,UINT32_C(0x1f8cd),32);s->ip=target;return; }
case UINT32_C(0x1f8cd): { /* mov edx, eax */ tick(s,UINT32_C(0x1f8cd),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1f8cf): { /* mov dword ptr [ebp - 0xe], eax */ tick(s,UINT32_C(0x1f8cf),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1f8d2): { /* cmp byte ptr [0x697de], 1 */ tick(s,UINT32_C(0x1f8d2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697de))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f8d9): { /* jle 0x1f8ea */ tick(s,UINT32_C(0x1f8d9),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1f8ea);return;} }
case UINT32_C(0x1f8db): { /* push edx */ tick(s,UINT32_C(0x1f8db),1); push(s,s->r[2],32); }
case UINT32_C(0x1f8dc): { /* push esi */ tick(s,UINT32_C(0x1f8dc),1); push(s,s->r[6],32); }
case UINT32_C(0x1f8dd): { /* push 0x64130 */ tick(s,UINT32_C(0x1f8dd),5); push(s,UINT32_C(0x64130),32); }
case UINT32_C(0x1f8e2): { /* call 0x53b9b */ tick(s,UINT32_C(0x1f8e2),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x1f8e7),32);s->ip=target;return; }
case UINT32_C(0x1f8e7): { /* add esp, 0xc */ tick(s,UINT32_C(0x1f8e7),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f8ea): { /* mov edx, dword ptr [ebp - 0xe] */ tick(s,UINT32_C(0x1f8ea),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),32)); }
case UINT32_C(0x1f8ed): { /* mov eax, esi */ tick(s,UINT32_C(0x1f8ed),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1f8ef): { /* call 0x20260 */ tick(s,UINT32_C(0x1f8ef),5); uint32_t target=UINT32_C(0x20260);push(s,UINT32_C(0x1f8f4),32);s->ip=target;return; }
case UINT32_C(0x1f8f4): { /* mov ecx, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1f8f4),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1f8f7): { /* mov eax, dword ptr [esi*4 + 0x69c94] */ tick(s,UINT32_C(0x1f8f7),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[6] * 4u))),32)); }
case UINT32_C(0x1f8fe): { /* or ecx, eax */ tick(s,UINT32_C(0x1f8fe),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1f900): { /* mov dword ptr [ebp - 0x66], ecx */ tick(s,UINT32_C(0x1f900),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1f903): { /* mov dl, byte ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1f903),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f906): { /* test dl, 0x20 */ tick(s,UINT32_C(0x1f906),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x1f909): { /* je 0x1f920 */ tick(s,UINT32_C(0x1f909),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f920);return;} }
case UINT32_C(0x1f90b): { /* test dl, 0x10 */ tick(s,UINT32_C(0x1f90b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x1f90e): { /* je 0x1f918 */ tick(s,UINT32_C(0x1f90e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f918);return;} }
case UINT32_C(0x1f910): { /* mov dword ptr [ebp - 0x3e], esi */ tick(s,UINT32_C(0x1f910),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc2) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1f913): { /* jmp 0x1e622 */ tick(s,UINT32_C(0x1f913),5); s->ip=UINT32_C(0x1e622);return; }
case UINT32_C(0x1f918): { /* mov dword ptr [ebp - 0x56], esi */ tick(s,UINT32_C(0x1f918),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffaa) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1f91b): { /* jmp 0x1e622 */ tick(s,UINT32_C(0x1f91b),5); s->ip=UINT32_C(0x1e622);return; }
case UINT32_C(0x1f920): { /* test dl, 0x10 */ tick(s,UINT32_C(0x1f920),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x1f923): { /* je 0x1f92d */ tick(s,UINT32_C(0x1f923),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f92d);return;} }
case UINT32_C(0x1f925): { /* mov dword ptr [ebp - 0x5a], esi */ tick(s,UINT32_C(0x1f925),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffa6) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1f928): { /* jmp 0x1e622 */ tick(s,UINT32_C(0x1f928),5); s->ip=UINT32_C(0x1e622);return; }
case UINT32_C(0x1f92d): { /* mov dword ptr [ebp - 0x52], esi */ tick(s,UINT32_C(0x1f92d),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1f930): { /* jmp 0x1e622 */ tick(s,UINT32_C(0x1f930),5); s->ip=UINT32_C(0x1e622);return; }
case UINT32_C(0x1f9e4): { /* push esi */ tick(s,UINT32_C(0x1f9e4),1); push(s,s->r[6],32); }
case UINT32_C(0x1f9e5): { /* push edi */ tick(s,UINT32_C(0x1f9e5),1); push(s,s->r[7],32); }
case UINT32_C(0x1f9e6): { /* push ebp */ tick(s,UINT32_C(0x1f9e6),1); push(s,s->r[5],32); }
case UINT32_C(0x1f9e7): { /* mov ebp, esp */ tick(s,UINT32_C(0x1f9e7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1f9e9): { /* sub esp, 0x24 */ tick(s,UINT32_C(0x1f9e9),3); uint32_t a=s->r[4],b=UINT32_C(0x24),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f9ec): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x1f9ec),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1f9ef): { /* mov dword ptr [ebp - 0x10], edx */ tick(s,UINT32_C(0x1f9ef),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1f9f2): { /* mov dword ptr [ebp - 0x1c], ebx */ tick(s,UINT32_C(0x1f9f2),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1f9f5): { /* mov edx, ecx */ tick(s,UINT32_C(0x1f9f5),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x1f9f7): { /* test eax, eax */ tick(s,UINT32_C(0x1f9f7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1f9f9): { /* je 0x1fa07 */ tick(s,UINT32_C(0x1f9f9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fa07);return;} }
case UINT32_C(0x1f9fb): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x1f9fb),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f9fd): { /* and eax, 0xff */ tick(s,UINT32_C(0x1f9fd),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1fa02): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x1fa02),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1fa05): { /* jne 0x1fa0e */ tick(s,UINT32_C(0x1fa05),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fa0e);return;} }
case UINT32_C(0x1fa07): { /* xor edx, edx */ tick(s,UINT32_C(0x1fa07),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1fa09): { /* jmp 0x1fea0 */ tick(s,UINT32_C(0x1fa09),5); s->ip=UINT32_C(0x1fea0);return; }
case UINT32_C(0x1fa0e): { /* cmp eax, 7 */ tick(s,UINT32_C(0x1fa0e),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fa11): { /* jg 0x1fa18 */ tick(s,UINT32_C(0x1fa11),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1fa18);return;} }
case UINT32_C(0x1fa13): { /* mov esi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x1fa13),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x1fa16): { /* jmp 0x1fa1e */ tick(s,UINT32_C(0x1fa16),2); s->ip=UINT32_C(0x1fa1e);return; }
case UINT32_C(0x1fa18): { /* mov esi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x1fa18),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x1fa1b): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1fa1b),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1fa1e): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x1fa1e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x1fa21): { /* cmp eax, dword ptr [0x69d8c] */ tick(s,UINT32_C(0x1fa21),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x69d8c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fa27): { /* jne 0x1fa31 */ tick(s,UINT32_C(0x1fa27),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fa31);return;} }
case UINT32_C(0x1fa29): { /* mov eax, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1fa29),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x1fa2e): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x1fa2e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1fa31): { /* cmp byte ptr [0x697de], 1 */ tick(s,UINT32_C(0x1fa31),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697de))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fa38): { /* jle 0x1fa4f */ tick(s,UINT32_C(0x1fa38),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1fa4f);return;} }
case UINT32_C(0x1fa3a): { /* mov ecx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x1fa3a),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x1fa3d): { /* push ecx */ tick(s,UINT32_C(0x1fa3d),1); push(s,s->r[1],32); }
case UINT32_C(0x1fa3e): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1fa3e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1fa41): { /* push eax */ tick(s,UINT32_C(0x1fa41),1); push(s,s->r[0],32); }
case UINT32_C(0x1fa42): { /* push 0x64148 */ tick(s,UINT32_C(0x1fa42),5); push(s,UINT32_C(0x64148),32); }
case UINT32_C(0x1fa47): { /* call 0x53b9b */ tick(s,UINT32_C(0x1fa47),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x1fa4c),32);s->ip=target;return; }
case UINT32_C(0x1fa4c): { /* add esp, 0xc */ tick(s,UINT32_C(0x1fa4c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fa4f): { /* mov ebx, 0x18 */ tick(s,UINT32_C(0x1fa4f),5); s->r[3]=(UINT32_C(0x18)); }
case UINT32_C(0x1fa54): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1fa54),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1fa57): { /* mov dword ptr [ebp - 0x18], ebx */ tick(s,UINT32_C(0x1fa57),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1fa5a): { /* test byte ptr [eax + 0x6a3b8], 2 */ tick(s,UINT32_C(0x1fa5a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x1fa61): { /* je 0x1fbbf */ tick(s,UINT32_C(0x1fa61),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1fbbf);return;} }
case UINT32_C(0x1fa67): { /* mov edi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x1fa67),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x1fa6a): { /* mov bh, byte ptr [0x697de] */ tick(s,UINT32_C(0x1fa6a),6); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x697de))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1fa70): { /* mov edi, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x1fa70),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x1fa73): { /* cmp bh, 1 */ tick(s,UINT32_C(0x1fa73),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fa76): { /* jle 0x1fa8f */ tick(s,UINT32_C(0x1fa76),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1fa8f);return;} }
case UINT32_C(0x1fa78): { /* xor eax, eax */ tick(s,UINT32_C(0x1fa78),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1fa7a): { /* mov al, byte ptr [edi] */ tick(s,UINT32_C(0x1fa7a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1fa7c): { /* push eax */ tick(s,UINT32_C(0x1fa7c),1); push(s,s->r[0],32); }
case UINT32_C(0x1fa7d): { /* xor eax, eax */ tick(s,UINT32_C(0x1fa7d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1fa7f): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x1fa7f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1fa81): { /* push eax */ tick(s,UINT32_C(0x1fa81),1); push(s,s->r[0],32); }
case UINT32_C(0x1fa82): { /* push 0x64164 */ tick(s,UINT32_C(0x1fa82),5); push(s,UINT32_C(0x64164),32); }
case UINT32_C(0x1fa87): { /* call 0x53b9b */ tick(s,UINT32_C(0x1fa87),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x1fa8c),32);s->ip=target;return; }
case UINT32_C(0x1fa8c): { /* add esp, 0xc */ tick(s,UINT32_C(0x1fa8c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fa8f): { /* xor eax, eax */ tick(s,UINT32_C(0x1fa8f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1fa91): { /* mov al, byte ptr [edi] */ tick(s,UINT32_C(0x1fa91),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1fa93): { /* test byte ptr [eax + 0x6a3b8], 8 */ tick(s,UINT32_C(0x1fa93),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x1fa9a): { /* je 0x1fb24 */ tick(s,UINT32_C(0x1fa9a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1fb24);return;} }
case UINT32_C(0x1faa0): { /* cmp edx, 2 */ tick(s,UINT32_C(0x1faa0),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1faa3): { /* je 0x1fb24 */ tick(s,UINT32_C(0x1faa3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1fb24);return;} }
case UINT32_C(0x1faa9): { /* cmp al, 0x46 */ tick(s,UINT32_C(0x1faa9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x1faab): { /* je 0x1fb24 */ tick(s,UINT32_C(0x1faab),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1fb24);return;} }
case UINT32_C(0x1fab1): { /* cmp al, 0x4b */ tick(s,UINT32_C(0x1fab1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4b),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fab3): { /* je 0x1fb24 */ tick(s,UINT32_C(0x1fab3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1fb24);return;} }
case UINT32_C(0x1fab9): { /* cmp al, 0x50 */ tick(s,UINT32_C(0x1fab9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fabb): { /* je 0x1fb24 */ tick(s,UINT32_C(0x1fabb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1fb24);return;} }
case UINT32_C(0x1fac1): { /* cmp al, 0x47 */ tick(s,UINT32_C(0x1fac1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x47),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fac3): { /* je 0x1fb24 */ tick(s,UINT32_C(0x1fac3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1fb24);return;} }
case UINT32_C(0x1fac9): { /* cmp al, 0x48 */ tick(s,UINT32_C(0x1fac9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x48),v=alu(s,2,a,b,8); }
case UINT32_C(0x1facb): { /* je 0x1fb24 */ tick(s,UINT32_C(0x1facb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fb24);return;} }
case UINT32_C(0x1facd): { /* cmp al, 0x49 */ tick(s,UINT32_C(0x1facd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x1facf): { /* je 0x1fb24 */ tick(s,UINT32_C(0x1facf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fb24);return;} }
case UINT32_C(0x1fad1): { /* cmp al, 0x4c */ tick(s,UINT32_C(0x1fad1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fad3): { /* je 0x1fb24 */ tick(s,UINT32_C(0x1fad3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fb24);return;} }
case UINT32_C(0x1fad5): { /* cmp al, 0x4a */ tick(s,UINT32_C(0x1fad5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4a),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fad7): { /* je 0x1fb24 */ tick(s,UINT32_C(0x1fad7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fb24);return;} }
case UINT32_C(0x1fad9): { /* cmp al, 0x51 */ tick(s,UINT32_C(0x1fad9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fadb): { /* je 0x1fb24 */ tick(s,UINT32_C(0x1fadb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fb24);return;} }
case UINT32_C(0x1fadd): { /* cmp al, 0x5f */ tick(s,UINT32_C(0x1fadd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fadf): { /* je 0x1fb24 */ tick(s,UINT32_C(0x1fadf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fb24);return;} }
case UINT32_C(0x1fae1): { /* cmp al, 0x5a */ tick(s,UINT32_C(0x1fae1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fae3): { /* je 0x1fb24 */ tick(s,UINT32_C(0x1fae3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fb24);return;} }
case UINT32_C(0x1fae5): { /* cmp al, 0x77 */ tick(s,UINT32_C(0x1fae5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x77),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fae7): { /* je 0x1fb24 */ tick(s,UINT32_C(0x1fae7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fb24);return;} }
case UINT32_C(0x1fae9): { /* mov ebx, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1fae9),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1faec): { /* xor eax, eax */ tick(s,UINT32_C(0x1faec),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1faee): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x1faee),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1faf0): { /* test byte ptr [eax + 0x6a3b8], 8 */ tick(s,UINT32_C(0x1faf0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x1faf7): { /* jne 0x1fb24 */ tick(s,UINT32_C(0x1faf7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fb24);return;} }
case UINT32_C(0x1faf9): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x1faf9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x1fafc): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x1fafc),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x1faff): { /* mov ecx, 1 */ tick(s,UINT32_C(0x1faff),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x1fb04): { /* mov dword ptr [eax + 0xc], ebx */ tick(s,UINT32_C(0x1fb04),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[3],32); }
case UINT32_C(0x1fb07): { /* mov ebx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x1fb07),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x1fb0a): { /* call 0x1f9e4 */ tick(s,UINT32_C(0x1fb0a),5); uint32_t target=UINT32_C(0x1f9e4);push(s,UINT32_C(0x1fb0f),32);s->ip=target;return; }
case UINT32_C(0x1fb0f): { /* mov edx, eax */ tick(s,UINT32_C(0x1fb0f),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1fb11): { /* test eax, eax */ tick(s,UINT32_C(0x1fb11),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1fb13): { /* jne 0x1fea0 */ tick(s,UINT32_C(0x1fb13),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fea0);return;} }
case UINT32_C(0x1fb19): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x1fb19),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x1fb1c): { /* mov dword ptr [eax + 0xc], edi */ tick(s,UINT32_C(0x1fb1c),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[7],32); }
case UINT32_C(0x1fb1f): { /* jmp 0x1fbb2 */ tick(s,UINT32_C(0x1fb1f),5); s->ip=UINT32_C(0x1fbb2);return; }
case UINT32_C(0x1fb24): { /* xor eax, eax */ tick(s,UINT32_C(0x1fb24),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1fb26): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x1fb26),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1fb28): { /* test byte ptr [eax + 0x6a3b8], 8 */ tick(s,UINT32_C(0x1fb28),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x1fb2f): { /* je 0x1fbb2 */ tick(s,UINT32_C(0x1fb2f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1fbb2);return;} }
case UINT32_C(0x1fb35): { /* cmp edx, 1 */ tick(s,UINT32_C(0x1fb35),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fb38): { /* je 0x1fbb2 */ tick(s,UINT32_C(0x1fb38),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1fbb2);return;} }
case UINT32_C(0x1fb3e): { /* cmp al, 0x46 */ tick(s,UINT32_C(0x1fb3e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fb40): { /* je 0x1fbb2 */ tick(s,UINT32_C(0x1fb40),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1fbb2);return;} }
case UINT32_C(0x1fb46): { /* cmp al, 0x4b */ tick(s,UINT32_C(0x1fb46),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4b),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fb48): { /* je 0x1fbb2 */ tick(s,UINT32_C(0x1fb48),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1fbb2);return;} }
case UINT32_C(0x1fb4e): { /* cmp al, 0x50 */ tick(s,UINT32_C(0x1fb4e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fb50): { /* je 0x1fbb2 */ tick(s,UINT32_C(0x1fb50),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1fbb2);return;} }
case UINT32_C(0x1fb56): { /* cmp al, 0x47 */ tick(s,UINT32_C(0x1fb56),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x47),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fb58): { /* je 0x1fbb2 */ tick(s,UINT32_C(0x1fb58),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fbb2);return;} }
case UINT32_C(0x1fb5a): { /* cmp al, 0x48 */ tick(s,UINT32_C(0x1fb5a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x48),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fb5c): { /* je 0x1fbb2 */ tick(s,UINT32_C(0x1fb5c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fbb2);return;} }
case UINT32_C(0x1fb5e): { /* cmp al, 0x49 */ tick(s,UINT32_C(0x1fb5e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fb60): { /* je 0x1fbb2 */ tick(s,UINT32_C(0x1fb60),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fbb2);return;} }
case UINT32_C(0x1fb62): { /* cmp al, 0x4c */ tick(s,UINT32_C(0x1fb62),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fb64): { /* je 0x1fbb2 */ tick(s,UINT32_C(0x1fb64),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fbb2);return;} }
case UINT32_C(0x1fb66): { /* cmp al, 0x4a */ tick(s,UINT32_C(0x1fb66),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4a),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fb68): { /* je 0x1fbb2 */ tick(s,UINT32_C(0x1fb68),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fbb2);return;} }
case UINT32_C(0x1fb6a): { /* cmp al, 0x51 */ tick(s,UINT32_C(0x1fb6a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fb6c): { /* je 0x1fbb2 */ tick(s,UINT32_C(0x1fb6c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fbb2);return;} }
case UINT32_C(0x1fb6e): { /* cmp al, 0x5f */ tick(s,UINT32_C(0x1fb6e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fb70): { /* je 0x1fbb2 */ tick(s,UINT32_C(0x1fb70),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fbb2);return;} }
case UINT32_C(0x1fb72): { /* cmp al, 0x5a */ tick(s,UINT32_C(0x1fb72),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fb74): { /* je 0x1fbb2 */ tick(s,UINT32_C(0x1fb74),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fbb2);return;} }
case UINT32_C(0x1fb76): { /* cmp al, 0x77 */ tick(s,UINT32_C(0x1fb76),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x77),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fb78): { /* je 0x1fbb2 */ tick(s,UINT32_C(0x1fb78),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fbb2);return;} }
case UINT32_C(0x1fb7a): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1fb7a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1fb7d): { /* xor edx, edx */ tick(s,UINT32_C(0x1fb7d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1fb7f): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x1fb7f),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1fb81): { /* test byte ptr [edx + 0x6a3b8], 8 */ tick(s,UINT32_C(0x1fb81),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[2])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x1fb88): { /* jne 0x1fbb2 */ tick(s,UINT32_C(0x1fb88),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fbb2);return;} }
case UINT32_C(0x1fb8a): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x1fb8a),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x1fb8d): { /* mov ebx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x1fb8d),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x1fb90): { /* mov ecx, 2 */ tick(s,UINT32_C(0x1fb90),5); s->r[1]=(UINT32_C(0x2)); }
case UINT32_C(0x1fb95): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x1fb95),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x1fb98): { /* mov eax, edx */ tick(s,UINT32_C(0x1fb98),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1fb9a): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x1fb9a),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x1fb9d): { /* call 0x1f9e4 */ tick(s,UINT32_C(0x1fb9d),5); uint32_t target=UINT32_C(0x1f9e4);push(s,UINT32_C(0x1fba2),32);s->ip=target;return; }
case UINT32_C(0x1fba2): { /* mov edx, eax */ tick(s,UINT32_C(0x1fba2),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1fba4): { /* test eax, eax */ tick(s,UINT32_C(0x1fba4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1fba6): { /* jne 0x1fea0 */ tick(s,UINT32_C(0x1fba6),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fea0);return;} }
case UINT32_C(0x1fbac): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x1fbac),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x1fbaf): { /* mov dword ptr [eax + 8], esi */ tick(s,UINT32_C(0x1fbaf),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[6],32); }
case UINT32_C(0x1fbb2): { /* mov edx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x1fbb2),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x1fbb5): { /* mov eax, edi */ tick(s,UINT32_C(0x1fbb5),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x1fbb7): { /* call 0x1fea8 */ tick(s,UINT32_C(0x1fbb7),5); uint32_t target=UINT32_C(0x1fea8);push(s,UINT32_C(0x1fbbc),32);s->ip=target;return; }
case UINT32_C(0x1fbbc): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x1fbbc),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1fbbf): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x1fbbf),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x1fbc2): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1fbc2),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1fbc5): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x1fbc5),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x1fbc7): { /* call 0x53bbf */ tick(s,UINT32_C(0x1fbc7),5); uint32_t target=UINT32_C(0x53bbf);push(s,UINT32_C(0x1fbcc),32);s->ip=target;return; }
case UINT32_C(0x1fbcc): { /* mov ebx, eax */ tick(s,UINT32_C(0x1fbcc),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1fbce): { /* test eax, eax */ tick(s,UINT32_C(0x1fbce),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1fbd0): { /* jne 0x1fbdc */ tick(s,UINT32_C(0x1fbd0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fbdc);return;} }
case UINT32_C(0x1fbd2): { /* xor edx, edx */ tick(s,UINT32_C(0x1fbd2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1fbd4): { /* mov eax, edx */ tick(s,UINT32_C(0x1fbd4),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1fbd6): { /* mov esp, ebp */ tick(s,UINT32_C(0x1fbd6),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1fbd8): { /* pop ebp */ tick(s,UINT32_C(0x1fbd8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1fbd9): { /* pop edi */ tick(s,UINT32_C(0x1fbd9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1fbda): { /* pop esi */ tick(s,UINT32_C(0x1fbda),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1fbdb): { /* ret  */ tick(s,UINT32_C(0x1fbdb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1fbdc): { /* mov al, byte ptr [0x6bb14] */ tick(s,UINT32_C(0x1fbdc),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1fbe1): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1fbe1),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1fbe4): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x1fbe4),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1fbe7): { /* cmp ecx, 0x8e */ tick(s,UINT32_C(0x1fbe7),6); uint32_t a=s->r[1],b=UINT32_C(0x8e),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fbed): { /* jl 0x1fc08 */ tick(s,UINT32_C(0x1fbed),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1fc08);return;} }
case UINT32_C(0x1fbef): { /* cmp ecx, 0x97 */ tick(s,UINT32_C(0x1fbef),6); uint32_t a=s->r[1],b=UINT32_C(0x97),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fbf5): { /* jg 0x1fc08 */ tick(s,UINT32_C(0x1fbf5),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1fc08);return;} }
case UINT32_C(0x1fbf7): { /* cmp byte ptr [0x6bb16], 0 */ tick(s,UINT32_C(0x1fbf7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fbfe): { /* je 0x1fc08 */ tick(s,UINT32_C(0x1fbfe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fc08);return;} }
case UINT32_C(0x1fc00): { /* xor ch, ch */ tick(s,UINT32_C(0x1fc00),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1fc02): { /* mov byte ptr [0x6bb14], ch */ tick(s,UINT32_C(0x1fc02),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb14))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1fc08): { /* mov edx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x1fc08),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x1fc0b): { /* mov eax, esi */ tick(s,UINT32_C(0x1fc0b),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1fc0d): { /* call 0x1fea8 */ tick(s,UINT32_C(0x1fc0d),5); uint32_t target=UINT32_C(0x1fea8);push(s,UINT32_C(0x1fc12),32);s->ip=target;return; }
case UINT32_C(0x1fc12): { /* mov edx, eax */ tick(s,UINT32_C(0x1fc12),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1fc14): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x1fc14),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1fc17): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x1fc17),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x1fc1a): { /* test byte ptr [eax + 1], 0xc0 */ tick(s,UINT32_C(0x1fc1a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x1fc1e): { /* je 0x1fc4a */ tick(s,UINT32_C(0x1fc1e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fc4a);return;} }
case UINT32_C(0x1fc20): { /* test byte ptr [esi + 1], 0xc0 */ tick(s,UINT32_C(0x1fc20),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x1fc24): { /* je 0x1fc4a */ tick(s,UINT32_C(0x1fc24),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fc4a);return;} }
case UINT32_C(0x1fc26): { /* test byte ptr [esi + 8], 1 */ tick(s,UINT32_C(0x1fc26),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x1fc2a): { /* je 0x1fc4a */ tick(s,UINT32_C(0x1fc2a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fc4a);return;} }
case UINT32_C(0x1fc2c): { /* cmp byte ptr [0x6a594], 0 */ tick(s,UINT32_C(0x1fc2c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a594))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fc33): { /* je 0x1fc4a */ tick(s,UINT32_C(0x1fc33),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fc4a);return;} }
case UINT32_C(0x1fc35): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x1fc35),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x1fc38): { /* test byte ptr [eax + 4], 0x10 */ tick(s,UINT32_C(0x1fc38),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x1fc3c): { /* jne 0x1fc4a */ tick(s,UINT32_C(0x1fc3c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fc4a);return;} }
case UINT32_C(0x1fc3e): { /* cmp edx, 0x10 */ tick(s,UINT32_C(0x1fc3e),3); uint32_t a=s->r[2],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fc41): { /* jne 0x1fc4a */ tick(s,UINT32_C(0x1fc41),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fc4a);return;} }
case UINT32_C(0x1fc43): { /* mov dword ptr [ebp - 0x14], 0x11 */ tick(s,UINT32_C(0x1fc43),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),UINT32_C(0x11),32); }
case UINT32_C(0x1fc4a): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x1fc4a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x1fc4d): { /* cmp eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x1fc4d),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fc50): { /* jne 0x1fc96 */ tick(s,UINT32_C(0x1fc50),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fc96);return;} }
case UINT32_C(0x1fc52): { /* cmp dword ptr [ebp - 0x14], 0x14 */ tick(s,UINT32_C(0x1fc52),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fc56): { /* jne 0x1fc96 */ tick(s,UINT32_C(0x1fc56),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fc96);return;} }
case UINT32_C(0x1fc58): { /* mov ch, byte ptr [edi + 3] */ tick(s,UINT32_C(0x1fc58),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1fc5b): { /* cmp ch, 3 */ tick(s,UINT32_C(0x1fc5b),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fc5e): { /* jae 0x1fc71 */ tick(s,UINT32_C(0x1fc5e),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x1fc71);return;} }
case UINT32_C(0x1fc60): { /* xor edx, edx */ tick(s,UINT32_C(0x1fc60),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1fc62): { /* xor eax, eax */ tick(s,UINT32_C(0x1fc62),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1fc64): { /* mov dl, ch */ tick(s,UINT32_C(0x1fc64),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1fc66): { /* mov al, byte ptr [esi + 3] */ tick(s,UINT32_C(0x1fc66),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1fc69): { /* cmp edx, eax */ tick(s,UINT32_C(0x1fc69),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x1fc6b): { /* jle 0x1fc78 */ tick(s,UINT32_C(0x1fc6b),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1fc78);return;} }
case UINT32_C(0x1fc6d): { /* cmp al, 2 */ tick(s,UINT32_C(0x1fc6d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fc6f): { /* jb 0x1fc78 */ tick(s,UINT32_C(0x1fc6f),2); if((s->flags&CF)){s->ip=UINT32_C(0x1fc78);return;} }
case UINT32_C(0x1fc71): { /* mov dword ptr [ebp - 0x18], 0x18 */ tick(s,UINT32_C(0x1fc71),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),UINT32_C(0x18),32); }
case UINT32_C(0x1fc78): { /* cmp byte ptr [esi + 3], 3 */ tick(s,UINT32_C(0x1fc78),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fc7c): { /* jb 0x1fc96 */ tick(s,UINT32_C(0x1fc7c),2); if((s->flags&CF)){s->ip=UINT32_C(0x1fc96);return;} }
case UINT32_C(0x1fc7e): { /* xor eax, eax */ tick(s,UINT32_C(0x1fc7e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1fc80): { /* xor edx, edx */ tick(s,UINT32_C(0x1fc80),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1fc82): { /* mov al, byte ptr [esi + 3] */ tick(s,UINT32_C(0x1fc82),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1fc85): { /* mov dl, byte ptr [edi + 3] */ tick(s,UINT32_C(0x1fc85),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1fc88): { /* sub eax, edx */ tick(s,UINT32_C(0x1fc88),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1fc8a): { /* cmp eax, 1 */ tick(s,UINT32_C(0x1fc8a),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fc8d): { /* jle 0x1fc96 */ tick(s,UINT32_C(0x1fc8d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1fc96);return;} }
case UINT32_C(0x1fc8f): { /* mov dword ptr [ebp - 0x14], 0x18 */ tick(s,UINT32_C(0x1fc8f),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),UINT32_C(0x18),32); }
case UINT32_C(0x1fc96): { /* cmp dword ptr [ebp - 0xc], 0x76 */ tick(s,UINT32_C(0x1fc96),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x76),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fc9a): { /* jne 0x1fcb6 */ tick(s,UINT32_C(0x1fc9a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fcb6);return;} }
case UINT32_C(0x1fc9c): { /* cmp dword ptr [ebp - 0x14], 0x12 */ tick(s,UINT32_C(0x1fc9c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),b=UINT32_C(0x12),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fca0): { /* jne 0x1fca9 */ tick(s,UINT32_C(0x1fca0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fca9);return;} }
case UINT32_C(0x1fca2): { /* mov dword ptr [ebp - 0x14], 0x10 */ tick(s,UINT32_C(0x1fca2),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),UINT32_C(0x10),32); }
case UINT32_C(0x1fca9): { /* cmp dword ptr [ebp - 0x18], 0x12 */ tick(s,UINT32_C(0x1fca9),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32),b=UINT32_C(0x12),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fcad): { /* jne 0x1fcb6 */ tick(s,UINT32_C(0x1fcad),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fcb6);return;} }
case UINT32_C(0x1fcaf): { /* mov dword ptr [ebp - 0x18], 0x10 */ tick(s,UINT32_C(0x1fcaf),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),UINT32_C(0x10),32); }
case UINT32_C(0x1fcb6): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x1fcb6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x1fcb9): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x1fcb9),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x1fcbc): { /* mov ecx, dword ptr [eax] */ tick(s,UINT32_C(0x1fcbc),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x1fcbe): { /* mov eax, ebx */ tick(s,UINT32_C(0x1fcbe),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1fcc0): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x1fcc0),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x1fcc3): { /* sub eax, ecx */ tick(s,UINT32_C(0x1fcc3),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1fcc5): { /* mov ebx, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x1fcc5),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x1fcc8): { /* jmp 0x1fe8d */ tick(s,UINT32_C(0x1fcc8),5); s->ip=UINT32_C(0x1fe8d);return; }
case UINT32_C(0x1fccd): { /* mov edx, dword ptr [ebx - 3] */ tick(s,UINT32_C(0x1fccd),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[3])),32)); }
case UINT32_C(0x1fcd0): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x1fcd0),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x1fcd3): { /* and edx, 0xff */ tick(s,UINT32_C(0x1fcd3),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1fcd9): { /* lea ecx, [ebx + 4] */ tick(s,UINT32_C(0x1fcd9),3); s->r[1]=((UINT32_C(0x4) + s->r[3])); }
case UINT32_C(0x1fcdc): { /* cmp edx, 4 */ tick(s,UINT32_C(0x1fcdc),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fcdf): { /* jge 0x1fdbd */ tick(s,UINT32_C(0x1fcdf),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1fdbd);return;} }
case UINT32_C(0x1fce5): { /* inc ecx */ tick(s,UINT32_C(0x1fce5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x1fce6): { /* inc ebx */ tick(s,UINT32_C(0x1fce6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1fce7): { /* cmp edx, 2 */ tick(s,UINT32_C(0x1fce7),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fcea): { /* je 0x1fdbd */ tick(s,UINT32_C(0x1fcea),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1fdbd);return;} }
case UINT32_C(0x1fcf0): { /* cmp edx, 3 */ tick(s,UINT32_C(0x1fcf0),3); uint32_t a=s->r[2],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fcf3): { /* jne 0x1fd0d */ tick(s,UINT32_C(0x1fcf3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fd0d);return;} }
case UINT32_C(0x1fcf5): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x1fcf5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fcfc): { /* jne 0x1fd0d */ tick(s,UINT32_C(0x1fcfc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fd0d);return;} }
case UINT32_C(0x1fcfe): { /* test byte ptr [ebx], 0x80 */ tick(s,UINT32_C(0x1fcfe),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x1fd01): { /* jne 0x1fe8b */ tick(s,UINT32_C(0x1fd01),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fe8b);return;} }
case UINT32_C(0x1fd07): { /* inc ecx */ tick(s,UINT32_C(0x1fd07),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x1fd08): { /* jmp 0x1fe8b */ tick(s,UINT32_C(0x1fd08),5); s->ip=UINT32_C(0x1fe8b);return; }
case UINT32_C(0x1fd0d): { /* cmp edx, 1 */ tick(s,UINT32_C(0x1fd0d),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fd10): { /* jne 0x1fdbd */ tick(s,UINT32_C(0x1fd10),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fdbd);return;} }
case UINT32_C(0x1fd16): { /* mov edx, dword ptr [ebx - 3] */ tick(s,UINT32_C(0x1fd16),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[3])),32)); }
case UINT32_C(0x1fd19): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x1fd19),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x1fd1c): { /* test dl, 0x60 */ tick(s,UINT32_C(0x1fd1c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x60),v=alu(s,4,a,b,8); }
case UINT32_C(0x1fd1f): { /* je 0x1fd31 */ tick(s,UINT32_C(0x1fd1f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fd31);return;} }
case UINT32_C(0x1fd21): { /* mov eax, dword ptr [ebx - 2] */ tick(s,UINT32_C(0x1fd21),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[3])),32)); }
case UINT32_C(0x1fd24): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x1fd24),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x1fd27): { /* inc ebx */ tick(s,UINT32_C(0x1fd27),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1fd28): { /* and eax, 0xff */ tick(s,UINT32_C(0x1fd28),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1fd2d): { /* inc ecx */ tick(s,UINT32_C(0x1fd2d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x1fd2e): { /* mov dword ptr [ebp - 0x24], eax */ tick(s,UINT32_C(0x1fd2e),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1fd31): { /* mov al, byte ptr [0x697de] */ tick(s,UINT32_C(0x1fd31),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x697de))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1fd36): { /* inc ecx */ tick(s,UINT32_C(0x1fd36),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x1fd37): { /* inc ebx */ tick(s,UINT32_C(0x1fd37),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1fd38): { /* cmp al, 1 */ tick(s,UINT32_C(0x1fd38),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fd3a): { /* jle 0x1fd4a */ tick(s,UINT32_C(0x1fd3a),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1fd4a);return;} }
case UINT32_C(0x1fd3c): { /* push edx */ tick(s,UINT32_C(0x1fd3c),1); push(s,s->r[2],32); }
case UINT32_C(0x1fd3d): { /* push 0x64188 */ tick(s,UINT32_C(0x1fd3d),5); push(s,UINT32_C(0x64188),32); }
case UINT32_C(0x1fd42): { /* call 0x53b9b */ tick(s,UINT32_C(0x1fd42),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x1fd47),32);s->ip=target;return; }
case UINT32_C(0x1fd47): { /* add esp, 8 */ tick(s,UINT32_C(0x1fd47),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fd4a): { /* test dl, 1 */ tick(s,UINT32_C(0x1fd4a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x1fd4d): { /* je 0x1fd5c */ tick(s,UINT32_C(0x1fd4d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fd5c);return;} }
case UINT32_C(0x1fd4f): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x1fd4f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fd56): { /* je 0x1fdae */ tick(s,UINT32_C(0x1fd56),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1fdae);return;} }
case UINT32_C(0x1fd5c): { /* test dl, 2 */ tick(s,UINT32_C(0x1fd5c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x1fd5f): { /* je 0x1fd6a */ tick(s,UINT32_C(0x1fd5f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fd6a);return;} }
case UINT32_C(0x1fd61): { /* cmp byte ptr [0x6bb17], 0 */ tick(s,UINT32_C(0x1fd61),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb17))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fd68): { /* je 0x1fdae */ tick(s,UINT32_C(0x1fd68),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fdae);return;} }
case UINT32_C(0x1fd6a): { /* test dl, 4 */ tick(s,UINT32_C(0x1fd6a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x1fd6d): { /* je 0x1fd78 */ tick(s,UINT32_C(0x1fd6d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fd78);return;} }
case UINT32_C(0x1fd6f): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x1fd6f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fd76): { /* je 0x1fdae */ tick(s,UINT32_C(0x1fd76),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fdae);return;} }
case UINT32_C(0x1fd78): { /* test dl, 8 */ tick(s,UINT32_C(0x1fd78),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x1fd7b): { /* je 0x1fd86 */ tick(s,UINT32_C(0x1fd7b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fd86);return;} }
case UINT32_C(0x1fd7d): { /* cmp byte ptr [0x6a5aa], 0 */ tick(s,UINT32_C(0x1fd7d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5aa))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fd84): { /* je 0x1fdae */ tick(s,UINT32_C(0x1fd84),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fdae);return;} }
case UINT32_C(0x1fd86): { /* test dl, 0x10 */ tick(s,UINT32_C(0x1fd86),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x1fd89): { /* je 0x1fd94 */ tick(s,UINT32_C(0x1fd89),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fd94);return;} }
case UINT32_C(0x1fd8b): { /* cmp byte ptr [0x6a5a9], 0 */ tick(s,UINT32_C(0x1fd8b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5a9))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fd92): { /* je 0x1fdae */ tick(s,UINT32_C(0x1fd92),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fdae);return;} }
case UINT32_C(0x1fd94): { /* test dl, 0x20 */ tick(s,UINT32_C(0x1fd94),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x1fd97): { /* je 0x1fda1 */ tick(s,UINT32_C(0x1fd97),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fda1);return;} }
case UINT32_C(0x1fd99): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1fd99),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1fd9c): { /* cmp eax, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x1fd9c),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fd9f): { /* jne 0x1fdae */ tick(s,UINT32_C(0x1fd9f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fdae);return;} }
case UINT32_C(0x1fda1): { /* test dl, 0x40 */ tick(s,UINT32_C(0x1fda1),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x1fda4): { /* je 0x1fdbd */ tick(s,UINT32_C(0x1fda4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fdbd);return;} }
case UINT32_C(0x1fda6): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1fda6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1fda9): { /* cmp eax, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x1fda9),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fdac): { /* jne 0x1fdbd */ tick(s,UINT32_C(0x1fdac),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fdbd);return;} }
case UINT32_C(0x1fdae): { /* test byte ptr [ebx], 0x80 */ tick(s,UINT32_C(0x1fdae),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x1fdb1): { /* jne 0x1fe8b */ tick(s,UINT32_C(0x1fdb1),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fe8b);return;} }
case UINT32_C(0x1fdb7): { /* inc ecx */ tick(s,UINT32_C(0x1fdb7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x1fdb8): { /* jmp 0x1fe8b */ tick(s,UINT32_C(0x1fdb8),5); s->ip=UINT32_C(0x1fe8b);return; }
case UINT32_C(0x1fdbd): { /* test byte ptr [ebx], 0x80 */ tick(s,UINT32_C(0x1fdbd),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x1fdc0): { /* je 0x1fdc6 */ tick(s,UINT32_C(0x1fdc0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fdc6);return;} }
case UINT32_C(0x1fdc2): { /* xor eax, eax */ tick(s,UINT32_C(0x1fdc2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1fdc4): { /* jmp 0x1fdd2 */ tick(s,UINT32_C(0x1fdc4),2); s->ip=UINT32_C(0x1fdd2);return; }
case UINT32_C(0x1fdc6): { /* mov eax, dword ptr [ebx - 1] */ tick(s,UINT32_C(0x1fdc6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xffffffff) + s->r[3])),32)); }
case UINT32_C(0x1fdc9): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x1fdc9),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x1fdcc): { /* and eax, 0xff */ tick(s,UINT32_C(0x1fdcc),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1fdd1): { /* inc ecx */ tick(s,UINT32_C(0x1fdd1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x1fdd2): { /* mov dword ptr [ebp - 0x20], eax */ tick(s,UINT32_C(0x1fdd2),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1fdd5): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x1fdd5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1fdd7): { /* and al, 0x1f */ tick(s,UINT32_C(0x1fdd7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1fdd9): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x1fdd9),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x1fddc): { /* cbw  */ tick(s,UINT32_C(0x1fddc),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1fdde): { /* cwde  */ tick(s,UINT32_C(0x1fdde),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x1fddf): { /* cmp eax, edx */ tick(s,UINT32_C(0x1fddf),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x1fde1): { /* jl 0x1fe8b */ tick(s,UINT32_C(0x1fde1),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1fe8b);return;} }
case UINT32_C(0x1fde7): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x1fde7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x1fdea): { /* test byte ptr [eax + 4], 1 */ tick(s,UINT32_C(0x1fdea),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x1fdee): { /* jne 0x1fdf9 */ tick(s,UINT32_C(0x1fdee),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fdf9);return;} }
case UINT32_C(0x1fdf0): { /* test byte ptr [ebx], 0x20 */ tick(s,UINT32_C(0x1fdf0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x1fdf3): { /* jne 0x1fe8b */ tick(s,UINT32_C(0x1fdf3),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fe8b);return;} }
case UINT32_C(0x1fdf9): { /* cmp byte ptr [esi], 0xd */ tick(s,UINT32_C(0x1fdf9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fdfc): { /* je 0x1fe07 */ tick(s,UINT32_C(0x1fdfc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fe07);return;} }
case UINT32_C(0x1fdfe): { /* test byte ptr [ebx], 0x40 */ tick(s,UINT32_C(0x1fdfe),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x1fe01): { /* jne 0x1fe8b */ tick(s,UINT32_C(0x1fe01),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fe8b);return;} }
case UINT32_C(0x1fe07): { /* mov edx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x1fe07),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x1fe0a): { /* mov eax, esi */ tick(s,UINT32_C(0x1fe0a),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1fe0c): { /* sar edx, 4 */ tick(s,UINT32_C(0x1fe0c),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x1fe0f): { /* call 0x20178 */ tick(s,UINT32_C(0x1fe0f),5); uint32_t target=UINT32_C(0x20178);push(s,UINT32_C(0x1fe14),32);s->ip=target;return; }
case UINT32_C(0x1fe14): { /* test eax, eax */ tick(s,UINT32_C(0x1fe14),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1fe16): { /* je 0x1fe8b */ tick(s,UINT32_C(0x1fe16),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1fe8b);return;} }
case UINT32_C(0x1fe1c): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1fe1c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1fe1f): { /* mov dl, byte ptr [eax + 0x6a3b8] */ tick(s,UINT32_C(0x1fe1f),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1fe25): { /* inc ebx */ tick(s,UINT32_C(0x1fe25),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1fe26): { /* test dl, 2 */ tick(s,UINT32_C(0x1fe26),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x1fe29): { /* je 0x1fe58 */ tick(s,UINT32_C(0x1fe29),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fe58);return;} }
case UINT32_C(0x1fe2b): { /* test edi, edi */ tick(s,UINT32_C(0x1fe2b),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x1fe2d): { /* je 0x1fe58 */ tick(s,UINT32_C(0x1fe2d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fe58);return;} }
case UINT32_C(0x1fe2f): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x1fe2f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1fe31): { /* and al, 0x1f */ tick(s,UINT32_C(0x1fe31),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1fe33): { /* mov edx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x1fe33),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x1fe36): { /* cbw  */ tick(s,UINT32_C(0x1fe36),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1fe38): { /* cwde  */ tick(s,UINT32_C(0x1fe38),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x1fe39): { /* cmp eax, edx */ tick(s,UINT32_C(0x1fe39),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x1fe3b): { /* jl 0x1fe8b */ tick(s,UINT32_C(0x1fe3b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1fe8b);return;} }
case UINT32_C(0x1fe3d): { /* cmp byte ptr [edi], 0xd */ tick(s,UINT32_C(0x1fe3d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fe40): { /* je 0x1fe47 */ tick(s,UINT32_C(0x1fe40),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fe47);return;} }
case UINT32_C(0x1fe42): { /* test byte ptr [ebx], 0x40 */ tick(s,UINT32_C(0x1fe42),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x1fe45): { /* jne 0x1fe8b */ tick(s,UINT32_C(0x1fe45),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fe8b);return;} }
case UINT32_C(0x1fe47): { /* mov edx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x1fe47),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x1fe4a): { /* mov eax, edi */ tick(s,UINT32_C(0x1fe4a),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x1fe4c): { /* and edx, 0xf */ tick(s,UINT32_C(0x1fe4c),3); uint32_t a=s->r[2],b=UINT32_C(0xf),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1fe4f): { /* call 0x20178 */ tick(s,UINT32_C(0x1fe4f),5); uint32_t target=UINT32_C(0x20178);push(s,UINT32_C(0x1fe54),32);s->ip=target;return; }
case UINT32_C(0x1fe54): { /* test eax, eax */ tick(s,UINT32_C(0x1fe54),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1fe56): { /* je 0x1fe8b */ tick(s,UINT32_C(0x1fe56),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fe8b);return;} }
case UINT32_C(0x1fe58): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x1fe58),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1fe5b): { /* mov edx, dword ptr [ecx - 5] */ tick(s,UINT32_C(0x1fe5b),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffb) + s->r[1])),32)); }
case UINT32_C(0x1fe5e): { /* mov byte ptr [0x6bb14], al */ tick(s,UINT32_C(0x1fe5e),5); wr(s,(sb(s,3)+(UINT32_C(0x6bb14))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1fe63): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x1fe63),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x1fe66): { /* mov eax, dword ptr [ecx - 4] */ tick(s,UINT32_C(0x1fe66),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[1])),32)); }
case UINT32_C(0x1fe69): { /* and edx, 0xff */ tick(s,UINT32_C(0x1fe69),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1fe6f): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x1fe6f),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x1fe72): { /* shl edx, 8 */ tick(s,UINT32_C(0x1fe72),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x8),32);s->r[2]=(v); }
case UINT32_C(0x1fe75): { /* and eax, 0xff */ tick(s,UINT32_C(0x1fe75),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1fe7a): { /* add eax, edx */ tick(s,UINT32_C(0x1fe7a),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1fe7c): { /* mov edx, dword ptr [eax*4 + 0x68c24] */ tick(s,UINT32_C(0x1fe7c),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x68c24) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x1fe83): { /* mov eax, edx */ tick(s,UINT32_C(0x1fe83),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1fe85): { /* mov esp, ebp */ tick(s,UINT32_C(0x1fe85),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1fe87): { /* pop ebp */ tick(s,UINT32_C(0x1fe87),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1fe88): { /* pop edi */ tick(s,UINT32_C(0x1fe88),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1fe89): { /* pop esi */ tick(s,UINT32_C(0x1fe89),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1fe8a): { /* ret  */ tick(s,UINT32_C(0x1fe8a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1fe8b): { /* mov ebx, ecx */ tick(s,UINT32_C(0x1fe8b),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x1fe8d): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x1fe8d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fe90): { /* jne 0x1fccd */ tick(s,UINT32_C(0x1fe90),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fccd);return;} }
case UINT32_C(0x1fe96): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x1fe96),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1fe99): { /* xor edx, edx */ tick(s,UINT32_C(0x1fe99),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1fe9b): { /* mov byte ptr [0x6bb14], al */ tick(s,UINT32_C(0x1fe9b),5); wr(s,(sb(s,3)+(UINT32_C(0x6bb14))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1fea0): { /* mov eax, edx */ tick(s,UINT32_C(0x1fea0),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1fea2): { /* mov esp, ebp */ tick(s,UINT32_C(0x1fea2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1fea4): { /* pop ebp */ tick(s,UINT32_C(0x1fea4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1fea5): { /* pop edi */ tick(s,UINT32_C(0x1fea5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1fea6): { /* pop esi */ tick(s,UINT32_C(0x1fea6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1fea7): { /* ret  */ tick(s,UINT32_C(0x1fea7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1fea8): { /* push ebx */ tick(s,UINT32_C(0x1fea8),1); push(s,s->r[3],32); }
case UINT32_C(0x1fea9): { /* push ecx */ tick(s,UINT32_C(0x1fea9),1); push(s,s->r[1],32); }
case UINT32_C(0x1feaa): { /* push ebp */ tick(s,UINT32_C(0x1feaa),1); push(s,s->r[5],32); }
case UINT32_C(0x1feab): { /* mov ebp, esp */ tick(s,UINT32_C(0x1feab),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1fead): { /* mov ebx, eax */ tick(s,UINT32_C(0x1fead),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1feaf): { /* test eax, eax */ tick(s,UINT32_C(0x1feaf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1feb1): { /* je 0x20149 */ tick(s,UINT32_C(0x1feb1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x20149);return;} }
case UINT32_C(0x1feb7): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x1feb7),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1feb9): { /* cmp al, 7 */ tick(s,UINT32_C(0x1feb9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x1febb): { /* jb 0x1fef7 */ tick(s,UINT32_C(0x1febb),2); if((s->flags&CF)){s->ip=UINT32_C(0x1fef7);return;} }
case UINT32_C(0x1febd): { /* jbe 0x2009d */ tick(s,UINT32_C(0x1febd),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2009d);return;} }
case UINT32_C(0x1fec3): { /* cmp al, 0xc */ tick(s,UINT32_C(0x1fec3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fec5): { /* jb 0x1feea */ tick(s,UINT32_C(0x1fec5),2); if((s->flags&CF)){s->ip=UINT32_C(0x1feea);return;} }
case UINT32_C(0x1fec7): { /* jbe 0x1ffd8 */ tick(s,UINT32_C(0x1fec7),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ffd8);return;} }
case UINT32_C(0x1fecd): { /* cmp al, 0xd */ tick(s,UINT32_C(0x1fecd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fecf): { /* jbe 0x20089 */ tick(s,UINT32_C(0x1fecf),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x20089);return;} }
case UINT32_C(0x1fed5): { /* cmp al, 0x18 */ tick(s,UINT32_C(0x1fed5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x18),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fed7): { /* jb 0x20103 */ tick(s,UINT32_C(0x1fed7),6); if((s->flags&CF)){s->ip=UINT32_C(0x20103);return;} }
case UINT32_C(0x1fedd): { /* cmp al, 0x19 */ tick(s,UINT32_C(0x1fedd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fedf): { /* jbe 0x200ec */ tick(s,UINT32_C(0x1fedf),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x200ec);return;} }
case UINT32_C(0x1fee5): { /* jmp 0x20103 */ tick(s,UINT32_C(0x1fee5),5); s->ip=UINT32_C(0x20103);return; }
case UINT32_C(0x1feea): { /* cmp al, 0xb */ tick(s,UINT32_C(0x1feea),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x1feec): { /* je 0x2009d */ tick(s,UINT32_C(0x1feec),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2009d);return;} }
case UINT32_C(0x1fef2): { /* jmp 0x20103 */ tick(s,UINT32_C(0x1fef2),5); s->ip=UINT32_C(0x20103);return; }
case UINT32_C(0x1fef7): { /* cmp al, 3 */ tick(s,UINT32_C(0x1fef7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fef9): { /* jb 0x1ff16 */ tick(s,UINT32_C(0x1fef9),2); if((s->flags&CF)){s->ip=UINT32_C(0x1ff16);return;} }
case UINT32_C(0x1fefb): { /* jbe 0x1ff90 */ tick(s,UINT32_C(0x1fefb),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ff90);return;} }
case UINT32_C(0x1ff01): { /* cmp al, 4 */ tick(s,UINT32_C(0x1ff01),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ff03): { /* jbe 0x20054 */ tick(s,UINT32_C(0x1ff03),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x20054);return;} }
case UINT32_C(0x1ff09): { /* cmp al, 6 */ tick(s,UINT32_C(0x1ff09),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ff0b): { /* je 0x2005d */ tick(s,UINT32_C(0x1ff0b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2005d);return;} }
case UINT32_C(0x1ff11): { /* jmp 0x20103 */ tick(s,UINT32_C(0x1ff11),5); s->ip=UINT32_C(0x20103);return; }
case UINT32_C(0x1ff16): { /* cmp al, 2 */ tick(s,UINT32_C(0x1ff16),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ff18): { /* jne 0x20103 */ tick(s,UINT32_C(0x1ff18),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x20103);return;} }
case UINT32_C(0x1ff1e): { /* test byte ptr [ebx + 8], 1 */ tick(s,UINT32_C(0x1ff1e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x1ff22): { /* je 0x1ff43 */ tick(s,UINT32_C(0x1ff22),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ff43);return;} }
case UINT32_C(0x1ff24): { /* cmp byte ptr [0x6a594], 0 */ tick(s,UINT32_C(0x1ff24),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a594))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ff2b): { /* je 0x1ff43 */ tick(s,UINT32_C(0x1ff2b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ff43);return;} }
case UINT32_C(0x1ff2d): { /* mov dh, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x1ff2d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1ff30): { /* test dh, 0xc0 */ tick(s,UINT32_C(0x1ff30),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x1ff33): { /* jne 0x1ff43 */ tick(s,UINT32_C(0x1ff33),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ff43);return;} }
case UINT32_C(0x1ff35): { /* cmp dh, 1 */ tick(s,UINT32_C(0x1ff35),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ff38): { /* jbe 0x1ff43 */ tick(s,UINT32_C(0x1ff38),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ff43);return;} }
case UINT32_C(0x1ff3a): { /* mov eax, 0x11 */ tick(s,UINT32_C(0x1ff3a),5); s->r[0]=(UINT32_C(0x11)); }
case UINT32_C(0x1ff3f): { /* pop ebp */ tick(s,UINT32_C(0x1ff3f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1ff40): { /* pop ecx */ tick(s,UINT32_C(0x1ff40),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1ff41): { /* pop ebx */ tick(s,UINT32_C(0x1ff41),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1ff42): { /* ret  */ tick(s,UINT32_C(0x1ff42),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ff43): { /* cmp byte ptr [0x6a594], 0 */ tick(s,UINT32_C(0x1ff43),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a594))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ff4a): { /* je 0x1ff6c */ tick(s,UINT32_C(0x1ff4a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ff6c);return;} }
case UINT32_C(0x1ff4c): { /* cmp byte ptr [ebx + 1], 1 */ tick(s,UINT32_C(0x1ff4c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ff50): { /* jbe 0x1ff6c */ tick(s,UINT32_C(0x1ff50),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ff6c);return;} }
case UINT32_C(0x1ff52): { /* cmp byte ptr [ebx + 3], 0x14 */ tick(s,UINT32_C(0x1ff52),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),8),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ff56): { /* jne 0x1ff6c */ tick(s,UINT32_C(0x1ff56),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ff6c);return;} }
case UINT32_C(0x1ff58): { /* mov eax, ebx */ tick(s,UINT32_C(0x1ff58),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1ff5a): { /* call 0x205a8 */ tick(s,UINT32_C(0x1ff5a),5); uint32_t target=UINT32_C(0x205a8);push(s,UINT32_C(0x1ff5f),32);s->ip=target;return; }
case UINT32_C(0x1ff5f): { /* test eax, eax */ tick(s,UINT32_C(0x1ff5f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1ff61): { /* je 0x1ff6c */ tick(s,UINT32_C(0x1ff61),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ff6c);return;} }
case UINT32_C(0x1ff63): { /* mov eax, 0x11 */ tick(s,UINT32_C(0x1ff63),5); s->r[0]=(UINT32_C(0x11)); }
case UINT32_C(0x1ff68): { /* pop ebp */ tick(s,UINT32_C(0x1ff68),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1ff69): { /* pop ecx */ tick(s,UINT32_C(0x1ff69),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1ff6a): { /* pop ebx */ tick(s,UINT32_C(0x1ff6a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1ff6b): { /* ret  */ tick(s,UINT32_C(0x1ff6b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ff6c): { /* mov dl, byte ptr [ebx + 3] */ tick(s,UINT32_C(0x1ff6c),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ff6f): { /* cmp dl, 0xe */ tick(s,UINT32_C(0x1ff6f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ff72): { /* je 0x1ff87 */ tick(s,UINT32_C(0x1ff72),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ff87);return;} }
case UINT32_C(0x1ff74): { /* cmp dl, 0x19 */ tick(s,UINT32_C(0x1ff74),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ff77): { /* jne 0x2009d */ tick(s,UINT32_C(0x1ff77),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2009d);return;} }
case UINT32_C(0x1ff7d): { /* cmp byte ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x1ff7d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ff81): { /* je 0x2009d */ tick(s,UINT32_C(0x1ff81),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2009d);return;} }
case UINT32_C(0x1ff87): { /* mov eax, 9 */ tick(s,UINT32_C(0x1ff87),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x1ff8c): { /* pop ebp */ tick(s,UINT32_C(0x1ff8c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1ff8d): { /* pop ecx */ tick(s,UINT32_C(0x1ff8d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1ff8e): { /* pop ebx */ tick(s,UINT32_C(0x1ff8e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1ff8f): { /* ret  */ tick(s,UINT32_C(0x1ff8f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ff90): { /* mov edx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x1ff90),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x1ff93): { /* test edx, edx */ tick(s,UINT32_C(0x1ff93),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x1ff95): { /* je 0x1ff9c */ tick(s,UINT32_C(0x1ff95),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ff9c);return;} }
case UINT32_C(0x1ff97): { /* cmp edx, 1 */ tick(s,UINT32_C(0x1ff97),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ff9a): { /* jne 0x1ffa6 */ tick(s,UINT32_C(0x1ff9a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ffa6);return;} }
case UINT32_C(0x1ff9c): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x1ff9c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x1ff9f): { /* add eax, 4 */ tick(s,UINT32_C(0x1ff9f),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ffa2): { /* pop ebp */ tick(s,UINT32_C(0x1ffa2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1ffa3): { /* pop ecx */ tick(s,UINT32_C(0x1ffa3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1ffa4): { /* pop ebx */ tick(s,UINT32_C(0x1ffa4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1ffa5): { /* ret  */ tick(s,UINT32_C(0x1ffa5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ffa6): { /* cmp edx, 2 */ tick(s,UINT32_C(0x1ffa6),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ffa9): { /* jl 0x1ffb9 */ tick(s,UINT32_C(0x1ffa9),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1ffb9);return;} }
case UINT32_C(0x1ffab): { /* cmp edx, 8 */ tick(s,UINT32_C(0x1ffab),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ffae): { /* jg 0x1ffb9 */ tick(s,UINT32_C(0x1ffae),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1ffb9);return;} }
case UINT32_C(0x1ffb0): { /* mov eax, 6 */ tick(s,UINT32_C(0x1ffb0),5); s->r[0]=(UINT32_C(0x6)); }
case UINT32_C(0x1ffb5): { /* pop ebp */ tick(s,UINT32_C(0x1ffb5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1ffb6): { /* pop ecx */ tick(s,UINT32_C(0x1ffb6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1ffb7): { /* pop ebx */ tick(s,UINT32_C(0x1ffb7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1ffb8): { /* ret  */ tick(s,UINT32_C(0x1ffb8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ffb9): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x1ffb9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x1ffbc): { /* cmp eax, -0x80 */ tick(s,UINT32_C(0x1ffbc),3); uint32_t a=s->r[0],b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ffbf): { /* jl 0x1ffcf */ tick(s,UINT32_C(0x1ffbf),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1ffcf);return;} }
case UINT32_C(0x1ffc1): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x1ffc1),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ffc4): { /* jg 0x1ffcf */ tick(s,UINT32_C(0x1ffc4),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1ffcf);return;} }
case UINT32_C(0x1ffc6): { /* mov eax, 7 */ tick(s,UINT32_C(0x1ffc6),5); s->r[0]=(UINT32_C(0x7)); }
case UINT32_C(0x1ffcb): { /* pop ebp */ tick(s,UINT32_C(0x1ffcb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1ffcc): { /* pop ecx */ tick(s,UINT32_C(0x1ffcc),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1ffcd): { /* pop ebx */ tick(s,UINT32_C(0x1ffcd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1ffce): { /* ret  */ tick(s,UINT32_C(0x1ffce),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ffcf): { /* mov eax, 8 */ tick(s,UINT32_C(0x1ffcf),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x1ffd4): { /* pop ebp */ tick(s,UINT32_C(0x1ffd4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1ffd5): { /* pop ecx */ tick(s,UINT32_C(0x1ffd5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1ffd6): { /* pop ebx */ tick(s,UINT32_C(0x1ffd6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1ffd7): { /* ret  */ tick(s,UINT32_C(0x1ffd7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ffd8): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x1ffd8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x1ffdb): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x1ffdb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ffde): { /* jne 0x1fffb */ tick(s,UINT32_C(0x1ffde),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fffb);return;} }
case UINT32_C(0x1ffe0): { /* mov dl, byte ptr [eax + 3] */ tick(s,UINT32_C(0x1ffe0),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ffe3): { /* cmp dl, 0xb */ tick(s,UINT32_C(0x1ffe3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ffe6): { /* je 0x1fff2 */ tick(s,UINT32_C(0x1ffe6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fff2);return;} }
case UINT32_C(0x1ffe8): { /* cmp dl, 0x10 */ tick(s,UINT32_C(0x1ffe8),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ffeb): { /* je 0x1fff2 */ tick(s,UINT32_C(0x1ffeb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fff2);return;} }
case UINT32_C(0x1ffed): { /* cmp dl, 0x14 */ tick(s,UINT32_C(0x1ffed),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fff0): { /* jne 0x1fffb */ tick(s,UINT32_C(0x1fff0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fffb);return;} }
case UINT32_C(0x1fff2): { /* mov eax, 0x12 */ tick(s,UINT32_C(0x1fff2),5); s->r[0]=(UINT32_C(0x12)); }
case UINT32_C(0x1fff7): { /* pop ebp */ tick(s,UINT32_C(0x1fff7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1fff8): { /* pop ecx */ tick(s,UINT32_C(0x1fff8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1fff9): { /* pop ebx */ tick(s,UINT32_C(0x1fff9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1fffa): { /* ret  */ tick(s,UINT32_C(0x1fffa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1fffb): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x1fffb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fffe): { /* jne 0x2000f */ tick(s,UINT32_C(0x1fffe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2000f);return;} }
s->ip=UINT32_C(0x20000);return;
default: fail(s,"untranslated instruction address"); }}
