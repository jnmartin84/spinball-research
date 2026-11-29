static void page_49(CPU *s) { switch(s->ip) {
case UINT32_C(0x49000): { /* mov ecx, eax */ tick(s,UINT32_C(0x49000),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x49002): { /* mov eax, ecx */ tick(s,UINT32_C(0x49002),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x49004): { /* mov esp, ebp */ tick(s,UINT32_C(0x49004),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x49006): { /* pop ebp */ tick(s,UINT32_C(0x49006),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49007): { /* pop esi */ tick(s,UINT32_C(0x49007),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49008): { /* pop ecx */ tick(s,UINT32_C(0x49008),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x49009): { /* pop ebx */ tick(s,UINT32_C(0x49009),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4900a): { /* ret  */ tick(s,UINT32_C(0x4900a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4900c): { /* push esi */ tick(s,UINT32_C(0x4900c),1); push(s,s->r[6],32); }
case UINT32_C(0x4900d): { /* push edi */ tick(s,UINT32_C(0x4900d),1); push(s,s->r[7],32); }
case UINT32_C(0x4900e): { /* push ebp */ tick(s,UINT32_C(0x4900e),1); push(s,s->r[5],32); }
case UINT32_C(0x4900f): { /* mov ebp, esp */ tick(s,UINT32_C(0x4900f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x49011): { /* sub esp, 8 */ tick(s,UINT32_C(0x49011),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49014): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x49014),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x49017): { /* mov esi, edx */ tick(s,UINT32_C(0x49017),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x49019): { /* mov edi, ebx */ tick(s,UINT32_C(0x49019),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x4901b): { /* test cl, cl */ tick(s,UINT32_C(0x4901b),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4901d): { /* je 0x49028 */ tick(s,UINT32_C(0x4901d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49028);return;} }
case UINT32_C(0x4901f): { /* mov dword ptr [ebp - 8], 0x1e */ tick(s,UINT32_C(0x4901f),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x1e),32); }
case UINT32_C(0x49026): { /* jmp 0x4902f */ tick(s,UINT32_C(0x49026),2); s->ip=UINT32_C(0x4902f);return; }
case UINT32_C(0x49028): { /* mov dword ptr [ebp - 8], 0x20 */ tick(s,UINT32_C(0x49028),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x20),32); }
case UINT32_C(0x4902f): { /* mov edx, dword ptr [0x70960] */ tick(s,UINT32_C(0x4902f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70960))),32)); }
case UINT32_C(0x49035): { /* cmp byte ptr [edx + 1], 0x20 */ tick(s,UINT32_C(0x49035),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x49039): { /* jne 0x49073 */ tick(s,UINT32_C(0x49039),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49073);return;} }
case UINT32_C(0x4903b): { /* cmp byte ptr [edi + 1], 2 */ tick(s,UINT32_C(0x4903b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4903f): { /* jne 0x49073 */ tick(s,UINT32_C(0x4903f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49073);return;} }
case UINT32_C(0x49041): { /* mov eax, 0x4c */ tick(s,UINT32_C(0x49041),5); s->r[0]=(UINT32_C(0x4c)); }
case UINT32_C(0x49046): { /* mov edx, 2 */ tick(s,UINT32_C(0x49046),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x4904b): { /* mov ebx, edi */ tick(s,UINT32_C(0x4904b),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x4904d): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4904d),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4904f): { /* call 0x18228 */ tick(s,UINT32_C(0x4904f),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x49054),32);s->ip=target;return; }
case UINT32_C(0x49054): { /* mov ecx, eax */ tick(s,UINT32_C(0x49054),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x49056): { /* mov eax, esi */ tick(s,UINT32_C(0x49056),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x49058): { /* call 0x42e30 */ tick(s,UINT32_C(0x49058),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4905d),32);s->ip=target;return; }
case UINT32_C(0x4905d): { /* mov edx, dword ptr [0x70960] */ tick(s,UINT32_C(0x4905d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70960))),32)); }
case UINT32_C(0x49063): { /* mov ebx, eax */ tick(s,UINT32_C(0x49063),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x49065): { /* mov dl, byte ptr [edx + 1] */ tick(s,UINT32_C(0x49065),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49068): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x49068),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4906b): { /* and edx, 0xff */ tick(s,UINT32_C(0x4906b),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x49071): { /* jmp 0x49090 */ tick(s,UINT32_C(0x49071),2); s->ip=UINT32_C(0x49090);return; }
case UINT32_C(0x49073): { /* mov eax, esi */ tick(s,UINT32_C(0x49073),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x49075): { /* call 0x42e30 */ tick(s,UINT32_C(0x49075),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4907a),32);s->ip=target;return; }
case UINT32_C(0x4907a): { /* mov edx, dword ptr [0x70960] */ tick(s,UINT32_C(0x4907a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70960))),32)); }
case UINT32_C(0x49080): { /* mov ebx, eax */ tick(s,UINT32_C(0x49080),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x49082): { /* mov dl, byte ptr [edx + 1] */ tick(s,UINT32_C(0x49082),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49085): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x49085),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x49088): { /* and edx, 0xff */ tick(s,UINT32_C(0x49088),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4908e): { /* mov ecx, edi */ tick(s,UINT32_C(0x4908e),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x49090): { /* call 0x18228 */ tick(s,UINT32_C(0x49090),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x49095),32);s->ip=target;return; }
case UINT32_C(0x49095): { /* mov ecx, eax */ tick(s,UINT32_C(0x49095),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x49097): { /* mov eax, esi */ tick(s,UINT32_C(0x49097),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x49099): { /* call 0x42e30 */ tick(s,UINT32_C(0x49099),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4909e),32);s->ip=target;return; }
case UINT32_C(0x4909e): { /* mov edx, dword ptr [0x70960] */ tick(s,UINT32_C(0x4909e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70960))),32)); }
case UINT32_C(0x490a4): { /* mov ebx, eax */ tick(s,UINT32_C(0x490a4),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x490a6): { /* mov dl, byte ptr [edx + 1] */ tick(s,UINT32_C(0x490a6),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x490a9): { /* mov eax, 0x1d */ tick(s,UINT32_C(0x490a9),5); s->r[0]=(UINT32_C(0x1d)); }
case UINT32_C(0x490ae): { /* and edx, 0xff */ tick(s,UINT32_C(0x490ae),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x490b4): { /* call 0x18228 */ tick(s,UINT32_C(0x490b4),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x490b9),32);s->ip=target;return; }
case UINT32_C(0x490b9): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x490b9),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x490bc): { /* mov edx, eax */ tick(s,UINT32_C(0x490bc),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x490be): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x490be),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x490c1): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x490c1),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x490c3): { /* call 0x18358 */ tick(s,UINT32_C(0x490c3),5); uint32_t target=UINT32_C(0x18358);push(s,UINT32_C(0x490c8),32);s->ip=target;return; }
case UINT32_C(0x490c8): { /* mov edx, dword ptr [ebp + 0x12] */ tick(s,UINT32_C(0x490c8),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x12) + s->r[5])),32)); }
case UINT32_C(0x490cb): { /* mov ecx, eax */ tick(s,UINT32_C(0x490cb),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x490cd): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x490cd),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x490cf): { /* mov eax, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x490cf),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x490d2): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x490d2),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x490d5): { /* call 0x430e0 */ tick(s,UINT32_C(0x490d5),5); uint32_t target=UINT32_C(0x430e0);push(s,UINT32_C(0x490da),32);s->ip=target;return; }
case UINT32_C(0x490da): { /* mov eax, ecx */ tick(s,UINT32_C(0x490da),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x490dc): { /* mov esp, ebp */ tick(s,UINT32_C(0x490dc),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x490de): { /* pop ebp */ tick(s,UINT32_C(0x490de),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x490df): { /* pop edi */ tick(s,UINT32_C(0x490df),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x490e0): { /* pop esi */ tick(s,UINT32_C(0x490e0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x490e1): { /* ret 8 */ tick(s,UINT32_C(0x490e1),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,8);return; }
case UINT32_C(0x490e4): { /* push ebp */ tick(s,UINT32_C(0x490e4),1); push(s,s->r[5],32); }
case UINT32_C(0x490e5): { /* mov ebp, esp */ tick(s,UINT32_C(0x490e5),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x490e7): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x490e7),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x490e9): { /* jne 0x490ef */ tick(s,UINT32_C(0x490e9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x490ef);return;} }
case UINT32_C(0x490eb): { /* mov al, 1 */ tick(s,UINT32_C(0x490eb),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x490ed): { /* pop ebp */ tick(s,UINT32_C(0x490ed),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x490ee): { /* ret  */ tick(s,UINT32_C(0x490ee),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x490ef): { /* test eax, eax */ tick(s,UINT32_C(0x490ef),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x490f1): { /* je 0x49115 */ tick(s,UINT32_C(0x490f1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49115);return;} }
case UINT32_C(0x490f3): { /* cmp eax, ebx */ tick(s,UINT32_C(0x490f3),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x490f5): { /* jne 0x490fb */ tick(s,UINT32_C(0x490f5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x490fb);return;} }
case UINT32_C(0x490f7): { /* mov al, 1 */ tick(s,UINT32_C(0x490f7),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x490f9): { /* pop ebp */ tick(s,UINT32_C(0x490f9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x490fa): { /* ret  */ tick(s,UINT32_C(0x490fa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x490fb): { /* cmp eax, ecx */ tick(s,UINT32_C(0x490fb),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x490fd): { /* jne 0x49103 */ tick(s,UINT32_C(0x490fd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49103);return;} }
case UINT32_C(0x490ff): { /* xor al, cl */ tick(s,UINT32_C(0x490ff),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49101): { /* pop ebp */ tick(s,UINT32_C(0x49101),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49102): { /* ret  */ tick(s,UINT32_C(0x49102),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49103): { /* cmp eax, edx */ tick(s,UINT32_C(0x49103),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x49105): { /* je 0x49115 */ tick(s,UINT32_C(0x49105),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49115);return;} }
case UINT32_C(0x49107): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x49107),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x49109): { /* test eax, eax */ tick(s,UINT32_C(0x49109),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4910b): { /* je 0x49115 */ tick(s,UINT32_C(0x4910b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49115);return;} }
case UINT32_C(0x4910d): { /* cmp eax, ebx */ tick(s,UINT32_C(0x4910d),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x4910f): { /* jne 0x490fb */ tick(s,UINT32_C(0x4910f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x490fb);return;} }
case UINT32_C(0x49111): { /* mov al, 1 */ tick(s,UINT32_C(0x49111),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49113): { /* pop ebp */ tick(s,UINT32_C(0x49113),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49114): { /* ret  */ tick(s,UINT32_C(0x49114),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49115): { /* xor al, al */ tick(s,UINT32_C(0x49115),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49117): { /* pop ebp */ tick(s,UINT32_C(0x49117),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49118): { /* ret  */ tick(s,UINT32_C(0x49118),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4911c): { /* push ebp */ tick(s,UINT32_C(0x4911c),1); push(s,s->r[5],32); }
case UINT32_C(0x4911d): { /* mov ebp, esp */ tick(s,UINT32_C(0x4911d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4911f): { /* cmp eax, 2 */ tick(s,UINT32_C(0x4911f),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x49122): { /* jne 0x4912c */ tick(s,UINT32_C(0x49122),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4912c);return;} }
case UINT32_C(0x49124): { /* inc dword ptr [0x70b94] */ tick(s,UINT32_C(0x49124),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70b94))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70b94))),v,32); }
case UINT32_C(0x4912a): { /* pop ebp */ tick(s,UINT32_C(0x4912a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4912b): { /* ret  */ tick(s,UINT32_C(0x4912b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4912c): { /* cmp eax, 1 */ tick(s,UINT32_C(0x4912c),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4912f): { /* jne 0x49139 */ tick(s,UINT32_C(0x4912f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49139);return;} }
case UINT32_C(0x49131): { /* add dword ptr [0x70b8c], eax */ tick(s,UINT32_C(0x49131),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70b8c))),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x70b8c))),v,32); }
case UINT32_C(0x49137): { /* pop ebp */ tick(s,UINT32_C(0x49137),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49138): { /* ret  */ tick(s,UINT32_C(0x49138),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49139): { /* inc dword ptr [0x70b9c] */ tick(s,UINT32_C(0x49139),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70b9c))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70b9c))),v,32); }
case UINT32_C(0x4913f): { /* pop ebp */ tick(s,UINT32_C(0x4913f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49140): { /* ret  */ tick(s,UINT32_C(0x49140),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x491b4): { /* push esi */ tick(s,UINT32_C(0x491b4),1); push(s,s->r[6],32); }
case UINT32_C(0x491b5): { /* push edi */ tick(s,UINT32_C(0x491b5),1); push(s,s->r[7],32); }
case UINT32_C(0x491b6): { /* push ebp */ tick(s,UINT32_C(0x491b6),1); push(s,s->r[5],32); }
case UINT32_C(0x491b7): { /* mov ebp, esp */ tick(s,UINT32_C(0x491b7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x491b9): { /* sub esp, 0x44 */ tick(s,UINT32_C(0x491b9),3); uint32_t a=s->r[4],b=UINT32_C(0x44),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x491bc): { /* mov dword ptr [ebp - 0x24], eax */ tick(s,UINT32_C(0x491bc),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x491bf): { /* mov dword ptr [ebp - 0x28], edx */ tick(s,UINT32_C(0x491bf),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x491c2): { /* mov dword ptr [ebp - 0x1c], ebx */ tick(s,UINT32_C(0x491c2),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[3],32); }
case UINT32_C(0x491c5): { /* mov dword ptr [ebp - 0x20], ecx */ tick(s,UINT32_C(0x491c5),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[1],32); }
case UINT32_C(0x491c8): { /* lea eax, [ebp - 0xc] */ tick(s,UINT32_C(0x491c8),3); s->r[0]=((UINT32_C(0xfffffff4) + s->r[5])); }
case UINT32_C(0x491cb): { /* lea edx, [ebp - 0x14] */ tick(s,UINT32_C(0x491cb),3); s->r[2]=((UINT32_C(0xffffffec) + s->r[5])); }
case UINT32_C(0x491ce): { /* call 0x446e8 */ tick(s,UINT32_C(0x491ce),5); uint32_t target=UINT32_C(0x446e8);push(s,UINT32_C(0x491d3),32);s->ip=target;return; }
case UINT32_C(0x491d3): { /* mov edx, eax */ tick(s,UINT32_C(0x491d3),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x491d5): { /* mov dword ptr [0x70960], eax */ tick(s,UINT32_C(0x491d5),5); wr(s,(sb(s,3)+(UINT32_C(0x70960))),s->r[0],32); }
case UINT32_C(0x491da): { /* test eax, eax */ tick(s,UINT32_C(0x491da),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x491dc): { /* jne 0x491e5 */ tick(s,UINT32_C(0x491dc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x491e5);return;} }
case UINT32_C(0x491de): { /* xor al, al */ tick(s,UINT32_C(0x491de),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x491e0): { /* jmp 0x4954d */ tick(s,UINT32_C(0x491e0),5); s->ip=UINT32_C(0x4954d);return; }
case UINT32_C(0x491e5): { /* xor eax, eax */ tick(s,UINT32_C(0x491e5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x491e7): { /* mov al, byte ptr [edx + 1] */ tick(s,UINT32_C(0x491e7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x491ea): { /* mov esi, dword ptr [ebx] */ tick(s,UINT32_C(0x491ea),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x491ec): { /* call 0x42a30 */ tick(s,UINT32_C(0x491ec),5); uint32_t target=UINT32_C(0x42a30);push(s,UINT32_C(0x491f1),32);s->ip=target;return; }
case UINT32_C(0x491f1): { /* mov dword ptr [0x7096c], eax */ tick(s,UINT32_C(0x491f1),5); wr(s,(sb(s,3)+(UINT32_C(0x7096c))),s->r[0],32); }
case UINT32_C(0x491f6): { /* test eax, eax */ tick(s,UINT32_C(0x491f6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x491f8): { /* jne 0x49204 */ tick(s,UINT32_C(0x491f8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49204);return;} }
case UINT32_C(0x491fa): { /* xor al, al */ tick(s,UINT32_C(0x491fa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x491fc): { /* mov esp, ebp */ tick(s,UINT32_C(0x491fc),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x491fe): { /* pop ebp */ tick(s,UINT32_C(0x491fe),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x491ff): { /* pop edi */ tick(s,UINT32_C(0x491ff),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49200): { /* pop esi */ tick(s,UINT32_C(0x49200),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49201): { /* ret 0x18 */ tick(s,UINT32_C(0x49201),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,24);return; }
case UINT32_C(0x49204): { /* mov eax, dword ptr [0x70960] */ tick(s,UINT32_C(0x49204),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70960))),32)); }
case UINT32_C(0x49209): { /* mov al, byte ptr [eax + 1] */ tick(s,UINT32_C(0x49209),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4920c): { /* and eax, 0xff */ tick(s,UINT32_C(0x4920c),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x49211): { /* mov ebx, 1 */ tick(s,UINT32_C(0x49211),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x49216): { /* call 0x42614 */ tick(s,UINT32_C(0x49216),5); uint32_t target=UINT32_C(0x42614);push(s,UINT32_C(0x4921b),32);s->ip=target;return; }
case UINT32_C(0x4921b): { /* xor edx, edx */ tick(s,UINT32_C(0x4921b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4921d): { /* mov dword ptr [ebp - 0x34], eax */ tick(s,UINT32_C(0x4921d),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x49220): { /* push -1 */ tick(s,UINT32_C(0x49220),2); push(s,UINT32_C(0xffffffff),32); }
case UINT32_C(0x49222): { /* mov ecx, dword ptr [ebp - 0x37] */ tick(s,UINT32_C(0x49222),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc9) + s->r[5])),32)); }
case UINT32_C(0x49225): { /* mov eax, dword ptr [0x7096c] */ tick(s,UINT32_C(0x49225),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x7096c))),32)); }
case UINT32_C(0x4922a): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x4922a),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x4922d): { /* call 0x50a5c */ tick(s,UINT32_C(0x4922d),5); uint32_t target=UINT32_C(0x50a5c);push(s,UINT32_C(0x49232),32);s->ip=target;return; }
case UINT32_C(0x49232): { /* mov word ptr [ebp - 0x10], ax */ tick(s,UINT32_C(0x49232),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x49236): { /* cmp ax, 0x100 */ tick(s,UINT32_C(0x49236),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x100),v=alu(s,2,a,b,16); }
case UINT32_C(0x4923a): { /* jne 0x49246 */ tick(s,UINT32_C(0x4923a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49246);return;} }
case UINT32_C(0x4923c): { /* xor al, al */ tick(s,UINT32_C(0x4923c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4923e): { /* mov esp, ebp */ tick(s,UINT32_C(0x4923e),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x49240): { /* pop ebp */ tick(s,UINT32_C(0x49240),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49241): { /* pop edi */ tick(s,UINT32_C(0x49241),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49242): { /* pop esi */ tick(s,UINT32_C(0x49242),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49243): { /* ret 0x18 */ tick(s,UINT32_C(0x49243),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,24);return; }
case UINT32_C(0x49246): { /* mov eax, dword ptr [0x70960] */ tick(s,UINT32_C(0x49246),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70960))),32)); }
case UINT32_C(0x4924b): { /* mov edx, dword ptr [0x7096c] */ tick(s,UINT32_C(0x4924b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x7096c))),32)); }
case UINT32_C(0x49251): { /* mov al, byte ptr [eax + 1] */ tick(s,UINT32_C(0x49251),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49254): { /* and eax, 0xff */ tick(s,UINT32_C(0x49254),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x49259): { /* call 0x42bb8 */ tick(s,UINT32_C(0x49259),5); uint32_t target=UINT32_C(0x42bb8);push(s,UINT32_C(0x4925e),32);s->ip=target;return; }
case UINT32_C(0x4925e): { /* mov edi, eax */ tick(s,UINT32_C(0x4925e),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x49260): { /* mov eax, dword ptr [0x70960] */ tick(s,UINT32_C(0x49260),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70960))),32)); }
case UINT32_C(0x49265): { /* mov dl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x49265),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49268): { /* cmp dl, 8 */ tick(s,UINT32_C(0x49268),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4926b): { /* jb 0x49279 */ tick(s,UINT32_C(0x4926b),2); if((s->flags&CF)){s->ip=UINT32_C(0x49279);return;} }
case UINT32_C(0x4926d): { /* cmp dl, 0xa */ tick(s,UINT32_C(0x4926d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x49270): { /* ja 0x49279 */ tick(s,UINT32_C(0x49270),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x49279);return;} }
case UINT32_C(0x49272): { /* mov eax, 0x7f */ tick(s,UINT32_C(0x49272),5); s->r[0]=(UINT32_C(0x7f)); }
case UINT32_C(0x49277): { /* jmp 0x4927e */ tick(s,UINT32_C(0x49277),2); s->ip=UINT32_C(0x4927e);return; }
case UINT32_C(0x49279): { /* mov eax, 0x1d */ tick(s,UINT32_C(0x49279),5); s->r[0]=(UINT32_C(0x1d)); }
case UINT32_C(0x4927e): { /* mov ecx, dword ptr [0x70960] */ tick(s,UINT32_C(0x4927e),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70960))),32)); }
case UINT32_C(0x49284): { /* xor edx, edx */ tick(s,UINT32_C(0x49284),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x49286): { /* mov ebx, edi */ tick(s,UINT32_C(0x49286),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x49288): { /* mov dl, byte ptr [ecx + 1] */ tick(s,UINT32_C(0x49288),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4928b): { /* mov dword ptr [ebp - 0x2c], eax */ tick(s,UINT32_C(0x4928b),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4928e): { /* call 0x18228 */ tick(s,UINT32_C(0x4928e),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x49293),32);s->ip=target;return; }
case UINT32_C(0x49293): { /* mov edx, dword ptr [ebp - 0x12] */ tick(s,UINT32_C(0x49293),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffee) + s->r[5])),32)); }
case UINT32_C(0x49296): { /* mov ebx, eax */ tick(s,UINT32_C(0x49296),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x49298): { /* mov dword ptr [ebp - 0x30], eax */ tick(s,UINT32_C(0x49298),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4929b): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x4929b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x4929e): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x4929e),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x492a1): { /* call 0x430e0 */ tick(s,UINT32_C(0x492a1),5); uint32_t target=UINT32_C(0x430e0);push(s,UINT32_C(0x492a6),32);s->ip=target;return; }
case UINT32_C(0x492a6): { /* push 0 */ tick(s,UINT32_C(0x492a6),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x492a8): { /* mov eax, dword ptr [0x70960] */ tick(s,UINT32_C(0x492a8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70960))),32)); }
case UINT32_C(0x492ad): { /* call 0x4849c */ tick(s,UINT32_C(0x492ad),5); uint32_t target=UINT32_C(0x4849c);push(s,UINT32_C(0x492b2),32);s->ip=target;return; }
case UINT32_C(0x492b2): { /* push eax */ tick(s,UINT32_C(0x492b2),1); push(s,s->r[0],32); }
case UINT32_C(0x492b3): { /* mov ecx, edi */ tick(s,UINT32_C(0x492b3),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x492b5): { /* mov edx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x492b5),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x492b8): { /* push ebx */ tick(s,UINT32_C(0x492b8),1); push(s,s->r[3],32); }
case UINT32_C(0x492b9): { /* mov eax, 1 */ tick(s,UINT32_C(0x492b9),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x492be): { /* mov ebx, dword ptr [0x70960] */ tick(s,UINT32_C(0x492be),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70960))),32)); }
case UINT32_C(0x492c4): { /* call 0x43b98 */ tick(s,UINT32_C(0x492c4),5); uint32_t target=UINT32_C(0x43b98);push(s,UINT32_C(0x492c9),32);s->ip=target;return; }
case UINT32_C(0x492c9): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x492c9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x492cc): { /* cmp byte ptr [eax], 0xa6 */ tick(s,UINT32_C(0x492cc),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xa6),v=alu(s,2,a,b,8); }
case UINT32_C(0x492cf): { /* jne 0x492d8 */ tick(s,UINT32_C(0x492cf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x492d8);return;} }
case UINT32_C(0x492d1): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x492d1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x492d4): { /* mov byte ptr [eax + 0x4b], 1 */ tick(s,UINT32_C(0x492d4),4); wr(s,(sb(s,3)+(UINT32_C(0x4b) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x492d8): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x492d8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x492db): { /* cmp byte ptr [eax], 0xa5 */ tick(s,UINT32_C(0x492db),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xa5),v=alu(s,2,a,b,8); }
case UINT32_C(0x492de): { /* jne 0x492ec */ tick(s,UINT32_C(0x492de),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x492ec);return;} }
case UINT32_C(0x492e0): { /* mov edx, dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x492e0),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32)); }
case UINT32_C(0x492e3): { /* mov eax, esi */ tick(s,UINT32_C(0x492e3),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x492e5): { /* call 0x42cf8 */ tick(s,UINT32_C(0x492e5),5); uint32_t target=UINT32_C(0x42cf8);push(s,UINT32_C(0x492ea),32);s->ip=target;return; }
case UINT32_C(0x492ea): { /* jmp 0x492f6 */ tick(s,UINT32_C(0x492ea),2); s->ip=UINT32_C(0x492f6);return; }
case UINT32_C(0x492ec): { /* mov edx, dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x492ec),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32)); }
case UINT32_C(0x492ef): { /* mov eax, esi */ tick(s,UINT32_C(0x492ef),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x492f1): { /* call 0x42cdc */ tick(s,UINT32_C(0x492f1),5); uint32_t target=UINT32_C(0x42cdc);push(s,UINT32_C(0x492f6),32);s->ip=target;return; }
case UINT32_C(0x492f6): { /* mov edx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x492f6),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x492f9): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x492f9),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x492fb): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x492fb),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x492fd): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x492fd),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x49300): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x49300),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x49303): { /* call 0x43b50 */ tick(s,UINT32_C(0x49303),5); uint32_t target=UINT32_C(0x43b50);push(s,UINT32_C(0x49308),32);s->ip=target;return; }
case UINT32_C(0x49308): { /* mov cl, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x49308),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4930b): { /* test cl, cl */ tick(s,UINT32_C(0x4930b),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4930d): { /* setne al */ tick(s,UINT32_C(0x4930d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49310): { /* mov byte ptr [0x70979], al */ tick(s,UINT32_C(0x49310),5); wr(s,(sb(s,3)+(UINT32_C(0x70979))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x49315): { /* mov eax, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x49315),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32)); }
case UINT32_C(0x49318): { /* call 0x44624 */ tick(s,UINT32_C(0x49318),5); uint32_t target=UINT32_C(0x44624);push(s,UINT32_C(0x4931d),32);s->ip=target;return; }
case UINT32_C(0x4931d): { /* mov eax, dword ptr [0x70960] */ tick(s,UINT32_C(0x4931d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70960))),32)); }
case UINT32_C(0x49322): { /* call 0x426bc */ tick(s,UINT32_C(0x49322),5); uint32_t target=UINT32_C(0x426bc);push(s,UINT32_C(0x49327),32);s->ip=target;return; }
case UINT32_C(0x49327): { /* test al, al */ tick(s,UINT32_C(0x49327),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49329): { /* je 0x49334 */ tick(s,UINT32_C(0x49329),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49334);return;} }
case UINT32_C(0x4932b): { /* mov eax, dword ptr [0x70960] */ tick(s,UINT32_C(0x4932b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70960))),32)); }
case UINT32_C(0x49330): { /* mov byte ptr [eax + 3], 0 */ tick(s,UINT32_C(0x49330),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x49334): { /* cmp byte ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x49334),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x49338): { /* je 0x493c8 */ tick(s,UINT32_C(0x49338),6); if((s->flags&ZF)){s->ip=UINT32_C(0x493c8);return;} }
case UINT32_C(0x4933e): { /* mov eax, dword ptr [0x70960] */ tick(s,UINT32_C(0x4933e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70960))),32)); }
case UINT32_C(0x49343): { /* mov edx, dword ptr [0x7096c] */ tick(s,UINT32_C(0x49343),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x7096c))),32)); }
case UINT32_C(0x49349): { /* mov al, byte ptr [eax + 1] */ tick(s,UINT32_C(0x49349),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4934c): { /* and eax, 0xff */ tick(s,UINT32_C(0x4934c),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x49351): { /* call 0x42bb8 */ tick(s,UINT32_C(0x49351),5); uint32_t target=UINT32_C(0x42bb8);push(s,UINT32_C(0x49356),32);s->ip=target;return; }
case UINT32_C(0x49356): { /* mov ecx, eax */ tick(s,UINT32_C(0x49356),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x49358): { /* mov eax, dword ptr [0x70960] */ tick(s,UINT32_C(0x49358),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70960))),32)); }
case UINT32_C(0x4935d): { /* call 0x42e30 */ tick(s,UINT32_C(0x4935d),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x49362),32);s->ip=target;return; }
case UINT32_C(0x49362): { /* mov edx, dword ptr [0x70960] */ tick(s,UINT32_C(0x49362),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70960))),32)); }
case UINT32_C(0x49368): { /* mov ebx, eax */ tick(s,UINT32_C(0x49368),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4936a): { /* mov dl, byte ptr [edx + 1] */ tick(s,UINT32_C(0x4936a),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4936d): { /* mov eax, dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x4936d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32)); }
case UINT32_C(0x49370): { /* and edx, 0xff */ tick(s,UINT32_C(0x49370),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x49376): { /* call 0x18228 */ tick(s,UINT32_C(0x49376),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x4937b),32);s->ip=target;return; }
case UINT32_C(0x4937b): { /* mov edx, eax */ tick(s,UINT32_C(0x4937b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4937d): { /* mov ebx, eax */ tick(s,UINT32_C(0x4937d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4937f): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4937f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x49382): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x49382),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x49384): { /* mov ecx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x49384),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x49387): { /* cmp byte ptr [ecx], 0xa4 */ tick(s,UINT32_C(0x49387),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0xa4),v=alu(s,2,a,b,8); }
case UINT32_C(0x4938a): { /* jne 0x493b5 */ tick(s,UINT32_C(0x4938a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x493b5);return;} }
case UINT32_C(0x4938c): { /* cmp byte ptr [ebp + 0x20], 0 */ tick(s,UINT32_C(0x4938c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x49390): { /* je 0x493a7 */ tick(s,UINT32_C(0x49390),2); if((s->flags&ZF)){s->ip=UINT32_C(0x493a7);return;} }
case UINT32_C(0x49392): { /* call 0x42cdc */ tick(s,UINT32_C(0x49392),5); uint32_t target=UINT32_C(0x42cdc);push(s,UINT32_C(0x49397),32);s->ip=target;return; }
case UINT32_C(0x49397): { /* mov edx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x49397),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4939a): { /* mov ecx, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4939a),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4939d): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x4939d),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x4939f): { /* cmp edx, dword ptr [ecx] */ tick(s,UINT32_C(0x4939f),2); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x493a1): { /* jne 0x493ba */ tick(s,UINT32_C(0x493a1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x493ba);return;} }
case UINT32_C(0x493a3): { /* mov dword ptr [ecx], eax */ tick(s,UINT32_C(0x493a3),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),s->r[0],32); }
case UINT32_C(0x493a5): { /* jmp 0x493ba */ tick(s,UINT32_C(0x493a5),2); s->ip=UINT32_C(0x493ba);return; }
case UINT32_C(0x493a7): { /* call 0x42cf8 */ tick(s,UINT32_C(0x493a7),5); uint32_t target=UINT32_C(0x42cf8);push(s,UINT32_C(0x493ac),32);s->ip=target;return; }
case UINT32_C(0x493ac): { /* mov eax, dword ptr [ebp + 0x24] */ tick(s,UINT32_C(0x493ac),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[5])),32)); }
case UINT32_C(0x493af): { /* mov byte ptr [eax + 0x4b], 1 */ tick(s,UINT32_C(0x493af),4); wr(s,(sb(s,3)+(UINT32_C(0x4b) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x493b3): { /* jmp 0x493ba */ tick(s,UINT32_C(0x493b3),2); s->ip=UINT32_C(0x493ba);return; }
case UINT32_C(0x493b5): { /* call 0x42cf8 */ tick(s,UINT32_C(0x493b5),5); uint32_t target=UINT32_C(0x42cf8);push(s,UINT32_C(0x493ba),32);s->ip=target;return; }
case UINT32_C(0x493ba): { /* mov eax, 4 */ tick(s,UINT32_C(0x493ba),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x493bf): { /* mov edx, ebx */ tick(s,UINT32_C(0x493bf),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x493c1): { /* xor ebx, ebx */ tick(s,UINT32_C(0x493c1),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x493c3): { /* call 0x43ae8 */ tick(s,UINT32_C(0x493c3),5); uint32_t target=UINT32_C(0x43ae8);push(s,UINT32_C(0x493c8),32);s->ip=target;return; }
case UINT32_C(0x493c8): { /* mov eax, dword ptr [0x70960] */ tick(s,UINT32_C(0x493c8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70960))),32)); }
case UINT32_C(0x493cd): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x493cd),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x493d0): { /* je 0x49543 */ tick(s,UINT32_C(0x493d0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x49543);return;} }
case UINT32_C(0x493d6): { /* lea edx, [ebp - 0x18] */ tick(s,UINT32_C(0x493d6),3); s->r[2]=((UINT32_C(0xffffffe8) + s->r[5])); }
case UINT32_C(0x493d9): { /* call 0x48dec */ tick(s,UINT32_C(0x493d9),5); uint32_t target=UINT32_C(0x48dec);push(s,UINT32_C(0x493de),32);s->ip=target;return; }
case UINT32_C(0x493de): { /* mov esi, eax */ tick(s,UINT32_C(0x493de),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x493e0): { /* test eax, eax */ tick(s,UINT32_C(0x493e0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x493e2): { /* je 0x49543 */ tick(s,UINT32_C(0x493e2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x49543);return;} }
case UINT32_C(0x493e8): { /* lea eax, [ebp - 0x40] */ tick(s,UINT32_C(0x493e8),3); s->r[0]=((UINT32_C(0xffffffc0) + s->r[5])); }
case UINT32_C(0x493eb): { /* lea edx, [ebp - 0x3c] */ tick(s,UINT32_C(0x493eb),3); s->r[2]=((UINT32_C(0xffffffc4) + s->r[5])); }
case UINT32_C(0x493ee): { /* push eax */ tick(s,UINT32_C(0x493ee),1); push(s,s->r[0],32); }
case UINT32_C(0x493ef): { /* lea eax, [ebp - 0x44] */ tick(s,UINT32_C(0x493ef),3); s->r[0]=((UINT32_C(0xffffffbc) + s->r[5])); }
case UINT32_C(0x493f2): { /* lea ebx, [ebp - 8] */ tick(s,UINT32_C(0x493f2),3); s->r[3]=((UINT32_C(0xfffffff8) + s->r[5])); }
case UINT32_C(0x493f5): { /* push eax */ tick(s,UINT32_C(0x493f5),1); push(s,s->r[0],32); }
case UINT32_C(0x493f6): { /* mov eax, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x493f6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x493f9): { /* lea ecx, [ebp - 0x38] */ tick(s,UINT32_C(0x493f9),3); s->r[1]=((UINT32_C(0xffffffc8) + s->r[5])); }
case UINT32_C(0x493fc): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x493fc),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x493ff): { /* call 0x444ac */ tick(s,UINT32_C(0x493ff),5); uint32_t target=UINT32_C(0x444ac);push(s,UINT32_C(0x49404),32);s->ip=target;return; }
case UINT32_C(0x49404): { /* mov eax, dword ptr [ebp - 0x38] */ tick(s,UINT32_C(0x49404),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),32)); }
case UINT32_C(0x49407): { /* call 0x42afc */ tick(s,UINT32_C(0x49407),5); uint32_t target=UINT32_C(0x42afc);push(s,UINT32_C(0x4940c),32);s->ip=target;return; }
case UINT32_C(0x4940c): { /* mov edx, eax */ tick(s,UINT32_C(0x4940c),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4940e): { /* mov dword ptr [ebp - 0x38], eax */ tick(s,UINT32_C(0x4940e),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x49411): { /* mov eax, dword ptr [0x70960] */ tick(s,UINT32_C(0x49411),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70960))),32)); }
case UINT32_C(0x49416): { /* call 0x42e30 */ tick(s,UINT32_C(0x49416),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4941b),32);s->ip=target;return; }
case UINT32_C(0x4941b): { /* call 0x48ed0 */ tick(s,UINT32_C(0x4941b),5); uint32_t target=UINT32_C(0x48ed0);push(s,UINT32_C(0x49420),32);s->ip=target;return; }
case UINT32_C(0x49420): { /* mov edx, eax */ tick(s,UINT32_C(0x49420),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x49422): { /* mov dword ptr [ebp - 0x38], eax */ tick(s,UINT32_C(0x49422),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x49425): { /* xor al, al */ tick(s,UINT32_C(0x49425),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49427): { /* mov ebx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x49427),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x4942a): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x4942a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4942d): { /* cmp bx, 1 */ tick(s,UINT32_C(0x4942d),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x49431): { /* jne 0x49485 */ tick(s,UINT32_C(0x49431),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49485);return;} }
case UINT32_C(0x49433): { /* cmp byte ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x49433),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x49437): { /* je 0x49485 */ tick(s,UINT32_C(0x49437),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49485);return;} }
case UINT32_C(0x49439): { /* mov eax, edx */ tick(s,UINT32_C(0x49439),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4943b): { /* call 0x427fc */ tick(s,UINT32_C(0x4943b),5); uint32_t target=UINT32_C(0x427fc);push(s,UINT32_C(0x49440),32);s->ip=target;return; }
case UINT32_C(0x49440): { /* test al, al */ tick(s,UINT32_C(0x49440),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49442): { /* je 0x49485 */ tick(s,UINT32_C(0x49442),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49485);return;} }
case UINT32_C(0x49444): { /* mov edx, dword ptr [ebp - 0x40] */ tick(s,UINT32_C(0x49444),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),32)); }
case UINT32_C(0x49447): { /* mov eax, dword ptr [0x70968] */ tick(s,UINT32_C(0x49447),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70968))),32)); }
case UINT32_C(0x4944c): { /* cmp eax, edx */ tick(s,UINT32_C(0x4944c),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x4944e): { /* jne 0x49466 */ tick(s,UINT32_C(0x4944e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49466);return;} }
case UINT32_C(0x49450): { /* mov ecx, dword ptr [ebp - 0x3c] */ tick(s,UINT32_C(0x49450),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc4) + s->r[5])),32)); }
case UINT32_C(0x49453): { /* mov ebx, dword ptr [0x70958] */ tick(s,UINT32_C(0x49453),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70958))),32)); }
case UINT32_C(0x49459): { /* mov edx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x49459),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4945c): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4945c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4945f): { /* call 0x490e4 */ tick(s,UINT32_C(0x4945f),5); uint32_t target=UINT32_C(0x490e4);push(s,UINT32_C(0x49464),32);s->ip=target;return; }
case UINT32_C(0x49464): { /* jmp 0x4947d */ tick(s,UINT32_C(0x49464),2); s->ip=UINT32_C(0x4947d);return; }
case UINT32_C(0x49466): { /* call 0x44cdc */ tick(s,UINT32_C(0x49466),5); uint32_t target=UINT32_C(0x44cdc);push(s,UINT32_C(0x4946b),32);s->ip=target;return; }
case UINT32_C(0x4946b): { /* test al, al */ tick(s,UINT32_C(0x4946b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4946d): { /* je 0x49485 */ tick(s,UINT32_C(0x4946d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49485);return;} }
case UINT32_C(0x4946f): { /* mov eax, dword ptr [ebp - 0x40] */ tick(s,UINT32_C(0x4946f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),32)); }
case UINT32_C(0x49472): { /* mov edx, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x49472),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x49475): { /* mov ebx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x49475),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x49478): { /* call 0x44eac */ tick(s,UINT32_C(0x49478),5); uint32_t target=UINT32_C(0x44eac);push(s,UINT32_C(0x4947d),32);s->ip=target;return; }
case UINT32_C(0x4947d): { /* test al, al */ tick(s,UINT32_C(0x4947d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4947f): { /* je 0x49485 */ tick(s,UINT32_C(0x4947f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49485);return;} }
case UINT32_C(0x49481): { /* mov byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x49481),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x49485): { /* mov eax, dword ptr [0x70958] */ tick(s,UINT32_C(0x49485),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70958))),32)); }
case UINT32_C(0x4948a): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4948a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4948d): { /* call 0x48d4c */ tick(s,UINT32_C(0x4948d),5); uint32_t target=UINT32_C(0x48d4c);push(s,UINT32_C(0x49492),32);s->ip=target;return; }
case UINT32_C(0x49492): { /* test al, al */ tick(s,UINT32_C(0x49492),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49494): { /* je 0x4949b */ tick(s,UINT32_C(0x49494),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4949b);return;} }
case UINT32_C(0x49496): { /* xor bl, bl */ tick(s,UINT32_C(0x49496),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49498): { /* mov byte ptr [ebp - 4], bl */ tick(s,UINT32_C(0x49498),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4949b): { /* mov eax, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x4949b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x4949e): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x4949e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x494a1): { /* push eax */ tick(s,UINT32_C(0x494a1),1); push(s,s->r[0],32); }
case UINT32_C(0x494a2): { /* push 0 */ tick(s,UINT32_C(0x494a2),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x494a4): { /* mov ebx, dword ptr [ebp - 0x38] */ tick(s,UINT32_C(0x494a4),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),32)); }
case UINT32_C(0x494a7): { /* mov ecx, dword ptr [ebp - 0x38] */ tick(s,UINT32_C(0x494a7),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),32)); }
case UINT32_C(0x494aa): { /* push ebx */ tick(s,UINT32_C(0x494aa),1); push(s,s->r[3],32); }
case UINT32_C(0x494ab): { /* mov ebx, dword ptr [ebp - 0x3c] */ tick(s,UINT32_C(0x494ab),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc4) + s->r[5])),32)); }
case UINT32_C(0x494ae): { /* mov edx, esi */ tick(s,UINT32_C(0x494ae),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x494b0): { /* mov eax, 2 */ tick(s,UINT32_C(0x494b0),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x494b5): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x494b5),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x494b8): { /* call 0x43b98 */ tick(s,UINT32_C(0x494b8),5); uint32_t target=UINT32_C(0x43b98);push(s,UINT32_C(0x494bd),32);s->ip=target;return; }
case UINT32_C(0x494bd): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x494bd),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x494c1): { /* je 0x49513 */ tick(s,UINT32_C(0x494c1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49513);return;} }
case UINT32_C(0x494c3): { /* mov eax, dword ptr [0x7095c] */ tick(s,UINT32_C(0x494c3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x7095c))),32)); }
case UINT32_C(0x494c8): { /* mov ecx, dword ptr [ebp - 0x38] */ tick(s,UINT32_C(0x494c8),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),32)); }
case UINT32_C(0x494cb): { /* mov edx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x494cb),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x494ce): { /* mov al, byte ptr [eax + 1] */ tick(s,UINT32_C(0x494ce),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x494d1): { /* and eax, 0xff */ tick(s,UINT32_C(0x494d1),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x494d6): { /* call 0x42bb8 */ tick(s,UINT32_C(0x494d6),5); uint32_t target=UINT32_C(0x42bb8);push(s,UINT32_C(0x494db),32);s->ip=target;return; }
case UINT32_C(0x494db): { /* mov edx, dword ptr [0x7095c] */ tick(s,UINT32_C(0x494db),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x7095c))),32)); }
case UINT32_C(0x494e1): { /* mov ebx, eax */ tick(s,UINT32_C(0x494e1),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x494e3): { /* mov dl, byte ptr [edx + 1] */ tick(s,UINT32_C(0x494e3),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x494e6): { /* mov eax, 0x1a */ tick(s,UINT32_C(0x494e6),5); s->r[0]=(UINT32_C(0x1a)); }
case UINT32_C(0x494eb): { /* and edx, 0xff */ tick(s,UINT32_C(0x494eb),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x494f1): { /* call 0x18228 */ tick(s,UINT32_C(0x494f1),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x494f6),32);s->ip=target;return; }
case UINT32_C(0x494f6): { /* mov ebx, eax */ tick(s,UINT32_C(0x494f6),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x494f8): { /* mov eax, dword ptr [0x7095c] */ tick(s,UINT32_C(0x494f8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x7095c))),32)); }
case UINT32_C(0x494fd): { /* xor edx, edx */ tick(s,UINT32_C(0x494fd),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x494ff): { /* mov dl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x494ff),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49502): { /* call 0x42e20 */ tick(s,UINT32_C(0x49502),5); uint32_t target=UINT32_C(0x42e20);push(s,UINT32_C(0x49507),32);s->ip=target;return; }
case UINT32_C(0x49507): { /* mov eax, dword ptr [0x70958] */ tick(s,UINT32_C(0x49507),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70958))),32)); }
case UINT32_C(0x4950c): { /* call 0x4c960 */ tick(s,UINT32_C(0x4950c),5); uint32_t target=UINT32_C(0x4c960);push(s,UINT32_C(0x49511),32);s->ip=target;return; }
case UINT32_C(0x49511): { /* jmp 0x49543 */ tick(s,UINT32_C(0x49511),2); s->ip=UINT32_C(0x49543);return; }
case UINT32_C(0x49513): { /* mov eax, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x49513),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x49516): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x49516),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x49519): { /* mov ecx, dword ptr [ebp - 0x40] */ tick(s,UINT32_C(0x49519),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),32)); }
case UINT32_C(0x4951c): { /* push eax */ tick(s,UINT32_C(0x4951c),1); push(s,s->r[0],32); }
case UINT32_C(0x4951d): { /* mov ebx, dword ptr [ebp - 0x38] */ tick(s,UINT32_C(0x4951d),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),32)); }
case UINT32_C(0x49520): { /* mov edx, edi */ tick(s,UINT32_C(0x49520),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x49522): { /* push ecx */ tick(s,UINT32_C(0x49522),1); push(s,s->r[1],32); }
case UINT32_C(0x49523): { /* mov ecx, dword ptr [ebp - 0xb] */ tick(s,UINT32_C(0x49523),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff5) + s->r[5])),32)); }
case UINT32_C(0x49526): { /* mov eax, dword ptr [ebp - 0x3c] */ tick(s,UINT32_C(0x49526),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc4) + s->r[5])),32)); }
case UINT32_C(0x49529): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x49529),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x4952c): { /* call 0x4900c */ tick(s,UINT32_C(0x4952c),5); uint32_t target=UINT32_C(0x4900c);push(s,UINT32_C(0x49531),32);s->ip=target;return; }
case UINT32_C(0x49531): { /* mov dword ptr [ebp - 0x3c], eax */ tick(s,UINT32_C(0x49531),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x49534): { /* xor ebx, ebx */ tick(s,UINT32_C(0x49534),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x49536): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x49536),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x49539): { /* mov eax, 3 */ tick(s,UINT32_C(0x49539),5); s->r[0]=(UINT32_C(0x3)); }
case UINT32_C(0x4953e): { /* call 0x43ae8 */ tick(s,UINT32_C(0x4953e),5); uint32_t target=UINT32_C(0x43ae8);push(s,UINT32_C(0x49543),32);s->ip=target;return; }
case UINT32_C(0x49543): { /* mov eax, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x49543),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32)); }
case UINT32_C(0x49546): { /* call 0x4911c */ tick(s,UINT32_C(0x49546),5); uint32_t target=UINT32_C(0x4911c);push(s,UINT32_C(0x4954b),32);s->ip=target;return; }
case UINT32_C(0x4954b): { /* mov al, 1 */ tick(s,UINT32_C(0x4954b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4954d): { /* mov esp, ebp */ tick(s,UINT32_C(0x4954d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4954f): { /* pop ebp */ tick(s,UINT32_C(0x4954f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49550): { /* pop edi */ tick(s,UINT32_C(0x49550),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49551): { /* pop esi */ tick(s,UINT32_C(0x49551),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49552): { /* ret 0x18 */ tick(s,UINT32_C(0x49552),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,24);return; }
case UINT32_C(0x49560): { /* push ecx */ tick(s,UINT32_C(0x49560),1); push(s,s->r[1],32); }
case UINT32_C(0x49561): { /* push edx */ tick(s,UINT32_C(0x49561),1); push(s,s->r[2],32); }
case UINT32_C(0x49562): { /* push ebp */ tick(s,UINT32_C(0x49562),1); push(s,s->r[5],32); }
case UINT32_C(0x49563): { /* mov ebp, esp */ tick(s,UINT32_C(0x49563),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x49565): { /* mov edx, eax */ tick(s,UINT32_C(0x49565),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x49567): { /* xor eax, eax */ tick(s,UINT32_C(0x49567),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x49569): { /* mov ecx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x49569),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4956c): { /* cmp ecx, dword ptr [eax*4 + 0x70a38] */ tick(s,UINT32_C(0x4956c),7); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x70a38) + (s->r[0] * 4u))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x49573): { /* je 0x4957d */ tick(s,UINT32_C(0x49573),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4957d);return;} }
case UINT32_C(0x49575): { /* inc eax */ tick(s,UINT32_C(0x49575),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x49576): { /* cmp eax, 0xa */ tick(s,UINT32_C(0x49576),3); uint32_t a=s->r[0],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x49579): { /* jl 0x49569 */ tick(s,UINT32_C(0x49579),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x49569);return;} }
case UINT32_C(0x4957b): { /* mov al, 0xff */ tick(s,UINT32_C(0x4957b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xff)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4957d): { /* pop ebp */ tick(s,UINT32_C(0x4957d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4957e): { /* pop edx */ tick(s,UINT32_C(0x4957e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4957f): { /* pop ecx */ tick(s,UINT32_C(0x4957f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x49580): { /* ret  */ tick(s,UINT32_C(0x49580),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49584): { /* push ebx */ tick(s,UINT32_C(0x49584),1); push(s,s->r[3],32); }
case UINT32_C(0x49585): { /* push ecx */ tick(s,UINT32_C(0x49585),1); push(s,s->r[1],32); }
case UINT32_C(0x49586): { /* push edx */ tick(s,UINT32_C(0x49586),1); push(s,s->r[2],32); }
case UINT32_C(0x49587): { /* push ebp */ tick(s,UINT32_C(0x49587),1); push(s,s->r[5],32); }
case UINT32_C(0x49588): { /* mov ebp, esp */ tick(s,UINT32_C(0x49588),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4958a): { /* mov ebx, eax */ tick(s,UINT32_C(0x4958a),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4958c): { /* test eax, eax */ tick(s,UINT32_C(0x4958c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4958e): { /* jne 0x49597 */ tick(s,UINT32_C(0x4958e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49597);return;} }
case UINT32_C(0x49590): { /* xor al, al */ tick(s,UINT32_C(0x49590),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49592): { /* pop ebp */ tick(s,UINT32_C(0x49592),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49593): { /* pop edx */ tick(s,UINT32_C(0x49593),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x49594): { /* pop ecx */ tick(s,UINT32_C(0x49594),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x49595): { /* pop ebx */ tick(s,UINT32_C(0x49595),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49596): { /* ret  */ tick(s,UINT32_C(0x49596),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49597): { /* xor edx, edx */ tick(s,UINT32_C(0x49597),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x49599): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x49599),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4959b): { /* cmp edx, 2 */ tick(s,UINT32_C(0x4959b),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4959e): { /* je 0x495a5 */ tick(s,UINT32_C(0x4959e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x495a5);return;} }
case UINT32_C(0x495a0): { /* cmp edx, 1 */ tick(s,UINT32_C(0x495a0),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x495a3): { /* jne 0x495c8 */ tick(s,UINT32_C(0x495a3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x495c8);return;} }
case UINT32_C(0x495a5): { /* mov eax, ebx */ tick(s,UINT32_C(0x495a5),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x495a7): { /* call 0x49560 */ tick(s,UINT32_C(0x495a7),5); uint32_t target=UINT32_C(0x49560);push(s,UINT32_C(0x495ac),32);s->ip=target;return; }
case UINT32_C(0x495ac): { /* movsx dx, al */ tick(s,UINT32_C(0x495ac),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x495b0): { /* movsx eax, dx */ tick(s,UINT32_C(0x495b0),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x495b3): { /* cmp eax, -1 */ tick(s,UINT32_C(0x495b3),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x495b6): { /* je 0x49590 */ tick(s,UINT32_C(0x495b6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49590);return;} }
case UINT32_C(0x495b8): { /* cmp dx, word ptr [0x709ae] */ tick(s,UINT32_C(0x495b8),7); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x709ae))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x495bf): { /* jle 0x49590 */ tick(s,UINT32_C(0x495bf),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x49590);return;} }
case UINT32_C(0x495c1): { /* mov al, 1 */ tick(s,UINT32_C(0x495c1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x495c3): { /* pop ebp */ tick(s,UINT32_C(0x495c3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x495c4): { /* pop edx */ tick(s,UINT32_C(0x495c4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x495c5): { /* pop ecx */ tick(s,UINT32_C(0x495c5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x495c6): { /* pop ebx */ tick(s,UINT32_C(0x495c6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x495c7): { /* ret  */ tick(s,UINT32_C(0x495c7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x495c8): { /* cmp edx, 7 */ tick(s,UINT32_C(0x495c8),3); uint32_t a=s->r[2],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x495cb): { /* jle 0x495fa */ tick(s,UINT32_C(0x495cb),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x495fa);return;} }
case UINT32_C(0x495cd): { /* cmp edx, 0x14 */ tick(s,UINT32_C(0x495cd),3); uint32_t a=s->r[2],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x495d0): { /* je 0x495fa */ tick(s,UINT32_C(0x495d0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x495fa);return;} }
case UINT32_C(0x495d2): { /* cmp edx, 0xa4 */ tick(s,UINT32_C(0x495d2),6); uint32_t a=s->r[2],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x495d8): { /* je 0x495fa */ tick(s,UINT32_C(0x495d8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x495fa);return;} }
case UINT32_C(0x495da): { /* cmp edx, 0xa5 */ tick(s,UINT32_C(0x495da),6); uint32_t a=s->r[2],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x495e0): { /* je 0x495fa */ tick(s,UINT32_C(0x495e0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x495fa);return;} }
case UINT32_C(0x495e2): { /* cmp edx, 0xb8 */ tick(s,UINT32_C(0x495e2),6); uint32_t a=s->r[2],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x495e8): { /* je 0x495fa */ tick(s,UINT32_C(0x495e8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x495fa);return;} }
case UINT32_C(0x495ea): { /* cmp edx, 0xa8 */ tick(s,UINT32_C(0x495ea),6); uint32_t a=s->r[2],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x495f0): { /* jle 0x49601 */ tick(s,UINT32_C(0x495f0),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x49601);return;} }
case UINT32_C(0x495f2): { /* cmp edx, 0xdc */ tick(s,UINT32_C(0x495f2),6); uint32_t a=s->r[2],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x495f8): { /* je 0x49601 */ tick(s,UINT32_C(0x495f8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49601);return;} }
case UINT32_C(0x495fa): { /* xor al, al */ tick(s,UINT32_C(0x495fa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x495fc): { /* pop ebp */ tick(s,UINT32_C(0x495fc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x495fd): { /* pop edx */ tick(s,UINT32_C(0x495fd),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x495fe): { /* pop ecx */ tick(s,UINT32_C(0x495fe),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x495ff): { /* pop ebx */ tick(s,UINT32_C(0x495ff),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49600): { /* ret  */ tick(s,UINT32_C(0x49600),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49601): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x49601),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x49604): { /* call 0x49584 */ tick(s,UINT32_C(0x49604),5); uint32_t target=UINT32_C(0x49584);push(s,UINT32_C(0x49609),32);s->ip=target;return; }
case UINT32_C(0x49609): { /* mov cl, byte ptr [edx + 0x6a3b8] */ tick(s,UINT32_C(0x49609),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4960f): { /* mov ah, al */ tick(s,UINT32_C(0x4960f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x49611): { /* test cl, 2 */ tick(s,UINT32_C(0x49611),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x49614): { /* je 0x49622 */ tick(s,UINT32_C(0x49614),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49622);return;} }
case UINT32_C(0x49616): { /* test al, al */ tick(s,UINT32_C(0x49616),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49618): { /* jne 0x49622 */ tick(s,UINT32_C(0x49618),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49622);return;} }
case UINT32_C(0x4961a): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4961a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4961d): { /* call 0x49584 */ tick(s,UINT32_C(0x4961d),5); uint32_t target=UINT32_C(0x49584);push(s,UINT32_C(0x49622),32);s->ip=target;return; }
case UINT32_C(0x49622): { /* pop ebp */ tick(s,UINT32_C(0x49622),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49623): { /* pop edx */ tick(s,UINT32_C(0x49623),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x49624): { /* pop ecx */ tick(s,UINT32_C(0x49624),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x49625): { /* pop ebx */ tick(s,UINT32_C(0x49625),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49626): { /* ret  */ tick(s,UINT32_C(0x49626),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49628): { /* push ebx */ tick(s,UINT32_C(0x49628),1); push(s,s->r[3],32); }
case UINT32_C(0x49629): { /* push edx */ tick(s,UINT32_C(0x49629),1); push(s,s->r[2],32); }
case UINT32_C(0x4962a): { /* push ebp */ tick(s,UINT32_C(0x4962a),1); push(s,s->r[5],32); }
case UINT32_C(0x4962b): { /* mov ebp, esp */ tick(s,UINT32_C(0x4962b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4962d): { /* mov edx, eax */ tick(s,UINT32_C(0x4962d),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4962f): { /* test edx, edx */ tick(s,UINT32_C(0x4962f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x49631): { /* jne 0x49639 */ tick(s,UINT32_C(0x49631),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49639);return;} }
case UINT32_C(0x49633): { /* mov al, 1 */ tick(s,UINT32_C(0x49633),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49635): { /* pop ebp */ tick(s,UINT32_C(0x49635),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49636): { /* pop edx */ tick(s,UINT32_C(0x49636),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x49637): { /* pop ebx */ tick(s,UINT32_C(0x49637),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49638): { /* ret  */ tick(s,UINT32_C(0x49638),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49639): { /* mov ah, byte ptr [edx] */ tick(s,UINT32_C(0x49639),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4963b): { /* cmp ah, 0x98 */ tick(s,UINT32_C(0x4963b),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x98),v=alu(s,2,a,b,8); }
case UINT32_C(0x4963e): { /* jne 0x49659 */ tick(s,UINT32_C(0x4963e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49659);return;} }
case UINT32_C(0x49640): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x49640),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x49643): { /* call 0x49628 */ tick(s,UINT32_C(0x49643),5); uint32_t target=UINT32_C(0x49628);push(s,UINT32_C(0x49648),32);s->ip=target;return; }
case UINT32_C(0x49648): { /* test al, al */ tick(s,UINT32_C(0x49648),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4964a): { /* je 0x49697 */ tick(s,UINT32_C(0x4964a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49697);return;} }
case UINT32_C(0x4964c): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4964c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4964f): { /* test edx, edx */ tick(s,UINT32_C(0x4964f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x49651): { /* jne 0x49639 */ tick(s,UINT32_C(0x49651),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49639);return;} }
case UINT32_C(0x49653): { /* mov al, 1 */ tick(s,UINT32_C(0x49653),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49655): { /* pop ebp */ tick(s,UINT32_C(0x49655),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49656): { /* pop edx */ tick(s,UINT32_C(0x49656),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x49657): { /* pop ebx */ tick(s,UINT32_C(0x49657),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49658): { /* ret  */ tick(s,UINT32_C(0x49658),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49659): { /* cmp ah, 0xc */ tick(s,UINT32_C(0x49659),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x4965c): { /* jne 0x49664 */ tick(s,UINT32_C(0x4965c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49664);return;} }
case UINT32_C(0x4965e): { /* xor al, al */ tick(s,UINT32_C(0x4965e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49660): { /* pop ebp */ tick(s,UINT32_C(0x49660),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49661): { /* pop edx */ tick(s,UINT32_C(0x49661),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x49662): { /* pop ebx */ tick(s,UINT32_C(0x49662),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49663): { /* ret  */ tick(s,UINT32_C(0x49663),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49664): { /* mov eax, edx */ tick(s,UINT32_C(0x49664),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x49666): { /* call 0x49584 */ tick(s,UINT32_C(0x49666),5); uint32_t target=UINT32_C(0x49584);push(s,UINT32_C(0x4966b),32);s->ip=target;return; }
case UINT32_C(0x4966b): { /* test al, al */ tick(s,UINT32_C(0x4966b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4966d): { /* je 0x49675 */ tick(s,UINT32_C(0x4966d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49675);return;} }
case UINT32_C(0x4966f): { /* xor al, al */ tick(s,UINT32_C(0x4966f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49671): { /* pop ebp */ tick(s,UINT32_C(0x49671),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49672): { /* pop edx */ tick(s,UINT32_C(0x49672),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x49673): { /* pop ebx */ tick(s,UINT32_C(0x49673),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49674): { /* ret  */ tick(s,UINT32_C(0x49674),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49675): { /* mov bx, word ptr [0x709ae] */ tick(s,UINT32_C(0x49675),7); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x709ae))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4967c): { /* movsx eax, bx */ tick(s,UINT32_C(0x4967c),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x4967f): { /* inc ebx */ tick(s,UINT32_C(0x4967f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x49680): { /* mov dword ptr [eax*4 + 0x7097c], edx */ tick(s,UINT32_C(0x49680),7); wr(s,(sb(s,3)+(UINT32_C(0x7097c) + (s->r[0] * 4u))),s->r[2],32); }
case UINT32_C(0x49687): { /* mov al, 1 */ tick(s,UINT32_C(0x49687),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49689): { /* mov word ptr [0x709ae], bx */ tick(s,UINT32_C(0x49689),7); wr(s,(sb(s,3)+(UINT32_C(0x709ae))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x49690): { /* mov word ptr [0x709ac], bx */ tick(s,UINT32_C(0x49690),7); wr(s,(sb(s,3)+(UINT32_C(0x709ac))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x49697): { /* pop ebp */ tick(s,UINT32_C(0x49697),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49698): { /* pop edx */ tick(s,UINT32_C(0x49698),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x49699): { /* pop ebx */ tick(s,UINT32_C(0x49699),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4969a): { /* ret  */ tick(s,UINT32_C(0x4969a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4969c): { /* push edx */ tick(s,UINT32_C(0x4969c),1); push(s,s->r[2],32); }
case UINT32_C(0x4969d): { /* push ebp */ tick(s,UINT32_C(0x4969d),1); push(s,s->r[5],32); }
case UINT32_C(0x4969e): { /* mov ebp, esp */ tick(s,UINT32_C(0x4969e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x496a0): { /* xor edx, edx */ tick(s,UINT32_C(0x496a0),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x496a2): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x496a2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x496a5): { /* mov word ptr [0x709ae], dx */ tick(s,UINT32_C(0x496a5),7); wr(s,(sb(s,3)+(UINT32_C(0x709ae))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x496ac): { /* call 0x49628 */ tick(s,UINT32_C(0x496ac),5); uint32_t target=UINT32_C(0x49628);push(s,UINT32_C(0x496b1),32);s->ip=target;return; }
case UINT32_C(0x496b1): { /* test al, al */ tick(s,UINT32_C(0x496b1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x496b3): { /* je 0x496c9 */ tick(s,UINT32_C(0x496b3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x496c9);return;} }
case UINT32_C(0x496b5): { /* mov ax, word ptr [0x709ae] */ tick(s,UINT32_C(0x496b5),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x709ae))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x496bb): { /* cmp ax, word ptr [0x70c10] */ tick(s,UINT32_C(0x496bb),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x70c10))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x496c2): { /* jne 0x496c9 */ tick(s,UINT32_C(0x496c2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x496c9);return;} }
case UINT32_C(0x496c4): { /* mov al, 1 */ tick(s,UINT32_C(0x496c4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x496c6): { /* pop ebp */ tick(s,UINT32_C(0x496c6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x496c7): { /* pop edx */ tick(s,UINT32_C(0x496c7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x496c8): { /* ret  */ tick(s,UINT32_C(0x496c8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x496c9): { /* xor al, al */ tick(s,UINT32_C(0x496c9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x496cb): { /* pop ebp */ tick(s,UINT32_C(0x496cb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x496cc): { /* pop edx */ tick(s,UINT32_C(0x496cc),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x496cd): { /* ret  */ tick(s,UINT32_C(0x496cd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x496d0): { /* push ebx */ tick(s,UINT32_C(0x496d0),1); push(s,s->r[3],32); }
case UINT32_C(0x496d1): { /* push ecx */ tick(s,UINT32_C(0x496d1),1); push(s,s->r[1],32); }
case UINT32_C(0x496d2): { /* push edx */ tick(s,UINT32_C(0x496d2),1); push(s,s->r[2],32); }
case UINT32_C(0x496d3): { /* push esi */ tick(s,UINT32_C(0x496d3),1); push(s,s->r[6],32); }
case UINT32_C(0x496d4): { /* push ebp */ tick(s,UINT32_C(0x496d4),1); push(s,s->r[5],32); }
case UINT32_C(0x496d5): { /* mov ebp, esp */ tick(s,UINT32_C(0x496d5),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x496d7): { /* test eax, eax */ tick(s,UINT32_C(0x496d7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x496d9): { /* je 0x49723 */ tick(s,UINT32_C(0x496d9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49723);return;} }
case UINT32_C(0x496db): { /* xor edx, edx */ tick(s,UINT32_C(0x496db),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x496dd): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x496dd),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x496df): { /* cmp edx, 0xa9 */ tick(s,UINT32_C(0x496df),6); uint32_t a=s->r[2],b=UINT32_C(0xa9),v=alu(s,2,a,b,32); }
case UINT32_C(0x496e5): { /* jne 0x496eb */ tick(s,UINT32_C(0x496e5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x496eb);return;} }
case UINT32_C(0x496e7): { /* mov al, 1 */ tick(s,UINT32_C(0x496e7),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x496e9): { /* jmp 0x49725 */ tick(s,UINT32_C(0x496e9),2); s->ip=UINT32_C(0x49725);return; }
case UINT32_C(0x496eb): { /* cmp edx, 0xa4 */ tick(s,UINT32_C(0x496eb),6); uint32_t a=s->r[2],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x496f1): { /* jne 0x49707 */ tick(s,UINT32_C(0x496f1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49707);return;} }
case UINT32_C(0x496f3): { /* mov ebx, dword ptr [eax + 2] */ tick(s,UINT32_C(0x496f3),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),32)); }
case UINT32_C(0x496f6): { /* mov ecx, dword ptr [0x70ab0] */ tick(s,UINT32_C(0x496f6),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70ab0))),32)); }
case UINT32_C(0x496fc): { /* sar ebx, 0x10 */ tick(s,UINT32_C(0x496fc),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x496ff): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x496ff),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x49701): { /* jne 0x49707 */ tick(s,UINT32_C(0x49701),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49707);return;} }
case UINT32_C(0x49703): { /* mov al, 1 */ tick(s,UINT32_C(0x49703),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49705): { /* jmp 0x49725 */ tick(s,UINT32_C(0x49705),2); s->ip=UINT32_C(0x49725);return; }
case UINT32_C(0x49707): { /* cmp edx, 0xa5 */ tick(s,UINT32_C(0x49707),6); uint32_t a=s->r[2],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4970d): { /* jne 0x49723 */ tick(s,UINT32_C(0x4970d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49723);return;} }
case UINT32_C(0x4970f): { /* mov eax, dword ptr [eax + 2] */ tick(s,UINT32_C(0x4970f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),32)); }
case UINT32_C(0x49712): { /* mov esi, dword ptr [0x70ab0] */ tick(s,UINT32_C(0x49712),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x70ab0))),32)); }
case UINT32_C(0x49718): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x49718),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4971b): { /* cmp eax, esi */ tick(s,UINT32_C(0x4971b),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x4971d): { /* jne 0x49723 */ tick(s,UINT32_C(0x4971d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49723);return;} }
case UINT32_C(0x4971f): { /* mov al, 1 */ tick(s,UINT32_C(0x4971f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49721): { /* jmp 0x49725 */ tick(s,UINT32_C(0x49721),2); s->ip=UINT32_C(0x49725);return; }
case UINT32_C(0x49723): { /* xor al, al */ tick(s,UINT32_C(0x49723),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49725): { /* pop ebp */ tick(s,UINT32_C(0x49725),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49726): { /* pop esi */ tick(s,UINT32_C(0x49726),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49727): { /* pop edx */ tick(s,UINT32_C(0x49727),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x49728): { /* pop ecx */ tick(s,UINT32_C(0x49728),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x49729): { /* pop ebx */ tick(s,UINT32_C(0x49729),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4972a): { /* ret  */ tick(s,UINT32_C(0x4972a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4972c): { /* push ebx */ tick(s,UINT32_C(0x4972c),1); push(s,s->r[3],32); }
case UINT32_C(0x4972d): { /* push ecx */ tick(s,UINT32_C(0x4972d),1); push(s,s->r[1],32); }
case UINT32_C(0x4972e): { /* push edx */ tick(s,UINT32_C(0x4972e),1); push(s,s->r[2],32); }
case UINT32_C(0x4972f): { /* push ebp */ tick(s,UINT32_C(0x4972f),1); push(s,s->r[5],32); }
case UINT32_C(0x49730): { /* mov ebp, esp */ tick(s,UINT32_C(0x49730),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x49732): { /* mov edx, eax */ tick(s,UINT32_C(0x49732),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x49734): { /* test eax, eax */ tick(s,UINT32_C(0x49734),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x49736): { /* je 0x49780 */ tick(s,UINT32_C(0x49736),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49780);return;} }
case UINT32_C(0x49738): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x49738),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4973b): { /* test eax, eax */ tick(s,UINT32_C(0x4973b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4973d): { /* je 0x4974b */ tick(s,UINT32_C(0x4973d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4974b);return;} }
case UINT32_C(0x4973f): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x4973f),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49741): { /* cmp bl, 0xb8 */ tick(s,UINT32_C(0x49741),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x49744): { /* je 0x49750 */ tick(s,UINT32_C(0x49744),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49750);return;} }
case UINT32_C(0x49746): { /* cmp bl, 0xa4 */ tick(s,UINT32_C(0x49746),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa4),v=alu(s,2,a,b,8); }
case UINT32_C(0x49749): { /* je 0x49750 */ tick(s,UINT32_C(0x49749),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49750);return;} }
case UINT32_C(0x4974b): { /* cmp byte ptr [eax], 0xac */ tick(s,UINT32_C(0x4974b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xac),v=alu(s,2,a,b,8); }
case UINT32_C(0x4974e): { /* jb 0x4976e */ tick(s,UINT32_C(0x4974e),2); if((s->flags&CF)){s->ip=UINT32_C(0x4976e);return;} }
case UINT32_C(0x49750): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x49750),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x49752): { /* test edx, edx */ tick(s,UINT32_C(0x49752),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x49754): { /* je 0x4976e */ tick(s,UINT32_C(0x49754),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4976e);return;} }
case UINT32_C(0x49756): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x49756),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x49759): { /* test eax, eax */ tick(s,UINT32_C(0x49759),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4975b): { /* je 0x49769 */ tick(s,UINT32_C(0x4975b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49769);return;} }
case UINT32_C(0x4975d): { /* mov ch, byte ptr [eax] */ tick(s,UINT32_C(0x4975d),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4975f): { /* cmp ch, 0xb8 */ tick(s,UINT32_C(0x4975f),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x49762): { /* je 0x49750 */ tick(s,UINT32_C(0x49762),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49750);return;} }
case UINT32_C(0x49764): { /* cmp ch, 0xa4 */ tick(s,UINT32_C(0x49764),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xa4),v=alu(s,2,a,b,8); }
case UINT32_C(0x49767): { /* je 0x49750 */ tick(s,UINT32_C(0x49767),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49750);return;} }
case UINT32_C(0x49769): { /* cmp byte ptr [eax], 0xac */ tick(s,UINT32_C(0x49769),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xac),v=alu(s,2,a,b,8); }
case UINT32_C(0x4976c): { /* jae 0x49750 */ tick(s,UINT32_C(0x4976c),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x49750);return;} }
case UINT32_C(0x4976e): { /* test eax, eax */ tick(s,UINT32_C(0x4976e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x49770): { /* je 0x49780 */ tick(s,UINT32_C(0x49770),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49780);return;} }
case UINT32_C(0x49772): { /* test edx, edx */ tick(s,UINT32_C(0x49772),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x49774): { /* je 0x49780 */ tick(s,UINT32_C(0x49774),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49780);return;} }
case UINT32_C(0x49776): { /* call 0x496d0 */ tick(s,UINT32_C(0x49776),5); uint32_t target=UINT32_C(0x496d0);push(s,UINT32_C(0x4977b),32);s->ip=target;return; }
case UINT32_C(0x4977b): { /* pop ebp */ tick(s,UINT32_C(0x4977b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4977c): { /* pop edx */ tick(s,UINT32_C(0x4977c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4977d): { /* pop ecx */ tick(s,UINT32_C(0x4977d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4977e): { /* pop ebx */ tick(s,UINT32_C(0x4977e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4977f): { /* ret  */ tick(s,UINT32_C(0x4977f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49780): { /* xor al, al */ tick(s,UINT32_C(0x49780),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49782): { /* pop ebp */ tick(s,UINT32_C(0x49782),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49783): { /* pop edx */ tick(s,UINT32_C(0x49783),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x49784): { /* pop ecx */ tick(s,UINT32_C(0x49784),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x49785): { /* pop ebx */ tick(s,UINT32_C(0x49785),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49786): { /* ret  */ tick(s,UINT32_C(0x49786),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49788): { /* push ebx */ tick(s,UINT32_C(0x49788),1); push(s,s->r[3],32); }
case UINT32_C(0x49789): { /* push ecx */ tick(s,UINT32_C(0x49789),1); push(s,s->r[1],32); }
case UINT32_C(0x4978a): { /* push edx */ tick(s,UINT32_C(0x4978a),1); push(s,s->r[2],32); }
case UINT32_C(0x4978b): { /* push esi */ tick(s,UINT32_C(0x4978b),1); push(s,s->r[6],32); }
case UINT32_C(0x4978c): { /* push ebp */ tick(s,UINT32_C(0x4978c),1); push(s,s->r[5],32); }
case UINT32_C(0x4978d): { /* mov ebp, esp */ tick(s,UINT32_C(0x4978d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4978f): { /* mov ebx, eax */ tick(s,UINT32_C(0x4978f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x49791): { /* test eax, eax */ tick(s,UINT32_C(0x49791),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x49793): { /* je 0x49842 */ tick(s,UINT32_C(0x49793),6); if((s->flags&ZF)){s->ip=UINT32_C(0x49842);return;} }
case UINT32_C(0x49799): { /* cmp byte ptr [eax], 0x98 */ tick(s,UINT32_C(0x49799),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x98),v=alu(s,2,a,b,8); }
case UINT32_C(0x4979c): { /* jne 0x497ce */ tick(s,UINT32_C(0x4979c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x497ce);return;} }
case UINT32_C(0x4979e): { /* mov edx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4979e),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x497a1): { /* mov byte ptr [ebx], 0x9f */ tick(s,UINT32_C(0x497a1),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x9f),8); }
case UINT32_C(0x497a4): { /* test edx, edx */ tick(s,UINT32_C(0x497a4),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x497a6): { /* je 0x497b1 */ tick(s,UINT32_C(0x497a6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x497b1);return;} }
case UINT32_C(0x497a8): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x497a8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x497ab): { /* mov dword ptr [ebx + 8], edx */ tick(s,UINT32_C(0x497ab),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[2],32); }
case UINT32_C(0x497ae): { /* mov dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x497ae),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[0],32); }
case UINT32_C(0x497b1): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x497b1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x497b4): { /* call 0x49788 */ tick(s,UINT32_C(0x497b4),5); uint32_t target=UINT32_C(0x49788);push(s,UINT32_C(0x497b9),32);s->ip=target;return; }
case UINT32_C(0x497b9): { /* mov dword ptr [ebx + 8], eax */ tick(s,UINT32_C(0x497b9),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[0],32); }
case UINT32_C(0x497bc): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x497bc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x497bf): { /* call 0x49788 */ tick(s,UINT32_C(0x497bf),5); uint32_t target=UINT32_C(0x49788);push(s,UINT32_C(0x497c4),32);s->ip=target;return; }
case UINT32_C(0x497c4): { /* mov dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x497c4),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[0],32); }
case UINT32_C(0x497c7): { /* mov eax, ebx */ tick(s,UINT32_C(0x497c7),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x497c9): { /* jmp 0x49842 */ tick(s,UINT32_C(0x497c9),5); s->ip=UINT32_C(0x49842);return; }
case UINT32_C(0x497ce): { /* inc word ptr [0x709b0] */ tick(s,UINT32_C(0x497ce),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x709b0))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x709b0))),v,16); }
case UINT32_C(0x497d5): { /* mov eax, dword ptr [0x709aa] */ tick(s,UINT32_C(0x497d5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x709aa))),32)); }
case UINT32_C(0x497da): { /* mov edx, dword ptr [0x709ae] */ tick(s,UINT32_C(0x497da),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x709ae))),32)); }
case UINT32_C(0x497e0): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x497e0),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x497e3): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x497e3),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x497e6): { /* sub eax, edx */ tick(s,UINT32_C(0x497e6),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x497e8): { /* mov edx, dword ptr [eax*4 + 0x70a38] */ tick(s,UINT32_C(0x497e8),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70a38) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x497ef): { /* xor eax, eax */ tick(s,UINT32_C(0x497ef),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x497f1): { /* mov al, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x497f1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x497f4): { /* call 0x42bb8 */ tick(s,UINT32_C(0x497f4),5); uint32_t target=UINT32_C(0x42bb8);push(s,UINT32_C(0x497f9),32);s->ip=target;return; }
case UINT32_C(0x497f9): { /* mov edx, dword ptr [0x709aa] */ tick(s,UINT32_C(0x497f9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x709aa))),32)); }
case UINT32_C(0x497ff): { /* mov esi, eax */ tick(s,UINT32_C(0x497ff),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x49801): { /* mov byte ptr [eax + 3], 0x10 */ tick(s,UINT32_C(0x49801),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),UINT32_C(0x10),8); }
case UINT32_C(0x49805): { /* mov eax, dword ptr [0x709ae] */ tick(s,UINT32_C(0x49805),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x709ae))),32)); }
case UINT32_C(0x4980a): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x4980a),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x4980d): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4980d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x49810): { /* sub edx, eax */ tick(s,UINT32_C(0x49810),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x49812): { /* mov edx, dword ptr [edx*4 + 0x70a38] */ tick(s,UINT32_C(0x49812),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70a38) + (s->r[2] * 4u))),32)); }
case UINT32_C(0x49819): { /* mov ecx, ebx */ tick(s,UINT32_C(0x49819),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x4981b): { /* mov dl, byte ptr [edx + 3] */ tick(s,UINT32_C(0x4981b),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4981e): { /* mov al, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x4981e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49821): { /* and edx, 0xff */ tick(s,UINT32_C(0x49821),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x49827): { /* cmp al, 8 */ tick(s,UINT32_C(0x49827),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x49829): { /* jb 0x49836 */ tick(s,UINT32_C(0x49829),2); if((s->flags&CF)){s->ip=UINT32_C(0x49836);return;} }
case UINT32_C(0x4982b): { /* cmp al, 0xa */ tick(s,UINT32_C(0x4982b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x4982d): { /* ja 0x49836 */ tick(s,UINT32_C(0x4982d),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x49836);return;} }
case UINT32_C(0x4982f): { /* mov eax, 0x7f */ tick(s,UINT32_C(0x4982f),5); s->r[0]=(UINT32_C(0x7f)); }
case UINT32_C(0x49834): { /* jmp 0x4983b */ tick(s,UINT32_C(0x49834),2); s->ip=UINT32_C(0x4983b);return; }
case UINT32_C(0x49836): { /* mov eax, 0x1d */ tick(s,UINT32_C(0x49836),5); s->r[0]=(UINT32_C(0x1d)); }
case UINT32_C(0x4983b): { /* mov ebx, esi */ tick(s,UINT32_C(0x4983b),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x4983d): { /* call 0x18228 */ tick(s,UINT32_C(0x4983d),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x49842),32);s->ip=target;return; }
case UINT32_C(0x49842): { /* pop ebp */ tick(s,UINT32_C(0x49842),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49843): { /* pop esi */ tick(s,UINT32_C(0x49843),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49844): { /* pop edx */ tick(s,UINT32_C(0x49844),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x49845): { /* pop ecx */ tick(s,UINT32_C(0x49845),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x49846): { /* pop ebx */ tick(s,UINT32_C(0x49846),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49847): { /* ret  */ tick(s,UINT32_C(0x49847),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49848): { /* push ecx */ tick(s,UINT32_C(0x49848),1); push(s,s->r[1],32); }
case UINT32_C(0x49849): { /* push esi */ tick(s,UINT32_C(0x49849),1); push(s,s->r[6],32); }
case UINT32_C(0x4984a): { /* push edi */ tick(s,UINT32_C(0x4984a),1); push(s,s->r[7],32); }
case UINT32_C(0x4984b): { /* push ebp */ tick(s,UINT32_C(0x4984b),1); push(s,s->r[5],32); }
case UINT32_C(0x4984c): { /* mov ebp, esp */ tick(s,UINT32_C(0x4984c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4984e): { /* sub esp, 4 */ tick(s,UINT32_C(0x4984e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49851): { /* mov edi, eax */ tick(s,UINT32_C(0x49851),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x49853): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x49853),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x49856): { /* mov esi, ebx */ tick(s,UINT32_C(0x49856),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x49858): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x49858),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4985b): { /* cmp byte ptr [edx], 2 */ tick(s,UINT32_C(0x4985b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4985e): { /* jne 0x49934 */ tick(s,UINT32_C(0x4985e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49934);return;} }
case UINT32_C(0x49864): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x49864),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x49867): { /* xor eax, eax */ tick(s,UINT32_C(0x49867),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x49869): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x49869),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4986c): { /* lea ebx, [eax*4] */ tick(s,UINT32_C(0x4986c),7); s->r[3]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x49873): { /* mov eax, dword ptr [0x6c408] */ tick(s,UINT32_C(0x49873),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x49878): { /* add eax, ebx */ tick(s,UINT32_C(0x49878),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4987a): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4987a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4987c): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4987c),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4987e): { /* mov bx, word ptr [edx] */ tick(s,UINT32_C(0x4987e),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x49881): { /* mov ecx, dword ptr [0x70ac8] */ tick(s,UINT32_C(0x49881),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70ac8))),32)); }
case UINT32_C(0x49887): { /* add ebx, eax */ tick(s,UINT32_C(0x49887),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x49889): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x49889),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x4988b): { /* jne 0x49934 */ tick(s,UINT32_C(0x4988b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49934);return;} }
case UINT32_C(0x49891): { /* mov eax, esi */ tick(s,UINT32_C(0x49891),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x49893): { /* call 0x4969c */ tick(s,UINT32_C(0x49893),5); uint32_t target=UINT32_C(0x4969c);push(s,UINT32_C(0x49898),32);s->ip=target;return; }
case UINT32_C(0x49898): { /* test al, al */ tick(s,UINT32_C(0x49898),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4989a): { /* je 0x49934 */ tick(s,UINT32_C(0x4989a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x49934);return;} }
case UINT32_C(0x498a0): { /* xor eax, eax */ tick(s,UINT32_C(0x498a0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x498a2): { /* push 0 */ tick(s,UINT32_C(0x498a2),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x498a4): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x498a4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x498a7): { /* mov ecx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x498a7),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x498ad): { /* shl eax, 2 */ tick(s,UINT32_C(0x498ad),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x498b0): { /* mov ebx, dword ptr [0x709a4] */ tick(s,UINT32_C(0x498b0),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x709a4))),32)); }
case UINT32_C(0x498b6): { /* add ecx, eax */ tick(s,UINT32_C(0x498b6),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x498b8): { /* push 0 */ tick(s,UINT32_C(0x498b8),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x498ba): { /* xor eax, eax */ tick(s,UINT32_C(0x498ba),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x498bc): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x498bc),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x498be): { /* mov ax, word ptr [edx] */ tick(s,UINT32_C(0x498be),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x498c1): { /* mov edx, dword ptr [0x709a8] */ tick(s,UINT32_C(0x498c1),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x709a8))),32)); }
case UINT32_C(0x498c7): { /* add ecx, eax */ tick(s,UINT32_C(0x498c7),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x498c9): { /* mov eax, 1 */ tick(s,UINT32_C(0x498c9),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x498ce): { /* call 0x439a0 */ tick(s,UINT32_C(0x498ce),5); uint32_t target=UINT32_C(0x439a0);push(s,UINT32_C(0x498d3),32);s->ip=target;return; }
case UINT32_C(0x498d3): { /* mov eax, 0xa5 */ tick(s,UINT32_C(0x498d3),5); s->r[0]=(UINT32_C(0xa5)); }
case UINT32_C(0x498d8): { /* xor edx, edx */ tick(s,UINT32_C(0x498d8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x498da): { /* xor ebx, ebx */ tick(s,UINT32_C(0x498da),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x498dc): { /* xor ecx, ecx */ tick(s,UINT32_C(0x498dc),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x498de): { /* call 0x18228 */ tick(s,UINT32_C(0x498de),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x498e3),32);s->ip=target;return; }
case UINT32_C(0x498e3): { /* mov edx, eax */ tick(s,UINT32_C(0x498e3),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x498e5): { /* mov ax, word ptr [0x70aa8] */ tick(s,UINT32_C(0x498e5),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70aa8))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x498eb): { /* mov word ptr [edx + 4], ax */ tick(s,UINT32_C(0x498eb),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x498ef): { /* mov eax, dword ptr [0x70ab8] */ tick(s,UINT32_C(0x498ef),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70ab8))),32)); }
case UINT32_C(0x498f4): { /* call 0x52fd8 */ tick(s,UINT32_C(0x498f4),5); uint32_t target=UINT32_C(0x52fd8);push(s,UINT32_C(0x498f9),32);s->ip=target;return; }
case UINT32_C(0x498f9): { /* mov eax, dword ptr [0x70b00] */ tick(s,UINT32_C(0x498f9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b00))),32)); }
case UINT32_C(0x498fe): { /* mov byte ptr [eax + 0x22], 0 */ tick(s,UINT32_C(0x498fe),4); wr(s,(sb(s,3)+(UINT32_C(0x22) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x49902): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x49902),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x49905): { /* test eax, eax */ tick(s,UINT32_C(0x49905),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x49907): { /* jne 0x4990e */ tick(s,UINT32_C(0x49907),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4990e);return;} }
case UINT32_C(0x49909): { /* mov dword ptr [edi + 4], edx */ tick(s,UINT32_C(0x49909),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[2],32); }
case UINT32_C(0x4990c): { /* jmp 0x4992d */ tick(s,UINT32_C(0x4990c),2); s->ip=UINT32_C(0x4992d);return; }
case UINT32_C(0x4990e): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4990e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x49910): { /* mov word ptr [0x709b0], bx */ tick(s,UINT32_C(0x49910),7); wr(s,(sb(s,3)+(UINT32_C(0x709b0))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x49917): { /* call 0x49788 */ tick(s,UINT32_C(0x49917),5); uint32_t target=UINT32_C(0x49788);push(s,UINT32_C(0x4991c),32);s->ip=target;return; }
case UINT32_C(0x4991c): { /* mov esi, eax */ tick(s,UINT32_C(0x4991c),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4991e): { /* mov eax, edi */ tick(s,UINT32_C(0x4991e),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x49920): { /* call 0x18358 */ tick(s,UINT32_C(0x49920),5); uint32_t target=UINT32_C(0x18358);push(s,UINT32_C(0x49925),32);s->ip=target;return; }
case UINT32_C(0x49925): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x49925),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x49928): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x49928),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4992a): { /* mov dword ptr [edi + 4], esi */ tick(s,UINT32_C(0x4992a),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[6],32); }
case UINT32_C(0x4992d): { /* mov byte ptr [0x69880], 1 */ tick(s,UINT32_C(0x4992d),7); wr(s,(sb(s,3)+(UINT32_C(0x69880))),UINT32_C(0x1),8); }
case UINT32_C(0x49934): { /* mov esp, ebp */ tick(s,UINT32_C(0x49934),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x49936): { /* pop ebp */ tick(s,UINT32_C(0x49936),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49937): { /* pop edi */ tick(s,UINT32_C(0x49937),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49938): { /* pop esi */ tick(s,UINT32_C(0x49938),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49939): { /* pop ecx */ tick(s,UINT32_C(0x49939),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4993a): { /* ret  */ tick(s,UINT32_C(0x4993a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4993c): { /* push ebx */ tick(s,UINT32_C(0x4993c),1); push(s,s->r[3],32); }
case UINT32_C(0x4993d): { /* push ecx */ tick(s,UINT32_C(0x4993d),1); push(s,s->r[1],32); }
case UINT32_C(0x4993e): { /* push edx */ tick(s,UINT32_C(0x4993e),1); push(s,s->r[2],32); }
case UINT32_C(0x4993f): { /* push esi */ tick(s,UINT32_C(0x4993f),1); push(s,s->r[6],32); }
case UINT32_C(0x49940): { /* push edi */ tick(s,UINT32_C(0x49940),1); push(s,s->r[7],32); }
case UINT32_C(0x49941): { /* push ebp */ tick(s,UINT32_C(0x49941),1); push(s,s->r[5],32); }
case UINT32_C(0x49942): { /* mov ebp, esp */ tick(s,UINT32_C(0x49942),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x49944): { /* sub esp, 4 */ tick(s,UINT32_C(0x49944),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49947): { /* mov eax, dword ptr [0x70c00] */ tick(s,UINT32_C(0x49947),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c00))),32)); }
case UINT32_C(0x4994c): { /* call 0x52de4 */ tick(s,UINT32_C(0x4994c),5); uint32_t target=UINT32_C(0x52de4);push(s,UINT32_C(0x49951),32);s->ip=target;return; }
case UINT32_C(0x49951): { /* mov esi, eax */ tick(s,UINT32_C(0x49951),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x49953): { /* mov dword ptr [0x70c00], eax */ tick(s,UINT32_C(0x49953),5); wr(s,(sb(s,3)+(UINT32_C(0x70c00))),s->r[0],32); }
case UINT32_C(0x49958): { /* test esi, esi */ tick(s,UINT32_C(0x49958),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4995a): { /* je 0x49a0e */ tick(s,UINT32_C(0x4995a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x49a0e);return;} }
case UINT32_C(0x49960): { /* mov edx, dword ptr [esi] */ tick(s,UINT32_C(0x49960),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x49962): { /* test edx, edx */ tick(s,UINT32_C(0x49962),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x49964): { /* je 0x49a0e */ tick(s,UINT32_C(0x49964),6); if((s->flags&ZF)){s->ip=UINT32_C(0x49a0e);return;} }
case UINT32_C(0x4996a): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4996a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4996d): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4996d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x49970): { /* mov eax, edx */ tick(s,UINT32_C(0x49970),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x49972): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x49972),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x49975): { /* call 0x52bb0 */ tick(s,UINT32_C(0x49975),5); uint32_t target=UINT32_C(0x52bb0);push(s,UINT32_C(0x4997a),32);s->ip=target;return; }
case UINT32_C(0x4997a): { /* mov eax, dword ptr [edx + 0x4c] */ tick(s,UINT32_C(0x4997a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4c) + s->r[2])),32)); }
case UINT32_C(0x4997d): { /* mov dword ptr [0x709a8], eax */ tick(s,UINT32_C(0x4997d),5); wr(s,(sb(s,3)+(UINT32_C(0x709a8))),s->r[0],32); }
case UINT32_C(0x49982): { /* mov eax, dword ptr [edx + 0x50] */ tick(s,UINT32_C(0x49982),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x50) + s->r[2])),32)); }
case UINT32_C(0x49985): { /* mov dword ptr [0x709a4], eax */ tick(s,UINT32_C(0x49985),5); wr(s,(sb(s,3)+(UINT32_C(0x709a4))),s->r[0],32); }
case UINT32_C(0x4998a): { /* mov edx, ecx */ tick(s,UINT32_C(0x4998a),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x4998c): { /* test ecx, ecx */ tick(s,UINT32_C(0x4998c),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x4998e): { /* je 0x49a06 */ tick(s,UINT32_C(0x4998e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x49a06);return;} }
case UINT32_C(0x49994): { /* mov ebx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x49994),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x49997): { /* test ebx, ebx */ tick(s,UINT32_C(0x49997),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x49999): { /* je 0x499bc */ tick(s,UINT32_C(0x49999),2); if((s->flags&ZF)){s->ip=UINT32_C(0x499bc);return;} }
case UINT32_C(0x4999b): { /* mov eax, ebx */ tick(s,UINT32_C(0x4999b),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4999d): { /* cmp byte ptr [ebx], 0xb8 */ tick(s,UINT32_C(0x4999d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x499a0): { /* jne 0x499bc */ tick(s,UINT32_C(0x499a0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x499bc);return;} }
case UINT32_C(0x499a2): { /* xor ebx, ebx */ tick(s,UINT32_C(0x499a2),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x499a4): { /* mov bx, word ptr [eax + 4] */ tick(s,UINT32_C(0x499a4),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x499a8): { /* mov dword ptr [0x709a8], ebx */ tick(s,UINT32_C(0x499a8),6); wr(s,(sb(s,3)+(UINT32_C(0x709a8))),s->r[3],32); }
case UINT32_C(0x499ae): { /* mov ax, word ptr [eax + 6] */ tick(s,UINT32_C(0x499ae),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x499b2): { /* and eax, 0xffff */ tick(s,UINT32_C(0x499b2),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x499b7): { /* mov dword ptr [0x709a4], eax */ tick(s,UINT32_C(0x499b7),5); wr(s,(sb(s,3)+(UINT32_C(0x709a4))),s->r[0],32); }
case UINT32_C(0x499bc): { /* mov edi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x499bc),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x499bf): { /* test edi, edi */ tick(s,UINT32_C(0x499bf),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x499c1): { /* je 0x499dc */ tick(s,UINT32_C(0x499c1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x499dc);return;} }
case UINT32_C(0x499c3): { /* cmp byte ptr [edi], 0xa0 */ tick(s,UINT32_C(0x499c3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0xa0),v=alu(s,2,a,b,8); }
case UINT32_C(0x499c6): { /* jne 0x499dc */ tick(s,UINT32_C(0x499c6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x499dc);return;} }
case UINT32_C(0x499c8): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x499c8),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x499ca): { /* call 0x4972c */ tick(s,UINT32_C(0x499ca),5); uint32_t target=UINT32_C(0x4972c);push(s,UINT32_C(0x499cf),32);s->ip=target;return; }
case UINT32_C(0x499cf): { /* test al, al */ tick(s,UINT32_C(0x499cf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x499d1): { /* je 0x499dc */ tick(s,UINT32_C(0x499d1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x499dc);return;} }
case UINT32_C(0x499d3): { /* mov eax, edx */ tick(s,UINT32_C(0x499d3),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x499d5): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x499d5),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x499d7): { /* mov ebx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x499d7),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x499da): { /* jmp 0x499f6 */ tick(s,UINT32_C(0x499da),2); s->ip=UINT32_C(0x499f6);return; }
case UINT32_C(0x499dc): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x499dc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x499df): { /* test eax, eax */ tick(s,UINT32_C(0x499df),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x499e1): { /* je 0x499fd */ tick(s,UINT32_C(0x499e1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x499fd);return;} }
case UINT32_C(0x499e3): { /* mov ebx, eax */ tick(s,UINT32_C(0x499e3),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x499e5): { /* cmp byte ptr [eax], 0xa8 */ tick(s,UINT32_C(0x499e5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xa8),v=alu(s,2,a,b,8); }
case UINT32_C(0x499e8): { /* jne 0x499fd */ tick(s,UINT32_C(0x499e8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x499fd);return;} }
case UINT32_C(0x499ea): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x499ea),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x499ed): { /* cmp byte ptr [ebx], 0xa0 */ tick(s,UINT32_C(0x499ed),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0xa0),v=alu(s,2,a,b,8); }
case UINT32_C(0x499f0): { /* jne 0x499fd */ tick(s,UINT32_C(0x499f0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x499fd);return;} }
case UINT32_C(0x499f2): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x499f2),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x499f4): { /* mov eax, edx */ tick(s,UINT32_C(0x499f4),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x499f6): { /* mov edx, edi */ tick(s,UINT32_C(0x499f6),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x499f8): { /* call 0x49848 */ tick(s,UINT32_C(0x499f8),5); uint32_t target=UINT32_C(0x49848);push(s,UINT32_C(0x499fd),32);s->ip=target;return; }
case UINT32_C(0x499fd): { /* cmp ecx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x499fd),3); uint32_t a=s->r[1],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x49a00): { /* je 0x49a06 */ tick(s,UINT32_C(0x49a00),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49a06);return;} }
case UINT32_C(0x49a02): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x49a02),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x49a04): { /* jmp 0x4998a */ tick(s,UINT32_C(0x49a04),2); s->ip=UINT32_C(0x4998a);return; }
case UINT32_C(0x49a06): { /* mov esi, dword ptr [esi + 4] */ tick(s,UINT32_C(0x49a06),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x49a09): { /* jmp 0x49958 */ tick(s,UINT32_C(0x49a09),5); s->ip=UINT32_C(0x49958);return; }
case UINT32_C(0x49a0e): { /* mov eax, dword ptr [0x70c00] */ tick(s,UINT32_C(0x49a0e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c00))),32)); }
case UINT32_C(0x49a13): { /* call 0x52de4 */ tick(s,UINT32_C(0x49a13),5); uint32_t target=UINT32_C(0x52de4);push(s,UINT32_C(0x49a18),32);s->ip=target;return; }
case UINT32_C(0x49a18): { /* mov dword ptr [0x70c00], eax */ tick(s,UINT32_C(0x49a18),5); wr(s,(sb(s,3)+(UINT32_C(0x70c00))),s->r[0],32); }
case UINT32_C(0x49a1d): { /* mov esp, ebp */ tick(s,UINT32_C(0x49a1d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x49a1f): { /* pop ebp */ tick(s,UINT32_C(0x49a1f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49a20): { /* pop edi */ tick(s,UINT32_C(0x49a20),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49a21): { /* pop esi */ tick(s,UINT32_C(0x49a21),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49a22): { /* pop edx */ tick(s,UINT32_C(0x49a22),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x49a23): { /* pop ecx */ tick(s,UINT32_C(0x49a23),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x49a24): { /* pop ebx */ tick(s,UINT32_C(0x49a24),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49a25): { /* ret  */ tick(s,UINT32_C(0x49a25),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49a30): { /* push ebx */ tick(s,UINT32_C(0x49a30),1); push(s,s->r[3],32); }
case UINT32_C(0x49a31): { /* push ebp */ tick(s,UINT32_C(0x49a31),1); push(s,s->r[5],32); }
case UINT32_C(0x49a32): { /* mov ebp, esp */ tick(s,UINT32_C(0x49a32),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x49a34): { /* cmp dl, 1 */ tick(s,UINT32_C(0x49a34),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x49a37): { /* jne 0x49a41 */ tick(s,UINT32_C(0x49a37),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49a41);return;} }
case UINT32_C(0x49a39): { /* call 0x42984 */ tick(s,UINT32_C(0x49a39),5); uint32_t target=UINT32_C(0x42984);push(s,UINT32_C(0x49a3e),32);s->ip=target;return; }
case UINT32_C(0x49a3e): { /* pop ebp */ tick(s,UINT32_C(0x49a3e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49a3f): { /* pop ebx */ tick(s,UINT32_C(0x49a3f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49a40): { /* ret  */ tick(s,UINT32_C(0x49a40),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49a41): { /* xor edx, edx */ tick(s,UINT32_C(0x49a41),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x49a43): { /* mov dl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x49a43),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49a46): { /* lea ebx, [edx*4] */ tick(s,UINT32_C(0x49a46),7); s->r[3]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x49a4d): { /* mov edx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x49a4d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x49a53): { /* add edx, ebx */ tick(s,UINT32_C(0x49a53),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x49a55): { /* xor ebx, ebx */ tick(s,UINT32_C(0x49a55),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x49a57): { /* mov bx, word ptr [eax] */ tick(s,UINT32_C(0x49a57),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x49a5a): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x49a5a),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x49a5c): { /* add eax, ebx */ tick(s,UINT32_C(0x49a5c),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x49a5e): { /* push eax */ tick(s,UINT32_C(0x49a5e),1); push(s,s->r[0],32); }
case UINT32_C(0x49a5f): { /* push 0x66330 */ tick(s,UINT32_C(0x49a5f),5); push(s,UINT32_C(0x66330),32); }
case UINT32_C(0x49a64): { /* call 0x53b9b */ tick(s,UINT32_C(0x49a64),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x49a69),32);s->ip=target;return; }
case UINT32_C(0x49a69): { /* add esp, 8 */ tick(s,UINT32_C(0x49a69),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49a6c): { /* pop ebp */ tick(s,UINT32_C(0x49a6c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49a6d): { /* pop ebx */ tick(s,UINT32_C(0x49a6d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49a6e): { /* ret  */ tick(s,UINT32_C(0x49a6e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49a70): { /* push edx */ tick(s,UINT32_C(0x49a70),1); push(s,s->r[2],32); }
case UINT32_C(0x49a71): { /* push ebp */ tick(s,UINT32_C(0x49a71),1); push(s,s->r[5],32); }
case UINT32_C(0x49a72): { /* mov ebp, esp */ tick(s,UINT32_C(0x49a72),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x49a74): { /* sub esp, 4 */ tick(s,UINT32_C(0x49a74),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49a77): { /* mov word ptr [ebp - 4], ax */ tick(s,UINT32_C(0x49a77),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x49a7b): { /* xor eax, eax */ tick(s,UINT32_C(0x49a7b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x49a7d): { /* mov al, byte ptr [ebp - 2] */ tick(s,UINT32_C(0x49a7d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffe) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49a80): { /* mov edx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x49a80),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x49a86): { /* shl eax, 2 */ tick(s,UINT32_C(0x49a86),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x49a89): { /* add eax, edx */ tick(s,UINT32_C(0x49a89),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x49a8b): { /* xor edx, edx */ tick(s,UINT32_C(0x49a8b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x49a8d): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x49a8d),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x49a8f): { /* mov dx, word ptr [ebp - 4] */ tick(s,UINT32_C(0x49a8f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x49a93): { /* add eax, edx */ tick(s,UINT32_C(0x49a93),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x49a95): { /* push eax */ tick(s,UINT32_C(0x49a95),1); push(s,s->r[0],32); }
case UINT32_C(0x49a96): { /* push 0x66330 */ tick(s,UINT32_C(0x49a96),5); push(s,UINT32_C(0x66330),32); }
case UINT32_C(0x49a9b): { /* call 0x53b9b */ tick(s,UINT32_C(0x49a9b),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x49aa0),32);s->ip=target;return; }
case UINT32_C(0x49aa0): { /* add esp, 8 */ tick(s,UINT32_C(0x49aa0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49aa3): { /* mov esp, ebp */ tick(s,UINT32_C(0x49aa3),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x49aa5): { /* pop ebp */ tick(s,UINT32_C(0x49aa5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49aa6): { /* pop edx */ tick(s,UINT32_C(0x49aa6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x49aa7): { /* ret  */ tick(s,UINT32_C(0x49aa7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49aa8): { /* push ebx */ tick(s,UINT32_C(0x49aa8),1); push(s,s->r[3],32); }
case UINT32_C(0x49aa9): { /* push ecx */ tick(s,UINT32_C(0x49aa9),1); push(s,s->r[1],32); }
case UINT32_C(0x49aaa): { /* push esi */ tick(s,UINT32_C(0x49aaa),1); push(s,s->r[6],32); }
case UINT32_C(0x49aab): { /* push ebp */ tick(s,UINT32_C(0x49aab),1); push(s,s->r[5],32); }
case UINT32_C(0x49aac): { /* mov ebp, esp */ tick(s,UINT32_C(0x49aac),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x49aae): { /* mov ecx, eax */ tick(s,UINT32_C(0x49aae),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x49ab0): { /* mov esi, edx */ tick(s,UINT32_C(0x49ab0),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x49ab2): { /* test ecx, ecx */ tick(s,UINT32_C(0x49ab2),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x49ab4): { /* je 0x49af0 */ tick(s,UINT32_C(0x49ab4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49af0);return;} }
case UINT32_C(0x49ab6): { /* mov eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x49ab6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x49ab9): { /* test eax, eax */ tick(s,UINT32_C(0x49ab9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x49abb): { /* je 0x49ae8 */ tick(s,UINT32_C(0x49abb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49ae8);return;} }
case UINT32_C(0x49abd): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x49abd),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49abf): { /* cmp dl, 0xb8 */ tick(s,UINT32_C(0x49abf),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x49ac2): { /* jne 0x49ada */ tick(s,UINT32_C(0x49ac2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49ada);return;} }
case UINT32_C(0x49ac4): { /* mov eax, dword ptr [eax + 2] */ tick(s,UINT32_C(0x49ac4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),32)); }
case UINT32_C(0x49ac7): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x49ac7),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x49aca): { /* push eax */ tick(s,UINT32_C(0x49aca),1); push(s,s->r[0],32); }
case UINT32_C(0x49acb): { /* push 0x66334 */ tick(s,UINT32_C(0x49acb),5); push(s,UINT32_C(0x66334),32); }
case UINT32_C(0x49ad0): { /* call 0x53b9b */ tick(s,UINT32_C(0x49ad0),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x49ad5),32);s->ip=target;return; }
case UINT32_C(0x49ad5): { /* add esp, 8 */ tick(s,UINT32_C(0x49ad5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49ad8): { /* jmp 0x49ae8 */ tick(s,UINT32_C(0x49ad8),2); s->ip=UINT32_C(0x49ae8);return; }
case UINT32_C(0x49ada): { /* cmp dl, 0xab */ tick(s,UINT32_C(0x49ada),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xab),v=alu(s,2,a,b,8); }
case UINT32_C(0x49add): { /* je 0x49af0 */ tick(s,UINT32_C(0x49add),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49af0);return;} }
case UINT32_C(0x49adf): { /* xor edx, edx */ tick(s,UINT32_C(0x49adf),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x49ae1): { /* xor ebx, ebx */ tick(s,UINT32_C(0x49ae1),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x49ae3): { /* call 0x3d890 */ tick(s,UINT32_C(0x49ae3),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x49ae8),32);s->ip=target;return; }
case UINT32_C(0x49ae8): { /* cmp ecx, esi */ tick(s,UINT32_C(0x49ae8),2); uint32_t a=s->r[1],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x49aea): { /* je 0x49af0 */ tick(s,UINT32_C(0x49aea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49af0);return;} }
case UINT32_C(0x49aec): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x49aec),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x49aee): { /* jmp 0x49ab2 */ tick(s,UINT32_C(0x49aee),2); s->ip=UINT32_C(0x49ab2);return; }
case UINT32_C(0x49af0): { /* pop ebp */ tick(s,UINT32_C(0x49af0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49af1): { /* pop esi */ tick(s,UINT32_C(0x49af1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49af2): { /* pop ecx */ tick(s,UINT32_C(0x49af2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x49af3): { /* pop ebx */ tick(s,UINT32_C(0x49af3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49af4): { /* ret  */ tick(s,UINT32_C(0x49af4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49af8): { /* push ebp */ tick(s,UINT32_C(0x49af8),1); push(s,s->r[5],32); }
case UINT32_C(0x49af9): { /* mov ebp, esp */ tick(s,UINT32_C(0x49af9),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x49afb): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x49afb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x49b02): { /* jne 0x49b68 */ tick(s,UINT32_C(0x49b02),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49b68);return;} }
case UINT32_C(0x49b04): { /* push 0x66340 */ tick(s,UINT32_C(0x49b04),5); push(s,UINT32_C(0x66340),32); }
case UINT32_C(0x49b09): { /* call 0x53b9b */ tick(s,UINT32_C(0x49b09),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x49b0e),32);s->ip=target;return; }
case UINT32_C(0x49b0e): { /* add esp, 4 */ tick(s,UINT32_C(0x49b0e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49b11): { /* push 0x66340 */ tick(s,UINT32_C(0x49b11),5); push(s,UINT32_C(0x66340),32); }
case UINT32_C(0x49b16): { /* call 0x53b9b */ tick(s,UINT32_C(0x49b16),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x49b1b),32);s->ip=target;return; }
case UINT32_C(0x49b1b): { /* add esp, 4 */ tick(s,UINT32_C(0x49b1b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49b1e): { /* push 0x66344 */ tick(s,UINT32_C(0x49b1e),5); push(s,UINT32_C(0x66344),32); }
case UINT32_C(0x49b23): { /* call 0x53b9b */ tick(s,UINT32_C(0x49b23),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x49b28),32);s->ip=target;return; }
case UINT32_C(0x49b28): { /* add esp, 4 */ tick(s,UINT32_C(0x49b28),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49b2b): { /* push 0x66340 */ tick(s,UINT32_C(0x49b2b),5); push(s,UINT32_C(0x66340),32); }
case UINT32_C(0x49b30): { /* call 0x53b9b */ tick(s,UINT32_C(0x49b30),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x49b35),32);s->ip=target;return; }
case UINT32_C(0x49b35): { /* add esp, 4 */ tick(s,UINT32_C(0x49b35),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49b38): { /* push 0x66340 */ tick(s,UINT32_C(0x49b38),5); push(s,UINT32_C(0x66340),32); }
case UINT32_C(0x49b3d): { /* call 0x53b9b */ tick(s,UINT32_C(0x49b3d),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x49b42),32);s->ip=target;return; }
case UINT32_C(0x49b42): { /* add esp, 4 */ tick(s,UINT32_C(0x49b42),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49b45): { /* mov eax, dword ptr [0x70c00] */ tick(s,UINT32_C(0x49b45),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c00))),32)); }
case UINT32_C(0x49b4a): { /* call 0x52de4 */ tick(s,UINT32_C(0x49b4a),5); uint32_t target=UINT32_C(0x52de4);push(s,UINT32_C(0x49b4f),32);s->ip=target;return; }
case UINT32_C(0x49b4f): { /* mov dword ptr [0x70c00], eax */ tick(s,UINT32_C(0x49b4f),5); wr(s,(sb(s,3)+(UINT32_C(0x70c00))),s->r[0],32); }
case UINT32_C(0x49b54): { /* call 0x52c44 */ tick(s,UINT32_C(0x49b54),5); uint32_t target=UINT32_C(0x52c44);push(s,UINT32_C(0x49b59),32);s->ip=target;return; }
case UINT32_C(0x49b59): { /* mov eax, dword ptr [0x70c00] */ tick(s,UINT32_C(0x49b59),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c00))),32)); }
case UINT32_C(0x49b5e): { /* call 0x52de4 */ tick(s,UINT32_C(0x49b5e),5); uint32_t target=UINT32_C(0x52de4);push(s,UINT32_C(0x49b63),32);s->ip=target;return; }
case UINT32_C(0x49b63): { /* mov dword ptr [0x70c00], eax */ tick(s,UINT32_C(0x49b63),5); wr(s,(sb(s,3)+(UINT32_C(0x70c00))),s->r[0],32); }
case UINT32_C(0x49b68): { /* pop ebp */ tick(s,UINT32_C(0x49b68),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49b69): { /* ret  */ tick(s,UINT32_C(0x49b69),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49d30): { /* push ecx */ tick(s,UINT32_C(0x49d30),1); push(s,s->r[1],32); }
case UINT32_C(0x49d31): { /* push ebp */ tick(s,UINT32_C(0x49d31),1); push(s,s->r[5],32); }
case UINT32_C(0x49d32): { /* mov ebp, esp */ tick(s,UINT32_C(0x49d32),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x49d34): { /* mov cx, word ptr [0x70c10] */ tick(s,UINT32_C(0x49d34),7); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70c10))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x49d3b): { /* cmp cx, 0xa */ tick(s,UINT32_C(0x49d3b),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x49d3f): { /* jge 0x49d5d */ tick(s,UINT32_C(0x49d3f),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x49d5d);return;} }
case UINT32_C(0x49d41): { /* cmp dl, 0xb */ tick(s,UINT32_C(0x49d41),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x49d44): { /* jbe 0x49d50 */ tick(s,UINT32_C(0x49d44),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x49d50);return;} }
case UINT32_C(0x49d46): { /* cmp dl, 0x20 */ tick(s,UINT32_C(0x49d46),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x49d49): { /* je 0x49d50 */ tick(s,UINT32_C(0x49d49),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49d50);return;} }
case UINT32_C(0x49d4b): { /* cmp dl, 0x22 */ tick(s,UINT32_C(0x49d4b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x49d4e): { /* jne 0x49d5d */ tick(s,UINT32_C(0x49d4e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49d5d);return;} }
case UINT32_C(0x49d50): { /* movsx edx, cx */ tick(s,UINT32_C(0x49d50),3); s->r[2]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x49d53): { /* inc ecx */ tick(s,UINT32_C(0x49d53),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x49d54): { /* mov dword ptr [edx*4 + 0x70a38], eax */ tick(s,UINT32_C(0x49d54),7); wr(s,(sb(s,3)+(UINT32_C(0x70a38) + (s->r[2] * 4u))),s->r[0],32); }
case UINT32_C(0x49d5b): { /* jmp 0x49d65 */ tick(s,UINT32_C(0x49d5b),2); s->ip=UINT32_C(0x49d65);return; }
case UINT32_C(0x49d5d): { /* xor ah, ah */ tick(s,UINT32_C(0x49d5d),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x49d5f): { /* mov byte ptr [0x70c25], ah */ tick(s,UINT32_C(0x49d5f),6); wr(s,(sb(s,3)+(UINT32_C(0x70c25))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x49d65): { /* mov word ptr [0x70c10], cx */ tick(s,UINT32_C(0x49d65),7); wr(s,(sb(s,3)+(UINT32_C(0x70c10))),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x49d6c): { /* pop ebp */ tick(s,UINT32_C(0x49d6c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49d6d): { /* pop ecx */ tick(s,UINT32_C(0x49d6d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x49d6e): { /* ret  */ tick(s,UINT32_C(0x49d6e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49d70): { /* push ebx */ tick(s,UINT32_C(0x49d70),1); push(s,s->r[3],32); }
case UINT32_C(0x49d71): { /* push ecx */ tick(s,UINT32_C(0x49d71),1); push(s,s->r[1],32); }
case UINT32_C(0x49d72): { /* push esi */ tick(s,UINT32_C(0x49d72),1); push(s,s->r[6],32); }
case UINT32_C(0x49d73): { /* push ebp */ tick(s,UINT32_C(0x49d73),1); push(s,s->r[5],32); }
case UINT32_C(0x49d74): { /* mov ebp, esp */ tick(s,UINT32_C(0x49d74),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x49d76): { /* mov esi, eax */ tick(s,UINT32_C(0x49d76),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x49d78): { /* mov ecx, edx */ tick(s,UINT32_C(0x49d78),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x49d7a): { /* test esi, esi */ tick(s,UINT32_C(0x49d7a),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x49d7c): { /* je 0x49e0d */ tick(s,UINT32_C(0x49d7c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x49e0d);return;} }
case UINT32_C(0x49d82): { /* xor ebx, ebx */ tick(s,UINT32_C(0x49d82),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x49d84): { /* mov bl, byte ptr [esi] */ tick(s,UINT32_C(0x49d84),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49d86): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x49d86),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x49d89): { /* je 0x49d90 */ tick(s,UINT32_C(0x49d89),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49d90);return;} }
case UINT32_C(0x49d8b): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x49d8b),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x49d8e): { /* jne 0x49d9d */ tick(s,UINT32_C(0x49d8e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49d9d);return;} }
case UINT32_C(0x49d90): { /* cmp ecx, 0xd */ tick(s,UINT32_C(0x49d90),3); uint32_t a=s->r[1],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x49d93): { /* je 0x49d9d */ tick(s,UINT32_C(0x49d93),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49d9d);return;} }
case UINT32_C(0x49d95): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x49d95),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x49d98): { /* call 0x50c90 */ tick(s,UINT32_C(0x49d98),5); uint32_t target=UINT32_C(0x50c90);push(s,UINT32_C(0x49d9d),32);s->ip=target;return; }
case UINT32_C(0x49d9d): { /* cmp ebx, 7 */ tick(s,UINT32_C(0x49d9d),3); uint32_t a=s->r[3],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x49da0): { /* jle 0x49e0d */ tick(s,UINT32_C(0x49da0),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x49e0d);return;} }
case UINT32_C(0x49da6): { /* cmp ebx, 0x14 */ tick(s,UINT32_C(0x49da6),3); uint32_t a=s->r[3],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x49da9): { /* je 0x49e0d */ tick(s,UINT32_C(0x49da9),6); if((s->flags&ZF)){s->ip=UINT32_C(0x49e0d);return;} }
case UINT32_C(0x49daf): { /* cmp ebx, 0xa4 */ tick(s,UINT32_C(0x49daf),6); uint32_t a=s->r[3],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x49db5): { /* je 0x49e0d */ tick(s,UINT32_C(0x49db5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49e0d);return;} }
case UINT32_C(0x49db7): { /* cmp ebx, 0xa5 */ tick(s,UINT32_C(0x49db7),6); uint32_t a=s->r[3],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x49dbd): { /* je 0x49e0d */ tick(s,UINT32_C(0x49dbd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49e0d);return;} }
case UINT32_C(0x49dbf): { /* cmp ebx, 0xb8 */ tick(s,UINT32_C(0x49dbf),6); uint32_t a=s->r[3],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x49dc5): { /* je 0x49e0d */ tick(s,UINT32_C(0x49dc5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49e0d);return;} }
case UINT32_C(0x49dc7): { /* cmp ebx, 0xa8 */ tick(s,UINT32_C(0x49dc7),6); uint32_t a=s->r[3],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x49dcd): { /* jle 0x49dd7 */ tick(s,UINT32_C(0x49dcd),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x49dd7);return;} }
case UINT32_C(0x49dcf): { /* cmp ebx, 0xdc */ tick(s,UINT32_C(0x49dcf),6); uint32_t a=s->r[3],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x49dd5): { /* jne 0x49e0d */ tick(s,UINT32_C(0x49dd5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49e0d);return;} }
case UINT32_C(0x49dd7): { /* cmp ebx, 0x98 */ tick(s,UINT32_C(0x49dd7),6); uint32_t a=s->r[3],b=UINT32_C(0x98),v=alu(s,2,a,b,32); }
case UINT32_C(0x49ddd): { /* je 0x49de4 */ tick(s,UINT32_C(0x49ddd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49de4);return;} }
case UINT32_C(0x49ddf): { /* cmp ebx, 0xd */ tick(s,UINT32_C(0x49ddf),3); uint32_t a=s->r[3],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x49de2): { /* jne 0x49de6 */ tick(s,UINT32_C(0x49de2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49de6);return;} }
case UINT32_C(0x49de4): { /* mov ecx, ebx */ tick(s,UINT32_C(0x49de4),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x49de6): { /* cmp ebx, 0x1d */ tick(s,UINT32_C(0x49de6),3); uint32_t a=s->r[3],b=UINT32_C(0x1d),v=alu(s,2,a,b,32); }
case UINT32_C(0x49de9): { /* je 0x49df5 */ tick(s,UINT32_C(0x49de9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49df5);return;} }
case UINT32_C(0x49deb): { /* mov edx, ecx */ tick(s,UINT32_C(0x49deb),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x49ded): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x49ded),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x49df0): { /* call 0x49d70 */ tick(s,UINT32_C(0x49df0),5); uint32_t target=UINT32_C(0x49d70);push(s,UINT32_C(0x49df5),32);s->ip=target;return; }
case UINT32_C(0x49df5): { /* test byte ptr [ebx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x49df5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x49dfc): { /* je 0x49e0d */ tick(s,UINT32_C(0x49dfc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49e0d);return;} }
case UINT32_C(0x49dfe): { /* cmp ebx, 0x1d */ tick(s,UINT32_C(0x49dfe),3); uint32_t a=s->r[3],b=UINT32_C(0x1d),v=alu(s,2,a,b,32); }
case UINT32_C(0x49e01): { /* jne 0x49e05 */ tick(s,UINT32_C(0x49e01),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49e05);return;} }
case UINT32_C(0x49e03): { /* mov ecx, ebx */ tick(s,UINT32_C(0x49e03),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x49e05): { /* mov esi, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x49e05),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x49e08): { /* jmp 0x49d7a */ tick(s,UINT32_C(0x49e08),5); s->ip=UINT32_C(0x49d7a);return; }
case UINT32_C(0x49e0d): { /* pop ebp */ tick(s,UINT32_C(0x49e0d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49e0e): { /* pop esi */ tick(s,UINT32_C(0x49e0e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49e0f): { /* pop ecx */ tick(s,UINT32_C(0x49e0f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x49e10): { /* pop ebx */ tick(s,UINT32_C(0x49e10),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49e11): { /* ret  */ tick(s,UINT32_C(0x49e11),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49e14): { /* push ebx */ tick(s,UINT32_C(0x49e14),1); push(s,s->r[3],32); }
case UINT32_C(0x49e15): { /* push ecx */ tick(s,UINT32_C(0x49e15),1); push(s,s->r[1],32); }
case UINT32_C(0x49e16): { /* push edx */ tick(s,UINT32_C(0x49e16),1); push(s,s->r[2],32); }
case UINT32_C(0x49e17): { /* push esi */ tick(s,UINT32_C(0x49e17),1); push(s,s->r[6],32); }
case UINT32_C(0x49e18): { /* push edi */ tick(s,UINT32_C(0x49e18),1); push(s,s->r[7],32); }
case UINT32_C(0x49e19): { /* push ebp */ tick(s,UINT32_C(0x49e19),1); push(s,s->r[5],32); }
case UINT32_C(0x49e1a): { /* mov ebp, esp */ tick(s,UINT32_C(0x49e1a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x49e1c): { /* sub esp, 4 */ tick(s,UINT32_C(0x49e1c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49e1f): { /* mov edx, 1 */ tick(s,UINT32_C(0x49e1f),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x49e24): { /* xor esi, esi */ tick(s,UINT32_C(0x49e24),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x49e26): { /* mov dword ptr [0x70bec], edx */ tick(s,UINT32_C(0x49e26),6); wr(s,(sb(s,3)+(UINT32_C(0x70bec))),s->r[2],32); }
case UINT32_C(0x49e2c): { /* call 0x50bdc */ tick(s,UINT32_C(0x49e2c),5); uint32_t target=UINT32_C(0x50bdc);push(s,UINT32_C(0x49e31),32);s->ip=target;return; }
case UINT32_C(0x49e31): { /* mov ecx, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x49e31),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x49e37): { /* jmp 0x49e7d */ tick(s,UINT32_C(0x49e37),2); s->ip=UINT32_C(0x49e7d);return; }
case UINT32_C(0x49e39): { /* mov ah, byte ptr [ecx + 3] */ tick(s,UINT32_C(0x49e39),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x49e3c): { /* cmp ah, 0xc */ tick(s,UINT32_C(0x49e3c),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x49e3f): { /* je 0x49e4b */ tick(s,UINT32_C(0x49e3f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49e4b);return;} }
case UINT32_C(0x49e41): { /* cmp ah, 0x20 */ tick(s,UINT32_C(0x49e41),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x49e44): { /* je 0x49e4b */ tick(s,UINT32_C(0x49e44),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49e4b);return;} }
case UINT32_C(0x49e46): { /* cmp ah, 0x22 */ tick(s,UINT32_C(0x49e46),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x49e49): { /* jne 0x49e79 */ tick(s,UINT32_C(0x49e49),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49e79);return;} }
case UINT32_C(0x49e4b): { /* mov bl, byte ptr [ecx + 3] */ tick(s,UINT32_C(0x49e4b),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49e4e): { /* mov edi, 1 */ tick(s,UINT32_C(0x49e4e),5); s->r[7]=(UINT32_C(0x1)); }
case UINT32_C(0x49e53): { /* cmp bl, 0xc */ tick(s,UINT32_C(0x49e53),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x49e56): { /* sete al */ tick(s,UINT32_C(0x49e56),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49e59): { /* movsx ebx, al */ tick(s,UINT32_C(0x49e59),3); s->r[3]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x49e5c): { /* lea eax, [esi*4] */ tick(s,UINT32_C(0x49e5c),7); s->r[0]=((UINT32_C(0x0) + (s->r[6] * 4u))); }
case UINT32_C(0x49e63): { /* add eax, esi */ tick(s,UINT32_C(0x49e63),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x49e65): { /* mov edx, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x49e65),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x49e6b): { /* shl eax, 2 */ tick(s,UINT32_C(0x49e6b),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x49e6e): { /* add eax, edx */ tick(s,UINT32_C(0x49e6e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x49e70): { /* mov edx, ebx */ tick(s,UINT32_C(0x49e70),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x49e72): { /* mov ebx, edi */ tick(s,UINT32_C(0x49e72),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x49e74): { /* call 0x50c08 */ tick(s,UINT32_C(0x49e74),5); uint32_t target=UINT32_C(0x50c08);push(s,UINT32_C(0x49e79),32);s->ip=target;return; }
case UINT32_C(0x49e79): { /* inc esi */ tick(s,UINT32_C(0x49e79),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x49e7a): { /* add ecx, 0x14 */ tick(s,UINT32_C(0x49e7a),3); uint32_t a=s->r[1],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x49e7d): { /* cmp esi, dword ptr [0x6c3d0] */ tick(s,UINT32_C(0x49e7d),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3d0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x49e83): { /* jl 0x49e39 */ tick(s,UINT32_C(0x49e83),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x49e39);return;} }
case UINT32_C(0x49e85): { /* mov ecx, dword ptr [0x6bb20] */ tick(s,UINT32_C(0x49e85),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb20))),32)); }
case UINT32_C(0x49e8b): { /* xor esi, esi */ tick(s,UINT32_C(0x49e8b),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x49e8d): { /* jmp 0x49ed1 */ tick(s,UINT32_C(0x49e8d),2); s->ip=UINT32_C(0x49ed1);return; }
case UINT32_C(0x49e8f): { /* mov bh, byte ptr [ecx + 3] */ tick(s,UINT32_C(0x49e8f),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x49e92): { /* cmp bh, 0xc */ tick(s,UINT32_C(0x49e92),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x49e95): { /* je 0x49ea1 */ tick(s,UINT32_C(0x49e95),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49ea1);return;} }
case UINT32_C(0x49e97): { /* cmp bh, 0x20 */ tick(s,UINT32_C(0x49e97),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x49e9a): { /* je 0x49ea1 */ tick(s,UINT32_C(0x49e9a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49ea1);return;} }
case UINT32_C(0x49e9c): { /* cmp bh, 0x22 */ tick(s,UINT32_C(0x49e9c),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x49e9f): { /* jne 0x49ecd */ tick(s,UINT32_C(0x49e9f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49ecd);return;} }
case UINT32_C(0x49ea1): { /* mov dl, byte ptr [ecx + 3] */ tick(s,UINT32_C(0x49ea1),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49ea4): { /* mov ebx, 1 */ tick(s,UINT32_C(0x49ea4),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x49ea9): { /* cmp dl, 0xc */ tick(s,UINT32_C(0x49ea9),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x49eac): { /* sete al */ tick(s,UINT32_C(0x49eac),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49eaf): { /* movsx edi, al */ tick(s,UINT32_C(0x49eaf),3); s->r[7]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x49eb2): { /* lea eax, [esi*4] */ tick(s,UINT32_C(0x49eb2),7); s->r[0]=((UINT32_C(0x0) + (s->r[6] * 4u))); }
case UINT32_C(0x49eb9): { /* add eax, esi */ tick(s,UINT32_C(0x49eb9),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x49ebb): { /* mov edx, dword ptr [0x6bb20] */ tick(s,UINT32_C(0x49ebb),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb20))),32)); }
case UINT32_C(0x49ec1): { /* shl eax, 2 */ tick(s,UINT32_C(0x49ec1),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x49ec4): { /* add eax, edx */ tick(s,UINT32_C(0x49ec4),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x49ec6): { /* mov edx, edi */ tick(s,UINT32_C(0x49ec6),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x49ec8): { /* call 0x50c08 */ tick(s,UINT32_C(0x49ec8),5); uint32_t target=UINT32_C(0x50c08);push(s,UINT32_C(0x49ecd),32);s->ip=target;return; }
case UINT32_C(0x49ecd): { /* inc esi */ tick(s,UINT32_C(0x49ecd),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x49ece): { /* add ecx, 0x14 */ tick(s,UINT32_C(0x49ece),3); uint32_t a=s->r[1],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x49ed1): { /* cmp esi, dword ptr [0x6c3c4] */ tick(s,UINT32_C(0x49ed1),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3c4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x49ed7): { /* jl 0x49e8f */ tick(s,UINT32_C(0x49ed7),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x49e8f);return;} }
case UINT32_C(0x49ed9): { /* mov ecx, dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x49ed9),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32)); }
case UINT32_C(0x49edf): { /* xor esi, esi */ tick(s,UINT32_C(0x49edf),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x49ee1): { /* jmp 0x49f1e */ tick(s,UINT32_C(0x49ee1),2); s->ip=UINT32_C(0x49f1e);return; }
case UINT32_C(0x49ee3): { /* mov dh, byte ptr [ecx + 3] */ tick(s,UINT32_C(0x49ee3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x49ee6): { /* cmp dh, 0xc */ tick(s,UINT32_C(0x49ee6),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x49ee9): { /* je 0x49ef5 */ tick(s,UINT32_C(0x49ee9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49ef5);return;} }
case UINT32_C(0x49eeb): { /* cmp dh, 0x20 */ tick(s,UINT32_C(0x49eeb),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x49eee): { /* je 0x49ef5 */ tick(s,UINT32_C(0x49eee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49ef5);return;} }
case UINT32_C(0x49ef0): { /* cmp dh, 0x22 */ tick(s,UINT32_C(0x49ef0),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x49ef3): { /* jne 0x49f1a */ tick(s,UINT32_C(0x49ef3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49f1a);return;} }
case UINT32_C(0x49ef5): { /* mov ah, byte ptr [ecx + 3] */ tick(s,UINT32_C(0x49ef5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x49ef8): { /* xor ebx, ebx */ tick(s,UINT32_C(0x49ef8),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x49efa): { /* cmp ah, 0xc */ tick(s,UINT32_C(0x49efa),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x49efd): { /* sete al */ tick(s,UINT32_C(0x49efd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49f00): { /* movsx edx, al */ tick(s,UINT32_C(0x49f00),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x49f03): { /* mov eax, esi */ tick(s,UINT32_C(0x49f03),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x49f05): { /* shl eax, 4 */ tick(s,UINT32_C(0x49f05),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x49f08): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x49f08),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x49f0b): { /* mov edi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x49f0b),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x49f0e): { /* mov eax, dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x49f0e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32)); }
case UINT32_C(0x49f13): { /* add eax, edi */ tick(s,UINT32_C(0x49f13),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x49f15): { /* call 0x50c08 */ tick(s,UINT32_C(0x49f15),5); uint32_t target=UINT32_C(0x50c08);push(s,UINT32_C(0x49f1a),32);s->ip=target;return; }
case UINT32_C(0x49f1a): { /* inc esi */ tick(s,UINT32_C(0x49f1a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x49f1b): { /* add ecx, 0x10 */ tick(s,UINT32_C(0x49f1b),3); uint32_t a=s->r[1],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x49f1e): { /* cmp esi, dword ptr [0x6c3d8] */ tick(s,UINT32_C(0x49f1e),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3d8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x49f24): { /* jl 0x49ee3 */ tick(s,UINT32_C(0x49f24),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x49ee3);return;} }
case UINT32_C(0x49f26): { /* mov ecx, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x49f26),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x49f2c): { /* xor esi, esi */ tick(s,UINT32_C(0x49f2c),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x49f2e): { /* jmp 0x49f66 */ tick(s,UINT32_C(0x49f2e),2); s->ip=UINT32_C(0x49f66);return; }
case UINT32_C(0x49f30): { /* mov dl, byte ptr [ecx + 3] */ tick(s,UINT32_C(0x49f30),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49f33): { /* cmp dl, 0xc */ tick(s,UINT32_C(0x49f33),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x49f36): { /* je 0x49f42 */ tick(s,UINT32_C(0x49f36),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49f42);return;} }
case UINT32_C(0x49f38): { /* cmp dl, 0x20 */ tick(s,UINT32_C(0x49f38),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x49f3b): { /* je 0x49f42 */ tick(s,UINT32_C(0x49f3b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49f42);return;} }
case UINT32_C(0x49f3d): { /* cmp dl, 0x22 */ tick(s,UINT32_C(0x49f3d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x49f40): { /* jne 0x49f62 */ tick(s,UINT32_C(0x49f40),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49f62);return;} }
case UINT32_C(0x49f42): { /* mov ah, byte ptr [ecx + 3] */ tick(s,UINT32_C(0x49f42),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x49f45): { /* xor ebx, ebx */ tick(s,UINT32_C(0x49f45),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x49f47): { /* cmp ah, 0xc */ tick(s,UINT32_C(0x49f47),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x49f4a): { /* sete al */ tick(s,UINT32_C(0x49f4a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49f4d): { /* movsx edx, al */ tick(s,UINT32_C(0x49f4d),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x49f50): { /* mov eax, esi */ tick(s,UINT32_C(0x49f50),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x49f52): { /* mov edi, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x49f52),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x49f58): { /* shl eax, 4 */ tick(s,UINT32_C(0x49f58),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x49f5b): { /* add eax, edi */ tick(s,UINT32_C(0x49f5b),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x49f5d): { /* call 0x50c08 */ tick(s,UINT32_C(0x49f5d),5); uint32_t target=UINT32_C(0x50c08);push(s,UINT32_C(0x49f62),32);s->ip=target;return; }
case UINT32_C(0x49f62): { /* inc esi */ tick(s,UINT32_C(0x49f62),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x49f63): { /* add ecx, 0x10 */ tick(s,UINT32_C(0x49f63),3); uint32_t a=s->r[1],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x49f66): { /* cmp esi, dword ptr [0x6c3d4] */ tick(s,UINT32_C(0x49f66),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3d4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x49f6c): { /* jl 0x49f30 */ tick(s,UINT32_C(0x49f6c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x49f30);return;} }
case UINT32_C(0x49f6e): { /* mov ecx, 0x6b9d0 */ tick(s,UINT32_C(0x49f6e),5); s->r[1]=(UINT32_C(0x6b9d0)); }
case UINT32_C(0x49f73): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x49f73),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x49f75): { /* test ecx, ecx */ tick(s,UINT32_C(0x49f75),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x49f77): { /* je 0x49f85 */ tick(s,UINT32_C(0x49f77),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49f85);return;} }
case UINT32_C(0x49f79): { /* mov eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x49f79),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x49f7c): { /* xor edx, edx */ tick(s,UINT32_C(0x49f7c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x49f7e): { /* call 0x49d70 */ tick(s,UINT32_C(0x49f7e),5); uint32_t target=UINT32_C(0x49d70);push(s,UINT32_C(0x49f83),32);s->ip=target;return; }
case UINT32_C(0x49f83): { /* jmp 0x49f73 */ tick(s,UINT32_C(0x49f83),2); s->ip=UINT32_C(0x49f73);return; }
case UINT32_C(0x49f85): { /* mov esp, ebp */ tick(s,UINT32_C(0x49f85),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x49f87): { /* pop ebp */ tick(s,UINT32_C(0x49f87),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49f88): { /* pop edi */ tick(s,UINT32_C(0x49f88),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49f89): { /* pop esi */ tick(s,UINT32_C(0x49f89),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49f8a): { /* pop edx */ tick(s,UINT32_C(0x49f8a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x49f8b): { /* pop ecx */ tick(s,UINT32_C(0x49f8b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x49f8c): { /* pop ebx */ tick(s,UINT32_C(0x49f8c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49f8d): { /* ret  */ tick(s,UINT32_C(0x49f8d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49f90): { /* push ebx */ tick(s,UINT32_C(0x49f90),1); push(s,s->r[3],32); }
case UINT32_C(0x49f91): { /* push edx */ tick(s,UINT32_C(0x49f91),1); push(s,s->r[2],32); }
case UINT32_C(0x49f92): { /* push ebp */ tick(s,UINT32_C(0x49f92),1); push(s,s->r[5],32); }
case UINT32_C(0x49f93): { /* mov ebp, esp */ tick(s,UINT32_C(0x49f93),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x49f95): { /* mov edx, eax */ tick(s,UINT32_C(0x49f95),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x49f97): { /* test edx, edx */ tick(s,UINT32_C(0x49f97),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x49f99): { /* je 0x4a040 */ tick(s,UINT32_C(0x49f99),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4a040);return;} }
case UINT32_C(0x49f9f): { /* xor ebx, ebx */ tick(s,UINT32_C(0x49f9f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x49fa1): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x49fa1),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49fa3): { /* cmp ebx, 0x14 */ tick(s,UINT32_C(0x49fa3),3); uint32_t a=s->r[3],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x49fa6): { /* jne 0x49fd2 */ tick(s,UINT32_C(0x49fa6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49fd2);return;} }
case UINT32_C(0x49fa8): { /* mov ebx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x49fa8),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x49fab): { /* jmp 0x49fca */ tick(s,UINT32_C(0x49fab),2); s->ip=UINT32_C(0x49fca);return; }
case UINT32_C(0x49fad): { /* cmp byte ptr [ebx + 4], 1 */ tick(s,UINT32_C(0x49fad),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x49fb1): { /* jne 0x49fc8 */ tick(s,UINT32_C(0x49fb1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49fc8);return;} }
case UINT32_C(0x49fb3): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x49fb3),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x49fb6): { /* xor eax, eax */ tick(s,UINT32_C(0x49fb6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x49fb8): { /* call 0x42bb8 */ tick(s,UINT32_C(0x49fb8),5); uint32_t target=UINT32_C(0x42bb8);push(s,UINT32_C(0x49fbd),32);s->ip=target;return; }
case UINT32_C(0x49fbd): { /* mov dl, byte ptr [ebx + 5] */ tick(s,UINT32_C(0x49fbd),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49fc0): { /* mov byte ptr [eax + 3], dl */ tick(s,UINT32_C(0x49fc0),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x49fc3): { /* call 0x49f90 */ tick(s,UINT32_C(0x49fc3),5); uint32_t target=UINT32_C(0x49f90);push(s,UINT32_C(0x49fc8),32);s->ip=target;return; }
case UINT32_C(0x49fc8): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x49fc8),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x49fca): { /* test ebx, ebx */ tick(s,UINT32_C(0x49fca),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x49fcc): { /* jne 0x49fad */ tick(s,UINT32_C(0x49fcc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49fad);return;} }
case UINT32_C(0x49fce): { /* pop ebp */ tick(s,UINT32_C(0x49fce),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49fcf): { /* pop edx */ tick(s,UINT32_C(0x49fcf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x49fd0): { /* pop ebx */ tick(s,UINT32_C(0x49fd0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49fd1): { /* ret  */ tick(s,UINT32_C(0x49fd1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49fd2): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x49fd2),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x49fd5): { /* je 0x49fdc */ tick(s,UINT32_C(0x49fd5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49fdc);return;} }
case UINT32_C(0x49fd7): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x49fd7),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x49fda): { /* jne 0x49ff5 */ tick(s,UINT32_C(0x49fda),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49ff5);return;} }
case UINT32_C(0x49fdc): { /* mov eax, edx */ tick(s,UINT32_C(0x49fdc),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x49fde): { /* call 0x42570 */ tick(s,UINT32_C(0x49fde),5); uint32_t target=UINT32_C(0x42570);push(s,UINT32_C(0x49fe3),32);s->ip=target;return; }
case UINT32_C(0x49fe3): { /* cwde  */ tick(s,UINT32_C(0x49fe3),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x49fe4): { /* cmp eax, -1 */ tick(s,UINT32_C(0x49fe4),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x49fe7): { /* je 0x49fef */ tick(s,UINT32_C(0x49fe7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49fef);return;} }
case UINT32_C(0x49fe9): { /* mov word ptr [edx + 0x12], ax */ tick(s,UINT32_C(0x49fe9),4); wr(s,(sb(s,3)+(UINT32_C(0x12) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x49fed): { /* jmp 0x49ff5 */ tick(s,UINT32_C(0x49fed),2); s->ip=UINT32_C(0x49ff5);return; }
case UINT32_C(0x49fef): { /* mov word ptr [edx + 0x12], 0xffff */ tick(s,UINT32_C(0x49fef),6); wr(s,(sb(s,3)+(UINT32_C(0x12) + s->r[2])),UINT32_C(0xffff),16); }
case UINT32_C(0x49ff5): { /* cmp ebx, 7 */ tick(s,UINT32_C(0x49ff5),3); uint32_t a=s->r[3],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x49ff8): { /* jle 0x4a040 */ tick(s,UINT32_C(0x49ff8),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4a040);return;} }
case UINT32_C(0x49ffa): { /* cmp ebx, 0x14 */ tick(s,UINT32_C(0x49ffa),3); uint32_t a=s->r[3],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x49ffd): { /* je 0x4a040 */ tick(s,UINT32_C(0x49ffd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a040);return;} }
case UINT32_C(0x49fff): { /* cmp ebx, 0xa4 */ tick(s,UINT32_C(0x49fff),6); uint32_t a=s->r[3],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
s->ip=UINT32_C(0x4a005);return;
default: fail(s,"untranslated instruction address"); }}
