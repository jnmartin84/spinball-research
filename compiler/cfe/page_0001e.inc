static void page_1e(CPU *s) { switch(s->ip) {
case UINT32_C(0x1e002): { /* mov byte ptr [0x66d95], 0 */ tick(s,UINT32_C(0x1e002),7); wr(s,(sb(s,3)+(UINT32_C(0x66d95))),UINT32_C(0x0),8); }
case UINT32_C(0x1e009): { /* mov dword ptr [0x66d96], 0x37 */ tick(s,UINT32_C(0x1e009),10); wr(s,(sb(s,3)+(UINT32_C(0x66d96))),UINT32_C(0x37),32); }
case UINT32_C(0x1e013): { /* mov byte ptr [0x66d9a], 0 */ tick(s,UINT32_C(0x1e013),7); wr(s,(sb(s,3)+(UINT32_C(0x66d9a))),UINT32_C(0x0),8); }
case UINT32_C(0x1e01a): { /* mov byte ptr [0x66d9b], 0 */ tick(s,UINT32_C(0x1e01a),7); wr(s,(sb(s,3)+(UINT32_C(0x66d9b))),UINT32_C(0x0),8); }
case UINT32_C(0x1e021): { /* mov byte ptr [0x66d9c], 1 */ tick(s,UINT32_C(0x1e021),7); wr(s,(sb(s,3)+(UINT32_C(0x66d9c))),UINT32_C(0x1),8); }
case UINT32_C(0x1e028): { /* mov byte ptr [0x66d9d], 0 */ tick(s,UINT32_C(0x1e028),7); wr(s,(sb(s,3)+(UINT32_C(0x66d9d))),UINT32_C(0x0),8); }
case UINT32_C(0x1e02f): { /* mov byte ptr [0x66d9e], 0 */ tick(s,UINT32_C(0x1e02f),7); wr(s,(sb(s,3)+(UINT32_C(0x66d9e))),UINT32_C(0x0),8); }
case UINT32_C(0x1e036): { /* mov byte ptr [0x66d9f], 1 */ tick(s,UINT32_C(0x1e036),7); wr(s,(sb(s,3)+(UINT32_C(0x66d9f))),UINT32_C(0x1),8); }
case UINT32_C(0x1e03d): { /* mov byte ptr [0x66da0], 0 */ tick(s,UINT32_C(0x1e03d),7); wr(s,(sb(s,3)+(UINT32_C(0x66da0))),UINT32_C(0x0),8); }
case UINT32_C(0x1e044): { /* mov byte ptr [0x66da1], 0 */ tick(s,UINT32_C(0x1e044),7); wr(s,(sb(s,3)+(UINT32_C(0x66da1))),UINT32_C(0x0),8); }
case UINT32_C(0x1e04b): { /* mov byte ptr [0x66da2], 0 */ tick(s,UINT32_C(0x1e04b),7); wr(s,(sb(s,3)+(UINT32_C(0x66da2))),UINT32_C(0x0),8); }
case UINT32_C(0x1e052): { /* mov dword ptr [0x66da3], 0 */ tick(s,UINT32_C(0x1e052),10); wr(s,(sb(s,3)+(UINT32_C(0x66da3))),UINT32_C(0x0),32); }
case UINT32_C(0x1e05c): { /* mov dword ptr [0x66da7], 0 */ tick(s,UINT32_C(0x1e05c),10); wr(s,(sb(s,3)+(UINT32_C(0x66da7))),UINT32_C(0x0),32); }
case UINT32_C(0x1e066): { /* mov dword ptr [0x66dab], 0 */ tick(s,UINT32_C(0x1e066),10); wr(s,(sb(s,3)+(UINT32_C(0x66dab))),UINT32_C(0x0),32); }
case UINT32_C(0x1e070): { /* mov dword ptr [0x66daf], 0 */ tick(s,UINT32_C(0x1e070),10); wr(s,(sb(s,3)+(UINT32_C(0x66daf))),UINT32_C(0x0),32); }
case UINT32_C(0x1e07a): { /* mov byte ptr [0x66db3], 1 */ tick(s,UINT32_C(0x1e07a),7); wr(s,(sb(s,3)+(UINT32_C(0x66db3))),UINT32_C(0x1),8); }
case UINT32_C(0x1e081): { /* mov byte ptr [0x66db4], 0 */ tick(s,UINT32_C(0x1e081),7); wr(s,(sb(s,3)+(UINT32_C(0x66db4))),UINT32_C(0x0),8); }
case UINT32_C(0x1e088): { /* mov byte ptr [0x66db5], 1 */ tick(s,UINT32_C(0x1e088),7); wr(s,(sb(s,3)+(UINT32_C(0x66db5))),UINT32_C(0x1),8); }
case UINT32_C(0x1e08f): { /* mov byte ptr [0x66db6], 1 */ tick(s,UINT32_C(0x1e08f),7); wr(s,(sb(s,3)+(UINT32_C(0x66db6))),UINT32_C(0x1),8); }
case UINT32_C(0x1e096): { /* mov byte ptr [0x66db7], 0 */ tick(s,UINT32_C(0x1e096),7); wr(s,(sb(s,3)+(UINT32_C(0x66db7))),UINT32_C(0x0),8); }
case UINT32_C(0x1e09d): { /* mov byte ptr [0x66db8], 0 */ tick(s,UINT32_C(0x1e09d),7); wr(s,(sb(s,3)+(UINT32_C(0x66db8))),UINT32_C(0x0),8); }
case UINT32_C(0x1e0a4): { /* mov dword ptr [0x66db9], 0 */ tick(s,UINT32_C(0x1e0a4),10); wr(s,(sb(s,3)+(UINT32_C(0x66db9))),UINT32_C(0x0),32); }
case UINT32_C(0x1e0ae): { /* mov byte ptr [0x66df9], 0 */ tick(s,UINT32_C(0x1e0ae),7); wr(s,(sb(s,3)+(UINT32_C(0x66df9))),UINT32_C(0x0),8); }
case UINT32_C(0x1e0b5): { /* mov byte ptr [0x66dfa], 0 */ tick(s,UINT32_C(0x1e0b5),7); wr(s,(sb(s,3)+(UINT32_C(0x66dfa))),UINT32_C(0x0),8); }
case UINT32_C(0x1e0bc): { /* mov byte ptr [0x66dfb], 1 */ tick(s,UINT32_C(0x1e0bc),7); wr(s,(sb(s,3)+(UINT32_C(0x66dfb))),UINT32_C(0x1),8); }
case UINT32_C(0x1e0c3): { /* mov byte ptr [0x66dfc], 1 */ tick(s,UINT32_C(0x1e0c3),7); wr(s,(sb(s,3)+(UINT32_C(0x66dfc))),UINT32_C(0x1),8); }
case UINT32_C(0x1e0ca): { /* mov byte ptr [0x66dfd], 0 */ tick(s,UINT32_C(0x1e0ca),7); wr(s,(sb(s,3)+(UINT32_C(0x66dfd))),UINT32_C(0x0),8); }
case UINT32_C(0x1e0d1): { /* mov byte ptr [0x66dfe], 0 */ tick(s,UINT32_C(0x1e0d1),7); wr(s,(sb(s,3)+(UINT32_C(0x66dfe))),UINT32_C(0x0),8); }
case UINT32_C(0x1e0d8): { /* mov byte ptr [0x66dff], 0 */ tick(s,UINT32_C(0x1e0d8),7); wr(s,(sb(s,3)+(UINT32_C(0x66dff))),UINT32_C(0x0),8); }
case UINT32_C(0x1e0df): { /* mov byte ptr [0x66e00], 0 */ tick(s,UINT32_C(0x1e0df),7); wr(s,(sb(s,3)+(UINT32_C(0x66e00))),UINT32_C(0x0),8); }
case UINT32_C(0x1e0e6): { /* mov byte ptr [0x66e01], 0 */ tick(s,UINT32_C(0x1e0e6),7); wr(s,(sb(s,3)+(UINT32_C(0x66e01))),UINT32_C(0x0),8); }
case UINT32_C(0x1e0ed): { /* mov byte ptr [0x66e02], 0 */ tick(s,UINT32_C(0x1e0ed),7); wr(s,(sb(s,3)+(UINT32_C(0x66e02))),UINT32_C(0x0),8); }
case UINT32_C(0x1e0f4): { /* mov byte ptr [0x66e03], 0 */ tick(s,UINT32_C(0x1e0f4),7); wr(s,(sb(s,3)+(UINT32_C(0x66e03))),UINT32_C(0x0),8); }
case UINT32_C(0x1e0fb): { /* mov byte ptr [0x66e04], 0 */ tick(s,UINT32_C(0x1e0fb),7); wr(s,(sb(s,3)+(UINT32_C(0x66e04))),UINT32_C(0x0),8); }
case UINT32_C(0x1e102): { /* mov byte ptr [0x66e05], 0 */ tick(s,UINT32_C(0x1e102),7); wr(s,(sb(s,3)+(UINT32_C(0x66e05))),UINT32_C(0x0),8); }
case UINT32_C(0x1e109): { /* mov byte ptr [0x66e06], 0 */ tick(s,UINT32_C(0x1e109),7); wr(s,(sb(s,3)+(UINT32_C(0x66e06))),UINT32_C(0x0),8); }
case UINT32_C(0x1e110): { /* mov byte ptr [0x66e07], 0 */ tick(s,UINT32_C(0x1e110),7); wr(s,(sb(s,3)+(UINT32_C(0x66e07))),UINT32_C(0x0),8); }
case UINT32_C(0x1e117): { /* mov byte ptr [0x66e08], 0 */ tick(s,UINT32_C(0x1e117),7); wr(s,(sb(s,3)+(UINT32_C(0x66e08))),UINT32_C(0x0),8); }
case UINT32_C(0x1e11e): { /* mov byte ptr [0x66e0b], 0 */ tick(s,UINT32_C(0x1e11e),7); wr(s,(sb(s,3)+(UINT32_C(0x66e0b))),UINT32_C(0x0),8); }
case UINT32_C(0x1e125): { /* mov byte ptr [0x66e0c], 0 */ tick(s,UINT32_C(0x1e125),7); wr(s,(sb(s,3)+(UINT32_C(0x66e0c))),UINT32_C(0x0),8); }
case UINT32_C(0x1e12c): { /* mov byte ptr [0x6cbfa], 1 */ tick(s,UINT32_C(0x1e12c),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbfa))),UINT32_C(0x1),8); }
case UINT32_C(0x1e133): { /* mov byte ptr [0x66e0d], 0 */ tick(s,UINT32_C(0x1e133),7); wr(s,(sb(s,3)+(UINT32_C(0x66e0d))),UINT32_C(0x0),8); }
case UINT32_C(0x1e13a): { /* mov dword ptr [0x66e0e], 0x60ca4 */ tick(s,UINT32_C(0x1e13a),10); wr(s,(sb(s,3)+(UINT32_C(0x66e0e))),UINT32_C(0x60ca4),32); }
case UINT32_C(0x1e144): { /* mov dword ptr [0x66e12], 0x60ca4 */ tick(s,UINT32_C(0x1e144),10); wr(s,(sb(s,3)+(UINT32_C(0x66e12))),UINT32_C(0x60ca4),32); }
case UINT32_C(0x1e14e): { /* mov byte ptr [0x66e16], 0 */ tick(s,UINT32_C(0x1e14e),7); wr(s,(sb(s,3)+(UINT32_C(0x66e16))),UINT32_C(0x0),8); }
case UINT32_C(0x1e155): { /* mov dword ptr [0x66e17], 0x60ca8 */ tick(s,UINT32_C(0x1e155),10); wr(s,(sb(s,3)+(UINT32_C(0x66e17))),UINT32_C(0x60ca8),32); }
case UINT32_C(0x1e15f): { /* mov byte ptr [0x6cc0a], 1 */ tick(s,UINT32_C(0x1e15f),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0a))),UINT32_C(0x1),8); }
case UINT32_C(0x1e166): { /* mov byte ptr [0x6cc0b], 0 */ tick(s,UINT32_C(0x1e166),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0b))),UINT32_C(0x0),8); }
case UINT32_C(0x1e16d): { /* mov dword ptr [0x66e1b], 0 */ tick(s,UINT32_C(0x1e16d),10); wr(s,(sb(s,3)+(UINT32_C(0x66e1b))),UINT32_C(0x0),32); }
case UINT32_C(0x1e177): { /* mov dword ptr [0x66e1f], 0 */ tick(s,UINT32_C(0x1e177),10); wr(s,(sb(s,3)+(UINT32_C(0x66e1f))),UINT32_C(0x0),32); }
case UINT32_C(0x1e181): { /* mov dword ptr [0x66e23], 0 */ tick(s,UINT32_C(0x1e181),10); wr(s,(sb(s,3)+(UINT32_C(0x66e23))),UINT32_C(0x0),32); }
case UINT32_C(0x1e18b): { /* mov dword ptr [0x66e27], 0 */ tick(s,UINT32_C(0x1e18b),10); wr(s,(sb(s,3)+(UINT32_C(0x66e27))),UINT32_C(0x0),32); }
case UINT32_C(0x1e195): { /* mov dword ptr [0x66e2b], 0 */ tick(s,UINT32_C(0x1e195),10); wr(s,(sb(s,3)+(UINT32_C(0x66e2b))),UINT32_C(0x0),32); }
case UINT32_C(0x1e19f): { /* mov dword ptr [0x66e2f], 0 */ tick(s,UINT32_C(0x1e19f),10); wr(s,(sb(s,3)+(UINT32_C(0x66e2f))),UINT32_C(0x0),32); }
case UINT32_C(0x1e1a9): { /* mov dword ptr [0x66e33], 0 */ tick(s,UINT32_C(0x1e1a9),10); wr(s,(sb(s,3)+(UINT32_C(0x66e33))),UINT32_C(0x0),32); }
case UINT32_C(0x1e1b3): { /* mov dword ptr [0x66e37], 0 */ tick(s,UINT32_C(0x1e1b3),10); wr(s,(sb(s,3)+(UINT32_C(0x66e37))),UINT32_C(0x0),32); }
case UINT32_C(0x1e1bd): { /* mov dword ptr [0x66e3b], 0 */ tick(s,UINT32_C(0x1e1bd),10); wr(s,(sb(s,3)+(UINT32_C(0x66e3b))),UINT32_C(0x0),32); }
case UINT32_C(0x1e1c7): { /* mov dword ptr [0x66e3f], 0 */ tick(s,UINT32_C(0x1e1c7),10); wr(s,(sb(s,3)+(UINT32_C(0x66e3f))),UINT32_C(0x0),32); }
case UINT32_C(0x1e1d1): { /* mov byte ptr [0x66e43], 0 */ tick(s,UINT32_C(0x1e1d1),7); wr(s,(sb(s,3)+(UINT32_C(0x66e43))),UINT32_C(0x0),8); }
case UINT32_C(0x1e1d8): { /* mov byte ptr [0x66e44], 1 */ tick(s,UINT32_C(0x1e1d8),7); wr(s,(sb(s,3)+(UINT32_C(0x66e44))),UINT32_C(0x1),8); }
case UINT32_C(0x1e1df): { /* mov byte ptr [0x66e45], 0 */ tick(s,UINT32_C(0x1e1df),7); wr(s,(sb(s,3)+(UINT32_C(0x66e45))),UINT32_C(0x0),8); }
case UINT32_C(0x1e1e6): { /* mov byte ptr [0x66e46], 0 */ tick(s,UINT32_C(0x1e1e6),7); wr(s,(sb(s,3)+(UINT32_C(0x66e46))),UINT32_C(0x0),8); }
case UINT32_C(0x1e1ed): { /* mov byte ptr [0x66e47], 0 */ tick(s,UINT32_C(0x1e1ed),7); wr(s,(sb(s,3)+(UINT32_C(0x66e47))),UINT32_C(0x0),8); }
case UINT32_C(0x1e1f4): { /* mov byte ptr [0x66e48], 0 */ tick(s,UINT32_C(0x1e1f4),7); wr(s,(sb(s,3)+(UINT32_C(0x66e48))),UINT32_C(0x0),8); }
case UINT32_C(0x1e1fb): { /* mov byte ptr [0x66e49], 1 */ tick(s,UINT32_C(0x1e1fb),7); wr(s,(sb(s,3)+(UINT32_C(0x66e49))),UINT32_C(0x1),8); }
case UINT32_C(0x1e202): { /* mov byte ptr [0x66e4a], 1 */ tick(s,UINT32_C(0x1e202),7); wr(s,(sb(s,3)+(UINT32_C(0x66e4a))),UINT32_C(0x1),8); }
case UINT32_C(0x1e209): { /* mov byte ptr [0x66e4b], 0 */ tick(s,UINT32_C(0x1e209),7); wr(s,(sb(s,3)+(UINT32_C(0x66e4b))),UINT32_C(0x0),8); }
case UINT32_C(0x1e210): { /* mov byte ptr [0x66e4c], 0 */ tick(s,UINT32_C(0x1e210),7); wr(s,(sb(s,3)+(UINT32_C(0x66e4c))),UINT32_C(0x0),8); }
case UINT32_C(0x1e217): { /* mov byte ptr [0x66e4d], 0 */ tick(s,UINT32_C(0x1e217),7); wr(s,(sb(s,3)+(UINT32_C(0x66e4d))),UINT32_C(0x0),8); }
case UINT32_C(0x1e21e): { /* mov byte ptr [0x66e4e], 0 */ tick(s,UINT32_C(0x1e21e),7); wr(s,(sb(s,3)+(UINT32_C(0x66e4e))),UINT32_C(0x0),8); }
case UINT32_C(0x1e225): { /* mov byte ptr [0x66e4f], 0 */ tick(s,UINT32_C(0x1e225),7); wr(s,(sb(s,3)+(UINT32_C(0x66e4f))),UINT32_C(0x0),8); }
case UINT32_C(0x1e22c): { /* mov byte ptr [0x66e50], 0 */ tick(s,UINT32_C(0x1e22c),7); wr(s,(sb(s,3)+(UINT32_C(0x66e50))),UINT32_C(0x0),8); }
case UINT32_C(0x1e233): { /* mov byte ptr [0x66e51], 1 */ tick(s,UINT32_C(0x1e233),7); wr(s,(sb(s,3)+(UINT32_C(0x66e51))),UINT32_C(0x1),8); }
case UINT32_C(0x1e23a): { /* mov dword ptr [0x66e52], 0x14 */ tick(s,UINT32_C(0x1e23a),10); wr(s,(sb(s,3)+(UINT32_C(0x66e52))),UINT32_C(0x14),32); }
case UINT32_C(0x1e244): { /* mov byte ptr [0x66e56], 0x49 */ tick(s,UINT32_C(0x1e244),7); wr(s,(sb(s,3)+(UINT32_C(0x66e56))),UINT32_C(0x49),8); }
case UINT32_C(0x1e24b): { /* mov byte ptr [0x66e57], 0 */ tick(s,UINT32_C(0x1e24b),7); wr(s,(sb(s,3)+(UINT32_C(0x66e57))),UINT32_C(0x0),8); }
case UINT32_C(0x1e252): { /* mov byte ptr [0x66e58], 0 */ tick(s,UINT32_C(0x1e252),7); wr(s,(sb(s,3)+(UINT32_C(0x66e58))),UINT32_C(0x0),8); }
case UINT32_C(0x1e259): { /* mov dword ptr [0x66e59], 0 */ tick(s,UINT32_C(0x1e259),10); wr(s,(sb(s,3)+(UINT32_C(0x66e59))),UINT32_C(0x0),32); }
case UINT32_C(0x1e263): { /* mov byte ptr [0x66e5d], 0 */ tick(s,UINT32_C(0x1e263),7); wr(s,(sb(s,3)+(UINT32_C(0x66e5d))),UINT32_C(0x0),8); }
case UINT32_C(0x1e26a): { /* mov dword ptr [0x66e5e], 0 */ tick(s,UINT32_C(0x1e26a),10); wr(s,(sb(s,3)+(UINT32_C(0x66e5e))),UINT32_C(0x0),32); }
case UINT32_C(0x1e274): { /* mov dword ptr [0x66e62], 0 */ tick(s,UINT32_C(0x1e274),10); wr(s,(sb(s,3)+(UINT32_C(0x66e62))),UINT32_C(0x0),32); }
case UINT32_C(0x1e27e): { /* mov dword ptr [0x66e66], 0 */ tick(s,UINT32_C(0x1e27e),10); wr(s,(sb(s,3)+(UINT32_C(0x66e66))),UINT32_C(0x0),32); }
case UINT32_C(0x1e288): { /* mov dword ptr [0x66e6a], 0 */ tick(s,UINT32_C(0x1e288),10); wr(s,(sb(s,3)+(UINT32_C(0x66e6a))),UINT32_C(0x0),32); }
case UINT32_C(0x1e292): { /* mov byte ptr [0x66e6e], 0 */ tick(s,UINT32_C(0x1e292),7); wr(s,(sb(s,3)+(UINT32_C(0x66e6e))),UINT32_C(0x0),8); }
case UINT32_C(0x1e299): { /* mov byte ptr [0x66e6f], 0 */ tick(s,UINT32_C(0x1e299),7); wr(s,(sb(s,3)+(UINT32_C(0x66e6f))),UINT32_C(0x0),8); }
case UINT32_C(0x1e2a0): { /* mov byte ptr [0x66e70], 0 */ tick(s,UINT32_C(0x1e2a0),7); wr(s,(sb(s,3)+(UINT32_C(0x66e70))),UINT32_C(0x0),8); }
case UINT32_C(0x1e2a7): { /* mov dword ptr [0x66e71], 0 */ tick(s,UINT32_C(0x1e2a7),10); wr(s,(sb(s,3)+(UINT32_C(0x66e71))),UINT32_C(0x0),32); }
case UINT32_C(0x1e2b1): { /* mov dword ptr [0x66e75], 0 */ tick(s,UINT32_C(0x1e2b1),10); wr(s,(sb(s,3)+(UINT32_C(0x66e75))),UINT32_C(0x0),32); }
case UINT32_C(0x1e2bb): { /* mov dword ptr [0x66e79], 0 */ tick(s,UINT32_C(0x1e2bb),10); wr(s,(sb(s,3)+(UINT32_C(0x66e79))),UINT32_C(0x0),32); }
case UINT32_C(0x1e2c5): { /* mov byte ptr [0x66e7d], 0 */ tick(s,UINT32_C(0x1e2c5),7); wr(s,(sb(s,3)+(UINT32_C(0x66e7d))),UINT32_C(0x0),8); }
case UINT32_C(0x1e2cc): { /* mov dword ptr [0x66e7e], 0 */ tick(s,UINT32_C(0x1e2cc),10); wr(s,(sb(s,3)+(UINT32_C(0x66e7e))),UINT32_C(0x0),32); }
case UINT32_C(0x1e2d6): { /* mov dword ptr [0x66e82], 0 */ tick(s,UINT32_C(0x1e2d6),10); wr(s,(sb(s,3)+(UINT32_C(0x66e82))),UINT32_C(0x0),32); }
case UINT32_C(0x1e2e0): { /* mov byte ptr [0x66e86], 0 */ tick(s,UINT32_C(0x1e2e0),7); wr(s,(sb(s,3)+(UINT32_C(0x66e86))),UINT32_C(0x0),8); }
case UINT32_C(0x1e2e7): { /* mov byte ptr [0x66e87], 1 */ tick(s,UINT32_C(0x1e2e7),7); wr(s,(sb(s,3)+(UINT32_C(0x66e87))),UINT32_C(0x1),8); }
case UINT32_C(0x1e2ee): { /* mov dword ptr [0x66e88], 0 */ tick(s,UINT32_C(0x1e2ee),10); wr(s,(sb(s,3)+(UINT32_C(0x66e88))),UINT32_C(0x0),32); }
case UINT32_C(0x1e2f8): { /* mov dword ptr [0x66e8c], 0 */ tick(s,UINT32_C(0x1e2f8),10); wr(s,(sb(s,3)+(UINT32_C(0x66e8c))),UINT32_C(0x0),32); }
case UINT32_C(0x1e302): { /* mov byte ptr [0x66e90], 0 */ tick(s,UINT32_C(0x1e302),7); wr(s,(sb(s,3)+(UINT32_C(0x66e90))),UINT32_C(0x0),8); }
case UINT32_C(0x1e309): { /* mov byte ptr [0x66e91], 0 */ tick(s,UINT32_C(0x1e309),7); wr(s,(sb(s,3)+(UINT32_C(0x66e91))),UINT32_C(0x0),8); }
case UINT32_C(0x1e310): { /* mov dword ptr [0x66e92], 0x60c98 */ tick(s,UINT32_C(0x1e310),10); wr(s,(sb(s,3)+(UINT32_C(0x66e92))),UINT32_C(0x60c98),32); }
case UINT32_C(0x1e31a): { /* mov dword ptr [0x66e96], 0xffff */ tick(s,UINT32_C(0x1e31a),10); wr(s,(sb(s,3)+(UINT32_C(0x66e96))),UINT32_C(0xffff),32); }
case UINT32_C(0x1e324): { /* mov dword ptr [0x66e9a], 1 */ tick(s,UINT32_C(0x1e324),10); wr(s,(sb(s,3)+(UINT32_C(0x66e9a))),UINT32_C(0x1),32); }
case UINT32_C(0x1e32e): { /* mov byte ptr [0x66e9e], 0 */ tick(s,UINT32_C(0x1e32e),7); wr(s,(sb(s,3)+(UINT32_C(0x66e9e))),UINT32_C(0x0),8); }
case UINT32_C(0x1e335): { /* mov dword ptr [0x66e9f], 0 */ tick(s,UINT32_C(0x1e335),10); wr(s,(sb(s,3)+(UINT32_C(0x66e9f))),UINT32_C(0x0),32); }
case UINT32_C(0x1e33f): { /* mov byte ptr [0x66ea3], 1 */ tick(s,UINT32_C(0x1e33f),7); wr(s,(sb(s,3)+(UINT32_C(0x66ea3))),UINT32_C(0x1),8); }
case UINT32_C(0x1e346): { /* mov byte ptr [0x66ea4], 4 */ tick(s,UINT32_C(0x1e346),7); wr(s,(sb(s,3)+(UINT32_C(0x66ea4))),UINT32_C(0x4),8); }
case UINT32_C(0x1e34d): { /* mov byte ptr [0x66ea5], 0 */ tick(s,UINT32_C(0x1e34d),7); wr(s,(sb(s,3)+(UINT32_C(0x66ea5))),UINT32_C(0x0),8); }
case UINT32_C(0x1e354): { /* mov byte ptr [0x66ea6], 0 */ tick(s,UINT32_C(0x1e354),7); wr(s,(sb(s,3)+(UINT32_C(0x66ea6))),UINT32_C(0x0),8); }
case UINT32_C(0x1e35b): { /* push dword ptr [0x66c7c] */ tick(s,UINT32_C(0x1e35b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c7c))),32),32); }
case UINT32_C(0x1e361): { /* push 0x60cac */ tick(s,UINT32_C(0x1e361),5); push(s,UINT32_C(0x60cac),32); }
case UINT32_C(0x1e366): { /* call 0x35110 */ tick(s,UINT32_C(0x1e366),5); uint32_t target=UINT32_C(0x35110);push(s,UINT32_C(0x1e36b),32);s->ip=target;return; }
case UINT32_C(0x1e36b): { /* add esp, 8 */ tick(s,UINT32_C(0x1e36b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1e36e): { /* mov dword ptr [0x66ea7], eax */ tick(s,UINT32_C(0x1e36e),5); wr(s,(sb(s,3)+(UINT32_C(0x66ea7))),s->r[0],32); }
case UINT32_C(0x1e373): { /* mov byte ptr [0x66eab], 0 */ tick(s,UINT32_C(0x1e373),7); wr(s,(sb(s,3)+(UINT32_C(0x66eab))),UINT32_C(0x0),8); }
case UINT32_C(0x1e37a): { /* mov byte ptr [0x66eac], 0 */ tick(s,UINT32_C(0x1e37a),7); wr(s,(sb(s,3)+(UINT32_C(0x66eac))),UINT32_C(0x0),8); }
case UINT32_C(0x1e381): { /* mov dword ptr [0x66e17], 0x60c7c */ tick(s,UINT32_C(0x1e381),10); wr(s,(sb(s,3)+(UINT32_C(0x66e17))),UINT32_C(0x60c7c),32); }
case UINT32_C(0x1e38b): { /* ret  */ tick(s,UINT32_C(0x1e38b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1e38c): { /* push ebx */ tick(s,UINT32_C(0x1e38c),1); push(s,s->r[3],32); }
case UINT32_C(0x1e38d): { /* call dword ptr [0x66c84] */ tick(s,UINT32_C(0x1e38d),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x66c84))),32);push(s,UINT32_C(0x1e393),32);s->ip=target;return; }
case UINT32_C(0x1e393): { /* cmp byte ptr [0x66dfd], 0 */ tick(s,UINT32_C(0x1e393),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66dfd))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e39a): { /* je 0x1e3d6 */ tick(s,UINT32_C(0x1e39a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e3d6);return;} }
case UINT32_C(0x1e39c): { /* push 0x60cbc */ tick(s,UINT32_C(0x1e39c),5); push(s,UINT32_C(0x60cbc),32); }
case UINT32_C(0x1e3a1): { /* push 0x60cc0 */ tick(s,UINT32_C(0x1e3a1),5); push(s,UINT32_C(0x60cc0),32); }
case UINT32_C(0x1e3a6): { /* call 0x35110 */ tick(s,UINT32_C(0x1e3a6),5); uint32_t target=UINT32_C(0x35110);push(s,UINT32_C(0x1e3ab),32);s->ip=target;return; }
case UINT32_C(0x1e3ab): { /* add esp, 8 */ tick(s,UINT32_C(0x1e3ab),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1e3ae): { /* mov dword ptr [0x66c88], eax */ tick(s,UINT32_C(0x1e3ae),5); wr(s,(sb(s,3)+(UINT32_C(0x66c88))),s->r[0],32); }
case UINT32_C(0x1e3b3): { /* mov byte ptr [0x66d16], 0 */ tick(s,UINT32_C(0x1e3b3),7); wr(s,(sb(s,3)+(UINT32_C(0x66d16))),UINT32_C(0x0),8); }
case UINT32_C(0x1e3ba): { /* cmp byte ptr [0x66e0c], 0 */ tick(s,UINT32_C(0x1e3ba),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e0c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e3c1): { /* je 0x1e3d6 */ tick(s,UINT32_C(0x1e3c1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e3d6);return;} }
case UINT32_C(0x1e3c3): { /* push 0x36 */ tick(s,UINT32_C(0x1e3c3),2); push(s,UINT32_C(0x36),32); }
case UINT32_C(0x1e3c5): { /* push 0x35 */ tick(s,UINT32_C(0x1e3c5),2); push(s,UINT32_C(0x35),32); }
case UINT32_C(0x1e3c7): { /* call 0x1ed58 */ tick(s,UINT32_C(0x1e3c7),5); uint32_t target=UINT32_C(0x1ed58);push(s,UINT32_C(0x1e3cc),32);s->ip=target;return; }
case UINT32_C(0x1e3cc): { /* add esp, 8 */ tick(s,UINT32_C(0x1e3cc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1e3cf): { /* mov byte ptr [0x66e0c], 0 */ tick(s,UINT32_C(0x1e3cf),7); wr(s,(sb(s,3)+(UINT32_C(0x66e0c))),UINT32_C(0x0),8); }
case UINT32_C(0x1e3d6): { /* cmp dword ptr [0x6f150], 0 */ tick(s,UINT32_C(0x1e3d6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f150))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e3dd): { /* je 0x1e3e9 */ tick(s,UINT32_C(0x1e3dd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e3e9);return;} }
case UINT32_C(0x1e3df): { /* mov eax, dword ptr [0x6f150] */ tick(s,UINT32_C(0x1e3df),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f150))),32)); }
case UINT32_C(0x1e3e4): { /* mov dword ptr [0x66c8c], eax */ tick(s,UINT32_C(0x1e3e4),5); wr(s,(sb(s,3)+(UINT32_C(0x66c8c))),s->r[0],32); }
case UINT32_C(0x1e3e9): { /* mov al, byte ptr [0x66cdd] */ tick(s,UINT32_C(0x1e3e9),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66cdd))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e3ee): { /* cmp al, 2 */ tick(s,UINT32_C(0x1e3ee),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e3f0): { /* jb 0x1e3f8 */ tick(s,UINT32_C(0x1e3f0),2); if((s->flags&CF)){s->ip=UINT32_C(0x1e3f8);return;} }
case UINT32_C(0x1e3f2): { /* jbe 0x1e3f8 */ tick(s,UINT32_C(0x1e3f2),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1e3f8);return;} }
case UINT32_C(0x1e3f4): { /* cmp al, 4 */ tick(s,UINT32_C(0x1e3f4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e3f6): { /* je 0x1e418 */ tick(s,UINT32_C(0x1e3f6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e418);return;} }
case UINT32_C(0x1e3f8): { /* mov dword ptr [0x66cf2], 0xffff8000 */ tick(s,UINT32_C(0x1e3f8),10); wr(s,(sb(s,3)+(UINT32_C(0x66cf2))),UINT32_C(0xffff8000),32); }
case UINT32_C(0x1e402): { /* mov dword ptr [0x66cf6], 0x7fff */ tick(s,UINT32_C(0x1e402),10); wr(s,(sb(s,3)+(UINT32_C(0x66cf6))),UINT32_C(0x7fff),32); }
case UINT32_C(0x1e40c): { /* mov dword ptr [0x66d0a], 0xffff */ tick(s,UINT32_C(0x1e40c),10); wr(s,(sb(s,3)+(UINT32_C(0x66d0a))),UINT32_C(0xffff),32); }
case UINT32_C(0x1e416): { /* jmp 0x1e436 */ tick(s,UINT32_C(0x1e416),2); s->ip=UINT32_C(0x1e436);return; }
case UINT32_C(0x1e418): { /* mov dword ptr [0x66cf2], 0x80000000 */ tick(s,UINT32_C(0x1e418),10); wr(s,(sb(s,3)+(UINT32_C(0x66cf2))),UINT32_C(0x80000000),32); }
case UINT32_C(0x1e422): { /* mov dword ptr [0x66cf6], 0x7fffffff */ tick(s,UINT32_C(0x1e422),10); wr(s,(sb(s,3)+(UINT32_C(0x66cf6))),UINT32_C(0x7fffffff),32); }
case UINT32_C(0x1e42c): { /* mov dword ptr [0x66d0a], 0xffffffff */ tick(s,UINT32_C(0x1e42c),10); wr(s,(sb(s,3)+(UINT32_C(0x66d0a))),UINT32_C(0xffffffff),32); }
case UINT32_C(0x1e436): { /* mov al, byte ptr [0x66cde] */ tick(s,UINT32_C(0x1e436),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66cde))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e43b): { /* cmp al, 2 */ tick(s,UINT32_C(0x1e43b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e43d): { /* jb 0x1e445 */ tick(s,UINT32_C(0x1e43d),2); if((s->flags&CF)){s->ip=UINT32_C(0x1e445);return;} }
case UINT32_C(0x1e43f): { /* jbe 0x1e445 */ tick(s,UINT32_C(0x1e43f),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1e445);return;} }
case UINT32_C(0x1e441): { /* cmp al, 4 */ tick(s,UINT32_C(0x1e441),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e443): { /* je 0x1e465 */ tick(s,UINT32_C(0x1e443),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e465);return;} }
case UINT32_C(0x1e445): { /* mov dword ptr [0x66cfa], 0xffff8000 */ tick(s,UINT32_C(0x1e445),10); wr(s,(sb(s,3)+(UINT32_C(0x66cfa))),UINT32_C(0xffff8000),32); }
case UINT32_C(0x1e44f): { /* mov dword ptr [0x66cfe], 0x7fff */ tick(s,UINT32_C(0x1e44f),10); wr(s,(sb(s,3)+(UINT32_C(0x66cfe))),UINT32_C(0x7fff),32); }
case UINT32_C(0x1e459): { /* mov dword ptr [0x66d0e], 0xffff */ tick(s,UINT32_C(0x1e459),10); wr(s,(sb(s,3)+(UINT32_C(0x66d0e))),UINT32_C(0xffff),32); }
case UINT32_C(0x1e463): { /* jmp 0x1e496 */ tick(s,UINT32_C(0x1e463),2); s->ip=UINT32_C(0x1e496);return; }
case UINT32_C(0x1e465): { /* mov dword ptr [0x66cfa], 0x80000000 */ tick(s,UINT32_C(0x1e465),10); wr(s,(sb(s,3)+(UINT32_C(0x66cfa))),UINT32_C(0x80000000),32); }
case UINT32_C(0x1e46f): { /* mov dword ptr [0x66cfe], 0x7fffffff */ tick(s,UINT32_C(0x1e46f),10); wr(s,(sb(s,3)+(UINT32_C(0x66cfe))),UINT32_C(0x7fffffff),32); }
case UINT32_C(0x1e479): { /* mov dword ptr [0x66d0e], 0xffffffff */ tick(s,UINT32_C(0x1e479),10); wr(s,(sb(s,3)+(UINT32_C(0x66d0e))),UINT32_C(0xffffffff),32); }
case UINT32_C(0x1e483): { /* cmp dword ptr [0x66e9f], 0 */ tick(s,UINT32_C(0x1e483),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e9f))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e48a): { /* je 0x1e496 */ tick(s,UINT32_C(0x1e48a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e496);return;} }
case UINT32_C(0x1e48c): { /* mov al, byte ptr [0x66e9f] */ tick(s,UINT32_C(0x1e48c),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66e9f))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e491): { /* mov byte ptr [0x66ce9], al */ tick(s,UINT32_C(0x1e491),5); wr(s,(sb(s,3)+(UINT32_C(0x66ce9))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e496): { /* mov al, byte ptr [0x66cdf] */ tick(s,UINT32_C(0x1e496),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66cdf))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e49b): { /* cmp al, 2 */ tick(s,UINT32_C(0x1e49b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e49d): { /* jb 0x1e4a5 */ tick(s,UINT32_C(0x1e49d),2); if((s->flags&CF)){s->ip=UINT32_C(0x1e4a5);return;} }
case UINT32_C(0x1e49f): { /* jbe 0x1e4a5 */ tick(s,UINT32_C(0x1e49f),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1e4a5);return;} }
case UINT32_C(0x1e4a1): { /* cmp al, 4 */ tick(s,UINT32_C(0x1e4a1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e4a3): { /* je 0x1e4c5 */ tick(s,UINT32_C(0x1e4a3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e4c5);return;} }
case UINT32_C(0x1e4a5): { /* mov dword ptr [0x66d02], 0xffff8000 */ tick(s,UINT32_C(0x1e4a5),10); wr(s,(sb(s,3)+(UINT32_C(0x66d02))),UINT32_C(0xffff8000),32); }
case UINT32_C(0x1e4af): { /* mov dword ptr [0x66d06], 0x7fff */ tick(s,UINT32_C(0x1e4af),10); wr(s,(sb(s,3)+(UINT32_C(0x66d06))),UINT32_C(0x7fff),32); }
case UINT32_C(0x1e4b9): { /* mov dword ptr [0x66d12], 0xffff */ tick(s,UINT32_C(0x1e4b9),10); wr(s,(sb(s,3)+(UINT32_C(0x66d12))),UINT32_C(0xffff),32); }
case UINT32_C(0x1e4c3): { /* jmp 0x1e4e3 */ tick(s,UINT32_C(0x1e4c3),2); s->ip=UINT32_C(0x1e4e3);return; }
case UINT32_C(0x1e4c5): { /* mov dword ptr [0x66d02], 0x80000000 */ tick(s,UINT32_C(0x1e4c5),10); wr(s,(sb(s,3)+(UINT32_C(0x66d02))),UINT32_C(0x80000000),32); }
case UINT32_C(0x1e4cf): { /* mov dword ptr [0x66d06], 0x7fffffff */ tick(s,UINT32_C(0x1e4cf),10); wr(s,(sb(s,3)+(UINT32_C(0x66d06))),UINT32_C(0x7fffffff),32); }
case UINT32_C(0x1e4d9): { /* mov dword ptr [0x66d12], 0xffffffff */ tick(s,UINT32_C(0x1e4d9),10); wr(s,(sb(s,3)+(UINT32_C(0x66d12))),UINT32_C(0xffffffff),32); }
case UINT32_C(0x1e4e3): { /* cmp byte ptr [0x66ce5], 0 */ tick(s,UINT32_C(0x1e4e3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66ce5))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e4ea): { /* jne 0x1e514 */ tick(s,UINT32_C(0x1e4ea),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e514);return;} }
case UINT32_C(0x1e4ec): { /* mov al, byte ptr [0x66ce1] */ tick(s,UINT32_C(0x1e4ec),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66ce1))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e4f1): { /* mov byte ptr [0x66ce5], al */ tick(s,UINT32_C(0x1e4f1),5); wr(s,(sb(s,3)+(UINT32_C(0x66ce5))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e4f6): { /* mov al, byte ptr [0x66cec] */ tick(s,UINT32_C(0x1e4f6),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66cec))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e4fb): { /* mov byte ptr [0x66cf0], al */ tick(s,UINT32_C(0x1e4fb),5); wr(s,(sb(s,3)+(UINT32_C(0x66cf0))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e500): { /* mov al, byte ptr [0x66ce2] */ tick(s,UINT32_C(0x1e500),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66ce2))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e505): { /* mov byte ptr [0x66ce6], al */ tick(s,UINT32_C(0x1e505),5); wr(s,(sb(s,3)+(UINT32_C(0x66ce6))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e50a): { /* mov al, byte ptr [0x66ced] */ tick(s,UINT32_C(0x1e50a),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66ced))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e50f): { /* mov byte ptr [0x66cf1], al */ tick(s,UINT32_C(0x1e50f),5); wr(s,(sb(s,3)+(UINT32_C(0x66cf1))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e514): { /* cmp byte ptr [0x66d2d], 0 */ tick(s,UINT32_C(0x1e514),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d2d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e51b): { /* jne 0x1e533 */ tick(s,UINT32_C(0x1e51b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e533);return;} }
case UINT32_C(0x1e51d): { /* mov eax, dword ptr [0x6ccf8] */ tick(s,UINT32_C(0x1e51d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccf8))),32)); }
case UINT32_C(0x1e522): { /* mov dword ptr [0x6cccc], eax */ tick(s,UINT32_C(0x1e522),5); wr(s,(sb(s,3)+(UINT32_C(0x6cccc))),s->r[0],32); }
case UINT32_C(0x1e527): { /* mov dword ptr [0x6ccd0], eax */ tick(s,UINT32_C(0x1e527),5); wr(s,(sb(s,3)+(UINT32_C(0x6ccd0))),s->r[0],32); }
case UINT32_C(0x1e52c): { /* mov dword ptr [0x6cd00], eax */ tick(s,UINT32_C(0x1e52c),5); wr(s,(sb(s,3)+(UINT32_C(0x6cd00))),s->r[0],32); }
case UINT32_C(0x1e531): { /* jmp 0x1e589 */ tick(s,UINT32_C(0x1e531),2); s->ip=UINT32_C(0x1e589);return; }
case UINT32_C(0x1e533): { /* cmp byte ptr [0x66dff], 0 */ tick(s,UINT32_C(0x1e533),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66dff))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e53a): { /* je 0x1e55c */ tick(s,UINT32_C(0x1e53a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e55c);return;} }
case UINT32_C(0x1e53c): { /* mov al, byte ptr [0x66ce0] */ tick(s,UINT32_C(0x1e53c),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66ce0))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e541): { /* mov byte ptr [0x66ce2], al */ tick(s,UINT32_C(0x1e541),5); wr(s,(sb(s,3)+(UINT32_C(0x66ce2))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e546): { /* mov byte ptr [0x66ce1], al */ tick(s,UINT32_C(0x1e546),5); wr(s,(sb(s,3)+(UINT32_C(0x66ce1))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e54b): { /* mov al, byte ptr [0x66ceb] */ tick(s,UINT32_C(0x1e54b),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66ceb))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e550): { /* mov byte ptr [0x66ced], al */ tick(s,UINT32_C(0x1e550),5); wr(s,(sb(s,3)+(UINT32_C(0x66ced))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e555): { /* mov byte ptr [0x66cec], al */ tick(s,UINT32_C(0x1e555),5); wr(s,(sb(s,3)+(UINT32_C(0x66cec))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e55a): { /* jmp 0x1e584 */ tick(s,UINT32_C(0x1e55a),2); s->ip=UINT32_C(0x1e584);return; }
case UINT32_C(0x1e55c): { /* mov al, byte ptr [0x66ce5] */ tick(s,UINT32_C(0x1e55c),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66ce5))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e561): { /* mov byte ptr [0x66ce1], al */ tick(s,UINT32_C(0x1e561),5); wr(s,(sb(s,3)+(UINT32_C(0x66ce1))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e566): { /* mov al, byte ptr [0x66ce6] */ tick(s,UINT32_C(0x1e566),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66ce6))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e56b): { /* mov byte ptr [0x66ce2], al */ tick(s,UINT32_C(0x1e56b),5); wr(s,(sb(s,3)+(UINT32_C(0x66ce2))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e570): { /* mov al, byte ptr [0x66cf0] */ tick(s,UINT32_C(0x1e570),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66cf0))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e575): { /* mov byte ptr [0x66cec], al */ tick(s,UINT32_C(0x1e575),5); wr(s,(sb(s,3)+(UINT32_C(0x66cec))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e57a): { /* mov al, byte ptr [0x66cf1] */ tick(s,UINT32_C(0x1e57a),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66cf1))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e57f): { /* mov byte ptr [0x66ced], al */ tick(s,UINT32_C(0x1e57f),5); wr(s,(sb(s,3)+(UINT32_C(0x66ced))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e584): { /* call 0x16060 */ tick(s,UINT32_C(0x1e584),5); uint32_t target=UINT32_C(0x16060);push(s,UINT32_C(0x1e589),32);s->ip=target;return; }
case UINT32_C(0x1e589): { /* cmp byte ptr [0x6cbd8], 0 */ tick(s,UINT32_C(0x1e589),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbd8))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e590): { /* je 0x1e6b9 */ tick(s,UINT32_C(0x1e590),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1e6b9);return;} }
case UINT32_C(0x1e596): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x1e596),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e59d): { /* je 0x1e63e */ tick(s,UINT32_C(0x1e59d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1e63e);return;} }
case UINT32_C(0x1e5a3): { /* mov eax, dword ptr [0x66e17] */ tick(s,UINT32_C(0x1e5a3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e17))),32)); }
case UINT32_C(0x1e5a8): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x1e5a8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e5aa): { /* cmp al, 0x4d */ tick(s,UINT32_C(0x1e5aa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4d),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e5ac): { /* jb 0x1e63e */ tick(s,UINT32_C(0x1e5ac),6); if((s->flags&CF)){s->ip=UINT32_C(0x1e63e);return;} }
case UINT32_C(0x1e5b2): { /* jbe 0x1e5c4 */ tick(s,UINT32_C(0x1e5b2),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1e5c4);return;} }
case UINT32_C(0x1e5b4): { /* cmp al, 0x53 */ tick(s,UINT32_C(0x1e5b4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e5b6): { /* jb 0x1e63e */ tick(s,UINT32_C(0x1e5b6),6); if((s->flags&CF)){s->ip=UINT32_C(0x1e63e);return;} }
case UINT32_C(0x1e5bc): { /* cmp al, 0x54 */ tick(s,UINT32_C(0x1e5bc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x54),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e5be): { /* ja 0x1e63e */ tick(s,UINT32_C(0x1e5be),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1e63e);return;} }
case UINT32_C(0x1e5c4): { /* cmp byte ptr [0x6cc20], 0 */ tick(s,UINT32_C(0x1e5c4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc20))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e5cb): { /* je 0x1e612 */ tick(s,UINT32_C(0x1e5cb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e612);return;} }
case UINT32_C(0x1e5cd): { /* push 0x25 */ tick(s,UINT32_C(0x1e5cd),2); push(s,UINT32_C(0x25),32); }
case UINT32_C(0x1e5cf): { /* call 0x1edc4 */ tick(s,UINT32_C(0x1e5cf),5); uint32_t target=UINT32_C(0x1edc4);push(s,UINT32_C(0x1e5d4),32);s->ip=target;return; }
case UINT32_C(0x1e5d4): { /* movzx eax, al */ tick(s,UINT32_C(0x1e5d4),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x1e5d7): { /* push eax */ tick(s,UINT32_C(0x1e5d7),1); push(s,s->r[0],32); }
case UINT32_C(0x1e5d8): { /* call 0x1ed58 */ tick(s,UINT32_C(0x1e5d8),5); uint32_t target=UINT32_C(0x1ed58);push(s,UINT32_C(0x1e5dd),32);s->ip=target;return; }
case UINT32_C(0x1e5dd): { /* add esp, 8 */ tick(s,UINT32_C(0x1e5dd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1e5e0): { /* mov dword ptr [0x66d40], 0 */ tick(s,UINT32_C(0x1e5e0),10); wr(s,(sb(s,3)+(UINT32_C(0x66d40))),UINT32_C(0x0),32); }
case UINT32_C(0x1e5ea): { /* mov dword ptr [0x66d3c], 0 */ tick(s,UINT32_C(0x1e5ea),10); wr(s,(sb(s,3)+(UINT32_C(0x66d3c))),UINT32_C(0x0),32); }
case UINT32_C(0x1e5f4): { /* mov dword ptr [0x66d38], 0 */ tick(s,UINT32_C(0x1e5f4),10); wr(s,(sb(s,3)+(UINT32_C(0x66d38))),UINT32_C(0x0),32); }
case UINT32_C(0x1e5fe): { /* mov dword ptr [0x66d34], 0 */ tick(s,UINT32_C(0x1e5fe),10); wr(s,(sb(s,3)+(UINT32_C(0x66d34))),UINT32_C(0x0),32); }
case UINT32_C(0x1e608): { /* mov dword ptr [0x66d30], 0 */ tick(s,UINT32_C(0x1e608),10); wr(s,(sb(s,3)+(UINT32_C(0x66d30))),UINT32_C(0x0),32); }
case UINT32_C(0x1e612): { /* cmp byte ptr [0x6cbf4], 0 */ tick(s,UINT32_C(0x1e612),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbf4))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e619): { /* je 0x1e63e */ tick(s,UINT32_C(0x1e619),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e63e);return;} }
case UINT32_C(0x1e61b): { /* cmp byte ptr [0x66e06], 0 */ tick(s,UINT32_C(0x1e61b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e06))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e622): { /* je 0x1e63e */ tick(s,UINT32_C(0x1e622),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e63e);return;} }
case UINT32_C(0x1e624): { /* push 0x26 */ tick(s,UINT32_C(0x1e624),2); push(s,UINT32_C(0x26),32); }
case UINT32_C(0x1e626): { /* call 0x1edc4 */ tick(s,UINT32_C(0x1e626),5); uint32_t target=UINT32_C(0x1edc4);push(s,UINT32_C(0x1e62b),32);s->ip=target;return; }
case UINT32_C(0x1e62b): { /* movzx eax, al */ tick(s,UINT32_C(0x1e62b),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x1e62e): { /* push eax */ tick(s,UINT32_C(0x1e62e),1); push(s,s->r[0],32); }
case UINT32_C(0x1e62f): { /* call 0x1ed58 */ tick(s,UINT32_C(0x1e62f),5); uint32_t target=UINT32_C(0x1ed58);push(s,UINT32_C(0x1e634),32);s->ip=target;return; }
case UINT32_C(0x1e634): { /* add esp, 8 */ tick(s,UINT32_C(0x1e634),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1e637): { /* mov byte ptr [0x66e06], 0 */ tick(s,UINT32_C(0x1e637),7); wr(s,(sb(s,3)+(UINT32_C(0x66e06))),UINT32_C(0x0),8); }
case UINT32_C(0x1e63e): { /* cmp byte ptr [0x6cbee], 0 */ tick(s,UINT32_C(0x1e63e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbee))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e645): { /* je 0x1e65a */ tick(s,UINT32_C(0x1e645),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e65a);return;} }
case UINT32_C(0x1e647): { /* cmp byte ptr [0x66dfd], 0 */ tick(s,UINT32_C(0x1e647),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66dfd))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e64e): { /* je 0x1e65a */ tick(s,UINT32_C(0x1e64e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e65a);return;} }
case UINT32_C(0x1e650): { /* mov dword ptr [0x66d50], 0x60c9c */ tick(s,UINT32_C(0x1e650),10); wr(s,(sb(s,3)+(UINT32_C(0x66d50))),UINT32_C(0x60c9c),32); }
case UINT32_C(0x1e65a): { /* cmp dword ptr [0x66d30], 0 */ tick(s,UINT32_C(0x1e65a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d30))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e661): { /* jne 0x1e66d */ tick(s,UINT32_C(0x1e661),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e66d);return;} }
case UINT32_C(0x1e663): { /* mov eax, dword ptr [0x66d44] */ tick(s,UINT32_C(0x1e663),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66d44))),32)); }
case UINT32_C(0x1e668): { /* mov dword ptr [0x66d30], eax */ tick(s,UINT32_C(0x1e668),5); wr(s,(sb(s,3)+(UINT32_C(0x66d30))),s->r[0],32); }
case UINT32_C(0x1e66d): { /* cmp dword ptr [0x66d34], 0 */ tick(s,UINT32_C(0x1e66d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d34))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e674): { /* jne 0x1e680 */ tick(s,UINT32_C(0x1e674),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e680);return;} }
case UINT32_C(0x1e676): { /* mov eax, dword ptr [0x66d48] */ tick(s,UINT32_C(0x1e676),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66d48))),32)); }
case UINT32_C(0x1e67b): { /* mov dword ptr [0x66d34], eax */ tick(s,UINT32_C(0x1e67b),5); wr(s,(sb(s,3)+(UINT32_C(0x66d34))),s->r[0],32); }
case UINT32_C(0x1e680): { /* cmp dword ptr [0x66d38], 0 */ tick(s,UINT32_C(0x1e680),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d38))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e687): { /* jne 0x1e693 */ tick(s,UINT32_C(0x1e687),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e693);return;} }
case UINT32_C(0x1e689): { /* mov eax, dword ptr [0x66d4c] */ tick(s,UINT32_C(0x1e689),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66d4c))),32)); }
case UINT32_C(0x1e68e): { /* mov dword ptr [0x66d38], eax */ tick(s,UINT32_C(0x1e68e),5); wr(s,(sb(s,3)+(UINT32_C(0x66d38))),s->r[0],32); }
case UINT32_C(0x1e693): { /* cmp dword ptr [0x66d3c], 0 */ tick(s,UINT32_C(0x1e693),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d3c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e69a): { /* jne 0x1e6a6 */ tick(s,UINT32_C(0x1e69a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e6a6);return;} }
case UINT32_C(0x1e69c): { /* mov eax, dword ptr [0x66d50] */ tick(s,UINT32_C(0x1e69c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66d50))),32)); }
case UINT32_C(0x1e6a1): { /* mov dword ptr [0x66d3c], eax */ tick(s,UINT32_C(0x1e6a1),5); wr(s,(sb(s,3)+(UINT32_C(0x66d3c))),s->r[0],32); }
case UINT32_C(0x1e6a6): { /* cmp dword ptr [0x66d40], 0 */ tick(s,UINT32_C(0x1e6a6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d40))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e6ad): { /* jne 0x1e6b9 */ tick(s,UINT32_C(0x1e6ad),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e6b9);return;} }
case UINT32_C(0x1e6af): { /* mov eax, dword ptr [0x66d54] */ tick(s,UINT32_C(0x1e6af),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66d54))),32)); }
case UINT32_C(0x1e6b4): { /* mov dword ptr [0x66d40], eax */ tick(s,UINT32_C(0x1e6b4),5); wr(s,(sb(s,3)+(UINT32_C(0x66d40))),s->r[0],32); }
case UINT32_C(0x1e6b9): { /* cmp byte ptr [0x66da2], 0 */ tick(s,UINT32_C(0x1e6b9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e6c0): { /* je 0x1e6de */ tick(s,UINT32_C(0x1e6c0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e6de);return;} }
case UINT32_C(0x1e6c2): { /* cmp byte ptr [0x66da1], 0 */ tick(s,UINT32_C(0x1e6c2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e6c9): { /* jne 0x1e6de */ tick(s,UINT32_C(0x1e6c9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e6de);return;} }
case UINT32_C(0x1e6cb): { /* push 0x32 */ tick(s,UINT32_C(0x1e6cb),2); push(s,UINT32_C(0x32),32); }
case UINT32_C(0x1e6cd): { /* push 0x31 */ tick(s,UINT32_C(0x1e6cd),2); push(s,UINT32_C(0x31),32); }
case UINT32_C(0x1e6cf): { /* call 0x1ed7c */ tick(s,UINT32_C(0x1e6cf),5); uint32_t target=UINT32_C(0x1ed7c);push(s,UINT32_C(0x1e6d4),32);s->ip=target;return; }
case UINT32_C(0x1e6d4): { /* add esp, 8 */ tick(s,UINT32_C(0x1e6d4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1e6d7): { /* mov byte ptr [0x66da1], 1 */ tick(s,UINT32_C(0x1e6d7),7); wr(s,(sb(s,3)+(UINT32_C(0x66da1))),UINT32_C(0x1),8); }
case UINT32_C(0x1e6de): { /* cmp byte ptr [0x66e46], 0 */ tick(s,UINT32_C(0x1e6de),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e46))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e6e5): { /* jne 0x1e7f0 */ tick(s,UINT32_C(0x1e6e5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e7f0);return;} }
case UINT32_C(0x1e6eb): { /* cmp byte ptr [0x66e4d], 0 */ tick(s,UINT32_C(0x1e6eb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e4d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e6f2): { /* je 0x1e710 */ tick(s,UINT32_C(0x1e6f2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e710);return;} }
case UINT32_C(0x1e6f4): { /* cmp byte ptr [0x66e4c], 0 */ tick(s,UINT32_C(0x1e6f4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e4c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e6fb): { /* je 0x1e710 */ tick(s,UINT32_C(0x1e6fb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e710);return;} }
case UINT32_C(0x1e6fd): { /* push 9 */ tick(s,UINT32_C(0x1e6fd),2); push(s,UINT32_C(0x9),32); }
case UINT32_C(0x1e6ff): { /* push 0xa */ tick(s,UINT32_C(0x1e6ff),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x1e701): { /* call 0x1ed58 */ tick(s,UINT32_C(0x1e701),5); uint32_t target=UINT32_C(0x1ed58);push(s,UINT32_C(0x1e706),32);s->ip=target;return; }
case UINT32_C(0x1e706): { /* add esp, 8 */ tick(s,UINT32_C(0x1e706),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1e709): { /* mov byte ptr [0x66e4c], 0 */ tick(s,UINT32_C(0x1e709),7); wr(s,(sb(s,3)+(UINT32_C(0x66e4c))),UINT32_C(0x0),8); }
case UINT32_C(0x1e710): { /* cmp byte ptr [0x66e43], 0 */ tick(s,UINT32_C(0x1e710),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e43))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e717): { /* je 0x1e72c */ tick(s,UINT32_C(0x1e717),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e72c);return;} }
case UINT32_C(0x1e719): { /* push 6 */ tick(s,UINT32_C(0x1e719),2); push(s,UINT32_C(0x6),32); }
case UINT32_C(0x1e71b): { /* push 7 */ tick(s,UINT32_C(0x1e71b),2); push(s,UINT32_C(0x7),32); }
case UINT32_C(0x1e71d): { /* call 0x1ed7c */ tick(s,UINT32_C(0x1e71d),5); uint32_t target=UINT32_C(0x1ed7c);push(s,UINT32_C(0x1e722),32);s->ip=target;return; }
case UINT32_C(0x1e722): { /* add esp, 8 */ tick(s,UINT32_C(0x1e722),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1e725): { /* mov byte ptr [0x66e46], 1 */ tick(s,UINT32_C(0x1e725),7); wr(s,(sb(s,3)+(UINT32_C(0x66e46))),UINT32_C(0x1),8); }
case UINT32_C(0x1e72c): { /* cmp byte ptr [0x66e48], 0 */ tick(s,UINT32_C(0x1e72c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e48))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e733): { /* je 0x1e748 */ tick(s,UINT32_C(0x1e733),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e748);return;} }
case UINT32_C(0x1e735): { /* push 6 */ tick(s,UINT32_C(0x1e735),2); push(s,UINT32_C(0x6),32); }
case UINT32_C(0x1e737): { /* push 8 */ tick(s,UINT32_C(0x1e737),2); push(s,UINT32_C(0x8),32); }
case UINT32_C(0x1e739): { /* call 0x1ed7c */ tick(s,UINT32_C(0x1e739),5); uint32_t target=UINT32_C(0x1ed7c);push(s,UINT32_C(0x1e73e),32);s->ip=target;return; }
case UINT32_C(0x1e73e): { /* add esp, 8 */ tick(s,UINT32_C(0x1e73e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1e741): { /* mov byte ptr [0x66e46], 1 */ tick(s,UINT32_C(0x1e741),7); wr(s,(sb(s,3)+(UINT32_C(0x66e46))),UINT32_C(0x1),8); }
case UINT32_C(0x1e748): { /* cmp byte ptr [0x66e4c], 0 */ tick(s,UINT32_C(0x1e748),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e4c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e74f): { /* je 0x1e764 */ tick(s,UINT32_C(0x1e74f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e764);return;} }
case UINT32_C(0x1e751): { /* push 6 */ tick(s,UINT32_C(0x1e751),2); push(s,UINT32_C(0x6),32); }
case UINT32_C(0x1e753): { /* push 9 */ tick(s,UINT32_C(0x1e753),2); push(s,UINT32_C(0x9),32); }
case UINT32_C(0x1e755): { /* call 0x1ed7c */ tick(s,UINT32_C(0x1e755),5); uint32_t target=UINT32_C(0x1ed7c);push(s,UINT32_C(0x1e75a),32);s->ip=target;return; }
case UINT32_C(0x1e75a): { /* add esp, 8 */ tick(s,UINT32_C(0x1e75a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1e75d): { /* mov byte ptr [0x66e46], 1 */ tick(s,UINT32_C(0x1e75d),7); wr(s,(sb(s,3)+(UINT32_C(0x66e46))),UINT32_C(0x1),8); }
case UINT32_C(0x1e764): { /* cmp byte ptr [0x66e4d], 0 */ tick(s,UINT32_C(0x1e764),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e4d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e76b): { /* je 0x1e780 */ tick(s,UINT32_C(0x1e76b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e780);return;} }
case UINT32_C(0x1e76d): { /* push 6 */ tick(s,UINT32_C(0x1e76d),2); push(s,UINT32_C(0x6),32); }
case UINT32_C(0x1e76f): { /* push 0xa */ tick(s,UINT32_C(0x1e76f),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x1e771): { /* call 0x1ed7c */ tick(s,UINT32_C(0x1e771),5); uint32_t target=UINT32_C(0x1ed7c);push(s,UINT32_C(0x1e776),32);s->ip=target;return; }
case UINT32_C(0x1e776): { /* add esp, 8 */ tick(s,UINT32_C(0x1e776),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1e779): { /* mov byte ptr [0x66e46], 1 */ tick(s,UINT32_C(0x1e779),7); wr(s,(sb(s,3)+(UINT32_C(0x66e46))),UINT32_C(0x1),8); }
case UINT32_C(0x1e780): { /* cmp byte ptr [0x6cc22], 0 */ tick(s,UINT32_C(0x1e780),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc22))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e787): { /* je 0x1e79c */ tick(s,UINT32_C(0x1e787),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e79c);return;} }
case UINT32_C(0x1e789): { /* push 6 */ tick(s,UINT32_C(0x1e789),2); push(s,UINT32_C(0x6),32); }
case UINT32_C(0x1e78b): { /* push 0xf */ tick(s,UINT32_C(0x1e78b),2); push(s,UINT32_C(0xf),32); }
case UINT32_C(0x1e78d): { /* call 0x1ed7c */ tick(s,UINT32_C(0x1e78d),5); uint32_t target=UINT32_C(0x1ed7c);push(s,UINT32_C(0x1e792),32);s->ip=target;return; }
case UINT32_C(0x1e792): { /* add esp, 8 */ tick(s,UINT32_C(0x1e792),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1e795): { /* mov byte ptr [0x66e46], 1 */ tick(s,UINT32_C(0x1e795),7); wr(s,(sb(s,3)+(UINT32_C(0x66e46))),UINT32_C(0x1),8); }
case UINT32_C(0x1e79c): { /* cmp byte ptr [0x66e50], 0 */ tick(s,UINT32_C(0x1e79c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e50))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e7a3): { /* je 0x1e7b8 */ tick(s,UINT32_C(0x1e7a3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e7b8);return;} }
case UINT32_C(0x1e7a5): { /* push 6 */ tick(s,UINT32_C(0x1e7a5),2); push(s,UINT32_C(0x6),32); }
case UINT32_C(0x1e7a7): { /* push 0xb */ tick(s,UINT32_C(0x1e7a7),2); push(s,UINT32_C(0xb),32); }
case UINT32_C(0x1e7a9): { /* call 0x1ed7c */ tick(s,UINT32_C(0x1e7a9),5); uint32_t target=UINT32_C(0x1ed7c);push(s,UINT32_C(0x1e7ae),32);s->ip=target;return; }
case UINT32_C(0x1e7ae): { /* add esp, 8 */ tick(s,UINT32_C(0x1e7ae),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1e7b1): { /* mov byte ptr [0x66e46], 1 */ tick(s,UINT32_C(0x1e7b1),7); wr(s,(sb(s,3)+(UINT32_C(0x66e46))),UINT32_C(0x1),8); }
case UINT32_C(0x1e7b8): { /* cmp byte ptr [0x66e4e], 0 */ tick(s,UINT32_C(0x1e7b8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e4e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e7bf): { /* je 0x1e7d4 */ tick(s,UINT32_C(0x1e7bf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e7d4);return;} }
case UINT32_C(0x1e7c1): { /* push 6 */ tick(s,UINT32_C(0x1e7c1),2); push(s,UINT32_C(0x6),32); }
case UINT32_C(0x1e7c3): { /* push 0xc */ tick(s,UINT32_C(0x1e7c3),2); push(s,UINT32_C(0xc),32); }
case UINT32_C(0x1e7c5): { /* call 0x1ed7c */ tick(s,UINT32_C(0x1e7c5),5); uint32_t target=UINT32_C(0x1ed7c);push(s,UINT32_C(0x1e7ca),32);s->ip=target;return; }
case UINT32_C(0x1e7ca): { /* add esp, 8 */ tick(s,UINT32_C(0x1e7ca),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1e7cd): { /* mov byte ptr [0x66e46], 1 */ tick(s,UINT32_C(0x1e7cd),7); wr(s,(sb(s,3)+(UINT32_C(0x66e46))),UINT32_C(0x1),8); }
case UINT32_C(0x1e7d4): { /* cmp byte ptr [0x66e4f], 0 */ tick(s,UINT32_C(0x1e7d4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e4f))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e7db): { /* je 0x1e7f0 */ tick(s,UINT32_C(0x1e7db),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e7f0);return;} }
case UINT32_C(0x1e7dd): { /* push 6 */ tick(s,UINT32_C(0x1e7dd),2); push(s,UINT32_C(0x6),32); }
case UINT32_C(0x1e7df): { /* push 0xd */ tick(s,UINT32_C(0x1e7df),2); push(s,UINT32_C(0xd),32); }
case UINT32_C(0x1e7e1): { /* call 0x1ed7c */ tick(s,UINT32_C(0x1e7e1),5); uint32_t target=UINT32_C(0x1ed7c);push(s,UINT32_C(0x1e7e6),32);s->ip=target;return; }
case UINT32_C(0x1e7e6): { /* add esp, 8 */ tick(s,UINT32_C(0x1e7e6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1e7e9): { /* mov byte ptr [0x66e46], 1 */ tick(s,UINT32_C(0x1e7e9),7); wr(s,(sb(s,3)+(UINT32_C(0x66e46))),UINT32_C(0x1),8); }
case UINT32_C(0x1e7f0): { /* cmp byte ptr [0x66e50], 0 */ tick(s,UINT32_C(0x1e7f0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e50))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e7f7): { /* je 0x1e815 */ tick(s,UINT32_C(0x1e7f7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e815);return;} }
case UINT32_C(0x1e7f9): { /* cmp byte ptr [0x66e48], 0 */ tick(s,UINT32_C(0x1e7f9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e48))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e800): { /* jne 0x1e815 */ tick(s,UINT32_C(0x1e800),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e815);return;} }
case UINT32_C(0x1e802): { /* push 8 */ tick(s,UINT32_C(0x1e802),2); push(s,UINT32_C(0x8),32); }
case UINT32_C(0x1e804): { /* push 0xb */ tick(s,UINT32_C(0x1e804),2); push(s,UINT32_C(0xb),32); }
case UINT32_C(0x1e806): { /* call 0x1ed7c */ tick(s,UINT32_C(0x1e806),5); uint32_t target=UINT32_C(0x1ed7c);push(s,UINT32_C(0x1e80b),32);s->ip=target;return; }
case UINT32_C(0x1e80b): { /* add esp, 8 */ tick(s,UINT32_C(0x1e80b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1e80e): { /* mov byte ptr [0x66e48], 1 */ tick(s,UINT32_C(0x1e80e),7); wr(s,(sb(s,3)+(UINT32_C(0x66e48))),UINT32_C(0x1),8); }
case UINT32_C(0x1e815): { /* cmp byte ptr [0x66e50], 0 */ tick(s,UINT32_C(0x1e815),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e50))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e81c): { /* je 0x1e83a */ tick(s,UINT32_C(0x1e81c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e83a);return;} }
case UINT32_C(0x1e81e): { /* cmp byte ptr [0x66e4c], 0 */ tick(s,UINT32_C(0x1e81e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e4c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e825): { /* je 0x1e83a */ tick(s,UINT32_C(0x1e825),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e83a);return;} }
case UINT32_C(0x1e827): { /* push 0xb */ tick(s,UINT32_C(0x1e827),2); push(s,UINT32_C(0xb),32); }
case UINT32_C(0x1e829): { /* push 9 */ tick(s,UINT32_C(0x1e829),2); push(s,UINT32_C(0x9),32); }
case UINT32_C(0x1e82b): { /* call 0x1ed58 */ tick(s,UINT32_C(0x1e82b),5); uint32_t target=UINT32_C(0x1ed58);push(s,UINT32_C(0x1e830),32);s->ip=target;return; }
case UINT32_C(0x1e830): { /* add esp, 8 */ tick(s,UINT32_C(0x1e830),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1e833): { /* mov byte ptr [0x66e50], 0 */ tick(s,UINT32_C(0x1e833),7); wr(s,(sb(s,3)+(UINT32_C(0x66e50))),UINT32_C(0x0),8); }
case UINT32_C(0x1e83a): { /* cmp byte ptr [0x66e48], 0 */ tick(s,UINT32_C(0x1e83a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e48))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e841): { /* je 0x1e85f */ tick(s,UINT32_C(0x1e841),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e85f);return;} }
case UINT32_C(0x1e843): { /* cmp byte ptr [0x66e4c], 0 */ tick(s,UINT32_C(0x1e843),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e4c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e84a): { /* je 0x1e85f */ tick(s,UINT32_C(0x1e84a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e85f);return;} }
case UINT32_C(0x1e84c): { /* push 8 */ tick(s,UINT32_C(0x1e84c),2); push(s,UINT32_C(0x8),32); }
case UINT32_C(0x1e84e): { /* push 9 */ tick(s,UINT32_C(0x1e84e),2); push(s,UINT32_C(0x9),32); }
case UINT32_C(0x1e850): { /* call 0x1ed58 */ tick(s,UINT32_C(0x1e850),5); uint32_t target=UINT32_C(0x1ed58);push(s,UINT32_C(0x1e855),32);s->ip=target;return; }
case UINT32_C(0x1e855): { /* add esp, 8 */ tick(s,UINT32_C(0x1e855),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1e858): { /* mov byte ptr [0x66e48], 0 */ tick(s,UINT32_C(0x1e858),7); wr(s,(sb(s,3)+(UINT32_C(0x66e48))),UINT32_C(0x0),8); }
case UINT32_C(0x1e85f): { /* cmp byte ptr [0x6cc19], 0 */ tick(s,UINT32_C(0x1e85f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc19))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e866): { /* je 0x1e885 */ tick(s,UINT32_C(0x1e866),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e885);return;} }
case UINT32_C(0x1e868): { /* cmp dword ptr [0x66e8c], 0 */ tick(s,UINT32_C(0x1e868),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e8c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e86f): { /* jne 0x1e885 */ tick(s,UINT32_C(0x1e86f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e885);return;} }
case UINT32_C(0x1e871): { /* mov dword ptr [0x66e88], 5 */ tick(s,UINT32_C(0x1e871),10); wr(s,(sb(s,3)+(UINT32_C(0x66e88))),UINT32_C(0x5),32); }
case UINT32_C(0x1e87b): { /* mov dword ptr [0x66e8c], 5 */ tick(s,UINT32_C(0x1e87b),10); wr(s,(sb(s,3)+(UINT32_C(0x66e8c))),UINT32_C(0x5),32); }
case UINT32_C(0x1e885): { /* cmp byte ptr [0x66e46], 0 */ tick(s,UINT32_C(0x1e885),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e46))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e88c): { /* je 0x1e8aa */ tick(s,UINT32_C(0x1e88c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e8aa);return;} }
case UINT32_C(0x1e88e): { /* cmp byte ptr [0x66e4a], 0 */ tick(s,UINT32_C(0x1e88e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e4a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e895): { /* jne 0x1e8aa */ tick(s,UINT32_C(0x1e895),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e8aa);return;} }
case UINT32_C(0x1e897): { /* push 5 */ tick(s,UINT32_C(0x1e897),2); push(s,UINT32_C(0x5),32); }
case UINT32_C(0x1e899): { /* push 6 */ tick(s,UINT32_C(0x1e899),2); push(s,UINT32_C(0x6),32); }
case UINT32_C(0x1e89b): { /* call 0x1ed58 */ tick(s,UINT32_C(0x1e89b),5); uint32_t target=UINT32_C(0x1ed58);push(s,UINT32_C(0x1e8a0),32);s->ip=target;return; }
case UINT32_C(0x1e8a0): { /* add esp, 8 */ tick(s,UINT32_C(0x1e8a0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1e8a3): { /* mov byte ptr [0x66e4a], 1 */ tick(s,UINT32_C(0x1e8a3),7); wr(s,(sb(s,3)+(UINT32_C(0x66e4a))),UINT32_C(0x1),8); }
case UINT32_C(0x1e8aa): { /* cmp byte ptr [0x66da0], 0 */ tick(s,UINT32_C(0x1e8aa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da0))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e8b1): { /* je 0x1e8cf */ tick(s,UINT32_C(0x1e8b1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e8cf);return;} }
case UINT32_C(0x1e8b3): { /* cmp byte ptr [0x66d59], 0 */ tick(s,UINT32_C(0x1e8b3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d59))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e8ba): { /* je 0x1e8cf */ tick(s,UINT32_C(0x1e8ba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e8cf);return;} }
case UINT32_C(0x1e8bc): { /* push 0x2c */ tick(s,UINT32_C(0x1e8bc),2); push(s,UINT32_C(0x2c),32); }
case UINT32_C(0x1e8be): { /* push 0x2b */ tick(s,UINT32_C(0x1e8be),2); push(s,UINT32_C(0x2b),32); }
case UINT32_C(0x1e8c0): { /* call 0x1ed7c */ tick(s,UINT32_C(0x1e8c0),5); uint32_t target=UINT32_C(0x1ed7c);push(s,UINT32_C(0x1e8c5),32);s->ip=target;return; }
case UINT32_C(0x1e8c5): { /* add esp, 8 */ tick(s,UINT32_C(0x1e8c5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1e8c8): { /* mov byte ptr [0x66d59], 0 */ tick(s,UINT32_C(0x1e8c8),7); wr(s,(sb(s,3)+(UINT32_C(0x66d59))),UINT32_C(0x0),8); }
case UINT32_C(0x1e8cf): { /* cmp byte ptr [0x66d9e], 0 */ tick(s,UINT32_C(0x1e8cf),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d9e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e8d6): { /* je 0x1e8f4 */ tick(s,UINT32_C(0x1e8d6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e8f4);return;} }
case UINT32_C(0x1e8d8): { /* cmp byte ptr [0x66d9f], 0 */ tick(s,UINT32_C(0x1e8d8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d9f))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1e8df): { /* je 0x1e8f4 */ tick(s,UINT32_C(0x1e8df),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e8f4);return;} }
case UINT32_C(0x1e8e1): { /* push 0x2a */ tick(s,UINT32_C(0x1e8e1),2); push(s,UINT32_C(0x2a),32); }
case UINT32_C(0x1e8e3): { /* push 0x29 */ tick(s,UINT32_C(0x1e8e3),2); push(s,UINT32_C(0x29),32); }
case UINT32_C(0x1e8e5): { /* call 0x1ed7c */ tick(s,UINT32_C(0x1e8e5),5); uint32_t target=UINT32_C(0x1ed7c);push(s,UINT32_C(0x1e8ea),32);s->ip=target;return; }
case UINT32_C(0x1e8ea): { /* add esp, 8 */ tick(s,UINT32_C(0x1e8ea),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1e8ed): { /* mov byte ptr [0x66d9f], 0 */ tick(s,UINT32_C(0x1e8ed),7); wr(s,(sb(s,3)+(UINT32_C(0x66d9f))),UINT32_C(0x0),8); }
case UINT32_C(0x1e8f4): { /* mov edx, 0x60c7c */ tick(s,UINT32_C(0x1e8f4),5); s->r[2]=(UINT32_C(0x60c7c)); }
case UINT32_C(0x1e8f9): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1e8f9),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1e8fb): { /* jmp 0x1e914 */ tick(s,UINT32_C(0x1e8fb),2); s->ip=UINT32_C(0x1e914);return; }
case UINT32_C(0x1e8fd): { /* push 0x60cc4 */ tick(s,UINT32_C(0x1e8fd),5); push(s,UINT32_C(0x60cc4),32); }
case UINT32_C(0x1e902): { /* push dword ptr [eax + 0x66db9] */ tick(s,UINT32_C(0x1e902),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66db9) + s->r[0])),32),32); }
case UINT32_C(0x1e908): { /* push edx */ tick(s,UINT32_C(0x1e908),1); push(s,s->r[2],32); }
case UINT32_C(0x1e909): { /* call 0x35158 */ tick(s,UINT32_C(0x1e909),5); uint32_t target=UINT32_C(0x35158);push(s,UINT32_C(0x1e90e),32);s->ip=target;return; }
case UINT32_C(0x1e90e): { /* add esp, 0xc */ tick(s,UINT32_C(0x1e90e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1e911): { /* mov edx, eax */ tick(s,UINT32_C(0x1e911),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1e913): { /* inc ebx */ tick(s,UINT32_C(0x1e913),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1e914): { /* lea eax, [ebx*4] */ tick(s,UINT32_C(0x1e914),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x1e91b): { /* cmp dword ptr [eax + 0x66db9], 0 */ tick(s,UINT32_C(0x1e91b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66db9) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1e922): { /* jne 0x1e8fd */ tick(s,UINT32_C(0x1e922),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e8fd);return;} }
case UINT32_C(0x1e924): { /* mov eax, dword ptr [0x66e0e] */ tick(s,UINT32_C(0x1e924),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e0e))),32)); }
case UINT32_C(0x1e929): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x1e929),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e92b): { /* inc bl */ tick(s,UINT32_C(0x1e92b),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e92d): { /* movzx ebx, bl */ tick(s,UINT32_C(0x1e92d),3); s->r[3]=(((s->r[3] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x1e930): { /* test byte ptr [ebx + 0x65e30], 0x40 */ tick(s,UINT32_C(0x1e930),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[3])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x1e937): { /* je 0x1e94a */ tick(s,UINT32_C(0x1e937),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e94a);return;} }
case UINT32_C(0x1e939): { /* push 0x60cc4 */ tick(s,UINT32_C(0x1e939),5); push(s,UINT32_C(0x60cc4),32); }
case UINT32_C(0x1e93e): { /* push eax */ tick(s,UINT32_C(0x1e93e),1); push(s,s->r[0],32); }
case UINT32_C(0x1e93f): { /* push edx */ tick(s,UINT32_C(0x1e93f),1); push(s,s->r[2],32); }
case UINT32_C(0x1e940): { /* call 0x35158 */ tick(s,UINT32_C(0x1e940),5); uint32_t target=UINT32_C(0x35158);push(s,UINT32_C(0x1e945),32);s->ip=target;return; }
case UINT32_C(0x1e945): { /* add esp, 0xc */ tick(s,UINT32_C(0x1e945),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1e948): { /* mov edx, eax */ tick(s,UINT32_C(0x1e948),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1e94a): { /* mov eax, dword ptr [0x66e12] */ tick(s,UINT32_C(0x1e94a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e12))),32)); }
case UINT32_C(0x1e94f): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x1e94f),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e951): { /* inc bl */ tick(s,UINT32_C(0x1e951),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e953): { /* movzx ebx, bl */ tick(s,UINT32_C(0x1e953),3); s->r[3]=(((s->r[3] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x1e956): { /* test byte ptr [ebx + 0x65e30], 0x40 */ tick(s,UINT32_C(0x1e956),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[3])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x1e95d): { /* je 0x1e970 */ tick(s,UINT32_C(0x1e95d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e970);return;} }
case UINT32_C(0x1e95f): { /* push 0x60cc4 */ tick(s,UINT32_C(0x1e95f),5); push(s,UINT32_C(0x60cc4),32); }
case UINT32_C(0x1e964): { /* push eax */ tick(s,UINT32_C(0x1e964),1); push(s,s->r[0],32); }
case UINT32_C(0x1e965): { /* push edx */ tick(s,UINT32_C(0x1e965),1); push(s,s->r[2],32); }
case UINT32_C(0x1e966): { /* call 0x35158 */ tick(s,UINT32_C(0x1e966),5); uint32_t target=UINT32_C(0x35158);push(s,UINT32_C(0x1e96b),32);s->ip=target;return; }
case UINT32_C(0x1e96b): { /* add esp, 0xc */ tick(s,UINT32_C(0x1e96b),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1e96e): { /* mov edx, eax */ tick(s,UINT32_C(0x1e96e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1e970): { /* push edx */ tick(s,UINT32_C(0x1e970),1); push(s,s->r[2],32); }
case UINT32_C(0x1e971): { /* push 1 */ tick(s,UINT32_C(0x1e971),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1e973): { /* call 0x429b4 */ tick(s,UINT32_C(0x1e973),5); uint32_t target=UINT32_C(0x429b4);push(s,UINT32_C(0x1e978),32);s->ip=target;return; }
case UINT32_C(0x1e978): { /* add esp, 8 */ tick(s,UINT32_C(0x1e978),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1e97b): { /* mov al, byte ptr [0x66d85] */ tick(s,UINT32_C(0x1e97b),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e980): { /* mov byte ptr [0x6ff51], al */ tick(s,UINT32_C(0x1e980),5); wr(s,(sb(s,3)+(UINT32_C(0x6ff51))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e985): { /* mov al, byte ptr [0x66d83] */ tick(s,UINT32_C(0x1e985),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66d83))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e98a): { /* mov byte ptr [0x6ff52], al */ tick(s,UINT32_C(0x1e98a),5); wr(s,(sb(s,3)+(UINT32_C(0x6ff52))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e98f): { /* mov al, byte ptr [0x66d7e] */ tick(s,UINT32_C(0x1e98f),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66d7e))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e994): { /* mov byte ptr [0x6ff53], al */ tick(s,UINT32_C(0x1e994),5); wr(s,(sb(s,3)+(UINT32_C(0x6ff53))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e999): { /* mov byte ptr [0x6ff4d], 1 */ tick(s,UINT32_C(0x1e999),7); wr(s,(sb(s,3)+(UINT32_C(0x6ff4d))),UINT32_C(0x1),8); }
case UINT32_C(0x1e9a0): { /* mov al, byte ptr [0x66e86] */ tick(s,UINT32_C(0x1e9a0),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66e86))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e9a5): { /* mov byte ptr [0x6ff4e], al */ tick(s,UINT32_C(0x1e9a5),5); wr(s,(sb(s,3)+(UINT32_C(0x6ff4e))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e9aa): { /* mov al, byte ptr [0x66da1] */ tick(s,UINT32_C(0x1e9aa),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66da1))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e9af): { /* mov byte ptr [0x6ff54], al */ tick(s,UINT32_C(0x1e9af),5); wr(s,(sb(s,3)+(UINT32_C(0x6ff54))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e9b4): { /* mov al, byte ptr [0x66da2] */ tick(s,UINT32_C(0x1e9b4),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66da2))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e9b9): { /* mov byte ptr [0x6ff55], al */ tick(s,UINT32_C(0x1e9b9),5); wr(s,(sb(s,3)+(UINT32_C(0x6ff55))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e9be): { /* mov al, byte ptr [0x66d82] */ tick(s,UINT32_C(0x1e9be),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66d82))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1e9c3): { /* mov byte ptr [0x6ff57], al */ tick(s,UINT32_C(0x1e9c3),5); wr(s,(sb(s,3)+(UINT32_C(0x6ff57))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1e9c8): { /* pop ebx */ tick(s,UINT32_C(0x1e9c8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1e9c9): { /* ret  */ tick(s,UINT32_C(0x1e9c9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1e9cc): { /* push ebx */ tick(s,UINT32_C(0x1e9cc),1); push(s,s->r[3],32); }
case UINT32_C(0x1e9cd): { /* push esi */ tick(s,UINT32_C(0x1e9cd),1); push(s,s->r[6],32); }
case UINT32_C(0x1e9ce): { /* push edi */ tick(s,UINT32_C(0x1e9ce),1); push(s,s->r[7],32); }
case UINT32_C(0x1e9cf): { /* mov esi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1e9cf),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1e9d3): { /* mov edi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1e9d3),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x1e9d7): { /* push esi */ tick(s,UINT32_C(0x1e9d7),1); push(s,s->r[6],32); }
case UINT32_C(0x1e9d8): { /* call 0x49de3 */ tick(s,UINT32_C(0x1e9d8),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x1e9dd),32);s->ip=target;return; }
case UINT32_C(0x1e9dd): { /* add esp, 4 */ tick(s,UINT32_C(0x1e9dd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1e9e0): { /* lea ebx, [esi + eax] */ tick(s,UINT32_C(0x1e9e0),3); s->r[3]=((UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))); }
case UINT32_C(0x1e9e3): { /* push edi */ tick(s,UINT32_C(0x1e9e3),1); push(s,s->r[7],32); }
case UINT32_C(0x1e9e4): { /* call 0x49de3 */ tick(s,UINT32_C(0x1e9e4),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x1e9e9),32);s->ip=target;return; }
case UINT32_C(0x1e9e9): { /* add esp, 4 */ tick(s,UINT32_C(0x1e9e9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1e9ec): { /* mov ecx, ebx */ tick(s,UINT32_C(0x1e9ec),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x1e9ee): { /* sub ecx, eax */ tick(s,UINT32_C(0x1e9ee),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1e9f0): { /* inc ecx */ tick(s,UINT32_C(0x1e9f0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x1e9f1): { /* dec ecx */ tick(s,UINT32_C(0x1e9f1),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x1e9f2): { /* cmp ecx, esi */ tick(s,UINT32_C(0x1e9f2),2); uint32_t a=s->r[1],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x1e9f4): { /* jae 0x1e9fc */ tick(s,UINT32_C(0x1e9f4),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x1e9fc);return;} }
case UINT32_C(0x1e9f6): { /* xor eax, eax */ tick(s,UINT32_C(0x1e9f6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1e9f8): { /* pop edi */ tick(s,UINT32_C(0x1e9f8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1e9f9): { /* pop esi */ tick(s,UINT32_C(0x1e9f9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1e9fa): { /* pop ebx */ tick(s,UINT32_C(0x1e9fa),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1e9fb): { /* ret  */ tick(s,UINT32_C(0x1e9fb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1e9fc): { /* mov eax, ecx */ tick(s,UINT32_C(0x1e9fc),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x1e9fe): { /* mov edx, edi */ tick(s,UINT32_C(0x1e9fe),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x1ea00): { /* inc edx */ tick(s,UINT32_C(0x1ea00),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1ea01): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x1ea01),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ea03): { /* test bl, bl */ tick(s,UINT32_C(0x1ea03),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1ea05): { /* je 0x1ea0e */ tick(s,UINT32_C(0x1ea05),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ea0e);return;} }
case UINT32_C(0x1ea07): { /* inc eax */ tick(s,UINT32_C(0x1ea07),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1ea08): { /* cmp bl, byte ptr [eax] */ tick(s,UINT32_C(0x1ea08),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ea0a): { /* jne 0x1e9f1 */ tick(s,UINT32_C(0x1ea0a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1e9f1);return;} }
case UINT32_C(0x1ea0c): { /* jmp 0x1ea00 */ tick(s,UINT32_C(0x1ea0c),2); s->ip=UINT32_C(0x1ea00);return; }
case UINT32_C(0x1ea0e): { /* mov eax, ecx */ tick(s,UINT32_C(0x1ea0e),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x1ea10): { /* pop edi */ tick(s,UINT32_C(0x1ea10),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1ea11): { /* pop esi */ tick(s,UINT32_C(0x1ea11),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1ea12): { /* pop ebx */ tick(s,UINT32_C(0x1ea12),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1ea13): { /* ret  */ tick(s,UINT32_C(0x1ea13),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ea14): { /* cmp dword ptr [esp + 4], 0 */ tick(s,UINT32_C(0x1ea14),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ea19): { /* jne 0x1ea1e */ tick(s,UINT32_C(0x1ea19),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ea1e);return;} }
case UINT32_C(0x1ea1b): { /* xor eax, eax */ tick(s,UINT32_C(0x1ea1b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ea1d): { /* ret  */ tick(s,UINT32_C(0x1ea1d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ea1e): { /* push 0x60cc8 */ tick(s,UINT32_C(0x1ea1e),5); push(s,UINT32_C(0x60cc8),32); }
case UINT32_C(0x1ea23): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x1ea23),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x1ea27): { /* call 0x1e9cc */ tick(s,UINT32_C(0x1ea27),5); uint32_t target=UINT32_C(0x1e9cc);push(s,UINT32_C(0x1ea2c),32);s->ip=target;return; }
case UINT32_C(0x1ea2c): { /* add esp, 8 */ tick(s,UINT32_C(0x1ea2c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ea2f): { /* test eax, eax */ tick(s,UINT32_C(0x1ea2f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1ea31): { /* jne 0x1ea44 */ tick(s,UINT32_C(0x1ea31),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ea44);return;} }
case UINT32_C(0x1ea33): { /* push 0x60ccc */ tick(s,UINT32_C(0x1ea33),5); push(s,UINT32_C(0x60ccc),32); }
case UINT32_C(0x1ea38): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x1ea38),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x1ea3c): { /* call 0x1e9cc */ tick(s,UINT32_C(0x1ea3c),5); uint32_t target=UINT32_C(0x1e9cc);push(s,UINT32_C(0x1ea41),32);s->ip=target;return; }
case UINT32_C(0x1ea41): { /* add esp, 8 */ tick(s,UINT32_C(0x1ea41),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ea44): { /* test eax, eax */ tick(s,UINT32_C(0x1ea44),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1ea46): { /* jne 0x1ea49 */ tick(s,UINT32_C(0x1ea46),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ea49);return;} }
case UINT32_C(0x1ea48): { /* ret  */ tick(s,UINT32_C(0x1ea48),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ea49): { /* add eax, 3 */ tick(s,UINT32_C(0x1ea49),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ea4c): { /* push eax */ tick(s,UINT32_C(0x1ea4c),1); push(s,s->r[0],32); }
case UINT32_C(0x1ea4d): { /* push 0x60cd0 */ tick(s,UINT32_C(0x1ea4d),5); push(s,UINT32_C(0x60cd0),32); }
case UINT32_C(0x1ea52): { /* push 0x6f1ac */ tick(s,UINT32_C(0x1ea52),5); push(s,UINT32_C(0x6f1ac),32); }
case UINT32_C(0x1ea57): { /* call 0x4a279 */ tick(s,UINT32_C(0x1ea57),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x1ea5c),32);s->ip=target;return; }
case UINT32_C(0x1ea5c): { /* add esp, 0xc */ tick(s,UINT32_C(0x1ea5c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ea5f): { /* mov eax, 0x6f1ac */ tick(s,UINT32_C(0x1ea5f),5); s->r[0]=(UINT32_C(0x6f1ac)); }
case UINT32_C(0x1ea64): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x1ea64),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ea67): { /* jne 0x1ea6f */ tick(s,UINT32_C(0x1ea67),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ea6f);return;} }
case UINT32_C(0x1ea69): { /* mov eax, 0x6f1ac */ tick(s,UINT32_C(0x1ea69),5); s->r[0]=(UINT32_C(0x6f1ac)); }
case UINT32_C(0x1ea6e): { /* ret  */ tick(s,UINT32_C(0x1ea6e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ea6f): { /* cmp byte ptr [eax], 0x2e */ tick(s,UINT32_C(0x1ea6f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ea72): { /* jne 0x1ea79 */ tick(s,UINT32_C(0x1ea72),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ea79);return;} }
case UINT32_C(0x1ea74): { /* mov byte ptr [eax], 0 */ tick(s,UINT32_C(0x1ea74),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x1ea77): { /* jmp 0x1ea7f */ tick(s,UINT32_C(0x1ea77),2); s->ip=UINT32_C(0x1ea7f);return; }
case UINT32_C(0x1ea79): { /* inc eax */ tick(s,UINT32_C(0x1ea79),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1ea7a): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x1ea7a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ea7d): { /* jne 0x1ea6f */ tick(s,UINT32_C(0x1ea7d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ea6f);return;} }
case UINT32_C(0x1ea7f): { /* mov eax, 0x6f1ac */ tick(s,UINT32_C(0x1ea7f),5); s->r[0]=(UINT32_C(0x6f1ac)); }
case UINT32_C(0x1ea84): { /* ret  */ tick(s,UINT32_C(0x1ea84),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ea88): { /* mov eax, 0x6c44c */ tick(s,UINT32_C(0x1ea88),5); s->r[0]=(UINT32_C(0x6c44c)); }
case UINT32_C(0x1ea8d): { /* ret  */ tick(s,UINT32_C(0x1ea8d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ea90): { /* push dword ptr [0x66c78] */ tick(s,UINT32_C(0x1ea90),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c78))),32),32); }
case UINT32_C(0x1ea96): { /* push 0x60cd8 */ tick(s,UINT32_C(0x1ea96),5); push(s,UINT32_C(0x60cd8),32); }
case UINT32_C(0x1ea9b): { /* call 0x35110 */ tick(s,UINT32_C(0x1ea9b),5); uint32_t target=UINT32_C(0x35110);push(s,UINT32_C(0x1eaa0),32);s->ip=target;return; }
case UINT32_C(0x1eaa0): { /* add esp, 8 */ tick(s,UINT32_C(0x1eaa0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1eaa3): { /* ret  */ tick(s,UINT32_C(0x1eaa3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1eaa4): { /* push dword ptr [0x66cd5] */ tick(s,UINT32_C(0x1eaa4),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66cd5))),32),32); }
case UINT32_C(0x1eaaa): { /* call 0x4a449 */ tick(s,UINT32_C(0x1eaaa),5); uint32_t target=UINT32_C(0x4a449);push(s,UINT32_C(0x1eaaf),32);s->ip=target;return; }
case UINT32_C(0x1eaaf): { /* add esp, 4 */ tick(s,UINT32_C(0x1eaaf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1eab2): { /* mov edx, eax */ tick(s,UINT32_C(0x1eab2),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1eab4): { /* test eax, eax */ tick(s,UINT32_C(0x1eab4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1eab6): { /* jne 0x1eacb */ tick(s,UINT32_C(0x1eab6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1eacb);return;} }
case UINT32_C(0x1eab8): { /* push 0x60ce0 */ tick(s,UINT32_C(0x1eab8),5); push(s,UINT32_C(0x60ce0),32); }
case UINT32_C(0x1eabd): { /* call 0x4a449 */ tick(s,UINT32_C(0x1eabd),5); uint32_t target=UINT32_C(0x4a449);push(s,UINT32_C(0x1eac2),32);s->ip=target;return; }
case UINT32_C(0x1eac2): { /* add esp, 4 */ tick(s,UINT32_C(0x1eac2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1eac5): { /* mov edx, eax */ tick(s,UINT32_C(0x1eac5),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1eac7): { /* test eax, eax */ tick(s,UINT32_C(0x1eac7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1eac9): { /* je 0x1eace */ tick(s,UINT32_C(0x1eac9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1eace);return;} }
case UINT32_C(0x1eacb): { /* mov eax, edx */ tick(s,UINT32_C(0x1eacb),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1eacd): { /* ret  */ tick(s,UINT32_C(0x1eacd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1eace): { /* push 0x60c7c */ tick(s,UINT32_C(0x1eace),5); push(s,UINT32_C(0x60c7c),32); }
case UINT32_C(0x1ead3): { /* call 0x350ec */ tick(s,UINT32_C(0x1ead3),5); uint32_t target=UINT32_C(0x350ec);push(s,UINT32_C(0x1ead8),32);s->ip=target;return; }
case UINT32_C(0x1ead8): { /* add esp, 4 */ tick(s,UINT32_C(0x1ead8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1eadb): { /* ret  */ tick(s,UINT32_C(0x1eadb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1eadc): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x1eadc),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x1eae0): { /* call 0x1ebc8 */ tick(s,UINT32_C(0x1eae0),5); uint32_t target=UINT32_C(0x1ebc8);push(s,UINT32_C(0x1eae5),32);s->ip=target;return; }
case UINT32_C(0x1eae5): { /* add esp, 4 */ tick(s,UINT32_C(0x1eae5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1eae8): { /* ret  */ tick(s,UINT32_C(0x1eae8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1eaec): { /* sub eax, 0xdf0001ec */ tick(s,UINT32_C(0x1eaec),5); uint32_t a=s->r[0],b=UINT32_C(0xdf0001ec),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1eaf1): { /* jmp 0x1eaf4 */ tick(s,UINT32_C(0x1eaf1),2); s->ip=UINT32_C(0x1eaf4);return; }
case UINT32_C(0x1eaf4): { /* in eax, 0xeb */ tick(s,UINT32_C(0x1eaf4),2); fail(s,"unsupported in"); }
case UINT32_C(0x1eaf6): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1eaf6),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1eaf8): { /* jmp 0x1eae5 */ tick(s,UINT32_C(0x1eaf8),2); s->ip=UINT32_C(0x1eae5);return; }
case UINT32_C(0x1ebc8): { /* cmp dword ptr [esp + 4], 0x36 */ tick(s,UINT32_C(0x1ebc8),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x36),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ebcd): { /* ja 0x1ed29 */ tick(s,UINT32_C(0x1ebcd),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ed29);return;} }
case UINT32_C(0x1ebd3): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1ebd3),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1ebd7): { /* jmp dword ptr cs:[eax*4 + 0x1eaec] */ tick(s,UINT32_C(0x1ebd7),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x1eaec) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x1ebdf): { /* mov eax, 0x60ce4 */ tick(s,UINT32_C(0x1ebdf),5); s->r[0]=(UINT32_C(0x60ce4)); }
case UINT32_C(0x1ebe4): { /* ret  */ tick(s,UINT32_C(0x1ebe4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ebe5): { /* mov eax, 0x60cec */ tick(s,UINT32_C(0x1ebe5),5); s->r[0]=(UINT32_C(0x60cec)); }
case UINT32_C(0x1ebea): { /* ret  */ tick(s,UINT32_C(0x1ebea),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ebeb): { /* mov eax, 0x60ca8 */ tick(s,UINT32_C(0x1ebeb),5); s->r[0]=(UINT32_C(0x60ca8)); }
case UINT32_C(0x1ebf0): { /* ret  */ tick(s,UINT32_C(0x1ebf0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ebf1): { /* mov eax, 0x60cf0 */ tick(s,UINT32_C(0x1ebf1),5); s->r[0]=(UINT32_C(0x60cf0)); }
case UINT32_C(0x1ebf6): { /* ret  */ tick(s,UINT32_C(0x1ebf6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ebf7): { /* mov eax, 0x60cf4 */ tick(s,UINT32_C(0x1ebf7),5); s->r[0]=(UINT32_C(0x60cf4)); }
case UINT32_C(0x1ebfc): { /* ret  */ tick(s,UINT32_C(0x1ebfc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ebfd): { /* mov eax, 0x60cf8 */ tick(s,UINT32_C(0x1ebfd),5); s->r[0]=(UINT32_C(0x60cf8)); }
case UINT32_C(0x1ec02): { /* ret  */ tick(s,UINT32_C(0x1ec02),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ec03): { /* mov eax, 0x60cfc */ tick(s,UINT32_C(0x1ec03),5); s->r[0]=(UINT32_C(0x60cfc)); }
case UINT32_C(0x1ec08): { /* ret  */ tick(s,UINT32_C(0x1ec08),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ec09): { /* mov eax, 0x60d00 */ tick(s,UINT32_C(0x1ec09),5); s->r[0]=(UINT32_C(0x60d00)); }
case UINT32_C(0x1ec0e): { /* ret  */ tick(s,UINT32_C(0x1ec0e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ec0f): { /* mov eax, 0x60d04 */ tick(s,UINT32_C(0x1ec0f),5); s->r[0]=(UINT32_C(0x60d04)); }
case UINT32_C(0x1ec14): { /* ret  */ tick(s,UINT32_C(0x1ec14),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ec15): { /* mov eax, 0x60d08 */ tick(s,UINT32_C(0x1ec15),5); s->r[0]=(UINT32_C(0x60d08)); }
case UINT32_C(0x1ec1a): { /* ret  */ tick(s,UINT32_C(0x1ec1a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ec1b): { /* mov eax, 0x60d0c */ tick(s,UINT32_C(0x1ec1b),5); s->r[0]=(UINT32_C(0x60d0c)); }
case UINT32_C(0x1ec20): { /* ret  */ tick(s,UINT32_C(0x1ec20),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ec21): { /* mov eax, 0x60d10 */ tick(s,UINT32_C(0x1ec21),5); s->r[0]=(UINT32_C(0x60d10)); }
case UINT32_C(0x1ec26): { /* ret  */ tick(s,UINT32_C(0x1ec26),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ec27): { /* mov eax, 0x60d14 */ tick(s,UINT32_C(0x1ec27),5); s->r[0]=(UINT32_C(0x60d14)); }
case UINT32_C(0x1ec2c): { /* ret  */ tick(s,UINT32_C(0x1ec2c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ec2d): { /* mov eax, 0x60d18 */ tick(s,UINT32_C(0x1ec2d),5); s->r[0]=(UINT32_C(0x60d18)); }
case UINT32_C(0x1ec32): { /* ret  */ tick(s,UINT32_C(0x1ec32),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ec33): { /* mov eax, 0x60d20 */ tick(s,UINT32_C(0x1ec33),5); s->r[0]=(UINT32_C(0x60d20)); }
case UINT32_C(0x1ec38): { /* ret  */ tick(s,UINT32_C(0x1ec38),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ec39): { /* mov eax, 0x60d24 */ tick(s,UINT32_C(0x1ec39),5); s->r[0]=(UINT32_C(0x60d24)); }
case UINT32_C(0x1ec3e): { /* ret  */ tick(s,UINT32_C(0x1ec3e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ec3f): { /* mov eax, 0x60d28 */ tick(s,UINT32_C(0x1ec3f),5); s->r[0]=(UINT32_C(0x60d28)); }
case UINT32_C(0x1ec44): { /* ret  */ tick(s,UINT32_C(0x1ec44),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ec45): { /* mov eax, 0x60d30 */ tick(s,UINT32_C(0x1ec45),5); s->r[0]=(UINT32_C(0x60d30)); }
case UINT32_C(0x1ec4a): { /* ret  */ tick(s,UINT32_C(0x1ec4a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ec4b): { /* mov eax, 0x60d3c */ tick(s,UINT32_C(0x1ec4b),5); s->r[0]=(UINT32_C(0x60d3c)); }
case UINT32_C(0x1ec50): { /* ret  */ tick(s,UINT32_C(0x1ec50),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ec51): { /* mov eax, 0x60d48 */ tick(s,UINT32_C(0x1ec51),5); s->r[0]=(UINT32_C(0x60d48)); }
case UINT32_C(0x1ec56): { /* ret  */ tick(s,UINT32_C(0x1ec56),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ec57): { /* mov eax, 0x60d54 */ tick(s,UINT32_C(0x1ec57),5); s->r[0]=(UINT32_C(0x60d54)); }
case UINT32_C(0x1ec5c): { /* ret  */ tick(s,UINT32_C(0x1ec5c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ec5d): { /* mov eax, 0x60d5c */ tick(s,UINT32_C(0x1ec5d),5); s->r[0]=(UINT32_C(0x60d5c)); }
case UINT32_C(0x1ec62): { /* ret  */ tick(s,UINT32_C(0x1ec62),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ec63): { /* mov eax, 0x60d64 */ tick(s,UINT32_C(0x1ec63),5); s->r[0]=(UINT32_C(0x60d64)); }
case UINT32_C(0x1ec68): { /* ret  */ tick(s,UINT32_C(0x1ec68),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ec69): { /* mov eax, 0x60d6c */ tick(s,UINT32_C(0x1ec69),5); s->r[0]=(UINT32_C(0x60d6c)); }
case UINT32_C(0x1ec6e): { /* ret  */ tick(s,UINT32_C(0x1ec6e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ec6f): { /* mov eax, 0x60d78 */ tick(s,UINT32_C(0x1ec6f),5); s->r[0]=(UINT32_C(0x60d78)); }
case UINT32_C(0x1ec74): { /* ret  */ tick(s,UINT32_C(0x1ec74),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ec75): { /* mov eax, 0x60d80 */ tick(s,UINT32_C(0x1ec75),5); s->r[0]=(UINT32_C(0x60d80)); }
case UINT32_C(0x1ec7a): { /* ret  */ tick(s,UINT32_C(0x1ec7a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ec7b): { /* mov eax, 0x60d88 */ tick(s,UINT32_C(0x1ec7b),5); s->r[0]=(UINT32_C(0x60d88)); }
case UINT32_C(0x1ec80): { /* ret  */ tick(s,UINT32_C(0x1ec80),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ec81): { /* mov eax, 0x60d90 */ tick(s,UINT32_C(0x1ec81),5); s->r[0]=(UINT32_C(0x60d90)); }
case UINT32_C(0x1ec86): { /* ret  */ tick(s,UINT32_C(0x1ec86),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ec87): { /* mov eax, 0x60d94 */ tick(s,UINT32_C(0x1ec87),5); s->r[0]=(UINT32_C(0x60d94)); }
case UINT32_C(0x1ec8c): { /* ret  */ tick(s,UINT32_C(0x1ec8c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ec8d): { /* mov eax, 0x60d98 */ tick(s,UINT32_C(0x1ec8d),5); s->r[0]=(UINT32_C(0x60d98)); }
case UINT32_C(0x1ec92): { /* ret  */ tick(s,UINT32_C(0x1ec92),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ec93): { /* mov eax, 0x60d9c */ tick(s,UINT32_C(0x1ec93),5); s->r[0]=(UINT32_C(0x60d9c)); }
case UINT32_C(0x1ec98): { /* ret  */ tick(s,UINT32_C(0x1ec98),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ec99): { /* mov eax, 0x60da0 */ tick(s,UINT32_C(0x1ec99),5); s->r[0]=(UINT32_C(0x60da0)); }
case UINT32_C(0x1ec9e): { /* ret  */ tick(s,UINT32_C(0x1ec9e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ec9f): { /* mov eax, 0x60da4 */ tick(s,UINT32_C(0x1ec9f),5); s->r[0]=(UINT32_C(0x60da4)); }
case UINT32_C(0x1eca4): { /* ret  */ tick(s,UINT32_C(0x1eca4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1eca5): { /* mov eax, 0x60da8 */ tick(s,UINT32_C(0x1eca5),5); s->r[0]=(UINT32_C(0x60da8)); }
case UINT32_C(0x1ecaa): { /* ret  */ tick(s,UINT32_C(0x1ecaa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ecab): { /* mov eax, 0x60dac */ tick(s,UINT32_C(0x1ecab),5); s->r[0]=(UINT32_C(0x60dac)); }
case UINT32_C(0x1ecb0): { /* ret  */ tick(s,UINT32_C(0x1ecb0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ecb1): { /* mov eax, 0x60db0 */ tick(s,UINT32_C(0x1ecb1),5); s->r[0]=(UINT32_C(0x60db0)); }
case UINT32_C(0x1ecb6): { /* ret  */ tick(s,UINT32_C(0x1ecb6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ecb7): { /* mov eax, 0x60db4 */ tick(s,UINT32_C(0x1ecb7),5); s->r[0]=(UINT32_C(0x60db4)); }
case UINT32_C(0x1ecbc): { /* ret  */ tick(s,UINT32_C(0x1ecbc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ecbd): { /* mov eax, 0x60ca4 */ tick(s,UINT32_C(0x1ecbd),5); s->r[0]=(UINT32_C(0x60ca4)); }
case UINT32_C(0x1ecc2): { /* ret  */ tick(s,UINT32_C(0x1ecc2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ecc3): { /* mov eax, 0x60db8 */ tick(s,UINT32_C(0x1ecc3),5); s->r[0]=(UINT32_C(0x60db8)); }
case UINT32_C(0x1ecc8): { /* ret  */ tick(s,UINT32_C(0x1ecc8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ecc9): { /* mov eax, 0x60dbc */ tick(s,UINT32_C(0x1ecc9),5); s->r[0]=(UINT32_C(0x60dbc)); }
case UINT32_C(0x1ecce): { /* ret  */ tick(s,UINT32_C(0x1ecce),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1eccf): { /* mov eax, 0x60dc0 */ tick(s,UINT32_C(0x1eccf),5); s->r[0]=(UINT32_C(0x60dc0)); }
case UINT32_C(0x1ecd4): { /* ret  */ tick(s,UINT32_C(0x1ecd4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ecd5): { /* mov eax, 0x60dc4 */ tick(s,UINT32_C(0x1ecd5),5); s->r[0]=(UINT32_C(0x60dc4)); }
case UINT32_C(0x1ecda): { /* ret  */ tick(s,UINT32_C(0x1ecda),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ecdb): { /* mov eax, 0x60dc8 */ tick(s,UINT32_C(0x1ecdb),5); s->r[0]=(UINT32_C(0x60dc8)); }
case UINT32_C(0x1ece0): { /* ret  */ tick(s,UINT32_C(0x1ece0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ece1): { /* mov eax, 0x60dcc */ tick(s,UINT32_C(0x1ece1),5); s->r[0]=(UINT32_C(0x60dcc)); }
case UINT32_C(0x1ece6): { /* ret  */ tick(s,UINT32_C(0x1ece6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ece7): { /* mov eax, 0x60dd0 */ tick(s,UINT32_C(0x1ece7),5); s->r[0]=(UINT32_C(0x60dd0)); }
case UINT32_C(0x1ecec): { /* ret  */ tick(s,UINT32_C(0x1ecec),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1eced): { /* mov eax, 0x60dd4 */ tick(s,UINT32_C(0x1eced),5); s->r[0]=(UINT32_C(0x60dd4)); }
case UINT32_C(0x1ecf2): { /* ret  */ tick(s,UINT32_C(0x1ecf2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ecf3): { /* mov eax, 0x60dd8 */ tick(s,UINT32_C(0x1ecf3),5); s->r[0]=(UINT32_C(0x60dd8)); }
case UINT32_C(0x1ecf8): { /* ret  */ tick(s,UINT32_C(0x1ecf8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ecf9): { /* mov eax, 0x60ddc */ tick(s,UINT32_C(0x1ecf9),5); s->r[0]=(UINT32_C(0x60ddc)); }
case UINT32_C(0x1ecfe): { /* ret  */ tick(s,UINT32_C(0x1ecfe),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ecff): { /* mov eax, 0x60de8 */ tick(s,UINT32_C(0x1ecff),5); s->r[0]=(UINT32_C(0x60de8)); }
case UINT32_C(0x1ed04): { /* ret  */ tick(s,UINT32_C(0x1ed04),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ed05): { /* mov eax, 0x60dec */ tick(s,UINT32_C(0x1ed05),5); s->r[0]=(UINT32_C(0x60dec)); }
case UINT32_C(0x1ed0a): { /* ret  */ tick(s,UINT32_C(0x1ed0a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ed0b): { /* mov eax, 0x60df0 */ tick(s,UINT32_C(0x1ed0b),5); s->r[0]=(UINT32_C(0x60df0)); }
case UINT32_C(0x1ed10): { /* ret  */ tick(s,UINT32_C(0x1ed10),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ed11): { /* mov eax, 0x60df4 */ tick(s,UINT32_C(0x1ed11),5); s->r[0]=(UINT32_C(0x60df4)); }
case UINT32_C(0x1ed16): { /* ret  */ tick(s,UINT32_C(0x1ed16),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ed17): { /* mov eax, 0x60e08 */ tick(s,UINT32_C(0x1ed17),5); s->r[0]=(UINT32_C(0x60e08)); }
case UINT32_C(0x1ed1c): { /* ret  */ tick(s,UINT32_C(0x1ed1c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ed1d): { /* mov eax, 0x60e0c */ tick(s,UINT32_C(0x1ed1d),5); s->r[0]=(UINT32_C(0x60e0c)); }
case UINT32_C(0x1ed22): { /* ret  */ tick(s,UINT32_C(0x1ed22),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ed23): { /* mov eax, 0x60e10 */ tick(s,UINT32_C(0x1ed23),5); s->r[0]=(UINT32_C(0x60e10)); }
case UINT32_C(0x1ed28): { /* ret  */ tick(s,UINT32_C(0x1ed28),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ed29): { /* mov eax, 0x60e14 */ tick(s,UINT32_C(0x1ed29),5); s->r[0]=(UINT32_C(0x60e14)); }
case UINT32_C(0x1ed2e): { /* ret  */ tick(s,UINT32_C(0x1ed2e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ed30): { /* mov eax, dword ptr [0x66eb0] */ tick(s,UINT32_C(0x1ed30),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66eb0))),32)); }
case UINT32_C(0x1ed35): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x1ed35),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x1ed38): { /* mov dword ptr [0x66eb0], edx */ tick(s,UINT32_C(0x1ed38),6); wr(s,(sb(s,3)+(UINT32_C(0x66eb0))),s->r[2],32); }
case UINT32_C(0x1ed3e): { /* test eax, eax */ tick(s,UINT32_C(0x1ed3e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1ed40): { /* jne 0x1ed55 */ tick(s,UINT32_C(0x1ed40),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ed55);return;} }
case UINT32_C(0x1ed42): { /* push 0x30 */ tick(s,UINT32_C(0x1ed42),2); push(s,UINT32_C(0x30),32); }
case UINT32_C(0x1ed44): { /* call 0x1eadc */ tick(s,UINT32_C(0x1ed44),5); uint32_t target=UINT32_C(0x1eadc);push(s,UINT32_C(0x1ed49),32);s->ip=target;return; }
case UINT32_C(0x1ed49): { /* add esp, 4 */ tick(s,UINT32_C(0x1ed49),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ed4c): { /* push eax */ tick(s,UINT32_C(0x1ed4c),1); push(s,s->r[0],32); }
case UINT32_C(0x1ed4d): { /* call 0x2f304 */ tick(s,UINT32_C(0x1ed4d),5); uint32_t target=UINT32_C(0x2f304);push(s,UINT32_C(0x1ed52),32);s->ip=target;return; }
case UINT32_C(0x1ed52): { /* add esp, 4 */ tick(s,UINT32_C(0x1ed52),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ed55): { /* ret  */ tick(s,UINT32_C(0x1ed55),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ed58): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x1ed58),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x1ed5c): { /* call 0x1eadc */ tick(s,UINT32_C(0x1ed5c),5); uint32_t target=UINT32_C(0x1eadc);push(s,UINT32_C(0x1ed61),32);s->ip=target;return; }
case UINT32_C(0x1ed61): { /* add esp, 4 */ tick(s,UINT32_C(0x1ed61),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ed64): { /* push eax */ tick(s,UINT32_C(0x1ed64),1); push(s,s->r[0],32); }
case UINT32_C(0x1ed65): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x1ed65),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x1ed69): { /* call 0x1eadc */ tick(s,UINT32_C(0x1ed69),5); uint32_t target=UINT32_C(0x1eadc);push(s,UINT32_C(0x1ed6e),32);s->ip=target;return; }
case UINT32_C(0x1ed6e): { /* add esp, 4 */ tick(s,UINT32_C(0x1ed6e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ed71): { /* push eax */ tick(s,UINT32_C(0x1ed71),1); push(s,s->r[0],32); }
case UINT32_C(0x1ed72): { /* call 0x2f27c */ tick(s,UINT32_C(0x1ed72),5); uint32_t target=UINT32_C(0x2f27c);push(s,UINT32_C(0x1ed77),32);s->ip=target;return; }
case UINT32_C(0x1ed77): { /* add esp, 8 */ tick(s,UINT32_C(0x1ed77),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ed7a): { /* ret  */ tick(s,UINT32_C(0x1ed7a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ed7c): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x1ed7c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x1ed80): { /* call 0x1eadc */ tick(s,UINT32_C(0x1ed80),5); uint32_t target=UINT32_C(0x1eadc);push(s,UINT32_C(0x1ed85),32);s->ip=target;return; }
case UINT32_C(0x1ed85): { /* add esp, 4 */ tick(s,UINT32_C(0x1ed85),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ed88): { /* push eax */ tick(s,UINT32_C(0x1ed88),1); push(s,s->r[0],32); }
case UINT32_C(0x1ed89): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x1ed89),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x1ed8d): { /* call 0x1eadc */ tick(s,UINT32_C(0x1ed8d),5); uint32_t target=UINT32_C(0x1eadc);push(s,UINT32_C(0x1ed92),32);s->ip=target;return; }
case UINT32_C(0x1ed92): { /* add esp, 4 */ tick(s,UINT32_C(0x1ed92),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ed95): { /* push eax */ tick(s,UINT32_C(0x1ed95),1); push(s,s->r[0],32); }
case UINT32_C(0x1ed96): { /* call 0x2f2c0 */ tick(s,UINT32_C(0x1ed96),5); uint32_t target=UINT32_C(0x2f2c0);push(s,UINT32_C(0x1ed9b),32);s->ip=target;return; }
case UINT32_C(0x1ed9b): { /* add esp, 8 */ tick(s,UINT32_C(0x1ed9b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ed9e): { /* ret  */ tick(s,UINT32_C(0x1ed9e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1eda0): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x1eda0),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x1eda4): { /* call 0x1eadc */ tick(s,UINT32_C(0x1eda4),5); uint32_t target=UINT32_C(0x1eadc);push(s,UINT32_C(0x1eda9),32);s->ip=target;return; }
case UINT32_C(0x1eda9): { /* add esp, 4 */ tick(s,UINT32_C(0x1eda9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1edac): { /* push eax */ tick(s,UINT32_C(0x1edac),1); push(s,s->r[0],32); }
case UINT32_C(0x1edad): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x1edad),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x1edb1): { /* call 0x1eadc */ tick(s,UINT32_C(0x1edb1),5); uint32_t target=UINT32_C(0x1eadc);push(s,UINT32_C(0x1edb6),32);s->ip=target;return; }
case UINT32_C(0x1edb6): { /* add esp, 4 */ tick(s,UINT32_C(0x1edb6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1edb9): { /* push eax */ tick(s,UINT32_C(0x1edb9),1); push(s,s->r[0],32); }
case UINT32_C(0x1edba): { /* call 0x2f23c */ tick(s,UINT32_C(0x1edba),5); uint32_t target=UINT32_C(0x2f23c);push(s,UINT32_C(0x1edbf),32);s->ip=target;return; }
case UINT32_C(0x1edbf): { /* add esp, 8 */ tick(s,UINT32_C(0x1edbf),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1edc2): { /* ret  */ tick(s,UINT32_C(0x1edc2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1edc4): { /* mov eax, dword ptr [0x66e17] */ tick(s,UINT32_C(0x1edc4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e17))),32)); }
case UINT32_C(0x1edc9): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x1edc9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1edcb): { /* cmp al, 0x53 */ tick(s,UINT32_C(0x1edcb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x1edcd): { /* jb 0x1edd4 */ tick(s,UINT32_C(0x1edcd),2); if((s->flags&CF)){s->ip=UINT32_C(0x1edd4);return;} }
case UINT32_C(0x1edcf): { /* jbe 0x1eddb */ tick(s,UINT32_C(0x1edcf),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1eddb);return;} }
case UINT32_C(0x1edd1): { /* mov al, 0x22 */ tick(s,UINT32_C(0x1edd1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x22)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1edd3): { /* ret  */ tick(s,UINT32_C(0x1edd3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1edd4): { /* cmp al, 0x4d */ tick(s,UINT32_C(0x1edd4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4d),v=alu(s,2,a,b,8); }
case UINT32_C(0x1edd6): { /* je 0x1edde */ tick(s,UINT32_C(0x1edd6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1edde);return;} }
case UINT32_C(0x1edd8): { /* mov al, 0x22 */ tick(s,UINT32_C(0x1edd8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x22)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1edda): { /* ret  */ tick(s,UINT32_C(0x1edda),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1eddb): { /* mov al, 0x23 */ tick(s,UINT32_C(0x1eddb),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x23)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1eddd): { /* ret  */ tick(s,UINT32_C(0x1eddd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1edde): { /* mov al, 0x24 */ tick(s,UINT32_C(0x1edde),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x24)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ede0): { /* ret  */ tick(s,UINT32_C(0x1ede0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ede4): { /* push ebp */ tick(s,UINT32_C(0x1ede4),1); push(s,s->r[5],32); }
case UINT32_C(0x1ede5): { /* mov ebp, esp */ tick(s,UINT32_C(0x1ede5),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1ede7): { /* cmp byte ptr [ebp + 8], 0 */ tick(s,UINT32_C(0x1ede7),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1edeb): { /* je 0x1ee0b */ tick(s,UINT32_C(0x1edeb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ee0b);return;} }
case UINT32_C(0x1eded): { /* push dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x1eded),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32),32); }
case UINT32_C(0x1edf0): { /* cmp byte ptr [ebp + 0x10], 0 */ tick(s,UINT32_C(0x1edf0),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1edf4): { /* je 0x1edfd */ tick(s,UINT32_C(0x1edf4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1edfd);return;} }
case UINT32_C(0x1edf6): { /* mov eax, 0x60e18 */ tick(s,UINT32_C(0x1edf6),5); s->r[0]=(UINT32_C(0x60e18)); }
case UINT32_C(0x1edfb): { /* jmp 0x1ee02 */ tick(s,UINT32_C(0x1edfb),2); s->ip=UINT32_C(0x1ee02);return; }
case UINT32_C(0x1edfd): { /* mov eax, 0x60e1c */ tick(s,UINT32_C(0x1edfd),5); s->r[0]=(UINT32_C(0x60e1c)); }
case UINT32_C(0x1ee02): { /* push eax */ tick(s,UINT32_C(0x1ee02),1); push(s,s->r[0],32); }
case UINT32_C(0x1ee03): { /* call 0x14be0 */ tick(s,UINT32_C(0x1ee03),5); uint32_t target=UINT32_C(0x14be0);push(s,UINT32_C(0x1ee08),32);s->ip=target;return; }
case UINT32_C(0x1ee08): { /* add esp, 8 */ tick(s,UINT32_C(0x1ee08),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ee0b): { /* pop ebp */ tick(s,UINT32_C(0x1ee0b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1ee0c): { /* ret  */ tick(s,UINT32_C(0x1ee0c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ee10): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x1ee10),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ee15): { /* je 0x1ee36 */ tick(s,UINT32_C(0x1ee15),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ee36);return;} }
case UINT32_C(0x1ee17): { /* cmp dword ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x1ee17),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ee1c): { /* je 0x1ee24 */ tick(s,UINT32_C(0x1ee1c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ee24);return;} }
case UINT32_C(0x1ee1e): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1ee1e),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x1ee22): { /* jmp 0x1ee29 */ tick(s,UINT32_C(0x1ee22),2); s->ip=UINT32_C(0x1ee29);return; }
case UINT32_C(0x1ee24): { /* mov eax, 0x60c7c */ tick(s,UINT32_C(0x1ee24),5); s->r[0]=(UINT32_C(0x60c7c)); }
case UINT32_C(0x1ee29): { /* push eax */ tick(s,UINT32_C(0x1ee29),1); push(s,s->r[0],32); }
case UINT32_C(0x1ee2a): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1ee2a),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x1ee2e): { /* call 0x14be0 */ tick(s,UINT32_C(0x1ee2e),5); uint32_t target=UINT32_C(0x14be0);push(s,UINT32_C(0x1ee33),32);s->ip=target;return; }
case UINT32_C(0x1ee33): { /* add esp, 8 */ tick(s,UINT32_C(0x1ee33),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ee36): { /* ret  */ tick(s,UINT32_C(0x1ee36),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ee38): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x1ee38),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ee3b): { /* cmp byte ptr [esp + 0x14], 0 */ tick(s,UINT32_C(0x1ee3b),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ee40): { /* je 0x1ee67 */ tick(s,UINT32_C(0x1ee40),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ee67);return;} }
case UINT32_C(0x1ee42): { /* push dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x1ee42),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),32); }
case UINT32_C(0x1ee46): { /* push 0x60e20 */ tick(s,UINT32_C(0x1ee46),5); push(s,UINT32_C(0x60e20),32); }
case UINT32_C(0x1ee4b): { /* lea eax, [esp + 8] */ tick(s,UINT32_C(0x1ee4b),4); s->r[0]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x1ee4f): { /* push eax */ tick(s,UINT32_C(0x1ee4f),1); push(s,s->r[0],32); }
case UINT32_C(0x1ee50): { /* call 0x4a279 */ tick(s,UINT32_C(0x1ee50),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x1ee55),32);s->ip=target;return; }
case UINT32_C(0x1ee55): { /* add esp, 0xc */ tick(s,UINT32_C(0x1ee55),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ee58): { /* mov eax, esp */ tick(s,UINT32_C(0x1ee58),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x1ee5a): { /* push eax */ tick(s,UINT32_C(0x1ee5a),1); push(s,s->r[0],32); }
case UINT32_C(0x1ee5b): { /* push dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x1ee5b),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),32); }
case UINT32_C(0x1ee5f): { /* call 0x14be0 */ tick(s,UINT32_C(0x1ee5f),5); uint32_t target=UINT32_C(0x14be0);push(s,UINT32_C(0x1ee64),32);s->ip=target;return; }
case UINT32_C(0x1ee64): { /* add esp, 8 */ tick(s,UINT32_C(0x1ee64),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ee67): { /* add esp, 0x10 */ tick(s,UINT32_C(0x1ee67),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ee6a): { /* ret  */ tick(s,UINT32_C(0x1ee6a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ee70): { /* push ebx */ tick(s,UINT32_C(0x1ee70),1); push(s,s->r[3],32); }
case UINT32_C(0x1ee71): { /* push esi */ tick(s,UINT32_C(0x1ee71),1); push(s,s->r[6],32); }
case UINT32_C(0x1ee72): { /* push edi */ tick(s,UINT32_C(0x1ee72),1); push(s,s->r[7],32); }
case UINT32_C(0x1ee73): { /* push ebp */ tick(s,UINT32_C(0x1ee73),1); push(s,s->r[5],32); }
case UINT32_C(0x1ee74): { /* sub esp, 0xc */ tick(s,UINT32_C(0x1ee74),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ee77): { /* cmp byte ptr [0x66e46], 0 */ tick(s,UINT32_C(0x1ee77),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e46))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ee7e): { /* jne 0x1ee87 */ tick(s,UINT32_C(0x1ee7e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ee87);return;} }
case UINT32_C(0x1ee80): { /* xor al, al */ tick(s,UINT32_C(0x1ee80),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ee82): { /* jmp 0x1f051 */ tick(s,UINT32_C(0x1ee82),5); s->ip=UINT32_C(0x1f051);return; }
case UINT32_C(0x1ee87): { /* movzx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x1ee87),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x1ee8c): { /* shl eax, 4 */ tick(s,UINT32_C(0x1ee8c),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x1ee8f): { /* mov ecx, dword ptr [0x66990] */ tick(s,UINT32_C(0x1ee8f),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x1ee95): { /* add eax, ecx */ tick(s,UINT32_C(0x1ee95),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ee97): { /* movzx edx, word ptr [eax + 4] */ tick(s,UINT32_C(0x1ee97),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x1ee9b): { /* mov ebx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x1ee9b),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x1eea1): { /* cmp word ptr [ebx + edx*2], 0x6d */ tick(s,UINT32_C(0x1eea1),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[2] * 2u))),16),b=UINT32_C(0x6d),v=alu(s,2,a,b,16); }
case UINT32_C(0x1eea6): { /* je 0x1eeb2 */ tick(s,UINT32_C(0x1eea6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1eeb2);return;} }
case UINT32_C(0x1eea8): { /* xor al, al */ tick(s,UINT32_C(0x1eea8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1eeaa): { /* add esp, 0xc */ tick(s,UINT32_C(0x1eeaa),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1eead): { /* pop ebp */ tick(s,UINT32_C(0x1eead),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1eeae): { /* pop edi */ tick(s,UINT32_C(0x1eeae),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1eeaf): { /* pop esi */ tick(s,UINT32_C(0x1eeaf),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1eeb0): { /* pop ebx */ tick(s,UINT32_C(0x1eeb0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1eeb1): { /* ret  */ tick(s,UINT32_C(0x1eeb1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1eeb2): { /* movzx ebp, word ptr [esp + 0x24] */ tick(s,UINT32_C(0x1eeb2),5); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),16)); }
case UINT32_C(0x1eeb7): { /* shl ebp, 4 */ tick(s,UINT32_C(0x1eeb7),3); uint32_t v=shift(s,0,s->r[5],UINT32_C(0x4),32);s->r[5]=(v); }
case UINT32_C(0x1eeba): { /* lea edx, [ecx + ebp] */ tick(s,UINT32_C(0x1eeba),3); s->r[2]=((UINT32_C(0x0) + s->r[1] + (s->r[5] * 1u))); }
case UINT32_C(0x1eebd): { /* movzx esi, word ptr [edx + 4] */ tick(s,UINT32_C(0x1eebd),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),16)); }
case UINT32_C(0x1eec1): { /* mov si, word ptr [ebx + esi*2] */ tick(s,UINT32_C(0x1eec1),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[6] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1eec5): { /* cmp si, 0x5c */ tick(s,UINT32_C(0x1eec5),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,16); }
case UINT32_C(0x1eec9): { /* jb 0x1eed1 */ tick(s,UINT32_C(0x1eec9),2); if((s->flags&CF)){s->ip=UINT32_C(0x1eed1);return;} }
case UINT32_C(0x1eecb): { /* cmp si, 0x61 */ tick(s,UINT32_C(0x1eecb),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x61),v=alu(s,2,a,b,16); }
case UINT32_C(0x1eecf): { /* jbe 0x1eedb */ tick(s,UINT32_C(0x1eecf),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1eedb);return;} }
case UINT32_C(0x1eed1): { /* xor al, al */ tick(s,UINT32_C(0x1eed1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1eed3): { /* add esp, 0xc */ tick(s,UINT32_C(0x1eed3),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1eed6): { /* pop ebp */ tick(s,UINT32_C(0x1eed6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1eed7): { /* pop edi */ tick(s,UINT32_C(0x1eed7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1eed8): { /* pop esi */ tick(s,UINT32_C(0x1eed8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1eed9): { /* pop ebx */ tick(s,UINT32_C(0x1eed9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1eeda): { /* ret  */ tick(s,UINT32_C(0x1eeda),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1eedb): { /* mov si, word ptr [eax] */ tick(s,UINT32_C(0x1eedb),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1eede): { /* inc esi */ tick(s,UINT32_C(0x1eede),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x1eedf): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x1eedf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1eee2): { /* add eax, 2 */ tick(s,UINT32_C(0x1eee2),5); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1eee7): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x1eee7),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1eeea): { /* mov ax, word ptr [edx] */ tick(s,UINT32_C(0x1eeea),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1eeed): { /* inc eax */ tick(s,UINT32_C(0x1eeed),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1eeee): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x1eeee),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1eef2): { /* mov ax, word ptr [edx] */ tick(s,UINT32_C(0x1eef2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1eef5): { /* add eax, 2 */ tick(s,UINT32_C(0x1eef5),5); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1eefa): { /* mov dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x1eefa),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1eefe): { /* movzx edx, si */ tick(s,UINT32_C(0x1eefe),3); s->r[2]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1ef01): { /* mov eax, edx */ tick(s,UINT32_C(0x1ef01),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1ef03): { /* shl eax, 4 */ tick(s,UINT32_C(0x1ef03),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x1ef06): { /* add eax, ecx */ tick(s,UINT32_C(0x1ef06),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ef08): { /* movzx esi, word ptr [eax + 4] */ tick(s,UINT32_C(0x1ef08),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x1ef0c): { /* cmp word ptr [ebx + esi*2], 0x44 */ tick(s,UINT32_C(0x1ef0c),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[6] * 2u))),16),b=UINT32_C(0x44),v=alu(s,2,a,b,16); }
case UINT32_C(0x1ef11): { /* jne 0x1ef35 */ tick(s,UINT32_C(0x1ef11),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ef35);return;} }
case UINT32_C(0x1ef13): { /* movzx edi, word ptr [esp + 4] */ tick(s,UINT32_C(0x1ef13),5); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x1ef18): { /* mov esi, edi */ tick(s,UINT32_C(0x1ef18),2); s->r[6]=(s->r[7]); }
case UINT32_C(0x1ef1a): { /* shl esi, 4 */ tick(s,UINT32_C(0x1ef1a),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x1ef1d): { /* add ecx, esi */ tick(s,UINT32_C(0x1ef1d),2); uint32_t a=s->r[1],b=s->r[6],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1ef1f): { /* movzx esi, word ptr [ecx + 4] */ tick(s,UINT32_C(0x1ef1f),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),16)); }
case UINT32_C(0x1ef23): { /* add esi, esi */ tick(s,UINT32_C(0x1ef23),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1ef25): { /* add ebx, esi */ tick(s,UINT32_C(0x1ef25),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1ef27): { /* cmp word ptr [ebx], 0x44 */ tick(s,UINT32_C(0x1ef27),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x44),v=alu(s,2,a,b,16); }
case UINT32_C(0x1ef2b): { /* jne 0x1ef35 */ tick(s,UINT32_C(0x1ef2b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ef35);return;} }
case UINT32_C(0x1ef2d): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x1ef2d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1ef30): { /* cmp ax, word ptr [ecx] */ tick(s,UINT32_C(0x1ef30),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1ef33): { /* je 0x1ef3f */ tick(s,UINT32_C(0x1ef33),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ef3f);return;} }
case UINT32_C(0x1ef35): { /* xor al, al */ tick(s,UINT32_C(0x1ef35),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ef37): { /* add esp, 0xc */ tick(s,UINT32_C(0x1ef37),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ef3a): { /* pop ebp */ tick(s,UINT32_C(0x1ef3a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1ef3b): { /* pop edi */ tick(s,UINT32_C(0x1ef3b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1ef3c): { /* pop esi */ tick(s,UINT32_C(0x1ef3c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1ef3d): { /* pop ebx */ tick(s,UINT32_C(0x1ef3d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1ef3e): { /* ret  */ tick(s,UINT32_C(0x1ef3e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ef3f): { /* push edx */ tick(s,UINT32_C(0x1ef3f),1); push(s,s->r[2],32); }
case UINT32_C(0x1ef40): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x1ef40),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x1ef45),32);s->ip=target;return; }
case UINT32_C(0x1ef45): { /* mov esi, eax */ tick(s,UINT32_C(0x1ef45),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1ef47): { /* add esp, 4 */ tick(s,UINT32_C(0x1ef47),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ef4a): { /* push eax */ tick(s,UINT32_C(0x1ef4a),1); push(s,s->r[0],32); }
case UINT32_C(0x1ef4b): { /* call 0x4912c */ tick(s,UINT32_C(0x1ef4b),5); uint32_t target=UINT32_C(0x4912c);push(s,UINT32_C(0x1ef50),32);s->ip=target;return; }
case UINT32_C(0x1ef50): { /* add esp, 4 */ tick(s,UINT32_C(0x1ef50),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ef53): { /* test al, al */ tick(s,UINT32_C(0x1ef53),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1ef55): { /* je 0x1ef61 */ tick(s,UINT32_C(0x1ef55),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ef61);return;} }
case UINT32_C(0x1ef57): { /* mov al, 1 */ tick(s,UINT32_C(0x1ef57),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ef59): { /* add esp, 0xc */ tick(s,UINT32_C(0x1ef59),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ef5c): { /* pop ebp */ tick(s,UINT32_C(0x1ef5c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1ef5d): { /* pop edi */ tick(s,UINT32_C(0x1ef5d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1ef5e): { /* pop esi */ tick(s,UINT32_C(0x1ef5e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1ef5f): { /* pop ebx */ tick(s,UINT32_C(0x1ef5f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1ef60): { /* ret  */ tick(s,UINT32_C(0x1ef60),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ef61): { /* push edi */ tick(s,UINT32_C(0x1ef61),1); push(s,s->r[7],32); }
case UINT32_C(0x1ef62): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x1ef62),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x1ef67),32);s->ip=target;return; }
case UINT32_C(0x1ef67): { /* add esp, 4 */ tick(s,UINT32_C(0x1ef67),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ef6a): { /* push eax */ tick(s,UINT32_C(0x1ef6a),1); push(s,s->r[0],32); }
case UINT32_C(0x1ef6b): { /* call 0x4912c */ tick(s,UINT32_C(0x1ef6b),5); uint32_t target=UINT32_C(0x4912c);push(s,UINT32_C(0x1ef70),32);s->ip=target;return; }
case UINT32_C(0x1ef70): { /* add esp, 4 */ tick(s,UINT32_C(0x1ef70),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ef73): { /* test al, al */ tick(s,UINT32_C(0x1ef73),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1ef75): { /* je 0x1ef81 */ tick(s,UINT32_C(0x1ef75),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ef81);return;} }
case UINT32_C(0x1ef77): { /* mov al, 1 */ tick(s,UINT32_C(0x1ef77),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ef79): { /* add esp, 0xc */ tick(s,UINT32_C(0x1ef79),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ef7c): { /* pop ebp */ tick(s,UINT32_C(0x1ef7c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1ef7d): { /* pop edi */ tick(s,UINT32_C(0x1ef7d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1ef7e): { /* pop esi */ tick(s,UINT32_C(0x1ef7e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1ef7f): { /* pop ebx */ tick(s,UINT32_C(0x1ef7f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1ef80): { /* ret  */ tick(s,UINT32_C(0x1ef80),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ef81): { /* movzx eax, word ptr [esp] */ tick(s,UINT32_C(0x1ef81),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),16)); }
case UINT32_C(0x1ef85): { /* push eax */ tick(s,UINT32_C(0x1ef85),1); push(s,s->r[0],32); }
case UINT32_C(0x1ef86): { /* call 0x2d4e0 */ tick(s,UINT32_C(0x1ef86),5); uint32_t target=UINT32_C(0x2d4e0);push(s,UINT32_C(0x1ef8b),32);s->ip=target;return; }
case UINT32_C(0x1ef8b): { /* mov ebx, eax */ tick(s,UINT32_C(0x1ef8b),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1ef8d): { /* add esp, 4 */ tick(s,UINT32_C(0x1ef8d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ef90): { /* push eax */ tick(s,UINT32_C(0x1ef90),1); push(s,s->r[0],32); }
case UINT32_C(0x1ef91): { /* call 0x49144 */ tick(s,UINT32_C(0x1ef91),5); uint32_t target=UINT32_C(0x49144);push(s,UINT32_C(0x1ef96),32);s->ip=target;return; }
case UINT32_C(0x1ef96): { /* add esp, 4 */ tick(s,UINT32_C(0x1ef96),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ef99): { /* test al, al */ tick(s,UINT32_C(0x1ef99),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1ef9b): { /* je 0x1efba */ tick(s,UINT32_C(0x1ef9b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1efba);return;} }
case UINT32_C(0x1ef9d): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x1ef9d),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x1efa2): { /* push eax */ tick(s,UINT32_C(0x1efa2),1); push(s,s->r[0],32); }
case UINT32_C(0x1efa3): { /* call 0x2d4e0 */ tick(s,UINT32_C(0x1efa3),5); uint32_t target=UINT32_C(0x2d4e0);push(s,UINT32_C(0x1efa8),32);s->ip=target;return; }
case UINT32_C(0x1efa8): { /* mov edi, eax */ tick(s,UINT32_C(0x1efa8),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x1efaa): { /* add esp, 4 */ tick(s,UINT32_C(0x1efaa),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1efad): { /* push eax */ tick(s,UINT32_C(0x1efad),1); push(s,s->r[0],32); }
case UINT32_C(0x1efae): { /* call 0x49144 */ tick(s,UINT32_C(0x1efae),5); uint32_t target=UINT32_C(0x49144);push(s,UINT32_C(0x1efb3),32);s->ip=target;return; }
case UINT32_C(0x1efb3): { /* add esp, 4 */ tick(s,UINT32_C(0x1efb3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1efb6): { /* test al, al */ tick(s,UINT32_C(0x1efb6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1efb8): { /* jne 0x1efc4 */ tick(s,UINT32_C(0x1efb8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1efc4);return;} }
case UINT32_C(0x1efba): { /* xor al, al */ tick(s,UINT32_C(0x1efba),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1efbc): { /* add esp, 0xc */ tick(s,UINT32_C(0x1efbc),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1efbf): { /* pop ebp */ tick(s,UINT32_C(0x1efbf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1efc0): { /* pop edi */ tick(s,UINT32_C(0x1efc0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1efc1): { /* pop esi */ tick(s,UINT32_C(0x1efc1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1efc2): { /* pop ebx */ tick(s,UINT32_C(0x1efc2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1efc3): { /* ret  */ tick(s,UINT32_C(0x1efc3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1efc4): { /* push esi */ tick(s,UINT32_C(0x1efc4),1); push(s,s->r[6],32); }
case UINT32_C(0x1efc5): { /* call 0x16a54 */ tick(s,UINT32_C(0x1efc5),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x1efca),32);s->ip=target;return; }
case UINT32_C(0x1efca): { /* add esp, 4 */ tick(s,UINT32_C(0x1efca),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1efcd): { /* push eax */ tick(s,UINT32_C(0x1efcd),1); push(s,s->r[0],32); }
case UINT32_C(0x1efce): { /* push ebx */ tick(s,UINT32_C(0x1efce),1); push(s,s->r[3],32); }
case UINT32_C(0x1efcf): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x1efcf),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x1efd4),32);s->ip=target;return; }
case UINT32_C(0x1efd4): { /* mov ebx, eax */ tick(s,UINT32_C(0x1efd4),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1efd6): { /* add esp, 8 */ tick(s,UINT32_C(0x1efd6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1efd9): { /* push eax */ tick(s,UINT32_C(0x1efd9),1); push(s,s->r[0],32); }
case UINT32_C(0x1efda): { /* call 0x49060 */ tick(s,UINT32_C(0x1efda),5); uint32_t target=UINT32_C(0x49060);push(s,UINT32_C(0x1efdf),32);s->ip=target;return; }
case UINT32_C(0x1efdf): { /* add esp, 4 */ tick(s,UINT32_C(0x1efdf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1efe2): { /* test al, al */ tick(s,UINT32_C(0x1efe2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1efe4): { /* je 0x1eff0 */ tick(s,UINT32_C(0x1efe4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1eff0);return;} }
case UINT32_C(0x1efe6): { /* xor al, al */ tick(s,UINT32_C(0x1efe6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1efe8): { /* add esp, 0xc */ tick(s,UINT32_C(0x1efe8),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1efeb): { /* pop ebp */ tick(s,UINT32_C(0x1efeb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1efec): { /* pop edi */ tick(s,UINT32_C(0x1efec),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1efed): { /* pop esi */ tick(s,UINT32_C(0x1efed),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1efee): { /* pop ebx */ tick(s,UINT32_C(0x1efee),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1efef): { /* ret  */ tick(s,UINT32_C(0x1efef),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1eff0): { /* push edi */ tick(s,UINT32_C(0x1eff0),1); push(s,s->r[7],32); }
case UINT32_C(0x1eff1): { /* push ebx */ tick(s,UINT32_C(0x1eff1),1); push(s,s->r[3],32); }
case UINT32_C(0x1eff2): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x1eff2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x1eff7): { /* movzx eax, word ptr [eax + ebp + 4] */ tick(s,UINT32_C(0x1eff7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0] + (s->r[5] * 1u))),16)); }
case UINT32_C(0x1effc): { /* mov edx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x1effc),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
s->ip=UINT32_C(0x1f002);return;
default: fail(s,"untranslated instruction address"); }}
