static void page_30(CPU *s) { switch(s->ip) {
case UINT32_C(0x30000): { /* inc ecx */ tick(s,UINT32_C(0x30000),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x30001): { /* add byte ptr [ebx], al */ tick(s,UINT32_C(0x30001),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,8); }
case UINT32_C(0x30003): { /* add byte ptr [eax], cl */ tick(s,UINT32_C(0x30003),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x30006): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x30006),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x30008): { /* cmp al, byte ptr [eax] */ tick(s,UINT32_C(0x30008),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3000a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3000a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3000c): { /* dec eax */ tick(s,UINT32_C(0x3000c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3000d): { /* add byte ptr [ebx], al */ tick(s,UINT32_C(0x3000d),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,8); }
case UINT32_C(0x3000f): { /* add byte ptr [edi], ch */ tick(s,UINT32_C(0x3000f),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),v,8); }
case UINT32_C(0x30011): { /* add byte ptr [ebx], al */ tick(s,UINT32_C(0x30011),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,8); }
case UINT32_C(0x30013): { /* add byte ptr [ebx + 0x56], dl */ tick(s,UINT32_C(0x30013),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),v,8); }
s->ip=UINT32_C(0x30016);return;
case UINT32_C(0x30014): { /* push ebx */ tick(s,UINT32_C(0x30014),1); push(s,s->r[3],32); }
case UINT32_C(0x30015): { /* push esi */ tick(s,UINT32_C(0x30015),1); push(s,s->r[6],32); }
case UINT32_C(0x30016): { /* sub esp, 4 */ tick(s,UINT32_C(0x30016),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30019): { /* mov byte ptr [esp], 0x45 */ tick(s,UINT32_C(0x30019),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x45),8); }
case UINT32_C(0x3001d): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3001d),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x30021): { /* dec eax */ tick(s,UINT32_C(0x30021),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x30022): { /* cmp eax, 4 */ tick(s,UINT32_C(0x30022),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x30025): { /* ja 0x30048 */ tick(s,UINT32_C(0x30025),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x30048);return;} }
case UINT32_C(0x30027): { /* jmp dword ptr cs:[eax*4 + 0x30000] */ tick(s,UINT32_C(0x30027),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x30000) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x3002f): { /* mov ebx, 0x62d08 */ tick(s,UINT32_C(0x3002f),5); s->r[3]=(UINT32_C(0x62d08)); }
case UINT32_C(0x30034): { /* mov byte ptr [esp], 0x57 */ tick(s,UINT32_C(0x30034),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x57),8); }
case UINT32_C(0x30038): { /* jmp 0x3004d */ tick(s,UINT32_C(0x30038),2); s->ip=UINT32_C(0x3004d);return; }
case UINT32_C(0x3003a): { /* mov ebx, 0x62d10 */ tick(s,UINT32_C(0x3003a),5); s->r[3]=(UINT32_C(0x62d10)); }
case UINT32_C(0x3003f): { /* jmp 0x3004d */ tick(s,UINT32_C(0x3003f),2); s->ip=UINT32_C(0x3004d);return; }
case UINT32_C(0x30041): { /* mov ebx, 0x62d18 */ tick(s,UINT32_C(0x30041),5); s->r[3]=(UINT32_C(0x62d18)); }
case UINT32_C(0x30046): { /* jmp 0x3004d */ tick(s,UINT32_C(0x30046),2); s->ip=UINT32_C(0x3004d);return; }
case UINT32_C(0x30048): { /* mov ebx, 0x62d20 */ tick(s,UINT32_C(0x30048),5); s->r[3]=(UINT32_C(0x62d20)); }
case UINT32_C(0x3004d): { /* movzx esi, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x3004d),5); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x30052): { /* push esi */ tick(s,UINT32_C(0x30052),1); push(s,s->r[6],32); }
case UINT32_C(0x30053): { /* call 0x2ef48 */ tick(s,UINT32_C(0x30053),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x30058),32);s->ip=target;return; }
case UINT32_C(0x30058): { /* add esp, 4 */ tick(s,UINT32_C(0x30058),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3005b): { /* cmp byte ptr [eax], 0x3f */ tick(s,UINT32_C(0x3005b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3005e): { /* jne 0x30067 */ tick(s,UINT32_C(0x3005e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30067);return;} }
case UINT32_C(0x30060): { /* mov eax, 0x62450 */ tick(s,UINT32_C(0x30060),5); s->r[0]=(UINT32_C(0x62450)); }
case UINT32_C(0x30065): { /* jmp 0x30070 */ tick(s,UINT32_C(0x30065),2); s->ip=UINT32_C(0x30070);return; }
case UINT32_C(0x30067): { /* push esi */ tick(s,UINT32_C(0x30067),1); push(s,s->r[6],32); }
case UINT32_C(0x30068): { /* call 0x2ef48 */ tick(s,UINT32_C(0x30068),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x3006d),32);s->ip=target;return; }
case UINT32_C(0x3006d): { /* add esp, 4 */ tick(s,UINT32_C(0x3006d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30070): { /* push eax */ tick(s,UINT32_C(0x30070),1); push(s,s->r[0],32); }
case UINT32_C(0x30071): { /* push ebx */ tick(s,UINT32_C(0x30071),1); push(s,s->r[3],32); }
case UINT32_C(0x30072): { /* push 0x62d28 */ tick(s,UINT32_C(0x30072),5); push(s,UINT32_C(0x62d28),32); }
case UINT32_C(0x30077): { /* push 0 */ tick(s,UINT32_C(0x30077),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30079): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x30079),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x3007e): { /* push eax */ tick(s,UINT32_C(0x3007e),1); push(s,s->r[0],32); }
case UINT32_C(0x3007f): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x3007f),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x30086): { /* shl eax, 4 */ tick(s,UINT32_C(0x30086),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30089): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30089),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3008f): { /* push dword ptr [ebx + eax + 6] */ tick(s,UINT32_C(0x3008f),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30093): { /* call 0x351e0 */ tick(s,UINT32_C(0x30093),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30098),32);s->ip=target;return; }
case UINT32_C(0x30098): { /* add esp, 0x18 */ tick(s,UINT32_C(0x30098),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3009b): { /* add esp, 4 */ tick(s,UINT32_C(0x3009b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3009e): { /* pop esi */ tick(s,UINT32_C(0x3009e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3009f): { /* pop ebx */ tick(s,UINT32_C(0x3009f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x300a0): { /* ret  */ tick(s,UINT32_C(0x300a0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x300a4): { /* movsx eax, byte ptr [esp + 4] */ tick(s,UINT32_C(0x300a4),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),8)); }
case UINT32_C(0x300a9): { /* push eax */ tick(s,UINT32_C(0x300a9),1); push(s,s->r[0],32); }
case UINT32_C(0x300aa): { /* push 0x62d5c */ tick(s,UINT32_C(0x300aa),5); push(s,UINT32_C(0x62d5c),32); }
case UINT32_C(0x300af): { /* push 1 */ tick(s,UINT32_C(0x300af),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x300b1): { /* push 0x57 */ tick(s,UINT32_C(0x300b1),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x300b3): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x300b3),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x300ba): { /* shl eax, 4 */ tick(s,UINT32_C(0x300ba),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x300bd): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x300bd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x300c3): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x300c3),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x300c7): { /* call 0x351e0 */ tick(s,UINT32_C(0x300c7),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x300cc),32);s->ip=target;return; }
case UINT32_C(0x300cc): { /* add esp, 0x14 */ tick(s,UINT32_C(0x300cc),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x300cf): { /* ret  */ tick(s,UINT32_C(0x300cf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x300d0): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x300d0),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x300d4): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x300d4),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x300d8): { /* push 0x62d88 */ tick(s,UINT32_C(0x300d8),5); push(s,UINT32_C(0x62d88),32); }
case UINT32_C(0x300dd): { /* push 0 */ tick(s,UINT32_C(0x300dd),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x300df): { /* push 0x45 */ tick(s,UINT32_C(0x300df),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x300e1): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x300e1),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x300e6): { /* shl eax, 4 */ tick(s,UINT32_C(0x300e6),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x300e9): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x300e9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x300ef): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x300ef),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x300f3): { /* call 0x351e0 */ tick(s,UINT32_C(0x300f3),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x300f8),32);s->ip=target;return; }
case UINT32_C(0x300f8): { /* add esp, 0x18 */ tick(s,UINT32_C(0x300f8),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x300fb): { /* ret  */ tick(s,UINT32_C(0x300fb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x300fc): { /* cmp byte ptr [0x6c015], 0 */ tick(s,UINT32_C(0x300fc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c015))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30103): { /* jne 0x3012e */ tick(s,UINT32_C(0x30103),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3012e);return;} }
case UINT32_C(0x30105): { /* mov byte ptr [0x6c015], 1 */ tick(s,UINT32_C(0x30105),7); wr(s,(sb(s,3)+(UINT32_C(0x6c015))),UINT32_C(0x1),8); }
case UINT32_C(0x3010c): { /* push 0x62dc0 */ tick(s,UINT32_C(0x3010c),5); push(s,UINT32_C(0x62dc0),32); }
case UINT32_C(0x30111): { /* push 1 */ tick(s,UINT32_C(0x30111),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x30113): { /* push 0x57 */ tick(s,UINT32_C(0x30113),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x30115): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x30115),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x3011a): { /* shl edx, 4 */ tick(s,UINT32_C(0x3011a),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x3011d): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x3011d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30122): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30122),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30126): { /* call 0x351e0 */ tick(s,UINT32_C(0x30126),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x3012b),32);s->ip=target;return; }
case UINT32_C(0x3012b): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3012b),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3012e): { /* ret  */ tick(s,UINT32_C(0x3012e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30130): { /* mov eax, dword ptr [0x6c018] */ tick(s,UINT32_C(0x30130),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c018))),32)); }
case UINT32_C(0x30135): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x30135),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x30138): { /* mov dword ptr [0x6c018], edx */ tick(s,UINT32_C(0x30138),6); wr(s,(sb(s,3)+(UINT32_C(0x6c018))),s->r[2],32); }
case UINT32_C(0x3013e): { /* cmp eax, 5 */ tick(s,UINT32_C(0x3013e),3); uint32_t a=s->r[0],b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x30141): { /* jg 0x3016e */ tick(s,UINT32_C(0x30141),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3016e);return;} }
case UINT32_C(0x30143): { /* movsx eax, byte ptr [esp + 4] */ tick(s,UINT32_C(0x30143),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),8)); }
case UINT32_C(0x30148): { /* push eax */ tick(s,UINT32_C(0x30148),1); push(s,s->r[0],32); }
case UINT32_C(0x30149): { /* push eax */ tick(s,UINT32_C(0x30149),1); push(s,s->r[0],32); }
case UINT32_C(0x3014a): { /* push 0x62e08 */ tick(s,UINT32_C(0x3014a),5); push(s,UINT32_C(0x62e08),32); }
case UINT32_C(0x3014f): { /* push 1 */ tick(s,UINT32_C(0x3014f),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x30151): { /* push 0x49 */ tick(s,UINT32_C(0x30151),2); push(s,UINT32_C(0x49),32); }
case UINT32_C(0x30153): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x30153),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x3015a): { /* shl edx, 4 */ tick(s,UINT32_C(0x3015a),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x3015d): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x3015d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30162): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30162),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30166): { /* call 0x351e0 */ tick(s,UINT32_C(0x30166),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x3016b),32);s->ip=target;return; }
case UINT32_C(0x3016b): { /* add esp, 0x18 */ tick(s,UINT32_C(0x3016b),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3016e): { /* ret  */ tick(s,UINT32_C(0x3016e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30170): { /* push 0x62e48 */ tick(s,UINT32_C(0x30170),5); push(s,UINT32_C(0x62e48),32); }
case UINT32_C(0x30175): { /* push 1 */ tick(s,UINT32_C(0x30175),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x30177): { /* push 0x57 */ tick(s,UINT32_C(0x30177),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x30179): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x30179),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x30180): { /* shl edx, 4 */ tick(s,UINT32_C(0x30180),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x30183): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x30183),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30188): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30188),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x3018c): { /* call 0x351e0 */ tick(s,UINT32_C(0x3018c),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30191),32);s->ip=target;return; }
case UINT32_C(0x30191): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30191),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30194): { /* ret  */ tick(s,UINT32_C(0x30194),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30198): { /* push ebx */ tick(s,UINT32_C(0x30198),1); push(s,s->r[3],32); }
case UINT32_C(0x30199): { /* movzx ebx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x30199),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x3019e): { /* push ebx */ tick(s,UINT32_C(0x3019e),1); push(s,s->r[3],32); }
case UINT32_C(0x3019f): { /* call 0x2ef48 */ tick(s,UINT32_C(0x3019f),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x301a4),32);s->ip=target;return; }
case UINT32_C(0x301a4): { /* add esp, 4 */ tick(s,UINT32_C(0x301a4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x301a7): { /* cmp byte ptr [eax], 0x3f */ tick(s,UINT32_C(0x301a7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x301aa): { /* je 0x301d8 */ tick(s,UINT32_C(0x301aa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x301d8);return;} }
case UINT32_C(0x301ac): { /* push ebx */ tick(s,UINT32_C(0x301ac),1); push(s,s->r[3],32); }
case UINT32_C(0x301ad): { /* call 0x2ef48 */ tick(s,UINT32_C(0x301ad),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x301b2),32);s->ip=target;return; }
case UINT32_C(0x301b2): { /* add esp, 4 */ tick(s,UINT32_C(0x301b2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x301b5): { /* push eax */ tick(s,UINT32_C(0x301b5),1); push(s,s->r[0],32); }
case UINT32_C(0x301b6): { /* push 0x62e6c */ tick(s,UINT32_C(0x301b6),5); push(s,UINT32_C(0x62e6c),32); }
case UINT32_C(0x301bb): { /* push 0 */ tick(s,UINT32_C(0x301bb),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x301bd): { /* push 0x45 */ tick(s,UINT32_C(0x301bd),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x301bf): { /* movzx ebx, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x301bf),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x301c4): { /* shl ebx, 4 */ tick(s,UINT32_C(0x301c4),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x301c7): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x301c7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x301cc): { /* push dword ptr [ebx + eax + 6] */ tick(s,UINT32_C(0x301cc),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x301d0): { /* call 0x351e0 */ tick(s,UINT32_C(0x301d0),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x301d5),32);s->ip=target;return; }
case UINT32_C(0x301d5): { /* add esp, 0x14 */ tick(s,UINT32_C(0x301d5),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x301d8): { /* pop ebx */ tick(s,UINT32_C(0x301d8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x301d9): { /* ret  */ tick(s,UINT32_C(0x301d9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x301dc): { /* push ebx */ tick(s,UINT32_C(0x301dc),1); push(s,s->r[3],32); }
case UINT32_C(0x301dd): { /* cmp dword ptr [esp + 0x10], 3 */ tick(s,UINT32_C(0x301dd),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x301e2): { /* jg 0x30224 */ tick(s,UINT32_C(0x301e2),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x30224);return;} }
case UINT32_C(0x301e4): { /* movzx ebx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x301e4),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x301e9): { /* push ebx */ tick(s,UINT32_C(0x301e9),1); push(s,s->r[3],32); }
case UINT32_C(0x301ea): { /* call 0x2ef48 */ tick(s,UINT32_C(0x301ea),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x301ef),32);s->ip=target;return; }
case UINT32_C(0x301ef): { /* add esp, 4 */ tick(s,UINT32_C(0x301ef),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x301f2): { /* cmp byte ptr [eax], 0x3f */ tick(s,UINT32_C(0x301f2),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x301f5): { /* je 0x30224 */ tick(s,UINT32_C(0x301f5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30224);return;} }
case UINT32_C(0x301f7): { /* push ebx */ tick(s,UINT32_C(0x301f7),1); push(s,s->r[3],32); }
case UINT32_C(0x301f8): { /* call 0x2ef48 */ tick(s,UINT32_C(0x301f8),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x301fd),32);s->ip=target;return; }
case UINT32_C(0x301fd): { /* add esp, 4 */ tick(s,UINT32_C(0x301fd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30200): { /* push eax */ tick(s,UINT32_C(0x30200),1); push(s,s->r[0],32); }
case UINT32_C(0x30201): { /* push 0x62e90 */ tick(s,UINT32_C(0x30201),5); push(s,UINT32_C(0x62e90),32); }
case UINT32_C(0x30206): { /* push 0 */ tick(s,UINT32_C(0x30206),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30208): { /* push 0x45 */ tick(s,UINT32_C(0x30208),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x3020a): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x3020a),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x3020f): { /* shl eax, 4 */ tick(s,UINT32_C(0x3020f),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30212): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30212),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30218): { /* push dword ptr [ebx + eax + 6] */ tick(s,UINT32_C(0x30218),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x3021c): { /* call 0x351e0 */ tick(s,UINT32_C(0x3021c),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30221),32);s->ip=target;return; }
case UINT32_C(0x30221): { /* add esp, 0x14 */ tick(s,UINT32_C(0x30221),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30224): { /* pop ebx */ tick(s,UINT32_C(0x30224),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x30225): { /* ret  */ tick(s,UINT32_C(0x30225),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30228): { /* push ebx */ tick(s,UINT32_C(0x30228),1); push(s,s->r[3],32); }
case UINT32_C(0x30229): { /* movzx ebx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x30229),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x3022e): { /* push ebx */ tick(s,UINT32_C(0x3022e),1); push(s,s->r[3],32); }
case UINT32_C(0x3022f): { /* call 0x2ef48 */ tick(s,UINT32_C(0x3022f),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x30234),32);s->ip=target;return; }
case UINT32_C(0x30234): { /* add esp, 4 */ tick(s,UINT32_C(0x30234),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30237): { /* cmp byte ptr [eax], 0x3f */ tick(s,UINT32_C(0x30237),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3023a): { /* je 0x30268 */ tick(s,UINT32_C(0x3023a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30268);return;} }
case UINT32_C(0x3023c): { /* push ebx */ tick(s,UINT32_C(0x3023c),1); push(s,s->r[3],32); }
case UINT32_C(0x3023d): { /* call 0x2ef48 */ tick(s,UINT32_C(0x3023d),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x30242),32);s->ip=target;return; }
case UINT32_C(0x30242): { /* add esp, 4 */ tick(s,UINT32_C(0x30242),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30245): { /* push eax */ tick(s,UINT32_C(0x30245),1); push(s,s->r[0],32); }
case UINT32_C(0x30246): { /* push 0x62eb4 */ tick(s,UINT32_C(0x30246),5); push(s,UINT32_C(0x62eb4),32); }
case UINT32_C(0x3024b): { /* push 0 */ tick(s,UINT32_C(0x3024b),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3024d): { /* push 0x57 */ tick(s,UINT32_C(0x3024d),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3024f): { /* movzx ebx, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x3024f),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x30254): { /* shl ebx, 4 */ tick(s,UINT32_C(0x30254),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x30257): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x30257),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3025c): { /* push dword ptr [ebx + eax + 6] */ tick(s,UINT32_C(0x3025c),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30260): { /* call 0x351e0 */ tick(s,UINT32_C(0x30260),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30265),32);s->ip=target;return; }
case UINT32_C(0x30265): { /* add esp, 0x14 */ tick(s,UINT32_C(0x30265),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30268): { /* pop ebx */ tick(s,UINT32_C(0x30268),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x30269): { /* ret  */ tick(s,UINT32_C(0x30269),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3026c): { /* push ebx */ tick(s,UINT32_C(0x3026c),1); push(s,s->r[3],32); }
case UINT32_C(0x3026d): { /* movzx ebx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x3026d),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x30272): { /* push ebx */ tick(s,UINT32_C(0x30272),1); push(s,s->r[3],32); }
case UINT32_C(0x30273): { /* call 0x2ef48 */ tick(s,UINT32_C(0x30273),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x30278),32);s->ip=target;return; }
case UINT32_C(0x30278): { /* add esp, 4 */ tick(s,UINT32_C(0x30278),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3027b): { /* cmp byte ptr [eax], 0x3f */ tick(s,UINT32_C(0x3027b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3027e): { /* je 0x302ac */ tick(s,UINT32_C(0x3027e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x302ac);return;} }
case UINT32_C(0x30280): { /* push ebx */ tick(s,UINT32_C(0x30280),1); push(s,s->r[3],32); }
case UINT32_C(0x30281): { /* call 0x2ef48 */ tick(s,UINT32_C(0x30281),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x30286),32);s->ip=target;return; }
case UINT32_C(0x30286): { /* add esp, 4 */ tick(s,UINT32_C(0x30286),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30289): { /* push eax */ tick(s,UINT32_C(0x30289),1); push(s,s->r[0],32); }
case UINT32_C(0x3028a): { /* push 0x62ee0 */ tick(s,UINT32_C(0x3028a),5); push(s,UINT32_C(0x62ee0),32); }
case UINT32_C(0x3028f): { /* push 0 */ tick(s,UINT32_C(0x3028f),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30291): { /* push 0x57 */ tick(s,UINT32_C(0x30291),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x30293): { /* movzx ebx, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x30293),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x30298): { /* shl ebx, 4 */ tick(s,UINT32_C(0x30298),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x3029b): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x3029b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x302a0): { /* push dword ptr [ebx + eax + 6] */ tick(s,UINT32_C(0x302a0),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x302a4): { /* call 0x351e0 */ tick(s,UINT32_C(0x302a4),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x302a9),32);s->ip=target;return; }
case UINT32_C(0x302a9): { /* add esp, 0x14 */ tick(s,UINT32_C(0x302a9),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x302ac): { /* pop ebx */ tick(s,UINT32_C(0x302ac),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x302ad): { /* ret  */ tick(s,UINT32_C(0x302ad),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x302b0): { /* cmp dword ptr [esp + 8], 5 */ tick(s,UINT32_C(0x302b0),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x302b5): { /* jne 0x302be */ tick(s,UINT32_C(0x302b5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x302be);return;} }
case UINT32_C(0x302b7): { /* mov eax, 0x62d08 */ tick(s,UINT32_C(0x302b7),5); s->r[0]=(UINT32_C(0x62d08)); }
case UINT32_C(0x302bc): { /* jmp 0x302c3 */ tick(s,UINT32_C(0x302bc),2); s->ip=UINT32_C(0x302c3);return; }
case UINT32_C(0x302be): { /* mov eax, 0x62f10 */ tick(s,UINT32_C(0x302be),5); s->r[0]=(UINT32_C(0x62f10)); }
case UINT32_C(0x302c3): { /* push eax */ tick(s,UINT32_C(0x302c3),1); push(s,s->r[0],32); }
case UINT32_C(0x302c4): { /* push 0x62f1c */ tick(s,UINT32_C(0x302c4),5); push(s,UINT32_C(0x62f1c),32); }
case UINT32_C(0x302c9): { /* push 0 */ tick(s,UINT32_C(0x302c9),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x302cb): { /* push 0x57 */ tick(s,UINT32_C(0x302cb),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x302cd): { /* movzx edx, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x302cd),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x302d2): { /* shl edx, 4 */ tick(s,UINT32_C(0x302d2),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x302d5): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x302d5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x302da): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x302da),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x302de): { /* call 0x351e0 */ tick(s,UINT32_C(0x302de),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x302e3),32);s->ip=target;return; }
case UINT32_C(0x302e3): { /* add esp, 0x14 */ tick(s,UINT32_C(0x302e3),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x302e6): { /* ret  */ tick(s,UINT32_C(0x302e6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x302e8): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x302e8),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x302ed): { /* push eax */ tick(s,UINT32_C(0x302ed),1); push(s,s->r[0],32); }
case UINT32_C(0x302ee): { /* call 0x2ef48 */ tick(s,UINT32_C(0x302ee),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x302f3),32);s->ip=target;return; }
case UINT32_C(0x302f3): { /* add esp, 4 */ tick(s,UINT32_C(0x302f3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x302f6): { /* cmp byte ptr [eax], 0x3f */ tick(s,UINT32_C(0x302f6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x302f9): { /* je 0x30343 */ tick(s,UINT32_C(0x302f9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30343);return;} }
case UINT32_C(0x302fb): { /* cmp dword ptr [esp + 8], 5 */ tick(s,UINT32_C(0x302fb),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x30300): { /* jne 0x30309 */ tick(s,UINT32_C(0x30300),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30309);return;} }
case UINT32_C(0x30302): { /* mov eax, 0x62d08 */ tick(s,UINT32_C(0x30302),5); s->r[0]=(UINT32_C(0x62d08)); }
case UINT32_C(0x30307): { /* jmp 0x3030e */ tick(s,UINT32_C(0x30307),2); s->ip=UINT32_C(0x3030e);return; }
case UINT32_C(0x30309): { /* mov eax, 0x62f10 */ tick(s,UINT32_C(0x30309),5); s->r[0]=(UINT32_C(0x62f10)); }
case UINT32_C(0x3030e): { /* push eax */ tick(s,UINT32_C(0x3030e),1); push(s,s->r[0],32); }
case UINT32_C(0x3030f): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x3030f),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x30314): { /* push eax */ tick(s,UINT32_C(0x30314),1); push(s,s->r[0],32); }
case UINT32_C(0x30315): { /* call 0x2ef48 */ tick(s,UINT32_C(0x30315),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x3031a),32);s->ip=target;return; }
case UINT32_C(0x3031a): { /* add esp, 4 */ tick(s,UINT32_C(0x3031a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3031d): { /* push eax */ tick(s,UINT32_C(0x3031d),1); push(s,s->r[0],32); }
case UINT32_C(0x3031e): { /* push 0x62f48 */ tick(s,UINT32_C(0x3031e),5); push(s,UINT32_C(0x62f48),32); }
case UINT32_C(0x30323): { /* push 0 */ tick(s,UINT32_C(0x30323),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30325): { /* push 0x57 */ tick(s,UINT32_C(0x30325),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x30327): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x30327),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x3032e): { /* shl eax, 4 */ tick(s,UINT32_C(0x3032e),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30331): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30331),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30337): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30337),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x3033b): { /* call 0x351e0 */ tick(s,UINT32_C(0x3033b),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30340),32);s->ip=target;return; }
case UINT32_C(0x30340): { /* add esp, 0x18 */ tick(s,UINT32_C(0x30340),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30343): { /* ret  */ tick(s,UINT32_C(0x30343),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30344): { /* push ebx */ tick(s,UINT32_C(0x30344),1); push(s,s->r[3],32); }
case UINT32_C(0x30345): { /* movzx ebx, word ptr [esp + 8] */ tick(s,UINT32_C(0x30345),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x3034a): { /* push ebx */ tick(s,UINT32_C(0x3034a),1); push(s,s->r[3],32); }
case UINT32_C(0x3034b): { /* call 0x2ef48 */ tick(s,UINT32_C(0x3034b),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x30350),32);s->ip=target;return; }
case UINT32_C(0x30350): { /* add esp, 4 */ tick(s,UINT32_C(0x30350),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30353): { /* cmp byte ptr [eax], 0x3f */ tick(s,UINT32_C(0x30353),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x30356): { /* je 0x30387 */ tick(s,UINT32_C(0x30356),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30387);return;} }
case UINT32_C(0x30358): { /* push ebx */ tick(s,UINT32_C(0x30358),1); push(s,s->r[3],32); }
case UINT32_C(0x30359): { /* call 0x2ef48 */ tick(s,UINT32_C(0x30359),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x3035e),32);s->ip=target;return; }
case UINT32_C(0x3035e): { /* add esp, 4 */ tick(s,UINT32_C(0x3035e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30361): { /* push eax */ tick(s,UINT32_C(0x30361),1); push(s,s->r[0],32); }
case UINT32_C(0x30362): { /* push 0x62f6c */ tick(s,UINT32_C(0x30362),5); push(s,UINT32_C(0x62f6c),32); }
case UINT32_C(0x30367): { /* push 1 */ tick(s,UINT32_C(0x30367),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x30369): { /* push 0x49 */ tick(s,UINT32_C(0x30369),2); push(s,UINT32_C(0x49),32); }
case UINT32_C(0x3036b): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x3036b),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x30372): { /* shl eax, 4 */ tick(s,UINT32_C(0x30372),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30375): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30375),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3037b): { /* push dword ptr [ebx + eax + 6] */ tick(s,UINT32_C(0x3037b),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x3037f): { /* call 0x351e0 */ tick(s,UINT32_C(0x3037f),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30384),32);s->ip=target;return; }
case UINT32_C(0x30384): { /* add esp, 0x14 */ tick(s,UINT32_C(0x30384),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30387): { /* pop ebx */ tick(s,UINT32_C(0x30387),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x30388): { /* ret  */ tick(s,UINT32_C(0x30388),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3038c): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x3038c),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x30391): { /* push eax */ tick(s,UINT32_C(0x30391),1); push(s,s->r[0],32); }
case UINT32_C(0x30392): { /* call 0x2ef48 */ tick(s,UINT32_C(0x30392),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x30397),32);s->ip=target;return; }
case UINT32_C(0x30397): { /* add esp, 4 */ tick(s,UINT32_C(0x30397),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3039a): { /* push eax */ tick(s,UINT32_C(0x3039a),1); push(s,s->r[0],32); }
case UINT32_C(0x3039b): { /* push 0x62f98 */ tick(s,UINT32_C(0x3039b),5); push(s,UINT32_C(0x62f98),32); }
case UINT32_C(0x303a0): { /* push 0 */ tick(s,UINT32_C(0x303a0),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x303a2): { /* push 0x45 */ tick(s,UINT32_C(0x303a2),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x303a4): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x303a4),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x303ab): { /* shl eax, 4 */ tick(s,UINT32_C(0x303ab),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x303ae): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x303ae),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x303b4): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x303b4),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x303b8): { /* call 0x351e0 */ tick(s,UINT32_C(0x303b8),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x303bd),32);s->ip=target;return; }
case UINT32_C(0x303bd): { /* add esp, 0x14 */ tick(s,UINT32_C(0x303bd),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x303c0): { /* ret  */ tick(s,UINT32_C(0x303c0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x303c4): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x303c4),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x303c9): { /* push eax */ tick(s,UINT32_C(0x303c9),1); push(s,s->r[0],32); }
case UINT32_C(0x303ca): { /* call 0x2ef48 */ tick(s,UINT32_C(0x303ca),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x303cf),32);s->ip=target;return; }
case UINT32_C(0x303cf): { /* add esp, 4 */ tick(s,UINT32_C(0x303cf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x303d2): { /* push eax */ tick(s,UINT32_C(0x303d2),1); push(s,s->r[0],32); }
case UINT32_C(0x303d3): { /* push 0x62fc4 */ tick(s,UINT32_C(0x303d3),5); push(s,UINT32_C(0x62fc4),32); }
case UINT32_C(0x303d8): { /* push 0 */ tick(s,UINT32_C(0x303d8),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x303da): { /* push 0x45 */ tick(s,UINT32_C(0x303da),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x303dc): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x303dc),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x303e3): { /* shl eax, 4 */ tick(s,UINT32_C(0x303e3),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x303e6): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x303e6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x303ec): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x303ec),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x303f0): { /* call 0x351e0 */ tick(s,UINT32_C(0x303f0),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x303f5),32);s->ip=target;return; }
case UINT32_C(0x303f5): { /* add esp, 0x14 */ tick(s,UINT32_C(0x303f5),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x303f8): { /* ret  */ tick(s,UINT32_C(0x303f8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x303fc): { /* push ebx */ tick(s,UINT32_C(0x303fc),1); push(s,s->r[3],32); }
case UINT32_C(0x303fd): { /* movzx ebx, word ptr [esp + 8] */ tick(s,UINT32_C(0x303fd),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x30402): { /* push ebx */ tick(s,UINT32_C(0x30402),1); push(s,s->r[3],32); }
case UINT32_C(0x30403): { /* call 0x2ef48 */ tick(s,UINT32_C(0x30403),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x30408),32);s->ip=target;return; }
case UINT32_C(0x30408): { /* add esp, 4 */ tick(s,UINT32_C(0x30408),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3040b): { /* cmp byte ptr [eax], 0x3f */ tick(s,UINT32_C(0x3040b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3040e): { /* je 0x30443 */ tick(s,UINT32_C(0x3040e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30443);return;} }
case UINT32_C(0x30410): { /* push ebx */ tick(s,UINT32_C(0x30410),1); push(s,s->r[3],32); }
case UINT32_C(0x30411): { /* call 0x2ef48 */ tick(s,UINT32_C(0x30411),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x30416),32);s->ip=target;return; }
case UINT32_C(0x30416): { /* add esp, 4 */ tick(s,UINT32_C(0x30416),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30419): { /* push eax */ tick(s,UINT32_C(0x30419),1); push(s,s->r[0],32); }
case UINT32_C(0x3041a): { /* push 0x62ff4 */ tick(s,UINT32_C(0x3041a),5); push(s,UINT32_C(0x62ff4),32); }
case UINT32_C(0x3041f): { /* push 0 */ tick(s,UINT32_C(0x3041f),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30421): { /* movsx eax, byte ptr [esp + 0x18] */ tick(s,UINT32_C(0x30421),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),8),8)); }
case UINT32_C(0x30426): { /* push eax */ tick(s,UINT32_C(0x30426),1); push(s,s->r[0],32); }
case UINT32_C(0x30427): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x30427),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x3042e): { /* shl eax, 4 */ tick(s,UINT32_C(0x3042e),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30431): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30431),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30437): { /* push dword ptr [ebx + eax + 6] */ tick(s,UINT32_C(0x30437),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x3043b): { /* call 0x351e0 */ tick(s,UINT32_C(0x3043b),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30440),32);s->ip=target;return; }
case UINT32_C(0x30440): { /* add esp, 0x14 */ tick(s,UINT32_C(0x30440),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30443): { /* pop ebx */ tick(s,UINT32_C(0x30443),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x30444): { /* ret  */ tick(s,UINT32_C(0x30444),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30448): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x30448),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x3044d): { /* push eax */ tick(s,UINT32_C(0x3044d),1); push(s,s->r[0],32); }
case UINT32_C(0x3044e): { /* call 0x2ef48 */ tick(s,UINT32_C(0x3044e),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x30453),32);s->ip=target;return; }
case UINT32_C(0x30453): { /* add esp, 4 */ tick(s,UINT32_C(0x30453),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30456): { /* push eax */ tick(s,UINT32_C(0x30456),1); push(s,s->r[0],32); }
case UINT32_C(0x30457): { /* push 0x63010 */ tick(s,UINT32_C(0x30457),5); push(s,UINT32_C(0x63010),32); }
case UINT32_C(0x3045c): { /* push 0 */ tick(s,UINT32_C(0x3045c),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3045e): { /* push 0x45 */ tick(s,UINT32_C(0x3045e),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x30460): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x30460),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x30467): { /* shl eax, 4 */ tick(s,UINT32_C(0x30467),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3046a): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x3046a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30470): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30470),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30474): { /* call 0x351e0 */ tick(s,UINT32_C(0x30474),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30479),32);s->ip=target;return; }
case UINT32_C(0x30479): { /* add esp, 0x14 */ tick(s,UINT32_C(0x30479),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3047c): { /* ret  */ tick(s,UINT32_C(0x3047c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30480): { /* push ebx */ tick(s,UINT32_C(0x30480),1); push(s,s->r[3],32); }
case UINT32_C(0x30481): { /* movzx ebx, word ptr [esp + 8] */ tick(s,UINT32_C(0x30481),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x30486): { /* push ebx */ tick(s,UINT32_C(0x30486),1); push(s,s->r[3],32); }
case UINT32_C(0x30487): { /* call 0x2ef48 */ tick(s,UINT32_C(0x30487),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x3048c),32);s->ip=target;return; }
case UINT32_C(0x3048c): { /* add esp, 4 */ tick(s,UINT32_C(0x3048c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3048f): { /* cmp byte ptr [eax], 0x3f */ tick(s,UINT32_C(0x3048f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x30492): { /* je 0x304c3 */ tick(s,UINT32_C(0x30492),2); if((s->flags&ZF)){s->ip=UINT32_C(0x304c3);return;} }
case UINT32_C(0x30494): { /* push ebx */ tick(s,UINT32_C(0x30494),1); push(s,s->r[3],32); }
case UINT32_C(0x30495): { /* call 0x2ef48 */ tick(s,UINT32_C(0x30495),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x3049a),32);s->ip=target;return; }
case UINT32_C(0x3049a): { /* add esp, 4 */ tick(s,UINT32_C(0x3049a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3049d): { /* push eax */ tick(s,UINT32_C(0x3049d),1); push(s,s->r[0],32); }
case UINT32_C(0x3049e): { /* push 0x63040 */ tick(s,UINT32_C(0x3049e),5); push(s,UINT32_C(0x63040),32); }
case UINT32_C(0x304a3): { /* push 0 */ tick(s,UINT32_C(0x304a3),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x304a5): { /* push 0x45 */ tick(s,UINT32_C(0x304a5),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x304a7): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x304a7),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x304ae): { /* shl eax, 4 */ tick(s,UINT32_C(0x304ae),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x304b1): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x304b1),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x304b7): { /* push dword ptr [ebx + eax + 6] */ tick(s,UINT32_C(0x304b7),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x304bb): { /* call 0x351e0 */ tick(s,UINT32_C(0x304bb),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x304c0),32);s->ip=target;return; }
case UINT32_C(0x304c0): { /* add esp, 0x14 */ tick(s,UINT32_C(0x304c0),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x304c3): { /* pop ebx */ tick(s,UINT32_C(0x304c3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x304c4): { /* ret  */ tick(s,UINT32_C(0x304c4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x304c8): { /* push ebx */ tick(s,UINT32_C(0x304c8),1); push(s,s->r[3],32); }
case UINT32_C(0x304c9): { /* movzx ebx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x304c9),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x304ce): { /* push ebx */ tick(s,UINT32_C(0x304ce),1); push(s,s->r[3],32); }
case UINT32_C(0x304cf): { /* call 0x2ef48 */ tick(s,UINT32_C(0x304cf),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x304d4),32);s->ip=target;return; }
case UINT32_C(0x304d4): { /* add esp, 4 */ tick(s,UINT32_C(0x304d4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x304d7): { /* cmp byte ptr [eax], 0x3f */ tick(s,UINT32_C(0x304d7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x304da): { /* je 0x30556 */ tick(s,UINT32_C(0x304da),6); if((s->flags&ZF)){s->ip=UINT32_C(0x30556);return;} }
case UINT32_C(0x304e0): { /* cmp byte ptr [esp + 8], 0x45 */ tick(s,UINT32_C(0x304e0),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x304e5): { /* jb 0x30556 */ tick(s,UINT32_C(0x304e5),2); if((s->flags&CF)){s->ip=UINT32_C(0x30556);return;} }
case UINT32_C(0x304e7): { /* jbe 0x30520 */ tick(s,UINT32_C(0x304e7),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x30520);return;} }
case UINT32_C(0x304e9): { /* cmp byte ptr [esp + 8], 0x57 */ tick(s,UINT32_C(0x304e9),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8),b=UINT32_C(0x57),v=alu(s,2,a,b,8); }
case UINT32_C(0x304ee): { /* jne 0x30556 */ tick(s,UINT32_C(0x304ee),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30556);return;} }
case UINT32_C(0x304f0): { /* push ebx */ tick(s,UINT32_C(0x304f0),1); push(s,s->r[3],32); }
case UINT32_C(0x304f1): { /* call 0x2ef48 */ tick(s,UINT32_C(0x304f1),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x304f6),32);s->ip=target;return; }
case UINT32_C(0x304f6): { /* add esp, 4 */ tick(s,UINT32_C(0x304f6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x304f9): { /* push eax */ tick(s,UINT32_C(0x304f9),1); push(s,s->r[0],32); }
case UINT32_C(0x304fa): { /* push 0x6306c */ tick(s,UINT32_C(0x304fa),5); push(s,UINT32_C(0x6306c),32); }
case UINT32_C(0x304ff): { /* push 0 */ tick(s,UINT32_C(0x304ff),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30501): { /* push 0x57 */ tick(s,UINT32_C(0x30501),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x30503): { /* movzx ebx, word ptr [0x6c000] */ tick(s,UINT32_C(0x30503),7); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x3050a): { /* shl ebx, 4 */ tick(s,UINT32_C(0x3050a),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x3050d): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x3050d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30512): { /* push dword ptr [ebx + eax + 6] */ tick(s,UINT32_C(0x30512),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30516): { /* call 0x351e0 */ tick(s,UINT32_C(0x30516),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x3051b),32);s->ip=target;return; }
case UINT32_C(0x3051b): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3051b),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3051e): { /* pop ebx */ tick(s,UINT32_C(0x3051e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3051f): { /* ret  */ tick(s,UINT32_C(0x3051f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30520): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x30520),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x30524): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x30524),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x30528): { /* push ebx */ tick(s,UINT32_C(0x30528),1); push(s,s->r[3],32); }
case UINT32_C(0x30529): { /* call 0x2ef48 */ tick(s,UINT32_C(0x30529),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x3052e),32);s->ip=target;return; }
case UINT32_C(0x3052e): { /* add esp, 4 */ tick(s,UINT32_C(0x3052e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30531): { /* push eax */ tick(s,UINT32_C(0x30531),1); push(s,s->r[0],32); }
case UINT32_C(0x30532): { /* push 0x630b0 */ tick(s,UINT32_C(0x30532),5); push(s,UINT32_C(0x630b0),32); }
case UINT32_C(0x30537): { /* push 0 */ tick(s,UINT32_C(0x30537),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30539): { /* push 0x45 */ tick(s,UINT32_C(0x30539),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x3053b): { /* movzx ebx, word ptr [0x6c000] */ tick(s,UINT32_C(0x3053b),7); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x30542): { /* shl ebx, 4 */ tick(s,UINT32_C(0x30542),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x30545): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x30545),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3054a): { /* push dword ptr [ebx + eax + 6] */ tick(s,UINT32_C(0x3054a),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x3054e): { /* call 0x351e0 */ tick(s,UINT32_C(0x3054e),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30553),32);s->ip=target;return; }
case UINT32_C(0x30553): { /* add esp, 0x1c */ tick(s,UINT32_C(0x30553),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30556): { /* pop ebx */ tick(s,UINT32_C(0x30556),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x30557): { /* ret  */ tick(s,UINT32_C(0x30557),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30558): { /* push ebx */ tick(s,UINT32_C(0x30558),1); push(s,s->r[3],32); }
case UINT32_C(0x30559): { /* push esi */ tick(s,UINT32_C(0x30559),1); push(s,s->r[6],32); }
case UINT32_C(0x3055a): { /* cmp byte ptr [esp + 0x10], 0x57 */ tick(s,UINT32_C(0x3055a),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),b=UINT32_C(0x57),v=alu(s,2,a,b,8); }
case UINT32_C(0x3055f): { /* je 0x30568 */ tick(s,UINT32_C(0x3055f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30568);return;} }
case UINT32_C(0x30561): { /* cmp byte ptr [esp + 0x10], 0x49 */ tick(s,UINT32_C(0x30561),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x30566): { /* jne 0x3056f */ tick(s,UINT32_C(0x30566),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3056f);return;} }
case UINT32_C(0x30568): { /* mov ebx, 0x63104 */ tick(s,UINT32_C(0x30568),5); s->r[3]=(UINT32_C(0x63104)); }
case UINT32_C(0x3056d): { /* jmp 0x30574 */ tick(s,UINT32_C(0x3056d),2); s->ip=UINT32_C(0x30574);return; }
case UINT32_C(0x3056f): { /* mov ebx, 0x61f44 */ tick(s,UINT32_C(0x3056f),5); s->r[3]=(UINT32_C(0x61f44)); }
case UINT32_C(0x30574): { /* movzx esi, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x30574),5); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x30579): { /* push esi */ tick(s,UINT32_C(0x30579),1); push(s,s->r[6],32); }
case UINT32_C(0x3057a): { /* call 0x2ef48 */ tick(s,UINT32_C(0x3057a),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x3057f),32);s->ip=target;return; }
case UINT32_C(0x3057f): { /* add esp, 4 */ tick(s,UINT32_C(0x3057f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30582): { /* cmp byte ptr [eax], 0x3f */ tick(s,UINT32_C(0x30582),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x30585): { /* je 0x305bb */ tick(s,UINT32_C(0x30585),2); if((s->flags&ZF)){s->ip=UINT32_C(0x305bb);return;} }
case UINT32_C(0x30587): { /* push ebx */ tick(s,UINT32_C(0x30587),1); push(s,s->r[3],32); }
case UINT32_C(0x30588): { /* push esi */ tick(s,UINT32_C(0x30588),1); push(s,s->r[6],32); }
case UINT32_C(0x30589): { /* call 0x2ef48 */ tick(s,UINT32_C(0x30589),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x3058e),32);s->ip=target;return; }
case UINT32_C(0x3058e): { /* add esp, 4 */ tick(s,UINT32_C(0x3058e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30591): { /* push eax */ tick(s,UINT32_C(0x30591),1); push(s,s->r[0],32); }
case UINT32_C(0x30592): { /* push 0x63110 */ tick(s,UINT32_C(0x30592),5); push(s,UINT32_C(0x63110),32); }
case UINT32_C(0x30597): { /* push 0 */ tick(s,UINT32_C(0x30597),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30599): { /* movsx eax, byte ptr [esp + 0x20] */ tick(s,UINT32_C(0x30599),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),8),8)); }
case UINT32_C(0x3059e): { /* push eax */ tick(s,UINT32_C(0x3059e),1); push(s,s->r[0],32); }
case UINT32_C(0x3059f): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x3059f),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x305a6): { /* shl eax, 4 */ tick(s,UINT32_C(0x305a6),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x305a9): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x305a9),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x305af): { /* push dword ptr [ebx + eax + 6] */ tick(s,UINT32_C(0x305af),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x305b3): { /* call 0x351e0 */ tick(s,UINT32_C(0x305b3),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x305b8),32);s->ip=target;return; }
case UINT32_C(0x305b8): { /* add esp, 0x18 */ tick(s,UINT32_C(0x305b8),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x305bb): { /* pop esi */ tick(s,UINT32_C(0x305bb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x305bc): { /* pop ebx */ tick(s,UINT32_C(0x305bc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x305bd): { /* ret  */ tick(s,UINT32_C(0x305bd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x305c0): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x305c0),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x305c5): { /* push eax */ tick(s,UINT32_C(0x305c5),1); push(s,s->r[0],32); }
case UINT32_C(0x305c6): { /* call 0x2ef48 */ tick(s,UINT32_C(0x305c6),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x305cb),32);s->ip=target;return; }
case UINT32_C(0x305cb): { /* add esp, 4 */ tick(s,UINT32_C(0x305cb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x305ce): { /* push eax */ tick(s,UINT32_C(0x305ce),1); push(s,s->r[0],32); }
case UINT32_C(0x305cf): { /* push 0x63138 */ tick(s,UINT32_C(0x305cf),5); push(s,UINT32_C(0x63138),32); }
case UINT32_C(0x305d4): { /* push 0 */ tick(s,UINT32_C(0x305d4),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x305d6): { /* push 0x45 */ tick(s,UINT32_C(0x305d6),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x305d8): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x305d8),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x305df): { /* shl eax, 4 */ tick(s,UINT32_C(0x305df),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x305e2): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x305e2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x305e8): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x305e8),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x305ec): { /* call 0x351e0 */ tick(s,UINT32_C(0x305ec),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x305f1),32);s->ip=target;return; }
case UINT32_C(0x305f1): { /* add esp, 0x14 */ tick(s,UINT32_C(0x305f1),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x305f4): { /* ret  */ tick(s,UINT32_C(0x305f4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x305f8): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x305f8),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x305fd): { /* push eax */ tick(s,UINT32_C(0x305fd),1); push(s,s->r[0],32); }
case UINT32_C(0x305fe): { /* call 0x2ef48 */ tick(s,UINT32_C(0x305fe),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x30603),32);s->ip=target;return; }
case UINT32_C(0x30603): { /* add esp, 4 */ tick(s,UINT32_C(0x30603),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30606): { /* push eax */ tick(s,UINT32_C(0x30606),1); push(s,s->r[0],32); }
case UINT32_C(0x30607): { /* push 0x63158 */ tick(s,UINT32_C(0x30607),5); push(s,UINT32_C(0x63158),32); }
case UINT32_C(0x3060c): { /* push 0 */ tick(s,UINT32_C(0x3060c),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3060e): { /* push 0x45 */ tick(s,UINT32_C(0x3060e),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x30610): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x30610),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x30617): { /* shl eax, 4 */ tick(s,UINT32_C(0x30617),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3061a): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x3061a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30620): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30620),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30624): { /* call 0x351e0 */ tick(s,UINT32_C(0x30624),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30629),32);s->ip=target;return; }
case UINT32_C(0x30629): { /* add esp, 0x14 */ tick(s,UINT32_C(0x30629),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3062c): { /* ret  */ tick(s,UINT32_C(0x3062c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30630): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x30630),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x30635): { /* push eax */ tick(s,UINT32_C(0x30635),1); push(s,s->r[0],32); }
case UINT32_C(0x30636): { /* call 0x2ef48 */ tick(s,UINT32_C(0x30636),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x3063b),32);s->ip=target;return; }
case UINT32_C(0x3063b): { /* add esp, 4 */ tick(s,UINT32_C(0x3063b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3063e): { /* push eax */ tick(s,UINT32_C(0x3063e),1); push(s,s->r[0],32); }
case UINT32_C(0x3063f): { /* push 0x63178 */ tick(s,UINT32_C(0x3063f),5); push(s,UINT32_C(0x63178),32); }
case UINT32_C(0x30644): { /* push 0 */ tick(s,UINT32_C(0x30644),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30646): { /* push 0x45 */ tick(s,UINT32_C(0x30646),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x30648): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x30648),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x3064f): { /* shl eax, 4 */ tick(s,UINT32_C(0x3064f),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30652): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30652),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30658): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30658),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x3065c): { /* call 0x351e0 */ tick(s,UINT32_C(0x3065c),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30661),32);s->ip=target;return; }
case UINT32_C(0x30661): { /* add esp, 0x14 */ tick(s,UINT32_C(0x30661),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30664): { /* ret  */ tick(s,UINT32_C(0x30664),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30668): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x30668),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x3066d): { /* push eax */ tick(s,UINT32_C(0x3066d),1); push(s,s->r[0],32); }
case UINT32_C(0x3066e): { /* call 0x2ef48 */ tick(s,UINT32_C(0x3066e),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x30673),32);s->ip=target;return; }
case UINT32_C(0x30673): { /* add esp, 4 */ tick(s,UINT32_C(0x30673),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30676): { /* push eax */ tick(s,UINT32_C(0x30676),1); push(s,s->r[0],32); }
case UINT32_C(0x30677): { /* push 0x6319c */ tick(s,UINT32_C(0x30677),5); push(s,UINT32_C(0x6319c),32); }
case UINT32_C(0x3067c): { /* push 0 */ tick(s,UINT32_C(0x3067c),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3067e): { /* push 0x57 */ tick(s,UINT32_C(0x3067e),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x30680): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x30680),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x30687): { /* shl eax, 4 */ tick(s,UINT32_C(0x30687),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3068a): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x3068a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30690): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30690),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30694): { /* call 0x351e0 */ tick(s,UINT32_C(0x30694),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30699),32);s->ip=target;return; }
case UINT32_C(0x30699): { /* add esp, 0x14 */ tick(s,UINT32_C(0x30699),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3069c): { /* ret  */ tick(s,UINT32_C(0x3069c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x306a0): { /* push ebx */ tick(s,UINT32_C(0x306a0),1); push(s,s->r[3],32); }
case UINT32_C(0x306a1): { /* mov edx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x306a1),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x306a5): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x306a5),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x306ac): { /* shl eax, 4 */ tick(s,UINT32_C(0x306ac),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x306af): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x306af),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x306b5): { /* mov ebx, dword ptr [ebx + eax + 6] */ tick(s,UINT32_C(0x306b5),4); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x306b9): { /* cmp byte ptr [esp + 8], 0 */ tick(s,UINT32_C(0x306b9),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x306be): { /* je 0x306fe */ tick(s,UINT32_C(0x306be),2); if((s->flags&ZF)){s->ip=UINT32_C(0x306fe);return;} }
case UINT32_C(0x306c0): { /* cmp byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x306c0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x306c7): { /* je 0x306ea */ tick(s,UINT32_C(0x306c7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x306ea);return;} }
case UINT32_C(0x306c9): { /* cmp byte ptr [0x66d83], 0 */ tick(s,UINT32_C(0x306c9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d83))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x306d0): { /* jne 0x306ea */ tick(s,UINT32_C(0x306d0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x306ea);return;} }
case UINT32_C(0x306d2): { /* movzx eax, dx */ tick(s,UINT32_C(0x306d2),3); s->r[0]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x306d5): { /* push eax */ tick(s,UINT32_C(0x306d5),1); push(s,s->r[0],32); }
case UINT32_C(0x306d6): { /* call 0x2ef48 */ tick(s,UINT32_C(0x306d6),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x306db),32);s->ip=target;return; }
case UINT32_C(0x306db): { /* add esp, 4 */ tick(s,UINT32_C(0x306db),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x306de): { /* push eax */ tick(s,UINT32_C(0x306de),1); push(s,s->r[0],32); }
case UINT32_C(0x306df): { /* push 0x631b4 */ tick(s,UINT32_C(0x306df),5); push(s,UINT32_C(0x631b4),32); }
case UINT32_C(0x306e4): { /* push 1 */ tick(s,UINT32_C(0x306e4),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x306e6): { /* push 0x45 */ tick(s,UINT32_C(0x306e6),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x306e8): { /* jmp 0x3072f */ tick(s,UINT32_C(0x306e8),2); s->ip=UINT32_C(0x3072f);return; }
case UINT32_C(0x306ea): { /* movzx eax, dx */ tick(s,UINT32_C(0x306ea),3); s->r[0]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x306ed): { /* push eax */ tick(s,UINT32_C(0x306ed),1); push(s,s->r[0],32); }
case UINT32_C(0x306ee): { /* call 0x2ef48 */ tick(s,UINT32_C(0x306ee),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x306f3),32);s->ip=target;return; }
case UINT32_C(0x306f3): { /* add esp, 4 */ tick(s,UINT32_C(0x306f3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x306f6): { /* push eax */ tick(s,UINT32_C(0x306f6),1); push(s,s->r[0],32); }
case UINT32_C(0x306f7): { /* push 0x631e4 */ tick(s,UINT32_C(0x306f7),5); push(s,UINT32_C(0x631e4),32); }
case UINT32_C(0x306fc): { /* jmp 0x3072b */ tick(s,UINT32_C(0x306fc),2); s->ip=UINT32_C(0x3072b);return; }
case UINT32_C(0x306fe): { /* cmp byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x306fe),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30705): { /* je 0x30710 */ tick(s,UINT32_C(0x30705),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30710);return;} }
case UINT32_C(0x30707): { /* cmp byte ptr [0x66d83], 0 */ tick(s,UINT32_C(0x30707),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d83))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3070e): { /* je 0x30719 */ tick(s,UINT32_C(0x3070e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30719);return;} }
case UINT32_C(0x30710): { /* cmp byte ptr [0x66d82], 0 */ tick(s,UINT32_C(0x30710),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d82))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30717): { /* je 0x30738 */ tick(s,UINT32_C(0x30717),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30738);return;} }
case UINT32_C(0x30719): { /* movzx eax, dx */ tick(s,UINT32_C(0x30719),3); s->r[0]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3071c): { /* push eax */ tick(s,UINT32_C(0x3071c),1); push(s,s->r[0],32); }
case UINT32_C(0x3071d): { /* call 0x2ef48 */ tick(s,UINT32_C(0x3071d),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x30722),32);s->ip=target;return; }
case UINT32_C(0x30722): { /* add esp, 4 */ tick(s,UINT32_C(0x30722),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30725): { /* push eax */ tick(s,UINT32_C(0x30725),1); push(s,s->r[0],32); }
case UINT32_C(0x30726): { /* push 0x63228 */ tick(s,UINT32_C(0x30726),5); push(s,UINT32_C(0x63228),32); }
case UINT32_C(0x3072b): { /* push 0 */ tick(s,UINT32_C(0x3072b),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3072d): { /* push 0x57 */ tick(s,UINT32_C(0x3072d),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3072f): { /* push ebx */ tick(s,UINT32_C(0x3072f),1); push(s,s->r[3],32); }
case UINT32_C(0x30730): { /* call 0x351e0 */ tick(s,UINT32_C(0x30730),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30735),32);s->ip=target;return; }
case UINT32_C(0x30735): { /* add esp, 0x14 */ tick(s,UINT32_C(0x30735),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30738): { /* pop ebx */ tick(s,UINT32_C(0x30738),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x30739): { /* ret  */ tick(s,UINT32_C(0x30739),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3073c): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x3073c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x30740): { /* push 0x63260 */ tick(s,UINT32_C(0x30740),5); push(s,UINT32_C(0x63260),32); }
case UINT32_C(0x30745): { /* push 0 */ tick(s,UINT32_C(0x30745),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30747): { /* push 0x46 */ tick(s,UINT32_C(0x30747),2); push(s,UINT32_C(0x46),32); }
case UINT32_C(0x30749): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x30749),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x30750): { /* shl edx, 4 */ tick(s,UINT32_C(0x30750),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x30753): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x30753),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30758): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30758),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x3075c): { /* call 0x351e0 */ tick(s,UINT32_C(0x3075c),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30761),32);s->ip=target;return; }
case UINT32_C(0x30761): { /* add esp, 0x14 */ tick(s,UINT32_C(0x30761),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30764): { /* ret  */ tick(s,UINT32_C(0x30764),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30768): { /* push 0x63290 */ tick(s,UINT32_C(0x30768),5); push(s,UINT32_C(0x63290),32); }
case UINT32_C(0x3076d): { /* push 0 */ tick(s,UINT32_C(0x3076d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3076f): { /* push 0x46 */ tick(s,UINT32_C(0x3076f),2); push(s,UINT32_C(0x46),32); }
case UINT32_C(0x30771): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x30771),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x30778): { /* shl edx, 4 */ tick(s,UINT32_C(0x30778),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x3077b): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x3077b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30780): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30780),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30784): { /* call 0x351e0 */ tick(s,UINT32_C(0x30784),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30789),32);s->ip=target;return; }
case UINT32_C(0x30789): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30789),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3078c): { /* ret  */ tick(s,UINT32_C(0x3078c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30790): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x30790),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x30795): { /* push eax */ tick(s,UINT32_C(0x30795),1); push(s,s->r[0],32); }
case UINT32_C(0x30796): { /* call 0x2ef48 */ tick(s,UINT32_C(0x30796),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x3079b),32);s->ip=target;return; }
case UINT32_C(0x3079b): { /* add esp, 4 */ tick(s,UINT32_C(0x3079b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3079e): { /* push eax */ tick(s,UINT32_C(0x3079e),1); push(s,s->r[0],32); }
case UINT32_C(0x3079f): { /* push 0x632b0 */ tick(s,UINT32_C(0x3079f),5); push(s,UINT32_C(0x632b0),32); }
case UINT32_C(0x307a4): { /* push 0 */ tick(s,UINT32_C(0x307a4),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x307a6): { /* push 0x45 */ tick(s,UINT32_C(0x307a6),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x307a8): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x307a8),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x307af): { /* shl eax, 4 */ tick(s,UINT32_C(0x307af),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x307b2): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x307b2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x307b8): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x307b8),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x307bc): { /* call 0x351e0 */ tick(s,UINT32_C(0x307bc),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x307c1),32);s->ip=target;return; }
case UINT32_C(0x307c1): { /* add esp, 0x14 */ tick(s,UINT32_C(0x307c1),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x307c4): { /* ret  */ tick(s,UINT32_C(0x307c4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x307c8): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x307c8),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x307cd): { /* push eax */ tick(s,UINT32_C(0x307cd),1); push(s,s->r[0],32); }
case UINT32_C(0x307ce): { /* call 0x2ef48 */ tick(s,UINT32_C(0x307ce),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x307d3),32);s->ip=target;return; }
case UINT32_C(0x307d3): { /* add esp, 4 */ tick(s,UINT32_C(0x307d3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x307d6): { /* push eax */ tick(s,UINT32_C(0x307d6),1); push(s,s->r[0],32); }
case UINT32_C(0x307d7): { /* push 0x632d4 */ tick(s,UINT32_C(0x307d7),5); push(s,UINT32_C(0x632d4),32); }
case UINT32_C(0x307dc): { /* push 0 */ tick(s,UINT32_C(0x307dc),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x307de): { /* push 0x57 */ tick(s,UINT32_C(0x307de),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x307e0): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x307e0),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x307e5): { /* shl eax, 4 */ tick(s,UINT32_C(0x307e5),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x307e8): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x307e8),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x307ee): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x307ee),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x307f2): { /* call 0x351e0 */ tick(s,UINT32_C(0x307f2),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x307f7),32);s->ip=target;return; }
case UINT32_C(0x307f7): { /* add esp, 0x14 */ tick(s,UINT32_C(0x307f7),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x307fa): { /* ret  */ tick(s,UINT32_C(0x307fa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x307fc): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x307fc),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x30801): { /* push eax */ tick(s,UINT32_C(0x30801),1); push(s,s->r[0],32); }
case UINT32_C(0x30802): { /* call 0x2ef48 */ tick(s,UINT32_C(0x30802),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x30807),32);s->ip=target;return; }
case UINT32_C(0x30807): { /* add esp, 4 */ tick(s,UINT32_C(0x30807),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3080a): { /* push eax */ tick(s,UINT32_C(0x3080a),1); push(s,s->r[0],32); }
case UINT32_C(0x3080b): { /* push 0x632ec */ tick(s,UINT32_C(0x3080b),5); push(s,UINT32_C(0x632ec),32); }
case UINT32_C(0x30810): { /* push 0 */ tick(s,UINT32_C(0x30810),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30812): { /* push 0x45 */ tick(s,UINT32_C(0x30812),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x30814): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x30814),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x30819): { /* shl eax, 4 */ tick(s,UINT32_C(0x30819),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3081c): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x3081c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30822): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30822),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30826): { /* call 0x351e0 */ tick(s,UINT32_C(0x30826),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x3082b),32);s->ip=target;return; }
case UINT32_C(0x3082b): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3082b),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3082e): { /* ret  */ tick(s,UINT32_C(0x3082e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30830): { /* push 0x6330c */ tick(s,UINT32_C(0x30830),5); push(s,UINT32_C(0x6330c),32); }
case UINT32_C(0x30835): { /* push 0 */ tick(s,UINT32_C(0x30835),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30837): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x30837),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x3083c): { /* push eax */ tick(s,UINT32_C(0x3083c),1); push(s,s->r[0],32); }
case UINT32_C(0x3083d): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x3083d),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x30842): { /* shl eax, 4 */ tick(s,UINT32_C(0x30842),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30845): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30845),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3084b): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x3084b),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x3084f): { /* call 0x351e0 */ tick(s,UINT32_C(0x3084f),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30854),32);s->ip=target;return; }
case UINT32_C(0x30854): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30854),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30857): { /* ret  */ tick(s,UINT32_C(0x30857),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30858): { /* push 0x63324 */ tick(s,UINT32_C(0x30858),5); push(s,UINT32_C(0x63324),32); }
case UINT32_C(0x3085d): { /* push 0 */ tick(s,UINT32_C(0x3085d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3085f): { /* push 0x45 */ tick(s,UINT32_C(0x3085f),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x30861): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x30861),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x30868): { /* shl edx, 4 */ tick(s,UINT32_C(0x30868),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x3086b): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x3086b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30870): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30870),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30874): { /* call 0x351e0 */ tick(s,UINT32_C(0x30874),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30879),32);s->ip=target;return; }
case UINT32_C(0x30879): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30879),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3087c): { /* ret  */ tick(s,UINT32_C(0x3087c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30880): { /* push 0x63340 */ tick(s,UINT32_C(0x30880),5); push(s,UINT32_C(0x63340),32); }
case UINT32_C(0x30885): { /* push 1 */ tick(s,UINT32_C(0x30885),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x30887): { /* push 0x45 */ tick(s,UINT32_C(0x30887),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x30889): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x30889),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x30890): { /* shl edx, 4 */ tick(s,UINT32_C(0x30890),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x30893): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x30893),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30898): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30898),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x3089c): { /* call 0x351e0 */ tick(s,UINT32_C(0x3089c),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x308a1),32);s->ip=target;return; }
case UINT32_C(0x308a1): { /* add esp, 0x10 */ tick(s,UINT32_C(0x308a1),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x308a4): { /* ret  */ tick(s,UINT32_C(0x308a4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x308a8): { /* push 0x63360 */ tick(s,UINT32_C(0x308a8),5); push(s,UINT32_C(0x63360),32); }
case UINT32_C(0x308ad): { /* push 0 */ tick(s,UINT32_C(0x308ad),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x308af): { /* push 0x45 */ tick(s,UINT32_C(0x308af),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x308b1): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x308b1),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x308b8): { /* shl edx, 4 */ tick(s,UINT32_C(0x308b8),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x308bb): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x308bb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x308c0): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x308c0),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x308c4): { /* call 0x351e0 */ tick(s,UINT32_C(0x308c4),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x308c9),32);s->ip=target;return; }
case UINT32_C(0x308c9): { /* add esp, 0x10 */ tick(s,UINT32_C(0x308c9),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x308cc): { /* ret  */ tick(s,UINT32_C(0x308cc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x308d0): { /* push 0x63384 */ tick(s,UINT32_C(0x308d0),5); push(s,UINT32_C(0x63384),32); }
case UINT32_C(0x308d5): { /* push 0 */ tick(s,UINT32_C(0x308d5),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x308d7): { /* push 0x45 */ tick(s,UINT32_C(0x308d7),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x308d9): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x308d9),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x308e0): { /* shl edx, 4 */ tick(s,UINT32_C(0x308e0),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x308e3): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x308e3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x308e8): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x308e8),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x308ec): { /* call 0x351e0 */ tick(s,UINT32_C(0x308ec),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x308f1),32);s->ip=target;return; }
case UINT32_C(0x308f1): { /* add esp, 0x10 */ tick(s,UINT32_C(0x308f1),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x308f4): { /* ret  */ tick(s,UINT32_C(0x308f4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x308f8): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x308f8),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x308fc): { /* push 0x633ac */ tick(s,UINT32_C(0x308fc),5); push(s,UINT32_C(0x633ac),32); }
case UINT32_C(0x30901): { /* push 1 */ tick(s,UINT32_C(0x30901),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x30903): { /* push 0x49 */ tick(s,UINT32_C(0x30903),2); push(s,UINT32_C(0x49),32); }
case UINT32_C(0x30905): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x30905),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x3090a): { /* shl eax, 4 */ tick(s,UINT32_C(0x3090a),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3090d): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x3090d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30913): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30913),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30917): { /* call 0x351e0 */ tick(s,UINT32_C(0x30917),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x3091c),32);s->ip=target;return; }
case UINT32_C(0x3091c): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3091c),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3091f): { /* ret  */ tick(s,UINT32_C(0x3091f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30920): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x30920),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x30924): { /* push 0x633cc */ tick(s,UINT32_C(0x30924),5); push(s,UINT32_C(0x633cc),32); }
case UINT32_C(0x30929): { /* push 1 */ tick(s,UINT32_C(0x30929),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x3092b): { /* push 0x45 */ tick(s,UINT32_C(0x3092b),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x3092d): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x3092d),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x30932): { /* shl eax, 4 */ tick(s,UINT32_C(0x30932),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30935): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30935),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3093b): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x3093b),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x3093f): { /* call 0x351e0 */ tick(s,UINT32_C(0x3093f),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30944),32);s->ip=target;return; }
case UINT32_C(0x30944): { /* add esp, 0x14 */ tick(s,UINT32_C(0x30944),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30947): { /* ret  */ tick(s,UINT32_C(0x30947),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30948): { /* mov ax, word ptr [0x6c000] */ tick(s,UINT32_C(0x30948),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3094e): { /* push 0x633ec */ tick(s,UINT32_C(0x3094e),5); push(s,UINT32_C(0x633ec),32); }
case UINT32_C(0x30953): { /* push 1 */ tick(s,UINT32_C(0x30953),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x30955): { /* push 0x49 */ tick(s,UINT32_C(0x30955),2); push(s,UINT32_C(0x49),32); }
case UINT32_C(0x30957): { /* movzx eax, ax */ tick(s,UINT32_C(0x30957),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3095a): { /* shl eax, 4 */ tick(s,UINT32_C(0x3095a),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3095d): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x3095d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30963): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30963),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30967): { /* call 0x351e0 */ tick(s,UINT32_C(0x30967),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x3096c),32);s->ip=target;return; }
case UINT32_C(0x3096c): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3096c),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3096f): { /* ret  */ tick(s,UINT32_C(0x3096f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30970): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x30970),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x30975): { /* shl eax, 4 */ tick(s,UINT32_C(0x30975),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30978): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30978),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3097e): { /* movzx eax, word ptr [edx + eax + 4] */ tick(s,UINT32_C(0x3097e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x30983): { /* mov edx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x30983),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x30989): { /* mov ax, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x30989),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3098d): { /* cmp ax, 0x5f */ tick(s,UINT32_C(0x3098d),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5f),v=alu(s,2,a,b,16); }
case UINT32_C(0x30991): { /* jb 0x309d3 */ tick(s,UINT32_C(0x30991),2); if((s->flags&CF)){s->ip=UINT32_C(0x309d3);return;} }
case UINT32_C(0x30993): { /* jbe 0x30a05 */ tick(s,UINT32_C(0x30993),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x30a05);return;} }
case UINT32_C(0x30999): { /* cmp ax, 0x6c */ tick(s,UINT32_C(0x30999),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6c),v=alu(s,2,a,b,16); }
case UINT32_C(0x3099d): { /* jb 0x309c2 */ tick(s,UINT32_C(0x3099d),2); if((s->flags&CF)){s->ip=UINT32_C(0x309c2);return;} }
case UINT32_C(0x3099f): { /* cmp ax, 0x6d */ tick(s,UINT32_C(0x3099f),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6d),v=alu(s,2,a,b,16); }
case UINT32_C(0x309a3): { /* jbe 0x30a21 */ tick(s,UINT32_C(0x309a3),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x30a21);return;} }
case UINT32_C(0x309a9): { /* cmp ax, 0x6e */ tick(s,UINT32_C(0x309a9),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6e),v=alu(s,2,a,b,16); }
case UINT32_C(0x309ad): { /* jbe 0x30a1a */ tick(s,UINT32_C(0x309ad),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x30a1a);return;} }
case UINT32_C(0x309b3): { /* cmp ax, 0x7a */ tick(s,UINT32_C(0x309b3),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7a),v=alu(s,2,a,b,16); }
case UINT32_C(0x309b7): { /* je 0x30a21 */ tick(s,UINT32_C(0x309b7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x30a21);return;} }
case UINT32_C(0x309bd): { /* jmp 0x30a28 */ tick(s,UINT32_C(0x309bd),5); s->ip=UINT32_C(0x30a28);return; }
case UINT32_C(0x309c2): { /* cmp ax, 0x60 */ tick(s,UINT32_C(0x309c2),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x60),v=alu(s,2,a,b,16); }
case UINT32_C(0x309c6): { /* jbe 0x30a0c */ tick(s,UINT32_C(0x309c6),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x30a0c);return;} }
case UINT32_C(0x309c8): { /* cmp ax, 0x61 */ tick(s,UINT32_C(0x309c8),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x61),v=alu(s,2,a,b,16); }
case UINT32_C(0x309cc): { /* je 0x30a13 */ tick(s,UINT32_C(0x309cc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30a13);return;} }
case UINT32_C(0x309ce): { /* jmp 0x30a28 */ tick(s,UINT32_C(0x309ce),5); s->ip=UINT32_C(0x30a28);return; }
case UINT32_C(0x309d3): { /* cmp ax, 0x5c */ tick(s,UINT32_C(0x309d3),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,16); }
case UINT32_C(0x309d7): { /* jb 0x309e3 */ tick(s,UINT32_C(0x309d7),2); if((s->flags&CF)){s->ip=UINT32_C(0x309e3);return;} }
case UINT32_C(0x309d9): { /* jbe 0x309f0 */ tick(s,UINT32_C(0x309d9),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x309f0);return;} }
case UINT32_C(0x309db): { /* cmp ax, 0x5d */ tick(s,UINT32_C(0x309db),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5d),v=alu(s,2,a,b,16); }
case UINT32_C(0x309df): { /* jbe 0x309f7 */ tick(s,UINT32_C(0x309df),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x309f7);return;} }
case UINT32_C(0x309e1): { /* jmp 0x309fe */ tick(s,UINT32_C(0x309e1),2); s->ip=UINT32_C(0x309fe);return; }
case UINT32_C(0x309e3): { /* cmp ax, 0x53 */ tick(s,UINT32_C(0x309e3),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x53),v=alu(s,2,a,b,16); }
case UINT32_C(0x309e7): { /* jne 0x30a28 */ tick(s,UINT32_C(0x309e7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30a28);return;} }
case UINT32_C(0x309e9): { /* mov eax, 0x6342c */ tick(s,UINT32_C(0x309e9),5); s->r[0]=(UINT32_C(0x6342c)); }
case UINT32_C(0x309ee): { /* jmp 0x30a44 */ tick(s,UINT32_C(0x309ee),2); s->ip=UINT32_C(0x30a44);return; }
case UINT32_C(0x309f0): { /* mov eax, 0x63430 */ tick(s,UINT32_C(0x309f0),5); s->r[0]=(UINT32_C(0x63430)); }
case UINT32_C(0x309f5): { /* jmp 0x30a44 */ tick(s,UINT32_C(0x309f5),2); s->ip=UINT32_C(0x30a44);return; }
case UINT32_C(0x309f7): { /* mov eax, 0x63434 */ tick(s,UINT32_C(0x309f7),5); s->r[0]=(UINT32_C(0x63434)); }
case UINT32_C(0x309fc): { /* jmp 0x30a44 */ tick(s,UINT32_C(0x309fc),2); s->ip=UINT32_C(0x30a44);return; }
case UINT32_C(0x309fe): { /* mov eax, 0x63438 */ tick(s,UINT32_C(0x309fe),5); s->r[0]=(UINT32_C(0x63438)); }
case UINT32_C(0x30a03): { /* jmp 0x30a44 */ tick(s,UINT32_C(0x30a03),2); s->ip=UINT32_C(0x30a44);return; }
case UINT32_C(0x30a05): { /* mov eax, 0x6343c */ tick(s,UINT32_C(0x30a05),5); s->r[0]=(UINT32_C(0x6343c)); }
case UINT32_C(0x30a0a): { /* jmp 0x30a44 */ tick(s,UINT32_C(0x30a0a),2); s->ip=UINT32_C(0x30a44);return; }
case UINT32_C(0x30a0c): { /* mov eax, 0x63440 */ tick(s,UINT32_C(0x30a0c),5); s->r[0]=(UINT32_C(0x63440)); }
case UINT32_C(0x30a11): { /* jmp 0x30a44 */ tick(s,UINT32_C(0x30a11),2); s->ip=UINT32_C(0x30a44);return; }
case UINT32_C(0x30a13): { /* mov eax, 0x63444 */ tick(s,UINT32_C(0x30a13),5); s->r[0]=(UINT32_C(0x63444)); }
case UINT32_C(0x30a18): { /* jmp 0x30a44 */ tick(s,UINT32_C(0x30a18),2); s->ip=UINT32_C(0x30a44);return; }
case UINT32_C(0x30a1a): { /* mov eax, 0x63448 */ tick(s,UINT32_C(0x30a1a),5); s->r[0]=(UINT32_C(0x63448)); }
case UINT32_C(0x30a1f): { /* jmp 0x30a44 */ tick(s,UINT32_C(0x30a1f),2); s->ip=UINT32_C(0x30a44);return; }
case UINT32_C(0x30a21): { /* mov eax, 0x6344c */ tick(s,UINT32_C(0x30a21),5); s->r[0]=(UINT32_C(0x6344c)); }
case UINT32_C(0x30a26): { /* jmp 0x30a44 */ tick(s,UINT32_C(0x30a26),2); s->ip=UINT32_C(0x30a44);return; }
case UINT32_C(0x30a28): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x30a28),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x30a2d): { /* shl eax, 4 */ tick(s,UINT32_C(0x30a2d),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30a30): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30a30),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30a36): { /* movzx eax, word ptr [edx + eax + 4] */ tick(s,UINT32_C(0x30a36),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x30a3b): { /* push eax */ tick(s,UINT32_C(0x30a3b),1); push(s,s->r[0],32); }
case UINT32_C(0x30a3c): { /* call 0x2ef48 */ tick(s,UINT32_C(0x30a3c),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x30a41),32);s->ip=target;return; }
case UINT32_C(0x30a41): { /* add esp, 4 */ tick(s,UINT32_C(0x30a41),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30a44): { /* push eax */ tick(s,UINT32_C(0x30a44),1); push(s,s->r[0],32); }
case UINT32_C(0x30a45): { /* push 0x63450 */ tick(s,UINT32_C(0x30a45),5); push(s,UINT32_C(0x63450),32); }
case UINT32_C(0x30a4a): { /* push 0 */ tick(s,UINT32_C(0x30a4a),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30a4c): { /* movsx eax, byte ptr [esp + 0x14] */ tick(s,UINT32_C(0x30a4c),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),8),8)); }
case UINT32_C(0x30a51): { /* push eax */ tick(s,UINT32_C(0x30a51),1); push(s,s->r[0],32); }
case UINT32_C(0x30a52): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x30a52),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x30a57): { /* shl eax, 4 */ tick(s,UINT32_C(0x30a57),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30a5a): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30a5a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30a60): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30a60),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30a64): { /* call 0x351e0 */ tick(s,UINT32_C(0x30a64),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30a69),32);s->ip=target;return; }
case UINT32_C(0x30a69): { /* add esp, 0x14 */ tick(s,UINT32_C(0x30a69),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30a6c): { /* ret  */ tick(s,UINT32_C(0x30a6c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30a70): { /* push 0x6347c */ tick(s,UINT32_C(0x30a70),5); push(s,UINT32_C(0x6347c),32); }
case UINT32_C(0x30a75): { /* push 0 */ tick(s,UINT32_C(0x30a75),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30a77): { /* push 0x49 */ tick(s,UINT32_C(0x30a77),2); push(s,UINT32_C(0x49),32); }
case UINT32_C(0x30a79): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x30a79),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x30a80): { /* shl edx, 4 */ tick(s,UINT32_C(0x30a80),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x30a83): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x30a83),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30a88): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30a88),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30a8c): { /* call 0x351e0 */ tick(s,UINT32_C(0x30a8c),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30a91),32);s->ip=target;return; }
case UINT32_C(0x30a91): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30a91),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30a94): { /* ret  */ tick(s,UINT32_C(0x30a94),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30a98): { /* cmp byte ptr [0x66d82], 0 */ tick(s,UINT32_C(0x30a98),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d82))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30a9f): { /* je 0x30ac5 */ tick(s,UINT32_C(0x30a9f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30ac5);return;} }
case UINT32_C(0x30aa1): { /* push 0x634a8 */ tick(s,UINT32_C(0x30aa1),5); push(s,UINT32_C(0x634a8),32); }
case UINT32_C(0x30aa6): { /* push 0 */ tick(s,UINT32_C(0x30aa6),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30aa8): { /* push 0x49 */ tick(s,UINT32_C(0x30aa8),2); push(s,UINT32_C(0x49),32); }
case UINT32_C(0x30aaa): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x30aaa),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x30ab1): { /* shl edx, 4 */ tick(s,UINT32_C(0x30ab1),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x30ab4): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x30ab4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30ab9): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30ab9),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30abd): { /* call 0x351e0 */ tick(s,UINT32_C(0x30abd),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30ac2),32);s->ip=target;return; }
case UINT32_C(0x30ac2): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30ac2),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30ac5): { /* ret  */ tick(s,UINT32_C(0x30ac5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30ac8): { /* push 0x634c4 */ tick(s,UINT32_C(0x30ac8),5); push(s,UINT32_C(0x634c4),32); }
case UINT32_C(0x30acd): { /* push 0 */ tick(s,UINT32_C(0x30acd),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30acf): { /* push 0x57 */ tick(s,UINT32_C(0x30acf),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x30ad1): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x30ad1),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x30ad6): { /* shl edx, 4 */ tick(s,UINT32_C(0x30ad6),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x30ad9): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x30ad9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30ade): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30ade),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30ae2): { /* call 0x351e0 */ tick(s,UINT32_C(0x30ae2),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30ae7),32);s->ip=target;return; }
case UINT32_C(0x30ae7): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30ae7),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30aea): { /* ret  */ tick(s,UINT32_C(0x30aea),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30aec): { /* push 0x634e0 */ tick(s,UINT32_C(0x30aec),5); push(s,UINT32_C(0x634e0),32); }
case UINT32_C(0x30af1): { /* push 0 */ tick(s,UINT32_C(0x30af1),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30af3): { /* push 0x45 */ tick(s,UINT32_C(0x30af3),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x30af5): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x30af5),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x30afa): { /* shl edx, 4 */ tick(s,UINT32_C(0x30afa),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x30afd): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x30afd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30b02): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30b02),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30b06): { /* call 0x351e0 */ tick(s,UINT32_C(0x30b06),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30b0b),32);s->ip=target;return; }
case UINT32_C(0x30b0b): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30b0b),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30b0e): { /* ret  */ tick(s,UINT32_C(0x30b0e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30b10): { /* push ebp */ tick(s,UINT32_C(0x30b10),1); push(s,s->r[5],32); }
case UINT32_C(0x30b11): { /* mov ebp, esp */ tick(s,UINT32_C(0x30b11),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x30b13): { /* push 0x63500 */ tick(s,UINT32_C(0x30b13),5); push(s,UINT32_C(0x63500),32); }
case UINT32_C(0x30b18): { /* push 1 */ tick(s,UINT32_C(0x30b18),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x30b1a): { /* cmp byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x30b1a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30b21): { /* je 0x30b2a */ tick(s,UINT32_C(0x30b21),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30b2a);return;} }
case UINT32_C(0x30b23): { /* mov eax, 0x57 */ tick(s,UINT32_C(0x30b23),5); s->r[0]=(UINT32_C(0x57)); }
case UINT32_C(0x30b28): { /* jmp 0x30b2f */ tick(s,UINT32_C(0x30b28),2); s->ip=UINT32_C(0x30b2f);return; }
case UINT32_C(0x30b2a): { /* mov eax, 0x49 */ tick(s,UINT32_C(0x30b2a),5); s->r[0]=(UINT32_C(0x49)); }
case UINT32_C(0x30b2f): { /* push eax */ tick(s,UINT32_C(0x30b2f),1); push(s,s->r[0],32); }
case UINT32_C(0x30b30): { /* movzx eax, word ptr [ebp + 8] */ tick(s,UINT32_C(0x30b30),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),16)); }
case UINT32_C(0x30b34): { /* shl eax, 4 */ tick(s,UINT32_C(0x30b34),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30b37): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30b37),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30b3d): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30b3d),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30b41): { /* call 0x351e0 */ tick(s,UINT32_C(0x30b41),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30b46),32);s->ip=target;return; }
case UINT32_C(0x30b46): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30b46),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30b49): { /* pop ebp */ tick(s,UINT32_C(0x30b49),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x30b4a): { /* ret  */ tick(s,UINT32_C(0x30b4a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30b4c): { /* push 0x63528 */ tick(s,UINT32_C(0x30b4c),5); push(s,UINT32_C(0x63528),32); }
case UINT32_C(0x30b51): { /* push 0 */ tick(s,UINT32_C(0x30b51),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30b53): { /* push 0x45 */ tick(s,UINT32_C(0x30b53),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x30b55): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x30b55),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x30b5a): { /* shl edx, 4 */ tick(s,UINT32_C(0x30b5a),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x30b5d): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x30b5d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30b62): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30b62),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30b66): { /* call 0x351e0 */ tick(s,UINT32_C(0x30b66),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30b6b),32);s->ip=target;return; }
case UINT32_C(0x30b6b): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30b6b),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30b6e): { /* ret  */ tick(s,UINT32_C(0x30b6e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30b70): { /* push 0x63558 */ tick(s,UINT32_C(0x30b70),5); push(s,UINT32_C(0x63558),32); }
case UINT32_C(0x30b75): { /* push 0 */ tick(s,UINT32_C(0x30b75),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30b77): { /* push 0x45 */ tick(s,UINT32_C(0x30b77),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x30b79): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x30b79),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x30b7e): { /* shl edx, 4 */ tick(s,UINT32_C(0x30b7e),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x30b81): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x30b81),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30b86): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30b86),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30b8a): { /* call 0x351e0 */ tick(s,UINT32_C(0x30b8a),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30b8f),32);s->ip=target;return; }
case UINT32_C(0x30b8f): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30b8f),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30b92): { /* ret  */ tick(s,UINT32_C(0x30b92),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30b94): { /* push 0x63578 */ tick(s,UINT32_C(0x30b94),5); push(s,UINT32_C(0x63578),32); }
case UINT32_C(0x30b99): { /* push 0 */ tick(s,UINT32_C(0x30b99),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30b9b): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x30b9b),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x30ba0): { /* push eax */ tick(s,UINT32_C(0x30ba0),1); push(s,s->r[0],32); }
case UINT32_C(0x30ba1): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x30ba1),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x30ba6): { /* shl eax, 4 */ tick(s,UINT32_C(0x30ba6),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30ba9): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30ba9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30baf): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30baf),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30bb3): { /* call 0x351e0 */ tick(s,UINT32_C(0x30bb3),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30bb8),32);s->ip=target;return; }
case UINT32_C(0x30bb8): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30bb8),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30bbb): { /* ret  */ tick(s,UINT32_C(0x30bbb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30bbc): { /* push 0x63590 */ tick(s,UINT32_C(0x30bbc),5); push(s,UINT32_C(0x63590),32); }
case UINT32_C(0x30bc1): { /* push 0 */ tick(s,UINT32_C(0x30bc1),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30bc3): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x30bc3),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x30bc8): { /* push eax */ tick(s,UINT32_C(0x30bc8),1); push(s,s->r[0],32); }
case UINT32_C(0x30bc9): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x30bc9),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x30bce): { /* shl eax, 4 */ tick(s,UINT32_C(0x30bce),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30bd1): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30bd1),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30bd7): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30bd7),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30bdb): { /* call 0x351e0 */ tick(s,UINT32_C(0x30bdb),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30be0),32);s->ip=target;return; }
case UINT32_C(0x30be0): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30be0),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30be3): { /* ret  */ tick(s,UINT32_C(0x30be3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30be4): { /* push 0x635ac */ tick(s,UINT32_C(0x30be4),5); push(s,UINT32_C(0x635ac),32); }
case UINT32_C(0x30be9): { /* push 0 */ tick(s,UINT32_C(0x30be9),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30beb): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x30beb),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x30bf0): { /* push eax */ tick(s,UINT32_C(0x30bf0),1); push(s,s->r[0],32); }
case UINT32_C(0x30bf1): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x30bf1),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x30bf6): { /* shl eax, 4 */ tick(s,UINT32_C(0x30bf6),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30bf9): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30bf9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30bff): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30bff),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30c03): { /* call 0x351e0 */ tick(s,UINT32_C(0x30c03),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30c08),32);s->ip=target;return; }
case UINT32_C(0x30c08): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30c08),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30c0b): { /* ret  */ tick(s,UINT32_C(0x30c0b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30c0c): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x30c0c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x30c10): { /* push 0x635c4 */ tick(s,UINT32_C(0x30c10),5); push(s,UINT32_C(0x635c4),32); }
case UINT32_C(0x30c15): { /* push 0 */ tick(s,UINT32_C(0x30c15),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30c17): { /* movsx eax, byte ptr [esp + 0x14] */ tick(s,UINT32_C(0x30c17),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),8),8)); }
case UINT32_C(0x30c1c): { /* push eax */ tick(s,UINT32_C(0x30c1c),1); push(s,s->r[0],32); }
case UINT32_C(0x30c1d): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x30c1d),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x30c22): { /* shl eax, 4 */ tick(s,UINT32_C(0x30c22),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30c25): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30c25),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30c2b): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30c2b),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30c2f): { /* call 0x351e0 */ tick(s,UINT32_C(0x30c2f),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30c34),32);s->ip=target;return; }
case UINT32_C(0x30c34): { /* add esp, 0x14 */ tick(s,UINT32_C(0x30c34),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30c37): { /* ret  */ tick(s,UINT32_C(0x30c37),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30c38): { /* push 0x635d0 */ tick(s,UINT32_C(0x30c38),5); push(s,UINT32_C(0x635d0),32); }
case UINT32_C(0x30c3d): { /* push 0 */ tick(s,UINT32_C(0x30c3d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30c3f): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x30c3f),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x30c44): { /* push eax */ tick(s,UINT32_C(0x30c44),1); push(s,s->r[0],32); }
case UINT32_C(0x30c45): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x30c45),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x30c4a): { /* shl eax, 4 */ tick(s,UINT32_C(0x30c4a),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30c4d): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30c4d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30c53): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30c53),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30c57): { /* call 0x351e0 */ tick(s,UINT32_C(0x30c57),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30c5c),32);s->ip=target;return; }
case UINT32_C(0x30c5c): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30c5c),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30c5f): { /* ret  */ tick(s,UINT32_C(0x30c5f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30c60): { /* push 0x635ec */ tick(s,UINT32_C(0x30c60),5); push(s,UINT32_C(0x635ec),32); }
case UINT32_C(0x30c65): { /* push 0 */ tick(s,UINT32_C(0x30c65),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30c67): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x30c67),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x30c6c): { /* push eax */ tick(s,UINT32_C(0x30c6c),1); push(s,s->r[0],32); }
case UINT32_C(0x30c6d): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x30c6d),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x30c72): { /* shl eax, 4 */ tick(s,UINT32_C(0x30c72),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30c75): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30c75),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30c7b): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30c7b),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30c7f): { /* call 0x351e0 */ tick(s,UINT32_C(0x30c7f),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30c84),32);s->ip=target;return; }
case UINT32_C(0x30c84): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30c84),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30c87): { /* ret  */ tick(s,UINT32_C(0x30c87),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30c88): { /* push 0x63618 */ tick(s,UINT32_C(0x30c88),5); push(s,UINT32_C(0x63618),32); }
case UINT32_C(0x30c8d): { /* push 0 */ tick(s,UINT32_C(0x30c8d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30c8f): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x30c8f),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x30c94): { /* push eax */ tick(s,UINT32_C(0x30c94),1); push(s,s->r[0],32); }
case UINT32_C(0x30c95): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x30c95),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x30c9a): { /* shl eax, 4 */ tick(s,UINT32_C(0x30c9a),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30c9d): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30c9d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30ca3): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30ca3),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30ca7): { /* call 0x351e0 */ tick(s,UINT32_C(0x30ca7),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30cac),32);s->ip=target;return; }
case UINT32_C(0x30cac): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30cac),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30caf): { /* ret  */ tick(s,UINT32_C(0x30caf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30cb0): { /* push 0x63638 */ tick(s,UINT32_C(0x30cb0),5); push(s,UINT32_C(0x63638),32); }
case UINT32_C(0x30cb5): { /* push 0 */ tick(s,UINT32_C(0x30cb5),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30cb7): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x30cb7),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x30cbc): { /* push eax */ tick(s,UINT32_C(0x30cbc),1); push(s,s->r[0],32); }
case UINT32_C(0x30cbd): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x30cbd),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x30cc2): { /* shl eax, 4 */ tick(s,UINT32_C(0x30cc2),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30cc5): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30cc5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30ccb): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30ccb),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30ccf): { /* call 0x351e0 */ tick(s,UINT32_C(0x30ccf),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30cd4),32);s->ip=target;return; }
case UINT32_C(0x30cd4): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30cd4),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30cd7): { /* ret  */ tick(s,UINT32_C(0x30cd7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30cd8): { /* push 0x63658 */ tick(s,UINT32_C(0x30cd8),5); push(s,UINT32_C(0x63658),32); }
case UINT32_C(0x30cdd): { /* push 0 */ tick(s,UINT32_C(0x30cdd),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30cdf): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x30cdf),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x30ce4): { /* push eax */ tick(s,UINT32_C(0x30ce4),1); push(s,s->r[0],32); }
case UINT32_C(0x30ce5): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x30ce5),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x30cea): { /* shl eax, 4 */ tick(s,UINT32_C(0x30cea),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30ced): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30ced),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30cf3): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30cf3),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30cf7): { /* call 0x351e0 */ tick(s,UINT32_C(0x30cf7),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30cfc),32);s->ip=target;return; }
case UINT32_C(0x30cfc): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30cfc),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30cff): { /* ret  */ tick(s,UINT32_C(0x30cff),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30d00): { /* push ebx */ tick(s,UINT32_C(0x30d00),1); push(s,s->r[3],32); }
case UINT32_C(0x30d01): { /* movzx ebx, word ptr [esp + 8] */ tick(s,UINT32_C(0x30d01),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x30d06): { /* shl ebx, 4 */ tick(s,UINT32_C(0x30d06),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x30d09): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x30d09),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30d0e): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x30d0e),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x30d12): { /* push eax */ tick(s,UINT32_C(0x30d12),1); push(s,s->r[0],32); }
case UINT32_C(0x30d13): { /* call 0x2ef48 */ tick(s,UINT32_C(0x30d13),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x30d18),32);s->ip=target;return; }
case UINT32_C(0x30d18): { /* add esp, 4 */ tick(s,UINT32_C(0x30d18),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30d1b): { /* cmp byte ptr [eax], 0x3f */ tick(s,UINT32_C(0x30d1b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x30d1e): { /* je 0x30d51 */ tick(s,UINT32_C(0x30d1e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30d51);return;} }
case UINT32_C(0x30d20): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x30d20),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30d25): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x30d25),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x30d29): { /* push eax */ tick(s,UINT32_C(0x30d29),1); push(s,s->r[0],32); }
case UINT32_C(0x30d2a): { /* call 0x2ef48 */ tick(s,UINT32_C(0x30d2a),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x30d2f),32);s->ip=target;return; }
case UINT32_C(0x30d2f): { /* add esp, 4 */ tick(s,UINT32_C(0x30d2f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30d32): { /* push eax */ tick(s,UINT32_C(0x30d32),1); push(s,s->r[0],32); }
case UINT32_C(0x30d33): { /* push 0x63678 */ tick(s,UINT32_C(0x30d33),5); push(s,UINT32_C(0x63678),32); }
case UINT32_C(0x30d38): { /* push 0 */ tick(s,UINT32_C(0x30d38),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30d3a): { /* movsx eax, byte ptr [esp + 0x18] */ tick(s,UINT32_C(0x30d3a),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),8),8)); }
case UINT32_C(0x30d3f): { /* push eax */ tick(s,UINT32_C(0x30d3f),1); push(s,s->r[0],32); }
case UINT32_C(0x30d40): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x30d40),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30d45): { /* push dword ptr [ebx + eax + 6] */ tick(s,UINT32_C(0x30d45),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30d49): { /* call 0x351e0 */ tick(s,UINT32_C(0x30d49),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30d4e),32);s->ip=target;return; }
case UINT32_C(0x30d4e): { /* add esp, 0x14 */ tick(s,UINT32_C(0x30d4e),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30d51): { /* pop ebx */ tick(s,UINT32_C(0x30d51),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x30d52): { /* ret  */ tick(s,UINT32_C(0x30d52),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30d54): { /* push 0x6368c */ tick(s,UINT32_C(0x30d54),5); push(s,UINT32_C(0x6368c),32); }
case UINT32_C(0x30d59): { /* push 0 */ tick(s,UINT32_C(0x30d59),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30d5b): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x30d5b),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x30d60): { /* push eax */ tick(s,UINT32_C(0x30d60),1); push(s,s->r[0],32); }
case UINT32_C(0x30d61): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x30d61),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x30d66): { /* shl eax, 4 */ tick(s,UINT32_C(0x30d66),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30d69): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30d69),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30d6f): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30d6f),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30d73): { /* call 0x351e0 */ tick(s,UINT32_C(0x30d73),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30d78),32);s->ip=target;return; }
case UINT32_C(0x30d78): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30d78),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30d7b): { /* ret  */ tick(s,UINT32_C(0x30d7b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30d7c): { /* push 0x636a8 */ tick(s,UINT32_C(0x30d7c),5); push(s,UINT32_C(0x636a8),32); }
case UINT32_C(0x30d81): { /* push 0 */ tick(s,UINT32_C(0x30d81),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30d83): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x30d83),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x30d88): { /* push eax */ tick(s,UINT32_C(0x30d88),1); push(s,s->r[0],32); }
case UINT32_C(0x30d89): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x30d89),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x30d8e): { /* shl eax, 4 */ tick(s,UINT32_C(0x30d8e),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30d91): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30d91),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30d97): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30d97),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30d9b): { /* call 0x351e0 */ tick(s,UINT32_C(0x30d9b),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30da0),32);s->ip=target;return; }
case UINT32_C(0x30da0): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30da0),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30da3): { /* ret  */ tick(s,UINT32_C(0x30da3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30da4): { /* push 0x636c4 */ tick(s,UINT32_C(0x30da4),5); push(s,UINT32_C(0x636c4),32); }
case UINT32_C(0x30da9): { /* push 0 */ tick(s,UINT32_C(0x30da9),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30dab): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x30dab),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x30db0): { /* push eax */ tick(s,UINT32_C(0x30db0),1); push(s,s->r[0],32); }
case UINT32_C(0x30db1): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x30db1),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x30db6): { /* shl eax, 4 */ tick(s,UINT32_C(0x30db6),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30db9): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30db9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30dbf): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30dbf),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30dc3): { /* call 0x351e0 */ tick(s,UINT32_C(0x30dc3),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30dc8),32);s->ip=target;return; }
case UINT32_C(0x30dc8): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30dc8),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30dcb): { /* ret  */ tick(s,UINT32_C(0x30dcb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30dcc): { /* push 0x636d8 */ tick(s,UINT32_C(0x30dcc),5); push(s,UINT32_C(0x636d8),32); }
case UINT32_C(0x30dd1): { /* push 1 */ tick(s,UINT32_C(0x30dd1),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x30dd3): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x30dd3),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x30dd8): { /* push eax */ tick(s,UINT32_C(0x30dd8),1); push(s,s->r[0],32); }
case UINT32_C(0x30dd9): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x30dd9),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x30dde): { /* shl eax, 4 */ tick(s,UINT32_C(0x30dde),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30de1): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30de1),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30de7): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30de7),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30deb): { /* call 0x351e0 */ tick(s,UINT32_C(0x30deb),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30df0),32);s->ip=target;return; }
case UINT32_C(0x30df0): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30df0),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30df3): { /* ret  */ tick(s,UINT32_C(0x30df3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30df4): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x30df4),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x30df9): { /* push eax */ tick(s,UINT32_C(0x30df9),1); push(s,s->r[0],32); }
case UINT32_C(0x30dfa): { /* call 0x2ef48 */ tick(s,UINT32_C(0x30dfa),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x30dff),32);s->ip=target;return; }
case UINT32_C(0x30dff): { /* add esp, 4 */ tick(s,UINT32_C(0x30dff),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30e02): { /* push eax */ tick(s,UINT32_C(0x30e02),1); push(s,s->r[0],32); }
case UINT32_C(0x30e03): { /* push 0x636f0 */ tick(s,UINT32_C(0x30e03),5); push(s,UINT32_C(0x636f0),32); }
case UINT32_C(0x30e08): { /* push 1 */ tick(s,UINT32_C(0x30e08),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x30e0a): { /* push 0x57 */ tick(s,UINT32_C(0x30e0a),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x30e0c): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x30e0c),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x30e11): { /* shl eax, 4 */ tick(s,UINT32_C(0x30e11),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30e14): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30e14),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30e1a): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30e1a),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30e1e): { /* call 0x351e0 */ tick(s,UINT32_C(0x30e1e),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30e23),32);s->ip=target;return; }
case UINT32_C(0x30e23): { /* add esp, 0x14 */ tick(s,UINT32_C(0x30e23),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30e26): { /* ret  */ tick(s,UINT32_C(0x30e26),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30e28): { /* push 0x6372c */ tick(s,UINT32_C(0x30e28),5); push(s,UINT32_C(0x6372c),32); }
case UINT32_C(0x30e2d): { /* push 0 */ tick(s,UINT32_C(0x30e2d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30e2f): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x30e2f),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x30e34): { /* push eax */ tick(s,UINT32_C(0x30e34),1); push(s,s->r[0],32); }
case UINT32_C(0x30e35): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x30e35),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x30e3a): { /* shl eax, 4 */ tick(s,UINT32_C(0x30e3a),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30e3d): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30e3d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30e43): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30e43),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30e47): { /* call 0x351e0 */ tick(s,UINT32_C(0x30e47),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30e4c),32);s->ip=target;return; }
case UINT32_C(0x30e4c): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30e4c),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30e4f): { /* ret  */ tick(s,UINT32_C(0x30e4f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30e50): { /* push 0x63748 */ tick(s,UINT32_C(0x30e50),5); push(s,UINT32_C(0x63748),32); }
case UINT32_C(0x30e55): { /* push 0 */ tick(s,UINT32_C(0x30e55),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30e57): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x30e57),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x30e5c): { /* push eax */ tick(s,UINT32_C(0x30e5c),1); push(s,s->r[0],32); }
case UINT32_C(0x30e5d): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x30e5d),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x30e62): { /* shl eax, 4 */ tick(s,UINT32_C(0x30e62),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30e65): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30e65),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30e6b): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30e6b),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30e6f): { /* call 0x351e0 */ tick(s,UINT32_C(0x30e6f),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30e74),32);s->ip=target;return; }
case UINT32_C(0x30e74): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30e74),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30e77): { /* ret  */ tick(s,UINT32_C(0x30e77),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30e78): { /* push 0x6376c */ tick(s,UINT32_C(0x30e78),5); push(s,UINT32_C(0x6376c),32); }
case UINT32_C(0x30e7d): { /* push 0 */ tick(s,UINT32_C(0x30e7d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30e7f): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x30e7f),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x30e84): { /* push eax */ tick(s,UINT32_C(0x30e84),1); push(s,s->r[0],32); }
case UINT32_C(0x30e85): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x30e85),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x30e8a): { /* shl eax, 4 */ tick(s,UINT32_C(0x30e8a),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30e8d): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30e8d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30e93): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30e93),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30e97): { /* call 0x351e0 */ tick(s,UINT32_C(0x30e97),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30e9c),32);s->ip=target;return; }
case UINT32_C(0x30e9c): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30e9c),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30e9f): { /* ret  */ tick(s,UINT32_C(0x30e9f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30ea0): { /* push 0x63788 */ tick(s,UINT32_C(0x30ea0),5); push(s,UINT32_C(0x63788),32); }
case UINT32_C(0x30ea5): { /* push 0 */ tick(s,UINT32_C(0x30ea5),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30ea7): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x30ea7),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x30eac): { /* push eax */ tick(s,UINT32_C(0x30eac),1); push(s,s->r[0],32); }
case UINT32_C(0x30ead): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x30ead),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x30eb2): { /* shl eax, 4 */ tick(s,UINT32_C(0x30eb2),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30eb5): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30eb5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30ebb): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30ebb),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30ebf): { /* call 0x351e0 */ tick(s,UINT32_C(0x30ebf),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30ec4),32);s->ip=target;return; }
case UINT32_C(0x30ec4): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30ec4),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30ec7): { /* ret  */ tick(s,UINT32_C(0x30ec7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30ec8): { /* push 0x637a8 */ tick(s,UINT32_C(0x30ec8),5); push(s,UINT32_C(0x637a8),32); }
case UINT32_C(0x30ecd): { /* push 0 */ tick(s,UINT32_C(0x30ecd),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30ecf): { /* push 0x57 */ tick(s,UINT32_C(0x30ecf),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x30ed1): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x30ed1),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x30ed8): { /* shl edx, 4 */ tick(s,UINT32_C(0x30ed8),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x30edb): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x30edb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30ee0): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30ee0),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30ee4): { /* call 0x351e0 */ tick(s,UINT32_C(0x30ee4),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30ee9),32);s->ip=target;return; }
case UINT32_C(0x30ee9): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30ee9),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30eec): { /* ret  */ tick(s,UINT32_C(0x30eec),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30ef0): { /* push 0x637f4 */ tick(s,UINT32_C(0x30ef0),5); push(s,UINT32_C(0x637f4),32); }
case UINT32_C(0x30ef5): { /* push 0 */ tick(s,UINT32_C(0x30ef5),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30ef7): { /* push 0x57 */ tick(s,UINT32_C(0x30ef7),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x30ef9): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x30ef9),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x30f00): { /* shl edx, 4 */ tick(s,UINT32_C(0x30f00),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x30f03): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x30f03),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30f08): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30f08),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30f0c): { /* call 0x351e0 */ tick(s,UINT32_C(0x30f0c),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30f11),32);s->ip=target;return; }
case UINT32_C(0x30f11): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30f11),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30f14): { /* ret  */ tick(s,UINT32_C(0x30f14),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30f18): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x30f18),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x30f1c): { /* push 0x63824 */ tick(s,UINT32_C(0x30f1c),5); push(s,UINT32_C(0x63824),32); }
case UINT32_C(0x30f21): { /* push 0 */ tick(s,UINT32_C(0x30f21),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30f23): { /* push 0x57 */ tick(s,UINT32_C(0x30f23),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x30f25): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x30f25),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x30f2c): { /* shl edx, 4 */ tick(s,UINT32_C(0x30f2c),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x30f2f): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x30f2f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30f34): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30f34),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30f38): { /* call 0x351e0 */ tick(s,UINT32_C(0x30f38),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30f3d),32);s->ip=target;return; }
case UINT32_C(0x30f3d): { /* add esp, 0x14 */ tick(s,UINT32_C(0x30f3d),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30f40): { /* ret  */ tick(s,UINT32_C(0x30f40),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30f44): { /* push 0x6387c */ tick(s,UINT32_C(0x30f44),5); push(s,UINT32_C(0x6387c),32); }
case UINT32_C(0x30f49): { /* push 0 */ tick(s,UINT32_C(0x30f49),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30f4b): { /* push 0x57 */ tick(s,UINT32_C(0x30f4b),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x30f4d): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x30f4d),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x30f54): { /* shl edx, 4 */ tick(s,UINT32_C(0x30f54),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x30f57): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x30f57),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30f5c): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30f5c),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30f60): { /* call 0x351e0 */ tick(s,UINT32_C(0x30f60),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30f65),32);s->ip=target;return; }
case UINT32_C(0x30f65): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30f65),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30f68): { /* ret  */ tick(s,UINT32_C(0x30f68),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30f6c): { /* push 0x638d4 */ tick(s,UINT32_C(0x30f6c),5); push(s,UINT32_C(0x638d4),32); }
case UINT32_C(0x30f71): { /* push 0 */ tick(s,UINT32_C(0x30f71),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30f73): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x30f73),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x30f78): { /* push eax */ tick(s,UINT32_C(0x30f78),1); push(s,s->r[0],32); }
case UINT32_C(0x30f79): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x30f79),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x30f7e): { /* shl eax, 4 */ tick(s,UINT32_C(0x30f7e),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30f81): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30f81),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30f87): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30f87),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30f8b): { /* call 0x351e0 */ tick(s,UINT32_C(0x30f8b),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30f90),32);s->ip=target;return; }
case UINT32_C(0x30f90): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30f90),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30f93): { /* ret  */ tick(s,UINT32_C(0x30f93),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30f94): { /* push 0x638ec */ tick(s,UINT32_C(0x30f94),5); push(s,UINT32_C(0x638ec),32); }
case UINT32_C(0x30f99): { /* push 0 */ tick(s,UINT32_C(0x30f99),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x30f9b): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x30f9b),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x30fa0): { /* push eax */ tick(s,UINT32_C(0x30fa0),1); push(s,s->r[0],32); }
case UINT32_C(0x30fa1): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x30fa1),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x30fa6): { /* shl eax, 4 */ tick(s,UINT32_C(0x30fa6),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30fa9): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30fa9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30faf): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30faf),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30fb3): { /* call 0x351e0 */ tick(s,UINT32_C(0x30fb3),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30fb8),32);s->ip=target;return; }
case UINT32_C(0x30fb8): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30fb8),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30fbb): { /* ret  */ tick(s,UINT32_C(0x30fbb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30fbc): { /* push 0x63900 */ tick(s,UINT32_C(0x30fbc),5); push(s,UINT32_C(0x63900),32); }
case UINT32_C(0x30fc1): { /* push 1 */ tick(s,UINT32_C(0x30fc1),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x30fc3): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x30fc3),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x30fc8): { /* push eax */ tick(s,UINT32_C(0x30fc8),1); push(s,s->r[0],32); }
case UINT32_C(0x30fc9): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x30fc9),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x30fce): { /* shl eax, 4 */ tick(s,UINT32_C(0x30fce),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30fd1): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30fd1),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30fd7): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30fd7),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x30fdb): { /* call 0x351e0 */ tick(s,UINT32_C(0x30fdb),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x30fe0),32);s->ip=target;return; }
case UINT32_C(0x30fe0): { /* add esp, 0x10 */ tick(s,UINT32_C(0x30fe0),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30fe3): { /* ret  */ tick(s,UINT32_C(0x30fe3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30fe4): { /* push 0x63934 */ tick(s,UINT32_C(0x30fe4),5); push(s,UINT32_C(0x63934),32); }
case UINT32_C(0x30fe9): { /* push 1 */ tick(s,UINT32_C(0x30fe9),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x30feb): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x30feb),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x30ff0): { /* push eax */ tick(s,UINT32_C(0x30ff0),1); push(s,s->r[0],32); }
case UINT32_C(0x30ff1): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x30ff1),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x30ff6): { /* shl eax, 4 */ tick(s,UINT32_C(0x30ff6),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x30ff9): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x30ff9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x30fff): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x30fff),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
s->ip=UINT32_C(0x31003);return;
default: fail(s,"untranslated instruction address"); }}
