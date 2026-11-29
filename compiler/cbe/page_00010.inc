static void page_10(CPU *s) { switch(s->ip) {
case UINT32_C(0x10003): { /* nop  */ tick(s,UINT32_C(0x10003),1);  }
case UINT32_C(0x10004): { /* nop  */ tick(s,UINT32_C(0x10004),1);  }
case UINT32_C(0x10005): { /* nop  */ tick(s,UINT32_C(0x10005),1);  }
case UINT32_C(0x10006): { /* nop  */ tick(s,UINT32_C(0x10006),1);  }
case UINT32_C(0x10007): { /* nop  */ tick(s,UINT32_C(0x10007),1);  }
case UINT32_C(0x10008): { /* nop  */ tick(s,UINT32_C(0x10008),1);  }
case UINT32_C(0x10009): { /* nop  */ tick(s,UINT32_C(0x10009),1);  }
case UINT32_C(0x1000a): { /* nop  */ tick(s,UINT32_C(0x1000a),1);  }
case UINT32_C(0x1000b): { /* nop  */ tick(s,UINT32_C(0x1000b),1);  }
case UINT32_C(0x1000c): { /* nop  */ tick(s,UINT32_C(0x1000c),1);  }
case UINT32_C(0x1000d): { /* nop  */ tick(s,UINT32_C(0x1000d),1);  }
case UINT32_C(0x1000e): { /* nop  */ tick(s,UINT32_C(0x1000e),1);  }
case UINT32_C(0x1000f): { /* nop  */ tick(s,UINT32_C(0x1000f),1);  }
case UINT32_C(0x10010): { /* push edi */ tick(s,UINT32_C(0x10010),1); push(s,s->r[7],32); }
case UINT32_C(0x10011): { /* add eax, dword ptr [ecx] */ tick(s,UINT32_C(0x10011),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x10013): { /* add byte ptr [edi + 3], dl */ tick(s,UINT32_C(0x10013),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),v,8); }
case UINT32_C(0x10016): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x10016),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x10018): { /* dec edx */ tick(s,UINT32_C(0x10018),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x10019): { /* add dword ptr [ecx], eax */ tick(s,UINT32_C(0x10019),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,32); }
case UINT32_C(0x1001b): { /* add byte ptr [ebx + 0x4a000101], dl */ tick(s,UINT32_C(0x1001b),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4a000101) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4a000101) + s->r[3])),v,8); }
case UINT32_C(0x10021): { /* add dword ptr [ecx], eax */ tick(s,UINT32_C(0x10021),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,32); }
case UINT32_C(0x10023): { /* add byte ptr [edi + 3], dl */ tick(s,UINT32_C(0x10023),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),v,8); }
case UINT32_C(0x10026): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x10026),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x10028): { /* push edx */ tick(s,UINT32_C(0x10028),1); push(s,s->r[2],32); }
case UINT32_C(0x10029): { /* add dword ptr [ecx], eax */ tick(s,UINT32_C(0x10029),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,32); }
case UINT32_C(0x1002b): { /* add byte ptr [esi], dl */ tick(s,UINT32_C(0x1002b),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
case UINT32_C(0x1002d): { /* add al, byte ptr [ecx] */ tick(s,UINT32_C(0x1002d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1002f): { /* add byte ptr [eax + 2], dh */ tick(s,UINT32_C(0x1002f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),v,8); }
case UINT32_C(0x10032): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x10032),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x10034): { /* dec edx */ tick(s,UINT32_C(0x10034),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x10035): { /* add dword ptr [ecx], eax */ tick(s,UINT32_C(0x10035),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,32); }
case UINT32_C(0x10037): { /* add byte ptr [ecx + eax + 1], al */ tick(s,UINT32_C(0x10037),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1] + (s->r[0] * 1u))),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1] + (s->r[0] * 1u))),v,8); }
case UINT32_C(0x1003b): { /* add byte ptr [eax + 0x6d000101], dl */ tick(s,UINT32_C(0x1003b),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6d000101) + s->r[0])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x6d000101) + s->r[0])),v,8); }
case UINT32_C(0x10041): { /* add al, byte ptr [ecx] */ tick(s,UINT32_C(0x10041),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10043): { /* add byte ptr [esi + 3], al */ tick(s,UINT32_C(0x10043),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),v,8); }
case UINT32_C(0x10046): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x10046),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x10048): { /* inc esp */ tick(s,UINT32_C(0x10048),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[4],1,32);s->flags=(s->flags&~CF)|c;s->r[4]=(v); }
case UINT32_C(0x10049): { /* add dword ptr [ecx], eax */ tick(s,UINT32_C(0x10049),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,32); }
case UINT32_C(0x1004b): { /* add byte ptr [0x53000103], cl */ tick(s,UINT32_C(0x1004b),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x53000103))),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x53000103))),v,8); }
s->ip=UINT32_C(0x10051);return;
case UINT32_C(0x10050): { /* push ebx */ tick(s,UINT32_C(0x10050),1); push(s,s->r[3],32); }
case UINT32_C(0x10051): { /* push ecx */ tick(s,UINT32_C(0x10051),1); push(s,s->r[1],32); }
case UINT32_C(0x10052): { /* push edx */ tick(s,UINT32_C(0x10052),1); push(s,s->r[2],32); }
case UINT32_C(0x10053): { /* push esi */ tick(s,UINT32_C(0x10053),1); push(s,s->r[6],32); }
case UINT32_C(0x10054): { /* push edi */ tick(s,UINT32_C(0x10054),1); push(s,s->r[7],32); }
case UINT32_C(0x10055): { /* push ebp */ tick(s,UINT32_C(0x10055),1); push(s,s->r[5],32); }
case UINT32_C(0x10056): { /* mov ebp, esp */ tick(s,UINT32_C(0x10056),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x10058): { /* sub esp, 0xc */ tick(s,UINT32_C(0x10058),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1005b): { /* mov eax, dword ptr [0x697f4] */ tick(s,UINT32_C(0x1005b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x697f4))),32)); }
case UINT32_C(0x10060): { /* mov ecx, dword ptr [0x6ba18] */ tick(s,UINT32_C(0x10060),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba18))),32)); }
case UINT32_C(0x10066): { /* mov dword ptr [0x6b728], eax */ tick(s,UINT32_C(0x10066),5); wr(s,(sb(s,3)+(UINT32_C(0x6b728))),s->r[0],32); }
case UINT32_C(0x1006b): { /* test ecx, ecx */ tick(s,UINT32_C(0x1006b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x1006d): { /* jne 0x10078 */ tick(s,UINT32_C(0x1006d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10078);return;} }
case UINT32_C(0x1006f): { /* mov esp, ebp */ tick(s,UINT32_C(0x1006f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x10071): { /* pop ebp */ tick(s,UINT32_C(0x10071),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x10072): { /* pop edi */ tick(s,UINT32_C(0x10072),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x10073): { /* pop esi */ tick(s,UINT32_C(0x10073),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x10074): { /* pop edx */ tick(s,UINT32_C(0x10074),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x10075): { /* pop ecx */ tick(s,UINT32_C(0x10075),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x10076): { /* pop ebx */ tick(s,UINT32_C(0x10076),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x10077): { /* ret  */ tick(s,UINT32_C(0x10077),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x10078): { /* movzx esi, byte ptr [ecx + 9] */ tick(s,UINT32_C(0x10078),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[1])),8)); }
case UINT32_C(0x1007c): { /* cmp esi, 0x14 */ tick(s,UINT32_C(0x1007c),3); uint32_t a=s->r[6],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x1007f): { /* jg 0x10099 */ tick(s,UINT32_C(0x1007f),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x10099);return;} }
case UINT32_C(0x10081): { /* xor eax, eax */ tick(s,UINT32_C(0x10081),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x10083): { /* mov edx, dword ptr [0x6b728] */ tick(s,UINT32_C(0x10083),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b728))),32)); }
case UINT32_C(0x10089): { /* mov al, byte ptr [ecx + 0xa] */ tick(s,UINT32_C(0x10089),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1008c): { /* add edx, eax */ tick(s,UINT32_C(0x1008c),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1008e): { /* mov dword ptr [0x6b728], edx */ tick(s,UINT32_C(0x1008e),6); wr(s,(sb(s,3)+(UINT32_C(0x6b728))),s->r[2],32); }
case UINT32_C(0x10094): { /* jmp 0x10366 */ tick(s,UINT32_C(0x10094),5); s->ip=UINT32_C(0x10366);return; }
case UINT32_C(0x10099): { /* cmp esi, 0xc8 */ tick(s,UINT32_C(0x10099),6); uint32_t a=s->r[6],b=UINT32_C(0xc8),v=alu(s,2,a,b,32); }
case UINT32_C(0x1009f): { /* jge 0x10366 */ tick(s,UINT32_C(0x1009f),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x10366);return;} }
case UINT32_C(0x100a5): { /* cmp esi, 0x80 */ tick(s,UINT32_C(0x100a5),6); uint32_t a=s->r[6],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x100ab): { /* jl 0x100b4 */ tick(s,UINT32_C(0x100ab),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x100b4);return;} }
case UINT32_C(0x100ad): { /* mov eax, 4 */ tick(s,UINT32_C(0x100ad),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x100b2): { /* jmp 0x100b9 */ tick(s,UINT32_C(0x100b2),2); s->ip=UINT32_C(0x100b9);return; }
case UINT32_C(0x100b4): { /* mov eax, 2 */ tick(s,UINT32_C(0x100b4),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x100b9): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x100b9),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x100bc): { /* mov al, byte ptr [ecx + 0xb] */ tick(s,UINT32_C(0x100bc),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x100bf): { /* and al, 0xf */ tick(s,UINT32_C(0x100bf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x100c1): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x100c1),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x100c4): { /* cmp al, 1 */ tick(s,UINT32_C(0x100c4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x100c6): { /* jbe 0x100df */ tick(s,UINT32_C(0x100c6),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x100df);return;} }
case UINT32_C(0x100c8): { /* cmp al, 5 */ tick(s,UINT32_C(0x100c8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x100ca): { /* je 0x100df */ tick(s,UINT32_C(0x100ca),2); if((s->flags&ZF)){s->ip=UINT32_C(0x100df);return;} }
case UINT32_C(0x100cc): { /* mov ebx, dword ptr [ecx + 0x18] */ tick(s,UINT32_C(0x100cc),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[1])),32)); }
case UINT32_C(0x100cf): { /* xor edx, edx */ tick(s,UINT32_C(0x100cf),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x100d1): { /* mov eax, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x100d1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32)); }
case UINT32_C(0x100d4): { /* mov dx, word ptr [ecx + 0xe] */ tick(s,UINT32_C(0x100d4),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x100d8): { /* call 0x1037c */ tick(s,UINT32_C(0x100d8),5); uint32_t target=UINT32_C(0x1037c);push(s,UINT32_C(0x100dd),32);s->ip=target;return; }
case UINT32_C(0x100dd): { /* mov edi, eax */ tick(s,UINT32_C(0x100dd),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x100df): { /* mov dh, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x100df),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x100e2): { /* cmp dh, 4 */ tick(s,UINT32_C(0x100e2),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x100e5): { /* jbe 0x10121 */ tick(s,UINT32_C(0x100e5),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x10121);return;} }
case UINT32_C(0x100e7): { /* cmp dh, 6 */ tick(s,UINT32_C(0x100e7),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x100ea): { /* je 0x100f6 */ tick(s,UINT32_C(0x100ea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x100f6);return;} }
case UINT32_C(0x100ec): { /* cmp dh, 8 */ tick(s,UINT32_C(0x100ec),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x100ef): { /* je 0x100f6 */ tick(s,UINT32_C(0x100ef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x100f6);return;} }
case UINT32_C(0x100f1): { /* cmp dh, 7 */ tick(s,UINT32_C(0x100f1),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x100f4): { /* jne 0x10100 */ tick(s,UINT32_C(0x100f4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10100);return;} }
case UINT32_C(0x100f6): { /* mov ebx, dword ptr [ecx + 0x18] */ tick(s,UINT32_C(0x100f6),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[1])),32)); }
case UINT32_C(0x100f9): { /* xor edx, edx */ tick(s,UINT32_C(0x100f9),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x100fb): { /* mov eax, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x100fb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32)); }
case UINT32_C(0x100fe): { /* jmp 0x10108 */ tick(s,UINT32_C(0x100fe),2); s->ip=UINT32_C(0x10108);return; }
case UINT32_C(0x10100): { /* mov ebx, dword ptr [ecx + 0x20] */ tick(s,UINT32_C(0x10100),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[1])),32)); }
case UINT32_C(0x10103): { /* xor edx, edx */ tick(s,UINT32_C(0x10103),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x10105): { /* mov eax, dword ptr [ecx + 0x1c] */ tick(s,UINT32_C(0x10105),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[1])),32)); }
case UINT32_C(0x10108): { /* mov dx, word ptr [ecx + 0x10] */ tick(s,UINT32_C(0x10108),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1010c): { /* call 0x1037c */ tick(s,UINT32_C(0x1010c),5); uint32_t target=UINT32_C(0x1037c);push(s,UINT32_C(0x10111),32);s->ip=target;return; }
case UINT32_C(0x10111): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x10111),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x10114): { /* cmp byte ptr [ebp - 4], 0xe */ tick(s,UINT32_C(0x10114),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x10118): { /* jne 0x10121 */ tick(s,UINT32_C(0x10118),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10121);return;} }
case UINT32_C(0x1011a): { /* mov dword ptr [ebp - 8], 2 */ tick(s,UINT32_C(0x1011a),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x2),32); }
case UINT32_C(0x10121): { /* mov dl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x10121),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10124): { /* cmp dl, 0xf */ tick(s,UINT32_C(0x10124),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,2,a,b,8); }
case UINT32_C(0x10127): { /* ja 0x10346 */ tick(s,UINT32_C(0x10127),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x10346);return;} }
case UINT32_C(0x1012d): { /* xor eax, eax */ tick(s,UINT32_C(0x1012d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1012f): { /* mov al, dl */ tick(s,UINT32_C(0x1012f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10131): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x10131),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x10138): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x10138),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x1013b): { /* add eax, edi */ tick(s,UINT32_C(0x1013b),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1013d): { /* jmp dword ptr cs:[edx + 0x10010] */ tick(s,UINT32_C(0x1013d),7); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x10010) + s->r[2])),32);return; }
case UINT32_C(0x10144): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x10144),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x10147): { /* add dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x10147),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),v,32); }
case UINT32_C(0x1014a): { /* add dword ptr [ebp - 0xc], edi */ tick(s,UINT32_C(0x1014a),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=s->r[7],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),v,32); }
case UINT32_C(0x1014d): { /* jmp 0x10357 */ tick(s,UINT32_C(0x1014d),5); s->ip=UINT32_C(0x10357);return; }
case UINT32_C(0x10152): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x10152),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x10155): { /* add dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x10155),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),v,32); }
case UINT32_C(0x10158): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x10158),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1015f): { /* je 0x10357 */ tick(s,UINT32_C(0x1015f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x10357);return;} }
case UINT32_C(0x10165): { /* cmp esi, 0x80 */ tick(s,UINT32_C(0x10165),6); uint32_t a=s->r[6],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x1016b): { /* jl 0x10357 */ tick(s,UINT32_C(0x1016b),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x10357);return;} }
case UINT32_C(0x10171): { /* test byte ptr [ecx + 0xb], 0x80 */ tick(s,UINT32_C(0x10171),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x10175): { /* je 0x10357 */ tick(s,UINT32_C(0x10175),6); if((s->flags&ZF)){s->ip=UINT32_C(0x10357);return;} }
case UINT32_C(0x1017b): { /* cmp word ptr [ecx + 0x10], 0xc000 */ tick(s,UINT32_C(0x1017b),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),16),b=UINT32_C(0xc000),v=alu(s,2,a,b,16); }
case UINT32_C(0x10181): { /* jne 0x10357 */ tick(s,UINT32_C(0x10181),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10357);return;} }
case UINT32_C(0x10187): { /* add dword ptr [ebp - 0xc], 4 */ tick(s,UINT32_C(0x10187),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),v,32); }
case UINT32_C(0x1018b): { /* jmp 0x10357 */ tick(s,UINT32_C(0x1018b),5); s->ip=UINT32_C(0x10357);return; }
case UINT32_C(0x10190): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x10190),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x10193): { /* cmp esi, 0x99 */ tick(s,UINT32_C(0x10193),6); uint32_t a=s->r[6],b=UINT32_C(0x99),v=alu(s,2,a,b,32); }
case UINT32_C(0x10199): { /* je 0x10357 */ tick(s,UINT32_C(0x10199),6); if((s->flags&ZF)){s->ip=UINT32_C(0x10357);return;} }
case UINT32_C(0x1019f): { /* cmp esi, 0x3e */ tick(s,UINT32_C(0x1019f),3); uint32_t a=s->r[6],b=UINT32_C(0x3e),v=alu(s,2,a,b,32); }
case UINT32_C(0x101a2): { /* je 0x101a9 */ tick(s,UINT32_C(0x101a2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x101a9);return;} }
case UINT32_C(0x101a4): { /* cmp esi, 0x48 */ tick(s,UINT32_C(0x101a4),3); uint32_t a=s->r[6],b=UINT32_C(0x48),v=alu(s,2,a,b,32); }
case UINT32_C(0x101a7): { /* jne 0x101b2 */ tick(s,UINT32_C(0x101a7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x101b2);return;} }
case UINT32_C(0x101a9): { /* add dword ptr [ebp - 0xc], 2 */ tick(s,UINT32_C(0x101a9),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),v,32); }
case UINT32_C(0x101ad): { /* jmp 0x10357 */ tick(s,UINT32_C(0x101ad),5); s->ip=UINT32_C(0x10357);return; }
case UINT32_C(0x101b2): { /* cmp esi, 0x21 */ tick(s,UINT32_C(0x101b2),3); uint32_t a=s->r[6],b=UINT32_C(0x21),v=alu(s,2,a,b,32); }
case UINT32_C(0x101b5): { /* jne 0x101e1 */ tick(s,UINT32_C(0x101b5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x101e1);return;} }
case UINT32_C(0x101b7): { /* mov al, byte ptr [ecx + 0xb] */ tick(s,UINT32_C(0x101b7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x101ba): { /* and al, 0xf0 */ tick(s,UINT32_C(0x101ba),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x101bc): { /* and eax, 0xff */ tick(s,UINT32_C(0x101bc),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x101c1): { /* cmp eax, 0x80 */ tick(s,UINT32_C(0x101c1),5); uint32_t a=s->r[0],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x101c6): { /* je 0x101cd */ tick(s,UINT32_C(0x101c6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x101cd);return;} }
case UINT32_C(0x101c8): { /* cmp eax, 0x10 */ tick(s,UINT32_C(0x101c8),3); uint32_t a=s->r[0],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x101cb): { /* jne 0x101d4 */ tick(s,UINT32_C(0x101cb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x101d4);return;} }
case UINT32_C(0x101cd): { /* mov eax, 2 */ tick(s,UINT32_C(0x101cd),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x101d2): { /* jmp 0x101d9 */ tick(s,UINT32_C(0x101d2),2); s->ip=UINT32_C(0x101d9);return; }
case UINT32_C(0x101d4): { /* mov eax, 4 */ tick(s,UINT32_C(0x101d4),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x101d9): { /* add dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x101d9),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),v,32); }
case UINT32_C(0x101dc): { /* jmp 0x10357 */ tick(s,UINT32_C(0x101dc),5); s->ip=UINT32_C(0x10357);return; }
case UINT32_C(0x101e1): { /* cmp esi, 0x46 */ tick(s,UINT32_C(0x101e1),3); uint32_t a=s->r[6],b=UINT32_C(0x46),v=alu(s,2,a,b,32); }
case UINT32_C(0x101e4): { /* jne 0x1020d */ tick(s,UINT32_C(0x101e4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1020d);return;} }
case UINT32_C(0x101e6): { /* mov ebx, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x101e6),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32)); }
case UINT32_C(0x101e9): { /* cmp ebx, 0xffff8000 */ tick(s,UINT32_C(0x101e9),6); uint32_t a=s->r[3],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x101ef): { /* jl 0x10200 */ tick(s,UINT32_C(0x101ef),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x10200);return;} }
case UINT32_C(0x101f1): { /* cmp ebx, 0x7fff */ tick(s,UINT32_C(0x101f1),6); uint32_t a=s->r[3],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x101f7): { /* jg 0x10200 */ tick(s,UINT32_C(0x101f7),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x10200);return;} }
case UINT32_C(0x101f9): { /* mov eax, 2 */ tick(s,UINT32_C(0x101f9),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x101fe): { /* jmp 0x10205 */ tick(s,UINT32_C(0x101fe),2); s->ip=UINT32_C(0x10205);return; }
case UINT32_C(0x10200): { /* mov eax, 4 */ tick(s,UINT32_C(0x10200),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x10205): { /* add dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x10205),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),v,32); }
case UINT32_C(0x10208): { /* jmp 0x10357 */ tick(s,UINT32_C(0x10208),5); s->ip=UINT32_C(0x10357);return; }
case UINT32_C(0x1020d): { /* cmp esi, 0x49 */ tick(s,UINT32_C(0x1020d),3); uint32_t a=s->r[6],b=UINT32_C(0x49),v=alu(s,2,a,b,32); }
case UINT32_C(0x10210): { /* je 0x10357 */ tick(s,UINT32_C(0x10210),6); if((s->flags&ZF)){s->ip=UINT32_C(0x10357);return;} }
case UINT32_C(0x10216): { /* mov al, byte ptr [ecx + 0xb] */ tick(s,UINT32_C(0x10216),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10219): { /* and al, 0xf0 */ tick(s,UINT32_C(0x10219),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1021b): { /* and eax, 0xff */ tick(s,UINT32_C(0x1021b),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x10220): { /* cmp esi, 0x80 */ tick(s,UINT32_C(0x10220),6); uint32_t a=s->r[6],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x10226): { /* jge 0x1024c */ tick(s,UINT32_C(0x10226),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1024c);return;} }
case UINT32_C(0x10228): { /* cmp eax, 0x10 */ tick(s,UINT32_C(0x10228),3); uint32_t a=s->r[0],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x1022b): { /* je 0x1023e */ tick(s,UINT32_C(0x1022b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1023e);return;} }
case UINT32_C(0x1022d): { /* cmp eax, 0x80 */ tick(s,UINT32_C(0x1022d),5); uint32_t a=s->r[0],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x10232): { /* je 0x1023e */ tick(s,UINT32_C(0x10232),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1023e);return;} }
case UINT32_C(0x10234): { /* cmp esi, 0x4d */ tick(s,UINT32_C(0x10234),3); uint32_t a=s->r[6],b=UINT32_C(0x4d),v=alu(s,2,a,b,32); }
case UINT32_C(0x10237): { /* jl 0x10245 */ tick(s,UINT32_C(0x10237),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x10245);return;} }
case UINT32_C(0x10239): { /* cmp esi, 0x58 */ tick(s,UINT32_C(0x10239),3); uint32_t a=s->r[6],b=UINT32_C(0x58),v=alu(s,2,a,b,32); }
case UINT32_C(0x1023c): { /* jg 0x10245 */ tick(s,UINT32_C(0x1023c),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x10245);return;} }
case UINT32_C(0x1023e): { /* mov eax, 2 */ tick(s,UINT32_C(0x1023e),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x10243): { /* jmp 0x10265 */ tick(s,UINT32_C(0x10243),2); s->ip=UINT32_C(0x10265);return; }
case UINT32_C(0x10245): { /* mov eax, 4 */ tick(s,UINT32_C(0x10245),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x1024a): { /* jmp 0x10265 */ tick(s,UINT32_C(0x1024a),2); s->ip=UINT32_C(0x10265);return; }
case UINT32_C(0x1024c): { /* cmp eax, 0x80 */ tick(s,UINT32_C(0x1024c),5); uint32_t a=s->r[0],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x10251): { /* jne 0x10260 */ tick(s,UINT32_C(0x10251),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10260);return;} }
case UINT32_C(0x10253): { /* mov eax, 8 */ tick(s,UINT32_C(0x10253),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x10258): { /* add dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x10258),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),v,32); }
case UINT32_C(0x1025b): { /* jmp 0x10357 */ tick(s,UINT32_C(0x1025b),5); s->ip=UINT32_C(0x10357);return; }
case UINT32_C(0x10260): { /* mov eax, 4 */ tick(s,UINT32_C(0x10260),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x10265): { /* add dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x10265),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),v,32); }
case UINT32_C(0x10268): { /* jmp 0x10357 */ tick(s,UINT32_C(0x10268),5); s->ip=UINT32_C(0x10357);return; }
case UINT32_C(0x1026d): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x1026d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x10270): { /* cmp byte ptr [0x69974], 0 */ tick(s,UINT32_C(0x10270),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69974))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x10277): { /* je 0x102a8 */ tick(s,UINT32_C(0x10277),2); if((s->flags&ZF)){s->ip=UINT32_C(0x102a8);return;} }
case UINT32_C(0x10279): { /* cmp byte ptr [0x6998c], 0 */ tick(s,UINT32_C(0x10279),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6998c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x10280): { /* je 0x102a8 */ tick(s,UINT32_C(0x10280),2); if((s->flags&ZF)){s->ip=UINT32_C(0x102a8);return;} }
case UINT32_C(0x10282): { /* cmp byte ptr [0x6a53d], 0 */ tick(s,UINT32_C(0x10282),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a53d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x10289): { /* je 0x102a8 */ tick(s,UINT32_C(0x10289),2); if((s->flags&ZF)){s->ip=UINT32_C(0x102a8);return;} }
case UINT32_C(0x1028b): { /* cmp esi, 0x35 */ tick(s,UINT32_C(0x1028b),3); uint32_t a=s->r[6],b=UINT32_C(0x35),v=alu(s,2,a,b,32); }
case UINT32_C(0x1028e): { /* jne 0x102a8 */ tick(s,UINT32_C(0x1028e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x102a8);return;} }
case UINT32_C(0x10290): { /* mov ax, word ptr [ecx + 0x10] */ tick(s,UINT32_C(0x10290),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x10294): { /* and ah, 0xf0 */ tick(s,UINT32_C(0x10294),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x10297): { /* xor al, al */ tick(s,UINT32_C(0x10297),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10299): { /* cmp ax, 0x8000 */ tick(s,UINT32_C(0x10299),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x1029d): { /* jne 0x102a8 */ tick(s,UINT32_C(0x1029d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x102a8);return;} }
case UINT32_C(0x1029f): { /* add dword ptr [ebp - 0xc], 2 */ tick(s,UINT32_C(0x1029f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),v,32); }
case UINT32_C(0x102a3): { /* jmp 0x10357 */ tick(s,UINT32_C(0x102a3),5); s->ip=UINT32_C(0x10357);return; }
case UINT32_C(0x102a8): { /* cmp byte ptr [0x6a53d], 0 */ tick(s,UINT32_C(0x102a8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a53d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x102af): { /* jne 0x102c7 */ tick(s,UINT32_C(0x102af),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x102c7);return;} }
case UINT32_C(0x102b1): { /* cmp byte ptr [0x6a545], 0 */ tick(s,UINT32_C(0x102b1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a545))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x102b8): { /* jne 0x102c7 */ tick(s,UINT32_C(0x102b8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x102c7);return;} }
case UINT32_C(0x102ba): { /* cmp byte ptr [0x6a544], 0 */ tick(s,UINT32_C(0x102ba),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a544))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x102c1): { /* je 0x10187 */ tick(s,UINT32_C(0x102c1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x10187);return;} }
case UINT32_C(0x102c7): { /* mov ax, word ptr [ecx + 0x10] */ tick(s,UINT32_C(0x102c7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x102cb): { /* xor edx, edx */ tick(s,UINT32_C(0x102cb),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x102cd): { /* and ah, 0xf0 */ tick(s,UINT32_C(0x102cd),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x102d0): { /* xor al, al */ tick(s,UINT32_C(0x102d0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x102d2): { /* mov dx, ax */ tick(s,UINT32_C(0x102d2),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x102d5): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x102d5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x102d8): { /* xor ebx, ebx */ tick(s,UINT32_C(0x102d8),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x102da): { /* cmp al, 0xc */ tick(s,UINT32_C(0x102da),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x102dc): { /* jne 0x102e3 */ tick(s,UINT32_C(0x102dc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x102e3);return;} }
case UINT32_C(0x102de): { /* mov eax, dword ptr [ecx + 0x20] */ tick(s,UINT32_C(0x102de),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[1])),32)); }
case UINT32_C(0x102e1): { /* jmp 0x102e6 */ tick(s,UINT32_C(0x102e1),2); s->ip=UINT32_C(0x102e6);return; }
case UINT32_C(0x102e3): { /* mov eax, dword ptr [ecx + 0x18] */ tick(s,UINT32_C(0x102e3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[1])),32)); }
case UINT32_C(0x102e6): { /* call 0x12e84 */ tick(s,UINT32_C(0x102e6),5); uint32_t target=UINT32_C(0x12e84);push(s,UINT32_C(0x102eb),32);s->ip=target;return; }
case UINT32_C(0x102eb): { /* test eax, eax */ tick(s,UINT32_C(0x102eb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x102ed): { /* je 0x10187 */ tick(s,UINT32_C(0x102ed),6); if((s->flags&ZF)){s->ip=UINT32_C(0x10187);return;} }
case UINT32_C(0x102f3): { /* cmp byte ptr [0x6a585], 0 */ tick(s,UINT32_C(0x102f3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a585))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x102fa): { /* je 0x10303 */ tick(s,UINT32_C(0x102fa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x10303);return;} }
case UINT32_C(0x102fc): { /* mov eax, 6 */ tick(s,UINT32_C(0x102fc),5); s->r[0]=(UINT32_C(0x6)); }
case UINT32_C(0x10301): { /* jmp 0x10308 */ tick(s,UINT32_C(0x10301),2); s->ip=UINT32_C(0x10308);return; }
case UINT32_C(0x10303): { /* mov eax, 2 */ tick(s,UINT32_C(0x10303),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x10308): { /* add dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x10308),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),v,32); }
case UINT32_C(0x1030b): { /* jmp 0x10357 */ tick(s,UINT32_C(0x1030b),2); s->ip=UINT32_C(0x10357);return; }
case UINT32_C(0x1030d): { /* mov eax, dword ptr [ecx + 0x1c] */ tick(s,UINT32_C(0x1030d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[1])),32)); }
case UINT32_C(0x10310): { /* test eax, eax */ tick(s,UINT32_C(0x10310),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x10312): { /* je 0x1032e */ tick(s,UINT32_C(0x10312),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1032e);return;} }
case UINT32_C(0x10314): { /* cmp eax, 0xffff8000 */ tick(s,UINT32_C(0x10314),5); uint32_t a=s->r[0],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x10319): { /* jl 0x10329 */ tick(s,UINT32_C(0x10319),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x10329);return;} }
case UINT32_C(0x1031b): { /* cmp eax, 0x7fff */ tick(s,UINT32_C(0x1031b),5); uint32_t a=s->r[0],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x10320): { /* jg 0x10329 */ tick(s,UINT32_C(0x10320),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x10329);return;} }
case UINT32_C(0x10322): { /* mov eax, 2 */ tick(s,UINT32_C(0x10322),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x10327): { /* jmp 0x1032e */ tick(s,UINT32_C(0x10327),2); s->ip=UINT32_C(0x1032e);return; }
case UINT32_C(0x10329): { /* mov eax, 6 */ tick(s,UINT32_C(0x10329),5); s->r[0]=(UINT32_C(0x6)); }
case UINT32_C(0x1032e): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1032e),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x10331): { /* add edx, eax */ tick(s,UINT32_C(0x10331),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x10333): { /* mov dword ptr [ebp - 0xc], edx */ tick(s,UINT32_C(0x10333),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x10336): { /* cmp esi, 0x98 */ tick(s,UINT32_C(0x10336),6); uint32_t a=s->r[6],b=UINT32_C(0x98),v=alu(s,2,a,b,32); }
case UINT32_C(0x1033c): { /* je 0x10357 */ tick(s,UINT32_C(0x1033c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x10357);return;} }
case UINT32_C(0x1033e): { /* lea ebx, [edx + 2] */ tick(s,UINT32_C(0x1033e),3); s->r[3]=((UINT32_C(0x2) + s->r[2])); }
case UINT32_C(0x10341): { /* mov dword ptr [ebp - 0xc], ebx */ tick(s,UINT32_C(0x10341),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[3],32); }
case UINT32_C(0x10344): { /* jmp 0x10357 */ tick(s,UINT32_C(0x10344),2); s->ip=UINT32_C(0x10357);return; }
case UINT32_C(0x10346): { /* mov eax, 0x60004 */ tick(s,UINT32_C(0x10346),5); s->r[0]=(UINT32_C(0x60004)); }
case UINT32_C(0x1034b): { /* mov edx, 0xe6 */ tick(s,UINT32_C(0x1034b),5); s->r[2]=(UINT32_C(0xe6)); }
case UINT32_C(0x10350): { /* call 0x1ab70 */ tick(s,UINT32_C(0x10350),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x10355),32);s->ip=target;return; }
case UINT32_C(0x10355): { /* test eax, eax */ tick(s,UINT32_C(0x10355),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x10357): { /* mov al, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x10357),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1035a): { /* mov byte ptr [ecx + 0xa], al */ tick(s,UINT32_C(0x1035a),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1035d): { /* mov eax, ecx */ tick(s,UINT32_C(0x1035d),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x1035f): { /* call 0x10518 */ tick(s,UINT32_C(0x1035f),5); uint32_t target=UINT32_C(0x10518);push(s,UINT32_C(0x10364),32);s->ip=target;return; }
case UINT32_C(0x10364): { /* mov ecx, eax */ tick(s,UINT32_C(0x10364),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x10366): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x10366),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x10368): { /* test ecx, ecx */ tick(s,UINT32_C(0x10368),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x1036a): { /* jne 0x10078 */ tick(s,UINT32_C(0x1036a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10078);return;} }
case UINT32_C(0x10370): { /* mov esp, ebp */ tick(s,UINT32_C(0x10370),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x10372): { /* pop ebp */ tick(s,UINT32_C(0x10372),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x10373): { /* pop edi */ tick(s,UINT32_C(0x10373),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x10374): { /* pop esi */ tick(s,UINT32_C(0x10374),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x10375): { /* pop edx */ tick(s,UINT32_C(0x10375),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x10376): { /* pop ecx */ tick(s,UINT32_C(0x10376),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x10377): { /* pop ebx */ tick(s,UINT32_C(0x10377),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x10378): { /* ret  */ tick(s,UINT32_C(0x10378),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1037c): { /* push ecx */ tick(s,UINT32_C(0x1037c),1); push(s,s->r[1],32); }
case UINT32_C(0x1037d): { /* push ebp */ tick(s,UINT32_C(0x1037d),1); push(s,s->r[5],32); }
case UINT32_C(0x1037e): { /* mov ebp, esp */ tick(s,UINT32_C(0x1037e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x10380): { /* sub esp, 4 */ tick(s,UINT32_C(0x10380),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x10383): { /* mov word ptr [ebp - 4], dx */ tick(s,UINT32_C(0x10383),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x10387): { /* mov ecx, ebx */ tick(s,UINT32_C(0x10387),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x10389): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x10389),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x1038c): { /* xor edx, edx */ tick(s,UINT32_C(0x1038c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1038e): { /* and bh, 0xf0 */ tick(s,UINT32_C(0x1038e),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x10391): { /* xor bl, bl */ tick(s,UINT32_C(0x10391),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10393): { /* and ebx, 0xffff */ tick(s,UINT32_C(0x10393),6); uint32_t a=s->r[3],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x10399): { /* cmp ebx, 0xf000 */ tick(s,UINT32_C(0x10399),6); uint32_t a=s->r[3],b=UINT32_C(0xf000),v=alu(s,2,a,b,32); }
case UINT32_C(0x1039f): { /* jne 0x103a3 */ tick(s,UINT32_C(0x1039f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x103a3);return;} }
case UINT32_C(0x103a1): { /* xor eax, eax */ tick(s,UINT32_C(0x103a1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x103a3): { /* cmp ebx, 0x2000 */ tick(s,UINT32_C(0x103a3),6); uint32_t a=s->r[3],b=UINT32_C(0x2000),v=alu(s,2,a,b,32); }
case UINT32_C(0x103a9): { /* jl 0x10411 */ tick(s,UINT32_C(0x103a9),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x10411);return;} }
case UINT32_C(0x103af): { /* cmp ebx, 0xd000 */ tick(s,UINT32_C(0x103af),6); uint32_t a=s->r[3],b=UINT32_C(0xd000),v=alu(s,2,a,b,32); }
case UINT32_C(0x103b5): { /* jg 0x10411 */ tick(s,UINT32_C(0x103b5),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x10411);return;} }
case UINT32_C(0x103b7): { /* cmp ebx, 0x8000 */ tick(s,UINT32_C(0x103b7),6); uint32_t a=s->r[3],b=UINT32_C(0x8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x103bd): { /* jne 0x103c9 */ tick(s,UINT32_C(0x103bd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x103c9);return;} }
case UINT32_C(0x103bf): { /* mov eax, 2 */ tick(s,UINT32_C(0x103bf),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x103c4): { /* mov esp, ebp */ tick(s,UINT32_C(0x103c4),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x103c6): { /* pop ebp */ tick(s,UINT32_C(0x103c6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x103c7): { /* pop ecx */ tick(s,UINT32_C(0x103c7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x103c8): { /* ret  */ tick(s,UINT32_C(0x103c8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x103c9): { /* cmp byte ptr [0x6a53d], 0 */ tick(s,UINT32_C(0x103c9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a53d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x103d0): { /* jne 0x103e4 */ tick(s,UINT32_C(0x103d0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x103e4);return;} }
case UINT32_C(0x103d2): { /* cmp byte ptr [0x6a545], 0 */ tick(s,UINT32_C(0x103d2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a545))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x103d9): { /* jne 0x103e4 */ tick(s,UINT32_C(0x103d9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x103e4);return;} }
case UINT32_C(0x103db): { /* cmp byte ptr [0x6a544], 0 */ tick(s,UINT32_C(0x103db),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a544))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x103e2): { /* je 0x10434 */ tick(s,UINT32_C(0x103e2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x10434);return;} }
case UINT32_C(0x103e4): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x103e4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x103e7): { /* xor edx, edx */ tick(s,UINT32_C(0x103e7),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x103e9): { /* and ah, 0xf0 */ tick(s,UINT32_C(0x103e9),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x103ec): { /* xor al, al */ tick(s,UINT32_C(0x103ec),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x103ee): { /* xor ebx, ebx */ tick(s,UINT32_C(0x103ee),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x103f0): { /* mov dx, ax */ tick(s,UINT32_C(0x103f0),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x103f3): { /* mov eax, ecx */ tick(s,UINT32_C(0x103f3),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x103f5): { /* call 0x12e84 */ tick(s,UINT32_C(0x103f5),5); uint32_t target=UINT32_C(0x12e84);push(s,UINT32_C(0x103fa),32);s->ip=target;return; }
case UINT32_C(0x103fa): { /* test eax, eax */ tick(s,UINT32_C(0x103fa),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x103fc): { /* je 0x10434 */ tick(s,UINT32_C(0x103fc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x10434);return;} }
case UINT32_C(0x103fe): { /* cmp byte ptr [0x6a585], 0 */ tick(s,UINT32_C(0x103fe),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a585))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x10405): { /* je 0x103bf */ tick(s,UINT32_C(0x10405),2); if((s->flags&ZF)){s->ip=UINT32_C(0x103bf);return;} }
case UINT32_C(0x10407): { /* mov eax, 6 */ tick(s,UINT32_C(0x10407),5); s->r[0]=(UINT32_C(0x6)); }
case UINT32_C(0x1040c): { /* mov esp, ebp */ tick(s,UINT32_C(0x1040c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1040e): { /* pop ebp */ tick(s,UINT32_C(0x1040e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1040f): { /* pop ecx */ tick(s,UINT32_C(0x1040f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x10410): { /* ret  */ tick(s,UINT32_C(0x10410),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x10411): { /* cmp ebx, 0x1000 */ tick(s,UINT32_C(0x10411),6); uint32_t a=s->r[3],b=UINT32_C(0x1000),v=alu(s,2,a,b,32); }
case UINT32_C(0x10417): { /* jne 0x1043e */ tick(s,UINT32_C(0x10417),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1043e);return;} }
case UINT32_C(0x10419): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x10419),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x10420): { /* je 0x103bf */ tick(s,UINT32_C(0x10420),2); if((s->flags&ZF)){s->ip=UINT32_C(0x103bf);return;} }
case UINT32_C(0x10422): { /* cmp byte ptr [0x6a53d], 0 */ tick(s,UINT32_C(0x10422),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a53d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x10429): { /* jne 0x10434 */ tick(s,UINT32_C(0x10429),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10434);return;} }
case UINT32_C(0x1042b): { /* cmp byte ptr [0x6a545], 0 */ tick(s,UINT32_C(0x1042b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a545))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x10432): { /* je 0x103bf */ tick(s,UINT32_C(0x10432),2); if((s->flags&ZF)){s->ip=UINT32_C(0x103bf);return;} }
case UINT32_C(0x10434): { /* mov eax, 4 */ tick(s,UINT32_C(0x10434),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x10439): { /* mov esp, ebp */ tick(s,UINT32_C(0x10439),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1043b): { /* pop ebp */ tick(s,UINT32_C(0x1043b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1043c): { /* pop ecx */ tick(s,UINT32_C(0x1043c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1043d): { /* ret  */ tick(s,UINT32_C(0x1043d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1043e): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x1043e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x10445): { /* jne 0x10469 */ tick(s,UINT32_C(0x10445),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10469);return;} }
case UINT32_C(0x10447): { /* test eax, eax */ tick(s,UINT32_C(0x10447),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x10449): { /* jne 0x10451 */ tick(s,UINT32_C(0x10449),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10451);return;} }
case UINT32_C(0x1044b): { /* test byte ptr [ebp - 4], 0xe0 */ tick(s,UINT32_C(0x1044b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0xe0),v=alu(s,4,a,b,8); }
case UINT32_C(0x1044f): { /* je 0x10469 */ tick(s,UINT32_C(0x1044f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x10469);return;} }
case UINT32_C(0x10451): { /* cmp eax, 0xffff8000 */ tick(s,UINT32_C(0x10451),5); uint32_t a=s->r[0],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x10456): { /* jl 0x10434 */ tick(s,UINT32_C(0x10456),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x10434);return;} }
case UINT32_C(0x10458): { /* cmp eax, 0x7fff */ tick(s,UINT32_C(0x10458),5); uint32_t a=s->r[0],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x1045d): { /* jg 0x10434 */ tick(s,UINT32_C(0x1045d),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x10434);return;} }
case UINT32_C(0x1045f): { /* mov eax, 2 */ tick(s,UINT32_C(0x1045f),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x10464): { /* mov esp, ebp */ tick(s,UINT32_C(0x10464),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x10466): { /* pop ebp */ tick(s,UINT32_C(0x10466),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x10467): { /* pop ecx */ tick(s,UINT32_C(0x10467),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x10468): { /* ret  */ tick(s,UINT32_C(0x10468),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x10469): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x10469),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x1046c): { /* test bx, bx */ tick(s,UINT32_C(0x1046c),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x1046f): { /* jne 0x104a4 */ tick(s,UINT32_C(0x1046f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x104a4);return;} }
case UINT32_C(0x10471): { /* test eax, eax */ tick(s,UINT32_C(0x10471),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x10473): { /* jne 0x1047f */ tick(s,UINT32_C(0x10473),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1047f);return;} }
case UINT32_C(0x10475): { /* mov eax, 2 */ tick(s,UINT32_C(0x10475),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x1047a): { /* mov esp, ebp */ tick(s,UINT32_C(0x1047a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1047c): { /* pop ebp */ tick(s,UINT32_C(0x1047c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1047d): { /* pop ecx */ tick(s,UINT32_C(0x1047d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1047e): { /* ret  */ tick(s,UINT32_C(0x1047e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1047f): { /* cmp byte ptr [0x69973], 0 */ tick(s,UINT32_C(0x1047f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69973))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x10486): { /* je 0x1050f */ tick(s,UINT32_C(0x10486),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1050f);return;} }
case UINT32_C(0x1048c): { /* cmp eax, 0xffff8000 */ tick(s,UINT32_C(0x1048c),5); uint32_t a=s->r[0],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x10491): { /* jl 0x10434 */ tick(s,UINT32_C(0x10491),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x10434);return;} }
case UINT32_C(0x10493): { /* cmp eax, 0x7fff */ tick(s,UINT32_C(0x10493),5); uint32_t a=s->r[0],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x10498): { /* jg 0x10434 */ tick(s,UINT32_C(0x10498),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x10434);return;} }
case UINT32_C(0x1049a): { /* mov eax, 2 */ tick(s,UINT32_C(0x1049a),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x1049f): { /* mov esp, ebp */ tick(s,UINT32_C(0x1049f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x104a1): { /* pop ebp */ tick(s,UINT32_C(0x104a1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x104a2): { /* pop ecx */ tick(s,UINT32_C(0x104a2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x104a3): { /* ret  */ tick(s,UINT32_C(0x104a3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x104a4): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x104a4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x104ab): { /* je 0x1050f */ tick(s,UINT32_C(0x104ab),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1050f);return;} }
case UINT32_C(0x104b1): { /* xor edx, edx */ tick(s,UINT32_C(0x104b1),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x104b3): { /* mov dx, bx */ tick(s,UINT32_C(0x104b3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x104b6): { /* and edx, 0x1f */ tick(s,UINT32_C(0x104b6),3); uint32_t a=s->r[2],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x104b9): { /* cmp edx, 8 */ tick(s,UINT32_C(0x104b9),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x104bc): { /* jg 0x104da */ tick(s,UINT32_C(0x104bc),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x104da);return;} }
case UINT32_C(0x104be): { /* test byte ptr [ebp - 4], 0xe0 */ tick(s,UINT32_C(0x104be),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0xe0),v=alu(s,4,a,b,8); }
case UINT32_C(0x104c2): { /* jne 0x104da */ tick(s,UINT32_C(0x104c2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x104da);return;} }
case UINT32_C(0x104c4): { /* cmp eax, 0xffff8000 */ tick(s,UINT32_C(0x104c4),5); uint32_t a=s->r[0],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x104c9): { /* jl 0x104da */ tick(s,UINT32_C(0x104c9),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x104da);return;} }
case UINT32_C(0x104cb): { /* cmp eax, 0x7fff */ tick(s,UINT32_C(0x104cb),5); uint32_t a=s->r[0],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x104d0): { /* jg 0x104da */ tick(s,UINT32_C(0x104d0),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x104da);return;} }
case UINT32_C(0x104d2): { /* test eax, eax */ tick(s,UINT32_C(0x104d2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x104d4): { /* jne 0x104e4 */ tick(s,UINT32_C(0x104d4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x104e4);return;} }
case UINT32_C(0x104d6): { /* xor edx, edx */ tick(s,UINT32_C(0x104d6),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x104d8): { /* jmp 0x1050f */ tick(s,UINT32_C(0x104d8),2); s->ip=UINT32_C(0x1050f);return; }
case UINT32_C(0x104da): { /* cmp eax, -0x80 */ tick(s,UINT32_C(0x104da),3); uint32_t a=s->r[0],b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x104dd): { /* jl 0x104f0 */ tick(s,UINT32_C(0x104dd),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x104f0);return;} }
case UINT32_C(0x104df): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x104df),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x104e2): { /* jg 0x104f0 */ tick(s,UINT32_C(0x104e2),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x104f0);return;} }
case UINT32_C(0x104e4): { /* mov edx, 2 */ tick(s,UINT32_C(0x104e4),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x104e9): { /* mov eax, edx */ tick(s,UINT32_C(0x104e9),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x104eb): { /* mov esp, ebp */ tick(s,UINT32_C(0x104eb),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x104ed): { /* pop ebp */ tick(s,UINT32_C(0x104ed),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x104ee): { /* pop ecx */ tick(s,UINT32_C(0x104ee),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x104ef): { /* ret  */ tick(s,UINT32_C(0x104ef),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x104f0): { /* cmp eax, 0xffff8000 */ tick(s,UINT32_C(0x104f0),5); uint32_t a=s->r[0],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x104f5): { /* jl 0x1050a */ tick(s,UINT32_C(0x104f5),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1050a);return;} }
case UINT32_C(0x104f7): { /* cmp eax, 0x7fff */ tick(s,UINT32_C(0x104f7),5); uint32_t a=s->r[0],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x104fc): { /* jg 0x1050a */ tick(s,UINT32_C(0x104fc),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1050a);return;} }
case UINT32_C(0x104fe): { /* mov edx, 4 */ tick(s,UINT32_C(0x104fe),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x10503): { /* mov eax, edx */ tick(s,UINT32_C(0x10503),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x10505): { /* mov esp, ebp */ tick(s,UINT32_C(0x10505),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x10507): { /* pop ebp */ tick(s,UINT32_C(0x10507),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x10508): { /* pop ecx */ tick(s,UINT32_C(0x10508),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x10509): { /* ret  */ tick(s,UINT32_C(0x10509),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1050a): { /* mov edx, 6 */ tick(s,UINT32_C(0x1050a),5); s->r[2]=(UINT32_C(0x6)); }
case UINT32_C(0x1050f): { /* mov eax, edx */ tick(s,UINT32_C(0x1050f),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x10511): { /* mov esp, ebp */ tick(s,UINT32_C(0x10511),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x10513): { /* pop ebp */ tick(s,UINT32_C(0x10513),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x10514): { /* pop ecx */ tick(s,UINT32_C(0x10514),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x10515): { /* ret  */ tick(s,UINT32_C(0x10515),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x10518): { /* push ebx */ tick(s,UINT32_C(0x10518),1); push(s,s->r[3],32); }
case UINT32_C(0x10519): { /* push ecx */ tick(s,UINT32_C(0x10519),1); push(s,s->r[1],32); }
case UINT32_C(0x1051a): { /* push edx */ tick(s,UINT32_C(0x1051a),1); push(s,s->r[2],32); }
case UINT32_C(0x1051b): { /* push esi */ tick(s,UINT32_C(0x1051b),1); push(s,s->r[6],32); }
case UINT32_C(0x1051c): { /* push edi */ tick(s,UINT32_C(0x1051c),1); push(s,s->r[7],32); }
case UINT32_C(0x1051d): { /* push ebp */ tick(s,UINT32_C(0x1051d),1); push(s,s->r[5],32); }
case UINT32_C(0x1051e): { /* mov ebp, esp */ tick(s,UINT32_C(0x1051e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x10520): { /* sub esp, 8 */ tick(s,UINT32_C(0x10520),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x10523): { /* mov ecx, eax */ tick(s,UINT32_C(0x10523),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x10525): { /* mov al, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x10525),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10528): { /* mov edx, 0xffff8001 */ tick(s,UINT32_C(0x10528),5); s->r[2]=(UINT32_C(0xffff8001)); }
case UINT32_C(0x1052d): { /* and al, 0xf */ tick(s,UINT32_C(0x1052d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1052f): { /* xor esi, esi */ tick(s,UINT32_C(0x1052f),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x10531): { /* movzx edi, al */ tick(s,UINT32_C(0x10531),3); s->r[7]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x10534): { /* mov dword ptr [ebp - 8], edx */ tick(s,UINT32_C(0x10534),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x10537): { /* cmp edi, 7 */ tick(s,UINT32_C(0x10537),3); uint32_t a=s->r[7],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x1053a): { /* jne 0x10548 */ tick(s,UINT32_C(0x1053a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10548);return;} }
case UINT32_C(0x1053c): { /* mov eax, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x1053c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32)); }
case UINT32_C(0x1053f): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x1053f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x10542): { /* mov ax, word ptr [ecx + 0xe] */ tick(s,UINT32_C(0x10542),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x10546): { /* jmp 0x1056a */ tick(s,UINT32_C(0x10546),2); s->ip=UINT32_C(0x1056a);return; }
case UINT32_C(0x10548): { /* cmp edi, 0xb */ tick(s,UINT32_C(0x10548),3); uint32_t a=s->r[7],b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x1054b): { /* jne 0x10555 */ tick(s,UINT32_C(0x1054b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10555);return;} }
case UINT32_C(0x1054d): { /* mov eax, dword ptr [ecx + 0x1c] */ tick(s,UINT32_C(0x1054d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[1])),32)); }
case UINT32_C(0x10550): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x10550),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x10553): { /* jmp 0x10571 */ tick(s,UINT32_C(0x10553),2); s->ip=UINT32_C(0x10571);return; }
case UINT32_C(0x10555): { /* cmp edi, 5 */ tick(s,UINT32_C(0x10555),3); uint32_t a=s->r[7],b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x10558): { /* je 0x10564 */ tick(s,UINT32_C(0x10558),2); if((s->flags&ZF)){s->ip=UINT32_C(0x10564);return;} }
case UINT32_C(0x1055a): { /* cmp edi, 6 */ tick(s,UINT32_C(0x1055a),3); uint32_t a=s->r[7],b=UINT32_C(0x6),v=alu(s,2,a,b,32); }
case UINT32_C(0x1055d): { /* je 0x10564 */ tick(s,UINT32_C(0x1055d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x10564);return;} }
case UINT32_C(0x1055f): { /* cmp edi, 8 */ tick(s,UINT32_C(0x1055f),3); uint32_t a=s->r[7],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x10562): { /* jne 0x10571 */ tick(s,UINT32_C(0x10562),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10571);return;} }
case UINT32_C(0x10564): { /* mov ax, word ptr [ecx + 0xe] */ tick(s,UINT32_C(0x10564),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x10568): { /* xor esi, esi */ tick(s,UINT32_C(0x10568),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1056a): { /* and al, 0x1f */ tick(s,UINT32_C(0x1056a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1056c): { /* xor ah, ah */ tick(s,UINT32_C(0x1056c),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1056e): { /* mov si, ax */ tick(s,UINT32_C(0x1056e),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x10571): { /* mov al, byte ptr [ecx + 0xb] */ tick(s,UINT32_C(0x10571),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10574): { /* and al, 0xf0 */ tick(s,UINT32_C(0x10574),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10576): { /* and eax, 0xff */ tick(s,UINT32_C(0x10576),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1057b): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x1057b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1057e): { /* cmp eax, 0x10 */ tick(s,UINT32_C(0x1057e),3); uint32_t a=s->r[0],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x10581): { /* je 0x1058a */ tick(s,UINT32_C(0x10581),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1058a);return;} }
case UINT32_C(0x10583): { /* cmp eax, 0x80 */ tick(s,UINT32_C(0x10583),5); uint32_t a=s->r[0],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x10588): { /* jne 0x10591 */ tick(s,UINT32_C(0x10588),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10591);return;} }
case UINT32_C(0x1058a): { /* mov eax, 2 */ tick(s,UINT32_C(0x1058a),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x1058f): { /* jmp 0x10596 */ tick(s,UINT32_C(0x1058f),2); s->ip=UINT32_C(0x10596);return; }
case UINT32_C(0x10591): { /* mov eax, 4 */ tick(s,UINT32_C(0x10591),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x10596): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x10596),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x10599): { /* mov al, byte ptr [ecx + 9] */ tick(s,UINT32_C(0x10599),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1059c): { /* cmp al, 0x35 */ tick(s,UINT32_C(0x1059c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x35),v=alu(s,2,a,b,8); }
case UINT32_C(0x1059e): { /* jb 0x1060e */ tick(s,UINT32_C(0x1059e),2); if((s->flags&CF)){s->ip=UINT32_C(0x1060e);return;} }
case UINT32_C(0x105a0): { /* jbe 0x10a18 */ tick(s,UINT32_C(0x105a0),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x10a18);return;} }
case UINT32_C(0x105a6): { /* cmp al, 0x5d */ tick(s,UINT32_C(0x105a6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5d),v=alu(s,2,a,b,8); }
case UINT32_C(0x105a8): { /* jb 0x105e2 */ tick(s,UINT32_C(0x105a8),2); if((s->flags&CF)){s->ip=UINT32_C(0x105e2);return;} }
case UINT32_C(0x105aa): { /* jbe 0x10773 */ tick(s,UINT32_C(0x105aa),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x10773);return;} }
case UINT32_C(0x105b0): { /* cmp al, 0x95 */ tick(s,UINT32_C(0x105b0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x95),v=alu(s,2,a,b,8); }
case UINT32_C(0x105b2): { /* jb 0x105d5 */ tick(s,UINT32_C(0x105b2),2); if((s->flags&CF)){s->ip=UINT32_C(0x105d5);return;} }
case UINT32_C(0x105b4): { /* jbe 0x109fc */ tick(s,UINT32_C(0x105b4),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x109fc);return;} }
case UINT32_C(0x105ba): { /* cmp al, 0x97 */ tick(s,UINT32_C(0x105ba),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x97),v=alu(s,2,a,b,8); }
case UINT32_C(0x105bc): { /* jb 0x10afd */ tick(s,UINT32_C(0x105bc),6); if((s->flags&CF)){s->ip=UINT32_C(0x10afd);return;} }
case UINT32_C(0x105c2): { /* jbe 0x109e5 */ tick(s,UINT32_C(0x105c2),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x109e5);return;} }
case UINT32_C(0x105c8): { /* cmp al, 0x9a */ tick(s,UINT32_C(0x105c8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9a),v=alu(s,2,a,b,8); }
case UINT32_C(0x105ca): { /* je 0x109e5 */ tick(s,UINT32_C(0x105ca),6); if((s->flags&ZF)){s->ip=UINT32_C(0x109e5);return;} }
case UINT32_C(0x105d0): { /* jmp 0x10afd */ tick(s,UINT32_C(0x105d0),5); s->ip=UINT32_C(0x10afd);return; }
case UINT32_C(0x105d5): { /* cmp al, 0x8c */ tick(s,UINT32_C(0x105d5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8c),v=alu(s,2,a,b,8); }
case UINT32_C(0x105d7): { /* jae 0x109e5 */ tick(s,UINT32_C(0x105d7),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x109e5);return;} }
case UINT32_C(0x105dd): { /* jmp 0x10afd */ tick(s,UINT32_C(0x105dd),5); s->ip=UINT32_C(0x10afd);return; }
case UINT32_C(0x105e2): { /* cmp al, 0x49 */ tick(s,UINT32_C(0x105e2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x105e4): { /* jb 0x10601 */ tick(s,UINT32_C(0x105e4),2); if((s->flags&CF)){s->ip=UINT32_C(0x10601);return;} }
case UINT32_C(0x105e6): { /* jbe 0x10727 */ tick(s,UINT32_C(0x105e6),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x10727);return;} }
case UINT32_C(0x105ec): { /* cmp al, 0x4a */ tick(s,UINT32_C(0x105ec),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4a),v=alu(s,2,a,b,8); }
case UINT32_C(0x105ee): { /* jbe 0x10773 */ tick(s,UINT32_C(0x105ee),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x10773);return;} }
case UINT32_C(0x105f4): { /* cmp al, 0x5c */ tick(s,UINT32_C(0x105f4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x105f6): { /* je 0x10861 */ tick(s,UINT32_C(0x105f6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x10861);return;} }
case UINT32_C(0x105fc): { /* jmp 0x10afd */ tick(s,UINT32_C(0x105fc),5); s->ip=UINT32_C(0x10afd);return; }
case UINT32_C(0x10601): { /* cmp al, 0x3b */ tick(s,UINT32_C(0x10601),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x10603): { /* jbe 0x10a05 */ tick(s,UINT32_C(0x10603),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x10a05);return;} }
case UINT32_C(0x10609): { /* jmp 0x10afd */ tick(s,UINT32_C(0x10609),5); s->ip=UINT32_C(0x10afd);return; }
case UINT32_C(0x1060e): { /* cmp al, 0x29 */ tick(s,UINT32_C(0x1060e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x29),v=alu(s,2,a,b,8); }
case UINT32_C(0x10610): { /* jb 0x10646 */ tick(s,UINT32_C(0x10610),2); if((s->flags&CF)){s->ip=UINT32_C(0x10646);return;} }
case UINT32_C(0x10612): { /* jbe 0x106b8 */ tick(s,UINT32_C(0x10612),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x106b8);return;} }
case UINT32_C(0x10618): { /* cmp al, 0x2d */ tick(s,UINT32_C(0x10618),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x1061a): { /* jb 0x10639 */ tick(s,UINT32_C(0x1061a),2); if((s->flags&CF)){s->ip=UINT32_C(0x10639);return;} }
case UINT32_C(0x1061c): { /* cmp al, 0x2e */ tick(s,UINT32_C(0x1061c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x1061e): { /* jbe 0x109ad */ tick(s,UINT32_C(0x1061e),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x109ad);return;} }
case UINT32_C(0x10624): { /* cmp al, 0x31 */ tick(s,UINT32_C(0x10624),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x31),v=alu(s,2,a,b,8); }
case UINT32_C(0x10626): { /* jbe 0x10988 */ tick(s,UINT32_C(0x10626),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x10988);return;} }
case UINT32_C(0x1062c): { /* cmp al, 0x34 */ tick(s,UINT32_C(0x1062c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x1062e): { /* je 0x10861 */ tick(s,UINT32_C(0x1062e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x10861);return;} }
case UINT32_C(0x10634): { /* jmp 0x10afd */ tick(s,UINT32_C(0x10634),5); s->ip=UINT32_C(0x10afd);return; }
case UINT32_C(0x10639): { /* cmp al, 0x2b */ tick(s,UINT32_C(0x10639),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x1063b): { /* je 0x106b8 */ tick(s,UINT32_C(0x1063b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x106b8);return;} }
case UINT32_C(0x10641): { /* jmp 0x10afd */ tick(s,UINT32_C(0x10641),5); s->ip=UINT32_C(0x10afd);return; }
case UINT32_C(0x10646): { /* cmp al, 0x21 */ tick(s,UINT32_C(0x10646),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x10648): { /* jb 0x10661 */ tick(s,UINT32_C(0x10648),2); if((s->flags&CF)){s->ip=UINT32_C(0x10661);return;} }
case UINT32_C(0x1064a): { /* jbe 0x1089a */ tick(s,UINT32_C(0x1064a),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1089a);return;} }
case UINT32_C(0x10650): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x10650),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x10652): { /* jbe 0x108c4 */ tick(s,UINT32_C(0x10652),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x108c4);return;} }
case UINT32_C(0x10658): { /* cmp al, 0x24 */ tick(s,UINT32_C(0x10658),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x24),v=alu(s,2,a,b,8); }
case UINT32_C(0x1065a): { /* jae 0x1067d */ tick(s,UINT32_C(0x1065a),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x1067d);return;} }
case UINT32_C(0x1065c): { /* jmp 0x10afd */ tick(s,UINT32_C(0x1065c),5); s->ip=UINT32_C(0x10afd);return; }
case UINT32_C(0x10661): { /* cmp al, 0x1f */ tick(s,UINT32_C(0x10661),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,2,a,b,8); }
case UINT32_C(0x10663): { /* jb 0x10afd */ tick(s,UINT32_C(0x10663),6); if((s->flags&CF)){s->ip=UINT32_C(0x10afd);return;} }
case UINT32_C(0x10669): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x10669),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1066c): { /* mov ah, byte ptr [ecx + 0xa] */ tick(s,UINT32_C(0x1066c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1066f): { /* mov byte ptr [ecx + 0xc], 0x11 */ tick(s,UINT32_C(0x1066f),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),UINT32_C(0x11),8); }
case UINT32_C(0x10673): { /* sub ah, al */ tick(s,UINT32_C(0x10673),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x10675): { /* mov byte ptr [ecx + 0xa], ah */ tick(s,UINT32_C(0x10675),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x10678): { /* jmp 0x10afd */ tick(s,UINT32_C(0x10678),5); s->ip=UINT32_C(0x10afd);return; }
case UINT32_C(0x1067d): { /* cmp esi, 9 */ tick(s,UINT32_C(0x1067d),3); uint32_t a=s->r[6],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x10680): { /* jl 0x10afd */ tick(s,UINT32_C(0x10680),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x10afd);return;} }
case UINT32_C(0x10686): { /* cmp esi, 0x10 */ tick(s,UINT32_C(0x10686),3); uint32_t a=s->r[6],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x10689): { /* jg 0x10afd */ tick(s,UINT32_C(0x10689),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x10afd);return;} }
case UINT32_C(0x1068f): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x1068f),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x10692): { /* cmp edx, 1 */ tick(s,UINT32_C(0x10692),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x10695): { /* jl 0x10afd */ tick(s,UINT32_C(0x10695),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x10afd);return;} }
case UINT32_C(0x1069b): { /* cmp edx, 8 */ tick(s,UINT32_C(0x1069b),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x1069e): { /* jg 0x10afd */ tick(s,UINT32_C(0x1069e),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x10afd);return;} }
case UINT32_C(0x106a4): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x106a4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x106a7): { /* mov dl, byte ptr [ecx + 0xa] */ tick(s,UINT32_C(0x106a7),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x106aa): { /* mov byte ptr [ecx + 0xc], 1 */ tick(s,UINT32_C(0x106aa),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),UINT32_C(0x1),8); }
case UINT32_C(0x106ae): { /* sub dl, al */ tick(s,UINT32_C(0x106ae),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x106b0): { /* mov byte ptr [ecx + 0xa], dl */ tick(s,UINT32_C(0x106b0),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x106b3): { /* jmp 0x10afd */ tick(s,UINT32_C(0x106b3),5); s->ip=UINT32_C(0x10afd);return; }
case UINT32_C(0x106b8): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x106b8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x106bb): { /* cmp eax, 1 */ tick(s,UINT32_C(0x106bb),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x106be): { /* jl 0x106ef */ tick(s,UINT32_C(0x106be),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x106ef);return;} }
case UINT32_C(0x106c0): { /* cmp eax, 8 */ tick(s,UINT32_C(0x106c0),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x106c3): { /* jg 0x106ef */ tick(s,UINT32_C(0x106c3),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x106ef);return;} }
case UINT32_C(0x106c5): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x106c5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x106c8): { /* mov dh, byte ptr [ecx + 0xa] */ tick(s,UINT32_C(0x106c8),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x106cb): { /* mov byte ptr [ecx + 0xc], 0x11 */ tick(s,UINT32_C(0x106cb),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),UINT32_C(0x11),8); }
case UINT32_C(0x106cf): { /* sub dh, al */ tick(s,UINT32_C(0x106cf),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x106d1): { /* mov byte ptr [ecx + 0xa], dh */ tick(s,UINT32_C(0x106d1),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x106d4): { /* cmp esi, 1 */ tick(s,UINT32_C(0x106d4),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x106d7): { /* jl 0x10afd */ tick(s,UINT32_C(0x106d7),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x10afd);return;} }
case UINT32_C(0x106dd): { /* cmp esi, 8 */ tick(s,UINT32_C(0x106dd),3); uint32_t a=s->r[6],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x106e0): { /* jg 0x10afd */ tick(s,UINT32_C(0x106e0),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x10afd);return;} }
case UINT32_C(0x106e6): { /* and byte ptr [ecx + 0xb], 0xf */ tick(s,UINT32_C(0x106e6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),8),b=UINT32_C(0xf),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),v,8); }
case UINT32_C(0x106ea): { /* jmp 0x10afd */ tick(s,UINT32_C(0x106ea),5); s->ip=UINT32_C(0x10afd);return; }
case UINT32_C(0x106ef): { /* cmp esi, 1 */ tick(s,UINT32_C(0x106ef),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x106f2): { /* jl 0x10702 */ tick(s,UINT32_C(0x106f2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x10702);return;} }
case UINT32_C(0x106f4): { /* cmp esi, 8 */ tick(s,UINT32_C(0x106f4),3); uint32_t a=s->r[6],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x106f7): { /* jg 0x10702 */ tick(s,UINT32_C(0x106f7),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x10702);return;} }
case UINT32_C(0x106f9): { /* mov byte ptr [ecx + 0xc], 0x13 */ tick(s,UINT32_C(0x106f9),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),UINT32_C(0x13),8); }
case UINT32_C(0x106fd): { /* jmp 0x10afd */ tick(s,UINT32_C(0x106fd),5); s->ip=UINT32_C(0x10afd);return; }
case UINT32_C(0x10702): { /* cmp edi, 0xb */ tick(s,UINT32_C(0x10702),3); uint32_t a=s->r[7],b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x10705): { /* je 0x1071e */ tick(s,UINT32_C(0x10705),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1071e);return;} }
case UINT32_C(0x10707): { /* cmp edi, 7 */ tick(s,UINT32_C(0x10707),3); uint32_t a=s->r[7],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x1070a): { /* jne 0x10afd */ tick(s,UINT32_C(0x1070a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10afd);return;} }
case UINT32_C(0x10710): { /* cmp esi, 1 */ tick(s,UINT32_C(0x10710),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x10713): { /* jle 0x1071e */ tick(s,UINT32_C(0x10713),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1071e);return;} }
case UINT32_C(0x10715): { /* cmp esi, 8 */ tick(s,UINT32_C(0x10715),3); uint32_t a=s->r[6],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x10718): { /* jl 0x10afd */ tick(s,UINT32_C(0x10718),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x10afd);return;} }
case UINT32_C(0x1071e): { /* mov byte ptr [ecx + 0xc], 0x12 */ tick(s,UINT32_C(0x1071e),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),UINT32_C(0x12),8); }
case UINT32_C(0x10722): { /* jmp 0x10afd */ tick(s,UINT32_C(0x10722),5); s->ip=UINT32_C(0x10afd);return; }
case UINT32_C(0x10727): { /* cmp byte ptr [0x6a59a], 0 */ tick(s,UINT32_C(0x10727),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1072e): { /* je 0x10afd */ tick(s,UINT32_C(0x1072e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x10afd);return;} }
case UINT32_C(0x10734): { /* mov eax, ecx */ tick(s,UINT32_C(0x10734),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10736): { /* call 0x25d1c */ tick(s,UINT32_C(0x10736),5); uint32_t target=UINT32_C(0x25d1c);push(s,UINT32_C(0x1073b),32);s->ip=target;return; }
case UINT32_C(0x1073b): { /* mov al, byte ptr [ecx + 0xb] */ tick(s,UINT32_C(0x1073b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1073e): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1073e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x10740): { /* and al, 0xf0 */ tick(s,UINT32_C(0x10740),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10742): { /* xor edx, edx */ tick(s,UINT32_C(0x10742),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x10744): { /* cmp al, 0x80 */ tick(s,UINT32_C(0x10744),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x10746): { /* jne 0x1074f */ tick(s,UINT32_C(0x10746),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1074f);return;} }
case UINT32_C(0x10748): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x10748),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x1074d): { /* jmp 0x10754 */ tick(s,UINT32_C(0x1074d),2); s->ip=UINT32_C(0x10754);return; }
case UINT32_C(0x1074f): { /* mov eax, 0x46 */ tick(s,UINT32_C(0x1074f),5); s->r[0]=(UINT32_C(0x46)); }
case UINT32_C(0x10754): { /* call 0x25abc */ tick(s,UINT32_C(0x10754),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x10759),32);s->ip=target;return; }
case UINT32_C(0x10759): { /* mov dl, byte ptr [ecx + 0xb] */ tick(s,UINT32_C(0x10759),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1075c): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1075c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x10761): { /* and dl, 0xf0 */ tick(s,UINT32_C(0x10761),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10764): { /* mov byte ptr [eax + 0xa], 4 */ tick(s,UINT32_C(0x10764),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x4),8); }
case UINT32_C(0x10768): { /* or dl, 3 */ tick(s,UINT32_C(0x10768),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1076b): { /* mov byte ptr [eax + 0xb], dl */ tick(s,UINT32_C(0x1076b),3); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1076e): { /* jmp 0x10aed */ tick(s,UINT32_C(0x1076e),5); s->ip=UINT32_C(0x10aed);return; }
case UINT32_C(0x10773): { /* mov ax, word ptr [ecx + 0xe] */ tick(s,UINT32_C(0x10773),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x10777): { /* xor edx, edx */ tick(s,UINT32_C(0x10777),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x10779): { /* and al, 0x1f */ tick(s,UINT32_C(0x10779),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1077b): { /* xor ah, ah */ tick(s,UINT32_C(0x1077b),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1077d): { /* mov dx, ax */ tick(s,UINT32_C(0x1077d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x10780): { /* cmp edi, 1 */ tick(s,UINT32_C(0x10780),3); uint32_t a=s->r[7],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x10783): { /* jne 0x107c5 */ tick(s,UINT32_C(0x10783),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x107c5);return;} }
case UINT32_C(0x10785): { /* cmp edx, 9 */ tick(s,UINT32_C(0x10785),3); uint32_t a=s->r[2],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x10788): { /* jl 0x107c5 */ tick(s,UINT32_C(0x10788),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x107c5);return;} }
case UINT32_C(0x1078a): { /* cmp edx, 0x10 */ tick(s,UINT32_C(0x1078a),3); uint32_t a=s->r[2],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x1078d): { /* jg 0x107c5 */ tick(s,UINT32_C(0x1078d),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x107c5);return;} }
case UINT32_C(0x1078f): { /* cmp dword ptr [ebp - 4], 4 */ tick(s,UINT32_C(0x1078f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x10793): { /* jne 0x107c5 */ tick(s,UINT32_C(0x10793),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x107c5);return;} }
case UINT32_C(0x10795): { /* mov eax, ecx */ tick(s,UINT32_C(0x10795),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10797): { /* call 0x25d1c */ tick(s,UINT32_C(0x10797),5); uint32_t target=UINT32_C(0x25d1c);push(s,UINT32_C(0x1079c),32);s->ip=target;return; }
case UINT32_C(0x1079c): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1079c),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1079e): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x1079e),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x107a3): { /* call 0x25abc */ tick(s,UINT32_C(0x107a3),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x107a8),32);s->ip=target;return; }
case UINT32_C(0x107a8): { /* mov eax, ecx */ tick(s,UINT32_C(0x107a8),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x107aa): { /* call 0x25d38 */ tick(s,UINT32_C(0x107aa),5); uint32_t target=UINT32_C(0x25d38);push(s,UINT32_C(0x107af),32);s->ip=target;return; }
case UINT32_C(0x107af): { /* mov eax, ecx */ tick(s,UINT32_C(0x107af),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x107b1): { /* call 0x25cfc */ tick(s,UINT32_C(0x107b1),5); uint32_t target=UINT32_C(0x25cfc);push(s,UINT32_C(0x107b6),32);s->ip=target;return; }
case UINT32_C(0x107b6): { /* mov byte ptr [eax + 0xa], 2 */ tick(s,UINT32_C(0x107b6),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x2),8); }
case UINT32_C(0x107ba): { /* mov ecx, eax */ tick(s,UINT32_C(0x107ba),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x107bc): { /* mov byte ptr [eax + 0xc], 0x11 */ tick(s,UINT32_C(0x107bc),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x11),8); }
case UINT32_C(0x107c0): { /* jmp 0x10afd */ tick(s,UINT32_C(0x107c0),5); s->ip=UINT32_C(0x10afd);return; }
case UINT32_C(0x107c5): { /* cmp byte ptr [0x6a59a], 0 */ tick(s,UINT32_C(0x107c5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x107cc): { /* jne 0x107e5 */ tick(s,UINT32_C(0x107cc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x107e5);return;} }
case UINT32_C(0x107ce): { /* cmp byte ptr [ecx + 8], 1 */ tick(s,UINT32_C(0x107ce),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x107d2): { /* jne 0x1085f */ tick(s,UINT32_C(0x107d2),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1085f);return;} }
case UINT32_C(0x107d8): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x107d8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x107df): { /* jne 0x1085f */ tick(s,UINT32_C(0x107df),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1085f);return;} }
case UINT32_C(0x107e5): { /* cmp edi, 2 */ tick(s,UINT32_C(0x107e5),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x107e8): { /* jne 0x1085f */ tick(s,UINT32_C(0x107e8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1085f);return;} }
case UINT32_C(0x107ea): { /* mov eax, ecx */ tick(s,UINT32_C(0x107ea),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x107ec): { /* mov ebx, 0xb */ tick(s,UINT32_C(0x107ec),5); s->r[3]=(UINT32_C(0xb)); }
case UINT32_C(0x107f1): { /* call 0x25d1c */ tick(s,UINT32_C(0x107f1),5); uint32_t target=UINT32_C(0x25d1c);push(s,UINT32_C(0x107f6),32);s->ip=target;return; }
case UINT32_C(0x107f6): { /* mov al, byte ptr [ecx + 9] */ tick(s,UINT32_C(0x107f6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x107f9): { /* xor edx, edx */ tick(s,UINT32_C(0x107f9),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x107fb): { /* cmp al, 0x4a */ tick(s,UINT32_C(0x107fb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4a),v=alu(s,2,a,b,8); }
case UINT32_C(0x107fd): { /* jne 0x10806 */ tick(s,UINT32_C(0x107fd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10806);return;} }
case UINT32_C(0x107ff): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x107ff),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x10804): { /* jmp 0x1080b */ tick(s,UINT32_C(0x10804),2); s->ip=UINT32_C(0x1080b);return; }
case UINT32_C(0x10806): { /* mov eax, 0x5c */ tick(s,UINT32_C(0x10806),5); s->r[0]=(UINT32_C(0x5c)); }
case UINT32_C(0x1080b): { /* call 0x25b04 */ tick(s,UINT32_C(0x1080b),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x10810),32);s->ip=target;return; }
case UINT32_C(0x10810): { /* mov esi, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x10810),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x10816): { /* mov dword ptr [esi + 0x1c], 0 */ tick(s,UINT32_C(0x10816),7); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[6])),UINT32_C(0x0),32); }
case UINT32_C(0x1081d): { /* mov al, byte ptr [ecx + 0xb] */ tick(s,UINT32_C(0x1081d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10820): { /* mov ah, byte ptr [esi + 0xb] */ tick(s,UINT32_C(0x10820),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x10823): { /* and al, 0xf0 */ tick(s,UINT32_C(0x10823),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10825): { /* or ah, al */ tick(s,UINT32_C(0x10825),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x10827): { /* mov byte ptr [esi + 0xb], ah */ tick(s,UINT32_C(0x10827),3); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1082a): { /* mov eax, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x1082a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32)); }
case UINT32_C(0x1082d): { /* mov dword ptr [esi + 0x14], eax */ tick(s,UINT32_C(0x1082d),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),s->r[0],32); }
case UINT32_C(0x10830): { /* mov ax, word ptr [ecx + 0xe] */ tick(s,UINT32_C(0x10830),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x10834): { /* mov word ptr [esi + 0xe], ax */ tick(s,UINT32_C(0x10834),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x10838): { /* mov eax, dword ptr [ecx + 0x18] */ tick(s,UINT32_C(0x10838),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[1])),32)); }
case UINT32_C(0x1083b): { /* mov dword ptr [esi + 0x18], eax */ tick(s,UINT32_C(0x1083b),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),s->r[0],32); }
case UINT32_C(0x1083e): { /* mov dl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x1083e),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10841): { /* mov al, byte ptr [ecx + 0xa] */ tick(s,UINT32_C(0x10841),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10844): { /* add al, dl */ tick(s,UINT32_C(0x10844),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10846): { /* mov byte ptr [esi + 0xa], al */ tick(s,UINT32_C(0x10846),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x10849): { /* mov al, byte ptr [ecx + 8] */ tick(s,UINT32_C(0x10849),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1084c): { /* mov byte ptr [esi + 8], al */ tick(s,UINT32_C(0x1084c),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1084f): { /* mov eax, ecx */ tick(s,UINT32_C(0x1084f),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10851): { /* call 0x25d38 */ tick(s,UINT32_C(0x10851),5); uint32_t target=UINT32_C(0x25d38);push(s,UINT32_C(0x10856),32);s->ip=target;return; }
case UINT32_C(0x10856): { /* mov eax, ecx */ tick(s,UINT32_C(0x10856),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10858): { /* call 0x25cfc */ tick(s,UINT32_C(0x10858),5); uint32_t target=UINT32_C(0x25cfc);push(s,UINT32_C(0x1085d),32);s->ip=target;return; }
case UINT32_C(0x1085d): { /* mov ecx, eax */ tick(s,UINT32_C(0x1085d),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x1085f): { /* xor esi, esi */ tick(s,UINT32_C(0x1085f),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x10861): { /* cmp esi, 9 */ tick(s,UINT32_C(0x10861),3); uint32_t a=s->r[6],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x10864): { /* jl 0x1088c */ tick(s,UINT32_C(0x10864),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1088c);return;} }
case UINT32_C(0x10866): { /* cmp esi, 0x10 */ tick(s,UINT32_C(0x10866),3); uint32_t a=s->r[6],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x10869): { /* jg 0x1088c */ tick(s,UINT32_C(0x10869),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1088c);return;} }
case UINT32_C(0x1086b): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x1086b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x1086e): { /* cmp eax, -0x80 */ tick(s,UINT32_C(0x1086e),3); uint32_t a=s->r[0],b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x10871): { /* jl 0x1088c */ tick(s,UINT32_C(0x10871),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1088c);return;} }
case UINT32_C(0x10873): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x10873),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x10876): { /* jg 0x1088c */ tick(s,UINT32_C(0x10876),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1088c);return;} }
case UINT32_C(0x10878): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x10878),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1087b): { /* mov dh, byte ptr [ecx + 0xa] */ tick(s,UINT32_C(0x1087b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1087e): { /* mov byte ptr [ecx + 0xc], 0x11 */ tick(s,UINT32_C(0x1087e),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),UINT32_C(0x11),8); }
case UINT32_C(0x10882): { /* sub dh, al */ tick(s,UINT32_C(0x10882),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x10884): { /* mov byte ptr [ecx + 0xa], dh */ tick(s,UINT32_C(0x10884),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x10887): { /* jmp 0x10afd */ tick(s,UINT32_C(0x10887),5); s->ip=UINT32_C(0x10afd);return; }
case UINT32_C(0x1088c): { /* cmp esi, 1 */ tick(s,UINT32_C(0x1088c),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1088f): { /* jl 0x1089a */ tick(s,UINT32_C(0x1088f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1089a);return;} }
case UINT32_C(0x10891): { /* cmp esi, 8 */ tick(s,UINT32_C(0x10891),3); uint32_t a=s->r[6],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x10894): { /* jg 0x1089a */ tick(s,UINT32_C(0x10894),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1089a);return;} }
case UINT32_C(0x10896): { /* mov byte ptr [ecx + 0xc], 0x13 */ tick(s,UINT32_C(0x10896),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),UINT32_C(0x13),8); }
case UINT32_C(0x1089a): { /* cmp edi, 3 */ tick(s,UINT32_C(0x1089a),3); uint32_t a=s->r[7],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x1089d): { /* jne 0x108c4 */ tick(s,UINT32_C(0x1089d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x108c4);return;} }
case UINT32_C(0x1089f): { /* cmp byte ptr [0x6a59a], 0 */ tick(s,UINT32_C(0x1089f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x108a6): { /* jne 0x108c4 */ tick(s,UINT32_C(0x108a6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x108c4);return;} }
case UINT32_C(0x108a8): { /* cmp dword ptr [ecx + 0x14], 0 */ tick(s,UINT32_C(0x108a8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x108ac): { /* jne 0x108c4 */ tick(s,UINT32_C(0x108ac),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x108c4);return;} }
case UINT32_C(0x108ae): { /* mov byte ptr [ecx + 9], 0x49 */ tick(s,UINT32_C(0x108ae),4); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[1])),UINT32_C(0x49),8); }
case UINT32_C(0x108b2): { /* mov bh, byte ptr [ecx + 0xb] */ tick(s,UINT32_C(0x108b2),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x108b5): { /* mov byte ptr [ecx + 0xa], 2 */ tick(s,UINT32_C(0x108b5),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),UINT32_C(0x2),8); }
case UINT32_C(0x108b9): { /* and bh, 0xf0 */ tick(s,UINT32_C(0x108b9),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x108bc): { /* mov byte ptr [ecx + 0xb], bh */ tick(s,UINT32_C(0x108bc),3); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x108bf): { /* jmp 0x10afd */ tick(s,UINT32_C(0x108bf),5); s->ip=UINT32_C(0x10afd);return; }
case UINT32_C(0x108c4): { /* mov al, byte ptr [ecx + 0xb] */ tick(s,UINT32_C(0x108c4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x108c7): { /* and al, 0xf0 */ tick(s,UINT32_C(0x108c7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x108c9): { /* cmp al, 0x10 */ tick(s,UINT32_C(0x108c9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x108cb): { /* je 0x1095d */ tick(s,UINT32_C(0x108cb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1095d);return;} }
case UINT32_C(0x108d1): { /* cmp byte ptr [0x6a594], 0 */ tick(s,UINT32_C(0x108d1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a594))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x108d8): { /* je 0x1095d */ tick(s,UINT32_C(0x108d8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1095d);return;} }
case UINT32_C(0x108de): { /* xor al, al */ tick(s,UINT32_C(0x108de),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x108e0): { /* cmp edi, 2 */ tick(s,UINT32_C(0x108e0),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x108e3): { /* je 0x108ef */ tick(s,UINT32_C(0x108e3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x108ef);return;} }
case UINT32_C(0x108e5): { /* cmp edi, 9 */ tick(s,UINT32_C(0x108e5),3); uint32_t a=s->r[7],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x108e8): { /* jl 0x108f7 */ tick(s,UINT32_C(0x108e8),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x108f7);return;} }
case UINT32_C(0x108ea): { /* cmp edi, 0xc */ tick(s,UINT32_C(0x108ea),3); uint32_t a=s->r[7],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x108ed): { /* jg 0x108f7 */ tick(s,UINT32_C(0x108ed),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x108f7);return;} }
case UINT32_C(0x108ef): { /* test byte ptr [ecx + 0x14], 1 */ tick(s,UINT32_C(0x108ef),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x108f3): { /* je 0x108f7 */ tick(s,UINT32_C(0x108f3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x108f7);return;} }
case UINT32_C(0x108f5): { /* mov al, 1 */ tick(s,UINT32_C(0x108f5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x108f7): { /* cmp edi, 6 */ tick(s,UINT32_C(0x108f7),3); uint32_t a=s->r[7],b=UINT32_C(0x6),v=alu(s,2,a,b,32); }
case UINT32_C(0x108fa): { /* jne 0x10918 */ tick(s,UINT32_C(0x108fa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10918);return;} }
case UINT32_C(0x108fc): { /* test byte ptr [ecx + 0x14], 1 */ tick(s,UINT32_C(0x108fc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x10900): { /* je 0x10918 */ tick(s,UINT32_C(0x10900),2); if((s->flags&ZF)){s->ip=UINT32_C(0x10918);return;} }
case UINT32_C(0x10902): { /* test byte ptr [ecx + 0x10], 0xe0 */ tick(s,UINT32_C(0x10902),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),8),b=UINT32_C(0xe0),v=alu(s,4,a,b,8); }
case UINT32_C(0x10906): { /* jne 0x10918 */ tick(s,UINT32_C(0x10906),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10918);return;} }
case UINT32_C(0x10908): { /* mov dx, word ptr [ecx + 0x10] */ tick(s,UINT32_C(0x10908),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1090c): { /* and dh, 0xf0 */ tick(s,UINT32_C(0x1090c),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1090f): { /* xor dl, dl */ tick(s,UINT32_C(0x1090f),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10911): { /* cmp dx, 0x1000 */ tick(s,UINT32_C(0x10911),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1000),v=alu(s,2,a,b,16); }
case UINT32_C(0x10916): { /* jne 0x10923 */ tick(s,UINT32_C(0x10916),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10923);return;} }
case UINT32_C(0x10918): { /* cmp edi, 0xa */ tick(s,UINT32_C(0x10918),3); uint32_t a=s->r[7],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x1091b): { /* jne 0x10925 */ tick(s,UINT32_C(0x1091b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10925);return;} }
case UINT32_C(0x1091d): { /* test byte ptr [ecx + 0x1c], 1 */ tick(s,UINT32_C(0x1091d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[1])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x10921): { /* je 0x10925 */ tick(s,UINT32_C(0x10921),2); if((s->flags&ZF)){s->ip=UINT32_C(0x10925);return;} }
case UINT32_C(0x10923): { /* mov al, 1 */ tick(s,UINT32_C(0x10923),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10925): { /* mov bh, byte ptr [ecx + 9] */ tick(s,UINT32_C(0x10925),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x10928): { /* cmp bh, 0x5c */ tick(s,UINT32_C(0x10928),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x1092b): { /* je 0x10932 */ tick(s,UINT32_C(0x1092b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x10932);return;} }
case UINT32_C(0x1092d): { /* cmp bh, 0x5d */ tick(s,UINT32_C(0x1092d),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x5d),v=alu(s,2,a,b,8); }
case UINT32_C(0x10930): { /* jne 0x10949 */ tick(s,UINT32_C(0x10930),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10949);return;} }
case UINT32_C(0x10932): { /* cmp byte ptr [ecx + 9], 0x5c */ tick(s,UINT32_C(0x10932),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[1])),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x10936): { /* jne 0x1093f */ tick(s,UINT32_C(0x10936),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1093f);return;} }
case UINT32_C(0x10938): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x10938),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x1093d): { /* jmp 0x10944 */ tick(s,UINT32_C(0x1093d),2); s->ip=UINT32_C(0x10944);return; }
case UINT32_C(0x1093f): { /* mov eax, 0x4a */ tick(s,UINT32_C(0x1093f),5); s->r[0]=(UINT32_C(0x4a)); }
case UINT32_C(0x10944): { /* mov byte ptr [ecx + 9], al */ tick(s,UINT32_C(0x10944),3); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x10947): { /* jmp 0x10951 */ tick(s,UINT32_C(0x10947),2); s->ip=UINT32_C(0x10951);return; }
case UINT32_C(0x10949): { /* test al, al */ tick(s,UINT32_C(0x10949),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1094b): { /* je 0x10afd */ tick(s,UINT32_C(0x1094b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x10afd);return;} }
case UINT32_C(0x10951): { /* mov eax, ecx */ tick(s,UINT32_C(0x10951),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10953): { /* call 0x10b44 */ tick(s,UINT32_C(0x10953),5); uint32_t target=UINT32_C(0x10b44);push(s,UINT32_C(0x10958),32);s->ip=target;return; }
case UINT32_C(0x10958): { /* jmp 0x10afb */ tick(s,UINT32_C(0x10958),5); s->ip=UINT32_C(0x10afb);return; }
case UINT32_C(0x1095d): { /* mov dh, byte ptr [ecx + 9] */ tick(s,UINT32_C(0x1095d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x10960): { /* cmp dh, 0x5c */ tick(s,UINT32_C(0x10960),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x10963): { /* je 0x1096e */ tick(s,UINT32_C(0x10963),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1096e);return;} }
case UINT32_C(0x10965): { /* cmp dh, 0x5d */ tick(s,UINT32_C(0x10965),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x5d),v=alu(s,2,a,b,8); }
case UINT32_C(0x10968): { /* jne 0x10afd */ tick(s,UINT32_C(0x10968),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10afd);return;} }
case UINT32_C(0x1096e): { /* cmp byte ptr [ecx + 9], 0x5c */ tick(s,UINT32_C(0x1096e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[1])),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x10972): { /* jne 0x1097b */ tick(s,UINT32_C(0x10972),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1097b);return;} }
case UINT32_C(0x10974): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x10974),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x10979): { /* jmp 0x10980 */ tick(s,UINT32_C(0x10979),2); s->ip=UINT32_C(0x10980);return; }
case UINT32_C(0x1097b): { /* mov eax, 0x4a */ tick(s,UINT32_C(0x1097b),5); s->r[0]=(UINT32_C(0x4a)); }
case UINT32_C(0x10980): { /* mov byte ptr [ecx + 9], al */ tick(s,UINT32_C(0x10980),3); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x10983): { /* jmp 0x10afd */ tick(s,UINT32_C(0x10983),5); s->ip=UINT32_C(0x10afd);return; }
case UINT32_C(0x10988): { /* cmp edi, 0xb */ tick(s,UINT32_C(0x10988),3); uint32_t a=s->r[7],b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x1098b): { /* je 0x109a4 */ tick(s,UINT32_C(0x1098b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x109a4);return;} }
case UINT32_C(0x1098d): { /* cmp edi, 7 */ tick(s,UINT32_C(0x1098d),3); uint32_t a=s->r[7],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x10990): { /* jne 0x10afd */ tick(s,UINT32_C(0x10990),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10afd);return;} }
case UINT32_C(0x10996): { /* cmp esi, 1 */ tick(s,UINT32_C(0x10996),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x10999): { /* jle 0x109a4 */ tick(s,UINT32_C(0x10999),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x109a4);return;} }
case UINT32_C(0x1099b): { /* cmp esi, 8 */ tick(s,UINT32_C(0x1099b),3); uint32_t a=s->r[6],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x1099e): { /* jl 0x10afd */ tick(s,UINT32_C(0x1099e),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x10afd);return;} }
case UINT32_C(0x109a4): { /* mov byte ptr [ecx + 0xc], 0x12 */ tick(s,UINT32_C(0x109a4),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),UINT32_C(0x12),8); }
case UINT32_C(0x109a8): { /* jmp 0x10afd */ tick(s,UINT32_C(0x109a8),5); s->ip=UINT32_C(0x10afd);return; }
case UINT32_C(0x109ad): { /* cmp esi, 1 */ tick(s,UINT32_C(0x109ad),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x109b0): { /* jl 0x109c0 */ tick(s,UINT32_C(0x109b0),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x109c0);return;} }
case UINT32_C(0x109b2): { /* cmp esi, 8 */ tick(s,UINT32_C(0x109b2),3); uint32_t a=s->r[6],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x109b5): { /* jg 0x109c0 */ tick(s,UINT32_C(0x109b5),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x109c0);return;} }
case UINT32_C(0x109b7): { /* mov byte ptr [ecx + 0xc], 0x13 */ tick(s,UINT32_C(0x109b7),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),UINT32_C(0x13),8); }
case UINT32_C(0x109bb): { /* jmp 0x10afd */ tick(s,UINT32_C(0x109bb),5); s->ip=UINT32_C(0x10afd);return; }
case UINT32_C(0x109c0): { /* cmp edi, 0xb */ tick(s,UINT32_C(0x109c0),3); uint32_t a=s->r[7],b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x109c3): { /* je 0x109dc */ tick(s,UINT32_C(0x109c3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x109dc);return;} }
case UINT32_C(0x109c5): { /* cmp edi, 7 */ tick(s,UINT32_C(0x109c5),3); uint32_t a=s->r[7],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x109c8): { /* jne 0x10afd */ tick(s,UINT32_C(0x109c8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10afd);return;} }
case UINT32_C(0x109ce): { /* cmp esi, 1 */ tick(s,UINT32_C(0x109ce),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x109d1): { /* jle 0x109dc */ tick(s,UINT32_C(0x109d1),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x109dc);return;} }
case UINT32_C(0x109d3): { /* cmp esi, 8 */ tick(s,UINT32_C(0x109d3),3); uint32_t a=s->r[6],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x109d6): { /* jl 0x10afd */ tick(s,UINT32_C(0x109d6),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x10afd);return;} }
case UINT32_C(0x109dc): { /* mov byte ptr [ecx + 0xc], 0x12 */ tick(s,UINT32_C(0x109dc),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),UINT32_C(0x12),8); }
case UINT32_C(0x109e0): { /* jmp 0x10afd */ tick(s,UINT32_C(0x109e0),5); s->ip=UINT32_C(0x10afd);return; }
case UINT32_C(0x109e5): { /* cmp edi, 5 */ tick(s,UINT32_C(0x109e5),3); uint32_t a=s->r[7],b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x109e8): { /* je 0x109f3 */ tick(s,UINT32_C(0x109e8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x109f3);return;} }
case UINT32_C(0x109ea): { /* cmp edi, 1 */ tick(s,UINT32_C(0x109ea),3); uint32_t a=s->r[7],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x109ed): { /* jne 0x10afd */ tick(s,UINT32_C(0x109ed),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10afd);return;} }
case UINT32_C(0x109f3): { /* and byte ptr [ecx + 0xb], 0xf */ tick(s,UINT32_C(0x109f3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),8),b=UINT32_C(0xf),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),v,8); }
case UINT32_C(0x109f7): { /* jmp 0x10afd */ tick(s,UINT32_C(0x109f7),5); s->ip=UINT32_C(0x10afd);return; }
case UINT32_C(0x109fc): { /* add byte ptr [ecx + 0xa], 8 */ tick(s,UINT32_C(0x109fc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),8),b=UINT32_C(0x8),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),v,8); }
case UINT32_C(0x10a00): { /* jmp 0x10afd */ tick(s,UINT32_C(0x10a00),5); s->ip=UINT32_C(0x10afd);return; }
case UINT32_C(0x10a05): { /* test byte ptr [ecx + 0xb], 0xf0 */ tick(s,UINT32_C(0x10a05),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),8),b=UINT32_C(0xf0),v=alu(s,4,a,b,8); }
case UINT32_C(0x10a09): { /* jne 0x10afd */ tick(s,UINT32_C(0x10a09),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10afd);return;} }
case UINT32_C(0x10a0f): { /* add byte ptr [ecx + 0xa], 2 */ tick(s,UINT32_C(0x10a0f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),v,8); }
case UINT32_C(0x10a13): { /* jmp 0x10afd */ tick(s,UINT32_C(0x10a13),5); s->ip=UINT32_C(0x10afd);return; }
case UINT32_C(0x10a18): { /* mov ax, word ptr [ecx + 0x10] */ tick(s,UINT32_C(0x10a18),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x10a1c): { /* xor ebx, ebx */ tick(s,UINT32_C(0x10a1c),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x10a1e): { /* xor edx, edx */ tick(s,UINT32_C(0x10a1e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x10a20): { /* and al, 0x1f */ tick(s,UINT32_C(0x10a20),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10a22): { /* mov dx, word ptr [ecx + 0x10] */ tick(s,UINT32_C(0x10a22),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x10a26): { /* xor ah, ah */ tick(s,UINT32_C(0x10a26),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x10a28): { /* and edx, 0xe0 */ tick(s,UINT32_C(0x10a28),6); uint32_t a=s->r[2],b=UINT32_C(0xe0),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x10a2e): { /* mov bx, ax */ tick(s,UINT32_C(0x10a2e),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x10a31): { /* sar edx, 5 */ tick(s,UINT32_C(0x10a31),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x5),32);s->r[2]=(v); }
case UINT32_C(0x10a34): { /* cmp edi, 6 */ tick(s,UINT32_C(0x10a34),3); uint32_t a=s->r[7],b=UINT32_C(0x6),v=alu(s,2,a,b,32); }
case UINT32_C(0x10a37): { /* jne 0x10a83 */ tick(s,UINT32_C(0x10a37),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10a83);return;} }
case UINT32_C(0x10a39): { /* cmp dword ptr [ecx + 0x14], 0 */ tick(s,UINT32_C(0x10a39),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x10a3d): { /* jne 0x10a83 */ tick(s,UINT32_C(0x10a3d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10a83);return;} }
case UINT32_C(0x10a3f): { /* test byte ptr [ecx + 0x11], 0xf */ tick(s,UINT32_C(0x10a3f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x11) + s->r[1])),8),b=UINT32_C(0xf),v=alu(s,4,a,b,8); }
case UINT32_C(0x10a43): { /* jne 0x10a83 */ tick(s,UINT32_C(0x10a43),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10a83);return;} }
case UINT32_C(0x10a45): { /* cmp esi, ebx */ tick(s,UINT32_C(0x10a45),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x10a47): { /* je 0x10a4d */ tick(s,UINT32_C(0x10a47),2); if((s->flags&ZF)){s->ip=UINT32_C(0x10a4d);return;} }
case UINT32_C(0x10a49): { /* cmp esi, edx */ tick(s,UINT32_C(0x10a49),2); uint32_t a=s->r[6],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x10a4b): { /* jne 0x10a83 */ tick(s,UINT32_C(0x10a4b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10a83);return;} }
case UINT32_C(0x10a4d): { /* mov eax, ecx */ tick(s,UINT32_C(0x10a4d),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10a4f): { /* call 0x25d1c */ tick(s,UINT32_C(0x10a4f),5); uint32_t target=UINT32_C(0x25d1c);push(s,UINT32_C(0x10a54),32);s->ip=target;return; }
case UINT32_C(0x10a54): { /* cmp esi, ebx */ tick(s,UINT32_C(0x10a54),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x10a56): { /* jne 0x10a5a */ tick(s,UINT32_C(0x10a56),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10a5a);return;} }
case UINT32_C(0x10a58): { /* mov ebx, edx */ tick(s,UINT32_C(0x10a58),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x10a5a): { /* mov eax, 0x29 */ tick(s,UINT32_C(0x10a5a),5); s->r[0]=(UINT32_C(0x29)); }
case UINT32_C(0x10a5f): { /* mov edx, esi */ tick(s,UINT32_C(0x10a5f),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x10a61): { /* call 0x25a80 */ tick(s,UINT32_C(0x10a61),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x10a66),32);s->ip=target;return; }
case UINT32_C(0x10a66): { /* mov eax, ecx */ tick(s,UINT32_C(0x10a66),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10a68): { /* call 0x25d38 */ tick(s,UINT32_C(0x10a68),5); uint32_t target=UINT32_C(0x25d38);push(s,UINT32_C(0x10a6d),32);s->ip=target;return; }
case UINT32_C(0x10a6d): { /* mov eax, ecx */ tick(s,UINT32_C(0x10a6d),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10a6f): { /* call 0x25cfc */ tick(s,UINT32_C(0x10a6f),5); uint32_t target=UINT32_C(0x25cfc);push(s,UINT32_C(0x10a74),32);s->ip=target;return; }
case UINT32_C(0x10a74): { /* mov byte ptr [eax + 0xc], 0x13 */ tick(s,UINT32_C(0x10a74),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x13),8); }
case UINT32_C(0x10a78): { /* mov ecx, eax */ tick(s,UINT32_C(0x10a78),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x10a7a): { /* mov byte ptr [eax + 0xa], 2 */ tick(s,UINT32_C(0x10a7a),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x2),8); }
case UINT32_C(0x10a7e): { /* jmp 0x10afd */ tick(s,UINT32_C(0x10a7e),5); s->ip=UINT32_C(0x10afd);return; }
case UINT32_C(0x10a83): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x10a83),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x10a8a): { /* jne 0x10afd */ tick(s,UINT32_C(0x10a8a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10afd);return;} }
case UINT32_C(0x10a8c): { /* cmp edi, 6 */ tick(s,UINT32_C(0x10a8c),3); uint32_t a=s->r[7],b=UINT32_C(0x6),v=alu(s,2,a,b,32); }
case UINT32_C(0x10a8f): { /* jne 0x10afd */ tick(s,UINT32_C(0x10a8f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10afd);return;} }
case UINT32_C(0x10a91): { /* mov edx, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x10a91),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32)); }
case UINT32_C(0x10a94): { /* cmp edx, 0xffff8000 */ tick(s,UINT32_C(0x10a94),6); uint32_t a=s->r[2],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x10a9a): { /* jl 0x10aa4 */ tick(s,UINT32_C(0x10a9a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x10aa4);return;} }
case UINT32_C(0x10a9c): { /* cmp edx, 0x7fff */ tick(s,UINT32_C(0x10a9c),6); uint32_t a=s->r[2],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x10aa2): { /* jle 0x10afd */ tick(s,UINT32_C(0x10aa2),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x10afd);return;} }
case UINT32_C(0x10aa4): { /* mov eax, ecx */ tick(s,UINT32_C(0x10aa4),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10aa6): { /* call 0x25d1c */ tick(s,UINT32_C(0x10aa6),5); uint32_t target=UINT32_C(0x25d1c);push(s,UINT32_C(0x10aab),32);s->ip=target;return; }
case UINT32_C(0x10aab): { /* mov edx, esi */ tick(s,UINT32_C(0x10aab),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x10aad): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x10aad),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x10ab2): { /* call 0x25a80 */ tick(s,UINT32_C(0x10ab2),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x10ab7),32);s->ip=target;return; }
case UINT32_C(0x10ab7): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x10ab7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x10abc): { /* mov byte ptr [eax + 0xc], 0x13 */ tick(s,UINT32_C(0x10abc),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x13),8); }
case UINT32_C(0x10ac0): { /* mov byte ptr [eax + 0xa], 2 */ tick(s,UINT32_C(0x10ac0),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x2),8); }
case UINT32_C(0x10ac4): { /* mov eax, dword ptr [0x6b728] */ tick(s,UINT32_C(0x10ac4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b728))),32)); }
case UINT32_C(0x10ac9): { /* mov edx, esi */ tick(s,UINT32_C(0x10ac9),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x10acb): { /* add eax, 2 */ tick(s,UINT32_C(0x10acb),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x10ace): { /* mov ebx, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x10ace),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32)); }
case UINT32_C(0x10ad1): { /* mov dword ptr [0x6b728], eax */ tick(s,UINT32_C(0x10ad1),5); wr(s,(sb(s,3)+(UINT32_C(0x6b728))),s->r[0],32); }
case UINT32_C(0x10ad6): { /* mov eax, 0x29 */ tick(s,UINT32_C(0x10ad6),5); s->r[0]=(UINT32_C(0x29)); }
case UINT32_C(0x10adb): { /* call 0x25abc */ tick(s,UINT32_C(0x10adb),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x10ae0),32);s->ip=target;return; }
case UINT32_C(0x10ae0): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x10ae0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x10ae5): { /* mov byte ptr [eax + 0xc], 0x13 */ tick(s,UINT32_C(0x10ae5),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x13),8); }
case UINT32_C(0x10ae9): { /* mov byte ptr [eax + 0xa], 6 */ tick(s,UINT32_C(0x10ae9),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x6),8); }
case UINT32_C(0x10aed): { /* mov eax, ecx */ tick(s,UINT32_C(0x10aed),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10aef): { /* call 0x25d38 */ tick(s,UINT32_C(0x10aef),5); uint32_t target=UINT32_C(0x25d38);push(s,UINT32_C(0x10af4),32);s->ip=target;return; }
case UINT32_C(0x10af4): { /* mov eax, ecx */ tick(s,UINT32_C(0x10af4),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10af6): { /* call 0x25cfc */ tick(s,UINT32_C(0x10af6),5); uint32_t target=UINT32_C(0x25cfc);push(s,UINT32_C(0x10afb),32);s->ip=target;return; }
case UINT32_C(0x10afb): { /* mov ecx, eax */ tick(s,UINT32_C(0x10afb),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x10afd): { /* xor eax, eax */ tick(s,UINT32_C(0x10afd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x10aff): { /* mov edx, dword ptr [0x6b728] */ tick(s,UINT32_C(0x10aff),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b728))),32)); }
case UINT32_C(0x10b05): { /* mov al, byte ptr [ecx + 0xa] */ tick(s,UINT32_C(0x10b05),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10b08): { /* add edx, eax */ tick(s,UINT32_C(0x10b08),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x10b0a): { /* mov dword ptr [0x6b728], edx */ tick(s,UINT32_C(0x10b0a),6); wr(s,(sb(s,3)+(UINT32_C(0x6b728))),s->r[2],32); }
case UINT32_C(0x10b10): { /* mov eax, ecx */ tick(s,UINT32_C(0x10b10),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10b12): { /* mov esp, ebp */ tick(s,UINT32_C(0x10b12),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x10b14): { /* pop ebp */ tick(s,UINT32_C(0x10b14),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x10b15): { /* pop edi */ tick(s,UINT32_C(0x10b15),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x10b16): { /* pop esi */ tick(s,UINT32_C(0x10b16),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x10b17): { /* pop edx */ tick(s,UINT32_C(0x10b17),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x10b18): { /* pop ecx */ tick(s,UINT32_C(0x10b18),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x10b19): { /* pop ebx */ tick(s,UINT32_C(0x10b19),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x10b1a): { /* ret  */ tick(s,UINT32_C(0x10b1a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x10b1c): { /* sbb eax, 0xd600010e */ tick(s,UINT32_C(0x10b1c),5); uint32_t a=s->r[0],b=UINT32_C(0xd600010e),v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x10b21): { /* or eax, dword ptr [ecx] */ tick(s,UINT32_C(0x10b21),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x10b23): { /* add dh, dl */ tick(s,UINT32_C(0x10b23),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x10b25): { /* or eax, dword ptr [ecx] */ tick(s,UINT32_C(0x10b25),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x10b27): { /* add dh, dl */ tick(s,UINT32_C(0x10b27),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x10b29): { /* or eax, dword ptr [ecx] */ tick(s,UINT32_C(0x10b29),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x10b2b): { /* add cl, ah */ tick(s,UINT32_C(0x10b2b),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10b2d): { /* or eax, dword ptr [ecx] */ tick(s,UINT32_C(0x10b2d),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x10b2f): { /* add dh, dl */ tick(s,UINT32_C(0x10b2f),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x10b31): { /* or eax, dword ptr [ecx] */ tick(s,UINT32_C(0x10b31),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x10b33): { /* add dh, dl */ tick(s,UINT32_C(0x10b33),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x10b35): { /* or eax, dword ptr [ecx] */ tick(s,UINT32_C(0x10b35),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x10b37): { /* add byte ptr [esp + ecx + 0xb7f0001], cl */ tick(s,UINT32_C(0x10b37),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xb7f0001) + s->r[4] + (s->r[1] * 1u))),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xb7f0001) + s->r[4] + (s->r[1] * 1u))),v,8); }
case UINT32_C(0x10b3e): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x10b3e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x10b40): { /* pop edx */ tick(s,UINT32_C(0x10b40),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x10b41): { /* or eax, 0x51530001 */ tick(s,UINT32_C(0x10b41),5); uint32_t a=s->r[0],b=UINT32_C(0x51530001),v=alu(s,5,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x10b46);return;
case UINT32_C(0x10b44): { /* push ebx */ tick(s,UINT32_C(0x10b44),1); push(s,s->r[3],32); }
case UINT32_C(0x10b45): { /* push ecx */ tick(s,UINT32_C(0x10b45),1); push(s,s->r[1],32); }
case UINT32_C(0x10b46): { /* push edx */ tick(s,UINT32_C(0x10b46),1); push(s,s->r[2],32); }
case UINT32_C(0x10b47): { /* push esi */ tick(s,UINT32_C(0x10b47),1); push(s,s->r[6],32); }
case UINT32_C(0x10b48): { /* push edi */ tick(s,UINT32_C(0x10b48),1); push(s,s->r[7],32); }
case UINT32_C(0x10b49): { /* push ebp */ tick(s,UINT32_C(0x10b49),1); push(s,s->r[5],32); }
case UINT32_C(0x10b4a): { /* mov ebp, esp */ tick(s,UINT32_C(0x10b4a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x10b4c): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x10b4c),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x10b4f): { /* mov ecx, eax */ tick(s,UINT32_C(0x10b4f),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x10b51): { /* mov al, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x10b51),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10b54): { /* and al, 0xf0 */ tick(s,UINT32_C(0x10b54),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10b56): { /* movzx edi, al */ tick(s,UINT32_C(0x10b56),3); s->r[7]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x10b59): { /* mov al, byte ptr [ecx + 0xb] */ tick(s,UINT32_C(0x10b59),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10b5c): { /* and al, 0xf */ tick(s,UINT32_C(0x10b5c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10b5e): { /* and eax, 0xff */ tick(s,UINT32_C(0x10b5e),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x10b63): { /* mov esi, dword ptr [ecx] */ tick(s,UINT32_C(0x10b63),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x10b65): { /* mov edx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x10b65),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x10b68): { /* sub eax, 2 */ tick(s,UINT32_C(0x10b68),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x10b6b): { /* mov dword ptr [ebp - 8], edx */ tick(s,UINT32_C(0x10b6b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x10b6e): { /* cmp eax, 9 */ tick(s,UINT32_C(0x10b6e),3); uint32_t a=s->r[0],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x10b71): { /* ja 0x10bd6 */ tick(s,UINT32_C(0x10b71),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x10bd6);return;} }
case UINT32_C(0x10b77): { /* jmp dword ptr cs:[eax*4 + 0x10b1c] */ tick(s,UINT32_C(0x10b77),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x10b1c) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x10b7f): { /* mov eax, esi */ tick(s,UINT32_C(0x10b7f),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x10b81): { /* call 0x25d1c */ tick(s,UINT32_C(0x10b81),5); uint32_t target=UINT32_C(0x25d1c);push(s,UINT32_C(0x10b86),32);s->ip=target;return; }
case UINT32_C(0x10b86): { /* mov al, byte ptr [ecx + 0xb] */ tick(s,UINT32_C(0x10b86),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10b89): { /* and al, 0xf */ tick(s,UINT32_C(0x10b89),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10b8b): { /* or al, 0x10 */ tick(s,UINT32_C(0x10b8b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10b8d): { /* mov byte ptr [ecx + 0xb], al */ tick(s,UINT32_C(0x10b8d),3); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x10b90): { /* cmp edi, 0x80 */ tick(s,UINT32_C(0x10b90),6); uint32_t a=s->r[7],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x10b96): { /* jne 0x10b9c */ tick(s,UINT32_C(0x10b96),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10b9c);return;} }
case UINT32_C(0x10b98): { /* mov al, 1 */ tick(s,UINT32_C(0x10b98),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10b9a): { /* jmp 0x10bc0 */ tick(s,UINT32_C(0x10b9a),2); s->ip=UINT32_C(0x10bc0);return; }
case UINT32_C(0x10b9c): { /* mov edx, 0x1a */ tick(s,UINT32_C(0x10b9c),5); s->r[2]=(UINT32_C(0x1a)); }
case UINT32_C(0x10ba1): { /* mov ebx, 1 */ tick(s,UINT32_C(0x10ba1),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x10ba6): { /* mov eax, ecx */ tick(s,UINT32_C(0x10ba6),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10ba8): { /* call 0x10fb0 */ tick(s,UINT32_C(0x10ba8),5); uint32_t target=UINT32_C(0x10fb0);push(s,UINT32_C(0x10bad),32);s->ip=target;return; }
case UINT32_C(0x10bad): { /* mov edx, 0x1a */ tick(s,UINT32_C(0x10bad),5); s->r[2]=(UINT32_C(0x1a)); }
case UINT32_C(0x10bb2): { /* mov ebx, 2 */ tick(s,UINT32_C(0x10bb2),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x10bb7): { /* mov eax, ecx */ tick(s,UINT32_C(0x10bb7),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10bb9): { /* call 0x10fb0 */ tick(s,UINT32_C(0x10bb9),5); uint32_t target=UINT32_C(0x10fb0);push(s,UINT32_C(0x10bbe),32);s->ip=target;return; }
case UINT32_C(0x10bbe): { /* mov al, 3 */ tick(s,UINT32_C(0x10bbe),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10bc0): { /* mov edx, 0x1a */ tick(s,UINT32_C(0x10bc0),5); s->r[2]=(UINT32_C(0x1a)); }
case UINT32_C(0x10bc5): { /* movsx ebx, al */ tick(s,UINT32_C(0x10bc5),3); s->r[3]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x10bc8): { /* mov eax, ecx */ tick(s,UINT32_C(0x10bc8),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10bca): { /* call 0x10fb0 */ tick(s,UINT32_C(0x10bca),5); uint32_t target=UINT32_C(0x10fb0);push(s,UINT32_C(0x10bcf),32);s->ip=target;return; }
case UINT32_C(0x10bcf): { /* mov eax, esi */ tick(s,UINT32_C(0x10bcf),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x10bd1): { /* call 0x25d38 */ tick(s,UINT32_C(0x10bd1),5); uint32_t target=UINT32_C(0x25d38);push(s,UINT32_C(0x10bd6),32);s->ip=target;return; }
case UINT32_C(0x10bd6): { /* mov eax, ecx */ tick(s,UINT32_C(0x10bd6),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10bd8): { /* mov esp, ebp */ tick(s,UINT32_C(0x10bd8),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x10bda): { /* pop ebp */ tick(s,UINT32_C(0x10bda),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x10bdb): { /* pop edi */ tick(s,UINT32_C(0x10bdb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x10bdc): { /* pop esi */ tick(s,UINT32_C(0x10bdc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x10bdd): { /* pop edx */ tick(s,UINT32_C(0x10bdd),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x10bde): { /* pop ecx */ tick(s,UINT32_C(0x10bde),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x10bdf): { /* pop ebx */ tick(s,UINT32_C(0x10bdf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x10be0): { /* ret  */ tick(s,UINT32_C(0x10be0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x10be1): { /* mov eax, esi */ tick(s,UINT32_C(0x10be1),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x10be3): { /* call 0x25d1c */ tick(s,UINT32_C(0x10be3),5); uint32_t target=UINT32_C(0x25d1c);push(s,UINT32_C(0x10be8),32);s->ip=target;return; }
case UINT32_C(0x10be8): { /* mov al, byte ptr [ecx + 0xb] */ tick(s,UINT32_C(0x10be8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10beb): { /* mov ebx, 8 */ tick(s,UINT32_C(0x10beb),5); s->r[3]=(UINT32_C(0x8)); }
case UINT32_C(0x10bf0): { /* and al, 0xf */ tick(s,UINT32_C(0x10bf0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10bf2): { /* xor edx, edx */ tick(s,UINT32_C(0x10bf2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x10bf4): { /* or al, 0x10 */ tick(s,UINT32_C(0x10bf4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10bf6): { /* mov dx, word ptr [ecx + 0xe] */ tick(s,UINT32_C(0x10bf6),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x10bfa): { /* mov byte ptr [ecx + 0xb], al */ tick(s,UINT32_C(0x10bfa),3); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x10bfd): { /* mov eax, 0x24 */ tick(s,UINT32_C(0x10bfd),5); s->r[0]=(UINT32_C(0x24)); }
case UINT32_C(0x10c02): { /* call 0x25abc */ tick(s,UINT32_C(0x10c02),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x10c07),32);s->ip=target;return; }
case UINT32_C(0x10c07): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x10c07),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x10c0c): { /* mov dl, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x10c0c),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10c0f): { /* or dl, 0x80 */ tick(s,UINT32_C(0x10c0f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10c12): { /* mov ebx, 1 */ tick(s,UINT32_C(0x10c12),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x10c17): { /* mov byte ptr [eax + 0xb], dl */ tick(s,UINT32_C(0x10c17),3); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x10c1a): { /* mov edx, 0x16 */ tick(s,UINT32_C(0x10c1a),5); s->r[2]=(UINT32_C(0x16)); }
case UINT32_C(0x10c1f): { /* mov eax, ecx */ tick(s,UINT32_C(0x10c1f),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10c21): { /* call 0x10fb0 */ tick(s,UINT32_C(0x10c21),5); uint32_t target=UINT32_C(0x10fb0);push(s,UINT32_C(0x10c26),32);s->ip=target;return; }
case UINT32_C(0x10c26): { /* cmp edi, 0x80 */ tick(s,UINT32_C(0x10c26),6); uint32_t a=s->r[7],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x10c2c): { /* je 0x10c7a */ tick(s,UINT32_C(0x10c2c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x10c7a);return;} }
case UINT32_C(0x10c2e): { /* mov eax, 0x24 */ tick(s,UINT32_C(0x10c2e),5); s->r[0]=(UINT32_C(0x24)); }
case UINT32_C(0x10c33): { /* xor edx, edx */ tick(s,UINT32_C(0x10c33),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x10c35): { /* mov ebx, 8 */ tick(s,UINT32_C(0x10c35),5); s->r[3]=(UINT32_C(0x8)); }
case UINT32_C(0x10c3a): { /* mov dx, word ptr [ecx + 0xe] */ tick(s,UINT32_C(0x10c3a),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x10c3e): { /* call 0x25abc */ tick(s,UINT32_C(0x10c3e),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x10c43),32);s->ip=target;return; }
case UINT32_C(0x10c43): { /* mov edx, 0x16 */ tick(s,UINT32_C(0x10c43),5); s->r[2]=(UINT32_C(0x16)); }
case UINT32_C(0x10c48): { /* mov ebx, 2 */ tick(s,UINT32_C(0x10c48),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x10c4d): { /* mov eax, ecx */ tick(s,UINT32_C(0x10c4d),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10c4f): { /* call 0x10fb0 */ tick(s,UINT32_C(0x10c4f),5); uint32_t target=UINT32_C(0x10fb0);push(s,UINT32_C(0x10c54),32);s->ip=target;return; }
case UINT32_C(0x10c54): { /* mov eax, 0x24 */ tick(s,UINT32_C(0x10c54),5); s->r[0]=(UINT32_C(0x24)); }
case UINT32_C(0x10c59): { /* xor edx, edx */ tick(s,UINT32_C(0x10c59),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x10c5b): { /* mov ebx, 8 */ tick(s,UINT32_C(0x10c5b),5); s->r[3]=(UINT32_C(0x8)); }
case UINT32_C(0x10c60): { /* mov dx, word ptr [ecx + 0xe] */ tick(s,UINT32_C(0x10c60),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x10c64): { /* call 0x25abc */ tick(s,UINT32_C(0x10c64),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x10c69),32);s->ip=target;return; }
case UINT32_C(0x10c69): { /* mov edx, 0x16 */ tick(s,UINT32_C(0x10c69),5); s->r[2]=(UINT32_C(0x16)); }
case UINT32_C(0x10c6e): { /* mov ebx, 3 */ tick(s,UINT32_C(0x10c6e),5); s->r[3]=(UINT32_C(0x3)); }
case UINT32_C(0x10c73): { /* mov eax, ecx */ tick(s,UINT32_C(0x10c73),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10c75): { /* call 0x10fb0 */ tick(s,UINT32_C(0x10c75),5); uint32_t target=UINT32_C(0x10fb0);push(s,UINT32_C(0x10c7a),32);s->ip=target;return; }
case UINT32_C(0x10c7a): { /* mov eax, esi */ tick(s,UINT32_C(0x10c7a),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x10c7c): { /* call 0x25d38 */ tick(s,UINT32_C(0x10c7c),5); uint32_t target=UINT32_C(0x25d38);push(s,UINT32_C(0x10c81),32);s->ip=target;return; }
case UINT32_C(0x10c81): { /* mov eax, ecx */ tick(s,UINT32_C(0x10c81),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10c83): { /* mov esp, ebp */ tick(s,UINT32_C(0x10c83),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x10c85): { /* pop ebp */ tick(s,UINT32_C(0x10c85),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x10c86): { /* pop edi */ tick(s,UINT32_C(0x10c86),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x10c87): { /* pop esi */ tick(s,UINT32_C(0x10c87),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x10c88): { /* pop edx */ tick(s,UINT32_C(0x10c88),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x10c89): { /* pop ecx */ tick(s,UINT32_C(0x10c89),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x10c8a): { /* pop ebx */ tick(s,UINT32_C(0x10c8a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x10c8b): { /* ret  */ tick(s,UINT32_C(0x10c8b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x10c8c): { /* mov eax, ecx */ tick(s,UINT32_C(0x10c8c),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10c8e): { /* call 0x25d1c */ tick(s,UINT32_C(0x10c8e),5); uint32_t target=UINT32_C(0x25d1c);push(s,UINT32_C(0x10c93),32);s->ip=target;return; }
case UINT32_C(0x10c93): { /* cmp edi, 0x80 */ tick(s,UINT32_C(0x10c93),6); uint32_t a=s->r[7],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x10c99): { /* jne 0x10ca2 */ tick(s,UINT32_C(0x10c99),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10ca2);return;} }
case UINT32_C(0x10c9b): { /* mov ebx, 1 */ tick(s,UINT32_C(0x10c9b),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x10ca0): { /* jmp 0x10ca7 */ tick(s,UINT32_C(0x10ca0),2); s->ip=UINT32_C(0x10ca7);return; }
case UINT32_C(0x10ca2): { /* mov ebx, 3 */ tick(s,UINT32_C(0x10ca2),5); s->r[3]=(UINT32_C(0x3)); }
case UINT32_C(0x10ca7): { /* mov edx, 0x19 */ tick(s,UINT32_C(0x10ca7),5); s->r[2]=(UINT32_C(0x19)); }
case UINT32_C(0x10cac): { /* mov eax, ecx */ tick(s,UINT32_C(0x10cac),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10cae): { /* call 0x10fb0 */ tick(s,UINT32_C(0x10cae),5); uint32_t target=UINT32_C(0x10fb0);push(s,UINT32_C(0x10cb3),32);s->ip=target;return; }
case UINT32_C(0x10cb3): { /* mov eax, 0x25 */ tick(s,UINT32_C(0x10cb3),5); s->r[0]=(UINT32_C(0x25)); }
case UINT32_C(0x10cb8): { /* xor edx, edx */ tick(s,UINT32_C(0x10cb8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x10cba): { /* mov ebx, 8 */ tick(s,UINT32_C(0x10cba),5); s->r[3]=(UINT32_C(0x8)); }
case UINT32_C(0x10cbf): { /* mov dx, word ptr [ecx + 0x10] */ tick(s,UINT32_C(0x10cbf),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x10cc3): { /* call 0x25abc */ tick(s,UINT32_C(0x10cc3),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x10cc8),32);s->ip=target;return; }
case UINT32_C(0x10cc8): { /* cmp edi, 0x80 */ tick(s,UINT32_C(0x10cc8),6); uint32_t a=s->r[7],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x10cce): { /* jne 0x10cdb */ tick(s,UINT32_C(0x10cce),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10cdb);return;} }
case UINT32_C(0x10cd0): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x10cd0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x10cd5): { /* or byte ptr [eax + 0xb], 0x80 */ tick(s,UINT32_C(0x10cd5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),v,8); }
case UINT32_C(0x10cd9): { /* jmp 0x10d27 */ tick(s,UINT32_C(0x10cd9),2); s->ip=UINT32_C(0x10d27);return; }
case UINT32_C(0x10cdb): { /* mov edx, 0x19 */ tick(s,UINT32_C(0x10cdb),5); s->r[2]=(UINT32_C(0x19)); }
case UINT32_C(0x10ce0): { /* mov ebx, 2 */ tick(s,UINT32_C(0x10ce0),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x10ce5): { /* mov eax, ecx */ tick(s,UINT32_C(0x10ce5),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10ce7): { /* call 0x10fb0 */ tick(s,UINT32_C(0x10ce7),5); uint32_t target=UINT32_C(0x10fb0);push(s,UINT32_C(0x10cec),32);s->ip=target;return; }
case UINT32_C(0x10cec): { /* mov eax, 0x25 */ tick(s,UINT32_C(0x10cec),5); s->r[0]=(UINT32_C(0x25)); }
case UINT32_C(0x10cf1): { /* xor edx, edx */ tick(s,UINT32_C(0x10cf1),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x10cf3): { /* mov ebx, 8 */ tick(s,UINT32_C(0x10cf3),5); s->r[3]=(UINT32_C(0x8)); }
case UINT32_C(0x10cf8): { /* mov dx, word ptr [ecx + 0x10] */ tick(s,UINT32_C(0x10cf8),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x10cfc): { /* call 0x25abc */ tick(s,UINT32_C(0x10cfc),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x10d01),32);s->ip=target;return; }
case UINT32_C(0x10d01): { /* mov edx, 0x19 */ tick(s,UINT32_C(0x10d01),5); s->r[2]=(UINT32_C(0x19)); }
case UINT32_C(0x10d06): { /* mov ebx, 1 */ tick(s,UINT32_C(0x10d06),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x10d0b): { /* mov eax, ecx */ tick(s,UINT32_C(0x10d0b),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10d0d): { /* call 0x10fb0 */ tick(s,UINT32_C(0x10d0d),5); uint32_t target=UINT32_C(0x10fb0);push(s,UINT32_C(0x10d12),32);s->ip=target;return; }
case UINT32_C(0x10d12): { /* mov eax, 0x25 */ tick(s,UINT32_C(0x10d12),5); s->r[0]=(UINT32_C(0x25)); }
case UINT32_C(0x10d17): { /* xor edx, edx */ tick(s,UINT32_C(0x10d17),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x10d19): { /* mov ebx, 8 */ tick(s,UINT32_C(0x10d19),5); s->r[3]=(UINT32_C(0x8)); }
case UINT32_C(0x10d1e): { /* mov dx, word ptr [ecx + 0x10] */ tick(s,UINT32_C(0x10d1e),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x10d22): { /* call 0x25abc */ tick(s,UINT32_C(0x10d22),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x10d27),32);s->ip=target;return; }
case UINT32_C(0x10d27): { /* mov al, byte ptr [ecx + 0xb] */ tick(s,UINT32_C(0x10d27),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10d2a): { /* and al, 0xf */ tick(s,UINT32_C(0x10d2a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10d2c): { /* or al, 0x10 */ tick(s,UINT32_C(0x10d2c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10d2e): { /* mov byte ptr [ecx + 0xb], al */ tick(s,UINT32_C(0x10d2e),3); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x10d31): { /* mov eax, ecx */ tick(s,UINT32_C(0x10d31),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10d33): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x10d33),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x10d36): { /* call 0x25d38 */ tick(s,UINT32_C(0x10d36),5); uint32_t target=UINT32_C(0x25d38);push(s,UINT32_C(0x10d3b),32);s->ip=target;return; }
case UINT32_C(0x10d3b): { /* xor eax, eax */ tick(s,UINT32_C(0x10d3b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x10d3d): { /* mov al, byte ptr [edx + 0xa] */ tick(s,UINT32_C(0x10d3d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10d40): { /* mov edx, dword ptr [0x6b728] */ tick(s,UINT32_C(0x10d40),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b728))),32)); }
case UINT32_C(0x10d46): { /* sub edx, eax */ tick(s,UINT32_C(0x10d46),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x10d48): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x10d48),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x10d4b): { /* mov dword ptr [0x6b728], edx */ tick(s,UINT32_C(0x10d4b),6); wr(s,(sb(s,3)+(UINT32_C(0x6b728))),s->r[2],32); }
case UINT32_C(0x10d51): { /* mov esp, ebp */ tick(s,UINT32_C(0x10d51),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x10d53): { /* pop ebp */ tick(s,UINT32_C(0x10d53),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x10d54): { /* pop edi */ tick(s,UINT32_C(0x10d54),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x10d55): { /* pop esi */ tick(s,UINT32_C(0x10d55),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x10d56): { /* pop edx */ tick(s,UINT32_C(0x10d56),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x10d57): { /* pop ecx */ tick(s,UINT32_C(0x10d57),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x10d58): { /* pop ebx */ tick(s,UINT32_C(0x10d58),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x10d59): { /* ret  */ tick(s,UINT32_C(0x10d59),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x10d5a): { /* mov eax, esi */ tick(s,UINT32_C(0x10d5a),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x10d5c): { /* call 0x25d1c */ tick(s,UINT32_C(0x10d5c),5); uint32_t target=UINT32_C(0x25d1c);push(s,UINT32_C(0x10d61),32);s->ip=target;return; }
case UINT32_C(0x10d61): { /* mov eax, dword ptr [ecx + 0x1c] */ tick(s,UINT32_C(0x10d61),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[1])),32)); }
case UINT32_C(0x10d64): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x10d64),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x10d67): { /* mov al, byte ptr [ecx + 0xb] */ tick(s,UINT32_C(0x10d67),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10d6a): { /* and al, 0xf */ tick(s,UINT32_C(0x10d6a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10d6c): { /* or al, 0x10 */ tick(s,UINT32_C(0x10d6c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10d6e): { /* mov byte ptr [ecx + 0xb], al */ tick(s,UINT32_C(0x10d6e),3); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x10d71): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x10d71),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x10d74): { /* and eax, 0xff00 */ tick(s,UINT32_C(0x10d74),5); uint32_t a=s->r[0],b=UINT32_C(0xff00),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x10d79): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x10d79),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x10d7c): { /* cmp edi, 0x80 */ tick(s,UINT32_C(0x10d7c),6); uint32_t a=s->r[7],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x10d82): { /* jne 0x10d8e */ tick(s,UINT32_C(0x10d82),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10d8e);return;} }
case UINT32_C(0x10d84): { /* sar eax, 8 */ tick(s,UINT32_C(0x10d84),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x10d87): { /* mov dword ptr [ecx + 0x1c], eax */ tick(s,UINT32_C(0x10d87),3); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[1])),s->r[0],32); }
case UINT32_C(0x10d8a): { /* mov al, 1 */ tick(s,UINT32_C(0x10d8a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10d8c): { /* jmp 0x10deb */ tick(s,UINT32_C(0x10d8c),2); s->ip=UINT32_C(0x10deb);return; }
case UINT32_C(0x10d8e): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x10d8e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x10d91): { /* mov edx, 0x1b */ tick(s,UINT32_C(0x10d91),5); s->r[2]=(UINT32_C(0x1b)); }
case UINT32_C(0x10d96): { /* mov bl, byte ptr [ecx + 0xa] */ tick(s,UINT32_C(0x10d96),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10d99): { /* and eax, 0xff000000 */ tick(s,UINT32_C(0x10d99),5); uint32_t a=s->r[0],b=UINT32_C(0xff000000),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x10d9e): { /* sub bl, 2 */ tick(s,UINT32_C(0x10d9e),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10da1): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x10da1),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x10da4): { /* mov byte ptr [ecx + 0xa], bl */ tick(s,UINT32_C(0x10da4),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x10da7): { /* mov ebx, 1 */ tick(s,UINT32_C(0x10da7),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x10dac): { /* mov dword ptr [ecx + 0x1c], eax */ tick(s,UINT32_C(0x10dac),3); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[1])),s->r[0],32); }
case UINT32_C(0x10daf): { /* mov eax, ecx */ tick(s,UINT32_C(0x10daf),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10db1): { /* call 0x10fb0 */ tick(s,UINT32_C(0x10db1),5); uint32_t target=UINT32_C(0x10fb0);push(s,UINT32_C(0x10db6),32);s->ip=target;return; }
case UINT32_C(0x10db6): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x10db6),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x10db9): { /* and edx, 0xff0000 */ tick(s,UINT32_C(0x10db9),6); uint32_t a=s->r[2],b=UINT32_C(0xff0000),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x10dbf): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x10dbf),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x10dc4): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x10dc4),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x10dc7): { /* mov ebx, 2 */ tick(s,UINT32_C(0x10dc7),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x10dcc): { /* mov dword ptr [eax + 0x1c], edx */ tick(s,UINT32_C(0x10dcc),3); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),s->r[2],32); }
case UINT32_C(0x10dcf): { /* mov edx, 0x1b */ tick(s,UINT32_C(0x10dcf),5); s->r[2]=(UINT32_C(0x1b)); }
case UINT32_C(0x10dd4): { /* mov eax, ecx */ tick(s,UINT32_C(0x10dd4),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10dd6): { /* call 0x10fb0 */ tick(s,UINT32_C(0x10dd6),5); uint32_t target=UINT32_C(0x10fb0);push(s,UINT32_C(0x10ddb),32);s->ip=target;return; }
case UINT32_C(0x10ddb): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x10ddb),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x10dde): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x10dde),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x10de3): { /* sar edx, 8 */ tick(s,UINT32_C(0x10de3),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x8),32);s->r[2]=(v); }
case UINT32_C(0x10de6): { /* mov dword ptr [eax + 0x1c], edx */ tick(s,UINT32_C(0x10de6),3); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),s->r[2],32); }
case UINT32_C(0x10de9): { /* mov al, 3 */ tick(s,UINT32_C(0x10de9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10deb): { /* mov edx, 0x1b */ tick(s,UINT32_C(0x10deb),5); s->r[2]=(UINT32_C(0x1b)); }
case UINT32_C(0x10df0): { /* movsx ebx, al */ tick(s,UINT32_C(0x10df0),3); s->r[3]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x10df3): { /* mov eax, ecx */ tick(s,UINT32_C(0x10df3),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10df5): { /* call 0x10fb0 */ tick(s,UINT32_C(0x10df5),5); uint32_t target=UINT32_C(0x10fb0);push(s,UINT32_C(0x10dfa),32);s->ip=target;return; }
case UINT32_C(0x10dfa): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x10dfa),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x10dfd): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x10dfd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x10e02): { /* and edx, 0xff */ tick(s,UINT32_C(0x10e02),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x10e08): { /* mov dword ptr [eax + 0x1c], edx */ tick(s,UINT32_C(0x10e08),3); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),s->r[2],32); }
case UINT32_C(0x10e0b): { /* mov eax, esi */ tick(s,UINT32_C(0x10e0b),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x10e0d): { /* call 0x25d38 */ tick(s,UINT32_C(0x10e0d),5); uint32_t target=UINT32_C(0x25d38);push(s,UINT32_C(0x10e12),32);s->ip=target;return; }
case UINT32_C(0x10e12): { /* mov eax, ecx */ tick(s,UINT32_C(0x10e12),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10e14): { /* mov esp, ebp */ tick(s,UINT32_C(0x10e14),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x10e16): { /* pop ebp */ tick(s,UINT32_C(0x10e16),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x10e17): { /* pop edi */ tick(s,UINT32_C(0x10e17),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x10e18): { /* pop esi */ tick(s,UINT32_C(0x10e18),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x10e19): { /* pop edx */ tick(s,UINT32_C(0x10e19),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x10e1a): { /* pop ecx */ tick(s,UINT32_C(0x10e1a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x10e1b): { /* pop ebx */ tick(s,UINT32_C(0x10e1b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x10e1c): { /* ret  */ tick(s,UINT32_C(0x10e1c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x10e1d): { /* mov bh, byte ptr [ecx + 9] */ tick(s,UINT32_C(0x10e1d),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x10e20): { /* cmp bh, 0x4a */ tick(s,UINT32_C(0x10e20),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4a),v=alu(s,2,a,b,8); }
case UINT32_C(0x10e23): { /* jne 0x10edc */ tick(s,UINT32_C(0x10e23),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10edc);return;} }
case UINT32_C(0x10e29): { /* mov eax, esi */ tick(s,UINT32_C(0x10e29),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x10e2b): { /* call 0x25d1c */ tick(s,UINT32_C(0x10e2b),5); uint32_t target=UINT32_C(0x25d1c);push(s,UINT32_C(0x10e30),32);s->ip=target;return; }
case UINT32_C(0x10e30): { /* mov al, byte ptr [ecx + 0xb] */ tick(s,UINT32_C(0x10e30),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10e33): { /* and al, 0xf */ tick(s,UINT32_C(0x10e33),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10e35): { /* or al, 0x10 */ tick(s,UINT32_C(0x10e35),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10e37): { /* mov byte ptr [ecx + 0xb], al */ tick(s,UINT32_C(0x10e37),3); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x10e3a): { /* cmp edi, 0x80 */ tick(s,UINT32_C(0x10e3a),6); uint32_t a=s->r[7],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x10e40): { /* jne 0x10e48 */ tick(s,UINT32_C(0x10e40),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10e48);return;} }
case UINT32_C(0x10e42): { /* mov byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x10e42),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x10e46): { /* jmp 0x10e9c */ tick(s,UINT32_C(0x10e46),2); s->ip=UINT32_C(0x10e9c);return; }
case UINT32_C(0x10e48): { /* mov eax, 0x4a */ tick(s,UINT32_C(0x10e48),5); s->r[0]=(UINT32_C(0x4a)); }
case UINT32_C(0x10e4d): { /* xor edx, edx */ tick(s,UINT32_C(0x10e4d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x10e4f): { /* mov ebx, 0x12 */ tick(s,UINT32_C(0x10e4f),5); s->r[3]=(UINT32_C(0x12)); }
case UINT32_C(0x10e54): { /* mov dx, word ptr [ecx + 0xe] */ tick(s,UINT32_C(0x10e54),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x10e58): { /* call 0x25b04 */ tick(s,UINT32_C(0x10e58),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x10e5d),32);s->ip=target;return; }
case UINT32_C(0x10e5d): { /* mov edx, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x10e5d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32)); }
case UINT32_C(0x10e60): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x10e60),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x10e65): { /* inc edx */ tick(s,UINT32_C(0x10e65),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x10e66): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x10e66),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x10e69): { /* mov edx, dword ptr [ecx + 0x18] */ tick(s,UINT32_C(0x10e69),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[1])),32)); }
case UINT32_C(0x10e6c): { /* mov ebx, 0x12 */ tick(s,UINT32_C(0x10e6c),5); s->r[3]=(UINT32_C(0x12)); }
case UINT32_C(0x10e71): { /* mov dword ptr [eax + 0x18], edx */ tick(s,UINT32_C(0x10e71),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),s->r[2],32); }
case UINT32_C(0x10e74): { /* xor edx, edx */ tick(s,UINT32_C(0x10e74),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x10e76): { /* mov eax, 0x4a */ tick(s,UINT32_C(0x10e76),5); s->r[0]=(UINT32_C(0x4a)); }
case UINT32_C(0x10e7b): { /* mov dx, word ptr [ecx + 0xe] */ tick(s,UINT32_C(0x10e7b),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x10e7f): { /* call 0x25b04 */ tick(s,UINT32_C(0x10e7f),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x10e84),32);s->ip=target;return; }
case UINT32_C(0x10e84): { /* mov edx, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x10e84),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32)); }
case UINT32_C(0x10e87): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x10e87),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x10e8c): { /* add edx, 2 */ tick(s,UINT32_C(0x10e8c),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x10e8f): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x10e8f),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x10e92): { /* mov edx, dword ptr [ecx + 0x18] */ tick(s,UINT32_C(0x10e92),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[1])),32)); }
case UINT32_C(0x10e95): { /* mov dword ptr [eax + 0x18], edx */ tick(s,UINT32_C(0x10e95),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),s->r[2],32); }
case UINT32_C(0x10e98): { /* mov byte ptr [ebp - 4], 3 */ tick(s,UINT32_C(0x10e98),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x3),8); }
case UINT32_C(0x10e9c): { /* mov eax, 0x4a */ tick(s,UINT32_C(0x10e9c),5); s->r[0]=(UINT32_C(0x4a)); }
case UINT32_C(0x10ea1): { /* xor edx, edx */ tick(s,UINT32_C(0x10ea1),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x10ea3): { /* mov ebx, 0x12 */ tick(s,UINT32_C(0x10ea3),5); s->r[3]=(UINT32_C(0x12)); }
case UINT32_C(0x10ea8): { /* mov dx, word ptr [ecx + 0xe] */ tick(s,UINT32_C(0x10ea8),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x10eac): { /* call 0x25b04 */ tick(s,UINT32_C(0x10eac),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x10eb1),32);s->ip=target;return; }
case UINT32_C(0x10eb1): { /* mov eax, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x10eb1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x10eb4): { /* mov edx, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x10eb4),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32)); }
case UINT32_C(0x10eb7): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x10eb7),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x10eba): { /* add edx, eax */ tick(s,UINT32_C(0x10eba),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x10ebc): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x10ebc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x10ec1): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x10ec1),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x10ec4): { /* mov edx, dword ptr [ecx + 0x18] */ tick(s,UINT32_C(0x10ec4),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[1])),32)); }
case UINT32_C(0x10ec7): { /* mov dword ptr [eax + 0x18], edx */ tick(s,UINT32_C(0x10ec7),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),s->r[2],32); }
case UINT32_C(0x10eca): { /* mov eax, esi */ tick(s,UINT32_C(0x10eca),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x10ecc): { /* call 0x25d38 */ tick(s,UINT32_C(0x10ecc),5); uint32_t target=UINT32_C(0x25d38);push(s,UINT32_C(0x10ed1),32);s->ip=target;return; }
case UINT32_C(0x10ed1): { /* mov eax, ecx */ tick(s,UINT32_C(0x10ed1),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10ed3): { /* mov esp, ebp */ tick(s,UINT32_C(0x10ed3),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x10ed5): { /* pop ebp */ tick(s,UINT32_C(0x10ed5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x10ed6): { /* pop edi */ tick(s,UINT32_C(0x10ed6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x10ed7): { /* pop esi */ tick(s,UINT32_C(0x10ed7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x10ed8): { /* pop edx */ tick(s,UINT32_C(0x10ed8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x10ed9): { /* pop ecx */ tick(s,UINT32_C(0x10ed9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x10eda): { /* pop ebx */ tick(s,UINT32_C(0x10eda),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x10edb): { /* ret  */ tick(s,UINT32_C(0x10edb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x10edc): { /* cmp bh, 0x21 */ tick(s,UINT32_C(0x10edc),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x10edf): { /* je 0x10eea */ tick(s,UINT32_C(0x10edf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x10eea);return;} }
case UINT32_C(0x10ee1): { /* cmp bh, 0x22 */ tick(s,UINT32_C(0x10ee1),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x10ee4): { /* jne 0x10bd6 */ tick(s,UINT32_C(0x10ee4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10bd6);return;} }
case UINT32_C(0x10eea): { /* mov eax, ecx */ tick(s,UINT32_C(0x10eea),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10eec): { /* call 0x25d1c */ tick(s,UINT32_C(0x10eec),5); uint32_t target=UINT32_C(0x25d1c);push(s,UINT32_C(0x10ef1),32);s->ip=target;return; }
case UINT32_C(0x10ef1): { /* cmp byte ptr [ecx + 9], 0x21 */ tick(s,UINT32_C(0x10ef1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[1])),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x10ef5): { /* jne 0x10f18 */ tick(s,UINT32_C(0x10ef5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10f18);return;} }
case UINT32_C(0x10ef7): { /* mov eax, 0x2b */ tick(s,UINT32_C(0x10ef7),5); s->r[0]=(UINT32_C(0x2b)); }
case UINT32_C(0x10efc): { /* mov edx, 8 */ tick(s,UINT32_C(0x10efc),5); s->r[2]=(UINT32_C(0x8)); }
case UINT32_C(0x10f01): { /* mov ebx, 4 */ tick(s,UINT32_C(0x10f01),5); s->r[3]=(UINT32_C(0x4)); }
case UINT32_C(0x10f06): { /* call 0x25abc */ tick(s,UINT32_C(0x10f06),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x10f0b),32);s->ip=target;return; }
case UINT32_C(0x10f0b): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x10f0b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x10f10): { /* mov byte ptr [eax + 0xc], 0x11 */ tick(s,UINT32_C(0x10f10),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x11),8); }
case UINT32_C(0x10f14): { /* mov byte ptr [eax + 0xa], 2 */ tick(s,UINT32_C(0x10f14),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x2),8); }
case UINT32_C(0x10f18): { /* mov edx, 0x1a */ tick(s,UINT32_C(0x10f18),5); s->r[2]=(UINT32_C(0x1a)); }
case UINT32_C(0x10f1d): { /* mov eax, ecx */ tick(s,UINT32_C(0x10f1d),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10f1f): { /* xor ebx, ebx */ tick(s,UINT32_C(0x10f1f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x10f21): { /* call 0x10fb0 */ tick(s,UINT32_C(0x10f21),5); uint32_t target=UINT32_C(0x10fb0);push(s,UINT32_C(0x10f26),32);s->ip=target;return; }
case UINT32_C(0x10f26): { /* mov edx, 0x1a */ tick(s,UINT32_C(0x10f26),5); s->r[2]=(UINT32_C(0x1a)); }
case UINT32_C(0x10f2b): { /* mov ebx, 1 */ tick(s,UINT32_C(0x10f2b),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x10f30): { /* mov eax, ecx */ tick(s,UINT32_C(0x10f30),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10f32): { /* call 0x10fb0 */ tick(s,UINT32_C(0x10f32),5); uint32_t target=UINT32_C(0x10fb0);push(s,UINT32_C(0x10f37),32);s->ip=target;return; }
case UINT32_C(0x10f37): { /* mov edx, 0x1a */ tick(s,UINT32_C(0x10f37),5); s->r[2]=(UINT32_C(0x1a)); }
case UINT32_C(0x10f3c): { /* mov ebx, 2 */ tick(s,UINT32_C(0x10f3c),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x10f41): { /* mov eax, ecx */ tick(s,UINT32_C(0x10f41),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10f43): { /* call 0x10fb0 */ tick(s,UINT32_C(0x10f43),5); uint32_t target=UINT32_C(0x10fb0);push(s,UINT32_C(0x10f48),32);s->ip=target;return; }
case UINT32_C(0x10f48): { /* mov edx, 0x1a */ tick(s,UINT32_C(0x10f48),5); s->r[2]=(UINT32_C(0x1a)); }
case UINT32_C(0x10f4d): { /* mov ebx, 3 */ tick(s,UINT32_C(0x10f4d),5); s->r[3]=(UINT32_C(0x3)); }
case UINT32_C(0x10f52): { /* mov eax, ecx */ tick(s,UINT32_C(0x10f52),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10f54): { /* call 0x10fb0 */ tick(s,UINT32_C(0x10f54),5); uint32_t target=UINT32_C(0x10fb0);push(s,UINT32_C(0x10f59),32);s->ip=target;return; }
case UINT32_C(0x10f59): { /* cmp byte ptr [ecx + 9], 0x22 */ tick(s,UINT32_C(0x10f59),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[1])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x10f5d): { /* jne 0x10f80 */ tick(s,UINT32_C(0x10f5d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10f80);return;} }
case UINT32_C(0x10f5f): { /* mov eax, 0x29 */ tick(s,UINT32_C(0x10f5f),5); s->r[0]=(UINT32_C(0x29)); }
case UINT32_C(0x10f64): { /* mov edx, 8 */ tick(s,UINT32_C(0x10f64),5); s->r[2]=(UINT32_C(0x8)); }
case UINT32_C(0x10f69): { /* mov ebx, 4 */ tick(s,UINT32_C(0x10f69),5); s->r[3]=(UINT32_C(0x4)); }
case UINT32_C(0x10f6e): { /* call 0x25abc */ tick(s,UINT32_C(0x10f6e),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x10f73),32);s->ip=target;return; }
case UINT32_C(0x10f73): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x10f73),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x10f78): { /* mov byte ptr [eax + 0xc], 0x11 */ tick(s,UINT32_C(0x10f78),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x11),8); }
case UINT32_C(0x10f7c): { /* mov byte ptr [eax + 0xa], 2 */ tick(s,UINT32_C(0x10f7c),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x2),8); }
case UINT32_C(0x10f80): { /* mov eax, ecx */ tick(s,UINT32_C(0x10f80),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10f82): { /* call 0x25d38 */ tick(s,UINT32_C(0x10f82),5); uint32_t target=UINT32_C(0x25d38);push(s,UINT32_C(0x10f87),32);s->ip=target;return; }
case UINT32_C(0x10f87): { /* mov eax, ecx */ tick(s,UINT32_C(0x10f87),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x10f89): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x10f89),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x10f8c): { /* call 0x25cfc */ tick(s,UINT32_C(0x10f8c),5); uint32_t target=UINT32_C(0x25cfc);push(s,UINT32_C(0x10f91),32);s->ip=target;return; }
case UINT32_C(0x10f91): { /* xor eax, eax */ tick(s,UINT32_C(0x10f91),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x10f93): { /* mov ebx, dword ptr [0x6b728] */ tick(s,UINT32_C(0x10f93),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6b728))),32)); }
case UINT32_C(0x10f99): { /* mov al, byte ptr [edx + 0xa] */ tick(s,UINT32_C(0x10f99),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10f9c): { /* sub ebx, eax */ tick(s,UINT32_C(0x10f9c),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x10f9e): { /* mov dword ptr [0x6b728], ebx */ tick(s,UINT32_C(0x10f9e),6); wr(s,(sb(s,3)+(UINT32_C(0x6b728))),s->r[3],32); }
case UINT32_C(0x10fa4): { /* mov eax, edx */ tick(s,UINT32_C(0x10fa4),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x10fa6): { /* mov esp, ebp */ tick(s,UINT32_C(0x10fa6),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x10fa8): { /* pop ebp */ tick(s,UINT32_C(0x10fa8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x10fa9): { /* pop edi */ tick(s,UINT32_C(0x10fa9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x10faa): { /* pop esi */ tick(s,UINT32_C(0x10faa),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x10fab): { /* pop edx */ tick(s,UINT32_C(0x10fab),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x10fac): { /* pop ecx */ tick(s,UINT32_C(0x10fac),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x10fad): { /* pop ebx */ tick(s,UINT32_C(0x10fad),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x10fae): { /* ret  */ tick(s,UINT32_C(0x10fae),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x10fb0): { /* push ecx */ tick(s,UINT32_C(0x10fb0),1); push(s,s->r[1],32); }
case UINT32_C(0x10fb1): { /* push esi */ tick(s,UINT32_C(0x10fb1),1); push(s,s->r[6],32); }
case UINT32_C(0x10fb2): { /* push edi */ tick(s,UINT32_C(0x10fb2),1); push(s,s->r[7],32); }
case UINT32_C(0x10fb3): { /* push ebp */ tick(s,UINT32_C(0x10fb3),1); push(s,s->r[5],32); }
case UINT32_C(0x10fb4): { /* mov ebp, esp */ tick(s,UINT32_C(0x10fb4),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x10fb6): { /* sub esp, 4 */ tick(s,UINT32_C(0x10fb6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x10fb9): { /* mov edi, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x10fb9),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x10fbf): { /* mov ecx, eax */ tick(s,UINT32_C(0x10fbf),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x10fc1): { /* mov esi, edx */ tick(s,UINT32_C(0x10fc1),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x10fc3): { /* mov byte ptr [ebp - 4], bl */ tick(s,UINT32_C(0x10fc3),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x10fc6): { /* xor edx, edx */ tick(s,UINT32_C(0x10fc6),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x10fc8): { /* mov ebx, esi */ tick(s,UINT32_C(0x10fc8),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x10fca): { /* mov dx, word ptr [eax + 0xe] */ tick(s,UINT32_C(0x10fca),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x10fce): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x10fce),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x10fd3): { /* call 0x25b04 */ tick(s,UINT32_C(0x10fd3),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x10fd8),32);s->ip=target;return; }
case UINT32_C(0x10fd8): { /* cmp byte ptr [ecx + 9], 0x21 */ tick(s,UINT32_C(0x10fd8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[1])),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x10fdc): { /* jne 0x10ffc */ tick(s,UINT32_C(0x10fdc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10ffc);return;} }
case UINT32_C(0x10fde): { /* mov edi, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x10fde),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x10fe4): { /* mov edx, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x10fe4),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x10fe7): { /* mov dword ptr [edi + 0x18], 0 */ tick(s,UINT32_C(0x10fe7),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[7])),UINT32_C(0x0),32); }
case UINT32_C(0x10fee): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x10fee),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x10ff1): { /* mov word ptr [edi + 0xe], 8 */ tick(s,UINT32_C(0x10ff1),6); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[7])),UINT32_C(0x8),16); }
case UINT32_C(0x10ff7): { /* mov dword ptr [edi + 0x14], edx */ tick(s,UINT32_C(0x10ff7),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[7])),s->r[2],32); }
case UINT32_C(0x10ffa): { /* jmp 0x11016 */ tick(s,UINT32_C(0x10ffa),2); s->ip=UINT32_C(0x11016);return; }
case UINT32_C(0x10ffc): { /* mov edx, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x10ffc),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x10fff): { /* mov ebx, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x10fff),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32)); }
s->ip=UINT32_C(0x11002);return;
default: fail(s,"untranslated instruction address"); }}
