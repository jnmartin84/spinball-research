static void page_3b2(CPU *s) { switch(s->ip) {
case UINT32_C(0x3b2000): { /* pop si */ tick(s,UINT32_C(0x3b2000),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2001): { /* pop di */ tick(s,UINT32_C(0x3b2001),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2002): { /* retf  */ tick(s,UINT32_C(0x3b2002),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b2003): { /* nop  */ tick(s,UINT32_C(0x3b2003),1);  }
case UINT32_C(0x3b2004): { /* mov al, 0xf0 */ tick(s,UINT32_C(0x3b2004),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b2006): { /* push cs */ tick(s,UINT32_C(0x3b2006),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2007): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b2007),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x200a),16);s->ip=target;return; }
case UINT32_C(0x3b200a): { /* mov ax, 0x21 */ tick(s,UINT32_C(0x3b200a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x21)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b200d): { /* cdq  */ tick(s,UINT32_C(0x3b200d),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b200e): { /* push cs */ tick(s,UINT32_C(0x3b200e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b200f): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b200f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x2012),16);s->ip=target;return; }
case UINT32_C(0x3b2012): { /* sub al, al */ tick(s,UINT32_C(0x3b2012),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b2014): { /* push cs */ tick(s,UINT32_C(0x3b2014),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2015): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b2015),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x2018),16);s->ip=target;return; }
case UINT32_C(0x3b2018): { /* push 0 */ tick(s,UINT32_C(0x3b2018),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3b201a): { /* mov al, 0xf1 */ tick(s,UINT32_C(0x3b201a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b201c): { /* mov dl, 0xce */ tick(s,UINT32_C(0x3b201c),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xce)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b201e): { /* mov bl, 0x21 */ tick(s,UINT32_C(0x3b201e),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x21)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b2020): { /* push cs */ tick(s,UINT32_C(0x3b2020),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2021): { /* call 0x3b013a */ tick(s,UINT32_C(0x3b2021),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b013a))&65535u));push(s,UINT32_C(0x2024),16);s->ip=target;return; }
case UINT32_C(0x3b2024): { /* mov ax, 0x25 */ tick(s,UINT32_C(0x3b2024),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x25)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2027): { /* cdq  */ tick(s,UINT32_C(0x3b2027),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2028): { /* push cs */ tick(s,UINT32_C(0x3b2028),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2029): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b2029),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x202c),16);s->ip=target;return; }
case UINT32_C(0x3b202c): { /* mov ax, 3 */ tick(s,UINT32_C(0x3b202c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b202f): { /* cdq  */ tick(s,UINT32_C(0x3b202f),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2030): { /* push cs */ tick(s,UINT32_C(0x3b2030),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2031): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b2031),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x2034),16);s->ip=target;return; }
case UINT32_C(0x3b2034): { /* mov ax, 7 */ tick(s,UINT32_C(0x3b2034),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2037): { /* cdq  */ tick(s,UINT32_C(0x3b2037),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2038): { /* push cs */ tick(s,UINT32_C(0x3b2038),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2039): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b2039),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x203c),16);s->ip=target;return; }
case UINT32_C(0x3b203c): { /* push 0 */ tick(s,UINT32_C(0x3b203c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3b203e): { /* mov al, 0xf1 */ tick(s,UINT32_C(0x3b203e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b2040): { /* mov dl, 0xce */ tick(s,UINT32_C(0x3b2040),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xce)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b2042): { /* mov bl, 0x21 */ tick(s,UINT32_C(0x3b2042),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x21)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b2044): { /* push cs */ tick(s,UINT32_C(0x3b2044),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2045): { /* call 0x3b013a */ tick(s,UINT32_C(0x3b2045),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b013a))&65535u));push(s,UINT32_C(0x2048),16);s->ip=target;return; }
case UINT32_C(0x3b2048): { /* mov ax, 0x26 */ tick(s,UINT32_C(0x3b2048),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x26)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b204b): { /* cdq  */ tick(s,UINT32_C(0x3b204b),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b204c): { /* push cs */ tick(s,UINT32_C(0x3b204c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b204d): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b204d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x2050),16);s->ip=target;return; }
case UINT32_C(0x3b2050): { /* cmp byte ptr [0x265e], 0 */ tick(s,UINT32_C(0x3b2050),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b2055): { /* je 0x3b2062 */ tick(s,UINT32_C(0x3b2055),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b2062))&65535u));return;} }
case UINT32_C(0x3b2057): { /* mov ax, 2 */ tick(s,UINT32_C(0x3b2057),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b205a): { /* cdq  */ tick(s,UINT32_C(0x3b205a),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b205b): { /* push cs */ tick(s,UINT32_C(0x3b205b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b205c): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b205c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x205f),16);s->ip=target;return; }
case UINT32_C(0x3b205f): { /* jmp 0x3b207c */ if(rd(s,UINT32_C(0x3b205f),16)==0x9090){record_tick(s,UINT32_C(0x3b205f));record_tick(s,UINT32_C(0x3b2060));s->ip=UINT32_C(0x3b2061);return;}tick(s,UINT32_C(0x3b205f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b207c))&65535u));return; }
case UINT32_C(0x3b2061): { /* nop  */ tick(s,UINT32_C(0x3b2061),1);  }
case UINT32_C(0x3b2062): { /* cmp byte ptr [0x265f], 0 */ tick(s,UINT32_C(0x3b2062),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265f))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b2067): { /* je 0x3b2074 */ tick(s,UINT32_C(0x3b2067),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b2074))&65535u));return;} }
case UINT32_C(0x3b2069): { /* mov ax, 5 */ tick(s,UINT32_C(0x3b2069),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x5)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b206c): { /* cdq  */ tick(s,UINT32_C(0x3b206c),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b206d): { /* push cs */ tick(s,UINT32_C(0x3b206d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b206e): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b206e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x2071),16);s->ip=target;return; }
case UINT32_C(0x3b2071): { /* jmp 0x3b207c */ if(rd(s,UINT32_C(0x3b2071),16)==0x9090){record_tick(s,UINT32_C(0x3b2071));record_tick(s,UINT32_C(0x3b2072));s->ip=UINT32_C(0x3b2073);return;}tick(s,UINT32_C(0x3b2071),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b207c))&65535u));return; }
case UINT32_C(0x3b2073): { /* nop  */ tick(s,UINT32_C(0x3b2073),1);  }
case UINT32_C(0x3b2074): { /* mov ax, 1 */ tick(s,UINT32_C(0x3b2074),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2077): { /* cdq  */ tick(s,UINT32_C(0x3b2077),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2078): { /* push cs */ tick(s,UINT32_C(0x3b2078),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2079): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b2079),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x207c),16);s->ip=target;return; }
case UINT32_C(0x3b207c): { /* push 0 */ tick(s,UINT32_C(0x3b207c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3b207e): { /* mov al, 0xf1 */ tick(s,UINT32_C(0x3b207e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b2080): { /* mov dl, 0xce */ tick(s,UINT32_C(0x3b2080),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xce)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b2082): { /* mov bl, 0x21 */ tick(s,UINT32_C(0x3b2082),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x21)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b2084): { /* push cs */ tick(s,UINT32_C(0x3b2084),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2085): { /* call 0x3b013a */ tick(s,UINT32_C(0x3b2085),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b013a))&65535u));push(s,UINT32_C(0x2088),16);s->ip=target;return; }
case UINT32_C(0x3b2088): { /* mov ax, 0x27 */ tick(s,UINT32_C(0x3b2088),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x27)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b208b): { /* cdq  */ tick(s,UINT32_C(0x3b208b),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b208c): { /* push cs */ tick(s,UINT32_C(0x3b208c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b208d): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b208d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x2090),16);s->ip=target;return; }
case UINT32_C(0x3b2090): { /* mov ax, 2 */ tick(s,UINT32_C(0x3b2090),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2093): { /* cdq  */ tick(s,UINT32_C(0x3b2093),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2094): { /* push cs */ tick(s,UINT32_C(0x3b2094),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2095): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b2095),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x2098),16);s->ip=target;return; }
case UINT32_C(0x3b2098): { /* retf  */ tick(s,UINT32_C(0x3b2098),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b2099): { /* retf  */ tick(s,UINT32_C(0x3b2099),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b209a): { /* mov al, 0xf0 */ tick(s,UINT32_C(0x3b209a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b209c): { /* push cs */ tick(s,UINT32_C(0x3b209c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b209d): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b209d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x20a0),16);s->ip=target;return; }
case UINT32_C(0x3b20a0): { /* mov ax, 0x20 */ tick(s,UINT32_C(0x3b20a0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x20)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b20a3): { /* cdq  */ tick(s,UINT32_C(0x3b20a3),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b20a4): { /* push cs */ tick(s,UINT32_C(0x3b20a4),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b20a5): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b20a5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x20a8),16);s->ip=target;return; }
case UINT32_C(0x3b20a8): { /* sub al, al */ tick(s,UINT32_C(0x3b20a8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b20aa): { /* push cs */ tick(s,UINT32_C(0x3b20aa),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b20ab): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b20ab),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x20ae),16);s->ip=target;return; }
case UINT32_C(0x3b20ae): { /* push 0 */ tick(s,UINT32_C(0x3b20ae),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3b20b0): { /* mov al, 0xf1 */ tick(s,UINT32_C(0x3b20b0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b20b2): { /* mov dl, 0xce */ tick(s,UINT32_C(0x3b20b2),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xce)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b20b4): { /* mov bl, 0x20 */ tick(s,UINT32_C(0x3b20b4),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x20)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b20b6): { /* push cs */ tick(s,UINT32_C(0x3b20b6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b20b7): { /* call 0x3b013a */ tick(s,UINT32_C(0x3b20b7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b013a))&65535u));push(s,UINT32_C(0x20ba),16);s->ip=target;return; }
case UINT32_C(0x3b20ba): { /* mov ax, 0x32 */ tick(s,UINT32_C(0x3b20ba),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x32)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b20bd): { /* cdq  */ tick(s,UINT32_C(0x3b20bd),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b20be): { /* push cs */ tick(s,UINT32_C(0x3b20be),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b20bf): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b20bf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x20c2),16);s->ip=target;return; }
case UINT32_C(0x3b20c2): { /* mov bx, word ptr [0xc84a] */ tick(s,UINT32_C(0x3b20c2),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc84a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b20c6): { /* mov ax, word ptr [bx + 0xa] */ tick(s,UINT32_C(0x3b20c6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b20c9): { /* cdq  */ tick(s,UINT32_C(0x3b20c9),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b20ca): { /* add ax, 0x76c */ tick(s,UINT32_C(0x3b20ca),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x76c),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b20cd): { /* adc dx, 0 */ tick(s,UINT32_C(0x3b20cd),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b20d0): { /* push cs */ tick(s,UINT32_C(0x3b20d0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b20d1): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b20d1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x20d4),16);s->ip=target;return; }
case UINT32_C(0x3b20d4): { /* mov bx, word ptr [0xc84a] */ tick(s,UINT32_C(0x3b20d4),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc84a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b20d8): { /* mov ax, word ptr [bx + 8] */ tick(s,UINT32_C(0x3b20d8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b20db): { /* cdq  */ tick(s,UINT32_C(0x3b20db),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b20dc): { /* add ax, 1 */ tick(s,UINT32_C(0x3b20dc),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b20df): { /* adc dx, 0 */ tick(s,UINT32_C(0x3b20df),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b20e2): { /* push cs */ tick(s,UINT32_C(0x3b20e2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b20e3): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b20e3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x20e6),16);s->ip=target;return; }
case UINT32_C(0x3b20e6): { /* mov bx, word ptr [0xc84a] */ tick(s,UINT32_C(0x3b20e6),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc84a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b20ea): { /* mov ax, word ptr [bx + 6] */ tick(s,UINT32_C(0x3b20ea),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b20ed): { /* cdq  */ tick(s,UINT32_C(0x3b20ed),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b20ee): { /* push cs */ tick(s,UINT32_C(0x3b20ee),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b20ef): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b20ef),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x20f2),16);s->ip=target;return; }
case UINT32_C(0x3b20f2): { /* mov bx, word ptr [0xc84a] */ tick(s,UINT32_C(0x3b20f2),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc84a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b20f6): { /* mov ax, word ptr [bx + 4] */ tick(s,UINT32_C(0x3b20f6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b20f9): { /* cdq  */ tick(s,UINT32_C(0x3b20f9),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b20fa): { /* push cs */ tick(s,UINT32_C(0x3b20fa),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b20fb): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b20fb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x20fe),16);s->ip=target;return; }
case UINT32_C(0x3b20fe): { /* mov bx, word ptr [0xc84a] */ tick(s,UINT32_C(0x3b20fe),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc84a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2102): { /* mov ax, word ptr [bx + 2] */ tick(s,UINT32_C(0x3b2102),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2105): { /* cdq  */ tick(s,UINT32_C(0x3b2105),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2106): { /* push cs */ tick(s,UINT32_C(0x3b2106),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2107): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b2107),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x210a),16);s->ip=target;return; }
case UINT32_C(0x3b210a): { /* mov bx, word ptr [0xc84a] */ tick(s,UINT32_C(0x3b210a),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc84a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b210e): { /* mov ax, word ptr [bx] */ tick(s,UINT32_C(0x3b210e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2110): { /* cdq  */ tick(s,UINT32_C(0x3b2110),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2111): { /* push cs */ tick(s,UINT32_C(0x3b2111),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2112): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b2112),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x2115),16);s->ip=target;return; }
case UINT32_C(0x3b2115): { /* push 0 */ tick(s,UINT32_C(0x3b2115),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3b2117): { /* mov al, 0xf1 */ tick(s,UINT32_C(0x3b2117),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b2119): { /* mov dl, 0xce */ tick(s,UINT32_C(0x3b2119),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xce)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b211b): { /* mov bl, 0x20 */ tick(s,UINT32_C(0x3b211b),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x20)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b211d): { /* push cs */ tick(s,UINT32_C(0x3b211d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b211e): { /* call 0x3b013a */ tick(s,UINT32_C(0x3b211e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b013a))&65535u));push(s,UINT32_C(0x2121),16);s->ip=target;return; }
case UINT32_C(0x3b2121): { /* mov ax, 0x33 */ tick(s,UINT32_C(0x3b2121),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x33)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2124): { /* cdq  */ tick(s,UINT32_C(0x3b2124),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2125): { /* push cs */ tick(s,UINT32_C(0x3b2125),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2126): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b2126),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x2129),16);s->ip=target;return; }
case UINT32_C(0x3b2129): { /* lea bx, [0xcdae] */ tick(s,UINT32_C(0x3b2129),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffcdae))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b212d): { /* push cs */ tick(s,UINT32_C(0x3b212d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b212e): { /* call 0x3b09be */ tick(s,UINT32_C(0x3b212e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b09be))&65535u));push(s,UINT32_C(0x2131),16);s->ip=target;return; }
case UINT32_C(0x3b2131): { /* push 0 */ tick(s,UINT32_C(0x3b2131),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3b2133): { /* mov al, 0xf1 */ tick(s,UINT32_C(0x3b2133),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b2135): { /* mov dl, 0xce */ tick(s,UINT32_C(0x3b2135),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xce)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b2137): { /* mov bl, 0x20 */ tick(s,UINT32_C(0x3b2137),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x20)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b2139): { /* push cs */ tick(s,UINT32_C(0x3b2139),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b213a): { /* call 0x3b013a */ tick(s,UINT32_C(0x3b213a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b013a))&65535u));push(s,UINT32_C(0x213d),16);s->ip=target;return; }
case UINT32_C(0x3b213d): { /* mov ax, 0x34 */ tick(s,UINT32_C(0x3b213d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x34)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2140): { /* cdq  */ tick(s,UINT32_C(0x3b2140),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2141): { /* push cs */ tick(s,UINT32_C(0x3b2141),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2142): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b2142),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x2145),16);s->ip=target;return; }
case UINT32_C(0x3b2145): { /* mov ax, word ptr [0x3a2e] */ tick(s,UINT32_C(0x3b2145),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a2e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2148): { /* mov dx, word ptr [0x3a30] */ tick(s,UINT32_C(0x3b2148),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a30))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b214c): { /* mov word ptr [0xafdc], ax */ tick(s,UINT32_C(0x3b214c),3); wr(s,(sb(s,3)+((UINT32_C(0xafdc))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b214f): { /* mov word ptr [0xafde], dx */ tick(s,UINT32_C(0x3b214f),4); wr(s,(sb(s,3)+((UINT32_C(0xffffafde))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b2153): { /* sub al, al */ tick(s,UINT32_C(0x3b2153),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b2155): { /* push cs */ tick(s,UINT32_C(0x3b2155),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2156): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b2156),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x2159),16);s->ip=target;return; }
case UINT32_C(0x3b2159): { /* push 0 */ tick(s,UINT32_C(0x3b2159),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3b215b): { /* mov al, 0xf1 */ tick(s,UINT32_C(0x3b215b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b215d): { /* mov dl, 0xce */ tick(s,UINT32_C(0x3b215d),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xce)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b215f): { /* mov bl, 0x20 */ tick(s,UINT32_C(0x3b215f),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x20)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b2161): { /* push cs */ tick(s,UINT32_C(0x3b2161),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2162): { /* call 0x3b013a */ tick(s,UINT32_C(0x3b2162),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b013a))&65535u));push(s,UINT32_C(0x2165),16);s->ip=target;return; }
case UINT32_C(0x3b2165): { /* mov ax, 0x35 */ tick(s,UINT32_C(0x3b2165),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x35)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2168): { /* cdq  */ tick(s,UINT32_C(0x3b2168),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2169): { /* push cs */ tick(s,UINT32_C(0x3b2169),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b216a): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b216a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x216d),16);s->ip=target;return; }
case UINT32_C(0x3b216d): { /* mov ax, 2 */ tick(s,UINT32_C(0x3b216d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2170): { /* cdq  */ tick(s,UINT32_C(0x3b2170),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2171): { /* push cs */ tick(s,UINT32_C(0x3b2171),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2172): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b2172),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x2175),16);s->ip=target;return; }
case UINT32_C(0x3b2175): { /* push 0 */ tick(s,UINT32_C(0x3b2175),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3b2177): { /* mov al, 0xf1 */ tick(s,UINT32_C(0x3b2177),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b2179): { /* mov dl, 0xce */ tick(s,UINT32_C(0x3b2179),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xce)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b217b): { /* mov bl, 0x20 */ tick(s,UINT32_C(0x3b217b),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x20)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b217d): { /* push cs */ tick(s,UINT32_C(0x3b217d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b217e): { /* call 0x3b013a */ tick(s,UINT32_C(0x3b217e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b013a))&65535u));push(s,UINT32_C(0x2181),16);s->ip=target;return; }
case UINT32_C(0x3b2181): { /* mov ax, 0x36 */ tick(s,UINT32_C(0x3b2181),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x36)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2184): { /* cdq  */ tick(s,UINT32_C(0x3b2184),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2185): { /* push cs */ tick(s,UINT32_C(0x3b2185),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2186): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b2186),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x2189),16);s->ip=target;return; }
case UINT32_C(0x3b2189): { /* cmp word ptr [0xce30], 0 */ tick(s,UINT32_C(0x3b2189),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffce30))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b218e): { /* jne 0x3b219a */ tick(s,UINT32_C(0x3b218e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b219a))&65535u));return;} }
case UINT32_C(0x3b2190): { /* mov ax, 3 */ tick(s,UINT32_C(0x3b2190),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2193): { /* cdq  */ tick(s,UINT32_C(0x3b2193),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2194): { /* push cs */ tick(s,UINT32_C(0x3b2194),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2195): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b2195),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x2198),16);s->ip=target;return; }
case UINT32_C(0x3b2198): { /* jmp 0x3b21a2 */ if(rd(s,UINT32_C(0x3b2198),16)==0x9090){record_tick(s,UINT32_C(0x3b2198));record_tick(s,UINT32_C(0x3b2199));s->ip=UINT32_C(0x3b219a);return;}tick(s,UINT32_C(0x3b2198),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b21a2))&65535u));return; }
case UINT32_C(0x3b219a): { /* mov ax, 0x67 */ tick(s,UINT32_C(0x3b219a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x67)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b219d): { /* cdq  */ tick(s,UINT32_C(0x3b219d),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b219e): { /* push cs */ tick(s,UINT32_C(0x3b219e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b219f): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b219f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x21a2),16);s->ip=target;return; }
case UINT32_C(0x3b21a2): { /* mov bx, word ptr [0xcf82] */ tick(s,UINT32_C(0x3b21a2),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffcf82))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b21a6): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x3b21a6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b21a8): { /* cwde  */ tick(s,UINT32_C(0x3b21a8),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b21a9): { /* sub ax, 0x30 */ tick(s,UINT32_C(0x3b21a9),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x30),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b21ac): { /* cdq  */ tick(s,UINT32_C(0x3b21ac),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b21ad): { /* push cs */ tick(s,UINT32_C(0x3b21ad),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b21ae): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b21ae),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x21b1),16);s->ip=target;return; }
case UINT32_C(0x3b21b1): { /* mov bx, word ptr [0xcf82] */ tick(s,UINT32_C(0x3b21b1),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffcf82))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b21b5): { /* mov al, byte ptr [bx + 2] */ tick(s,UINT32_C(0x3b21b5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b21b8): { /* cwde  */ tick(s,UINT32_C(0x3b21b8),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b21b9): { /* sub ax, 0x30 */ tick(s,UINT32_C(0x3b21b9),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x30),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b21bc): { /* cdq  */ tick(s,UINT32_C(0x3b21bc),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b21bd): { /* push cs */ tick(s,UINT32_C(0x3b21bd),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b21be): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b21be),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x21c1),16);s->ip=target;return; }
case UINT32_C(0x3b21c1): { /* mov bx, word ptr [0xcf82] */ tick(s,UINT32_C(0x3b21c1),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffcf82))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b21c5): { /* cmp byte ptr [bx + 3], 0x20 */ tick(s,UINT32_C(0x3b21c5),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b21c9): { /* je 0x3b21d4 */ tick(s,UINT32_C(0x3b21c9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b21d4))&65535u));return;} }
case UINT32_C(0x3b21cb): { /* mov al, byte ptr [bx + 3] */ tick(s,UINT32_C(0x3b21cb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b21ce): { /* add al, 0x80 */ tick(s,UINT32_C(0x3b21ce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b21d0): { /* push cs */ tick(s,UINT32_C(0x3b21d0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b21d1): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b21d1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x21d4),16);s->ip=target;return; }
case UINT32_C(0x3b21d4): { /* retf  */ tick(s,UINT32_C(0x3b21d4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b21d5): { /* retf  */ tick(s,UINT32_C(0x3b21d5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b21d6): { /* enter 0xaa, 0 */ tick(s,UINT32_C(0x3b21d6),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-170); }
case UINT32_C(0x3b21da): { /* push si */ tick(s,UINT32_C(0x3b21da),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b21db): { /* cmp word ptr [0x25c8], 2 */ tick(s,UINT32_C(0x3b21db),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b21e0): { /* je 0x3b21e5 */ tick(s,UINT32_C(0x3b21e0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b21e5))&65535u));return;} }
case UINT32_C(0x3b21e2): { /* jmp 0x3b22e4 */ tick(s,UINT32_C(0x3b21e2),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b22e4))&65535u));return; }
case UINT32_C(0x3b21e5): { /* mov ax, word ptr [0x2590] */ tick(s,UINT32_C(0x3b21e5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2590))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b21e8): { /* lea bx, [0xcf85] */ tick(s,UINT32_C(0x3b21e8),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffcf85))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b21ec): { /* push cs */ tick(s,UINT32_C(0x3b21ec),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b21ed): { /* call 0x3b0a84 */ tick(s,UINT32_C(0x3b21ed),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0a84))&65535u));push(s,UINT32_C(0x21f0),16);s->ip=target;return; }
case UINT32_C(0x3b21f0): { /* push cs */ tick(s,UINT32_C(0x3b21f0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b21f1): { /* call 0x3b0aa4 */ tick(s,UINT32_C(0x3b21f1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0aa4))&65535u));push(s,UINT32_C(0x21f4),16);s->ip=target;return; }
case UINT32_C(0x3b21f4): { /* sub ax, ax */ tick(s,UINT32_C(0x3b21f4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b21f6): { /* mov word ptr [bp - 0x98], ax */ tick(s,UINT32_C(0x3b21f6),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b21fa): { /* mov word ptr [bp - 0x9a], ax */ tick(s,UINT32_C(0x3b21fa),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b21fe): { /* jmp 0x3b220a */ if(rd(s,UINT32_C(0x3b21fe),16)==0x9090){record_tick(s,UINT32_C(0x3b21fe));record_tick(s,UINT32_C(0x3b21ff));s->ip=UINT32_C(0x3b2200);return;}tick(s,UINT32_C(0x3b21fe),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b220a))&65535u));return; }
case UINT32_C(0x3b2200): { /* add word ptr [bp - 0x9a], 1 */ tick(s,UINT32_C(0x3b2200),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b2205): { /* adc word ptr [bp - 0x98], 0 */ tick(s,UINT32_C(0x3b2205),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b220a): { /* cmp word ptr [bp - 0x98], 0 */ tick(s,UINT32_C(0x3b220a),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b220f): { /* jne 0x3b2226 */ tick(s,UINT32_C(0x3b220f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b2226))&65535u));return;} }
case UINT32_C(0x3b2211): { /* cmp word ptr [bp - 0x9a], 8 */ tick(s,UINT32_C(0x3b2211),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b2216): { /* jae 0x3b2226 */ tick(s,UINT32_C(0x3b2216),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b2226))&65535u));return;} }
case UINT32_C(0x3b2218): { /* mov ax, word ptr [bp - 0x9a] */ tick(s,UINT32_C(0x3b2218),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b221c): { /* mov dx, word ptr [bp - 0x98] */ tick(s,UINT32_C(0x3b221c),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2220): { /* push cs */ tick(s,UINT32_C(0x3b2220),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2221): { /* call 0x3b0ab6 */ tick(s,UINT32_C(0x3b2221),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0ab6))&65535u));push(s,UINT32_C(0x2224),16);s->ip=target;return; }
case UINT32_C(0x3b2224): { /* jmp 0x3b2200 */ if(rd(s,UINT32_C(0x3b2224),16)==0x9090){record_tick(s,UINT32_C(0x3b2224));record_tick(s,UINT32_C(0x3b2225));s->ip=UINT32_C(0x3b2226);return;}tick(s,UINT32_C(0x3b2224),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2200))&65535u));return; }
case UINT32_C(0x3b2226): { /* sub ax, ax */ tick(s,UINT32_C(0x3b2226),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2228): { /* push cs */ tick(s,UINT32_C(0x3b2228),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2229): { /* call 0x3b1dc8 */ tick(s,UINT32_C(0x3b2229),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b1dc8))&65535u));push(s,UINT32_C(0x222c),16);s->ip=target;return; }
case UINT32_C(0x3b222c): { /* push cs */ tick(s,UINT32_C(0x3b222c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b222d): { /* call 0x3b2004 */ tick(s,UINT32_C(0x3b222d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b2004))&65535u));push(s,UINT32_C(0x2230),16);s->ip=target;return; }
case UINT32_C(0x3b2230): { /* mov ax, 1 */ tick(s,UINT32_C(0x3b2230),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2233): { /* push cs */ tick(s,UINT32_C(0x3b2233),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2234): { /* call 0x3b1dc8 */ tick(s,UINT32_C(0x3b2234),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b1dc8))&65535u));push(s,UINT32_C(0x2237),16);s->ip=target;return; }
case UINT32_C(0x3b2237): { /* push cs */ tick(s,UINT32_C(0x3b2237),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2238): { /* call 0x3b209a */ tick(s,UINT32_C(0x3b2238),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b209a))&65535u));push(s,UINT32_C(0x223b),16);s->ip=target;return; }
case UINT32_C(0x3b223b): { /* mov ax, 2 */ tick(s,UINT32_C(0x3b223b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b223e): { /* push cs */ tick(s,UINT32_C(0x3b223e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b223f): { /* call 0x3b1dc8 */ tick(s,UINT32_C(0x3b223f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b1dc8))&65535u));push(s,UINT32_C(0x2242),16);s->ip=target;return; }
case UINT32_C(0x3b2242): { /* sub si, si */ tick(s,UINT32_C(0x3b2242),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2244): { /* mov ax, word ptr [0x258e] */ tick(s,UINT32_C(0x3b2244),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x258e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2247): { /* cdq  */ tick(s,UINT32_C(0x3b2247),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2248): { /* mov word ptr [bp - 0x9e], ax */ tick(s,UINT32_C(0x3b2248),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b224c): { /* mov word ptr [bp - 0x9c], dx */ tick(s,UINT32_C(0x3b224c),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b2250): { /* lcall 0x150, 6 */ tick(s,UINT32_C(0x3b2250),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0x6);push(s,s->seg[CS],16);push(s,UINT32_C(0x2255),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b2255): { /* lcall 0x150, 0x52 */ tick(s,UINT32_C(0x3b2255),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0x52);push(s,s->seg[CS],16);push(s,UINT32_C(0x225a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b225a): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3b225a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b225d): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x3b225d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b2260): { /* or dx, ax */ tick(s,UINT32_C(0x3b2260),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2262): { /* je 0x3b2286 */ tick(s,UINT32_C(0x3b2262),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b2286))&65535u));return;} }
case UINT32_C(0x3b2264): { /* push 0 */ tick(s,UINT32_C(0x3b2264),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3b2266): { /* push 0 */ tick(s,UINT32_C(0x3b2266),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3b2268): { /* push word ptr [bp - 0x9c] */ tick(s,UINT32_C(0x3b2268),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b226c): { /* push word ptr [bp - 0x9e] */ tick(s,UINT32_C(0x3b226c),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b2270): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x3b2270),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2273): { /* push cs */ tick(s,UINT32_C(0x3b2273),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2274): { /* call 0x3b0c74 */ tick(s,UINT32_C(0x3b2274),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0c74))&65535u));push(s,UINT32_C(0x2277),16);s->ip=target;return; }
case UINT32_C(0x3b2277): { /* mov word ptr [bp - 0x9e], ax */ tick(s,UINT32_C(0x3b2277),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b227b): { /* mov word ptr [bp - 0x9c], dx */ tick(s,UINT32_C(0x3b227b),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b227f): { /* lcall 0x150, 0x16 */ tick(s,UINT32_C(0x3b227f),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0x16);push(s,s->seg[CS],16);push(s,UINT32_C(0x2284),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b2284): { /* jmp 0x3b2255 */ if(rd(s,UINT32_C(0x3b2284),16)==0x9090){record_tick(s,UINT32_C(0x3b2284));record_tick(s,UINT32_C(0x3b2285));s->ip=UINT32_C(0x3b2286);return;}tick(s,UINT32_C(0x3b2284),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2255))&65535u));return; }
case UINT32_C(0x3b2286): { /* mov word ptr [bp - 0x9e], 1 */ tick(s,UINT32_C(0x3b2286),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3b228c): { /* mov word ptr [bp - 0x9c], 0 */ tick(s,UINT32_C(0x3b228c),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3b2292): { /* jmp 0x3b229e */ if(rd(s,UINT32_C(0x3b2292),16)==0x9090){record_tick(s,UINT32_C(0x3b2292));record_tick(s,UINT32_C(0x3b2293));s->ip=UINT32_C(0x3b2294);return;}tick(s,UINT32_C(0x3b2292),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b229e))&65535u));return; }
case UINT32_C(0x3b2294): { /* add word ptr [bp - 0x9e], 1 */ tick(s,UINT32_C(0x3b2294),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b2299): { /* adc word ptr [bp - 0x9c], 0 */ tick(s,UINT32_C(0x3b2299),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b229e): { /* mov ax, word ptr [0x258e] */ tick(s,UINT32_C(0x3b229e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x258e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b22a1): { /* cdq  */ tick(s,UINT32_C(0x3b22a1),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b22a2): { /* cmp dx, word ptr [bp - 0x9c] */ tick(s,UINT32_C(0x3b22a2),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b22a6): { /* jb 0x3b22d8 */ tick(s,UINT32_C(0x3b22a6),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b22d8))&65535u));return;} }
case UINT32_C(0x3b22a8): { /* ja 0x3b22b0 */ tick(s,UINT32_C(0x3b22a8),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b22b0))&65535u));return;} }
case UINT32_C(0x3b22aa): { /* cmp ax, word ptr [bp - 0x9e] */ tick(s,UINT32_C(0x3b22aa),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b22ae): { /* jbe 0x3b22d8 */ tick(s,UINT32_C(0x3b22ae),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b22d8))&65535u));return;} }
case UINT32_C(0x3b22b0): { /* mov ax, word ptr [bp - 0x9e] */ tick(s,UINT32_C(0x3b22b0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b22b4): { /* mov dx, word ptr [bp - 0x9c] */ tick(s,UINT32_C(0x3b22b4),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b22b8): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3b22b8),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x22bd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b22bd): { /* mov es, dx */ tick(s,UINT32_C(0x3b22bd),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3b22bf): { /* mov bx, ax */ tick(s,UINT32_C(0x3b22bf),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b22c1): { /* cmp word ptr es:[bx + 0x3c], 0 */ tick(s,UINT32_C(0x3b22c1),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b22c6): { /* je 0x3b22d5 */ tick(s,UINT32_C(0x3b22c6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b22d5))&65535u));return;} }
case UINT32_C(0x3b22c8): { /* inc si */ tick(s,UINT32_C(0x3b22c8),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b22c9): { /* mov ax, word ptr [bp - 0x9e] */ tick(s,UINT32_C(0x3b22c9),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b22cd): { /* mov dx, word ptr [bp - 0x9c] */ tick(s,UINT32_C(0x3b22cd),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b22d1): { /* push cs */ tick(s,UINT32_C(0x3b22d1),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b22d2): { /* call 0x3b0dc4 */ tick(s,UINT32_C(0x3b22d2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0dc4))&65535u));push(s,UINT32_C(0x22d5),16);s->ip=target;return; }
case UINT32_C(0x3b22d5): { /* jmp 0x3b2294 */ if(rd(s,UINT32_C(0x3b22d5),16)==0x9090){record_tick(s,UINT32_C(0x3b22d5));record_tick(s,UINT32_C(0x3b22d6));s->ip=UINT32_C(0x3b22d7);return;}tick(s,UINT32_C(0x3b22d5),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2294))&65535u));return; }
case UINT32_C(0x3b22d7): { /* nop  */ tick(s,UINT32_C(0x3b22d7),1);  }
case UINT32_C(0x3b22d8): { /* or si, si */ tick(s,UINT32_C(0x3b22d8),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b22da): { /* jne 0x3b22e4 */ tick(s,UINT32_C(0x3b22da),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b22e4))&65535u));return;} }
case UINT32_C(0x3b22dc): { /* sub ax, ax */ tick(s,UINT32_C(0x3b22dc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b22de): { /* mov word ptr [0xb40a], ax */ tick(s,UINT32_C(0x3b22de),3); wr(s,(sb(s,3)+((UINT32_C(0xb40a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b22e1): { /* mov word ptr [0xb408], ax */ tick(s,UINT32_C(0x3b22e1),3); wr(s,(sb(s,3)+((UINT32_C(0xb408))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b22e4): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b22e4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b22e7): { /* jmp 0x3b23f4 */ tick(s,UINT32_C(0x3b22e7),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b23f4))&65535u));return; }
case UINT32_C(0x3b22ea): { /* sub si, si */ tick(s,UINT32_C(0x3b22ea),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b22ec): { /* mov ax, 3 */ tick(s,UINT32_C(0x3b22ec),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b22ef): { /* push cs */ tick(s,UINT32_C(0x3b22ef),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b22f0): { /* call 0x3b1dc8 */ tick(s,UINT32_C(0x3b22f0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b1dc8))&65535u));push(s,UINT32_C(0x22f3),16);s->ip=target;return; }
case UINT32_C(0x3b22f3): { /* mov word ptr [bp - 0x10], 0x22 */ tick(s,UINT32_C(0x3b22f3),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x22),16); }
case UINT32_C(0x3b22f8): { /* mov word ptr [bp - 0xe], si */ tick(s,UINT32_C(0x3b22f8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b22fb): { /* mov word ptr [bp - 0xc], 0xb */ tick(s,UINT32_C(0x3b22fb),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xb),16); }
case UINT32_C(0x3b2300): { /* mov word ptr [bp - 0xa], si */ tick(s,UINT32_C(0x3b2300),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b2303): { /* lcall 0x128, 0x9d0 */ tick(s,UINT32_C(0x3b2303),5); uint32_t selector=UINT32_C(0x128),offset=UINT32_C(0x9d0);push(s,s->seg[CS],16);push(s,UINT32_C(0x2308),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b2308): { /* push si */ tick(s,UINT32_C(0x3b2308),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b2309): { /* push si */ tick(s,UINT32_C(0x3b2309),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b230a): { /* lcall 0x140, 0x4dc */ tick(s,UINT32_C(0x3b230a),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x4dc);push(s,s->seg[CS],16);push(s,UINT32_C(0x230f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b230f): { /* mov word ptr [bp - 0xa6], ax */ tick(s,UINT32_C(0x3b230f),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b2313): { /* mov word ptr [bp - 0xa4], dx */ tick(s,UINT32_C(0x3b2313),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b2317): { /* mov ax, dx */ tick(s,UINT32_C(0x3b2317),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2319): { /* or ax, word ptr [bp - 0xa6] */ tick(s,UINT32_C(0x3b2319),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b231d): { /* jne 0x3b2322 */ tick(s,UINT32_C(0x3b231d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b2322))&65535u));return;} }
case UINT32_C(0x3b231f): { /* jmp 0x3b23da */ tick(s,UINT32_C(0x3b231f),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b23da))&65535u));return; }
case UINT32_C(0x3b2322): { /* les bx, ptr [bp - 0xa6] */ tick(s,UINT32_C(0x3b2322),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b2326): { /* mov ax, word ptr es:[bx + 0x34] */ tick(s,UINT32_C(0x3b2326),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x34) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b232a): { /* mov cx, ax */ tick(s,UINT32_C(0x3b232a),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b232c): { /* test al, 4 */ tick(s,UINT32_C(0x3b232c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b232e): { /* jne 0x3b2333 */ tick(s,UINT32_C(0x3b232e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b2333))&65535u));return;} }
case UINT32_C(0x3b2330): { /* jmp 0x3b23c2 */ tick(s,UINT32_C(0x3b2330),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b23c2))&65535u));return; }
case UINT32_C(0x3b2333): { /* test cl, 0x10 */ tick(s,UINT32_C(0x3b2333),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b2336): { /* je 0x3b2372 */ tick(s,UINT32_C(0x3b2336),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b2372))&65535u));return;} }
case UINT32_C(0x3b2338): { /* lea ax, [bx + 0x36] */ tick(s,UINT32_C(0x3b2338),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x36) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b233b): { /* push es */ tick(s,UINT32_C(0x3b233b),1); push(s,s->seg[0],16); }
case UINT32_C(0x3b233c): { /* push ax */ tick(s,UINT32_C(0x3b233c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b233d): { /* lea bx, [bp - 0x92] */ tick(s,UINT32_C(0x3b233d),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2341): { /* lcall 0x160, 0xf5e */ tick(s,UINT32_C(0x3b2341),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xf5e);push(s,s->seg[CS],16);push(s,UINT32_C(0x2346),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b2346): { /* mov ax, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3b2346),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2349): { /* mov dx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3b2349),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b234c): { /* les bx, ptr [bp - 0xa6] */ tick(s,UINT32_C(0x3b234c),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b2350): { /* mov word ptr es:[bx + 0x30], ax */ tick(s,UINT32_C(0x3b2350),4); wr(s,(sb(s,0)+((UINT32_C(0x30) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b2354): { /* mov word ptr es:[bx + 0x32], dx */ tick(s,UINT32_C(0x3b2354),4); wr(s,(sb(s,0)+((UINT32_C(0x32) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b2358): { /* inc si */ tick(s,UINT32_C(0x3b2358),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2359): { /* cmp byte ptr [0x2688], 0 */ tick(s,UINT32_C(0x3b2359),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2688))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b235e): { /* jne 0x3b2370 */ tick(s,UINT32_C(0x3b235e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b2370))&65535u));return;} }
case UINT32_C(0x3b2360): { /* push es */ tick(s,UINT32_C(0x3b2360),1); push(s,s->seg[0],16); }
case UINT32_C(0x3b2361): { /* push bx */ tick(s,UINT32_C(0x3b2361),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b2362): { /* lea bx, [bp - 0x92] */ tick(s,UINT32_C(0x3b2362),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2366): { /* push cs */ tick(s,UINT32_C(0x3b2366),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2367): { /* call 0x3b101e */ tick(s,UINT32_C(0x3b2367),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b101e))&65535u));push(s,UINT32_C(0x236a),16);s->ip=target;return; }
case UINT32_C(0x3b236a): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x3b236a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b236d): { /* mov word ptr [bp - 0xe], dx */ tick(s,UINT32_C(0x3b236d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b2370): { /* jmp 0x3b23c2 */ if(rd(s,UINT32_C(0x3b2370),16)==0x9090){record_tick(s,UINT32_C(0x3b2370));record_tick(s,UINT32_C(0x3b2371));s->ip=UINT32_C(0x3b2372);return;}tick(s,UINT32_C(0x3b2370),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b23c2))&65535u));return; }
case UINT32_C(0x3b2372): { /* test al, 0x10 */ tick(s,UINT32_C(0x3b2372),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b2374): { /* jne 0x3b23c2 */ tick(s,UINT32_C(0x3b2374),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b23c2))&65535u));return;} }
case UINT32_C(0x3b2376): { /* test cl, 8 */ tick(s,UINT32_C(0x3b2376),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b2379): { /* je 0x3b23c2 */ tick(s,UINT32_C(0x3b2379),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b23c2))&65535u));return;} }
case UINT32_C(0x3b237b): { /* lea ax, [bx + 0x36] */ tick(s,UINT32_C(0x3b237b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x36) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b237e): { /* push es */ tick(s,UINT32_C(0x3b237e),1); push(s,s->seg[0],16); }
case UINT32_C(0x3b237f): { /* push ax */ tick(s,UINT32_C(0x3b237f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b2380): { /* lea bx, [bp - 0x92] */ tick(s,UINT32_C(0x3b2380),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2384): { /* lcall 0x160, 0xf5e */ tick(s,UINT32_C(0x3b2384),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xf5e);push(s,s->seg[CS],16);push(s,UINT32_C(0x2389),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b2389): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3b2389),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b238c): { /* mov dx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3b238c),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b238f): { /* les bx, ptr [bp - 0xa6] */ tick(s,UINT32_C(0x3b238f),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b2393): { /* mov word ptr es:[bx + 0x30], ax */ tick(s,UINT32_C(0x3b2393),4); wr(s,(sb(s,0)+((UINT32_C(0x30) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b2397): { /* mov word ptr es:[bx + 0x32], dx */ tick(s,UINT32_C(0x3b2397),4); wr(s,(sb(s,0)+((UINT32_C(0x32) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b239b): { /* inc si */ tick(s,UINT32_C(0x3b239b),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b239c): { /* mov word ptr [bp - 0xaa], ax */ tick(s,UINT32_C(0x3b239c),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff56) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b23a0): { /* mov word ptr [bp - 0xa8], dx */ tick(s,UINT32_C(0x3b23a0),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b23a4): { /* add word ptr [bp - 0xc], 1 */ tick(s,UINT32_C(0x3b23a4),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b23a8): { /* adc word ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x3b23a8),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b23ac): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3b23ac),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b23af): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3b23af),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b23b2): { /* push es */ tick(s,UINT32_C(0x3b23b2),1); push(s,s->seg[0],16); }
case UINT32_C(0x3b23b3): { /* push bx */ tick(s,UINT32_C(0x3b23b3),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b23b4): { /* lea bx, [bp - 0x92] */ tick(s,UINT32_C(0x3b23b4),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b23b8): { /* push cs */ tick(s,UINT32_C(0x3b23b8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b23b9): { /* call 0x3b1184 */ tick(s,UINT32_C(0x3b23b9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b1184))&65535u));push(s,UINT32_C(0x23bc),16);s->ip=target;return; }
case UINT32_C(0x3b23bc): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x3b23bc),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b23bf): { /* mov word ptr [bp - 0xe], dx */ tick(s,UINT32_C(0x3b23bf),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b23c2): { /* push word ptr [bp - 0xa4] */ tick(s,UINT32_C(0x3b23c2),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b23c6): { /* push word ptr [bp - 0xa6] */ tick(s,UINT32_C(0x3b23c6),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b23ca): { /* lcall 0x140, 0x4dc */ tick(s,UINT32_C(0x3b23ca),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x4dc);push(s,s->seg[CS],16);push(s,UINT32_C(0x23cf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b23cf): { /* mov word ptr [bp - 0xa6], ax */ tick(s,UINT32_C(0x3b23cf),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b23d3): { /* mov word ptr [bp - 0xa4], dx */ tick(s,UINT32_C(0x3b23d3),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b23d7): { /* jmp 0x3b2317 */ tick(s,UINT32_C(0x3b23d7),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b2317))&65535u));return; }
case UINT32_C(0x3b23da): { /* or si, si */ tick(s,UINT32_C(0x3b23da),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b23dc): { /* jne 0x3b23e6 */ tick(s,UINT32_C(0x3b23dc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b23e6))&65535u));return;} }
case UINT32_C(0x3b23de): { /* sub ax, ax */ tick(s,UINT32_C(0x3b23de),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b23e0): { /* mov word ptr [0xb40e], ax */ tick(s,UINT32_C(0x3b23e0),3); wr(s,(sb(s,3)+((UINT32_C(0xb40e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b23e3): { /* mov word ptr [0xb40c], ax */ tick(s,UINT32_C(0x3b23e3),3); wr(s,(sb(s,3)+((UINT32_C(0xb40c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b23e6): { /* mov ax, 4 */ tick(s,UINT32_C(0x3b23e6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b23e9): { /* push cs */ tick(s,UINT32_C(0x3b23e9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b23ea): { /* call 0x3b1dc8 */ tick(s,UINT32_C(0x3b23ea),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b1dc8))&65535u));push(s,UINT32_C(0x23ed),16);s->ip=target;return; }
case UINT32_C(0x3b23ed): { /* jmp 0x3b23fe */ if(rd(s,UINT32_C(0x3b23ed),16)==0x9090){record_tick(s,UINT32_C(0x3b23ed));record_tick(s,UINT32_C(0x3b23ee));s->ip=UINT32_C(0x3b23ef);return;}tick(s,UINT32_C(0x3b23ed),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b23fe))&65535u));return; }
case UINT32_C(0x3b23ef): { /* nop  */ tick(s,UINT32_C(0x3b23ef),1);  }
case UINT32_C(0x3b23f0): { /* jmp 0x3b23fe */ if(rd(s,UINT32_C(0x3b23f0),16)==0x9090){record_tick(s,UINT32_C(0x3b23f0));record_tick(s,UINT32_C(0x3b23f1));s->ip=UINT32_C(0x3b23f2);return;}tick(s,UINT32_C(0x3b23f0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b23fe))&65535u));return; }
case UINT32_C(0x3b23f2): { /* jmp 0x3b23fe */ if(rd(s,UINT32_C(0x3b23f2),16)==0x9090){record_tick(s,UINT32_C(0x3b23f2));record_tick(s,UINT32_C(0x3b23f3));s->ip=UINT32_C(0x3b23f4);return;}tick(s,UINT32_C(0x3b23f2),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b23fe))&65535u));return; }
case UINT32_C(0x3b23f4): { /* dec ax */ tick(s,UINT32_C(0x3b23f4),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b23f5): { /* dec ax */ tick(s,UINT32_C(0x3b23f5),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b23f6): { /* jne 0x3b23fb */ tick(s,UINT32_C(0x3b23f6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b23fb))&65535u));return;} }
case UINT32_C(0x3b23f8): { /* jmp 0x3b22ea */ tick(s,UINT32_C(0x3b23f8),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b22ea))&65535u));return; }
case UINT32_C(0x3b23fb): { /* jmp 0x3b23f0 */ if(rd(s,UINT32_C(0x3b23fb),16)==0x9090){record_tick(s,UINT32_C(0x3b23fb));record_tick(s,UINT32_C(0x3b23fc));s->ip=UINT32_C(0x3b23fd);return;}tick(s,UINT32_C(0x3b23fb),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b23f0))&65535u));return; }
case UINT32_C(0x3b23fd): { /* nop  */ tick(s,UINT32_C(0x3b23fd),1);  }
case UINT32_C(0x3b23fe): { /* pop si */ tick(s,UINT32_C(0x3b23fe),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b23ff): { /* leave  */ tick(s,UINT32_C(0x3b23ff),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2400): { /* retf  */ tick(s,UINT32_C(0x3b2400),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b2401): { /* pop si */ tick(s,UINT32_C(0x3b2401),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2402): { /* leave  */ tick(s,UINT32_C(0x3b2402),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2403): { /* retf  */ tick(s,UINT32_C(0x3b2403),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b2404): { /* retf  */ tick(s,UINT32_C(0x3b2404),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b2405): { /* nop  */ tick(s,UINT32_C(0x3b2405),1);  }
case UINT32_C(0x3b2406): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b2406),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2409): { /* jmp 0x3b2426 */ if(rd(s,UINT32_C(0x3b2409),16)==0x9090){record_tick(s,UINT32_C(0x3b2409));record_tick(s,UINT32_C(0x3b240a));s->ip=UINT32_C(0x3b240b);return;}tick(s,UINT32_C(0x3b2409),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2426))&65535u));return; }
case UINT32_C(0x3b240b): { /* nop  */ tick(s,UINT32_C(0x3b240b),1);  }
case UINT32_C(0x3b240c): { /* push cs */ tick(s,UINT32_C(0x3b240c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b240d): { /* call 0x3b02a0 */ tick(s,UINT32_C(0x3b240d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b02a0))&65535u));push(s,UINT32_C(0x2410),16);s->ip=target;return; }
case UINT32_C(0x3b2410): { /* push cs */ tick(s,UINT32_C(0x3b2410),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2411): { /* call 0x3b0394 */ tick(s,UINT32_C(0x3b2411),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0394))&65535u));push(s,UINT32_C(0x2414),16);s->ip=target;return; }
case UINT32_C(0x3b2414): { /* push cs */ tick(s,UINT32_C(0x3b2414),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2415): { /* call 0x3b0042 */ tick(s,UINT32_C(0x3b2415),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0042))&65535u));push(s,UINT32_C(0x2418),16);s->ip=target;return; }
case UINT32_C(0x3b2418): { /* retf  */ tick(s,UINT32_C(0x3b2418),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b2419): { /* nop  */ tick(s,UINT32_C(0x3b2419),1);  }
case UINT32_C(0x3b241a): { /* retf  */ tick(s,UINT32_C(0x3b241a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b241b): { /* nop  */ tick(s,UINT32_C(0x3b241b),1);  }
case UINT32_C(0x3b241c): { /* mov ax, 5 */ tick(s,UINT32_C(0x3b241c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x5)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b241f): { /* push cs */ tick(s,UINT32_C(0x3b241f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2420): { /* call 0x3b1dc8 */ tick(s,UINT32_C(0x3b2420),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b1dc8))&65535u));push(s,UINT32_C(0x2423),16);s->ip=target;return; }
case UINT32_C(0x3b2423): { /* retf  */ tick(s,UINT32_C(0x3b2423),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b2424): { /* retf  */ tick(s,UINT32_C(0x3b2424),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b2425): { /* retf  */ tick(s,UINT32_C(0x3b2425),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b2426): { /* dec ax */ tick(s,UINT32_C(0x3b2426),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2427): { /* je 0x3b241a */ tick(s,UINT32_C(0x3b2427),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b241a))&65535u));return;} }
case UINT32_C(0x3b2429): { /* dec ax */ tick(s,UINT32_C(0x3b2429),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b242a): { /* je 0x3b241c */ tick(s,UINT32_C(0x3b242a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b241c))&65535u));return;} }
case UINT32_C(0x3b242c): { /* dec ax */ tick(s,UINT32_C(0x3b242c),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b242d): { /* jl 0x3b2424 */ tick(s,UINT32_C(0x3b242d),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b2424))&65535u));return;} }
case UINT32_C(0x3b242f): { /* dec ax */ tick(s,UINT32_C(0x3b242f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2430): { /* jle 0x3b240c */ tick(s,UINT32_C(0x3b2430),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3b240c))&65535u));return;} }
case UINT32_C(0x3b2432): { /* jmp 0x3b2424 */ if(rd(s,UINT32_C(0x3b2432),16)==0x9090){record_tick(s,UINT32_C(0x3b2432));record_tick(s,UINT32_C(0x3b2433));s->ip=UINT32_C(0x3b2434);return;}tick(s,UINT32_C(0x3b2432),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2424))&65535u));return; }
case UINT32_C(0x3b2434): { /* enter 8, 0 */ tick(s,UINT32_C(0x3b2434),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-8); }
case UINT32_C(0x3b2438): { /* test byte ptr [0xc832], 8 */ tick(s,UINT32_C(0x3b2438),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b243d): { /* jne 0x3b2442 */ tick(s,UINT32_C(0x3b243d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b2442))&65535u));return;} }
case UINT32_C(0x3b243f): { /* leave  */ tick(s,UINT32_C(0x3b243f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2440): { /* retf  */ tick(s,UINT32_C(0x3b2440),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b2441): { /* nop  */ tick(s,UINT32_C(0x3b2441),1);  }
case UINT32_C(0x3b2442): { /* cmp byte ptr [0x2665], 1 */ tick(s,UINT32_C(0x3b2442),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2665))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b2447): { /* jne 0x3b244e */ tick(s,UINT32_C(0x3b2447),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b244e))&65535u));return;} }
case UINT32_C(0x3b2449): { /* lcall 0x108, 0x245e */ tick(s,UINT32_C(0x3b2449),5); uint32_t selector=UINT32_C(0x108),offset=UINT32_C(0x245e);push(s,s->seg[CS],16);push(s,UINT32_C(0x244e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b244e): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b244e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2451): { /* jmp 0x3b24d0 */ if(rd(s,UINT32_C(0x3b2451),16)==0x9090){record_tick(s,UINT32_C(0x3b2451));record_tick(s,UINT32_C(0x3b2452));s->ip=UINT32_C(0x3b2453);return;}tick(s,UINT32_C(0x3b2451),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b24d0))&65535u));return; }
case UINT32_C(0x3b2453): { /* nop  */ tick(s,UINT32_C(0x3b2453),1);  }
case UINT32_C(0x3b2454): { /* mov ax, 6 */ tick(s,UINT32_C(0x3b2454),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2457): { /* push cs */ tick(s,UINT32_C(0x3b2457),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2458): { /* call 0x3b1dc8 */ tick(s,UINT32_C(0x3b2458),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b1dc8))&65535u));push(s,UINT32_C(0x245b),16);s->ip=target;return; }
case UINT32_C(0x3b245b): { /* cmp byte ptr [0x2664], 1 */ tick(s,UINT32_C(0x3b245b),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2664))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b2460): { /* jne 0x3b2475 */ tick(s,UINT32_C(0x3b2460),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b2475))&65535u));return;} }
case UINT32_C(0x3b2462): { /* push word ptr [0x25a6] */ tick(s,UINT32_C(0x3b2462),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25a6))&65535u)),16),16); }
case UINT32_C(0x3b2466): { /* push word ptr [0x25a4] */ tick(s,UINT32_C(0x3b2466),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25a4))&65535u)),16),16); }
case UINT32_C(0x3b246a): { /* mov ax, word ptr [0x2660] */ tick(s,UINT32_C(0x3b246a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2660))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b246d): { /* mov dx, word ptr [0x2662] */ tick(s,UINT32_C(0x3b246d),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2662))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2471): { /* push cs */ tick(s,UINT32_C(0x3b2471),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2472): { /* call 0x3b1866 */ tick(s,UINT32_C(0x3b2472),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b1866))&65535u));push(s,UINT32_C(0x2475),16);s->ip=target;return; }
case UINT32_C(0x3b2475): { /* mov ax, 7 */ tick(s,UINT32_C(0x3b2475),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2478): { /* push cs */ tick(s,UINT32_C(0x3b2478),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2479): { /* call 0x3b1dc8 */ tick(s,UINT32_C(0x3b2479),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b1dc8))&65535u));push(s,UINT32_C(0x247c),16);s->ip=target;return; }
case UINT32_C(0x3b247c): { /* push cs */ tick(s,UINT32_C(0x3b247c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b247d): { /* call 0x3b18b0 */ tick(s,UINT32_C(0x3b247d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b18b0))&65535u));push(s,UINT32_C(0x2480),16);s->ip=target;return; }
case UINT32_C(0x3b2480): { /* push cs */ tick(s,UINT32_C(0x3b2480),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2481): { /* call 0x3b0042 */ tick(s,UINT32_C(0x3b2481),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0042))&65535u));push(s,UINT32_C(0x2484),16);s->ip=target;return; }
case UINT32_C(0x3b2484): { /* push cs */ tick(s,UINT32_C(0x3b2484),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2485): { /* call 0x3b1de4 */ tick(s,UINT32_C(0x3b2485),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b1de4))&65535u));push(s,UINT32_C(0x2488),16);s->ip=target;return; }
case UINT32_C(0x3b2488): { /* jmp 0x3b24e2 */ if(rd(s,UINT32_C(0x3b2488),16)==0x9090){record_tick(s,UINT32_C(0x3b2488));record_tick(s,UINT32_C(0x3b2489));s->ip=UINT32_C(0x3b248a);return;}tick(s,UINT32_C(0x3b2488),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b24e2))&65535u));return; }
case UINT32_C(0x3b248a): { /* push cs */ tick(s,UINT32_C(0x3b248a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b248b): { /* call 0x3b0042 */ tick(s,UINT32_C(0x3b248b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0042))&65535u));push(s,UINT32_C(0x248e),16);s->ip=target;return; }
case UINT32_C(0x3b248e): { /* push cs */ tick(s,UINT32_C(0x3b248e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b248f): { /* call 0x3b0596 */ tick(s,UINT32_C(0x3b248f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0596))&65535u));push(s,UINT32_C(0x2492),16);s->ip=target;return; }
case UINT32_C(0x3b2492): { /* jmp 0x3b24e2 */ if(rd(s,UINT32_C(0x3b2492),16)==0x9090){record_tick(s,UINT32_C(0x3b2492));record_tick(s,UINT32_C(0x3b2493));s->ip=UINT32_C(0x3b2494);return;}tick(s,UINT32_C(0x3b2492),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b24e2))&65535u));return; }
case UINT32_C(0x3b2494): { /* push cs */ tick(s,UINT32_C(0x3b2494),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2495): { /* call 0x3b0836 */ tick(s,UINT32_C(0x3b2495),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0836))&65535u));push(s,UINT32_C(0x2498),16);s->ip=target;return; }
case UINT32_C(0x3b2498): { /* lea bx, [0x25b8] */ tick(s,UINT32_C(0x3b2498),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x25b8))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b249c): { /* mov ax, word ptr [0x25a4] */ tick(s,UINT32_C(0x3b249c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25a4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b249f): { /* mov dx, word ptr [0x25a6] */ tick(s,UINT32_C(0x3b249f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25a6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b24a3): { /* lcall 0x178, 0x3d4 */ tick(s,UINT32_C(0x3b24a3),5); uint32_t selector=UINT32_C(0x178),offset=UINT32_C(0x3d4);push(s,s->seg[CS],16);push(s,UINT32_C(0x24a8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b24a8): { /* cmp byte ptr [0x266a], 0 */ tick(s,UINT32_C(0x3b24a8),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x266a))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b24ad): { /* je 0x3b24c9 */ tick(s,UINT32_C(0x3b24ad),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b24c9))&65535u));return;} }
case UINT32_C(0x3b24af): { /* lcall 0x150, 0x62a */ tick(s,UINT32_C(0x3b24af),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0x62a);push(s,s->seg[CS],16);push(s,UINT32_C(0x24b4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b24b4): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3b24b4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b24b7): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3b24b7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b24ba): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3b24ba),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b24bd): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x3b24bd),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b24c0): { /* mov es, dx */ tick(s,UINT32_C(0x3b24c0),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3b24c2): { /* mov bx, ax */ tick(s,UINT32_C(0x3b24c2),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b24c4): { /* and byte ptr es:[bx + 0x1e], 0xfe */ tick(s,UINT32_C(0x3b24c4),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x1e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3b24c9): { /* jmp 0x3b24e2 */ if(rd(s,UINT32_C(0x3b24c9),16)==0x9090){record_tick(s,UINT32_C(0x3b24c9));record_tick(s,UINT32_C(0x3b24ca));s->ip=UINT32_C(0x3b24cb);return;}tick(s,UINT32_C(0x3b24c9),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b24e2))&65535u));return; }
case UINT32_C(0x3b24cb): { /* nop  */ tick(s,UINT32_C(0x3b24cb),1);  }
case UINT32_C(0x3b24cc): { /* jmp 0x3b24e2 */ if(rd(s,UINT32_C(0x3b24cc),16)==0x9090){record_tick(s,UINT32_C(0x3b24cc));record_tick(s,UINT32_C(0x3b24cd));s->ip=UINT32_C(0x3b24ce);return;}tick(s,UINT32_C(0x3b24cc),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b24e2))&65535u));return; }
case UINT32_C(0x3b24ce): { /* jmp 0x3b24e2 */ if(rd(s,UINT32_C(0x3b24ce),16)==0x9090){record_tick(s,UINT32_C(0x3b24ce));record_tick(s,UINT32_C(0x3b24cf));s->ip=UINT32_C(0x3b24d0);return;}tick(s,UINT32_C(0x3b24ce),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b24e2))&65535u));return; }
case UINT32_C(0x3b24d0): { /* dec ax */ tick(s,UINT32_C(0x3b24d0),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b24d1): { /* je 0x3b2494 */ tick(s,UINT32_C(0x3b24d1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b2494))&65535u));return;} }
case UINT32_C(0x3b24d3): { /* dec ax */ tick(s,UINT32_C(0x3b24d3),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b24d4): { /* jne 0x3b24d9 */ tick(s,UINT32_C(0x3b24d4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b24d9))&65535u));return;} }
case UINT32_C(0x3b24d6): { /* jmp 0x3b2454 */ tick(s,UINT32_C(0x3b24d6),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b2454))&65535u));return; }
case UINT32_C(0x3b24d9): { /* dec ax */ tick(s,UINT32_C(0x3b24d9),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b24da): { /* jl 0x3b24cc */ tick(s,UINT32_C(0x3b24da),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b24cc))&65535u));return;} }
case UINT32_C(0x3b24dc): { /* dec ax */ tick(s,UINT32_C(0x3b24dc),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b24dd): { /* jle 0x3b248a */ tick(s,UINT32_C(0x3b24dd),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3b248a))&65535u));return;} }
case UINT32_C(0x3b24df): { /* jmp 0x3b24cc */ if(rd(s,UINT32_C(0x3b24df),16)==0x9090){record_tick(s,UINT32_C(0x3b24df));record_tick(s,UINT32_C(0x3b24e0));s->ip=UINT32_C(0x3b24e1);return;}tick(s,UINT32_C(0x3b24df),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b24cc))&65535u));return; }
case UINT32_C(0x3b24e1): { /* nop  */ tick(s,UINT32_C(0x3b24e1),1);  }
case UINT32_C(0x3b24e2): { /* leave  */ tick(s,UINT32_C(0x3b24e2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b24e3): { /* retf  */ tick(s,UINT32_C(0x3b24e3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b24e4): { /* leave  */ tick(s,UINT32_C(0x3b24e4),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b24e5): { /* retf  */ tick(s,UINT32_C(0x3b24e5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b24e6): { /* push bp */ tick(s,UINT32_C(0x3b24e6),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b24e7): { /* mov bp, sp */ tick(s,UINT32_C(0x3b24e7),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b24e9): { /* push ax */ tick(s,UINT32_C(0x3b24e9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b24ea): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b24ea),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b24ed): { /* jmp 0x3b2508 */ if(rd(s,UINT32_C(0x3b24ed),16)==0x9090){record_tick(s,UINT32_C(0x3b24ed));record_tick(s,UINT32_C(0x3b24ee));s->ip=UINT32_C(0x3b24ef);return;}tick(s,UINT32_C(0x3b24ed),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2508))&65535u));return; }
case UINT32_C(0x3b24ef): { /* nop  */ tick(s,UINT32_C(0x3b24ef),1);  }
case UINT32_C(0x3b24f0): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x3b24f0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b24f3): { /* push cs */ tick(s,UINT32_C(0x3b24f3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b24f4): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b24f4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x24f7),16);s->ip=target;return; }
case UINT32_C(0x3b24f7): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3b24f7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b24fa): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3b24fa),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b24fd): { /* push cs */ tick(s,UINT32_C(0x3b24fd),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b24fe): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b24fe),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x2501),16);s->ip=target;return; }
case UINT32_C(0x3b2501): { /* jmp 0x3b250e */ if(rd(s,UINT32_C(0x3b2501),16)==0x9090){record_tick(s,UINT32_C(0x3b2501));record_tick(s,UINT32_C(0x3b2502));s->ip=UINT32_C(0x3b2503);return;}tick(s,UINT32_C(0x3b2501),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b250e))&65535u));return; }
case UINT32_C(0x3b2503): { /* nop  */ tick(s,UINT32_C(0x3b2503),1);  }
case UINT32_C(0x3b2504): { /* jmp 0x3b250e */ if(rd(s,UINT32_C(0x3b2504),16)==0x9090){record_tick(s,UINT32_C(0x3b2504));record_tick(s,UINT32_C(0x3b2505));s->ip=UINT32_C(0x3b2506);return;}tick(s,UINT32_C(0x3b2504),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b250e))&65535u));return; }
case UINT32_C(0x3b2506): { /* jmp 0x3b250e */ if(rd(s,UINT32_C(0x3b2506),16)==0x9090){record_tick(s,UINT32_C(0x3b2506));record_tick(s,UINT32_C(0x3b2507));s->ip=UINT32_C(0x3b2508);return;}tick(s,UINT32_C(0x3b2506),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b250e))&65535u));return; }
case UINT32_C(0x3b2508): { /* dec ax */ tick(s,UINT32_C(0x3b2508),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2509): { /* dec ax */ tick(s,UINT32_C(0x3b2509),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b250a): { /* je 0x3b24f0 */ tick(s,UINT32_C(0x3b250a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b24f0))&65535u));return;} }
case UINT32_C(0x3b250c): { /* jmp 0x3b2504 */ if(rd(s,UINT32_C(0x3b250c),16)==0x9090){record_tick(s,UINT32_C(0x3b250c));record_tick(s,UINT32_C(0x3b250d));s->ip=UINT32_C(0x3b250e);return;}tick(s,UINT32_C(0x3b250c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2504))&65535u));return; }
case UINT32_C(0x3b250e): { /* leave  */ tick(s,UINT32_C(0x3b250e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b250f): { /* retf 4 */ tick(s,UINT32_C(0x3b250f),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b2512): { /* leave  */ tick(s,UINT32_C(0x3b2512),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2513): { /* retf 4 */ tick(s,UINT32_C(0x3b2513),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b2516): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b2516),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2519): { /* jmp 0x3b2528 */ if(rd(s,UINT32_C(0x3b2519),16)==0x9090){record_tick(s,UINT32_C(0x3b2519));record_tick(s,UINT32_C(0x3b251a));s->ip=UINT32_C(0x3b251b);return;}tick(s,UINT32_C(0x3b2519),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2528))&65535u));return; }
case UINT32_C(0x3b251b): { /* nop  */ tick(s,UINT32_C(0x3b251b),1);  }
case UINT32_C(0x3b251c): { /* mov al, 0xe4 */ tick(s,UINT32_C(0x3b251c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xe4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b251e): { /* push cs */ tick(s,UINT32_C(0x3b251e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b251f): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b251f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x2522),16);s->ip=target;return; }
case UINT32_C(0x3b2522): { /* jmp 0x3b252e */ if(rd(s,UINT32_C(0x3b2522),16)==0x9090){record_tick(s,UINT32_C(0x3b2522));record_tick(s,UINT32_C(0x3b2523));s->ip=UINT32_C(0x3b2524);return;}tick(s,UINT32_C(0x3b2522),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b252e))&65535u));return; }
case UINT32_C(0x3b2524): { /* jmp 0x3b252e */ if(rd(s,UINT32_C(0x3b2524),16)==0x9090){record_tick(s,UINT32_C(0x3b2524));record_tick(s,UINT32_C(0x3b2525));s->ip=UINT32_C(0x3b2526);return;}tick(s,UINT32_C(0x3b2524),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b252e))&65535u));return; }
case UINT32_C(0x3b2526): { /* jmp 0x3b252e */ if(rd(s,UINT32_C(0x3b2526),16)==0x9090){record_tick(s,UINT32_C(0x3b2526));record_tick(s,UINT32_C(0x3b2527));s->ip=UINT32_C(0x3b2528);return;}tick(s,UINT32_C(0x3b2526),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b252e))&65535u));return; }
case UINT32_C(0x3b2528): { /* dec ax */ tick(s,UINT32_C(0x3b2528),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2529): { /* dec ax */ tick(s,UINT32_C(0x3b2529),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b252a): { /* je 0x3b251c */ tick(s,UINT32_C(0x3b252a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b251c))&65535u));return;} }
case UINT32_C(0x3b252c): { /* jmp 0x3b2524 */ if(rd(s,UINT32_C(0x3b252c),16)==0x9090){record_tick(s,UINT32_C(0x3b252c));record_tick(s,UINT32_C(0x3b252d));s->ip=UINT32_C(0x3b252e);return;}tick(s,UINT32_C(0x3b252c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2524))&65535u));return; }
case UINT32_C(0x3b252e): { /* retf  */ tick(s,UINT32_C(0x3b252e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b252f): { /* retf  */ tick(s,UINT32_C(0x3b252f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b2530): { /* push bp */ tick(s,UINT32_C(0x3b2530),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b2531): { /* mov bp, sp */ tick(s,UINT32_C(0x3b2531),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2533): { /* push ax */ tick(s,UINT32_C(0x3b2533),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b2534): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b2534),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2537): { /* jmp 0x3b2548 */ if(rd(s,UINT32_C(0x3b2537),16)==0x9090){record_tick(s,UINT32_C(0x3b2537));record_tick(s,UINT32_C(0x3b2538));s->ip=UINT32_C(0x3b2539);return;}tick(s,UINT32_C(0x3b2537),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2548))&65535u));return; }
case UINT32_C(0x3b2539): { /* nop  */ tick(s,UINT32_C(0x3b2539),1);  }
case UINT32_C(0x3b253a): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x3b253a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b253d): { /* push cs */ tick(s,UINT32_C(0x3b253d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b253e): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b253e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x2541),16);s->ip=target;return; }
case UINT32_C(0x3b2541): { /* jmp 0x3b254e */ if(rd(s,UINT32_C(0x3b2541),16)==0x9090){record_tick(s,UINT32_C(0x3b2541));record_tick(s,UINT32_C(0x3b2542));s->ip=UINT32_C(0x3b2543);return;}tick(s,UINT32_C(0x3b2541),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b254e))&65535u));return; }
case UINT32_C(0x3b2543): { /* nop  */ tick(s,UINT32_C(0x3b2543),1);  }
case UINT32_C(0x3b2544): { /* jmp 0x3b254e */ if(rd(s,UINT32_C(0x3b2544),16)==0x9090){record_tick(s,UINT32_C(0x3b2544));record_tick(s,UINT32_C(0x3b2545));s->ip=UINT32_C(0x3b2546);return;}tick(s,UINT32_C(0x3b2544),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b254e))&65535u));return; }
case UINT32_C(0x3b2546): { /* jmp 0x3b254e */ if(rd(s,UINT32_C(0x3b2546),16)==0x9090){record_tick(s,UINT32_C(0x3b2546));record_tick(s,UINT32_C(0x3b2547));s->ip=UINT32_C(0x3b2548);return;}tick(s,UINT32_C(0x3b2546),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b254e))&65535u));return; }
case UINT32_C(0x3b2548): { /* dec ax */ tick(s,UINT32_C(0x3b2548),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2549): { /* dec ax */ tick(s,UINT32_C(0x3b2549),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b254a): { /* je 0x3b253a */ tick(s,UINT32_C(0x3b254a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b253a))&65535u));return;} }
case UINT32_C(0x3b254c): { /* jmp 0x3b2544 */ if(rd(s,UINT32_C(0x3b254c),16)==0x9090){record_tick(s,UINT32_C(0x3b254c));record_tick(s,UINT32_C(0x3b254d));s->ip=UINT32_C(0x3b254e);return;}tick(s,UINT32_C(0x3b254c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2544))&65535u));return; }
case UINT32_C(0x3b254e): { /* leave  */ tick(s,UINT32_C(0x3b254e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b254f): { /* retf  */ tick(s,UINT32_C(0x3b254f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b2550): { /* leave  */ tick(s,UINT32_C(0x3b2550),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2551): { /* retf  */ tick(s,UINT32_C(0x3b2551),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b2552): { /* push bp */ tick(s,UINT32_C(0x3b2552),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b2553): { /* mov bp, sp */ tick(s,UINT32_C(0x3b2553),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2555): { /* push ax */ tick(s,UINT32_C(0x3b2555),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b2556): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b2556),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2559): { /* jmp 0x3b256a */ if(rd(s,UINT32_C(0x3b2559),16)==0x9090){record_tick(s,UINT32_C(0x3b2559));record_tick(s,UINT32_C(0x3b255a));s->ip=UINT32_C(0x3b255b);return;}tick(s,UINT32_C(0x3b2559),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b256a))&65535u));return; }
case UINT32_C(0x3b255b): { /* nop  */ tick(s,UINT32_C(0x3b255b),1);  }
case UINT32_C(0x3b255c): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x3b255c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b255f): { /* push cs */ tick(s,UINT32_C(0x3b255f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2560): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b2560),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x2563),16);s->ip=target;return; }
case UINT32_C(0x3b2563): { /* jmp 0x3b2570 */ if(rd(s,UINT32_C(0x3b2563),16)==0x9090){record_tick(s,UINT32_C(0x3b2563));record_tick(s,UINT32_C(0x3b2564));s->ip=UINT32_C(0x3b2565);return;}tick(s,UINT32_C(0x3b2563),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2570))&65535u));return; }
case UINT32_C(0x3b2565): { /* nop  */ tick(s,UINT32_C(0x3b2565),1);  }
case UINT32_C(0x3b2566): { /* jmp 0x3b2570 */ if(rd(s,UINT32_C(0x3b2566),16)==0x9090){record_tick(s,UINT32_C(0x3b2566));record_tick(s,UINT32_C(0x3b2567));s->ip=UINT32_C(0x3b2568);return;}tick(s,UINT32_C(0x3b2566),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2570))&65535u));return; }
case UINT32_C(0x3b2568): { /* jmp 0x3b2570 */ if(rd(s,UINT32_C(0x3b2568),16)==0x9090){record_tick(s,UINT32_C(0x3b2568));record_tick(s,UINT32_C(0x3b2569));s->ip=UINT32_C(0x3b256a);return;}tick(s,UINT32_C(0x3b2568),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2570))&65535u));return; }
case UINT32_C(0x3b256a): { /* dec ax */ tick(s,UINT32_C(0x3b256a),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b256b): { /* dec ax */ tick(s,UINT32_C(0x3b256b),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b256c): { /* je 0x3b255c */ tick(s,UINT32_C(0x3b256c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b255c))&65535u));return;} }
case UINT32_C(0x3b256e): { /* jmp 0x3b2566 */ if(rd(s,UINT32_C(0x3b256e),16)==0x9090){record_tick(s,UINT32_C(0x3b256e));record_tick(s,UINT32_C(0x3b256f));s->ip=UINT32_C(0x3b2570);return;}tick(s,UINT32_C(0x3b256e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2566))&65535u));return; }
case UINT32_C(0x3b2570): { /* leave  */ tick(s,UINT32_C(0x3b2570),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2571): { /* retf  */ tick(s,UINT32_C(0x3b2571),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b2572): { /* leave  */ tick(s,UINT32_C(0x3b2572),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2573): { /* retf  */ tick(s,UINT32_C(0x3b2573),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b2574): { /* push bp */ tick(s,UINT32_C(0x3b2574),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b2575): { /* mov bp, sp */ tick(s,UINT32_C(0x3b2575),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2577): { /* push dx */ tick(s,UINT32_C(0x3b2577),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b2578): { /* push ax */ tick(s,UINT32_C(0x3b2578),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b2579): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b2579),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b257c): { /* jmp 0x3b258e */ if(rd(s,UINT32_C(0x3b257c),16)==0x9090){record_tick(s,UINT32_C(0x3b257c));record_tick(s,UINT32_C(0x3b257d));s->ip=UINT32_C(0x3b257e);return;}tick(s,UINT32_C(0x3b257c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b258e))&65535u));return; }
case UINT32_C(0x3b257e): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3b257e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2581): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3b2581),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2584): { /* push cs */ tick(s,UINT32_C(0x3b2584),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2585): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b2585),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x2588),16);s->ip=target;return; }
case UINT32_C(0x3b2588): { /* jmp 0x3b2594 */ if(rd(s,UINT32_C(0x3b2588),16)==0x9090){record_tick(s,UINT32_C(0x3b2588));record_tick(s,UINT32_C(0x3b2589));s->ip=UINT32_C(0x3b258a);return;}tick(s,UINT32_C(0x3b2588),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2594))&65535u));return; }
case UINT32_C(0x3b258a): { /* jmp 0x3b2594 */ if(rd(s,UINT32_C(0x3b258a),16)==0x9090){record_tick(s,UINT32_C(0x3b258a));record_tick(s,UINT32_C(0x3b258b));s->ip=UINT32_C(0x3b258c);return;}tick(s,UINT32_C(0x3b258a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2594))&65535u));return; }
case UINT32_C(0x3b258c): { /* jmp 0x3b2594 */ if(rd(s,UINT32_C(0x3b258c),16)==0x9090){record_tick(s,UINT32_C(0x3b258c));record_tick(s,UINT32_C(0x3b258d));s->ip=UINT32_C(0x3b258e);return;}tick(s,UINT32_C(0x3b258c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2594))&65535u));return; }
case UINT32_C(0x3b258e): { /* dec ax */ tick(s,UINT32_C(0x3b258e),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b258f): { /* dec ax */ tick(s,UINT32_C(0x3b258f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2590): { /* je 0x3b257e */ tick(s,UINT32_C(0x3b2590),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b257e))&65535u));return;} }
case UINT32_C(0x3b2592): { /* jmp 0x3b258a */ if(rd(s,UINT32_C(0x3b2592),16)==0x9090){record_tick(s,UINT32_C(0x3b2592));record_tick(s,UINT32_C(0x3b2593));s->ip=UINT32_C(0x3b2594);return;}tick(s,UINT32_C(0x3b2592),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b258a))&65535u));return; }
case UINT32_C(0x3b2594): { /* leave  */ tick(s,UINT32_C(0x3b2594),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2595): { /* retf  */ tick(s,UINT32_C(0x3b2595),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b2596): { /* leave  */ tick(s,UINT32_C(0x3b2596),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2597): { /* retf  */ tick(s,UINT32_C(0x3b2597),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b2598): { /* push bp */ tick(s,UINT32_C(0x3b2598),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b2599): { /* mov bp, sp */ tick(s,UINT32_C(0x3b2599),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b259b): { /* push ax */ tick(s,UINT32_C(0x3b259b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b259c): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b259c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b259f): { /* jmp 0x3b25b0 */ if(rd(s,UINT32_C(0x3b259f),16)==0x9090){record_tick(s,UINT32_C(0x3b259f));record_tick(s,UINT32_C(0x3b25a0));s->ip=UINT32_C(0x3b25a1);return;}tick(s,UINT32_C(0x3b259f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b25b0))&65535u));return; }
case UINT32_C(0x3b25a1): { /* nop  */ tick(s,UINT32_C(0x3b25a1),1);  }
case UINT32_C(0x3b25a2): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x3b25a2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b25a5): { /* push cs */ tick(s,UINT32_C(0x3b25a5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b25a6): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b25a6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x25a9),16);s->ip=target;return; }
case UINT32_C(0x3b25a9): { /* jmp 0x3b25b6 */ if(rd(s,UINT32_C(0x3b25a9),16)==0x9090){record_tick(s,UINT32_C(0x3b25a9));record_tick(s,UINT32_C(0x3b25aa));s->ip=UINT32_C(0x3b25ab);return;}tick(s,UINT32_C(0x3b25a9),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b25b6))&65535u));return; }
case UINT32_C(0x3b25ab): { /* nop  */ tick(s,UINT32_C(0x3b25ab),1);  }
case UINT32_C(0x3b25ac): { /* jmp 0x3b25b6 */ if(rd(s,UINT32_C(0x3b25ac),16)==0x9090){record_tick(s,UINT32_C(0x3b25ac));record_tick(s,UINT32_C(0x3b25ad));s->ip=UINT32_C(0x3b25ae);return;}tick(s,UINT32_C(0x3b25ac),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b25b6))&65535u));return; }
case UINT32_C(0x3b25ae): { /* jmp 0x3b25b6 */ if(rd(s,UINT32_C(0x3b25ae),16)==0x9090){record_tick(s,UINT32_C(0x3b25ae));record_tick(s,UINT32_C(0x3b25af));s->ip=UINT32_C(0x3b25b0);return;}tick(s,UINT32_C(0x3b25ae),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b25b6))&65535u));return; }
case UINT32_C(0x3b25b0): { /* dec ax */ tick(s,UINT32_C(0x3b25b0),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b25b1): { /* dec ax */ tick(s,UINT32_C(0x3b25b1),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b25b2): { /* je 0x3b25a2 */ tick(s,UINT32_C(0x3b25b2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b25a2))&65535u));return;} }
case UINT32_C(0x3b25b4): { /* jmp 0x3b25ac */ if(rd(s,UINT32_C(0x3b25b4),16)==0x9090){record_tick(s,UINT32_C(0x3b25b4));record_tick(s,UINT32_C(0x3b25b5));s->ip=UINT32_C(0x3b25b6);return;}tick(s,UINT32_C(0x3b25b4),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b25ac))&65535u));return; }
case UINT32_C(0x3b25b6): { /* leave  */ tick(s,UINT32_C(0x3b25b6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b25b7): { /* retf  */ tick(s,UINT32_C(0x3b25b7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b25b8): { /* leave  */ tick(s,UINT32_C(0x3b25b8),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b25b9): { /* retf  */ tick(s,UINT32_C(0x3b25b9),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b25ba): { /* enter 2, 0 */ tick(s,UINT32_C(0x3b25ba),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x3b25be): { /* push bx */ tick(s,UINT32_C(0x3b25be),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b25bf): { /* push dx */ tick(s,UINT32_C(0x3b25bf),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b25c0): { /* push ax */ tick(s,UINT32_C(0x3b25c0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b25c1): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b25c1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b25c4): { /* jmp 0x3b265a */ tick(s,UINT32_C(0x3b25c4),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b265a))&65535u));return; }
case UINT32_C(0x3b25c7): { /* nop  */ tick(s,UINT32_C(0x3b25c7),1);  }
case UINT32_C(0x3b25c8): { /* mov al, 0xe2 */ tick(s,UINT32_C(0x3b25c8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xe2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b25ca): { /* mov dl, 0xce */ tick(s,UINT32_C(0x3b25ca),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xce)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b25cc): { /* push cs */ tick(s,UINT32_C(0x3b25cc),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b25cd): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b25cd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0x25d0),16);s->ip=target;return; }
case UINT32_C(0x3b25d0): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x3b25d0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b25d3): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x3b25d3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b25d6): { /* push cs */ tick(s,UINT32_C(0x3b25d6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b25d7): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b25d7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x25da),16);s->ip=target;return; }
case UINT32_C(0x3b25da): { /* cmp byte ptr [0x265e], 0 */ tick(s,UINT32_C(0x3b25da),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b25df): { /* jne 0x3b25e8 */ tick(s,UINT32_C(0x3b25df),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b25e8))&65535u));return;} }
case UINT32_C(0x3b25e1): { /* cmp byte ptr [0x265f], 0 */ tick(s,UINT32_C(0x3b25e1),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265f))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b25e6): { /* je 0x3b2640 */ tick(s,UINT32_C(0x3b25e6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b2640))&65535u));return;} }
case UINT32_C(0x3b25e8): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3b25e8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b25eb): { /* jmp 0x3b2626 */ if(rd(s,UINT32_C(0x3b25eb),16)==0x9090){record_tick(s,UINT32_C(0x3b25eb));record_tick(s,UINT32_C(0x3b25ec));s->ip=UINT32_C(0x3b25ed);return;}tick(s,UINT32_C(0x3b25eb),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2626))&65535u));return; }
case UINT32_C(0x3b25ed): { /* nop  */ tick(s,UINT32_C(0x3b25ed),1);  }
case UINT32_C(0x3b25ee): { /* mov word ptr [bp - 2], 0xc9 */ tick(s,UINT32_C(0x3b25ee),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xc9),16); }
case UINT32_C(0x3b25f3): { /* jmp 0x3b2640 */ if(rd(s,UINT32_C(0x3b25f3),16)==0x9090){record_tick(s,UINT32_C(0x3b25f3));record_tick(s,UINT32_C(0x3b25f4));s->ip=UINT32_C(0x3b25f5);return;}tick(s,UINT32_C(0x3b25f3),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2640))&65535u));return; }
case UINT32_C(0x3b25f5): { /* nop  */ tick(s,UINT32_C(0x3b25f5),1);  }
case UINT32_C(0x3b25f6): { /* mov word ptr [bp - 2], 0xd8 */ tick(s,UINT32_C(0x3b25f6),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xd8),16); }
case UINT32_C(0x3b25fb): { /* jmp 0x3b2640 */ if(rd(s,UINT32_C(0x3b25fb),16)==0x9090){record_tick(s,UINT32_C(0x3b25fb));record_tick(s,UINT32_C(0x3b25fc));s->ip=UINT32_C(0x3b25fd);return;}tick(s,UINT32_C(0x3b25fb),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2640))&65535u));return; }
case UINT32_C(0x3b25fd): { /* nop  */ tick(s,UINT32_C(0x3b25fd),1);  }
case UINT32_C(0x3b25fe): { /* mov word ptr [bp - 2], 0xcc */ tick(s,UINT32_C(0x3b25fe),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xcc),16); }
case UINT32_C(0x3b2603): { /* jmp 0x3b2640 */ if(rd(s,UINT32_C(0x3b2603),16)==0x9090){record_tick(s,UINT32_C(0x3b2603));record_tick(s,UINT32_C(0x3b2604));s->ip=UINT32_C(0x3b2605);return;}tick(s,UINT32_C(0x3b2603),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2640))&65535u));return; }
case UINT32_C(0x3b2605): { /* nop  */ tick(s,UINT32_C(0x3b2605),1);  }
case UINT32_C(0x3b2606): { /* mov word ptr [bp - 2], 0xd0 */ tick(s,UINT32_C(0x3b2606),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xd0),16); }
case UINT32_C(0x3b260b): { /* jmp 0x3b2640 */ if(rd(s,UINT32_C(0x3b260b),16)==0x9090){record_tick(s,UINT32_C(0x3b260b));record_tick(s,UINT32_C(0x3b260c));s->ip=UINT32_C(0x3b260d);return;}tick(s,UINT32_C(0x3b260b),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2640))&65535u));return; }
case UINT32_C(0x3b260d): { /* nop  */ tick(s,UINT32_C(0x3b260d),1);  }
case UINT32_C(0x3b260e): { /* cmp byte ptr [0x265f], 0 */ tick(s,UINT32_C(0x3b260e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265f))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b2613): { /* je 0x3b261c */ tick(s,UINT32_C(0x3b2613),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b261c))&65535u));return;} }
case UINT32_C(0x3b2615): { /* mov word ptr [bp - 2], 0xcc */ tick(s,UINT32_C(0x3b2615),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xcc),16); }
case UINT32_C(0x3b261a): { /* jmp 0x3b2621 */ if(rd(s,UINT32_C(0x3b261a),16)==0x9090){record_tick(s,UINT32_C(0x3b261a));record_tick(s,UINT32_C(0x3b261b));s->ip=UINT32_C(0x3b261c);return;}tick(s,UINT32_C(0x3b261a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2621))&65535u));return; }
case UINT32_C(0x3b261c): { /* mov word ptr [bp - 2], 0xd2 */ tick(s,UINT32_C(0x3b261c),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xd2),16); }
case UINT32_C(0x3b2621): { /* jmp 0x3b2640 */ if(rd(s,UINT32_C(0x3b2621),16)==0x9090){record_tick(s,UINT32_C(0x3b2621));record_tick(s,UINT32_C(0x3b2622));s->ip=UINT32_C(0x3b2623);return;}tick(s,UINT32_C(0x3b2621),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2640))&65535u));return; }
case UINT32_C(0x3b2623): { /* jmp 0x3b2640 */ if(rd(s,UINT32_C(0x3b2623),16)==0x9090){record_tick(s,UINT32_C(0x3b2623));record_tick(s,UINT32_C(0x3b2624));s->ip=UINT32_C(0x3b2625);return;}tick(s,UINT32_C(0x3b2623),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2640))&65535u));return; }
case UINT32_C(0x3b2625): { /* nop  */ tick(s,UINT32_C(0x3b2625),1);  }
case UINT32_C(0x3b2626): { /* cmp ax, 0x58 */ tick(s,UINT32_C(0x3b2626),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x58),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b2629): { /* je 0x3b25f6 */ tick(s,UINT32_C(0x3b2629),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b25f6))&65535u));return;} }
case UINT32_C(0x3b262b): { /* ja 0x3b2640 */ tick(s,UINT32_C(0x3b262b),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b2640))&65535u));return;} }
case UINT32_C(0x3b262d): { /* sub al, 0x49 */ tick(s,UINT32_C(0x3b262d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b262f): { /* je 0x3b25ee */ tick(s,UINT32_C(0x3b262f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b25ee))&65535u));return;} }
case UINT32_C(0x3b2631): { /* sub al, 3 */ tick(s,UINT32_C(0x3b2631),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b2633): { /* je 0x3b25fe */ tick(s,UINT32_C(0x3b2633),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b25fe))&65535u));return;} }
case UINT32_C(0x3b2635): { /* sub al, 4 */ tick(s,UINT32_C(0x3b2635),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b2637): { /* je 0x3b2606 */ tick(s,UINT32_C(0x3b2637),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b2606))&65535u));return;} }
case UINT32_C(0x3b2639): { /* sub al, 2 */ tick(s,UINT32_C(0x3b2639),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b263b): { /* je 0x3b260e */ tick(s,UINT32_C(0x3b263b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b260e))&65535u));return;} }
case UINT32_C(0x3b263d): { /* jmp 0x3b2640 */ if(rd(s,UINT32_C(0x3b263d),16)==0x9090){record_tick(s,UINT32_C(0x3b263d));record_tick(s,UINT32_C(0x3b263e));s->ip=UINT32_C(0x3b263f);return;}tick(s,UINT32_C(0x3b263d),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2640))&65535u));return; }
case UINT32_C(0x3b263f): { /* nop  */ tick(s,UINT32_C(0x3b263f),1);  }
case UINT32_C(0x3b2640): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3b2640),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b2643): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3b2643),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b2646): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x3b2646),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b2649): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3b2649),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b264c): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x3b264c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b264f): { /* push cs */ tick(s,UINT32_C(0x3b264f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2650): { /* call 0x3b0a2a */ tick(s,UINT32_C(0x3b2650),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0a2a))&65535u));push(s,UINT32_C(0x2653),16);s->ip=target;return; }
case UINT32_C(0x3b2653): { /* jmp 0x3b2664 */ if(rd(s,UINT32_C(0x3b2653),16)==0x9090){record_tick(s,UINT32_C(0x3b2653));record_tick(s,UINT32_C(0x3b2654));s->ip=UINT32_C(0x3b2655);return;}tick(s,UINT32_C(0x3b2653),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2664))&65535u));return; }
case UINT32_C(0x3b2655): { /* nop  */ tick(s,UINT32_C(0x3b2655),1);  }
case UINT32_C(0x3b2656): { /* jmp 0x3b2664 */ if(rd(s,UINT32_C(0x3b2656),16)==0x9090){record_tick(s,UINT32_C(0x3b2656));record_tick(s,UINT32_C(0x3b2657));s->ip=UINT32_C(0x3b2658);return;}tick(s,UINT32_C(0x3b2656),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2664))&65535u));return; }
case UINT32_C(0x3b2658): { /* jmp 0x3b2664 */ if(rd(s,UINT32_C(0x3b2658),16)==0x9090){record_tick(s,UINT32_C(0x3b2658));record_tick(s,UINT32_C(0x3b2659));s->ip=UINT32_C(0x3b265a);return;}tick(s,UINT32_C(0x3b2658),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2664))&65535u));return; }
case UINT32_C(0x3b265a): { /* dec ax */ tick(s,UINT32_C(0x3b265a),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b265b): { /* dec ax */ tick(s,UINT32_C(0x3b265b),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b265c): { /* jne 0x3b2661 */ tick(s,UINT32_C(0x3b265c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b2661))&65535u));return;} }
case UINT32_C(0x3b265e): { /* jmp 0x3b25c8 */ tick(s,UINT32_C(0x3b265e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b25c8))&65535u));return; }
case UINT32_C(0x3b2661): { /* jmp 0x3b2656 */ if(rd(s,UINT32_C(0x3b2661),16)==0x9090){record_tick(s,UINT32_C(0x3b2661));record_tick(s,UINT32_C(0x3b2662));s->ip=UINT32_C(0x3b2663);return;}tick(s,UINT32_C(0x3b2661),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2656))&65535u));return; }
case UINT32_C(0x3b2663): { /* nop  */ tick(s,UINT32_C(0x3b2663),1);  }
case UINT32_C(0x3b2664): { /* leave  */ tick(s,UINT32_C(0x3b2664),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2665): { /* retf 8 */ tick(s,UINT32_C(0x3b2665),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x3b2668): { /* leave  */ tick(s,UINT32_C(0x3b2668),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2669): { /* retf 8 */ tick(s,UINT32_C(0x3b2669),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x3b266c): { /* push bp */ tick(s,UINT32_C(0x3b266c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b266d): { /* mov bp, sp */ tick(s,UINT32_C(0x3b266d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b266f): { /* push bx */ tick(s,UINT32_C(0x3b266f),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b2670): { /* push dx */ tick(s,UINT32_C(0x3b2670),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b2671): { /* push ax */ tick(s,UINT32_C(0x3b2671),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b2672): { /* push di */ tick(s,UINT32_C(0x3b2672),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b2673): { /* push si */ tick(s,UINT32_C(0x3b2673),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b2674): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b2674),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2677): { /* jmp 0x3b26c2 */ if(rd(s,UINT32_C(0x3b2677),16)==0x9090){record_tick(s,UINT32_C(0x3b2677));record_tick(s,UINT32_C(0x3b2678));s->ip=UINT32_C(0x3b2679);return;}tick(s,UINT32_C(0x3b2677),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b26c2))&65535u));return; }
case UINT32_C(0x3b2679): { /* nop  */ tick(s,UINT32_C(0x3b2679),1);  }
case UINT32_C(0x3b267a): { /* mov al, 0xf1 */ tick(s,UINT32_C(0x3b267a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b267c): { /* mov dl, 0xce */ tick(s,UINT32_C(0x3b267c),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xce)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b267e): { /* push cs */ tick(s,UINT32_C(0x3b267e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b267f): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b267f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0x2682),16);s->ip=target;return; }
case UINT32_C(0x3b2682): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3b2682),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2685): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3b2685),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2688): { /* push cs */ tick(s,UINT32_C(0x3b2688),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2689): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b2689),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x268c),16);s->ip=target;return; }
case UINT32_C(0x3b268c): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3b268c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b268f): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x3b268f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2692): { /* push cs */ tick(s,UINT32_C(0x3b2692),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2693): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b2693),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x2696),16);s->ip=target;return; }
case UINT32_C(0x3b2696): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x3b2696),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b2699): { /* push cs */ tick(s,UINT32_C(0x3b2699),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b269a): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b269a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x269d),16);s->ip=target;return; }
case UINT32_C(0x3b269d): { /* sub si, si */ tick(s,UINT32_C(0x3b269d),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b269f): { /* jmp 0x3b26a3 */ if(rd(s,UINT32_C(0x3b269f),16)==0x9090){record_tick(s,UINT32_C(0x3b269f));record_tick(s,UINT32_C(0x3b26a0));s->ip=UINT32_C(0x3b26a1);return;}tick(s,UINT32_C(0x3b269f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b26a3))&65535u));return; }
case UINT32_C(0x3b26a1): { /* nop  */ tick(s,UINT32_C(0x3b26a1),1);  }
case UINT32_C(0x3b26a2): { /* inc si */ tick(s,UINT32_C(0x3b26a2),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b26a3): { /* cmp word ptr [bp + 6], si */ tick(s,UINT32_C(0x3b26a3),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b26a6): { /* jle 0x3b26bc */ tick(s,UINT32_C(0x3b26a6),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3b26bc))&65535u));return;} }
case UINT32_C(0x3b26a8): { /* mov bx, si */ tick(s,UINT32_C(0x3b26a8),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b26aa): { /* shl bx, 2 */ tick(s,UINT32_C(0x3b26aa),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b26ad): { /* mov di, word ptr [bp + 8] */ tick(s,UINT32_C(0x3b26ad),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b26b0): { /* mov ax, word ptr [bx + di] */ tick(s,UINT32_C(0x3b26b0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b26b2): { /* mov dx, word ptr [bx + di + 2] */ tick(s,UINT32_C(0x3b26b2),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b26b5): { /* push cs */ tick(s,UINT32_C(0x3b26b5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b26b6): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b26b6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x26b9),16);s->ip=target;return; }
case UINT32_C(0x3b26b9): { /* jmp 0x3b26a2 */ if(rd(s,UINT32_C(0x3b26b9),16)==0x9090){record_tick(s,UINT32_C(0x3b26b9));record_tick(s,UINT32_C(0x3b26ba));s->ip=UINT32_C(0x3b26bb);return;}tick(s,UINT32_C(0x3b26b9),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b26a2))&65535u));return; }
case UINT32_C(0x3b26bb): { /* nop  */ tick(s,UINT32_C(0x3b26bb),1);  }
case UINT32_C(0x3b26bc): { /* jmp 0x3b26c8 */ if(rd(s,UINT32_C(0x3b26bc),16)==0x9090){record_tick(s,UINT32_C(0x3b26bc));record_tick(s,UINT32_C(0x3b26bd));s->ip=UINT32_C(0x3b26be);return;}tick(s,UINT32_C(0x3b26bc),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b26c8))&65535u));return; }
case UINT32_C(0x3b26be): { /* jmp 0x3b26c8 */ if(rd(s,UINT32_C(0x3b26be),16)==0x9090){record_tick(s,UINT32_C(0x3b26be));record_tick(s,UINT32_C(0x3b26bf));s->ip=UINT32_C(0x3b26c0);return;}tick(s,UINT32_C(0x3b26be),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b26c8))&65535u));return; }
case UINT32_C(0x3b26c0): { /* jmp 0x3b26c8 */ if(rd(s,UINT32_C(0x3b26c0),16)==0x9090){record_tick(s,UINT32_C(0x3b26c0));record_tick(s,UINT32_C(0x3b26c1));s->ip=UINT32_C(0x3b26c2);return;}tick(s,UINT32_C(0x3b26c0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b26c8))&65535u));return; }
case UINT32_C(0x3b26c2): { /* dec ax */ tick(s,UINT32_C(0x3b26c2),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b26c3): { /* dec ax */ tick(s,UINT32_C(0x3b26c3),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b26c4): { /* je 0x3b267a */ tick(s,UINT32_C(0x3b26c4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b267a))&65535u));return;} }
case UINT32_C(0x3b26c6): { /* jmp 0x3b26be */ if(rd(s,UINT32_C(0x3b26c6),16)==0x9090){record_tick(s,UINT32_C(0x3b26c6));record_tick(s,UINT32_C(0x3b26c7));s->ip=UINT32_C(0x3b26c8);return;}tick(s,UINT32_C(0x3b26c6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b26be))&65535u));return; }
case UINT32_C(0x3b26c8): { /* pop si */ tick(s,UINT32_C(0x3b26c8),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b26c9): { /* pop di */ tick(s,UINT32_C(0x3b26c9),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b26ca): { /* leave  */ tick(s,UINT32_C(0x3b26ca),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b26cb): { /* retf 8 */ tick(s,UINT32_C(0x3b26cb),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x3b26ce): { /* pop si */ tick(s,UINT32_C(0x3b26ce),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b26cf): { /* pop di */ tick(s,UINT32_C(0x3b26cf),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b26d0): { /* leave  */ tick(s,UINT32_C(0x3b26d0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b26d1): { /* retf 8 */ tick(s,UINT32_C(0x3b26d1),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x3b26d4): { /* push bp */ tick(s,UINT32_C(0x3b26d4),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b26d5): { /* mov bp, sp */ tick(s,UINT32_C(0x3b26d5),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b26d7): { /* push dx */ tick(s,UINT32_C(0x3b26d7),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b26d8): { /* push ax */ tick(s,UINT32_C(0x3b26d8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b26d9): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b26d9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b26dc): { /* jmp 0x3b2710 */ if(rd(s,UINT32_C(0x3b26dc),16)==0x9090){record_tick(s,UINT32_C(0x3b26dc));record_tick(s,UINT32_C(0x3b26dd));s->ip=UINT32_C(0x3b26de);return;}tick(s,UINT32_C(0x3b26dc),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2710))&65535u));return; }
case UINT32_C(0x3b26de): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3b26de),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b26e1): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3b26e1),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b26e5): { /* je 0x3b26fa */ tick(s,UINT32_C(0x3b26e5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b26fa))&65535u));return;} }
case UINT32_C(0x3b26e7): { /* mov al, 0x80 */ tick(s,UINT32_C(0x3b26e7),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x80)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b26e9): { /* push cs */ tick(s,UINT32_C(0x3b26e9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b26ea): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b26ea),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x26ed),16);s->ip=target;return; }
case UINT32_C(0x3b26ed): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3b26ed),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b26f0): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3b26f0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b26f3): { /* push cs */ tick(s,UINT32_C(0x3b26f3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b26f4): { /* call 0x3b094c */ tick(s,UINT32_C(0x3b26f4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b094c))&65535u));push(s,UINT32_C(0x26f7),16);s->ip=target;return; }
case UINT32_C(0x3b26f7): { /* jmp 0x3b2704 */ if(rd(s,UINT32_C(0x3b26f7),16)==0x9090){record_tick(s,UINT32_C(0x3b26f7));record_tick(s,UINT32_C(0x3b26f8));s->ip=UINT32_C(0x3b26f9);return;}tick(s,UINT32_C(0x3b26f7),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2704))&65535u));return; }
case UINT32_C(0x3b26f9): { /* nop  */ tick(s,UINT32_C(0x3b26f9),1);  }
case UINT32_C(0x3b26fa): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3b26fa),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b26fd): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3b26fd),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2700): { /* push cs */ tick(s,UINT32_C(0x3b2700),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b2701): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b2701),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0x2704),16);s->ip=target;return; }
case UINT32_C(0x3b2704): { /* leave  */ tick(s,UINT32_C(0x3b2704),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2705): { /* retf 4 */ tick(s,UINT32_C(0x3b2705),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b2708): { /* leave  */ tick(s,UINT32_C(0x3b2708),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2709): { /* retf 4 */ tick(s,UINT32_C(0x3b2709),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b270c): { /* leave  */ tick(s,UINT32_C(0x3b270c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b270d): { /* retf 4 */ tick(s,UINT32_C(0x3b270d),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b2710): { /* dec ax */ tick(s,UINT32_C(0x3b2710),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2711): { /* dec ax */ tick(s,UINT32_C(0x3b2711),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b2712): { /* je 0x3b26de */ tick(s,UINT32_C(0x3b2712),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b26de))&65535u));return;} }
case UINT32_C(0x3b2714): { /* jmp 0x3b2708 */ if(rd(s,UINT32_C(0x3b2714),16)==0x9090){record_tick(s,UINT32_C(0x3b2714));record_tick(s,UINT32_C(0x3b2715));s->ip=UINT32_C(0x3b2716);return;}tick(s,UINT32_C(0x3b2714),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b2708))&65535u));return; }
case UINT32_C(0x3b2716): { /* push 0x41 */ tick(s,UINT32_C(0x3b2716),2); push(s,UINT32_C(0x41),16); }
case UINT32_C(0x3b2718): { /* push 0xc474 */ tick(s,UINT32_C(0x3b2718),3); push(s,UINT32_C(0xc474),16); }
case UINT32_C(0x3b271b): { /* lcall 0x218, 0x1a10 */ tick(s,UINT32_C(0x3b271b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1a10);push(s,s->seg[CS],16);push(s,UINT32_C(0x2720),16);far_transfer(s,selector,offset);return; }
default: fail(s,"untranslated instruction address"); }}
