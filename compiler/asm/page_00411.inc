static void page_411(CPU *s) { switch(s->ip) {
case UINT32_C(0x411001): { /* sub al, al */ tick(s,UINT32_C(0x411001),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411003): { /* mov byte ptr [0x741a], al */ tick(s,UINT32_C(0x411003),3); wr(s,(sb(s,3)+((UINT32_C(0x741a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x411006): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x411006),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
case UINT32_C(0x41100a): { /* mov byte ptr es:[0x2d10], al */ tick(s,UINT32_C(0x41100a),4); wr(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x41100e): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x41100e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x411011): { /* mov byte ptr [0x7418], al */ tick(s,UINT32_C(0x411011),3); wr(s,(sb(s,3)+((UINT32_C(0x7418))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x411014): { /* mov byte ptr [bp - 0x10], al */ tick(s,UINT32_C(0x411014),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x411017): { /* sub si, si */ tick(s,UINT32_C(0x411017),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x411019): { /* jmp 0x41101d */ if(rd(s,UINT32_C(0x411019),16)==0x9090){record_tick(s,UINT32_C(0x411019));record_tick(s,UINT32_C(0x41101a));s->ip=UINT32_C(0x41101b);return;}tick(s,UINT32_C(0x411019),2); s->ip=(sb(s,CS)+((UINT32_C(0x41101d))&65535u));return; }
case UINT32_C(0x41101b): { /* nop  */ tick(s,UINT32_C(0x41101b),1);  }
case UINT32_C(0x41101c): { /* inc si */ tick(s,UINT32_C(0x41101c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41101d): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x41101d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x411021): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x411021),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x411026): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x411026),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411029): { /* cwde  */ tick(s,UINT32_C(0x411029),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41102a): { /* jmp 0x411152 */ tick(s,UINT32_C(0x41102a),3); s->ip=(sb(s,CS)+((UINT32_C(0x411152))&65535u));return; }
case UINT32_C(0x41102d): { /* nop  */ tick(s,UINT32_C(0x41102d),1);  }
case UINT32_C(0x41102e): { /* mov es, word ptr [0x6fc2] */ tick(s,UINT32_C(0x41102e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc2))&65535u)),16)); }
case UINT32_C(0x411032): { /* cmp byte ptr es:[0x114f], 0 */ tick(s,UINT32_C(0x411032),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x114f))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x411038): { /* je 0x411042 */ tick(s,UINT32_C(0x411038),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411042))&65535u));return;} }
case UINT32_C(0x41103a): { /* mov al, 6 */ tick(s,UINT32_C(0x41103a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x6)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41103c): { /* jmp 0x41166e */ tick(s,UINT32_C(0x41103c),3); s->ip=(sb(s,CS)+((UINT32_C(0x41166e))&65535u));return; }
case UINT32_C(0x41103f): { /* jmp 0x41105e */ if(rd(s,UINT32_C(0x41103f),16)==0x9090){record_tick(s,UINT32_C(0x41103f));record_tick(s,UINT32_C(0x411040));s->ip=UINT32_C(0x411041);return;}tick(s,UINT32_C(0x41103f),2); s->ip=(sb(s,CS)+((UINT32_C(0x41105e))&65535u));return; }
case UINT32_C(0x411041): { /* nop  */ tick(s,UINT32_C(0x411041),1);  }
case UINT32_C(0x411042): { /* cmp byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x411042),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x411046): { /* jne 0x411054 */ tick(s,UINT32_C(0x411046),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411054))&65535u));return;} }
case UINT32_C(0x411048): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x411048),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
case UINT32_C(0x41104c): { /* cmp byte ptr es:[0x2d10], 1 */ tick(s,UINT32_C(0x41104c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x411052): { /* jne 0x411058 */ tick(s,UINT32_C(0x411052),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411058))&65535u));return;} }
case UINT32_C(0x411054): { /* mov al, 0x19 */ tick(s,UINT32_C(0x411054),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x19)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411056): { /* jmp 0x41105a */ if(rd(s,UINT32_C(0x411056),16)==0x9090){record_tick(s,UINT32_C(0x411056));record_tick(s,UINT32_C(0x411057));s->ip=UINT32_C(0x411058);return;}tick(s,UINT32_C(0x411056),2); s->ip=(sb(s,CS)+((UINT32_C(0x41105a))&65535u));return; }
case UINT32_C(0x411058): { /* sub al, al */ tick(s,UINT32_C(0x411058),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41105a): { /* jmp 0x41166e */ tick(s,UINT32_C(0x41105a),3); s->ip=(sb(s,CS)+((UINT32_C(0x41166e))&65535u));return; }
case UINT32_C(0x41105d): { /* nop  */ tick(s,UINT32_C(0x41105d),1);  }
case UINT32_C(0x41105e): { /* jmp 0x41119c */ tick(s,UINT32_C(0x41105e),3); s->ip=(sb(s,CS)+((UINT32_C(0x41119c))&65535u));return; }
case UINT32_C(0x411061): { /* nop  */ tick(s,UINT32_C(0x411061),1);  }
case UINT32_C(0x411062): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x411062),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
case UINT32_C(0x411066): { /* cmp byte ptr es:[0x2d10], 0 */ tick(s,UINT32_C(0x411066),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x41106c): { /* jne 0x411074 */ tick(s,UINT32_C(0x41106c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411074))&65535u));return;} }
case UINT32_C(0x41106e): { /* cmp byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x41106e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x411072): { /* je 0x41107a */ tick(s,UINT32_C(0x411072),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41107a))&65535u));return;} }
case UINT32_C(0x411074): { /* mov al, 0x44 */ tick(s,UINT32_C(0x411074),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x44)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411076): { /* jmp 0x41166e */ tick(s,UINT32_C(0x411076),3); s->ip=(sb(s,CS)+((UINT32_C(0x41166e))&65535u));return; }
case UINT32_C(0x411079): { /* nop  */ tick(s,UINT32_C(0x411079),1);  }
case UINT32_C(0x41107a): { /* mov byte ptr es:[0x2d10], 1 */ tick(s,UINT32_C(0x41107a),6); wr(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x411080): { /* mov byte ptr [bp - 2], 2 */ tick(s,UINT32_C(0x411080),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x411084): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x411084),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x411088): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x411088),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x41108d): { /* jmp 0x41101c */ if(rd(s,UINT32_C(0x41108d),16)==0x9090){record_tick(s,UINT32_C(0x41108d));record_tick(s,UINT32_C(0x41108e));s->ip=UINT32_C(0x41108f);return;}tick(s,UINT32_C(0x41108d),2); s->ip=(sb(s,CS)+((UINT32_C(0x41101c))&65535u));return; }
case UINT32_C(0x41108f): { /* jmp 0x41119c */ tick(s,UINT32_C(0x41108f),3); s->ip=(sb(s,CS)+((UINT32_C(0x41119c))&65535u));return; }
case UINT32_C(0x411092): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x411092),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
case UINT32_C(0x411096): { /* cmp byte ptr es:[0x2d10], 1 */ tick(s,UINT32_C(0x411096),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x41109c): { /* jne 0x4110a4 */ tick(s,UINT32_C(0x41109c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4110a4))&65535u));return;} }
case UINT32_C(0x41109e): { /* cmp byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x41109e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4110a2): { /* jne 0x4110aa */ tick(s,UINT32_C(0x4110a2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4110aa))&65535u));return;} }
case UINT32_C(0x4110a4): { /* mov al, 0x44 */ tick(s,UINT32_C(0x4110a4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x44)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4110a6): { /* jmp 0x41166e */ tick(s,UINT32_C(0x4110a6),3); s->ip=(sb(s,CS)+((UINT32_C(0x41166e))&65535u));return; }
case UINT32_C(0x4110a9): { /* nop  */ tick(s,UINT32_C(0x4110a9),1);  }
case UINT32_C(0x4110aa): { /* mov byte ptr es:[0x2d10], 2 */ tick(s,UINT32_C(0x4110aa),6); wr(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x4110b0): { /* mov byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x4110b0),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x4110b4): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x4110b4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x4110b8): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x4110b8),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x4110bd): { /* jmp 0x41101c */ tick(s,UINT32_C(0x4110bd),3); s->ip=(sb(s,CS)+((UINT32_C(0x41101c))&65535u));return; }
case UINT32_C(0x4110c0): { /* jmp 0x41119c */ tick(s,UINT32_C(0x4110c0),3); s->ip=(sb(s,CS)+((UINT32_C(0x41119c))&65535u));return; }
case UINT32_C(0x4110c3): { /* nop  */ tick(s,UINT32_C(0x4110c3),1);  }
case UINT32_C(0x4110c4): { /* cmp byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x4110c4),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4110c8): { /* je 0x4110d0 */ tick(s,UINT32_C(0x4110c8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4110d0))&65535u));return;} }
case UINT32_C(0x4110ca): { /* mov al, 0x19 */ tick(s,UINT32_C(0x4110ca),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x19)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4110cc): { /* jmp 0x41166e */ tick(s,UINT32_C(0x4110cc),3); s->ip=(sb(s,CS)+((UINT32_C(0x41166e))&65535u));return; }
case UINT32_C(0x4110cf): { /* nop  */ tick(s,UINT32_C(0x4110cf),1);  }
case UINT32_C(0x4110d0): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x4110d0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
case UINT32_C(0x4110d4): { /* cmp byte ptr es:[0x2d10], 1 */ tick(s,UINT32_C(0x4110d4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4110da): { /* je 0x4110ee */ tick(s,UINT32_C(0x4110da),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4110ee))&65535u));return;} }
case UINT32_C(0x4110dc): { /* mov es, word ptr [0x6fc2] */ tick(s,UINT32_C(0x4110dc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc2))&65535u)),16)); }
case UINT32_C(0x4110e0): { /* cmp byte ptr es:[0x114f], 0 */ tick(s,UINT32_C(0x4110e0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x114f))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4110e6): { /* jne 0x4110ee */ tick(s,UINT32_C(0x4110e6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4110ee))&65535u));return;} }
case UINT32_C(0x4110e8): { /* sub al, al */ tick(s,UINT32_C(0x4110e8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4110ea): { /* jmp 0x41166e */ tick(s,UINT32_C(0x4110ea),3); s->ip=(sb(s,CS)+((UINT32_C(0x41166e))&65535u));return; }
case UINT32_C(0x4110ed): { /* nop  */ tick(s,UINT32_C(0x4110ed),1);  }
case UINT32_C(0x4110ee): { /* mov byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x4110ee),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4110f2): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x4110f2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x4110f6): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x4110f6),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x4110fb): { /* jmp 0x41101c */ tick(s,UINT32_C(0x4110fb),3); s->ip=(sb(s,CS)+((UINT32_C(0x41101c))&65535u));return; }
case UINT32_C(0x4110fe): { /* jmp 0x41119c */ tick(s,UINT32_C(0x4110fe),3); s->ip=(sb(s,CS)+((UINT32_C(0x41119c))&65535u));return; }
case UINT32_C(0x411101): { /* nop  */ tick(s,UINT32_C(0x411101),1);  }
case UINT32_C(0x411102): { /* mov es, word ptr [0x6fc2] */ tick(s,UINT32_C(0x411102),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc2))&65535u)),16)); }
case UINT32_C(0x411106): { /* cmp byte ptr es:[0x114f], 0 */ tick(s,UINT32_C(0x411106),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x114f))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x41110c): { /* je 0x411114 */ tick(s,UINT32_C(0x41110c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411114))&65535u));return;} }
case UINT32_C(0x41110e): { /* mov al, 0x19 */ tick(s,UINT32_C(0x41110e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x19)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411110): { /* jmp 0x41166e */ tick(s,UINT32_C(0x411110),3); s->ip=(sb(s,CS)+((UINT32_C(0x41166e))&65535u));return; }
case UINT32_C(0x411113): { /* nop  */ tick(s,UINT32_C(0x411113),1);  }
case UINT32_C(0x411114): { /* sub al, al */ tick(s,UINT32_C(0x411114),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411116): { /* jmp 0x41166e */ tick(s,UINT32_C(0x411116),3); s->ip=(sb(s,CS)+((UINT32_C(0x41166e))&65535u));return; }
case UINT32_C(0x411119): { /* jmp 0x41119c */ tick(s,UINT32_C(0x411119),3); s->ip=(sb(s,CS)+((UINT32_C(0x41119c))&65535u));return; }
case UINT32_C(0x41111c): { /* cmp byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x41111c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x411120): { /* jne 0x41112e */ tick(s,UINT32_C(0x411120),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41112e))&65535u));return;} }
case UINT32_C(0x411122): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x411122),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
case UINT32_C(0x411126): { /* cmp byte ptr es:[0x2d10], 1 */ tick(s,UINT32_C(0x411126),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x41112c): { /* jne 0x411134 */ tick(s,UINT32_C(0x41112c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411134))&65535u));return;} }
case UINT32_C(0x41112e): { /* mov al, 0x19 */ tick(s,UINT32_C(0x41112e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x19)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411130): { /* jmp 0x41166e */ tick(s,UINT32_C(0x411130),3); s->ip=(sb(s,CS)+((UINT32_C(0x41166e))&65535u));return; }
case UINT32_C(0x411133): { /* nop  */ tick(s,UINT32_C(0x411133),1);  }
case UINT32_C(0x411134): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x411134),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x411138): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x411138),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x41113d): { /* mov es, word ptr [0x6fc2] */ tick(s,UINT32_C(0x41113d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc2))&65535u)),16)); }
case UINT32_C(0x411141): { /* dec byte ptr es:[0x114f] */ tick(s,UINT32_C(0x411141),5); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,0)+((UINT32_C(0x114f))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x114f))&65535u)),v,8); }
case UINT32_C(0x411146): { /* sub al, al */ tick(s,UINT32_C(0x411146),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411148): { /* jmp 0x41166e */ tick(s,UINT32_C(0x411148),3); s->ip=(sb(s,CS)+((UINT32_C(0x41166e))&65535u));return; }
case UINT32_C(0x41114b): { /* jmp 0x41119c */ if(rd(s,UINT32_C(0x41114b),16)==0x9090){record_tick(s,UINT32_C(0x41114b));record_tick(s,UINT32_C(0x41114c));s->ip=UINT32_C(0x41114d);return;}tick(s,UINT32_C(0x41114b),2); s->ip=(sb(s,CS)+((UINT32_C(0x41119c))&65535u));return; }
case UINT32_C(0x41114d): { /* nop  */ tick(s,UINT32_C(0x41114d),1);  }
case UINT32_C(0x41114e): { /* jmp 0x41119c */ if(rd(s,UINT32_C(0x41114e),16)==0x9090){record_tick(s,UINT32_C(0x41114e));record_tick(s,UINT32_C(0x41114f));s->ip=UINT32_C(0x411150);return;}tick(s,UINT32_C(0x41114e),2); s->ip=(sb(s,CS)+((UINT32_C(0x41119c))&65535u));return; }
case UINT32_C(0x411150): { /* jmp 0x41119c */ if(rd(s,UINT32_C(0x411150),16)==0x9090){record_tick(s,UINT32_C(0x411150));record_tick(s,UINT32_C(0x411151));s->ip=UINT32_C(0x411152);return;}tick(s,UINT32_C(0x411150),2); s->ip=(sb(s,CS)+((UINT32_C(0x41119c))&65535u));return; }
case UINT32_C(0x411152): { /* cmp ax, 0x7b */ tick(s,UINT32_C(0x411152),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7b),v=alu(s,2,a,b,16); }
case UINT32_C(0x411155): { /* je 0x411102 */ tick(s,UINT32_C(0x411155),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411102))&65535u));return;} }
case UINT32_C(0x411157): { /* ja 0x41114e */ tick(s,UINT32_C(0x411157),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x41114e))&65535u));return;} }
case UINT32_C(0x411159): { /* cmp al, 0x29 */ tick(s,UINT32_C(0x411159),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x29),v=alu(s,2,a,b,8); }
case UINT32_C(0x41115b): { /* je 0x41111c */ tick(s,UINT32_C(0x41115b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41111c))&65535u));return;} }
case UINT32_C(0x41115d): { /* jg 0x41117e */ tick(s,UINT32_C(0x41115d),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x41117e))&65535u));return;} }
case UINT32_C(0x41115f): { /* or al, al */ tick(s,UINT32_C(0x41115f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x411161);return;
case UINT32_C(0x411160): { /* sal byte ptr [di + 3], 0xe9 */ tick(s,UINT32_C(0x411160),4); uint32_t v=shift(s,0,rd(s,(sb(s,3)+((UINT32_C(0x3) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),UINT32_C(0xe9),8);wr(s,(sb(s,3)+((UINT32_C(0x3) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x411164);return;
case UINT32_C(0x411161): { /* jne 0x411166 */ tick(s,UINT32_C(0x411161),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411166))&65535u));return;} }
case UINT32_C(0x411163): { /* jmp 0x41102e */ tick(s,UINT32_C(0x411163),3); s->ip=(sb(s,CS)+((UINT32_C(0x41102e))&65535u));return; }
case UINT32_C(0x411164): { /* enter 0x2cfe, 9 */ tick(s,UINT32_C(0x411164),4); fail(s,"unsupported enter"); }
case UINT32_C(0x411166): { /* sub al, 9 */ tick(s,UINT32_C(0x411166),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411168): { /* jl 0x41114e */ tick(s,UINT32_C(0x411168),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x41114e))&65535u));return;} }
case UINT32_C(0x41116a): { /* dec al */ tick(s,UINT32_C(0x41116a),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41116c): { /* jg 0x411171 */ tick(s,UINT32_C(0x41116c),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x411171))&65535u));return;} }
case UINT32_C(0x41116e): { /* jmp 0x41102e */ tick(s,UINT32_C(0x41116e),3); s->ip=(sb(s,CS)+((UINT32_C(0x41102e))&65535u));return; }
case UINT32_C(0x411171): { /* sub al, 0x16 */ tick(s,UINT32_C(0x411171),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x16),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411173): { /* jl 0x41114e */ tick(s,UINT32_C(0x411173),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x41114e))&65535u));return;} }
case UINT32_C(0x411175): { /* dec al */ tick(s,UINT32_C(0x411175),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411177): { /* jg 0x41117c */ tick(s,UINT32_C(0x411177),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x41117c))&65535u));return;} }
case UINT32_C(0x411179): { /* jmp 0x41102e */ tick(s,UINT32_C(0x411179),3); s->ip=(sb(s,CS)+((UINT32_C(0x41102e))&65535u));return; }
case UINT32_C(0x41117c): { /* jmp 0x41114e */ if(rd(s,UINT32_C(0x41117c),16)==0x9090){record_tick(s,UINT32_C(0x41117c));record_tick(s,UINT32_C(0x41117d));s->ip=UINT32_C(0x41117e);return;}tick(s,UINT32_C(0x41117c),2); s->ip=(sb(s,CS)+((UINT32_C(0x41114e))&65535u));return; }
case UINT32_C(0x41117e): { /* sub al, 0x2c */ tick(s,UINT32_C(0x41117e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2c),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411180): { /* jne 0x411185 */ tick(s,UINT32_C(0x411180),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411185))&65535u));return;} }
case UINT32_C(0x411182): { /* jmp 0x4110c4 */ tick(s,UINT32_C(0x411182),3); s->ip=(sb(s,CS)+((UINT32_C(0x4110c4))&65535u));return; }
case UINT32_C(0x411185): { /* sub al, 0xf */ tick(s,UINT32_C(0x411185),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411187): { /* jne 0x41118c */ tick(s,UINT32_C(0x411187),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41118c))&65535u));return;} }
case UINT32_C(0x411189): { /* jmp 0x41102e */ tick(s,UINT32_C(0x411189),3); s->ip=(sb(s,CS)+((UINT32_C(0x41102e))&65535u));return; }
case UINT32_C(0x41118c): { /* sub al, 0x20 */ tick(s,UINT32_C(0x41118c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41118e): { /* jne 0x411193 */ tick(s,UINT32_C(0x41118e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411193))&65535u));return;} }
case UINT32_C(0x411190): { /* jmp 0x411062 */ tick(s,UINT32_C(0x411190),3); s->ip=(sb(s,CS)+((UINT32_C(0x411062))&65535u));return; }
case UINT32_C(0x411193): { /* sub al, 2 */ tick(s,UINT32_C(0x411193),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411195): { /* jne 0x41119a */ tick(s,UINT32_C(0x411195),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41119a))&65535u));return;} }
case UINT32_C(0x411197): { /* jmp 0x411092 */ tick(s,UINT32_C(0x411197),3); s->ip=(sb(s,CS)+((UINT32_C(0x411092))&65535u));return; }
case UINT32_C(0x41119a): { /* jmp 0x41114e */ if(rd(s,UINT32_C(0x41119a),16)==0x9090){record_tick(s,UINT32_C(0x41119a));record_tick(s,UINT32_C(0x41119b));s->ip=UINT32_C(0x41119c);return;}tick(s,UINT32_C(0x41119a),2); s->ip=(sb(s,CS)+((UINT32_C(0x41114e))&65535u));return; }
case UINT32_C(0x41119c): { /* mov es, word ptr [0x6fc2] */ tick(s,UINT32_C(0x41119c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc2))&65535u)),16)); }
case UINT32_C(0x4111a0): { /* mov al, byte ptr es:[0x114f] */ tick(s,UINT32_C(0x4111a0),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x114f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4111a4): { /* sub ah, ah */ tick(s,UINT32_C(0x4111a4),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4111a6): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x4111a6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4111a9): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x4111a9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x4111ad): { /* mov ax, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x4111ad),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4111b1): { /* mov dx, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x4111b1),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4111b6): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x4111b6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4111b9): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x4111b9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4111bc): { /* mov al, byte ptr [bp - 0x10] */ tick(s,UINT32_C(0x4111bc),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4111bf): { /* mov byte ptr [bp - 6], al */ tick(s,UINT32_C(0x4111bf),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4111c2): { /* mov byte ptr [bp - 0xe], 0 */ tick(s,UINT32_C(0x4111c2),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4111c6): { /* push 1 */ tick(s,UINT32_C(0x4111c6),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x4111c8): { /* lcall 0x1c8, 0x3a0 */ tick(s,UINT32_C(0x4111c8),5); uint32_t selector=UINT32_C(0x1c8),offset=UINT32_C(0x3a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x11cd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4111cd): { /* add sp, 2 */ tick(s,UINT32_C(0x4111cd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4111d0): { /* mov byte ptr [bp - 0x10], al */ tick(s,UINT32_C(0x4111d0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4111d3): { /* cmp al, 0xa */ tick(s,UINT32_C(0x4111d3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x4111d5): { /* jne 0x4111de */ tick(s,UINT32_C(0x4111d5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4111de))&65535u));return;} }
case UINT32_C(0x4111d7): { /* mov byte ptr [bp - 0xe], 1 */ tick(s,UINT32_C(0x4111d7),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x4111db): { /* jmp 0x4111fd */ if(rd(s,UINT32_C(0x4111db),16)==0x9090){record_tick(s,UINT32_C(0x4111db));record_tick(s,UINT32_C(0x4111dc));s->ip=UINT32_C(0x4111dd);return;}tick(s,UINT32_C(0x4111db),2); s->ip=(sb(s,CS)+((UINT32_C(0x4111fd))&65535u));return; }
case UINT32_C(0x4111dd): { /* nop  */ tick(s,UINT32_C(0x4111dd),1);  }
case UINT32_C(0x4111de): { /* or si, si */ tick(s,UINT32_C(0x4111de),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4111e0): { /* je 0x4111fd */ tick(s,UINT32_C(0x4111e0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4111fd))&65535u));return;} }
case UINT32_C(0x4111e2): { /* cmp byte ptr [bp - 0x10], 0 */ tick(s,UINT32_C(0x4111e2),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4111e6): { /* jne 0x4111fd */ tick(s,UINT32_C(0x4111e6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4111fd))&65535u));return;} }
case UINT32_C(0x4111e8): { /* push 1 */ tick(s,UINT32_C(0x4111e8),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x4111ea): { /* lcall 0x1c8, 0x3a0 */ tick(s,UINT32_C(0x4111ea),5); uint32_t selector=UINT32_C(0x1c8),offset=UINT32_C(0x3a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x11ef),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4111ef): { /* add sp, 2 */ tick(s,UINT32_C(0x4111ef),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4111f2): { /* mov byte ptr [bp - 0x10], al */ tick(s,UINT32_C(0x4111f2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4111f5): { /* cmp al, 0xa */ tick(s,UINT32_C(0x4111f5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x4111f7): { /* jne 0x4111fd */ tick(s,UINT32_C(0x4111f7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4111fd))&65535u));return;} }
case UINT32_C(0x4111f9): { /* mov byte ptr [bp - 0xe], 1 */ tick(s,UINT32_C(0x4111f9),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x4111fd): { /* cmp byte ptr [bp - 0xe], 0 */ tick(s,UINT32_C(0x4111fd),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x411201): { /* jne 0x411206 */ tick(s,UINT32_C(0x411201),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411206))&65535u));return;} }
case UINT32_C(0x411203): { /* jmp 0x41135a */ tick(s,UINT32_C(0x411203),3); s->ip=(sb(s,CS)+((UINT32_C(0x41135a))&65535u));return; }
case UINT32_C(0x411206): { /* cmp byte ptr [0x7418], 1 */ tick(s,UINT32_C(0x411206),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7418))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x41120b): { /* jbe 0x411212 */ tick(s,UINT32_C(0x41120b),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x411212))&65535u));return;} }
case UINT32_C(0x41120d): { /* mov al, 0x42 */ tick(s,UINT32_C(0x41120d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x42)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41120f): { /* jmp 0x41166e */ tick(s,UINT32_C(0x41120f),3); s->ip=(sb(s,CS)+((UINT32_C(0x41166e))&65535u));return; }
case UINT32_C(0x411212): { /* mov byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x411212),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x411216): { /* mov word ptr [bp - 0xc], 0xffff */ tick(s,UINT32_C(0x411216),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x41121b): { /* mov es, word ptr [0x6fd8] */ tick(s,UINT32_C(0x41121b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd8))&65535u)),16)); }
case UINT32_C(0x41121f): { /* mov ax, word ptr es:[0x28da] */ tick(s,UINT32_C(0x41121f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x411223): { /* inc byte ptr [0x7418] */ tick(s,UINT32_C(0x411223),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x7418))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x7418))&65535u)),v,8); }
case UINT32_C(0x411227): { /* mov bl, byte ptr [0x7418] */ tick(s,UINT32_C(0x411227),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7418))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41122b): { /* sub bh, bh */ tick(s,UINT32_C(0x41122b),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x41122d): { /* shl bx, 1 */ tick(s,UINT32_C(0x41122d),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41122f): { /* mov word ptr [bx + 0x740a], ax */ tick(s,UINT32_C(0x41122f),4); wr(s,(sb(s,3)+((UINT32_C(0x740a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x411233): { /* mov cx, ax */ tick(s,UINT32_C(0x411233),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x411235): { /* and al, 0x3f */ tick(s,UINT32_C(0x411235),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411237): { /* cmp al, 0xf */ tick(s,UINT32_C(0x411237),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,2,a,b,8); }
case UINT32_C(0x411239): { /* jbe 0x411254 */ tick(s,UINT32_C(0x411239),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x411254))&65535u));return;} }
case UINT32_C(0x41123b): { /* cmp cx, 0x10 */ tick(s,UINT32_C(0x41123b),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x41123e): { /* jb 0x411245 */ tick(s,UINT32_C(0x41123e),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x411245))&65535u));return;} }
case UINT32_C(0x411240): { /* cmp cx, 0x17 */ tick(s,UINT32_C(0x411240),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x411243): { /* jbe 0x411254 */ tick(s,UINT32_C(0x411243),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x411254))&65535u));return;} }
case UINT32_C(0x411245): { /* mov al, byte ptr es:[0x28da] */ tick(s,UINT32_C(0x411245),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411249): { /* and al, 0x3f */ tick(s,UINT32_C(0x411249),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41124b): { /* cmp al, 0x1b */ tick(s,UINT32_C(0x41124b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1b),v=alu(s,2,a,b,8); }
case UINT32_C(0x41124d): { /* je 0x411254 */ tick(s,UINT32_C(0x41124d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411254))&65535u));return;} }
case UINT32_C(0x41124f): { /* mov al, 0x42 */ tick(s,UINT32_C(0x41124f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x42)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411251): { /* jmp 0x41166e */ tick(s,UINT32_C(0x411251),3); s->ip=(sb(s,CS)+((UINT32_C(0x41166e))&65535u));return; }
case UINT32_C(0x411254): { /* mov al, byte ptr es:[0x28da] */ tick(s,UINT32_C(0x411254),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411258): { /* and al, 0x3f */ tick(s,UINT32_C(0x411258),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41125a): { /* cmp al, 0xf */ tick(s,UINT32_C(0x41125a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,2,a,b,8); }
case UINT32_C(0x41125c): { /* jbe 0x411261 */ tick(s,UINT32_C(0x41125c),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x411261))&65535u));return;} }
case UINT32_C(0x41125e): { /* jmp 0x411337 */ tick(s,UINT32_C(0x41125e),3); s->ip=(sb(s,CS)+((UINT32_C(0x411337))&65535u));return; }
case UINT32_C(0x411261): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x411261),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x411265): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x411265),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x41126a): { /* cmp byte ptr es:[bx], 0x2a */ tick(s,UINT32_C(0x41126a),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x41126e): { /* je 0x411273 */ tick(s,UINT32_C(0x41126e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411273))&65535u));return;} }
case UINT32_C(0x411270): { /* jmp 0x411337 */ tick(s,UINT32_C(0x411270),3); s->ip=(sb(s,CS)+((UINT32_C(0x411337))&65535u));return; }
case UINT32_C(0x411273): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x411273),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x411277): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x411277),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x41127c): { /* mov byte ptr [0x28ec], 1 */ tick(s,UINT32_C(0x41127c),5); wr(s,(sb(s,3)+((UINT32_C(0x28ec))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x411281): { /* push 0xb */ tick(s,UINT32_C(0x411281),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x411283): { /* push 0x2f8 */ tick(s,UINT32_C(0x411283),3); push(s,UINT32_C(0x2f8),16); }
case UINT32_C(0x411286): { /* push 0 */ tick(s,UINT32_C(0x411286),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x411289): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x411289),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x128e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x41128e): { /* add sp, 6 */ tick(s,UINT32_C(0x41128e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x411291): { /* sub ah, ah */ tick(s,UINT32_C(0x411291),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x411293): { /* mov es, word ptr [0x6fd6] */ tick(s,UINT32_C(0x411293),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd6))&65535u)),16)); }
case UINT32_C(0x411297): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x411297),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41129b): { /* mov byte ptr [0x28ec], ah */ tick(s,UINT32_C(0x41129b),4); wr(s,(sb(s,3)+((UINT32_C(0x28ec))&65535u)),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x41129f): { /* or ax, ax */ tick(s,UINT32_C(0x41129f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4112a1): { /* jne 0x4112bf */ tick(s,UINT32_C(0x4112a1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4112bf))&65535u));return;} }
case UINT32_C(0x4112a3): { /* push 0x2f8 */ tick(s,UINT32_C(0x4112a3),3); push(s,UINT32_C(0x2f8),16); }
case UINT32_C(0x4112a6): { /* push 0 */ tick(s,UINT32_C(0x4112a6),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4112a9): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x4112a9),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x12ae),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4112ae): { /* add sp, 4 */ tick(s,UINT32_C(0x4112ae),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4112b1): { /* sub ah, ah */ tick(s,UINT32_C(0x4112b1),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4112b3): { /* mov es, word ptr [0x6fd6] */ tick(s,UINT32_C(0x4112b3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd6))&65535u)),16)); }
case UINT32_C(0x4112b7): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x4112b7),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4112bb): { /* or ax, ax */ tick(s,UINT32_C(0x4112bb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4112bd): { /* je 0x4112ca */ tick(s,UINT32_C(0x4112bd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4112ca))&65535u));return;} }
case UINT32_C(0x4112bf): { /* mov al, byte ptr es:[0x96] */ tick(s,UINT32_C(0x4112bf),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4112c3): { /* mov byte ptr [0x7419], al */ tick(s,UINT32_C(0x4112c3),3); wr(s,(sb(s,3)+((UINT32_C(0x7419))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4112c6): { /* jmp 0x41166e */ tick(s,UINT32_C(0x4112c6),3); s->ip=(sb(s,CS)+((UINT32_C(0x41166e))&65535u));return; }
case UINT32_C(0x4112c9): { /* nop  */ tick(s,UINT32_C(0x4112c9),1);  }
case UINT32_C(0x4112ca): { /* push 0x2f8 */ tick(s,UINT32_C(0x4112ca),3); push(s,UINT32_C(0x2f8),16); }
case UINT32_C(0x4112cd): { /* push 0 */ tick(s,UINT32_C(0x4112cd),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4112d0): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x4112d0),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x12d5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4112d5): { /* add sp, 4 */ tick(s,UINT32_C(0x4112d5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4112d8): { /* or al, al */ tick(s,UINT32_C(0x4112d8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4112da): { /* jne 0x4112e2 */ tick(s,UINT32_C(0x4112da),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4112e2))&65535u));return;} }
case UINT32_C(0x4112dc): { /* mov al, 0x28 */ tick(s,UINT32_C(0x4112dc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x28)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4112de): { /* jmp 0x41166e */ tick(s,UINT32_C(0x4112de),3); s->ip=(sb(s,CS)+((UINT32_C(0x41166e))&65535u));return; }
case UINT32_C(0x4112e1): { /* nop  */ tick(s,UINT32_C(0x4112e1),1);  }
case UINT32_C(0x4112e2): { /* mov es, word ptr [0x6fe4] */ tick(s,UINT32_C(0x4112e2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fe4))&65535u)),16)); }
case UINT32_C(0x4112e6): { /* mov ax, word ptr es:[0x10] */ tick(s,UINT32_C(0x4112e6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x10))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4112ea): { /* jmp 0x411316 */ if(rd(s,UINT32_C(0x4112ea),16)==0x9090){record_tick(s,UINT32_C(0x4112ea));record_tick(s,UINT32_C(0x4112eb));s->ip=UINT32_C(0x4112ec);return;}tick(s,UINT32_C(0x4112ea),2); s->ip=(sb(s,CS)+((UINT32_C(0x411316))&65535u));return; }
case UINT32_C(0x4112ec): { /* mov word ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x4112ec),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4112f1): { /* jmp 0x411328 */ if(rd(s,UINT32_C(0x4112f1),16)==0x9090){record_tick(s,UINT32_C(0x4112f1));record_tick(s,UINT32_C(0x4112f2));s->ip=UINT32_C(0x4112f3);return;}tick(s,UINT32_C(0x4112f1),2); s->ip=(sb(s,CS)+((UINT32_C(0x411328))&65535u));return; }
case UINT32_C(0x4112f3): { /* nop  */ tick(s,UINT32_C(0x4112f3),1);  }
case UINT32_C(0x4112f4): { /* mov word ptr [bp - 0xc], 0x200 */ tick(s,UINT32_C(0x4112f4),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x200),16); }
case UINT32_C(0x4112f9): { /* jmp 0x411328 */ if(rd(s,UINT32_C(0x4112f9),16)==0x9090){record_tick(s,UINT32_C(0x4112f9));record_tick(s,UINT32_C(0x4112fa));s->ip=UINT32_C(0x4112fb);return;}tick(s,UINT32_C(0x4112f9),2); s->ip=(sb(s,CS)+((UINT32_C(0x411328))&65535u));return; }
case UINT32_C(0x4112fb): { /* nop  */ tick(s,UINT32_C(0x4112fb),1);  }
case UINT32_C(0x4112fc): { /* mov word ptr [bp - 0xc], 0x400 */ tick(s,UINT32_C(0x4112fc),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x400),16); }
case UINT32_C(0x411301): { /* jmp 0x411328 */ if(rd(s,UINT32_C(0x411301),16)==0x9090){record_tick(s,UINT32_C(0x411301));record_tick(s,UINT32_C(0x411302));s->ip=UINT32_C(0x411303);return;}tick(s,UINT32_C(0x411301),2); s->ip=(sb(s,CS)+((UINT32_C(0x411328))&65535u));return; }
case UINT32_C(0x411303): { /* nop  */ tick(s,UINT32_C(0x411303),1);  }
case UINT32_C(0x411304): { /* mov word ptr [bp - 0xc], 0x600 */ tick(s,UINT32_C(0x411304),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x600),16); }
case UINT32_C(0x411309): { /* jmp 0x411328 */ if(rd(s,UINT32_C(0x411309),16)==0x9090){record_tick(s,UINT32_C(0x411309));record_tick(s,UINT32_C(0x41130a));s->ip=UINT32_C(0x41130b);return;}tick(s,UINT32_C(0x411309),2); s->ip=(sb(s,CS)+((UINT32_C(0x411328))&65535u));return; }
case UINT32_C(0x41130b): { /* nop  */ tick(s,UINT32_C(0x41130b),1);  }
case UINT32_C(0x41130c): { /* mov al, 0x25 */ tick(s,UINT32_C(0x41130c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x25)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41130e): { /* pop ds */ tick(s,UINT32_C(0x41130e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x41130f): { /* pop si */ tick(s,UINT32_C(0x41130f),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x411310): { /* leave  */ tick(s,UINT32_C(0x411310),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x411311): { /* retf  */ tick(s,UINT32_C(0x411311),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x411312): { /* jmp 0x411328 */ if(rd(s,UINT32_C(0x411312),16)==0x9090){record_tick(s,UINT32_C(0x411312));record_tick(s,UINT32_C(0x411313));s->ip=UINT32_C(0x411314);return;}tick(s,UINT32_C(0x411312),2); s->ip=(sb(s,CS)+((UINT32_C(0x411328))&65535u));return; }
case UINT32_C(0x411314): { /* jmp 0x411328 */ if(rd(s,UINT32_C(0x411314),16)==0x9090){record_tick(s,UINT32_C(0x411314));record_tick(s,UINT32_C(0x411315));s->ip=UINT32_C(0x411316);return;}tick(s,UINT32_C(0x411314),2); s->ip=(sb(s,CS)+((UINT32_C(0x411328))&65535u));return; }
case UINT32_C(0x411316): { /* dec ax */ tick(s,UINT32_C(0x411316),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x411317): { /* je 0x4112ec */ tick(s,UINT32_C(0x411317),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4112ec))&65535u));return;} }
case UINT32_C(0x411319): { /* dec ax */ tick(s,UINT32_C(0x411319),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41131a): { /* je 0x4112f4 */ tick(s,UINT32_C(0x41131a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4112f4))&65535u));return;} }
case UINT32_C(0x41131c): { /* dec ax */ tick(s,UINT32_C(0x41131c),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41131d): { /* dec ax */ tick(s,UINT32_C(0x41131d),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41131e): { /* je 0x4112fc */ tick(s,UINT32_C(0x41131e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4112fc))&65535u));return;} }
case UINT32_C(0x411320): { /* sub ax, 4 */ tick(s,UINT32_C(0x411320),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x411323): { /* je 0x411304 */ tick(s,UINT32_C(0x411323),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411304))&65535u));return;} }
case UINT32_C(0x411325): { /* jmp 0x41130c */ if(rd(s,UINT32_C(0x411325),16)==0x9090){record_tick(s,UINT32_C(0x411325));record_tick(s,UINT32_C(0x411326));s->ip=UINT32_C(0x411327);return;}tick(s,UINT32_C(0x411325),2); s->ip=(sb(s,CS)+((UINT32_C(0x41130c))&65535u));return; }
case UINT32_C(0x411327): { /* nop  */ tick(s,UINT32_C(0x411327),1);  }
case UINT32_C(0x411328): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x411328),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41132b): { /* mov bl, byte ptr [0x7418] */ tick(s,UINT32_C(0x41132b),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7418))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41132f): { /* sub bh, bh */ tick(s,UINT32_C(0x41132f),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x411331): { /* shl bx, 1 */ tick(s,UINT32_C(0x411331),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x411333): { /* or word ptr [bx + 0x740a], ax */ tick(s,UINT32_C(0x411333),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x740a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x740a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x411337): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x411337),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41133a): { /* mov bl, byte ptr [0x7418] */ tick(s,UINT32_C(0x41133a),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7418))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41133e): { /* sub bh, bh */ tick(s,UINT32_C(0x41133e),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x411340): { /* shl bx, 1 */ tick(s,UINT32_C(0x411340),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x411342): { /* mov word ptr [bx + 0x7412], ax */ tick(s,UINT32_C(0x411342),4); wr(s,(sb(s,3)+((UINT32_C(0x7412) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x411346): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x411346),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
case UINT32_C(0x41134a): { /* cmp byte ptr es:[0x2d10], 1 */ tick(s,UINT32_C(0x41134a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x411350): { /* jne 0x411357 */ tick(s,UINT32_C(0x411350),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411357))&65535u));return;} }
case UINT32_C(0x411352): { /* or byte ptr [bx + 0x740b], 8 */ tick(s,UINT32_C(0x411352),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x740b) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x740b) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x411357): { /* jmp 0x41101c */ tick(s,UINT32_C(0x411357),3); s->ip=(sb(s,CS)+((UINT32_C(0x41101c))&65535u));return; }
case UINT32_C(0x41135a): { /* or si, si */ tick(s,UINT32_C(0x41135a),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41135c): { /* je 0x411363 */ tick(s,UINT32_C(0x41135c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411363))&65535u));return;} }
case UINT32_C(0x41135e): { /* mov byte ptr [0x28ec], 1 */ tick(s,UINT32_C(0x41135e),5); wr(s,(sb(s,3)+((UINT32_C(0x28ec))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x411363): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x411363),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
case UINT32_C(0x411367): { /* cmp byte ptr es:[0x2d10], 1 */ tick(s,UINT32_C(0x411367),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x41136d): { /* jne 0x4113a6 */ tick(s,UINT32_C(0x41136d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4113a6))&65535u));return;} }
case UINT32_C(0x41136f): { /* mov al, byte ptr [bp - 0x10] */ tick(s,UINT32_C(0x41136f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411372): { /* push ax */ tick(s,UINT32_C(0x411372),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x411373): { /* push 0x338 */ tick(s,UINT32_C(0x411373),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x411376): { /* push 0x2ab6 */ tick(s,UINT32_C(0x411376),3); push(s,UINT32_C(0x2ab6),16); }
case UINT32_C(0x411379): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x411379),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x137e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x41137e): { /* add sp, 6 */ tick(s,UINT32_C(0x41137e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x411381): { /* mov byte ptr [0x7419], al */ tick(s,UINT32_C(0x411381),3); wr(s,(sb(s,3)+((UINT32_C(0x7419))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x411384): { /* mov es, word ptr [0x6fce] */ tick(s,UINT32_C(0x411384),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fce))&65535u)),16)); }
case UINT32_C(0x411388): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x411388),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x41138e): { /* je 0x4113a4 */ tick(s,UINT32_C(0x41138e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4113a4))&65535u));return;} }
case UINT32_C(0x411390): { /* push 0x338 */ tick(s,UINT32_C(0x411390),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x411393): { /* push 0x3f0e */ tick(s,UINT32_C(0x411393),3); push(s,UINT32_C(0x3f0e),16); }
case UINT32_C(0x411396): { /* push 0x338 */ tick(s,UINT32_C(0x411396),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x411399): { /* push 0x2ab6 */ tick(s,UINT32_C(0x411399),3); push(s,UINT32_C(0x2ab6),16); }
case UINT32_C(0x41139c): { /* lcall 0x228, 0x974 */ tick(s,UINT32_C(0x41139c),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x974);push(s,s->seg[CS],16);push(s,UINT32_C(0x13a1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4113a1): { /* add sp, 8 */ tick(s,UINT32_C(0x4113a1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4113a4): { /* jmp 0x4113db */ if(rd(s,UINT32_C(0x4113a4),16)==0x9090){record_tick(s,UINT32_C(0x4113a4));record_tick(s,UINT32_C(0x4113a5));s->ip=UINT32_C(0x4113a6);return;}tick(s,UINT32_C(0x4113a4),2); s->ip=(sb(s,CS)+((UINT32_C(0x4113db))&65535u));return; }
case UINT32_C(0x4113a6): { /* mov al, byte ptr [bp - 0x10] */ tick(s,UINT32_C(0x4113a6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4113a9): { /* push ax */ tick(s,UINT32_C(0x4113a9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4113aa): { /* push 0x338 */ tick(s,UINT32_C(0x4113aa),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x4113ad): { /* push 0x1160 */ tick(s,UINT32_C(0x4113ad),3); push(s,UINT32_C(0x1160),16); }
case UINT32_C(0x4113b0): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x4113b0),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x13b5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4113b5): { /* add sp, 6 */ tick(s,UINT32_C(0x4113b5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4113b8): { /* mov byte ptr [0x7419], al */ tick(s,UINT32_C(0x4113b8),3); wr(s,(sb(s,3)+((UINT32_C(0x7419))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4113bb): { /* mov es, word ptr [0x6fce] */ tick(s,UINT32_C(0x4113bb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fce))&65535u)),16)); }
case UINT32_C(0x4113bf): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x4113bf),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4113c5): { /* je 0x4113db */ tick(s,UINT32_C(0x4113c5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4113db))&65535u));return;} }
case UINT32_C(0x4113c7): { /* push 0x338 */ tick(s,UINT32_C(0x4113c7),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x4113ca): { /* push 0x2f24 */ tick(s,UINT32_C(0x4113ca),3); push(s,UINT32_C(0x2f24),16); }
case UINT32_C(0x4113cd): { /* push 0x338 */ tick(s,UINT32_C(0x4113cd),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x4113d0): { /* push 0x1160 */ tick(s,UINT32_C(0x4113d0),3); push(s,UINT32_C(0x1160),16); }
case UINT32_C(0x4113d3): { /* lcall 0x228, 0x974 */ tick(s,UINT32_C(0x4113d3),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x974);push(s,s->seg[CS],16);push(s,UINT32_C(0x13d8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4113d8): { /* add sp, 8 */ tick(s,UINT32_C(0x4113d8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4113db): { /* mov byte ptr [0x28ec], 0 */ tick(s,UINT32_C(0x4113db),5); wr(s,(sb(s,3)+((UINT32_C(0x28ec))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4113e0): { /* cmp byte ptr [0x7419], 0 */ tick(s,UINT32_C(0x4113e0),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7419))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4113e5): { /* jne 0x4113ea */ tick(s,UINT32_C(0x4113e5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4113ea))&65535u));return;} }
case UINT32_C(0x4113e7): { /* jmp 0x4114c6 */ tick(s,UINT32_C(0x4113e7),3); s->ip=(sb(s,CS)+((UINT32_C(0x4114c6))&65535u));return; }
case UINT32_C(0x4113ea): { /* cmp byte ptr [0x7419], 0x1e */ tick(s,UINT32_C(0x4113ea),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7419))&65535u)),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4113ef): { /* jne 0x4113f4 */ tick(s,UINT32_C(0x4113ef),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4113f4))&65535u));return;} }
case UINT32_C(0x4113f1): { /* jmp 0x4114c6 */ tick(s,UINT32_C(0x4113f1),3); s->ip=(sb(s,CS)+((UINT32_C(0x4114c6))&65535u));return; }
case UINT32_C(0x4113f4): { /* mov al, byte ptr [bp - 4] */ tick(s,UINT32_C(0x4113f4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4113f7): { /* mov es, word ptr [0x6fc2] */ tick(s,UINT32_C(0x4113f7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc2))&65535u)),16)); }
case UINT32_C(0x4113fb): { /* mov byte ptr es:[0x114f], al */ tick(s,UINT32_C(0x4113fb),4); wr(s,(sb(s,0)+((UINT32_C(0x114f))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4113ff): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x4113ff),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x411402): { /* mov dx, word ptr [bp - 8] */ tick(s,UINT32_C(0x411402),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x411405): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x411405),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x411409): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x411409),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41140d): { /* mov word ptr es:[0x2d52], dx */ tick(s,UINT32_C(0x41140d),5); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x411412): { /* mov al, byte ptr [bp - 6] */ tick(s,UINT32_C(0x411412),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411415): { /* mov byte ptr [bp - 0x10], al */ tick(s,UINT32_C(0x411415),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x411418): { /* or si, si */ tick(s,UINT32_C(0x411418),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41141a): { /* je 0x411421 */ tick(s,UINT32_C(0x41141a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411421))&65535u));return;} }
case UINT32_C(0x41141c): { /* mov byte ptr [0x28ec], 1 */ tick(s,UINT32_C(0x41141c),5); wr(s,(sb(s,3)+((UINT32_C(0x28ec))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x411421): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x411421),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
case UINT32_C(0x411425): { /* cmp byte ptr es:[0x2d10], 1 */ tick(s,UINT32_C(0x411425),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x41142b): { /* jne 0x41146a */ tick(s,UINT32_C(0x41142b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41146a))&65535u));return;} }
case UINT32_C(0x41142d): { /* mov al, byte ptr [bp - 0x10] */ tick(s,UINT32_C(0x41142d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411430): { /* push ax */ tick(s,UINT32_C(0x411430),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x411431): { /* push 0x338 */ tick(s,UINT32_C(0x411431),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x411434): { /* push 0x2ab6 */ tick(s,UINT32_C(0x411434),3); push(s,UINT32_C(0x2ab6),16); }
case UINT32_C(0x411437): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x411437),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x143c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x41143c): { /* add sp, 6 */ tick(s,UINT32_C(0x41143c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41143f): { /* sub ah, ah */ tick(s,UINT32_C(0x41143f),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x411441): { /* mov es, word ptr [0x6fd6] */ tick(s,UINT32_C(0x411441),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd6))&65535u)),16)); }
case UINT32_C(0x411445): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x411445),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x411449): { /* mov es, word ptr [0x6fce] */ tick(s,UINT32_C(0x411449),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fce))&65535u)),16)); }
case UINT32_C(0x41144d): { /* cmp byte ptr es:[0x3417], ah */ tick(s,UINT32_C(0x41144d),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x411452): { /* je 0x411468 */ tick(s,UINT32_C(0x411452),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411468))&65535u));return;} }
case UINT32_C(0x411454): { /* push 0x338 */ tick(s,UINT32_C(0x411454),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x411457): { /* push 0x3f0e */ tick(s,UINT32_C(0x411457),3); push(s,UINT32_C(0x3f0e),16); }
case UINT32_C(0x41145a): { /* push 0x338 */ tick(s,UINT32_C(0x41145a),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x41145d): { /* push 0x2ab6 */ tick(s,UINT32_C(0x41145d),3); push(s,UINT32_C(0x2ab6),16); }
case UINT32_C(0x411460): { /* lcall 0x228, 0x974 */ tick(s,UINT32_C(0x411460),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x974);push(s,s->seg[CS],16);push(s,UINT32_C(0x1465),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x411465): { /* add sp, 8 */ tick(s,UINT32_C(0x411465),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x411468): { /* jmp 0x4114a5 */ if(rd(s,UINT32_C(0x411468),16)==0x9090){record_tick(s,UINT32_C(0x411468));record_tick(s,UINT32_C(0x411469));s->ip=UINT32_C(0x41146a);return;}tick(s,UINT32_C(0x411468),2); s->ip=(sb(s,CS)+((UINT32_C(0x4114a5))&65535u));return; }
case UINT32_C(0x41146a): { /* mov al, byte ptr [bp - 0x10] */ tick(s,UINT32_C(0x41146a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41146d): { /* push ax */ tick(s,UINT32_C(0x41146d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41146e): { /* push 0x338 */ tick(s,UINT32_C(0x41146e),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x411471): { /* push 0x1160 */ tick(s,UINT32_C(0x411471),3); push(s,UINT32_C(0x1160),16); }
case UINT32_C(0x411474): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x411474),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1479),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x411479): { /* add sp, 6 */ tick(s,UINT32_C(0x411479),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41147c): { /* sub ah, ah */ tick(s,UINT32_C(0x41147c),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x41147e): { /* mov es, word ptr [0x6fd6] */ tick(s,UINT32_C(0x41147e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd6))&65535u)),16)); }
case UINT32_C(0x411482): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x411482),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x411486): { /* mov es, word ptr [0x6fce] */ tick(s,UINT32_C(0x411486),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fce))&65535u)),16)); }
case UINT32_C(0x41148a): { /* cmp byte ptr es:[0x3417], ah */ tick(s,UINT32_C(0x41148a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x41148f): { /* je 0x4114a5 */ tick(s,UINT32_C(0x41148f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4114a5))&65535u));return;} }
case UINT32_C(0x411491): { /* push 0x338 */ tick(s,UINT32_C(0x411491),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x411494): { /* push 0x2f24 */ tick(s,UINT32_C(0x411494),3); push(s,UINT32_C(0x2f24),16); }
case UINT32_C(0x411497): { /* push 0x338 */ tick(s,UINT32_C(0x411497),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x41149a): { /* push 0x1160 */ tick(s,UINT32_C(0x41149a),3); push(s,UINT32_C(0x1160),16); }
case UINT32_C(0x41149d): { /* lcall 0x228, 0x974 */ tick(s,UINT32_C(0x41149d),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x974);push(s,s->seg[CS],16);push(s,UINT32_C(0x14a2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4114a2): { /* add sp, 8 */ tick(s,UINT32_C(0x4114a2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4114a5): { /* mov byte ptr [0x28ec], 0 */ tick(s,UINT32_C(0x4114a5),5); wr(s,(sb(s,3)+((UINT32_C(0x28ec))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4114aa): { /* mov es, word ptr [0x6fd6] */ tick(s,UINT32_C(0x4114aa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd6))&65535u)),16)); }
case UINT32_C(0x4114ae): { /* cmp word ptr es:[0x96], 0 */ tick(s,UINT32_C(0x4114ae),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4114b4): { /* je 0x4114c6 */ tick(s,UINT32_C(0x4114b4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4114c6))&65535u));return;} }
case UINT32_C(0x4114b6): { /* cmp word ptr es:[0x96], 0x1e */ tick(s,UINT32_C(0x4114b6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x1e),v=alu(s,2,a,b,16); }
case UINT32_C(0x4114bc): { /* je 0x4114c6 */ tick(s,UINT32_C(0x4114bc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4114c6))&65535u));return;} }
case UINT32_C(0x4114be): { /* mov al, byte ptr [0x7419] */ tick(s,UINT32_C(0x4114be),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7419))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4114c1): { /* pop ds */ tick(s,UINT32_C(0x4114c1),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4114c2): { /* pop si */ tick(s,UINT32_C(0x4114c2),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4114c3): { /* leave  */ tick(s,UINT32_C(0x4114c3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4114c4): { /* retf  */ tick(s,UINT32_C(0x4114c4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4114c5): { /* nop  */ tick(s,UINT32_C(0x4114c5),1);  }
case UINT32_C(0x4114c6): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x4114c6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
case UINT32_C(0x4114ca): { /* cmp byte ptr es:[0x2d10], 1 */ tick(s,UINT32_C(0x4114ca),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4114d0): { /* jne 0x4114da */ tick(s,UINT32_C(0x4114d0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4114da))&65535u));return;} }
case UINT32_C(0x4114d2): { /* mov ax, 0x2ab6 */ tick(s,UINT32_C(0x4114d2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2ab6)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4114d5): { /* mov dx, 0x338 */ tick(s,UINT32_C(0x4114d5),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x338)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4114d8): { /* jmp 0x4114e0 */ if(rd(s,UINT32_C(0x4114d8),16)==0x9090){record_tick(s,UINT32_C(0x4114d8));record_tick(s,UINT32_C(0x4114d9));s->ip=UINT32_C(0x4114da);return;}tick(s,UINT32_C(0x4114d8),2); s->ip=(sb(s,CS)+((UINT32_C(0x4114e0))&65535u));return; }
case UINT32_C(0x4114da): { /* mov ax, 0x1160 */ tick(s,UINT32_C(0x4114da),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1160)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4114dd): { /* mov dx, 0x338 */ tick(s,UINT32_C(0x4114dd),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x338)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4114e0): { /* push dx */ tick(s,UINT32_C(0x4114e0),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4114e1): { /* push ax */ tick(s,UINT32_C(0x4114e1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4114e2): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x4114e2),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x14e7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4114e7): { /* add sp, 4 */ tick(s,UINT32_C(0x4114e7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4114ea): { /* sub ah, ah */ tick(s,UINT32_C(0x4114ea),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4114ec): { /* mov es, word ptr [0x6fd6] */ tick(s,UINT32_C(0x4114ec),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd6))&65535u)),16)); }
case UINT32_C(0x4114f0): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x4114f0),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4114f4): { /* or ax, ax */ tick(s,UINT32_C(0x4114f4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4114f6): { /* je 0x41150e */ tick(s,UINT32_C(0x4114f6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41150e))&65535u));return;} }
case UINT32_C(0x4114f8): { /* cmp ax, 0x1e */ tick(s,UINT32_C(0x4114f8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,16); }
case UINT32_C(0x4114fb): { /* je 0x41150e */ tick(s,UINT32_C(0x4114fb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41150e))&65535u));return;} }
case UINT32_C(0x4114fd): { /* cmp ax, 9 */ tick(s,UINT32_C(0x4114fd),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x411500): { /* je 0x41150e */ tick(s,UINT32_C(0x411500),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41150e))&65535u));return;} }
case UINT32_C(0x411502): { /* mov al, byte ptr es:[0x96] */ tick(s,UINT32_C(0x411502),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411506): { /* mov byte ptr [0x7419], al */ tick(s,UINT32_C(0x411506),3); wr(s,(sb(s,3)+((UINT32_C(0x7419))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x411509): { /* pop ds */ tick(s,UINT32_C(0x411509),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x41150a): { /* pop si */ tick(s,UINT32_C(0x41150a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41150b): { /* leave  */ tick(s,UINT32_C(0x41150b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41150c): { /* retf  */ tick(s,UINT32_C(0x41150c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x41150d): { /* nop  */ tick(s,UINT32_C(0x41150d),1);  }
case UINT32_C(0x41150e): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x41150e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
case UINT32_C(0x411512): { /* cmp byte ptr es:[0x2d10], 1 */ tick(s,UINT32_C(0x411512),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x411518): { /* jne 0x411534 */ tick(s,UINT32_C(0x411518),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411534))&65535u));return;} }
case UINT32_C(0x41151a): { /* mov es, word ptr [0x6fba] */ tick(s,UINT32_C(0x41151a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fba))&65535u)),16)); }
case UINT32_C(0x41151e): { /* cmp byte ptr es:[0x28cd], 1 */ tick(s,UINT32_C(0x41151e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28cd))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x411524): { /* je 0x41152c */ tick(s,UINT32_C(0x411524),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41152c))&65535u));return;} }
case UINT32_C(0x411526): { /* mov al, 0x45 */ tick(s,UINT32_C(0x411526),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x45)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411528): { /* pop ds */ tick(s,UINT32_C(0x411528),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x411529): { /* pop si */ tick(s,UINT32_C(0x411529),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41152a): { /* leave  */ tick(s,UINT32_C(0x41152a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41152b): { /* retf  */ tick(s,UINT32_C(0x41152b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x41152c): { /* mov byte ptr es:[0x28cd], 0 */ tick(s,UINT32_C(0x41152c),6); wr(s,(sb(s,0)+((UINT32_C(0x28cd))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x411532): { /* jmp 0x41154c */ if(rd(s,UINT32_C(0x411532),16)==0x9090){record_tick(s,UINT32_C(0x411532));record_tick(s,UINT32_C(0x411533));s->ip=UINT32_C(0x411534);return;}tick(s,UINT32_C(0x411532),2); s->ip=(sb(s,CS)+((UINT32_C(0x41154c))&65535u));return; }
case UINT32_C(0x411534): { /* mov es, word ptr [0x6fbc] */ tick(s,UINT32_C(0x411534),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbc))&65535u)),16)); }
case UINT32_C(0x411538): { /* cmp byte ptr es:[0x114e], 1 */ tick(s,UINT32_C(0x411538),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x114e))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x41153e): { /* je 0x411546 */ tick(s,UINT32_C(0x41153e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411546))&65535u));return;} }
case UINT32_C(0x411540): { /* mov al, 0x45 */ tick(s,UINT32_C(0x411540),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x45)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411542): { /* pop ds */ tick(s,UINT32_C(0x411542),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x411543): { /* pop si */ tick(s,UINT32_C(0x411543),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x411544): { /* leave  */ tick(s,UINT32_C(0x411544),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x411545): { /* retf  */ tick(s,UINT32_C(0x411545),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x411546): { /* mov byte ptr es:[0x114e], 0 */ tick(s,UINT32_C(0x411546),6); wr(s,(sb(s,0)+((UINT32_C(0x114e))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x41154c): { /* mov byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x41154c),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x411550): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x411550),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
case UINT32_C(0x411554): { /* cmp byte ptr es:[0x2d10], 1 */ tick(s,UINT32_C(0x411554),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x41155a): { /* jne 0x41156e */ tick(s,UINT32_C(0x41155a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41156e))&65535u));return;} }
case UINT32_C(0x41155c): { /* mov es, word ptr [0x6fd6] */ tick(s,UINT32_C(0x41155c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd6))&65535u)),16)); }
case UINT32_C(0x411560): { /* mov al, byte ptr es:[0x96] */ tick(s,UINT32_C(0x411560),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411564): { /* mov es, word ptr [0x6fc8] */ tick(s,UINT32_C(0x411564),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc8))&65535u)),16)); }
case UINT32_C(0x411568): { /* mov byte ptr es:[0x28e0], al */ tick(s,UINT32_C(0x411568),4); wr(s,(sb(s,0)+((UINT32_C(0x28e0))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x41156c): { /* jmp 0x411579 */ if(rd(s,UINT32_C(0x41156c),16)==0x9090){record_tick(s,UINT32_C(0x41156c));record_tick(s,UINT32_C(0x41156d));s->ip=UINT32_C(0x41156e);return;}tick(s,UINT32_C(0x41156c),2); s->ip=(sb(s,CS)+((UINT32_C(0x411579))&65535u));return; }
case UINT32_C(0x41156e): { /* mov es, word ptr [0x6fd6] */ tick(s,UINT32_C(0x41156e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd6))&65535u)),16)); }
case UINT32_C(0x411572): { /* mov al, byte ptr es:[0x96] */ tick(s,UINT32_C(0x411572),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411576): { /* mov byte ptr [0x7410], al */ tick(s,UINT32_C(0x411576),3); wr(s,(sb(s,3)+((UINT32_C(0x7410))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x411579): { /* mov byte ptr [0x741a], 0 */ tick(s,UINT32_C(0x411579),5); wr(s,(sb(s,3)+((UINT32_C(0x741a))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x41157e): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x41157e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x411582): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x411582),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x411587): { /* cmp byte ptr es:[bx - 1], 0x29 */ tick(s,UINT32_C(0x411587),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x29),v=alu(s,2,a,b,8); }
case UINT32_C(0x41158c): { /* je 0x411591 */ tick(s,UINT32_C(0x41158c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411591))&65535u));return;} }
case UINT32_C(0x41158e): { /* jmp 0x41166a */ tick(s,UINT32_C(0x41158e),3); s->ip=(sb(s,CS)+((UINT32_C(0x41166a))&65535u));return; }
case UINT32_C(0x411591): { /* cmp byte ptr es:[bx], 0x2e */ tick(s,UINT32_C(0x411591),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x411595): { /* je 0x41159a */ tick(s,UINT32_C(0x411595),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41159a))&65535u));return;} }
case UINT32_C(0x411597): { /* jmp 0x41166a */ tick(s,UINT32_C(0x411597),3); s->ip=(sb(s,CS)+((UINT32_C(0x41166a))&65535u));return; }
case UINT32_C(0x41159a): { /* mov byte ptr [0x741a], 1 */ tick(s,UINT32_C(0x41159a),5); wr(s,(sb(s,3)+((UINT32_C(0x741a))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x41159f): { /* cmp byte ptr es:[bx + 1], 0x4c */ tick(s,UINT32_C(0x41159f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4115a4): { /* je 0x4115ad */ tick(s,UINT32_C(0x4115a4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4115ad))&65535u));return;} }
case UINT32_C(0x4115a6): { /* cmp byte ptr es:[bx + 1], 0x6c */ tick(s,UINT32_C(0x4115a6),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x6c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4115ab): { /* jne 0x4115de */ tick(s,UINT32_C(0x4115ab),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4115de))&65535u));return;} }
case UINT32_C(0x4115ad): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x4115ad),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
case UINT32_C(0x4115b1): { /* cmp byte ptr es:[0x2d10], 1 */ tick(s,UINT32_C(0x4115b1),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4115b7): { /* jne 0x4115c6 */ tick(s,UINT32_C(0x4115b7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4115c6))&65535u));return;} }
case UINT32_C(0x4115b9): { /* mov es, word ptr [0x6fba] */ tick(s,UINT32_C(0x4115b9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fba))&65535u)),16)); }
case UINT32_C(0x4115bd): { /* mov byte ptr es:[0x28cd], 3 */ tick(s,UINT32_C(0x4115bd),6); wr(s,(sb(s,0)+((UINT32_C(0x28cd))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x4115c3): { /* jmp 0x4115d0 */ if(rd(s,UINT32_C(0x4115c3),16)==0x9090){record_tick(s,UINT32_C(0x4115c3));record_tick(s,UINT32_C(0x4115c4));s->ip=UINT32_C(0x4115c5);return;}tick(s,UINT32_C(0x4115c3),2); s->ip=(sb(s,CS)+((UINT32_C(0x4115d0))&65535u));return; }
case UINT32_C(0x4115c5): { /* nop  */ tick(s,UINT32_C(0x4115c5),1);  }
case UINT32_C(0x4115c6): { /* mov es, word ptr [0x6fbc] */ tick(s,UINT32_C(0x4115c6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbc))&65535u)),16)); }
case UINT32_C(0x4115ca): { /* mov byte ptr es:[0x114e], 3 */ tick(s,UINT32_C(0x4115ca),6); wr(s,(sb(s,0)+((UINT32_C(0x114e))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x4115d0): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x4115d0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x4115d4): { /* add word ptr es:[0x2d50], 2 */ tick(s,UINT32_C(0x4115d4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x4115da): { /* jmp 0x411668 */ tick(s,UINT32_C(0x4115da),3); s->ip=(sb(s,CS)+((UINT32_C(0x411668))&65535u));return; }
case UINT32_C(0x4115dd): { /* nop  */ tick(s,UINT32_C(0x4115dd),1);  }
case UINT32_C(0x4115de): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x4115de),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x4115e2): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x4115e2),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x4115e7): { /* cmp byte ptr es:[bx + 1], 0x57 */ tick(s,UINT32_C(0x4115e7),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x57),v=alu(s,2,a,b,8); }
case UINT32_C(0x4115ec): { /* je 0x4115f5 */ tick(s,UINT32_C(0x4115ec),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4115f5))&65535u));return;} }
case UINT32_C(0x4115ee): { /* cmp byte ptr es:[bx + 1], 0x77 */ tick(s,UINT32_C(0x4115ee),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x77),v=alu(s,2,a,b,8); }
case UINT32_C(0x4115f3): { /* jne 0x411624 */ tick(s,UINT32_C(0x4115f3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411624))&65535u));return;} }
case UINT32_C(0x4115f5): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x4115f5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
case UINT32_C(0x4115f9): { /* cmp byte ptr es:[0x2d10], 1 */ tick(s,UINT32_C(0x4115f9),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4115ff): { /* jne 0x41160e */ tick(s,UINT32_C(0x4115ff),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41160e))&65535u));return;} }
case UINT32_C(0x411601): { /* mov es, word ptr [0x6fba] */ tick(s,UINT32_C(0x411601),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fba))&65535u)),16)); }
case UINT32_C(0x411605): { /* mov byte ptr es:[0x28cd], 2 */ tick(s,UINT32_C(0x411605),6); wr(s,(sb(s,0)+((UINT32_C(0x28cd))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x41160b): { /* jmp 0x411618 */ if(rd(s,UINT32_C(0x41160b),16)==0x9090){record_tick(s,UINT32_C(0x41160b));record_tick(s,UINT32_C(0x41160c));s->ip=UINT32_C(0x41160d);return;}tick(s,UINT32_C(0x41160b),2); s->ip=(sb(s,CS)+((UINT32_C(0x411618))&65535u));return; }
case UINT32_C(0x41160d): { /* nop  */ tick(s,UINT32_C(0x41160d),1);  }
case UINT32_C(0x41160e): { /* mov es, word ptr [0x6fbc] */ tick(s,UINT32_C(0x41160e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbc))&65535u)),16)); }
case UINT32_C(0x411612): { /* mov byte ptr es:[0x114e], 2 */ tick(s,UINT32_C(0x411612),6); wr(s,(sb(s,0)+((UINT32_C(0x114e))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x411618): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x411618),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x41161c): { /* add word ptr es:[0x2d50], 2 */ tick(s,UINT32_C(0x41161c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x411622): { /* jmp 0x411668 */ if(rd(s,UINT32_C(0x411622),16)==0x9090){record_tick(s,UINT32_C(0x411622));record_tick(s,UINT32_C(0x411623));s->ip=UINT32_C(0x411624);return;}tick(s,UINT32_C(0x411622),2); s->ip=(sb(s,CS)+((UINT32_C(0x411668))&65535u));return; }
case UINT32_C(0x411624): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x411624),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x411628): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x411628),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x41162d): { /* cmp byte ptr es:[bx + 1], 0x42 */ tick(s,UINT32_C(0x41162d),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x42),v=alu(s,2,a,b,8); }
case UINT32_C(0x411632): { /* je 0x41163b */ tick(s,UINT32_C(0x411632),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41163b))&65535u));return;} }
case UINT32_C(0x411634): { /* cmp byte ptr es:[bx + 1], 0x62 */ tick(s,UINT32_C(0x411634),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x62),v=alu(s,2,a,b,8); }
case UINT32_C(0x411639): { /* jne 0x411668 */ tick(s,UINT32_C(0x411639),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411668))&65535u));return;} }
case UINT32_C(0x41163b): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x41163b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
case UINT32_C(0x41163f): { /* cmp byte ptr es:[0x2d10], 1 */ tick(s,UINT32_C(0x41163f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x411645): { /* jne 0x411654 */ tick(s,UINT32_C(0x411645),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411654))&65535u));return;} }
case UINT32_C(0x411647): { /* mov es, word ptr [0x6fba] */ tick(s,UINT32_C(0x411647),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fba))&65535u)),16)); }
case UINT32_C(0x41164b): { /* mov byte ptr es:[0x28cd], 0 */ tick(s,UINT32_C(0x41164b),6); wr(s,(sb(s,0)+((UINT32_C(0x28cd))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x411651): { /* jmp 0x41165e */ if(rd(s,UINT32_C(0x411651),16)==0x9090){record_tick(s,UINT32_C(0x411651));record_tick(s,UINT32_C(0x411652));s->ip=UINT32_C(0x411653);return;}tick(s,UINT32_C(0x411651),2); s->ip=(sb(s,CS)+((UINT32_C(0x41165e))&65535u));return; }
case UINT32_C(0x411653): { /* nop  */ tick(s,UINT32_C(0x411653),1);  }
case UINT32_C(0x411654): { /* mov es, word ptr [0x6fbc] */ tick(s,UINT32_C(0x411654),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbc))&65535u)),16)); }
case UINT32_C(0x411658): { /* mov byte ptr es:[0x114e], 0 */ tick(s,UINT32_C(0x411658),6); wr(s,(sb(s,0)+((UINT32_C(0x114e))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x41165e): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x41165e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x411662): { /* add word ptr es:[0x2d50], 2 */ tick(s,UINT32_C(0x411662),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x411668): { /* jmp 0x41166a */ if(rd(s,UINT32_C(0x411668),16)==0x9090){record_tick(s,UINT32_C(0x411668));record_tick(s,UINT32_C(0x411669));s->ip=UINT32_C(0x41166a);return;}tick(s,UINT32_C(0x411668),2); s->ip=(sb(s,CS)+((UINT32_C(0x41166a))&65535u));return; }
case UINT32_C(0x41166a): { /* jmp 0x41101c */ tick(s,UINT32_C(0x41166a),3); s->ip=(sb(s,CS)+((UINT32_C(0x41101c))&65535u));return; }
case UINT32_C(0x41166d): { /* nop  */ tick(s,UINT32_C(0x41166d),1);  }
case UINT32_C(0x41166e): { /* pop ds */ tick(s,UINT32_C(0x41166e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x41166f): { /* pop si */ tick(s,UINT32_C(0x41166f),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x411670): { /* leave  */ tick(s,UINT32_C(0x411670),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x411671): { /* retf  */ tick(s,UINT32_C(0x411671),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x411672): { /* enter 6, 0 */ tick(s,UINT32_C(0x411672),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-6); }
case UINT32_C(0x411676): { /* push ds */ tick(s,UINT32_C(0x411676),1); push(s,s->seg[3],16); }
case UINT32_C(0x411677): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x411677),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41167a): { /* mov ds, ax */ tick(s,UINT32_C(0x41167a),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x41167c): { /* mov es, word ptr [0x6fdc] */ tick(s,UINT32_C(0x41167c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fdc))&65535u)),16)); }
case UINT32_C(0x411680): { /* mov byte ptr es:[0xad4], 0xff */ tick(s,UINT32_C(0x411680),6); wr(s,(sb(s,0)+((UINT32_C(0xad4))&65535u)),UINT32_C(0xff),8); }
case UINT32_C(0x411686): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x411686),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x41168a): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x41168a),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x41168f): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x41168f),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x411694): { /* cmp byte ptr es:[bx], 0x23 */ tick(s,UINT32_C(0x411694),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x23),v=alu(s,2,a,b,8); }
case UINT32_C(0x411698): { /* jne 0x411718 */ tick(s,UINT32_C(0x411698),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411718))&65535u));return;} }
case UINT32_C(0x41169a): { /* lea ax, [bx + 1] */ tick(s,UINT32_C(0x41169a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41169d): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x41169d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x4116a1): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x4116a1),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4116a5): { /* push 0xb */ tick(s,UINT32_C(0x4116a5),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x4116a7): { /* push 0x2f8 */ tick(s,UINT32_C(0x4116a7),3); push(s,UINT32_C(0x2f8),16); }
case UINT32_C(0x4116aa): { /* push 0 */ tick(s,UINT32_C(0x4116aa),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4116ad): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x4116ad),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x16b2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4116b2): { /* add sp, 6 */ tick(s,UINT32_C(0x4116b2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4116b5): { /* sub ah, ah */ tick(s,UINT32_C(0x4116b5),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4116b7): { /* mov es, word ptr [0x6fd6] */ tick(s,UINT32_C(0x4116b7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd6))&65535u)),16)); }
case UINT32_C(0x4116bb): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x4116bb),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4116bf): { /* or ax, ax */ tick(s,UINT32_C(0x4116bf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4116c1): { /* jne 0x4116df */ tick(s,UINT32_C(0x4116c1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4116df))&65535u));return;} }
case UINT32_C(0x4116c3): { /* push 0x2f8 */ tick(s,UINT32_C(0x4116c3),3); push(s,UINT32_C(0x2f8),16); }
case UINT32_C(0x4116c6): { /* push 0 */ tick(s,UINT32_C(0x4116c6),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4116c9): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x4116c9),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x16ce),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4116ce): { /* add sp, 4 */ tick(s,UINT32_C(0x4116ce),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4116d1): { /* sub ah, ah */ tick(s,UINT32_C(0x4116d1),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4116d3): { /* mov es, word ptr [0x6fd6] */ tick(s,UINT32_C(0x4116d3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd6))&65535u)),16)); }
case UINT32_C(0x4116d7): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x4116d7),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4116db): { /* or ax, ax */ tick(s,UINT32_C(0x4116db),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4116dd): { /* je 0x4116ea */ tick(s,UINT32_C(0x4116dd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4116ea))&65535u));return;} }
case UINT32_C(0x4116df): { /* mov al, byte ptr es:[0x96] */ tick(s,UINT32_C(0x4116df),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4116e3): { /* mov byte ptr [0x7419], al */ tick(s,UINT32_C(0x4116e3),3); wr(s,(sb(s,3)+((UINT32_C(0x7419))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4116e6): { /* jmp 0x411922 */ tick(s,UINT32_C(0x4116e6),3); s->ip=(sb(s,CS)+((UINT32_C(0x411922))&65535u));return; }
case UINT32_C(0x4116e9): { /* nop  */ tick(s,UINT32_C(0x4116e9),1);  }
case UINT32_C(0x4116ea): { /* mov es, word ptr [0x6fe4] */ tick(s,UINT32_C(0x4116ea),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fe4))&65535u)),16)); }
case UINT32_C(0x4116ee): { /* mov al, byte ptr es:[0x10] */ tick(s,UINT32_C(0x4116ee),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x10))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4116f2): { /* and al, 0x7f */ tick(s,UINT32_C(0x4116f2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4116f4): { /* mov es, word ptr [0x6fe6] */ tick(s,UINT32_C(0x4116f4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fe6))&65535u)),16)); }
case UINT32_C(0x4116f8): { /* mov byte ptr es:[0x2d11], al */ tick(s,UINT32_C(0x4116f8),4); wr(s,(sb(s,0)+((UINT32_C(0x2d11))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4116fc): { /* push 0x2f8 */ tick(s,UINT32_C(0x4116fc),3); push(s,UINT32_C(0x2f8),16); }
case UINT32_C(0x4116ff): { /* push 0 */ tick(s,UINT32_C(0x4116ff),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x411702): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x411702),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1707),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x411707): { /* add sp, 4 */ tick(s,UINT32_C(0x411707),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41170a): { /* or al, al */ tick(s,UINT32_C(0x41170a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41170c): { /* jne 0x411714 */ tick(s,UINT32_C(0x41170c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411714))&65535u));return;} }
case UINT32_C(0x41170e): { /* mov al, 0x28 */ tick(s,UINT32_C(0x41170e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x28)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411710): { /* jmp 0x411922 */ tick(s,UINT32_C(0x411710),3); s->ip=(sb(s,CS)+((UINT32_C(0x411922))&65535u));return; }
case UINT32_C(0x411713): { /* nop  */ tick(s,UINT32_C(0x411713),1);  }
case UINT32_C(0x411714): { /* jmp 0x4117c4 */ tick(s,UINT32_C(0x411714),3); s->ip=(sb(s,CS)+((UINT32_C(0x4117c4))&65535u));return; }
case UINT32_C(0x411717): { /* nop  */ tick(s,UINT32_C(0x411717),1);  }
case UINT32_C(0x411718): { /* push 1 */ tick(s,UINT32_C(0x411718),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x41171a): { /* lcall 0x1c8, 0x3a0 */ tick(s,UINT32_C(0x41171a),5); uint32_t selector=UINT32_C(0x1c8),offset=UINT32_C(0x3a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x171f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x41171f): { /* add sp, 2 */ tick(s,UINT32_C(0x41171f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x411722): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x411722),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x411725): { /* cmp al, 0xa */ tick(s,UINT32_C(0x411725),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x411727): { /* jne 0x411754 */ tick(s,UINT32_C(0x411727),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411754))&65535u));return;} }
case UINT32_C(0x411729): { /* mov es, word ptr [0x6fd8] */ tick(s,UINT32_C(0x411729),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd8))&65535u)),16)); }
case UINT32_C(0x41172d): { /* cmp word ptr es:[0x28da], 7 */ tick(s,UINT32_C(0x41172d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x411733): { /* ja 0x411754 */ tick(s,UINT32_C(0x411733),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x411754))&65535u));return;} }
case UINT32_C(0x411735): { /* mov al, byte ptr es:[0x28da] */ tick(s,UINT32_C(0x411735),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411739): { /* or al, 0x80 */ tick(s,UINT32_C(0x411739),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41173b): { /* mov es, word ptr [0x6fe6] */ tick(s,UINT32_C(0x41173b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fe6))&65535u)),16)); }
case UINT32_C(0x41173f): { /* mov byte ptr es:[0x2d11], al */ tick(s,UINT32_C(0x41173f),4); wr(s,(sb(s,0)+((UINT32_C(0x2d11))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x411743): { /* mov es, word ptr [0x6fe4] */ tick(s,UINT32_C(0x411743),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fe4))&65535u)),16)); }
case UINT32_C(0x411747): { /* sub ax, ax */ tick(s,UINT32_C(0x411747),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x411749): { /* mov word ptr es:[0x12], ax */ tick(s,UINT32_C(0x411749),4); wr(s,(sb(s,0)+((UINT32_C(0x12))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41174d): { /* mov word ptr es:[0x10], ax */ tick(s,UINT32_C(0x41174d),4); wr(s,(sb(s,0)+((UINT32_C(0x10))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x411751): { /* jmp 0x4117c4 */ if(rd(s,UINT32_C(0x411751),16)==0x9090){record_tick(s,UINT32_C(0x411751));record_tick(s,UINT32_C(0x411752));s->ip=UINT32_C(0x411753);return;}tick(s,UINT32_C(0x411751),2); s->ip=(sb(s,CS)+((UINT32_C(0x4117c4))&65535u));return; }
case UINT32_C(0x411753): { /* nop  */ tick(s,UINT32_C(0x411753),1);  }
case UINT32_C(0x411754): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x411754),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411757): { /* push ax */ tick(s,UINT32_C(0x411757),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x411758): { /* push 0x2f8 */ tick(s,UINT32_C(0x411758),3); push(s,UINT32_C(0x2f8),16); }
case UINT32_C(0x41175b): { /* push 0 */ tick(s,UINT32_C(0x41175b),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x41175e): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x41175e),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1763),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x411763): { /* add sp, 6 */ tick(s,UINT32_C(0x411763),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x411766): { /* sub ah, ah */ tick(s,UINT32_C(0x411766),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x411768): { /* mov es, word ptr [0x6fd6] */ tick(s,UINT32_C(0x411768),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd6))&65535u)),16)); }
case UINT32_C(0x41176c): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x41176c),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x411770): { /* or ax, ax */ tick(s,UINT32_C(0x411770),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x411772): { /* jne 0x411790 */ tick(s,UINT32_C(0x411772),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411790))&65535u));return;} }
case UINT32_C(0x411774): { /* push 0x2f8 */ tick(s,UINT32_C(0x411774),3); push(s,UINT32_C(0x2f8),16); }
case UINT32_C(0x411777): { /* push 0 */ tick(s,UINT32_C(0x411777),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x41177a): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x41177a),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x177f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x41177f): { /* add sp, 4 */ tick(s,UINT32_C(0x41177f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x411782): { /* sub ah, ah */ tick(s,UINT32_C(0x411782),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x411784): { /* mov es, word ptr [0x6fd6] */ tick(s,UINT32_C(0x411784),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd6))&65535u)),16)); }
case UINT32_C(0x411788): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x411788),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41178c): { /* or ax, ax */ tick(s,UINT32_C(0x41178c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41178e): { /* je 0x41179a */ tick(s,UINT32_C(0x41178e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41179a))&65535u));return;} }
case UINT32_C(0x411790): { /* mov al, byte ptr es:[0x96] */ tick(s,UINT32_C(0x411790),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411794): { /* mov byte ptr [0x7419], al */ tick(s,UINT32_C(0x411794),3); wr(s,(sb(s,3)+((UINT32_C(0x7419))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x411797): { /* jmp 0x411922 */ tick(s,UINT32_C(0x411797),3); s->ip=(sb(s,CS)+((UINT32_C(0x411922))&65535u));return; }
case UINT32_C(0x41179a): { /* mov es, word ptr [0x6fe4] */ tick(s,UINT32_C(0x41179a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fe4))&65535u)),16)); }
case UINT32_C(0x41179e): { /* mov al, byte ptr es:[0x10] */ tick(s,UINT32_C(0x41179e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x10))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4117a2): { /* and al, 0x7f */ tick(s,UINT32_C(0x4117a2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4117a4): { /* mov es, word ptr [0x6fe6] */ tick(s,UINT32_C(0x4117a4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fe6))&65535u)),16)); }
case UINT32_C(0x4117a8): { /* mov byte ptr es:[0x2d11], al */ tick(s,UINT32_C(0x4117a8),4); wr(s,(sb(s,0)+((UINT32_C(0x2d11))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4117ac): { /* push 0x2f8 */ tick(s,UINT32_C(0x4117ac),3); push(s,UINT32_C(0x2f8),16); }
case UINT32_C(0x4117af): { /* push 0 */ tick(s,UINT32_C(0x4117af),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4117b2): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x4117b2),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x17b7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4117b7): { /* add sp, 4 */ tick(s,UINT32_C(0x4117b7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4117ba): { /* or al, al */ tick(s,UINT32_C(0x4117ba),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4117bc): { /* jne 0x4117c4 */ tick(s,UINT32_C(0x4117bc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4117c4))&65535u));return;} }
case UINT32_C(0x4117be): { /* mov al, 0x28 */ tick(s,UINT32_C(0x4117be),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x28)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4117c0): { /* jmp 0x411922 */ tick(s,UINT32_C(0x4117c0),3); s->ip=(sb(s,CS)+((UINT32_C(0x411922))&65535u));return; }
case UINT32_C(0x4117c3): { /* nop  */ tick(s,UINT32_C(0x4117c3),1);  }
case UINT32_C(0x4117c4): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x4117c4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x4117c8): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x4117c8),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4117cd): { /* cmp byte ptr es:[bx], 0x7d */ tick(s,UINT32_C(0x4117cd),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x7d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4117d1): { /* jne 0x41180e */ tick(s,UINT32_C(0x4117d1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41180e))&65535u));return;} }
case UINT32_C(0x4117d3): { /* mov es, word ptr [0x6fe4] */ tick(s,UINT32_C(0x4117d3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fe4))&65535u)),16)); }
case UINT32_C(0x4117d7): { /* cmp word ptr es:[0x12], 0 */ tick(s,UINT32_C(0x4117d7),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x12))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4117dd): { /* jg 0x4117fb */ tick(s,UINT32_C(0x4117dd),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x4117fb))&65535u));return;} }
case UINT32_C(0x4117df): { /* jl 0x4117e9 */ tick(s,UINT32_C(0x4117df),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4117e9))&65535u));return;} }
case UINT32_C(0x4117e1): { /* cmp word ptr es:[0x10], 0x11 */ tick(s,UINT32_C(0x4117e1),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x10))&65535u)),16),b=UINT32_C(0x11),v=alu(s,2,a,b,16); }
case UINT32_C(0x4117e7): { /* ja 0x4117fb */ tick(s,UINT32_C(0x4117e7),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4117fb))&65535u));return;} }
case UINT32_C(0x4117e9): { /* cmp word ptr es:[0x12], -1 */ tick(s,UINT32_C(0x4117e9),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x12))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x4117ef): { /* jg 0x411800 */ tick(s,UINT32_C(0x4117ef),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x411800))&65535u));return;} }
case UINT32_C(0x4117f1): { /* jl 0x4117fb */ tick(s,UINT32_C(0x4117f1),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4117fb))&65535u));return;} }
case UINT32_C(0x4117f3): { /* cmp word ptr es:[0x10], -0x40 */ tick(s,UINT32_C(0x4117f3),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x10))&65535u)),16),b=UINT32_C(0xffffffc0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4117f9): { /* jae 0x411800 */ tick(s,UINT32_C(0x4117f9),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x411800))&65535u));return;} }
case UINT32_C(0x4117fb): { /* mov al, 0x25 */ tick(s,UINT32_C(0x4117fb),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x25)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4117fd): { /* jmp 0x411922 */ tick(s,UINT32_C(0x4117fd),3); s->ip=(sb(s,CS)+((UINT32_C(0x411922))&65535u));return; }
case UINT32_C(0x411800): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x411800),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x411804): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x411804),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x411809): { /* sub al, al */ tick(s,UINT32_C(0x411809),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41180b): { /* jmp 0x411922 */ tick(s,UINT32_C(0x41180b),3); s->ip=(sb(s,CS)+((UINT32_C(0x411922))&65535u));return; }
case UINT32_C(0x41180e): { /* mov es, word ptr [0x6fe4] */ tick(s,UINT32_C(0x41180e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fe4))&65535u)),16)); }
case UINT32_C(0x411812): { /* cmp word ptr es:[0x12], 0 */ tick(s,UINT32_C(0x411812),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x12))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x411818): { /* jne 0x411822 */ tick(s,UINT32_C(0x411818),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411822))&65535u));return;} }
case UINT32_C(0x41181a): { /* cmp word ptr es:[0x10], 0x1f */ tick(s,UINT32_C(0x41181a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x10))&65535u)),16),b=UINT32_C(0x1f),v=alu(s,2,a,b,16); }
case UINT32_C(0x411820): { /* jbe 0x411828 */ tick(s,UINT32_C(0x411820),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x411828))&65535u));return;} }
case UINT32_C(0x411822): { /* mov al, 0x25 */ tick(s,UINT32_C(0x411822),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x25)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411824): { /* jmp 0x411922 */ tick(s,UINT32_C(0x411824),3); s->ip=(sb(s,CS)+((UINT32_C(0x411922))&65535u));return; }
case UINT32_C(0x411827): { /* nop  */ tick(s,UINT32_C(0x411827),1);  }
case UINT32_C(0x411828): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x411828),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x41182c): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x41182c),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x411831): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x411831),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x411836): { /* cmp byte ptr es:[bx], 0x3a */ tick(s,UINT32_C(0x411836),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x41183a): { /* je 0x411842 */ tick(s,UINT32_C(0x41183a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411842))&65535u));return;} }
case UINT32_C(0x41183c): { /* mov al, 0x47 */ tick(s,UINT32_C(0x41183c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x47)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41183e): { /* jmp 0x411922 */ tick(s,UINT32_C(0x41183e),3); s->ip=(sb(s,CS)+((UINT32_C(0x411922))&65535u));return; }
case UINT32_C(0x411841): { /* nop  */ tick(s,UINT32_C(0x411841),1);  }
case UINT32_C(0x411842): { /* push 1 */ tick(s,UINT32_C(0x411842),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x411844): { /* lcall 0x1c8, 0x3a0 */ tick(s,UINT32_C(0x411844),5); uint32_t selector=UINT32_C(0x1c8),offset=UINT32_C(0x3a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1849),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x411849): { /* add sp, 2 */ tick(s,UINT32_C(0x411849),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41184c): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x41184c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x41184f): { /* cmp al, 0xa */ tick(s,UINT32_C(0x41184f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x411851): { /* jne 0x411870 */ tick(s,UINT32_C(0x411851),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411870))&65535u));return;} }
case UINT32_C(0x411853): { /* mov es, word ptr [0x6fd8] */ tick(s,UINT32_C(0x411853),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd8))&65535u)),16)); }
case UINT32_C(0x411857): { /* cmp word ptr es:[0x28da], 7 */ tick(s,UINT32_C(0x411857),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x41185d): { /* ja 0x411870 */ tick(s,UINT32_C(0x41185d),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x411870))&65535u));return;} }
case UINT32_C(0x41185f): { /* mov al, byte ptr es:[0x28da] */ tick(s,UINT32_C(0x41185f),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411863): { /* or al, 0x80 */ tick(s,UINT32_C(0x411863),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411865): { /* mov es, word ptr [0x6fdc] */ tick(s,UINT32_C(0x411865),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fdc))&65535u)),16)); }
case UINT32_C(0x411869): { /* mov byte ptr es:[0xad4], al */ tick(s,UINT32_C(0x411869),4); wr(s,(sb(s,0)+((UINT32_C(0xad4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x41186d): { /* jmp 0x411900 */ tick(s,UINT32_C(0x41186d),3); s->ip=(sb(s,CS)+((UINT32_C(0x411900))&65535u));return; }
case UINT32_C(0x411870): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x411870),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411873): { /* push ax */ tick(s,UINT32_C(0x411873),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x411874): { /* push 0x2f8 */ tick(s,UINT32_C(0x411874),3); push(s,UINT32_C(0x2f8),16); }
case UINT32_C(0x411877): { /* push 0 */ tick(s,UINT32_C(0x411877),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x41187a): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x41187a),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x187f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x41187f): { /* add sp, 6 */ tick(s,UINT32_C(0x41187f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x411882): { /* sub ah, ah */ tick(s,UINT32_C(0x411882),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x411884): { /* mov es, word ptr [0x6fd6] */ tick(s,UINT32_C(0x411884),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd6))&65535u)),16)); }
case UINT32_C(0x411888): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x411888),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41188c): { /* or ax, ax */ tick(s,UINT32_C(0x41188c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41188e): { /* jne 0x4118ac */ tick(s,UINT32_C(0x41188e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4118ac))&65535u));return;} }
case UINT32_C(0x411890): { /* push 0x2f8 */ tick(s,UINT32_C(0x411890),3); push(s,UINT32_C(0x2f8),16); }
case UINT32_C(0x411893): { /* push 0 */ tick(s,UINT32_C(0x411893),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x411896): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x411896),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x189b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x41189b): { /* add sp, 4 */ tick(s,UINT32_C(0x41189b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41189e): { /* sub ah, ah */ tick(s,UINT32_C(0x41189e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4118a0): { /* mov es, word ptr [0x6fd6] */ tick(s,UINT32_C(0x4118a0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd6))&65535u)),16)); }
case UINT32_C(0x4118a4): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x4118a4),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4118a8): { /* or ax, ax */ tick(s,UINT32_C(0x4118a8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4118aa): { /* je 0x4118b6 */ tick(s,UINT32_C(0x4118aa),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4118b6))&65535u));return;} }
case UINT32_C(0x4118ac): { /* mov al, byte ptr es:[0x96] */ tick(s,UINT32_C(0x4118ac),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4118b0): { /* mov byte ptr [0x7419], al */ tick(s,UINT32_C(0x4118b0),3); wr(s,(sb(s,3)+((UINT32_C(0x7419))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4118b3): { /* pop ds */ tick(s,UINT32_C(0x4118b3),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4118b4): { /* leave  */ tick(s,UINT32_C(0x4118b4),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4118b5): { /* retf  */ tick(s,UINT32_C(0x4118b5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4118b6): { /* push 0x2f8 */ tick(s,UINT32_C(0x4118b6),3); push(s,UINT32_C(0x2f8),16); }
case UINT32_C(0x4118b9): { /* push 0 */ tick(s,UINT32_C(0x4118b9),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4118bc): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x4118bc),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x18c1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4118c1): { /* add sp, 4 */ tick(s,UINT32_C(0x4118c1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4118c4): { /* or al, al */ tick(s,UINT32_C(0x4118c4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4118c6): { /* jne 0x4118ce */ tick(s,UINT32_C(0x4118c6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4118ce))&65535u));return;} }
case UINT32_C(0x4118c8): { /* mov al, 0x28 */ tick(s,UINT32_C(0x4118c8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x28)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4118ca): { /* pop ds */ tick(s,UINT32_C(0x4118ca),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4118cb): { /* leave  */ tick(s,UINT32_C(0x4118cb),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4118cc): { /* retf  */ tick(s,UINT32_C(0x4118cc),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4118cd): { /* nop  */ tick(s,UINT32_C(0x4118cd),1);  }
case UINT32_C(0x4118ce): { /* mov es, word ptr [0x6fe4] */ tick(s,UINT32_C(0x4118ce),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fe4))&65535u)),16)); }
case UINT32_C(0x4118d2): { /* mov ax, word ptr es:[0x12] */ tick(s,UINT32_C(0x4118d2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x12))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4118d6): { /* or ax, word ptr es:[0x10] */ tick(s,UINT32_C(0x4118d6),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x10))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4118db): { /* je 0x4118ed */ tick(s,UINT32_C(0x4118db),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4118ed))&65535u));return;} }
case UINT32_C(0x4118dd): { /* cmp word ptr es:[0x12], 0 */ tick(s,UINT32_C(0x4118dd),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x12))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4118e3): { /* jne 0x4118ed */ tick(s,UINT32_C(0x4118e3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4118ed))&65535u));return;} }
case UINT32_C(0x4118e5): { /* cmp word ptr es:[0x10], 0x20 */ tick(s,UINT32_C(0x4118e5),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x10))&65535u)),16),b=UINT32_C(0x20),v=alu(s,2,a,b,16); }
case UINT32_C(0x4118eb): { /* jbe 0x4118f2 */ tick(s,UINT32_C(0x4118eb),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4118f2))&65535u));return;} }
case UINT32_C(0x4118ed): { /* mov al, 0x25 */ tick(s,UINT32_C(0x4118ed),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x25)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4118ef): { /* pop ds */ tick(s,UINT32_C(0x4118ef),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4118f0): { /* leave  */ tick(s,UINT32_C(0x4118f0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4118f1): { /* retf  */ tick(s,UINT32_C(0x4118f1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4118f2): { /* mov al, byte ptr es:[0x10] */ tick(s,UINT32_C(0x4118f2),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x10))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4118f6): { /* and al, 0x1f */ tick(s,UINT32_C(0x4118f6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4118f8): { /* mov es, word ptr [0x6fdc] */ tick(s,UINT32_C(0x4118f8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fdc))&65535u)),16)); }
case UINT32_C(0x4118fc): { /* mov byte ptr es:[0xad4], al */ tick(s,UINT32_C(0x4118fc),4); wr(s,(sb(s,0)+((UINT32_C(0xad4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x411900): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x411900),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x411904): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x411904),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x411909): { /* cmp byte ptr es:[bx], 0x7d */ tick(s,UINT32_C(0x411909),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x7d),v=alu(s,2,a,b,8); }
case UINT32_C(0x41190d): { /* je 0x411914 */ tick(s,UINT32_C(0x41190d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x411914))&65535u));return;} }
case UINT32_C(0x41190f): { /* mov al, 0x48 */ tick(s,UINT32_C(0x41190f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x48)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x411911): { /* pop ds */ tick(s,UINT32_C(0x411911),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x411912): { /* leave  */ tick(s,UINT32_C(0x411912),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x411913): { /* retf  */ tick(s,UINT32_C(0x411913),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x411914): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x411914),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x411918): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x411918),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x41191d): { /* sub al, al */ tick(s,UINT32_C(0x41191d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41191f): { /* pop ds */ tick(s,UINT32_C(0x41191f),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x411920): { /* leave  */ tick(s,UINT32_C(0x411920),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x411921): { /* retf  */ tick(s,UINT32_C(0x411921),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x411922): { /* pop ds */ tick(s,UINT32_C(0x411922),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x411923): { /* leave  */ tick(s,UINT32_C(0x411923),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x411924): { /* retf  */ tick(s,UINT32_C(0x411924),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x411925): { /* nop  */ tick(s,UINT32_C(0x411925),1);  }
case UINT32_C(0x411926): { /* push bp */ tick(s,UINT32_C(0x411926),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x411927): { /* mov bp, sp */ tick(s,UINT32_C(0x411927),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x411929): { /* push ds */ tick(s,UINT32_C(0x411929),1); push(s,s->seg[3],16); }
case UINT32_C(0x41192a): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x41192a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41192d): { /* mov ds, ax */ tick(s,UINT32_C(0x41192d),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x41192f): { /* les ax, ptr [bx + si] */ tick(s,UINT32_C(0x41192f),2); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x411931);return;
default: fail(s,"untranslated instruction address"); }}
