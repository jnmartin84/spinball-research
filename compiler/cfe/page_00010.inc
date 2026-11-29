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
case UINT32_C(0x10010): { /* mov dword ptr [0x66c8c], 0x60048 */ tick(s,UINT32_C(0x10010),10); wr(s,(sb(s,3)+(UINT32_C(0x66c8c))),UINT32_C(0x60048),32); }
case UINT32_C(0x1001a): { /* mov byte ptr [0x66e0d], 1 */ tick(s,UINT32_C(0x1001a),7); wr(s,(sb(s,3)+(UINT32_C(0x66e0d))),UINT32_C(0x1),8); }
case UINT32_C(0x10021): { /* mov byte ptr [0x66e07], 1 */ tick(s,UINT32_C(0x10021),7); wr(s,(sb(s,3)+(UINT32_C(0x66e07))),UINT32_C(0x1),8); }
case UINT32_C(0x10028): { /* mov dword ptr [0x66d44], 0x60050 */ tick(s,UINT32_C(0x10028),10); wr(s,(sb(s,3)+(UINT32_C(0x66d44))),UINT32_C(0x60050),32); }
case UINT32_C(0x10032): { /* mov dword ptr [0x66d4c], 0x60050 */ tick(s,UINT32_C(0x10032),10); wr(s,(sb(s,3)+(UINT32_C(0x66d4c))),UINT32_C(0x60050),32); }
case UINT32_C(0x1003c): { /* mov dword ptr [0x66d50], 0x60050 */ tick(s,UINT32_C(0x1003c),10); wr(s,(sb(s,3)+(UINT32_C(0x66d50))),UINT32_C(0x60050),32); }
case UINT32_C(0x10046): { /* mov byte ptr [0x66cde], 4 */ tick(s,UINT32_C(0x10046),7); wr(s,(sb(s,3)+(UINT32_C(0x66cde))),UINT32_C(0x4),8); }
case UINT32_C(0x1004d): { /* mov byte ptr [0x66ce3], 4 */ tick(s,UINT32_C(0x1004d),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce3))),UINT32_C(0x4),8); }
case UINT32_C(0x10054): { /* mov byte ptr [0x66ce8], 2 */ tick(s,UINT32_C(0x10054),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce8))),UINT32_C(0x2),8); }
case UINT32_C(0x1005b): { /* mov byte ptr [0x66ce9], 4 */ tick(s,UINT32_C(0x1005b),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce9))),UINT32_C(0x4),8); }
case UINT32_C(0x10062): { /* mov byte ptr [0x66cea], 4 */ tick(s,UINT32_C(0x10062),7); wr(s,(sb(s,3)+(UINT32_C(0x66cea))),UINT32_C(0x4),8); }
case UINT32_C(0x10069): { /* mov byte ptr [0x66ceb], 4 */ tick(s,UINT32_C(0x10069),7); wr(s,(sb(s,3)+(UINT32_C(0x66ceb))),UINT32_C(0x4),8); }
case UINT32_C(0x10070): { /* mov byte ptr [0x66cec], 8 */ tick(s,UINT32_C(0x10070),7); wr(s,(sb(s,3)+(UINT32_C(0x66cec))),UINT32_C(0x8),8); }
case UINT32_C(0x10077): { /* mov byte ptr [0x66ced], 8 */ tick(s,UINT32_C(0x10077),7); wr(s,(sb(s,3)+(UINT32_C(0x66ced))),UINT32_C(0x8),8); }
case UINT32_C(0x1007e): { /* mov byte ptr [0x66cee], 4 */ tick(s,UINT32_C(0x1007e),7); wr(s,(sb(s,3)+(UINT32_C(0x66cee))),UINT32_C(0x4),8); }
case UINT32_C(0x10085): { /* mov byte ptr [0x66d19], 1 */ tick(s,UINT32_C(0x10085),7); wr(s,(sb(s,3)+(UINT32_C(0x66d19))),UINT32_C(0x1),8); }
case UINT32_C(0x1008c): { /* mov byte ptr [0x66d1b], 1 */ tick(s,UINT32_C(0x1008c),7); wr(s,(sb(s,3)+(UINT32_C(0x66d1b))),UINT32_C(0x1),8); }
case UINT32_C(0x10093): { /* mov dword ptr [0x66d29], 0x7fffffff */ tick(s,UINT32_C(0x10093),10); wr(s,(sb(s,3)+(UINT32_C(0x66d29))),UINT32_C(0x7fffffff),32); }
case UINT32_C(0x1009d): { /* mov dword ptr [0x66d25], 0x2000 */ tick(s,UINT32_C(0x1009d),10); wr(s,(sb(s,3)+(UINT32_C(0x66d25))),UINT32_C(0x2000),32); }
case UINT32_C(0x100a7): { /* mov byte ptr [0x66e03], 1 */ tick(s,UINT32_C(0x100a7),7); wr(s,(sb(s,3)+(UINT32_C(0x66e03))),UINT32_C(0x1),8); }
case UINT32_C(0x100ae): { /* mov byte ptr [0x66e04], 1 */ tick(s,UINT32_C(0x100ae),7); wr(s,(sb(s,3)+(UINT32_C(0x66e04))),UINT32_C(0x1),8); }
case UINT32_C(0x100b5): { /* mov byte ptr [0x6cbd8], 1 */ tick(s,UINT32_C(0x100b5),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbd8))),UINT32_C(0x1),8); }
case UINT32_C(0x100bc): { /* mov byte ptr [0x6cbd9], 1 */ tick(s,UINT32_C(0x100bc),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbd9))),UINT32_C(0x1),8); }
case UINT32_C(0x100c3): { /* mov byte ptr [0x6cbe1], 1 */ tick(s,UINT32_C(0x100c3),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbe1))),UINT32_C(0x1),8); }
case UINT32_C(0x100ca): { /* mov byte ptr [0x6cbe6], 1 */ tick(s,UINT32_C(0x100ca),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbe6))),UINT32_C(0x1),8); }
case UINT32_C(0x100d1): { /* mov byte ptr [0x6cbef], 1 */ tick(s,UINT32_C(0x100d1),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbef))),UINT32_C(0x1),8); }
case UINT32_C(0x100d8): { /* mov byte ptr [0x6cbf0], 1 */ tick(s,UINT32_C(0x100d8),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf0))),UINT32_C(0x1),8); }
case UINT32_C(0x100df): { /* mov byte ptr [0x6cbf5], 1 */ tick(s,UINT32_C(0x100df),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf5))),UINT32_C(0x1),8); }
case UINT32_C(0x100e6): { /* mov byte ptr [0x6cbfb], 1 */ tick(s,UINT32_C(0x100e6),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbfb))),UINT32_C(0x1),8); }
case UINT32_C(0x100ed): { /* mov byte ptr [0x6cbfd], 1 */ tick(s,UINT32_C(0x100ed),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbfd))),UINT32_C(0x1),8); }
case UINT32_C(0x100f4): { /* mov byte ptr [0x6cbfe], 1 */ tick(s,UINT32_C(0x100f4),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbfe))),UINT32_C(0x1),8); }
case UINT32_C(0x100fb): { /* mov byte ptr [0x6cbff], 1 */ tick(s,UINT32_C(0x100fb),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbff))),UINT32_C(0x1),8); }
case UINT32_C(0x10102): { /* mov byte ptr [0x6cc00], 1 */ tick(s,UINT32_C(0x10102),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc00))),UINT32_C(0x1),8); }
case UINT32_C(0x10109): { /* mov byte ptr [0x6cc0c], 1 */ tick(s,UINT32_C(0x10109),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0c))),UINT32_C(0x1),8); }
case UINT32_C(0x10110): { /* mov byte ptr [0x6cc0d], 1 */ tick(s,UINT32_C(0x10110),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0d))),UINT32_C(0x1),8); }
case UINT32_C(0x10117): { /* mov byte ptr [0x6cc0f], 1 */ tick(s,UINT32_C(0x10117),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0f))),UINT32_C(0x1),8); }
case UINT32_C(0x1011e): { /* mov byte ptr [0x6cc10], 1 */ tick(s,UINT32_C(0x1011e),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc10))),UINT32_C(0x1),8); }
case UINT32_C(0x10125): { /* mov byte ptr [0x6cc11], 1 */ tick(s,UINT32_C(0x10125),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc11))),UINT32_C(0x1),8); }
case UINT32_C(0x1012c): { /* ret  */ tick(s,UINT32_C(0x1012c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x10130): { /* mov dword ptr [0x66c8c], 0x601d0 */ tick(s,UINT32_C(0x10130),10); wr(s,(sb(s,3)+(UINT32_C(0x66c8c))),UINT32_C(0x601d0),32); }
case UINT32_C(0x1013a): { /* mov byte ptr [0x66cde], 4 */ tick(s,UINT32_C(0x1013a),7); wr(s,(sb(s,3)+(UINT32_C(0x66cde))),UINT32_C(0x4),8); }
case UINT32_C(0x10141): { /* mov byte ptr [0x66ce3], 4 */ tick(s,UINT32_C(0x10141),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce3))),UINT32_C(0x4),8); }
case UINT32_C(0x10148): { /* mov byte ptr [0x66ce8], 2 */ tick(s,UINT32_C(0x10148),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce8))),UINT32_C(0x2),8); }
case UINT32_C(0x1014f): { /* mov byte ptr [0x66ce9], 2 */ tick(s,UINT32_C(0x1014f),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce9))),UINT32_C(0x2),8); }
case UINT32_C(0x10156): { /* mov byte ptr [0x66cea], 2 */ tick(s,UINT32_C(0x10156),7); wr(s,(sb(s,3)+(UINT32_C(0x66cea))),UINT32_C(0x2),8); }
case UINT32_C(0x1015d): { /* mov byte ptr [0x66ceb], 2 */ tick(s,UINT32_C(0x1015d),7); wr(s,(sb(s,3)+(UINT32_C(0x66ceb))),UINT32_C(0x2),8); }
case UINT32_C(0x10164): { /* mov byte ptr [0x66cec], 2 */ tick(s,UINT32_C(0x10164),7); wr(s,(sb(s,3)+(UINT32_C(0x66cec))),UINT32_C(0x2),8); }
case UINT32_C(0x1016b): { /* mov byte ptr [0x66ced], 2 */ tick(s,UINT32_C(0x1016b),7); wr(s,(sb(s,3)+(UINT32_C(0x66ced))),UINT32_C(0x2),8); }
case UINT32_C(0x10172): { /* mov byte ptr [0x66cee], 2 */ tick(s,UINT32_C(0x10172),7); wr(s,(sb(s,3)+(UINT32_C(0x66cee))),UINT32_C(0x2),8); }
case UINT32_C(0x10179): { /* mov byte ptr [0x66d19], 1 */ tick(s,UINT32_C(0x10179),7); wr(s,(sb(s,3)+(UINT32_C(0x66d19))),UINT32_C(0x1),8); }
case UINT32_C(0x10180): { /* mov dword ptr [0x66d1c], 8 */ tick(s,UINT32_C(0x10180),10); wr(s,(sb(s,3)+(UINT32_C(0x66d1c))),UINT32_C(0x8),32); }
case UINT32_C(0x1018a): { /* mov byte ptr [0x66d17], 1 */ tick(s,UINT32_C(0x1018a),7); wr(s,(sb(s,3)+(UINT32_C(0x66d17))),UINT32_C(0x1),8); }
case UINT32_C(0x10191): { /* mov dword ptr [0x66d29], 0x7fffffff */ tick(s,UINT32_C(0x10191),10); wr(s,(sb(s,3)+(UINT32_C(0x66d29))),UINT32_C(0x7fffffff),32); }
case UINT32_C(0x1019b): { /* mov dword ptr [0x66d25], 0x2000 */ tick(s,UINT32_C(0x1019b),10); wr(s,(sb(s,3)+(UINT32_C(0x66d25))),UINT32_C(0x2000),32); }
case UINT32_C(0x101a5): { /* mov byte ptr [0x6cbd8], 1 */ tick(s,UINT32_C(0x101a5),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbd8))),UINT32_C(0x1),8); }
case UINT32_C(0x101ac): { /* mov byte ptr [0x6cbd9], 1 */ tick(s,UINT32_C(0x101ac),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbd9))),UINT32_C(0x1),8); }
case UINT32_C(0x101b3): { /* mov byte ptr [0x6cbdc], 1 */ tick(s,UINT32_C(0x101b3),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbdc))),UINT32_C(0x1),8); }
case UINT32_C(0x101ba): { /* mov byte ptr [0x6cbdd], 1 */ tick(s,UINT32_C(0x101ba),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbdd))),UINT32_C(0x1),8); }
case UINT32_C(0x101c1): { /* mov byte ptr [0x6cbe1], 1 */ tick(s,UINT32_C(0x101c1),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbe1))),UINT32_C(0x1),8); }
case UINT32_C(0x101c8): { /* mov byte ptr [0x6cbe2], 1 */ tick(s,UINT32_C(0x101c8),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbe2))),UINT32_C(0x1),8); }
case UINT32_C(0x101cf): { /* mov byte ptr [0x6cbe3], 1 */ tick(s,UINT32_C(0x101cf),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbe3))),UINT32_C(0x1),8); }
case UINT32_C(0x101d6): { /* mov byte ptr [0x6cbe7], 1 */ tick(s,UINT32_C(0x101d6),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbe7))),UINT32_C(0x1),8); }
case UINT32_C(0x101dd): { /* mov byte ptr [0x6cbe9], 1 */ tick(s,UINT32_C(0x101dd),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbe9))),UINT32_C(0x1),8); }
case UINT32_C(0x101e4): { /* mov byte ptr [0x6cbea], 1 */ tick(s,UINT32_C(0x101e4),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbea))),UINT32_C(0x1),8); }
case UINT32_C(0x101eb): { /* mov byte ptr [0x6cbee], 1 */ tick(s,UINT32_C(0x101eb),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbee))),UINT32_C(0x1),8); }
case UINT32_C(0x101f2): { /* mov byte ptr [0x6cbef], 1 */ tick(s,UINT32_C(0x101f2),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbef))),UINT32_C(0x1),8); }
case UINT32_C(0x101f9): { /* mov byte ptr [0x6cbf0], 1 */ tick(s,UINT32_C(0x101f9),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf0))),UINT32_C(0x1),8); }
case UINT32_C(0x10200): { /* mov byte ptr [0x6cbf2], 1 */ tick(s,UINT32_C(0x10200),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf2))),UINT32_C(0x1),8); }
case UINT32_C(0x10207): { /* mov byte ptr [0x6cbf9], 1 */ tick(s,UINT32_C(0x10207),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf9))),UINT32_C(0x1),8); }
case UINT32_C(0x1020e): { /* mov byte ptr [0x6cbfb], 1 */ tick(s,UINT32_C(0x1020e),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbfb))),UINT32_C(0x1),8); }
case UINT32_C(0x10215): { /* mov byte ptr [0x6cbfd], 1 */ tick(s,UINT32_C(0x10215),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbfd))),UINT32_C(0x1),8); }
case UINT32_C(0x1021c): { /* mov byte ptr [0x6cbfe], 1 */ tick(s,UINT32_C(0x1021c),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbfe))),UINT32_C(0x1),8); }
case UINT32_C(0x10223): { /* mov byte ptr [0x6cbff], 1 */ tick(s,UINT32_C(0x10223),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbff))),UINT32_C(0x1),8); }
case UINT32_C(0x1022a): { /* mov byte ptr [0x6cc00], 1 */ tick(s,UINT32_C(0x1022a),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc00))),UINT32_C(0x1),8); }
case UINT32_C(0x10231): { /* mov byte ptr [0x6cc01], 1 */ tick(s,UINT32_C(0x10231),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc01))),UINT32_C(0x1),8); }
case UINT32_C(0x10238): { /* mov byte ptr [0x6cc03], 1 */ tick(s,UINT32_C(0x10238),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc03))),UINT32_C(0x1),8); }
case UINT32_C(0x1023f): { /* mov byte ptr [0x6cc02], 1 */ tick(s,UINT32_C(0x1023f),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc02))),UINT32_C(0x1),8); }
case UINT32_C(0x10246): { /* mov byte ptr [0x6cc03], 1 */ tick(s,UINT32_C(0x10246),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc03))),UINT32_C(0x1),8); }
case UINT32_C(0x1024d): { /* mov byte ptr [0x6cc0c], 1 */ tick(s,UINT32_C(0x1024d),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0c))),UINT32_C(0x1),8); }
case UINT32_C(0x10254): { /* mov byte ptr [0x6cc0d], 1 */ tick(s,UINT32_C(0x10254),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0d))),UINT32_C(0x1),8); }
case UINT32_C(0x1025b): { /* mov byte ptr [0x6cc0e], 1 */ tick(s,UINT32_C(0x1025b),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0e))),UINT32_C(0x1),8); }
case UINT32_C(0x10262): { /* mov byte ptr [0x6cc10], 1 */ tick(s,UINT32_C(0x10262),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc10))),UINT32_C(0x1),8); }
case UINT32_C(0x10269): { /* mov byte ptr [0x6cc11], 1 */ tick(s,UINT32_C(0x10269),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc11))),UINT32_C(0x1),8); }
case UINT32_C(0x10270): { /* mov byte ptr [0x6cc16], 1 */ tick(s,UINT32_C(0x10270),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc16))),UINT32_C(0x1),8); }
case UINT32_C(0x10277): { /* mov byte ptr [0x6cc12], 1 */ tick(s,UINT32_C(0x10277),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc12))),UINT32_C(0x1),8); }
case UINT32_C(0x1027e): { /* mov byte ptr [0x6cc1a], 1 */ tick(s,UINT32_C(0x1027e),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc1a))),UINT32_C(0x1),8); }
case UINT32_C(0x10285): { /* mov byte ptr [0x6cc1b], 1 */ tick(s,UINT32_C(0x10285),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc1b))),UINT32_C(0x1),8); }
case UINT32_C(0x1028c): { /* mov byte ptr [0x6cc1d], 1 */ tick(s,UINT32_C(0x1028c),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc1d))),UINT32_C(0x1),8); }
case UINT32_C(0x10293): { /* mov byte ptr [0x6cc1e], 1 */ tick(s,UINT32_C(0x10293),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc1e))),UINT32_C(0x1),8); }
case UINT32_C(0x1029a): { /* ret  */ tick(s,UINT32_C(0x1029a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1029c): { /* add eax, dword ptr ds:[ecx] */ tick(s,UINT32_C(0x1029c),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1029f): { /* add byte ptr [ebx + eax + 1], al */ tick(s,UINT32_C(0x1029f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3] + (s->r[0] * 1u))),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3] + (s->r[0] * 1u))),v,8); }
case UINT32_C(0x102a3): { /* add byte ptr [edx + 3], cl */ tick(s,UINT32_C(0x102a3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),v,8); }
case UINT32_C(0x102a6): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x102a6),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x102a8): { /* push eax */ tick(s,UINT32_C(0x102a8),1); push(s,s->r[0],32); }
case UINT32_C(0x102a9): { /* add eax, dword ptr [ecx] */ tick(s,UINT32_C(0x102a9),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x102ab): { /* add byte ptr [esi + 3], dl */ tick(s,UINT32_C(0x102ab),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),v,8); }
case UINT32_C(0x102ae): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x102ae),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x102b0): { /* pop esp */ tick(s,UINT32_C(0x102b0),1); uint32_t v=pop(s,32);s->r[4]=(v); }
case UINT32_C(0x102b1): { /* add eax, dword ptr [ecx] */ tick(s,UINT32_C(0x102b1),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x102b3): { /* add byte ptr [edx + 3], ah */ tick(s,UINT32_C(0x102b3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),v,8); }
case UINT32_C(0x102b6): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x102b6),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x102b8): { /* call 0x103f8 */ tick(s,UINT32_C(0x102b8),5); uint32_t target=UINT32_C(0x103f8);push(s,UINT32_C(0x102bd),32);s->ip=target;return; }
case UINT32_C(0x102bd): { /* mov byte ptr [0x66d19], al */ tick(s,UINT32_C(0x102bd),5); wr(s,(sb(s,3)+(UINT32_C(0x66d19))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x102c2): { /* cmp byte ptr [0x6cc23], 0 */ tick(s,UINT32_C(0x102c2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc23))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x102c9): { /* jne 0x102e5 */ tick(s,UINT32_C(0x102c9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x102e5);return;} }
case UINT32_C(0x102cb): { /* call 0x103f8 */ tick(s,UINT32_C(0x102cb),5); uint32_t target=UINT32_C(0x103f8);push(s,UINT32_C(0x102d0),32);s->ip=target;return; }
case UINT32_C(0x102d0): { /* test al, al */ tick(s,UINT32_C(0x102d0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x102d2): { /* je 0x102db */ tick(s,UINT32_C(0x102d2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x102db);return;} }
case UINT32_C(0x102d4): { /* mov eax, 2 */ tick(s,UINT32_C(0x102d4),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x102d9): { /* jmp 0x102e0 */ tick(s,UINT32_C(0x102d9),2); s->ip=UINT32_C(0x102e0);return; }
case UINT32_C(0x102db): { /* mov eax, 4 */ tick(s,UINT32_C(0x102db),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x102e0): { /* mov dword ptr [0x66e9f], eax */ tick(s,UINT32_C(0x102e0),5); wr(s,(sb(s,3)+(UINT32_C(0x66e9f))),s->r[0],32); }
case UINT32_C(0x102e5): { /* mov al, byte ptr [0x66e9f] */ tick(s,UINT32_C(0x102e5),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66e9f))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x102ea): { /* mov byte ptr [0x66ced], al */ tick(s,UINT32_C(0x102ea),5); wr(s,(sb(s,3)+(UINT32_C(0x66ced))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x102ef): { /* mov byte ptr [0x66cec], al */ tick(s,UINT32_C(0x102ef),5); wr(s,(sb(s,3)+(UINT32_C(0x66cec))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x102f4): { /* mov byte ptr [0x66ceb], al */ tick(s,UINT32_C(0x102f4),5); wr(s,(sb(s,3)+(UINT32_C(0x66ceb))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x102f9): { /* mov byte ptr [0x66cee], al */ tick(s,UINT32_C(0x102f9),5); wr(s,(sb(s,3)+(UINT32_C(0x66cee))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x102fe): { /* mov byte ptr [0x66cea], al */ tick(s,UINT32_C(0x102fe),5); wr(s,(sb(s,3)+(UINT32_C(0x66cea))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x10303): { /* mov byte ptr [0x66ce9], al */ tick(s,UINT32_C(0x10303),5); wr(s,(sb(s,3)+(UINT32_C(0x66ce9))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x10308): { /* cmp byte ptr [0x66ea4], 2 */ tick(s,UINT32_C(0x10308),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66ea4))),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1030f): { /* jne 0x1031f */ tick(s,UINT32_C(0x1030f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1031f);return;} }
case UINT32_C(0x10311): { /* call 0x10414 */ tick(s,UINT32_C(0x10311),5); uint32_t target=UINT32_C(0x10414);push(s,UINT32_C(0x10316),32);s->ip=target;return; }
case UINT32_C(0x10316): { /* test al, al */ tick(s,UINT32_C(0x10316),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x10318): { /* je 0x1031f */ tick(s,UINT32_C(0x10318),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1031f);return;} }
case UINT32_C(0x1031a): { /* call 0x1ed30 */ tick(s,UINT32_C(0x1031a),5); uint32_t target=UINT32_C(0x1ed30);push(s,UINT32_C(0x1031f),32);s->ip=target;return; }
case UINT32_C(0x1031f): { /* cmp byte ptr [0x66e16], 0 */ tick(s,UINT32_C(0x1031f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x10326): { /* je 0x10375 */ tick(s,UINT32_C(0x10326),2); if((s->flags&ZF)){s->ip=UINT32_C(0x10375);return;} }
case UINT32_C(0x10328): { /* mov al, byte ptr [0x66c9c] */ tick(s,UINT32_C(0x10328),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66c9c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1032d): { /* sub al, 5 */ tick(s,UINT32_C(0x1032d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1032f): { /* cmp al, 6 */ tick(s,UINT32_C(0x1032f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x10331): { /* ja 0x10375 */ tick(s,UINT32_C(0x10331),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x10375);return;} }
case UINT32_C(0x10333): { /* movzx eax, al */ tick(s,UINT32_C(0x10333),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x10336): { /* jmp dword ptr cs:[eax*4 + 0x1029c] */ tick(s,UINT32_C(0x10336),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x1029c) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x1033e): { /* push 0x16 */ tick(s,UINT32_C(0x1033e),2); push(s,UINT32_C(0x16),32); }
case UINT32_C(0x10340): { /* push 0x10 */ tick(s,UINT32_C(0x10340),2); push(s,UINT32_C(0x10),32); }
case UINT32_C(0x10342): { /* jmp 0x10366 */ tick(s,UINT32_C(0x10342),2); s->ip=UINT32_C(0x10366);return; }
case UINT32_C(0x10344): { /* push 0x16 */ tick(s,UINT32_C(0x10344),2); push(s,UINT32_C(0x16),32); }
case UINT32_C(0x10346): { /* push 0x11 */ tick(s,UINT32_C(0x10346),2); push(s,UINT32_C(0x11),32); }
case UINT32_C(0x10348): { /* jmp 0x10366 */ tick(s,UINT32_C(0x10348),2); s->ip=UINT32_C(0x10366);return; }
case UINT32_C(0x1034a): { /* push 0x16 */ tick(s,UINT32_C(0x1034a),2); push(s,UINT32_C(0x16),32); }
case UINT32_C(0x1034c): { /* push 0x12 */ tick(s,UINT32_C(0x1034c),2); push(s,UINT32_C(0x12),32); }
case UINT32_C(0x1034e): { /* jmp 0x10366 */ tick(s,UINT32_C(0x1034e),2); s->ip=UINT32_C(0x10366);return; }
case UINT32_C(0x10350): { /* push 0x16 */ tick(s,UINT32_C(0x10350),2); push(s,UINT32_C(0x16),32); }
case UINT32_C(0x10352): { /* push 0x13 */ tick(s,UINT32_C(0x10352),2); push(s,UINT32_C(0x13),32); }
case UINT32_C(0x10354): { /* jmp 0x10366 */ tick(s,UINT32_C(0x10354),2); s->ip=UINT32_C(0x10366);return; }
case UINT32_C(0x10356): { /* push 0x16 */ tick(s,UINT32_C(0x10356),2); push(s,UINT32_C(0x16),32); }
case UINT32_C(0x10358): { /* push 0x14 */ tick(s,UINT32_C(0x10358),2); push(s,UINT32_C(0x14),32); }
case UINT32_C(0x1035a): { /* jmp 0x10366 */ tick(s,UINT32_C(0x1035a),2); s->ip=UINT32_C(0x10366);return; }
case UINT32_C(0x1035c): { /* push 0x16 */ tick(s,UINT32_C(0x1035c),2); push(s,UINT32_C(0x16),32); }
case UINT32_C(0x1035e): { /* push 0x15 */ tick(s,UINT32_C(0x1035e),2); push(s,UINT32_C(0x15),32); }
case UINT32_C(0x10360): { /* jmp 0x10366 */ tick(s,UINT32_C(0x10360),2); s->ip=UINT32_C(0x10366);return; }
case UINT32_C(0x10362): { /* push 0x16 */ tick(s,UINT32_C(0x10362),2); push(s,UINT32_C(0x16),32); }
case UINT32_C(0x10364): { /* push 0x17 */ tick(s,UINT32_C(0x10364),2); push(s,UINT32_C(0x17),32); }
case UINT32_C(0x10366): { /* call 0x1ed58 */ tick(s,UINT32_C(0x10366),5); uint32_t target=UINT32_C(0x1ed58);push(s,UINT32_C(0x1036b),32);s->ip=target;return; }
case UINT32_C(0x1036b): { /* add esp, 8 */ tick(s,UINT32_C(0x1036b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1036e): { /* mov byte ptr [0x66e16], 0 */ tick(s,UINT32_C(0x1036e),7); wr(s,(sb(s,3)+(UINT32_C(0x66e16))),UINT32_C(0x0),8); }
case UINT32_C(0x10375): { /* cmp byte ptr [0x66d58], 0 */ tick(s,UINT32_C(0x10375),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d58))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1037c): { /* je 0x103a7 */ tick(s,UINT32_C(0x1037c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x103a7);return;} }
case UINT32_C(0x1037e): { /* mov al, byte ptr [0x66c9c] */ tick(s,UINT32_C(0x1037e),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66c9c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10383): { /* cmp al, 0x16 */ tick(s,UINT32_C(0x10383),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x16),v=alu(s,2,a,b,8); }
case UINT32_C(0x10385): { /* jb 0x103a7 */ tick(s,UINT32_C(0x10385),2); if((s->flags&CF)){s->ip=UINT32_C(0x103a7);return;} }
case UINT32_C(0x10387): { /* jbe 0x1038e */ tick(s,UINT32_C(0x10387),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1038e);return;} }
case UINT32_C(0x10389): { /* cmp al, 0x17 */ tick(s,UINT32_C(0x10389),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x17),v=alu(s,2,a,b,8); }
case UINT32_C(0x1038b): { /* je 0x10394 */ tick(s,UINT32_C(0x1038b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x10394);return;} }
case UINT32_C(0x1038d): { /* ret  */ tick(s,UINT32_C(0x1038d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1038e): { /* push 0x2d */ tick(s,UINT32_C(0x1038e),2); push(s,UINT32_C(0x2d),32); }
case UINT32_C(0x10390): { /* push 0x18 */ tick(s,UINT32_C(0x10390),2); push(s,UINT32_C(0x18),32); }
case UINT32_C(0x10392): { /* jmp 0x10398 */ tick(s,UINT32_C(0x10392),2); s->ip=UINT32_C(0x10398);return; }
case UINT32_C(0x10394): { /* push 0x2d */ tick(s,UINT32_C(0x10394),2); push(s,UINT32_C(0x2d),32); }
case UINT32_C(0x10396): { /* push 0x19 */ tick(s,UINT32_C(0x10396),2); push(s,UINT32_C(0x19),32); }
case UINT32_C(0x10398): { /* call 0x1ed58 */ tick(s,UINT32_C(0x10398),5); uint32_t target=UINT32_C(0x1ed58);push(s,UINT32_C(0x1039d),32);s->ip=target;return; }
case UINT32_C(0x1039d): { /* add esp, 8 */ tick(s,UINT32_C(0x1039d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x103a0): { /* mov byte ptr [0x66d58], 0 */ tick(s,UINT32_C(0x103a0),7); wr(s,(sb(s,3)+(UINT32_C(0x66d58))),UINT32_C(0x0),8); }
case UINT32_C(0x103a7): { /* ret  */ tick(s,UINT32_C(0x103a7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x103a8): { /* push cs */ tick(s,UINT32_C(0x103a8),1); push(s,s->seg[1],32); }
case UINT32_C(0x103a9): { /* add al, 1 */ tick(s,UINT32_C(0x103a9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x103ab): { /* add byte ptr [esi], cl */ tick(s,UINT32_C(0x103ab),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
case UINT32_C(0x103ad): { /* add al, 1 */ tick(s,UINT32_C(0x103ad),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x103af): { /* add byte ptr [esi], cl */ tick(s,UINT32_C(0x103af),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
case UINT32_C(0x103b1): { /* add al, 1 */ tick(s,UINT32_C(0x103b1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x103b3): { /* add byte ptr [esi], cl */ tick(s,UINT32_C(0x103b3),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
case UINT32_C(0x103b5): { /* add al, 1 */ tick(s,UINT32_C(0x103b5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x103b7): { /* add byte ptr [esi], cl */ tick(s,UINT32_C(0x103b7),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
case UINT32_C(0x103b9): { /* add al, 1 */ tick(s,UINT32_C(0x103b9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x103bb): { /* add byte ptr [esi], cl */ tick(s,UINT32_C(0x103bb),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
case UINT32_C(0x103bd): { /* add al, 1 */ tick(s,UINT32_C(0x103bd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x103bf): { /* add byte ptr [esi], cl */ tick(s,UINT32_C(0x103bf),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
case UINT32_C(0x103c1): { /* add al, 1 */ tick(s,UINT32_C(0x103c1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x103c3): { /* add byte ptr [esi], cl */ tick(s,UINT32_C(0x103c3),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
case UINT32_C(0x103c5): { /* add al, 1 */ tick(s,UINT32_C(0x103c5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x103c7): { /* add byte ptr [esi], cl */ tick(s,UINT32_C(0x103c7),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
case UINT32_C(0x103c9): { /* add al, 1 */ tick(s,UINT32_C(0x103c9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x103cb): { /* add byte ptr [esi], cl */ tick(s,UINT32_C(0x103cb),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
case UINT32_C(0x103cd): { /* add al, 1 */ tick(s,UINT32_C(0x103cd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x103cf): { /* add byte ptr [esi], cl */ tick(s,UINT32_C(0x103cf),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
case UINT32_C(0x103d1): { /* add al, 1 */ tick(s,UINT32_C(0x103d1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x103d3): { /* add byte ptr [esi], cl */ tick(s,UINT32_C(0x103d3),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
case UINT32_C(0x103d5): { /* add al, 1 */ tick(s,UINT32_C(0x103d5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x103d7): { /* add byte ptr [esi], cl */ tick(s,UINT32_C(0x103d7),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
case UINT32_C(0x103d9): { /* add al, 1 */ tick(s,UINT32_C(0x103d9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x103db): { /* add byte ptr [ecx], dl */ tick(s,UINT32_C(0x103db),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x103dd): { /* add al, 1 */ tick(s,UINT32_C(0x103dd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x103df): { /* add byte ptr [ecx], dl */ tick(s,UINT32_C(0x103df),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x103e1): { /* add al, 1 */ tick(s,UINT32_C(0x103e1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x103e3): { /* add byte ptr [ecx], dl */ tick(s,UINT32_C(0x103e3),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x103e5): { /* add al, 1 */ tick(s,UINT32_C(0x103e5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x103e7): { /* add byte ptr [ecx], dl */ tick(s,UINT32_C(0x103e7),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x103e9): { /* add al, 1 */ tick(s,UINT32_C(0x103e9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x103eb): { /* add byte ptr [ecx], dl */ tick(s,UINT32_C(0x103eb),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x103ed): { /* add al, 1 */ tick(s,UINT32_C(0x103ed),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x103ef): { /* add byte ptr [ecx], dl */ tick(s,UINT32_C(0x103ef),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x103f1): { /* add al, 1 */ tick(s,UINT32_C(0x103f1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x103f3): { /* add byte ptr [ecx], dl */ tick(s,UINT32_C(0x103f3),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x103f5): { /* add al, 1 */ tick(s,UINT32_C(0x103f5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x103f7): { /* add byte ptr [eax + 0x66c9c], ah */ tick(s,UINT32_C(0x103f7),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66c9c) + s->r[0])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x66c9c) + s->r[0])),v,8); }
s->ip=UINT32_C(0x103fd);return;
case UINT32_C(0x103f8): { /* mov al, byte ptr [0x66c9c] */ tick(s,UINT32_C(0x103f8),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66c9c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x103fd): { /* sub al, 5 */ tick(s,UINT32_C(0x103fd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x103ff): { /* cmp al, 0x13 */ tick(s,UINT32_C(0x103ff),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x10401): { /* ja 0x1040e */ tick(s,UINT32_C(0x10401),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1040e);return;} }
case UINT32_C(0x10403): { /* movzx eax, al */ tick(s,UINT32_C(0x10403),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x10406): { /* jmp dword ptr cs:[eax*4 + 0x103a8] */ tick(s,UINT32_C(0x10406),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x103a8) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x1040e): { /* mov al, 1 */ tick(s,UINT32_C(0x1040e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10410): { /* ret  */ tick(s,UINT32_C(0x10410),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x10411): { /* xor al, al */ tick(s,UINT32_C(0x10411),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10413): { /* ret  */ tick(s,UINT32_C(0x10413),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x10414): { /* call 0x103f8 */ tick(s,UINT32_C(0x10414),5); uint32_t target=UINT32_C(0x103f8);push(s,UINT32_C(0x10419),32);s->ip=target;return; }
case UINT32_C(0x10419): { /* test al, al */ tick(s,UINT32_C(0x10419),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1041b): { /* sete al */ tick(s,UINT32_C(0x1041b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1041e): { /* ret  */ tick(s,UINT32_C(0x1041e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x10420): { /* mov dword ptr [0x66c8c], 0x60260 */ tick(s,UINT32_C(0x10420),10); wr(s,(sb(s,3)+(UINT32_C(0x66c8c))),UINT32_C(0x60260),32); }
case UINT32_C(0x1042a): { /* mov dword ptr [0x66e92], 0x60268 */ tick(s,UINT32_C(0x1042a),10); wr(s,(sb(s,3)+(UINT32_C(0x66e92))),UINT32_C(0x60268),32); }
case UINT32_C(0x10434): { /* mov byte ptr [0x66e0a], 0 */ tick(s,UINT32_C(0x10434),7); wr(s,(sb(s,3)+(UINT32_C(0x66e0a))),UINT32_C(0x0),8); }
case UINT32_C(0x1043b): { /* mov byte ptr [0x66cde], 2 */ tick(s,UINT32_C(0x1043b),7); wr(s,(sb(s,3)+(UINT32_C(0x66cde))),UINT32_C(0x2),8); }
case UINT32_C(0x10442): { /* mov byte ptr [0x66ce3], 2 */ tick(s,UINT32_C(0x10442),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce3))),UINT32_C(0x2),8); }
case UINT32_C(0x10449): { /* mov byte ptr [0x66ce4], 4 */ tick(s,UINT32_C(0x10449),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce4))),UINT32_C(0x4),8); }
case UINT32_C(0x10450): { /* mov byte ptr [0x66ce8], 2 */ tick(s,UINT32_C(0x10450),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce8))),UINT32_C(0x2),8); }
case UINT32_C(0x10457): { /* mov byte ptr [0x66ce9], 2 */ tick(s,UINT32_C(0x10457),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce9))),UINT32_C(0x2),8); }
case UINT32_C(0x1045e): { /* mov byte ptr [0x66cea], 2 */ tick(s,UINT32_C(0x1045e),7); wr(s,(sb(s,3)+(UINT32_C(0x66cea))),UINT32_C(0x2),8); }
case UINT32_C(0x10465): { /* mov byte ptr [0x66ceb], 2 */ tick(s,UINT32_C(0x10465),7); wr(s,(sb(s,3)+(UINT32_C(0x66ceb))),UINT32_C(0x2),8); }
case UINT32_C(0x1046c): { /* mov byte ptr [0x66cec], 2 */ tick(s,UINT32_C(0x1046c),7); wr(s,(sb(s,3)+(UINT32_C(0x66cec))),UINT32_C(0x2),8); }
case UINT32_C(0x10473): { /* mov byte ptr [0x66ced], 2 */ tick(s,UINT32_C(0x10473),7); wr(s,(sb(s,3)+(UINT32_C(0x66ced))),UINT32_C(0x2),8); }
case UINT32_C(0x1047a): { /* mov byte ptr [0x66cee], 2 */ tick(s,UINT32_C(0x1047a),7); wr(s,(sb(s,3)+(UINT32_C(0x66cee))),UINT32_C(0x2),8); }
case UINT32_C(0x10481): { /* mov byte ptr [0x66cef], 2 */ tick(s,UINT32_C(0x10481),7); wr(s,(sb(s,3)+(UINT32_C(0x66cef))),UINT32_C(0x2),8); }
case UINT32_C(0x10488): { /* mov dword ptr [0x66d1c], 4 */ tick(s,UINT32_C(0x10488),10); wr(s,(sb(s,3)+(UINT32_C(0x66d1c))),UINT32_C(0x4),32); }
case UINT32_C(0x10492): { /* mov dword ptr [0x66d29], 0x7fff */ tick(s,UINT32_C(0x10492),10); wr(s,(sb(s,3)+(UINT32_C(0x66d29))),UINT32_C(0x7fff),32); }
case UINT32_C(0x1049c): { /* mov dword ptr [0x66d25], 0x2000 */ tick(s,UINT32_C(0x1049c),10); wr(s,(sb(s,3)+(UINT32_C(0x66d25))),UINT32_C(0x2000),32); }
case UINT32_C(0x104a6): { /* mov byte ptr [0x66e87], 0 */ tick(s,UINT32_C(0x104a6),7); wr(s,(sb(s,3)+(UINT32_C(0x66e87))),UINT32_C(0x0),8); }
case UINT32_C(0x104ad): { /* mov byte ptr [0x66d18], 1 */ tick(s,UINT32_C(0x104ad),7); wr(s,(sb(s,3)+(UINT32_C(0x66d18))),UINT32_C(0x1),8); }
case UINT32_C(0x104b4): { /* mov byte ptr [0x66eac], 1 */ tick(s,UINT32_C(0x104b4),7); wr(s,(sb(s,3)+(UINT32_C(0x66eac))),UINT32_C(0x1),8); }
case UINT32_C(0x104bb): { /* mov dword ptr [0x66e17], 0x6026c */ tick(s,UINT32_C(0x104bb),10); wr(s,(sb(s,3)+(UINT32_C(0x66e17))),UINT32_C(0x6026c),32); }
case UINT32_C(0x104c5): { /* mov byte ptr [0x6cbd8], 1 */ tick(s,UINT32_C(0x104c5),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbd8))),UINT32_C(0x1),8); }
case UINT32_C(0x104cc): { /* mov byte ptr [0x6cbdb], 1 */ tick(s,UINT32_C(0x104cc),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbdb))),UINT32_C(0x1),8); }
case UINT32_C(0x104d3): { /* mov byte ptr [0x6cbdc], 1 */ tick(s,UINT32_C(0x104d3),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbdc))),UINT32_C(0x1),8); }
case UINT32_C(0x104da): { /* mov byte ptr [0x6cbdd], 1 */ tick(s,UINT32_C(0x104da),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbdd))),UINT32_C(0x1),8); }
case UINT32_C(0x104e1): { /* mov byte ptr [0x6cbde], 1 */ tick(s,UINT32_C(0x104e1),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbde))),UINT32_C(0x1),8); }
case UINT32_C(0x104e8): { /* mov byte ptr [0x6cbdf], 1 */ tick(s,UINT32_C(0x104e8),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbdf))),UINT32_C(0x1),8); }
case UINT32_C(0x104ef): { /* mov byte ptr [0x6cbe4], 1 */ tick(s,UINT32_C(0x104ef),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbe4))),UINT32_C(0x1),8); }
case UINT32_C(0x104f6): { /* mov byte ptr [0x6cbfc], 1 */ tick(s,UINT32_C(0x104f6),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbfc))),UINT32_C(0x1),8); }
case UINT32_C(0x104fd): { /* mov byte ptr [0x6cbe8], 1 */ tick(s,UINT32_C(0x104fd),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbe8))),UINT32_C(0x1),8); }
case UINT32_C(0x10504): { /* mov byte ptr [0x6cbe9], 1 */ tick(s,UINT32_C(0x10504),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbe9))),UINT32_C(0x1),8); }
case UINT32_C(0x1050b): { /* mov byte ptr [0x6cbed], 1 */ tick(s,UINT32_C(0x1050b),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbed))),UINT32_C(0x1),8); }
case UINT32_C(0x10512): { /* mov byte ptr [0x6cbee], 1 */ tick(s,UINT32_C(0x10512),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbee))),UINT32_C(0x1),8); }
case UINT32_C(0x10519): { /* mov byte ptr [0x6cbf0], 1 */ tick(s,UINT32_C(0x10519),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf0))),UINT32_C(0x1),8); }
case UINT32_C(0x10520): { /* mov byte ptr [0x6cbf1], 1 */ tick(s,UINT32_C(0x10520),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf1))),UINT32_C(0x1),8); }
case UINT32_C(0x10527): { /* mov byte ptr [0x6cbf4], 1 */ tick(s,UINT32_C(0x10527),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf4))),UINT32_C(0x1),8); }
case UINT32_C(0x1052e): { /* mov byte ptr [0x6cbfd], 1 */ tick(s,UINT32_C(0x1052e),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbfd))),UINT32_C(0x1),8); }
case UINT32_C(0x10535): { /* mov byte ptr [0x6cc04], 1 */ tick(s,UINT32_C(0x10535),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc04))),UINT32_C(0x1),8); }
case UINT32_C(0x1053c): { /* mov byte ptr [0x6cc06], 1 */ tick(s,UINT32_C(0x1053c),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc06))),UINT32_C(0x1),8); }
case UINT32_C(0x10543): { /* mov byte ptr [0x6cc07], 1 */ tick(s,UINT32_C(0x10543),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc07))),UINT32_C(0x1),8); }
case UINT32_C(0x1054a): { /* mov byte ptr [0x6cc08], 1 */ tick(s,UINT32_C(0x1054a),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc08))),UINT32_C(0x1),8); }
case UINT32_C(0x10551): { /* mov byte ptr [0x6cc09], 1 */ tick(s,UINT32_C(0x10551),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc09))),UINT32_C(0x1),8); }
case UINT32_C(0x10558): { /* mov byte ptr [0x6cc0a], 0 */ tick(s,UINT32_C(0x10558),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0a))),UINT32_C(0x0),8); }
case UINT32_C(0x1055f): { /* mov byte ptr [0x6cc0b], 1 */ tick(s,UINT32_C(0x1055f),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0b))),UINT32_C(0x1),8); }
case UINT32_C(0x10566): { /* mov byte ptr [0x6cc0c], 1 */ tick(s,UINT32_C(0x10566),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0c))),UINT32_C(0x1),8); }
case UINT32_C(0x1056d): { /* mov byte ptr [0x6cc0d], 1 */ tick(s,UINT32_C(0x1056d),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0d))),UINT32_C(0x1),8); }
case UINT32_C(0x10574): { /* mov byte ptr [0x6cc0e], 1 */ tick(s,UINT32_C(0x10574),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0e))),UINT32_C(0x1),8); }
case UINT32_C(0x1057b): { /* mov byte ptr [0x6cc16], 1 */ tick(s,UINT32_C(0x1057b),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc16))),UINT32_C(0x1),8); }
case UINT32_C(0x10582): { /* mov byte ptr [0x6cc12], 1 */ tick(s,UINT32_C(0x10582),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc12))),UINT32_C(0x1),8); }
case UINT32_C(0x10589): { /* mov byte ptr [0x6cc1a], 1 */ tick(s,UINT32_C(0x10589),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc1a))),UINT32_C(0x1),8); }
case UINT32_C(0x10590): { /* mov byte ptr [0x6cc1c], 1 */ tick(s,UINT32_C(0x10590),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc1c))),UINT32_C(0x1),8); }
case UINT32_C(0x10597): { /* mov byte ptr [0x6cc1f], 1 */ tick(s,UINT32_C(0x10597),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc1f))),UINT32_C(0x1),8); }
case UINT32_C(0x1059e): { /* ret  */ tick(s,UINT32_C(0x1059e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x105a0): { /* cmp byte ptr [0x6cbdd], 0 */ tick(s,UINT32_C(0x105a0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbdd))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x105a7): { /* je 0x105ce */ tick(s,UINT32_C(0x105a7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x105ce);return;} }
case UINT32_C(0x105a9): { /* cmp byte ptr [0x66d5a], 0 */ tick(s,UINT32_C(0x105a9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d5a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x105b0): { /* je 0x105ce */ tick(s,UINT32_C(0x105b0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x105ce);return;} }
case UINT32_C(0x105b2): { /* cmp byte ptr [0x66d59], 0 */ tick(s,UINT32_C(0x105b2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d59))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x105b9): { /* jne 0x105ce */ tick(s,UINT32_C(0x105b9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x105ce);return;} }
case UINT32_C(0x105bb): { /* push 0x28 */ tick(s,UINT32_C(0x105bb),2); push(s,UINT32_C(0x28),32); }
case UINT32_C(0x105bd): { /* push 0x27 */ tick(s,UINT32_C(0x105bd),2); push(s,UINT32_C(0x27),32); }
case UINT32_C(0x105bf): { /* call 0x1ed7c */ tick(s,UINT32_C(0x105bf),5); uint32_t target=UINT32_C(0x1ed7c);push(s,UINT32_C(0x105c4),32);s->ip=target;return; }
case UINT32_C(0x105c4): { /* add esp, 8 */ tick(s,UINT32_C(0x105c4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x105c7): { /* mov byte ptr [0x66d59], 1 */ tick(s,UINT32_C(0x105c7),7); wr(s,(sb(s,3)+(UINT32_C(0x66d59))),UINT32_C(0x1),8); }
case UINT32_C(0x105ce): { /* ret  */ tick(s,UINT32_C(0x105ce),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x105d0): { /* mov dword ptr [0x66c8c], 0x60260 */ tick(s,UINT32_C(0x105d0),10); wr(s,(sb(s,3)+(UINT32_C(0x66c8c))),UINT32_C(0x60260),32); }
case UINT32_C(0x105da): { /* mov byte ptr [0x66d1a], 1 */ tick(s,UINT32_C(0x105da),7); wr(s,(sb(s,3)+(UINT32_C(0x66d1a))),UINT32_C(0x1),8); }
case UINT32_C(0x105e1): { /* mov byte ptr [0x66e0a], 0 */ tick(s,UINT32_C(0x105e1),7); wr(s,(sb(s,3)+(UINT32_C(0x66e0a))),UINT32_C(0x0),8); }
case UINT32_C(0x105e8): { /* mov byte ptr [0x66cde], 4 */ tick(s,UINT32_C(0x105e8),7); wr(s,(sb(s,3)+(UINT32_C(0x66cde))),UINT32_C(0x4),8); }
case UINT32_C(0x105ef): { /* mov byte ptr [0x66ce3], 4 */ tick(s,UINT32_C(0x105ef),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce3))),UINT32_C(0x4),8); }
case UINT32_C(0x105f6): { /* mov byte ptr [0x66ce8], 2 */ tick(s,UINT32_C(0x105f6),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce8))),UINT32_C(0x2),8); }
case UINT32_C(0x105fd): { /* mov byte ptr [0x66ce9], 4 */ tick(s,UINT32_C(0x105fd),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce9))),UINT32_C(0x4),8); }
case UINT32_C(0x10604): { /* mov byte ptr [0x66cea], 4 */ tick(s,UINT32_C(0x10604),7); wr(s,(sb(s,3)+(UINT32_C(0x66cea))),UINT32_C(0x4),8); }
case UINT32_C(0x1060b): { /* mov byte ptr [0x66ceb], 4 */ tick(s,UINT32_C(0x1060b),7); wr(s,(sb(s,3)+(UINT32_C(0x66ceb))),UINT32_C(0x4),8); }
case UINT32_C(0x10612): { /* mov byte ptr [0x66cec], 8 */ tick(s,UINT32_C(0x10612),7); wr(s,(sb(s,3)+(UINT32_C(0x66cec))),UINT32_C(0x8),8); }
case UINT32_C(0x10619): { /* mov byte ptr [0x66ced], 8 */ tick(s,UINT32_C(0x10619),7); wr(s,(sb(s,3)+(UINT32_C(0x66ced))),UINT32_C(0x8),8); }
case UINT32_C(0x10620): { /* mov byte ptr [0x66cee], 4 */ tick(s,UINT32_C(0x10620),7); wr(s,(sb(s,3)+(UINT32_C(0x66cee))),UINT32_C(0x4),8); }
case UINT32_C(0x10627): { /* mov dword ptr [0x66d29], 0xffffff */ tick(s,UINT32_C(0x10627),10); wr(s,(sb(s,3)+(UINT32_C(0x66d29))),UINT32_C(0xffffff),32); }
case UINT32_C(0x10631): { /* mov dword ptr [0x66d25], 0x2000 */ tick(s,UINT32_C(0x10631),10); wr(s,(sb(s,3)+(UINT32_C(0x66d25))),UINT32_C(0x2000),32); }
case UINT32_C(0x1063b): { /* mov byte ptr [0x6cbd8], 1 */ tick(s,UINT32_C(0x1063b),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbd8))),UINT32_C(0x1),8); }
case UINT32_C(0x10642): { /* mov byte ptr [0x6cbd9], 1 */ tick(s,UINT32_C(0x10642),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbd9))),UINT32_C(0x1),8); }
case UINT32_C(0x10649): { /* mov byte ptr [0x6cbe3], 1 */ tick(s,UINT32_C(0x10649),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbe3))),UINT32_C(0x1),8); }
case UINT32_C(0x10650): { /* mov byte ptr [0x6cbe9], 1 */ tick(s,UINT32_C(0x10650),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbe9))),UINT32_C(0x1),8); }
case UINT32_C(0x10657): { /* mov byte ptr [0x6cbea], 1 */ tick(s,UINT32_C(0x10657),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbea))),UINT32_C(0x1),8); }
case UINT32_C(0x1065e): { /* mov byte ptr [0x6cbeb], 1 */ tick(s,UINT32_C(0x1065e),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbeb))),UINT32_C(0x1),8); }
case UINT32_C(0x10665): { /* mov byte ptr [0x6cbef], 1 */ tick(s,UINT32_C(0x10665),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbef))),UINT32_C(0x1),8); }
case UINT32_C(0x1066c): { /* mov byte ptr [0x6cbf2], 1 */ tick(s,UINT32_C(0x1066c),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf2))),UINT32_C(0x1),8); }
case UINT32_C(0x10673): { /* mov byte ptr [0x6cbf5], 1 */ tick(s,UINT32_C(0x10673),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf5))),UINT32_C(0x1),8); }
case UINT32_C(0x1067a): { /* mov byte ptr [0x6cbf8], 1 */ tick(s,UINT32_C(0x1067a),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf8))),UINT32_C(0x1),8); }
case UINT32_C(0x10681): { /* mov byte ptr [0x6cbfd], 1 */ tick(s,UINT32_C(0x10681),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbfd))),UINT32_C(0x1),8); }
case UINT32_C(0x10688): { /* mov byte ptr [0x6cbfe], 1 */ tick(s,UINT32_C(0x10688),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbfe))),UINT32_C(0x1),8); }
case UINT32_C(0x1068f): { /* mov byte ptr [0x6cbff], 1 */ tick(s,UINT32_C(0x1068f),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbff))),UINT32_C(0x1),8); }
case UINT32_C(0x10696): { /* mov byte ptr [0x6cc00], 1 */ tick(s,UINT32_C(0x10696),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc00))),UINT32_C(0x1),8); }
case UINT32_C(0x1069d): { /* mov byte ptr [0x6cc01], 1 */ tick(s,UINT32_C(0x1069d),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc01))),UINT32_C(0x1),8); }
case UINT32_C(0x106a4): { /* mov byte ptr [0x6cc03], 1 */ tick(s,UINT32_C(0x106a4),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc03))),UINT32_C(0x1),8); }
case UINT32_C(0x106ab): { /* mov byte ptr [0x6cc0c], 1 */ tick(s,UINT32_C(0x106ab),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0c))),UINT32_C(0x1),8); }
case UINT32_C(0x106b2): { /* mov byte ptr [0x6cc0d], 1 */ tick(s,UINT32_C(0x106b2),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0d))),UINT32_C(0x1),8); }
case UINT32_C(0x106b9): { /* mov byte ptr [0x6cc0f], 1 */ tick(s,UINT32_C(0x106b9),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0f))),UINT32_C(0x1),8); }
case UINT32_C(0x106c0): { /* mov byte ptr [0x6cc10], 1 */ tick(s,UINT32_C(0x106c0),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc10))),UINT32_C(0x1),8); }
case UINT32_C(0x106c7): { /* mov byte ptr [0x6cc11], 1 */ tick(s,UINT32_C(0x106c7),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc11))),UINT32_C(0x1),8); }
case UINT32_C(0x106ce): { /* mov byte ptr [0x6cc13], 1 */ tick(s,UINT32_C(0x106ce),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc13))),UINT32_C(0x1),8); }
case UINT32_C(0x106d5): { /* mov byte ptr [0x6cc14], 1 */ tick(s,UINT32_C(0x106d5),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc14))),UINT32_C(0x1),8); }
case UINT32_C(0x106dc): { /* mov byte ptr [0x6cc15], 1 */ tick(s,UINT32_C(0x106dc),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc15))),UINT32_C(0x1),8); }
case UINT32_C(0x106e3): { /* mov byte ptr [0x6cc19], 1 */ tick(s,UINT32_C(0x106e3),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc19))),UINT32_C(0x1),8); }
case UINT32_C(0x106ea): { /* ret  */ tick(s,UINT32_C(0x106ea),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x106ec): { /* pop ds */ tick(s,UINT32_C(0x106ec),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x106ed): { /* pop es */ tick(s,UINT32_C(0x106ed),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x106ee): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x106ee),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x106f0): { /* and eax, 0x2b000107 */ tick(s,UINT32_C(0x106f0),5); uint32_t a=s->r[0],b=UINT32_C(0x2b000107),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x106f5): { /* pop es */ tick(s,UINT32_C(0x106f5),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x106f6): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x106f6),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x106f8): { /* xor dword ptr [edi], eax */ tick(s,UINT32_C(0x106f8),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32),b=s->r[0],v=alu(s,6,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),v,32); }
case UINT32_C(0x106fa): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x106fa),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x106fc): { /* aaa  */ tick(s,UINT32_C(0x106fc),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x106fd): { /* pop es */ tick(s,UINT32_C(0x106fd),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x106fe): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x106fe),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x10700): { /* cmp byte ptr [0x66e0a], 0 */ tick(s,UINT32_C(0x10700),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e0a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x10707): { /* je 0x1074a */ tick(s,UINT32_C(0x10707),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1074a);return;} }
case UINT32_C(0x10709): { /* mov al, byte ptr [0x66c9c] */ tick(s,UINT32_C(0x10709),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66c9c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1070e): { /* sub al, 0x24 */ tick(s,UINT32_C(0x1070e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x24),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10710): { /* cmp al, 4 */ tick(s,UINT32_C(0x10710),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x10712): { /* ja 0x1074a */ tick(s,UINT32_C(0x10712),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1074a);return;} }
case UINT32_C(0x10714): { /* movzx eax, al */ tick(s,UINT32_C(0x10714),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x10717): { /* jmp dword ptr cs:[eax*4 + 0x106ec] */ tick(s,UINT32_C(0x10717),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x106ec) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x1071f): { /* push 0x1c */ tick(s,UINT32_C(0x1071f),2); push(s,UINT32_C(0x1c),32); }
case UINT32_C(0x10721): { /* push 0x1d */ tick(s,UINT32_C(0x10721),2); push(s,UINT32_C(0x1d),32); }
case UINT32_C(0x10723): { /* jmp 0x1073b */ tick(s,UINT32_C(0x10723),2); s->ip=UINT32_C(0x1073b);return; }
case UINT32_C(0x10725): { /* push 0x1c */ tick(s,UINT32_C(0x10725),2); push(s,UINT32_C(0x1c),32); }
case UINT32_C(0x10727): { /* push 0x1e */ tick(s,UINT32_C(0x10727),2); push(s,UINT32_C(0x1e),32); }
case UINT32_C(0x10729): { /* jmp 0x1073b */ tick(s,UINT32_C(0x10729),2); s->ip=UINT32_C(0x1073b);return; }
case UINT32_C(0x1072b): { /* push 0x1c */ tick(s,UINT32_C(0x1072b),2); push(s,UINT32_C(0x1c),32); }
case UINT32_C(0x1072d): { /* push 0x1f */ tick(s,UINT32_C(0x1072d),2); push(s,UINT32_C(0x1f),32); }
case UINT32_C(0x1072f): { /* jmp 0x1073b */ tick(s,UINT32_C(0x1072f),2); s->ip=UINT32_C(0x1073b);return; }
case UINT32_C(0x10731): { /* push 0x1c */ tick(s,UINT32_C(0x10731),2); push(s,UINT32_C(0x1c),32); }
case UINT32_C(0x10733): { /* push 0x20 */ tick(s,UINT32_C(0x10733),2); push(s,UINT32_C(0x20),32); }
case UINT32_C(0x10735): { /* jmp 0x1073b */ tick(s,UINT32_C(0x10735),2); s->ip=UINT32_C(0x1073b);return; }
case UINT32_C(0x10737): { /* push 0x1c */ tick(s,UINT32_C(0x10737),2); push(s,UINT32_C(0x1c),32); }
case UINT32_C(0x10739): { /* push 0x21 */ tick(s,UINT32_C(0x10739),2); push(s,UINT32_C(0x21),32); }
case UINT32_C(0x1073b): { /* call 0x1ed58 */ tick(s,UINT32_C(0x1073b),5); uint32_t target=UINT32_C(0x1ed58);push(s,UINT32_C(0x10740),32);s->ip=target;return; }
case UINT32_C(0x10740): { /* add esp, 8 */ tick(s,UINT32_C(0x10740),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x10743): { /* mov byte ptr [0x66e0a], 0 */ tick(s,UINT32_C(0x10743),7); wr(s,(sb(s,3)+(UINT32_C(0x66e0a))),UINT32_C(0x0),8); }
case UINT32_C(0x1074a): { /* ret  */ tick(s,UINT32_C(0x1074a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1074c): { /* mov dword ptr [0x66c8c], 0x6035c */ tick(s,UINT32_C(0x1074c),10); wr(s,(sb(s,3)+(UINT32_C(0x66c8c))),UINT32_C(0x6035c),32); }
case UINT32_C(0x10756): { /* mov byte ptr [0x66cde], 2 */ tick(s,UINT32_C(0x10756),7); wr(s,(sb(s,3)+(UINT32_C(0x66cde))),UINT32_C(0x2),8); }
case UINT32_C(0x1075d): { /* mov byte ptr [0x66ce3], 2 */ tick(s,UINT32_C(0x1075d),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce3))),UINT32_C(0x2),8); }
case UINT32_C(0x10764): { /* mov byte ptr [0x66ce8], 2 */ tick(s,UINT32_C(0x10764),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce8))),UINT32_C(0x2),8); }
case UINT32_C(0x1076b): { /* mov byte ptr [0x66ce9], 2 */ tick(s,UINT32_C(0x1076b),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce9))),UINT32_C(0x2),8); }
case UINT32_C(0x10772): { /* mov byte ptr [0x66cea], 2 */ tick(s,UINT32_C(0x10772),7); wr(s,(sb(s,3)+(UINT32_C(0x66cea))),UINT32_C(0x2),8); }
case UINT32_C(0x10779): { /* mov byte ptr [0x66ceb], 2 */ tick(s,UINT32_C(0x10779),7); wr(s,(sb(s,3)+(UINT32_C(0x66ceb))),UINT32_C(0x2),8); }
case UINT32_C(0x10780): { /* mov byte ptr [0x66cec], 2 */ tick(s,UINT32_C(0x10780),7); wr(s,(sb(s,3)+(UINT32_C(0x66cec))),UINT32_C(0x2),8); }
case UINT32_C(0x10787): { /* mov byte ptr [0x66ced], 2 */ tick(s,UINT32_C(0x10787),7); wr(s,(sb(s,3)+(UINT32_C(0x66ced))),UINT32_C(0x2),8); }
case UINT32_C(0x1078e): { /* mov byte ptr [0x66cee], 2 */ tick(s,UINT32_C(0x1078e),7); wr(s,(sb(s,3)+(UINT32_C(0x66cee))),UINT32_C(0x2),8); }
case UINT32_C(0x10795): { /* mov byte ptr [0x66cef], 2 */ tick(s,UINT32_C(0x10795),7); wr(s,(sb(s,3)+(UINT32_C(0x66cef))),UINT32_C(0x2),8); }
case UINT32_C(0x1079c): { /* mov dword ptr [0x66d29], 0x7fff */ tick(s,UINT32_C(0x1079c),10); wr(s,(sb(s,3)+(UINT32_C(0x66d29))),UINT32_C(0x7fff),32); }
case UINT32_C(0x107a6): { /* mov dword ptr [0x66d25], 0x2000 */ tick(s,UINT32_C(0x107a6),10); wr(s,(sb(s,3)+(UINT32_C(0x66d25))),UINT32_C(0x2000),32); }
case UINT32_C(0x107b0): { /* mov byte ptr [0x6cbf0], 1 */ tick(s,UINT32_C(0x107b0),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf0))),UINT32_C(0x1),8); }
case UINT32_C(0x107b7): { /* mov byte ptr [0x6cbf1], 1 */ tick(s,UINT32_C(0x107b7),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf1))),UINT32_C(0x1),8); }
case UINT32_C(0x107be): { /* mov byte ptr [0x6cc0d], 1 */ tick(s,UINT32_C(0x107be),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0d))),UINT32_C(0x1),8); }
case UINT32_C(0x107c5): { /* mov byte ptr [0x6cc0e], 1 */ tick(s,UINT32_C(0x107c5),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0e))),UINT32_C(0x1),8); }
case UINT32_C(0x107cc): { /* mov byte ptr [0x6cc16], 1 */ tick(s,UINT32_C(0x107cc),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc16))),UINT32_C(0x1),8); }
case UINT32_C(0x107d3): { /* mov byte ptr [0x6cc12], 1 */ tick(s,UINT32_C(0x107d3),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc12))),UINT32_C(0x1),8); }
case UINT32_C(0x107da): { /* ret  */ tick(s,UINT32_C(0x107da),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x107dc): { /* movsx eax, byte ptr [0x66cde] */ tick(s,UINT32_C(0x107dc),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66cde))),8),8)); }
case UINT32_C(0x107e3): { /* mov dword ptr [0x66d21], eax */ tick(s,UINT32_C(0x107e3),5); wr(s,(sb(s,3)+(UINT32_C(0x66d21))),s->r[0],32); }
case UINT32_C(0x107e8): { /* ret  */ tick(s,UINT32_C(0x107e8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x107ec): { /* mov dword ptr [0x66c8c], 0x60260 */ tick(s,UINT32_C(0x107ec),10); wr(s,(sb(s,3)+(UINT32_C(0x66c8c))),UINT32_C(0x60260),32); }
case UINT32_C(0x107f6): { /* mov dword ptr [0x66e17], 0x60370 */ tick(s,UINT32_C(0x107f6),10); wr(s,(sb(s,3)+(UINT32_C(0x66e17))),UINT32_C(0x60370),32); }
case UINT32_C(0x10800): { /* mov byte ptr [0x66e0a], 0 */ tick(s,UINT32_C(0x10800),7); wr(s,(sb(s,3)+(UINT32_C(0x66e0a))),UINT32_C(0x0),8); }
case UINT32_C(0x10807): { /* mov byte ptr [0x66cde], 2 */ tick(s,UINT32_C(0x10807),7); wr(s,(sb(s,3)+(UINT32_C(0x66cde))),UINT32_C(0x2),8); }
case UINT32_C(0x1080e): { /* mov byte ptr [0x66ce3], 4 */ tick(s,UINT32_C(0x1080e),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce3))),UINT32_C(0x4),8); }
case UINT32_C(0x10815): { /* mov byte ptr [0x66ce4], 4 */ tick(s,UINT32_C(0x10815),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce4))),UINT32_C(0x4),8); }
case UINT32_C(0x1081c): { /* mov byte ptr [0x66ce8], 2 */ tick(s,UINT32_C(0x1081c),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce8))),UINT32_C(0x2),8); }
case UINT32_C(0x10823): { /* mov byte ptr [0x66ce9], 2 */ tick(s,UINT32_C(0x10823),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce9))),UINT32_C(0x2),8); }
case UINT32_C(0x1082a): { /* mov byte ptr [0x66cea], 2 */ tick(s,UINT32_C(0x1082a),7); wr(s,(sb(s,3)+(UINT32_C(0x66cea))),UINT32_C(0x2),8); }
case UINT32_C(0x10831): { /* mov byte ptr [0x66ceb], 2 */ tick(s,UINT32_C(0x10831),7); wr(s,(sb(s,3)+(UINT32_C(0x66ceb))),UINT32_C(0x2),8); }
case UINT32_C(0x10838): { /* mov byte ptr [0x66cec], 2 */ tick(s,UINT32_C(0x10838),7); wr(s,(sb(s,3)+(UINT32_C(0x66cec))),UINT32_C(0x2),8); }
case UINT32_C(0x1083f): { /* mov byte ptr [0x66ced], 2 */ tick(s,UINT32_C(0x1083f),7); wr(s,(sb(s,3)+(UINT32_C(0x66ced))),UINT32_C(0x2),8); }
case UINT32_C(0x10846): { /* mov byte ptr [0x66cee], 2 */ tick(s,UINT32_C(0x10846),7); wr(s,(sb(s,3)+(UINT32_C(0x66cee))),UINT32_C(0x2),8); }
case UINT32_C(0x1084d): { /* mov byte ptr [0x66cef], 2 */ tick(s,UINT32_C(0x1084d),7); wr(s,(sb(s,3)+(UINT32_C(0x66cef))),UINT32_C(0x2),8); }
case UINT32_C(0x10854): { /* mov dword ptr [0x66d29], 0xffff */ tick(s,UINT32_C(0x10854),10); wr(s,(sb(s,3)+(UINT32_C(0x66d29))),UINT32_C(0xffff),32); }
case UINT32_C(0x1085e): { /* mov dword ptr [0x66d25], 0x200 */ tick(s,UINT32_C(0x1085e),10); wr(s,(sb(s,3)+(UINT32_C(0x66d25))),UINT32_C(0x200),32); }
case UINT32_C(0x10868): { /* mov byte ptr [0x66e03], 1 */ tick(s,UINT32_C(0x10868),7); wr(s,(sb(s,3)+(UINT32_C(0x66e03))),UINT32_C(0x1),8); }
case UINT32_C(0x1086f): { /* mov byte ptr [0x6cbe3], 1 */ tick(s,UINT32_C(0x1086f),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbe3))),UINT32_C(0x1),8); }
case UINT32_C(0x10876): { /* mov byte ptr [0x6cbf0], 1 */ tick(s,UINT32_C(0x10876),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf0))),UINT32_C(0x1),8); }
case UINT32_C(0x1087d): { /* mov byte ptr [0x6cbf1], 1 */ tick(s,UINT32_C(0x1087d),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf1))),UINT32_C(0x1),8); }
case UINT32_C(0x10884): { /* mov byte ptr [0x6cbf6], 1 */ tick(s,UINT32_C(0x10884),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf6))),UINT32_C(0x1),8); }
case UINT32_C(0x1088b): { /* mov byte ptr [0x6cbfd], 1 */ tick(s,UINT32_C(0x1088b),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbfd))),UINT32_C(0x1),8); }
case UINT32_C(0x10892): { /* mov byte ptr [0x6cc0c], 1 */ tick(s,UINT32_C(0x10892),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0c))),UINT32_C(0x1),8); }
case UINT32_C(0x10899): { /* mov byte ptr [0x6cc0d], 1 */ tick(s,UINT32_C(0x10899),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0d))),UINT32_C(0x1),8); }
case UINT32_C(0x108a0): { /* mov byte ptr [0x6cc12], 1 */ tick(s,UINT32_C(0x108a0),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc12))),UINT32_C(0x1),8); }
case UINT32_C(0x108a7): { /* mov byte ptr [0x6cc1c], 0 */ tick(s,UINT32_C(0x108a7),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc1c))),UINT32_C(0x0),8); }
case UINT32_C(0x108ae): { /* mov byte ptr [0x6cbf4], 0 */ tick(s,UINT32_C(0x108ae),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf4))),UINT32_C(0x0),8); }
case UINT32_C(0x108b5): { /* lea eax, [eax] */ tick(s,UINT32_C(0x108b5),3); s->r[0]=((UINT32_C(0x0) + s->r[0])); }
case UINT32_C(0x108b8): { /* ret  */ tick(s,UINT32_C(0x108b8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x108bc): { /* mov dword ptr [0x66c8c], 0x60260 */ tick(s,UINT32_C(0x108bc),10); wr(s,(sb(s,3)+(UINT32_C(0x66c8c))),UINT32_C(0x60260),32); }
case UINT32_C(0x108c6): { /* mov dword ptr [0x66e17], 0x6026c */ tick(s,UINT32_C(0x108c6),10); wr(s,(sb(s,3)+(UINT32_C(0x66e17))),UINT32_C(0x6026c),32); }
case UINT32_C(0x108d0): { /* mov byte ptr [0x66e0a], 0 */ tick(s,UINT32_C(0x108d0),7); wr(s,(sb(s,3)+(UINT32_C(0x66e0a))),UINT32_C(0x0),8); }
case UINT32_C(0x108d7): { /* mov byte ptr [0x66cde], 2 */ tick(s,UINT32_C(0x108d7),7); wr(s,(sb(s,3)+(UINT32_C(0x66cde))),UINT32_C(0x2),8); }
case UINT32_C(0x108de): { /* mov byte ptr [0x66ce3], 2 */ tick(s,UINT32_C(0x108de),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce3))),UINT32_C(0x2),8); }
case UINT32_C(0x108e5): { /* mov byte ptr [0x66ce4], 4 */ tick(s,UINT32_C(0x108e5),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce4))),UINT32_C(0x4),8); }
case UINT32_C(0x108ec): { /* mov byte ptr [0x66ce8], 2 */ tick(s,UINT32_C(0x108ec),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce8))),UINT32_C(0x2),8); }
case UINT32_C(0x108f3): { /* mov byte ptr [0x66ce9], 2 */ tick(s,UINT32_C(0x108f3),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce9))),UINT32_C(0x2),8); }
case UINT32_C(0x108fa): { /* mov byte ptr [0x66cea], 2 */ tick(s,UINT32_C(0x108fa),7); wr(s,(sb(s,3)+(UINT32_C(0x66cea))),UINT32_C(0x2),8); }
case UINT32_C(0x10901): { /* mov byte ptr [0x66ceb], 2 */ tick(s,UINT32_C(0x10901),7); wr(s,(sb(s,3)+(UINT32_C(0x66ceb))),UINT32_C(0x2),8); }
case UINT32_C(0x10908): { /* mov byte ptr [0x66cec], 2 */ tick(s,UINT32_C(0x10908),7); wr(s,(sb(s,3)+(UINT32_C(0x66cec))),UINT32_C(0x2),8); }
case UINT32_C(0x1090f): { /* mov byte ptr [0x66ced], 2 */ tick(s,UINT32_C(0x1090f),7); wr(s,(sb(s,3)+(UINT32_C(0x66ced))),UINT32_C(0x2),8); }
case UINT32_C(0x10916): { /* mov byte ptr [0x66cee], 2 */ tick(s,UINT32_C(0x10916),7); wr(s,(sb(s,3)+(UINT32_C(0x66cee))),UINT32_C(0x2),8); }
case UINT32_C(0x1091d): { /* mov byte ptr [0x66cef], 2 */ tick(s,UINT32_C(0x1091d),7); wr(s,(sb(s,3)+(UINT32_C(0x66cef))),UINT32_C(0x2),8); }
case UINT32_C(0x10924): { /* mov dword ptr [0x66d29], 0xffff */ tick(s,UINT32_C(0x10924),10); wr(s,(sb(s,3)+(UINT32_C(0x66d29))),UINT32_C(0xffff),32); }
case UINT32_C(0x1092e): { /* mov dword ptr [0x66d25], 0x200 */ tick(s,UINT32_C(0x1092e),10); wr(s,(sb(s,3)+(UINT32_C(0x66d25))),UINT32_C(0x200),32); }
case UINT32_C(0x10938): { /* mov byte ptr [0x66e03], 1 */ tick(s,UINT32_C(0x10938),7); wr(s,(sb(s,3)+(UINT32_C(0x66e03))),UINT32_C(0x1),8); }
case UINT32_C(0x1093f): { /* mov byte ptr [0x6cbe3], 1 */ tick(s,UINT32_C(0x1093f),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbe3))),UINT32_C(0x1),8); }
case UINT32_C(0x10946): { /* mov byte ptr [0x6cbf0], 1 */ tick(s,UINT32_C(0x10946),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf0))),UINT32_C(0x1),8); }
case UINT32_C(0x1094d): { /* mov byte ptr [0x6cbf1], 1 */ tick(s,UINT32_C(0x1094d),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf1))),UINT32_C(0x1),8); }
case UINT32_C(0x10954): { /* mov byte ptr [0x6cbf6], 1 */ tick(s,UINT32_C(0x10954),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf6))),UINT32_C(0x1),8); }
case UINT32_C(0x1095b): { /* mov byte ptr [0x6cbfd], 1 */ tick(s,UINT32_C(0x1095b),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbfd))),UINT32_C(0x1),8); }
case UINT32_C(0x10962): { /* mov byte ptr [0x6cc04], 1 */ tick(s,UINT32_C(0x10962),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc04))),UINT32_C(0x1),8); }
case UINT32_C(0x10969): { /* mov byte ptr [0x6cc06], 1 */ tick(s,UINT32_C(0x10969),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc06))),UINT32_C(0x1),8); }
case UINT32_C(0x10970): { /* mov byte ptr [0x6cc0c], 1 */ tick(s,UINT32_C(0x10970),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0c))),UINT32_C(0x1),8); }
case UINT32_C(0x10977): { /* mov byte ptr [0x6cc0d], 1 */ tick(s,UINT32_C(0x10977),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0d))),UINT32_C(0x1),8); }
case UINT32_C(0x1097e): { /* mov byte ptr [0x6cc12], 1 */ tick(s,UINT32_C(0x1097e),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc12))),UINT32_C(0x1),8); }
case UINT32_C(0x10985): { /* mov byte ptr [0x6cc1c], 0 */ tick(s,UINT32_C(0x10985),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc1c))),UINT32_C(0x0),8); }
case UINT32_C(0x1098c): { /* mov byte ptr [0x6cbf4], 0 */ tick(s,UINT32_C(0x1098c),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf4))),UINT32_C(0x0),8); }
case UINT32_C(0x10993): { /* mov dword ptr [0x66e96], 0xffff */ tick(s,UINT32_C(0x10993),10); wr(s,(sb(s,3)+(UINT32_C(0x66e96))),UINT32_C(0xffff),32); }
case UINT32_C(0x1099d): { /* mov byte ptr [0x66e06], 0 */ tick(s,UINT32_C(0x1099d),7); wr(s,(sb(s,3)+(UINT32_C(0x66e06))),UINT32_C(0x0),8); }
case UINT32_C(0x109a4): { /* ret  */ tick(s,UINT32_C(0x109a4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x109a8): { /* mov dword ptr [0x66c8c], 0x60390 */ tick(s,UINT32_C(0x109a8),10); wr(s,(sb(s,3)+(UINT32_C(0x66c8c))),UINT32_C(0x60390),32); }
case UINT32_C(0x109b2): { /* mov byte ptr [0x66e0a], 0 */ tick(s,UINT32_C(0x109b2),7); wr(s,(sb(s,3)+(UINT32_C(0x66e0a))),UINT32_C(0x0),8); }
case UINT32_C(0x109b9): { /* mov byte ptr [0x66cde], 2 */ tick(s,UINT32_C(0x109b9),7); wr(s,(sb(s,3)+(UINT32_C(0x66cde))),UINT32_C(0x2),8); }
case UINT32_C(0x109c0): { /* mov byte ptr [0x66ce8], 2 */ tick(s,UINT32_C(0x109c0),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce8))),UINT32_C(0x2),8); }
case UINT32_C(0x109c7): { /* mov byte ptr [0x66ce9], 2 */ tick(s,UINT32_C(0x109c7),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce9))),UINT32_C(0x2),8); }
case UINT32_C(0x109ce): { /* mov byte ptr [0x66cea], 2 */ tick(s,UINT32_C(0x109ce),7); wr(s,(sb(s,3)+(UINT32_C(0x66cea))),UINT32_C(0x2),8); }
case UINT32_C(0x109d5): { /* mov byte ptr [0x66ce3], 4 */ tick(s,UINT32_C(0x109d5),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce3))),UINT32_C(0x4),8); }
case UINT32_C(0x109dc): { /* mov byte ptr [0x66cee], 2 */ tick(s,UINT32_C(0x109dc),7); wr(s,(sb(s,3)+(UINT32_C(0x66cee))),UINT32_C(0x2),8); }
case UINT32_C(0x109e3): { /* mov byte ptr [0x66ceb], 2 */ tick(s,UINT32_C(0x109e3),7); wr(s,(sb(s,3)+(UINT32_C(0x66ceb))),UINT32_C(0x2),8); }
case UINT32_C(0x109ea): { /* mov byte ptr [0x66cec], 2 */ tick(s,UINT32_C(0x109ea),7); wr(s,(sb(s,3)+(UINT32_C(0x66cec))),UINT32_C(0x2),8); }
case UINT32_C(0x109f1): { /* mov byte ptr [0x66ced], 2 */ tick(s,UINT32_C(0x109f1),7); wr(s,(sb(s,3)+(UINT32_C(0x66ced))),UINT32_C(0x2),8); }
case UINT32_C(0x109f8): { /* mov dword ptr [0x66d1c], 4 */ tick(s,UINT32_C(0x109f8),10); wr(s,(sb(s,3)+(UINT32_C(0x66d1c))),UINT32_C(0x4),32); }
case UINT32_C(0x10a02): { /* mov byte ptr [0x66d17], 1 */ tick(s,UINT32_C(0x10a02),7); wr(s,(sb(s,3)+(UINT32_C(0x66d17))),UINT32_C(0x1),8); }
case UINT32_C(0x10a09): { /* mov byte ptr [0x66e09], 1 */ tick(s,UINT32_C(0x10a09),7); wr(s,(sb(s,3)+(UINT32_C(0x66e09))),UINT32_C(0x1),8); }
case UINT32_C(0x10a10): { /* mov dword ptr [0x66d29], 0xffffff */ tick(s,UINT32_C(0x10a10),10); wr(s,(sb(s,3)+(UINT32_C(0x66d29))),UINT32_C(0xffffff),32); }
case UINT32_C(0x10a1a): { /* mov dword ptr [0x66d25], 0x2000 */ tick(s,UINT32_C(0x10a1a),10); wr(s,(sb(s,3)+(UINT32_C(0x66d25))),UINT32_C(0x2000),32); }
case UINT32_C(0x10a24): { /* mov byte ptr [0x6cbd8], 1 */ tick(s,UINT32_C(0x10a24),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbd8))),UINT32_C(0x1),8); }
case UINT32_C(0x10a2b): { /* mov byte ptr [0x6cbd9], 1 */ tick(s,UINT32_C(0x10a2b),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbd9))),UINT32_C(0x1),8); }
case UINT32_C(0x10a32): { /* mov byte ptr [0x6cbe1], 1 */ tick(s,UINT32_C(0x10a32),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbe1))),UINT32_C(0x1),8); }
case UINT32_C(0x10a39): { /* mov byte ptr [0x6cbe2], 1 */ tick(s,UINT32_C(0x10a39),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbe2))),UINT32_C(0x1),8); }
case UINT32_C(0x10a40): { /* mov byte ptr [0x6cbe3], 1 */ tick(s,UINT32_C(0x10a40),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbe3))),UINT32_C(0x1),8); }
case UINT32_C(0x10a47): { /* mov byte ptr [0x6cbe9], 1 */ tick(s,UINT32_C(0x10a47),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbe9))),UINT32_C(0x1),8); }
case UINT32_C(0x10a4e): { /* mov byte ptr [0x6cbea], 1 */ tick(s,UINT32_C(0x10a4e),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbea))),UINT32_C(0x1),8); }
case UINT32_C(0x10a55): { /* mov byte ptr [0x6cbf0], 1 */ tick(s,UINT32_C(0x10a55),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf0))),UINT32_C(0x1),8); }
case UINT32_C(0x10a5c): { /* mov byte ptr [0x6cbf1], 1 */ tick(s,UINT32_C(0x10a5c),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf1))),UINT32_C(0x1),8); }
case UINT32_C(0x10a63): { /* mov byte ptr [0x6cbf7], 1 */ tick(s,UINT32_C(0x10a63),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf7))),UINT32_C(0x1),8); }
case UINT32_C(0x10a6a): { /* mov byte ptr [0x6cbf9], 1 */ tick(s,UINT32_C(0x10a6a),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf9))),UINT32_C(0x1),8); }
case UINT32_C(0x10a71): { /* mov byte ptr [0x6cbfd], 1 */ tick(s,UINT32_C(0x10a71),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbfd))),UINT32_C(0x1),8); }
case UINT32_C(0x10a78): { /* mov byte ptr [0x6cbfe], 1 */ tick(s,UINT32_C(0x10a78),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbfe))),UINT32_C(0x1),8); }
case UINT32_C(0x10a7f): { /* mov byte ptr [0x6cbff], 1 */ tick(s,UINT32_C(0x10a7f),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbff))),UINT32_C(0x1),8); }
case UINT32_C(0x10a86): { /* mov byte ptr [0x6cc00], 1 */ tick(s,UINT32_C(0x10a86),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc00))),UINT32_C(0x1),8); }
case UINT32_C(0x10a8d): { /* mov byte ptr [0x6cc01], 1 */ tick(s,UINT32_C(0x10a8d),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc01))),UINT32_C(0x1),8); }
case UINT32_C(0x10a94): { /* mov byte ptr [0x6cc0c], 1 */ tick(s,UINT32_C(0x10a94),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0c))),UINT32_C(0x1),8); }
case UINT32_C(0x10a9b): { /* mov byte ptr [0x6cc0d], 1 */ tick(s,UINT32_C(0x10a9b),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0d))),UINT32_C(0x1),8); }
case UINT32_C(0x10aa2): { /* mov byte ptr [0x6cc0e], 1 */ tick(s,UINT32_C(0x10aa2),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0e))),UINT32_C(0x1),8); }
case UINT32_C(0x10aa9): { /* mov byte ptr [0x6cc10], 1 */ tick(s,UINT32_C(0x10aa9),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc10))),UINT32_C(0x1),8); }
case UINT32_C(0x10ab0): { /* mov byte ptr [0x6cc12], 1 */ tick(s,UINT32_C(0x10ab0),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc12))),UINT32_C(0x1),8); }
case UINT32_C(0x10ab7): { /* mov byte ptr [0x6cc1a], 1 */ tick(s,UINT32_C(0x10ab7),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc1a))),UINT32_C(0x1),8); }
case UINT32_C(0x10abe): { /* mov byte ptr [0x6cc1b], 1 */ tick(s,UINT32_C(0x10abe),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc1b))),UINT32_C(0x1),8); }
case UINT32_C(0x10ac5): { /* mov byte ptr [0x6cc1d], 1 */ tick(s,UINT32_C(0x10ac5),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc1d))),UINT32_C(0x1),8); }
case UINT32_C(0x10acc): { /* ret  */ tick(s,UINT32_C(0x10acc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x10ad0): { /* cmp byte ptr [0x6cc23], 0 */ tick(s,UINT32_C(0x10ad0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc23))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x10ad7): { /* jne 0x10ae3 */ tick(s,UINT32_C(0x10ad7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10ae3);return;} }
case UINT32_C(0x10ad9): { /* mov dword ptr [0x66e9f], 2 */ tick(s,UINT32_C(0x10ad9),10); wr(s,(sb(s,3)+(UINT32_C(0x66e9f))),UINT32_C(0x2),32); }
case UINT32_C(0x10ae3): { /* mov al, byte ptr [0x66e9f] */ tick(s,UINT32_C(0x10ae3),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66e9f))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10ae8): { /* mov byte ptr [0x66ced], al */ tick(s,UINT32_C(0x10ae8),5); wr(s,(sb(s,3)+(UINT32_C(0x66ced))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x10aed): { /* mov byte ptr [0x66cec], al */ tick(s,UINT32_C(0x10aed),5); wr(s,(sb(s,3)+(UINT32_C(0x66cec))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x10af2): { /* mov byte ptr [0x66ceb], al */ tick(s,UINT32_C(0x10af2),5); wr(s,(sb(s,3)+(UINT32_C(0x66ceb))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x10af7): { /* mov byte ptr [0x66cee], al */ tick(s,UINT32_C(0x10af7),5); wr(s,(sb(s,3)+(UINT32_C(0x66cee))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x10afc): { /* mov byte ptr [0x66cea], al */ tick(s,UINT32_C(0x10afc),5); wr(s,(sb(s,3)+(UINT32_C(0x66cea))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x10b01): { /* ret  */ tick(s,UINT32_C(0x10b01),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x10b04): { /* mov dword ptr [0x66c8c], 0x603c0 */ tick(s,UINT32_C(0x10b04),10); wr(s,(sb(s,3)+(UINT32_C(0x66c8c))),UINT32_C(0x603c0),32); }
case UINT32_C(0x10b0e): { /* mov dword ptr [0x66e92], 0x60268 */ tick(s,UINT32_C(0x10b0e),10); wr(s,(sb(s,3)+(UINT32_C(0x66e92))),UINT32_C(0x60268),32); }
case UINT32_C(0x10b18): { /* mov byte ptr [0x66e0a], 0 */ tick(s,UINT32_C(0x10b18),7); wr(s,(sb(s,3)+(UINT32_C(0x66e0a))),UINT32_C(0x0),8); }
case UINT32_C(0x10b1f): { /* mov byte ptr [0x66cde], 4 */ tick(s,UINT32_C(0x10b1f),7); wr(s,(sb(s,3)+(UINT32_C(0x66cde))),UINT32_C(0x4),8); }
case UINT32_C(0x10b26): { /* mov byte ptr [0x66ce3], 4 */ tick(s,UINT32_C(0x10b26),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce3))),UINT32_C(0x4),8); }
case UINT32_C(0x10b2d): { /* mov byte ptr [0x66ce4], 6 */ tick(s,UINT32_C(0x10b2d),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce4))),UINT32_C(0x6),8); }
case UINT32_C(0x10b34): { /* mov byte ptr [0x66ce8], 2 */ tick(s,UINT32_C(0x10b34),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce8))),UINT32_C(0x2),8); }
case UINT32_C(0x10b3b): { /* mov byte ptr [0x66ce9], 4 */ tick(s,UINT32_C(0x10b3b),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce9))),UINT32_C(0x4),8); }
case UINT32_C(0x10b42): { /* mov byte ptr [0x66cea], 4 */ tick(s,UINT32_C(0x10b42),7); wr(s,(sb(s,3)+(UINT32_C(0x66cea))),UINT32_C(0x4),8); }
case UINT32_C(0x10b49): { /* mov byte ptr [0x66ceb], 4 */ tick(s,UINT32_C(0x10b49),7); wr(s,(sb(s,3)+(UINT32_C(0x66ceb))),UINT32_C(0x4),8); }
case UINT32_C(0x10b50): { /* mov byte ptr [0x66cec], 4 */ tick(s,UINT32_C(0x10b50),7); wr(s,(sb(s,3)+(UINT32_C(0x66cec))),UINT32_C(0x4),8); }
case UINT32_C(0x10b57): { /* mov byte ptr [0x66ced], 4 */ tick(s,UINT32_C(0x10b57),7); wr(s,(sb(s,3)+(UINT32_C(0x66ced))),UINT32_C(0x4),8); }
case UINT32_C(0x10b5e): { /* mov byte ptr [0x66cee], 4 */ tick(s,UINT32_C(0x10b5e),7); wr(s,(sb(s,3)+(UINT32_C(0x66cee))),UINT32_C(0x4),8); }
case UINT32_C(0x10b65): { /* mov byte ptr [0x66cef], 4 */ tick(s,UINT32_C(0x10b65),7); wr(s,(sb(s,3)+(UINT32_C(0x66cef))),UINT32_C(0x4),8); }
case UINT32_C(0x10b6c): { /* mov dword ptr [0x66d1c], 4 */ tick(s,UINT32_C(0x10b6c),10); wr(s,(sb(s,3)+(UINT32_C(0x66d1c))),UINT32_C(0x4),32); }
case UINT32_C(0x10b76): { /* mov dword ptr [0x66d29], 0x7fffffff */ tick(s,UINT32_C(0x10b76),10); wr(s,(sb(s,3)+(UINT32_C(0x66d29))),UINT32_C(0x7fffffff),32); }
case UINT32_C(0x10b80): { /* mov dword ptr [0x66d25], 0x2000 */ tick(s,UINT32_C(0x10b80),10); wr(s,(sb(s,3)+(UINT32_C(0x66d25))),UINT32_C(0x2000),32); }
case UINT32_C(0x10b8a): { /* mov byte ptr [0x6cbdc], 1 */ tick(s,UINT32_C(0x10b8a),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbdc))),UINT32_C(0x1),8); }
case UINT32_C(0x10b91): { /* mov byte ptr [0x6cbe9], 1 */ tick(s,UINT32_C(0x10b91),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbe9))),UINT32_C(0x1),8); }
case UINT32_C(0x10b98): { /* mov byte ptr [0x6cbeb], 1 */ tick(s,UINT32_C(0x10b98),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbeb))),UINT32_C(0x1),8); }
case UINT32_C(0x10b9f): { /* mov byte ptr [0x66df9], 1 */ tick(s,UINT32_C(0x10b9f),7); wr(s,(sb(s,3)+(UINT32_C(0x66df9))),UINT32_C(0x1),8); }
case UINT32_C(0x10ba6): { /* mov byte ptr [0x6cbf0], 1 */ tick(s,UINT32_C(0x10ba6),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf0))),UINT32_C(0x1),8); }
case UINT32_C(0x10bad): { /* mov byte ptr [0x6cbf1], 1 */ tick(s,UINT32_C(0x10bad),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf1))),UINT32_C(0x1),8); }
case UINT32_C(0x10bb4): { /* mov byte ptr [0x6cc0c], 1 */ tick(s,UINT32_C(0x10bb4),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0c))),UINT32_C(0x1),8); }
case UINT32_C(0x10bbb): { /* mov byte ptr [0x6cc0d], 1 */ tick(s,UINT32_C(0x10bbb),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0d))),UINT32_C(0x1),8); }
case UINT32_C(0x10bc2): { /* mov byte ptr [0x6cc0e], 1 */ tick(s,UINT32_C(0x10bc2),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0e))),UINT32_C(0x1),8); }
case UINT32_C(0x10bc9): { /* mov byte ptr [0x6cc12], 1 */ tick(s,UINT32_C(0x10bc9),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc12))),UINT32_C(0x1),8); }
case UINT32_C(0x10bd0): { /* ret  */ tick(s,UINT32_C(0x10bd0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x10bd4): { /* mov dword ptr [0x66c8c], 0x603e8 */ tick(s,UINT32_C(0x10bd4),10); wr(s,(sb(s,3)+(UINT32_C(0x66c8c))),UINT32_C(0x603e8),32); }
case UINT32_C(0x10bde): { /* mov byte ptr [0x66e0a], 0 */ tick(s,UINT32_C(0x10bde),7); wr(s,(sb(s,3)+(UINT32_C(0x66e0a))),UINT32_C(0x0),8); }
case UINT32_C(0x10be5): { /* mov byte ptr [0x66cde], 2 */ tick(s,UINT32_C(0x10be5),7); wr(s,(sb(s,3)+(UINT32_C(0x66cde))),UINT32_C(0x2),8); }
case UINT32_C(0x10bec): { /* mov byte ptr [0x66ce3], 2 */ tick(s,UINT32_C(0x10bec),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce3))),UINT32_C(0x2),8); }
case UINT32_C(0x10bf3): { /* mov byte ptr [0x66ce8], 1 */ tick(s,UINT32_C(0x10bf3),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce8))),UINT32_C(0x1),8); }
case UINT32_C(0x10bfa): { /* mov byte ptr [0x66ce9], 1 */ tick(s,UINT32_C(0x10bfa),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce9))),UINT32_C(0x1),8); }
case UINT32_C(0x10c01): { /* mov byte ptr [0x66cea], 1 */ tick(s,UINT32_C(0x10c01),7); wr(s,(sb(s,3)+(UINT32_C(0x66cea))),UINT32_C(0x1),8); }
case UINT32_C(0x10c08): { /* mov byte ptr [0x66ceb], 1 */ tick(s,UINT32_C(0x10c08),7); wr(s,(sb(s,3)+(UINT32_C(0x66ceb))),UINT32_C(0x1),8); }
case UINT32_C(0x10c0f): { /* mov byte ptr [0x66cec], 1 */ tick(s,UINT32_C(0x10c0f),7); wr(s,(sb(s,3)+(UINT32_C(0x66cec))),UINT32_C(0x1),8); }
case UINT32_C(0x10c16): { /* mov byte ptr [0x66ced], 1 */ tick(s,UINT32_C(0x10c16),7); wr(s,(sb(s,3)+(UINT32_C(0x66ced))),UINT32_C(0x1),8); }
case UINT32_C(0x10c1d): { /* mov byte ptr [0x66cee], 1 */ tick(s,UINT32_C(0x10c1d),7); wr(s,(sb(s,3)+(UINT32_C(0x66cee))),UINT32_C(0x1),8); }
case UINT32_C(0x10c24): { /* mov dword ptr [0x66d29], 0x7fff */ tick(s,UINT32_C(0x10c24),10); wr(s,(sb(s,3)+(UINT32_C(0x66d29))),UINT32_C(0x7fff),32); }
case UINT32_C(0x10c2e): { /* mov dword ptr [0x66d25], 0x2000 */ tick(s,UINT32_C(0x10c2e),10); wr(s,(sb(s,3)+(UINT32_C(0x66d25))),UINT32_C(0x2000),32); }
case UINT32_C(0x10c38): { /* mov byte ptr [0x66e03], 1 */ tick(s,UINT32_C(0x10c38),7); wr(s,(sb(s,3)+(UINT32_C(0x66e03))),UINT32_C(0x1),8); }
case UINT32_C(0x10c3f): { /* mov byte ptr [0x6cbdd], 1 */ tick(s,UINT32_C(0x10c3f),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbdd))),UINT32_C(0x1),8); }
case UINT32_C(0x10c46): { /* mov byte ptr [0x6cbe3], 1 */ tick(s,UINT32_C(0x10c46),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbe3))),UINT32_C(0x1),8); }
case UINT32_C(0x10c4d): { /* mov byte ptr [0x6cbe9], 1 */ tick(s,UINT32_C(0x10c4d),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbe9))),UINT32_C(0x1),8); }
case UINT32_C(0x10c54): { /* mov byte ptr [0x6cbf0], 1 */ tick(s,UINT32_C(0x10c54),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf0))),UINT32_C(0x1),8); }
case UINT32_C(0x10c5b): { /* mov byte ptr [0x6cbf1], 1 */ tick(s,UINT32_C(0x10c5b),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf1))),UINT32_C(0x1),8); }
case UINT32_C(0x10c62): { /* mov byte ptr [0x6cc0c], 1 */ tick(s,UINT32_C(0x10c62),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0c))),UINT32_C(0x1),8); }
case UINT32_C(0x10c69): { /* mov byte ptr [0x6cc12], 1 */ tick(s,UINT32_C(0x10c69),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc12))),UINT32_C(0x1),8); }
case UINT32_C(0x10c70): { /* ret  */ tick(s,UINT32_C(0x10c70),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x10c74): { /* mov dword ptr [0x66c8c], 0x6040c */ tick(s,UINT32_C(0x10c74),10); wr(s,(sb(s,3)+(UINT32_C(0x66c8c))),UINT32_C(0x6040c),32); }
case UINT32_C(0x10c7e): { /* mov byte ptr [0x66e0d], 1 */ tick(s,UINT32_C(0x10c7e),7); wr(s,(sb(s,3)+(UINT32_C(0x66e0d))),UINT32_C(0x1),8); }
case UINT32_C(0x10c85): { /* mov dword ptr [0x66d44], 0x60050 */ tick(s,UINT32_C(0x10c85),10); wr(s,(sb(s,3)+(UINT32_C(0x66d44))),UINT32_C(0x60050),32); }
case UINT32_C(0x10c8f): { /* mov dword ptr [0x66d4c], 0x60050 */ tick(s,UINT32_C(0x10c8f),10); wr(s,(sb(s,3)+(UINT32_C(0x66d4c))),UINT32_C(0x60050),32); }
case UINT32_C(0x10c99): { /* mov dword ptr [0x66d50], 0x60050 */ tick(s,UINT32_C(0x10c99),10); wr(s,(sb(s,3)+(UINT32_C(0x66d50))),UINT32_C(0x60050),32); }
case UINT32_C(0x10ca3): { /* mov byte ptr [0x66cde], 4 */ tick(s,UINT32_C(0x10ca3),7); wr(s,(sb(s,3)+(UINT32_C(0x66cde))),UINT32_C(0x4),8); }
case UINT32_C(0x10caa): { /* mov byte ptr [0x66ce3], 4 */ tick(s,UINT32_C(0x10caa),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce3))),UINT32_C(0x4),8); }
case UINT32_C(0x10cb1): { /* mov byte ptr [0x66ce8], 2 */ tick(s,UINT32_C(0x10cb1),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce8))),UINT32_C(0x2),8); }
case UINT32_C(0x10cb8): { /* mov byte ptr [0x66ce9], 4 */ tick(s,UINT32_C(0x10cb8),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce9))),UINT32_C(0x4),8); }
case UINT32_C(0x10cbf): { /* mov byte ptr [0x66cea], 4 */ tick(s,UINT32_C(0x10cbf),7); wr(s,(sb(s,3)+(UINT32_C(0x66cea))),UINT32_C(0x4),8); }
case UINT32_C(0x10cc6): { /* mov byte ptr [0x66ceb], 4 */ tick(s,UINT32_C(0x10cc6),7); wr(s,(sb(s,3)+(UINT32_C(0x66ceb))),UINT32_C(0x4),8); }
case UINT32_C(0x10ccd): { /* mov byte ptr [0x66cec], 8 */ tick(s,UINT32_C(0x10ccd),7); wr(s,(sb(s,3)+(UINT32_C(0x66cec))),UINT32_C(0x8),8); }
case UINT32_C(0x10cd4): { /* mov byte ptr [0x66ced], 8 */ tick(s,UINT32_C(0x10cd4),7); wr(s,(sb(s,3)+(UINT32_C(0x66ced))),UINT32_C(0x8),8); }
case UINT32_C(0x10cdb): { /* mov byte ptr [0x66cee], 4 */ tick(s,UINT32_C(0x10cdb),7); wr(s,(sb(s,3)+(UINT32_C(0x66cee))),UINT32_C(0x4),8); }
case UINT32_C(0x10ce2): { /* mov byte ptr [0x66d19], 1 */ tick(s,UINT32_C(0x10ce2),7); wr(s,(sb(s,3)+(UINT32_C(0x66d19))),UINT32_C(0x1),8); }
case UINT32_C(0x10ce9): { /* mov byte ptr [0x66d1b], 1 */ tick(s,UINT32_C(0x10ce9),7); wr(s,(sb(s,3)+(UINT32_C(0x66d1b))),UINT32_C(0x1),8); }
case UINT32_C(0x10cf0): { /* mov dword ptr [0x66d29], 0x7fffffff */ tick(s,UINT32_C(0x10cf0),10); wr(s,(sb(s,3)+(UINT32_C(0x66d29))),UINT32_C(0x7fffffff),32); }
case UINT32_C(0x10cfa): { /* mov dword ptr [0x66d25], 0x2000 */ tick(s,UINT32_C(0x10cfa),10); wr(s,(sb(s,3)+(UINT32_C(0x66d25))),UINT32_C(0x2000),32); }
case UINT32_C(0x10d04): { /* mov byte ptr [0x66e04], 1 */ tick(s,UINT32_C(0x10d04),7); wr(s,(sb(s,3)+(UINT32_C(0x66e04))),UINT32_C(0x1),8); }
case UINT32_C(0x10d0b): { /* mov byte ptr [0x6cbd8], 1 */ tick(s,UINT32_C(0x10d0b),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbd8))),UINT32_C(0x1),8); }
case UINT32_C(0x10d12): { /* mov byte ptr [0x6cbd9], 1 */ tick(s,UINT32_C(0x10d12),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbd9))),UINT32_C(0x1),8); }
case UINT32_C(0x10d19): { /* mov byte ptr [0x6cbe1], 1 */ tick(s,UINT32_C(0x10d19),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbe1))),UINT32_C(0x1),8); }
case UINT32_C(0x10d20): { /* mov byte ptr [0x6cbec], 1 */ tick(s,UINT32_C(0x10d20),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbec))),UINT32_C(0x1),8); }
case UINT32_C(0x10d27): { /* mov byte ptr [0x6cbee], 1 */ tick(s,UINT32_C(0x10d27),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbee))),UINT32_C(0x1),8); }
case UINT32_C(0x10d2e): { /* mov byte ptr [0x6cbef], 1 */ tick(s,UINT32_C(0x10d2e),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbef))),UINT32_C(0x1),8); }
case UINT32_C(0x10d35): { /* mov byte ptr [0x6cbf0], 1 */ tick(s,UINT32_C(0x10d35),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf0))),UINT32_C(0x1),8); }
case UINT32_C(0x10d3c): { /* mov byte ptr [0x6cbfb], 1 */ tick(s,UINT32_C(0x10d3c),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbfb))),UINT32_C(0x1),8); }
case UINT32_C(0x10d43): { /* mov byte ptr [0x6cbfd], 1 */ tick(s,UINT32_C(0x10d43),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbfd))),UINT32_C(0x1),8); }
case UINT32_C(0x10d4a): { /* mov byte ptr [0x6cbfe], 1 */ tick(s,UINT32_C(0x10d4a),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbfe))),UINT32_C(0x1),8); }
case UINT32_C(0x10d51): { /* mov byte ptr [0x6cbff], 1 */ tick(s,UINT32_C(0x10d51),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbff))),UINT32_C(0x1),8); }
case UINT32_C(0x10d58): { /* mov byte ptr [0x6cc00], 1 */ tick(s,UINT32_C(0x10d58),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc00))),UINT32_C(0x1),8); }
case UINT32_C(0x10d5f): { /* mov byte ptr [0x6cc0c], 1 */ tick(s,UINT32_C(0x10d5f),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0c))),UINT32_C(0x1),8); }
case UINT32_C(0x10d66): { /* mov byte ptr [0x6cc0d], 1 */ tick(s,UINT32_C(0x10d66),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0d))),UINT32_C(0x1),8); }
case UINT32_C(0x10d6d): { /* mov byte ptr [0x6cc0f], 1 */ tick(s,UINT32_C(0x10d6d),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0f))),UINT32_C(0x1),8); }
case UINT32_C(0x10d74): { /* mov byte ptr [0x6cc10], 1 */ tick(s,UINT32_C(0x10d74),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc10))),UINT32_C(0x1),8); }
case UINT32_C(0x10d7b): { /* mov byte ptr [0x6cc11], 1 */ tick(s,UINT32_C(0x10d7b),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc11))),UINT32_C(0x1),8); }
case UINT32_C(0x10d82): { /* mov eax, eax */ tick(s,UINT32_C(0x10d82),2); s->r[0]=(s->r[0]); }
case UINT32_C(0x10d84): { /* ret  */ tick(s,UINT32_C(0x10d84),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x10d88): { /* mov dword ptr [0x66c8c], 0x603e8 */ tick(s,UINT32_C(0x10d88),10); wr(s,(sb(s,3)+(UINT32_C(0x66c8c))),UINT32_C(0x603e8),32); }
case UINT32_C(0x10d92): { /* mov byte ptr [0x66cde], 4 */ tick(s,UINT32_C(0x10d92),7); wr(s,(sb(s,3)+(UINT32_C(0x66cde))),UINT32_C(0x4),8); }
case UINT32_C(0x10d99): { /* mov byte ptr [0x66ce3], 4 */ tick(s,UINT32_C(0x10d99),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce3))),UINT32_C(0x4),8); }
case UINT32_C(0x10da0): { /* mov byte ptr [0x66ce8], 2 */ tick(s,UINT32_C(0x10da0),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce8))),UINT32_C(0x2),8); }
case UINT32_C(0x10da7): { /* mov byte ptr [0x66ce9], 4 */ tick(s,UINT32_C(0x10da7),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce9))),UINT32_C(0x4),8); }
case UINT32_C(0x10dae): { /* mov byte ptr [0x66cea], 4 */ tick(s,UINT32_C(0x10dae),7); wr(s,(sb(s,3)+(UINT32_C(0x66cea))),UINT32_C(0x4),8); }
case UINT32_C(0x10db5): { /* mov byte ptr [0x66ceb], 4 */ tick(s,UINT32_C(0x10db5),7); wr(s,(sb(s,3)+(UINT32_C(0x66ceb))),UINT32_C(0x4),8); }
case UINT32_C(0x10dbc): { /* mov byte ptr [0x66cec], 4 */ tick(s,UINT32_C(0x10dbc),7); wr(s,(sb(s,3)+(UINT32_C(0x66cec))),UINT32_C(0x4),8); }
case UINT32_C(0x10dc3): { /* mov byte ptr [0x66ced], 4 */ tick(s,UINT32_C(0x10dc3),7); wr(s,(sb(s,3)+(UINT32_C(0x66ced))),UINT32_C(0x4),8); }
case UINT32_C(0x10dca): { /* mov byte ptr [0x66cee], 4 */ tick(s,UINT32_C(0x10dca),7); wr(s,(sb(s,3)+(UINT32_C(0x66cee))),UINT32_C(0x4),8); }
case UINT32_C(0x10dd1): { /* mov dword ptr [0x66d29], 0xffffff */ tick(s,UINT32_C(0x10dd1),10); wr(s,(sb(s,3)+(UINT32_C(0x66d29))),UINT32_C(0xffffff),32); }
case UINT32_C(0x10ddb): { /* mov dword ptr [0x66d25], 0x2000 */ tick(s,UINT32_C(0x10ddb),10); wr(s,(sb(s,3)+(UINT32_C(0x66d25))),UINT32_C(0x2000),32); }
case UINT32_C(0x10de5): { /* mov byte ptr [0x66eac], 1 */ tick(s,UINT32_C(0x10de5),7); wr(s,(sb(s,3)+(UINT32_C(0x66eac))),UINT32_C(0x1),8); }
case UINT32_C(0x10dec): { /* mov byte ptr [0x6cbd8], 1 */ tick(s,UINT32_C(0x10dec),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbd8))),UINT32_C(0x1),8); }
case UINT32_C(0x10df3): { /* mov byte ptr [0x6cbdc], 1 */ tick(s,UINT32_C(0x10df3),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbdc))),UINT32_C(0x1),8); }
case UINT32_C(0x10dfa): { /* mov byte ptr [0x6cbfd], 1 */ tick(s,UINT32_C(0x10dfa),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbfd))),UINT32_C(0x1),8); }
case UINT32_C(0x10e01): { /* mov byte ptr [0x6cbfe], 1 */ tick(s,UINT32_C(0x10e01),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbfe))),UINT32_C(0x1),8); }
case UINT32_C(0x10e08): { /* mov byte ptr [0x6cbff], 1 */ tick(s,UINT32_C(0x10e08),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbff))),UINT32_C(0x1),8); }
case UINT32_C(0x10e0f): { /* mov byte ptr [0x6cc0d], 1 */ tick(s,UINT32_C(0x10e0f),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0d))),UINT32_C(0x1),8); }
case UINT32_C(0x10e16): { /* mov byte ptr [0x6cc10], 1 */ tick(s,UINT32_C(0x10e16),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc10))),UINT32_C(0x1),8); }
case UINT32_C(0x10e1d): { /* mov byte ptr [0x6cc11], 1 */ tick(s,UINT32_C(0x10e1d),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc11))),UINT32_C(0x1),8); }
case UINT32_C(0x10e24): { /* mov byte ptr [0x6cc19], 1 */ tick(s,UINT32_C(0x10e24),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc19))),UINT32_C(0x1),8); }
case UINT32_C(0x10e2b): { /* ret  */ tick(s,UINT32_C(0x10e2b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x10e2c): { /* cmp byte ptr [0x6cc21], 0 */ tick(s,UINT32_C(0x10e2c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc21))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x10e33): { /* je 0x10e8a */ tick(s,UINT32_C(0x10e33),2); if((s->flags&ZF)){s->ip=UINT32_C(0x10e8a);return;} }
case UINT32_C(0x10e35): { /* mov al, byte ptr [0x66c9c] */ tick(s,UINT32_C(0x10e35),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66c9c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10e3a): { /* cmp al, 0x2b */ tick(s,UINT32_C(0x10e3a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x10e3c): { /* jb 0x10e9e */ tick(s,UINT32_C(0x10e3c),2); if((s->flags&CF)){s->ip=UINT32_C(0x10e9e);return;} }
case UINT32_C(0x10e3e): { /* jbe 0x10e67 */ tick(s,UINT32_C(0x10e3e),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x10e67);return;} }
case UINT32_C(0x10e40): { /* cmp al, 0x2f */ tick(s,UINT32_C(0x10e40),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x10e42): { /* jne 0x10e9e */ tick(s,UINT32_C(0x10e42),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x10e9e);return;} }
case UINT32_C(0x10e44): { /* cmp byte ptr [0x66d58], 0 */ tick(s,UINT32_C(0x10e44),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d58))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x10e4b): { /* sete al */ tick(s,UINT32_C(0x10e4b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10e4e): { /* movzx eax, al */ tick(s,UINT32_C(0x10e4e),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x10e51): { /* add eax, 0x2d */ tick(s,UINT32_C(0x10e51),3); uint32_t a=s->r[0],b=UINT32_C(0x2d),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x10e54): { /* push eax */ tick(s,UINT32_C(0x10e54),1); push(s,s->r[0],32); }
case UINT32_C(0x10e55): { /* push 0x1a */ tick(s,UINT32_C(0x10e55),2); push(s,UINT32_C(0x1a),32); }
case UINT32_C(0x10e57): { /* call 0x1ed58 */ tick(s,UINT32_C(0x10e57),5); uint32_t target=UINT32_C(0x1ed58);push(s,UINT32_C(0x10e5c),32);s->ip=target;return; }
case UINT32_C(0x10e5c): { /* add esp, 8 */ tick(s,UINT32_C(0x10e5c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x10e5f): { /* mov byte ptr [0x66d58], 0 */ tick(s,UINT32_C(0x10e5f),7); wr(s,(sb(s,3)+(UINT32_C(0x66d58))),UINT32_C(0x0),8); }
case UINT32_C(0x10e66): { /* ret  */ tick(s,UINT32_C(0x10e66),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x10e67): { /* cmp byte ptr [0x66d58], 0 */ tick(s,UINT32_C(0x10e67),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d58))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x10e6e): { /* sete al */ tick(s,UINT32_C(0x10e6e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10e71): { /* movzx eax, al */ tick(s,UINT32_C(0x10e71),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x10e74): { /* add eax, 0x2d */ tick(s,UINT32_C(0x10e74),3); uint32_t a=s->r[0],b=UINT32_C(0x2d),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x10e77): { /* push eax */ tick(s,UINT32_C(0x10e77),1); push(s,s->r[0],32); }
case UINT32_C(0x10e78): { /* push 0x1b */ tick(s,UINT32_C(0x10e78),2); push(s,UINT32_C(0x1b),32); }
case UINT32_C(0x10e7a): { /* call 0x1ed58 */ tick(s,UINT32_C(0x10e7a),5); uint32_t target=UINT32_C(0x1ed58);push(s,UINT32_C(0x10e7f),32);s->ip=target;return; }
case UINT32_C(0x10e7f): { /* add esp, 8 */ tick(s,UINT32_C(0x10e7f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x10e82): { /* mov byte ptr [0x66d58], 0 */ tick(s,UINT32_C(0x10e82),7); wr(s,(sb(s,3)+(UINT32_C(0x66d58))),UINT32_C(0x0),8); }
case UINT32_C(0x10e89): { /* ret  */ tick(s,UINT32_C(0x10e89),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x10e8a): { /* mov al, byte ptr [0x66c9c] */ tick(s,UINT32_C(0x10e8a),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66c9c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x10e8f): { /* cmp al, 0x2c */ tick(s,UINT32_C(0x10e8f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x10e91): { /* jb 0x10e9e */ tick(s,UINT32_C(0x10e91),2); if((s->flags&CF)){s->ip=UINT32_C(0x10e9e);return;} }
case UINT32_C(0x10e93): { /* cmp al, 0x2d */ tick(s,UINT32_C(0x10e93),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x10e95): { /* ja 0x10e9e */ tick(s,UINT32_C(0x10e95),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x10e9e);return;} }
case UINT32_C(0x10e97): { /* mov byte ptr [0x66d58], 1 */ tick(s,UINT32_C(0x10e97),7); wr(s,(sb(s,3)+(UINT32_C(0x66d58))),UINT32_C(0x1),8); }
case UINT32_C(0x10e9e): { /* ret  */ tick(s,UINT32_C(0x10e9e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x10ea0): { /* mov dword ptr [0x66c8c], 0x6035c */ tick(s,UINT32_C(0x10ea0),10); wr(s,(sb(s,3)+(UINT32_C(0x66c8c))),UINT32_C(0x6035c),32); }
case UINT32_C(0x10eaa): { /* mov dword ptr [0x66e92], 0x60268 */ tick(s,UINT32_C(0x10eaa),10); wr(s,(sb(s,3)+(UINT32_C(0x66e92))),UINT32_C(0x60268),32); }
case UINT32_C(0x10eb4): { /* mov byte ptr [0x66cde], 2 */ tick(s,UINT32_C(0x10eb4),7); wr(s,(sb(s,3)+(UINT32_C(0x66cde))),UINT32_C(0x2),8); }
case UINT32_C(0x10ebb): { /* mov byte ptr [0x66ce3], 2 */ tick(s,UINT32_C(0x10ebb),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce3))),UINT32_C(0x2),8); }
case UINT32_C(0x10ec2): { /* mov byte ptr [0x66ce4], 4 */ tick(s,UINT32_C(0x10ec2),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce4))),UINT32_C(0x4),8); }
case UINT32_C(0x10ec9): { /* mov byte ptr [0x66ce8], 2 */ tick(s,UINT32_C(0x10ec9),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce8))),UINT32_C(0x2),8); }
case UINT32_C(0x10ed0): { /* mov byte ptr [0x66ce9], 2 */ tick(s,UINT32_C(0x10ed0),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce9))),UINT32_C(0x2),8); }
case UINT32_C(0x10ed7): { /* mov byte ptr [0x66cea], 2 */ tick(s,UINT32_C(0x10ed7),7); wr(s,(sb(s,3)+(UINT32_C(0x66cea))),UINT32_C(0x2),8); }
case UINT32_C(0x10ede): { /* mov byte ptr [0x66ceb], 2 */ tick(s,UINT32_C(0x10ede),7); wr(s,(sb(s,3)+(UINT32_C(0x66ceb))),UINT32_C(0x2),8); }
case UINT32_C(0x10ee5): { /* mov byte ptr [0x66cec], 2 */ tick(s,UINT32_C(0x10ee5),7); wr(s,(sb(s,3)+(UINT32_C(0x66cec))),UINT32_C(0x2),8); }
case UINT32_C(0x10eec): { /* mov byte ptr [0x66ced], 2 */ tick(s,UINT32_C(0x10eec),7); wr(s,(sb(s,3)+(UINT32_C(0x66ced))),UINT32_C(0x2),8); }
case UINT32_C(0x10ef3): { /* mov byte ptr [0x66cee], 2 */ tick(s,UINT32_C(0x10ef3),7); wr(s,(sb(s,3)+(UINT32_C(0x66cee))),UINT32_C(0x2),8); }
case UINT32_C(0x10efa): { /* mov byte ptr [0x66cef], 2 */ tick(s,UINT32_C(0x10efa),7); wr(s,(sb(s,3)+(UINT32_C(0x66cef))),UINT32_C(0x2),8); }
case UINT32_C(0x10f01): { /* mov byte ptr [0x66d16], 0 */ tick(s,UINT32_C(0x10f01),7); wr(s,(sb(s,3)+(UINT32_C(0x66d16))),UINT32_C(0x0),8); }
case UINT32_C(0x10f08): { /* mov byte ptr [0x66d19], 1 */ tick(s,UINT32_C(0x10f08),7); wr(s,(sb(s,3)+(UINT32_C(0x66d19))),UINT32_C(0x1),8); }
case UINT32_C(0x10f0f): { /* mov dword ptr [0x66d29], 0x7fff */ tick(s,UINT32_C(0x10f0f),10); wr(s,(sb(s,3)+(UINT32_C(0x66d29))),UINT32_C(0x7fff),32); }
case UINT32_C(0x10f19): { /* mov dword ptr [0x66d25], 0x2000 */ tick(s,UINT32_C(0x10f19),10); wr(s,(sb(s,3)+(UINT32_C(0x66d25))),UINT32_C(0x2000),32); }
case UINT32_C(0x10f23): { /* mov dword ptr [0x66e17], 0x6026c */ tick(s,UINT32_C(0x10f23),10); wr(s,(sb(s,3)+(UINT32_C(0x66e17))),UINT32_C(0x6026c),32); }
case UINT32_C(0x10f2d): { /* mov byte ptr [0x6cbd8], 1 */ tick(s,UINT32_C(0x10f2d),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbd8))),UINT32_C(0x1),8); }
case UINT32_C(0x10f34): { /* mov byte ptr [0x6cbdb], 1 */ tick(s,UINT32_C(0x10f34),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbdb))),UINT32_C(0x1),8); }
case UINT32_C(0x10f3b): { /* mov byte ptr [0x6cbed], 1 */ tick(s,UINT32_C(0x10f3b),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbed))),UINT32_C(0x1),8); }
case UINT32_C(0x10f42): { /* mov byte ptr [0x6cbf0], 1 */ tick(s,UINT32_C(0x10f42),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf0))),UINT32_C(0x1),8); }
case UINT32_C(0x10f49): { /* mov byte ptr [0x6cbf1], 1 */ tick(s,UINT32_C(0x10f49),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf1))),UINT32_C(0x1),8); }
case UINT32_C(0x10f50): { /* mov byte ptr [0x6cbfa], 0 */ tick(s,UINT32_C(0x10f50),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbfa))),UINT32_C(0x0),8); }
case UINT32_C(0x10f57): { /* mov byte ptr [0x6cbfd], 1 */ tick(s,UINT32_C(0x10f57),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbfd))),UINT32_C(0x1),8); }
case UINT32_C(0x10f5e): { /* mov byte ptr [0x6cc04], 1 */ tick(s,UINT32_C(0x10f5e),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc04))),UINT32_C(0x1),8); }
case UINT32_C(0x10f65): { /* mov byte ptr [0x6cc05], 1 */ tick(s,UINT32_C(0x10f65),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc05))),UINT32_C(0x1),8); }
case UINT32_C(0x10f6c): { /* mov byte ptr [0x6cc06], 1 */ tick(s,UINT32_C(0x10f6c),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc06))),UINT32_C(0x1),8); }
case UINT32_C(0x10f73): { /* mov byte ptr [0x6cc07], 1 */ tick(s,UINT32_C(0x10f73),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc07))),UINT32_C(0x1),8); }
case UINT32_C(0x10f7a): { /* mov byte ptr [0x6cc08], 1 */ tick(s,UINT32_C(0x10f7a),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc08))),UINT32_C(0x1),8); }
case UINT32_C(0x10f81): { /* mov byte ptr [0x6cc09], 1 */ tick(s,UINT32_C(0x10f81),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc09))),UINT32_C(0x1),8); }
case UINT32_C(0x10f88): { /* mov byte ptr [0x6cc0d], 1 */ tick(s,UINT32_C(0x10f88),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0d))),UINT32_C(0x1),8); }
case UINT32_C(0x10f8f): { /* mov byte ptr [0x6cc0e], 1 */ tick(s,UINT32_C(0x10f8f),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0e))),UINT32_C(0x1),8); }
case UINT32_C(0x10f96): { /* mov byte ptr [0x6cc10], 1 */ tick(s,UINT32_C(0x10f96),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc10))),UINT32_C(0x1),8); }
case UINT32_C(0x10f9d): { /* mov byte ptr [0x6cc16], 1 */ tick(s,UINT32_C(0x10f9d),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc16))),UINT32_C(0x1),8); }
case UINT32_C(0x10fa4): { /* mov byte ptr [0x6cc12], 1 */ tick(s,UINT32_C(0x10fa4),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc12))),UINT32_C(0x1),8); }
case UINT32_C(0x10fab): { /* mov byte ptr [0x6cc1a], 1 */ tick(s,UINT32_C(0x10fab),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc1a))),UINT32_C(0x1),8); }
case UINT32_C(0x10fb2): { /* mov byte ptr [0x6cc1c], 1 */ tick(s,UINT32_C(0x10fb2),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc1c))),UINT32_C(0x1),8); }
case UINT32_C(0x10fb9): { /* mov byte ptr [0x6cc1f], 1 */ tick(s,UINT32_C(0x10fb9),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc1f))),UINT32_C(0x1),8); }
case UINT32_C(0x10fc0): { /* ret  */ tick(s,UINT32_C(0x10fc0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x10fc4): { /* mov dword ptr [0x66c8c], 0x604ac */ tick(s,UINT32_C(0x10fc4),10); wr(s,(sb(s,3)+(UINT32_C(0x66c8c))),UINT32_C(0x604ac),32); }
case UINT32_C(0x10fce): { /* mov byte ptr [0x66e0d], 1 */ tick(s,UINT32_C(0x10fce),7); wr(s,(sb(s,3)+(UINT32_C(0x66e0d))),UINT32_C(0x1),8); }
case UINT32_C(0x10fd5): { /* mov dword ptr [0x66d44], 0x60050 */ tick(s,UINT32_C(0x10fd5),10); wr(s,(sb(s,3)+(UINT32_C(0x66d44))),UINT32_C(0x60050),32); }
case UINT32_C(0x10fdf): { /* mov dword ptr [0x66d4c], 0x60050 */ tick(s,UINT32_C(0x10fdf),10); wr(s,(sb(s,3)+(UINT32_C(0x66d4c))),UINT32_C(0x60050),32); }
case UINT32_C(0x10fe9): { /* mov dword ptr [0x66d50], 0x60050 */ tick(s,UINT32_C(0x10fe9),10); wr(s,(sb(s,3)+(UINT32_C(0x66d50))),UINT32_C(0x60050),32); }
case UINT32_C(0x10ff3): { /* mov byte ptr [0x66cde], 4 */ tick(s,UINT32_C(0x10ff3),7); wr(s,(sb(s,3)+(UINT32_C(0x66cde))),UINT32_C(0x4),8); }
case UINT32_C(0x10ffa): { /* mov byte ptr [0x66ce3], 4 */ tick(s,UINT32_C(0x10ffa),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce3))),UINT32_C(0x4),8); }
s->ip=UINT32_C(0x11001);return;
default: fail(s,"untranslated instruction address"); }}
