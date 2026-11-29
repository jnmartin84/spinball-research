static void page_1e(CPU *s) { switch(s->ip) {
case UINT32_C(0x1e003): { /* cmp dword ptr [ebp - 0x3a], 2 */ tick(s,UINT32_C(0x1e003),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffc6) + s->r[5])),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e007): { /* jl 0x1e032 */ tick(s,UINT32_C(0x1e007),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1e032);return;} }
case UINT32_C(0x1e009): { /* cmp byte ptr [ebp + 0x66], 0 */ tick(s,UINT32_C(0x1e009),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x66) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e00d): { /* je 0x1e032 */ tick(s,UINT32_C(0x1e00d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e032);return;} }
case UINT32_C(0x1e00f): { /* cmp byte ptr [ebp + 0xa2], 2 */ tick(s,UINT32_C(0x1e00f),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xa2) + s->r[5])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e016): { /* jne 0x1e025 */ tick(s,UINT32_C(0x1e016),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e025);return;} }
case UINT32_C(0x1e018): { /* xor dh, dh */ tick(s,UINT32_C(0x1e018),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1e01a): { /* mov byte ptr [ebp + 0x8a], dh */ tick(s,UINT32_C(0x1e01a),6); wr(s,(sb(s,2)+(UINT32_C(0x8a) + s->r[5])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e020): { /* jmp 0x1e195 */ tick(s,UINT32_C(0x1e020),5); s->ip=UINT32_C(0x1e195);return; }
case UINT32_C(0x1e025): { /* xor bl, bl */ tick(s,UINT32_C(0x1e025),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e027): { /* mov byte ptr [ebp + 0xa6], bl */ tick(s,UINT32_C(0x1e027),6); wr(s,(sb(s,2)+(UINT32_C(0xa6) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e02d): { /* jmp 0x1e195 */ tick(s,UINT32_C(0x1e02d),5); s->ip=UINT32_C(0x1e195);return; }
case UINT32_C(0x1e032): { /* cmp byte ptr [ebp + 0xa2], 2 */ tick(s,UINT32_C(0x1e032),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xa2) + s->r[5])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e039): { /* jne 0x1e049 */ tick(s,UINT32_C(0x1e039),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e049);return;} }
case UINT32_C(0x1e03b): { /* mov al, byte ptr [ebp - 0x3a] */ tick(s,UINT32_C(0x1e03b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffc6) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e03e): { /* mov byte ptr [ebp + 0x8a], al */ tick(s,UINT32_C(0x1e03e),6); wr(s,(sb(s,2)+(UINT32_C(0x8a) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e044): { /* jmp 0x1e5c3 */ tick(s,UINT32_C(0x1e044),5); s->ip=UINT32_C(0x1e5c3);return; }
case UINT32_C(0x1e049): { /* mov al, byte ptr [ebp - 0x3a] */ tick(s,UINT32_C(0x1e049),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffc6) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e04c): { /* mov byte ptr [ebp + 0xa6], al */ tick(s,UINT32_C(0x1e04c),6); wr(s,(sb(s,2)+(UINT32_C(0xa6) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e052): { /* jmp 0x1e5c3 */ tick(s,UINT32_C(0x1e052),5); s->ip=UINT32_C(0x1e5c3);return; }
case UINT32_C(0x1e057): { /* test ch, 0x20 */ tick(s,UINT32_C(0x1e057),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x1e05a): { /* je 0x1e061 */ tick(s,UINT32_C(0x1e05a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e061);return;} }
case UINT32_C(0x1e05c): { /* mov dword ptr [ebp - 0x56], esi */ tick(s,UINT32_C(0x1e05c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffaa) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1e05f): { /* jmp 0x1e064 */ tick(s,UINT32_C(0x1e05f),2); s->ip=UINT32_C(0x1e064);return; }
case UINT32_C(0x1e061): { /* mov dword ptr [ebp - 0x52], esi */ tick(s,UINT32_C(0x1e061),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1e064): { /* cmp byte ptr [0x6999e], 0 */ tick(s,UINT32_C(0x1e064),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6999e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e06b): { /* je 0x1e0a3 */ tick(s,UINT32_C(0x1e06b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e0a3);return;} }
case UINT32_C(0x1e06d): { /* cmp byte ptr [ebp + 0x52], 1 */ tick(s,UINT32_C(0x1e06d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e071): { /* jne 0x1e088 */ tick(s,UINT32_C(0x1e071),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e088);return;} }
case UINT32_C(0x1e073): { /* mov ecx, dword ptr [ebp - 0x8e] */ tick(s,UINT32_C(0x1e073),6); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff72) + s->r[5])),32)); }
case UINT32_C(0x1e079): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x1e079),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e07c): { /* je 0x1e083 */ tick(s,UINT32_C(0x1e07c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e083);return;} }
case UINT32_C(0x1e07e): { /* cmp ecx, 2 */ tick(s,UINT32_C(0x1e07e),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e081): { /* jne 0x1e088 */ tick(s,UINT32_C(0x1e081),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e088);return;} }
case UINT32_C(0x1e083): { /* xor ah, ah */ tick(s,UINT32_C(0x1e083),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1e085): { /* mov byte ptr [ebp + 0x52], ah */ tick(s,UINT32_C(0x1e085),3); wr(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e088): { /* cmp byte ptr [ebp + 0x53], 1 */ tick(s,UINT32_C(0x1e088),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x53) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e08c): { /* jne 0x1e0a3 */ tick(s,UINT32_C(0x1e08c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e0a3);return;} }
case UINT32_C(0x1e08e): { /* mov edx, dword ptr [ebp - 0x8a] */ tick(s,UINT32_C(0x1e08e),6); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff76) + s->r[5])),32)); }
case UINT32_C(0x1e094): { /* cmp edx, 1 */ tick(s,UINT32_C(0x1e094),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e097): { /* je 0x1e09e */ tick(s,UINT32_C(0x1e097),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e09e);return;} }
case UINT32_C(0x1e099): { /* cmp edx, 2 */ tick(s,UINT32_C(0x1e099),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e09c): { /* jne 0x1e0a3 */ tick(s,UINT32_C(0x1e09c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e0a3);return;} }
case UINT32_C(0x1e09e): { /* xor dh, dh */ tick(s,UINT32_C(0x1e09e),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1e0a0): { /* mov byte ptr [ebp + 0x53], dh */ tick(s,UINT32_C(0x1e0a0),3); wr(s,(sb(s,2)+(UINT32_C(0x53) + s->r[5])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e0a3): { /* mov edx, dword ptr [ebp - 0x46] */ tick(s,UINT32_C(0x1e0a3),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffba) + s->r[5])),32)); }
case UINT32_C(0x1e0a6): { /* mov ecx, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1e0a6),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1e0a9): { /* mov al, byte ptr [0x69d90] */ tick(s,UINT32_C(0x1e0a9),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69d90))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e0ae): { /* xor bl, bl */ tick(s,UINT32_C(0x1e0ae),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e0b0): { /* mov byte ptr [ebp + 0x96], al */ tick(s,UINT32_C(0x1e0b0),6); wr(s,(sb(s,2)+(UINT32_C(0x96) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e0b6): { /* mov byte ptr [0x69d90], bl */ tick(s,UINT32_C(0x1e0b6),6); wr(s,(sb(s,3)+(UINT32_C(0x69d90))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e0bc): { /* mov eax, edi */ tick(s,UINT32_C(0x1e0bc),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x1e0be): { /* mov ebx, esi */ tick(s,UINT32_C(0x1e0be),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x1e0c0): { /* call 0x1b130 */ tick(s,UINT32_C(0x1e0c0),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x1e0c5),32);s->ip=target;return; }
case UINT32_C(0x1e0c5): { /* mov dword ptr [ebp - 0x5e], eax */ tick(s,UINT32_C(0x1e0c5),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1e0c8): { /* mov al, byte ptr [ebp + 0x96] */ tick(s,UINT32_C(0x1e0c8),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x96) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e0ce): { /* mov ecx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1e0ce),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x1e0d4): { /* mov byte ptr [0x69d90], al */ tick(s,UINT32_C(0x1e0d4),5); wr(s,(sb(s,3)+(UINT32_C(0x69d90))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e0d9): { /* mov eax, dword ptr [ebp - 0x46] */ tick(s,UINT32_C(0x1e0d9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffba) + s->r[5])),32)); }
case UINT32_C(0x1e0dc): { /* cmp eax, ecx */ tick(s,UINT32_C(0x1e0dc),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x1e0de): { /* je 0x1e0f4 */ tick(s,UINT32_C(0x1e0de),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e0f4);return;} }
case UINT32_C(0x1e0e0): { /* cmp eax, dword ptr [0x69d8c] */ tick(s,UINT32_C(0x1e0e0),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x69d8c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e0e6): { /* je 0x1e0f4 */ tick(s,UINT32_C(0x1e0e6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e0f4);return;} }
case UINT32_C(0x1e0e8): { /* cmp eax, dword ptr [0x69d88] */ tick(s,UINT32_C(0x1e0e8),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x69d88))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e0ee): { /* jne 0x1e633 */ tick(s,UINT32_C(0x1e0ee),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e633);return;} }
case UINT32_C(0x1e0f4): { /* mov ecx, dword ptr [ebp - 0x5e] */ tick(s,UINT32_C(0x1e0f4),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),32)); }
case UINT32_C(0x1e0f7): { /* cmp ecx, 0x28 */ tick(s,UINT32_C(0x1e0f7),3); uint32_t a=s->r[1],b=UINT32_C(0x28),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e0fa): { /* jle 0x1e195 */ tick(s,UINT32_C(0x1e0fa),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1e195);return;} }
case UINT32_C(0x1e100): { /* lea eax, [ecx - 0x28] */ tick(s,UINT32_C(0x1e100),3); s->r[0]=((UINT32_C(0xffffffd8) + s->r[1])); }
case UINT32_C(0x1e103): { /* mov edx, dword ptr [ebp - 0x16] */ tick(s,UINT32_C(0x1e103),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffea) + s->r[5])),32)); }
case UINT32_C(0x1e106): { /* mov dword ptr [ebp - 0x5e], eax */ tick(s,UINT32_C(0x1e106),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1e109): { /* cmp edx, 2 */ tick(s,UINT32_C(0x1e109),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e10c): { /* jne 0x1e188 */ tick(s,UINT32_C(0x1e10c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e188);return;} }
case UINT32_C(0x1e112): { /* cmp dword ptr [ebp - 0x12], 0 */ tick(s,UINT32_C(0x1e112),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffee) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e116): { /* jne 0x1e122 */ tick(s,UINT32_C(0x1e116),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e122);return;} }
case UINT32_C(0x1e118): { /* cmp dword ptr [ebp - 0x6a], 0x20 */ tick(s,UINT32_C(0x1e118),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32),b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e11c): { /* jne 0x1e188 */ tick(s,UINT32_C(0x1e11c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e188);return;} }
case UINT32_C(0x1e122): { /* mov eax, dword ptr [ebp - 0x5e] */ tick(s,UINT32_C(0x1e122),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),32)); }
case UINT32_C(0x1e125): { /* cmp eax, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1e125),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e128): { /* jne 0x1e15a */ tick(s,UINT32_C(0x1e128),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e15a);return;} }
case UINT32_C(0x1e12a): { /* test byte ptr [ebp + 0x7a], 0x20 */ tick(s,UINT32_C(0x1e12a),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x1e12e): { /* je 0x1e15a */ tick(s,UINT32_C(0x1e12e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e15a);return;} }
case UINT32_C(0x1e130): { /* cmp dword ptr [ebp - 0x6a], 0x22 */ tick(s,UINT32_C(0x1e130),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32),b=UINT32_C(0x22),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e134): { /* je 0x1e5d5 */ tick(s,UINT32_C(0x1e134),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1e5d5);return;} }
case UINT32_C(0x1e13a): { /* cmp dword ptr [ebp - 0x12], 0 */ tick(s,UINT32_C(0x1e13a),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffee) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e13e): { /* je 0x1e14c */ tick(s,UINT32_C(0x1e13e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e14c);return;} }
case UINT32_C(0x1e140): { /* mov eax, dword ptr [ebp - 0x5e] */ tick(s,UINT32_C(0x1e140),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),32)); }
case UINT32_C(0x1e143): { /* cmp eax, dword ptr [ebp - 0x7a] */ tick(s,UINT32_C(0x1e143),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffff86) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e146): { /* je 0x1e5d5 */ tick(s,UINT32_C(0x1e146),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1e5d5);return;} }
case UINT32_C(0x1e14c): { /* mov eax, dword ptr [ebp - 0x5e] */ tick(s,UINT32_C(0x1e14c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),32)); }
case UINT32_C(0x1e14f): { /* mov dword ptr [ebp - 0x52], esi */ tick(s,UINT32_C(0x1e14f),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1e152): { /* mov dword ptr [ebp - 0x56], eax */ tick(s,UINT32_C(0x1e152),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffaa) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1e155): { /* jmp 0x1e5d5 */ tick(s,UINT32_C(0x1e155),5); s->ip=UINT32_C(0x1e5d5);return; }
case UINT32_C(0x1e15a): { /* mov eax, dword ptr [ebp - 0x5e] */ tick(s,UINT32_C(0x1e15a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),32)); }
case UINT32_C(0x1e15d): { /* cmp eax, dword ptr [ebp - 0x56] */ tick(s,UINT32_C(0x1e15d),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffaa) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e160): { /* jne 0x1e188 */ tick(s,UINT32_C(0x1e160),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e188);return;} }
case UINT32_C(0x1e162): { /* test byte ptr [ebp + 0x7a], 0x20 */ tick(s,UINT32_C(0x1e162),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x1e166): { /* jne 0x1e188 */ tick(s,UINT32_C(0x1e166),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e188);return;} }
case UINT32_C(0x1e168): { /* cmp dword ptr [ebp - 0x12], 0 */ tick(s,UINT32_C(0x1e168),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffee) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e16c): { /* je 0x1e17a */ tick(s,UINT32_C(0x1e16c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e17a);return;} }
case UINT32_C(0x1e16e): { /* mov eax, dword ptr [ebp - 0x5e] */ tick(s,UINT32_C(0x1e16e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),32)); }
case UINT32_C(0x1e171): { /* cmp eax, dword ptr [ebp - 0x7a] */ tick(s,UINT32_C(0x1e171),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffff86) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e174): { /* je 0x1e5d5 */ tick(s,UINT32_C(0x1e174),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1e5d5);return;} }
case UINT32_C(0x1e17a): { /* mov eax, dword ptr [ebp - 0x5e] */ tick(s,UINT32_C(0x1e17a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),32)); }
case UINT32_C(0x1e17d): { /* mov dword ptr [ebp - 0x56], esi */ tick(s,UINT32_C(0x1e17d),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffaa) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1e180): { /* mov dword ptr [ebp - 0x52], eax */ tick(s,UINT32_C(0x1e180),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1e183): { /* jmp 0x1e5d5 */ tick(s,UINT32_C(0x1e183),5); s->ip=UINT32_C(0x1e5d5);return; }
case UINT32_C(0x1e188): { /* mov eax, dword ptr [ebp - 0x5e] */ tick(s,UINT32_C(0x1e188),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),32)); }
case UINT32_C(0x1e18b): { /* mov edx, esi */ tick(s,UINT32_C(0x1e18b),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1e18d): { /* call 0x202e8 */ tick(s,UINT32_C(0x1e18d),5); uint32_t target=UINT32_C(0x202e8);push(s,UINT32_C(0x1e192),32);s->ip=target;return; }
case UINT32_C(0x1e192): { /* mov dword ptr [ebp - 0x5e], esi */ tick(s,UINT32_C(0x1e192),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1e195): { /* mov ebx, dword ptr [ebp - 0x3a] */ tick(s,UINT32_C(0x1e195),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc6) + s->r[5])),32)); }
case UINT32_C(0x1e198): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x1e198),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e19b): { /* jl 0x1e586 */ tick(s,UINT32_C(0x1e19b),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1e586);return;} }
case UINT32_C(0x1e1a1): { /* mov eax, dword ptr [ebp - 0x5e] */ tick(s,UINT32_C(0x1e1a1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),32)); }
case UINT32_C(0x1e1a4): { /* mov ecx, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1e1a4),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1e1a7): { /* mov eax, dword ptr [eax*4 + 0x69c94] */ tick(s,UINT32_C(0x1e1a7),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x1e1ae): { /* xor edi, edi */ tick(s,UINT32_C(0x1e1ae),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x1e1b0): { /* not eax */ tick(s,UINT32_C(0x1e1b0),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x1e1b2): { /* mov dword ptr [ebp - 0x2e], edi */ tick(s,UINT32_C(0x1e1b2),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd2) + s->r[5])),s->r[7],32); }
case UINT32_C(0x1e1b5): { /* and ecx, eax */ tick(s,UINT32_C(0x1e1b5),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1e1b7): { /* mov edi, dword ptr [ebp + 0xe] */ tick(s,UINT32_C(0x1e1b7),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xe) + s->r[5])),32)); }
case UINT32_C(0x1e1ba): { /* mov dword ptr [ebp - 0x66], ecx */ tick(s,UINT32_C(0x1e1ba),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1e1bd): { /* mov ch, byte ptr [ebp + 0xa2] */ tick(s,UINT32_C(0x1e1bd),6); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xa2) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1e1c3): { /* mov edi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1e1c3),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1e1c6): { /* cmp ch, 1 */ tick(s,UINT32_C(0x1e1c6),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e1c9): { /* setne al */ tick(s,UINT32_C(0x1e1c9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e1cc): { /* and eax, 0xff */ tick(s,UINT32_C(0x1e1cc),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1e1d1): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x1e1d1),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x1e1d8): { /* lea eax, [ebp - 0x8e] */ tick(s,UINT32_C(0x1e1d8),6); s->r[0]=((UINT32_C(0xffffff72) + s->r[5])); }
case UINT32_C(0x1e1de): { /* add eax, edx */ tick(s,UINT32_C(0x1e1de),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1e1e0): { /* mov dword ptr [ebp + 0x3e], eax */ tick(s,UINT32_C(0x1e1e0),3); wr(s,(sb(s,2)+(UINT32_C(0x3e) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1e1e3): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x1e1e3),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x1e1e5): { /* mov edx, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1e1e5),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1e1e8): { /* mov eax, dword ptr [eax*4 + 0x69c94] */ tick(s,UINT32_C(0x1e1e8),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x1e1ef): { /* or edx, eax */ tick(s,UINT32_C(0x1e1ef),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1e1f1): { /* mov dword ptr [ebp - 0x66], edx */ tick(s,UINT32_C(0x1e1f1),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1e1f4): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x1e1f4),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e1f7): { /* jne 0x1e232 */ tick(s,UINT32_C(0x1e1f7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e232);return;} }
case UINT32_C(0x1e1f9): { /* push 0 */ tick(s,UINT32_C(0x1e1f9),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1e1fb): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x1e1fb),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x1e200): { /* lea ebx, [ebp - 0x66] */ tick(s,UINT32_C(0x1e200),3); s->r[3]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1e203): { /* mov ecx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1e203),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x1e209): { /* mov edx, esi */ tick(s,UINT32_C(0x1e209),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1e20b): { /* call 0x3c990 */ tick(s,UINT32_C(0x1e20b),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x1e210),32);s->ip=target;return; }
case UINT32_C(0x1e210): { /* mov edx, dword ptr [ebp + 0x3e] */ tick(s,UINT32_C(0x1e210),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x3e) + s->r[5])),32)); }
case UINT32_C(0x1e213): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x1e213),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x1e215): { /* mov ecx, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1e215),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1e218): { /* mov edx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1e218),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x1e21e): { /* mov ebx, eax */ tick(s,UINT32_C(0x1e21e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1e220): { /* mov eax, dword ptr [ebp + 0xe] */ tick(s,UINT32_C(0x1e220),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xe) + s->r[5])),32)); }
case UINT32_C(0x1e223): { /* call 0x1c180 */ tick(s,UINT32_C(0x1e223),5); uint32_t target=UINT32_C(0x1c180);push(s,UINT32_C(0x1e228),32);s->ip=target;return; }
case UINT32_C(0x1e228): { /* mov edx, dword ptr [ebp + 0x3e] */ tick(s,UINT32_C(0x1e228),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x3e) + s->r[5])),32)); }
case UINT32_C(0x1e22b): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x1e22b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x1e22d): { /* jmp 0x1e39e */ tick(s,UINT32_C(0x1e22d),5); s->ip=UINT32_C(0x1e39e);return; }
case UINT32_C(0x1e232): { /* cmp ebx, 3 */ tick(s,UINT32_C(0x1e232),3); uint32_t a=s->r[3],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e235): { /* jne 0x1e2e1 */ tick(s,UINT32_C(0x1e235),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e2e1);return;} }
case UINT32_C(0x1e23b): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x1e23b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e242): { /* jne 0x1e2a1 */ tick(s,UINT32_C(0x1e242),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e2a1);return;} }
case UINT32_C(0x1e244): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1e244),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1e247): { /* cmp eax, -0x80 */ tick(s,UINT32_C(0x1e247),3); uint32_t a=s->r[0],b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e24a): { /* jl 0x1e251 */ tick(s,UINT32_C(0x1e24a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1e251);return;} }
case UINT32_C(0x1e24c): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x1e24c),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e24f): { /* jle 0x1e2a1 */ tick(s,UINT32_C(0x1e24f),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1e2a1);return;} }
case UINT32_C(0x1e251): { /* mov eax, dword ptr [ebp + 0x3e] */ tick(s,UINT32_C(0x1e251),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x3e) + s->r[5])),32)); }
case UINT32_C(0x1e254): { /* push esi */ tick(s,UINT32_C(0x1e254),1); push(s,s->r[6],32); }
case UINT32_C(0x1e255): { /* mov dword ptr [eax], esi */ tick(s,UINT32_C(0x1e255),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[6],32); }
case UINT32_C(0x1e257): { /* lea eax, [ebp - 0x66] */ tick(s,UINT32_C(0x1e257),3); s->r[0]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1e25a): { /* push eax */ tick(s,UINT32_C(0x1e25a),1); push(s,s->r[0],32); }
case UINT32_C(0x1e25b): { /* xor eax, eax */ tick(s,UINT32_C(0x1e25b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1e25d): { /* mov al, byte ptr [edi + 3] */ tick(s,UINT32_C(0x1e25d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e260): { /* push eax */ tick(s,UINT32_C(0x1e260),1); push(s,s->r[0],32); }
case UINT32_C(0x1e261): { /* lea eax, [ebp - 0x1e] */ tick(s,UINT32_C(0x1e261),3); s->r[0]=((UINT32_C(0xffffffe2) + s->r[5])); }
case UINT32_C(0x1e264): { /* mov ebx, dword ptr [0x69878] */ tick(s,UINT32_C(0x1e264),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69878))),32)); }
case UINT32_C(0x1e26a): { /* push eax */ tick(s,UINT32_C(0x1e26a),1); push(s,s->r[0],32); }
case UINT32_C(0x1e26b): { /* mov eax, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1e26b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1e26e): { /* mov ecx, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1e26e),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1e271): { /* cmp eax, 0x1c */ tick(s,UINT32_C(0x1e271),3); uint32_t a=s->r[0],b=UINT32_C(0x1c),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e274): { /* jne 0x1e27b */ tick(s,UINT32_C(0x1e274),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e27b);return;} }
case UINT32_C(0x1e276): { /* mov edx, dword ptr [ebp - 0x5a] */ tick(s,UINT32_C(0x1e276),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa6) + s->r[5])),32)); }
case UINT32_C(0x1e279): { /* jmp 0x1e27e */ tick(s,UINT32_C(0x1e279),2); s->ip=UINT32_C(0x1e27e);return; }
case UINT32_C(0x1e27b): { /* mov edx, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1e27b),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1e27e): { /* mov eax, dword ptr [ebp + 0x3e] */ tick(s,UINT32_C(0x1e27e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x3e) + s->r[5])),32)); }
case UINT32_C(0x1e281): { /* call 0x213c8 */ tick(s,UINT32_C(0x1e281),5); uint32_t target=UINT32_C(0x213c8);push(s,UINT32_C(0x1e286),32);s->ip=target;return; }
case UINT32_C(0x1e286): { /* mov ebx, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1e286),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1e289): { /* mov edx, eax */ tick(s,UINT32_C(0x1e289),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1e28b): { /* test ebx, ebx */ tick(s,UINT32_C(0x1e28b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1e28d): { /* setne al */ tick(s,UINT32_C(0x1e28d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e290): { /* and eax, 0xff */ tick(s,UINT32_C(0x1e290),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1e295): { /* mov dword ptr [ebp + eax*4 - 0x86], edx */ tick(s,UINT32_C(0x1e295),7); wr(s,(sb(s,2)+(UINT32_C(0xffffff7a) + s->r[5] + (s->r[0] * 4u))),s->r[2],32); }
case UINT32_C(0x1e29c): { /* jmp 0x1e39e */ tick(s,UINT32_C(0x1e29c),5); s->ip=UINT32_C(0x1e39e);return; }
case UINT32_C(0x1e2a1): { /* mov edx, dword ptr [ebp + 0x3e] */ tick(s,UINT32_C(0x1e2a1),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x3e) + s->r[5])),32)); }
case UINT32_C(0x1e2a4): { /* mov eax, dword ptr [0x69878] */ tick(s,UINT32_C(0x1e2a4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69878))),32)); }
case UINT32_C(0x1e2a9): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x1e2a9),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x1e2ab): { /* cmp byte ptr [edi + 3], 0x10 */ tick(s,UINT32_C(0x1e2ab),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),8),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e2af): { /* jne 0x1e2b8 */ tick(s,UINT32_C(0x1e2af),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e2b8);return;} }
case UINT32_C(0x1e2b1): { /* mov eax, dword ptr [0x69868] */ tick(s,UINT32_C(0x1e2b1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69868))),32)); }
case UINT32_C(0x1e2b6): { /* jmp 0x1e2bf */ tick(s,UINT32_C(0x1e2b6),2); s->ip=UINT32_C(0x1e2bf);return; }
case UINT32_C(0x1e2b8): { /* mov eax, dword ptr [0x6986c] */ tick(s,UINT32_C(0x1e2b8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6986c))),32)); }
case UINT32_C(0x1e2bd): { /* neg eax */ tick(s,UINT32_C(0x1e2bd),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x1e2bf): { /* mov edx, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1e2bf),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1e2c2): { /* mov bl, byte ptr [0x6bb74] */ tick(s,UINT32_C(0x1e2c2),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb74))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e2c8): { /* add edx, eax */ tick(s,UINT32_C(0x1e2c8),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1e2ca): { /* test bl, bl */ tick(s,UINT32_C(0x1e2ca),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1e2cc): { /* je 0x1e2d5 */ tick(s,UINT32_C(0x1e2cc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e2d5);return;} }
case UINT32_C(0x1e2ce): { /* mov eax, dword ptr [0x6987c] */ tick(s,UINT32_C(0x1e2ce),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6987c))),32)); }
case UINT32_C(0x1e2d3): { /* jmp 0x1e2d7 */ tick(s,UINT32_C(0x1e2d3),2); s->ip=UINT32_C(0x1e2d7);return; }
case UINT32_C(0x1e2d5): { /* xor eax, eax */ tick(s,UINT32_C(0x1e2d5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1e2d7): { /* add edx, eax */ tick(s,UINT32_C(0x1e2d7),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1e2d9): { /* mov dword ptr [ebp - 0x2e], edx */ tick(s,UINT32_C(0x1e2d9),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd2) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1e2dc): { /* jmp 0x1e39e */ tick(s,UINT32_C(0x1e2dc),5); s->ip=UINT32_C(0x1e39e);return; }
case UINT32_C(0x1e2e1): { /* cmp ebx, 4 */ tick(s,UINT32_C(0x1e2e1),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e2e4): { /* jne 0x1e39e */ tick(s,UINT32_C(0x1e2e4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e39e);return;} }
case UINT32_C(0x1e2ea): { /* mov edi, dword ptr [ebp + 0xe] */ tick(s,UINT32_C(0x1e2ea),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xe) + s->r[5])),32)); }
case UINT32_C(0x1e2ed): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1e2ed),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1e2f0): { /* mov bh, byte ptr [0x6bb14] */ tick(s,UINT32_C(0x1e2f0),6); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1e2f6): { /* mov dword ptr [ebp - 0x2e], eax */ tick(s,UINT32_C(0x1e2f6),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd2) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1e2f9): { /* test bh, bh */ tick(s,UINT32_C(0x1e2f9),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1e2fb): { /* jne 0x1e356 */ tick(s,UINT32_C(0x1e2fb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e356);return;} }
case UINT32_C(0x1e2fd): { /* cmp eax, -0x80 */ tick(s,UINT32_C(0x1e2fd),3); uint32_t a=s->r[0],b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e300): { /* jl 0x1e307 */ tick(s,UINT32_C(0x1e300),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1e307);return;} }
case UINT32_C(0x1e302): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x1e302),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e305): { /* jle 0x1e356 */ tick(s,UINT32_C(0x1e305),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1e356);return;} }
case UINT32_C(0x1e307): { /* mov eax, dword ptr [ebp + 0x3e] */ tick(s,UINT32_C(0x1e307),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x3e) + s->r[5])),32)); }
case UINT32_C(0x1e30a): { /* push esi */ tick(s,UINT32_C(0x1e30a),1); push(s,s->r[6],32); }
case UINT32_C(0x1e30b): { /* mov dword ptr [eax], esi */ tick(s,UINT32_C(0x1e30b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[6],32); }
case UINT32_C(0x1e30d): { /* lea eax, [ebp - 0x66] */ tick(s,UINT32_C(0x1e30d),3); s->r[0]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1e310): { /* push eax */ tick(s,UINT32_C(0x1e310),1); push(s,s->r[0],32); }
case UINT32_C(0x1e311): { /* xor eax, eax */ tick(s,UINT32_C(0x1e311),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1e313): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1e313),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1e315): { /* mov al, byte ptr [edi + 3] */ tick(s,UINT32_C(0x1e315),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e318): { /* mov dword ptr [ebp - 0x2e], ebx */ tick(s,UINT32_C(0x1e318),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd2) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1e31b): { /* push eax */ tick(s,UINT32_C(0x1e31b),1); push(s,s->r[0],32); }
case UINT32_C(0x1e31c): { /* lea eax, [ebp - 0x1e] */ tick(s,UINT32_C(0x1e31c),3); s->r[0]=((UINT32_C(0xffffffe2) + s->r[5])); }
case UINT32_C(0x1e31f): { /* mov ecx, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1e31f),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1e322): { /* push eax */ tick(s,UINT32_C(0x1e322),1); push(s,s->r[0],32); }
case UINT32_C(0x1e323): { /* mov eax, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1e323),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1e326): { /* mov bl, byte ptr [edi + 4] */ tick(s,UINT32_C(0x1e326),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e329): { /* cmp eax, 0x1c */ tick(s,UINT32_C(0x1e329),3); uint32_t a=s->r[0],b=UINT32_C(0x1c),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e32c): { /* jne 0x1e333 */ tick(s,UINT32_C(0x1e32c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e333);return;} }
case UINT32_C(0x1e32e): { /* mov edx, dword ptr [ebp - 0x5a] */ tick(s,UINT32_C(0x1e32e),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa6) + s->r[5])),32)); }
case UINT32_C(0x1e331): { /* jmp 0x1e336 */ tick(s,UINT32_C(0x1e331),2); s->ip=UINT32_C(0x1e336);return; }
case UINT32_C(0x1e333): { /* mov edx, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1e333),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1e336): { /* mov eax, dword ptr [ebp + 0x3e] */ tick(s,UINT32_C(0x1e336),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x3e) + s->r[5])),32)); }
case UINT32_C(0x1e339): { /* call 0x213c8 */ tick(s,UINT32_C(0x1e339),5); uint32_t target=UINT32_C(0x213c8);push(s,UINT32_C(0x1e33e),32);s->ip=target;return; }
case UINT32_C(0x1e33e): { /* mov ebx, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1e33e),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1e341): { /* mov edx, eax */ tick(s,UINT32_C(0x1e341),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1e343): { /* test ebx, ebx */ tick(s,UINT32_C(0x1e343),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1e345): { /* setne al */ tick(s,UINT32_C(0x1e345),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e348): { /* and eax, 0xff */ tick(s,UINT32_C(0x1e348),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1e34d): { /* mov dword ptr [ebp + eax*4 - 0x86], edx */ tick(s,UINT32_C(0x1e34d),7); wr(s,(sb(s,2)+(UINT32_C(0xffffff7a) + s->r[5] + (s->r[0] * 4u))),s->r[2],32); }
case UINT32_C(0x1e354): { /* jmp 0x1e360 */ tick(s,UINT32_C(0x1e354),2); s->ip=UINT32_C(0x1e360);return; }
case UINT32_C(0x1e356): { /* xor eax, eax */ tick(s,UINT32_C(0x1e356),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1e358): { /* mov edx, dword ptr [ebp + 0x3e] */ tick(s,UINT32_C(0x1e358),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x3e) + s->r[5])),32)); }
case UINT32_C(0x1e35b): { /* mov al, byte ptr [edi + 4] */ tick(s,UINT32_C(0x1e35b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e35e): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x1e35e),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x1e360): { /* cmp byte ptr [0x697db], 0 */ tick(s,UINT32_C(0x1e360),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697db))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e367): { /* je 0x1e39e */ tick(s,UINT32_C(0x1e367),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e39e);return;} }
case UINT32_C(0x1e369): { /* test byte ptr [edi + 0x10], 0x80 */ tick(s,UINT32_C(0x1e369),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x1e36d): { /* je 0x1e39e */ tick(s,UINT32_C(0x1e36d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e39e);return;} }
case UINT32_C(0x1e36f): { /* cmp byte ptr [0x6a5b4], 0 */ tick(s,UINT32_C(0x1e36f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5b4))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e376): { /* je 0x1e39e */ tick(s,UINT32_C(0x1e376),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e39e);return;} }
case UINT32_C(0x1e378): { /* mov eax, 0xe9 */ tick(s,UINT32_C(0x1e378),5); s->r[0]=(UINT32_C(0xe9)); }
case UINT32_C(0x1e37d): { /* mov edx, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x1e37d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x1e380): { /* call 0x25be4 */ tick(s,UINT32_C(0x1e380),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x1e385),32);s->ip=target;return; }
case UINT32_C(0x1e385): { /* cmp dword ptr [edi + 0xc], 0 */ tick(s,UINT32_C(0x1e385),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e389): { /* je 0x1e38f */ tick(s,UINT32_C(0x1e389),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e38f);return;} }
case UINT32_C(0x1e38b): { /* xor eax, eax */ tick(s,UINT32_C(0x1e38b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1e38d): { /* jmp 0x1e394 */ tick(s,UINT32_C(0x1e38d),2); s->ip=UINT32_C(0x1e394);return; }
case UINT32_C(0x1e38f): { /* xor eax, eax */ tick(s,UINT32_C(0x1e38f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1e391): { /* mov al, byte ptr [edi + 4] */ tick(s,UINT32_C(0x1e391),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e394): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1e394),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1e39a): { /* mov word ptr [edx + 0x14], ax */ tick(s,UINT32_C(0x1e39a),4); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1e39e): { /* mov eax, dword ptr [ebp + 0x3e] */ tick(s,UINT32_C(0x1e39e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x3e) + s->r[5])),32)); }
case UINT32_C(0x1e3a1): { /* cmp dword ptr [eax], 8 */ tick(s,UINT32_C(0x1e3a1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e3a4): { /* jle 0x1e426 */ tick(s,UINT32_C(0x1e3a4),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1e426);return;} }
case UINT32_C(0x1e3aa): { /* mov ebx, dword ptr [ebp - 0x5e] */ tick(s,UINT32_C(0x1e3aa),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),32)); }
case UINT32_C(0x1e3ad): { /* cmp ebx, 8 */ tick(s,UINT32_C(0x1e3ad),3); uint32_t a=s->r[3],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e3b0): { /* jg 0x1e3ca */ tick(s,UINT32_C(0x1e3b0),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1e3ca);return;} }
case UINT32_C(0x1e3b2): { /* test byte ptr [edi + 0x10], 0x60 */ tick(s,UINT32_C(0x1e3b2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),8),b=UINT32_C(0x60),v=alu(s,4,a,b,8); }
case UINT32_C(0x1e3b6): { /* jne 0x1e3ca */ tick(s,UINT32_C(0x1e3b6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e3ca);return;} }
case UINT32_C(0x1e3b8): { /* mov eax, dword ptr [ebp + 0x3e] */ tick(s,UINT32_C(0x1e3b8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x3e) + s->r[5])),32)); }
case UINT32_C(0x1e3bb): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x1e3bb),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x1e3bd): { /* mov edx, dword ptr [ebp + 0x3e] */ tick(s,UINT32_C(0x1e3bd),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x3e) + s->r[5])),32)); }
case UINT32_C(0x1e3c0): { /* mov dword ptr [ebp + 6], eax */ tick(s,UINT32_C(0x1e3c0),3); wr(s,(sb(s,2)+(UINT32_C(0x6) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1e3c3): { /* mov dword ptr [ebp - 0x5e], eax */ tick(s,UINT32_C(0x1e3c3),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1e3c6): { /* mov dword ptr [edx], ebx */ tick(s,UINT32_C(0x1e3c6),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[3],32); }
case UINT32_C(0x1e3c8): { /* jmp 0x1e426 */ tick(s,UINT32_C(0x1e3c8),2); s->ip=UINT32_C(0x1e426);return; }
case UINT32_C(0x1e3ca): { /* push 0 */ tick(s,UINT32_C(0x1e3ca),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1e3cc): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x1e3cc),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x1e3d1): { /* lea ebx, [ebp - 0x66] */ tick(s,UINT32_C(0x1e3d1),3); s->r[3]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1e3d4): { /* mov ecx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1e3d4),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x1e3da): { /* mov edx, esi */ tick(s,UINT32_C(0x1e3da),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1e3dc): { /* call 0x3c990 */ tick(s,UINT32_C(0x1e3dc),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x1e3e1),32);s->ip=target;return; }
case UINT32_C(0x1e3e1): { /* mov dword ptr [ebp + 6], eax */ tick(s,UINT32_C(0x1e3e1),3); wr(s,(sb(s,2)+(UINT32_C(0x6) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1e3e4): { /* cmp eax, 1 */ tick(s,UINT32_C(0x1e3e4),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e3e7): { /* jge 0x1e40c */ tick(s,UINT32_C(0x1e3e7),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1e40c);return;} }
case UINT32_C(0x1e3e9): { /* cmp esi, 1 */ tick(s,UINT32_C(0x1e3e9),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e3ec): { /* je 0x1e3f5 */ tick(s,UINT32_C(0x1e3ec),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e3f5);return;} }
case UINT32_C(0x1e3ee): { /* mov edx, 1 */ tick(s,UINT32_C(0x1e3ee),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x1e3f3): { /* jmp 0x1e3fa */ tick(s,UINT32_C(0x1e3f3),2); s->ip=UINT32_C(0x1e3fa);return; }
case UINT32_C(0x1e3f5): { /* mov edx, 3 */ tick(s,UINT32_C(0x1e3f5),5); s->r[2]=(UINT32_C(0x3)); }
case UINT32_C(0x1e3fa): { /* mov bl, 1 */ tick(s,UINT32_C(0x1e3fa),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e3fc): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x1e3fc),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x1e401): { /* mov dword ptr [ebp + 6], edx */ tick(s,UINT32_C(0x1e401),3); wr(s,(sb(s,2)+(UINT32_C(0x6) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1e404): { /* call 0x25a48 */ tick(s,UINT32_C(0x1e404),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x1e409),32);s->ip=target;return; }
case UINT32_C(0x1e409): { /* mov byte ptr [ebp + 0x62], bl */ tick(s,UINT32_C(0x1e409),3); wr(s,(sb(s,2)+(UINT32_C(0x62) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e40c): { /* mov ebx, dword ptr [ebp + 0x3e] */ tick(s,UINT32_C(0x1e40c),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x3e) + s->r[5])),32)); }
case UINT32_C(0x1e40f): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x1e40f),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x1e414): { /* mov edx, dword ptr [ebp + 6] */ tick(s,UINT32_C(0x1e414),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x6) + s->r[5])),32)); }
case UINT32_C(0x1e417): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x1e417),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x1e419): { /* call 0x25a80 */ tick(s,UINT32_C(0x1e419),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x1e41e),32);s->ip=target;return; }
case UINT32_C(0x1e41e): { /* mov edx, dword ptr [ebp + 0x3e] */ tick(s,UINT32_C(0x1e41e),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x3e) + s->r[5])),32)); }
case UINT32_C(0x1e421): { /* mov eax, dword ptr [ebp + 6] */ tick(s,UINT32_C(0x1e421),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x6) + s->r[5])),32)); }
case UINT32_C(0x1e424): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x1e424),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x1e426): { /* xor eax, eax */ tick(s,UINT32_C(0x1e426),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1e428): { /* mov edx, dword ptr [ebp + 0x3e] */ tick(s,UINT32_C(0x1e428),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x3e) + s->r[5])),32)); }
case UINT32_C(0x1e42b): { /* mov al, byte ptr [edi + 0x10] */ tick(s,UINT32_C(0x1e42b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e42e): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x1e42e),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x1e430): { /* shl eax, 5 */ tick(s,UINT32_C(0x1e430),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x1e433): { /* shl edx, 5 */ tick(s,UINT32_C(0x1e433),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x5),32);s->r[2]=(v); }
case UINT32_C(0x1e436): { /* and eax, 0xf00 */ tick(s,UINT32_C(0x1e436),5); uint32_t a=s->r[0],b=UINT32_C(0xf00),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1e43b): { /* mov ecx, dword ptr [ebp - 0x5e] */ tick(s,UINT32_C(0x1e43b),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),32)); }
case UINT32_C(0x1e43e): { /* or eax, edx */ tick(s,UINT32_C(0x1e43e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1e440): { /* or ecx, eax */ tick(s,UINT32_C(0x1e440),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1e442): { /* mov bh, byte ptr [ebp + 0xa2] */ tick(s,UINT32_C(0x1e442),6); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xa2) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1e448): { /* mov dword ptr [ebp - 0x5e], ecx */ tick(s,UINT32_C(0x1e448),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1e44b): { /* cmp bh, 1 */ tick(s,UINT32_C(0x1e44b),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e44e): { /* setne al */ tick(s,UINT32_C(0x1e44e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e451): { /* and eax, 0xff */ tick(s,UINT32_C(0x1e451),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1e456): { /* cmp byte ptr [eax + ebp + 0x5e], 0 */ tick(s,UINT32_C(0x1e456),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x5e) + s->r[0] + (s->r[5] * 1u))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e45b): { /* je 0x1e47c */ tick(s,UINT32_C(0x1e45b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e47c);return;} }
case UINT32_C(0x1e45d): { /* cmp bh, 1 */ tick(s,UINT32_C(0x1e45d),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e460): { /* setne al */ tick(s,UINT32_C(0x1e460),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e463): { /* and eax, 0xff */ tick(s,UINT32_C(0x1e463),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1e468): { /* mov al, byte ptr [eax + ebp + 0x5e] */ tick(s,UINT32_C(0x1e468),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x5e) + s->r[0] + (s->r[5] * 1u))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e46c): { /* and eax, 0xff */ tick(s,UINT32_C(0x1e46c),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1e471): { /* mov edx, dword ptr [ebp - 0x5e] */ tick(s,UINT32_C(0x1e471),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),32)); }
case UINT32_C(0x1e474): { /* shl eax, 8 */ tick(s,UINT32_C(0x1e474),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x1e477): { /* or edx, eax */ tick(s,UINT32_C(0x1e477),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1e479): { /* mov dword ptr [ebp - 0x5e], edx */ tick(s,UINT32_C(0x1e479),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1e47c): { /* mov eax, dword ptr [ebp - 0x72] */ tick(s,UINT32_C(0x1e47c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),32)); }
case UINT32_C(0x1e47f): { /* mov ebx, dword ptr [0x694ac] */ tick(s,UINT32_C(0x1e47f),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x694ac))),32)); }
case UINT32_C(0x1e485): { /* cmp eax, ebx */ tick(s,UINT32_C(0x1e485),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x1e487): { /* je 0x1e48e */ tick(s,UINT32_C(0x1e487),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e48e);return;} }
case UINT32_C(0x1e489): { /* cmp ebx, dword ptr [ebp - 0x46] */ tick(s,UINT32_C(0x1e489),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffba) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e48c): { /* jne 0x1e4c8 */ tick(s,UINT32_C(0x1e48c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e4c8);return;} }
case UINT32_C(0x1e48e): { /* cmp byte ptr [ebp + 0x6a], 0x20 */ tick(s,UINT32_C(0x1e48e),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e492): { /* jne 0x1e4c8 */ tick(s,UINT32_C(0x1e492),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e4c8);return;} }
case UINT32_C(0x1e494): { /* mov eax, 0x46 */ tick(s,UINT32_C(0x1e494),5); s->r[0]=(UINT32_C(0x46)); }
case UINT32_C(0x1e499): { /* mov edx, dword ptr [ebp - 0x5e] */ tick(s,UINT32_C(0x1e499),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),32)); }
case UINT32_C(0x1e49c): { /* mov ebx, 2 */ tick(s,UINT32_C(0x1e49c),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x1e4a1): { /* call 0x25b04 */ tick(s,UINT32_C(0x1e4a1),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x1e4a6),32);s->ip=target;return; }
case UINT32_C(0x1e4a6): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1e4a6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1e4ab): { /* mov edx, dword ptr [ebp - 0x2e] */ tick(s,UINT32_C(0x1e4ab),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd2) + s->r[5])),32)); }
case UINT32_C(0x1e4ae): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x1e4ae),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x1e4b1): { /* cmp byte ptr [ebp + 0xa2], 4 */ tick(s,UINT32_C(0x1e4b1),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xa2) + s->r[5])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e4b8): { /* jne 0x1e633 */ tick(s,UINT32_C(0x1e4b8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e633);return;} }
case UINT32_C(0x1e4be): { /* xor dl, dl */ tick(s,UINT32_C(0x1e4be),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e4c0): { /* mov byte ptr [ebp + 0x7a], dl */ tick(s,UINT32_C(0x1e4c0),3); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e4c3): { /* jmp 0x1cfb0 */ tick(s,UINT32_C(0x1e4c3),5); s->ip=UINT32_C(0x1cfb0);return; }
case UINT32_C(0x1e4c8): { /* cmp esi, 8 */ tick(s,UINT32_C(0x1e4c8),3); uint32_t a=s->r[6],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e4cb): { /* jle 0x1e4e6 */ tick(s,UINT32_C(0x1e4cb),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1e4e6);return;} }
case UINT32_C(0x1e4cd): { /* push 0 */ tick(s,UINT32_C(0x1e4cd),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1e4cf): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x1e4cf),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x1e4d4): { /* lea ebx, [ebp - 0x66] */ tick(s,UINT32_C(0x1e4d4),3); s->r[3]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1e4d7): { /* mov ecx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1e4d7),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x1e4dd): { /* xor edx, edx */ tick(s,UINT32_C(0x1e4dd),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1e4df): { /* call 0x3c990 */ tick(s,UINT32_C(0x1e4df),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x1e4e4),32);s->ip=target;return; }
case UINT32_C(0x1e4e4): { /* mov esi, eax */ tick(s,UINT32_C(0x1e4e4),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1e4e6): { /* test esi, esi */ tick(s,UINT32_C(0x1e4e6),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x1e4e8): { /* jge 0x1e523 */ tick(s,UINT32_C(0x1e4e8),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1e523);return;} }
case UINT32_C(0x1e4ea): { /* mov eax, dword ptr [ebp + 0x3e] */ tick(s,UINT32_C(0x1e4ea),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x3e) + s->r[5])),32)); }
case UINT32_C(0x1e4ed): { /* mov esi, dword ptr [eax] */ tick(s,UINT32_C(0x1e4ed),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x1e4ef): { /* cmp esi, 1 */ tick(s,UINT32_C(0x1e4ef),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e4f2): { /* je 0x1e4f9 */ tick(s,UINT32_C(0x1e4f2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e4f9);return;} }
case UINT32_C(0x1e4f4): { /* cmp esi, 2 */ tick(s,UINT32_C(0x1e4f4),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e4f7): { /* jne 0x1e500 */ tick(s,UINT32_C(0x1e4f7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e500);return;} }
case UINT32_C(0x1e4f9): { /* mov eax, dword ptr [ebp + 0x3e] */ tick(s,UINT32_C(0x1e4f9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x3e) + s->r[5])),32)); }
case UINT32_C(0x1e4fc): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x1e4fc),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x1e4fe): { /* jmp 0x1e506 */ tick(s,UINT32_C(0x1e4fe),2); s->ip=UINT32_C(0x1e506);return; }
case UINT32_C(0x1e500): { /* mov eax, dword ptr [ebp - 0x5e] */ tick(s,UINT32_C(0x1e500),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),32)); }
case UINT32_C(0x1e503): { /* and eax, 0x1f */ tick(s,UINT32_C(0x1e503),3); uint32_t a=s->r[0],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1e506): { /* mov esi, eax */ tick(s,UINT32_C(0x1e506),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1e508): { /* cmp eax, 1 */ tick(s,UINT32_C(0x1e508),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e50b): { /* je 0x1e523 */ tick(s,UINT32_C(0x1e50b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e523);return;} }
case UINT32_C(0x1e50d): { /* cmp eax, 2 */ tick(s,UINT32_C(0x1e50d),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e510): { /* je 0x1e523 */ tick(s,UINT32_C(0x1e510),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e523);return;} }
case UINT32_C(0x1e512): { /* mov eax, 0x64050 */ tick(s,UINT32_C(0x1e512),5); s->r[0]=(UINT32_C(0x64050)); }
case UINT32_C(0x1e517): { /* mov edx, 0x89b */ tick(s,UINT32_C(0x1e517),5); s->r[2]=(UINT32_C(0x89b)); }
case UINT32_C(0x1e51c): { /* call 0x1ab70 */ tick(s,UINT32_C(0x1e51c),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x1e521),32);s->ip=target;return; }
case UINT32_C(0x1e521): { /* test eax, eax */ tick(s,UINT32_C(0x1e521),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1e523): { /* mov eax, 0x35 */ tick(s,UINT32_C(0x1e523),5); s->r[0]=(UINT32_C(0x35)); }
case UINT32_C(0x1e528): { /* mov ebx, 6 */ tick(s,UINT32_C(0x1e528),5); s->r[3]=(UINT32_C(0x6)); }
case UINT32_C(0x1e52d): { /* mov edx, esi */ tick(s,UINT32_C(0x1e52d),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1e52f): { /* call 0x25b04 */ tick(s,UINT32_C(0x1e52f),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x1e534),32);s->ip=target;return; }
case UINT32_C(0x1e534): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1e534),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1e539): { /* mov edx, dword ptr [ebp - 0x5e] */ tick(s,UINT32_C(0x1e539),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),32)); }
case UINT32_C(0x1e53c): { /* mov word ptr [eax + 0x10], dx */ tick(s,UINT32_C(0x1e53c),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1e540): { /* mov edx, dword ptr [ebp - 0x2e] */ tick(s,UINT32_C(0x1e540),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd2) + s->r[5])),32)); }
case UINT32_C(0x1e543): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x1e543),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x1e546): { /* mov dh, byte ptr [ebp + 0x62] */ tick(s,UINT32_C(0x1e546),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0x62) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1e549): { /* mov dword ptr [ebp - 0x5e], esi */ tick(s,UINT32_C(0x1e549),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1e54c): { /* test dh, dh */ tick(s,UINT32_C(0x1e54c),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1e54e): { /* je 0x1e562 */ tick(s,UINT32_C(0x1e54e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e562);return;} }
case UINT32_C(0x1e550): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x1e550),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x1e555): { /* mov edx, dword ptr [ebp + 6] */ tick(s,UINT32_C(0x1e555),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x6) + s->r[5])),32)); }
case UINT32_C(0x1e558): { /* xor bl, bl */ tick(s,UINT32_C(0x1e558),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e55a): { /* call 0x25a48 */ tick(s,UINT32_C(0x1e55a),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x1e55f),32);s->ip=target;return; }
case UINT32_C(0x1e55f): { /* mov byte ptr [ebp + 0x62], bl */ tick(s,UINT32_C(0x1e55f),3); wr(s,(sb(s,2)+(UINT32_C(0x62) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e562): { /* mov bh, byte ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1e562),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1e565): { /* test bh, 0x20 */ tick(s,UINT32_C(0x1e565),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x1e568): { /* je 0x1e579 */ tick(s,UINT32_C(0x1e568),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e579);return;} }
case UINT32_C(0x1e56a): { /* test bh, 0x10 */ tick(s,UINT32_C(0x1e56a),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x1e56d): { /* je 0x1e574 */ tick(s,UINT32_C(0x1e56d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e574);return;} }
case UINT32_C(0x1e56f): { /* mov dword ptr [ebp - 0x3e], esi */ tick(s,UINT32_C(0x1e56f),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc2) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1e572): { /* jmp 0x1e586 */ tick(s,UINT32_C(0x1e572),2); s->ip=UINT32_C(0x1e586);return; }
case UINT32_C(0x1e574): { /* mov dword ptr [ebp - 0x56], esi */ tick(s,UINT32_C(0x1e574),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffaa) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1e577): { /* jmp 0x1e586 */ tick(s,UINT32_C(0x1e577),2); s->ip=UINT32_C(0x1e586);return; }
case UINT32_C(0x1e579): { /* test bh, 0x10 */ tick(s,UINT32_C(0x1e579),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x1e57c): { /* je 0x1e583 */ tick(s,UINT32_C(0x1e57c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e583);return;} }
case UINT32_C(0x1e57e): { /* mov dword ptr [ebp - 0x5a], esi */ tick(s,UINT32_C(0x1e57e),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffa6) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1e581): { /* jmp 0x1e586 */ tick(s,UINT32_C(0x1e581),2); s->ip=UINT32_C(0x1e586);return; }
case UINT32_C(0x1e583): { /* mov dword ptr [ebp - 0x52], esi */ tick(s,UINT32_C(0x1e583),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1e586): { /* mov ebx, dword ptr [ebp - 0x5e] */ tick(s,UINT32_C(0x1e586),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),32)); }
case UINT32_C(0x1e589): { /* cmp esi, ebx */ tick(s,UINT32_C(0x1e589),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x1e58b): { /* je 0x1e5c3 */ tick(s,UINT32_C(0x1e58b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e5c3);return;} }
case UINT32_C(0x1e58d): { /* test ebx, ebx */ tick(s,UINT32_C(0x1e58d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1e58f): { /* je 0x1e5a3 */ tick(s,UINT32_C(0x1e58f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e5a3);return;} }
case UINT32_C(0x1e591): { /* mov al, byte ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1e591),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e594): { /* test al, 0xf */ tick(s,UINT32_C(0x1e594),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8); }
case UINT32_C(0x1e596): { /* je 0x1e5a3 */ tick(s,UINT32_C(0x1e596),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e5a3);return;} }
case UINT32_C(0x1e598): { /* and al, 0xf */ tick(s,UINT32_C(0x1e598),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e59a): { /* cmp al, 5 */ tick(s,UINT32_C(0x1e59a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e59c): { /* jne 0x1e5b9 */ tick(s,UINT32_C(0x1e59c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e5b9);return;} }
case UINT32_C(0x1e59e): { /* cmp ebx, 9 */ tick(s,UINT32_C(0x1e59e),3); uint32_t a=s->r[3],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e5a1): { /* jl 0x1e5b9 */ tick(s,UINT32_C(0x1e5a1),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1e5b9);return;} }
case UINT32_C(0x1e5a3): { /* test byte ptr [ebp + 0x7a], 0x20 */ tick(s,UINT32_C(0x1e5a3),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x1e5a7): { /* je 0x1e5b1 */ tick(s,UINT32_C(0x1e5a7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e5b1);return;} }
case UINT32_C(0x1e5a9): { /* mov esi, dword ptr [ebp - 0x5e] */ tick(s,UINT32_C(0x1e5a9),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),32)); }
case UINT32_C(0x1e5ac): { /* mov dword ptr [ebp - 0x56], esi */ tick(s,UINT32_C(0x1e5ac),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffaa) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1e5af): { /* jmp 0x1e5c3 */ tick(s,UINT32_C(0x1e5af),2); s->ip=UINT32_C(0x1e5c3);return; }
case UINT32_C(0x1e5b1): { /* mov esi, dword ptr [ebp - 0x5e] */ tick(s,UINT32_C(0x1e5b1),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),32)); }
case UINT32_C(0x1e5b4): { /* mov dword ptr [ebp - 0x52], esi */ tick(s,UINT32_C(0x1e5b4),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1e5b7): { /* jmp 0x1e5c3 */ tick(s,UINT32_C(0x1e5b7),2); s->ip=UINT32_C(0x1e5c3);return; }
case UINT32_C(0x1e5b9): { /* mov eax, dword ptr [ebp - 0x5e] */ tick(s,UINT32_C(0x1e5b9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),32)); }
case UINT32_C(0x1e5bc): { /* mov edx, esi */ tick(s,UINT32_C(0x1e5bc),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1e5be): { /* call 0x20260 */ tick(s,UINT32_C(0x1e5be),5); uint32_t target=UINT32_C(0x20260);push(s,UINT32_C(0x1e5c3),32);s->ip=target;return; }
case UINT32_C(0x1e5c3): { /* mov eax, 1 */ tick(s,UINT32_C(0x1e5c3),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1e5c8): { /* mov edx, 0x640f8 */ tick(s,UINT32_C(0x1e5c8),5); s->r[2]=(UINT32_C(0x640f8)); }
case UINT32_C(0x1e5cd): { /* mov ebx, dword ptr [ebp - 0x5e] */ tick(s,UINT32_C(0x1e5cd),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),32)); }
case UINT32_C(0x1e5d0): { /* call 0x18a54 */ tick(s,UINT32_C(0x1e5d0),5); uint32_t target=UINT32_C(0x18a54);push(s,UINT32_C(0x1e5d5),32);s->ip=target;return; }
case UINT32_C(0x1e5d5): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x1e5d5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e5dc): { /* jne 0x1e622 */ tick(s,UINT32_C(0x1e5dc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e622);return;} }
case UINT32_C(0x1e5de): { /* cmp byte ptr [ebp + 0x7a], 0 */ tick(s,UINT32_C(0x1e5de),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e5e2): { /* jne 0x1e622 */ tick(s,UINT32_C(0x1e5e2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e622);return;} }
case UINT32_C(0x1e5e4): { /* mov bl, byte ptr [edi + 1] */ tick(s,UINT32_C(0x1e5e4),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e5e7): { /* cmp bl, 8 */ tick(s,UINT32_C(0x1e5e7),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e5ea): { /* je 0x1e606 */ tick(s,UINT32_C(0x1e5ea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e606);return;} }
case UINT32_C(0x1e5ec): { /* cmp bl, 9 */ tick(s,UINT32_C(0x1e5ec),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e5ef): { /* je 0x1e606 */ tick(s,UINT32_C(0x1e5ef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e606);return;} }
case UINT32_C(0x1e5f1): { /* mov edx, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1e5f1),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1e5f4): { /* cmp edx, 0x77 */ tick(s,UINT32_C(0x1e5f4),3); uint32_t a=s->r[2],b=UINT32_C(0x77),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e5f7): { /* jl 0x1e622 */ tick(s,UINT32_C(0x1e5f7),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1e622);return;} }
case UINT32_C(0x1e5f9): { /* cmp edx, 0x8d */ tick(s,UINT32_C(0x1e5f9),6); uint32_t a=s->r[2],b=UINT32_C(0x8d),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e5ff): { /* jg 0x1e622 */ tick(s,UINT32_C(0x1e5ff),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1e622);return;} }
case UINT32_C(0x1e601): { /* cmp edx, 0x7f */ tick(s,UINT32_C(0x1e601),3); uint32_t a=s->r[2],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e604): { /* je 0x1e622 */ tick(s,UINT32_C(0x1e604),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e622);return;} }
case UINT32_C(0x1e606): { /* mov eax, dword ptr [ebp - 0x7a] */ tick(s,UINT32_C(0x1e606),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff86) + s->r[5])),32)); }
case UINT32_C(0x1e609): { /* mov dword ptr [ebp - 0x52], eax */ tick(s,UINT32_C(0x1e609),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1e60c): { /* mov eax, dword ptr [ebp - 0x6e] */ tick(s,UINT32_C(0x1e60c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff92) + s->r[5])),32)); }
case UINT32_C(0x1e60f): { /* mov dword ptr [ebp - 0x66], eax */ tick(s,UINT32_C(0x1e60f),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1e612): { /* xor eax, eax */ tick(s,UINT32_C(0x1e612),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1e614): { /* mov dword ptr [ebp - 0x3e], eax */ tick(s,UINT32_C(0x1e614),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc2) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1e617): { /* mov dword ptr [ebp - 0x56], eax */ tick(s,UINT32_C(0x1e617),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffaa) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1e61a): { /* mov dword ptr [ebp - 0x5a], eax */ tick(s,UINT32_C(0x1e61a),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffa6) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1e61d): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1e61d),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1e622): { /* mov eax, dword ptr [esi*4 + 0x69c94] */ tick(s,UINT32_C(0x1e622),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[6] * 4u))),32)); }
case UINT32_C(0x1e629): { /* mov ecx, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1e629),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1e62c): { /* not eax */ tick(s,UINT32_C(0x1e62c),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x1e62e): { /* and ecx, eax */ tick(s,UINT32_C(0x1e62e),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1e630): { /* mov dword ptr [ebp - 0x66], ecx */ tick(s,UINT32_C(0x1e630),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1e633): { /* test byte ptr [ebp + 0x7a], 0x40 */ tick(s,UINT32_C(0x1e633),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x1e637): { /* je 0x1c6c6 */ tick(s,UINT32_C(0x1e637),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1c6c6);return;} }
case UINT32_C(0x1e63d): { /* mov eax, dword ptr [ebp - 2] */ tick(s,UINT32_C(0x1e63d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffe) + s->r[5])),32)); }
case UINT32_C(0x1e640): { /* cmp eax, dword ptr [0x694ac] */ tick(s,UINT32_C(0x1e640),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694ac))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e646): { /* je 0x1e686 */ tick(s,UINT32_C(0x1e646),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e686);return;} }
case UINT32_C(0x1e648): { /* mov ebx, dword ptr [0x6987c] */ tick(s,UINT32_C(0x1e648),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6987c))),32)); }
case UINT32_C(0x1e64e): { /* add ebx, 4 */ tick(s,UINT32_C(0x1e64e),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1e651): { /* mov ch, byte ptr [0x6bb74] */ tick(s,UINT32_C(0x1e651),6); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb74))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1e657): { /* mov dword ptr [0x6987c], ebx */ tick(s,UINT32_C(0x1e657),6); wr(s,(sb(s,3)+(UINT32_C(0x6987c))),s->r[3],32); }
case UINT32_C(0x1e65d): { /* test ch, ch */ tick(s,UINT32_C(0x1e65d),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1e65f): { /* je 0x1e686 */ tick(s,UINT32_C(0x1e65f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e686);return;} }
case UINT32_C(0x1e661): { /* cmp byte ptr [0x697db], 0 */ tick(s,UINT32_C(0x1e661),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697db))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e668): { /* je 0x1e686 */ tick(s,UINT32_C(0x1e668),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e686);return;} }
case UINT32_C(0x1e66a): { /* mov eax, 0xcc */ tick(s,UINT32_C(0x1e66a),5); s->r[0]=(UINT32_C(0xcc)); }
case UINT32_C(0x1e66f): { /* xor edx, edx */ tick(s,UINT32_C(0x1e66f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1e671): { /* call 0x25be4 */ tick(s,UINT32_C(0x1e671),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x1e676),32);s->ip=target;return; }
case UINT32_C(0x1e676): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1e676),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1e67b): { /* mov dx, word ptr [0x6987c] */ tick(s,UINT32_C(0x1e67b),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6987c))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1e682): { /* mov word ptr [eax + 0xc], dx */ tick(s,UINT32_C(0x1e682),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1e686): { /* mov al, byte ptr [ebp + 0x76] */ tick(s,UINT32_C(0x1e686),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x76) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e689): { /* mov ah, 1 */ tick(s,UINT32_C(0x1e689),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1e68b): { /* xor ecx, ecx */ tick(s,UINT32_C(0x1e68b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1e68d): { /* mov byte ptr [0x69d92], al */ tick(s,UINT32_C(0x1e68d),5); wr(s,(sb(s,3)+(UINT32_C(0x69d92))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e692): { /* mov byte ptr [0x69d91], ah */ tick(s,UINT32_C(0x1e692),6); wr(s,(sb(s,3)+(UINT32_C(0x69d91))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e698): { /* mov dword ptr [ebp - 0x3e], ecx */ tick(s,UINT32_C(0x1e698),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc2) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1e69b): { /* mov eax, dword ptr [ebp - 0x7a] */ tick(s,UINT32_C(0x1e69b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff86) + s->r[5])),32)); }
case UINT32_C(0x1e69e): { /* mov dword ptr [ebp - 0x56], ecx */ tick(s,UINT32_C(0x1e69e),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffaa) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1e6a1): { /* mov dword ptr [ebp - 0x52], eax */ tick(s,UINT32_C(0x1e6a1),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1e6a4): { /* mov eax, dword ptr [ebp - 0x6e] */ tick(s,UINT32_C(0x1e6a4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff92) + s->r[5])),32)); }
case UINT32_C(0x1e6a7): { /* mov dword ptr [ebp - 0x5a], ecx */ tick(s,UINT32_C(0x1e6a7),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffa6) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1e6aa): { /* mov dword ptr [ebp - 0x66], eax */ tick(s,UINT32_C(0x1e6aa),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1e6ad): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1e6ad),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1e6b2): { /* mov byte ptr [ebp + 0x9a], 0x80 */ tick(s,UINT32_C(0x1e6b2),7); wr(s,(sb(s,2)+(UINT32_C(0x9a) + s->r[5])),UINT32_C(0x80),8); }
case UINT32_C(0x1e6b9): { /* jmp 0x1e6c2 */ tick(s,UINT32_C(0x1e6b9),2); s->ip=UINT32_C(0x1e6c2);return; }
case UINT32_C(0x1e6bb): { /* mov byte ptr [ebp + 0x9a], 0x20 */ tick(s,UINT32_C(0x1e6bb),7); wr(s,(sb(s,2)+(UINT32_C(0x9a) + s->r[5])),UINT32_C(0x20),8); }
case UINT32_C(0x1e6c2): { /* mov eax, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1e6c2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1e6c5): { /* cmp byte ptr [eax], 0x2a */ tick(s,UINT32_C(0x1e6c5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e6c8): { /* jne 0x1e6df */ tick(s,UINT32_C(0x1e6c8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e6df);return;} }
case UINT32_C(0x1e6ca): { /* mov cl, byte ptr [ebp + 0x9a] */ tick(s,UINT32_C(0x1e6ca),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x9a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e6d0): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x1e6d0),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x1e6d3): { /* or cl, 0x10 */ tick(s,UINT32_C(0x1e6d3),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e6d6): { /* mov dword ptr [ebp - 0x4a], ebx */ tick(s,UINT32_C(0x1e6d6),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1e6d9): { /* mov byte ptr [ebp + 0x9a], cl */ tick(s,UINT32_C(0x1e6d9),6); wr(s,(sb(s,2)+(UINT32_C(0x9a) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e6df): { /* mov eax, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1e6df),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1e6e2): { /* cmp byte ptr [eax], 0x2b */ tick(s,UINT32_C(0x1e6e2),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e6e5): { /* jne 0x1e6fc */ tick(s,UINT32_C(0x1e6e5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e6fc);return;} }
case UINT32_C(0x1e6e7): { /* mov al, byte ptr [ebp + 0x9a] */ tick(s,UINT32_C(0x1e6e7),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x9a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e6ed): { /* mov ecx, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1e6ed),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1e6f0): { /* or al, 0x80 */ tick(s,UINT32_C(0x1e6f0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e6f2): { /* inc ecx */ tick(s,UINT32_C(0x1e6f2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x1e6f3): { /* mov byte ptr [ebp + 0x9a], al */ tick(s,UINT32_C(0x1e6f3),6); wr(s,(sb(s,2)+(UINT32_C(0x9a) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e6f9): { /* mov dword ptr [ebp - 0x4a], ecx */ tick(s,UINT32_C(0x1e6f9),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1e6fc): { /* mov ah, byte ptr [ebp + 0x9a] */ tick(s,UINT32_C(0x1e6fc),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0x9a) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1e702): { /* test ah, 0x80 */ tick(s,UINT32_C(0x1e702),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x1e705): { /* je 0x1e730 */ tick(s,UINT32_C(0x1e705),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e730);return;} }
case UINT32_C(0x1e707): { /* test ah, 0x20 */ tick(s,UINT32_C(0x1e707),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x1e70a): { /* je 0x1e711 */ tick(s,UINT32_C(0x1e70a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e711);return;} }
case UINT32_C(0x1e70c): { /* mov eax, dword ptr [ebp - 0x56] */ tick(s,UINT32_C(0x1e70c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffaa) + s->r[5])),32)); }
case UINT32_C(0x1e70f): { /* jmp 0x1e714 */ tick(s,UINT32_C(0x1e70f),2); s->ip=UINT32_C(0x1e714);return; }
case UINT32_C(0x1e711): { /* mov eax, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1e711),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1e714): { /* mov esi, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1e714),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1e717): { /* lea ebx, [ebp - 0x66] */ tick(s,UINT32_C(0x1e717),3); s->r[3]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1e71a): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x1e71a),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x1e71d): { /* push esi */ tick(s,UINT32_C(0x1e71d),1); push(s,s->r[6],32); }
case UINT32_C(0x1e71e): { /* xor eax, eax */ tick(s,UINT32_C(0x1e71e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1e720): { /* mov ecx, dword ptr [ebp - 0x72] */ tick(s,UINT32_C(0x1e720),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),32)); }
case UINT32_C(0x1e723): { /* mov al, byte ptr [ebp + 0x9a] */ tick(s,UINT32_C(0x1e723),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x9a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e729): { /* call 0x3c8d4 */ tick(s,UINT32_C(0x1e729),5); uint32_t target=UINT32_C(0x3c8d4);push(s,UINT32_C(0x1e72e),32);s->ip=target;return; }
case UINT32_C(0x1e72e): { /* jmp 0x1e76e */ tick(s,UINT32_C(0x1e72e),2); s->ip=UINT32_C(0x1e76e);return; }
case UINT32_C(0x1e730): { /* test ah, 0x10 */ tick(s,UINT32_C(0x1e730),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x1e733): { /* je 0x1e744 */ tick(s,UINT32_C(0x1e733),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e744);return;} }
case UINT32_C(0x1e735): { /* test ah, 0x20 */ tick(s,UINT32_C(0x1e735),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x1e738): { /* je 0x1e73f */ tick(s,UINT32_C(0x1e738),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e73f);return;} }
case UINT32_C(0x1e73a): { /* lea esi, [ebp - 0x3e] */ tick(s,UINT32_C(0x1e73a),3); s->r[6]=((UINT32_C(0xffffffc2) + s->r[5])); }
case UINT32_C(0x1e73d): { /* jmp 0x1e753 */ tick(s,UINT32_C(0x1e73d),2); s->ip=UINT32_C(0x1e753);return; }
case UINT32_C(0x1e73f): { /* lea esi, [ebp - 0x5a] */ tick(s,UINT32_C(0x1e73f),3); s->r[6]=((UINT32_C(0xffffffa6) + s->r[5])); }
case UINT32_C(0x1e742): { /* jmp 0x1e753 */ tick(s,UINT32_C(0x1e742),2); s->ip=UINT32_C(0x1e753);return; }
case UINT32_C(0x1e744): { /* test ah, 0x20 */ tick(s,UINT32_C(0x1e744),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x1e747): { /* je 0x1e74e */ tick(s,UINT32_C(0x1e747),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e74e);return;} }
case UINT32_C(0x1e749): { /* lea eax, [ebp - 0x56] */ tick(s,UINT32_C(0x1e749),3); s->r[0]=((UINT32_C(0xffffffaa) + s->r[5])); }
case UINT32_C(0x1e74c): { /* jmp 0x1e751 */ tick(s,UINT32_C(0x1e74c),2); s->ip=UINT32_C(0x1e751);return; }
case UINT32_C(0x1e74e): { /* lea eax, [ebp - 0x52] */ tick(s,UINT32_C(0x1e74e),3); s->r[0]=((UINT32_C(0xffffffae) + s->r[5])); }
case UINT32_C(0x1e751): { /* mov esi, eax */ tick(s,UINT32_C(0x1e751),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1e753): { /* mov eax, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1e753),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1e756): { /* lea ebx, [ebp - 0x66] */ tick(s,UINT32_C(0x1e756),3); s->r[3]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1e759): { /* mov ecx, dword ptr [ebp - 0x72] */ tick(s,UINT32_C(0x1e759),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),32)); }
case UINT32_C(0x1e75c): { /* push eax */ tick(s,UINT32_C(0x1e75c),1); push(s,s->r[0],32); }
case UINT32_C(0x1e75d): { /* xor eax, eax */ tick(s,UINT32_C(0x1e75d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1e75f): { /* mov edx, dword ptr [esi] */ tick(s,UINT32_C(0x1e75f),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x1e761): { /* mov al, byte ptr [ebp + 0x9a] */ tick(s,UINT32_C(0x1e761),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x9a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e767): { /* call 0x3c8d4 */ tick(s,UINT32_C(0x1e767),5); uint32_t target=UINT32_C(0x3c8d4);push(s,UINT32_C(0x1e76c),32);s->ip=target;return; }
case UINT32_C(0x1e76c): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x1e76c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x1e76e): { /* mov esi, eax */ tick(s,UINT32_C(0x1e76e),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1e770): { /* test byte ptr [ebp + 0x9a], 0x10 */ tick(s,UINT32_C(0x1e770),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x9a) + s->r[5])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x1e777): { /* je 0x1e791 */ tick(s,UINT32_C(0x1e777),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e791);return;} }
case UINT32_C(0x1e779): { /* mov eax, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1e779),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1e77c): { /* cmp byte ptr [eax], 0x5d */ tick(s,UINT32_C(0x1e77c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x5d),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e77f): { /* jne 0x1e791 */ tick(s,UINT32_C(0x1e77f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e791);return;} }
case UINT32_C(0x1e781): { /* mov edx, 2 */ tick(s,UINT32_C(0x1e781),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x1e786): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x1e786),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x1e789): { /* mov dword ptr [ebp - 0x1e], edx */ tick(s,UINT32_C(0x1e789),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1e78c): { /* mov dword ptr [ebp - 0x4a], ebx */ tick(s,UINT32_C(0x1e78c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1e78f): { /* jmp 0x1e798 */ tick(s,UINT32_C(0x1e78f),2); s->ip=UINT32_C(0x1e798);return; }
case UINT32_C(0x1e791): { /* mov dword ptr [ebp - 0x1e], 1 */ tick(s,UINT32_C(0x1e791),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),UINT32_C(0x1),32); }
case UINT32_C(0x1e798): { /* cmp dword ptr [ebp - 0x1a], 0 */ tick(s,UINT32_C(0x1e798),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e79c): { /* jne 0x1e7a4 */ tick(s,UINT32_C(0x1e79c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e7a4);return;} }
case UINT32_C(0x1e79e): { /* add word ptr [ebp + 0x56], si */ tick(s,UINT32_C(0x1e79e),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),v,16); }
case UINT32_C(0x1e7a2): { /* jmp 0x1e7a8 */ tick(s,UINT32_C(0x1e7a2),2); s->ip=UINT32_C(0x1e7a8);return; }
case UINT32_C(0x1e7a4): { /* add word ptr [ebp + 0x5a], si */ tick(s,UINT32_C(0x1e7a4),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),v,16); }
case UINT32_C(0x1e7a8): { /* mov edx, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1e7a8),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1e7ab): { /* cmp edx, 3 */ tick(s,UINT32_C(0x1e7ab),3); uint32_t a=s->r[2],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e7ae): { /* jle 0x1e7b7 */ tick(s,UINT32_C(0x1e7ae),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1e7b7);return;} }
case UINT32_C(0x1e7b0): { /* mov eax, 0xe */ tick(s,UINT32_C(0x1e7b0),5); s->r[0]=(UINT32_C(0xe)); }
case UINT32_C(0x1e7b5): { /* jmp 0x1e7c3 */ tick(s,UINT32_C(0x1e7b5),2); s->ip=UINT32_C(0x1e7c3);return; }
case UINT32_C(0x1e7b7): { /* mov ebx, dword ptr [ebp - 0x1e] */ tick(s,UINT32_C(0x1e7b7),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),32)); }
case UINT32_C(0x1e7ba): { /* lea eax, [edx*4] */ tick(s,UINT32_C(0x1e7ba),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x1e7c1): { /* add eax, ebx */ tick(s,UINT32_C(0x1e7c1),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1e7c3): { /* mov ecx, dword ptr [ebp - 6] */ tick(s,UINT32_C(0x1e7c3),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),32)); }
case UINT32_C(0x1e7c6): { /* mov dword ptr [ebp - 0x1a], eax */ tick(s,UINT32_C(0x1e7c6),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1e7c9): { /* test ecx, ecx */ tick(s,UINT32_C(0x1e7c9),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x1e7cb): { /* je 0x1c6c6 */ tick(s,UINT32_C(0x1e7cb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1c6c6);return;} }
case UINT32_C(0x1e7d1): { /* shl eax, 2 */ tick(s,UINT32_C(0x1e7d1),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x1e7d4): { /* lea edx, [ecx + eax] */ tick(s,UINT32_C(0x1e7d4),3); s->r[2]=((UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))); }
case UINT32_C(0x1e7d7): { /* xor eax, eax */ tick(s,UINT32_C(0x1e7d7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1e7d9): { /* mov dword ptr [ebp - 0x1a], edx */ tick(s,UINT32_C(0x1e7d9),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1e7dc): { /* mov dword ptr [ebp - 6], eax */ tick(s,UINT32_C(0x1e7dc),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1e7df): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1e7df),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1e7e4): { /* mov eax, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1e7e4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1e7e7): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x1e7e7),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x1e7ea): { /* mov dword ptr [ebp - 0x4a], edx */ tick(s,UINT32_C(0x1e7ea),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1e7ed): { /* lea ebx, [ebp - 0x66] */ tick(s,UINT32_C(0x1e7ed),3); s->r[3]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1e7f0): { /* mov edx, dword ptr [eax - 3] */ tick(s,UINT32_C(0x1e7f0),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[0])),32)); }
case UINT32_C(0x1e7f3): { /* xor eax, eax */ tick(s,UINT32_C(0x1e7f3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1e7f5): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x1e7f5),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x1e7f8): { /* mov al, byte ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1e7f8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e7fb): { /* sub edx, 0x60 */ tick(s,UINT32_C(0x1e7fb),3); uint32_t a=s->r[2],b=UINT32_C(0x60),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1e7fe): { /* call 0x3ce24 */ tick(s,UINT32_C(0x1e7fe),5); uint32_t target=UINT32_C(0x3ce24);push(s,UINT32_C(0x1e803),32);s->ip=target;return; }
case UINT32_C(0x1e803): { /* mov byte ptr [ebp + 0x7a], 0x2f */ tick(s,UINT32_C(0x1e803),4); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),UINT32_C(0x2f),8); }
case UINT32_C(0x1e807): { /* jmp 0x1cfb0 */ tick(s,UINT32_C(0x1e807),5); s->ip=UINT32_C(0x1cfb0);return; }
case UINT32_C(0x1e80c): { /* mov eax, dword ptr [ebp - 0x5a] */ tick(s,UINT32_C(0x1e80c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa6) + s->r[5])),32)); }
case UINT32_C(0x1e80f): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1e80f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1e811): { /* mov dword ptr [ebp - 0x52], eax */ tick(s,UINT32_C(0x1e811),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1e814): { /* mov dword ptr [ebp - 0x5a], ebx */ tick(s,UINT32_C(0x1e814),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffa6) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1e817): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1e817),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1e81c): { /* mov eax, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1e81c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1e81f): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x1e81f),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e821): { /* cmp dl, 0x31 */ tick(s,UINT32_C(0x1e821),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x31),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e824): { /* jne 0x1e84c */ tick(s,UINT32_C(0x1e824),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e84c);return;} }
case UINT32_C(0x1e826): { /* mov eax, dword ptr [ebp + 0xa3] */ tick(s,UINT32_C(0x1e826),6); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xa3) + s->r[5])),32)); }
case UINT32_C(0x1e82c): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x1e82c),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x1e82f): { /* mov dword ptr [ebp - 0x3a], eax */ tick(s,UINT32_C(0x1e82f),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc6) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1e832): { /* mov al, byte ptr [ebp + 0x5e] */ tick(s,UINT32_C(0x1e832),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x5e) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e835): { /* mov byte ptr [ebp + 0x9e], al */ tick(s,UINT32_C(0x1e835),6); wr(s,(sb(s,2)+(UINT32_C(0x9e) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e83b): { /* lea eax, [ebp - 0x8e] */ tick(s,UINT32_C(0x1e83b),6); s->r[0]=((UINT32_C(0xffffff72) + s->r[5])); }
case UINT32_C(0x1e841): { /* mov edi, dword ptr [ebp + 0x46] */ tick(s,UINT32_C(0x1e841),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x46) + s->r[5])),32)); }
case UINT32_C(0x1e844): { /* mov dword ptr [ebp + 0x3a], eax */ tick(s,UINT32_C(0x1e844),3); wr(s,(sb(s,2)+(UINT32_C(0x3a) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1e847): { /* lea eax, [ebp + 0x52] */ tick(s,UINT32_C(0x1e847),3); s->r[0]=((UINT32_C(0x52) + s->r[5])); }
case UINT32_C(0x1e84a): { /* jmp 0x1e8b6 */ tick(s,UINT32_C(0x1e84a),2); s->ip=UINT32_C(0x1e8b6);return; }
case UINT32_C(0x1e84c): { /* cmp dl, 0x30 */ tick(s,UINT32_C(0x1e84c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e84f): { /* jne 0x1e892 */ tick(s,UINT32_C(0x1e84f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e892);return;} }
case UINT32_C(0x1e851): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x1e851),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x1e854): { /* mov dword ptr [ebp - 0x4a], ecx */ tick(s,UINT32_C(0x1e854),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1e857): { /* cmp byte ptr [ecx], 0x2b */ tick(s,UINT32_C(0x1e857),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e85a): { /* jne 0x1c6c6 */ tick(s,UINT32_C(0x1e85a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c6c6);return;} }
case UINT32_C(0x1e860): { /* lea eax, [ecx + 1] */ tick(s,UINT32_C(0x1e860),3); s->r[0]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x1e863): { /* mov edx, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1e863),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1e866): { /* mov dword ptr [ebp - 0x4a], eax */ tick(s,UINT32_C(0x1e866),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1e869): { /* cmp edx, 2 */ tick(s,UINT32_C(0x1e869),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e86c): { /* jne 0x1e880 */ tick(s,UINT32_C(0x1e86c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e880);return;} }
case UINT32_C(0x1e86e): { /* lea eax, [ebp - 0x4a] */ tick(s,UINT32_C(0x1e86e),3); s->r[0]=((UINT32_C(0xffffffb6) + s->r[5])); }
case UINT32_C(0x1e871): { /* mov edx, edi */ tick(s,UINT32_C(0x1e871),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x1e873): { /* call 0x25678 */ tick(s,UINT32_C(0x1e873),5); uint32_t target=UINT32_C(0x25678);push(s,UINT32_C(0x1e878),32);s->ip=target;return; }
case UINT32_C(0x1e878): { /* add dword ptr [ebp - 0x2a], eax */ tick(s,UINT32_C(0x1e878),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffd6) + s->r[5])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xffffffd6) + s->r[5])),v,32); }
case UINT32_C(0x1e87b): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1e87b),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1e880): { /* lea eax, [ebp - 0x4a] */ tick(s,UINT32_C(0x1e880),3); s->r[0]=((UINT32_C(0xffffffb6) + s->r[5])); }
case UINT32_C(0x1e883): { /* mov edx, edi */ tick(s,UINT32_C(0x1e883),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x1e885): { /* call 0x25678 */ tick(s,UINT32_C(0x1e885),5); uint32_t target=UINT32_C(0x25678);push(s,UINT32_C(0x1e88a),32);s->ip=target;return; }
case UINT32_C(0x1e88a): { /* add dword ptr [ebp - 0x26], eax */ tick(s,UINT32_C(0x1e88a),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),v,32); }
case UINT32_C(0x1e88d): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1e88d),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1e892): { /* mov eax, dword ptr [ebp + 0x87] */ tick(s,UINT32_C(0x1e892),6); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x87) + s->r[5])),32)); }
case UINT32_C(0x1e898): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x1e898),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x1e89b): { /* mov dword ptr [ebp - 0x3a], eax */ tick(s,UINT32_C(0x1e89b),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc6) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1e89e): { /* mov al, byte ptr [ebp + 0x5f] */ tick(s,UINT32_C(0x1e89e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x5f) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e8a1): { /* mov byte ptr [ebp + 0x9e], al */ tick(s,UINT32_C(0x1e8a1),6); wr(s,(sb(s,2)+(UINT32_C(0x9e) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e8a7): { /* lea eax, [ebp - 0x8a] */ tick(s,UINT32_C(0x1e8a7),6); s->r[0]=((UINT32_C(0xffffff76) + s->r[5])); }
case UINT32_C(0x1e8ad): { /* mov edi, dword ptr [ebp + 0x12] */ tick(s,UINT32_C(0x1e8ad),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x12) + s->r[5])),32)); }
case UINT32_C(0x1e8b0): { /* mov dword ptr [ebp + 0x3a], eax */ tick(s,UINT32_C(0x1e8b0),3); wr(s,(sb(s,2)+(UINT32_C(0x3a) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1e8b3): { /* lea eax, [ebp + 0x53] */ tick(s,UINT32_C(0x1e8b3),3); s->r[0]=((UINT32_C(0x53) + s->r[5])); }
case UINT32_C(0x1e8b6): { /* mov edi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1e8b6),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1e8b9): { /* mov dword ptr [ebp + 0x36], eax */ tick(s,UINT32_C(0x1e8b9),3); wr(s,(sb(s,2)+(UINT32_C(0x36) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1e8bc): { /* mov eax, dword ptr [ebp - 0x3a] */ tick(s,UINT32_C(0x1e8bc),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc6) + s->r[5])),32)); }
case UINT32_C(0x1e8bf): { /* test eax, eax */ tick(s,UINT32_C(0x1e8bf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1e8c1): { /* je 0x1ec83 */ tick(s,UINT32_C(0x1e8c1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1ec83);return;} }
case UINT32_C(0x1e8c7): { /* mov edi, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x1e8c7),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x1e8ca): { /* cmp eax, 1 */ tick(s,UINT32_C(0x1e8ca),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e8cd): { /* jne 0x1e90d */ tick(s,UINT32_C(0x1e8cd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e90d);return;} }
case UINT32_C(0x1e8cf): { /* cmp byte ptr [0x697de], 1 */ tick(s,UINT32_C(0x1e8cf),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697de))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e8d6): { /* jle 0x1e8f1 */ tick(s,UINT32_C(0x1e8d6),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1e8f1);return;} }
case UINT32_C(0x1e8d8): { /* mov ebx, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1e8d8),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1e8db): { /* push ebx */ tick(s,UINT32_C(0x1e8db),1); push(s,s->r[3],32); }
case UINT32_C(0x1e8dc): { /* mov ecx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x1e8dc),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x1e8df): { /* push ecx */ tick(s,UINT32_C(0x1e8df),1); push(s,s->r[1],32); }
case UINT32_C(0x1e8e0): { /* mov eax, dword ptr [ebp - 0x26] */ tick(s,UINT32_C(0x1e8e0),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),32)); }
case UINT32_C(0x1e8e3): { /* push eax */ tick(s,UINT32_C(0x1e8e3),1); push(s,s->r[0],32); }
case UINT32_C(0x1e8e4): { /* push 0x64108 */ tick(s,UINT32_C(0x1e8e4),5); push(s,UINT32_C(0x64108),32); }
case UINT32_C(0x1e8e9): { /* call 0x53b9b */ tick(s,UINT32_C(0x1e8e9),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x1e8ee),32);s->ip=target;return; }
case UINT32_C(0x1e8ee): { /* add esp, 0x10 */ tick(s,UINT32_C(0x1e8ee),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1e8f1): { /* cmp dword ptr [ebp - 0x1a], 2 */ tick(s,UINT32_C(0x1e8f1),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e8f5): { /* jne 0x1e902 */ tick(s,UINT32_C(0x1e8f5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e902);return;} }
case UINT32_C(0x1e8f7): { /* mov eax, dword ptr [edi + 4] */ tick(s,UINT32_C(0x1e8f7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x1e8fa): { /* mov dword ptr [ebp - 0x2a], eax */ tick(s,UINT32_C(0x1e8fa),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd6) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1e8fd): { /* jmp 0x1ec83 */ tick(s,UINT32_C(0x1e8fd),5); s->ip=UINT32_C(0x1ec83);return; }
case UINT32_C(0x1e902): { /* mov eax, dword ptr [edi + 4] */ tick(s,UINT32_C(0x1e902),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x1e905): { /* mov dword ptr [ebp - 0x26], eax */ tick(s,UINT32_C(0x1e905),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1e908): { /* jmp 0x1ec83 */ tick(s,UINT32_C(0x1e908),5); s->ip=UINT32_C(0x1ec83);return; }
case UINT32_C(0x1e90d): { /* cmp eax, 4 */ tick(s,UINT32_C(0x1e90d),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e910): { /* je 0x1e915 */ tick(s,UINT32_C(0x1e910),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e915);return;} }
case UINT32_C(0x1e912): { /* mov edi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1e912),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1e915): { /* mov ecx, dword ptr [ebp - 0x3a] */ tick(s,UINT32_C(0x1e915),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc6) + s->r[5])),32)); }
case UINT32_C(0x1e918): { /* cmp ecx, 2 */ tick(s,UINT32_C(0x1e918),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e91b): { /* jne 0x1ea34 */ tick(s,UINT32_C(0x1e91b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ea34);return;} }
case UINT32_C(0x1e921): { /* mov eax, dword ptr [ebp + 0x36] */ tick(s,UINT32_C(0x1e921),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x36) + s->r[5])),32)); }
case UINT32_C(0x1e924): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x1e924),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e927): { /* jne 0x1ea10 */ tick(s,UINT32_C(0x1e927),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ea10);return;} }
case UINT32_C(0x1e92d): { /* push esi */ tick(s,UINT32_C(0x1e92d),1); push(s,s->r[6],32); }
case UINT32_C(0x1e92e): { /* lea eax, [ebp - 0x66] */ tick(s,UINT32_C(0x1e92e),3); s->r[0]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1e931): { /* push eax */ tick(s,UINT32_C(0x1e931),1); push(s,s->r[0],32); }
case UINT32_C(0x1e932): { /* push 0 */ tick(s,UINT32_C(0x1e932),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1e934): { /* lea eax, [ebp - 0x1e] */ tick(s,UINT32_C(0x1e934),3); s->r[0]=((UINT32_C(0xffffffe2) + s->r[5])); }
case UINT32_C(0x1e937): { /* xor ecx, ecx */ tick(s,UINT32_C(0x1e937),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1e939): { /* push eax */ tick(s,UINT32_C(0x1e939),1); push(s,s->r[0],32); }
case UINT32_C(0x1e93a): { /* mov eax, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1e93a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1e93d): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1e93d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1e93f): { /* cmp eax, 0x1c */ tick(s,UINT32_C(0x1e93f),3); uint32_t a=s->r[0],b=UINT32_C(0x1c),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e942): { /* jne 0x1e949 */ tick(s,UINT32_C(0x1e942),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e949);return;} }
case UINT32_C(0x1e944): { /* mov edx, dword ptr [ebp - 0x5a] */ tick(s,UINT32_C(0x1e944),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa6) + s->r[5])),32)); }
case UINT32_C(0x1e947): { /* jmp 0x1e94c */ tick(s,UINT32_C(0x1e947),2); s->ip=UINT32_C(0x1e94c);return; }
case UINT32_C(0x1e949): { /* mov edx, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1e949),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1e94c): { /* mov eax, dword ptr [ebp + 0x3a] */ tick(s,UINT32_C(0x1e94c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x3a) + s->r[5])),32)); }
case UINT32_C(0x1e94f): { /* call 0x213c8 */ tick(s,UINT32_C(0x1e94f),5); uint32_t target=UINT32_C(0x213c8);push(s,UINT32_C(0x1e954),32);s->ip=target;return; }
case UINT32_C(0x1e954): { /* mov ebx, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1e954),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1e957): { /* mov edx, eax */ tick(s,UINT32_C(0x1e957),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1e959): { /* test ebx, ebx */ tick(s,UINT32_C(0x1e959),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1e95b): { /* setne al */ tick(s,UINT32_C(0x1e95b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e95e): { /* and eax, 0xff */ tick(s,UINT32_C(0x1e95e),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1e963): { /* mov ch, byte ptr [0x6a53d] */ tick(s,UINT32_C(0x1e963),6); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a53d))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1e969): { /* mov dword ptr [ebp + eax*4 - 0x86], edx */ tick(s,UINT32_C(0x1e969),7); wr(s,(sb(s,2)+(UINT32_C(0xffffff7a) + s->r[5] + (s->r[0] * 4u))),s->r[2],32); }
case UINT32_C(0x1e970): { /* test ch, ch */ tick(s,UINT32_C(0x1e970),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1e972): { /* jne 0x1e986 */ tick(s,UINT32_C(0x1e972),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e986);return;} }
case UINT32_C(0x1e974): { /* cmp byte ptr [0x6a545], 0 */ tick(s,UINT32_C(0x1e974),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a545))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e97b): { /* jne 0x1e986 */ tick(s,UINT32_C(0x1e97b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e986);return;} }
case UINT32_C(0x1e97d): { /* cmp byte ptr [0x6a544], 0 */ tick(s,UINT32_C(0x1e97d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a544))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e984): { /* je 0x1e999 */ tick(s,UINT32_C(0x1e984),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e999);return;} }
case UINT32_C(0x1e986): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x1e986),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x1e989): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1e989),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1e98b): { /* xor edx, edx */ tick(s,UINT32_C(0x1e98b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1e98d): { /* mov bl, byte ptr [edi + 3] */ tick(s,UINT32_C(0x1e98d),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e990): { /* call 0x12e84 */ tick(s,UINT32_C(0x1e990),5); uint32_t target=UINT32_C(0x12e84);push(s,UINT32_C(0x1e995),32);s->ip=target;return; }
case UINT32_C(0x1e995): { /* test eax, eax */ tick(s,UINT32_C(0x1e995),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1e997): { /* jne 0x1e9a2 */ tick(s,UINT32_C(0x1e997),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e9a2);return;} }
case UINT32_C(0x1e999): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1e999),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1e99e): { /* mov byte ptr [eax + 9], 0x34 */ tick(s,UINT32_C(0x1e99e),4); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),UINT32_C(0x34),8); }
case UINT32_C(0x1e9a2): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1e9a2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1e9a7): { /* mov byte ptr [eax + 0xb], 8 */ tick(s,UINT32_C(0x1e9a7),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),UINT32_C(0x8),8); }
case UINT32_C(0x1e9ab): { /* mov edx, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1e9ab),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1e9ae): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x1e9ae),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x1e9b1): { /* mov dword ptr [ebp - 0x2e], edx */ tick(s,UINT32_C(0x1e9b1),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd2) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1e9b4): { /* mov edx, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x1e9b4),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x1e9b7): { /* mov dword ptr [eax + 0x18], edx */ tick(s,UINT32_C(0x1e9b7),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),s->r[2],32); }
case UINT32_C(0x1e9ba): { /* mov dl, byte ptr [edi + 3] */ tick(s,UINT32_C(0x1e9ba),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e9bd): { /* cmp dl, 0xc */ tick(s,UINT32_C(0x1e9bd),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e9c0): { /* jne 0x1e9c9 */ tick(s,UINT32_C(0x1e9c0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e9c9);return;} }
case UINT32_C(0x1e9c2): { /* mov eax, 0x2000 */ tick(s,UINT32_C(0x1e9c2),5); s->r[0]=(UINT32_C(0x2000)); }
case UINT32_C(0x1e9c7): { /* jmp 0x1ea00 */ tick(s,UINT32_C(0x1e9c7),2); s->ip=UINT32_C(0x1ea00);return; }
case UINT32_C(0x1e9c9): { /* cmp dl, 0xd */ tick(s,UINT32_C(0x1e9c9),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e9cc): { /* jne 0x1e9d5 */ tick(s,UINT32_C(0x1e9cc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e9d5);return;} }
case UINT32_C(0x1e9ce): { /* mov eax, 0x4000 */ tick(s,UINT32_C(0x1e9ce),5); s->r[0]=(UINT32_C(0x4000)); }
case UINT32_C(0x1e9d3): { /* jmp 0x1ea00 */ tick(s,UINT32_C(0x1e9d3),2); s->ip=UINT32_C(0x1ea00);return; }
case UINT32_C(0x1e9d5): { /* cmp dl, 0x1d */ tick(s,UINT32_C(0x1e9d5),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e9d8): { /* jne 0x1e9e1 */ tick(s,UINT32_C(0x1e9d8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e9e1);return;} }
case UINT32_C(0x1e9da): { /* mov eax, 0xa000 */ tick(s,UINT32_C(0x1e9da),5); s->r[0]=(UINT32_C(0xa000)); }
case UINT32_C(0x1e9df): { /* jmp 0x1ea00 */ tick(s,UINT32_C(0x1e9df),2); s->ip=UINT32_C(0x1ea00);return; }
case UINT32_C(0x1e9e1): { /* cmp dl, 0x1c */ tick(s,UINT32_C(0x1e9e1),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1c),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e9e4): { /* jne 0x1e9ed */ tick(s,UINT32_C(0x1e9e4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e9ed);return;} }
case UINT32_C(0x1e9e6): { /* mov eax, 0xb000 */ tick(s,UINT32_C(0x1e9e6),5); s->r[0]=(UINT32_C(0xb000)); }
case UINT32_C(0x1e9eb): { /* jmp 0x1ea00 */ tick(s,UINT32_C(0x1e9eb),2); s->ip=UINT32_C(0x1ea00);return; }
case UINT32_C(0x1e9ed): { /* mov eax, 0x64050 */ tick(s,UINT32_C(0x1e9ed),5); s->r[0]=(UINT32_C(0x64050)); }
case UINT32_C(0x1e9f2): { /* mov edx, 0x963 */ tick(s,UINT32_C(0x1e9f2),5); s->r[2]=(UINT32_C(0x963)); }
case UINT32_C(0x1e9f7): { /* call 0x1ab70 */ tick(s,UINT32_C(0x1e9f7),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x1e9fc),32);s->ip=target;return; }
case UINT32_C(0x1e9fc): { /* test eax, eax */ tick(s,UINT32_C(0x1e9fc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1e9fe): { /* xor eax, eax */ tick(s,UINT32_C(0x1e9fe),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ea00): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1ea00),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1ea06): { /* mov word ptr [edx + 0x10], ax */ tick(s,UINT32_C(0x1ea06),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1ea0a): { /* mov eax, dword ptr [ebp + 0x36] */ tick(s,UINT32_C(0x1ea0a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x36) + s->r[5])),32)); }
case UINT32_C(0x1ea0d): { /* mov byte ptr [eax], 1 */ tick(s,UINT32_C(0x1ea0d),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x1ea10): { /* mov ecx, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1ea10),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1ea13): { /* mov dword ptr [edi + 8], 0 */ tick(s,UINT32_C(0x1ea13),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),UINT32_C(0x0),32); }
case UINT32_C(0x1ea1a): { /* test ecx, ecx */ tick(s,UINT32_C(0x1ea1a),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x1ea1c): { /* jne 0x1eb5d */ tick(s,UINT32_C(0x1ea1c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1eb5d);return;} }
case UINT32_C(0x1ea22): { /* mov eax, dword ptr [ebp + 0x3a] */ tick(s,UINT32_C(0x1ea22),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x3a) + s->r[5])),32)); }
case UINT32_C(0x1ea25): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x1ea25),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1ea28): { /* shl eax, 5 */ tick(s,UINT32_C(0x1ea28),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x1ea2b): { /* mov word ptr [ebp + 0x56], ax */ tick(s,UINT32_C(0x1ea2b),4); wr(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1ea2f): { /* jmp 0x1eb6a */ tick(s,UINT32_C(0x1ea2f),5); s->ip=UINT32_C(0x1eb6a);return; }
case UINT32_C(0x1ea34): { /* cmp ecx, 3 */ tick(s,UINT32_C(0x1ea34),3); uint32_t a=s->r[1],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ea37): { /* jne 0x1eadc */ tick(s,UINT32_C(0x1ea37),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1eadc);return;} }
case UINT32_C(0x1ea3d): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x1ea3d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ea44): { /* jne 0x1eadc */ tick(s,UINT32_C(0x1ea44),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1eadc);return;} }
case UINT32_C(0x1ea4a): { /* mov edx, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1ea4a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1ea4d): { /* cmp edx, -0x80 */ tick(s,UINT32_C(0x1ea4d),3); uint32_t a=s->r[2],b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ea50): { /* jl 0x1ea5b */ tick(s,UINT32_C(0x1ea50),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1ea5b);return;} }
case UINT32_C(0x1ea52): { /* cmp edx, 0x7f */ tick(s,UINT32_C(0x1ea52),3); uint32_t a=s->r[2],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ea55): { /* jle 0x1eadc */ tick(s,UINT32_C(0x1ea55),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1eadc);return;} }
case UINT32_C(0x1ea5b): { /* mov eax, dword ptr [ebp + 0x36] */ tick(s,UINT32_C(0x1ea5b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x36) + s->r[5])),32)); }
case UINT32_C(0x1ea5e): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x1ea5e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ea61): { /* jne 0x1eac0 */ tick(s,UINT32_C(0x1ea61),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1eac0);return;} }
case UINT32_C(0x1ea63): { /* push esi */ tick(s,UINT32_C(0x1ea63),1); push(s,s->r[6],32); }
case UINT32_C(0x1ea64): { /* lea eax, [ebp - 0x66] */ tick(s,UINT32_C(0x1ea64),3); s->r[0]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1ea67): { /* push eax */ tick(s,UINT32_C(0x1ea67),1); push(s,s->r[0],32); }
case UINT32_C(0x1ea68): { /* xor eax, eax */ tick(s,UINT32_C(0x1ea68),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ea6a): { /* mov al, byte ptr [edi + 3] */ tick(s,UINT32_C(0x1ea6a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ea6d): { /* mov ecx, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1ea6d),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1ea70): { /* push eax */ tick(s,UINT32_C(0x1ea70),1); push(s,s->r[0],32); }
case UINT32_C(0x1ea71): { /* test ecx, ecx */ tick(s,UINT32_C(0x1ea71),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x1ea73): { /* jne 0x1ea7a */ tick(s,UINT32_C(0x1ea73),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ea7a);return;} }
case UINT32_C(0x1ea75): { /* lea eax, [ebp + 0x56] */ tick(s,UINT32_C(0x1ea75),3); s->r[0]=((UINT32_C(0x56) + s->r[5])); }
case UINT32_C(0x1ea78): { /* jmp 0x1ea7d */ tick(s,UINT32_C(0x1ea78),2); s->ip=UINT32_C(0x1ea7d);return; }
case UINT32_C(0x1ea7a): { /* lea eax, [ebp + 0x5a] */ tick(s,UINT32_C(0x1ea7a),3); s->r[0]=((UINT32_C(0x5a) + s->r[5])); }
case UINT32_C(0x1ea7d): { /* mov ebx, dword ptr [0x69878] */ tick(s,UINT32_C(0x1ea7d),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69878))),32)); }
case UINT32_C(0x1ea83): { /* push eax */ tick(s,UINT32_C(0x1ea83),1); push(s,s->r[0],32); }
case UINT32_C(0x1ea84): { /* mov eax, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1ea84),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1ea87): { /* mov ecx, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1ea87),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1ea8a): { /* cmp eax, 0x1c */ tick(s,UINT32_C(0x1ea8a),3); uint32_t a=s->r[0],b=UINT32_C(0x1c),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ea8d): { /* jne 0x1ea94 */ tick(s,UINT32_C(0x1ea8d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ea94);return;} }
case UINT32_C(0x1ea8f): { /* mov edx, dword ptr [ebp - 0x5a] */ tick(s,UINT32_C(0x1ea8f),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa6) + s->r[5])),32)); }
case UINT32_C(0x1ea92): { /* jmp 0x1ea97 */ tick(s,UINT32_C(0x1ea92),2); s->ip=UINT32_C(0x1ea97);return; }
case UINT32_C(0x1ea94): { /* mov edx, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1ea94),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1ea97): { /* mov eax, dword ptr [ebp + 0x3a] */ tick(s,UINT32_C(0x1ea97),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x3a) + s->r[5])),32)); }
case UINT32_C(0x1ea9a): { /* call 0x213c8 */ tick(s,UINT32_C(0x1ea9a),5); uint32_t target=UINT32_C(0x213c8);push(s,UINT32_C(0x1ea9f),32);s->ip=target;return; }
case UINT32_C(0x1ea9f): { /* mov ebx, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1ea9f),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1eaa2): { /* mov edx, eax */ tick(s,UINT32_C(0x1eaa2),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1eaa4): { /* test ebx, ebx */ tick(s,UINT32_C(0x1eaa4),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1eaa6): { /* setne al */ tick(s,UINT32_C(0x1eaa6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1eaa9): { /* and eax, 0xff */ tick(s,UINT32_C(0x1eaa9),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1eaae): { /* mov dword ptr [ebp + eax*4 - 0x86], edx */ tick(s,UINT32_C(0x1eaae),7); wr(s,(sb(s,2)+(UINT32_C(0xffffff7a) + s->r[5] + (s->r[0] * 4u))),s->r[2],32); }
case UINT32_C(0x1eab5): { /* mov eax, dword ptr [ebp + 0x36] */ tick(s,UINT32_C(0x1eab5),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x36) + s->r[5])),32)); }
case UINT32_C(0x1eab8): { /* mov byte ptr [eax], 1 */ tick(s,UINT32_C(0x1eab8),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x1eabb): { /* jmp 0x1eb6a */ tick(s,UINT32_C(0x1eabb),5); s->ip=UINT32_C(0x1eb6a);return; }
case UINT32_C(0x1eac0): { /* cmp dword ptr [ebp - 0x1a], 0 */ tick(s,UINT32_C(0x1eac0),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1eac4): { /* jne 0x1eb5d */ tick(s,UINT32_C(0x1eac4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1eb5d);return;} }
case UINT32_C(0x1eaca): { /* mov eax, dword ptr [ebp + 0x3a] */ tick(s,UINT32_C(0x1eaca),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x3a) + s->r[5])),32)); }
case UINT32_C(0x1eacd): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x1eacd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1ead0): { /* shl eax, 5 */ tick(s,UINT32_C(0x1ead0),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x1ead3): { /* mov word ptr [ebp + 0x56], ax */ tick(s,UINT32_C(0x1ead3),4); wr(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1ead7): { /* jmp 0x1eb6a */ tick(s,UINT32_C(0x1ead7),5); s->ip=UINT32_C(0x1eb6a);return; }
case UINT32_C(0x1eadc): { /* cmp dword ptr [ebp - 0x3a], 4 */ tick(s,UINT32_C(0x1eadc),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffc6) + s->r[5])),32),b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x1eae0): { /* jne 0x1eb6a */ tick(s,UINT32_C(0x1eae0),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1eb6a);return;} }
case UINT32_C(0x1eae6): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x1eae6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1eaed): { /* jne 0x1eac0 */ tick(s,UINT32_C(0x1eaed),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1eac0);return;} }
case UINT32_C(0x1eaef): { /* mov edx, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1eaef),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1eaf2): { /* cmp edx, -0x80 */ tick(s,UINT32_C(0x1eaf2),3); uint32_t a=s->r[2],b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x1eaf5): { /* jl 0x1eafc */ tick(s,UINT32_C(0x1eaf5),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1eafc);return;} }
case UINT32_C(0x1eaf7): { /* cmp edx, 0x7f */ tick(s,UINT32_C(0x1eaf7),3); uint32_t a=s->r[2],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x1eafa): { /* jle 0x1eac0 */ tick(s,UINT32_C(0x1eafa),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1eac0);return;} }
case UINT32_C(0x1eafc): { /* mov eax, dword ptr [ebp + 0x36] */ tick(s,UINT32_C(0x1eafc),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x36) + s->r[5])),32)); }
case UINT32_C(0x1eaff): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x1eaff),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1eb02): { /* jne 0x1eac0 */ tick(s,UINT32_C(0x1eb02),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1eac0);return;} }
case UINT32_C(0x1eb04): { /* push esi */ tick(s,UINT32_C(0x1eb04),1); push(s,s->r[6],32); }
case UINT32_C(0x1eb05): { /* lea eax, [ebp - 0x66] */ tick(s,UINT32_C(0x1eb05),3); s->r[0]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1eb08): { /* push eax */ tick(s,UINT32_C(0x1eb08),1); push(s,s->r[0],32); }
case UINT32_C(0x1eb09): { /* xor eax, eax */ tick(s,UINT32_C(0x1eb09),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1eb0b): { /* mov al, byte ptr [edi + 3] */ tick(s,UINT32_C(0x1eb0b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1eb0e): { /* mov ecx, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1eb0e),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1eb11): { /* push eax */ tick(s,UINT32_C(0x1eb11),1); push(s,s->r[0],32); }
case UINT32_C(0x1eb12): { /* test ecx, ecx */ tick(s,UINT32_C(0x1eb12),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x1eb14): { /* jne 0x1eb1b */ tick(s,UINT32_C(0x1eb14),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1eb1b);return;} }
case UINT32_C(0x1eb16): { /* lea eax, [ebp + 0x56] */ tick(s,UINT32_C(0x1eb16),3); s->r[0]=((UINT32_C(0x56) + s->r[5])); }
case UINT32_C(0x1eb19): { /* jmp 0x1eb1e */ tick(s,UINT32_C(0x1eb19),2); s->ip=UINT32_C(0x1eb1e);return; }
case UINT32_C(0x1eb1b): { /* lea eax, [ebp + 0x5a] */ tick(s,UINT32_C(0x1eb1b),3); s->r[0]=((UINT32_C(0x5a) + s->r[5])); }
case UINT32_C(0x1eb1e): { /* push eax */ tick(s,UINT32_C(0x1eb1e),1); push(s,s->r[0],32); }
case UINT32_C(0x1eb1f): { /* mov ecx, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1eb1f),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1eb22): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1eb22),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1eb24): { /* mov eax, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1eb24),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1eb27): { /* mov bl, byte ptr [edi + 4] */ tick(s,UINT32_C(0x1eb27),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1eb2a): { /* cmp eax, 0x1c */ tick(s,UINT32_C(0x1eb2a),3); uint32_t a=s->r[0],b=UINT32_C(0x1c),v=alu(s,2,a,b,32); }
case UINT32_C(0x1eb2d): { /* jne 0x1eb34 */ tick(s,UINT32_C(0x1eb2d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1eb34);return;} }
case UINT32_C(0x1eb2f): { /* mov edx, dword ptr [ebp - 0x5a] */ tick(s,UINT32_C(0x1eb2f),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa6) + s->r[5])),32)); }
case UINT32_C(0x1eb32): { /* jmp 0x1eb37 */ tick(s,UINT32_C(0x1eb32),2); s->ip=UINT32_C(0x1eb37);return; }
case UINT32_C(0x1eb34): { /* mov edx, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1eb34),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1eb37): { /* mov eax, dword ptr [ebp + 0x3a] */ tick(s,UINT32_C(0x1eb37),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x3a) + s->r[5])),32)); }
case UINT32_C(0x1eb3a): { /* call 0x213c8 */ tick(s,UINT32_C(0x1eb3a),5); uint32_t target=UINT32_C(0x213c8);push(s,UINT32_C(0x1eb3f),32);s->ip=target;return; }
case UINT32_C(0x1eb3f): { /* mov ebx, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1eb3f),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1eb42): { /* mov edx, eax */ tick(s,UINT32_C(0x1eb42),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1eb44): { /* test ebx, ebx */ tick(s,UINT32_C(0x1eb44),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1eb46): { /* setne al */ tick(s,UINT32_C(0x1eb46),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1eb49): { /* and eax, 0xff */ tick(s,UINT32_C(0x1eb49),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1eb4e): { /* mov dword ptr [ebp + eax*4 - 0x86], edx */ tick(s,UINT32_C(0x1eb4e),7); wr(s,(sb(s,2)+(UINT32_C(0xffffff7a) + s->r[5] + (s->r[0] * 4u))),s->r[2],32); }
case UINT32_C(0x1eb55): { /* mov eax, dword ptr [ebp + 0x36] */ tick(s,UINT32_C(0x1eb55),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x36) + s->r[5])),32)); }
case UINT32_C(0x1eb58): { /* mov byte ptr [eax], 1 */ tick(s,UINT32_C(0x1eb58),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x1eb5b): { /* jmp 0x1eb6a */ tick(s,UINT32_C(0x1eb5b),2); s->ip=UINT32_C(0x1eb6a);return; }
case UINT32_C(0x1eb5d): { /* mov eax, dword ptr [ebp + 0x3a] */ tick(s,UINT32_C(0x1eb5d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x3a) + s->r[5])),32)); }
case UINT32_C(0x1eb60): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x1eb60),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1eb63): { /* shl eax, 5 */ tick(s,UINT32_C(0x1eb63),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x1eb66): { /* mov word ptr [ebp + 0x5a], ax */ tick(s,UINT32_C(0x1eb66),4); wr(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1eb6a): { /* cmp dword ptr [ebp - 0x1a], 2 */ tick(s,UINT32_C(0x1eb6a),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1eb6e): { /* jne 0x1eb88 */ tick(s,UINT32_C(0x1eb6e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1eb88);return;} }
case UINT32_C(0x1eb70): { /* lea eax, [ebp - 0x76] */ tick(s,UINT32_C(0x1eb70),3); s->r[0]=((UINT32_C(0xffffff8a) + s->r[5])); }
case UINT32_C(0x1eb73): { /* push eax */ tick(s,UINT32_C(0x1eb73),1); push(s,s->r[0],32); }
case UINT32_C(0x1eb74): { /* lea eax, [ebp - 0x66] */ tick(s,UINT32_C(0x1eb74),3); s->r[0]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1eb77): { /* push eax */ tick(s,UINT32_C(0x1eb77),1); push(s,s->r[0],32); }
case UINT32_C(0x1eb78): { /* mov edx, dword ptr [ebp - 0x22] */ tick(s,UINT32_C(0x1eb78),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),32)); }
case UINT32_C(0x1eb7b): { /* lea ebx, [ebp + 0x5a] */ tick(s,UINT32_C(0x1eb7b),3); s->r[3]=((UINT32_C(0x5a) + s->r[5])); }
case UINT32_C(0x1eb7e): { /* push edx */ tick(s,UINT32_C(0x1eb7e),1); push(s,s->r[2],32); }
case UINT32_C(0x1eb7f): { /* lea eax, [ebp - 0x36] */ tick(s,UINT32_C(0x1eb7f),3); s->r[0]=((UINT32_C(0xffffffca) + s->r[5])); }
case UINT32_C(0x1eb82): { /* lea ecx, [ebp - 0x2a] */ tick(s,UINT32_C(0x1eb82),3); s->r[1]=((UINT32_C(0xffffffd6) + s->r[5])); }
case UINT32_C(0x1eb85): { /* push eax */ tick(s,UINT32_C(0x1eb85),1); push(s,s->r[0],32); }
case UINT32_C(0x1eb86): { /* jmp 0x1ebaa */ tick(s,UINT32_C(0x1eb86),2); s->ip=UINT32_C(0x1ebaa);return; }
case UINT32_C(0x1eb88): { /* lea eax, [ebp - 0x76] */ tick(s,UINT32_C(0x1eb88),3); s->r[0]=((UINT32_C(0xffffff8a) + s->r[5])); }
case UINT32_C(0x1eb8b): { /* push eax */ tick(s,UINT32_C(0x1eb8b),1); push(s,s->r[0],32); }
case UINT32_C(0x1eb8c): { /* lea eax, [ebp - 0x66] */ tick(s,UINT32_C(0x1eb8c),3); s->r[0]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1eb8f): { /* push eax */ tick(s,UINT32_C(0x1eb8f),1); push(s,s->r[0],32); }
case UINT32_C(0x1eb90): { /* mov ebx, dword ptr [ebp - 0x22] */ tick(s,UINT32_C(0x1eb90),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),32)); }
case UINT32_C(0x1eb93): { /* push ebx */ tick(s,UINT32_C(0x1eb93),1); push(s,s->r[3],32); }
case UINT32_C(0x1eb94): { /* lea eax, [ebp - 0x32] */ tick(s,UINT32_C(0x1eb94),3); s->r[0]=((UINT32_C(0xffffffce) + s->r[5])); }
case UINT32_C(0x1eb97): { /* push eax */ tick(s,UINT32_C(0x1eb97),1); push(s,s->r[0],32); }
case UINT32_C(0x1eb98): { /* mov eax, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1eb98),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1eb9b): { /* lea ecx, [ebp - 0x26] */ tick(s,UINT32_C(0x1eb9b),3); s->r[1]=((UINT32_C(0xffffffda) + s->r[5])); }
case UINT32_C(0x1eb9e): { /* test eax, eax */ tick(s,UINT32_C(0x1eb9e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1eba0): { /* jne 0x1eba7 */ tick(s,UINT32_C(0x1eba0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1eba7);return;} }
case UINT32_C(0x1eba2): { /* lea ebx, [ebp + 0x56] */ tick(s,UINT32_C(0x1eba2),3); s->r[3]=((UINT32_C(0x56) + s->r[5])); }
case UINT32_C(0x1eba5): { /* jmp 0x1ebaa */ tick(s,UINT32_C(0x1eba5),2); s->ip=UINT32_C(0x1ebaa);return; }
case UINT32_C(0x1eba7): { /* lea ebx, [ebp + 0x5a] */ tick(s,UINT32_C(0x1eba7),3); s->r[3]=((UINT32_C(0x5a) + s->r[5])); }
case UINT32_C(0x1ebaa): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x1ebaa),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x1ebaf): { /* mov eax, edi */ tick(s,UINT32_C(0x1ebaf),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x1ebb1): { /* call 0x21774 */ tick(s,UINT32_C(0x1ebb1),5); uint32_t target=UINT32_C(0x21774);push(s,UINT32_C(0x1ebb6),32);s->ip=target;return; }
case UINT32_C(0x1ebb6): { /* cmp dword ptr [ebp - 0x3a], 2 */ tick(s,UINT32_C(0x1ebb6),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffc6) + s->r[5])),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ebba): { /* jne 0x1ebc2 */ tick(s,UINT32_C(0x1ebba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ebc2);return;} }
case UINT32_C(0x1ebbc): { /* mov eax, dword ptr [ebp - 0x2e] */ tick(s,UINT32_C(0x1ebbc),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd2) + s->r[5])),32)); }
case UINT32_C(0x1ebbf): { /* mov dword ptr [edi + 8], eax */ tick(s,UINT32_C(0x1ebbf),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),s->r[0],32); }
case UINT32_C(0x1ebc2): { /* cmp dword ptr [ebp - 0x1a], 2 */ tick(s,UINT32_C(0x1ebc2),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ebc6): { /* jne 0x1ebcd */ tick(s,UINT32_C(0x1ebc6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ebcd);return;} }
case UINT32_C(0x1ebc8): { /* lea edx, [ebp - 0x2a] */ tick(s,UINT32_C(0x1ebc8),3); s->r[2]=((UINT32_C(0xffffffd6) + s->r[5])); }
case UINT32_C(0x1ebcb): { /* jmp 0x1ebd0 */ tick(s,UINT32_C(0x1ebcb),2); s->ip=UINT32_C(0x1ebd0);return; }
case UINT32_C(0x1ebcd): { /* lea edx, [ebp - 0x26] */ tick(s,UINT32_C(0x1ebcd),3); s->r[2]=((UINT32_C(0xffffffda) + s->r[5])); }
case UINT32_C(0x1ebd0): { /* mov ecx, dword ptr [ebp - 0x3a] */ tick(s,UINT32_C(0x1ebd0),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc6) + s->r[5])),32)); }
case UINT32_C(0x1ebd3): { /* mov eax, edx */ tick(s,UINT32_C(0x1ebd3),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1ebd5): { /* cmp ecx, 4 */ tick(s,UINT32_C(0x1ebd5),3); uint32_t a=s->r[1],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ebd8): { /* jne 0x1ebf5 */ tick(s,UINT32_C(0x1ebd8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ebf5);return;} }
case UINT32_C(0x1ebda): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x1ebda),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ebe1): { /* jne 0x1ebf5 */ tick(s,UINT32_C(0x1ebe1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ebf5);return;} }
case UINT32_C(0x1ebe3): { /* mov ebx, dword ptr [edx] */ tick(s,UINT32_C(0x1ebe3),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x1ebe5): { /* cmp ebx, -0x80 */ tick(s,UINT32_C(0x1ebe5),3); uint32_t a=s->r[3],b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ebe8): { /* jl 0x1ebef */ tick(s,UINT32_C(0x1ebe8),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1ebef);return;} }
case UINT32_C(0x1ebea): { /* cmp ebx, 0x7f */ tick(s,UINT32_C(0x1ebea),3); uint32_t a=s->r[3],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ebed): { /* jle 0x1ebf5 */ tick(s,UINT32_C(0x1ebed),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1ebf5);return;} }
case UINT32_C(0x1ebef): { /* mov dword ptr [eax], 0 */ tick(s,UINT32_C(0x1ebef),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x1ebf5): { /* cmp dword ptr [ebp - 0x3a], 3 */ tick(s,UINT32_C(0x1ebf5),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffc6) + s->r[5])),32),b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ebf9): { /* jne 0x1ec53 */ tick(s,UINT32_C(0x1ebf9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ec53);return;} }
case UINT32_C(0x1ebfb): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x1ebfb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ec02): { /* jne 0x1ec18 */ tick(s,UINT32_C(0x1ec02),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ec18);return;} }
case UINT32_C(0x1ec04): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x1ec04),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x1ec06): { /* cmp ebx, -0x80 */ tick(s,UINT32_C(0x1ec06),3); uint32_t a=s->r[3],b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ec09): { /* jl 0x1ec10 */ tick(s,UINT32_C(0x1ec09),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1ec10);return;} }
case UINT32_C(0x1ec0b): { /* cmp ebx, 0x7f */ tick(s,UINT32_C(0x1ec0b),3); uint32_t a=s->r[3],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ec0e): { /* jle 0x1ec18 */ tick(s,UINT32_C(0x1ec0e),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1ec18);return;} }
case UINT32_C(0x1ec10): { /* mov dword ptr [eax], 0 */ tick(s,UINT32_C(0x1ec10),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x1ec16): { /* jmp 0x1ec2c */ tick(s,UINT32_C(0x1ec16),2); s->ip=UINT32_C(0x1ec2c);return; }
case UINT32_C(0x1ec18): { /* cmp dword ptr [ebp - 0x1a], 0 */ tick(s,UINT32_C(0x1ec18),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ec1c): { /* jne 0x1ec26 */ tick(s,UINT32_C(0x1ec1c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ec26);return;} }
case UINT32_C(0x1ec1e): { /* mov word ptr [ebp + 0x56], 0xe0 */ tick(s,UINT32_C(0x1ec1e),6); wr(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),UINT32_C(0xe0),16); }
case UINT32_C(0x1ec24): { /* jmp 0x1ec2c */ tick(s,UINT32_C(0x1ec24),2); s->ip=UINT32_C(0x1ec2c);return; }
case UINT32_C(0x1ec26): { /* mov word ptr [ebp + 0x5a], 0xe0 */ tick(s,UINT32_C(0x1ec26),6); wr(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),UINT32_C(0xe0),16); }
case UINT32_C(0x1ec2c): { /* xor eax, eax */ tick(s,UINT32_C(0x1ec2c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ec2e): { /* mov al, byte ptr [edi + 0x10] */ tick(s,UINT32_C(0x1ec2e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ec31): { /* shl eax, 5 */ tick(s,UINT32_C(0x1ec31),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x1ec34): { /* and eax, 0xf00 */ tick(s,UINT32_C(0x1ec34),5); uint32_t a=s->r[0],b=UINT32_C(0xf00),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ec39): { /* mov edx, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1ec39),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1ec3c): { /* mov dword ptr [ebp - 0x1e], eax */ tick(s,UINT32_C(0x1ec3c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1ec3f): { /* test edx, edx */ tick(s,UINT32_C(0x1ec3f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x1ec41): { /* jne 0x1ec4c */ tick(s,UINT32_C(0x1ec41),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ec4c);return;} }
case UINT32_C(0x1ec43): { /* mov eax, dword ptr [ebp - 0x1e] */ tick(s,UINT32_C(0x1ec43),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),32)); }
case UINT32_C(0x1ec46): { /* or word ptr [ebp + 0x56], ax */ tick(s,UINT32_C(0x1ec46),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),v,16); }
case UINT32_C(0x1ec4a): { /* jmp 0x1ec53 */ tick(s,UINT32_C(0x1ec4a),2); s->ip=UINT32_C(0x1ec53);return; }
case UINT32_C(0x1ec4c): { /* mov eax, dword ptr [ebp - 0x1e] */ tick(s,UINT32_C(0x1ec4c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),32)); }
case UINT32_C(0x1ec4f): { /* or word ptr [ebp + 0x5a], ax */ tick(s,UINT32_C(0x1ec4f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),v,16); }
case UINT32_C(0x1ec53): { /* cmp dword ptr [ebp - 0x1a], 0 */ tick(s,UINT32_C(0x1ec53),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ec57): { /* jne 0x1ec6f */ tick(s,UINT32_C(0x1ec57),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ec6f);return;} }
case UINT32_C(0x1ec59): { /* mov al, byte ptr [ebp + 0x9e] */ tick(s,UINT32_C(0x1ec59),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x9e) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ec5f): { /* xor ah, ah */ tick(s,UINT32_C(0x1ec5f),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1ec61): { /* mov ebx, dword ptr [ebp + 0x56] */ tick(s,UINT32_C(0x1ec61),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),32)); }
case UINT32_C(0x1ec64): { /* shl eax, 8 */ tick(s,UINT32_C(0x1ec64),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x1ec67): { /* or ebx, eax */ tick(s,UINT32_C(0x1ec67),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1ec69): { /* mov word ptr [ebp + 0x56], bx */ tick(s,UINT32_C(0x1ec69),4); wr(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1ec6d): { /* jmp 0x1ec83 */ tick(s,UINT32_C(0x1ec6d),2); s->ip=UINT32_C(0x1ec83);return; }
case UINT32_C(0x1ec6f): { /* mov al, byte ptr [ebp + 0x9e] */ tick(s,UINT32_C(0x1ec6f),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x9e) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ec75): { /* xor ah, ah */ tick(s,UINT32_C(0x1ec75),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1ec77): { /* mov ecx, dword ptr [ebp + 0x5a] */ tick(s,UINT32_C(0x1ec77),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),32)); }
case UINT32_C(0x1ec7a): { /* shl eax, 8 */ tick(s,UINT32_C(0x1ec7a),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x1ec7d): { /* or ecx, eax */ tick(s,UINT32_C(0x1ec7d),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1ec7f): { /* mov word ptr [ebp + 0x5a], cx */ tick(s,UINT32_C(0x1ec7f),4); wr(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1ec83): { /* mov ecx, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1ec83),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1ec86): { /* inc ecx */ tick(s,UINT32_C(0x1ec86),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x1ec87): { /* mov dword ptr [ebp - 0x4a], ecx */ tick(s,UINT32_C(0x1ec87),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1ec8a): { /* cmp byte ptr [ecx], 0x2b */ tick(s,UINT32_C(0x1ec8a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ec8d): { /* jne 0x1c6c6 */ tick(s,UINT32_C(0x1ec8d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c6c6);return;} }
case UINT32_C(0x1ec93): { /* mov eax, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1ec93),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1ec96): { /* inc eax */ tick(s,UINT32_C(0x1ec96),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1ec97): { /* mov edx, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1ec97),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1ec9a): { /* mov dword ptr [ebp - 0x4a], eax */ tick(s,UINT32_C(0x1ec9a),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1ec9d): { /* cmp edx, 2 */ tick(s,UINT32_C(0x1ec9d),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1eca0): { /* jne 0x1ecb5 */ tick(s,UINT32_C(0x1eca0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ecb5);return;} }
case UINT32_C(0x1eca2): { /* lea eax, [ebp - 0x4a] */ tick(s,UINT32_C(0x1eca2),3); s->r[0]=((UINT32_C(0xffffffb6) + s->r[5])); }
case UINT32_C(0x1eca5): { /* mov edx, dword ptr [ebp + 0x12] */ tick(s,UINT32_C(0x1eca5),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x12) + s->r[5])),32)); }
case UINT32_C(0x1eca8): { /* call 0x25678 */ tick(s,UINT32_C(0x1eca8),5); uint32_t target=UINT32_C(0x25678);push(s,UINT32_C(0x1ecad),32);s->ip=target;return; }
case UINT32_C(0x1ecad): { /* add dword ptr [ebp - 0x2a], eax */ tick(s,UINT32_C(0x1ecad),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffd6) + s->r[5])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xffffffd6) + s->r[5])),v,32); }
case UINT32_C(0x1ecb0): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1ecb0),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1ecb5): { /* lea eax, [ebp - 0x4a] */ tick(s,UINT32_C(0x1ecb5),3); s->r[0]=((UINT32_C(0xffffffb6) + s->r[5])); }
case UINT32_C(0x1ecb8): { /* mov edx, dword ptr [ebp + 0x46] */ tick(s,UINT32_C(0x1ecb8),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x46) + s->r[5])),32)); }
case UINT32_C(0x1ecbb): { /* call 0x25678 */ tick(s,UINT32_C(0x1ecbb),5); uint32_t target=UINT32_C(0x25678);push(s,UINT32_C(0x1ecc0),32);s->ip=target;return; }
case UINT32_C(0x1ecc0): { /* add dword ptr [ebp - 0x26], eax */ tick(s,UINT32_C(0x1ecc0),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),v,32); }
case UINT32_C(0x1ecc3): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1ecc3),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1ecc8): { /* mov eax, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1ecc8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1eccb): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x1eccb),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x1ecce): { /* mov dword ptr [ebp - 0x4a], edx */ tick(s,UINT32_C(0x1ecce),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1ecd1): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x1ecd1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ecd3): { /* mov ebx, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1ecd3),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1ecd6): { /* sub al, 0x60 */ tick(s,UINT32_C(0x1ecd6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x60),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ecd8): { /* test ebx, ebx */ tick(s,UINT32_C(0x1ecd8),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1ecda): { /* jne 0x1ece4 */ tick(s,UINT32_C(0x1ecda),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ece4);return;} }
case UINT32_C(0x1ecdc): { /* xor ah, ah */ tick(s,UINT32_C(0x1ecdc),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1ecde): { /* mov word ptr [ebp + 0x56], ax */ tick(s,UINT32_C(0x1ecde),4); wr(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1ece2): { /* jmp 0x1ecea */ tick(s,UINT32_C(0x1ece2),2); s->ip=UINT32_C(0x1ecea);return; }
case UINT32_C(0x1ece4): { /* xor ah, ah */ tick(s,UINT32_C(0x1ece4),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1ece6): { /* mov word ptr [ebp + 0x5a], ax */ tick(s,UINT32_C(0x1ece6),4); wr(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1ecea): { /* mov eax, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1ecea),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1eced): { /* cmp byte ptr [eax], 0x5d */ tick(s,UINT32_C(0x1eced),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x5d),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ecf0): { /* jne 0x1ed19 */ tick(s,UINT32_C(0x1ecf0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ed19);return;} }
case UINT32_C(0x1ecf2): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x1ecf2),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x1ecf5): { /* mov dword ptr [ebp - 0x4a], ecx */ tick(s,UINT32_C(0x1ecf5),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1ecf8): { /* cmp byte ptr [ecx], 0x2b */ tick(s,UINT32_C(0x1ecf8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ecfb): { /* jne 0x1ed10 */ tick(s,UINT32_C(0x1ecfb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ed10);return;} }
case UINT32_C(0x1ecfd): { /* cmp dword ptr [ebp - 0x1a], 0 */ tick(s,UINT32_C(0x1ecfd),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ed01): { /* jne 0x1ed09 */ tick(s,UINT32_C(0x1ed01),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ed09);return;} }
case UINT32_C(0x1ed03): { /* or byte ptr [ebp + 0x57], 0xf0 */ tick(s,UINT32_C(0x1ed03),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x57) + s->r[5])),8),b=UINT32_C(0xf0),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x57) + s->r[5])),v,8); }
case UINT32_C(0x1ed07): { /* jmp 0x1ed0d */ tick(s,UINT32_C(0x1ed07),2); s->ip=UINT32_C(0x1ed0d);return; }
case UINT32_C(0x1ed09): { /* or byte ptr [ebp + 0x5b], 0xf0 */ tick(s,UINT32_C(0x1ed09),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x5b) + s->r[5])),8),b=UINT32_C(0xf0),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x5b) + s->r[5])),v,8); }
case UINT32_C(0x1ed0d): { /* inc dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1ed0d),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),v,32); }
case UINT32_C(0x1ed10): { /* mov dword ptr [ebp - 0x1e], 2 */ tick(s,UINT32_C(0x1ed10),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),UINT32_C(0x2),32); }
case UINT32_C(0x1ed17): { /* jmp 0x1ed20 */ tick(s,UINT32_C(0x1ed17),2); s->ip=UINT32_C(0x1ed20);return; }
case UINT32_C(0x1ed19): { /* mov dword ptr [ebp - 0x1e], 1 */ tick(s,UINT32_C(0x1ed19),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),UINT32_C(0x1),32); }
case UINT32_C(0x1ed20): { /* mov eax, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1ed20),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1ed23): { /* mov edx, dword ptr [ebp - 0x1e] */ tick(s,UINT32_C(0x1ed23),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),32)); }
case UINT32_C(0x1ed26): { /* shl eax, 2 */ tick(s,UINT32_C(0x1ed26),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x1ed29): { /* add edx, eax */ tick(s,UINT32_C(0x1ed29),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1ed2b): { /* mov dword ptr [ebp - 0x1a], edx */ tick(s,UINT32_C(0x1ed2b),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1ed2e): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1ed2e),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1ed33): { /* xor eax, eax */ tick(s,UINT32_C(0x1ed33),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ed35): { /* mov dword ptr [ebp - 0x2e], eax */ tick(s,UINT32_C(0x1ed35),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd2) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1ed38): { /* mov eax, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1ed38),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1ed3b): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x1ed3b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ed3d): { /* cmp al, 0x6d */ tick(s,UINT32_C(0x1ed3d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6d),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ed3f): { /* je 0x1ed45 */ tick(s,UINT32_C(0x1ed3f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ed45);return;} }
case UINT32_C(0x1ed41): { /* cmp al, 0x7a */ tick(s,UINT32_C(0x1ed41),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7a),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ed43): { /* jne 0x1ed5c */ tick(s,UINT32_C(0x1ed43),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ed5c);return;} }
case UINT32_C(0x1ed45): { /* mov edx, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1ed45),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1ed48): { /* mov edx, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x1ed48),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x1ed4b): { /* mov dword ptr [ebp - 0x2e], edx */ tick(s,UINT32_C(0x1ed4b),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd2) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1ed4e): { /* cmp al, 0x6d */ tick(s,UINT32_C(0x1ed4e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6d),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ed50): { /* jne 0x1ed57 */ tick(s,UINT32_C(0x1ed50),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ed57);return;} }
case UINT32_C(0x1ed52): { /* not edx */ tick(s,UINT32_C(0x1ed52),2); s->r[2]=(~(s->r[2])); }
case UINT32_C(0x1ed54): { /* mov dword ptr [ebp - 0x2e], edx */ tick(s,UINT32_C(0x1ed54),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd2) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1ed57): { /* inc dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1ed57),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),v,32); }
case UINT32_C(0x1ed5a): { /* jmp 0x1ed8b */ tick(s,UINT32_C(0x1ed5a),2); s->ip=UINT32_C(0x1ed8b);return; }
case UINT32_C(0x1ed5c): { /* mov eax, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1ed5c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1ed5f): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x1ed5f),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ed61): { /* cmp dl, 0x30 */ tick(s,UINT32_C(0x1ed61),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ed64): { /* jb 0x1ed8b */ tick(s,UINT32_C(0x1ed64),2); if((s->flags&CF)){s->ip=UINT32_C(0x1ed8b);return;} }
case UINT32_C(0x1ed66): { /* cmp dl, 0x39 */ tick(s,UINT32_C(0x1ed66),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ed69): { /* ja 0x1ed8b */ tick(s,UINT32_C(0x1ed69),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ed8b);return;} }
case UINT32_C(0x1ed6b): { /* mov eax, dword ptr [ebp - 0x2e] */ tick(s,UINT32_C(0x1ed6b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd2) + s->r[5])),32)); }
case UINT32_C(0x1ed6e): { /* mov ecx, dword ptr [ebp - 0x2e] */ tick(s,UINT32_C(0x1ed6e),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd2) + s->r[5])),32)); }
case UINT32_C(0x1ed71): { /* shl eax, 2 */ tick(s,UINT32_C(0x1ed71),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x1ed74): { /* add eax, ecx */ tick(s,UINT32_C(0x1ed74),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ed76): { /* add eax, eax */ tick(s,UINT32_C(0x1ed76),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ed78): { /* and edx, 0xff */ tick(s,UINT32_C(0x1ed78),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1ed7e): { /* add eax, edx */ tick(s,UINT32_C(0x1ed7e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ed80): { /* sub eax, 0x30 */ tick(s,UINT32_C(0x1ed80),3); uint32_t a=s->r[0],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ed83): { /* mov dword ptr [ebp - 0x2e], eax */ tick(s,UINT32_C(0x1ed83),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd2) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1ed86): { /* inc dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1ed86),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),v,32); }
case UINT32_C(0x1ed89): { /* jmp 0x1ed5c */ tick(s,UINT32_C(0x1ed89),2); s->ip=UINT32_C(0x1ed5c);return; }
case UINT32_C(0x1ed8b): { /* cmp dword ptr [ebp - 0x2e], 0 */ tick(s,UINT32_C(0x1ed8b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffd2) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ed8f): { /* jne 0x1eda7 */ tick(s,UINT32_C(0x1ed8f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1eda7);return;} }
case UINT32_C(0x1ed91): { /* mov ebx, dword ptr [ebp - 0x22] */ tick(s,UINT32_C(0x1ed91),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),32)); }
case UINT32_C(0x1ed94): { /* cmp ebx, 0x30 */ tick(s,UINT32_C(0x1ed94),3); uint32_t a=s->r[3],b=UINT32_C(0x30),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ed97): { /* je 0x1ed9e */ tick(s,UINT32_C(0x1ed97),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ed9e);return;} }
case UINT32_C(0x1ed99): { /* cmp ebx, 0x31 */ tick(s,UINT32_C(0x1ed99),3); uint32_t a=s->r[3],b=UINT32_C(0x31),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ed9c): { /* jne 0x1eda7 */ tick(s,UINT32_C(0x1ed9c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1eda7);return;} }
case UINT32_C(0x1ed9e): { /* mov byte ptr [ebp + 0x7a], 0x2f */ tick(s,UINT32_C(0x1ed9e),4); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),UINT32_C(0x2f),8); }
case UINT32_C(0x1eda2): { /* jmp 0x1cf6e */ tick(s,UINT32_C(0x1eda2),5); s->ip=UINT32_C(0x1cf6e);return; }
case UINT32_C(0x1eda7): { /* cmp dword ptr [ebp - 0x1a], 1 */ tick(s,UINT32_C(0x1eda7),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1edab): { /* jg 0x1edb5 */ tick(s,UINT32_C(0x1edab),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1edb5);return;} }
case UINT32_C(0x1edad): { /* mov eax, dword ptr [ebp - 0x2e] */ tick(s,UINT32_C(0x1edad),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd2) + s->r[5])),32)); }
case UINT32_C(0x1edb0): { /* mov dword ptr [ebp - 0x26], eax */ tick(s,UINT32_C(0x1edb0),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1edb3): { /* jmp 0x1edbb */ tick(s,UINT32_C(0x1edb3),2); s->ip=UINT32_C(0x1edbb);return; }
case UINT32_C(0x1edb5): { /* mov eax, dword ptr [ebp - 0x2e] */ tick(s,UINT32_C(0x1edb5),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd2) + s->r[5])),32)); }
case UINT32_C(0x1edb8): { /* mov dword ptr [ebp - 0x2a], eax */ tick(s,UINT32_C(0x1edb8),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd6) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1edbb): { /* mov eax, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1edbb),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1edbe): { /* shl eax, 2 */ tick(s,UINT32_C(0x1edbe),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x1edc1): { /* add eax, 3 */ tick(s,UINT32_C(0x1edc1),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1edc4): { /* mov dword ptr [ebp - 0x1a], eax */ tick(s,UINT32_C(0x1edc4),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1edc7): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1edc7),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1edcc): { /* xor edx, edx */ tick(s,UINT32_C(0x1edcc),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1edce): { /* mov dword ptr [ebp - 0x2e], edx */ tick(s,UINT32_C(0x1edce),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd2) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1edd1): { /* mov eax, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1edd1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1edd4): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x1edd4),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1edd6): { /* cmp dl, 0x30 */ tick(s,UINT32_C(0x1edd6),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x1edd9): { /* jb 0x1ee04 */ tick(s,UINT32_C(0x1edd9),2); if((s->flags&CF)){s->ip=UINT32_C(0x1ee04);return;} }
case UINT32_C(0x1eddb): { /* cmp dl, 0x39 */ tick(s,UINT32_C(0x1eddb),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x1edde): { /* ja 0x1ee04 */ tick(s,UINT32_C(0x1edde),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ee04);return;} }
case UINT32_C(0x1ede0): { /* mov eax, dword ptr [ebp - 0x2e] */ tick(s,UINT32_C(0x1ede0),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd2) + s->r[5])),32)); }
case UINT32_C(0x1ede3): { /* mov ebx, dword ptr [ebp - 0x2e] */ tick(s,UINT32_C(0x1ede3),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd2) + s->r[5])),32)); }
case UINT32_C(0x1ede6): { /* shl eax, 2 */ tick(s,UINT32_C(0x1ede6),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x1ede9): { /* add eax, ebx */ tick(s,UINT32_C(0x1ede9),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1edeb): { /* add eax, eax */ tick(s,UINT32_C(0x1edeb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1eded): { /* and edx, 0xff */ tick(s,UINT32_C(0x1eded),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1edf3): { /* mov ecx, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1edf3),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1edf6): { /* add eax, edx */ tick(s,UINT32_C(0x1edf6),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1edf8): { /* inc ecx */ tick(s,UINT32_C(0x1edf8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x1edf9): { /* sub eax, 0x30 */ tick(s,UINT32_C(0x1edf9),3); uint32_t a=s->r[0],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1edfc): { /* mov dword ptr [ebp - 0x4a], ecx */ tick(s,UINT32_C(0x1edfc),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1edff): { /* mov dword ptr [ebp - 0x2e], eax */ tick(s,UINT32_C(0x1edff),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd2) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1ee02): { /* jmp 0x1edd1 */ tick(s,UINT32_C(0x1ee02),2); s->ip=UINT32_C(0x1edd1);return; }
case UINT32_C(0x1ee04): { /* cmp dword ptr [ebp - 0x2e], 1 */ tick(s,UINT32_C(0x1ee04),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffd2) + s->r[5])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ee08): { /* jne 0x1c6c6 */ tick(s,UINT32_C(0x1ee08),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c6c6);return;} }
case UINT32_C(0x1ee0e): { /* mov edx, dword ptr [ebp + 0x46] */ tick(s,UINT32_C(0x1ee0e),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x46) + s->r[5])),32)); }
case UINT32_C(0x1ee11): { /* xor eax, eax */ tick(s,UINT32_C(0x1ee11),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ee13): { /* mov al, byte ptr [edx + 4] */ tick(s,UINT32_C(0x1ee13),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ee16): { /* mov eax, dword ptr [eax*4 + 0x69c94] */ tick(s,UINT32_C(0x1ee16),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x1ee1d): { /* mov edx, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1ee1d),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1ee20): { /* not eax */ tick(s,UINT32_C(0x1ee20),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x1ee22): { /* and edx, eax */ tick(s,UINT32_C(0x1ee22),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1ee24): { /* mov dword ptr [ebp - 0x66], edx */ tick(s,UINT32_C(0x1ee24),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1ee27): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1ee27),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1ee2c): { /* mov eax, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1ee2c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1ee2f): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x1ee2f),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x1ee32): { /* mov dword ptr [ebp - 0x4a], ebx */ tick(s,UINT32_C(0x1ee32),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1ee35): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x1ee35),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ee37): { /* sub bl, 0x30 */ tick(s,UINT32_C(0x1ee37),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ee3a): { /* je 0x1ee41 */ tick(s,UINT32_C(0x1ee3a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ee41);return;} }
case UINT32_C(0x1ee3c): { /* cmp bl, 4 */ tick(s,UINT32_C(0x1ee3c),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ee3f): { /* jne 0x1ee92 */ tick(s,UINT32_C(0x1ee3f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ee92);return;} }
case UINT32_C(0x1ee41): { /* mov ecx, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1ee41),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1ee44): { /* cmp ecx, 0x7e */ tick(s,UINT32_C(0x1ee44),3); uint32_t a=s->r[1],b=UINT32_C(0x7e),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ee47): { /* je 0x1ee53 */ tick(s,UINT32_C(0x1ee47),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ee53);return;} }
case UINT32_C(0x1ee49): { /* cmp ecx, 0x5a */ tick(s,UINT32_C(0x1ee49),3); uint32_t a=s->r[1],b=UINT32_C(0x5a),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ee4c): { /* je 0x1ee53 */ tick(s,UINT32_C(0x1ee4c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ee53);return;} }
case UINT32_C(0x1ee4e): { /* cmp ecx, 0x5f */ tick(s,UINT32_C(0x1ee4e),3); uint32_t a=s->r[1],b=UINT32_C(0x5f),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ee51): { /* jne 0x1ee6c */ tick(s,UINT32_C(0x1ee51),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ee6c);return;} }
case UINT32_C(0x1ee53): { /* mov eax, dword ptr [ebp + 0x46] */ tick(s,UINT32_C(0x1ee53),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x46) + s->r[5])),32)); }
case UINT32_C(0x1ee56): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x1ee56),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ee59): { /* jne 0x1ee6c */ tick(s,UINT32_C(0x1ee59),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ee6c);return;} }
case UINT32_C(0x1ee5b): { /* cmp byte ptr [eax + 4], 0x11 */ tick(s,UINT32_C(0x1ee5b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=UINT32_C(0x11),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ee5f): { /* jb 0x1ee6c */ tick(s,UINT32_C(0x1ee5f),2); if((s->flags&CF)){s->ip=UINT32_C(0x1ee6c);return;} }
case UINT32_C(0x1ee61): { /* mov edx, dword ptr [ebp + 0x46] */ tick(s,UINT32_C(0x1ee61),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x46) + s->r[5])),32)); }
case UINT32_C(0x1ee64): { /* xor eax, eax */ tick(s,UINT32_C(0x1ee64),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ee66): { /* mov al, byte ptr [edx + 4] */ tick(s,UINT32_C(0x1ee66),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ee69): { /* mov dword ptr [ebp - 0x52], eax */ tick(s,UINT32_C(0x1ee69),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1ee6c): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1ee6c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1ee6f): { /* cmp byte ptr [eax + 1], 9 */ tick(s,UINT32_C(0x1ee6f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ee73): { /* jne 0x1ee7c */ tick(s,UINT32_C(0x1ee73),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ee7c);return;} }
case UINT32_C(0x1ee75): { /* mov edx, 8 */ tick(s,UINT32_C(0x1ee75),5); s->r[2]=(UINT32_C(0x8)); }
case UINT32_C(0x1ee7a): { /* jmp 0x1ee81 */ tick(s,UINT32_C(0x1ee7a),2); s->ip=UINT32_C(0x1ee81);return; }
case UINT32_C(0x1ee7c): { /* mov edx, 4 */ tick(s,UINT32_C(0x1ee7c),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x1ee81): { /* mov eax, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1ee81),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1ee84): { /* call 0x256c8 */ tick(s,UINT32_C(0x1ee84),5); uint32_t target=UINT32_C(0x256c8);push(s,UINT32_C(0x1ee89),32);s->ip=target;return; }
case UINT32_C(0x1ee89): { /* mov byte ptr [ebp + 0x7a], 0x2f */ tick(s,UINT32_C(0x1ee89),4); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),UINT32_C(0x2f),8); }
case UINT32_C(0x1ee8d): { /* jmp 0x1cfb0 */ tick(s,UINT32_C(0x1ee8d),5); s->ip=UINT32_C(0x1cfb0);return; }
case UINT32_C(0x1ee92): { /* cmp bl, 1 */ tick(s,UINT32_C(0x1ee92),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ee95): { /* jne 0x1eeab */ tick(s,UINT32_C(0x1ee95),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1eeab);return;} }
case UINT32_C(0x1ee97): { /* mov edx, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1ee97),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1ee9a): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1ee9a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1ee9d): { /* call 0x21e44 */ tick(s,UINT32_C(0x1ee9d),5); uint32_t target=UINT32_C(0x21e44);push(s,UINT32_C(0x1eea2),32);s->ip=target;return; }
case UINT32_C(0x1eea2): { /* mov byte ptr [ebp + 0x7a], 0x2f */ tick(s,UINT32_C(0x1eea2),4); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),UINT32_C(0x2f),8); }
case UINT32_C(0x1eea6): { /* jmp 0x1cfb0 */ tick(s,UINT32_C(0x1eea6),5); s->ip=UINT32_C(0x1cfb0);return; }
case UINT32_C(0x1eeab): { /* cmp bl, 2 */ tick(s,UINT32_C(0x1eeab),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1eeae): { /* jne 0x1eec7 */ tick(s,UINT32_C(0x1eeae),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1eec7);return;} }
case UINT32_C(0x1eeb0): { /* mov ebx, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1eeb0),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1eeb3): { /* mov edx, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1eeb3),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1eeb6): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1eeb6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1eeb9): { /* call 0x21e4c */ tick(s,UINT32_C(0x1eeb9),5); uint32_t target=UINT32_C(0x21e4c);push(s,UINT32_C(0x1eebe),32);s->ip=target;return; }
case UINT32_C(0x1eebe): { /* mov byte ptr [ebp + 0x7a], 0x2f */ tick(s,UINT32_C(0x1eebe),4); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),UINT32_C(0x2f),8); }
case UINT32_C(0x1eec2): { /* jmp 0x1cfb0 */ tick(s,UINT32_C(0x1eec2),5); s->ip=UINT32_C(0x1cfb0);return; }
case UINT32_C(0x1eec7): { /* cmp bl, 3 */ tick(s,UINT32_C(0x1eec7),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1eeca): { /* jne 0x1eee9 */ tick(s,UINT32_C(0x1eeca),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1eee9);return;} }
case UINT32_C(0x1eecc): { /* mov ecx, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1eecc),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1eecf): { /* mov ebx, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1eecf),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1eed2): { /* mov edx, dword ptr [ebp - 0x72] */ tick(s,UINT32_C(0x1eed2),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),32)); }
case UINT32_C(0x1eed5): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1eed5),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1eed8): { /* call 0x22330 */ tick(s,UINT32_C(0x1eed8),5); uint32_t target=UINT32_C(0x22330);push(s,UINT32_C(0x1eedd),32);s->ip=target;return; }
case UINT32_C(0x1eedd): { /* mov dword ptr [ebp - 0x52], eax */ tick(s,UINT32_C(0x1eedd),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1eee0): { /* mov byte ptr [ebp + 0x7a], 0x2f */ tick(s,UINT32_C(0x1eee0),4); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),UINT32_C(0x2f),8); }
case UINT32_C(0x1eee4): { /* jmp 0x1cfb0 */ tick(s,UINT32_C(0x1eee4),5); s->ip=UINT32_C(0x1cfb0);return; }
case UINT32_C(0x1eee9): { /* cmp bl, 5 */ tick(s,UINT32_C(0x1eee9),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x1eeec): { /* je 0x1eef7 */ tick(s,UINT32_C(0x1eeec),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1eef7);return;} }
case UINT32_C(0x1eeee): { /* cmp bl, 6 */ tick(s,UINT32_C(0x1eeee),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x1eef1): { /* jne 0x1ef9e */ tick(s,UINT32_C(0x1eef1),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ef9e);return;} }
case UINT32_C(0x1eef7): { /* mov eax, 0xca */ tick(s,UINT32_C(0x1eef7),5); s->r[0]=(UINT32_C(0xca)); }
case UINT32_C(0x1eefc): { /* xor edx, edx */ tick(s,UINT32_C(0x1eefc),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1eefe): { /* call 0x25be4 */ tick(s,UINT32_C(0x1eefe),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x1ef03),32);s->ip=target;return; }
case UINT32_C(0x1ef03): { /* cmp bl, 5 */ tick(s,UINT32_C(0x1ef03),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ef06): { /* jne 0x1ef0f */ tick(s,UINT32_C(0x1ef06),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ef0f);return;} }
case UINT32_C(0x1ef08): { /* mov eax, 0x2b */ tick(s,UINT32_C(0x1ef08),5); s->r[0]=(UINT32_C(0x2b)); }
case UINT32_C(0x1ef0d): { /* jmp 0x1ef14 */ tick(s,UINT32_C(0x1ef0d),2); s->ip=UINT32_C(0x1ef14);return; }
case UINT32_C(0x1ef0f): { /* mov eax, 0x29 */ tick(s,UINT32_C(0x1ef0f),5); s->r[0]=(UINT32_C(0x29)); }
case UINT32_C(0x1ef14): { /* mov ebx, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1ef14),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1ef17): { /* xor edx, edx */ tick(s,UINT32_C(0x1ef17),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1ef19): { /* mov dl, byte ptr [ebx] */ tick(s,UINT32_C(0x1ef19),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ef1b): { /* mov bl, byte ptr [edx + 0x6a3b8] */ tick(s,UINT32_C(0x1ef1b),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ef21): { /* mov cl, al */ tick(s,UINT32_C(0x1ef21),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ef23): { /* test bl, 4 */ tick(s,UINT32_C(0x1ef23),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x1ef26): { /* je 0x1ef40 */ tick(s,UINT32_C(0x1ef26),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ef40);return;} }
case UINT32_C(0x1ef28): { /* mov edx, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1ef28),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1ef2b): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1ef2b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1ef2d): { /* mov edx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x1ef2d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x1ef30): { /* mov bl, al */ tick(s,UINT32_C(0x1ef30),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ef32): { /* mov dl, byte ptr [edx + 1] */ tick(s,UINT32_C(0x1ef32),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ef35): { /* mov eax, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1ef35),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1ef38): { /* and edx, 0xff */ tick(s,UINT32_C(0x1ef38),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1ef3e): { /* jmp 0x1ef4f */ tick(s,UINT32_C(0x1ef3e),2); s->ip=UINT32_C(0x1ef4f);return; }
case UINT32_C(0x1ef40): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1ef40),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1ef42): { /* mov bl, al */ tick(s,UINT32_C(0x1ef42),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ef44): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1ef44),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1ef47): { /* xor edx, edx */ tick(s,UINT32_C(0x1ef47),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1ef49): { /* mov dl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x1ef49),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ef4c): { /* mov eax, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1ef4c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1ef4f): { /* call 0x25754 */ tick(s,UINT32_C(0x1ef4f),5); uint32_t target=UINT32_C(0x25754);push(s,UINT32_C(0x1ef54),32);s->ip=target;return; }
case UINT32_C(0x1ef54): { /* cmp cl, 0x2b */ tick(s,UINT32_C(0x1ef54),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ef57): { /* jne 0x1ef79 */ tick(s,UINT32_C(0x1ef57),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ef79);return;} }
case UINT32_C(0x1ef59): { /* mov eax, dword ptr [ebp - 0x7a] */ tick(s,UINT32_C(0x1ef59),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff86) + s->r[5])),32)); }
case UINT32_C(0x1ef5c): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1ef5c),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1ef5e): { /* mov dword ptr [ebp - 0x52], eax */ tick(s,UINT32_C(0x1ef5e),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1ef61): { /* mov dword ptr [ebp - 0x3e], ebx */ tick(s,UINT32_C(0x1ef61),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc2) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1ef64): { /* mov dword ptr [ebp - 0x56], ebx */ tick(s,UINT32_C(0x1ef64),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffaa) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1ef67): { /* mov eax, dword ptr [ebp - 0x6e] */ tick(s,UINT32_C(0x1ef67),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff92) + s->r[5])),32)); }
case UINT32_C(0x1ef6a): { /* mov dword ptr [ebp - 0x5a], ebx */ tick(s,UINT32_C(0x1ef6a),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffa6) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1ef6d): { /* mov dword ptr [ebp - 0x66], eax */ tick(s,UINT32_C(0x1ef6d),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1ef70): { /* mov byte ptr [ebp + 0x7a], 0x2f */ tick(s,UINT32_C(0x1ef70),4); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),UINT32_C(0x2f),8); }
case UINT32_C(0x1ef74): { /* jmp 0x1cfb0 */ tick(s,UINT32_C(0x1ef74),5); s->ip=UINT32_C(0x1cfb0);return; }
case UINT32_C(0x1ef79): { /* mov eax, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1ef79),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1ef7c): { /* mov eax, dword ptr [eax*4 + 0x69c94] */ tick(s,UINT32_C(0x1ef7c),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x1ef83): { /* mov edx, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1ef83),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1ef86): { /* not eax */ tick(s,UINT32_C(0x1ef86),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x1ef88): { /* and edx, eax */ tick(s,UINT32_C(0x1ef88),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1ef8a): { /* mov eax, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1ef8a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1ef8d): { /* mov dword ptr [ebp - 0x66], edx */ tick(s,UINT32_C(0x1ef8d),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1ef90): { /* call 0x3c670 */ tick(s,UINT32_C(0x1ef90),5); uint32_t target=UINT32_C(0x3c670);push(s,UINT32_C(0x1ef95),32);s->ip=target;return; }
case UINT32_C(0x1ef95): { /* mov byte ptr [ebp + 0x7a], 0x2f */ tick(s,UINT32_C(0x1ef95),4); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),UINT32_C(0x2f),8); }
case UINT32_C(0x1ef99): { /* jmp 0x1cfb0 */ tick(s,UINT32_C(0x1ef99),5); s->ip=UINT32_C(0x1cfb0);return; }
case UINT32_C(0x1ef9e): { /* cmp bl, 7 */ tick(s,UINT32_C(0x1ef9e),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x1efa1): { /* jne 0x1efd0 */ tick(s,UINT32_C(0x1efa1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1efd0);return;} }
case UINT32_C(0x1efa3): { /* mov ebx, 0x2b */ tick(s,UINT32_C(0x1efa3),5); s->r[3]=(UINT32_C(0x2b)); }
case UINT32_C(0x1efa8): { /* mov edx, 8 */ tick(s,UINT32_C(0x1efa8),5); s->r[2]=(UINT32_C(0x8)); }
case UINT32_C(0x1efad): { /* mov eax, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1efad),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1efb0): { /* call 0x25754 */ tick(s,UINT32_C(0x1efb0),5); uint32_t target=UINT32_C(0x25754);push(s,UINT32_C(0x1efb5),32);s->ip=target;return; }
case UINT32_C(0x1efb5): { /* mov ebx, 0x29 */ tick(s,UINT32_C(0x1efb5),5); s->r[3]=(UINT32_C(0x29)); }
case UINT32_C(0x1efba): { /* mov edx, 8 */ tick(s,UINT32_C(0x1efba),5); s->r[2]=(UINT32_C(0x8)); }
case UINT32_C(0x1efbf): { /* mov eax, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1efbf),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1efc2): { /* call 0x25754 */ tick(s,UINT32_C(0x1efc2),5); uint32_t target=UINT32_C(0x25754);push(s,UINT32_C(0x1efc7),32);s->ip=target;return; }
case UINT32_C(0x1efc7): { /* mov byte ptr [ebp + 0x7a], 0x2f */ tick(s,UINT32_C(0x1efc7),4); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),UINT32_C(0x2f),8); }
case UINT32_C(0x1efcb): { /* jmp 0x1cfb0 */ tick(s,UINT32_C(0x1efcb),5); s->ip=UINT32_C(0x1cfb0);return; }
case UINT32_C(0x1efd0): { /* cmp bl, 8 */ tick(s,UINT32_C(0x1efd0),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1efd3): { /* jne 0x1efe8 */ tick(s,UINT32_C(0x1efd3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1efe8);return;} }
case UINT32_C(0x1efd5): { /* mov ebx, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1efd5),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1efd8): { /* mov edx, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1efd8),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1efdb): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1efdb),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1efde): { /* call 0x2383c */ tick(s,UINT32_C(0x1efde),5); uint32_t target=UINT32_C(0x2383c);push(s,UINT32_C(0x1efe3),32);s->ip=target;return; }
case UINT32_C(0x1efe3): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1efe3),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1efe8): { /* cmp bl, 9 */ tick(s,UINT32_C(0x1efe8),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x1efeb): { /* jne 0x1e803 */ tick(s,UINT32_C(0x1efeb),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e803);return;} }
case UINT32_C(0x1eff1): { /* mov eax, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1eff1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1eff4): { /* call 0x21de4 */ tick(s,UINT32_C(0x1eff4),5); uint32_t target=UINT32_C(0x21de4);push(s,UINT32_C(0x1eff9),32);s->ip=target;return; }
case UINT32_C(0x1eff9): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1eff9),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1effe): { /* mov eax, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1effe),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
s->ip=UINT32_C(0x1f001);return;
default: fail(s,"untranslated instruction address"); }}
