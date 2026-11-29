static void page_16(CPU *s) { switch(s->ip) {
case UINT32_C(0x16000): { /* add esp, 4 */ tick(s,UINT32_C(0x16000),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16003): { /* cmp edi, eax */ tick(s,UINT32_C(0x16003),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x16005): { /* je 0x16019 */ tick(s,UINT32_C(0x16005),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16019);return;} }
case UINT32_C(0x16007): { /* push ebx */ tick(s,UINT32_C(0x16007),1); push(s,s->r[3],32); }
case UINT32_C(0x16008): { /* call 0x15930 */ tick(s,UINT32_C(0x16008),5); uint32_t target=UINT32_C(0x15930);push(s,UINT32_C(0x1600d),32);s->ip=target;return; }
case UINT32_C(0x1600d): { /* add esp, 4 */ tick(s,UINT32_C(0x1600d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16010): { /* push eax */ tick(s,UINT32_C(0x16010),1); push(s,s->r[0],32); }
case UINT32_C(0x16011): { /* call 0x15a5c */ tick(s,UINT32_C(0x16011),5); uint32_t target=UINT32_C(0x15a5c);push(s,UINT32_C(0x16016),32);s->ip=target;return; }
case UINT32_C(0x16016): { /* add esp, 4 */ tick(s,UINT32_C(0x16016),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16019): { /* mov word ptr [0x6d4b6], si */ tick(s,UINT32_C(0x16019),7); wr(s,(sb(s,3)+(UINT32_C(0x6d4b6))),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x16020): { /* inc esi */ tick(s,UINT32_C(0x16020),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x16021): { /* mov word ptr [0x66bd4], si */ tick(s,UINT32_C(0x16021),7); wr(s,(sb(s,3)+(UINT32_C(0x66bd4))),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x16028): { /* movzx eax, si */ tick(s,UINT32_C(0x16028),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1602b): { /* mov edx, dword ptr [0x66bcc] */ tick(s,UINT32_C(0x1602b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66bcc))),32)); }
case UINT32_C(0x16031): { /* mov eax, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x16031),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x16034): { /* mov dword ptr [0x66be0], eax */ tick(s,UINT32_C(0x16034),5); wr(s,(sb(s,3)+(UINT32_C(0x66be0))),s->r[0],32); }
case UINT32_C(0x16039): { /* pop edi */ tick(s,UINT32_C(0x16039),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1603a): { /* pop esi */ tick(s,UINT32_C(0x1603a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1603b): { /* pop ebx */ tick(s,UINT32_C(0x1603b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1603c): { /* ret  */ tick(s,UINT32_C(0x1603c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16060): { /* mov dword ptr [0x6cce0], 0x6d6b4 */ tick(s,UINT32_C(0x16060),10); wr(s,(sb(s,3)+(UINT32_C(0x6cce0))),UINT32_C(0x6d6b4),32); }
case UINT32_C(0x1606a): { /* mov dword ptr [0x6ccdc], 0x6d6ae */ tick(s,UINT32_C(0x1606a),10); wr(s,(sb(s,3)+(UINT32_C(0x6ccdc))),UINT32_C(0x6d6ae),32); }
case UINT32_C(0x16074): { /* mov dword ptr [0x6ccf4], 0x6d6a0 */ tick(s,UINT32_C(0x16074),10); wr(s,(sb(s,3)+(UINT32_C(0x6ccf4))),UINT32_C(0x6d6a0),32); }
case UINT32_C(0x1607e): { /* mov dword ptr [0x6cd08], 0x6d690 */ tick(s,UINT32_C(0x1607e),10); wr(s,(sb(s,3)+(UINT32_C(0x6cd08))),UINT32_C(0x6d690),32); }
case UINT32_C(0x16088): { /* mov dword ptr [0x6cce8], 0x6d680 */ tick(s,UINT32_C(0x16088),10); wr(s,(sb(s,3)+(UINT32_C(0x6cce8))),UINT32_C(0x6d680),32); }
case UINT32_C(0x16092): { /* mov dword ptr [0x6ccfc], 0x6d670 */ tick(s,UINT32_C(0x16092),10); wr(s,(sb(s,3)+(UINT32_C(0x6ccfc))),UINT32_C(0x6d670),32); }
case UINT32_C(0x1609c): { /* mov dword ptr [0x6ccf0], 0x6d660 */ tick(s,UINT32_C(0x1609c),10); wr(s,(sb(s,3)+(UINT32_C(0x6ccf0))),UINT32_C(0x6d660),32); }
case UINT32_C(0x160a6): { /* mov dword ptr [0x6cd04], 0x6d650 */ tick(s,UINT32_C(0x160a6),10); wr(s,(sb(s,3)+(UINT32_C(0x6cd04))),UINT32_C(0x6d650),32); }
case UINT32_C(0x160b0): { /* mov dword ptr [0x6cce4], 0x6d640 */ tick(s,UINT32_C(0x160b0),10); wr(s,(sb(s,3)+(UINT32_C(0x6cce4))),UINT32_C(0x6d640),32); }
case UINT32_C(0x160ba): { /* mov dword ptr [0x6ccf8], 0x6d630 */ tick(s,UINT32_C(0x160ba),10); wr(s,(sb(s,3)+(UINT32_C(0x6ccf8))),UINT32_C(0x6d630),32); }
case UINT32_C(0x160c4): { /* mov dword ptr [0x6cd00], 0x6d626 */ tick(s,UINT32_C(0x160c4),10); wr(s,(sb(s,3)+(UINT32_C(0x6cd00))),UINT32_C(0x6d626),32); }
case UINT32_C(0x160ce): { /* mov dword ptr [0x6ccd0], 0x6d61c */ tick(s,UINT32_C(0x160ce),10); wr(s,(sb(s,3)+(UINT32_C(0x6ccd0))),UINT32_C(0x6d61c),32); }
case UINT32_C(0x160d8): { /* mov dword ptr [0x6cccc], 0x6d612 */ tick(s,UINT32_C(0x160d8),10); wr(s,(sb(s,3)+(UINT32_C(0x6cccc))),UINT32_C(0x6d612),32); }
case UINT32_C(0x160e2): { /* mov dword ptr [0x6ccd8], 0x6d600 */ tick(s,UINT32_C(0x160e2),10); wr(s,(sb(s,3)+(UINT32_C(0x6ccd8))),UINT32_C(0x6d600),32); }
case UINT32_C(0x160ec): { /* mov dword ptr [0x6ccd4], 0x6d5ec */ tick(s,UINT32_C(0x160ec),10); wr(s,(sb(s,3)+(UINT32_C(0x6ccd4))),UINT32_C(0x6d5ec),32); }
case UINT32_C(0x160f6): { /* mov dword ptr [0x6ccc4], 0x6d5cc */ tick(s,UINT32_C(0x160f6),10); wr(s,(sb(s,3)+(UINT32_C(0x6ccc4))),UINT32_C(0x6d5cc),32); }
case UINT32_C(0x16100): { /* mov dword ptr [0x6ccc8], 0x6d5ac */ tick(s,UINT32_C(0x16100),10); wr(s,(sb(s,3)+(UINT32_C(0x6ccc8))),UINT32_C(0x6d5ac),32); }
case UINT32_C(0x1610a): { /* mov dword ptr [0x6ccec], 0x6d598 */ tick(s,UINT32_C(0x1610a),10); wr(s,(sb(s,3)+(UINT32_C(0x6ccec))),UINT32_C(0x6d598),32); }
case UINT32_C(0x16114): { /* mov dword ptr [0x6ccb4], 0x6d584 */ tick(s,UINT32_C(0x16114),10); wr(s,(sb(s,3)+(UINT32_C(0x6ccb4))),UINT32_C(0x6d584),32); }
case UINT32_C(0x1611e): { /* mov dword ptr [0x6ccc0], 0x6d570 */ tick(s,UINT32_C(0x1611e),10); wr(s,(sb(s,3)+(UINT32_C(0x6ccc0))),UINT32_C(0x6d570),32); }
case UINT32_C(0x16128): { /* mov dword ptr [0x6ccb0], 0x6d55c */ tick(s,UINT32_C(0x16128),10); wr(s,(sb(s,3)+(UINT32_C(0x6ccb0))),UINT32_C(0x6d55c),32); }
case UINT32_C(0x16132): { /* mov word ptr [0x6d6b4], 0 */ tick(s,UINT32_C(0x16132),9); wr(s,(sb(s,3)+(UINT32_C(0x6d6b4))),UINT32_C(0x0),16); }
case UINT32_C(0x1613b): { /* mov word ptr [0x6d6ae], 1 */ tick(s,UINT32_C(0x1613b),9); wr(s,(sb(s,3)+(UINT32_C(0x6d6ae))),UINT32_C(0x1),16); }
case UINT32_C(0x16144): { /* mov word ptr [0x6d6a0], 2 */ tick(s,UINT32_C(0x16144),9); wr(s,(sb(s,3)+(UINT32_C(0x6d6a0))),UINT32_C(0x2),16); }
case UINT32_C(0x1614d): { /* mov byte ptr [0x6d6a6], 0 */ tick(s,UINT32_C(0x1614d),7); wr(s,(sb(s,3)+(UINT32_C(0x6d6a6))),UINT32_C(0x0),8); }
case UINT32_C(0x16154): { /* mov dword ptr [0x6d6a7], 1 */ tick(s,UINT32_C(0x16154),10); wr(s,(sb(s,3)+(UINT32_C(0x6d6a7))),UINT32_C(0x1),32); }
case UINT32_C(0x1615e): { /* mov byte ptr [0x6d6ab], 0 */ tick(s,UINT32_C(0x1615e),7); wr(s,(sb(s,3)+(UINT32_C(0x6d6ab))),UINT32_C(0x0),8); }
case UINT32_C(0x16165): { /* mov word ptr [0x6d690], 2 */ tick(s,UINT32_C(0x16165),9); wr(s,(sb(s,3)+(UINT32_C(0x6d690))),UINT32_C(0x2),16); }
case UINT32_C(0x1616e): { /* mov byte ptr [0x6d696], 1 */ tick(s,UINT32_C(0x1616e),7); wr(s,(sb(s,3)+(UINT32_C(0x6d696))),UINT32_C(0x1),8); }
case UINT32_C(0x16175): { /* movsx eax, byte ptr [0x66cdd] */ tick(s,UINT32_C(0x16175),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66cdd))),8),8)); }
case UINT32_C(0x1617c): { /* mov dword ptr [0x6d697], eax */ tick(s,UINT32_C(0x1617c),5); wr(s,(sb(s,3)+(UINT32_C(0x6d697))),s->r[0],32); }
case UINT32_C(0x16181): { /* mov byte ptr [0x6d69b], 0 */ tick(s,UINT32_C(0x16181),7); wr(s,(sb(s,3)+(UINT32_C(0x6d69b))),UINT32_C(0x0),8); }
case UINT32_C(0x16188): { /* mov word ptr [0x6d680], 2 */ tick(s,UINT32_C(0x16188),9); wr(s,(sb(s,3)+(UINT32_C(0x6d680))),UINT32_C(0x2),16); }
case UINT32_C(0x16191): { /* mov byte ptr [0x6d686], 2 */ tick(s,UINT32_C(0x16191),7); wr(s,(sb(s,3)+(UINT32_C(0x6d686))),UINT32_C(0x2),8); }
case UINT32_C(0x16198): { /* movsx eax, byte ptr [0x66cde] */ tick(s,UINT32_C(0x16198),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66cde))),8),8)); }
case UINT32_C(0x1619f): { /* mov dword ptr [0x6d687], eax */ tick(s,UINT32_C(0x1619f),5); wr(s,(sb(s,3)+(UINT32_C(0x6d687))),s->r[0],32); }
case UINT32_C(0x161a4): { /* mov byte ptr [0x6d68b], 0 */ tick(s,UINT32_C(0x161a4),7); wr(s,(sb(s,3)+(UINT32_C(0x6d68b))),UINT32_C(0x0),8); }
case UINT32_C(0x161ab): { /* mov word ptr [0x6d670], 2 */ tick(s,UINT32_C(0x161ab),9); wr(s,(sb(s,3)+(UINT32_C(0x6d670))),UINT32_C(0x2),16); }
case UINT32_C(0x161b4): { /* mov byte ptr [0x6d676], 3 */ tick(s,UINT32_C(0x161b4),7); wr(s,(sb(s,3)+(UINT32_C(0x6d676))),UINT32_C(0x3),8); }
case UINT32_C(0x161bb): { /* movsx eax, byte ptr [0x66cdf] */ tick(s,UINT32_C(0x161bb),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66cdf))),8),8)); }
case UINT32_C(0x161c2): { /* mov dword ptr [0x6d677], eax */ tick(s,UINT32_C(0x161c2),5); wr(s,(sb(s,3)+(UINT32_C(0x6d677))),s->r[0],32); }
case UINT32_C(0x161c7): { /* mov byte ptr [0x6d67b], 0 */ tick(s,UINT32_C(0x161c7),7); wr(s,(sb(s,3)+(UINT32_C(0x6d67b))),UINT32_C(0x0),8); }
case UINT32_C(0x161ce): { /* mov word ptr [0x6d660], 2 */ tick(s,UINT32_C(0x161ce),9); wr(s,(sb(s,3)+(UINT32_C(0x6d660))),UINT32_C(0x2),16); }
case UINT32_C(0x161d7): { /* mov byte ptr [0x6d666], 0 */ tick(s,UINT32_C(0x161d7),7); wr(s,(sb(s,3)+(UINT32_C(0x6d666))),UINT32_C(0x0),8); }
case UINT32_C(0x161de): { /* mov dword ptr [0x6d667], 1 */ tick(s,UINT32_C(0x161de),10); wr(s,(sb(s,3)+(UINT32_C(0x6d667))),UINT32_C(0x1),32); }
case UINT32_C(0x161e8): { /* mov byte ptr [0x6d66b], 1 */ tick(s,UINT32_C(0x161e8),7); wr(s,(sb(s,3)+(UINT32_C(0x6d66b))),UINT32_C(0x1),8); }
case UINT32_C(0x161ef): { /* mov word ptr [0x6d650], 2 */ tick(s,UINT32_C(0x161ef),9); wr(s,(sb(s,3)+(UINT32_C(0x6d650))),UINT32_C(0x2),16); }
case UINT32_C(0x161f8): { /* mov byte ptr [0x6d656], 1 */ tick(s,UINT32_C(0x161f8),7); wr(s,(sb(s,3)+(UINT32_C(0x6d656))),UINT32_C(0x1),8); }
case UINT32_C(0x161ff): { /* mov eax, dword ptr [0x6d697] */ tick(s,UINT32_C(0x161ff),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d697))),32)); }
case UINT32_C(0x16204): { /* mov dword ptr [0x6d657], eax */ tick(s,UINT32_C(0x16204),5); wr(s,(sb(s,3)+(UINT32_C(0x6d657))),s->r[0],32); }
case UINT32_C(0x16209): { /* mov byte ptr [0x6d65b], 1 */ tick(s,UINT32_C(0x16209),7); wr(s,(sb(s,3)+(UINT32_C(0x6d65b))),UINT32_C(0x1),8); }
case UINT32_C(0x16210): { /* mov word ptr [0x6d640], 2 */ tick(s,UINT32_C(0x16210),9); wr(s,(sb(s,3)+(UINT32_C(0x6d640))),UINT32_C(0x2),16); }
case UINT32_C(0x16219): { /* mov byte ptr [0x6d646], 2 */ tick(s,UINT32_C(0x16219),7); wr(s,(sb(s,3)+(UINT32_C(0x6d646))),UINT32_C(0x2),8); }
case UINT32_C(0x16220): { /* mov eax, dword ptr [0x6d687] */ tick(s,UINT32_C(0x16220),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d687))),32)); }
case UINT32_C(0x16225): { /* mov dword ptr [0x6d647], eax */ tick(s,UINT32_C(0x16225),5); wr(s,(sb(s,3)+(UINT32_C(0x6d647))),s->r[0],32); }
case UINT32_C(0x1622a): { /* mov byte ptr [0x6d64b], 1 */ tick(s,UINT32_C(0x1622a),7); wr(s,(sb(s,3)+(UINT32_C(0x6d64b))),UINT32_C(0x1),8); }
case UINT32_C(0x16231): { /* mov word ptr [0x6d630], 2 */ tick(s,UINT32_C(0x16231),9); wr(s,(sb(s,3)+(UINT32_C(0x6d630))),UINT32_C(0x2),16); }
case UINT32_C(0x1623a): { /* mov byte ptr [0x6d636], 3 */ tick(s,UINT32_C(0x1623a),7); wr(s,(sb(s,3)+(UINT32_C(0x6d636))),UINT32_C(0x3),8); }
case UINT32_C(0x16241): { /* mov eax, dword ptr [0x6d677] */ tick(s,UINT32_C(0x16241),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d677))),32)); }
case UINT32_C(0x16246): { /* mov dword ptr [0x6d637], eax */ tick(s,UINT32_C(0x16246),5); wr(s,(sb(s,3)+(UINT32_C(0x6d637))),s->r[0],32); }
case UINT32_C(0x1624b): { /* mov byte ptr [0x6d63b], 1 */ tick(s,UINT32_C(0x1624b),7); wr(s,(sb(s,3)+(UINT32_C(0x6d63b))),UINT32_C(0x1),8); }
case UINT32_C(0x16252): { /* mov word ptr [0x6d626], 3 */ tick(s,UINT32_C(0x16252),9); wr(s,(sb(s,3)+(UINT32_C(0x6d626))),UINT32_C(0x3),16); }
case UINT32_C(0x1625b): { /* mov byte ptr [0x6d62c], 4 */ tick(s,UINT32_C(0x1625b),7); wr(s,(sb(s,3)+(UINT32_C(0x6d62c))),UINT32_C(0x4),8); }
case UINT32_C(0x16262): { /* movsx ax, byte ptr [0x66ce0] */ tick(s,UINT32_C(0x16262),8); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce0))),8),8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1626a): { /* mov word ptr [0x6d62d], ax */ tick(s,UINT32_C(0x1626a),6); wr(s,(sb(s,3)+(UINT32_C(0x6d62d))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x16270): { /* mov word ptr [0x6d61c], 3 */ tick(s,UINT32_C(0x16270),9); wr(s,(sb(s,3)+(UINT32_C(0x6d61c))),UINT32_C(0x3),16); }
case UINT32_C(0x16279): { /* mov byte ptr [0x6d622], 5 */ tick(s,UINT32_C(0x16279),7); wr(s,(sb(s,3)+(UINT32_C(0x6d622))),UINT32_C(0x5),8); }
case UINT32_C(0x16280): { /* movsx ax, byte ptr [0x66ce1] */ tick(s,UINT32_C(0x16280),8); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce1))),8),8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x16288): { /* mov word ptr [0x6d623], ax */ tick(s,UINT32_C(0x16288),6); wr(s,(sb(s,3)+(UINT32_C(0x6d623))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1628e): { /* mov word ptr [0x6d612], 3 */ tick(s,UINT32_C(0x1628e),9); wr(s,(sb(s,3)+(UINT32_C(0x6d612))),UINT32_C(0x3),16); }
case UINT32_C(0x16297): { /* mov byte ptr [0x6d618], 6 */ tick(s,UINT32_C(0x16297),7); wr(s,(sb(s,3)+(UINT32_C(0x6d618))),UINT32_C(0x6),8); }
case UINT32_C(0x1629e): { /* movsx ax, byte ptr [0x66ce2] */ tick(s,UINT32_C(0x1629e),8); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce2))),8),8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x162a6): { /* mov word ptr [0x6d619], ax */ tick(s,UINT32_C(0x162a6),6); wr(s,(sb(s,3)+(UINT32_C(0x6d619))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x162ac): { /* mov word ptr [0x6d600], 5 */ tick(s,UINT32_C(0x162ac),9); wr(s,(sb(s,3)+(UINT32_C(0x6d600))),UINT32_C(0x5),16); }
case UINT32_C(0x162b5): { /* mov dword ptr [0x6d60a], 0x6d6ae */ tick(s,UINT32_C(0x162b5),10); wr(s,(sb(s,3)+(UINT32_C(0x6d60a))),UINT32_C(0x6d6ae),32); }
case UINT32_C(0x162bf): { /* movsx eax, byte ptr [0x66ce3] */ tick(s,UINT32_C(0x162bf),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce3))),8),8)); }
case UINT32_C(0x162c6): { /* mov dword ptr [0x6d60e], eax */ tick(s,UINT32_C(0x162c6),5); wr(s,(sb(s,3)+(UINT32_C(0x6d60e))),s->r[0],32); }
case UINT32_C(0x162cb): { /* mov word ptr [0x6d5ec], 5 */ tick(s,UINT32_C(0x162cb),9); wr(s,(sb(s,3)+(UINT32_C(0x6d5ec))),UINT32_C(0x5),16); }
case UINT32_C(0x162d4): { /* mov dword ptr [0x6d5f6], 0x6d6ae */ tick(s,UINT32_C(0x162d4),10); wr(s,(sb(s,3)+(UINT32_C(0x6d5f6))),UINT32_C(0x6d6ae),32); }
case UINT32_C(0x162de): { /* movsx eax, byte ptr [0x66ce4] */ tick(s,UINT32_C(0x162de),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce4))),8),8)); }
case UINT32_C(0x162e5): { /* mov dword ptr [0x6d5fa], eax */ tick(s,UINT32_C(0x162e5),5); wr(s,(sb(s,3)+(UINT32_C(0x6d5fa))),s->r[0],32); }
case UINT32_C(0x162ea): { /* mov word ptr [0x6d5cc], 0xf */ tick(s,UINT32_C(0x162ea),9); wr(s,(sb(s,3)+(UINT32_C(0x6d5cc))),UINT32_C(0xf),16); }
case UINT32_C(0x162f3): { /* mov dword ptr [0x6d5dc], 0x6d640 */ tick(s,UINT32_C(0x162f3),10); wr(s,(sb(s,3)+(UINT32_C(0x6d5dc))),UINT32_C(0x6d640),32); }
case UINT32_C(0x162fd): { /* mov byte ptr [0x6d5e4], 0 */ tick(s,UINT32_C(0x162fd),7); wr(s,(sb(s,3)+(UINT32_C(0x6d5e4))),UINT32_C(0x0),8); }
case UINT32_C(0x16304): { /* mov word ptr [0x6d5ac], 0xf */ tick(s,UINT32_C(0x16304),9); wr(s,(sb(s,3)+(UINT32_C(0x6d5ac))),UINT32_C(0xf),16); }
case UINT32_C(0x1630d): { /* push 0x6068c */ tick(s,UINT32_C(0x1630d),5); push(s,UINT32_C(0x6068c),32); }
case UINT32_C(0x16312): { /* call 0x15ad8 */ tick(s,UINT32_C(0x16312),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x16317),32);s->ip=target;return; }
case UINT32_C(0x16317): { /* add esp, 4 */ tick(s,UINT32_C(0x16317),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1631a): { /* mov word ptr [0x6d5b6], ax */ tick(s,UINT32_C(0x1631a),6); wr(s,(sb(s,3)+(UINT32_C(0x6d5b6))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x16320): { /* mov eax, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x16320),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x16325): { /* mov dword ptr [0x6d5bc], eax */ tick(s,UINT32_C(0x16325),5); wr(s,(sb(s,3)+(UINT32_C(0x6d5bc))),s->r[0],32); }
case UINT32_C(0x1632a): { /* mov byte ptr [0x6d5c4], 0 */ tick(s,UINT32_C(0x1632a),7); wr(s,(sb(s,3)+(UINT32_C(0x6d5c4))),UINT32_C(0x0),8); }
case UINT32_C(0x16331): { /* mov word ptr [0x6d598], 6 */ tick(s,UINT32_C(0x16331),9); wr(s,(sb(s,3)+(UINT32_C(0x6d598))),UINT32_C(0x6),16); }
case UINT32_C(0x1633a): { /* mov eax, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x1633a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32)); }
case UINT32_C(0x1633f): { /* mov dword ptr [0x6d59e], eax */ tick(s,UINT32_C(0x1633f),5); wr(s,(sb(s,3)+(UINT32_C(0x6d59e))),s->r[0],32); }
case UINT32_C(0x16344): { /* mov eax, dword ptr [0x6ccc4] */ tick(s,UINT32_C(0x16344),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccc4))),32)); }
case UINT32_C(0x16349): { /* mov dword ptr [0x6d5a2], eax */ tick(s,UINT32_C(0x16349),5); wr(s,(sb(s,3)+(UINT32_C(0x6d5a2))),s->r[0],32); }
case UINT32_C(0x1634e): { /* mov byte ptr [0x6d5a7], 1 */ tick(s,UINT32_C(0x1634e),7); wr(s,(sb(s,3)+(UINT32_C(0x6d5a7))),UINT32_C(0x1),8); }
case UINT32_C(0x16355): { /* mov word ptr [0x6d584], 0xb */ tick(s,UINT32_C(0x16355),9); wr(s,(sb(s,3)+(UINT32_C(0x6d584))),UINT32_C(0xb),16); }
case UINT32_C(0x1635e): { /* mov eax, dword ptr [0x6ccf4] */ tick(s,UINT32_C(0x1635e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccf4))),32)); }
case UINT32_C(0x16363): { /* mov dword ptr [0x6d58c], eax */ tick(s,UINT32_C(0x16363),5); wr(s,(sb(s,3)+(UINT32_C(0x6d58c))),s->r[0],32); }
case UINT32_C(0x16368): { /* push 0x60690 */ tick(s,UINT32_C(0x16368),5); push(s,UINT32_C(0x60690),32); }
case UINT32_C(0x1636d): { /* call 0x15ad8 */ tick(s,UINT32_C(0x1636d),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x16372),32);s->ip=target;return; }
case UINT32_C(0x16372): { /* add esp, 4 */ tick(s,UINT32_C(0x16372),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16375): { /* mov word ptr [0x6d592], ax */ tick(s,UINT32_C(0x16375),6); wr(s,(sb(s,3)+(UINT32_C(0x6d592))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1637b): { /* mov word ptr [0x6d570], 0xb */ tick(s,UINT32_C(0x1637b),9); wr(s,(sb(s,3)+(UINT32_C(0x6d570))),UINT32_C(0xb),16); }
case UINT32_C(0x16384): { /* mov eax, dword ptr [0x6cce8] */ tick(s,UINT32_C(0x16384),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce8))),32)); }
case UINT32_C(0x16389): { /* mov dword ptr [0x6d578], eax */ tick(s,UINT32_C(0x16389),5); wr(s,(sb(s,3)+(UINT32_C(0x6d578))),s->r[0],32); }
case UINT32_C(0x1638e): { /* mov word ptr [0x6d55c], 0xb */ tick(s,UINT32_C(0x1638e),9); wr(s,(sb(s,3)+(UINT32_C(0x6d55c))),UINT32_C(0xb),16); }
case UINT32_C(0x16397): { /* mov eax, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x16397),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x1639c): { /* mov dword ptr [0x6d564], eax */ tick(s,UINT32_C(0x1639c),5); wr(s,(sb(s,3)+(UINT32_C(0x6d564))),s->r[0],32); }
case UINT32_C(0x163a1): { /* ret  */ tick(s,UINT32_C(0x163a1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x163a4): { /* call 0x16060 */ tick(s,UINT32_C(0x163a4),5); uint32_t target=UINT32_C(0x16060);push(s,UINT32_C(0x163a9),32);s->ip=target;return; }
case UINT32_C(0x163a9): { /* call 0x126d0 */ tick(s,UINT32_C(0x163a9),5); uint32_t target=UINT32_C(0x126d0);push(s,UINT32_C(0x163ae),32);s->ip=target;return; }
case UINT32_C(0x163ae): { /* call 0x129fc */ tick(s,UINT32_C(0x163ae),5); uint32_t target=UINT32_C(0x129fc);push(s,UINT32_C(0x163b3),32);s->ip=target;return; }
case UINT32_C(0x163b3): { /* call 0x12a54 */ tick(s,UINT32_C(0x163b3),5); uint32_t target=UINT32_C(0x12a54);push(s,UINT32_C(0x163b8),32);s->ip=target;return; }
case UINT32_C(0x163b8): { /* call 0x12c28 */ tick(s,UINT32_C(0x163b8),5); uint32_t target=UINT32_C(0x12c28);push(s,UINT32_C(0x163bd),32);s->ip=target;return; }
case UINT32_C(0x163bd): { /* call 0x13910 */ tick(s,UINT32_C(0x163bd),5); uint32_t target=UINT32_C(0x13910);push(s,UINT32_C(0x163c2),32);s->ip=target;return; }
case UINT32_C(0x163c2): { /* call 0x1513c */ tick(s,UINT32_C(0x163c2),5); uint32_t target=UINT32_C(0x1513c);push(s,UINT32_C(0x163c7),32);s->ip=target;return; }
case UINT32_C(0x163c7): { /* jmp 0x179d0 */ tick(s,UINT32_C(0x163c7),5); s->ip=UINT32_C(0x179d0);return; }
case UINT32_C(0x163cc): { /* call 0x152fc */ tick(s,UINT32_C(0x163cc),5); uint32_t target=UINT32_C(0x152fc);push(s,UINT32_C(0x163d1),32);s->ip=target;return; }
case UINT32_C(0x163d1): { /* call 0x13b5c */ tick(s,UINT32_C(0x163d1),5); uint32_t target=UINT32_C(0x13b5c);push(s,UINT32_C(0x163d6),32);s->ip=target;return; }
case UINT32_C(0x163d6): { /* jmp 0x14db0 */ tick(s,UINT32_C(0x163d6),5); s->ip=UINT32_C(0x14db0);return; }
case UINT32_C(0x163dc): { /* dec edx */ tick(s,UINT32_C(0x163dc),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x163dd): { /* add dword ptr fs:[eax], eax */ tick(s,UINT32_C(0x163dd),3); uint32_t a=rd(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x163e0): { /* push edx */ tick(s,UINT32_C(0x163e0),1); push(s,s->r[2],32); }
case UINT32_C(0x163e1): { /* add dword ptr fs:[eax], eax */ tick(s,UINT32_C(0x163e1),3); uint32_t a=rd(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x163e4): { /* push edx */ tick(s,UINT32_C(0x163e4),1); push(s,s->r[2],32); }
case UINT32_C(0x163e5): { /* add dword ptr fs:[eax], eax */ tick(s,UINT32_C(0x163e5),3); uint32_t a=rd(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x163e8): { /* push edx */ tick(s,UINT32_C(0x163e8),1); push(s,s->r[2],32); }
case UINT32_C(0x163e9): { /* add dword ptr fs:[eax], eax */ tick(s,UINT32_C(0x163e9),3); uint32_t a=rd(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x163ec): { /* push edx */ tick(s,UINT32_C(0x163ec),1); push(s,s->r[2],32); }
case UINT32_C(0x163ed): { /* add dword ptr fs:[eax], eax */ tick(s,UINT32_C(0x163ed),3); uint32_t a=rd(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x163f0): { /* dec edx */ tick(s,UINT32_C(0x163f0),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x163f1): { /* add dword ptr fs:[eax], eax */ tick(s,UINT32_C(0x163f1),3); uint32_t a=rd(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x163f4): { /* push edx */ tick(s,UINT32_C(0x163f4),1); push(s,s->r[2],32); }
case UINT32_C(0x163f5): { /* add dword ptr fs:[eax], eax */ tick(s,UINT32_C(0x163f5),3); uint32_t a=rd(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x163f8): { /* dec edx */ tick(s,UINT32_C(0x163f8),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x163f9): { /* add dword ptr fs:[eax], eax */ tick(s,UINT32_C(0x163f9),3); uint32_t a=rd(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x163fc): { /* dec edx */ tick(s,UINT32_C(0x163fc),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x163fd): { /* add dword ptr fs:[eax], eax */ tick(s,UINT32_C(0x163fd),3); uint32_t a=rd(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16400): { /* dec edx */ tick(s,UINT32_C(0x16400),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x16401): { /* add dword ptr fs:[eax], eax */ tick(s,UINT32_C(0x16401),3); uint32_t a=rd(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16404): { /* bound esp, qword ptr [ecx + eax] */ tick(s,UINT32_C(0x16404),4); fail(s,"unsupported bound"); }
case UINT32_C(0x16408): { /* bound esp, qword ptr [ecx + eax] */ tick(s,UINT32_C(0x16408),4); fail(s,"unsupported bound"); }
case UINT32_C(0x1640c): { /* push 0x46000164 */ tick(s,UINT32_C(0x1640c),5); push(s,UINT32_C(0x46000164),32); }
case UINT32_C(0x16411): { /* add dword ptr fs:[eax], eax */ tick(s,UINT32_C(0x16411),3); uint32_t a=rd(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16414): { /* inc esi */ tick(s,UINT32_C(0x16414),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x16415): { /* add dword ptr fs:[eax], eax */ tick(s,UINT32_C(0x16415),3); uint32_t a=rd(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16418): { /* inc esi */ tick(s,UINT32_C(0x16418),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x16419): { /* add dword ptr fs:[eax], eax */ tick(s,UINT32_C(0x16419),3); uint32_t a=rd(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1641c): { /* push 0x5a000164 */ tick(s,UINT32_C(0x1641c),5); push(s,UINT32_C(0x5a000164),32); }
case UINT32_C(0x16421): { /* add dword ptr fs:[eax], eax */ tick(s,UINT32_C(0x16421),3); uint32_t a=rd(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16424): { /* push ebx */ tick(s,UINT32_C(0x16424),1); push(s,s->r[3],32); }
case UINT32_C(0x16425): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x16425),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x16429): { /* call 0x165c0 */ tick(s,UINT32_C(0x16429),5); uint32_t target=UINT32_C(0x165c0);push(s,UINT32_C(0x1642e),32);s->ip=target;return; }
case UINT32_C(0x1642e): { /* mov word ptr [ebx + 2], ax */ tick(s,UINT32_C(0x1642e),4); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x16432): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x16432),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x16435): { /* cmp ax, 0x11 */ tick(s,UINT32_C(0x16435),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x11),v=alu(s,2,a,b,16); }
case UINT32_C(0x16439): { /* ja 0x16468 */ tick(s,UINT32_C(0x16439),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x16468);return;} }
case UINT32_C(0x1643b): { /* movzx eax, ax */ tick(s,UINT32_C(0x1643b),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1643e): { /* jmp dword ptr cs:[eax*4 + 0x163dc] */ tick(s,UINT32_C(0x1643e),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x163dc) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x16446): { /* mov byte ptr [ebx + 0xd], 0 */ tick(s,UINT32_C(0x16446),4); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x1644a): { /* mov word ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x1644a),6); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),UINT32_C(0x0),16); }
case UINT32_C(0x16450): { /* jmp 0x16468 */ tick(s,UINT32_C(0x16450),2); s->ip=UINT32_C(0x16468);return; }
case UINT32_C(0x16452): { /* mov word ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x16452),6); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),UINT32_C(0x0),16); }
case UINT32_C(0x16458): { /* jmp 0x16468 */ tick(s,UINT32_C(0x16458),2); s->ip=UINT32_C(0x16468);return; }
case UINT32_C(0x1645a): { /* mov word ptr [ebx + 0xa], 0 */ tick(s,UINT32_C(0x1645a),6); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),UINT32_C(0x0),16); }
case UINT32_C(0x16460): { /* jmp 0x16468 */ tick(s,UINT32_C(0x16460),2); s->ip=UINT32_C(0x16468);return; }
case UINT32_C(0x16462): { /* mov word ptr [ebx + 0xc], 0 */ tick(s,UINT32_C(0x16462),6); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),UINT32_C(0x0),16); }
case UINT32_C(0x16468): { /* cmp word ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x16468),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x1646d): { /* je 0x16477 */ tick(s,UINT32_C(0x1646d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16477);return;} }
case UINT32_C(0x1646f): { /* push ebx */ tick(s,UINT32_C(0x1646f),1); push(s,s->r[3],32); }
case UINT32_C(0x16470): { /* push 0x66be8 */ tick(s,UINT32_C(0x16470),5); push(s,UINT32_C(0x66be8),32); }
case UINT32_C(0x16475): { /* jmp 0x1647d */ tick(s,UINT32_C(0x16475),2); s->ip=UINT32_C(0x1647d);return; }
case UINT32_C(0x16477): { /* push ebx */ tick(s,UINT32_C(0x16477),1); push(s,s->r[3],32); }
case UINT32_C(0x16478): { /* push 0x66bf8 */ tick(s,UINT32_C(0x16478),5); push(s,UINT32_C(0x66bf8),32); }
case UINT32_C(0x1647d): { /* call 0x17acc */ tick(s,UINT32_C(0x1647d),5); uint32_t target=UINT32_C(0x17acc);push(s,UINT32_C(0x16482),32);s->ip=target;return; }
case UINT32_C(0x16482): { /* add esp, 8 */ tick(s,UINT32_C(0x16482),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16485): { /* pop ebx */ tick(s,UINT32_C(0x16485),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16486): { /* ret  */ tick(s,UINT32_C(0x16486),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16488): { /* mov ebp, 0xf0000164 */ tick(s,UINT32_C(0x16488),5); s->r[5]=(UINT32_C(0xf0000164)); }
case UINT32_C(0x1648d): { /* add dword ptr fs:[eax], eax */ tick(s,UINT32_C(0x1648d),3); uint32_t a=rd(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16490): { /* in al, dx */ tick(s,UINT32_C(0x16490),1); fail(s,"unsupported in"); }
case UINT32_C(0x16491): { /* add dword ptr fs:[eax], eax */ tick(s,UINT32_C(0x16491),3); uint32_t a=rd(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16494): { /* ret  */ tick(s,UINT32_C(0x16494),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1649c): { /* push ebx */ tick(s,UINT32_C(0x1649c),1); push(s,s->r[3],32); }
case UINT32_C(0x1649d): { /* push esi */ tick(s,UINT32_C(0x1649d),1); push(s,s->r[6],32); }
case UINT32_C(0x1649e): { /* mov esi, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1649e),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x164a2): { /* mov ebx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x164a2),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x164a6): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x164a6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x164a9): { /* sub eax, 0xb */ tick(s,UINT32_C(0x164a9),3); uint32_t a=s->r[0],b=UINT32_C(0xb),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x164ac): { /* cmp ax, 4 */ tick(s,UINT32_C(0x164ac),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x164b0): { /* ja 0x164f0 */ tick(s,UINT32_C(0x164b0),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x164f0);return;} }
case UINT32_C(0x164b2): { /* movzx eax, ax */ tick(s,UINT32_C(0x164b2),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x164b5): { /* jmp dword ptr cs:[eax*4 + 0x16488] */ tick(s,UINT32_C(0x164b5),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x16488) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x164bd): { /* mov word ptr [ebx + 0xe], si */ tick(s,UINT32_C(0x164bd),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x164c1): { /* jmp 0x164f0 */ tick(s,UINT32_C(0x164c1),2); s->ip=UINT32_C(0x164f0);return; }
case UINT32_C(0x164c3): { /* mov word ptr [ebx + 0xa], si */ tick(s,UINT32_C(0x164c3),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x164c7): { /* cmp byte ptr [0x66d59], 0 */ tick(s,UINT32_C(0x164c7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d59))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x164ce): { /* je 0x164f0 */ tick(s,UINT32_C(0x164ce),2); if((s->flags&ZF)){s->ip=UINT32_C(0x164f0);return;} }
case UINT32_C(0x164d0): { /* movzx eax, si */ tick(s,UINT32_C(0x164d0),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x164d3): { /* push eax */ tick(s,UINT32_C(0x164d3),1); push(s,s->r[0],32); }
case UINT32_C(0x164d4): { /* call 0x15ed0 */ tick(s,UINT32_C(0x164d4),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x164d9),32);s->ip=target;return; }
case UINT32_C(0x164d9): { /* add esp, 4 */ tick(s,UINT32_C(0x164d9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x164dc): { /* cmp byte ptr [eax], 0x40 */ tick(s,UINT32_C(0x164dc),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x164df): { /* je 0x164f0 */ tick(s,UINT32_C(0x164df),2); if((s->flags&ZF)){s->ip=UINT32_C(0x164f0);return;} }
case UINT32_C(0x164e1): { /* push ebx */ tick(s,UINT32_C(0x164e1),1); push(s,s->r[3],32); }
case UINT32_C(0x164e2): { /* call 0x1558c */ tick(s,UINT32_C(0x164e2),5); uint32_t target=UINT32_C(0x1558c);push(s,UINT32_C(0x164e7),32);s->ip=target;return; }
case UINT32_C(0x164e7): { /* add esp, 4 */ tick(s,UINT32_C(0x164e7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x164ea): { /* jmp 0x164f0 */ tick(s,UINT32_C(0x164ea),2); s->ip=UINT32_C(0x164f0);return; }
case UINT32_C(0x164ec): { /* mov word ptr [ebx + 0xa], si */ tick(s,UINT32_C(0x164ec),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x164f0): { /* push ebx */ tick(s,UINT32_C(0x164f0),1); push(s,s->r[3],32); }
case UINT32_C(0x164f1): { /* movzx eax, si */ tick(s,UINT32_C(0x164f1),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x164f4): { /* push eax */ tick(s,UINT32_C(0x164f4),1); push(s,s->r[0],32); }
case UINT32_C(0x164f5): { /* call 0x16c44 */ tick(s,UINT32_C(0x164f5),5); uint32_t target=UINT32_C(0x16c44);push(s,UINT32_C(0x164fa),32);s->ip=target;return; }
case UINT32_C(0x164fa): { /* add esp, 8 */ tick(s,UINT32_C(0x164fa),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x164fd): { /* pop esi */ tick(s,UINT32_C(0x164fd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x164fe): { /* pop ebx */ tick(s,UINT32_C(0x164fe),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x164ff): { /* ret  */ tick(s,UINT32_C(0x164ff),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16500): { /* push 1 */ tick(s,UINT32_C(0x16500),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x16502): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x16502),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x16507): { /* push eax */ tick(s,UINT32_C(0x16507),1); push(s,s->r[0],32); }
case UINT32_C(0x16508): { /* call 0x12984 */ tick(s,UINT32_C(0x16508),5); uint32_t target=UINT32_C(0x12984);push(s,UINT32_C(0x1650d),32);s->ip=target;return; }
case UINT32_C(0x1650d): { /* add esp, 8 */ tick(s,UINT32_C(0x1650d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16510): { /* ret  */ tick(s,UINT32_C(0x16510),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16514): { /* mov edx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x16514),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x16518): { /* cmp edx, 1 */ tick(s,UINT32_C(0x16518),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1651b): { /* jb 0x16546 */ tick(s,UINT32_C(0x1651b),2); if((s->flags&CF)){s->ip=UINT32_C(0x16546);return;} }
case UINT32_C(0x1651d): { /* cmp edx, 2 */ tick(s,UINT32_C(0x1651d),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x16520): { /* jbe 0x16528 */ tick(s,UINT32_C(0x16520),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x16528);return;} }
case UINT32_C(0x16522): { /* cmp edx, 3 */ tick(s,UINT32_C(0x16522),3); uint32_t a=s->r[2],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x16525): { /* je 0x16538 */ tick(s,UINT32_C(0x16525),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16538);return;} }
case UINT32_C(0x16527): { /* ret  */ tick(s,UINT32_C(0x16527),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16528): { /* push edx */ tick(s,UINT32_C(0x16528),1); push(s,s->r[2],32); }
case UINT32_C(0x16529): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x16529),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x1652e): { /* push eax */ tick(s,UINT32_C(0x1652e),1); push(s,s->r[0],32); }
case UINT32_C(0x1652f): { /* call 0x12984 */ tick(s,UINT32_C(0x1652f),5); uint32_t target=UINT32_C(0x12984);push(s,UINT32_C(0x16534),32);s->ip=target;return; }
case UINT32_C(0x16534): { /* add esp, 8 */ tick(s,UINT32_C(0x16534),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16537): { /* ret  */ tick(s,UINT32_C(0x16537),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16538): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x16538),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x1653d): { /* push eax */ tick(s,UINT32_C(0x1653d),1); push(s,s->r[0],32); }
case UINT32_C(0x1653e): { /* call 0x12c10 */ tick(s,UINT32_C(0x1653e),5); uint32_t target=UINT32_C(0x12c10);push(s,UINT32_C(0x16543),32);s->ip=target;return; }
case UINT32_C(0x16543): { /* add esp, 4 */ tick(s,UINT32_C(0x16543),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16546): { /* ret  */ tick(s,UINT32_C(0x16546),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16550): { /* mov ah, 0x65 */ tick(s,UINT32_C(0x16550),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x65)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x16552): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x16552),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16554): { /* mov edi, 0xbf000165 */ tick(s,UINT32_C(0x16554),5); s->r[7]=(UINT32_C(0xbf000165)); }
case UINT32_C(0x16559): { /* add dword ptr gs:[eax], eax */ tick(s,UINT32_C(0x16559),3); uint32_t a=rd(s,(sb(s,5)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,5)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1655c): { /* mov edi, 0xbf000165 */ tick(s,UINT32_C(0x1655c),5); s->r[7]=(UINT32_C(0xbf000165)); }
case UINT32_C(0x16561): { /* add dword ptr gs:[eax], eax */ tick(s,UINT32_C(0x16561),3); uint32_t a=rd(s,(sb(s,5)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,5)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16564): { /* mov ah, 0x65 */ tick(s,UINT32_C(0x16564),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x65)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x16566): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x16566),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16568): { /* mov edi, 0xb7000165 */ tick(s,UINT32_C(0x16568),5); s->r[7]=(UINT32_C(0xb7000165)); }
case UINT32_C(0x1656d): { /* add dword ptr gs:[eax], eax */ tick(s,UINT32_C(0x1656d),3); uint32_t a=rd(s,(sb(s,5)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,5)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16570): { /* mov bh, 0x65 */ tick(s,UINT32_C(0x16570),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x65)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x16572): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x16572),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16574): { /* mov bh, 0x65 */ tick(s,UINT32_C(0x16574),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x65)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x16576): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x16576),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16578): { /* mov edi, 0xb4000165 */ tick(s,UINT32_C(0x16578),5); s->r[7]=(UINT32_C(0xb4000165)); }
case UINT32_C(0x1657d): { /* add dword ptr gs:[eax], eax */ tick(s,UINT32_C(0x1657d),3); uint32_t a=rd(s,(sb(s,5)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,5)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16580): { /* mov edi, 0xb4000165 */ tick(s,UINT32_C(0x16580),5); s->r[7]=(UINT32_C(0xb4000165)); }
case UINT32_C(0x16585): { /* add dword ptr gs:[eax], eax */ tick(s,UINT32_C(0x16585),3); uint32_t a=rd(s,(sb(s,5)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,5)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16588): { /* mov ah, 0x65 */ tick(s,UINT32_C(0x16588),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x65)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1658a): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1658a),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1658c): { /* mov ah, 0x65 */ tick(s,UINT32_C(0x1658c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x65)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1658e): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1658e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16590): { /* mov ah, 0x65 */ tick(s,UINT32_C(0x16590),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x65)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x16592): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x16592),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16594): { /* mov edx, 0xbd000165 */ tick(s,UINT32_C(0x16594),5); s->r[2]=(UINT32_C(0xbd000165)); }
case UINT32_C(0x16599): { /* add dword ptr gs:[eax], eax */ tick(s,UINT32_C(0x16599),3); uint32_t a=rd(s,(sb(s,5)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,5)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1659c): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1659c),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x165a0): { /* mov dx, word ptr [edx] */ tick(s,UINT32_C(0x165a0),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x165a3): { /* cmp dx, 0x12 */ tick(s,UINT32_C(0x165a3),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x12),v=alu(s,2,a,b,16); }
case UINT32_C(0x165a7): { /* ja 0x165bf */ tick(s,UINT32_C(0x165a7),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x165bf);return;} }
case UINT32_C(0x165a9): { /* movzx edx, dx */ tick(s,UINT32_C(0x165a9),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x165ac): { /* jmp dword ptr cs:[edx*4 + 0x16550] */ tick(s,UINT32_C(0x165ac),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x16550) + (s->r[2] * 4u))),32);return; }
case UINT32_C(0x165b4): { /* mov al, 1 */ tick(s,UINT32_C(0x165b4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x165b6): { /* ret  */ tick(s,UINT32_C(0x165b6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x165b7): { /* mov al, 2 */ tick(s,UINT32_C(0x165b7),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x165b9): { /* ret  */ tick(s,UINT32_C(0x165b9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x165ba): { /* mov al, 4 */ tick(s,UINT32_C(0x165ba),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x165bc): { /* ret  */ tick(s,UINT32_C(0x165bc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x165bd): { /* mov al, 3 */ tick(s,UINT32_C(0x165bd),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x165bf): { /* ret  */ tick(s,UINT32_C(0x165bf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x165c0): { /* cmp word ptr [0x66ae2], 0 */ tick(s,UINT32_C(0x165c0),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66ae2))),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x165c8): { /* je 0x165dc */ tick(s,UINT32_C(0x165c8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x165dc);return;} }
case UINT32_C(0x165ca): { /* movzx eax, word ptr [0x66ae2] */ tick(s,UINT32_C(0x165ca),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66ae2))),16)); }
case UINT32_C(0x165d1): { /* mov edx, dword ptr [0x66adc] */ tick(s,UINT32_C(0x165d1),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66adc))),32)); }
case UINT32_C(0x165d7): { /* mov eax, dword ptr [edx + eax*4 - 4] */ tick(s,UINT32_C(0x165d7),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x165db): { /* ret  */ tick(s,UINT32_C(0x165db),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x165dc): { /* xor eax, eax */ tick(s,UINT32_C(0x165dc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x165de): { /* ret  */ tick(s,UINT32_C(0x165de),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x165e0): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x165e0),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x165e4): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x165e4),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x165e7): { /* cmp dx, 0xe */ tick(s,UINT32_C(0x165e7),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x165eb): { /* jb 0x16604 */ tick(s,UINT32_C(0x165eb),2); if((s->flags&CF)){s->ip=UINT32_C(0x16604);return;} }
case UINT32_C(0x165ed): { /* jbe 0x16619 */ tick(s,UINT32_C(0x165ed),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x16619);return;} }
case UINT32_C(0x165ef): { /* cmp dx, 0xf */ tick(s,UINT32_C(0x165ef),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x165f3): { /* jbe 0x16619 */ tick(s,UINT32_C(0x165f3),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x16619);return;} }
case UINT32_C(0x165f5): { /* cmp dx, 0x17 */ tick(s,UINT32_C(0x165f5),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x165f9): { /* jb 0x16622 */ tick(s,UINT32_C(0x165f9),2); if((s->flags&CF)){s->ip=UINT32_C(0x16622);return;} }
case UINT32_C(0x165fb): { /* cmp dx, 0x18 */ tick(s,UINT32_C(0x165fb),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x165ff): { /* jbe 0x1661d */ tick(s,UINT32_C(0x165ff),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1661d);return;} }
case UINT32_C(0x16601): { /* xor al, al */ tick(s,UINT32_C(0x16601),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16603): { /* ret  */ tick(s,UINT32_C(0x16603),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16604): { /* test dx, dx */ tick(s,UINT32_C(0x16604),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x16607): { /* jbe 0x16612 */ tick(s,UINT32_C(0x16607),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x16612);return;} }
case UINT32_C(0x16609): { /* cmp dx, 0xd */ tick(s,UINT32_C(0x16609),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x1660d): { /* je 0x16615 */ tick(s,UINT32_C(0x1660d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16615);return;} }
case UINT32_C(0x1660f): { /* xor al, al */ tick(s,UINT32_C(0x1660f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16611): { /* ret  */ tick(s,UINT32_C(0x16611),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16612): { /* mov al, 3 */ tick(s,UINT32_C(0x16612),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16614): { /* ret  */ tick(s,UINT32_C(0x16614),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16615): { /* mov al, byte ptr [eax + 0x16] */ tick(s,UINT32_C(0x16615),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x16) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16618): { /* ret  */ tick(s,UINT32_C(0x16618),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16619): { /* mov al, byte ptr [eax + 0x18] */ tick(s,UINT32_C(0x16619),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1661c): { /* ret  */ tick(s,UINT32_C(0x1661c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1661d): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1661d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x16620): { /* jmp 0x165e4 */ tick(s,UINT32_C(0x16620),2); s->ip=UINT32_C(0x165e4);return; }
case UINT32_C(0x16622): { /* xor al, al */ tick(s,UINT32_C(0x16622),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16624): { /* ret  */ tick(s,UINT32_C(0x16624),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16628): { /* cwde  */ tick(s,UINT32_C(0x16628),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x16629): { /* add word ptr [eax], ax */ tick(s,UINT32_C(0x16629),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,16); }
case UINT32_C(0x1662c): { /* cmpsd dword ptr [esi], dword ptr es:[edi] */ tick(s,UINT32_C(0x1662c),1); stringop(s,3,32,0,3,32); }
case UINT32_C(0x1662d): { /* add word ptr [eax], ax */ tick(s,UINT32_C(0x1662d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,16); }
case UINT32_C(0x16630): { /* push eax */ tick(s,UINT32_C(0x16630),1); push(s,s->r[0],32); }
case UINT32_C(0x16631): { /* add dword ptr [bx + si], eax */ tick(s,UINT32_C(0x16631),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,32); }
case UINT32_C(0x16634): { /* nop  */ tick(s,UINT32_C(0x16634),1);  }
case UINT32_C(0x16635): { /* add dword ptr [bx + si], eax */ tick(s,UINT32_C(0x16635),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,32); }
case UINT32_C(0x16638): { /* nop  */ tick(s,UINT32_C(0x16638),1);  }
case UINT32_C(0x16639): { /* add dword ptr [bx + si], eax */ tick(s,UINT32_C(0x16639),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,32); }
case UINT32_C(0x1663c): { /* nop  */ tick(s,UINT32_C(0x1663c),1);  }
case UINT32_C(0x1663d): { /* add dword ptr [bx + si], eax */ tick(s,UINT32_C(0x1663d),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,32); }
case UINT32_C(0x16640): { /* mov ah, byte ptr [edi + 1] */ tick(s,UINT32_C(0x16640),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x16643): { /* add byte ptr [edx - 0x75fffe99], cl */ tick(s,UINT32_C(0x16643),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8a000167) + s->r[2])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8a000167) + s->r[2])),v,8); }
case UINT32_C(0x16649): { /* add dword ptr [bx + si], eax */ tick(s,UINT32_C(0x16649),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,32); }
case UINT32_C(0x1664c): { /* nop  */ tick(s,UINT32_C(0x1664c),1);  }
case UINT32_C(0x1664d): { /* add dword ptr [bx + si], eax */ tick(s,UINT32_C(0x1664d),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,32); }
case UINT32_C(0x16650): { /* xchg edx, eax */ tick(s,UINT32_C(0x16650),1); uint32_t a=s->r[2],b=s->r[0];s->r[2]=(b);s->r[0]=(a); }
case UINT32_C(0x16651): { /* add word ptr [eax], ax */ tick(s,UINT32_C(0x16651),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,16); }
s->ip=UINT32_C(0x16654);return;
case UINT32_C(0x16664): { /* adc al, 0x67 */ tick(s,UINT32_C(0x16664),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x67),v=alu(s,1,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16666): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x16666),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16668): { /* and esp, dword ptr [edi + 1] */ tick(s,UINT32_C(0x16668),3); uint32_t a=s->r[4],b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),32),v=alu(s,4,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1666b): { /* add byte ptr [edx], dh */ tick(s,UINT32_C(0x1666b),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
case UINT32_C(0x1666d): { /* add dword ptr [bx + si], eax */ tick(s,UINT32_C(0x1666d),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,32); }
case UINT32_C(0x16670): { /* inc ecx */ tick(s,UINT32_C(0x16670),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x16671): { /* add dword ptr [bx + si], eax */ tick(s,UINT32_C(0x16671),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,32); }
case UINT32_C(0x16674): { /* push ebx */ tick(s,UINT32_C(0x16674),1); push(s,s->r[3],32); }
case UINT32_C(0x16675): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x16675),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x16679): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x16679),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1667c): { /* dec eax */ tick(s,UINT32_C(0x1667c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1667d): { /* cmp ax, 0xa */ tick(s,UINT32_C(0x1667d),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x16681): { /* ja 0x16790 */ tick(s,UINT32_C(0x16681),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x16790);return;} }
case UINT32_C(0x16687): { /* movzx eax, ax */ tick(s,UINT32_C(0x16687),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1668a): { /* jmp dword ptr cs:[eax*4 + 0x16628] */ tick(s,UINT32_C(0x1668a),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x16628) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x16692): { /* mov ax, word ptr [ebx + 0xe] */ tick(s,UINT32_C(0x16692),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x16696): { /* pop ebx */ tick(s,UINT32_C(0x16696),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16697): { /* ret  */ tick(s,UINT32_C(0x16697),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16698): { /* push 0x60698 */ tick(s,UINT32_C(0x16698),5); push(s,UINT32_C(0x60698),32); }
case UINT32_C(0x1669d): { /* call 0x15ad8 */ tick(s,UINT32_C(0x1669d),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x166a2),32);s->ip=target;return; }
case UINT32_C(0x166a2): { /* add esp, 4 */ tick(s,UINT32_C(0x166a2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x166a5): { /* pop ebx */ tick(s,UINT32_C(0x166a5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x166a6): { /* ret  */ tick(s,UINT32_C(0x166a6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x166a7): { /* push ebx */ tick(s,UINT32_C(0x166a7),1); push(s,s->r[3],32); }
case UINT32_C(0x166a8): { /* call 0x48fc4 */ tick(s,UINT32_C(0x166a8),5); uint32_t target=UINT32_C(0x48fc4);push(s,UINT32_C(0x166ad),32);s->ip=target;return; }
case UINT32_C(0x166ad): { /* add esp, 4 */ tick(s,UINT32_C(0x166ad),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x166b0): { /* test al, al */ tick(s,UINT32_C(0x166b0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x166b2): { /* je 0x16702 */ tick(s,UINT32_C(0x166b2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16702);return;} }
case UINT32_C(0x166b4): { /* mov al, byte ptr [ebx + 6] */ tick(s,UINT32_C(0x166b4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x166b7): { /* cmp al, 3 */ tick(s,UINT32_C(0x166b7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x166b9): { /* ja 0x166c6 */ tick(s,UINT32_C(0x166b9),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x166c6);return;} }
case UINT32_C(0x166bb): { /* movzx eax, al */ tick(s,UINT32_C(0x166bb),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x166be): { /* jmp dword ptr cs:[eax*4 + 0x16654] */ tick(s,UINT32_C(0x166be),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x16654) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x166c6): { /* push 0x606a0 */ tick(s,UINT32_C(0x166c6),5); push(s,UINT32_C(0x606a0),32); }
case UINT32_C(0x166cb): { /* call 0x15ad8 */ tick(s,UINT32_C(0x166cb),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x166d0),32);s->ip=target;return; }
case UINT32_C(0x166d0): { /* add esp, 4 */ tick(s,UINT32_C(0x166d0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x166d3): { /* pop ebx */ tick(s,UINT32_C(0x166d3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x166d4): { /* ret  */ tick(s,UINT32_C(0x166d4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x166d5): { /* push 0x606ac */ tick(s,UINT32_C(0x166d5),5); push(s,UINT32_C(0x606ac),32); }
case UINT32_C(0x166da): { /* call 0x15ad8 */ tick(s,UINT32_C(0x166da),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x166df),32);s->ip=target;return; }
case UINT32_C(0x166df): { /* add esp, 4 */ tick(s,UINT32_C(0x166df),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x166e2): { /* pop ebx */ tick(s,UINT32_C(0x166e2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x166e3): { /* ret  */ tick(s,UINT32_C(0x166e3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x166e4): { /* push 0x606bc */ tick(s,UINT32_C(0x166e4),5); push(s,UINT32_C(0x606bc),32); }
case UINT32_C(0x166e9): { /* call 0x15ad8 */ tick(s,UINT32_C(0x166e9),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x166ee),32);s->ip=target;return; }
case UINT32_C(0x166ee): { /* add esp, 4 */ tick(s,UINT32_C(0x166ee),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x166f1): { /* pop ebx */ tick(s,UINT32_C(0x166f1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x166f2): { /* ret  */ tick(s,UINT32_C(0x166f2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x166f3): { /* push 0x606c8 */ tick(s,UINT32_C(0x166f3),5); push(s,UINT32_C(0x606c8),32); }
case UINT32_C(0x166f8): { /* call 0x15ad8 */ tick(s,UINT32_C(0x166f8),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x166fd),32);s->ip=target;return; }
case UINT32_C(0x166fd): { /* add esp, 4 */ tick(s,UINT32_C(0x166fd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16700): { /* pop ebx */ tick(s,UINT32_C(0x16700),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16701): { /* ret  */ tick(s,UINT32_C(0x16701),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16702): { /* mov al, byte ptr [ebx + 6] */ tick(s,UINT32_C(0x16702),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16705): { /* cmp al, 3 */ tick(s,UINT32_C(0x16705),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x16707): { /* ja 0x16714 */ tick(s,UINT32_C(0x16707),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x16714);return;} }
case UINT32_C(0x16709): { /* movzx eax, al */ tick(s,UINT32_C(0x16709),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x1670c): { /* jmp dword ptr cs:[eax*4 + 0x16664] */ tick(s,UINT32_C(0x1670c),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x16664) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x16714): { /* push 0x606d4 */ tick(s,UINT32_C(0x16714),5); push(s,UINT32_C(0x606d4),32); }
case UINT32_C(0x16719): { /* call 0x15ad8 */ tick(s,UINT32_C(0x16719),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x1671e),32);s->ip=target;return; }
case UINT32_C(0x1671e): { /* add esp, 4 */ tick(s,UINT32_C(0x1671e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16721): { /* pop ebx */ tick(s,UINT32_C(0x16721),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16722): { /* ret  */ tick(s,UINT32_C(0x16722),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16723): { /* push 0x606e4 */ tick(s,UINT32_C(0x16723),5); push(s,UINT32_C(0x606e4),32); }
case UINT32_C(0x16728): { /* call 0x15ad8 */ tick(s,UINT32_C(0x16728),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x1672d),32);s->ip=target;return; }
case UINT32_C(0x1672d): { /* add esp, 4 */ tick(s,UINT32_C(0x1672d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16730): { /* pop ebx */ tick(s,UINT32_C(0x16730),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16731): { /* ret  */ tick(s,UINT32_C(0x16731),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16732): { /* push 0x606f4 */ tick(s,UINT32_C(0x16732),5); push(s,UINT32_C(0x606f4),32); }
case UINT32_C(0x16737): { /* call 0x15ad8 */ tick(s,UINT32_C(0x16737),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x1673c),32);s->ip=target;return; }
case UINT32_C(0x1673c): { /* add esp, 4 */ tick(s,UINT32_C(0x1673c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1673f): { /* pop ebx */ tick(s,UINT32_C(0x1673f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16740): { /* ret  */ tick(s,UINT32_C(0x16740),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16741): { /* push 0x60704 */ tick(s,UINT32_C(0x16741),5); push(s,UINT32_C(0x60704),32); }
case UINT32_C(0x16746): { /* call 0x15ad8 */ tick(s,UINT32_C(0x16746),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x1674b),32);s->ip=target;return; }
case UINT32_C(0x1674b): { /* add esp, 4 */ tick(s,UINT32_C(0x1674b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1674e): { /* pop ebx */ tick(s,UINT32_C(0x1674e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1674f): { /* ret  */ tick(s,UINT32_C(0x1674f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16750): { /* mov al, byte ptr [ebx + 6] */ tick(s,UINT32_C(0x16750),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16753): { /* cmp al, 5 */ tick(s,UINT32_C(0x16753),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x16755): { /* jb 0x1675d */ tick(s,UINT32_C(0x16755),2); if((s->flags&CF)){s->ip=UINT32_C(0x1675d);return;} }
case UINT32_C(0x16757): { /* jbe 0x1676c */ tick(s,UINT32_C(0x16757),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1676c);return;} }
case UINT32_C(0x16759): { /* cmp al, 6 */ tick(s,UINT32_C(0x16759),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x1675b): { /* je 0x1677b */ tick(s,UINT32_C(0x1675b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1677b);return;} }
case UINT32_C(0x1675d): { /* push 0x60714 */ tick(s,UINT32_C(0x1675d),5); push(s,UINT32_C(0x60714),32); }
case UINT32_C(0x16762): { /* call 0x15ad8 */ tick(s,UINT32_C(0x16762),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x16767),32);s->ip=target;return; }
case UINT32_C(0x16767): { /* add esp, 4 */ tick(s,UINT32_C(0x16767),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1676a): { /* pop ebx */ tick(s,UINT32_C(0x1676a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1676b): { /* ret  */ tick(s,UINT32_C(0x1676b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1676c): { /* push 0x6071c */ tick(s,UINT32_C(0x1676c),5); push(s,UINT32_C(0x6071c),32); }
case UINT32_C(0x16771): { /* call 0x15ad8 */ tick(s,UINT32_C(0x16771),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x16776),32);s->ip=target;return; }
case UINT32_C(0x16776): { /* add esp, 4 */ tick(s,UINT32_C(0x16776),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16779): { /* pop ebx */ tick(s,UINT32_C(0x16779),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1677a): { /* ret  */ tick(s,UINT32_C(0x1677a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1677b): { /* push 0x60724 */ tick(s,UINT32_C(0x1677b),5); push(s,UINT32_C(0x60724),32); }
case UINT32_C(0x16780): { /* call 0x15ad8 */ tick(s,UINT32_C(0x16780),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x16785),32);s->ip=target;return; }
case UINT32_C(0x16785): { /* add esp, 4 */ tick(s,UINT32_C(0x16785),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16788): { /* pop ebx */ tick(s,UINT32_C(0x16788),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16789): { /* ret  */ tick(s,UINT32_C(0x16789),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1678a): { /* mov ax, word ptr [ebx + 0xa] */ tick(s,UINT32_C(0x1678a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1678e): { /* pop ebx */ tick(s,UINT32_C(0x1678e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1678f): { /* ret  */ tick(s,UINT32_C(0x1678f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16790): { /* xor eax, eax */ tick(s,UINT32_C(0x16790),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16792): { /* pop ebx */ tick(s,UINT32_C(0x16792),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16793): { /* ret  */ tick(s,UINT32_C(0x16793),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16794): { /* add ch, byte ptr [eax + 1] */ tick(s,UINT32_C(0x16794),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x16797): { /* add byte ptr [edx], cl */ tick(s,UINT32_C(0x16797),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
case UINT32_C(0x16799): { /* push 0x680a0001 */ tick(s,UINT32_C(0x16799),5); push(s,UINT32_C(0x680a0001),32); }
case UINT32_C(0x1679e): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1679e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x167a0): { /* or ch, byte ptr [eax + 1] */ tick(s,UINT32_C(0x167a0),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x167a3): { /* add byte ptr [edx], cl */ tick(s,UINT32_C(0x167a3),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
case UINT32_C(0x167a5): { /* push 0x68020001 */ tick(s,UINT32_C(0x167a5),5); push(s,UINT32_C(0x68020001),32); }
case UINT32_C(0x167aa): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x167aa),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x167ac): { /* or ch, byte ptr [eax + 1] */ tick(s,UINT32_C(0x167ac),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x167af): { /* add byte ptr [edx], al */ tick(s,UINT32_C(0x167af),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
case UINT32_C(0x167b1): { /* push 0x68020001 */ tick(s,UINT32_C(0x167b1),5); push(s,UINT32_C(0x68020001),32); }
case UINT32_C(0x167b6): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x167b6),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x167b8): { /* add ch, byte ptr [eax + 1] */ tick(s,UINT32_C(0x167b8),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x167bb): { /* add dl, bh */ tick(s,UINT32_C(0x167bb),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x167bd): { /* add dword ptr [bx + si], eax */ tick(s,UINT32_C(0x167bd),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,32); }
case UINT32_C(0x167c0): { /* cli  */ tick(s,UINT32_C(0x167c0),1);  }
case UINT32_C(0x167c1): { /* add dword ptr [bx + si], eax */ tick(s,UINT32_C(0x167c1),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,32); }
case UINT32_C(0x167c4): { /* cmc  */ tick(s,UINT32_C(0x167c4),1); s->flags^=CF; }
case UINT32_C(0x167c5): { /* add dword ptr [bx + si], eax */ tick(s,UINT32_C(0x167c5),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,32); }
case UINT32_C(0x167c8): { /* add ch, byte ptr [eax + 1] */ tick(s,UINT32_C(0x167c8),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x167cb): { /* add byte ptr [edx], al */ tick(s,UINT32_C(0x167cb),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
case UINT32_C(0x167cd): { /* push 0x68020001 */ tick(s,UINT32_C(0x167cd),5); push(s,UINT32_C(0x68020001),32); }
case UINT32_C(0x167d2): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x167d2),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x167d4): { /* push ss */ tick(s,UINT32_C(0x167d4),1); push(s,s->seg[2],32); }
case UINT32_C(0x167d5): { /* push 0x68120001 */ tick(s,UINT32_C(0x167d5),5); push(s,UINT32_C(0x68120001),32); }
case UINT32_C(0x167da): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x167da),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x167dc): { /* push ebx */ tick(s,UINT32_C(0x167dc),1); push(s,s->r[3],32); }
case UINT32_C(0x167dd): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x167dd),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x167e1): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x167e1),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x167e4): { /* cmp dx, 0x11 */ tick(s,UINT32_C(0x167e4),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x11),v=alu(s,2,a,b,16); }
case UINT32_C(0x167e8): { /* ja 0x16816 */ tick(s,UINT32_C(0x167e8),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x16816);return;} }
case UINT32_C(0x167ea): { /* movzx edx, dx */ tick(s,UINT32_C(0x167ea),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x167ed): { /* jmp dword ptr cs:[edx*4 + 0x16794] */ tick(s,UINT32_C(0x167ed),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x16794) + (s->r[2] * 4u))),32);return; }
case UINT32_C(0x167f5): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x167f5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x167f8): { /* jmp 0x167e1 */ tick(s,UINT32_C(0x167f8),2); s->ip=UINT32_C(0x167e1);return; }
case UINT32_C(0x167fa): { /* mov bx, word ptr [eax + 0xc] */ tick(s,UINT32_C(0x167fa),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x167fe): { /* mov eax, ebx */ tick(s,UINT32_C(0x167fe),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x16800): { /* pop ebx */ tick(s,UINT32_C(0x16800),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16801): { /* ret  */ tick(s,UINT32_C(0x16801),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16802): { /* mov bx, word ptr [eax + 8] */ tick(s,UINT32_C(0x16802),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x16806): { /* mov eax, ebx */ tick(s,UINT32_C(0x16806),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x16808): { /* pop ebx */ tick(s,UINT32_C(0x16808),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16809): { /* ret  */ tick(s,UINT32_C(0x16809),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1680a): { /* mov bx, word ptr [eax + 4] */ tick(s,UINT32_C(0x1680a),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1680e): { /* mov eax, ebx */ tick(s,UINT32_C(0x1680e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x16810): { /* pop ebx */ tick(s,UINT32_C(0x16810),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16811): { /* ret  */ tick(s,UINT32_C(0x16811),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16812): { /* mov bx, word ptr [eax + 0xa] */ tick(s,UINT32_C(0x16812),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x16816): { /* mov eax, ebx */ tick(s,UINT32_C(0x16816),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x16818): { /* pop ebx */ tick(s,UINT32_C(0x16818),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16819): { /* ret  */ tick(s,UINT32_C(0x16819),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1681c): { /* popfd  */ tick(s,UINT32_C(0x1681c),1); s->flags=pop(s,32)|2; }
case UINT32_C(0x1681d): { /* push 0x69020001 */ tick(s,UINT32_C(0x1681d),5); push(s,UINT32_C(0x69020001),32); }
case UINT32_C(0x16822): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x16822),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16824): { /* cmpsb byte ptr [esi], byte ptr es:[edi] */ tick(s,UINT32_C(0x16824),1); stringop(s,3,8,0,3,32); }
case UINT32_C(0x16825): { /* push 0x68ad0001 */ tick(s,UINT32_C(0x16825),5); push(s,UINT32_C(0x68ad0001),32); }
case UINT32_C(0x1682a): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1682a),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1682c): { /* mov edx, 0xcf000168 */ tick(s,UINT32_C(0x1682c),5); s->r[2]=(UINT32_C(0xcf000168)); }
case UINT32_C(0x16831): { /* push 0x69020001 */ tick(s,UINT32_C(0x16831),5); push(s,UINT32_C(0x69020001),32); }
case UINT32_C(0x16836): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x16836),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16838): { /* salc  */ tick(s,UINT32_C(0x16838),1); fail(s,"unsupported salc"); }
case UINT32_C(0x16839): { /* push 0x68e70001 */ tick(s,UINT32_C(0x16839),5); push(s,UINT32_C(0x68e70001),32); }
case UINT32_C(0x1683e): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1683e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16840): { /* out 0x68, eax */ tick(s,UINT32_C(0x16840),2); fail(s,"unsupported out"); }
case UINT32_C(0x16842): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x16842),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16844): { /* mov ch, 0x68 */ tick(s,UINT32_C(0x16844),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x68)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x16846): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x16846),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16848): { /* mov ch, 0x68 */ tick(s,UINT32_C(0x16848),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x68)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1684a): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1684a),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1684c): { /* mov ch, 0x68 */ tick(s,UINT32_C(0x1684c),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x68)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1684e): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1684e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16850): { /* add ch, byte ptr [ecx + 1] */ tick(s,UINT32_C(0x16850),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x16853): { /* add dh, ch */ tick(s,UINT32_C(0x16853),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x16855): { /* push 0x68ee0001 */ tick(s,UINT32_C(0x16855),5); push(s,UINT32_C(0x68ee0001),32); }
case UINT32_C(0x1685a): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1685a),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1685c): { /* clc  */ tick(s,UINT32_C(0x1685c),1); s->flags&=~CF; }
case UINT32_C(0x1685d): { /* push 0x68f30001 */ tick(s,UINT32_C(0x1685d),5); push(s,UINT32_C(0x68f30001),32); }
case UINT32_C(0x16862): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x16862),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16864): { /* add ch, byte ptr [ecx + 1] */ tick(s,UINT32_C(0x16864),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x16867): { /* add ch, bh */ tick(s,UINT32_C(0x16867),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x16869): { /* push 0x68fd0001 */ tick(s,UINT32_C(0x16869),5); push(s,UINT32_C(0x68fd0001),32); }
case UINT32_C(0x1686e): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1686e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16870): { /* std  */ tick(s,UINT32_C(0x16870),1); s->flags|=DF; }
case UINT32_C(0x16871): { /* push 0x68fd0001 */ tick(s,UINT32_C(0x16871),5); push(s,UINT32_C(0x68fd0001),32); }
case UINT32_C(0x16876): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x16876),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16878): { /* std  */ tick(s,UINT32_C(0x16878),1); s->flags|=DF; }
case UINT32_C(0x16879): { /* push 0x68fd0001 */ tick(s,UINT32_C(0x16879),5); push(s,UINT32_C(0x68fd0001),32); }
case UINT32_C(0x1687e): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1687e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16880): { /* push ebx */ tick(s,UINT32_C(0x16880),1); push(s,s->r[3],32); }
case UINT32_C(0x16881): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x16881),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x16885): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x16885),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x16888): { /* cmp ax, 0x18 */ tick(s,UINT32_C(0x16888),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x1688c): { /* ja 0x16902 */ tick(s,UINT32_C(0x1688c),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x16902);return;} }
case UINT32_C(0x16892): { /* movzx eax, ax */ tick(s,UINT32_C(0x16892),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x16895): { /* jmp dword ptr cs:[eax*4 + 0x1681c] */ tick(s,UINT32_C(0x16895),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x1681c) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x1689d): { /* mov ebx, 1 */ tick(s,UINT32_C(0x1689d),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x168a2): { /* mov eax, ebx */ tick(s,UINT32_C(0x168a2),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x168a4): { /* pop ebx */ tick(s,UINT32_C(0x168a4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x168a5): { /* ret  */ tick(s,UINT32_C(0x168a5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x168a6): { /* mov ebx, dword ptr [ebx + 7] */ tick(s,UINT32_C(0x168a6),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[3])),32)); }
case UINT32_C(0x168a9): { /* mov eax, ebx */ tick(s,UINT32_C(0x168a9),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x168ab): { /* pop ebx */ tick(s,UINT32_C(0x168ab),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x168ac): { /* ret  */ tick(s,UINT32_C(0x168ac),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x168ad): { /* movzx ebx, word ptr [ebx + 7] */ tick(s,UINT32_C(0x168ad),4); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[3])),16)); }
case UINT32_C(0x168b1): { /* mov eax, ebx */ tick(s,UINT32_C(0x168b1),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x168b3): { /* pop ebx */ tick(s,UINT32_C(0x168b3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x168b4): { /* ret  */ tick(s,UINT32_C(0x168b4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x168b5): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x168b5),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x168b8): { /* jmp 0x16885 */ tick(s,UINT32_C(0x168b8),2); s->ip=UINT32_C(0x16885);return; }
case UINT32_C(0x168ba): { /* push dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x168ba),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32),32); }
case UINT32_C(0x168bd): { /* call 0x16880 */ tick(s,UINT32_C(0x168bd),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x168c2),32);s->ip=target;return; }
case UINT32_C(0x168c2): { /* add esp, 4 */ tick(s,UINT32_C(0x168c2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x168c5): { /* mov ebx, dword ptr [ebx + 6] */ tick(s,UINT32_C(0x168c5),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32)); }
case UINT32_C(0x168c8): { /* imul ebx, eax */ tick(s,UINT32_C(0x168c8),3); uint32_t a=s->r[3],b=s->r[0];multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[3]=(v); }
case UINT32_C(0x168cb): { /* mov eax, ebx */ tick(s,UINT32_C(0x168cb),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x168cd): { /* pop ebx */ tick(s,UINT32_C(0x168cd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x168ce): { /* ret  */ tick(s,UINT32_C(0x168ce),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x168cf): { /* mov ebx, dword ptr [ebx + 0xe] */ tick(s,UINT32_C(0x168cf),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32)); }
case UINT32_C(0x168d2): { /* mov eax, ebx */ tick(s,UINT32_C(0x168d2),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x168d4): { /* pop ebx */ tick(s,UINT32_C(0x168d4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x168d5): { /* ret  */ tick(s,UINT32_C(0x168d5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x168d6): { /* cmp dword ptr [ebx + 0x10], 0 */ tick(s,UINT32_C(0x168d6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x168da): { /* jne 0x168e2 */ tick(s,UINT32_C(0x168da),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x168e2);return;} }
case UINT32_C(0x168dc): { /* cmp byte ptr [ebx + 0x14], 0 */ tick(s,UINT32_C(0x168dc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x168e0): { /* jne 0x16902 */ tick(s,UINT32_C(0x168e0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16902);return;} }
case UINT32_C(0x168e2): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x168e2),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x168e5): { /* jmp 0x16885 */ tick(s,UINT32_C(0x168e5),2); s->ip=UINT32_C(0x16885);return; }
case UINT32_C(0x168e7): { /* mov ebx, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x168e7),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x168ea): { /* mov eax, ebx */ tick(s,UINT32_C(0x168ea),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x168ec): { /* pop ebx */ tick(s,UINT32_C(0x168ec),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x168ed): { /* ret  */ tick(s,UINT32_C(0x168ed),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x168ee): { /* mov ebx, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x168ee),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x168f1): { /* jmp 0x16885 */ tick(s,UINT32_C(0x168f1),2); s->ip=UINT32_C(0x16885);return; }
case UINT32_C(0x168f3): { /* mov ebx, dword ptr [ebx + 6] */ tick(s,UINT32_C(0x168f3),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32)); }
case UINT32_C(0x168f6): { /* jmp 0x16885 */ tick(s,UINT32_C(0x168f6),2); s->ip=UINT32_C(0x16885);return; }
case UINT32_C(0x168f8): { /* mov ebx, dword ptr [ebx + 0xe] */ tick(s,UINT32_C(0x168f8),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32)); }
case UINT32_C(0x168fb): { /* jmp 0x16885 */ tick(s,UINT32_C(0x168fb),2); s->ip=UINT32_C(0x16885);return; }
case UINT32_C(0x168fd): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x168fd),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x16900): { /* jmp 0x16885 */ tick(s,UINT32_C(0x16900),2); s->ip=UINT32_C(0x16885);return; }
case UINT32_C(0x16902): { /* xor ebx, ebx */ tick(s,UINT32_C(0x16902),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x16904): { /* mov eax, ebx */ tick(s,UINT32_C(0x16904),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x16906): { /* pop ebx */ tick(s,UINT32_C(0x16906),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16907): { /* ret  */ tick(s,UINT32_C(0x16907),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16908): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x16908),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1690c): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x1690c),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1690f): { /* cmp dx, 0xc */ tick(s,UINT32_C(0x1690f),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,2,a,b,16); }
case UINT32_C(0x16913): { /* jb 0x1691f */ tick(s,UINT32_C(0x16913),2); if((s->flags&CF)){s->ip=UINT32_C(0x1691f);return;} }
case UINT32_C(0x16915): { /* jbe 0x1692a */ tick(s,UINT32_C(0x16915),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1692a);return;} }
case UINT32_C(0x16917): { /* cmp dx, 0x11 */ tick(s,UINT32_C(0x16917),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x11),v=alu(s,2,a,b,16); }
case UINT32_C(0x1691b): { /* je 0x1692f */ tick(s,UINT32_C(0x1691b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1692f);return;} }
case UINT32_C(0x1691d): { /* jmp 0x16934 */ tick(s,UINT32_C(0x1691d),2); s->ip=UINT32_C(0x16934);return; }
case UINT32_C(0x1691f): { /* cmp dx, 0xa */ tick(s,UINT32_C(0x1691f),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x16923): { /* jne 0x16934 */ tick(s,UINT32_C(0x16923),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16934);return;} }
case UINT32_C(0x16925): { /* movzx eax, word ptr [eax + 6] */ tick(s,UINT32_C(0x16925),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),16)); }
case UINT32_C(0x16929): { /* ret  */ tick(s,UINT32_C(0x16929),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1692a): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1692a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1692d): { /* jmp 0x1690c */ tick(s,UINT32_C(0x1692d),2); s->ip=UINT32_C(0x1690c);return; }
case UINT32_C(0x1692f): { /* mov eax, dword ptr [eax + 6] */ tick(s,UINT32_C(0x1692f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32)); }
case UINT32_C(0x16932): { /* jmp 0x1690c */ tick(s,UINT32_C(0x16932),2); s->ip=UINT32_C(0x1690c);return; }
case UINT32_C(0x16934): { /* push eax */ tick(s,UINT32_C(0x16934),1); push(s,s->r[0],32); }
case UINT32_C(0x16935): { /* call 0x16880 */ tick(s,UINT32_C(0x16935),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x1693a),32);s->ip=target;return; }
case UINT32_C(0x1693a): { /* add esp, 4 */ tick(s,UINT32_C(0x1693a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1693d): { /* lea eax, [eax*8] */ tick(s,UINT32_C(0x1693d),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 8u))); }
case UINT32_C(0x16944): { /* ret  */ tick(s,UINT32_C(0x16944),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16948): { /* jmp 0xe9016ab6 */ tick(s,UINT32_C(0x16948),5); s->ip=UINT32_C(0xe9016ab6);return; }
case UINT32_C(0x169ac): { /* push ebx */ tick(s,UINT32_C(0x169ac),1); push(s,s->r[3],32); }
case UINT32_C(0x169ad): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x169ad),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x169b1): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x169b1),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x169b4): { /* cmp dx, 0x18 */ tick(s,UINT32_C(0x169b4),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x169b8): { /* ja 0x169eb */ tick(s,UINT32_C(0x169b8),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x169eb);return;} }
case UINT32_C(0x169ba): { /* movzx edx, dx */ tick(s,UINT32_C(0x169ba),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x169bd): { /* jmp dword ptr cs:[edx*4 + 0x16948] */ tick(s,UINT32_C(0x169bd),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x16948) + (s->r[2] * 4u))),32);return; }
case UINT32_C(0x169c5): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x169c5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x169c8): { /* jmp 0x169b1 */ tick(s,UINT32_C(0x169c8),2); s->ip=UINT32_C(0x169b1);return; }
case UINT32_C(0x169ca): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x169ca),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x169cd): { /* jmp 0x169b1 */ tick(s,UINT32_C(0x169cd),2); s->ip=UINT32_C(0x169b1);return; }
case UINT32_C(0x169cf): { /* mov eax, dword ptr [eax + 6] */ tick(s,UINT32_C(0x169cf),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32)); }
case UINT32_C(0x169d2): { /* jmp 0x169b1 */ tick(s,UINT32_C(0x169d2),2); s->ip=UINT32_C(0x169b1);return; }
case UINT32_C(0x169d4): { /* mov eax, dword ptr [eax + 0xe] */ tick(s,UINT32_C(0x169d4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),32)); }
case UINT32_C(0x169d7): { /* jmp 0x169b1 */ tick(s,UINT32_C(0x169d7),2); s->ip=UINT32_C(0x169b1);return; }
case UINT32_C(0x169d9): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x169d9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x169dc): { /* jmp 0x169b1 */ tick(s,UINT32_C(0x169dc),2); s->ip=UINT32_C(0x169b1);return; }
case UINT32_C(0x169de): { /* cmp dword ptr [eax + 8], 0 */ tick(s,UINT32_C(0x169de),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x169e2): { /* je 0x169d9 */ tick(s,UINT32_C(0x169e2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x169d9);return;} }
case UINT32_C(0x169e4): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x169e4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x169e7): { /* jmp 0x169b1 */ tick(s,UINT32_C(0x169e7),2); s->ip=UINT32_C(0x169b1);return; }
case UINT32_C(0x169e9): { /* mov ebx, eax */ tick(s,UINT32_C(0x169e9),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x169eb): { /* mov eax, ebx */ tick(s,UINT32_C(0x169eb),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x169ed): { /* pop ebx */ tick(s,UINT32_C(0x169ed),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x169ee): { /* ret  */ tick(s,UINT32_C(0x169ee),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x169f0): { /* xchg byte ptr [edx + 1], ch */ tick(s,UINT32_C(0x169f0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8),b=((s->r[1] >> 8) & UINT32_C(0xff));wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((a) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x169f3): { /* add byte ptr [esi - 0x79fffe96], al */ tick(s,UINT32_C(0x169f3),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8600016a) + s->r[6])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8600016a) + s->r[6])),v,8); }
case UINT32_C(0x169f9): { /* push 1 */ tick(s,UINT32_C(0x169f9),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x169fb): { /* add byte ptr [esi - 0x79fffe96], al */ tick(s,UINT32_C(0x169fb),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8600016a) + s->r[6])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8600016a) + s->r[6])),v,8); }
case UINT32_C(0x16a01): { /* push 1 */ tick(s,UINT32_C(0x16a01),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x16a03): { /* add byte ptr [esi - 0x79fffe96], al */ tick(s,UINT32_C(0x16a03),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8600016a) + s->r[6])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8600016a) + s->r[6])),v,8); }
case UINT32_C(0x16a09): { /* push 1 */ tick(s,UINT32_C(0x16a09),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x16a0b): { /* add byte ptr [esi - 0x79fffe96], al */ tick(s,UINT32_C(0x16a0b),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8600016a) + s->r[6])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8600016a) + s->r[6])),v,8); }
case UINT32_C(0x16a11): { /* push 1 */ tick(s,UINT32_C(0x16a11),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x16a13): { /* add byte ptr [esi - 0x79fffe96], al */ tick(s,UINT32_C(0x16a13),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8600016a) + s->r[6])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8600016a) + s->r[6])),v,8); }
case UINT32_C(0x16a19): { /* push 1 */ tick(s,UINT32_C(0x16a19),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x16a1b): { /* add byte ptr [ebp + 0x6a], ch */ tick(s,UINT32_C(0x16a1b),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),v,8); }
case UINT32_C(0x16a1e): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x16a1e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16a20): { /* insd dword ptr es:[edi], dx */ tick(s,UINT32_C(0x16a20),1); fail(s,"unsupported insd"); }
case UINT32_C(0x16a21): { /* push 1 */ tick(s,UINT32_C(0x16a21),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x16a23): { /* add byte ptr [edx + 0x6a], dh */ tick(s,UINT32_C(0x16a23),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a) + s->r[2])),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x6a) + s->r[2])),v,8); }
case UINT32_C(0x16a26): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x16a26),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16a28): { /* jb 0x16a94 */ tick(s,UINT32_C(0x16a28),2); if((s->flags&CF)){s->ip=UINT32_C(0x16a94);return;} }
case UINT32_C(0x16a2a): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x16a2a),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16a2c): { /* jb 0x16a98 */ tick(s,UINT32_C(0x16a2c),2); if((s->flags&CF)){s->ip=UINT32_C(0x16a98);return;} }
case UINT32_C(0x16a2e): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x16a2e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16a30): { /* jl 0x16a9c */ tick(s,UINT32_C(0x16a30),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x16a9c);return;} }
case UINT32_C(0x16a32): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x16a32),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16a34): { /* ja 0x16aa0 */ tick(s,UINT32_C(0x16a34),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x16aa0);return;} }
case UINT32_C(0x16a36): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x16a36),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16a38): { /* mov byte ptr [edx + 1], ch */ tick(s,UINT32_C(0x16a38),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x16a3b): { /* add byte ptr [ecx - 0x7efffe96], al */ tick(s,UINT32_C(0x16a3b),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8100016a) + s->r[1])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8100016a) + s->r[1])),v,8); }
case UINT32_C(0x16a41): { /* push 1 */ tick(s,UINT32_C(0x16a41),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x16a43): { /* add byte ptr [ecx - 0x7efffe96], al */ tick(s,UINT32_C(0x16a43),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8100016a) + s->r[1])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8100016a) + s->r[1])),v,8); }
case UINT32_C(0x16a49): { /* push 1 */ tick(s,UINT32_C(0x16a49),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x16a4b): { /* add byte ptr [ecx - 0x7efffe96], al */ tick(s,UINT32_C(0x16a4b),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8100016a) + s->r[1])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8100016a) + s->r[1])),v,8); }
case UINT32_C(0x16a51): { /* push 1 */ tick(s,UINT32_C(0x16a51),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x16a53): { /* add byte ptr [ebx - 0x75], dl */ tick(s,UINT32_C(0x16a53),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xffffff8b) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xffffff8b) + s->r[3])),v,8); }
s->ip=UINT32_C(0x16a56);return;
case UINT32_C(0x16a54): { /* push ebx */ tick(s,UINT32_C(0x16a54),1); push(s,s->r[3],32); }
case UINT32_C(0x16a55): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x16a55),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
s->ip=UINT32_C(0x16a59);return;
case UINT32_C(0x16a56): { /* inc esp */ tick(s,UINT32_C(0x16a56),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[4],1,32);s->flags=(s->flags&~CF)|c;s->r[4]=(v); }
case UINT32_C(0x16a57): { /* and al, 8 */ tick(s,UINT32_C(0x16a57),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16a59): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x16a59),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x16a5c): { /* cmp dx, 0x18 */ tick(s,UINT32_C(0x16a5c),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x16a60): { /* ja 0x16a88 */ tick(s,UINT32_C(0x16a60),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x16a88);return;} }
case UINT32_C(0x16a62): { /* movzx edx, dx */ tick(s,UINT32_C(0x16a62),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x16a65): { /* jmp dword ptr cs:[edx*4 + 0x169f0] */ tick(s,UINT32_C(0x16a65),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x169f0) + (s->r[2] * 4u))),32);return; }
case UINT32_C(0x16a6d): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x16a6d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x16a70): { /* jmp 0x16a59 */ tick(s,UINT32_C(0x16a70),2); s->ip=UINT32_C(0x16a59);return; }
case UINT32_C(0x16a72): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x16a72),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x16a75): { /* jmp 0x16a59 */ tick(s,UINT32_C(0x16a75),2); s->ip=UINT32_C(0x16a59);return; }
case UINT32_C(0x16a77): { /* mov eax, dword ptr [eax + 6] */ tick(s,UINT32_C(0x16a77),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32)); }
case UINT32_C(0x16a7a): { /* jmp 0x16a59 */ tick(s,UINT32_C(0x16a7a),2); s->ip=UINT32_C(0x16a59);return; }
case UINT32_C(0x16a7c): { /* mov eax, dword ptr [eax + 0xe] */ tick(s,UINT32_C(0x16a7c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),32)); }
case UINT32_C(0x16a7f): { /* jmp 0x16a59 */ tick(s,UINT32_C(0x16a7f),2); s->ip=UINT32_C(0x16a59);return; }
case UINT32_C(0x16a81): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x16a81),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x16a84): { /* jmp 0x16a59 */ tick(s,UINT32_C(0x16a84),2); s->ip=UINT32_C(0x16a59);return; }
case UINT32_C(0x16a86): { /* mov ebx, eax */ tick(s,UINT32_C(0x16a86),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x16a88): { /* mov eax, ebx */ tick(s,UINT32_C(0x16a88),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x16a8a): { /* pop ebx */ tick(s,UINT32_C(0x16a8a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16a8b): { /* ret  */ tick(s,UINT32_C(0x16a8b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16a8c): { /* in al, dx */ tick(s,UINT32_C(0x16a8c),1); fail(s,"unsupported in"); }
case UINT32_C(0x16a8d): { /* push 1 */ tick(s,UINT32_C(0x16a8d),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x16a8f): { /* add ah, ch */ tick(s,UINT32_C(0x16a8f),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x16a91): { /* push 1 */ tick(s,UINT32_C(0x16a91),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x16a93): { /* add al, bh */ tick(s,UINT32_C(0x16a93),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x16a95);return;
case UINT32_C(0x16a94): { /* clc  */ tick(s,UINT32_C(0x16a94),1); s->flags&=~CF; }
case UINT32_C(0x16a95): { /* push 1 */ tick(s,UINT32_C(0x16a95),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x16a97): { /* add byte ptr [esi], ch */ tick(s,UINT32_C(0x16a97),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
s->ip=UINT32_C(0x16a99);return;
case UINT32_C(0x16a98): { /* imul eax, dword ptr cs:[ecx], 0 */ tick(s,UINT32_C(0x16a98),4); uint32_t a=rd(s,(sb(s,1)+(UINT32_C(0x0) + s->r[1])),32),b=UINT32_C(0x0);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
s->ip=UINT32_C(0x16a9c);return;
case UINT32_C(0x16a99): { /* imul eax, dword ptr [ecx], 0 */ tick(s,UINT32_C(0x16a99),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),b=UINT32_C(0x0);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x16a9c): { /* pop esp */ tick(s,UINT32_C(0x16a9c),1); uint32_t v=pop(s,32);s->r[4]=(v); }
case UINT32_C(0x16a9d): { /* imul eax, dword ptr [ecx], 0 */ tick(s,UINT32_C(0x16a9d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),b=UINT32_C(0x0);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x16aa0): { /* imul eax, dword ptr fs:[ecx], 0 */ tick(s,UINT32_C(0x16aa0),4); uint32_t a=rd(s,(sb(s,4)+(UINT32_C(0x0) + s->r[1])),32),b=UINT32_C(0x0);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x16aa4): { /* sub byte ptr [ebx + 1], 0 */ tick(s,UINT32_C(0x16aa4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),v,8); }
case UINT32_C(0x16aa8): { /* cwde  */ tick(s,UINT32_C(0x16aa8),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x16aa9): { /* imul eax, dword ptr [ecx], 0 */ tick(s,UINT32_C(0x16aa9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),b=UINT32_C(0x0);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x16aac): { /* mov al, byte ptr [0xa000016b] */ tick(s,UINT32_C(0x16aac),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa000016b))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16ab1): { /* imul eax, dword ptr [ecx], 0 */ tick(s,UINT32_C(0x16ab1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),b=UINT32_C(0x0);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x16ab4): { /* push 1 */ tick(s,UINT32_C(0x16ab4),3); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x16ab7): { /* add byte ptr [edx], cl */ tick(s,UINT32_C(0x16ab7),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
s->ip=UINT32_C(0x16ab9);return;
case UINT32_C(0x16ab8): { /* or ch, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x16ab8),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x16abb);return;
case UINT32_C(0x16ab9): { /* imul eax, dword ptr [ecx], 0 */ tick(s,UINT32_C(0x16ab9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),b=UINT32_C(0x0);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
s->ip=UINT32_C(0x16abc);return;
case UINT32_C(0x16abb): { /* add byte ptr [ebx], dl */ tick(s,UINT32_C(0x16abb),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,8); }
s->ip=UINT32_C(0x16abd);return;
case UINT32_C(0x16abc): { /* adc ebp, dword ptr [ebx + 1] */ tick(s,UINT32_C(0x16abc),3); uint32_t a=s->r[5],b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),32),v=alu(s,1,a,b,32);s->r[5]=(v); }
s->ip=UINT32_C(0x16abf);return;
case UINT32_C(0x16abd): { /* imul eax, dword ptr [ecx], 0 */ tick(s,UINT32_C(0x16abd),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),b=UINT32_C(0x0);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
s->ip=UINT32_C(0x16ac0);return;
case UINT32_C(0x16abf): { /* add byte ptr [ebx + ebp*2], bl */ tick(s,UINT32_C(0x16abf),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[5] * 2u))),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[5] * 2u))),v,8); }
s->ip=UINT32_C(0x16ac2);return;
case UINT32_C(0x16ac0): { /* sbb al, 0x6b */ tick(s,UINT32_C(0x16ac0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6b),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16ac2): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x16ac2),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16ac4): { /* and eax, 0x5300016b */ tick(s,UINT32_C(0x16ac4),5); uint32_t a=s->r[0],b=UINT32_C(0x5300016b),v=alu(s,4,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x16ac9);return;
case UINT32_C(0x16ac8): { /* push ebx */ tick(s,UINT32_C(0x16ac8),1); push(s,s->r[3],32); }
case UINT32_C(0x16ac9): { /* mov edx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x16ac9),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x16acd): { /* push edx */ tick(s,UINT32_C(0x16acd),1); push(s,s->r[2],32); }
case UINT32_C(0x16ace): { /* call 0x16a54 */ tick(s,UINT32_C(0x16ace),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x16ad3),32);s->ip=target;return; }
case UINT32_C(0x16ad3): { /* add esp, 4 */ tick(s,UINT32_C(0x16ad3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16ad6): { /* mov edx, eax */ tick(s,UINT32_C(0x16ad6),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x16ad8): { /* mov bx, word ptr [eax] */ tick(s,UINT32_C(0x16ad8),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x16adb): { /* cmp bx, 0xa */ tick(s,UINT32_C(0x16adb),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x16adf): { /* ja 0x16aec */ tick(s,UINT32_C(0x16adf),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x16aec);return;} }
case UINT32_C(0x16ae1): { /* movzx ebx, bx */ tick(s,UINT32_C(0x16ae1),3); s->r[3]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x16ae4): { /* jmp dword ptr cs:[ebx*4 + 0x16a8c] */ tick(s,UINT32_C(0x16ae4),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x16a8c) + (s->r[3] * 4u))),32);return; }
case UINT32_C(0x16aec): { /* mov eax, 1 */ tick(s,UINT32_C(0x16aec),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x16af1): { /* pop ebx */ tick(s,UINT32_C(0x16af1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16af2): { /* ret  */ tick(s,UINT32_C(0x16af2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16af3): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x16af3),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x16af6): { /* jmp 0x16acd */ tick(s,UINT32_C(0x16af6),2); s->ip=UINT32_C(0x16acd);return; }
case UINT32_C(0x16af8): { /* mov al, byte ptr [eax + 6] */ tick(s,UINT32_C(0x16af8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16afb): { /* cmp al, 3 */ tick(s,UINT32_C(0x16afb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x16afd): { /* ja 0x16b2e */ tick(s,UINT32_C(0x16afd),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x16b2e);return;} }
case UINT32_C(0x16aff): { /* movzx eax, al */ tick(s,UINT32_C(0x16aff),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x16b02): { /* jmp dword ptr cs:[eax*4 + 0x16ab8] */ tick(s,UINT32_C(0x16b02),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x16ab8) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x16b0a): { /* movsx eax, byte ptr [0x66ce7] */ tick(s,UINT32_C(0x16b0a),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce7))),8),8)); }
case UINT32_C(0x16b11): { /* pop ebx */ tick(s,UINT32_C(0x16b11),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16b12): { /* ret  */ tick(s,UINT32_C(0x16b12),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16b13): { /* movsx eax, byte ptr [0x66ce8] */ tick(s,UINT32_C(0x16b13),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce8))),8),8)); }
case UINT32_C(0x16b1a): { /* pop ebx */ tick(s,UINT32_C(0x16b1a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16b1b): { /* ret  */ tick(s,UINT32_C(0x16b1b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16b1c): { /* movsx eax, byte ptr [0x66ce9] */ tick(s,UINT32_C(0x16b1c),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce9))),8),8)); }
case UINT32_C(0x16b23): { /* pop ebx */ tick(s,UINT32_C(0x16b23),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16b24): { /* ret  */ tick(s,UINT32_C(0x16b24),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16b25): { /* movsx eax, byte ptr [0x66cea] */ tick(s,UINT32_C(0x16b25),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66cea))),8),8)); }
case UINT32_C(0x16b2c): { /* pop ebx */ tick(s,UINT32_C(0x16b2c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16b2d): { /* ret  */ tick(s,UINT32_C(0x16b2d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16b2e): { /* mov al, byte ptr [edx + 6] */ tick(s,UINT32_C(0x16b2e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16b31): { /* cmp al, 5 */ tick(s,UINT32_C(0x16b31),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x16b33): { /* jb 0x16b3d */ tick(s,UINT32_C(0x16b33),2); if((s->flags&CF)){s->ip=UINT32_C(0x16b3d);return;} }
case UINT32_C(0x16b35): { /* jbe 0x16b4a */ tick(s,UINT32_C(0x16b35),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x16b4a);return;} }
case UINT32_C(0x16b37): { /* cmp al, 6 */ tick(s,UINT32_C(0x16b37),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x16b39): { /* je 0x16b53 */ tick(s,UINT32_C(0x16b39),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16b53);return;} }
case UINT32_C(0x16b3b): { /* jmp 0x16b5c */ tick(s,UINT32_C(0x16b3b),2); s->ip=UINT32_C(0x16b5c);return; }
case UINT32_C(0x16b3d): { /* cmp al, 4 */ tick(s,UINT32_C(0x16b3d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x16b3f): { /* jne 0x16b5c */ tick(s,UINT32_C(0x16b3f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16b5c);return;} }
case UINT32_C(0x16b41): { /* movsx eax, byte ptr [0x66ceb] */ tick(s,UINT32_C(0x16b41),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ceb))),8),8)); }
case UINT32_C(0x16b48): { /* pop ebx */ tick(s,UINT32_C(0x16b48),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16b49): { /* ret  */ tick(s,UINT32_C(0x16b49),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16b4a): { /* movsx eax, byte ptr [0x66cec] */ tick(s,UINT32_C(0x16b4a),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66cec))),8),8)); }
case UINT32_C(0x16b51): { /* pop ebx */ tick(s,UINT32_C(0x16b51),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16b52): { /* ret  */ tick(s,UINT32_C(0x16b52),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16b53): { /* movsx eax, byte ptr [0x66ced] */ tick(s,UINT32_C(0x16b53),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ced))),8),8)); }
case UINT32_C(0x16b5a): { /* pop ebx */ tick(s,UINT32_C(0x16b5a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16b5b): { /* ret  */ tick(s,UINT32_C(0x16b5b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16b5c): { /* mov edx, dword ptr [edx + 0xa] */ tick(s,UINT32_C(0x16b5c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),32)); }
case UINT32_C(0x16b5f): { /* jmp 0x16acd */ tick(s,UINT32_C(0x16b5f),5); s->ip=UINT32_C(0x16acd);return; }
case UINT32_C(0x16b64): { /* movsx edx, byte ptr [0x66ce3] */ tick(s,UINT32_C(0x16b64),7); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce3))),8),8)); }
case UINT32_C(0x16b6b): { /* cmp edx, dword ptr [eax + 0xe] */ tick(s,UINT32_C(0x16b6b),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x16b6e): { /* jne 0x16b79 */ tick(s,UINT32_C(0x16b6e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16b79);return;} }
case UINT32_C(0x16b70): { /* movsx eax, byte ptr [0x66cee] */ tick(s,UINT32_C(0x16b70),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66cee))),8),8)); }
case UINT32_C(0x16b77): { /* pop ebx */ tick(s,UINT32_C(0x16b77),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16b78): { /* ret  */ tick(s,UINT32_C(0x16b78),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16b79): { /* movsx eax, byte ptr [0x66cef] */ tick(s,UINT32_C(0x16b79),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66cef))),8),8)); }
case UINT32_C(0x16b80): { /* pop ebx */ tick(s,UINT32_C(0x16b80),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16b81): { /* ret  */ tick(s,UINT32_C(0x16b81),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16b82): { /* push eax */ tick(s,UINT32_C(0x16b82),1); push(s,s->r[0],32); }
case UINT32_C(0x16b83): { /* call 0x34ee0 */ tick(s,UINT32_C(0x16b83),5); uint32_t target=UINT32_C(0x34ee0);push(s,UINT32_C(0x16b88),32);s->ip=target;return; }
case UINT32_C(0x16b88): { /* add esp, 4 */ tick(s,UINT32_C(0x16b88),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16b8b): { /* test al, al */ tick(s,UINT32_C(0x16b8b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x16b8d): { /* je 0x16b79 */ tick(s,UINT32_C(0x16b8d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16b79);return;} }
case UINT32_C(0x16b8f): { /* movsx eax, byte ptr [0x66cee] */ tick(s,UINT32_C(0x16b8f),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66cee))),8),8)); }
case UINT32_C(0x16b96): { /* pop ebx */ tick(s,UINT32_C(0x16b96),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16b97): { /* ret  */ tick(s,UINT32_C(0x16b97),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16b98): { /* mov edx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x16b98),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x16b9b): { /* jmp 0x16acd */ tick(s,UINT32_C(0x16b9b),5); s->ip=UINT32_C(0x16acd);return; }
case UINT32_C(0x16ba0): { /* movzx eax, word ptr [edx + 0x14] */ tick(s,UINT32_C(0x16ba0),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),16)); }
case UINT32_C(0x16ba4): { /* pop ebx */ tick(s,UINT32_C(0x16ba4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16ba5): { /* ret  */ tick(s,UINT32_C(0x16ba5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16ba8): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x16ba8),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x16bac): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x16bac),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x16baf): { /* cmp dx, 0xd */ tick(s,UINT32_C(0x16baf),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x16bb3): { /* jb 0x16bd5 */ tick(s,UINT32_C(0x16bb3),2); if((s->flags&CF)){s->ip=UINT32_C(0x16bd5);return;} }
case UINT32_C(0x16bb5): { /* jbe 0x16bee */ tick(s,UINT32_C(0x16bb5),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x16bee);return;} }
case UINT32_C(0x16bb7): { /* cmp dx, 0xf */ tick(s,UINT32_C(0x16bb7),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x16bbb): { /* jb 0x16bee */ tick(s,UINT32_C(0x16bbb),2); if((s->flags&CF)){s->ip=UINT32_C(0x16bee);return;} }
case UINT32_C(0x16bbd): { /* jbe 0x16bee */ tick(s,UINT32_C(0x16bbd),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x16bee);return;} }
case UINT32_C(0x16bbf): { /* cmp dx, 0x11 */ tick(s,UINT32_C(0x16bbf),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x11),v=alu(s,2,a,b,16); }
case UINT32_C(0x16bc3): { /* jb 0x16c02 */ tick(s,UINT32_C(0x16bc3),2); if((s->flags&CF)){s->ip=UINT32_C(0x16c02);return;} }
case UINT32_C(0x16bc5): { /* jbe 0x16bf8 */ tick(s,UINT32_C(0x16bc5),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x16bf8);return;} }
case UINT32_C(0x16bc7): { /* cmp dx, 0x17 */ tick(s,UINT32_C(0x16bc7),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x16bcb): { /* jb 0x16c02 */ tick(s,UINT32_C(0x16bcb),2); if((s->flags&CF)){s->ip=UINT32_C(0x16c02);return;} }
case UINT32_C(0x16bcd): { /* cmp dx, 0x18 */ tick(s,UINT32_C(0x16bcd),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x16bd1): { /* jbe 0x16bfd */ tick(s,UINT32_C(0x16bd1),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x16bfd);return;} }
case UINT32_C(0x16bd3): { /* jmp 0x16c02 */ tick(s,UINT32_C(0x16bd3),2); s->ip=UINT32_C(0x16c02);return; }
case UINT32_C(0x16bd5): { /* cmp dx, 0xb */ tick(s,UINT32_C(0x16bd5),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xb),v=alu(s,2,a,b,16); }
case UINT32_C(0x16bd9): { /* jb 0x16be1 */ tick(s,UINT32_C(0x16bd9),2); if((s->flags&CF)){s->ip=UINT32_C(0x16be1);return;} }
case UINT32_C(0x16bdb): { /* jbe 0x16be9 */ tick(s,UINT32_C(0x16bdb),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x16be9);return;} }
case UINT32_C(0x16bdd): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x16bdd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x16be0): { /* ret  */ tick(s,UINT32_C(0x16be0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16be1): { /* cmp dx, 4 */ tick(s,UINT32_C(0x16be1),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x16be5): { /* je 0x16bf3 */ tick(s,UINT32_C(0x16be5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16bf3);return;} }
case UINT32_C(0x16be7): { /* jmp 0x16c02 */ tick(s,UINT32_C(0x16be7),2); s->ip=UINT32_C(0x16c02);return; }
case UINT32_C(0x16be9): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x16be9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x16bec): { /* jmp 0x16bac */ tick(s,UINT32_C(0x16bec),2); s->ip=UINT32_C(0x16bac);return; }
case UINT32_C(0x16bee): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x16bee),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x16bf1): { /* jmp 0x16bac */ tick(s,UINT32_C(0x16bf1),2); s->ip=UINT32_C(0x16bac);return; }
case UINT32_C(0x16bf3): { /* mov eax, dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x16bf3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32)); }
case UINT32_C(0x16bf6): { /* jmp 0x16bac */ tick(s,UINT32_C(0x16bf6),2); s->ip=UINT32_C(0x16bac);return; }
case UINT32_C(0x16bf8): { /* mov eax, dword ptr [eax + 6] */ tick(s,UINT32_C(0x16bf8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32)); }
case UINT32_C(0x16bfb): { /* jmp 0x16bac */ tick(s,UINT32_C(0x16bfb),2); s->ip=UINT32_C(0x16bac);return; }
case UINT32_C(0x16bfd): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x16bfd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x16c00): { /* jmp 0x16bac */ tick(s,UINT32_C(0x16c00),2); s->ip=UINT32_C(0x16bac);return; }
case UINT32_C(0x16c02): { /* mov eax, dword ptr [0x66be4] */ tick(s,UINT32_C(0x16c02),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66be4))),32)); }
case UINT32_C(0x16c07): { /* ret  */ tick(s,UINT32_C(0x16c07),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16c10): { /* cmp ch, byte ptr [edi + 1] */ tick(s,UINT32_C(0x16c10),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x16c13): { /* add byte ptr [ecx + 0x6f], dl */ tick(s,UINT32_C(0x16c13),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f) + s->r[1])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x6f) + s->r[1])),v,8); }
case UINT32_C(0x16c16): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x16c16),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x16c18): { /* push ecx */ tick(s,UINT32_C(0x16c18),1); push(s,s->r[1],32); }
case UINT32_C(0x16c19): { /* outsd dx, dword ptr [esi] */ tick(s,UINT32_C(0x16c19),1); fail(s,"unsupported outsd"); }
case UINT32_C(0x16c1a): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x16c1a),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
s->ip=UINT32_C(0x16c1c);return;
case UINT32_C(0x16c44): { /* push ebx */ tick(s,UINT32_C(0x16c44),1); push(s,s->r[3],32); }
case UINT32_C(0x16c45): { /* push esi */ tick(s,UINT32_C(0x16c45),1); push(s,s->r[6],32); }
case UINT32_C(0x16c46): { /* push edi */ tick(s,UINT32_C(0x16c46),1); push(s,s->r[7],32); }
case UINT32_C(0x16c47): { /* sub esp, 8 */ tick(s,UINT32_C(0x16c47),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16c4a): { /* mov ebx, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x16c4a),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x16c4e): { /* push ebx */ tick(s,UINT32_C(0x16c4e),1); push(s,s->r[3],32); }
case UINT32_C(0x16c4f): { /* call 0x165e0 */ tick(s,UINT32_C(0x16c4f),5); uint32_t target=UINT32_C(0x165e0);push(s,UINT32_C(0x16c54),32);s->ip=target;return; }
case UINT32_C(0x16c54): { /* mov byte ptr [esp + 4], al */ tick(s,UINT32_C(0x16c54),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x16c58): { /* add esp, 4 */ tick(s,UINT32_C(0x16c58),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16c5b): { /* mov byte ptr [esp + 4], al */ tick(s,UINT32_C(0x16c5b),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x16c5f): { /* push ebx */ tick(s,UINT32_C(0x16c5f),1); push(s,s->r[3],32); }
case UINT32_C(0x16c60): { /* call 0x1659c */ tick(s,UINT32_C(0x16c60),5); uint32_t target=UINT32_C(0x1659c);push(s,UINT32_C(0x16c65),32);s->ip=target;return; }
case UINT32_C(0x16c65): { /* add esp, 4 */ tick(s,UINT32_C(0x16c65),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16c68): { /* movzx eax, al */ tick(s,UINT32_C(0x16c68),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x16c6b): { /* push eax */ tick(s,UINT32_C(0x16c6b),1); push(s,s->r[0],32); }
case UINT32_C(0x16c6c): { /* movzx eax, word ptr [esp + 0x1c] */ tick(s,UINT32_C(0x16c6c),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16)); }
case UINT32_C(0x16c71): { /* push eax */ tick(s,UINT32_C(0x16c71),1); push(s,s->r[0],32); }
case UINT32_C(0x16c72): { /* call 0x16514 */ tick(s,UINT32_C(0x16c72),5); uint32_t target=UINT32_C(0x16514);push(s,UINT32_C(0x16c77),32);s->ip=target;return; }
case UINT32_C(0x16c77): { /* add esp, 8 */ tick(s,UINT32_C(0x16c77),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16c7a): { /* mov edi, eax */ tick(s,UINT32_C(0x16c7a),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x16c7c): { /* cmp word ptr [ebx], 0xd */ tick(s,UINT32_C(0x16c7c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x16c80): { /* jne 0x16ca6 */ tick(s,UINT32_C(0x16c80),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16ca6);return;} }
case UINT32_C(0x16c82): { /* cmp byte ptr [esp], 5 */ tick(s,UINT32_C(0x16c82),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x16c86): { /* je 0x16c8e */ tick(s,UINT32_C(0x16c86),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16c8e);return;} }
case UINT32_C(0x16c88): { /* cmp byte ptr [esp], 4 */ tick(s,UINT32_C(0x16c88),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x16c8c): { /* jne 0x16ca6 */ tick(s,UINT32_C(0x16c8c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16ca6);return;} }
case UINT32_C(0x16c8e): { /* movzx eax, byte ptr [esp + 4] */ tick(s,UINT32_C(0x16c8e),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)); }
case UINT32_C(0x16c93): { /* push eax */ tick(s,UINT32_C(0x16c93),1); push(s,s->r[0],32); }
case UINT32_C(0x16c94): { /* movzx eax, word ptr [esp + 0x1c] */ tick(s,UINT32_C(0x16c94),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16)); }
case UINT32_C(0x16c99): { /* push eax */ tick(s,UINT32_C(0x16c99),1); push(s,s->r[0],32); }
case UINT32_C(0x16c9a): { /* call 0x302e8 */ tick(s,UINT32_C(0x16c9a),5); uint32_t target=UINT32_C(0x302e8);push(s,UINT32_C(0x16c9f),32);s->ip=target;return; }
case UINT32_C(0x16c9f): { /* add esp, 8 */ tick(s,UINT32_C(0x16c9f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16ca2): { /* mov byte ptr [ebx + 0x16], 2 */ tick(s,UINT32_C(0x16ca2),4); wr(s,(sb(s,3)+(UINT32_C(0x16) + s->r[3])),UINT32_C(0x2),8); }
case UINT32_C(0x16ca6): { /* cmp word ptr [ebx], 0xd */ tick(s,UINT32_C(0x16ca6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x16caa): { /* jne 0x16df4 */ tick(s,UINT32_C(0x16caa),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16df4);return;} }
case UINT32_C(0x16cb0): { /* mov esi, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x16cb0),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x16cb3): { /* cmp word ptr [esi], 6 */ tick(s,UINT32_C(0x16cb3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x16cb7): { /* jne 0x16df4 */ tick(s,UINT32_C(0x16cb7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16df4);return;} }
case UINT32_C(0x16cbd): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x16cbd),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x16cc2): { /* push eax */ tick(s,UINT32_C(0x16cc2),1); push(s,s->r[0],32); }
case UINT32_C(0x16cc3): { /* call 0x15ed0 */ tick(s,UINT32_C(0x16cc3),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x16cc8),32);s->ip=target;return; }
case UINT32_C(0x16cc8): { /* add esp, 4 */ tick(s,UINT32_C(0x16cc8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16ccb): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x16ccb),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16ccd): { /* lea edx, [eax + 3] */ tick(s,UINT32_C(0x16ccd),3); s->r[2]=((UINT32_C(0x3) + s->r[0])); }
case UINT32_C(0x16cd0): { /* cmp cl, 0x70 */ tick(s,UINT32_C(0x16cd0),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x16cd3): { /* jb 0x16ce1 */ tick(s,UINT32_C(0x16cd3),2); if((s->flags&CF)){s->ip=UINT32_C(0x16ce1);return;} }
case UINT32_C(0x16cd5): { /* jbe 0x16cef */ tick(s,UINT32_C(0x16cd5),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x16cef);return;} }
case UINT32_C(0x16cd7): { /* cmp cl, 0x73 */ tick(s,UINT32_C(0x16cd7),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x16cda): { /* je 0x16d1b */ tick(s,UINT32_C(0x16cda),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16d1b);return;} }
case UINT32_C(0x16cdc): { /* jmp 0x16df4 */ tick(s,UINT32_C(0x16cdc),5); s->ip=UINT32_C(0x16df4);return; }
case UINT32_C(0x16ce1): { /* cmp cl, 0x66 */ tick(s,UINT32_C(0x16ce1),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x66),v=alu(s,2,a,b,8); }
case UINT32_C(0x16ce4): { /* je 0x16da9 */ tick(s,UINT32_C(0x16ce4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x16da9);return;} }
case UINT32_C(0x16cea): { /* jmp 0x16df4 */ tick(s,UINT32_C(0x16cea),5); s->ip=UINT32_C(0x16df4);return; }
case UINT32_C(0x16cef): { /* cmp byte ptr [eax + 1], 0x72 */ tick(s,UINT32_C(0x16cef),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x72),v=alu(s,2,a,b,8); }
case UINT32_C(0x16cf3): { /* jne 0x16df4 */ tick(s,UINT32_C(0x16cf3),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16df4);return;} }
case UINT32_C(0x16cf9): { /* push 0x60730 */ tick(s,UINT32_C(0x16cf9),5); push(s,UINT32_C(0x60730),32); }
case UINT32_C(0x16cfe): { /* add eax, 2 */ tick(s,UINT32_C(0x16cfe),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16d01): { /* push eax */ tick(s,UINT32_C(0x16d01),1); push(s,s->r[0],32); }
case UINT32_C(0x16d02): { /* call 0x4a050 */ tick(s,UINT32_C(0x16d02),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x16d07),32);s->ip=target;return; }
case UINT32_C(0x16d07): { /* add esp, 8 */ tick(s,UINT32_C(0x16d07),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16d0a): { /* test eax, eax */ tick(s,UINT32_C(0x16d0a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x16d0c): { /* jne 0x16df4 */ tick(s,UINT32_C(0x16d0c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16df4);return;} }
case UINT32_C(0x16d12): { /* mov byte ptr [esi + 0x12], 1 */ tick(s,UINT32_C(0x16d12),4); wr(s,(sb(s,3)+(UINT32_C(0x12) + s->r[6])),UINT32_C(0x1),8); }
case UINT32_C(0x16d16): { /* jmp 0x16df4 */ tick(s,UINT32_C(0x16d16),5); s->ip=UINT32_C(0x16df4);return; }
case UINT32_C(0x16d1b): { /* mov cl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x16d1b),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16d1e): { /* cmp cl, 0x70 */ tick(s,UINT32_C(0x16d1e),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x16d21): { /* jb 0x16d2f */ tick(s,UINT32_C(0x16d21),2); if((s->flags&CF)){s->ip=UINT32_C(0x16d2f);return;} }
case UINT32_C(0x16d23): { /* jbe 0x16d39 */ tick(s,UINT32_C(0x16d23),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x16d39);return;} }
case UINT32_C(0x16d25): { /* cmp cl, 0x73 */ tick(s,UINT32_C(0x16d25),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x16d28): { /* je 0x16d8b */ tick(s,UINT32_C(0x16d28),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16d8b);return;} }
case UINT32_C(0x16d2a): { /* jmp 0x16df4 */ tick(s,UINT32_C(0x16d2a),5); s->ip=UINT32_C(0x16df4);return; }
case UINT32_C(0x16d2f): { /* cmp cl, 0x63 */ tick(s,UINT32_C(0x16d2f),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x16d32): { /* je 0x16d62 */ tick(s,UINT32_C(0x16d32),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16d62);return;} }
case UINT32_C(0x16d34): { /* jmp 0x16df4 */ tick(s,UINT32_C(0x16d34),5); s->ip=UINT32_C(0x16df4);return; }
case UINT32_C(0x16d39): { /* cmp byte ptr [eax + 2], 0x72 */ tick(s,UINT32_C(0x16d39),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8),b=UINT32_C(0x72),v=alu(s,2,a,b,8); }
case UINT32_C(0x16d3d): { /* jne 0x16df4 */ tick(s,UINT32_C(0x16d3d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16df4);return;} }
case UINT32_C(0x16d43): { /* push 0x60730 */ tick(s,UINT32_C(0x16d43),5); push(s,UINT32_C(0x60730),32); }
case UINT32_C(0x16d48): { /* push edx */ tick(s,UINT32_C(0x16d48),1); push(s,s->r[2],32); }
case UINT32_C(0x16d49): { /* call 0x4a050 */ tick(s,UINT32_C(0x16d49),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x16d4e),32);s->ip=target;return; }
case UINT32_C(0x16d4e): { /* add esp, 8 */ tick(s,UINT32_C(0x16d4e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16d51): { /* test eax, eax */ tick(s,UINT32_C(0x16d51),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x16d53): { /* jne 0x16df4 */ tick(s,UINT32_C(0x16d53),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16df4);return;} }
case UINT32_C(0x16d59): { /* mov byte ptr [esi + 0x12], 2 */ tick(s,UINT32_C(0x16d59),4); wr(s,(sb(s,3)+(UINT32_C(0x12) + s->r[6])),UINT32_C(0x2),8); }
case UINT32_C(0x16d5d): { /* jmp 0x16df4 */ tick(s,UINT32_C(0x16d5d),5); s->ip=UINT32_C(0x16df4);return; }
case UINT32_C(0x16d62): { /* cmp byte ptr [eax + 2], 0x61 */ tick(s,UINT32_C(0x16d62),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x16d66): { /* jne 0x16df4 */ tick(s,UINT32_C(0x16d66),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16df4);return;} }
case UINT32_C(0x16d6c): { /* push 0x60738 */ tick(s,UINT32_C(0x16d6c),5); push(s,UINT32_C(0x60738),32); }
case UINT32_C(0x16d71): { /* push edx */ tick(s,UINT32_C(0x16d71),1); push(s,s->r[2],32); }
case UINT32_C(0x16d72): { /* call 0x4a050 */ tick(s,UINT32_C(0x16d72),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x16d77),32);s->ip=target;return; }
case UINT32_C(0x16d77): { /* add esp, 8 */ tick(s,UINT32_C(0x16d77),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16d7a): { /* test eax, eax */ tick(s,UINT32_C(0x16d7a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x16d7c): { /* jne 0x16df4 */ tick(s,UINT32_C(0x16d7c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16df4);return;} }
case UINT32_C(0x16d82): { /* mov byte ptr [esi + 0x13], 1 */ tick(s,UINT32_C(0x16d82),4); wr(s,(sb(s,3)+(UINT32_C(0x13) + s->r[6])),UINT32_C(0x1),8); }
case UINT32_C(0x16d86): { /* jmp 0x16df4 */ tick(s,UINT32_C(0x16d86),5); s->ip=UINT32_C(0x16df4);return; }
case UINT32_C(0x16d8b): { /* cmp byte ptr [eax + 2], 0x63 */ tick(s,UINT32_C(0x16d8b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x16d8f): { /* jne 0x16df4 */ tick(s,UINT32_C(0x16d8f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16df4);return;} }
case UINT32_C(0x16d95): { /* push 0x60738 */ tick(s,UINT32_C(0x16d95),5); push(s,UINT32_C(0x60738),32); }
case UINT32_C(0x16d9a): { /* push edx */ tick(s,UINT32_C(0x16d9a),1); push(s,s->r[2],32); }
case UINT32_C(0x16d9b): { /* call 0x4a050 */ tick(s,UINT32_C(0x16d9b),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x16da0),32);s->ip=target;return; }
case UINT32_C(0x16da0): { /* add esp, 8 */ tick(s,UINT32_C(0x16da0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16da3): { /* test eax, eax */ tick(s,UINT32_C(0x16da3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x16da5): { /* jne 0x16df4 */ tick(s,UINT32_C(0x16da5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16df4);return;} }
case UINT32_C(0x16da7): { /* jmp 0x16df0 */ tick(s,UINT32_C(0x16da7),2); s->ip=UINT32_C(0x16df0);return; }
case UINT32_C(0x16da9): { /* mov cl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x16da9),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16dac): { /* cmp cl, 0x70 */ tick(s,UINT32_C(0x16dac),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x16daf): { /* jb 0x16df4 */ tick(s,UINT32_C(0x16daf),2); if((s->flags&CF)){s->ip=UINT32_C(0x16df4);return;} }
case UINT32_C(0x16db1): { /* jbe 0x16dba */ tick(s,UINT32_C(0x16db1),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x16dba);return;} }
case UINT32_C(0x16db3): { /* cmp cl, 0x73 */ tick(s,UINT32_C(0x16db3),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x16db6): { /* je 0x16dd8 */ tick(s,UINT32_C(0x16db6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16dd8);return;} }
case UINT32_C(0x16db8): { /* jmp 0x16df4 */ tick(s,UINT32_C(0x16db8),2); s->ip=UINT32_C(0x16df4);return; }
case UINT32_C(0x16dba): { /* cmp byte ptr [eax + 2], 0x72 */ tick(s,UINT32_C(0x16dba),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8),b=UINT32_C(0x72),v=alu(s,2,a,b,8); }
case UINT32_C(0x16dbe): { /* jne 0x16df4 */ tick(s,UINT32_C(0x16dbe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16df4);return;} }
case UINT32_C(0x16dc0): { /* push 0x60730 */ tick(s,UINT32_C(0x16dc0),5); push(s,UINT32_C(0x60730),32); }
case UINT32_C(0x16dc5): { /* push edx */ tick(s,UINT32_C(0x16dc5),1); push(s,s->r[2],32); }
case UINT32_C(0x16dc6): { /* call 0x4a050 */ tick(s,UINT32_C(0x16dc6),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x16dcb),32);s->ip=target;return; }
case UINT32_C(0x16dcb): { /* add esp, 8 */ tick(s,UINT32_C(0x16dcb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16dce): { /* test eax, eax */ tick(s,UINT32_C(0x16dce),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x16dd0): { /* jne 0x16df4 */ tick(s,UINT32_C(0x16dd0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16df4);return;} }
case UINT32_C(0x16dd2): { /* mov byte ptr [esi + 0x12], 2 */ tick(s,UINT32_C(0x16dd2),4); wr(s,(sb(s,3)+(UINT32_C(0x12) + s->r[6])),UINT32_C(0x2),8); }
case UINT32_C(0x16dd6): { /* jmp 0x16df4 */ tick(s,UINT32_C(0x16dd6),2); s->ip=UINT32_C(0x16df4);return; }
case UINT32_C(0x16dd8): { /* cmp byte ptr [eax + 2], 0x63 */ tick(s,UINT32_C(0x16dd8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x16ddc): { /* jne 0x16df4 */ tick(s,UINT32_C(0x16ddc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16df4);return;} }
case UINT32_C(0x16dde): { /* push 0x6073c */ tick(s,UINT32_C(0x16dde),5); push(s,UINT32_C(0x6073c),32); }
case UINT32_C(0x16de3): { /* push edx */ tick(s,UINT32_C(0x16de3),1); push(s,s->r[2],32); }
case UINT32_C(0x16de4): { /* call 0x4a050 */ tick(s,UINT32_C(0x16de4),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x16de9),32);s->ip=target;return; }
case UINT32_C(0x16de9): { /* add esp, 8 */ tick(s,UINT32_C(0x16de9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16dec): { /* test eax, eax */ tick(s,UINT32_C(0x16dec),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x16dee): { /* jne 0x16df4 */ tick(s,UINT32_C(0x16dee),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16df4);return;} }
case UINT32_C(0x16df0): { /* mov byte ptr [esi + 0x13], 2 */ tick(s,UINT32_C(0x16df0),4); wr(s,(sb(s,3)+(UINT32_C(0x13) + s->r[6])),UINT32_C(0x2),8); }
case UINT32_C(0x16df4): { /* cmp byte ptr [esp + 4], 3 */ tick(s,UINT32_C(0x16df4),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x16df9): { /* jne 0x16e1c */ tick(s,UINT32_C(0x16df9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16e1c);return;} }
case UINT32_C(0x16dfb): { /* cmp word ptr [ebx], 0xd */ tick(s,UINT32_C(0x16dfb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x16dff): { /* jne 0x16e1c */ tick(s,UINT32_C(0x16dff),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16e1c);return;} }
case UINT32_C(0x16e01): { /* call 0x165c0 */ tick(s,UINT32_C(0x16e01),5); uint32_t target=UINT32_C(0x165c0);push(s,UINT32_C(0x16e06),32);s->ip=target;return; }
case UINT32_C(0x16e06): { /* test eax, eax */ tick(s,UINT32_C(0x16e06),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x16e08): { /* je 0x16e1c */ tick(s,UINT32_C(0x16e08),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16e1c);return;} }
case UINT32_C(0x16e0a): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x16e0a),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x16e0f): { /* push eax */ tick(s,UINT32_C(0x16e0f),1); push(s,s->r[0],32); }
case UINT32_C(0x16e10): { /* call 0x30344 */ tick(s,UINT32_C(0x16e10),5); uint32_t target=UINT32_C(0x30344);push(s,UINT32_C(0x16e15),32);s->ip=target;return; }
case UINT32_C(0x16e15): { /* add esp, 4 */ tick(s,UINT32_C(0x16e15),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16e18): { /* mov byte ptr [ebx + 0x16], 2 */ tick(s,UINT32_C(0x16e18),4); wr(s,(sb(s,3)+(UINT32_C(0x16) + s->r[3])),UINT32_C(0x2),8); }
case UINT32_C(0x16e1c): { /* cmp word ptr [ebx], 0xd */ tick(s,UINT32_C(0x16e1c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x16e20): { /* jne 0x16e68 */ tick(s,UINT32_C(0x16e20),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16e68);return;} }
case UINT32_C(0x16e22): { /* cmp byte ptr [ebx + 0x17], 0 */ tick(s,UINT32_C(0x16e22),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x17) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x16e26): { /* je 0x16e68 */ tick(s,UINT32_C(0x16e26),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16e68);return;} }
case UINT32_C(0x16e28): { /* mov eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x16e28),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x16e2b): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x16e2b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x16e2f): { /* je 0x16e68 */ tick(s,UINT32_C(0x16e2f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16e68);return;} }
case UINT32_C(0x16e31): { /* push eax */ tick(s,UINT32_C(0x16e31),1); push(s,s->r[0],32); }
case UINT32_C(0x16e32): { /* call 0x16a54 */ tick(s,UINT32_C(0x16e32),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x16e37),32);s->ip=target;return; }
case UINT32_C(0x16e37): { /* add esp, 4 */ tick(s,UINT32_C(0x16e37),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16e3a): { /* mov eax, dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x16e3a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32)); }
case UINT32_C(0x16e3d): { /* mov esi, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x16e3d),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x16e40): { /* push esi */ tick(s,UINT32_C(0x16e40),1); push(s,s->r[6],32); }
case UINT32_C(0x16e41): { /* call 0x48f34 */ tick(s,UINT32_C(0x16e41),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x16e46),32);s->ip=target;return; }
case UINT32_C(0x16e46): { /* add esp, 4 */ tick(s,UINT32_C(0x16e46),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16e49): { /* test al, al */ tick(s,UINT32_C(0x16e49),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x16e4b): { /* jne 0x16e68 */ tick(s,UINT32_C(0x16e4b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16e68);return;} }
case UINT32_C(0x16e4d): { /* push esi */ tick(s,UINT32_C(0x16e4d),1); push(s,s->r[6],32); }
case UINT32_C(0x16e4e): { /* call 0x16880 */ tick(s,UINT32_C(0x16e4e),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x16e53),32);s->ip=target;return; }
case UINT32_C(0x16e53): { /* add esp, 4 */ tick(s,UINT32_C(0x16e53),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16e56): { /* test eax, eax */ tick(s,UINT32_C(0x16e56),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x16e58): { /* jne 0x16e68 */ tick(s,UINT32_C(0x16e58),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16e68);return;} }
case UINT32_C(0x16e5a): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x16e5a),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x16e5f): { /* push eax */ tick(s,UINT32_C(0x16e5f),1); push(s,s->r[0],32); }
case UINT32_C(0x16e60): { /* call 0x3038c */ tick(s,UINT32_C(0x16e60),5); uint32_t target=UINT32_C(0x3038c);push(s,UINT32_C(0x16e65),32);s->ip=target;return; }
case UINT32_C(0x16e65): { /* add esp, 4 */ tick(s,UINT32_C(0x16e65),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16e68): { /* cmp word ptr [ebx], 0xe */ tick(s,UINT32_C(0x16e68),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x16e6c): { /* jne 0x16e94 */ tick(s,UINT32_C(0x16e6c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16e94);return;} }
case UINT32_C(0x16e6e): { /* cmp byte ptr [ebx + 0x19], 0 */ tick(s,UINT32_C(0x16e6e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x19) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x16e72): { /* je 0x16e94 */ tick(s,UINT32_C(0x16e72),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16e94);return;} }
case UINT32_C(0x16e74): { /* cmp byte ptr [esp + 4], 2 */ tick(s,UINT32_C(0x16e74),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x16e79): { /* jne 0x16e94 */ tick(s,UINT32_C(0x16e79),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16e94);return;} }
case UINT32_C(0x16e7b): { /* cmp word ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x16e7b),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x16e80): { /* je 0x16e90 */ tick(s,UINT32_C(0x16e80),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16e90);return;} }
case UINT32_C(0x16e82): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x16e82),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x16e87): { /* push eax */ tick(s,UINT32_C(0x16e87),1); push(s,s->r[0],32); }
case UINT32_C(0x16e88): { /* call 0x303c4 */ tick(s,UINT32_C(0x16e88),5); uint32_t target=UINT32_C(0x303c4);push(s,UINT32_C(0x16e8d),32);s->ip=target;return; }
case UINT32_C(0x16e8d): { /* add esp, 4 */ tick(s,UINT32_C(0x16e8d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16e90): { /* mov byte ptr [ebx + 0x18], 0 */ tick(s,UINT32_C(0x16e90),4); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x16e94): { /* test edi, edi */ tick(s,UINT32_C(0x16e94),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x16e96): { /* jne 0x16eac */ tick(s,UINT32_C(0x16e96),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16eac);return;} }
case UINT32_C(0x16e98): { /* push ebx */ tick(s,UINT32_C(0x16e98),1); push(s,s->r[3],32); }
case UINT32_C(0x16e99): { /* movzx eax, word ptr [esp + 0x1c] */ tick(s,UINT32_C(0x16e99),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16)); }
case UINT32_C(0x16e9e): { /* push eax */ tick(s,UINT32_C(0x16e9e),1); push(s,s->r[0],32); }
case UINT32_C(0x16e9f): { /* call 0x16f98 */ tick(s,UINT32_C(0x16e9f),5); uint32_t target=UINT32_C(0x16f98);push(s,UINT32_C(0x16ea4),32);s->ip=target;return; }
case UINT32_C(0x16ea4): { /* add esp, 8 */ tick(s,UINT32_C(0x16ea4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16ea7): { /* jmp 0x16f8f */ tick(s,UINT32_C(0x16ea7),5); s->ip=UINT32_C(0x16f8f);return; }
case UINT32_C(0x16eac): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x16eac),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x16eaf): { /* sub eax, 7 */ tick(s,UINT32_C(0x16eaf),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x16eb2): { /* cmp ax, 0xc */ tick(s,UINT32_C(0x16eb2),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,2,a,b,16); }
case UINT32_C(0x16eb6): { /* ja 0x16f8f */ tick(s,UINT32_C(0x16eb6),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x16f8f);return;} }
case UINT32_C(0x16ebc): { /* movzx eax, ax */ tick(s,UINT32_C(0x16ebc),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x16ebf): { /* jmp dword ptr cs:[eax*4 + 0x16c10] */ tick(s,UINT32_C(0x16ebf),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x16c10) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x16ec7): { /* push ebx */ tick(s,UINT32_C(0x16ec7),1); push(s,s->r[3],32); }
case UINT32_C(0x16ec8): { /* push edi */ tick(s,UINT32_C(0x16ec8),1); push(s,s->r[7],32); }
case UINT32_C(0x16ec9): { /* movzx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x16ec9),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x16ece): { /* push eax */ tick(s,UINT32_C(0x16ece),1); push(s,s->r[0],32); }
case UINT32_C(0x16ecf): { /* call 0x170d8 */ tick(s,UINT32_C(0x16ecf),5); uint32_t target=UINT32_C(0x170d8);push(s,UINT32_C(0x16ed4),32);s->ip=target;return; }
case UINT32_C(0x16ed4): { /* add esp, 0xc */ tick(s,UINT32_C(0x16ed4),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16ed7): { /* add esp, 8 */ tick(s,UINT32_C(0x16ed7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16eda): { /* pop edi */ tick(s,UINT32_C(0x16eda),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x16edb): { /* pop esi */ tick(s,UINT32_C(0x16edb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x16edc): { /* pop ebx */ tick(s,UINT32_C(0x16edc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16edd): { /* ret  */ tick(s,UINT32_C(0x16edd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16ede): { /* push ebx */ tick(s,UINT32_C(0x16ede),1); push(s,s->r[3],32); }
case UINT32_C(0x16edf): { /* push edi */ tick(s,UINT32_C(0x16edf),1); push(s,s->r[7],32); }
case UINT32_C(0x16ee0): { /* movzx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x16ee0),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x16ee5): { /* push eax */ tick(s,UINT32_C(0x16ee5),1); push(s,s->r[0],32); }
case UINT32_C(0x16ee6): { /* call 0x1716c */ tick(s,UINT32_C(0x16ee6),5); uint32_t target=UINT32_C(0x1716c);push(s,UINT32_C(0x16eeb),32);s->ip=target;return; }
case UINT32_C(0x16eeb): { /* add esp, 0xc */ tick(s,UINT32_C(0x16eeb),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16eee): { /* add esp, 8 */ tick(s,UINT32_C(0x16eee),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16ef1): { /* pop edi */ tick(s,UINT32_C(0x16ef1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x16ef2): { /* pop esi */ tick(s,UINT32_C(0x16ef2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x16ef3): { /* pop ebx */ tick(s,UINT32_C(0x16ef3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16ef4): { /* ret  */ tick(s,UINT32_C(0x16ef4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16ef5): { /* push ebx */ tick(s,UINT32_C(0x16ef5),1); push(s,s->r[3],32); }
case UINT32_C(0x16ef6): { /* push edi */ tick(s,UINT32_C(0x16ef6),1); push(s,s->r[7],32); }
case UINT32_C(0x16ef7): { /* movzx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x16ef7),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x16efc): { /* push eax */ tick(s,UINT32_C(0x16efc),1); push(s,s->r[0],32); }
case UINT32_C(0x16efd): { /* call 0x171cc */ tick(s,UINT32_C(0x16efd),5); uint32_t target=UINT32_C(0x171cc);push(s,UINT32_C(0x16f02),32);s->ip=target;return; }
case UINT32_C(0x16f02): { /* add esp, 0xc */ tick(s,UINT32_C(0x16f02),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16f05): { /* add esp, 8 */ tick(s,UINT32_C(0x16f05),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16f08): { /* pop edi */ tick(s,UINT32_C(0x16f08),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x16f09): { /* pop esi */ tick(s,UINT32_C(0x16f09),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x16f0a): { /* pop ebx */ tick(s,UINT32_C(0x16f0a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16f0b): { /* ret  */ tick(s,UINT32_C(0x16f0b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16f0c): { /* push ebx */ tick(s,UINT32_C(0x16f0c),1); push(s,s->r[3],32); }
case UINT32_C(0x16f0d): { /* push edi */ tick(s,UINT32_C(0x16f0d),1); push(s,s->r[7],32); }
case UINT32_C(0x16f0e): { /* movzx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x16f0e),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x16f13): { /* push eax */ tick(s,UINT32_C(0x16f13),1); push(s,s->r[0],32); }
case UINT32_C(0x16f14): { /* call 0x172b4 */ tick(s,UINT32_C(0x16f14),5); uint32_t target=UINT32_C(0x172b4);push(s,UINT32_C(0x16f19),32);s->ip=target;return; }
case UINT32_C(0x16f19): { /* add esp, 0xc */ tick(s,UINT32_C(0x16f19),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16f1c): { /* add esp, 8 */ tick(s,UINT32_C(0x16f1c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16f1f): { /* pop edi */ tick(s,UINT32_C(0x16f1f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x16f20): { /* pop esi */ tick(s,UINT32_C(0x16f20),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x16f21): { /* pop ebx */ tick(s,UINT32_C(0x16f21),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16f22): { /* ret  */ tick(s,UINT32_C(0x16f22),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16f23): { /* push ebx */ tick(s,UINT32_C(0x16f23),1); push(s,s->r[3],32); }
case UINT32_C(0x16f24): { /* push edi */ tick(s,UINT32_C(0x16f24),1); push(s,s->r[7],32); }
case UINT32_C(0x16f25): { /* movzx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x16f25),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x16f2a): { /* push eax */ tick(s,UINT32_C(0x16f2a),1); push(s,s->r[0],32); }
case UINT32_C(0x16f2b): { /* call 0x172c8 */ tick(s,UINT32_C(0x16f2b),5); uint32_t target=UINT32_C(0x172c8);push(s,UINT32_C(0x16f30),32);s->ip=target;return; }
case UINT32_C(0x16f30): { /* add esp, 0xc */ tick(s,UINT32_C(0x16f30),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16f33): { /* add esp, 8 */ tick(s,UINT32_C(0x16f33),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16f36): { /* pop edi */ tick(s,UINT32_C(0x16f36),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x16f37): { /* pop esi */ tick(s,UINT32_C(0x16f37),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x16f38): { /* pop ebx */ tick(s,UINT32_C(0x16f38),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16f39): { /* ret  */ tick(s,UINT32_C(0x16f39),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16f3a): { /* push ebx */ tick(s,UINT32_C(0x16f3a),1); push(s,s->r[3],32); }
case UINT32_C(0x16f3b): { /* push edi */ tick(s,UINT32_C(0x16f3b),1); push(s,s->r[7],32); }
case UINT32_C(0x16f3c): { /* movzx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x16f3c),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x16f41): { /* push eax */ tick(s,UINT32_C(0x16f41),1); push(s,s->r[0],32); }
case UINT32_C(0x16f42): { /* call 0x17348 */ tick(s,UINT32_C(0x16f42),5); uint32_t target=UINT32_C(0x17348);push(s,UINT32_C(0x16f47),32);s->ip=target;return; }
case UINT32_C(0x16f47): { /* add esp, 0xc */ tick(s,UINT32_C(0x16f47),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16f4a): { /* add esp, 8 */ tick(s,UINT32_C(0x16f4a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16f4d): { /* pop edi */ tick(s,UINT32_C(0x16f4d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x16f4e): { /* pop esi */ tick(s,UINT32_C(0x16f4e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x16f4f): { /* pop ebx */ tick(s,UINT32_C(0x16f4f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16f50): { /* ret  */ tick(s,UINT32_C(0x16f50),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16f51): { /* push ebx */ tick(s,UINT32_C(0x16f51),1); push(s,s->r[3],32); }
case UINT32_C(0x16f52): { /* push edi */ tick(s,UINT32_C(0x16f52),1); push(s,s->r[7],32); }
case UINT32_C(0x16f53): { /* movzx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x16f53),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x16f58): { /* push eax */ tick(s,UINT32_C(0x16f58),1); push(s,s->r[0],32); }
case UINT32_C(0x16f59): { /* call 0x17460 */ tick(s,UINT32_C(0x16f59),5); uint32_t target=UINT32_C(0x17460);push(s,UINT32_C(0x16f5e),32);s->ip=target;return; }
case UINT32_C(0x16f5e): { /* add esp, 0xc */ tick(s,UINT32_C(0x16f5e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16f61): { /* add esp, 8 */ tick(s,UINT32_C(0x16f61),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16f64): { /* pop edi */ tick(s,UINT32_C(0x16f64),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x16f65): { /* pop esi */ tick(s,UINT32_C(0x16f65),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x16f66): { /* pop ebx */ tick(s,UINT32_C(0x16f66),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16f67): { /* ret  */ tick(s,UINT32_C(0x16f67),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16f68): { /* push ebx */ tick(s,UINT32_C(0x16f68),1); push(s,s->r[3],32); }
case UINT32_C(0x16f69): { /* push edi */ tick(s,UINT32_C(0x16f69),1); push(s,s->r[7],32); }
case UINT32_C(0x16f6a): { /* movzx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x16f6a),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x16f6f): { /* push eax */ tick(s,UINT32_C(0x16f6f),1); push(s,s->r[0],32); }
case UINT32_C(0x16f70): { /* call 0x172b4 */ tick(s,UINT32_C(0x16f70),5); uint32_t target=UINT32_C(0x172b4);push(s,UINT32_C(0x16f75),32);s->ip=target;return; }
case UINT32_C(0x16f75): { /* add esp, 0xc */ tick(s,UINT32_C(0x16f75),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16f78): { /* add esp, 8 */ tick(s,UINT32_C(0x16f78),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16f7b): { /* pop edi */ tick(s,UINT32_C(0x16f7b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x16f7c): { /* pop esi */ tick(s,UINT32_C(0x16f7c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x16f7d): { /* pop ebx */ tick(s,UINT32_C(0x16f7d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16f7e): { /* ret  */ tick(s,UINT32_C(0x16f7e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16f7f): { /* push ebx */ tick(s,UINT32_C(0x16f7f),1); push(s,s->r[3],32); }
case UINT32_C(0x16f80): { /* push edi */ tick(s,UINT32_C(0x16f80),1); push(s,s->r[7],32); }
case UINT32_C(0x16f81): { /* movzx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x16f81),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x16f86): { /* push eax */ tick(s,UINT32_C(0x16f86),1); push(s,s->r[0],32); }
case UINT32_C(0x16f87): { /* call 0x172b4 */ tick(s,UINT32_C(0x16f87),5); uint32_t target=UINT32_C(0x172b4);push(s,UINT32_C(0x16f8c),32);s->ip=target;return; }
case UINT32_C(0x16f8c): { /* add esp, 0xc */ tick(s,UINT32_C(0x16f8c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16f8f): { /* add esp, 8 */ tick(s,UINT32_C(0x16f8f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16f92): { /* pop edi */ tick(s,UINT32_C(0x16f92),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x16f93): { /* pop esi */ tick(s,UINT32_C(0x16f93),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x16f94): { /* pop ebx */ tick(s,UINT32_C(0x16f94),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x16f95): { /* ret  */ tick(s,UINT32_C(0x16f95),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x16f98): { /* push ebx */ tick(s,UINT32_C(0x16f98),1); push(s,s->r[3],32); }
case UINT32_C(0x16f99): { /* push esi */ tick(s,UINT32_C(0x16f99),1); push(s,s->r[6],32); }
case UINT32_C(0x16f9a): { /* push edi */ tick(s,UINT32_C(0x16f9a),1); push(s,s->r[7],32); }
case UINT32_C(0x16f9b): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x16f9b),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16f9e): { /* mov edi, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x16f9e),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x16fa2): { /* mov ebx, dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x16fa2),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32)); }
case UINT32_C(0x16fa6): { /* push ebx */ tick(s,UINT32_C(0x16fa6),1); push(s,s->r[3],32); }
case UINT32_C(0x16fa7): { /* call 0x1659c */ tick(s,UINT32_C(0x16fa7),5); uint32_t target=UINT32_C(0x1659c);push(s,UINT32_C(0x16fac),32);s->ip=target;return; }
case UINT32_C(0x16fac): { /* mov byte ptr [esp + 8], al */ tick(s,UINT32_C(0x16fac),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x16fb0): { /* add esp, 4 */ tick(s,UINT32_C(0x16fb0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16fb3): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x16fb3),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x16fb6): { /* push ebx */ tick(s,UINT32_C(0x16fb6),1); push(s,s->r[3],32); }
case UINT32_C(0x16fb7): { /* call 0x165e0 */ tick(s,UINT32_C(0x16fb7),5); uint32_t target=UINT32_C(0x165e0);push(s,UINT32_C(0x16fbc),32);s->ip=target;return; }
case UINT32_C(0x16fbc): { /* add esp, 4 */ tick(s,UINT32_C(0x16fbc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16fbf): { /* mov byte ptr [esp + 0xc], al */ tick(s,UINT32_C(0x16fbf),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x16fc3): { /* cmp byte ptr [esp + 4], 2 */ tick(s,UINT32_C(0x16fc3),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x16fc8): { /* jne 0x16fe9 */ tick(s,UINT32_C(0x16fc8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16fe9);return;} }
case UINT32_C(0x16fca): { /* call 0x12c80 */ tick(s,UINT32_C(0x16fca),5); uint32_t target=UINT32_C(0x12c80);push(s,UINT32_C(0x16fcf),32);s->ip=target;return; }
case UINT32_C(0x16fcf): { /* test eax, eax */ tick(s,UINT32_C(0x16fcf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x16fd1): { /* je 0x16fe9 */ tick(s,UINT32_C(0x16fd1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16fe9);return;} }
case UINT32_C(0x16fd3): { /* push 2 */ tick(s,UINT32_C(0x16fd3),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x16fd5): { /* movzx eax, di */ tick(s,UINT32_C(0x16fd5),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x16fd8): { /* push eax */ tick(s,UINT32_C(0x16fd8),1); push(s,s->r[0],32); }
case UINT32_C(0x16fd9): { /* call 0x16514 */ tick(s,UINT32_C(0x16fd9),5); uint32_t target=UINT32_C(0x16514);push(s,UINT32_C(0x16fde),32);s->ip=target;return; }
case UINT32_C(0x16fde): { /* add esp, 8 */ tick(s,UINT32_C(0x16fde),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x16fe1): { /* test eax, eax */ tick(s,UINT32_C(0x16fe1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x16fe3): { /* jne 0x16fe9 */ tick(s,UINT32_C(0x16fe3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16fe9);return;} }
case UINT32_C(0x16fe5): { /* mov al, 1 */ tick(s,UINT32_C(0x16fe5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16fe7): { /* jmp 0x16feb */ tick(s,UINT32_C(0x16fe7),2); s->ip=UINT32_C(0x16feb);return; }
case UINT32_C(0x16fe9): { /* xor al, al */ tick(s,UINT32_C(0x16fe9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x16feb): { /* mov byte ptr [esp + 8], al */ tick(s,UINT32_C(0x16feb),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x16fef): { /* cmp byte ptr [esp], 1 */ tick(s,UINT32_C(0x16fef),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x16ff3): { /* je 0x16ffb */ tick(s,UINT32_C(0x16ff3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x16ffb);return;} }
case UINT32_C(0x16ff5): { /* cmp byte ptr [esp], 2 */ tick(s,UINT32_C(0x16ff5),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x16ff9): { /* jne 0x1705f */ tick(s,UINT32_C(0x16ff9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1705f);return;} }
case UINT32_C(0x16ffb): { /* push ebx */ tick(s,UINT32_C(0x16ffb),1); push(s,s->r[3],32); }
case UINT32_C(0x16ffc): { /* movzx esi, di */ tick(s,UINT32_C(0x16ffc),3); s->r[6]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x16fff): { /* push esi */ tick(s,UINT32_C(0x16fff),1); push(s,s->r[6],32); }
s->ip=UINT32_C(0x17000);return;
default: fail(s,"untranslated instruction address"); }}
