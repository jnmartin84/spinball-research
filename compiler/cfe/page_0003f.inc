static void page_3f(CPU *s) { switch(s->ip) {
case UINT32_C(0x3f001): { /* mov ebx, eax */ tick(s,UINT32_C(0x3f001),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3f003): { /* jmp 0x3ef2d */ tick(s,UINT32_C(0x3f003),5); s->ip=UINT32_C(0x3ef2d);return; }
case UINT32_C(0x3f008): { /* mov al, dl */ tick(s,UINT32_C(0x3f008),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f00a): { /* sub al, 2 */ tick(s,UINT32_C(0x3f00a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f00c): { /* cmp al, 5 */ tick(s,UINT32_C(0x3f00c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f00e): { /* ja 0x3f031 */ tick(s,UINT32_C(0x3f00e),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f031);return;} }
case UINT32_C(0x3f010): { /* movzx eax, al */ tick(s,UINT32_C(0x3f010),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3f013): { /* jmp dword ptr cs:[eax*4 + 0x3ee14] */ tick(s,UINT32_C(0x3f013),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3ee14) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x3f01b): { /* push dword ptr [0x6ccfc] */ tick(s,UINT32_C(0x3f01b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccfc))),32),32); }
case UINT32_C(0x3f021): { /* push ebx */ tick(s,UINT32_C(0x3f021),1); push(s,s->r[3],32); }
case UINT32_C(0x3f022): { /* call 0x3ef24 */ tick(s,UINT32_C(0x3f022),5); uint32_t target=UINT32_C(0x3ef24);push(s,UINT32_C(0x3f027),32);s->ip=target;return; }
case UINT32_C(0x3f027): { /* add esp, 8 */ tick(s,UINT32_C(0x3f027),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f02a): { /* mov ebx, eax */ tick(s,UINT32_C(0x3f02a),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3f02c): { /* jmp 0x3ef2d */ tick(s,UINT32_C(0x3f02c),5); s->ip=UINT32_C(0x3ef2d);return; }
case UINT32_C(0x3f031): { /* push dword ptr [0x6cce8] */ tick(s,UINT32_C(0x3f031),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce8))),32),32); }
case UINT32_C(0x3f037): { /* push ebx */ tick(s,UINT32_C(0x3f037),1); push(s,s->r[3],32); }
case UINT32_C(0x3f038): { /* call 0x3ef24 */ tick(s,UINT32_C(0x3f038),5); uint32_t target=UINT32_C(0x3ef24);push(s,UINT32_C(0x3f03d),32);s->ip=target;return; }
case UINT32_C(0x3f03d): { /* add esp, 8 */ tick(s,UINT32_C(0x3f03d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f040): { /* mov ebx, eax */ tick(s,UINT32_C(0x3f040),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3f042): { /* jmp 0x3ef2d */ tick(s,UINT32_C(0x3f042),5); s->ip=UINT32_C(0x3ef2d);return; }
case UINT32_C(0x3f047): { /* cmp dl, 0xb */ tick(s,UINT32_C(0x3f047),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f04a): { /* ja 0x3f031 */ tick(s,UINT32_C(0x3f04a),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f031);return;} }
case UINT32_C(0x3f04c): { /* movzx eax, dl */ tick(s,UINT32_C(0x3f04c),3); s->r[0]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3f04f): { /* jmp dword ptr cs:[eax*4 + 0x3ee2c] */ tick(s,UINT32_C(0x3f04f),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3ee2c) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x3f057): { /* push dword ptr [0x6ccf0] */ tick(s,UINT32_C(0x3f057),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccf0))),32),32); }
case UINT32_C(0x3f05d): { /* push ebx */ tick(s,UINT32_C(0x3f05d),1); push(s,s->r[3],32); }
case UINT32_C(0x3f05e): { /* call 0x3ef24 */ tick(s,UINT32_C(0x3f05e),5); uint32_t target=UINT32_C(0x3ef24);push(s,UINT32_C(0x3f063),32);s->ip=target;return; }
case UINT32_C(0x3f063): { /* add esp, 8 */ tick(s,UINT32_C(0x3f063),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f066): { /* mov ebx, eax */ tick(s,UINT32_C(0x3f066),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3f068): { /* jmp 0x3ef2d */ tick(s,UINT32_C(0x3f068),5); s->ip=UINT32_C(0x3ef2d);return; }
case UINT32_C(0x3f06d): { /* mov al, dl */ tick(s,UINT32_C(0x3f06d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f06f): { /* dec al */ tick(s,UINT32_C(0x3f06f),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f071): { /* cmp al, 0xa */ tick(s,UINT32_C(0x3f071),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f073): { /* ja 0x3f096 */ tick(s,UINT32_C(0x3f073),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f096);return;} }
case UINT32_C(0x3f075): { /* movzx eax, al */ tick(s,UINT32_C(0x3f075),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3f078): { /* jmp dword ptr cs:[eax*4 + 0x3ee5c] */ tick(s,UINT32_C(0x3f078),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3ee5c) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x3f080): { /* push dword ptr [0x6ccf4] */ tick(s,UINT32_C(0x3f080),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccf4))),32),32); }
case UINT32_C(0x3f086): { /* push ebx */ tick(s,UINT32_C(0x3f086),1); push(s,s->r[3],32); }
case UINT32_C(0x3f087): { /* call 0x3ef24 */ tick(s,UINT32_C(0x3f087),5); uint32_t target=UINT32_C(0x3ef24);push(s,UINT32_C(0x3f08c),32);s->ip=target;return; }
case UINT32_C(0x3f08c): { /* add esp, 8 */ tick(s,UINT32_C(0x3f08c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f08f): { /* mov ebx, eax */ tick(s,UINT32_C(0x3f08f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3f091): { /* jmp 0x3ef2d */ tick(s,UINT32_C(0x3f091),5); s->ip=UINT32_C(0x3ef2d);return; }
case UINT32_C(0x3f096): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x3f096),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x3f09c): { /* push ebx */ tick(s,UINT32_C(0x3f09c),1); push(s,s->r[3],32); }
case UINT32_C(0x3f09d): { /* call 0x3ef24 */ tick(s,UINT32_C(0x3f09d),5); uint32_t target=UINT32_C(0x3ef24);push(s,UINT32_C(0x3f0a2),32);s->ip=target;return; }
case UINT32_C(0x3f0a2): { /* add esp, 8 */ tick(s,UINT32_C(0x3f0a2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f0a5): { /* mov ebx, eax */ tick(s,UINT32_C(0x3f0a5),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3f0a7): { /* jmp 0x3ef2d */ tick(s,UINT32_C(0x3f0a7),5); s->ip=UINT32_C(0x3ef2d);return; }
case UINT32_C(0x3f0ac): { /* cmp dh, 7 */ tick(s,UINT32_C(0x3f0ac),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f0af): { /* ja 0x3ef8b */ tick(s,UINT32_C(0x3f0af),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3ef8b);return;} }
case UINT32_C(0x3f0b5): { /* movzx eax, dh */ tick(s,UINT32_C(0x3f0b5),3); s->r[0]=(((s->r[2] >> 8) & UINT32_C(0xff))); }
case UINT32_C(0x3f0b8): { /* jmp dword ptr cs:[eax*4 + 0x3ee88] */ tick(s,UINT32_C(0x3f0b8),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3ee88) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x3f0c0): { /* mov al, dl */ tick(s,UINT32_C(0x3f0c0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f0c2): { /* sub al, 3 */ tick(s,UINT32_C(0x3f0c2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f0c4): { /* cmp al, 8 */ tick(s,UINT32_C(0x3f0c4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f0c6): { /* ja 0x3eff2 */ tick(s,UINT32_C(0x3f0c6),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3eff2);return;} }
case UINT32_C(0x3f0cc): { /* movzx eax, al */ tick(s,UINT32_C(0x3f0cc),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3f0cf): { /* jmp dword ptr cs:[eax*4 + 0x3eea8] */ tick(s,UINT32_C(0x3f0cf),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3eea8) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x3f0d7): { /* cmp dh, 5 */ tick(s,UINT32_C(0x3f0d7),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f0da): { /* ja 0x3f126 */ tick(s,UINT32_C(0x3f0da),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f126);return;} }
case UINT32_C(0x3f0dc): { /* movzx eax, dh */ tick(s,UINT32_C(0x3f0dc),3); s->r[0]=(((s->r[2] >> 8) & UINT32_C(0xff))); }
case UINT32_C(0x3f0df): { /* jmp dword ptr cs:[eax*4 + 0x3eecc] */ tick(s,UINT32_C(0x3f0df),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3eecc) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x3f0e7): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x3f0e7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f0ee): { /* je 0x3f031 */ tick(s,UINT32_C(0x3f0ee),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3f031);return;} }
case UINT32_C(0x3f0f4): { /* call 0x30a98 */ tick(s,UINT32_C(0x3f0f4),5); uint32_t target=UINT32_C(0x30a98);push(s,UINT32_C(0x3f0f9),32);s->ip=target;return; }
case UINT32_C(0x3f0f9): { /* push dword ptr [0x6ccd4] */ tick(s,UINT32_C(0x3f0f9),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccd4))),32),32); }
case UINT32_C(0x3f0ff): { /* push ebx */ tick(s,UINT32_C(0x3f0ff),1); push(s,s->r[3],32); }
case UINT32_C(0x3f100): { /* call 0x3ef24 */ tick(s,UINT32_C(0x3f100),5); uint32_t target=UINT32_C(0x3ef24);push(s,UINT32_C(0x3f105),32);s->ip=target;return; }
case UINT32_C(0x3f105): { /* add esp, 8 */ tick(s,UINT32_C(0x3f105),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f108): { /* mov ebx, eax */ tick(s,UINT32_C(0x3f108),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3f10a): { /* jmp 0x3ef2d */ tick(s,UINT32_C(0x3f10a),5); s->ip=UINT32_C(0x3ef2d);return; }
case UINT32_C(0x3f10f): { /* call 0x30a98 */ tick(s,UINT32_C(0x3f10f),5); uint32_t target=UINT32_C(0x30a98);push(s,UINT32_C(0x3f114),32);s->ip=target;return; }
case UINT32_C(0x3f114): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3f114),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x3f118): { /* call 0x3e7d8 */ tick(s,UINT32_C(0x3f118),5); uint32_t target=UINT32_C(0x3e7d8);push(s,UINT32_C(0x3f11d),32);s->ip=target;return; }
case UINT32_C(0x3f11d): { /* add esp, 4 */ tick(s,UINT32_C(0x3f11d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f120): { /* add esp, 4 */ tick(s,UINT32_C(0x3f120),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f123): { /* pop esi */ tick(s,UINT32_C(0x3f123),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f124): { /* pop ebx */ tick(s,UINT32_C(0x3f124),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f125): { /* ret  */ tick(s,UINT32_C(0x3f125),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f126): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x3f126),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f12d): { /* je 0x3f151 */ tick(s,UINT32_C(0x3f12d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f151);return;} }
case UINT32_C(0x3f12f): { /* push ebx */ tick(s,UINT32_C(0x3f12f),1); push(s,s->r[3],32); }
case UINT32_C(0x3f130): { /* call 0x16880 */ tick(s,UINT32_C(0x3f130),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3f135),32);s->ip=target;return; }
case UINT32_C(0x3f135): { /* mov esi, eax */ tick(s,UINT32_C(0x3f135),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3f137): { /* add esp, 4 */ tick(s,UINT32_C(0x3f137),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f13a): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3f13a),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x3f13e): { /* call 0x16880 */ tick(s,UINT32_C(0x3f13e),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3f143),32);s->ip=target;return; }
case UINT32_C(0x3f143): { /* add esp, 4 */ tick(s,UINT32_C(0x3f143),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f146): { /* cmp esi, eax */ tick(s,UINT32_C(0x3f146),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x3f148): { /* jae 0x3f151 */ tick(s,UINT32_C(0x3f148),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x3f151);return;} }
case UINT32_C(0x3f14a): { /* call 0x30a98 */ tick(s,UINT32_C(0x3f14a),5); uint32_t target=UINT32_C(0x30a98);push(s,UINT32_C(0x3f14f),32);s->ip=target;return; }
case UINT32_C(0x3f14f): { /* jmp 0x3f171 */ tick(s,UINT32_C(0x3f14f),2); s->ip=UINT32_C(0x3f171);return; }
case UINT32_C(0x3f151): { /* push ebx */ tick(s,UINT32_C(0x3f151),1); push(s,s->r[3],32); }
case UINT32_C(0x3f152): { /* call 0x16880 */ tick(s,UINT32_C(0x3f152),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3f157),32);s->ip=target;return; }
case UINT32_C(0x3f157): { /* mov esi, eax */ tick(s,UINT32_C(0x3f157),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3f159): { /* add esp, 4 */ tick(s,UINT32_C(0x3f159),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f15c): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3f15c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x3f160): { /* call 0x16880 */ tick(s,UINT32_C(0x3f160),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3f165),32);s->ip=target;return; }
case UINT32_C(0x3f165): { /* add esp, 4 */ tick(s,UINT32_C(0x3f165),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f168): { /* cmp esi, eax */ tick(s,UINT32_C(0x3f168),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x3f16a): { /* jbe 0x3f171 */ tick(s,UINT32_C(0x3f16a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f171);return;} }
case UINT32_C(0x3f16c): { /* call 0x30a70 */ tick(s,UINT32_C(0x3f16c),5); uint32_t target=UINT32_C(0x30a70);push(s,UINT32_C(0x3f171),32);s->ip=target;return; }
case UINT32_C(0x3f171): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x3f171),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x3f177): { /* push ebx */ tick(s,UINT32_C(0x3f177),1); push(s,s->r[3],32); }
case UINT32_C(0x3f178): { /* call 0x3ef24 */ tick(s,UINT32_C(0x3f178),5); uint32_t target=UINT32_C(0x3ef24);push(s,UINT32_C(0x3f17d),32);s->ip=target;return; }
case UINT32_C(0x3f17d): { /* add esp, 8 */ tick(s,UINT32_C(0x3f17d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f180): { /* mov ebx, eax */ tick(s,UINT32_C(0x3f180),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3f182): { /* jmp 0x3ef2d */ tick(s,UINT32_C(0x3f182),5); s->ip=UINT32_C(0x3ef2d);return; }
case UINT32_C(0x3f187): { /* cmp dl, 7 */ tick(s,UINT32_C(0x3f187),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f18a): { /* jb 0x3f19c */ tick(s,UINT32_C(0x3f18a),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f19c);return;} }
case UINT32_C(0x3f18c): { /* cmp dl, 8 */ tick(s,UINT32_C(0x3f18c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f18f): { /* jbe 0x3f114 */ tick(s,UINT32_C(0x3f18f),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f114);return;} }
case UINT32_C(0x3f191): { /* cmp dl, 9 */ tick(s,UINT32_C(0x3f191),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f194): { /* je 0x3efe8 */ tick(s,UINT32_C(0x3f194),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3efe8);return;} }
case UINT32_C(0x3f19a): { /* jmp 0x3f1b8 */ tick(s,UINT32_C(0x3f19a),2); s->ip=UINT32_C(0x3f1b8);return; }
case UINT32_C(0x3f19c): { /* cmp dl, 6 */ tick(s,UINT32_C(0x3f19c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f19f): { /* jne 0x3f1b8 */ tick(s,UINT32_C(0x3f19f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f1b8);return;} }
case UINT32_C(0x3f1a1): { /* call 0x30a70 */ tick(s,UINT32_C(0x3f1a1),5); uint32_t target=UINT32_C(0x30a70);push(s,UINT32_C(0x3f1a6),32);s->ip=target;return; }
case UINT32_C(0x3f1a6): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3f1a6),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x3f1aa): { /* call 0x3e7d8 */ tick(s,UINT32_C(0x3f1aa),5); uint32_t target=UINT32_C(0x3e7d8);push(s,UINT32_C(0x3f1af),32);s->ip=target;return; }
case UINT32_C(0x3f1af): { /* add esp, 4 */ tick(s,UINT32_C(0x3f1af),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f1b2): { /* add esp, 4 */ tick(s,UINT32_C(0x3f1b2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f1b5): { /* pop esi */ tick(s,UINT32_C(0x3f1b5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f1b6): { /* pop ebx */ tick(s,UINT32_C(0x3f1b6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f1b7): { /* ret  */ tick(s,UINT32_C(0x3f1b7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f1b8): { /* push ebx */ tick(s,UINT32_C(0x3f1b8),1); push(s,s->r[3],32); }
case UINT32_C(0x3f1b9): { /* call 0x16880 */ tick(s,UINT32_C(0x3f1b9),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3f1be),32);s->ip=target;return; }
case UINT32_C(0x3f1be): { /* mov esi, eax */ tick(s,UINT32_C(0x3f1be),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3f1c0): { /* add esp, 4 */ tick(s,UINT32_C(0x3f1c0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f1c3): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3f1c3),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x3f1c7): { /* call 0x16880 */ tick(s,UINT32_C(0x3f1c7),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3f1cc),32);s->ip=target;return; }
case UINT32_C(0x3f1cc): { /* add esp, 4 */ tick(s,UINT32_C(0x3f1cc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f1cf): { /* cmp esi, eax */ tick(s,UINT32_C(0x3f1cf),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x3f1d1): { /* jbe 0x3f1d8 */ tick(s,UINT32_C(0x3f1d1),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f1d8);return;} }
case UINT32_C(0x3f1d3): { /* call 0x30a70 */ tick(s,UINT32_C(0x3f1d3),5); uint32_t target=UINT32_C(0x30a70);push(s,UINT32_C(0x3f1d8),32);s->ip=target;return; }
case UINT32_C(0x3f1d8): { /* push dword ptr [0x6ccf8] */ tick(s,UINT32_C(0x3f1d8),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccf8))),32),32); }
case UINT32_C(0x3f1de): { /* push ebx */ tick(s,UINT32_C(0x3f1de),1); push(s,s->r[3],32); }
case UINT32_C(0x3f1df): { /* call 0x3ef24 */ tick(s,UINT32_C(0x3f1df),5); uint32_t target=UINT32_C(0x3ef24);push(s,UINT32_C(0x3f1e4),32);s->ip=target;return; }
case UINT32_C(0x3f1e4): { /* add esp, 8 */ tick(s,UINT32_C(0x3f1e4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f1e7): { /* mov ebx, eax */ tick(s,UINT32_C(0x3f1e7),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3f1e9): { /* jmp 0x3ef2d */ tick(s,UINT32_C(0x3f1e9),5); s->ip=UINT32_C(0x3ef2d);return; }
case UINT32_C(0x3f1ee): { /* cmp dh, 7 */ tick(s,UINT32_C(0x3f1ee),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f1f1): { /* ja 0x3f1d8 */ tick(s,UINT32_C(0x3f1f1),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f1d8);return;} }
case UINT32_C(0x3f1f3): { /* movzx eax, dh */ tick(s,UINT32_C(0x3f1f3),3); s->r[0]=(((s->r[2] >> 8) & UINT32_C(0xff))); }
case UINT32_C(0x3f1f6): { /* jmp dword ptr cs:[eax*4 + 0x3eee4] */ tick(s,UINT32_C(0x3f1f6),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3eee4) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x3f1fe): { /* cmp dh, 7 */ tick(s,UINT32_C(0x3f1fe),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f201): { /* ja 0x3f1d8 */ tick(s,UINT32_C(0x3f201),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f1d8);return;} }
case UINT32_C(0x3f203): { /* movzx eax, dh */ tick(s,UINT32_C(0x3f203),3); s->r[0]=(((s->r[2] >> 8) & UINT32_C(0xff))); }
case UINT32_C(0x3f206): { /* jmp dword ptr cs:[eax*4 + 0x3ef04] */ tick(s,UINT32_C(0x3f206),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3ef04) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x3f20e): { /* mov eax, ebx */ tick(s,UINT32_C(0x3f20e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3f210): { /* add esp, 4 */ tick(s,UINT32_C(0x3f210),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f213): { /* pop esi */ tick(s,UINT32_C(0x3f213),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f214): { /* pop ebx */ tick(s,UINT32_C(0x3f214),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f215): { /* ret  */ tick(s,UINT32_C(0x3f215),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f220): { /* push ebx */ tick(s,UINT32_C(0x3f220),1); push(s,s->r[3],32); }
case UINT32_C(0x3f221): { /* push esi */ tick(s,UINT32_C(0x3f221),1); push(s,s->r[6],32); }
case UINT32_C(0x3f222): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3f222),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x3f226): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3f226),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x3f229): { /* call 0x16a54 */ tick(s,UINT32_C(0x3f229),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x3f22e),32);s->ip=target;return; }
case UINT32_C(0x3f22e): { /* add esp, 4 */ tick(s,UINT32_C(0x3f22e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f231): { /* mov esi, eax */ tick(s,UINT32_C(0x3f231),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3f233): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3f233),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x3f236): { /* call 0x34bd0 */ tick(s,UINT32_C(0x3f236),5); uint32_t target=UINT32_C(0x34bd0);push(s,UINT32_C(0x3f23b),32);s->ip=target;return; }
case UINT32_C(0x3f23b): { /* add esp, 4 */ tick(s,UINT32_C(0x3f23b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f23e): { /* cmp word ptr [ebx], 0x17 */ tick(s,UINT32_C(0x3f23e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f242): { /* sete al */ tick(s,UINT32_C(0x3f242),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f245): { /* cmp dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x3f245),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f249): { /* je 0x3f25f */ tick(s,UINT32_C(0x3f249),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f25f);return;} }
case UINT32_C(0x3f24b): { /* push dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x3f24b),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),32); }
case UINT32_C(0x3f24e): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3f24e),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x3f251): { /* push dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x3f251),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32),32); }
case UINT32_C(0x3f254): { /* cbw  */ tick(s,UINT32_C(0x3f254),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f256): { /* cwde  */ tick(s,UINT32_C(0x3f256),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x3f257): { /* push eax */ tick(s,UINT32_C(0x3f257),1); push(s,s->r[0],32); }
case UINT32_C(0x3f258): { /* call 0x465bc */ tick(s,UINT32_C(0x3f258),5); uint32_t target=UINT32_C(0x465bc);push(s,UINT32_C(0x3f25d),32);s->ip=target;return; }
case UINT32_C(0x3f25d): { /* jmp 0x3f27c */ tick(s,UINT32_C(0x3f25d),2); s->ip=UINT32_C(0x3f27c);return; }
case UINT32_C(0x3f25f): { /* push dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x3f25f),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),32); }
case UINT32_C(0x3f262): { /* push 0 */ tick(s,UINT32_C(0x3f262),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3f264): { /* push dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x3f264),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32),32); }
case UINT32_C(0x3f267): { /* push 1 */ tick(s,UINT32_C(0x3f267),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x3f269): { /* movsx ebx, al */ tick(s,UINT32_C(0x3f269),3); s->r[3]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x3f26c): { /* push ebx */ tick(s,UINT32_C(0x3f26c),1); push(s,s->r[3],32); }
case UINT32_C(0x3f26d): { /* call 0x46768 */ tick(s,UINT32_C(0x3f26d),5); uint32_t target=UINT32_C(0x46768);push(s,UINT32_C(0x3f272),32);s->ip=target;return; }
case UINT32_C(0x3f272): { /* add esp, 0xc */ tick(s,UINT32_C(0x3f272),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f275): { /* push eax */ tick(s,UINT32_C(0x3f275),1); push(s,s->r[0],32); }
case UINT32_C(0x3f276): { /* push ebx */ tick(s,UINT32_C(0x3f276),1); push(s,s->r[3],32); }
case UINT32_C(0x3f277): { /* call 0x46688 */ tick(s,UINT32_C(0x3f277),5); uint32_t target=UINT32_C(0x46688);push(s,UINT32_C(0x3f27c),32);s->ip=target;return; }
case UINT32_C(0x3f27c): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3f27c),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f27f): { /* pop esi */ tick(s,UINT32_C(0x3f27f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f280): { /* pop ebx */ tick(s,UINT32_C(0x3f280),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f281): { /* ret  */ tick(s,UINT32_C(0x3f281),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f284): { /* and eax, 0xd0003f3 */ tick(s,UINT32_C(0x3f284),5); uint32_t a=s->r[0],b=UINT32_C(0xd0003f3),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3f289): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3f289),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3f28c): { /* xor dh, bl */ tick(s,UINT32_C(0x3f28c),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3f28e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3f28e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3f290): { /* xor dh, bl */ tick(s,UINT32_C(0x3f290),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3f292): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3f292),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3f294): { /* xor dh, bl */ tick(s,UINT32_C(0x3f294),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3f296): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3f296),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3f298): { /* xor dh, bl */ tick(s,UINT32_C(0x3f298),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3f29a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3f29a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3f29c): { /* xor dh, bl */ tick(s,UINT32_C(0x3f29c),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3f29e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3f29e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3f2a0): { /* std  */ tick(s,UINT32_C(0x3f2a0),1); s->flags|=DF; }
case UINT32_C(0x3f2a1): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3f2a1),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3f2a4): { /* xor dh, bl */ tick(s,UINT32_C(0x3f2a4),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3f2a6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3f2a6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3f2a8): { /* xor dh, bl */ tick(s,UINT32_C(0x3f2a8),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3f2aa): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3f2aa),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3f2ac): { /* add eax, 0x8f0003f3 */ tick(s,UINT32_C(0x3f2ac),5); uint32_t a=s->r[0],b=UINT32_C(0x8f0003f3),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3f2b1): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3f2b1),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3f2b4): { /* js 0x3f2aa */ tick(s,UINT32_C(0x3f2b4),2); if((s->flags&SF)){s->ip=UINT32_C(0x3f2aa);return;} }
case UINT32_C(0x3f2b6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3f2b6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3f2b8): { /* push ds */ tick(s,UINT32_C(0x3f2b8),1); push(s,s->seg[3],32); }
case UINT32_C(0x3f2b9): { /* cmc  */ tick(s,UINT32_C(0x3f2b9),1); s->flags^=CF; }
case UINT32_C(0x3f2ba): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3f2ba),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3f2bc): { /* leave  */ tick(s,UINT32_C(0x3f2bc),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x3f2bd): { /* hlt  */ tick(s,UINT32_C(0x3f2bd),1); fail(s,"unsupported hlt"); }
case UINT32_C(0x3f2c4): { /* push ebx */ tick(s,UINT32_C(0x3f2c4),1); push(s,s->r[3],32); }
case UINT32_C(0x3f2c5): { /* push esi */ tick(s,UINT32_C(0x3f2c5),1); push(s,s->r[6],32); }
case UINT32_C(0x3f2c6): { /* push edi */ tick(s,UINT32_C(0x3f2c6),1); push(s,s->r[7],32); }
case UINT32_C(0x3f2c7): { /* push ebp */ tick(s,UINT32_C(0x3f2c7),1); push(s,s->r[5],32); }
case UINT32_C(0x3f2c8): { /* mov ebp, esp */ tick(s,UINT32_C(0x3f2c8),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3f2ca): { /* sub esp, 0x34 */ tick(s,UINT32_C(0x3f2ca),3); uint32_t a=s->r[4],b=UINT32_C(0x34),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f2cd): { /* mov esi, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x3f2cd),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x3f2d0): { /* push dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f2d0),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32); }
case UINT32_C(0x3f2d3): { /* call 0x169ac */ tick(s,UINT32_C(0x3f2d3),5); uint32_t target=UINT32_C(0x169ac);push(s,UINT32_C(0x3f2d8),32);s->ip=target;return; }
case UINT32_C(0x3f2d8): { /* add esp, 4 */ tick(s,UINT32_C(0x3f2d8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f2db): { /* mov dword ptr [ebp + 0x18], eax */ tick(s,UINT32_C(0x3f2db),3); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f2de): { /* push eax */ tick(s,UINT32_C(0x3f2de),1); push(s,s->r[0],32); }
case UINT32_C(0x3f2df): { /* call 0x16a54 */ tick(s,UINT32_C(0x3f2df),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x3f2e4),32);s->ip=target;return; }
case UINT32_C(0x3f2e4): { /* add esp, 4 */ tick(s,UINT32_C(0x3f2e4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f2e7): { /* mov ebx, eax */ tick(s,UINT32_C(0x3f2e7),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3f2e9): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x3f2e9),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f2ec): { /* cmp dx, 0xa */ tick(s,UINT32_C(0x3f2ec),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f2f0): { /* ja 0x3f332 */ tick(s,UINT32_C(0x3f2f0),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f332);return;} }
case UINT32_C(0x3f2f2): { /* movzx edx, dx */ tick(s,UINT32_C(0x3f2f2),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3f2f5): { /* jmp dword ptr cs:[edx*4 + 0x3f284] */ tick(s,UINT32_C(0x3f2f5),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3f284) + (s->r[2] * 4u))),32);return; }
case UINT32_C(0x3f2fd): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x3f2fd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x3f300): { /* mov dword ptr [ebp + 0x18], eax */ tick(s,UINT32_C(0x3f300),3); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f303): { /* jmp 0x3f2d0 */ tick(s,UINT32_C(0x3f303),2); s->ip=UINT32_C(0x3f2d0);return; }
case UINT32_C(0x3f305): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x3f305),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x3f308): { /* mov dword ptr [ebp + 0x18], eax */ tick(s,UINT32_C(0x3f308),3); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f30b): { /* jmp 0x3f2d0 */ tick(s,UINT32_C(0x3f30b),2); s->ip=UINT32_C(0x3f2d0);return; }
case UINT32_C(0x3f30d): { /* push 0 */ tick(s,UINT32_C(0x3f30d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3f30f): { /* push dword ptr [0x6ccdc] */ tick(s,UINT32_C(0x3f30f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccdc))),32),32); }
case UINT32_C(0x3f315): { /* call 0x46804 */ tick(s,UINT32_C(0x3f315),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x3f31a),32);s->ip=target;return; }
case UINT32_C(0x3f31a): { /* add esp, 8 */ tick(s,UINT32_C(0x3f31a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f31d): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x3f31d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f320): { /* jmp 0x3f883 */ tick(s,UINT32_C(0x3f320),5); s->ip=UINT32_C(0x3f883);return; }
case UINT32_C(0x3f325): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x3f325),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x3f32a): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x3f32a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f32d): { /* jmp 0x3f883 */ tick(s,UINT32_C(0x3f32d),5); s->ip=UINT32_C(0x3f883);return; }
case UINT32_C(0x3f332): { /* mov ax, word ptr [esi] */ tick(s,UINT32_C(0x3f332),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f335): { /* cmp ax, 0x14 */ tick(s,UINT32_C(0x3f335),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x14),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f339): { /* jb 0x3f35d */ tick(s,UINT32_C(0x3f339),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f35d);return;} }
case UINT32_C(0x3f33b): { /* jbe 0x3f51e */ tick(s,UINT32_C(0x3f33b),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f51e);return;} }
case UINT32_C(0x3f341): { /* cmp ax, 0x16 */ tick(s,UINT32_C(0x3f341),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f345): { /* jbe 0x3f601 */ tick(s,UINT32_C(0x3f345),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f601);return;} }
case UINT32_C(0x3f34b): { /* cmp ax, 0x18 */ tick(s,UINT32_C(0x3f34b),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f34f): { /* jbe 0x3f873 */ tick(s,UINT32_C(0x3f34f),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f873);return;} }
case UINT32_C(0x3f355): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3f355),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3f358): { /* leave  */ tick(s,UINT32_C(0x3f358),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x3f359): { /* pop edi */ tick(s,UINT32_C(0x3f359),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f35a): { /* pop esi */ tick(s,UINT32_C(0x3f35a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f35b): { /* pop ebx */ tick(s,UINT32_C(0x3f35b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f35c): { /* ret  */ tick(s,UINT32_C(0x3f35c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f35d): { /* test ax, ax */ tick(s,UINT32_C(0x3f35d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x3f360): { /* jbe 0x3f868 */ tick(s,UINT32_C(0x3f360),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f868);return;} }
case UINT32_C(0x3f366): { /* cmp ax, 0x13 */ tick(s,UINT32_C(0x3f366),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f36a): { /* je 0x3f374 */ tick(s,UINT32_C(0x3f36a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f374);return;} }
case UINT32_C(0x3f36c): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3f36c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3f36f): { /* leave  */ tick(s,UINT32_C(0x3f36f),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x3f370): { /* pop edi */ tick(s,UINT32_C(0x3f370),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f371): { /* pop esi */ tick(s,UINT32_C(0x3f371),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f372): { /* pop ebx */ tick(s,UINT32_C(0x3f372),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f373): { /* ret  */ tick(s,UINT32_C(0x3f373),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f374): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x3f374),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f377): { /* sub eax, 2 */ tick(s,UINT32_C(0x3f377),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3f37a): { /* cmp ax, 4 */ tick(s,UINT32_C(0x3f37a),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f37e): { /* ja 0x3f51e */ tick(s,UINT32_C(0x3f37e),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f51e);return;} }
case UINT32_C(0x3f384): { /* movzx eax, ax */ tick(s,UINT32_C(0x3f384),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3f387): { /* jmp dword ptr cs:[eax*4 + 0x3f2b0] */ tick(s,UINT32_C(0x3f387),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3f2b0) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x3f38f): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x3f38f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x3f392): { /* mov cx, word ptr [eax + 7] */ tick(s,UINT32_C(0x3f392),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f396): { /* mov di, word ptr [ebx + 7] */ tick(s,UINT32_C(0x3f396),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f39a): { /* mov edx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3f39a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3f39d): { /* cmp byte ptr [eax + 0xb], 0 */ tick(s,UINT32_C(0x3f39d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f3a1): { /* je 0x3f3d5 */ tick(s,UINT32_C(0x3f3a1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f3d5);return;} }
case UINT32_C(0x3f3a3): { /* cmp cx, 2 */ tick(s,UINT32_C(0x3f3a3),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f3a7): { /* jb 0x3f3ad */ tick(s,UINT32_C(0x3f3a7),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f3ad);return;} }
case UINT32_C(0x3f3a9): { /* jbe 0x3f3c4 */ tick(s,UINT32_C(0x3f3a9),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f3c4);return;} }
case UINT32_C(0x3f3ab): { /* jmp 0x3f3f3 */ tick(s,UINT32_C(0x3f3ab),2); s->ip=UINT32_C(0x3f3f3);return; }
case UINT32_C(0x3f3ad): { /* cmp cx, 1 */ tick(s,UINT32_C(0x3f3ad),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f3b1): { /* jne 0x3f3f3 */ tick(s,UINT32_C(0x3f3b1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f3f3);return;} }
case UINT32_C(0x3f3b3): { /* mov ecx, 0x100 */ tick(s,UINT32_C(0x3f3b3),5); s->r[1]=(UINT32_C(0x100)); }
case UINT32_C(0x3f3b8): { /* mov eax, edx */ tick(s,UINT32_C(0x3f3b8),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3f3ba): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x3f3ba),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x3f3bd): { /* idiv ecx */ tick(s,UINT32_C(0x3f3bd),2); divide_guest(s,s->r[1],32,1); }
case UINT32_C(0x3f3bf): { /* movsx edx, dl */ tick(s,UINT32_C(0x3f3bf),3); s->r[2]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x3f3c2): { /* jmp 0x3f3f3 */ tick(s,UINT32_C(0x3f3c2),2); s->ip=UINT32_C(0x3f3f3);return; }
case UINT32_C(0x3f3c4): { /* mov ecx, 0x10000 */ tick(s,UINT32_C(0x3f3c4),5); s->r[1]=(UINT32_C(0x10000)); }
case UINT32_C(0x3f3c9): { /* mov eax, edx */ tick(s,UINT32_C(0x3f3c9),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3f3cb): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x3f3cb),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x3f3ce): { /* idiv ecx */ tick(s,UINT32_C(0x3f3ce),2); divide_guest(s,s->r[1],32,1); }
case UINT32_C(0x3f3d0): { /* movsx edx, dx */ tick(s,UINT32_C(0x3f3d0),3); s->r[2]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x3f3d3): { /* jmp 0x3f3f3 */ tick(s,UINT32_C(0x3f3d3),2); s->ip=UINT32_C(0x3f3f3);return; }
case UINT32_C(0x3f3d5): { /* cmp cx, 2 */ tick(s,UINT32_C(0x3f3d5),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f3d9): { /* jb 0x3f3df */ tick(s,UINT32_C(0x3f3d9),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f3df);return;} }
case UINT32_C(0x3f3db): { /* jbe 0x3f3ed */ tick(s,UINT32_C(0x3f3db),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f3ed);return;} }
case UINT32_C(0x3f3dd): { /* jmp 0x3f3f3 */ tick(s,UINT32_C(0x3f3dd),2); s->ip=UINT32_C(0x3f3f3);return; }
case UINT32_C(0x3f3df): { /* cmp cx, 1 */ tick(s,UINT32_C(0x3f3df),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f3e3): { /* jne 0x3f3f3 */ tick(s,UINT32_C(0x3f3e3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f3f3);return;} }
case UINT32_C(0x3f3e5): { /* and edx, 0xff */ tick(s,UINT32_C(0x3f3e5),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3f3eb): { /* jmp 0x3f3f3 */ tick(s,UINT32_C(0x3f3eb),2); s->ip=UINT32_C(0x3f3f3);return; }
case UINT32_C(0x3f3ed): { /* and edx, 0xffff */ tick(s,UINT32_C(0x3f3ed),6); uint32_t a=s->r[2],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3f3f3): { /* cmp byte ptr [ebx + 0xb], 0 */ tick(s,UINT32_C(0x3f3f3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f3f7): { /* je 0x3f42b */ tick(s,UINT32_C(0x3f3f7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f42b);return;} }
case UINT32_C(0x3f3f9): { /* cmp di, 2 */ tick(s,UINT32_C(0x3f3f9),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f3fd): { /* jb 0x3f403 */ tick(s,UINT32_C(0x3f3fd),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f403);return;} }
case UINT32_C(0x3f3ff): { /* jbe 0x3f41a */ tick(s,UINT32_C(0x3f3ff),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f41a);return;} }
case UINT32_C(0x3f401): { /* jmp 0x3f467 */ tick(s,UINT32_C(0x3f401),2); s->ip=UINT32_C(0x3f467);return; }
case UINT32_C(0x3f403): { /* cmp di, 1 */ tick(s,UINT32_C(0x3f403),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f407): { /* jne 0x3f467 */ tick(s,UINT32_C(0x3f407),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f467);return;} }
case UINT32_C(0x3f409): { /* mov ecx, 0x100 */ tick(s,UINT32_C(0x3f409),5); s->r[1]=(UINT32_C(0x100)); }
case UINT32_C(0x3f40e): { /* mov eax, edx */ tick(s,UINT32_C(0x3f40e),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3f410): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x3f410),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x3f413): { /* idiv ecx */ tick(s,UINT32_C(0x3f413),2); divide_guest(s,s->r[1],32,1); }
case UINT32_C(0x3f415): { /* movsx edx, dl */ tick(s,UINT32_C(0x3f415),3); s->r[2]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x3f418): { /* jmp 0x3f467 */ tick(s,UINT32_C(0x3f418),2); s->ip=UINT32_C(0x3f467);return; }
case UINT32_C(0x3f41a): { /* mov ecx, 0x10000 */ tick(s,UINT32_C(0x3f41a),5); s->r[1]=(UINT32_C(0x10000)); }
case UINT32_C(0x3f41f): { /* mov eax, edx */ tick(s,UINT32_C(0x3f41f),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3f421): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x3f421),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x3f424): { /* idiv ecx */ tick(s,UINT32_C(0x3f424),2); divide_guest(s,s->r[1],32,1); }
case UINT32_C(0x3f426): { /* movsx edx, dx */ tick(s,UINT32_C(0x3f426),3); s->r[2]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x3f429): { /* jmp 0x3f467 */ tick(s,UINT32_C(0x3f429),2); s->ip=UINT32_C(0x3f467);return; }
case UINT32_C(0x3f42b): { /* cmp di, 2 */ tick(s,UINT32_C(0x3f42b),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f42f): { /* jb 0x3f444 */ tick(s,UINT32_C(0x3f42f),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f444);return;} }
case UINT32_C(0x3f431): { /* jbe 0x3f461 */ tick(s,UINT32_C(0x3f431),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f461);return;} }
case UINT32_C(0x3f433): { /* mov dword ptr [esi + 8], edx */ tick(s,UINT32_C(0x3f433),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[2],32); }
case UINT32_C(0x3f436): { /* mov dword ptr [esi + 4], ebx */ tick(s,UINT32_C(0x3f436),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[3],32); }
case UINT32_C(0x3f439): { /* mov dword ptr [ebp - 4], esi */ tick(s,UINT32_C(0x3f439),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[6],32); }
case UINT32_C(0x3f43c): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3f43c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3f43f): { /* leave  */ tick(s,UINT32_C(0x3f43f),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x3f440): { /* pop edi */ tick(s,UINT32_C(0x3f440),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f441): { /* pop esi */ tick(s,UINT32_C(0x3f441),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f442): { /* pop ebx */ tick(s,UINT32_C(0x3f442),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f443): { /* ret  */ tick(s,UINT32_C(0x3f443),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f444): { /* cmp di, 1 */ tick(s,UINT32_C(0x3f444),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f448): { /* jne 0x3f467 */ tick(s,UINT32_C(0x3f448),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f467);return;} }
case UINT32_C(0x3f44a): { /* and edx, 0xff */ tick(s,UINT32_C(0x3f44a),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3f450): { /* mov dword ptr [esi + 8], edx */ tick(s,UINT32_C(0x3f450),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[2],32); }
case UINT32_C(0x3f453): { /* mov dword ptr [esi + 4], ebx */ tick(s,UINT32_C(0x3f453),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[3],32); }
case UINT32_C(0x3f456): { /* mov dword ptr [ebp - 4], esi */ tick(s,UINT32_C(0x3f456),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[6],32); }
case UINT32_C(0x3f459): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3f459),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3f45c): { /* leave  */ tick(s,UINT32_C(0x3f45c),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x3f45d): { /* pop edi */ tick(s,UINT32_C(0x3f45d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f45e): { /* pop esi */ tick(s,UINT32_C(0x3f45e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f45f): { /* pop ebx */ tick(s,UINT32_C(0x3f45f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f460): { /* ret  */ tick(s,UINT32_C(0x3f460),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f461): { /* and edx, 0xffff */ tick(s,UINT32_C(0x3f461),6); uint32_t a=s->r[2],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3f467): { /* mov dword ptr [esi + 8], edx */ tick(s,UINT32_C(0x3f467),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[2],32); }
case UINT32_C(0x3f46a): { /* mov dword ptr [esi + 4], ebx */ tick(s,UINT32_C(0x3f46a),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[3],32); }
case UINT32_C(0x3f46d): { /* mov dword ptr [ebp - 4], esi */ tick(s,UINT32_C(0x3f46d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[6],32); }
case UINT32_C(0x3f470): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3f470),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3f473): { /* leave  */ tick(s,UINT32_C(0x3f473),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x3f474): { /* pop edi */ tick(s,UINT32_C(0x3f474),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f475): { /* pop esi */ tick(s,UINT32_C(0x3f475),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f476): { /* pop ebx */ tick(s,UINT32_C(0x3f476),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f477): { /* ret  */ tick(s,UINT32_C(0x3f477),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f478): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x3f478),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x3f47b): { /* cmp byte ptr [eax + 0xb], 0 */ tick(s,UINT32_C(0x3f47b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f47f): { /* je 0x3f497 */ tick(s,UINT32_C(0x3f47f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f497);return;} }
case UINT32_C(0x3f481): { /* push dword ptr [esi + 8] */ tick(s,UINT32_C(0x3f481),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),32); }
case UINT32_C(0x3f484): { /* lea esi, [ebp - 0x2c] */ tick(s,UINT32_C(0x3f484),3); s->r[6]=((UINT32_C(0xffffffd4) + s->r[5])); }
case UINT32_C(0x3f487): { /* call 0x1b8d4 */ tick(s,UINT32_C(0x3f487),5); uint32_t target=UINT32_C(0x1b8d4);push(s,UINT32_C(0x3f48c),32);s->ip=target;return; }
case UINT32_C(0x3f48c): { /* add esp, 4 */ tick(s,UINT32_C(0x3f48c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f48f): { /* lea edi, [ebp - 0x1c] */ tick(s,UINT32_C(0x3f48f),3); s->r[7]=((UINT32_C(0xffffffe4) + s->r[5])); }
case UINT32_C(0x3f492): { /* lea esi, [ebp - 0x2c] */ tick(s,UINT32_C(0x3f492),3); s->r[6]=((UINT32_C(0xffffffd4) + s->r[5])); }
case UINT32_C(0x3f495): { /* jmp 0x3f4ab */ tick(s,UINT32_C(0x3f495),2); s->ip=UINT32_C(0x3f4ab);return; }
case UINT32_C(0x3f497): { /* push dword ptr [esi + 8] */ tick(s,UINT32_C(0x3f497),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),32); }
case UINT32_C(0x3f49a): { /* lea esi, [ebp - 0x34] */ tick(s,UINT32_C(0x3f49a),3); s->r[6]=((UINT32_C(0xffffffcc) + s->r[5])); }
case UINT32_C(0x3f49d): { /* call 0x1b8fc */ tick(s,UINT32_C(0x3f49d),5); uint32_t target=UINT32_C(0x1b8fc);push(s,UINT32_C(0x3f4a2),32);s->ip=target;return; }
case UINT32_C(0x3f4a2): { /* add esp, 4 */ tick(s,UINT32_C(0x3f4a2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f4a5): { /* lea edi, [ebp - 0x1c] */ tick(s,UINT32_C(0x3f4a5),3); s->r[7]=((UINT32_C(0xffffffe4) + s->r[5])); }
case UINT32_C(0x3f4a8): { /* lea esi, [ebp - 0x34] */ tick(s,UINT32_C(0x3f4a8),3); s->r[6]=((UINT32_C(0xffffffcc) + s->r[5])); }
case UINT32_C(0x3f4ab): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3f4ab),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3f4ac): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3f4ac),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3f4ad): { /* push dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x3f4ad),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32),32); }
case UINT32_C(0x3f4b0): { /* push dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x3f4b0),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32),32); }
case UINT32_C(0x3f4b3): { /* push dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f4b3),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32); }
case UINT32_C(0x3f4b6): { /* call 0x4686c */ tick(s,UINT32_C(0x3f4b6),5); uint32_t target=UINT32_C(0x4686c);push(s,UINT32_C(0x3f4bb),32);s->ip=target;return; }
case UINT32_C(0x3f4bb): { /* add esp, 0xc */ tick(s,UINT32_C(0x3f4bb),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f4be): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x3f4be),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f4c1): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3f4c1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3f4c4): { /* leave  */ tick(s,UINT32_C(0x3f4c4),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x3f4c5): { /* pop edi */ tick(s,UINT32_C(0x3f4c5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f4c6): { /* pop esi */ tick(s,UINT32_C(0x3f4c6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f4c7): { /* pop ebx */ tick(s,UINT32_C(0x3f4c7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f4c8): { /* ret  */ tick(s,UINT32_C(0x3f4c8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f4c9): { /* push dword ptr [esi + 8] */ tick(s,UINT32_C(0x3f4c9),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),32); }
case UINT32_C(0x3f4cc): { /* push dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f4cc),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32); }
case UINT32_C(0x3f4cf): { /* movsx eax, byte ptr [0x66ce3] */ tick(s,UINT32_C(0x3f4cf),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce3))),8),8)); }
case UINT32_C(0x3f4d6): { /* mov edx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f4d6),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x3f4d9): { /* cmp eax, dword ptr [edx + 0xe] */ tick(s,UINT32_C(0x3f4d9),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f4dc): { /* sete al */ tick(s,UINT32_C(0x3f4dc),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f4df): { /* movzx eax, al */ tick(s,UINT32_C(0x3f4df),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3f4e2): { /* push eax */ tick(s,UINT32_C(0x3f4e2),1); push(s,s->r[0],32); }
case UINT32_C(0x3f4e3): { /* call 0x46728 */ tick(s,UINT32_C(0x3f4e3),5); uint32_t target=UINT32_C(0x46728);push(s,UINT32_C(0x3f4e8),32);s->ip=target;return; }
case UINT32_C(0x3f4e8): { /* add esp, 0xc */ tick(s,UINT32_C(0x3f4e8),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f4eb): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x3f4eb),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f4ee): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3f4ee),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3f4f1): { /* leave  */ tick(s,UINT32_C(0x3f4f1),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x3f4f2): { /* pop edi */ tick(s,UINT32_C(0x3f4f2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f4f3): { /* pop esi */ tick(s,UINT32_C(0x3f4f3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f4f4): { /* pop ebx */ tick(s,UINT32_C(0x3f4f4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f4f5): { /* ret  */ tick(s,UINT32_C(0x3f4f5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f4f6): { /* push dword ptr [esi + 8] */ tick(s,UINT32_C(0x3f4f6),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),32); }
case UINT32_C(0x3f4f9): { /* push dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f4f9),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32); }
case UINT32_C(0x3f4fc): { /* push dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f4fc),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32); }
case UINT32_C(0x3f4ff): { /* call 0x34ee0 */ tick(s,UINT32_C(0x3f4ff),5); uint32_t target=UINT32_C(0x34ee0);push(s,UINT32_C(0x3f504),32);s->ip=target;return; }
case UINT32_C(0x3f504): { /* add esp, 4 */ tick(s,UINT32_C(0x3f504),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f507): { /* cbw  */ tick(s,UINT32_C(0x3f507),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f509): { /* cwde  */ tick(s,UINT32_C(0x3f509),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x3f50a): { /* push eax */ tick(s,UINT32_C(0x3f50a),1); push(s,s->r[0],32); }
case UINT32_C(0x3f50b): { /* call 0x46728 */ tick(s,UINT32_C(0x3f50b),5); uint32_t target=UINT32_C(0x46728);push(s,UINT32_C(0x3f510),32);s->ip=target;return; }
case UINT32_C(0x3f510): { /* add esp, 0xc */ tick(s,UINT32_C(0x3f510),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f513): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x3f513),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f516): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3f516),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3f519): { /* leave  */ tick(s,UINT32_C(0x3f519),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x3f51a): { /* pop edi */ tick(s,UINT32_C(0x3f51a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f51b): { /* pop esi */ tick(s,UINT32_C(0x3f51b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f51c): { /* pop ebx */ tick(s,UINT32_C(0x3f51c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f51d): { /* ret  */ tick(s,UINT32_C(0x3f51d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f51e): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x3f51e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f521): { /* cmp ax, 3 */ tick(s,UINT32_C(0x3f521),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f525): { /* jb 0x3f538 */ tick(s,UINT32_C(0x3f525),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f538);return;} }
case UINT32_C(0x3f527): { /* jbe 0x3f586 */ tick(s,UINT32_C(0x3f527),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f586);return;} }
case UINT32_C(0x3f529): { /* cmp ax, 5 */ tick(s,UINT32_C(0x3f529),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f52d): { /* je 0x3f5eb */ tick(s,UINT32_C(0x3f52d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3f5eb);return;} }
case UINT32_C(0x3f533): { /* jmp 0x3f601 */ tick(s,UINT32_C(0x3f533),5); s->ip=UINT32_C(0x3f601);return; }
case UINT32_C(0x3f538): { /* cmp ax, 2 */ tick(s,UINT32_C(0x3f538),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f53c): { /* jne 0x3f601 */ tick(s,UINT32_C(0x3f53c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f601);return;} }
case UINT32_C(0x3f542): { /* lea edi, [ebp - 0x24] */ tick(s,UINT32_C(0x3f542),3); s->r[7]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x3f545): { /* lea esi, [esi + 8] */ tick(s,UINT32_C(0x3f545),3); s->r[6]=((UINT32_C(0x8) + s->r[6])); }
case UINT32_C(0x3f548): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3f548),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3f549): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3f549),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3f54a): { /* push ebx */ tick(s,UINT32_C(0x3f54a),1); push(s,s->r[3],32); }
case UINT32_C(0x3f54b): { /* call 0x48fc4 */ tick(s,UINT32_C(0x3f54b),5); uint32_t target=UINT32_C(0x48fc4);push(s,UINT32_C(0x3f550),32);s->ip=target;return; }
case UINT32_C(0x3f550): { /* add esp, 4 */ tick(s,UINT32_C(0x3f550),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f553): { /* test al, al */ tick(s,UINT32_C(0x3f553),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3f555): { /* je 0x3f564 */ tick(s,UINT32_C(0x3f555),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f564);return;} }
case UINT32_C(0x3f557): { /* push dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x3f557),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32),32); }
case UINT32_C(0x3f55a): { /* push dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x3f55a),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),32); }
case UINT32_C(0x3f55d): { /* call 0x1b888 */ tick(s,UINT32_C(0x3f55d),5); uint32_t target=UINT32_C(0x1b888);push(s,UINT32_C(0x3f562),32);s->ip=target;return; }
case UINT32_C(0x3f562): { /* jmp 0x3f56f */ tick(s,UINT32_C(0x3f562),2); s->ip=UINT32_C(0x3f56f);return; }
case UINT32_C(0x3f564): { /* push dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x3f564),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32),32); }
case UINT32_C(0x3f567): { /* push dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x3f567),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),32); }
case UINT32_C(0x3f56a): { /* call 0x1b898 */ tick(s,UINT32_C(0x3f56a),5); uint32_t target=UINT32_C(0x1b898);push(s,UINT32_C(0x3f56f),32);s->ip=target;return; }
case UINT32_C(0x3f56f): { /* add esp, 8 */ tick(s,UINT32_C(0x3f56f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f572): { /* push eax */ tick(s,UINT32_C(0x3f572),1); push(s,s->r[0],32); }
case UINT32_C(0x3f573): { /* push ebx */ tick(s,UINT32_C(0x3f573),1); push(s,s->r[3],32); }
case UINT32_C(0x3f574): { /* call 0x46804 */ tick(s,UINT32_C(0x3f574),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x3f579),32);s->ip=target;return; }
case UINT32_C(0x3f579): { /* add esp, 8 */ tick(s,UINT32_C(0x3f579),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f57c): { /* mov esi, eax */ tick(s,UINT32_C(0x3f57c),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3f57e): { /* mov dword ptr [ebp + 0x18], ebx */ tick(s,UINT32_C(0x3f57e),3); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),s->r[3],32); }
case UINT32_C(0x3f581): { /* jmp 0x3f2d0 */ tick(s,UINT32_C(0x3f581),5); s->ip=UINT32_C(0x3f2d0);return; }
case UINT32_C(0x3f586): { /* mov al, byte ptr [ebx + 6] */ tick(s,UINT32_C(0x3f586),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f589): { /* cmp al, 4 */ tick(s,UINT32_C(0x3f589),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f58b): { /* jb 0x3f5eb */ tick(s,UINT32_C(0x3f58b),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f5eb);return;} }
case UINT32_C(0x3f58d): { /* jbe 0x3f595 */ tick(s,UINT32_C(0x3f58d),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f595);return;} }
case UINT32_C(0x3f58f): { /* cmp al, 6 */ tick(s,UINT32_C(0x3f58f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f591): { /* jbe 0x3f5c0 */ tick(s,UINT32_C(0x3f591),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f5c0);return;} }
case UINT32_C(0x3f593): { /* jmp 0x3f5eb */ tick(s,UINT32_C(0x3f593),2); s->ip=UINT32_C(0x3f5eb);return; }
case UINT32_C(0x3f595): { /* push dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x3f595),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32),32); }
case UINT32_C(0x3f598): { /* push dword ptr [esi + 8] */ tick(s,UINT32_C(0x3f598),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),32); }
case UINT32_C(0x3f59b): { /* lea esi, [ebp - 0x14] */ tick(s,UINT32_C(0x3f59b),3); s->r[6]=((UINT32_C(0xffffffec) + s->r[5])); }
case UINT32_C(0x3f59e): { /* call 0x1bb04 */ tick(s,UINT32_C(0x3f59e),5); uint32_t target=UINT32_C(0x1bb04);push(s,UINT32_C(0x3f5a3),32);s->ip=target;return; }
case UINT32_C(0x3f5a3): { /* add esp, 8 */ tick(s,UINT32_C(0x3f5a3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f5a6): { /* push dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x3f5a6),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),32); }
case UINT32_C(0x3f5a9): { /* push dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x3f5a9),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),32); }
case UINT32_C(0x3f5ac): { /* push ebx */ tick(s,UINT32_C(0x3f5ac),1); push(s,s->r[3],32); }
case UINT32_C(0x3f5ad): { /* call 0x4686c */ tick(s,UINT32_C(0x3f5ad),5); uint32_t target=UINT32_C(0x4686c);push(s,UINT32_C(0x3f5b2),32);s->ip=target;return; }
case UINT32_C(0x3f5b2): { /* add esp, 0xc */ tick(s,UINT32_C(0x3f5b2),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f5b5): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x3f5b5),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f5b8): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3f5b8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3f5bb): { /* leave  */ tick(s,UINT32_C(0x3f5bb),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x3f5bc): { /* pop edi */ tick(s,UINT32_C(0x3f5bc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f5bd): { /* pop esi */ tick(s,UINT32_C(0x3f5bd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f5be): { /* pop ebx */ tick(s,UINT32_C(0x3f5be),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f5bf): { /* ret  */ tick(s,UINT32_C(0x3f5bf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f5c0): { /* push dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x3f5c0),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32),32); }
case UINT32_C(0x3f5c3): { /* push dword ptr [esi + 8] */ tick(s,UINT32_C(0x3f5c3),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),32); }
case UINT32_C(0x3f5c6): { /* lea esi, [ebp - 0xc] */ tick(s,UINT32_C(0x3f5c6),3); s->r[6]=((UINT32_C(0xfffffff4) + s->r[5])); }
case UINT32_C(0x3f5c9): { /* call 0x1bb5c */ tick(s,UINT32_C(0x3f5c9),5); uint32_t target=UINT32_C(0x1bb5c);push(s,UINT32_C(0x3f5ce),32);s->ip=target;return; }
case UINT32_C(0x3f5ce): { /* add esp, 8 */ tick(s,UINT32_C(0x3f5ce),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f5d1): { /* push dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3f5d1),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),32); }
case UINT32_C(0x3f5d4): { /* push dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x3f5d4),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),32); }
case UINT32_C(0x3f5d7): { /* push ebx */ tick(s,UINT32_C(0x3f5d7),1); push(s,s->r[3],32); }
case UINT32_C(0x3f5d8): { /* call 0x4686c */ tick(s,UINT32_C(0x3f5d8),5); uint32_t target=UINT32_C(0x4686c);push(s,UINT32_C(0x3f5dd),32);s->ip=target;return; }
case UINT32_C(0x3f5dd): { /* add esp, 0xc */ tick(s,UINT32_C(0x3f5dd),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f5e0): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x3f5e0),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f5e3): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3f5e3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3f5e6): { /* leave  */ tick(s,UINT32_C(0x3f5e6),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x3f5e7): { /* pop edi */ tick(s,UINT32_C(0x3f5e7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f5e8): { /* pop esi */ tick(s,UINT32_C(0x3f5e8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f5e9): { /* pop ebx */ tick(s,UINT32_C(0x3f5e9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f5ea): { /* ret  */ tick(s,UINT32_C(0x3f5ea),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f5eb): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x3f5eb),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x3f5f1): { /* push esi */ tick(s,UINT32_C(0x3f5f1),1); push(s,s->r[6],32); }
case UINT32_C(0x3f5f2): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x3f5f2),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x3f5f7),32);s->ip=target;return; }
case UINT32_C(0x3f5f7): { /* add esp, 8 */ tick(s,UINT32_C(0x3f5f7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f5fa): { /* mov esi, eax */ tick(s,UINT32_C(0x3f5fa),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3f5fc): { /* jmp 0x3f2d0 */ tick(s,UINT32_C(0x3f5fc),5); s->ip=UINT32_C(0x3f2d0);return; }
case UINT32_C(0x3f601): { /* push esi */ tick(s,UINT32_C(0x3f601),1); push(s,s->r[6],32); }
case UINT32_C(0x3f602): { /* call 0x40268 */ tick(s,UINT32_C(0x3f602),5); uint32_t target=UINT32_C(0x40268);push(s,UINT32_C(0x3f607),32);s->ip=target;return; }
case UINT32_C(0x3f607): { /* add esp, 4 */ tick(s,UINT32_C(0x3f607),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f60a): { /* cmp al, 1 */ tick(s,UINT32_C(0x3f60a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f60c): { /* jb 0x3f61d */ tick(s,UINT32_C(0x3f60c),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f61d);return;} }
case UINT32_C(0x3f60e): { /* jbe 0x3f626 */ tick(s,UINT32_C(0x3f60e),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f626);return;} }
case UINT32_C(0x3f610): { /* cmp al, 2 */ tick(s,UINT32_C(0x3f610),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f612): { /* je 0x3f79a */ tick(s,UINT32_C(0x3f612),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3f79a);return;} }
case UINT32_C(0x3f618): { /* jmp 0x3f873 */ tick(s,UINT32_C(0x3f618),5); s->ip=UINT32_C(0x3f873);return; }
case UINT32_C(0x3f61d): { /* test al, al */ tick(s,UINT32_C(0x3f61d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3f61f): { /* je 0x3f674 */ tick(s,UINT32_C(0x3f61f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f674);return;} }
case UINT32_C(0x3f621): { /* jmp 0x3f873 */ tick(s,UINT32_C(0x3f621),5); s->ip=UINT32_C(0x3f873);return; }
case UINT32_C(0x3f626): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f626),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x3f629): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x3f629),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f62c): { /* cmp ax, 2 */ tick(s,UINT32_C(0x3f62c),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f630): { /* jb 0x3f862 */ tick(s,UINT32_C(0x3f630),6); if((s->flags&CF)){s->ip=UINT32_C(0x3f862);return;} }
case UINT32_C(0x3f636): { /* jbe 0x3f643 */ tick(s,UINT32_C(0x3f636),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f643);return;} }
case UINT32_C(0x3f638): { /* cmp ax, 3 */ tick(s,UINT32_C(0x3f638),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f63c): { /* je 0x3f65c */ tick(s,UINT32_C(0x3f63c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f65c);return;} }
case UINT32_C(0x3f63e): { /* jmp 0x3f862 */ tick(s,UINT32_C(0x3f63e),5); s->ip=UINT32_C(0x3f862);return; }
case UINT32_C(0x3f643): { /* push dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x3f643),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32),32); }
case UINT32_C(0x3f646): { /* push dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f646),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32); }
case UINT32_C(0x3f649): { /* call 0x46804 */ tick(s,UINT32_C(0x3f649),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x3f64e),32);s->ip=target;return; }
case UINT32_C(0x3f64e): { /* add esp, 8 */ tick(s,UINT32_C(0x3f64e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f651): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x3f651),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f654): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3f654),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3f657): { /* leave  */ tick(s,UINT32_C(0x3f657),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x3f658): { /* pop edi */ tick(s,UINT32_C(0x3f658),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f659): { /* pop esi */ tick(s,UINT32_C(0x3f659),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f65a): { /* pop ebx */ tick(s,UINT32_C(0x3f65a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f65b): { /* ret  */ tick(s,UINT32_C(0x3f65b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f65c): { /* push dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x3f65c),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32),32); }
case UINT32_C(0x3f65f): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x3f65f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x3f665): { /* call 0x46804 */ tick(s,UINT32_C(0x3f665),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x3f66a),32);s->ip=target;return; }
case UINT32_C(0x3f66a): { /* add esp, 8 */ tick(s,UINT32_C(0x3f66a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f66d): { /* mov esi, eax */ tick(s,UINT32_C(0x3f66d),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3f66f): { /* jmp 0x3f2d0 */ tick(s,UINT32_C(0x3f66f),5); s->ip=UINT32_C(0x3f2d0);return; }
case UINT32_C(0x3f674): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f674),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x3f677): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x3f677),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f67a): { /* cmp ax, 3 */ tick(s,UINT32_C(0x3f67a),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f67e): { /* jb 0x3f68e */ tick(s,UINT32_C(0x3f67e),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f68e);return;} }
case UINT32_C(0x3f680): { /* jbe 0x3f694 */ tick(s,UINT32_C(0x3f680),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f694);return;} }
case UINT32_C(0x3f682): { /* cmp ax, 5 */ tick(s,UINT32_C(0x3f682),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f686): { /* je 0x3f758 */ tick(s,UINT32_C(0x3f686),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3f758);return;} }
case UINT32_C(0x3f68c): { /* jmp 0x3f694 */ tick(s,UINT32_C(0x3f68c),2); s->ip=UINT32_C(0x3f694);return; }
case UINT32_C(0x3f68e): { /* cmp ax, 2 */ tick(s,UINT32_C(0x3f68e),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f692): { /* je 0x3f6bd */ tick(s,UINT32_C(0x3f692),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f6bd);return;} }
case UINT32_C(0x3f694): { /* push dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f694),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32); }
case UINT32_C(0x3f697): { /* push dword ptr [0x6ccf8] */ tick(s,UINT32_C(0x3f697),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccf8))),32),32); }
case UINT32_C(0x3f69d): { /* push esi */ tick(s,UINT32_C(0x3f69d),1); push(s,s->r[6],32); }
case UINT32_C(0x3f69e): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x3f69e),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x3f6a3),32);s->ip=target;return; }
case UINT32_C(0x3f6a3): { /* add esp, 8 */ tick(s,UINT32_C(0x3f6a3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f6a6): { /* push eax */ tick(s,UINT32_C(0x3f6a6),1); push(s,s->r[0],32); }
case UINT32_C(0x3f6a7): { /* call 0x2d85c */ tick(s,UINT32_C(0x3f6a7),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x3f6ac),32);s->ip=target;return; }
case UINT32_C(0x3f6ac): { /* add esp, 8 */ tick(s,UINT32_C(0x3f6ac),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f6af): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f6af),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x3f6b2): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x3f6b2),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f6b5): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3f6b5),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3f6b8): { /* leave  */ tick(s,UINT32_C(0x3f6b8),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x3f6b9): { /* pop edi */ tick(s,UINT32_C(0x3f6b9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f6ba): { /* pop esi */ tick(s,UINT32_C(0x3f6ba),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f6bb): { /* pop ebx */ tick(s,UINT32_C(0x3f6bb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f6bc): { /* ret  */ tick(s,UINT32_C(0x3f6bc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f6bd): { /* push esi */ tick(s,UINT32_C(0x3f6bd),1); push(s,s->r[6],32); }
case UINT32_C(0x3f6be): { /* call 0x16880 */ tick(s,UINT32_C(0x3f6be),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3f6c3),32);s->ip=target;return; }
case UINT32_C(0x3f6c3): { /* mov ebx, eax */ tick(s,UINT32_C(0x3f6c3),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3f6c5): { /* add esp, 4 */ tick(s,UINT32_C(0x3f6c5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f6c8): { /* push dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f6c8),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32); }
case UINT32_C(0x3f6cb): { /* call 0x16880 */ tick(s,UINT32_C(0x3f6cb),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3f6d0),32);s->ip=target;return; }
case UINT32_C(0x3f6d0): { /* add esp, 4 */ tick(s,UINT32_C(0x3f6d0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f6d3): { /* cmp ebx, eax */ tick(s,UINT32_C(0x3f6d3),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x3f6d5): { /* jae 0x3f6ef */ tick(s,UINT32_C(0x3f6d5),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x3f6ef);return;} }
case UINT32_C(0x3f6d7): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x3f6d7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f6de): { /* je 0x3f6e5 */ tick(s,UINT32_C(0x3f6de),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f6e5);return;} }
case UINT32_C(0x3f6e0): { /* mov word ptr [esi], 0x16 */ tick(s,UINT32_C(0x3f6e0),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x16),16); }
case UINT32_C(0x3f6e5): { /* call 0x30a98 */ tick(s,UINT32_C(0x3f6e5),5); uint32_t target=UINT32_C(0x30a98);push(s,UINT32_C(0x3f6ea),32);s->ip=target;return; }
case UINT32_C(0x3f6ea): { /* jmp 0x3f789 */ tick(s,UINT32_C(0x3f6ea),5); s->ip=UINT32_C(0x3f789);return; }
case UINT32_C(0x3f6ef): { /* push esi */ tick(s,UINT32_C(0x3f6ef),1); push(s,s->r[6],32); }
case UINT32_C(0x3f6f0): { /* call 0x16880 */ tick(s,UINT32_C(0x3f6f0),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3f6f5),32);s->ip=target;return; }
case UINT32_C(0x3f6f5): { /* mov ebx, eax */ tick(s,UINT32_C(0x3f6f5),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3f6f7): { /* add esp, 4 */ tick(s,UINT32_C(0x3f6f7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f6fa): { /* push dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f6fa),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32); }
case UINT32_C(0x3f6fd): { /* call 0x16880 */ tick(s,UINT32_C(0x3f6fd),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3f702),32);s->ip=target;return; }
case UINT32_C(0x3f702): { /* add esp, 4 */ tick(s,UINT32_C(0x3f702),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f705): { /* cmp ebx, eax */ tick(s,UINT32_C(0x3f705),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x3f707): { /* jbe 0x3f789 */ tick(s,UINT32_C(0x3f707),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f789);return;} }
case UINT32_C(0x3f70d): { /* mov word ptr [esi], 0x15 */ tick(s,UINT32_C(0x3f70d),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x15),16); }
case UINT32_C(0x3f712): { /* movsx ebx, byte ptr [0x66ce3] */ tick(s,UINT32_C(0x3f712),7); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce3))),8),8)); }
case UINT32_C(0x3f719): { /* push dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f719),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32); }
case UINT32_C(0x3f71c): { /* call 0x16880 */ tick(s,UINT32_C(0x3f71c),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3f721),32);s->ip=target;return; }
case UINT32_C(0x3f721): { /* add esp, 4 */ tick(s,UINT32_C(0x3f721),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f724): { /* cmp eax, ebx */ tick(s,UINT32_C(0x3f724),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x3f726): { /* jae 0x3f742 */ tick(s,UINT32_C(0x3f726),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x3f742);return;} }
case UINT32_C(0x3f728): { /* push dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f728),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32); }
case UINT32_C(0x3f72b): { /* push esi */ tick(s,UINT32_C(0x3f72b),1); push(s,s->r[6],32); }
case UINT32_C(0x3f72c): { /* call 0x2d85c */ tick(s,UINT32_C(0x3f72c),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x3f731),32);s->ip=target;return; }
case UINT32_C(0x3f731): { /* add esp, 8 */ tick(s,UINT32_C(0x3f731),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f734): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f734),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x3f737): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x3f737),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f73a): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3f73a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3f73d): { /* leave  */ tick(s,UINT32_C(0x3f73d),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x3f73e): { /* pop edi */ tick(s,UINT32_C(0x3f73e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f73f): { /* pop esi */ tick(s,UINT32_C(0x3f73f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f740): { /* pop ebx */ tick(s,UINT32_C(0x3f740),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f741): { /* ret  */ tick(s,UINT32_C(0x3f741),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f742): { /* call 0x30a70 */ tick(s,UINT32_C(0x3f742),5); uint32_t target=UINT32_C(0x30a70);push(s,UINT32_C(0x3f747),32);s->ip=target;return; }
case UINT32_C(0x3f747): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f747),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x3f74a): { /* mov dword ptr [esi + 4], eax */ tick(s,UINT32_C(0x3f74a),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3f74d): { /* mov dword ptr [ebp - 4], esi */ tick(s,UINT32_C(0x3f74d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[6],32); }
case UINT32_C(0x3f750): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3f750),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3f753): { /* leave  */ tick(s,UINT32_C(0x3f753),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x3f754): { /* pop edi */ tick(s,UINT32_C(0x3f754),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f755): { /* pop esi */ tick(s,UINT32_C(0x3f755),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f756): { /* pop ebx */ tick(s,UINT32_C(0x3f756),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f757): { /* ret  */ tick(s,UINT32_C(0x3f757),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f758): { /* movsx ebx, byte ptr [0x66ce3] */ tick(s,UINT32_C(0x3f758),7); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce3))),8),8)); }
case UINT32_C(0x3f75f): { /* push dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f75f),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32); }
case UINT32_C(0x3f762): { /* call 0x16880 */ tick(s,UINT32_C(0x3f762),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3f767),32);s->ip=target;return; }
case UINT32_C(0x3f767): { /* add esp, 4 */ tick(s,UINT32_C(0x3f767),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f76a): { /* cmp eax, ebx */ tick(s,UINT32_C(0x3f76a),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x3f76c): { /* jne 0x3f784 */ tick(s,UINT32_C(0x3f76c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f784);return;} }
case UINT32_C(0x3f76e): { /* mov word ptr [esi], 0x15 */ tick(s,UINT32_C(0x3f76e),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x15),16); }
case UINT32_C(0x3f773): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f773),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x3f776): { /* mov dword ptr [esi + 4], eax */ tick(s,UINT32_C(0x3f776),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3f779): { /* mov dword ptr [ebp - 4], esi */ tick(s,UINT32_C(0x3f779),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[6],32); }
case UINT32_C(0x3f77c): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3f77c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3f77f): { /* leave  */ tick(s,UINT32_C(0x3f77f),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x3f780): { /* pop edi */ tick(s,UINT32_C(0x3f780),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f781): { /* pop esi */ tick(s,UINT32_C(0x3f781),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f782): { /* pop ebx */ tick(s,UINT32_C(0x3f782),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f783): { /* ret  */ tick(s,UINT32_C(0x3f783),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f784): { /* mov word ptr [esi], 0x16 */ tick(s,UINT32_C(0x3f784),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x16),16); }
case UINT32_C(0x3f789): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f789),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x3f78c): { /* mov dword ptr [esi + 4], eax */ tick(s,UINT32_C(0x3f78c),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3f78f): { /* mov dword ptr [ebp - 4], esi */ tick(s,UINT32_C(0x3f78f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[6],32); }
case UINT32_C(0x3f792): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3f792),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3f795): { /* leave  */ tick(s,UINT32_C(0x3f795),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x3f796): { /* pop edi */ tick(s,UINT32_C(0x3f796),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f797): { /* pop esi */ tick(s,UINT32_C(0x3f797),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f798): { /* pop ebx */ tick(s,UINT32_C(0x3f798),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f799): { /* ret  */ tick(s,UINT32_C(0x3f799),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f79a): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f79a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x3f79d): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x3f79d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f7a0): { /* cmp ax, 3 */ tick(s,UINT32_C(0x3f7a0),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f7a4): { /* jb 0x3f7b4 */ tick(s,UINT32_C(0x3f7a4),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f7b4);return;} }
case UINT32_C(0x3f7a6): { /* jbe 0x3f7ba */ tick(s,UINT32_C(0x3f7a6),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f7ba);return;} }
case UINT32_C(0x3f7a8): { /* cmp ax, 5 */ tick(s,UINT32_C(0x3f7a8),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f7ac): { /* je 0x3f831 */ tick(s,UINT32_C(0x3f7ac),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3f831);return;} }
case UINT32_C(0x3f7b2): { /* jmp 0x3f7ba */ tick(s,UINT32_C(0x3f7b2),2); s->ip=UINT32_C(0x3f7ba);return; }
case UINT32_C(0x3f7b4): { /* cmp ax, 2 */ tick(s,UINT32_C(0x3f7b4),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f7b8): { /* je 0x3f7e3 */ tick(s,UINT32_C(0x3f7b8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f7e3);return;} }
case UINT32_C(0x3f7ba): { /* push dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f7ba),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32); }
case UINT32_C(0x3f7bd): { /* push dword ptr [0x6ccf8] */ tick(s,UINT32_C(0x3f7bd),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccf8))),32),32); }
case UINT32_C(0x3f7c3): { /* push esi */ tick(s,UINT32_C(0x3f7c3),1); push(s,s->r[6],32); }
case UINT32_C(0x3f7c4): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x3f7c4),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x3f7c9),32);s->ip=target;return; }
case UINT32_C(0x3f7c9): { /* add esp, 8 */ tick(s,UINT32_C(0x3f7c9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f7cc): { /* push eax */ tick(s,UINT32_C(0x3f7cc),1); push(s,s->r[0],32); }
case UINT32_C(0x3f7cd): { /* call 0x2d85c */ tick(s,UINT32_C(0x3f7cd),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x3f7d2),32);s->ip=target;return; }
case UINT32_C(0x3f7d2): { /* add esp, 8 */ tick(s,UINT32_C(0x3f7d2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f7d5): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f7d5),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x3f7d8): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x3f7d8),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f7db): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3f7db),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3f7de): { /* leave  */ tick(s,UINT32_C(0x3f7de),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x3f7df): { /* pop edi */ tick(s,UINT32_C(0x3f7df),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f7e0): { /* pop esi */ tick(s,UINT32_C(0x3f7e0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f7e1): { /* pop ebx */ tick(s,UINT32_C(0x3f7e1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f7e2): { /* ret  */ tick(s,UINT32_C(0x3f7e2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f7e3): { /* push esi */ tick(s,UINT32_C(0x3f7e3),1); push(s,s->r[6],32); }
case UINT32_C(0x3f7e4): { /* call 0x16880 */ tick(s,UINT32_C(0x3f7e4),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3f7e9),32);s->ip=target;return; }
case UINT32_C(0x3f7e9): { /* mov ebx, eax */ tick(s,UINT32_C(0x3f7e9),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3f7eb): { /* add esp, 4 */ tick(s,UINT32_C(0x3f7eb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f7ee): { /* push dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f7ee),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32); }
case UINT32_C(0x3f7f1): { /* call 0x16880 */ tick(s,UINT32_C(0x3f7f1),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3f7f6),32);s->ip=target;return; }
case UINT32_C(0x3f7f6): { /* add esp, 4 */ tick(s,UINT32_C(0x3f7f6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f7f9): { /* cmp ebx, eax */ tick(s,UINT32_C(0x3f7f9),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x3f7fb): { /* jb 0x3f862 */ tick(s,UINT32_C(0x3f7fb),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f862);return;} }
case UINT32_C(0x3f7fd): { /* push esi */ tick(s,UINT32_C(0x3f7fd),1); push(s,s->r[6],32); }
case UINT32_C(0x3f7fe): { /* call 0x16880 */ tick(s,UINT32_C(0x3f7fe),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3f803),32);s->ip=target;return; }
case UINT32_C(0x3f803): { /* mov ebx, eax */ tick(s,UINT32_C(0x3f803),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3f805): { /* add esp, 4 */ tick(s,UINT32_C(0x3f805),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f808): { /* push dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f808),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32); }
case UINT32_C(0x3f80b): { /* call 0x16880 */ tick(s,UINT32_C(0x3f80b),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3f810),32);s->ip=target;return; }
case UINT32_C(0x3f810): { /* add esp, 4 */ tick(s,UINT32_C(0x3f810),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f813): { /* cmp ebx, eax */ tick(s,UINT32_C(0x3f813),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x3f815): { /* jbe 0x3f862 */ tick(s,UINT32_C(0x3f815),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f862);return;} }
case UINT32_C(0x3f817): { /* push dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f817),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32); }
case UINT32_C(0x3f81a): { /* push esi */ tick(s,UINT32_C(0x3f81a),1); push(s,s->r[6],32); }
case UINT32_C(0x3f81b): { /* call 0x2d85c */ tick(s,UINT32_C(0x3f81b),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x3f820),32);s->ip=target;return; }
case UINT32_C(0x3f820): { /* add esp, 8 */ tick(s,UINT32_C(0x3f820),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f823): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f823),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x3f826): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x3f826),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f829): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3f829),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3f82c): { /* leave  */ tick(s,UINT32_C(0x3f82c),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x3f82d): { /* pop edi */ tick(s,UINT32_C(0x3f82d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f82e): { /* pop esi */ tick(s,UINT32_C(0x3f82e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f82f): { /* pop ebx */ tick(s,UINT32_C(0x3f82f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f830): { /* ret  */ tick(s,UINT32_C(0x3f830),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f831): { /* movsx ebx, byte ptr [0x66ce3] */ tick(s,UINT32_C(0x3f831),7); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce3))),8),8)); }
case UINT32_C(0x3f838): { /* push dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f838),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32); }
case UINT32_C(0x3f83b): { /* call 0x16880 */ tick(s,UINT32_C(0x3f83b),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3f840),32);s->ip=target;return; }
case UINT32_C(0x3f840): { /* add esp, 4 */ tick(s,UINT32_C(0x3f840),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f843): { /* cmp eax, ebx */ tick(s,UINT32_C(0x3f843),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x3f845): { /* jne 0x3f85d */ tick(s,UINT32_C(0x3f845),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f85d);return;} }
case UINT32_C(0x3f847): { /* mov word ptr [esi], 0x15 */ tick(s,UINT32_C(0x3f847),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x15),16); }
case UINT32_C(0x3f84c): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f84c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x3f84f): { /* mov dword ptr [esi + 4], eax */ tick(s,UINT32_C(0x3f84f),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3f852): { /* mov dword ptr [ebp - 4], esi */ tick(s,UINT32_C(0x3f852),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[6],32); }
case UINT32_C(0x3f855): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3f855),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3f858): { /* leave  */ tick(s,UINT32_C(0x3f858),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x3f859): { /* pop edi */ tick(s,UINT32_C(0x3f859),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f85a): { /* pop esi */ tick(s,UINT32_C(0x3f85a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f85b): { /* pop ebx */ tick(s,UINT32_C(0x3f85b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f85c): { /* ret  */ tick(s,UINT32_C(0x3f85c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f85d): { /* mov word ptr [esi], 0x16 */ tick(s,UINT32_C(0x3f85d),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x16),16); }
case UINT32_C(0x3f862): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x3f862),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x3f865): { /* mov dword ptr [esi + 4], eax */ tick(s,UINT32_C(0x3f865),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3f868): { /* mov dword ptr [ebp - 4], esi */ tick(s,UINT32_C(0x3f868),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[6],32); }
case UINT32_C(0x3f86b): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3f86b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3f86e): { /* leave  */ tick(s,UINT32_C(0x3f86e),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x3f86f): { /* pop edi */ tick(s,UINT32_C(0x3f86f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f870): { /* pop esi */ tick(s,UINT32_C(0x3f870),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f871): { /* pop ebx */ tick(s,UINT32_C(0x3f871),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f872): { /* ret  */ tick(s,UINT32_C(0x3f872),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f873): { /* push esi */ tick(s,UINT32_C(0x3f873),1); push(s,s->r[6],32); }
case UINT32_C(0x3f874): { /* call 0x3f220 */ tick(s,UINT32_C(0x3f874),5); uint32_t target=UINT32_C(0x3f220);push(s,UINT32_C(0x3f879),32);s->ip=target;return; }
case UINT32_C(0x3f879): { /* add esp, 4 */ tick(s,UINT32_C(0x3f879),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f87c): { /* mov esi, eax */ tick(s,UINT32_C(0x3f87c),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3f87e): { /* jmp 0x3f2d0 */ tick(s,UINT32_C(0x3f87e),5); s->ip=UINT32_C(0x3f2d0);return; }
case UINT32_C(0x3f883): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3f883),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3f886): { /* leave  */ tick(s,UINT32_C(0x3f886),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x3f887): { /* pop edi */ tick(s,UINT32_C(0x3f887),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f888): { /* pop esi */ tick(s,UINT32_C(0x3f888),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f889): { /* pop ebx */ tick(s,UINT32_C(0x3f889),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f88a): { /* ret  */ tick(s,UINT32_C(0x3f88a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f88c): { /* push ebx */ tick(s,UINT32_C(0x3f88c),1); push(s,s->r[3],32); }
case UINT32_C(0x3f88d): { /* push esi */ tick(s,UINT32_C(0x3f88d),1); push(s,s->r[6],32); }
case UINT32_C(0x3f88e): { /* push edi */ tick(s,UINT32_C(0x3f88e),1); push(s,s->r[7],32); }
case UINT32_C(0x3f88f): { /* push ebp */ tick(s,UINT32_C(0x3f88f),1); push(s,s->r[5],32); }
case UINT32_C(0x3f890): { /* mov ebx, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3f890),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x3f894): { /* push ebx */ tick(s,UINT32_C(0x3f894),1); push(s,s->r[3],32); }
case UINT32_C(0x3f895): { /* call 0x16880 */ tick(s,UINT32_C(0x3f895),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3f89a),32);s->ip=target;return; }
case UINT32_C(0x3f89a): { /* mov esi, eax */ tick(s,UINT32_C(0x3f89a),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3f89c): { /* add esp, 4 */ tick(s,UINT32_C(0x3f89c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f89f): { /* mov edi, eax */ tick(s,UINT32_C(0x3f89f),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3f8a1): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x3f8a1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f8a4): { /* cmp ax, 5 */ tick(s,UINT32_C(0x3f8a4),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f8a8): { /* jb 0x3f8b2 */ tick(s,UINT32_C(0x3f8a8),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f8b2);return;} }
case UINT32_C(0x3f8aa): { /* jbe 0x3f905 */ tick(s,UINT32_C(0x3f8aa),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f905);return;} }
case UINT32_C(0x3f8ac): { /* cmp ax, 6 */ tick(s,UINT32_C(0x3f8ac),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x3f8b0): { /* je 0x3f8e9 */ tick(s,UINT32_C(0x3f8b0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f8e9);return;} }
case UINT32_C(0x3f8b2): { /* push dword ptr [0x6ccd8] */ tick(s,UINT32_C(0x3f8b2),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccd8))),32),32); }
case UINT32_C(0x3f8b8): { /* call 0x16880 */ tick(s,UINT32_C(0x3f8b8),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3f8bd),32);s->ip=target;return; }
case UINT32_C(0x3f8bd): { /* add esp, 4 */ tick(s,UINT32_C(0x3f8bd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f8c0): { /* cmp edi, eax */ tick(s,UINT32_C(0x3f8c0),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x3f8c2): { /* jne 0x3f8cf */ tick(s,UINT32_C(0x3f8c2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f8cf);return;} }
case UINT32_C(0x3f8c4): { /* mov ebp, dword ptr [0x6ccd8] */ tick(s,UINT32_C(0x3f8c4),6); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd8))),32)); }
case UINT32_C(0x3f8ca): { /* jmp 0x3f93c */ tick(s,UINT32_C(0x3f8ca),5); s->ip=UINT32_C(0x3f93c);return; }
case UINT32_C(0x3f8cf): { /* push dword ptr [0x6ccd4] */ tick(s,UINT32_C(0x3f8cf),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccd4))),32),32); }
case UINT32_C(0x3f8d5): { /* call 0x16880 */ tick(s,UINT32_C(0x3f8d5),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3f8da),32);s->ip=target;return; }
case UINT32_C(0x3f8da): { /* add esp, 4 */ tick(s,UINT32_C(0x3f8da),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f8dd): { /* cmp edi, eax */ tick(s,UINT32_C(0x3f8dd),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x3f8df): { /* jne 0x3f8e9 */ tick(s,UINT32_C(0x3f8df),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f8e9);return;} }
case UINT32_C(0x3f8e1): { /* mov ebp, dword ptr [0x6ccd4] */ tick(s,UINT32_C(0x3f8e1),6); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd4))),32)); }
case UINT32_C(0x3f8e7): { /* jmp 0x3f93c */ tick(s,UINT32_C(0x3f8e7),2); s->ip=UINT32_C(0x3f93c);return; }
case UINT32_C(0x3f8e9): { /* push ebx */ tick(s,UINT32_C(0x3f8e9),1); push(s,s->r[3],32); }
case UINT32_C(0x3f8ea): { /* push 1 */ tick(s,UINT32_C(0x3f8ea),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x3f8ec): { /* push ebx */ tick(s,UINT32_C(0x3f8ec),1); push(s,s->r[3],32); }
case UINT32_C(0x3f8ed): { /* call 0x34ee0 */ tick(s,UINT32_C(0x3f8ed),5); uint32_t target=UINT32_C(0x34ee0);push(s,UINT32_C(0x3f8f2),32);s->ip=target;return; }
case UINT32_C(0x3f8f2): { /* add esp, 4 */ tick(s,UINT32_C(0x3f8f2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f8f5): { /* cbw  */ tick(s,UINT32_C(0x3f8f5),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3f8f7): { /* cwde  */ tick(s,UINT32_C(0x3f8f7),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x3f8f8): { /* push eax */ tick(s,UINT32_C(0x3f8f8),1); push(s,s->r[0],32); }
case UINT32_C(0x3f8f9): { /* call 0x46768 */ tick(s,UINT32_C(0x3f8f9),5); uint32_t target=UINT32_C(0x46768);push(s,UINT32_C(0x3f8fe),32);s->ip=target;return; }
case UINT32_C(0x3f8fe): { /* mov ebx, eax */ tick(s,UINT32_C(0x3f8fe),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3f900): { /* add esp, 0xc */ tick(s,UINT32_C(0x3f900),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f903): { /* jmp 0x3f894 */ tick(s,UINT32_C(0x3f903),2); s->ip=UINT32_C(0x3f894);return; }
case UINT32_C(0x3f905): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x3f905),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x3f90b): { /* call 0x16880 */ tick(s,UINT32_C(0x3f90b),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3f910),32);s->ip=target;return; }
case UINT32_C(0x3f910): { /* add esp, 4 */ tick(s,UINT32_C(0x3f910),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f913): { /* cmp esi, eax */ tick(s,UINT32_C(0x3f913),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x3f915): { /* jne 0x3f924 */ tick(s,UINT32_C(0x3f915),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f924);return;} }
case UINT32_C(0x3f917): { /* mov ebp, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x3f917),6); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x3f91d): { /* mov eax, ebp */ tick(s,UINT32_C(0x3f91d),2); s->r[0]=(s->r[5]); }
case UINT32_C(0x3f91f): { /* pop ebp */ tick(s,UINT32_C(0x3f91f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3f920): { /* pop edi */ tick(s,UINT32_C(0x3f920),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f921): { /* pop esi */ tick(s,UINT32_C(0x3f921),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f922): { /* pop ebx */ tick(s,UINT32_C(0x3f922),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f923): { /* ret  */ tick(s,UINT32_C(0x3f923),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f924): { /* push dword ptr [0x6ccf8] */ tick(s,UINT32_C(0x3f924),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccf8))),32),32); }
case UINT32_C(0x3f92a): { /* call 0x16880 */ tick(s,UINT32_C(0x3f92a),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3f92f),32);s->ip=target;return; }
case UINT32_C(0x3f92f): { /* add esp, 4 */ tick(s,UINT32_C(0x3f92f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f932): { /* cmp esi, eax */ tick(s,UINT32_C(0x3f932),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x3f934): { /* jne 0x3f93c */ tick(s,UINT32_C(0x3f934),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f93c);return;} }
case UINT32_C(0x3f936): { /* mov ebp, dword ptr [0x6ccf8] */ tick(s,UINT32_C(0x3f936),6); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccf8))),32)); }
case UINT32_C(0x3f93c): { /* mov eax, ebp */ tick(s,UINT32_C(0x3f93c),2); s->r[0]=(s->r[5]); }
case UINT32_C(0x3f93e): { /* pop ebp */ tick(s,UINT32_C(0x3f93e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3f93f): { /* pop edi */ tick(s,UINT32_C(0x3f93f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f940): { /* pop esi */ tick(s,UINT32_C(0x3f940),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f941): { /* pop ebx */ tick(s,UINT32_C(0x3f941),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f942): { /* ret  */ tick(s,UINT32_C(0x3f942),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f964): { /* push ebx */ tick(s,UINT32_C(0x3f964),1); push(s,s->r[3],32); }
case UINT32_C(0x3f965): { /* sub esp, 4 */ tick(s,UINT32_C(0x3f965),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f968): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3f968),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x3f96c): { /* mov dword ptr [esp], 0 */ tick(s,UINT32_C(0x3f96c),7); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x3f973): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3f973),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3f975): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x3f975),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3f977): { /* mov dl, byte ptr [edx] */ tick(s,UINT32_C(0x3f977),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f979): { /* sub dl, 0x30 */ tick(s,UINT32_C(0x3f979),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f97c): { /* cmp dl, 7 */ tick(s,UINT32_C(0x3f97c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f97f): { /* ja 0x3f9ae */ tick(s,UINT32_C(0x3f97f),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f9ae);return;} }
case UINT32_C(0x3f981): { /* movzx edx, dl */ tick(s,UINT32_C(0x3f981),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3f984): { /* jmp dword ptr cs:[edx*4 + 0x3f944] */ tick(s,UINT32_C(0x3f984),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3f944) + (s->r[2] * 4u))),32);return; }
case UINT32_C(0x3f98c): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x3f98c),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3f98e): { /* lea ecx, [edx + 1] */ tick(s,UINT32_C(0x3f98e),3); s->r[1]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x3f991): { /* mov dword ptr [eax], ecx */ tick(s,UINT32_C(0x3f991),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[1],32); }
case UINT32_C(0x3f993): { /* movsx edx, byte ptr [edx] */ tick(s,UINT32_C(0x3f993),3); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),8)); }
case UINT32_C(0x3f996): { /* mov ecx, dword ptr [esp] */ tick(s,UINT32_C(0x3f996),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x3f999): { /* lea ecx, [ecx*8] */ tick(s,UINT32_C(0x3f999),7); s->r[1]=((UINT32_C(0x0) + (s->r[1] * 8u))); }
case UINT32_C(0x3f9a0): { /* add edx, ecx */ tick(s,UINT32_C(0x3f9a0),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3f9a2): { /* sub edx, 0x30 */ tick(s,UINT32_C(0x3f9a2),3); uint32_t a=s->r[2],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3f9a5): { /* mov dword ptr [esp], edx */ tick(s,UINT32_C(0x3f9a5),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[2],32); }
case UINT32_C(0x3f9a8): { /* inc ebx */ tick(s,UINT32_C(0x3f9a8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3f9a9): { /* cmp ebx, 3 */ tick(s,UINT32_C(0x3f9a9),3); uint32_t a=s->r[3],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f9ac): { /* jl 0x3f975 */ tick(s,UINT32_C(0x3f9ac),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3f975);return;} }
case UINT32_C(0x3f9ae): { /* test dword ptr [esp], 0xffffff00 */ tick(s,UINT32_C(0x3f9ae),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),b=UINT32_C(0xffffff00),v=alu(s,4,a,b,32); }
case UINT32_C(0x3f9b5): { /* je 0x3f9ce */ tick(s,UINT32_C(0x3f9b5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f9ce);return;} }
case UINT32_C(0x3f9b7): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x3f9b7),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x3f9be): { /* push eax */ tick(s,UINT32_C(0x3f9be),1); push(s,s->r[0],32); }
case UINT32_C(0x3f9bf): { /* call 0x312f8 */ tick(s,UINT32_C(0x3f9bf),5); uint32_t target=UINT32_C(0x312f8);push(s,UINT32_C(0x3f9c4),32);s->ip=target;return; }
case UINT32_C(0x3f9c4): { /* add esp, 4 */ tick(s,UINT32_C(0x3f9c4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f9c7): { /* and dword ptr [esp], 0xff */ tick(s,UINT32_C(0x3f9c7),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),b=UINT32_C(0xff),v=alu(s,4,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),v,32); }
case UINT32_C(0x3f9ce): { /* test byte ptr [esp], 0x80 */ tick(s,UINT32_C(0x3f9ce),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x3f9d2): { /* je 0x3f9e4 */ tick(s,UINT32_C(0x3f9d2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f9e4);return;} }
case UINT32_C(0x3f9d4): { /* cmp byte ptr [0x66e03], 0 */ tick(s,UINT32_C(0x3f9d4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e03))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f9db): { /* jne 0x3f9e4 */ tick(s,UINT32_C(0x3f9db),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f9e4);return;} }
case UINT32_C(0x3f9dd): { /* or dword ptr [esp], 0xffffff00 */ tick(s,UINT32_C(0x3f9dd),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),b=UINT32_C(0xffffff00),v=alu(s,5,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),v,32); }
case UINT32_C(0x3f9e4): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x3f9e4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x3f9e7): { /* add esp, 4 */ tick(s,UINT32_C(0x3f9e7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f9ea): { /* pop ebx */ tick(s,UINT32_C(0x3f9ea),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f9eb): { /* ret  */ tick(s,UINT32_C(0x3f9eb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f9ec): { /* push ebx */ tick(s,UINT32_C(0x3f9ec),1); push(s,s->r[3],32); }
case UINT32_C(0x3f9ed): { /* sub esp, 0xc */ tick(s,UINT32_C(0x3f9ed),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f9f0): { /* mov edx, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3f9f0),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x3f9f4): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3f9f4),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3f9f6): { /* mov byte ptr [esp + 8], 0 */ tick(s,UINT32_C(0x3f9f6),5); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x3f9fb): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x3f9fb),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x3f9ff): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x3f9ff),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x3fa01): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x3fa01),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3fa03): { /* mov byte ptr [esp + 4], cl */ tick(s,UINT32_C(0x3fa03),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3fa07): { /* mov ecx, ebx */ tick(s,UINT32_C(0x3fa07),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x3fa09): { /* shl ecx, 4 */ tick(s,UINT32_C(0x3fa09),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x4),32);s->r[1]=(v); }
case UINT32_C(0x3fa0c): { /* cmp byte ptr [esp + 4], 0x41 */ tick(s,UINT32_C(0x3fa0c),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fa11): { /* jb 0x3fa35 */ tick(s,UINT32_C(0x3fa11),2); if((s->flags&CF)){s->ip=UINT32_C(0x3fa35);return;} }
case UINT32_C(0x3fa13): { /* cmp byte ptr [esp + 4], 0x46 */ tick(s,UINT32_C(0x3fa13),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fa18): { /* jbe 0x3faa8 */ tick(s,UINT32_C(0x3fa18),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3faa8);return;} }
case UINT32_C(0x3fa1e): { /* cmp byte ptr [esp + 4], 0x61 */ tick(s,UINT32_C(0x3fa1e),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fa23): { /* jb 0x3fad5 */ tick(s,UINT32_C(0x3fa23),6); if((s->flags&CF)){s->ip=UINT32_C(0x3fad5);return;} }
case UINT32_C(0x3fa29): { /* cmp byte ptr [esp + 4], 0x66 */ tick(s,UINT32_C(0x3fa29),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x66),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fa2e): { /* jbe 0x3fa78 */ tick(s,UINT32_C(0x3fa2e),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3fa78);return;} }
case UINT32_C(0x3fa30): { /* jmp 0x3fad5 */ tick(s,UINT32_C(0x3fa30),5); s->ip=UINT32_C(0x3fad5);return; }
case UINT32_C(0x3fa35): { /* cmp byte ptr [esp + 4], 0x30 */ tick(s,UINT32_C(0x3fa35),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fa3a): { /* jb 0x3fad5 */ tick(s,UINT32_C(0x3fa3a),6); if((s->flags&CF)){s->ip=UINT32_C(0x3fad5);return;} }
case UINT32_C(0x3fa40): { /* cmp byte ptr [esp + 4], 0x39 */ tick(s,UINT32_C(0x3fa40),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fa45): { /* ja 0x3fad5 */ tick(s,UINT32_C(0x3fa45),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3fad5);return;} }
case UINT32_C(0x3fa4b): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x3fa4b),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x3fa4f): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x3fa4f),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x3fa52): { /* mov dword ptr [edx], ebx */ tick(s,UINT32_C(0x3fa52),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[3],32); }
case UINT32_C(0x3fa54): { /* movsx eax, byte ptr [eax] */ tick(s,UINT32_C(0x3fa54),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),8)); }
case UINT32_C(0x3fa57): { /* sub eax, 0x30 */ tick(s,UINT32_C(0x3fa57),3); uint32_t a=s->r[0],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3fa5a): { /* lea ebx, [ecx + eax] */ tick(s,UINT32_C(0x3fa5a),3); s->r[3]=((UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))); }
case UINT32_C(0x3fa5d): { /* test ebx, 0xffffff00 */ tick(s,UINT32_C(0x3fa5d),6); uint32_t a=s->r[3],b=UINT32_C(0xffffff00),v=alu(s,4,a,b,32); }
case UINT32_C(0x3fa63): { /* setne al */ tick(s,UINT32_C(0x3fa63),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3fa66): { /* movzx eax, al */ tick(s,UINT32_C(0x3fa66),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3fa69): { /* mov ecx, eax */ tick(s,UINT32_C(0x3fa69),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x3fa6b): { /* movsx eax, byte ptr [esp + 8] */ tick(s,UINT32_C(0x3fa6b),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8),8)); }
case UINT32_C(0x3fa70): { /* or eax, ecx */ tick(s,UINT32_C(0x3fa70),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3fa72): { /* mov byte ptr [esp + 8], al */ tick(s,UINT32_C(0x3fa72),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3fa76): { /* jmp 0x3f9ff */ tick(s,UINT32_C(0x3fa76),2); s->ip=UINT32_C(0x3f9ff);return; }
case UINT32_C(0x3fa78): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x3fa78),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x3fa7c): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x3fa7c),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x3fa7f): { /* mov dword ptr [edx], ebx */ tick(s,UINT32_C(0x3fa7f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[3],32); }
case UINT32_C(0x3fa81): { /* movsx eax, byte ptr [eax] */ tick(s,UINT32_C(0x3fa81),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),8)); }
case UINT32_C(0x3fa84): { /* sub eax, 0x57 */ tick(s,UINT32_C(0x3fa84),3); uint32_t a=s->r[0],b=UINT32_C(0x57),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3fa87): { /* lea ebx, [ecx + eax] */ tick(s,UINT32_C(0x3fa87),3); s->r[3]=((UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))); }
case UINT32_C(0x3fa8a): { /* test ebx, 0xffffff00 */ tick(s,UINT32_C(0x3fa8a),6); uint32_t a=s->r[3],b=UINT32_C(0xffffff00),v=alu(s,4,a,b,32); }
case UINT32_C(0x3fa90): { /* setne al */ tick(s,UINT32_C(0x3fa90),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3fa93): { /* movzx eax, al */ tick(s,UINT32_C(0x3fa93),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3fa96): { /* mov ecx, eax */ tick(s,UINT32_C(0x3fa96),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x3fa98): { /* movsx eax, byte ptr [esp + 8] */ tick(s,UINT32_C(0x3fa98),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8),8)); }
case UINT32_C(0x3fa9d): { /* or eax, ecx */ tick(s,UINT32_C(0x3fa9d),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3fa9f): { /* mov byte ptr [esp + 8], al */ tick(s,UINT32_C(0x3fa9f),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3faa3): { /* jmp 0x3f9ff */ tick(s,UINT32_C(0x3faa3),5); s->ip=UINT32_C(0x3f9ff);return; }
case UINT32_C(0x3faa8): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x3faa8),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x3faac): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x3faac),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x3faaf): { /* mov dword ptr [edx], ebx */ tick(s,UINT32_C(0x3faaf),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[3],32); }
case UINT32_C(0x3fab1): { /* movsx ebx, byte ptr [eax] */ tick(s,UINT32_C(0x3fab1),3); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),8)); }
case UINT32_C(0x3fab4): { /* sub ebx, 0x37 */ tick(s,UINT32_C(0x3fab4),3); uint32_t a=s->r[3],b=UINT32_C(0x37),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3fab7): { /* add ebx, ecx */ tick(s,UINT32_C(0x3fab7),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3fab9): { /* test ebx, 0xffffff00 */ tick(s,UINT32_C(0x3fab9),6); uint32_t a=s->r[3],b=UINT32_C(0xffffff00),v=alu(s,4,a,b,32); }
case UINT32_C(0x3fabf): { /* setne al */ tick(s,UINT32_C(0x3fabf),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3fac2): { /* movzx ecx, al */ tick(s,UINT32_C(0x3fac2),3); s->r[1]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3fac5): { /* movsx eax, byte ptr [esp + 8] */ tick(s,UINT32_C(0x3fac5),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8),8)); }
case UINT32_C(0x3faca): { /* or eax, ecx */ tick(s,UINT32_C(0x3faca),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3facc): { /* mov byte ptr [esp + 8], al */ tick(s,UINT32_C(0x3facc),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3fad0): { /* jmp 0x3f9ff */ tick(s,UINT32_C(0x3fad0),5); s->ip=UINT32_C(0x3f9ff);return; }
case UINT32_C(0x3fad5): { /* cmp byte ptr [esp], 0 */ tick(s,UINT32_C(0x3fad5),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fad9): { /* je 0x3fae9 */ tick(s,UINT32_C(0x3fad9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3fae9);return;} }
case UINT32_C(0x3fadb): { /* movsx ebx, byte ptr [esp + 0x18] */ tick(s,UINT32_C(0x3fadb),5); s->r[3]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),8),8)); }
case UINT32_C(0x3fae0): { /* push ebx */ tick(s,UINT32_C(0x3fae0),1); push(s,s->r[3],32); }
case UINT32_C(0x3fae1): { /* call 0x300a4 */ tick(s,UINT32_C(0x3fae1),5); uint32_t target=UINT32_C(0x300a4);push(s,UINT32_C(0x3fae6),32);s->ip=target;return; }
case UINT32_C(0x3fae6): { /* add esp, 4 */ tick(s,UINT32_C(0x3fae6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fae9): { /* cmp byte ptr [esp + 8], 0 */ tick(s,UINT32_C(0x3fae9),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3faee): { /* je 0x3fb06 */ tick(s,UINT32_C(0x3faee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3fb06);return;} }
case UINT32_C(0x3faf0): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x3faf0),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x3faf7): { /* push eax */ tick(s,UINT32_C(0x3faf7),1); push(s,s->r[0],32); }
case UINT32_C(0x3faf8): { /* call 0x312f8 */ tick(s,UINT32_C(0x3faf8),5); uint32_t target=UINT32_C(0x312f8);push(s,UINT32_C(0x3fafd),32);s->ip=target;return; }
case UINT32_C(0x3fafd): { /* add esp, 4 */ tick(s,UINT32_C(0x3fafd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fb00): { /* and ebx, 0xff */ tick(s,UINT32_C(0x3fb00),6); uint32_t a=s->r[3],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3fb06): { /* test bl, 0x80 */ tick(s,UINT32_C(0x3fb06),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x3fb09): { /* je 0x3fb1a */ tick(s,UINT32_C(0x3fb09),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3fb1a);return;} }
case UINT32_C(0x3fb0b): { /* cmp byte ptr [0x66e03], 0 */ tick(s,UINT32_C(0x3fb0b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e03))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fb12): { /* jne 0x3fb1a */ tick(s,UINT32_C(0x3fb12),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3fb1a);return;} }
case UINT32_C(0x3fb14): { /* or ebx, 0xffffff00 */ tick(s,UINT32_C(0x3fb14),6); uint32_t a=s->r[3],b=UINT32_C(0xffffff00),v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3fb1a): { /* mov eax, ebx */ tick(s,UINT32_C(0x3fb1a),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3fb1c): { /* add esp, 0xc */ tick(s,UINT32_C(0x3fb1c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fb1f): { /* pop ebx */ tick(s,UINT32_C(0x3fb1f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3fb20): { /* ret  */ tick(s,UINT32_C(0x3fb20),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3fb24): { /* push ebx */ tick(s,UINT32_C(0x3fb24),1); push(s,s->r[3],32); }
case UINT32_C(0x3fb25): { /* sub esp, 4 */ tick(s,UINT32_C(0x3fb25),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fb28): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3fb28),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x3fb2c): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x3fb2c),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x3fb2e): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x3fb2e),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3fb30): { /* mov byte ptr [esp], dl */ tick(s,UINT32_C(0x3fb30),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3fb33): { /* cmp dl, 0x5c */ tick(s,UINT32_C(0x3fb33),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fb36): { /* je 0x3fb40 */ tick(s,UINT32_C(0x3fb36),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3fb40);return;} }
case UINT32_C(0x3fb38): { /* movsx eax, dl */ tick(s,UINT32_C(0x3fb38),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x3fb3b): { /* jmp 0x3fcc2 */ tick(s,UINT32_C(0x3fb3b),5); s->ip=UINT32_C(0x3fcc2);return; }
case UINT32_C(0x3fb40): { /* inc eax */ tick(s,UINT32_C(0x3fb40),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3fb41): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x3fb41),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3fb43): { /* mov edx, eax */ tick(s,UINT32_C(0x3fb43),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3fb45): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x3fb45),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3fb47): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x3fb47),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3fb4a): { /* cmp al, 0x61 */ tick(s,UINT32_C(0x3fb4a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fb4c): { /* jb 0x3fb9e */ tick(s,UINT32_C(0x3fb4c),2); if((s->flags&CF)){s->ip=UINT32_C(0x3fb9e);return;} }
case UINT32_C(0x3fb4e): { /* jbe 0x3fc2a */ tick(s,UINT32_C(0x3fb4e),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3fc2a);return;} }
case UINT32_C(0x3fb54): { /* cmp al, 0x72 */ tick(s,UINT32_C(0x3fb54),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x72),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fb56): { /* jb 0x3fb82 */ tick(s,UINT32_C(0x3fb56),2); if((s->flags&CF)){s->ip=UINT32_C(0x3fb82);return;} }
case UINT32_C(0x3fb58): { /* jbe 0x3fc10 */ tick(s,UINT32_C(0x3fb58),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3fc10);return;} }
case UINT32_C(0x3fb5e): { /* cmp al, 0x76 */ tick(s,UINT32_C(0x3fb5e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x76),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fb60): { /* jb 0x3fb75 */ tick(s,UINT32_C(0x3fb60),2); if((s->flags&CF)){s->ip=UINT32_C(0x3fb75);return;} }
case UINT32_C(0x3fb62): { /* jbe 0x3fc40 */ tick(s,UINT32_C(0x3fb62),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3fc40);return;} }
case UINT32_C(0x3fb68): { /* cmp al, 0x78 */ tick(s,UINT32_C(0x3fb68),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fb6a): { /* je 0x3fc56 */ tick(s,UINT32_C(0x3fb6a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3fc56);return;} }
case UINT32_C(0x3fb70): { /* jmp 0x3fc9c */ tick(s,UINT32_C(0x3fb70),5); s->ip=UINT32_C(0x3fc9c);return; }
case UINT32_C(0x3fb75): { /* cmp al, 0x74 */ tick(s,UINT32_C(0x3fb75),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x74),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fb77): { /* je 0x3fc1d */ tick(s,UINT32_C(0x3fb77),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3fc1d);return;} }
case UINT32_C(0x3fb7d): { /* jmp 0x3fc9c */ tick(s,UINT32_C(0x3fb7d),5); s->ip=UINT32_C(0x3fc9c);return; }
case UINT32_C(0x3fb82): { /* cmp al, 0x66 */ tick(s,UINT32_C(0x3fb82),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x66),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fb84): { /* jb 0x3fb95 */ tick(s,UINT32_C(0x3fb84),2); if((s->flags&CF)){s->ip=UINT32_C(0x3fb95);return;} }
case UINT32_C(0x3fb86): { /* jbe 0x3fbf6 */ tick(s,UINT32_C(0x3fb86),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3fbf6);return;} }
case UINT32_C(0x3fb88): { /* cmp al, 0x6e */ tick(s,UINT32_C(0x3fb88),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fb8a): { /* je 0x3fc03 */ tick(s,UINT32_C(0x3fb8a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3fc03);return;} }
case UINT32_C(0x3fb90): { /* jmp 0x3fc9c */ tick(s,UINT32_C(0x3fb90),5); s->ip=UINT32_C(0x3fc9c);return; }
case UINT32_C(0x3fb95): { /* cmp al, 0x62 */ tick(s,UINT32_C(0x3fb95),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x62),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fb97): { /* je 0x3fbe9 */ tick(s,UINT32_C(0x3fb97),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3fbe9);return;} }
case UINT32_C(0x3fb99): { /* jmp 0x3fc9c */ tick(s,UINT32_C(0x3fb99),5); s->ip=UINT32_C(0x3fc9c);return; }
case UINT32_C(0x3fb9e): { /* cmp al, 0x30 */ tick(s,UINT32_C(0x3fb9e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fba0): { /* jb 0x3fbce */ tick(s,UINT32_C(0x3fba0),2); if((s->flags&CF)){s->ip=UINT32_C(0x3fbce);return;} }
case UINT32_C(0x3fba2): { /* cmp al, 0x37 */ tick(s,UINT32_C(0x3fba2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x37),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fba4): { /* jbe 0x3fc8e */ tick(s,UINT32_C(0x3fba4),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3fc8e);return;} }
case UINT32_C(0x3fbaa): { /* cmp al, 0x58 */ tick(s,UINT32_C(0x3fbaa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x58),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fbac): { /* jb 0x3fbc1 */ tick(s,UINT32_C(0x3fbac),2); if((s->flags&CF)){s->ip=UINT32_C(0x3fbc1);return;} }
case UINT32_C(0x3fbae): { /* jbe 0x3fc72 */ tick(s,UINT32_C(0x3fbae),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3fc72);return;} }
case UINT32_C(0x3fbb4): { /* cmp al, 0x5c */ tick(s,UINT32_C(0x3fbb4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fbb6): { /* je 0x3fcbe */ tick(s,UINT32_C(0x3fbb6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3fcbe);return;} }
case UINT32_C(0x3fbbc): { /* jmp 0x3fc9c */ tick(s,UINT32_C(0x3fbbc),5); s->ip=UINT32_C(0x3fc9c);return; }
case UINT32_C(0x3fbc1): { /* cmp al, 0x3f */ tick(s,UINT32_C(0x3fbc1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fbc3): { /* je 0x3fcbe */ tick(s,UINT32_C(0x3fbc3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3fcbe);return;} }
case UINT32_C(0x3fbc9): { /* jmp 0x3fc9c */ tick(s,UINT32_C(0x3fbc9),5); s->ip=UINT32_C(0x3fc9c);return; }
case UINT32_C(0x3fbce): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x3fbce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fbd0): { /* jb 0x3fc9c */ tick(s,UINT32_C(0x3fbd0),6); if((s->flags&CF)){s->ip=UINT32_C(0x3fc9c);return;} }
case UINT32_C(0x3fbd6): { /* jbe 0x3fcbe */ tick(s,UINT32_C(0x3fbd6),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3fcbe);return;} }
case UINT32_C(0x3fbdc): { /* cmp al, 0x27 */ tick(s,UINT32_C(0x3fbdc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fbde): { /* je 0x3fcbe */ tick(s,UINT32_C(0x3fbde),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3fcbe);return;} }
case UINT32_C(0x3fbe4): { /* jmp 0x3fc9c */ tick(s,UINT32_C(0x3fbe4),5); s->ip=UINT32_C(0x3fc9c);return; }
case UINT32_C(0x3fbe9): { /* mov eax, 8 */ tick(s,UINT32_C(0x3fbe9),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x3fbee): { /* inc edx */ tick(s,UINT32_C(0x3fbee),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x3fbef): { /* mov dword ptr [ebx], edx */ tick(s,UINT32_C(0x3fbef),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[2],32); }
case UINT32_C(0x3fbf1): { /* add esp, 4 */ tick(s,UINT32_C(0x3fbf1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fbf4): { /* pop ebx */ tick(s,UINT32_C(0x3fbf4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3fbf5): { /* ret  */ tick(s,UINT32_C(0x3fbf5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3fbf6): { /* mov eax, 0xc */ tick(s,UINT32_C(0x3fbf6),5); s->r[0]=(UINT32_C(0xc)); }
case UINT32_C(0x3fbfb): { /* inc edx */ tick(s,UINT32_C(0x3fbfb),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x3fbfc): { /* mov dword ptr [ebx], edx */ tick(s,UINT32_C(0x3fbfc),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[2],32); }
case UINT32_C(0x3fbfe): { /* add esp, 4 */ tick(s,UINT32_C(0x3fbfe),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fc01): { /* pop ebx */ tick(s,UINT32_C(0x3fc01),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3fc02): { /* ret  */ tick(s,UINT32_C(0x3fc02),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3fc03): { /* mov eax, 0xa */ tick(s,UINT32_C(0x3fc03),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x3fc08): { /* inc edx */ tick(s,UINT32_C(0x3fc08),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x3fc09): { /* mov dword ptr [ebx], edx */ tick(s,UINT32_C(0x3fc09),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[2],32); }
case UINT32_C(0x3fc0b): { /* add esp, 4 */ tick(s,UINT32_C(0x3fc0b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fc0e): { /* pop ebx */ tick(s,UINT32_C(0x3fc0e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3fc0f): { /* ret  */ tick(s,UINT32_C(0x3fc0f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3fc10): { /* mov eax, 0xd */ tick(s,UINT32_C(0x3fc10),5); s->r[0]=(UINT32_C(0xd)); }
case UINT32_C(0x3fc15): { /* inc edx */ tick(s,UINT32_C(0x3fc15),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x3fc16): { /* mov dword ptr [ebx], edx */ tick(s,UINT32_C(0x3fc16),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[2],32); }
case UINT32_C(0x3fc18): { /* add esp, 4 */ tick(s,UINT32_C(0x3fc18),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fc1b): { /* pop ebx */ tick(s,UINT32_C(0x3fc1b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3fc1c): { /* ret  */ tick(s,UINT32_C(0x3fc1c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3fc1d): { /* mov eax, 9 */ tick(s,UINT32_C(0x3fc1d),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x3fc22): { /* inc edx */ tick(s,UINT32_C(0x3fc22),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x3fc23): { /* mov dword ptr [ebx], edx */ tick(s,UINT32_C(0x3fc23),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[2],32); }
case UINT32_C(0x3fc25): { /* add esp, 4 */ tick(s,UINT32_C(0x3fc25),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fc28): { /* pop ebx */ tick(s,UINT32_C(0x3fc28),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3fc29): { /* ret  */ tick(s,UINT32_C(0x3fc29),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3fc2a): { /* cmp byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x3fc2a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fc31): { /* je 0x3fc9c */ tick(s,UINT32_C(0x3fc31),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3fc9c);return;} }
case UINT32_C(0x3fc33): { /* mov eax, 7 */ tick(s,UINT32_C(0x3fc33),5); s->r[0]=(UINT32_C(0x7)); }
case UINT32_C(0x3fc38): { /* inc edx */ tick(s,UINT32_C(0x3fc38),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x3fc39): { /* mov dword ptr [ebx], edx */ tick(s,UINT32_C(0x3fc39),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[2],32); }
case UINT32_C(0x3fc3b): { /* add esp, 4 */ tick(s,UINT32_C(0x3fc3b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fc3e): { /* pop ebx */ tick(s,UINT32_C(0x3fc3e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3fc3f): { /* ret  */ tick(s,UINT32_C(0x3fc3f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3fc40): { /* cmp byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x3fc40),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fc47): { /* je 0x3fc9c */ tick(s,UINT32_C(0x3fc47),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3fc9c);return;} }
case UINT32_C(0x3fc49): { /* mov eax, 0xb */ tick(s,UINT32_C(0x3fc49),5); s->r[0]=(UINT32_C(0xb)); }
case UINT32_C(0x3fc4e): { /* inc edx */ tick(s,UINT32_C(0x3fc4e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x3fc4f): { /* mov dword ptr [ebx], edx */ tick(s,UINT32_C(0x3fc4f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[2],32); }
case UINT32_C(0x3fc51): { /* add esp, 4 */ tick(s,UINT32_C(0x3fc51),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fc54): { /* pop ebx */ tick(s,UINT32_C(0x3fc54),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3fc55): { /* ret  */ tick(s,UINT32_C(0x3fc55),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3fc56): { /* cmp byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x3fc56),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fc5d): { /* je 0x3fc9c */ tick(s,UINT32_C(0x3fc5d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3fc9c);return;} }
case UINT32_C(0x3fc5f): { /* push 0x78 */ tick(s,UINT32_C(0x3fc5f),2); push(s,UINT32_C(0x78),32); }
case UINT32_C(0x3fc61): { /* push ebx */ tick(s,UINT32_C(0x3fc61),1); push(s,s->r[3],32); }
case UINT32_C(0x3fc62): { /* inc edx */ tick(s,UINT32_C(0x3fc62),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x3fc63): { /* mov dword ptr [ebx], edx */ tick(s,UINT32_C(0x3fc63),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[2],32); }
case UINT32_C(0x3fc65): { /* call 0x3f9ec */ tick(s,UINT32_C(0x3fc65),5); uint32_t target=UINT32_C(0x3f9ec);push(s,UINT32_C(0x3fc6a),32);s->ip=target;return; }
case UINT32_C(0x3fc6a): { /* add esp, 8 */ tick(s,UINT32_C(0x3fc6a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fc6d): { /* add esp, 4 */ tick(s,UINT32_C(0x3fc6d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fc70): { /* pop ebx */ tick(s,UINT32_C(0x3fc70),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3fc71): { /* ret  */ tick(s,UINT32_C(0x3fc71),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3fc72): { /* cmp byte ptr [0x66d83], 0 */ tick(s,UINT32_C(0x3fc72),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d83))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fc79): { /* je 0x3fc9c */ tick(s,UINT32_C(0x3fc79),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3fc9c);return;} }
case UINT32_C(0x3fc7b): { /* push 0x58 */ tick(s,UINT32_C(0x3fc7b),2); push(s,UINT32_C(0x58),32); }
case UINT32_C(0x3fc7d): { /* push ebx */ tick(s,UINT32_C(0x3fc7d),1); push(s,s->r[3],32); }
case UINT32_C(0x3fc7e): { /* inc edx */ tick(s,UINT32_C(0x3fc7e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x3fc7f): { /* mov dword ptr [ebx], edx */ tick(s,UINT32_C(0x3fc7f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[2],32); }
case UINT32_C(0x3fc81): { /* call 0x3f9ec */ tick(s,UINT32_C(0x3fc81),5); uint32_t target=UINT32_C(0x3f9ec);push(s,UINT32_C(0x3fc86),32);s->ip=target;return; }
case UINT32_C(0x3fc86): { /* add esp, 8 */ tick(s,UINT32_C(0x3fc86),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fc89): { /* add esp, 4 */ tick(s,UINT32_C(0x3fc89),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fc8c): { /* pop ebx */ tick(s,UINT32_C(0x3fc8c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3fc8d): { /* ret  */ tick(s,UINT32_C(0x3fc8d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3fc8e): { /* push ebx */ tick(s,UINT32_C(0x3fc8e),1); push(s,s->r[3],32); }
case UINT32_C(0x3fc8f): { /* call 0x3f964 */ tick(s,UINT32_C(0x3fc8f),5); uint32_t target=UINT32_C(0x3f964);push(s,UINT32_C(0x3fc94),32);s->ip=target;return; }
case UINT32_C(0x3fc94): { /* add esp, 4 */ tick(s,UINT32_C(0x3fc94),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fc97): { /* add esp, 4 */ tick(s,UINT32_C(0x3fc97),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fc9a): { /* pop ebx */ tick(s,UINT32_C(0x3fc9a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3fc9b): { /* ret  */ tick(s,UINT32_C(0x3fc9b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3fc9c): { /* cmp byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x3fc9c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fca3): { /* je 0x3fcbe */ tick(s,UINT32_C(0x3fca3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3fcbe);return;} }
case UINT32_C(0x3fca5): { /* cmp byte ptr [esp], 0x61 */ tick(s,UINT32_C(0x3fca5),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fca9): { /* jl 0x3fcbe */ tick(s,UINT32_C(0x3fca9),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3fcbe);return;} }
case UINT32_C(0x3fcab): { /* cmp byte ptr [esp], 0x7a */ tick(s,UINT32_C(0x3fcab),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x7a),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fcaf): { /* jg 0x3fcbe */ tick(s,UINT32_C(0x3fcaf),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3fcbe);return;} }
case UINT32_C(0x3fcb1): { /* movsx eax, byte ptr [esp] */ tick(s,UINT32_C(0x3fcb1),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),8)); }
case UINT32_C(0x3fcb5): { /* push eax */ tick(s,UINT32_C(0x3fcb5),1); push(s,s->r[0],32); }
case UINT32_C(0x3fcb6): { /* call 0x30130 */ tick(s,UINT32_C(0x3fcb6),5); uint32_t target=UINT32_C(0x30130);push(s,UINT32_C(0x3fcbb),32);s->ip=target;return; }
case UINT32_C(0x3fcbb): { /* add esp, 4 */ tick(s,UINT32_C(0x3fcbb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fcbe): { /* movsx eax, byte ptr [esp] */ tick(s,UINT32_C(0x3fcbe),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),8)); }
case UINT32_C(0x3fcc2): { /* inc dword ptr [ebx] */ tick(s,UINT32_C(0x3fcc2),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x3fcc4): { /* add esp, 4 */ tick(s,UINT32_C(0x3fcc4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fcc7): { /* pop ebx */ tick(s,UINT32_C(0x3fcc7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3fcc8): { /* ret  */ tick(s,UINT32_C(0x3fcc8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3fccc): { /* push ebx */ tick(s,UINT32_C(0x3fccc),1); push(s,s->r[3],32); }
case UINT32_C(0x3fccd): { /* push esi */ tick(s,UINT32_C(0x3fccd),1); push(s,s->r[6],32); }
case UINT32_C(0x3fcce): { /* push edi */ tick(s,UINT32_C(0x3fcce),1); push(s,s->r[7],32); }
case UINT32_C(0x3fccf): { /* sub esp, 0x30 */ tick(s,UINT32_C(0x3fccf),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fcd2): { /* mov word ptr [esp + 0x20], 4 */ tick(s,UINT32_C(0x3fcd2),7); wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),UINT32_C(0x4),16); }
case UINT32_C(0x3fcd9): { /* movzx eax, word ptr [esp + 0x40] */ tick(s,UINT32_C(0x3fcd9),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),16)); }
case UINT32_C(0x3fcde): { /* shl eax, 4 */ tick(s,UINT32_C(0x3fcde),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3fce1): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x3fce1),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3fce7): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x3fce7),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x3fceb): { /* shl eax, 4 */ tick(s,UINT32_C(0x3fceb),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3fcee): { /* movzx eax, word ptr [ebx + eax + 0x10] */ tick(s,UINT32_C(0x3fcee),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x3fcf3): { /* push eax */ tick(s,UINT32_C(0x3fcf3),1); push(s,s->r[0],32); }
case UINT32_C(0x3fcf4): { /* call 0x15ed0 */ tick(s,UINT32_C(0x3fcf4),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x3fcf9),32);s->ip=target;return; }
case UINT32_C(0x3fcf9): { /* add esp, 4 */ tick(s,UINT32_C(0x3fcf9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fcfc): { /* cmp byte ptr [eax], 0x4c */ tick(s,UINT32_C(0x3fcfc),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fcff): { /* jne 0x3fd08 */ tick(s,UINT32_C(0x3fcff),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3fd08);return;} }
case UINT32_C(0x3fd01): { /* mov eax, dword ptr [0x6ccb4] */ tick(s,UINT32_C(0x3fd01),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccb4))),32)); }
case UINT32_C(0x3fd06): { /* jmp 0x3fd1d */ tick(s,UINT32_C(0x3fd06),2); s->ip=UINT32_C(0x3fd1d);return; }
case UINT32_C(0x3fd08): { /* cmp byte ptr [0x66e03], 0 */ tick(s,UINT32_C(0x3fd08),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e03))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fd0f): { /* je 0x3fd18 */ tick(s,UINT32_C(0x3fd0f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3fd18);return;} }
case UINT32_C(0x3fd11): { /* mov eax, dword ptr [0x6ccf4] */ tick(s,UINT32_C(0x3fd11),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccf4))),32)); }
case UINT32_C(0x3fd16): { /* jmp 0x3fd1d */ tick(s,UINT32_C(0x3fd16),2); s->ip=UINT32_C(0x3fd1d);return; }
case UINT32_C(0x3fd18): { /* mov eax, dword ptr [0x6ccf0] */ tick(s,UINT32_C(0x3fd18),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccf0))),32)); }
case UINT32_C(0x3fd1d): { /* mov dword ptr [esp + 0x2a], eax */ tick(s,UINT32_C(0x3fd1d),4); wr(s,(sb(s,2)+(UINT32_C(0x2a) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3fd21): { /* movzx esi, word ptr [esp + 0x40] */ tick(s,UINT32_C(0x3fd21),5); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),16)); }
case UINT32_C(0x3fd26): { /* push esi */ tick(s,UINT32_C(0x3fd26),1); push(s,s->r[6],32); }
case UINT32_C(0x3fd27): { /* call 0x3fdcc */ tick(s,UINT32_C(0x3fd27),5); uint32_t target=UINT32_C(0x3fdcc);push(s,UINT32_C(0x3fd2c),32);s->ip=target;return; }
case UINT32_C(0x3fd2c): { /* add esp, 4 */ tick(s,UINT32_C(0x3fd2c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fd2f): { /* mov dword ptr [esp + 0x26], eax */ tick(s,UINT32_C(0x3fd2f),4); wr(s,(sb(s,2)+(UINT32_C(0x26) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3fd33): { /* mov word ptr [esp], 0xe */ tick(s,UINT32_C(0x3fd33),6); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0xe),16); }
case UINT32_C(0x3fd39): { /* mov byte ptr [esp + 0x18], 3 */ tick(s,UINT32_C(0x3fd39),5); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),UINT32_C(0x3),8); }
case UINT32_C(0x3fd3e): { /* lea eax, [esp + 0x20] */ tick(s,UINT32_C(0x3fd3e),4); s->r[0]=((UINT32_C(0x20) + s->r[4])); }
case UINT32_C(0x3fd42): { /* push eax */ tick(s,UINT32_C(0x3fd42),1); push(s,s->r[0],32); }
case UINT32_C(0x3fd43): { /* call 0x16424 */ tick(s,UINT32_C(0x3fd43),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x3fd48),32);s->ip=target;return; }
case UINT32_C(0x3fd48): { /* add esp, 4 */ tick(s,UINT32_C(0x3fd48),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fd4b): { /* mov dword ptr [esp + 0x10], eax */ tick(s,UINT32_C(0x3fd4b),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3fd4f): { /* mov byte ptr [esp + 0x19], 1 */ tick(s,UINT32_C(0x3fd4f),5); wr(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x3fd54): { /* mov dword ptr [esp + 0x14], 0 */ tick(s,UINT32_C(0x3fd54),8); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x3fd5c): { /* mov byte ptr [esp + 0x1a], 1 */ tick(s,UINT32_C(0x3fd5c),5); wr(s,(sb(s,2)+(UINT32_C(0x1a) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x3fd61): { /* mov byte ptr [esp + 0x1b], 1 */ tick(s,UINT32_C(0x3fd61),5); wr(s,(sb(s,2)+(UINT32_C(0x1b) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x3fd66): { /* mov eax, esp */ tick(s,UINT32_C(0x3fd66),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x3fd68): { /* push eax */ tick(s,UINT32_C(0x3fd68),1); push(s,s->r[0],32); }
case UINT32_C(0x3fd69): { /* call 0x16424 */ tick(s,UINT32_C(0x3fd69),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x3fd6e),32);s->ip=target;return; }
case UINT32_C(0x3fd6e): { /* add esp, 4 */ tick(s,UINT32_C(0x3fd6e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fd71): { /* push eax */ tick(s,UINT32_C(0x3fd71),1); push(s,s->r[0],32); }
case UINT32_C(0x3fd72): { /* call 0x35460 */ tick(s,UINT32_C(0x3fd72),5); uint32_t target=UINT32_C(0x35460);push(s,UINT32_C(0x3fd77),32);s->ip=target;return; }
case UINT32_C(0x3fd77): { /* mov edi, eax */ tick(s,UINT32_C(0x3fd77),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3fd79): { /* movzx ebx, ax */ tick(s,UINT32_C(0x3fd79),3); s->r[3]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3fd7c): { /* push ebx */ tick(s,UINT32_C(0x3fd7c),1); push(s,s->r[3],32); }
case UINT32_C(0x3fd7d): { /* call 0x1649c */ tick(s,UINT32_C(0x3fd7d),5); uint32_t target=UINT32_C(0x1649c);push(s,UINT32_C(0x3fd82),32);s->ip=target;return; }
case UINT32_C(0x3fd82): { /* add esp, 8 */ tick(s,UINT32_C(0x3fd82),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fd85): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x3fd85),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fd8c): { /* jne 0x3fdb9 */ tick(s,UINT32_C(0x3fd8c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3fdb9);return;} }
case UINT32_C(0x3fd8e): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x3fd8e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3fd95): { /* jne 0x3fdb9 */ tick(s,UINT32_C(0x3fd95),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3fdb9);return;} }
case UINT32_C(0x3fd97): { /* push ebx */ tick(s,UINT32_C(0x3fd97),1); push(s,s->r[3],32); }
case UINT32_C(0x3fd98): { /* call 0x16500 */ tick(s,UINT32_C(0x3fd98),5); uint32_t target=UINT32_C(0x16500);push(s,UINT32_C(0x3fd9d),32);s->ip=target;return; }
case UINT32_C(0x3fd9d): { /* add esp, 4 */ tick(s,UINT32_C(0x3fd9d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fda0): { /* push eax */ tick(s,UINT32_C(0x3fda0),1); push(s,s->r[0],32); }
case UINT32_C(0x3fda1): { /* call 0x342c8 */ tick(s,UINT32_C(0x3fda1),5); uint32_t target=UINT32_C(0x342c8);push(s,UINT32_C(0x3fda6),32);s->ip=target;return; }
case UINT32_C(0x3fda6): { /* add esp, 4 */ tick(s,UINT32_C(0x3fda6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fda9): { /* push 0 */ tick(s,UINT32_C(0x3fda9),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3fdab): { /* push esi */ tick(s,UINT32_C(0x3fdab),1); push(s,s->r[6],32); }
case UINT32_C(0x3fdac): { /* call 0x3fe7c */ tick(s,UINT32_C(0x3fdac),5); uint32_t target=UINT32_C(0x3fe7c);push(s,UINT32_C(0x3fdb1),32);s->ip=target;return; }
case UINT32_C(0x3fdb1): { /* add esp, 8 */ tick(s,UINT32_C(0x3fdb1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fdb4): { /* call 0x34318 */ tick(s,UINT32_C(0x3fdb4),5); uint32_t target=UINT32_C(0x34318);push(s,UINT32_C(0x3fdb9),32);s->ip=target;return; }
case UINT32_C(0x3fdb9): { /* movzx eax, di */ tick(s,UINT32_C(0x3fdb9),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3fdbc): { /* push eax */ tick(s,UINT32_C(0x3fdbc),1); push(s,s->r[0],32); }
case UINT32_C(0x3fdbd): { /* call 0x16500 */ tick(s,UINT32_C(0x3fdbd),5); uint32_t target=UINT32_C(0x16500);push(s,UINT32_C(0x3fdc2),32);s->ip=target;return; }
case UINT32_C(0x3fdc2): { /* add esp, 4 */ tick(s,UINT32_C(0x3fdc2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fdc5): { /* add esp, 0x30 */ tick(s,UINT32_C(0x3fdc5),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fdc8): { /* pop edi */ tick(s,UINT32_C(0x3fdc8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3fdc9): { /* pop esi */ tick(s,UINT32_C(0x3fdc9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3fdca): { /* pop ebx */ tick(s,UINT32_C(0x3fdca),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3fdcb): { /* ret  */ tick(s,UINT32_C(0x3fdcb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3fdcc): { /* push ebx */ tick(s,UINT32_C(0x3fdcc),1); push(s,s->r[3],32); }
case UINT32_C(0x3fdcd): { /* push esi */ tick(s,UINT32_C(0x3fdcd),1); push(s,s->r[6],32); }
case UINT32_C(0x3fdce): { /* push edi */ tick(s,UINT32_C(0x3fdce),1); push(s,s->r[7],32); }
case UINT32_C(0x3fdcf): { /* sub esp, 4 */ tick(s,UINT32_C(0x3fdcf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fdd2): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3fdd2),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3fdd4): { /* movzx edx, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x3fdd4),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x3fdd9): { /* shl edx, 4 */ tick(s,UINT32_C(0x3fdd9),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x3fddc): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x3fddc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3fde1): { /* mov si, word ptr [edx + eax] */ tick(s,UINT32_C(0x3fde1),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3fde5): { /* inc esi */ tick(s,UINT32_C(0x3fde5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x3fde6): { /* movzx ecx, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x3fde6),5); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x3fdeb): { /* mov eax, ecx */ tick(s,UINT32_C(0x3fdeb),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3fded): { /* shl eax, 4 */ tick(s,UINT32_C(0x3fded),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3fdf0): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x3fdf0),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3fdf6): { /* movzx edi, word ptr [edx + eax + 2] */ tick(s,UINT32_C(0x3fdf6),5); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x3fdfb): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x3fdfb),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x3fdff): { /* add edi, eax */ tick(s,UINT32_C(0x3fdff),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3fe01): { /* movzx eax, si */ tick(s,UINT32_C(0x3fe01),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3fe04): { /* cmp eax, edi */ tick(s,UINT32_C(0x3fe04),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x3fe06): { /* jle 0x3fe26 */ tick(s,UINT32_C(0x3fe06),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3fe26);return;} }
case UINT32_C(0x3fe08): { /* cmp ebx, 0x7fff */ tick(s,UINT32_C(0x3fe08),6); uint32_t a=s->r[3],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x3fe0e): { /* jb 0x3fe71 */ tick(s,UINT32_C(0x3fe0e),2); if((s->flags&CF)){s->ip=UINT32_C(0x3fe71);return;} }
case UINT32_C(0x3fe10): { /* push 0x7fff */ tick(s,UINT32_C(0x3fe10),5); push(s,UINT32_C(0x7fff),32); }
case UINT32_C(0x3fe15): { /* push ebx */ tick(s,UINT32_C(0x3fe15),1); push(s,s->r[3],32); }
case UINT32_C(0x3fe16): { /* push ecx */ tick(s,UINT32_C(0x3fe16),1); push(s,s->r[1],32); }
case UINT32_C(0x3fe17): { /* call 0x300d0 */ tick(s,UINT32_C(0x3fe17),5); uint32_t target=UINT32_C(0x300d0);push(s,UINT32_C(0x3fe1c),32);s->ip=target;return; }
case UINT32_C(0x3fe1c): { /* add esp, 0xc */ tick(s,UINT32_C(0x3fe1c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fe1f): { /* mov eax, 0x7fff */ tick(s,UINT32_C(0x3fe1f),5); s->r[0]=(UINT32_C(0x7fff)); }
case UINT32_C(0x3fe24): { /* jmp 0x3fe74 */ tick(s,UINT32_C(0x3fe24),2); s->ip=UINT32_C(0x3fe74);return; }
case UINT32_C(0x3fe26): { /* shl eax, 4 */ tick(s,UINT32_C(0x3fe26),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3fe29): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x3fe29),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x3fe2d): { /* push eax */ tick(s,UINT32_C(0x3fe2d),1); push(s,s->r[0],32); }
case UINT32_C(0x3fe2e): { /* call 0x15ed0 */ tick(s,UINT32_C(0x3fe2e),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x3fe33),32);s->ip=target;return; }
case UINT32_C(0x3fe33): { /* add esp, 4 */ tick(s,UINT32_C(0x3fe33),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fe36): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x3fe36),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3fe39): { /* mov word ptr [0x6c000], si */ tick(s,UINT32_C(0x3fe39),7); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3fe40): { /* cmp byte ptr [eax], 0x4c */ tick(s,UINT32_C(0x3fe40),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fe43): { /* jne 0x3fe49 */ tick(s,UINT32_C(0x3fe43),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3fe49);return;} }
case UINT32_C(0x3fe45): { /* inc eax */ tick(s,UINT32_C(0x3fe45),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3fe46): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x3fe46),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3fe49): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x3fe49),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x3fe4c): { /* cmp byte ptr [eax], 0x22 */ tick(s,UINT32_C(0x3fe4c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fe4f): { /* je 0x3fe58 */ tick(s,UINT32_C(0x3fe4f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3fe58);return;} }
case UINT32_C(0x3fe51): { /* mov eax, 1 */ tick(s,UINT32_C(0x3fe51),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x3fe56): { /* jmp 0x3fe74 */ tick(s,UINT32_C(0x3fe56),2); s->ip=UINT32_C(0x3fe74);return; }
case UINT32_C(0x3fe58): { /* inc dword ptr [esp] */ tick(s,UINT32_C(0x3fe58),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),v,32); }
case UINT32_C(0x3fe5b): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x3fe5b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x3fe5e): { /* cmp byte ptr [eax], 0x22 */ tick(s,UINT32_C(0x3fe5e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fe61): { /* je 0x3fde5 */ tick(s,UINT32_C(0x3fe61),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3fde5);return;} }
case UINT32_C(0x3fe63): { /* mov eax, esp */ tick(s,UINT32_C(0x3fe63),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x3fe65): { /* push eax */ tick(s,UINT32_C(0x3fe65),1); push(s,s->r[0],32); }
case UINT32_C(0x3fe66): { /* call 0x3fb24 */ tick(s,UINT32_C(0x3fe66),5); uint32_t target=UINT32_C(0x3fb24);push(s,UINT32_C(0x3fe6b),32);s->ip=target;return; }
case UINT32_C(0x3fe6b): { /* add esp, 4 */ tick(s,UINT32_C(0x3fe6b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fe6e): { /* inc ebx */ tick(s,UINT32_C(0x3fe6e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3fe6f): { /* jmp 0x3fe5b */ tick(s,UINT32_C(0x3fe6f),2); s->ip=UINT32_C(0x3fe5b);return; }
case UINT32_C(0x3fe71): { /* lea eax, [ebx + 1] */ tick(s,UINT32_C(0x3fe71),3); s->r[0]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x3fe74): { /* add esp, 4 */ tick(s,UINT32_C(0x3fe74),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fe77): { /* pop edi */ tick(s,UINT32_C(0x3fe77),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3fe78): { /* pop esi */ tick(s,UINT32_C(0x3fe78),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3fe79): { /* pop ebx */ tick(s,UINT32_C(0x3fe79),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3fe7a): { /* ret  */ tick(s,UINT32_C(0x3fe7a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3fe7c): { /* push ebx */ tick(s,UINT32_C(0x3fe7c),1); push(s,s->r[3],32); }
case UINT32_C(0x3fe7d): { /* push esi */ tick(s,UINT32_C(0x3fe7d),1); push(s,s->r[6],32); }
case UINT32_C(0x3fe7e): { /* push edi */ tick(s,UINT32_C(0x3fe7e),1); push(s,s->r[7],32); }
case UINT32_C(0x3fe7f): { /* sub esp, 0x108 */ tick(s,UINT32_C(0x3fe7f),6); uint32_t a=s->r[4],b=UINT32_C(0x108),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fe85): { /* xor esi, esi */ tick(s,UINT32_C(0x3fe85),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3fe87): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3fe87),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3fe89): { /* cmp byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x3fe89),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fe90): { /* jne 0x3feba */ tick(s,UINT32_C(0x3fe90),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3feba);return;} }
case UINT32_C(0x3fe92): { /* movzx edx, word ptr [esp + 0x118] */ tick(s,UINT32_C(0x3fe92),8); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x118) + s->r[4])),16)); }
case UINT32_C(0x3fe9a): { /* shl edx, 4 */ tick(s,UINT32_C(0x3fe9a),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x3fe9d): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x3fe9d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3fea2): { /* add eax, edx */ tick(s,UINT32_C(0x3fea2),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3fea4): { /* cmp word ptr [eax + 2], 1 */ tick(s,UINT32_C(0x3fea4),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3fea9): { /* jbe 0x3feba */ tick(s,UINT32_C(0x3fea9),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3feba);return;} }
case UINT32_C(0x3feab): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x3feab),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x3feae): { /* add eax, 2 */ tick(s,UINT32_C(0x3feae),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3feb1): { /* push eax */ tick(s,UINT32_C(0x3feb1),1); push(s,s->r[0],32); }
case UINT32_C(0x3feb2): { /* call 0x300fc */ tick(s,UINT32_C(0x3feb2),5); uint32_t target=UINT32_C(0x300fc);push(s,UINT32_C(0x3feb7),32);s->ip=target;return; }
case UINT32_C(0x3feb7): { /* add esp, 4 */ tick(s,UINT32_C(0x3feb7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3feba): { /* movzx edx, word ptr [esp + 0x118] */ tick(s,UINT32_C(0x3feba),8); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x118) + s->r[4])),16)); }
case UINT32_C(0x3fec2): { /* shl edx, 4 */ tick(s,UINT32_C(0x3fec2),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x3fec5): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x3fec5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3feca): { /* mov di, word ptr [edx + eax] */ tick(s,UINT32_C(0x3feca),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3fece): { /* inc edi */ tick(s,UINT32_C(0x3fece),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x3fecf): { /* movzx eax, word ptr [esp + 0x118] */ tick(s,UINT32_C(0x3fecf),8); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x118) + s->r[4])),16)); }
case UINT32_C(0x3fed7): { /* shl eax, 4 */ tick(s,UINT32_C(0x3fed7),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3feda): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x3feda),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3fee0): { /* movzx ecx, word ptr [edx + eax + 2] */ tick(s,UINT32_C(0x3fee0),5); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x3fee5): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x3fee5),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x3fee9): { /* add ecx, eax */ tick(s,UINT32_C(0x3fee9),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3feeb): { /* movzx eax, di */ tick(s,UINT32_C(0x3feeb),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3feee): { /* cmp eax, ecx */ tick(s,UINT32_C(0x3feee),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x3fef0): { /* jle 0x3ff28 */ tick(s,UINT32_C(0x3fef0),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3ff28);return;} }
case UINT32_C(0x3fef2): { /* cmp dword ptr [esp + 0x11c], 0 */ tick(s,UINT32_C(0x3fef2),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x11c) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3fefa): { /* je 0x3ff05 */ tick(s,UINT32_C(0x3fefa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ff05);return;} }
case UINT32_C(0x3fefc): { /* cmp ebx, dword ptr [esp + 0x11c] */ tick(s,UINT32_C(0x3fefc),7); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0x11c) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ff03): { /* jae 0x3ff0a */ tick(s,UINT32_C(0x3ff03),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x3ff0a);return;} }
case UINT32_C(0x3ff05): { /* mov byte ptr [esp + ebx], 0 */ tick(s,UINT32_C(0x3ff05),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4] + (s->r[3] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x3ff09): { /* inc ebx */ tick(s,UINT32_C(0x3ff09),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3ff0a): { /* test ebx, ebx */ tick(s,UINT32_C(0x3ff0a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3ff0c): { /* je 0x3ff1c */ tick(s,UINT32_C(0x3ff0c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ff1c);return;} }
case UINT32_C(0x3ff0e): { /* add esi, ebx */ tick(s,UINT32_C(0x3ff0e),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3ff10): { /* mov eax, esp */ tick(s,UINT32_C(0x3ff10),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x3ff12): { /* push eax */ tick(s,UINT32_C(0x3ff12),1); push(s,s->r[0],32); }
case UINT32_C(0x3ff13): { /* push ebx */ tick(s,UINT32_C(0x3ff13),1); push(s,s->r[3],32); }
case UINT32_C(0x3ff14): { /* call 0x347ac */ tick(s,UINT32_C(0x3ff14),5); uint32_t target=UINT32_C(0x347ac);push(s,UINT32_C(0x3ff19),32);s->ip=target;return; }
case UINT32_C(0x3ff19): { /* add esp, 8 */ tick(s,UINT32_C(0x3ff19),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ff1c): { /* mov eax, esi */ tick(s,UINT32_C(0x3ff1c),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3ff1e): { /* add esp, 0x108 */ tick(s,UINT32_C(0x3ff1e),6); uint32_t a=s->r[4],b=UINT32_C(0x108),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ff24): { /* pop edi */ tick(s,UINT32_C(0x3ff24),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3ff25): { /* pop esi */ tick(s,UINT32_C(0x3ff25),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3ff26): { /* pop ebx */ tick(s,UINT32_C(0x3ff26),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3ff27): { /* ret  */ tick(s,UINT32_C(0x3ff27),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ff28): { /* shl eax, 4 */ tick(s,UINT32_C(0x3ff28),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3ff2b): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x3ff2b),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x3ff2f): { /* push eax */ tick(s,UINT32_C(0x3ff2f),1); push(s,s->r[0],32); }
case UINT32_C(0x3ff30): { /* call 0x15ed0 */ tick(s,UINT32_C(0x3ff30),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x3ff35),32);s->ip=target;return; }
case UINT32_C(0x3ff35): { /* add esp, 4 */ tick(s,UINT32_C(0x3ff35),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ff38): { /* mov dword ptr [esp + 0x104], eax */ tick(s,UINT32_C(0x3ff38),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3ff3f): { /* mov word ptr [0x6c000], di */ tick(s,UINT32_C(0x3ff3f),7); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3ff46): { /* cmp byte ptr [eax], 0x4c */ tick(s,UINT32_C(0x3ff46),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ff49): { /* jne 0x3ff53 */ tick(s,UINT32_C(0x3ff49),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ff53);return;} }
case UINT32_C(0x3ff4b): { /* inc eax */ tick(s,UINT32_C(0x3ff4b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3ff4c): { /* mov dword ptr [esp + 0x104], eax */ tick(s,UINT32_C(0x3ff4c),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3ff53): { /* inc dword ptr [esp + 0x104] */ tick(s,UINT32_C(0x3ff53),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),v,32); }
case UINT32_C(0x3ff5a): { /* mov eax, dword ptr [esp + 0x104] */ tick(s,UINT32_C(0x3ff5a),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),32)); }
case UINT32_C(0x3ff61): { /* cmp byte ptr [eax], 0x22 */ tick(s,UINT32_C(0x3ff61),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ff64): { /* je 0x3fece */ tick(s,UINT32_C(0x3ff64),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3fece);return;} }
case UINT32_C(0x3ff6a): { /* cmp ebx, 0x100 */ tick(s,UINT32_C(0x3ff6a),6); uint32_t a=s->r[3],b=UINT32_C(0x100),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ff70): { /* jne 0x3ff82 */ tick(s,UINT32_C(0x3ff70),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ff82);return;} }
case UINT32_C(0x3ff72): { /* mov eax, esp */ tick(s,UINT32_C(0x3ff72),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x3ff74): { /* push eax */ tick(s,UINT32_C(0x3ff74),1); push(s,s->r[0],32); }
case UINT32_C(0x3ff75): { /* push ebx */ tick(s,UINT32_C(0x3ff75),1); push(s,s->r[3],32); }
case UINT32_C(0x3ff76): { /* add esi, ebx */ tick(s,UINT32_C(0x3ff76),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3ff78): { /* call 0x347ac */ tick(s,UINT32_C(0x3ff78),5); uint32_t target=UINT32_C(0x347ac);push(s,UINT32_C(0x3ff7d),32);s->ip=target;return; }
case UINT32_C(0x3ff7d): { /* add esp, 8 */ tick(s,UINT32_C(0x3ff7d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ff80): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3ff80),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3ff82): { /* lea eax, [esp + 0x104] */ tick(s,UINT32_C(0x3ff82),7); s->r[0]=((UINT32_C(0x104) + s->r[4])); }
case UINT32_C(0x3ff89): { /* push eax */ tick(s,UINT32_C(0x3ff89),1); push(s,s->r[0],32); }
case UINT32_C(0x3ff8a): { /* inc dword ptr [0x6c334] */ tick(s,UINT32_C(0x3ff8a),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6c334))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c334))),v,32); }
case UINT32_C(0x3ff90): { /* call 0x3fb24 */ tick(s,UINT32_C(0x3ff90),5); uint32_t target=UINT32_C(0x3fb24);push(s,UINT32_C(0x3ff95),32);s->ip=target;return; }
case UINT32_C(0x3ff95): { /* add esp, 4 */ tick(s,UINT32_C(0x3ff95),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ff98): { /* mov byte ptr [esp + ebx], al */ tick(s,UINT32_C(0x3ff98),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4] + (s->r[3] * 1u))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3ff9b): { /* inc ebx */ tick(s,UINT32_C(0x3ff9b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3ff9c): { /* dec dword ptr [0x6c334] */ tick(s,UINT32_C(0x3ff9c),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6c334))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c334))),v,32); }
case UINT32_C(0x3ffa2): { /* jmp 0x3ff5a */ tick(s,UINT32_C(0x3ffa2),2); s->ip=UINT32_C(0x3ff5a);return; }
case UINT32_C(0x3ffa4): { /* push ebx */ tick(s,UINT32_C(0x3ffa4),1); push(s,s->r[3],32); }
case UINT32_C(0x3ffa5): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x3ffa5),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x3ffa9): { /* call 0x15ad8 */ tick(s,UINT32_C(0x3ffa9),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x3ffae),32);s->ip=target;return; }
case UINT32_C(0x3ffae): { /* add esp, 4 */ tick(s,UINT32_C(0x3ffae),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ffb1): { /* movzx eax, ax */ tick(s,UINT32_C(0x3ffb1),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3ffb4): { /* push eax */ tick(s,UINT32_C(0x3ffb4),1); push(s,s->r[0],32); }
case UINT32_C(0x3ffb5): { /* call 0x16500 */ tick(s,UINT32_C(0x3ffb5),5); uint32_t target=UINT32_C(0x16500);push(s,UINT32_C(0x3ffba),32);s->ip=target;return; }
case UINT32_C(0x3ffba): { /* mov ebx, eax */ tick(s,UINT32_C(0x3ffba),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3ffbc): { /* add esp, 4 */ tick(s,UINT32_C(0x3ffbc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ffbf): { /* test eax, eax */ tick(s,UINT32_C(0x3ffbf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3ffc1): { /* je 0x3ffff */ tick(s,UINT32_C(0x3ffc1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ffff);return;} }
case UINT32_C(0x3ffc3): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x3ffc3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3ffc6): { /* cmp ax, 0xd */ tick(s,UINT32_C(0x3ffc6),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x3ffca): { /* jb 0x4000b */ tick(s,UINT32_C(0x3ffca),2); if((s->flags&CF)){s->ip=UINT32_C(0x4000b);return;} }
case UINT32_C(0x3ffcc): { /* cmp ax, 0xf */ tick(s,UINT32_C(0x3ffcc),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x3ffd0): { /* ja 0x4000b */ tick(s,UINT32_C(0x3ffd0),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x4000b);return;} }
case UINT32_C(0x3ffd2): { /* push 0 */ tick(s,UINT32_C(0x3ffd2),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3ffd4): { /* push ebx */ tick(s,UINT32_C(0x3ffd4),1); push(s,s->r[3],32); }
case UINT32_C(0x3ffd5): { /* push ebx */ tick(s,UINT32_C(0x3ffd5),1); push(s,s->r[3],32); }
case UINT32_C(0x3ffd6): { /* call 0x16a54 */ tick(s,UINT32_C(0x3ffd6),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x3ffdb),32);s->ip=target;return; }
case UINT32_C(0x3ffdb): { /* add esp, 4 */ tick(s,UINT32_C(0x3ffdb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ffde): { /* push eax */ tick(s,UINT32_C(0x3ffde),1); push(s,s->r[0],32); }
case UINT32_C(0x3ffdf): { /* push ebx */ tick(s,UINT32_C(0x3ffdf),1); push(s,s->r[3],32); }
case UINT32_C(0x3ffe0): { /* call 0x34ee0 */ tick(s,UINT32_C(0x3ffe0),5); uint32_t target=UINT32_C(0x34ee0);push(s,UINT32_C(0x3ffe5),32);s->ip=target;return; }
case UINT32_C(0x3ffe5): { /* add esp, 4 */ tick(s,UINT32_C(0x3ffe5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ffe8): { /* cbw  */ tick(s,UINT32_C(0x3ffe8),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3ffea): { /* cwde  */ tick(s,UINT32_C(0x3ffea),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x3ffeb): { /* push eax */ tick(s,UINT32_C(0x3ffeb),1); push(s,s->r[0],32); }
case UINT32_C(0x3ffec): { /* call 0x46688 */ tick(s,UINT32_C(0x3ffec),5); uint32_t target=UINT32_C(0x46688);push(s,UINT32_C(0x3fff1),32);s->ip=target;return; }
case UINT32_C(0x3fff1): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3fff1),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fff4): { /* push eax */ tick(s,UINT32_C(0x3fff4),1); push(s,s->r[0],32); }
case UINT32_C(0x3fff5): { /* call 0x33c34 */ tick(s,UINT32_C(0x3fff5),5); uint32_t target=UINT32_C(0x33c34);push(s,UINT32_C(0x3fffa),32);s->ip=target;return; }
case UINT32_C(0x3fffa): { /* add esp, 4 */ tick(s,UINT32_C(0x3fffa),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3fffd): { /* pop ebx */ tick(s,UINT32_C(0x3fffd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3fffe): { /* ret  */ tick(s,UINT32_C(0x3fffe),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ffff): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x3ffff),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
s->ip=UINT32_C(0x40003);return;
default: fail(s,"untranslated instruction address"); }}
