static void page_48(CPU *s) { switch(s->ip) {
case UINT32_C(0x48006): { /* push eax */ tick(s,UINT32_C(0x48006),1); push(s,s->r[0],32); }
case UINT32_C(0x48007): { /* lea eax, [esp + 4] */ tick(s,UINT32_C(0x48007),4); s->r[0]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x4800b): { /* push eax */ tick(s,UINT32_C(0x4800b),1); push(s,s->r[0],32); }
case UINT32_C(0x4800c): { /* push ebp */ tick(s,UINT32_C(0x4800c),1); push(s,s->r[5],32); }
case UINT32_C(0x4800d): { /* push edi */ tick(s,UINT32_C(0x4800d),1); push(s,s->r[7],32); }
case UINT32_C(0x4800e): { /* push esi */ tick(s,UINT32_C(0x4800e),1); push(s,s->r[6],32); }
case UINT32_C(0x4800f): { /* call 0x48494 */ tick(s,UINT32_C(0x4800f),5); uint32_t target=UINT32_C(0x48494);push(s,UINT32_C(0x48014),32);s->ip=target;return; }
case UINT32_C(0x48014): { /* add esp, 0x14 */ tick(s,UINT32_C(0x48014),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48017): { /* mov ebx, eax */ tick(s,UINT32_C(0x48017),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x48019): { /* mov eax, ebx */ tick(s,UINT32_C(0x48019),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4801b): { /* add esp, 0x940 */ tick(s,UINT32_C(0x4801b),6); uint32_t a=s->r[4],b=UINT32_C(0x940),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48021): { /* pop ebp */ tick(s,UINT32_C(0x48021),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x48022): { /* pop edi */ tick(s,UINT32_C(0x48022),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x48023): { /* pop esi */ tick(s,UINT32_C(0x48023),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x48024): { /* pop ebx */ tick(s,UINT32_C(0x48024),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48025): { /* ret  */ tick(s,UINT32_C(0x48025),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48028): { /* dec edi */ tick(s,UINT32_C(0x48028),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x48029): { /* add byte ptr [eax + eax], 0x61 */ tick(s,UINT32_C(0x48029),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),8),b=UINT32_C(0x61),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),v,8); }
case UINT32_C(0x4802d): { /* add byte ptr [eax + eax], 0x73 */ tick(s,UINT32_C(0x4802d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),8),b=UINT32_C(0x73),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),v,8); }
case UINT32_C(0x48031): { /* add byte ptr [eax + eax], 0x85 */ tick(s,UINT32_C(0x48031),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),8),b=UINT32_C(0x85),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),v,8); }
case UINT32_C(0x48035): { /* add byte ptr [eax + eax], 0x8b */ tick(s,UINT32_C(0x48035),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),8),b=UINT32_C(0x8b),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),v,8); }
s->ip=UINT32_C(0x48039);return;
case UINT32_C(0x48038): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x48038),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
s->ip=UINT32_C(0x4803c);return;
case UINT32_C(0x48039): { /* inc esp */ tick(s,UINT32_C(0x48039),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[4],1,32);s->flags=(s->flags&~CF)|c;s->r[4]=(v); }
case UINT32_C(0x4803a): { /* and al, 4 */ tick(s,UINT32_C(0x4803a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4803c): { /* mov dl, byte ptr [eax + 6] */ tick(s,UINT32_C(0x4803c),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4803f): { /* cmp dl, 3 */ tick(s,UINT32_C(0x4803f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x48042): { /* ja 0x48097 */ tick(s,UINT32_C(0x48042),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x48097);return;} }
case UINT32_C(0x48044): { /* movzx edx, dl */ tick(s,UINT32_C(0x48044),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x48047): { /* jmp dword ptr cs:[edx*4 + 0x48028] */ tick(s,UINT32_C(0x48047),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x48028) + (s->r[2] * 4u))),32);return; }
case UINT32_C(0x4804f): { /* cmp byte ptr [eax + 0xb], 0 */ tick(s,UINT32_C(0x4804f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x48053): { /* je 0x4805b */ tick(s,UINT32_C(0x48053),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4805b);return;} }
case UINT32_C(0x48055): { /* mov eax, dword ptr [0x713a4] */ tick(s,UINT32_C(0x48055),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x713a4))),32)); }
case UINT32_C(0x4805a): { /* ret  */ tick(s,UINT32_C(0x4805a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4805b): { /* mov eax, dword ptr [0x71394] */ tick(s,UINT32_C(0x4805b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71394))),32)); }
case UINT32_C(0x48060): { /* ret  */ tick(s,UINT32_C(0x48060),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48061): { /* cmp byte ptr [eax + 0xb], 0 */ tick(s,UINT32_C(0x48061),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x48065): { /* je 0x4806d */ tick(s,UINT32_C(0x48065),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4806d);return;} }
case UINT32_C(0x48067): { /* mov eax, dword ptr [0x713a0] */ tick(s,UINT32_C(0x48067),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x713a0))),32)); }
case UINT32_C(0x4806c): { /* ret  */ tick(s,UINT32_C(0x4806c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4806d): { /* mov eax, dword ptr [0x71390] */ tick(s,UINT32_C(0x4806d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71390))),32)); }
case UINT32_C(0x48072): { /* ret  */ tick(s,UINT32_C(0x48072),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48073): { /* cmp byte ptr [eax + 0xb], 0 */ tick(s,UINT32_C(0x48073),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x48077): { /* je 0x4807f */ tick(s,UINT32_C(0x48077),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4807f);return;} }
case UINT32_C(0x48079): { /* mov eax, dword ptr [0x7139c] */ tick(s,UINT32_C(0x48079),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x7139c))),32)); }
case UINT32_C(0x4807e): { /* ret  */ tick(s,UINT32_C(0x4807e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4807f): { /* mov eax, dword ptr [0x7138c] */ tick(s,UINT32_C(0x4807f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x7138c))),32)); }
case UINT32_C(0x48084): { /* ret  */ tick(s,UINT32_C(0x48084),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48085): { /* cmp byte ptr [eax + 0xb], 0 */ tick(s,UINT32_C(0x48085),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x48089): { /* je 0x48091 */ tick(s,UINT32_C(0x48089),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48091);return;} }
case UINT32_C(0x4808b): { /* mov eax, dword ptr [0x71398] */ tick(s,UINT32_C(0x4808b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71398))),32)); }
case UINT32_C(0x48090): { /* ret  */ tick(s,UINT32_C(0x48090),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48091): { /* mov eax, dword ptr [0x71388] */ tick(s,UINT32_C(0x48091),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71388))),32)); }
case UINT32_C(0x48096): { /* ret  */ tick(s,UINT32_C(0x48096),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48097): { /* cmp byte ptr [eax + 0xb], 0 */ tick(s,UINT32_C(0x48097),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4809b): { /* je 0x480a3 */ tick(s,UINT32_C(0x4809b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x480a3);return;} }
case UINT32_C(0x4809d): { /* mov eax, dword ptr [0x7139c] */ tick(s,UINT32_C(0x4809d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x7139c))),32)); }
case UINT32_C(0x480a2): { /* ret  */ tick(s,UINT32_C(0x480a2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x480a3): { /* mov eax, dword ptr [0x7138c] */ tick(s,UINT32_C(0x480a3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x7138c))),32)); }
case UINT32_C(0x480a8): { /* ret  */ tick(s,UINT32_C(0x480a8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x480ac): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x480ac),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x480b0): { /* mov al, byte ptr [eax + 6] */ tick(s,UINT32_C(0x480b0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480b3): { /* cmp al, 5 */ tick(s,UINT32_C(0x480b3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x480b5): { /* jb 0x480bf */ tick(s,UINT32_C(0x480b5),2); if((s->flags&CF)){s->ip=UINT32_C(0x480bf);return;} }
case UINT32_C(0x480b7): { /* jbe 0x480cf */ tick(s,UINT32_C(0x480b7),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x480cf);return;} }
case UINT32_C(0x480b9): { /* cmp al, 6 */ tick(s,UINT32_C(0x480b9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x480bb): { /* je 0x480c9 */ tick(s,UINT32_C(0x480bb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x480c9);return;} }
case UINT32_C(0x480bd): { /* jmp 0x480cf */ tick(s,UINT32_C(0x480bd),2); s->ip=UINT32_C(0x480cf);return; }
case UINT32_C(0x480bf): { /* cmp al, 4 */ tick(s,UINT32_C(0x480bf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x480c1): { /* jne 0x480cf */ tick(s,UINT32_C(0x480c1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x480cf);return;} }
case UINT32_C(0x480c3): { /* mov eax, dword ptr [0x71384] */ tick(s,UINT32_C(0x480c3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71384))),32)); }
case UINT32_C(0x480c8): { /* ret  */ tick(s,UINT32_C(0x480c8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x480c9): { /* mov eax, dword ptr [0x7137c] */ tick(s,UINT32_C(0x480c9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x7137c))),32)); }
case UINT32_C(0x480ce): { /* ret  */ tick(s,UINT32_C(0x480ce),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x480cf): { /* mov eax, dword ptr [0x71380] */ tick(s,UINT32_C(0x480cf),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71380))),32)); }
case UINT32_C(0x480d4): { /* ret  */ tick(s,UINT32_C(0x480d4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x480d8): { /* push ebx */ tick(s,UINT32_C(0x480d8),1); push(s,s->r[3],32); }
case UINT32_C(0x480d9): { /* push esi */ tick(s,UINT32_C(0x480d9),1); push(s,s->r[6],32); }
case UINT32_C(0x480da): { /* sub esp, 0x940 */ tick(s,UINT32_C(0x480da),6); uint32_t a=s->r[4],b=UINT32_C(0x940),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x480e0): { /* mov eax, esp */ tick(s,UINT32_C(0x480e0),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x480e2): { /* push eax */ tick(s,UINT32_C(0x480e2),1); push(s,s->r[0],32); }
case UINT32_C(0x480e3): { /* call 0x46f7c */ tick(s,UINT32_C(0x480e3),5); uint32_t target=UINT32_C(0x46f7c);push(s,UINT32_C(0x480e8),32);s->ip=target;return; }
case UINT32_C(0x480e8): { /* add esp, 4 */ tick(s,UINT32_C(0x480e8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x480eb): { /* push 1 */ tick(s,UINT32_C(0x480eb),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x480ed): { /* lea eax, [esp + 4] */ tick(s,UINT32_C(0x480ed),4); s->r[0]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x480f1): { /* push eax */ tick(s,UINT32_C(0x480f1),1); push(s,s->r[0],32); }
case UINT32_C(0x480f2): { /* movsx esi, byte ptr [esp + 0x960] */ tick(s,UINT32_C(0x480f2),8); s->r[6]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x960) + s->r[4])),8),8)); }
case UINT32_C(0x480fa): { /* push esi */ tick(s,UINT32_C(0x480fa),1); push(s,s->r[6],32); }
case UINT32_C(0x480fb): { /* push dword ptr [esp + 0x960] */ tick(s,UINT32_C(0x480fb),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x960) + s->r[4])),32),32); }
case UINT32_C(0x48102): { /* push dword ptr [esp + 0x960] */ tick(s,UINT32_C(0x48102),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x960) + s->r[4])),32),32); }
case UINT32_C(0x48109): { /* push dword ptr [esp + 0x960] */ tick(s,UINT32_C(0x48109),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x960) + s->r[4])),32),32); }
case UINT32_C(0x48110): { /* push 0 */ tick(s,UINT32_C(0x48110),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x48112): { /* push 0 */ tick(s,UINT32_C(0x48112),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x48114): { /* call 0x47c0c */ tick(s,UINT32_C(0x48114),5); uint32_t target=UINT32_C(0x47c0c);push(s,UINT32_C(0x48119),32);s->ip=target;return; }
case UINT32_C(0x48119): { /* add esp, 0x20 */ tick(s,UINT32_C(0x48119),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4811c): { /* mov ebx, eax */ tick(s,UINT32_C(0x4811c),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4811e): { /* push esi */ tick(s,UINT32_C(0x4811e),1); push(s,s->r[6],32); }
case UINT32_C(0x4811f): { /* lea eax, [esp + 4] */ tick(s,UINT32_C(0x4811f),4); s->r[0]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x48123): { /* push eax */ tick(s,UINT32_C(0x48123),1); push(s,s->r[0],32); }
case UINT32_C(0x48124): { /* push dword ptr [esp + 0x95c] */ tick(s,UINT32_C(0x48124),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x95c) + s->r[4])),32),32); }
case UINT32_C(0x4812b): { /* push dword ptr [esp + 0x95c] */ tick(s,UINT32_C(0x4812b),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x95c) + s->r[4])),32),32); }
case UINT32_C(0x48132): { /* mov eax, dword ptr [esp + 0x95c] */ tick(s,UINT32_C(0x48132),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x95c) + s->r[4])),32)); }
case UINT32_C(0x48139): { /* mov eax, dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x48139),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32)); }
case UINT32_C(0x4813c): { /* push dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x4813c),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32),32); }
case UINT32_C(0x4813f): { /* call 0x47e50 */ tick(s,UINT32_C(0x4813f),5); uint32_t target=UINT32_C(0x47e50);push(s,UINT32_C(0x48144),32);s->ip=target;return; }
case UINT32_C(0x48144): { /* add esp, 0x14 */ tick(s,UINT32_C(0x48144),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48147): { /* push eax */ tick(s,UINT32_C(0x48147),1); push(s,s->r[0],32); }
case UINT32_C(0x48148): { /* push 3 */ tick(s,UINT32_C(0x48148),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x4814a): { /* lea eax, [esp + 0x282] */ tick(s,UINT32_C(0x4814a),7); s->r[0]=((UINT32_C(0x282) + s->r[4])); }
case UINT32_C(0x48151): { /* push eax */ tick(s,UINT32_C(0x48151),1); push(s,s->r[0],32); }
case UINT32_C(0x48152): { /* call 0x46fd8 */ tick(s,UINT32_C(0x48152),5); uint32_t target=UINT32_C(0x46fd8);push(s,UINT32_C(0x48157),32);s->ip=target;return; }
case UINT32_C(0x48157): { /* add esp, 0xc */ tick(s,UINT32_C(0x48157),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4815a): { /* cmp byte ptr [esp + 0x95c], 0 */ tick(s,UINT32_C(0x4815a),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x95c) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x48162): { /* je 0x4817d */ tick(s,UINT32_C(0x48162),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4817d);return;} }
case UINT32_C(0x48164): { /* mov eax, esp */ tick(s,UINT32_C(0x48164),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x48166): { /* push eax */ tick(s,UINT32_C(0x48166),1); push(s,s->r[0],32); }
case UINT32_C(0x48167): { /* push dword ptr [esp + 0x954] */ tick(s,UINT32_C(0x48167),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x954) + s->r[4])),32),32); }
case UINT32_C(0x4816e): { /* push dword ptr [esp + 0x954] */ tick(s,UINT32_C(0x4816e),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x954) + s->r[4])),32),32); }
case UINT32_C(0x48175): { /* call 0x478f0 */ tick(s,UINT32_C(0x48175),5); uint32_t target=UINT32_C(0x478f0);push(s,UINT32_C(0x4817a),32);s->ip=target;return; }
case UINT32_C(0x4817a): { /* add esp, 0xc */ tick(s,UINT32_C(0x4817a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4817d): { /* mov eax, esp */ tick(s,UINT32_C(0x4817d),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x4817f): { /* push eax */ tick(s,UINT32_C(0x4817f),1); push(s,s->r[0],32); }
case UINT32_C(0x48180): { /* call 0x48c18 */ tick(s,UINT32_C(0x48180),5); uint32_t target=UINT32_C(0x48c18);push(s,UINT32_C(0x48185),32);s->ip=target;return; }
case UINT32_C(0x48185): { /* add esp, 4 */ tick(s,UINT32_C(0x48185),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48188): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x48188),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4818a): { /* add esp, 0x940 */ tick(s,UINT32_C(0x4818a),6); uint32_t a=s->r[4],b=UINT32_C(0x940),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48190): { /* pop esi */ tick(s,UINT32_C(0x48190),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x48191): { /* pop ebx */ tick(s,UINT32_C(0x48191),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48192): { /* ret  */ tick(s,UINT32_C(0x48192),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48194): { /* push ebx */ tick(s,UINT32_C(0x48194),1); push(s,s->r[3],32); }
case UINT32_C(0x48195): { /* push esi */ tick(s,UINT32_C(0x48195),1); push(s,s->r[6],32); }
case UINT32_C(0x48196): { /* push edi */ tick(s,UINT32_C(0x48196),1); push(s,s->r[7],32); }
case UINT32_C(0x48197): { /* sub esp, 0x940 */ tick(s,UINT32_C(0x48197),6); uint32_t a=s->r[4],b=UINT32_C(0x940),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4819d): { /* mov edi, dword ptr [esp + 0x950] */ tick(s,UINT32_C(0x4819d),7); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x950) + s->r[4])),32)); }
case UINT32_C(0x481a4): { /* mov eax, esp */ tick(s,UINT32_C(0x481a4),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x481a6): { /* push eax */ tick(s,UINT32_C(0x481a6),1); push(s,s->r[0],32); }
case UINT32_C(0x481a7): { /* call 0x46f7c */ tick(s,UINT32_C(0x481a7),5); uint32_t target=UINT32_C(0x46f7c);push(s,UINT32_C(0x481ac),32);s->ip=target;return; }
case UINT32_C(0x481ac): { /* add esp, 4 */ tick(s,UINT32_C(0x481ac),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x481af): { /* push 1 */ tick(s,UINT32_C(0x481af),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x481b1): { /* push dword ptr [esp + 0x960] */ tick(s,UINT32_C(0x481b1),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x960) + s->r[4])),32),32); }
case UINT32_C(0x481b8): { /* movsx esi, byte ptr [esp + 0x968] */ tick(s,UINT32_C(0x481b8),8); s->r[6]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x968) + s->r[4])),8),8)); }
case UINT32_C(0x481c0): { /* push esi */ tick(s,UINT32_C(0x481c0),1); push(s,s->r[6],32); }
case UINT32_C(0x481c1): { /* push dword ptr [esp + 0x964] */ tick(s,UINT32_C(0x481c1),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x964) + s->r[4])),32),32); }
case UINT32_C(0x481c8): { /* push dword ptr [esp + 0x964] */ tick(s,UINT32_C(0x481c8),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x964) + s->r[4])),32),32); }
case UINT32_C(0x481cf): { /* push edi */ tick(s,UINT32_C(0x481cf),1); push(s,s->r[7],32); }
case UINT32_C(0x481d0): { /* push 0 */ tick(s,UINT32_C(0x481d0),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x481d2): { /* push 0 */ tick(s,UINT32_C(0x481d2),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x481d4): { /* call 0x47c0c */ tick(s,UINT32_C(0x481d4),5); uint32_t target=UINT32_C(0x47c0c);push(s,UINT32_C(0x481d9),32);s->ip=target;return; }
case UINT32_C(0x481d9): { /* mov ebx, eax */ tick(s,UINT32_C(0x481d9),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x481db): { /* add esp, 0x20 */ tick(s,UINT32_C(0x481db),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x481de): { /* push dword ptr [esp + 0x954] */ tick(s,UINT32_C(0x481de),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x954) + s->r[4])),32),32); }
case UINT32_C(0x481e5): { /* push 0x65ba0 */ tick(s,UINT32_C(0x481e5),5); push(s,UINT32_C(0x65ba0),32); }
case UINT32_C(0x481ea): { /* lea eax, [esp + 8] */ tick(s,UINT32_C(0x481ea),4); s->r[0]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x481ee): { /* push eax */ tick(s,UINT32_C(0x481ee),1); push(s,s->r[0],32); }
case UINT32_C(0x481ef): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x481ef),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x481f1): { /* call 0x47084 */ tick(s,UINT32_C(0x481f1),5); uint32_t target=UINT32_C(0x47084);push(s,UINT32_C(0x481f6),32);s->ip=target;return; }
case UINT32_C(0x481f6): { /* add esp, 0x10 */ tick(s,UINT32_C(0x481f6),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x481f9): { /* push 0xa */ tick(s,UINT32_C(0x481f9),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x481fb): { /* call 0x46b3c */ tick(s,UINT32_C(0x481fb),5); uint32_t target=UINT32_C(0x46b3c);push(s,UINT32_C(0x48200),32);s->ip=target;return; }
case UINT32_C(0x48200): { /* add esp, 4 */ tick(s,UINT32_C(0x48200),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48203): { /* movzx eax, al */ tick(s,UINT32_C(0x48203),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x48206): { /* push eax */ tick(s,UINT32_C(0x48206),1); push(s,s->r[0],32); }
case UINT32_C(0x48207): { /* push 5 */ tick(s,UINT32_C(0x48207),2); push(s,UINT32_C(0x5),32); }
case UINT32_C(0x48209): { /* lea eax, [esp + 0x426] */ tick(s,UINT32_C(0x48209),7); s->r[0]=((UINT32_C(0x426) + s->r[4])); }
case UINT32_C(0x48210): { /* push eax */ tick(s,UINT32_C(0x48210),1); push(s,s->r[0],32); }
case UINT32_C(0x48211): { /* call 0x46fd8 */ tick(s,UINT32_C(0x48211),5); uint32_t target=UINT32_C(0x46fd8);push(s,UINT32_C(0x48216),32);s->ip=target;return; }
case UINT32_C(0x48216): { /* add esp, 0xc */ tick(s,UINT32_C(0x48216),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48219): { /* push esi */ tick(s,UINT32_C(0x48219),1); push(s,s->r[6],32); }
case UINT32_C(0x4821a): { /* push dword ptr [esp + 0x960] */ tick(s,UINT32_C(0x4821a),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x960) + s->r[4])),32),32); }
case UINT32_C(0x48221): { /* push dword ptr [esp + 0x960] */ tick(s,UINT32_C(0x48221),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x960) + s->r[4])),32),32); }
case UINT32_C(0x48228): { /* push dword ptr [esp + 0x960] */ tick(s,UINT32_C(0x48228),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x960) + s->r[4])),32),32); }
case UINT32_C(0x4822f): { /* push dword ptr [edi + 8] */ tick(s,UINT32_C(0x4822f),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32),32); }
case UINT32_C(0x48232): { /* call 0x47e50 */ tick(s,UINT32_C(0x48232),5); uint32_t target=UINT32_C(0x47e50);push(s,UINT32_C(0x48237),32);s->ip=target;return; }
case UINT32_C(0x48237): { /* add esp, 0x14 */ tick(s,UINT32_C(0x48237),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4823a): { /* push eax */ tick(s,UINT32_C(0x4823a),1); push(s,s->r[0],32); }
case UINT32_C(0x4823b): { /* push 3 */ tick(s,UINT32_C(0x4823b),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x4823d): { /* lea eax, [esp + 0x282] */ tick(s,UINT32_C(0x4823d),7); s->r[0]=((UINT32_C(0x282) + s->r[4])); }
case UINT32_C(0x48244): { /* push eax */ tick(s,UINT32_C(0x48244),1); push(s,s->r[0],32); }
case UINT32_C(0x48245): { /* call 0x46fd8 */ tick(s,UINT32_C(0x48245),5); uint32_t target=UINT32_C(0x46fd8);push(s,UINT32_C(0x4824a),32);s->ip=target;return; }
case UINT32_C(0x4824a): { /* add esp, 0xc */ tick(s,UINT32_C(0x4824a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4824d): { /* movzx eax, word ptr [edi + 6] */ tick(s,UINT32_C(0x4824d),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7])),16)); }
case UINT32_C(0x48251): { /* push eax */ tick(s,UINT32_C(0x48251),1); push(s,s->r[0],32); }
case UINT32_C(0x48252): { /* push 8 */ tick(s,UINT32_C(0x48252),2); push(s,UINT32_C(0x8),32); }
case UINT32_C(0x48254): { /* lea eax, [esp + 0x69c] */ tick(s,UINT32_C(0x48254),7); s->r[0]=((UINT32_C(0x69c) + s->r[4])); }
case UINT32_C(0x4825b): { /* push eax */ tick(s,UINT32_C(0x4825b),1); push(s,s->r[0],32); }
case UINT32_C(0x4825c): { /* call 0x46fd8 */ tick(s,UINT32_C(0x4825c),5); uint32_t target=UINT32_C(0x46fd8);push(s,UINT32_C(0x48261),32);s->ip=target;return; }
case UINT32_C(0x48261): { /* add esp, 0xc */ tick(s,UINT32_C(0x48261),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48264): { /* mov eax, esp */ tick(s,UINT32_C(0x48264),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x48266): { /* push eax */ tick(s,UINT32_C(0x48266),1); push(s,s->r[0],32); }
case UINT32_C(0x48267): { /* call 0x48c18 */ tick(s,UINT32_C(0x48267),5); uint32_t target=UINT32_C(0x48c18);push(s,UINT32_C(0x4826c),32);s->ip=target;return; }
case UINT32_C(0x4826c): { /* add esp, 4 */ tick(s,UINT32_C(0x4826c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4826f): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x4826f),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x48271): { /* add esp, 0x940 */ tick(s,UINT32_C(0x48271),6); uint32_t a=s->r[4],b=UINT32_C(0x940),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48277): { /* pop edi */ tick(s,UINT32_C(0x48277),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x48278): { /* pop esi */ tick(s,UINT32_C(0x48278),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x48279): { /* pop ebx */ tick(s,UINT32_C(0x48279),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4827a): { /* ret  */ tick(s,UINT32_C(0x4827a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4827c): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x4827c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x48280): { /* push 0 */ tick(s,UINT32_C(0x48280),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x48282): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x48282),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x48286): { /* movsx edx, byte ptr [esp + 0x1c] */ tick(s,UINT32_C(0x48286),5); s->r[2]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),8),8)); }
case UINT32_C(0x4828b): { /* push edx */ tick(s,UINT32_C(0x4828b),1); push(s,s->r[2],32); }
case UINT32_C(0x4828c): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x4828c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x48290): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x48290),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x48294): { /* push eax */ tick(s,UINT32_C(0x48294),1); push(s,s->r[0],32); }
case UINT32_C(0x48295): { /* movzx edx, word ptr [eax + 0xe] */ tick(s,UINT32_C(0x48295),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),16)); }
case UINT32_C(0x48299): { /* push edx */ tick(s,UINT32_C(0x48299),1); push(s,s->r[2],32); }
case UINT32_C(0x4829a): { /* movzx eax, word ptr [eax + 2] */ tick(s,UINT32_C(0x4829a),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16)); }
case UINT32_C(0x4829e): { /* push eax */ tick(s,UINT32_C(0x4829e),1); push(s,s->r[0],32); }
case UINT32_C(0x4829f): { /* call 0x47c0c */ tick(s,UINT32_C(0x4829f),5); uint32_t target=UINT32_C(0x47c0c);push(s,UINT32_C(0x482a4),32);s->ip=target;return; }
case UINT32_C(0x482a4): { /* add esp, 0x20 */ tick(s,UINT32_C(0x482a4),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x482a7): { /* test eax, eax */ tick(s,UINT32_C(0x482a7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x482a9): { /* je 0x482ad */ tick(s,UINT32_C(0x482a9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x482ad);return;} }
case UINT32_C(0x482ab): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x482ab),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x482ad): { /* ret  */ tick(s,UINT32_C(0x482ad),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x482b0): { /* push ebx */ tick(s,UINT32_C(0x482b0),1); push(s,s->r[3],32); }
case UINT32_C(0x482b1): { /* push esi */ tick(s,UINT32_C(0x482b1),1); push(s,s->r[6],32); }
case UINT32_C(0x482b2): { /* push edi */ tick(s,UINT32_C(0x482b2),1); push(s,s->r[7],32); }
case UINT32_C(0x482b3): { /* push ebp */ tick(s,UINT32_C(0x482b3),1); push(s,s->r[5],32); }
case UINT32_C(0x482b4): { /* sub esp, 0x940 */ tick(s,UINT32_C(0x482b4),6); uint32_t a=s->r[4],b=UINT32_C(0x940),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x482ba): { /* mov ebx, dword ptr [esp + 0x954] */ tick(s,UINT32_C(0x482ba),7); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x954) + s->r[4])),32)); }
case UINT32_C(0x482c1): { /* mov ebp, dword ptr [esp + 0x960] */ tick(s,UINT32_C(0x482c1),7); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x960) + s->r[4])),32)); }
case UINT32_C(0x482c8): { /* push 0 */ tick(s,UINT32_C(0x482c8),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x482ca): { /* push ebp */ tick(s,UINT32_C(0x482ca),1); push(s,s->r[5],32); }
case UINT32_C(0x482cb): { /* movsx eax, byte ptr [esp + 0x96c] */ tick(s,UINT32_C(0x482cb),8); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x96c) + s->r[4])),8),8)); }
case UINT32_C(0x482d3): { /* push eax */ tick(s,UINT32_C(0x482d3),1); push(s,s->r[0],32); }
case UINT32_C(0x482d4): { /* push dword ptr [esp + 0x968] */ tick(s,UINT32_C(0x482d4),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x968) + s->r[4])),32),32); }
case UINT32_C(0x482db): { /* push dword ptr [esp + 0x968] */ tick(s,UINT32_C(0x482db),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x968) + s->r[4])),32),32); }
case UINT32_C(0x482e2): { /* push ebx */ tick(s,UINT32_C(0x482e2),1); push(s,s->r[3],32); }
case UINT32_C(0x482e3): { /* movzx eax, word ptr [ebx + 0xa] */ tick(s,UINT32_C(0x482e3),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16)); }
case UINT32_C(0x482e7): { /* push eax */ tick(s,UINT32_C(0x482e7),1); push(s,s->r[0],32); }
case UINT32_C(0x482e8): { /* movzx eax, word ptr [ebx + 2] */ tick(s,UINT32_C(0x482e8),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16)); }
case UINT32_C(0x482ec): { /* push eax */ tick(s,UINT32_C(0x482ec),1); push(s,s->r[0],32); }
case UINT32_C(0x482ed): { /* call 0x47c0c */ tick(s,UINT32_C(0x482ed),5); uint32_t target=UINT32_C(0x47c0c);push(s,UINT32_C(0x482f2),32);s->ip=target;return; }
case UINT32_C(0x482f2): { /* add esp, 0x20 */ tick(s,UINT32_C(0x482f2),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x482f5): { /* mov edi, eax */ tick(s,UINT32_C(0x482f5),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x482f7): { /* cmp byte ptr [eax + 4], 0 */ tick(s,UINT32_C(0x482f7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x482fb): { /* je 0x48304 */ tick(s,UINT32_C(0x482fb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48304);return;} }
case UINT32_C(0x482fd): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x482fd),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x482ff): { /* jmp 0x483aa */ tick(s,UINT32_C(0x482ff),5); s->ip=UINT32_C(0x483aa);return; }
case UINT32_C(0x48304): { /* mov ebx, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x48304),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x48307): { /* test ebx, ebx */ tick(s,UINT32_C(0x48307),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x48309): { /* je 0x483a4 */ tick(s,UINT32_C(0x48309),6); if((s->flags&ZF)){s->ip=UINT32_C(0x483a4);return;} }
case UINT32_C(0x4830f): { /* mov eax, esp */ tick(s,UINT32_C(0x4830f),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x48311): { /* push eax */ tick(s,UINT32_C(0x48311),1); push(s,s->r[0],32); }
case UINT32_C(0x48312): { /* call 0x46f7c */ tick(s,UINT32_C(0x48312),5); uint32_t target=UINT32_C(0x46f7c);push(s,UINT32_C(0x48317),32);s->ip=target;return; }
case UINT32_C(0x48317): { /* add esp, 4 */ tick(s,UINT32_C(0x48317),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4831a): { /* movzx eax, word ptr [ebx + 8] */ tick(s,UINT32_C(0x4831a),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),16)); }
case UINT32_C(0x4831e): { /* push eax */ tick(s,UINT32_C(0x4831e),1); push(s,s->r[0],32); }
case UINT32_C(0x4831f): { /* call 0x15ed0 */ tick(s,UINT32_C(0x4831f),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x48324),32);s->ip=target;return; }
case UINT32_C(0x48324): { /* add esp, 4 */ tick(s,UINT32_C(0x48324),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48327): { /* push 0 */ tick(s,UINT32_C(0x48327),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x48329): { /* push 0 */ tick(s,UINT32_C(0x48329),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4832b): { /* push eax */ tick(s,UINT32_C(0x4832b),1); push(s,s->r[0],32); }
case UINT32_C(0x4832c): { /* call 0x4726c */ tick(s,UINT32_C(0x4832c),5); uint32_t target=UINT32_C(0x4726c);push(s,UINT32_C(0x48331),32);s->ip=target;return; }
case UINT32_C(0x48331): { /* mov esi, eax */ tick(s,UINT32_C(0x48331),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x48333): { /* add esp, 0xc */ tick(s,UINT32_C(0x48333),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48336): { /* push dword ptr [ebx + 0x16] */ tick(s,UINT32_C(0x48336),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x16) + s->r[3])),32),32); }
case UINT32_C(0x48339): { /* push 0x65ba0 */ tick(s,UINT32_C(0x48339),5); push(s,UINT32_C(0x65ba0),32); }
case UINT32_C(0x4833e): { /* lea eax, [esp + 8] */ tick(s,UINT32_C(0x4833e),4); s->r[0]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x48342): { /* push eax */ tick(s,UINT32_C(0x48342),1); push(s,s->r[0],32); }
case UINT32_C(0x48343): { /* push dword ptr [esi] */ tick(s,UINT32_C(0x48343),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),32); }
case UINT32_C(0x48345): { /* call 0x47084 */ tick(s,UINT32_C(0x48345),5); uint32_t target=UINT32_C(0x47084);push(s,UINT32_C(0x4834a),32);s->ip=target;return; }
case UINT32_C(0x4834a): { /* add esp, 0x10 */ tick(s,UINT32_C(0x4834a),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4834d): { /* push 0x10 */ tick(s,UINT32_C(0x4834d),2); push(s,UINT32_C(0x10),32); }
case UINT32_C(0x4834f): { /* call 0x46b3c */ tick(s,UINT32_C(0x4834f),5); uint32_t target=UINT32_C(0x46b3c);push(s,UINT32_C(0x48354),32);s->ip=target;return; }
case UINT32_C(0x48354): { /* add esp, 4 */ tick(s,UINT32_C(0x48354),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48357): { /* movzx eax, al */ tick(s,UINT32_C(0x48357),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4835a): { /* push eax */ tick(s,UINT32_C(0x4835a),1); push(s,s->r[0],32); }
case UINT32_C(0x4835b): { /* push 5 */ tick(s,UINT32_C(0x4835b),2); push(s,UINT32_C(0x5),32); }
case UINT32_C(0x4835d): { /* lea eax, [esp + 0x426] */ tick(s,UINT32_C(0x4835d),7); s->r[0]=((UINT32_C(0x426) + s->r[4])); }
case UINT32_C(0x48364): { /* push eax */ tick(s,UINT32_C(0x48364),1); push(s,s->r[0],32); }
case UINT32_C(0x48365): { /* call 0x46fd8 */ tick(s,UINT32_C(0x48365),5); uint32_t target=UINT32_C(0x46fd8);push(s,UINT32_C(0x4836a),32);s->ip=target;return; }
case UINT32_C(0x4836a): { /* add esp, 0xc */ tick(s,UINT32_C(0x4836a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4836d): { /* push dword ptr [esi] */ tick(s,UINT32_C(0x4836d),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),32); }
case UINT32_C(0x4836f): { /* push 0 */ tick(s,UINT32_C(0x4836f),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x48371): { /* lea eax, [ebp + 4] */ tick(s,UINT32_C(0x48371),3); s->r[0]=((UINT32_C(0x4) + s->r[5])); }
case UINT32_C(0x48374): { /* push eax */ tick(s,UINT32_C(0x48374),1); push(s,s->r[0],32); }
case UINT32_C(0x48375): { /* call 0x46fd8 */ tick(s,UINT32_C(0x48375),5); uint32_t target=UINT32_C(0x46fd8);push(s,UINT32_C(0x4837a),32);s->ip=target;return; }
case UINT32_C(0x4837a): { /* add esp, 0xc */ tick(s,UINT32_C(0x4837a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4837d): { /* push dword ptr [edi] */ tick(s,UINT32_C(0x4837d),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32),32); }
case UINT32_C(0x4837f): { /* push 1 */ tick(s,UINT32_C(0x4837f),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x48381): { /* lea eax, [esp + 0xde] */ tick(s,UINT32_C(0x48381),7); s->r[0]=((UINT32_C(0xde) + s->r[4])); }
case UINT32_C(0x48388): { /* push eax */ tick(s,UINT32_C(0x48388),1); push(s,s->r[0],32); }
case UINT32_C(0x48389): { /* call 0x46fd8 */ tick(s,UINT32_C(0x48389),5); uint32_t target=UINT32_C(0x46fd8);push(s,UINT32_C(0x4838e),32);s->ip=target;return; }
case UINT32_C(0x4838e): { /* add esp, 0xc */ tick(s,UINT32_C(0x4838e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48391): { /* mov ebx, dword ptr [ebx + 0x12] */ tick(s,UINT32_C(0x48391),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[3])),32)); }
case UINT32_C(0x48394): { /* mov eax, esp */ tick(s,UINT32_C(0x48394),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x48396): { /* push eax */ tick(s,UINT32_C(0x48396),1); push(s,s->r[0],32); }
case UINT32_C(0x48397): { /* call 0x48c18 */ tick(s,UINT32_C(0x48397),5); uint32_t target=UINT32_C(0x48c18);push(s,UINT32_C(0x4839c),32);s->ip=target;return; }
case UINT32_C(0x4839c): { /* add esp, 4 */ tick(s,UINT32_C(0x4839c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4839f): { /* jmp 0x48307 */ tick(s,UINT32_C(0x4839f),5); s->ip=UINT32_C(0x48307);return; }
case UINT32_C(0x483a4): { /* mov byte ptr [edi + 4], 1 */ tick(s,UINT32_C(0x483a4),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),UINT32_C(0x1),8); }
case UINT32_C(0x483a8): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x483a8),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x483aa): { /* add esp, 0x940 */ tick(s,UINT32_C(0x483aa),6); uint32_t a=s->r[4],b=UINT32_C(0x940),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x483b0): { /* pop ebp */ tick(s,UINT32_C(0x483b0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x483b1): { /* pop edi */ tick(s,UINT32_C(0x483b1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x483b2): { /* pop esi */ tick(s,UINT32_C(0x483b2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x483b3): { /* pop ebx */ tick(s,UINT32_C(0x483b3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x483b4): { /* ret  */ tick(s,UINT32_C(0x483b4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x483b8): { /* push ebx */ tick(s,UINT32_C(0x483b8),1); push(s,s->r[3],32); }
case UINT32_C(0x483b9): { /* push esi */ tick(s,UINT32_C(0x483b9),1); push(s,s->r[6],32); }
case UINT32_C(0x483ba): { /* sub esp, 0x944 */ tick(s,UINT32_C(0x483ba),6); uint32_t a=s->r[4],b=UINT32_C(0x944),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x483c0): { /* mov ebx, dword ptr [esp + 0x950] */ tick(s,UINT32_C(0x483c0),7); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x950) + s->r[4])),32)); }
case UINT32_C(0x483c7): { /* mov eax, esp */ tick(s,UINT32_C(0x483c7),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x483c9): { /* push eax */ tick(s,UINT32_C(0x483c9),1); push(s,s->r[0],32); }
case UINT32_C(0x483ca): { /* call 0x46f7c */ tick(s,UINT32_C(0x483ca),5); uint32_t target=UINT32_C(0x46f7c);push(s,UINT32_C(0x483cf),32);s->ip=target;return; }
case UINT32_C(0x483cf): { /* add esp, 4 */ tick(s,UINT32_C(0x483cf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x483d2): { /* mov eax, dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x483d2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32)); }
case UINT32_C(0x483d5): { /* mov dword ptr [esp + 0x940], eax */ tick(s,UINT32_C(0x483d5),7); wr(s,(sb(s,2)+(UINT32_C(0x940) + s->r[4])),s->r[0],32); }
case UINT32_C(0x483dc): { /* push 1 */ tick(s,UINT32_C(0x483dc),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x483de): { /* push dword ptr [esp + 0x960] */ tick(s,UINT32_C(0x483de),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x960) + s->r[4])),32),32); }
case UINT32_C(0x483e5): { /* movsx esi, byte ptr [esp + 0x968] */ tick(s,UINT32_C(0x483e5),8); s->r[6]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x968) + s->r[4])),8),8)); }
case UINT32_C(0x483ed): { /* push esi */ tick(s,UINT32_C(0x483ed),1); push(s,s->r[6],32); }
case UINT32_C(0x483ee): { /* push dword ptr [esp + 0x964] */ tick(s,UINT32_C(0x483ee),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x964) + s->r[4])),32),32); }
case UINT32_C(0x483f5): { /* push dword ptr [esp + 0x964] */ tick(s,UINT32_C(0x483f5),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x964) + s->r[4])),32),32); }
case UINT32_C(0x483fc): { /* push ebx */ tick(s,UINT32_C(0x483fc),1); push(s,s->r[3],32); }
case UINT32_C(0x483fd): { /* push 0 */ tick(s,UINT32_C(0x483fd),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x483ff): { /* push 0 */ tick(s,UINT32_C(0x483ff),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x48401): { /* call 0x47c0c */ tick(s,UINT32_C(0x48401),5); uint32_t target=UINT32_C(0x47c0c);push(s,UINT32_C(0x48406),32);s->ip=target;return; }
case UINT32_C(0x48406): { /* mov ebx, eax */ tick(s,UINT32_C(0x48406),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x48408): { /* add esp, 0x20 */ tick(s,UINT32_C(0x48408),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4840b): { /* push dword ptr [esp + 0x954] */ tick(s,UINT32_C(0x4840b),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x954) + s->r[4])),32),32); }
case UINT32_C(0x48412): { /* push 0x65ba0 */ tick(s,UINT32_C(0x48412),5); push(s,UINT32_C(0x65ba0),32); }
case UINT32_C(0x48417): { /* lea eax, [esp + 8] */ tick(s,UINT32_C(0x48417),4); s->r[0]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x4841b): { /* push eax */ tick(s,UINT32_C(0x4841b),1); push(s,s->r[0],32); }
case UINT32_C(0x4841c): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x4841c),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x4841e): { /* call 0x47084 */ tick(s,UINT32_C(0x4841e),5); uint32_t target=UINT32_C(0x47084);push(s,UINT32_C(0x48423),32);s->ip=target;return; }
case UINT32_C(0x48423): { /* add esp, 0x10 */ tick(s,UINT32_C(0x48423),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48426): { /* push 5 */ tick(s,UINT32_C(0x48426),2); push(s,UINT32_C(0x5),32); }
case UINT32_C(0x48428): { /* call 0x46b3c */ tick(s,UINT32_C(0x48428),5); uint32_t target=UINT32_C(0x46b3c);push(s,UINT32_C(0x4842d),32);s->ip=target;return; }
case UINT32_C(0x4842d): { /* add esp, 4 */ tick(s,UINT32_C(0x4842d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48430): { /* movzx eax, al */ tick(s,UINT32_C(0x48430),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x48433): { /* push eax */ tick(s,UINT32_C(0x48433),1); push(s,s->r[0],32); }
case UINT32_C(0x48434): { /* push 5 */ tick(s,UINT32_C(0x48434),2); push(s,UINT32_C(0x5),32); }
case UINT32_C(0x48436): { /* lea eax, [esp + 0x426] */ tick(s,UINT32_C(0x48436),7); s->r[0]=((UINT32_C(0x426) + s->r[4])); }
case UINT32_C(0x4843d): { /* push eax */ tick(s,UINT32_C(0x4843d),1); push(s,s->r[0],32); }
case UINT32_C(0x4843e): { /* call 0x46fd8 */ tick(s,UINT32_C(0x4843e),5); uint32_t target=UINT32_C(0x46fd8);push(s,UINT32_C(0x48443),32);s->ip=target;return; }
case UINT32_C(0x48443): { /* add esp, 0xc */ tick(s,UINT32_C(0x48443),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48446): { /* push esi */ tick(s,UINT32_C(0x48446),1); push(s,s->r[6],32); }
case UINT32_C(0x48447): { /* push dword ptr [esp + 0x960] */ tick(s,UINT32_C(0x48447),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x960) + s->r[4])),32),32); }
case UINT32_C(0x4844e): { /* push dword ptr [esp + 0x960] */ tick(s,UINT32_C(0x4844e),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x960) + s->r[4])),32),32); }
case UINT32_C(0x48455): { /* push dword ptr [esp + 0x960] */ tick(s,UINT32_C(0x48455),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x960) + s->r[4])),32),32); }
case UINT32_C(0x4845c): { /* push dword ptr [esp + 0x950] */ tick(s,UINT32_C(0x4845c),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x950) + s->r[4])),32),32); }
case UINT32_C(0x48463): { /* call 0x47e50 */ tick(s,UINT32_C(0x48463),5); uint32_t target=UINT32_C(0x47e50);push(s,UINT32_C(0x48468),32);s->ip=target;return; }
case UINT32_C(0x48468): { /* add esp, 0x14 */ tick(s,UINT32_C(0x48468),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4846b): { /* push eax */ tick(s,UINT32_C(0x4846b),1); push(s,s->r[0],32); }
case UINT32_C(0x4846c): { /* push 7 */ tick(s,UINT32_C(0x4846c),2); push(s,UINT32_C(0x7),32); }
case UINT32_C(0x4846e): { /* lea eax, [esp + 0x5ca] */ tick(s,UINT32_C(0x4846e),7); s->r[0]=((UINT32_C(0x5ca) + s->r[4])); }
case UINT32_C(0x48475): { /* push eax */ tick(s,UINT32_C(0x48475),1); push(s,s->r[0],32); }
case UINT32_C(0x48476): { /* call 0x46fd8 */ tick(s,UINT32_C(0x48476),5); uint32_t target=UINT32_C(0x46fd8);push(s,UINT32_C(0x4847b),32);s->ip=target;return; }
case UINT32_C(0x4847b): { /* add esp, 0xc */ tick(s,UINT32_C(0x4847b),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4847e): { /* mov eax, esp */ tick(s,UINT32_C(0x4847e),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x48480): { /* push eax */ tick(s,UINT32_C(0x48480),1); push(s,s->r[0],32); }
case UINT32_C(0x48481): { /* call 0x48c18 */ tick(s,UINT32_C(0x48481),5); uint32_t target=UINT32_C(0x48c18);push(s,UINT32_C(0x48486),32);s->ip=target;return; }
case UINT32_C(0x48486): { /* add esp, 4 */ tick(s,UINT32_C(0x48486),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48489): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x48489),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4848b): { /* add esp, 0x944 */ tick(s,UINT32_C(0x4848b),6); uint32_t a=s->r[4],b=UINT32_C(0x944),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48491): { /* pop esi */ tick(s,UINT32_C(0x48491),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x48492): { /* pop ebx */ tick(s,UINT32_C(0x48492),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48493): { /* ret  */ tick(s,UINT32_C(0x48493),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48494): { /* push ebx */ tick(s,UINT32_C(0x48494),1); push(s,s->r[3],32); }
case UINT32_C(0x48495): { /* push esi */ tick(s,UINT32_C(0x48495),1); push(s,s->r[6],32); }
case UINT32_C(0x48496): { /* push edi */ tick(s,UINT32_C(0x48496),1); push(s,s->r[7],32); }
case UINT32_C(0x48497): { /* sub esp, 0x940 */ tick(s,UINT32_C(0x48497),6); uint32_t a=s->r[4],b=UINT32_C(0x940),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4849d): { /* mov edi, dword ptr [esp + 0x950] */ tick(s,UINT32_C(0x4849d),7); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x950) + s->r[4])),32)); }
case UINT32_C(0x484a4): { /* mov eax, esp */ tick(s,UINT32_C(0x484a4),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x484a6): { /* push eax */ tick(s,UINT32_C(0x484a6),1); push(s,s->r[0],32); }
case UINT32_C(0x484a7): { /* call 0x46f7c */ tick(s,UINT32_C(0x484a7),5); uint32_t target=UINT32_C(0x46f7c);push(s,UINT32_C(0x484ac),32);s->ip=target;return; }
case UINT32_C(0x484ac): { /* add esp, 4 */ tick(s,UINT32_C(0x484ac),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x484af): { /* push 1 */ tick(s,UINT32_C(0x484af),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x484b1): { /* lea eax, [esp + 4] */ tick(s,UINT32_C(0x484b1),4); s->r[0]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x484b5): { /* push eax */ tick(s,UINT32_C(0x484b5),1); push(s,s->r[0],32); }
case UINT32_C(0x484b6): { /* movsx esi, byte ptr [esp + 0x968] */ tick(s,UINT32_C(0x484b6),8); s->r[6]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x968) + s->r[4])),8),8)); }
case UINT32_C(0x484be): { /* push esi */ tick(s,UINT32_C(0x484be),1); push(s,s->r[6],32); }
case UINT32_C(0x484bf): { /* push dword ptr [esp + 0x964] */ tick(s,UINT32_C(0x484bf),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x964) + s->r[4])),32),32); }
case UINT32_C(0x484c6): { /* push dword ptr [esp + 0x964] */ tick(s,UINT32_C(0x484c6),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x964) + s->r[4])),32),32); }
case UINT32_C(0x484cd): { /* push edi */ tick(s,UINT32_C(0x484cd),1); push(s,s->r[7],32); }
case UINT32_C(0x484ce): { /* push 0 */ tick(s,UINT32_C(0x484ce),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x484d0): { /* push 0 */ tick(s,UINT32_C(0x484d0),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x484d2): { /* call 0x47c0c */ tick(s,UINT32_C(0x484d2),5); uint32_t target=UINT32_C(0x47c0c);push(s,UINT32_C(0x484d7),32);s->ip=target;return; }
case UINT32_C(0x484d7): { /* mov ebx, eax */ tick(s,UINT32_C(0x484d7),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x484d9): { /* add esp, 0x20 */ tick(s,UINT32_C(0x484d9),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x484dc): { /* push dword ptr [esp + 0x954] */ tick(s,UINT32_C(0x484dc),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x954) + s->r[4])),32),32); }
case UINT32_C(0x484e3): { /* push 0x65ba0 */ tick(s,UINT32_C(0x484e3),5); push(s,UINT32_C(0x65ba0),32); }
case UINT32_C(0x484e8): { /* lea eax, [esp + 8] */ tick(s,UINT32_C(0x484e8),4); s->r[0]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x484ec): { /* push eax */ tick(s,UINT32_C(0x484ec),1); push(s,s->r[0],32); }
case UINT32_C(0x484ed): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x484ed),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x484ef): { /* call 0x47084 */ tick(s,UINT32_C(0x484ef),5); uint32_t target=UINT32_C(0x47084);push(s,UINT32_C(0x484f4),32);s->ip=target;return; }
case UINT32_C(0x484f4): { /* add esp, 0x10 */ tick(s,UINT32_C(0x484f4),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x484f7): { /* push esi */ tick(s,UINT32_C(0x484f7),1); push(s,s->r[6],32); }
case UINT32_C(0x484f8): { /* push dword ptr [esp + 0x960] */ tick(s,UINT32_C(0x484f8),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x960) + s->r[4])),32),32); }
case UINT32_C(0x484ff): { /* push dword ptr [esp + 0x960] */ tick(s,UINT32_C(0x484ff),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x960) + s->r[4])),32),32); }
case UINT32_C(0x48506): { /* push dword ptr [esp + 0x960] */ tick(s,UINT32_C(0x48506),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x960) + s->r[4])),32),32); }
case UINT32_C(0x4850d): { /* push dword ptr [edi + 0xa] */ tick(s,UINT32_C(0x4850d),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[7])),32),32); }
case UINT32_C(0x48510): { /* call 0x47e50 */ tick(s,UINT32_C(0x48510),5); uint32_t target=UINT32_C(0x47e50);push(s,UINT32_C(0x48515),32);s->ip=target;return; }
case UINT32_C(0x48515): { /* mov esi, eax */ tick(s,UINT32_C(0x48515),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x48517): { /* add esp, 0x14 */ tick(s,UINT32_C(0x48517),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4851a): { /* push 4 */ tick(s,UINT32_C(0x4851a),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x4851c): { /* call 0x46b3c */ tick(s,UINT32_C(0x4851c),5); uint32_t target=UINT32_C(0x46b3c);push(s,UINT32_C(0x48521),32);s->ip=target;return; }
case UINT32_C(0x48521): { /* add esp, 4 */ tick(s,UINT32_C(0x48521),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48524): { /* movzx eax, al */ tick(s,UINT32_C(0x48524),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x48527): { /* push eax */ tick(s,UINT32_C(0x48527),1); push(s,s->r[0],32); }
case UINT32_C(0x48528): { /* push 5 */ tick(s,UINT32_C(0x48528),2); push(s,UINT32_C(0x5),32); }
case UINT32_C(0x4852a): { /* lea eax, [esp + 0x426] */ tick(s,UINT32_C(0x4852a),7); s->r[0]=((UINT32_C(0x426) + s->r[4])); }
case UINT32_C(0x48531): { /* push eax */ tick(s,UINT32_C(0x48531),1); push(s,s->r[0],32); }
case UINT32_C(0x48532): { /* call 0x46fd8 */ tick(s,UINT32_C(0x48532),5); uint32_t target=UINT32_C(0x46fd8);push(s,UINT32_C(0x48537),32);s->ip=target;return; }
case UINT32_C(0x48537): { /* add esp, 0xc */ tick(s,UINT32_C(0x48537),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4853a): { /* push esi */ tick(s,UINT32_C(0x4853a),1); push(s,s->r[6],32); }
case UINT32_C(0x4853b): { /* push 3 */ tick(s,UINT32_C(0x4853b),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x4853d): { /* lea eax, [esp + 0x282] */ tick(s,UINT32_C(0x4853d),7); s->r[0]=((UINT32_C(0x282) + s->r[4])); }
case UINT32_C(0x48544): { /* push eax */ tick(s,UINT32_C(0x48544),1); push(s,s->r[0],32); }
case UINT32_C(0x48545): { /* call 0x46fd8 */ tick(s,UINT32_C(0x48545),5); uint32_t target=UINT32_C(0x46fd8);push(s,UINT32_C(0x4854a),32);s->ip=target;return; }
case UINT32_C(0x4854a): { /* add esp, 0xc */ tick(s,UINT32_C(0x4854a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4854d): { /* push dword ptr [edi + 6] */ tick(s,UINT32_C(0x4854d),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7])),32),32); }
case UINT32_C(0x48550): { /* push 6 */ tick(s,UINT32_C(0x48550),2); push(s,UINT32_C(0x6),32); }
case UINT32_C(0x48552): { /* lea eax, [esp + 0x4f8] */ tick(s,UINT32_C(0x48552),7); s->r[0]=((UINT32_C(0x4f8) + s->r[4])); }
case UINT32_C(0x48559): { /* push eax */ tick(s,UINT32_C(0x48559),1); push(s,s->r[0],32); }
case UINT32_C(0x4855a): { /* call 0x46fd8 */ tick(s,UINT32_C(0x4855a),5); uint32_t target=UINT32_C(0x46fd8);push(s,UINT32_C(0x4855f),32);s->ip=target;return; }
case UINT32_C(0x4855f): { /* add esp, 0xc */ tick(s,UINT32_C(0x4855f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48562): { /* mov eax, esp */ tick(s,UINT32_C(0x48562),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x48564): { /* push eax */ tick(s,UINT32_C(0x48564),1); push(s,s->r[0],32); }
case UINT32_C(0x48565): { /* call 0x48c18 */ tick(s,UINT32_C(0x48565),5); uint32_t target=UINT32_C(0x48c18);push(s,UINT32_C(0x4856a),32);s->ip=target;return; }
case UINT32_C(0x4856a): { /* add esp, 4 */ tick(s,UINT32_C(0x4856a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4856d): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x4856d),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4856f): { /* add esp, 0x940 */ tick(s,UINT32_C(0x4856f),6); uint32_t a=s->r[4],b=UINT32_C(0x940),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48575): { /* pop edi */ tick(s,UINT32_C(0x48575),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x48576): { /* pop esi */ tick(s,UINT32_C(0x48576),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x48577): { /* pop ebx */ tick(s,UINT32_C(0x48577),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48578): { /* ret  */ tick(s,UINT32_C(0x48578),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4857c): { /* push ebx */ tick(s,UINT32_C(0x4857c),1); push(s,s->r[3],32); }
case UINT32_C(0x4857d): { /* push esi */ tick(s,UINT32_C(0x4857d),1); push(s,s->r[6],32); }
case UINT32_C(0x4857e): { /* mov esi, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x4857e),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x48582): { /* cmp word ptr [esi + 0xa], 0 */ tick(s,UINT32_C(0x48582),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x48587): { /* je 0x4858d */ tick(s,UINT32_C(0x48587),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4858d);return;} }
case UINT32_C(0x48589): { /* push 0 */ tick(s,UINT32_C(0x48589),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4858b): { /* jmp 0x4858f */ tick(s,UINT32_C(0x4858b),2); s->ip=UINT32_C(0x4858f);return; }
case UINT32_C(0x4858d): { /* push 1 */ tick(s,UINT32_C(0x4858d),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x4858f): { /* push dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x4858f),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),32); }
case UINT32_C(0x48593): { /* movsx eax, byte ptr [esp + 0x24] */ tick(s,UINT32_C(0x48593),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),8),8)); }
case UINT32_C(0x48598): { /* push eax */ tick(s,UINT32_C(0x48598),1); push(s,s->r[0],32); }
case UINT32_C(0x48599): { /* push dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x48599),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),32); }
case UINT32_C(0x4859d): { /* push dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x4859d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),32); }
case UINT32_C(0x485a1): { /* push esi */ tick(s,UINT32_C(0x485a1),1); push(s,s->r[6],32); }
case UINT32_C(0x485a2): { /* movzx eax, word ptr [esi + 0xa] */ tick(s,UINT32_C(0x485a2),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),16)); }
case UINT32_C(0x485a6): { /* push eax */ tick(s,UINT32_C(0x485a6),1); push(s,s->r[0],32); }
case UINT32_C(0x485a7): { /* movzx eax, word ptr [esi + 2] */ tick(s,UINT32_C(0x485a7),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),16)); }
case UINT32_C(0x485ab): { /* push eax */ tick(s,UINT32_C(0x485ab),1); push(s,s->r[0],32); }
case UINT32_C(0x485ac): { /* call 0x47c0c */ tick(s,UINT32_C(0x485ac),5); uint32_t target=UINT32_C(0x47c0c);push(s,UINT32_C(0x485b1),32);s->ip=target;return; }
case UINT32_C(0x485b1): { /* add esp, 0x20 */ tick(s,UINT32_C(0x485b1),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x485b4): { /* mov ebx, eax */ tick(s,UINT32_C(0x485b4),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x485b6): { /* cmp byte ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x485b6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x485ba): { /* jne 0x485ff */ tick(s,UINT32_C(0x485ba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x485ff);return;} }
case UINT32_C(0x485bc): { /* cmp dword ptr [esi + 0xc], 0 */ tick(s,UINT32_C(0x485bc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x485c0): { /* je 0x485ef */ tick(s,UINT32_C(0x485c0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x485ef);return;} }
case UINT32_C(0x485c2): { /* mov byte ptr [ebx + 4], 1 */ tick(s,UINT32_C(0x485c2),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),UINT32_C(0x1),8); }
case UINT32_C(0x485c6): { /* push 0 */ tick(s,UINT32_C(0x485c6),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x485c8): { /* push 0 */ tick(s,UINT32_C(0x485c8),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x485ca): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x485ca),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x485ce): { /* push dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x485ce),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),32); }
case UINT32_C(0x485d2): { /* push 0 */ tick(s,UINT32_C(0x485d2),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x485d4): { /* movzx eax, word ptr [esi + 2] */ tick(s,UINT32_C(0x485d4),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),16)); }
case UINT32_C(0x485d8): { /* push eax */ tick(s,UINT32_C(0x485d8),1); push(s,s->r[0],32); }
case UINT32_C(0x485d9): { /* push 0 */ tick(s,UINT32_C(0x485d9),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x485db): { /* push 0x65ba0 */ tick(s,UINT32_C(0x485db),5); push(s,UINT32_C(0x65ba0),32); }
case UINT32_C(0x485e0): { /* push ebx */ tick(s,UINT32_C(0x485e0),1); push(s,s->r[3],32); }
case UINT32_C(0x485e1): { /* push dword ptr [ebx + 5] */ tick(s,UINT32_C(0x485e1),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),32),32); }
case UINT32_C(0x485e4): { /* push esi */ tick(s,UINT32_C(0x485e4),1); push(s,s->r[6],32); }
case UINT32_C(0x485e5): { /* call 0x472fc */ tick(s,UINT32_C(0x485e5),5); uint32_t target=UINT32_C(0x472fc);push(s,UINT32_C(0x485ea),32);s->ip=target;return; }
case UINT32_C(0x485ea): { /* add esp, 0x2c */ tick(s,UINT32_C(0x485ea),3); uint32_t a=s->r[4],b=UINT32_C(0x2c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x485ed): { /* jmp 0x485f3 */ tick(s,UINT32_C(0x485ed),2); s->ip=UINT32_C(0x485f3);return; }
case UINT32_C(0x485ef): { /* mov byte ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x485ef),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x485f3): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x485f3),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x485f7): { /* call 0x48c18 */ tick(s,UINT32_C(0x485f7),5); uint32_t target=UINT32_C(0x48c18);push(s,UINT32_C(0x485fc),32);s->ip=target;return; }
case UINT32_C(0x485fc): { /* add esp, 4 */ tick(s,UINT32_C(0x485fc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x485ff): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x485ff),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x48601): { /* pop esi */ tick(s,UINT32_C(0x48601),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x48602): { /* pop ebx */ tick(s,UINT32_C(0x48602),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48603): { /* ret  */ tick(s,UINT32_C(0x48603),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48604): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x48604),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x48608): { /* call 0x469d0 */ tick(s,UINT32_C(0x48608),5); uint32_t target=UINT32_C(0x469d0);push(s,UINT32_C(0x4860d),32);s->ip=target;return; }
case UINT32_C(0x4860d): { /* add esp, 4 */ tick(s,UINT32_C(0x4860d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48610): { /* push dword ptr [0x6c400] */ tick(s,UINT32_C(0x48610),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c400))),32),32); }
case UINT32_C(0x48616): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x48616),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x48618): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x48618),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x4861c): { /* push 0x66 */ tick(s,UINT32_C(0x4861c),2); push(s,UINT32_C(0x66),32); }
case UINT32_C(0x4861e): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x4861e),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x48622): { /* push 0x65c54 */ tick(s,UINT32_C(0x48622),5); push(s,UINT32_C(0x65c54),32); }
case UINT32_C(0x48627): { /* push dword ptr [0x66daf] */ tick(s,UINT32_C(0x48627),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66daf))),32),32); }
case UINT32_C(0x4862d): { /* call 0x49dc3 */ tick(s,UINT32_C(0x4862d),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x48632),32);s->ip=target;return; }
case UINT32_C(0x48632): { /* add esp, 0x1c */ tick(s,UINT32_C(0x48632),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48635): { /* ret  */ tick(s,UINT32_C(0x48635),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x486cc): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x486cc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x486d3): { /* jne 0x48708 */ tick(s,UINT32_C(0x486d3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48708);return;} }
case UINT32_C(0x486d5): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x486d5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x486dc): { /* jne 0x48708 */ tick(s,UINT32_C(0x486dc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48708);return;} }
case UINT32_C(0x486de): { /* cmp dword ptr [0x6c408], 0x32 */ tick(s,UINT32_C(0x486de),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32),b=UINT32_C(0x32),v=alu(s,2,a,b,32); }
case UINT32_C(0x486e5): { /* je 0x2efa0 */ tick(s,UINT32_C(0x486e5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2efa0);return;} }
case UINT32_C(0x486eb): { /* movzx edx, word ptr [esp + 4] */ tick(s,UINT32_C(0x486eb),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x486f0): { /* inc dword ptr [0x6c408] */ tick(s,UINT32_C(0x486f0),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c408))),v,32); }
case UINT32_C(0x486f6): { /* mov eax, dword ptr [0x6c408] */ tick(s,UINT32_C(0x486f6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x486fb): { /* mov dword ptr [eax*4 + 0x71268], edx */ tick(s,UINT32_C(0x486fb),7); wr(s,(sb(s,3)+(UINT32_C(0x71268) + (s->r[0] * 4u))),s->r[2],32); }
case UINT32_C(0x48702): { /* inc dword ptr [0x6c40c] */ tick(s,UINT32_C(0x48702),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6c40c))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c40c))),v,32); }
case UINT32_C(0x48708): { /* ret  */ tick(s,UINT32_C(0x48708),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4870c): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x4870c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x48710): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x48710),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x48717): { /* jne 0x48708 */ tick(s,UINT32_C(0x48717),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48708);return;} }
case UINT32_C(0x48719): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x48719),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x48720): { /* jne 0x48708 */ tick(s,UINT32_C(0x48720),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48708);return;} }
case UINT32_C(0x48722): { /* cmp word ptr [eax], 5 */ tick(s,UINT32_C(0x48722),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x48726): { /* je 0x4872e */ tick(s,UINT32_C(0x48726),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4872e);return;} }
case UINT32_C(0x48728): { /* cmp word ptr [eax], 4 */ tick(s,UINT32_C(0x48728),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x4872c): { /* jne 0x4873f */ tick(s,UINT32_C(0x4872c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4873f);return;} }
case UINT32_C(0x4872e): { /* mov edx, dword ptr [0x6c40c] */ tick(s,UINT32_C(0x4872e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c40c))),32)); }
case UINT32_C(0x48734): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x48734),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48737): { /* mov word ptr [edx*2 + 0x713a8], ax */ tick(s,UINT32_C(0x48737),8); wr(s,(sb(s,3)+(UINT32_C(0x713a8) + (s->r[2] * 2u))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4873f): { /* dec dword ptr [0x6c40c] */ tick(s,UINT32_C(0x4873f),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6c40c))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c40c))),v,32); }
case UINT32_C(0x48745): { /* jne 0x48708 */ tick(s,UINT32_C(0x48745),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48708);return;} }
case UINT32_C(0x48747): { /* nop  */ tick(s,UINT32_C(0x48747),1);  }
case UINT32_C(0x48748): { /* sub esp, 4 */ tick(s,UINT32_C(0x48748),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4874b): { /* mov dword ptr [esp], 0 */ tick(s,UINT32_C(0x4874b),7); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x48752): { /* cmp dword ptr [0x6c410], 0 */ tick(s,UINT32_C(0x48752),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c410))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x48759): { /* je 0x4890e */ tick(s,UINT32_C(0x48759),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4890e);return;} }
case UINT32_C(0x4875f): { /* push dword ptr [0x6c410] */ tick(s,UINT32_C(0x4875f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c410))),32),32); }
case UINT32_C(0x48765): { /* lea eax, [esp + 4] */ tick(s,UINT32_C(0x48765),4); s->r[0]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x48769): { /* push eax */ tick(s,UINT32_C(0x48769),1); push(s,s->r[0],32); }
case UINT32_C(0x4876a): { /* call 0x46bec */ tick(s,UINT32_C(0x4876a),5); uint32_t target=UINT32_C(0x46bec);push(s,UINT32_C(0x4876f),32);s->ip=target;return; }
case UINT32_C(0x4876f): { /* add esp, 8 */ tick(s,UINT32_C(0x4876f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48772): { /* mov eax, dword ptr [0x6c410] */ tick(s,UINT32_C(0x48772),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c410))),32)); }
case UINT32_C(0x48777): { /* cmp word ptr [eax], 0xe */ tick(s,UINT32_C(0x48777),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x4877b): { /* movzx eax, word ptr [eax + 0xa] */ tick(s,UINT32_C(0x4877b),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),16)); }
case UINT32_C(0x4877f): { /* push eax */ tick(s,UINT32_C(0x4877f),1); push(s,s->r[0],32); }
case UINT32_C(0x48780): { /* call 0x15ed0 */ tick(s,UINT32_C(0x48780),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x48785),32);s->ip=target;return; }
case UINT32_C(0x48785): { /* add esp, 4 */ tick(s,UINT32_C(0x48785),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48788): { /* mov edx, eax */ tick(s,UINT32_C(0x48788),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4878a): { /* mov eax, dword ptr [0x6c410] */ tick(s,UINT32_C(0x4878a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c410))),32)); }
case UINT32_C(0x4878f): { /* cmp word ptr [eax + 2], 1 */ tick(s,UINT32_C(0x4878f),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x48794): { /* jbe 0x488e2 */ tick(s,UINT32_C(0x48794),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x488e2);return;} }
case UINT32_C(0x4879a): { /* push edx */ tick(s,UINT32_C(0x4879a),1); push(s,s->r[2],32); }
case UINT32_C(0x4879b): { /* push dword ptr [0x6c3e8] */ tick(s,UINT32_C(0x4879b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c3e8))),32),32); }
case UINT32_C(0x487a1): { /* push dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x487a1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32),32); }
case UINT32_C(0x487a7): { /* push 0 */ tick(s,UINT32_C(0x487a7),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x487a9): { /* call 0x46c58 */ tick(s,UINT32_C(0x487a9),5); uint32_t target=UINT32_C(0x46c58);push(s,UINT32_C(0x487ae),32);s->ip=target;return; }
case UINT32_C(0x487ae): { /* add esp, 0x10 */ tick(s,UINT32_C(0x487ae),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x487b1): { /* movzx edx, word ptr [esp] */ tick(s,UINT32_C(0x487b1),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),16)); }
case UINT32_C(0x487b5): { /* push edx */ tick(s,UINT32_C(0x487b5),1); push(s,s->r[2],32); }
case UINT32_C(0x487b6): { /* mov edx, dword ptr [0x6c410] */ tick(s,UINT32_C(0x487b6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c410))),32)); }
case UINT32_C(0x487bc): { /* movzx edx, word ptr [edx + 2] */ tick(s,UINT32_C(0x487bc),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),16)); }
case UINT32_C(0x487c0): { /* push edx */ tick(s,UINT32_C(0x487c0),1); push(s,s->r[2],32); }
case UINT32_C(0x487c1): { /* push eax */ tick(s,UINT32_C(0x487c1),1); push(s,s->r[0],32); }
case UINT32_C(0x487c2): { /* jmp 0x488f2 */ tick(s,UINT32_C(0x487c2),5); s->ip=UINT32_C(0x488f2);return; }
case UINT32_C(0x487c8): { /* push ebx */ tick(s,UINT32_C(0x487c8),1); push(s,s->r[3],32); }
case UINT32_C(0x487c9): { /* push esi */ tick(s,UINT32_C(0x487c9),1); push(s,s->r[6],32); }
case UINT32_C(0x487ca): { /* push edi */ tick(s,UINT32_C(0x487ca),1); push(s,s->r[7],32); }
case UINT32_C(0x487cb): { /* push ebp */ tick(s,UINT32_C(0x487cb),1); push(s,s->r[5],32); }
case UINT32_C(0x487cc): { /* sub esp, 0xc */ tick(s,UINT32_C(0x487cc),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x487cf): { /* mov edi, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x487cf),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x487d3): { /* mov ebp, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x487d3),4); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x487d7): { /* xor esi, esi */ tick(s,UINT32_C(0x487d7),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x487d9): { /* cmp dword ptr [esp + 0x24], 1 */ tick(s,UINT32_C(0x487d9),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x487de): { /* setg al */ tick(s,UINT32_C(0x487de),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF))))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x487e1): { /* mov byte ptr [esp + 8], al */ tick(s,UINT32_C(0x487e1),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x487e5): { /* cmp dword ptr [0x6c408], 0 */ tick(s,UINT32_C(0x487e5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x487ec): { /* je 0x488d1 */ tick(s,UINT32_C(0x487ec),6); if((s->flags&ZF)){s->ip=UINT32_C(0x488d1);return;} }
case UINT32_C(0x487f2): { /* mov eax, dword ptr [0x6c408] */ tick(s,UINT32_C(0x487f2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x487f7): { /* mov ax, word ptr [eax*2 + 0x713a8] */ tick(s,UINT32_C(0x487f7),8); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x713a8) + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x487ff): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x487ff),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x48803): { /* mov ebx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x48803),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x48809): { /* mov eax, dword ptr [ebx*4 + 0x71268] */ tick(s,UINT32_C(0x48809),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71268) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x48810): { /* push eax */ tick(s,UINT32_C(0x48810),1); push(s,s->r[0],32); }
case UINT32_C(0x48811): { /* dec ebx */ tick(s,UINT32_C(0x48811),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x48812): { /* mov dword ptr [0x6c408], ebx */ tick(s,UINT32_C(0x48812),6); wr(s,(sb(s,3)+(UINT32_C(0x6c408))),s->r[3],32); }
case UINT32_C(0x48818): { /* call 0x15ed0 */ tick(s,UINT32_C(0x48818),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x4881d),32);s->ip=target;return; }
case UINT32_C(0x4881d): { /* mov esi, eax */ tick(s,UINT32_C(0x4881d),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4881f): { /* add esp, 4 */ tick(s,UINT32_C(0x4881f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48822): { /* cmp byte ptr [esp + 8], 0 */ tick(s,UINT32_C(0x48822),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x48827): { /* je 0x4885b */ tick(s,UINT32_C(0x48827),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4885b);return;} }
case UINT32_C(0x48829): { /* push ebp */ tick(s,UINT32_C(0x48829),1); push(s,s->r[5],32); }
case UINT32_C(0x4882a): { /* push dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x4882a),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32),32); }
case UINT32_C(0x4882e): { /* push eax */ tick(s,UINT32_C(0x4882e),1); push(s,s->r[0],32); }
case UINT32_C(0x4882f): { /* push edi */ tick(s,UINT32_C(0x4882f),1); push(s,s->r[7],32); }
case UINT32_C(0x48830): { /* push 1 */ tick(s,UINT32_C(0x48830),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x48832): { /* call 0x46d48 */ tick(s,UINT32_C(0x48832),5); uint32_t target=UINT32_C(0x46d48);push(s,UINT32_C(0x48837),32);s->ip=target;return; }
case UINT32_C(0x48837): { /* add esp, 0x14 */ tick(s,UINT32_C(0x48837),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4883a): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x4883a),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x4883d): { /* push eax */ tick(s,UINT32_C(0x4883d),1); push(s,s->r[0],32); }
case UINT32_C(0x4883e): { /* call 0x46a18 */ tick(s,UINT32_C(0x4883e),5); uint32_t target=UINT32_C(0x46a18);push(s,UINT32_C(0x48843),32);s->ip=target;return; }
case UINT32_C(0x48843): { /* add esp, 4 */ tick(s,UINT32_C(0x48843),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48846): { /* mov ebx, eax */ tick(s,UINT32_C(0x48846),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x48848): { /* push ebp */ tick(s,UINT32_C(0x48848),1); push(s,s->r[5],32); }
case UINT32_C(0x48849): { /* push 0 */ tick(s,UINT32_C(0x48849),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4884b): { /* push esi */ tick(s,UINT32_C(0x4884b),1); push(s,s->r[6],32); }
case UINT32_C(0x4884c): { /* push edi */ tick(s,UINT32_C(0x4884c),1); push(s,s->r[7],32); }
case UINT32_C(0x4884d): { /* push 0 */ tick(s,UINT32_C(0x4884d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4884f): { /* call 0x46d48 */ tick(s,UINT32_C(0x4884f),5); uint32_t target=UINT32_C(0x46d48);push(s,UINT32_C(0x48854),32);s->ip=target;return; }
case UINT32_C(0x48854): { /* add esp, 0x14 */ tick(s,UINT32_C(0x48854),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48857): { /* mov esi, eax */ tick(s,UINT32_C(0x48857),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x48859): { /* jmp 0x4887e */ tick(s,UINT32_C(0x48859),2); s->ip=UINT32_C(0x4887e);return; }
case UINT32_C(0x4885b): { /* push ebp */ tick(s,UINT32_C(0x4885b),1); push(s,s->r[5],32); }
case UINT32_C(0x4885c): { /* push 0 */ tick(s,UINT32_C(0x4885c),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4885e): { /* push eax */ tick(s,UINT32_C(0x4885e),1); push(s,s->r[0],32); }
case UINT32_C(0x4885f): { /* push edi */ tick(s,UINT32_C(0x4885f),1); push(s,s->r[7],32); }
case UINT32_C(0x48860): { /* push 0 */ tick(s,UINT32_C(0x48860),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x48862): { /* call 0x46d48 */ tick(s,UINT32_C(0x48862),5); uint32_t target=UINT32_C(0x46d48);push(s,UINT32_C(0x48867),32);s->ip=target;return; }
case UINT32_C(0x48867): { /* add esp, 0x14 */ tick(s,UINT32_C(0x48867),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4886a): { /* mov esi, eax */ tick(s,UINT32_C(0x4886a),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4886c): { /* push eax */ tick(s,UINT32_C(0x4886c),1); push(s,s->r[0],32); }
case UINT32_C(0x4886d): { /* call 0x469d0 */ tick(s,UINT32_C(0x4886d),5); uint32_t target=UINT32_C(0x469d0);push(s,UINT32_C(0x48872),32);s->ip=target;return; }
case UINT32_C(0x48872): { /* add esp, 4 */ tick(s,UINT32_C(0x48872),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48875): { /* mov ebx, eax */ tick(s,UINT32_C(0x48875),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x48877): { /* mov dword ptr [esp], 0 */ tick(s,UINT32_C(0x48877),7); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x4887e): { /* test ebx, ebx */ tick(s,UINT32_C(0x4887e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x48880): { /* jne 0x48892 */ tick(s,UINT32_C(0x48880),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48892);return;} }
case UINT32_C(0x48882): { /* push ebx */ tick(s,UINT32_C(0x48882),1); push(s,s->r[3],32); }
case UINT32_C(0x48883): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x48883),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x48887): { /* push esi */ tick(s,UINT32_C(0x48887),1); push(s,s->r[6],32); }
case UINT32_C(0x48888): { /* call 0x4726c */ tick(s,UINT32_C(0x48888),5); uint32_t target=UINT32_C(0x4726c);push(s,UINT32_C(0x4888d),32);s->ip=target;return; }
case UINT32_C(0x4888d): { /* add esp, 0xc */ tick(s,UINT32_C(0x4888d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48890): { /* mov ebx, eax */ tick(s,UINT32_C(0x48890),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x48892): { /* test ebx, ebx */ tick(s,UINT32_C(0x48892),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x48894): { /* jne 0x4889b */ tick(s,UINT32_C(0x48894),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4889b);return;} }
case UINT32_C(0x48896): { /* cmp ebp, 4 */ tick(s,UINT32_C(0x48896),3); uint32_t a=s->r[5],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x48899): { /* jne 0x488b1 */ tick(s,UINT32_C(0x48899),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x488b1);return;} }
case UINT32_C(0x4889b): { /* push dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x4889b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32),32); }
s->ip=UINT32_C(0x488a1);return;
case UINT32_C(0x4889f): { /* push es */ tick(s,UINT32_C(0x4889f),1); push(s,s->seg[0],32); }
case UINT32_C(0x488a0): { /* add bh, bh */ tick(s,UINT32_C(0x488a0),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x488a2);return;
case UINT32_C(0x488a1): { /* push dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x488a1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32),32); }
s->ip=UINT32_C(0x488a7);return;
case UINT32_C(0x488a2): { /* xor eax, 0x6c3f8 */ tick(s,UINT32_C(0x488a2),5); uint32_t a=s->r[0],b=UINT32_C(0x6c3f8),v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x488a7): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x488a7),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x488a9): { /* call 0x48604 */ tick(s,UINT32_C(0x488a9),5); uint32_t target=UINT32_C(0x48604);push(s,UINT32_C(0x488ae),32);s->ip=target;return; }
case UINT32_C(0x488ae): { /* add esp, 0xc */ tick(s,UINT32_C(0x488ae),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x488b1): { /* push edi */ tick(s,UINT32_C(0x488b1),1); push(s,s->r[7],32); }
case UINT32_C(0x488b2): { /* call 0x48b8c */ tick(s,UINT32_C(0x488b2),5); uint32_t target=UINT32_C(0x48b8c);push(s,UINT32_C(0x488b7),32);s->ip=target;return; }
case UINT32_C(0x488b3): { /* aad 2 */ tick(s,UINT32_C(0x488b3),2); fail(s,"unsupported aad"); }
case UINT32_C(0x488b5): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x488b5),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x488b7): { /* add esp, 4 */ tick(s,UINT32_C(0x488b7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x488ba): { /* push dword ptr [esp] */ tick(s,UINT32_C(0x488ba),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),32); }
case UINT32_C(0x488bd): { /* call 0x48b8c */ tick(s,UINT32_C(0x488bd),5); uint32_t target=UINT32_C(0x48b8c);push(s,UINT32_C(0x488c2),32);s->ip=target;return; }
case UINT32_C(0x488c2): { /* add esp, 4 */ tick(s,UINT32_C(0x488c2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x488c5): { /* mov edi, esi */ tick(s,UINT32_C(0x488c5),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x488c7): { /* movzx ebp, word ptr [esp + 4] */ tick(s,UINT32_C(0x488c7),5); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x488cc): { /* jmp 0x487e5 */ tick(s,UINT32_C(0x488cc),5); s->ip=UINT32_C(0x487e5);return; }
case UINT32_C(0x488d1): { /* push esi */ tick(s,UINT32_C(0x488d1),1); push(s,s->r[6],32); }
case UINT32_C(0x488d2): { /* call 0x48b8c */ tick(s,UINT32_C(0x488d2),5); uint32_t target=UINT32_C(0x48b8c);push(s,UINT32_C(0x488d7),32);s->ip=target;return; }
case UINT32_C(0x488d7): { /* add esp, 4 */ tick(s,UINT32_C(0x488d7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x488da): { /* add esp, 0xc */ tick(s,UINT32_C(0x488da),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x488dd): { /* pop ebp */ tick(s,UINT32_C(0x488dd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x488de): { /* pop edi */ tick(s,UINT32_C(0x488de),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x488df): { /* pop esi */ tick(s,UINT32_C(0x488df),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x488e0): { /* pop ebx */ tick(s,UINT32_C(0x488e0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x488e1): { /* ret  */ tick(s,UINT32_C(0x488e1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x488e2): { /* movzx edx, word ptr [esp] */ tick(s,UINT32_C(0x488e2),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),16)); }
case UINT32_C(0x488e6): { /* push edx */ tick(s,UINT32_C(0x488e6),1); push(s,s->r[2],32); }
case UINT32_C(0x488e7): { /* movzx eax, word ptr [eax + 2] */ tick(s,UINT32_C(0x488e7),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16)); }
case UINT32_C(0x488eb): { /* push eax */ tick(s,UINT32_C(0x488eb),1); push(s,s->r[0],32); }
case UINT32_C(0x488ec): { /* push dword ptr [0x6c414] */ tick(s,UINT32_C(0x488ec),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c414))),32),32); }
case UINT32_C(0x488f2): { /* call 0x487c8 */ tick(s,UINT32_C(0x488f2),5); uint32_t target=UINT32_C(0x487c8);push(s,UINT32_C(0x488f7),32);s->ip=target;return; }
case UINT32_C(0x488f7): { /* add esp, 0xc */ tick(s,UINT32_C(0x488f7),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x488fa): { /* mov dword ptr [0x6c410], 0 */ tick(s,UINT32_C(0x488fa),10); wr(s,(sb(s,3)+(UINT32_C(0x6c410))),UINT32_C(0x0),32); }
case UINT32_C(0x48904): { /* mov dword ptr [0x6c414], 0 */ tick(s,UINT32_C(0x48904),10); wr(s,(sb(s,3)+(UINT32_C(0x6c414))),UINT32_C(0x0),32); }
case UINT32_C(0x4890e): { /* add esp, 4 */ tick(s,UINT32_C(0x4890e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48911): { /* ret  */ tick(s,UINT32_C(0x48911),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48914): { /* jo 0x4889f */ tick(s,UINT32_C(0x48914),2); if((s->flags&OF)){s->ip=UINT32_C(0x4889f);return;} }
case UINT32_C(0x48916): { /* add al, 0 */ tick(s,UINT32_C(0x48916),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48918): { /* insd dword ptr es:[edi], dx */ tick(s,UINT32_C(0x48918),1); fail(s,"unsupported insd"); }
case UINT32_C(0x48919): { /* mov dword ptr [eax + eax], eax */ tick(s,UINT32_C(0x48919),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),s->r[0],32); }
case UINT32_C(0x4891c): { /* insd dword ptr es:[edi], dx */ tick(s,UINT32_C(0x4891c),1); fail(s,"unsupported insd"); }
case UINT32_C(0x4891d): { /* mov dword ptr [eax + eax], eax */ tick(s,UINT32_C(0x4891d),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),s->r[0],32); }
case UINT32_C(0x48920): { /* add eax, 0x500048b */ tick(s,UINT32_C(0x48920),5); uint32_t a=s->r[0],b=UINT32_C(0x500048b),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x48925): { /* mov eax, dword ptr [eax + eax] */ tick(s,UINT32_C(0x48925),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x48928): { /* jbe 0x488b3 */ tick(s,UINT32_C(0x48928),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x488b3);return;} }
case UINT32_C(0x4892a): { /* add al, 0 */ tick(s,UINT32_C(0x4892a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4892c): { /* push ebx */ tick(s,UINT32_C(0x4892c),1); push(s,s->r[3],32); }
case UINT32_C(0x4892d): { /* push esi */ tick(s,UINT32_C(0x4892d),1); push(s,s->r[6],32); }
case UINT32_C(0x4892e): { /* push edi */ tick(s,UINT32_C(0x4892e),1); push(s,s->r[7],32); }
case UINT32_C(0x4892f): { /* push ebp */ tick(s,UINT32_C(0x4892f),1); push(s,s->r[5],32); }
case UINT32_C(0x48930): { /* mov esi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x48930),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x48934): { /* xor ebp, ebp */ tick(s,UINT32_C(0x48934),2); uint32_t a=s->r[5],b=s->r[5],v=alu(s,6,a,b,32);s->r[5]=(v); }
case UINT32_C(0x48936): { /* xor ebx, ebx */ tick(s,UINT32_C(0x48936),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x48938): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x48938),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4893f): { /* jne 0x48b05 */ tick(s,UINT32_C(0x4893f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48b05);return;} }
case UINT32_C(0x48945): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x48945),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4894c): { /* jne 0x48b05 */ tick(s,UINT32_C(0x4894c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48b05);return;} }
case UINT32_C(0x48952): { /* mov ax, word ptr [esi] */ tick(s,UINT32_C(0x48952),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48955): { /* sub eax, 0xd */ tick(s,UINT32_C(0x48955),3); uint32_t a=s->r[0],b=UINT32_C(0xd),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x48958): { /* cmp ax, 5 */ tick(s,UINT32_C(0x48958),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x4895c): { /* ja 0x48b05 */ tick(s,UINT32_C(0x4895c),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x48b05);return;} }
case UINT32_C(0x48962): { /* movzx eax, ax */ tick(s,UINT32_C(0x48962),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x48965): { /* jmp dword ptr cs:[eax*4 + 0x48914] */ tick(s,UINT32_C(0x48965),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x48914) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x4896d): { /* mov ebx, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x4896d),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x48970): { /* mov ax, word ptr [esi + 0xa] */ tick(s,UINT32_C(0x48970),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48974): { /* jmp 0x4897a */ tick(s,UINT32_C(0x48974),2); s->ip=UINT32_C(0x4897a);return; }
case UINT32_C(0x48976): { /* mov ax, word ptr [esi + 8] */ tick(s,UINT32_C(0x48976),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4897a): { /* movzx eax, ax */ tick(s,UINT32_C(0x4897a),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4897d): { /* push eax */ tick(s,UINT32_C(0x4897d),1); push(s,s->r[0],32); }
case UINT32_C(0x4897e): { /* call 0x15ed0 */ tick(s,UINT32_C(0x4897e),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x48983),32);s->ip=target;return; }
case UINT32_C(0x48983): { /* mov edi, eax */ tick(s,UINT32_C(0x48983),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x48985): { /* add esp, 4 */ tick(s,UINT32_C(0x48985),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48988): { /* cmp byte ptr [eax], 0x40 */ tick(s,UINT32_C(0x48988),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x4898b): { /* je 0x48b05 */ tick(s,UINT32_C(0x4898b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x48b05);return;} }
case UINT32_C(0x48991): { /* cmp word ptr [esi + 2], 1 */ tick(s,UINT32_C(0x48991),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x48996): { /* je 0x4899e */ tick(s,UINT32_C(0x48996),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4899e);return;} }
case UINT32_C(0x48998): { /* cmp word ptr [esi], 0xf */ tick(s,UINT32_C(0x48998),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x4899c): { /* jne 0x489c6 */ tick(s,UINT32_C(0x4899c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x489c6);return;} }
case UINT32_C(0x4899e): { /* push eax */ tick(s,UINT32_C(0x4899e),1); push(s,s->r[0],32); }
case UINT32_C(0x4899f): { /* push dword ptr [0x6c3e8] */ tick(s,UINT32_C(0x4899f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c3e8))),32),32); }
case UINT32_C(0x489a5): { /* push dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x489a5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32),32); }
case UINT32_C(0x489ab): { /* call 0x46a70 */ tick(s,UINT32_C(0x489ab),5); uint32_t target=UINT32_C(0x46a70);push(s,UINT32_C(0x489b0),32);s->ip=target;return; }
case UINT32_C(0x489b0): { /* add esp, 4 */ tick(s,UINT32_C(0x489b0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x489b3): { /* push eax */ tick(s,UINT32_C(0x489b3),1); push(s,s->r[0],32); }
case UINT32_C(0x489b4): { /* push 1 */ tick(s,UINT32_C(0x489b4),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x489b6): { /* call 0x46c58 */ tick(s,UINT32_C(0x489b6),5); uint32_t target=UINT32_C(0x46c58);push(s,UINT32_C(0x489bb),32);s->ip=target;return; }
case UINT32_C(0x489bb): { /* add esp, 0x10 */ tick(s,UINT32_C(0x489bb),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x489be): { /* mov edi, eax */ tick(s,UINT32_C(0x489be),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x489c0): { /* push eax */ tick(s,UINT32_C(0x489c0),1); push(s,s->r[0],32); }
case UINT32_C(0x489c1): { /* jmp 0x48a49 */ tick(s,UINT32_C(0x489c1),5); s->ip=UINT32_C(0x48a49);return; }
case UINT32_C(0x489c6): { /* cmp word ptr [esi + 2], 1 */ tick(s,UINT32_C(0x489c6),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x489cb): { /* jbe 0x48a1e */ tick(s,UINT32_C(0x489cb),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x48a1e);return;} }
case UINT32_C(0x489cd): { /* push 0 */ tick(s,UINT32_C(0x489cd),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x489cf): { /* movzx eax, word ptr [esi + 2] */ tick(s,UINT32_C(0x489cf),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),16)); }
case UINT32_C(0x489d3): { /* push eax */ tick(s,UINT32_C(0x489d3),1); push(s,s->r[0],32); }
case UINT32_C(0x489d4): { /* push edi */ tick(s,UINT32_C(0x489d4),1); push(s,s->r[7],32); }
case UINT32_C(0x489d5): { /* push dword ptr [0x6c3e8] */ tick(s,UINT32_C(0x489d5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c3e8))),32),32); }
case UINT32_C(0x489db): { /* push dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x489db),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32),32); }
case UINT32_C(0x489e1): { /* push 0 */ tick(s,UINT32_C(0x489e1),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x489e3): { /* call 0x46e60 */ tick(s,UINT32_C(0x489e3),5); uint32_t target=UINT32_C(0x46e60);push(s,UINT32_C(0x489e8),32);s->ip=target;return; }
case UINT32_C(0x489e8): { /* add esp, 0x18 */ tick(s,UINT32_C(0x489e8),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x489eb): { /* mov ebp, eax */ tick(s,UINT32_C(0x489eb),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x489ed): { /* push edi */ tick(s,UINT32_C(0x489ed),1); push(s,s->r[7],32); }
case UINT32_C(0x489ee): { /* movzx eax, word ptr [esi + 2] */ tick(s,UINT32_C(0x489ee),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),16)); }
case UINT32_C(0x489f2): { /* push eax */ tick(s,UINT32_C(0x489f2),1); push(s,s->r[0],32); }
case UINT32_C(0x489f3): { /* push 0 */ tick(s,UINT32_C(0x489f3),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x489f5): { /* push dword ptr [0x6c3e8] */ tick(s,UINT32_C(0x489f5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c3e8))),32),32); }
case UINT32_C(0x489fb): { /* push dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x489fb),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32),32); }
case UINT32_C(0x48a01): { /* call 0x46a70 */ tick(s,UINT32_C(0x48a01),5); uint32_t target=UINT32_C(0x46a70);push(s,UINT32_C(0x48a06),32);s->ip=target;return; }
case UINT32_C(0x48a06): { /* add esp, 4 */ tick(s,UINT32_C(0x48a06),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48a09): { /* push eax */ tick(s,UINT32_C(0x48a09),1); push(s,s->r[0],32); }
case UINT32_C(0x48a0a): { /* push 0 */ tick(s,UINT32_C(0x48a0a),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x48a0c): { /* call 0x46e60 */ tick(s,UINT32_C(0x48a0c),5); uint32_t target=UINT32_C(0x46e60);push(s,UINT32_C(0x48a11),32);s->ip=target;return; }
case UINT32_C(0x48a11): { /* add esp, 0x18 */ tick(s,UINT32_C(0x48a11),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48a14): { /* mov edi, eax */ tick(s,UINT32_C(0x48a14),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x48a16): { /* push eax */ tick(s,UINT32_C(0x48a16),1); push(s,s->r[0],32); }
case UINT32_C(0x48a17): { /* call 0x46a18 */ tick(s,UINT32_C(0x48a17),5); uint32_t target=UINT32_C(0x46a18);push(s,UINT32_C(0x48a1c),32);s->ip=target;return; }
case UINT32_C(0x48a1c): { /* jmp 0x48a4e */ tick(s,UINT32_C(0x48a1c),2); s->ip=UINT32_C(0x48a4e);return; }
case UINT32_C(0x48a1e): { /* cmp word ptr [esi], 0xd */ tick(s,UINT32_C(0x48a1e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x48a22): { /* jne 0x48a37 */ tick(s,UINT32_C(0x48a22),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48a37);return;} }
case UINT32_C(0x48a24): { /* push 0 */ tick(s,UINT32_C(0x48a24),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x48a26): { /* push eax */ tick(s,UINT32_C(0x48a26),1); push(s,s->r[0],32); }
case UINT32_C(0x48a27): { /* push dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x48a27),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32),32); }
case UINT32_C(0x48a2d): { /* call 0x46a70 */ tick(s,UINT32_C(0x48a2d),5); uint32_t target=UINT32_C(0x46a70);push(s,UINT32_C(0x48a32),32);s->ip=target;return; }
case UINT32_C(0x48a32): { /* add esp, 4 */ tick(s,UINT32_C(0x48a32),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48a35): { /* jmp 0x48a3b */ tick(s,UINT32_C(0x48a35),2); s->ip=UINT32_C(0x48a3b);return; }
case UINT32_C(0x48a37): { /* push 0 */ tick(s,UINT32_C(0x48a37),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x48a39): { /* push 0 */ tick(s,UINT32_C(0x48a39),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x48a3b): { /* push eax */ tick(s,UINT32_C(0x48a3b),1); push(s,s->r[0],32); }
case UINT32_C(0x48a3c): { /* push 1 */ tick(s,UINT32_C(0x48a3c),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x48a3e): { /* call 0x46c58 */ tick(s,UINT32_C(0x48a3e),5); uint32_t target=UINT32_C(0x46c58);push(s,UINT32_C(0x48a43),32);s->ip=target;return; }
case UINT32_C(0x48a43): { /* add esp, 0x10 */ tick(s,UINT32_C(0x48a43),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48a46): { /* mov edi, eax */ tick(s,UINT32_C(0x48a46),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x48a48): { /* push edi */ tick(s,UINT32_C(0x48a48),1); push(s,s->r[7],32); }
case UINT32_C(0x48a49): { /* call 0x469d0 */ tick(s,UINT32_C(0x48a49),5); uint32_t target=UINT32_C(0x469d0);push(s,UINT32_C(0x48a4e),32);s->ip=target;return; }
case UINT32_C(0x48a4e): { /* add esp, 4 */ tick(s,UINT32_C(0x48a4e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48a51): { /* test eax, eax */ tick(s,UINT32_C(0x48a51),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x48a53): { /* jne 0x48a60 */ tick(s,UINT32_C(0x48a53),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48a60);return;} }
case UINT32_C(0x48a55): { /* push eax */ tick(s,UINT32_C(0x48a55),1); push(s,s->r[0],32); }
case UINT32_C(0x48a56): { /* push ebp */ tick(s,UINT32_C(0x48a56),1); push(s,s->r[5],32); }
case UINT32_C(0x48a57): { /* push edi */ tick(s,UINT32_C(0x48a57),1); push(s,s->r[7],32); }
case UINT32_C(0x48a58): { /* call 0x4726c */ tick(s,UINT32_C(0x48a58),5); uint32_t target=UINT32_C(0x4726c);push(s,UINT32_C(0x48a5d),32);s->ip=target;return; }
case UINT32_C(0x48a5d): { /* add esp, 0xc */ tick(s,UINT32_C(0x48a5d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48a60): { /* push dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x48a60),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32),32); }
case UINT32_C(0x48a66): { /* push dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x48a66),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32),32); }
case UINT32_C(0x48a6c): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x48a6c),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x48a6e): { /* call 0x48604 */ tick(s,UINT32_C(0x48a6e),5); uint32_t target=UINT32_C(0x48604);push(s,UINT32_C(0x48a73),32);s->ip=target;return; }
case UINT32_C(0x48a73): { /* add esp, 0xc */ tick(s,UINT32_C(0x48a73),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48a76): { /* cmp word ptr [esi], 0xe */ tick(s,UINT32_C(0x48a76),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x48a7a): { /* je 0x48a86 */ tick(s,UINT32_C(0x48a7a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48a86);return;} }
case UINT32_C(0x48a7c): { /* cmp word ptr [esi], 0xf */ tick(s,UINT32_C(0x48a7c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x48a80): { /* jne 0x48af3 */ tick(s,UINT32_C(0x48a80),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48af3);return;} }
case UINT32_C(0x48a86): { /* cmp word ptr [ebx], 0xb */ tick(s,UINT32_C(0x48a86),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xb),v=alu(s,2,a,b,16); }
case UINT32_C(0x48a8a): { /* je 0x48a98 */ tick(s,UINT32_C(0x48a8a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48a98);return;} }
case UINT32_C(0x48a8c): { /* cmp word ptr [ebx], 4 */ tick(s,UINT32_C(0x48a8c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x48a90): { /* je 0x48a98 */ tick(s,UINT32_C(0x48a90),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48a98);return;} }
case UINT32_C(0x48a92): { /* cmp word ptr [ebx], 5 */ tick(s,UINT32_C(0x48a92),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x48a96): { /* jne 0x48ab3 */ tick(s,UINT32_C(0x48a96),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48ab3);return;} }
case UINT32_C(0x48a98): { /* cmp word ptr [ebx], 5 */ tick(s,UINT32_C(0x48a98),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x48a9c): { /* jne 0x48aa3 */ tick(s,UINT32_C(0x48a9c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48aa3);return;} }
case UINT32_C(0x48a9e): { /* mov ebx, dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x48a9e),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32)); }
case UINT32_C(0x48aa1): { /* jmp 0x48a86 */ tick(s,UINT32_C(0x48aa1),2); s->ip=UINT32_C(0x48a86);return; }
case UINT32_C(0x48aa3): { /* cmp word ptr [ebx], 4 */ tick(s,UINT32_C(0x48aa3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x48aa7): { /* jne 0x48aae */ tick(s,UINT32_C(0x48aa7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48aae);return;} }
case UINT32_C(0x48aa9): { /* mov ebx, dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x48aa9),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32)); }
case UINT32_C(0x48aac): { /* jmp 0x48a86 */ tick(s,UINT32_C(0x48aac),2); s->ip=UINT32_C(0x48a86);return; }
case UINT32_C(0x48aae): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x48aae),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x48ab1): { /* jmp 0x48a86 */ tick(s,UINT32_C(0x48ab1),2); s->ip=UINT32_C(0x48a86);return; }
case UINT32_C(0x48ab3): { /* push ebx */ tick(s,UINT32_C(0x48ab3),1); push(s,s->r[3],32); }
case UINT32_C(0x48ab4): { /* call 0x16a54 */ tick(s,UINT32_C(0x48ab4),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x48ab9),32);s->ip=target;return; }
case UINT32_C(0x48ab9): { /* add esp, 4 */ tick(s,UINT32_C(0x48ab9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48abc): { /* cmp word ptr [eax], 8 */ tick(s,UINT32_C(0x48abc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x48ac0): { /* je 0x48ad1 */ tick(s,UINT32_C(0x48ac0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48ad1);return;} }
case UINT32_C(0x48ac2): { /* push ebx */ tick(s,UINT32_C(0x48ac2),1); push(s,s->r[3],32); }
case UINT32_C(0x48ac3): { /* call 0x16a54 */ tick(s,UINT32_C(0x48ac3),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x48ac8),32);s->ip=target;return; }
case UINT32_C(0x48ac8): { /* add esp, 4 */ tick(s,UINT32_C(0x48ac8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48acb): { /* cmp word ptr [eax], 9 */ tick(s,UINT32_C(0x48acb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x48acf): { /* jne 0x48af3 */ tick(s,UINT32_C(0x48acf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48af3);return;} }
case UINT32_C(0x48ad1): { /* mov dword ptr [0x6c410], esi */ tick(s,UINT32_C(0x48ad1),6); wr(s,(sb(s,3)+(UINT32_C(0x6c410))),s->r[6],32); }
case UINT32_C(0x48ad7): { /* push edi */ tick(s,UINT32_C(0x48ad7),1); push(s,s->r[7],32); }
case UINT32_C(0x48ad8): { /* call 0x4b745 */ tick(s,UINT32_C(0x48ad8),5); uint32_t target=UINT32_C(0x4b745);push(s,UINT32_C(0x48add),32);s->ip=target;return; }
case UINT32_C(0x48add): { /* add esp, 4 */ tick(s,UINT32_C(0x48add),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48ae0): { /* mov dword ptr [0x6c414], eax */ tick(s,UINT32_C(0x48ae0),5); wr(s,(sb(s,3)+(UINT32_C(0x6c414))),s->r[0],32); }
case UINT32_C(0x48ae5): { /* cmp dword ptr [0x6c40c], 0 */ tick(s,UINT32_C(0x48ae5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c40c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x48aec): { /* jne 0x48af3 */ tick(s,UINT32_C(0x48aec),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48af3);return;} }
case UINT32_C(0x48aee): { /* call 0x48748 */ tick(s,UINT32_C(0x48aee),5); uint32_t target=UINT32_C(0x48748);push(s,UINT32_C(0x48af3),32);s->ip=target;return; }
case UINT32_C(0x48af3): { /* push edi */ tick(s,UINT32_C(0x48af3),1); push(s,s->r[7],32); }
case UINT32_C(0x48af4): { /* call 0x48b8c */ tick(s,UINT32_C(0x48af4),5); uint32_t target=UINT32_C(0x48b8c);push(s,UINT32_C(0x48af9),32);s->ip=target;return; }
case UINT32_C(0x48af9): { /* add esp, 4 */ tick(s,UINT32_C(0x48af9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48afc): { /* push ebp */ tick(s,UINT32_C(0x48afc),1); push(s,s->r[5],32); }
case UINT32_C(0x48afd): { /* call 0x48b8c */ tick(s,UINT32_C(0x48afd),5); uint32_t target=UINT32_C(0x48b8c);push(s,UINT32_C(0x48b02),32);s->ip=target;return; }
case UINT32_C(0x48b02): { /* add esp, 4 */ tick(s,UINT32_C(0x48b02),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48b05): { /* pop ebp */ tick(s,UINT32_C(0x48b05),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x48b06): { /* pop edi */ tick(s,UINT32_C(0x48b06),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x48b07): { /* pop esi */ tick(s,UINT32_C(0x48b07),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x48b08): { /* pop ebx */ tick(s,UINT32_C(0x48b08),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48b09): { /* ret  */ tick(s,UINT32_C(0x48b09),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48b0c): { /* push ebx */ tick(s,UINT32_C(0x48b0c),1); push(s,s->r[3],32); }
case UINT32_C(0x48b0d): { /* sub esp, 4 */ tick(s,UINT32_C(0x48b0d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48b10): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x48b10),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x48b15): { /* push eax */ tick(s,UINT32_C(0x48b15),1); push(s,s->r[0],32); }
case UINT32_C(0x48b16): { /* call 0x18850 */ tick(s,UINT32_C(0x48b16),5); uint32_t target=UINT32_C(0x18850);push(s,UINT32_C(0x48b1b),32);s->ip=target;return; }
case UINT32_C(0x48b1b): { /* mov ebx, eax */ tick(s,UINT32_C(0x48b1b),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x48b1d): { /* add esp, 4 */ tick(s,UINT32_C(0x48b1d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48b20): { /* push 0 */ tick(s,UINT32_C(0x48b20),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x48b22): { /* push 0 */ tick(s,UINT32_C(0x48b22),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x48b24): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x48b24),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x48b28): { /* push 1 */ tick(s,UINT32_C(0x48b28),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x48b2a): { /* call 0x46c58 */ tick(s,UINT32_C(0x48b2a),5); uint32_t target=UINT32_C(0x46c58);push(s,UINT32_C(0x48b2f),32);s->ip=target;return; }
case UINT32_C(0x48b2f): { /* add esp, 0x10 */ tick(s,UINT32_C(0x48b2f),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48b32): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x48b32),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x48b35): { /* push eax */ tick(s,UINT32_C(0x48b35),1); push(s,s->r[0],32); }
case UINT32_C(0x48b36): { /* call 0x469d0 */ tick(s,UINT32_C(0x48b36),5); uint32_t target=UINT32_C(0x469d0);push(s,UINT32_C(0x48b3b),32);s->ip=target;return; }
case UINT32_C(0x48b3b): { /* add esp, 4 */ tick(s,UINT32_C(0x48b3b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48b3e): { /* test eax, eax */ tick(s,UINT32_C(0x48b3e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x48b40): { /* je 0x48b51 */ tick(s,UINT32_C(0x48b40),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48b51);return;} }
case UINT32_C(0x48b42): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x48b42),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x48b46): { /* push ebx */ tick(s,UINT32_C(0x48b46),1); push(s,s->r[3],32); }
case UINT32_C(0x48b47): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x48b47),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x48b49): { /* call 0x48604 */ tick(s,UINT32_C(0x48b49),5); uint32_t target=UINT32_C(0x48604);push(s,UINT32_C(0x48b4e),32);s->ip=target;return; }
case UINT32_C(0x48b4e): { /* add esp, 0xc */ tick(s,UINT32_C(0x48b4e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48b51): { /* push dword ptr [esp] */ tick(s,UINT32_C(0x48b51),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),32); }
case UINT32_C(0x48b54): { /* call 0x48b8c */ tick(s,UINT32_C(0x48b54),5); uint32_t target=UINT32_C(0x48b8c);push(s,UINT32_C(0x48b59),32);s->ip=target;return; }
case UINT32_C(0x48b59): { /* add esp, 4 */ tick(s,UINT32_C(0x48b59),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48b5c): { /* add esp, 4 */ tick(s,UINT32_C(0x48b5c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48b5f): { /* pop ebx */ tick(s,UINT32_C(0x48b5f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48b60): { /* ret  */ tick(s,UINT32_C(0x48b60),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48b64): { /* push ebx */ tick(s,UINT32_C(0x48b64),1); push(s,s->r[3],32); }
case UINT32_C(0x48b65): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x48b65),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x48b69): { /* cmp dword ptr [ebx + 0xce], 0 */ tick(s,UINT32_C(0x48b69),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xce) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x48b70): { /* je 0x48b80 */ tick(s,UINT32_C(0x48b70),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48b80);return;} }
case UINT32_C(0x48b72): { /* push dword ptr [ebx + 0xce] */ tick(s,UINT32_C(0x48b72),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0xce) + s->r[3])),32),32); }
case UINT32_C(0x48b78): { /* call 0x48b64 */ tick(s,UINT32_C(0x48b78),5); uint32_t target=UINT32_C(0x48b64);push(s,UINT32_C(0x48b7d),32);s->ip=target;return; }
case UINT32_C(0x48b7d): { /* add esp, 4 */ tick(s,UINT32_C(0x48b7d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48b80): { /* push ebx */ tick(s,UINT32_C(0x48b80),1); push(s,s->r[3],32); }
case UINT32_C(0x48b81): { /* call 0x2008c */ tick(s,UINT32_C(0x48b81),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x48b86),32);s->ip=target;return; }
case UINT32_C(0x48b86): { /* add esp, 4 */ tick(s,UINT32_C(0x48b86),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48b89): { /* pop ebx */ tick(s,UINT32_C(0x48b89),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48b8a): { /* ret  */ tick(s,UINT32_C(0x48b8a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48b8c): { /* cmp dword ptr [esp + 4], 0 */ tick(s,UINT32_C(0x48b8c),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x48b91): { /* je 0x48b9f */ tick(s,UINT32_C(0x48b91),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48b9f);return;} }
case UINT32_C(0x48b93): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x48b93),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x48b97): { /* call 0x2008c */ tick(s,UINT32_C(0x48b97),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x48b9c),32);s->ip=target;return; }
case UINT32_C(0x48b9c): { /* add esp, 4 */ tick(s,UINT32_C(0x48b9c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48b9f): { /* ret  */ tick(s,UINT32_C(0x48b9f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48ba0): { /* push ebx */ tick(s,UINT32_C(0x48ba0),1); push(s,s->r[3],32); }
case UINT32_C(0x48ba1): { /* push esi */ tick(s,UINT32_C(0x48ba1),1); push(s,s->r[6],32); }
case UINT32_C(0x48ba2): { /* push edi */ tick(s,UINT32_C(0x48ba2),1); push(s,s->r[7],32); }
case UINT32_C(0x48ba3): { /* mov edi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x48ba3),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x48ba7): { /* mov esi, edi */ tick(s,UINT32_C(0x48ba7),2); s->r[6]=(s->r[7]); }
case UINT32_C(0x48ba9): { /* movzx eax, byte ptr [edi + 1] */ tick(s,UINT32_C(0x48ba9),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)); }
case UINT32_C(0x48bad): { /* push eax */ tick(s,UINT32_C(0x48bad),1); push(s,s->r[0],32); }
case UINT32_C(0x48bae): { /* push 0x65c68 */ tick(s,UINT32_C(0x48bae),5); push(s,UINT32_C(0x65c68),32); }
case UINT32_C(0x48bb3): { /* push dword ptr [0x66daf] */ tick(s,UINT32_C(0x48bb3),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66daf))),32),32); }
case UINT32_C(0x48bb9): { /* call 0x49dc3 */ tick(s,UINT32_C(0x48bb9),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x48bbe),32);s->ip=target;return; }
case UINT32_C(0x48bbe): { /* add esp, 0xc */ tick(s,UINT32_C(0x48bbe),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48bc1): { /* mov ebx, 1 */ tick(s,UINT32_C(0x48bc1),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x48bc6): { /* test esi, esi */ tick(s,UINT32_C(0x48bc6),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x48bc8): { /* je 0x48bf6 */ tick(s,UINT32_C(0x48bc8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48bf6);return;} }
case UINT32_C(0x48bca): { /* cmp ebx, dword ptr [esi + 2] */ tick(s,UINT32_C(0x48bca),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x48bcd): { /* jg 0x48bee */ tick(s,UINT32_C(0x48bcd),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x48bee);return;} }
case UINT32_C(0x48bcf): { /* cmp ebx, 0x32 */ tick(s,UINT32_C(0x48bcf),3); uint32_t a=s->r[3],b=UINT32_C(0x32),v=alu(s,2,a,b,32); }
case UINT32_C(0x48bd2): { /* jge 0x48bee */ tick(s,UINT32_C(0x48bd2),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x48bee);return;} }
case UINT32_C(0x48bd4): { /* push dword ptr [esi + ebx*4 + 6] */ tick(s,UINT32_C(0x48bd4),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6] + (s->r[3] * 4u))),32),32); }
case UINT32_C(0x48bd8): { /* push 0x65c6c */ tick(s,UINT32_C(0x48bd8),5); push(s,UINT32_C(0x65c6c),32); }
case UINT32_C(0x48bdd): { /* push dword ptr [0x66daf] */ tick(s,UINT32_C(0x48bdd),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66daf))),32),32); }
case UINT32_C(0x48be3): { /* call 0x49dc3 */ tick(s,UINT32_C(0x48be3),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x48be8),32);s->ip=target;return; }
case UINT32_C(0x48be8): { /* add esp, 0xc */ tick(s,UINT32_C(0x48be8),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48beb): { /* inc ebx */ tick(s,UINT32_C(0x48beb),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x48bec): { /* jmp 0x48bca */ tick(s,UINT32_C(0x48bec),2); s->ip=UINT32_C(0x48bca);return; }
case UINT32_C(0x48bee): { /* mov esi, dword ptr [esi + 0xce] */ tick(s,UINT32_C(0x48bee),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xce) + s->r[6])),32)); }
case UINT32_C(0x48bf4): { /* jmp 0x48bc1 */ tick(s,UINT32_C(0x48bf4),2); s->ip=UINT32_C(0x48bc1);return; }
case UINT32_C(0x48bf6): { /* cmp dword ptr [edi + 0xce], 0 */ tick(s,UINT32_C(0x48bf6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xce) + s->r[7])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x48bfd): { /* je 0x48c13 */ tick(s,UINT32_C(0x48bfd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48c13);return;} }
case UINT32_C(0x48bff): { /* push dword ptr [edi + 0xce] */ tick(s,UINT32_C(0x48bff),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0xce) + s->r[7])),32),32); }
case UINT32_C(0x48c05): { /* call 0x48b64 */ tick(s,UINT32_C(0x48c05),5); uint32_t target=UINT32_C(0x48b64);push(s,UINT32_C(0x48c0a),32);s->ip=target;return; }
case UINT32_C(0x48c0a): { /* add esp, 4 */ tick(s,UINT32_C(0x48c0a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48c0d): { /* mov dword ptr [edi + 0xce], esi */ tick(s,UINT32_C(0x48c0d),6); wr(s,(sb(s,3)+(UINT32_C(0xce) + s->r[7])),s->r[6],32); }
case UINT32_C(0x48c13): { /* pop edi */ tick(s,UINT32_C(0x48c13),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x48c14): { /* pop esi */ tick(s,UINT32_C(0x48c14),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x48c15): { /* pop ebx */ tick(s,UINT32_C(0x48c15),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48c16): { /* ret  */ tick(s,UINT32_C(0x48c16),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48c18): { /* push ebx */ tick(s,UINT32_C(0x48c18),1); push(s,s->r[3],32); }
case UINT32_C(0x48c19): { /* push esi */ tick(s,UINT32_C(0x48c19),1); push(s,s->r[6],32); }
case UINT32_C(0x48c1a): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x48c1a),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x48c1e): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x48c1e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x48c25): { /* jne 0x48d17 */ tick(s,UINT32_C(0x48c25),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48d17);return;} }
case UINT32_C(0x48c2b): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x48c2b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x48c32): { /* jne 0x48d17 */ tick(s,UINT32_C(0x48c32),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48d17);return;} }
case UINT32_C(0x48c38): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x48c38),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x48c3a): { /* push 0x65c70 */ tick(s,UINT32_C(0x48c3a),5); push(s,UINT32_C(0x65c70),32); }
case UINT32_C(0x48c3f): { /* push dword ptr [0x66daf] */ tick(s,UINT32_C(0x48c3f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66daf))),32),32); }
case UINT32_C(0x48c45): { /* call 0x49dc3 */ tick(s,UINT32_C(0x48c45),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x48c4a),32);s->ip=target;return; }
case UINT32_C(0x48c4a): { /* add esp, 0xc */ tick(s,UINT32_C(0x48c4a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48c4d): { /* cmp byte ptr [ebx + 0x90c], 0 */ tick(s,UINT32_C(0x48c4d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x90c) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x48c54): { /* je 0x48c71 */ tick(s,UINT32_C(0x48c54),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48c71);return;} }
case UINT32_C(0x48c56): { /* push dword ptr [0x6c400] */ tick(s,UINT32_C(0x48c56),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c400))),32),32); }
case UINT32_C(0x48c5c): { /* push dword ptr [ebx + 0x931] */ tick(s,UINT32_C(0x48c5c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x931) + s->r[3])),32),32); }
case UINT32_C(0x48c62): { /* push dword ptr [ebx + 0x92d] */ tick(s,UINT32_C(0x48c62),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x92d) + s->r[3])),32),32); }
case UINT32_C(0x48c68): { /* push 0x66 */ tick(s,UINT32_C(0x48c68),2); push(s,UINT32_C(0x66),32); }
case UINT32_C(0x48c6a): { /* push 0x65c78 */ tick(s,UINT32_C(0x48c6a),5); push(s,UINT32_C(0x65c78),32); }
case UINT32_C(0x48c6f): { /* jmp 0x48cb2 */ tick(s,UINT32_C(0x48c6f),2); s->ip=UINT32_C(0x48cb2);return; }
case UINT32_C(0x48c71): { /* cmp byte ptr [ebx + 0x90a], 0 */ tick(s,UINT32_C(0x48c71),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x90a) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x48c78): { /* je 0x48c90 */ tick(s,UINT32_C(0x48c78),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48c90);return;} }
case UINT32_C(0x48c7a): { /* push dword ptr [ebx + 0x915] */ tick(s,UINT32_C(0x48c7a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x915) + s->r[3])),32),32); }
case UINT32_C(0x48c80): { /* push dword ptr [ebx + 0x911] */ tick(s,UINT32_C(0x48c80),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x911) + s->r[3])),32),32); }
case UINT32_C(0x48c86): { /* push dword ptr [ebx + 0x90d] */ tick(s,UINT32_C(0x48c86),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x90d) + s->r[3])),32),32); }
case UINT32_C(0x48c8c): { /* push 0x64 */ tick(s,UINT32_C(0x48c8c),2); push(s,UINT32_C(0x64),32); }
case UINT32_C(0x48c8e): { /* jmp 0x48cad */ tick(s,UINT32_C(0x48c8e),2); s->ip=UINT32_C(0x48cad);return; }
case UINT32_C(0x48c90): { /* cmp byte ptr [ebx + 0x90b], 0 */ tick(s,UINT32_C(0x48c90),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x90b) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x48c97): { /* je 0x48cc0 */ tick(s,UINT32_C(0x48c97),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48cc0);return;} }
case UINT32_C(0x48c99): { /* push dword ptr [ebx + 0x925] */ tick(s,UINT32_C(0x48c99),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x925) + s->r[3])),32),32); }
case UINT32_C(0x48c9f): { /* push dword ptr [ebx + 0x921] */ tick(s,UINT32_C(0x48c9f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x921) + s->r[3])),32),32); }
case UINT32_C(0x48ca5): { /* push dword ptr [ebx + 0x91d] */ tick(s,UINT32_C(0x48ca5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x91d) + s->r[3])),32),32); }
case UINT32_C(0x48cab): { /* push 0x65 */ tick(s,UINT32_C(0x48cab),2); push(s,UINT32_C(0x65),32); }
case UINT32_C(0x48cad): { /* push 0x65c84 */ tick(s,UINT32_C(0x48cad),5); push(s,UINT32_C(0x65c84),32); }
case UINT32_C(0x48cb2): { /* push dword ptr [0x66daf] */ tick(s,UINT32_C(0x48cb2),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66daf))),32),32); }
case UINT32_C(0x48cb8): { /* call 0x49dc3 */ tick(s,UINT32_C(0x48cb8),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x48cbd),32);s->ip=target;return; }
case UINT32_C(0x48cbd): { /* add esp, 0x18 */ tick(s,UINT32_C(0x48cbd),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48cc0): { /* xor esi, esi */ tick(s,UINT32_C(0x48cc0),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x48cc2): { /* lea eax, [esi*8] */ tick(s,UINT32_C(0x48cc2),7); s->r[0]=((UINT32_C(0x0) + (s->r[6] * 8u))); }
case UINT32_C(0x48cc9): { /* sub eax, esi */ tick(s,UINT32_C(0x48cc9),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x48ccb): { /* add eax, eax */ tick(s,UINT32_C(0x48ccb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x48ccd): { /* mov edx, eax */ tick(s,UINT32_C(0x48ccd),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x48ccf): { /* shl eax, 4 */ tick(s,UINT32_C(0x48ccf),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x48cd2): { /* sub eax, edx */ tick(s,UINT32_C(0x48cd2),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x48cd4): { /* cmp byte ptr [ebx + eax + 4], 0 */ tick(s,UINT32_C(0x48cd4),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3] + (s->r[0] * 1u))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x48cd9): { /* je 0x48cfe */ tick(s,UINT32_C(0x48cd9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48cfe);return;} }
case UINT32_C(0x48cdb): { /* lea edx, [ebx + 4] */ tick(s,UINT32_C(0x48cdb),3); s->r[2]=((UINT32_C(0x4) + s->r[3])); }
case UINT32_C(0x48cde): { /* add eax, edx */ tick(s,UINT32_C(0x48cde),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x48ce0): { /* push eax */ tick(s,UINT32_C(0x48ce0),1); push(s,s->r[0],32); }
case UINT32_C(0x48ce1): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x48ce1),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x48ce3): { /* call 0x48ba0 */ tick(s,UINT32_C(0x48ce3),5); uint32_t target=UINT32_C(0x48ba0);push(s,UINT32_C(0x48ce8),32);s->ip=target;return; }
case UINT32_C(0x48ce8): { /* add esp, 8 */ tick(s,UINT32_C(0x48ce8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48ceb): { /* push 0x65c94 */ tick(s,UINT32_C(0x48ceb),5); push(s,UINT32_C(0x65c94),32); }
case UINT32_C(0x48cf0): { /* push dword ptr [0x66daf] */ tick(s,UINT32_C(0x48cf0),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66daf))),32),32); }
case UINT32_C(0x48cf6): { /* call 0x49dc3 */ tick(s,UINT32_C(0x48cf6),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x48cfb),32);s->ip=target;return; }
case UINT32_C(0x48cfb): { /* add esp, 8 */ tick(s,UINT32_C(0x48cfb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48cfe): { /* inc esi */ tick(s,UINT32_C(0x48cfe),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x48cff): { /* cmp esi, 0xb */ tick(s,UINT32_C(0x48cff),3); uint32_t a=s->r[6],b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x48d02): { /* jl 0x48cc2 */ tick(s,UINT32_C(0x48d02),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x48cc2);return;} }
case UINT32_C(0x48d04): { /* push 0x65c98 */ tick(s,UINT32_C(0x48d04),5); push(s,UINT32_C(0x65c98),32); }
case UINT32_C(0x48d09): { /* push dword ptr [0x66daf] */ tick(s,UINT32_C(0x48d09),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66daf))),32),32); }
case UINT32_C(0x48d0f): { /* call 0x49dc3 */ tick(s,UINT32_C(0x48d0f),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x48d14),32);s->ip=target;return; }
case UINT32_C(0x48d14): { /* add esp, 8 */ tick(s,UINT32_C(0x48d14),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48d17): { /* pop esi */ tick(s,UINT32_C(0x48d17),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x48d18): { /* pop ebx */ tick(s,UINT32_C(0x48d18),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48d19): { /* ret  */ tick(s,UINT32_C(0x48d19),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48d1c): { /* push ebx */ tick(s,UINT32_C(0x48d1c),1); push(s,s->r[3],32); }
case UINT32_C(0x48d1d): { /* sub esp, 4 */ tick(s,UINT32_C(0x48d1d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48d20): { /* push dword ptr [0x66daf] */ tick(s,UINT32_C(0x48d20),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66daf))),32),32); }
case UINT32_C(0x48d26): { /* call 0x4b77a */ tick(s,UINT32_C(0x48d26),5); uint32_t target=UINT32_C(0x4b77a);push(s,UINT32_C(0x48d2b),32);s->ip=target;return; }
case UINT32_C(0x48d2b): { /* add esp, 4 */ tick(s,UINT32_C(0x48d2b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48d2e): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x48d2e),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x48d31): { /* push 0x65c9c */ tick(s,UINT32_C(0x48d31),5); push(s,UINT32_C(0x65c9c),32); }
case UINT32_C(0x48d36): { /* push dword ptr [0x66daf] */ tick(s,UINT32_C(0x48d36),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66daf))),32),32); }
case UINT32_C(0x48d3c): { /* call 0x49dc3 */ tick(s,UINT32_C(0x48d3c),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x48d41),32);s->ip=target;return; }
case UINT32_C(0x48d41): { /* add esp, 8 */ tick(s,UINT32_C(0x48d41),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48d44): { /* push 1 */ tick(s,UINT32_C(0x48d44),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x48d46): { /* call 0x469a0 */ tick(s,UINT32_C(0x48d46),5); uint32_t target=UINT32_C(0x469a0);push(s,UINT32_C(0x48d4b),32);s->ip=target;return; }
case UINT32_C(0x48d4b): { /* add esp, 4 */ tick(s,UINT32_C(0x48d4b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48d4e): { /* test eax, eax */ tick(s,UINT32_C(0x48d4e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x48d50): { /* je 0x48d6a */ tick(s,UINT32_C(0x48d50),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48d6a);return;} }
case UINT32_C(0x48d52): { /* push dword ptr [eax + 5] */ tick(s,UINT32_C(0x48d52),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[0])),32),32); }
case UINT32_C(0x48d55): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x48d55),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x48d57): { /* push 0x65ca0 */ tick(s,UINT32_C(0x48d57),5); push(s,UINT32_C(0x65ca0),32); }
case UINT32_C(0x48d5c): { /* push dword ptr [0x66daf] */ tick(s,UINT32_C(0x48d5c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66daf))),32),32); }
case UINT32_C(0x48d62): { /* call 0x49dc3 */ tick(s,UINT32_C(0x48d62),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x48d67),32);s->ip=target;return; }
case UINT32_C(0x48d67): { /* add esp, 0x10 */ tick(s,UINT32_C(0x48d67),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48d6a): { /* mov ebx, dword ptr [0x6c3e4] */ tick(s,UINT32_C(0x48d6a),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3e4))),32)); }
case UINT32_C(0x48d70): { /* jmp 0x48d97 */ tick(s,UINT32_C(0x48d70),2); s->ip=UINT32_C(0x48d97);return; }
case UINT32_C(0x48d72): { /* push ebx */ tick(s,UINT32_C(0x48d72),1); push(s,s->r[3],32); }
case UINT32_C(0x48d73): { /* call 0x469a0 */ tick(s,UINT32_C(0x48d73),5); uint32_t target=UINT32_C(0x469a0);push(s,UINT32_C(0x48d78),32);s->ip=target;return; }
case UINT32_C(0x48d78): { /* add esp, 4 */ tick(s,UINT32_C(0x48d78),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48d7b): { /* test eax, eax */ tick(s,UINT32_C(0x48d7b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x48d7d): { /* je 0x48d97 */ tick(s,UINT32_C(0x48d7d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48d97);return;} }
case UINT32_C(0x48d7f): { /* push dword ptr [eax + 5] */ tick(s,UINT32_C(0x48d7f),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[0])),32),32); }
case UINT32_C(0x48d82): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x48d82),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x48d84): { /* push 0x65ca0 */ tick(s,UINT32_C(0x48d84),5); push(s,UINT32_C(0x65ca0),32); }
case UINT32_C(0x48d89): { /* push dword ptr [0x66daf] */ tick(s,UINT32_C(0x48d89),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66daf))),32),32); }
case UINT32_C(0x48d8f): { /* call 0x49dc3 */ tick(s,UINT32_C(0x48d8f),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x48d94),32);s->ip=target;return; }
case UINT32_C(0x48d94): { /* add esp, 0x10 */ tick(s,UINT32_C(0x48d94),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48d97): { /* inc ebx */ tick(s,UINT32_C(0x48d97),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x48d98): { /* cmp ebx, dword ptr [0x6c3e0] */ tick(s,UINT32_C(0x48d98),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3e0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x48d9e): { /* jle 0x48d72 */ tick(s,UINT32_C(0x48d9e),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x48d72);return;} }
case UINT32_C(0x48da0): { /* push dword ptr [esp] */ tick(s,UINT32_C(0x48da0),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),32); }
case UINT32_C(0x48da3): { /* push 0x65ca8 */ tick(s,UINT32_C(0x48da3),5); push(s,UINT32_C(0x65ca8),32); }
case UINT32_C(0x48da8): { /* push dword ptr [0x66daf] */ tick(s,UINT32_C(0x48da8),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66daf))),32),32); }
case UINT32_C(0x48dae): { /* call 0x49dc3 */ tick(s,UINT32_C(0x48dae),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x48db3),32);s->ip=target;return; }
case UINT32_C(0x48db3): { /* add esp, 0xc */ tick(s,UINT32_C(0x48db3),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48db6): { /* add esp, 4 */ tick(s,UINT32_C(0x48db6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48db9): { /* pop ebx */ tick(s,UINT32_C(0x48db9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48dba): { /* ret  */ tick(s,UINT32_C(0x48dba),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48e10): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x48e10),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x48e14): { /* call 0x16ba8 */ tick(s,UINT32_C(0x48e14),5); uint32_t target=UINT32_C(0x16ba8);push(s,UINT32_C(0x48e19),32);s->ip=target;return; }
case UINT32_C(0x48e19): { /* add esp, 4 */ tick(s,UINT32_C(0x48e19),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48e1c): { /* test al, 1 */ tick(s,UINT32_C(0x48e1c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x48e1e): { /* setne al */ tick(s,UINT32_C(0x48e1e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48e21): { /* ret  */ tick(s,UINT32_C(0x48e21),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48e24): { /* push ebx */ tick(s,UINT32_C(0x48e24),1); push(s,s->r[3],32); }
case UINT32_C(0x48e25): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x48e25),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x48e29): { /* call 0x16ba8 */ tick(s,UINT32_C(0x48e29),5); uint32_t target=UINT32_C(0x16ba8);push(s,UINT32_C(0x48e2e),32);s->ip=target;return; }
case UINT32_C(0x48e2e): { /* add esp, 4 */ tick(s,UINT32_C(0x48e2e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48e31): { /* test al, 2 */ tick(s,UINT32_C(0x48e31),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x48e33): { /* je 0x48e39 */ tick(s,UINT32_C(0x48e33),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48e39);return;} }
case UINT32_C(0x48e35): { /* mov al, 1 */ tick(s,UINT32_C(0x48e35),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48e37): { /* pop ebx */ tick(s,UINT32_C(0x48e37),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48e38): { /* ret  */ tick(s,UINT32_C(0x48e38),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48e39): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x48e39),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x48e3d): { /* call 0x16a54 */ tick(s,UINT32_C(0x48e3d),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x48e42),32);s->ip=target;return; }
case UINT32_C(0x48e42): { /* mov ebx, eax */ tick(s,UINT32_C(0x48e42),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x48e44): { /* add esp, 4 */ tick(s,UINT32_C(0x48e44),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48e47): { /* push eax */ tick(s,UINT32_C(0x48e47),1); push(s,s->r[0],32); }
case UINT32_C(0x48e48): { /* call 0x4912c */ tick(s,UINT32_C(0x48e48),5); uint32_t target=UINT32_C(0x4912c);push(s,UINT32_C(0x48e4d),32);s->ip=target;return; }
case UINT32_C(0x48e4d): { /* add esp, 4 */ tick(s,UINT32_C(0x48e4d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48e50): { /* test al, al */ tick(s,UINT32_C(0x48e50),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48e52): { /* jne 0x48e7e */ tick(s,UINT32_C(0x48e52),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48e7e);return;} }
case UINT32_C(0x48e54): { /* push ebx */ tick(s,UINT32_C(0x48e54),1); push(s,s->r[3],32); }
case UINT32_C(0x48e55): { /* call 0x490d4 */ tick(s,UINT32_C(0x48e55),5); uint32_t target=UINT32_C(0x490d4);push(s,UINT32_C(0x48e5a),32);s->ip=target;return; }
case UINT32_C(0x48e5a): { /* add esp, 4 */ tick(s,UINT32_C(0x48e5a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48e5d): { /* test al, al */ tick(s,UINT32_C(0x48e5d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48e5f): { /* je 0x48e7e */ tick(s,UINT32_C(0x48e5f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48e7e);return;} }
case UINT32_C(0x48e61): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x48e61),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x48e64): { /* jmp 0x48e7a */ tick(s,UINT32_C(0x48e64),2); s->ip=UINT32_C(0x48e7a);return; }
case UINT32_C(0x48e66): { /* push ebx */ tick(s,UINT32_C(0x48e66),1); push(s,s->r[3],32); }
case UINT32_C(0x48e67): { /* call 0x48e24 */ tick(s,UINT32_C(0x48e67),5); uint32_t target=UINT32_C(0x48e24);push(s,UINT32_C(0x48e6c),32);s->ip=target;return; }
case UINT32_C(0x48e6c): { /* add esp, 4 */ tick(s,UINT32_C(0x48e6c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48e6f): { /* test al, al */ tick(s,UINT32_C(0x48e6f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48e71): { /* je 0x48e77 */ tick(s,UINT32_C(0x48e71),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48e77);return;} }
case UINT32_C(0x48e73): { /* mov al, 1 */ tick(s,UINT32_C(0x48e73),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48e75): { /* pop ebx */ tick(s,UINT32_C(0x48e75),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48e76): { /* ret  */ tick(s,UINT32_C(0x48e76),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48e77): { /* mov ebx, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x48e77),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x48e7a): { /* test ebx, ebx */ tick(s,UINT32_C(0x48e7a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x48e7c): { /* jne 0x48e66 */ tick(s,UINT32_C(0x48e7c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48e66);return;} }
case UINT32_C(0x48e7e): { /* xor al, al */ tick(s,UINT32_C(0x48e7e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48e80): { /* pop ebx */ tick(s,UINT32_C(0x48e80),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48e81): { /* ret  */ tick(s,UINT32_C(0x48e81),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48e84): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x48e84),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x48e88): { /* call 0x16ba8 */ tick(s,UINT32_C(0x48e88),5); uint32_t target=UINT32_C(0x16ba8);push(s,UINT32_C(0x48e8d),32);s->ip=target;return; }
case UINT32_C(0x48e8d): { /* add esp, 4 */ tick(s,UINT32_C(0x48e8d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48e90): { /* test al, 8 */ tick(s,UINT32_C(0x48e90),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x48e92): { /* setne al */ tick(s,UINT32_C(0x48e92),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48e95): { /* ret  */ tick(s,UINT32_C(0x48e95),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48e98): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x48e98),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x48e9c): { /* call 0x165e0 */ tick(s,UINT32_C(0x48e9c),5); uint32_t target=UINT32_C(0x165e0);push(s,UINT32_C(0x48ea1),32);s->ip=target;return; }
case UINT32_C(0x48ea1): { /* mov dl, al */ tick(s,UINT32_C(0x48ea1),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48ea3): { /* add esp, 4 */ tick(s,UINT32_C(0x48ea3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48ea6): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x48ea6),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x48eaa): { /* movzx eax, word ptr [eax + 2] */ tick(s,UINT32_C(0x48eaa),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16)); }
case UINT32_C(0x48eae): { /* cmp dl, 2 */ tick(s,UINT32_C(0x48eae),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x48eb1): { /* je 0x48ec0 */ tick(s,UINT32_C(0x48eb1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48ec0);return;} }
case UINT32_C(0x48eb3): { /* cmp dl, 3 */ tick(s,UINT32_C(0x48eb3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x48eb6): { /* je 0x48ec0 */ tick(s,UINT32_C(0x48eb6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48ec0);return;} }
case UINT32_C(0x48eb8): { /* test dl, dl */ tick(s,UINT32_C(0x48eb8),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48eba): { /* jne 0x48ec3 */ tick(s,UINT32_C(0x48eba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48ec3);return;} }
case UINT32_C(0x48ebc): { /* test eax, eax */ tick(s,UINT32_C(0x48ebc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x48ebe): { /* jne 0x48ec3 */ tick(s,UINT32_C(0x48ebe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48ec3);return;} }
case UINT32_C(0x48ec0): { /* mov al, 1 */ tick(s,UINT32_C(0x48ec0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48ec2): { /* ret  */ tick(s,UINT32_C(0x48ec2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48ec3): { /* xor al, al */ tick(s,UINT32_C(0x48ec3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48ec5): { /* ret  */ tick(s,UINT32_C(0x48ec5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48ec8): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x48ec8),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x48ecc): { /* cmp word ptr [eax], 0x13 */ tick(s,UINT32_C(0x48ecc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x48ed0): { /* jne 0x48edb */ tick(s,UINT32_C(0x48ed0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48edb);return;} }
case UINT32_C(0x48ed2): { /* cmp dword ptr [eax + 8], 0 */ tick(s,UINT32_C(0x48ed2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x48ed6): { /* jne 0x48edb */ tick(s,UINT32_C(0x48ed6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48edb);return;} }
case UINT32_C(0x48ed8): { /* mov al, 1 */ tick(s,UINT32_C(0x48ed8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48eda): { /* ret  */ tick(s,UINT32_C(0x48eda),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48edb): { /* xor al, al */ tick(s,UINT32_C(0x48edb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48edd): { /* ret  */ tick(s,UINT32_C(0x48edd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48ee0): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x48ee0),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x48ee4): { /* cmp word ptr [eax], 0x14 */ tick(s,UINT32_C(0x48ee4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x14),v=alu(s,2,a,b,16); }
case UINT32_C(0x48ee8): { /* jne 0x48eff */ tick(s,UINT32_C(0x48ee8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48eff);return;} }
case UINT32_C(0x48eea): { /* push dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x48eea),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32),32); }
case UINT32_C(0x48eed): { /* push dword ptr [eax + 8] */ tick(s,UINT32_C(0x48eed),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),32); }
case UINT32_C(0x48ef0): { /* call 0x1b940 */ tick(s,UINT32_C(0x48ef0),5); uint32_t target=UINT32_C(0x1b940);push(s,UINT32_C(0x48ef5),32);s->ip=target;return; }
case UINT32_C(0x48ef5): { /* add esp, 8 */ tick(s,UINT32_C(0x48ef5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48ef8): { /* test al, al */ tick(s,UINT32_C(0x48ef8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48efa): { /* je 0x48eff */ tick(s,UINT32_C(0x48efa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48eff);return;} }
case UINT32_C(0x48efc): { /* mov al, 1 */ tick(s,UINT32_C(0x48efc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48efe): { /* ret  */ tick(s,UINT32_C(0x48efe),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48eff): { /* xor al, al */ tick(s,UINT32_C(0x48eff),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48f01): { /* ret  */ tick(s,UINT32_C(0x48f01),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48f04): { /* push ebx */ tick(s,UINT32_C(0x48f04),1); push(s,s->r[3],32); }
case UINT32_C(0x48f05): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x48f05),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x48f09): { /* cmp word ptr [ebx], 0x15 */ tick(s,UINT32_C(0x48f09),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x15),v=alu(s,2,a,b,16); }
case UINT32_C(0x48f0d): { /* je 0x48f15 */ tick(s,UINT32_C(0x48f0d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48f15);return;} }
case UINT32_C(0x48f0f): { /* cmp word ptr [ebx], 0x16 */ tick(s,UINT32_C(0x48f0f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x48f13): { /* jne 0x48f2f */ tick(s,UINT32_C(0x48f13),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48f2f);return;} }
case UINT32_C(0x48f15): { /* push ebx */ tick(s,UINT32_C(0x48f15),1); push(s,s->r[3],32); }
case UINT32_C(0x48f16): { /* call 0x40268 */ tick(s,UINT32_C(0x48f16),5); uint32_t target=UINT32_C(0x40268);push(s,UINT32_C(0x48f1b),32);s->ip=target;return; }
case UINT32_C(0x48f1b): { /* add esp, 4 */ tick(s,UINT32_C(0x48f1b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48f1e): { /* test al, al */ tick(s,UINT32_C(0x48f1e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48f20): { /* jne 0x48f2f */ tick(s,UINT32_C(0x48f20),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48f2f);return;} }
case UINT32_C(0x48f22): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x48f22),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x48f25): { /* cmp word ptr [ebx], 0xd */ tick(s,UINT32_C(0x48f25),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x48f29): { /* jne 0x48f2f */ tick(s,UINT32_C(0x48f29),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48f2f);return;} }
case UINT32_C(0x48f2b): { /* mov al, 1 */ tick(s,UINT32_C(0x48f2b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48f2d): { /* pop ebx */ tick(s,UINT32_C(0x48f2d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48f2e): { /* ret  */ tick(s,UINT32_C(0x48f2e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48f2f): { /* xor al, al */ tick(s,UINT32_C(0x48f2f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48f31): { /* pop ebx */ tick(s,UINT32_C(0x48f31),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48f32): { /* ret  */ tick(s,UINT32_C(0x48f32),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48f34): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x48f34),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x48f38): { /* call 0x16a54 */ tick(s,UINT32_C(0x48f38),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x48f3d),32);s->ip=target;return; }
case UINT32_C(0x48f3d): { /* add esp, 4 */ tick(s,UINT32_C(0x48f3d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48f40): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x48f40),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48f43): { /* cmp ax, 1 */ tick(s,UINT32_C(0x48f43),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x48f47): { /* sete al */ tick(s,UINT32_C(0x48f47),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48f4a): { /* ret  */ tick(s,UINT32_C(0x48f4a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48f6c): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x48f6c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x48f70): { /* call 0x16a54 */ tick(s,UINT32_C(0x48f70),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x48f75),32);s->ip=target;return; }
case UINT32_C(0x48f75): { /* add esp, 4 */ tick(s,UINT32_C(0x48f75),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48f78): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x48f78),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48f7b): { /* cmp ax, 7 */ tick(s,UINT32_C(0x48f7b),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x48f7f): { /* jb 0x48f8c */ tick(s,UINT32_C(0x48f7f),2); if((s->flags&CF)){s->ip=UINT32_C(0x48f8c);return;} }
case UINT32_C(0x48f81): { /* jbe 0x48f92 */ tick(s,UINT32_C(0x48f81),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x48f92);return;} }
case UINT32_C(0x48f83): { /* cmp ax, 0xa */ tick(s,UINT32_C(0x48f83),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x48f87): { /* je 0x48f92 */ tick(s,UINT32_C(0x48f87),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48f92);return;} }
case UINT32_C(0x48f89): { /* xor al, al */ tick(s,UINT32_C(0x48f89),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48f8b): { /* ret  */ tick(s,UINT32_C(0x48f8b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48f8c): { /* cmp ax, 2 */ tick(s,UINT32_C(0x48f8c),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x48f90): { /* jne 0x48f95 */ tick(s,UINT32_C(0x48f90),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48f95);return;} }
case UINT32_C(0x48f92): { /* mov al, 1 */ tick(s,UINT32_C(0x48f92),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48f94): { /* ret  */ tick(s,UINT32_C(0x48f94),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48f95): { /* xor al, al */ tick(s,UINT32_C(0x48f95),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48f97): { /* ret  */ tick(s,UINT32_C(0x48f97),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48f98): { /* out 0x8f, al */ tick(s,UINT32_C(0x48f98),2); fail(s,"unsupported out"); }
case UINT32_C(0x48f9a): { /* add al, 0 */ tick(s,UINT32_C(0x48f9a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48f9c): { /* stc  */ tick(s,UINT32_C(0x48f9c),1); s->flags|=CF; }
case UINT32_C(0x48f9d): { /* pop dword ptr [eax + eax] */ tick(s,UINT32_C(0x48f9d),3); uint32_t v=pop(s,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),v,32); }
case UINT32_C(0x48fa0): { /* out dx, eax */ tick(s,UINT32_C(0x48fa0),1); fail(s,"unsupported out"); }
case UINT32_C(0x48fa1): { /* pop dword ptr [eax + eax] */ tick(s,UINT32_C(0x48fa1),3); uint32_t v=pop(s,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),v,32); }
case UINT32_C(0x48fa4): { /* out 0x8f, al */ tick(s,UINT32_C(0x48fa4),2); fail(s,"unsupported out"); }
case UINT32_C(0x48fa6): { /* add al, 0 */ tick(s,UINT32_C(0x48fa6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48fa8): { /* stc  */ tick(s,UINT32_C(0x48fa8),1); s->flags|=CF; }
case UINT32_C(0x48fa9): { /* pop dword ptr [eax + eax] */ tick(s,UINT32_C(0x48fa9),3); uint32_t v=pop(s,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),v,32); }
case UINT32_C(0x48fac): { /* stc  */ tick(s,UINT32_C(0x48fac),1); s->flags|=CF; }
case UINT32_C(0x48fad): { /* pop dword ptr [eax + eax] */ tick(s,UINT32_C(0x48fad),3); uint32_t v=pop(s,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),v,32); }
case UINT32_C(0x48fb0): { /* stc  */ tick(s,UINT32_C(0x48fb0),1); s->flags|=CF; }
case UINT32_C(0x48fb1): { /* pop dword ptr [eax + eax] */ tick(s,UINT32_C(0x48fb1),3); uint32_t v=pop(s,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),v,32); }
case UINT32_C(0x48fb4): { /* ljmp 0x48f:0xf900048f */ tick(s,UINT32_C(0x48fb4),7); uint32_t selector=UINT32_C(0x48f),offset=UINT32_C(0xf900048f);far_transfer(s,selector,offset);return; }
case UINT32_C(0x48fc4): { /* push ebx */ tick(s,UINT32_C(0x48fc4),1); push(s,s->r[3],32); }
case UINT32_C(0x48fc5): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x48fc5),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x48fc9): { /* push ebx */ tick(s,UINT32_C(0x48fc9),1); push(s,s->r[3],32); }
case UINT32_C(0x48fca): { /* call 0x16a54 */ tick(s,UINT32_C(0x48fca),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x48fcf),32);s->ip=target;return; }
case UINT32_C(0x48fcf): { /* add esp, 4 */ tick(s,UINT32_C(0x48fcf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48fd2): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x48fd2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48fd5): { /* cmp ax, 0xa */ tick(s,UINT32_C(0x48fd5),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x48fd9): { /* ja 0x48ff9 */ tick(s,UINT32_C(0x48fd9),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x48ff9);return;} }
case UINT32_C(0x48fdb): { /* movzx eax, ax */ tick(s,UINT32_C(0x48fdb),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x48fde): { /* jmp dword ptr cs:[eax*4 + 0x48f98] */ tick(s,UINT32_C(0x48fde),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x48f98) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x48fe6): { /* mov al, 1 */ tick(s,UINT32_C(0x48fe6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48fe8): { /* pop ebx */ tick(s,UINT32_C(0x48fe8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48fe9): { /* ret  */ tick(s,UINT32_C(0x48fe9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48fea): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x48fea),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x48fed): { /* jmp 0x48fc9 */ tick(s,UINT32_C(0x48fed),2); s->ip=UINT32_C(0x48fc9);return; }
case UINT32_C(0x48fef): { /* mov al, byte ptr [ebx + 0xb] */ tick(s,UINT32_C(0x48fef),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48ff2): { /* pop ebx */ tick(s,UINT32_C(0x48ff2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48ff3): { /* ret  */ tick(s,UINT32_C(0x48ff3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48ff4): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x48ff4),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x48ff7): { /* jmp 0x48fc9 */ tick(s,UINT32_C(0x48ff7),2); s->ip=UINT32_C(0x48fc9);return; }
case UINT32_C(0x48ff9): { /* xor al, al */ tick(s,UINT32_C(0x48ff9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48ffb): { /* pop ebx */ tick(s,UINT32_C(0x48ffb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48ffc): { /* ret  */ tick(s,UINT32_C(0x48ffc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
default: fail(s,"untranslated instruction address"); }}
