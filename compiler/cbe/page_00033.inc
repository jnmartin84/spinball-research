static void page_33(CPU *s) { switch(s->ip) {
case UINT32_C(0x33007): { /* cmp byte ptr [edx], 0x61 */ tick(s,UINT32_C(0x33007),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x3300a): { /* jne 0x33019 */ tick(s,UINT32_C(0x3300a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33019);return;} }
case UINT32_C(0x3300c): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x3300c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33010): { /* sete al */ tick(s,UINT32_C(0x33010),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33013): { /* mov byte ptr [0x6a597], al */ tick(s,UINT32_C(0x33013),5); wr(s,(sb(s,3)+(UINT32_C(0x6a597))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33018): { /* inc edx */ tick(s,UINT32_C(0x33018),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x33019): { /* mov eax, edx */ tick(s,UINT32_C(0x33019),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3301b): { /* call 0x53f03 */ tick(s,UINT32_C(0x3301b),5); uint32_t target=UINT32_C(0x53f03);push(s,UINT32_C(0x33020),32);s->ip=target;return; }
case UINT32_C(0x33020): { /* mov dword ptr [0x6a534], eax */ tick(s,UINT32_C(0x33020),5); wr(s,(sb(s,3)+(UINT32_C(0x6a534))),s->r[0],32); }
case UINT32_C(0x33025): { /* mov esp, ebp */ tick(s,UINT32_C(0x33025),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33027): { /* pop ebp */ tick(s,UINT32_C(0x33027),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33028): { /* pop edi */ tick(s,UINT32_C(0x33028),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33029): { /* pop esi */ tick(s,UINT32_C(0x33029),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3302a): { /* pop edx */ tick(s,UINT32_C(0x3302a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3302b): { /* pop ecx */ tick(s,UINT32_C(0x3302b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3302c): { /* pop ebx */ tick(s,UINT32_C(0x3302c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3302d): { /* ret  */ tick(s,UINT32_C(0x3302d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3302e): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x3302e),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33032): { /* sete al */ tick(s,UINT32_C(0x33032),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33035): { /* mov byte ptr [0x6a554], al */ tick(s,UINT32_C(0x33035),5); wr(s,(sb(s,3)+(UINT32_C(0x6a554))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3303a): { /* mov esp, ebp */ tick(s,UINT32_C(0x3303a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3303c): { /* pop ebp */ tick(s,UINT32_C(0x3303c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3303d): { /* pop edi */ tick(s,UINT32_C(0x3303d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3303e): { /* pop esi */ tick(s,UINT32_C(0x3303e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3303f): { /* pop edx */ tick(s,UINT32_C(0x3303f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33040): { /* pop ecx */ tick(s,UINT32_C(0x33040),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33041): { /* pop ebx */ tick(s,UINT32_C(0x33041),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33042): { /* ret  */ tick(s,UINT32_C(0x33042),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33043): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x33043),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33046): { /* mov byte ptr [0x6a588], al */ tick(s,UINT32_C(0x33046),5); wr(s,(sb(s,3)+(UINT32_C(0x6a588))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3304b): { /* mov esp, ebp */ tick(s,UINT32_C(0x3304b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3304d): { /* pop ebp */ tick(s,UINT32_C(0x3304d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3304e): { /* pop edi */ tick(s,UINT32_C(0x3304e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3304f): { /* pop esi */ tick(s,UINT32_C(0x3304f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33050): { /* pop edx */ tick(s,UINT32_C(0x33050),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33051): { /* pop ecx */ tick(s,UINT32_C(0x33051),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33052): { /* pop ebx */ tick(s,UINT32_C(0x33052),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33053): { /* ret  */ tick(s,UINT32_C(0x33053),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33054): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x33054),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33058): { /* sete al */ tick(s,UINT32_C(0x33058),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3305b): { /* mov byte ptr [0x6a5d0], al */ tick(s,UINT32_C(0x3305b),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5d0))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33060): { /* mov esp, ebp */ tick(s,UINT32_C(0x33060),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33062): { /* pop ebp */ tick(s,UINT32_C(0x33062),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33063): { /* pop edi */ tick(s,UINT32_C(0x33063),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33064): { /* pop esi */ tick(s,UINT32_C(0x33064),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33065): { /* pop edx */ tick(s,UINT32_C(0x33065),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33066): { /* pop ecx */ tick(s,UINT32_C(0x33066),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33067): { /* pop ebx */ tick(s,UINT32_C(0x33067),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33068): { /* ret  */ tick(s,UINT32_C(0x33068),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33069): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x33069),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3306d): { /* sete al */ tick(s,UINT32_C(0x3306d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33070): { /* mov byte ptr [0x6a550], al */ tick(s,UINT32_C(0x33070),5); wr(s,(sb(s,3)+(UINT32_C(0x6a550))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33075): { /* mov esp, ebp */ tick(s,UINT32_C(0x33075),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33077): { /* pop ebp */ tick(s,UINT32_C(0x33077),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33078): { /* pop edi */ tick(s,UINT32_C(0x33078),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33079): { /* pop esi */ tick(s,UINT32_C(0x33079),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3307a): { /* pop edx */ tick(s,UINT32_C(0x3307a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3307b): { /* pop ecx */ tick(s,UINT32_C(0x3307b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3307c): { /* pop ebx */ tick(s,UINT32_C(0x3307c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3307d): { /* ret  */ tick(s,UINT32_C(0x3307d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3307e): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x3307e),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33082): { /* sete al */ tick(s,UINT32_C(0x33082),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33085): { /* mov byte ptr [0x6a52b], al */ tick(s,UINT32_C(0x33085),5); wr(s,(sb(s,3)+(UINT32_C(0x6a52b))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3308a): { /* mov esp, ebp */ tick(s,UINT32_C(0x3308a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3308c): { /* pop ebp */ tick(s,UINT32_C(0x3308c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3308d): { /* pop edi */ tick(s,UINT32_C(0x3308d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3308e): { /* pop esi */ tick(s,UINT32_C(0x3308e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3308f): { /* pop edx */ tick(s,UINT32_C(0x3308f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33090): { /* pop ecx */ tick(s,UINT32_C(0x33090),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33091): { /* pop ebx */ tick(s,UINT32_C(0x33091),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33092): { /* ret  */ tick(s,UINT32_C(0x33092),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33093): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x33093),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33097): { /* sete al */ tick(s,UINT32_C(0x33097),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3309a): { /* mov byte ptr [0x6a52a], al */ tick(s,UINT32_C(0x3309a),5); wr(s,(sb(s,3)+(UINT32_C(0x6a52a))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3309f): { /* mov esp, ebp */ tick(s,UINT32_C(0x3309f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x330a1): { /* pop ebp */ tick(s,UINT32_C(0x330a1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x330a2): { /* pop edi */ tick(s,UINT32_C(0x330a2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x330a3): { /* pop esi */ tick(s,UINT32_C(0x330a3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x330a4): { /* pop edx */ tick(s,UINT32_C(0x330a4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x330a5): { /* pop ecx */ tick(s,UINT32_C(0x330a5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x330a6): { /* pop ebx */ tick(s,UINT32_C(0x330a6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x330a7): { /* ret  */ tick(s,UINT32_C(0x330a7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x330a8): { /* mov eax, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x330a8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x330ab): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x330ab),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x330ae): { /* mov dword ptr [0x6a57c], eax */ tick(s,UINT32_C(0x330ae),5); wr(s,(sb(s,3)+(UINT32_C(0x6a57c))),s->r[0],32); }
case UINT32_C(0x330b3): { /* mov esp, ebp */ tick(s,UINT32_C(0x330b3),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x330b5): { /* pop ebp */ tick(s,UINT32_C(0x330b5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x330b6): { /* pop edi */ tick(s,UINT32_C(0x330b6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x330b7): { /* pop esi */ tick(s,UINT32_C(0x330b7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x330b8): { /* pop edx */ tick(s,UINT32_C(0x330b8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x330b9): { /* pop ecx */ tick(s,UINT32_C(0x330b9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x330ba): { /* pop ebx */ tick(s,UINT32_C(0x330ba),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x330bb): { /* ret  */ tick(s,UINT32_C(0x330bb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x330bc): { /* mov eax, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x330bc),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x330bf): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x330bf),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x330c2): { /* mov dword ptr [0x6a574], eax */ tick(s,UINT32_C(0x330c2),5); wr(s,(sb(s,3)+(UINT32_C(0x6a574))),s->r[0],32); }
case UINT32_C(0x330c7): { /* mov esp, ebp */ tick(s,UINT32_C(0x330c7),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x330c9): { /* pop ebp */ tick(s,UINT32_C(0x330c9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x330ca): { /* pop edi */ tick(s,UINT32_C(0x330ca),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x330cb): { /* pop esi */ tick(s,UINT32_C(0x330cb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x330cc): { /* pop edx */ tick(s,UINT32_C(0x330cc),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x330cd): { /* pop ecx */ tick(s,UINT32_C(0x330cd),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x330ce): { /* pop ebx */ tick(s,UINT32_C(0x330ce),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x330cf): { /* ret  */ tick(s,UINT32_C(0x330cf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x330d0): { /* cmp byte ptr [0x6a580], 0 */ tick(s,UINT32_C(0x330d0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a580))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x330d7): { /* jne 0x33752 */ tick(s,UINT32_C(0x330d7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33752);return;} }
case UINT32_C(0x330dd): { /* mov eax, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x330dd),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x330e0): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x330e0),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x330e3): { /* mov dword ptr [0x6a578], eax */ tick(s,UINT32_C(0x330e3),5); wr(s,(sb(s,3)+(UINT32_C(0x6a578))),s->r[0],32); }
case UINT32_C(0x330e8): { /* mov esp, ebp */ tick(s,UINT32_C(0x330e8),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x330ea): { /* pop ebp */ tick(s,UINT32_C(0x330ea),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x330eb): { /* pop edi */ tick(s,UINT32_C(0x330eb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x330ec): { /* pop esi */ tick(s,UINT32_C(0x330ec),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x330ed): { /* pop edx */ tick(s,UINT32_C(0x330ed),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x330ee): { /* pop ecx */ tick(s,UINT32_C(0x330ee),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x330ef): { /* pop ebx */ tick(s,UINT32_C(0x330ef),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x330f0): { /* ret  */ tick(s,UINT32_C(0x330f0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x330f1): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x330f1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330f4): { /* mov byte ptr [0x6a570], al */ tick(s,UINT32_C(0x330f4),5); wr(s,(sb(s,3)+(UINT32_C(0x6a570))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x330f9): { /* mov esp, ebp */ tick(s,UINT32_C(0x330f9),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x330fb): { /* pop ebp */ tick(s,UINT32_C(0x330fb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x330fc): { /* pop edi */ tick(s,UINT32_C(0x330fc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x330fd): { /* pop esi */ tick(s,UINT32_C(0x330fd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x330fe): { /* pop edx */ tick(s,UINT32_C(0x330fe),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x330ff): { /* pop ecx */ tick(s,UINT32_C(0x330ff),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33100): { /* pop ebx */ tick(s,UINT32_C(0x33100),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33101): { /* ret  */ tick(s,UINT32_C(0x33101),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33102): { /* mov eax, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x33102),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x33105): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33105),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33108): { /* mov dword ptr [0x6a548], eax */ tick(s,UINT32_C(0x33108),5); wr(s,(sb(s,3)+(UINT32_C(0x6a548))),s->r[0],32); }
case UINT32_C(0x3310d): { /* mov esp, ebp */ tick(s,UINT32_C(0x3310d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3310f): { /* pop ebp */ tick(s,UINT32_C(0x3310f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33110): { /* pop edi */ tick(s,UINT32_C(0x33110),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33111): { /* pop esi */ tick(s,UINT32_C(0x33111),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33112): { /* pop edx */ tick(s,UINT32_C(0x33112),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33113): { /* pop ecx */ tick(s,UINT32_C(0x33113),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33114): { /* pop ebx */ tick(s,UINT32_C(0x33114),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33115): { /* ret  */ tick(s,UINT32_C(0x33115),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33116): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x33116),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3311a): { /* sete al */ tick(s,UINT32_C(0x3311a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3311d): { /* mov byte ptr [0x6a597], al */ tick(s,UINT32_C(0x3311d),5); wr(s,(sb(s,3)+(UINT32_C(0x6a597))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33122): { /* mov esp, ebp */ tick(s,UINT32_C(0x33122),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33124): { /* pop ebp */ tick(s,UINT32_C(0x33124),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33125): { /* pop edi */ tick(s,UINT32_C(0x33125),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33126): { /* pop esi */ tick(s,UINT32_C(0x33126),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33127): { /* pop edx */ tick(s,UINT32_C(0x33127),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33128): { /* pop ecx */ tick(s,UINT32_C(0x33128),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33129): { /* pop ebx */ tick(s,UINT32_C(0x33129),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3312a): { /* ret  */ tick(s,UINT32_C(0x3312a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3312b): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3312b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3312e): { /* mov byte ptr [0x6a597], al */ tick(s,UINT32_C(0x3312e),5); wr(s,(sb(s,3)+(UINT32_C(0x6a597))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33133): { /* mov esp, ebp */ tick(s,UINT32_C(0x33133),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33135): { /* pop ebp */ tick(s,UINT32_C(0x33135),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33136): { /* pop edi */ tick(s,UINT32_C(0x33136),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33137): { /* pop esi */ tick(s,UINT32_C(0x33137),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33138): { /* pop edx */ tick(s,UINT32_C(0x33138),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33139): { /* pop ecx */ tick(s,UINT32_C(0x33139),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3313a): { /* pop ebx */ tick(s,UINT32_C(0x3313a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3313b): { /* ret  */ tick(s,UINT32_C(0x3313b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3313c): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3313c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3313f): { /* mov byte ptr [0x6a596], al */ tick(s,UINT32_C(0x3313f),5); wr(s,(sb(s,3)+(UINT32_C(0x6a596))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33144): { /* mov esp, ebp */ tick(s,UINT32_C(0x33144),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33146): { /* pop ebp */ tick(s,UINT32_C(0x33146),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33147): { /* pop edi */ tick(s,UINT32_C(0x33147),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33148): { /* pop esi */ tick(s,UINT32_C(0x33148),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33149): { /* pop edx */ tick(s,UINT32_C(0x33149),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3314a): { /* pop ecx */ tick(s,UINT32_C(0x3314a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3314b): { /* pop ebx */ tick(s,UINT32_C(0x3314b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3314c): { /* ret  */ tick(s,UINT32_C(0x3314c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3314d): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x3314d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33151): { /* sete al */ tick(s,UINT32_C(0x33151),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33154): { /* mov byte ptr [0x6a59b], al */ tick(s,UINT32_C(0x33154),5); wr(s,(sb(s,3)+(UINT32_C(0x6a59b))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33159): { /* mov esp, ebp */ tick(s,UINT32_C(0x33159),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3315b): { /* pop ebp */ tick(s,UINT32_C(0x3315b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3315c): { /* pop edi */ tick(s,UINT32_C(0x3315c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3315d): { /* pop esi */ tick(s,UINT32_C(0x3315d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3315e): { /* pop edx */ tick(s,UINT32_C(0x3315e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3315f): { /* pop ecx */ tick(s,UINT32_C(0x3315f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33160): { /* pop ebx */ tick(s,UINT32_C(0x33160),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33161): { /* ret  */ tick(s,UINT32_C(0x33161),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33162): { /* mov ch, byte ptr [edx] */ tick(s,UINT32_C(0x33162),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x33164): { /* cmp ch, 0x30 */ tick(s,UINT32_C(0x33164),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x33167): { /* jl 0x33193 */ tick(s,UINT32_C(0x33167),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x33193);return;} }
case UINT32_C(0x33169): { /* cmp ch, 0x63 */ tick(s,UINT32_C(0x33169),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x3316c): { /* jne 0x3317e */ tick(s,UINT32_C(0x3316c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3317e);return;} }
case UINT32_C(0x3316e): { /* mov byte ptr [0x6a5a0], 2 */ tick(s,UINT32_C(0x3316e),7); wr(s,(sb(s,3)+(UINT32_C(0x6a5a0))),UINT32_C(0x2),8); }
case UINT32_C(0x33175): { /* mov esp, ebp */ tick(s,UINT32_C(0x33175),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33177): { /* pop ebp */ tick(s,UINT32_C(0x33177),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33178): { /* pop edi */ tick(s,UINT32_C(0x33178),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33179): { /* pop esi */ tick(s,UINT32_C(0x33179),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3317a): { /* pop edx */ tick(s,UINT32_C(0x3317a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3317b): { /* pop ecx */ tick(s,UINT32_C(0x3317b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3317c): { /* pop ebx */ tick(s,UINT32_C(0x3317c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3317d): { /* ret  */ tick(s,UINT32_C(0x3317d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3317e): { /* mov eax, edx */ tick(s,UINT32_C(0x3317e),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x33180): { /* call 0x53f03 */ tick(s,UINT32_C(0x33180),5); uint32_t target=UINT32_C(0x53f03);push(s,UINT32_C(0x33185),32);s->ip=target;return; }
case UINT32_C(0x33185): { /* mov byte ptr [0x6a5ca], al */ tick(s,UINT32_C(0x33185),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5ca))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3318a): { /* mov esp, ebp */ tick(s,UINT32_C(0x3318a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3318c): { /* pop ebp */ tick(s,UINT32_C(0x3318c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3318d): { /* pop edi */ tick(s,UINT32_C(0x3318d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3318e): { /* pop esi */ tick(s,UINT32_C(0x3318e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3318f): { /* pop edx */ tick(s,UINT32_C(0x3318f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33190): { /* pop ecx */ tick(s,UINT32_C(0x33190),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33191): { /* pop ebx */ tick(s,UINT32_C(0x33191),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33192): { /* ret  */ tick(s,UINT32_C(0x33192),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33193): { /* cmp byte ptr [0x6a5b4], 0 */ tick(s,UINT32_C(0x33193),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5b4))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3319a): { /* jne 0x331a2 */ tick(s,UINT32_C(0x3319a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x331a2);return;} }
case UINT32_C(0x3319c): { /* inc byte ptr [0x6a59c] */ tick(s,UINT32_C(0x3319c),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6a59c))),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6a59c))),v,8); }
case UINT32_C(0x331a2): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x331a2),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x331a6): { /* sete al */ tick(s,UINT32_C(0x331a6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331a9): { /* mov byte ptr [0x6a5b4], al */ tick(s,UINT32_C(0x331a9),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5b4))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x331ae): { /* mov esp, ebp */ tick(s,UINT32_C(0x331ae),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x331b0): { /* pop ebp */ tick(s,UINT32_C(0x331b0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x331b1): { /* pop edi */ tick(s,UINT32_C(0x331b1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x331b2): { /* pop esi */ tick(s,UINT32_C(0x331b2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x331b3): { /* pop edx */ tick(s,UINT32_C(0x331b3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x331b4): { /* pop ecx */ tick(s,UINT32_C(0x331b4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x331b5): { /* pop ebx */ tick(s,UINT32_C(0x331b5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x331b6): { /* ret  */ tick(s,UINT32_C(0x331b6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x331b7): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x331b7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331ba): { /* mov byte ptr [0x6a5a8], al */ tick(s,UINT32_C(0x331ba),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5a8))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x331bf): { /* mov esp, ebp */ tick(s,UINT32_C(0x331bf),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x331c1): { /* pop ebp */ tick(s,UINT32_C(0x331c1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x331c2): { /* pop edi */ tick(s,UINT32_C(0x331c2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x331c3): { /* pop esi */ tick(s,UINT32_C(0x331c3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x331c4): { /* pop edx */ tick(s,UINT32_C(0x331c4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x331c5): { /* pop ecx */ tick(s,UINT32_C(0x331c5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x331c6): { /* pop ebx */ tick(s,UINT32_C(0x331c6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x331c7): { /* ret  */ tick(s,UINT32_C(0x331c7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x331c8): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x331c8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331cb): { /* mov byte ptr [0x6a5b4], al */ tick(s,UINT32_C(0x331cb),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5b4))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x331d0): { /* test al, al */ tick(s,UINT32_C(0x331d0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x331d2): { /* je 0x33752 */ tick(s,UINT32_C(0x331d2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x33752);return;} }
case UINT32_C(0x331d8): { /* xor cl, cl */ tick(s,UINT32_C(0x331d8),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331da): { /* mov byte ptr [0x6a59c], cl */ tick(s,UINT32_C(0x331da),6); wr(s,(sb(s,3)+(UINT32_C(0x6a59c))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x331e0): { /* mov esp, ebp */ tick(s,UINT32_C(0x331e0),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x331e2): { /* pop ebp */ tick(s,UINT32_C(0x331e2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x331e3): { /* pop edi */ tick(s,UINT32_C(0x331e3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x331e4): { /* pop esi */ tick(s,UINT32_C(0x331e4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x331e5): { /* pop edx */ tick(s,UINT32_C(0x331e5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x331e6): { /* pop ecx */ tick(s,UINT32_C(0x331e6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x331e7): { /* pop ebx */ tick(s,UINT32_C(0x331e7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x331e8): { /* ret  */ tick(s,UINT32_C(0x331e8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x331e9): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x331e9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331ec): { /* mov byte ptr [0x6a5c5], al */ tick(s,UINT32_C(0x331ec),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5c5))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x331f1): { /* mov esp, ebp */ tick(s,UINT32_C(0x331f1),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x331f3): { /* pop ebp */ tick(s,UINT32_C(0x331f3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x331f4): { /* pop edi */ tick(s,UINT32_C(0x331f4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x331f5): { /* pop esi */ tick(s,UINT32_C(0x331f5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x331f6): { /* pop edx */ tick(s,UINT32_C(0x331f6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x331f7): { /* pop ecx */ tick(s,UINT32_C(0x331f7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x331f8): { /* pop ebx */ tick(s,UINT32_C(0x331f8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x331f9): { /* ret  */ tick(s,UINT32_C(0x331f9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x331fa): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x331fa),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331fd): { /* mov byte ptr [0x6a552], al */ tick(s,UINT32_C(0x331fd),5); wr(s,(sb(s,3)+(UINT32_C(0x6a552))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33202): { /* mov esp, ebp */ tick(s,UINT32_C(0x33202),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33204): { /* pop ebp */ tick(s,UINT32_C(0x33204),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33205): { /* pop edi */ tick(s,UINT32_C(0x33205),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33206): { /* pop esi */ tick(s,UINT32_C(0x33206),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33207): { /* pop edx */ tick(s,UINT32_C(0x33207),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33208): { /* pop ecx */ tick(s,UINT32_C(0x33208),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33209): { /* pop ebx */ tick(s,UINT32_C(0x33209),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3320a): { /* ret  */ tick(s,UINT32_C(0x3320a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3320b): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3320b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3320e): { /* mov byte ptr [0x6a571], al */ tick(s,UINT32_C(0x3320e),5); wr(s,(sb(s,3)+(UINT32_C(0x6a571))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33213): { /* mov esp, ebp */ tick(s,UINT32_C(0x33213),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33215): { /* pop ebp */ tick(s,UINT32_C(0x33215),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33216): { /* pop edi */ tick(s,UINT32_C(0x33216),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33217): { /* pop esi */ tick(s,UINT32_C(0x33217),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33218): { /* pop edx */ tick(s,UINT32_C(0x33218),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33219): { /* pop ecx */ tick(s,UINT32_C(0x33219),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3321a): { /* pop ebx */ tick(s,UINT32_C(0x3321a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3321b): { /* ret  */ tick(s,UINT32_C(0x3321b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3321c): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x3321c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33220): { /* sete al */ tick(s,UINT32_C(0x33220),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33223): { /* mov byte ptr [0x6a59c], al */ tick(s,UINT32_C(0x33223),5); wr(s,(sb(s,3)+(UINT32_C(0x6a59c))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33228): { /* mov esp, ebp */ tick(s,UINT32_C(0x33228),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3322a): { /* pop ebp */ tick(s,UINT32_C(0x3322a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3322b): { /* pop edi */ tick(s,UINT32_C(0x3322b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3322c): { /* pop esi */ tick(s,UINT32_C(0x3322c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3322d): { /* pop edx */ tick(s,UINT32_C(0x3322d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3322e): { /* pop ecx */ tick(s,UINT32_C(0x3322e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3322f): { /* pop ebx */ tick(s,UINT32_C(0x3322f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33230): { /* ret  */ tick(s,UINT32_C(0x33230),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33231): { /* mov eax, edx */ tick(s,UINT32_C(0x33231),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x33233): { /* call 0x53f03 */ tick(s,UINT32_C(0x33233),5); uint32_t target=UINT32_C(0x53f03);push(s,UINT32_C(0x33238),32);s->ip=target;return; }
case UINT32_C(0x33238): { /* cmp eax, 0x20 */ tick(s,UINT32_C(0x33238),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x3323b): { /* jl 0x33258 */ tick(s,UINT32_C(0x3323b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x33258);return;} }
case UINT32_C(0x3323d): { /* sub eax, 0x20 */ tick(s,UINT32_C(0x3323d),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x33240): { /* mov cl, al */ tick(s,UINT32_C(0x33240),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33242): { /* mov eax, 1 */ tick(s,UINT32_C(0x33242),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x33247): { /* shl eax, cl */ tick(s,UINT32_C(0x33247),2); uint32_t v=shift(s,0,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x33249): { /* or dword ptr [0x6a5b0], eax */ tick(s,UINT32_C(0x33249),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5b0))),32),b=s->r[0],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x6a5b0))),v,32); }
case UINT32_C(0x3324f): { /* mov esp, ebp */ tick(s,UINT32_C(0x3324f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33251): { /* pop ebp */ tick(s,UINT32_C(0x33251),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33252): { /* pop edi */ tick(s,UINT32_C(0x33252),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33253): { /* pop esi */ tick(s,UINT32_C(0x33253),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33254): { /* pop edx */ tick(s,UINT32_C(0x33254),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33255): { /* pop ecx */ tick(s,UINT32_C(0x33255),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33256): { /* pop ebx */ tick(s,UINT32_C(0x33256),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33257): { /* ret  */ tick(s,UINT32_C(0x33257),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33258): { /* mov cl, al */ tick(s,UINT32_C(0x33258),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3325a): { /* mov eax, 1 */ tick(s,UINT32_C(0x3325a),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x3325f): { /* mov esi, dword ptr [0x6a5ac] */ tick(s,UINT32_C(0x3325f),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5ac))),32)); }
case UINT32_C(0x33265): { /* shl eax, cl */ tick(s,UINT32_C(0x33265),2); uint32_t v=shift(s,0,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x33267): { /* or esi, eax */ tick(s,UINT32_C(0x33267),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x33269): { /* mov dword ptr [0x6a5ac], esi */ tick(s,UINT32_C(0x33269),6); wr(s,(sb(s,3)+(UINT32_C(0x6a5ac))),s->r[6],32); }
case UINT32_C(0x3326f): { /* mov esp, ebp */ tick(s,UINT32_C(0x3326f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33271): { /* pop ebp */ tick(s,UINT32_C(0x33271),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33272): { /* pop edi */ tick(s,UINT32_C(0x33272),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33273): { /* pop esi */ tick(s,UINT32_C(0x33273),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33274): { /* pop edx */ tick(s,UINT32_C(0x33274),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33275): { /* pop ecx */ tick(s,UINT32_C(0x33275),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33276): { /* pop ebx */ tick(s,UINT32_C(0x33276),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33277): { /* ret  */ tick(s,UINT32_C(0x33277),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33278): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x33278),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3327c): { /* sete al */ tick(s,UINT32_C(0x3327c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3327f): { /* mov byte ptr [0x6a59d], al */ tick(s,UINT32_C(0x3327f),5); wr(s,(sb(s,3)+(UINT32_C(0x6a59d))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33284): { /* mov esp, ebp */ tick(s,UINT32_C(0x33284),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33286): { /* pop ebp */ tick(s,UINT32_C(0x33286),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33287): { /* pop edi */ tick(s,UINT32_C(0x33287),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33288): { /* pop esi */ tick(s,UINT32_C(0x33288),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33289): { /* pop edx */ tick(s,UINT32_C(0x33289),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3328a): { /* pop ecx */ tick(s,UINT32_C(0x3328a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3328b): { /* pop ebx */ tick(s,UINT32_C(0x3328b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3328c): { /* ret  */ tick(s,UINT32_C(0x3328c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3328d): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3328d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33290): { /* mov byte ptr [0x6a586], al */ tick(s,UINT32_C(0x33290),5); wr(s,(sb(s,3)+(UINT32_C(0x6a586))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33295): { /* mov esp, ebp */ tick(s,UINT32_C(0x33295),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33297): { /* pop ebp */ tick(s,UINT32_C(0x33297),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33298): { /* pop edi */ tick(s,UINT32_C(0x33298),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33299): { /* pop esi */ tick(s,UINT32_C(0x33299),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3329a): { /* pop edx */ tick(s,UINT32_C(0x3329a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3329b): { /* pop ecx */ tick(s,UINT32_C(0x3329b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3329c): { /* pop ebx */ tick(s,UINT32_C(0x3329c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3329d): { /* ret  */ tick(s,UINT32_C(0x3329d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3329e): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3329e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x332a1): { /* mov byte ptr [0x6a5c0], al */ tick(s,UINT32_C(0x332a1),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5c0))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x332a6): { /* mov esp, ebp */ tick(s,UINT32_C(0x332a6),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x332a8): { /* pop ebp */ tick(s,UINT32_C(0x332a8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x332a9): { /* pop edi */ tick(s,UINT32_C(0x332a9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x332aa): { /* pop esi */ tick(s,UINT32_C(0x332aa),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x332ab): { /* pop edx */ tick(s,UINT32_C(0x332ab),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x332ac): { /* pop ecx */ tick(s,UINT32_C(0x332ac),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x332ad): { /* pop ebx */ tick(s,UINT32_C(0x332ad),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x332ae): { /* ret  */ tick(s,UINT32_C(0x332ae),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x332af): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x332af),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x332b2): { /* mov byte ptr [0x6a5a9], al */ tick(s,UINT32_C(0x332b2),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5a9))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x332b7): { /* mov esp, ebp */ tick(s,UINT32_C(0x332b7),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x332b9): { /* pop ebp */ tick(s,UINT32_C(0x332b9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x332ba): { /* pop edi */ tick(s,UINT32_C(0x332ba),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x332bb): { /* pop esi */ tick(s,UINT32_C(0x332bb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x332bc): { /* pop edx */ tick(s,UINT32_C(0x332bc),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x332bd): { /* pop ecx */ tick(s,UINT32_C(0x332bd),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x332be): { /* pop ebx */ tick(s,UINT32_C(0x332be),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x332bf): { /* ret  */ tick(s,UINT32_C(0x332bf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x332c0): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x332c0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x332c3): { /* mov byte ptr [0x6a5aa], al */ tick(s,UINT32_C(0x332c3),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5aa))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x332c8): { /* mov esp, ebp */ tick(s,UINT32_C(0x332c8),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x332ca): { /* pop ebp */ tick(s,UINT32_C(0x332ca),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x332cb): { /* pop edi */ tick(s,UINT32_C(0x332cb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x332cc): { /* pop esi */ tick(s,UINT32_C(0x332cc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x332cd): { /* pop edx */ tick(s,UINT32_C(0x332cd),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x332ce): { /* pop ecx */ tick(s,UINT32_C(0x332ce),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x332cf): { /* pop ebx */ tick(s,UINT32_C(0x332cf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x332d0): { /* ret  */ tick(s,UINT32_C(0x332d0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x332d1): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x332d1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x332d4): { /* mov byte ptr [0x6a52d], al */ tick(s,UINT32_C(0x332d4),5); wr(s,(sb(s,3)+(UINT32_C(0x6a52d))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x332d9): { /* mov esp, ebp */ tick(s,UINT32_C(0x332d9),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x332db): { /* pop ebp */ tick(s,UINT32_C(0x332db),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x332dc): { /* pop edi */ tick(s,UINT32_C(0x332dc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x332dd): { /* pop esi */ tick(s,UINT32_C(0x332dd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x332de): { /* pop edx */ tick(s,UINT32_C(0x332de),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x332df): { /* pop ecx */ tick(s,UINT32_C(0x332df),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x332e0): { /* pop ebx */ tick(s,UINT32_C(0x332e0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x332e1): { /* ret  */ tick(s,UINT32_C(0x332e1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x332e2): { /* mov eax, edx */ tick(s,UINT32_C(0x332e2),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x332e4): { /* call 0x53f03 */ tick(s,UINT32_C(0x332e4),5); uint32_t target=UINT32_C(0x53f03);push(s,UINT32_C(0x332e9),32);s->ip=target;return; }
case UINT32_C(0x332e9): { /* test eax, eax */ tick(s,UINT32_C(0x332e9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x332eb): { /* jbe 0x33302 */ tick(s,UINT32_C(0x332eb),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x33302);return;} }
case UINT32_C(0x332ed): { /* cmp eax, 1 */ tick(s,UINT32_C(0x332ed),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x332f0): { /* jne 0x332f9 */ tick(s,UINT32_C(0x332f0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x332f9);return;} }
case UINT32_C(0x332f2): { /* mov esi, 0x6a516 */ tick(s,UINT32_C(0x332f2),5); s->r[6]=(UINT32_C(0x6a516)); }
case UINT32_C(0x332f7): { /* jmp 0x33316 */ tick(s,UINT32_C(0x332f7),2); s->ip=UINT32_C(0x33316);return; }
case UINT32_C(0x332f9): { /* test eax, eax */ tick(s,UINT32_C(0x332f9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x332fb): { /* jl 0x33302 */ tick(s,UINT32_C(0x332fb),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x33302);return;} }
case UINT32_C(0x332fd): { /* cmp eax, 0x60 */ tick(s,UINT32_C(0x332fd),3); uint32_t a=s->r[0],b=UINT32_C(0x60),v=alu(s,2,a,b,32); }
case UINT32_C(0x33300): { /* jle 0x3330b */ tick(s,UINT32_C(0x33300),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3330b);return;} }
case UINT32_C(0x33302): { /* mov eax, ebx */ tick(s,UINT32_C(0x33302),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x33304): { /* call 0x323b0 */ tick(s,UINT32_C(0x33304),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x33309),32);s->ip=target;return; }
case UINT32_C(0x33309): { /* jmp 0x33316 */ tick(s,UINT32_C(0x33309),2); s->ip=UINT32_C(0x33316);return; }
case UINT32_C(0x3330b): { /* mov dl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3330b),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3330e): { /* xor esi, esi */ tick(s,UINT32_C(0x3330e),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x33310): { /* mov byte ptr [eax + 0x6c12c], dl */ tick(s,UINT32_C(0x33310),6); wr(s,(sb(s,3)+(UINT32_C(0x6c12c) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33316): { /* test esi, esi */ tick(s,UINT32_C(0x33316),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x33318): { /* je 0x33752 */ tick(s,UINT32_C(0x33318),6); if((s->flags&ZF)){s->ip=UINT32_C(0x33752);return;} }
case UINT32_C(0x3331e): { /* cmp word ptr [esi], 0 */ tick(s,UINT32_C(0x3331e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x33322): { /* je 0x33752 */ tick(s,UINT32_C(0x33322),6); if((s->flags&ZF)){s->ip=UINT32_C(0x33752);return;} }
case UINT32_C(0x33328): { /* mov eax, dword ptr [esi - 2] */ tick(s,UINT32_C(0x33328),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[6])),32)); }
case UINT32_C(0x3332b): { /* mov dl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3332b),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3332e): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x3332e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x33331): { /* add esi, 2 */ tick(s,UINT32_C(0x33331),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x33334): { /* mov byte ptr [eax + 0x6c12c], dl */ tick(s,UINT32_C(0x33334),6); wr(s,(sb(s,3)+(UINT32_C(0x6c12c) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3333a): { /* jmp 0x3331e */ tick(s,UINT32_C(0x3333a),2); s->ip=UINT32_C(0x3331e);return; }
case UINT32_C(0x3333c): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x3333c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3333e): { /* cmp al, 0x6b */ tick(s,UINT32_C(0x3333e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6b),v=alu(s,2,a,b,8); }
case UINT32_C(0x33340): { /* jne 0x3374b */ tick(s,UINT32_C(0x33340),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3374b);return;} }
case UINT32_C(0x33346): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x33346),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33349): { /* mov byte ptr [0x6a581], al */ tick(s,UINT32_C(0x33349),5); wr(s,(sb(s,3)+(UINT32_C(0x6a581))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3334e): { /* mov esp, ebp */ tick(s,UINT32_C(0x3334e),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33350): { /* pop ebp */ tick(s,UINT32_C(0x33350),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33351): { /* pop edi */ tick(s,UINT32_C(0x33351),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33352): { /* pop esi */ tick(s,UINT32_C(0x33352),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33353): { /* pop edx */ tick(s,UINT32_C(0x33353),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33354): { /* pop ecx */ tick(s,UINT32_C(0x33354),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33355): { /* pop ebx */ tick(s,UINT32_C(0x33355),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33356): { /* ret  */ tick(s,UINT32_C(0x33356),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33357): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x33357),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3335a): { /* mov byte ptr [0x6a523], al */ tick(s,UINT32_C(0x3335a),5); wr(s,(sb(s,3)+(UINT32_C(0x6a523))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3335f): { /* mov byte ptr [0x6a528], al */ tick(s,UINT32_C(0x3335f),5); wr(s,(sb(s,3)+(UINT32_C(0x6a528))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33364): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x33364),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x33367): { /* jle 0x33394 */ tick(s,UINT32_C(0x33367),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x33394);return;} }
case UINT32_C(0x33369): { /* mov eax, ecx */ tick(s,UINT32_C(0x33369),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3336b): { /* call 0x17e5c */ tick(s,UINT32_C(0x3336b),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x33370),32);s->ip=target;return; }
case UINT32_C(0x33370): { /* mov esi, edx */ tick(s,UINT32_C(0x33370),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x33372): { /* mov edi, eax */ tick(s,UINT32_C(0x33372),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x33374): { /* push edi */ tick(s,UINT32_C(0x33374),1); push(s,s->r[7],32); }
case UINT32_C(0x33375): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x33375),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33377): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x33377),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33379): { /* cmp al, 0 */ tick(s,UINT32_C(0x33379),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3337b): { /* je 0x33391 */ tick(s,UINT32_C(0x3337b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x33391);return;} }
case UINT32_C(0x33381): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x33381),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33384): { /* add esi, 2 */ tick(s,UINT32_C(0x33384),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x33387): { /* mov byte ptr [edi + 1], al */ tick(s,UINT32_C(0x33387),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3338a): { /* add edi, 2 */ tick(s,UINT32_C(0x3338a),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3338d): { /* cmp al, 0 */ tick(s,UINT32_C(0x3338d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3338f): { /* jne 0x33375 */ tick(s,UINT32_C(0x3338f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33375);return;} }
case UINT32_C(0x33391): { /* pop edi */ tick(s,UINT32_C(0x33391),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33392): { /* jmp 0x33396 */ tick(s,UINT32_C(0x33392),2); s->ip=UINT32_C(0x33396);return; }
case UINT32_C(0x33394): { /* xor edi, ecx */ tick(s,UINT32_C(0x33394),2); uint32_t a=s->r[7],b=s->r[1],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x33396): { /* mov dword ptr [0x6c128], edi */ tick(s,UINT32_C(0x33396),6); wr(s,(sb(s,3)+(UINT32_C(0x6c128))),s->r[7],32); }
case UINT32_C(0x3339c): { /* mov esp, ebp */ tick(s,UINT32_C(0x3339c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3339e): { /* pop ebp */ tick(s,UINT32_C(0x3339e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3339f): { /* pop edi */ tick(s,UINT32_C(0x3339f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x333a0): { /* pop esi */ tick(s,UINT32_C(0x333a0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x333a1): { /* pop edx */ tick(s,UINT32_C(0x333a1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x333a2): { /* pop ecx */ tick(s,UINT32_C(0x333a2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x333a3): { /* pop ebx */ tick(s,UINT32_C(0x333a3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x333a4): { /* ret  */ tick(s,UINT32_C(0x333a4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x333a5): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x333a5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x333a7): { /* cmp al, 0x73 */ tick(s,UINT32_C(0x333a7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x333a9): { /* jb 0x3374b */ tick(s,UINT32_C(0x333a9),6); if((s->flags&CF)){s->ip=UINT32_C(0x3374b);return;} }
case UINT32_C(0x333af): { /* jbe 0x33752 */ tick(s,UINT32_C(0x333af),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x33752);return;} }
case UINT32_C(0x333b5): { /* cmp al, 0x74 */ tick(s,UINT32_C(0x333b5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x74),v=alu(s,2,a,b,8); }
case UINT32_C(0x333b7): { /* je 0x33752 */ tick(s,UINT32_C(0x333b7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x33752);return;} }
case UINT32_C(0x333bd): { /* mov eax, ebx */ tick(s,UINT32_C(0x333bd),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x333bf): { /* call 0x323b0 */ tick(s,UINT32_C(0x333bf),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x333c4),32);s->ip=target;return; }
case UINT32_C(0x333c4): { /* mov esp, ebp */ tick(s,UINT32_C(0x333c4),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x333c6): { /* pop ebp */ tick(s,UINT32_C(0x333c6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x333c7): { /* pop edi */ tick(s,UINT32_C(0x333c7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x333c8): { /* pop esi */ tick(s,UINT32_C(0x333c8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x333c9): { /* pop edx */ tick(s,UINT32_C(0x333c9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x333ca): { /* pop ecx */ tick(s,UINT32_C(0x333ca),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x333cb): { /* pop ebx */ tick(s,UINT32_C(0x333cb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x333cc): { /* ret  */ tick(s,UINT32_C(0x333cc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x333cd): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x333cd),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x333cf): { /* cmp al, 0x62 */ tick(s,UINT32_C(0x333cf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x62),v=alu(s,2,a,b,8); }
case UINT32_C(0x333d1): { /* jne 0x3374b */ tick(s,UINT32_C(0x333d1),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3374b);return;} }
case UINT32_C(0x333d7): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x333d7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x333da): { /* mov byte ptr [0x6a5bc], al */ tick(s,UINT32_C(0x333da),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5bc))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x333df): { /* mov esp, ebp */ tick(s,UINT32_C(0x333df),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x333e1): { /* pop ebp */ tick(s,UINT32_C(0x333e1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x333e2): { /* pop edi */ tick(s,UINT32_C(0x333e2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x333e3): { /* pop esi */ tick(s,UINT32_C(0x333e3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x333e4): { /* pop edx */ tick(s,UINT32_C(0x333e4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x333e5): { /* pop ecx */ tick(s,UINT32_C(0x333e5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x333e6): { /* pop ebx */ tick(s,UINT32_C(0x333e6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x333e7): { /* ret  */ tick(s,UINT32_C(0x333e7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x333e8): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x333e8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x333ea): { /* cmp al, 0x6d */ tick(s,UINT32_C(0x333ea),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6d),v=alu(s,2,a,b,8); }
case UINT32_C(0x333ec): { /* jb 0x333f6 */ tick(s,UINT32_C(0x333ec),2); if((s->flags&CF)){s->ip=UINT32_C(0x333f6);return;} }
case UINT32_C(0x333ee): { /* jbe 0x333fa */ tick(s,UINT32_C(0x333ee),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x333fa);return;} }
case UINT32_C(0x333f0): { /* cmp al, 0x70 */ tick(s,UINT32_C(0x333f0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x333f2): { /* je 0x3340a */ tick(s,UINT32_C(0x333f2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3340a);return;} }
case UINT32_C(0x333f4): { /* jmp 0x33418 */ tick(s,UINT32_C(0x333f4),2); s->ip=UINT32_C(0x33418);return; }
case UINT32_C(0x333f6): { /* cmp al, 0x63 */ tick(s,UINT32_C(0x333f6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x333f8): { /* jne 0x33418 */ tick(s,UINT32_C(0x333f8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33418);return;} }
case UINT32_C(0x333fa): { /* mov byte ptr [0x6a5d2], 0x6d */ tick(s,UINT32_C(0x333fa),7); wr(s,(sb(s,3)+(UINT32_C(0x6a5d2))),UINT32_C(0x6d),8); }
case UINT32_C(0x33401): { /* mov esp, ebp */ tick(s,UINT32_C(0x33401),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33403): { /* pop ebp */ tick(s,UINT32_C(0x33403),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33404): { /* pop edi */ tick(s,UINT32_C(0x33404),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33405): { /* pop esi */ tick(s,UINT32_C(0x33405),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33406): { /* pop edx */ tick(s,UINT32_C(0x33406),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33407): { /* pop ecx */ tick(s,UINT32_C(0x33407),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33408): { /* pop ebx */ tick(s,UINT32_C(0x33408),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33409): { /* ret  */ tick(s,UINT32_C(0x33409),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3340a): { /* mov byte ptr [0x6a5d2], al */ tick(s,UINT32_C(0x3340a),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5d2))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3340f): { /* mov esp, ebp */ tick(s,UINT32_C(0x3340f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33411): { /* pop ebp */ tick(s,UINT32_C(0x33411),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33412): { /* pop edi */ tick(s,UINT32_C(0x33412),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33413): { /* pop esi */ tick(s,UINT32_C(0x33413),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33414): { /* pop edx */ tick(s,UINT32_C(0x33414),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33415): { /* pop ecx */ tick(s,UINT32_C(0x33415),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33416): { /* pop ebx */ tick(s,UINT32_C(0x33416),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33417): { /* ret  */ tick(s,UINT32_C(0x33417),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33418): { /* xor bl, bl */ tick(s,UINT32_C(0x33418),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3341a): { /* mov byte ptr [0x6a5d2], bl */ tick(s,UINT32_C(0x3341a),6); wr(s,(sb(s,3)+(UINT32_C(0x6a5d2))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33420): { /* mov esp, ebp */ tick(s,UINT32_C(0x33420),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33422): { /* pop ebp */ tick(s,UINT32_C(0x33422),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33423): { /* pop edi */ tick(s,UINT32_C(0x33423),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33424): { /* pop esi */ tick(s,UINT32_C(0x33424),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33425): { /* pop edx */ tick(s,UINT32_C(0x33425),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33426): { /* pop ecx */ tick(s,UINT32_C(0x33426),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33427): { /* pop ebx */ tick(s,UINT32_C(0x33427),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33428): { /* ret  */ tick(s,UINT32_C(0x33428),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33429): { /* mov eax, edx */ tick(s,UINT32_C(0x33429),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3342b): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x3342b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3342d): { /* inc edx */ tick(s,UINT32_C(0x3342d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x3342e): { /* cmp al, 0x6f */ tick(s,UINT32_C(0x3342e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6f),v=alu(s,2,a,b,8); }
case UINT32_C(0x33430): { /* jb 0x3374b */ tick(s,UINT32_C(0x33430),6); if((s->flags&CF)){s->ip=UINT32_C(0x3374b);return;} }
case UINT32_C(0x33436): { /* jbe 0x3344c */ tick(s,UINT32_C(0x33436),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3344c);return;} }
case UINT32_C(0x33438): { /* cmp al, 0x70 */ tick(s,UINT32_C(0x33438),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x3343a): { /* je 0x3345d */ tick(s,UINT32_C(0x3343a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3345d);return;} }
case UINT32_C(0x3343c): { /* mov eax, ebx */ tick(s,UINT32_C(0x3343c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3343e): { /* call 0x323b0 */ tick(s,UINT32_C(0x3343e),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x33443),32);s->ip=target;return; }
case UINT32_C(0x33443): { /* mov esp, ebp */ tick(s,UINT32_C(0x33443),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33445): { /* pop ebp */ tick(s,UINT32_C(0x33445),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33446): { /* pop edi */ tick(s,UINT32_C(0x33446),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33447): { /* pop esi */ tick(s,UINT32_C(0x33447),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33448): { /* pop edx */ tick(s,UINT32_C(0x33448),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33449): { /* pop ecx */ tick(s,UINT32_C(0x33449),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3344a): { /* pop ebx */ tick(s,UINT32_C(0x3344a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3344b): { /* ret  */ tick(s,UINT32_C(0x3344b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3344c): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3344c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3344f): { /* mov byte ptr [0x6a5c4], al */ tick(s,UINT32_C(0x3344f),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5c4))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33454): { /* mov esp, ebp */ tick(s,UINT32_C(0x33454),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33456): { /* pop ebp */ tick(s,UINT32_C(0x33456),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33457): { /* pop edi */ tick(s,UINT32_C(0x33457),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33458): { /* pop esi */ tick(s,UINT32_C(0x33458),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33459): { /* pop edx */ tick(s,UINT32_C(0x33459),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3345a): { /* pop ecx */ tick(s,UINT32_C(0x3345a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3345b): { /* pop ebx */ tick(s,UINT32_C(0x3345b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3345c): { /* ret  */ tick(s,UINT32_C(0x3345c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3345d): { /* mov eax, edx */ tick(s,UINT32_C(0x3345d),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3345f): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x3345f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33461): { /* inc edx */ tick(s,UINT32_C(0x33461),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x33462): { /* cmp al, 0x65 */ tick(s,UINT32_C(0x33462),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x65),v=alu(s,2,a,b,8); }
case UINT32_C(0x33464): { /* jb 0x334b4 */ tick(s,UINT32_C(0x33464),2); if((s->flags&CF)){s->ip=UINT32_C(0x334b4);return;} }
case UINT32_C(0x33466): { /* jbe 0x3350c */ tick(s,UINT32_C(0x33466),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3350c);return;} }
case UINT32_C(0x3346c): { /* cmp al, 0x6a */ tick(s,UINT32_C(0x3346c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6a),v=alu(s,2,a,b,8); }
case UINT32_C(0x3346e): { /* jb 0x3349c */ tick(s,UINT32_C(0x3346e),2); if((s->flags&CF)){s->ip=UINT32_C(0x3349c);return;} }
case UINT32_C(0x33470): { /* jbe 0x33532 */ tick(s,UINT32_C(0x33470),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x33532);return;} }
case UINT32_C(0x33476): { /* cmp al, 0x6c */ tick(s,UINT32_C(0x33476),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6c),v=alu(s,2,a,b,8); }
case UINT32_C(0x33478): { /* jb 0x3374b */ tick(s,UINT32_C(0x33478),6); if((s->flags&CF)){s->ip=UINT32_C(0x3374b);return;} }
case UINT32_C(0x3347e): { /* jbe 0x33542 */ tick(s,UINT32_C(0x3347e),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x33542);return;} }
case UINT32_C(0x33484): { /* cmp al, 0x73 */ tick(s,UINT32_C(0x33484),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x33486): { /* je 0x3355b */ tick(s,UINT32_C(0x33486),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3355b);return;} }
case UINT32_C(0x3348c): { /* mov eax, ebx */ tick(s,UINT32_C(0x3348c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3348e): { /* call 0x323b0 */ tick(s,UINT32_C(0x3348e),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x33493),32);s->ip=target;return; }
case UINT32_C(0x33493): { /* mov esp, ebp */ tick(s,UINT32_C(0x33493),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33495): { /* pop ebp */ tick(s,UINT32_C(0x33495),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33496): { /* pop edi */ tick(s,UINT32_C(0x33496),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33497): { /* pop esi */ tick(s,UINT32_C(0x33497),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33498): { /* pop edx */ tick(s,UINT32_C(0x33498),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33499): { /* pop ecx */ tick(s,UINT32_C(0x33499),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3349a): { /* pop ebx */ tick(s,UINT32_C(0x3349a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3349b): { /* ret  */ tick(s,UINT32_C(0x3349b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3349c): { /* cmp al, 0x67 */ tick(s,UINT32_C(0x3349c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x67),v=alu(s,2,a,b,8); }
case UINT32_C(0x3349e): { /* je 0x33521 */ tick(s,UINT32_C(0x3349e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x33521);return;} }
case UINT32_C(0x334a4): { /* mov eax, ebx */ tick(s,UINT32_C(0x334a4),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x334a6): { /* call 0x323b0 */ tick(s,UINT32_C(0x334a6),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x334ab),32);s->ip=target;return; }
case UINT32_C(0x334ab): { /* mov esp, ebp */ tick(s,UINT32_C(0x334ab),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x334ad): { /* pop ebp */ tick(s,UINT32_C(0x334ad),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x334ae): { /* pop edi */ tick(s,UINT32_C(0x334ae),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x334af): { /* pop esi */ tick(s,UINT32_C(0x334af),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x334b0): { /* pop edx */ tick(s,UINT32_C(0x334b0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x334b1): { /* pop ecx */ tick(s,UINT32_C(0x334b1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x334b2): { /* pop ebx */ tick(s,UINT32_C(0x334b2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x334b3): { /* ret  */ tick(s,UINT32_C(0x334b3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x334b4): { /* cmp al, 0x34 */ tick(s,UINT32_C(0x334b4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x334b6): { /* jb 0x334ce */ tick(s,UINT32_C(0x334b6),2); if((s->flags&CF)){s->ip=UINT32_C(0x334ce);return;} }
case UINT32_C(0x334b8): { /* jbe 0x334e6 */ tick(s,UINT32_C(0x334b8),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x334e6);return;} }
case UINT32_C(0x334ba): { /* cmp al, 0x61 */ tick(s,UINT32_C(0x334ba),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x334bc): { /* je 0x334f7 */ tick(s,UINT32_C(0x334bc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x334f7);return;} }
case UINT32_C(0x334be): { /* mov eax, ebx */ tick(s,UINT32_C(0x334be),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x334c0): { /* call 0x323b0 */ tick(s,UINT32_C(0x334c0),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x334c5),32);s->ip=target;return; }
case UINT32_C(0x334c5): { /* mov esp, ebp */ tick(s,UINT32_C(0x334c5),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x334c7): { /* pop ebp */ tick(s,UINT32_C(0x334c7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x334c8): { /* pop edi */ tick(s,UINT32_C(0x334c8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x334c9): { /* pop esi */ tick(s,UINT32_C(0x334c9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x334ca): { /* pop edx */ tick(s,UINT32_C(0x334ca),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x334cb): { /* pop ecx */ tick(s,UINT32_C(0x334cb),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x334cc): { /* pop ebx */ tick(s,UINT32_C(0x334cc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x334cd): { /* ret  */ tick(s,UINT32_C(0x334cd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x334ce): { /* cmp al, 0x32 */ tick(s,UINT32_C(0x334ce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x32),v=alu(s,2,a,b,8); }
case UINT32_C(0x334d0): { /* jne 0x3374b */ tick(s,UINT32_C(0x334d0),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3374b);return;} }
case UINT32_C(0x334d6): { /* mov byte ptr [0x6a5c3], 1 */ tick(s,UINT32_C(0x334d6),7); wr(s,(sb(s,3)+(UINT32_C(0x6a5c3))),UINT32_C(0x1),8); }
case UINT32_C(0x334dd): { /* mov esp, ebp */ tick(s,UINT32_C(0x334dd),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x334df): { /* pop ebp */ tick(s,UINT32_C(0x334df),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x334e0): { /* pop edi */ tick(s,UINT32_C(0x334e0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x334e1): { /* pop esi */ tick(s,UINT32_C(0x334e1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x334e2): { /* pop edx */ tick(s,UINT32_C(0x334e2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x334e3): { /* pop ecx */ tick(s,UINT32_C(0x334e3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x334e4): { /* pop ebx */ tick(s,UINT32_C(0x334e4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x334e5): { /* ret  */ tick(s,UINT32_C(0x334e5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x334e6): { /* xor cl, cl */ tick(s,UINT32_C(0x334e6),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x334e8): { /* mov byte ptr [0x6a5c3], cl */ tick(s,UINT32_C(0x334e8),6); wr(s,(sb(s,3)+(UINT32_C(0x6a5c3))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x334ee): { /* mov esp, ebp */ tick(s,UINT32_C(0x334ee),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x334f0): { /* pop ebp */ tick(s,UINT32_C(0x334f0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x334f1): { /* pop edi */ tick(s,UINT32_C(0x334f1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x334f2): { /* pop esi */ tick(s,UINT32_C(0x334f2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x334f3): { /* pop edx */ tick(s,UINT32_C(0x334f3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x334f4): { /* pop ecx */ tick(s,UINT32_C(0x334f4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x334f5): { /* pop ebx */ tick(s,UINT32_C(0x334f5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x334f6): { /* ret  */ tick(s,UINT32_C(0x334f6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x334f7): { /* mov eax, edx */ tick(s,UINT32_C(0x334f7),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x334f9): { /* call 0x53f03 */ tick(s,UINT32_C(0x334f9),5); uint32_t target=UINT32_C(0x53f03);push(s,UINT32_C(0x334fe),32);s->ip=target;return; }
case UINT32_C(0x334fe): { /* mov dword ptr [0x6a524], eax */ tick(s,UINT32_C(0x334fe),5); wr(s,(sb(s,3)+(UINT32_C(0x6a524))),s->r[0],32); }
case UINT32_C(0x33503): { /* mov esp, ebp */ tick(s,UINT32_C(0x33503),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33505): { /* pop ebp */ tick(s,UINT32_C(0x33505),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33506): { /* pop edi */ tick(s,UINT32_C(0x33506),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33507): { /* pop esi */ tick(s,UINT32_C(0x33507),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33508): { /* pop edx */ tick(s,UINT32_C(0x33508),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33509): { /* pop ecx */ tick(s,UINT32_C(0x33509),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3350a): { /* pop ebx */ tick(s,UINT32_C(0x3350a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3350b): { /* ret  */ tick(s,UINT32_C(0x3350b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3350c): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x3350c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33510): { /* sete al */ tick(s,UINT32_C(0x33510),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33513): { /* mov byte ptr [0x6a555], al */ tick(s,UINT32_C(0x33513),5); wr(s,(sb(s,3)+(UINT32_C(0x6a555))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33518): { /* mov esp, ebp */ tick(s,UINT32_C(0x33518),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3351a): { /* pop ebp */ tick(s,UINT32_C(0x3351a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3351b): { /* pop edi */ tick(s,UINT32_C(0x3351b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3351c): { /* pop esi */ tick(s,UINT32_C(0x3351c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3351d): { /* pop edx */ tick(s,UINT32_C(0x3351d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3351e): { /* pop ecx */ tick(s,UINT32_C(0x3351e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3351f): { /* pop ebx */ tick(s,UINT32_C(0x3351f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33520): { /* ret  */ tick(s,UINT32_C(0x33520),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33521): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x33521),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33524): { /* mov byte ptr [0x6a59e], al */ tick(s,UINT32_C(0x33524),5); wr(s,(sb(s,3)+(UINT32_C(0x6a59e))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33529): { /* mov esp, ebp */ tick(s,UINT32_C(0x33529),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3352b): { /* pop ebp */ tick(s,UINT32_C(0x3352b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3352c): { /* pop edi */ tick(s,UINT32_C(0x3352c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3352d): { /* pop esi */ tick(s,UINT32_C(0x3352d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3352e): { /* pop edx */ tick(s,UINT32_C(0x3352e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3352f): { /* pop ecx */ tick(s,UINT32_C(0x3352f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33530): { /* pop ebx */ tick(s,UINT32_C(0x33530),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33531): { /* ret  */ tick(s,UINT32_C(0x33531),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33532): { /* xor byte ptr [0x6a599], 1 */ tick(s,UINT32_C(0x33532),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a599))),8),b=UINT32_C(0x1),v=alu(s,6,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x6a599))),v,8); }
case UINT32_C(0x33539): { /* mov esp, ebp */ tick(s,UINT32_C(0x33539),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3353b): { /* pop ebp */ tick(s,UINT32_C(0x3353b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3353c): { /* pop edi */ tick(s,UINT32_C(0x3353c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3353d): { /* pop esi */ tick(s,UINT32_C(0x3353d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3353e): { /* pop edx */ tick(s,UINT32_C(0x3353e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3353f): { /* pop ecx */ tick(s,UINT32_C(0x3353f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33540): { /* pop ebx */ tick(s,UINT32_C(0x33540),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33541): { /* ret  */ tick(s,UINT32_C(0x33541),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33542): { /* cmp byte ptr [edx], 0x63 */ tick(s,UINT32_C(0x33542),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x33545): { /* jne 0x33752 */ tick(s,UINT32_C(0x33545),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33752);return;} }
case UINT32_C(0x3354b): { /* xor byte ptr [0x6a583], 1 */ tick(s,UINT32_C(0x3354b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a583))),8),b=UINT32_C(0x1),v=alu(s,6,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x6a583))),v,8); }
case UINT32_C(0x33552): { /* mov esp, ebp */ tick(s,UINT32_C(0x33552),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33554): { /* pop ebp */ tick(s,UINT32_C(0x33554),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33555): { /* pop edi */ tick(s,UINT32_C(0x33555),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33556): { /* pop esi */ tick(s,UINT32_C(0x33556),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33557): { /* pop edx */ tick(s,UINT32_C(0x33557),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33558): { /* pop ecx */ tick(s,UINT32_C(0x33558),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33559): { /* pop ebx */ tick(s,UINT32_C(0x33559),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3355a): { /* ret  */ tick(s,UINT32_C(0x3355a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3355b): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3355b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3355e): { /* mov byte ptr [0x6a5c9], al */ tick(s,UINT32_C(0x3355e),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5c9))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33563): { /* mov esp, ebp */ tick(s,UINT32_C(0x33563),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33565): { /* pop ebp */ tick(s,UINT32_C(0x33565),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33566): { /* pop edi */ tick(s,UINT32_C(0x33566),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33567): { /* pop esi */ tick(s,UINT32_C(0x33567),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33568): { /* pop edx */ tick(s,UINT32_C(0x33568),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33569): { /* pop ecx */ tick(s,UINT32_C(0x33569),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3356a): { /* pop ebx */ tick(s,UINT32_C(0x3356a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3356b): { /* ret  */ tick(s,UINT32_C(0x3356b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3356c): { /* mov eax, edx */ tick(s,UINT32_C(0x3356c),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3356e): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x3356e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33570): { /* inc edx */ tick(s,UINT32_C(0x33570),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x33571): { /* cmp al, 0x6c */ tick(s,UINT32_C(0x33571),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6c),v=alu(s,2,a,b,8); }
case UINT32_C(0x33573): { /* jb 0x33595 */ tick(s,UINT32_C(0x33573),2); if((s->flags&CF)){s->ip=UINT32_C(0x33595);return;} }
case UINT32_C(0x33575): { /* jbe 0x335d3 */ tick(s,UINT32_C(0x33575),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x335d3);return;} }
case UINT32_C(0x33577): { /* cmp al, 0x73 */ tick(s,UINT32_C(0x33577),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x33579): { /* jb 0x3374b */ tick(s,UINT32_C(0x33579),6); if((s->flags&CF)){s->ip=UINT32_C(0x3374b);return;} }
case UINT32_C(0x3357f): { /* jbe 0x335e8 */ tick(s,UINT32_C(0x3357f),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x335e8);return;} }
case UINT32_C(0x33581): { /* cmp al, 0x7a */ tick(s,UINT32_C(0x33581),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7a),v=alu(s,2,a,b,8); }
case UINT32_C(0x33583): { /* je 0x335f8 */ tick(s,UINT32_C(0x33583),2); if((s->flags&ZF)){s->ip=UINT32_C(0x335f8);return;} }
case UINT32_C(0x33585): { /* mov eax, ebx */ tick(s,UINT32_C(0x33585),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x33587): { /* call 0x323b0 */ tick(s,UINT32_C(0x33587),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x3358c),32);s->ip=target;return; }
case UINT32_C(0x3358c): { /* mov esp, ebp */ tick(s,UINT32_C(0x3358c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3358e): { /* pop ebp */ tick(s,UINT32_C(0x3358e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3358f): { /* pop edi */ tick(s,UINT32_C(0x3358f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33590): { /* pop esi */ tick(s,UINT32_C(0x33590),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33591): { /* pop edx */ tick(s,UINT32_C(0x33591),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33592): { /* pop ecx */ tick(s,UINT32_C(0x33592),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33593): { /* pop ebx */ tick(s,UINT32_C(0x33593),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33594): { /* ret  */ tick(s,UINT32_C(0x33594),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33595): { /* cmp al, 0x63 */ tick(s,UINT32_C(0x33595),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x33597): { /* jb 0x3374b */ tick(s,UINT32_C(0x33597),6); if((s->flags&CF)){s->ip=UINT32_C(0x3374b);return;} }
case UINT32_C(0x3359d): { /* jbe 0x335b3 */ tick(s,UINT32_C(0x3359d),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x335b3);return;} }
case UINT32_C(0x3359f): { /* cmp al, 0x69 */ tick(s,UINT32_C(0x3359f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x69),v=alu(s,2,a,b,8); }
case UINT32_C(0x335a1): { /* je 0x335c3 */ tick(s,UINT32_C(0x335a1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x335c3);return;} }
case UINT32_C(0x335a3): { /* mov eax, ebx */ tick(s,UINT32_C(0x335a3),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x335a5): { /* call 0x323b0 */ tick(s,UINT32_C(0x335a5),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x335aa),32);s->ip=target;return; }
case UINT32_C(0x335aa): { /* mov esp, ebp */ tick(s,UINT32_C(0x335aa),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x335ac): { /* pop ebp */ tick(s,UINT32_C(0x335ac),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x335ad): { /* pop edi */ tick(s,UINT32_C(0x335ad),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x335ae): { /* pop esi */ tick(s,UINT32_C(0x335ae),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x335af): { /* pop edx */ tick(s,UINT32_C(0x335af),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x335b0): { /* pop ecx */ tick(s,UINT32_C(0x335b0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x335b1): { /* pop ebx */ tick(s,UINT32_C(0x335b1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x335b2): { /* ret  */ tick(s,UINT32_C(0x335b2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x335b3): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x335b3),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x335b5): { /* mov byte ptr [0x69949], al */ tick(s,UINT32_C(0x335b5),5); wr(s,(sb(s,3)+(UINT32_C(0x69949))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x335ba): { /* mov esp, ebp */ tick(s,UINT32_C(0x335ba),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x335bc): { /* pop ebp */ tick(s,UINT32_C(0x335bc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x335bd): { /* pop edi */ tick(s,UINT32_C(0x335bd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x335be): { /* pop esi */ tick(s,UINT32_C(0x335be),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x335bf): { /* pop edx */ tick(s,UINT32_C(0x335bf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x335c0): { /* pop ecx */ tick(s,UINT32_C(0x335c0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x335c1): { /* pop ebx */ tick(s,UINT32_C(0x335c1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x335c2): { /* ret  */ tick(s,UINT32_C(0x335c2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x335c3): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x335c3),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x335c5): { /* mov byte ptr [0x69946], al */ tick(s,UINT32_C(0x335c5),5); wr(s,(sb(s,3)+(UINT32_C(0x69946))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x335ca): { /* mov esp, ebp */ tick(s,UINT32_C(0x335ca),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x335cc): { /* pop ebp */ tick(s,UINT32_C(0x335cc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x335cd): { /* pop edi */ tick(s,UINT32_C(0x335cd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x335ce): { /* pop esi */ tick(s,UINT32_C(0x335ce),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x335cf): { /* pop edx */ tick(s,UINT32_C(0x335cf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x335d0): { /* pop ecx */ tick(s,UINT32_C(0x335d0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x335d1): { /* pop ebx */ tick(s,UINT32_C(0x335d1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x335d2): { /* ret  */ tick(s,UINT32_C(0x335d2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x335d3): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x335d3),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x335d5): { /* mov byte ptr [0x6994b], al */ tick(s,UINT32_C(0x335d5),5); wr(s,(sb(s,3)+(UINT32_C(0x6994b))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x335da): { /* mov byte ptr [0x6994c], al */ tick(s,UINT32_C(0x335da),5); wr(s,(sb(s,3)+(UINT32_C(0x6994c))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x335df): { /* mov esp, ebp */ tick(s,UINT32_C(0x335df),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x335e1): { /* pop ebp */ tick(s,UINT32_C(0x335e1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x335e2): { /* pop edi */ tick(s,UINT32_C(0x335e2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x335e3): { /* pop esi */ tick(s,UINT32_C(0x335e3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x335e4): { /* pop edx */ tick(s,UINT32_C(0x335e4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x335e5): { /* pop ecx */ tick(s,UINT32_C(0x335e5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x335e6): { /* pop ebx */ tick(s,UINT32_C(0x335e6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x335e7): { /* ret  */ tick(s,UINT32_C(0x335e7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x335e8): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x335e8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x335ea): { /* mov byte ptr [0x6994a], al */ tick(s,UINT32_C(0x335ea),5); wr(s,(sb(s,3)+(UINT32_C(0x6994a))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x335ef): { /* mov esp, ebp */ tick(s,UINT32_C(0x335ef),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x335f1): { /* pop ebp */ tick(s,UINT32_C(0x335f1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x335f2): { /* pop edi */ tick(s,UINT32_C(0x335f2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x335f3): { /* pop esi */ tick(s,UINT32_C(0x335f3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x335f4): { /* pop edx */ tick(s,UINT32_C(0x335f4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x335f5): { /* pop ecx */ tick(s,UINT32_C(0x335f5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x335f6): { /* pop ebx */ tick(s,UINT32_C(0x335f6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x335f7): { /* ret  */ tick(s,UINT32_C(0x335f7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x335f8): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x335f8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x335fa): { /* mov byte ptr [0x69948], al */ tick(s,UINT32_C(0x335fa),5); wr(s,(sb(s,3)+(UINT32_C(0x69948))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x335ff): { /* mov esp, ebp */ tick(s,UINT32_C(0x335ff),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33601): { /* pop ebp */ tick(s,UINT32_C(0x33601),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33602): { /* pop edi */ tick(s,UINT32_C(0x33602),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33603): { /* pop esi */ tick(s,UINT32_C(0x33603),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33604): { /* pop edx */ tick(s,UINT32_C(0x33604),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33605): { /* pop ecx */ tick(s,UINT32_C(0x33605),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33606): { /* pop ebx */ tick(s,UINT32_C(0x33606),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33607): { /* ret  */ tick(s,UINT32_C(0x33607),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33608): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x33608),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3360b): { /* mov byte ptr [0x6a5d3], al */ tick(s,UINT32_C(0x3360b),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5d3))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33610): { /* mov esp, ebp */ tick(s,UINT32_C(0x33610),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33612): { /* pop ebp */ tick(s,UINT32_C(0x33612),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33613): { /* pop edi */ tick(s,UINT32_C(0x33613),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33614): { /* pop esi */ tick(s,UINT32_C(0x33614),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33615): { /* pop edx */ tick(s,UINT32_C(0x33615),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33616): { /* pop ecx */ tick(s,UINT32_C(0x33616),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33617): { /* pop ebx */ tick(s,UINT32_C(0x33617),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33618): { /* ret  */ tick(s,UINT32_C(0x33618),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33619): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x33619),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3361c): { /* mov byte ptr [0x6a54d], al */ tick(s,UINT32_C(0x3361c),5); wr(s,(sb(s,3)+(UINT32_C(0x6a54d))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33621): { /* mov byte ptr [0x6a555], al */ tick(s,UINT32_C(0x33621),5); wr(s,(sb(s,3)+(UINT32_C(0x6a555))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33626): { /* mov esp, ebp */ tick(s,UINT32_C(0x33626),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33628): { /* pop ebp */ tick(s,UINT32_C(0x33628),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33629): { /* pop edi */ tick(s,UINT32_C(0x33629),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3362a): { /* pop esi */ tick(s,UINT32_C(0x3362a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3362b): { /* pop edx */ tick(s,UINT32_C(0x3362b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3362c): { /* pop ecx */ tick(s,UINT32_C(0x3362c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3362d): { /* pop ebx */ tick(s,UINT32_C(0x3362d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3362e): { /* ret  */ tick(s,UINT32_C(0x3362e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3362f): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3362f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33632): { /* mov byte ptr [0x6a5a8], al */ tick(s,UINT32_C(0x33632),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5a8))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33637): { /* mov byte ptr [0x6a56e], al */ tick(s,UINT32_C(0x33637),5); wr(s,(sb(s,3)+(UINT32_C(0x6a56e))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3363c): { /* mov esp, ebp */ tick(s,UINT32_C(0x3363c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3363e): { /* pop ebp */ tick(s,UINT32_C(0x3363e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3363f): { /* pop edi */ tick(s,UINT32_C(0x3363f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33640): { /* pop esi */ tick(s,UINT32_C(0x33640),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33641): { /* pop edx */ tick(s,UINT32_C(0x33641),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33642): { /* pop ecx */ tick(s,UINT32_C(0x33642),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33643): { /* pop ebx */ tick(s,UINT32_C(0x33643),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33644): { /* ret  */ tick(s,UINT32_C(0x33644),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33645): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x33645),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33648): { /* mov byte ptr [0x6a589], al */ tick(s,UINT32_C(0x33648),5); wr(s,(sb(s,3)+(UINT32_C(0x6a589))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3364d): { /* mov byte ptr [0x6a528], al */ tick(s,UINT32_C(0x3364d),5); wr(s,(sb(s,3)+(UINT32_C(0x6a528))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33652): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x33652),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x33655): { /* jle 0x33682 */ tick(s,UINT32_C(0x33655),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x33682);return;} }
case UINT32_C(0x33657): { /* mov eax, ecx */ tick(s,UINT32_C(0x33657),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x33659): { /* call 0x17e5c */ tick(s,UINT32_C(0x33659),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x3365e),32);s->ip=target;return; }
case UINT32_C(0x3365e): { /* mov esi, edx */ tick(s,UINT32_C(0x3365e),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x33660): { /* mov edi, eax */ tick(s,UINT32_C(0x33660),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x33662): { /* push edi */ tick(s,UINT32_C(0x33662),1); push(s,s->r[7],32); }
case UINT32_C(0x33663): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x33663),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33665): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x33665),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33667): { /* cmp al, 0 */ tick(s,UINT32_C(0x33667),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33669): { /* je 0x3367f */ tick(s,UINT32_C(0x33669),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3367f);return;} }
case UINT32_C(0x3366f): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x3366f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33672): { /* add esi, 2 */ tick(s,UINT32_C(0x33672),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x33675): { /* mov byte ptr [edi + 1], al */ tick(s,UINT32_C(0x33675),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33678): { /* add edi, 2 */ tick(s,UINT32_C(0x33678),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3367b): { /* cmp al, 0 */ tick(s,UINT32_C(0x3367b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3367d): { /* jne 0x33663 */ tick(s,UINT32_C(0x3367d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x33663);return;} }
case UINT32_C(0x3367f): { /* pop edi */ tick(s,UINT32_C(0x3367f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33680): { /* jmp 0x33684 */ tick(s,UINT32_C(0x33680),2); s->ip=UINT32_C(0x33684);return; }
case UINT32_C(0x33682): { /* xor edi, ecx */ tick(s,UINT32_C(0x33682),2); uint32_t a=s->r[7],b=s->r[1],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x33684): { /* mov dword ptr [0x6c128], edi */ tick(s,UINT32_C(0x33684),6); wr(s,(sb(s,3)+(UINT32_C(0x6c128))),s->r[7],32); }
case UINT32_C(0x3368a): { /* mov esp, ebp */ tick(s,UINT32_C(0x3368a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3368c): { /* pop ebp */ tick(s,UINT32_C(0x3368c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3368d): { /* pop edi */ tick(s,UINT32_C(0x3368d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3368e): { /* pop esi */ tick(s,UINT32_C(0x3368e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3368f): { /* pop edx */ tick(s,UINT32_C(0x3368f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33690): { /* pop ecx */ tick(s,UINT32_C(0x33690),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33691): { /* pop ebx */ tick(s,UINT32_C(0x33691),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33692): { /* ret  */ tick(s,UINT32_C(0x33692),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33693): { /* mov eax, ecx */ tick(s,UINT32_C(0x33693),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x33695): { /* call 0x17e5c */ tick(s,UINT32_C(0x33695),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x3369a),32);s->ip=target;return; }
case UINT32_C(0x3369a): { /* mov esi, edx */ tick(s,UINT32_C(0x3369a),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x3369c): { /* mov edi, eax */ tick(s,UINT32_C(0x3369c),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3369e): { /* push edi */ tick(s,UINT32_C(0x3369e),1); push(s,s->r[7],32); }
case UINT32_C(0x3369f): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x3369f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x336a1): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x336a1),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x336a3): { /* cmp al, 0 */ tick(s,UINT32_C(0x336a3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x336a5): { /* je 0x336bb */ tick(s,UINT32_C(0x336a5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x336bb);return;} }
case UINT32_C(0x336ab): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x336ab),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x336ae): { /* add esi, 2 */ tick(s,UINT32_C(0x336ae),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x336b1): { /* mov byte ptr [edi + 1], al */ tick(s,UINT32_C(0x336b1),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x336b4): { /* add edi, 2 */ tick(s,UINT32_C(0x336b4),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x336b7): { /* cmp al, 0 */ tick(s,UINT32_C(0x336b7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x336b9): { /* jne 0x3369f */ tick(s,UINT32_C(0x336b9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3369f);return;} }
case UINT32_C(0x336bb): { /* pop edi */ tick(s,UINT32_C(0x336bb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x336bc): { /* xor dh, dh */ tick(s,UINT32_C(0x336bc),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x336be): { /* mov dword ptr [0x6c11c], edi */ tick(s,UINT32_C(0x336be),6); wr(s,(sb(s,3)+(UINT32_C(0x6c11c))),s->r[7],32); }
case UINT32_C(0x336c4): { /* mov byte ptr [0x6a523], dh */ tick(s,UINT32_C(0x336c4),6); wr(s,(sb(s,3)+(UINT32_C(0x6a523))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x336ca): { /* mov esp, ebp */ tick(s,UINT32_C(0x336ca),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x336cc): { /* pop ebp */ tick(s,UINT32_C(0x336cc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x336cd): { /* pop edi */ tick(s,UINT32_C(0x336cd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x336ce): { /* pop esi */ tick(s,UINT32_C(0x336ce),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x336cf): { /* pop edx */ tick(s,UINT32_C(0x336cf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x336d0): { /* pop ecx */ tick(s,UINT32_C(0x336d0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x336d1): { /* pop ebx */ tick(s,UINT32_C(0x336d1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x336d2): { /* ret  */ tick(s,UINT32_C(0x336d2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x336d3): { /* cmp byte ptr [edx], 0x69 */ tick(s,UINT32_C(0x336d3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x69),v=alu(s,2,a,b,8); }
case UINT32_C(0x336d6): { /* jne 0x336e8 */ tick(s,UINT32_C(0x336d6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x336e8);return;} }
case UINT32_C(0x336d8): { /* xor byte ptr [0x6a5d5], 1 */ tick(s,UINT32_C(0x336d8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d5))),8),b=UINT32_C(0x1),v=alu(s,6,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x6a5d5))),v,8); }
case UINT32_C(0x336df): { /* mov esp, ebp */ tick(s,UINT32_C(0x336df),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x336e1): { /* pop ebp */ tick(s,UINT32_C(0x336e1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x336e2): { /* pop edi */ tick(s,UINT32_C(0x336e2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x336e3): { /* pop esi */ tick(s,UINT32_C(0x336e3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x336e4): { /* pop edx */ tick(s,UINT32_C(0x336e4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x336e5): { /* pop ecx */ tick(s,UINT32_C(0x336e5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x336e6): { /* pop ebx */ tick(s,UINT32_C(0x336e6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x336e7): { /* ret  */ tick(s,UINT32_C(0x336e7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x336e8): { /* mov eax, edx */ tick(s,UINT32_C(0x336e8),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x336ea): { /* call 0x19a4c */ tick(s,UINT32_C(0x336ea),5); uint32_t target=UINT32_C(0x19a4c);push(s,UINT32_C(0x336ef),32);s->ip=target;return; }
case UINT32_C(0x336ef): { /* mov esp, ebp */ tick(s,UINT32_C(0x336ef),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x336f1): { /* pop ebp */ tick(s,UINT32_C(0x336f1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x336f2): { /* pop edi */ tick(s,UINT32_C(0x336f2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x336f3): { /* pop esi */ tick(s,UINT32_C(0x336f3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x336f4): { /* pop edx */ tick(s,UINT32_C(0x336f4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x336f5): { /* pop ecx */ tick(s,UINT32_C(0x336f5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x336f6): { /* pop ebx */ tick(s,UINT32_C(0x336f6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x336f7): { /* ret  */ tick(s,UINT32_C(0x336f7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x336f8): { /* mov eax, edx */ tick(s,UINT32_C(0x336f8),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x336fa): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x336fa),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x336fc): { /* inc edx */ tick(s,UINT32_C(0x336fc),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x336fd): { /* cmp al, 0x61 */ tick(s,UINT32_C(0x336fd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x336ff): { /* jb 0x3374b */ tick(s,UINT32_C(0x336ff),2); if((s->flags&CF)){s->ip=UINT32_C(0x3374b);return;} }
case UINT32_C(0x33701): { /* jbe 0x33752 */ tick(s,UINT32_C(0x33701),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x33752);return;} }
case UINT32_C(0x33703): { /* cmp al, 0x70 */ tick(s,UINT32_C(0x33703),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x33705): { /* je 0x33717 */ tick(s,UINT32_C(0x33705),2); if((s->flags&ZF)){s->ip=UINT32_C(0x33717);return;} }
case UINT32_C(0x33707): { /* mov eax, ebx */ tick(s,UINT32_C(0x33707),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x33709): { /* call 0x323b0 */ tick(s,UINT32_C(0x33709),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x3370e),32);s->ip=target;return; }
case UINT32_C(0x3370e): { /* mov esp, ebp */ tick(s,UINT32_C(0x3370e),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33710): { /* pop ebp */ tick(s,UINT32_C(0x33710),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33711): { /* pop edi */ tick(s,UINT32_C(0x33711),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33712): { /* pop esi */ tick(s,UINT32_C(0x33712),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33713): { /* pop edx */ tick(s,UINT32_C(0x33713),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33714): { /* pop ecx */ tick(s,UINT32_C(0x33714),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33715): { /* pop ebx */ tick(s,UINT32_C(0x33715),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33716): { /* ret  */ tick(s,UINT32_C(0x33716),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33717): { /* mov eax, dword ptr [0x6a5cc] */ tick(s,UINT32_C(0x33717),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5cc))),32)); }
case UINT32_C(0x3371c): { /* mov dl, byte ptr [edx] */ tick(s,UINT32_C(0x3371c),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3371e): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x3371e),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33720): { /* mov esp, ebp */ tick(s,UINT32_C(0x33720),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33722): { /* pop ebp */ tick(s,UINT32_C(0x33722),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33723): { /* pop edi */ tick(s,UINT32_C(0x33723),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33724): { /* pop esi */ tick(s,UINT32_C(0x33724),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33725): { /* pop edx */ tick(s,UINT32_C(0x33725),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33726): { /* pop ecx */ tick(s,UINT32_C(0x33726),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33727): { /* pop ebx */ tick(s,UINT32_C(0x33727),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33728): { /* ret  */ tick(s,UINT32_C(0x33728),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x33729): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x33729),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3372c): { /* mov byte ptr [0x6a5d1], al */ tick(s,UINT32_C(0x3372c),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5d1))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33731): { /* mov esp, ebp */ tick(s,UINT32_C(0x33731),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33733): { /* pop ebp */ tick(s,UINT32_C(0x33733),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33734): { /* pop edi */ tick(s,UINT32_C(0x33734),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33735): { /* pop esi */ tick(s,UINT32_C(0x33735),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33736): { /* pop edx */ tick(s,UINT32_C(0x33736),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33737): { /* pop ecx */ tick(s,UINT32_C(0x33737),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33738): { /* pop ebx */ tick(s,UINT32_C(0x33738),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x33739): { /* ret  */ tick(s,UINT32_C(0x33739),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3373a): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3373a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3373d): { /* mov byte ptr [0x6a58b], al */ tick(s,UINT32_C(0x3373d),5); wr(s,(sb(s,3)+(UINT32_C(0x6a58b))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33742): { /* mov esp, ebp */ tick(s,UINT32_C(0x33742),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33744): { /* pop ebp */ tick(s,UINT32_C(0x33744),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33745): { /* pop edi */ tick(s,UINT32_C(0x33745),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33746): { /* pop esi */ tick(s,UINT32_C(0x33746),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33747): { /* pop edx */ tick(s,UINT32_C(0x33747),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33748): { /* pop ecx */ tick(s,UINT32_C(0x33748),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33749): { /* pop ebx */ tick(s,UINT32_C(0x33749),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3374a): { /* ret  */ tick(s,UINT32_C(0x3374a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3374b): { /* mov eax, ebx */ tick(s,UINT32_C(0x3374b),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3374d): { /* call 0x323b0 */ tick(s,UINT32_C(0x3374d),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x33752),32);s->ip=target;return; }
case UINT32_C(0x33752): { /* mov esp, ebp */ tick(s,UINT32_C(0x33752),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x33754): { /* pop ebp */ tick(s,UINT32_C(0x33754),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x33755): { /* pop edi */ tick(s,UINT32_C(0x33755),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x33756): { /* pop esi */ tick(s,UINT32_C(0x33756),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x33757): { /* pop edx */ tick(s,UINT32_C(0x33757),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x33758): { /* pop ecx */ tick(s,UINT32_C(0x33758),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x33759): { /* pop ebx */ tick(s,UINT32_C(0x33759),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3375a): { /* ret  */ tick(s,UINT32_C(0x3375a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3375c): { /* push ebx */ tick(s,UINT32_C(0x3375c),1); push(s,s->r[3],32); }
case UINT32_C(0x3375d): { /* push ecx */ tick(s,UINT32_C(0x3375d),1); push(s,s->r[1],32); }
case UINT32_C(0x3375e): { /* push edx */ tick(s,UINT32_C(0x3375e),1); push(s,s->r[2],32); }
case UINT32_C(0x3375f): { /* push esi */ tick(s,UINT32_C(0x3375f),1); push(s,s->r[6],32); }
case UINT32_C(0x33760): { /* push edi */ tick(s,UINT32_C(0x33760),1); push(s,s->r[7],32); }
case UINT32_C(0x33761): { /* push ebp */ tick(s,UINT32_C(0x33761),1); push(s,s->r[5],32); }
case UINT32_C(0x33762): { /* mov ebp, esp */ tick(s,UINT32_C(0x33762),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x33764): { /* mov eax, dword ptr [0x6a51f] */ tick(s,UINT32_C(0x33764),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a51f))),32)); }
case UINT32_C(0x33769): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33769),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x3376c): { /* push eax */ tick(s,UINT32_C(0x3376c),1); push(s,s->r[0],32); }
case UINT32_C(0x3376d): { /* push 0x645d4 */ tick(s,UINT32_C(0x3376d),5); push(s,UINT32_C(0x645d4),32); }
case UINT32_C(0x33772): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33772),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33778): { /* push edx */ tick(s,UINT32_C(0x33778),1); push(s,s->r[2],32); }
case UINT32_C(0x33779): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33779),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3377e),32);s->ip=target;return; }
case UINT32_C(0x3377e): { /* mov eax, dword ptr [0x6a520] */ tick(s,UINT32_C(0x3377e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a520))),32)); }
case UINT32_C(0x33783): { /* add esp, 0xc */ tick(s,UINT32_C(0x33783),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33786): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33786),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33789): { /* push eax */ tick(s,UINT32_C(0x33789),1); push(s,s->r[0],32); }
case UINT32_C(0x3378a): { /* push 0x645f0 */ tick(s,UINT32_C(0x3378a),5); push(s,UINT32_C(0x645f0),32); }
case UINT32_C(0x3378f): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3378f),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33795): { /* push ebx */ tick(s,UINT32_C(0x33795),1); push(s,s->r[3],32); }
case UINT32_C(0x33796): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33796),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3379b),32);s->ip=target;return; }
case UINT32_C(0x3379b): { /* mov eax, dword ptr [0x6a525] */ tick(s,UINT32_C(0x3379b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a525))),32)); }
case UINT32_C(0x337a0): { /* add esp, 0xc */ tick(s,UINT32_C(0x337a0),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x337a3): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x337a3),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x337a6): { /* push eax */ tick(s,UINT32_C(0x337a6),1); push(s,s->r[0],32); }
case UINT32_C(0x337a7): { /* push 0x6460c */ tick(s,UINT32_C(0x337a7),5); push(s,UINT32_C(0x6460c),32); }
case UINT32_C(0x337ac): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x337ac),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x337b2): { /* push ecx */ tick(s,UINT32_C(0x337b2),1); push(s,s->r[1],32); }
case UINT32_C(0x337b3): { /* call 0x53ae0 */ tick(s,UINT32_C(0x337b3),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x337b8),32);s->ip=target;return; }
case UINT32_C(0x337b8): { /* mov eax, dword ptr [0x6a526] */ tick(s,UINT32_C(0x337b8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a526))),32)); }
case UINT32_C(0x337bd): { /* add esp, 0xc */ tick(s,UINT32_C(0x337bd),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x337c0): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x337c0),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x337c3): { /* push eax */ tick(s,UINT32_C(0x337c3),1); push(s,s->r[0],32); }
case UINT32_C(0x337c4): { /* push 0x64628 */ tick(s,UINT32_C(0x337c4),5); push(s,UINT32_C(0x64628),32); }
case UINT32_C(0x337c9): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x337c9),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x337cf): { /* push esi */ tick(s,UINT32_C(0x337cf),1); push(s,s->r[6],32); }
case UINT32_C(0x337d0): { /* call 0x53ae0 */ tick(s,UINT32_C(0x337d0),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x337d5),32);s->ip=target;return; }
case UINT32_C(0x337d5): { /* mov eax, dword ptr [0x6a527] */ tick(s,UINT32_C(0x337d5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a527))),32)); }
case UINT32_C(0x337da): { /* add esp, 0xc */ tick(s,UINT32_C(0x337da),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x337dd): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x337dd),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x337e0): { /* push eax */ tick(s,UINT32_C(0x337e0),1); push(s,s->r[0],32); }
case UINT32_C(0x337e1): { /* push 0x64644 */ tick(s,UINT32_C(0x337e1),5); push(s,UINT32_C(0x64644),32); }
case UINT32_C(0x337e6): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x337e6),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x337ec): { /* push edi */ tick(s,UINT32_C(0x337ec),1); push(s,s->r[7],32); }
case UINT32_C(0x337ed): { /* call 0x53ae0 */ tick(s,UINT32_C(0x337ed),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x337f2),32);s->ip=target;return; }
case UINT32_C(0x337f2): { /* mov eax, dword ptr [0x6a528] */ tick(s,UINT32_C(0x337f2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a528))),32)); }
case UINT32_C(0x337f7): { /* add esp, 0xc */ tick(s,UINT32_C(0x337f7),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x337fa): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x337fa),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x337fd): { /* push eax */ tick(s,UINT32_C(0x337fd),1); push(s,s->r[0],32); }
case UINT32_C(0x337fe): { /* push 0x64660 */ tick(s,UINT32_C(0x337fe),5); push(s,UINT32_C(0x64660),32); }
case UINT32_C(0x33803): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33803),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33808): { /* push eax */ tick(s,UINT32_C(0x33808),1); push(s,s->r[0],32); }
case UINT32_C(0x33809): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33809),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3380e),32);s->ip=target;return; }
case UINT32_C(0x3380e): { /* mov eax, dword ptr [0x6a529] */ tick(s,UINT32_C(0x3380e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a529))),32)); }
case UINT32_C(0x33813): { /* add esp, 0xc */ tick(s,UINT32_C(0x33813),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33816): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33816),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33819): { /* push eax */ tick(s,UINT32_C(0x33819),1); push(s,s->r[0],32); }
case UINT32_C(0x3381a): { /* push 0x6467c */ tick(s,UINT32_C(0x3381a),5); push(s,UINT32_C(0x6467c),32); }
case UINT32_C(0x3381f): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3381f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33825): { /* push edx */ tick(s,UINT32_C(0x33825),1); push(s,s->r[2],32); }
case UINT32_C(0x33826): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33826),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3382b),32);s->ip=target;return; }
case UINT32_C(0x3382b): { /* mov eax, dword ptr [0x6a52a] */ tick(s,UINT32_C(0x3382b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a52a))),32)); }
case UINT32_C(0x33830): { /* add esp, 0xc */ tick(s,UINT32_C(0x33830),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33833): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33833),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33836): { /* push eax */ tick(s,UINT32_C(0x33836),1); push(s,s->r[0],32); }
case UINT32_C(0x33837): { /* push 0x64698 */ tick(s,UINT32_C(0x33837),5); push(s,UINT32_C(0x64698),32); }
case UINT32_C(0x3383c): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3383c),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33842): { /* push ebx */ tick(s,UINT32_C(0x33842),1); push(s,s->r[3],32); }
case UINT32_C(0x33843): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33843),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33848),32);s->ip=target;return; }
case UINT32_C(0x33848): { /* mov eax, dword ptr [0x6a52b] */ tick(s,UINT32_C(0x33848),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a52b))),32)); }
case UINT32_C(0x3384d): { /* add esp, 0xc */ tick(s,UINT32_C(0x3384d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33850): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33850),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33853): { /* push eax */ tick(s,UINT32_C(0x33853),1); push(s,s->r[0],32); }
case UINT32_C(0x33854): { /* push 0x646b4 */ tick(s,UINT32_C(0x33854),5); push(s,UINT32_C(0x646b4),32); }
case UINT32_C(0x33859): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33859),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3385f): { /* push ecx */ tick(s,UINT32_C(0x3385f),1); push(s,s->r[1],32); }
case UINT32_C(0x33860): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33860),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33865),32);s->ip=target;return; }
case UINT32_C(0x33865): { /* add esp, 0xc */ tick(s,UINT32_C(0x33865),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33868): { /* mov esi, dword ptr [0x6a530] */ tick(s,UINT32_C(0x33868),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6a530))),32)); }
case UINT32_C(0x3386e): { /* push esi */ tick(s,UINT32_C(0x3386e),1); push(s,s->r[6],32); }
case UINT32_C(0x3386f): { /* push 0x646d0 */ tick(s,UINT32_C(0x3386f),5); push(s,UINT32_C(0x646d0),32); }
case UINT32_C(0x33874): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33874),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3387a): { /* push edi */ tick(s,UINT32_C(0x3387a),1); push(s,s->r[7],32); }
case UINT32_C(0x3387b): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3387b),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33880),32);s->ip=target;return; }
case UINT32_C(0x33880): { /* add esp, 0xc */ tick(s,UINT32_C(0x33880),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33883): { /* mov eax, dword ptr [0x6a534] */ tick(s,UINT32_C(0x33883),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a534))),32)); }
case UINT32_C(0x33888): { /* push eax */ tick(s,UINT32_C(0x33888),1); push(s,s->r[0],32); }
case UINT32_C(0x33889): { /* push 0x646ec */ tick(s,UINT32_C(0x33889),5); push(s,UINT32_C(0x646ec),32); }
case UINT32_C(0x3388e): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3388e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33894): { /* push edx */ tick(s,UINT32_C(0x33894),1); push(s,s->r[2],32); }
case UINT32_C(0x33895): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33895),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3389a),32);s->ip=target;return; }
case UINT32_C(0x3389a): { /* add esp, 0xc */ tick(s,UINT32_C(0x3389a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3389d): { /* mov ebx, dword ptr [0x6a538] */ tick(s,UINT32_C(0x3389d),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6a538))),32)); }
case UINT32_C(0x338a3): { /* push ebx */ tick(s,UINT32_C(0x338a3),1); push(s,s->r[3],32); }
case UINT32_C(0x338a4): { /* push 0x64708 */ tick(s,UINT32_C(0x338a4),5); push(s,UINT32_C(0x64708),32); }
case UINT32_C(0x338a9): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x338a9),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x338af): { /* push ecx */ tick(s,UINT32_C(0x338af),1); push(s,s->r[1],32); }
case UINT32_C(0x338b0): { /* call 0x53ae0 */ tick(s,UINT32_C(0x338b0),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x338b5),32);s->ip=target;return; }
case UINT32_C(0x338b5): { /* mov eax, dword ptr [0x6a539] */ tick(s,UINT32_C(0x338b5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a539))),32)); }
case UINT32_C(0x338ba): { /* add esp, 0xc */ tick(s,UINT32_C(0x338ba),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x338bd): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x338bd),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x338c0): { /* push eax */ tick(s,UINT32_C(0x338c0),1); push(s,s->r[0],32); }
case UINT32_C(0x338c1): { /* push 0x64724 */ tick(s,UINT32_C(0x338c1),5); push(s,UINT32_C(0x64724),32); }
case UINT32_C(0x338c6): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x338c6),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x338cc): { /* push esi */ tick(s,UINT32_C(0x338cc),1); push(s,s->r[6],32); }
case UINT32_C(0x338cd): { /* call 0x53ae0 */ tick(s,UINT32_C(0x338cd),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x338d2),32);s->ip=target;return; }
case UINT32_C(0x338d2): { /* add esp, 0xc */ tick(s,UINT32_C(0x338d2),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x338d5): { /* mov eax, dword ptr [0x6a53a] */ tick(s,UINT32_C(0x338d5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a53a))),32)); }
case UINT32_C(0x338da): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x338da),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x338dd): { /* push eax */ tick(s,UINT32_C(0x338dd),1); push(s,s->r[0],32); }
case UINT32_C(0x338de): { /* push 0x64740 */ tick(s,UINT32_C(0x338de),5); push(s,UINT32_C(0x64740),32); }
case UINT32_C(0x338e3): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x338e3),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x338e9): { /* push edi */ tick(s,UINT32_C(0x338e9),1); push(s,s->r[7],32); }
case UINT32_C(0x338ea): { /* call 0x53ae0 */ tick(s,UINT32_C(0x338ea),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x338ef),32);s->ip=target;return; }
case UINT32_C(0x338ef): { /* add esp, 0xc */ tick(s,UINT32_C(0x338ef),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x338f2): { /* mov eax, dword ptr [0x6a540] */ tick(s,UINT32_C(0x338f2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a540))),32)); }
case UINT32_C(0x338f7): { /* push eax */ tick(s,UINT32_C(0x338f7),1); push(s,s->r[0],32); }
case UINT32_C(0x338f8): { /* push 0x6475c */ tick(s,UINT32_C(0x338f8),5); push(s,UINT32_C(0x6475c),32); }
case UINT32_C(0x338fd): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x338fd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33903): { /* push edx */ tick(s,UINT32_C(0x33903),1); push(s,s->r[2],32); }
case UINT32_C(0x33904): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33904),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33909),32);s->ip=target;return; }
case UINT32_C(0x33909): { /* mov eax, dword ptr [0x6a541] */ tick(s,UINT32_C(0x33909),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a541))),32)); }
case UINT32_C(0x3390e): { /* add esp, 0xc */ tick(s,UINT32_C(0x3390e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33911): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33911),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33914): { /* push eax */ tick(s,UINT32_C(0x33914),1); push(s,s->r[0],32); }
case UINT32_C(0x33915): { /* push 0x64778 */ tick(s,UINT32_C(0x33915),5); push(s,UINT32_C(0x64778),32); }
case UINT32_C(0x3391a): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3391a),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33920): { /* push ebx */ tick(s,UINT32_C(0x33920),1); push(s,s->r[3],32); }
case UINT32_C(0x33921): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33921),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33926),32);s->ip=target;return; }
case UINT32_C(0x33926): { /* mov eax, dword ptr [0x6a543] */ tick(s,UINT32_C(0x33926),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a543))),32)); }
case UINT32_C(0x3392b): { /* add esp, 0xc */ tick(s,UINT32_C(0x3392b),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3392e): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x3392e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33931): { /* push eax */ tick(s,UINT32_C(0x33931),1); push(s,s->r[0],32); }
case UINT32_C(0x33932): { /* push 0x64794 */ tick(s,UINT32_C(0x33932),5); push(s,UINT32_C(0x64794),32); }
case UINT32_C(0x33937): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33937),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3393d): { /* push ecx */ tick(s,UINT32_C(0x3393d),1); push(s,s->r[1],32); }
case UINT32_C(0x3393e): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3393e),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33943),32);s->ip=target;return; }
case UINT32_C(0x33943): { /* mov eax, dword ptr [0x6a542] */ tick(s,UINT32_C(0x33943),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a542))),32)); }
case UINT32_C(0x33948): { /* add esp, 0xc */ tick(s,UINT32_C(0x33948),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3394b): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x3394b),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x3394e): { /* push eax */ tick(s,UINT32_C(0x3394e),1); push(s,s->r[0],32); }
case UINT32_C(0x3394f): { /* push 0x647b0 */ tick(s,UINT32_C(0x3394f),5); push(s,UINT32_C(0x647b0),32); }
case UINT32_C(0x33954): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33954),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3395a): { /* push esi */ tick(s,UINT32_C(0x3395a),1); push(s,s->r[6],32); }
case UINT32_C(0x3395b): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3395b),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33960),32);s->ip=target;return; }
case UINT32_C(0x33960): { /* mov eax, dword ptr [0x6a544] */ tick(s,UINT32_C(0x33960),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a544))),32)); }
case UINT32_C(0x33965): { /* add esp, 0xc */ tick(s,UINT32_C(0x33965),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33968): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33968),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x3396b): { /* push eax */ tick(s,UINT32_C(0x3396b),1); push(s,s->r[0],32); }
case UINT32_C(0x3396c): { /* push 0x647cc */ tick(s,UINT32_C(0x3396c),5); push(s,UINT32_C(0x647cc),32); }
case UINT32_C(0x33971): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33971),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33977): { /* push edi */ tick(s,UINT32_C(0x33977),1); push(s,s->r[7],32); }
case UINT32_C(0x33978): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33978),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3397d),32);s->ip=target;return; }
case UINT32_C(0x3397d): { /* add esp, 0xc */ tick(s,UINT32_C(0x3397d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33980): { /* mov eax, dword ptr [0x6a548] */ tick(s,UINT32_C(0x33980),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a548))),32)); }
case UINT32_C(0x33985): { /* push eax */ tick(s,UINT32_C(0x33985),1); push(s,s->r[0],32); }
case UINT32_C(0x33986): { /* push 0x647e8 */ tick(s,UINT32_C(0x33986),5); push(s,UINT32_C(0x647e8),32); }
case UINT32_C(0x3398b): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3398b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33991): { /* push edx */ tick(s,UINT32_C(0x33991),1); push(s,s->r[2],32); }
case UINT32_C(0x33992): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33992),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33997),32);s->ip=target;return; }
case UINT32_C(0x33997): { /* mov eax, dword ptr [0x6a549] */ tick(s,UINT32_C(0x33997),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a549))),32)); }
case UINT32_C(0x3399c): { /* add esp, 0xc */ tick(s,UINT32_C(0x3399c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3399f): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x3399f),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x339a2): { /* push eax */ tick(s,UINT32_C(0x339a2),1); push(s,s->r[0],32); }
case UINT32_C(0x339a3): { /* push 0x64804 */ tick(s,UINT32_C(0x339a3),5); push(s,UINT32_C(0x64804),32); }
case UINT32_C(0x339a8): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x339a8),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x339ae): { /* push ebx */ tick(s,UINT32_C(0x339ae),1); push(s,s->r[3],32); }
case UINT32_C(0x339af): { /* call 0x53ae0 */ tick(s,UINT32_C(0x339af),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x339b4),32);s->ip=target;return; }
case UINT32_C(0x339b4): { /* mov eax, dword ptr [0x6a54a] */ tick(s,UINT32_C(0x339b4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a54a))),32)); }
case UINT32_C(0x339b9): { /* add esp, 0xc */ tick(s,UINT32_C(0x339b9),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x339bc): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x339bc),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x339bf): { /* push eax */ tick(s,UINT32_C(0x339bf),1); push(s,s->r[0],32); }
case UINT32_C(0x339c0): { /* push 0x64820 */ tick(s,UINT32_C(0x339c0),5); push(s,UINT32_C(0x64820),32); }
case UINT32_C(0x339c5): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x339c5),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x339cb): { /* push ecx */ tick(s,UINT32_C(0x339cb),1); push(s,s->r[1],32); }
case UINT32_C(0x339cc): { /* call 0x53ae0 */ tick(s,UINT32_C(0x339cc),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x339d1),32);s->ip=target;return; }
case UINT32_C(0x339d1): { /* mov eax, dword ptr [0x6a54b] */ tick(s,UINT32_C(0x339d1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a54b))),32)); }
case UINT32_C(0x339d6): { /* add esp, 0xc */ tick(s,UINT32_C(0x339d6),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x339d9): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x339d9),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x339dc): { /* push eax */ tick(s,UINT32_C(0x339dc),1); push(s,s->r[0],32); }
case UINT32_C(0x339dd): { /* push 0x6483c */ tick(s,UINT32_C(0x339dd),5); push(s,UINT32_C(0x6483c),32); }
case UINT32_C(0x339e2): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x339e2),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x339e8): { /* push esi */ tick(s,UINT32_C(0x339e8),1); push(s,s->r[6],32); }
case UINT32_C(0x339e9): { /* call 0x53ae0 */ tick(s,UINT32_C(0x339e9),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x339ee),32);s->ip=target;return; }
case UINT32_C(0x339ee): { /* mov eax, dword ptr [0x6a54c] */ tick(s,UINT32_C(0x339ee),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a54c))),32)); }
case UINT32_C(0x339f3): { /* add esp, 0xc */ tick(s,UINT32_C(0x339f3),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x339f6): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x339f6),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x339f9): { /* push eax */ tick(s,UINT32_C(0x339f9),1); push(s,s->r[0],32); }
case UINT32_C(0x339fa): { /* push 0x64858 */ tick(s,UINT32_C(0x339fa),5); push(s,UINT32_C(0x64858),32); }
case UINT32_C(0x339ff): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x339ff),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33a05): { /* push edi */ tick(s,UINT32_C(0x33a05),1); push(s,s->r[7],32); }
case UINT32_C(0x33a06): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33a06),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33a0b),32);s->ip=target;return; }
case UINT32_C(0x33a0b): { /* mov eax, dword ptr [0x6a54d] */ tick(s,UINT32_C(0x33a0b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a54d))),32)); }
case UINT32_C(0x33a10): { /* add esp, 0xc */ tick(s,UINT32_C(0x33a10),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33a13): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33a13),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33a16): { /* push eax */ tick(s,UINT32_C(0x33a16),1); push(s,s->r[0],32); }
case UINT32_C(0x33a17): { /* push 0x64874 */ tick(s,UINT32_C(0x33a17),5); push(s,UINT32_C(0x64874),32); }
case UINT32_C(0x33a1c): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33a1c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33a21): { /* push eax */ tick(s,UINT32_C(0x33a21),1); push(s,s->r[0],32); }
case UINT32_C(0x33a22): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33a22),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33a27),32);s->ip=target;return; }
case UINT32_C(0x33a27): { /* mov eax, dword ptr [0x6a54e] */ tick(s,UINT32_C(0x33a27),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a54e))),32)); }
case UINT32_C(0x33a2c): { /* add esp, 0xc */ tick(s,UINT32_C(0x33a2c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33a2f): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33a2f),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33a32): { /* push eax */ tick(s,UINT32_C(0x33a32),1); push(s,s->r[0],32); }
case UINT32_C(0x33a33): { /* push 0x64890 */ tick(s,UINT32_C(0x33a33),5); push(s,UINT32_C(0x64890),32); }
case UINT32_C(0x33a38): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33a38),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33a3e): { /* push edx */ tick(s,UINT32_C(0x33a3e),1); push(s,s->r[2],32); }
case UINT32_C(0x33a3f): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33a3f),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33a44),32);s->ip=target;return; }
case UINT32_C(0x33a44): { /* add esp, 0xc */ tick(s,UINT32_C(0x33a44),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33a47): { /* mov eax, dword ptr [0x6a54f] */ tick(s,UINT32_C(0x33a47),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a54f))),32)); }
case UINT32_C(0x33a4c): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33a4c),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33a4f): { /* push eax */ tick(s,UINT32_C(0x33a4f),1); push(s,s->r[0],32); }
case UINT32_C(0x33a50): { /* push 0x648ac */ tick(s,UINT32_C(0x33a50),5); push(s,UINT32_C(0x648ac),32); }
case UINT32_C(0x33a55): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33a55),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33a5b): { /* push ebx */ tick(s,UINT32_C(0x33a5b),1); push(s,s->r[3],32); }
case UINT32_C(0x33a5c): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33a5c),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33a61),32);s->ip=target;return; }
case UINT32_C(0x33a61): { /* mov eax, dword ptr [0x6a550] */ tick(s,UINT32_C(0x33a61),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a550))),32)); }
case UINT32_C(0x33a66): { /* add esp, 0xc */ tick(s,UINT32_C(0x33a66),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33a69): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33a69),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33a6c): { /* push eax */ tick(s,UINT32_C(0x33a6c),1); push(s,s->r[0],32); }
case UINT32_C(0x33a6d): { /* push 0x648c8 */ tick(s,UINT32_C(0x33a6d),5); push(s,UINT32_C(0x648c8),32); }
case UINT32_C(0x33a72): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33a72),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33a78): { /* push ecx */ tick(s,UINT32_C(0x33a78),1); push(s,s->r[1],32); }
case UINT32_C(0x33a79): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33a79),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33a7e),32);s->ip=target;return; }
case UINT32_C(0x33a7e): { /* mov eax, dword ptr [0x6a551] */ tick(s,UINT32_C(0x33a7e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a551))),32)); }
case UINT32_C(0x33a83): { /* add esp, 0xc */ tick(s,UINT32_C(0x33a83),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33a86): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33a86),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33a89): { /* push eax */ tick(s,UINT32_C(0x33a89),1); push(s,s->r[0],32); }
case UINT32_C(0x33a8a): { /* push 0x648e4 */ tick(s,UINT32_C(0x33a8a),5); push(s,UINT32_C(0x648e4),32); }
case UINT32_C(0x33a8f): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33a8f),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33a95): { /* push esi */ tick(s,UINT32_C(0x33a95),1); push(s,s->r[6],32); }
case UINT32_C(0x33a96): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33a96),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33a9b),32);s->ip=target;return; }
case UINT32_C(0x33a9b): { /* mov eax, dword ptr [0x6a552] */ tick(s,UINT32_C(0x33a9b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a552))),32)); }
case UINT32_C(0x33aa0): { /* add esp, 0xc */ tick(s,UINT32_C(0x33aa0),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33aa3): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33aa3),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33aa6): { /* push eax */ tick(s,UINT32_C(0x33aa6),1); push(s,s->r[0],32); }
case UINT32_C(0x33aa7): { /* push 0x64900 */ tick(s,UINT32_C(0x33aa7),5); push(s,UINT32_C(0x64900),32); }
case UINT32_C(0x33aac): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33aac),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33ab2): { /* push edi */ tick(s,UINT32_C(0x33ab2),1); push(s,s->r[7],32); }
case UINT32_C(0x33ab3): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33ab3),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33ab8),32);s->ip=target;return; }
case UINT32_C(0x33ab8): { /* add esp, 0xc */ tick(s,UINT32_C(0x33ab8),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33abb): { /* mov eax, dword ptr [0x6a558] */ tick(s,UINT32_C(0x33abb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a558))),32)); }
case UINT32_C(0x33ac0): { /* push eax */ tick(s,UINT32_C(0x33ac0),1); push(s,s->r[0],32); }
case UINT32_C(0x33ac1): { /* push 0x6491c */ tick(s,UINT32_C(0x33ac1),5); push(s,UINT32_C(0x6491c),32); }
case UINT32_C(0x33ac6): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33ac6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33acc): { /* push edx */ tick(s,UINT32_C(0x33acc),1); push(s,s->r[2],32); }
case UINT32_C(0x33acd): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33acd),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33ad2),32);s->ip=target;return; }
case UINT32_C(0x33ad2): { /* mov eax, dword ptr [0x6a559] */ tick(s,UINT32_C(0x33ad2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a559))),32)); }
case UINT32_C(0x33ad7): { /* add esp, 0xc */ tick(s,UINT32_C(0x33ad7),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33ada): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33ada),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33add): { /* push eax */ tick(s,UINT32_C(0x33add),1); push(s,s->r[0],32); }
case UINT32_C(0x33ade): { /* push 0x64938 */ tick(s,UINT32_C(0x33ade),5); push(s,UINT32_C(0x64938),32); }
case UINT32_C(0x33ae3): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33ae3),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33ae9): { /* push ebx */ tick(s,UINT32_C(0x33ae9),1); push(s,s->r[3],32); }
case UINT32_C(0x33aea): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33aea),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33aef),32);s->ip=target;return; }
case UINT32_C(0x33aef): { /* add esp, 0xc */ tick(s,UINT32_C(0x33aef),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33af2): { /* push 0x6a55d */ tick(s,UINT32_C(0x33af2),5); push(s,UINT32_C(0x6a55d),32); }
case UINT32_C(0x33af7): { /* push 0x64954 */ tick(s,UINT32_C(0x33af7),5); push(s,UINT32_C(0x64954),32); }
case UINT32_C(0x33afc): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33afc),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33b02): { /* push ecx */ tick(s,UINT32_C(0x33b02),1); push(s,s->r[1],32); }
case UINT32_C(0x33b03): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33b03),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33b08),32);s->ip=target;return; }
case UINT32_C(0x33b08): { /* add esp, 0xc */ tick(s,UINT32_C(0x33b08),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33b0b): { /* mov esi, dword ptr [0x6a568] */ tick(s,UINT32_C(0x33b0b),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6a568))),32)); }
case UINT32_C(0x33b11): { /* push esi */ tick(s,UINT32_C(0x33b11),1); push(s,s->r[6],32); }
case UINT32_C(0x33b12): { /* push 0x64970 */ tick(s,UINT32_C(0x33b12),5); push(s,UINT32_C(0x64970),32); }
case UINT32_C(0x33b17): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33b17),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33b1d): { /* push edi */ tick(s,UINT32_C(0x33b1d),1); push(s,s->r[7],32); }
case UINT32_C(0x33b1e): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33b1e),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33b23),32);s->ip=target;return; }
case UINT32_C(0x33b23): { /* mov eax, dword ptr [0x6a569] */ tick(s,UINT32_C(0x33b23),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a569))),32)); }
case UINT32_C(0x33b28): { /* add esp, 0xc */ tick(s,UINT32_C(0x33b28),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33b2b): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33b2b),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33b2e): { /* push eax */ tick(s,UINT32_C(0x33b2e),1); push(s,s->r[0],32); }
case UINT32_C(0x33b2f): { /* push 0x6498c */ tick(s,UINT32_C(0x33b2f),5); push(s,UINT32_C(0x6498c),32); }
case UINT32_C(0x33b34): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33b34),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33b39): { /* push eax */ tick(s,UINT32_C(0x33b39),1); push(s,s->r[0],32); }
case UINT32_C(0x33b3a): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33b3a),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33b3f),32);s->ip=target;return; }
case UINT32_C(0x33b3f): { /* mov eax, dword ptr [0x6a56a] */ tick(s,UINT32_C(0x33b3f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a56a))),32)); }
case UINT32_C(0x33b44): { /* add esp, 0xc */ tick(s,UINT32_C(0x33b44),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33b47): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33b47),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33b4a): { /* push eax */ tick(s,UINT32_C(0x33b4a),1); push(s,s->r[0],32); }
case UINT32_C(0x33b4b): { /* push 0x649a8 */ tick(s,UINT32_C(0x33b4b),5); push(s,UINT32_C(0x649a8),32); }
case UINT32_C(0x33b50): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33b50),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33b56): { /* push edx */ tick(s,UINT32_C(0x33b56),1); push(s,s->r[2],32); }
case UINT32_C(0x33b57): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33b57),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33b5c),32);s->ip=target;return; }
case UINT32_C(0x33b5c): { /* mov eax, dword ptr [0x6a56b] */ tick(s,UINT32_C(0x33b5c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a56b))),32)); }
case UINT32_C(0x33b61): { /* add esp, 0xc */ tick(s,UINT32_C(0x33b61),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33b64): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33b64),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33b67): { /* push eax */ tick(s,UINT32_C(0x33b67),1); push(s,s->r[0],32); }
case UINT32_C(0x33b68): { /* push 0x649c4 */ tick(s,UINT32_C(0x33b68),5); push(s,UINT32_C(0x649c4),32); }
case UINT32_C(0x33b6d): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33b6d),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33b73): { /* push ebx */ tick(s,UINT32_C(0x33b73),1); push(s,s->r[3],32); }
case UINT32_C(0x33b74): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33b74),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33b79),32);s->ip=target;return; }
case UINT32_C(0x33b79): { /* mov eax, dword ptr [0x6a56c] */ tick(s,UINT32_C(0x33b79),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a56c))),32)); }
case UINT32_C(0x33b7e): { /* add esp, 0xc */ tick(s,UINT32_C(0x33b7e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33b81): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33b81),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33b84): { /* push eax */ tick(s,UINT32_C(0x33b84),1); push(s,s->r[0],32); }
case UINT32_C(0x33b85): { /* push 0x649e0 */ tick(s,UINT32_C(0x33b85),5); push(s,UINT32_C(0x649e0),32); }
case UINT32_C(0x33b8a): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33b8a),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33b90): { /* push ecx */ tick(s,UINT32_C(0x33b90),1); push(s,s->r[1],32); }
case UINT32_C(0x33b91): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33b91),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33b96),32);s->ip=target;return; }
case UINT32_C(0x33b96): { /* mov eax, dword ptr [0x6a56d] */ tick(s,UINT32_C(0x33b96),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a56d))),32)); }
case UINT32_C(0x33b9b): { /* add esp, 0xc */ tick(s,UINT32_C(0x33b9b),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33b9e): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33b9e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33ba1): { /* push eax */ tick(s,UINT32_C(0x33ba1),1); push(s,s->r[0],32); }
case UINT32_C(0x33ba2): { /* push 0x649fc */ tick(s,UINT32_C(0x33ba2),5); push(s,UINT32_C(0x649fc),32); }
case UINT32_C(0x33ba7): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33ba7),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33bad): { /* push esi */ tick(s,UINT32_C(0x33bad),1); push(s,s->r[6],32); }
case UINT32_C(0x33bae): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33bae),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33bb3),32);s->ip=target;return; }
case UINT32_C(0x33bb3): { /* add esp, 0xc */ tick(s,UINT32_C(0x33bb3),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33bb6): { /* mov eax, dword ptr [0x6a56e] */ tick(s,UINT32_C(0x33bb6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a56e))),32)); }
case UINT32_C(0x33bbb): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33bbb),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33bbe): { /* push eax */ tick(s,UINT32_C(0x33bbe),1); push(s,s->r[0],32); }
case UINT32_C(0x33bbf): { /* push 0x64a18 */ tick(s,UINT32_C(0x33bbf),5); push(s,UINT32_C(0x64a18),32); }
case UINT32_C(0x33bc4): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33bc4),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33bca): { /* push edi */ tick(s,UINT32_C(0x33bca),1); push(s,s->r[7],32); }
case UINT32_C(0x33bcb): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33bcb),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33bd0),32);s->ip=target;return; }
case UINT32_C(0x33bd0): { /* mov eax, dword ptr [0x6a56f] */ tick(s,UINT32_C(0x33bd0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a56f))),32)); }
case UINT32_C(0x33bd5): { /* add esp, 0xc */ tick(s,UINT32_C(0x33bd5),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33bd8): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33bd8),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33bdb): { /* push eax */ tick(s,UINT32_C(0x33bdb),1); push(s,s->r[0],32); }
case UINT32_C(0x33bdc): { /* push 0x64a34 */ tick(s,UINT32_C(0x33bdc),5); push(s,UINT32_C(0x64a34),32); }
case UINT32_C(0x33be1): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33be1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33be6): { /* push eax */ tick(s,UINT32_C(0x33be6),1); push(s,s->r[0],32); }
case UINT32_C(0x33be7): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33be7),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33bec),32);s->ip=target;return; }
case UINT32_C(0x33bec): { /* mov eax, dword ptr [0x6a570] */ tick(s,UINT32_C(0x33bec),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a570))),32)); }
case UINT32_C(0x33bf1): { /* add esp, 0xc */ tick(s,UINT32_C(0x33bf1),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33bf4): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33bf4),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33bf7): { /* push eax */ tick(s,UINT32_C(0x33bf7),1); push(s,s->r[0],32); }
case UINT32_C(0x33bf8): { /* push 0x64a50 */ tick(s,UINT32_C(0x33bf8),5); push(s,UINT32_C(0x64a50),32); }
case UINT32_C(0x33bfd): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33bfd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33c03): { /* push edx */ tick(s,UINT32_C(0x33c03),1); push(s,s->r[2],32); }
case UINT32_C(0x33c04): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33c04),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33c09),32);s->ip=target;return; }
case UINT32_C(0x33c09): { /* add esp, 0xc */ tick(s,UINT32_C(0x33c09),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33c0c): { /* mov ebx, dword ptr [0x6a574] */ tick(s,UINT32_C(0x33c0c),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6a574))),32)); }
case UINT32_C(0x33c12): { /* push ebx */ tick(s,UINT32_C(0x33c12),1); push(s,s->r[3],32); }
case UINT32_C(0x33c13): { /* push 0x64a6c */ tick(s,UINT32_C(0x33c13),5); push(s,UINT32_C(0x64a6c),32); }
case UINT32_C(0x33c18): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33c18),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33c1e): { /* push ecx */ tick(s,UINT32_C(0x33c1e),1); push(s,s->r[1],32); }
case UINT32_C(0x33c1f): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33c1f),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33c24),32);s->ip=target;return; }
case UINT32_C(0x33c24): { /* add esp, 0xc */ tick(s,UINT32_C(0x33c24),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33c27): { /* mov esi, dword ptr [0x6a578] */ tick(s,UINT32_C(0x33c27),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6a578))),32)); }
case UINT32_C(0x33c2d): { /* push esi */ tick(s,UINT32_C(0x33c2d),1); push(s,s->r[6],32); }
case UINT32_C(0x33c2e): { /* push 0x64a88 */ tick(s,UINT32_C(0x33c2e),5); push(s,UINT32_C(0x64a88),32); }
case UINT32_C(0x33c33): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33c33),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33c39): { /* push edi */ tick(s,UINT32_C(0x33c39),1); push(s,s->r[7],32); }
case UINT32_C(0x33c3a): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33c3a),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33c3f),32);s->ip=target;return; }
case UINT32_C(0x33c3f): { /* add esp, 0xc */ tick(s,UINT32_C(0x33c3f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33c42): { /* mov eax, dword ptr [0x6a57c] */ tick(s,UINT32_C(0x33c42),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a57c))),32)); }
case UINT32_C(0x33c47): { /* push eax */ tick(s,UINT32_C(0x33c47),1); push(s,s->r[0],32); }
case UINT32_C(0x33c48): { /* push 0x64aa4 */ tick(s,UINT32_C(0x33c48),5); push(s,UINT32_C(0x64aa4),32); }
case UINT32_C(0x33c4d): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33c4d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33c53): { /* push edx */ tick(s,UINT32_C(0x33c53),1); push(s,s->r[2],32); }
case UINT32_C(0x33c54): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33c54),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33c59),32);s->ip=target;return; }
case UINT32_C(0x33c59): { /* mov eax, dword ptr [0x6a57e] */ tick(s,UINT32_C(0x33c59),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a57e))),32)); }
case UINT32_C(0x33c5e): { /* add esp, 0xc */ tick(s,UINT32_C(0x33c5e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33c61): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33c61),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33c64): { /* push eax */ tick(s,UINT32_C(0x33c64),1); push(s,s->r[0],32); }
case UINT32_C(0x33c65): { /* push 0x64ac0 */ tick(s,UINT32_C(0x33c65),5); push(s,UINT32_C(0x64ac0),32); }
case UINT32_C(0x33c6a): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33c6a),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33c70): { /* push ebx */ tick(s,UINT32_C(0x33c70),1); push(s,s->r[3],32); }
case UINT32_C(0x33c71): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33c71),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33c76),32);s->ip=target;return; }
case UINT32_C(0x33c76): { /* mov eax, dword ptr [0x6a57f] */ tick(s,UINT32_C(0x33c76),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a57f))),32)); }
case UINT32_C(0x33c7b): { /* add esp, 0xc */ tick(s,UINT32_C(0x33c7b),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33c7e): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33c7e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33c81): { /* push eax */ tick(s,UINT32_C(0x33c81),1); push(s,s->r[0],32); }
case UINT32_C(0x33c82): { /* push 0x64adc */ tick(s,UINT32_C(0x33c82),5); push(s,UINT32_C(0x64adc),32); }
case UINT32_C(0x33c87): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33c87),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33c8d): { /* push ecx */ tick(s,UINT32_C(0x33c8d),1); push(s,s->r[1],32); }
case UINT32_C(0x33c8e): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33c8e),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33c93),32);s->ip=target;return; }
case UINT32_C(0x33c93): { /* mov eax, dword ptr [0x6a580] */ tick(s,UINT32_C(0x33c93),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a580))),32)); }
case UINT32_C(0x33c98): { /* add esp, 0xc */ tick(s,UINT32_C(0x33c98),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33c9b): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33c9b),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33c9e): { /* push eax */ tick(s,UINT32_C(0x33c9e),1); push(s,s->r[0],32); }
case UINT32_C(0x33c9f): { /* push 0x64af8 */ tick(s,UINT32_C(0x33c9f),5); push(s,UINT32_C(0x64af8),32); }
case UINT32_C(0x33ca4): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33ca4),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33caa): { /* push esi */ tick(s,UINT32_C(0x33caa),1); push(s,s->r[6],32); }
case UINT32_C(0x33cab): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33cab),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33cb0),32);s->ip=target;return; }
case UINT32_C(0x33cb0): { /* mov eax, dword ptr [0x6a581] */ tick(s,UINT32_C(0x33cb0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a581))),32)); }
case UINT32_C(0x33cb5): { /* add esp, 0xc */ tick(s,UINT32_C(0x33cb5),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33cb8): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33cb8),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33cbb): { /* push eax */ tick(s,UINT32_C(0x33cbb),1); push(s,s->r[0],32); }
case UINT32_C(0x33cbc): { /* push 0x64b14 */ tick(s,UINT32_C(0x33cbc),5); push(s,UINT32_C(0x64b14),32); }
case UINT32_C(0x33cc1): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33cc1),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33cc7): { /* push edi */ tick(s,UINT32_C(0x33cc7),1); push(s,s->r[7],32); }
case UINT32_C(0x33cc8): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33cc8),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33ccd),32);s->ip=target;return; }
case UINT32_C(0x33ccd): { /* mov eax, dword ptr [0x6a582] */ tick(s,UINT32_C(0x33ccd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a582))),32)); }
case UINT32_C(0x33cd2): { /* add esp, 0xc */ tick(s,UINT32_C(0x33cd2),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33cd5): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33cd5),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33cd8): { /* push eax */ tick(s,UINT32_C(0x33cd8),1); push(s,s->r[0],32); }
case UINT32_C(0x33cd9): { /* push 0x64b30 */ tick(s,UINT32_C(0x33cd9),5); push(s,UINT32_C(0x64b30),32); }
case UINT32_C(0x33cde): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33cde),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33ce3): { /* push eax */ tick(s,UINT32_C(0x33ce3),1); push(s,s->r[0],32); }
case UINT32_C(0x33ce4): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33ce4),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33ce9),32);s->ip=target;return; }
case UINT32_C(0x33ce9): { /* mov eax, dword ptr [0x6a583] */ tick(s,UINT32_C(0x33ce9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a583))),32)); }
case UINT32_C(0x33cee): { /* add esp, 0xc */ tick(s,UINT32_C(0x33cee),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33cf1): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33cf1),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33cf4): { /* push eax */ tick(s,UINT32_C(0x33cf4),1); push(s,s->r[0],32); }
case UINT32_C(0x33cf5): { /* push 0x64b4c */ tick(s,UINT32_C(0x33cf5),5); push(s,UINT32_C(0x64b4c),32); }
case UINT32_C(0x33cfa): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33cfa),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33d00): { /* push edx */ tick(s,UINT32_C(0x33d00),1); push(s,s->r[2],32); }
case UINT32_C(0x33d01): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33d01),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33d06),32);s->ip=target;return; }
case UINT32_C(0x33d06): { /* add esp, 0xc */ tick(s,UINT32_C(0x33d06),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33d09): { /* mov ebx, dword ptr [0x6c128] */ tick(s,UINT32_C(0x33d09),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c128))),32)); }
case UINT32_C(0x33d0f): { /* push ebx */ tick(s,UINT32_C(0x33d0f),1); push(s,s->r[3],32); }
case UINT32_C(0x33d10): { /* push 0x64b68 */ tick(s,UINT32_C(0x33d10),5); push(s,UINT32_C(0x64b68),32); }
case UINT32_C(0x33d15): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33d15),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33d1b): { /* push ecx */ tick(s,UINT32_C(0x33d1b),1); push(s,s->r[1],32); }
case UINT32_C(0x33d1c): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33d1c),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33d21),32);s->ip=target;return; }
case UINT32_C(0x33d21): { /* add esp, 0xc */ tick(s,UINT32_C(0x33d21),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33d24): { /* mov esi, dword ptr [0x6c124] */ tick(s,UINT32_C(0x33d24),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c124))),32)); }
case UINT32_C(0x33d2a): { /* push esi */ tick(s,UINT32_C(0x33d2a),1); push(s,s->r[6],32); }
case UINT32_C(0x33d2b): { /* push 0x64b84 */ tick(s,UINT32_C(0x33d2b),5); push(s,UINT32_C(0x64b84),32); }
case UINT32_C(0x33d30): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33d30),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33d36): { /* push edi */ tick(s,UINT32_C(0x33d36),1); push(s,s->r[7],32); }
case UINT32_C(0x33d37): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33d37),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33d3c),32);s->ip=target;return; }
case UINT32_C(0x33d3c): { /* mov eax, dword ptr [0x6a584] */ tick(s,UINT32_C(0x33d3c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a584))),32)); }
case UINT32_C(0x33d41): { /* add esp, 0xc */ tick(s,UINT32_C(0x33d41),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33d44): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33d44),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33d47): { /* push eax */ tick(s,UINT32_C(0x33d47),1); push(s,s->r[0],32); }
case UINT32_C(0x33d48): { /* push 0x64ba0 */ tick(s,UINT32_C(0x33d48),5); push(s,UINT32_C(0x64ba0),32); }
case UINT32_C(0x33d4d): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33d4d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33d52): { /* push eax */ tick(s,UINT32_C(0x33d52),1); push(s,s->r[0],32); }
case UINT32_C(0x33d53): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33d53),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33d58),32);s->ip=target;return; }
case UINT32_C(0x33d58): { /* mov eax, dword ptr [0x6a585] */ tick(s,UINT32_C(0x33d58),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a585))),32)); }
case UINT32_C(0x33d5d): { /* add esp, 0xc */ tick(s,UINT32_C(0x33d5d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33d60): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33d60),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33d63): { /* push eax */ tick(s,UINT32_C(0x33d63),1); push(s,s->r[0],32); }
case UINT32_C(0x33d64): { /* push 0x64bbc */ tick(s,UINT32_C(0x33d64),5); push(s,UINT32_C(0x64bbc),32); }
case UINT32_C(0x33d69): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33d69),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33d6f): { /* push edx */ tick(s,UINT32_C(0x33d6f),1); push(s,s->r[2],32); }
case UINT32_C(0x33d70): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33d70),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33d75),32);s->ip=target;return; }
case UINT32_C(0x33d75): { /* mov eax, dword ptr [0x6a586] */ tick(s,UINT32_C(0x33d75),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a586))),32)); }
case UINT32_C(0x33d7a): { /* add esp, 0xc */ tick(s,UINT32_C(0x33d7a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33d7d): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33d7d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33d80): { /* push eax */ tick(s,UINT32_C(0x33d80),1); push(s,s->r[0],32); }
case UINT32_C(0x33d81): { /* push 0x64bd8 */ tick(s,UINT32_C(0x33d81),5); push(s,UINT32_C(0x64bd8),32); }
case UINT32_C(0x33d86): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33d86),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33d8c): { /* push ebx */ tick(s,UINT32_C(0x33d8c),1); push(s,s->r[3],32); }
case UINT32_C(0x33d8d): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33d8d),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33d92),32);s->ip=target;return; }
case UINT32_C(0x33d92): { /* mov eax, dword ptr [0x6a587] */ tick(s,UINT32_C(0x33d92),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a587))),32)); }
case UINT32_C(0x33d97): { /* add esp, 0xc */ tick(s,UINT32_C(0x33d97),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33d9a): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33d9a),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33d9d): { /* push eax */ tick(s,UINT32_C(0x33d9d),1); push(s,s->r[0],32); }
case UINT32_C(0x33d9e): { /* push 0x64bf4 */ tick(s,UINT32_C(0x33d9e),5); push(s,UINT32_C(0x64bf4),32); }
case UINT32_C(0x33da3): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33da3),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33da9): { /* push ecx */ tick(s,UINT32_C(0x33da9),1); push(s,s->r[1],32); }
case UINT32_C(0x33daa): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33daa),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33daf),32);s->ip=target;return; }
case UINT32_C(0x33daf): { /* add esp, 0xc */ tick(s,UINT32_C(0x33daf),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33db2): { /* mov esi, dword ptr [0x6c120] */ tick(s,UINT32_C(0x33db2),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c120))),32)); }
case UINT32_C(0x33db8): { /* push esi */ tick(s,UINT32_C(0x33db8),1); push(s,s->r[6],32); }
case UINT32_C(0x33db9): { /* push 0x64c10 */ tick(s,UINT32_C(0x33db9),5); push(s,UINT32_C(0x64c10),32); }
case UINT32_C(0x33dbe): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33dbe),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33dc4): { /* push edi */ tick(s,UINT32_C(0x33dc4),1); push(s,s->r[7],32); }
case UINT32_C(0x33dc5): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33dc5),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33dca),32);s->ip=target;return; }
case UINT32_C(0x33dca): { /* mov eax, dword ptr [0x6a588] */ tick(s,UINT32_C(0x33dca),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a588))),32)); }
case UINT32_C(0x33dcf): { /* add esp, 0xc */ tick(s,UINT32_C(0x33dcf),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33dd2): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33dd2),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33dd5): { /* push eax */ tick(s,UINT32_C(0x33dd5),1); push(s,s->r[0],32); }
case UINT32_C(0x33dd6): { /* push 0x64c2c */ tick(s,UINT32_C(0x33dd6),5); push(s,UINT32_C(0x64c2c),32); }
case UINT32_C(0x33ddb): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33ddb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33de0): { /* push eax */ tick(s,UINT32_C(0x33de0),1); push(s,s->r[0],32); }
case UINT32_C(0x33de1): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33de1),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33de6),32);s->ip=target;return; }
case UINT32_C(0x33de6): { /* mov eax, dword ptr [0x6a589] */ tick(s,UINT32_C(0x33de6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a589))),32)); }
case UINT32_C(0x33deb): { /* add esp, 0xc */ tick(s,UINT32_C(0x33deb),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33dee): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33dee),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33df1): { /* push eax */ tick(s,UINT32_C(0x33df1),1); push(s,s->r[0],32); }
case UINT32_C(0x33df2): { /* push 0x64c48 */ tick(s,UINT32_C(0x33df2),5); push(s,UINT32_C(0x64c48),32); }
case UINT32_C(0x33df7): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33df7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33dfd): { /* push edx */ tick(s,UINT32_C(0x33dfd),1); push(s,s->r[2],32); }
case UINT32_C(0x33dfe): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33dfe),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33e03),32);s->ip=target;return; }
case UINT32_C(0x33e03): { /* mov eax, dword ptr [0x6a58a] */ tick(s,UINT32_C(0x33e03),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a58a))),32)); }
case UINT32_C(0x33e08): { /* add esp, 0xc */ tick(s,UINT32_C(0x33e08),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33e0b): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33e0b),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33e0e): { /* push eax */ tick(s,UINT32_C(0x33e0e),1); push(s,s->r[0],32); }
case UINT32_C(0x33e0f): { /* push 0x64c64 */ tick(s,UINT32_C(0x33e0f),5); push(s,UINT32_C(0x64c64),32); }
case UINT32_C(0x33e14): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33e14),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33e1a): { /* push ebx */ tick(s,UINT32_C(0x33e1a),1); push(s,s->r[3],32); }
case UINT32_C(0x33e1b): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33e1b),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33e20),32);s->ip=target;return; }
case UINT32_C(0x33e20): { /* mov eax, dword ptr [0x6a592] */ tick(s,UINT32_C(0x33e20),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a592))),32)); }
case UINT32_C(0x33e25): { /* add esp, 0xc */ tick(s,UINT32_C(0x33e25),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33e28): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33e28),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33e2b): { /* push eax */ tick(s,UINT32_C(0x33e2b),1); push(s,s->r[0],32); }
case UINT32_C(0x33e2c): { /* push 0x64c80 */ tick(s,UINT32_C(0x33e2c),5); push(s,UINT32_C(0x64c80),32); }
case UINT32_C(0x33e31): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33e31),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33e37): { /* push ecx */ tick(s,UINT32_C(0x33e37),1); push(s,s->r[1],32); }
case UINT32_C(0x33e38): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33e38),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33e3d),32);s->ip=target;return; }
case UINT32_C(0x33e3d): { /* mov eax, dword ptr [0x6a593] */ tick(s,UINT32_C(0x33e3d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a593))),32)); }
case UINT32_C(0x33e42): { /* add esp, 0xc */ tick(s,UINT32_C(0x33e42),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33e45): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33e45),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33e48): { /* push eax */ tick(s,UINT32_C(0x33e48),1); push(s,s->r[0],32); }
case UINT32_C(0x33e49): { /* push 0x64c9c */ tick(s,UINT32_C(0x33e49),5); push(s,UINT32_C(0x64c9c),32); }
case UINT32_C(0x33e4e): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33e4e),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33e54): { /* push esi */ tick(s,UINT32_C(0x33e54),1); push(s,s->r[6],32); }
case UINT32_C(0x33e55): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33e55),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33e5a),32);s->ip=target;return; }
case UINT32_C(0x33e5a): { /* mov eax, dword ptr [0x6a594] */ tick(s,UINT32_C(0x33e5a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a594))),32)); }
case UINT32_C(0x33e5f): { /* add esp, 0xc */ tick(s,UINT32_C(0x33e5f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33e62): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33e62),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33e65): { /* push eax */ tick(s,UINT32_C(0x33e65),1); push(s,s->r[0],32); }
case UINT32_C(0x33e66): { /* push 0x64cb8 */ tick(s,UINT32_C(0x33e66),5); push(s,UINT32_C(0x64cb8),32); }
case UINT32_C(0x33e6b): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33e6b),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33e71): { /* push edi */ tick(s,UINT32_C(0x33e71),1); push(s,s->r[7],32); }
case UINT32_C(0x33e72): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33e72),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33e77),32);s->ip=target;return; }
case UINT32_C(0x33e77): { /* mov eax, dword ptr [0x6a595] */ tick(s,UINT32_C(0x33e77),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a595))),32)); }
case UINT32_C(0x33e7c): { /* add esp, 0xc */ tick(s,UINT32_C(0x33e7c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33e7f): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33e7f),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33e82): { /* push eax */ tick(s,UINT32_C(0x33e82),1); push(s,s->r[0],32); }
case UINT32_C(0x33e83): { /* push 0x64cd4 */ tick(s,UINT32_C(0x33e83),5); push(s,UINT32_C(0x64cd4),32); }
case UINT32_C(0x33e88): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33e88),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33e8d): { /* push eax */ tick(s,UINT32_C(0x33e8d),1); push(s,s->r[0],32); }
case UINT32_C(0x33e8e): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33e8e),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33e93),32);s->ip=target;return; }
case UINT32_C(0x33e93): { /* mov eax, dword ptr [0x6a596] */ tick(s,UINT32_C(0x33e93),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a596))),32)); }
case UINT32_C(0x33e98): { /* add esp, 0xc */ tick(s,UINT32_C(0x33e98),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33e9b): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33e9b),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33e9e): { /* push eax */ tick(s,UINT32_C(0x33e9e),1); push(s,s->r[0],32); }
case UINT32_C(0x33e9f): { /* push 0x64cf0 */ tick(s,UINT32_C(0x33e9f),5); push(s,UINT32_C(0x64cf0),32); }
case UINT32_C(0x33ea4): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33ea4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33eaa): { /* push edx */ tick(s,UINT32_C(0x33eaa),1); push(s,s->r[2],32); }
case UINT32_C(0x33eab): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33eab),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33eb0),32);s->ip=target;return; }
case UINT32_C(0x33eb0): { /* mov eax, dword ptr [0x6a597] */ tick(s,UINT32_C(0x33eb0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a597))),32)); }
case UINT32_C(0x33eb5): { /* add esp, 0xc */ tick(s,UINT32_C(0x33eb5),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33eb8): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33eb8),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33ebb): { /* push eax */ tick(s,UINT32_C(0x33ebb),1); push(s,s->r[0],32); }
case UINT32_C(0x33ebc): { /* push 0x64d0c */ tick(s,UINT32_C(0x33ebc),5); push(s,UINT32_C(0x64d0c),32); }
case UINT32_C(0x33ec1): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33ec1),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33ec7): { /* push ebx */ tick(s,UINT32_C(0x33ec7),1); push(s,s->r[3],32); }
case UINT32_C(0x33ec8): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33ec8),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33ecd),32);s->ip=target;return; }
case UINT32_C(0x33ecd): { /* mov eax, dword ptr [0x6a598] */ tick(s,UINT32_C(0x33ecd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a598))),32)); }
case UINT32_C(0x33ed2): { /* add esp, 0xc */ tick(s,UINT32_C(0x33ed2),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33ed5): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33ed5),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33ed8): { /* push eax */ tick(s,UINT32_C(0x33ed8),1); push(s,s->r[0],32); }
case UINT32_C(0x33ed9): { /* push 0x64d28 */ tick(s,UINT32_C(0x33ed9),5); push(s,UINT32_C(0x64d28),32); }
case UINT32_C(0x33ede): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33ede),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33ee4): { /* push ecx */ tick(s,UINT32_C(0x33ee4),1); push(s,s->r[1],32); }
case UINT32_C(0x33ee5): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33ee5),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33eea),32);s->ip=target;return; }
case UINT32_C(0x33eea): { /* mov eax, dword ptr [0x6a599] */ tick(s,UINT32_C(0x33eea),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a599))),32)); }
case UINT32_C(0x33eef): { /* add esp, 0xc */ tick(s,UINT32_C(0x33eef),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33ef2): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33ef2),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33ef5): { /* push eax */ tick(s,UINT32_C(0x33ef5),1); push(s,s->r[0],32); }
case UINT32_C(0x33ef6): { /* push 0x64d44 */ tick(s,UINT32_C(0x33ef6),5); push(s,UINT32_C(0x64d44),32); }
case UINT32_C(0x33efb): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33efb),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33f01): { /* push esi */ tick(s,UINT32_C(0x33f01),1); push(s,s->r[6],32); }
case UINT32_C(0x33f02): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33f02),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33f07),32);s->ip=target;return; }
case UINT32_C(0x33f07): { /* mov eax, dword ptr [0x6a59a] */ tick(s,UINT32_C(0x33f07),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a59a))),32)); }
case UINT32_C(0x33f0c): { /* add esp, 0xc */ tick(s,UINT32_C(0x33f0c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33f0f): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33f0f),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33f12): { /* push eax */ tick(s,UINT32_C(0x33f12),1); push(s,s->r[0],32); }
case UINT32_C(0x33f13): { /* push 0x64d60 */ tick(s,UINT32_C(0x33f13),5); push(s,UINT32_C(0x64d60),32); }
case UINT32_C(0x33f18): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33f18),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33f1e): { /* push edi */ tick(s,UINT32_C(0x33f1e),1); push(s,s->r[7],32); }
case UINT32_C(0x33f1f): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33f1f),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33f24),32);s->ip=target;return; }
case UINT32_C(0x33f24): { /* mov eax, dword ptr [0x6a59b] */ tick(s,UINT32_C(0x33f24),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a59b))),32)); }
case UINT32_C(0x33f29): { /* add esp, 0xc */ tick(s,UINT32_C(0x33f29),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33f2c): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33f2c),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33f2f): { /* push eax */ tick(s,UINT32_C(0x33f2f),1); push(s,s->r[0],32); }
case UINT32_C(0x33f30): { /* push 0x64d7c */ tick(s,UINT32_C(0x33f30),5); push(s,UINT32_C(0x64d7c),32); }
case UINT32_C(0x33f35): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33f35),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33f3a): { /* push eax */ tick(s,UINT32_C(0x33f3a),1); push(s,s->r[0],32); }
case UINT32_C(0x33f3b): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33f3b),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33f40),32);s->ip=target;return; }
case UINT32_C(0x33f40): { /* mov eax, dword ptr [0x6a59c] */ tick(s,UINT32_C(0x33f40),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a59c))),32)); }
case UINT32_C(0x33f45): { /* add esp, 0xc */ tick(s,UINT32_C(0x33f45),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33f48): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33f48),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33f4b): { /* push eax */ tick(s,UINT32_C(0x33f4b),1); push(s,s->r[0],32); }
case UINT32_C(0x33f4c): { /* push 0x64d98 */ tick(s,UINT32_C(0x33f4c),5); push(s,UINT32_C(0x64d98),32); }
case UINT32_C(0x33f51): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33f51),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33f57): { /* push edx */ tick(s,UINT32_C(0x33f57),1); push(s,s->r[2],32); }
case UINT32_C(0x33f58): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33f58),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33f5d),32);s->ip=target;return; }
case UINT32_C(0x33f5d): { /* mov eax, dword ptr [0x6a59d] */ tick(s,UINT32_C(0x33f5d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),32)); }
case UINT32_C(0x33f62): { /* add esp, 0xc */ tick(s,UINT32_C(0x33f62),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33f65): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33f65),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33f68): { /* push eax */ tick(s,UINT32_C(0x33f68),1); push(s,s->r[0],32); }
case UINT32_C(0x33f69): { /* push 0x64db4 */ tick(s,UINT32_C(0x33f69),5); push(s,UINT32_C(0x64db4),32); }
case UINT32_C(0x33f6e): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33f6e),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33f74): { /* push ebx */ tick(s,UINT32_C(0x33f74),1); push(s,s->r[3],32); }
case UINT32_C(0x33f75): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33f75),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33f7a),32);s->ip=target;return; }
case UINT32_C(0x33f7a): { /* add esp, 0xc */ tick(s,UINT32_C(0x33f7a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33f7d): { /* mov ecx, dword ptr [0x6c11c] */ tick(s,UINT32_C(0x33f7d),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c11c))),32)); }
case UINT32_C(0x33f83): { /* push ecx */ tick(s,UINT32_C(0x33f83),1); push(s,s->r[1],32); }
case UINT32_C(0x33f84): { /* push 0x64dd0 */ tick(s,UINT32_C(0x33f84),5); push(s,UINT32_C(0x64dd0),32); }
case UINT32_C(0x33f89): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33f89),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33f8f): { /* push esi */ tick(s,UINT32_C(0x33f8f),1); push(s,s->r[6],32); }
case UINT32_C(0x33f90): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33f90),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33f95),32);s->ip=target;return; }
case UINT32_C(0x33f95): { /* add esp, 0xc */ tick(s,UINT32_C(0x33f95),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33f98): { /* mov edi, dword ptr [0x6a5a4] */ tick(s,UINT32_C(0x33f98),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5a4))),32)); }
case UINT32_C(0x33f9e): { /* push edi */ tick(s,UINT32_C(0x33f9e),1); push(s,s->r[7],32); }
case UINT32_C(0x33f9f): { /* push 0x64dec */ tick(s,UINT32_C(0x33f9f),5); push(s,UINT32_C(0x64dec),32); }
case UINT32_C(0x33fa4): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33fa4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33fa9): { /* push eax */ tick(s,UINT32_C(0x33fa9),1); push(s,s->r[0],32); }
case UINT32_C(0x33faa): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33faa),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33faf),32);s->ip=target;return; }
case UINT32_C(0x33faf): { /* mov eax, dword ptr [0x6a5a5] */ tick(s,UINT32_C(0x33faf),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5a5))),32)); }
case UINT32_C(0x33fb4): { /* add esp, 0xc */ tick(s,UINT32_C(0x33fb4),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33fb7): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33fb7),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33fba): { /* push eax */ tick(s,UINT32_C(0x33fba),1); push(s,s->r[0],32); }
case UINT32_C(0x33fbb): { /* push 0x64e08 */ tick(s,UINT32_C(0x33fbb),5); push(s,UINT32_C(0x64e08),32); }
case UINT32_C(0x33fc0): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33fc0),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33fc6): { /* push edx */ tick(s,UINT32_C(0x33fc6),1); push(s,s->r[2],32); }
case UINT32_C(0x33fc7): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33fc7),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33fcc),32);s->ip=target;return; }
case UINT32_C(0x33fcc): { /* mov eax, dword ptr [0x6a5a6] */ tick(s,UINT32_C(0x33fcc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5a6))),32)); }
case UINT32_C(0x33fd1): { /* add esp, 0xc */ tick(s,UINT32_C(0x33fd1),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33fd4): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33fd4),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33fd7): { /* push eax */ tick(s,UINT32_C(0x33fd7),1); push(s,s->r[0],32); }
case UINT32_C(0x33fd8): { /* push 0x64e24 */ tick(s,UINT32_C(0x33fd8),5); push(s,UINT32_C(0x64e24),32); }
case UINT32_C(0x33fdd): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33fdd),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x33fe3): { /* push ebx */ tick(s,UINT32_C(0x33fe3),1); push(s,s->r[3],32); }
case UINT32_C(0x33fe4): { /* call 0x53ae0 */ tick(s,UINT32_C(0x33fe4),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x33fe9),32);s->ip=target;return; }
case UINT32_C(0x33fe9): { /* mov eax, dword ptr [0x6a5a7] */ tick(s,UINT32_C(0x33fe9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5a7))),32)); }
case UINT32_C(0x33fee): { /* add esp, 0xc */ tick(s,UINT32_C(0x33fee),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x33ff1): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x33ff1),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x33ff4): { /* push eax */ tick(s,UINT32_C(0x33ff4),1); push(s,s->r[0],32); }
case UINT32_C(0x33ff5): { /* push 0x64e40 */ tick(s,UINT32_C(0x33ff5),5); push(s,UINT32_C(0x64e40),32); }
case UINT32_C(0x33ffa): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x33ffa),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
s->ip=UINT32_C(0x34000);return;
default: fail(s,"untranslated instruction address"); }}
