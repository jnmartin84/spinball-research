static void page_45(CPU *s) { switch(s->ip) {
case UINT32_C(0x45001): { /* mov edx, dword ptr [0x70b68] */ tick(s,UINT32_C(0x45001),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b68))),32)); }
case UINT32_C(0x45007): { /* add edx, 0x1c */ tick(s,UINT32_C(0x45007),3); uint32_t a=s->r[2],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4500a): { /* mov eax, 0x1c */ tick(s,UINT32_C(0x4500a),5); s->r[0]=(UINT32_C(0x1c)); }
case UINT32_C(0x4500f): { /* mov dword ptr [0x70b68], edx */ tick(s,UINT32_C(0x4500f),6); wr(s,(sb(s,3)+(UINT32_C(0x70b68))),s->r[2],32); }
case UINT32_C(0x45015): { /* call 0x17f98 */ tick(s,UINT32_C(0x45015),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x4501a),32);s->ip=target;return; }
case UINT32_C(0x4501a): { /* mov dword ptr [eax], 0 */ tick(s,UINT32_C(0x4501a),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x45020): { /* mov dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x45020),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x45027): { /* mov dword ptr [eax + 8], 0 */ tick(s,UINT32_C(0x45027),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x4502e): { /* mov edx, eax */ tick(s,UINT32_C(0x4502e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x45030): { /* mov dword ptr [eax + 0xc], 0 */ tick(s,UINT32_C(0x45030),7); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x45037): { /* call 0x52f7c */ tick(s,UINT32_C(0x45037),5); uint32_t target=UINT32_C(0x52f7c);push(s,UINT32_C(0x4503c),32);s->ip=target;return; }
case UINT32_C(0x4503c): { /* mov byte ptr [edx + 0x18], 1 */ tick(s,UINT32_C(0x4503c),4); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),UINT32_C(0x1),8); }
case UINT32_C(0x45040): { /* mov word ptr [edx + 0x14], 1 */ tick(s,UINT32_C(0x45040),6); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),UINT32_C(0x1),16); }
case UINT32_C(0x45046): { /* mov byte ptr [edx + 0x1a], 0 */ tick(s,UINT32_C(0x45046),4); wr(s,(sb(s,3)+(UINT32_C(0x1a) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x4504a): { /* mov byte ptr [edx + 0x19], 0 */ tick(s,UINT32_C(0x4504a),4); wr(s,(sb(s,3)+(UINT32_C(0x19) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x4504e): { /* mov byte ptr [edx + 0x1b], 0 */ tick(s,UINT32_C(0x4504e),4); wr(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x45052): { /* mov bx, word ptr [0x6acec] */ tick(s,UINT32_C(0x45052),7); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6acec))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45059): { /* mov dword ptr [edx + 0x10], eax */ tick(s,UINT32_C(0x45059),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4505c): { /* inc ebx */ tick(s,UINT32_C(0x4505c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4505d): { /* mov eax, edx */ tick(s,UINT32_C(0x4505d),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4505f): { /* mov word ptr [0x6acec], bx */ tick(s,UINT32_C(0x4505f),7); wr(s,(sb(s,3)+(UINT32_C(0x6acec))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45066): { /* mov word ptr [edx + 0x16], bx */ tick(s,UINT32_C(0x45066),4); wr(s,(sb(s,3)+(UINT32_C(0x16) + s->r[2])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4506a): { /* pop ebp */ tick(s,UINT32_C(0x4506a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4506b): { /* pop edx */ tick(s,UINT32_C(0x4506b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4506c): { /* pop ebx */ tick(s,UINT32_C(0x4506c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4506d): { /* ret  */ tick(s,UINT32_C(0x4506d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x45070): { /* push ecx */ tick(s,UINT32_C(0x45070),1); push(s,s->r[1],32); }
case UINT32_C(0x45071): { /* push ebp */ tick(s,UINT32_C(0x45071),1); push(s,s->r[5],32); }
case UINT32_C(0x45072): { /* mov ebp, esp */ tick(s,UINT32_C(0x45072),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x45074): { /* mov ecx, edx */ tick(s,UINT32_C(0x45074),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x45076): { /* mov edx, ebx */ tick(s,UINT32_C(0x45076),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x45078): { /* test eax, eax */ tick(s,UINT32_C(0x45078),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4507a): { /* je 0x450a4 */ tick(s,UINT32_C(0x4507a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x450a4);return;} }
case UINT32_C(0x4507c): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x4507c),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4507e): { /* test ebx, ebx */ tick(s,UINT32_C(0x4507e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x45080): { /* je 0x450a4 */ tick(s,UINT32_C(0x45080),2); if((s->flags&ZF)){s->ip=UINT32_C(0x450a4);return;} }
case UINT32_C(0x45082): { /* cmp ecx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x45082),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x45085): { /* jne 0x4509f */ tick(s,UINT32_C(0x45085),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4509f);return;} }
case UINT32_C(0x45087): { /* mov ecx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x45087),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4508a): { /* mov eax, edx */ tick(s,UINT32_C(0x4508a),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4508c): { /* mov edx, ecx */ tick(s,UINT32_C(0x4508c),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x4508e): { /* call 0x44cdc */ tick(s,UINT32_C(0x4508e),5); uint32_t target=UINT32_C(0x44cdc);push(s,UINT32_C(0x45093),32);s->ip=target;return; }
case UINT32_C(0x45093): { /* test al, al */ tick(s,UINT32_C(0x45093),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45095): { /* jne 0x4509a */ tick(s,UINT32_C(0x45095),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4509a);return;} }
case UINT32_C(0x45097): { /* mov byte ptr [ebx + 0x18], al */ tick(s,UINT32_C(0x45097),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4509a): { /* mov al, 1 */ tick(s,UINT32_C(0x4509a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4509c): { /* pop ebp */ tick(s,UINT32_C(0x4509c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4509d): { /* pop ecx */ tick(s,UINT32_C(0x4509d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4509e): { /* ret  */ tick(s,UINT32_C(0x4509e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4509f): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4509f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x450a2): { /* jmp 0x45078 */ tick(s,UINT32_C(0x450a2),2); s->ip=UINT32_C(0x45078);return; }
case UINT32_C(0x450a4): { /* xor al, al */ tick(s,UINT32_C(0x450a4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x450a6): { /* pop ebp */ tick(s,UINT32_C(0x450a6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x450a7): { /* pop ecx */ tick(s,UINT32_C(0x450a7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x450a8): { /* ret  */ tick(s,UINT32_C(0x450a8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x450ac): { /* push ebx */ tick(s,UINT32_C(0x450ac),1); push(s,s->r[3],32); }
case UINT32_C(0x450ad): { /* push ecx */ tick(s,UINT32_C(0x450ad),1); push(s,s->r[1],32); }
case UINT32_C(0x450ae): { /* push esi */ tick(s,UINT32_C(0x450ae),1); push(s,s->r[6],32); }
case UINT32_C(0x450af): { /* push edi */ tick(s,UINT32_C(0x450af),1); push(s,s->r[7],32); }
case UINT32_C(0x450b0): { /* push ebp */ tick(s,UINT32_C(0x450b0),1); push(s,s->r[5],32); }
case UINT32_C(0x450b1): { /* mov ebp, esp */ tick(s,UINT32_C(0x450b1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x450b3): { /* mov esi, eax */ tick(s,UINT32_C(0x450b3),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x450b5): { /* mov ebx, edx */ tick(s,UINT32_C(0x450b5),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x450b7): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x450b7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x450ba): { /* xor ecx, ecx */ tick(s,UINT32_C(0x450ba),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x450bc): { /* test eax, eax */ tick(s,UINT32_C(0x450bc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x450be): { /* je 0x450cc */ tick(s,UINT32_C(0x450be),2); if((s->flags&ZF)){s->ip=UINT32_C(0x450cc);return;} }
case UINT32_C(0x450c0): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x450c0),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x450c2): { /* test edx, edx */ tick(s,UINT32_C(0x450c2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x450c4): { /* je 0x450cc */ tick(s,UINT32_C(0x450c4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x450cc);return;} }
case UINT32_C(0x450c6): { /* inc ecx */ tick(s,UINT32_C(0x450c6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x450c7): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x450c7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x450ca): { /* jmp 0x450bc */ tick(s,UINT32_C(0x450ca),2); s->ip=UINT32_C(0x450bc);return; }
case UINT32_C(0x450cc): { /* cmp byte ptr [0x6ad07], 0 */ tick(s,UINT32_C(0x450cc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad07))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x450d3): { /* jne 0x450de */ tick(s,UINT32_C(0x450d3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x450de);return;} }
case UINT32_C(0x450d5): { /* cmp ecx, 2 */ tick(s,UINT32_C(0x450d5),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x450d8): { /* jg 0x45157 */ tick(s,UINT32_C(0x450d8),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x45157);return;} }
case UINT32_C(0x450de): { /* mov edi, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x450de),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x450e1): { /* test edi, edi */ tick(s,UINT32_C(0x450e1),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x450e3): { /* je 0x4511a */ tick(s,UINT32_C(0x450e3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4511a);return;} }
case UINT32_C(0x450e5): { /* mov ecx, dword ptr [edi] */ tick(s,UINT32_C(0x450e5),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x450e7): { /* test ecx, ecx */ tick(s,UINT32_C(0x450e7),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x450e9): { /* je 0x4511a */ tick(s,UINT32_C(0x450e9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4511a);return;} }
case UINT32_C(0x450eb): { /* cmp ecx, ebx */ tick(s,UINT32_C(0x450eb),2); uint32_t a=s->r[1],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x450ed): { /* je 0x45115 */ tick(s,UINT32_C(0x450ed),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45115);return;} }
case UINT32_C(0x450ef): { /* mov eax, ecx */ tick(s,UINT32_C(0x450ef),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x450f1): { /* mov edx, esi */ tick(s,UINT32_C(0x450f1),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x450f3): { /* call 0x44cdc */ tick(s,UINT32_C(0x450f3),5); uint32_t target=UINT32_C(0x44cdc);push(s,UINT32_C(0x450f8),32);s->ip=target;return; }
case UINT32_C(0x450f8): { /* test al, al */ tick(s,UINT32_C(0x450f8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x450fa): { /* je 0x45115 */ tick(s,UINT32_C(0x450fa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45115);return;} }
case UINT32_C(0x450fc): { /* mov eax, dword ptr [ecx + 0x10] */ tick(s,UINT32_C(0x450fc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),32)); }
case UINT32_C(0x450ff): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x450ff),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x45102): { /* test edx, edx */ tick(s,UINT32_C(0x45102),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x45104): { /* je 0x45111 */ tick(s,UINT32_C(0x45104),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45111);return;} }
case UINT32_C(0x45106): { /* mov eax, edx */ tick(s,UINT32_C(0x45106),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x45108): { /* cmp dword ptr [edx], 0 */ tick(s,UINT32_C(0x45108),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4510b): { /* je 0x45111 */ tick(s,UINT32_C(0x4510b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45111);return;} }
case UINT32_C(0x4510d): { /* cmp esi, dword ptr [eax] */ tick(s,UINT32_C(0x4510d),2); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4510f): { /* je 0x45115 */ tick(s,UINT32_C(0x4510f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45115);return;} }
case UINT32_C(0x45111): { /* mov eax, ecx */ tick(s,UINT32_C(0x45111),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x45113): { /* jmp 0x45159 */ tick(s,UINT32_C(0x45113),2); s->ip=UINT32_C(0x45159);return; }
case UINT32_C(0x45115): { /* mov edi, dword ptr [edi + 4] */ tick(s,UINT32_C(0x45115),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x45118): { /* jmp 0x450e1 */ tick(s,UINT32_C(0x45118),2); s->ip=UINT32_C(0x450e1);return; }
case UINT32_C(0x4511a): { /* cmp byte ptr [ebx + 0x61], 0 */ tick(s,UINT32_C(0x4511a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x61) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4511e): { /* jne 0x45157 */ tick(s,UINT32_C(0x4511e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45157);return;} }
case UINT32_C(0x45120): { /* mov ecx, dword ptr [ebx + 0x4c] */ tick(s,UINT32_C(0x45120),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4c) + s->r[3])),32)); }
case UINT32_C(0x45123): { /* cmp ecx, -1 */ tick(s,UINT32_C(0x45123),3); uint32_t a=s->r[1],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x45126): { /* jne 0x4513f */ tick(s,UINT32_C(0x45126),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4513f);return;} }
case UINT32_C(0x45128): { /* mov esi, dword ptr [ebx + 0x58] */ tick(s,UINT32_C(0x45128),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x58) + s->r[3])),32)); }
case UINT32_C(0x4512b): { /* cmp esi, ecx */ tick(s,UINT32_C(0x4512b),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x4512d): { /* je 0x45157 */ tick(s,UINT32_C(0x4512d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45157);return;} }
case UINT32_C(0x4512f): { /* push 0 */ tick(s,UINT32_C(0x4512f),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x45131): { /* mov eax, 0xb */ tick(s,UINT32_C(0x45131),5); s->r[0]=(UINT32_C(0xb)); }
case UINT32_C(0x45136): { /* mov edx, esi */ tick(s,UINT32_C(0x45136),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x45138): { /* push 0 */ tick(s,UINT32_C(0x45138),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4513a): { /* mov ebx, dword ptr [ebx + 0x5c] */ tick(s,UINT32_C(0x4513a),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x5c) + s->r[3])),32)); }
case UINT32_C(0x4513d): { /* jmp 0x45150 */ tick(s,UINT32_C(0x4513d),2); s->ip=UINT32_C(0x45150);return; }
case UINT32_C(0x4513f): { /* push 0 */ tick(s,UINT32_C(0x4513f),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x45141): { /* mov eax, 0xb */ tick(s,UINT32_C(0x45141),5); s->r[0]=(UINT32_C(0xb)); }
case UINT32_C(0x45146): { /* mov ecx, dword ptr [ebx + 0x50] */ tick(s,UINT32_C(0x45146),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x50) + s->r[3])),32)); }
case UINT32_C(0x45149): { /* mov edx, dword ptr [ebx + 0x4c] */ tick(s,UINT32_C(0x45149),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4c) + s->r[3])),32)); }
case UINT32_C(0x4514c): { /* push 0 */ tick(s,UINT32_C(0x4514c),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4514e): { /* mov ebx, ecx */ tick(s,UINT32_C(0x4514e),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x45150): { /* xor ecx, ecx */ tick(s,UINT32_C(0x45150),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x45152): { /* call 0x439a0 */ tick(s,UINT32_C(0x45152),5); uint32_t target=UINT32_C(0x439a0);push(s,UINT32_C(0x45157),32);s->ip=target;return; }
case UINT32_C(0x45157): { /* xor eax, eax */ tick(s,UINT32_C(0x45157),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x45159): { /* pop ebp */ tick(s,UINT32_C(0x45159),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4515a): { /* pop edi */ tick(s,UINT32_C(0x4515a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4515b): { /* pop esi */ tick(s,UINT32_C(0x4515b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4515c): { /* pop ecx */ tick(s,UINT32_C(0x4515c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4515d): { /* pop ebx */ tick(s,UINT32_C(0x4515d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4515e): { /* ret  */ tick(s,UINT32_C(0x4515e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x45160): { /* push ebx */ tick(s,UINT32_C(0x45160),1); push(s,s->r[3],32); }
case UINT32_C(0x45161): { /* push ecx */ tick(s,UINT32_C(0x45161),1); push(s,s->r[1],32); }
case UINT32_C(0x45162): { /* push edx */ tick(s,UINT32_C(0x45162),1); push(s,s->r[2],32); }
case UINT32_C(0x45163): { /* push esi */ tick(s,UINT32_C(0x45163),1); push(s,s->r[6],32); }
case UINT32_C(0x45164): { /* push edi */ tick(s,UINT32_C(0x45164),1); push(s,s->r[7],32); }
case UINT32_C(0x45165): { /* push ebp */ tick(s,UINT32_C(0x45165),1); push(s,s->r[5],32); }
case UINT32_C(0x45166): { /* mov ebp, esp */ tick(s,UINT32_C(0x45166),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x45168): { /* sub esp, 8 */ tick(s,UINT32_C(0x45168),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4516b): { /* mov ebx, eax */ tick(s,UINT32_C(0x4516b),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4516d): { /* xor edx, edx */ tick(s,UINT32_C(0x4516d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4516f): { /* mov esi, eax */ tick(s,UINT32_C(0x4516f),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x45171): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x45171),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x45174): { /* test esi, esi */ tick(s,UINT32_C(0x45174),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x45176): { /* je 0x451ac */ tick(s,UINT32_C(0x45176),2); if((s->flags&ZF)){s->ip=UINT32_C(0x451ac);return;} }
case UINT32_C(0x45178): { /* mov ecx, dword ptr [esi] */ tick(s,UINT32_C(0x45178),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4517a): { /* test ecx, ecx */ tick(s,UINT32_C(0x4517a),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x4517c): { /* je 0x451ac */ tick(s,UINT32_C(0x4517c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x451ac);return;} }
case UINT32_C(0x4517e): { /* mov ecx, dword ptr [ecx + 0x10] */ tick(s,UINT32_C(0x4517e),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),32)); }
case UINT32_C(0x45181): { /* test ecx, ecx */ tick(s,UINT32_C(0x45181),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x45183): { /* je 0x451a7 */ tick(s,UINT32_C(0x45183),2); if((s->flags&ZF)){s->ip=UINT32_C(0x451a7);return;} }
case UINT32_C(0x45185): { /* mov edi, dword ptr [ecx] */ tick(s,UINT32_C(0x45185),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x45187): { /* test edi, edi */ tick(s,UINT32_C(0x45187),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x45189): { /* je 0x451a7 */ tick(s,UINT32_C(0x45189),2); if((s->flags&ZF)){s->ip=UINT32_C(0x451a7);return;} }
case UINT32_C(0x4518b): { /* mov edx, dword ptr [edi - 2] */ tick(s,UINT32_C(0x4518b),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[7])),32)); }
case UINT32_C(0x4518e): { /* mov eax, ebx */ tick(s,UINT32_C(0x4518e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x45190): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x45190),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x45193): { /* call 0x5300c */ tick(s,UINT32_C(0x45193),5); uint32_t target=UINT32_C(0x5300c);push(s,UINT32_C(0x45198),32);s->ip=target;return; }
case UINT32_C(0x45198): { /* test eax, eax */ tick(s,UINT32_C(0x45198),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4519a): { /* jne 0x451a2 */ tick(s,UINT32_C(0x4519a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x451a2);return;} }
case UINT32_C(0x4519c): { /* mov dword ptr [ebp - 8], edi */ tick(s,UINT32_C(0x4519c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[7],32); }
case UINT32_C(0x4519f): { /* inc dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4519f),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,32); }
case UINT32_C(0x451a2): { /* mov ecx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x451a2),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x451a5): { /* jmp 0x45181 */ tick(s,UINT32_C(0x451a5),2); s->ip=UINT32_C(0x45181);return; }
case UINT32_C(0x451a7): { /* mov esi, dword ptr [esi + 4] */ tick(s,UINT32_C(0x451a7),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x451aa): { /* jmp 0x45174 */ tick(s,UINT32_C(0x451aa),2); s->ip=UINT32_C(0x45174);return; }
case UINT32_C(0x451ac): { /* cmp dword ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x451ac),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x451b0): { /* jne 0x451c3 */ tick(s,UINT32_C(0x451b0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x451c3);return;} }
case UINT32_C(0x451b2): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x451b2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x451b5): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x451b5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x451b8): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x451b8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x451bc): { /* jne 0x451c3 */ tick(s,UINT32_C(0x451bc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x451c3);return;} }
case UINT32_C(0x451be): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x451be),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x451c1): { /* jmp 0x451c5 */ tick(s,UINT32_C(0x451c1),2); s->ip=UINT32_C(0x451c5);return; }
case UINT32_C(0x451c3): { /* xor eax, eax */ tick(s,UINT32_C(0x451c3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x451c5): { /* mov esp, ebp */ tick(s,UINT32_C(0x451c5),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x451c7): { /* pop ebp */ tick(s,UINT32_C(0x451c7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x451c8): { /* pop edi */ tick(s,UINT32_C(0x451c8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x451c9): { /* pop esi */ tick(s,UINT32_C(0x451c9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x451ca): { /* pop edx */ tick(s,UINT32_C(0x451ca),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x451cb): { /* pop ecx */ tick(s,UINT32_C(0x451cb),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x451cc): { /* pop ebx */ tick(s,UINT32_C(0x451cc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x451cd): { /* ret  */ tick(s,UINT32_C(0x451cd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x451d0): { /* push ebx */ tick(s,UINT32_C(0x451d0),1); push(s,s->r[3],32); }
case UINT32_C(0x451d1): { /* push ecx */ tick(s,UINT32_C(0x451d1),1); push(s,s->r[1],32); }
case UINT32_C(0x451d2): { /* push edx */ tick(s,UINT32_C(0x451d2),1); push(s,s->r[2],32); }
case UINT32_C(0x451d3): { /* push esi */ tick(s,UINT32_C(0x451d3),1); push(s,s->r[6],32); }
case UINT32_C(0x451d4): { /* push edi */ tick(s,UINT32_C(0x451d4),1); push(s,s->r[7],32); }
case UINT32_C(0x451d5): { /* push ebp */ tick(s,UINT32_C(0x451d5),1); push(s,s->r[5],32); }
case UINT32_C(0x451d6): { /* mov ebp, esp */ tick(s,UINT32_C(0x451d6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x451d8): { /* sub esp, 0x18 */ tick(s,UINT32_C(0x451d8),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x451db): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x451db),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x451de): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x451de),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x451e1): { /* xor edx, edx */ tick(s,UINT32_C(0x451e1),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x451e3): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x451e3),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x451e6): { /* xor ah, ah */ tick(s,UINT32_C(0x451e6),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x451e8): { /* mov dword ptr [ebp - 8], edx */ tick(s,UINT32_C(0x451e8),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x451eb): { /* mov byte ptr [0x70c2d], ah */ tick(s,UINT32_C(0x451eb),6); wr(s,(sb(s,3)+(UINT32_C(0x70c2d))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x451f1): { /* mov ebx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x451f1),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x451f4): { /* test ebx, ebx */ tick(s,UINT32_C(0x451f4),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x451f6): { /* je 0x45417 */ tick(s,UINT32_C(0x451f6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x45417);return;} }
case UINT32_C(0x451fc): { /* mov ecx, dword ptr [ebx] */ tick(s,UINT32_C(0x451fc),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x451fe): { /* test ecx, ecx */ tick(s,UINT32_C(0x451fe),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x45200): { /* je 0x45417 */ tick(s,UINT32_C(0x45200),6); if((s->flags&ZF)){s->ip=UINT32_C(0x45417);return;} }
case UINT32_C(0x45206): { /* mov edx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x45206),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x45209): { /* mov ax, word ptr [ecx + 2] */ tick(s,UINT32_C(0x45209),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4520d): { /* cmp ax, word ptr [edx + 2] */ tick(s,UINT32_C(0x4520d),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x45211): { /* jg 0x45409 */ tick(s,UINT32_C(0x45211),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x45409);return;} }
case UINT32_C(0x45217): { /* mov eax, ecx */ tick(s,UINT32_C(0x45217),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x45219): { /* call 0x450ac */ tick(s,UINT32_C(0x45219),5); uint32_t target=UINT32_C(0x450ac);push(s,UINT32_C(0x4521e),32);s->ip=target;return; }
case UINT32_C(0x4521e): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x4521e),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x45221): { /* test eax, eax */ tick(s,UINT32_C(0x45221),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x45223): { /* je 0x45409 */ tick(s,UINT32_C(0x45223),6); if((s->flags&ZF)){s->ip=UINT32_C(0x45409);return;} }
case UINT32_C(0x45229): { /* mov edx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x45229),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x4522c): { /* mov eax, ecx */ tick(s,UINT32_C(0x4522c),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x4522e): { /* call 0x44cdc */ tick(s,UINT32_C(0x4522e),5); uint32_t target=UINT32_C(0x44cdc);push(s,UINT32_C(0x45233),32);s->ip=target;return; }
case UINT32_C(0x45233): { /* test al, al */ tick(s,UINT32_C(0x45233),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45235): { /* je 0x45409 */ tick(s,UINT32_C(0x45235),6); if((s->flags&ZF)){s->ip=UINT32_C(0x45409);return;} }
case UINT32_C(0x4523b): { /* mov ebx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x4523b),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x4523e): { /* mov eax, dword ptr [0x70bdc] */ tick(s,UINT32_C(0x4523e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bdc))),32)); }
case UINT32_C(0x45243): { /* mov edx, ecx */ tick(s,UINT32_C(0x45243),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x45245): { /* call 0x45070 */ tick(s,UINT32_C(0x45245),5); uint32_t target=UINT32_C(0x45070);push(s,UINT32_C(0x4524a),32);s->ip=target;return; }
case UINT32_C(0x4524a): { /* mov dl, al */ tick(s,UINT32_C(0x4524a),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4524c): { /* test al, al */ tick(s,UINT32_C(0x4524c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4524e): { /* je 0x4525d */ tick(s,UINT32_C(0x4524e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4525d);return;} }
case UINT32_C(0x45250): { /* cmp byte ptr [0x6ad07], 0 */ tick(s,UINT32_C(0x45250),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad07))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45257): { /* je 0x45409 */ tick(s,UINT32_C(0x45257),6); if((s->flags&ZF)){s->ip=UINT32_C(0x45409);return;} }
case UINT32_C(0x4525d): { /* call 0x44ffc */ tick(s,UINT32_C(0x4525d),5); uint32_t target=UINT32_C(0x44ffc);push(s,UINT32_C(0x45262),32);s->ip=target;return; }
case UINT32_C(0x45262): { /* mov esi, eax */ tick(s,UINT32_C(0x45262),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x45264): { /* mov ebx, eax */ tick(s,UINT32_C(0x45264),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x45266): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x45266),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x45269): { /* mov ax, word ptr [eax + 0x24] */ tick(s,UINT32_C(0x45269),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x24) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4526d): { /* mov edi, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x4526d),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x45270): { /* dec eax */ tick(s,UINT32_C(0x45270),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x45271): { /* mov word ptr [edi + 0x24], ax */ tick(s,UINT32_C(0x45271),4); wr(s,(sb(s,3)+(UINT32_C(0x24) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45275): { /* mov word ptr [ecx + 0x24], ax */ tick(s,UINT32_C(0x45275),4); wr(s,(sb(s,3)+(UINT32_C(0x24) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45279): { /* mov word ptr [esi + 0x14], ax */ tick(s,UINT32_C(0x45279),4); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4527d): { /* mov dword ptr [esi + 4], ecx */ tick(s,UINT32_C(0x4527d),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[1],32); }
case UINT32_C(0x45280): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x45280),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x45283): { /* mov dword ptr [esi + 8], edi */ tick(s,UINT32_C(0x45283),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[7],32); }
case UINT32_C(0x45286): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x45286),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x45289): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x45289),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x4528b): { /* test dl, dl */ tick(s,UINT32_C(0x4528b),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4528d): { /* je 0x45293 */ tick(s,UINT32_C(0x4528d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45293);return;} }
case UINT32_C(0x4528f): { /* mov byte ptr [esi + 0x18], 0 */ tick(s,UINT32_C(0x4528f),4); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),UINT32_C(0x0),8); }
case UINT32_C(0x45293): { /* mov ecx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x45293),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x45296): { /* mov ah, byte ptr [0x70c2d] */ tick(s,UINT32_C(0x45296),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70c2d))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4529c): { /* mov al, byte ptr [ecx + 0x21] */ tick(s,UINT32_C(0x4529c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x21) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4529f): { /* mov edi, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x4529f),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x452a2): { /* cmp al, ah */ tick(s,UINT32_C(0x452a2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x452a4): { /* jle 0x452ab */ tick(s,UINT32_C(0x452a4),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x452ab);return;} }
case UINT32_C(0x452a6): { /* mov byte ptr [0x70c2d], al */ tick(s,UINT32_C(0x452a6),5); wr(s,(sb(s,3)+(UINT32_C(0x70c2d))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x452ab): { /* mov eax, edi */ tick(s,UINT32_C(0x452ab),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x452ad): { /* mov edx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x452ad),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x452b0): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x452b0),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x452b3): { /* call 0x52fac */ tick(s,UINT32_C(0x452b3),5); uint32_t target=UINT32_C(0x52fac);push(s,UINT32_C(0x452b8),32);s->ip=target;return; }
case UINT32_C(0x452b8): { /* inc ecx */ tick(s,UINT32_C(0x452b8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x452b9): { /* mov edi, eax */ tick(s,UINT32_C(0x452b9),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x452bb): { /* mov dword ptr [ebp - 8], ecx */ tick(s,UINT32_C(0x452bb),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[1],32); }
case UINT32_C(0x452be): { /* mov ecx, eax */ tick(s,UINT32_C(0x452be),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x452c0): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x452c0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x452c3): { /* mov dx, word ptr [ebx + 0x14] */ tick(s,UINT32_C(0x452c3),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x452c7): { /* mov word ptr [eax + 0x24], dx */ tick(s,UINT32_C(0x452c7),4); wr(s,(sb(s,3)+(UINT32_C(0x24) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x452cb): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x452cb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x452ce): { /* cmp eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x452ce),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x452d1): { /* je 0x452de */ tick(s,UINT32_C(0x452d1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x452de);return;} }
case UINT32_C(0x452d3): { /* mov edx, eax */ tick(s,UINT32_C(0x452d3),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x452d5): { /* mov eax, ecx */ tick(s,UINT32_C(0x452d5),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x452d7): { /* call 0x52fac */ tick(s,UINT32_C(0x452d7),5); uint32_t target=UINT32_C(0x52fac);push(s,UINT32_C(0x452dc),32);s->ip=target;return; }
case UINT32_C(0x452dc): { /* mov edi, eax */ tick(s,UINT32_C(0x452dc),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x452de): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x452de),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x452e1): { /* mov dx, word ptr [ebx + 0x14] */ tick(s,UINT32_C(0x452e1),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x452e5): { /* mov word ptr [eax + 0x24], dx */ tick(s,UINT32_C(0x452e5),4); wr(s,(sb(s,3)+(UINT32_C(0x24) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x452e9): { /* mov byte ptr [ebx + 0x1b], 1 */ tick(s,UINT32_C(0x452e9),4); wr(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[3])),UINT32_C(0x1),8); }
case UINT32_C(0x452ed): { /* call 0x52f7c */ tick(s,UINT32_C(0x452ed),5); uint32_t target=UINT32_C(0x52f7c);push(s,UINT32_C(0x452f2),32);s->ip=target;return; }
case UINT32_C(0x452f2): { /* mov esi, eax */ tick(s,UINT32_C(0x452f2),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x452f4): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x452f4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x452f7): { /* mov dh, byte ptr [0x70c2d] */ tick(s,UINT32_C(0x452f7),6); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70c2d))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x452fd): { /* mov dl, byte ptr [eax + 0x21] */ tick(s,UINT32_C(0x452fd),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x21) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45300): { /* cmp dl, dh */ tick(s,UINT32_C(0x45300),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x45302): { /* jle 0x4530a */ tick(s,UINT32_C(0x45302),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4530a);return;} }
case UINT32_C(0x45304): { /* mov byte ptr [0x70c2d], dl */ tick(s,UINT32_C(0x45304),6); wr(s,(sb(s,3)+(UINT32_C(0x70c2d))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4530a): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4530a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4530d): { /* inc eax */ tick(s,UINT32_C(0x4530d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4530e): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4530e),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x45311): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x45311),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x45314): { /* mov eax, esi */ tick(s,UINT32_C(0x45314),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x45316): { /* call 0x52fac */ tick(s,UINT32_C(0x45316),5); uint32_t target=UINT32_C(0x52fac);push(s,UINT32_C(0x4531b),32);s->ip=target;return; }
case UINT32_C(0x4531b): { /* mov esi, eax */ tick(s,UINT32_C(0x4531b),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4531d): { /* test esi, esi */ tick(s,UINT32_C(0x4531d),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4531f): { /* je 0x453cb */ tick(s,UINT32_C(0x4531f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x453cb);return;} }
case UINT32_C(0x45325): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x45325),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x45327): { /* test eax, eax */ tick(s,UINT32_C(0x45327),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x45329): { /* je 0x453cb */ tick(s,UINT32_C(0x45329),6); if((s->flags&ZF)){s->ip=UINT32_C(0x453cb);return;} }
case UINT32_C(0x4532f): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4532f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x45332): { /* mov esi, dword ptr [esi + 4] */ tick(s,UINT32_C(0x45332),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x45335): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x45335),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x45338): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x45338),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x4533b): { /* test edx, edx */ tick(s,UINT32_C(0x4533b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4533d): { /* je 0x4531d */ tick(s,UINT32_C(0x4533d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4531d);return;} }
case UINT32_C(0x4533f): { /* mov ecx, dword ptr [edx] */ tick(s,UINT32_C(0x4533f),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x45341): { /* test ecx, ecx */ tick(s,UINT32_C(0x45341),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x45343): { /* je 0x4531d */ tick(s,UINT32_C(0x45343),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4531d);return;} }
case UINT32_C(0x45345): { /* cmp ecx, dword ptr [ebx] */ tick(s,UINT32_C(0x45345),2); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x45347): { /* je 0x453c0 */ tick(s,UINT32_C(0x45347),6); if((s->flags&ZF)){s->ip=UINT32_C(0x453c0);return;} }
case UINT32_C(0x4534d): { /* mov edx, dword ptr [ecx - 2] */ tick(s,UINT32_C(0x4534d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[1])),32)); }
case UINT32_C(0x45350): { /* mov eax, edi */ tick(s,UINT32_C(0x45350),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x45352): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x45352),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x45355): { /* call 0x5300c */ tick(s,UINT32_C(0x45355),5); uint32_t target=UINT32_C(0x5300c);push(s,UINT32_C(0x4535a),32);s->ip=target;return; }
case UINT32_C(0x4535a): { /* test eax, eax */ tick(s,UINT32_C(0x4535a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4535c): { /* jne 0x453c0 */ tick(s,UINT32_C(0x4535c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x453c0);return;} }
case UINT32_C(0x4535e): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4535e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x45361): { /* mov word ptr [ecx + 0x24], ax */ tick(s,UINT32_C(0x45361),4); wr(s,(sb(s,3)+(UINT32_C(0x24) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45365): { /* mov ah, byte ptr [0x70c2d] */ tick(s,UINT32_C(0x45365),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70c2d))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4536b): { /* mov al, byte ptr [ecx + 0x21] */ tick(s,UINT32_C(0x4536b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x21) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4536e): { /* cmp al, ah */ tick(s,UINT32_C(0x4536e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x45370): { /* jle 0x45377 */ tick(s,UINT32_C(0x45370),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x45377);return;} }
case UINT32_C(0x45372): { /* mov byte ptr [0x70c2d], al */ tick(s,UINT32_C(0x45372),5); wr(s,(sb(s,3)+(UINT32_C(0x70c2d))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x45377): { /* inc dword ptr [ebp - 8] */ tick(s,UINT32_C(0x45377),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),v,32); }
case UINT32_C(0x4537a): { /* cmp byte ptr [0x6ad07], 0 */ tick(s,UINT32_C(0x4537a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad07))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45381): { /* je 0x45394 */ tick(s,UINT32_C(0x45381),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45394);return;} }
case UINT32_C(0x45383): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x45383),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x45386): { /* mov edx, ecx */ tick(s,UINT32_C(0x45386),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x45388): { /* call 0x44cdc */ tick(s,UINT32_C(0x45388),5); uint32_t target=UINT32_C(0x44cdc);push(s,UINT32_C(0x4538d),32);s->ip=target;return; }
case UINT32_C(0x4538d): { /* test al, al */ tick(s,UINT32_C(0x4538d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4538f): { /* jne 0x45394 */ tick(s,UINT32_C(0x4538f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45394);return;} }
case UINT32_C(0x45391): { /* mov byte ptr [ebx + 0x18], al */ tick(s,UINT32_C(0x45391),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x45394): { /* mov eax, edi */ tick(s,UINT32_C(0x45394),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x45396): { /* mov edx, ecx */ tick(s,UINT32_C(0x45396),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x45398): { /* call 0x52fac */ tick(s,UINT32_C(0x45398),5); uint32_t target=UINT32_C(0x52fac);push(s,UINT32_C(0x4539d),32);s->ip=target;return; }
case UINT32_C(0x4539d): { /* mov edi, eax */ tick(s,UINT32_C(0x4539d),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4539f): { /* mov ax, word ptr [ebx + 0x14] */ tick(s,UINT32_C(0x4539f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x453a3): { /* mov word ptr [ecx + 0x24], ax */ tick(s,UINT32_C(0x453a3),4); wr(s,(sb(s,3)+(UINT32_C(0x24) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x453a7): { /* cmp ecx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x453a7),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x453aa): { /* je 0x453b5 */ tick(s,UINT32_C(0x453aa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x453b5);return;} }
case UINT32_C(0x453ac): { /* cmp ecx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x453ac),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x453af): { /* je 0x453b5 */ tick(s,UINT32_C(0x453af),2); if((s->flags&ZF)){s->ip=UINT32_C(0x453b5);return;} }
case UINT32_C(0x453b1): { /* mov byte ptr [ebx + 0x1b], 0 */ tick(s,UINT32_C(0x453b1),4); wr(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x453b5): { /* mov eax, esi */ tick(s,UINT32_C(0x453b5),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x453b7): { /* mov edx, ecx */ tick(s,UINT32_C(0x453b7),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x453b9): { /* call 0x52fac */ tick(s,UINT32_C(0x453b9),5); uint32_t target=UINT32_C(0x52fac);push(s,UINT32_C(0x453be),32);s->ip=target;return; }
case UINT32_C(0x453be): { /* mov esi, eax */ tick(s,UINT32_C(0x453be),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x453c0): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x453c0),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x453c3): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x453c3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x453c6): { /* jmp 0x45335 */ tick(s,UINT32_C(0x453c6),5); s->ip=UINT32_C(0x45335);return; }
case UINT32_C(0x453cb): { /* mov eax, dword ptr [0x70bdc] */ tick(s,UINT32_C(0x453cb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bdc))),32)); }
case UINT32_C(0x453d0): { /* mov edx, ebx */ tick(s,UINT32_C(0x453d0),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x453d2): { /* mov dword ptr [ebx + 0x10], edi */ tick(s,UINT32_C(0x453d2),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),s->r[7],32); }
case UINT32_C(0x453d5): { /* call 0x44f80 */ tick(s,UINT32_C(0x453d5),5); uint32_t target=UINT32_C(0x44f80);push(s,UINT32_C(0x453da),32);s->ip=target;return; }
case UINT32_C(0x453da): { /* mov dword ptr [0x70bdc], eax */ tick(s,UINT32_C(0x453da),5); wr(s,(sb(s,3)+(UINT32_C(0x70bdc))),s->r[0],32); }
case UINT32_C(0x453df): { /* mov al, byte ptr [0x70c2d] */ tick(s,UINT32_C(0x453df),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70c2d))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x453e4): { /* mov byte ptr [ebx + 0x19], al */ tick(s,UINT32_C(0x453e4),3); wr(s,(sb(s,3)+(UINT32_C(0x19) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x453e7): { /* cmp al, 2 */ tick(s,UINT32_C(0x453e7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x453e9): { /* jl 0x453ef */ tick(s,UINT32_C(0x453e9),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x453ef);return;} }
case UINT32_C(0x453eb): { /* mov byte ptr [ebx + 0x1b], 0 */ tick(s,UINT32_C(0x453eb),4); wr(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x453ef): { /* cmp dword ptr [ebp - 8], 0x3e8 */ tick(s,UINT32_C(0x453ef),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x3e8),v=alu(s,2,a,b,32); }
case UINT32_C(0x453f6): { /* jle 0x453fe */ tick(s,UINT32_C(0x453f6),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x453fe);return;} }
case UINT32_C(0x453f8): { /* mov byte ptr [ebx + 0x18], 0 */ tick(s,UINT32_C(0x453f8),4); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x453fc): { /* jmp 0x45409 */ tick(s,UINT32_C(0x453fc),2); s->ip=UINT32_C(0x45409);return; }
case UINT32_C(0x453fe): { /* mov eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x453fe),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x45401): { /* call 0x45160 */ tick(s,UINT32_C(0x45401),5); uint32_t target=UINT32_C(0x45160);push(s,UINT32_C(0x45406),32);s->ip=target;return; }
case UINT32_C(0x45406): { /* mov dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x45406),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[0],32); }
case UINT32_C(0x45409): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x45409),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x4540c): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4540c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4540f): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x4540f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x45412): { /* jmp 0x451f1 */ tick(s,UINT32_C(0x45412),5); s->ip=UINT32_C(0x451f1);return; }
case UINT32_C(0x45417): { /* mov esp, ebp */ tick(s,UINT32_C(0x45417),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x45419): { /* pop ebp */ tick(s,UINT32_C(0x45419),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4541a): { /* pop edi */ tick(s,UINT32_C(0x4541a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4541b): { /* pop esi */ tick(s,UINT32_C(0x4541b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4541c): { /* pop edx */ tick(s,UINT32_C(0x4541c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4541d): { /* pop ecx */ tick(s,UINT32_C(0x4541d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4541e): { /* pop ebx */ tick(s,UINT32_C(0x4541e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4541f): { /* ret  */ tick(s,UINT32_C(0x4541f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x45420): { /* push edx */ tick(s,UINT32_C(0x45420),1); push(s,s->r[2],32); }
case UINT32_C(0x45421): { /* push ebp */ tick(s,UINT32_C(0x45421),1); push(s,s->r[5],32); }
case UINT32_C(0x45422): { /* mov ebp, esp */ tick(s,UINT32_C(0x45422),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x45424): { /* mov edx, dword ptr [0x70c00] */ tick(s,UINT32_C(0x45424),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70c00))),32)); }
case UINT32_C(0x4542a): { /* test edx, edx */ tick(s,UINT32_C(0x4542a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4542c): { /* je 0x4543e */ tick(s,UINT32_C(0x4542c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4543e);return;} }
case UINT32_C(0x4542e): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x4542e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x45430): { /* test eax, eax */ tick(s,UINT32_C(0x45430),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x45432): { /* je 0x4543e */ tick(s,UINT32_C(0x45432),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4543e);return;} }
case UINT32_C(0x45434): { /* call 0x451d0 */ tick(s,UINT32_C(0x45434),5); uint32_t target=UINT32_C(0x451d0);push(s,UINT32_C(0x45439),32);s->ip=target;return; }
case UINT32_C(0x45439): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x45439),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4543c): { /* jmp 0x4542a */ tick(s,UINT32_C(0x4543c),2); s->ip=UINT32_C(0x4542a);return; }
case UINT32_C(0x4543e): { /* pop ebp */ tick(s,UINT32_C(0x4543e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4543f): { /* pop edx */ tick(s,UINT32_C(0x4543f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x45440): { /* ret  */ tick(s,UINT32_C(0x45440),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x45450): { /* push ebx */ tick(s,UINT32_C(0x45450),1); push(s,s->r[3],32); }
case UINT32_C(0x45451): { /* push ecx */ tick(s,UINT32_C(0x45451),1); push(s,s->r[1],32); }
case UINT32_C(0x45452): { /* push esi */ tick(s,UINT32_C(0x45452),1); push(s,s->r[6],32); }
case UINT32_C(0x45453): { /* push ebp */ tick(s,UINT32_C(0x45453),1); push(s,s->r[5],32); }
case UINT32_C(0x45454): { /* mov ebp, esp */ tick(s,UINT32_C(0x45454),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x45456): { /* mov ecx, eax */ tick(s,UINT32_C(0x45456),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x45458): { /* test eax, eax */ tick(s,UINT32_C(0x45458),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4545a): { /* je 0x4552b */ tick(s,UINT32_C(0x4545a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4552b);return;} }
case UINT32_C(0x45460): { /* xor ebx, ebx */ tick(s,UINT32_C(0x45460),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x45462): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x45462),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45464): { /* cmp ebx, 7 */ tick(s,UINT32_C(0x45464),3); uint32_t a=s->r[3],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x45467): { /* jle 0x4552b */ tick(s,UINT32_C(0x45467),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4552b);return;} }
case UINT32_C(0x4546d): { /* cmp ebx, 0x14 */ tick(s,UINT32_C(0x4546d),3); uint32_t a=s->r[3],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x45470): { /* je 0x4552b */ tick(s,UINT32_C(0x45470),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4552b);return;} }
case UINT32_C(0x45476): { /* cmp ebx, 0xa4 */ tick(s,UINT32_C(0x45476),6); uint32_t a=s->r[3],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4547c): { /* je 0x4552b */ tick(s,UINT32_C(0x4547c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4552b);return;} }
case UINT32_C(0x45482): { /* cmp ebx, 0xa5 */ tick(s,UINT32_C(0x45482),6); uint32_t a=s->r[3],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x45488): { /* je 0x4552b */ tick(s,UINT32_C(0x45488),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4552b);return;} }
case UINT32_C(0x4548e): { /* cmp ebx, 0xb8 */ tick(s,UINT32_C(0x4548e),6); uint32_t a=s->r[3],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x45494): { /* je 0x4552b */ tick(s,UINT32_C(0x45494),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4552b);return;} }
case UINT32_C(0x4549a): { /* cmp ebx, 0xa8 */ tick(s,UINT32_C(0x4549a),6); uint32_t a=s->r[3],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x454a0): { /* jle 0x454ae */ tick(s,UINT32_C(0x454a0),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x454ae);return;} }
case UINT32_C(0x454a2): { /* cmp ebx, 0xdc */ tick(s,UINT32_C(0x454a2),6); uint32_t a=s->r[3],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x454a8): { /* jne 0x4552b */ tick(s,UINT32_C(0x454a8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4552b);return;} }
case UINT32_C(0x454ae): { /* test byte ptr [ebx + 0x6abe4], 4 */ tick(s,UINT32_C(0x454ae),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6abe4) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x454b5): { /* je 0x454f5 */ tick(s,UINT32_C(0x454b5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x454f5);return;} }
case UINT32_C(0x454b7): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x454b7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x454ba): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x454ba),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x454bd): { /* je 0x454c4 */ tick(s,UINT32_C(0x454bd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x454c4);return;} }
case UINT32_C(0x454bf): { /* cmp byte ptr [eax], 1 */ tick(s,UINT32_C(0x454bf),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x454c2): { /* jne 0x454f5 */ tick(s,UINT32_C(0x454c2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x454f5);return;} }
case UINT32_C(0x454c4): { /* mov esi, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x454c4),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x454c7): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x454c7),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x454c9): { /* cmp al, 2 */ tick(s,UINT32_C(0x454c9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x454cb): { /* je 0x454d1 */ tick(s,UINT32_C(0x454cb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x454d1);return;} }
case UINT32_C(0x454cd): { /* cmp al, 1 */ tick(s,UINT32_C(0x454cd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x454cf): { /* jne 0x454dc */ tick(s,UINT32_C(0x454cf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x454dc);return;} }
case UINT32_C(0x454d1): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x454d1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x454d4): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x454d4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x454d7): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x454d7),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x454da): { /* jmp 0x454e1 */ tick(s,UINT32_C(0x454da),2); s->ip=UINT32_C(0x454e1);return; }
case UINT32_C(0x454dc): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x454dc),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x454e1): { /* mov esi, eax */ tick(s,UINT32_C(0x454e1),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x454e3): { /* cwde  */ tick(s,UINT32_C(0x454e3),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x454e4): { /* cmp eax, -1 */ tick(s,UINT32_C(0x454e4),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x454e7): { /* je 0x454f5 */ tick(s,UINT32_C(0x454e7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x454f5);return;} }
case UINT32_C(0x454e9): { /* cmp si, dx */ tick(s,UINT32_C(0x454e9),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x454ec): { /* jne 0x454f5 */ tick(s,UINT32_C(0x454ec),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x454f5);return;} }
case UINT32_C(0x454ee): { /* mov al, 1 */ tick(s,UINT32_C(0x454ee),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x454f0): { /* pop ebp */ tick(s,UINT32_C(0x454f0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x454f1): { /* pop esi */ tick(s,UINT32_C(0x454f1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x454f2): { /* pop ecx */ tick(s,UINT32_C(0x454f2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x454f3): { /* pop ebx */ tick(s,UINT32_C(0x454f3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x454f4): { /* ret  */ tick(s,UINT32_C(0x454f4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x454f5): { /* movsx esi, dx */ tick(s,UINT32_C(0x454f5),3); s->r[6]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x454f8): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x454f8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x454fb): { /* mov edx, esi */ tick(s,UINT32_C(0x454fb),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x454fd): { /* call 0x45450 */ tick(s,UINT32_C(0x454fd),5); uint32_t target=UINT32_C(0x45450);push(s,UINT32_C(0x45502),32);s->ip=target;return; }
case UINT32_C(0x45502): { /* test al, al */ tick(s,UINT32_C(0x45502),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45504): { /* je 0x4550d */ tick(s,UINT32_C(0x45504),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4550d);return;} }
case UINT32_C(0x45506): { /* mov al, 1 */ tick(s,UINT32_C(0x45506),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45508): { /* pop ebp */ tick(s,UINT32_C(0x45508),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x45509): { /* pop esi */ tick(s,UINT32_C(0x45509),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4550a): { /* pop ecx */ tick(s,UINT32_C(0x4550a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4550b): { /* pop ebx */ tick(s,UINT32_C(0x4550b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4550c): { /* ret  */ tick(s,UINT32_C(0x4550c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4550d): { /* test byte ptr [ebx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x4550d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x45514): { /* je 0x4552b */ tick(s,UINT32_C(0x45514),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4552b);return;} }
case UINT32_C(0x45516): { /* mov edx, esi */ tick(s,UINT32_C(0x45516),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x45518): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x45518),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x4551b): { /* call 0x45450 */ tick(s,UINT32_C(0x4551b),5); uint32_t target=UINT32_C(0x45450);push(s,UINT32_C(0x45520),32);s->ip=target;return; }
case UINT32_C(0x45520): { /* test al, al */ tick(s,UINT32_C(0x45520),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45522): { /* je 0x4552b */ tick(s,UINT32_C(0x45522),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4552b);return;} }
case UINT32_C(0x45524): { /* mov al, 1 */ tick(s,UINT32_C(0x45524),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45526): { /* pop ebp */ tick(s,UINT32_C(0x45526),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x45527): { /* pop esi */ tick(s,UINT32_C(0x45527),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x45528): { /* pop ecx */ tick(s,UINT32_C(0x45528),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x45529): { /* pop ebx */ tick(s,UINT32_C(0x45529),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4552a): { /* ret  */ tick(s,UINT32_C(0x4552a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4552b): { /* xor al, al */ tick(s,UINT32_C(0x4552b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4552d): { /* pop ebp */ tick(s,UINT32_C(0x4552d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4552e): { /* pop esi */ tick(s,UINT32_C(0x4552e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4552f): { /* pop ecx */ tick(s,UINT32_C(0x4552f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x45530): { /* pop ebx */ tick(s,UINT32_C(0x45530),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x45531): { /* ret  */ tick(s,UINT32_C(0x45531),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x45534): { /* push ecx */ tick(s,UINT32_C(0x45534),1); push(s,s->r[1],32); }
case UINT32_C(0x45535): { /* push esi */ tick(s,UINT32_C(0x45535),1); push(s,s->r[6],32); }
case UINT32_C(0x45536): { /* push ebp */ tick(s,UINT32_C(0x45536),1); push(s,s->r[5],32); }
case UINT32_C(0x45537): { /* mov ebp, esp */ tick(s,UINT32_C(0x45537),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x45539): { /* mov esi, ebx */ tick(s,UINT32_C(0x45539),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x4553b): { /* mov ebx, eax */ tick(s,UINT32_C(0x4553b),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4553d): { /* mov ecx, edx */ tick(s,UINT32_C(0x4553d),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x4553f): { /* test ebx, ebx */ tick(s,UINT32_C(0x4553f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x45541): { /* je 0x45560 */ tick(s,UINT32_C(0x45541),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45560);return;} }
case UINT32_C(0x45543): { /* movsx edx, si */ tick(s,UINT32_C(0x45543),3); s->r[2]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x45546): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x45546),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x45549): { /* call 0x45450 */ tick(s,UINT32_C(0x45549),5); uint32_t target=UINT32_C(0x45450);push(s,UINT32_C(0x4554e),32);s->ip=target;return; }
case UINT32_C(0x4554e): { /* test al, al */ tick(s,UINT32_C(0x4554e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45550): { /* je 0x45558 */ tick(s,UINT32_C(0x45550),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45558);return;} }
case UINT32_C(0x45552): { /* xor al, al */ tick(s,UINT32_C(0x45552),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45554): { /* pop ebp */ tick(s,UINT32_C(0x45554),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x45555): { /* pop esi */ tick(s,UINT32_C(0x45555),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x45556): { /* pop ecx */ tick(s,UINT32_C(0x45556),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x45557): { /* ret  */ tick(s,UINT32_C(0x45557),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x45558): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x45558),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x4555a): { /* je 0x45560 */ tick(s,UINT32_C(0x4555a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45560);return;} }
case UINT32_C(0x4555c): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x4555c),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4555e): { /* jmp 0x4553f */ tick(s,UINT32_C(0x4555e),2); s->ip=UINT32_C(0x4553f);return; }
case UINT32_C(0x45560): { /* mov al, 1 */ tick(s,UINT32_C(0x45560),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45562): { /* pop ebp */ tick(s,UINT32_C(0x45562),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x45563): { /* pop esi */ tick(s,UINT32_C(0x45563),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x45564): { /* pop ecx */ tick(s,UINT32_C(0x45564),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x45565): { /* ret  */ tick(s,UINT32_C(0x45565),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x45568): { /* push ecx */ tick(s,UINT32_C(0x45568),1); push(s,s->r[1],32); }
case UINT32_C(0x45569): { /* push esi */ tick(s,UINT32_C(0x45569),1); push(s,s->r[6],32); }
case UINT32_C(0x4556a): { /* push edi */ tick(s,UINT32_C(0x4556a),1); push(s,s->r[7],32); }
case UINT32_C(0x4556b): { /* push ebp */ tick(s,UINT32_C(0x4556b),1); push(s,s->r[5],32); }
case UINT32_C(0x4556c): { /* mov ebp, esp */ tick(s,UINT32_C(0x4556c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4556e): { /* sub esp, 4 */ tick(s,UINT32_C(0x4556e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45571): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x45571),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x45574): { /* mov edi, edx */ tick(s,UINT32_C(0x45574),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x45576): { /* mov esi, ebx */ tick(s,UINT32_C(0x45576),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x45578): { /* test ebx, ebx */ tick(s,UINT32_C(0x45578),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4557a): { /* jne 0x45583 */ tick(s,UINT32_C(0x4557a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45583);return;} }
case UINT32_C(0x4557c): { /* xor al, al */ tick(s,UINT32_C(0x4557c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4557e): { /* jmp 0x45638 */ tick(s,UINT32_C(0x4557e),5); s->ip=UINT32_C(0x45638);return; }
case UINT32_C(0x45583): { /* xor ecx, ecx */ tick(s,UINT32_C(0x45583),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x45585): { /* mov cl, byte ptr [ebx] */ tick(s,UINT32_C(0x45585),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45587): { /* cmp ecx, 3 */ tick(s,UINT32_C(0x45587),3); uint32_t a=s->r[1],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x4558a): { /* je 0x45591 */ tick(s,UINT32_C(0x4558a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45591);return;} }
case UINT32_C(0x4558c): { /* cmp ecx, 4 */ tick(s,UINT32_C(0x4558c),3); uint32_t a=s->r[1],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4558f): { /* jne 0x4559a */ tick(s,UINT32_C(0x4558f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4559a);return;} }
case UINT32_C(0x45591): { /* mov al, 1 */ tick(s,UINT32_C(0x45591),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45593): { /* mov esp, ebp */ tick(s,UINT32_C(0x45593),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x45595): { /* pop ebp */ tick(s,UINT32_C(0x45595),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x45596): { /* pop edi */ tick(s,UINT32_C(0x45596),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x45597): { /* pop esi */ tick(s,UINT32_C(0x45597),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x45598): { /* pop ecx */ tick(s,UINT32_C(0x45598),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x45599): { /* ret  */ tick(s,UINT32_C(0x45599),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4559a): { /* cmp ecx, 2 */ tick(s,UINT32_C(0x4559a),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4559d): { /* je 0x455a4 */ tick(s,UINT32_C(0x4559d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x455a4);return;} }
case UINT32_C(0x4559f): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x4559f),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x455a2): { /* jne 0x455d6 */ tick(s,UINT32_C(0x455a2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x455d6);return;} }
case UINT32_C(0x455a4): { /* mov ah, byte ptr [esi] */ tick(s,UINT32_C(0x455a4),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x455a6): { /* cmp ah, 2 */ tick(s,UINT32_C(0x455a6),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x455a9): { /* je 0x455b0 */ tick(s,UINT32_C(0x455a9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x455b0);return;} }
case UINT32_C(0x455ab): { /* cmp ah, 1 */ tick(s,UINT32_C(0x455ab),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x455ae): { /* jne 0x455b8 */ tick(s,UINT32_C(0x455ae),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x455b8);return;} }
case UINT32_C(0x455b0): { /* mov ebx, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x455b0),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x455b3): { /* sar ebx, 0x10 */ tick(s,UINT32_C(0x455b3),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x455b6): { /* jmp 0x455bd */ tick(s,UINT32_C(0x455b6),2); s->ip=UINT32_C(0x455bd);return; }
case UINT32_C(0x455b8): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x455b8),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x455bd): { /* movsx ebx, bx */ tick(s,UINT32_C(0x455bd),3); s->r[3]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x455c0): { /* cmp ebx, -1 */ tick(s,UINT32_C(0x455c0),3); uint32_t a=s->r[3],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x455c3): { /* je 0x455d6 */ tick(s,UINT32_C(0x455c3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x455d6);return;} }
case UINT32_C(0x455c5): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x455c5),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x455c8): { /* mov edx, edi */ tick(s,UINT32_C(0x455c8),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x455ca): { /* call 0x44ef4 */ tick(s,UINT32_C(0x455ca),5); uint32_t target=UINT32_C(0x44ef4);push(s,UINT32_C(0x455cf),32);s->ip=target;return; }
case UINT32_C(0x455cf): { /* mov esp, ebp */ tick(s,UINT32_C(0x455cf),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x455d1): { /* pop ebp */ tick(s,UINT32_C(0x455d1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x455d2): { /* pop edi */ tick(s,UINT32_C(0x455d2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x455d3): { /* pop esi */ tick(s,UINT32_C(0x455d3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x455d4): { /* pop ecx */ tick(s,UINT32_C(0x455d4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x455d5): { /* ret  */ tick(s,UINT32_C(0x455d5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x455d6): { /* cmp ecx, 7 */ tick(s,UINT32_C(0x455d6),3); uint32_t a=s->r[1],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x455d9): { /* jle 0x45608 */ tick(s,UINT32_C(0x455d9),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x45608);return;} }
case UINT32_C(0x455db): { /* cmp ecx, 0x14 */ tick(s,UINT32_C(0x455db),3); uint32_t a=s->r[1],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x455de): { /* je 0x45608 */ tick(s,UINT32_C(0x455de),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45608);return;} }
case UINT32_C(0x455e0): { /* cmp ecx, 0xa4 */ tick(s,UINT32_C(0x455e0),6); uint32_t a=s->r[1],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x455e6): { /* je 0x45608 */ tick(s,UINT32_C(0x455e6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45608);return;} }
case UINT32_C(0x455e8): { /* cmp ecx, 0xa5 */ tick(s,UINT32_C(0x455e8),6); uint32_t a=s->r[1],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x455ee): { /* je 0x45608 */ tick(s,UINT32_C(0x455ee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45608);return;} }
case UINT32_C(0x455f0): { /* cmp ecx, 0xb8 */ tick(s,UINT32_C(0x455f0),6); uint32_t a=s->r[1],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x455f6): { /* je 0x45608 */ tick(s,UINT32_C(0x455f6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45608);return;} }
case UINT32_C(0x455f8): { /* cmp ecx, 0xa8 */ tick(s,UINT32_C(0x455f8),6); uint32_t a=s->r[1],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x455fe): { /* jle 0x45611 */ tick(s,UINT32_C(0x455fe),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x45611);return;} }
case UINT32_C(0x45600): { /* cmp ecx, 0xdc */ tick(s,UINT32_C(0x45600),6); uint32_t a=s->r[1],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x45606): { /* je 0x45611 */ tick(s,UINT32_C(0x45606),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45611);return;} }
case UINT32_C(0x45608): { /* mov al, 1 */ tick(s,UINT32_C(0x45608),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4560a): { /* mov esp, ebp */ tick(s,UINT32_C(0x4560a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4560c): { /* pop ebp */ tick(s,UINT32_C(0x4560c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4560d): { /* pop edi */ tick(s,UINT32_C(0x4560d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4560e): { /* pop esi */ tick(s,UINT32_C(0x4560e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4560f): { /* pop ecx */ tick(s,UINT32_C(0x4560f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x45610): { /* ret  */ tick(s,UINT32_C(0x45610),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x45611): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x45611),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x45614): { /* mov edx, edi */ tick(s,UINT32_C(0x45614),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x45616): { /* mov ebx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x45616),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x45619): { /* call 0x45568 */ tick(s,UINT32_C(0x45619),5); uint32_t target=UINT32_C(0x45568);push(s,UINT32_C(0x4561e),32);s->ip=target;return; }
case UINT32_C(0x4561e): { /* test al, al */ tick(s,UINT32_C(0x4561e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45620): { /* je 0x45638 */ tick(s,UINT32_C(0x45620),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45638);return;} }
case UINT32_C(0x45622): { /* test byte ptr [ecx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x45622),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x45629): { /* je 0x45638 */ tick(s,UINT32_C(0x45629),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45638);return;} }
case UINT32_C(0x4562b): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4562b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4562e): { /* mov edx, edi */ tick(s,UINT32_C(0x4562e),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x45630): { /* mov ebx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x45630),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x45633): { /* call 0x45568 */ tick(s,UINT32_C(0x45633),5); uint32_t target=UINT32_C(0x45568);push(s,UINT32_C(0x45638),32);s->ip=target;return; }
case UINT32_C(0x45638): { /* mov esp, ebp */ tick(s,UINT32_C(0x45638),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4563a): { /* pop ebp */ tick(s,UINT32_C(0x4563a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4563b): { /* pop edi */ tick(s,UINT32_C(0x4563b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4563c): { /* pop esi */ tick(s,UINT32_C(0x4563c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4563d): { /* pop ecx */ tick(s,UINT32_C(0x4563d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4563e): { /* ret  */ tick(s,UINT32_C(0x4563e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x45640): { /* push ecx */ tick(s,UINT32_C(0x45640),1); push(s,s->r[1],32); }
case UINT32_C(0x45641): { /* push esi */ tick(s,UINT32_C(0x45641),1); push(s,s->r[6],32); }
case UINT32_C(0x45642): { /* push edi */ tick(s,UINT32_C(0x45642),1); push(s,s->r[7],32); }
case UINT32_C(0x45643): { /* push ebp */ tick(s,UINT32_C(0x45643),1); push(s,s->r[5],32); }
case UINT32_C(0x45644): { /* mov ebp, esp */ tick(s,UINT32_C(0x45644),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x45646): { /* sub esp, 4 */ tick(s,UINT32_C(0x45646),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45649): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x45649),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4564c): { /* mov edi, edx */ tick(s,UINT32_C(0x4564c),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x4564e): { /* mov esi, ebx */ tick(s,UINT32_C(0x4564e),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x45650): { /* test ebx, ebx */ tick(s,UINT32_C(0x45650),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x45652): { /* jne 0x4565b */ tick(s,UINT32_C(0x45652),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4565b);return;} }
case UINT32_C(0x45654): { /* xor al, al */ tick(s,UINT32_C(0x45654),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45656): { /* jmp 0x45710 */ tick(s,UINT32_C(0x45656),5); s->ip=UINT32_C(0x45710);return; }
case UINT32_C(0x4565b): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4565b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4565d): { /* mov cl, byte ptr [ebx] */ tick(s,UINT32_C(0x4565d),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4565f): { /* cmp ecx, 3 */ tick(s,UINT32_C(0x4565f),3); uint32_t a=s->r[1],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x45662): { /* je 0x45669 */ tick(s,UINT32_C(0x45662),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45669);return;} }
case UINT32_C(0x45664): { /* cmp ecx, 4 */ tick(s,UINT32_C(0x45664),3); uint32_t a=s->r[1],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x45667): { /* jne 0x45672 */ tick(s,UINT32_C(0x45667),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45672);return;} }
case UINT32_C(0x45669): { /* mov al, 1 */ tick(s,UINT32_C(0x45669),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4566b): { /* mov esp, ebp */ tick(s,UINT32_C(0x4566b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4566d): { /* pop ebp */ tick(s,UINT32_C(0x4566d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4566e): { /* pop edi */ tick(s,UINT32_C(0x4566e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4566f): { /* pop esi */ tick(s,UINT32_C(0x4566f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x45670): { /* pop ecx */ tick(s,UINT32_C(0x45670),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x45671): { /* ret  */ tick(s,UINT32_C(0x45671),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x45672): { /* cmp ecx, 2 */ tick(s,UINT32_C(0x45672),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x45675): { /* je 0x4567c */ tick(s,UINT32_C(0x45675),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4567c);return;} }
case UINT32_C(0x45677): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x45677),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4567a): { /* jne 0x456ae */ tick(s,UINT32_C(0x4567a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x456ae);return;} }
case UINT32_C(0x4567c): { /* mov ah, byte ptr [esi] */ tick(s,UINT32_C(0x4567c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4567e): { /* cmp ah, 2 */ tick(s,UINT32_C(0x4567e),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x45681): { /* je 0x45688 */ tick(s,UINT32_C(0x45681),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45688);return;} }
case UINT32_C(0x45683): { /* cmp ah, 1 */ tick(s,UINT32_C(0x45683),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x45686): { /* jne 0x45690 */ tick(s,UINT32_C(0x45686),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45690);return;} }
case UINT32_C(0x45688): { /* mov ebx, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x45688),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x4568b): { /* sar ebx, 0x10 */ tick(s,UINT32_C(0x4568b),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x4568e): { /* jmp 0x45695 */ tick(s,UINT32_C(0x4568e),2); s->ip=UINT32_C(0x45695);return; }
case UINT32_C(0x45690): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x45690),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x45695): { /* movsx ebx, bx */ tick(s,UINT32_C(0x45695),3); s->r[3]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x45698): { /* cmp ebx, -1 */ tick(s,UINT32_C(0x45698),3); uint32_t a=s->r[3],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4569b): { /* je 0x456ae */ tick(s,UINT32_C(0x4569b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x456ae);return;} }
case UINT32_C(0x4569d): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4569d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x456a0): { /* mov edx, edi */ tick(s,UINT32_C(0x456a0),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x456a2): { /* call 0x45534 */ tick(s,UINT32_C(0x456a2),5); uint32_t target=UINT32_C(0x45534);push(s,UINT32_C(0x456a7),32);s->ip=target;return; }
case UINT32_C(0x456a7): { /* mov esp, ebp */ tick(s,UINT32_C(0x456a7),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x456a9): { /* pop ebp */ tick(s,UINT32_C(0x456a9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x456aa): { /* pop edi */ tick(s,UINT32_C(0x456aa),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x456ab): { /* pop esi */ tick(s,UINT32_C(0x456ab),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x456ac): { /* pop ecx */ tick(s,UINT32_C(0x456ac),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x456ad): { /* ret  */ tick(s,UINT32_C(0x456ad),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x456ae): { /* cmp ecx, 7 */ tick(s,UINT32_C(0x456ae),3); uint32_t a=s->r[1],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x456b1): { /* jle 0x456e0 */ tick(s,UINT32_C(0x456b1),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x456e0);return;} }
case UINT32_C(0x456b3): { /* cmp ecx, 0x14 */ tick(s,UINT32_C(0x456b3),3); uint32_t a=s->r[1],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x456b6): { /* je 0x456e0 */ tick(s,UINT32_C(0x456b6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x456e0);return;} }
case UINT32_C(0x456b8): { /* cmp ecx, 0xa4 */ tick(s,UINT32_C(0x456b8),6); uint32_t a=s->r[1],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x456be): { /* je 0x456e0 */ tick(s,UINT32_C(0x456be),2); if((s->flags&ZF)){s->ip=UINT32_C(0x456e0);return;} }
case UINT32_C(0x456c0): { /* cmp ecx, 0xa5 */ tick(s,UINT32_C(0x456c0),6); uint32_t a=s->r[1],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x456c6): { /* je 0x456e0 */ tick(s,UINT32_C(0x456c6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x456e0);return;} }
case UINT32_C(0x456c8): { /* cmp ecx, 0xb8 */ tick(s,UINT32_C(0x456c8),6); uint32_t a=s->r[1],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x456ce): { /* je 0x456e0 */ tick(s,UINT32_C(0x456ce),2); if((s->flags&ZF)){s->ip=UINT32_C(0x456e0);return;} }
case UINT32_C(0x456d0): { /* cmp ecx, 0xa8 */ tick(s,UINT32_C(0x456d0),6); uint32_t a=s->r[1],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x456d6): { /* jle 0x456e9 */ tick(s,UINT32_C(0x456d6),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x456e9);return;} }
case UINT32_C(0x456d8): { /* cmp ecx, 0xdc */ tick(s,UINT32_C(0x456d8),6); uint32_t a=s->r[1],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x456de): { /* je 0x456e9 */ tick(s,UINT32_C(0x456de),2); if((s->flags&ZF)){s->ip=UINT32_C(0x456e9);return;} }
case UINT32_C(0x456e0): { /* mov al, 1 */ tick(s,UINT32_C(0x456e0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x456e2): { /* mov esp, ebp */ tick(s,UINT32_C(0x456e2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x456e4): { /* pop ebp */ tick(s,UINT32_C(0x456e4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x456e5): { /* pop edi */ tick(s,UINT32_C(0x456e5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x456e6): { /* pop esi */ tick(s,UINT32_C(0x456e6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x456e7): { /* pop ecx */ tick(s,UINT32_C(0x456e7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x456e8): { /* ret  */ tick(s,UINT32_C(0x456e8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x456e9): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x456e9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x456ec): { /* mov edx, edi */ tick(s,UINT32_C(0x456ec),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x456ee): { /* mov ebx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x456ee),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x456f1): { /* call 0x45640 */ tick(s,UINT32_C(0x456f1),5); uint32_t target=UINT32_C(0x45640);push(s,UINT32_C(0x456f6),32);s->ip=target;return; }
case UINT32_C(0x456f6): { /* test al, al */ tick(s,UINT32_C(0x456f6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x456f8): { /* je 0x45710 */ tick(s,UINT32_C(0x456f8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45710);return;} }
case UINT32_C(0x456fa): { /* test byte ptr [ecx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x456fa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x45701): { /* je 0x45710 */ tick(s,UINT32_C(0x45701),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45710);return;} }
case UINT32_C(0x45703): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x45703),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x45706): { /* mov edx, edi */ tick(s,UINT32_C(0x45706),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x45708): { /* mov ebx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x45708),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4570b): { /* call 0x45640 */ tick(s,UINT32_C(0x4570b),5); uint32_t target=UINT32_C(0x45640);push(s,UINT32_C(0x45710),32);s->ip=target;return; }
case UINT32_C(0x45710): { /* mov esp, ebp */ tick(s,UINT32_C(0x45710),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x45712): { /* pop ebp */ tick(s,UINT32_C(0x45712),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x45713): { /* pop edi */ tick(s,UINT32_C(0x45713),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x45714): { /* pop esi */ tick(s,UINT32_C(0x45714),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x45715): { /* pop ecx */ tick(s,UINT32_C(0x45715),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x45716): { /* ret  */ tick(s,UINT32_C(0x45716),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x45718): { /* push ebx */ tick(s,UINT32_C(0x45718),1); push(s,s->r[3],32); }
case UINT32_C(0x45719): { /* push ecx */ tick(s,UINT32_C(0x45719),1); push(s,s->r[1],32); }
case UINT32_C(0x4571a): { /* push edx */ tick(s,UINT32_C(0x4571a),1); push(s,s->r[2],32); }
case UINT32_C(0x4571b): { /* push esi */ tick(s,UINT32_C(0x4571b),1); push(s,s->r[6],32); }
case UINT32_C(0x4571c): { /* push edi */ tick(s,UINT32_C(0x4571c),1); push(s,s->r[7],32); }
case UINT32_C(0x4571d): { /* push ebp */ tick(s,UINT32_C(0x4571d),1); push(s,s->r[5],32); }
case UINT32_C(0x4571e): { /* mov ebp, esp */ tick(s,UINT32_C(0x4571e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x45720): { /* sub esp, 4 */ tick(s,UINT32_C(0x45720),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45723): { /* call 0x44768 */ tick(s,UINT32_C(0x45723),5); uint32_t target=UINT32_C(0x44768);push(s,UINT32_C(0x45728),32);s->ip=target;return; }
case UINT32_C(0x45728): { /* test al, al */ tick(s,UINT32_C(0x45728),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4572a): { /* jne 0x457c7 */ tick(s,UINT32_C(0x4572a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x457c7);return;} }
case UINT32_C(0x45730): { /* mov eax, dword ptr [0x70c00] */ tick(s,UINT32_C(0x45730),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c00))),32)); }
case UINT32_C(0x45735): { /* call 0x52de4 */ tick(s,UINT32_C(0x45735),5); uint32_t target=UINT32_C(0x52de4);push(s,UINT32_C(0x4573a),32);s->ip=target;return; }
case UINT32_C(0x4573a): { /* xor edx, edx */ tick(s,UINT32_C(0x4573a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4573c): { /* mov edi, eax */ tick(s,UINT32_C(0x4573c),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4573e): { /* mov dword ptr [0x70c00], eax */ tick(s,UINT32_C(0x4573e),5); wr(s,(sb(s,3)+(UINT32_C(0x70c00))),s->r[0],32); }
case UINT32_C(0x45743): { /* call 0x50f78 */ tick(s,UINT32_C(0x45743),5); uint32_t target=UINT32_C(0x50f78);push(s,UINT32_C(0x45748),32);s->ip=target;return; }
case UINT32_C(0x45748): { /* call 0x526bc */ tick(s,UINT32_C(0x45748),5); uint32_t target=UINT32_C(0x526bc);push(s,UINT32_C(0x4574d),32);s->ip=target;return; }
case UINT32_C(0x4574d): { /* call 0x526e4 */ tick(s,UINT32_C(0x4574d),5); uint32_t target=UINT32_C(0x526e4);push(s,UINT32_C(0x45752),32);s->ip=target;return; }
case UINT32_C(0x45752): { /* mov ah, 1 */ tick(s,UINT32_C(0x45752),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x45754): { /* mov dword ptr [0x70b34], edx */ tick(s,UINT32_C(0x45754),6); wr(s,(sb(s,3)+(UINT32_C(0x70b34))),s->r[2],32); }
case UINT32_C(0x4575a): { /* mov byte ptr [0x70c37], ah */ tick(s,UINT32_C(0x4575a),6); wr(s,(sb(s,3)+(UINT32_C(0x70c37))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x45760): { /* test edi, edi */ tick(s,UINT32_C(0x45760),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x45762): { /* je 0x457b3 */ tick(s,UINT32_C(0x45762),2); if((s->flags&ZF)){s->ip=UINT32_C(0x457b3);return;} }
case UINT32_C(0x45764): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x45764),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x45766): { /* test eax, eax */ tick(s,UINT32_C(0x45766),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x45768): { /* je 0x457b3 */ tick(s,UINT32_C(0x45768),2); if((s->flags&ZF)){s->ip=UINT32_C(0x457b3);return;} }
case UINT32_C(0x4576a): { /* mov esi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4576a),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4576d): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4576d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x45770): { /* call 0x52bb0 */ tick(s,UINT32_C(0x45770),5); uint32_t target=UINT32_C(0x52bb0);push(s,UINT32_C(0x45775),32);s->ip=target;return; }
case UINT32_C(0x45775): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x45775),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x45778): { /* mov edx, esi */ tick(s,UINT32_C(0x45778),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x4577a): { /* test esi, esi */ tick(s,UINT32_C(0x4577a),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4577c): { /* je 0x457ae */ tick(s,UINT32_C(0x4577c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x457ae);return;} }
case UINT32_C(0x4577e): { /* mov ebx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x4577e),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x45781): { /* test ebx, ebx */ tick(s,UINT32_C(0x45781),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x45783): { /* je 0x457a5 */ tick(s,UINT32_C(0x45783),2); if((s->flags&ZF)){s->ip=UINT32_C(0x457a5);return;} }
case UINT32_C(0x45785): { /* mov eax, ebx */ tick(s,UINT32_C(0x45785),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x45787): { /* cmp byte ptr [ebx], 0xa4 */ tick(s,UINT32_C(0x45787),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0xa4),v=alu(s,2,a,b,8); }
case UINT32_C(0x4578a): { /* jae 0x45795 */ tick(s,UINT32_C(0x4578a),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x45795);return;} }
case UINT32_C(0x4578c): { /* call 0x3b4f8 */ tick(s,UINT32_C(0x4578c),5); uint32_t target=UINT32_C(0x3b4f8);push(s,UINT32_C(0x45791),32);s->ip=target;return; }
case UINT32_C(0x45791): { /* test eax, eax */ tick(s,UINT32_C(0x45791),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x45793): { /* je 0x457a5 */ tick(s,UINT32_C(0x45793),2); if((s->flags&ZF)){s->ip=UINT32_C(0x457a5);return;} }
case UINT32_C(0x45795): { /* mov eax, edx */ tick(s,UINT32_C(0x45795),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x45797): { /* mov ebx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x45797),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4579a): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4579a),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4579c): { /* mov edx, ebx */ tick(s,UINT32_C(0x4579c),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x4579e): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4579e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x457a0): { /* call 0x46dfc */ tick(s,UINT32_C(0x457a0),5); uint32_t target=UINT32_C(0x46dfc);push(s,UINT32_C(0x457a5),32);s->ip=target;return; }
case UINT32_C(0x457a5): { /* cmp esi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x457a5),3); uint32_t a=s->r[6],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x457a8): { /* je 0x457ae */ tick(s,UINT32_C(0x457a8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x457ae);return;} }
case UINT32_C(0x457aa): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x457aa),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x457ac): { /* jmp 0x45778 */ tick(s,UINT32_C(0x457ac),2); s->ip=UINT32_C(0x45778);return; }
case UINT32_C(0x457ae): { /* mov edi, dword ptr [edi + 4] */ tick(s,UINT32_C(0x457ae),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x457b1): { /* jmp 0x45760 */ tick(s,UINT32_C(0x457b1),2); s->ip=UINT32_C(0x45760);return; }
case UINT32_C(0x457b3): { /* call 0x502f0 */ tick(s,UINT32_C(0x457b3),5); uint32_t target=UINT32_C(0x502f0);push(s,UINT32_C(0x457b8),32);s->ip=target;return; }
case UINT32_C(0x457b8): { /* mov eax, dword ptr [0x70c00] */ tick(s,UINT32_C(0x457b8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c00))),32)); }
case UINT32_C(0x457bd): { /* call 0x52de4 */ tick(s,UINT32_C(0x457bd),5); uint32_t target=UINT32_C(0x52de4);push(s,UINT32_C(0x457c2),32);s->ip=target;return; }
case UINT32_C(0x457c2): { /* mov dword ptr [0x70c00], eax */ tick(s,UINT32_C(0x457c2),5); wr(s,(sb(s,3)+(UINT32_C(0x70c00))),s->r[0],32); }
case UINT32_C(0x457c7): { /* mov esp, ebp */ tick(s,UINT32_C(0x457c7),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x457c9): { /* pop ebp */ tick(s,UINT32_C(0x457c9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x457ca): { /* pop edi */ tick(s,UINT32_C(0x457ca),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x457cb): { /* pop esi */ tick(s,UINT32_C(0x457cb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x457cc): { /* pop edx */ tick(s,UINT32_C(0x457cc),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x457cd): { /* pop ecx */ tick(s,UINT32_C(0x457cd),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x457ce): { /* pop ebx */ tick(s,UINT32_C(0x457ce),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x457cf): { /* ret  */ tick(s,UINT32_C(0x457cf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x457d0): { /* push ebx */ tick(s,UINT32_C(0x457d0),1); push(s,s->r[3],32); }
case UINT32_C(0x457d1): { /* push ecx */ tick(s,UINT32_C(0x457d1),1); push(s,s->r[1],32); }
case UINT32_C(0x457d2): { /* push edx */ tick(s,UINT32_C(0x457d2),1); push(s,s->r[2],32); }
case UINT32_C(0x457d3): { /* push esi */ tick(s,UINT32_C(0x457d3),1); push(s,s->r[6],32); }
case UINT32_C(0x457d4): { /* push ebp */ tick(s,UINT32_C(0x457d4),1); push(s,s->r[5],32); }
case UINT32_C(0x457d5): { /* mov ebp, esp */ tick(s,UINT32_C(0x457d5),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x457d7): { /* mov esi, eax */ tick(s,UINT32_C(0x457d7),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x457d9): { /* mov edx, 1 */ tick(s,UINT32_C(0x457d9),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x457de): { /* test eax, eax */ tick(s,UINT32_C(0x457de),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x457e0): { /* je 0x458c2 */ tick(s,UINT32_C(0x457e0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x458c2);return;} }
case UINT32_C(0x457e6): { /* xor ecx, ecx */ tick(s,UINT32_C(0x457e6),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x457e8): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x457e8),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x457ea): { /* test byte ptr [ecx + 0x6abe4], 2 */ tick(s,UINT32_C(0x457ea),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6abe4) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x457f1): { /* je 0x458c2 */ tick(s,UINT32_C(0x457f1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x458c2);return;} }
case UINT32_C(0x457f7): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x457f7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x457fa): { /* call 0x42d88 */ tick(s,UINT32_C(0x457fa),5); uint32_t target=UINT32_C(0x42d88);push(s,UINT32_C(0x457ff),32);s->ip=target;return; }
case UINT32_C(0x457ff): { /* mov ebx, eax */ tick(s,UINT32_C(0x457ff),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x45801): { /* test byte ptr [ecx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x45801),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x45808): { /* je 0x45814 */ tick(s,UINT32_C(0x45808),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45814);return;} }
case UINT32_C(0x4580a): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x4580a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4580d): { /* call 0x42d88 */ tick(s,UINT32_C(0x4580d),5); uint32_t target=UINT32_C(0x42d88);push(s,UINT32_C(0x45812),32);s->ip=target;return; }
case UINT32_C(0x45812): { /* mov edx, eax */ tick(s,UINT32_C(0x45812),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x45814): { /* test ebx, ebx */ tick(s,UINT32_C(0x45814),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x45816): { /* je 0x45823 */ tick(s,UINT32_C(0x45816),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45823);return;} }
case UINT32_C(0x45818): { /* test edx, edx */ tick(s,UINT32_C(0x45818),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4581a): { /* je 0x45823 */ tick(s,UINT32_C(0x4581a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45823);return;} }
case UINT32_C(0x4581c): { /* mov al, 1 */ tick(s,UINT32_C(0x4581c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4581e): { /* jmp 0x458c4 */ tick(s,UINT32_C(0x4581e),5); s->ip=UINT32_C(0x458c4);return; }
case UINT32_C(0x45823): { /* test ebx, ebx */ tick(s,UINT32_C(0x45823),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x45825): { /* je 0x45844 */ tick(s,UINT32_C(0x45825),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45844);return;} }
case UINT32_C(0x45827): { /* cmp ecx, 0x1e */ tick(s,UINT32_C(0x45827),3); uint32_t a=s->r[1],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x4582a): { /* je 0x45831 */ tick(s,UINT32_C(0x4582a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45831);return;} }
case UINT32_C(0x4582c): { /* cmp ecx, 0x20 */ tick(s,UINT32_C(0x4582c),3); uint32_t a=s->r[1],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x4582f): { /* jne 0x45844 */ tick(s,UINT32_C(0x4582f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45844);return;} }
case UINT32_C(0x45831): { /* mov eax, ebx */ tick(s,UINT32_C(0x45831),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x45833): { /* call 0x426dc */ tick(s,UINT32_C(0x45833),5); uint32_t target=UINT32_C(0x426dc);push(s,UINT32_C(0x45838),32);s->ip=target;return; }
case UINT32_C(0x45838): { /* test al, al */ tick(s,UINT32_C(0x45838),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4583a): { /* je 0x45844 */ tick(s,UINT32_C(0x4583a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45844);return;} }
case UINT32_C(0x4583c): { /* mov al, 1 */ tick(s,UINT32_C(0x4583c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4583e): { /* pop ebp */ tick(s,UINT32_C(0x4583e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4583f): { /* pop esi */ tick(s,UINT32_C(0x4583f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x45840): { /* pop edx */ tick(s,UINT32_C(0x45840),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x45841): { /* pop ecx */ tick(s,UINT32_C(0x45841),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x45842): { /* pop ebx */ tick(s,UINT32_C(0x45842),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x45843): { /* ret  */ tick(s,UINT32_C(0x45843),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x45844): { /* test edx, edx */ tick(s,UINT32_C(0x45844),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x45846): { /* je 0x45865 */ tick(s,UINT32_C(0x45846),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45865);return;} }
case UINT32_C(0x45848): { /* cmp ecx, 0x1e */ tick(s,UINT32_C(0x45848),3); uint32_t a=s->r[1],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x4584b): { /* je 0x45852 */ tick(s,UINT32_C(0x4584b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45852);return;} }
case UINT32_C(0x4584d): { /* cmp ecx, 0x20 */ tick(s,UINT32_C(0x4584d),3); uint32_t a=s->r[1],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x45850): { /* jne 0x45865 */ tick(s,UINT32_C(0x45850),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45865);return;} }
case UINT32_C(0x45852): { /* mov eax, edx */ tick(s,UINT32_C(0x45852),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x45854): { /* call 0x426dc */ tick(s,UINT32_C(0x45854),5); uint32_t target=UINT32_C(0x426dc);push(s,UINT32_C(0x45859),32);s->ip=target;return; }
case UINT32_C(0x45859): { /* test al, al */ tick(s,UINT32_C(0x45859),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4585b): { /* je 0x45865 */ tick(s,UINT32_C(0x4585b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45865);return;} }
case UINT32_C(0x4585d): { /* mov al, 1 */ tick(s,UINT32_C(0x4585d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4585f): { /* pop ebp */ tick(s,UINT32_C(0x4585f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x45860): { /* pop esi */ tick(s,UINT32_C(0x45860),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x45861): { /* pop edx */ tick(s,UINT32_C(0x45861),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x45862): { /* pop ecx */ tick(s,UINT32_C(0x45862),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x45863): { /* pop ebx */ tick(s,UINT32_C(0x45863),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x45864): { /* ret  */ tick(s,UINT32_C(0x45864),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x45865): { /* test ebx, ebx */ tick(s,UINT32_C(0x45865),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x45867): { /* je 0x45881 */ tick(s,UINT32_C(0x45867),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45881);return;} }
case UINT32_C(0x45869): { /* cmp ecx, 0x22 */ tick(s,UINT32_C(0x45869),3); uint32_t a=s->r[1],b=UINT32_C(0x22),v=alu(s,2,a,b,32); }
case UINT32_C(0x4586c): { /* jne 0x45881 */ tick(s,UINT32_C(0x4586c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45881);return;} }
case UINT32_C(0x4586e): { /* mov eax, ebx */ tick(s,UINT32_C(0x4586e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x45870): { /* call 0x4270c */ tick(s,UINT32_C(0x45870),5); uint32_t target=UINT32_C(0x4270c);push(s,UINT32_C(0x45875),32);s->ip=target;return; }
case UINT32_C(0x45875): { /* test al, al */ tick(s,UINT32_C(0x45875),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45877): { /* je 0x45881 */ tick(s,UINT32_C(0x45877),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45881);return;} }
case UINT32_C(0x45879): { /* mov al, 1 */ tick(s,UINT32_C(0x45879),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4587b): { /* pop ebp */ tick(s,UINT32_C(0x4587b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4587c): { /* pop esi */ tick(s,UINT32_C(0x4587c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4587d): { /* pop edx */ tick(s,UINT32_C(0x4587d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4587e): { /* pop ecx */ tick(s,UINT32_C(0x4587e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4587f): { /* pop ebx */ tick(s,UINT32_C(0x4587f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x45880): { /* ret  */ tick(s,UINT32_C(0x45880),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x45881): { /* test edx, edx */ tick(s,UINT32_C(0x45881),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x45883): { /* je 0x4589d */ tick(s,UINT32_C(0x45883),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4589d);return;} }
case UINT32_C(0x45885): { /* cmp ecx, 0x22 */ tick(s,UINT32_C(0x45885),3); uint32_t a=s->r[1],b=UINT32_C(0x22),v=alu(s,2,a,b,32); }
case UINT32_C(0x45888): { /* jne 0x4589d */ tick(s,UINT32_C(0x45888),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4589d);return;} }
case UINT32_C(0x4588a): { /* mov eax, edx */ tick(s,UINT32_C(0x4588a),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4588c): { /* call 0x4270c */ tick(s,UINT32_C(0x4588c),5); uint32_t target=UINT32_C(0x4270c);push(s,UINT32_C(0x45891),32);s->ip=target;return; }
case UINT32_C(0x45891): { /* test al, al */ tick(s,UINT32_C(0x45891),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45893): { /* je 0x4589d */ tick(s,UINT32_C(0x45893),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4589d);return;} }
case UINT32_C(0x45895): { /* mov al, 1 */ tick(s,UINT32_C(0x45895),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45897): { /* pop ebp */ tick(s,UINT32_C(0x45897),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x45898): { /* pop esi */ tick(s,UINT32_C(0x45898),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x45899): { /* pop edx */ tick(s,UINT32_C(0x45899),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4589a): { /* pop ecx */ tick(s,UINT32_C(0x4589a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4589b): { /* pop ebx */ tick(s,UINT32_C(0x4589b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4589c): { /* ret  */ tick(s,UINT32_C(0x4589c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4589d): { /* cmp byte ptr [0x6ad07], 0 */ tick(s,UINT32_C(0x4589d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad07))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x458a4): { /* je 0x458c2 */ tick(s,UINT32_C(0x458a4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x458c2);return;} }
case UINT32_C(0x458a6): { /* test edx, edx */ tick(s,UINT32_C(0x458a6),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x458a8): { /* je 0x458c2 */ tick(s,UINT32_C(0x458a8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x458c2);return;} }
case UINT32_C(0x458aa): { /* cmp byte ptr [esi], 0x22 */ tick(s,UINT32_C(0x458aa),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x458ad): { /* jne 0x458c2 */ tick(s,UINT32_C(0x458ad),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x458c2);return;} }
case UINT32_C(0x458af): { /* mov eax, edx */ tick(s,UINT32_C(0x458af),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x458b1): { /* call 0x4273c */ tick(s,UINT32_C(0x458b1),5); uint32_t target=UINT32_C(0x4273c);push(s,UINT32_C(0x458b6),32);s->ip=target;return; }
case UINT32_C(0x458b6): { /* test al, al */ tick(s,UINT32_C(0x458b6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x458b8): { /* je 0x458c2 */ tick(s,UINT32_C(0x458b8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x458c2);return;} }
case UINT32_C(0x458ba): { /* mov al, 1 */ tick(s,UINT32_C(0x458ba),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x458bc): { /* pop ebp */ tick(s,UINT32_C(0x458bc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x458bd): { /* pop esi */ tick(s,UINT32_C(0x458bd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x458be): { /* pop edx */ tick(s,UINT32_C(0x458be),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x458bf): { /* pop ecx */ tick(s,UINT32_C(0x458bf),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x458c0): { /* pop ebx */ tick(s,UINT32_C(0x458c0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x458c1): { /* ret  */ tick(s,UINT32_C(0x458c1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x458c2): { /* xor al, al */ tick(s,UINT32_C(0x458c2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x458c4): { /* pop ebp */ tick(s,UINT32_C(0x458c4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x458c5): { /* pop esi */ tick(s,UINT32_C(0x458c5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x458c6): { /* pop edx */ tick(s,UINT32_C(0x458c6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x458c7): { /* pop ecx */ tick(s,UINT32_C(0x458c7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x458c8): { /* pop ebx */ tick(s,UINT32_C(0x458c8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x458c9): { /* ret  */ tick(s,UINT32_C(0x458c9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x458cc): { /* push ebx */ tick(s,UINT32_C(0x458cc),1); push(s,s->r[3],32); }
case UINT32_C(0x458cd): { /* push ecx */ tick(s,UINT32_C(0x458cd),1); push(s,s->r[1],32); }
case UINT32_C(0x458ce): { /* push edx */ tick(s,UINT32_C(0x458ce),1); push(s,s->r[2],32); }
case UINT32_C(0x458cf): { /* push esi */ tick(s,UINT32_C(0x458cf),1); push(s,s->r[6],32); }
case UINT32_C(0x458d0): { /* push ebp */ tick(s,UINT32_C(0x458d0),1); push(s,s->r[5],32); }
case UINT32_C(0x458d1): { /* mov ebp, esp */ tick(s,UINT32_C(0x458d1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x458d3): { /* mov ecx, eax */ tick(s,UINT32_C(0x458d3),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x458d5): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x458d5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x458d8): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x458d8),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x458da): { /* cmp dl, 2 */ tick(s,UINT32_C(0x458da),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x458dd): { /* je 0x458e4 */ tick(s,UINT32_C(0x458dd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x458e4);return;} }
case UINT32_C(0x458df): { /* cmp dl, 1 */ tick(s,UINT32_C(0x458df),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x458e2): { /* jne 0x458ef */ tick(s,UINT32_C(0x458e2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x458ef);return;} }
case UINT32_C(0x458e4): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x458e4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x458e7): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x458e7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x458ea): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x458ea),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x458ed): { /* jmp 0x458f4 */ tick(s,UINT32_C(0x458ed),2); s->ip=UINT32_C(0x458f4);return; }
case UINT32_C(0x458ef): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x458ef),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x458f4): { /* movsx edx, ax */ tick(s,UINT32_C(0x458f4),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x458f7): { /* mov esi, eax */ tick(s,UINT32_C(0x458f7),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x458f9): { /* cmp edx, -1 */ tick(s,UINT32_C(0x458f9),3); uint32_t a=s->r[2],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x458fc): { /* je 0x45955 */ tick(s,UINT32_C(0x458fc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45955);return;} }
case UINT32_C(0x458fe): { /* mov eax, edx */ tick(s,UINT32_C(0x458fe),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x45900): { /* call 0x50bc4 */ tick(s,UINT32_C(0x45900),5); uint32_t target=UINT32_C(0x50bc4);push(s,UINT32_C(0x45905),32);s->ip=target;return; }
case UINT32_C(0x45905): { /* cmp eax, 8 */ tick(s,UINT32_C(0x45905),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x45908): { /* je 0x45955 */ tick(s,UINT32_C(0x45908),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45955);return;} }
case UINT32_C(0x4590a): { /* mov ebx, dword ptr [0x70b00] */ tick(s,UINT32_C(0x4590a),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70b00))),32)); }
case UINT32_C(0x45910): { /* mov eax, edx */ tick(s,UINT32_C(0x45910),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x45912): { /* mov edx, ebx */ tick(s,UINT32_C(0x45912),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x45914): { /* call 0x51058 */ tick(s,UINT32_C(0x45914),5); uint32_t target=UINT32_C(0x51058);push(s,UINT32_C(0x45919),32);s->ip=target;return; }
case UINT32_C(0x45919): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x45919),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x4591c): { /* call 0x42d60 */ tick(s,UINT32_C(0x4591c),5); uint32_t target=UINT32_C(0x42d60);push(s,UINT32_C(0x45921),32);s->ip=target;return; }
case UINT32_C(0x45921): { /* mov edx, eax */ tick(s,UINT32_C(0x45921),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x45923): { /* test eax, eax */ tick(s,UINT32_C(0x45923),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x45925): { /* je 0x45955 */ tick(s,UINT32_C(0x45925),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45955);return;} }
case UINT32_C(0x45927): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x45927),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x4592a): { /* mov bl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x4592a),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4592d): { /* cmp bl, 0x20 */ tick(s,UINT32_C(0x4592d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x45930): { /* je 0x45937 */ tick(s,UINT32_C(0x45930),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45937);return;} }
case UINT32_C(0x45932): { /* cmp bl, 0x22 */ tick(s,UINT32_C(0x45932),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x45935): { /* jne 0x45943 */ tick(s,UINT32_C(0x45935),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45943);return;} }
case UINT32_C(0x45937): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x45937),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x4593a): { /* call 0x42d3c */ tick(s,UINT32_C(0x4593a),5); uint32_t target=UINT32_C(0x42d3c);push(s,UINT32_C(0x4593f),32);s->ip=target;return; }
case UINT32_C(0x4593f): { /* test al, al */ tick(s,UINT32_C(0x4593f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45941): { /* je 0x45957 */ tick(s,UINT32_C(0x45941),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45957);return;} }
case UINT32_C(0x45943): { /* mov ebx, dword ptr [0x70b00] */ tick(s,UINT32_C(0x45943),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70b00))),32)); }
case UINT32_C(0x45949): { /* movsx eax, si */ tick(s,UINT32_C(0x45949),3); s->r[0]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x4594c): { /* call 0x51194 */ tick(s,UINT32_C(0x4594c),5); uint32_t target=UINT32_C(0x51194);push(s,UINT32_C(0x45951),32);s->ip=target;return; }
case UINT32_C(0x45951): { /* mov al, 1 */ tick(s,UINT32_C(0x45951),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45953): { /* jmp 0x45957 */ tick(s,UINT32_C(0x45953),2); s->ip=UINT32_C(0x45957);return; }
case UINT32_C(0x45955): { /* xor al, al */ tick(s,UINT32_C(0x45955),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45957): { /* pop ebp */ tick(s,UINT32_C(0x45957),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x45958): { /* pop esi */ tick(s,UINT32_C(0x45958),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x45959): { /* pop edx */ tick(s,UINT32_C(0x45959),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4595a): { /* pop ecx */ tick(s,UINT32_C(0x4595a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4595b): { /* pop ebx */ tick(s,UINT32_C(0x4595b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4595c): { /* ret  */ tick(s,UINT32_C(0x4595c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x45960): { /* push ebx */ tick(s,UINT32_C(0x45960),1); push(s,s->r[3],32); }
case UINT32_C(0x45961): { /* push ecx */ tick(s,UINT32_C(0x45961),1); push(s,s->r[1],32); }
case UINT32_C(0x45962): { /* push edx */ tick(s,UINT32_C(0x45962),1); push(s,s->r[2],32); }
case UINT32_C(0x45963): { /* push esi */ tick(s,UINT32_C(0x45963),1); push(s,s->r[6],32); }
case UINT32_C(0x45964): { /* push edi */ tick(s,UINT32_C(0x45964),1); push(s,s->r[7],32); }
case UINT32_C(0x45965): { /* push ebp */ tick(s,UINT32_C(0x45965),1); push(s,s->r[5],32); }
case UINT32_C(0x45966): { /* mov ebp, esp */ tick(s,UINT32_C(0x45966),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x45968): { /* sub esp, 4 */ tick(s,UINT32_C(0x45968),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4596b): { /* mov ecx, eax */ tick(s,UINT32_C(0x4596b),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4596d): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4596d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x45970): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x45970),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45972): { /* cmp dl, 2 */ tick(s,UINT32_C(0x45972),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x45975): { /* je 0x4597c */ tick(s,UINT32_C(0x45975),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4597c);return;} }
case UINT32_C(0x45977): { /* cmp dl, 1 */ tick(s,UINT32_C(0x45977),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4597a): { /* jne 0x45987 */ tick(s,UINT32_C(0x4597a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45987);return;} }
case UINT32_C(0x4597c): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x4597c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x4597f): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x4597f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x45982): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x45982),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x45985): { /* jmp 0x4598c */ tick(s,UINT32_C(0x45985),2); s->ip=UINT32_C(0x4598c);return; }
case UINT32_C(0x45987): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x45987),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4598c): { /* mov word ptr [ebp - 4], ax */ tick(s,UINT32_C(0x4598c),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x45990): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x45990),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x45993): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x45993),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45995): { /* cmp bl, 2 */ tick(s,UINT32_C(0x45995),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x45998): { /* je 0x4599f */ tick(s,UINT32_C(0x45998),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4599f);return;} }
case UINT32_C(0x4599a): { /* cmp bl, 1 */ tick(s,UINT32_C(0x4599a),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4599d): { /* jne 0x459aa */ tick(s,UINT32_C(0x4599d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x459aa);return;} }
case UINT32_C(0x4599f): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x4599f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x459a2): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x459a2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x459a5): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x459a5),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x459a8): { /* jmp 0x459af */ tick(s,UINT32_C(0x459a8),2); s->ip=UINT32_C(0x459af);return; }
case UINT32_C(0x459aa): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x459aa),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x459af): { /* mov ebx, dword ptr [ebp - 6] */ tick(s,UINT32_C(0x459af),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),32)); }
case UINT32_C(0x459b2): { /* sar ebx, 0x10 */ tick(s,UINT32_C(0x459b2),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x459b5): { /* mov edi, eax */ tick(s,UINT32_C(0x459b5),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x459b7): { /* cmp ebx, -1 */ tick(s,UINT32_C(0x459b7),3); uint32_t a=s->r[3],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x459ba): { /* je 0x459c4 */ tick(s,UINT32_C(0x459ba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x459c4);return;} }
case UINT32_C(0x459bc): { /* movsx esi, ax */ tick(s,UINT32_C(0x459bc),3); s->r[6]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x459bf): { /* cmp esi, -1 */ tick(s,UINT32_C(0x459bf),3); uint32_t a=s->r[6],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x459c2): { /* jne 0x459f0 */ tick(s,UINT32_C(0x459c2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x459f0);return;} }
case UINT32_C(0x459c4): { /* mov eax, dword ptr [ebp - 6] */ tick(s,UINT32_C(0x459c4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),32)); }
case UINT32_C(0x459c7): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x459c7),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x459ca): { /* cmp eax, -1 */ tick(s,UINT32_C(0x459ca),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x459cd): { /* je 0x45b69 */ tick(s,UINT32_C(0x459cd),6); if((s->flags&ZF)){s->ip=UINT32_C(0x45b69);return;} }
case UINT32_C(0x459d3): { /* cmp byte ptr [0x7093d], 0 */ tick(s,UINT32_C(0x459d3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7093d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x459da): { /* jne 0x45b69 */ tick(s,UINT32_C(0x459da),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45b69);return;} }
case UINT32_C(0x459e0): { /* mov edx, dword ptr [0x70b00] */ tick(s,UINT32_C(0x459e0),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b00))),32)); }
case UINT32_C(0x459e6): { /* call 0x51058 */ tick(s,UINT32_C(0x459e6),5); uint32_t target=UINT32_C(0x51058);push(s,UINT32_C(0x459eb),32);s->ip=target;return; }
case UINT32_C(0x459eb): { /* jmp 0x45b69 */ tick(s,UINT32_C(0x459eb),5); s->ip=UINT32_C(0x45b69);return; }
case UINT32_C(0x459f0): { /* mov eax, ebx */ tick(s,UINT32_C(0x459f0),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x459f2): { /* call 0x50bc4 */ tick(s,UINT32_C(0x459f2),5); uint32_t target=UINT32_C(0x50bc4);push(s,UINT32_C(0x459f7),32);s->ip=target;return; }
case UINT32_C(0x459f7): { /* cmp eax, 8 */ tick(s,UINT32_C(0x459f7),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x459fa): { /* je 0x45b69 */ tick(s,UINT32_C(0x459fa),6); if((s->flags&ZF)){s->ip=UINT32_C(0x45b69);return;} }
case UINT32_C(0x45a00): { /* mov eax, esi */ tick(s,UINT32_C(0x45a00),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x45a02): { /* call 0x50bc4 */ tick(s,UINT32_C(0x45a02),5); uint32_t target=UINT32_C(0x50bc4);push(s,UINT32_C(0x45a07),32);s->ip=target;return; }
case UINT32_C(0x45a07): { /* cmp eax, 8 */ tick(s,UINT32_C(0x45a07),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x45a0a): { /* je 0x45b69 */ tick(s,UINT32_C(0x45a0a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x45b69);return;} }
case UINT32_C(0x45a10): { /* cmp byte ptr [0x7093d], 0 */ tick(s,UINT32_C(0x45a10),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7093d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45a17): { /* je 0x45a9d */ tick(s,UINT32_C(0x45a17),6); if((s->flags&ZF)){s->ip=UINT32_C(0x45a9d);return;} }
case UINT32_C(0x45a1d): { /* mov eax, ebx */ tick(s,UINT32_C(0x45a1d),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x45a1f): { /* call 0x50fdc */ tick(s,UINT32_C(0x45a1f),5); uint32_t target=UINT32_C(0x50fdc);push(s,UINT32_C(0x45a24),32);s->ip=target;return; }
case UINT32_C(0x45a24): { /* test al, al */ tick(s,UINT32_C(0x45a24),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45a26): { /* je 0x45a42 */ tick(s,UINT32_C(0x45a26),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45a42);return;} }
case UINT32_C(0x45a28): { /* xor eax, eax */ tick(s,UINT32_C(0x45a28),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x45a2a): { /* call 0x47278 */ tick(s,UINT32_C(0x45a2a),5); uint32_t target=UINT32_C(0x47278);push(s,UINT32_C(0x45a2f),32);s->ip=target;return; }
case UINT32_C(0x45a2f): { /* test al, al */ tick(s,UINT32_C(0x45a2f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45a31): { /* jne 0x45a42 */ tick(s,UINT32_C(0x45a31),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45a42);return;} }
case UINT32_C(0x45a33): { /* mov eax, ebx */ tick(s,UINT32_C(0x45a33),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x45a35): { /* call 0x509c4 */ tick(s,UINT32_C(0x45a35),5); uint32_t target=UINT32_C(0x509c4);push(s,UINT32_C(0x45a3a),32);s->ip=target;return; }
case UINT32_C(0x45a3a): { /* test al, al */ tick(s,UINT32_C(0x45a3a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45a3c): { /* je 0x45b69 */ tick(s,UINT32_C(0x45a3c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x45b69);return;} }
case UINT32_C(0x45a42): { /* movsx ebx, di */ tick(s,UINT32_C(0x45a42),3); s->r[3]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x45a45): { /* mov eax, ebx */ tick(s,UINT32_C(0x45a45),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x45a47): { /* call 0x50fdc */ tick(s,UINT32_C(0x45a47),5); uint32_t target=UINT32_C(0x50fdc);push(s,UINT32_C(0x45a4c),32);s->ip=target;return; }
case UINT32_C(0x45a4c): { /* test al, al */ tick(s,UINT32_C(0x45a4c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45a4e): { /* je 0x45b69 */ tick(s,UINT32_C(0x45a4e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x45b69);return;} }
case UINT32_C(0x45a54): { /* mov esi, dword ptr [0x70b00] */ tick(s,UINT32_C(0x45a54),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x70b00))),32)); }
case UINT32_C(0x45a5a): { /* cmp byte ptr [esi + 0x4b], 0 */ tick(s,UINT32_C(0x45a5a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4b) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45a5e): { /* je 0x45a82 */ tick(s,UINT32_C(0x45a5e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45a82);return;} }
case UINT32_C(0x45a60): { /* mov eax, dword ptr [ebp - 6] */ tick(s,UINT32_C(0x45a60),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),32)); }
case UINT32_C(0x45a63): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x45a63),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x45a66): { /* call 0x509c4 */ tick(s,UINT32_C(0x45a66),5); uint32_t target=UINT32_C(0x509c4);push(s,UINT32_C(0x45a6b),32);s->ip=target;return; }
case UINT32_C(0x45a6b): { /* test al, al */ tick(s,UINT32_C(0x45a6b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45a6d): { /* jne 0x45b69 */ tick(s,UINT32_C(0x45a6d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45b69);return;} }
case UINT32_C(0x45a73): { /* mov eax, ebx */ tick(s,UINT32_C(0x45a73),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x45a75): { /* call 0x509c4 */ tick(s,UINT32_C(0x45a75),5); uint32_t target=UINT32_C(0x509c4);push(s,UINT32_C(0x45a7a),32);s->ip=target;return; }
case UINT32_C(0x45a7a): { /* test al, al */ tick(s,UINT32_C(0x45a7a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45a7c): { /* jne 0x45b69 */ tick(s,UINT32_C(0x45a7c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45b69);return;} }
case UINT32_C(0x45a82): { /* mov eax, dword ptr [ebp - 6] */ tick(s,UINT32_C(0x45a82),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),32)); }
case UINT32_C(0x45a85): { /* mov ebx, esi */ tick(s,UINT32_C(0x45a85),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x45a87): { /* mov edx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x45a87),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x45a8a): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x45a8a),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x45a8d): { /* call 0x51194 */ tick(s,UINT32_C(0x45a8d),5); uint32_t target=UINT32_C(0x51194);push(s,UINT32_C(0x45a92),32);s->ip=target;return; }
case UINT32_C(0x45a92): { /* mov al, 1 */ tick(s,UINT32_C(0x45a92),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45a94): { /* mov esp, ebp */ tick(s,UINT32_C(0x45a94),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x45a96): { /* pop ebp */ tick(s,UINT32_C(0x45a96),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x45a97): { /* pop edi */ tick(s,UINT32_C(0x45a97),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x45a98): { /* pop esi */ tick(s,UINT32_C(0x45a98),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x45a99): { /* pop edx */ tick(s,UINT32_C(0x45a99),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x45a9a): { /* pop ecx */ tick(s,UINT32_C(0x45a9a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x45a9b): { /* pop ebx */ tick(s,UINT32_C(0x45a9b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x45a9c): { /* ret  */ tick(s,UINT32_C(0x45a9c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x45a9d): { /* mov eax, ebx */ tick(s,UINT32_C(0x45a9d),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x45a9f): { /* call 0x50fdc */ tick(s,UINT32_C(0x45a9f),5); uint32_t target=UINT32_C(0x50fdc);push(s,UINT32_C(0x45aa4),32);s->ip=target;return; }
case UINT32_C(0x45aa4): { /* test al, al */ tick(s,UINT32_C(0x45aa4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45aa6): { /* jne 0x45b08 */ tick(s,UINT32_C(0x45aa6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45b08);return;} }
case UINT32_C(0x45aa8): { /* mov eax, esi */ tick(s,UINT32_C(0x45aa8),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x45aaa): { /* call 0x50fdc */ tick(s,UINT32_C(0x45aaa),5); uint32_t target=UINT32_C(0x50fdc);push(s,UINT32_C(0x45aaf),32);s->ip=target;return; }
case UINT32_C(0x45aaf): { /* test al, al */ tick(s,UINT32_C(0x45aaf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45ab1): { /* je 0x45b08 */ tick(s,UINT32_C(0x45ab1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45b08);return;} }
case UINT32_C(0x45ab3): { /* mov eax, dword ptr [0x70938] */ tick(s,UINT32_C(0x45ab3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70938))),32)); }
case UINT32_C(0x45ab8): { /* mov edx, esi */ tick(s,UINT32_C(0x45ab8),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x45aba): { /* call 0x434d4 */ tick(s,UINT32_C(0x45aba),5); uint32_t target=UINT32_C(0x434d4);push(s,UINT32_C(0x45abf),32);s->ip=target;return; }
case UINT32_C(0x45abf): { /* test al, al */ tick(s,UINT32_C(0x45abf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45ac1): { /* jne 0x45b08 */ tick(s,UINT32_C(0x45ac1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45b08);return;} }
case UINT32_C(0x45ac3): { /* mov edi, dword ptr [0x70b00] */ tick(s,UINT32_C(0x45ac3),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x70b00))),32)); }
case UINT32_C(0x45ac9): { /* cmp byte ptr [edi + 0x4b], 0 */ tick(s,UINT32_C(0x45ac9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4b) + s->r[7])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45acd): { /* je 0x45aed */ tick(s,UINT32_C(0x45acd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45aed);return;} }
case UINT32_C(0x45acf): { /* mov eax, ebx */ tick(s,UINT32_C(0x45acf),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x45ad1): { /* call 0x509c4 */ tick(s,UINT32_C(0x45ad1),5); uint32_t target=UINT32_C(0x509c4);push(s,UINT32_C(0x45ad6),32);s->ip=target;return; }
case UINT32_C(0x45ad6): { /* test al, al */ tick(s,UINT32_C(0x45ad6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45ad8): { /* jne 0x45b69 */ tick(s,UINT32_C(0x45ad8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45b69);return;} }
case UINT32_C(0x45ade): { /* mov eax, esi */ tick(s,UINT32_C(0x45ade),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x45ae0): { /* call 0x509c4 */ tick(s,UINT32_C(0x45ae0),5); uint32_t target=UINT32_C(0x509c4);push(s,UINT32_C(0x45ae5),32);s->ip=target;return; }
case UINT32_C(0x45ae5): { /* test al, al */ tick(s,UINT32_C(0x45ae5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45ae7): { /* jne 0x45b69 */ tick(s,UINT32_C(0x45ae7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45b69);return;} }
case UINT32_C(0x45aed): { /* mov eax, dword ptr [ebp - 6] */ tick(s,UINT32_C(0x45aed),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),32)); }
case UINT32_C(0x45af0): { /* mov ebx, edi */ tick(s,UINT32_C(0x45af0),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x45af2): { /* mov edx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x45af2),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x45af5): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x45af5),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x45af8): { /* call 0x51194 */ tick(s,UINT32_C(0x45af8),5); uint32_t target=UINT32_C(0x51194);push(s,UINT32_C(0x45afd),32);s->ip=target;return; }
case UINT32_C(0x45afd): { /* mov al, 1 */ tick(s,UINT32_C(0x45afd),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45aff): { /* mov esp, ebp */ tick(s,UINT32_C(0x45aff),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x45b01): { /* pop ebp */ tick(s,UINT32_C(0x45b01),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x45b02): { /* pop edi */ tick(s,UINT32_C(0x45b02),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x45b03): { /* pop esi */ tick(s,UINT32_C(0x45b03),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x45b04): { /* pop edx */ tick(s,UINT32_C(0x45b04),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x45b05): { /* pop ecx */ tick(s,UINT32_C(0x45b05),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x45b06): { /* pop ebx */ tick(s,UINT32_C(0x45b06),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x45b07): { /* ret  */ tick(s,UINT32_C(0x45b07),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x45b08): { /* mov esi, dword ptr [ebp - 6] */ tick(s,UINT32_C(0x45b08),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),32)); }
case UINT32_C(0x45b0b): { /* sar esi, 0x10 */ tick(s,UINT32_C(0x45b0b),3); uint32_t v=shift(s,2,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x45b0e): { /* mov eax, esi */ tick(s,UINT32_C(0x45b0e),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x45b10): { /* call 0x50fdc */ tick(s,UINT32_C(0x45b10),5); uint32_t target=UINT32_C(0x50fdc);push(s,UINT32_C(0x45b15),32);s->ip=target;return; }
case UINT32_C(0x45b15): { /* test al, al */ tick(s,UINT32_C(0x45b15),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45b17): { /* je 0x45b69 */ tick(s,UINT32_C(0x45b17),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45b69);return;} }
case UINT32_C(0x45b19): { /* movsx ebx, di */ tick(s,UINT32_C(0x45b19),3); s->r[3]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x45b1c): { /* mov eax, ebx */ tick(s,UINT32_C(0x45b1c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x45b1e): { /* call 0x50fdc */ tick(s,UINT32_C(0x45b1e),5); uint32_t target=UINT32_C(0x50fdc);push(s,UINT32_C(0x45b23),32);s->ip=target;return; }
case UINT32_C(0x45b23): { /* test al, al */ tick(s,UINT32_C(0x45b23),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45b25): { /* je 0x45b69 */ tick(s,UINT32_C(0x45b25),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45b69);return;} }
case UINT32_C(0x45b27): { /* mov eax, dword ptr [0x70938] */ tick(s,UINT32_C(0x45b27),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70938))),32)); }
case UINT32_C(0x45b2c): { /* mov edx, ebx */ tick(s,UINT32_C(0x45b2c),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x45b2e): { /* call 0x434d4 */ tick(s,UINT32_C(0x45b2e),5); uint32_t target=UINT32_C(0x434d4);push(s,UINT32_C(0x45b33),32);s->ip=target;return; }
case UINT32_C(0x45b33): { /* test al, al */ tick(s,UINT32_C(0x45b33),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45b35): { /* jne 0x45b69 */ tick(s,UINT32_C(0x45b35),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45b69);return;} }
case UINT32_C(0x45b37): { /* mov eax, dword ptr [0x70928] */ tick(s,UINT32_C(0x45b37),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70928))),32)); }
case UINT32_C(0x45b3c): { /* mov edx, esi */ tick(s,UINT32_C(0x45b3c),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x45b3e): { /* call 0x434d4 */ tick(s,UINT32_C(0x45b3e),5); uint32_t target=UINT32_C(0x434d4);push(s,UINT32_C(0x45b43),32);s->ip=target;return; }
case UINT32_C(0x45b43): { /* test al, al */ tick(s,UINT32_C(0x45b43),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45b45): { /* jne 0x45b69 */ tick(s,UINT32_C(0x45b45),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45b69);return;} }
case UINT32_C(0x45b47): { /* mov edi, dword ptr [0x70b00] */ tick(s,UINT32_C(0x45b47),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x70b00))),32)); }
case UINT32_C(0x45b4d): { /* cmp byte ptr [edi + 0x4b], 0 */ tick(s,UINT32_C(0x45b4d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4b) + s->r[7])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45b51): { /* je 0x45aed */ tick(s,UINT32_C(0x45b51),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45aed);return;} }
case UINT32_C(0x45b53): { /* mov eax, esi */ tick(s,UINT32_C(0x45b53),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x45b55): { /* call 0x509c4 */ tick(s,UINT32_C(0x45b55),5); uint32_t target=UINT32_C(0x509c4);push(s,UINT32_C(0x45b5a),32);s->ip=target;return; }
case UINT32_C(0x45b5a): { /* test al, al */ tick(s,UINT32_C(0x45b5a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45b5c): { /* jne 0x45b69 */ tick(s,UINT32_C(0x45b5c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45b69);return;} }
case UINT32_C(0x45b5e): { /* mov eax, ebx */ tick(s,UINT32_C(0x45b5e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x45b60): { /* call 0x509c4 */ tick(s,UINT32_C(0x45b60),5); uint32_t target=UINT32_C(0x509c4);push(s,UINT32_C(0x45b65),32);s->ip=target;return; }
case UINT32_C(0x45b65): { /* test al, al */ tick(s,UINT32_C(0x45b65),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45b67): { /* je 0x45aed */ tick(s,UINT32_C(0x45b67),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45aed);return;} }
case UINT32_C(0x45b69): { /* xor al, al */ tick(s,UINT32_C(0x45b69),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45b6b): { /* mov esp, ebp */ tick(s,UINT32_C(0x45b6b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x45b6d): { /* pop ebp */ tick(s,UINT32_C(0x45b6d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x45b6e): { /* pop edi */ tick(s,UINT32_C(0x45b6e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x45b6f): { /* pop esi */ tick(s,UINT32_C(0x45b6f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x45b70): { /* pop edx */ tick(s,UINT32_C(0x45b70),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x45b71): { /* pop ecx */ tick(s,UINT32_C(0x45b71),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x45b72): { /* pop ebx */ tick(s,UINT32_C(0x45b72),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x45b73): { /* ret  */ tick(s,UINT32_C(0x45b73),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x45b74): { /* push ecx */ tick(s,UINT32_C(0x45b74),1); push(s,s->r[1],32); }
case UINT32_C(0x45b75): { /* push esi */ tick(s,UINT32_C(0x45b75),1); push(s,s->r[6],32); }
case UINT32_C(0x45b76): { /* push edi */ tick(s,UINT32_C(0x45b76),1); push(s,s->r[7],32); }
case UINT32_C(0x45b77): { /* push ebp */ tick(s,UINT32_C(0x45b77),1); push(s,s->r[5],32); }
case UINT32_C(0x45b78): { /* mov ebp, esp */ tick(s,UINT32_C(0x45b78),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x45b7a): { /* mov esi, eax */ tick(s,UINT32_C(0x45b7a),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x45b7c): { /* mov ecx, edx */ tick(s,UINT32_C(0x45b7c),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x45b7e): { /* mov edi, ebx */ tick(s,UINT32_C(0x45b7e),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x45b80): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x45b80),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45b87): { /* jne 0x45ba6 */ tick(s,UINT32_C(0x45b87),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45ba6);return;} }
case UINT32_C(0x45b89): { /* cmp byte ptr [0x7093c], 0 */ tick(s,UINT32_C(0x45b89),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7093c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45b90): { /* je 0x45b9d */ tick(s,UINT32_C(0x45b90),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45b9d);return;} }
case UINT32_C(0x45b92): { /* mov eax, esi */ tick(s,UINT32_C(0x45b92),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x45b94): { /* mov edx, ecx */ tick(s,UINT32_C(0x45b94),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x45b96): { /* call 0x43da4 */ tick(s,UINT32_C(0x45b96),5); uint32_t target=UINT32_C(0x43da4);push(s,UINT32_C(0x45b9b),32);s->ip=target;return; }
case UINT32_C(0x45b9b): { /* jmp 0x45ba6 */ tick(s,UINT32_C(0x45b9b),2); s->ip=UINT32_C(0x45ba6);return; }
case UINT32_C(0x45b9d): { /* mov eax, esi */ tick(s,UINT32_C(0x45b9d),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x45b9f): { /* mov edx, ecx */ tick(s,UINT32_C(0x45b9f),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x45ba1): { /* call 0x43e08 */ tick(s,UINT32_C(0x45ba1),5); uint32_t target=UINT32_C(0x43e08);push(s,UINT32_C(0x45ba6),32);s->ip=target;return; }
case UINT32_C(0x45ba6): { /* cmp byte ptr [0x7093c], 0 */ tick(s,UINT32_C(0x45ba6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7093c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45bad): { /* mov eax, ecx */ tick(s,UINT32_C(0x45bad),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x45baf): { /* call 0x42e30 */ tick(s,UINT32_C(0x45baf),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x45bb4),32);s->ip=target;return; }
case UINT32_C(0x45bb4): { /* mov ebx, eax */ tick(s,UINT32_C(0x45bb4),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x45bb6): { /* xor edx, edx */ tick(s,UINT32_C(0x45bb6),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x45bb8): { /* mov eax, esi */ tick(s,UINT32_C(0x45bb8),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x45bba): { /* mov dl, byte ptr [ecx + 1] */ tick(s,UINT32_C(0x45bba),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45bbd): { /* call 0x42e20 */ tick(s,UINT32_C(0x45bbd),5); uint32_t target=UINT32_C(0x42e20);push(s,UINT32_C(0x45bc2),32);s->ip=target;return; }
case UINT32_C(0x45bc2): { /* mov eax, edi */ tick(s,UINT32_C(0x45bc2),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x45bc4): { /* mov bl, 1 */ tick(s,UINT32_C(0x45bc4),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45bc6): { /* call 0x4c8d4 */ tick(s,UINT32_C(0x45bc6),5); uint32_t target=UINT32_C(0x4c8d4);push(s,UINT32_C(0x45bcb),32);s->ip=target;return; }
case UINT32_C(0x45bcb): { /* mov edx, dword ptr [0x70b00] */ tick(s,UINT32_C(0x45bcb),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b00))),32)); }
case UINT32_C(0x45bd1): { /* mov bh, byte ptr [0x7093c] */ tick(s,UINT32_C(0x45bd1),6); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x7093c))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x45bd7): { /* mov byte ptr [0x70c32], bl */ tick(s,UINT32_C(0x45bd7),6); wr(s,(sb(s,3)+(UINT32_C(0x70c32))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x45bdd): { /* mov byte ptr [edx + 0x22], 0 */ tick(s,UINT32_C(0x45bdd),4); wr(s,(sb(s,3)+(UINT32_C(0x22) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x45be1): { /* test bh, bh */ tick(s,UINT32_C(0x45be1),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45be3): { /* je 0x45c35 */ tick(s,UINT32_C(0x45be3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45c35);return;} }
case UINT32_C(0x45be5): { /* cmp byte ptr [esi + 3], 0x19 */ tick(s,UINT32_C(0x45be5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x45be9): { /* je 0x45c35 */ tick(s,UINT32_C(0x45be9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45c35);return;} }
case UINT32_C(0x45beb): { /* cmp byte ptr [0x6acf4], 0 */ tick(s,UINT32_C(0x45beb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6acf4))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45bf2): { /* jne 0x45c35 */ tick(s,UINT32_C(0x45bf2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45c35);return;} }
case UINT32_C(0x45bf4): { /* mov edx, dword ptr [0x6acf8] */ tick(s,UINT32_C(0x45bf4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6acf8))),32)); }
case UINT32_C(0x45bfa): { /* mov ebx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x45bfa),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x45bfd): { /* test edx, edx */ tick(s,UINT32_C(0x45bfd),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x45bff): { /* jne 0x45c35 */ tick(s,UINT32_C(0x45bff),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45c35);return;} }
case UINT32_C(0x45c01): { /* mov esi, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x45c01),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x45c04): { /* xor ecx, ecx */ tick(s,UINT32_C(0x45c04),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x45c06): { /* push edx */ tick(s,UINT32_C(0x45c06),1); push(s,s->r[2],32); }
case UINT32_C(0x45c07): { /* mov cl, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x45c07),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45c0a): { /* mov edx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x45c0a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x45c10): { /* shl ecx, 2 */ tick(s,UINT32_C(0x45c10),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x45c13): { /* mov eax, 2 */ tick(s,UINT32_C(0x45c13),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x45c18): { /* add ecx, edx */ tick(s,UINT32_C(0x45c18),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x45c1a): { /* push esi */ tick(s,UINT32_C(0x45c1a),1); push(s,s->r[6],32); }
case UINT32_C(0x45c1b): { /* xor edx, edx */ tick(s,UINT32_C(0x45c1b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x45c1d): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x45c1d),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x45c1f): { /* mov dx, word ptr [ebx] */ tick(s,UINT32_C(0x45c1f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45c22): { /* mov ebx, dword ptr [0x70930] */ tick(s,UINT32_C(0x45c22),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70930))),32)); }
case UINT32_C(0x45c28): { /* add ecx, edx */ tick(s,UINT32_C(0x45c28),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x45c2a): { /* mov edx, dword ptr [0x70934] */ tick(s,UINT32_C(0x45c2a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70934))),32)); }
case UINT32_C(0x45c30): { /* call 0x439a0 */ tick(s,UINT32_C(0x45c30),5); uint32_t target=UINT32_C(0x439a0);push(s,UINT32_C(0x45c35),32);s->ip=target;return; }
case UINT32_C(0x45c35): { /* pop ebp */ tick(s,UINT32_C(0x45c35),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x45c36): { /* pop edi */ tick(s,UINT32_C(0x45c36),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x45c37): { /* pop esi */ tick(s,UINT32_C(0x45c37),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x45c38): { /* pop ecx */ tick(s,UINT32_C(0x45c38),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x45c39): { /* ret  */ tick(s,UINT32_C(0x45c39),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x45c3c): { /* push esi */ tick(s,UINT32_C(0x45c3c),1); push(s,s->r[6],32); }
case UINT32_C(0x45c3d): { /* push edi */ tick(s,UINT32_C(0x45c3d),1); push(s,s->r[7],32); }
case UINT32_C(0x45c3e): { /* push ebp */ tick(s,UINT32_C(0x45c3e),1); push(s,s->r[5],32); }
case UINT32_C(0x45c3f): { /* mov ebp, esp */ tick(s,UINT32_C(0x45c3f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x45c41): { /* sub esp, 0x18 */ tick(s,UINT32_C(0x45c41),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x45c44): { /* mov esi, eax */ tick(s,UINT32_C(0x45c44),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x45c46): { /* mov byte ptr [ebp - 0x10], dl */ tick(s,UINT32_C(0x45c46),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x45c49): { /* mov byte ptr [ebp - 8], bl */ tick(s,UINT32_C(0x45c49),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x45c4c): { /* mov byte ptr [ebp - 4], cl */ tick(s,UINT32_C(0x45c4c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x45c4f): { /* test esi, esi */ tick(s,UINT32_C(0x45c4f),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x45c51): { /* je 0x461b5 */ tick(s,UINT32_C(0x45c51),6); if((s->flags&ZF)){s->ip=UINT32_C(0x461b5);return;} }
case UINT32_C(0x45c57): { /* movzx edi, byte ptr [esi] */ tick(s,UINT32_C(0x45c57),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)); }
case UINT32_C(0x45c5a): { /* cmp edi, 0xb8 */ tick(s,UINT32_C(0x45c5a),6); uint32_t a=s->r[7],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x45c60): { /* jne 0x45c7d */ tick(s,UINT32_C(0x45c60),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45c7d);return;} }
case UINT32_C(0x45c62): { /* xor eax, eax */ tick(s,UINT32_C(0x45c62),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x45c64): { /* mov ax, word ptr [esi + 4] */ tick(s,UINT32_C(0x45c64),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45c68): { /* mov dword ptr [0x70934], eax */ tick(s,UINT32_C(0x45c68),5); wr(s,(sb(s,3)+(UINT32_C(0x70934))),s->r[0],32); }
case UINT32_C(0x45c6d): { /* xor eax, eax */ tick(s,UINT32_C(0x45c6d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x45c6f): { /* mov ax, word ptr [esi + 6] */ tick(s,UINT32_C(0x45c6f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x45c73): { /* mov dword ptr [0x70930], eax */ tick(s,UINT32_C(0x45c73),5); wr(s,(sb(s,3)+(UINT32_C(0x70930))),s->r[0],32); }
case UINT32_C(0x45c78): { /* jmp 0x461b5 */ tick(s,UINT32_C(0x45c78),5); s->ip=UINT32_C(0x461b5);return; }
case UINT32_C(0x45c7d): { /* cmp edi, 2 */ tick(s,UINT32_C(0x45c7d),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x45c80): { /* je 0x45c8b */ tick(s,UINT32_C(0x45c80),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45c8b);return;} }
case UINT32_C(0x45c82): { /* cmp edi, 1 */ tick(s,UINT32_C(0x45c82),3); uint32_t a=s->r[7],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x45c85): { /* jne 0x45dde */ tick(s,UINT32_C(0x45c85),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45dde);return;} }
case UINT32_C(0x45c8b): { /* cmp byte ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x45c8b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45c8f): { /* jne 0x45da0 */ tick(s,UINT32_C(0x45c8f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45da0);return;} }
case UINT32_C(0x45c95): { /* mov dl, byte ptr [esi] */ tick(s,UINT32_C(0x45c95),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45c97): { /* cmp dl, 2 */ tick(s,UINT32_C(0x45c97),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x45c9a): { /* je 0x45ca1 */ tick(s,UINT32_C(0x45c9a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45ca1);return;} }
case UINT32_C(0x45c9c): { /* cmp dl, 1 */ tick(s,UINT32_C(0x45c9c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x45c9f): { /* jne 0x45ca9 */ tick(s,UINT32_C(0x45c9f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45ca9);return;} }
case UINT32_C(0x45ca1): { /* mov ecx, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x45ca1),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x45ca4): { /* sar ecx, 0x10 */ tick(s,UINT32_C(0x45ca4),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x45ca7): { /* jmp 0x45cae */ tick(s,UINT32_C(0x45ca7),2); s->ip=UINT32_C(0x45cae);return; }
case UINT32_C(0x45ca9): { /* mov ecx, 0xffffffff */ tick(s,UINT32_C(0x45ca9),5); s->r[1]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x45cae): { /* movsx eax, cx */ tick(s,UINT32_C(0x45cae),3); s->r[0]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x45cb1): { /* cmp eax, -1 */ tick(s,UINT32_C(0x45cb1),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x45cb4): { /* je 0x45da0 */ tick(s,UINT32_C(0x45cb4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x45da0);return;} }
case UINT32_C(0x45cba): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x45cba),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45cbe): { /* jne 0x45da0 */ tick(s,UINT32_C(0x45cbe),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45da0);return;} }
case UINT32_C(0x45cc4): { /* cmp byte ptr [0x7093c], 0 */ tick(s,UINT32_C(0x45cc4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7093c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45ccb): { /* je 0x45ce0 */ tick(s,UINT32_C(0x45ccb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45ce0);return;} }
case UINT32_C(0x45ccd): { /* call 0x50fdc */ tick(s,UINT32_C(0x45ccd),5); uint32_t target=UINT32_C(0x50fdc);push(s,UINT32_C(0x45cd2),32);s->ip=target;return; }
case UINT32_C(0x45cd2): { /* test al, al */ tick(s,UINT32_C(0x45cd2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45cd4): { /* je 0x45ce0 */ tick(s,UINT32_C(0x45cd4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45ce0);return;} }
case UINT32_C(0x45cd6): { /* cmp byte ptr [ebp - 0x10], 0 */ tick(s,UINT32_C(0x45cd6),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45cda): { /* je 0x45da0 */ tick(s,UINT32_C(0x45cda),6); if((s->flags&ZF)){s->ip=UINT32_C(0x45da0);return;} }
case UINT32_C(0x45ce0): { /* cmp byte ptr [0x7093d], 0 */ tick(s,UINT32_C(0x45ce0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7093d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45ce7): { /* je 0x45d88 */ tick(s,UINT32_C(0x45ce7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x45d88);return;} }
case UINT32_C(0x45ced): { /* movsx eax, cx */ tick(s,UINT32_C(0x45ced),3); s->r[0]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x45cf0): { /* call 0x51154 */ tick(s,UINT32_C(0x45cf0),5); uint32_t target=UINT32_C(0x51154);push(s,UINT32_C(0x45cf5),32);s->ip=target;return; }
case UINT32_C(0x45cf5): { /* mov edi, eax */ tick(s,UINT32_C(0x45cf5),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x45cf7): { /* test edi, edi */ tick(s,UINT32_C(0x45cf7),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x45cf9): { /* je 0x45da0 */ tick(s,UINT32_C(0x45cf9),6); if((s->flags&ZF)){s->ip=UINT32_C(0x45da0);return;} }
case UINT32_C(0x45cff): { /* mov edx, dword ptr [0x70b00] */ tick(s,UINT32_C(0x45cff),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b00))),32)); }
case UINT32_C(0x45d05): { /* mov eax, dword ptr [edi + 4] */ tick(s,UINT32_C(0x45d05),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x45d08): { /* call 0x44cf4 */ tick(s,UINT32_C(0x45d08),5); uint32_t target=UINT32_C(0x44cf4);push(s,UINT32_C(0x45d0d),32);s->ip=target;return; }
case UINT32_C(0x45d0d): { /* test al, al */ tick(s,UINT32_C(0x45d0d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45d0f): { /* je 0x45d80 */ tick(s,UINT32_C(0x45d0f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x45d80);return;} }
case UINT32_C(0x45d15): { /* cmp byte ptr [0x6ad07], 0 */ tick(s,UINT32_C(0x45d15),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad07))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45d1c): { /* je 0x45d2a */ tick(s,UINT32_C(0x45d1c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45d2a);return;} }
case UINT32_C(0x45d1e): { /* movsx eax, cx */ tick(s,UINT32_C(0x45d1e),3); s->r[0]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x45d21): { /* call 0x51170 */ tick(s,UINT32_C(0x45d21),5); uint32_t target=UINT32_C(0x51170);push(s,UINT32_C(0x45d26),32);s->ip=target;return; }
case UINT32_C(0x45d26): { /* test al, al */ tick(s,UINT32_C(0x45d26),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45d28): { /* je 0x45d80 */ tick(s,UINT32_C(0x45d28),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45d80);return;} }
case UINT32_C(0x45d2a): { /* mov edx, dword ptr [0x70b00] */ tick(s,UINT32_C(0x45d2a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b00))),32)); }
case UINT32_C(0x45d30): { /* movsx ebx, cx */ tick(s,UINT32_C(0x45d30),3); s->r[3]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x45d33): { /* mov eax, dword ptr [edi + 4] */ tick(s,UINT32_C(0x45d33),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x45d36): { /* call 0x44ef4 */ tick(s,UINT32_C(0x45d36),5); uint32_t target=UINT32_C(0x44ef4);push(s,UINT32_C(0x45d3b),32);s->ip=target;return; }
case UINT32_C(0x45d3b): { /* test al, al */ tick(s,UINT32_C(0x45d3b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45d3d): { /* je 0x45d80 */ tick(s,UINT32_C(0x45d3d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45d80);return;} }
case UINT32_C(0x45d3f): { /* cmp byte ptr [0x7093c], 0 */ tick(s,UINT32_C(0x45d3f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7093c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45d46): { /* jne 0x45d77 */ tick(s,UINT32_C(0x45d46),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45d77);return;} }
case UINT32_C(0x45d48): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x45d48),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x45d4a): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x45d4a),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45d4c): { /* cmp bl, 2 */ tick(s,UINT32_C(0x45d4c),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x45d4f): { /* je 0x45d56 */ tick(s,UINT32_C(0x45d4f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45d56);return;} }
case UINT32_C(0x45d51): { /* cmp bl, 1 */ tick(s,UINT32_C(0x45d51),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x45d54): { /* jne 0x45d60 */ tick(s,UINT32_C(0x45d54),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45d60);return;} }
case UINT32_C(0x45d56): { /* mov ebx, dword ptr [edi] */ tick(s,UINT32_C(0x45d56),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x45d58): { /* mov ebx, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x45d58),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x45d5b): { /* sar ebx, 0x10 */ tick(s,UINT32_C(0x45d5b),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x45d5e): { /* jmp 0x45d65 */ tick(s,UINT32_C(0x45d5e),2); s->ip=UINT32_C(0x45d65);return; }
case UINT32_C(0x45d60): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x45d60),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x45d65): { /* mov edx, dword ptr [0x70b00] */ tick(s,UINT32_C(0x45d65),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b00))),32)); }
case UINT32_C(0x45d6b): { /* mov eax, dword ptr [edi + 4] */ tick(s,UINT32_C(0x45d6b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x45d6e): { /* call 0x44ed0 */ tick(s,UINT32_C(0x45d6e),5); uint32_t target=UINT32_C(0x44ed0);push(s,UINT32_C(0x45d73),32);s->ip=target;return; }
case UINT32_C(0x45d73): { /* test al, al */ tick(s,UINT32_C(0x45d73),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45d75): { /* je 0x45d80 */ tick(s,UINT32_C(0x45d75),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45d80);return;} }
case UINT32_C(0x45d77): { /* mov eax, esi */ tick(s,UINT32_C(0x45d77),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x45d79): { /* mov ebx, dword ptr [edi + 0x10] */ tick(s,UINT32_C(0x45d79),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),32)); }
case UINT32_C(0x45d7c): { /* mov edx, dword ptr [edi] */ tick(s,UINT32_C(0x45d7c),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x45d7e): { /* jmp 0x45d9b */ tick(s,UINT32_C(0x45d7e),2); s->ip=UINT32_C(0x45d9b);return; }
case UINT32_C(0x45d80): { /* mov edi, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x45d80),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x45d83): { /* jmp 0x45cf7 */ tick(s,UINT32_C(0x45d83),5); s->ip=UINT32_C(0x45cf7);return; }
case UINT32_C(0x45d88): { /* movsx eax, cx */ tick(s,UINT32_C(0x45d88),3); s->r[0]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x45d8b): { /* call 0x51154 */ tick(s,UINT32_C(0x45d8b),5); uint32_t target=UINT32_C(0x51154);push(s,UINT32_C(0x45d90),32);s->ip=target;return; }
case UINT32_C(0x45d90): { /* test eax, eax */ tick(s,UINT32_C(0x45d90),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x45d92): { /* je 0x45da0 */ tick(s,UINT32_C(0x45d92),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45da0);return;} }
case UINT32_C(0x45d94): { /* mov ebx, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x45d94),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x45d97): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x45d97),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x45d99): { /* mov eax, esi */ tick(s,UINT32_C(0x45d99),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x45d9b): { /* call 0x45b74 */ tick(s,UINT32_C(0x45d9b),5); uint32_t target=UINT32_C(0x45b74);push(s,UINT32_C(0x45da0),32);s->ip=target;return; }
case UINT32_C(0x45da0): { /* cmp byte ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x45da0),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45da4): { /* je 0x461b5 */ tick(s,UINT32_C(0x45da4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x461b5);return;} }
case UINT32_C(0x45daa): { /* mov ch, byte ptr [esi] */ tick(s,UINT32_C(0x45daa),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x45dac): { /* cmp ch, 2 */ tick(s,UINT32_C(0x45dac),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x45daf): { /* je 0x45db6 */ tick(s,UINT32_C(0x45daf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45db6);return;} }
case UINT32_C(0x45db1): { /* cmp ch, 1 */ tick(s,UINT32_C(0x45db1),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x45db4): { /* jne 0x45dbe */ tick(s,UINT32_C(0x45db4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45dbe);return;} }
case UINT32_C(0x45db6): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x45db6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x45db9): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x45db9),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x45dbc): { /* jmp 0x45dc3 */ tick(s,UINT32_C(0x45dbc),2); s->ip=UINT32_C(0x45dc3);return; }
case UINT32_C(0x45dbe): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x45dbe),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x45dc3): { /* cwde  */ tick(s,UINT32_C(0x45dc3),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x45dc4): { /* cmp eax, -1 */ tick(s,UINT32_C(0x45dc4),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x45dc7): { /* je 0x461b5 */ tick(s,UINT32_C(0x45dc7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x461b5);return;} }
case UINT32_C(0x45dcd): { /* mov edx, dword ptr [0x70b00] */ tick(s,UINT32_C(0x45dcd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b00))),32)); }
case UINT32_C(0x45dd3): { /* call 0x51058 */ tick(s,UINT32_C(0x45dd3),5); uint32_t target=UINT32_C(0x51058);push(s,UINT32_C(0x45dd8),32);s->ip=target;return; }
case UINT32_C(0x45dd8): { /* mov esp, ebp */ tick(s,UINT32_C(0x45dd8),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x45dda): { /* pop ebp */ tick(s,UINT32_C(0x45dda),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x45ddb): { /* pop edi */ tick(s,UINT32_C(0x45ddb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x45ddc): { /* pop esi */ tick(s,UINT32_C(0x45ddc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x45ddd): { /* ret  */ tick(s,UINT32_C(0x45ddd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x45dde): { /* cmp edi, 7 */ tick(s,UINT32_C(0x45dde),3); uint32_t a=s->r[7],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x45de1): { /* jle 0x461b5 */ tick(s,UINT32_C(0x45de1),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x461b5);return;} }
case UINT32_C(0x45de7): { /* cmp edi, 0x14 */ tick(s,UINT32_C(0x45de7),3); uint32_t a=s->r[7],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x45dea): { /* je 0x461b5 */ tick(s,UINT32_C(0x45dea),6); if((s->flags&ZF)){s->ip=UINT32_C(0x461b5);return;} }
case UINT32_C(0x45df0): { /* cmp edi, 0xa4 */ tick(s,UINT32_C(0x45df0),6); uint32_t a=s->r[7],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x45df6): { /* je 0x461b5 */ tick(s,UINT32_C(0x45df6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x461b5);return;} }
case UINT32_C(0x45dfc): { /* cmp edi, 0xa5 */ tick(s,UINT32_C(0x45dfc),6); uint32_t a=s->r[7],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x45e02): { /* je 0x461b5 */ tick(s,UINT32_C(0x45e02),6); if((s->flags&ZF)){s->ip=UINT32_C(0x461b5);return;} }
case UINT32_C(0x45e08): { /* cmp edi, 0xb8 */ tick(s,UINT32_C(0x45e08),6); uint32_t a=s->r[7],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x45e0e): { /* je 0x461b5 */ tick(s,UINT32_C(0x45e0e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x461b5);return;} }
case UINT32_C(0x45e14): { /* cmp edi, 0xa8 */ tick(s,UINT32_C(0x45e14),6); uint32_t a=s->r[7],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x45e1a): { /* jle 0x45e28 */ tick(s,UINT32_C(0x45e1a),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x45e28);return;} }
case UINT32_C(0x45e1c): { /* cmp edi, 0xdc */ tick(s,UINT32_C(0x45e1c),6); uint32_t a=s->r[7],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x45e22): { /* jne 0x461b5 */ tick(s,UINT32_C(0x45e22),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x461b5);return;} }
case UINT32_C(0x45e28): { /* cmp edi, 0xc */ tick(s,UINT32_C(0x45e28),3); uint32_t a=s->r[7],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x45e2b): { /* je 0x461b5 */ tick(s,UINT32_C(0x45e2b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x461b5);return;} }
case UINT32_C(0x45e31): { /* mov ah, byte ptr [0x7093c] */ tick(s,UINT32_C(0x45e31),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x7093c))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x45e37): { /* test ah, ah */ tick(s,UINT32_C(0x45e37),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45e39): { /* je 0x45e47 */ tick(s,UINT32_C(0x45e39),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45e47);return;} }
case UINT32_C(0x45e3b): { /* mov eax, esi */ tick(s,UINT32_C(0x45e3b),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x45e3d): { /* call 0x457d0 */ tick(s,UINT32_C(0x45e3d),5); uint32_t target=UINT32_C(0x457d0);push(s,UINT32_C(0x45e42),32);s->ip=target;return; }
case UINT32_C(0x45e42): { /* mov byte ptr [ebp - 0x10], al */ tick(s,UINT32_C(0x45e42),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x45e45): { /* jmp 0x45e4a */ tick(s,UINT32_C(0x45e45),2); s->ip=UINT32_C(0x45e4a);return; }
case UINT32_C(0x45e47): { /* mov byte ptr [ebp - 0x10], ah */ tick(s,UINT32_C(0x45e47),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x45e4a): { /* mov dh, byte ptr [esi + 1] */ tick(s,UINT32_C(0x45e4a),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x45e4d): { /* cmp dh, 8 */ tick(s,UINT32_C(0x45e4d),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x45e50): { /* jb 0x45e64 */ tick(s,UINT32_C(0x45e50),2); if((s->flags&CF)){s->ip=UINT32_C(0x45e64);return;} }
case UINT32_C(0x45e52): { /* cmp dh, 0xa */ tick(s,UINT32_C(0x45e52),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x45e55): { /* ja 0x45e64 */ tick(s,UINT32_C(0x45e55),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x45e64);return;} }
case UINT32_C(0x45e57): { /* cmp byte ptr [0x7093c], 0 */ tick(s,UINT32_C(0x45e57),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7093c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45e5e): { /* je 0x45e64 */ tick(s,UINT32_C(0x45e5e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45e64);return;} }
case UINT32_C(0x45e60): { /* mov byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x45e60),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x45e64): { /* cmp edi, 0x1d */ tick(s,UINT32_C(0x45e64),3); uint32_t a=s->r[7],b=UINT32_C(0x1d),v=alu(s,2,a,b,32); }
case UINT32_C(0x45e67): { /* jne 0x45ead */ tick(s,UINT32_C(0x45e67),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45ead);return;} }
case UINT32_C(0x45e69): { /* cmp byte ptr [0x7093c], 0 */ tick(s,UINT32_C(0x45e69),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7093c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45e70): { /* jne 0x45ead */ tick(s,UINT32_C(0x45e70),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45ead);return;} }
case UINT32_C(0x45e72): { /* cmp dword ptr [0x6acf0], 0 */ tick(s,UINT32_C(0x45e72),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6acf0))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x45e79): { /* jne 0x45e8a */ tick(s,UINT32_C(0x45e79),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45e8a);return;} }
case UINT32_C(0x45e7b): { /* mov eax, esi */ tick(s,UINT32_C(0x45e7b),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x45e7d): { /* call 0x45960 */ tick(s,UINT32_C(0x45e7d),5); uint32_t target=UINT32_C(0x45960);push(s,UINT32_C(0x45e82),32);s->ip=target;return; }
case UINT32_C(0x45e82): { /* test al, al */ tick(s,UINT32_C(0x45e82),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45e84): { /* jne 0x461b5 */ tick(s,UINT32_C(0x45e84),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x461b5);return;} }
case UINT32_C(0x45e8a): { /* mov ecx, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x45e8a),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x45e8d): { /* mov edx, dword ptr [ebp - 0x13] */ tick(s,UINT32_C(0x45e8d),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffed) + s->r[5])),32)); }
case UINT32_C(0x45e90): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x45e90),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x45e93): { /* xor ebx, ebx */ tick(s,UINT32_C(0x45e93),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x45e95): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x45e95),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x45e98): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x45e98),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x45e9b): { /* call 0x45c3c */ tick(s,UINT32_C(0x45e9b),5); uint32_t target=UINT32_C(0x45c3c);push(s,UINT32_C(0x45ea0),32);s->ip=target;return; }
case UINT32_C(0x45ea0): { /* mov al, 1 */ tick(s,UINT32_C(0x45ea0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45ea2): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x45ea2),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x45ea5): { /* mov byte ptr [ebp - 8], al */ tick(s,UINT32_C(0x45ea5),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x45ea8): { /* jmp 0x45c4f */ tick(s,UINT32_C(0x45ea8),5); s->ip=UINT32_C(0x45c4f);return; }
case UINT32_C(0x45ead): { /* cmp edi, 0x1d */ tick(s,UINT32_C(0x45ead),3); uint32_t a=s->r[7],b=UINT32_C(0x1d),v=alu(s,2,a,b,32); }
case UINT32_C(0x45eb0): { /* jne 0x45f25 */ tick(s,UINT32_C(0x45eb0),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45f25);return;} }
case UINT32_C(0x45eb6): { /* cmp byte ptr [0x7093c], 0 */ tick(s,UINT32_C(0x45eb6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7093c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45ebd): { /* je 0x45f25 */ tick(s,UINT32_C(0x45ebd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45f25);return;} }
case UINT32_C(0x45ebf): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x45ebf),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x45ec2): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x45ec2),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x45ec5): { /* jne 0x45ed4 */ tick(s,UINT32_C(0x45ec5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45ed4);return;} }
case UINT32_C(0x45ec7): { /* cmp byte ptr [eax + 3], 0x19 */ tick(s,UINT32_C(0x45ec7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x45ecb): { /* jne 0x45ed4 */ tick(s,UINT32_C(0x45ecb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45ed4);return;} }
case UINT32_C(0x45ecd): { /* mov byte ptr [0x6acf4], 1 */ tick(s,UINT32_C(0x45ecd),7); wr(s,(sb(s,3)+(UINT32_C(0x6acf4))),UINT32_C(0x1),8); }
case UINT32_C(0x45ed4): { /* cmp dword ptr [0x6acf0], 0 */ tick(s,UINT32_C(0x45ed4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6acf0))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x45edb): { /* jne 0x45ee8 */ tick(s,UINT32_C(0x45edb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45ee8);return;} }
case UINT32_C(0x45edd): { /* mov eax, esi */ tick(s,UINT32_C(0x45edd),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x45edf): { /* call 0x458cc */ tick(s,UINT32_C(0x45edf),5); uint32_t target=UINT32_C(0x458cc);push(s,UINT32_C(0x45ee4),32);s->ip=target;return; }
case UINT32_C(0x45ee4): { /* test al, al */ tick(s,UINT32_C(0x45ee4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45ee6): { /* jne 0x45f01 */ tick(s,UINT32_C(0x45ee6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45f01);return;} }
case UINT32_C(0x45ee8): { /* mov ecx, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x45ee8),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x45eeb): { /* mov edx, dword ptr [ebp - 0x13] */ tick(s,UINT32_C(0x45eeb),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffed) + s->r[5])),32)); }
case UINT32_C(0x45eee): { /* mov ebx, 1 */ tick(s,UINT32_C(0x45eee),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x45ef3): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x45ef3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x45ef6): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x45ef6),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x45ef9): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x45ef9),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x45efc): { /* call 0x45c3c */ tick(s,UINT32_C(0x45efc),5); uint32_t target=UINT32_C(0x45c3c);push(s,UINT32_C(0x45f01),32);s->ip=target;return; }
case UINT32_C(0x45f01): { /* mov ecx, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x45f01),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x45f04): { /* mov edx, dword ptr [ebp - 0x13] */ tick(s,UINT32_C(0x45f04),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffed) + s->r[5])),32)); }
case UINT32_C(0x45f07): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x45f07),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x45f0a): { /* xor ebx, ebx */ tick(s,UINT32_C(0x45f0a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x45f0c): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x45f0c),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x45f0f): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x45f0f),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x45f12): { /* call 0x45c3c */ tick(s,UINT32_C(0x45f12),5); uint32_t target=UINT32_C(0x45c3c);push(s,UINT32_C(0x45f17),32);s->ip=target;return; }
case UINT32_C(0x45f17): { /* xor bh, bh */ tick(s,UINT32_C(0x45f17),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x45f19): { /* mov byte ptr [0x6acf4], bh */ tick(s,UINT32_C(0x45f19),6); wr(s,(sb(s,3)+(UINT32_C(0x6acf4))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x45f1f): { /* mov esp, ebp */ tick(s,UINT32_C(0x45f1f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x45f21): { /* pop ebp */ tick(s,UINT32_C(0x45f21),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x45f22): { /* pop edi */ tick(s,UINT32_C(0x45f22),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x45f23): { /* pop esi */ tick(s,UINT32_C(0x45f23),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x45f24): { /* ret  */ tick(s,UINT32_C(0x45f24),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x45f25): { /* test byte ptr [edi + 0x6a3b8], 0x10 */ tick(s,UINT32_C(0x45f25),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[7])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x45f2c): { /* jne 0x45f5a */ tick(s,UINT32_C(0x45f2c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x45f5a);return;} }
case UINT32_C(0x45f2e): { /* cmp edi, 0x18 */ tick(s,UINT32_C(0x45f2e),3); uint32_t a=s->r[7],b=UINT32_C(0x18),v=alu(s,2,a,b,32); }
case UINT32_C(0x45f31): { /* je 0x45f5a */ tick(s,UINT32_C(0x45f31),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45f5a);return;} }
case UINT32_C(0x45f33): { /* cmp edi, 0x19 */ tick(s,UINT32_C(0x45f33),3); uint32_t a=s->r[7],b=UINT32_C(0x19),v=alu(s,2,a,b,32); }
case UINT32_C(0x45f36): { /* je 0x45f5a */ tick(s,UINT32_C(0x45f36),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45f5a);return;} }
case UINT32_C(0x45f38): { /* cmp edi, 0x7a */ tick(s,UINT32_C(0x45f38),3); uint32_t a=s->r[7],b=UINT32_C(0x7a),v=alu(s,2,a,b,32); }
case UINT32_C(0x45f3b): { /* je 0x45f5a */ tick(s,UINT32_C(0x45f3b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45f5a);return;} }
case UINT32_C(0x45f3d): { /* cmp edi, 0x7b */ tick(s,UINT32_C(0x45f3d),3); uint32_t a=s->r[7],b=UINT32_C(0x7b),v=alu(s,2,a,b,32); }
case UINT32_C(0x45f40): { /* je 0x45f5a */ tick(s,UINT32_C(0x45f40),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45f5a);return;} }
case UINT32_C(0x45f42): { /* cmp edi, 0x1a */ tick(s,UINT32_C(0x45f42),3); uint32_t a=s->r[7],b=UINT32_C(0x1a),v=alu(s,2,a,b,32); }
case UINT32_C(0x45f45): { /* je 0x45f5a */ tick(s,UINT32_C(0x45f45),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45f5a);return;} }
case UINT32_C(0x45f47): { /* cmp edi, 0x1b */ tick(s,UINT32_C(0x45f47),3); uint32_t a=s->r[7],b=UINT32_C(0x1b),v=alu(s,2,a,b,32); }
case UINT32_C(0x45f4a): { /* je 0x45f5a */ tick(s,UINT32_C(0x45f4a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45f5a);return;} }
case UINT32_C(0x45f4c): { /* cmp edi, 0x7c */ tick(s,UINT32_C(0x45f4c),3); uint32_t a=s->r[7],b=UINT32_C(0x7c),v=alu(s,2,a,b,32); }
case UINT32_C(0x45f4f): { /* je 0x45f5a */ tick(s,UINT32_C(0x45f4f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45f5a);return;} }
case UINT32_C(0x45f51): { /* cmp edi, 0x7d */ tick(s,UINT32_C(0x45f51),3); uint32_t a=s->r[7],b=UINT32_C(0x7d),v=alu(s,2,a,b,32); }
case UINT32_C(0x45f54): { /* jne 0x46048 */ tick(s,UINT32_C(0x45f54),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46048);return;} }
case UINT32_C(0x45f5a): { /* cmp byte ptr [0x6ad07], 0 */ tick(s,UINT32_C(0x45f5a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad07))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x45f61): { /* je 0x46025 */ tick(s,UINT32_C(0x45f61),6); if((s->flags&ZF)){s->ip=UINT32_C(0x46025);return;} }
case UINT32_C(0x45f67): { /* cmp edi, 0x1f */ tick(s,UINT32_C(0x45f67),3); uint32_t a=s->r[7],b=UINT32_C(0x1f),v=alu(s,2,a,b,32); }
case UINT32_C(0x45f6a): { /* jne 0x46025 */ tick(s,UINT32_C(0x45f6a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46025);return;} }
case UINT32_C(0x45f70): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x45f70),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x45f73): { /* call 0x4270c */ tick(s,UINT32_C(0x45f73),5); uint32_t target=UINT32_C(0x4270c);push(s,UINT32_C(0x45f78),32);s->ip=target;return; }
case UINT32_C(0x45f78): { /* test al, al */ tick(s,UINT32_C(0x45f78),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x45f7a): { /* je 0x46025 */ tick(s,UINT32_C(0x45f7a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x46025);return;} }
case UINT32_C(0x45f80): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x45f80),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x45f83): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x45f83),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45f85): { /* cmp dl, 2 */ tick(s,UINT32_C(0x45f85),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x45f88): { /* je 0x45f93 */ tick(s,UINT32_C(0x45f88),2); if((s->flags&ZF)){s->ip=UINT32_C(0x45f93);return;} }
case UINT32_C(0x45f8a): { /* cmp dl, 1 */ tick(s,UINT32_C(0x45f8a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x45f8d): { /* jne 0x46025 */ tick(s,UINT32_C(0x45f8d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x46025);return;} }
case UINT32_C(0x45f93): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x45f93),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x45f96): { /* call 0x42e30 */ tick(s,UINT32_C(0x45f96),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x45f9b),32);s->ip=target;return; }
case UINT32_C(0x45f9b): { /* mov ecx, eax */ tick(s,UINT32_C(0x45f9b),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x45f9d): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x45f9d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x45fa0): { /* xor edx, edx */ tick(s,UINT32_C(0x45fa0),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x45fa2): { /* call 0x42e30 */ tick(s,UINT32_C(0x45fa2),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x45fa7),32);s->ip=target;return; }
case UINT32_C(0x45fa7): { /* mov ebx, eax */ tick(s,UINT32_C(0x45fa7),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x45fa9): { /* mov dl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x45fa9),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x45fac): { /* mov eax, 0x1e */ tick(s,UINT32_C(0x45fac),5); s->r[0]=(UINT32_C(0x1e)); }
case UINT32_C(0x45fb1): { /* mov edi, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x45fb1),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x45fb4): { /* call 0x18228 */ tick(s,UINT32_C(0x45fb4),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x45fb9),32);s->ip=target;return; }
case UINT32_C(0x45fb9): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x45fb9),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x45fbc): { /* mov eax, dword ptr [ebp - 0x13] */ tick(s,UINT32_C(0x45fbc),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffed) + s->r[5])),32)); }
case UINT32_C(0x45fbf): { /* sar edi, 0x18 */ tick(s,UINT32_C(0x45fbf),3); uint32_t v=shift(s,2,s->r[7],UINT32_C(0x18),32);s->r[7]=(v); }
case UINT32_C(0x45fc2): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x45fc2),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x45fc5): { /* mov ecx, edi */ tick(s,UINT32_C(0x45fc5),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x45fc7): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x45fc7),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x45fca): { /* xor ebx, ebx */ tick(s,UINT32_C(0x45fca),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x45fcc): { /* mov edx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x45fcc),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x45fcf): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x45fcf),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x45fd2): { /* mov byte ptr [esi], 0x1d */ tick(s,UINT32_C(0x45fd2),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x1d),8); }
case UINT32_C(0x45fd5): { /* call 0x45c3c */ tick(s,UINT32_C(0x45fd5),5); uint32_t target=UINT32_C(0x45c3c);push(s,UINT32_C(0x45fda),32);s->ip=target;return; }
case UINT32_C(0x45fda): { /* mov edx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x45fda),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x45fdd): { /* mov ebx, 1 */ tick(s,UINT32_C(0x45fdd),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x45fe2): { /* mov ecx, edi */ tick(s,UINT32_C(0x45fe2),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x45fe4): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x45fe4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x45fe7): { /* call 0x45c3c */ tick(s,UINT32_C(0x45fe7),5); uint32_t target=UINT32_C(0x45c3c);push(s,UINT32_C(0x45fec),32);s->ip=target;return; }
case UINT32_C(0x45fec): { /* mov eax, esi */ tick(s,UINT32_C(0x45fec),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x45fee): { /* call 0x4c8d4 */ tick(s,UINT32_C(0x45fee),5); uint32_t target=UINT32_C(0x4c8d4);push(s,UINT32_C(0x45ff3),32);s->ip=target;return; }
case UINT32_C(0x45ff3): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x45ff3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x45ff6): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x45ff6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x45ff9): { /* call 0x4269c */ tick(s,UINT32_C(0x45ff9),5); uint32_t target=UINT32_C(0x4269c);push(s,UINT32_C(0x45ffe),32);s->ip=target;return; }
case UINT32_C(0x45ffe): { /* test al, al */ tick(s,UINT32_C(0x45ffe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
s->ip=UINT32_C(0x46000);return;
default: fail(s,"untranslated instruction address"); }}
