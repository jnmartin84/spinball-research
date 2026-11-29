static void page_56(CPU *s) { switch(s->ip) {
case UINT32_C(0x56000): { /* imul ecx, dword ptr [ebx + 4], 0xa */ tick(s,UINT32_C(0x56000),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[1]=(v); }
case UINT32_C(0x56004): { /* xor edx, edx */ tick(s,UINT32_C(0x56004),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x56006): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x56006),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x56008): { /* sub edx, 0x30 */ tick(s,UINT32_C(0x56008),3); uint32_t a=s->r[2],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5600b): { /* add ecx, edx */ tick(s,UINT32_C(0x5600b),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x5600d): { /* inc eax */ tick(s,UINT32_C(0x5600d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x5600e): { /* mov dword ptr [ebx + 4], ecx */ tick(s,UINT32_C(0x5600e),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[1],32); }
case UINT32_C(0x56011): { /* cmp byte ptr [eax], 0x30 */ tick(s,UINT32_C(0x56011),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x56014): { /* jb 0x56039 */ tick(s,UINT32_C(0x56014),2); if((s->flags&CF)){s->ip=UINT32_C(0x56039);return;} }
case UINT32_C(0x56016): { /* cmp byte ptr [eax], 0x39 */ tick(s,UINT32_C(0x56016),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x56019): { /* jbe 0x56000 */ tick(s,UINT32_C(0x56019),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x56000);return;} }
case UINT32_C(0x5601b): { /* jmp 0x56039 */ tick(s,UINT32_C(0x5601b),2); s->ip=UINT32_C(0x56039);return; }
case UINT32_C(0x5601d): { /* cmp byte ptr [eax], 0x2a */ tick(s,UINT32_C(0x5601d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x56020): { /* jne 0x56039 */ tick(s,UINT32_C(0x56020),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56039);return;} }
case UINT32_C(0x56022): { /* add dword ptr [esi], 4 */ tick(s,UINT32_C(0x56022),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,32); }
case UINT32_C(0x56025): { /* mov edx, dword ptr [esi] */ tick(s,UINT32_C(0x56025),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x56027): { /* mov edx, dword ptr [edx - 4] */ tick(s,UINT32_C(0x56027),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[2])),32)); }
case UINT32_C(0x5602a): { /* mov dword ptr [ebx + 4], edx */ tick(s,UINT32_C(0x5602a),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[2],32); }
case UINT32_C(0x5602d): { /* test edx, edx */ tick(s,UINT32_C(0x5602d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x5602f): { /* jge 0x56038 */ tick(s,UINT32_C(0x5602f),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x56038);return;} }
case UINT32_C(0x56031): { /* neg dword ptr [ebx + 4] */ tick(s,UINT32_C(0x56031),3); uint32_t v=alu(s,2,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,32); }
case UINT32_C(0x56034): { /* or byte ptr [ebx + 0x14], 8 */ tick(s,UINT32_C(0x56034),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),v,8); }
case UINT32_C(0x56038): { /* inc eax */ tick(s,UINT32_C(0x56038),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x56039): { /* mov dword ptr [ebx + 8], 0xffffffff */ tick(s,UINT32_C(0x56039),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),UINT32_C(0xffffffff),32); }
case UINT32_C(0x56040): { /* cmp byte ptr [eax], 0x2e */ tick(s,UINT32_C(0x56040),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x56043): { /* jne 0x56088 */ tick(s,UINT32_C(0x56043),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56088);return;} }
case UINT32_C(0x56045): { /* inc eax */ tick(s,UINT32_C(0x56045),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x56046): { /* mov dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x56046),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x5604d): { /* cmp byte ptr [eax], 0x2a */ tick(s,UINT32_C(0x5604d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x56050): { /* jne 0x5606b */ tick(s,UINT32_C(0x56050),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5606b);return;} }
case UINT32_C(0x56052): { /* add dword ptr [esi], 4 */ tick(s,UINT32_C(0x56052),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,32); }
case UINT32_C(0x56055): { /* mov edx, dword ptr [esi] */ tick(s,UINT32_C(0x56055),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x56057): { /* mov edx, dword ptr [edx - 4] */ tick(s,UINT32_C(0x56057),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[2])),32)); }
case UINT32_C(0x5605a): { /* mov dword ptr [ebx + 8], edx */ tick(s,UINT32_C(0x5605a),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[2],32); }
case UINT32_C(0x5605d): { /* test edx, edx */ tick(s,UINT32_C(0x5605d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x5605f): { /* jge 0x56068 */ tick(s,UINT32_C(0x5605f),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x56068);return;} }
case UINT32_C(0x56061): { /* mov dword ptr [ebx + 8], 0xffffffff */ tick(s,UINT32_C(0x56061),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),UINT32_C(0xffffffff),32); }
case UINT32_C(0x56068): { /* inc eax */ tick(s,UINT32_C(0x56068),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x56069): { /* jmp 0x56088 */ tick(s,UINT32_C(0x56069),2); s->ip=UINT32_C(0x56088);return; }
case UINT32_C(0x5606b): { /* cmp byte ptr [eax], 0x30 */ tick(s,UINT32_C(0x5606b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x5606e): { /* jb 0x56088 */ tick(s,UINT32_C(0x5606e),2); if((s->flags&CF)){s->ip=UINT32_C(0x56088);return;} }
case UINT32_C(0x56070): { /* cmp byte ptr [eax], 0x39 */ tick(s,UINT32_C(0x56070),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x56073): { /* ja 0x56088 */ tick(s,UINT32_C(0x56073),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x56088);return;} }
case UINT32_C(0x56075): { /* imul ecx, dword ptr [ebx + 8], 0xa */ tick(s,UINT32_C(0x56075),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[1]=(v); }
case UINT32_C(0x56079): { /* xor edx, edx */ tick(s,UINT32_C(0x56079),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5607b): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x5607b),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5607d): { /* sub edx, 0x30 */ tick(s,UINT32_C(0x5607d),3); uint32_t a=s->r[2],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x56080): { /* add ecx, edx */ tick(s,UINT32_C(0x56080),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x56082): { /* inc eax */ tick(s,UINT32_C(0x56082),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x56083): { /* mov dword ptr [ebx + 8], ecx */ tick(s,UINT32_C(0x56083),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[1],32); }
case UINT32_C(0x56086): { /* jmp 0x5606b */ tick(s,UINT32_C(0x56086),2); s->ip=UINT32_C(0x5606b);return; }
case UINT32_C(0x56088): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x56088),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5608a): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x5608a),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x5608d): { /* cmp cl, 0x4e */ tick(s,UINT32_C(0x5608d),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4e),v=alu(s,2,a,b,8); }
case UINT32_C(0x56090): { /* jb 0x560a9 */ tick(s,UINT32_C(0x56090),2); if((s->flags&CF)){s->ip=UINT32_C(0x560a9);return;} }
case UINT32_C(0x56092): { /* jbe 0x560ce */ tick(s,UINT32_C(0x56092),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x560ce);return;} }
case UINT32_C(0x56094): { /* cmp cl, 0x6c */ tick(s,UINT32_C(0x56094),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6c),v=alu(s,2,a,b,8); }
case UINT32_C(0x56097): { /* jb 0x560a2 */ tick(s,UINT32_C(0x56097),2); if((s->flags&CF)){s->ip=UINT32_C(0x560a2);return;} }
case UINT32_C(0x56099): { /* jbe 0x560b7 */ tick(s,UINT32_C(0x56099),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x560b7);return;} }
case UINT32_C(0x5609b): { /* cmp cl, 0x77 */ tick(s,UINT32_C(0x5609b),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x77),v=alu(s,2,a,b,8); }
case UINT32_C(0x5609e): { /* je 0x560b7 */ tick(s,UINT32_C(0x5609e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x560b7);return;} }
case UINT32_C(0x560a0): { /* jmp 0x560d4 */ tick(s,UINT32_C(0x560a0),2); s->ip=UINT32_C(0x560d4);return; }
case UINT32_C(0x560a2): { /* cmp cl, 0x68 */ tick(s,UINT32_C(0x560a2),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x68),v=alu(s,2,a,b,8); }
case UINT32_C(0x560a5): { /* je 0x560be */ tick(s,UINT32_C(0x560a5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x560be);return;} }
case UINT32_C(0x560a7): { /* jmp 0x560d4 */ tick(s,UINT32_C(0x560a7),2); s->ip=UINT32_C(0x560d4);return; }
case UINT32_C(0x560a9): { /* cmp cl, 0x46 */ tick(s,UINT32_C(0x560a9),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x560ac): { /* jb 0x560d4 */ tick(s,UINT32_C(0x560ac),2); if((s->flags&CF)){s->ip=UINT32_C(0x560d4);return;} }
case UINT32_C(0x560ae): { /* jbe 0x560c6 */ tick(s,UINT32_C(0x560ae),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x560c6);return;} }
case UINT32_C(0x560b0): { /* cmp cl, 0x4c */ tick(s,UINT32_C(0x560b0),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x560b3): { /* je 0x560ce */ tick(s,UINT32_C(0x560b3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x560ce);return;} }
case UINT32_C(0x560b5): { /* jmp 0x560d4 */ tick(s,UINT32_C(0x560b5),2); s->ip=UINT32_C(0x560d4);return; }
case UINT32_C(0x560b7): { /* inc eax */ tick(s,UINT32_C(0x560b7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x560b8): { /* or byte ptr [ebx + 0x14], 0x20 */ tick(s,UINT32_C(0x560b8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),v,8); }
case UINT32_C(0x560bc): { /* jmp 0x560d4 */ tick(s,UINT32_C(0x560bc),2); s->ip=UINT32_C(0x560d4);return; }
case UINT32_C(0x560be): { /* mov eax, edx */ tick(s,UINT32_C(0x560be),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x560c0): { /* or byte ptr [ebx + 0x14], 0x10 */ tick(s,UINT32_C(0x560c0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),v,8); }
case UINT32_C(0x560c4): { /* jmp 0x560d4 */ tick(s,UINT32_C(0x560c4),2); s->ip=UINT32_C(0x560d4);return; }
case UINT32_C(0x560c6): { /* mov eax, edx */ tick(s,UINT32_C(0x560c6),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x560c8): { /* or byte ptr [ebx + 0x14], 0x80 */ tick(s,UINT32_C(0x560c8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),v,8); }
case UINT32_C(0x560cc): { /* jmp 0x560d4 */ tick(s,UINT32_C(0x560cc),2); s->ip=UINT32_C(0x560d4);return; }
case UINT32_C(0x560ce): { /* mov eax, edx */ tick(s,UINT32_C(0x560ce),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x560d0): { /* or byte ptr [ebx + 0x14], 0x40 */ tick(s,UINT32_C(0x560d0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0x40),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),v,8); }
case UINT32_C(0x560d4): { /* pop esi */ tick(s,UINT32_C(0x560d4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x560d5): { /* pop ecx */ tick(s,UINT32_C(0x560d5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x560d6): { /* ret  */ tick(s,UINT32_C(0x560d6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x560d7): { /* mov byte ptr [edx + 0x14], 0 */ tick(s,UINT32_C(0x560d7),4); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x560db): { /* cmp byte ptr [eax], 0x2d */ tick(s,UINT32_C(0x560db),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x560de): { /* jne 0x560e6 */ tick(s,UINT32_C(0x560de),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x560e6);return;} }
case UINT32_C(0x560e0): { /* or byte ptr [edx + 0x14], 8 */ tick(s,UINT32_C(0x560e0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),v,8); }
case UINT32_C(0x560e4): { /* jmp 0x5611a */ tick(s,UINT32_C(0x560e4),2); s->ip=UINT32_C(0x5611a);return; }
case UINT32_C(0x560e6): { /* cmp byte ptr [eax], 0x23 */ tick(s,UINT32_C(0x560e6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x23),v=alu(s,2,a,b,8); }
case UINT32_C(0x560e9): { /* jne 0x560f1 */ tick(s,UINT32_C(0x560e9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x560f1);return;} }
case UINT32_C(0x560eb): { /* or byte ptr [edx + 0x14], 1 */ tick(s,UINT32_C(0x560eb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),v,8); }
case UINT32_C(0x560ef): { /* jmp 0x5611a */ tick(s,UINT32_C(0x560ef),2); s->ip=UINT32_C(0x5611a);return; }
case UINT32_C(0x560f1): { /* cmp byte ptr [eax], 0x2b */ tick(s,UINT32_C(0x560f1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x560f4): { /* jne 0x56100 */ tick(s,UINT32_C(0x560f4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56100);return;} }
case UINT32_C(0x560f6): { /* or byte ptr [edx + 0x14], 4 */ tick(s,UINT32_C(0x560f6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),v,8); }
case UINT32_C(0x560fa): { /* and byte ptr [edx + 0x14], 0xfd */ tick(s,UINT32_C(0x560fa),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),8),b=UINT32_C(0xfd),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),v,8); }
case UINT32_C(0x560fe): { /* jmp 0x5611a */ tick(s,UINT32_C(0x560fe),2); s->ip=UINT32_C(0x5611a);return; }
case UINT32_C(0x56100): { /* cmp byte ptr [eax], 0x20 */ tick(s,UINT32_C(0x56100),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x56103): { /* jne 0x56111 */ tick(s,UINT32_C(0x56103),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56111);return;} }
case UINT32_C(0x56105): { /* test byte ptr [edx + 0x14], 4 */ tick(s,UINT32_C(0x56105),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x56109): { /* jne 0x5611a */ tick(s,UINT32_C(0x56109),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5611a);return;} }
case UINT32_C(0x5610b): { /* or byte ptr [edx + 0x14], 2 */ tick(s,UINT32_C(0x5610b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),v,8); }
case UINT32_C(0x5610f): { /* jmp 0x5611a */ tick(s,UINT32_C(0x5610f),2); s->ip=UINT32_C(0x5611a);return; }
case UINT32_C(0x56111): { /* cmp byte ptr [eax], 0x30 */ tick(s,UINT32_C(0x56111),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x56114): { /* jne 0x560d6 */ tick(s,UINT32_C(0x56114),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x560d6);return;} }
case UINT32_C(0x56116): { /* mov byte ptr [edx + 0x16], 0x30 */ tick(s,UINT32_C(0x56116),4); wr(s,(sb(s,3)+(UINT32_C(0x16) + s->r[2])),UINT32_C(0x30),8); }
case UINT32_C(0x5611a): { /* inc eax */ tick(s,UINT32_C(0x5611a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x5611b): { /* jmp 0x560db */ tick(s,UINT32_C(0x5611b),2); s->ip=UINT32_C(0x560db);return; }
case UINT32_C(0x5611d): { /* push ecx */ tick(s,UINT32_C(0x5611d),1); push(s,s->r[1],32); }
case UINT32_C(0x5611e): { /* push esi */ tick(s,UINT32_C(0x5611e),1); push(s,s->r[6],32); }
case UINT32_C(0x5611f): { /* push es */ tick(s,UINT32_C(0x5611f),1); push(s,s->seg[0],32); }
case UINT32_C(0x56120): { /* mov ecx, ebx */ tick(s,UINT32_C(0x56120),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x56122): { /* mov si, dx */ tick(s,UINT32_C(0x56122),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x56125): { /* mov edx, eax */ tick(s,UINT32_C(0x56125),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x56127): { /* xor eax, eax */ tick(s,UINT32_C(0x56127),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56129): { /* mov es, esi */ tick(s,UINT32_C(0x56129),2); s->seg[0]=(uint16_t)(s->r[6]); }
case UINT32_C(0x5612b): { /* mov ebx, edx */ tick(s,UINT32_C(0x5612b),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x5612d): { /* inc edx */ tick(s,UINT32_C(0x5612d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x5612e): { /* cmp byte ptr es:[ebx], 0 */ tick(s,UINT32_C(0x5612e),4); uint32_t a=rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x56132): { /* je 0x5613b */ tick(s,UINT32_C(0x56132),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5613b);return;} }
case UINT32_C(0x56134): { /* cmp eax, ecx */ tick(s,UINT32_C(0x56134),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x56136): { /* je 0x5613b */ tick(s,UINT32_C(0x56136),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5613b);return;} }
case UINT32_C(0x56138): { /* inc eax */ tick(s,UINT32_C(0x56138),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x56139): { /* jmp 0x56129 */ tick(s,UINT32_C(0x56139),2); s->ip=UINT32_C(0x56129);return; }
case UINT32_C(0x5613b): { /* pop es */ tick(s,UINT32_C(0x5613b),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x5613c): { /* pop esi */ tick(s,UINT32_C(0x5613c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x5613d): { /* pop ecx */ tick(s,UINT32_C(0x5613d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5613e): { /* ret  */ tick(s,UINT32_C(0x5613e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5613f): { /* push ecx */ tick(s,UINT32_C(0x5613f),1); push(s,s->r[1],32); }
case UINT32_C(0x56140): { /* push esi */ tick(s,UINT32_C(0x56140),1); push(s,s->r[6],32); }
case UINT32_C(0x56141): { /* push es */ tick(s,UINT32_C(0x56141),1); push(s,s->seg[0],32); }
case UINT32_C(0x56142): { /* mov ecx, ebx */ tick(s,UINT32_C(0x56142),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x56144): { /* mov si, dx */ tick(s,UINT32_C(0x56144),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x56147): { /* mov edx, eax */ tick(s,UINT32_C(0x56147),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x56149): { /* xor eax, eax */ tick(s,UINT32_C(0x56149),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5614b): { /* mov es, esi */ tick(s,UINT32_C(0x5614b),2); s->seg[0]=(uint16_t)(s->r[6]); }
case UINT32_C(0x5614d): { /* mov ebx, edx */ tick(s,UINT32_C(0x5614d),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x5614f): { /* add edx, 2 */ tick(s,UINT32_C(0x5614f),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x56152): { /* cmp word ptr es:[ebx], 0 */ tick(s,UINT32_C(0x56152),5); uint32_t a=rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x56157): { /* je 0x5613b */ tick(s,UINT32_C(0x56157),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5613b);return;} }
case UINT32_C(0x56159): { /* cmp eax, ecx */ tick(s,UINT32_C(0x56159),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x5615b): { /* je 0x5613b */ tick(s,UINT32_C(0x5615b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5613b);return;} }
case UINT32_C(0x5615d): { /* inc eax */ tick(s,UINT32_C(0x5615d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x5615e): { /* jmp 0x5614b */ tick(s,UINT32_C(0x5615e),2); s->ip=UINT32_C(0x5614b);return; }
case UINT32_C(0x56160): { /* push ecx */ tick(s,UINT32_C(0x56160),1); push(s,s->r[1],32); }
case UINT32_C(0x56161): { /* push esi */ tick(s,UINT32_C(0x56161),1); push(s,s->r[6],32); }
case UINT32_C(0x56162): { /* push edi */ tick(s,UINT32_C(0x56162),1); push(s,s->r[7],32); }
case UINT32_C(0x56163): { /* push ebp */ tick(s,UINT32_C(0x56163),1); push(s,s->r[5],32); }
case UINT32_C(0x56164): { /* mov ebp, esp */ tick(s,UINT32_C(0x56164),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x56166): { /* push edx */ tick(s,UINT32_C(0x56166),1); push(s,s->r[2],32); }
case UINT32_C(0x56167): { /* push ebx */ tick(s,UINT32_C(0x56167),1); push(s,s->r[3],32); }
case UINT32_C(0x56168): { /* mov ebx, 0x10 */ tick(s,UINT32_C(0x56168),5); s->r[3]=(UINT32_C(0x10)); }
case UINT32_C(0x5616d): { /* mov edi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x5616d),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x56170): { /* call 0x577b4 */ tick(s,UINT32_C(0x56170),5); uint32_t target=UINT32_C(0x577b4);push(s,UINT32_C(0x56175),32);s->ip=target;return; }
case UINT32_C(0x56175): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x56175),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x56178): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x56178),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x5617b): { /* call 0x53c38 */ tick(s,UINT32_C(0x5617b),5); uint32_t target=UINT32_C(0x53c38);push(s,UINT32_C(0x56180),32);s->ip=target;return; }
case UINT32_C(0x56180): { /* mov esi, eax */ tick(s,UINT32_C(0x56180),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x56182): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x56182),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x56185): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x56185),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x56188): { /* dec eax */ tick(s,UINT32_C(0x56188),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x56189): { /* add edx, esi */ tick(s,UINT32_C(0x56189),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5618b): { /* add ebx, eax */ tick(s,UINT32_C(0x5618b),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x5618d): { /* jmp 0x56197 */ tick(s,UINT32_C(0x5618d),2); s->ip=UINT32_C(0x56197);return; }
case UINT32_C(0x5618f): { /* dec edx */ tick(s,UINT32_C(0x5618f),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x56190): { /* dec esi */ tick(s,UINT32_C(0x56190),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x56191): { /* mov cl, byte ptr [edx] */ tick(s,UINT32_C(0x56191),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x56193): { /* dec eax */ tick(s,UINT32_C(0x56193),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x56194): { /* mov byte ptr [ebx], cl */ tick(s,UINT32_C(0x56194),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x56196): { /* dec ebx */ tick(s,UINT32_C(0x56196),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x56197): { /* cmp edx, edi */ tick(s,UINT32_C(0x56197),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x56199): { /* jne 0x5618f */ tick(s,UINT32_C(0x56199),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5618f);return;} }
case UINT32_C(0x5619b): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x5619b),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x5619e): { /* add edx, eax */ tick(s,UINT32_C(0x5619e),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x561a0): { /* test eax, eax */ tick(s,UINT32_C(0x561a0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x561a2): { /* jl 0x561ab */ tick(s,UINT32_C(0x561a2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x561ab);return;} }
case UINT32_C(0x561a4): { /* dec eax */ tick(s,UINT32_C(0x561a4),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x561a5): { /* mov byte ptr [edx], 0x30 */ tick(s,UINT32_C(0x561a5),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0x30),8); }
case UINT32_C(0x561a8): { /* dec edx */ tick(s,UINT32_C(0x561a8),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x561a9): { /* jmp 0x561a0 */ tick(s,UINT32_C(0x561a9),2); s->ip=UINT32_C(0x561a0);return; }
case UINT32_C(0x561ab): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x561ab),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x561ae): { /* add eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x561ae),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x561b1): { /* mov byte ptr [eax], 0 */ tick(s,UINT32_C(0x561b1),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x561b4): { /* mov esp, ebp */ tick(s,UINT32_C(0x561b4),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x561b6): { /* pop ebp */ tick(s,UINT32_C(0x561b6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x561b7): { /* pop edi */ tick(s,UINT32_C(0x561b7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x561b8): { /* pop esi */ tick(s,UINT32_C(0x561b8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x561b9): { /* pop ecx */ tick(s,UINT32_C(0x561b9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x561ba): { /* ret  */ tick(s,UINT32_C(0x561ba),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x561bb): { /* push ecx */ tick(s,UINT32_C(0x561bb),1); push(s,s->r[1],32); }
case UINT32_C(0x561bc): { /* push esi */ tick(s,UINT32_C(0x561bc),1); push(s,s->r[6],32); }
case UINT32_C(0x561bd): { /* push ebp */ tick(s,UINT32_C(0x561bd),1); push(s,s->r[5],32); }
case UINT32_C(0x561be): { /* mov ebp, esp */ tick(s,UINT32_C(0x561be),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x561c0): { /* sub esp, 4 */ tick(s,UINT32_C(0x561c0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x561c3): { /* mov ecx, eax */ tick(s,UINT32_C(0x561c3),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x561c5): { /* mov esi, ebx */ tick(s,UINT32_C(0x561c5),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x561c7): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x561c7),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x561ca): { /* test edx, edx */ tick(s,UINT32_C(0x561ca),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x561cc): { /* jge 0x561d7 */ tick(s,UINT32_C(0x561cc),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x561d7);return;} }
case UINT32_C(0x561ce): { /* neg dword ptr [ebp - 4] */ tick(s,UINT32_C(0x561ce),3); uint32_t v=alu(s,2,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),32);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,32); }
case UINT32_C(0x561d1): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x561d1),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x561d4): { /* mov byte ptr [eax], 0x2d */ tick(s,UINT32_C(0x561d4),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x2d),8); }
case UINT32_C(0x561d7): { /* cmp dword ptr [esi + 8], -1 */ tick(s,UINT32_C(0x561d7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x561db): { /* jne 0x561e4 */ tick(s,UINT32_C(0x561db),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x561e4);return;} }
case UINT32_C(0x561dd): { /* mov dword ptr [esi + 8], 4 */ tick(s,UINT32_C(0x561dd),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),UINT32_C(0x4),32); }
case UINT32_C(0x561e4): { /* mov ebx, 0xa */ tick(s,UINT32_C(0x561e4),5); s->r[3]=(UINT32_C(0xa)); }
case UINT32_C(0x561e9): { /* xor eax, eax */ tick(s,UINT32_C(0x561e9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x561eb): { /* mov edx, ecx */ tick(s,UINT32_C(0x561eb),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x561ed): { /* mov ax, word ptr [ebp - 2] */ tick(s,UINT32_C(0x561ed),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffe) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x561f1): { /* call 0x577b4 */ tick(s,UINT32_C(0x561f1),5); uint32_t target=UINT32_C(0x577b4);push(s,UINT32_C(0x561f6),32);s->ip=target;return; }
case UINT32_C(0x561f6): { /* mov ebx, ecx */ tick(s,UINT32_C(0x561f6),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x561f8): { /* lea edx, [ecx + 1] */ tick(s,UINT32_C(0x561f8),3); s->r[2]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x561fb): { /* cmp byte ptr [ecx], 0 */ tick(s,UINT32_C(0x561fb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x561fe): { /* je 0x56204 */ tick(s,UINT32_C(0x561fe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x56204);return;} }
case UINT32_C(0x56200): { /* mov ecx, edx */ tick(s,UINT32_C(0x56200),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x56202): { /* jmp 0x561f8 */ tick(s,UINT32_C(0x56202),2); s->ip=UINT32_C(0x561f8);return; }
case UINT32_C(0x56204): { /* cmp dword ptr [esi + 8], 0 */ tick(s,UINT32_C(0x56204),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x56208): { /* je 0x56232 */ tick(s,UINT32_C(0x56208),2); if((s->flags&ZF)){s->ip=UINT32_C(0x56232);return;} }
case UINT32_C(0x5620a): { /* mov byte ptr [ecx], 0x2e */ tick(s,UINT32_C(0x5620a),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x2e),8); }
case UINT32_C(0x5620d): { /* xor eax, eax */ tick(s,UINT32_C(0x5620d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5620f): { /* mov ecx, edx */ tick(s,UINT32_C(0x5620f),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x56211): { /* jmp 0x5622a */ tick(s,UINT32_C(0x56211),2); s->ip=UINT32_C(0x5622a);return; }
case UINT32_C(0x56213): { /* mov word ptr [ebp - 2], 0 */ tick(s,UINT32_C(0x56213),6); wr(s,(sb(s,2)+(UINT32_C(0xfffffffe) + s->r[5])),UINT32_C(0x0),16); }
case UINT32_C(0x56219): { /* imul edx, dword ptr [ebp - 4], 0xa */ tick(s,UINT32_C(0x56219),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[2]=(v); }
case UINT32_C(0x5621d): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x5621d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x56220): { /* mov dl, byte ptr [ebp - 2] */ tick(s,UINT32_C(0x56220),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffe) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x56223): { /* add dl, 0x30 */ tick(s,UINT32_C(0x56223),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x56226): { /* inc eax */ tick(s,UINT32_C(0x56226),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x56227): { /* mov byte ptr [ecx], dl */ tick(s,UINT32_C(0x56227),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x56229): { /* inc ecx */ tick(s,UINT32_C(0x56229),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x5622a): { /* cmp eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x5622a),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x5622d): { /* jl 0x56213 */ tick(s,UINT32_C(0x5622d),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x56213);return;} }
case UINT32_C(0x5622f): { /* mov byte ptr [ecx], 0 */ tick(s,UINT32_C(0x5622f),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x0),8); }
case UINT32_C(0x56232): { /* test byte ptr [ebp - 3], 0x80 */ tick(s,UINT32_C(0x56232),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffd) + s->r[5])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x56236): { /* je 0x56282 */ tick(s,UINT32_C(0x56236),2); if((s->flags&ZF)){s->ip=UINT32_C(0x56282);return;} }
case UINT32_C(0x56238): { /* cmp ecx, ebx */ tick(s,UINT32_C(0x56238),2); uint32_t a=s->r[1],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x5623a): { /* jne 0x5626d */ tick(s,UINT32_C(0x5623a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5626d);return;} }
case UINT32_C(0x5623c): { /* lea ecx, [ebx + 1] */ tick(s,UINT32_C(0x5623c),3); s->r[1]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x5623f): { /* mov byte ptr [ebx], 0x31 */ tick(s,UINT32_C(0x5623f),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x31),8); }
case UINT32_C(0x56242): { /* lea eax, [ecx + 1] */ tick(s,UINT32_C(0x56242),3); s->r[0]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x56245): { /* cmp byte ptr [ecx], 0x30 */ tick(s,UINT32_C(0x56245),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x56248): { /* jne 0x5624e */ tick(s,UINT32_C(0x56248),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5624e);return;} }
case UINT32_C(0x5624a): { /* mov ecx, eax */ tick(s,UINT32_C(0x5624a),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x5624c): { /* jmp 0x56242 */ tick(s,UINT32_C(0x5624c),2); s->ip=UINT32_C(0x56242);return; }
case UINT32_C(0x5624e): { /* cmp byte ptr [ecx], 0x2e */ tick(s,UINT32_C(0x5624e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x56251): { /* jne 0x56264 */ tick(s,UINT32_C(0x56251),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56264);return;} }
case UINT32_C(0x56253): { /* mov byte ptr [ecx], 0x30 */ tick(s,UINT32_C(0x56253),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x30),8); }
case UINT32_C(0x56256): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x56256),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x56259): { /* mov byte ptr [eax], 0x2e */ tick(s,UINT32_C(0x56259),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x2e),8); }
case UINT32_C(0x5625c): { /* cmp byte ptr [ecx], 0x30 */ tick(s,UINT32_C(0x5625c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x5625f): { /* jne 0x56264 */ tick(s,UINT32_C(0x5625f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56264);return;} }
case UINT32_C(0x56261): { /* inc ecx */ tick(s,UINT32_C(0x56261),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x56262): { /* jmp 0x5625c */ tick(s,UINT32_C(0x56262),2); s->ip=UINT32_C(0x5625c);return; }
case UINT32_C(0x56264): { /* mov byte ptr [ecx], 0x30 */ tick(s,UINT32_C(0x56264),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x30),8); }
case UINT32_C(0x56267): { /* inc ecx */ tick(s,UINT32_C(0x56267),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x56268): { /* mov byte ptr [ecx], 0 */ tick(s,UINT32_C(0x56268),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x0),8); }
case UINT32_C(0x5626b): { /* jmp 0x56282 */ tick(s,UINT32_C(0x5626b),2); s->ip=UINT32_C(0x56282);return; }
case UINT32_C(0x5626d): { /* dec ecx */ tick(s,UINT32_C(0x5626d),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x5626e): { /* cmp byte ptr [ecx], 0x2e */ tick(s,UINT32_C(0x5626e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x56271): { /* jne 0x56274 */ tick(s,UINT32_C(0x56271),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56274);return;} }
case UINT32_C(0x56273): { /* dec ecx */ tick(s,UINT32_C(0x56273),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x56274): { /* cmp byte ptr [ecx], 0x39 */ tick(s,UINT32_C(0x56274),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x56277): { /* je 0x5627d */ tick(s,UINT32_C(0x56277),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5627d);return;} }
case UINT32_C(0x56279): { /* inc byte ptr [ecx] */ tick(s,UINT32_C(0x56279),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x5627b): { /* jmp 0x56282 */ tick(s,UINT32_C(0x5627b),2); s->ip=UINT32_C(0x56282);return; }
case UINT32_C(0x5627d): { /* mov byte ptr [ecx], 0x30 */ tick(s,UINT32_C(0x5627d),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x30),8); }
case UINT32_C(0x56280): { /* jmp 0x56238 */ tick(s,UINT32_C(0x56280),2); s->ip=UINT32_C(0x56238);return; }
case UINT32_C(0x56282): { /* mov esp, ebp */ tick(s,UINT32_C(0x56282),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x56284): { /* pop ebp */ tick(s,UINT32_C(0x56284),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x56285): { /* pop esi */ tick(s,UINT32_C(0x56285),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x56286): { /* pop ecx */ tick(s,UINT32_C(0x56286),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x56287): { /* ret  */ tick(s,UINT32_C(0x56287),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x56288): { /* call dword ptr [0x6b490] */ tick(s,UINT32_C(0x56288),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6b490))),32);push(s,UINT32_C(0x5628e),32);s->ip=target;return; }
case UINT32_C(0x5628e): { /* ret  */ tick(s,UINT32_C(0x5628e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5628f): { /* push esi */ tick(s,UINT32_C(0x5628f),1); push(s,s->r[6],32); }
case UINT32_C(0x56290): { /* push edi */ tick(s,UINT32_C(0x56290),1); push(s,s->r[7],32); }
case UINT32_C(0x56291): { /* push es */ tick(s,UINT32_C(0x56291),1); push(s,s->seg[0],32); }
case UINT32_C(0x56292): { /* push ebp */ tick(s,UINT32_C(0x56292),1); push(s,s->r[5],32); }
case UINT32_C(0x56293): { /* mov ebp, esp */ tick(s,UINT32_C(0x56293),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x56295): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x56295),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x56298): { /* mov edi, eax */ tick(s,UINT32_C(0x56298),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x5629a): { /* mov esi, ebx */ tick(s,UINT32_C(0x5629a),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x5629c): { /* mov dword ptr [ebp - 8], ecx */ tick(s,UINT32_C(0x5629c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[1],32); }
case UINT32_C(0x5629f): { /* mov eax, ds */ tick(s,UINT32_C(0x5629f),2); s->r[0]=(s->seg[3]); }
case UINT32_C(0x562a1): { /* mov es, eax */ tick(s,UINT32_C(0x562a1),2); s->seg[0]=(uint16_t)(s->r[0]); }
case UINT32_C(0x562a3): { /* mov dword ptr [ebx + 0xc], 0 */ tick(s,UINT32_C(0x562a3),7); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x562aa): { /* mov dword ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x562aa),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),32); }
case UINT32_C(0x562b1): { /* mov al, byte ptr [ebx + 0x15] */ tick(s,UINT32_C(0x562b1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x15) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x562b4): { /* mov ecx, edi */ tick(s,UINT32_C(0x562b4),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x562b6): { /* cmp al, 0x69 */ tick(s,UINT32_C(0x562b6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x69),v=alu(s,2,a,b,8); }
case UINT32_C(0x562b8): { /* jb 0x562cc */ tick(s,UINT32_C(0x562b8),2); if((s->flags&CF)){s->ip=UINT32_C(0x562cc);return;} }
case UINT32_C(0x562ba): { /* jbe 0x56308 */ tick(s,UINT32_C(0x562ba),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x56308);return;} }
case UINT32_C(0x562bc): { /* cmp al, 0x75 */ tick(s,UINT32_C(0x562bc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x75),v=alu(s,2,a,b,8); }
case UINT32_C(0x562be): { /* jb 0x562c8 */ tick(s,UINT32_C(0x562be),2); if((s->flags&CF)){s->ip=UINT32_C(0x562c8);return;} }
case UINT32_C(0x562c0): { /* jbe 0x562d8 */ tick(s,UINT32_C(0x562c0),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x562d8);return;} }
case UINT32_C(0x562c2): { /* cmp al, 0x78 */ tick(s,UINT32_C(0x562c2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x562c4): { /* je 0x562d8 */ tick(s,UINT32_C(0x562c4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x562d8);return;} }
case UINT32_C(0x562c6): { /* jmp 0x56312 */ tick(s,UINT32_C(0x562c6),2); s->ip=UINT32_C(0x56312);return; }
case UINT32_C(0x562c8): { /* cmp al, 0x6f */ tick(s,UINT32_C(0x562c8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6f),v=alu(s,2,a,b,8); }
case UINT32_C(0x562ca): { /* jmp 0x562c4 */ tick(s,UINT32_C(0x562ca),2); s->ip=UINT32_C(0x562c4);return; }
case UINT32_C(0x562cc): { /* cmp al, 0x58 */ tick(s,UINT32_C(0x562cc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x58),v=alu(s,2,a,b,8); }
case UINT32_C(0x562ce): { /* jb 0x56312 */ tick(s,UINT32_C(0x562ce),2); if((s->flags&CF)){s->ip=UINT32_C(0x56312);return;} }
case UINT32_C(0x562d0): { /* jbe 0x562d8 */ tick(s,UINT32_C(0x562d0),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x562d8);return;} }
case UINT32_C(0x562d2): { /* cmp al, 0x64 */ tick(s,UINT32_C(0x562d2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x562d4): { /* je 0x56308 */ tick(s,UINT32_C(0x562d4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x56308);return;} }
case UINT32_C(0x562d6): { /* jmp 0x56312 */ tick(s,UINT32_C(0x562d6),2); s->ip=UINT32_C(0x56312);return; }
case UINT32_C(0x562d8): { /* test byte ptr [esi + 0x14], 0x20 */ tick(s,UINT32_C(0x562d8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x562dc): { /* je 0x562e8 */ tick(s,UINT32_C(0x562dc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x562e8);return;} }
case UINT32_C(0x562de): { /* add dword ptr [edx], 4 */ tick(s,UINT32_C(0x562de),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x562e1): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x562e1),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x562e3): { /* mov eax, dword ptr [eax - 4] */ tick(s,UINT32_C(0x562e3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x562e6): { /* jmp 0x56301 */ tick(s,UINT32_C(0x562e6),2); s->ip=UINT32_C(0x56301);return; }
case UINT32_C(0x562e8): { /* test byte ptr [esi + 0x14], 0x10 */ tick(s,UINT32_C(0x562e8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x562ec): { /* je 0x562f9 */ tick(s,UINT32_C(0x562ec),2); if((s->flags&ZF)){s->ip=UINT32_C(0x562f9);return;} }
case UINT32_C(0x562ee): { /* add dword ptr [edx], 4 */ tick(s,UINT32_C(0x562ee),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x562f1): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x562f1),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x562f3): { /* movzx eax, word ptr [eax - 4] */ tick(s,UINT32_C(0x562f3),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),16)); }
case UINT32_C(0x562f7): { /* jmp 0x56301 */ tick(s,UINT32_C(0x562f7),2); s->ip=UINT32_C(0x56301);return; }
case UINT32_C(0x562f9): { /* add dword ptr [edx], 4 */ tick(s,UINT32_C(0x562f9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x562fc): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x562fc),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x562fe): { /* mov eax, dword ptr [eax - 4] */ tick(s,UINT32_C(0x562fe),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x56301): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x56301),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x56304): { /* and byte ptr [esi + 0x14], 0xf9 */ tick(s,UINT32_C(0x56304),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),8),b=UINT32_C(0xf9),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),v,8); }
case UINT32_C(0x56308): { /* cmp dword ptr [esi + 8], -1 */ tick(s,UINT32_C(0x56308),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x5630c): { /* je 0x56312 */ tick(s,UINT32_C(0x5630c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x56312);return;} }
case UINT32_C(0x5630e): { /* mov byte ptr [esi + 0x16], 0x20 */ tick(s,UINT32_C(0x5630e),4); wr(s,(sb(s,3)+(UINT32_C(0x16) + s->r[6])),UINT32_C(0x20),8); }
case UINT32_C(0x56312): { /* mov al, byte ptr [esi + 0x15] */ tick(s,UINT32_C(0x56312),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x15) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x56315): { /* mov dword ptr [ebp - 0xc], 0xa */ tick(s,UINT32_C(0x56315),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),UINT32_C(0xa),32); }
case UINT32_C(0x5631c): { /* cmp al, 0x65 */ tick(s,UINT32_C(0x5631c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x65),v=alu(s,2,a,b,8); }
case UINT32_C(0x5631e): { /* jb 0x56379 */ tick(s,UINT32_C(0x5631e),2); if((s->flags&CF)){s->ip=UINT32_C(0x56379);return;} }
case UINT32_C(0x56320): { /* jbe 0x563e8 */ tick(s,UINT32_C(0x56320),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x563e8);return;} }
case UINT32_C(0x56326): { /* cmp al, 0x6f */ tick(s,UINT32_C(0x56326),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6f),v=alu(s,2,a,b,8); }
case UINT32_C(0x56328): { /* jb 0x56362 */ tick(s,UINT32_C(0x56328),2); if((s->flags&CF)){s->ip=UINT32_C(0x56362);return;} }
case UINT32_C(0x5632a): { /* jbe 0x563fc */ tick(s,UINT32_C(0x5632a),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x563fc);return;} }
case UINT32_C(0x56330): { /* cmp al, 0x73 */ tick(s,UINT32_C(0x56330),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x56332): { /* jb 0x56355 */ tick(s,UINT32_C(0x56332),2); if((s->flags&CF)){s->ip=UINT32_C(0x56355);return;} }
case UINT32_C(0x56334): { /* jbe 0x5647d */ tick(s,UINT32_C(0x56334),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x5647d);return;} }
case UINT32_C(0x5633a): { /* cmp al, 0x75 */ tick(s,UINT32_C(0x5633a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x75),v=alu(s,2,a,b,8); }
case UINT32_C(0x5633c): { /* jb 0x565fc */ tick(s,UINT32_C(0x5633c),6); if((s->flags&CF)){s->ip=UINT32_C(0x565fc);return;} }
case UINT32_C(0x56342): { /* jbe 0x5653c */ tick(s,UINT32_C(0x56342),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x5653c);return;} }
case UINT32_C(0x56348): { /* cmp al, 0x78 */ tick(s,UINT32_C(0x56348),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x5634a): { /* je 0x5651b */ tick(s,UINT32_C(0x5634a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x5651b);return;} }
case UINT32_C(0x56350): { /* jmp 0x565fc */ tick(s,UINT32_C(0x56350),5); s->ip=UINT32_C(0x565fc);return; }
case UINT32_C(0x56355): { /* cmp al, 0x70 */ tick(s,UINT32_C(0x56355),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x56357): { /* je 0x5655f */ tick(s,UINT32_C(0x56357),6); if((s->flags&ZF)){s->ip=UINT32_C(0x5655f);return;} }
case UINT32_C(0x5635d): { /* jmp 0x565fc */ tick(s,UINT32_C(0x5635d),5); s->ip=UINT32_C(0x565fc);return; }
case UINT32_C(0x56362): { /* cmp al, 0x67 */ tick(s,UINT32_C(0x56362),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x67),v=alu(s,2,a,b,8); }
case UINT32_C(0x56364): { /* jb 0x563c0 */ tick(s,UINT32_C(0x56364),2); if((s->flags&CF)){s->ip=UINT32_C(0x563c0);return;} }
case UINT32_C(0x56366): { /* jbe 0x563e8 */ tick(s,UINT32_C(0x56366),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x563e8);return;} }
case UINT32_C(0x5636c): { /* cmp al, 0x69 */ tick(s,UINT32_C(0x5636c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x69),v=alu(s,2,a,b,8); }
case UINT32_C(0x5636e): { /* je 0x56439 */ tick(s,UINT32_C(0x5636e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x56439);return;} }
case UINT32_C(0x56374): { /* jmp 0x565fc */ tick(s,UINT32_C(0x56374),5); s->ip=UINT32_C(0x565fc);return; }
case UINT32_C(0x56379): { /* cmp al, 0x50 */ tick(s,UINT32_C(0x56379),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x5637b): { /* jb 0x563ad */ tick(s,UINT32_C(0x5637b),2); if((s->flags&CF)){s->ip=UINT32_C(0x563ad);return;} }
case UINT32_C(0x5637d): { /* jbe 0x5655f */ tick(s,UINT32_C(0x5637d),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x5655f);return;} }
case UINT32_C(0x56383): { /* cmp al, 0x58 */ tick(s,UINT32_C(0x56383),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x58),v=alu(s,2,a,b,8); }
case UINT32_C(0x56385): { /* jb 0x563a0 */ tick(s,UINT32_C(0x56385),2); if((s->flags&CF)){s->ip=UINT32_C(0x563a0);return;} }
case UINT32_C(0x56387): { /* jbe 0x5651b */ tick(s,UINT32_C(0x56387),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x5651b);return;} }
case UINT32_C(0x5638d): { /* cmp al, 0x63 */ tick(s,UINT32_C(0x5638d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x5638f): { /* jb 0x565fc */ tick(s,UINT32_C(0x5638f),6); if((s->flags&CF)){s->ip=UINT32_C(0x565fc);return;} }
case UINT32_C(0x56395): { /* jbe 0x565dc */ tick(s,UINT32_C(0x56395),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x565dc);return;} }
case UINT32_C(0x5639b): { /* jmp 0x56439 */ tick(s,UINT32_C(0x5639b),5); s->ip=UINT32_C(0x56439);return; }
case UINT32_C(0x563a0): { /* cmp al, 0x53 */ tick(s,UINT32_C(0x563a0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x563a2): { /* je 0x5647d */ tick(s,UINT32_C(0x563a2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x5647d);return;} }
case UINT32_C(0x563a8): { /* jmp 0x565fc */ tick(s,UINT32_C(0x563a8),5); s->ip=UINT32_C(0x565fc);return; }
case UINT32_C(0x563ad): { /* cmp al, 0x46 */ tick(s,UINT32_C(0x563ad),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x563af): { /* jb 0x563bc */ tick(s,UINT32_C(0x563af),2); if((s->flags&CF)){s->ip=UINT32_C(0x563bc);return;} }
case UINT32_C(0x563b1): { /* jbe 0x563c0 */ tick(s,UINT32_C(0x563b1),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x563c0);return;} }
case UINT32_C(0x563b3): { /* cmp al, 0x47 */ tick(s,UINT32_C(0x563b3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x47),v=alu(s,2,a,b,8); }
case UINT32_C(0x563b5): { /* je 0x563e8 */ tick(s,UINT32_C(0x563b5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x563e8);return;} }
case UINT32_C(0x563b7): { /* jmp 0x565fc */ tick(s,UINT32_C(0x563b7),5); s->ip=UINT32_C(0x565fc);return; }
case UINT32_C(0x563bc): { /* cmp al, 0x45 */ tick(s,UINT32_C(0x563bc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x563be): { /* jmp 0x563b5 */ tick(s,UINT32_C(0x563be),2); s->ip=UINT32_C(0x563b5);return; }
case UINT32_C(0x563c0): { /* test byte ptr [esi + 0x14], 0x10 */ tick(s,UINT32_C(0x563c0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x563c4): { /* je 0x563e8 */ tick(s,UINT32_C(0x563c4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x563e8);return;} }
case UINT32_C(0x563c6): { /* add dword ptr [edx], 4 */ tick(s,UINT32_C(0x563c6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x563c9): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x563c9),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x563cb): { /* mov ebx, esi */ tick(s,UINT32_C(0x563cb),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x563cd): { /* mov edx, dword ptr [eax - 4] */ tick(s,UINT32_C(0x563cd),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x563d0): { /* mov eax, edi */ tick(s,UINT32_C(0x563d0),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x563d2): { /* call 0x561bb */ tick(s,UINT32_C(0x563d2),5); uint32_t target=UINT32_C(0x561bb);push(s,UINT32_C(0x563d7),32);s->ip=target;return; }
case UINT32_C(0x563d7): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x563d7),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x563dc): { /* mov eax, ds */ tick(s,UINT32_C(0x563dc),2); s->r[0]=(s->seg[3]); }
case UINT32_C(0x563de): { /* mov edx, ds */ tick(s,UINT32_C(0x563de),2); s->r[2]=(s->seg[3]); }
case UINT32_C(0x563e0): { /* mov es, eax */ tick(s,UINT32_C(0x563e0),2); s->seg[0]=(uint16_t)(s->r[0]); }
case UINT32_C(0x563e2): { /* mov eax, edi */ tick(s,UINT32_C(0x563e2),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x563e4): { /* mov ecx, edi */ tick(s,UINT32_C(0x563e4),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x563e6): { /* jmp 0x5642d */ tick(s,UINT32_C(0x563e6),2); s->ip=UINT32_C(0x5642d);return; }
case UINT32_C(0x563e8): { /* mov eax, edi */ tick(s,UINT32_C(0x563e8),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x563ea): { /* mov ebx, esi */ tick(s,UINT32_C(0x563ea),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x563ec): { /* call 0x56288 */ tick(s,UINT32_C(0x563ec),5); uint32_t target=UINT32_C(0x56288);push(s,UINT32_C(0x563f1),32);s->ip=target;return; }
case UINT32_C(0x563f1): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x563f1),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x563f6): { /* mov es, edx */ tick(s,UINT32_C(0x563f6),2); s->seg[0]=(uint16_t)(s->r[2]); }
case UINT32_C(0x563f8): { /* mov ecx, eax */ tick(s,UINT32_C(0x563f8),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x563fa): { /* jmp 0x5642d */ tick(s,UINT32_C(0x563fa),2); s->ip=UINT32_C(0x5642d);return; }
case UINT32_C(0x563fc): { /* mov ebx, 8 */ tick(s,UINT32_C(0x563fc),5); s->r[3]=(UINT32_C(0x8)); }
case UINT32_C(0x56401): { /* test byte ptr [esi + 0x14], 1 */ tick(s,UINT32_C(0x56401),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x56405): { /* je 0x5640b */ tick(s,UINT32_C(0x56405),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5640b);return;} }
case UINT32_C(0x56407): { /* mov byte ptr [edi], 0x30 */ tick(s,UINT32_C(0x56407),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x30),8); }
case UINT32_C(0x5640a): { /* inc edi */ tick(s,UINT32_C(0x5640a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x5640b): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x5640b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x5640e): { /* mov edx, edi */ tick(s,UINT32_C(0x5640e),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x56410): { /* call 0x5784c */ tick(s,UINT32_C(0x56410),5); uint32_t target=UINT32_C(0x5784c);push(s,UINT32_C(0x56415),32);s->ip=target;return; }
case UINT32_C(0x56415): { /* cmp dword ptr [esi + 8], 0 */ tick(s,UINT32_C(0x56415),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x56419): { /* jne 0x56424 */ tick(s,UINT32_C(0x56419),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56424);return;} }
case UINT32_C(0x5641b): { /* cmp byte ptr [edi], 0x30 */ tick(s,UINT32_C(0x5641b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x5641e): { /* jne 0x56424 */ tick(s,UINT32_C(0x5641e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56424);return;} }
case UINT32_C(0x56420): { /* mov byte ptr es:[ecx], 0 */ tick(s,UINT32_C(0x56420),4); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x0),8); }
case UINT32_C(0x56424): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x56424),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x56429): { /* mov edx, es */ tick(s,UINT32_C(0x56429),2); s->r[2]=(s->seg[0]); }
case UINT32_C(0x5642b): { /* mov eax, ecx */ tick(s,UINT32_C(0x5642b),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x5642d): { /* call 0x5611d */ tick(s,UINT32_C(0x5642d),5); uint32_t target=UINT32_C(0x5611d);push(s,UINT32_C(0x56432),32);s->ip=target;return; }
case UINT32_C(0x56432): { /* mov edx, eax */ tick(s,UINT32_C(0x56432),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x56434): { /* jmp 0x5661c */ tick(s,UINT32_C(0x56434),5); s->ip=UINT32_C(0x5661c);return; }
case UINT32_C(0x56439): { /* test byte ptr [esi + 0x14], 0x20 */ tick(s,UINT32_C(0x56439),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x5643d): { /* je 0x56453 */ tick(s,UINT32_C(0x5643d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x56453);return;} }
case UINT32_C(0x5643f): { /* add dword ptr [edx], 4 */ tick(s,UINT32_C(0x5643f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x56442): { /* mov ebx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x56442),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x56445): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x56445),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x56447): { /* mov edx, edi */ tick(s,UINT32_C(0x56447),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x56449): { /* mov eax, dword ptr [eax - 4] */ tick(s,UINT32_C(0x56449),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x5644c): { /* call 0x5784c */ tick(s,UINT32_C(0x5644c),5); uint32_t target=UINT32_C(0x5784c);push(s,UINT32_C(0x56451),32);s->ip=target;return; }
case UINT32_C(0x56451): { /* jmp 0x56415 */ tick(s,UINT32_C(0x56451),2); s->ip=UINT32_C(0x56415);return; }
case UINT32_C(0x56453): { /* test byte ptr [esi + 0x14], 0x10 */ tick(s,UINT32_C(0x56453),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x56457): { /* je 0x56469 */ tick(s,UINT32_C(0x56457),2); if((s->flags&ZF)){s->ip=UINT32_C(0x56469);return;} }
case UINT32_C(0x56459): { /* add dword ptr [edx], 4 */ tick(s,UINT32_C(0x56459),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x5645c): { /* mov ebx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x5645c),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x5645f): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x5645f),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x56461): { /* mov edx, edi */ tick(s,UINT32_C(0x56461),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x56463): { /* movsx eax, word ptr [eax - 4] */ tick(s,UINT32_C(0x56463),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),16),16)); }
case UINT32_C(0x56467): { /* jmp 0x5644c */ tick(s,UINT32_C(0x56467),2); s->ip=UINT32_C(0x5644c);return; }
case UINT32_C(0x56469): { /* add dword ptr [edx], 4 */ tick(s,UINT32_C(0x56469),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x5646c): { /* mov ebx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x5646c),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x5646f): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x5646f),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x56471): { /* mov edx, edi */ tick(s,UINT32_C(0x56471),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x56473): { /* mov eax, dword ptr [eax - 4] */ tick(s,UINT32_C(0x56473),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x56476): { /* call 0x577b4 */ tick(s,UINT32_C(0x56476),5); uint32_t target=UINT32_C(0x577b4);push(s,UINT32_C(0x5647b),32);s->ip=target;return; }
case UINT32_C(0x5647b): { /* jmp 0x56415 */ tick(s,UINT32_C(0x5647b),2); s->ip=UINT32_C(0x56415);return; }
case UINT32_C(0x5647d): { /* test byte ptr [esi + 0x14], 0x80 */ tick(s,UINT32_C(0x5647d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x56481): { /* je 0x5649f */ tick(s,UINT32_C(0x56481),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5649f);return;} }
case UINT32_C(0x56483): { /* add dword ptr [edx], 8 */ tick(s,UINT32_C(0x56483),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=UINT32_C(0x8),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x56486): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x56486),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x56488): { /* mov ecx, dword ptr [edx - 8] */ tick(s,UINT32_C(0x56488),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffff8) + s->r[2])),32)); }
case UINT32_C(0x5648b): { /* mov ax, word ptr [edx - 4] */ tick(s,UINT32_C(0x5648b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5648f): { /* test ecx, ecx */ tick(s,UINT32_C(0x5648f),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x56491): { /* jne 0x564c6 */ tick(s,UINT32_C(0x56491),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x564c6);return;} }
case UINT32_C(0x56493): { /* test ax, ax */ tick(s,UINT32_C(0x56493),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x56496): { /* jne 0x564c6 */ tick(s,UINT32_C(0x56496),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x564c6);return;} }
case UINT32_C(0x56498): { /* mov eax, ds */ tick(s,UINT32_C(0x56498),2); s->r[0]=(s->seg[3]); }
case UINT32_C(0x5649a): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x5649a),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x5649d): { /* jmp 0x564c6 */ tick(s,UINT32_C(0x5649d),2); s->ip=UINT32_C(0x564c6);return; }
case UINT32_C(0x5649f): { /* test byte ptr [esi + 0x14], 0x40 */ tick(s,UINT32_C(0x5649f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x564a3): { /* je 0x564b5 */ tick(s,UINT32_C(0x564a3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x564b5);return;} }
case UINT32_C(0x564a5): { /* add dword ptr [edx], 4 */ tick(s,UINT32_C(0x564a5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x564a8): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x564a8),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x564aa): { /* mov ecx, dword ptr [eax - 4] */ tick(s,UINT32_C(0x564aa),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x564ad): { /* test ecx, ecx */ tick(s,UINT32_C(0x564ad),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x564af): { /* je 0x56498 */ tick(s,UINT32_C(0x564af),2); if((s->flags&ZF)){s->ip=UINT32_C(0x56498);return;} }
case UINT32_C(0x564b1): { /* mov eax, ds */ tick(s,UINT32_C(0x564b1),2); s->r[0]=(s->seg[3]); }
case UINT32_C(0x564b3): { /* jmp 0x564c6 */ tick(s,UINT32_C(0x564b3),2); s->ip=UINT32_C(0x564c6);return; }
case UINT32_C(0x564b5): { /* add dword ptr [edx], 4 */ tick(s,UINT32_C(0x564b5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x564b8): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x564b8),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x564ba): { /* mov ecx, dword ptr [eax - 4] */ tick(s,UINT32_C(0x564ba),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x564bd): { /* test ecx, ecx */ tick(s,UINT32_C(0x564bd),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x564bf): { /* jne 0x564b1 */ tick(s,UINT32_C(0x564bf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x564b1);return;} }
case UINT32_C(0x564c1): { /* mov eax, ds */ tick(s,UINT32_C(0x564c1),2); s->r[0]=(s->seg[3]); }
case UINT32_C(0x564c3): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x564c3),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x564c6): { /* mov es, eax */ tick(s,UINT32_C(0x564c6),2); s->seg[0]=(uint16_t)(s->r[0]); }
case UINT32_C(0x564c8): { /* and byte ptr [esi + 0x14], 0xf9 */ tick(s,UINT32_C(0x564c8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),8),b=UINT32_C(0xf9),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),v,8); }
case UINT32_C(0x564cc): { /* mov dword ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x564cc),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x564d3): { /* cmp byte ptr [esi + 0x15], 0x53 */ tick(s,UINT32_C(0x564d3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x15) + s->r[6])),8),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x564d7): { /* jne 0x564f8 */ tick(s,UINT32_C(0x564d7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x564f8);return;} }
case UINT32_C(0x564d9): { /* test byte ptr [esi + 0x14], 0x20 */ tick(s,UINT32_C(0x564d9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x564dd): { /* je 0x564ed */ tick(s,UINT32_C(0x564dd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x564ed);return;} }
case UINT32_C(0x564df): { /* xor edx, edx */ tick(s,UINT32_C(0x564df),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x564e1): { /* mov dx, word ptr es:[ecx] */ tick(s,UINT32_C(0x564e1),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x564e5): { /* add ecx, 2 */ tick(s,UINT32_C(0x564e5),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x564e8): { /* jmp 0x5661c */ tick(s,UINT32_C(0x564e8),5); s->ip=UINT32_C(0x5661c);return; }
case UINT32_C(0x564ed): { /* xor edx, edx */ tick(s,UINT32_C(0x564ed),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x564ef): { /* mov dl, byte ptr es:[ecx] */ tick(s,UINT32_C(0x564ef),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x564f2): { /* inc ecx */ tick(s,UINT32_C(0x564f2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x564f3): { /* jmp 0x5661c */ tick(s,UINT32_C(0x564f3),5); s->ip=UINT32_C(0x5661c);return; }
case UINT32_C(0x564f8): { /* test byte ptr [esi + 0x14], 0x20 */ tick(s,UINT32_C(0x564f8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x564fc): { /* je 0x5650f */ tick(s,UINT32_C(0x564fc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5650f);return;} }
case UINT32_C(0x564fe): { /* mov edx, es */ tick(s,UINT32_C(0x564fe),2); s->r[2]=(s->seg[0]); }
case UINT32_C(0x56500): { /* mov eax, ecx */ tick(s,UINT32_C(0x56500),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x56502): { /* mov ebx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x56502),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x56505): { /* call 0x5613f */ tick(s,UINT32_C(0x56505),5); uint32_t target=UINT32_C(0x5613f);push(s,UINT32_C(0x5650a),32);s->ip=target;return; }
case UINT32_C(0x5650a): { /* jmp 0x56432 */ tick(s,UINT32_C(0x5650a),5); s->ip=UINT32_C(0x56432);return; }
case UINT32_C(0x5650f): { /* mov edx, es */ tick(s,UINT32_C(0x5650f),2); s->r[2]=(s->seg[0]); }
case UINT32_C(0x56511): { /* mov eax, ecx */ tick(s,UINT32_C(0x56511),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x56513): { /* mov ebx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x56513),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x56516): { /* jmp 0x5642d */ tick(s,UINT32_C(0x56516),5); s->ip=UINT32_C(0x5642d);return; }
case UINT32_C(0x5651b): { /* test byte ptr [esi + 0x14], 1 */ tick(s,UINT32_C(0x5651b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x5651f): { /* je 0x56535 */ tick(s,UINT32_C(0x5651f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x56535);return;} }
case UINT32_C(0x56521): { /* cmp dword ptr [ebp - 0x10], 0 */ tick(s,UINT32_C(0x56521),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x56525): { /* je 0x56535 */ tick(s,UINT32_C(0x56525),2); if((s->flags&ZF)){s->ip=UINT32_C(0x56535);return;} }
case UINT32_C(0x56527): { /* mov byte ptr [esi + 0x17], 0x30 */ tick(s,UINT32_C(0x56527),4); wr(s,(sb(s,3)+(UINT32_C(0x17) + s->r[6])),UINT32_C(0x30),8); }
case UINT32_C(0x5652b): { /* mov al, byte ptr [esi + 0x15] */ tick(s,UINT32_C(0x5652b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x15) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5652e): { /* mov byte ptr [esi + 0x18], al */ tick(s,UINT32_C(0x5652e),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x56531): { /* mov byte ptr [esi + 0x19], 0 */ tick(s,UINT32_C(0x56531),4); wr(s,(sb(s,3)+(UINT32_C(0x19) + s->r[6])),UINT32_C(0x0),8); }
case UINT32_C(0x56535): { /* mov dword ptr [ebp - 0xc], 0x10 */ tick(s,UINT32_C(0x56535),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),UINT32_C(0x10),32); }
case UINT32_C(0x5653c): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x5653c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x5653f): { /* mov ebx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x5653f),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x56542): { /* mov edx, edi */ tick(s,UINT32_C(0x56542),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x56544): { /* call 0x57804 */ tick(s,UINT32_C(0x56544),5); uint32_t target=UINT32_C(0x57804);push(s,UINT32_C(0x56549),32);s->ip=target;return; }
case UINT32_C(0x56549): { /* cmp byte ptr [esi + 0x15], 0x58 */ tick(s,UINT32_C(0x56549),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x15) + s->r[6])),8),b=UINT32_C(0x58),v=alu(s,2,a,b,8); }
case UINT32_C(0x5654d): { /* jne 0x56415 */ tick(s,UINT32_C(0x5654d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56415);return;} }
case UINT32_C(0x56553): { /* mov eax, edi */ tick(s,UINT32_C(0x56553),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x56555): { /* call 0x5669f */ tick(s,UINT32_C(0x56555),5); uint32_t target=UINT32_C(0x5669f);push(s,UINT32_C(0x5655a),32);s->ip=target;return; }
case UINT32_C(0x5655a): { /* jmp 0x56415 */ tick(s,UINT32_C(0x5655a),5); s->ip=UINT32_C(0x56415);return; }
case UINT32_C(0x5655f): { /* cmp dword ptr [esi + 4], 0 */ tick(s,UINT32_C(0x5655f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x56563): { /* jne 0x5657b */ tick(s,UINT32_C(0x56563),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5657b);return;} }
case UINT32_C(0x56565): { /* test byte ptr [esi + 0x14], 0x80 */ tick(s,UINT32_C(0x56565),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x56569): { /* je 0x56574 */ tick(s,UINT32_C(0x56569),2); if((s->flags&ZF)){s->ip=UINT32_C(0x56574);return;} }
case UINT32_C(0x5656b): { /* mov dword ptr [esi + 4], 0xd */ tick(s,UINT32_C(0x5656b),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),UINT32_C(0xd),32); }
case UINT32_C(0x56572): { /* jmp 0x5657b */ tick(s,UINT32_C(0x56572),2); s->ip=UINT32_C(0x5657b);return; }
case UINT32_C(0x56574): { /* mov dword ptr [esi + 4], 8 */ tick(s,UINT32_C(0x56574),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),UINT32_C(0x8),32); }
case UINT32_C(0x5657b): { /* and byte ptr [esi + 0x14], 0xf9 */ tick(s,UINT32_C(0x5657b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),8),b=UINT32_C(0xf9),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),v,8); }
case UINT32_C(0x5657f): { /* add dword ptr [edx], 4 */ tick(s,UINT32_C(0x5657f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x56582): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x56582),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x56584): { /* mov eax, dword ptr [eax - 4] */ tick(s,UINT32_C(0x56584),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x56587): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x56587),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x5658a): { /* test byte ptr [esi + 0x14], 0x80 */ tick(s,UINT32_C(0x5658a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x5658e): { /* je 0x565ba */ tick(s,UINT32_C(0x5658e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x565ba);return;} }
case UINT32_C(0x56590): { /* add dword ptr [edx], 4 */ tick(s,UINT32_C(0x56590),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x56593): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x56593),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x56595): { /* mov ebx, 4 */ tick(s,UINT32_C(0x56595),5); s->r[3]=(UINT32_C(0x4)); }
case UINT32_C(0x5659a): { /* mov eax, dword ptr [eax - 4] */ tick(s,UINT32_C(0x5659a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x5659d): { /* mov edx, edi */ tick(s,UINT32_C(0x5659d),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x5659f): { /* and eax, 0xffff */ tick(s,UINT32_C(0x5659f),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x565a4): { /* call 0x56160 */ tick(s,UINT32_C(0x565a4),5); uint32_t target=UINT32_C(0x56160);push(s,UINT32_C(0x565a9),32);s->ip=target;return; }
case UINT32_C(0x565a9): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x565a9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x565ac): { /* mov ebx, 8 */ tick(s,UINT32_C(0x565ac),5); s->r[3]=(UINT32_C(0x8)); }
case UINT32_C(0x565b1): { /* lea edx, [edi + 5] */ tick(s,UINT32_C(0x565b1),3); s->r[2]=((UINT32_C(0x5) + s->r[7])); }
case UINT32_C(0x565b4): { /* mov byte ptr [edi + 4], 0x3a */ tick(s,UINT32_C(0x565b4),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),UINT32_C(0x3a),8); }
case UINT32_C(0x565b8): { /* jmp 0x565c1 */ tick(s,UINT32_C(0x565b8),2); s->ip=UINT32_C(0x565c1);return; }
case UINT32_C(0x565ba): { /* mov ebx, 8 */ tick(s,UINT32_C(0x565ba),5); s->r[3]=(UINT32_C(0x8)); }
case UINT32_C(0x565bf): { /* mov edx, edi */ tick(s,UINT32_C(0x565bf),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x565c1): { /* call 0x56160 */ tick(s,UINT32_C(0x565c1),5); uint32_t target=UINT32_C(0x56160);push(s,UINT32_C(0x565c6),32);s->ip=target;return; }
case UINT32_C(0x565c6): { /* cmp byte ptr [esi + 0x15], 0x50 */ tick(s,UINT32_C(0x565c6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x15) + s->r[6])),8),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x565ca): { /* jne 0x56424 */ tick(s,UINT32_C(0x565ca),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56424);return;} }
case UINT32_C(0x565d0): { /* mov eax, edi */ tick(s,UINT32_C(0x565d0),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x565d2): { /* call 0x5669f */ tick(s,UINT32_C(0x565d2),5); uint32_t target=UINT32_C(0x5669f);push(s,UINT32_C(0x565d7),32);s->ip=target;return; }
case UINT32_C(0x565d7): { /* jmp 0x56424 */ tick(s,UINT32_C(0x565d7),5); s->ip=UINT32_C(0x56424);return; }
case UINT32_C(0x565dc): { /* add dword ptr [edx], 4 */ tick(s,UINT32_C(0x565dc),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x565df): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x565df),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x565e1): { /* mov al, byte ptr [eax - 4] */ tick(s,UINT32_C(0x565e1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x565e4): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x565e4),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x565e6): { /* xor eax, eax */ tick(s,UINT32_C(0x565e6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x565e8): { /* mov byte ptr [edi + 1], al */ tick(s,UINT32_C(0x565e8),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x565eb): { /* mov edx, 1 */ tick(s,UINT32_C(0x565eb),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x565f0): { /* mov dword ptr [esi + 8], 1 */ tick(s,UINT32_C(0x565f0),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),UINT32_C(0x1),32); }
case UINT32_C(0x565f7): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x565f7),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x565fa): { /* jmp 0x56618 */ tick(s,UINT32_C(0x565fa),2); s->ip=UINT32_C(0x56618);return; }
case UINT32_C(0x565fc): { /* xor edx, edx */ tick(s,UINT32_C(0x565fc),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x565fe): { /* mov dword ptr [esi + 4], edx */ tick(s,UINT32_C(0x565fe),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[2],32); }
case UINT32_C(0x56601): { /* mov al, byte ptr [esi + 0x15] */ tick(s,UINT32_C(0x56601),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x15) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x56604): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x56604),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x56606): { /* mov byte ptr [edi + 1], dl */ tick(s,UINT32_C(0x56606),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x56609): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x56609),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x5660c): { /* mov dword ptr [esi + 8], 1 */ tick(s,UINT32_C(0x5660c),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),UINT32_C(0x1),32); }
case UINT32_C(0x56613): { /* mov edx, 1 */ tick(s,UINT32_C(0x56613),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x56618): { /* and byte ptr [esi + 0x14], 0xf9 */ tick(s,UINT32_C(0x56618),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),8),b=UINT32_C(0xf9),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),v,8); }
case UINT32_C(0x5661c): { /* cmp dword ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x5661c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x56620): { /* je 0x5665c */ tick(s,UINT32_C(0x56620),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5665c);return;} }
case UINT32_C(0x56622): { /* cmp byte ptr es:[ecx], 0x2d */ tick(s,UINT32_C(0x56622),4); uint32_t a=rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x56626): { /* jne 0x56630 */ tick(s,UINT32_C(0x56626),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56630);return;} }
case UINT32_C(0x56628): { /* dec edx */ tick(s,UINT32_C(0x56628),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x56629): { /* mov byte ptr [esi + 0x17], 0x2d */ tick(s,UINT32_C(0x56629),4); wr(s,(sb(s,3)+(UINT32_C(0x17) + s->r[6])),UINT32_C(0x2d),8); }
case UINT32_C(0x5662d): { /* inc ecx */ tick(s,UINT32_C(0x5662d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x5662e): { /* jmp 0x56646 */ tick(s,UINT32_C(0x5662e),2); s->ip=UINT32_C(0x56646);return; }
case UINT32_C(0x56630): { /* test byte ptr [esi + 0x14], 2 */ tick(s,UINT32_C(0x56630),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x56634): { /* je 0x5663c */ tick(s,UINT32_C(0x56634),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5663c);return;} }
case UINT32_C(0x56636): { /* mov byte ptr [esi + 0x17], 0x20 */ tick(s,UINT32_C(0x56636),4); wr(s,(sb(s,3)+(UINT32_C(0x17) + s->r[6])),UINT32_C(0x20),8); }
case UINT32_C(0x5663a): { /* jmp 0x56646 */ tick(s,UINT32_C(0x5663a),2); s->ip=UINT32_C(0x56646);return; }
case UINT32_C(0x5663c): { /* test byte ptr [esi + 0x14], 4 */ tick(s,UINT32_C(0x5663c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x56640): { /* je 0x5664a */ tick(s,UINT32_C(0x56640),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5664a);return;} }
case UINT32_C(0x56642): { /* mov byte ptr [esi + 0x17], 0x2b */ tick(s,UINT32_C(0x56642),4); wr(s,(sb(s,3)+(UINT32_C(0x17) + s->r[6])),UINT32_C(0x2b),8); }
case UINT32_C(0x56646): { /* mov byte ptr [esi + 0x18], 0 */ tick(s,UINT32_C(0x56646),4); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),UINT32_C(0x0),8); }
case UINT32_C(0x5664a): { /* cmp edx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x5664a),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x5664d): { /* jle 0x56654 */ tick(s,UINT32_C(0x5664d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x56654);return;} }
case UINT32_C(0x5664f): { /* mov dword ptr [esi + 8], edx */ tick(s,UINT32_C(0x5664f),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[2],32); }
case UINT32_C(0x56652): { /* jmp 0x5665c */ tick(s,UINT32_C(0x56652),2); s->ip=UINT32_C(0x5665c);return; }
case UINT32_C(0x56654): { /* mov edi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x56654),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x56657): { /* sub edi, edx */ tick(s,UINT32_C(0x56657),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x56659): { /* mov dword ptr [esi + 0xc], edi */ tick(s,UINT32_C(0x56659),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[7],32); }
case UINT32_C(0x5665c): { /* cmp byte ptr [esi + 0x16], 0x2a */ tick(s,UINT32_C(0x5665c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x16) + s->r[6])),8),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x56660): { /* jne 0x5666a */ tick(s,UINT32_C(0x56660),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5666a);return;} }
case UINT32_C(0x56662): { /* mov byte ptr [esi + 0x17], 0 */ tick(s,UINT32_C(0x56662),4); wr(s,(sb(s,3)+(UINT32_C(0x17) + s->r[6])),UINT32_C(0x0),8); }
case UINT32_C(0x56666): { /* and byte ptr [esi + 0x14], 0xf9 */ tick(s,UINT32_C(0x56666),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),8),b=UINT32_C(0xf9),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),v,8); }
case UINT32_C(0x5666a): { /* cmp dword ptr [esi + 8], -1 */ tick(s,UINT32_C(0x5666a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x5666e): { /* je 0x56675 */ tick(s,UINT32_C(0x5666e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x56675);return;} }
case UINT32_C(0x56670): { /* cmp edx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x56670),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x56673): { /* jge 0x5667e */ tick(s,UINT32_C(0x56673),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x5667e);return;} }
case UINT32_C(0x56675): { /* cmp byte ptr [esi + 0x15], 0x63 */ tick(s,UINT32_C(0x56675),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x15) + s->r[6])),8),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x56679): { /* je 0x5667e */ tick(s,UINT32_C(0x56679),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5667e);return;} }
case UINT32_C(0x5667b): { /* mov dword ptr [esi + 8], edx */ tick(s,UINT32_C(0x5667b),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[2],32); }
case UINT32_C(0x5667e): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x5667e),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x56683): { /* lea eax, [esi + 0x17] */ tick(s,UINT32_C(0x56683),3); s->r[0]=((UINT32_C(0x17) + s->r[6])); }
case UINT32_C(0x56686): { /* mov edx, ds */ tick(s,UINT32_C(0x56686),2); s->r[2]=(s->seg[3]); }
case UINT32_C(0x56688): { /* call 0x5611d */ tick(s,UINT32_C(0x56688),5); uint32_t target=UINT32_C(0x5611d);push(s,UINT32_C(0x5668d),32);s->ip=target;return; }
case UINT32_C(0x5668d): { /* add eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x5668d),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56690): { /* add eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x56690),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56693): { /* mov edx, es */ tick(s,UINT32_C(0x56693),2); s->r[2]=(s->seg[0]); }
case UINT32_C(0x56695): { /* sub dword ptr [esi + 4], eax */ tick(s,UINT32_C(0x56695),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32),b=s->r[0],v=alu(s,2,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),v,32); }
case UINT32_C(0x56698): { /* mov eax, ecx */ tick(s,UINT32_C(0x56698),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x5669a): { /* jmp 0x55fd6 */ tick(s,UINT32_C(0x5669a),5); s->ip=UINT32_C(0x55fd6);return; }
case UINT32_C(0x5669f): { /* push edx */ tick(s,UINT32_C(0x5669f),1); push(s,s->r[2],32); }
case UINT32_C(0x566a0): { /* mov edx, eax */ tick(s,UINT32_C(0x566a0),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x566a2): { /* cmp byte ptr [edx], 0 */ tick(s,UINT32_C(0x566a2),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x566a5): { /* je 0x566b5 */ tick(s,UINT32_C(0x566a5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x566b5);return;} }
case UINT32_C(0x566a7): { /* xor eax, eax */ tick(s,UINT32_C(0x566a7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x566a9): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x566a9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x566ab): { /* call 0x54861 */ tick(s,UINT32_C(0x566ab),5); uint32_t target=UINT32_C(0x54861);push(s,UINT32_C(0x566b0),32);s->ip=target;return; }
case UINT32_C(0x566b0): { /* mov byte ptr [edx], al */ tick(s,UINT32_C(0x566b0),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x566b2): { /* inc edx */ tick(s,UINT32_C(0x566b2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x566b3): { /* jmp 0x566a2 */ tick(s,UINT32_C(0x566b3),2); s->ip=UINT32_C(0x566a2);return; }
case UINT32_C(0x566b5): { /* pop edx */ tick(s,UINT32_C(0x566b5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x566b6): { /* ret  */ tick(s,UINT32_C(0x566b6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x566b7): { /* push ebx */ tick(s,UINT32_C(0x566b7),1); push(s,s->r[3],32); }
case UINT32_C(0x566b8): { /* push ecx */ tick(s,UINT32_C(0x566b8),1); push(s,s->r[1],32); }
case UINT32_C(0x566b9): { /* push edx */ tick(s,UINT32_C(0x566b9),1); push(s,s->r[2],32); }
case UINT32_C(0x566ba): { /* push esi */ tick(s,UINT32_C(0x566ba),1); push(s,s->r[6],32); }
case UINT32_C(0x566bb): { /* push ebp */ tick(s,UINT32_C(0x566bb),1); push(s,s->r[5],32); }
case UINT32_C(0x566bc): { /* mov ebp, esp */ tick(s,UINT32_C(0x566bc),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x566be): { /* sub esp, 0xc */ tick(s,UINT32_C(0x566be),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x566c1): { /* mov ebx, eax */ tick(s,UINT32_C(0x566c1),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x566c3): { /* mov ah, 0x2a */ tick(s,UINT32_C(0x566c3),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x2a)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x566c5): { /* int 0x21 */ tick(s,UINT32_C(0x566c5),2); interrupt_guest(s,rd(s,UINT32_C(0x566c6),8));if(s->halted)return; }
case UINT32_C(0x566c7): { /* sub cx, 0x76c */ tick(s,UINT32_C(0x566c7),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x76c),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x566cc): { /* mov ch, al */ tick(s,UINT32_C(0x566cc),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x566ce): { /* shl ecx, 0x10 */ tick(s,UINT32_C(0x566ce),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x566d1): { /* mov cx, dx */ tick(s,UINT32_C(0x566d1),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x566d4): { /* mov dword ptr [ebp - 4], ecx */ tick(s,UINT32_C(0x566d4),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x566d7): { /* movzx eax, byte ptr [ebp - 2] */ tick(s,UINT32_C(0x566d7),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffe) + s->r[5])),8)); }
case UINT32_C(0x566db): { /* mov dword ptr [ebx + 0x14], eax */ tick(s,UINT32_C(0x566db),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),s->r[0],32); }
case UINT32_C(0x566de): { /* movzx eax, byte ptr [ebp - 3] */ tick(s,UINT32_C(0x566de),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffd) + s->r[5])),8)); }
case UINT32_C(0x566e2): { /* dec eax */ tick(s,UINT32_C(0x566e2),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x566e3): { /* mov dword ptr [ebx + 0x10], eax */ tick(s,UINT32_C(0x566e3),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),s->r[0],32); }
case UINT32_C(0x566e6): { /* movzx eax, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x566e6),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)); }
case UINT32_C(0x566ea): { /* mov dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x566ea),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[0],32); }
case UINT32_C(0x566ed): { /* mov ah, 0x2c */ tick(s,UINT32_C(0x566ed),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x2c)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x566ef): { /* int 0x21 */ tick(s,UINT32_C(0x566ef),2); interrupt_guest(s,rd(s,UINT32_C(0x566f0),8));if(s->halted)return; }
case UINT32_C(0x566f1): { /* shl ecx, 0x10 */ tick(s,UINT32_C(0x566f1),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x566f4): { /* mov cx, dx */ tick(s,UINT32_C(0x566f4),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x566f7): { /* mov dword ptr [ebp - 0xc], ecx */ tick(s,UINT32_C(0x566f7),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[1],32); }
case UINT32_C(0x566fa): { /* movzx esi, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x566fa),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)); }
case UINT32_C(0x566fe): { /* imul esi, esi, 0xa */ tick(s,UINT32_C(0x566fe),3); uint32_t a=s->r[6],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[6]=(v); }
case UINT32_C(0x56701): { /* movzx eax, byte ptr [ebp - 9] */ tick(s,UINT32_C(0x56701),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff7) + s->r[5])),8)); }
case UINT32_C(0x56705): { /* mov dword ptr [ebx + 8], eax */ tick(s,UINT32_C(0x56705),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[0],32); }
case UINT32_C(0x56708): { /* movzx eax, byte ptr [ebp - 0xa] */ tick(s,UINT32_C(0x56708),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),8)); }
case UINT32_C(0x5670c): { /* mov dword ptr [ebx + 4], eax */ tick(s,UINT32_C(0x5670c),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[0],32); }
case UINT32_C(0x5670f): { /* movzx eax, byte ptr [ebp - 0xb] */ tick(s,UINT32_C(0x5670f),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff5) + s->r[5])),8)); }
case UINT32_C(0x56713): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x56713),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x56715): { /* mov ah, 0x2a */ tick(s,UINT32_C(0x56715),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x2a)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x56717): { /* int 0x21 */ tick(s,UINT32_C(0x56717),2); interrupt_guest(s,rd(s,UINT32_C(0x56718),8));if(s->halted)return; }
case UINT32_C(0x56719): { /* sub cx, 0x76c */ tick(s,UINT32_C(0x56719),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x76c),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5671e): { /* mov ch, al */ tick(s,UINT32_C(0x5671e),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x56720): { /* shl ecx, 0x10 */ tick(s,UINT32_C(0x56720),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x56723): { /* mov cx, dx */ tick(s,UINT32_C(0x56723),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x56726): { /* mov dword ptr [ebp - 8], ecx */ tick(s,UINT32_C(0x56726),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[1],32); }
case UINT32_C(0x56729): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x56729),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5672c): { /* cmp al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x5672c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x5672f): { /* je 0x5674d */ tick(s,UINT32_C(0x5672f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5674d);return;} }
case UINT32_C(0x56731): { /* cmp dword ptr [ebx + 8], 0x17 */ tick(s,UINT32_C(0x56731),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x17),v=alu(s,2,a,b,32); }
case UINT32_C(0x56735): { /* je 0x5674d */ tick(s,UINT32_C(0x56735),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5674d);return;} }
case UINT32_C(0x56737): { /* movzx eax, byte ptr [ebp - 6] */ tick(s,UINT32_C(0x56737),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),8)); }
case UINT32_C(0x5673b): { /* mov dword ptr [ebx + 0x14], eax */ tick(s,UINT32_C(0x5673b),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),s->r[0],32); }
case UINT32_C(0x5673e): { /* movzx eax, byte ptr [ebp - 7] */ tick(s,UINT32_C(0x5673e),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),8)); }
case UINT32_C(0x56742): { /* dec eax */ tick(s,UINT32_C(0x56742),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x56743): { /* mov dword ptr [ebx + 0x10], eax */ tick(s,UINT32_C(0x56743),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),s->r[0],32); }
case UINT32_C(0x56746): { /* movzx eax, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x56746),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)); }
case UINT32_C(0x5674a): { /* mov dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x5674a),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[0],32); }
case UINT32_C(0x5674d): { /* mov eax, esi */ tick(s,UINT32_C(0x5674d),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x5674f): { /* mov dword ptr [ebx + 0x20], 0xffffffff */ tick(s,UINT32_C(0x5674f),7); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[3])),UINT32_C(0xffffffff),32); }
case UINT32_C(0x56756): { /* leave  */ tick(s,UINT32_C(0x56756),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x56757): { /* pop esi */ tick(s,UINT32_C(0x56757),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x56758): { /* pop edx */ tick(s,UINT32_C(0x56758),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x56759): { /* pop ecx */ tick(s,UINT32_C(0x56759),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5675a): { /* pop ebx */ tick(s,UINT32_C(0x5675a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5675b): { /* ret  */ tick(s,UINT32_C(0x5675b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5675c): { /* push ebx */ tick(s,UINT32_C(0x5675c),1); push(s,s->r[3],32); }
case UINT32_C(0x5675d): { /* push ecx */ tick(s,UINT32_C(0x5675d),1); push(s,s->r[1],32); }
case UINT32_C(0x5675e): { /* push edx */ tick(s,UINT32_C(0x5675e),1); push(s,s->r[2],32); }
case UINT32_C(0x5675f): { /* push esi */ tick(s,UINT32_C(0x5675f),1); push(s,s->r[6],32); }
case UINT32_C(0x56760): { /* push edi */ tick(s,UINT32_C(0x56760),1); push(s,s->r[7],32); }
case UINT32_C(0x56761): { /* push ebp */ tick(s,UINT32_C(0x56761),1); push(s,s->r[5],32); }
case UINT32_C(0x56762): { /* mov ebp, esp */ tick(s,UINT32_C(0x56762),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x56764): { /* push eax */ tick(s,UINT32_C(0x56764),1); push(s,s->r[0],32); }
case UINT32_C(0x56765): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x56765),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x56768): { /* mov ebx, 0xc */ tick(s,UINT32_C(0x56768),5); s->r[3]=(UINT32_C(0xc)); }
case UINT32_C(0x5676d): { /* cdq  */ tick(s,UINT32_C(0x5676d),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x5676e): { /* idiv ebx */ tick(s,UINT32_C(0x5676e),2); divide_guest(s,s->r[3],32,1); }
case UINT32_C(0x56770): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x56770),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x56773): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x56773),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x56776): { /* mov esi, edx */ tick(s,UINT32_C(0x56776),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x56778): { /* cdq  */ tick(s,UINT32_C(0x56778),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x56779): { /* idiv ebx */ tick(s,UINT32_C(0x56779),2); divide_guest(s,s->r[3],32,1); }
case UINT32_C(0x5677b): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x5677b),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x5677e): { /* mov edx, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x5677e),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x56781): { /* mov edi, 0x669b8 */ tick(s,UINT32_C(0x56781),5); s->r[7]=(UINT32_C(0x669b8)); }
case UINT32_C(0x56786): { /* add edx, eax */ tick(s,UINT32_C(0x56786),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x56788): { /* test esi, esi */ tick(s,UINT32_C(0x56788),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x5678a): { /* jge 0x56792 */ tick(s,UINT32_C(0x5678a),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x56792);return;} }
case UINT32_C(0x5678c): { /* add esi, 0xc */ tick(s,UINT32_C(0x5678c),3); uint32_t a=s->r[6],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x5678f): { /* dec edx */ tick(s,UINT32_C(0x5678f),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x56790): { /* jmp 0x56788 */ tick(s,UINT32_C(0x56790),2); s->ip=UINT32_C(0x56788);return; }
case UINT32_C(0x56792): { /* test edx, edx */ tick(s,UINT32_C(0x56792),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x56794): { /* jge 0x567a0 */ tick(s,UINT32_C(0x56794),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x567a0);return;} }
case UINT32_C(0x56796): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x56796),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x5679b): { /* jmp 0x56867 */ tick(s,UINT32_C(0x5679b),5); s->ip=UINT32_C(0x56867);return; }
case UINT32_C(0x567a0): { /* lea eax, [edx + 0x76c] */ tick(s,UINT32_C(0x567a0),6); s->r[0]=((UINT32_C(0x76c) + s->r[2])); }
case UINT32_C(0x567a6): { /* call 0x56c2c */ tick(s,UINT32_C(0x567a6),5); uint32_t target=UINT32_C(0x56c2c);push(s,UINT32_C(0x567ab),32);s->ip=target;return; }
case UINT32_C(0x567ab): { /* test eax, eax */ tick(s,UINT32_C(0x567ab),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x567ad): { /* je 0x567b4 */ tick(s,UINT32_C(0x567ad),2); if((s->flags&ZF)){s->ip=UINT32_C(0x567b4);return;} }
case UINT32_C(0x567af): { /* mov edi, 0x669d2 */ tick(s,UINT32_C(0x567af),5); s->r[7]=(UINT32_C(0x669d2)); }
case UINT32_C(0x567b4): { /* imul ebx, edx, 0x16d */ tick(s,UINT32_C(0x567b4),6); uint32_t a=s->r[2],b=UINT32_C(0x16d);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[3]=(v); }
case UINT32_C(0x567ba): { /* lea eax, [edx + 3] */ tick(s,UINT32_C(0x567ba),3); s->r[0]=((UINT32_C(0x3) + s->r[2])); }
case UINT32_C(0x567bd): { /* sar eax, 2 */ tick(s,UINT32_C(0x567bd),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x567c0): { /* add eax, ebx */ tick(s,UINT32_C(0x567c0),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x567c2): { /* movsx ebx, word ptr [edi + esi*2] */ tick(s,UINT32_C(0x567c2),4); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[6] * 2u))),16),16)); }
case UINT32_C(0x567c6): { /* add eax, ebx */ tick(s,UINT32_C(0x567c6),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x567c8): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x567c8),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x567cb): { /* mov edi, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x567cb),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x567ce): { /* add edi, eax */ tick(s,UINT32_C(0x567ce),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x567d0): { /* dec edi */ tick(s,UINT32_C(0x567d0),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x567d1): { /* test edx, edx */ tick(s,UINT32_C(0x567d1),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x567d3): { /* je 0x567d6 */ tick(s,UINT32_C(0x567d3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x567d6);return;} }
case UINT32_C(0x567d5): { /* dec edi */ tick(s,UINT32_C(0x567d5),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x567d6): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x567d6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x567d9): { /* imul eax, dword ptr [eax + 8], 0x3c */ tick(s,UINT32_C(0x567d9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),b=UINT32_C(0x3c);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x567dd): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x567dd),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x567e0): { /* add eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x567e0),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x567e3): { /* imul eax, eax, 0x3c */ tick(s,UINT32_C(0x567e3),3); uint32_t a=s->r[0],b=UINT32_C(0x3c);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x567e6): { /* mov ecx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x567e6),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x567e9): { /* mov esi, dword ptr [edx] */ tick(s,UINT32_C(0x567e9),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x567eb): { /* xor ebx, ebx */ tick(s,UINT32_C(0x567eb),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x567ed): { /* add esi, eax */ tick(s,UINT32_C(0x567ed),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x567ef): { /* mov eax, edi */ tick(s,UINT32_C(0x567ef),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x567f1): { /* mov edx, esi */ tick(s,UINT32_C(0x567f1),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x567f3): { /* call 0x56ae8 */ tick(s,UINT32_C(0x567f3),5); uint32_t target=UINT32_C(0x56ae8);push(s,UINT32_C(0x567f8),32);s->ip=target;return; }
case UINT32_C(0x567f8): { /* call 0x56870 */ tick(s,UINT32_C(0x567f8),5); uint32_t target=UINT32_C(0x56870);push(s,UINT32_C(0x567fd),32);s->ip=target;return; }
case UINT32_C(0x567fd): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x567fd),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x56800): { /* add esi, dword ptr [0x6b398] */ tick(s,UINT32_C(0x56800),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6b398))),32),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x56806): { /* cmp dword ptr [eax + 0x20], 0 */ tick(s,UINT32_C(0x56806),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x5680a): { /* jge 0x56811 */ tick(s,UINT32_C(0x5680a),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x56811);return;} }
case UINT32_C(0x5680c): { /* call 0x56c5d */ tick(s,UINT32_C(0x5680c),5); uint32_t target=UINT32_C(0x56c5d);push(s,UINT32_C(0x56811),32);s->ip=target;return; }
case UINT32_C(0x56811): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x56811),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x56814): { /* cmp dword ptr [eax + 0x20], 0 */ tick(s,UINT32_C(0x56814),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x56818): { /* jle 0x56820 */ tick(s,UINT32_C(0x56818),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x56820);return;} }
case UINT32_C(0x5681a): { /* sub esi, dword ptr [0x6b39c] */ tick(s,UINT32_C(0x5681a),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6b39c))),32),v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x56820): { /* test esi, esi */ tick(s,UINT32_C(0x56820),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x56822): { /* jge 0x5682d */ tick(s,UINT32_C(0x56822),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x5682d);return;} }
case UINT32_C(0x56824): { /* add esi, 0x15180 */ tick(s,UINT32_C(0x56824),6); uint32_t a=s->r[6],b=UINT32_C(0x15180),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x5682a): { /* dec edi */ tick(s,UINT32_C(0x5682a),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x5682b): { /* jmp 0x56820 */ tick(s,UINT32_C(0x5682b),2); s->ip=UINT32_C(0x56820);return; }
case UINT32_C(0x5682d): { /* cmp edi, 0x63de */ tick(s,UINT32_C(0x5682d),6); uint32_t a=s->r[7],b=UINT32_C(0x63de),v=alu(s,2,a,b,32); }
case UINT32_C(0x56833): { /* jl 0x56796 */ tick(s,UINT32_C(0x56833),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x56796);return;} }
case UINT32_C(0x56839): { /* jne 0x56857 */ tick(s,UINT32_C(0x56839),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56857);return;} }
case UINT32_C(0x5683b): { /* sub esi, 0x15180 */ tick(s,UINT32_C(0x5683b),6); uint32_t a=s->r[6],b=UINT32_C(0x15180),v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x56841): { /* cmp dword ptr [0x6b398], 0 */ tick(s,UINT32_C(0x56841),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b398))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x56848): { /* jle 0x56796 */ tick(s,UINT32_C(0x56848),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x56796);return;} }
case UINT32_C(0x5684e): { /* test esi, esi */ tick(s,UINT32_C(0x5684e),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x56850): { /* jge 0x56865 */ tick(s,UINT32_C(0x56850),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x56865);return;} }
case UINT32_C(0x56852): { /* jmp 0x56796 */ tick(s,UINT32_C(0x56852),5); s->ip=UINT32_C(0x56796);return; }
case UINT32_C(0x56857): { /* sub edi, 0x63df */ tick(s,UINT32_C(0x56857),6); uint32_t a=s->r[7],b=UINT32_C(0x63df),v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x5685d): { /* imul edi, edi, 0x15180 */ tick(s,UINT32_C(0x5685d),6); uint32_t a=s->r[7],b=UINT32_C(0x15180);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[7]=(v); }
case UINT32_C(0x56863): { /* add esi, edi */ tick(s,UINT32_C(0x56863),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x56865): { /* mov eax, esi */ tick(s,UINT32_C(0x56865),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x56867): { /* mov esp, ebp */ tick(s,UINT32_C(0x56867),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x56869): { /* pop ebp */ tick(s,UINT32_C(0x56869),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x5686a): { /* pop edi */ tick(s,UINT32_C(0x5686a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x5686b): { /* pop esi */ tick(s,UINT32_C(0x5686b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x5686c): { /* pop edx */ tick(s,UINT32_C(0x5686c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x5686d): { /* pop ecx */ tick(s,UINT32_C(0x5686d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5686e): { /* pop ebx */ tick(s,UINT32_C(0x5686e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5686f): { /* ret  */ tick(s,UINT32_C(0x5686f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x56870): { /* mov eax, 0x66850 */ tick(s,UINT32_C(0x56870),5); s->r[0]=(UINT32_C(0x66850)); }
case UINT32_C(0x56875): { /* call 0x57867 */ tick(s,UINT32_C(0x56875),5); uint32_t target=UINT32_C(0x57867);push(s,UINT32_C(0x5687a),32);s->ip=target;return; }
case UINT32_C(0x5687a): { /* test eax, eax */ tick(s,UINT32_C(0x5687a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x5687c): { /* jne 0x56a5c */ tick(s,UINT32_C(0x5687c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56a5c);return;} }
case UINT32_C(0x56882): { /* ret  */ tick(s,UINT32_C(0x56882),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x56883): { /* push ebx */ tick(s,UINT32_C(0x56883),1); push(s,s->r[3],32); }
case UINT32_C(0x56884): { /* push ecx */ tick(s,UINT32_C(0x56884),1); push(s,s->r[1],32); }
case UINT32_C(0x56885): { /* mov ecx, edx */ tick(s,UINT32_C(0x56885),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x56887): { /* xor edx, edx */ tick(s,UINT32_C(0x56887),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x56889): { /* cmp byte ptr [eax], 0x30 */ tick(s,UINT32_C(0x56889),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x5688c): { /* jb 0x568a1 */ tick(s,UINT32_C(0x5688c),2); if((s->flags&CF)){s->ip=UINT32_C(0x568a1);return;} }
case UINT32_C(0x5688e): { /* cmp byte ptr [eax], 0x39 */ tick(s,UINT32_C(0x5688e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x56891): { /* ja 0x568a1 */ tick(s,UINT32_C(0x56891),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x568a1);return;} }
case UINT32_C(0x56893): { /* imul edx, edx, 0xa */ tick(s,UINT32_C(0x56893),3); uint32_t a=s->r[2],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[2]=(v); }
case UINT32_C(0x56896): { /* movzx ebx, byte ptr [eax] */ tick(s,UINT32_C(0x56896),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)); }
case UINT32_C(0x56899): { /* add edx, ebx */ tick(s,UINT32_C(0x56899),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5689b): { /* inc eax */ tick(s,UINT32_C(0x5689b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x5689c): { /* sub edx, 0x30 */ tick(s,UINT32_C(0x5689c),3); uint32_t a=s->r[2],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5689f): { /* jmp 0x56889 */ tick(s,UINT32_C(0x5689f),2); s->ip=UINT32_C(0x56889);return; }
case UINT32_C(0x568a1): { /* mov dword ptr [ecx], edx */ tick(s,UINT32_C(0x568a1),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),s->r[2],32); }
case UINT32_C(0x568a3): { /* pop ecx */ tick(s,UINT32_C(0x568a3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x568a4): { /* pop ebx */ tick(s,UINT32_C(0x568a4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x568a5): { /* ret  */ tick(s,UINT32_C(0x568a5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x568a6): { /* push ecx */ tick(s,UINT32_C(0x568a6),1); push(s,s->r[1],32); }
case UINT32_C(0x568a7): { /* push esi */ tick(s,UINT32_C(0x568a7),1); push(s,s->r[6],32); }
case UINT32_C(0x568a8): { /* push edi */ tick(s,UINT32_C(0x568a8),1); push(s,s->r[7],32); }
case UINT32_C(0x568a9): { /* push ebp */ tick(s,UINT32_C(0x568a9),1); push(s,s->r[5],32); }
case UINT32_C(0x568aa): { /* mov ebp, esp */ tick(s,UINT32_C(0x568aa),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x568ac): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x568ac),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x568af): { /* mov ecx, eax */ tick(s,UINT32_C(0x568af),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x568b1): { /* mov dword ptr [ebp - 0x14], edx */ tick(s,UINT32_C(0x568b1),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[2],32); }
case UINT32_C(0x568b4): { /* mov esi, ebx */ tick(s,UINT32_C(0x568b4),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x568b6): { /* cmp byte ptr [eax], 0x3a */ tick(s,UINT32_C(0x568b6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x568b9): { /* jne 0x568be */ tick(s,UINT32_C(0x568b9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x568be);return;} }
case UINT32_C(0x568bb): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x568bb),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x568be): { /* mov edx, ecx */ tick(s,UINT32_C(0x568be),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x568c0): { /* mov al, byte ptr [ecx] */ tick(s,UINT32_C(0x568c0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x568c2): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x568c2),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x568c5): { /* test al, al */ tick(s,UINT32_C(0x568c5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x568c7): { /* je 0x568e0 */ tick(s,UINT32_C(0x568c7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x568e0);return;} }
case UINT32_C(0x568c9): { /* cmp al, 0x2c */ tick(s,UINT32_C(0x568c9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x568cb): { /* je 0x568e0 */ tick(s,UINT32_C(0x568cb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x568e0);return;} }
case UINT32_C(0x568cd): { /* cmp al, 0x2d */ tick(s,UINT32_C(0x568cd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x568cf): { /* je 0x568e0 */ tick(s,UINT32_C(0x568cf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x568e0);return;} }
case UINT32_C(0x568d1): { /* cmp al, 0x2b */ tick(s,UINT32_C(0x568d1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x568d3): { /* je 0x568e0 */ tick(s,UINT32_C(0x568d3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x568e0);return;} }
case UINT32_C(0x568d5): { /* cmp al, 0x30 */ tick(s,UINT32_C(0x568d5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x568d7): { /* jb 0x568dd */ tick(s,UINT32_C(0x568d7),2); if((s->flags&CF)){s->ip=UINT32_C(0x568dd);return;} }
case UINT32_C(0x568d9): { /* cmp al, 0x39 */ tick(s,UINT32_C(0x568d9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x568db): { /* jbe 0x568e0 */ tick(s,UINT32_C(0x568db),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x568e0);return;} }
case UINT32_C(0x568dd): { /* inc ecx */ tick(s,UINT32_C(0x568dd),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x568de): { /* jmp 0x568c0 */ tick(s,UINT32_C(0x568de),2); s->ip=UINT32_C(0x568c0);return; }
case UINT32_C(0x568e0): { /* mov edi, ecx */ tick(s,UINT32_C(0x568e0),2); s->r[7]=(s->r[1]); }
case UINT32_C(0x568e2): { /* sub edi, edx */ tick(s,UINT32_C(0x568e2),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x568e4): { /* cmp edi, 0x1e */ tick(s,UINT32_C(0x568e4),3); uint32_t a=s->r[7],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x568e7): { /* jle 0x568ee */ tick(s,UINT32_C(0x568e7),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x568ee);return;} }
case UINT32_C(0x568e9): { /* mov edi, 0x1e */ tick(s,UINT32_C(0x568e9),5); s->r[7]=(UINT32_C(0x1e)); }
case UINT32_C(0x568ee): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x568ee),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x568f1): { /* mov ebx, edi */ tick(s,UINT32_C(0x568f1),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x568f3): { /* call 0x53bfb */ tick(s,UINT32_C(0x568f3),5); uint32_t target=UINT32_C(0x53bfb);push(s,UINT32_C(0x568f8),32);s->ip=target;return; }
case UINT32_C(0x568f8): { /* lea edx, [ecx + 1] */ tick(s,UINT32_C(0x568f8),3); s->r[2]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x568fb): { /* add edi, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x568fb),3); uint32_t a=s->r[7],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x568fe): { /* xor ebx, ebx */ tick(s,UINT32_C(0x568fe),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x56900): { /* mov byte ptr [edi], 0 */ tick(s,UINT32_C(0x56900),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x0),8); }
case UINT32_C(0x56903): { /* cmp byte ptr [ebp - 4], 0x2d */ tick(s,UINT32_C(0x56903),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x56907): { /* jne 0x56910 */ tick(s,UINT32_C(0x56907),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56910);return;} }
case UINT32_C(0x56909): { /* mov ebx, 1 */ tick(s,UINT32_C(0x56909),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x5690e): { /* jmp 0x56916 */ tick(s,UINT32_C(0x5690e),2); s->ip=UINT32_C(0x56916);return; }
case UINT32_C(0x56910): { /* cmp byte ptr [ebp - 4], 0x2b */ tick(s,UINT32_C(0x56910),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x56914): { /* jne 0x56918 */ tick(s,UINT32_C(0x56914),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56918);return;} }
case UINT32_C(0x56916): { /* mov ecx, edx */ tick(s,UINT32_C(0x56916),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x56918): { /* mov al, byte ptr [ecx] */ tick(s,UINT32_C(0x56918),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5691a): { /* cmp al, 0x30 */ tick(s,UINT32_C(0x5691a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x5691c): { /* jb 0x56974 */ tick(s,UINT32_C(0x5691c),2); if((s->flags&CF)){s->ip=UINT32_C(0x56974);return;} }
case UINT32_C(0x5691e): { /* cmp al, 0x39 */ tick(s,UINT32_C(0x5691e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x56920): { /* ja 0x56974 */ tick(s,UINT32_C(0x56920),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x56974);return;} }
case UINT32_C(0x56922): { /* xor eax, eax */ tick(s,UINT32_C(0x56922),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56924): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x56924),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x56927): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x56927),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x5692a): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x5692a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x5692d): { /* lea edx, [ebp - 8] */ tick(s,UINT32_C(0x5692d),3); s->r[2]=((UINT32_C(0xfffffff8) + s->r[5])); }
case UINT32_C(0x56930): { /* mov eax, ecx */ tick(s,UINT32_C(0x56930),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x56932): { /* call 0x56883 */ tick(s,UINT32_C(0x56932),5); uint32_t target=UINT32_C(0x56883);push(s,UINT32_C(0x56937),32);s->ip=target;return; }
case UINT32_C(0x56937): { /* mov edi, eax */ tick(s,UINT32_C(0x56937),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x56939): { /* mov ecx, eax */ tick(s,UINT32_C(0x56939),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x5693b): { /* cmp byte ptr [eax], 0x3a */ tick(s,UINT32_C(0x5693b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x5693e): { /* jne 0x5695d */ tick(s,UINT32_C(0x5693e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5695d);return;} }
case UINT32_C(0x56940): { /* lea edx, [ebp - 0xc] */ tick(s,UINT32_C(0x56940),3); s->r[2]=((UINT32_C(0xfffffff4) + s->r[5])); }
case UINT32_C(0x56943): { /* inc eax */ tick(s,UINT32_C(0x56943),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x56944): { /* call 0x56883 */ tick(s,UINT32_C(0x56944),5); uint32_t target=UINT32_C(0x56883);push(s,UINT32_C(0x56949),32);s->ip=target;return; }
case UINT32_C(0x56949): { /* mov edi, eax */ tick(s,UINT32_C(0x56949),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x5694b): { /* mov ecx, eax */ tick(s,UINT32_C(0x5694b),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x5694d): { /* cmp byte ptr [eax], 0x3a */ tick(s,UINT32_C(0x5694d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x56950): { /* jne 0x5695d */ tick(s,UINT32_C(0x56950),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5695d);return;} }
case UINT32_C(0x56952): { /* lea edx, [ebp - 0x10] */ tick(s,UINT32_C(0x56952),3); s->r[2]=((UINT32_C(0xfffffff0) + s->r[5])); }
case UINT32_C(0x56955): { /* inc eax */ tick(s,UINT32_C(0x56955),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x56956): { /* call 0x56883 */ tick(s,UINT32_C(0x56956),5); uint32_t target=UINT32_C(0x56883);push(s,UINT32_C(0x5695b),32);s->ip=target;return; }
case UINT32_C(0x5695b): { /* mov ecx, eax */ tick(s,UINT32_C(0x5695b),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x5695d): { /* imul eax, dword ptr [ebp - 8], 0x3c */ tick(s,UINT32_C(0x5695d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x3c);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x56961): { /* add eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x56961),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56964): { /* imul eax, eax, 0x3c */ tick(s,UINT32_C(0x56964),3); uint32_t a=s->r[0],b=UINT32_C(0x3c);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x56967): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x56967),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x5696a): { /* add edx, eax */ tick(s,UINT32_C(0x5696a),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5696c): { /* mov dword ptr [esi], edx */ tick(s,UINT32_C(0x5696c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[2],32); }
case UINT32_C(0x5696e): { /* test ebx, ebx */ tick(s,UINT32_C(0x5696e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x56970): { /* je 0x56974 */ tick(s,UINT32_C(0x56970),2); if((s->flags&ZF)){s->ip=UINT32_C(0x56974);return;} }
case UINT32_C(0x56972): { /* neg dword ptr [esi] */ tick(s,UINT32_C(0x56972),2); uint32_t v=alu(s,2,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,32); }
case UINT32_C(0x56974): { /* mov eax, ecx */ tick(s,UINT32_C(0x56974),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x56976): { /* leave  */ tick(s,UINT32_C(0x56976),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x56977): { /* pop edi */ tick(s,UINT32_C(0x56977),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x56978): { /* pop esi */ tick(s,UINT32_C(0x56978),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x56979): { /* pop ecx */ tick(s,UINT32_C(0x56979),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5697a): { /* ret  */ tick(s,UINT32_C(0x5697a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5697b): { /* push ebx */ tick(s,UINT32_C(0x5697b),1); push(s,s->r[3],32); }
case UINT32_C(0x5697c): { /* push ecx */ tick(s,UINT32_C(0x5697c),1); push(s,s->r[1],32); }
case UINT32_C(0x5697d): { /* push esi */ tick(s,UINT32_C(0x5697d),1); push(s,s->r[6],32); }
case UINT32_C(0x5697e): { /* push ebp */ tick(s,UINT32_C(0x5697e),1); push(s,s->r[5],32); }
case UINT32_C(0x5697f): { /* mov ebp, esp */ tick(s,UINT32_C(0x5697f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x56981): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x56981),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x56984): { /* mov ebx, eax */ tick(s,UINT32_C(0x56984),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x56986): { /* mov ecx, edx */ tick(s,UINT32_C(0x56986),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x56988): { /* mov esi, 0xffffffff */ tick(s,UINT32_C(0x56988),5); s->r[6]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x5698d): { /* cmp byte ptr [eax], 0x4a */ tick(s,UINT32_C(0x5698d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x4a),v=alu(s,2,a,b,8); }
case UINT32_C(0x56990): { /* jne 0x5699a */ tick(s,UINT32_C(0x56990),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5699a);return;} }
case UINT32_C(0x56992): { /* mov esi, 1 */ tick(s,UINT32_C(0x56992),5); s->r[6]=(UINT32_C(0x1)); }
case UINT32_C(0x56997): { /* lea ebx, [eax + esi] */ tick(s,UINT32_C(0x56997),3); s->r[3]=((UINT32_C(0x0) + s->r[0] + (s->r[6] * 1u))); }
case UINT32_C(0x5699a): { /* cmp byte ptr [ebx], 0x4d */ tick(s,UINT32_C(0x5699a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x4d),v=alu(s,2,a,b,8); }
case UINT32_C(0x5699d): { /* jne 0x569a2 */ tick(s,UINT32_C(0x5699d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x569a2);return;} }
case UINT32_C(0x5699f): { /* inc ebx */ tick(s,UINT32_C(0x5699f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x569a0): { /* xor esi, esi */ tick(s,UINT32_C(0x569a0),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x569a2): { /* mov dword ptr [ecx + 0x20], esi */ tick(s,UINT32_C(0x569a2),3); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[1])),s->r[6],32); }
case UINT32_C(0x569a5): { /* mov eax, ebx */ tick(s,UINT32_C(0x569a5),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x569a7): { /* lea edx, [ebp - 4] */ tick(s,UINT32_C(0x569a7),3); s->r[2]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x569aa): { /* call 0x56883 */ tick(s,UINT32_C(0x569aa),5); uint32_t target=UINT32_C(0x56883);push(s,UINT32_C(0x569af),32);s->ip=target;return; }
case UINT32_C(0x569af): { /* mov edx, eax */ tick(s,UINT32_C(0x569af),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x569b1): { /* mov ebx, eax */ tick(s,UINT32_C(0x569b1),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x569b3): { /* test esi, esi */ tick(s,UINT32_C(0x569b3),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x569b5): { /* je 0x569bf */ tick(s,UINT32_C(0x569b5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x569bf);return;} }
case UINT32_C(0x569b7): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x569b7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x569ba): { /* mov dword ptr [ecx + 0x1c], eax */ tick(s,UINT32_C(0x569ba),3); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[1])),s->r[0],32); }
case UINT32_C(0x569bd): { /* jmp 0x569ff */ tick(s,UINT32_C(0x569bd),2); s->ip=UINT32_C(0x569ff);return; }
case UINT32_C(0x569bf): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x569bf),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x569c2): { /* dec eax */ tick(s,UINT32_C(0x569c2),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x569c3): { /* mov dword ptr [ecx + 0x10], eax */ tick(s,UINT32_C(0x569c3),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),s->r[0],32); }
case UINT32_C(0x569c6): { /* cmp byte ptr [edx], 0x2e */ tick(s,UINT32_C(0x569c6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x569c9): { /* jne 0x569f8 */ tick(s,UINT32_C(0x569c9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x569f8);return;} }
case UINT32_C(0x569cb): { /* lea eax, [edx + 1] */ tick(s,UINT32_C(0x569cb),3); s->r[0]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x569ce): { /* lea edx, [ebp - 4] */ tick(s,UINT32_C(0x569ce),3); s->r[2]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x569d1): { /* call 0x56883 */ tick(s,UINT32_C(0x569d1),5); uint32_t target=UINT32_C(0x56883);push(s,UINT32_C(0x569d6),32);s->ip=target;return; }
case UINT32_C(0x569d6): { /* mov edx, eax */ tick(s,UINT32_C(0x569d6),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x569d8): { /* mov ebx, eax */ tick(s,UINT32_C(0x569d8),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x569da): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x569da),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x569dd): { /* mov dword ptr [ecx + 0xc], eax */ tick(s,UINT32_C(0x569dd),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),s->r[0],32); }
case UINT32_C(0x569e0): { /* cmp byte ptr [edx], 0x2e */ tick(s,UINT32_C(0x569e0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x569e3): { /* jne 0x569f8 */ tick(s,UINT32_C(0x569e3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x569f8);return;} }
case UINT32_C(0x569e5): { /* lea eax, [edx + 1] */ tick(s,UINT32_C(0x569e5),3); s->r[0]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x569e8): { /* lea edx, [ebp - 4] */ tick(s,UINT32_C(0x569e8),3); s->r[2]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x569eb): { /* call 0x56883 */ tick(s,UINT32_C(0x569eb),5); uint32_t target=UINT32_C(0x56883);push(s,UINT32_C(0x569f0),32);s->ip=target;return; }
case UINT32_C(0x569f0): { /* mov ebx, eax */ tick(s,UINT32_C(0x569f0),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x569f2): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x569f2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x569f5): { /* mov dword ptr [ecx + 0x18], eax */ tick(s,UINT32_C(0x569f5),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[1])),s->r[0],32); }
case UINT32_C(0x569f8): { /* mov dword ptr [ecx + 0x1c], 0 */ tick(s,UINT32_C(0x569f8),7); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[1])),UINT32_C(0x0),32); }
case UINT32_C(0x569ff): { /* xor eax, eax */ tick(s,UINT32_C(0x569ff),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56a01): { /* mov dword ptr [ebp - 8], 2 */ tick(s,UINT32_C(0x56a01),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x2),32); }
case UINT32_C(0x56a08): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x56a08),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x56a0b): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x56a0b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x56a0e): { /* cmp byte ptr [ebx], 0x2f */ tick(s,UINT32_C(0x56a0e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x56a11): { /* jne 0x56a44 */ tick(s,UINT32_C(0x56a11),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56a44);return;} }
case UINT32_C(0x56a13): { /* lea edx, [ebp - 8] */ tick(s,UINT32_C(0x56a13),3); s->r[2]=((UINT32_C(0xfffffff8) + s->r[5])); }
case UINT32_C(0x56a16): { /* lea eax, [ebx + 1] */ tick(s,UINT32_C(0x56a16),3); s->r[0]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x56a19): { /* call 0x56883 */ tick(s,UINT32_C(0x56a19),5); uint32_t target=UINT32_C(0x56883);push(s,UINT32_C(0x56a1e),32);s->ip=target;return; }
case UINT32_C(0x56a1e): { /* mov edx, eax */ tick(s,UINT32_C(0x56a1e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x56a20): { /* mov ebx, eax */ tick(s,UINT32_C(0x56a20),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x56a22): { /* cmp byte ptr [eax], 0x3a */ tick(s,UINT32_C(0x56a22),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x56a25): { /* jne 0x56a44 */ tick(s,UINT32_C(0x56a25),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56a44);return;} }
case UINT32_C(0x56a27): { /* lea edx, [ebp - 0xc] */ tick(s,UINT32_C(0x56a27),3); s->r[2]=((UINT32_C(0xfffffff4) + s->r[5])); }
case UINT32_C(0x56a2a): { /* inc eax */ tick(s,UINT32_C(0x56a2a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x56a2b): { /* call 0x56883 */ tick(s,UINT32_C(0x56a2b),5); uint32_t target=UINT32_C(0x56883);push(s,UINT32_C(0x56a30),32);s->ip=target;return; }
case UINT32_C(0x56a30): { /* mov edx, eax */ tick(s,UINT32_C(0x56a30),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x56a32): { /* mov ebx, eax */ tick(s,UINT32_C(0x56a32),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x56a34): { /* cmp byte ptr [eax], 0x3a */ tick(s,UINT32_C(0x56a34),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x56a37): { /* jne 0x56a44 */ tick(s,UINT32_C(0x56a37),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56a44);return;} }
case UINT32_C(0x56a39): { /* lea edx, [ebp - 0x10] */ tick(s,UINT32_C(0x56a39),3); s->r[2]=((UINT32_C(0xfffffff0) + s->r[5])); }
case UINT32_C(0x56a3c): { /* inc eax */ tick(s,UINT32_C(0x56a3c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x56a3d): { /* call 0x56883 */ tick(s,UINT32_C(0x56a3d),5); uint32_t target=UINT32_C(0x56883);push(s,UINT32_C(0x56a42),32);s->ip=target;return; }
case UINT32_C(0x56a42): { /* mov ebx, eax */ tick(s,UINT32_C(0x56a42),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x56a44): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x56a44),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x56a47): { /* mov dword ptr [ecx], eax */ tick(s,UINT32_C(0x56a47),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),s->r[0],32); }
case UINT32_C(0x56a49): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x56a49),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x56a4c): { /* mov dword ptr [ecx + 4], eax */ tick(s,UINT32_C(0x56a4c),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),s->r[0],32); }
case UINT32_C(0x56a4f): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x56a4f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x56a52): { /* mov dword ptr [ecx + 8], eax */ tick(s,UINT32_C(0x56a52),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),s->r[0],32); }
case UINT32_C(0x56a55): { /* mov eax, ebx */ tick(s,UINT32_C(0x56a55),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x56a57): { /* leave  */ tick(s,UINT32_C(0x56a57),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x56a58): { /* pop esi */ tick(s,UINT32_C(0x56a58),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x56a59): { /* pop ecx */ tick(s,UINT32_C(0x56a59),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x56a5a): { /* pop ebx */ tick(s,UINT32_C(0x56a5a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x56a5b): { /* ret  */ tick(s,UINT32_C(0x56a5b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x56a5c): { /* push ebx */ tick(s,UINT32_C(0x56a5c),1); push(s,s->r[3],32); }
case UINT32_C(0x56a5d): { /* push edx */ tick(s,UINT32_C(0x56a5d),1); push(s,s->r[2],32); }
case UINT32_C(0x56a5e): { /* push ebp */ tick(s,UINT32_C(0x56a5e),1); push(s,s->r[5],32); }
case UINT32_C(0x56a5f): { /* mov ebp, esp */ tick(s,UINT32_C(0x56a5f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x56a61): { /* sub esp, 4 */ tick(s,UINT32_C(0x56a61),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x56a64): { /* mov edx, 0x6b3a4 */ tick(s,UINT32_C(0x56a64),5); s->r[2]=(UINT32_C(0x6b3a4)); }
case UINT32_C(0x56a69): { /* mov ebx, 0x6b398 */ tick(s,UINT32_C(0x56a69),5); s->r[3]=(UINT32_C(0x6b398)); }
case UINT32_C(0x56a6e): { /* mov dword ptr [0x6b3a0], 0 */ tick(s,UINT32_C(0x56a6e),10); wr(s,(sb(s,3)+(UINT32_C(0x6b3a0))),UINT32_C(0x0),32); }
case UINT32_C(0x56a78): { /* call 0x568a6 */ tick(s,UINT32_C(0x56a78),5); uint32_t target=UINT32_C(0x568a6);push(s,UINT32_C(0x56a7d),32);s->ip=target;return; }
case UINT32_C(0x56a7d): { /* mov edx, eax */ tick(s,UINT32_C(0x56a7d),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x56a7f): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x56a7f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x56a82): { /* jne 0x56a8d */ tick(s,UINT32_C(0x56a82),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56a8d);return;} }
case UINT32_C(0x56a84): { /* mov byte ptr [0x6b3c3], 0 */ tick(s,UINT32_C(0x56a84),7); wr(s,(sb(s,3)+(UINT32_C(0x6b3c3))),UINT32_C(0x0),8); }
case UINT32_C(0x56a8b): { /* jmp 0x56ae4 */ tick(s,UINT32_C(0x56a8b),2); s->ip=UINT32_C(0x56ae4);return; }
case UINT32_C(0x56a8d): { /* mov eax, dword ptr [0x6b398] */ tick(s,UINT32_C(0x56a8d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b398))),32)); }
case UINT32_C(0x56a92): { /* sub eax, 0xe10 */ tick(s,UINT32_C(0x56a92),5); uint32_t a=s->r[0],b=UINT32_C(0xe10),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56a97): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x56a97),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x56a9a): { /* lea ebx, [ebp - 4] */ tick(s,UINT32_C(0x56a9a),3); s->r[3]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x56a9d): { /* mov eax, edx */ tick(s,UINT32_C(0x56a9d),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x56a9f): { /* mov edx, 0x6b3c3 */ tick(s,UINT32_C(0x56a9f),5); s->r[2]=(UINT32_C(0x6b3c3)); }
case UINT32_C(0x56aa4): { /* mov dword ptr [0x6b3a0], 1 */ tick(s,UINT32_C(0x56aa4),10); wr(s,(sb(s,3)+(UINT32_C(0x6b3a0))),UINT32_C(0x1),32); }
case UINT32_C(0x56aae): { /* call 0x568a6 */ tick(s,UINT32_C(0x56aae),5); uint32_t target=UINT32_C(0x568a6);push(s,UINT32_C(0x56ab3),32);s->ip=target;return; }
case UINT32_C(0x56ab3): { /* mov ebx, dword ptr [0x6b398] */ tick(s,UINT32_C(0x56ab3),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6b398))),32)); }
case UINT32_C(0x56ab9): { /* sub ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x56ab9),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x56abc): { /* mov dword ptr [0x6b39c], ebx */ tick(s,UINT32_C(0x56abc),6); wr(s,(sb(s,3)+(UINT32_C(0x6b39c))),s->r[3],32); }
case UINT32_C(0x56ac2): { /* mov edx, eax */ tick(s,UINT32_C(0x56ac2),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x56ac4): { /* cmp byte ptr [eax], 0x2c */ tick(s,UINT32_C(0x56ac4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x56ac7): { /* jne 0x56ad4 */ tick(s,UINT32_C(0x56ac7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56ad4);return;} }
case UINT32_C(0x56ac9): { /* mov edx, 0x6b350 */ tick(s,UINT32_C(0x56ac9),5); s->r[2]=(UINT32_C(0x6b350)); }
case UINT32_C(0x56ace): { /* inc eax */ tick(s,UINT32_C(0x56ace),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x56acf): { /* call 0x5697b */ tick(s,UINT32_C(0x56acf),5); uint32_t target=UINT32_C(0x5697b);push(s,UINT32_C(0x56ad4),32);s->ip=target;return; }
case UINT32_C(0x56ad4): { /* cmp byte ptr [eax], 0x2c */ tick(s,UINT32_C(0x56ad4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x56ad7): { /* jne 0x56ae4 */ tick(s,UINT32_C(0x56ad7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56ae4);return;} }
case UINT32_C(0x56ad9): { /* mov edx, 0x6b374 */ tick(s,UINT32_C(0x56ad9),5); s->r[2]=(UINT32_C(0x6b374)); }
case UINT32_C(0x56ade): { /* inc eax */ tick(s,UINT32_C(0x56ade),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x56adf): { /* call 0x5697b */ tick(s,UINT32_C(0x56adf),5); uint32_t target=UINT32_C(0x5697b);push(s,UINT32_C(0x56ae4),32);s->ip=target;return; }
case UINT32_C(0x56ae4): { /* leave  */ tick(s,UINT32_C(0x56ae4),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x56ae5): { /* pop edx */ tick(s,UINT32_C(0x56ae5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x56ae6): { /* pop ebx */ tick(s,UINT32_C(0x56ae6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x56ae7): { /* ret  */ tick(s,UINT32_C(0x56ae7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x56ae8): { /* push esi */ tick(s,UINT32_C(0x56ae8),1); push(s,s->r[6],32); }
case UINT32_C(0x56ae9): { /* push edi */ tick(s,UINT32_C(0x56ae9),1); push(s,s->r[7],32); }
case UINT32_C(0x56aea): { /* push ebp */ tick(s,UINT32_C(0x56aea),1); push(s,s->r[5],32); }
case UINT32_C(0x56aeb): { /* mov ebp, esp */ tick(s,UINT32_C(0x56aeb),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x56aed): { /* sub esp, 4 */ tick(s,UINT32_C(0x56aed),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x56af0): { /* mov edi, eax */ tick(s,UINT32_C(0x56af0),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x56af2): { /* mov esi, edx */ tick(s,UINT32_C(0x56af2),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x56af4): { /* cmp edx, 0xa8c0 */ tick(s,UINT32_C(0x56af4),6); uint32_t a=s->r[2],b=UINT32_C(0xa8c0),v=alu(s,2,a,b,32); }
case UINT32_C(0x56afa): { /* jae 0x56b18 */ tick(s,UINT32_C(0x56afa),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x56b18);return;} }
case UINT32_C(0x56afc): { /* test ebx, ebx */ tick(s,UINT32_C(0x56afc),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x56afe): { /* jle 0x56b18 */ tick(s,UINT32_C(0x56afe),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x56b18);return;} }
case UINT32_C(0x56b00): { /* lea esi, [edx + 0x15180] */ tick(s,UINT32_C(0x56b00),6); s->r[6]=((UINT32_C(0x15180) + s->r[2])); }
case UINT32_C(0x56b06): { /* xor edx, edx */ tick(s,UINT32_C(0x56b06),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x56b08): { /* sub esi, ebx */ tick(s,UINT32_C(0x56b08),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x56b0a): { /* mov ebx, 0x15180 */ tick(s,UINT32_C(0x56b0a),5); s->r[3]=(UINT32_C(0x15180)); }
case UINT32_C(0x56b0f): { /* mov eax, esi */ tick(s,UINT32_C(0x56b0f),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x56b11): { /* div ebx */ tick(s,UINT32_C(0x56b11),2); divide_guest(s,s->r[3],32,0); }
case UINT32_C(0x56b13): { /* add edi, eax */ tick(s,UINT32_C(0x56b13),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x56b15): { /* dec edi */ tick(s,UINT32_C(0x56b15),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x56b16): { /* jmp 0x56b27 */ tick(s,UINT32_C(0x56b16),2); s->ip=UINT32_C(0x56b27);return; }
case UINT32_C(0x56b18): { /* xor edx, edx */ tick(s,UINT32_C(0x56b18),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x56b1a): { /* sub esi, ebx */ tick(s,UINT32_C(0x56b1a),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x56b1c): { /* mov ebx, 0x15180 */ tick(s,UINT32_C(0x56b1c),5); s->r[3]=(UINT32_C(0x15180)); }
case UINT32_C(0x56b21): { /* mov eax, esi */ tick(s,UINT32_C(0x56b21),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x56b23): { /* div ebx */ tick(s,UINT32_C(0x56b23),2); divide_guest(s,s->r[3],32,0); }
case UINT32_C(0x56b25): { /* add edi, eax */ tick(s,UINT32_C(0x56b25),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x56b27): { /* mov ebx, 0x15180 */ tick(s,UINT32_C(0x56b27),5); s->r[3]=(UINT32_C(0x15180)); }
case UINT32_C(0x56b2c): { /* mov eax, esi */ tick(s,UINT32_C(0x56b2c),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x56b2e): { /* xor edx, edx */ tick(s,UINT32_C(0x56b2e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x56b30): { /* div ebx */ tick(s,UINT32_C(0x56b30),2); divide_guest(s,s->r[3],32,0); }
case UINT32_C(0x56b32): { /* mov ebx, edx */ tick(s,UINT32_C(0x56b32),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x56b34): { /* mov esi, 0xe10 */ tick(s,UINT32_C(0x56b34),5); s->r[6]=(UINT32_C(0xe10)); }
case UINT32_C(0x56b39): { /* mov eax, ebx */ tick(s,UINT32_C(0x56b39),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x56b3b): { /* xor edx, edx */ tick(s,UINT32_C(0x56b3b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x56b3d): { /* div esi */ tick(s,UINT32_C(0x56b3d),2); divide_guest(s,s->r[6],32,0); }
case UINT32_C(0x56b3f): { /* xor edx, edx */ tick(s,UINT32_C(0x56b3f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x56b41): { /* mov dword ptr [ecx + 8], eax */ tick(s,UINT32_C(0x56b41),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),s->r[0],32); }
case UINT32_C(0x56b44): { /* mov eax, ebx */ tick(s,UINT32_C(0x56b44),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x56b46): { /* div esi */ tick(s,UINT32_C(0x56b46),2); divide_guest(s,s->r[6],32,0); }
case UINT32_C(0x56b48): { /* mov ebx, edx */ tick(s,UINT32_C(0x56b48),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x56b4a): { /* mov esi, 0x3c */ tick(s,UINT32_C(0x56b4a),5); s->r[6]=(UINT32_C(0x3c)); }
case UINT32_C(0x56b4f): { /* mov eax, ebx */ tick(s,UINT32_C(0x56b4f),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x56b51): { /* xor edx, edx */ tick(s,UINT32_C(0x56b51),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x56b53): { /* div esi */ tick(s,UINT32_C(0x56b53),2); divide_guest(s,s->r[6],32,0); }
case UINT32_C(0x56b55): { /* xor edx, edx */ tick(s,UINT32_C(0x56b55),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x56b57): { /* mov dword ptr [ecx + 4], eax */ tick(s,UINT32_C(0x56b57),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),s->r[0],32); }
case UINT32_C(0x56b5a): { /* mov eax, ebx */ tick(s,UINT32_C(0x56b5a),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x56b5c): { /* div esi */ tick(s,UINT32_C(0x56b5c),2); divide_guest(s,s->r[6],32,0); }
case UINT32_C(0x56b5e): { /* mov ebx, 0x16e */ tick(s,UINT32_C(0x56b5e),5); s->r[3]=(UINT32_C(0x16e)); }
case UINT32_C(0x56b63): { /* mov eax, edi */ tick(s,UINT32_C(0x56b63),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x56b65): { /* mov dword ptr [ecx], edx */ tick(s,UINT32_C(0x56b65),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),s->r[2],32); }
case UINT32_C(0x56b67): { /* xor edx, edx */ tick(s,UINT32_C(0x56b67),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x56b69): { /* div ebx */ tick(s,UINT32_C(0x56b69),2); divide_guest(s,s->r[3],32,0); }
case UINT32_C(0x56b6b): { /* imul ebx, eax, 0x16d */ tick(s,UINT32_C(0x56b6b),6); uint32_t a=s->r[0],b=UINT32_C(0x16d);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[3]=(v); }
case UINT32_C(0x56b71): { /* mov edx, eax */ tick(s,UINT32_C(0x56b71),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x56b73): { /* mov eax, edi */ tick(s,UINT32_C(0x56b73),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x56b75): { /* sub eax, ebx */ tick(s,UINT32_C(0x56b75),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56b77): { /* mov ebx, eax */ tick(s,UINT32_C(0x56b77),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x56b79): { /* test edx, edx */ tick(s,UINT32_C(0x56b79),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x56b7b): { /* jbe 0x56b85 */ tick(s,UINT32_C(0x56b7b),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x56b85);return;} }
case UINT32_C(0x56b7d): { /* lea eax, [edx - 1] */ tick(s,UINT32_C(0x56b7d),3); s->r[0]=((UINT32_C(0xffffffff) + s->r[2])); }
case UINT32_C(0x56b80): { /* shr eax, 2 */ tick(s,UINT32_C(0x56b80),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x56b83): { /* sub ebx, eax */ tick(s,UINT32_C(0x56b83),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x56b85): { /* lea eax, [edx + 0x76c] */ tick(s,UINT32_C(0x56b85),6); s->r[0]=((UINT32_C(0x76c) + s->r[2])); }
case UINT32_C(0x56b8b): { /* call 0x56c2c */ tick(s,UINT32_C(0x56b8b),5); uint32_t target=UINT32_C(0x56c2c);push(s,UINT32_C(0x56b90),32);s->ip=target;return; }
case UINT32_C(0x56b90): { /* add eax, 0x16d */ tick(s,UINT32_C(0x56b90),5); uint32_t a=s->r[0],b=UINT32_C(0x16d),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56b95): { /* cmp ebx, eax */ tick(s,UINT32_C(0x56b95),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x56b97): { /* jb 0x56b9e */ tick(s,UINT32_C(0x56b97),2); if((s->flags&CF)){s->ip=UINT32_C(0x56b9e);return;} }
case UINT32_C(0x56b99): { /* inc edx */ tick(s,UINT32_C(0x56b99),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x56b9a): { /* sub ebx, eax */ tick(s,UINT32_C(0x56b9a),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x56b9c): { /* jmp 0x56b95 */ tick(s,UINT32_C(0x56b9c),2); s->ip=UINT32_C(0x56b95);return; }
case UINT32_C(0x56b9e): { /* mov dword ptr [ebp - 4], 0x669b8 */ tick(s,UINT32_C(0x56b9e),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x669b8),32); }
case UINT32_C(0x56ba5): { /* mov dword ptr [ecx + 0x1c], ebx */ tick(s,UINT32_C(0x56ba5),3); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[1])),s->r[3],32); }
case UINT32_C(0x56ba8): { /* lea eax, [edx + 0x76c] */ tick(s,UINT32_C(0x56ba8),6); s->r[0]=((UINT32_C(0x76c) + s->r[2])); }
case UINT32_C(0x56bae): { /* mov dword ptr [ecx + 0x14], edx */ tick(s,UINT32_C(0x56bae),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),s->r[2],32); }
case UINT32_C(0x56bb1): { /* call 0x56c2c */ tick(s,UINT32_C(0x56bb1),5); uint32_t target=UINT32_C(0x56c2c);push(s,UINT32_C(0x56bb6),32);s->ip=target;return; }
case UINT32_C(0x56bb6): { /* test eax, eax */ tick(s,UINT32_C(0x56bb6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x56bb8): { /* je 0x56bc1 */ tick(s,UINT32_C(0x56bb8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x56bc1);return;} }
case UINT32_C(0x56bba): { /* mov dword ptr [ebp - 4], 0x669d2 */ tick(s,UINT32_C(0x56bba),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x669d2),32); }
case UINT32_C(0x56bc1): { /* mov esi, 0x1f */ tick(s,UINT32_C(0x56bc1),5); s->r[6]=(UINT32_C(0x1f)); }
case UINT32_C(0x56bc6): { /* mov eax, ebx */ tick(s,UINT32_C(0x56bc6),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x56bc8): { /* xor edx, edx */ tick(s,UINT32_C(0x56bc8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x56bca): { /* div esi */ tick(s,UINT32_C(0x56bca),2); divide_guest(s,s->r[6],32,0); }
case UINT32_C(0x56bcc): { /* lea edx, [eax + eax] */ tick(s,UINT32_C(0x56bcc),3); s->r[2]=((UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))); }
case UINT32_C(0x56bcf): { /* add edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x56bcf),3); uint32_t a=s->r[2],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x56bd2): { /* movsx edx, word ptr [edx + 2] */ tick(s,UINT32_C(0x56bd2),4); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),16),16)); }
case UINT32_C(0x56bd6): { /* cmp ebx, edx */ tick(s,UINT32_C(0x56bd6),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x56bd8): { /* jb 0x56bdb */ tick(s,UINT32_C(0x56bd8),2); if((s->flags&CF)){s->ip=UINT32_C(0x56bdb);return;} }
case UINT32_C(0x56bda): { /* inc eax */ tick(s,UINT32_C(0x56bda),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x56bdb): { /* mov dword ptr [ecx + 0x10], eax */ tick(s,UINT32_C(0x56bdb),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),s->r[0],32); }
case UINT32_C(0x56bde): { /* add eax, eax */ tick(s,UINT32_C(0x56bde),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56be0): { /* add eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x56be0),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56be3): { /* movsx eax, word ptr [eax] */ tick(s,UINT32_C(0x56be3),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),16)); }
case UINT32_C(0x56be6): { /* sub ebx, eax */ tick(s,UINT32_C(0x56be6),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x56be8): { /* xor edx, edx */ tick(s,UINT32_C(0x56be8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x56bea): { /* inc ebx */ tick(s,UINT32_C(0x56bea),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x56beb): { /* lea eax, [edi + 1] */ tick(s,UINT32_C(0x56beb),3); s->r[0]=((UINT32_C(0x1) + s->r[7])); }
case UINT32_C(0x56bee): { /* mov dword ptr [ecx + 0xc], ebx */ tick(s,UINT32_C(0x56bee),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),s->r[3],32); }
case UINT32_C(0x56bf1): { /* mov ebx, 7 */ tick(s,UINT32_C(0x56bf1),5); s->r[3]=(UINT32_C(0x7)); }
case UINT32_C(0x56bf6): { /* div ebx */ tick(s,UINT32_C(0x56bf6),2); divide_guest(s,s->r[3],32,0); }
case UINT32_C(0x56bf8): { /* mov eax, ecx */ tick(s,UINT32_C(0x56bf8),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x56bfa): { /* mov dword ptr [ecx + 0x18], edx */ tick(s,UINT32_C(0x56bfa),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[1])),s->r[2],32); }
case UINT32_C(0x56bfd): { /* mov esp, ebp */ tick(s,UINT32_C(0x56bfd),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x56bff): { /* pop ebp */ tick(s,UINT32_C(0x56bff),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x56c00): { /* pop edi */ tick(s,UINT32_C(0x56c00),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x56c01): { /* pop esi */ tick(s,UINT32_C(0x56c01),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x56c02): { /* ret  */ tick(s,UINT32_C(0x56c02),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x56c2c): { /* push ebx */ tick(s,UINT32_C(0x56c2c),1); push(s,s->r[3],32); }
case UINT32_C(0x56c2d): { /* push ecx */ tick(s,UINT32_C(0x56c2d),1); push(s,s->r[1],32); }
case UINT32_C(0x56c2e): { /* push edx */ tick(s,UINT32_C(0x56c2e),1); push(s,s->r[2],32); }
case UINT32_C(0x56c2f): { /* mov ebx, eax */ tick(s,UINT32_C(0x56c2f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x56c31): { /* test bl, 3 */ tick(s,UINT32_C(0x56c31),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8); }
case UINT32_C(0x56c34): { /* jne 0x56c57 */ tick(s,UINT32_C(0x56c34),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56c57);return;} }
case UINT32_C(0x56c36): { /* mov ecx, 0x64 */ tick(s,UINT32_C(0x56c36),5); s->r[1]=(UINT32_C(0x64)); }
case UINT32_C(0x56c3b): { /* cdq  */ tick(s,UINT32_C(0x56c3b),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x56c3c): { /* idiv ecx */ tick(s,UINT32_C(0x56c3c),2); divide_guest(s,s->r[1],32,1); }
case UINT32_C(0x56c3e): { /* test edx, edx */ tick(s,UINT32_C(0x56c3e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x56c40): { /* je 0x56c49 */ tick(s,UINT32_C(0x56c40),2); if((s->flags&ZF)){s->ip=UINT32_C(0x56c49);return;} }
case UINT32_C(0x56c42): { /* mov eax, 1 */ tick(s,UINT32_C(0x56c42),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x56c47): { /* jmp 0x56c59 */ tick(s,UINT32_C(0x56c47),2); s->ip=UINT32_C(0x56c59);return; }
case UINT32_C(0x56c49): { /* mov eax, ebx */ tick(s,UINT32_C(0x56c49),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x56c4b): { /* mov ecx, 0x190 */ tick(s,UINT32_C(0x56c4b),5); s->r[1]=(UINT32_C(0x190)); }
case UINT32_C(0x56c50): { /* cdq  */ tick(s,UINT32_C(0x56c50),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x56c51): { /* idiv ecx */ tick(s,UINT32_C(0x56c51),2); divide_guest(s,s->r[1],32,1); }
case UINT32_C(0x56c53): { /* test edx, edx */ tick(s,UINT32_C(0x56c53),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x56c55): { /* je 0x56c42 */ tick(s,UINT32_C(0x56c55),2); if((s->flags&ZF)){s->ip=UINT32_C(0x56c42);return;} }
case UINT32_C(0x56c57): { /* xor eax, eax */ tick(s,UINT32_C(0x56c57),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56c59): { /* pop edx */ tick(s,UINT32_C(0x56c59),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x56c5a): { /* pop ecx */ tick(s,UINT32_C(0x56c5a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x56c5b): { /* pop ebx */ tick(s,UINT32_C(0x56c5b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x56c5c): { /* ret  */ tick(s,UINT32_C(0x56c5c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x56c5d): { /* push ebx */ tick(s,UINT32_C(0x56c5d),1); push(s,s->r[3],32); }
case UINT32_C(0x56c5e): { /* push ecx */ tick(s,UINT32_C(0x56c5e),1); push(s,s->r[1],32); }
case UINT32_C(0x56c5f): { /* push edx */ tick(s,UINT32_C(0x56c5f),1); push(s,s->r[2],32); }
case UINT32_C(0x56c60): { /* push esi */ tick(s,UINT32_C(0x56c60),1); push(s,s->r[6],32); }
case UINT32_C(0x56c61): { /* push edi */ tick(s,UINT32_C(0x56c61),1); push(s,s->r[7],32); }
case UINT32_C(0x56c62): { /* push ebp */ tick(s,UINT32_C(0x56c62),1); push(s,s->r[5],32); }
case UINT32_C(0x56c63): { /* mov ebp, esp */ tick(s,UINT32_C(0x56c63),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x56c65): { /* sub esp, 0xc */ tick(s,UINT32_C(0x56c65),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x56c68): { /* mov ebx, eax */ tick(s,UINT32_C(0x56c68),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x56c6a): { /* xor ecx, ecx */ tick(s,UINT32_C(0x56c6a),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x56c6c): { /* cmp dword ptr [0x6b3a0], 0 */ tick(s,UINT32_C(0x56c6c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b3a0))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x56c73): { /* jne 0x56c7f */ tick(s,UINT32_C(0x56c73),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56c7f);return;} }
case UINT32_C(0x56c75): { /* mov dword ptr [eax + 0x20], ecx */ tick(s,UINT32_C(0x56c75),3); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),s->r[1],32); }
case UINT32_C(0x56c78): { /* xor eax, eax */ tick(s,UINT32_C(0x56c78),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56c7a): { /* jmp 0x56ea4 */ tick(s,UINT32_C(0x56c7a),5); s->ip=UINT32_C(0x56ea4);return; }
case UINT32_C(0x56c7f): { /* mov esi, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x56c7f),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x56c82): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x56c82),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x56c85): { /* add eax, 0x76c */ tick(s,UINT32_C(0x56c85),5); uint32_t a=s->r[0],b=UINT32_C(0x76c),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56c8a): { /* call 0x56c2c */ tick(s,UINT32_C(0x56c8a),5); uint32_t target=UINT32_C(0x56c2c);push(s,UINT32_C(0x56c8f),32);s->ip=target;return; }
case UINT32_C(0x56c8f): { /* mov edx, eax */ tick(s,UINT32_C(0x56c8f),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x56c91): { /* lea eax, [esi + esi] */ tick(s,UINT32_C(0x56c91),3); s->r[0]=((UINT32_C(0x0) + s->r[6] + (s->r[6] * 1u))); }
case UINT32_C(0x56c94): { /* test edx, edx */ tick(s,UINT32_C(0x56c94),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x56c96): { /* je 0x56ca8 */ tick(s,UINT32_C(0x56c96),2); if((s->flags&ZF)){s->ip=UINT32_C(0x56ca8);return;} }
case UINT32_C(0x56c98): { /* movsx edx, word ptr [eax + 0x669d4] */ tick(s,UINT32_C(0x56c98),7); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x669d4) + s->r[0])),16),16)); }
case UINT32_C(0x56c9f): { /* movsx eax, word ptr [eax + 0x669d2] */ tick(s,UINT32_C(0x56c9f),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x669d2) + s->r[0])),16),16)); }
case UINT32_C(0x56ca6): { /* jmp 0x56cb6 */ tick(s,UINT32_C(0x56ca6),2); s->ip=UINT32_C(0x56cb6);return; }
case UINT32_C(0x56ca8): { /* movsx edx, word ptr [eax + 0x669ba] */ tick(s,UINT32_C(0x56ca8),7); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x669ba) + s->r[0])),16),16)); }
case UINT32_C(0x56caf): { /* movsx eax, word ptr [eax + 0x669b8] */ tick(s,UINT32_C(0x56caf),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x669b8) + s->r[0])),16),16)); }
case UINT32_C(0x56cb6): { /* sub edx, eax */ tick(s,UINT32_C(0x56cb6),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x56cb8): { /* mov dword ptr [ebp - 0xc], edx */ tick(s,UINT32_C(0x56cb8),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x56cbb): { /* xor edi, edi */ tick(s,UINT32_C(0x56cbb),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x56cbd): { /* cmp dword ptr [0x6b370], 0 */ tick(s,UINT32_C(0x56cbd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b370))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x56cc4): { /* jne 0x56d5e */ tick(s,UINT32_C(0x56cc4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56d5e);return;} }
case UINT32_C(0x56cca): { /* cmp esi, dword ptr [0x6b360] */ tick(s,UINT32_C(0x56cca),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6b360))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x56cd0): { /* jle 0x56cdc */ tick(s,UINT32_C(0x56cd0),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x56cdc);return;} }
case UINT32_C(0x56cd2): { /* mov ecx, 1 */ tick(s,UINT32_C(0x56cd2),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x56cd7): { /* jmp 0x56d99 */ tick(s,UINT32_C(0x56cd7),5); s->ip=UINT32_C(0x56d99);return; }
case UINT32_C(0x56cdc): { /* jne 0x56d99 */ tick(s,UINT32_C(0x56cdc),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56d99);return;} }
case UINT32_C(0x56ce2): { /* mov eax, dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x56ce2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32)); }
case UINT32_C(0x56ce5): { /* add eax, 7 */ tick(s,UINT32_C(0x56ce5),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56ce8): { /* sub eax, dword ptr [0x6b368] */ tick(s,UINT32_C(0x56ce8),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6b368))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56cee): { /* mov dword ptr [ebp - 4], 7 */ tick(s,UINT32_C(0x56cee),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x7),32); }
case UINT32_C(0x56cf5): { /* cdq  */ tick(s,UINT32_C(0x56cf5),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x56cf6): { /* idiv dword ptr [ebp - 4] */ tick(s,UINT32_C(0x56cf6),3); divide_guest(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),32,1); }
case UINT32_C(0x56cf9): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x56cf9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x56cfc): { /* sub eax, edx */ tick(s,UINT32_C(0x56cfc),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56cfe): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x56cfe),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x56d01): { /* mov eax, dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x56d01),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32)); }
case UINT32_C(0x56d04): { /* dec eax */ tick(s,UINT32_C(0x56d04),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x56d05): { /* add eax, 7 */ tick(s,UINT32_C(0x56d05),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56d08): { /* sub eax, dword ptr [0x6b368] */ tick(s,UINT32_C(0x56d08),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6b368))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56d0e): { /* mov dword ptr [ebp - 4], 7 */ tick(s,UINT32_C(0x56d0e),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x7),32); }
case UINT32_C(0x56d15): { /* cdq  */ tick(s,UINT32_C(0x56d15),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x56d16): { /* idiv dword ptr [ebp - 4] */ tick(s,UINT32_C(0x56d16),3); divide_guest(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),32,1); }
case UINT32_C(0x56d19): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x56d19),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x56d1c): { /* dec eax */ tick(s,UINT32_C(0x56d1c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x56d1d): { /* sub eax, edx */ tick(s,UINT32_C(0x56d1d),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56d1f): { /* mov edx, eax */ tick(s,UINT32_C(0x56d1f),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x56d21): { /* cmp dword ptr [0x6b35c], 5 */ tick(s,UINT32_C(0x56d21),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b35c))),32),b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x56d28): { /* jne 0x56d44 */ tick(s,UINT32_C(0x56d28),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56d44);return;} }
case UINT32_C(0x56d2a): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x56d2a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x56d2d): { /* sub eax, 7 */ tick(s,UINT32_C(0x56d2d),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56d30): { /* cmp eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x56d30),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x56d33): { /* jge 0x56d99 */ tick(s,UINT32_C(0x56d33),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x56d99);return;} }
case UINT32_C(0x56d39): { /* mov ecx, 1 */ tick(s,UINT32_C(0x56d39),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x56d3e): { /* cmp edx, eax */ tick(s,UINT32_C(0x56d3e),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x56d40): { /* jg 0x56d99 */ tick(s,UINT32_C(0x56d40),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x56d99);return;} }
case UINT32_C(0x56d42): { /* jmp 0x56d97 */ tick(s,UINT32_C(0x56d42),2); s->ip=UINT32_C(0x56d97);return; }
case UINT32_C(0x56d44): { /* mov eax, dword ptr [0x6b35c] */ tick(s,UINT32_C(0x56d44),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b35c))),32)); }
case UINT32_C(0x56d49): { /* dec eax */ tick(s,UINT32_C(0x56d49),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x56d4a): { /* imul eax, eax, 7 */ tick(s,UINT32_C(0x56d4a),3); uint32_t a=s->r[0],b=UINT32_C(0x7);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x56d4d): { /* inc eax */ tick(s,UINT32_C(0x56d4d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x56d4e): { /* cmp eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x56d4e),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x56d51): { /* jg 0x56d99 */ tick(s,UINT32_C(0x56d51),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x56d99);return;} }
case UINT32_C(0x56d53): { /* mov ecx, 1 */ tick(s,UINT32_C(0x56d53),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x56d58): { /* cmp edx, eax */ tick(s,UINT32_C(0x56d58),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x56d5a): { /* jge 0x56d99 */ tick(s,UINT32_C(0x56d5a),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x56d99);return;} }
case UINT32_C(0x56d5c): { /* jmp 0x56d97 */ tick(s,UINT32_C(0x56d5c),2); s->ip=UINT32_C(0x56d97);return; }
case UINT32_C(0x56d5e): { /* mov edx, dword ptr [0x6b36c] */ tick(s,UINT32_C(0x56d5e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b36c))),32)); }
case UINT32_C(0x56d64): { /* cmp dword ptr [0x6b370], 1 */ tick(s,UINT32_C(0x56d64),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b370))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x56d6b): { /* jne 0x56d8b */ tick(s,UINT32_C(0x56d6b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56d8b);return;} }
case UINT32_C(0x56d6d): { /* mov eax, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x56d6d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32)); }
case UINT32_C(0x56d70): { /* add eax, 0x76c */ tick(s,UINT32_C(0x56d70),5); uint32_t a=s->r[0],b=UINT32_C(0x76c),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56d75): { /* call 0x56c2c */ tick(s,UINT32_C(0x56d75),5); uint32_t target=UINT32_C(0x56c2c);push(s,UINT32_C(0x56d7a),32);s->ip=target;return; }
case UINT32_C(0x56d7a): { /* test eax, eax */ tick(s,UINT32_C(0x56d7a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x56d7c): { /* je 0x56d8a */ tick(s,UINT32_C(0x56d7c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x56d8a);return;} }
case UINT32_C(0x56d7e): { /* movsx eax, word ptr [0x669bc] */ tick(s,UINT32_C(0x56d7e),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x669bc))),16),16)); }
case UINT32_C(0x56d85): { /* cmp edx, eax */ tick(s,UINT32_C(0x56d85),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x56d87): { /* jle 0x56d8a */ tick(s,UINT32_C(0x56d87),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x56d8a);return;} }
case UINT32_C(0x56d89): { /* inc edx */ tick(s,UINT32_C(0x56d89),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x56d8a): { /* dec edx */ tick(s,UINT32_C(0x56d8a),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x56d8b): { /* cmp edx, dword ptr [ebx + 0x1c] */ tick(s,UINT32_C(0x56d8b),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x56d8e): { /* jg 0x56d99 */ tick(s,UINT32_C(0x56d8e),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x56d99);return;} }
case UINT32_C(0x56d90): { /* mov ecx, 1 */ tick(s,UINT32_C(0x56d90),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x56d95): { /* jne 0x56d99 */ tick(s,UINT32_C(0x56d95),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56d99);return;} }
case UINT32_C(0x56d97): { /* mov edi, ecx */ tick(s,UINT32_C(0x56d97),2); s->r[7]=(s->r[1]); }
case UINT32_C(0x56d99): { /* test edi, edi */ tick(s,UINT32_C(0x56d99),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x56d9b): { /* je 0x56db2 */ tick(s,UINT32_C(0x56d9b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x56db2);return;} }
case UINT32_C(0x56d9d): { /* mov edx, 0x6b350 */ tick(s,UINT32_C(0x56d9d),5); s->r[2]=(UINT32_C(0x6b350)); }
case UINT32_C(0x56da2): { /* mov eax, ebx */ tick(s,UINT32_C(0x56da2),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x56da4): { /* xor ecx, ecx */ tick(s,UINT32_C(0x56da4),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x56da6): { /* call 0x56ead */ tick(s,UINT32_C(0x56da6),5); uint32_t target=UINT32_C(0x56ead);push(s,UINT32_C(0x56dab),32);s->ip=target;return; }
case UINT32_C(0x56dab): { /* test eax, eax */ tick(s,UINT32_C(0x56dab),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x56dad): { /* sete al */ tick(s,UINT32_C(0x56dad),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x56db0): { /* mov cl, al */ tick(s,UINT32_C(0x56db0),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x56db2): { /* test ecx, ecx */ tick(s,UINT32_C(0x56db2),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x56db4): { /* je 0x56e9f */ tick(s,UINT32_C(0x56db4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x56e9f);return;} }
case UINT32_C(0x56dba): { /* xor edi, edi */ tick(s,UINT32_C(0x56dba),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x56dbc): { /* cmp dword ptr [0x6b394], 0 */ tick(s,UINT32_C(0x56dbc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b394))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x56dc3): { /* jne 0x56e4f */ tick(s,UINT32_C(0x56dc3),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56e4f);return;} }
case UINT32_C(0x56dc9): { /* cmp esi, dword ptr [0x6b384] */ tick(s,UINT32_C(0x56dc9),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6b384))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x56dcf): { /* jle 0x56dd8 */ tick(s,UINT32_C(0x56dcf),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x56dd8);return;} }
case UINT32_C(0x56dd1): { /* xor ecx, ecx */ tick(s,UINT32_C(0x56dd1),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x56dd3): { /* jmp 0x56e8d */ tick(s,UINT32_C(0x56dd3),5); s->ip=UINT32_C(0x56e8d);return; }
case UINT32_C(0x56dd8): { /* jne 0x56e8d */ tick(s,UINT32_C(0x56dd8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56e8d);return;} }
case UINT32_C(0x56dde): { /* mov eax, dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x56dde),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32)); }
case UINT32_C(0x56de1): { /* add eax, 7 */ tick(s,UINT32_C(0x56de1),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56de4): { /* sub eax, dword ptr [0x6b38c] */ tick(s,UINT32_C(0x56de4),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6b38c))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56dea): { /* mov esi, 7 */ tick(s,UINT32_C(0x56dea),5); s->r[6]=(UINT32_C(0x7)); }
case UINT32_C(0x56def): { /* cdq  */ tick(s,UINT32_C(0x56def),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x56df0): { /* idiv esi */ tick(s,UINT32_C(0x56df0),2); divide_guest(s,s->r[6],32,1); }
case UINT32_C(0x56df2): { /* mov eax, dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x56df2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32)); }
case UINT32_C(0x56df5): { /* dec eax */ tick(s,UINT32_C(0x56df5),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x56df6): { /* mov dword ptr [ebp - 4], 7 */ tick(s,UINT32_C(0x56df6),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x7),32); }
case UINT32_C(0x56dfd): { /* add eax, 7 */ tick(s,UINT32_C(0x56dfd),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56e00): { /* mov esi, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x56e00),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x56e03): { /* sub eax, dword ptr [0x6b38c] */ tick(s,UINT32_C(0x56e03),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6b38c))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56e09): { /* sub esi, edx */ tick(s,UINT32_C(0x56e09),2); uint32_t a=s->r[6],b=s->r[2],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x56e0b): { /* cdq  */ tick(s,UINT32_C(0x56e0b),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x56e0c): { /* idiv dword ptr [ebp - 4] */ tick(s,UINT32_C(0x56e0c),3); divide_guest(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),32,1); }
case UINT32_C(0x56e0f): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x56e0f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x56e12): { /* dec eax */ tick(s,UINT32_C(0x56e12),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x56e13): { /* xor ecx, ecx */ tick(s,UINT32_C(0x56e13),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x56e15): { /* sub eax, edx */ tick(s,UINT32_C(0x56e15),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56e17): { /* cmp dword ptr [0x6b380], 5 */ tick(s,UINT32_C(0x56e17),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b380))),32),b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x56e1e): { /* jne 0x56e3a */ tick(s,UINT32_C(0x56e1e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56e3a);return;} }
case UINT32_C(0x56e20): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x56e20),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x56e23): { /* sub edx, 7 */ tick(s,UINT32_C(0x56e23),3); uint32_t a=s->r[2],b=UINT32_C(0x7),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x56e26): { /* cmp esi, edx */ tick(s,UINT32_C(0x56e26),2); uint32_t a=s->r[6],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x56e28): { /* jg 0x56e34 */ tick(s,UINT32_C(0x56e28),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x56e34);return;} }
case UINT32_C(0x56e2a): { /* mov ecx, 1 */ tick(s,UINT32_C(0x56e2a),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x56e2f): { /* jmp 0x56e8d */ tick(s,UINT32_C(0x56e2f),5); s->ip=UINT32_C(0x56e8d);return; }
case UINT32_C(0x56e34): { /* cmp eax, edx */ tick(s,UINT32_C(0x56e34),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x56e36): { /* jg 0x56e8d */ tick(s,UINT32_C(0x56e36),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x56e8d);return;} }
case UINT32_C(0x56e38): { /* jmp 0x56e88 */ tick(s,UINT32_C(0x56e38),2); s->ip=UINT32_C(0x56e88);return; }
case UINT32_C(0x56e3a): { /* mov edx, dword ptr [0x6b380] */ tick(s,UINT32_C(0x56e3a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b380))),32)); }
case UINT32_C(0x56e40): { /* dec edx */ tick(s,UINT32_C(0x56e40),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x56e41): { /* imul edx, edx, 7 */ tick(s,UINT32_C(0x56e41),3); uint32_t a=s->r[2],b=UINT32_C(0x7);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[2]=(v); }
case UINT32_C(0x56e44): { /* inc edx */ tick(s,UINT32_C(0x56e44),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x56e45): { /* cmp esi, edx */ tick(s,UINT32_C(0x56e45),2); uint32_t a=s->r[6],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x56e47): { /* jl 0x56e2a */ tick(s,UINT32_C(0x56e47),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x56e2a);return;} }
case UINT32_C(0x56e49): { /* cmp eax, edx */ tick(s,UINT32_C(0x56e49),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x56e4b): { /* jge 0x56e8d */ tick(s,UINT32_C(0x56e4b),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x56e8d);return;} }
case UINT32_C(0x56e4d): { /* jmp 0x56e88 */ tick(s,UINT32_C(0x56e4d),2); s->ip=UINT32_C(0x56e88);return; }
case UINT32_C(0x56e4f): { /* mov edx, dword ptr [0x6b390] */ tick(s,UINT32_C(0x56e4f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b390))),32)); }
case UINT32_C(0x56e55): { /* cmp dword ptr [0x6b394], 1 */ tick(s,UINT32_C(0x56e55),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b394))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x56e5c): { /* jne 0x56e7c */ tick(s,UINT32_C(0x56e5c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56e7c);return;} }
case UINT32_C(0x56e5e): { /* mov eax, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x56e5e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32)); }
case UINT32_C(0x56e61): { /* add eax, 0x76c */ tick(s,UINT32_C(0x56e61),5); uint32_t a=s->r[0],b=UINT32_C(0x76c),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56e66): { /* call 0x56c2c */ tick(s,UINT32_C(0x56e66),5); uint32_t target=UINT32_C(0x56c2c);push(s,UINT32_C(0x56e6b),32);s->ip=target;return; }
case UINT32_C(0x56e6b): { /* test eax, eax */ tick(s,UINT32_C(0x56e6b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x56e6d): { /* je 0x56e7b */ tick(s,UINT32_C(0x56e6d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x56e7b);return;} }
case UINT32_C(0x56e6f): { /* movsx eax, word ptr [0x669bc] */ tick(s,UINT32_C(0x56e6f),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x669bc))),16),16)); }
case UINT32_C(0x56e76): { /* cmp edx, eax */ tick(s,UINT32_C(0x56e76),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x56e78): { /* jle 0x56e7b */ tick(s,UINT32_C(0x56e78),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x56e7b);return;} }
case UINT32_C(0x56e7a): { /* inc edx */ tick(s,UINT32_C(0x56e7a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x56e7b): { /* dec edx */ tick(s,UINT32_C(0x56e7b),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x56e7c): { /* cmp edx, dword ptr [ebx + 0x1c] */ tick(s,UINT32_C(0x56e7c),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x56e7f): { /* jg 0x56e8d */ tick(s,UINT32_C(0x56e7f),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x56e8d);return;} }
case UINT32_C(0x56e81): { /* xor ecx, ecx */ tick(s,UINT32_C(0x56e81),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x56e83): { /* cmp edx, dword ptr [ebx + 0x1c] */ tick(s,UINT32_C(0x56e83),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x56e86): { /* jne 0x56e8d */ tick(s,UINT32_C(0x56e86),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56e8d);return;} }
case UINT32_C(0x56e88): { /* mov edi, 1 */ tick(s,UINT32_C(0x56e88),5); s->r[7]=(UINT32_C(0x1)); }
case UINT32_C(0x56e8d): { /* test edi, edi */ tick(s,UINT32_C(0x56e8d),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x56e8f): { /* je 0x56e9f */ tick(s,UINT32_C(0x56e8f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x56e9f);return;} }
case UINT32_C(0x56e91): { /* mov edx, 0x6b374 */ tick(s,UINT32_C(0x56e91),5); s->r[2]=(UINT32_C(0x6b374)); }
case UINT32_C(0x56e96): { /* mov eax, ebx */ tick(s,UINT32_C(0x56e96),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x56e98): { /* call 0x56ead */ tick(s,UINT32_C(0x56e98),5); uint32_t target=UINT32_C(0x56ead);push(s,UINT32_C(0x56e9d),32);s->ip=target;return; }
case UINT32_C(0x56e9d): { /* mov ecx, eax */ tick(s,UINT32_C(0x56e9d),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x56e9f): { /* mov eax, ecx */ tick(s,UINT32_C(0x56e9f),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x56ea1): { /* mov dword ptr [ebx + 0x20], ecx */ tick(s,UINT32_C(0x56ea1),3); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[3])),s->r[1],32); }
case UINT32_C(0x56ea4): { /* mov esp, ebp */ tick(s,UINT32_C(0x56ea4),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x56ea6): { /* pop ebp */ tick(s,UINT32_C(0x56ea6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x56ea7): { /* pop edi */ tick(s,UINT32_C(0x56ea7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x56ea8): { /* pop esi */ tick(s,UINT32_C(0x56ea8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x56ea9): { /* pop edx */ tick(s,UINT32_C(0x56ea9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x56eaa): { /* pop ecx */ tick(s,UINT32_C(0x56eaa),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x56eab): { /* pop ebx */ tick(s,UINT32_C(0x56eab),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x56eac): { /* ret  */ tick(s,UINT32_C(0x56eac),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x56ead): { /* push ebx */ tick(s,UINT32_C(0x56ead),1); push(s,s->r[3],32); }
case UINT32_C(0x56eae): { /* push ecx */ tick(s,UINT32_C(0x56eae),1); push(s,s->r[1],32); }
case UINT32_C(0x56eaf): { /* mov ecx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x56eaf),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x56eb2): { /* xor ebx, ebx */ tick(s,UINT32_C(0x56eb2),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x56eb4): { /* cmp ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x56eb4),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x56eb7): { /* jl 0x56ecb */ tick(s,UINT32_C(0x56eb7),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x56ecb);return;} }
case UINT32_C(0x56eb9): { /* jne 0x56ed0 */ tick(s,UINT32_C(0x56eb9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56ed0);return;} }
case UINT32_C(0x56ebb): { /* mov ecx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x56ebb),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x56ebe): { /* cmp ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x56ebe),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x56ec1): { /* jl 0x56ecb */ tick(s,UINT32_C(0x56ec1),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x56ecb);return;} }
case UINT32_C(0x56ec3): { /* jne 0x56ed0 */ tick(s,UINT32_C(0x56ec3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56ed0);return;} }
case UINT32_C(0x56ec5): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x56ec5),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x56ec7): { /* cmp eax, dword ptr [edx] */ tick(s,UINT32_C(0x56ec7),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x56ec9): { /* jge 0x56ed0 */ tick(s,UINT32_C(0x56ec9),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x56ed0);return;} }
case UINT32_C(0x56ecb): { /* mov ebx, 1 */ tick(s,UINT32_C(0x56ecb),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x56ed0): { /* mov eax, ebx */ tick(s,UINT32_C(0x56ed0),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x56ed2): { /* pop ecx */ tick(s,UINT32_C(0x56ed2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x56ed3): { /* pop ebx */ tick(s,UINT32_C(0x56ed3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x56ed4): { /* ret  */ tick(s,UINT32_C(0x56ed4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x56ed5): { /* push ebx */ tick(s,UINT32_C(0x56ed5),1); push(s,s->r[3],32); }
case UINT32_C(0x56ed6): { /* push edx */ tick(s,UINT32_C(0x56ed6),1); push(s,s->r[2],32); }
case UINT32_C(0x56ed7): { /* mov ebx, 1 */ tick(s,UINT32_C(0x56ed7),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x56edc): { /* xor edx, edx */ tick(s,UINT32_C(0x56edc),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x56ede): { /* call 0x55062 */ tick(s,UINT32_C(0x56ede),5); uint32_t target=UINT32_C(0x55062);push(s,UINT32_C(0x56ee3),32);s->ip=target;return; }
case UINT32_C(0x56ee3): { /* pop edx */ tick(s,UINT32_C(0x56ee3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x56ee4): { /* pop ebx */ tick(s,UINT32_C(0x56ee4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x56ee5): { /* ret  */ tick(s,UINT32_C(0x56ee5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x56ee6): { /* push ebx */ tick(s,UINT32_C(0x56ee6),1); push(s,s->r[3],32); }
case UINT32_C(0x56ee7): { /* push ecx */ tick(s,UINT32_C(0x56ee7),1); push(s,s->r[1],32); }
case UINT32_C(0x56ee8): { /* push esi */ tick(s,UINT32_C(0x56ee8),1); push(s,s->r[6],32); }
case UINT32_C(0x56ee9): { /* mov esi, eax */ tick(s,UINT32_C(0x56ee9),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x56eeb): { /* mov ecx, edx */ tick(s,UINT32_C(0x56eeb),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x56eed): { /* mov ebx, 0x20 */ tick(s,UINT32_C(0x56eed),5); s->r[3]=(UINT32_C(0x20)); }
case UINT32_C(0x56ef2): { /* xor edx, edx */ tick(s,UINT32_C(0x56ef2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x56ef4): { /* call 0x53c20 */ tick(s,UINT32_C(0x56ef4),5); uint32_t target=UINT32_C(0x53c20);push(s,UINT32_C(0x56ef9),32);s->ip=target;return; }
case UINT32_C(0x56ef9): { /* jmp 0x56f12 */ tick(s,UINT32_C(0x56ef9),2); s->ip=UINT32_C(0x56f12);return; }
case UINT32_C(0x56efb): { /* xor eax, eax */ tick(s,UINT32_C(0x56efb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56efd): { /* mov al, dl */ tick(s,UINT32_C(0x56efd),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x56eff): { /* and dl, 7 */ tick(s,UINT32_C(0x56eff),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x56f02): { /* movzx edx, dl */ tick(s,UINT32_C(0x56f02),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x56f05): { /* sar eax, 3 */ tick(s,UINT32_C(0x56f05),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x56f08): { /* mov dl, byte ptr [edx + 0x669ec] */ tick(s,UINT32_C(0x56f08),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x669ec) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x56f0e): { /* inc ecx */ tick(s,UINT32_C(0x56f0e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x56f0f): { /* or byte ptr [esi + eax], dl */ tick(s,UINT32_C(0x56f0f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),v,8); }
case UINT32_C(0x56f12): { /* mov dl, byte ptr [ecx] */ tick(s,UINT32_C(0x56f12),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x56f14): { /* test dl, dl */ tick(s,UINT32_C(0x56f14),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x56f16): { /* jne 0x56efb */ tick(s,UINT32_C(0x56f16),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x56efb);return;} }
case UINT32_C(0x56f18): { /* pop esi */ tick(s,UINT32_C(0x56f18),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x56f19): { /* pop ecx */ tick(s,UINT32_C(0x56f19),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x56f1a): { /* pop ebx */ tick(s,UINT32_C(0x56f1a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x56f1b): { /* ret  */ tick(s,UINT32_C(0x56f1b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x56f1c): { /* push edx */ tick(s,UINT32_C(0x56f1c),1); push(s,s->r[2],32); }
case UINT32_C(0x56f1d): { /* push ebp */ tick(s,UINT32_C(0x56f1d),1); push(s,s->r[5],32); }
case UINT32_C(0x56f1e): { /* mov ebp, esp */ tick(s,UINT32_C(0x56f1e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x56f20): { /* mov edx, dword ptr [0x6b408] */ tick(s,UINT32_C(0x56f20),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b408))),32)); }
case UINT32_C(0x56f26): { /* add edx, 3 */ tick(s,UINT32_C(0x56f26),3); uint32_t a=s->r[2],b=UINT32_C(0x3),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x56f29): { /* and dl, 0xfc */ tick(s,UINT32_C(0x56f29),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfc),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x56f2c): { /* call 0x578b8 */ tick(s,UINT32_C(0x56f2c),5); uint32_t target=UINT32_C(0x578b8);push(s,UINT32_C(0x56f31),32);s->ip=target;return; }
case UINT32_C(0x56f31): { /* cmp edx, eax */ tick(s,UINT32_C(0x56f31),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x56f33): { /* jae 0x56f3d */ tick(s,UINT32_C(0x56f33),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x56f3d);return;} }
case UINT32_C(0x56f35): { /* mov eax, edx */ tick(s,UINT32_C(0x56f35),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x56f37): { /* sub esp, eax */ tick(s,UINT32_C(0x56f37),2); uint32_t a=s->r[4],b=s->r[0],v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x56f39): { /* mov eax, esp */ tick(s,UINT32_C(0x56f39),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x56f3b): { /* jmp 0x56f3f */ tick(s,UINT32_C(0x56f3b),2); s->ip=UINT32_C(0x56f3f);return; }
case UINT32_C(0x56f3d): { /* xor eax, eax */ tick(s,UINT32_C(0x56f3d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56f3f): { /* mov edx, dword ptr [0x6b408] */ tick(s,UINT32_C(0x56f3f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b408))),32)); }
case UINT32_C(0x56f45): { /* add eax, edx */ tick(s,UINT32_C(0x56f45),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56f47): { /* mov dword ptr [0x6b40c], eax */ tick(s,UINT32_C(0x56f47),5); wr(s,(sb(s,3)+(UINT32_C(0x6b40c))),s->r[0],32); }
case UINT32_C(0x56f4c): { /* call 0x578c1 */ tick(s,UINT32_C(0x56f4c),5); uint32_t target=UINT32_C(0x578c1);push(s,UINT32_C(0x56f51),32);s->ip=target;return; }
case UINT32_C(0x56f51): { /* mov edx, dword ptr [0x7138c] */ tick(s,UINT32_C(0x56f51),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x7138c))),32)); }
case UINT32_C(0x56f57): { /* mov eax, dword ptr [0x71390] */ tick(s,UINT32_C(0x56f57),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71390))),32)); }
case UINT32_C(0x56f5c): { /* call 0x16ce0 */ tick(s,UINT32_C(0x56f5c),5); uint32_t target=UINT32_C(0x16ce0);push(s,UINT32_C(0x56f61),32);s->ip=target;return; }
case UINT32_C(0x56f61): { /* jmp 0x53ede */ tick(s,UINT32_C(0x56f61),5); s->ip=UINT32_C(0x53ede);return; }
case UINT32_C(0x56f66): { /* ret  */ tick(s,UINT32_C(0x56f66),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x56f68): { /* push esi */ tick(s,UINT32_C(0x56f68),1); push(s,s->r[6],32); }
case UINT32_C(0x56f69): { /* push edi */ tick(s,UINT32_C(0x56f69),1); push(s,s->r[7],32); }
case UINT32_C(0x56f6a): { /* push ebx */ tick(s,UINT32_C(0x56f6a),1); push(s,s->r[3],32); }
case UINT32_C(0x56f6b): { /* push es */ tick(s,UINT32_C(0x56f6b),1); push(s,s->seg[0],32); }
case UINT32_C(0x56f6c): { /* mov esi, 0x6b6f2 */ tick(s,UINT32_C(0x56f6c),5); s->r[6]=(UINT32_C(0x6b6f2)); }
case UINT32_C(0x56f71): { /* mov edi, 0x6b710 */ tick(s,UINT32_C(0x56f71),5); s->r[7]=(UINT32_C(0x6b710)); }
case UINT32_C(0x56f76): { /* mov ebx, edi */ tick(s,UINT32_C(0x56f76),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x56f78): { /* mov al, 0xff */ tick(s,UINT32_C(0x56f78),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xff)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x56f7a): { /* cmp esi, edi */ tick(s,UINT32_C(0x56f7a),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x56f7c): { /* jae 0x56f92 */ tick(s,UINT32_C(0x56f7c),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x56f92);return;} }
case UINT32_C(0x56f7e): { /* cmp byte ptr [esi], 2 */ tick(s,UINT32_C(0x56f7e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x56f81): { /* je 0x56f8d */ tick(s,UINT32_C(0x56f81),2); if((s->flags&ZF)){s->ip=UINT32_C(0x56f8d);return;} }
case UINT32_C(0x56f83): { /* cmp byte ptr [esi + 1], al */ tick(s,UINT32_C(0x56f83),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x56f86): { /* ja 0x56f8d */ tick(s,UINT32_C(0x56f86),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x56f8d);return;} }
case UINT32_C(0x56f88): { /* mov ebx, esi */ tick(s,UINT32_C(0x56f88),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x56f8a): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x56f8a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x56f8d): { /* add esi, 6 */ tick(s,UINT32_C(0x56f8d),3); uint32_t a=s->r[6],b=UINT32_C(0x6),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x56f90): { /* jmp 0x56f7a */ tick(s,UINT32_C(0x56f90),2); s->ip=UINT32_C(0x56f7a);return; }
case UINT32_C(0x56f92): { /* cmp ebx, edi */ tick(s,UINT32_C(0x56f92),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x56f94): { /* je 0x56fa6 */ tick(s,UINT32_C(0x56f94),2); if((s->flags&ZF)){s->ip=UINT32_C(0x56fa6);return;} }
case UINT32_C(0x56f96): { /* mov eax, dword ptr [ebx + 2] */ tick(s,UINT32_C(0x56f96),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),32)); }
case UINT32_C(0x56f99): { /* or eax, eax */ tick(s,UINT32_C(0x56f99),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56f9b): { /* je 0x56fa1 */ tick(s,UINT32_C(0x56f9b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x56fa1);return;} }
case UINT32_C(0x56f9d): { /* push ds */ tick(s,UINT32_C(0x56f9d),1); push(s,s->seg[3],32); }
case UINT32_C(0x56f9e): { /* pop es */ tick(s,UINT32_C(0x56f9e),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x56f9f): { /* call eax */ tick(s,UINT32_C(0x56f9f),2); uint32_t target=s->r[0];push(s,UINT32_C(0x56fa1),32);s->ip=target;return; }
case UINT32_C(0x56fa1): { /* mov byte ptr [ebx], 2 */ tick(s,UINT32_C(0x56fa1),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x2),8); }
case UINT32_C(0x56fa4): { /* jmp 0x56f6c */ tick(s,UINT32_C(0x56fa4),2); s->ip=UINT32_C(0x56f6c);return; }
case UINT32_C(0x56fa6): { /* pop es */ tick(s,UINT32_C(0x56fa6),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x56fa7): { /* pop ebx */ tick(s,UINT32_C(0x56fa7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x56fa8): { /* pop edi */ tick(s,UINT32_C(0x56fa8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x56fa9): { /* pop esi */ tick(s,UINT32_C(0x56fa9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x56faa): { /* ret  */ tick(s,UINT32_C(0x56faa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x56fab): { /* push esi */ tick(s,UINT32_C(0x56fab),1); push(s,s->r[6],32); }
case UINT32_C(0x56fac): { /* push edi */ tick(s,UINT32_C(0x56fac),1); push(s,s->r[7],32); }
case UINT32_C(0x56fad): { /* push ebx */ tick(s,UINT32_C(0x56fad),1); push(s,s->r[3],32); }
case UINT32_C(0x56fae): { /* push es */ tick(s,UINT32_C(0x56fae),1); push(s,s->seg[0],32); }
case UINT32_C(0x56faf): { /* mov esi, 0x6b710 */ tick(s,UINT32_C(0x56faf),5); s->r[6]=(UINT32_C(0x6b710)); }
case UINT32_C(0x56fb4): { /* mov edi, 0x6b716 */ tick(s,UINT32_C(0x56fb4),5); s->r[7]=(UINT32_C(0x6b716)); }
case UINT32_C(0x56fb9): { /* mov ebx, edi */ tick(s,UINT32_C(0x56fb9),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x56fbb): { /* mov al, 0 */ tick(s,UINT32_C(0x56fbb),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x56fbd): { /* cmp esi, edi */ tick(s,UINT32_C(0x56fbd),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x56fbf): { /* jae 0x56fd5 */ tick(s,UINT32_C(0x56fbf),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x56fd5);return;} }
case UINT32_C(0x56fc1): { /* cmp byte ptr [esi], 2 */ tick(s,UINT32_C(0x56fc1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x56fc4): { /* je 0x56fd0 */ tick(s,UINT32_C(0x56fc4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x56fd0);return;} }
case UINT32_C(0x56fc6): { /* cmp al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x56fc6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x56fc9): { /* ja 0x56fd0 */ tick(s,UINT32_C(0x56fc9),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x56fd0);return;} }
case UINT32_C(0x56fcb): { /* mov ebx, esi */ tick(s,UINT32_C(0x56fcb),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x56fcd): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x56fcd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x56fd0): { /* add esi, 6 */ tick(s,UINT32_C(0x56fd0),3); uint32_t a=s->r[6],b=UINT32_C(0x6),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x56fd3): { /* jmp 0x56fbd */ tick(s,UINT32_C(0x56fd3),2); s->ip=UINT32_C(0x56fbd);return; }
case UINT32_C(0x56fd5): { /* cmp ebx, edi */ tick(s,UINT32_C(0x56fd5),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x56fd7): { /* je 0x56fe9 */ tick(s,UINT32_C(0x56fd7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x56fe9);return;} }
case UINT32_C(0x56fd9): { /* mov eax, dword ptr [ebx + 2] */ tick(s,UINT32_C(0x56fd9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),32)); }
case UINT32_C(0x56fdc): { /* or eax, eax */ tick(s,UINT32_C(0x56fdc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x56fde): { /* je 0x56fe4 */ tick(s,UINT32_C(0x56fde),2); if((s->flags&ZF)){s->ip=UINT32_C(0x56fe4);return;} }
case UINT32_C(0x56fe0): { /* push ds */ tick(s,UINT32_C(0x56fe0),1); push(s,s->seg[3],32); }
case UINT32_C(0x56fe1): { /* pop es */ tick(s,UINT32_C(0x56fe1),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x56fe2): { /* call eax */ tick(s,UINT32_C(0x56fe2),2); uint32_t target=s->r[0];push(s,UINT32_C(0x56fe4),32);s->ip=target;return; }
case UINT32_C(0x56fe4): { /* mov byte ptr [ebx], 2 */ tick(s,UINT32_C(0x56fe4),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x2),8); }
case UINT32_C(0x56fe7): { /* jmp 0x56faf */ tick(s,UINT32_C(0x56fe7),2); s->ip=UINT32_C(0x56faf);return; }
case UINT32_C(0x56fe9): { /* pop es */ tick(s,UINT32_C(0x56fe9),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x56fea): { /* pop ebx */ tick(s,UINT32_C(0x56fea),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x56feb): { /* pop edi */ tick(s,UINT32_C(0x56feb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x56fec): { /* pop esi */ tick(s,UINT32_C(0x56fec),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x56fed): { /* ret  */ tick(s,UINT32_C(0x56fed),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x56fee): { /* push ebx */ tick(s,UINT32_C(0x56fee),1); push(s,s->r[3],32); }
case UINT32_C(0x56fef): { /* push ecx */ tick(s,UINT32_C(0x56fef),1); push(s,s->r[1],32); }
case UINT32_C(0x56ff0): { /* push edx */ tick(s,UINT32_C(0x56ff0),1); push(s,s->r[2],32); }
case UINT32_C(0x56ff1): { /* push esi */ tick(s,UINT32_C(0x56ff1),1); push(s,s->r[6],32); }
case UINT32_C(0x56ff2): { /* push ebp */ tick(s,UINT32_C(0x56ff2),1); push(s,s->r[5],32); }
case UINT32_C(0x56ff3): { /* mov ebp, esp */ tick(s,UINT32_C(0x56ff3),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x56ff5): { /* sub esp, 4 */ tick(s,UINT32_C(0x56ff5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x56ff8): { /* lea ebx, [ebp - 4] */ tick(s,UINT32_C(0x56ff8),3); s->r[3]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x56ffb): { /* mov eax, dword ptr [0x6b3f4] */ tick(s,UINT32_C(0x56ffb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b3f4))),32)); }
s->ip=UINT32_C(0x57000);return;
default: fail(s,"untranslated instruction address"); }}
