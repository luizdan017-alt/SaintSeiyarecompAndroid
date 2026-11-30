#include "r5900.h"
#include "functab.h"

void MOD_F_001C2DB8(Ctx *c) { /* func_001C2DB8 */
ENTER(0x1c2db8);
SET32(19, RW(0) + 30);
SET64(4, RD(16) + RD(0));
SET64(5, RD(19) + RD(0));
SET64(31, 0x1c2dcc); SET64(6, RD(0) + RD(0)); MOD_F_001C6E90(c);
SET64(4, RD(16) + RD(0));
SET32(5, RW(19) + 80);
SET64(31, 0x1c2ddc); SET64(6, RD(0) + RD(0)); MOD_F_001C6E90(c);
 { MOD_F_001C3414(c); return; }
}

void MOD_F_001C2DE4(Ctx *c) { /* func_001C2DE4 */
ENTER(0x1c2de4);
SET32(19, RW(0) + 35);
SET64(4, RD(16) + RD(0));
SET64(5, RD(19) + RD(0));
SET64(31, 0x1c2df8); SET64(6, RD(0) + RD(0)); MOD_F_001C6E90(c);
SET64(18, (s32)rd32(c, (RW(20) + 404)));
SET32(17, RW(18) << 2);
SET32(2, RW(17) + RW(20));
SET64(2, (s32)rd32(c, (RW(2) + 280)));
SET64(31, 0x1c2e10); SET64(16, rd16(c, (RW(2) + 1046))); MOD_F_001943E0(c);
SET32(3, RW(0) + 3);
SET64(5, RD(16) + RD(0));
div_u(c, 0, RW(2), RW(3));
SET64(4, RD(20) + RD(0));
SET32(2, RW(17) + RW(20));
SET32(21, RW(2) + 2340);
SET64(2, c->hi.d[0]);
SET32(16, RW(2) + 334);
SET64(31, 0x1c2e38); SET64(6, RD(16) + RD(0)); MOD_F_001BB5C0(c);
{ int t = RD(2) == RD(0); wr32(c, (RW(21) + 0), RW(2)); if (t) goto L_001C2E4C; }
SET32(2, RW(17) + RW(20));
wr32(c, (RW(2) + 2348), RW(16));
wr32(c, (RW(2) + 2356), RW(0));
L_001C2E4C:;
SET64(1, RSD(18) < (s64)2);
if (RD(1) == RD(0)) { SET32(2, RW(17) + RW(20)); goto L_001C2E68; }
SET64(3, (s64)(s32)0x42700000);
SET32(2, RW(17) + RW(20));
wr32(c, (RW(2) + 2356), RW(3));
SET32(2, RW(17) + RW(20));
L_001C2E68:;
SET64(5, (s32)rd32(c, (RW(2) + 2348)));
SET64(2, RSD(5) < (s64)307);
if (RD(2) != RD(0)) { SET64(2, RSD(5) < (s64)160); goto L_001C2E8C; }
SET64(1, RSD(5) < (s64)360);
{ int t = RD(1) == RD(0);  if (t) goto L_001C2E88; }
SET32(5, RW(5) + -147);
L_001C2E88:;
SET64(2, RSD(5) < (s64)160);
L_001C2E8C:;
{ int t = RD(2) != RD(0);  if (t) { MOD_F_001C3414(c); return; } }
SET64(1, RSD(5) < (s64)213);
{ int t = RD(1) == RD(0);  if (t) { MOD_F_001C3414(c); return; } }
SET32(3, RW(18) << 1);
SET64(2, (s32)rd32(c, (RW(20) + 216)));
SET32(3, RW(3) + RW(18));
SET64(6, RD(0) + RD(0));
SET32(3, RW(3) << 4);
SET64(31, 0x1c2ebc); SET32(4, RW(2) + RW(3)); MOD_F_001C6E90(c);
 { MOD_F_001C3414(c); return; }
}

void MOD_F_001C2EC4(Ctx *c) { /* func_001C2EC4 */
ENTER(0x1c2ec4);
SET32(2, RW(4) << 2);
SET64(6, RD(0) + RD(0));
SET32(2, RW(2) + RW(20));
SET64(4, RD(16) + RD(0));
SET64(2, (s32)rd32(c, (RW(2) + 280)));
SET64(2, rd16(c, (RW(2) + 1056)));
SET32(19, RW(2) + 8);
SET64(31, 0x1c2ee8); SET64(5, RD(19) + RD(0)); MOD_F_001C6E90(c);
SET32(4, RW(20) + 220);
SET32(5, RW(0) + 6);
SET64(31, 0x1c2ef8); SET64(6, RD(0) + RD(0)); MOD_F_001C6140(c);
SET32(4, RW(20) + 220);
SET32(5, RW(0) + 7);
SET64(31, 0x1c2f08); SET64(6, RD(0) + RD(0)); MOD_F_001C6140(c);
 { MOD_F_001C3414(c); return; }
}

void MOD_F_001C2F10(Ctx *c) { /* func_001C2F10 */
ENTER(0x1c2f10);
SET32(19, RW(0) + 8);
SET64(4, RD(16) + RD(0));
SET64(5, RD(19) + RD(0));
SET64(31, 0x1c2f24); SET64(6, RD(0) + RD(0)); MOD_F_001C6E90(c);
SET32(4, RW(20) + 220);
SET32(5, RW(0) + 6);
SET64(31, 0x1c2f34); SET64(6, RD(0) + RD(0)); MOD_F_001C6140(c);
SET32(4, RW(20) + 220);
SET32(5, RW(0) + 7);
SET64(31, 0x1c2f44); SET64(6, RD(0) + RD(0)); MOD_F_001C6140(c);
 { MOD_F_001C3414(c); return; }
}

void MOD_F_001C2F4C(Ctx *c) { /* func_001C2F4C */
ENTER(0x1c2f4c);
SET32(19, RW(0) + 9);
SET64(4, RD(16) + RD(0));
SET64(5, RD(19) + RD(0));
SET64(31, 0x1c2f60); SET64(6, RD(0) + RD(0)); MOD_F_001C6E90(c);
SET32(4, RW(20) + 220);
SET32(5, RW(0) + 6);
SET64(31, 0x1c2f70); SET64(6, RD(0) + RD(0)); MOD_F_001C6140(c);
SET32(4, RW(20) + 220);
SET32(5, RW(0) + 7);
SET64(31, 0x1c2f80); SET64(6, RD(0) + RD(0)); MOD_F_001C6140(c);
 { MOD_F_001C3414(c); return; }
}

void MOD_F_001C2F88(Ctx *c) { /* func_001C2F88 */
ENTER(0x1c2f88);
SET32(19, RW(0) + 10);
SET64(4, RD(16) + RD(0));
SET64(5, RD(19) + RD(0));
SET64(31, 0x1c2f9c); SET64(6, RD(0) + RD(0)); MOD_F_001C6E90(c);
SET32(5, RW(19) + 80);
SET64(4, RD(16) + RD(0));
SET64(31, 0x1c2fac); SET64(6, RD(0) + RD(0)); MOD_F_001C6E90(c);
SET64(4, RD(16) + RD(0));
SET32(5, RW(0) + 11);
SET64(31, 0x1c2fbc); SET64(6, RD(0) + RD(0)); MOD_F_001C6E90(c);
SET32(4, RW(20) + 220);
SET32(5, RW(0) + 4);
SET64(31, 0x1c2fcc); SET64(6, RD(0) + RD(0)); MOD_F_001C6140(c);
 { MOD_F_001C3414(c); return; }
}

static void MOD_B_001C2FD4(Ctx *c, u32 entry) { /* func_001C2FD4 */
ENTER(entry);
switch (entry) { case 0x1c305c: goto L_001C305C; }
c->f[1].u = rd32(c, (RW(28) + -32168));
c->f[0].u = rd32(c, (RW(28) + -32164));
wr32(c, (RW(29) + 168), c->f[1].u);
SET64(31, 0x1c2fe8); wr32(c, (RW(29) + 172), c->f[0].u); MOD_F_001943E0(c);
SET64(2, RD(2) & 0x1);
SET64(4, RD(16) + RD(0));
SET32(2, RW(2) << 2);
SET64(6, RD(0) + RD(0));
SET32(2, RW(2) + RW(29));
SET64(19, (s32)rd32(c, (RW(2) + 168)));
SET64(31, 0x1c3008); SET64(5, RD(19) + RD(0)); MOD_F_001C6E90(c);
SET64(18, (s32)rd32(c, (RW(20) + 404)));
SET32(17, RW(18) << 2);
SET32(2, RW(17) + RW(20));
SET64(2, (s32)rd32(c, (RW(2) + 280)));
SET64(31, 0x1c3020); SET64(16, rd16(c, (RW(2) + 1046))); MOD_F_001943E0(c);
SET64(5, RD(16) + RD(0));
SET64(2, RD(2) & 0x1);
SET32(16, RW(2) + 337);
SET64(4, RD(20) + RD(0));
SET32(2, RW(17) + RW(20));
SET64(6, RD(16) + RD(0));
SET64(31, 0x1c3040); SET32(21, RW(2) + 2340); MOD_F_001BB5C0(c);
{ int t = RD(2) == RD(0); wr32(c, (RW(21) + 0), RW(2)); if (t) goto L_001C3054; }
SET32(2, RW(17) + RW(20));
wr32(c, (RW(2) + 2348), RW(16));
wr32(c, (RW(2) + 2356), RW(0));
L_001C3054:;
SET64(1, RSD(18) < (s64)2);
if (RD(1) == RD(0)) { SET32(2, RW(17) + RW(20)); goto L_001C3070; }
if (0) { L_001C305C:; SET32(2, RW(17) + RW(20)); }
SET64(3, (s64)(s32)0x42700000);
SET32(2, RW(17) + RW(20));
wr32(c, (RW(2) + 2356), RW(3));
SET32(2, RW(17) + RW(20));
L_001C3070:;
SET64(5, (s32)rd32(c, (RW(2) + 2348)));
SET64(2, RSD(5) < (s64)307);
if (RD(2) != RD(0)) { SET64(2, RSD(5) < (s64)160); goto L_001C3094; }
SET64(1, RSD(5) < (s64)360);
{ int t = RD(1) == RD(0);  if (t) goto L_001C3090; }
SET32(5, RW(5) + -147);
L_001C3090:;
SET64(2, RSD(5) < (s64)160);
L_001C3094:;
if (RD(2) != RD(0)) { SET64(2, (s32)rd32(c, (RW(20) + 404))); goto L_001C30C8; }
SET64(1, RSD(5) < (s64)213);
{ int t = RD(1) == RD(0);  if (t) goto L_001C30C4; }
SET32(3, RW(18) << 1);
SET64(2, (s32)rd32(c, (RW(20) + 216)));
SET32(3, RW(3) + RW(18));
SET64(6, RD(0) + RD(0));
SET32(3, RW(3) << 4);
SET64(31, 0x1c30c4); SET32(4, RW(2) + RW(3)); MOD_F_001C6E90(c);
L_001C30C4:;
SET64(2, (s32)rd32(c, (RW(20) + 404)));
L_001C30C8:;
SET64(4, RD(20) + RD(0));
SET32(5, RW(2) + 1);
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(20));
SET64(7, (s32)rd32(c, (RW(2) + 2340)));
SET64(31, 0x1c30e4); SET32(6, RW(0) + 4); MOD_F_001BC7E0(c);
 { MOD_F_001C3414(c); return; }
}
void MOD_F_001C2FD4(Ctx *c) { MOD_B_001C2FD4(c, 0x1c2fd4); }
void MOD_F_001C305C(Ctx *c) { MOD_B_001C2FD4(c, 0x1c305c); }

void MOD_F_001C30EC(Ctx *c) { /* func_001C30EC */
ENTER(0x1c30ec);
c->f[1].u = rd32(c, (RW(28) + -32160));
c->f[0].u = rd32(c, (RW(28) + -32156));
wr32(c, (RW(29) + 160), c->f[1].u);
SET64(31, 0x1c3100); wr32(c, (RW(29) + 164), c->f[0].u); MOD_F_001943E0(c);
SET64(2, RD(2) & 0x1);
SET64(4, RD(16) + RD(0));
SET32(2, RW(2) << 2);
SET64(6, RD(0) + RD(0));
SET32(2, RW(2) + RW(29));
SET64(19, (s32)rd32(c, (RW(2) + 160)));
SET64(31, 0x1c3120); SET64(5, RD(19) + RD(0)); MOD_F_001C6E90(c);
SET64(18, (s32)rd32(c, (RW(20) + 404)));
SET32(17, RW(18) << 2);
SET32(2, RW(17) + RW(20));
SET64(2, (s32)rd32(c, (RW(2) + 280)));
SET64(31, 0x1c3138); SET64(16, rd16(c, (RW(2) + 1046))); MOD_F_001943E0(c);
SET64(5, RD(16) + RD(0));
SET64(2, RD(2) & 0x1);
SET32(16, RW(2) + 337);
SET64(4, RD(20) + RD(0));
SET32(2, RW(17) + RW(20));
SET64(6, RD(16) + RD(0));
SET64(31, 0x1c3158); SET32(21, RW(2) + 2340); MOD_F_001BB5C0(c);
{ int t = RD(2) == RD(0); wr32(c, (RW(21) + 0), RW(2)); if (t) goto L_001C316C; }
SET32(2, RW(17) + RW(20));
wr32(c, (RW(2) + 2348), RW(16));
wr32(c, (RW(2) + 2356), RW(0));
L_001C316C:;
SET64(1, RSD(18) < (s64)2);
if (RD(1) == RD(0)) { SET32(2, RW(17) + RW(20)); goto L_001C3188; }
SET64(3, (s64)(s32)0x42700000);
SET32(2, RW(17) + RW(20));
wr32(c, (RW(2) + 2356), RW(3));
SET32(2, RW(17) + RW(20));
L_001C3188:;
SET64(5, (s32)rd32(c, (RW(2) + 2348)));
SET64(2, RSD(5) < (s64)307);
if (RD(2) != RD(0)) { SET64(2, RSD(5) < (s64)160); goto L_001C31AC; }
SET64(1, RSD(5) < (s64)360);
{ int t = RD(1) == RD(0);  if (t) goto L_001C31A8; }
SET32(5, RW(5) + -147);
L_001C31A8:;
SET64(2, RSD(5) < (s64)160);
L_001C31AC:;
if (RD(2) != RD(0)) { SET64(2, (s32)rd32(c, (RW(20) + 404))); goto L_001C31E0; }
SET64(1, RSD(5) < (s64)213);
{ int t = RD(1) == RD(0);  if (t) goto L_001C31DC; }
SET32(3, RW(18) << 1);
SET64(2, (s32)rd32(c, (RW(20) + 216)));
SET32(3, RW(3) + RW(18));
SET64(6, RD(0) + RD(0));
SET32(3, RW(3) << 4);
SET64(31, 0x1c31dc); SET32(4, RW(2) + RW(3)); MOD_F_001C6E90(c);
L_001C31DC:;
SET64(2, (s32)rd32(c, (RW(20) + 404)));
L_001C31E0:;
SET64(4, RD(20) + RD(0));
SET32(5, RW(2) + 1);
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(20));
SET64(7, (s32)rd32(c, (RW(2) + 2340)));
SET64(31, 0x1c31fc); SET32(6, RW(0) + 4); MOD_F_001BC7E0(c);
 { MOD_F_001C3414(c); return; }
}

void MOD_F_001C3204(Ctx *c) { /* func_001C3204 */
ENTER(0x1c3204);
c->f[1].u = rd32(c, (RW(28) + -32152));
c->f[0].u = rd32(c, (RW(28) + -32148));
wr32(c, (RW(29) + 152), c->f[1].u);
SET64(31, 0x1c3218); wr32(c, (RW(29) + 156), c->f[0].u); MOD_F_001943E0(c);
SET64(2, RD(2) & 0x1);
SET64(4, RD(16) + RD(0));
SET32(2, RW(2) << 2);
SET64(6, RD(0) + RD(0));
SET32(2, RW(2) + RW(29));
SET64(19, (s32)rd32(c, (RW(2) + 152)));
SET64(31, 0x1c3238); SET64(5, RD(19) + RD(0)); MOD_F_001C6E90(c);
SET64(5, (s32)rd32(c, (RW(20) + 412)));
SET64(4, RD(20) + RD(0));
SET64(6, (s32)rd32(c, (RW(20) + 404)));
SET64(7, (s32)rd32(c, (RW(20) + 408)));
SET64(9, rd8(c, (RW(20) + 420)));
SET64(31, 0x1c3254); SET32(8, RW(0) + 1); MOD_F_001BB320(c);
SET64(2, (s32)rd32(c, (RW(20) + 404)));
SET64(1, RSD(2) < (s64)2);
if (RD(1) == RD(0)) { SET64(2, (s32)rd32(c, (RW(20) + 404))); goto L_001C3278; }
SET32(2, RW(2) << 2);
SET64(3, (s64)(s32)0x42700000);
SET32(2, RW(2) + RW(20));
wr32(c, (RW(2) + 2356), RW(3));
SET64(2, (s32)rd32(c, (RW(20) + 404)));
L_001C3278:;
SET64(4, RD(20) + RD(0));
SET32(5, RW(2) + 1);
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(20));
SET64(7, (s32)rd32(c, (RW(2) + 2340)));
SET64(31, 0x1c3294); SET32(6, RW(0) + 4); MOD_F_001BC7E0(c);
 { MOD_F_001C3414(c); return; }
}

static void MOD_B_001C329C(Ctx *c, u32 entry) { /* func_001C329C */
ENTER(entry);
switch (entry) { case 0x1c32b8: goto L_001C32B8; }
L_001C329C:;
SET64(4, RD(16) + RD(0));
SET32(5, RW(0) + 10);
SET64(6, RD(0) + RD(0));
SET64(31, 0x1c32b0); SET32(19, RW(0) + 29); MOD_F_001C6E90(c);
 { MOD_F_001C3414(c); return; }
L_001C32B8:;
SET32(2, RW(6) + -15);
SET64(1, RD(2) < (u64)(s64)17);
if (RD(1) == RD(0)) { SET32(2, RW(6) + -15); { MOD_F_001C336C(c); return; } }
SET64(3, (s64)(s32)0x4a0000);
SET32(2, RW(2) << 2);
SET32(3, RW(3) + 32720);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
{ u32 t = RW(2);  switch (t) { case 0x1c329c: goto L_001C329C; default: rt_jump(c, t); return; } }
}
void MOD_F_001C329C(Ctx *c) { MOD_B_001C329C(c, 0x1c329c); }
void MOD_F_001C32B8(Ctx *c) { MOD_B_001C329C(c, 0x1c32b8); }

static void MOD_B_001C32E4(Ctx *c, u32 entry) { /* func_001C32E4 */
ENTER(entry);
switch (entry) { case 0x1c32ec: goto L_001C32EC; case 0x1c32f4: goto L_001C32F4; case 0x1c32fc: goto L_001C32FC; case 0x1c3304: goto L_001C3304; case 0x1c330c: goto L_001C330C; case 0x1c3314: goto L_001C3314; case 0x1c331c: goto L_001C331C; case 0x1c3324: goto L_001C3324; case 0x1c332c: goto L_001C332C; case 0x1c3334: goto L_001C3334; case 0x1c333c: goto L_001C333C; case 0x1c3344: goto L_001C3344; case 0x1c334c: goto L_001C334C; case 0x1c3354: goto L_001C3354; case 0x1c335c: goto L_001C335C; case 0x1c3364: goto L_001C3364; case 0x1c336c: goto L_001C336C; }
L_001C32E4:;
SET32(19, RW(0) + 11); goto L_001C3368;
L_001C32EC:;
SET32(19, RW(0) + 12); goto L_001C3368;
L_001C32F4:;
SET32(19, RW(0) + 13); goto L_001C3368;
L_001C32FC:;
SET32(19, RW(0) + 14); goto L_001C3368;
L_001C3304:;
SET32(19, RW(0) + 15); goto L_001C3368;
L_001C330C:;
SET32(19, RW(0) + 16); goto L_001C3368;
L_001C3314:;
SET32(19, RW(0) + 17); goto L_001C3368;
L_001C331C:;
SET32(19, RW(0) + 18); goto L_001C3368;
L_001C3324:;
SET32(19, RW(0) + 19); goto L_001C3368;
L_001C332C:;
SET32(19, RW(0) + 20); goto L_001C3368;
L_001C3334:;
SET32(19, RW(0) + 21); goto L_001C3368;
L_001C333C:;
SET32(19, RW(0) + 22); goto L_001C3368;
L_001C3344:;
SET32(19, RW(0) + 23); goto L_001C3368;
L_001C334C:;
SET32(19, RW(0) + 24); goto L_001C3368;
L_001C3354:;
SET32(19, RW(0) + 25); goto L_001C3368;
L_001C335C:;
SET32(19, RW(0) + 26); goto L_001C3368;
L_001C3364:;
SET32(19, RW(0) + 27);
L_001C3368:;
SET32(2, RW(6) + -15);
L_001C336C:;
SET64(1, RD(2) < (u64)(s64)17);
if (RD(1) == RD(0)) { SET32(4, RW(20) + 220); { MOD_F_001C3408(c); return; } }
SET64(3, (s64)(s32)0x4a0000);
SET32(2, RW(2) << 2);
SET32(3, RW(3) + 32640);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
{ u32 t = RW(2);  switch (t) { case 0x1c32e4: goto L_001C32E4; case 0x1c32ec: goto L_001C32EC; case 0x1c32f4: goto L_001C32F4; case 0x1c32fc: goto L_001C32FC; case 0x1c3304: goto L_001C3304; case 0x1c330c: goto L_001C330C; case 0x1c3314: goto L_001C3314; case 0x1c331c: goto L_001C331C; case 0x1c3324: goto L_001C3324; case 0x1c332c: goto L_001C332C; case 0x1c3334: goto L_001C3334; case 0x1c333c: goto L_001C333C; case 0x1c3344: goto L_001C3344; case 0x1c334c: goto L_001C334C; case 0x1c3354: goto L_001C3354; case 0x1c335c: goto L_001C335C; case 0x1c3364: goto L_001C3364; default: rt_jump(c, t); return; } }
}
void MOD_F_001C32E4(Ctx *c) { MOD_B_001C32E4(c, 0x1c32e4); }
void MOD_F_001C32EC(Ctx *c) { MOD_B_001C32E4(c, 0x1c32ec); }
void MOD_F_001C32F4(Ctx *c) { MOD_B_001C32E4(c, 0x1c32f4); }
void MOD_F_001C32FC(Ctx *c) { MOD_B_001C32E4(c, 0x1c32fc); }
void MOD_F_001C3304(Ctx *c) { MOD_B_001C32E4(c, 0x1c3304); }
void MOD_F_001C330C(Ctx *c) { MOD_B_001C32E4(c, 0x1c330c); }
void MOD_F_001C3314(Ctx *c) { MOD_B_001C32E4(c, 0x1c3314); }
void MOD_F_001C331C(Ctx *c) { MOD_B_001C32E4(c, 0x1c331c); }
void MOD_F_001C3324(Ctx *c) { MOD_B_001C32E4(c, 0x1c3324); }
void MOD_F_001C332C(Ctx *c) { MOD_B_001C32E4(c, 0x1c332c); }
void MOD_F_001C3334(Ctx *c) { MOD_B_001C32E4(c, 0x1c3334); }
void MOD_F_001C333C(Ctx *c) { MOD_B_001C32E4(c, 0x1c333c); }
void MOD_F_001C3344(Ctx *c) { MOD_B_001C32E4(c, 0x1c3344); }
void MOD_F_001C334C(Ctx *c) { MOD_B_001C32E4(c, 0x1c334c); }
void MOD_F_001C3354(Ctx *c) { MOD_B_001C32E4(c, 0x1c3354); }
void MOD_F_001C335C(Ctx *c) { MOD_B_001C32E4(c, 0x1c335c); }
void MOD_F_001C3364(Ctx *c) { MOD_B_001C32E4(c, 0x1c3364); }
void MOD_F_001C336C(Ctx *c) { MOD_B_001C32E4(c, 0x1c336c); }

void MOD_F_001C3394(Ctx *c) { /* func_001C3394 */
ENTER(0x1c3394);
SET64(4, RD(16) + RD(0));
SET32(5, RW(0) + 251);
SET64(31, 0x1c33a4); SET64(6, RD(0) + RD(0)); MOD_F_001C6E90(c);
SET64(4, RD(16) + RD(0));
SET32(5, RW(0) + 252);
SET64(31, 0x1c33b4); SET64(6, RD(0) + RD(0)); MOD_F_001C6E90(c);
 { MOD_F_001C3404(c); return; }
}

void MOD_F_001C33BC(Ctx *c) { /* func_001C33BC */
ENTER(0x1c33bc);
SET64(4, RD(16) + RD(0));
SET32(5, RW(0) + 253);
SET64(31, 0x1c33cc); SET64(6, RD(0) + RD(0)); MOD_F_001C6E90(c);
SET64(4, RD(16) + RD(0));
SET32(5, RW(0) + 254);
SET64(31, 0x1c33dc); SET64(6, RD(0) + RD(0)); MOD_F_001C6E90(c);
 { MOD_F_001C3404(c); return; }
}

static void MOD_B_001C33E4(Ctx *c, u32 entry) { /* func_001C33E4 */
ENTER(entry);
switch (entry) { case 0x1c3404: goto L_001C3404; case 0x1c3408: goto L_001C3408; case 0x1c3414: goto L_001C3414; case 0x1c3418: goto L_001C3418; }
L_001C33E4:;
SET64(4, RD(16) + RD(0));
SET32(5, RW(0) + 255);
SET64(31, 0x1c33f4); SET64(6, RD(0) + RD(0)); MOD_F_001C6E90(c);
SET64(4, RD(16) + RD(0));
SET32(5, RW(0) + 256);
SET64(31, 0x1c3404); SET64(6, RD(0) + RD(0)); MOD_F_001C6E90(c);
L_001C3404:;
SET32(4, RW(20) + 220);
L_001C3408:;
SET32(5, RW(0) + 29);
SET64(31, 0x1c3414); SET64(6, RD(0) + RD(0)); MOD_F_001C6140(c);
L_001C3414:;
wr32(c, (RW(20) + 416), RW(19));
L_001C3418:;
SET64(2, RSD(19) < (s64)258);
SET64(4, (s32)rd32(c, (RW(20) + 404)));
{ int t = RD(2) != RD(0); SET64(5, RD(19) + RD(0)); if (t) goto L_001C3434; }
SET64(2, RSD(19) < (s64)306);
if (RD(2) != RD(0)) { SET32(3, RW(4) << 1); goto L_001C343C; }
L_001C3434:;
SET32(5, RW(19) + 258);
SET32(3, RW(4) << 1);
L_001C343C:;
SET64(2, (s32)rd32(c, (RW(20) + 216)));
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 4);
SET64(31, 0x1c3450); SET32(4, RW(2) + RW(3)); MOD_F_001C71D0(c);
SET64(7, RD(2) + RD(0));
SET64(4, RD(20) + RD(0));
SET64(5, RD(0) + RD(0));
SET64(31, 0x1c3464); SET32(6, RW(0) + 4); MOD_F_001BC7E0(c);
SET64(5, (s32)rd32(c, (RW(20) + 404)));
SET64(3, (s32)rd32(c, (RW(20) + 216)));
SET64(2, rd16(c, (RW(28) + -30348)));
SET32(4, RW(5) << 1);
SET32(4, RW(4) + RW(5));
SET32(4, RW(4) << 4);
SET32(5, RW(2) + 240);
SET64(31, 0x1c3488); SET32(4, RW(3) + RW(4)); MOD_F_001C6EC0(c);
SET64(16, (s32)rd32(c, (RW(20) + 404)));
SET64(31, 0x1c3494); SET64(17, RD(2) + RD(0)); MOD_F_002C4D00(c);
if (RD(2) == RD(0)) { wr32(c, (RW(20) + 1440), RW(16)); goto L_001C34A8; }
SET64(31, 0x1c34a4);  MOD_F_002C4CF0(c);
wr32(c, (RW(20) + 1440), RW(16));
L_001C34A8:;
SET64(31, 0x1c34b0); SET64(4, (s32)rd32(c, (RW(20) + 492))); MOD_F_00141A90(c);
SET32(3, RW(0) + 1);
if (RD(2) != RD(3)) { SET64(5, RD(17) + RD(0)); goto L_001C34D0; }
SET64(25, (s32)rd32(c, (RW(20) + 1232)));
SET64(25, (s32)rd32(c, (RW(25) + 176)));
{ u32 t = RW(25); SET64(31, 0x1c34cc); SET32(4, RW(20) + 464); rt_call(c, t); }
SET64(5, RD(17) + RD(0));
L_001C34D0:;
SET64(31, 0x1c34d8); SET32(4, RW(20) + 464); MOD_F_00143200(c);
SET64(25, (s32)rd32(c, (RW(20) + 1232)));
SET32(4, RW(20) + 464);
SET64(25, (s32)rd32(c, (RW(25) + 380)));
{ u32 t = RW(25); SET64(31, 0x1c34ec); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(2, (s64)(s32)0x4b0000);
SET64(4, (s32)rd32(c, (RW(20) + 416)));
rd128(c, (RW(2) + 8352) & ~15u, &c->r[3]);
c->f[0].u = rd32(c, (RW(28) + -32056));
SET32(2, RW(4) + -10);
wr128(c, (RW(29) + 112) & ~15u, &c->r[3]);
SET64(1, RD(2) < (u64)(s64)20);
{ int t = RD(1) == RD(0); wr32(c, (RW(29) + 120), c->f[0].u); if (t) { MOD_F_001C352C(c); return; } }
SET64(3, (s64)(s32)0x4a0000);
SET32(2, RW(2) << 2);
SET32(3, RW(3) + 32560);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
{ u32 t = RW(2);  switch (t) { case 0x1c33e4: goto L_001C33E4; default: rt_jump(c, t); return; } }
}
void MOD_F_001C33E4(Ctx *c) { MOD_B_001C33E4(c, 0x1c33e4); }
void MOD_F_001C3404(Ctx *c) { MOD_B_001C33E4(c, 0x1c3404); }
void MOD_F_001C3408(Ctx *c) { MOD_B_001C33E4(c, 0x1c3408); }
void MOD_F_001C3414(Ctx *c) { MOD_B_001C33E4(c, 0x1c3414); }
void MOD_F_001C3418(Ctx *c) { MOD_B_001C33E4(c, 0x1c3418); }

static void MOD_B_001C352C(Ctx *c, u32 entry) { /* func_001C352C */
ENTER(entry);
switch (entry) { case 0x1c3548: goto L_001C3548; case 0x1c35a0: goto L_001C35A0; }
c->f[1].u = rd32(c, (RW(29) + 116));
SET64(2, (s64)(s32)0x41c00000);
c->f[0].u = RW(2);
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 116), c->f[0].u); goto L_001C3560;
L_001C3548:;
c->f[1].u = rd32(c, (RW(29) + 116));
SET64(2, (s64)(s32)0x42800000);
c->f[0].u = RW(2);
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 116), c->f[0].u);
L_001C3560:;
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 128), RW(0));
wr32(c, (RW(29) + 140), RW(2));
SET32(4, RW(20) + 464);
rd128(c, (RW(29) + 112) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 132), RW(0));
wr32(c, (RW(29) + 136), RW(0));
wr128(c, (RW(29) + 128) & ~15u, &c->r[2]);
SET64(25, (s32)rd32(c, (RW(20) + 1232)));
SET64(25, (s32)rd32(c, (RW(25) + 356)));
{ u32 t = RW(25); SET64(31, 0x1c3590); SET32(5, RW(29) + 128); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(20) + 488)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x1c35a0); SET32(4, RW(20) + 480); rt_call(c, t); }
L_001C35A0:;
SET64(31, rd64(c, (RW(29) + 96)));
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 176); return;
MOD_F_001C35D0(c); return;
}
void MOD_F_001C352C(Ctx *c) { MOD_B_001C352C(c, 0x1c352c); }
void MOD_F_001C3548(Ctx *c) { MOD_B_001C352C(c, 0x1c3548); }
void MOD_F_001C35A0(Ctx *c) { MOD_B_001C352C(c, 0x1c35a0); }

void MOD_F_001C35D0(Ctx *c) { /* func_001C35D0 */
ENTER(0x1c35d0);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x1c35f4); SET64(16, RD(0) + RD(0)); MOD_F_001BCF70(c);
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(17) + 216))); goto L_001C3604; }
SET64(16, RD(0) + (s64)1);
SET64(2, (s32)rd32(c, (RW(17) + 216)));
L_001C3604:;
{ int t = RD(2) == RD(0);  if (t) goto L_001C3640; }
SET64(19, RD(0) + RD(0));
SET64(18, RD(0) + RD(0));
L_001C3614:;
SET64(2, (s32)rd32(c, (RW(17) + 216)));
SET64(31, 0x1c3620); SET32(4, RW(2) + RW(18)); MOD_F_001C7070(c);
{ int t = RD(2) != RD(0);  if (t) goto L_001C3630; }
SET64(16, RD(0) + (s64)1);
L_001C3630:;
SET32(19, RW(19) + 1);
SET64(2, RSD(19) < (s64)2);
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 48); if (t) { POLL(); goto L_001C3614; } }
L_001C3640:;
SET64(31, 0x1c3648); SET32(4, RW(17) + 220); MOD_F_001C6320(c);
if (RD(2) != RD(0)) { SET64(2, RD(16) + RD(0)); goto L_001C3658; }
SET64(16, RD(0) + (s64)1);
SET64(2, RD(16) + RD(0));
L_001C3658:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_001C3680(c); return;
}

void MOD_F_001C3680(Ctx *c) { /* func_001C3680 */
ENTER(0x1c3680);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 216)));
{ int t = RD(2) == RD(0); SET64(17, RD(4) + RD(0)); if (t) goto L_001C36D0; }
SET64(18, RD(0) + RD(0));
SET64(16, RD(0) + RD(0));
L_001C36A8:;
SET64(2, (s32)rd32(c, (RW(17) + 216)));
SET64(31, 0x1c36b4); SET32(4, RW(2) + RW(16)); MOD_F_001C7070(c);
if (RD(2) != RD(0)) { SET32(18, RW(18) + 1); goto L_001C36C4; }
SET32(2, RW(0) + 1); goto L_001C3894;
L_001C36C4:;
SET64(2, RSD(18) < (s64)2);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 48); if (t) { POLL(); goto L_001C36A8; } }
L_001C36D0:;
SET64(31, 0x1c36d8); SET32(4, RW(17) + 220); MOD_F_001C6320(c);
if (RD(2) != RD(0)) { SET64(2, (s32)rd32(c, (RW(17) + 1596))); goto L_001C36E8; }
SET32(2, RW(0) + 1); goto L_001C3894;
L_001C36E8:;
if (RD(2) != RD(0)) { SET64(2, (s32)rd32(c, (RW(17) + 1476))); goto L_001C37BC; }
SET32(4, RW(17) + 220);
SET64(31, 0x1c36fc); SET32(5, RW(0) + 3); MOD_F_001C6170(c);
SET64(16, RD(2) + RD(0));
{ int t = RD(16) == RD(0);  if (t) goto L_001C37B8; }
SET64(31, 0x1c3710); SET32(4, RW(0) + 64); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_001C3720; }
SET64(31, 0x1c3720); SET64(4, RD(18) + RD(0)); MOD_F_0014F7A0(c);
L_001C3720:;
wr32(c, (RW(17) + 1596), RW(18));
SET64(2, rd16(c, (RW(16) + 30)));
if (RD(2) == RD(0)) { SET64(6, RD(0) + RD(0)); goto L_001C3748; }
SET64(3, rd16(c, (RW(16) + 28)));
SET64(2, (s32)rd32(c, (RW(16) + 24)));
SET32(3, RW(3) + 8);
SET32(3, RW(16) + RW(3));
SET32(3, RW(3) + 8);
SET32(6, RW(2) + RW(3));
L_001C3748:;
SET64(2, rd16(c, (RW(16) + 30)));
{ int t = RSD(2) <= 0; SET64(5, RD(0) + RD(0)); if (t) goto L_001C37A0; }
SET64(4, (s64)(s32)0xff000000);
L_001C3758:;
SET64(3, (s32)rd32(c, (RW(6) + 0)));
SET64(2, RD(3) & RD(4));
{ int t = RD(2) == RD(0);  if (t) goto L_001C3788; }
SET32(2, RW(2) >> 1);
SET64(3, RD(3) << 40);
SET32(2, RW(2) + 1);
SET64(3, RD(3) >> 40);
SET64(2, RD(2) & RD(4));
wr32(c, (RW(6) + 0), RW(3));
SET64(2, RD(3) | RD(2));
wr32(c, (RW(6) + 0), RW(2));
L_001C3788:;
SET64(2, rd16(c, (RW(16) + 30)));
SET32(5, RW(5) + 1);
SET64(2, RSD(5) < RSD(2));
{ int t = RD(2) != RD(0); SET32(6, RW(6) + 4); if (t) { POLL(); goto L_001C3758; } }
L_001C37A0:;
SET64(4, (s32)rd32(c, (RW(17) + 1596)));
SET64(6, (s32)rd32(c, (RW(17) + 84)));
SET64(5, RD(16) + RD(0));
SET32(7, RW(0) + -1);
SET64(31, 0x1c37b8); SET64(8, RD(0) + RD(0)); MOD_F_0014EF00(c);
L_001C37B8:;
SET64(2, (s32)rd32(c, (RW(17) + 1476)));
L_001C37BC:;
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_001C3894; }
SET32(4, RW(17) + 220);
SET64(31, 0x1c37d0); SET64(5, RD(0) + RD(0)); MOD_F_001C6170(c);
SET64(16, RD(2) + RD(0));
{ int t = RD(16) == RD(0);  if (t) goto L_001C3890; }
SET64(31, 0x1c37e4); SET32(4, RW(0) + 64); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_001C37F4; }
SET64(31, 0x1c37f4); SET64(4, RD(18) + RD(0)); MOD_F_0014F7A0(c);
L_001C37F4:;
wr32(c, (RW(17) + 1476), RW(18));
SET64(2, rd16(c, (RW(16) + 30)));
if (RD(2) == RD(0)) { SET64(6, RD(0) + RD(0)); goto L_001C381C; }
SET64(3, rd16(c, (RW(16) + 28)));
SET64(2, (s32)rd32(c, (RW(16) + 24)));
SET32(3, RW(3) + 8);
SET32(3, RW(16) + RW(3));
SET32(3, RW(3) + 8);
SET32(6, RW(2) + RW(3));
L_001C381C:;
SET64(2, rd16(c, (RW(16) + 30)));
{ int t = RSD(2) <= 0; SET64(5, RD(0) + RD(0)); if (t) goto L_001C3878; }
SET64(4, (s64)(s32)0xff000000);
L_001C382C:;
SET64(3, (s32)rd32(c, (RW(6) + 0)));
SET64(2, RD(3) & RD(4));
{ int t = RD(2) == RD(0);  if (t) goto L_001C3860; }
SET32(2, RW(2) >> 1);
SET64(3, RD(3) << 40);
SET32(2, RW(2) + 1);
SET64(3, RD(3) >> 40);
SET64(2, RD(2) & RD(4));
wr32(c, (RW(6) + 0), RW(3));
SET64(2, RD(3) | RD(2));
wr32(c, (RW(6) + 0), RW(2));
L_001C3860:;
SET64(2, rd16(c, (RW(16) + 30)));
SET32(5, RW(5) + 1);
SET64(2, RSD(5) < RSD(2));
{ int t = RD(2) != RD(0); SET32(6, RW(6) + 4); if (t) { POLL(); goto L_001C382C; } }
L_001C3878:;
SET64(4, (s32)rd32(c, (RW(17) + 1476)));
SET64(6, (s32)rd32(c, (RW(17) + 84)));
SET64(5, RD(16) + RD(0));
SET32(7, RW(0) + -1);
SET64(31, 0x1c3890); SET64(8, RD(0) + RD(0)); MOD_F_0014EF00(c);
L_001C3890:;
SET64(2, RD(0) + RD(0));
L_001C3894:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_001C38B0(c); return;
}

void MOD_F_001C38B0(Ctx *c) { /* func_001C38B0 */
ENTER(0x1c38b0);
SET32(29, RW(29) + -192);
wr64(c, (RW(29) + 144), RD(31));
wr128(c, (RW(29) + 128) & ~15u, &c->r[30]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[23]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[22]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 216)));
{ int t = RD(3) == RD(0); SET64(20, RD(4) + RD(0)); if (t) goto L_001C3C08; }
SET64(22, RD(0) + RD(0));
SET64(18, RD(0) + RD(0));
L_001C38F0:;
if (RD(22) != RD(0)) { SET64(2, (s32)rd32(c, (RW(20) + 284))); goto L_001C3904; }
SET64(2, (s32)rd32(c, (RW(20) + 280)));
SET64(2, rd16(c, (RW(2) + 1046))); goto L_001C3908;
L_001C3904:;
SET64(2, rd16(c, (RW(2) + 1046)));
L_001C3908:;
{ int t = RD(22) == RD(0); SET64(23, RD(2) & 0xffff); if (t) goto L_001C391C; }
SET64(2, (s32)rd32(c, (RW(20) + 280)));
SET64(2, rd16(c, (RW(2) + 1046))); goto L_001C3924;
L_001C391C:;
SET64(2, (s32)rd32(c, (RW(20) + 284)));
SET64(2, rd16(c, (RW(2) + 1046)));
L_001C3924:;
SET64(30, RD(2) & 0xffff);
SET64(2, (s32)rd32(c, (RW(20) + 216)));
SET64(31, 0x1c3934); SET32(4, RW(2) + RW(18)); MOD_F_001C7290(c);
SET64(2, (s64)(s32)0x4a0000);
SET32(21, RW(23) << 3);
SET32(2, RW(2) + 24352);
SET32(16, RW(2) + RW(21));
SET64(2, (s32)rd32(c, (RW(16) + 4)));
{ int t = RD(2) == RD(0);  if (t) goto L_001C3990; }
SET64(2, (s32)rd32(c, (RW(16) + 0)));
{ int t = RSD(2) <= 0; SET64(19, RD(0) + RD(0)); if (t) goto L_001C3990; }
SET64(17, RD(0) + RD(0));
L_001C3960:;
SET64(3, (s32)rd32(c, (RW(16) + 4)));
SET64(2, (s32)rd32(c, (RW(20) + 216)));
SET32(3, RW(3) + RW(17));
SET64(5, rd16(c, (RW(3) + 0)));
SET64(6, rd16(c, (RW(3) + 2)));
SET64(31, 0x1c397c); SET32(4, RW(2) + RW(18)); MOD_F_001C7240(c);
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET32(19, RW(19) + 1);
SET64(2, RSD(19) < RSD(2));
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_001C3960; } }
L_001C3990:;
SET64(2, (s64)(s32)0x4a0000);
SET32(2, RW(2) + 24752);
SET32(2, RW(2) + RW(21));
SET64(3, (s32)rd32(c, (RW(2) + 4)));
{ int t = RD(3) == RD(0);  if (t) goto L_001C3A10; }
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(1, RSD(30) < RSD(2));
{ int t = RD(1) == RD(0);  if (t) goto L_001C3A10; }
SET32(2, RW(30) << 3);
SET32(16, RW(3) + RW(2));
SET64(2, (s32)rd32(c, (RW(16) + 4)));
{ int t = RD(2) == RD(0);  if (t) goto L_001C3A10; }
SET64(2, (s32)rd32(c, (RW(16) + 0)));
{ int t = RSD(2) <= 0; SET64(19, RD(0) + RD(0)); if (t) goto L_001C3A10; }
SET64(17, RD(0) + RD(0));
L_001C39E0:;
SET64(3, (s32)rd32(c, (RW(16) + 4)));
SET64(2, (s32)rd32(c, (RW(20) + 216)));
SET32(3, RW(3) + RW(17));
SET64(5, rd16(c, (RW(3) + 0)));
SET64(6, rd16(c, (RW(3) + 2)));
SET64(31, 0x1c39fc); SET32(4, RW(2) + RW(18)); MOD_F_001C7240(c);
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET32(19, RW(19) + 1);
SET64(2, RSD(19) < RSD(2));
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_001C39E0; } }
L_001C3A10:;
SET32(6, RW(0) + 249);
SET64(1, RSD(6) < (s64)257);
{ int t = RD(1) == RD(0);  if (t) goto L_001C3A60; }
SET32(4, RW(0) + 1);
L_001C3A28:;
SET64(3, (s32)rd32(c, (RW(20) + 216)));
SET32(5, RW(6) << 5);
SET32(6, RW(6) + 1);
SET32(3, RW(18) + RW(3));
SET64(2, RSD(6) < (s64)257);
SET64(3, (s32)rd32(c, (RW(3) + 0)));
SET32(3, RW(3) + RW(5));
wr32(c, (RW(3) + 8), RW(0));
SET64(3, (s32)rd32(c, (RW(20) + 216)));
SET32(3, RW(18) + RW(3));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
SET32(3, RW(3) + RW(5));
{ int t = RD(2) != RD(0); wr16(c, (RW(3) + 30), (u16)RW(4)); if (t) { POLL(); goto L_001C3A28; } }
L_001C3A60:;
SET32(16, RW(0) + 160);
SET64(1, RSD(16) < (s64)213);
{ int t = RD(1) == RD(0);  if (t) goto L_001C3AB0; }
L_001C3A70:;
SET64(5, RD(23) & 0xffff);
SET64(4, RD(20) + RD(0));
SET64(31, 0x1c3a80); SET64(6, RD(16) + RD(0)); MOD_F_001BB5C0(c);
{ int t = RD(2) == RD(0);  if (t) goto L_001C3AA0; }
SET64(6, RD(2) + RD(0));
SET64(5, RD(16) + RD(0));
SET64(2, (s32)rd32(c, (RW(20) + 216)));
SET64(31, 0x1c3a9c); SET32(4, RW(2) + RW(18)); MOD_F_001C7240(c);
L_001C3AA0:;
SET32(16, RW(16) + 1);
SET64(2, RSD(16) < (s64)213);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_001C3A70; } }
L_001C3AB0:;
SET64(2, (s64)(s32)0x3e0000);
c->f[1].u = rd32(c, (RW(2) + 31808));
SET64(3, (s64)(s32)0x3e0000);
c->f[0].u = rd32(c, (RW(3) + 31812));
SET32(16, RW(29) + 160);
SET64(17, RD(0) + RD(0));
SET64(2, (s64)(s32)0x3e0000);
c->f[2].u = rd32(c, (RW(2) + 31816));
SET64(3, (s64)(s32)0x3e0000);
wr32(c, (RW(29) + 160), c->f[1].u);
wr32(c, (RW(29) + 164), c->f[0].u);
SET64(2, (s64)(s32)0x3e0000);
c->f[0].u = rd32(c, (RW(2) + 31824));
c->f[1].u = rd32(c, (RW(3) + 31820));
wr32(c, (RW(29) + 168), c->f[2].u);
SET64(2, (s64)(s32)0x3e0000);
wr32(c, (RW(29) + 172), c->f[1].u);
c->f[1].u = rd32(c, (RW(2) + 31828));
wr32(c, (RW(29) + 176), c->f[0].u);
SET64(2, (s64)(s32)0x3e0000);
c->f[0].u = rd32(c, (RW(2) + 31832));
wr32(c, (RW(29) + 180), c->f[1].u);
wr32(c, (RW(29) + 184), c->f[0].u);
L_001C3B10:;
SET64(6, (s32)rd32(c, (RW(16) + 0)));
SET64(5, RD(23) & 0xffff);
SET64(31, 0x1c3b20); SET64(4, RD(20) + RD(0)); MOD_F_001BB5C0(c);
{ int t = RD(2) == RD(0);  if (t) goto L_001C3B40; }
SET64(6, RD(2) + RD(0));
SET64(5, (s32)rd32(c, (RW(16) + 0)));
SET64(2, (s32)rd32(c, (RW(20) + 216)));
SET64(31, 0x1c3b3c); SET32(4, RW(2) + RW(18)); MOD_F_001C7240(c);
L_001C3B40:;
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < (s64)7);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_001C3B10; } }
SET32(22, RW(22) + 1);
SET64(2, RSD(22) < (s64)2);
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 48); if (t) { POLL(); goto L_001C38F0; } }
SET64(17, RD(0) + RD(0));
SET64(16, RD(0) + RD(0));
L_001C3B68:;
SET64(2, (s32)rd32(c, (RW(20) + 216)));
SET32(5, RW(0) + 249);
SET32(6, RW(0) + 1);
SET64(31, 0x1c3b7c); SET32(4, RW(2) + RW(16)); MOD_F_001C6E90(c);
SET64(2, (s32)rd32(c, (RW(20) + 216)));
SET32(5, RW(0) + 30);
SET32(6, RW(0) + 1);
SET64(31, 0x1c3b90); SET32(4, RW(2) + RW(16)); MOD_F_001C6E90(c);
SET64(2, (s32)rd32(c, (RW(20) + 216)));
SET32(5, RW(0) + 10);
SET32(6, RW(0) + 1);
SET64(31, 0x1c3ba4); SET32(4, RW(2) + RW(16)); MOD_F_001C6E90(c);
SET64(2, (s32)rd32(c, (RW(20) + 216)));
SET32(5, RW(0) + 250);
SET32(6, RW(0) + 1);
SET64(31, 0x1c3bb8); SET32(4, RW(2) + RW(16)); MOD_F_001C6E90(c);
SET64(2, (s32)rd32(c, (RW(20) + 216)));
SET32(5, RW(0) + 110);
SET32(6, RW(0) + 1);
SET64(31, 0x1c3bcc); SET32(4, RW(2) + RW(16)); MOD_F_001C6E90(c);
SET64(2, (s32)rd32(c, (RW(20) + 216)));
SET32(5, RW(0) + 90);
SET32(6, RW(0) + 1);
SET64(31, 0x1c3be0); SET32(4, RW(2) + RW(16)); MOD_F_001C6E90(c);
SET64(3, (s32)rd32(c, (RW(20) + 216)));
SET32(6, RW(0) + 1);
SET64(2, rd16(c, (RW(28) + -30348)));
SET32(4, RW(3) + RW(16));
SET64(31, 0x1c3bf8); SET32(5, RW(2) + 240); MOD_F_001C6E90(c);
SET32(17, RW(17) + 1);
SET64(3, RSD(17) < (s64)2);
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 48); if (t) { POLL(); goto L_001C3B68; } }
L_001C3C08:;
SET64(31, rd64(c, (RW(29) + 144)));
rd128(c, (RW(29) + 128) & ~15u, &c->r[30]);
rd128(c, (RW(29) + 112) & ~15u, &c->r[23]);
rd128(c, (RW(29) + 96) & ~15u, &c->r[22]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 192); return;
MOD_F_001C3C40(c); return;
}

void MOD_F_001C3C40(Ctx *c) { /* func_001C3C40 */
ENTER(0x1c3c40);
SET64(3, (s32)rd32(c, (RW(4) + 348)));
if (RD(3) == RD(0)) { wr32(c, (RW(4) + 112), RW(5)); goto L_001C3C54; }
wr32(c, (RW(3) + 32), RW(5));
wr32(c, (RW(4) + 112), RW(5));
L_001C3C54:;
 return;
MOD_F_001C3C60(c); return;
}

void MOD_F_001C3C60(Ctx *c) { /* func_001C3C60 */
ENTER(0x1c3c60);
SET32(3, RW(5) << 2);
SET32(7, RW(3) + RW(4));
SET32(3, RW(5) + 1);
wr32(c, (RW(7) + 280), RW(6));
SET64(3, RD(3) & 0xffff);
SET64(5, (s32)rd32(c, (RW(6) + 4128)));
SET32(3, RW(3) << 2);
SET32(3, RW(3) + RW(4));
wr32(c, (RW(3) + 112), RW(5)); return;
MOD_F_001C3C90(c); return;
}

void MOD_F_001C3C90(Ctx *c) { /* func_001C3C90 */
ENTER(0x1c3c90);
L_001C3C90:;
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 344)));
{ int t = RD(3) == RD(0); SET64(18, RD(4) + RD(0)); if (t) { MOD_F_001C3DD8(c); return; } }
SET64(3, rd16(c, (RW(3) + 294)));
SET64(6, RD(0) + RD(0));
SET64(17, RD(0) + RD(0));
SET64(1, RD(3) < (u64)(s64)10);
{ int t = RD(1) == RD(0); SET64(16, RD(0) + RD(0)); if (t) { MOD_F_001C3D80(c); return; } }
SET64(4, (s64)(s32)0x4b0000);
SET32(3, RW(3) << 2);
SET32(4, RW(4) + -32672);
SET32(3, RW(3) + RW(4));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
{ u32 t = RW(3);  switch (t) { case 0x1c3c90: goto L_001C3C90; default: rt_jump(c, t); return; } }
}

static void MOD_B_001C3CE4(Ctx *c, u32 entry) { /* func_001C3CE4 */
ENTER(entry);
switch (entry) { case 0x1c3cf4: goto L_001C3CF4; case 0x1c3d04: goto L_001C3D04; case 0x1c3d14: goto L_001C3D14; case 0x1c3d24: goto L_001C3D24; case 0x1c3d34: goto L_001C3D34; case 0x1c3d44: goto L_001C3D44; case 0x1c3d54: goto L_001C3D54; case 0x1c3d64: goto L_001C3D64; case 0x1c3d74: goto L_001C3D74; case 0x1c3d80: goto L_001C3D80; case 0x1c3dd8: goto L_001C3DD8; }
SET32(6, RW(0) + 12563);
SET32(17, RW(0) + 12564);
SET32(16, RW(0) + 12562); goto L_001C3D80;
L_001C3CF4:;
SET32(6, RW(0) + 12566);
SET32(17, RW(0) + 12567);
SET32(16, RW(0) + 12565); goto L_001C3D80;
L_001C3D04:;
SET32(6, RW(0) + 12569);
SET32(17, RW(0) + 12570);
SET32(16, RW(0) + 12568); goto L_001C3D80;
L_001C3D14:;
SET32(6, RW(0) + 12572);
SET32(17, RW(0) + 12573);
SET32(16, RW(0) + 12571); goto L_001C3D80;
L_001C3D24:;
SET32(6, RW(0) + 12575);
SET32(17, RW(0) + 12576);
SET32(16, RW(0) + 12574); goto L_001C3D80;
L_001C3D34:;
SET32(6, RW(0) + 12578);
SET32(17, RW(0) + 12579);
SET32(16, RW(0) + 12577); goto L_001C3D80;
L_001C3D44:;
SET32(6, RW(0) + 12581);
SET32(17, RW(0) + 12582);
SET32(16, RW(0) + 12580); goto L_001C3D80;
L_001C3D54:;
SET32(6, RW(0) + 12584);
SET32(17, RW(0) + 12585);
SET32(16, RW(0) + 12583); goto L_001C3D80;
L_001C3D64:;
SET32(6, RW(0) + 12587);
SET32(17, RW(0) + 12588);
SET32(16, RW(0) + 12586); goto L_001C3D80;
L_001C3D74:;
SET32(6, RW(0) + 12590);
SET32(17, RW(0) + 12591);
SET32(16, RW(0) + 12589);
L_001C3D80:;
{ int t = RD(6) == RD(0);  if (t) goto L_001C3D94; }
SET32(4, RW(18) + 220);
SET64(31, 0x1c3d94); SET32(5, RW(0) + 16); MOD_F_001C64A0(c);
L_001C3D94:;
{ int t = RD(17) == RD(0);  if (t) goto L_001C3DAC; }
SET64(6, RD(17) + RD(0));
SET32(4, RW(18) + 220);
SET64(31, 0x1c3dac); SET32(5, RW(0) + 19); MOD_F_001C64A0(c);
L_001C3DAC:;
if (RD(16) == RD(0)) { SET64(31, rd64(c, (RW(29) + 48))); goto L_001C3DDC; }
SET64(6, RD(16) + RD(0));
SET32(4, RW(18) + 220);
SET64(31, 0x1c3dc4); SET32(5, RW(0) + 29); MOD_F_001C64A0(c);
SET64(3, (s32)rd32(c, (RW(18) + 220)));
SET32(4, RW(0) + 1);
wr32(c, (RW(3) + 936), RW(0));
SET64(3, (s32)rd32(c, (RW(18) + 220)));
wr16(c, (RW(3) + 958), (u16)RW(4));
L_001C3DD8:;
SET64(31, rd64(c, (RW(29) + 48)));
L_001C3DDC:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}
void MOD_F_001C3CE4(Ctx *c) { MOD_B_001C3CE4(c, 0x1c3ce4); }
void MOD_F_001C3CF4(Ctx *c) { MOD_B_001C3CE4(c, 0x1c3cf4); }
void MOD_F_001C3D04(Ctx *c) { MOD_B_001C3CE4(c, 0x1c3d04); }
void MOD_F_001C3D14(Ctx *c) { MOD_B_001C3CE4(c, 0x1c3d14); }
void MOD_F_001C3D24(Ctx *c) { MOD_B_001C3CE4(c, 0x1c3d24); }
void MOD_F_001C3D34(Ctx *c) { MOD_B_001C3CE4(c, 0x1c3d34); }
void MOD_F_001C3D44(Ctx *c) { MOD_B_001C3CE4(c, 0x1c3d44); }
void MOD_F_001C3D54(Ctx *c) { MOD_B_001C3CE4(c, 0x1c3d54); }
void MOD_F_001C3D64(Ctx *c) { MOD_B_001C3CE4(c, 0x1c3d64); }
void MOD_F_001C3D74(Ctx *c) { MOD_B_001C3CE4(c, 0x1c3d74); }
void MOD_F_001C3D80(Ctx *c) { MOD_B_001C3CE4(c, 0x1c3d80); }
void MOD_F_001C3DD8(Ctx *c) { MOD_B_001C3CE4(c, 0x1c3dd8); }

void MOD_F_001C3DF0(Ctx *c) { /* func_001C3DF0 */
ENTER(0x1c3df0);
SET32(29, RW(29) + -32);
SET32(5, RW(0) + 1);
wr64(c, (RW(29) + 16), RD(31));
SET64(6, RD(5) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x1c3e10); SET32(4, RW(16) + 220); MOD_F_001C6140(c);
SET32(4, RW(16) + 220);
SET32(5, RW(0) + 2);
SET64(31, 0x1c3e20); SET32(6, RW(0) + 1); MOD_F_001C6140(c);
SET64(31, 0x1c3e28); SET64(4, RD(16) + RD(0)); MOD_F_001C3C90(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001C3E40(c); return;
}

void MOD_F_001C3E40(Ctx *c) { /* func_001C3E40 */
ENTER(0x1c3e40);
SET32(29, RW(29) + -192);
wr64(c, (RW(29) + 144), RD(31));
wr128(c, (RW(29) + 128) & ~15u, &c->r[30]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[23]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[22]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 216)));
{ int t = RD(3) == RD(0); SET64(30, RD(4) + RD(0)); if (t) goto L_001C3F74; }
SET64(23, RD(0) + RD(0));
SET64(21, RD(30) + RD(0));
SET64(22, RD(0) + RD(0));
L_001C3E84:;
SET64(7, (s16)rd16(c, (RW(28) + -32176)));
SET64(4, RD(0) + RD(0));
SET64(3, (s16)rd16(c, (RW(28) + -32174)));
SET32(5, RW(0) + 4);
SET64(2, (s16)rd16(c, (RW(28) + -32172)));
SET32(6, RW(29) + 168);
wr16(c, (RW(29) + 184), (u16)RW(7));
wr16(c, (RW(29) + 186), (u16)RW(3));
SET32(7, RW(0) + 3);
wr16(c, (RW(29) + 188), (u16)RW(2));
SET64(2, (s16)rd16(c, (RW(28) + -32170)));
SET64(31, 0x1c3eb8); wr16(c, (RW(29) + 190), (u16)RW(2)); MOD_F_00194300(c);
SET64(2, (s32)rd32(c, (RW(29) + 168)));
SET64(5, RD(0) + RD(0));
SET64(20, RD(0) + RD(0));
SET32(2, RW(2) << 1);
SET32(2, RW(2) + RW(29));
SET64(2, rd16(c, (RW(2) + 184)));
wr16(c, (RW(21) + 380), (u16)RW(2));
wr16(c, (RW(21) + 368), (u16)RW(0));
SET64(2, (s32)rd32(c, (RW(30) + 216)));
SET64(31, 0x1c3ee4); SET32(4, RW(2) + RW(22)); MOD_F_001C71D0(c);
SET32(20, RW(20) + 1);
SET64(16, RD(2) + RD(0));
SET32(2, RW(20) << 2);
SET64(19, RD(20) + RD(0));
SET32(2, RW(2) + RW(29));
SET32(18, RW(21) + 2);
SET32(17, RW(2) + 168);
L_001C3F00:;
SET64(2, (s32)rd32(c, (RW(30) + 216)));
SET64(5, RD(19) + RD(0));
SET64(31, 0x1c3f10); SET32(4, RW(2) + RW(22)); MOD_F_001C71D0(c);
{ int t = RD(16) != RD(2);  if (t) goto L_001C3F30; }
SET64(3, rd16(c, (RW(18) + 378)));
wr16(c, (RW(18) + 380), (u16)RW(3));
SET64(3, rd16(c, (RW(18) + 366)));
wr16(c, (RW(18) + 368), (u16)RW(3)); goto L_001C3F50;
L_001C3F30:;
SET64(3, (s32)rd32(c, (RW(17) + 0)));
SET32(3, RW(3) << 1);
SET32(17, RW(17) + 4);
SET32(3, RW(3) + RW(29));
SET64(3, rd16(c, (RW(3) + 184)));
wr16(c, (RW(18) + 380), (u16)RW(3));
wr16(c, (RW(18) + 368), (u16)RW(20));
SET32(20, RW(20) + 1);
L_001C3F50:;
SET32(19, RW(19) + 1);
SET64(3, RSD(19) < (s64)3);
{ int t = RD(3) != RD(0); SET32(18, RW(18) + 2); if (t) { POLL(); goto L_001C3F00; } }
SET32(23, RW(23) + 1);
SET32(21, RW(21) + 6);
SET64(3, RSD(23) < (s64)2);
{ int t = RD(3) != RD(0); SET32(22, RW(22) + 48); if (t) { POLL(); goto L_001C3E84; } }
L_001C3F74:;
SET64(31, rd64(c, (RW(29) + 144)));
rd128(c, (RW(29) + 128) & ~15u, &c->r[30]);
rd128(c, (RW(29) + 112) & ~15u, &c->r[23]);
rd128(c, (RW(29) + 96) & ~15u, &c->r[22]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 192); return;
MOD_F_001C3FB0(c); return;
}

void MOD_F_001C3FB0(Ctx *c) { /* func_001C3FB0 */
ENTER(0x1c3fb0);
SET64(8, RD(0) + RD(0));
SET32(7, RW(0) + 1);
SET32(6, RW(0) + 2);
SET32(5, RW(0) + 3);
L_001C3FC0:;
wr16(c, (RW(4) + 360), (u16)RW(0));
SET32(8, RW(8) + 1);
wr16(c, (RW(4) + 358), (u16)RW(0));
SET64(3, RSD(8) < (s64)2);
wr16(c, (RW(4) + 356), (u16)RW(0));
wr16(c, (RW(4) + 368), (u16)RW(0));
wr16(c, (RW(4) + 370), (u16)RW(7));
wr16(c, (RW(4) + 372), (u16)RW(6));
wr16(c, (RW(4) + 380), (u16)RW(5));
wr16(c, (RW(4) + 382), (u16)RW(0));
wr16(c, (RW(4) + 384), (u16)RW(6));
{ int t = RD(3) != RD(0); SET32(4, RW(4) + 6); if (t) { POLL(); goto L_001C3FC0; } }
 return;
MOD_F_001C4000(c); return;
}

void MOD_F_001C4000(Ctx *c) { /* func_001C4000 */
ENTER(0x1c4000);
L_001C4000:;
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x1c4024); SET64(16, RD(4) + RD(0)); MOD_F_0019A2C0(c);
SET32(4, RW(0) + 3);
SET32(5, RW(0) + 362);
wr32(c, (RW(16) + 404), RW(4));
SET64(3, (s64)(s32)0x3f000000);
wr32(c, (RW(16) + 408), RW(4));
SET32(2, RW(0) + -1);
wr32(c, (RW(16) + 412), RW(4));
wr32(c, (RW(16) + 416), RW(5));
SET64(4, RD(16) + RD(0));
wr8(c, (RW(16) + 420), (u8)RW(0));
wr16(c, (RW(16) + 392), (u16)RW(0));
wr32(c, (RW(16) + 1444), RW(0));
wr32(c, (RW(16) + 1452), RW(0));
wr32(c, (RW(16) + 1448), RW(0));
wr32(c, (RW(16) + 1456), RW(5));
wr32(c, (RW(16) + 1464), RW(0));
wr32(c, (RW(16) + 1460), RW(0));
wr32(c, (RW(16) + 1468), RW(5));
wr32(c, (RW(16) + 1472), RW(0));
wr32(c, (RW(16) + 1476), RW(0));
wr32(c, (RW(16) + 1484), RW(0));
wr8(c, (RW(16) + 1492), (u8)RW(0));
wr32(c, (RW(16) + 1496), RW(3));
wr32(c, (RW(16) + 1500), RW(0));
wr32(c, (RW(16) + 1528), RW(5));
wr32(c, (RW(16) + 1524), RW(5));
wr32(c, (RW(16) + 1520), RW(5));
wr32(c, (RW(16) + 1596), RW(0));
wr32(c, (RW(16) + 1600), RW(0));
wr32(c, (RW(16) + 1604), RW(0));
wr32(c, (RW(16) + 1612), RW(0));
wr8(c, (RW(16) + 1608), (u8)RW(0));
wr8(c, (RW(16) + 1616), (u8)RW(0));
SET64(31, 0x1c40b0); wr32(c, (RW(16) + 1772), RW(2)); MOD_F_001B9E70(c);
SET32(5, RW(0) + 30);
SET32(4, RW(16) + 220);
SET64(31, 0x1c40c0); SET64(6, RD(5) + RD(0)); MOD_F_001C7BF0(c);
SET64(2, rd16(c, (RW(28) + -30348)));
SET64(1, RD(2) < (u64)(s64)7);
{ int t = RD(1) == RD(0); SET64(6, RD(0) + RD(0)); if (t) { MOD_F_001C4110(c); return; } }
SET64(3, (s64)(s32)0x4b0000);
SET32(2, RW(2) << 2);
SET32(3, RW(3) + -32592);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
{ u32 t = RW(2);  switch (t) { case 0x1c4000: goto L_001C4000; default: rt_jump(c, t); return; } }
}

static void MOD_B_001C40EC(Ctx *c, u32 entry) { /* func_001C40EC */
ENTER(entry);
switch (entry) { case 0x1c40f4: goto L_001C40F4; case 0x1c40fc: goto L_001C40FC; case 0x1c4104: goto L_001C4104; case 0x1c410c: goto L_001C410C; case 0x1c4110: goto L_001C4110; }
L_001C40EC:;
SET32(6, RW(0) + 12323); goto L_001C4110;
L_001C40F4:;
SET32(6, RW(0) + 12325); goto L_001C4110;
L_001C40FC:;
SET32(6, RW(0) + 12322); goto L_001C4110;
L_001C4104:;
SET32(6, RW(0) + 12321); goto L_001C4110;
L_001C410C:;
SET32(6, RW(0) + 12324);
L_001C4110:;
if (RD(6) == RD(0)) { SET64(2, rd16(c, (RW(28) + -30348))); goto L_001C4128; }
SET32(4, RW(16) + 220);
SET64(31, 0x1c4124); SET32(5, RW(0) + 4); MOD_F_001C64A0(c);
SET64(2, rd16(c, (RW(28) + -30348)));
L_001C4128:;
SET64(1, RD(2) < (u64)(s64)7);
{ int t = RD(1) == RD(0); SET64(6, RD(0) + RD(0)); if (t) { MOD_F_001C4174(c); return; } }
SET64(3, (s64)(s32)0x4b0000);
SET32(2, RW(2) << 2);
SET32(3, RW(3) + -32624);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
{ u32 t = RW(2);  switch (t) { case 0x1c40ec: goto L_001C40EC; case 0x1c40f4: goto L_001C40F4; case 0x1c40fc: goto L_001C40FC; case 0x1c4104: goto L_001C4104; case 0x1c410c: goto L_001C410C; case 0x1c4110: goto L_001C4110; default: rt_jump(c, t); return; } }
}
void MOD_F_001C40EC(Ctx *c) { MOD_B_001C40EC(c, 0x1c40ec); }
void MOD_F_001C40F4(Ctx *c) { MOD_B_001C40EC(c, 0x1c40f4); }
void MOD_F_001C40FC(Ctx *c) { MOD_B_001C40EC(c, 0x1c40fc); }
void MOD_F_001C4104(Ctx *c) { MOD_B_001C40EC(c, 0x1c4104); }
void MOD_F_001C410C(Ctx *c) { MOD_B_001C40EC(c, 0x1c410c); }
void MOD_F_001C4110(Ctx *c) { MOD_B_001C40EC(c, 0x1c4110); }

static void MOD_B_001C4150(Ctx *c, u32 entry) { /* func_001C4150 */
ENTER(entry);
switch (entry) { case 0x1c4158: goto L_001C4158; case 0x1c4160: goto L_001C4160; case 0x1c4168: goto L_001C4168; case 0x1c4170: goto L_001C4170; case 0x1c4174: goto L_001C4174; }
SET32(6, RW(0) + 112); goto L_001C4174;
L_001C4158:;
SET32(6, RW(0) + 114); goto L_001C4174;
L_001C4160:;
SET32(6, RW(0) + 111); goto L_001C4174;
L_001C4168:;
SET32(6, RW(0) + 110); goto L_001C4174;
L_001C4170:;
SET32(6, RW(0) + 113);
L_001C4174:;
if (RD(6) == RD(0)) { SET32(4, RW(16) + 220); goto L_001C418C; }
SET32(4, RW(16) + 220);
SET64(31, 0x1c4188); SET32(5, RW(0) + 1); MOD_F_001C64A0(c);
SET32(4, RW(16) + 220);
L_001C418C:;
SET32(5, RW(0) + 2);
SET64(31, 0x1c4198); SET32(6, RW(0) + 109); MOD_F_001C64A0(c);
SET32(4, RW(16) + 220);
SET32(5, RW(0) + 6);
SET64(31, 0x1c41a8); SET32(6, RW(0) + 12311); MOD_F_001C64A0(c);
SET32(4, RW(16) + 220);
SET32(5, RW(0) + 7);
SET64(31, 0x1c41b8); SET32(6, RW(0) + 12312); MOD_F_001C64A0(c);
SET32(4, RW(16) + 220);
SET32(5, RW(0) + 28);
SET64(31, 0x1c41c8); SET32(6, RW(0) + 12326); MOD_F_001C64A0(c);
SET64(2, (s32)rd32(c, (RW(16) + 220)));
SET32(3, RW(0) + 1);
SET32(4, RW(0) + 112);
wr32(c, (RW(2) + 904), RW(0));
SET64(2, (s32)rd32(c, (RW(16) + 220)));
SET64(31, 0x1c41e4); wr16(c, (RW(2) + 926), (u16)RW(3)); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_001C4210; }
SET64(5, (s64)(s32)0x1c0000);
SET64(6, (s64)(s32)0x1c0000);
SET64(4, RD(17) + RD(0));
SET32(5, RW(5) + 17504);
SET32(6, RW(6) + 5440);
SET32(7, RW(0) + 48);
SET64(31, 0x1c420c); SET32(8, RW(0) + 2); MOD_F_00102580(c);
SET64(17, RD(2) + RD(0));
L_001C4210:;
wr32(c, (RW(16) + 216), RW(17));
SET64(20, RD(0) + RD(0));
SET64(19, RD(0) + RD(0));
SET64(18, RD(16) + RD(0));
SET64(17, RD(16) + RD(0));
L_001C4224:;
SET64(2, (s32)rd32(c, (RW(16) + 216)));
SET32(5, RW(0) + 257);
SET32(6, RW(0) + 361);
SET64(31, 0x1c4238); SET32(4, RW(2) + RW(19)); MOD_F_001C7AA0(c);
SET64(31, 0x1c4240); SET32(4, RW(18) + 2292); MOD_F_002BD5E0(c);
SET32(20, RW(20) + 1);
wr32(c, (RW(17) + 444), RW(0));
SET64(2, RSD(20) < (s64)2);
SET32(19, RW(19) + 48);
SET32(18, RW(18) + 24);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_001C4224; } }
SET64(7, RD(0) + RD(0));
SET64(6, RD(16) + RD(0));
SET32(5, RW(0) + 1);
SET32(4, RW(0) + 2);
SET32(3, RW(0) + 3);
L_001C4270:;
wr16(c, (RW(6) + 360), (u16)RW(0));
SET32(7, RW(7) + 1);
wr16(c, (RW(6) + 358), (u16)RW(0));
SET64(2, RSD(7) < (s64)2);
wr16(c, (RW(6) + 356), (u16)RW(0));
wr16(c, (RW(6) + 368), (u16)RW(0));
wr16(c, (RW(6) + 370), (u16)RW(5));
wr16(c, (RW(6) + 372), (u16)RW(4));
wr16(c, (RW(6) + 380), (u16)RW(3));
wr16(c, (RW(6) + 382), (u16)RW(0));
wr16(c, (RW(6) + 384), (u16)RW(4));
{ int t = RD(2) != RD(0); SET32(6, RW(6) + 6); if (t) { POLL(); goto L_001C4270; } }
SET32(2, RW(0) + -1);
SET32(4, RW(0) + 128);
wr32(c, (RW(16) + 2364), RW(2));
wr32(c, (RW(16) + 2368), RW(2));
wr32(c, (RW(16) + 2372), RW(0));
wr32(c, (RW(16) + 2376), RW(0));
wr32(c, (RW(16) + 2380), RW(2));
wr32(c, (RW(16) + 2384), RW(2));
wr32(c, (RW(16) + 2388), RW(0));
wr32(c, (RW(16) + 2392), RW(0));
wr32(c, (RW(16) + 2396), RW(2));
wr32(c, (RW(16) + 2400), RW(2));
wr32(c, (RW(16) + 2404), RW(0));
SET64(31, 0x1c42e0); wr32(c, (RW(16) + 2408), RW(0)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_001C42F0; }
SET64(31, 0x1c42f0); SET64(4, RD(17) + RD(0)); MOD_F_001C5FB0(c);
L_001C42F0:;
wr32(c, (RW(16) + 348), RW(17));
SET32(2, RW(0) + 1);
wr32(c, (RW(17) + 16), RW(0));
SET32(4, RW(0) + 20);
wr32(c, (RW(17) + 12), RW(0));
wr8(c, (RW(17) + 21), (u8)RW(0));
wr8(c, (RW(17) + 20), (u8)RW(0));
SET64(31, 0x1c4314); wr16(c, (RW(17) + 116), (u16)RW(2)); MOD_F_00100670(c);
if (RD(2) == RD(0)) { wr32(c, (RW(16) + 268), RW(2)); goto L_001C433C; }
SET64(3, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -11632);
wr32(c, (RW(2) + 16), RW(3));
wr32(c, (RW(2) + 0), RW(0));
wr32(c, (RW(2) + 4), RW(0));
wr32(c, (RW(2) + 8), RW(0));
wr32(c, (RW(2) + 12), RW(0));
wr32(c, (RW(16) + 268), RW(2));
L_001C433C:;
SET64(31, 0x1c4344); SET32(4, RW(0) + 400); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_001C43D0; }
SET32(4, RW(17) + 372);
SET32(18, RW(0) + 1);
SET64(31, 0x1c435c); wr32(c, (RW(17) + 12), RW(4)); MOD_F_00141B80(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x1c4368); SET64(5, RD(0) + RD(0)); MOD_F_0014E260(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -27536);
SET64(7, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 368), RW(3));
SET64(5, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 356), RW(0));
SET64(4, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 360), RW(0));
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -27728);
wr8(c, (RW(17) + 364), (u8)RW(0));
wr32(c, (RW(17) + 8), RW(2));
SET32(7, RW(7) + -27572);
SET64(6, (s32)rd32(c, (RW(17) + 12)));
SET32(5, RW(5) + -27680);
SET32(4, RW(4) + -27660);
SET32(3, RW(3) + -27612);
SET32(2, RW(17) + 372);
wr32(c, (RW(6) + 16), RW(7));
wr32(c, (RW(17) + 216), RW(5));
wr32(c, (RW(17) + 220), RW(4));
wr32(c, (RW(17) + 368), RW(3));
SET64(3, (s32)rd32(c, (RW(17) + 12)));
SET32(2, RW(2) - RW(3));
wr32(c, (RW(3) + 20), RW(2));
L_001C43D0:;
wr32(c, (RW(16) + 1776), RW(17));
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 144)));
{ u32 t = RW(25); SET64(31, 0x1c43e8); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 1776)));
if (RD(4) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_001C4420; }
SET64(2, (s64)(s32)0x4b7f0000);
SET64(2, RD(2) | 0xffff);
c->f[12].u = RW(2);
SET64(31, 0x1c4408);  MOD_F_0014E600(c);
SET64(4, (s32)rd32(c, (RW(16) + 1776)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x1c441c);  rt_call(c, t); }
SET64(4, RD(16) + RD(0));
L_001C4420:;
SET64(31, 0x1c4428);  MOD_F_001B8C20(c);
SET64(25, (s32)rd32(c, (RW(16) + 1800)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x1c4438); SET32(4, RW(16) + 1792); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_001C4460(c); return;
}
void MOD_F_001C4150(Ctx *c) { MOD_B_001C4150(c, 0x1c4150); }
void MOD_F_001C4158(Ctx *c) { MOD_B_001C4150(c, 0x1c4158); }
void MOD_F_001C4160(Ctx *c) { MOD_B_001C4150(c, 0x1c4160); }
void MOD_F_001C4168(Ctx *c) { MOD_B_001C4150(c, 0x1c4168); }
void MOD_F_001C4170(Ctx *c) { MOD_B_001C4150(c, 0x1c4170); }
void MOD_F_001C4174(Ctx *c) { MOD_B_001C4150(c, 0x1c4174); }

void MOD_F_001C4460(Ctx *c) { /* func_001C4460 */
ENTER(0x1c4460);
SET32(29, RW(29) + -32);
SET64(2, (s64)(s32)0x4d0000);
wr64(c, (RW(29) + 16), RD(31));
SET32(2, RW(2) + -11648);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
wr32(c, (RW(4) + 44), RW(2));
SET64(31, 0x1c4484); SET32(4, RW(16) + 20); MOD_F_00157460(c);
SET64(31, 0x1c448c); SET64(4, RD(16) + RD(0)); MOD_F_001C7330(c);
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_001C44A0(Ctx *c) { /* func_001C44A0 */
ENTER(0x1c44a0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001C4680; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -11616);
wr32(c, (RW(17) + 200), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 200)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x1c44d8);  rt_call(c, t); }
SET64(5, (s64)(s32)0x160000);
SET32(4, RW(17) + 2292);
SET32(5, RW(5) + -22336);
SET32(6, RW(0) + 24);
SET64(31, 0x1c44f0); SET32(7, RW(0) + 2); MOD_F_00102360(c);
SET32(2, RW(17) + 1792);
if (RD(2) == RD(0)) { SET32(4, RW(17) + 464); goto L_001C45CC; }
SET64(2, (s64)(s32)0x4d0000);
SET64(7, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -11824);
SET64(5, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 1800), RW(2));
SET64(3, (s64)(s32)0x4d0000);
SET64(6, (s32)rd32(c, (RW(17) + 1804)));
SET32(7, RW(7) + -11708);
SET32(5, RW(5) + -11776);
SET32(3, RW(3) + -11756);
SET32(2, RW(17) + 2260);
SET32(4, RW(17) + 2208);
wr32(c, (RW(6) + 16), RW(7));
wr32(c, (RW(17) + 1960), RW(5));
wr32(c, (RW(17) + 1964), RW(3));
SET64(3, (s32)rd32(c, (RW(17) + 1804)));
SET32(2, RW(2) - RW(3));
{ int t = RD(4) == RD(0); wr32(c, (RW(3) + 20), RW(2)); if (t) goto L_001C455C; }
SET64(2, (s64)(s32)0x4d0000);
SET64(5, RD(0) + RD(0));
SET32(2, RW(2) + -28288);
SET64(31, 0x1c455c); wr32(c, (RW(17) + 2216), RW(2)); MOD_F_002B1060(c);
L_001C455C:;
SET32(4, RW(17) + 2160);
{ int t = RD(4) == RD(0);  if (t) goto L_001C457C; }
SET64(2, (s64)(s32)0x4d0000);
SET64(5, RD(0) + RD(0));
SET32(2, RW(2) + -28288);
SET64(31, 0x1c457c); wr32(c, (RW(17) + 2168), RW(2)); MOD_F_002B1060(c);
L_001C457C:;
SET64(5, (s64)(s32)0x2b0000);
SET32(4, RW(17) + 2064);
SET32(5, RW(5) + 2720);
SET32(6, RW(0) + 48);
SET64(31, 0x1c4594); SET32(7, RW(0) + 2); MOD_F_00102360(c);
SET32(4, RW(17) + 1792);
SET64(31, 0x1c45a0); SET64(5, RD(0) + RD(0)); MOD_F_0014CD00(c);
SET32(4, RW(17) + 2260);
{ int t = RD(4) == RD(0);  if (t) goto L_001C45C8; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31904);
wr32(c, (RW(17) + 2276), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1c45c8);  rt_call(c, t); }
L_001C45C8:;
SET32(4, RW(17) + 464);
L_001C45CC:;
SET64(31, 0x1c45d4); SET32(5, RW(0) + -1); MOD_F_002BB370(c);
SET64(5, (s64)(s32)0x140000);
SET32(4, RW(17) + 288);
SET32(5, RW(5) + -27328);
SET32(6, RW(0) + 28);
SET64(31, 0x1c45ec); SET32(7, RW(0) + 2); MOD_F_00102360(c);
SET32(4, RW(17) + 220);
{ int t = RD(4) == RD(0);  if (t) goto L_001C4620; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -11664);
wr32(c, (RW(17) + 264), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 44)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1c4614);  rt_call(c, t); }
SET32(4, RW(17) + 240);
SET64(31, 0x1c4620); SET32(5, RW(0) + -1); MOD_F_001573F0(c);
L_001C4620:;
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_001C466C; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -13696);
wr32(c, (RW(17) + 200), RW(2));
SET64(25, (s32)rd32(c, (RW(2) + 24)));
{ u32 t = RW(25); SET64(31, 0x1c4640); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
{ int t = RD(17) == RD(0);  if (t) goto L_001C4668; }
SET64(2, (s64)(s32)0x4d0000);
SET64(4, RD(17) + RD(0));
SET32(2, RW(2) + -28800);
SET64(31, 0x1c465c); wr32(c, (RW(17) + 16), RW(2)); MOD_F_00156900(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x1c4668); SET64(5, RD(0) + RD(0)); MOD_F_001573F0(c);
L_001C4668:;
SET64(2, RD(16) << 48);
L_001C466C:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001C4684; }
SET64(31, 0x1c4680); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001C4680:;
SET64(2, RD(17) + RD(0));
L_001C4684:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001C46A0(c); return;
}

void MOD_F_001C46A0(Ctx *c) { /* func_001C46A0 */
ENTER(0x1c46a0);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
SET64(31, 0x1c46c4); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_0019B3D0(c);
SET64(2, (s64)(s32)0x4d0000);
SET32(16, RW(18) + 220);
SET32(2, RW(2) + -11616);
SET32(4, RW(16) + 20);
wr32(c, (RW(18) + 200), RW(2));
wr32(c, (RW(18) + 204), RW(0));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(18) + 208), RW(0));
SET32(2, RW(2) + -11664);
wr32(c, (RW(18) + 212), RW(0));
wr32(c, (RW(18) + 216), RW(0));
SET64(31, 0x1c46f8); wr32(c, (RW(18) + 264), RW(2)); MOD_F_00157460(c);
SET64(31, 0x1c4700); SET64(4, RD(16) + RD(0)); MOD_F_001C6540(c);
wr32(c, (RW(18) + 268), RW(0));
SET64(5, (s64)(s32)0x1c0000);
SET64(6, (s64)(s32)0x140000);
wr32(c, (RW(18) + 272), RW(0));
SET32(4, RW(18) + 288);
SET32(5, RW(5) + 18688);
SET32(6, RW(6) + -27328);
SET32(7, RW(0) + 28);
SET32(8, RW(0) + 2);
SET64(31, 0x1c472c); wr32(c, (RW(18) + 276), RW(0)); MOD_F_001023D0(c);
wr32(c, (RW(18) + 344), RW(0));
SET32(4, RW(18) + 464);
wr32(c, (RW(18) + 348), RW(0));
SET32(5, RW(0) + 1);
wr32(c, (RW(18) + 396), RW(0));
wr32(c, (RW(18) + 400), RW(0));
wr8(c, (RW(18) + 420), (u8)RW(0));
wr8(c, (RW(18) + 434), (u8)RW(0));
wr8(c, (RW(18) + 435), (u8)RW(0));
wr8(c, (RW(18) + 436), (u8)RW(0));
SET64(31, 0x1c475c); wr32(c, (RW(18) + 440), RW(0)); MOD_F_002BB540(c);
wr32(c, (RW(18) + 1476), RW(0));
SET32(17, RW(18) + 1792);
wr32(c, (RW(18) + 1484), RW(0));
SET32(4, RW(17) + 468);
wr8(c, (RW(18) + 1492), (u8)RW(0));
SET32(16, RW(0) + 1);
wr32(c, (RW(18) + 1596), RW(0));
wr32(c, (RW(18) + 1600), RW(0));
wr32(c, (RW(18) + 1604), RW(0));
wr32(c, (RW(18) + 1612), RW(0));
wr32(c, (RW(18) + 1776), RW(0));
SET64(31, 0x1c4790); wr32(c, (RW(18) + 1804), RW(4)); MOD_F_00141B80(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x1c479c); SET64(5, RD(0) + RD(0)); MOD_F_0014CE40(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(9, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -11824);
SET64(8, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 8), RW(2));
SET64(3, (s64)(s32)0x4d0000);
SET64(7, (s32)rd32(c, (RW(17) + 12)));
SET32(9, RW(9) + -11708);
SET64(5, (s64)(s32)0x1c0000);
SET64(6, (s64)(s32)0x2b0000);
SET32(8, RW(8) + -11776);
SET32(3, RW(3) + -11756);
wr32(c, (RW(7) + 16), RW(9));
SET32(2, RW(17) + 468);
wr32(c, (RW(17) + 168), RW(8));
SET32(4, RW(17) + 272);
wr32(c, (RW(17) + 172), RW(3));
SET32(5, RW(5) + -28912);
SET64(3, (s32)rd32(c, (RW(17) + 12)));
SET32(6, RW(6) + 2720);
SET32(7, RW(0) + 48);
SET32(8, RW(0) + 2);
SET32(2, RW(2) - RW(3));
SET64(31, 0x1c4800); wr32(c, (RW(3) + 20), RW(2)); MOD_F_001023D0(c);
SET32(20, RW(17) + 368);
SET64(31, 0x1c480c); SET64(4, RD(20) + RD(0)); MOD_F_002B10C0(c);
SET64(2, (s64)(s32)0x4d0000);
SET32(19, RW(17) + 416);
SET32(2, RW(2) + -28288);
SET64(4, RD(19) + RD(0));
SET64(31, 0x1c4824); wr32(c, (RW(20) + 8), RW(2)); MOD_F_002B10C0(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(5, (s64)(s32)0x1a0000);
SET32(2, RW(2) + -28288);
SET64(6, (s64)(s32)0x160000);
wr32(c, (RW(19) + 8), RW(2));
SET32(4, RW(18) + 2292);
SET32(5, RW(5) + -27568);
SET32(6, RW(6) + -22336);
SET32(7, RW(0) + 24);
SET32(8, RW(0) + 2);
SET64(31, 0x1c4854); wr32(c, (RW(17) + 464), RW(0)); MOD_F_001023D0(c);
wr32(c, (RW(18) + 2412), RW(0));
SET64(2, RD(18) + RD(0));
wr8(c, (RW(18) + 2416), (u8)RW(0));
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
}

void MOD_F_001C4880(Ctx *c) { /* func_001C4880 */
ENTER(0x1c4880);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001C48DC; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -11664);
wr32(c, (RW(17) + 44), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 44)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1c48b8);  rt_call(c, t); }
SET32(4, RW(17) + 20);
SET64(31, 0x1c48c4); SET32(5, RW(0) + -1); MOD_F_001573F0(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001C48E0; }
SET64(31, 0x1c48dc); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001C48DC:;
SET64(2, RD(17) + RD(0));
L_001C48E0:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001C4900(c); return;
}

void MOD_F_001C4900(Ctx *c) { /* func_001C4900 */
ENTER(0x1c4900);
SET32(29, RW(29) + -32);
SET64(2, RD(5) << 48);
wr64(c, (RW(29) + 16), RD(31));
SET64(2, RSD(2) >> 48);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
{ int t = RD(2) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_001C4930; }
SET32(4, RW(16) + 4);
SET32(5, RW(0) + 16);
wr32(c, (RW(16) + 0), RW(4));
SET64(31, 0x1c4930); SET64(6, RD(0) + RD(0)); MOD_F_002AAF30(c);
L_001C4930:;
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001C4950(c); return;
}

void MOD_F_001C4950(Ctx *c) { /* func_001C4950 */
ENTER(0x1c4950);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(6) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(16, RD(7) + RD(0));
SET64(31, 0x1c4984); SET32(4, RW(0) + 12); MOD_F_00100670(c);
if (RD(2) == RD(0)) { wr32(c, (RW(18) + 8), RW(2)); goto L_001C499C; }
wr32(c, (RW(2) + 0), RW(0));
wr32(c, (RW(2) + 4), RW(0));
wr32(c, (RW(2) + 8), RW(0));
wr32(c, (RW(18) + 8), RW(2));
L_001C499C:;
SET64(31, 0x1c49a4); SET32(4, RW(0) + 36); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(19, RD(2) + RD(0)); if (t) goto L_001C49CC; }
SET64(31, 0x1c49b4); SET64(4, RD(19) + RD(0)); MOD_F_00157460(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(5, RD(20) + RD(0));
SET32(2, RW(2) + -28800);
SET64(4, RD(19) + RD(0));
SET64(31, 0x1c49cc); wr32(c, (RW(19) + 16), RW(2)); MOD_F_00156820(c);
L_001C49CC:;
wr32(c, (RW(18) + 0), RW(19));
SET32(4, RW(0) + 64);
SET64(2, (s32)rd32(c, (RW(18) + 8)));
wr32(c, (RW(2) + 0), RW(19));
SET64(2, (s32)rd32(c, (RW(18) + 8)));
SET64(31, 0x1c49e8); wr32(c, (RW(2) + 4), RW(17)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(19, RD(2) + RD(0)); if (t) goto L_001C49F8; }
SET64(31, 0x1c49f8); SET64(4, RD(19) + RD(0)); MOD_F_0014F7A0(c);
L_001C49F8:;
wr32(c, (RW(18) + 12), RW(19));
SET64(4, (s32)rd32(c, (RW(18) + 8)));
SET64(31, 0x1c4a08); SET32(5, RW(0) + 1); MOD_F_0022F980(c);
SET64(4, (s32)rd32(c, (RW(18) + 12)));
SET64(5, RD(2) + RD(0));
SET64(6, RD(17) + RD(0));
SET32(7, RW(0) + -1);
SET64(31, 0x1c4a20); SET64(8, RD(0) + RD(0)); MOD_F_0014EF00(c);
SET64(31, 0x1c4a28); SET64(4, RD(16) + RD(0)); MOD_F_0022B660(c);
SET64(31, 0x1c4a30); SET32(4, RW(0) + 108); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_001C4A44; }
SET64(4, RD(17) + RD(0));
SET64(31, 0x1c4a44); SET32(5, RW(0) + 1); MOD_F_0022C3D0(c);
L_001C4A44:;
SET64(31, 0x1c4a4c); wr32(c, (RW(18) + 4), RW(17)); MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
if (RD(5) == RD(0)) { SET64(4, (s32)rd32(c, (RW(18) + 4))); goto L_001C4A60; }
SET32(5, RW(5) + 672);
SET64(4, (s32)rd32(c, (RW(18) + 4)));
L_001C4A60:;
SET64(31, 0x1c4a68);  MOD_F_0022C1B0(c);
SET64(5, (s32)rd32(c, (RW(18) + 8)));
SET64(31, 0x1c4a74); SET64(4, (s32)rd32(c, (RW(18) + 4))); MOD_F_0022BC00(c);
SET64(4, (s32)rd32(c, (RW(18) + 4)));
SET64(31, 0x1c4a80); SET64(5, RD(16) + RD(0)); MOD_F_0022BF50(c);
SET64(31, 0x1c4a88); SET64(4, (s32)rd32(c, (RW(18) + 4))); MOD_F_0022BCF0(c);
SET64(16, (s32)rd32(c, (RW(18) + 4)));
{ int t = RD(16) == RD(0);  if (t) goto L_001C4A98; }
SET64(16, (s32)rd32(c, (RW(16) + 0)));
L_001C4A98:;
SET64(31, 0x1c4aa0);  MOD_F_0013AA30(c);
SET64(5, RD(16) + RD(0));
SET64(31, 0x1c4aac); SET64(4, RD(2) + RD(0)); MOD_F_0013A500(c);
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_001C4AD0(c); return;
}

void MOD_F_001C4AD0(Ctx *c) { /* func_001C4AD0 */
ENTER(0x1c4ad0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 32), RD(31));
SET32(5, RW(29) + 60);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(29) + 60), c->f[12].u);
SET64(2, (s32)rd32(c, (RW(4) + 52)));
SET64(31, 0x1c4af8); SET32(4, RW(2) + 784); MOD_F_0015BE70(c);
SET64(16, RD(0) + RD(0));
L_001C4AFC:;
SET64(2, (s32)rd32(c, (RW(17) + 12)));
c->f[2].u = RW(0);
SET32(3, RW(2) + 704);
SET64(2, (s32)rd32(c, (RW(2) + 732)));
SET64(2, rd16(c, (RW(2) + 16)));
{ int t = RD(2) == RD(0);  if (t) goto L_001C4B28; }
SET64(2, (s32)rd32(c, (RW(3) + 68)));
{ int t = RD(2) == RD(0);  if (t) goto L_001C4B28; }
c->f[2].u = rd32(c, (RW(2) + 28));
L_001C4B28:;
c->f[1].u = rd32(c, (RW(29) + 60));
c->f[0].u = RW(0);
c->fcc = F(1) < F(0);
{ int t = !c->fcc;  if (t) goto L_001C4B78; }
c->f[0].u = c->f[1].u ^ 0x80000000u;
c->fcc = F(2) < F(0);
{ int t = c->fcc;  if (t) goto L_001C4BB8; }
SET64(2, (s32)rd32(c, (RW(3) + 28)));
SET64(2, rd16(c, (RW(2) + 16)));
{ int t = RD(2) == RD(0); c->f[0].f = fpu(F(2) + F(1)); if (t) goto L_001C4BB8; }
SET64(2, (s32)rd32(c, (RW(3) + 68)));
{ int t = RD(2) == RD(0);  if (t) goto L_001C4BB8; }
wr32(c, (RW(2) + 28), c->f[0].u); goto L_001C4BB8;
L_001C4B78:;
SET64(2, (s64)(s32)0x42200000);
c->f[1].f = fpu(F(2) + F(1));
c->f[0].u = RW(2);
c->fcc = F(1) < F(0);
{ int t = !c->fcc;  if (t) goto L_001C4BB8; }
SET64(2, (s32)rd32(c, (RW(3) + 28)));
SET64(2, rd16(c, (RW(2) + 16)));
{ int t = RD(2) == RD(0);  if (t) goto L_001C4BB8; }
SET64(2, (s32)rd32(c, (RW(3) + 68)));
{ int t = RD(2) == RD(0);  if (t) goto L_001C4BB8; }
wr32(c, (RW(2) + 28), c->f[1].u);
L_001C4BB8:;
SET64(4, (s32)rd32(c, (RW(17) + 12)));
c->f[12].u = RW(0);
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 240)));
{ u32 t = RW(25); SET64(31, 0x1c4bd0);  rt_call(c, t); }
c->f[0].u = rd32(c, (RW(29) + 60));
SET32(16, RW(16) + 1);
SET64(3, RSD(16) < (s64)2);
SET32(17, RW(17) + 4);
c->f[0].u = c->f[0].u ^ 0x80000000u;
{ int t = RD(3) != RD(0); wr32(c, (RW(29) + 60), c->f[0].u); if (t) { POLL(); goto L_001C4AFC; } }
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_001C4C00(Ctx *c) { /* func_001C4C00 */
ENTER(0x1c4c00);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(0) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(17, RD(16) + RD(0));
L_001C4C20:;
SET64(4, (s32)rd32(c, (RW(17) + 12)));
{ int t = RD(4) == RD(0);  if (t) goto L_001C4C40; }
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x1c4c3c); SET64(5, (s32)rd32(c, (RW(16) + 48))); rt_call(c, t); }
L_001C4C40:;
SET32(18, RW(18) + 1);
SET64(3, RSD(18) < (s64)2);
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_001C4C20; } }
SET64(4, (s32)rd32(c, (RW(16) + 36)));
if (RD(4) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 56))); goto L_001C4C74; }
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 88)));
{ u32 t = RW(25); SET64(31, 0x1c4c6c);  rt_call(c, t); }
wr32(c, (RW(16) + 36), RW(0));
SET64(4, (s32)rd32(c, (RW(16) + 56)));
L_001C4C74:;
if (RD(4) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 8))); goto L_001C4C90; }
SET64(25, (s32)rd32(c, (RW(4) + 80)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x1c4c8c); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 8)));
L_001C4C90:;
if (RD(4) == RD(0)) { SET64(3, (s32)rd32(c, (RW(16) + 4))); goto L_001C4CAC; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x1c4ca8);  rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(16) + 4)));
L_001C4CAC:;
{ int t = RD(3) == RD(0);  if (t) goto L_001C4CE8; }
SET64(17, RD(0) + RD(0));
SET64(18, RD(0) + RD(0));
L_001C4CBC:;
SET64(2, (s32)rd32(c, (RW(16) + 4)));
SET32(4, RW(2) + RW(18));
SET64(25, (s32)rd32(c, (RW(4) + 64)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x1c4cd4); SET64(5, (s32)rd32(c, (RW(16) + 40))); rt_call(c, t); }
SET32(17, RW(17) + 1);
SET64(3, RSD(17) < (s64)6);
{ int t = RD(3) != RD(0); SET32(18, RW(18) + 1184); if (t) { POLL(); goto L_001C4CBC; } }
L_001C4CE8:;
SET64(4, (s32)rd32(c, (RW(28) + -30004)));
if (RD(4) == RD(0)) { SET64(31, rd64(c, (RW(29) + 48))); goto L_001C4D00; }
SET64(31, 0x1c4cfc);  MOD_F_002F6380(c);
SET64(31, rd64(c, (RW(29) + 48)));
L_001C4D00:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_001C4D20(c); return;
}

void MOD_F_001C4D20(Ctx *c) { /* func_001C4D20 */
ENTER(0x1c4d20);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(0) + RD(0));
SET64(16, RD(18) + RD(0));
L_001C4D40:;
SET64(3, (s32)rd32(c, (RW(16) + 12)));
{ int t = RD(3) == RD(0);  if (t) goto L_001C4D78; }
SET64(31, 0x1c4d54); SET64(4, (s32)rd32(c, (RW(3) + 256))); MOD_F_00141A90(c);
SET32(3, RW(0) + 1);
{ int t = RD(2) == RD(3);  if (t) goto L_001C4D78; }
SET64(4, (s32)rd32(c, (RW(16) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 172)));
{ u32 t = RW(25); SET64(31, 0x1c4d74); SET64(5, (s32)rd32(c, (RW(18) + 48))); rt_call(c, t); }
L_001C4D78:;
SET32(17, RW(17) + 1);
SET64(3, RSD(17) < (s64)2);
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_001C4D40; } }
SET64(4, (s32)rd32(c, (RW(28) + -30004)));
if (RD(4) == RD(0)) { SET64(31, rd64(c, (RW(29) + 48))); goto L_001C4DA0; }
SET64(31, 0x1c4d9c);  MOD_F_002F64B0(c);
SET64(31, rd64(c, (RW(29) + 48)));
L_001C4DA0:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_001C4DC0(c); return;
}

void MOD_F_001C4DC0(Ctx *c) { /* func_001C4DC0 */
ENTER(0x1c4dc0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(0) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(17, RD(16) + RD(0));
L_001C4DE0:;
SET64(4, (s32)rd32(c, (RW(17) + 12)));
if (RD(4) == RD(0)) { SET32(18, RW(18) + 1); goto L_001C4E10; }
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x1c4dfc);  rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_001C4E0C; }
SET64(2, RD(0) + RD(0)); goto L_001C4E9C;
L_001C4E0C:;
SET32(18, RW(18) + 1);
L_001C4E10:;
SET64(2, RSD(18) < (s64)2);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_001C4DE0; } }
SET64(2, (s32)rd32(c, (RW(16) + 4)));
{ int t = RD(2) == RD(0);  if (t) goto L_001C4E68; }
SET64(17, RD(0) + RD(0));
SET64(18, RD(0) + RD(0));
L_001C4E30:;
SET64(2, (s32)rd32(c, (RW(16) + 4)));
SET32(4, RW(2) + RW(18));
SET64(25, (s32)rd32(c, (RW(4) + 64)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x1c4e48);  rt_call(c, t); }
if (RD(2) != RD(0)) { SET32(17, RW(17) + 1); goto L_001C4E58; }
SET64(2, RD(0) + RD(0)); goto L_001C4E9C;
L_001C4E58:;
SET64(2, RSD(17) < (s64)6);
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 1184); if (t) { POLL(); goto L_001C4E30; } }
L_001C4E68:;
SET64(2, (s32)rd32(c, (RW(16) + 8)));
if (RD(2) == RD(0)) { SET32(2, RW(0) + 1); goto L_001C4E9C; }
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x1c4e88);  rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_001C4E98; }
SET64(2, RD(0) + RD(0)); goto L_001C4E9C;
L_001C4E98:;
SET32(2, RW(0) + 1);
L_001C4E9C:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_001C4EC0(c); return;
}

void MOD_F_001C4EC0(Ctx *c) { /* func_001C4EC0 */
ENTER(0x1c4ec0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(31, 0x1c4edc); SET64(16, RD(0) + RD(0)); MOD_F_00141A90(c);
SET32(3, RW(0) + 3);
if (RD(2) == RD(3)) { SET64(16, RD(0) + (s64)1); goto L_001C4EFC; }
{ int t = RD(2) == RD(0);  if (t) goto L_001C4EF8; }
SET64(2, RD(16) + RD(0)); goto L_001C4F00;
L_001C4EF8:;
SET64(16, RD(0) + (s64)1);
L_001C4EFC:;
SET64(2, RD(16) + RD(0));
L_001C4F00:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_001C4F10(Ctx *c) { /* func_001C4F10 */
ENTER(0x1c4f10);
SET32(29, RW(29) + -144);
wr64(c, (RW(29) + 112), RD(31));
c->f[0].u = RW(0);
wr128(c, (RW(29) + 96) & ~15u, &c->r[21]);
c->fcc = F(12) < F(0);
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
SET64(21, RD(4) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
{ int t = c->fcc; wr32(c, (RW(29) + 0), c->f[20].u); if (t) goto L_001C4F5C; }
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(2);
c->fcc = F(0) < F(12);
{ int t = !c->fcc;  if (t) goto L_001C4FB0; }
L_001C4F5C:;
SET64(17, RD(0) + RD(0));
SET64(16, RD(0) + RD(0));
L_001C4F64:;
SET64(2, (s32)rd32(c, (RW(21) + 4)));
SET32(18, RW(2) + RW(16));
SET64(2, (s32)rd32(c, (RW(18) + 0)));
SET64(31, 0x1c4f78); SET64(4, (s32)rd32(c, (RW(2) + 12))); MOD_F_00141A90(c);
SET32(3, RW(0) + 1);
{ int t = RD(2) != RD(3);  if (t) goto L_001C4F98; }
SET64(25, (s32)rd32(c, (RW(18) + 64)));
SET64(5, (s32)rd32(c, (RW(21) + 40)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x1c4f98); SET64(4, RD(18) + RD(0)); rt_call(c, t); }
L_001C4F98:;
SET32(17, RW(17) + 1);
SET64(3, RSD(17) < (s64)6);
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 1184); if (t) { POLL(); goto L_001C4F64; } }
SET64(31, rd64(c, (RW(29) + 112))); goto L_001C52B8;
L_001C4FB0:;
SET64(2, (s64)(s32)0x3e0000);
SET64(3, (s64)(s32)0x3e0000);
c->f[2].u = rd32(c, (RW(2) + 31792));
SET64(4, rd16(c, (RW(21) + 116)));
c->f[1].u = rd32(c, (RW(3) + 31796));
SET64(2, (s64)(s32)0x3e0000);
c->f[0].u = rd32(c, (RW(2) + 31800));
SET32(3, RW(29) + 140);
wr32(c, (RW(29) + 128), c->f[2].u);
wr32(c, (RW(29) + 132), c->f[1].u);
wr32(c, (RW(29) + 136), c->f[0].u);
SET32(2, RW(0) + 3);
{ int t = RD(3) == RD(0); wr32(c, (RW(29) + 128), RW(4)); if (t) goto L_001C5004; }
L_001C4FE8:;
wr8(c, (RW(3) + 0), (u8)RW(0));
SET32(2, RW(2) + -1);
SET32(3, RW(3) + 1);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_001C4FE8; } }
L_001C5004:;
c->f[1].u = rd32(c, (RW(21) + 80));
c->f[0].u = RW(0);
c->fcc = F(0) == F(1);
if (c->fcc) { SET32(2, RW(0) + 1); goto L_001C502C; }
SET32(2, RW(0) + 1);
wr8(c, (RW(29) + 140), (u8)RW(2));
wr8(c, (RW(29) + 141), (u8)RW(2)); goto L_001C5030;
L_001C502C:;
wr8(c, (RW(29) + 142), (u8)RW(2));
L_001C5030:;
SET64(2, (s64)(s32)0x3f800000);
c->f[20].u = RW(2);
c->fcc = F(20) < F(12);
{ int t = c->fcc;  if (t) goto L_001C5078; }
SET64(2, (s64)(s32)0x3f000000);
c->f[0].u = RW(2);
c->fcc = F(12) < F(0);
{ int t = c->fcc;  if (t) goto L_001C5078; }
c->f[0].f = fpu(F(12) - F(0));
SET64(2, (s64)(s32)0x40000000);
c->f[1].u = RW(2);
c->f[0].f = fpu(F(1) * F(0));
c->f[20].f = fpu(F(0) + F(20));
L_001C5078:;
SET64(16, (s64)(s32)0x490000);
SET64(20, RD(0) + RD(0));
SET32(16, RW(16) + 21920);
SET32(18, RW(29) + 128);
SET32(17, RW(29) + 140);
L_001C508C:;
SET64(7, (s32)rd32(c, (RW(18) + 0)));
SET64(3, (s64)(s32)0x3f800000);
c->f[0].u = RW(3);
SET64(4, (s64)(s32)0x490000);
SET32(4, RW(4) + 21840);
SET64(8, rd16(c, (RW(16) + 16)));
SET32(3, RW(7) << 3);
SET64(6, RD(7) & 0xffff);
SET32(3, RW(3) + RW(7));
SET64(2, (s32)rd32(c, (RW(21) + 4)));
SET32(5, RW(3) << 2);
SET32(3, RW(6) << 2);
SET32(5, RW(5) + RW(7));
SET32(3, RW(3) + RW(6));
SET32(5, RW(5) << 5);
SET32(3, RW(3) << 2);
SET32(19, RW(2) + RW(5));
SET32(4, RW(4) + RW(3));
SET32(5, RW(6) << 3);
c->f[2].f = fpu(F(20) - F(0));
SET64(3, rd16(c, (RW(4) + 10)));
SET64(9, rd16(c, (RW(4) + 14)));
SET32(5, RW(5) + RW(6));
SET64(7, rd16(c, (RW(4) + 16)));
SET32(5, RW(5) << 2);
SET32(5, RW(5) + RW(6));
SET32(9, RW(9) + RW(3));
SET32(5, RW(5) << 5);
c->f[0].u = RW(9);
SET32(2, RW(2) + RW(5));
c->f[4].f = (f32)(s32)c->f[0].u;
SET32(7, RW(8) - RW(7));
SET64(6, rd16(c, (RW(16) + 14)));
SET64(5, rd16(c, (RW(16) + 10)));
SET32(5, RW(6) + RW(5));
c->f[0].u = RW(7);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[3].f = fpu(F(2) * F(0));
c->f[0].u = RW(5);
c->f[0].f = (f32)(s32)c->f[0].u;
{ int t = RSD(3) < 0; c->f[1].f = fpu(F(0) - F(4)); if (t) goto L_001C5148; }
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_001C5164;
L_001C5148:;
SET32(5, RW(3) >> 1);
SET64(3, RD(3) & 0x1);
SET64(5, RD(5) | RD(3));
c->f[0].u = RW(5);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_001C5164:;
c->facc = fpu(F(0) * F(20));
SET64(5, (s32)rd32(c, (RW(2) + 0)));
c->f[0].f = fpu(c->facc + F(2) * F(1));
SET64(3, rd16(c, (RW(4) + 16)));
c->f[0].f = fpu(F(4) - F(0));
{ int t = RSD(3) < 0; wr32(c, (RW(5) + 32), c->f[0].u); if (t) goto L_001C518C; }
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_001C51A8;
L_001C518C:;
SET32(5, RW(3) >> 1);
SET64(3, RD(3) & 0x1);
SET64(5, RD(5) | RD(3));
c->f[0].u = RW(5);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_001C51A8:;
c->f[0].f = fpu(F(0) - F(3));
SET64(5, (s32)rd32(c, (RW(2) + 0)));
SET64(3, rd16(c, (RW(4) + 10)));
{ int t = RSD(3) < 0; wr32(c, (RW(5) + 36), c->f[0].u); if (t) goto L_001C51C8; }
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_001C51E4;
L_001C51C8:;
SET32(5, RW(3) >> 1);
SET64(3, RD(3) & 0x1);
SET64(5, RD(5) | RD(3));
c->f[0].u = RW(5);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_001C51E4:;
SET64(3, rd16(c, (RW(4) + 12)));
c->f[0].f = fpu(F(0) * F(20));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
{ int t = RSD(3) < 0; wr32(c, (RW(4) + 164), c->f[0].u); if (t) goto L_001C5204; }
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_001C5220;
L_001C5204:;
SET32(4, RW(3) >> 1);
SET64(3, RD(3) & 0x1);
SET64(4, RD(4) | RD(3));
c->f[0].u = RW(4);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_001C5220:;
c->f[0].f = fpu(F(0) * F(20));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
wr32(c, (RW(2) + 168), c->f[0].u);
SET64(4, (s32)rd32(c, (RW(19) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x1c5240);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(19) + 0)));
SET64(31, 0x1c524c); SET64(4, (s32)rd32(c, (RW(2) + 12))); MOD_F_00141A90(c);
SET64(3, rd8(c, (RW(17) + 0)));
SET64(4, RD(2) ^ 0x1);
SET64(4, RD(4) < (u64)(s64)1);
{ int t = RD(3) == RD(4);  if (t) goto L_001C52A0; }
{ int t = RD(3) == RD(0);  if (t) goto L_001C5288; }
SET64(25, (s32)rd32(c, (RW(19) + 64)));
SET64(4, RD(19) + RD(0));
SET64(5, (s32)rd32(c, (RW(21) + 40)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x1c5280); SET64(6, RD(0) + RD(0)); rt_call(c, t); }
 goto L_001C52A0;
L_001C5288:;
SET64(25, (s32)rd32(c, (RW(19) + 64)));
SET64(5, (s32)rd32(c, (RW(21) + 40)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x1c529c); SET64(4, RD(19) + RD(0)); rt_call(c, t); }
L_001C52A0:;
SET32(20, RW(20) + 1);
SET64(3, RSD(20) < (s64)3);
SET32(18, RW(18) + 4);
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 1); if (t) { POLL(); goto L_001C508C; } }
SET64(31, rd64(c, (RW(29) + 112)));
L_001C52B8:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 96) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
MOD_F_001C52E0(c); return;
}

void MOD_F_001C52E0(Ctx *c) { /* func_001C52E0 */
ENTER(0x1c52e0);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 64), RD(31));
c->f[0].u = RW(0);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
c->f[3].u = rd32(c, (RW(4) + 112));
c->fcc = F(3) < F(0);
{ int t = !c->fcc; SET64(16, RD(4) + RD(0)); if (t) goto L_001C5360; }
SET64(18, RD(0) + RD(0));
SET64(17, RD(0) + RD(0));
L_001C5314:;
SET64(2, (s32)rd32(c, (RW(16) + 4)));
SET32(19, RW(2) + RW(17));
SET64(2, (s32)rd32(c, (RW(19) + 0)));
SET64(31, 0x1c5328); SET64(4, (s32)rd32(c, (RW(2) + 12))); MOD_F_00141A90(c);
SET32(3, RW(0) + 1);
{ int t = RD(2) != RD(3);  if (t) goto L_001C5348; }
SET64(25, (s32)rd32(c, (RW(19) + 64)));
SET64(5, (s32)rd32(c, (RW(16) + 40)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x1c5348); SET64(4, RD(19) + RD(0)); rt_call(c, t); }
L_001C5348:;
SET32(18, RW(18) + 1);
SET64(3, RSD(18) < (s64)6);
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 1184); if (t) { POLL(); goto L_001C5314; } }
SET64(31, rd64(c, (RW(29) + 64))); goto L_001C55D0;
L_001C5360:;
SET64(2, (s64)(s32)0x3f800000);
c->f[2].u = RW(2);
SET64(2, (s64)(s32)0x41f00000);
c->f[0].u = rd32(c, (RW(28) + -32188));
c->f[1].u = RW(2);
c->fcc = F(3) < F(1);
c->f[12].u = c->f[2].u;
{ int t = c->fcc; wr32(c, (RW(29) + 92), c->f[0].u); if (t) goto L_001C53AC; }
SET64(2, (s64)(s32)0x42700000);
c->f[0].u = RW(2);
c->f[0].f = fpu(F(0) - F(3));
c->f[0].f = fpu_div(F(0), F(1));
c->f[5].f = fpu(F(0) + F(2)); goto L_001C53BC;
L_001C53AC:;
c->f[12].f = fpu_div(F(3), F(1));
c->f[5].f = fpu(F(12) + F(2));
L_001C53BC:;
SET32(2, RW(29) + 92);
SET64(5, (s64)(s32)0x490000);
SET64(9, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s64)(s32)0x490000);
SET32(4, RW(4) + 21920);
SET32(5, RW(5) + 21840);
SET64(3, (s32)rd32(c, (RW(16) + 4)));
SET64(2, (s64)(s32)0x3f800000);
SET64(6, RD(9) & 0xffff);
c->f[0].u = RW(2);
SET64(8, rd16(c, (RW(4) + 16)));
SET32(2, RW(9) << 3);
SET32(2, RW(2) + RW(9));
SET32(7, RW(2) << 2);
SET32(2, RW(6) << 2);
SET32(7, RW(7) + RW(9));
SET32(2, RW(2) + RW(6));
SET32(7, RW(7) << 5);
SET32(2, RW(2) << 2);
SET32(17, RW(3) + RW(7));
SET32(2, RW(5) + RW(2));
c->f[2].f = fpu(F(5) - F(0));
SET64(10, rd16(c, (RW(2) + 10)));
SET64(9, rd16(c, (RW(2) + 14)));
SET32(5, RW(6) << 3);
SET64(7, rd16(c, (RW(2) + 16)));
SET32(5, RW(5) + RW(6));
SET32(5, RW(5) << 2);
SET32(9, RW(9) + RW(10));
SET32(6, RW(5) + RW(6));
c->f[0].u = RW(9);
SET32(6, RW(6) << 5);
c->f[4].f = (f32)(s32)c->f[0].u;
SET32(7, RW(8) - RW(7));
SET32(6, RW(3) + RW(6));
SET64(5, rd16(c, (RW(4) + 14)));
SET64(3, rd16(c, (RW(4) + 10)));
SET32(3, RW(5) + RW(3));
c->f[0].u = RW(7);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[3].f = fpu(F(2) * F(0));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
{ int t = RSD(10) < 0; c->f[1].f = fpu(F(0) - F(4)); if (t) goto L_001C5484; }
c->f[0].u = RW(10);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_001C54A0;
L_001C5484:;
SET32(4, RW(10) >> 1);
SET64(3, RD(10) & 0x1);
SET64(4, RD(4) | RD(3));
c->f[0].u = RW(4);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_001C54A0:;
c->facc = fpu(F(0) * F(5));
SET64(4, (s32)rd32(c, (RW(6) + 0)));
c->f[0].f = fpu(c->facc + F(2) * F(1));
SET64(3, rd16(c, (RW(2) + 16)));
c->f[0].f = fpu(F(4) - F(0));
{ int t = RSD(3) < 0; wr32(c, (RW(4) + 32), c->f[0].u); if (t) goto L_001C54C8; }
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_001C54E4;
L_001C54C8:;
SET32(4, RW(3) >> 1);
SET64(3, RD(3) & 0x1);
SET64(4, RD(4) | RD(3));
c->f[0].u = RW(4);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_001C54E4:;
c->f[0].f = fpu(F(0) - F(3));
SET64(4, (s32)rd32(c, (RW(6) + 0)));
SET64(3, rd16(c, (RW(2) + 10)));
{ int t = RSD(3) < 0; wr32(c, (RW(4) + 36), c->f[0].u); if (t) goto L_001C5504; }
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_001C5520;
L_001C5504:;
SET32(4, RW(3) >> 1);
SET64(3, RD(3) & 0x1);
SET64(4, RD(4) | RD(3));
c->f[0].u = RW(4);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_001C5520:;
c->f[0].f = fpu(F(0) * F(5));
SET64(3, (s32)rd32(c, (RW(6) + 0)));
SET64(2, rd16(c, (RW(2) + 12)));
{ int t = RSD(2) < 0; wr32(c, (RW(3) + 164), c->f[0].u); if (t) goto L_001C5540; }
c->f[0].u = RW(2);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_001C555C;
L_001C5540:;
SET32(3, RW(2) >> 1);
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_001C555C:;
c->f[0].f = fpu(F(0) * F(5));
SET64(2, (s32)rd32(c, (RW(6) + 0)));
wr32(c, (RW(2) + 168), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(17) + 0)));
SET64(31, 0x1c5574); SET32(4, RW(2) + 192); MOD_F_00162AD0(c);
SET64(4, (s32)rd32(c, (RW(17) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x1c5588);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 0)));
SET64(31, 0x1c5594); SET64(4, (s32)rd32(c, (RW(2) + 12))); MOD_F_00141A90(c);
SET32(3, RW(0) + 1);
{ int t = RD(2) == RD(3);  if (t) goto L_001C55B8; }
SET64(25, (s32)rd32(c, (RW(17) + 64)));
SET64(4, RD(17) + RD(0));
SET64(5, (s32)rd32(c, (RW(16) + 40)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x1c55b8); SET64(6, RD(0) + RD(0)); rt_call(c, t); }
L_001C55B8:;
SET64(3, (s64)(s32)0x520000);
c->f[1].u = rd32(c, (RW(16) + 112));
c->f[0].u = rd32(c, (RW(3) + 12688));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(16) + 112), c->f[0].u);
SET64(31, rd64(c, (RW(29) + 64)));
L_001C55D0:;
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_001C55F0(c); return;
}

void MOD_F_001C55F0(Ctx *c) { /* func_001C55F0 */
ENTER(0x1c55f0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr32(c, (RW(4) + 48), RW(0));
wr32(c, (RW(4) + 52), RW(0));
SET64(2, (s32)rd32(c, (RW(4) + 12)));
{ int t = RD(2) == RD(0); SET64(18, RD(4) + RD(0)); if (t) goto L_001C56F0; }
SET64(17, RD(0) + RD(0));
SET64(16, RD(18) + RD(0));
L_001C5620:;
SET64(4, (s32)rd32(c, (RW(16) + 12)));
{ int t = RD(4) == RD(0);  if (t) goto L_001C56E0; }
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 144)));
{ u32 t = RW(25); SET64(31, 0x1c563c); SET64(5, (s32)rd32(c, (RW(18) + 24))); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 144)));
{ u32 t = RW(25); SET64(31, 0x1c5650); SET64(5, (s32)rd32(c, (RW(18) + 28))); rt_call(c, t); }
SET32(2, RW(18) + RW(17));
SET64(2, rd8(c, (RW(2) + 20)));
{ int t = RD(2) == RD(0);  if (t) goto L_001C56A0; }
SET64(4, (s32)rd32(c, (RW(16) + 12)));
SET64(3, (s32)rd32(c, (RW(4) + 4016)));
{ int t = RD(3) == RD(0);  if (t) goto L_001C5680; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) | 0x8);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_001C5680:;
SET64(3, (s32)rd32(c, (RW(4) + 4020)));
{ int t = RD(3) == RD(0);  if (t) goto L_001C56D8; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) | 0x8);
wr16(c, (RW(3) + 0), (u16)RW(2)); goto L_001C56D8;
L_001C56A0:;
SET64(4, (s32)rd32(c, (RW(16) + 12)));
SET64(3, (s32)rd32(c, (RW(4) + 4016)));
{ int t = RD(3) == RD(0);  if (t) goto L_001C56C0; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xfff7);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_001C56C0:;
SET64(3, (s32)rd32(c, (RW(4) + 4020)));
{ int t = RD(3) == RD(0);  if (t) goto L_001C56D8; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xfff7);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_001C56D8:;
wr32(c, (RW(16) + 12), RW(0));
L_001C56E0:;
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < (s64)2);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_001C5620; } }
L_001C56F0:;
SET64(4, (s32)rd32(c, (RW(18) + 56)));
if (RD(4) == RD(0)) { wr32(c, (RW(18) + 56), RW(0)); goto L_001C5710; }
SET64(25, (s32)rd32(c, (RW(4) + 80)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x1c570c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(18) + 56), RW(0));
L_001C5710:;
SET64(4, (s32)rd32(c, (RW(18) + 24)));
if (RD(4) == RD(0)) { wr32(c, (RW(18) + 24), RW(0)); goto L_001C5730; }
SET64(25, (s32)rd32(c, (RW(4) + 32)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x1c572c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(18) + 24), RW(0));
L_001C5730:;
SET64(4, (s32)rd32(c, (RW(18) + 28)));
if (RD(4) == RD(0)) { wr32(c, (RW(18) + 28), RW(0)); goto L_001C5750; }
SET64(25, (s32)rd32(c, (RW(4) + 32)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x1c574c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(18) + 28), RW(0));
L_001C5750:;
SET64(5, (s64)(s32)0x1c0000);
SET64(4, (s32)rd32(c, (RW(18) + 4)));
SET64(31, 0x1c5760); SET32(5, RW(5) + 22432); MOD_F_001022C0(c);
wr32(c, (RW(18) + 4), RW(0));
SET64(4, (s32)rd32(c, (RW(18) + 8)));
if (RD(4) == RD(0)) { wr32(c, (RW(18) + 8), RW(0)); goto L_001C5784; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x1c5780); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(18) + 8), RW(0));
L_001C5784:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_001C57A0(c); return;
}

void MOD_F_001C57A0(Ctx *c) { /* func_001C57A0 */
ENTER(0x1c57a0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001C5954; }
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -19776);
SET64(13, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 64), RW(2));
SET64(12, (s64)(s32)0x4e0000);
SET64(2, (s32)rd32(c, (RW(17) + 0)));
SET32(3, RW(3) + -19696);
SET64(11, (s64)(s32)0x4e0000);
SET64(10, (s64)(s32)0x4e0000);
SET64(9, (s64)(s32)0x4e0000);
SET32(13, RW(13) + -19732);
wr32(c, (RW(2) + 8), RW(3));
SET32(12, RW(12) + -19648);
SET64(8, (s32)rd32(c, (RW(17) + 0)));
SET32(11, RW(11) + -19628);
SET32(10, RW(10) + -19580);
SET32(9, RW(9) + -19508);
SET32(7, RW(17) + 68);
SET32(6, RW(17) + 96);
SET64(8, (s32)rd32(c, (RW(8) + 12)));
SET32(3, RW(17) + 464);
SET32(2, RW(17) + 752);
SET32(4, RW(17) + 16);
SET32(5, RW(0) + -1);
wr32(c, (RW(8) + 16), RW(13));
SET64(8, (s32)rd32(c, (RW(17) + 0)));
wr32(c, (RW(8) + 216), RW(12));
SET64(8, (s32)rd32(c, (RW(17) + 0)));
wr32(c, (RW(8) + 220), RW(11));
SET64(8, (s32)rd32(c, (RW(17) + 4)));
wr32(c, (RW(8) + 276), RW(10));
SET64(8, (s32)rd32(c, (RW(17) + 8)));
wr32(c, (RW(8) + 144), RW(9));
SET64(8, (s32)rd32(c, (RW(17) + 0)));
SET64(8, (s32)rd32(c, (RW(8) + 12)));
SET32(7, RW(7) - RW(8));
wr32(c, (RW(8) + 20), RW(7));
SET64(7, (s32)rd32(c, (RW(17) + 0)));
SET32(6, RW(6) - RW(7));
wr32(c, (RW(7) + 356), RW(6));
SET64(6, (s32)rd32(c, (RW(17) + 4)));
SET32(3, RW(3) - RW(6));
wr32(c, (RW(6) + 280), RW(3));
SET64(3, (s32)rd32(c, (RW(17) + 8)));
SET32(2, RW(2) - RW(3));
SET64(31, 0x1c587c); wr32(c, (RW(3) + 416), RW(2)); MOD_F_002B1060(c);
if (RD(16) == RD(0)) { SET64(2, RD(16) << 48); goto L_001C5940; }
SET32(4, RW(17) + 752);
SET64(31, 0x1c5890); SET64(5, RD(0) + RD(0)); MOD_F_002A21D0(c);
SET32(4, RW(17) + 464);
if (RD(4) == RD(0)) { SET32(4, RW(17) + 96); goto L_001C590C; }
SET64(2, (s64)(s32)0x4d0000);
SET64(5, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -29312);
SET32(5, RW(5) + -29240);
wr32(c, (RW(17) + 740), RW(2));
SET64(3, (s32)rd32(c, (RW(17) + 720)));
SET32(2, RW(17) + 744);
wr32(c, (RW(3) + 16), RW(5));
SET64(3, (s32)rd32(c, (RW(17) + 720)));
SET32(2, RW(2) - RW(3));
wr32(c, (RW(3) + 20), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1c58d8);  rt_call(c, t); }
SET32(2, RW(17) + 464);
{ int t = RD(2) == RD(0);  if (t) goto L_001C5908; }
SET32(4, RW(17) + 496);
SET64(31, 0x1c58f0); SET32(5, RW(0) + -1); MOD_F_002A55E0(c);
SET32(2, RW(17) + 464);
{ int t = RD(2) == RD(0);  if (t) goto L_001C5908; }
SET32(4, RW(17) + 468);
SET64(31, 0x1c5908); SET64(5, RD(0) + RD(0)); MOD_F_002AAED0(c);
L_001C5908:;
SET32(4, RW(17) + 96);
L_001C590C:;
SET64(31, 0x1c5914); SET64(5, RD(0) + RD(0)); MOD_F_0014E0E0(c);
SET32(4, RW(17) + 68);
{ int t = RD(4) == RD(0);  if (t) goto L_001C593C; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31904);
wr32(c, (RW(17) + 84), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1c593c);  rt_call(c, t); }
L_001C593C:;
SET64(2, RD(16) << 48);
L_001C5940:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001C5958; }
SET64(31, 0x1c5954); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001C5954:;
SET64(2, RD(17) + RD(0));
L_001C5958:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001C5970(c); return;
}

void MOD_F_001C5970(Ctx *c) { /* func_001C5970 */
ENTER(0x1c5970);
SET32(29, RW(29) + -144);
SET64(2, (s64)(s32)0x43960000);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr32(c, (RW(4) + 80), RW(2));
SET64(16, RD(4) + RD(0));
wr16(c, (RW(4) + 116), (u16)RW(5));
wr8(c, (RW(4) + 110), (u8)RW(0));
SET64(31, 0x1c59a8); SET32(4, RW(0) + 48); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_001C59E4; }
SET64(2, (s64)(s32)0x3f800000);
SET64(3, (s64)(s32)0x3eb30000);
wr32(c, (RW(29) + 124), RW(2));
SET64(4, RD(17) + RD(0));
SET64(2, RD(3) | 0x3333);
SET32(5, RW(29) + 112);
wr32(c, (RW(29) + 112), RW(2));
wr32(c, (RW(29) + 116), RW(2));
SET64(31, 0x1c59d8); wr32(c, (RW(29) + 120), RW(2)); MOD_F_002B2D90(c);
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -22656);
wr32(c, (RW(17) + 32), RW(2));
L_001C59E4:;
SET32(4, RW(0) + 80);
SET64(31, 0x1c59f0); wr32(c, (RW(16) + 24), RW(17)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_001C5A38; }
SET64(2, (s64)(s32)0x3f260000);
SET64(6, (s64)(s32)0x490000);
SET64(3, RD(2) | 0x6666);
SET64(4, RD(17) + RD(0));
SET64(2, (s64)(s32)0x42000000);
wr32(c, (RW(29) + 96), RW(3));
c->f[12].u = RW(2);
wr32(c, (RW(29) + 100), RW(3));
wr32(c, (RW(29) + 104), RW(3));
SET32(5, RW(29) + 96);
SET32(6, RW(6) + 21824);
SET64(31, 0x1c5a2c); wr32(c, (RW(29) + 108), RW(0)); MOD_F_002B2EC0(c);
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -22688);
wr32(c, (RW(17) + 32), RW(2));
L_001C5A38:;
wr32(c, (RW(16) + 28), RW(17));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 140), RW(2));
SET32(4, RW(0) + 7120);
wr32(c, (RW(29) + 128), RW(0));
wr32(c, (RW(29) + 132), RW(0));
SET64(31, 0x1c5a58); wr32(c, (RW(29) + 136), RW(0)); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_001C5A84; }
SET64(5, (s64)(s32)0x1c0000);
SET64(6, (s64)(s32)0x1c0000);
SET64(4, RD(17) + RD(0));
SET32(5, RW(5) + 24160);
SET32(6, RW(6) + 22432);
SET32(7, RW(0) + 1184);
SET64(31, 0x1c5a80); SET32(8, RW(0) + 6); MOD_F_00102580(c);
SET64(17, RD(2) + RD(0));
L_001C5A84:;
SET64(18, (s64)(s32)0x490000);
wr32(c, (RW(16) + 4), RW(17));
SET64(19, RD(17) + RD(0));
SET64(20, RD(0) + RD(0));
SET32(18, RW(18) + 21840);
L_001C5A98:;
SET64(25, (s32)rd32(c, (RW(19) + 64)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1c5aa8); SET64(4, RD(19) + RD(0)); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(16) + 0)));
SET64(4, rd16(c, (RW(18) + 0)));
SET64(2, rd16(c, (RW(18) + 14)));
SET64(3, (s32)rd32(c, (RW(3) + 12)));
SET32(4, RW(4) << 6);
{ int t = RSD(2) < 0; SET32(17, RW(3) + RW(4)); if (t) goto L_001C5AD0; }
c->f[0].u = RW(2);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_001C5AEC;
L_001C5AD0:;
SET32(3, RW(2) >> 1);
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_001C5AEC:;
SET64(2, rd16(c, (RW(18) + 16)));
{ int t = RSD(2) < 0; wr32(c, (RW(29) + 128), c->f[0].u); if (t) goto L_001C5B04; }
c->f[0].u = RW(2);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_001C5B20;
L_001C5B04:;
SET32(3, RW(2) >> 1);
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_001C5B20:;
SET64(2, rd16(c, (RW(18) + 18)));
{ int t = RSD(2) < 0; wr32(c, (RW(29) + 132), c->f[0].u); if (t) goto L_001C5B38; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001C5B54;
L_001C5B38:;
SET32(3, RW(2) >> 1);
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001C5B54:;
SET64(3, (s64)(s32)0x4b7f0000);
SET64(2, rd16(c, (RW(18) + 10)));
SET64(3, RD(3) | 0xff00);
c->f[0].u = RW(3);
c->f[0].f = fpu(F(0) - F(1));
{ int t = RSD(2) < 0; wr32(c, (RW(29) + 136), c->f[0].u); if (t) goto L_001C5B80; }
c->f[0].u = RW(2);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_001C5B9C;
L_001C5B80:;
SET32(3, RW(2) >> 1);
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_001C5B9C:;
SET64(3, (s32)rd32(c, (RW(19) + 0)));
SET64(2, rd16(c, (RW(18) + 12)));
{ int t = RSD(2) < 0; wr32(c, (RW(3) + 164), c->f[0].u); if (t) goto L_001C5BB8; }
c->f[0].u = RW(2);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_001C5BD4;
L_001C5BB8:;
SET32(3, RW(2) >> 1);
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_001C5BD4:;
SET64(3, (s32)rd32(c, (RW(19) + 0)));
SET64(2, rd16(c, (RW(18) + 2)));
{ int t = RSD(2) < 0; wr32(c, (RW(3) + 168), c->f[0].u); if (t) goto L_001C5BF0; }
c->f[0].u = RW(2);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_001C5C0C;
L_001C5BF0:;
SET32(3, RW(2) >> 1);
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_001C5C0C:;
SET64(3, (s32)rd32(c, (RW(19) + 0)));
SET64(2, rd16(c, (RW(18) + 4)));
{ int t = RSD(2) < 0; wr32(c, (RW(3) + 172), c->f[0].u); if (t) goto L_001C5C28; }
c->f[0].u = RW(2);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_001C5C44;
L_001C5C28:;
SET32(3, RW(2) >> 1);
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_001C5C44:;
SET64(3, (s32)rd32(c, (RW(19) + 0)));
SET64(2, rd16(c, (RW(18) + 6)));
wr32(c, (RW(3) + 176), c->f[0].u);
{ int t = RSD(2) < 0; SET64(4, (s32)rd32(c, (RW(19) + 0))); if (t) goto L_001C5C64; }
c->f[0].u = RW(2);
c->f[2].f = (f32)(s32)c->f[0].u; goto L_001C5C80;
L_001C5C64:;
SET32(3, RW(2) >> 1);
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[2].f = (f32)(s32)c->f[0].u;
c->f[2].f = fpu(F(2) + F(2));
L_001C5C80:;
c->f[1].u = rd32(c, (RW(4) + 172));
SET64(2, (s64)(s32)0x3f000000);
c->f[0].u = RW(2);
SET64(2, rd16(c, (RW(18) + 8)));
c->f[0].f = fpu(F(1) - F(0));
c->f[0].f = fpu(F(2) + F(0));
wr32(c, (RW(4) + 180), c->f[0].u);
{ int t = RSD(2) < 0; SET64(4, (s32)rd32(c, (RW(19) + 0))); if (t) goto L_001C5CB0; }
c->f[0].u = RW(2);
c->f[2].f = (f32)(s32)c->f[0].u; goto L_001C5CCC;
L_001C5CB0:;
SET32(3, RW(2) >> 1);
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[2].f = (f32)(s32)c->f[0].u;
c->f[2].f = fpu(F(2) + F(2));
L_001C5CCC:;
c->f[1].u = rd32(c, (RW(4) + 176));
SET64(2, (s64)(s32)0x3f000000);
c->f[0].u = RW(2);
c->f[0].f = fpu(F(1) - F(0));
c->f[0].f = fpu(F(2) + F(0));
wr32(c, (RW(4) + 184), c->f[0].u);
SET64(4, (s32)rd32(c, (RW(19) + 0)));
SET64(31, 0x1c5cf4); SET32(5, RW(29) + 128); MOD_F_0014E5D0(c);
SET64(31, 0x1c5cfc); SET64(4, (s32)rd32(c, (RW(19) + 0))); MOD_F_0014E760(c);
SET64(2, (s32)rd32(c, (RW(19) + 0)));
SET32(3, RW(0) + 2);
SET64(2, (s32)rd32(c, (RW(2) + 12)));
wr32(c, (RW(2) + 4), RW(3));
SET64(2, (s32)rd32(c, (RW(19) + 0)));
wr32(c, (RW(2) + 160), RW(17));
SET64(4, (s32)rd32(c, (RW(19) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x1c5d28);  rt_call(c, t); }
SET32(20, RW(20) + 1);
SET32(19, RW(19) + 1184);
SET64(2, RSD(20) < (s64)6);
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 20); if (t) { POLL(); goto L_001C5A98; } }
SET64(31, 0x1c5d44); SET32(4, RW(0) + 832); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_001C5E14; }
SET32(4, RW(18) + 84);
SET32(3, RW(18) + 112);
wr32(c, (RW(18) + 368), RW(4));
SET32(2, RW(18) + 400);
wr32(c, (RW(18) + 0), RW(3));
SET32(17, RW(0) + 1);
SET64(31, 0x1c5d6c); wr32(c, (RW(18) + 4), RW(2)); MOD_F_00141B80(c);
SET32(4, RW(18) + 112);
SET64(31, 0x1c5d78); SET64(5, RD(0) + RD(0)); MOD_F_00153740(c);
SET32(4, RW(18) + 400);
SET64(31, 0x1c5d84); SET64(5, RD(17) + RD(0)); MOD_F_002A2240(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(9, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -28032);
SET64(8, (s64)(s32)0x4d0000);
wr32(c, (RW(18) + 80), RW(2));
SET64(7, (s64)(s32)0x4d0000);
SET64(6, (s32)rd32(c, (RW(18) + 0)));
SET32(9, RW(9) + -27960);
SET32(8, RW(8) + -27996);
SET32(7, RW(7) + -27888);
SET32(5, RW(18) + 84);
SET32(3, RW(18) + 112);
wr32(c, (RW(6) + 276), RW(9));
SET32(2, RW(18) + 400);
SET64(6, (s32)rd32(c, (RW(18) + 0)));
SET32(4, RW(18) + 16);
SET64(6, (s32)rd32(c, (RW(6) + 256)));
wr32(c, (RW(6) + 16), RW(8));
SET64(6, (s32)rd32(c, (RW(18) + 4)));
wr32(c, (RW(6) + 144), RW(7));
SET64(6, (s32)rd32(c, (RW(18) + 0)));
SET64(6, (s32)rd32(c, (RW(6) + 256)));
SET32(5, RW(5) - RW(6));
wr32(c, (RW(6) + 20), RW(5));
SET64(5, (s32)rd32(c, (RW(18) + 0)));
SET32(3, RW(3) - RW(5));
wr32(c, (RW(5) + 280), RW(3));
SET64(3, (s32)rd32(c, (RW(18) + 4)));
SET32(2, RW(2) - RW(3));
wr32(c, (RW(3) + 416), RW(2));
SET64(31, 0x1c5e04); wr32(c, (RW(18) + 8), RW(0)); MOD_F_002B10C0(c);
wr16(c, (RW(18) + 72), (u16)RW(0));
wr16(c, (RW(18) + 74), (u16)RW(0));
wr8(c, (RW(18) + 76), (u8)RW(0));
wr8(c, (RW(18) + 77), (u8)RW(0));
L_001C5E14:;
SET64(4, RD(18) + RD(0));
SET64(31, 0x1c5e20); wr32(c, (RW(16) + 56), RW(18)); MOD_F_0015DEB0(c);
c->f[0].u = rd32(c, (RW(28) + -32192));
SET64(2, (s32)rd32(c, (RW(16) + 56)));
wr32(c, (RW(2) + 68), c->f[0].u);
SET64(4, (s32)rd32(c, (RW(16) + 56)));
SET64(31, 0x1c5e38); SET32(5, RW(28) + -32196); MOD_F_0015D7C0(c);
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
MOD_F_001C5E60(c); return;
}

void MOD_F_001C5E60(Ctx *c) { /* func_001C5E60 */
ENTER(0x1c5e60);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(5) + RD(0));
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
{ int t = RD(2) == RD(0); SET64(17, RD(4) + RD(0)); if (t) goto L_001C5ED0; }
SET32(4, RW(17) + 68);
SET32(5, RW(17) + 96);
wr32(c, (RW(17) + 108), RW(4));
SET32(3, RW(17) + 464);
wr32(c, (RW(17) + 720), RW(4));
SET32(2, RW(17) + 752);
wr32(c, (RW(17) + 0), RW(5));
wr32(c, (RW(17) + 4), RW(3));
SET64(31, 0x1c5eac); wr32(c, (RW(17) + 8), RW(2)); MOD_F_00141B80(c);
SET32(4, RW(17) + 96);
SET64(31, 0x1c5eb8); SET64(5, RD(0) + RD(0)); MOD_F_0014E260(c);
SET32(4, RW(17) + 464);
SET64(31, 0x1c5ec4); SET64(5, RD(0) + RD(0)); MOD_F_00153740(c);
SET32(4, RW(17) + 752);
SET64(31, 0x1c5ed0); SET32(5, RW(0) + 1); MOD_F_002A2240(c);
L_001C5ED0:;
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -19776);
SET64(12, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 64), RW(2));
SET64(11, (s64)(s32)0x4e0000);
SET64(2, (s32)rd32(c, (RW(17) + 0)));
SET32(3, RW(3) + -19696);
SET64(10, (s64)(s32)0x4e0000);
SET64(9, (s64)(s32)0x4e0000);
SET64(8, (s64)(s32)0x4e0000);
SET32(12, RW(12) + -19732);
wr32(c, (RW(2) + 8), RW(3));
SET32(11, RW(11) + -19648);
SET64(7, (s32)rd32(c, (RW(17) + 0)));
SET32(10, RW(10) + -19628);
SET32(9, RW(9) + -19580);
SET32(8, RW(8) + -19508);
SET32(6, RW(17) + 68);
SET32(5, RW(17) + 96);
SET64(7, (s32)rd32(c, (RW(7) + 12)));
SET32(3, RW(17) + 464);
SET32(2, RW(17) + 752);
SET32(4, RW(17) + 16);
wr32(c, (RW(7) + 16), RW(12));
SET64(7, (s32)rd32(c, (RW(17) + 0)));
wr32(c, (RW(7) + 216), RW(11));
SET64(7, (s32)rd32(c, (RW(17) + 0)));
wr32(c, (RW(7) + 220), RW(10));
SET64(7, (s32)rd32(c, (RW(17) + 4)));
wr32(c, (RW(7) + 276), RW(9));
SET64(7, (s32)rd32(c, (RW(17) + 8)));
wr32(c, (RW(7) + 144), RW(8));
SET64(7, (s32)rd32(c, (RW(17) + 0)));
SET64(7, (s32)rd32(c, (RW(7) + 12)));
SET32(6, RW(6) - RW(7));
wr32(c, (RW(7) + 20), RW(6));
SET64(6, (s32)rd32(c, (RW(17) + 0)));
SET32(5, RW(5) - RW(6));
wr32(c, (RW(6) + 356), RW(5));
SET64(5, (s32)rd32(c, (RW(17) + 4)));
SET32(3, RW(3) - RW(5));
wr32(c, (RW(5) + 280), RW(3));
SET64(3, (s32)rd32(c, (RW(17) + 8)));
SET32(2, RW(2) - RW(3));
wr32(c, (RW(3) + 416), RW(2));
SET64(31, 0x1c5f90); wr32(c, (RW(17) + 12), RW(0)); MOD_F_002B10C0(c);
SET64(2, RD(17) + RD(0));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001C5FB0(c); return;
}

void MOD_F_001C5FB0(Ctx *c) { /* func_001C5FB0 */
ENTER(0x1c5fb0);
SET32(29, RW(29) + -32);
SET64(3, (s64)(s32)0x4d0000);
wr64(c, (RW(29) + 16), RD(31));
SET32(3, RW(3) + -11536);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(4) + 120), RW(3));
SET64(16, RD(4) + RD(0));
wr32(c, (RW(4) + 0), RW(0));
SET64(5, RD(0) + RD(0));
wr32(c, (RW(4) + 4), RW(0));
SET32(6, RW(0) + 8);
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 24), RW(0));
wr32(c, (RW(4) + 28), RW(0));
wr32(c, (RW(4) + 32), RW(0));
wr32(c, (RW(4) + 36), RW(0));
wr32(c, (RW(4) + 40), RW(0));
wr32(c, (RW(4) + 44), RW(0));
wr32(c, (RW(4) + 48), RW(0));
wr32(c, (RW(4) + 52), RW(0));
wr32(c, (RW(4) + 56), RW(0));
wr32(c, (RW(4) + 64), RW(0));
wr32(c, (RW(4) + 68), RW(0));
wr32(c, (RW(4) + 72), RW(0));
wr32(c, (RW(4) + 76), RW(2));
wr8(c, (RW(4) + 110), (u8)RW(0));
SET64(31, 0x1c6024); SET32(4, RW(16) + 12); MOD_F_001273D0(c);
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001C6040(c); return;
}

void MOD_F_001C6040(Ctx *c) { /* func_001C6040 */
ENTER(0x1c6040);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(0) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 4)));
{ int t = RSD(3) <= 0; SET64(16, RD(4) + RD(0)); if (t) goto L_001C6088; }
SET64(17, RD(0) + RD(0));
L_001C6068:;
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x1c6074); SET32(4, RW(2) + RW(17)); MOD_F_001C8070(c);
SET64(3, (s32)rd32(c, (RW(16) + 4)));
SET32(18, RW(18) + 1);
SET64(3, RSD(18) < RSD(3));
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 32); if (t) { POLL(); goto L_001C6068; } }
L_001C6088:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_001C60A0(Ctx *c) { /* func_001C60A0 */
ENTER(0x1c60a0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(2, (s32)rd32(c, (RW(4) + 4)));
{ int t = RSD(2) <= 0; SET64(16, RD(0) + RD(0)); if (t) goto L_001C60E8; }
SET64(18, RD(0) + RD(0));
L_001C60C8:;
SET64(2, (s32)rd32(c, (RW(17) + 0)));
SET64(31, 0x1c60d4); SET32(4, RW(2) + RW(18)); MOD_F_001C7FC0(c);
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET32(16, RW(16) + 1);
SET64(2, RSD(16) < RSD(2));
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 32); if (t) { POLL(); goto L_001C60C8; } }
L_001C60E8:;
SET64(2, (s32)rd32(c, (RW(17) + 0)));
if (RD(2) == RD(0)) { wr32(c, (RW(17) + 0), RW(0)); goto L_001C6100; }
SET64(31, 0x1c60fc); SET32(4, RW(2) + -16); MOD_F_00100430(c);
wr32(c, (RW(17) + 0), RW(0));
L_001C6100:;
SET64(31, 0x1c6108); SET64(4, (s32)rd32(c, (RW(17) + 8))); MOD_F_00100430(c);
SET32(4, RW(17) + 20);
SET64(31, 0x1c6114); wr32(c, (RW(17) + 8), RW(0)); MOD_F_001573C0(c);
SET64(31, 0x1c611c); SET64(4, RD(17) + RD(0)); MOD_F_001C6540(c);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_001C6140(c); return;
}

void MOD_F_001C6140(Ctx *c) { /* func_001C6140 */
ENTER(0x1c6140);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET32(5, RW(5) << 5);
SET32(4, RW(3) + RW(5));
SET64(3, (s32)rd32(c, (RW(4) + 0)));
{ int t = RSD(3) > 0;  if (t) goto L_001C6168; }
if (RD(6) == RD(0)) { SET32(3, RW(0) + 2); goto L_001C6164; }
SET32(3, RW(0) + 3);
L_001C6164:;
wr32(c, (RW(4) + 4), RW(3));
L_001C6168:;
 return;
}

void MOD_F_001C6170(Ctx *c) { /* func_001C6170 */
ENTER(0x1c6170);
SET32(29, RW(29) + -48);
SET32(5, RW(5) << 5);
wr64(c, (RW(29) + 32), RD(31));
SET32(2, RW(0) + 1);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET32(16, RW(3) + RW(5));
SET64(5, (s32)rd32(c, (RW(16) + 0)));
{ int t = RD(5) != RD(2); SET64(17, RD(4) + RD(0)); if (t) goto L_001C61A4; }
SET64(2, RD(0) + RD(0)); goto L_001C6214;
L_001C61A4:;
SET64(2, (s32)rd32(c, (RW(16) + 24)));
if (RD(2) == RD(0)) { SET64(5, (s32)rd32(c, (RW(16) + 20))); goto L_001C61C8; }
SET32(3, RW(0) + 3);
{ int t = RD(5) != RD(3);  if (t) goto L_001C61C0; }
SET64(2, RD(0) + RD(0));
L_001C61C0:;
SET64(31, rd64(c, (RW(29) + 32))); goto L_001C6218;
L_001C61C8:;
{ int t = RD(5) != RD(0);  if (t) goto L_001C61D8; }
SET64(2, RD(0) + RD(0)); goto L_001C6214;
L_001C61D8:;
SET64(31, 0x1c61e0);  MOD_F_001C64F0(c);
if (RD(2) != RD(0)) { SET64(5, (s32)rd32(c, (RW(16) + 20))); goto L_001C61F0; }
SET64(2, (s32)rd32(c, (RW(16) + 20))); goto L_001C6214;
L_001C61F0:;
SET64(4, RD(17) + RD(0));
SET64(31, 0x1c61fc); SET64(6, RD(0) + RD(0)); MOD_F_001C6230(c);
wr32(c, (RW(16) + 24), RW(2));
SET32(2, RW(0) + 1);
wr32(c, (RW(16) + 16), RW(2));
SET32(2, RW(0) + 4);
wr32(c, (RW(16) + 0), RW(2));
SET64(2, (s32)rd32(c, (RW(16) + 24)));
L_001C6214:;
SET64(31, rd64(c, (RW(29) + 32)));
L_001C6218:;
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001C6230(c); return;
}

void MOD_F_001C6230(Ctx *c) { /* func_001C6230 */
ENTER(0x1c6230);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(18, (s32)rd32(c, (RW(28) + -30048)));
SET64(31, 0x1c6254); SET64(16, RD(6) + RD(0)); MOD_F_002A4140(c);
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(18) + 164))); goto L_001C6264; }
SET32(2, RW(2) + 148);
SET64(4, (s32)rd32(c, (RW(18) + 164)));
L_001C6264:;
SET64(31, 0x1c626c); SET64(5, RD(2) + RD(0)); MOD_F_002AAA70(c);
SET64(2, RD(0) < RD(2));
SET64(2, RD(2) ^ 0x1);
wr8(c, (RW(29) + 76), (u8)RW(2));
SET64(2, rd8(c, (RW(29) + 76)));
if (RD(2) != RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 8))); goto L_001C62A8; }
SET64(31, 0x1c628c);  MOD_F_002A4140(c);
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(28) + -30048))); goto L_001C629C; }
SET32(2, RW(2) + 148);
SET64(4, (s32)rd32(c, (RW(28) + -30048)));
L_001C629C:;
SET64(31, 0x1c62a4); SET64(5, RD(2) + RD(0)); MOD_F_002A8C40(c);
SET64(4, (s32)rd32(c, (RW(17) + 8)));
L_001C62A8:;
SET64(31, 0x1c62b0);  MOD_F_00100530(c);
SET64(18, RD(2) + RD(0));
SET64(4, RD(17) + RD(0));
SET64(31, 0x1c62c0); SET64(5, RD(18) + RD(0)); MOD_F_001733C0(c);
if (RD(16) == RD(0)) { SET64(2, rd8(c, (RW(29) + 76))); goto L_001C62D4; }
SET64(31, 0x1c62d0); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
SET64(2, rd8(c, (RW(29) + 76)));
L_001C62D4:;
if (RD(2) != RD(0)) { SET64(2, RD(18) + RD(0)); goto L_001C6304; }
SET64(31, 0x1c62e4);  MOD_F_002A4140(c);
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(28) + -30048))); goto L_001C62F4; }
SET32(2, RW(2) + 148);
SET64(4, (s32)rd32(c, (RW(28) + -30048)));
L_001C62F4:;
SET64(5, RD(2) + RD(0));
SET64(31, 0x1c6300); SET64(6, RD(0) + RD(0)); MOD_F_002A8CC0(c);
SET64(2, RD(18) + RD(0));
L_001C6304:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_001C6320(c); return;
}

void MOD_F_001C6320(Ctx *c) { /* func_001C6320 */
ENTER(0x1c6320);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 40)));
{ int t = RSD(2) < 0; SET64(19, RD(4) + RD(0)); if (t) goto L_001C63BC; }
SET64(25, (s32)rd32(c, (RW(19) + 36)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x1c6354); SET32(4, RW(19) + 20); rt_call(c, t); }
if (RD(2) == RD(0)) { SET64(25, (s32)rd32(c, (RW(19) + 36))); goto L_001C6364; }
SET64(2, RD(0) + RD(0)); goto L_001C6464;
L_001C6364:;
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x1c6370); SET32(4, RW(19) + 20); rt_call(c, t); }
SET64(16, (s32)rd32(c, (RW(19) + 40)));
SET32(7, RW(0) + 2);
SET64(3, (s32)rd32(c, (RW(19) + 0)));
SET32(2, RW(0) + -1);
SET64(4, RD(19) + RD(0));
SET32(6, RW(16) << 5);
SET64(5, RD(16) + RD(0));
SET32(3, RW(3) + RW(6));
wr32(c, (RW(3) + 0), RW(7));
SET64(31, 0x1c639c); wr32(c, (RW(19) + 40), RW(2)); MOD_F_001C66A0(c);
SET64(4, RD(19) + RD(0));
SET64(31, 0x1c63a8); SET64(5, RD(16) + RD(0)); MOD_F_001C6480(c);
if (RD(2) == RD(0)) { SET64(18, RD(0) + RD(0)); goto L_001C63C0; }
SET64(5, RD(16) + RD(0));
SET64(31, 0x1c63bc); SET64(4, RD(19) + RD(0)); MOD_F_001C68C0(c);
L_001C63BC:;
SET64(18, RD(0) + RD(0));
L_001C63C0:;
SET64(1, RSD(18) < (s64)3);
{ int t = RD(1) == RD(0);  if (t) goto L_001C6460; }
SET64(2, (s32)rd32(c, (RW(19) + 4)));
L_001C63D0:;
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001C6450; }
SET64(16, RD(0) + RD(0));
L_001C63E0:;
SET64(2, (s32)rd32(c, (RW(19) + 0)));
SET32(3, RW(2) + RW(16));
SET64(2, (s32)rd32(c, (RW(3) + 8)));
{ int t = RD(2) != RD(18);  if (t) goto L_001C6438; }
SET64(2, (s32)rd32(c, (RW(3) + 4)));
SET64(2, RSD(2) < (s64)2);
{ int t = RD(2) != RD(0);  if (t) goto L_001C6438; }
SET64(4, RD(19) + RD(0));
SET64(31, 0x1c6410); SET64(5, RD(17) + RD(0)); MOD_F_001C6560(c);
if (RD(2) == RD(0)) { SET64(3, (s32)rd32(c, (RW(19) + 0))); goto L_001C6424; }
wr32(c, (RW(19) + 40), RW(17));
SET64(2, RD(0) + RD(0)); goto L_001C6464;
L_001C6424:;
SET32(2, RW(0) + -1);
SET32(3, RW(3) + RW(16));
wr32(c, (RW(3) + 4), RW(0));
wr32(c, (RW(19) + 40), RW(2));
L_001C6438:;
SET64(2, (s32)rd32(c, (RW(19) + 4)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 32); if (t) { POLL(); goto L_001C63E0; } }
L_001C6450:;
SET32(18, RW(18) + 1);
SET64(2, RSD(18) < (s64)3);
if (RD(2) != RD(0)) { SET64(2, (s32)rd32(c, (RW(19) + 4))); { POLL(); goto L_001C63D0; } }
L_001C6460:;
SET32(2, RW(0) + 1);
L_001C6464:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
}

void MOD_F_001C6480(Ctx *c) { /* func_001C6480 */
ENTER(0x1c6480);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET32(2, RW(5) << 5);
SET32(2, RW(2) + RW(3));
SET64(2, (s16)rd16(c, (RW(2) + 30)));
SET64(2, RD(0) < RD(2)); return;
MOD_F_001C64A0(c); return;
}

void MOD_F_001C64A0(Ctx *c) { /* func_001C64A0 */
ENTER(0x1c64a0);
SET64(2, (s32)rd32(c, (RW(4) + 12)));
SET64(3, (s32)rd32(c, (RW(4) + 16)));
SET64(3, RSD(2) < RSD(3));
if (RD(3) != RD(0)) { SET64(3, (s32)rd32(c, (RW(4) + 8))); goto L_001C64BC; }
SET32(2, RW(0) + -1); goto L_001C64E0;
L_001C64BC:;
SET32(7, RW(2) << 3);
SET32(3, RW(3) + RW(7));
wr32(c, (RW(3) + 0), RW(5));
SET64(3, (s32)rd32(c, (RW(4) + 8)));
SET32(3, RW(7) + RW(3));
wr32(c, (RW(3) + 4), RW(6));
SET64(3, (s32)rd32(c, (RW(4) + 12)));
SET32(3, RW(3) + 1);
wr32(c, (RW(4) + 12), RW(3));
L_001C64E0:;
 return;
MOD_F_001C64F0(c); return;
}

void MOD_F_001C64F0(Ctx *c) { /* func_001C64F0 */
ENTER(0x1c64f0);
SET64(3, (s8)rd8(c, (RW(5) + 0)));
SET32(2, RW(0) + 67);
if (RD(3) != RD(2)) { SET64(2, RD(0) + RD(0)); goto L_001C6534; }
SET64(3, (s8)rd8(c, (RW(5) + 1)));
SET32(2, RW(0) + 77);
{ int t = RD(3) != RD(2);  if (t) goto L_001C6530; }
SET64(3, (s8)rd8(c, (RW(5) + 2)));
SET32(2, RW(0) + 80);
{ int t = RD(3) != RD(2);  if (t) goto L_001C6530; }
SET64(3, (s8)rd8(c, (RW(5) + 3)));
SET32(2, RW(0) + 83);
if (RD(3) == RD(2)) { SET64(2, RD(0) + (s64)1); goto L_001C6534; }
L_001C6530:;
SET64(2, RD(0) + RD(0));
L_001C6534:;
 return;
MOD_F_001C6540(c); return;
}

void MOD_F_001C6540(Ctx *c) { /* func_001C6540 */
ENTER(0x1c6540);
wr32(c, (RW(4) + 0), RW(0));
SET32(3, RW(0) + -1);
wr32(c, (RW(4) + 4), RW(0));
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 12), RW(0));
wr32(c, (RW(4) + 16), RW(0));
wr32(c, (RW(4) + 40), RW(3)); return;
}

void MOD_F_001C6560(Ctx *c) { /* func_001C6560 */
ENTER(0x1c6560);
L_001C6560:;
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x1c6580); SET64(16, RD(5) + RD(0)); MOD_F_001C8120(c);
if (RD(2) != RD(0)) { SET64(25, (s32)rd32(c, (RW(18) + 36))); goto L_001C6590; }
SET64(2, RD(0) + RD(0)); { MOD_F_001C6684(c); return; }
L_001C6590:;
SET64(5, RD(2) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1c65a0); SET32(4, RW(18) + 20); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(18) + 36)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x1c65b0); SET32(4, RW(18) + 20); rt_call(c, t); }
SET64(3, (s64)(s32)0x60000);
SET64(4, (s32)rd32(c, (RW(18) + 0)));
SET64(3, RD(3) | 0x4000);
SET32(5, RW(16) << 5);
SET64(3, RD(2) < RD(3));
{ int t = RD(3) != RD(0); SET32(16, RW(4) + RW(5)); if (t) goto L_001C65E0; }
SET64(17, RD(2) + RD(0));
SET64(31, 0x1c65d8); SET64(4, RD(17) + RD(0)); MOD_F_00100320(c);
wr32(c, (RW(16) + 20), RW(2)); goto L_001C65F0;
L_001C65E0:;
SET64(17, RD(2) + RD(0));
SET64(31, 0x1c65ec); SET64(4, RD(17) + RD(0)); MOD_F_00100530(c);
wr32(c, (RW(16) + 20), RW(2));
L_001C65F0:;
SET64(2, (s32)rd32(c, (RW(16) + 4)));
SET64(1, RD(2) < (u64)(s64)8);
if (RD(1) == RD(0)) { SET64(25, (s32)rd32(c, (RW(18) + 36))); { MOD_F_001C6664(c); return; } }
SET64(3, (s64)(s32)0x4b0000);
SET32(2, RW(2) << 2);
SET32(3, RW(3) + -32560);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
{ u32 t = RW(2);  switch (t) { case 0x1c6560: goto L_001C6560; default: rt_jump(c, t); return; } }
}

static void MOD_B_001C661C(Ctx *c, u32 entry) { /* func_001C661C */
ENTER(entry);
switch (entry) { case 0x1c6628: goto L_001C6628; case 0x1c6634: goto L_001C6634; case 0x1c6640: goto L_001C6640; case 0x1c664c: goto L_001C664C; case 0x1c6658: goto L_001C6658; case 0x1c6660: goto L_001C6660; case 0x1c6664: goto L_001C6664; case 0x1c6684: goto L_001C6684; }
SET32(2, RW(0) + 1);
wr32(c, (RW(16) + 12), RW(2)); goto L_001C6660;
L_001C6628:;
SET32(2, RW(0) + 3);
wr32(c, (RW(16) + 12), RW(2)); goto L_001C6660;
L_001C6634:;
SET32(2, RW(0) + 1);
wr32(c, (RW(16) + 12), RW(2)); goto L_001C6660;
L_001C6640:;
SET32(2, RW(0) + 1);
wr32(c, (RW(16) + 12), RW(2)); goto L_001C6660;
L_001C664C:;
SET32(2, RW(0) + 1);
wr32(c, (RW(16) + 12), RW(2)); goto L_001C6660;
L_001C6658:;
SET32(2, RW(0) + 1);
wr32(c, (RW(16) + 12), RW(2));
L_001C6660:;
SET64(25, (s32)rd32(c, (RW(18) + 36)));
L_001C6664:;
SET64(7, RD(17) + RD(0));
SET64(5, (s32)rd32(c, (RW(16) + 20)));
SET32(4, RW(18) + 20);
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x1c667c); SET64(6, RD(0) + RD(0)); rt_call(c, t); }
SET32(2, RW(0) + 1);
wr32(c, (RW(16) + 0), RW(2));
L_001C6684:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_001C66A0(c); return;
}
void MOD_F_001C661C(Ctx *c) { MOD_B_001C661C(c, 0x1c661c); }
void MOD_F_001C6628(Ctx *c) { MOD_B_001C661C(c, 0x1c6628); }
void MOD_F_001C6634(Ctx *c) { MOD_B_001C661C(c, 0x1c6634); }
void MOD_F_001C6640(Ctx *c) { MOD_B_001C661C(c, 0x1c6640); }
void MOD_F_001C664C(Ctx *c) { MOD_B_001C661C(c, 0x1c664c); }
void MOD_F_001C6658(Ctx *c) { MOD_B_001C661C(c, 0x1c6658); }
void MOD_F_001C6660(Ctx *c) { MOD_B_001C661C(c, 0x1c6660); }
void MOD_F_001C6664(Ctx *c) { MOD_B_001C661C(c, 0x1c6664); }
void MOD_F_001C6684(Ctx *c) { MOD_B_001C661C(c, 0x1c6684); }

void MOD_F_001C66A0(Ctx *c) { /* func_001C66A0 */
ENTER(0x1c66a0);
SET32(29, RW(29) + -80);
SET32(5, RW(5) << 5);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET32(16, RW(3) + RW(5));
SET64(3, (s32)rd32(c, (RW(16) + 4)));
SET64(3, RSD(3) < (s64)4);
if (RD(3) != RD(0)) { SET64(3, (s32)rd32(c, (RW(16) + 4))); goto L_001C6878; }
SET32(4, RW(0) + 3);
SET32(3, RW(0) + 67);
wr32(c, (RW(16) + 0), RW(4));
SET64(17, (s32)rd32(c, (RW(16) + 20)));
SET64(4, (s8)rd8(c, (RW(17) + 0)));
if (RD(4) != RD(3)) { SET64(3, RD(0) + RD(0)); goto L_001C6720; }
SET64(4, (s8)rd8(c, (RW(17) + 1)));
SET32(3, RW(0) + 77);
{ int t = RD(4) != RD(3);  if (t) goto L_001C671C; }
SET64(4, (s8)rd8(c, (RW(17) + 2)));
SET32(3, RW(0) + 80);
{ int t = RD(4) != RD(3);  if (t) goto L_001C671C; }
SET64(4, (s8)rd8(c, (RW(17) + 3)));
SET32(3, RW(0) + 83);
if (RD(4) == RD(3)) { SET64(3, RD(0) + (s64)1); goto L_001C6720; }
L_001C671C:;
SET64(3, RD(0) + RD(0));
L_001C6720:;
if (RD(3) == RD(0)) { wr32(c, (RW(16) + 24), RW(17)); goto L_001C682C; }
SET64(31, 0x1c6730); SET64(18, (s32)rd32(c, (RW(28) + -30048))); MOD_F_002A4140(c);
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(18) + 164))); goto L_001C6740; }
SET32(2, RW(2) + 148);
SET64(4, (s32)rd32(c, (RW(18) + 164)));
L_001C6740:;
SET64(31, 0x1c6748); SET64(5, RD(2) + RD(0)); MOD_F_002AAA70(c);
SET64(2, RD(0) < RD(2));
SET64(2, RD(2) ^ 0x1);
wr8(c, (RW(29) + 76), (u8)RW(2));
SET64(2, rd8(c, (RW(29) + 76)));
if (RD(2) != RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 8))); goto L_001C6784; }
SET64(31, 0x1c6768);  MOD_F_002A4140(c);
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(28) + -30048))); goto L_001C6778; }
SET32(2, RW(2) + 148);
SET64(4, (s32)rd32(c, (RW(28) + -30048)));
L_001C6778:;
SET64(31, 0x1c6780); SET64(5, RD(2) + RD(0)); MOD_F_002A8C40(c);
SET64(4, (s32)rd32(c, (RW(17) + 8)));
L_001C6784:;
SET64(31, 0x1c678c);  MOD_F_00100530(c);
SET64(4, RD(17) + RD(0));
SET64(17, RD(2) + RD(0));
SET64(31, 0x1c679c); SET64(5, RD(17) + RD(0)); MOD_F_001733C0(c);
SET64(3, rd8(c, (RW(29) + 76)));
if (RD(3) != RD(0)) { wr32(c, (RW(16) + 24), RW(17)); goto L_001C67D0; }
SET64(31, 0x1c67b0);  MOD_F_002A4140(c);
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(28) + -30048))); goto L_001C67C0; }
SET32(2, RW(2) + 148);
SET64(4, (s32)rd32(c, (RW(28) + -30048)));
L_001C67C0:;
SET64(5, RD(2) + RD(0));
SET64(31, 0x1c67cc); SET64(6, RD(0) + RD(0)); MOD_F_002A8CC0(c);
wr32(c, (RW(16) + 24), RW(17));
L_001C67D0:;
SET32(3, RW(0) + 7);
SET64(4, (s32)rd32(c, (RW(16) + 4)));
if (RD(4) == RD(3)) { SET32(3, RW(0) + 3); goto L_001C6824; }
SET32(3, RW(0) + 6);
if (RD(4) == RD(3)) { SET32(3, RW(0) + 1); goto L_001C681C; }
SET32(3, RW(0) + 5);
if (RD(4) == RD(3)) { SET32(3, RW(0) + 3); goto L_001C6814; }
SET32(3, RW(0) + 4);
if (RD(4) == RD(3)) { SET32(3, RW(0) + 1); goto L_001C680C; }
SET32(3, RW(0) + 4); goto L_001C6870;
L_001C680C:;
wr32(c, (RW(16) + 16), RW(3)); goto L_001C686C;
L_001C6814:;
wr32(c, (RW(16) + 16), RW(3)); goto L_001C686C;
L_001C681C:;
wr32(c, (RW(16) + 16), RW(3)); goto L_001C686C;
L_001C6824:;
wr32(c, (RW(16) + 16), RW(3)); goto L_001C686C;
L_001C682C:;
SET32(3, RW(0) + 3);
SET64(4, (s32)rd32(c, (RW(16) + 12)));
if (RD(4) != RD(3)) { wr32(c, (RW(16) + 20), RW(0)); goto L_001C6860; }
SET64(4, (s32)rd32(c, (RW(16) + 4)));
SET32(3, RW(0) + 5);
if (RD(4) != RD(3)) { SET32(3, RW(0) + 2); goto L_001C6858; }
SET32(3, RW(0) + 4);
wr32(c, (RW(16) + 16), RW(3)); goto L_001C686C;
L_001C6858:;
wr32(c, (RW(16) + 16), RW(3)); goto L_001C686C;
L_001C6860:;
SET32(3, RW(0) + 1);
wr32(c, (RW(16) + 12), RW(0));
wr32(c, (RW(16) + 16), RW(3));
L_001C686C:;
SET32(3, RW(0) + 4);
L_001C6870:;
wr32(c, (RW(16) + 0), RW(3));
SET64(3, (s32)rd32(c, (RW(16) + 4)));
L_001C6878:;
SET64(3, RSD(3) < (s64)6);
if (RD(3) != RD(0)) { wr32(c, (RW(16) + 4), RW(0)); goto L_001C68A8; }
SET64(4, (s32)rd32(c, (RW(16) + 12)));
SET32(3, RW(0) + 1);
{ int t = RD(4) != RD(3);  if (t) goto L_001C68A4; }
SET64(31, 0x1c689c); SET64(4, (s32)rd32(c, (RW(16) + 20))); MOD_F_001004B0(c);
wr32(c, (RW(16) + 20), RW(0));
wr32(c, (RW(16) + 12), RW(0));
L_001C68A4:;
wr32(c, (RW(16) + 4), RW(0));
L_001C68A8:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
}

void MOD_F_001C68C0(Ctx *c) { /* func_001C68C0 */
ENTER(0x1c68c0);
SET32(29, RW(29) + -176);
SET32(3, RW(0) + 67);
wr64(c, (RW(29) + 112), RD(31));
wr128(c, (RW(29) + 96) & ~15u, &c->r[22]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
SET64(22, RD(4) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
SET64(21, RD(5) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET32(5, RW(21) << 5);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET32(20, RW(4) + RW(5));
SET64(4, (s32)rd32(c, (RW(20) + 20)));
SET64(5, (s8)rd8(c, (RW(4) + 0)));
if (RD(5) != RD(3)) { SET64(3, RD(0) + RD(0)); goto L_001C694C; }
SET64(5, (s8)rd8(c, (RW(4) + 1)));
SET32(3, RW(0) + 77);
{ int t = RD(5) != RD(3);  if (t) goto L_001C693C; }
SET64(5, (s8)rd8(c, (RW(4) + 2)));
SET32(3, RW(0) + 80);
{ int t = RD(5) != RD(3);  if (t) goto L_001C693C; }
SET64(5, (s8)rd8(c, (RW(4) + 3)));
SET32(3, RW(0) + 83);
if (RD(5) == RD(3)) { SET64(3, RD(0) + (s64)1); goto L_001C694C; }
L_001C693C:;
SET64(3, RD(0) + RD(0));
 goto L_001C694C;
SET64(3, RD(0) + (s64)1);
L_001C694C:;
if (RD(3) != RD(0)) { SET64(31, rd64(c, (RW(29) + 112))); goto L_001C6C44; }
SET64(31, 0x1c695c);  MOD_F_001568D0(c);
if (RD(2) != RD(0)) { SET32(16, RW(29) + 128); goto L_001C6970; }
 goto L_001C6C40;
SET32(16, RW(29) + 128);
L_001C6970:;
SET64(17, (s32)rd32(c, (RW(20) + 20)));
SET64(31, 0x1c697c); SET64(4, RD(16) + RD(0)); MOD_F_00157460(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(5, RD(17) + RD(0));
SET32(2, RW(2) + -28800);
SET64(4, RD(16) + RD(0));
SET64(31, 0x1c6994); wr32(c, (RW(29) + 144), RW(2)); MOD_F_00156820(c);
SET64(2, rd16(c, (RW(29) + 160)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001C6C20; }
SET64(2, (s32)rd32(c, (RW(29) + 156)));
L_001C69A4:;
SET64(4, RD(17) & 0xffff);
SET32(3, RW(4) << 1);
SET32(2, RW(2) + RW(3));
SET64(2, rd16(c, (RW(2) + 0)));
{ int t = RSD(2) < 0;  if (t) goto L_001C6C08; }
SET64(1, RSD(2) < (s64)248);
{ int t = RD(1) == RD(0);  if (t) goto L_001C6C08; }
SET32(3, RW(2) << 5);
SET64(2, (s32)rd32(c, (RW(22) + 0)));
SET32(19, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(19) + 0)));
{ int t = RD(2) != RD(0);  if (t) goto L_001C6C08; }
SET64(3, (s32)rd32(c, (RW(20) + 12)));
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_001C6A38; }
SET32(2, RW(0) + 3);
{ int t = RD(3) == RD(2);  if (t) goto L_001C6A38; }
SET32(2, RW(0) + 2);
{ int t = RD(3) == RD(2);  if (t) goto L_001C6A28; }
SET32(2, RW(0) + 1);
{ int t = RD(3) == RD(2);  if (t) goto L_001C6A28; }
{ int t = RD(3) == RD(0);  if (t) goto L_001C6A28; }
 goto L_001C6A40;
L_001C6A28:;
SET32(2, RW(0) + 2);
wr32(c, (RW(19) + 12), RW(2)); goto L_001C6A40;
L_001C6A38:;
SET32(2, RW(0) + 4);
wr32(c, (RW(19) + 12), RW(2));
L_001C6A40:;
SET64(5, (s32)rd32(c, (RW(29) + 148)));
SET32(6, RW(4) << 2);
SET32(3, RW(0) + 2);
SET64(4, (s32)rd32(c, (RW(29) + 152)));
SET32(2, RW(0) + 67);
SET32(5, RW(5) + RW(6));
SET64(5, (s32)rd32(c, (RW(5) + 0)));
SET32(4, RW(4) + RW(5));
wr32(c, (RW(19) + 20), RW(4));
wr32(c, (RW(19) + 0), RW(3));
wr16(c, (RW(19) + 28), (u16)RW(21));
SET64(4, (s32)rd32(c, (RW(19) + 20)));
SET64(3, (s8)rd8(c, (RW(4) + 0)));
{ int t = RD(3) != RD(2);  if (t) goto L_001C6AB0; }
SET64(3, (s8)rd8(c, (RW(4) + 1)));
SET32(2, RW(0) + 77);
{ int t = RD(3) != RD(2);  if (t) goto L_001C6AB0; }
SET64(3, (s8)rd8(c, (RW(4) + 2)));
SET32(2, RW(0) + 80);
{ int t = RD(3) != RD(2);  if (t) goto L_001C6AB0; }
SET64(3, (s8)rd8(c, (RW(4) + 3)));
SET32(2, RW(0) + 83);
{ int t = RD(3) == RD(2);  if (t) goto L_001C6AB8; }
L_001C6AB0:;
SET64(2, RD(0) + RD(0)); goto L_001C6AC0;
L_001C6AB8:;
SET64(2, RD(0) + (s64)1);
L_001C6AC0:;
{ int t = RD(2) != RD(0);  if (t) goto L_001C6AE8; }
SET64(3, (s32)rd32(c, (RW(19) + 12)));
SET32(2, RW(0) + 4);
wr32(c, (RW(19) + 16), RW(3));
SET64(3, (s32)rd32(c, (RW(19) + 20)));
wr32(c, (RW(19) + 24), RW(3));
wr32(c, (RW(19) + 0), RW(2));
wr32(c, (RW(19) + 4), RW(0)); goto L_001C6C08;
L_001C6AE8:;
SET64(3, (s32)rd32(c, (RW(19) + 4)));
SET64(1, RSD(3) < (s64)4);
{ int t = RD(1) == RD(0);  if (t) goto L_001C6B00; }
wr32(c, (RW(19) + 4), RW(0)); goto L_001C6C08;
L_001C6B00:;
SET32(2, RW(0) + 7);
{ int t = RD(3) == RD(2);  if (t) goto L_001C6B48; }
SET32(2, RW(0) + 5);
{ int t = RD(3) == RD(2);  if (t) goto L_001C6B48; }
SET32(2, RW(0) + 6);
{ int t = RD(3) == RD(2);  if (t) goto L_001C6B38; }
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_001C6B38; }
 goto L_001C6B50;
L_001C6B38:;
SET32(2, RW(0) + 1);
wr32(c, (RW(19) + 16), RW(2)); goto L_001C6B50;
L_001C6B48:;
SET32(2, RW(0) + 3);
wr32(c, (RW(19) + 16), RW(2));
L_001C6B50:;
SET64(18, (s32)rd32(c, (RW(28) + -30048)));
SET64(31, 0x1c6b5c); SET64(16, (s32)rd32(c, (RW(20) + 20))); MOD_F_002A4140(c);
{ int t = RD(2) == RD(0);  if (t) goto L_001C6B68; }
SET32(2, RW(2) + 148);
L_001C6B68:;
SET64(4, (s32)rd32(c, (RW(18) + 164)));
SET64(31, 0x1c6b74); SET64(5, RD(2) + RD(0)); MOD_F_002AAA70(c);
SET64(2, RD(0) < RD(2));
SET64(2, RD(2) ^ 0x1);
wr8(c, (RW(29) + 172), (u8)RW(2));
SET64(2, rd8(c, (RW(29) + 172)));
{ int t = RD(2) != RD(0);  if (t) goto L_001C6BB0; }
SET64(31, 0x1c6b94);  MOD_F_002A4140(c);
{ int t = RD(2) == RD(0);  if (t) goto L_001C6BA0; }
SET32(2, RW(2) + 148);
L_001C6BA0:;
SET64(4, (s32)rd32(c, (RW(28) + -30048)));
SET64(31, 0x1c6bac); SET64(5, RD(2) + RD(0)); MOD_F_002A8C40(c);
L_001C6BB0:;
SET64(31, 0x1c6bb8); SET64(4, (s32)rd32(c, (RW(16) + 8))); MOD_F_00100530(c);
SET64(18, RD(2) + RD(0));
SET64(4, RD(16) + RD(0));
SET64(31, 0x1c6bc8); SET64(5, RD(18) + RD(0)); MOD_F_001733C0(c);
SET64(2, rd8(c, (RW(29) + 172)));
{ int t = RD(2) != RD(0);  if (t) goto L_001C6BF8; }
SET64(31, 0x1c6bdc);  MOD_F_002A4140(c);
{ int t = RD(2) == RD(0);  if (t) goto L_001C6BE8; }
SET32(2, RW(2) + 148);
L_001C6BE8:;
SET64(4, (s32)rd32(c, (RW(28) + -30048)));
SET64(5, RD(2) + RD(0));
SET64(31, 0x1c6bf8); SET64(6, RD(0) + RD(0)); MOD_F_002A8CC0(c);
L_001C6BF8:;
wr32(c, (RW(19) + 24), RW(18));
SET32(2, RW(0) + 4);
wr32(c, (RW(19) + 0), RW(2));
wr32(c, (RW(19) + 4), RW(0));
L_001C6C08:;
SET32(2, RW(17) + 1);
SET64(17, RD(2) & 0xffff);
SET64(2, rd16(c, (RW(29) + 160)));
SET64(2, RSD(17) < RSD(2));
if (RD(2) != RD(0)) { SET64(2, (s32)rd32(c, (RW(29) + 156))); { POLL(); goto L_001C69A4; } }
L_001C6C20:;
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -28800);
SET32(4, RW(29) + 128);
SET64(31, 0x1c6c34); wr32(c, (RW(29) + 144), RW(2)); MOD_F_00156900(c);
SET32(4, RW(29) + 128);
SET64(31, 0x1c6c40); SET64(5, RD(0) + RD(0)); MOD_F_001573F0(c);
L_001C6C40:;
SET64(31, rd64(c, (RW(29) + 112)));
L_001C6C44:;
rd128(c, (RW(29) + 96) & ~15u, &c->r[22]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 176); return;
MOD_F_001C6C70(c); return;
}

void MOD_F_001C6C70(Ctx *c) { /* func_001C6C70 */
ENTER(0x1c6c70);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(0) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 4)));
{ int t = RSD(3) <= 0; SET64(16, RD(4) + RD(0)); if (t) goto L_001C6CB8; }
SET64(17, RD(0) + RD(0));
L_001C6C98:;
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x1c6ca4); SET32(4, RW(2) + RW(17)); MOD_F_001C7E00(c);
SET64(3, (s32)rd32(c, (RW(16) + 4)));
SET32(18, RW(18) + 1);
SET64(3, RSD(18) < RSD(3));
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 32); if (t) { POLL(); goto L_001C6C98; } }
L_001C6CB8:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_001C6CD0(Ctx *c) { /* func_001C6CD0 */
ENTER(0x1c6cd0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(2, (s32)rd32(c, (RW(4) + 4)));
{ int t = RSD(2) <= 0; SET64(16, RD(0) + RD(0)); if (t) goto L_001C6D18; }
SET64(18, RD(0) + RD(0));
L_001C6CF8:;
SET64(2, (s32)rd32(c, (RW(17) + 0)));
SET64(31, 0x1c6d04); SET32(4, RW(2) + RW(18)); MOD_F_001C7D50(c);
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET32(16, RW(16) + 1);
SET64(2, RSD(16) < RSD(2));
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 32); if (t) { POLL(); goto L_001C6CF8; } }
L_001C6D18:;
SET64(2, (s32)rd32(c, (RW(17) + 0)));
if (RD(2) == RD(0)) { wr32(c, (RW(17) + 0), RW(0)); goto L_001C6D30; }
SET64(31, 0x1c6d2c); SET32(4, RW(2) + -16); MOD_F_00100430(c);
wr32(c, (RW(17) + 0), RW(0));
L_001C6D30:;
SET64(31, 0x1c6d38); SET64(4, (s32)rd32(c, (RW(17) + 8))); MOD_F_00100430(c);
SET32(4, RW(17) + 20);
SET64(31, 0x1c6d44); wr32(c, (RW(17) + 8), RW(0)); MOD_F_001573C0(c);
SET64(31, 0x1c6d4c); SET64(4, RD(17) + RD(0)); MOD_F_001C7330(c);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_001C6D70(c); return;
}

void MOD_F_001C6D70(Ctx *c) { /* func_001C6D70 */
ENTER(0x1c6d70);
SET32(29, RW(29) + -16);
SET32(3, RW(5) << 5);
wr64(c, (RW(29) + 0), RD(31));
SET64(2, (s32)rd32(c, (RW(4) + 0)));
SET64(31, 0x1c6d88); SET32(4, RW(2) + RW(3)); MOD_F_001C7EB0(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_001C6DA0(c); return;
}

void MOD_F_001C6DA0(Ctx *c) { /* func_001C6DA0 */
ENTER(0x1c6da0);
SET32(29, RW(29) + -16);
SET32(3, RW(5) << 5);
wr64(c, (RW(29) + 0), RD(31));
SET64(2, (s32)rd32(c, (RW(4) + 0)));
SET32(11, RW(2) + RW(3));
SET64(2, (s16)rd16(c, (RW(11) + 30)));
if (RD(2) != RD(0)) { SET64(2, (s32)rd32(c, (RW(4) + 4))); goto L_001C6DD0; }
SET64(31, 0x1c6dc8); SET64(4, RD(11) + RD(0)); MOD_F_001C7E00(c);
SET64(31, rd64(c, (RW(29) + 0))); goto L_001C6E84;
L_001C6DD0:;
{ int t = RSD(2) <= 0; SET64(10, RD(0) + RD(0)); if (t) goto L_001C6E78; }
SET64(9, RD(0) + RD(0));
SET32(6, RW(0) + -1);
SET32(3, RW(0) + 4);
SET32(7, RW(0) + 2);
L_001C6DE8:;
SET64(2, (s32)rd32(c, (RW(4) + 0)));
SET32(8, RW(2) + RW(9));
SET64(2, (s16)rd16(c, (RW(8) + 28)));
{ int t = RD(5) != RD(2);  if (t) goto L_001C6E60; }
SET64(2, (s32)rd32(c, (RW(8) + 12)));
{ int t = RD(2) != RD(7);  if (t) goto L_001C6E60; }
SET64(2, (s32)rd32(c, (RW(8) + 16)));
{ int t = RD(2) != RD(7);  if (t) goto L_001C6E30; }
wr32(c, (RW(8) + 20), RW(0));
wr32(c, (RW(8) + 12), RW(0));
wr16(c, (RW(8) + 28), (u16)RW(6));
wr32(c, (RW(8) + 24), RW(0));
wr32(c, (RW(8) + 16), RW(0)); goto L_001C6E40;
L_001C6E30:;
wr32(c, (RW(8) + 20), RW(0));
wr32(c, (RW(8) + 12), RW(0));
wr16(c, (RW(8) + 28), (u16)RW(6));
L_001C6E40:;
SET64(2, (s32)rd32(c, (RW(8) + 24)));
{ int t = RD(2) == RD(0);  if (t) goto L_001C6E58; }
wr32(c, (RW(8) + 0), RW(3)); goto L_001C6E60;
L_001C6E58:;
wr32(c, (RW(8) + 0), RW(0));
L_001C6E60:;
SET64(2, (s32)rd32(c, (RW(4) + 4)));
SET32(10, RW(10) + 1);
SET64(2, RSD(10) < RSD(2));
{ int t = RD(2) != RD(0); SET32(9, RW(9) + 32); if (t) { POLL(); goto L_001C6DE8; } }
L_001C6E78:;
SET64(31, 0x1c6e80); SET64(4, RD(11) + RD(0)); MOD_F_001C7E00(c);
SET64(31, rd64(c, (RW(29) + 0)));
L_001C6E84:;
SET32(29, RW(29) + 16); return;
MOD_F_001C6E90(c); return;
}

void MOD_F_001C6E90(Ctx *c) { /* func_001C6E90 */
ENTER(0x1c6e90);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET32(5, RW(5) << 5);
SET32(4, RW(3) + RW(5));
SET64(3, (s32)rd32(c, (RW(4) + 0)));
{ int t = RSD(3) > 0;  if (t) goto L_001C6EB8; }
if (RD(6) == RD(0)) { SET32(3, RW(0) + 2); goto L_001C6EB4; }
SET32(3, RW(0) + 3);
L_001C6EB4:;
wr32(c, (RW(4) + 4), RW(3));
L_001C6EB8:;
 return;
}

void MOD_F_001C6EC0(Ctx *c) { /* func_001C6EC0 */
ENTER(0x1c6ec0);
SET32(29, RW(29) + -48);
SET32(5, RW(5) << 5);
wr64(c, (RW(29) + 32), RD(31));
SET32(2, RW(0) + 1);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET32(16, RW(3) + RW(5));
SET64(5, (s32)rd32(c, (RW(16) + 0)));
{ int t = RD(5) != RD(2); SET64(17, RD(4) + RD(0)); if (t) goto L_001C6EF4; }
SET64(2, RD(0) + RD(0)); goto L_001C6F64;
L_001C6EF4:;
SET64(2, (s32)rd32(c, (RW(16) + 24)));
if (RD(2) == RD(0)) { SET64(5, (s32)rd32(c, (RW(16) + 20))); goto L_001C6F18; }
SET32(3, RW(0) + 3);
{ int t = RD(5) != RD(3);  if (t) goto L_001C6F10; }
SET64(2, RD(0) + RD(0));
L_001C6F10:;
SET64(31, rd64(c, (RW(29) + 32))); goto L_001C6F68;
L_001C6F18:;
{ int t = RD(5) != RD(0);  if (t) goto L_001C6F28; }
SET64(2, RD(0) + RD(0)); goto L_001C6F64;
L_001C6F28:;
SET64(31, 0x1c6f30);  MOD_F_001C72E0(c);
if (RD(2) != RD(0)) { SET64(5, (s32)rd32(c, (RW(16) + 20))); goto L_001C6F40; }
SET64(2, (s32)rd32(c, (RW(16) + 20))); goto L_001C6F64;
L_001C6F40:;
SET64(4, RD(17) + RD(0));
SET64(31, 0x1c6f4c); SET64(6, RD(0) + RD(0)); MOD_F_001C6F80(c);
wr32(c, (RW(16) + 24), RW(2));
SET32(2, RW(0) + 1);
wr32(c, (RW(16) + 16), RW(2));
SET32(2, RW(0) + 4);
wr32(c, (RW(16) + 0), RW(2));
SET64(2, (s32)rd32(c, (RW(16) + 24)));
L_001C6F64:;
SET64(31, rd64(c, (RW(29) + 32)));
L_001C6F68:;
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001C6F80(c); return;
}

void MOD_F_001C6F80(Ctx *c) { /* func_001C6F80 */
ENTER(0x1c6f80);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(18, (s32)rd32(c, (RW(28) + -30048)));
SET64(31, 0x1c6fa4); SET64(16, RD(6) + RD(0)); MOD_F_002A4140(c);
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(18) + 164))); goto L_001C6FB4; }
SET32(2, RW(2) + 148);
SET64(4, (s32)rd32(c, (RW(18) + 164)));
L_001C6FB4:;
SET64(31, 0x1c6fbc); SET64(5, RD(2) + RD(0)); MOD_F_002AAA70(c);
SET64(2, RD(0) < RD(2));
SET64(2, RD(2) ^ 0x1);
wr8(c, (RW(29) + 76), (u8)RW(2));
SET64(2, rd8(c, (RW(29) + 76)));
if (RD(2) != RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 8))); goto L_001C6FF8; }
SET64(31, 0x1c6fdc);  MOD_F_002A4140(c);
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(28) + -30048))); goto L_001C6FEC; }
SET32(2, RW(2) + 148);
SET64(4, (s32)rd32(c, (RW(28) + -30048)));
L_001C6FEC:;
SET64(31, 0x1c6ff4); SET64(5, RD(2) + RD(0)); MOD_F_002A8C40(c);
SET64(4, (s32)rd32(c, (RW(17) + 8)));
L_001C6FF8:;
SET64(31, 0x1c7000);  MOD_F_00100530(c);
SET64(18, RD(2) + RD(0));
SET64(4, RD(17) + RD(0));
SET64(31, 0x1c7010); SET64(5, RD(18) + RD(0)); MOD_F_001733C0(c);
if (RD(16) == RD(0)) { SET64(2, rd8(c, (RW(29) + 76))); goto L_001C7024; }
SET64(31, 0x1c7020); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
SET64(2, rd8(c, (RW(29) + 76)));
L_001C7024:;
if (RD(2) != RD(0)) { SET64(2, RD(18) + RD(0)); goto L_001C7054; }
SET64(31, 0x1c7034);  MOD_F_002A4140(c);
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(28) + -30048))); goto L_001C7044; }
SET32(2, RW(2) + 148);
SET64(4, (s32)rd32(c, (RW(28) + -30048)));
L_001C7044:;
SET64(5, RD(2) + RD(0));
SET64(31, 0x1c7050); SET64(6, RD(0) + RD(0)); MOD_F_002A8CC0(c);
SET64(2, RD(18) + RD(0));
L_001C7054:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_001C7070(c); return;
}

void MOD_F_001C7070(Ctx *c) { /* func_001C7070 */
ENTER(0x1c7070);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 40)));
{ int t = RSD(2) < 0; SET64(19, RD(4) + RD(0)); if (t) goto L_001C710C; }
SET64(25, (s32)rd32(c, (RW(19) + 36)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x1c70a4); SET32(4, RW(19) + 20); rt_call(c, t); }
if (RD(2) == RD(0)) { SET64(25, (s32)rd32(c, (RW(19) + 36))); goto L_001C70B4; }
SET64(2, RD(0) + RD(0)); goto L_001C71B4;
L_001C70B4:;
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x1c70c0); SET32(4, RW(19) + 20); rt_call(c, t); }
SET64(16, (s32)rd32(c, (RW(19) + 40)));
SET32(7, RW(0) + 2);
SET64(3, (s32)rd32(c, (RW(19) + 0)));
SET32(2, RW(0) + -1);
SET64(4, RD(19) + RD(0));
SET32(6, RW(16) << 5);
SET64(5, RD(16) + RD(0));
SET32(3, RW(3) + RW(6));
wr32(c, (RW(3) + 0), RW(7));
SET64(31, 0x1c70ec); wr32(c, (RW(19) + 40), RW(2)); MOD_F_001C74D0(c);
SET64(4, RD(19) + RD(0));
SET64(31, 0x1c70f8); SET64(5, RD(16) + RD(0)); MOD_F_001C7220(c);
if (RD(2) == RD(0)) { SET64(18, RD(0) + RD(0)); goto L_001C7110; }
SET64(5, RD(16) + RD(0));
SET64(31, 0x1c710c); SET64(4, RD(19) + RD(0)); MOD_F_001C76F0(c);
L_001C710C:;
SET64(18, RD(0) + RD(0));
L_001C7110:;
SET64(1, RSD(18) < (s64)3);
{ int t = RD(1) == RD(0);  if (t) goto L_001C71B0; }
SET64(2, (s32)rd32(c, (RW(19) + 4)));
L_001C7120:;
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001C71A0; }
SET64(16, RD(0) + RD(0));
L_001C7130:;
SET64(2, (s32)rd32(c, (RW(19) + 0)));
SET32(3, RW(2) + RW(16));
SET64(2, (s32)rd32(c, (RW(3) + 8)));
{ int t = RD(2) != RD(18);  if (t) goto L_001C7188; }
SET64(2, (s32)rd32(c, (RW(3) + 4)));
SET64(2, RSD(2) < (s64)2);
{ int t = RD(2) != RD(0);  if (t) goto L_001C7188; }
SET64(4, RD(19) + RD(0));
SET64(31, 0x1c7160); SET64(5, RD(17) + RD(0)); MOD_F_001C7350(c);
if (RD(2) == RD(0)) { SET64(3, (s32)rd32(c, (RW(19) + 0))); goto L_001C7174; }
wr32(c, (RW(19) + 40), RW(17));
SET64(2, RD(0) + RD(0)); goto L_001C71B4;
L_001C7174:;
SET32(2, RW(0) + -1);
SET32(3, RW(3) + RW(16));
wr32(c, (RW(3) + 4), RW(0));
wr32(c, (RW(19) + 40), RW(2));
L_001C7188:;
SET64(2, (s32)rd32(c, (RW(19) + 4)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 32); if (t) { POLL(); goto L_001C7130; } }
L_001C71A0:;
SET32(18, RW(18) + 1);
SET64(2, RSD(18) < (s64)3);
if (RD(2) != RD(0)) { SET64(2, (s32)rd32(c, (RW(19) + 4))); { POLL(); goto L_001C7120; } }
L_001C71B0:;
SET32(2, RW(0) + 1);
L_001C71B4:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
}

void MOD_F_001C71D0(Ctx *c) { /* func_001C71D0 */
ENTER(0x1c71d0);
SET64(2, (s32)rd32(c, (RW(4) + 12)));
{ int t = RSD(2) <= 0; SET64(6, RD(0) + RD(0)); if (t) goto L_001C7210; }
SET64(3, (s32)rd32(c, (RW(4) + 8)));
L_001C71E0:;
SET64(2, (s32)rd32(c, (RW(3) + 0)));
if (RD(5) != RD(2)) { SET64(2, (s32)rd32(c, (RW(4) + 12))); goto L_001C7200; }
SET64(3, (s32)rd32(c, (RW(4) + 8)));
SET32(2, RW(6) << 3);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 4))); goto L_001C7214;
L_001C7200:;
SET32(6, RW(6) + 1);
SET64(2, RSD(6) < RSD(2));
{ int t = RD(2) != RD(0); SET32(3, RW(3) + 8); if (t) { POLL(); goto L_001C71E0; } }
L_001C7210:;
SET64(2, RD(0) + RD(0));
L_001C7214:;
 return;
MOD_F_001C7220(c); return;
}

void MOD_F_001C7220(Ctx *c) { /* func_001C7220 */
ENTER(0x1c7220);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET32(2, RW(5) << 5);
SET32(2, RW(2) + RW(3));
SET64(2, (s16)rd16(c, (RW(2) + 30)));
SET64(2, RD(0) < RD(2)); return;
MOD_F_001C7240(c); return;
}

void MOD_F_001C7240(Ctx *c) { /* func_001C7240 */
ENTER(0x1c7240);
SET64(2, (s32)rd32(c, (RW(4) + 12)));
SET64(3, (s32)rd32(c, (RW(4) + 16)));
SET64(3, RSD(2) < RSD(3));
if (RD(3) != RD(0)) { SET64(3, (s32)rd32(c, (RW(4) + 8))); goto L_001C725C; }
SET32(2, RW(0) + -1); goto L_001C7280;
L_001C725C:;
SET32(7, RW(2) << 3);
SET32(3, RW(3) + RW(7));
wr32(c, (RW(3) + 0), RW(5));
SET64(3, (s32)rd32(c, (RW(4) + 8)));
SET32(3, RW(7) + RW(3));
wr32(c, (RW(3) + 4), RW(6));
SET64(3, (s32)rd32(c, (RW(4) + 12)));
SET32(3, RW(3) + 1);
wr32(c, (RW(4) + 12), RW(3));
L_001C7280:;
 return;
MOD_F_001C7290(c); return;
}

void MOD_F_001C7290(Ctx *c) { /* func_001C7290 */
ENTER(0x1c7290);
SET64(3, (s32)rd32(c, (RW(4) + 16)));
{ int t = RSD(3) <= 0; SET64(7, RD(0) + RD(0)); if (t) goto L_001C72D0; }
SET64(6, RD(0) + RD(0));
SET32(5, RW(0) + 362);
L_001C72A4:;
SET64(3, (s32)rd32(c, (RW(4) + 8)));
SET32(7, RW(7) + 1);
SET32(3, RW(3) + RW(6));
wr32(c, (RW(3) + 0), RW(5));
SET64(3, (s32)rd32(c, (RW(4) + 8)));
SET32(3, RW(3) + RW(6));
wr32(c, (RW(3) + 4), RW(0));
SET64(3, (s32)rd32(c, (RW(4) + 16)));
SET64(3, RSD(7) < RSD(3));
{ int t = RD(3) != RD(0); SET32(6, RW(6) + 8); if (t) { POLL(); goto L_001C72A4; } }
L_001C72D0:;
wr32(c, (RW(4) + 12), RW(0)); return;
MOD_F_001C72E0(c); return;
}

void MOD_F_001C72E0(Ctx *c) { /* func_001C72E0 */
ENTER(0x1c72e0);
SET64(3, (s8)rd8(c, (RW(5) + 0)));
SET32(2, RW(0) + 67);
if (RD(3) != RD(2)) { SET64(2, RD(0) + RD(0)); goto L_001C7324; }
SET64(3, (s8)rd8(c, (RW(5) + 1)));
SET32(2, RW(0) + 77);
{ int t = RD(3) != RD(2);  if (t) goto L_001C7320; }
SET64(3, (s8)rd8(c, (RW(5) + 2)));
SET32(2, RW(0) + 80);
{ int t = RD(3) != RD(2);  if (t) goto L_001C7320; }
SET64(3, (s8)rd8(c, (RW(5) + 3)));
SET32(2, RW(0) + 83);
if (RD(3) == RD(2)) { SET64(2, RD(0) + (s64)1); goto L_001C7324; }
L_001C7320:;
SET64(2, RD(0) + RD(0));
L_001C7324:;
 return;
MOD_F_001C7330(c); return;
}

void MOD_F_001C7330(Ctx *c) { /* func_001C7330 */
ENTER(0x1c7330);
wr32(c, (RW(4) + 0), RW(0));
SET32(3, RW(0) + -1);
wr32(c, (RW(4) + 4), RW(0));
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 12), RW(0));
wr32(c, (RW(4) + 16), RW(0));
wr32(c, (RW(4) + 40), RW(3)); return;
}

void MOD_F_001C7350(Ctx *c) { /* func_001C7350 */
ENTER(0x1c7350);
L_001C7350:;
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 12)));
SET64(16, RD(5) + RD(0));
{ int t = RSD(2) <= 0; SET64(4, RD(0) + RD(0)); if (t) goto L_001C73B0; }
SET64(3, (s32)rd32(c, (RW(18) + 8)));
L_001C737C:;
SET64(2, (s32)rd32(c, (RW(3) + 0)));
if (RD(16) != RD(2)) { SET64(2, (s32)rd32(c, (RW(18) + 12))); goto L_001C739C; }
SET64(3, (s32)rd32(c, (RW(18) + 8)));
SET32(2, RW(4) << 3);
SET32(2, RW(2) + RW(3));
SET64(5, (s32)rd32(c, (RW(2) + 4))); goto L_001C73B4;
L_001C739C:;
SET32(4, RW(4) + 1);
SET64(2, RSD(4) < RSD(2));
{ int t = RD(2) != RD(0); SET32(3, RW(3) + 8); if (t) { POLL(); goto L_001C737C; } }
L_001C73B0:;
SET64(5, RD(0) + RD(0));
L_001C73B4:;
if (RD(5) != RD(0)) { SET64(25, (s32)rd32(c, (RW(18) + 36))); goto L_001C73C4; }
SET64(2, RD(0) + RD(0)); { MOD_F_001C74B4(c); return; }
L_001C73C4:;
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1c73d0); SET32(4, RW(18) + 20); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(18) + 36)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x1c73e0); SET32(4, RW(18) + 20); rt_call(c, t); }
SET64(3, (s64)(s32)0x60000);
SET64(4, (s32)rd32(c, (RW(18) + 0)));
SET64(3, RD(3) | 0x4000);
SET32(5, RW(16) << 5);
SET64(3, RD(2) < RD(3));
{ int t = RD(3) != RD(0); SET32(16, RW(4) + RW(5)); if (t) goto L_001C7410; }
SET64(17, RD(2) + RD(0));
SET64(31, 0x1c7408); SET64(4, RD(17) + RD(0)); MOD_F_00100320(c);
wr32(c, (RW(16) + 20), RW(2)); goto L_001C7420;
L_001C7410:;
SET64(17, RD(2) + RD(0));
SET64(31, 0x1c741c); SET64(4, RD(17) + RD(0)); MOD_F_00100530(c);
wr32(c, (RW(16) + 20), RW(2));
L_001C7420:;
SET64(2, (s32)rd32(c, (RW(16) + 4)));
SET64(1, RD(2) < (u64)(s64)8);
if (RD(1) == RD(0)) { SET64(25, (s32)rd32(c, (RW(18) + 36))); { MOD_F_001C7494(c); return; } }
SET64(3, (s64)(s32)0x4b0000);
SET32(2, RW(2) << 2);
SET32(3, RW(3) + -32528);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
{ u32 t = RW(2);  switch (t) { case 0x1c7350: goto L_001C7350; default: rt_jump(c, t); return; } }
}

static void MOD_B_001C744C(Ctx *c, u32 entry) { /* func_001C744C */
ENTER(entry);
switch (entry) { case 0x1c7458: goto L_001C7458; case 0x1c7464: goto L_001C7464; case 0x1c7470: goto L_001C7470; case 0x1c747c: goto L_001C747C; case 0x1c7488: goto L_001C7488; case 0x1c7490: goto L_001C7490; case 0x1c7494: goto L_001C7494; case 0x1c74b4: goto L_001C74B4; }
SET32(2, RW(0) + 1);
wr32(c, (RW(16) + 12), RW(2)); goto L_001C7490;
L_001C7458:;
SET32(2, RW(0) + 3);
wr32(c, (RW(16) + 12), RW(2)); goto L_001C7490;
L_001C7464:;
SET32(2, RW(0) + 1);
wr32(c, (RW(16) + 12), RW(2)); goto L_001C7490;
L_001C7470:;
SET32(2, RW(0) + 1);
wr32(c, (RW(16) + 12), RW(2)); goto L_001C7490;
L_001C747C:;
SET32(2, RW(0) + 1);
wr32(c, (RW(16) + 12), RW(2)); goto L_001C7490;
L_001C7488:;
SET32(2, RW(0) + 1);
wr32(c, (RW(16) + 12), RW(2));
L_001C7490:;
SET64(25, (s32)rd32(c, (RW(18) + 36)));
L_001C7494:;
SET64(7, RD(17) + RD(0));
SET64(5, (s32)rd32(c, (RW(16) + 20)));
SET32(4, RW(18) + 20);
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x1c74ac); SET64(6, RD(0) + RD(0)); rt_call(c, t); }
SET32(2, RW(0) + 1);
wr32(c, (RW(16) + 0), RW(2));
L_001C74B4:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_001C74D0(c); return;
}
void MOD_F_001C744C(Ctx *c) { MOD_B_001C744C(c, 0x1c744c); }
void MOD_F_001C7458(Ctx *c) { MOD_B_001C744C(c, 0x1c7458); }
void MOD_F_001C7464(Ctx *c) { MOD_B_001C744C(c, 0x1c7464); }
void MOD_F_001C7470(Ctx *c) { MOD_B_001C744C(c, 0x1c7470); }
void MOD_F_001C747C(Ctx *c) { MOD_B_001C744C(c, 0x1c747c); }
void MOD_F_001C7488(Ctx *c) { MOD_B_001C744C(c, 0x1c7488); }
void MOD_F_001C7490(Ctx *c) { MOD_B_001C744C(c, 0x1c7490); }
void MOD_F_001C7494(Ctx *c) { MOD_B_001C744C(c, 0x1c7494); }
void MOD_F_001C74B4(Ctx *c) { MOD_B_001C744C(c, 0x1c74b4); }

void MOD_F_001C74D0(Ctx *c) { /* func_001C74D0 */
ENTER(0x1c74d0);
SET32(29, RW(29) + -80);
SET32(5, RW(5) << 5);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET32(16, RW(3) + RW(5));
SET64(3, (s32)rd32(c, (RW(16) + 4)));
SET64(3, RSD(3) < (s64)4);
if (RD(3) != RD(0)) { SET64(3, (s32)rd32(c, (RW(16) + 4))); goto L_001C76A8; }
SET32(4, RW(0) + 3);
SET32(3, RW(0) + 67);
wr32(c, (RW(16) + 0), RW(4));
SET64(17, (s32)rd32(c, (RW(16) + 20)));
SET64(4, (s8)rd8(c, (RW(17) + 0)));
if (RD(4) != RD(3)) { SET64(3, RD(0) + RD(0)); goto L_001C7550; }
SET64(4, (s8)rd8(c, (RW(17) + 1)));
SET32(3, RW(0) + 77);
{ int t = RD(4) != RD(3);  if (t) goto L_001C754C; }
SET64(4, (s8)rd8(c, (RW(17) + 2)));
SET32(3, RW(0) + 80);
{ int t = RD(4) != RD(3);  if (t) goto L_001C754C; }
SET64(4, (s8)rd8(c, (RW(17) + 3)));
SET32(3, RW(0) + 83);
if (RD(4) == RD(3)) { SET64(3, RD(0) + (s64)1); goto L_001C7550; }
L_001C754C:;
SET64(3, RD(0) + RD(0));
L_001C7550:;
if (RD(3) == RD(0)) { wr32(c, (RW(16) + 24), RW(17)); goto L_001C765C; }
SET64(31, 0x1c7560); SET64(18, (s32)rd32(c, (RW(28) + -30048))); MOD_F_002A4140(c);
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(18) + 164))); goto L_001C7570; }
SET32(2, RW(2) + 148);
SET64(4, (s32)rd32(c, (RW(18) + 164)));
L_001C7570:;
SET64(31, 0x1c7578); SET64(5, RD(2) + RD(0)); MOD_F_002AAA70(c);
SET64(2, RD(0) < RD(2));
SET64(2, RD(2) ^ 0x1);
wr8(c, (RW(29) + 76), (u8)RW(2));
SET64(2, rd8(c, (RW(29) + 76)));
if (RD(2) != RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 8))); goto L_001C75B4; }
SET64(31, 0x1c7598);  MOD_F_002A4140(c);
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(28) + -30048))); goto L_001C75A8; }
SET32(2, RW(2) + 148);
SET64(4, (s32)rd32(c, (RW(28) + -30048)));
L_001C75A8:;
SET64(31, 0x1c75b0); SET64(5, RD(2) + RD(0)); MOD_F_002A8C40(c);
SET64(4, (s32)rd32(c, (RW(17) + 8)));
L_001C75B4:;
SET64(31, 0x1c75bc);  MOD_F_00100530(c);
SET64(4, RD(17) + RD(0));
SET64(17, RD(2) + RD(0));
SET64(31, 0x1c75cc); SET64(5, RD(17) + RD(0)); MOD_F_001733C0(c);
SET64(3, rd8(c, (RW(29) + 76)));
if (RD(3) != RD(0)) { wr32(c, (RW(16) + 24), RW(17)); goto L_001C7600; }
SET64(31, 0x1c75e0);  MOD_F_002A4140(c);
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(28) + -30048))); goto L_001C75F0; }
SET32(2, RW(2) + 148);
SET64(4, (s32)rd32(c, (RW(28) + -30048)));
L_001C75F0:;
SET64(5, RD(2) + RD(0));
SET64(31, 0x1c75fc); SET64(6, RD(0) + RD(0)); MOD_F_002A8CC0(c);
wr32(c, (RW(16) + 24), RW(17));
L_001C7600:;
SET32(3, RW(0) + 7);
SET64(4, (s32)rd32(c, (RW(16) + 4)));
if (RD(4) == RD(3)) { SET32(3, RW(0) + 3); goto L_001C7654; }
SET32(3, RW(0) + 6);
if (RD(4) == RD(3)) { SET32(3, RW(0) + 1); goto L_001C764C; }
SET32(3, RW(0) + 5);
if (RD(4) == RD(3)) { SET32(3, RW(0) + 3); goto L_001C7644; }
SET32(3, RW(0) + 4);
if (RD(4) == RD(3)) { SET32(3, RW(0) + 1); goto L_001C763C; }
SET32(3, RW(0) + 4); goto L_001C76A0;
L_001C763C:;
wr32(c, (RW(16) + 16), RW(3)); goto L_001C769C;
L_001C7644:;
wr32(c, (RW(16) + 16), RW(3)); goto L_001C769C;
L_001C764C:;
wr32(c, (RW(16) + 16), RW(3)); goto L_001C769C;
L_001C7654:;
wr32(c, (RW(16) + 16), RW(3)); goto L_001C769C;
L_001C765C:;
SET32(3, RW(0) + 3);
SET64(4, (s32)rd32(c, (RW(16) + 12)));
if (RD(4) != RD(3)) { wr32(c, (RW(16) + 20), RW(0)); goto L_001C7690; }
SET64(4, (s32)rd32(c, (RW(16) + 4)));
SET32(3, RW(0) + 5);
if (RD(4) != RD(3)) { SET32(3, RW(0) + 2); goto L_001C7688; }
SET32(3, RW(0) + 4);
wr32(c, (RW(16) + 16), RW(3)); goto L_001C769C;
L_001C7688:;
wr32(c, (RW(16) + 16), RW(3)); goto L_001C769C;
L_001C7690:;
SET32(3, RW(0) + 1);
wr32(c, (RW(16) + 12), RW(0));
wr32(c, (RW(16) + 16), RW(3));
L_001C769C:;
SET32(3, RW(0) + 4);
L_001C76A0:;
wr32(c, (RW(16) + 0), RW(3));
SET64(3, (s32)rd32(c, (RW(16) + 4)));
L_001C76A8:;
SET64(3, RSD(3) < (s64)6);
if (RD(3) != RD(0)) { wr32(c, (RW(16) + 4), RW(0)); goto L_001C76D8; }
SET64(4, (s32)rd32(c, (RW(16) + 12)));
SET32(3, RW(0) + 1);
{ int t = RD(4) != RD(3);  if (t) goto L_001C76D4; }
SET64(31, 0x1c76cc); SET64(4, (s32)rd32(c, (RW(16) + 20))); MOD_F_001004B0(c);
wr32(c, (RW(16) + 20), RW(0));
wr32(c, (RW(16) + 12), RW(0));
L_001C76D4:;
wr32(c, (RW(16) + 4), RW(0));
L_001C76D8:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
}

void MOD_F_001C76F0(Ctx *c) { /* func_001C76F0 */
ENTER(0x1c76f0);
SET32(29, RW(29) + -176);
SET32(3, RW(0) + 67);
wr64(c, (RW(29) + 112), RD(31));
wr128(c, (RW(29) + 96) & ~15u, &c->r[22]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
SET64(22, RD(4) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
SET64(21, RD(5) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET32(5, RW(21) << 5);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET32(20, RW(4) + RW(5));
SET64(4, (s32)rd32(c, (RW(20) + 20)));
SET64(5, (s8)rd8(c, (RW(4) + 0)));
if (RD(5) != RD(3)) { SET64(3, RD(0) + RD(0)); goto L_001C777C; }
SET64(5, (s8)rd8(c, (RW(4) + 1)));
SET32(3, RW(0) + 77);
{ int t = RD(5) != RD(3);  if (t) goto L_001C776C; }
SET64(5, (s8)rd8(c, (RW(4) + 2)));
SET32(3, RW(0) + 80);
{ int t = RD(5) != RD(3);  if (t) goto L_001C776C; }
SET64(5, (s8)rd8(c, (RW(4) + 3)));
SET32(3, RW(0) + 83);
if (RD(5) == RD(3)) { SET64(3, RD(0) + (s64)1); goto L_001C777C; }
L_001C776C:;
SET64(3, RD(0) + RD(0));
 goto L_001C777C;
SET64(3, RD(0) + (s64)1);
L_001C777C:;
if (RD(3) != RD(0)) { SET64(31, rd64(c, (RW(29) + 112))); goto L_001C7A74; }
SET64(31, 0x1c778c);  MOD_F_001568D0(c);
if (RD(2) != RD(0)) { SET32(16, RW(29) + 128); goto L_001C77A0; }
 goto L_001C7A70;
SET32(16, RW(29) + 128);
L_001C77A0:;
SET64(17, (s32)rd32(c, (RW(20) + 20)));
SET64(31, 0x1c77ac); SET64(4, RD(16) + RD(0)); MOD_F_00157460(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(5, RD(17) + RD(0));
SET32(2, RW(2) + -28800);
SET64(4, RD(16) + RD(0));
SET64(31, 0x1c77c4); wr32(c, (RW(29) + 144), RW(2)); MOD_F_00156820(c);
SET64(2, rd16(c, (RW(29) + 160)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001C7A50; }
SET64(2, (s32)rd32(c, (RW(29) + 156)));
L_001C77D4:;
SET64(4, RD(17) & 0xffff);
SET32(3, RW(4) << 1);
SET32(2, RW(2) + RW(3));
SET64(2, rd16(c, (RW(2) + 0)));
{ int t = RSD(2) < 0;  if (t) goto L_001C7A38; }
SET64(1, RSD(2) < (s64)248);
{ int t = RD(1) == RD(0);  if (t) goto L_001C7A38; }
SET32(3, RW(2) << 5);
SET64(2, (s32)rd32(c, (RW(22) + 0)));
SET32(19, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(19) + 0)));
{ int t = RD(2) != RD(0);  if (t) goto L_001C7A38; }
SET64(3, (s32)rd32(c, (RW(20) + 12)));
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_001C7868; }
SET32(2, RW(0) + 3);
{ int t = RD(3) == RD(2);  if (t) goto L_001C7868; }
SET32(2, RW(0) + 2);
{ int t = RD(3) == RD(2);  if (t) goto L_001C7858; }
SET32(2, RW(0) + 1);
{ int t = RD(3) == RD(2);  if (t) goto L_001C7858; }
{ int t = RD(3) == RD(0);  if (t) goto L_001C7858; }
 goto L_001C7870;
L_001C7858:;
SET32(2, RW(0) + 2);
wr32(c, (RW(19) + 12), RW(2)); goto L_001C7870;
L_001C7868:;
SET32(2, RW(0) + 4);
wr32(c, (RW(19) + 12), RW(2));
L_001C7870:;
SET64(5, (s32)rd32(c, (RW(29) + 148)));
SET32(6, RW(4) << 2);
SET32(3, RW(0) + 2);
SET64(4, (s32)rd32(c, (RW(29) + 152)));
SET32(2, RW(0) + 67);
SET32(5, RW(5) + RW(6));
SET64(5, (s32)rd32(c, (RW(5) + 0)));
SET32(4, RW(4) + RW(5));
wr32(c, (RW(19) + 20), RW(4));
wr32(c, (RW(19) + 0), RW(3));
wr16(c, (RW(19) + 28), (u16)RW(21));
SET64(4, (s32)rd32(c, (RW(19) + 20)));
SET64(3, (s8)rd8(c, (RW(4) + 0)));
{ int t = RD(3) != RD(2);  if (t) goto L_001C78E0; }
SET64(3, (s8)rd8(c, (RW(4) + 1)));
SET32(2, RW(0) + 77);
{ int t = RD(3) != RD(2);  if (t) goto L_001C78E0; }
SET64(3, (s8)rd8(c, (RW(4) + 2)));
SET32(2, RW(0) + 80);
{ int t = RD(3) != RD(2);  if (t) goto L_001C78E0; }
SET64(3, (s8)rd8(c, (RW(4) + 3)));
SET32(2, RW(0) + 83);
{ int t = RD(3) == RD(2);  if (t) goto L_001C78E8; }
L_001C78E0:;
SET64(2, RD(0) + RD(0)); goto L_001C78F0;
L_001C78E8:;
SET64(2, RD(0) + (s64)1);
L_001C78F0:;
{ int t = RD(2) != RD(0);  if (t) goto L_001C7918; }
SET64(3, (s32)rd32(c, (RW(19) + 12)));
SET32(2, RW(0) + 4);
wr32(c, (RW(19) + 16), RW(3));
SET64(3, (s32)rd32(c, (RW(19) + 20)));
wr32(c, (RW(19) + 24), RW(3));
wr32(c, (RW(19) + 0), RW(2));
wr32(c, (RW(19) + 4), RW(0)); goto L_001C7A38;
L_001C7918:;
SET64(3, (s32)rd32(c, (RW(19) + 4)));
SET64(1, RSD(3) < (s64)4);
{ int t = RD(1) == RD(0);  if (t) goto L_001C7930; }
wr32(c, (RW(19) + 4), RW(0)); goto L_001C7A38;
L_001C7930:;
SET32(2, RW(0) + 7);
{ int t = RD(3) == RD(2);  if (t) goto L_001C7978; }
SET32(2, RW(0) + 5);
{ int t = RD(3) == RD(2);  if (t) goto L_001C7978; }
SET32(2, RW(0) + 6);
{ int t = RD(3) == RD(2);  if (t) goto L_001C7968; }
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_001C7968; }
 goto L_001C7980;
L_001C7968:;
SET32(2, RW(0) + 1);
wr32(c, (RW(19) + 16), RW(2)); goto L_001C7980;
L_001C7978:;
SET32(2, RW(0) + 3);
wr32(c, (RW(19) + 16), RW(2));
L_001C7980:;
SET64(18, (s32)rd32(c, (RW(28) + -30048)));
SET64(31, 0x1c798c); SET64(16, (s32)rd32(c, (RW(20) + 20))); MOD_F_002A4140(c);
{ int t = RD(2) == RD(0);  if (t) goto L_001C7998; }
SET32(2, RW(2) + 148);
L_001C7998:;
SET64(4, (s32)rd32(c, (RW(18) + 164)));
SET64(31, 0x1c79a4); SET64(5, RD(2) + RD(0)); MOD_F_002AAA70(c);
SET64(2, RD(0) < RD(2));
SET64(2, RD(2) ^ 0x1);
wr8(c, (RW(29) + 172), (u8)RW(2));
SET64(2, rd8(c, (RW(29) + 172)));
{ int t = RD(2) != RD(0);  if (t) goto L_001C79E0; }
SET64(31, 0x1c79c4);  MOD_F_002A4140(c);
{ int t = RD(2) == RD(0);  if (t) goto L_001C79D0; }
SET32(2, RW(2) + 148);
L_001C79D0:;
SET64(4, (s32)rd32(c, (RW(28) + -30048)));
SET64(31, 0x1c79dc); SET64(5, RD(2) + RD(0)); MOD_F_002A8C40(c);
L_001C79E0:;
SET64(31, 0x1c79e8); SET64(4, (s32)rd32(c, (RW(16) + 8))); MOD_F_00100530(c);
SET64(18, RD(2) + RD(0));
SET64(4, RD(16) + RD(0));
SET64(31, 0x1c79f8); SET64(5, RD(18) + RD(0)); MOD_F_001733C0(c);
SET64(2, rd8(c, (RW(29) + 172)));
{ int t = RD(2) != RD(0);  if (t) goto L_001C7A28; }
SET64(31, 0x1c7a0c);  MOD_F_002A4140(c);
{ int t = RD(2) == RD(0);  if (t) goto L_001C7A18; }
SET32(2, RW(2) + 148);
L_001C7A18:;
SET64(4, (s32)rd32(c, (RW(28) + -30048)));
SET64(5, RD(2) + RD(0));
SET64(31, 0x1c7a28); SET64(6, RD(0) + RD(0)); MOD_F_002A8CC0(c);
L_001C7A28:;
wr32(c, (RW(19) + 24), RW(18));
SET32(2, RW(0) + 4);
wr32(c, (RW(19) + 0), RW(2));
wr32(c, (RW(19) + 4), RW(0));
L_001C7A38:;
SET32(2, RW(17) + 1);
SET64(17, RD(2) & 0xffff);
SET64(2, rd16(c, (RW(29) + 160)));
SET64(2, RSD(17) < RSD(2));
if (RD(2) != RD(0)) { SET64(2, (s32)rd32(c, (RW(29) + 156))); { POLL(); goto L_001C77D4; } }
L_001C7A50:;
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -28800);
SET32(4, RW(29) + 128);
SET64(31, 0x1c7a64); wr32(c, (RW(29) + 144), RW(2)); MOD_F_00156900(c);
SET32(4, RW(29) + 128);
SET64(31, 0x1c7a70); SET64(5, RD(0) + RD(0)); MOD_F_001573F0(c);
L_001C7A70:;
SET64(31, rd64(c, (RW(29) + 112)));
L_001C7A74:;
rd128(c, (RW(29) + 96) & ~15u, &c->r[22]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 176); return;
MOD_F_001C7AA0(c); return;
}

void MOD_F_001C7AA0(Ctx *c) { /* func_001C7AA0 */
ENTER(0x1c7aa0);
SET32(29, RW(29) + -96);
SET32(2, RW(5) << 5);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
wr32(c, (RW(4) + 4), RW(5));
SET64(16, RD(0) + RD(0));
SET64(31, 0x1c7adc); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(20, RD(2) + RD(0)); if (t) goto L_001C7B08; }
SET64(5, (s64)(s32)0x1c0000);
SET64(8, RD(17) + RD(0));
SET32(16, RW(0) + 1);
SET64(4, RD(20) + RD(0));
SET32(5, RW(5) + 31680);
SET64(6, RD(0) + RD(0));
SET64(31, 0x1c7b04); SET32(7, RW(0) + 32); MOD_F_00102580(c);
SET64(20, RD(2) + RD(0));
L_001C7B08:;
wr32(c, (RW(19) + 0), RW(20));
SET64(2, (s32)rd32(c, (RW(19) + 4)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001C7B40; }
SET64(16, RD(0) + RD(0));
L_001C7B1C:;
SET64(2, (s32)rd32(c, (RW(19) + 0)));
SET64(31, 0x1c7b28); SET32(4, RW(2) + RW(16)); MOD_F_001C7D00(c);
SET64(2, (s32)rd32(c, (RW(19) + 4)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 32); if (t) { POLL(); goto L_001C7B1C; } }
L_001C7B40:;
SET32(4, RW(18) << 3);
SET64(31, 0x1c7b4c); wr32(c, (RW(19) + 16), RW(18)); MOD_F_00100530(c);
wr32(c, (RW(19) + 8), RW(2));
SET64(3, (s32)rd32(c, (RW(19) + 16)));
{ int t = RSD(3) <= 0; SET64(6, RD(0) + RD(0)); if (t) goto L_001C7B90; }
SET64(5, RD(0) + RD(0));
SET32(4, RW(0) + 362);
L_001C7B64:;
SET64(3, (s32)rd32(c, (RW(19) + 8)));
SET32(6, RW(6) + 1);
SET32(3, RW(3) + RW(5));
wr32(c, (RW(3) + 0), RW(4));
SET64(3, (s32)rd32(c, (RW(19) + 8)));
SET32(3, RW(3) + RW(5));
wr32(c, (RW(3) + 4), RW(0));
SET64(3, (s32)rd32(c, (RW(19) + 16)));
SET64(3, RSD(6) < RSD(3));
{ int t = RD(3) != RD(0); SET32(5, RW(5) + 8); if (t) { POLL(); goto L_001C7B64; } }
L_001C7B90:;
wr32(c, (RW(19) + 12), RW(0));
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_001C7BC0(c); return;
}

void MOD_F_001C7BC0(Ctx *c) { /* func_001C7BC0 */
ENTER(0x1c7bc0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x1c7bd4); SET64(16, RD(4) + RD(0)); MOD_F_001C7D20(c);
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001C7BF0(c); return;
}

void MOD_F_001C7BF0(Ctx *c) { /* func_001C7BF0 */
ENTER(0x1c7bf0);
SET32(29, RW(29) + -96);
SET32(2, RW(5) << 5);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(6) + RD(0));
wr32(c, (RW(4) + 4), RW(5));
SET64(16, RD(0) + RD(0));
SET64(31, 0x1c7c2c); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(20, RD(2) + RD(0)); if (t) goto L_001C7C58; }
SET64(5, (s64)(s32)0x1c0000);
SET64(8, RD(19) + RD(0));
SET32(16, RW(0) + 1);
SET64(4, RD(20) + RD(0));
SET32(5, RW(5) + 31952);
SET64(6, RD(0) + RD(0));
SET64(31, 0x1c7c54); SET32(7, RW(0) + 32); MOD_F_00102580(c);
SET64(20, RD(2) + RD(0));
L_001C7C58:;
wr32(c, (RW(18) + 0), RW(20));
SET64(2, (s32)rd32(c, (RW(18) + 4)));
{ int t = RSD(2) <= 0; SET64(16, RD(0) + RD(0)); if (t) goto L_001C7C90; }
SET64(19, RD(0) + RD(0));
L_001C7C6C:;
SET64(2, (s32)rd32(c, (RW(18) + 0)));
SET64(31, 0x1c7c78); SET32(4, RW(2) + RW(19)); MOD_F_001C7F70(c);
SET64(2, (s32)rd32(c, (RW(18) + 4)));
SET32(16, RW(16) + 1);
SET64(2, RSD(16) < RSD(2));
{ int t = RD(2) != RD(0); SET32(19, RW(19) + 32); if (t) { POLL(); goto L_001C7C6C; } }
L_001C7C90:;
SET32(4, RW(17) << 3);
SET64(31, 0x1c7c9c); wr32(c, (RW(18) + 16), RW(17)); MOD_F_00100530(c);
wr32(c, (RW(18) + 8), RW(2));
SET64(31, 0x1c7ca8); SET64(4, RD(18) + RD(0)); MOD_F_001C8170(c);
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_001C7CD0(c); return;
}

void MOD_F_001C7CD0(Ctx *c) { /* func_001C7CD0 */
ENTER(0x1c7cd0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x1c7ce4); SET64(16, RD(4) + RD(0)); MOD_F_001C7F90(c);
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001C7D00(c); return;
}

void MOD_F_001C7D00(Ctx *c) { /* func_001C7D00 */
ENTER(0x1c7d00);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x1c7d10);  MOD_F_001C7D20(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_001C7D20(c); return;
}

void MOD_F_001C7D20(Ctx *c) { /* func_001C7D20 */
ENTER(0x1c7d20);
wr32(c, (RW(4) + 0), RW(0));
SET32(3, RW(0) + 1);
wr32(c, (RW(4) + 4), RW(0));
wr32(c, (RW(4) + 8), RW(3));
wr32(c, (RW(4) + 12), RW(0));
SET32(3, RW(0) + -1);
wr32(c, (RW(4) + 16), RW(0));
wr32(c, (RW(4) + 20), RW(0));
wr32(c, (RW(4) + 24), RW(0));
wr16(c, (RW(4) + 28), (u16)RW(3));
wr16(c, (RW(4) + 30), (u16)RW(0)); return;
}

void MOD_F_001C7D50(Ctx *c) { /* func_001C7D50 */
ENTER(0x1c7d50);
SET32(29, RW(29) + -32);
SET32(3, RW(0) + 1);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 16)));
if (RD(4) == RD(3)) { SET64(4, (s32)rd32(c, (RW(16) + 24))); goto L_001C7D80; }
SET32(3, RW(0) + 3);
if (RD(4) != RD(3)) { SET64(4, (s32)rd32(c, (RW(16) + 12))); goto L_001C7D90; }
SET64(4, (s32)rd32(c, (RW(16) + 24)));
L_001C7D80:;
SET64(31, 0x1c7d88);  MOD_F_001004B0(c);
wr32(c, (RW(16) + 24), RW(0));
SET64(4, (s32)rd32(c, (RW(16) + 12)));
L_001C7D90:;
SET32(3, RW(0) + 1);
if (RD(4) == RD(3)) { SET64(4, (s32)rd32(c, (RW(16) + 20))); goto L_001C7DAC; }
SET32(3, RW(0) + 3);
if (RD(4) != RD(3)) { wr32(c, (RW(16) + 0), RW(0)); goto L_001C7DBC; }
SET64(4, (s32)rd32(c, (RW(16) + 20)));
L_001C7DAC:;
SET64(31, 0x1c7db4);  MOD_F_001004B0(c);
wr32(c, (RW(16) + 20), RW(0));
wr32(c, (RW(16) + 0), RW(0));
L_001C7DBC:;
SET32(4, RW(0) + 1);
wr32(c, (RW(16) + 4), RW(0));
SET32(3, RW(0) + -1);
wr32(c, (RW(16) + 8), RW(4));
wr32(c, (RW(16) + 12), RW(0));
wr32(c, (RW(16) + 16), RW(0));
wr32(c, (RW(16) + 20), RW(0));
wr32(c, (RW(16) + 24), RW(0));
wr16(c, (RW(16) + 28), (u16)RW(3));
wr16(c, (RW(16) + 30), (u16)RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001C7E00(c); return;
}

void MOD_F_001C7E00(Ctx *c) { /* func_001C7E00 */
ENTER(0x1c7e00);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 16)));
SET32(3, RW(4) + -1);
SET64(1, RD(3) < (u64)(s64)2);
if (RD(1) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 12))); goto L_001C7E48; }
SET32(3, RW(0) + 1);
if (RD(4) != RD(3)) { wr32(c, (RW(16) + 24), RW(0)); goto L_001C7E40; }
SET64(31, 0x1c7e38); SET64(4, (s32)rd32(c, (RW(16) + 24))); MOD_F_001004B0(c);
wr32(c, (RW(16) + 24), RW(0));
wr32(c, (RW(16) + 24), RW(0));
L_001C7E40:;
wr32(c, (RW(16) + 16), RW(0));
SET64(4, (s32)rd32(c, (RW(16) + 12)));
L_001C7E48:;
SET32(3, RW(4) + -1);
SET64(1, RD(3) < (u64)(s64)2);
if (RD(1) == RD(0)) { SET64(3, (s32)rd32(c, (RW(16) + 24))); goto L_001C7E7C; }
SET32(3, RW(0) + 1);
if (RD(4) != RD(3)) { wr32(c, (RW(16) + 20), RW(0)); goto L_001C7E74; }
SET64(31, 0x1c7e6c); SET64(4, (s32)rd32(c, (RW(16) + 20))); MOD_F_001004B0(c);
wr32(c, (RW(16) + 20), RW(0));
wr32(c, (RW(16) + 20), RW(0));
L_001C7E74:;
wr32(c, (RW(16) + 12), RW(0));
SET64(3, (s32)rd32(c, (RW(16) + 24)));
L_001C7E7C:;
if (RD(3) == RD(0)) { SET64(3, (s32)rd32(c, (RW(16) + 20))); goto L_001C7E90; }
SET32(3, RW(0) + 4);
wr32(c, (RW(16) + 0), RW(3)); goto L_001C7EA0;
L_001C7E90:;
if (RD(3) == RD(0)) { wr32(c, (RW(16) + 0), RW(0)); goto L_001C7EA0; }
SET32(3, RW(0) + 2);
wr32(c, (RW(16) + 0), RW(3));
L_001C7EA0:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_001C7EB0(Ctx *c) { /* func_001C7EB0 */
ENTER(0x1c7eb0);
SET32(29, RW(29) + -32);
SET32(3, RW(0) + 1);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 16)));
if (RD(4) != RD(3)) { SET64(4, (s32)rd32(c, (RW(16) + 12))); goto L_001C7EE8; }
SET64(31, 0x1c7ed8); SET64(4, (s32)rd32(c, (RW(16) + 24))); MOD_F_001004B0(c);
wr32(c, (RW(16) + 24), RW(0));
wr32(c, (RW(16) + 24), RW(0));
wr32(c, (RW(16) + 16), RW(0));
SET64(4, (s32)rd32(c, (RW(16) + 12)));
L_001C7EE8:;
SET32(3, RW(0) + 1);
if (RD(4) != RD(3)) { SET64(3, (s32)rd32(c, (RW(16) + 24))); goto L_001C7F38; }
SET64(3, (s32)rd32(c, (RW(16) + 16)));
SET32(2, RW(0) + 2);
if (RD(3) != RD(2)) { SET64(4, (s32)rd32(c, (RW(16) + 20))); goto L_001C7F20; }
SET64(3, (s32)rd32(c, (RW(16) + 24)));
SET64(2, (s32)rd32(c, (RW(16) + 20)));
{ int t = RD(3) != RD(2);  if (t) goto L_001C7F1C; }
wr32(c, (RW(16) + 24), RW(0));
wr32(c, (RW(16) + 16), RW(0));
L_001C7F1C:;
SET64(4, (s32)rd32(c, (RW(16) + 20)));
L_001C7F20:;
SET64(31, 0x1c7f28);  MOD_F_001004B0(c);
wr32(c, (RW(16) + 20), RW(0));
wr32(c, (RW(16) + 20), RW(0));
wr32(c, (RW(16) + 12), RW(0));
SET64(3, (s32)rd32(c, (RW(16) + 24)));
L_001C7F38:;
if (RD(3) == RD(0)) { SET64(3, (s32)rd32(c, (RW(16) + 20))); goto L_001C7F4C; }
SET32(3, RW(0) + 4);
wr32(c, (RW(16) + 0), RW(3)); goto L_001C7F5C;
L_001C7F4C:;
if (RD(3) == RD(0)) { wr32(c, (RW(16) + 0), RW(0)); goto L_001C7F5C; }
SET32(3, RW(0) + 2);
wr32(c, (RW(16) + 0), RW(3));
L_001C7F5C:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001C7F70(c); return;
}

void MOD_F_001C7F70(Ctx *c) { /* func_001C7F70 */
ENTER(0x1c7f70);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x1c7f80);  MOD_F_001C7F90(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_001C7F90(c); return;
}

void MOD_F_001C7F90(Ctx *c) { /* func_001C7F90 */
ENTER(0x1c7f90);
wr32(c, (RW(4) + 0), RW(0));
SET32(3, RW(0) + 1);
wr32(c, (RW(4) + 4), RW(0));
wr32(c, (RW(4) + 8), RW(3));
wr32(c, (RW(4) + 12), RW(0));
SET32(3, RW(0) + -1);
wr32(c, (RW(4) + 16), RW(0));
wr32(c, (RW(4) + 20), RW(0));
wr32(c, (RW(4) + 24), RW(0));
wr16(c, (RW(4) + 28), (u16)RW(3));
wr16(c, (RW(4) + 30), (u16)RW(0)); return;
}

void MOD_F_001C7FC0(Ctx *c) { /* func_001C7FC0 */
ENTER(0x1c7fc0);
SET32(29, RW(29) + -32);
SET32(3, RW(0) + 1);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 16)));
if (RD(4) == RD(3)) { SET64(4, (s32)rd32(c, (RW(16) + 24))); goto L_001C7FF0; }
SET32(3, RW(0) + 3);
if (RD(4) != RD(3)) { SET64(4, (s32)rd32(c, (RW(16) + 12))); goto L_001C8000; }
SET64(4, (s32)rd32(c, (RW(16) + 24)));
L_001C7FF0:;
SET64(31, 0x1c7ff8);  MOD_F_001004B0(c);
wr32(c, (RW(16) + 24), RW(0));
SET64(4, (s32)rd32(c, (RW(16) + 12)));
L_001C8000:;
SET32(3, RW(0) + 1);
if (RD(4) == RD(3)) { SET64(4, (s32)rd32(c, (RW(16) + 20))); goto L_001C801C; }
SET32(3, RW(0) + 3);
if (RD(4) != RD(3)) { wr32(c, (RW(16) + 0), RW(0)); goto L_001C802C; }
SET64(4, (s32)rd32(c, (RW(16) + 20)));
L_001C801C:;
SET64(31, 0x1c8024);  MOD_F_001004B0(c);
wr32(c, (RW(16) + 20), RW(0));
wr32(c, (RW(16) + 0), RW(0));
L_001C802C:;
SET32(4, RW(0) + 1);
wr32(c, (RW(16) + 4), RW(0));
SET32(3, RW(0) + -1);
wr32(c, (RW(16) + 8), RW(4));
wr32(c, (RW(16) + 12), RW(0));
wr32(c, (RW(16) + 16), RW(0));
wr32(c, (RW(16) + 20), RW(0));
wr32(c, (RW(16) + 24), RW(0));
wr16(c, (RW(16) + 28), (u16)RW(3));
wr16(c, (RW(16) + 30), (u16)RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001C8070(c); return;
}

void MOD_F_001C8070(Ctx *c) { /* func_001C8070 */
ENTER(0x1c8070);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 16)));
SET32(3, RW(4) + -1);
SET64(1, RD(3) < (u64)(s64)2);
if (RD(1) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 12))); goto L_001C80B8; }
SET32(3, RW(0) + 1);
if (RD(4) != RD(3)) { wr32(c, (RW(16) + 24), RW(0)); goto L_001C80B0; }
SET64(31, 0x1c80a8); SET64(4, (s32)rd32(c, (RW(16) + 24))); MOD_F_001004B0(c);
wr32(c, (RW(16) + 24), RW(0));
wr32(c, (RW(16) + 24), RW(0));
L_001C80B0:;
wr32(c, (RW(16) + 16), RW(0));
SET64(4, (s32)rd32(c, (RW(16) + 12)));
L_001C80B8:;
SET32(3, RW(4) + -1);
SET64(1, RD(3) < (u64)(s64)2);
if (RD(1) == RD(0)) { SET64(3, (s32)rd32(c, (RW(16) + 24))); goto L_001C80EC; }
SET32(3, RW(0) + 1);
if (RD(4) != RD(3)) { wr32(c, (RW(16) + 20), RW(0)); goto L_001C80E4; }
SET64(31, 0x1c80dc); SET64(4, (s32)rd32(c, (RW(16) + 20))); MOD_F_001004B0(c);
wr32(c, (RW(16) + 20), RW(0));
wr32(c, (RW(16) + 20), RW(0));
L_001C80E4:;
wr32(c, (RW(16) + 12), RW(0));
SET64(3, (s32)rd32(c, (RW(16) + 24)));
L_001C80EC:;
if (RD(3) == RD(0)) { SET64(3, (s32)rd32(c, (RW(16) + 20))); goto L_001C8100; }
SET32(3, RW(0) + 4);
wr32(c, (RW(16) + 0), RW(3)); goto L_001C8110;
L_001C8100:;
if (RD(3) == RD(0)) { wr32(c, (RW(16) + 0), RW(0)); goto L_001C8110; }
SET32(3, RW(0) + 2);
wr32(c, (RW(16) + 0), RW(3));
L_001C8110:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_001C8120(Ctx *c) { /* func_001C8120 */
ENTER(0x1c8120);
SET64(2, (s32)rd32(c, (RW(4) + 12)));
{ int t = RSD(2) <= 0; SET64(6, RD(0) + RD(0)); if (t) goto L_001C8160; }
SET64(3, (s32)rd32(c, (RW(4) + 8)));
L_001C8130:;
SET64(2, (s32)rd32(c, (RW(3) + 0)));
if (RD(5) != RD(2)) { SET64(2, (s32)rd32(c, (RW(4) + 12))); goto L_001C8150; }
SET64(3, (s32)rd32(c, (RW(4) + 8)));
SET32(2, RW(6) << 3);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 4))); goto L_001C8164;
L_001C8150:;
SET32(6, RW(6) + 1);
SET64(2, RSD(6) < RSD(2));
{ int t = RD(2) != RD(0); SET32(3, RW(3) + 8); if (t) { POLL(); goto L_001C8130; } }
L_001C8160:;
SET64(2, RD(0) + RD(0));
L_001C8164:;
 return;
MOD_F_001C8170(c); return;
}

void MOD_F_001C8170(Ctx *c) { /* func_001C8170 */
ENTER(0x1c8170);
SET64(3, (s32)rd32(c, (RW(4) + 16)));
{ int t = RSD(3) <= 0; SET64(7, RD(0) + RD(0)); if (t) goto L_001C81B0; }
SET64(6, RD(0) + RD(0));
SET32(5, RW(0) + 31);
L_001C8184:;
SET64(3, (s32)rd32(c, (RW(4) + 8)));
SET32(7, RW(7) + 1);
SET32(3, RW(3) + RW(6));
wr32(c, (RW(3) + 0), RW(5));
SET64(3, (s32)rd32(c, (RW(4) + 8)));
SET32(3, RW(3) + RW(6));
wr32(c, (RW(3) + 4), RW(0));
SET64(3, (s32)rd32(c, (RW(4) + 16)));
SET64(3, RSD(7) < RSD(3));
{ int t = RD(3) != RD(0); SET32(6, RW(6) + 8); if (t) { POLL(); goto L_001C8184; } }
L_001C81B0:;
wr32(c, (RW(4) + 12), RW(0)); return;
MOD_F_001C81C0(c); return;
}

static void MOD_B_001C81C0(Ctx *c, u32 entry) { /* func_001C81C0 */
ENTER(entry);
switch (entry) { case 0x1c81d0: goto L_001C81D0; case 0x1c81e0: goto L_001C81E0; case 0x1c81f0: goto L_001C81F0; case 0x1c8200: goto L_001C8200; }
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -468);
SET32(4, RW(4) + RW(25)); { MOD_F_0014C700(c); return; }
L_001C81D0:;
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -468);
SET32(4, RW(4) + RW(25)); { MOD_F_0014C760(c); return; }
L_001C81E0:;
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -468);
SET32(4, RW(4) + RW(25)); { MOD_F_0014CC50(c); return; }
L_001C81F0:;
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -468);
SET32(4, RW(4) + RW(25)); { MOD_F_001B8A50(c); return; }
L_001C8200:;
SET32(4, RW(4) + -160); { MOD_F_001B8D50(c); return; }
MOD_F_001C8210(c); return;
}
void MOD_F_001C81C0(Ctx *c) { MOD_B_001C81C0(c, 0x1c81c0); }
void MOD_F_001C81D0(Ctx *c) { MOD_B_001C81C0(c, 0x1c81d0); }
void MOD_F_001C81E0(Ctx *c) { MOD_B_001C81C0(c, 0x1c81e0); }
void MOD_F_001C81F0(Ctx *c) { MOD_B_001C81C0(c, 0x1c81f0); }
void MOD_F_001C8200(Ctx *c) { MOD_B_001C81C0(c, 0x1c8200); }

void MOD_F_001C8210(Ctx *c) { /* func_001C8210 */
ENTER(0x1c8210);
SET32(4, RW(4) + -160); { MOD_F_001B8A50(c); return; }
MOD_F_001C8220(c); return;
}

void MOD_F_001C8220(Ctx *c) { /* func_001C8220 */
ENTER(0x1c8220);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001C83D8; }
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -11504);
SET32(2, RW(2) + -11480);
wr32(c, (RW(17) + 144), RW(3));
wr32(c, (RW(17) + 172), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 52)));
{ u32 t = RW(25); SET64(31, 0x1c8264);  rt_call(c, t); }
SET32(4, RW(17) + 1024);
if (RD(4) == RD(0)) { SET32(4, RW(17) + 352); goto L_001C82E4; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -10016);
SET32(3, RW(3) + -9996);
wr32(c, (RW(17) + 1032), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 1128), RW(3));
SET32(2, RW(2) + -9976);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 1184), RW(2));
SET32(3, RW(3) + -9912);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 1344), RW(3));
SET32(2, RW(2) + -9888);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 1360), RW(2));
SET32(3, RW(3) + -9808);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 1712), RW(3));
SET32(2, RW(2) + -9768);
wr32(c, (RW(17) + 1776), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1c82d4);  rt_call(c, t); }
SET32(4, RW(17) + 1024);
SET64(31, 0x1c82e0); SET64(5, RD(0) + RD(0)); MOD_F_001C83F0(c);
SET32(4, RW(17) + 352);
L_001C82E4:;
{ int t = RD(4) == RD(0);  if (t) goto L_001C8344; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -11376);
SET32(3, RW(3) + -11356);
wr32(c, (RW(17) + 360), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 456), RW(3));
SET32(2, RW(2) + -11336);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 512), RW(2));
SET32(3, RW(3) + -11272);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 672), RW(3));
SET32(2, RW(2) + -11240);
wr32(c, (RW(17) + 848), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1c8338);  rt_call(c, t); }
SET32(4, RW(17) + 352);
SET64(31, 0x1c8344); SET64(5, RD(0) + RD(0)); MOD_F_00184340(c);
L_001C8344:;
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_001C83C4; }
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -12128);
SET32(2, RW(2) + -12104);
wr32(c, (RW(17) + 144), RW(3));
wr32(c, (RW(17) + 172), RW(2));
SET64(25, (s32)rd32(c, (RW(17) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 52)));
{ u32 t = RW(25); SET64(31, 0x1c8374); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET32(4, RW(17) + 160);
if (RD(4) == RD(0)) { SET64(4, RD(17) + RD(0)); goto L_001C83B8; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31824);
wr32(c, (RW(17) + 172), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x1c839c);  rt_call(c, t); }
SET32(2, RW(17) + 160);
{ int t = RD(2) == RD(0);  if (t) goto L_001C83B4; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31856);
wr32(c, (RW(17) + 172), RW(2));
L_001C83B4:;
SET64(4, RD(17) + RD(0));
L_001C83B8:;
SET64(31, 0x1c83c0); SET64(5, RD(0) + RD(0)); MOD_F_00240660(c);
SET64(2, RD(16) << 48);
L_001C83C4:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001C83DC; }
SET64(31, 0x1c83d8); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001C83D8:;
SET64(2, RD(17) + RD(0));
L_001C83DC:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_001C83F0(Ctx *c) { /* func_001C83F0 */
ENTER(0x1c83f0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001C84E4; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -3568);
SET32(3, RW(3) + -3548);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -3528);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -3464);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -3440);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 336), RW(2));
SET32(3, RW(3) + -3360);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 688), RW(3));
SET32(2, RW(2) + -3320);
wr32(c, (RW(17) + 752), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1c8470);  rt_call(c, t); }
SET32(4, RW(17) + 688);
SET64(31, 0x1c847c); SET64(5, RD(0) + RD(0)); MOD_F_001917A0(c);
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_001C84D0; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + 4528);
SET32(3, RW(3) + 4548);
wr32(c, (RW(17) + 8), RW(2));
SET64(4, RD(17) + RD(0));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + 4568);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + 4632);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + 4656);
SET64(5, RD(0) + RD(0));
SET64(31, 0x1c84cc); wr32(c, (RW(17) + 336), RW(2)); MOD_F_0017EFB0(c);
SET64(2, RD(16) << 48);
L_001C84D0:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001C84E8; }
SET64(31, 0x1c84e4); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001C84E4:;
SET64(2, RD(17) + RD(0));
L_001C84E8:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001C8500(c); return;
}

void MOD_F_001C8500(Ctx *c) { /* func_001C8500 */
ENTER(0x1c8500);
SET32(29, RW(29) + -112);
SET32(3, RW(0) + 1001);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
{ int t = RD(5) == RD(3); SET64(16, RD(4) + RD(0)); if (t) goto L_001C85B8; }
SET32(3, RW(0) + 1000);
if (RD(5) == RD(3)) { rd128(c, (RW(6) + 0) & ~15u, &c->r[2]); goto L_001C8564; }
SET32(3, RW(0) + 5);
if (RD(5) == RD(3)) { c->f[20].u = rd32(c, (RW(6) + 0)); goto L_001C853C; }
SET64(31, rd64(c, (RW(29) + 32))); goto L_001C8604;
L_001C853C:;
SET32(4, RW(16) + 352);
SET64(31, 0x1c8548); c->f[12].u = c->f[20].u; MOD_F_001C9860(c);
SET64(2, (s64)(s32)0x41a00000);
SET32(4, RW(16) + 1024);
c->f[0].u = RW(2);
SET64(31, 0x1c855c); c->f[12].f = fpu(F(0) * F(20)); MOD_F_001D79D0(c);
 goto L_001C8600;
L_001C8564:;
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 96), RW(0));
SET32(4, RW(16) + 352);
wr32(c, (RW(29) + 108), RW(3));
SET32(5, RW(29) + 80);
wr32(c, (RW(29) + 100), RW(0));
wr32(c, (RW(29) + 104), RW(0));
wr128(c, (RW(29) + 96) & ~15u, &c->r[2]);
c->f[1].u = rd32(c, (RW(29) + 96));
c->f[0].u = rd32(c, (RW(29) + 104));
c->f[2].u = rd32(c, (RW(29) + 100));
wr32(c, (RW(29) + 80), c->f[1].u);
c->f[1].f = fpu(F(1) + F(0));
c->f[0].u = rd32(c, (RW(29) + 108));
wr32(c, (RW(29) + 84), c->f[2].u);
wr32(c, (RW(29) + 88), c->f[1].u);
c->f[0].f = fpu(F(2) + F(0));
SET64(31, 0x1c85b0); wr32(c, (RW(29) + 92), c->f[0].u); MOD_F_001C97F0(c);
 goto L_001C8600;
L_001C85B8:;
rd128(c, (RW(6) + 0) & ~15u, &c->r[2]);
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 64), RW(0));
SET32(4, RW(16) + 1024);
wr32(c, (RW(29) + 76), RW(3));
SET32(5, RW(29) + 48);
wr32(c, (RW(29) + 68), RW(0));
wr32(c, (RW(29) + 72), RW(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(29) + 72));
c->f[2].u = rd32(c, (RW(29) + 64));
c->f[1].u = rd32(c, (RW(29) + 68));
wr32(c, (RW(29) + 56), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 76));
wr32(c, (RW(29) + 48), c->f[2].u);
wr32(c, (RW(29) + 52), c->f[1].u);
SET64(31, 0x1c8600); wr32(c, (RW(29) + 60), c->f[0].u); MOD_F_001D79E0(c);
L_001C8600:;
SET64(31, rd64(c, (RW(29) + 32)));
L_001C8604:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_001C8620(c); return;
}

void MOD_F_001C8620(Ctx *c) { /* func_001C8620 */
ENTER(0x1c8620);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(25, (s32)rd32(c, (RW(16) + 360)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1c8640); SET32(4, RW(16) + 352); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 1032)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1c8650); SET32(4, RW(16) + 1024); rt_call(c, t); }
SET64(31, 0x1c8658); SET64(4, RD(16) + RD(0)); MOD_F_001B54A0(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001C8670(c); return;
}

void MOD_F_001C8670(Ctx *c) { /* func_001C8670 */
ENTER(0x1c8670);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x1c8684); SET64(16, RD(4) + RD(0)); MOD_F_001B5520(c);
SET64(2, (s64)(s32)0x3c000000);
SET64(3, (s64)(s32)0x3f7e0000);
wr32(c, (RW(29) + 48), RW(2));
SET32(4, RW(16) + 352);
SET64(2, (s64)(s32)0x3efc0000);
wr32(c, (RW(29) + 52), RW(3));
wr32(c, (RW(29) + 56), RW(2));
SET64(3, (s64)(s32)0x3f020000);
SET64(2, (s64)(s32)0x3fb30000);
wr32(c, (RW(29) + 60), RW(3));
SET64(2, RD(2) | 0x3333);
SET32(5, RW(0) + 80);
c->f[12].u = RW(2);
SET32(6, RW(29) + 48);
SET64(2, (s64)(s32)0x40000000);
c->f[14].u = RW(2);
SET64(2, (s64)(s32)0x42700000);
c->f[15].u = RW(2);
SET64(31, 0x1c86d4); c->f[13].u = c->f[12].u; MOD_F_001C9950(c);
SET64(4, RD(16) + RD(0));
SET64(31, 0x1c86e0); SET32(5, RW(16) + 352); MOD_F_001B4ED0(c);
SET64(31, 0x1c86e8);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001C86FC; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001C8714;
L_001C86FC:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001C8714:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(3);
wr32(c, (RW(29) + 32), RW(2));
c->f[3].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x3f4c0000);
SET64(3, RD(2) | 0xcccd);
SET32(8, RW(0) + 126);
SET64(2, (s64)(s32)0x3f190000);
wr32(c, (RW(29) + 36), RW(3));
SET64(2, RD(2) | 0x999a);
SET32(4, RW(16) + 1024);
wr32(c, (RW(29) + 40), RW(2));
SET32(5, RW(29) + 32);
SET64(2, (s64)(s32)0x3e990000);
SET32(6, RW(0) + 129);
SET64(10, RD(2) | 0x999a);
SET32(7, RW(0) + 1);
SET64(2, (s64)(s32)0x3e4c0000);
SET64(9, RD(8) + RD(0));
SET64(3, RD(2) | 0xcccd);
SET64(2, (s64)(s32)0x41f00000);
c->f[1].u = RW(3);
c->f[0].u = RW(0);
c->f[2].u = RW(10);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(2) * F(3));
c->f[12].u = RW(2);
SET64(31, 0x1c878c); wr32(c, (RW(29) + 44), c->f[0].u); MOD_F_001CD260(c);
SET64(4, RD(16) + RD(0));
SET64(31, 0x1c8798); SET32(5, RW(16) + 1024); MOD_F_001B4ED0(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_001C87B0(c); return;
}

void MOD_F_001C87B0(Ctx *c) { /* func_001C87B0 */
ENTER(0x1c87b0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x1c87c4); SET64(16, RD(4) + RD(0)); MOD_F_001B5520(c);
SET64(2, (s64)(s32)0x3c000000);
SET64(3, (s64)(s32)0x3f7e0000);
wr32(c, (RW(29) + 48), RW(2));
SET32(4, RW(16) + 352);
SET64(2, (s64)(s32)0x3efc0000);
wr32(c, (RW(29) + 52), RW(3));
wr32(c, (RW(29) + 56), RW(2));
SET64(3, (s64)(s32)0x3f020000);
SET64(2, (s64)(s32)0x3fb30000);
wr32(c, (RW(29) + 60), RW(3));
SET64(2, RD(2) | 0x3333);
SET64(3, (s64)(s32)0x40000000);
c->f[12].u = RW(2);
SET32(5, RW(0) + 80);
SET64(2, (s64)(s32)0xbfb30000);
SET64(2, RD(2) | 0x3333);
c->f[13].u = RW(2);
SET64(2, (s64)(s32)0x42700000);
c->f[14].u = RW(3);
c->f[15].u = RW(2);
SET64(31, 0x1c881c); SET32(6, RW(29) + 48); MOD_F_001C9950(c);
SET64(4, RD(16) + RD(0));
SET64(31, 0x1c8828); SET32(5, RW(16) + 352); MOD_F_001B4ED0(c);
SET64(31, 0x1c8830);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001C8844; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001C885C;
L_001C8844:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001C885C:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(3);
wr32(c, (RW(29) + 32), RW(2));
c->f[3].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x3f4c0000);
SET64(3, RD(2) | 0xcccd);
SET32(8, RW(0) + 126);
SET64(2, (s64)(s32)0x3f190000);
wr32(c, (RW(29) + 36), RW(3));
SET64(2, RD(2) | 0x999a);
SET32(4, RW(16) + 1024);
wr32(c, (RW(29) + 40), RW(2));
SET32(5, RW(29) + 32);
SET64(2, (s64)(s32)0x3e990000);
SET32(6, RW(0) + 129);
SET64(10, RD(2) | 0x999a);
SET32(7, RW(0) + 1);
SET64(2, (s64)(s32)0x3e4c0000);
SET64(9, RD(8) + RD(0));
SET64(3, RD(2) | 0xcccd);
SET64(2, (s64)(s32)0x41f00000);
c->f[1].u = RW(3);
c->f[0].u = RW(0);
c->f[2].u = RW(10);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(2) * F(3));
c->f[12].u = RW(2);
SET64(31, 0x1c88d4); wr32(c, (RW(29) + 44), c->f[0].u); MOD_F_001D7C10(c);
SET64(4, RD(16) + RD(0));
SET64(31, 0x1c88e0); SET32(5, RW(16) + 1024); MOD_F_001B4ED0(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_001C88F0(Ctx *c) { /* func_001C88F0 */
ENTER(0x1c88f0);
SET32(29, RW(29) + -128);
SET32(3, RW(0) + 1001);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
{ int t = RD(5) == RD(3); SET64(16, RD(4) + RD(0)); if (t) goto L_001C8A10; }
SET32(3, RW(0) + 1000);
if (RD(5) == RD(3)) { rd128(c, (RW(6) + 0) & ~15u, &c->r[2]); goto L_001C89BC; }
SET32(3, RW(0) + 3);
if (RD(5) == RD(3)) { SET64(2, (s64)(s32)0x3f800000); goto L_001C8960; }
SET32(3, RW(0) + 5);
if (RD(5) == RD(3)) { c->f[20].u = rd32(c, (RW(6) + 0)); goto L_001C8938; }
SET64(31, rd64(c, (RW(29) + 32))); goto L_001C8A5C;
L_001C8938:;
SET32(4, RW(16) + 352);
SET64(31, 0x1c8944); c->f[12].u = c->f[20].u; MOD_F_001C9860(c);
SET64(2, (s64)(s32)0x41a00000);
SET32(4, RW(16) + 1024);
c->f[0].u = RW(2);
SET64(31, 0x1c8958); c->f[12].f = fpu(F(0) * F(20)); MOD_F_001D79D0(c);
 goto L_001C8A58;
L_001C8960:;
wr32(c, (RW(29) + 112), RW(0));
wr32(c, (RW(29) + 124), RW(2));
SET32(4, RW(16) + 352);
SET64(2, (s64)(s32)0x3f000000);
wr32(c, (RW(29) + 116), RW(0));
c->f[1].u = RW(2);
wr32(c, (RW(29) + 120), RW(0));
rd128(c, (RW(6) + 0) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(29) + 124));
c->f[0].f = fpu(F(0) * F(1));
wr32(c, (RW(29) + 124), c->f[0].u);
SET64(25, (s32)rd32(c, (RW(16) + 360)));
SET64(25, (s32)rd32(c, (RW(25) + 176)));
{ u32 t = RW(25); SET64(31, 0x1c89a0); SET32(5, RW(29) + 112); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 1032)));
SET32(4, RW(16) + 1024);
SET64(25, (s32)rd32(c, (RW(25) + 200)));
{ u32 t = RW(25); SET64(31, 0x1c89b4); SET32(5, RW(29) + 112); rt_call(c, t); }
 goto L_001C8A58;
L_001C89BC:;
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 96), RW(0));
SET32(4, RW(16) + 352);
wr32(c, (RW(29) + 108), RW(3));
SET32(5, RW(29) + 80);
wr32(c, (RW(29) + 100), RW(0));
wr32(c, (RW(29) + 104), RW(0));
wr128(c, (RW(29) + 96) & ~15u, &c->r[2]);
c->f[1].u = rd32(c, (RW(29) + 96));
c->f[0].u = rd32(c, (RW(29) + 104));
c->f[2].u = rd32(c, (RW(29) + 100));
wr32(c, (RW(29) + 80), c->f[1].u);
c->f[1].f = fpu(F(1) + F(0));
c->f[0].u = rd32(c, (RW(29) + 108));
wr32(c, (RW(29) + 84), c->f[2].u);
wr32(c, (RW(29) + 88), c->f[1].u);
c->f[0].f = fpu(F(2) + F(0));
SET64(31, 0x1c8a08); wr32(c, (RW(29) + 92), c->f[0].u); MOD_F_001C97F0(c);
 goto L_001C8A58;
L_001C8A10:;
rd128(c, (RW(6) + 0) & ~15u, &c->r[2]);
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 64), RW(0));
SET32(4, RW(16) + 1024);
wr32(c, (RW(29) + 76), RW(3));
SET32(5, RW(29) + 48);
wr32(c, (RW(29) + 68), RW(0));
wr32(c, (RW(29) + 72), RW(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(29) + 72));
c->f[2].u = rd32(c, (RW(29) + 64));
c->f[1].u = rd32(c, (RW(29) + 68));
wr32(c, (RW(29) + 56), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 76));
wr32(c, (RW(29) + 48), c->f[2].u);
wr32(c, (RW(29) + 52), c->f[1].u);
SET64(31, 0x1c8a58); wr32(c, (RW(29) + 60), c->f[0].u); MOD_F_001D79E0(c);
L_001C8A58:;
SET64(31, rd64(c, (RW(29) + 32)));
L_001C8A5C:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
MOD_F_001C8A70(c); return;
}

void MOD_F_001C8A70(Ctx *c) { /* func_001C8A70 */
ENTER(0x1c8a70);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(25, (s32)rd32(c, (RW(16) + 360)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1c8a90); SET32(4, RW(16) + 352); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 1032)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1c8aa0); SET32(4, RW(16) + 1024); rt_call(c, t); }
SET64(31, 0x1c8aa8); SET64(4, RD(16) + RD(0)); MOD_F_001B54A0(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001C8AC0(c); return;
}

void MOD_F_001C8AC0(Ctx *c) { /* func_001C8AC0 */
ENTER(0x1c8ac0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x1c8ad4); SET64(16, RD(4) + RD(0)); MOD_F_001B5520(c);
SET64(2, (s64)(s32)0x3c000000);
SET64(3, (s64)(s32)0x3f7e0000);
wr32(c, (RW(29) + 48), RW(2));
SET32(4, RW(16) + 352);
SET64(2, (s64)(s32)0x3efc0000);
wr32(c, (RW(29) + 52), RW(3));
wr32(c, (RW(29) + 56), RW(2));
SET64(3, (s64)(s32)0x3f020000);
SET64(2, (s64)(s32)0x3fb30000);
wr32(c, (RW(29) + 60), RW(3));
SET64(2, RD(2) | 0x3333);
SET32(5, RW(0) + 60);
c->f[12].u = RW(2);
SET32(6, RW(29) + 48);
SET64(2, (s64)(s32)0x40000000);
c->f[14].u = RW(2);
SET64(2, (s64)(s32)0x42700000);
c->f[15].u = RW(2);
SET64(31, 0x1c8b24); c->f[13].u = c->f[12].u; MOD_F_001C9950(c);
SET64(4, RD(16) + RD(0));
SET64(31, 0x1c8b30); SET32(5, RW(16) + 352); MOD_F_001B4ED0(c);
SET64(31, 0x1c8b38);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001C8B4C; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001C8B64;
L_001C8B4C:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001C8B64:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(3);
wr32(c, (RW(29) + 32), RW(2));
c->f[3].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x3f4c0000);
SET64(3, RD(2) | 0xcccd);
SET32(8, RW(0) + 126);
SET64(2, (s64)(s32)0x3f190000);
wr32(c, (RW(29) + 36), RW(3));
SET64(2, RD(2) | 0x999a);
SET32(4, RW(16) + 1024);
wr32(c, (RW(29) + 40), RW(2));
SET32(5, RW(29) + 32);
SET64(2, (s64)(s32)0x3e990000);
SET32(6, RW(0) + 129);
SET64(10, RD(2) | 0x999a);
SET32(7, RW(0) + 1);
SET64(2, (s64)(s32)0x3e4c0000);
SET64(9, RD(8) + RD(0));
SET64(3, RD(2) | 0xcccd);
SET64(2, (s64)(s32)0x41f00000);
c->f[1].u = RW(3);
c->f[0].u = RW(0);
c->f[2].u = RW(10);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(2) * F(3));
c->f[12].u = RW(2);
SET64(31, 0x1c8bdc); wr32(c, (RW(29) + 44), c->f[0].u); MOD_F_001D7C10(c);
SET64(4, RD(16) + RD(0));
SET64(31, 0x1c8be8); SET32(5, RW(16) + 1024); MOD_F_001B4ED0(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_001C8C00(c); return;
}

void MOD_F_001C8C00(Ctx *c) { /* func_001C8C00 */
ENTER(0x1c8c00);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(25, (s32)rd32(c, (RW(16) + 360)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1c8c20); SET32(4, RW(16) + 352); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 1032)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1c8c30); SET32(4, RW(16) + 1024); rt_call(c, t); }
SET64(31, 0x1c8c38); SET64(4, RD(16) + RD(0)); MOD_F_001B54A0(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001C8C50(c); return;
}

void MOD_F_001C8C50(Ctx *c) { /* func_001C8C50 */
ENTER(0x1c8c50);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x1c8c64); SET64(16, RD(4) + RD(0)); MOD_F_001B5520(c);
SET64(2, (s64)(s32)0x3c000000);
SET64(3, (s64)(s32)0x3f7e0000);
wr32(c, (RW(29) + 48), RW(2));
SET32(4, RW(16) + 352);
SET64(2, (s64)(s32)0x3efc0000);
wr32(c, (RW(29) + 52), RW(3));
wr32(c, (RW(29) + 56), RW(2));
SET64(3, (s64)(s32)0x3f020000);
SET64(2, (s64)(s32)0x3fb30000);
wr32(c, (RW(29) + 60), RW(3));
SET64(2, RD(2) | 0x3333);
SET64(3, (s64)(s32)0x40000000);
c->f[12].u = RW(2);
SET32(5, RW(0) + 60);
SET64(2, (s64)(s32)0x3f990000);
SET64(2, RD(2) | 0x999a);
c->f[13].u = RW(2);
SET64(2, (s64)(s32)0x42700000);
c->f[14].u = RW(3);
c->f[15].u = RW(2);
SET64(31, 0x1c8cbc); SET32(6, RW(29) + 48); MOD_F_001C9950(c);
SET64(4, RD(16) + RD(0));
SET64(31, 0x1c8cc8); SET32(5, RW(16) + 352); MOD_F_001B4ED0(c);
SET64(31, 0x1c8cd0);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001C8CE4; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001C8CFC;
L_001C8CE4:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001C8CFC:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(3);
SET32(8, RW(0) + 126);
c->f[3].f = fpu_div(F(1), F(0));
wr32(c, (RW(29) + 32), RW(2));
wr32(c, (RW(29) + 36), RW(2));
SET32(4, RW(16) + 1024);
wr32(c, (RW(29) + 40), RW(2));
SET32(5, RW(29) + 32);
SET64(2, (s64)(s32)0x3e990000);
SET32(6, RW(0) + 129);
SET64(10, RD(2) | 0x999a);
SET32(7, RW(0) + 1);
SET64(2, (s64)(s32)0x3e4c0000);
SET64(9, RD(8) + RD(0));
SET64(3, RD(2) | 0xcccd);
SET64(2, (s64)(s32)0x41f00000);
c->f[1].u = RW(3);
c->f[0].u = RW(0);
c->f[2].u = RW(10);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(2) * F(3));
c->f[12].u = RW(2);
SET64(31, 0x1c8d64); wr32(c, (RW(29) + 44), c->f[0].u); MOD_F_001D7C10(c);
SET64(4, RD(16) + RD(0));
SET64(31, 0x1c8d70); SET32(5, RW(16) + 1024); MOD_F_001B4ED0(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_001C8D80(Ctx *c) { /* func_001C8D80 */
ENTER(0x1c8d80);
 return;
MOD_F_001C8D90(c); return;
}

void MOD_F_001C8D90(Ctx *c) { /* func_001C8D90 */
ENTER(0x1c8d90);
SET64(2, RD(0) + RD(0)); return;
MOD_F_001C8DA0(c); return;
}

void MOD_F_001C8DA0(Ctx *c) { /* func_001C8DA0 */
ENTER(0x1c8da0);
wr32(c, (RW(4) + 0), RW(0));
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(4) + 4), RW(0));
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 12), RW(3));
rd128(c, (RW(5) + 400) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 0) & ~15u, &c->r[3]); return;
}

void MOD_F_001C8DC0(Ctx *c) { /* func_001C8DC0 */
ENTER(0x1c8dc0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001C8F5C; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -11376);
SET32(3, RW(3) + -11356);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -11336);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -11272);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -11240);
wr32(c, (RW(17) + 496), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1c8e28);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_001C8F48; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + 3136);
SET32(3, RW(3) + 3156);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + 3176);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + 3240);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + 3272);
wr32(c, (RW(17) + 496), RW(2));
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1c8e7c); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET32(4, RW(17) + 544);
SET64(31, 0x1c8e88); SET32(5, RW(0) + -1); MOD_F_002B2450(c);
SET32(4, RW(17) + 496);
SET64(31, 0x1c8e94); SET64(5, RD(0) + RD(0)); MOD_F_002A2560(c);
SET32(4, RW(17) + 176);
SET64(31, 0x1c8ea0); SET64(5, RD(0) + RD(0)); MOD_F_002B7750(c);
{ int t = RD(17) == RD(0);  if (t) goto L_001C8F44; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -21776);
SET32(3, RW(3) + -21756);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -21736);
wr32(c, (RW(17) + 160), RW(2));
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1c8edc); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET32(4, RW(17) + 144);
if (RD(4) == RD(0)) { SET32(4, RW(17) + 96); goto L_001C8F08; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31904);
wr32(c, (RW(17) + 160), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1c8f04);  rt_call(c, t); }
SET32(4, RW(17) + 96);
L_001C8F08:;
{ int t = RD(4) == RD(0);  if (t) goto L_001C8F24; }
SET64(2, (s64)(s32)0x4d0000);
SET64(5, RD(0) + RD(0));
SET32(2, RW(2) + -28288);
SET64(31, 0x1c8f24); wr32(c, (RW(17) + 104), RW(2)); MOD_F_002B1060(c);
L_001C8F24:;
{ int t = RD(17) == RD(0);  if (t) goto L_001C8F44; }
SET64(2, (s64)(s32)0x4d0000);
SET64(4, RD(17) + RD(0));
SET32(2, RW(2) + -28256);
SET64(5, RD(0) + RD(0));
SET64(31, 0x1c8f44); wr32(c, (RW(17) + 8), RW(2)); MOD_F_002B0CB0(c);
L_001C8F44:;
SET64(2, RD(16) << 48);
L_001C8F48:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001C8F60; }
SET64(31, 0x1c8f5c); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001C8F5C:;
SET64(2, RD(17) + RD(0));
L_001C8F60:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001C8F80(c); return;
}

void MOD_F_001C8F80(Ctx *c) { /* func_001C8F80 */
ENTER(0x1c8f80);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
{ int t = RD(16) == RD(0); SET64(17, RD(5) + RD(0)); if (t) goto L_001C9004; }
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -11184);
SET32(2, RW(2) + -11160);
wr32(c, (RW(16) + 144), RW(3));
{ int t = RD(16) == RD(0); wr32(c, (RW(16) + 172), RW(2)); if (t) goto L_001C8FEC; }
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -11056);
SET32(2, RW(2) + -11032);
wr32(c, (RW(16) + 144), RW(3));
wr32(c, (RW(16) + 172), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 52)));
{ u32 t = RW(25); SET64(31, 0x1c8fe0);  rt_call(c, t); }
SET64(4, RD(16) + RD(0));
SET64(31, 0x1c8fec); SET64(5, RD(0) + RD(0)); MOD_F_001C9020(c);
L_001C8FEC:;
SET64(2, RD(17) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(16) + RD(0)); goto L_001C9008; }
SET64(31, 0x1c9004); SET64(4, RD(16) + RD(0)); MOD_F_001004B0(c);
L_001C9004:;
SET64(2, RD(16) + RD(0));
L_001C9008:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001C9020(c); return;
}

void MOD_F_001C9020(Ctx *c) { /* func_001C9020 */
ENTER(0x1c9020);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001C91E4; }
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -10928);
SET32(2, RW(2) + -10904);
wr32(c, (RW(17) + 144), RW(3));
wr32(c, (RW(17) + 172), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 52)));
{ u32 t = RW(25); SET64(31, 0x1c9064);  rt_call(c, t); }
SET32(4, RW(17) + 1024);
if (RD(4) == RD(0)) { SET32(4, RW(17) + 352); goto L_001C90F0; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -3568);
SET32(3, RW(3) + -3548);
wr32(c, (RW(17) + 1032), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 1128), RW(3));
SET32(2, RW(2) + -3528);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 1184), RW(2));
SET32(3, RW(3) + -3464);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 1344), RW(3));
SET32(2, RW(2) + -3440);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 1360), RW(2));
SET32(3, RW(3) + -3360);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 1712), RW(3));
SET32(2, RW(2) + -3320);
wr32(c, (RW(17) + 1776), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1c90d4);  rt_call(c, t); }
SET32(4, RW(17) + 1712);
SET64(31, 0x1c90e0); SET64(5, RD(0) + RD(0)); MOD_F_001917A0(c);
SET32(4, RW(17) + 1024);
SET64(31, 0x1c90ec); SET64(5, RD(0) + RD(0)); MOD_F_00182C10(c);
SET32(4, RW(17) + 352);
L_001C90F0:;
{ int t = RD(4) == RD(0);  if (t) goto L_001C9150; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -11376);
SET32(3, RW(3) + -11356);
wr32(c, (RW(17) + 360), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 456), RW(3));
SET32(2, RW(2) + -11336);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 512), RW(2));
SET32(3, RW(3) + -11272);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 672), RW(3));
SET32(2, RW(2) + -11240);
wr32(c, (RW(17) + 848), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1c9144);  rt_call(c, t); }
SET32(4, RW(17) + 352);
SET64(31, 0x1c9150); SET64(5, RD(0) + RD(0)); MOD_F_00184340(c);
L_001C9150:;
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_001C91D0; }
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -12128);
SET32(2, RW(2) + -12104);
wr32(c, (RW(17) + 144), RW(3));
wr32(c, (RW(17) + 172), RW(2));
SET64(25, (s32)rd32(c, (RW(17) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 52)));
{ u32 t = RW(25); SET64(31, 0x1c9180); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET32(4, RW(17) + 160);
if (RD(4) == RD(0)) { SET64(4, RD(17) + RD(0)); goto L_001C91C4; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31824);
wr32(c, (RW(17) + 172), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x1c91a8);  rt_call(c, t); }
SET32(2, RW(17) + 160);
{ int t = RD(2) == RD(0);  if (t) goto L_001C91C0; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31856);
wr32(c, (RW(17) + 172), RW(2));
L_001C91C0:;
SET64(4, RD(17) + RD(0));
L_001C91C4:;
SET64(31, 0x1c91cc); SET64(5, RD(0) + RD(0)); MOD_F_00240660(c);
SET64(2, RD(16) << 48);
L_001C91D0:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001C91E8; }
SET64(31, 0x1c91e4); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001C91E4:;
SET64(2, RD(17) + RD(0));
L_001C91E8:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001C9200(c); return;
}

void MOD_F_001C9200(Ctx *c) { /* func_001C9200 */
ENTER(0x1c9200);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
{ int t = RD(16) == RD(0); SET64(17, RD(5) + RD(0)); if (t) goto L_001C92B0; }
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -11056);
SET32(2, RW(2) + -11032);
wr32(c, (RW(16) + 144), RW(3));
wr32(c, (RW(16) + 172), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 52)));
{ u32 t = RW(25); SET64(31, 0x1c9244);  rt_call(c, t); }
if (RD(16) == RD(0)) { SET64(2, RD(17) << 48); goto L_001C929C; }
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -10928);
SET32(2, RW(2) + -10904);
wr32(c, (RW(16) + 144), RW(3));
wr32(c, (RW(16) + 172), RW(2));
SET64(25, (s32)rd32(c, (RW(16) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 52)));
{ u32 t = RW(25); SET64(31, 0x1c9274); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET32(4, RW(16) + 1024);
SET64(31, 0x1c9280); SET32(5, RW(0) + -1); MOD_F_001C83F0(c);
SET32(4, RW(16) + 352);
SET64(31, 0x1c928c); SET32(5, RW(0) + -1); MOD_F_001C8DC0(c);
SET64(4, RD(16) + RD(0));
SET64(31, 0x1c9298); SET64(5, RD(0) + RD(0)); MOD_F_00170A00(c);
SET64(2, RD(17) << 48);
L_001C929C:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(16) + RD(0)); goto L_001C92B4; }
SET64(31, 0x1c92b0); SET64(4, RD(16) + RD(0)); MOD_F_001004B0(c);
L_001C92B0:;
SET64(2, RD(16) + RD(0));
L_001C92B4:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001C92D0(c); return;
}

void MOD_F_001C92D0(Ctx *c) { /* func_001C92D0 */
ENTER(0x1c92d0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001C93C4; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -3248);
SET32(3, RW(3) + -3228);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -3208);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -3144);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -3120);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 336), RW(2));
SET32(3, RW(3) + -3040);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 688), RW(3));
SET32(2, RW(2) + -3000);
wr32(c, (RW(17) + 752), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1c9350);  rt_call(c, t); }
SET32(4, RW(17) + 688);
SET64(31, 0x1c935c); SET64(5, RD(0) + RD(0)); MOD_F_001917A0(c);
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_001C93B0; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + 4528);
SET32(3, RW(3) + 4548);
wr32(c, (RW(17) + 8), RW(2));
SET64(4, RD(17) + RD(0));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + 4568);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + 4632);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + 4656);
SET64(5, RD(0) + RD(0));
SET64(31, 0x1c93ac); wr32(c, (RW(17) + 336), RW(2)); MOD_F_0017EFB0(c);
SET64(2, RD(16) << 48);
L_001C93B0:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001C93C8; }
SET64(31, 0x1c93c4); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001C93C4:;
SET64(2, RD(17) + RD(0));
L_001C93C8:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001C93E0(c); return;
}

void MOD_F_001C93E0(Ctx *c) { /* func_001C93E0 */
ENTER(0x1c93e0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 624)));
{ int t = RD(2) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_001C940C; }
if (RD(2) == RD(0)) { wr32(c, (RW(16) + 624), RW(0)); goto L_001C940C; }
SET64(31, 0x1c9408); SET32(4, RW(2) + -16); MOD_F_00100430(c);
wr32(c, (RW(16) + 624), RW(0));
L_001C940C:;
SET64(5, (s32)rd32(c, (RW(16) + 628)));
if (RD(5) == RD(0)) { wr8(c, (RW(16) + 656), (u8)RW(0)); goto L_001C9444; }
SET64(31, 0x1c9420); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2430(c);
SET64(4, (s32)rd32(c, (RW(16) + 628)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 628), RW(0)); goto L_001C9440; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x1c943c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 628), RW(0));
L_001C9440:;
wr8(c, (RW(16) + 656), (u8)RW(0));
L_001C9444:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x1c9450); wr16(c, (RW(16) + 652), (u16)RW(0)); MOD_F_001EBD30(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_001C9460(Ctx *c) { /* func_001C9460 */
ENTER(0x1c9460);
SET32(29, RW(29) + -96);
SET32(2, RW(0) + 1);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr8(c, (RW(4) + 656), (u8)RW(2));
wr32(c, (RW(4) + 632), RW(0));
wr16(c, (RW(4) + 654), (u16)RW(0));
SET64(2, rd16(c, (RW(4) + 652)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001C94E0; }
SET64(16, RD(0) + RD(0));
L_001C94A8:;
SET64(2, (s32)rd32(c, (RW(20) + 624)));
SET64(5, RD(17) + RD(0));
SET32(6, RW(28) + -32036);
SET32(2, RW(2) + RW(16));
wr8(c, (RW(2) + 36), (u8)RW(0));
SET64(2, (s32)rd32(c, (RW(20) + 628)));
SET64(31, 0x1c94c8); SET32(4, RW(2) + 112); MOD_F_002B83C0(c);
SET64(2, rd16(c, (RW(20) + 652)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 48); if (t) { POLL(); goto L_001C94A8; } }
L_001C94E0:;
SET64(4, RD(20) + RD(0));
SET64(5, RD(19) + RD(0));
SET64(31, 0x1c94f0); SET64(6, RD(18) + RD(0)); MOD_F_001EBB00(c);
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
}

void MOD_F_001C9510(Ctx *c) { /* func_001C9510 */
ENTER(0x1c9510);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x1c9520);  MOD_F_001EBAD0(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_001C9530(c); return;
}

void MOD_F_001C9530(Ctx *c) { /* func_001C9530 */
ENTER(0x1c9530);
SET32(29, RW(29) + -144);
wr64(c, (RW(29) + 112), RD(31));
wr128(c, (RW(29) + 96) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 32), c->f[28].u);
wr32(c, (RW(29) + 28), c->f[27].u);
wr32(c, (RW(29) + 24), c->f[26].u);
wr32(c, (RW(29) + 20), c->f[25].u);
wr32(c, (RW(29) + 16), c->f[24].u);
wr32(c, (RW(29) + 12), c->f[23].u);
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[0].u = rd32(c, (RW(4) + 632));
c->f[27].u = c->f[12].u;
c->f[0].f = fpu(F(0) + F(27));
wr32(c, (RW(4) + 632), c->f[0].u); goto L_001C96F8;
L_001C9584:;
SET64(31, 0x1c958c); c->f[26].u = c->f[21].u ^ 0x80000000u; MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001C95A0; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001C95B8;
L_001C95A0:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001C95B8:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[23].f = fpu_div(F(1), F(0));
c->f[20].u = rd32(c, (RW(19) + 640));
SET64(31, 0x1c95d8); c->f[25].u = c->f[20].u ^ 0x80000000u; MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001C95EC; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001C9604;
L_001C95EC:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001C9604:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[22].f = fpu_div(F(1), F(0));
c->f[28].u = rd32(c, (RW(19) + 640));
SET64(31, 0x1c9624); c->f[24].u = c->f[28].u ^ 0x80000000u; MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001C9638; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001C9650;
L_001C9638:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001C9650:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(3);
wr32(c, (RW(29) + 140), RW(2));
c->f[4].f = fpu_div(F(1), F(0));
SET32(5, RW(29) + 128);
c->f[2].u = RW(0);
c->f[3].f = fpu(F(28) - F(24));
c->facc = fpu(F(2) + F(24));
c->f[3].f = fpu(c->facc + F(3) * F(4));
c->f[1].f = fpu(F(20) - F(25));
c->facc = fpu(F(2) + F(25));
c->f[1].f = fpu(c->facc + F(1) * F(22));
c->f[0].f = fpu(F(21) - F(26));
c->facc = fpu(F(2) + F(26));
c->f[0].f = fpu(c->facc + F(0) * F(23));
wr32(c, (RW(29) + 128), c->f[3].u);
wr32(c, (RW(29) + 132), c->f[1].u);
wr32(c, (RW(29) + 136), c->f[0].u);
SET64(4, rd16(c, (RW(19) + 654)));
c->f[12].u = rd32(c, (RW(19) + 632));
SET64(2, (s32)rd32(c, (RW(19) + 624)));
c->f[13].u = rd32(c, (RW(19) + 648));
SET32(3, RW(4) << 1);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 4);
SET64(31, 0x1c96c0); SET32(4, RW(2) + RW(3)); MOD_F_001C9FD0(c);
SET64(2, rd16(c, (RW(19) + 654)));
SET32(2, RW(2) + 1);
wr16(c, (RW(19) + 654), (u16)RW(2));
SET64(3, rd16(c, (RW(19) + 654)));
SET64(2, rd16(c, (RW(19) + 652)));
SET64(2, RSD(3) < RSD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_001C96E8; }
wr16(c, (RW(19) + 654), (u16)RW(0));
L_001C96E8:;
c->f[1].u = rd32(c, (RW(19) + 636));
c->f[0].u = rd32(c, (RW(19) + 632));
c->f[0].f = fpu(F(0) - F(1));
wr32(c, (RW(19) + 632), c->f[0].u);
L_001C96F8:;
c->f[1].u = rd32(c, (RW(19) + 632));
c->f[0].u = rd32(c, (RW(19) + 636));
c->fcc = F(1) < F(0);
{ int t = !c->fcc; SET32(2, RW(0) + 1); if (t) goto L_001C9710; }
SET64(2, RD(0) + RD(0));
L_001C9710:;
SET64(2, RD(2) ^ 0x1);
{ int t = RD(2) != RD(0);  if (t) goto L_001C9728; }
SET64(2, rd8(c, (RW(19) + 656)));
if (RD(2) != RD(0)) { c->f[21].u = rd32(c, (RW(19) + 640)); { POLL(); goto L_001C9584; } }
L_001C9728:;
SET64(3, rd8(c, (RW(19) + 656)));
c->f[1].u = rd32(c, (RW(19) + 644));
SET64(2, rd16(c, (RW(19) + 652)));
c->f[0].u = rd32(c, (RW(19) + 640));
SET64(17, RD(0) + RD(0));
SET64(3, RD(0) < RD(3));
SET64(3, RD(3) ^ 0x1);
c->f[20].f = fpu(F(1) * F(0));
{ int t = RSD(2) <= 0; SET64(18, RD(3) & 0xff); if (t) goto L_001C97A0; }
SET64(16, RD(0) + RD(0));
L_001C9754:;
SET64(2, (s32)rd32(c, (RW(19) + 624)));
c->f[12].u = c->f[27].u;
SET64(5, (s32)rd32(c, (RW(19) + 628)));
SET64(6, RD(17) + RD(0));
c->f[13].u = c->f[20].u;
SET64(31, 0x1c9770); SET32(4, RW(2) + RW(16)); MOD_F_001C9D00(c);
SET64(2, (s32)rd32(c, (RW(19) + 624)));
SET32(2, RW(2) + RW(16));
SET64(2, rd8(c, (RW(2) + 36)));
{ int t = RD(2) == RD(0);  if (t) goto L_001C9788; }
SET64(18, RD(0) + RD(0));
L_001C9788:;
SET64(2, rd16(c, (RW(19) + 652)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 48); if (t) { POLL(); goto L_001C9754; } }
L_001C97A0:;
SET64(2, RD(18) + RD(0));
SET64(31, rd64(c, (RW(29) + 112)));
c->f[28].u = rd32(c, (RW(29) + 32));
rd128(c, (RW(29) + 96) & ~15u, &c->r[19]);
c->f[27].u = rd32(c, (RW(29) + 28));
rd128(c, (RW(29) + 80) & ~15u, &c->r[18]);
c->f[26].u = rd32(c, (RW(29) + 24));
rd128(c, (RW(29) + 64) & ~15u, &c->r[17]);
c->f[25].u = rd32(c, (RW(29) + 20));
rd128(c, (RW(29) + 48) & ~15u, &c->r[16]);
c->f[24].u = rd32(c, (RW(29) + 16));
c->f[23].u = rd32(c, (RW(29) + 12));
c->f[22].u = rd32(c, (RW(29) + 8));
c->f[21].u = rd32(c, (RW(29) + 4));
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 144); return;
MOD_F_001C97F0(c); return;
}

void MOD_F_001C97F0(Ctx *c) { /* func_001C97F0 */
ENTER(0x1c97f0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(0) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(3, rd16(c, (RW(4) + 652)));
{ int t = RSD(3) <= 0; SET64(16, RD(5) + RD(0)); if (t) goto L_001C9840; }
SET64(2, (s32)rd32(c, (RW(17) + 628)));
L_001C981C:;
SET64(5, RD(18) + RD(0));
SET64(6, RD(16) + RD(0));
SET64(31, 0x1c982c); SET32(4, RW(2) + 112); MOD_F_002B84B0(c);
SET64(3, rd16(c, (RW(17) + 652)));
SET32(18, RW(18) + 1);
SET64(3, RSD(18) < RSD(3));
if (RD(3) != RD(0)) { SET64(2, (s32)rd32(c, (RW(17) + 628))); { POLL(); goto L_001C981C; } }
L_001C9840:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_001C9860(c); return;
}

void MOD_F_001C9860(Ctx *c) { /* func_001C9860 */
ENTER(0x1c9860);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr32(c, (RW(4) + 640), c->f[12].u);
SET64(3, rd16(c, (RW(4) + 652)));
{ int t = RSD(3) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001C9938; }
SET64(16, RD(0) + RD(0));
L_001C988C:;
SET64(31, 0x1c9894);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001C98A8; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001C98C0;
L_001C98A8:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001C98C0:;
SET64(2, (s64)(s32)0x4f800000);
SET64(3, (s64)(s32)0x40000000);
c->f[0].u = RW(2);
SET64(5, RD(17) + RD(0));
c->f[2].f = fpu_div(F(1), F(0));
SET64(2, (s32)rd32(c, (RW(18) + 624)));
SET32(6, RW(29) + 72);
SET32(2, RW(2) + RW(16));
c->f[1].u = RW(3);
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(1));
c->f[0].u = rd32(c, (RW(18) + 640));
c->f[1].f = fpu(c->facc + F(1) * F(2));
c->f[0].f = fpu(F(0) * F(1));
wr32(c, (RW(2) + 32), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(18) + 624)));
SET32(2, RW(2) + RW(16));
c->f[0].u = rd32(c, (RW(2) + 32));
wr32(c, (RW(29) + 72), c->f[0].u);
wr32(c, (RW(29) + 76), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(18) + 628)));
SET64(31, 0x1c9920); SET32(4, RW(2) + 112); MOD_F_002B8580(c);
SET64(3, rd16(c, (RW(18) + 652)));
SET32(17, RW(17) + 1);
SET64(3, RSD(17) < RSD(3));
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 48); if (t) { POLL(); goto L_001C988C; } }
L_001C9938:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
}

void MOD_F_001C9950(Ctx *c) { /* func_001C9950 */
ENTER(0x1c9950);
SET32(29, RW(29) + -144);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(29) + 12), c->f[23].u);
SET64(16, RD(6) + RD(0));
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[23].u = c->f[12].u;
c->f[22].u = c->f[13].u;
c->f[21].u = c->f[14].u;
SET64(31, 0x1c999c); c->f[20].u = c->f[15].u; MOD_F_001EBD70(c);
wr16(c, (RW(17) + 652), (u16)RW(18));
wr32(c, (RW(17) + 640), c->f[23].u);
SET64(18, RD(0) + RD(0));
wr32(c, (RW(17) + 644), c->f[22].u);
wr32(c, (RW(17) + 636), c->f[21].u);
wr32(c, (RW(17) + 648), c->f[20].u);
SET64(19, rd16(c, (RW(17) + 652)));
SET32(2, RW(19) << 1);
SET32(2, RW(2) + RW(19));
SET32(2, RW(2) << 4);
SET64(31, 0x1c99cc); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(20, RD(2) + RD(0)); if (t) goto L_001C99F8; }
SET64(5, (s64)(s32)0x1d0000);
SET64(8, RD(19) + RD(0));
SET32(18, RW(0) + 1);
SET64(4, RD(20) + RD(0));
SET32(5, RW(5) + -25408);
SET64(6, RD(0) + RD(0));
SET64(31, 0x1c99f4); SET32(7, RW(0) + 48); MOD_F_00102580(c);
SET64(20, RD(2) + RD(0));
L_001C99F8:;
SET32(4, RW(0) + 144);
SET64(31, 0x1c9a04); wr32(c, (RW(17) + 624), RW(20)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_001C9A18; }
SET64(5, rd16(c, (RW(17) + 652)));
SET64(31, 0x1c9a18); SET64(4, RD(18) + RD(0)); MOD_F_002B8170(c);
L_001C9A18:;
wr32(c, (RW(17) + 628), RW(18));
SET64(4, RD(18) + RD(0));
SET64(25, (s32)rd32(c, (RW(18) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1c9a30); SET32(5, RW(0) + 88); rt_call(c, t); }
SET64(2, rd16(c, (RW(17) + 652)));
{ int t = RSD(2) <= 0; SET64(19, RD(0) + RD(0)); if (t) goto L_001C9C28; }
SET64(18, RD(0) + RD(0));
L_001C9A40:;
SET64(31, 0x1c9a48);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001C9A5C; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001C9A74;
L_001C9A5C:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001C9A74:;
SET64(2, (s64)(s32)0x4f800000);
SET64(3, (s64)(s32)0x40000000);
c->f[0].u = RW(2);
c->f[2].f = fpu_div(F(1), F(0));
SET64(2, (s32)rd32(c, (RW(17) + 624)));
SET32(2, RW(2) + RW(18));
c->f[1].u = RW(3);
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(1));
c->f[0].u = rd32(c, (RW(17) + 640));
c->f[1].f = fpu(c->facc + F(1) * F(2));
c->f[0].f = fpu(F(0) * F(1));
SET64(31, 0x1c9ab4); wr32(c, (RW(2) + 32), c->f[0].u); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001C9AC8; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001C9AE0;
L_001C9AC8:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001C9AE0:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0xbd230000);
c->f[0].u = RW(3);
SET64(4, RD(2) | 0xd70a);
c->f[3].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0xbca30000);
SET64(3, RD(2) | 0xd70a);
SET64(2, (s32)rd32(c, (RW(17) + 624)));
SET32(2, RW(2) + RW(18));
c->f[1].u = RW(3);
c->f[0].u = RW(0);
c->f[2].u = RW(4);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(2) * F(3));
SET64(31, 0x1c9b20); wr32(c, (RW(2) + 28), c->f[0].u); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001C9B34; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001C9B4C;
L_001C9B34:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001C9B4C:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3dcc0000);
c->f[0].u = RW(3);
SET64(4, RD(2) | 0xcccc);
c->f[3].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x3e990000);
SET64(3, RD(2) | 0x999a);
SET64(5, RD(19) + RD(0));
SET64(2, (s32)rd32(c, (RW(17) + 624)));
SET32(6, RW(29) + 128);
SET32(2, RW(2) + RW(18));
c->f[1].u = RW(3);
c->f[0].u = RW(0);
c->f[2].u = RW(4);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(2) * F(3));
wr32(c, (RW(2) + 16), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(17) + 628)));
SET64(31, 0x1c9b9c); SET32(4, RW(2) + 112); MOD_F_002B8840(c);
SET32(2, RW(0) + 128);
wr8(c, (RW(29) + 143), (u8)RW(0));
wr8(c, (RW(29) + 140), (u8)RW(2));
SET64(5, RD(19) + RD(0));
wr8(c, (RW(29) + 141), (u8)RW(2));
SET32(6, RW(29) + 140);
wr8(c, (RW(29) + 142), (u8)RW(2));
SET64(2, (s32)rd32(c, (RW(17) + 628)));
SET64(31, 0x1c9bc4); SET32(4, RW(2) + 112); MOD_F_002B8720(c);
SET64(2, (s32)rd32(c, (RW(17) + 624)));
SET64(5, RD(19) + RD(0));
SET32(6, RW(29) + 120);
SET32(2, RW(2) + RW(18));
c->f[0].u = rd32(c, (RW(2) + 32));
wr32(c, (RW(29) + 120), c->f[0].u);
wr32(c, (RW(29) + 124), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(17) + 628)));
SET64(31, 0x1c9bec); SET32(4, RW(2) + 112); MOD_F_002B8580(c);
SET64(2, (s32)rd32(c, (RW(17) + 628)));
SET64(5, RD(19) + RD(0));
SET64(6, RD(16) + RD(0));
SET64(31, 0x1c9c00); SET32(4, RW(2) + 112); MOD_F_002B84B0(c);
SET64(2, (s32)rd32(c, (RW(17) + 628)));
SET64(5, RD(19) + RD(0));
SET32(6, RW(28) + -32040);
SET64(31, 0x1c9c14); SET32(4, RW(2) + 112); MOD_F_002B83C0(c);
SET64(2, rd16(c, (RW(17) + 652)));
SET32(19, RW(19) + 1);
SET64(2, RSD(19) < RSD(2));
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 48); if (t) { POLL(); goto L_001C9A40; } }
L_001C9C28:;
SET64(5, (s32)rd32(c, (RW(17) + 628)));
SET64(31, 0x1c9c34); SET64(4, (s32)rd32(c, (RW(17) + 616))); MOD_F_002A2480(c);
SET64(31, rd64(c, (RW(29) + 96)));
c->f[23].u = rd32(c, (RW(29) + 12));
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
c->f[22].u = rd32(c, (RW(29) + 8));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
MOD_F_001C9C70(c); return;
}

void MOD_F_001C9C70(Ctx *c) { /* func_001C9C70 */
ENTER(0x1c9c70);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
if (RD(16) == RD(0)) { SET64(2, RD(16) + RD(0)); goto L_001C9CA4; }
SET64(2, RD(5) << 48);
SET64(2, RSD(2) >> 48);
{ int t = RSD(2) <= 0;  if (t) goto L_001C9CA0; }
SET64(31, 0x1c9ca0);  MOD_F_001004B0(c);
L_001C9CA0:;
SET64(2, RD(16) + RD(0));
L_001C9CA4:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001C9CC0(c); return;
}

void MOD_F_001C9CC0(Ctx *c) { /* func_001C9CC0 */
ENTER(0x1c9cc0);
wr32(c, (RW(4) + 0), RW(0));
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(4) + 4), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 12), RW(3));
wr32(c, (RW(4) + 16), RW(0));
wr32(c, (RW(4) + 20), RW(0));
wr32(c, (RW(4) + 24), RW(0));
wr32(c, (RW(4) + 28), RW(0));
wr32(c, (RW(4) + 32), RW(3));
wr8(c, (RW(4) + 36), (u8)RW(0)); return;
MOD_F_001C9D00(c); return;
}

void MOD_F_001C9D00(Ctx *c) { /* func_001C9D00 */
ENTER(0x1c9d00);
SET32(29, RW(29) + -144);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
wr32(c, (RW(29) + 4), c->f[21].u);
SET64(16, RD(6) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(3, rd8(c, (RW(4) + 36)));
c->f[21].u = c->f[12].u;
{ int t = RD(3) == RD(0); c->f[20].u = c->f[13].u; if (t) goto L_001C9FA4; }
c->f[0].u = rd32(c, (RW(18) + 24));
c->f[0].f = fpu(F(0) + F(21));
wr32(c, (RW(18) + 24), c->f[0].u);
c->f[2].u = rd32(c, (RW(18) + 20));
c->f[1].u = rd32(c, (RW(18) + 24));
c->fcc = F(1) < F(2);
if (c->fcc) { SET64(2, (s64)(s32)0x3ecc0000); goto L_001C9DCC; }
wr32(c, (RW(18) + 24), c->f[2].u);
SET64(2, (s64)(s32)0x3f800000);
wr8(c, (RW(18) + 36), (u8)RW(0));
SET32(4, RW(29) + 120);
wr32(c, (RW(29) + 92), RW(2));
SET32(5, RW(29) + 80);
wr32(c, (RW(29) + 80), RW(0));
wr32(c, (RW(29) + 84), RW(0));
SET64(31, 0x1c9d80); wr32(c, (RW(29) + 88), RW(0)); MOD_F_001CA080(c);
SET32(4, RW(17) + 112);
SET64(5, RD(16) + RD(0));
SET64(31, 0x1c9d90); SET32(6, RW(29) + 120); MOD_F_002B8840(c);
SET32(2, RW(0) + 128);
SET32(4, RW(17) + 112);
wr8(c, (RW(29) + 136), (u8)RW(2));
SET64(5, RD(16) + RD(0));
wr8(c, (RW(29) + 137), (u8)RW(2));
SET32(6, RW(29) + 136);
wr8(c, (RW(29) + 138), (u8)RW(2));
SET64(31, 0x1c9db4); wr8(c, (RW(29) + 139), (u8)RW(0)); MOD_F_002B8720(c);
SET32(4, RW(17) + 112);
SET64(5, RD(16) + RD(0));
SET64(31, 0x1c9dc4); SET32(6, RW(28) + -32032); MOD_F_002B83C0(c);
SET64(31, rd64(c, (RW(29) + 64))); goto L_001C9FA8;
L_001C9DCC:;
SET32(3, RW(0) + 128);
SET64(2, RD(2) | 0xcccd);
wr8(c, (RW(29) + 143), (u8)RW(0));
c->f[0].u = RW(2);
wr8(c, (RW(29) + 140), (u8)RW(3));
c->f[0].f = fpu(F(0) * F(2));
wr8(c, (RW(29) + 141), (u8)RW(3));
c->fcc = F(1) < F(0);
{ int t = !c->fcc; wr8(c, (RW(29) + 142), (u8)RW(3)); if (t) goto L_001C9E58; }
c->f[1].f = fpu_div(F(1), F(0));
SET64(3, (s64)(s32)0x43000000);
SET64(2, (s64)(s32)0x4f000000);
c->f[2].u = rd32(c, (RW(18) + 16));
c->f[3].u = RW(3);
c->f[0].u = RW(2);
c->f[2].f = fpu(F(3) * F(2));
c->f[1].f = fpu(F(2) * F(1));
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_001C9E38; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001C9E50;
L_001C9E38:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001C9E50:;
wr8(c, (RW(29) + 143), (u8)RW(3)); goto L_001C9EE8;
L_001C9E58:;
c->fcc = F(1) < F(2);
if (!c->fcc) { wr8(c, (RW(29) + 143), (u8)RW(0)); goto L_001C9EE8; }
c->f[1].f = fpu(F(1) - F(0));
SET64(2, (s64)(s32)0x3f190000);
SET64(5, RD(2) | 0x999a);
SET64(4, (s64)(s32)0x3f800000);
SET64(3, (s64)(s32)0x43000000);
SET64(2, (s64)(s32)0x4f000000);
c->f[0].u = RW(5);
c->f[0].f = fpu(F(0) * F(2));
c->f[1].f = fpu_div(F(1), F(0));
c->f[0].u = RW(4);
c->f[3].f = fpu(F(0) - F(1));
c->f[1].u = rd32(c, (RW(18) + 16));
c->f[2].u = RW(3);
c->f[0].u = RW(2);
c->f[1].f = fpu(F(2) * F(1));
c->f[1].f = fpu(F(1) * F(3));
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_001C9ECC; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001C9EE4;
L_001C9ECC:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001C9EE4:;
wr8(c, (RW(29) + 143), (u8)RW(3));
L_001C9EE8:;
SET32(4, RW(17) + 112);
SET64(5, RD(16) + RD(0));
SET64(31, 0x1c9ef8); SET32(6, RW(29) + 140); MOD_F_002B8720(c);
SET64(2, (s64)(s32)0x3b030000);
SET32(4, RW(29) + 104);
SET64(2, RD(2) | 0x126f);
SET64(5, RD(18) + RD(0));
c->f[0].u = RW(2);
c->f[1].f = fpu(F(0) * F(20));
c->f[0].u = rd32(c, (RW(18) + 4));
c->f[3].u = rd32(c, (RW(18) + 28));
c->f[2].u = RW(0);
c->facc = fpu(F(2) + F(0));
c->f[0].f = fpu(c->facc + F(3) * F(21));
wr32(c, (RW(18) + 4), c->f[0].u);
c->f[0].u = rd32(c, (RW(18) + 28));
c->facc = fpu(F(2) + F(0));
c->f[0].f = fpu(c->facc - F(1) * F(21));
SET64(31, 0x1c9f44); wr32(c, (RW(18) + 28), c->f[0].u); MOD_F_001CA080(c);
SET32(4, RW(17) + 112);
SET64(5, RD(16) + RD(0));
SET64(31, 0x1c9f54); SET32(6, RW(29) + 104); MOD_F_002B8840(c);
c->f[1].u = rd32(c, (RW(18) + 24));
SET64(2, (s64)(s32)0x40000000);
c->f[2].u = RW(2);
SET32(4, RW(17) + 112);
c->f[3].u = rd32(c, (RW(18) + 20));
SET64(5, RD(16) + RD(0));
c->f[1].f = fpu_div(F(1), F(2));
SET32(6, RW(29) + 96);
c->f[1].f = fpu(F(3) - F(1));
c->f[0].u = rd32(c, (RW(18) + 32));
c->f[0].f = fpu(F(0) * F(1));
c->f[0].f = fpu_div(F(0), F(3));
wr32(c, (RW(29) + 96), c->f[0].u);
SET64(31, 0x1c9f94); wr32(c, (RW(29) + 100), c->f[0].u); MOD_F_002B8580(c);
SET32(4, RW(17) + 112);
SET64(5, RD(16) + RD(0));
SET64(31, 0x1c9fa4); SET32(6, RW(28) + -32028); MOD_F_002B83C0(c);
L_001C9FA4:;
SET64(31, rd64(c, (RW(29) + 64)));
L_001C9FA8:;
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
MOD_F_001C9FD0(c); return;
}

void MOD_F_001C9FD0(Ctx *c) { /* func_001C9FD0 */
ENTER(0x1c9fd0);
SET32(29, RW(29) + -48);
SET32(2, RW(0) + 1);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(4) + RD(0));
wr8(c, (RW(4) + 36), (u8)RW(2));
c->f[20].u = c->f[13].u;
wr32(c, (RW(4) + 24), c->f[12].u);
rd128(c, (RW(5) + 0) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 0) & ~15u, &c->r[2]);
SET64(31, 0x1ca004); wr32(c, (RW(4) + 28), RW(0)); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(4, RW(2) >> 1); goto L_001CA018; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CA030;
L_001CA018:;
SET64(3, RD(2) & 0x1);
SET64(4, RD(4) | RD(3));
c->f[0].u = RW(4);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CA030:;
SET64(4, (s64)(s32)0x4f800000);
SET64(3, (s64)(s32)0x3e4c0000);
c->f[0].u = RW(4);
c->f[3].f = fpu_div(F(1), F(0));
SET64(4, RD(3) | 0xcccc);
SET64(3, (s64)(s32)0x3f4c0000);
SET64(3, RD(3) | 0xcccd);
c->f[1].u = RW(3);
c->f[0].u = RW(0);
c->f[2].u = RW(4);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(2) * F(3));
c->f[0].f = fpu(F(20) * F(0));
wr32(c, (RW(16) + 20), c->f[0].u);
SET64(31, rd64(c, (RW(29) + 32)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_001CA080(Ctx *c) { /* func_001CA080 */
ENTER(0x1ca080);
c->f[2].u = rd32(c, (RW(5) + 0));
c->f[1].u = rd32(c, (RW(5) + 4));
c->f[0].u = rd32(c, (RW(5) + 8));
wr32(c, (RW(4) + 0), c->f[2].u);
wr32(c, (RW(4) + 4), c->f[1].u);
wr32(c, (RW(4) + 8), c->f[0].u); return;
MOD_F_001CA0A0(c); return;
}

void MOD_F_001CA0A0(Ctx *c) { /* func_001CA0A0 */
ENTER(0x1ca0a0);
SET32(4, RW(4) + -144); { MOD_F_001D7E20(c); return; }
MOD_F_001CA0B0(c); return;
}

void MOD_F_001CA0B0(Ctx *c) { /* func_001CA0B0 */
ENTER(0x1ca0b0);
SET32(4, RW(4) + -176); { MOD_F_001ED110(c); return; }
MOD_F_001CA0C0(c); return;
}

void MOD_F_001CA0C0(Ctx *c) { /* func_001CA0C0 */
ENTER(0x1ca0c0);
SET32(4, RW(4) + -688); { MOD_F_001D7E20(c); return; }
MOD_F_001CA0D0(c); return;
}

void MOD_F_001CA0D0(Ctx *c) { /* func_001CA0D0 */
ENTER(0x1ca0d0);
SET32(4, RW(4) + -160); { MOD_F_001C9020(c); return; }
MOD_F_001CA0E0(c); return;
}

void MOD_F_001CA0E0(Ctx *c) { /* func_001CA0E0 */
ENTER(0x1ca0e0);
SET32(4, RW(4) + -160); { MOD_F_001C9200(c); return; }
MOD_F_001CA0F0(c); return;
}

void MOD_F_001CA0F0(Ctx *c) { /* func_001CA0F0 */
ENTER(0x1ca0f0);
SET32(4, RW(4) + -160); { MOD_F_001C8F80(c); return; }
MOD_F_001CA100(c); return;
}

void MOD_F_001CA100(Ctx *c) { /* func_001CA100 */
ENTER(0x1ca100);
SET32(4, RW(4) + -96); { MOD_F_001C8DC0(c); return; }
MOD_F_001CA110(c); return;
}

void MOD_F_001CA110(Ctx *c) { /* func_001CA110 */
ENTER(0x1ca110);
SET32(4, RW(4) + -144); { MOD_F_001EBB40(c); return; }
MOD_F_001CA120(c); return;
}

void MOD_F_001CA120(Ctx *c) { /* func_001CA120 */
ENTER(0x1ca120);
SET32(4, RW(4) + -144); { MOD_F_001C93E0(c); return; }
MOD_F_001CA130(c); return;
}

void MOD_F_001CA130(Ctx *c) { /* func_001CA130 */
ENTER(0x1ca130);
SET32(4, RW(4) + -144); { MOD_F_001C8DC0(c); return; }
MOD_F_001CA140(c); return;
}

void MOD_F_001CA140(Ctx *c) { /* func_001CA140 */
ENTER(0x1ca140);
SET32(4, RW(4) + -176); { MOD_F_001EB9E0(c); return; }
MOD_F_001CA150(c); return;
}

void MOD_F_001CA150(Ctx *c) { /* func_001CA150 */
ENTER(0x1ca150);
SET32(4, RW(4) + -176); { MOD_F_001C8DC0(c); return; }
MOD_F_001CA160(c); return;
}

void MOD_F_001CA160(Ctx *c) { /* func_001CA160 */
ENTER(0x1ca160);
SET32(4, RW(4) + -496); { MOD_F_001C8DC0(c); return; }
MOD_F_001CA170(c); return;
}

void MOD_F_001CA170(Ctx *c) { /* func_001CA170 */
ENTER(0x1ca170);
SET32(4, RW(4) + -160); { MOD_F_001C8220(c); return; }
MOD_F_001CA180(c); return;
}

void MOD_F_001CA180(Ctx *c) { /* func_001CA180 */
ENTER(0x1ca180);
SET64(2, (s64)(s32)0x3f0000);
SET32(3, RW(4) << 2);
SET32(2, RW(2) + -32448);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0))); return;
MOD_F_001CA1A0(c); return;
}

void MOD_F_001CA1A0(Ctx *c) { /* func_001CA1A0 */
ENTER(0x1ca1a0);
SET64(2, RD(4) & 0xffff);
SET32(3, RW(0) + 40);
if (RD(2) == RD(3)) { SET64(2, RD(0) + (s64)30); goto L_001CA2F4; }
SET32(3, RW(0) + 39);
if (RD(2) == RD(3)) { SET64(2, RD(0) + (s64)28); goto L_001CA2F4; }
SET32(3, RW(0) + 38);
if (RD(2) == RD(3)) { SET64(2, RD(0) + (s64)27); goto L_001CA2F4; }
SET32(3, RW(0) + 37);
if (RD(2) == RD(3)) { SET64(2, RD(0) + (s64)29); goto L_001CA2F4; }
SET32(3, RW(0) + 36);
if (RD(2) == RD(3)) { SET64(2, RD(0) + (s64)21); goto L_001CA2F4; }
SET32(3, RW(0) + 48);
if (RD(2) == RD(3)) { SET64(2, RD(0) + (s64)4); goto L_001CA2F4; }
SET32(3, RW(0) + 14);
{ int t = RD(2) == RD(3);  if (t) goto L_001CA2F0; }
SET32(3, RW(0) + 9);
{ int t = RD(2) == RD(3);  if (t) goto L_001CA2F0; }
SET32(3, RW(0) + 47);
if (RD(2) == RD(3)) { SET64(2, RD(0) + (s64)3); goto L_001CA2F4; }
SET32(3, RW(0) + 13);
{ int t = RD(2) == RD(3);  if (t) goto L_001CA2E4; }
SET32(3, RW(0) + 8);
{ int t = RD(2) == RD(3);  if (t) goto L_001CA2E4; }
SET32(3, RW(0) + 17);
if (RD(2) == RD(3)) { SET64(2, RD(0) + (s64)2); goto L_001CA2F4; }
SET32(3, RW(0) + 46);
{ int t = RD(2) == RD(3);  if (t) goto L_001CA2D8; }
SET32(3, RW(0) + 12);
{ int t = RD(2) == RD(3);  if (t) goto L_001CA2D8; }
SET32(3, RW(0) + 7);
{ int t = RD(2) == RD(3);  if (t) goto L_001CA2D8; }
SET32(3, RW(0) + 16);
if (RD(2) == RD(3)) { SET64(2, RD(0) + (s64)1); goto L_001CA2F4; }
SET32(3, RW(0) + 45);
{ int t = RD(2) == RD(3);  if (t) goto L_001CA2CC; }
SET32(3, RW(0) + 11);
{ int t = RD(2) == RD(3);  if (t) goto L_001CA2CC; }
SET32(3, RW(0) + 6);
{ int t = RD(2) == RD(3);  if (t) goto L_001CA2CC; }
SET32(3, RW(0) + 15);
if (RD(2) == RD(3)) { SET64(2, RD(0) + RD(0)); goto L_001CA2F4; }
SET32(3, RW(0) + 44);
{ int t = RD(2) == RD(3);  if (t) goto L_001CA2C0; }
SET32(3, RW(0) + 10);
{ int t = RD(2) == RD(3);  if (t) goto L_001CA2C0; }
SET32(3, RW(0) + 5);
{ int t = RD(2) == RD(3);  if (t) goto L_001CA2C0; }
 goto L_001CA2F4;
L_001CA2C0:;
SET64(2, RD(0) + RD(0));
 goto L_001CA2F4;
L_001CA2CC:;
SET64(2, RD(0) + (s64)1);
 goto L_001CA2F4;
L_001CA2D8:;
SET64(2, RD(0) + (s64)2);
 goto L_001CA2F4;
L_001CA2E4:;
SET64(2, RD(0) + (s64)3);
 goto L_001CA2F4;
L_001CA2F0:;
SET64(2, RD(0) + (s64)4);
L_001CA2F4:;
 return;
MOD_F_001CA300(c); return;
}

void MOD_F_001CA300(Ctx *c) { /* func_001CA300 */
ENTER(0x1ca300);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 16)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 16), RW(0)); goto L_001CA330; }
SET64(25, (s32)rd32(c, (RW(4) + 32)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x1ca32c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 16), RW(0));
L_001CA330:;
wr32(c, (RW(16) + 0), RW(0));
wr32(c, (RW(16) + 4), RW(0));
wr32(c, (RW(16) + 8), RW(0));
wr32(c, (RW(16) + 12), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_001CA350(Ctx *c) { /* func_001CA350 */
ENTER(0x1ca350);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
if (RD(4) == RD(0)) { SET64(31, rd64(c, (RW(29) + 16))); goto L_001CA4EC; }
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 80), RW(0));
wr32(c, (RW(29) + 84), RW(0));
c->f[2].u = RW(0);
wr32(c, (RW(29) + 92), RW(3));
wr32(c, (RW(29) + 88), RW(0));
c->f[0].u = rd32(c, (RW(4) + 4));
c->f[1].u = rd32(c, (RW(16) + 20));
c->fcc = F(1) < F(0);
if (!c->fcc) { SET64(3, (s32)rd32(c, (RW(16) + 0))); goto L_001CA3B8; }
c->f[0].u = rd32(c, (RW(5) + 0));
SET64(3, (s64)(s32)0x3f000000);
c->facc = fpu(F(2) + F(1));
c->f[1].u = RW(3);
c->f[0].f = fpu(c->facc + F(1) * F(0));
wr32(c, (RW(16) + 20), c->f[0].u);
SET64(3, (s32)rd32(c, (RW(16) + 0)));
L_001CA3B8:;
SET64(3, rd16(c, (RW(3) + 10)));
if (RD(3) == RD(0)) { SET64(5, (s32)rd32(c, (RW(16) + 0))); goto L_001CA400; }
SET64(2, RD(3) & 0xffff);
SET32(4, RW(29) + 64);
wr32(c, (RW(29) + 108), RW(2));
SET32(6, RW(29) + 108);
SET64(5, (s32)rd32(c, (RW(16) + 4)));
SET64(31, 0x1ca3e0); SET32(7, RW(16) + 20); MOD_F_0015CAF0(c);
rd128(c, (RW(29) + 64) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[2]);
SET64(4, (s32)rd32(c, (RW(16) + 16)));
SET64(25, (s32)rd32(c, (RW(4) + 32)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x1ca3fc); SET32(5, RW(29) + 80); rt_call(c, t); }
SET64(5, (s32)rd32(c, (RW(16) + 0)));
L_001CA400:;
if (RD(5) == RD(0)) { SET64(4, RD(0) + RD(0)); goto L_001CA40C; }
SET64(4, rd16(c, (RW(5) + 8)));
L_001CA40C:;
SET32(3, RW(0) + 1);
if (RD(4) == RD(3)) { SET64(3, rd16(c, (RW(5) + 12))); goto L_001CA498; }
SET32(3, RW(0) + 3);
if (RD(4) == RD(3)) { SET64(3, rd16(c, (RW(5) + 12))); goto L_001CA42C; }
 goto L_001CA4E8;
L_001CA42C:;
if (RD(3) == RD(0)) { SET64(3, (s32)rd32(c, (RW(16) + 0))); goto L_001CA464; }
SET64(2, RD(3) & 0xffff);
SET32(4, RW(29) + 48);
wr32(c, (RW(29) + 104), RW(2));
SET32(6, RW(29) + 104);
SET64(5, (s32)rd32(c, (RW(16) + 8)));
SET64(31, 0x1ca450); SET32(7, RW(16) + 20); MOD_F_0015CAF0(c);
rd128(c, (RW(29) + 48) & ~15u, &c->r[4]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[4]);
SET64(3, (s32)rd32(c, (RW(16) + 16)));
wr128(c, (RW(3) + 48) & ~15u, &c->r[4]);
SET64(3, (s32)rd32(c, (RW(16) + 0)));
L_001CA464:;
SET64(3, rd16(c, (RW(3) + 14)));
SET64(1, RSD(3) < (s64)3);
{ int t = RD(1) != RD(0);  if (t) goto L_001CA4E8; }
wr32(c, (RW(29) + 100), RW(3));
SET32(5, RW(29) + 100);
SET64(4, (s32)rd32(c, (RW(16) + 12)));
SET32(6, RW(16) + 20);
SET64(31, 0x1ca48c); SET32(7, RW(0) + 1); MOD_F_0015C770(c);
SET64(3, (s32)rd32(c, (RW(16) + 16)));
wr32(c, (RW(3) + 64), c->f[0].u); goto L_001CA4E8;
L_001CA498:;
{ int t = RD(3) == RD(0);  if (t) goto L_001CA4E8; }
SET64(2, RD(3) & 0xffff);
SET32(4, RW(29) + 32);
wr32(c, (RW(29) + 96), RW(2));
SET32(6, RW(29) + 96);
SET64(5, (s32)rd32(c, (RW(16) + 8)));
SET64(31, 0x1ca4bc); SET32(7, RW(16) + 20); MOD_F_0015CAF0(c);
rd128(c, (RW(29) + 32) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[3]);
SET64(3, rd8(c, (RW(16) + 24)));
if (RD(3) == RD(0)) { SET64(3, (s32)rd32(c, (RW(16) + 16))); goto L_001CA4E0; }
c->f[0].u = rd32(c, (RW(29) + 88));
c->f[0].u = c->f[0].u ^ 0x80000000u;
wr32(c, (RW(29) + 88), c->f[0].u);
SET64(3, (s32)rd32(c, (RW(16) + 16)));
L_001CA4E0:;
rd128(c, (RW(29) + 80) & ~15u, &c->r[4]);
wr128(c, (RW(3) + 48) & ~15u, &c->r[4]);
L_001CA4E8:;
SET64(31, rd64(c, (RW(29) + 16)));
L_001CA4EC:;
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_001CA500(c); return;
}

void MOD_F_001CA500(Ctx *c) { /* func_001CA500 */
ENTER(0x1ca500);
rd128(c, (RW(5) + 0) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 0) & ~15u, &c->r[3]); return;
MOD_F_001CA510(c); return;
}

void MOD_F_001CA510(Ctx *c) { /* func_001CA510 */
ENTER(0x1ca510);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr32(c, (RW(4) + 0), RW(5));
{ int t = RD(5) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_001CA5C4; }
SET64(2, (s64)(s32)0x3f0000);
SET64(3, (s64)(s32)0x3f0000);
c->f[1].u = rd32(c, (RW(2) + -32096));
c->f[0].u = rd32(c, (RW(3) + -32092));
SET64(2, (s64)(s32)0x3f0000);
c->f[2].u = rd32(c, (RW(2) + -32088));
SET64(3, (s64)(s32)0x3f0000);
wr32(c, (RW(29) + 32), c->f[1].u);
wr32(c, (RW(29) + 36), c->f[0].u);
SET64(2, (s64)(s32)0x3f0000);
c->f[1].u = rd32(c, (RW(3) + -32084));
wr32(c, (RW(29) + 40), c->f[2].u);
c->f[0].u = rd32(c, (RW(2) + -32080));
wr32(c, (RW(29) + 44), c->f[1].u);
{ int t = RD(5) == RD(0); wr32(c, (RW(29) + 48), c->f[0].u); if (t) goto L_001CA570; }
SET64(2, rd16(c, (RW(5) + 8))); goto L_001CA574;
L_001CA570:;
SET64(2, RD(0) + RD(0));
L_001CA574:;
SET32(2, RW(2) << 2);
SET64(4, RD(5) + RD(0));
SET32(2, RW(2) + RW(29));
SET64(2, (s32)rd32(c, (RW(2) + 32)));
SET32(2, RW(2) + 32);
SET32(3, RW(5) + RW(2));
wr32(c, (RW(16) + 4), RW(3));
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET64(2, rd16(c, (RW(2) + 10)));
SET32(2, RW(2) << 4);
SET32(3, RW(3) + RW(2));
wr32(c, (RW(16) + 8), RW(3));
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET64(2, rd16(c, (RW(2) + 12)));
SET32(2, RW(2) << 4);
SET32(2, RW(3) + RW(2));
SET64(31, 0x1ca5bc); wr32(c, (RW(16) + 12), RW(2)); MOD_F_001CA600(c);
wr32(c, (RW(16) + 16), RW(2));
wr32(c, (RW(16) + 20), RW(0));
L_001CA5C4:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_001CA5E0(c); return;
}

void MOD_F_001CA5E0(Ctx *c) { /* func_001CA5E0 */
ENTER(0x1ca5e0);
wr32(c, (RW(4) + 0), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 4), RW(0));
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 12), RW(0));
wr32(c, (RW(4) + 16), RW(0));
wr8(c, (RW(4) + 24), (u8)RW(0)); return;
}

void MOD_F_001CA600(Ctx *c) { /* func_001CA600 */
ENTER(0x1ca600);
SET32(29, RW(29) + -96);
SET32(2, RW(0) + 4);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, rd16(c, (RW(4) + 8)));
{ int t = RD(3) != RD(2); SET64(16, RD(4) + RD(0)); if (t) goto L_001CA670; }
SET64(31, 0x1ca628); SET32(4, RW(0) + 48); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_001CA668; }
c->f[2].u = rd32(c, (RW(16) + 24));
SET64(2, (s64)(s32)0x3f800000);
c->f[1].u = rd32(c, (RW(16) + 20));
SET64(4, RD(17) + RD(0));
c->f[0].u = rd32(c, (RW(16) + 16));
SET32(5, RW(29) + 80);
wr32(c, (RW(29) + 80), c->f[0].u);
wr32(c, (RW(29) + 92), RW(2));
wr32(c, (RW(29) + 84), c->f[1].u);
SET64(31, 0x1ca65c); wr32(c, (RW(29) + 88), c->f[2].u); MOD_F_002B2D90(c);
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -22656);
wr32(c, (RW(17) + 32), RW(2));
L_001CA668:;
SET64(2, RD(17) + RD(0)); goto L_001CA730;
L_001CA670:;
SET32(2, RW(0) + 1);
if (RD(3) != RD(2)) { SET32(2, RW(0) + 3); goto L_001CA6D0; }
SET32(4, RW(0) + 64);
SET64(31, 0x1ca688); SET32(16, RW(16) + 32); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_001CA6C8; }
c->f[2].u = rd32(c, (RW(16) + 8));
SET64(4, RD(17) + RD(0));
c->f[1].u = rd32(c, (RW(16) + 4));
SET32(5, RW(29) + 64);
c->f[0].u = rd32(c, (RW(16) + 0));
SET32(6, RW(16) + 16);
wr32(c, (RW(29) + 64), c->f[0].u);
wr32(c, (RW(29) + 76), RW(0));
wr32(c, (RW(29) + 68), c->f[1].u);
SET64(31, 0x1ca6bc); wr32(c, (RW(29) + 72), c->f[2].u); MOD_F_002B2CD0(c);
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -22720);
wr32(c, (RW(17) + 32), RW(2));
L_001CA6C8:;
SET64(2, RD(17) + RD(0)); goto L_001CA730;
L_001CA6D0:;
if (RD(3) != RD(2)) { SET64(2, RD(0) + RD(0)); goto L_001CA730; }
SET32(4, RW(0) + 80);
SET64(31, 0x1ca6e4); SET32(16, RW(16) + 32); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_001CA72C; }
c->f[2].u = rd32(c, (RW(16) + 8));
SET64(2, (s64)(s32)0x41200000);
c->f[1].u = rd32(c, (RW(16) + 4));
SET64(4, RD(17) + RD(0));
c->f[0].u = rd32(c, (RW(16) + 0));
SET32(5, RW(29) + 48);
c->f[12].u = RW(2);
SET32(6, RW(16) + 16);
wr32(c, (RW(29) + 48), c->f[0].u);
wr32(c, (RW(29) + 60), RW(0));
wr32(c, (RW(29) + 52), c->f[1].u);
SET64(31, 0x1ca720); wr32(c, (RW(29) + 56), c->f[2].u); MOD_F_002B2EC0(c);
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -22688);
wr32(c, (RW(17) + 32), RW(2));
L_001CA72C:;
SET64(2, RD(17) + RD(0));
L_001CA730:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_001CA750(c); return;
}

void MOD_F_001CA750(Ctx *c) { /* func_001CA750 */
ENTER(0x1ca750);
SET64(3, RD(5) & 0xff);
wr32(c, (RW(4) + 224), RW(3)); return;
MOD_F_001CA760(c); return;
}

void MOD_F_001CA760(Ctx *c) { /* func_001CA760 */
ENTER(0x1ca760);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x1ca770); SET64(4, (s32)rd32(c, (RW(4) + 0))); MOD_F_002AAB10(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_001CA780(c); return;
}

void MOD_F_001CA780(Ctx *c) { /* func_001CA780 */
ENTER(0x1ca780);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x1ca790); SET64(4, (s32)rd32(c, (RW(4) + 0))); MOD_F_002AAB80(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_001CA7A0(c); return;
}

void MOD_F_001CA7A0(Ctx *c) { /* func_001CA7A0 */
ENTER(0x1ca7a0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET64(31, 0x1ca7b4); SET64(6, (s32)rd32(c, (RW(4) + 16))); MOD_F_002AAD20(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_001CA7C0(Ctx *c) { /* func_001CA7C0 */
ENTER(0x1ca7c0);
SET32(29, RW(29) + -112);
SET64(2, (s64)(s32)0x3f0000);
wr64(c, (RW(29) + 96), RD(31));
SET32(2, RW(2) + -32064);
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
SET64(21, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(5) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(0) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(0) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(8, (s32)rd32(c, (RW(4) + 0)));
SET32(3, RW(8) + 1);
wr32(c, (RW(4) + 0), RW(3));
SET32(6, RW(3) + 1);
SET64(7, rd8(c, (RW(8) + 0)));
SET32(3, RW(6) + 1);
SET32(5, RW(3) + 1);
wr32(c, (RW(4) + 0), RW(6));
SET32(6, RW(7) << 8);
SET64(7, rd8(c, (RW(8) + 1)));
SET32(6, RW(7) + RW(6));
wr32(c, (RW(4) + 0), RW(3));
SET32(3, RW(6) << 2);
SET64(6, rd8(c, (RW(8) + 2)));
SET32(2, RW(2) + RW(3));
wr32(c, (RW(4) + 0), RW(5));
SET32(3, RW(6) << 8);
SET64(4, rd8(c, (RW(8) + 3)));
SET64(16, (s32)rd32(c, (RW(2) + 0)));
SET32(17, RW(4) + RW(3));
L_001CA848:;
SET64(4, RD(21) + RD(0));
SET64(31, 0x1ca854); SET64(5, RD(20) + RD(0)); MOD_F_001CAAC0(c);
{ int t = RD(2) == RD(0);  if (t) goto L_001CA880; }
{ int t = RD(19) != RD(0);  if (t) goto L_001CA868; }
SET64(19, RD(2) + RD(0));
L_001CA868:;
{ int t = RD(18) == RD(0);  if (t) goto L_001CA878; }
wr32(c, (RW(18) + 4), RW(2));
L_001CA878:;
SET64(18, RD(2) + RD(0)); { POLL(); goto L_001CA848; }
L_001CA880:;
SET64(31, 0x1ca888); SET32(4, RW(0) + 24); MOD_F_00100670(c);
if (RD(2) == RD(0)) { SET64(31, rd64(c, (RW(29) + 96))); goto L_001CA8C8; }
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -10800);
SET32(4, RW(4) + -13056);
wr32(c, (RW(2) + 8), RW(3));
wr32(c, (RW(2) + 0), RW(0));
SET32(3, RW(0) + 225);
wr32(c, (RW(2) + 4), RW(0));
wr32(c, (RW(2) + 8), RW(4));
wr32(c, (RW(2) + 12), RW(16));
wr32(c, (RW(2) + 16), RW(17));
wr32(c, (RW(2) + 20), RW(19));
wr32(c, (RW(2) + 0), RW(3));
SET64(31, rd64(c, (RW(29) + 96)));
L_001CA8C8:;
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_001CA8F0(c); return;
}

void MOD_F_001CA8F0(Ctx *c) { /* func_001CA8F0 */
ENTER(0x1ca8f0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 0)));
SET32(3, RW(2) + 1);
wr32(c, (RW(4) + 0), RW(3));
SET64(5, rd8(c, (RW(2) + 0)));
SET32(3, RW(3) + 1);
SET32(9, RW(3) + 1);
SET32(8, RW(9) + 1);
wr32(c, (RW(4) + 0), RW(3));
SET32(7, RW(8) + 1);
SET64(11, rd8(c, (RW(2) + 1)));
SET32(10, RW(5) << 8);
SET32(6, RW(7) + 1);
SET32(5, RW(6) + 1);
SET32(10, RW(11) + RW(10));
wr32(c, (RW(4) + 0), RW(9));
SET32(9, RW(10) << 8);
SET32(3, RW(5) + 1);
SET64(10, rd8(c, (RW(2) + 2)));
SET32(9, RW(10) + RW(9));
wr32(c, (RW(4) + 0), RW(8));
SET32(8, RW(9) << 8);
SET64(9, rd8(c, (RW(2) + 3)));
wr32(c, (RW(4) + 0), RW(7));
SET32(16, RW(9) + RW(8));
SET64(7, rd8(c, (RW(2) + 4)));
wr32(c, (RW(4) + 0), RW(6));
SET32(6, RW(7) << 8);
SET64(7, rd8(c, (RW(2) + 5)));
SET32(6, RW(7) + RW(6));
wr32(c, (RW(4) + 0), RW(5));
SET32(5, RW(6) << 8);
SET64(6, rd8(c, (RW(2) + 6)));
wr32(c, (RW(4) + 0), RW(3));
SET32(5, RW(6) + RW(5));
SET64(3, rd8(c, (RW(2) + 7)));
SET32(4, RW(0) + 16);
SET32(2, RW(5) << 8);
SET64(31, 0x1ca99c); SET32(17, RW(3) + RW(2)); MOD_F_00100670(c);
if (RD(2) == RD(0)) { SET64(31, rd64(c, (RW(29) + 32))); goto L_001CA9EC; }
c->f[0].u = RW(16);
SET64(3, (s64)(s32)0x4d0000);
c->f[1].f = (f32)(s32)c->f[0].u;
SET32(3, RW(3) + -10800);
wr32(c, (RW(2) + 8), RW(3));
SET64(4, (s64)(s32)0x4d0000);
wr32(c, (RW(2) + 0), RW(0));
SET32(4, RW(4) + -10720);
wr32(c, (RW(2) + 4), RW(0));
SET32(3, RW(0) + 194);
wr32(c, (RW(2) + 8), RW(4));
c->f[0].u = RW(17);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(2) + 12), c->f[0].u);
wr32(c, (RW(2) + 0), RW(3));
SET64(31, rd64(c, (RW(29) + 32)));
L_001CA9EC:;
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001CAA00(c); return;
}

void MOD_F_001CAA00(Ctx *c) { /* func_001CAA00 */
ENTER(0x1caa00);
SET64(2, (s32)rd32(c, (RW(4) + 12))); return;
MOD_F_001CAA10(c); return;
}

void MOD_F_001CAA10(Ctx *c) { /* func_001CAA10 */
ENTER(0x1caa10);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET32(2, RW(0) + 196);
c->f[0].u = RW(0);
if (RD(3) == RD(2)) { SET64(2, (s32)rd32(c, (RW(4) + 12))); goto L_001CAA40; }
SET32(2, RW(0) + 193);
if (RD(3) == RD(2)) { c->f[0].u = rd32(c, (RW(4) + 12)); goto L_001CAA38; }
 goto L_001CAA6C;
L_001CAA38:;
c->f[0].f = (f32)(s32)c->f[0].u; goto L_001CAA6C;
L_001CAA40:;
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CAA54; }
c->f[0].u = RW(2);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_001CAA6C;
L_001CAA54:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_001CAA6C:;
 return;
MOD_F_001CAA80(c); return;
}

void MOD_F_001CAA80(Ctx *c) { /* func_001CAA80 */
ENTER(0x1caa80);
SET64(5, (s32)rd32(c, (RW(4) + 0)));
SET32(3, RW(0) + 196);
{ int t = RD(5) == RD(3); SET64(2, RD(0) + RD(0)); if (t) goto L_001CAAB4; }
SET32(3, RW(0) + 194);
if (RD(5) == RD(3)) { c->f[0].u = rd32(c, (RW(4) + 12)); goto L_001CAAA4; }
 goto L_001CAAB8;
L_001CAAA4:;
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(2, (s32)c->f[0].u);
 goto L_001CAAB8;
L_001CAAB4:;
SET64(2, (s32)rd32(c, (RW(4) + 12)));
L_001CAAB8:;
 return;
}

void MOD_F_001CAAC0(Ctx *c) { /* func_001CAAC0 */
ENTER(0x1caac0);
SET32(29, RW(29) + -64);
SET32(2, RW(0) + 225);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(6, (s32)rd32(c, (RW(4) + 0)));
SET32(3, RW(6) + 1);
wr32(c, (RW(4) + 0), RW(3));
SET64(3, rd8(c, (RW(6) + 0)));
{ int t = RD(3) == RD(2); SET64(17, RD(5) + RD(0)); if (t) goto L_001CACCC; }
SET32(2, RW(0) + 196);
if (RD(3) == RD(2)) { SET64(7, (s32)rd32(c, (RW(18) + 0))); goto L_001CAC40; }
SET32(2, RW(0) + 195);
if (RD(3) == RD(2)) { SET32(4, RW(0) + 20); goto L_001CABD0; }
SET32(2, RW(0) + 194);
{ int t = RD(3) == RD(2);  if (t) goto L_001CABBC; }
SET32(2, RW(0) + 193);
if (RD(3) == RD(2)) { SET64(7, (s32)rd32(c, (RW(18) + 0))); goto L_001CAB30; }
SET64(2, RD(0) + RD(0)); goto L_001CACE0;
SET64(7, (s32)rd32(c, (RW(18) + 0)));
L_001CAB30:;
SET32(4, RW(0) + 16);
SET32(2, RW(7) + 1);
wr32(c, (RW(18) + 0), RW(2));
SET32(5, RW(2) + 1);
SET64(6, rd8(c, (RW(7) + 0)));
SET32(3, RW(5) + 1);
SET32(2, RW(3) + 1);
wr32(c, (RW(18) + 0), RW(5));
SET32(5, RW(6) << 8);
SET64(6, rd8(c, (RW(7) + 1)));
SET32(5, RW(6) + RW(5));
wr32(c, (RW(18) + 0), RW(3));
SET32(3, RW(5) << 8);
SET64(5, rd8(c, (RW(7) + 2)));
wr32(c, (RW(18) + 0), RW(2));
SET32(2, RW(5) + RW(3));
SET64(3, rd8(c, (RW(7) + 3)));
SET32(2, RW(2) << 8);
SET64(31, 0x1cab80); SET32(16, RW(3) + RW(2)); MOD_F_00100670(c);
if (RD(2) == RD(0)) { SET64(31, rd64(c, (RW(29) + 48))); goto L_001CACE4; }
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -10800);
SET32(4, RW(4) + -10752);
wr32(c, (RW(2) + 8), RW(3));
wr32(c, (RW(2) + 0), RW(0));
SET32(3, RW(0) + 193);
wr32(c, (RW(2) + 4), RW(0));
wr32(c, (RW(2) + 8), RW(4));
wr32(c, (RW(2) + 12), RW(16));
wr32(c, (RW(2) + 0), RW(3));
 goto L_001CACE0;
L_001CABBC:;
SET64(31, 0x1cabc4);  MOD_F_001CA8F0(c);
 goto L_001CACE0;
SET32(4, RW(0) + 20);
L_001CABD0:;
SET64(31, 0x1cabd8);  MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_001CAC1C; }
SET64(5, (s32)rd32(c, (RW(18) + 0)));
SET64(4, (s64)(s32)0x4d0000);
SET32(4, RW(4) + -10800);
SET64(3, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -10688);
SET32(2, RW(0) + 195);
wr32(c, (RW(16) + 8), RW(4));
wr32(c, (RW(16) + 0), RW(0));
wr32(c, (RW(16) + 4), RW(0));
wr32(c, (RW(16) + 8), RW(3));
wr32(c, (RW(16) + 16), RW(17));
wr32(c, (RW(16) + 0), RW(2));
SET64(31, 0x1cac18); SET64(4, (s32)rd32(c, (RW(16) + 16))); MOD_F_001CAD00(c);
wr32(c, (RW(16) + 12), RW(2));
L_001CAC1C:;
SET64(31, 0x1cac24); SET64(4, (s32)rd32(c, (RW(18) + 0))); MOD_F_0012A4D8(c);
SET64(3, (s32)rd32(c, (RW(18) + 0)));
SET32(4, RW(2) + 1);
SET64(2, RD(16) + RD(0));
SET32(3, RW(3) + RW(4));
wr32(c, (RW(18) + 0), RW(3)); goto L_001CACE0;
SET64(7, (s32)rd32(c, (RW(18) + 0)));
L_001CAC40:;
SET32(4, RW(0) + 16);
SET32(2, RW(7) + 1);
wr32(c, (RW(18) + 0), RW(2));
SET32(5, RW(2) + 1);
SET64(6, rd8(c, (RW(7) + 0)));
SET32(3, RW(5) + 1);
SET32(2, RW(3) + 1);
wr32(c, (RW(18) + 0), RW(5));
SET32(5, RW(6) << 8);
SET64(6, rd8(c, (RW(7) + 1)));
SET32(5, RW(6) + RW(5));
wr32(c, (RW(18) + 0), RW(3));
SET32(3, RW(5) << 8);
SET64(5, rd8(c, (RW(7) + 2)));
wr32(c, (RW(18) + 0), RW(2));
SET32(2, RW(5) + RW(3));
SET64(3, rd8(c, (RW(7) + 3)));
SET32(2, RW(2) << 8);
SET64(31, 0x1cac90); SET32(16, RW(3) + RW(2)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0);  if (t) goto L_001CACE0; }
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -10800);
SET32(4, RW(4) + -10656);
wr32(c, (RW(2) + 8), RW(3));
wr32(c, (RW(2) + 0), RW(0));
SET32(3, RW(0) + 196);
wr32(c, (RW(2) + 4), RW(0));
wr32(c, (RW(2) + 8), RW(4));
wr32(c, (RW(2) + 12), RW(16));
wr32(c, (RW(2) + 0), RW(3));
 goto L_001CACE0;
L_001CACCC:;
SET64(31, 0x1cacd4);  MOD_F_001CA7C0(c);
 goto L_001CACE0;
SET64(2, RD(0) + RD(0));
L_001CACE0:;
SET64(31, rd64(c, (RW(29) + 48)));
L_001CACE4:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_001CAD00(c); return;
}

void MOD_F_001CAD00(Ctx *c) { /* func_001CAD00 */
ENTER(0x1cad00);
SET32(29, RW(29) + -128);
wr64(c, (RW(29) + 112), RD(31));
wr128(c, (RW(29) + 96) & ~15u, &c->r[22]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(4, RD(18) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x1cad38); SET64(17, RD(0) + RD(0)); MOD_F_0012A4D8(c);
SET64(20, RD(2) + RD(0));
SET32(16, RW(0) + -1);
SET64(22, RD(0) + RD(0));
SET64(21, RD(19) + RD(0)); goto L_001CAD80;
L_001CAD4C:;
{ int t = RD(5) == RD(0);  if (t) goto L_001CAD70; }
SET64(31, 0x1cad5c); SET64(4, RD(18) + RD(0)); MOD_F_0012A278(c);
if (RD(2) != RD(0)) { SET32(21, RW(21) + 4); goto L_001CAD7C; }
SET64(17, (s32)rd32(c, (RW(21) + 12))); goto L_001CAD78;
L_001CAD70:;
SET64(16, RD(22) + RD(0)); goto L_001CAD98;
L_001CAD78:;
SET32(21, RW(21) + 4);
L_001CAD7C:;
SET32(22, RW(22) + 1);
L_001CAD80:;
SET64(1, RSD(22) < (s64)256);
{ int t = RD(1) == RD(0);  if (t) goto L_001CAD98; }
if (RD(17) == RD(0)) { SET64(5, (s32)rd32(c, (RW(21) + 12))); { POLL(); goto L_001CAD4C; } }
L_001CAD98:;
if (RD(17) != RD(0)) { SET64(2, RD(17) + RD(0)); goto L_001CADE0; }
SET64(4, (s32)rd32(c, (RW(19) + 4)));
SET64(31, 0x1cadac); SET64(5, RD(18) + RD(0)); MOD_F_0012A3C0(c);
SET64(4, (s32)rd32(c, (RW(19) + 4)));
SET32(2, RW(16) << 2);
SET32(2, RW(2) + RW(19));
SET32(3, RW(20) + 1);
wr32(c, (RW(2) + 12), RW(4));
SET64(2, (s32)rd32(c, (RW(19) + 8)));
SET64(17, (s32)rd32(c, (RW(19) + 4)));
SET32(2, RW(2) + RW(3));
wr32(c, (RW(19) + 8), RW(2));
SET64(2, (s32)rd32(c, (RW(19) + 4)));
SET32(2, RW(2) + RW(3));
wr32(c, (RW(19) + 4), RW(2));
SET64(2, RD(17) + RD(0));
L_001CADE0:;
SET64(31, rd64(c, (RW(29) + 112)));
rd128(c, (RW(29) + 96) & ~15u, &c->r[22]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
MOD_F_001CAE10(c); return;
}

void MOD_F_001CAE10(Ctx *c) { /* func_001CAE10 */
ENTER(0x1cae10);
SET64(6, (s64)(s32)0x3f800000);
SET64(5, (s64)(s32)0x520000);
SET64(3, (s64)(s32)0x520000);
wr32(c, (RW(5) + 12596), RW(6));
wr32(c, (RW(3) + 12592), RW(0));
SET64(5, (s64)(s32)0x520000);
SET64(3, (s64)(s32)0x520000);
wr32(c, (RW(5) + 12604), RW(0));
wr32(c, (RW(3) + 12600), RW(0));
SET64(5, (s64)(s32)0x520000);
SET64(3, (s64)(s32)0x520000);
wr32(c, (RW(5) + 12612), RW(0));
wr32(c, (RW(3) + 12616), RW(0));
SET64(5, (s64)(s32)0x520000);
SET32(5, RW(5) + 12664);
SET64(3, (s64)(s32)0x520000);
wr8(c, (RW(3) + 12608), (u8)RW(0));
wr32(c, (RW(5) + 20), RW(6));
wr32(c, (RW(5) + 16), RW(0));
wr32(c, (RW(5) + 24), RW(0));
wr32(c, (RW(5) + 28), RW(0));
wr32(c, (RW(5) + 40), RW(0));
wr32(c, (RW(5) + 36), RW(0));
wr8(c, (RW(5) + 32), (u8)RW(0));
wr32(c, (RW(4) + 112), c->f[12].u); return;
MOD_F_001CAE80(c); return;
}

void MOD_F_001CAE80(Ctx *c) { /* func_001CAE80 */
ENTER(0x1cae80);
c->f[0].u = rd32(c, (RW(4) + 112)); return;
MOD_F_001CAE90(c); return;
}

void MOD_F_001CAE90(Ctx *c) { /* func_001CAE90 */
ENTER(0x1cae90);
SET64(3, rd8(c, (RW(4) + 116)));
if (RD(3) != RD(0)) { SET64(4, (s64)(s32)0x43960000); goto L_001CAED0; }
SET64(3, (s64)(s32)0x520000);
wr32(c, (RW(3) + 12604), RW(0));
c->f[3].u = RW(0);
c->f[0].u = rd32(c, (RW(4) + 112));
SET64(3, (s64)(s32)0x41850000);
c->f[2].u = rd32(c, (RW(4) + 84));
SET64(3, RD(3) | 0x5555);
c->f[1].u = RW(3);
c->facc = fpu(F(3) + F(0));
c->f[0].f = fpu(c->facc + F(1) * F(2));
wr32(c, (RW(4) + 112), c->f[0].u); goto L_001CAED8;
L_001CAED0:;
SET64(3, (s64)(s32)0x520000);
wr32(c, (RW(3) + 12604), RW(4));
L_001CAED8:;
 return;
}

void MOD_F_001CAEE0(Ctx *c) { /* func_001CAEE0 */
ENTER(0x1caee0);
SET32(29, RW(29) + -32);
SET64(2, (s64)(s32)0x3f800000);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr32(c, (RW(4) + 76), RW(0));
SET64(16, RD(4) + RD(0));
wr32(c, (RW(4) + 80), RW(2));
wr32(c, (RW(4) + 84), RW(0));
wr32(c, (RW(4) + 88), RW(0));
wr32(c, (RW(4) + 100), RW(0));
wr32(c, (RW(4) + 96), RW(0));
wr8(c, (RW(4) + 92), (u8)RW(0));
SET64(4, (s64)(s32)0x520000);
SET32(4, RW(4) + 12664);
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1caf28); SET32(5, RW(16) + 60); rt_call(c, t); }
wr32(c, (RW(16) + 112), RW(0));
SET64(4, (s32)rd32(c, (RW(16) + 104)));
{ int t = RD(4) == RD(0);  if (t) goto L_001CAF48; }
SET64(31, 0x1caf40); SET64(5, RD(16) + RD(0)); MOD_F_0013A480(c);
SET32(4, RW(0) + 1040); goto L_001CAF60;
L_001CAF48:;
SET64(31, 0x1caf50);  MOD_F_0013AA30(c);
SET64(4, RD(2) + RD(0));
SET64(31, 0x1caf5c); SET64(5, RD(16) + RD(0)); MOD_F_0013A500(c);
SET32(4, RW(0) + 1040);
L_001CAF60:;
SET64(31, 0x1caf68);  MOD_F_00100670(c);
if (RD(2) == RD(0)) { wr32(c, (RW(16) + 120), RW(2)); goto L_001CAF84; }
SET64(3, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -10776);
wr32(c, (RW(2) + 1036), RW(3));
wr32(c, (RW(2) + 0), RW(0));
wr32(c, (RW(16) + 120), RW(2));
L_001CAF84:;
SET64(4, RD(0) + RD(0));
SET64(16, RD(2) + RD(0));
L_001CAF8C:;
wr32(c, (RW(2) + 12), RW(0));
SET32(4, RW(4) + 8);
wr32(c, (RW(2) + 16), RW(0));
SET64(3, RSD(4) < (s64)256);
wr32(c, (RW(2) + 20), RW(0));
wr32(c, (RW(2) + 24), RW(0));
wr32(c, (RW(2) + 28), RW(0));
wr32(c, (RW(2) + 32), RW(0));
wr32(c, (RW(2) + 36), RW(0));
wr32(c, (RW(2) + 40), RW(0));
{ int t = RD(3) != RD(0); SET32(2, RW(2) + 32); if (t) { POLL(); goto L_001CAF8C; } }
SET64(31, 0x1cafc4); SET32(4, RW(0) + 8192); MOD_F_00100530(c);
wr32(c, (RW(16) + 0), RW(2));
wr32(c, (RW(16) + 4), RW(2));
wr32(c, (RW(16) + 8), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_001CAFE0(Ctx *c) { /* func_001CAFE0 */
ENTER(0x1cafe0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001CB0AC; }
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -10624);
SET32(2, RW(2) + -10616);
wr32(c, (RW(17) + 56), RW(3));
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 20), RW(2));
SET32(3, RW(3) + -10604);
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -10544);
wr32(c, (RW(17) + 36), RW(3));
wr32(c, (RW(17) + 72), RW(2));
SET64(4, (s32)rd32(c, (RW(17) + 120)));
if (RD(4) == RD(0)) { SET32(4, RW(17) + 60); goto L_001CB04C; }
SET64(25, (s32)rd32(c, (RW(4) + 1036)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x1cb048); SET32(5, RW(0) + 1); rt_call(c, t); }
SET32(4, RW(17) + 60);
L_001CB04C:;
{ int t = RD(4) == RD(0); wr32(c, (RW(17) + 120), RW(0)); if (t) goto L_001CB088; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31824);
wr32(c, (RW(17) + 72), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x1cb070);  rt_call(c, t); }
SET32(2, RW(17) + 60);
if (RD(2) == RD(0)) { SET64(4, RD(17) + RD(0)); goto L_001CB08C; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31856);
wr32(c, (RW(17) + 72), RW(2));
L_001CB088:;
SET64(4, RD(17) + RD(0));
L_001CB08C:;
SET64(31, 0x1cb094); SET64(5, RD(0) + RD(0)); MOD_F_00139F40(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001CB0B0; }
SET64(31, 0x1cb0ac); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001CB0AC:;
SET64(2, RD(17) + RD(0));
L_001CB0B0:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001CB0D0(c); return;
}

void MOD_F_001CB0D0(Ctx *c) { /* func_001CB0D0 */
ENTER(0x1cb0d0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
{ int t = RD(16) == RD(0); SET64(17, RD(5) + RD(0)); if (t) goto L_001CB158; }
SET64(2, (s64)(s32)0x4d0000);
SET64(4, RD(0) + RD(0));
SET32(2, RW(2) + -10776);
SET64(3, RD(16) + RD(0));
wr32(c, (RW(16) + 1036), RW(2));
L_001CB100:;
wr32(c, (RW(3) + 12), RW(0));
SET32(4, RW(4) + 8);
wr32(c, (RW(3) + 16), RW(0));
SET64(2, RSD(4) < (s64)256);
wr32(c, (RW(3) + 20), RW(0));
wr32(c, (RW(3) + 24), RW(0));
wr32(c, (RW(3) + 28), RW(0));
wr32(c, (RW(3) + 32), RW(0));
wr32(c, (RW(3) + 36), RW(0));
wr32(c, (RW(3) + 40), RW(0));
{ int t = RD(2) != RD(0); SET32(3, RW(3) + 32); if (t) { POLL(); goto L_001CB100; } }
SET64(31, 0x1cb138); SET64(4, (s32)rd32(c, (RW(16) + 0))); MOD_F_00100430(c);
SET64(2, RD(17) << 48);
wr32(c, (RW(16) + 0), RW(0));
wr32(c, (RW(16) + 4), RW(0));
SET64(2, RSD(2) >> 48);
{ int t = RSD(2) <= 0; wr32(c, (RW(16) + 8), RW(0)); if (t) goto L_001CB158; }
SET64(31, 0x1cb158); SET64(4, RD(16) + RD(0)); MOD_F_001004B0(c);
L_001CB158:;
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_001CB170(Ctx *c) { /* func_001CB170 */
ENTER(0x1cb170);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(16, RD(5) + RD(0));
SET64(31, 0x1cb190); SET32(5, RW(0) + 1536); MOD_F_0013A050(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31856);
SET64(7, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 72), RW(2));
SET64(6, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 60), RW(0));
SET64(5, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 64), RW(0));
SET64(4, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -31824);
wr32(c, (RW(17) + 68), RW(0));
wr32(c, (RW(17) + 72), RW(3));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(17) + 76), RW(0));
SET32(7, RW(7) + -10624);
wr32(c, (RW(17) + 80), RW(2));
SET32(6, RW(6) + -10616);
wr32(c, (RW(17) + 84), RW(0));
SET32(5, RW(5) + -10604);
wr32(c, (RW(17) + 88), RW(0));
SET32(4, RW(4) + -10544);
wr32(c, (RW(17) + 100), RW(0));
SET32(3, RW(0) + 1);
wr32(c, (RW(17) + 96), RW(0));
SET64(2, RD(17) + RD(0));
wr8(c, (RW(17) + 92), (u8)RW(0));
wr32(c, (RW(17) + 56), RW(7));
wr32(c, (RW(17) + 20), RW(6));
wr32(c, (RW(17) + 36), RW(5));
wr32(c, (RW(17) + 72), RW(4));
wr32(c, (RW(17) + 104), RW(16));
wr32(c, (RW(17) + 120), RW(0));
wr8(c, (RW(17) + 108), (u8)RW(3));
wr8(c, (RW(17) + 116), (u8)RW(0));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_001CB230(Ctx *c) { /* func_001CB230 */
ENTER(0x1cb230);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
if (RD(16) == RD(0)) { SET64(2, RD(16) + RD(0)); goto L_001CB280; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -10752);
{ int t = RD(16) == RD(0); wr32(c, (RW(16) + 8), RW(2)); if (t) goto L_001CB264; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -10800);
wr32(c, (RW(16) + 8), RW(2));
L_001CB264:;
SET64(2, RD(5) << 48);
SET64(2, RSD(2) >> 48);
{ int t = RSD(2) <= 0;  if (t) goto L_001CB27C; }
SET64(31, 0x1cb27c); SET64(4, RD(16) + RD(0)); MOD_F_001004B0(c);
L_001CB27C:;
SET64(2, RD(16) + RD(0));
L_001CB280:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_001CB290(Ctx *c) { /* func_001CB290 */
ENTER(0x1cb290);
SET64(2, (s32)rd32(c, (RW(4) + 12))); return;
MOD_F_001CB2A0(c); return;
}

void MOD_F_001CB2A0(Ctx *c) { /* func_001CB2A0 */
ENTER(0x1cb2a0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
if (RD(16) == RD(0)) { SET64(2, RD(16) + RD(0)); goto L_001CB2F0; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -10720);
{ int t = RD(16) == RD(0); wr32(c, (RW(16) + 8), RW(2)); if (t) goto L_001CB2D4; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -10800);
wr32(c, (RW(16) + 8), RW(2));
L_001CB2D4:;
SET64(2, RD(5) << 48);
SET64(2, RSD(2) >> 48);
{ int t = RSD(2) <= 0;  if (t) goto L_001CB2EC; }
SET64(31, 0x1cb2ec); SET64(4, RD(16) + RD(0)); MOD_F_001004B0(c);
L_001CB2EC:;
SET64(2, RD(16) + RD(0));
L_001CB2F0:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_001CB300(Ctx *c) { /* func_001CB300 */
ENTER(0x1cb300);
c->f[0].u = rd32(c, (RW(4) + 12)); return;
MOD_F_001CB310(c); return;
}

void MOD_F_001CB310(Ctx *c) { /* func_001CB310 */
ENTER(0x1cb310);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
if (RD(16) == RD(0)) { SET64(2, RD(16) + RD(0)); goto L_001CB360; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -10688);
{ int t = RD(16) == RD(0); wr32(c, (RW(16) + 8), RW(2)); if (t) goto L_001CB344; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -10800);
wr32(c, (RW(16) + 8), RW(2));
L_001CB344:;
SET64(2, RD(5) << 48);
SET64(2, RSD(2) >> 48);
{ int t = RSD(2) <= 0;  if (t) goto L_001CB35C; }
SET64(31, 0x1cb35c); SET64(4, RD(16) + RD(0)); MOD_F_001004B0(c);
L_001CB35C:;
SET64(2, RD(16) + RD(0));
L_001CB360:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_001CB370(Ctx *c) { /* func_001CB370 */
ENTER(0x1cb370);
SET64(2, (s32)rd32(c, (RW(4) + 12))); return;
MOD_F_001CB380(c); return;
}

void MOD_F_001CB380(Ctx *c) { /* func_001CB380 */
ENTER(0x1cb380);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
if (RD(16) == RD(0)) { SET64(2, RD(16) + RD(0)); goto L_001CB3D0; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -10656);
{ int t = RD(16) == RD(0); wr32(c, (RW(16) + 8), RW(2)); if (t) goto L_001CB3B4; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -10800);
wr32(c, (RW(16) + 8), RW(2));
L_001CB3B4:;
SET64(2, RD(5) << 48);
SET64(2, RSD(2) >> 48);
{ int t = RSD(2) <= 0;  if (t) goto L_001CB3CC; }
SET64(31, 0x1cb3cc); SET64(4, RD(16) + RD(0)); MOD_F_001004B0(c);
L_001CB3CC:;
SET64(2, RD(16) + RD(0));
L_001CB3D0:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_001CB3E0(Ctx *c) { /* func_001CB3E0 */
ENTER(0x1cb3e0);
SET64(2, (s64)(s32)0x4b0000);
SET32(2, RW(2) + -31256); return;
MOD_F_001CB3F0(c); return;
}

void MOD_F_001CB3F0(Ctx *c) { /* func_001CB3F0 */
ENTER(0x1cb3f0);
 return;
MOD_F_001CB400(c); return;
}

void MOD_F_001CB400(Ctx *c) { /* func_001CB400 */
ENTER(0x1cb400);
SET32(4, RW(4) + -4); { MOD_F_001CAFE0(c); return; }
MOD_F_001CB410(c); return;
}

void MOD_F_001CB410(Ctx *c) { /* func_001CB410 */
ENTER(0x1cb410);
SET32(4, RW(4) + -24); { MOD_F_001CAFE0(c); return; }
MOD_F_001CB420(c); return;
}

void MOD_F_001CB420(Ctx *c) { /* func_001CB420 */
ENTER(0x1cb420);
SET32(4, RW(4) + -60); { MOD_F_001CAFE0(c); return; }
MOD_F_001CB430(c); return;
}

void MOD_F_001CB430(Ctx *c) { /* func_001CB430 */
ENTER(0x1cb430);
SET64(2, (s64)(s32)0x4b0000);
SET32(2, RW(2) + -31248); return;
MOD_F_001CB440(c); return;
}

void MOD_F_001CB440(Ctx *c) { /* func_001CB440 */
ENTER(0x1cb440);
 return;
MOD_F_001CB450(c); return;
}

void MOD_F_001CB450(Ctx *c) { /* func_001CB450 */
ENTER(0x1cb450);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001CB568; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -10512);
SET32(3, RW(3) + -10504);
wr32(c, (RW(17) + 56), RW(2));
SET64(19, RD(0) + RD(0));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 20), RW(3));
SET32(2, RW(2) + -10492);
SET64(18, RD(17) + RD(0));
wr32(c, (RW(17) + 36), RW(2));
L_001CB4A0:;
SET64(4, (s32)rd32(c, (RW(18) + 68)));
{ int t = RD(4) == RD(0);  if (t) goto L_001CB4C0; }
SET64(25, (s32)rd32(c, (RW(4) + 40)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x1cb4bc); SET32(5, RW(0) + 1); rt_call(c, t); }
L_001CB4C0:;
wr32(c, (RW(18) + 68), RW(0));
SET64(4, (s32)rd32(c, (RW(18) + 88)));
{ int t = RD(4) == RD(0);  if (t) goto L_001CB4E0; }
wr32(c, (RW(4) + 0), RW(0));
wr32(c, (RW(4) + 4), RW(0));
SET64(31, 0x1cb4e0); wr32(c, (RW(4) + 8), RW(0)); MOD_F_001004B0(c);
L_001CB4E0:;
SET32(19, RW(19) + 1);
wr32(c, (RW(18) + 88), RW(0));
SET64(2, RSD(19) < (s64)5);
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 4); if (t) { POLL(); goto L_001CB4A0; } }
SET64(18, (s32)rd32(c, (RW(17) + 108)));
if (RD(18) == RD(0)) { wr32(c, (RW(17) + 108), RW(0)); goto L_001CB524; }
SET64(4, (s32)rd32(c, (RW(18) + 4)));
if (RD(4) == RD(0)) { SET64(4, RD(18) + RD(0)); goto L_001CB518; }
SET64(31, 0x1cb514); SET32(5, RW(0) + 250); MOD_F_001B5BF0(c);
SET64(4, RD(18) + RD(0));
L_001CB518:;
SET64(31, 0x1cb520);  MOD_F_001004B0(c);
wr32(c, (RW(17) + 108), RW(0));
L_001CB524:;
SET64(4, (s32)rd32(c, (RW(17) + 60)));
if (RD(4) == RD(0)) { SET64(4, RD(17) + RD(0)); goto L_001CB544; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x1cb540); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(4, RD(17) + RD(0));
L_001CB544:;
SET64(5, RD(0) + RD(0));
SET64(31, 0x1cb550); wr32(c, (RW(17) + 60), RW(0)); MOD_F_00139F40(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001CB56C; }
SET64(31, 0x1cb568); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001CB568:;
SET64(2, RD(17) + RD(0));
L_001CB56C:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_001CB590(c); return;
}

void MOD_F_001CB590(Ctx *c) { /* func_001CB590 */
ENTER(0x1cb590);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001CB600; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -10432);
wr32(c, (RW(17) + 8), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1cb5c8);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_001CB5EC; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -8384);
wr32(c, (RW(17) + 8), RW(2));
SET64(25, (s32)rd32(c, (RW(2) + 12)));
{ u32 t = RW(25); SET64(31, 0x1cb5e8); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(2, RD(16) << 48);
L_001CB5EC:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001CB604; }
SET64(31, 0x1cb600); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001CB600:;
SET64(2, RD(17) + RD(0));
L_001CB604:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001CB620(c); return;
}

void MOD_F_001CB620(Ctx *c) { /* func_001CB620 */
ENTER(0x1cb620);
SET32(29, RW(29) + -48);
SET32(2, RW(0) + 257);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, rd16(c, (RW(4) + 0)));
if (RD(3) == RD(2)) { SET64(2, (s32)rd32(c, (RW(4) + 68))); goto L_001CB648; }
SET64(2, RD(0) + RD(0)); goto L_001CB688;
L_001CB648:;
if (RD(2) != RD(0)) { SET64(16, RD(4) + RD(0)); goto L_001CB658; }
SET64(2, RD(0) + RD(0)); goto L_001CB688;
L_001CB658:;
SET64(17, RD(0) + RD(0));
L_001CB65C:;
SET64(4, (s32)rd32(c, (RW(16) + 68)));
SET64(31, 0x1cb668); SET32(5, RW(0) + -2); MOD_F_0022B920(c);
if (RD(2) != RD(0)) { SET32(17, RW(17) + 1); goto L_001CB678; }
SET64(2, RD(0) + RD(0)); goto L_001CB688;
L_001CB678:;
SET64(2, RSD(17) < (s64)5);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_001CB65C; } }
SET64(2, RD(0) + (s64)1);
L_001CB688:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001CB6A0(c); return;
}

void MOD_F_001CB6A0(Ctx *c) { /* func_001CB6A0 */
ENTER(0x1cb6a0);
SET64(2, rd16(c, (RW(4) + 0)));
SET64(2, RD(2) ^ 0xff);
SET64(2, RD(2) < (u64)(s64)1); return;
}

void MOD_F_001CB6B0(Ctx *c) { /* func_001CB6B0 */
ENTER(0x1cb6b0);
SET32(29, RW(29) + -112);
SET64(3, (s64)(s32)0x520000);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[20].u = rd32(c, (RW(3) + 12688));
SET64(5, rd16(c, (RW(4) + 0)));
SET64(3, RD(0) | 0xff02);
{ int t = RD(5) == RD(3); SET64(19, RD(4) + RD(0)); if (t) goto L_001CBB50; }
SET64(3, RD(0) | 0xff01);
if (RD(5) == RD(3)) { SET64(3, (s32)rd32(c, (RW(19) + 68))); goto L_001CBAB8; }
SET64(3, RD(0) | 0xff00);
if (RD(5) == RD(3)) { SET64(3, (s32)rd32(c, (RW(19) + 68))); goto L_001CBA78; }
SET32(3, RW(0) + 513);
if (RD(5) == RD(3)) { SET64(3, (s32)rd32(c, (RW(19) + 68))); goto L_001CBA24; }
SET32(3, RW(0) + 512);
if (RD(5) == RD(3)) { SET64(16, RD(0) + RD(0)); goto L_001CB9F4; }
SET32(3, RW(0) + 256);
if (RD(5) == RD(3)) { SET64(16, RD(0) + RD(0)); goto L_001CB9B0; }
SET32(3, RW(0) + 255);
if (RD(5) == RD(3)) { SET64(4, (s32)rd32(c, (RW(19) + 108))); goto L_001CBC58; }
SET32(4, RW(0) + 1);
if (RD(5) == RD(4)) { SET64(4, (s32)rd32(c, (RW(19) + 60))); goto L_001CB858; }
{ int t = RD(5) == RD(0);  if (t) goto L_001CB74C; }
 goto L_001CBC54;
L_001CB74C:;
SET64(31, 0x1cb754);  MOD_F_00100300(c);
SET64(31, 0x1cb75c); SET32(4, RW(0) + 32); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_001CB78C; }
SET64(31, 0x1cb76c); SET64(4, RD(16) + RD(0)); MOD_F_00320490(c);
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -10432);
wr32(c, (RW(16) + 8), RW(2));
wr32(c, (RW(16) + 12), RW(0));
wr32(c, (RW(16) + 16), RW(0));
wr32(c, (RW(16) + 20), RW(0));
wr32(c, (RW(16) + 24), RW(0));
wr32(c, (RW(16) + 28), RW(0));
L_001CB78C:;
wr32(c, (RW(19) + 60), RW(16));
SET64(4, RD(16) + RD(0));
SET64(18, rd16(c, (RW(19) + 128)));
SET64(17, rd16(c, (RW(19) + 124)));
SET64(31, 0x1cb7a4); SET32(5, RW(0) + 5); MOD_F_00320360(c);
SET64(4, RD(16) + RD(0));
SET32(5, RW(0) + 13208);
SET64(6, RD(0) + RD(0));
SET64(31, 0x1cb7b8); SET64(7, RD(0) + RD(0)); MOD_F_003201B0(c);
SET64(31, 0x1cb7c0); SET64(4, RD(17) & 0xffff); MOD_F_0017BF70(c);
SET64(4, RD(18) & 0xffff);
SET64(31, 0x1cb7cc); SET64(18, RD(2) & 0xffff); MOD_F_0017BF70(c);
SET64(18, RD(18) & 0xffff);
SET64(17, RD(2) & 0xffff);
SET32(5, RW(18) + 1043);
SET64(4, RD(16) + RD(0));
SET32(6, RW(0) + 1);
SET64(31, 0x1cb7e8); SET64(7, RD(0) + RD(0)); MOD_F_003201B0(c);
SET64(17, RD(17) & 0xffff);
SET64(4, RD(16) + RD(0));
SET32(5, RW(17) + 1043);
SET32(6, RW(0) + 2);
SET64(31, 0x1cb800); SET64(7, RD(0) + RD(0)); MOD_F_003201B0(c);
SET32(2, RW(18) << 2);
SET32(2, RW(2) + RW(18));
SET64(31, 0x1cb810); SET32(4, RW(2) + 12990); MOD_F_0035B830(c);
SET64(5, RD(2) + RD(0));
SET64(4, RD(16) + RD(0));
SET32(6, RW(0) + 3);
SET64(31, 0x1cb824); SET64(7, RD(0) + RD(0)); MOD_F_003201B0(c);
SET32(2, RW(17) << 2);
SET32(2, RW(2) + RW(17));
SET64(31, 0x1cb834); SET32(4, RW(2) + 12990); MOD_F_0035B830(c);
SET64(4, RD(16) + RD(0));
SET64(5, RD(2) + RD(0));
SET32(6, RW(0) + 4);
SET64(31, 0x1cb848); SET64(7, RD(0) + RD(0)); MOD_F_003201B0(c);
SET64(2, rd16(c, (RW(19) + 0)));
SET32(2, RW(2) + 1);
wr16(c, (RW(19) + 0), (u16)RW(2));
SET64(4, (s32)rd32(c, (RW(19) + 60)));
L_001CB858:;
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x1cb868);  rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_001CBC54; }
SET64(18, RD(0) + RD(0));
SET64(17, RD(19) + RD(0));
SET64(16, RD(0) + RD(0));
L_001CB87C:;
SET64(31, 0x1cb884); SET32(4, RW(0) + 12); MOD_F_00100670(c);
{ int t = RD(2) == RD(0);  if (t) goto L_001CB898; }
wr32(c, (RW(2) + 0), RW(0));
wr32(c, (RW(2) + 4), RW(0));
wr32(c, (RW(2) + 8), RW(0));
L_001CB898:;
wr32(c, (RW(17) + 88), RW(2));
SET64(3, (s32)rd32(c, (RW(19) + 60)));
SET32(4, RW(0) + 108);
SET32(3, RW(3) + RW(16));
SET64(3, (s32)rd32(c, (RW(3) + 12)));
wr32(c, (RW(2) + 0), RW(3));
SET64(3, (s32)rd32(c, (RW(19) + 112)));
SET64(2, (s32)rd32(c, (RW(17) + 88)));
SET64(31, 0x1cb8c0); wr32(c, (RW(2) + 4), RW(3)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(20, RD(2) + RD(0)); if (t) goto L_001CB8D8; }
SET64(4, RD(20) + RD(0));
SET64(31, 0x1cb8d4); SET32(5, RW(0) + 1); MOD_F_0022C3D0(c);
L_001CB8D8:;
SET64(31, 0x1cb8e0); wr32(c, (RW(17) + 68), RW(20)); MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
{ int t = RD(5) == RD(0);  if (t) goto L_001CB8F0; }
SET32(5, RW(5) + 672);
L_001CB8F0:;
SET64(31, 0x1cb8f8); SET64(4, (s32)rd32(c, (RW(17) + 68))); MOD_F_0022C1B0(c);
SET64(5, (s32)rd32(c, (RW(17) + 88)));
SET64(31, 0x1cb904); SET64(4, (s32)rd32(c, (RW(17) + 68))); MOD_F_0022BC00(c);
SET64(3, (s32)rd32(c, (RW(19) + 60)));
SET32(2, RW(18) + 1);
SET32(4, RW(2) << 2);
SET64(2, (s32)rd32(c, (RW(3) + 12)));
SET64(3, (s32)rd32(c, (RW(2) + 20)));
SET32(3, RW(3) + RW(4));
SET64(2, (s32)rd32(c, (RW(2) + 24)));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
SET32(20, RW(2) + RW(3));
SET64(31, 0x1cb930); SET64(4, RD(20) + RD(0)); MOD_F_0022B660(c);
SET64(4, (s32)rd32(c, (RW(17) + 68)));
SET64(31, 0x1cb93c); SET64(5, RD(20) + RD(0)); MOD_F_0022BF50(c);
SET64(5, (s32)rd32(c, (RW(17) + 68)));
{ int t = RD(5) == RD(0);  if (t) goto L_001CB950; }
SET64(5, (s32)rd32(c, (RW(5) + 0)));
L_001CB950:;
SET64(31, 0x1cb958); SET64(4, RD(19) + RD(0)); MOD_F_0013A480(c);
SET32(18, RW(18) + 1);
SET32(17, RW(17) + 4);
SET64(2, RSD(18) < (s64)5);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_001CB87C; } }
SET64(31, 0x1cb974); SET32(4, RW(0) + 56); MOD_F_00100670(c);
if (RD(2) == RD(0)) { wr32(c, (RW(19) + 108), RW(2)); goto L_001CB984; }
wr32(c, (RW(2) + 4), RW(0));
wr32(c, (RW(19) + 108), RW(2));
L_001CB984:;
SET64(6, (s64)(s32)0x3f0000);
SET64(5, (s32)rd32(c, (RW(19) + 120)));
SET64(4, RD(2) + RD(0));
SET64(31, 0x1cb998); SET32(6, RW(6) + -31696); MOD_F_00312500(c);
SET64(4, (s32)rd32(c, (RW(19) + 108)));
SET64(31, 0x1cb9a4); SET32(5, RW(0) + 1); MOD_F_003124E0(c);
SET32(3, RW(0) + 255);
wr16(c, (RW(19) + 0), (u16)RW(3)); goto L_001CBC54;
L_001CB9B0:;
SET64(17, RD(19) + RD(0));
L_001CB9B4:;
SET64(31, 0x1cb9bc); SET64(4, (s32)rd32(c, (RW(17) + 68))); MOD_F_0022BCF0(c);
SET32(16, RW(16) + 1);
SET32(17, RW(17) + 4);
SET64(2, RSD(16) < (s64)5);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_001CB9B4; } }
SET64(4, (s32)rd32(c, (RW(19) + 108)));
SET64(31, 0x1cb9dc); SET64(5, RD(0) + RD(0)); MOD_F_003124E0(c);
SET64(31, 0x1cb9e4); SET64(4, RD(0) + RD(0)); MOD_F_00100300(c);
SET64(3, rd16(c, (RW(19) + 0)));
SET32(3, RW(3) + 1);
wr16(c, (RW(19) + 0), (u16)RW(3)); goto L_001CBC54;
L_001CB9F4:;
SET64(17, RD(19) + RD(0));
L_001CB9F8:;
SET64(4, (s32)rd32(c, (RW(17) + 68)));
SET64(31, 0x1cba04); SET32(5, RW(0) + -2); MOD_F_0022BAE0(c);
SET32(16, RW(16) + 1);
SET64(3, RSD(16) < (s64)5);
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_001CB9F8; } }
SET64(3, rd16(c, (RW(19) + 0)));
SET32(3, RW(3) + 1);
wr16(c, (RW(19) + 0), (u16)RW(3));
SET64(3, (s32)rd32(c, (RW(19) + 68)));
L_001CBA24:;
if (RD(3) != RD(0)) { SET64(17, RD(0) + RD(0)); goto L_001CBA34; }
SET64(3, RD(0) + RD(0)); goto L_001CBA64;
L_001CBA34:;
SET64(16, RD(19) + RD(0));
L_001CBA38:;
SET64(4, (s32)rd32(c, (RW(16) + 68)));
SET64(31, 0x1cba44); SET32(5, RW(0) + -2); MOD_F_0022B920(c);
if (RD(2) != RD(0)) { SET32(17, RW(17) + 1); goto L_001CBA54; }
SET64(3, RD(0) + RD(0)); goto L_001CBA64;
L_001CBA54:;
SET64(3, RSD(17) < (s64)5);
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_001CBA38; } }
SET64(3, RD(0) + (s64)1);
L_001CBA64:;
{ int t = RD(3) == RD(0);  if (t) goto L_001CBC54; }
SET64(3, RD(0) | 0xff00);
wr16(c, (RW(19) + 0), (u16)RW(3)); goto L_001CBC54;
L_001CBA78:;
{ int t = RD(3) == RD(0);  if (t) goto L_001CBAA8; }
SET64(17, RD(0) + RD(0));
SET64(16, RD(19) + RD(0));
L_001CBA88:;
SET64(31, 0x1cba90); SET64(4, (s32)rd32(c, (RW(16) + 68))); MOD_F_0022BC90(c);
SET32(17, RW(17) + 1);
SET32(16, RW(16) + 4);
SET64(3, RSD(17) < (s64)5);
{ int t = RD(3) != RD(0);  if (t) { POLL(); goto L_001CBA88; } }
L_001CBAA8:;
SET64(3, rd16(c, (RW(19) + 0)));
SET32(3, RW(3) + 1);
wr16(c, (RW(19) + 0), (u16)RW(3));
SET64(3, (s32)rd32(c, (RW(19) + 68)));
L_001CBAB8:;
if (RD(3) != RD(0)) { SET64(17, RD(0) + RD(0)); goto L_001CBAC8; }
SET64(3, RD(0) + (s64)1); goto L_001CBAF4;
L_001CBAC8:;
SET64(16, RD(19) + RD(0));
L_001CBACC:;
SET64(31, 0x1cbad4); SET64(4, (s32)rd32(c, (RW(16) + 68))); MOD_F_0022BC10(c);
if (RD(2) != RD(0)) { SET32(17, RW(17) + 1); goto L_001CBAE4; }
SET64(3, RD(0) + RD(0)); goto L_001CBAF4;
L_001CBAE4:;
SET64(3, RSD(17) < (s64)5);
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_001CBACC; } }
SET64(3, RD(0) + (s64)1);
L_001CBAF4:;
{ int t = RD(3) == RD(0);  if (t) goto L_001CBC54; }
SET64(3, (s32)rd32(c, (RW(19) + 68)));
if (RD(3) == RD(0)) { SET64(3, rd16(c, (RW(19) + 0))); goto L_001CBB48; }
SET64(3, (s32)rd32(c, (RW(3) + 0)));
SET32(4, RW(0) + 4);
wr16(c, (RW(3) + 0), (u16)RW(4));
SET64(3, (s32)rd32(c, (RW(19) + 72)));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
wr16(c, (RW(3) + 0), (u16)RW(4));
SET64(3, (s32)rd32(c, (RW(19) + 76)));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
wr16(c, (RW(3) + 0), (u16)RW(4));
SET64(3, (s32)rd32(c, (RW(19) + 80)));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
wr16(c, (RW(3) + 0), (u16)RW(4));
SET64(3, (s32)rd32(c, (RW(19) + 84)));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
wr16(c, (RW(3) + 0), (u16)RW(4));
SET64(3, rd16(c, (RW(19) + 0)));
L_001CBB48:;
SET32(3, RW(3) + 1);
wr16(c, (RW(19) + 0), (u16)RW(3));
L_001CBB50:;
SET64(3, (s32)rd32(c, (RW(19) + 68)));
if (RD(3) != RD(0)) { SET64(6, RD(0) + RD(0)); goto L_001CBB64; }
SET64(3, RD(0) + (s64)1); goto L_001CBB98;
L_001CBB64:;
SET64(5, RD(19) + RD(0));
SET32(4, RW(0) + 4);
L_001CBB6C:;
SET64(3, (s32)rd32(c, (RW(5) + 68)));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
SET64(3, (s32)rd32(c, (RW(3) + 48)));
if (RD(3) == RD(4)) { SET32(6, RW(6) + 1); goto L_001CBB88; }
SET64(3, RD(0) + RD(0)); goto L_001CBB98;
L_001CBB88:;
SET64(3, RSD(6) < (s64)5);
{ int t = RD(3) != RD(0); SET32(5, RW(5) + 4); if (t) { POLL(); goto L_001CBB6C; } }
SET64(3, RD(0) + (s64)1);
L_001CBB98:;
{ int t = RD(3) == RD(0);  if (t) goto L_001CBC54; }
SET64(17, RD(0) + RD(0));
SET64(16, RD(19) + RD(0));
L_001CBBA8:;
SET64(4, (s32)rd32(c, (RW(16) + 68)));
{ int t = RD(4) == RD(0);  if (t) goto L_001CBBC8; }
SET64(25, (s32)rd32(c, (RW(4) + 40)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x1cbbc4); SET32(5, RW(0) + 1); rt_call(c, t); }
L_001CBBC8:;
wr32(c, (RW(16) + 68), RW(0));
SET64(4, (s32)rd32(c, (RW(16) + 88)));
{ int t = RD(4) == RD(0);  if (t) goto L_001CBBE8; }
wr32(c, (RW(4) + 0), RW(0));
wr32(c, (RW(4) + 4), RW(0));
SET64(31, 0x1cbbe8); wr32(c, (RW(4) + 8), RW(0)); MOD_F_001004B0(c);
L_001CBBE8:;
SET32(17, RW(17) + 1);
wr32(c, (RW(16) + 88), RW(0));
SET64(2, RSD(17) < (s64)5);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_001CBBA8; } }
SET64(16, (s32)rd32(c, (RW(19) + 108)));
if (RD(16) == RD(0)) { wr32(c, (RW(19) + 108), RW(0)); goto L_001CBC2C; }
SET64(4, (s32)rd32(c, (RW(16) + 4)));
if (RD(4) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_001CBC20; }
SET64(31, 0x1cbc1c); SET32(5, RW(0) + 250); MOD_F_001B5BF0(c);
SET64(4, RD(16) + RD(0));
L_001CBC20:;
SET64(31, 0x1cbc28);  MOD_F_001004B0(c);
wr32(c, (RW(19) + 108), RW(0));
L_001CBC2C:;
SET64(4, (s32)rd32(c, (RW(19) + 60)));
if (RD(4) == RD(0)) { SET64(4, RD(19) + RD(0)); goto L_001CBC4C; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x1cbc48); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(4, RD(19) + RD(0));
L_001CBC4C:;
SET64(31, 0x1cbc54); wr32(c, (RW(19) + 60), RW(0)); MOD_F_00139AC0(c);
L_001CBC54:;
SET64(4, (s32)rd32(c, (RW(19) + 108)));
L_001CBC58:;
if (RD(4) == RD(0)) { SET64(31, rd64(c, (RW(29) + 96))); goto L_001CBC6C; }
SET64(31, 0x1cbc68); c->f[12].u = c->f[20].u; MOD_F_003122C0(c);
SET64(31, rd64(c, (RW(29) + 96)));
L_001CBC6C:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_001CBC90(c); return;
}

void MOD_F_001CBC90(Ctx *c) { /* func_001CBC90 */
ENTER(0x1cbc90);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001CBCE0; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -8384);
wr32(c, (RW(17) + 8), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1cbcc8);  rt_call(c, t); }
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001CBCE4; }
SET64(31, 0x1cbce0); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001CBCE0:;
SET64(2, RD(17) + RD(0));
L_001CBCE4:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001CBD00(c); return;
}

void MOD_F_001CBD00(Ctx *c) { /* func_001CBD00 */
ENTER(0x1cbd00);
SET64(3, RD(5) & 0xffff);
wr32(c, (RW(4) + 124), RW(3));
SET64(3, RD(6) & 0xffff);
wr32(c, (RW(4) + 128), RW(3)); return;
MOD_F_001CBD20(c); return;
}

void MOD_F_001CBD20(Ctx *c) { /* func_001CBD20 */
ENTER(0x1cbd20);
wr32(c, (RW(4) + 112), RW(5));
wr32(c, (RW(4) + 116), RW(6));
wr32(c, (RW(4) + 120), RW(7)); return;
}

void MOD_F_001CBD30(Ctx *c) { /* func_001CBD30 */
ENTER(0x1cbd30);
SET32(29, RW(29) + -32);
SET32(5, RW(0) + 1536);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x1cbd48); SET64(16, RD(4) + RD(0)); MOD_F_0013A050(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -10512);
SET32(2, RW(2) + -10504);
wr32(c, (RW(16) + 56), RW(3));
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 20), RW(2));
SET32(3, RW(3) + -10492);
SET64(2, RD(16) + RD(0));
wr32(c, (RW(16) + 36), RW(3));
wr32(c, (RW(16) + 60), RW(0));
wr32(c, (RW(16) + 68), RW(0));
wr32(c, (RW(16) + 88), RW(0));
wr32(c, (RW(16) + 72), RW(0));
wr32(c, (RW(16) + 92), RW(0));
wr32(c, (RW(16) + 76), RW(0));
wr32(c, (RW(16) + 96), RW(0));
wr32(c, (RW(16) + 80), RW(0));
wr32(c, (RW(16) + 100), RW(0));
wr32(c, (RW(16) + 84), RW(0));
wr32(c, (RW(16) + 104), RW(0));
wr32(c, (RW(16) + 108), RW(0));
wr32(c, (RW(16) + 112), RW(0));
wr32(c, (RW(16) + 116), RW(0));
wr32(c, (RW(16) + 120), RW(0));
wr8(c, (RW(16) + 64), (u8)RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_001CBDC0(Ctx *c) { /* func_001CBDC0 */
ENTER(0x1cbdc0);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x1cbde8); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_0031FFC0(c);
if (RD(2) == RD(0)) { SET64(16, RD(0) + RD(0)); goto L_001CBDF8; }
SET32(2, RW(0) + 1); goto L_001CBE70;
L_001CBDF8:;
SET64(19, RD(17) + RD(0));
SET64(18, RD(0) + RD(0));
L_001CBE00:;
SET64(2, (s32)rd32(c, (RW(19) + 12)));
{ int t = RD(2) != RD(0);  if (t) goto L_001CBE58; }
SET64(31, 0x1cbe14); SET32(4, RW(0) + 36); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(21, RD(2) + RD(0)); if (t) goto L_001CBE50; }
SET64(2, (s32)rd32(c, (RW(17) + 0)));
SET32(2, RW(2) + RW(18));
SET64(31, 0x1cbe2c); SET64(4, (s32)rd32(c, (RW(2) + 0))); MOD_F_003205E0(c);
SET64(20, RD(2) + RD(0));
SET64(31, 0x1cbe38); SET64(4, RD(21) + RD(0)); MOD_F_00157460(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(5, RD(20) + RD(0));
SET32(2, RW(2) + -28800);
SET64(4, RD(21) + RD(0));
SET64(31, 0x1cbe50); wr32(c, (RW(21) + 16), RW(2)); MOD_F_00156820(c);
L_001CBE50:;
wr32(c, (RW(19) + 12), RW(21));
L_001CBE58:;
SET32(16, RW(16) + 1);
SET64(2, RSD(16) < (s64)5);
SET32(19, RW(19) + 4);
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 4); if (t) { POLL(); goto L_001CBE00; } }
SET64(2, RD(0) + RD(0));
L_001CBE70:;
SET64(31, rd64(c, (RW(29) + 96)));
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_001CBEA0(c); return;
}

void MOD_F_001CBEA0(Ctx *c) { /* func_001CBEA0 */
ENTER(0x1cbea0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(0) + RD(0));
SET64(16, RD(18) + RD(0));
L_001CBEC0:;
SET64(4, (s32)rd32(c, (RW(16) + 12)));
{ int t = RD(4) == RD(0);  if (t) goto L_001CBEE0; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x1cbedc); SET32(5, RW(0) + 1); rt_call(c, t); }
L_001CBEE0:;
SET32(17, RW(17) + 1);
wr32(c, (RW(16) + 12), RW(0));
SET64(2, RSD(17) < (s64)5);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_001CBEC0; } }
SET64(31, 0x1cbefc); SET64(4, RD(18) + RD(0)); MOD_F_00320200(c);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_001CBF20(c); return;
}

void MOD_F_001CBF20(Ctx *c) { /* func_001CBF20 */
ENTER(0x1cbf20);
SET32(4, RW(4) + -4); { MOD_F_001CB450(c); return; }
MOD_F_001CBF30(c); return;
}

void MOD_F_001CBF30(Ctx *c) { /* func_001CBF30 */
ENTER(0x1cbf30);
SET32(4, RW(4) + -24); { MOD_F_001CB450(c); return; }
MOD_F_001CBF40(c); return;
}

void MOD_F_001CBF40(Ctx *c) { /* func_001CBF40 */
ENTER(0x1cbf40);
SET32(29, RW(29) + -640);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(6) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(7) + RD(0));
SET64(3, rd8(c, (RW(4) + 36)));
{ int t = RD(3) == RD(0); c->f[20].u = c->f[12].u; if (t) goto L_001CC398; }
c->f[1].u = rd32(c, (RW(19) + 20));
c->f[2].u = rd32(c, (RW(19) + 28));
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(20) * F(2));
wr32(c, (RW(19) + 20), c->f[0].u);
c->f[3].u = rd32(c, (RW(19) + 16));
c->f[2].u = rd32(c, (RW(19) + 20));
c->fcc = F(2) < F(3);
if (c->fcc) { SET32(2, RW(0) + 128); goto L_001CBFC8; }
wr32(c, (RW(19) + 20), c->f[3].u);
SET32(4, RW(18) + 112);
SET64(5, RD(17) + RD(0));
SET32(6, RW(28) + -31908);
SET64(31, 0x1cbfc0); wr8(c, (RW(19) + 36), (u8)RW(0)); MOD_F_002B83C0(c);
SET64(31, rd64(c, (RW(29) + 80))); goto L_001CC39C;
L_001CBFC8:;
SET32(3, RW(0) + 255);
wr8(c, (RW(29) + 639), (u8)RW(2));
SET64(2, (s64)(s32)0x3e4c0000);
wr8(c, (RW(29) + 636), (u8)RW(3));
SET64(2, RD(2) | 0xcccd);
wr8(c, (RW(29) + 637), (u8)RW(3));
c->f[0].u = RW(2);
c->f[1].f = fpu(F(0) * F(3));
c->fcc = F(2) < F(1);
{ int t = !c->fcc; wr8(c, (RW(29) + 638), (u8)RW(3)); if (t) goto L_001CC05C; }
c->f[1].f = fpu_div(F(2), F(1));
SET64(3, (s64)(s32)0x43000000);
SET64(2, (s64)(s32)0x4f000000);
c->f[0].u = RW(3);
c->f[1].f = fpu(F(0) * F(1));
c->f[0].u = RW(2);
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_001CC03C; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001CC054;
L_001CC03C:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001CC054:;
wr8(c, (RW(29) + 639), (u8)RW(3)); goto L_001CC0E8;
L_001CC05C:;
SET64(2, (s64)(s32)0x3f4c0000);
SET64(2, RD(2) | 0xcccd);
c->f[0].u = RW(2);
c->f[0].f = fpu(F(0) * F(3));
c->fcc = F(2) <= F(0);
if (c->fcc) { SET32(4, RW(18) + 112); goto L_001CC0EC; }
c->f[0].f = fpu(F(2) - F(0));
SET64(4, (s64)(s32)0x3f800000);
SET64(3, (s64)(s32)0x43000000);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].f = fpu_div(F(0), F(1));
c->f[0].u = RW(4);
c->f[1].f = fpu(F(0) - F(1));
c->f[0].u = RW(3);
c->f[1].f = fpu(F(0) * F(1));
c->f[0].u = RW(2);
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_001CC0CC; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001CC0E4;
L_001CC0CC:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001CC0E4:;
wr8(c, (RW(29) + 639), (u8)RW(3));
L_001CC0E8:;
SET32(4, RW(18) + 112);
L_001CC0EC:;
SET64(5, RD(17) + RD(0));
SET64(31, 0x1cc0f8); SET32(6, RW(29) + 636); MOD_F_002B8720(c);
SET64(31, 0x1cc100); SET32(4, RW(29) + 560); MOD_F_002ABDC0(c);
SET64(31, 0x1cc108); SET32(4, RW(29) + 560); MOD_F_002ABDC0(c);
SET64(31, 0x1cc110); SET32(4, RW(29) + 288); MOD_F_0015CE60(c);
c->f[12].u = rd32(c, (RW(19) + 24));
SET64(31, 0x1cc11c); SET64(4, RD(2) + RD(0)); MOD_F_002ABD30(c);
SET64(5, RD(2) + RD(0));
SET32(4, RW(29) + 352);
SET64(31, 0x1cc12c); SET32(6, RW(29) + 560); MOD_F_002AB820(c);
SET32(4, RW(29) + 416);
SET64(31, 0x1cc138); SET32(5, RW(29) + 352); MOD_F_0015CE00(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x1cc144); SET32(4, RW(29) + 560); MOD_F_0015CDD0(c);
SET64(31, 0x1cc14c); SET32(4, RW(29) + 96); MOD_F_0015CE60(c);
c->f[12].u = rd32(c, (RW(19) + 24));
SET64(31, 0x1cc158); SET64(4, RD(2) + RD(0)); MOD_F_002ABCD0(c);
SET64(5, RD(2) + RD(0));
SET32(4, RW(29) + 160);
SET64(31, 0x1cc168); SET32(6, RW(29) + 560); MOD_F_002AB820(c);
SET32(4, RW(29) + 224);
SET64(31, 0x1cc174); SET32(5, RW(29) + 160); MOD_F_0015CE00(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x1cc180); SET32(4, RW(29) + 560); MOD_F_0015CDD0(c);
c->f[0].u = rd32(c, (RW(19) + 32));
SET64(2, (s64)(s32)0x3f800000);
SET32(4, RW(29) + 480);
SET32(5, RW(29) + 544);
SET32(6, RW(29) + 560);
wr32(c, (RW(29) + 548), c->f[0].u);
wr32(c, (RW(29) + 556), RW(2));
wr32(c, (RW(29) + 544), RW(0));
SET64(31, 0x1cc1a8); wr32(c, (RW(29) + 552), RW(0)); MOD_F_002ACB10(c);
rd128(c, (RW(29) + 480) & ~15u, &c->r[3]);
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = c->f[20].u;
SET32(4, RW(29) + 512);
SET32(5, RW(29) + 496);
wr128(c, (RW(29) + 544) & ~15u, &c->r[3]);
c->f[5].u = rd32(c, (RW(16) + 8));
c->f[4].u = rd32(c, (RW(29) + 552));
c->f[3].u = rd32(c, (RW(16) + 4));
c->f[2].u = rd32(c, (RW(29) + 548));
c->f[1].u = rd32(c, (RW(16) + 0));
c->f[0].u = rd32(c, (RW(29) + 544));
c->f[4].f = fpu(F(5) + F(4));
wr32(c, (RW(29) + 508), RW(2));
c->f[2].f = fpu(F(3) + F(2));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 504), c->f[4].u);
wr32(c, (RW(29) + 500), c->f[2].u);
SET64(31, 0x1cc1f8); wr32(c, (RW(29) + 496), c->f[0].u); MOD_F_002ACC60(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 528), RW(0));
wr32(c, (RW(29) + 540), RW(2));
c->f[3].u = rd32(c, (RW(19) + 0));
rd128(c, (RW(29) + 512) & ~15u, &c->r[2]);
SET32(4, RW(29) + 624);
wr32(c, (RW(29) + 532), RW(0));
SET64(5, RD(19) + RD(0));
wr32(c, (RW(29) + 536), RW(0));
wr128(c, (RW(29) + 528) & ~15u, &c->r[2]);
c->f[2].u = rd32(c, (RW(29) + 528));
c->f[1].u = rd32(c, (RW(29) + 532));
c->f[0].u = rd32(c, (RW(29) + 536));
c->f[2].f = fpu(F(3) + F(2));
wr32(c, (RW(19) + 0), c->f[2].u);
c->f[2].u = rd32(c, (RW(19) + 4));
c->f[1].f = fpu(F(2) + F(1));
wr32(c, (RW(19) + 4), c->f[1].u);
c->f[1].u = rd32(c, (RW(19) + 8));
c->f[0].f = fpu(F(1) + F(0));
SET64(31, 0x1cc250); wr32(c, (RW(19) + 8), c->f[0].u); MOD_F_001CA080(c);
SET32(4, RW(18) + 112);
SET64(5, RD(17) + RD(0));
SET64(31, 0x1cc260); SET32(6, RW(29) + 624); MOD_F_002B8840(c);
SET64(2, (s64)(s32)0x3d230000);
SET64(3, RD(2) | 0xd70a);
c->f[1].u = rd32(c, (RW(19) + 24));
SET64(2, (s64)(s32)0x40490000);
c->f[0].u = RW(3);
SET64(2, RD(2) | 0xfdb);
c->f[1].f = fpu(F(1) + F(0));
c->f[0].u = RW(2);
c->fcc = F(1) <= F(0);
{ int t = c->fcc; wr32(c, (RW(19) + 24), c->f[1].u); if (t) goto L_001CC378; }
SET64(2, (s64)(s32)0x40c90000);
SET64(2, RD(2) | 0xfdb);
c->f[0].u = RW(2);
c->f[0].f = fpu(F(1) - F(0));
SET64(31, 0x1cc2ac); wr32(c, (RW(19) + 24), c->f[0].u); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CC2C0; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CC2D8;
L_001CC2C0:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CC2D8:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3ca30000);
c->f[0].u = RW(3);
c->f[3].f = fpu_div(F(1), F(0));
SET64(3, RD(2) | 0xd70a);
SET64(2, (s64)(s32)0x3c230000);
SET64(2, RD(2) | 0xd70a);
c->f[1].u = RW(2);
c->f[0].u = RW(0);
c->f[2].u = RW(3);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(2) * F(3));
SET64(31, 0x1cc314); wr32(c, (RW(19) + 32), c->f[0].u); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CC328; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CC340;
L_001CC328:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CC340:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3ecc0000);
c->f[0].u = RW(3);
c->f[3].f = fpu_div(F(1), F(0));
SET64(3, RD(2) | 0xcccc);
SET64(2, (s64)(s32)0x3f190000);
SET64(2, RD(2) | 0x999a);
c->f[1].u = RW(2);
c->f[0].u = RW(0);
c->f[2].u = RW(3);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(2) * F(3));
wr32(c, (RW(19) + 28), c->f[0].u);
L_001CC378:;
SET32(6, RW(19) + 24);
SET32(4, RW(18) + 112);
SET64(31, 0x1cc388); SET64(5, RD(17) + RD(0)); MOD_F_002B82B0(c);
SET32(4, RW(18) + 112);
SET64(5, RD(17) + RD(0));
SET64(31, 0x1cc398); SET32(6, RW(28) + -31904); MOD_F_002B83C0(c);
L_001CC398:;
SET64(31, rd64(c, (RW(29) + 80)));
L_001CC39C:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 640); return;
MOD_F_001CC3C0(c); return;
}

void MOD_F_001CC3C0(Ctx *c) { /* func_001CC3C0 */
ENTER(0x1cc3c0);
SET32(29, RW(29) + -144);
SET32(2, RW(0) + 1);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(7) + RD(0));
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
wr8(c, (RW(4) + 36), (u8)RW(2));
c->f[21].u = rd32(c, (RW(6) + 0));
c->f[20].u = rd32(c, (RW(5) + 0));
SET64(31, 0x1cc40c); SET64(16, RD(8) + RD(0)); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CC420; }
c->f[0].u = RW(2);
c->f[2].f = (f32)(s32)c->f[0].u; goto L_001CC438;
L_001CC420:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[2].f = (f32)(s32)c->f[0].u;
c->f[2].f = fpu(F(2) + F(2));
L_001CC438:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[2].f = fpu_div(F(2), F(0));
c->f[0].u = RW(0);
c->f[1].f = fpu(F(21) - F(20));
c->facc = fpu(F(0) + F(20));
c->f[0].f = fpu(c->facc + F(1) * F(2));
wr32(c, (RW(20) + 0), c->f[0].u);
c->f[20].u = rd32(c, (RW(19) + 4));
SET64(31, 0x1cc468); c->f[21].u = rd32(c, (RW(18) + 4)); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CC47C; }
c->f[0].u = RW(2);
c->f[2].f = (f32)(s32)c->f[0].u; goto L_001CC494;
L_001CC47C:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[2].f = (f32)(s32)c->f[0].u;
c->f[2].f = fpu(F(2) + F(2));
L_001CC494:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[2].f = fpu_div(F(2), F(0));
c->f[0].u = RW(0);
c->f[1].f = fpu(F(21) - F(20));
c->facc = fpu(F(0) + F(20));
c->f[0].f = fpu(c->facc + F(1) * F(2));
wr32(c, (RW(20) + 4), c->f[0].u);
c->f[20].u = rd32(c, (RW(19) + 8));
SET64(31, 0x1cc4c4); c->f[21].u = rd32(c, (RW(18) + 8)); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CC4D8; }
c->f[0].u = RW(2);
c->f[2].f = (f32)(s32)c->f[0].u; goto L_001CC4F0;
L_001CC4D8:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[2].f = (f32)(s32)c->f[0].u;
c->f[2].f = fpu(F(2) + F(2));
L_001CC4F0:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[2].f = fpu_div(F(2), F(0));
c->f[0].u = RW(0);
c->f[1].f = fpu(F(21) - F(20));
c->facc = fpu(F(0) + F(20));
c->f[1].f = fpu(c->facc + F(1) * F(2));
{ int t = RD(16) == RD(0); wr32(c, (RW(20) + 8), c->f[1].u); if (t) goto L_001CC578; }
SET64(31, 0x1cc520); c->f[20].u = rd32(c, (RW(20) + 16)); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CC534; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CC54C;
L_001CC534:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CC54C:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[2].f = fpu_div(F(1), F(0));
c->f[1].u = RW(0);
c->f[0].f = fpu(F(20) - F(1));
c->facc = fpu(F(1) + F(1));
c->f[0].f = fpu(c->facc + F(0) * F(2));
wr32(c, (RW(20) + 20), c->f[0].u); goto L_001CC57C;
L_001CC578:;
wr32(c, (RW(20) + 20), c->f[0].u);
L_001CC57C:;
c->f[12].u = rd32(c, (RW(20) + 20));
SET64(5, RD(17) + RD(0));
SET64(31, 0x1cc58c); SET32(4, RW(29) + 112); MOD_F_002ACC60(c);
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 128), RW(0));
wr32(c, (RW(29) + 140), RW(3));
c->f[3].u = rd32(c, (RW(20) + 0));
rd128(c, (RW(29) + 112) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 132), RW(0));
wr32(c, (RW(29) + 136), RW(0));
wr128(c, (RW(29) + 128) & ~15u, &c->r[3]);
c->f[2].u = rd32(c, (RW(29) + 128));
c->f[1].u = rd32(c, (RW(29) + 132));
c->f[0].u = rd32(c, (RW(29) + 136));
c->f[2].f = fpu(F(3) + F(2));
wr32(c, (RW(20) + 0), c->f[2].u);
c->f[2].u = rd32(c, (RW(20) + 4));
c->f[1].f = fpu(F(2) + F(1));
wr32(c, (RW(20) + 4), c->f[1].u);
c->f[1].u = rd32(c, (RW(20) + 8));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(20) + 8), c->f[0].u);
SET64(31, rd64(c, (RW(29) + 96)));
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
}

void MOD_F_001CC600(Ctx *c) { /* func_001CC600 */
ENTER(0x1cc600);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(3, rd16(c, (RW(4) + 632)));
{ int t = RSD(3) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001CC6F0; }
SET64(16, RD(0) + RD(0));
L_001CC638:;
SET64(2, (s64)(s32)0x3f4c0000);
SET64(2, RD(2) | 0xcccd);
c->f[20].u = rd32(c, (RW(18) + 0));
c->f[0].u = RW(2);
SET64(31, 0x1cc650); c->f[21].f = fpu(F(0) * F(20)); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CC664; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CC67C;
L_001CC664:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CC67C:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3f990000);
c->f[0].u = RW(3);
SET32(5, RW(19) + 656);
c->f[2].f = fpu_div(F(1), F(0));
SET64(3, RD(2) | 0x999a);
SET64(2, (s32)rd32(c, (RW(19) + 624)));
SET32(6, RW(19) + 672);
SET32(7, RW(19) + 640);
SET32(8, RW(0) + 1);
SET32(2, RW(2) + RW(16));
c->f[0].u = RW(3);
c->f[0].f = fpu(F(0) * F(20));
c->f[1].f = fpu(F(0) - F(21));
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(21));
c->f[0].f = fpu(c->facc + F(1) * F(2));
wr32(c, (RW(2) + 16), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(19) + 624)));
SET64(31, 0x1cc6d8); SET32(4, RW(2) + RW(16)); MOD_F_001CC3C0(c);
SET64(3, rd16(c, (RW(19) + 632)));
SET32(17, RW(17) + 1);
SET64(3, RSD(17) < RSD(3));
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 48); if (t) { POLL(); goto L_001CC638; } }
L_001CC6F0:;
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_001CC720(c); return;
}

void MOD_F_001CC720(Ctx *c) { /* func_001CC720 */
ENTER(0x1cc720);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(2, rd8(c, (RW(4) + 636)));
{ int t = RD(2) != RD(0); c->f[20].u = c->f[12].u; if (t) goto L_001CC754; }
SET64(2, RD(0) + RD(0)); goto L_001CC7F4;
L_001CC754:;
SET64(3, rd8(c, (RW(19) + 637)));
SET64(17, RD(0) + RD(0));
SET64(2, rd16(c, (RW(19) + 632)));
SET64(3, RD(0) < RD(3));
SET64(3, RD(3) ^ 0x1);
{ int t = RSD(2) <= 0; SET64(18, RD(3) & 0xff); if (t) goto L_001CC7F0; }
SET64(16, RD(0) + RD(0));
L_001CC774:;
SET64(2, (s32)rd32(c, (RW(19) + 624)));
c->f[13].u = rd32(c, (RW(19) + 688));
SET64(5, (s32)rd32(c, (RW(19) + 628)));
c->f[12].u = c->f[20].u;
SET64(6, RD(17) + RD(0));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 40)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x1cc79c); SET32(7, RW(19) + 640); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(19) + 624)));
SET32(4, RW(2) + RW(16));
SET64(2, rd8(c, (RW(4) + 36)));
{ int t = RD(2) == RD(0);  if (t) goto L_001CC7B8; }
SET64(18, RD(0) + RD(0)); goto L_001CC7D8;
L_001CC7B8:;
SET64(2, rd8(c, (RW(19) + 637)));
{ int t = RD(2) == RD(0);  if (t) goto L_001CC7D8; }
SET32(5, RW(19) + 656);
SET32(6, RW(19) + 672);
SET32(7, RW(19) + 640);
SET64(31, 0x1cc7d8); SET64(8, RD(0) + RD(0)); MOD_F_001CC3C0(c);
L_001CC7D8:;
SET64(2, rd16(c, (RW(19) + 632)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 48); if (t) { POLL(); goto L_001CC774; } }
L_001CC7F0:;
SET64(2, RD(18) + RD(0));
L_001CC7F4:;
SET64(31, rd64(c, (RW(29) + 80)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_001CC820(c); return;
}

void MOD_F_001CC820(Ctx *c) { /* func_001CC820 */
ENTER(0x1cc820);
SET32(29, RW(29) + -96);
SET32(2, RW(0) + 1);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr8(c, (RW(4) + 636), (u8)RW(2));
wr16(c, (RW(4) + 634), (u16)RW(0));
SET64(2, rd16(c, (RW(4) + 632)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001CC8A8; }
SET64(16, RD(0) + RD(0));
L_001CC864:;
SET64(2, (s32)rd32(c, (RW(20) + 624)));
SET32(5, RW(20) + 656);
SET32(6, RW(20) + 672);
SET32(7, RW(20) + 640);
SET32(8, RW(0) + 1);
SET64(31, 0x1cc880); SET32(4, RW(2) + RW(16)); MOD_F_001CC3C0(c);
SET64(2, (s32)rd32(c, (RW(20) + 628)));
SET64(5, RD(17) + RD(0));
SET32(6, RW(28) + -31912);
SET64(31, 0x1cc894); SET32(4, RW(2) + 112); MOD_F_002B83C0(c);
SET64(2, rd16(c, (RW(20) + 632)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 48); if (t) { POLL(); goto L_001CC864; } }
L_001CC8A8:;
SET64(4, RD(20) + RD(0));
SET64(5, RD(19) + RD(0));
SET64(31, 0x1cc8b8); SET64(6, RD(18) + RD(0)); MOD_F_001EBB00(c);
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_001CC8E0(c); return;
}

void MOD_F_001CC8E0(Ctx *c) { /* func_001CC8E0 */
ENTER(0x1cc8e0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 624)));
{ int t = RD(2) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_001CC900; }
SET64(31, 0x1cc900); SET32(4, RW(2) + -16); MOD_F_00100430(c);
L_001CC900:;
wr32(c, (RW(16) + 624), RW(0));
SET64(5, (s32)rd32(c, (RW(16) + 628)));
if (RD(5) == RD(0)) { wr8(c, (RW(16) + 636), (u8)RW(0)); goto L_001CC93C; }
SET64(31, 0x1cc918); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2430(c);
SET64(4, (s32)rd32(c, (RW(16) + 628)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 628), RW(0)); goto L_001CC938; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x1cc934); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 628), RW(0));
L_001CC938:;
wr8(c, (RW(16) + 636), (u8)RW(0));
L_001CC93C:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x1cc948); wr16(c, (RW(16) + 632), (u16)RW(0)); MOD_F_001EBD30(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001CC960(c); return;
}

void MOD_F_001CC960(Ctx *c) { /* func_001CC960 */
ENTER(0x1cc960);
SET32(29, RW(29) + -224);
wr64(c, (RW(29) + 144), RD(31));
wr128(c, (RW(29) + 128) & ~15u, &c->r[23]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[22]);
SET64(23, RD(10) + RD(0));
wr128(c, (RW(29) + 96) & ~15u, &c->r[21]);
SET64(22, RD(9) + RD(0));
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
SET64(21, RD(8) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(7) + RD(0));
wr32(c, (RW(29) + 12), c->f[23].u);
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[22].u = c->f[12].u;
c->f[23].u = c->f[13].u;
SET64(31, 0x1cc9c4); c->f[20].u = c->f[14].u; MOD_F_001EBD70(c);
SET64(2, (s64)(s32)0x3f000000);
SET64(5, RD(17) + RD(0));
SET32(4, RW(29) + 160);
c->f[12].u = RW(2);
SET64(31, 0x1cc9dc); wr16(c, (RW(20) + 632), (u16)RW(19)); MOD_F_002ACC60(c);
rd128(c, (RW(29) + 160) & ~15u, &c->r[2]);
SET64(17, RD(0) + RD(0));
wr128(c, (RW(20) + 640) & ~15u, &c->r[2]);
wr32(c, (RW(20) + 688), c->f[20].u);
rd128(c, (RW(21) + 0) & ~15u, &c->r[2]);
wr128(c, (RW(20) + 656) & ~15u, &c->r[2]);
rd128(c, (RW(22) + 0) & ~15u, &c->r[2]);
wr128(c, (RW(20) + 672) & ~15u, &c->r[2]);
wr8(c, (RW(20) + 637), (u8)RW(23));
SET64(19, rd16(c, (RW(20) + 632)));
SET32(2, RW(19) << 1);
SET32(2, RW(2) + RW(19));
SET32(2, RW(2) << 4);
SET64(31, 0x1cca18); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_001CCA44; }
SET64(5, (s64)(s32)0x1d0000);
SET64(8, RD(19) + RD(0));
SET32(17, RW(0) + 1);
SET64(4, RD(16) + RD(0));
SET32(5, RW(5) + -12880);
SET64(6, RD(0) + RD(0));
SET64(31, 0x1cca40); SET32(7, RW(0) + 48); MOD_F_00102580(c);
SET64(16, RD(2) + RD(0));
L_001CCA44:;
SET32(4, RW(0) + 144);
SET64(31, 0x1cca50); wr32(c, (RW(20) + 624), RW(16)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_001CCA64; }
SET64(5, rd16(c, (RW(20) + 632)));
SET64(31, 0x1cca64); SET64(4, RD(16) + RD(0)); MOD_F_002B7DF0(c);
L_001CCA64:;
wr32(c, (RW(20) + 628), RW(16));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1cca7c); SET32(5, RW(0) + 88); rt_call(c, t); }
SET64(2, rd16(c, (RW(20) + 632)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001CCD68; }
SET64(2, (s64)(s32)0x3f4c0000);
SET64(16, RD(0) + RD(0));
SET64(3, RD(2) | 0xcccd);
c->f[0].u = RW(3);
SET64(2, (s64)(s32)0x3f990000);
c->f[21].f = fpu(F(0) * F(23));
SET64(2, RD(2) | 0x999a);
c->f[0].u = RW(2);
c->f[0].f = fpu(F(0) * F(23));
c->f[20].f = fpu(F(0) - F(21));
L_001CCAB4:;
SET64(2, (s32)rd32(c, (RW(20) + 628)));
SET64(5, RD(17) + RD(0));
SET32(6, RW(29) + 200);
SET64(31, 0x1ccac8); SET32(4, RW(2) + 112); MOD_F_002B8840(c);
SET32(2, RW(0) + 128);
SET64(5, RD(17) + RD(0));
wr8(c, (RW(29) + 220), (u8)RW(2));
SET32(6, RW(29) + 220);
wr8(c, (RW(29) + 221), (u8)RW(2));
wr8(c, (RW(29) + 222), (u8)RW(2));
wr8(c, (RW(29) + 223), (u8)RW(2));
SET64(2, (s32)rd32(c, (RW(20) + 628)));
SET64(31, 0x1ccaf0); SET32(4, RW(2) + 112); MOD_F_002B8720(c);
wr32(c, (RW(29) + 192), c->f[22].u);
SET64(5, RD(17) + RD(0));
wr32(c, (RW(29) + 196), c->f[22].u);
SET32(6, RW(29) + 192);
SET64(2, (s32)rd32(c, (RW(20) + 628)));
SET64(31, 0x1ccb0c); SET32(4, RW(2) + 112); MOD_F_002B8580(c);
SET64(2, (s32)rd32(c, (RW(20) + 628)));
SET64(5, RD(17) + RD(0));
SET64(6, RD(18) + RD(0));
SET64(31, 0x1ccb20); SET32(4, RW(2) + 112); MOD_F_002B84B0(c);
SET64(2, rd16(c, (RW(20) + 632)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CCB38; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CCB50;
L_001CCB38:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CCB50:;
c->f[0].u = RW(17);
SET64(2, (s64)(s32)0x40490000);
c->f[0].f = (f32)(s32)c->f[0].u;
SET64(3, RD(2) | 0xfdb);
SET64(2, (s64)(s32)0x40000000);
SET64(5, RD(17) + RD(0));
SET32(6, RW(29) + 216);
c->f[1].f = fpu_div(F(0), F(1));
c->f[0].u = RW(3);
c->f[1].f = fpu(F(0) * F(1));
c->f[0].u = RW(2);
c->f[0].f = fpu(F(0) * F(1));
wr32(c, (RW(29) + 216), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(20) + 628)));
SET64(31, 0x1ccb98); SET32(4, RW(2) + 112); MOD_F_002B82B0(c);
SET64(2, (s32)rd32(c, (RW(20) + 628)));
SET64(5, RD(17) + RD(0));
SET32(6, RW(28) + -31916);
SET64(31, 0x1ccbac); SET32(4, RW(2) + 112); MOD_F_002B83C0(c);
SET64(31, 0x1ccbb4);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CCBC8; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CCBE0;
L_001CCBC8:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CCBE0:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s32)rd32(c, (RW(20) + 624)));
c->f[0].u = RW(3);
c->f[1].f = fpu_div(F(1), F(0));
SET32(2, RW(2) + RW(16));
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(21));
c->f[0].f = fpu(c->facc + F(20) * F(1));
wr32(c, (RW(2) + 16), c->f[0].u);
SET64(2, rd16(c, (RW(20) + 632)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CCC24; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CCC3C;
L_001CCC24:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CCC3C:;
c->f[0].u = RW(17);
SET64(2, (s64)(s32)0x40490000);
c->f[0].f = (f32)(s32)c->f[0].u;
SET64(4, RD(2) | 0xfdb);
SET64(2, (s32)rd32(c, (RW(20) + 624)));
SET64(3, (s64)(s32)0x40000000);
SET32(2, RW(2) + RW(16));
c->f[1].f = fpu_div(F(0), F(1));
c->f[0].u = RW(4);
c->f[1].f = fpu(F(0) * F(1));
c->f[0].u = RW(3);
c->f[0].f = fpu(F(0) * F(1));
SET64(31, 0x1ccc7c); wr32(c, (RW(2) + 24), c->f[0].u); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CCC90; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CCCA8;
L_001CCC90:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CCCA8:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3ecc0000);
c->f[0].u = RW(3);
SET64(4, RD(2) | 0xcccc);
c->f[3].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x3f190000);
SET64(3, RD(2) | 0x999a);
SET64(2, (s32)rd32(c, (RW(20) + 624)));
SET32(2, RW(2) + RW(16));
c->f[1].u = RW(3);
c->f[0].u = RW(0);
c->f[2].u = RW(4);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(2) * F(3));
SET64(31, 0x1ccce8); wr32(c, (RW(2) + 28), c->f[0].u); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CCCFC; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CCD14;
L_001CCCFC:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CCD14:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3ca30000);
c->f[0].u = RW(3);
SET64(4, RD(2) | 0xd70a);
c->f[3].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x3c230000);
SET64(3, RD(2) | 0xd70a);
SET32(17, RW(17) + 1);
SET64(2, (s32)rd32(c, (RW(20) + 624)));
SET32(2, RW(2) + RW(16));
c->f[1].u = RW(3);
c->f[0].u = RW(0);
c->f[2].u = RW(4);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(2) * F(3));
wr32(c, (RW(2) + 32), c->f[0].u);
SET64(2, rd16(c, (RW(20) + 632)));
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 48); if (t) { POLL(); goto L_001CCAB4; } }
L_001CCD68:;
SET64(5, (s32)rd32(c, (RW(20) + 628)));
SET64(31, 0x1ccd74); SET64(4, (s32)rd32(c, (RW(20) + 616))); MOD_F_002A2480(c);
SET64(31, rd64(c, (RW(29) + 144)));
c->f[23].u = rd32(c, (RW(29) + 12));
rd128(c, (RW(29) + 128) & ~15u, &c->r[23]);
c->f[22].u = rd32(c, (RW(29) + 8));
rd128(c, (RW(29) + 112) & ~15u, &c->r[22]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 96) & ~15u, &c->r[21]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 224); return;
}

void MOD_F_001CCDB0(Ctx *c) { /* func_001CCDB0 */
ENTER(0x1ccdb0);
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x3f800000);
SET32(2, RW(2) + -10408);
wr32(c, (RW(4) + 40), RW(2));
wr32(c, (RW(4) + 0), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 4), RW(0));
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 12), RW(3));
wr32(c, (RW(4) + 16), RW(0));
wr32(c, (RW(4) + 20), RW(0));
wr32(c, (RW(4) + 24), RW(0));
wr32(c, (RW(4) + 28), RW(3));
wr32(c, (RW(4) + 32), RW(3));
wr8(c, (RW(4) + 36), (u8)RW(0)); return;
}

void MOD_F_001CCDF0(Ctx *c) { /* func_001CCDF0 */
ENTER(0x1ccdf0);
SET32(29, RW(29) + -224);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
wr32(c, (RW(29) + 12), c->f[23].u);
SET64(16, RD(6) + RD(0));
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 4), c->f[21].u);
SET64(31, 0x1cce28); wr32(c, (RW(29) + 0), c->f[20].u); MOD_F_002BF6C0(c);
SET64(31, 0x1cce30); c->f[23].u = c->f[0].u; MOD_F_002BF6B0(c);
SET64(31, 0x1cce38); c->f[20].u = c->f[0].u; MOD_F_002BF730(c);
SET64(31, 0x1cce40); c->f[22].u = c->f[0].u; MOD_F_002BF700(c);
SET64(3, rd8(c, (RW(18) + 152)));
{ int t = RD(3) != RD(0); c->f[21].u = c->f[0].u; if (t) goto L_001CD1BC; }
SET64(2, (s64)(s32)0x3f800000);
SET32(4, RW(29) + 112);
wr32(c, (RW(29) + 220), RW(2));
SET32(5, RW(18) + 240);
SET64(6, RD(16) + RD(0));
wr32(c, (RW(29) + 208), RW(0));
wr32(c, (RW(29) + 212), RW(0));
SET64(31, 0x1cce70); wr32(c, (RW(29) + 216), RW(0)); MOD_F_002AB820(c);
SET32(4, RW(29) + 176);
SET32(5, RW(29) + 208);
SET64(31, 0x1cce80); SET32(6, RW(29) + 112); MOD_F_002ACB10(c);
rd128(c, (RW(29) + 176) & ~15u, &c->r[4]);
SET64(2, (s64)(s32)0x40000000);
c->f[4].u = RW(2);
SET64(3, (s64)(s32)0x45000000);
c->f[2].f = fpu_div(F(23), F(4));
wr128(c, (RW(29) + 208) & ~15u, &c->r[4]);
c->f[6].u = rd32(c, (RW(29) + 220));
c->f[0].u = rd32(c, (RW(29) + 216));
c->f[3].u = rd32(c, (RW(29) + 208));
c->f[1].u = rd32(c, (RW(29) + 212));
c->f[0].f = fpu_div(F(0), F(6));
wr32(c, (RW(29) + 216), c->f[0].u);
c->f[3].f = fpu_div(F(3), F(6));
c->f[5].u = RW(3);
c->f[1].f = fpu_div(F(1), F(6));
c->f[3].f = fpu(F(3) - F(5));
c->f[3].f = fpu(F(2) + F(3));
c->f[7].u = RW(0);
c->f[0].f = fpu_div(F(20), F(4));
c->f[1].f = fpu(F(1) - F(5));
c->f[2].f = fpu(F(0) + F(1));
wr32(c, (RW(29) + 208), c->f[3].u);
wr32(c, (RW(29) + 212), c->f[2].u);
SET64(2, (s32)rd32(c, (RW(18) + 1244)));
c->fcc = F(6) <= F(7);
{ int t = c->fcc; SET64(19, RD(2) ^ 0x1); if (t) goto L_001CD0DC; }
c->f[0].u = (u32)fpu_cvtw(F(3));
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[0].u = c->f[22].u ^ 0x80000000u;
c->fcc = F(0) <= F(1);
if (!c->fcc) { wr32(c, (RW(18) + 1248), RW(0)); goto L_001CD0E0; }
c->f[0].f = fpu(F(4) * F(22));
c->fcc = F(1) < F(0);
{ int t = !c->fcc;  if (t) goto L_001CD0DC; }
c->f[0].u = (u32)fpu_cvtw(F(2));
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[0].u = c->f[21].u ^ 0x80000000u;
c->fcc = F(0) <= F(1);
{ int t = !c->fcc;  if (t) goto L_001CD0DC; }
c->f[0].f = fpu(F(4) * F(21));
c->fcc = F(1) < F(0);
{ int t = !c->fcc;  if (t) goto L_001CD0DC; }
SET64(31, 0x1ccf44); SET64(4, (s32)rd32(c, (RW(18) + 1232))); MOD_F_0015CFF0(c);
if (RD(2) == RD(0)) { SET64(2, (s64)(s32)0x3dcc0000); goto L_001CD058; }
SET32(3, RW(19) << 2);
SET32(3, RW(3) + RW(18));
SET64(3, (s32)rd32(c, (RW(3) + 1236)));
if (RSD(3) < 0) { SET32(4, RW(3) >> 1); goto L_001CCF6C; }
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CCF84;
L_001CCF6C:;
SET64(3, RD(3) & 0x1);
SET64(4, RD(4) | RD(3));
c->f[0].u = RW(4);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CCF84:;
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CCF98; }
c->f[0].u = RW(2);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_001CCFB0;
L_001CCF98:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_001CCFB0:;
c->fcc = F(0) <= F(1);
{ int t = !c->fcc;  if (t) goto L_001CD054; }
c->f[0].u = rd32(c, (RW(29) + 208));
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(2, (s32)c->f[0].u);
{ int t = RSD(2) < 0;  if (t) goto L_001CD054; }
c->f[0].u = RW(2);
c->f[0].f = (f32)(s32)c->f[0].u;
c->fcc = F(0) < F(22);
{ int t = !c->fcc;  if (t) goto L_001CD054; }
c->f[0].u = rd32(c, (RW(29) + 212));
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(2, (s32)c->f[0].u);
{ int t = RSD(2) < 0;  if (t) goto L_001CD054; }
c->f[0].u = RW(2);
c->f[0].f = (f32)(s32)c->f[0].u;
c->fcc = F(0) < F(21);
{ int t = !c->fcc;  if (t) goto L_001CD054; }
SET64(2, (s64)(s32)0x3dcc0000);
SET64(3, RD(2) | 0xcccd);
c->f[1].u = rd32(c, (RW(18) + 1248));
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(3);
c->f[1].f = fpu(F(1) + F(0));
c->f[0].u = RW(2);
c->fcc = F(1) <= F(0);
{ int t = c->fcc; wr32(c, (RW(18) + 1248), c->f[1].u); if (t) goto L_001CD084; }
wr32(c, (RW(18) + 1248), c->f[0].u); goto L_001CD084;
L_001CD054:;
SET64(2, (s64)(s32)0x3dcc0000);
L_001CD058:;
SET64(2, RD(2) | 0xcccd);
c->f[1].u = rd32(c, (RW(18) + 1248));
c->f[0].u = RW(2);
c->f[1].f = fpu(F(1) - F(0));
c->f[0].u = RW(0);
c->fcc = F(1) < F(0);
{ int t = !c->fcc; wr32(c, (RW(18) + 1248), c->f[1].u); if (t) goto L_001CD084; }
wr32(c, (RW(18) + 1248), c->f[0].u);
L_001CD084:;
c->f[0].u = rd32(c, (RW(18) + 1248));
SET64(2, (s64)(s32)0x3f000000);
c->f[3].u = RW(2);
SET64(4, RD(18) + RD(0));
c->f[2].u = rd32(c, (RW(18) + 1208));
c->f[3].f = fpu(F(3) * F(0));
c->f[1].u = rd32(c, (RW(18) + 1204));
c->f[0].u = rd32(c, (RW(18) + 1200));
wr32(c, (RW(29) + 96), c->f[0].u);
wr32(c, (RW(29) + 100), c->f[1].u);
wr32(c, (RW(29) + 104), c->f[2].u);
wr32(c, (RW(29) + 108), c->f[3].u);
SET64(25, (s32)rd32(c, (RW(18) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x1cd0c4); SET32(5, RW(29) + 96); rt_call(c, t); }
SET64(6, RD(16) + RD(0));
SET64(4, RD(18) + RD(0));
SET64(31, 0x1cd0d4); SET64(5, RD(17) + RD(0)); MOD_F_001ED110(c);
c->f[1].u = rd32(c, (RW(29) + 216)); goto L_001CD0E4;
L_001CD0DC:;
wr32(c, (RW(18) + 1248), RW(0));
L_001CD0E0:;
c->f[1].u = rd32(c, (RW(29) + 216));
L_001CD0E4:;
c->f[0].u = RW(0);
c->fcc = F(1) <= F(0);
if (c->fcc) { SET64(4, (s32)rd32(c, (RW(18) + 1232))); goto L_001CD190; }
c->f[0].u = rd32(c, (RW(29) + 208));
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
{ int t = RSD(3) < 0;  if (t) goto L_001CD18C; }
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
c->fcc = F(0) < F(22);
{ int t = !c->fcc;  if (t) goto L_001CD18C; }
c->f[0].u = rd32(c, (RW(29) + 212));
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(2, (s32)c->f[0].u);
{ int t = RSD(2) < 0;  if (t) goto L_001CD18C; }
c->f[0].u = RW(2);
c->f[0].f = (f32)(s32)c->f[0].u;
c->fcc = F(0) < F(21);
{ int t = !c->fcc;  if (t) goto L_001CD18C; }
SET64(4, (s32)rd32(c, (RW(18) + 1232)));
SET64(6, RD(3) & 0xffff);
SET64(7, RD(2) & 0xffff);
SET64(31, 0x1cd16c); SET64(5, RD(17) + RD(0)); MOD_F_0015D030(c);
c->f[0].u = rd32(c, (RW(29) + 216));
SET64(3, (s32)rd32(c, (RW(18) + 1244)));
c->f[0].u = (u32)fpu_cvtw(F(0));
SET32(3, RW(3) << 2);
SET32(3, RW(3) + RW(18));
SET64(4, (s32)c->f[0].u);
wr32(c, (RW(3) + 1236), RW(4)); goto L_001CD1B0;
L_001CD18C:;
SET64(4, (s32)rd32(c, (RW(18) + 1232)));
L_001CD190:;
SET64(5, RD(17) + RD(0));
SET64(6, RD(0) + RD(0));
SET64(31, 0x1cd1a0); SET64(7, RD(0) + RD(0)); MOD_F_0015D030(c);
SET64(3, (s32)rd32(c, (RW(18) + 1244)));
SET32(3, RW(3) << 2);
SET32(3, RW(3) + RW(18));
wr32(c, (RW(3) + 1236), RW(0));
L_001CD1B0:;
SET64(3, (s32)rd32(c, (RW(18) + 1244)));
SET64(3, RD(3) ^ 0x1);
wr32(c, (RW(18) + 1244), RW(3));
L_001CD1BC:;
SET64(31, rd64(c, (RW(29) + 80)));
c->f[23].u = rd32(c, (RW(29) + 12));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
c->f[22].u = rd32(c, (RW(29) + 8));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 224); return;
MOD_F_001CD1F0(c); return;
}

void MOD_F_001CD1F0(Ctx *c) { /* func_001CD1F0 */
ENTER(0x1cd1f0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 1232)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 1232), RW(0)); goto L_001CD220; }
SET64(25, (s32)rd32(c, (RW(4) + 52)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x1cd21c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 1232), RW(0));
L_001CD220:;
SET64(5, (s32)rd32(c, (RW(16) + 1216)));
if (RD(5) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_001CD23C; }
SET64(31, 0x1cd234); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2430(c);
wr32(c, (RW(16) + 1216), RW(0));
SET64(4, RD(16) + RD(0));
L_001CD23C:;
SET64(31, 0x1cd244);  MOD_F_001ED6F0(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001CD260(c); return;
}

void MOD_F_001CD260(Ctx *c) { /* func_001CD260 */
ENTER(0x1cd260);
SET32(29, RW(29) + -144);
wr64(c, (RW(29) + 112), RD(31));
wr128(c, (RW(29) + 96) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
SET64(21, RD(5) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(6) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(7) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(8) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(9) + RD(0));
SET64(31, 0x1cd2a4); c->f[20].u = c->f[12].u; MOD_F_001ED710(c);
wr32(c, (RW(20) + 1192), c->f[20].u);
SET64(4, RD(20) + RD(0));
rd128(c, (RW(21) + 0) & ~15u, &c->r[2]);
{ int t = RD(20) == RD(0); wr128(c, (RW(20) + 1200) & ~15u, &c->r[2]); if (t) goto L_001CD2BC; }
SET32(4, RW(20) + 688);
L_001CD2BC:;
wr32(c, (RW(20) + 1216), RW(4));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 60)));
{ u32 t = RW(25); SET64(31, 0x1cd2d0);  rt_call(c, t); }
SET64(2, (s64)(s32)0x3f000000);
wr32(c, (RW(29) + 128), RW(2));
wr32(c, (RW(29) + 132), RW(2));
wr32(c, (RW(29) + 136), RW(2));
wr32(c, (RW(29) + 140), RW(2));
SET64(4, (s32)rd32(c, (RW(20) + 1216)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 88)));
{ u32 t = RW(25); SET64(31, 0x1cd2f8); SET32(5, RW(29) + 128); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(20) + 1216)));
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 72)));
{ u32 t = RW(25); SET64(31, 0x1cd314); c->f[13].u = c->f[12].u; rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(20) + 1216)));
SET64(5, RD(19) + RD(0));
SET64(6, RD(18) + RD(0));
SET64(7, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x1cd334); SET64(8, RD(16) + RD(0)); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(20) + 1216)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 92)));
{ u32 t = RW(25); SET64(31, 0x1cd348);  rt_call(c, t); }
SET64(5, (s32)rd32(c, (RW(20) + 1216)));
SET64(31, 0x1cd354); SET64(4, (s32)rd32(c, (RW(20) + 616))); MOD_F_002A2480(c);
SET64(25, (s32)rd32(c, (RW(20) + 8)));
SET64(4, RD(20) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x1cd368); SET32(5, RW(20) + 1200); rt_call(c, t); }
SET64(31, 0x1cd370); SET32(4, RW(20) + 96); MOD_F_001EA240(c);
SET64(31, 0x1cd378); SET32(4, RW(0) + 56); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_001CD3B0; }
SET64(2, (s64)(s32)0x4d0000);
SET64(5, (s64)(s32)0x1d0000);
SET32(2, RW(2) + -28064);
SET64(6, (s64)(s32)0x160000);
SET64(4, RD(16) + RD(0));
wr32(c, (RW(16) + 52), RW(2));
SET32(5, RW(5) + -11264);
SET32(6, RW(6) + -12416);
SET32(7, RW(0) + 24);
SET64(31, 0x1cd3ac); SET32(8, RW(0) + 2); MOD_F_001023D0(c);
wr8(c, (RW(16) + 48), (u8)RW(0));
L_001CD3B0:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x1cd3bc); wr32(c, (RW(20) + 1232), RW(16)); MOD_F_0015D0C0(c);
wr32(c, (RW(20) + 1236), RW(0));
wr32(c, (RW(20) + 1240), RW(0));
wr32(c, (RW(20) + 1244), RW(0));
wr32(c, (RW(20) + 1248), RW(0));
SET64(31, rd64(c, (RW(29) + 112)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 96) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
MOD_F_001CD400(c); return;
}

void MOD_F_001CD400(Ctx *c) { /* func_001CD400 */
ENTER(0x1cd400);
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -28048);
wr32(c, (RW(4) + 20), RW(2));
wr32(c, (RW(4) + 0), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 4), RW(0));
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 12), RW(0));
wr16(c, (RW(4) + 16), (u16)RW(0)); return;
MOD_F_001CD430(c); return;
}

void MOD_F_001CD430(Ctx *c) { /* func_001CD430 */
ENTER(0x1cd430);
SET32(29, RW(29) + -480);
wr64(c, (RW(29) + 48), RD(31));
c->f[0].u = RW(0);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[20].u = c->f[12].u;
c->fcc = F(0) == F(20);
{ int t = !c->fcc; SET64(16, RD(4) + RD(0)); if (t) goto L_001CD464; }
SET64(2, RD(0) + RD(0)); goto L_001CD860;
L_001CD464:;
SET64(2, (s32)rd32(c, (RW(16) + 624)));
SET32(4, RW(29) + 400);
SET64(31, 0x1cd474); SET32(17, RW(2) + 64); MOD_F_002ABDC0(c);
rd128(c, (RW(17) + 0) & ~15u, &c->r[3]);
SET64(2, (s64)(s32)0x3f800000);
SET32(4, RW(29) + 64);
wr128(c, (RW(29) + 400) & ~15u, &c->r[3]);
rd128(c, (RW(17) + 16) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 416) & ~15u, &c->r[3]);
rd128(c, (RW(17) + 32) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 432) & ~15u, &c->r[3]);
rd128(c, (RW(17) + 48) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 448) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 476), RW(2));
rd128(c, (RW(29) + 448) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 464), RW(0));
wr32(c, (RW(29) + 468), RW(0));
wr32(c, (RW(29) + 472), RW(0));
SET64(31, 0x1cd4b8); wr128(c, (RW(29) + 464) & ~15u, &c->r[2]); MOD_F_0013AEB0(c);
SET32(4, RW(29) + 64);
SET64(31, 0x1cd4c4); SET32(5, RW(29) + 464); MOD_F_00164980(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x1cd4d0); SET32(4, RW(29) + 336); MOD_F_0013ADB0(c);
rd128(c, (RW(29) + 336) & ~15u, &c->r[2]);
SET32(4, RW(16) + 176);
wr128(c, (RW(16) + 176) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 352) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 192) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 368) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 208) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 384) & ~15u, &c->r[2]);
SET64(31, 0x1cd4f8); wr128(c, (RW(16) + 224) & ~15u, &c->r[2]); MOD_F_002A1AB0(c);
c->f[1].u = rd32(c, (RW(16) + 632));
SET64(2, (s64)(s32)0x40000000);
c->f[0].u = RW(2);
c->f[1].f = fpu(F(1) + F(20));
wr32(c, (RW(16) + 632), c->f[1].u);
c->f[1].u = rd32(c, (RW(16) + 656));
c->f[1].f = fpu(F(1) + F(20));
c->fcc = F(1) < F(0);
{ int t = c->fcc; wr32(c, (RW(16) + 656), c->f[1].u); if (t) goto L_001CD7BC; }
SET64(31, 0x1cd52c);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CD540; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CD558;
L_001CD540:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CD558:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[20].f = fpu_div(F(1), F(0));
SET64(31, 0x1cd578);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CD58C; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CD5A4;
L_001CD58C:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CD5A4:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[21].f = fpu_div(F(1), F(0));
SET64(31, 0x1cd5c4);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CD5D8; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CD5F0;
L_001CD5D8:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CD5F0:;
SET64(2, (s64)(s32)0x4f800000);
SET64(3, (s64)(s32)0xbf800000);
c->f[0].u = RW(2);
SET64(5, (s64)(s32)0x40000000);
c->f[0].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 144), RW(0));
SET32(4, RW(29) + 144);
wr32(c, (RW(29) + 148), RW(0));
wr32(c, (RW(29) + 152), RW(0));
wr32(c, (RW(29) + 204), RW(2));
wr32(c, (RW(29) + 156), RW(2));
c->f[2].u = RW(3);
c->f[1].u = RW(0);
c->f[3].u = RW(5);
c->facc = fpu(F(1) + F(2));
c->f[0].f = fpu(c->facc + F(3) * F(0));
wr32(c, (RW(29) + 192), c->f[0].u);
c->facc = fpu(F(1) + F(2));
c->f[0].f = fpu(c->facc + F(3) * F(21));
c->facc = fpu(F(1) + F(2));
wr32(c, (RW(29) + 196), c->f[0].u);
c->f[0].f = fpu(c->facc + F(3) * F(20));
wr32(c, (RW(29) + 200), c->f[0].u);
rd128(c, (RW(16) + 640) & ~15u, &c->r[2]);
SET64(31, 0x1cd660); wr128(c, (RW(29) + 144) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 208), RW(0));
wr32(c, (RW(29) + 220), RW(2));
SET32(4, RW(29) + 240);
rd128(c, (RW(29) + 144) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 212), RW(0));
wr32(c, (RW(29) + 216), RW(0));
wr128(c, (RW(29) + 208) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(29) + 208));
c->f[2].u = rd32(c, (RW(29) + 212));
c->f[1].u = rd32(c, (RW(29) + 216));
c->f[3].u = c->f[0].u ^ 0x80000000u;
c->f[0].u = rd32(c, (RW(29) + 220));
c->f[2].u = c->f[2].u ^ 0x80000000u;
c->f[1].u = c->f[1].u ^ 0x80000000u;
wr32(c, (RW(29) + 224), c->f[3].u);
wr32(c, (RW(29) + 228), c->f[2].u);
wr32(c, (RW(29) + 232), c->f[1].u);
wr32(c, (RW(29) + 236), c->f[0].u);
c->f[12].u = rd32(c, (RW(16) + 664));
SET64(31, 0x1cd6b8); SET32(5, RW(29) + 224); MOD_F_002ACC60(c);
SET32(4, RW(29) + 256);
SET32(5, RW(29) + 240);
SET64(31, 0x1cd6c8); SET32(6, RW(29) + 192); MOD_F_002ACD80(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 128), RW(0));
wr32(c, (RW(29) + 140), RW(2));
SET32(4, RW(29) + 128);
rd128(c, (RW(29) + 256) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 132), RW(0));
wr32(c, (RW(29) + 136), RW(0));
SET64(31, 0x1cd6ec); wr128(c, (RW(29) + 128) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 288), RW(0));
wr32(c, (RW(29) + 300), RW(2));
SET32(4, RW(29) + 304);
SET64(2, (s64)(s32)0x3fc00000);
wr32(c, (RW(29) + 292), RW(0));
c->f[12].u = RW(2);
wr32(c, (RW(29) + 296), RW(0));
rd128(c, (RW(29) + 128) & ~15u, &c->r[2]);
SET32(5, RW(29) + 288);
SET64(31, 0x1cd71c); wr128(c, (RW(29) + 288) & ~15u, &c->r[2]); MOD_F_002ACC60(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 320), RW(0));
wr32(c, (RW(29) + 332), RW(2));
c->f[3].u = rd32(c, (RW(16) + 640));
rd128(c, (RW(29) + 304) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 324), RW(0));
wr32(c, (RW(29) + 328), RW(0));
wr128(c, (RW(29) + 320) & ~15u, &c->r[2]);
c->f[2].u = rd32(c, (RW(29) + 320));
c->f[1].u = rd32(c, (RW(29) + 324));
c->f[0].u = rd32(c, (RW(29) + 328));
c->f[2].f = fpu(F(3) + F(2));
wr32(c, (RW(16) + 640), c->f[2].u);
c->f[2].u = rd32(c, (RW(16) + 644));
c->f[1].f = fpu(F(2) + F(1));
wr32(c, (RW(16) + 644), c->f[1].u);
c->f[1].u = rd32(c, (RW(16) + 648));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(16) + 648), c->f[0].u);
SET64(4, (s32)rd32(c, (RW(16) + 628)));
SET64(31, 0x1cd774); SET32(5, RW(0) + 1); MOD_F_0018C250(c);
c->f[0].u = rd32(c, (RW(16) + 656));
SET64(2, (s64)(s32)0x40000000);
c->f[1].u = RW(2);
c->fcc = F(0) < F(1);
{ int t = c->fcc;  if (t) goto L_001CD7B0; }
L_001CD790:;
c->f[0].u = rd32(c, (RW(16) + 656));
c->f[0].f = fpu(F(0) - F(1));
c->fcc = F(0) < F(1);
wr32(c, (RW(16) + 656), c->f[0].u);
{ int t = !c->fcc;  if (t) { POLL(); goto L_001CD790; } }
L_001CD7B0:;
SET64(4, (s32)rd32(c, (RW(16) + 628)));
SET64(31, 0x1cd7bc); SET32(5, RW(16) + 640); MOD_F_0018C340(c);
L_001CD7BC:;
c->f[2].u = rd32(c, (RW(16) + 660));
c->f[1].u = rd32(c, (RW(16) + 632));
c->fcc = F(1) < F(2);
if (!c->fcc) { SET32(2, RW(0) + 1); goto L_001CD860; }
SET64(2, (s64)(s32)0x3f330000);
SET64(2, RD(2) | 0x3333);
c->f[0].u = RW(2);
c->f[0].f = fpu(F(0) * F(2));
c->fcc = F(1) <= F(0);
if (c->fcc) { SET64(2, (s64)(s32)0x3f800000); goto L_001CD838; }
SET64(2, (s64)(s32)0x3e990000);
SET64(3, (s64)(s32)0x3f800000);
SET64(2, RD(2) | 0x999a);
wr32(c, (RW(29) + 176), RW(3));
c->f[0].u = RW(2);
wr32(c, (RW(29) + 180), RW(3));
c->f[0].f = fpu(F(0) * F(2));
wr32(c, (RW(29) + 184), RW(3));
SET64(4, RD(16) + RD(0));
c->f[1].f = fpu(F(2) - F(1));
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(29) + 188), c->f[0].u);
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x1cd830); SET32(5, RW(29) + 176); rt_call(c, t); }
SET64(2, RD(0) + RD(0)); goto L_001CD860;
L_001CD838:;
SET64(4, RD(16) + RD(0));
wr32(c, (RW(29) + 160), RW(2));
wr32(c, (RW(29) + 164), RW(2));
wr32(c, (RW(29) + 168), RW(2));
wr32(c, (RW(29) + 172), RW(2));
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x1cd85c); SET32(5, RW(29) + 160); rt_call(c, t); }
SET64(2, RD(0) + RD(0));
L_001CD860:;
SET64(31, rd64(c, (RW(29) + 48)));
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 480); return;
MOD_F_001CD880(c); return;
}

void MOD_F_001CD880(Ctx *c) { /* func_001CD880 */
ENTER(0x1cd880);
SET32(29, RW(29) + -160);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
wr32(c, (RW(29) + 4), c->f[21].u);
SET64(16, RD(6) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
wr32(c, (RW(4) + 632), RW(0));
SET64(31, 0x1cd8b4); wr32(c, (RW(4) + 656), RW(0)); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CD8C8; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CD8E0;
L_001CD8C8:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CD8E0:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[20].f = fpu_div(F(1), F(0));
SET64(31, 0x1cd900);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CD914; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CD92C;
L_001CD914:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CD92C:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[21].f = fpu_div(F(1), F(0));
SET64(31, 0x1cd94c);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CD960; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CD978;
L_001CD960:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CD978:;
SET64(2, (s64)(s32)0x4f800000);
SET64(3, (s64)(s32)0xbf800000);
c->f[0].u = RW(2);
SET64(5, (s64)(s32)0x40000000);
c->f[0].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 108), RW(2));
SET32(4, RW(29) + 80);
wr32(c, (RW(29) + 92), RW(2));
wr32(c, (RW(29) + 80), RW(0));
wr32(c, (RW(29) + 84), RW(0));
wr32(c, (RW(29) + 88), RW(0));
c->f[2].u = RW(3);
c->f[1].u = RW(0);
c->f[3].u = RW(5);
c->facc = fpu(F(1) + F(2));
c->f[0].f = fpu(c->facc + F(3) * F(0));
wr32(c, (RW(29) + 96), c->f[0].u);
c->facc = fpu(F(1) + F(2));
c->f[0].f = fpu(c->facc + F(3) * F(21));
c->facc = fpu(F(1) + F(2));
wr32(c, (RW(29) + 100), c->f[0].u);
c->f[0].f = fpu(c->facc + F(3) * F(20));
wr32(c, (RW(29) + 104), c->f[0].u);
rd128(c, (RW(29) + 96) & ~15u, &c->r[2]);
SET64(31, 0x1cd9e8); wr128(c, (RW(29) + 80) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 112), RW(0));
wr32(c, (RW(29) + 124), RW(2));
SET32(4, RW(29) + 128);
SET64(2, (s64)(s32)0x41200000);
wr32(c, (RW(29) + 116), RW(0));
c->f[12].u = RW(2);
wr32(c, (RW(29) + 120), RW(0));
rd128(c, (RW(29) + 80) & ~15u, &c->r[2]);
SET32(5, RW(29) + 112);
SET64(31, 0x1cda18); wr128(c, (RW(29) + 112) & ~15u, &c->r[2]); MOD_F_002ACC60(c);
rd128(c, (RW(29) + 128) & ~15u, &c->r[2]);
wr128(c, (RW(18) + 640) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(28) + -31920));
wr32(c, (RW(18) + 652), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(18) + 628)));
wr16(c, (RW(2) + 224), (u16)RW(0));
SET64(4, (s32)rd32(c, (RW(18) + 628)));
SET64(31, 0x1cda3c); SET32(5, RW(18) + 640); MOD_F_0018C340(c);
SET64(4, RD(18) + RD(0));
SET64(5, RD(17) + RD(0));
SET64(6, RD(0) + RD(0));
SET64(31, 0x1cda50); wr32(c, (RW(18) + 624), RW(16)); MOD_F_001ED4D0(c);
SET64(31, rd64(c, (RW(29) + 64)));
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 160); return;
}

void MOD_F_001CDA70(Ctx *c) { /* func_001CDA70 */
ENTER(0x1cda70);
SET32(29, RW(29) + -128);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(25, (s32)rd32(c, (RW(18) + 160)));
SET64(16, RD(6) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x1cdaa0); SET32(4, RW(18) + 144); rt_call(c, t); }
if (RD(2) != RD(0)) { SET64(31, rd64(c, (RW(29) + 48))); goto L_001CDAF0; }
SET64(31, 0x1cdab0); SET32(4, RW(29) + 64); MOD_F_002ABDC0(c);
rd128(c, (RW(18) + 240) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[2]);
rd128(c, (RW(18) + 256) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[2]);
rd128(c, (RW(18) + 272) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[2]);
rd128(c, (RW(18) + 288) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[2]);
SET64(4, (s32)rd32(c, (RW(18) + 628)));
SET64(31, 0x1cdadc); SET32(5, RW(29) + 64); MOD_F_0018B7C0(c);
SET64(4, RD(18) + RD(0));
SET64(5, RD(17) + RD(0));
SET64(31, 0x1cdaec); SET64(6, RD(16) + RD(0)); MOD_F_001ED350(c);
SET64(31, rd64(c, (RW(29) + 48)));
L_001CDAF0:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
MOD_F_001CDB10(c); return;
}

void MOD_F_001CDB10(Ctx *c) { /* func_001CDB10 */
ENTER(0x1cdb10);
SET32(29, RW(29) + -304);
wr64(c, (RW(29) + 48), RD(31));
c->f[0].u = RW(0);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[20].u = c->f[12].u;
c->fcc = F(0) == F(20);
{ int t = !c->fcc; SET64(16, RD(4) + RD(0)); if (t) goto L_001CDB44; }
SET64(2, RD(0) + RD(0)); goto L_001CDE28;
L_001CDB44:;
SET64(2, (s32)rd32(c, (RW(16) + 624)));
SET32(4, RW(29) + 224);
SET64(31, 0x1cdb54); SET32(17, RW(2) + 64); MOD_F_002ABDC0(c);
rd128(c, (RW(17) + 0) & ~15u, &c->r[3]);
SET64(2, (s64)(s32)0x3f800000);
SET32(4, RW(29) + 64);
wr128(c, (RW(29) + 224) & ~15u, &c->r[3]);
rd128(c, (RW(17) + 16) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 240) & ~15u, &c->r[3]);
rd128(c, (RW(17) + 32) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 256) & ~15u, &c->r[3]);
rd128(c, (RW(17) + 48) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 272) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 300), RW(2));
rd128(c, (RW(29) + 272) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 288), RW(0));
wr32(c, (RW(29) + 292), RW(0));
wr32(c, (RW(29) + 296), RW(0));
SET64(31, 0x1cdb98); wr128(c, (RW(29) + 288) & ~15u, &c->r[2]); MOD_F_0013AEB0(c);
SET32(4, RW(29) + 64);
SET64(31, 0x1cdba4); SET32(5, RW(29) + 288); MOD_F_00164980(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x1cdbb0); SET32(4, RW(29) + 160); MOD_F_0013ADB0(c);
rd128(c, (RW(29) + 160) & ~15u, &c->r[2]);
SET32(4, RW(16) + 176);
wr128(c, (RW(16) + 176) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 176) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 192) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 192) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 208) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 208) & ~15u, &c->r[2]);
SET64(31, 0x1cdbd8); wr128(c, (RW(16) + 224) & ~15u, &c->r[2]); MOD_F_002A1AB0(c);
c->f[1].u = rd32(c, (RW(16) + 632));
SET64(2, (s64)(s32)0x40000000);
c->f[0].u = RW(2);
c->f[1].f = fpu(F(1) + F(20));
wr32(c, (RW(16) + 632), c->f[1].u);
c->f[1].u = rd32(c, (RW(16) + 656));
c->f[1].f = fpu(F(1) + F(20));
c->fcc = F(1) < F(0);
{ int t = c->fcc; wr32(c, (RW(16) + 656), c->f[1].u); if (t) goto L_001CDD84; }
SET64(31, 0x1cdc0c);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CDC20; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CDC38;
L_001CDC20:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CDC38:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[20].f = fpu_div(F(1), F(0));
SET64(31, 0x1cdc58);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CDC6C; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CDC84;
L_001CDC6C:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CDC84:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[21].f = fpu_div(F(1), F(0));
SET64(31, 0x1cdca4);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CDCB8; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CDCD0;
L_001CDCB8:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CDCD0:;
SET64(2, (s64)(s32)0x4f800000);
SET64(3, (s64)(s32)0x3fc00000);
c->f[0].u = RW(2);
c->f[2].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0xbf400000);
c->f[1].u = RW(2);
c->f[0].u = RW(0);
c->f[4].u = RW(3);
c->facc = fpu(F(0) + F(1));
c->f[3].f = fpu(c->facc + F(4) * F(2));
c->facc = fpu(F(0) + F(1));
c->f[2].f = fpu(c->facc + F(4) * F(21));
c->facc = fpu(F(0) + F(1));
c->f[0].u = rd32(c, (RW(16) + 640));
c->f[1].f = fpu(c->facc + F(4) * F(20));
c->f[0].f = fpu(F(0) + F(3));
wr32(c, (RW(16) + 640), c->f[0].u);
c->f[0].u = rd32(c, (RW(16) + 644));
c->f[0].f = fpu(F(0) + F(2));
wr32(c, (RW(16) + 644), c->f[0].u);
c->f[0].u = rd32(c, (RW(16) + 648));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(16) + 648), c->f[0].u);
SET64(4, (s32)rd32(c, (RW(16) + 628)));
SET64(31, 0x1cdd3c); SET32(5, RW(0) + 1); MOD_F_0018C250(c);
c->f[0].u = rd32(c, (RW(16) + 656));
SET64(2, (s64)(s32)0x40000000);
c->f[1].u = RW(2);
c->fcc = F(0) < F(1);
{ int t = c->fcc;  if (t) goto L_001CDD78; }
L_001CDD58:;
c->f[0].u = rd32(c, (RW(16) + 656));
c->f[0].f = fpu(F(0) - F(1));
c->fcc = F(0) < F(1);
wr32(c, (RW(16) + 656), c->f[0].u);
{ int t = !c->fcc;  if (t) { POLL(); goto L_001CDD58; } }
L_001CDD78:;
SET64(4, (s32)rd32(c, (RW(16) + 628)));
SET64(31, 0x1cdd84); SET32(5, RW(16) + 640); MOD_F_0018C340(c);
L_001CDD84:;
c->f[2].u = rd32(c, (RW(16) + 660));
c->f[1].u = rd32(c, (RW(16) + 632));
c->fcc = F(1) < F(2);
if (!c->fcc) { SET32(2, RW(0) + 1); goto L_001CDE28; }
SET64(2, (s64)(s32)0x3f330000);
SET64(2, RD(2) | 0x3333);
c->f[0].u = RW(2);
c->f[0].f = fpu(F(0) * F(2));
c->fcc = F(1) <= F(0);
if (c->fcc) { SET64(2, (s64)(s32)0x3f800000); goto L_001CDE00; }
SET64(2, (s64)(s32)0x3e990000);
SET64(3, (s64)(s32)0x3f800000);
SET64(2, RD(2) | 0x999a);
wr32(c, (RW(29) + 144), RW(3));
c->f[0].u = RW(2);
wr32(c, (RW(29) + 148), RW(3));
c->f[0].f = fpu(F(0) * F(2));
wr32(c, (RW(29) + 152), RW(3));
SET64(4, RD(16) + RD(0));
c->f[1].f = fpu(F(2) - F(1));
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(29) + 156), c->f[0].u);
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x1cddf8); SET32(5, RW(29) + 144); rt_call(c, t); }
SET64(2, RD(0) + RD(0)); goto L_001CDE28;
L_001CDE00:;
SET64(4, RD(16) + RD(0));
wr32(c, (RW(29) + 128), RW(2));
wr32(c, (RW(29) + 132), RW(2));
wr32(c, (RW(29) + 136), RW(2));
wr32(c, (RW(29) + 140), RW(2));
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x1cde24); SET32(5, RW(29) + 128); rt_call(c, t); }
SET64(2, RD(0) + RD(0));
L_001CDE28:;
SET64(31, rd64(c, (RW(29) + 48)));
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 304); return;
MOD_F_001CDE50(c); return;
}

void MOD_F_001CDE50(Ctx *c) { /* func_001CDE50 */
ENTER(0x1cde50);
SET32(29, RW(29) + -96);
SET64(3, (s64)(s32)0x3f800000);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
wr32(c, (RW(4) + 632), RW(0));
SET64(16, RD(6) + RD(0));
wr32(c, (RW(29) + 64), RW(0));
wr32(c, (RW(29) + 68), RW(0));
wr32(c, (RW(29) + 72), RW(0));
wr32(c, (RW(29) + 76), RW(3));
rd128(c, (RW(29) + 64) & ~15u, &c->r[2]);
wr32(c, (RW(4) + 656), RW(0));
wr128(c, (RW(18) + 640) & ~15u, &c->r[2]);
SET64(2, (s32)rd32(c, (RW(4) + 628)));
wr16(c, (RW(2) + 224), (u16)RW(0));
wr32(c, (RW(29) + 92), RW(3));
wr32(c, (RW(29) + 80), RW(0));
wr32(c, (RW(29) + 84), RW(0));
wr32(c, (RW(29) + 88), RW(0));
SET64(4, (s32)rd32(c, (RW(4) + 628)));
SET64(31, 0x1cdeb8); SET32(5, RW(29) + 80); MOD_F_0018C340(c);
SET64(4, RD(18) + RD(0));
SET64(5, RD(17) + RD(0));
SET64(6, RD(0) + RD(0));
SET64(31, 0x1cdecc); wr32(c, (RW(18) + 624), RW(16)); MOD_F_001ED4D0(c);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_001CDEF0(c); return;
}

void MOD_F_001CDEF0(Ctx *c) { /* func_001CDEF0 */
ENTER(0x1cdef0);
SET32(29, RW(29) + -128);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(7) + RD(0));
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[22].u = c->f[12].u;
c->f[21].u = c->f[13].u;
SET64(31, 0x1cdf38); c->f[20].u = c->f[14].u; MOD_F_001ED710(c);
SET64(31, 0x1cdf40); SET32(4, RW(0) + 240); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_001CDF70; }
SET64(5, RD(19) & 0xffff);
SET64(31, 0x1cdf54); SET64(4, RD(16) + RD(0)); MOD_F_0018D8D0(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -10272);
SET32(2, RW(2) + -10232);
wr32(c, (RW(16) + 0), RW(3));
wr32(c, (RW(16) + 64), RW(2));
wr16(c, (RW(16) + 224), (u16)RW(0));
L_001CDF70:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x1cdf7c); wr32(c, (RW(20) + 628), RW(16)); MOD_F_0018C3A0(c);
SET64(8, (s32)rd32(c, (RW(18) + 4)));
SET64(7, (s32)rd32(c, (RW(18) + 0)));
SET64(3, (s32)rd32(c, (RW(18) + 8)));
SET64(2, (s32)rd32(c, (RW(18) + 12)));
SET64(6, RD(8) << 48);
SET64(5, RD(7) << 48);
SET64(4, (s32)rd32(c, (RW(20) + 628)));
SET32(3, RW(3) - RW(7));
SET64(6, RSD(6) >> 48);
SET32(2, RW(2) - RW(8));
SET64(7, RD(3) << 48);
SET64(8, RD(2) << 48);
SET64(5, RSD(5) >> 48);
SET64(7, RSD(7) >> 48);
SET64(31, 0x1cdfbc); SET64(8, RSD(8) >> 48); MOD_F_0018CF90(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 112), RW(0));
wr32(c, (RW(29) + 124), RW(2));
wr32(c, (RW(29) + 116), RW(0));
wr32(c, (RW(29) + 120), RW(0));
rd128(c, (RW(17) + 0) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[2]);
SET64(4, (s32)rd32(c, (RW(20) + 628)));
SET64(31, 0x1cdfe4); SET32(5, RW(29) + 112); MOD_F_0018CD20(c);
SET64(3, (s64)(s32)0x3f000000);
SET64(2, (s32)rd32(c, (RW(20) + 628)));
c->f[0].u = RW(3);
c->f[0].f = fpu(F(0) * F(22));
wr32(c, (RW(2) + 216), c->f[0].u);
SET64(5, (s32)rd32(c, (RW(20) + 628)));
SET64(31, 0x1ce008); SET64(4, (s32)rd32(c, (RW(20) + 616))); MOD_F_002A2480(c);
SET64(25, (s32)rd32(c, (RW(20) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 172)));
{ u32 t = RW(25); SET64(31, 0x1ce018); SET64(4, RD(20) + RD(0)); rt_call(c, t); }
wr32(c, (RW(20) + 632), RW(0));
wr16(c, (RW(20) + 636), (u16)RW(19));
wr32(c, (RW(20) + 660), c->f[21].u);
wr32(c, (RW(20) + 664), c->f[20].u);
SET64(31, rd64(c, (RW(29) + 96)));
c->f[22].u = rd32(c, (RW(29) + 8));
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
MOD_F_001CE060(c); return;
}

void MOD_F_001CE060(Ctx *c) { /* func_001CE060 */
ENTER(0x1ce060);
SET32(29, RW(29) + -1040);
wr64(c, (RW(29) + 128), RD(31));
wr128(c, (RW(29) + 112) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 80) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
wr32(c, (RW(29) + 76), c->f[23].u);
wr32(c, (RW(29) + 72), c->f[22].u);
wr32(c, (RW(29) + 68), c->f[21].u);
wr32(c, (RW(29) + 64), c->f[20].u);
SET64(25, (s32)rd32(c, (RW(18) + 160)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x1ce09c); SET32(4, RW(18) + 144); rt_call(c, t); }
if (RD(2) != RD(0)) { SET64(31, rd64(c, (RW(29) + 128))); goto L_001CE420; }
SET64(16, (s32)rd32(c, (RW(28) + -30076)));
SET64(31, 0x1ce0b0); SET32(4, RW(29) + 976); MOD_F_002ABDC0(c);
rd128(c, (RW(16) + 0) & ~15u, &c->r[3]);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 384), RW(0));
SET32(4, RW(29) + 976);
wr32(c, (RW(29) + 388), RW(0));
wr128(c, (RW(29) + 976) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 16) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 396), RW(2));
wr32(c, (RW(29) + 392), RW(0));
wr128(c, (RW(29) + 992) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 32) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 384) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 1008) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 48) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 1024) & ~15u, &c->r[3]);
SET64(31, 0x1ce0f4); wr128(c, (RW(29) + 1024) & ~15u, &c->r[2]); MOD_F_002AB690(c);
SET64(31, 0x1ce0fc); SET32(4, RW(29) + 912); MOD_F_002ABDC0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 372), RW(0));
wr32(c, (RW(29) + 368), RW(2));
SET32(4, RW(29) + 208);
wr32(c, (RW(29) + 356), RW(2));
SET32(5, RW(18) + 544);
wr32(c, (RW(29) + 344), RW(2));
SET32(6, RW(29) + 976);
rd128(c, (RW(18) + 240) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 376), RW(0));
wr32(c, (RW(29) + 380), RW(0));
wr128(c, (RW(29) + 912) & ~15u, &c->r[2]);
rd128(c, (RW(18) + 256) & ~15u, &c->r[8]);
wr32(c, (RW(29) + 352), RW(0));
wr32(c, (RW(29) + 360), RW(0));
wr128(c, (RW(29) + 928) & ~15u, &c->r[8]);
rd128(c, (RW(18) + 272) & ~15u, &c->r[8]);
wr32(c, (RW(29) + 364), RW(0));
wr32(c, (RW(29) + 336), RW(0));
wr128(c, (RW(29) + 944) & ~15u, &c->r[8]);
rd128(c, (RW(18) + 288) & ~15u, &c->r[8]);
wr32(c, (RW(29) + 340), RW(0));
wr32(c, (RW(29) + 348), RW(0));
rd128(c, (RW(29) + 368) & ~15u, &c->r[7]);
wr128(c, (RW(29) + 960) & ~15u, &c->r[8]);
rd128(c, (RW(29) + 352) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 336) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 912) & ~15u, &c->r[7]);
wr128(c, (RW(29) + 928) & ~15u, &c->r[3]);
SET64(31, 0x1ce178); wr128(c, (RW(29) + 944) & ~15u, &c->r[2]); MOD_F_002AB820(c);
SET64(31, 0x1ce180); SET32(4, RW(29) + 656); MOD_F_002ABDC0(c);
rd128(c, (RW(29) + 208) & ~15u, &c->r[7]);
SET32(5, RW(29) + 656);
rd128(c, (RW(29) + 224) & ~15u, &c->r[3]);
SET32(4, RW(29) + 144);
rd128(c, (RW(29) + 240) & ~15u, &c->r[2]);
SET32(6, RW(18) + 624);
wr128(c, (RW(29) + 656) & ~15u, &c->r[7]);
wr128(c, (RW(29) + 672) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 688) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 256) & ~15u, &c->r[2]);
SET64(31, 0x1ce1b0); wr128(c, (RW(29) + 704) & ~15u, &c->r[2]); MOD_F_002AB820(c);
SET64(31, 0x1ce1b8); SET32(4, RW(29) + 720); MOD_F_002ABDC0(c);
rd128(c, (RW(29) + 144) & ~15u, &c->r[7]);
SET32(5, RW(29) + 720);
rd128(c, (RW(29) + 160) & ~15u, &c->r[3]);
SET32(4, RW(29) + 272);
rd128(c, (RW(29) + 176) & ~15u, &c->r[2]);
SET32(6, RW(29) + 912);
wr128(c, (RW(29) + 720) & ~15u, &c->r[7]);
wr128(c, (RW(29) + 736) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 752) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 192) & ~15u, &c->r[2]);
SET64(31, 0x1ce1e8); wr128(c, (RW(29) + 768) & ~15u, &c->r[2]); MOD_F_002AB820(c);
SET64(31, 0x1ce1f0); SET32(4, RW(29) + 848); MOD_F_002ABDC0(c);
rd128(c, (RW(29) + 272) & ~15u, &c->r[4]);
rd128(c, (RW(29) + 288) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 304) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 848) & ~15u, &c->r[4]);
wr128(c, (RW(29) + 864) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 880) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 320) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 896) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 848) & ~15u, &c->r[2]);
wr128(c, (RW(18) + 480) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 864) & ~15u, &c->r[2]);
wr128(c, (RW(18) + 496) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 880) & ~15u, &c->r[2]);
wr128(c, (RW(18) + 512) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 896) & ~15u, &c->r[2]);
SET64(31, 0x1ce234); wr128(c, (RW(18) + 528) & ~15u, &c->r[2]); MOD_F_002BF6C0(c);
SET64(31, 0x1ce23c); c->f[20].u = c->f[0].u; MOD_F_002BF730(c);
c->f[1].f = fpu_div(F(20), F(0));
SET64(2, (s64)(s32)0x3f4c0000);
SET64(2, RD(2) | 0xcccd);
c->f[0].u = RW(2);
SET64(31, 0x1ce25c); c->f[23].f = fpu(F(0) * F(1)); MOD_F_002BF6B0(c);
SET64(31, 0x1ce264); c->f[20].u = c->f[0].u; MOD_F_002BF700(c);
c->f[1].f = fpu_div(F(20), F(0));
SET64(2, (s64)(s32)0x3f4c0000);
SET64(2, RD(2) | 0xcccd);
c->f[0].u = RW(2);
SET64(31, 0x1ce284); c->f[22].f = fpu(F(0) * F(1)); MOD_F_002BF730(c);
SET64(2, (s64)(s32)0x40000000);
c->f[1].u = RW(2);
c->f[20].f = fpu_div(F(0), F(1));
SET64(31, 0x1ce2a4);  MOD_F_002BF6C0(c);
c->f[21].f = fpu_div(F(20), F(0));
SET64(31, 0x1ce2c0);  MOD_F_002BF700(c);
SET64(2, (s64)(s32)0x40000000);
c->f[1].u = RW(2);
c->f[20].f = fpu_div(F(0), F(1));
SET64(31, 0x1ce2e0);  MOD_F_002BF6B0(c);
c->f[0].f = fpu_div(F(20), F(0));
SET64(16, (s32)rd32(c, (RW(28) + -30076)));
SET64(2, (s64)(s32)0x3f800000);
SET32(4, RW(29) + 784);
wr32(c, (RW(29) + 0), RW(0));
wr32(c, (RW(29) + 8), RW(0));
wr32(c, (RW(29) + 16), RW(0));
wr32(c, (RW(29) + 24), RW(0));
c->f[13].u = RW(0);
wr32(c, (RW(29) + 32), c->f[21].u);
wr32(c, (RW(29) + 40), c->f[0].u);
wr32(c, (RW(29) + 48), RW(0));
c->f[12].u = c->f[23].u;
c->f[17].u = c->f[22].u;
wr32(c, (RW(29) + 56), RW(2));
c->f[14].u = c->f[13].u;
c->f[15].u = c->f[13].u;
c->f[16].u = c->f[13].u;
c->f[18].u = c->f[13].u;
SET64(31, 0x1ce33c); c->f[19].u = c->f[13].u; MOD_F_002ABE10(c);
SET64(5, RD(16) + RD(0));
SET64(16, (s32)rd32(c, (RW(28) + -30076)));
SET64(31, 0x1ce34c); SET32(4, RW(29) + 400); MOD_F_00161CC0(c);
SET64(5, RD(16) + RD(0));
SET32(4, RW(29) + 464);
SET64(31, 0x1ce35c); SET32(6, RW(29) + 400); MOD_F_002AB820(c);
SET32(4, RW(29) + 528);
SET32(5, RW(29) + 464);
SET64(31, 0x1ce36c); SET32(6, RW(29) + 784); MOD_F_002AB820(c);
SET64(31, 0x1ce374); SET32(4, RW(29) + 592); MOD_F_002ABDC0(c);
rd128(c, (RW(29) + 528) & ~15u, &c->r[6]);
SET64(4, RD(18) + RD(0));
rd128(c, (RW(29) + 544) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 560) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 592) & ~15u, &c->r[6]);
wr128(c, (RW(29) + 608) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 624) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 576) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 640) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 592) & ~15u, &c->r[2]);
wr128(c, (RW(18) + 704) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 608) & ~15u, &c->r[2]);
wr128(c, (RW(18) + 720) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 624) & ~15u, &c->r[2]);
wr128(c, (RW(18) + 736) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 640) & ~15u, &c->r[2]);
wr128(c, (RW(18) + 752) & ~15u, &c->r[2]);
SET64(25, (s32)rd32(c, (RW(18) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 184)));
{ u32 t = RW(25); SET64(31, 0x1ce3c8); SET64(5, RD(17) + RD(0)); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(18) + 696)));
SET64(25, (s32)rd32(c, (RW(4) + 172)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x1ce3dc); SET64(5, RD(17) + RD(0)); rt_call(c, t); }
SET64(4, RD(18) + RD(0));
SET64(31, 0x1ce3e8); SET64(5, RD(17) + RD(0)); MOD_F_002B0BD0(c);
SET32(4, RW(18) + 96);
SET64(31, 0x1ce3f4); SET64(5, RD(17) + RD(0)); MOD_F_002B0F50(c);
SET64(2, (s32)rd32(c, (RW(18) + 616)));
SET64(2, (s32)rd32(c, (RW(2) + 32)));
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(18) + 616))); goto L_001CE40C; }
wr32(c, (RW(2) + 32), RW(0));
SET64(4, (s32)rd32(c, (RW(18) + 616)));
L_001CE40C:;
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x1ce41c); SET64(5, RD(17) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 128)));
L_001CE420:;
c->f[23].u = rd32(c, (RW(29) + 76));
rd128(c, (RW(29) + 112) & ~15u, &c->r[18]);
c->f[22].u = rd32(c, (RW(29) + 72));
rd128(c, (RW(29) + 96) & ~15u, &c->r[17]);
c->f[21].u = rd32(c, (RW(29) + 68));
rd128(c, (RW(29) + 80) & ~15u, &c->r[16]);
c->f[20].u = rd32(c, (RW(29) + 64));
SET32(29, RW(29) + 1040); return;
MOD_F_001CE450(c); return;
}

void MOD_F_001CE450(Ctx *c) { /* func_001CE450 */
ENTER(0x1ce450);
SET32(29, RW(29) + -144);
SET64(2, (s64)(s32)0x42200000);
wr64(c, (RW(29) + 48), RD(31));
c->f[0].u = RW(2);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(0) + RD(0));
c->f[1].u = rd32(c, (RW(4) + 692));
c->f[1].f = fpu(F(1) + F(12));
c->fcc = F(1) < F(0);
{ int t = c->fcc; wr32(c, (RW(4) + 692), c->f[1].u); if (t) goto L_001CE490; }
wr32(c, (RW(17) + 692), c->f[0].u);
SET64(16, RD(0) + (s64)1);
L_001CE490:;
c->f[1].u = rd32(c, (RW(17) + 692));
SET64(3, (s64)(s32)0x40200000);
c->f[2].u = RW(3);
SET64(2, (s64)(s32)0x3c230000);
SET64(2, RD(2) | 0xd70a);
SET32(4, RW(17) + 544);
c->f[1].f = fpu_div(F(1), F(2));
c->f[0].u = RW(2);
SET64(31, 0x1ce4c0); c->f[20].f = fpu(F(0) + F(1)); MOD_F_002ABDC0(c);
SET64(31, 0x1ce4c8); SET32(4, RW(29) + 64); MOD_F_002ABDC0(c);
SET64(31, 0x1ce4d0); SET32(4, RW(29) + 64); MOD_F_002ABDC0(c);
SET32(4, RW(17) + 544);
SET32(6, RW(29) + 64);
SET64(5, RD(4) + RD(0));
wr32(c, (RW(29) + 64), c->f[20].u);
wr32(c, (RW(29) + 84), c->f[20].u);
SET64(31, 0x1ce4ec); wr32(c, (RW(29) + 104), c->f[20].u); MOD_F_00106578(c);
c->f[2].u = rd32(c, (RW(17) + 692));
SET64(2, (s64)(s32)0x41200000);
c->f[1].u = RW(2);
c->fcc = F(2) < F(1);
if (!c->fcc) { SET64(2, (s64)(s32)0x42200000); goto L_001CE524; }
c->f[0].f = fpu_div(F(2), F(1));
 goto L_001CE564;
L_001CE524:;
c->f[0].u = RW(2);
c->fcc = F(2) < F(0);
{ int t = !c->fcc;  if (t) goto L_001CE560; }
c->f[1].f = fpu(F(2) - F(1));
SET64(3, (s64)(s32)0x41f00000);
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(3);
c->f[1].f = fpu_div(F(1), F(0));
c->f[0].u = RW(2);
c->f[0].f = fpu(F(0) - F(1)); goto L_001CE564;
L_001CE560:;
c->f[0].u = RW(0);
L_001CE564:;
SET64(2, (s64)(s32)0x3f800000);
SET64(4, RD(17) + RD(0));
wr32(c, (RW(29) + 128), RW(2));
wr32(c, (RW(29) + 140), c->f[0].u);
SET64(2, (s64)(s32)0x3f4c0000);
SET64(3, RD(2) | 0xcccd);
SET64(2, (s64)(s32)0x3f330000);
wr32(c, (RW(29) + 132), RW(3));
SET64(2, RD(2) | 0x3333);
wr32(c, (RW(29) + 136), RW(2));
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x1ce59c); SET32(5, RW(29) + 128); rt_call(c, t); }
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
MOD_F_001CE5C0(c); return;
}

void MOD_F_001CE5C0(Ctx *c) { /* func_001CE5C0 */
ENTER(0x1ce5c0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x1ce5d0); wr32(c, (RW(4) + 692), RW(0)); MOD_F_001ED4D0(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_001CE5E0(c); return;
}

void MOD_F_001CE5E0(Ctx *c) { /* func_001CE5E0 */
ENTER(0x1ce5e0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(5, (s32)rd32(c, (RW(4) + 688)));
{ int t = RD(5) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_001CE620; }
SET64(31, 0x1ce600); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2430(c);
SET64(4, (s32)rd32(c, (RW(16) + 688)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 688), RW(0)); goto L_001CE620; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x1ce61c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 688), RW(0));
L_001CE620:;
SET64(4, (s32)rd32(c, (RW(16) + 696)));
if (RD(4) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_001CE640; }
SET64(25, (s32)rd32(c, (RW(4) + 172)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x1ce63c); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(4, RD(16) + RD(0));
L_001CE640:;
SET64(31, 0x1ce648); wr32(c, (RW(16) + 696), RW(0)); MOD_F_001ED6F0(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001CE660(c); return;
}

void MOD_F_001CE660(Ctx *c) { /* func_001CE660 */
ENTER(0x1ce660);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001CE6D4; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + 1104);
wr32(c, (RW(17) + 172), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 172)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x1ce698);  rt_call(c, t); }
SET32(4, RW(17) + 160);
SET64(31, 0x1ce6a4); SET32(5, RW(0) + -1); MOD_F_002B1680(c);
SET64(5, (s64)(s32)0x1d0000);
SET64(4, RD(17) + RD(0));
SET32(5, RW(5) + -6416);
SET32(6, RW(0) + 80);
SET64(31, 0x1ce6bc); SET32(7, RW(0) + 2); MOD_F_00102360(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001CE6D8; }
SET64(31, 0x1ce6d4); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001CE6D4:;
SET64(2, RD(17) + RD(0));
L_001CE6D8:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001CE6F0(c); return;
}

void MOD_F_001CE6F0(Ctx *c) { /* func_001CE6F0 */
ENTER(0x1ce6f0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001CE740; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + 1136);
wr32(c, (RW(17) + 64), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 64)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x1ce728);  rt_call(c, t); }
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001CE744; }
SET64(31, 0x1ce740); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001CE740:;
SET64(2, RD(17) + RD(0));
L_001CE744:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001CE760(c); return;
}

void MOD_F_001CE760(Ctx *c) { /* func_001CE760 */
ENTER(0x1ce760);
 return;
MOD_F_001CE770(c); return;
}

void MOD_F_001CE770(Ctx *c) { /* func_001CE770 */
ENTER(0x1ce770);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x1ce788); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_001ED710(c);
SET64(31, 0x1ce790); SET32(4, RW(0) + 3344); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_001CE7A0; }
SET64(31, 0x1ce7a0); SET64(4, RD(16) + RD(0)); MOD_F_0018AF70(c);
L_001CE7A0:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x1ce7ac); wr32(c, (RW(17) + 688), RW(16)); MOD_F_0018AD70(c);
SET64(5, (s32)rd32(c, (RW(17) + 688)));
SET64(31, 0x1ce7b8); SET64(4, (s32)rd32(c, (RW(17) + 616))); MOD_F_002A2480(c);
SET64(31, 0x1ce7c0); SET32(4, RW(0) + 176); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_001CE7FC; }
SET64(2, (s64)(s32)0x4d0000);
SET64(5, (s64)(s32)0x1d0000);
SET32(2, RW(2) + 1104);
SET64(6, (s64)(s32)0x1d0000);
wr32(c, (RW(16) + 172), RW(2));
SET64(4, RD(16) + RD(0));
SET32(5, RW(5) + -6080);
SET32(6, RW(6) + -6416);
SET32(7, RW(0) + 80);
SET64(31, 0x1ce7f4); SET32(8, RW(0) + 2); MOD_F_001023D0(c);
SET64(31, 0x1ce7fc); SET32(4, RW(16) + 160); MOD_F_002B16E0(c);
L_001CE7FC:;
wr32(c, (RW(17) + 696), RW(16));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(16) + 172)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1ce814); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(31, 0x1ce81c); SET32(4, RW(17) + 704); MOD_F_002ABDC0(c);
SET32(3, RW(17) + 704);
wr32(c, (RW(17) + 400), RW(3));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001CE840(c); return;
}

void MOD_F_001CE840(Ctx *c) { /* func_001CE840 */
ENTER(0x1ce840);
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + 1136);
wr32(c, (RW(4) + 64), RW(2));
SET64(2, RD(4) + RD(0)); return;
MOD_F_001CE860(c); return;
}

void MOD_F_001CE860(Ctx *c) { /* func_001CE860 */
ENTER(0x1ce860);
SET32(29, RW(29) + -128);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 20), c->f[25].u);
wr32(c, (RW(29) + 16), c->f[24].u);
wr32(c, (RW(29) + 12), c->f[23].u);
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[0].u = rd32(c, (RW(4) + 640));
c->f[25].u = c->f[12].u;
c->f[0].f = fpu(F(0) + F(25));
wr32(c, (RW(4) + 640), c->f[0].u); goto L_001CEA90;
L_001CE8A8:;
SET64(2, (s64)(s32)0x40000000);
c->f[1].u = RW(2);
c->f[24].f = fpu_div(F(0), F(1));
SET64(31, 0x1ce8c8);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CE8DC; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CE8F4;
L_001CE8DC:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CE8F4:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[23].f = fpu_div(F(1), F(0));
c->f[20].f = fpu(F(24) + F(24));
SET64(31, 0x1ce914); c->f[21].u = c->f[24].u ^ 0x80000000u; MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CE928; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CE940;
L_001CE928:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CE940:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[22].f = fpu_div(F(1), F(0));
SET64(31, 0x1ce960);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CE974; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CE98C;
L_001CE974:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CE98C:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(3);
wr32(c, (RW(29) + 124), RW(2));
c->f[2].f = fpu_div(F(1), F(0));
c->f[1].u = RW(0);
c->f[0].f = fpu(F(1) + F(24));
c->facc = fpu(F(1) + F(21));
c->f[2].f = fpu(c->facc + F(20) * F(2));
c->facc = fpu(F(1) + F(21));
c->f[0].f = fpu(c->facc + F(0) * F(22));
c->facc = fpu(F(1) + F(21));
wr32(c, (RW(29) + 116), c->f[0].u);
c->f[0].f = fpu(c->facc + F(20) * F(23));
c->f[20].u = rd32(c, (RW(19) + 652));
c->f[21].u = rd32(c, (RW(19) + 648));
wr32(c, (RW(29) + 112), c->f[2].u);
SET64(31, 0x1ce9dc); wr32(c, (RW(29) + 120), c->f[0].u); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CE9F0; }
c->f[0].u = RW(2);
c->f[2].f = (f32)(s32)c->f[0].u; goto L_001CEA08;
L_001CE9F0:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[2].f = (f32)(s32)c->f[0].u;
c->f[2].f = fpu(F(2) + F(2));
L_001CEA08:;
SET64(5, (s64)(s32)0x4f800000);
SET64(6, rd16(c, (RW(19) + 634)));
c->f[1].u = RW(5);
SET64(4, (s32)rd32(c, (RW(19) + 624)));
c->f[2].f = fpu_div(F(2), F(1));
SET32(3, RW(0) + 1);
SET32(5, RW(6) << 1);
rd128(c, (RW(29) + 112) & ~15u, &c->r[2]);
SET32(5, RW(5) + RW(6));
SET32(5, RW(5) << 4);
SET32(4, RW(4) + RW(5));
wr8(c, (RW(4) + 28), (u8)RW(3));
wr32(c, (RW(4) + 20), RW(0));
wr128(c, (RW(4) + 0) & ~15u, &c->r[2]);
c->f[1].u = RW(0);
c->f[0].f = fpu(F(20) - F(21));
c->facc = fpu(F(1) + F(21));
c->f[0].f = fpu(c->facc + F(0) * F(2));
wr32(c, (RW(4) + 16), c->f[0].u);
SET64(2, rd16(c, (RW(19) + 634)));
SET32(2, RW(2) + 1);
wr16(c, (RW(19) + 634), (u16)RW(2));
SET64(3, rd16(c, (RW(19) + 634)));
SET64(2, rd16(c, (RW(19) + 632)));
SET64(2, RSD(3) < RSD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_001CEA80; }
wr16(c, (RW(19) + 634), (u16)RW(0));
wr8(c, (RW(19) + 636), (u8)RW(0));
L_001CEA80:;
c->f[1].u = rd32(c, (RW(19) + 644));
c->f[0].u = rd32(c, (RW(19) + 640));
c->f[0].f = fpu(F(0) - F(1));
wr32(c, (RW(19) + 640), c->f[0].u);
L_001CEA90:;
SET64(3, rd8(c, (RW(19) + 636)));
SET64(2, RD(0) < RD(3));
SET64(2, RD(2) ^ 0x1);
{ int t = RD(2) != RD(0);  if (t) goto L_001CEAB8; }
c->f[1].u = rd32(c, (RW(19) + 640));
c->f[0].u = rd32(c, (RW(19) + 644));
c->fcc = F(1) < F(0);
if (!c->fcc) { c->f[0].u = rd32(c, (RW(19) + 656)); { POLL(); goto L_001CE8A8; } }
L_001CEAB8:;
SET64(2, RD(0) < RD(3));
SET64(2, RD(2) ^ 0x1);
SET64(18, RD(2) & 0xff);
SET64(2, rd16(c, (RW(19) + 632)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001CEB20; }
SET64(16, RD(0) + RD(0));
L_001CEAD4:;
SET64(2, (s32)rd32(c, (RW(19) + 624)));
c->f[12].u = c->f[25].u;
SET64(5, (s32)rd32(c, (RW(19) + 628)));
SET64(6, RD(17) + RD(0));
SET64(31, 0x1ceaec); SET32(4, RW(2) + RW(16)); MOD_F_001CEB60(c);
SET64(2, (s32)rd32(c, (RW(19) + 624)));
SET32(2, RW(2) + RW(16));
SET64(2, rd8(c, (RW(2) + 28)));
{ int t = RD(2) == RD(0);  if (t) goto L_001CEB08; }
SET64(18, RD(0) + RD(0));
L_001CEB08:;
SET64(2, rd16(c, (RW(19) + 632)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 48); if (t) { POLL(); goto L_001CEAD4; } }
L_001CEB20:;
SET64(2, RD(18) + RD(0));
SET64(31, rd64(c, (RW(29) + 96)));
c->f[25].u = rd32(c, (RW(29) + 20));
rd128(c, (RW(29) + 80) & ~15u, &c->r[19]);
c->f[24].u = rd32(c, (RW(29) + 16));
rd128(c, (RW(29) + 64) & ~15u, &c->r[18]);
c->f[23].u = rd32(c, (RW(29) + 12));
rd128(c, (RW(29) + 48) & ~15u, &c->r[17]);
c->f[22].u = rd32(c, (RW(29) + 8));
rd128(c, (RW(29) + 32) & ~15u, &c->r[16]);
c->f[21].u = rd32(c, (RW(29) + 4));
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 128); return;
MOD_F_001CEB60(c); return;
}

void MOD_F_001CEB60(Ctx *c) { /* func_001CEB60 */
ENTER(0x1ceb60);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(6) + RD(0));
SET64(3, rd8(c, (RW(4) + 28)));
{ int t = RD(3) == RD(0); c->f[20].u = c->f[12].u; if (t) goto L_001CEE10; }
c->f[0].u = rd32(c, (RW(18) + 20));
c->f[0].f = fpu(F(0) + F(20));
wr32(c, (RW(18) + 20), c->f[0].u);
c->f[1].u = rd32(c, (RW(18) + 16));
c->f[0].u = rd32(c, (RW(18) + 20));
c->fcc = F(0) < F(1);
if (c->fcc) { SET64(3, (s32)rd32(c, (RW(18) + 32))); goto L_001CEBF0; }
wr32(c, (RW(18) + 20), c->f[1].u);
SET32(4, RW(17) + 112);
SET64(5, RD(16) + RD(0));
SET32(6, RW(28) + -31928);
SET64(31, 0x1cebc8); wr8(c, (RW(18) + 28), (u8)RW(0)); MOD_F_002B83C0(c);
SET32(4, RW(17) + 112);
SET64(5, RD(16) + RD(0));
SET32(6, RW(29) + 104);
wr8(c, (RW(29) + 104), (u8)RW(0));
wr8(c, (RW(29) + 105), (u8)RW(0));
wr8(c, (RW(29) + 106), (u8)RW(0));
SET64(31, 0x1cebe8); wr8(c, (RW(29) + 107), (u8)RW(0)); MOD_F_002B8720(c);
SET64(31, rd64(c, (RW(29) + 64))); goto L_001CEE14;
L_001CEBF0:;
SET64(2, (s64)(s32)0x3e4c0000);
SET64(2, RD(2) | 0xcccd);
c->f[1].u = RW(2);
wr32(c, (RW(29) + 108), RW(3));
c->f[2].u = rd32(c, (RW(18) + 16));
c->f[0].u = rd32(c, (RW(18) + 20));
c->f[1].f = fpu(F(1) * F(2));
c->fcc = F(0) < F(1);
{ int t = !c->fcc;  if (t) goto L_001CEC7C; }
c->f[1].f = fpu_div(F(0), F(1));
SET64(3, (s64)(s32)0x42400000);
SET64(2, (s64)(s32)0x4f000000);
c->f[0].u = RW(3);
c->f[1].f = fpu(F(0) * F(1));
c->f[0].u = RW(2);
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_001CEC5C; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001CEC74;
L_001CEC5C:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001CEC74:;
wr8(c, (RW(29) + 111), (u8)RW(3)); goto L_001CED08;
L_001CEC7C:;
c->fcc = F(0) < F(2);
if (!c->fcc) { wr8(c, (RW(29) + 111), (u8)RW(0)); goto L_001CED08; }
c->f[1].f = fpu(F(0) - F(1));
SET64(2, (s64)(s32)0x3f4c0000);
SET64(5, RD(2) | 0xcccd);
SET64(4, (s64)(s32)0x3f800000);
SET64(3, (s64)(s32)0x42400000);
SET64(2, (s64)(s32)0x4f000000);
c->f[0].u = RW(5);
c->f[0].f = fpu(F(0) * F(2));
c->f[1].f = fpu_div(F(1), F(0));
c->f[0].u = RW(4);
c->f[1].f = fpu(F(0) - F(1));
c->f[0].u = RW(3);
c->f[1].f = fpu(F(0) * F(1));
c->f[0].u = RW(2);
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_001CECEC; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001CED04;
L_001CECEC:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001CED04:;
wr8(c, (RW(29) + 111), (u8)RW(3));
L_001CED08:;
SET32(4, RW(17) + 112);
SET64(5, RD(16) + RD(0));
SET64(31, 0x1ced18); SET32(6, RW(29) + 108); MOD_F_002B8720(c);
c->f[1].u = rd32(c, (RW(18) + 4));
SET64(2, (s64)(s32)0x3c230000);
SET64(2, RD(2) | 0xd70a);
SET32(4, RW(29) + 80);
c->f[0].u = RW(0);
SET64(5, RD(18) + RD(0));
c->f[2].u = RW(2);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(2) * F(20));
SET64(31, 0x1ced44); wr32(c, (RW(18) + 4), c->f[0].u); MOD_F_001CA080(c);
SET32(4, RW(17) + 112);
SET64(5, RD(16) + RD(0));
SET64(31, 0x1ced54); SET32(6, RW(29) + 80); MOD_F_002B8840(c);
SET64(2, RD(16) & 0x1);
if (RD(2) == RD(0)) { c->f[2].u = rd32(c, (RW(18) + 20)); goto L_001CEDB4; }
c->f[2].u = rd32(c, (RW(18) + 20));
SET64(2, (s64)(s32)0x447a0000);
c->f[3].u = RW(2);
SET32(4, RW(17) + 112);
SET64(2, (s64)(s32)0x40490000);
SET64(5, RD(16) + RD(0));
c->f[2].f = fpu_div(F(2), F(3));
SET64(2, RD(2) | 0xfdb);
SET32(6, RW(29) + 100);
c->f[4].u = rd32(c, (RW(18) + 24));
c->f[1].u = RW(2);
SET64(2, (s64)(s32)0x40000000);
c->f[2].f = fpu(F(4) + F(2));
c->f[1].f = fpu(F(1) * F(2));
c->f[0].u = RW(2);
c->f[0].f = fpu(F(0) * F(1));
SET64(31, 0x1cedac); wr32(c, (RW(29) + 100), c->f[0].u); MOD_F_002B82B0(c);
SET32(4, RW(17) + 112); goto L_001CEE04;
L_001CEDB4:;
SET64(2, (s64)(s32)0x447a0000);
c->f[3].u = RW(2);
SET32(4, RW(17) + 112);
SET64(2, (s64)(s32)0x40490000);
SET64(5, RD(16) + RD(0));
c->f[2].f = fpu_div(F(2), F(3));
SET64(2, RD(2) | 0xfdb);
SET32(6, RW(29) + 96);
c->f[4].u = rd32(c, (RW(18) + 24));
c->f[1].u = RW(2);
SET64(2, (s64)(s32)0x40000000);
c->f[2].f = fpu(F(4) + F(2));
c->f[2].u = c->f[2].u ^ 0x80000000u;
c->f[1].f = fpu(F(1) * F(2));
c->f[0].u = RW(2);
c->f[0].f = fpu(F(0) * F(1));
SET64(31, 0x1cee00); wr32(c, (RW(29) + 96), c->f[0].u); MOD_F_002B82B0(c);
SET32(4, RW(17) + 112);
L_001CEE04:;
SET64(5, RD(16) + RD(0));
SET64(31, 0x1cee10); SET32(6, RW(28) + -31924); MOD_F_002B83C0(c);
L_001CEE10:;
SET64(31, rd64(c, (RW(29) + 64)));
L_001CEE14:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_001CEE30(c); return;
}

void MOD_F_001CEE30(Ctx *c) { /* func_001CEE30 */
ENTER(0x1cee30);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, rd16(c, (RW(4) + 632)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001CEEA0; }
SET64(16, RD(0) + RD(0));
L_001CEE68:;
SET64(2, (s32)rd32(c, (RW(20) + 628)));
SET64(5, RD(17) + RD(0));
SET32(6, RW(28) + -31932);
SET64(31, 0x1cee7c); SET32(4, RW(2) + 112); MOD_F_002B83C0(c);
SET64(2, (s32)rd32(c, (RW(20) + 624)));
SET32(17, RW(17) + 1);
SET32(2, RW(2) + RW(16));
wr8(c, (RW(2) + 28), (u8)RW(0));
SET64(2, rd16(c, (RW(20) + 632)));
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 48); if (t) { POLL(); goto L_001CEE68; } }
L_001CEEA0:;
SET32(2, RW(0) + 1);
wr8(c, (RW(20) + 636), (u8)RW(2));
SET64(5, RD(19) + RD(0));
wr16(c, (RW(20) + 634), (u16)RW(0));
SET64(6, RD(18) + RD(0));
SET64(4, RD(20) + RD(0));
SET64(31, 0x1ceec0); wr32(c, (RW(20) + 640), RW(0)); MOD_F_001EBB00(c);
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
}

void MOD_F_001CEEE0(Ctx *c) { /* func_001CEEE0 */
ENTER(0x1ceee0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 624)));
{ int t = RD(2) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_001CEF0C; }
if (RD(2) == RD(0)) { wr32(c, (RW(16) + 624), RW(0)); goto L_001CEF0C; }
SET64(31, 0x1cef08); SET32(4, RW(2) + -16); MOD_F_00100430(c);
wr32(c, (RW(16) + 624), RW(0));
L_001CEF0C:;
SET64(5, (s32)rd32(c, (RW(16) + 628)));
if (RD(5) == RD(0)) { wr8(c, (RW(16) + 636), (u8)RW(0)); goto L_001CEF44; }
SET64(31, 0x1cef20); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2430(c);
SET64(4, (s32)rd32(c, (RW(16) + 628)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 628), RW(0)); goto L_001CEF40; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x1cef3c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 628), RW(0));
L_001CEF40:;
wr8(c, (RW(16) + 636), (u8)RW(0));
L_001CEF44:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x1cef50); wr16(c, (RW(16) + 632), (u16)RW(0)); MOD_F_001EBD30(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_001CEF60(Ctx *c) { /* func_001CEF60 */
ENTER(0x1cef60);
SET32(29, RW(29) + -176);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
wr32(c, (RW(29) + 24), c->f[26].u);
SET64(16, RD(4) + RD(0));
wr32(c, (RW(29) + 20), c->f[25].u);
wr32(c, (RW(29) + 16), c->f[24].u);
wr32(c, (RW(29) + 12), c->f[23].u);
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[22].u = c->f[12].u;
c->f[21].u = c->f[13].u;
SET64(31, 0x1cefac); c->f[20].u = c->f[14].u; MOD_F_001EBD70(c);
SET64(3, (s64)(s32)0x3f400000);
wr16(c, (RW(16) + 632), (u16)RW(17));
c->f[0].u = RW(3);
SET64(2, (s64)(s32)0x3fa00000);
c->f[0].f = fpu(F(0) * F(20));
SET64(17, RD(0) + RD(0));
wr32(c, (RW(16) + 656), c->f[22].u);
wr32(c, (RW(16) + 644), c->f[21].u);
wr32(c, (RW(16) + 648), c->f[0].u);
c->f[0].u = RW(2);
c->f[0].f = fpu(F(0) * F(20));
wr32(c, (RW(16) + 652), c->f[0].u);
SET64(18, rd16(c, (RW(16) + 632)));
SET32(2, RW(18) << 1);
SET32(2, RW(2) + RW(18));
SET32(2, RW(2) << 4);
SET64(31, 0x1ceff8); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(19, RD(2) + RD(0)); if (t) goto L_001CF024; }
SET64(5, (s64)(s32)0x1d0000);
SET64(8, RD(18) + RD(0));
SET32(17, RW(0) + 1);
SET64(4, RD(19) + RD(0));
SET32(5, RW(5) + -2480);
SET64(6, RD(0) + RD(0));
SET64(31, 0x1cf020); SET32(7, RW(0) + 48); MOD_F_00102580(c);
SET64(19, RD(2) + RD(0));
L_001CF024:;
SET32(4, RW(0) + 144);
SET64(31, 0x1cf030); wr32(c, (RW(16) + 624), RW(19)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_001CF044; }
SET64(5, rd16(c, (RW(16) + 632)));
SET64(31, 0x1cf044); SET64(4, RD(17) + RD(0)); MOD_F_002B7DF0(c);
L_001CF044:;
wr32(c, (RW(16) + 628), RW(17));
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(17) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1cf05c); SET32(5, RW(0) + 88); rt_call(c, t); }
SET64(2, (s64)(s32)0x3f110000);
SET64(3, (s64)(s32)0x3eb20000);
wr32(c, (RW(29) + 112), RW(2));
SET64(18, RD(0) + RD(0));
SET64(2, (s64)(s32)0x3f370000);
wr32(c, (RW(29) + 116), RW(3));
SET64(3, (s64)(s32)0x3efe0000);
wr32(c, (RW(29) + 120), RW(2));
SET64(2, (s64)(s32)0x3f400000);
wr32(c, (RW(29) + 124), RW(3));
c->f[1].u = RW(2);
c->f[2].u = rd32(c, (RW(16) + 656));
SET64(2, (s64)(s32)0x3fa00000);
c->f[0].u = RW(2);
SET64(2, rd16(c, (RW(16) + 632)));
c->f[26].f = fpu(F(1) * F(2));
{ int t = RSD(2) <= 0; c->f[0].f = fpu(F(0) * F(2)); if (t) goto L_001CF600; }
c->f[24].f = fpu(F(0) - F(26));
SET64(2, (s64)(s32)0x437f0000);
SET64(17, RD(0) + RD(0));
c->f[1].u = RW(2);
c->f[0].u = RW(0);
c->f[23].f = fpu(F(1) * F(0));
L_001CF0C0:;
SET64(31, 0x1cf0c8);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CF0DC; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CF0F4;
L_001CF0DC:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CF0F4:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3f190000);
c->f[0].u = RW(3);
c->f[3].f = fpu_div(F(1), F(0));
SET64(3, RD(2) | 0x999a);
SET64(2, (s64)(s32)0x3ecc0000);
SET64(2, RD(2) | 0xcccd);
c->f[1].u = RW(2);
c->f[0].u = RW(0);
c->f[2].u = RW(3);
c->facc = fpu(F(0) + F(1));
SET64(31, 0x1cf12c); c->f[20].f = fpu(c->facc + F(2) * F(3)); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CF140; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CF158;
L_001CF140:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CF158:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s32)rd32(c, (RW(16) + 628)));
c->f[0].u = RW(3);
SET64(5, RD(18) + RD(0));
c->f[1].f = fpu_div(F(1), F(0));
SET32(6, RW(29) + 144);
SET32(4, RW(2) + 112);
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(26));
SET64(31, 0x1cf188); c->f[25].f = fpu(c->facc + F(24) * F(1)); MOD_F_002B8840(c);
SET32(3, RW(29) + 160);
{ int t = RD(3) == RD(0); SET32(2, RW(0) + 4); if (t) goto L_001CF1B0; }
L_001CF194:;
wr8(c, (RW(3) + 0), (u8)RW(0));
SET32(2, RW(2) + -1);
SET32(3, RW(3) + 1);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_001CF194; } }
L_001CF1B0:;
SET64(3, (s64)(s32)0x3f630000);
SET64(2, (s64)(s32)0x437f0000);
c->f[0].u = RW(3);
c->f[1].f = fpu(F(20) * F(0));
c->f[0].u = RW(2);
c->f[22].f = fpu(F(0) * F(1));
SET64(31, 0x1cf1d8); c->f[12].u = c->f[22].u; MOD_F_0011F550(c);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(2);
c->fcc = F(1) <= F(0);
if (c->fcc) { c->f[0].f = fpu(F(0) - F(1)); goto L_001CF200; }
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001CF218;
L_001CF200:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001CF218:;
SET64(2, (s64)(s32)0x3f4b0000);
wr8(c, (RW(29) + 160), (u8)RW(3));
c->f[0].u = RW(2);
c->f[1].f = fpu(F(20) * F(0));
SET64(2, (s64)(s32)0x437f0000);
c->f[0].u = RW(2);
c->f[21].f = fpu(F(0) * F(1));
SET64(31, 0x1cf244); c->f[12].u = c->f[21].u; MOD_F_0011F550(c);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(2);
c->fcc = F(1) <= F(0);
if (c->fcc) { c->f[0].f = fpu(F(0) - F(1)); goto L_001CF26C; }
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001CF284;
L_001CF26C:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001CF284:;
SET64(2, (s64)(s32)0x3f230000);
wr8(c, (RW(29) + 161), (u8)RW(3));
c->f[0].u = RW(2);
c->f[1].f = fpu(F(20) * F(0));
SET64(2, (s64)(s32)0x437f0000);
c->f[0].u = RW(2);
c->f[20].f = fpu(F(0) * F(1));
SET64(31, 0x1cf2b0); c->f[12].u = c->f[20].u; MOD_F_0011F550(c);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(2);
c->fcc = F(1) <= F(0);
if (c->fcc) { c->f[0].f = fpu(F(0) - F(1)); goto L_001CF2D8; }
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001CF2F0;
L_001CF2D8:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001CF2F0:;
wr8(c, (RW(29) + 162), (u8)RW(3));
SET64(31, 0x1cf2fc); c->f[12].u = c->f[23].u; MOD_F_0011F550(c);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(2);
c->fcc = F(1) <= F(0);
if (c->fcc) { c->f[0].f = fpu(F(0) - F(1)); goto L_001CF324; }
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001CF33C;
L_001CF324:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001CF33C:;
wr8(c, (RW(29) + 163), (u8)RW(3));
SET64(5, RD(18) + RD(0));
SET64(2, (s32)rd32(c, (RW(29) + 160)));
SET32(6, RW(29) + 172);
wr32(c, (RW(29) + 172), RW(2));
SET64(2, (s32)rd32(c, (RW(16) + 628)));
SET64(31, 0x1cf35c); SET32(4, RW(2) + 112); MOD_F_002B8720(c);
wr32(c, (RW(29) + 136), c->f[25].u);
SET64(5, RD(18) + RD(0));
wr32(c, (RW(29) + 140), c->f[25].u);
SET32(6, RW(29) + 136);
SET64(2, (s32)rd32(c, (RW(16) + 628)));
SET64(31, 0x1cf378); SET32(4, RW(2) + 112); MOD_F_002B8580(c);
SET64(2, (s32)rd32(c, (RW(16) + 628)));
SET64(5, RD(18) + RD(0));
SET32(6, RW(29) + 112);
SET64(31, 0x1cf38c); SET32(4, RW(2) + 112); MOD_F_002B84B0(c);
SET64(2, rd16(c, (RW(16) + 632)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CF3A4; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CF3BC;
L_001CF3A4:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CF3BC:;
c->f[0].u = RW(18);
SET64(2, (s64)(s32)0x40490000);
c->f[0].f = (f32)(s32)c->f[0].u;
SET64(3, RD(2) | 0xfdb);
SET64(2, (s64)(s32)0x40000000);
SET64(5, RD(18) + RD(0));
SET32(6, RW(29) + 168);
c->f[1].f = fpu_div(F(0), F(1));
c->f[0].u = RW(3);
c->f[1].f = fpu(F(0) * F(1));
c->f[0].u = RW(2);
c->f[0].f = fpu(F(0) * F(1));
wr32(c, (RW(29) + 168), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(16) + 628)));
SET64(31, 0x1cf404); SET32(4, RW(2) + 112); MOD_F_002B82B0(c);
SET64(2, (s32)rd32(c, (RW(16) + 628)));
SET64(5, RD(18) + RD(0));
SET32(6, RW(28) + -31936);
SET64(31, 0x1cf418); SET32(4, RW(2) + 112); MOD_F_002B83C0(c);
SET32(3, RW(29) + 156);
{ int t = RD(3) == RD(0); SET32(2, RW(0) + 4); if (t) goto L_001CF440; }
L_001CF424:;
wr8(c, (RW(3) + 0), (u8)RW(0));
SET32(2, RW(2) + -1);
SET32(3, RW(3) + 1);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_001CF424; } }
L_001CF440:;
SET64(31, 0x1cf448); c->f[12].u = c->f[22].u; MOD_F_0011F550(c);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(2);
c->fcc = F(1) <= F(0);
if (c->fcc) { c->f[0].f = fpu(F(0) - F(1)); goto L_001CF470; }
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001CF488;
L_001CF470:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001CF488:;
wr8(c, (RW(29) + 156), (u8)RW(3));
SET64(31, 0x1cf494); c->f[12].u = c->f[21].u; MOD_F_0011F550(c);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(2);
c->fcc = F(1) <= F(0);
if (c->fcc) { c->f[0].f = fpu(F(0) - F(1)); goto L_001CF4BC; }
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001CF4D4;
L_001CF4BC:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001CF4D4:;
wr8(c, (RW(29) + 157), (u8)RW(3));
SET64(31, 0x1cf4e0); c->f[12].u = c->f[20].u; MOD_F_0011F550(c);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(2);
c->fcc = F(1) <= F(0);
if (c->fcc) { c->f[0].f = fpu(F(0) - F(1)); goto L_001CF508; }
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001CF520;
L_001CF508:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001CF520:;
wr8(c, (RW(29) + 158), (u8)RW(3));
SET64(31, 0x1cf52c); c->f[12].u = c->f[23].u; MOD_F_0011F550(c);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(2);
c->fcc = F(1) <= F(0);
if (c->fcc) { c->f[0].f = fpu(F(0) - F(1)); goto L_001CF554; }
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001CF56C;
L_001CF554:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001CF56C:;
wr8(c, (RW(29) + 159), (u8)RW(3));
SET64(2, (s32)rd32(c, (RW(16) + 624)));
SET64(3, (s32)rd32(c, (RW(29) + 156)));
SET32(2, RW(2) + RW(17));
wr32(c, (RW(2) + 32), RW(3));
SET64(2, rd16(c, (RW(16) + 632)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CF598; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CF5B0;
L_001CF598:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CF5B0:;
c->f[0].u = RW(18);
SET64(2, (s64)(s32)0x40490000);
c->f[0].f = (f32)(s32)c->f[0].u;
SET64(4, RD(2) | 0xfdb);
SET64(2, (s32)rd32(c, (RW(16) + 624)));
SET64(3, (s64)(s32)0x40000000);
SET32(18, RW(18) + 1);
SET32(2, RW(2) + RW(17));
c->f[1].f = fpu_div(F(0), F(1));
c->f[0].u = RW(4);
c->f[1].f = fpu(F(0) * F(1));
c->f[0].u = RW(3);
c->f[0].f = fpu(F(0) * F(1));
wr32(c, (RW(2) + 24), c->f[0].u);
SET64(2, rd16(c, (RW(16) + 632)));
SET64(2, RSD(18) < RSD(2));
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 48); if (t) { POLL(); goto L_001CF0C0; } }
L_001CF600:;
SET64(5, (s32)rd32(c, (RW(16) + 628)));
SET64(31, 0x1cf60c); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2480(c);
SET64(31, rd64(c, (RW(29) + 96)));
c->f[26].u = rd32(c, (RW(29) + 24));
rd128(c, (RW(29) + 80) & ~15u, &c->r[19]);
c->f[25].u = rd32(c, (RW(29) + 20));
rd128(c, (RW(29) + 64) & ~15u, &c->r[18]);
c->f[24].u = rd32(c, (RW(29) + 16));
rd128(c, (RW(29) + 48) & ~15u, &c->r[17]);
c->f[23].u = rd32(c, (RW(29) + 12));
rd128(c, (RW(29) + 32) & ~15u, &c->r[16]);
c->f[22].u = rd32(c, (RW(29) + 8));
c->f[21].u = rd32(c, (RW(29) + 4));
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 176); return;
MOD_F_001CF650(c); return;
}

void MOD_F_001CF650(Ctx *c) { /* func_001CF650 */
ENTER(0x1cf650);
wr32(c, (RW(4) + 0), RW(0));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(4) + 4), RW(0));
SET32(3, RW(0) + 128);
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 12), RW(2));
wr32(c, (RW(4) + 16), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 20), RW(0));
wr32(c, (RW(4) + 24), RW(0));
wr8(c, (RW(4) + 28), (u8)RW(0));
wr8(c, (RW(4) + 32), (u8)RW(3));
wr8(c, (RW(4) + 33), (u8)RW(3));
wr8(c, (RW(4) + 34), (u8)RW(3));
wr8(c, (RW(4) + 35), (u8)RW(3)); return;
}

void MOD_F_001CF690(Ctx *c) { /* func_001CF690 */
ENTER(0x1cf690);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x1cf6a4); SET64(16, RD(4) + RD(0)); MOD_F_001DE840(c);
SET64(31, 0x1cf6ac); SET64(4, (s32)rd32(c, (RW(16) + 704))); MOD_F_001004B0(c);
wr32(c, (RW(16) + 704), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_001CF6C0(Ctx *c) { /* func_001CF6C0 */
ENTER(0x1cf6c0);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(29) + 4), c->f[21].u);
SET64(31, 0x1cf6ec); wr32(c, (RW(29) + 0), c->f[20].u); MOD_F_001DF400(c);
SET64(16, RD(2) & 0xff);
{ int t = RD(16) != RD(0);  if (t) goto L_001CF7E0; }
SET64(2, (s32)rd32(c, (RW(17) + 716)));
{ int t = RSD(2) <= 0; SET64(19, RD(0) + RD(0)); if (t) goto L_001CF788; }
SET64(18, RD(0) + RD(0));
L_001CF708:;
c->f[21].u = rd32(c, (RW(17) + 708));
SET64(31, 0x1cf714); c->f[20].u = rd32(c, (RW(17) + 712)); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CF728; }
c->f[0].u = RW(2);
c->f[2].f = (f32)(s32)c->f[0].u; goto L_001CF740;
L_001CF728:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[2].f = (f32)(s32)c->f[0].u;
c->f[2].f = fpu(F(2) + F(2));
L_001CF740:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s32)rd32(c, (RW(17) + 704)));
c->f[0].u = RW(3);
SET32(19, RW(19) + 1);
c->f[2].f = fpu_div(F(2), F(0));
SET32(2, RW(2) + RW(18));
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(21));
c->f[1].f = fpu(F(20) - F(21));
c->f[0].u = rd32(c, (RW(2) + 0));
c->f[1].f = fpu(c->facc + F(1) * F(2));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(2) + 0), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(17) + 716)));
SET64(2, RSD(19) < RSD(2));
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 4); if (t) { POLL(); goto L_001CF708; } }
L_001CF788:;
SET64(19, (s32)rd32(c, (RW(17) + 628)));
{ int t = RD(19) == RD(0);  if (t) goto L_001CF7E0; }
SET64(2, (s32)rd32(c, (RW(17) + 704)));
{ int t = RD(2) == RD(0);  if (t) goto L_001CF7E0; }
SET64(18, rd16(c, (RW(19) + 28)));
{ int t = RSD(18) <= 0; SET64(20, RD(0) + RD(0)); if (t) goto L_001CF7E0; }
SET64(3, (s32)rd32(c, (RW(17) + 716)));
L_001CF7B0:;
SET32(4, RW(19) + 112);
SET64(2, (s32)rd32(c, (RW(17) + 704)));
SET64(5, RD(20) + RD(0));
div_s(c, 0, RSW(20), RSW(3));
SET64(3, c->hi.d[0]);
SET32(3, RW(3) << 2);
SET64(31, 0x1cf7d0); SET32(6, RW(2) + RW(3)); MOD_F_002B82B0(c);
SET32(20, RW(20) + 1);
SET64(2, RSD(20) < RSD(18));
if (RD(2) != RD(0)) { SET64(3, (s32)rd32(c, (RW(17) + 716))); { POLL(); goto L_001CF7B0; } }
L_001CF7E0:;
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 96)));
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_001CF810(c); return;
}

void MOD_F_001CF810(Ctx *c) { /* func_001CF810 */
ENTER(0x1cf810);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x1cf834); SET64(16, RD(5) + RD(0)); MOD_F_001DE7A0(c);
SET32(4, RW(16) << 2);
SET64(31, 0x1cf840); wr32(c, (RW(19) + 716), RW(16)); MOD_F_00100530(c);
wr32(c, (RW(19) + 704), RW(2));
SET64(3, (s32)rd32(c, (RW(19) + 716)));
{ int t = RSD(3) <= 0; SET64(5, RD(0) + RD(0)); if (t) goto L_001CF878; }
SET64(4, RD(0) + RD(0));
L_001CF854:;
SET64(3, (s32)rd32(c, (RW(19) + 704)));
SET32(5, RW(5) + 1);
SET32(3, RW(3) + RW(4));
wr32(c, (RW(3) + 0), RW(0));
SET64(3, (s32)rd32(c, (RW(19) + 716)));
SET64(3, RSD(5) < RSD(3));
{ int t = RD(3) != RD(0); SET32(4, RW(4) + 4); if (t) { POLL(); goto L_001CF854; } }
L_001CF878:;
SET64(17, (s32)rd32(c, (RW(19) + 628)));
{ int t = RD(17) == RD(0);  if (t) goto L_001CF8D0; }
SET64(3, (s32)rd32(c, (RW(19) + 704)));
{ int t = RD(3) == RD(0);  if (t) goto L_001CF8D0; }
SET64(16, rd16(c, (RW(17) + 28)));
{ int t = RSD(16) <= 0; SET64(18, RD(0) + RD(0)); if (t) goto L_001CF8D0; }
SET64(3, (s32)rd32(c, (RW(19) + 716)));
L_001CF8A0:;
SET32(4, RW(17) + 112);
SET64(2, (s32)rd32(c, (RW(19) + 704)));
SET64(5, RD(18) + RD(0));
div_s(c, 0, RSW(18), RSW(3));
SET64(3, c->hi.d[0]);
SET32(3, RW(3) << 2);
SET64(31, 0x1cf8c0); SET32(6, RW(2) + RW(3)); MOD_F_002B82B0(c);
SET32(18, RW(18) + 1);
SET64(3, RSD(18) < RSD(16));
if (RD(3) != RD(0)) { SET64(3, (s32)rd32(c, (RW(19) + 716))); { POLL(); goto L_001CF8A0; } }
L_001CF8D0:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_001CF8F0(c); return;
}

void MOD_F_001CF8F0(Ctx *c) { /* func_001CF8F0 */
ENTER(0x1cf8f0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x1cf904); SET64(16, RD(4) + RD(0)); MOD_F_001DE840(c);
SET64(31, 0x1cf90c); SET64(4, (s32)rd32(c, (RW(16) + 704))); MOD_F_001004B0(c);
wr32(c, (RW(16) + 704), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_001CF920(Ctx *c) { /* func_001CF920 */
ENTER(0x1cf920);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(29) + 4), c->f[21].u);
SET64(31, 0x1cf94c); wr32(c, (RW(29) + 0), c->f[20].u); MOD_F_001DEFB0(c);
SET64(16, RD(2) & 0xff);
{ int t = RD(16) != RD(0);  if (t) goto L_001CFA40; }
SET64(2, (s32)rd32(c, (RW(17) + 716)));
{ int t = RSD(2) <= 0; SET64(19, RD(0) + RD(0)); if (t) goto L_001CF9E8; }
SET64(18, RD(0) + RD(0));
L_001CF968:;
c->f[21].u = rd32(c, (RW(17) + 708));
SET64(31, 0x1cf974); c->f[20].u = rd32(c, (RW(17) + 712)); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CF988; }
c->f[0].u = RW(2);
c->f[2].f = (f32)(s32)c->f[0].u; goto L_001CF9A0;
L_001CF988:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[2].f = (f32)(s32)c->f[0].u;
c->f[2].f = fpu(F(2) + F(2));
L_001CF9A0:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s32)rd32(c, (RW(17) + 704)));
c->f[0].u = RW(3);
SET32(19, RW(19) + 1);
c->f[2].f = fpu_div(F(2), F(0));
SET32(2, RW(2) + RW(18));
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(21));
c->f[1].f = fpu(F(20) - F(21));
c->f[0].u = rd32(c, (RW(2) + 0));
c->f[1].f = fpu(c->facc + F(1) * F(2));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(2) + 0), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(17) + 716)));
SET64(2, RSD(19) < RSD(2));
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 4); if (t) { POLL(); goto L_001CF968; } }
L_001CF9E8:;
SET64(19, (s32)rd32(c, (RW(17) + 628)));
{ int t = RD(19) == RD(0);  if (t) goto L_001CFA40; }
SET64(2, (s32)rd32(c, (RW(17) + 704)));
{ int t = RD(2) == RD(0);  if (t) goto L_001CFA40; }
SET64(18, rd16(c, (RW(19) + 28)));
{ int t = RSD(18) <= 0; SET64(20, RD(0) + RD(0)); if (t) goto L_001CFA40; }
SET64(3, (s32)rd32(c, (RW(17) + 716)));
L_001CFA10:;
SET32(4, RW(19) + 112);
SET64(2, (s32)rd32(c, (RW(17) + 704)));
SET64(5, RD(20) + RD(0));
div_s(c, 0, RSW(20), RSW(3));
SET64(3, c->hi.d[0]);
SET32(3, RW(3) << 2);
SET64(31, 0x1cfa30); SET32(6, RW(2) + RW(3)); MOD_F_002B82B0(c);
SET32(20, RW(20) + 1);
SET64(2, RSD(20) < RSD(18));
if (RD(2) != RD(0)) { SET64(3, (s32)rd32(c, (RW(17) + 716))); { POLL(); goto L_001CFA10; } }
L_001CFA40:;
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 96)));
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_001CFA70(c); return;
}

void MOD_F_001CFA70(Ctx *c) { /* func_001CFA70 */
ENTER(0x1cfa70);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x1cfa94); SET64(16, RD(5) + RD(0)); MOD_F_001DE7A0(c);
SET32(4, RW(16) << 2);
SET64(31, 0x1cfaa0); wr32(c, (RW(19) + 716), RW(16)); MOD_F_00100530(c);
wr32(c, (RW(19) + 704), RW(2));
SET64(3, (s32)rd32(c, (RW(19) + 716)));
{ int t = RSD(3) <= 0; SET64(5, RD(0) + RD(0)); if (t) goto L_001CFAD8; }
SET64(4, RD(0) + RD(0));
L_001CFAB4:;
SET64(3, (s32)rd32(c, (RW(19) + 704)));
SET32(5, RW(5) + 1);
SET32(3, RW(3) + RW(4));
wr32(c, (RW(3) + 0), RW(0));
SET64(3, (s32)rd32(c, (RW(19) + 716)));
SET64(3, RSD(5) < RSD(3));
{ int t = RD(3) != RD(0); SET32(4, RW(4) + 4); if (t) { POLL(); goto L_001CFAB4; } }
L_001CFAD8:;
SET64(17, (s32)rd32(c, (RW(19) + 628)));
{ int t = RD(17) == RD(0);  if (t) goto L_001CFB30; }
SET64(3, (s32)rd32(c, (RW(19) + 704)));
{ int t = RD(3) == RD(0);  if (t) goto L_001CFB30; }
SET64(16, rd16(c, (RW(17) + 28)));
{ int t = RSD(16) <= 0; SET64(18, RD(0) + RD(0)); if (t) goto L_001CFB30; }
SET64(3, (s32)rd32(c, (RW(19) + 716)));
L_001CFB00:;
SET32(4, RW(17) + 112);
SET64(2, (s32)rd32(c, (RW(19) + 704)));
SET64(5, RD(18) + RD(0));
div_s(c, 0, RSW(18), RSW(3));
SET64(3, c->hi.d[0]);
SET32(3, RW(3) << 2);
SET64(31, 0x1cfb20); SET32(6, RW(2) + RW(3)); MOD_F_002B82B0(c);
SET32(18, RW(18) + 1);
SET64(3, RSD(18) < RSD(16));
if (RD(3) != RD(0)) { SET64(3, (s32)rd32(c, (RW(19) + 716))); { POLL(); goto L_001CFB00; } }
L_001CFB30:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_001CFB50(c); return;
}

void MOD_F_001CFB50(Ctx *c) { /* func_001CFB50 */
ENTER(0x1cfb50);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(2, (s32)rd32(c, (RW(4) + 12)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001CFC00; }
SET64(16, RD(0) + RD(0));
L_001CFB80:;
c->f[21].u = rd32(c, (RW(18) + 4));
SET64(31, 0x1cfb8c); c->f[20].u = rd32(c, (RW(18) + 8)); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CFBA0; }
c->f[0].u = RW(2);
c->f[2].f = (f32)(s32)c->f[0].u; goto L_001CFBB8;
L_001CFBA0:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[2].f = (f32)(s32)c->f[0].u;
c->f[2].f = fpu(F(2) + F(2));
L_001CFBB8:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s32)rd32(c, (RW(18) + 0)));
c->f[0].u = RW(3);
SET32(17, RW(17) + 1);
c->f[2].f = fpu_div(F(2), F(0));
SET32(2, RW(2) + RW(16));
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(21));
c->f[1].f = fpu(F(20) - F(21));
c->f[0].u = rd32(c, (RW(2) + 0));
c->f[1].f = fpu(c->facc + F(1) * F(2));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(2) + 0), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(18) + 12)));
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_001CFB80; } }
L_001CFC00:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(2, RD(0) + RD(0));
SET32(29, RW(29) + 80); return;
MOD_F_001CFC30(c); return;
}

void MOD_F_001CFC30(Ctx *c) { /* func_001CFC30 */
ENTER(0x1cfc30);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x1cfc48); SET64(4, (s32)rd32(c, (RW(4) + 0))); MOD_F_001004B0(c);
wr32(c, (RW(16) + 0), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001CFC60(c); return;
}

void MOD_F_001CFC60(Ctx *c) { /* func_001CFC60 */
ENTER(0x1cfc60);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr32(c, (RW(4) + 12), RW(5));
SET64(16, RD(4) + RD(0));
SET64(31, 0x1cfc7c); SET32(4, RW(5) << 2); MOD_F_00100530(c);
wr32(c, (RW(16) + 0), RW(2));
SET64(3, (s32)rd32(c, (RW(16) + 12)));
{ int t = RSD(3) <= 0; SET64(5, RD(0) + RD(0)); if (t) goto L_001CFCB0; }
SET64(4, RD(0) + RD(0));
L_001CFC90:;
SET64(3, (s32)rd32(c, (RW(16) + 0)));
SET32(5, RW(5) + 1);
SET32(3, RW(3) + RW(4));
wr32(c, (RW(3) + 0), RW(0));
SET64(3, (s32)rd32(c, (RW(16) + 12)));
SET64(3, RSD(5) < RSD(3));
{ int t = RD(3) != RD(0); SET32(4, RW(4) + 4); if (t) { POLL(); goto L_001CFC90; } }
L_001CFCB0:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

static void MOD_B_001CFCC0(Ctx *c, u32 entry) { /* func_001CFCC0 */
ENTER(entry);
switch (entry) { case 0x1d0014: goto L_001D0014; case 0x1d0018: goto L_001D0018; case 0x1d001c: goto L_001D001C; case 0x1d0020: goto L_001D0020; case 0x1d0024: goto L_001D0024; case 0x1d0028: goto L_001D0028; case 0x1d002c: goto L_001D002C; case 0x1d0030: goto L_001D0030; case 0x1d0034: goto L_001D0034; case 0x1d0038: goto L_001D0038; case 0x1d003c: goto L_001D003C; case 0x1d0040: goto L_001D0040; case 0x1d0044: goto L_001D0044; case 0x1d004c: goto L_001D004C; case 0x1d0054: goto L_001D0054; }
SET32(29, RW(29) + -224);
SET32(2, RW(0) + 1);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
wr8(c, (RW(4) + 636), (u8)RW(2));
wr16(c, (RW(4) + 634), (u16)RW(0));
SET64(2, rd16(c, (RW(4) + 632)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001D0040; }
SET64(16, RD(0) + RD(0));
L_001CFD0C:;
SET64(31, 0x1cfd14);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CFD28; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CFD40;
L_001CFD28:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CFD40:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[20].f = fpu_div(F(1), F(0));
SET64(31, 0x1cfd60);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CFD74; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CFD8C;
L_001CFD74:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CFD8C:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[21].f = fpu_div(F(1), F(0));
SET64(31, 0x1cfdac);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CFDC0; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CFDD8;
L_001CFDC0:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CFDD8:;
SET64(2, (s64)(s32)0x4f800000);
SET64(3, (s64)(s32)0xbf800000);
c->f[0].u = RW(2);
SET64(5, (s64)(s32)0x40000000);
c->f[0].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 220), RW(2));
SET32(4, RW(29) + 112);
wr32(c, (RW(29) + 124), RW(2));
wr32(c, (RW(29) + 112), RW(0));
wr32(c, (RW(29) + 116), RW(0));
wr32(c, (RW(29) + 120), RW(0));
c->f[2].u = RW(3);
c->f[1].u = RW(0);
c->f[3].u = RW(5);
c->facc = fpu(F(1) + F(2));
c->f[0].f = fpu(c->facc + F(3) * F(0));
wr32(c, (RW(29) + 208), c->f[0].u);
c->facc = fpu(F(1) + F(2));
c->f[0].f = fpu(c->facc + F(3) * F(21));
c->facc = fpu(F(1) + F(2));
wr32(c, (RW(29) + 212), c->f[0].u);
c->f[0].f = fpu(c->facc + F(3) * F(20));
wr32(c, (RW(29) + 216), c->f[0].u);
rd128(c, (RW(29) + 208) & ~15u, &c->r[2]);
SET64(31, 0x1cfe48); wr128(c, (RW(29) + 112) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 144), RW(0));
c->f[12].u = RW(2);
wr32(c, (RW(29) + 156), RW(2));
rd128(c, (RW(29) + 112) & ~15u, &c->r[2]);
SET32(4, RW(29) + 160);
wr32(c, (RW(29) + 148), RW(0));
SET32(5, RW(29) + 144);
wr32(c, (RW(29) + 152), RW(0));
SET64(31, 0x1cfe74); wr128(c, (RW(29) + 144) & ~15u, &c->r[2]); MOD_F_002ACC60(c);
rd128(c, (RW(29) + 160) & ~15u, &c->r[2]);
SET64(31, 0x1cfe80); wr128(c, (RW(29) + 176) & ~15u, &c->r[2]); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CFE94; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CFEAC;
L_001CFE94:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CFEAC:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3e4c0000);
c->f[0].u = RW(3);
c->f[3].f = fpu_div(F(1), F(0));
SET64(3, RD(2) | 0xcccd);
SET64(2, (s64)(s32)0xbdcc0000);
SET64(2, RD(2) | 0xcccd);
c->f[1].u = RW(2);
c->f[0].u = RW(0);
c->f[2].u = RW(3);
c->facc = fpu(F(0) + F(1));
SET64(31, 0x1cfee4); c->f[20].f = fpu(c->facc + F(2) * F(3)); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CFEF8; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CFF10;
L_001CFEF8:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CFF10:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3e4c0000);
c->f[0].u = RW(3);
SET64(4, RD(2) | 0xcccd);
c->f[5].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0xbdcc0000);
SET64(3, RD(2) | 0xcccd);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 204), RW(2));
c->f[0].u = rd32(c, (RW(29) + 184));
c->f[2].u = rd32(c, (RW(29) + 176));
c->f[1].u = rd32(c, (RW(29) + 180));
c->f[0].f = fpu(F(20) + F(0));
wr32(c, (RW(29) + 200), c->f[0].u);
c->f[3].u = RW(3);
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(3));
c->f[4].u = RW(4);
c->f[3].f = fpu(c->facc + F(4) * F(5));
c->f[2].f = fpu(F(3) + F(2));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(29) + 192), c->f[2].u);
SET64(31, 0x1cff78); wr32(c, (RW(29) + 196), c->f[0].u); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001CFF8C; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001CFFA4;
L_001CFF8C:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001CFFA4:;
SET64(2, (s64)(s32)0x4f800000);
SET64(4, (s32)rd32(c, (RW(20) + 624)));
c->f[0].u = RW(2);
SET32(5, RW(0) + 1);
c->f[3].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x3f800000);
SET32(7, RW(4) + RW(16));
wr32(c, (RW(29) + 140), RW(2));
wr8(c, (RW(7) + 60), (u8)RW(5));
SET64(2, (s64)(s32)0x42700000);
SET64(3, (s64)(s32)0x41a00000);
rd128(c, (RW(29) + 208) & ~15u, &c->r[6]);
wr32(c, (RW(7) + 52), RW(0));
SET64(5, RD(17) + RD(0));
rd128(c, (RW(29) + 192) & ~15u, &c->r[4]);
wr128(c, (RW(7) + 0) & ~15u, &c->r[6]);
wr32(c, (RW(29) + 128), RW(0));
SET32(6, RW(28) + -31940);
wr32(c, (RW(29) + 132), RW(0));
wr32(c, (RW(29) + 136), RW(0));
wr128(c, (RW(7) + 16) & ~15u, &c->r[4]);
rd128(c, (RW(29) + 128) & ~15u, &c->r[4]);
wr128(c, (RW(7) + 32) & ~15u, &c->r[4]);
c->f[0].u = RW(2);
c->f[2].u = RW(0);
c->f[1].u = RW(3);
c->facc = fpu(F(2) + F(0));
L_001D0014:;
c->f[0].f = fpu(c->facc + F(1) * F(3));
L_001D0018:;
wr32(c, (RW(7) + 48), c->f[0].u);
L_001D001C:;
wr32(c, (RW(7) + 56), RW(0));
L_001D0020:;
SET64(2, (s32)rd32(c, (RW(20) + 628)));
L_001D0024:;
SET64(31, 0x1d002c); SET32(4, RW(2) + 112); MOD_F_002B83C0(c);
if (0) { L_001D0028:; SET32(4, RW(2) + 112); }
L_001D002C:;
SET64(2, rd16(c, (RW(20) + 632)));
L_001D0030:;
SET32(17, RW(17) + 1);
L_001D0034:;
SET64(2, RSD(17) < RSD(2));
L_001D0038:;
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 80); if (t) { POLL(); goto L_001CFD0C; } }
if (0) { L_001D003C:; SET32(16, RW(16) + 80); }
L_001D0040:;
SET64(4, RD(20) + RD(0));
L_001D0044:;
SET64(5, RD(19) + RD(0));
SET64(31, 0x1d0050); SET64(6, RD(18) + RD(0)); MOD_F_001EBB00(c);
if (0) { L_001D004C:; SET64(6, RD(18) + RD(0)); }
SET64(31, rd64(c, (RW(29) + 96)));
L_001D0054:;
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 224); return;
MOD_F_001D0080(c); return;
}
void MOD_F_001CFCC0(Ctx *c) { MOD_B_001CFCC0(c, 0x1cfcc0); }
void MOD_F_001D0014(Ctx *c) { MOD_B_001CFCC0(c, 0x1d0014); }
void MOD_F_001D0018(Ctx *c) { MOD_B_001CFCC0(c, 0x1d0018); }
void MOD_F_001D001C(Ctx *c) { MOD_B_001CFCC0(c, 0x1d001c); }
void MOD_F_001D0020(Ctx *c) { MOD_B_001CFCC0(c, 0x1d0020); }
void MOD_F_001D0024(Ctx *c) { MOD_B_001CFCC0(c, 0x1d0024); }
void MOD_F_001D0028(Ctx *c) { MOD_B_001CFCC0(c, 0x1d0028); }
void MOD_F_001D002C(Ctx *c) { MOD_B_001CFCC0(c, 0x1d002c); }
void MOD_F_001D0030(Ctx *c) { MOD_B_001CFCC0(c, 0x1d0030); }
void MOD_F_001D0034(Ctx *c) { MOD_B_001CFCC0(c, 0x1d0034); }
void MOD_F_001D0038(Ctx *c) { MOD_B_001CFCC0(c, 0x1d0038); }
void MOD_F_001D003C(Ctx *c) { MOD_B_001CFCC0(c, 0x1d003c); }
void MOD_F_001D0040(Ctx *c) { MOD_B_001CFCC0(c, 0x1d0040); }
void MOD_F_001D0044(Ctx *c) { MOD_B_001CFCC0(c, 0x1d0044); }
void MOD_F_001D004C(Ctx *c) { MOD_B_001CFCC0(c, 0x1d004c); }
void MOD_F_001D0054(Ctx *c) { MOD_B_001CFCC0(c, 0x1d0054); }

void MOD_F_001D0080(Ctx *c) { /* func_001D0080 */
ENTER(0x1d0080);
SET32(29, RW(29) + -288);
wr64(c, (RW(29) + 112), RD(31));
c->f[0].u = RW(0);
wr128(c, (RW(29) + 96) & ~15u, &c->r[19]);
wr32(c, (RW(29) + 156), c->f[12].u);
wr128(c, (RW(29) + 80) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 44), c->f[31].u);
wr32(c, (RW(29) + 40), c->f[30].u);
wr32(c, (RW(29) + 36), c->f[29].u);
wr32(c, (RW(29) + 32), c->f[28].u);
wr32(c, (RW(29) + 28), c->f[27].u);
wr32(c, (RW(29) + 24), c->f[26].u);
wr32(c, (RW(29) + 20), c->f[25].u);
wr32(c, (RW(29) + 16), c->f[24].u);
wr32(c, (RW(29) + 12), c->f[23].u);
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[1].u = rd32(c, (RW(4) + 668));
c->fcc = F(1) <= F(0);
{ int t = c->fcc; SET64(19, RD(4) + RD(0)); if (t) goto L_001D0104; }
c->f[1].u = rd32(c, (RW(19) + 664));
c->f[0].u = c->f[12].u;
c->f[1].f = fpu(F(1) + F(0));
wr32(c, (RW(19) + 664), c->f[1].u);
c->f[0].u = rd32(c, (RW(19) + 668));
c->fcc = F(1) < F(0);
if (c->fcc) { c->f[1].u = rd32(c, (RW(19) + 640)); goto L_001D0108; }
wr8(c, (RW(19) + 636), (u8)RW(0));
L_001D0104:;
c->f[1].u = rd32(c, (RW(19) + 640));
L_001D0108:;
c->f[0].u = rd32(c, (RW(29) + 156));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(19) + 640), c->f[0].u); goto L_001D04B0;
L_001D0118:;
SET32(4, RW(29) + 192);
SET64(31, 0x1d0124); SET32(17, RW(2) + 64); MOD_F_002ABDC0(c);
rd128(c, (RW(17) + 0) & ~15u, &c->r[2]);
SET64(16, RD(0) + RD(0));
wr128(c, (RW(29) + 192) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 208) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 32) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 224) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 240) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 272) & ~15u, &c->r[2]);
L_001D0150:;
c->f[0].u = rd32(c, (RW(19) + 680));
wr32(c, (RW(29) + 136), c->f[0].u);
SET64(31, 0x1d0160); c->f[31].u = c->f[0].u ^ 0x80000000u; MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D0174; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D018C;
L_001D0174:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D018C:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[25].f = fpu_div(F(1), F(0));
c->f[24].u = rd32(c, (RW(19) + 676));
SET64(31, 0x1d01ac); c->f[30].u = c->f[24].u ^ 0x80000000u; MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D01C0; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D01D8;
L_001D01C0:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D01D8:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[0].f = fpu_div(F(1), F(0));
c->f[23].u = rd32(c, (RW(19) + 672));
wr32(c, (RW(29) + 152), c->f[0].u);
SET64(31, 0x1d01f8); c->f[29].u = c->f[23].u ^ 0x80000000u; MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D020C; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D0224;
L_001D020C:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D0224:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[0].f = fpu_div(F(1), F(0));
c->f[22].u = rd32(c, (RW(19) + 696));
wr32(c, (RW(29) + 148), c->f[0].u);
SET64(31, 0x1d0244); c->f[28].u = c->f[22].u ^ 0x80000000u; MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D0258; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D0270;
L_001D0258:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D0270:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[0].f = fpu_div(F(1), F(0));
c->f[21].u = rd32(c, (RW(19) + 692));
wr32(c, (RW(29) + 144), c->f[0].u);
SET64(31, 0x1d0290); c->f[27].u = c->f[21].u ^ 0x80000000u; MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D02A4; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D02BC;
L_001D02A4:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D02BC:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[0].f = fpu_div(F(1), F(0));
c->f[20].u = rd32(c, (RW(19) + 688));
wr32(c, (RW(29) + 140), c->f[0].u);
SET64(31, 0x1d02dc); c->f[26].u = c->f[20].u ^ 0x80000000u; MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D02F0; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D0308;
L_001D02F0:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D0308:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(3);
wr32(c, (RW(29) + 268), RW(2));
c->f[11].f = fpu_div(F(1), F(0));
wr32(c, (RW(29) + 188), RW(2));
c->f[0].u = rd32(c, (RW(29) + 136));
c->f[10].f = fpu(F(20) - F(26));
c->f[9].u = RW(0);
c->f[2].f = fpu(F(0) - F(31));
c->facc = fpu(F(9) + F(26));
c->f[0].f = fpu(c->facc + F(10) * F(11));
c->f[8].f = fpu(F(21) - F(27));
wr32(c, (RW(29) + 256), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 140));
c->facc = fpu(F(9) + F(27));
c->f[7].f = fpu(F(22) - F(28));
c->f[0].f = fpu(c->facc + F(8) * F(0));
wr32(c, (RW(29) + 260), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 144));
c->facc = fpu(F(9) + F(28));
c->f[6].f = fpu(F(23) - F(29));
c->f[0].f = fpu(c->facc + F(7) * F(0));
wr32(c, (RW(29) + 264), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 148));
c->facc = fpu(F(9) + F(29));
c->f[5].u = rd32(c, (RW(29) + 272));
c->f[0].f = fpu(c->facc + F(6) * F(0));
c->f[4].f = fpu(F(24) - F(30));
c->f[0].f = fpu(F(5) + F(0));
wr32(c, (RW(29) + 176), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 152));
c->facc = fpu(F(9) + F(30));
c->f[3].u = rd32(c, (RW(29) + 276));
c->f[0].f = fpu(c->facc + F(4) * F(0));
c->f[1].u = rd32(c, (RW(29) + 280));
c->f[3].f = fpu(F(3) + F(0));
c->facc = fpu(F(9) + F(31));
c->f[0].f = fpu(c->facc + F(2) * F(25));
c->f[0].f = fpu(F(1) + F(0));
c->f[20].u = rd32(c, (RW(19) + 660));
c->f[21].u = rd32(c, (RW(19) + 656));
wr32(c, (RW(29) + 180), c->f[3].u);
SET64(31, 0x1d03bc); wr32(c, (RW(29) + 184), c->f[0].u); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D03D0; }
c->f[0].u = RW(2);
c->f[2].f = (f32)(s32)c->f[0].u; goto L_001D03E8;
L_001D03D0:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[2].f = (f32)(s32)c->f[0].u;
c->f[2].f = fpu(F(2) + F(2));
L_001D03E8:;
SET64(4, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3f800000);
c->f[1].u = RW(4);
SET64(3, rd16(c, (RW(19) + 634)));
c->f[2].f = fpu_div(F(2), F(1));
wr32(c, (RW(29) + 172), RW(2));
SET64(6, (s32)rd32(c, (RW(19) + 624)));
SET32(5, RW(0) + 1);
SET32(2, RW(3) << 2);
rd128(c, (RW(29) + 176) & ~15u, &c->r[4]);
SET32(2, RW(2) + RW(3));
wr32(c, (RW(29) + 160), RW(0));
SET32(7, RW(2) << 4);
wr32(c, (RW(29) + 164), RW(0));
SET32(6, RW(6) + RW(7));
wr32(c, (RW(29) + 168), RW(0));
wr8(c, (RW(6) + 60), (u8)RW(5));
wr32(c, (RW(6) + 52), RW(0));
rd128(c, (RW(29) + 256) & ~15u, &c->r[3]);
wr128(c, (RW(6) + 0) & ~15u, &c->r[4]);
rd128(c, (RW(29) + 160) & ~15u, &c->r[2]);
wr128(c, (RW(6) + 16) & ~15u, &c->r[3]);
wr128(c, (RW(6) + 32) & ~15u, &c->r[2]);
c->f[1].u = RW(0);
c->f[0].f = fpu(F(20) - F(21));
c->facc = fpu(F(1) + F(21));
c->f[0].f = fpu(c->facc + F(0) * F(2));
wr32(c, (RW(6) + 48), c->f[0].u);
wr32(c, (RW(6) + 56), RW(0));
SET64(2, rd16(c, (RW(19) + 634)));
SET32(2, RW(2) + 1);
wr16(c, (RW(19) + 634), (u16)RW(2));
SET64(3, rd16(c, (RW(19) + 634)));
SET64(2, rd16(c, (RW(19) + 632)));
SET64(2, RSD(3) < RSD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_001D0490; }
wr16(c, (RW(19) + 634), (u16)RW(0));
SET64(2, rd8(c, (RW(19) + 648)));
{ int t = RD(2) == RD(0);  if (t) goto L_001D0490; }
wr8(c, (RW(19) + 636), (u8)RW(0));
L_001D0490:;
SET32(16, RW(16) + 1);
SET64(2, RSD(16) < (s64)2);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_001D0150; } }
c->f[1].u = rd32(c, (RW(19) + 644));
c->f[0].u = rd32(c, (RW(19) + 640));
c->f[0].f = fpu(F(0) - F(1));
wr32(c, (RW(19) + 640), c->f[0].u);
L_001D04B0:;
SET64(3, rd8(c, (RW(19) + 636)));
SET64(2, RD(0) < RD(3));
SET64(2, RD(2) ^ 0x1);
{ int t = RD(2) != RD(0);  if (t) goto L_001D04D8; }
c->f[1].u = rd32(c, (RW(19) + 640));
c->f[0].u = rd32(c, (RW(19) + 644));
c->fcc = F(1) < F(0);
if (!c->fcc) { SET64(2, (s32)rd32(c, (RW(19) + 652))); { POLL(); goto L_001D0118; } }
L_001D04D8:;
SET64(2, RD(0) < RD(3));
SET64(2, RD(2) ^ 0x1);
SET64(18, RD(2) & 0xff);
SET64(2, rd16(c, (RW(19) + 632)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001D0548; }
SET64(16, RD(0) + RD(0));
L_001D04F4:;
SET64(2, (s32)rd32(c, (RW(19) + 624)));
c->f[12].u = rd32(c, (RW(29) + 156));
SET64(5, (s32)rd32(c, (RW(19) + 628)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 64)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x1d0514); SET64(6, RD(17) + RD(0)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(19) + 624)));
SET32(2, RW(2) + RW(16));
SET64(2, rd8(c, (RW(2) + 60)));
{ int t = RD(2) == RD(0);  if (t) goto L_001D0530; }
SET64(18, RD(0) + RD(0));
L_001D0530:;
SET64(2, rd16(c, (RW(19) + 632)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 80); if (t) { POLL(); goto L_001D04F4; } }
L_001D0548:;
SET64(2, RD(18) + RD(0));
SET64(31, rd64(c, (RW(29) + 112)));
c->f[31].u = rd32(c, (RW(29) + 44));
rd128(c, (RW(29) + 96) & ~15u, &c->r[19]);
c->f[30].u = rd32(c, (RW(29) + 40));
rd128(c, (RW(29) + 80) & ~15u, &c->r[18]);
c->f[29].u = rd32(c, (RW(29) + 36));
rd128(c, (RW(29) + 64) & ~15u, &c->r[17]);
c->f[28].u = rd32(c, (RW(29) + 32));
rd128(c, (RW(29) + 48) & ~15u, &c->r[16]);
c->f[27].u = rd32(c, (RW(29) + 28));
c->f[26].u = rd32(c, (RW(29) + 24));
c->f[25].u = rd32(c, (RW(29) + 20));
c->f[24].u = rd32(c, (RW(29) + 16));
c->f[23].u = rd32(c, (RW(29) + 12));
c->f[22].u = rd32(c, (RW(29) + 8));
c->f[21].u = rd32(c, (RW(29) + 4));
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 288); return;
MOD_F_001D05A0(c); return;
}

void MOD_F_001D05A0(Ctx *c) { /* func_001D05A0 */
ENTER(0x1d05a0);
SET32(29, RW(29) + -96);
SET32(2, RW(0) + 1);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr32(c, (RW(4) + 664), RW(0));
wr8(c, (RW(4) + 636), (u8)RW(2));
wr16(c, (RW(4) + 634), (u16)RW(0));
wr32(c, (RW(4) + 640), RW(0));
SET64(2, rd16(c, (RW(4) + 632)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001D0620; }
SET64(16, RD(0) + RD(0));
L_001D05EC:;
SET64(2, (s32)rd32(c, (RW(20) + 624)));
SET64(5, RD(17) + RD(0));
SET32(6, RW(28) + -31944);
SET32(2, RW(2) + RW(16));
wr8(c, (RW(2) + 60), (u8)RW(0));
SET64(2, (s32)rd32(c, (RW(20) + 628)));
SET64(31, 0x1d060c); SET32(4, RW(2) + 112); MOD_F_002B83C0(c);
SET64(2, rd16(c, (RW(20) + 632)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 80); if (t) { POLL(); goto L_001D05EC; } }
L_001D0620:;
SET64(4, RD(20) + RD(0));
SET64(5, RD(19) + RD(0));
SET64(6, RD(0) + RD(0));
SET64(31, 0x1d0634); wr32(c, (RW(20) + 652), RW(18)); MOD_F_001EBB00(c);
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_001D0660(c); return;
}

void MOD_F_001D0660(Ctx *c) { /* func_001D0660 */
ENTER(0x1d0660);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(8) + RD(0));
wr32(c, (RW(29) + 8), c->f[22].u);
SET64(16, RD(9) + RD(0));
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
wr8(c, (RW(4) + 648), (u8)RW(7));
c->f[22].u = c->f[13].u;
wr32(c, (RW(4) + 644), c->f[12].u);
c->f[21].u = c->f[14].u;
c->f[20].u = c->f[16].u;
SET64(31, 0x1d06a8); c->f[12].u = c->f[15].u; MOD_F_001D16D0(c);
wr32(c, (RW(18) + 656), c->f[22].u);
wr32(c, (RW(18) + 660), c->f[21].u);
rd128(c, (RW(17) + 0) & ~15u, &c->r[3]);
wr128(c, (RW(18) + 672) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 0) & ~15u, &c->r[3]);
wr128(c, (RW(18) + 688) & ~15u, &c->r[3]);
wr32(c, (RW(18) + 664), RW(0));
wr32(c, (RW(18) + 668), c->f[20].u);
SET64(31, rd64(c, (RW(29) + 64)));
c->f[22].u = rd32(c, (RW(29) + 8));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_001D06F0(c); return;
}

void MOD_F_001D06F0(Ctx *c) { /* func_001D06F0 */
ENTER(0x1d06f0);
SET32(29, RW(29) + -240);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 20), c->f[25].u);
wr32(c, (RW(29) + 16), c->f[24].u);
wr32(c, (RW(29) + 12), c->f[23].u);
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(2, rd8(c, (RW(4) + 636)));
{ int t = RD(2) == RD(0); c->f[25].u = c->f[12].u; if (t) goto L_001D0B08; }
c->f[0].u = rd32(c, (RW(19) + 640));
c->f[0].f = fpu(F(0) + F(25));
wr32(c, (RW(19) + 640), c->f[0].u);
c->f[1].u = rd32(c, (RW(19) + 644));
c->f[0].u = rd32(c, (RW(19) + 640));
c->fcc = F(0) < F(1);
{ int t = c->fcc;  if (t) goto L_001D0B08; }
c->fcc = F(0) < F(1);
{ int t = c->fcc;  if (t) goto L_001D0B08; }
SET64(2, (s32)rd32(c, (RW(19) + 652)));
L_001D0760:;
SET32(4, RW(29) + 144);
SET64(31, 0x1d076c); SET32(17, RW(2) + 64); MOD_F_002ABDC0(c);
rd128(c, (RW(17) + 0) & ~15u, &c->r[2]);
SET64(16, RD(0) + RD(0));
wr128(c, (RW(29) + 144) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 160) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 32) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 176) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 192) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 224) & ~15u, &c->r[2]);
L_001D0798:;
SET64(31, 0x1d07a0);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D07B4; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D07CC;
L_001D07B4:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D07CC:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[24].f = fpu_div(F(1), F(0));
SET64(31, 0x1d07ec);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D0800; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D0818;
L_001D0800:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D0818:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[23].f = fpu_div(F(1), F(0));
SET64(31, 0x1d0838);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D084C; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D0864;
L_001D084C:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D0864:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[22].f = fpu_div(F(1), F(0));
SET64(31, 0x1d0884);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D0898; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D08B0;
L_001D0898:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D08B0:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[21].f = fpu_div(F(1), F(0));
SET64(31, 0x1d08d0);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D08E4; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D08FC;
L_001D08E4:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D08FC:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[20].f = fpu_div(F(1), F(0));
SET64(31, 0x1d091c);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D0930; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D0948;
L_001D0930:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D0948:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3f190000);
c->f[0].u = RW(3);
SET64(5, RD(2) | 0x999a);
c->f[0].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0xbe990000);
SET64(4, RD(2) | 0x999a);
SET64(3, (s64)(s32)0x40000000);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 220), RW(2));
wr32(c, (RW(29) + 140), RW(2));
SET64(2, (s64)(s32)0xbf800000);
c->f[7].u = RW(4);
c->f[6].u = RW(0);
c->f[8].u = RW(5);
c->facc = fpu(F(6) + F(7));
c->f[0].f = fpu(c->facc + F(8) * F(0));
wr32(c, (RW(29) + 208), c->f[0].u);
c->facc = fpu(F(6) + F(7));
c->f[0].f = fpu(c->facc + F(8) * F(20));
wr32(c, (RW(29) + 212), c->f[0].u);
c->facc = fpu(F(6) + F(7));
c->f[0].f = fpu(c->facc + F(8) * F(21));
c->f[3].u = RW(2);
c->f[5].u = rd32(c, (RW(29) + 224));
c->f[4].u = RW(3);
wr32(c, (RW(29) + 216), c->f[0].u);
c->facc = fpu(F(6) + F(3));
c->f[0].f = fpu(c->facc + F(4) * F(22));
c->f[0].f = fpu(F(5) + F(0));
c->f[2].u = rd32(c, (RW(29) + 228));
wr32(c, (RW(29) + 128), c->f[0].u);
c->facc = fpu(F(6) + F(3));
c->f[0].f = fpu(c->facc + F(4) * F(23));
c->f[2].f = fpu(F(2) + F(0));
c->facc = fpu(F(6) + F(3));
c->f[1].u = rd32(c, (RW(29) + 232));
c->f[0].f = fpu(c->facc + F(4) * F(24));
wr32(c, (RW(29) + 132), c->f[2].u);
c->f[0].f = fpu(F(1) + F(0));
SET64(31, 0x1d09f0); wr32(c, (RW(29) + 136), c->f[0].u); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D0A04; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D0A1C;
L_001D0A04:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D0A1C:;
SET64(2, (s64)(s32)0x4f800000);
SET64(4, rd16(c, (RW(19) + 634)));
c->f[0].u = RW(2);
SET64(8, (s32)rd32(c, (RW(19) + 624)));
c->f[3].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 124), RW(2));
SET64(3, (s64)(s32)0x41a00000);
SET32(2, RW(4) << 2);
SET32(7, RW(0) + 1);
SET32(2, RW(2) + RW(4));
rd128(c, (RW(29) + 128) & ~15u, &c->r[6]);
SET32(2, RW(2) << 4);
wr32(c, (RW(29) + 112), RW(0));
SET32(8, RW(8) + RW(2));
wr32(c, (RW(29) + 116), RW(0));
wr32(c, (RW(29) + 120), RW(0));
SET64(2, (s64)(s32)0x42700000);
wr8(c, (RW(8) + 60), (u8)RW(7));
wr32(c, (RW(8) + 52), RW(0));
rd128(c, (RW(29) + 208) & ~15u, &c->r[5]);
wr128(c, (RW(8) + 0) & ~15u, &c->r[6]);
rd128(c, (RW(29) + 112) & ~15u, &c->r[4]);
wr128(c, (RW(8) + 16) & ~15u, &c->r[5]);
wr128(c, (RW(8) + 32) & ~15u, &c->r[4]);
c->f[0].u = RW(2);
c->f[2].u = RW(0);
c->f[1].u = RW(3);
c->facc = fpu(F(2) + F(0));
c->f[0].f = fpu(c->facc + F(1) * F(3));
wr32(c, (RW(8) + 48), c->f[0].u);
wr32(c, (RW(8) + 56), RW(0));
SET64(2, rd16(c, (RW(19) + 634)));
SET32(2, RW(2) + 1);
wr16(c, (RW(19) + 634), (u16)RW(2));
SET64(3, rd16(c, (RW(19) + 634)));
SET64(2, rd16(c, (RW(19) + 632)));
SET64(2, RSD(3) < RSD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_001D0AD8; }
wr16(c, (RW(19) + 634), (u16)RW(0));
SET64(2, rd8(c, (RW(19) + 648)));
{ int t = RD(2) == RD(0);  if (t) goto L_001D0AD8; }
wr8(c, (RW(19) + 636), (u8)RW(0));
L_001D0AD8:;
SET32(16, RW(16) + 1);
SET64(2, RSD(16) < (s64)2);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_001D0798; } }
c->f[1].u = rd32(c, (RW(19) + 644));
c->f[0].u = rd32(c, (RW(19) + 640));
c->f[1].f = fpu(F(0) - F(1));
wr32(c, (RW(19) + 640), c->f[1].u);
c->f[0].u = rd32(c, (RW(19) + 644));
c->fcc = F(1) < F(0);
if (!c->fcc) { SET64(2, (s32)rd32(c, (RW(19) + 652))); { POLL(); goto L_001D0760; } }
L_001D0B08:;
SET64(3, rd8(c, (RW(19) + 636)));
SET64(2, rd16(c, (RW(19) + 632)));
SET64(17, RD(0) + RD(0));
SET64(3, RD(0) < RD(3));
SET64(3, RD(3) ^ 0x1);
{ int t = RSD(2) <= 0; SET64(18, RD(3) & 0xff); if (t) goto L_001D0B78; }
SET64(16, RD(0) + RD(0));
L_001D0B28:;
SET64(2, (s32)rd32(c, (RW(19) + 624)));
c->f[12].u = c->f[25].u;
SET64(5, (s32)rd32(c, (RW(19) + 628)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 64)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x1d0b48); SET64(6, RD(17) + RD(0)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(19) + 624)));
SET32(2, RW(2) + RW(16));
SET64(2, rd8(c, (RW(2) + 60)));
{ int t = RD(2) == RD(0);  if (t) goto L_001D0B60; }
SET64(18, RD(0) + RD(0));
L_001D0B60:;
SET64(2, rd16(c, (RW(19) + 632)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 80); if (t) { POLL(); goto L_001D0B28; } }
L_001D0B78:;
SET64(2, RD(18) + RD(0));
SET64(31, rd64(c, (RW(29) + 96)));
c->f[25].u = rd32(c, (RW(29) + 20));
rd128(c, (RW(29) + 80) & ~15u, &c->r[19]);
c->f[24].u = rd32(c, (RW(29) + 16));
rd128(c, (RW(29) + 64) & ~15u, &c->r[18]);
c->f[23].u = rd32(c, (RW(29) + 12));
rd128(c, (RW(29) + 48) & ~15u, &c->r[17]);
c->f[22].u = rd32(c, (RW(29) + 8));
rd128(c, (RW(29) + 32) & ~15u, &c->r[16]);
c->f[21].u = rd32(c, (RW(29) + 4));
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 240); return;
}

void MOD_F_001D0BB0(Ctx *c) { /* func_001D0BB0 */
ENTER(0x1d0bb0);
SET32(29, RW(29) + -96);
SET32(2, RW(0) + 1);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr8(c, (RW(4) + 636), (u8)RW(2));
wr16(c, (RW(4) + 634), (u16)RW(0));
wr32(c, (RW(4) + 640), RW(0));
SET64(2, rd16(c, (RW(4) + 632)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001D0C30; }
SET64(16, RD(0) + RD(0));
L_001D0BF8:;
SET64(2, (s32)rd32(c, (RW(20) + 624)));
SET64(5, RD(17) + RD(0));
SET32(6, RW(28) + -31944);
SET32(2, RW(2) + RW(16));
wr8(c, (RW(2) + 60), (u8)RW(0));
SET64(2, (s32)rd32(c, (RW(20) + 628)));
SET64(31, 0x1d0c18); SET32(4, RW(2) + 112); MOD_F_002B83C0(c);
SET64(2, rd16(c, (RW(20) + 632)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 80); if (t) { POLL(); goto L_001D0BF8; } }
L_001D0C30:;
SET64(4, RD(20) + RD(0));
SET64(5, RD(19) + RD(0));
SET64(6, RD(0) + RD(0));
SET64(31, 0x1d0c44); wr32(c, (RW(20) + 652), RW(18)); MOD_F_001EBB00(c);
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_001D0C70(c); return;
}

void MOD_F_001D0C70(Ctx *c) { /* func_001D0C70 */
ENTER(0x1d0c70);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
wr8(c, (RW(4) + 648), (u8)RW(7));
wr32(c, (RW(4) + 644), c->f[12].u);
SET64(31, 0x1d0c88); c->f[12].u = c->f[13].u; MOD_F_001D16D0(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_001D0CA0(c); return;
}

void MOD_F_001D0CA0(Ctx *c) { /* func_001D0CA0 */
ENTER(0x1d0ca0);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(0) + (s64)1);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(0) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(2, rd16(c, (RW(4) + 632)));
{ int t = RSD(2) <= 0; c->f[20].u = c->f[12].u; if (t) goto L_001D0D28; }
SET64(16, RD(0) + RD(0));
L_001D0CD8:;
SET64(2, (s32)rd32(c, (RW(19) + 624)));
c->f[12].u = c->f[20].u;
SET64(5, (s32)rd32(c, (RW(19) + 628)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 64)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x1d0cf8); SET64(6, RD(17) + RD(0)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(19) + 624)));
SET32(2, RW(2) + RW(16));
SET64(2, rd8(c, (RW(2) + 60)));
{ int t = RD(2) == RD(0);  if (t) goto L_001D0D10; }
SET64(18, RD(0) + RD(0));
L_001D0D10:;
SET64(2, rd16(c, (RW(19) + 632)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 80); if (t) { POLL(); goto L_001D0CD8; } }
L_001D0D28:;
SET64(2, RD(18) + RD(0));
SET64(31, rd64(c, (RW(29) + 80)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_001D0D50(c); return;
}

void MOD_F_001D0D50(Ctx *c) { /* func_001D0D50 */
ENTER(0x1d0d50);
SET32(29, RW(29) + -272);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
wr32(c, (RW(29) + 4), c->f[21].u);
SET64(16, RD(6) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(3, rd8(c, (RW(4) + 60)));
{ int t = RD(3) == RD(0); c->f[20].u = c->f[12].u; if (t) goto L_001D1230; }
c->f[0].u = rd32(c, (RW(18) + 52));
c->f[0].f = fpu(F(0) + F(20));
wr32(c, (RW(18) + 52), c->f[0].u);
c->f[2].u = rd32(c, (RW(18) + 48));
c->f[1].u = rd32(c, (RW(18) + 52));
c->fcc = F(1) < F(2);
if (c->fcc) { SET32(2, RW(0) + 128); goto L_001D0DC4; }
wr32(c, (RW(18) + 52), c->f[2].u);
SET32(4, RW(17) + 112);
SET64(5, RD(16) + RD(0));
SET32(6, RW(28) + -31952);
SET64(31, 0x1d0dbc); wr8(c, (RW(18) + 60), (u8)RW(0)); MOD_F_002B83C0(c);
SET64(31, rd64(c, (RW(29) + 64))); goto L_001D1234;
L_001D0DC4:;
SET32(3, RW(0) + 255);
wr8(c, (RW(29) + 271), (u8)RW(2));
SET64(2, (s64)(s32)0x3e4c0000);
wr8(c, (RW(29) + 268), (u8)RW(3));
SET64(2, RD(2) | 0xcccd);
wr8(c, (RW(29) + 269), (u8)RW(3));
c->f[0].u = RW(2);
c->f[0].f = fpu(F(0) * F(2));
c->fcc = F(1) < F(0);
{ int t = !c->fcc; wr8(c, (RW(29) + 270), (u8)RW(3)); if (t) goto L_001D0E58; }
c->f[1].f = fpu_div(F(1), F(0));
SET64(3, (s64)(s32)0x43000000);
SET64(2, (s64)(s32)0x4f000000);
c->f[0].u = RW(3);
c->f[1].f = fpu(F(0) * F(1));
c->f[0].u = RW(2);
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_001D0E38; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001D0E50;
L_001D0E38:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001D0E50:;
wr8(c, (RW(29) + 271), (u8)RW(3)); goto L_001D0EE4;
L_001D0E58:;
c->fcc = F(1) < F(2);
if (!c->fcc) { wr8(c, (RW(29) + 271), (u8)RW(0)); goto L_001D0EE4; }
c->f[1].f = fpu(F(1) - F(0));
SET64(2, (s64)(s32)0x3f4c0000);
SET64(5, RD(2) | 0xcccd);
SET64(4, (s64)(s32)0x3f800000);
SET64(3, (s64)(s32)0x43000000);
SET64(2, (s64)(s32)0x4f000000);
c->f[0].u = RW(5);
c->f[0].f = fpu(F(0) * F(2));
c->f[1].f = fpu_div(F(1), F(0));
c->f[0].u = RW(4);
c->f[1].f = fpu(F(0) - F(1));
c->f[0].u = RW(3);
c->f[1].f = fpu(F(0) * F(1));
c->f[0].u = RW(2);
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_001D0EC8; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001D0EE0;
L_001D0EC8:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001D0EE0:;
wr8(c, (RW(29) + 271), (u8)RW(3));
L_001D0EE4:;
SET32(4, RW(17) + 112);
SET64(5, RD(16) + RD(0));
SET64(31, 0x1d0ef4); SET32(6, RW(29) + 268); MOD_F_002B8720(c);
c->f[1].u = rd32(c, (RW(18) + 56));
c->f[0].u = RW(0);
c->f[1].f = fpu(F(1) - F(20));
c->fcc = F(1) < F(0);
{ int t = !c->fcc; wr32(c, (RW(18) + 56), c->f[1].u); if (t) goto L_001D1044; }
SET64(31, 0x1d0f18);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D0F2C; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D0F44;
L_001D0F2C:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D0F44:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[21].f = fpu_div(F(1), F(0));
SET64(31, 0x1d0f64);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D0F78; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D0F90;
L_001D0F78:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D0F90:;
SET64(2, (s64)(s32)0x4f800000);
SET64(3, (s64)(s32)0xbc230000);
c->f[0].u = RW(2);
wr32(c, (RW(29) + 244), RW(0));
c->f[1].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x3ca30000);
SET64(4, RD(2) | 0xd70a);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 252), RW(2));
SET64(2, RD(3) | 0xd70a);
c->f[2].u = RW(2);
c->f[0].u = RW(0);
c->f[3].u = RW(4);
c->facc = fpu(F(0) + F(2));
c->f[1].f = fpu(c->facc + F(3) * F(1));
c->facc = fpu(F(0) + F(2));
c->f[0].f = fpu(c->facc + F(3) * F(21));
wr32(c, (RW(29) + 240), c->f[1].u);
wr32(c, (RW(29) + 248), c->f[0].u);
rd128(c, (RW(29) + 240) & ~15u, &c->r[2]);
SET64(31, 0x1d0fec); wr128(c, (RW(18) + 32) & ~15u, &c->r[2]); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D1000; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D1018;
L_001D1000:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D1018:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x41f00000);
c->f[0].u = RW(3);
c->f[2].f = fpu_div(F(1), F(0));
c->f[0].u = RW(0);
c->f[1].u = RW(2);
c->facc = fpu(F(0) + F(0));
c->f[0].f = fpu(c->facc + F(1) * F(2));
wr32(c, (RW(18) + 56), c->f[0].u);
L_001D1044:;
SET64(2, (s64)(s32)0xbdcc0000);
SET32(4, RW(29) + 192);
SET64(2, RD(2) | 0xcccd);
c->f[12].u = RW(2);
SET64(31, 0x1d105c); SET32(5, RW(18) + 16); MOD_F_002ACC60(c);
SET32(4, RW(29) + 208);
SET32(5, RW(29) + 192);
SET64(31, 0x1d106c); c->f[12].u = c->f[20].u; MOD_F_002ACC60(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 224), RW(0));
wr32(c, (RW(29) + 236), RW(2));
c->f[3].u = rd32(c, (RW(18) + 16));
rd128(c, (RW(29) + 208) & ~15u, &c->r[2]);
SET32(4, RW(29) + 160);
wr32(c, (RW(29) + 228), RW(0));
SET32(5, RW(18) + 32);
wr32(c, (RW(29) + 232), RW(0));
c->f[12].u = c->f[20].u;
wr128(c, (RW(29) + 224) & ~15u, &c->r[2]);
c->f[2].u = rd32(c, (RW(29) + 224));
c->f[1].u = rd32(c, (RW(29) + 228));
c->f[0].u = rd32(c, (RW(29) + 232));
c->f[2].f = fpu(F(3) + F(2));
wr32(c, (RW(18) + 16), c->f[2].u);
c->f[2].u = rd32(c, (RW(18) + 20));
c->f[1].f = fpu(F(2) + F(1));
wr32(c, (RW(18) + 20), c->f[1].u);
c->f[1].u = rd32(c, (RW(18) + 24));
c->f[0].f = fpu(F(1) + F(0));
SET64(31, 0x1d10c8); wr32(c, (RW(18) + 24), c->f[0].u); MOD_F_002ACC60(c);
rd128(c, (RW(29) + 160) & ~15u, &c->r[3]);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 188), RW(2));
c->f[4].u = rd32(c, (RW(18) + 16));
wr32(c, (RW(29) + 176), RW(0));
SET64(2, (s64)(s32)0x3ba30000);
wr32(c, (RW(29) + 180), RW(0));
SET64(2, RD(2) | 0xd70a);
wr32(c, (RW(29) + 184), RW(0));
c->f[5].u = RW(0);
wr128(c, (RW(29) + 176) & ~15u, &c->r[3]);
c->f[1].u = RW(2);
c->f[3].u = rd32(c, (RW(29) + 176));
SET32(4, RW(29) + 128);
c->f[2].u = rd32(c, (RW(29) + 180));
SET32(5, RW(18) + 16);
c->f[0].u = rd32(c, (RW(29) + 184));
c->f[3].f = fpu(F(4) + F(3));
wr32(c, (RW(18) + 16), c->f[3].u);
c->f[3].u = rd32(c, (RW(18) + 20));
c->f[12].u = c->f[20].u;
c->f[2].f = fpu(F(3) + F(2));
wr32(c, (RW(18) + 20), c->f[2].u);
c->f[2].u = rd32(c, (RW(18) + 24));
c->f[0].f = fpu(F(2) + F(0));
wr32(c, (RW(18) + 24), c->f[0].u);
c->f[0].u = rd32(c, (RW(18) + 20));
c->facc = fpu(F(5) + F(0));
c->f[0].f = fpu(c->facc + F(1) * F(20));
SET64(31, 0x1d1144); wr32(c, (RW(18) + 20), c->f[0].u); MOD_F_002ACC60(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 144), RW(0));
wr32(c, (RW(29) + 156), RW(2));
c->f[3].u = rd32(c, (RW(18) + 0));
SET64(2, (s64)(s32)0xbdcc0000);
wr32(c, (RW(29) + 148), RW(0));
SET64(2, RD(2) | 0xcccd);
wr32(c, (RW(29) + 152), RW(0));
c->f[12].u = RW(2);
SET32(4, RW(29) + 80);
rd128(c, (RW(29) + 128) & ~15u, &c->r[2]);
SET32(5, RW(18) + 32);
wr128(c, (RW(29) + 144) & ~15u, &c->r[2]);
c->f[2].u = rd32(c, (RW(29) + 144));
c->f[1].u = rd32(c, (RW(29) + 148));
c->f[0].u = rd32(c, (RW(29) + 152));
c->f[2].f = fpu(F(3) + F(2));
wr32(c, (RW(18) + 0), c->f[2].u);
c->f[2].u = rd32(c, (RW(18) + 4));
c->f[1].f = fpu(F(2) + F(1));
wr32(c, (RW(18) + 4), c->f[1].u);
c->f[1].u = rd32(c, (RW(18) + 8));
c->f[0].f = fpu(F(1) + F(0));
SET64(31, 0x1d11a8); wr32(c, (RW(18) + 8), c->f[0].u); MOD_F_002ACC60(c);
c->f[12].u = c->f[20].u;
SET32(4, RW(29) + 96);
SET64(31, 0x1d11b8); SET32(5, RW(29) + 80); MOD_F_002ACC60(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 112), RW(0));
wr32(c, (RW(29) + 124), RW(2));
c->f[3].u = rd32(c, (RW(18) + 32));
rd128(c, (RW(29) + 96) & ~15u, &c->r[2]);
SET32(4, RW(29) + 256);
wr32(c, (RW(29) + 116), RW(0));
SET64(5, RD(18) + RD(0));
wr32(c, (RW(29) + 120), RW(0));
wr128(c, (RW(29) + 112) & ~15u, &c->r[2]);
c->f[2].u = rd32(c, (RW(29) + 112));
c->f[1].u = rd32(c, (RW(29) + 116));
c->f[0].u = rd32(c, (RW(29) + 120));
c->f[2].f = fpu(F(3) + F(2));
wr32(c, (RW(18) + 32), c->f[2].u);
c->f[2].u = rd32(c, (RW(18) + 36));
c->f[1].f = fpu(F(2) + F(1));
wr32(c, (RW(18) + 36), c->f[1].u);
c->f[1].u = rd32(c, (RW(18) + 40));
c->f[0].f = fpu(F(1) + F(0));
SET64(31, 0x1d1210); wr32(c, (RW(18) + 40), c->f[0].u); MOD_F_001CA080(c);
SET32(4, RW(17) + 112);
SET64(5, RD(16) + RD(0));
SET64(31, 0x1d1220); SET32(6, RW(29) + 256); MOD_F_002B8840(c);
SET32(4, RW(17) + 112);
SET64(5, RD(16) + RD(0));
SET64(31, 0x1d1230); SET32(6, RW(28) + -31948); MOD_F_002B83C0(c);
L_001D1230:;
SET64(31, rd64(c, (RW(29) + 64)));
L_001D1234:;
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 272); return;
}

void MOD_F_001D1250(Ctx *c) { /* func_001D1250 */
ENTER(0x1d1250);
SET32(29, RW(29) + -16);
SET32(3, RW(0) + 1);
wr8(c, (RW(4) + 60), (u8)RW(3));
wr32(c, (RW(4) + 52), RW(0));
SET64(3, (s64)(s32)0x3f800000);
rd128(c, (RW(5) + 0) & ~15u, &c->r[5]);
wr32(c, (RW(29) + 0), RW(0));
wr32(c, (RW(29) + 4), RW(0));
wr128(c, (RW(4) + 0) & ~15u, &c->r[5]);
rd128(c, (RW(6) + 0) & ~15u, &c->r[5]);
wr32(c, (RW(29) + 12), RW(3));
wr32(c, (RW(29) + 8), RW(0));
rd128(c, (RW(29) + 0) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 16) & ~15u, &c->r[5]);
wr128(c, (RW(4) + 32) & ~15u, &c->r[3]);
wr32(c, (RW(4) + 48), c->f[12].u);
wr32(c, (RW(4) + 56), RW(0));
SET32(29, RW(29) + 16); return;
MOD_F_001D12A0(c); return;
}

void MOD_F_001D12A0(Ctx *c) { /* func_001D12A0 */
ENTER(0x1d12a0);
SET32(29, RW(29) + -224);
SET32(2, RW(0) + 1);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
wr8(c, (RW(4) + 636), (u8)RW(2));
wr16(c, (RW(4) + 634), (u16)RW(0));
SET64(2, rd16(c, (RW(4) + 632)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001D1610; }
SET64(16, RD(0) + RD(0));
L_001D12EC:;
SET64(31, 0x1d12f4);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D1308; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D1320;
L_001D1308:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D1320:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[20].f = fpu_div(F(1), F(0));
SET64(31, 0x1d1340);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D1354; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D136C;
L_001D1354:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D136C:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[21].f = fpu_div(F(1), F(0));
SET64(31, 0x1d138c);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D13A0; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D13B8;
L_001D13A0:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D13B8:;
SET64(2, (s64)(s32)0x4f800000);
SET64(3, (s64)(s32)0xc1200000);
c->f[0].u = RW(2);
SET64(5, (s64)(s32)0x41a00000);
c->f[0].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 220), RW(2));
SET32(4, RW(29) + 112);
wr32(c, (RW(29) + 124), RW(2));
wr32(c, (RW(29) + 112), RW(0));
wr32(c, (RW(29) + 116), RW(0));
wr32(c, (RW(29) + 120), RW(0));
c->f[2].u = RW(3);
c->f[1].u = RW(0);
c->f[3].u = RW(5);
c->facc = fpu(F(1) + F(2));
c->f[0].f = fpu(c->facc + F(3) * F(0));
wr32(c, (RW(29) + 208), c->f[0].u);
c->facc = fpu(F(1) + F(2));
c->f[0].f = fpu(c->facc + F(3) * F(21));
c->facc = fpu(F(1) + F(2));
wr32(c, (RW(29) + 212), c->f[0].u);
c->f[0].f = fpu(c->facc + F(3) * F(20));
wr32(c, (RW(29) + 216), c->f[0].u);
rd128(c, (RW(29) + 208) & ~15u, &c->r[2]);
SET64(31, 0x1d1428); wr128(c, (RW(29) + 112) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 144), RW(0));
c->f[12].u = RW(2);
wr32(c, (RW(29) + 156), RW(2));
rd128(c, (RW(29) + 112) & ~15u, &c->r[2]);
SET32(4, RW(29) + 160);
wr32(c, (RW(29) + 148), RW(0));
SET32(5, RW(29) + 144);
wr32(c, (RW(29) + 152), RW(0));
SET64(31, 0x1d1454); wr128(c, (RW(29) + 144) & ~15u, &c->r[2]); MOD_F_002ACC60(c);
rd128(c, (RW(29) + 160) & ~15u, &c->r[2]);
SET64(31, 0x1d1460); wr128(c, (RW(29) + 176) & ~15u, &c->r[2]); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D1474; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D148C;
L_001D1474:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D148C:;
SET64(2, (s64)(s32)0x4f800000);
SET64(3, (s64)(s32)0x3f800000);
c->f[0].u = RW(2);
c->f[3].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0xbf000000);
c->f[1].u = RW(2);
c->f[0].u = RW(0);
c->f[2].u = RW(3);
c->facc = fpu(F(0) + F(1));
SET64(31, 0x1d14bc); c->f[20].f = fpu(c->facc + F(2) * F(3)); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D14D0; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D14E8;
L_001D14D0:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D14E8:;
SET64(2, (s64)(s32)0x4f800000);
SET64(3, (s64)(s32)0x3f800000);
c->f[0].u = RW(2);
wr32(c, (RW(29) + 204), RW(3));
c->f[5].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0xbf000000);
c->f[0].u = rd32(c, (RW(29) + 184));
c->f[2].u = rd32(c, (RW(29) + 176));
c->f[1].u = rd32(c, (RW(29) + 180));
c->f[0].f = fpu(F(20) + F(0));
wr32(c, (RW(29) + 200), c->f[0].u);
c->f[3].u = RW(2);
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(3));
c->f[4].u = RW(3);
c->f[3].f = fpu(c->facc + F(4) * F(5));
c->f[2].f = fpu(F(3) + F(2));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(29) + 192), c->f[2].u);
SET64(31, 0x1d1544); wr32(c, (RW(29) + 196), c->f[0].u); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D1558; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D1570;
L_001D1558:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D1570:;
SET64(2, (s64)(s32)0x4f800000);
SET64(4, (s32)rd32(c, (RW(20) + 624)));
c->f[0].u = RW(2);
SET32(5, RW(0) + 1);
c->f[3].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x3f800000);
SET32(7, RW(4) + RW(16));
wr32(c, (RW(29) + 140), RW(2));
wr8(c, (RW(7) + 60), (u8)RW(5));
SET64(2, (s64)(s32)0x42700000);
SET64(3, (s64)(s32)0x41a00000);
rd128(c, (RW(29) + 208) & ~15u, &c->r[6]);
wr32(c, (RW(7) + 52), RW(0));
SET64(5, RD(17) + RD(0));
rd128(c, (RW(29) + 192) & ~15u, &c->r[4]);
wr128(c, (RW(7) + 0) & ~15u, &c->r[6]);
wr32(c, (RW(29) + 128), RW(0));
SET32(6, RW(28) + -31956);
wr32(c, (RW(29) + 132), RW(0));
wr32(c, (RW(29) + 136), RW(0));
wr128(c, (RW(7) + 16) & ~15u, &c->r[4]);
rd128(c, (RW(29) + 128) & ~15u, &c->r[4]);
wr128(c, (RW(7) + 32) & ~15u, &c->r[4]);
c->f[0].u = RW(2);
c->f[2].u = RW(0);
c->f[1].u = RW(3);
c->facc = fpu(F(2) + F(0));
c->f[0].f = fpu(c->facc + F(1) * F(3));
wr32(c, (RW(7) + 48), c->f[0].u);
wr32(c, (RW(7) + 56), RW(0));
SET64(2, (s32)rd32(c, (RW(20) + 628)));
SET64(31, 0x1d15f8); SET32(4, RW(2) + 112); MOD_F_002B83C0(c);
SET64(2, rd16(c, (RW(20) + 632)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 80); if (t) { POLL(); goto L_001D12EC; } }
L_001D1610:;
SET64(4, RD(20) + RD(0));
SET64(5, RD(19) + RD(0));
SET64(31, 0x1d1620); SET64(6, RD(18) + RD(0)); MOD_F_001EBB00(c);
SET64(31, rd64(c, (RW(29) + 96)));
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 224); return;
MOD_F_001D1650(c); return;
}

void MOD_F_001D1650(Ctx *c) { /* func_001D1650 */
ENTER(0x1d1650);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 624)));
{ int t = RD(2) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_001D167C; }
if (RD(2) == RD(0)) { wr32(c, (RW(16) + 624), RW(0)); goto L_001D167C; }
SET64(31, 0x1d1678); SET32(4, RW(2) + -16); MOD_F_00100430(c);
wr32(c, (RW(16) + 624), RW(0));
L_001D167C:;
SET64(5, (s32)rd32(c, (RW(16) + 628)));
if (RD(5) == RD(0)) { wr8(c, (RW(16) + 636), (u8)RW(0)); goto L_001D16B4; }
SET64(31, 0x1d1690); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2430(c);
SET64(4, (s32)rd32(c, (RW(16) + 628)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 628), RW(0)); goto L_001D16B0; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x1d16ac); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 628), RW(0));
L_001D16B0:;
wr8(c, (RW(16) + 636), (u8)RW(0));
L_001D16B4:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x1d16c0); wr16(c, (RW(16) + 632), (u16)RW(0)); MOD_F_001EBD30(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_001D16D0(Ctx *c) { /* func_001D16D0 */
ENTER(0x1d16d0);
SET32(29, RW(29) + -208);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(6) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(4) + RD(0));
SET64(31, 0x1d1704); c->f[20].u = c->f[12].u; MOD_F_001EBD70(c);
wr16(c, (RW(16) + 632), (u16)RW(17));
SET64(18, rd16(c, (RW(16) + 632)));
SET64(17, RD(0) + RD(0));
SET32(2, RW(18) << 2);
SET32(2, RW(2) + RW(18));
SET32(2, RW(2) << 4);
SET64(31, 0x1d1724); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(19, RD(2) + RD(0)); if (t) goto L_001D1750; }
SET64(5, (s64)(s32)0x1d0000);
SET64(8, RD(18) + RD(0));
SET32(17, RW(0) + 1);
SET64(4, RD(19) + RD(0));
SET32(5, RW(5) + 6592);
SET64(6, RD(0) + RD(0));
SET64(31, 0x1d174c); SET32(7, RW(0) + 80); MOD_F_00102580(c);
SET64(19, RD(2) + RD(0));
L_001D1750:;
SET32(4, RW(0) + 144);
SET64(31, 0x1d175c); wr32(c, (RW(16) + 624), RW(19)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_001D1770; }
SET64(5, rd16(c, (RW(16) + 632)));
SET64(31, 0x1d1770); SET64(4, RD(17) + RD(0)); MOD_F_002B7DF0(c);
L_001D1770:;
wr32(c, (RW(16) + 628), RW(17));
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(17) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1d1788); SET32(5, RW(0) + 88); rt_call(c, t); }
SET64(2, (s64)(s32)0x3f800000);
SET64(1, RSD(20) < (s64)3);
wr32(c, (RW(29) + 160), RW(0));
c->f[2].u = RW(0);
wr32(c, (RW(29) + 164), RW(0));
c->f[4].u = RW(2);
wr32(c, (RW(29) + 168), RW(2));
{ int t = RD(1) == RD(0); wr32(c, (RW(29) + 172), RW(2)); if (t) goto L_001D1814; }
c->f[0].u = RW(20);
SET64(5, (s64)(s32)0x42000000);
c->f[1].f = (f32)(s32)c->f[0].u;
SET64(4, (s64)(s32)0x42200000);
SET64(2, (s64)(s32)0x3e920000);
SET64(3, (s64)(s32)0x43800000);
wr32(c, (RW(29) + 144), RW(2));
SET64(2, (s64)(s32)0x3ece0000);
wr32(c, (RW(29) + 152), RW(2));
c->f[0].u = RW(4);
c->facc = fpu(F(2) + F(0));
c->f[3].u = RW(5);
c->f[1].f = fpu(c->facc + F(3) * F(1));
c->f[0].f = fpu(F(3) + F(1));
c->f[1].f = fpu(F(4) + F(1));
c->f[2].u = RW(3);
c->f[0].f = fpu(F(0) - F(4));
c->f[1].f = fpu_div(F(1), F(2));
c->f[0].f = fpu_div(F(0), F(2));
wr32(c, (RW(29) + 148), c->f[1].u);
wr32(c, (RW(29) + 156), c->f[0].u);
rd128(c, (RW(29) + 144) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 160) & ~15u, &c->r[2]); goto L_001D1874;
L_001D1814:;
SET32(2, RW(0) + 3);
if (RD(20) != RD(2)) { SET32(2, RW(0) + 4); goto L_001D184C; }
SET64(3, (s64)(s32)0x3ef20000);
SET64(2, (s64)(s32)0x3f310000);
wr32(c, (RW(29) + 128), RW(3));
wr32(c, (RW(29) + 132), RW(2));
SET64(3, (s64)(s32)0x3f0f0000);
SET64(2, (s64)(s32)0x3f470000);
wr32(c, (RW(29) + 136), RW(3));
wr32(c, (RW(29) + 140), RW(2));
rd128(c, (RW(29) + 128) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 160) & ~15u, &c->r[2]); goto L_001D1874;
L_001D184C:;
if (RD(20) != RD(2)) { SET64(2, rd16(c, (RW(16) + 632))); goto L_001D1878; }
SET64(3, (s64)(s32)0x3d000000);
SET64(2, (s64)(s32)0x3f780000);
wr32(c, (RW(29) + 112), RW(3));
wr32(c, (RW(29) + 116), RW(3));
wr32(c, (RW(29) + 120), RW(2));
wr32(c, (RW(29) + 124), RW(2));
rd128(c, (RW(29) + 112) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 160) & ~15u, &c->r[2]);
L_001D1874:;
SET64(2, rd16(c, (RW(16) + 632)));
L_001D1878:;
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001D1990; }
SET64(2, (s32)rd32(c, (RW(16) + 628)));
L_001D1884:;
SET64(5, RD(17) + RD(0));
SET32(6, RW(29) + 184);
SET64(31, 0x1d1894); SET32(4, RW(2) + 112); MOD_F_002B8840(c);
SET32(2, RW(0) + 128);
SET64(5, RD(17) + RD(0));
wr8(c, (RW(29) + 204), (u8)RW(2));
SET32(6, RW(29) + 204);
wr8(c, (RW(29) + 205), (u8)RW(2));
wr8(c, (RW(29) + 206), (u8)RW(2));
wr8(c, (RW(29) + 207), (u8)RW(2));
SET64(2, (s32)rd32(c, (RW(16) + 628)));
SET64(31, 0x1d18bc); SET32(4, RW(2) + 112); MOD_F_002B8720(c);
wr32(c, (RW(29) + 176), c->f[20].u);
SET64(5, RD(17) + RD(0));
wr32(c, (RW(29) + 180), c->f[20].u);
SET32(6, RW(29) + 176);
SET64(2, (s32)rd32(c, (RW(16) + 628)));
SET64(31, 0x1d18d8); SET32(4, RW(2) + 112); MOD_F_002B8580(c);
SET64(2, (s32)rd32(c, (RW(16) + 628)));
SET64(5, RD(17) + RD(0));
SET32(6, RW(29) + 160);
SET64(31, 0x1d18ec); SET32(4, RW(2) + 112); MOD_F_002B84B0(c);
SET64(2, rd16(c, (RW(16) + 632)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D1904; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D191C;
L_001D1904:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D191C:;
c->f[0].u = RW(17);
SET64(2, (s64)(s32)0x40490000);
c->f[0].f = (f32)(s32)c->f[0].u;
SET64(3, RD(2) | 0xfdb);
SET64(2, (s64)(s32)0x40000000);
SET64(5, RD(17) + RD(0));
SET32(6, RW(29) + 200);
c->f[1].f = fpu_div(F(0), F(1));
c->f[0].u = RW(3);
c->f[1].f = fpu(F(0) * F(1));
c->f[0].u = RW(2);
c->f[0].f = fpu(F(0) * F(1));
wr32(c, (RW(29) + 200), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(16) + 628)));
SET64(31, 0x1d1964); SET32(4, RW(2) + 112); MOD_F_002B82B0(c);
SET64(2, (s32)rd32(c, (RW(16) + 628)));
SET64(5, RD(17) + RD(0));
SET32(6, RW(28) + -31960);
SET64(31, 0x1d1978); SET32(4, RW(2) + 112); MOD_F_002B83C0(c);
SET64(2, rd16(c, (RW(16) + 632)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
if (RD(2) != RD(0)) { SET64(2, (s32)rd32(c, (RW(16) + 628))); { POLL(); goto L_001D1884; } }
L_001D1990:;
SET64(5, (s32)rd32(c, (RW(16) + 628)));
SET64(31, 0x1d199c); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2480(c);
SET64(31, rd64(c, (RW(29) + 96)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 208); return;
}

void MOD_F_001D19C0(Ctx *c) { /* func_001D19C0 */
ENTER(0x1d19c0);
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x3f800000);
SET32(2, RW(2) + -7288);
wr32(c, (RW(4) + 64), RW(2));
wr32(c, (RW(4) + 0), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 4), RW(0));
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 12), RW(3));
wr32(c, (RW(4) + 16), RW(0));
wr32(c, (RW(4) + 20), RW(0));
wr32(c, (RW(4) + 24), RW(0));
wr32(c, (RW(4) + 28), RW(3));
wr32(c, (RW(4) + 32), RW(0));
wr32(c, (RW(4) + 36), RW(0));
wr32(c, (RW(4) + 40), RW(0));
wr32(c, (RW(4) + 44), RW(3));
wr32(c, (RW(4) + 48), RW(0));
wr32(c, (RW(4) + 52), RW(0));
wr32(c, (RW(4) + 56), RW(0));
wr8(c, (RW(4) + 60), (u8)RW(0)); return;
MOD_F_001D1A20(c); return;
}

void MOD_F_001D1A20(Ctx *c) { /* func_001D1A20 */
ENTER(0x1d1a20);
SET32(29, RW(29) + -800);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(2, (s32)rd32(c, (RW(4) + 180)));
c->f[20].u = c->f[12].u;
SET32(16, RW(2) + 64);
SET64(31, 0x1d1a4c); SET32(4, RW(29) + 624); MOD_F_002ABDC0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 784), RW(0));
wr32(c, (RW(29) + 796), RW(2));
rd128(c, (RW(16) + 0) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 788), RW(0));
wr32(c, (RW(29) + 792), RW(0));
wr128(c, (RW(29) + 624) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 640) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 32) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 656) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 784) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 672) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(29) + 784));
c->f[1].u = rd32(c, (RW(17) + 416));
c->fcc = F(1) == F(0);
{ int t = !c->fcc; c->f[5].u = rd32(c, (RW(29) + 784)); if (t) goto L_001D1AC8; }
c->f[1].u = rd32(c, (RW(17) + 420));
c->f[0].u = rd32(c, (RW(29) + 788));
c->fcc = F(1) == F(0);
if (!c->fcc) { SET64(2, RD(0) + RD(0)); goto L_001D1ACC; }
c->f[1].u = rd32(c, (RW(17) + 424));
c->f[0].u = rd32(c, (RW(29) + 792));
c->fcc = F(1) == F(0);
{ int t = !c->fcc;  if (t) goto L_001D1AC8; }
SET64(2, RD(0) + (s64)1); goto L_001D1ACC;
L_001D1AC8:;
SET64(2, RD(0) + RD(0));
L_001D1ACC:;
SET64(2, RD(2) & 0xff);
if (RD(2) != RD(0)) { SET64(4, RD(17) + RD(0)); goto L_001D1D14; }
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 768), RW(0));
wr32(c, (RW(29) + 772), RW(0));
c->f[3].u = rd32(c, (RW(29) + 792));
wr32(c, (RW(29) + 776), RW(2));
c->f[1].u = rd32(c, (RW(29) + 788));
wr32(c, (RW(29) + 780), RW(2));
SET32(4, RW(29) + 208);
c->f[4].u = rd32(c, (RW(17) + 424));
wr32(c, (RW(29) + 620), RW(2));
c->f[2].u = rd32(c, (RW(17) + 420));
c->f[0].u = rd32(c, (RW(17) + 416));
c->f[3].f = fpu(F(3) - F(4));
wr32(c, (RW(29) + 220), RW(2));
wr32(c, (RW(29) + 208), RW(0));
c->f[1].f = fpu(F(1) - F(2));
wr32(c, (RW(29) + 212), RW(0));
wr32(c, (RW(29) + 216), RW(0));
c->f[0].f = fpu(F(5) - F(0));
wr32(c, (RW(29) + 616), c->f[3].u);
wr32(c, (RW(29) + 612), c->f[1].u);
wr32(c, (RW(29) + 608), c->f[0].u);
rd128(c, (RW(29) + 608) & ~15u, &c->r[2]);
SET64(31, 0x1d1b3c); wr128(c, (RW(29) + 208) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 752), RW(0));
wr32(c, (RW(29) + 764), RW(2));
SET32(4, RW(29) + 688);
rd128(c, (RW(29) + 208) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 756), RW(0));
wr32(c, (RW(29) + 760), RW(0));
SET64(31, 0x1d1b60); wr128(c, (RW(29) + 752) & ~15u, &c->r[2]); MOD_F_002ABDC0(c);
SET32(4, RW(29) + 768);
SET64(31, 0x1d1b6c); SET32(5, RW(29) + 752); MOD_F_002ACF70(c);
c->f[1].u = RW(0);
c->fcc = F(0) < F(1);
if (!c->fcc) { SET32(4, RW(29) + 304); goto L_001D1C78; }
SET64(2, (s64)(s32)0xbf800000);
SET64(3, (s64)(s32)0x3f800000);
c->f[3].u = RW(2);
wr32(c, (RW(29) + 140), RW(3));
rd128(c, (RW(29) + 768) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 128), c->f[1].u);
wr32(c, (RW(29) + 132), c->f[1].u);
wr32(c, (RW(29) + 396), RW(3));
wr32(c, (RW(29) + 136), c->f[1].u);
SET32(4, RW(29) + 400);
wr128(c, (RW(29) + 128) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 384), c->f[1].u);
c->f[2].u = rd32(c, (RW(29) + 128));
SET32(5, RW(29) + 384);
c->f[0].u = rd32(c, (RW(29) + 136));
SET32(6, RW(29) + 752);
wr32(c, (RW(29) + 388), c->f[1].u);
wr32(c, (RW(29) + 392), c->f[1].u);
c->f[1].u = rd32(c, (RW(29) + 132));
c->f[2].f = fpu(F(2) * F(3));
c->f[1].f = fpu(F(1) * F(3));
c->f[0].f = fpu(F(0) * F(3));
wr32(c, (RW(29) + 128), c->f[2].u);
wr32(c, (RW(29) + 132), c->f[1].u);
wr32(c, (RW(29) + 136), c->f[0].u);
rd128(c, (RW(29) + 128) & ~15u, &c->r[2]);
SET64(31, 0x1d1bf0); wr128(c, (RW(29) + 384) & ~15u, &c->r[2]); MOD_F_00147390(c);
SET32(4, RW(29) + 416);
SET64(31, 0x1d1bfc); SET32(5, RW(29) + 400); MOD_F_001476C0(c);
SET64(31, 0x1d1c04); SET32(4, RW(29) + 64); MOD_F_0013AEB0(c);
SET32(4, RW(29) + 64);
SET64(31, 0x1d1c10); SET32(5, RW(28) + -31964); MOD_F_0013AE10(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x1d1c1c); SET32(4, RW(29) + 480); MOD_F_0013ADB0(c);
SET32(4, RW(29) + 144);
SET32(5, RW(29) + 480);
SET64(31, 0x1d1c2c); SET32(6, RW(29) + 416); MOD_F_002AB820(c);
SET64(31, 0x1d1c34); SET32(4, RW(29) + 544); MOD_F_002ABDC0(c);
rd128(c, (RW(29) + 144) & ~15u, &c->r[4]);
rd128(c, (RW(29) + 160) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 176) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 544) & ~15u, &c->r[4]);
wr128(c, (RW(29) + 560) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 576) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 192) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 592) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 576) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 544) & ~15u, &c->r[4]);
rd128(c, (RW(29) + 560) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 720) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 592) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 688) & ~15u, &c->r[4]);
wr128(c, (RW(29) + 704) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 736) & ~15u, &c->r[2]); goto L_001D1CB0;
L_001D1C78:;
SET32(5, RW(29) + 768);
SET64(31, 0x1d1c84); SET32(6, RW(29) + 752); MOD_F_00147390(c);
SET32(4, RW(29) + 320);
SET64(31, 0x1d1c90); SET32(5, RW(29) + 304); MOD_F_001476C0(c);
rd128(c, (RW(29) + 352) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 320) & ~15u, &c->r[4]);
rd128(c, (RW(29) + 336) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 720) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 368) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 688) & ~15u, &c->r[4]);
wr128(c, (RW(29) + 704) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 736) & ~15u, &c->r[2]);
L_001D1CB0:;
SET64(16, (s32)rd32(c, (RW(17) + 180)));
SET64(31, 0x1d1cbc); SET32(4, RW(29) + 224); MOD_F_002ABDC0(c);
rd128(c, (RW(16) + 0) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 688) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 224) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 16) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 240) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 32) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 256) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 48) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 272) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 736) & ~15u, &c->r[3]);
SET64(4, (s32)rd32(c, (RW(17) + 180)));
wr128(c, (RW(4) + 0) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 704) & ~15u, &c->r[2]);
wr128(c, (RW(4) + 16) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 720) & ~15u, &c->r[2]);
wr128(c, (RW(4) + 32) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 736) & ~15u, &c->r[2]);
SET64(31, 0x1d1d08); wr128(c, (RW(4) + 48) & ~15u, &c->r[2]); MOD_F_002A1AB0(c);
rd128(c, (RW(29) + 784) & ~15u, &c->r[2]);
wr128(c, (RW(17) + 416) & ~15u, &c->r[2]);
SET64(4, RD(17) + RD(0));
L_001D1D14:;
SET64(31, 0x1d1d1c); c->f[12].u = c->f[20].u; MOD_F_001EB590(c);
SET64(31, rd64(c, (RW(29) + 48)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 800); return;
MOD_F_001D1D40(c); return;
}

void MOD_F_001D1D40(Ctx *c) { /* func_001D1D40 */
ENTER(0x1d1d40);
SET32(29, RW(29) + -160);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 180)));
SET64(16, RD(4) + RD(0));
SET32(17, RW(2) + 64);
SET64(31, 0x1d1d74); SET32(4, RW(29) + 80); MOD_F_002ABDC0(c);
rd128(c, (RW(17) + 0) & ~15u, &c->r[2]);
SET64(5, RD(19) + RD(0));
SET64(6, RD(18) + RD(0));
SET64(4, RD(16) + RD(0));
wr128(c, (RW(29) + 80) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 32) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 128) & ~15u, &c->r[2]);
SET64(31, 0x1d1da8); wr128(c, (RW(16) + 416) & ~15u, &c->r[2]); MOD_F_001EB6C0(c);
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 160); return;
MOD_F_001D1DD0(c); return;
}

void MOD_F_001D1DD0(Ctx *c) { /* func_001D1DD0 */
ENTER(0x1d1dd0);
SET32(29, RW(29) + -288);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
wr32(c, (RW(29) + 4), c->f[21].u);
SET64(16, RD(6) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(25, (s32)rd32(c, (RW(18) + 160)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x1d1e10); SET32(4, RW(18) + 144); rt_call(c, t); }
if (RD(2) != RD(0)) { SET64(31, rd64(c, (RW(29) + 96))); goto L_001D216C; }
SET64(2, (s32)rd32(c, (RW(18) + 624)));
SET32(4, RW(29) + 208);
SET64(31, 0x1d1e28); SET32(19, RW(2) + 64); MOD_F_002ABDC0(c);
rd128(c, (RW(19) + 0) & ~15u, &c->r[3]);
SET64(2, (s64)(s32)0x3f800000);
wr128(c, (RW(29) + 208) & ~15u, &c->r[3]);
rd128(c, (RW(19) + 16) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 224) & ~15u, &c->r[3]);
rd128(c, (RW(19) + 32) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 240) & ~15u, &c->r[3]);
rd128(c, (RW(19) + 48) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 256) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 284), RW(2));
rd128(c, (RW(29) + 256) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 272), RW(0));
wr32(c, (RW(29) + 276), RW(0));
wr32(c, (RW(29) + 280), RW(0));
wr128(c, (RW(29) + 272) & ~15u, &c->r[2]);
SET64(2, rd8(c, (RW(18) + 676)));
{ int t = RD(2) == RD(0);  if (t) goto L_001D2118; }
wr8(c, (RW(18) + 676), (u8)RW(0));
rd128(c, (RW(29) + 272) & ~15u, &c->r[3]);
SET64(2, (s32)rd32(c, (RW(18) + 664)));
wr128(c, (RW(29) + 192) & ~15u, &c->r[3]);
SET32(3, RW(2) + -1);
{ int t = RSD(3) <= 0;  if (t) goto L_001D1FE0; }
SET64(1, RSD(3) < (s64)9);
{ int t = RD(1) != RD(0);  if (t) goto L_001D1FB0; }
{ int t = RSD(3) < 0; SET64(4, RD(0) + RD(0)); if (t) goto L_001D1EB8; }
SET64(2, (s64)(s32)0x80000000);
SET64(2, RD(2) | 0x1);
SET64(2, RSD(3) < RSD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_001D1EB8; }
SET64(4, RD(0) + (s64)1);
L_001D1EB8:;
{ int t = RD(4) == RD(0);  if (t) goto L_001D1FB0; }
SET32(2, RW(3) << 4);
L_001D1EC4:;
SET32(4, RW(3) + -1);
SET64(6, (s32)rd32(c, (RW(18) + 660)));
SET32(5, RW(4) << 4);
SET32(4, RW(3) + -2);
SET32(10, RW(4) << 4);
SET32(5, RW(6) + RW(5));
SET32(4, RW(3) + -3);
rd128(c, (RW(5) + 0) & ~15u, &c->r[11]);
SET32(9, RW(4) << 4);
SET32(6, RW(6) + RW(2));
SET32(4, RW(3) + -5);
SET32(7, RW(4) << 4);
wr128(c, (RW(6) + 0) & ~15u, &c->r[11]);
SET32(4, RW(3) + -6);
SET32(5, RW(3) + -4);
SET32(6, RW(4) << 4);
SET64(11, (s32)rd32(c, (RW(18) + 660)));
SET32(4, RW(3) + -7);
SET32(8, RW(5) << 4);
SET32(5, RW(4) << 4);
SET32(3, RW(3) + -8);
SET32(4, RW(11) + RW(10));
SET64(1, RSD(3) < (s64)9);
SET32(10, RW(11) + RW(2));
rd128(c, (RW(4) + 0) & ~15u, &c->r[11]);
wr128(c, (RW(10) + -16) & ~15u, &c->r[11]);
SET32(4, RW(3) << 4);
SET64(11, (s32)rd32(c, (RW(18) + 660)));
SET32(10, RW(11) + RW(9));
rd128(c, (RW(10) + 0) & ~15u, &c->r[10]);
SET32(9, RW(11) + RW(2));
wr128(c, (RW(9) + -32) & ~15u, &c->r[10]);
SET64(10, (s32)rd32(c, (RW(18) + 660)));
SET32(9, RW(10) + RW(8));
rd128(c, (RW(9) + 0) & ~15u, &c->r[9]);
SET32(8, RW(10) + RW(2));
wr128(c, (RW(8) + -48) & ~15u, &c->r[9]);
SET64(9, (s32)rd32(c, (RW(18) + 660)));
SET32(8, RW(9) + RW(7));
rd128(c, (RW(8) + 0) & ~15u, &c->r[8]);
SET32(7, RW(9) + RW(2));
wr128(c, (RW(7) + -64) & ~15u, &c->r[8]);
SET64(8, (s32)rd32(c, (RW(18) + 660)));
SET32(7, RW(8) + RW(6));
rd128(c, (RW(7) + 0) & ~15u, &c->r[7]);
SET32(6, RW(8) + RW(2));
wr128(c, (RW(6) + -80) & ~15u, &c->r[7]);
SET64(7, (s32)rd32(c, (RW(18) + 660)));
SET32(6, RW(7) + RW(5));
rd128(c, (RW(6) + 0) & ~15u, &c->r[6]);
SET32(5, RW(7) + RW(2));
wr128(c, (RW(5) + -96) & ~15u, &c->r[6]);
SET64(6, (s32)rd32(c, (RW(18) + 660)));
SET32(5, RW(6) + RW(4));
rd128(c, (RW(5) + 0) & ~15u, &c->r[5]);
SET32(4, RW(6) + RW(2));
SET32(2, RW(2) + -128);
{ int t = RD(1) == RD(0); wr128(c, (RW(4) + -112) & ~15u, &c->r[5]); if (t) { POLL(); goto L_001D1EC4; } }
L_001D1FB0:;
{ int t = RSD(3) <= 0;  if (t) goto L_001D1FE0; }
SET32(6, RW(3) << 4);
L_001D1FBC:;
SET64(5, (s32)rd32(c, (RW(18) + 660)));
SET32(3, RW(3) + -1);
SET32(2, RW(3) << 4);
SET32(4, RW(5) + RW(2));
rd128(c, (RW(4) + 0) & ~15u, &c->r[4]);
SET32(2, RW(5) + RW(6));
SET32(6, RW(6) + -16);
{ int t = RSD(3) > 0; wr128(c, (RW(2) + 0) & ~15u, &c->r[4]); if (t) { POLL(); goto L_001D1FBC; } }
L_001D1FE0:;
rd128(c, (RW(29) + 192) & ~15u, &c->r[3]);
SET64(2, (s32)rd32(c, (RW(18) + 660)));
wr128(c, (RW(2) + 0) & ~15u, &c->r[3]);
SET64(2, (s32)rd32(c, (RW(18) + 668)));
SET32(3, RW(2) + 1);
wr32(c, (RW(18) + 668), RW(3));
SET64(2, (s32)rd32(c, (RW(18) + 664)));
SET64(1, RSD(2) < RSD(3));
if (RD(1) == RD(0)) { SET64(2, (s32)rd32(c, (RW(18) + 668))); goto L_001D2010; }
wr32(c, (RW(18) + 668), RW(2));
SET64(2, (s32)rd32(c, (RW(18) + 668)));
L_001D2010:;
SET64(2, RSD(2) < (s64)3);
if (RD(2) != RD(0)) { SET64(4, (s32)rd32(c, (RW(18) + 668))); goto L_001D207C; }
SET64(31, 0x1d2024); SET32(4, RW(18) + 640); MOD_F_00149E90(c);
SET32(4, RW(18) + 640);
SET64(31, 0x1d2030); SET64(5, RD(0) + RD(0)); MOD_F_00149F40(c);
SET64(2, (s32)rd32(c, (RW(18) + 668)));
SET32(20, RW(2) + -1);
{ int t = RSD(20) < 0;  if (t) goto L_001D2070; }
SET32(19, RW(20) << 4);
L_001D2044:;
SET64(3, (s32)rd32(c, (RW(18) + 660)));
SET64(2, (s64)(s32)0x3e990000);
SET64(2, RD(2) | 0x999a);
SET32(4, RW(18) + 640);
c->f[12].u = RW(2);
SET32(5, RW(3) + RW(19));
SET64(31, 0x1d2064); c->f[13].u = c->f[12].u; MOD_F_00149F50(c);
SET32(20, RW(20) + -1);
{ int t = RSD(20) >= 0; SET32(19, RW(19) + -16); if (t) { POLL(); goto L_001D2044; } }
L_001D2070:;
SET64(31, 0x1d2078); SET32(4, RW(18) + 640); MOD_F_00149EA0(c);
SET64(4, (s32)rd32(c, (RW(18) + 668)));
L_001D207C:;
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(2);
SET64(3, (s32)rd32(c, (RW(18) + 672)));
SET64(19, RD(0) + RD(0));
SET32(2, RW(4) + -1);
c->f[1].u = RW(2);
c->f[1].f = (f32)(s32)c->f[1].u;
SET32(2, RW(3) + 1);
c->f[1].f = fpu_div(F(0), F(1));
c->f[21].f = fpu(F(0) - F(1));
c->f[0].u = RW(2);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[20].f = fpu_div(F(1), F(0));
{ int t = RSD(3) <= 0;  if (t) goto L_001D2118; }
c->f[21].f = fpu(F(21) + F(20));
L_001D20CC:;
SET32(4, RW(29) + 176);
SET32(5, RW(18) + 640);
SET32(6, RW(0) + -1);
SET64(31, 0x1d20e0); c->f[12].u = c->f[21].u; MOD_F_00149AB0(c);
rd128(c, (RW(29) + 176) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 272) & ~15u, &c->r[2]);
SET64(4, (s32)rd32(c, (RW(18) + 628)));
SET64(31, 0x1d20f4); SET32(5, RW(29) + 272); MOD_F_0018C340(c);
SET64(4, (s32)rd32(c, (RW(18) + 628)));
SET64(31, 0x1d2100); SET32(5, RW(0) + 1); MOD_F_0018C250(c);
SET64(2, (s32)rd32(c, (RW(18) + 672)));
SET32(19, RW(19) + 1);
SET64(2, RSD(19) < RSD(2));
if (RD(2) != RD(0)) { c->f[21].f = fpu(F(21) + F(20)); { POLL(); goto L_001D20CC; } }
L_001D2118:;
SET64(4, (s32)rd32(c, (RW(18) + 628)));
SET64(31, 0x1d2124); SET32(5, RW(29) + 272); MOD_F_0018C340(c);
SET64(31, 0x1d212c); SET32(4, RW(29) + 112); MOD_F_002ABDC0(c);
rd128(c, (RW(18) + 240) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[2]);
rd128(c, (RW(18) + 256) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 128) & ~15u, &c->r[2]);
rd128(c, (RW(18) + 272) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 144) & ~15u, &c->r[2]);
rd128(c, (RW(18) + 288) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 160) & ~15u, &c->r[2]);
SET64(4, (s32)rd32(c, (RW(18) + 628)));
SET64(31, 0x1d2158); SET32(5, RW(29) + 112); MOD_F_0018B7C0(c);
SET64(4, RD(18) + RD(0));
SET64(5, RD(17) + RD(0));
SET64(31, 0x1d2168); SET64(6, RD(16) + RD(0)); MOD_F_001ED350(c);
SET64(31, rd64(c, (RW(29) + 96)));
L_001D216C:;
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 288); return;
}

void MOD_F_001D2190(Ctx *c) { /* func_001D2190 */
ENTER(0x1d2190);
SET32(29, RW(29) + -160);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(4) + RD(0));
SET64(2, (s32)rd32(c, (RW(4) + 624)));
c->f[20].u = c->f[12].u;
SET32(17, RW(2) + 64);
SET64(31, 0x1d21bc); SET32(4, RW(29) + 80); MOD_F_002ABDC0(c);
rd128(c, (RW(17) + 0) & ~15u, &c->r[2]);
c->f[0].u = RW(0);
c->fcc = F(0) == F(20);
wr128(c, (RW(29) + 80) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 32) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 128) & ~15u, &c->r[2]);
{ int t = !c->fcc; wr128(c, (RW(29) + 144) & ~15u, &c->r[2]); if (t) goto L_001D21F8; }
SET64(2, RD(0) + RD(0)); goto L_001D23FC;
L_001D21F8:;
SET32(2, RW(0) + 1);
wr8(c, (RW(16) + 676), (u8)RW(2));
SET64(2, (s32)rd32(c, (RW(16) + 668)));
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_001D23FC; }
SET64(2, (s32)rd32(c, (RW(16) + 664)));
{ int t = RSD(2) <= 0; SET64(6, RD(0) + RD(0)); if (t) goto L_001D23E0; }
SET64(3, (s64)(s32)0x80000000);
SET64(2, RD(0) + (s64)1);
SET64(3, RD(3) | 0x1);
rd128(c, (RW(29) + 144) & ~15u, &c->r[5]);
L_001D2228:;
SET64(4, (s32)rd32(c, (RW(16) + 664)));
wr128(c, (RW(29) + 64) & ~15u, &c->r[5]);
SET32(5, RW(4) + -1);
{ int t = RSD(5) <= 0;  if (t) goto L_001D2398; }
SET64(1, RSD(5) < (s64)9);
{ int t = RD(1) != RD(0);  if (t) goto L_001D2360; }
{ int t = RSD(5) < 0; SET64(7, RD(0) + RD(0)); if (t) goto L_001D2260; }
SET64(4, RSD(5) < RSD(3));
{ int t = RD(4) != RD(0);  if (t) goto L_001D2260; }
SET64(7, RD(2) + RD(0));
L_001D2260:;
{ int t = RD(7) == RD(0);  if (t) goto L_001D2360; }
SET32(4, RW(5) << 4);
L_001D2270:;
SET64(9, (s32)rd32(c, (RW(16) + 660)));
SET32(8, RW(5) + -1);
SET32(7, RW(5) + -2);
SET32(8, RW(8) << 4);
SET32(13, RW(7) << 4);
SET32(7, RW(9) + RW(8));
SET32(8, RW(9) + RW(4));
rd128(c, (RW(7) + 0) & ~15u, &c->r[9]);
SET32(7, RW(5) + -3);
wr128(c, (RW(8) + 0) & ~15u, &c->r[9]);
SET32(12, RW(7) << 4);
SET64(14, (s32)rd32(c, (RW(16) + 660)));
SET32(7, RW(5) + -4);
SET32(11, RW(7) << 4);
SET32(7, RW(5) + -5);
SET32(10, RW(7) << 4);
SET32(7, RW(5) + -6);
SET32(9, RW(7) << 4);
SET32(7, RW(5) + -7);
SET32(8, RW(7) << 4);
SET32(5, RW(5) + -8);
SET32(7, RW(14) + RW(13));
SET64(1, RSD(5) < (s64)9);
SET32(13, RW(14) + RW(4));
rd128(c, (RW(7) + 0) & ~15u, &c->r[14]);
wr128(c, (RW(13) + -16) & ~15u, &c->r[14]);
SET32(7, RW(5) << 4);
SET64(14, (s32)rd32(c, (RW(16) + 660)));
SET32(13, RW(14) + RW(12));
rd128(c, (RW(13) + 0) & ~15u, &c->r[13]);
SET32(12, RW(14) + RW(4));
wr128(c, (RW(12) + -32) & ~15u, &c->r[13]);
SET64(13, (s32)rd32(c, (RW(16) + 660)));
SET32(12, RW(13) + RW(11));
rd128(c, (RW(12) + 0) & ~15u, &c->r[12]);
SET32(11, RW(13) + RW(4));
wr128(c, (RW(11) + -48) & ~15u, &c->r[12]);
SET64(12, (s32)rd32(c, (RW(16) + 660)));
SET32(11, RW(12) + RW(10));
rd128(c, (RW(11) + 0) & ~15u, &c->r[11]);
SET32(10, RW(12) + RW(4));
wr128(c, (RW(10) + -64) & ~15u, &c->r[11]);
SET64(11, (s32)rd32(c, (RW(16) + 660)));
SET32(10, RW(11) + RW(9));
rd128(c, (RW(10) + 0) & ~15u, &c->r[10]);
SET32(9, RW(11) + RW(4));
wr128(c, (RW(9) + -80) & ~15u, &c->r[10]);
SET64(10, (s32)rd32(c, (RW(16) + 660)));
SET32(9, RW(10) + RW(8));
rd128(c, (RW(9) + 0) & ~15u, &c->r[9]);
SET32(8, RW(10) + RW(4));
wr128(c, (RW(8) + -96) & ~15u, &c->r[9]);
SET64(9, (s32)rd32(c, (RW(16) + 660)));
SET32(8, RW(9) + RW(7));
rd128(c, (RW(8) + 0) & ~15u, &c->r[8]);
SET32(7, RW(9) + RW(4));
SET32(4, RW(4) + -128);
{ int t = RD(1) == RD(0); wr128(c, (RW(7) + -112) & ~15u, &c->r[8]); if (t) { POLL(); goto L_001D2270; } }
L_001D2360:;
{ int t = RSD(5) <= 0;  if (t) goto L_001D2398; }
SET32(9, RW(5) << 4);
L_001D2370:;
SET64(8, (s32)rd32(c, (RW(16) + 660)));
SET32(5, RW(5) + -1);
SET32(4, RW(5) << 4);
SET32(7, RW(8) + RW(4));
rd128(c, (RW(7) + 0) & ~15u, &c->r[7]);
SET32(4, RW(8) + RW(9));
SET32(9, RW(9) + -16);
{ int t = RSD(5) > 0; wr128(c, (RW(4) + 0) & ~15u, &c->r[7]); if (t) { POLL(); goto L_001D2370; } }
L_001D2398:;
rd128(c, (RW(29) + 64) & ~15u, &c->r[5]);
SET64(4, (s32)rd32(c, (RW(16) + 660)));
wr128(c, (RW(4) + 0) & ~15u, &c->r[5]);
SET64(4, (s32)rd32(c, (RW(16) + 668)));
SET32(5, RW(4) + 1);
wr32(c, (RW(16) + 668), RW(5));
SET64(4, (s32)rd32(c, (RW(16) + 664)));
SET64(1, RSD(4) < RSD(5));
{ int t = RD(1) == RD(0);  if (t) goto L_001D23C8; }
wr32(c, (RW(16) + 668), RW(4));
L_001D23C8:;
SET64(4, (s32)rd32(c, (RW(16) + 664)));
SET32(6, RW(6) + 1);
SET64(4, RSD(6) < RSD(4));
if (RD(4) != RD(0)) { rd128(c, (RW(29) + 144) & ~15u, &c->r[5]); { POLL(); goto L_001D2228; } }
L_001D23E0:;
SET64(4, (s32)rd32(c, (RW(16) + 628)));
SET64(31, 0x1d23ec); SET32(5, RW(29) + 144); MOD_F_0018C340(c);
SET64(4, (s32)rd32(c, (RW(16) + 628)));
SET64(31, 0x1d23f8); SET32(5, RW(0) + 1); MOD_F_0018C250(c);
SET64(2, RD(0) + RD(0));
L_001D23FC:;
SET64(31, rd64(c, (RW(29) + 48)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 160); return;
MOD_F_001D2420(c); return;
}

void MOD_F_001D2420(Ctx *c) { /* func_001D2420 */
ENTER(0x1d2420);
SET32(29, RW(29) + -128);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr32(c, (RW(4) + 632), RW(0));
SET64(16, RD(4) + RD(0));
SET64(2, (s32)rd32(c, (RW(4) + 628)));
wr16(c, (RW(2) + 224), (u16)RW(0));
wr32(c, (RW(4) + 624), RW(6));
SET64(31, 0x1d244c); SET64(6, RD(0) + RD(0)); MOD_F_001ED4D0(c);
SET64(2, (s32)rd32(c, (RW(16) + 624)));
SET32(4, RW(29) + 48);
SET64(31, 0x1d245c); SET32(17, RW(2) + 64); MOD_F_002ABDC0(c);
rd128(c, (RW(17) + 0) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[3]);
rd128(c, (RW(17) + 16) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[3]);
rd128(c, (RW(17) + 32) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[3]);
rd128(c, (RW(17) + 48) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[3]);
wr32(c, (RW(16) + 668), RW(0));
wr8(c, (RW(16) + 676), (u8)RW(0));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
MOD_F_001D24A0(c); return;
}

void MOD_F_001D24A0(Ctx *c) { /* func_001D24A0 */
ENTER(0x1d24a0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x1d24b8); SET32(4, RW(16) + 640); MOD_F_0014A0B0(c);
SET64(31, 0x1d24c0); SET64(4, (s32)rd32(c, (RW(16) + 660))); MOD_F_001004B0(c);
wr32(c, (RW(16) + 660), RW(0));
SET64(5, (s32)rd32(c, (RW(16) + 628)));
if (RD(5) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_001D24FC; }
SET64(31, 0x1d24d8); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2430(c);
SET64(4, (s32)rd32(c, (RW(16) + 628)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 628), RW(0)); goto L_001D24F8; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x1d24f4); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 628), RW(0));
L_001D24F8:;
SET64(4, RD(16) + RD(0));
L_001D24FC:;
SET64(31, 0x1d2504);  MOD_F_001ED6F0(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001D2520(c); return;
}

void MOD_F_001D2520(Ctx *c) { /* func_001D2520 */
ENTER(0x1d2520);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
{ int t = RD(16) == RD(0); SET64(17, RD(5) + RD(0)); if (t) goto L_001D25A4; }
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -10272);
SET32(2, RW(2) + -10232);
wr32(c, (RW(16) + 0), RW(3));
SET64(31, 0x1d2558); wr32(c, (RW(16) + 64), RW(2)); MOD_F_0018C360(c);
if (RD(16) == RD(0)) { SET64(2, RD(17) << 48); goto L_001D2590; }
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -15136);
SET32(2, RW(2) + -15096);
wr32(c, (RW(16) + 0), RW(3));
SET64(4, RD(16) + RD(0));
SET64(31, 0x1d2580); wr32(c, (RW(16) + 64), RW(2)); MOD_F_0018D720(c);
SET64(4, RD(16) + RD(0));
SET64(31, 0x1d258c); SET64(5, RD(0) + RD(0)); MOD_F_00191B40(c);
SET64(2, RD(17) << 48);
L_001D2590:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(16) + RD(0)); goto L_001D25A8; }
SET64(31, 0x1d25a4); SET64(4, RD(16) + RD(0)); MOD_F_001004B0(c);
L_001D25A4:;
SET64(2, RD(16) + RD(0));
L_001D25A8:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001D25C0(c); return;
}

void MOD_F_001D25C0(Ctx *c) { /* func_001D25C0 */
ENTER(0x1d25c0);
SET32(29, RW(29) + -144);
wr64(c, (RW(29) + 128), RD(31));
wr128(c, (RW(29) + 112) & ~15u, &c->r[22]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
SET64(21, RD(4) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(5) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(6) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(7) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(8) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET32(4, RW(21) + 640);
c->f[20].u = c->f[12].u;
SET64(31, 0x1d260c); SET64(5, RD(18) + RD(0)); MOD_F_0014A000(c);
SET32(2, RW(18) << 4);
SET64(22, RD(0) + RD(0));
SET64(31, 0x1d261c); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_001D2648; }
SET64(5, (s64)(s32)0x150000);
SET32(22, RW(0) + 1);
SET64(4, RD(16) + RD(0));
SET32(5, RW(5) + -27936);
SET64(6, RD(0) + RD(0));
SET32(7, RW(0) + 16);
SET64(31, 0x1d2644); SET64(8, RD(18) + RD(0)); MOD_F_00102580(c);
SET64(16, RD(2) + RD(0));
L_001D2648:;
SET32(2, RW(17) + 1);
wr32(c, (RW(21) + 660), RW(16));
mul_s(c, 0, 5, RSW(20), RSW(2));
wr32(c, (RW(21) + 668), RW(0));
wr32(c, (RW(21) + 664), RW(18));
c->f[12].u = c->f[20].u;
SET64(6, RD(19) + RD(0));
SET64(4, RD(21) + RD(0));
SET64(31, 0x1d2670); wr32(c, (RW(21) + 672), RW(17)); MOD_F_001D2930(c);
SET64(31, rd64(c, (RW(29) + 128)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 112) & ~15u, &c->r[22]);
rd128(c, (RW(29) + 96) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
MOD_F_001D26A0(c); return;
}

void MOD_F_001D26A0(Ctx *c) { /* func_001D26A0 */
ENTER(0x1d26a0);
SET32(29, RW(29) + -224);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(6) + RD(0));
SET64(25, (s32)rd32(c, (RW(19) + 160)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x1d26d4); SET32(4, RW(19) + 144); rt_call(c, t); }
if (RD(2) != RD(0)) { SET64(31, rd64(c, (RW(29) + 64))); goto L_001D277C; }
SET64(2, (s32)rd32(c, (RW(19) + 624)));
SET32(4, RW(29) + 144);
SET64(31, 0x1d26ec); SET32(16, RW(2) + 64); MOD_F_002ABDC0(c);
rd128(c, (RW(16) + 0) & ~15u, &c->r[3]);
SET64(2, (s64)(s32)0x3f800000);
wr128(c, (RW(29) + 144) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 16) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 160) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 32) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 176) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 48) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 192) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 220), RW(2));
rd128(c, (RW(29) + 192) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 208), RW(0));
wr32(c, (RW(29) + 212), RW(0));
wr32(c, (RW(29) + 216), RW(0));
wr128(c, (RW(29) + 208) & ~15u, &c->r[2]);
SET64(4, (s32)rd32(c, (RW(19) + 628)));
SET64(31, 0x1d2734); SET32(5, RW(29) + 208); MOD_F_0018C340(c);
SET64(31, 0x1d273c); SET32(4, RW(29) + 80); MOD_F_002ABDC0(c);
rd128(c, (RW(19) + 240) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[2]);
rd128(c, (RW(19) + 256) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[2]);
rd128(c, (RW(19) + 272) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[2]);
rd128(c, (RW(19) + 288) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 128) & ~15u, &c->r[2]);
SET64(4, (s32)rd32(c, (RW(19) + 628)));
SET64(31, 0x1d2768); SET32(5, RW(29) + 80); MOD_F_0018B7C0(c);
SET64(4, RD(19) + RD(0));
SET64(5, RD(18) + RD(0));
SET64(31, 0x1d2778); SET64(6, RD(17) + RD(0)); MOD_F_001ED350(c);
SET64(31, rd64(c, (RW(29) + 64)));
L_001D277C:;
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 224); return;
MOD_F_001D27A0(c); return;
}

void MOD_F_001D27A0(Ctx *c) { /* func_001D27A0 */
ENTER(0x1d27a0);
SET32(29, RW(29) + -144);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(4) + RD(0));
SET64(2, (s32)rd32(c, (RW(4) + 624)));
c->f[20].u = c->f[12].u;
SET32(17, RW(2) + 64);
SET64(31, 0x1d27cc); SET32(4, RW(29) + 64); MOD_F_002ABDC0(c);
rd128(c, (RW(17) + 0) & ~15u, &c->r[2]);
c->f[0].u = RW(0);
c->fcc = F(0) == F(20);
wr128(c, (RW(29) + 64) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 32) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[2]);
{ int t = !c->fcc; wr128(c, (RW(29) + 128) & ~15u, &c->r[2]); if (t) goto L_001D2808; }
SET64(2, RD(0) + RD(0)); goto L_001D2880;
L_001D2808:;
c->f[1].u = rd32(c, (RW(16) + 632));
SET64(2, (s64)(s32)0x40000000);
c->f[0].u = RW(2);
c->f[1].f = fpu(F(1) + F(20));
c->fcc = F(1) < F(0);
{ int t = c->fcc; wr32(c, (RW(16) + 632), c->f[1].u); if (t) goto L_001D2870; }
SET64(4, (s32)rd32(c, (RW(16) + 628)));
SET64(31, 0x1d2834); SET32(5, RW(0) + 1); MOD_F_0018C250(c);
c->f[0].u = rd32(c, (RW(16) + 632));
SET64(2, (s64)(s32)0x40000000);
c->f[1].u = RW(2);
c->fcc = F(0) < F(1);
{ int t = c->fcc;  if (t) goto L_001D2870; }
L_001D2850:;
c->f[0].u = rd32(c, (RW(16) + 632));
c->f[0].f = fpu(F(0) - F(1));
c->fcc = F(0) < F(1);
wr32(c, (RW(16) + 632), c->f[0].u);
{ int t = !c->fcc;  if (t) { POLL(); goto L_001D2850; } }
L_001D2870:;
SET64(4, (s32)rd32(c, (RW(16) + 628)));
SET64(31, 0x1d287c); SET32(5, RW(29) + 128); MOD_F_0018C340(c);
SET64(2, RD(0) + RD(0));
L_001D2880:;
SET64(31, rd64(c, (RW(29) + 48)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
MOD_F_001D28A0(c); return;
}

void MOD_F_001D28A0(Ctx *c) { /* func_001D28A0 */
ENTER(0x1d28a0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
wr32(c, (RW(4) + 632), RW(0));
SET64(2, (s32)rd32(c, (RW(4) + 628)));
wr16(c, (RW(2) + 224), (u16)RW(0));
wr32(c, (RW(4) + 624), RW(6));
SET64(31, 0x1d28c0); SET64(6, RD(0) + RD(0)); MOD_F_001ED4D0(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_001D28D0(c); return;
}

void MOD_F_001D28D0(Ctx *c) { /* func_001D28D0 */
ENTER(0x1d28d0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(5, (s32)rd32(c, (RW(4) + 628)));
{ int t = RD(5) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_001D2910; }
SET64(31, 0x1d28f0); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2430(c);
SET64(4, (s32)rd32(c, (RW(16) + 628)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 628), RW(0)); goto L_001D2910; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x1d290c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 628), RW(0));
L_001D2910:;
SET64(31, 0x1d2918); SET64(4, RD(16) + RD(0)); MOD_F_001ED6F0(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001D2930(c); return;
}

void MOD_F_001D2930(Ctx *c) { /* func_001D2930 */
ENTER(0x1d2930);
SET32(29, RW(29) + -128);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(6) + RD(0));
SET64(31, 0x1d2960); c->f[20].u = c->f[12].u; MOD_F_001ED710(c);
SET64(31, 0x1d2968); SET32(4, RW(0) + 240); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(19, RD(2) + RD(0)); if (t) goto L_001D2998; }
SET64(5, RD(17) & 0xffff);
SET64(31, 0x1d297c); SET64(4, RD(19) + RD(0)); MOD_F_0018D8D0(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -10272);
SET32(2, RW(2) + -10232);
wr32(c, (RW(19) + 0), RW(3));
wr32(c, (RW(19) + 64), RW(2));
wr16(c, (RW(19) + 224), (u16)RW(0));
L_001D2998:;
SET64(4, RD(19) + RD(0));
SET64(31, 0x1d29a4); wr32(c, (RW(18) + 628), RW(19)); MOD_F_0018C3A0(c);
SET64(8, (s32)rd32(c, (RW(16) + 4)));
SET64(7, (s32)rd32(c, (RW(16) + 0)));
SET64(3, (s32)rd32(c, (RW(16) + 8)));
SET64(2, (s32)rd32(c, (RW(16) + 12)));
SET64(6, RD(8) << 48);
SET64(5, RD(7) << 48);
SET64(4, (s32)rd32(c, (RW(18) + 628)));
SET32(3, RW(3) - RW(7));
SET64(6, RSD(6) >> 48);
SET32(2, RW(2) - RW(8));
SET64(7, RD(3) << 48);
SET64(8, RD(2) << 48);
SET64(5, RSD(5) >> 48);
SET64(7, RSD(7) >> 48);
SET64(31, 0x1d29e4); SET64(8, RSD(8) >> 48); MOD_F_0018D220(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 112), RW(0));
wr32(c, (RW(29) + 96), RW(2));
wr32(c, (RW(29) + 100), RW(2));
wr32(c, (RW(29) + 104), RW(2));
wr32(c, (RW(29) + 108), RW(2));
wr32(c, (RW(29) + 124), RW(2));
rd128(c, (RW(29) + 96) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 116), RW(0));
wr32(c, (RW(29) + 120), RW(0));
wr128(c, (RW(29) + 112) & ~15u, &c->r[2]);
SET64(4, (s32)rd32(c, (RW(18) + 628)));
SET64(31, 0x1d2a1c); SET32(5, RW(29) + 112); MOD_F_0018CD20(c);
SET64(3, (s64)(s32)0x3f000000);
SET64(2, (s32)rd32(c, (RW(18) + 628)));
c->f[0].u = RW(3);
c->f[0].f = fpu(F(0) * F(20));
wr32(c, (RW(2) + 216), c->f[0].u);
SET64(5, (s32)rd32(c, (RW(18) + 628)));
SET64(31, 0x1d2a40); SET64(4, (s32)rd32(c, (RW(18) + 616))); MOD_F_002A2480(c);
SET64(25, (s32)rd32(c, (RW(18) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 172)));
{ u32 t = RW(25); SET64(31, 0x1d2a50); SET64(4, RD(18) + RD(0)); rt_call(c, t); }
wr32(c, (RW(18) + 632), RW(0));
wr16(c, (RW(18) + 636), (u16)RW(17));
SET64(31, rd64(c, (RW(29) + 80)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
MOD_F_001D2A80(c); return;
}

void MOD_F_001D2A80(Ctx *c) { /* func_001D2A80 */
ENTER(0x1d2a80);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, rd16(c, (RW(5) + 638)));
{ int t = RSD(16) < 0; SET64(17, RD(5) + RD(0)); if (t) goto L_001D2AB4; }
c->f[0].u = RW(16);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D2AD0;
L_001D2AB4:;
SET32(3, RW(16) >> 1);
SET64(2, RD(16) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D2AD0:;
SET64(3, (s64)(s32)0x42000000);
SET64(2, (s64)(s32)0x40490000);
c->f[0].u = RW(3);
c->f[1].f = fpu_div(F(1), F(0));
SET64(3, RD(2) | 0xfdb);
SET64(2, (s64)(s32)0x40000000);
c->f[0].u = RW(3);
c->f[1].f = fpu(F(0) * F(1));
c->f[0].u = RW(2);
SET64(31, 0x1d2b04); c->f[12].f = fpu(F(0) * F(1)); MOD_F_0011F6F0(c);
if (RSD(16) < 0) { SET32(3, RW(16) >> 1); goto L_001D2B18; }
c->f[1].u = RW(16);
c->f[2].f = (f32)(s32)c->f[1].u; goto L_001D2B30;
L_001D2B18:;
SET64(2, RD(16) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[1].u = RW(3);
c->f[2].f = (f32)(s32)c->f[1].u;
c->f[2].f = fpu(F(2) + F(2));
L_001D2B30:;
SET64(3, (s64)(s32)0x43400000);
SET64(2, (s64)(s32)0x40a00000);
c->f[1].u = RW(3);
c->f[2].f = fpu_div(F(2), F(1));
c->f[1].u = RW(2);
c->f[1].f = fpu(F(1) * F(2));
{ int t = RSD(16) < 0; c->f[20].f = fpu(F(1) * F(0)); if (t) goto L_001D2B64; }
c->f[0].u = RW(16);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D2B80;
L_001D2B64:;
SET32(3, RW(16) >> 1);
SET64(2, RD(16) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D2B80:;
SET64(3, (s64)(s32)0x42000000);
SET64(2, (s64)(s32)0x40490000);
c->f[0].u = RW(3);
c->f[1].f = fpu_div(F(1), F(0));
SET64(3, RD(2) | 0xfdb);
SET64(2, (s64)(s32)0x40000000);
c->f[0].u = RW(3);
c->f[1].f = fpu(F(0) * F(1));
c->f[0].u = RW(2);
SET64(31, 0x1d2bb4); c->f[12].f = fpu(F(0) * F(1)); MOD_F_0011F450(c);
SET64(2, rd16(c, (RW(17) + 638)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D2BCC; }
c->f[1].u = RW(2);
c->f[2].f = (f32)(s32)c->f[1].u; goto L_001D2BE4;
L_001D2BCC:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[1].u = RW(3);
c->f[2].f = (f32)(s32)c->f[1].u;
c->f[2].f = fpu(F(2) + F(2));
L_001D2BE4:;
SET64(2, (s64)(s32)0x43400000);
SET64(3, (s64)(s32)0x40a00000);
c->f[1].u = RW(2);
c->f[2].f = fpu_div(F(2), F(1));
SET64(2, (s64)(s32)0x3e990000);
SET64(2, RD(2) | 0x999a);
c->f[1].u = RW(3);
c->f[1].f = fpu(F(1) * F(2));
c->f[0].f = fpu(F(1) * F(0));
wr32(c, (RW(29) + 84), c->f[20].u);
c->f[1].u = RW(2);
{ int t = RSD(16) < 0; wr32(c, (RW(29) + 80), c->f[0].u); if (t) goto L_001D2C2C; }
c->f[0].u = RW(16);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_001D2C48;
L_001D2C2C:;
SET32(3, RW(16) >> 1);
SET64(2, RD(16) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_001D2C48:;
c->f[0].f = fpu(F(1) * F(0));
SET64(2, (s64)(s32)0x3f800000);
SET32(6, RW(17) + 240);
SET32(4, RW(29) + 96);
wr32(c, (RW(29) + 92), RW(2));
SET32(5, RW(29) + 80);
SET64(31, 0x1d2c68); wr32(c, (RW(29) + 88), c->f[0].u); MOD_F_002ACB10(c);
wr32(c, (RW(18) + 0), RW(0));
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(18) + 4), RW(0));
wr32(c, (RW(18) + 8), RW(0));
wr32(c, (RW(18) + 12), RW(3));
rd128(c, (RW(29) + 96) & ~15u, &c->r[3]);
wr128(c, (RW(18) + 0) & ~15u, &c->r[3]);
SET64(31, rd64(c, (RW(29) + 64)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
}

void MOD_F_001D2CA0(Ctx *c) { /* func_001D2CA0 */
ENTER(0x1d2ca0);
SET32(29, RW(29) + -192);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(16, RD(6) + RD(0));
SET64(31, 0x1d2cc8); SET32(4, RW(29) + 128); MOD_F_002ABDC0(c);
rd128(c, (RW(18) + 240) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 128) & ~15u, &c->r[2]);
rd128(c, (RW(18) + 256) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 144) & ~15u, &c->r[2]);
rd128(c, (RW(18) + 272) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 160) & ~15u, &c->r[2]);
rd128(c, (RW(18) + 288) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 176) & ~15u, &c->r[2]);
SET64(4, (s32)rd32(c, (RW(18) + 624)));
SET64(31, 0x1d2cf4); SET32(5, RW(29) + 128); MOD_F_0018B7C0(c);
SET64(31, 0x1d2cfc); SET32(4, RW(29) + 64); MOD_F_002ABDC0(c);
rd128(c, (RW(18) + 240) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[2]);
rd128(c, (RW(18) + 256) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[2]);
rd128(c, (RW(18) + 272) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[2]);
rd128(c, (RW(18) + 288) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[2]);
SET64(4, (s32)rd32(c, (RW(18) + 628)));
SET64(31, 0x1d2d28); SET32(5, RW(29) + 64); MOD_F_0018B3A0(c);
SET64(4, RD(18) + RD(0));
SET64(5, RD(17) + RD(0));
SET64(31, 0x1d2d38); SET64(6, RD(16) + RD(0)); MOD_F_001ED350(c);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 192); return;
}

void MOD_F_001D2D50(Ctx *c) { /* func_001D2D50 */
ENTER(0x1d2d50);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[0].u = rd32(c, (RW(4) + 632));
c->f[0].f = fpu(F(0) + F(12));
wr32(c, (RW(4) + 632), c->f[0].u);
SET64(2, rd16(c, (RW(4) + 638)));
SET64(1, RSD(2) < (s64)192);
{ int t = RD(1) == RD(0); SET64(17, RD(4) + RD(0)); if (t) goto L_001D3024; }
{ int t = RSD(2) < 0; c->f[2].u = rd32(c, (RW(17) + 632)); if (t) goto L_001D2D94; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D2DB0;
L_001D2D94:;
SET32(3, RW(2) >> 1);
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D2DB0:;
SET64(2, (s64)(s32)0x40400000);
c->f[0].u = RW(2);
c->f[0].f = fpu_div(F(1), F(0));
c->fcc = F(2) <= F(0);
if (c->fcc) { SET64(2, RD(0) + RD(0)); goto L_001D32E8; }
SET64(16, rd16(c, (RW(17) + 638)));
L_001D2DD8:;
if (RSD(16) < 0) { SET32(3, RW(16) >> 1); goto L_001D2DEC; }
c->f[0].u = RW(16);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D2E04;
L_001D2DEC:;
SET64(2, RD(16) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D2E04:;
SET64(3, (s64)(s32)0x42000000);
SET64(2, (s64)(s32)0x40490000);
c->f[0].u = RW(3);
c->f[1].f = fpu_div(F(1), F(0));
SET64(3, RD(2) | 0xfdb);
SET64(2, (s64)(s32)0x40000000);
c->f[0].u = RW(3);
c->f[1].f = fpu(F(0) * F(1));
c->f[0].u = RW(2);
SET64(31, 0x1d2e38); c->f[12].f = fpu(F(0) * F(1)); MOD_F_0011F6F0(c);
if (RSD(16) < 0) { SET32(3, RW(16) >> 1); goto L_001D2E4C; }
c->f[1].u = RW(16);
c->f[2].f = (f32)(s32)c->f[1].u; goto L_001D2E64;
L_001D2E4C:;
SET64(2, RD(16) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[1].u = RW(3);
c->f[2].f = (f32)(s32)c->f[1].u;
c->f[2].f = fpu(F(2) + F(2));
L_001D2E64:;
SET64(3, (s64)(s32)0x43400000);
SET64(2, (s64)(s32)0x40a00000);
c->f[1].u = RW(3);
c->f[2].f = fpu_div(F(2), F(1));
c->f[1].u = RW(2);
c->f[1].f = fpu(F(1) * F(2));
{ int t = RSD(16) < 0; c->f[20].f = fpu(F(1) * F(0)); if (t) goto L_001D2E98; }
c->f[0].u = RW(16);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D2EB4;
L_001D2E98:;
SET32(3, RW(16) >> 1);
SET64(2, RD(16) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D2EB4:;
SET64(3, (s64)(s32)0x42000000);
SET64(2, (s64)(s32)0x40490000);
c->f[0].u = RW(3);
c->f[1].f = fpu_div(F(1), F(0));
SET64(3, RD(2) | 0xfdb);
SET64(2, (s64)(s32)0x40000000);
c->f[0].u = RW(3);
c->f[1].f = fpu(F(0) * F(1));
c->f[0].u = RW(2);
SET64(31, 0x1d2ee8); c->f[12].f = fpu(F(0) * F(1)); MOD_F_0011F450(c);
SET64(2, rd16(c, (RW(17) + 638)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D2F00; }
c->f[1].u = RW(2);
c->f[2].f = (f32)(s32)c->f[1].u; goto L_001D2F18;
L_001D2F00:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[1].u = RW(3);
c->f[2].f = (f32)(s32)c->f[1].u;
c->f[2].f = fpu(F(2) + F(2));
L_001D2F18:;
SET64(2, (s64)(s32)0x43400000);
SET64(3, (s64)(s32)0x40a00000);
c->f[1].u = RW(2);
c->f[2].f = fpu_div(F(2), F(1));
SET64(2, (s64)(s32)0x3e990000);
SET64(2, RD(2) | 0x999a);
c->f[1].u = RW(3);
c->f[1].f = fpu(F(1) * F(2));
c->f[0].f = fpu(F(1) * F(0));
wr32(c, (RW(29) + 84), c->f[20].u);
c->f[1].u = RW(2);
{ int t = RSD(16) < 0; wr32(c, (RW(29) + 80), c->f[0].u); if (t) goto L_001D2F60; }
c->f[0].u = RW(16);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_001D2F7C;
L_001D2F60:;
SET32(3, RW(16) >> 1);
SET64(2, RD(16) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_001D2F7C:;
c->f[0].f = fpu(F(1) * F(0));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 92), RW(2));
wr32(c, (RW(29) + 88), c->f[0].u);
SET64(4, (s32)rd32(c, (RW(17) + 624)));
SET64(31, 0x1d2f98); SET32(5, RW(29) + 80); MOD_F_0018C340(c);
SET64(4, (s32)rd32(c, (RW(17) + 624)));
SET64(31, 0x1d2fa4); SET32(5, RW(0) + 1); MOD_F_0018C250(c);
SET64(4, (s32)rd32(c, (RW(17) + 628)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 68)));
{ u32 t = RW(25); SET64(31, 0x1d2fb8); SET32(5, RW(29) + 80); rt_call(c, t); }
SET64(2, rd16(c, (RW(17) + 638)));
SET32(2, RW(2) + 1);
wr16(c, (RW(17) + 638), (u16)RW(2));
SET64(2, rd16(c, (RW(17) + 638)));
{ int t = RSD(2) < 0; c->f[2].u = rd32(c, (RW(17) + 632)); if (t) goto L_001D2FDC; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D2FF8;
L_001D2FDC:;
SET32(3, RW(2) >> 1);
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D2FF8:;
SET64(2, (s64)(s32)0x40400000);
c->f[0].u = RW(2);
c->f[0].f = fpu_div(F(1), F(0));
c->fcc = F(2) <= F(0);
if (!c->fcc) { SET64(16, rd16(c, (RW(17) + 638))); { POLL(); goto L_001D2DD8; } }
 goto L_001D32E4;
L_001D3024:;
SET64(1, RSD(2) < (s64)382);
if (RD(1) == RD(0)) { SET32(2, RW(0) + 1); goto L_001D32E8; }
{ int t = RSD(2) < 0; c->f[2].u = rd32(c, (RW(17) + 632)); if (t) goto L_001D3044; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D3060;
L_001D3044:;
SET32(3, RW(2) >> 1);
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D3060:;
SET64(2, (s64)(s32)0x40400000);
c->f[0].u = RW(2);
c->f[0].f = fpu_div(F(1), F(0));
c->fcc = F(2) <= F(0);
{ int t = c->fcc;  if (t) goto L_001D32E4; }
SET64(16, rd16(c, (RW(17) + 638)));
L_001D3088:;
if (RSD(16) < 0) { SET32(3, RW(16) >> 1); goto L_001D309C; }
c->f[0].u = RW(16);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D30B4;
L_001D309C:;
SET64(2, RD(16) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D30B4:;
SET64(3, (s64)(s32)0x42000000);
SET64(2, (s64)(s32)0x40490000);
c->f[0].u = RW(3);
c->f[1].f = fpu_div(F(1), F(0));
SET64(3, RD(2) | 0xfdb);
SET64(2, (s64)(s32)0x40000000);
c->f[0].u = RW(3);
c->f[1].f = fpu(F(0) * F(1));
c->f[0].u = RW(2);
SET64(31, 0x1d30e8); c->f[12].f = fpu(F(0) * F(1)); MOD_F_0011F6F0(c);
if (RSD(16) < 0) { SET32(3, RW(16) >> 1); goto L_001D30FC; }
c->f[1].u = RW(16);
c->f[2].f = (f32)(s32)c->f[1].u; goto L_001D3114;
L_001D30FC:;
SET64(2, RD(16) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[1].u = RW(3);
c->f[2].f = (f32)(s32)c->f[1].u;
c->f[2].f = fpu(F(2) + F(2));
L_001D3114:;
SET64(3, (s64)(s32)0x43400000);
SET64(2, (s64)(s32)0x40a00000);
c->f[1].u = RW(3);
c->f[2].f = fpu_div(F(2), F(1));
c->f[1].u = RW(2);
c->f[1].f = fpu(F(1) * F(2));
{ int t = RSD(16) < 0; c->f[20].f = fpu(F(1) * F(0)); if (t) goto L_001D3148; }
c->f[0].u = RW(16);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D3164;
L_001D3148:;
SET32(3, RW(16) >> 1);
SET64(2, RD(16) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D3164:;
SET64(3, (s64)(s32)0x42000000);
SET64(2, (s64)(s32)0x40490000);
c->f[0].u = RW(3);
c->f[1].f = fpu_div(F(1), F(0));
SET64(3, RD(2) | 0xfdb);
SET64(2, (s64)(s32)0x40000000);
c->f[0].u = RW(3);
c->f[1].f = fpu(F(0) * F(1));
c->f[0].u = RW(2);
SET64(31, 0x1d3198); c->f[12].f = fpu(F(0) * F(1)); MOD_F_0011F450(c);
SET64(2, rd16(c, (RW(17) + 638)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D31B0; }
c->f[1].u = RW(2);
c->f[2].f = (f32)(s32)c->f[1].u; goto L_001D31C8;
L_001D31B0:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[1].u = RW(3);
c->f[2].f = (f32)(s32)c->f[1].u;
c->f[2].f = fpu(F(2) + F(2));
L_001D31C8:;
SET64(2, (s64)(s32)0x43400000);
SET64(3, (s64)(s32)0x40a00000);
c->f[1].u = RW(2);
c->f[2].f = fpu_div(F(2), F(1));
SET64(2, (s64)(s32)0x3e990000);
SET64(2, RD(2) | 0x999a);
c->f[1].u = RW(3);
c->f[1].f = fpu(F(1) * F(2));
c->f[0].f = fpu(F(1) * F(0));
wr32(c, (RW(29) + 68), c->f[20].u);
c->f[1].u = RW(2);
{ int t = RSD(16) < 0; wr32(c, (RW(29) + 64), c->f[0].u); if (t) goto L_001D3210; }
c->f[0].u = RW(16);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_001D322C;
L_001D3210:;
SET32(3, RW(16) >> 1);
SET64(2, RD(16) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_001D322C:;
c->f[0].f = fpu(F(1) * F(0));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 76), RW(2));
wr32(c, (RW(29) + 72), c->f[0].u);
SET64(4, (s32)rd32(c, (RW(17) + 624)));
SET64(31, 0x1d3248); SET32(5, RW(29) + 64); MOD_F_0018C340(c);
SET64(4, (s32)rd32(c, (RW(17) + 624)));
SET64(31, 0x1d3254); SET32(5, RW(0) + 1); MOD_F_0018C250(c);
SET64(4, (s32)rd32(c, (RW(17) + 624)));
SET64(31, 0x1d3260); SET64(5, RD(0) + RD(0)); MOD_F_0018C250(c);
SET64(4, (s32)rd32(c, (RW(17) + 624)));
SET64(31, 0x1d326c); SET64(5, RD(0) + RD(0)); MOD_F_0018C250(c);
SET64(4, (s32)rd32(c, (RW(17) + 628)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 68)));
{ u32 t = RW(25); SET64(31, 0x1d3280); SET32(5, RW(29) + 64); rt_call(c, t); }
SET64(2, rd16(c, (RW(17) + 638)));
SET32(2, RW(2) + 1);
wr16(c, (RW(17) + 638), (u16)RW(2));
SET64(2, rd16(c, (RW(17) + 638)));
{ int t = RSD(2) < 0; c->f[2].u = rd32(c, (RW(17) + 632)); if (t) goto L_001D32A4; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D32C0;
L_001D32A4:;
SET32(3, RW(2) >> 1);
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D32C0:;
SET64(2, (s64)(s32)0x40400000);
c->f[0].u = RW(2);
c->f[0].f = fpu_div(F(1), F(0));
c->fcc = F(2) <= F(0);
if (!c->fcc) { SET64(16, rd16(c, (RW(17) + 638))); { POLL(); goto L_001D3088; } }
L_001D32E4:;
SET64(2, RD(0) + RD(0));
L_001D32E8:;
SET64(31, rd64(c, (RW(29) + 48)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
}

void MOD_F_001D3300(Ctx *c) { /* func_001D3300 */
ENTER(0x1d3300);
SET32(29, RW(29) + -80);
SET64(2, (s64)(s32)0x3f800000);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
wr32(c, (RW(4) + 632), RW(0));
SET64(16, RD(6) + RD(0));
wr16(c, (RW(4) + 638), (u16)RW(0));
SET64(3, (s32)rd32(c, (RW(4) + 624)));
wr16(c, (RW(3) + 224), (u16)RW(0));
wr32(c, (RW(29) + 76), RW(2));
wr32(c, (RW(29) + 64), RW(0));
wr32(c, (RW(29) + 68), RW(0));
wr32(c, (RW(29) + 72), RW(0));
SET64(4, (s32)rd32(c, (RW(4) + 628)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 68)));
{ u32 t = RW(25); SET64(31, 0x1d3358); SET32(5, RW(29) + 64); rt_call(c, t); }
SET64(4, RD(18) + RD(0));
SET64(5, RD(17) + RD(0));
SET64(31, 0x1d3368); SET64(6, RD(16) + RD(0)); MOD_F_001ED4D0(c);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
}

void MOD_F_001D3380(Ctx *c) { /* func_001D3380 */
ENTER(0x1d3380);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(5, (s32)rd32(c, (RW(4) + 624)));
{ int t = RD(5) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_001D33C0; }
SET64(31, 0x1d33a0); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2430(c);
SET64(4, (s32)rd32(c, (RW(16) + 624)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 624), RW(0)); goto L_001D33C0; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x1d33bc); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 624), RW(0));
L_001D33C0:;
SET64(5, (s32)rd32(c, (RW(16) + 628)));
if (RD(5) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_001D33F8; }
SET64(31, 0x1d33d4); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2430(c);
SET64(4, (s32)rd32(c, (RW(16) + 628)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 628), RW(0)); goto L_001D33F4; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x1d33f0); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 628), RW(0));
L_001D33F4:;
SET64(4, RD(16) + RD(0));
L_001D33F8:;
SET64(31, 0x1d3400);  MOD_F_001ED6F0(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_001D3410(Ctx *c) { /* func_001D3410 */
ENTER(0x1d3410);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001D3464; }
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -10384);
SET32(2, RW(2) + -10344);
wr32(c, (RW(17) + 0), RW(3));
SET64(5, RD(0) + RD(0));
SET64(31, 0x1d344c); wr32(c, (RW(17) + 64), RW(2)); MOD_F_001917A0(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001D3468; }
SET64(31, 0x1d3464); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001D3464:;
SET64(2, RD(17) + RD(0));
L_001D3468:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001D3480(c); return;
}

void MOD_F_001D3480(Ctx *c) { /* func_001D3480 */
ENTER(0x1d3480);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x1d3498); SET64(16, RD(4) + RD(0)); MOD_F_001ED710(c);
SET64(31, 0x1d34a0); SET32(4, RW(0) + 240); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_001D34D0; }
SET64(4, RD(17) + RD(0));
SET64(31, 0x1d34b4); SET32(5, RW(0) + 193); MOD_F_0018D8D0(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -10272);
SET32(2, RW(2) + -10232);
wr32(c, (RW(17) + 0), RW(3));
wr32(c, (RW(17) + 64), RW(2));
wr16(c, (RW(17) + 224), (u16)RW(0));
L_001D34D0:;
SET64(4, RD(17) + RD(0));
SET64(31, 0x1d34dc); wr32(c, (RW(16) + 624), RW(17)); MOD_F_0018C3A0(c);
SET64(4, (s32)rd32(c, (RW(16) + 624)));
SET32(7, RW(0) + 32);
SET32(5, RW(0) + 176);
SET64(6, RD(0) + RD(0));
SET64(31, 0x1d34f4); SET64(8, RD(7) + RD(0)); MOD_F_0018D4D0(c);
SET64(2, (s32)rd32(c, (RW(16) + 624)));
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 48), RW(3));
wr32(c, (RW(29) + 52), RW(3));
wr32(c, (RW(2) + 216), RW(3));
wr32(c, (RW(29) + 56), RW(3));
wr32(c, (RW(29) + 60), RW(3));
rd128(c, (RW(29) + 48) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 76), RW(3));
wr32(c, (RW(29) + 64), RW(0));
wr32(c, (RW(29) + 68), RW(0));
wr32(c, (RW(29) + 72), RW(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[2]);
SET64(4, (s32)rd32(c, (RW(16) + 624)));
SET64(31, 0x1d3534); SET32(5, RW(29) + 64); MOD_F_0018CD20(c);
SET64(5, (s32)rd32(c, (RW(16) + 624)));
SET64(31, 0x1d3540); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2480(c);
SET64(31, 0x1d3548); SET32(4, RW(0) + 496); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_001D3570; }
SET64(31, 0x1d3558); SET64(4, RD(17) + RD(0)); MOD_F_00191840(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -10384);
SET32(2, RW(2) + -10344);
wr32(c, (RW(17) + 0), RW(3));
wr32(c, (RW(17) + 64), RW(2));
L_001D3570:;
wr32(c, (RW(16) + 628), RW(17));
SET64(25, (s32)rd32(c, (RW(17) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 60)));
{ u32 t = RW(25); SET64(31, 0x1d3584); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 628)));
SET64(2, (s64)(s32)0x40000000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 72)));
{ u32 t = RW(25); SET64(31, 0x1d35a0); c->f[13].u = c->f[12].u; rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 628)));
SET32(7, RW(0) + 32);
SET32(5, RW(0) + 176);
SET64(6, RD(0) + RD(0));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1d35c0); SET64(8, RD(7) + RD(0)); rt_call(c, t); }
SET64(5, (s32)rd32(c, (RW(16) + 628)));
SET64(31, 0x1d35cc); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2480(c);
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 172)));
{ u32 t = RW(25); SET64(31, 0x1d35dc); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
wr32(c, (RW(16) + 632), RW(0));
SET32(3, RW(0) + 192);
wr16(c, (RW(16) + 636), (u16)RW(3));
wr16(c, (RW(16) + 638), (u16)RW(0));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
}

void MOD_F_001D3600(Ctx *c) { /* func_001D3600 */
ENTER(0x1d3600);
SET32(29, RW(29) + -208);
SET64(2, (s64)(s32)0x3f800000);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 192), RW(0));
wr32(c, (RW(29) + 0), c->f[20].u);
wr32(c, (RW(29) + 204), RW(2));
SET64(16, (s32)rd32(c, (RW(4) + 672)));
c->f[21].u = c->f[12].u;
wr32(c, (RW(29) + 196), RW(0));
{ int t = RD(16) == RD(0); wr32(c, (RW(29) + 200), RW(0)); if (t) goto L_001D3670; }
SET64(31, 0x1d364c); SET32(4, RW(29) + 96); MOD_F_002ABDC0(c);
rd128(c, (RW(16) + 64) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 80) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 96) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 128) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 112) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 144) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 192) & ~15u, &c->r[2]);
L_001D3670:;
c->f[20].u = rd32(c, (RW(19) + 632));
c->f[0].u = RW(0);
c->fcc = F(20) < F(0);
if (!c->fcc) { c->f[0].f = fpu(F(20) + F(21)); goto L_001D36F4; }
c->f[1].u = rd32(c, (RW(19) + 688));
c->f[0].u = rd32(c, (RW(29) + 192));
c->fcc = F(1) == F(0);
if (!c->fcc) { SET64(2, RD(0) + RD(0)); goto L_001D36D0; }
c->f[1].u = rd32(c, (RW(19) + 692));
c->f[0].u = rd32(c, (RW(29) + 196));
c->fcc = F(1) == F(0);
{ int t = !c->fcc;  if (t) goto L_001D36CC; }
c->f[1].u = rd32(c, (RW(19) + 696));
c->f[0].u = rd32(c, (RW(29) + 200));
c->fcc = F(1) == F(0);
{ int t = !c->fcc;  if (t) goto L_001D36CC; }
SET64(2, RD(0) + (s64)1); goto L_001D36D0;
L_001D36CC:;
SET64(2, RD(0) + RD(0));
L_001D36D0:;
SET64(2, RD(2) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_001D3874; }
rd128(c, (RW(29) + 192) & ~15u, &c->r[2]);
wr128(c, (RW(19) + 688) & ~15u, &c->r[2]);
wr32(c, (RW(19) + 632), RW(0));
SET64(2, RD(0) + RD(0));
 goto L_001D3874;
L_001D36F4:;
wr32(c, (RW(19) + 632), c->f[0].u); goto L_001D37C8;
L_001D36FC:;
SET64(2, (s64)(s32)0x41f00000);
SET64(3, (s64)(s32)0x3f800000);
SET32(5, RW(29) + 176);
c->f[4].f = fpu_div(F(3), F(21));
c->f[3].u = RW(3);
c->f[7].f = fpu(F(3) - F(4));
c->f[2].u = rd32(c, (RW(29) + 192));
c->f[4].u = rd32(c, (RW(19) + 688));
c->f[1].u = rd32(c, (RW(29) + 196));
c->f[5].u = rd32(c, (RW(19) + 692));
c->f[3].f = fpu(F(2) - F(4));
c->f[6].u = rd32(c, (RW(19) + 696));
c->f[0].u = rd32(c, (RW(29) + 200));
c->f[2].u = RW(0);
c->facc = fpu(F(2) + F(4));
wr32(c, (RW(29) + 188), RW(3));
c->f[3].f = fpu(c->facc + F(7) * F(3));
c->f[1].f = fpu(F(1) - F(5));
c->facc = fpu(F(2) + F(5));
c->f[1].f = fpu(c->facc + F(7) * F(1));
c->f[0].f = fpu(F(0) - F(6));
c->facc = fpu(F(2) + F(6));
c->f[0].f = fpu(c->facc + F(7) * F(0));
wr32(c, (RW(29) + 176), c->f[3].u);
wr32(c, (RW(29) + 180), c->f[1].u);
wr32(c, (RW(29) + 184), c->f[0].u);
SET64(4, rd16(c, (RW(19) + 654)));
c->f[13].u = RW(2);
SET64(2, (s32)rd32(c, (RW(19) + 624)));
c->f[12].u = rd32(c, (RW(19) + 632));
SET32(3, RW(4) << 1);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 4);
SET64(31, 0x1d3790); SET32(4, RW(2) + RW(3)); MOD_F_001C9FD0(c);
SET64(2, rd16(c, (RW(19) + 654)));
SET32(2, RW(2) + 1);
wr16(c, (RW(19) + 654), (u16)RW(2));
SET64(3, rd16(c, (RW(19) + 654)));
SET64(2, rd16(c, (RW(19) + 652)));
SET64(2, RSD(3) < RSD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_001D37B8; }
wr16(c, (RW(19) + 654), (u16)RW(0));
L_001D37B8:;
c->f[1].u = rd32(c, (RW(19) + 636));
c->f[0].u = rd32(c, (RW(19) + 632));
c->f[0].f = fpu(F(0) - F(1));
wr32(c, (RW(19) + 632), c->f[0].u);
L_001D37C8:;
c->f[1].u = rd32(c, (RW(19) + 632));
c->f[0].u = rd32(c, (RW(19) + 636));
c->fcc = F(1) < F(0);
{ int t = !c->fcc; SET32(2, RW(0) + 1); if (t) goto L_001D37E0; }
SET64(2, RD(0) + RD(0));
L_001D37E0:;
SET64(2, RD(2) ^ 0x1);
{ int t = RD(2) != RD(0);  if (t) goto L_001D37F8; }
SET64(2, rd8(c, (RW(19) + 656)));
if (RD(2) != RD(0)) { c->f[3].f = fpu(F(1) - F(20)); { POLL(); goto L_001D36FC; } }
L_001D37F8:;
rd128(c, (RW(29) + 192) & ~15u, &c->r[2]);
SET64(17, RD(0) + RD(0));
wr128(c, (RW(19) + 688) & ~15u, &c->r[2]);
SET64(3, rd8(c, (RW(19) + 656)));
SET64(2, rd16(c, (RW(19) + 652)));
SET64(3, RD(0) < RD(3));
SET64(3, RD(3) ^ 0x1);
{ int t = RSD(2) <= 0; SET64(18, RD(3) & 0xff); if (t) goto L_001D3870; }
SET64(16, RD(0) + RD(0));
L_001D3820:;
SET64(2, (s32)rd32(c, (RW(19) + 624)));
c->f[13].u = rd32(c, (RW(19) + 644));
SET64(5, (s32)rd32(c, (RW(19) + 628)));
c->f[12].u = c->f[21].u;
SET64(6, RD(17) + RD(0));
SET64(31, 0x1d383c); SET32(4, RW(2) + RW(16)); MOD_F_001C9D00(c);
SET64(2, (s32)rd32(c, (RW(19) + 624)));
SET32(2, RW(2) + RW(16));
SET64(2, rd8(c, (RW(2) + 36)));
{ int t = RD(2) == RD(0);  if (t) goto L_001D3858; }
SET64(18, RD(0) + RD(0));
L_001D3858:;
SET64(2, rd16(c, (RW(19) + 652)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 48); if (t) { POLL(); goto L_001D3820; } }
L_001D3870:;
SET64(2, RD(18) + RD(0));
L_001D3874:;
SET64(31, rd64(c, (RW(29) + 80)));
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 208); return;
MOD_F_001D38A0(c); return;
}

void MOD_F_001D38A0(Ctx *c) { /* func_001D38A0 */
ENTER(0x1d38a0);
SET32(29, RW(29) + -176);
SET32(2, RW(0) + 1);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr8(c, (RW(4) + 656), (u8)RW(2));
wr32(c, (RW(4) + 632), RW(0));
wr16(c, (RW(4) + 654), (u16)RW(0));
SET64(2, rd16(c, (RW(4) + 652)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001D3920; }
SET64(16, RD(0) + RD(0));
L_001D38E8:;
SET64(2, (s32)rd32(c, (RW(20) + 624)));
SET64(5, RD(17) + RD(0));
SET32(6, RW(28) + -31968);
SET32(2, RW(2) + RW(16));
wr8(c, (RW(2) + 36), (u8)RW(0));
SET64(2, (s32)rd32(c, (RW(20) + 628)));
SET64(31, 0x1d3908); SET32(4, RW(2) + 112); MOD_F_002B83C0(c);
SET64(2, rd16(c, (RW(20) + 652)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 48); if (t) { POLL(); goto L_001D38E8; } }
L_001D3920:;
SET64(5, RD(19) + RD(0));
SET64(4, RD(20) + RD(0));
SET64(31, 0x1d3930); SET64(6, RD(0) + RD(0)); MOD_F_001EBB00(c);
SET32(4, RW(29) + 96);
wr32(c, (RW(20) + 672), RW(18));
SET64(31, 0x1d3940); SET32(16, RW(18) + 64); MOD_F_002ABDC0(c);
rd128(c, (RW(16) + 0) & ~15u, &c->r[4]);
SET64(3, (s64)(s32)0xc2c60000);
wr128(c, (RW(29) + 96) & ~15u, &c->r[4]);
rd128(c, (RW(16) + 16) & ~15u, &c->r[4]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[4]);
rd128(c, (RW(16) + 32) & ~15u, &c->r[4]);
wr128(c, (RW(29) + 128) & ~15u, &c->r[4]);
rd128(c, (RW(16) + 48) & ~15u, &c->r[4]);
wr128(c, (RW(29) + 144) & ~15u, &c->r[4]);
wr128(c, (RW(20) + 688) & ~15u, &c->r[4]);
wr32(c, (RW(20) + 632), RW(3));
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 176); return;
MOD_F_001D3990(c); return;
}

void MOD_F_001D3990(Ctx *c) { /* func_001D3990 */
ENTER(0x1d3990);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x1d39a0);  MOD_F_001C93E0(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_001D39B0(c); return;
}

void MOD_F_001D39B0(Ctx *c) { /* func_001D39B0 */
ENTER(0x1d39b0);
SET32(29, RW(29) + -80);
SET64(3, (s64)(s32)0x3f000000);
wr64(c, (RW(29) + 48), RD(31));
SET64(2, (s64)(s32)0x3f1f0000);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(5, RD(3) | 0x8000);
SET64(3, RD(2) | 0x8000);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s64)(s32)0x41200000);
c->f[12].u = RW(2);
wr32(c, (RW(29) + 72), RW(3));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 76), RW(3));
c->f[13].u = RW(2);
SET64(3, (s64)(s32)0x3e990000);
SET64(2, (s64)(s32)0x42700000);
SET64(3, RD(3) | 0x999a);
wr32(c, (RW(29) + 64), RW(5));
SET64(18, RD(4) + RD(0));
wr32(c, (RW(29) + 68), RW(5));
c->f[14].u = RW(3);
SET32(5, RW(0) + 128);
c->f[15].u = RW(2);
SET64(31, 0x1d3a18); SET32(6, RW(29) + 64); MOD_F_001C9950(c);
SET64(2, rd16(c, (RW(18) + 652)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001D3AB8; }
SET64(16, RD(0) + RD(0));
L_001D3A28:;
SET64(31, 0x1d3a30);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D3A44; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D3A5C;
L_001D3A44:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D3A5C:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3e4c0000);
c->f[0].u = RW(3);
SET64(4, RD(2) | 0xcccc);
c->f[3].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x3f4c0000);
SET64(3, RD(2) | 0xcccd);
SET32(17, RW(17) + 1);
SET64(2, (s32)rd32(c, (RW(18) + 624)));
SET32(2, RW(2) + RW(16));
c->f[1].u = RW(3);
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(1));
c->f[2].u = RW(4);
c->f[0].u = rd32(c, (RW(18) + 640));
c->f[1].f = fpu(c->facc + F(2) * F(3));
c->f[0].f = fpu(F(0) * F(1));
wr32(c, (RW(2) + 32), c->f[0].u);
SET64(2, rd16(c, (RW(18) + 652)));
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 48); if (t) { POLL(); goto L_001D3A28; } }
L_001D3AB8:;
SET64(31, 0x1d3ac0); SET64(4, RD(18) + RD(0)); MOD_F_001EA4A0(c);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_001D3AE0(c); return;
}

void MOD_F_001D3AE0(Ctx *c) { /* func_001D3AE0 */
ENTER(0x1d3ae0);
SET32(29, RW(29) + -112);
SET64(2, (s64)(s32)0x43700000);
wr64(c, (RW(29) + 80), RD(31));
c->f[0].u = RW(2);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[1].u = rd32(c, (RW(4) + 656));
c->f[20].u = c->f[12].u;
c->f[1].f = fpu(F(1) + F(20));
c->fcc = F(1) < F(0);
{ int t = c->fcc; wr32(c, (RW(4) + 656), c->f[1].u); if (t) goto L_001D3B2C; }
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(19) + 656), c->f[0].u);
L_001D3B2C:;
SET64(31, 0x1d3b34);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D3B48; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D3B60;
L_001D3B48:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D3B60:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x40c90000);
c->f[0].u = RW(3);
SET64(2, RD(2) | 0xfdb);
c->f[2].f = fpu_div(F(1), F(0));
c->f[0].u = RW(0);
c->f[1].u = RW(2);
c->facc = fpu(F(0) + F(0));
c->f[21].f = fpu(c->facc + F(1) * F(2));
SET64(31, 0x1d3b90); c->f[12].u = c->f[21].u; MOD_F_0011F6F0(c);
c->f[1].u = rd32(c, (RW(19) + 664));
c->f[12].u = c->f[21].u;
SET64(31, 0x1d3ba0); c->f[21].f = fpu(F(1) * F(0)); MOD_F_0011F450(c);
c->f[1].u = rd32(c, (RW(19) + 664));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 104), c->f[21].u);
wr32(c, (RW(29) + 100), RW(0));
wr32(c, (RW(29) + 108), RW(2));
c->f[0].f = fpu(F(1) * F(0));
wr32(c, (RW(29) + 96), c->f[0].u);
rd128(c, (RW(29) + 96) & ~15u, &c->r[2]);
wr128(c, (RW(19) + 672) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(19) + 632));
c->f[0].f = fpu(F(0) + F(20));
wr32(c, (RW(19) + 632), c->f[0].u); goto L_001D3C88;
L_001D3BD4:;
SET32(2, RW(0) + 1);
SET64(3, (s32)rd32(c, (RW(19) + 624)));
SET32(4, RW(4) << 5);
SET32(16, RW(3) + RW(4));
wr8(c, (RW(16) + 24), (u8)RW(2));
wr32(c, (RW(16) + 20), c->f[1].u);
rd128(c, (RW(19) + 672) & ~15u, &c->r[2]);
SET64(31, 0x1d3bf8); wr128(c, (RW(16) + 0) & ~15u, &c->r[2]); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D3C0C; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D3C24;
L_001D3C0C:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D3C24:;
SET64(2, (s64)(s32)0x4f800000);
SET64(3, (s64)(s32)0x41a00000);
c->f[0].u = RW(2);
c->f[3].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x42700000);
c->f[1].u = RW(2);
c->f[0].u = RW(0);
c->f[2].u = RW(3);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(2) * F(3));
wr32(c, (RW(16) + 16), c->f[0].u);
SET64(2, rd16(c, (RW(19) + 650)));
SET32(2, RW(2) + 1);
wr16(c, (RW(19) + 650), (u16)RW(2));
SET64(3, rd16(c, (RW(19) + 650)));
SET64(2, rd16(c, (RW(19) + 648)));
SET64(2, RSD(3) < RSD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_001D3C78; }
wr16(c, (RW(19) + 650), (u16)RW(0));
L_001D3C78:;
c->f[1].u = rd32(c, (RW(19) + 636));
c->f[0].u = rd32(c, (RW(19) + 632));
c->f[0].f = fpu(F(0) - F(1));
wr32(c, (RW(19) + 632), c->f[0].u);
L_001D3C88:;
c->f[1].u = rd32(c, (RW(19) + 632));
c->f[0].u = rd32(c, (RW(19) + 636));
c->fcc = F(1) < F(0);
{ int t = !c->fcc; SET32(2, RW(0) + 1); if (t) goto L_001D3CA0; }
SET64(2, RD(0) + RD(0));
L_001D3CA0:;
SET64(2, RD(2) ^ 0x1);
{ int t = RD(2) != RD(0);  if (t) goto L_001D3CB8; }
SET64(2, rd8(c, (RW(19) + 652)));
if (RD(2) != RD(0)) { SET64(4, rd16(c, (RW(19) + 650))); { POLL(); goto L_001D3BD4; } }
L_001D3CB8:;
SET64(2, rd16(c, (RW(19) + 648)));
SET64(18, RD(0) + (s64)1);
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001D3D20; }
SET64(16, RD(0) + RD(0));
L_001D3CCC:;
SET64(2, (s32)rd32(c, (RW(19) + 624)));
c->f[13].u = rd32(c, (RW(19) + 644));
SET64(5, (s32)rd32(c, (RW(19) + 628)));
c->f[14].u = rd32(c, (RW(19) + 640));
c->f[12].u = c->f[20].u;
SET64(6, RD(17) + RD(0));
SET64(31, 0x1d3cec); SET32(4, RW(2) + RW(16)); MOD_F_001D46B0(c);
SET64(2, (s32)rd32(c, (RW(19) + 624)));
SET32(2, RW(2) + RW(16));
SET64(2, rd8(c, (RW(2) + 24)));
{ int t = RD(2) == RD(0);  if (t) goto L_001D3D08; }
SET64(18, RD(0) + RD(0));
L_001D3D08:;
SET64(2, rd16(c, (RW(19) + 648)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 32); if (t) { POLL(); goto L_001D3CCC; } }
L_001D3D20:;
SET64(2, RD(18) + RD(0));
SET64(31, rd64(c, (RW(29) + 80)));
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_001D3D50(c); return;
}

void MOD_F_001D3D50(Ctx *c) { /* func_001D3D50 */
ENTER(0x1d3d50);
SET32(29, RW(29) + -128);
SET64(2, (s64)(s32)0x3f800000);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr32(c, (RW(29) + 108), RW(2));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(2, RW(0) + 1);
wr32(c, (RW(29) + 96), RW(0));
wr32(c, (RW(29) + 100), RW(0));
wr32(c, (RW(29) + 104), RW(0));
rd128(c, (RW(29) + 96) & ~15u, &c->r[3]);
wr32(c, (RW(4) + 656), RW(0));
wr128(c, (RW(20) + 672) & ~15u, &c->r[3]);
wr8(c, (RW(4) + 652), (u8)RW(2));
wr32(c, (RW(4) + 632), RW(0));
wr16(c, (RW(4) + 650), (u16)RW(0));
SET64(2, rd16(c, (RW(4) + 648)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001D3E18; }
SET64(16, RD(0) + RD(0));
L_001D3DB8:;
SET64(3, (s32)rd32(c, (RW(20) + 624)));
SET32(2, RW(0) + 128);
SET64(5, RD(17) + RD(0));
SET32(6, RW(29) + 124);
SET32(3, RW(3) + RW(16));
wr8(c, (RW(3) + 24), (u8)RW(0));
wr8(c, (RW(29) + 124), (u8)RW(2));
wr8(c, (RW(29) + 125), (u8)RW(2));
wr8(c, (RW(29) + 126), (u8)RW(2));
wr8(c, (RW(29) + 127), (u8)RW(0));
SET64(2, (s32)rd32(c, (RW(20) + 628)));
SET64(31, 0x1d3dec); SET32(4, RW(2) + 112); MOD_F_002B8720(c);
SET64(2, (s32)rd32(c, (RW(20) + 628)));
SET64(5, RD(17) + RD(0));
SET32(6, RW(28) + -31980);
SET64(31, 0x1d3e00); SET32(4, RW(2) + 112); MOD_F_002B83C0(c);
SET64(2, rd16(c, (RW(20) + 648)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 32); if (t) { POLL(); goto L_001D3DB8; } }
L_001D3E18:;
SET64(4, RD(20) + RD(0));
SET64(5, RD(19) + RD(0));
SET64(31, 0x1d3e28); SET64(6, RD(18) + RD(0)); MOD_F_001EBB00(c);
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
MOD_F_001D3E50(c); return;
}

void MOD_F_001D3E50(Ctx *c) { /* func_001D3E50 */
ENTER(0x1d3e50);
SET32(29, RW(29) + -64);
SET64(2, (s64)(s32)0x3f310000);
wr64(c, (RW(29) + 32), RD(31));
SET64(3, (s64)(s32)0x3f490000);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(5, RW(0) + 64);
wr32(c, (RW(29) + 4), c->f[21].u);
SET64(16, RD(4) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
wr32(c, (RW(29) + 48), RW(2));
c->f[21].u = c->f[12].u;
SET64(2, (s64)(s32)0x3f4f0000);
wr32(c, (RW(29) + 52), RW(3));
SET64(3, (s64)(s32)0x3f670000);
wr32(c, (RW(29) + 56), RW(2));
SET64(2, (s64)(s32)0x40a00000);
wr32(c, (RW(29) + 60), RW(3));
c->f[12].u = RW(2);
SET64(3, (s64)(s32)0x3dcc0000);
SET64(2, (s64)(s32)0x40000000);
SET64(3, RD(3) | 0xcccd);
c->f[20].u = c->f[13].u;
c->f[13].u = RW(3);
c->f[14].u = RW(2);
SET64(31, 0x1d3eb8); SET32(6, RW(29) + 48); MOD_F_001D4A70(c);
wr32(c, (RW(16) + 660), c->f[21].u);
wr32(c, (RW(16) + 664), c->f[20].u);
SET64(31, rd64(c, (RW(29) + 32)));
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 64); return;
MOD_F_001D3EE0(c); return;
}

void MOD_F_001D3EE0(Ctx *c) { /* func_001D3EE0 */
ENTER(0x1d3ee0);
SET32(29, RW(29) + -160);
SET64(2, (s64)(s32)0x41700000);
wr64(c, (RW(29) + 112), RD(31));
c->f[6].u = RW(2);
wr128(c, (RW(29) + 96) & ~15u, &c->r[19]);
SET64(2, (s64)(s32)0xc1700000);
wr128(c, (RW(29) + 80) & ~15u, &c->r[18]);
c->f[2].u = RW(2);
wr128(c, (RW(29) + 64) & ~15u, &c->r[17]);
c->f[4].u = RW(0);
wr128(c, (RW(29) + 48) & ~15u, &c->r[16]);
SET64(2, (s64)(s32)0x40e00000);
wr32(c, (RW(29) + 32), c->f[28].u);
SET64(19, RD(4) + RD(0));
wr32(c, (RW(29) + 28), c->f[27].u);
wr32(c, (RW(29) + 24), c->f[26].u);
wr32(c, (RW(29) + 20), c->f[25].u);
wr32(c, (RW(29) + 16), c->f[24].u);
wr32(c, (RW(29) + 12), c->f[23].u);
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[3].u = rd32(c, (RW(4) + 656));
c->f[28].u = c->f[12].u;
c->f[0].u = RW(2);
c->f[3].f = fpu(F(3) + F(28));
SET64(2, (s64)(s32)0x40a00000);
wr32(c, (RW(4) + 656), c->f[3].u);
c->f[5].u = rd32(c, (RW(4) + 656));
c->f[1].u = RW(2);
SET64(2, (s64)(s32)0x3f800000);
c->f[5].f = fpu_div(F(5), F(6));
wr32(c, (RW(29) + 140), RW(2));
c->f[5].f = fpu(F(5) * F(5));
c->f[3].f = fpu(F(4) - F(4));
c->facc = fpu(F(4) + F(4));
c->f[3].f = fpu(c->facc + F(5) * F(3));
c->f[2].f = fpu(F(2) - F(4));
c->facc = fpu(F(4) + F(4));
c->f[2].f = fpu(c->facc + F(5) * F(2));
c->f[0].f = fpu(F(0) - F(1));
c->facc = fpu(F(4) + F(1));
c->f[0].f = fpu(c->facc + F(5) * F(0));
wr32(c, (RW(29) + 128), c->f[3].u);
wr32(c, (RW(29) + 132), c->f[2].u);
wr32(c, (RW(29) + 136), c->f[0].u);
rd128(c, (RW(29) + 128) & ~15u, &c->r[2]);
wr128(c, (RW(19) + 672) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(4) + 632));
c->f[0].f = fpu(F(0) + F(28));
wr32(c, (RW(4) + 632), c->f[0].u); goto L_001D41A0;
L_001D3FB0:;
SET64(31, 0x1d3fb8); c->f[27].u = c->f[22].u ^ 0x80000000u; MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D3FCC; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D3FE4;
L_001D3FCC:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D3FE4:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[24].f = fpu_div(F(1), F(0));
c->f[21].u = rd32(c, (RW(19) + 640));
SET64(31, 0x1d4004); c->f[26].u = c->f[21].u ^ 0x80000000u; MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D4018; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D4030;
L_001D4018:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D4030:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[23].f = fpu_div(F(1), F(0));
c->f[20].u = rd32(c, (RW(19) + 640));
SET64(31, 0x1d4050); c->f[25].u = c->f[20].u ^ 0x80000000u; MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D4064; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D407C;
L_001D4064:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D407C:;
SET64(5, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(5);
SET64(4, rd16(c, (RW(19) + 650)));
c->f[4].f = fpu_div(F(1), F(0));
wr32(c, (RW(29) + 156), RW(2));
SET64(2, (s32)rd32(c, (RW(19) + 624)));
SET32(3, RW(0) + 1);
SET32(4, RW(4) << 5);
SET32(16, RW(2) + RW(4));
c->f[2].u = RW(0);
c->f[3].f = fpu(F(22) - F(27));
c->facc = fpu(F(2) + F(27));
c->f[5].f = fpu(c->facc + F(3) * F(24));
c->f[1].f = fpu(F(21) - F(26));
c->facc = fpu(F(2) + F(26));
c->f[3].f = fpu(c->facc + F(1) * F(23));
c->facc = fpu(F(2) + F(25));
c->f[0].f = fpu(F(20) - F(25));
c->f[1].f = fpu(c->facc + F(0) * F(4));
c->f[0].u = rd32(c, (RW(19) + 672));
c->f[4].u = rd32(c, (RW(19) + 680));
c->f[2].u = rd32(c, (RW(19) + 676));
c->f[0].f = fpu(F(0) + F(1));
c->f[4].f = fpu(F(4) + F(5));
c->f[2].f = fpu(F(2) + F(3));
wr32(c, (RW(29) + 144), c->f[0].u);
c->f[0].u = rd32(c, (RW(19) + 632));
wr32(c, (RW(29) + 152), c->f[4].u);
wr32(c, (RW(29) + 148), c->f[2].u);
wr8(c, (RW(16) + 24), (u8)RW(3));
rd128(c, (RW(29) + 144) & ~15u, &c->r[2]);
wr32(c, (RW(16) + 20), c->f[0].u);
SET64(31, 0x1d4108); wr128(c, (RW(16) + 0) & ~15u, &c->r[2]); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D411C; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D4134;
L_001D411C:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D4134:;
SET64(2, (s64)(s32)0x4f800000);
SET64(3, (s64)(s32)0x41a00000);
c->f[0].u = RW(2);
c->f[3].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x42700000);
c->f[1].u = RW(2);
c->f[0].u = RW(0);
c->f[2].u = RW(3);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(2) * F(3));
wr32(c, (RW(16) + 16), c->f[0].u);
SET64(2, rd16(c, (RW(19) + 650)));
SET32(2, RW(2) + 1);
wr16(c, (RW(19) + 650), (u16)RW(2));
SET64(3, rd16(c, (RW(19) + 650)));
SET64(2, rd16(c, (RW(19) + 648)));
SET64(2, RSD(3) < RSD(2));
if (RD(2) != RD(0)) { c->f[1].u = rd32(c, (RW(19) + 636)); goto L_001D4190; }
wr16(c, (RW(19) + 650), (u16)RW(0));
wr8(c, (RW(19) + 652), (u8)RW(0)); goto L_001D41D0;
L_001D4190:;
c->f[0].u = rd32(c, (RW(19) + 632));
c->f[0].f = fpu(F(0) - F(1));
wr32(c, (RW(19) + 632), c->f[0].u);
L_001D41A0:;
c->f[1].u = rd32(c, (RW(19) + 632));
c->f[0].u = rd32(c, (RW(19) + 636));
c->fcc = F(1) < F(0);
{ int t = !c->fcc; SET32(2, RW(0) + 1); if (t) goto L_001D41B8; }
SET64(2, RD(0) + RD(0));
L_001D41B8:;
SET64(2, RD(2) ^ 0x1);
{ int t = RD(2) != RD(0);  if (t) goto L_001D41D0; }
SET64(2, rd8(c, (RW(19) + 652)));
if (RD(2) != RD(0)) { c->f[22].u = rd32(c, (RW(19) + 640)); { POLL(); goto L_001D3FB0; } }
L_001D41D0:;
SET64(3, rd8(c, (RW(19) + 652)));
SET64(2, rd16(c, (RW(19) + 648)));
SET64(17, RD(0) + RD(0));
SET64(3, RD(0) < RD(3));
SET64(3, RD(3) ^ 0x1);
{ int t = RSD(2) <= 0; SET64(18, RD(3) & 0xff); if (t) goto L_001D4240; }
SET64(16, RD(0) + RD(0));
L_001D41F0:;
SET64(2, (s32)rd32(c, (RW(19) + 624)));
c->f[13].u = rd32(c, (RW(19) + 644));
SET64(5, (s32)rd32(c, (RW(19) + 628)));
c->f[14].u = rd32(c, (RW(19) + 640));
c->f[12].u = c->f[28].u;
SET64(6, RD(17) + RD(0));
SET64(31, 0x1d4210); SET32(4, RW(2) + RW(16)); MOD_F_001D46B0(c);
SET64(2, (s32)rd32(c, (RW(19) + 624)));
SET32(2, RW(2) + RW(16));
SET64(2, rd8(c, (RW(2) + 24)));
{ int t = RD(2) == RD(0);  if (t) goto L_001D4228; }
SET64(18, RD(0) + RD(0));
L_001D4228:;
SET64(2, rd16(c, (RW(19) + 648)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 32); if (t) { POLL(); goto L_001D41F0; } }
L_001D4240:;
SET64(2, RD(18) + RD(0));
SET64(31, rd64(c, (RW(29) + 112)));
c->f[28].u = rd32(c, (RW(29) + 32));
rd128(c, (RW(29) + 96) & ~15u, &c->r[19]);
c->f[27].u = rd32(c, (RW(29) + 28));
rd128(c, (RW(29) + 80) & ~15u, &c->r[18]);
c->f[26].u = rd32(c, (RW(29) + 24));
rd128(c, (RW(29) + 64) & ~15u, &c->r[17]);
c->f[25].u = rd32(c, (RW(29) + 20));
rd128(c, (RW(29) + 48) & ~15u, &c->r[16]);
c->f[24].u = rd32(c, (RW(29) + 16));
c->f[23].u = rd32(c, (RW(29) + 12));
c->f[22].u = rd32(c, (RW(29) + 8));
c->f[21].u = rd32(c, (RW(29) + 4));
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 160); return;
MOD_F_001D4290(c); return;
}

void MOD_F_001D4290(Ctx *c) { /* func_001D4290 */
ENTER(0x1d4290);
SET32(29, RW(29) + -128);
SET64(2, (s64)(s32)0x3f800000);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr32(c, (RW(29) + 108), RW(2));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(2, RW(0) + 1);
wr32(c, (RW(29) + 96), RW(0));
wr32(c, (RW(29) + 100), RW(0));
wr32(c, (RW(29) + 104), RW(0));
rd128(c, (RW(29) + 96) & ~15u, &c->r[3]);
wr32(c, (RW(4) + 656), RW(0));
wr128(c, (RW(20) + 672) & ~15u, &c->r[3]);
wr8(c, (RW(4) + 652), (u8)RW(2));
wr32(c, (RW(4) + 632), RW(0));
wr16(c, (RW(4) + 650), (u16)RW(0));
SET64(2, rd16(c, (RW(4) + 648)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001D4358; }
SET64(16, RD(0) + RD(0));
L_001D42F8:;
SET64(3, (s32)rd32(c, (RW(20) + 624)));
SET32(2, RW(0) + 128);
SET64(5, RD(17) + RD(0));
SET32(6, RW(29) + 124);
SET32(3, RW(3) + RW(16));
wr8(c, (RW(3) + 24), (u8)RW(0));
wr8(c, (RW(29) + 124), (u8)RW(2));
wr8(c, (RW(29) + 125), (u8)RW(2));
wr8(c, (RW(29) + 126), (u8)RW(2));
wr8(c, (RW(29) + 127), (u8)RW(0));
SET64(2, (s32)rd32(c, (RW(20) + 628)));
SET64(31, 0x1d432c); SET32(4, RW(2) + 112); MOD_F_002B8720(c);
SET64(2, (s32)rd32(c, (RW(20) + 628)));
SET64(5, RD(17) + RD(0));
SET32(6, RW(28) + -31980);
SET64(31, 0x1d4340); SET32(4, RW(2) + 112); MOD_F_002B83C0(c);
SET64(2, rd16(c, (RW(20) + 648)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 32); if (t) { POLL(); goto L_001D42F8; } }
L_001D4358:;
SET64(4, RD(20) + RD(0));
SET64(5, RD(19) + RD(0));
SET64(31, 0x1d4368); SET64(6, RD(18) + RD(0)); MOD_F_001EBB00(c);
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
MOD_F_001D4390(c); return;
}

void MOD_F_001D4390(Ctx *c) { /* func_001D4390 */
ENTER(0x1d4390);
SET32(29, RW(29) + -144);
wr64(c, (RW(29) + 112), RD(31));
wr128(c, (RW(29) + 96) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 32), c->f[28].u);
wr32(c, (RW(29) + 28), c->f[27].u);
wr32(c, (RW(29) + 24), c->f[26].u);
wr32(c, (RW(29) + 20), c->f[25].u);
wr32(c, (RW(29) + 16), c->f[24].u);
wr32(c, (RW(29) + 12), c->f[23].u);
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[0].u = rd32(c, (RW(4) + 632));
c->f[27].u = c->f[12].u;
c->f[0].f = fpu(F(0) + F(27));
wr32(c, (RW(4) + 632), c->f[0].u); goto L_001D45B8;
L_001D43E4:;
SET64(31, 0x1d43ec); c->f[26].u = c->f[21].u ^ 0x80000000u; MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D4400; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D4418;
L_001D4400:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D4418:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[23].f = fpu_div(F(1), F(0));
c->f[20].u = rd32(c, (RW(19) + 640));
SET64(31, 0x1d4438); c->f[25].u = c->f[20].u ^ 0x80000000u; MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D444C; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D4464;
L_001D444C:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D4464:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[22].f = fpu_div(F(1), F(0));
c->f[28].u = rd32(c, (RW(19) + 640));
SET64(31, 0x1d4484); c->f[24].u = c->f[28].u ^ 0x80000000u; MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D4498; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D44B0;
L_001D4498:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D44B0:;
SET64(5, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(5);
SET64(4, rd16(c, (RW(19) + 650)));
c->f[4].f = fpu_div(F(1), F(0));
wr32(c, (RW(29) + 140), RW(2));
SET64(2, (s32)rd32(c, (RW(19) + 624)));
SET32(3, RW(0) + 1);
SET32(4, RW(4) << 5);
SET32(16, RW(2) + RW(4));
c->f[2].u = RW(0);
c->f[3].f = fpu(F(28) - F(24));
c->facc = fpu(F(2) + F(24));
c->f[3].f = fpu(c->facc + F(3) * F(4));
c->f[1].f = fpu(F(20) - F(25));
c->facc = fpu(F(2) + F(25));
c->f[1].f = fpu(c->facc + F(1) * F(22));
c->f[0].f = fpu(F(21) - F(26));
c->facc = fpu(F(2) + F(26));
c->f[0].f = fpu(c->facc + F(0) * F(23));
wr32(c, (RW(29) + 136), c->f[0].u);
c->f[0].u = rd32(c, (RW(19) + 632));
wr32(c, (RW(29) + 128), c->f[3].u);
wr32(c, (RW(29) + 132), c->f[1].u);
wr8(c, (RW(16) + 24), (u8)RW(3));
rd128(c, (RW(29) + 128) & ~15u, &c->r[2]);
wr32(c, (RW(16) + 20), c->f[0].u);
SET64(31, 0x1d4524); wr128(c, (RW(16) + 0) & ~15u, &c->r[2]); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D4538; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D4550;
L_001D4538:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D4550:;
SET64(2, (s64)(s32)0x4f800000);
SET64(3, (s64)(s32)0x41a00000);
c->f[0].u = RW(2);
c->f[3].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x42700000);
c->f[1].u = RW(2);
c->f[0].u = RW(0);
c->f[2].u = RW(3);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(2) * F(3));
wr32(c, (RW(16) + 16), c->f[0].u);
SET64(2, rd16(c, (RW(19) + 650)));
SET32(2, RW(2) + 1);
wr16(c, (RW(19) + 650), (u16)RW(2));
SET64(3, rd16(c, (RW(19) + 650)));
SET64(2, rd16(c, (RW(19) + 648)));
SET64(2, RSD(3) < RSD(2));
if (RD(2) != RD(0)) { c->f[1].u = rd32(c, (RW(19) + 636)); goto L_001D45AC; }
wr16(c, (RW(19) + 650), (u16)RW(0));
wr8(c, (RW(19) + 652), (u8)RW(0)); goto L_001D45E8;
L_001D45AC:;
c->f[0].u = rd32(c, (RW(19) + 632));
c->f[0].f = fpu(F(0) - F(1));
wr32(c, (RW(19) + 632), c->f[0].u);
L_001D45B8:;
c->f[1].u = rd32(c, (RW(19) + 632));
c->f[0].u = rd32(c, (RW(19) + 636));
c->fcc = F(1) < F(0);
{ int t = !c->fcc; SET32(2, RW(0) + 1); if (t) goto L_001D45D0; }
SET64(2, RD(0) + RD(0));
L_001D45D0:;
SET64(2, RD(2) ^ 0x1);
{ int t = RD(2) != RD(0);  if (t) goto L_001D45E8; }
SET64(2, rd8(c, (RW(19) + 652)));
if (RD(2) != RD(0)) { c->f[21].u = rd32(c, (RW(19) + 640)); { POLL(); goto L_001D43E4; } }
L_001D45E8:;
SET64(3, rd8(c, (RW(19) + 652)));
SET64(2, rd16(c, (RW(19) + 648)));
SET64(17, RD(0) + RD(0));
SET64(3, RD(0) < RD(3));
SET64(3, RD(3) ^ 0x1);
{ int t = RSD(2) <= 0; SET64(18, RD(3) & 0xff); if (t) goto L_001D4668; }
SET64(16, RD(0) + RD(0));
L_001D4608:;
c->f[0].u = rd32(c, (RW(19) + 640));
SET64(2, (s64)(s32)0x40000000);
c->f[1].u = RW(2);
SET64(3, (s32)rd32(c, (RW(19) + 624)));
SET64(5, (s32)rd32(c, (RW(19) + 628)));
c->f[13].u = rd32(c, (RW(19) + 644));
c->f[14].f = fpu(F(1) * F(0));
SET64(6, RD(17) + RD(0));
SET32(4, RW(3) + RW(16));
SET64(31, 0x1d4634); c->f[12].u = c->f[27].u; MOD_F_001D46B0(c);
SET64(2, (s32)rd32(c, (RW(19) + 624)));
SET32(2, RW(2) + RW(16));
SET64(2, rd8(c, (RW(2) + 24)));
{ int t = RD(2) == RD(0);  if (t) goto L_001D4650; }
SET64(18, RD(0) + RD(0));
L_001D4650:;
SET64(2, rd16(c, (RW(19) + 648)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 32); if (t) { POLL(); goto L_001D4608; } }
L_001D4668:;
SET64(2, RD(18) + RD(0));
SET64(31, rd64(c, (RW(29) + 112)));
c->f[28].u = rd32(c, (RW(29) + 32));
rd128(c, (RW(29) + 96) & ~15u, &c->r[19]);
c->f[27].u = rd32(c, (RW(29) + 28));
rd128(c, (RW(29) + 80) & ~15u, &c->r[18]);
c->f[26].u = rd32(c, (RW(29) + 24));
rd128(c, (RW(29) + 64) & ~15u, &c->r[17]);
c->f[25].u = rd32(c, (RW(29) + 20));
rd128(c, (RW(29) + 48) & ~15u, &c->r[16]);
c->f[24].u = rd32(c, (RW(29) + 16));
c->f[23].u = rd32(c, (RW(29) + 12));
c->f[22].u = rd32(c, (RW(29) + 8));
c->f[21].u = rd32(c, (RW(29) + 4));
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 144); return;
MOD_F_001D46B0(c); return;
}

void MOD_F_001D46B0(Ctx *c) { /* func_001D46B0 */
ENTER(0x1d46b0);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
wr32(c, (RW(29) + 8), c->f[22].u);
SET64(16, RD(6) + RD(0));
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(3, rd8(c, (RW(4) + 24)));
c->f[22].u = c->f[12].u;
c->f[21].u = c->f[13].u;
{ int t = RD(3) == RD(0); c->f[20].u = c->f[14].u; if (t) goto L_001D48E8; }
c->f[0].u = rd32(c, (RW(18) + 20));
c->f[0].f = fpu(F(0) + F(22));
wr32(c, (RW(18) + 20), c->f[0].u);
c->f[2].u = rd32(c, (RW(18) + 16));
c->f[1].u = rd32(c, (RW(18) + 20));
c->fcc = F(1) < F(2);
if (c->fcc) { SET64(2, (s64)(s32)0x3e4c0000); goto L_001D4730; }
wr32(c, (RW(18) + 20), c->f[2].u);
SET32(4, RW(17) + 112);
SET64(5, RD(16) + RD(0));
SET32(6, RW(28) + -31976);
SET64(31, 0x1d4728); wr8(c, (RW(18) + 24), (u8)RW(0)); MOD_F_002B83C0(c);
SET64(31, rd64(c, (RW(29) + 64))); goto L_001D48EC;
L_001D4730:;
SET32(3, RW(0) + 128);
SET64(2, RD(2) | 0xcccd);
wr8(c, (RW(29) + 111), (u8)RW(0));
c->f[0].u = RW(2);
wr8(c, (RW(29) + 108), (u8)RW(3));
c->f[0].f = fpu(F(0) * F(2));
wr8(c, (RW(29) + 109), (u8)RW(3));
c->fcc = F(1) < F(0);
{ int t = !c->fcc; wr8(c, (RW(29) + 110), (u8)RW(3)); if (t) goto L_001D47D0; }
c->f[1].f = fpu_div(F(1), F(0));
SET64(4, (s64)(s32)0x43000000);
SET64(3, (s64)(s32)0x3e190000);
SET64(2, (s64)(s32)0x4f000000);
SET64(3, RD(3) | 0x999a);
c->f[0].u = RW(4);
c->f[1].f = fpu(F(0) * F(1));
c->f[0].u = RW(3);
c->f[1].f = fpu(F(0) * F(1));
c->f[0].u = RW(2);
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_001D47B0; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001D47C8;
L_001D47B0:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001D47C8:;
wr8(c, (RW(29) + 111), (u8)RW(3)); goto L_001D486C;
L_001D47D0:;
c->fcc = F(1) < F(2);
if (!c->fcc) { wr8(c, (RW(29) + 111), (u8)RW(0)); goto L_001D486C; }
c->f[1].f = fpu(F(1) - F(0));
SET64(2, (s64)(s32)0x3f4c0000);
SET64(6, RD(2) | 0xcccd);
SET64(5, (s64)(s32)0x3f800000);
SET64(2, (s64)(s32)0x3e190000);
SET64(4, (s64)(s32)0x43000000);
SET64(3, RD(2) | 0x999a);
c->f[0].u = RW(6);
SET64(2, (s64)(s32)0x4f000000);
c->f[0].f = fpu(F(0) * F(2));
c->f[1].f = fpu_div(F(1), F(0));
c->f[0].u = RW(5);
c->f[1].f = fpu(F(0) - F(1));
c->f[0].u = RW(4);
c->f[1].f = fpu(F(0) * F(1));
c->f[0].u = RW(3);
c->f[1].f = fpu(F(0) * F(1));
c->f[0].u = RW(2);
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_001D4850; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001D4868;
L_001D4850:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001D4868:;
wr8(c, (RW(29) + 111), (u8)RW(3));
L_001D486C:;
SET32(4, RW(17) + 112);
SET64(5, RD(16) + RD(0));
SET64(31, 0x1d487c); SET32(6, RW(29) + 108); MOD_F_002B8720(c);
c->f[1].u = rd32(c, (RW(18) + 4));
SET32(4, RW(29) + 96);
c->f[0].u = RW(0);
SET64(5, RD(18) + RD(0));
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(21) * F(22));
SET64(31, 0x1d489c); wr32(c, (RW(18) + 4), c->f[0].u); MOD_F_001CA080(c);
SET32(4, RW(17) + 112);
SET64(5, RD(16) + RD(0));
SET64(31, 0x1d48ac); SET32(6, RW(29) + 96); MOD_F_002B8840(c);
c->f[1].u = rd32(c, (RW(18) + 20));
SET32(4, RW(17) + 112);
c->f[0].u = rd32(c, (RW(18) + 16));
SET64(5, RD(16) + RD(0));
SET32(6, RW(29) + 88);
c->f[1].f = fpu(F(20) * F(1));
c->f[0].f = fpu_div(F(1), F(0));
c->f[0].f = fpu(F(20) + F(0));
wr32(c, (RW(29) + 88), c->f[0].u);
SET64(31, 0x1d48d8); wr32(c, (RW(29) + 92), c->f[0].u); MOD_F_002B8580(c);
SET32(4, RW(17) + 112);
SET64(5, RD(16) + RD(0));
SET64(31, 0x1d48e8); SET32(6, RW(28) + -31972); MOD_F_002B83C0(c);
L_001D48E8:;
SET64(31, rd64(c, (RW(29) + 64)));
L_001D48EC:;
c->f[22].u = rd32(c, (RW(29) + 8));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_001D4910(c); return;
}

void MOD_F_001D4910(Ctx *c) { /* func_001D4910 */
ENTER(0x1d4910);
SET32(29, RW(29) + -112);
SET32(2, RW(0) + 1);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr8(c, (RW(4) + 652), (u8)RW(2));
wr32(c, (RW(4) + 632), RW(0));
wr16(c, (RW(4) + 650), (u16)RW(0));
SET64(2, rd16(c, (RW(4) + 648)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001D49B8; }
SET64(16, RD(0) + RD(0));
L_001D4958:;
SET64(3, (s32)rd32(c, (RW(20) + 624)));
SET32(2, RW(0) + 128);
SET64(5, RD(17) + RD(0));
SET32(6, RW(29) + 108);
SET32(3, RW(3) + RW(16));
wr8(c, (RW(3) + 24), (u8)RW(0));
wr8(c, (RW(29) + 108), (u8)RW(2));
wr8(c, (RW(29) + 109), (u8)RW(2));
wr8(c, (RW(29) + 110), (u8)RW(2));
wr8(c, (RW(29) + 111), (u8)RW(0));
SET64(2, (s32)rd32(c, (RW(20) + 628)));
SET64(31, 0x1d498c); SET32(4, RW(2) + 112); MOD_F_002B8720(c);
SET64(2, (s32)rd32(c, (RW(20) + 628)));
SET64(5, RD(17) + RD(0));
SET32(6, RW(28) + -31980);
SET64(31, 0x1d49a0); SET32(4, RW(2) + 112); MOD_F_002B83C0(c);
SET64(2, rd16(c, (RW(20) + 648)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 32); if (t) { POLL(); goto L_001D4958; } }
L_001D49B8:;
SET64(4, RD(20) + RD(0));
SET64(5, RD(19) + RD(0));
SET64(31, 0x1d49c8); SET64(6, RD(18) + RD(0)); MOD_F_001EBB00(c);
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_001D49F0(c); return;
}

void MOD_F_001D49F0(Ctx *c) { /* func_001D49F0 */
ENTER(0x1d49f0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 624)));
{ int t = RD(2) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_001D4A1C; }
if (RD(2) == RD(0)) { wr32(c, (RW(16) + 624), RW(0)); goto L_001D4A1C; }
SET64(31, 0x1d4a18); SET32(4, RW(2) + -16); MOD_F_00100430(c);
wr32(c, (RW(16) + 624), RW(0));
L_001D4A1C:;
SET64(5, (s32)rd32(c, (RW(16) + 628)));
if (RD(5) == RD(0)) { wr8(c, (RW(16) + 652), (u8)RW(0)); goto L_001D4A54; }
SET64(31, 0x1d4a30); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2430(c);
SET64(4, (s32)rd32(c, (RW(16) + 628)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 628), RW(0)); goto L_001D4A50; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x1d4a4c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 628), RW(0));
L_001D4A50:;
wr8(c, (RW(16) + 652), (u8)RW(0));
L_001D4A54:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x1d4a60); wr16(c, (RW(16) + 648), (u16)RW(0)); MOD_F_001EBD30(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_001D4A70(Ctx *c) { /* func_001D4A70 */
ENTER(0x1d4a70);
SET32(29, RW(29) + -144);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 8), c->f[22].u);
SET64(16, RD(5) + RD(0));
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[22].u = c->f[12].u;
c->f[21].u = c->f[13].u;
SET64(31, 0x1d4ab4); c->f[20].u = c->f[14].u; MOD_F_001EBD70(c);
wr16(c, (RW(19) + 648), (u16)RW(16));
SET64(20, RD(0) + RD(0));
wr32(c, (RW(19) + 640), c->f[22].u);
wr32(c, (RW(19) + 644), c->f[21].u);
wr32(c, (RW(19) + 636), c->f[20].u);
SET64(16, rd16(c, (RW(19) + 648)));
SET32(2, RW(16) << 5);
SET64(31, 0x1d4ad8); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_001D4B04; }
SET64(5, (s64)(s32)0x1d0000);
SET64(8, RD(16) + RD(0));
SET32(20, RW(0) + 1);
SET64(4, RD(17) + RD(0));
SET32(5, RW(5) + 19488);
SET64(6, RD(0) + RD(0));
SET64(31, 0x1d4b00); SET32(7, RW(0) + 32); MOD_F_00102580(c);
SET64(17, RD(2) + RD(0));
L_001D4B04:;
SET32(4, RW(0) + 144);
SET64(31, 0x1d4b10); wr32(c, (RW(19) + 624), RW(17)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_001D4B24; }
SET64(5, rd16(c, (RW(19) + 648)));
SET64(31, 0x1d4b24); SET64(4, RD(16) + RD(0)); MOD_F_002B8170(c);
L_001D4B24:;
wr32(c, (RW(19) + 628), RW(16));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1d4b3c); SET32(5, RW(0) + 88); rt_call(c, t); }
SET64(2, rd16(c, (RW(19) + 648)));
{ int t = RSD(2) <= 0; SET64(16, RD(0) + RD(0)); if (t) goto L_001D4BE0; }
SET64(2, (s32)rd32(c, (RW(19) + 628)));
L_001D4B4C:;
SET64(5, RD(16) + RD(0));
SET32(6, RW(29) + 128);
SET64(31, 0x1d4b5c); SET32(4, RW(2) + 112); MOD_F_002B8840(c);
SET32(2, RW(0) + 128);
SET64(5, RD(16) + RD(0));
wr8(c, (RW(29) + 140), (u8)RW(2));
SET32(6, RW(29) + 140);
wr8(c, (RW(29) + 141), (u8)RW(2));
wr8(c, (RW(29) + 142), (u8)RW(2));
wr8(c, (RW(29) + 143), (u8)RW(2));
SET64(2, (s32)rd32(c, (RW(19) + 628)));
SET64(31, 0x1d4b84); SET32(4, RW(2) + 112); MOD_F_002B8720(c);
wr32(c, (RW(29) + 120), c->f[22].u);
SET64(5, RD(16) + RD(0));
wr32(c, (RW(29) + 124), c->f[22].u);
SET32(6, RW(29) + 120);
SET64(2, (s32)rd32(c, (RW(19) + 628)));
SET64(31, 0x1d4ba0); SET32(4, RW(2) + 112); MOD_F_002B8580(c);
SET64(2, (s32)rd32(c, (RW(19) + 628)));
SET64(5, RD(16) + RD(0));
SET64(6, RD(18) + RD(0));
SET64(31, 0x1d4bb4); SET32(4, RW(2) + 112); MOD_F_002B84B0(c);
SET64(2, (s32)rd32(c, (RW(19) + 628)));
SET64(5, RD(16) + RD(0));
SET32(6, RW(28) + -31984);
SET64(31, 0x1d4bc8); SET32(4, RW(2) + 112); MOD_F_002B83C0(c);
SET64(2, rd16(c, (RW(19) + 648)));
SET32(16, RW(16) + 1);
SET64(2, RSD(16) < RSD(2));
if (RD(2) != RD(0)) { SET64(2, (s32)rd32(c, (RW(19) + 628))); { POLL(); goto L_001D4B4C; } }
L_001D4BE0:;
SET64(5, (s32)rd32(c, (RW(19) + 628)));
SET64(31, 0x1d4bec); SET64(4, (s32)rd32(c, (RW(19) + 616))); MOD_F_002A2480(c);
SET64(31, rd64(c, (RW(29) + 96)));
c->f[22].u = rd32(c, (RW(29) + 8));
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
MOD_F_001D4C20(c); return;
}

void MOD_F_001D4C20(Ctx *c) { /* func_001D4C20 */
ENTER(0x1d4c20);
wr32(c, (RW(4) + 0), RW(0));
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(4) + 4), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 12), RW(3));
wr32(c, (RW(4) + 16), RW(0));
wr32(c, (RW(4) + 20), RW(0));
wr8(c, (RW(4) + 24), (u8)RW(0)); return;
MOD_F_001D4C50(c); return;
}

void MOD_F_001D4C50(Ctx *c) { /* func_001D4C50 */
ENTER(0x1d4c50);
SET32(29, RW(29) + -112);
SET64(2, (s64)(s32)0x3e4c0000);
wr64(c, (RW(29) + 96), RD(31));
SET64(2, RD(2) | 0xcccd);
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
c->f[1].u = RW(2);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(0) + (s64)1);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(0) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(20) + RD(0));
wr32(c, (RW(29) + 4), c->f[21].u);
SET64(16, RD(0) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[0].u = rd32(c, (RW(4) + 772));
c->f[21].u = c->f[12].u;
c->f[20].f = fpu(F(1) * F(0));
L_001D4CA0:;
c->f[0].u = rd32(c, (RW(17) + 692));
SET64(2, (s64)(s32)0x41a00000);
c->f[2].u = RW(2);
c->f[0].f = fpu(F(0) + F(21));
c->fcc = F(0) < F(2);
{ int t = !c->fcc; wr32(c, (RW(17) + 692), c->f[0].u); if (t) goto L_001D4D30; }
c->f[12].u = RW(0);
c->fcc = F(0) <= F(12);
{ int t = c->fcc;  if (t) goto L_001D4D10; }
c->f[1].f = fpu_div(F(0), F(2));
SET64(3, (s64)(s32)0x3f800000);
SET64(2, (s32)rd32(c, (RW(20) + 688)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 72)));
c->f[0].u = RW(3);
c->f[0].f = fpu(F(0) - F(1));
c->f[13].f = fpu(F(2) * F(0));
{ u32 t = RW(25); SET64(31, 0x1d4d08); c->f[12].f = fpu(F(20) * F(0)); rt_call(c, t); }
 goto L_001D4D28;
L_001D4D10:;
SET64(2, (s32)rd32(c, (RW(20) + 688)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 72)));
{ u32 t = RW(25); SET64(31, 0x1d4d28); c->f[13].u = c->f[12].u; rt_call(c, t); }
L_001D4D28:;
SET64(19, RD(0) + RD(0)); goto L_001D4D50;
L_001D4D30:;
SET64(2, (s32)rd32(c, (RW(20) + 688)));
c->f[12].u = RW(0);
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 72)));
{ u32 t = RW(25); SET64(31, 0x1d4d4c); c->f[13].u = c->f[12].u; rt_call(c, t); }
L_001D4D50:;
SET64(2, (s32)rd32(c, (RW(20) + 688)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x1d4d68);  rt_call(c, t); }
SET32(18, RW(18) + 1);
SET32(17, RW(17) + 4);
SET64(2, RSD(18) < (s64)20);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 544); if (t) { POLL(); goto L_001D4CA0; } }
SET64(2, RD(19) + RD(0));
SET64(31, rd64(c, (RW(29) + 96)));
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_001D4DB0(c); return;
}

void MOD_F_001D4DB0(Ctx *c) { /* func_001D4DB0 */
ENTER(0x1d4db0);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
SET64(21, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(5) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(6) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(0) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(21) + RD(0));
SET64(16, RD(0) + RD(0));
L_001D4DE8:;
SET32(3, RW(18) + -19);
SET64(2, (s64)(s32)0x3f000000);
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[0].u = RW(2);
c->f[0].f = fpu(F(0) * F(1));
wr32(c, (RW(17) + 692), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(21) + 688)));
c->f[12].u = RW(0);
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 72)));
{ u32 t = RW(25); SET64(31, 0x1d4e28); c->f[13].u = c->f[12].u; rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(21) + 688)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x1d4e40);  rt_call(c, t); }
SET32(18, RW(18) + 1);
SET32(17, RW(17) + 4);
SET64(2, RSD(18) < (s64)20);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 544); if (t) { POLL(); goto L_001D4DE8; } }
SET64(4, RD(21) + RD(0));
SET64(5, RD(20) + RD(0));
SET64(31, 0x1d4e64); SET64(6, RD(19) + RD(0)); MOD_F_001ED4D0(c);
SET64(31, rd64(c, (RW(29) + 96)));
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_001D4E90(c); return;
}

void MOD_F_001D4E90(Ctx *c) { /* func_001D4E90 */
ENTER(0x1d4e90);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 688)));
{ int t = RD(2) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_001D4EF0; }
SET64(18, RD(0) + RD(0));
SET64(17, RD(0) + RD(0));
L_001D4EB8:;
SET64(2, (s32)rd32(c, (RW(16) + 688)));
SET64(4, (s32)rd32(c, (RW(16) + 616)));
SET64(31, 0x1d4ec8); SET32(5, RW(2) + RW(17)); MOD_F_002A2430(c);
SET64(2, (s32)rd32(c, (RW(16) + 688)));
SET32(4, RW(2) + RW(17));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 64)));
{ u32 t = RW(25); SET64(31, 0x1d4ee0);  rt_call(c, t); }
SET32(18, RW(18) + 1);
SET64(2, RSD(18) < (s64)20);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 544); if (t) { POLL(); goto L_001D4EB8; } }
L_001D4EF0:;
SET64(4, (s32)rd32(c, (RW(16) + 688)));
SET64(5, (s64)(s32)0x190000);
SET64(31, 0x1d4f00); SET32(5, RW(5) + 16240); MOD_F_001022C0(c);
SET64(4, RD(16) + RD(0));
SET64(31, 0x1d4f0c); wr32(c, (RW(16) + 688), RW(0)); MOD_F_001ED6F0(c);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_001D4F30(c); return;
}

void MOD_F_001D4F30(Ctx *c) { /* func_001D4F30 */
ENTER(0x1d4f30);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(31, 0x1d4f54); c->f[20].u = c->f[12].u; MOD_F_001ED710(c);
SET64(31, 0x1d4f5c); SET32(4, RW(0) + 10896); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_001D4F88; }
SET64(5, (s64)(s32)0x190000);
SET64(6, (s64)(s32)0x190000);
SET64(4, RD(16) + RD(0));
SET32(5, RW(5) + -1520);
SET32(6, RW(6) + 16240);
SET32(7, RW(0) + 544);
SET64(31, 0x1d4f84); SET32(8, RW(0) + 20); MOD_F_00102580(c);
SET64(16, RD(2) + RD(0));
L_001D4F88:;
wr32(c, (RW(18) + 688), RW(16));
SET64(17, RD(0) + RD(0));
SET64(16, RD(0) + RD(0));
L_001D4F94:;
SET64(2, (s32)rd32(c, (RW(18) + 688)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 60)));
{ u32 t = RW(25); SET64(31, 0x1d4fac);  rt_call(c, t); }
SET64(2, (s64)(s32)0x3f4c0000);
SET64(3, (s64)(s32)0x3f800000);
SET64(2, RD(2) | 0xcccd);
wr32(c, (RW(29) + 80), RW(3));
wr32(c, (RW(29) + 84), RW(2));
SET64(2, (s64)(s32)0x3f000000);
wr32(c, (RW(29) + 88), RW(2));
SET64(2, (s64)(s32)0x3e990000);
SET64(2, RD(2) | 0x999a);
wr32(c, (RW(29) + 92), RW(2));
SET64(2, (s32)rd32(c, (RW(18) + 688)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 88)));
{ u32 t = RW(25); SET64(31, 0x1d4fec); SET32(5, RW(29) + 80); rt_call(c, t); }
SET64(31, 0x1d4ff4);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D5008; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D5020;
L_001D5008:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D5020:;
SET64(2, (s64)(s32)0x4f800000);
SET64(3, (s32)rd32(c, (RW(18) + 688)));
c->f[0].u = RW(2);
c->f[2].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x40c90000);
SET32(4, RW(3) + RW(16));
SET64(2, RD(2) | 0xfdb);
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
c->f[0].u = RW(0);
c->f[1].u = RW(2);
c->facc = fpu(F(0) + F(0));
{ u32 t = RW(25); SET64(31, 0x1d5060); c->f[12].f = fpu(c->facc + F(1) * F(2)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 688)));
SET64(4, (s32)rd32(c, (RW(18) + 616)));
SET64(31, 0x1d5070); SET32(5, RW(2) + RW(16)); MOD_F_002A2480(c);
SET32(17, RW(17) + 1);
SET64(3, RSD(17) < (s64)20);
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 544); if (t) { POLL(); goto L_001D4F94; } }
wr32(c, (RW(18) + 772), c->f[20].u);
SET64(31, rd64(c, (RW(29) + 64)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
}

void MOD_F_001D50A0(Ctx *c) { /* func_001D50A0 */
ENTER(0x1d50a0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(3, (s32)rd32(c, (RW(28) + -30040)));
SET64(16, RD(6) + RD(0));
SET64(2, (s32)rd32(c, (RW(28) + -30024)));
SET64(3, (s32)rd32(c, (RW(3) + 40)));
SET64(3, RD(0) < RD(3));
SET64(3, RD(3) ^ 0x1);
SET64(3, RD(3) & 0xff);
SET32(3, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(3, (s32)rd32(c, (RW(4) + 48)));
SET64(2, (s32)rd32(c, (RW(4) + 56)));
SET64(3, (s32)rd32(c, (RW(3) + 12)));
SET32(6, RSW(2) >> 6);
{ int t = RSD(2) >= 0; SET32(5, RSW(3) >> 11); if (t) goto L_001D5104; }
SET32(2, RW(2) + 63);
SET32(6, RSW(2) >> 6);
L_001D5104:;
SET64(7, (s32)rd32(c, (RW(4) + 52)));
SET64(2, (s64)(s32)0xff0000);
SET64(8, RD(2) | 0xffff);
SET64(31, 0x1d5118); SET32(4, RW(18) + 1568); MOD_F_002B0A60(c);
SET64(25, (s32)rd32(c, (RW(18) + 1576)));
SET32(4, RW(18) + 1568);
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x1d512c); SET64(5, RD(17) + RD(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(18) + 1480)));
SET32(4, RW(18) + 1472);
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x1d5140); SET64(5, RD(17) + RD(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(18) + 1432)));
SET32(4, RW(18) + 1424);
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x1d5154); SET64(5, RD(17) + RD(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(18) + 1352)));
SET32(4, RW(18) + 1344);
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x1d5168); SET64(5, RD(17) + RD(0)); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(28) + -30040)));
SET64(2, (s32)rd32(c, (RW(28) + -30024)));
SET64(3, (s32)rd32(c, (RW(3) + 40)));
SET64(3, RD(0) < RD(3));
SET64(3, RD(3) ^ 0x1);
SET64(3, RD(3) & 0xff);
SET32(3, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(3, (s32)rd32(c, (RW(4) + 48)));
SET64(2, (s32)rd32(c, (RW(4) + 56)));
SET64(3, (s32)rd32(c, (RW(3) + 12)));
SET32(6, RSW(2) >> 6);
{ int t = RSD(2) >= 0; SET32(5, RSW(3) >> 11); if (t) goto L_001D51AC; }
SET32(2, RW(2) + 63);
SET32(6, RSW(2) >> 6);
L_001D51AC:;
SET64(7, (s32)rd32(c, (RW(4) + 52)));
SET64(8, RD(0) + RD(0));
SET64(31, 0x1d51bc); SET32(4, RW(18) + 1616); MOD_F_002B0A60(c);
SET64(25, (s32)rd32(c, (RW(18) + 1624)));
SET32(4, RW(18) + 1616);
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x1d51d0); SET64(5, RD(17) + RD(0)); rt_call(c, t); }
SET64(4, RD(18) + RD(0));
SET64(5, RD(17) + RD(0));
SET64(31, 0x1d51e0); SET64(6, RD(16) + RD(0)); MOD_F_001EC910(c);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_001D5200(c); return;
}

void MOD_F_001D5200(Ctx *c) { /* func_001D5200 */
ENTER(0x1d5200);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x1d5214); SET64(16, RD(4) + RD(0)); MOD_F_001EA990(c);
SET64(31, 0x1d521c); SET64(4, RD(16) + RD(0)); MOD_F_001EA4F0(c);
SET32(5, RW(0) + 1);
SET32(4, RW(16) + 96);
SET64(6, RD(0) + RD(0));
SET64(7, RD(0) + RD(0));
SET64(31, 0x1d5234); SET64(8, RD(5) + RD(0)); MOD_F_002B0FE0(c);
SET32(5, RW(0) + 1);
SET32(4, RW(16) + 96);
SET64(31, 0x1d5244); SET64(6, RD(5) + RD(0)); MOD_F_002B0FA0(c);
SET32(5, RW(0) + 1);
SET32(4, RW(16) + 96);
SET64(31, 0x1d5254); SET64(6, RD(5) + RD(0)); MOD_F_002B0F70(c);
SET32(4, RW(16) + 192);
SET64(31, 0x1d5260); SET64(5, RD(0) | 0x8000); MOD_F_00152870(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_001D5270(Ctx *c) { /* func_001D5270 */
ENTER(0x1d5270);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x1d5288); SET64(16, RD(4) + RD(0)); MOD_F_001EAA70(c);
SET64(31, 0x1d5290);  MOD_F_002BF700(c);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(17, (s32)c->f[0].u);
SET64(31, 0x1d52a0);  MOD_F_002BF730(c);
SET64(2, (s64)(s32)0xff0000);
wr32(c, (RW(29) + 48), RW(0));
c->f[0].u = (u32)fpu_cvtw(F(0));
wr32(c, (RW(29) + 52), RW(0));
SET64(5, RD(2) | 0xffff);
wr32(c, (RW(29) + 60), RW(17));
SET64(2, rd64(c, (RW(29) + 48)));
SET32(4, RW(16) + 1344);
wr64(c, (RW(16) + 1408), RD(2));
SET64(2, (s32)c->f[0].u);
wr32(c, (RW(29) + 56), RW(2));
SET64(2, rd64(c, (RW(29) + 56)));
SET64(31, 0x1d52dc); wr64(c, (RW(16) + 1416), RD(2)); MOD_F_002A72A0(c);
SET32(2, RW(0) + 128);
SET32(4, RW(16) + 1344);
wr8(c, (RW(29) + 79), (u8)RW(2));
SET32(5, RW(29) + 76);
wr8(c, (RW(29) + 76), (u8)RW(0));
wr8(c, (RW(29) + 77), (u8)RW(0));
SET64(31, 0x1d52fc); wr8(c, (RW(29) + 78), (u8)RW(0)); MOD_F_002A7300(c);
SET64(31, 0x1d5304); SET32(4, RW(16) + 1472); MOD_F_001EA4A0(c);
SET32(5, RW(0) + 1);
SET32(4, RW(16) + 1424);
SET64(6, RD(0) + RD(0));
SET64(7, RD(0) + RD(0));
SET64(31, 0x1d531c); SET64(8, RD(5) + RD(0)); MOD_F_002B0FE0(c);
SET32(4, RW(16) + 1424);
SET64(5, RD(0) + RD(0));
SET64(31, 0x1d532c); SET64(6, RD(0) + RD(0)); MOD_F_002B0FA0(c);
SET32(5, RW(0) + 1);
SET32(4, RW(16) + 1424);
SET64(31, 0x1d533c); SET64(6, RD(5) + RD(0)); MOD_F_002B0F70(c);
SET64(25, (s32)rd32(c, (RW(16) + 1432)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1d534c); SET32(4, RW(16) + 1424); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
}

void MOD_F_001D5360(Ctx *c) { /* func_001D5360 */
ENTER(0x1d5360);
SET32(29, RW(29) + -192);
wr64(c, (RW(29) + 112), RD(31));
wr128(c, (RW(29) + 96) & ~15u, &c->r[22]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
SET64(22, RD(0) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(2, rd16(c, (RW(4) + 656)));
{ int t = RSD(2) <= 0; SET64(16, RD(6) + RD(0)); if (t) goto L_001D53F8; }
SET32(21, RW(18) + 240);
{ int t = RSD(2) <= 0; SET32(20, RW(29) + 128); if (t) goto L_001D53F8; }
SET64(19, RD(0) + RD(0));
L_001D53AC:;
SET64(31, 0x1d53b4); SET32(4, RW(29) + 128); MOD_F_002ABDC0(c);
rd128(c, (RW(21) + 0) & ~15u, &c->r[2]);
SET32(5, RW(29) + 128);
wr128(c, (RW(20) + 0) & ~15u, &c->r[2]);
rd128(c, (RW(21) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(20) + 16) & ~15u, &c->r[2]);
rd128(c, (RW(21) + 32) & ~15u, &c->r[2]);
wr128(c, (RW(20) + 32) & ~15u, &c->r[2]);
rd128(c, (RW(21) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(20) + 48) & ~15u, &c->r[2]);
SET64(2, (s32)rd32(c, (RW(18) + 644)));
SET64(31, 0x1d53e4); SET32(4, RW(2) + RW(19)); MOD_F_0018C4A0(c);
SET64(2, rd16(c, (RW(18) + 656)));
SET32(22, RW(22) + 1);
SET64(2, RSD(22) < RSD(2));
{ int t = RD(2) != RD(0); SET32(19, RW(19) + 224); if (t) { POLL(); goto L_001D53AC; } }
L_001D53F8:;
SET64(4, RD(18) + RD(0));
SET64(5, RD(17) + RD(0));
SET64(31, 0x1d5408); SET64(6, RD(16) + RD(0)); MOD_F_001ED350(c);
SET64(31, rd64(c, (RW(29) + 112)));
rd128(c, (RW(29) + 96) & ~15u, &c->r[22]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 192); return;
}

void MOD_F_001D5430(Ctx *c) { /* func_001D5430 */
ENTER(0x1d5430);
SET32(29, RW(29) + -144);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[0].u = rd32(c, (RW(4) + 652));
c->f[22].u = c->f[12].u;
c->f[0].f = fpu(F(0) + F(22));
wr32(c, (RW(4) + 652), c->f[0].u); goto L_001D5660;
L_001D5470:;
SET64(31, 0x1d5478);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D548C; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D54A4;
L_001D548C:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D54A4:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[21].f = fpu_div(F(1), F(0));
SET64(31, 0x1d54c4);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D54D8; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D54F0;
L_001D54D8:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D54F0:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[20].f = fpu_div(F(1), F(0));
SET64(31, 0x1d5510);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D5524; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D553C;
L_001D5524:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D553C:;
SET64(2, (s64)(s32)0x4f800000);
SET64(8, (s64)(s32)0xc1a00000);
c->f[0].u = RW(2);
SET64(9, (s64)(s32)0x42200000);
c->f[2].f = fpu_div(F(1), F(0));
SET64(6, (s64)(s32)0xc2c80000);
SET64(5, rd16(c, (RW(20) + 658)));
SET64(7, (s64)(s32)0x42480000);
SET64(2, (s64)(s32)0x3f800000);
SET32(3, RW(0) + 1);
wr32(c, (RW(29) + 140), RW(2));
SET32(4, RW(5) << 1);
SET64(2, (s32)rd32(c, (RW(20) + 640)));
SET32(4, RW(4) + RW(5));
SET32(4, RW(4) << 4);
SET32(16, RW(2) + RW(4));
c->f[4].u = RW(8);
c->f[3].u = RW(0);
c->f[5].u = RW(9);
c->facc = fpu(F(3) + F(4));
c->f[2].f = fpu(c->facc + F(5) * F(2));
wr32(c, (RW(29) + 128), c->f[2].u);
c->facc = fpu(F(3) + F(4));
c->f[2].f = fpu(c->facc + F(5) * F(20));
c->f[0].u = RW(6);
c->f[1].u = RW(7);
c->facc = fpu(F(3) + F(0));
c->f[0].f = fpu(c->facc + F(1) * F(21));
wr32(c, (RW(29) + 136), c->f[0].u);
c->f[0].u = rd32(c, (RW(20) + 652));
wr32(c, (RW(29) + 132), c->f[2].u);
rd128(c, (RW(29) + 128) & ~15u, &c->r[2]);
wr8(c, (RW(16) + 44), (u8)RW(3));
wr32(c, (RW(16) + 36), c->f[0].u);
SET64(31, 0x1d55d4); wr128(c, (RW(16) + 0) & ~15u, &c->r[2]); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D55E8; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D5600;
L_001D55E8:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D5600:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x40a00000);
c->f[0].u = RW(3);
c->f[2].f = fpu_div(F(1), F(0));
c->f[1].u = RW(2);
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(1) * F(2));
wr32(c, (RW(16) + 40), c->f[0].u);
SET64(2, rd16(c, (RW(20) + 658)));
SET32(2, RW(2) + 1);
wr16(c, (RW(20) + 658), (u16)RW(2));
SET64(3, rd16(c, (RW(20) + 658)));
SET64(2, rd16(c, (RW(20) + 656)));
SET64(2, RSD(3) < RSD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_001D5650; }
wr8(c, (RW(20) + 660), (u8)RW(0));
L_001D5650:;
c->f[1].u = rd32(c, (RW(20) + 648));
c->f[0].u = rd32(c, (RW(20) + 652));
c->f[0].f = fpu(F(0) - F(1));
wr32(c, (RW(20) + 652), c->f[0].u);
L_001D5660:;
c->f[1].u = rd32(c, (RW(20) + 652));
c->f[0].u = rd32(c, (RW(20) + 648));
c->fcc = F(1) < F(0);
{ int t = !c->fcc; SET32(2, RW(0) + 1); if (t) goto L_001D5678; }
SET64(2, RD(0) + RD(0));
L_001D5678:;
SET64(2, RD(2) ^ 0x1);
{ int t = RD(2) != RD(0);  if (t) goto L_001D5690; }
SET64(2, rd8(c, (RW(20) + 660)));
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_001D5470; } }
L_001D5690:;
SET64(2, rd16(c, (RW(20) + 656)));
SET64(19, RD(0) + (s64)1);
{ int t = RSD(2) <= 0; SET64(18, RD(0) + RD(0)); if (t) goto L_001D5708; }
SET64(17, RD(0) + RD(0));
SET64(16, RD(0) + RD(0));
L_001D56A8:;
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 112), RW(0));
wr32(c, (RW(29) + 116), RW(0));
c->f[12].u = c->f[22].u;
wr32(c, (RW(29) + 120), RW(2));
SET32(6, RW(29) + 112);
wr32(c, (RW(29) + 124), RW(2));
SET64(3, (s32)rd32(c, (RW(20) + 640)));
SET64(2, (s32)rd32(c, (RW(20) + 644)));
SET32(4, RW(3) + RW(16));
SET64(31, 0x1d56d8); SET32(5, RW(2) + RW(17)); MOD_F_001D5750(c);
SET64(2, (s32)rd32(c, (RW(20) + 640)));
SET32(2, RW(2) + RW(16));
SET64(2, rd8(c, (RW(2) + 44)));
{ int t = RD(2) == RD(0);  if (t) goto L_001D56F0; }
SET64(19, RD(0) + RD(0));
L_001D56F0:;
SET64(2, rd16(c, (RW(20) + 656)));
SET32(18, RW(18) + 1);
SET32(17, RW(17) + 224);
SET64(2, RSD(18) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 48); if (t) { POLL(); goto L_001D56A8; } }
L_001D5708:;
SET64(2, rd8(c, (RW(20) + 660)));
SET64(2, RD(0) < RD(2));
if (RD(2) != RD(0)) { SET64(31, rd64(c, (RW(29) + 96))); goto L_001D5724; }
SET64(2, RD(0) < RD(19));
SET64(2, RD(2) ^ 0x1);
SET64(31, rd64(c, (RW(29) + 96)));
L_001D5724:;
c->f[22].u = rd32(c, (RW(29) + 8));
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(2, RD(2) ^ 0x1);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
}

void MOD_F_001D5750(Ctx *c) { /* func_001D5750 */
ENTER(0x1d5750);
SET32(29, RW(29) + -272);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(6) + RD(0));
SET64(3, rd8(c, (RW(4) + 44)));
{ int t = RD(3) == RD(0); c->f[20].u = c->f[12].u; if (t) goto L_001D59B4; }
c->f[0].u = rd32(c, (RW(18) + 36));
c->f[0].f = fpu(F(0) + F(20));
wr32(c, (RW(18) + 36), c->f[0].u);
c->f[5].u = rd32(c, (RW(18) + 32));
c->f[4].u = rd32(c, (RW(18) + 36));
c->fcc = F(4) < F(5);
if (c->fcc) { SET64(2, (s64)(s32)0x3f800000); goto L_001D57D8; }
wr32(c, (RW(18) + 36), c->f[5].u);
SET64(4, RD(17) + RD(0));
wr8(c, (RW(18) + 44), (u8)RW(0));
SET32(5, RW(29) + 240);
c->f[2].u = rd32(c, (RW(18) + 24));
c->f[1].u = rd32(c, (RW(18) + 20));
c->f[0].u = rd32(c, (RW(18) + 16));
wr32(c, (RW(29) + 240), c->f[0].u);
wr32(c, (RW(29) + 252), RW(0));
wr32(c, (RW(29) + 244), c->f[1].u);
SET64(31, 0x1d57d0); wr32(c, (RW(29) + 248), c->f[2].u); MOD_F_0018CD20(c);
SET64(31, rd64(c, (RW(29) + 64))); goto L_001D59B8;
L_001D57D8:;
c->f[2].u = RW(2);
SET64(2, (s64)(s32)0x3f000000);
c->f[0].u = RW(2);
c->f[1].f = fpu(F(0) * F(5));
c->fcc = F(4) < F(1);
c->f[3].u = RW(0);
{ int t = !c->fcc;  if (t) goto L_001D5838; }
c->f[3].f = fpu_div(F(4), F(1));
c->f[2].u = rd32(c, (RW(18) + 28));
c->f[0].u = rd32(c, (RW(18) + 20));
c->f[1].u = rd32(c, (RW(18) + 24));
c->f[2].f = fpu(F(3) * F(2));
wr32(c, (RW(29) + 228), c->f[0].u);
c->f[0].u = rd32(c, (RW(18) + 16));
wr32(c, (RW(29) + 232), c->f[1].u);
wr32(c, (RW(29) + 236), c->f[2].u);
wr32(c, (RW(29) + 224), c->f[0].u);
rd128(c, (RW(29) + 224) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 256) & ~15u, &c->r[2]); goto L_001D58A4;
L_001D5838:;
c->fcc = F(4) < F(5);
if (!c->fcc) { c->f[2].u = rd32(c, (RW(18) + 24)); goto L_001D5884; }
c->f[0].f = fpu(F(4) - F(1));
c->f[0].f = fpu_div(F(0), F(1));
c->f[3].f = fpu(F(2) - F(0));
c->f[2].u = rd32(c, (RW(18) + 28));
c->f[0].u = rd32(c, (RW(18) + 20));
c->f[1].u = rd32(c, (RW(18) + 24));
c->f[2].f = fpu(F(3) * F(2));
wr32(c, (RW(29) + 212), c->f[0].u);
c->f[0].u = rd32(c, (RW(18) + 16));
wr32(c, (RW(29) + 216), c->f[1].u);
wr32(c, (RW(29) + 220), c->f[2].u);
wr32(c, (RW(29) + 208), c->f[0].u);
rd128(c, (RW(29) + 208) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 256) & ~15u, &c->r[2]); goto L_001D58A4;
L_001D5884:;
c->f[1].u = rd32(c, (RW(18) + 20));
c->f[0].u = rd32(c, (RW(18) + 16));
wr32(c, (RW(29) + 204), c->f[3].u);
wr32(c, (RW(29) + 200), c->f[2].u);
wr32(c, (RW(29) + 196), c->f[1].u);
wr32(c, (RW(29) + 192), c->f[0].u);
rd128(c, (RW(29) + 192) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 256) & ~15u, &c->r[2]);
L_001D58A4:;
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 176), RW(0));
wr32(c, (RW(29) + 188), RW(2));
SET64(4, RD(17) + RD(0));
rd128(c, (RW(29) + 256) & ~15u, &c->r[2]);
SET32(5, RW(29) + 176);
wr32(c, (RW(29) + 180), RW(0));
wr32(c, (RW(29) + 184), RW(0));
SET64(31, 0x1d58cc); wr128(c, (RW(29) + 176) & ~15u, &c->r[2]); MOD_F_0018CD20(c);
c->f[12].u = rd32(c, (RW(18) + 40));
SET32(4, RW(29) + 128);
SET64(31, 0x1d58dc); SET64(5, RD(16) + RD(0)); MOD_F_002ACC60(c);
c->f[12].u = c->f[20].u;
SET32(4, RW(29) + 144);
SET64(31, 0x1d58ec); SET32(5, RW(29) + 128); MOD_F_002ACC60(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 160), RW(0));
wr32(c, (RW(29) + 172), RW(2));
c->f[3].u = rd32(c, (RW(18) + 0));
SET64(2, (s64)(s32)0xc1a00000);
wr32(c, (RW(29) + 164), RW(0));
c->f[12].u = RW(2);
wr32(c, (RW(29) + 168), RW(0));
rd128(c, (RW(29) + 144) & ~15u, &c->r[2]);
SET64(5, RD(16) + RD(0));
SET32(4, RW(29) + 80);
wr128(c, (RW(29) + 160) & ~15u, &c->r[2]);
c->f[2].u = rd32(c, (RW(29) + 160));
c->f[1].u = rd32(c, (RW(29) + 164));
c->f[0].u = rd32(c, (RW(29) + 168));
c->f[2].f = fpu(F(3) + F(2));
wr32(c, (RW(18) + 0), c->f[2].u);
c->f[2].u = rd32(c, (RW(18) + 4));
c->f[1].f = fpu(F(2) + F(1));
wr32(c, (RW(18) + 4), c->f[1].u);
c->f[1].u = rd32(c, (RW(18) + 8));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(18) + 8), c->f[0].u);
rd128(c, (RW(18) + 0) & ~15u, &c->r[3]);
SET64(2, (s32)rd32(c, (RW(17) + 212)));
SET64(31, 0x1d5958); wr128(c, (RW(2) + 0) & ~15u, &c->r[3]); MOD_F_002ACC60(c);
SET64(4, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 96), RW(0));
wr32(c, (RW(29) + 108), RW(4));
c->f[5].u = rd32(c, (RW(18) + 8));
wr32(c, (RW(29) + 124), RW(4));
c->f[3].u = rd32(c, (RW(18) + 4));
rd128(c, (RW(29) + 80) & ~15u, &c->r[4]);
c->f[1].u = rd32(c, (RW(18) + 0));
wr32(c, (RW(29) + 100), RW(0));
wr32(c, (RW(29) + 104), RW(0));
wr128(c, (RW(29) + 96) & ~15u, &c->r[4]);
c->f[4].u = rd32(c, (RW(29) + 104));
SET64(3, (s32)rd32(c, (RW(17) + 212)));
c->f[2].u = rd32(c, (RW(29) + 100));
c->f[0].u = rd32(c, (RW(29) + 96));
c->f[4].f = fpu(F(5) + F(4));
c->f[2].f = fpu(F(3) + F(2));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 120), c->f[4].u);
wr32(c, (RW(29) + 116), c->f[2].u);
wr32(c, (RW(29) + 112), c->f[0].u);
rd128(c, (RW(29) + 112) & ~15u, &c->r[4]);
wr128(c, (RW(3) + 16) & ~15u, &c->r[4]);
L_001D59B4:;
SET64(31, rd64(c, (RW(29) + 64)));
L_001D59B8:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 272); return;
}

void MOD_F_001D59D0(Ctx *c) { /* func_001D59D0 */
ENTER(0x1d59d0);
SET32(29, RW(29) + -128);
SET32(2, RW(0) + 1);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
SET64(21, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(5) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(6) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr32(c, (RW(4) + 652), RW(0));
wr16(c, (RW(4) + 658), (u16)RW(0));
wr8(c, (RW(4) + 660), (u8)RW(2));
SET64(2, rd16(c, (RW(4) + 656)));
{ int t = RSD(2) <= 0; SET64(18, RD(0) + RD(0)); if (t) goto L_001D5A68; }
SET64(17, RD(0) + RD(0));
SET64(16, RD(0) + RD(0));
L_001D5A20:;
SET64(2, (s32)rd32(c, (RW(21) + 640)));
SET32(5, RW(29) + 112);
SET32(2, RW(2) + RW(17));
wr8(c, (RW(2) + 44), (u8)RW(0));
wr32(c, (RW(29) + 112), RW(0));
wr32(c, (RW(29) + 116), RW(0));
wr32(c, (RW(29) + 120), RW(0));
wr32(c, (RW(29) + 124), RW(0));
SET64(2, (s32)rd32(c, (RW(21) + 644)));
SET64(31, 0x1d5a4c); SET32(4, RW(2) + RW(16)); MOD_F_0018CD20(c);
SET64(2, rd16(c, (RW(21) + 656)));
SET32(18, RW(18) + 1);
SET32(17, RW(17) + 48);
SET64(2, RSD(18) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 224); if (t) { POLL(); goto L_001D5A20; } }
L_001D5A68:;
SET64(4, RD(21) + RD(0));
SET64(5, RD(20) + RD(0));
SET64(31, 0x1d5a78); SET64(6, RD(19) + RD(0)); MOD_F_001ED4D0(c);
SET64(31, rd64(c, (RW(29) + 96)));
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
MOD_F_001D5AA0(c); return;
}

void MOD_F_001D5AA0(Ctx *c) { /* func_001D5AA0 */
ENTER(0x1d5aa0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 640)));
{ int t = RD(2) == RD(0); SET64(17, RD(4) + RD(0)); if (t) goto L_001D5AD4; }
if (RD(2) == RD(0)) { wr32(c, (RW(17) + 640), RW(0)); goto L_001D5AD4; }
SET64(31, 0x1d5ad0); SET32(4, RW(2) + -16); MOD_F_00100430(c);
wr32(c, (RW(17) + 640), RW(0));
L_001D5AD4:;
SET64(2, (s32)rd32(c, (RW(17) + 644)));
if (RD(2) == RD(0)) { SET64(4, RD(17) + RD(0)); goto L_001D5B30; }
SET64(2, rd16(c, (RW(17) + 656)));
{ int t = RSD(2) <= 0; SET64(16, RD(0) + RD(0)); if (t) goto L_001D5B18; }
SET64(18, RD(0) + RD(0));
L_001D5AF0:;
SET64(2, (s32)rd32(c, (RW(17) + 644)));
SET64(4, (s32)rd32(c, (RW(17) + 616)));
SET64(31, 0x1d5b00); SET32(5, RW(2) + RW(18)); MOD_F_002A2430(c);
SET64(2, rd16(c, (RW(17) + 656)));
SET32(16, RW(16) + 1);
SET64(2, RSD(16) < RSD(2));
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 224); if (t) { POLL(); goto L_001D5AF0; } }
L_001D5B18:;
SET64(4, (s32)rd32(c, (RW(17) + 644)));
SET64(5, (s64)(s32)0x190000);
SET64(31, 0x1d5b28); SET32(5, RW(5) + 15200); MOD_F_001022C0(c);
wr32(c, (RW(17) + 644), RW(0));
SET64(4, RD(17) + RD(0));
L_001D5B30:;
SET64(31, 0x1d5b38); wr16(c, (RW(17) + 656), (u16)RW(0)); MOD_F_001ED6F0(c);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_001D5B50(Ctx *c) { /* func_001D5B50 */
ENTER(0x1d5b50);
SET32(29, RW(29) + -192);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x1d5b78); SET64(16, RD(4) + RD(0)); MOD_F_001ED710(c);
SET64(2, (s64)(s32)0x40400000);
SET64(17, RD(0) + RD(0));
wr32(c, (RW(16) + 648), RW(2));
wr16(c, (RW(16) + 656), (u16)RW(18));
SET64(18, rd16(c, (RW(16) + 656)));
SET32(2, RW(18) << 1);
SET32(2, RW(2) + RW(18));
SET32(2, RW(2) << 4);
SET64(31, 0x1d5ba0); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(20, RD(2) + RD(0)); if (t) goto L_001D5BCC; }
SET64(5, (s64)(s32)0x1d0000);
SET64(8, RD(18) + RD(0));
SET32(17, RW(0) + 1);
SET64(4, RD(20) + RD(0));
SET32(5, RW(5) + 24112);
SET64(6, RD(0) + RD(0));
SET64(31, 0x1d5bc8); SET32(7, RW(0) + 48); MOD_F_00102580(c);
SET64(20, RD(2) + RD(0));
L_001D5BCC:;
wr32(c, (RW(16) + 640), RW(20));
SET64(18, RD(0) + RD(0));
SET64(17, rd16(c, (RW(16) + 656)));
SET32(2, RW(17) << 3);
SET32(2, RW(2) - RW(17));
SET32(2, RW(2) << 5);
SET64(31, 0x1d5bec); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(19, RD(2) + RD(0)); if (t) goto L_001D5C1C; }
SET64(5, (s64)(s32)0x1d0000);
SET64(6, (s64)(s32)0x190000);
SET64(8, RD(17) + RD(0));
SET32(18, RW(0) + 1);
SET64(4, RD(19) + RD(0));
SET32(5, RW(5) + 24080);
SET32(6, RW(6) + 15200);
SET64(31, 0x1d5c18); SET32(7, RW(0) + 224); MOD_F_00102580(c);
SET64(19, RD(2) + RD(0));
L_001D5C1C:;
wr32(c, (RW(16) + 644), RW(19));
SET64(2, rd16(c, (RW(16) + 656)));
{ int t = RSD(2) <= 0; SET64(18, RD(0) + RD(0)); if (t) goto L_001D5C80; }
SET64(17, RD(0) + RD(0));
L_001D5C30:;
SET64(2, (s32)rd32(c, (RW(16) + 644)));
SET64(31, 0x1d5c3c); SET32(4, RW(2) + RW(17)); MOD_F_0018D760(c);
SET64(2, (s32)rd32(c, (RW(16) + 644)));
SET32(7, RW(0) + 16);
SET32(5, RW(0) + 48);
SET32(6, RW(0) + 208);
SET64(8, RD(7) + RD(0));
SET64(31, 0x1d5c58); SET32(4, RW(2) + RW(17)); MOD_F_0018D4D0(c);
SET64(2, (s32)rd32(c, (RW(16) + 644)));
SET64(3, (s64)(s32)0x3f800000);
SET32(18, RW(18) + 1);
SET32(2, RW(2) + RW(17));
wr32(c, (RW(2) + 216), RW(3));
SET64(2, rd16(c, (RW(16) + 656)));
SET64(2, RSD(18) < RSD(2));
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 224); if (t) { POLL(); goto L_001D5C30; } }
L_001D5C80:;
SET64(2, (s64)(s32)0x3f660000);
SET64(2, RD(2) | 0x6666);
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 148), RW(2));
SET64(2, (s64)(s32)0x3f000000);
wr32(c, (RW(29) + 144), RW(3));
wr32(c, (RW(29) + 152), RW(2));
SET64(2, (s64)(s32)0x3f4c0000);
wr32(c, (RW(29) + 156), RW(3));
SET64(2, RD(2) | 0xcccd);
wr32(c, (RW(29) + 188), RW(3));
wr32(c, (RW(29) + 128), RW(2));
SET64(2, (s64)(s32)0x3ecc0000);
wr32(c, (RW(29) + 172), RW(3));
SET64(2, RD(2) | 0xcccd);
rd128(c, (RW(29) + 144) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 132), RW(2));
SET64(2, (s64)(s32)0x3e4c0000);
wr32(c, (RW(29) + 176), RW(0));
SET64(2, RD(2) | 0xcccd);
wr32(c, (RW(29) + 180), RW(0));
wr32(c, (RW(29) + 136), RW(2));
wr32(c, (RW(29) + 140), RW(2));
rd128(c, (RW(29) + 128) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 184), RW(0));
wr32(c, (RW(29) + 160), RW(0));
wr32(c, (RW(29) + 164), RW(0));
wr32(c, (RW(29) + 168), RW(0));
wr128(c, (RW(29) + 176) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 160) & ~15u, &c->r[2]);
SET64(3, rd16(c, (RW(16) + 656)));
{ int t = RSD(3) <= 0; SET64(18, RD(0) + RD(0)); if (t) goto L_001D5DA8; }
SET64(17, RD(0) + RD(0));
L_001D5D08:;
SET64(31, 0x1d5d10);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D5D24; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D5D3C;
L_001D5D24:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D5D3C:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(3);
SET32(4, RW(29) + 96);
c->f[2].f = fpu_div(F(1), F(0));
SET32(5, RW(29) + 176);
SET32(6, RW(29) + 160);
c->f[0].u = RW(0);
c->f[1].u = RW(2);
c->facc = fpu(F(0) + F(0));
SET64(31, 0x1d5d70); c->f[12].f = fpu(c->facc + F(1) * F(2)); MOD_F_00162780(c);
SET32(3, RW(29) + 96);
SET64(2, (s32)rd32(c, (RW(16) + 640)));
rd128(c, (RW(3) + 0) & ~15u, &c->r[4]);
SET32(18, RW(18) + 1);
SET32(2, RW(2) + RW(17));
wr128(c, (RW(2) + 16) & ~15u, &c->r[4]);
SET64(3, (s64)(s32)0x42200000);
SET64(2, (s32)rd32(c, (RW(16) + 640)));
SET32(2, RW(2) + RW(17));
wr32(c, (RW(2) + 32), RW(3));
SET64(3, rd16(c, (RW(16) + 656)));
SET64(2, RSD(18) < RSD(3));
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 48); if (t) { POLL(); goto L_001D5D08; } }
L_001D5DA8:;
{ int t = RSD(3) <= 0; SET64(18, RD(0) + RD(0)); if (t) goto L_001D5DD8; }
SET64(17, RD(0) + RD(0));
L_001D5DB4:;
SET64(2, (s32)rd32(c, (RW(16) + 644)));
SET64(4, (s32)rd32(c, (RW(16) + 616)));
SET64(31, 0x1d5dc4); SET32(5, RW(2) + RW(17)); MOD_F_002A2480(c);
SET64(2, rd16(c, (RW(16) + 656)));
SET32(18, RW(18) + 1);
SET64(2, RSD(18) < RSD(2));
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 224); if (t) { POLL(); goto L_001D5DB4; } }
L_001D5DD8:;
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 180)));
{ u32 t = RW(25); SET64(31, 0x1d5de8); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 192); return;
MOD_F_001D5E10(c); return;
}

void MOD_F_001D5E10(Ctx *c) { /* func_001D5E10 */
ENTER(0x1d5e10);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x1d5e20); SET32(5, RW(0) + 2); MOD_F_0018D8D0(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_001D5E30(c); return;
}

void MOD_F_001D5E30(Ctx *c) { /* func_001D5E30 */
ENTER(0x1d5e30);
wr32(c, (RW(4) + 0), RW(0));
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(4) + 4), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 12), RW(3));
wr32(c, (RW(4) + 16), RW(0));
wr32(c, (RW(4) + 20), RW(0));
wr32(c, (RW(4) + 24), RW(0));
wr32(c, (RW(4) + 28), RW(3));
wr32(c, (RW(4) + 32), RW(0));
wr32(c, (RW(4) + 36), RW(0));
wr32(c, (RW(4) + 40), RW(0));
wr8(c, (RW(4) + 44), (u8)RW(0)); return;
MOD_F_001D5E70(c); return;
}

void MOD_F_001D5E70(Ctx *c) { /* func_001D5E70 */
ENTER(0x1d5e70);
SET32(29, RW(29) + -208);
SET64(3, (s64)(s32)0x3f800000);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 192), RW(0));
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 204), RW(3));
wr32(c, (RW(29) + 0), c->f[20].u);
wr32(c, (RW(29) + 196), RW(0));
SET64(2, (s32)rd32(c, (RW(4) + 612)));
c->f[22].u = c->f[12].u;
{ int t = RD(2) == RD(0); wr32(c, (RW(29) + 200), RW(0)); if (t) goto L_001D5EEC; }
SET64(2, (s32)rd32(c, (RW(19) + 648)));
SET32(4, RW(29) + 96);
SET64(31, 0x1d5ec8); SET32(16, RW(2) + 64); MOD_F_002ABDC0(c);
rd128(c, (RW(16) + 0) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 32) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 128) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 144) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 192) & ~15u, &c->r[2]);
L_001D5EEC:;
c->f[0].u = rd32(c, (RW(19) + 632));
c->f[0].f = fpu(F(0) + F(22));
wr32(c, (RW(19) + 632), c->f[0].u); goto L_001D6098;
L_001D5EFC:;
SET64(2, rd16(c, (RW(19) + 640)));
SET64(1, RSD(3) < RSD(2));
{ int t = RD(1) == RD(0);  if (t) goto L_001D6088; }
SET64(31, 0x1d5f14);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D5F28; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D5F40;
L_001D5F28:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D5F40:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[21].f = fpu_div(F(1), F(0));
SET64(31, 0x1d5f60);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D5F74; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D5F8C;
L_001D5F74:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D5F8C:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[20].f = fpu_div(F(1), F(0));
SET64(31, 0x1d5fac);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D5FC0; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D5FD8;
L_001D5FC0:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D5FD8:;
SET64(2, (s64)(s32)0x4f800000);
SET64(7, (s64)(s32)0xc1200000);
c->f[0].u = RW(2);
SET64(8, (s64)(s32)0x41a00000);
c->f[0].f = fpu_div(F(1), F(0));
SET64(6, rd16(c, (RW(19) + 642)));
SET64(2, (s64)(s32)0x3f800000);
SET64(3, (s32)rd32(c, (RW(19) + 624)));
wr32(c, (RW(29) + 188), RW(2));
SET32(4, RW(0) + 1);
SET32(5, RW(6) << 1);
SET64(2, (s64)(s32)0x43340000);
SET32(5, RW(5) + RW(6));
SET32(5, RW(5) << 4);
SET32(5, RW(3) + RW(5));
c->f[6].u = rd32(c, (RW(29) + 192));
c->f[4].u = RW(7);
c->f[3].u = RW(0);
c->f[5].u = RW(8);
c->facc = fpu(F(3) + F(4));
c->f[0].f = fpu(c->facc + F(5) * F(0));
c->f[0].f = fpu(F(6) + F(0));
c->f[2].u = rd32(c, (RW(29) + 196));
wr32(c, (RW(29) + 176), c->f[0].u);
c->facc = fpu(F(3) + F(4));
c->f[0].f = fpu(c->facc + F(5) * F(20));
c->f[2].f = fpu(F(2) + F(0));
c->facc = fpu(F(3) + F(4));
c->f[1].u = rd32(c, (RW(29) + 200));
c->f[0].f = fpu(c->facc + F(5) * F(21));
wr32(c, (RW(29) + 180), c->f[2].u);
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 184), c->f[0].u);
c->f[0].u = rd32(c, (RW(19) + 632));
rd128(c, (RW(29) + 176) & ~15u, &c->r[3]);
wr8(c, (RW(5) + 33), (u8)RW(4));
wr32(c, (RW(5) + 24), c->f[0].u);
wr128(c, (RW(5) + 0) & ~15u, &c->r[3]);
wr32(c, (RW(5) + 20), RW(2));
SET64(2, rd16(c, (RW(19) + 642)));
SET32(2, RW(2) + 1);
wr16(c, (RW(19) + 642), (u16)RW(2));
L_001D6088:;
c->f[1].u = rd32(c, (RW(19) + 636));
c->f[0].u = rd32(c, (RW(19) + 632));
c->f[0].f = fpu(F(0) - F(1));
wr32(c, (RW(19) + 632), c->f[0].u);
L_001D6098:;
c->f[1].u = rd32(c, (RW(19) + 632));
c->f[0].u = rd32(c, (RW(19) + 636));
c->fcc = F(1) < F(0);
{ int t = !c->fcc; SET32(2, RW(0) + 1); if (t) goto L_001D60B0; }
SET64(2, RD(0) + RD(0));
L_001D60B0:;
SET64(2, RD(2) ^ 0x1);
{ int t = RD(2) != RD(0);  if (t) goto L_001D60C8; }
SET64(2, rd8(c, (RW(19) + 644)));
if (RD(2) != RD(0)) { SET64(3, rd16(c, (RW(19) + 642))); { POLL(); goto L_001D5EFC; } }
L_001D60C8:;
SET64(3, rd16(c, (RW(19) + 642)));
SET64(2, rd16(c, (RW(19) + 640)));
SET64(17, RD(0) + RD(0));
{ int t = RSD(2) <= 0; SET64(18, RD(0) < RD(3)); if (t) goto L_001D6128; }
SET64(16, RD(0) + RD(0));
L_001D60E0:;
SET64(2, (s32)rd32(c, (RW(19) + 624)));
c->f[12].u = c->f[22].u;
SET64(5, (s32)rd32(c, (RW(19) + 628)));
SET64(6, RD(17) + RD(0));
SET64(31, 0x1d60f8); SET32(4, RW(2) + RW(16)); MOD_F_001D6160(c);
SET64(2, (s32)rd32(c, (RW(19) + 624)));
SET32(2, RW(2) + RW(16));
SET64(2, rd8(c, (RW(2) + 33)));
{ int t = RD(2) == RD(0);  if (t) goto L_001D6110; }
SET64(18, RD(0) + RD(0));
L_001D6110:;
SET64(2, rd16(c, (RW(19) + 640)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 48); if (t) { POLL(); goto L_001D60E0; } }
L_001D6128:;
SET64(2, RD(18) + RD(0));
SET64(31, rd64(c, (RW(29) + 80)));
c->f[22].u = rd32(c, (RW(29) + 8));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 208); return;
MOD_F_001D6160(c); return;
}

void MOD_F_001D6160(Ctx *c) { /* func_001D6160 */
ENTER(0x1d6160);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(6) + RD(0));
SET64(3, rd8(c, (RW(4) + 33)));
{ int t = RD(3) == RD(0); c->f[20].u = c->f[12].u; if (t) goto L_001D63DC; }
c->f[0].u = rd32(c, (RW(18) + 24));
c->f[0].f = fpu(F(0) + F(20));
wr32(c, (RW(18) + 24), c->f[0].u);
c->f[1].u = rd32(c, (RW(18) + 20));
c->f[0].u = rd32(c, (RW(18) + 24));
c->fcc = F(0) < F(1);
if (c->fcc) { SET64(3, (s32)rd32(c, (RW(18) + 16))); goto L_001D61D0; }
wr32(c, (RW(18) + 24), c->f[1].u);
SET32(4, RW(17) + 112);
SET64(5, RD(16) + RD(0));
SET32(6, RW(28) + -31992);
SET64(31, 0x1d61c8); wr8(c, (RW(18) + 33), (u8)RW(0)); MOD_F_002B83C0(c);
SET64(31, rd64(c, (RW(29) + 64))); goto L_001D63E0;
L_001D61D0:;
SET64(2, (s64)(s32)0x3e4c0000);
SET64(2, RD(2) | 0xcccd);
c->f[1].u = RW(2);
wr32(c, (RW(29) + 92), RW(3));
c->f[2].u = rd32(c, (RW(18) + 20));
c->f[0].u = rd32(c, (RW(18) + 24));
c->f[1].f = fpu(F(1) * F(2));
c->fcc = F(0) < F(1);
{ int t = !c->fcc;  if (t) goto L_001D6288; }
c->f[1].f = fpu_div(F(0), F(1));
SET64(2, rd8(c, (RW(29) + 95)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D6224; }
c->f[0].u = RW(2);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_001D623C;
L_001D6224:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_001D623C:;
c->f[1].f = fpu(F(1) * F(0));
SET64(2, (s64)(s32)0x4f000000);
c->f[0].u = RW(2);
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_001D6268; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001D6280;
L_001D6268:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001D6280:;
wr8(c, (RW(29) + 95), (u8)RW(3)); goto L_001D6338;
L_001D6288:;
c->fcc = F(0) < F(2);
if (!c->fcc) { wr8(c, (RW(29) + 95), (u8)RW(0)); goto L_001D6338; }
c->f[1].f = fpu(F(0) - F(1));
SET64(2, (s64)(s32)0x3f4c0000);
SET64(4, RD(2) | 0xcccd);
SET64(3, (s64)(s32)0x3f800000);
SET64(2, rd8(c, (RW(29) + 95)));
c->f[0].u = RW(4);
c->f[0].f = fpu(F(0) * F(2));
c->f[1].f = fpu_div(F(1), F(0));
c->f[0].u = RW(3);
{ int t = RSD(2) < 0; c->f[1].f = fpu(F(0) - F(1)); if (t) goto L_001D62D4; }
c->f[0].u = RW(2);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_001D62F0;
L_001D62D4:;
SET32(3, RW(2) >> 1);
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_001D62F0:;
c->f[1].f = fpu(F(1) * F(0));
SET64(2, (s64)(s32)0x4f000000);
c->f[0].u = RW(2);
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_001D631C; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001D6334;
L_001D631C:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001D6334:;
wr8(c, (RW(29) + 95), (u8)RW(3));
L_001D6338:;
SET32(4, RW(17) + 112);
SET64(5, RD(16) + RD(0));
SET64(31, 0x1d6348); SET32(6, RW(29) + 92); MOD_F_002B8720(c);
c->f[0].u = rd32(c, (RW(18) + 4));
c->f[1].u = rd32(c, (RW(18) + 28));
c->f[2].u = RW(0);
c->facc = fpu(F(2) + F(0));
c->f[0].f = fpu(c->facc + F(1) * F(20));
wr32(c, (RW(18) + 4), c->f[0].u);
SET64(2, rd8(c, (RW(18) + 32)));
if (RD(2) != RD(0)) { c->f[0].u = rd32(c, (RW(18) + 28)); goto L_001D6394; }
c->f[0].u = rd32(c, (RW(18) + 28));
SET64(2, (s64)(s32)0x3b440000);
SET64(2, RD(2) | 0x9ba6);
c->f[1].u = RW(2);
c->facc = fpu(F(2) + F(0));
c->f[0].f = fpu(c->facc + F(1) * F(20));
wr32(c, (RW(18) + 28), c->f[0].u); goto L_001D63B0;
L_001D6394:;
SET64(2, (s64)(s32)0x3c230000);
SET64(2, RD(2) | 0xd70a);
c->f[1].u = RW(2);
c->facc = fpu(F(2) + F(0));
c->f[0].f = fpu(c->facc + F(1) * F(20));
wr32(c, (RW(18) + 28), c->f[0].u);
L_001D63B0:;
SET64(5, RD(18) + RD(0));
SET64(31, 0x1d63bc); SET32(4, RW(29) + 80); MOD_F_001CA080(c);
SET32(4, RW(17) + 112);
SET64(5, RD(16) + RD(0));
SET64(31, 0x1d63cc); SET32(6, RW(29) + 80); MOD_F_002B8840(c);
SET32(4, RW(17) + 112);
SET64(5, RD(16) + RD(0));
SET64(31, 0x1d63dc); SET32(6, RW(28) + -31988); MOD_F_002B83C0(c);
L_001D63DC:;
SET64(31, rd64(c, (RW(29) + 64)));
L_001D63E0:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_001D6400(c); return;
}

void MOD_F_001D6400(Ctx *c) { /* func_001D6400 */
ENTER(0x1d6400);
SET32(29, RW(29) + -96);
SET32(3, RW(0) + 1);
wr64(c, (RW(29) + 80), RD(31));
SET64(2, (s64)(s32)0x40800000);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr8(c, (RW(4) + 644), (u8)RW(3));
wr32(c, (RW(4) + 632), RW(0));
wr32(c, (RW(4) + 636), RW(2));
wr16(c, (RW(4) + 642), (u16)RW(0));
SET64(2, rd16(c, (RW(4) + 640)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001D6488; }
SET64(16, RD(0) + RD(0));
L_001D6450:;
SET64(2, (s32)rd32(c, (RW(20) + 624)));
SET64(5, RD(17) + RD(0));
SET32(6, RW(28) + -31996);
SET32(2, RW(2) + RW(16));
wr8(c, (RW(2) + 33), (u8)RW(0));
SET64(2, (s32)rd32(c, (RW(20) + 628)));
SET64(31, 0x1d6470); SET32(4, RW(2) + 112); MOD_F_002B83C0(c);
SET64(2, rd16(c, (RW(20) + 640)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 48); if (t) { POLL(); goto L_001D6450; } }
L_001D6488:;
SET64(5, RD(19) + RD(0));
SET64(4, RD(20) + RD(0));
SET64(31, 0x1d6498); SET64(6, RD(0) + RD(0)); MOD_F_001EBB00(c);
wr32(c, (RW(20) + 648), RW(18));
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_001D64C0(c); return;
}

void MOD_F_001D64C0(Ctx *c) { /* func_001D64C0 */
ENTER(0x1d64c0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 624)));
{ int t = RD(2) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_001D64EC; }
if (RD(2) == RD(0)) { wr32(c, (RW(16) + 624), RW(0)); goto L_001D64EC; }
SET64(31, 0x1d64e8); SET32(4, RW(2) + -16); MOD_F_00100430(c);
wr32(c, (RW(16) + 624), RW(0));
L_001D64EC:;
SET64(5, (s32)rd32(c, (RW(16) + 628)));
if (RD(5) == RD(0)) { wr8(c, (RW(16) + 644), (u8)RW(0)); goto L_001D6524; }
SET64(31, 0x1d6500); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2430(c);
SET64(4, (s32)rd32(c, (RW(16) + 628)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 628), RW(0)); goto L_001D6520; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x1d651c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 628), RW(0));
L_001D6520:;
wr8(c, (RW(16) + 644), (u8)RW(0));
L_001D6524:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x1d6530); wr16(c, (RW(16) + 640), (u16)RW(0)); MOD_F_001EBD30(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_001D6540(Ctx *c) { /* func_001D6540 */
ENTER(0x1d6540);
SET32(29, RW(29) + -160);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(16, RD(4) + RD(0));
SET64(31, 0x1d6568); wr32(c, (RW(29) + 0), c->f[20].u); MOD_F_001EBD70(c);
wr16(c, (RW(16) + 640), (u16)RW(17));
SET64(18, rd16(c, (RW(16) + 640)));
SET64(17, RD(0) + RD(0));
SET32(2, RW(18) << 1);
SET32(2, RW(2) + RW(18));
SET32(2, RW(2) << 4);
SET64(31, 0x1d6588); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(19, RD(2) + RD(0)); if (t) goto L_001D65B4; }
SET64(5, (s64)(s32)0x1d0000);
SET64(8, RD(18) + RD(0));
SET32(17, RW(0) + 1);
SET64(4, RD(19) + RD(0));
SET32(5, RW(5) + 27152);
SET64(6, RD(0) + RD(0));
SET64(31, 0x1d65b0); SET32(7, RW(0) + 48); MOD_F_00102580(c);
SET64(19, RD(2) + RD(0));
L_001D65B4:;
SET32(4, RW(0) + 144);
SET64(31, 0x1d65c0); wr32(c, (RW(16) + 624), RW(19)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_001D65D4; }
SET64(5, rd16(c, (RW(16) + 640)));
SET64(31, 0x1d65d4); SET64(4, RD(17) + RD(0)); MOD_F_002B8170(c);
L_001D65D4:;
wr32(c, (RW(16) + 628), RW(17));
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(17) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1d65ec); SET32(5, RW(0) + 88); rt_call(c, t); }
SET64(2, rd16(c, (RW(16) + 640)));
{ int t = RSD(2) <= 0; SET64(18, RD(0) + RD(0)); if (t) goto L_001D69E0; }
SET64(17, RD(0) + RD(0));
L_001D65FC:;
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 112), RW(0));
wr32(c, (RW(29) + 124), RW(2));
SET64(2, (s64)(s32)0x3f680000);
wr32(c, (RW(29) + 116), RW(0));
SET64(2, RD(2) | 0x8000);
wr32(c, (RW(29) + 120), RW(0));
wr32(c, (RW(29) + 96), RW(2));
SET64(2, (s64)(s32)0x3f280000);
SET64(3, (s32)rd32(c, (RW(16) + 624)));
SET64(2, RD(2) | 0x8000);
wr32(c, (RW(29) + 100), RW(2));
SET64(2, (s64)(s32)0x3f770000);
SET64(2, RD(2) | 0x8000);
wr32(c, (RW(29) + 104), RW(2));
SET64(2, (s64)(s32)0x3f370000);
SET64(2, RD(2) | 0x8000);
wr32(c, (RW(29) + 108), RW(2));
SET32(2, RW(3) + RW(17));
wr8(c, (RW(2) + 32), (u8)RW(0));
rd128(c, (RW(29) + 96) & ~15u, &c->r[2]);
SET64(31, 0x1d6658); wr128(c, (RW(29) + 112) & ~15u, &c->r[2]); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D666C; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D6684;
L_001D666C:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D6684:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3fcc0000);
c->f[0].u = RW(3);
c->f[3].f = fpu_div(F(1), F(0));
SET64(3, RD(2) | 0xcccc);
SET64(2, (s64)(s32)0x3e4c0000);
SET64(2, RD(2) | 0xcccd);
c->f[1].u = RW(2);
c->f[0].u = RW(0);
c->f[2].u = RW(3);
c->facc = fpu(F(0) + F(1));
SET64(31, 0x1d66bc); c->f[20].f = fpu(c->facc + F(2) * F(3)); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D66D0; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D66E8;
L_001D66D0:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D66E8:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3f4c0000);
c->f[0].u = RW(3);
SET64(4, RD(2) | 0xcccd);
c->f[3].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x3e4c0000);
SET64(3, RD(2) | 0xcccd);
SET64(5, RD(18) + RD(0));
SET64(2, (s32)rd32(c, (RW(16) + 624)));
SET32(6, RW(29) + 136);
SET32(2, RW(2) + RW(17));
c->f[1].u = RW(3);
c->f[0].u = RW(0);
c->f[2].u = RW(4);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(2) * F(3));
wr32(c, (RW(2) + 28), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(16) + 628)));
SET64(31, 0x1d6738); SET32(4, RW(2) + 112); MOD_F_002B8840(c);
SET32(2, RW(0) + 128);
SET64(5, RD(18) + RD(0));
wr8(c, (RW(29) + 156), (u8)RW(2));
SET32(6, RW(29) + 156);
wr8(c, (RW(29) + 157), (u8)RW(2));
wr8(c, (RW(29) + 158), (u8)RW(2));
wr8(c, (RW(29) + 159), (u8)RW(2));
SET64(2, (s32)rd32(c, (RW(16) + 628)));
SET64(31, 0x1d6760); SET32(4, RW(2) + 112); MOD_F_002B8720(c);
wr32(c, (RW(29) + 128), c->f[20].u);
SET64(5, RD(18) + RD(0));
wr32(c, (RW(29) + 132), c->f[20].u);
SET32(6, RW(29) + 128);
SET64(2, (s32)rd32(c, (RW(16) + 628)));
SET64(31, 0x1d677c); SET32(4, RW(2) + 112); MOD_F_002B8580(c);
SET64(2, (s32)rd32(c, (RW(16) + 628)));
SET64(5, RD(18) + RD(0));
SET32(6, RW(29) + 112);
SET64(31, 0x1d6790); SET32(4, RW(2) + 112); MOD_F_002B84B0(c);
SET64(2, (s32)rd32(c, (RW(16) + 628)));
SET64(5, RD(18) + RD(0));
SET32(6, RW(28) + -32000);
SET64(31, 0x1d67a4); SET32(4, RW(2) + 112); MOD_F_002B83C0(c);
SET64(31, 0x1d67ac);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D67C0; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D67D8;
L_001D67C0:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D67D8:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3dcc0000);
c->f[0].u = RW(3);
SET64(6, RD(2) | 0xcccc);
c->f[4].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x3ecc0000);
SET64(5, RD(2) | 0xcccd);
SET64(4, (s64)(s32)0x3f630000);
SET32(3, RW(29) + 148);
SET32(2, RW(0) + 4);
c->f[2].u = RW(5);
c->f[1].u = RW(0);
c->f[3].u = RW(6);
c->facc = fpu(F(1) + F(2));
c->f[0].u = RW(4);
c->f[20].f = fpu(c->facc + F(3) * F(4));
{ int t = RD(3) == RD(0); c->f[1].f = fpu(F(20) * F(0)); if (t) goto L_001D6840; }
L_001D6824:;
wr8(c, (RW(3) + 0), (u8)RW(0));
SET32(2, RW(2) + -1);
SET32(3, RW(3) + 1);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_001D6824; } }
L_001D6840:;
SET64(2, (s64)(s32)0x437f0000);
c->f[0].u = RW(2);
SET64(31, 0x1d6850); c->f[12].f = fpu(F(0) * F(1)); MOD_F_0011F550(c);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(2);
c->fcc = F(1) <= F(0);
if (c->fcc) { c->f[0].f = fpu(F(0) - F(1)); goto L_001D6878; }
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001D6890;
L_001D6878:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001D6890:;
SET64(2, (s64)(s32)0x3f4b0000);
wr8(c, (RW(29) + 148), (u8)RW(3));
c->f[0].u = RW(2);
c->f[1].f = fpu(F(20) * F(0));
SET64(2, (s64)(s32)0x437f0000);
c->f[0].u = RW(2);
SET64(31, 0x1d68b4); c->f[12].f = fpu(F(0) * F(1)); MOD_F_0011F550(c);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(2);
c->fcc = F(1) <= F(0);
if (c->fcc) { c->f[0].f = fpu(F(0) - F(1)); goto L_001D68DC; }
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001D68F4;
L_001D68DC:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001D68F4:;
SET64(2, (s64)(s32)0x3f230000);
wr8(c, (RW(29) + 149), (u8)RW(3));
c->f[0].u = RW(2);
c->f[1].f = fpu(F(20) * F(0));
SET64(2, (s64)(s32)0x437f0000);
c->f[0].u = RW(2);
SET64(31, 0x1d6918); c->f[12].f = fpu(F(0) * F(1)); MOD_F_0011F550(c);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(2);
c->fcc = F(1) <= F(0);
if (c->fcc) { c->f[0].f = fpu(F(0) - F(1)); goto L_001D6940; }
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001D6958;
L_001D6940:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001D6958:;
SET64(2, (s64)(s32)0x437f0000);
wr8(c, (RW(29) + 150), (u8)RW(3));
c->f[1].u = RW(2);
SET64(2, (s64)(s32)0x3f000000);
c->f[0].u = RW(2);
SET64(31, 0x1d6974); c->f[12].f = fpu(F(1) * F(0)); MOD_F_0011F550(c);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(2);
c->fcc = F(1) <= F(0);
if (c->fcc) { c->f[0].f = fpu(F(0) - F(1)); goto L_001D699C; }
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001D69B4;
L_001D699C:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001D69B4:;
wr8(c, (RW(29) + 151), (u8)RW(3));
SET32(18, RW(18) + 1);
SET64(2, (s32)rd32(c, (RW(16) + 624)));
SET64(3, (s32)rd32(c, (RW(29) + 148)));
SET32(2, RW(2) + RW(17));
wr32(c, (RW(2) + 16), RW(3));
SET64(2, rd16(c, (RW(16) + 640)));
SET64(2, RSD(18) < RSD(2));
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 48); if (t) { POLL(); goto L_001D65FC; } }
L_001D69E0:;
SET64(5, (s32)rd32(c, (RW(16) + 628)));
SET64(31, 0x1d69ec); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2480(c);
SET64(31, rd64(c, (RW(29) + 80)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 160); return;
MOD_F_001D6A10(c); return;
}

void MOD_F_001D6A10(Ctx *c) { /* func_001D6A10 */
ENTER(0x1d6a10);
wr32(c, (RW(4) + 0), RW(0));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(4) + 4), RW(0));
SET32(3, RW(0) + 128);
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 12), RW(2));
wr8(c, (RW(4) + 16), (u8)RW(3));
SET64(2, RD(4) + RD(0));
wr8(c, (RW(4) + 17), (u8)RW(3));
wr8(c, (RW(4) + 18), (u8)RW(3));
wr8(c, (RW(4) + 19), (u8)RW(3));
wr32(c, (RW(4) + 20), RW(0));
wr32(c, (RW(4) + 24), RW(0));
wr32(c, (RW(4) + 28), RW(0));
wr8(c, (RW(4) + 32), (u8)RW(0));
wr8(c, (RW(4) + 33), (u8)RW(0)); return;
MOD_F_001D6A60(c); return;
}

void MOD_F_001D6A60(Ctx *c) { /* func_001D6A60 */
ENTER(0x1d6a60);
SET32(29, RW(29) + -208);
SET64(2, (s64)(s32)0x3f800000);
wr64(c, (RW(29) + 128), RD(31));
wr128(c, (RW(29) + 112) & ~15u, &c->r[22]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
SET64(21, RD(0) + (s64)1);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
wr32(c, (RW(29) + 160), RW(0));
wr32(c, (RW(29) + 164), RW(0));
wr32(c, (RW(29) + 168), RW(0));
wr32(c, (RW(29) + 172), RW(2));
SET64(2, (s32)rd32(c, (RW(4) + 612)));
{ int t = RD(2) == RD(0); c->f[21].u = c->f[12].u; if (t) goto L_001D6ABC; }
rd128(c, (RW(20) + 688) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 160) & ~15u, &c->r[2]);
L_001D6ABC:;
SET64(2, rd16(c, (RW(20) + 624)));
{ int t = RSD(2) <= 0; SET64(22, RD(0) + RD(0)); if (t) goto L_001D6C10; }
SET64(18, RD(0) + RD(0));
SET64(17, RD(0) + RD(0));
L_001D6AD0:;
SET64(19, RD(0) + RD(0));
L_001D6AD8:;
{ int t = RD(19) != RD(0);  if (t) goto L_001D6AE8; }
c->f[20].u = c->f[21].u; goto L_001D6AEC;
L_001D6AE8:;
c->f[20].u = RW(0);
L_001D6AEC:;
SET64(2, (s32)rd32(c, (RW(20) + 632)));
SET32(16, RW(19) + RW(18));
SET32(4, RW(29) + 204);
SET64(6, RD(16) + RD(0));
SET64(31, 0x1d6b04); SET32(5, RW(2) + 112); MOD_F_002B8800(c);
SET64(2, (s32)rd32(c, (RW(20) + 632)));
SET32(4, RW(29) + 192);
SET64(6, RD(16) + RD(0));
SET64(31, 0x1d6b18); SET32(5, RW(2) + 112); MOD_F_002B8930(c);
SET64(2, (s32)rd32(c, (RW(20) + 632)));
SET32(4, RW(29) + 184);
SET64(6, RD(16) + RD(0));
SET64(31, 0x1d6b2c); SET32(5, RW(2) + 112); MOD_F_002B86A0(c);
c->f[1].u = RW(19);
SET64(2, (s64)(s32)0x41000000);
c->f[1].f = (f32)(s32)c->f[1].u;
SET32(5, RW(29) + 160);
SET32(6, RW(29) + 204);
SET32(7, RW(29) + 192);
SET32(8, RW(29) + 184);
c->f[0].u = RW(2);
c->f[13].f = fpu_div(F(1), F(0));
SET64(2, (s32)rd32(c, (RW(20) + 628)));
SET32(4, RW(2) + RW(17));
c->f[12].u = c->f[20].u;
SET64(31, 0x1d6b70);  MOD_F_001DA570(c);
{ int t = RD(2) != RD(0);  if (t) goto L_001D6BD0; }
SET64(2, (s32)rd32(c, (RW(20) + 632)));
SET64(5, RD(16) + RD(0));
SET32(6, RW(29) + 204);
SET64(31, 0x1d6b8c); SET32(4, RW(2) + 112); MOD_F_002B8720(c);
SET64(2, (s32)rd32(c, (RW(20) + 632)));
SET64(5, RD(16) + RD(0));
SET32(6, RW(29) + 192);
SET64(31, 0x1d6ba0); SET32(4, RW(2) + 112); MOD_F_002B8840(c);
SET64(2, (s32)rd32(c, (RW(20) + 632)));
SET64(5, RD(16) + RD(0));
SET32(6, RW(29) + 184);
SET64(31, 0x1d6bb4); SET32(4, RW(2) + 112); MOD_F_002B8580(c);
SET64(2, (s32)rd32(c, (RW(20) + 632)));
SET64(5, RD(16) + RD(0));
SET32(6, RW(28) + -32008);
SET64(31, 0x1d6bc8); SET32(4, RW(2) + 112); MOD_F_002B83C0(c);
SET64(21, RD(0) + RD(0)); goto L_001D6BE8;
L_001D6BD0:;
SET64(2, (s32)rd32(c, (RW(20) + 632)));
SET64(5, RD(16) + RD(0));
SET32(6, RW(28) + -32004);
SET64(31, 0x1d6be4); SET32(4, RW(2) + 112); MOD_F_002B83C0(c);
L_001D6BE8:;
SET32(19, RW(19) + 1);
SET64(2, RSD(19) < (s64)8);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_001D6AD8; } }
SET64(2, rd16(c, (RW(20) + 624)));
SET32(22, RW(22) + 1);
SET32(18, RW(18) + 8);
SET64(2, RSD(22) < RSD(2));
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 48); if (t) { POLL(); goto L_001D6AD0; } }
L_001D6C10:;
SET64(2, RD(21) + RD(0));
SET64(31, rd64(c, (RW(29) + 128)));
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 112) & ~15u, &c->r[22]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 96) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 208); return;
MOD_F_001D6C50(c); return;
}

void MOD_F_001D6C50(Ctx *c) { /* func_001D6C50 */
ENTER(0x1d6c50);
SET32(29, RW(29) + -144);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x1d6c74); SET64(16, RD(5) + RD(0)); MOD_F_001EBD70(c);
wr16(c, (RW(19) + 624), (u16)RW(16));
SET64(17, rd16(c, (RW(19) + 624)));
SET64(16, RD(0) + RD(0));
SET32(2, RW(17) << 1);
SET32(2, RW(2) + RW(17));
SET32(2, RW(2) << 4);
SET64(31, 0x1d6c94); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_001D6CC0; }
SET64(5, (s64)(s32)0x1d0000);
SET64(8, RD(17) + RD(0));
SET32(16, RW(0) + 1);
SET64(4, RD(18) + RD(0));
SET32(5, RW(5) + 28176);
SET64(6, RD(0) + RD(0));
SET64(31, 0x1d6cbc); SET32(7, RW(0) + 48); MOD_F_00102580(c);
SET64(18, RD(2) + RD(0));
L_001D6CC0:;
SET32(4, RW(0) + 144);
SET64(31, 0x1d6ccc); wr32(c, (RW(19) + 628), RW(18)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_001D6CE8; }
SET64(2, rd16(c, (RW(19) + 624)));
SET64(4, RD(16) + RD(0));
SET32(2, RW(2) << 3);
SET64(31, 0x1d6ce8); SET64(5, RD(2) & 0xffff); MOD_F_002B8170(c);
L_001D6CE8:;
wr32(c, (RW(19) + 632), RW(16));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1d6d00); SET32(5, RW(0) + 88); rt_call(c, t); }
SET64(2, (s64)(s32)0x3f400000);
SET64(3, (s64)(s32)0x3e420000);
SET64(2, RD(2) | 0x8000);
wr32(c, (RW(29) + 80), RW(3));
wr32(c, (RW(29) + 84), RW(2));
SET64(2, (s64)(s32)0x3e7e0000);
wr32(c, (RW(29) + 88), RW(2));
SET64(2, (s64)(s32)0x3f4f0000);
SET64(2, RD(2) | 0x8000);
wr32(c, (RW(29) + 92), RW(2));
rd128(c, (RW(29) + 80) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[2]);
SET64(2, rd16(c, (RW(19) + 624)));
SET32(2, RW(2) << 3);
{ int t = RSD(2) <= 0; SET64(16, RD(0) + RD(0)); if (t) goto L_001D6DE0; }
SET64(2, (s32)rd32(c, (RW(19) + 632)));
L_001D6D44:;
SET64(5, RD(16) + RD(0));
SET32(6, RW(29) + 128);
SET64(31, 0x1d6d54); SET32(4, RW(2) + 112); MOD_F_002B8840(c);
SET32(2, RW(0) + 128);
SET64(5, RD(16) + RD(0));
wr8(c, (RW(29) + 140), (u8)RW(2));
SET32(6, RW(29) + 140);
wr8(c, (RW(29) + 141), (u8)RW(2));
wr8(c, (RW(29) + 142), (u8)RW(2));
wr8(c, (RW(29) + 143), (u8)RW(2));
SET64(2, (s32)rd32(c, (RW(19) + 632)));
SET64(31, 0x1d6d7c); SET32(4, RW(2) + 112); MOD_F_002B8720(c);
SET64(2, (s64)(s32)0x41200000);
SET64(5, RD(16) + RD(0));
wr32(c, (RW(29) + 120), RW(2));
SET32(6, RW(29) + 120);
wr32(c, (RW(29) + 124), RW(2));
SET64(2, (s32)rd32(c, (RW(19) + 632)));
SET64(31, 0x1d6d9c); SET32(4, RW(2) + 112); MOD_F_002B8580(c);
SET64(2, (s32)rd32(c, (RW(19) + 632)));
SET64(5, RD(16) + RD(0));
SET32(6, RW(29) + 96);
SET64(31, 0x1d6db0); SET32(4, RW(2) + 112); MOD_F_002B84B0(c);
SET64(2, (s32)rd32(c, (RW(19) + 632)));
SET64(5, RD(16) + RD(0));
SET32(6, RW(28) + -32012);
SET64(31, 0x1d6dc4); SET32(4, RW(2) + 112); MOD_F_002B83C0(c);
SET64(2, rd16(c, (RW(19) + 624)));
SET32(16, RW(16) + 1);
SET32(2, RW(2) << 3);
SET64(2, RSD(16) < RSD(2));
if (RD(2) != RD(0)) { SET64(2, (s32)rd32(c, (RW(19) + 632))); { POLL(); goto L_001D6D44; } }
L_001D6DE0:;
SET64(5, (s32)rd32(c, (RW(19) + 632)));
SET64(31, 0x1d6dec); SET64(4, (s32)rd32(c, (RW(19) + 616))); MOD_F_002A2480(c);
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
MOD_F_001D6E10(c); return;
}

void MOD_F_001D6E10(Ctx *c) { /* func_001D6E10 */
ENTER(0x1d6e10);
wr32(c, (RW(4) + 0), RW(0));
SET64(5, (s64)(s32)0x3f800000);
wr32(c, (RW(4) + 4), RW(0));
SET32(3, RW(0) + 128);
wr32(c, (RW(4) + 8), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 16), RW(0));
wr32(c, (RW(4) + 20), RW(0));
wr32(c, (RW(4) + 24), RW(0));
wr32(c, (RW(4) + 28), RW(5));
wr8(c, (RW(4) + 32), (u8)RW(3));
wr8(c, (RW(4) + 33), (u8)RW(3));
wr8(c, (RW(4) + 34), (u8)RW(3));
wr8(c, (RW(4) + 35), (u8)RW(3)); return;
MOD_F_001D6E50(c); return;
}

void MOD_F_001D6E50(Ctx *c) { /* func_001D6E50 */
ENTER(0x1d6e50);
SET32(29, RW(29) + -1040);
wr64(c, (RW(29) + 128), RD(31));
wr128(c, (RW(29) + 112) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 80) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
wr32(c, (RW(29) + 76), c->f[23].u);
wr32(c, (RW(29) + 72), c->f[22].u);
wr32(c, (RW(29) + 68), c->f[21].u);
wr32(c, (RW(29) + 64), c->f[20].u);
SET64(25, (s32)rd32(c, (RW(18) + 160)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x1d6e8c); SET32(4, RW(18) + 144); rt_call(c, t); }
if (RD(2) != RD(0)) { SET64(31, rd64(c, (RW(29) + 128))); goto L_001D7210; }
SET64(16, (s32)rd32(c, (RW(28) + -30076)));
SET64(31, 0x1d6ea0); SET32(4, RW(29) + 976); MOD_F_002ABDC0(c);
rd128(c, (RW(16) + 0) & ~15u, &c->r[3]);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 384), RW(0));
SET32(4, RW(29) + 976);
wr32(c, (RW(29) + 388), RW(0));
wr128(c, (RW(29) + 976) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 16) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 396), RW(2));
wr32(c, (RW(29) + 392), RW(0));
wr128(c, (RW(29) + 992) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 32) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 384) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 1008) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 48) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 1024) & ~15u, &c->r[3]);
SET64(31, 0x1d6ee4); wr128(c, (RW(29) + 1024) & ~15u, &c->r[2]); MOD_F_002AB690(c);
SET64(31, 0x1d6eec); SET32(4, RW(29) + 912); MOD_F_002ABDC0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 372), RW(0));
wr32(c, (RW(29) + 368), RW(2));
SET32(4, RW(29) + 208);
wr32(c, (RW(29) + 356), RW(2));
SET32(5, RW(18) + 544);
wr32(c, (RW(29) + 344), RW(2));
SET32(6, RW(29) + 976);
rd128(c, (RW(18) + 240) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 376), RW(0));
wr32(c, (RW(29) + 380), RW(0));
wr128(c, (RW(29) + 912) & ~15u, &c->r[2]);
rd128(c, (RW(18) + 256) & ~15u, &c->r[8]);
wr32(c, (RW(29) + 352), RW(0));
wr32(c, (RW(29) + 360), RW(0));
wr128(c, (RW(29) + 928) & ~15u, &c->r[8]);
rd128(c, (RW(18) + 272) & ~15u, &c->r[8]);
wr32(c, (RW(29) + 364), RW(0));
wr32(c, (RW(29) + 336), RW(0));
wr128(c, (RW(29) + 944) & ~15u, &c->r[8]);
rd128(c, (RW(18) + 288) & ~15u, &c->r[8]);
wr32(c, (RW(29) + 340), RW(0));
wr32(c, (RW(29) + 348), RW(0));
rd128(c, (RW(29) + 368) & ~15u, &c->r[7]);
wr128(c, (RW(29) + 960) & ~15u, &c->r[8]);
rd128(c, (RW(29) + 352) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 336) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 912) & ~15u, &c->r[7]);
wr128(c, (RW(29) + 928) & ~15u, &c->r[3]);
SET64(31, 0x1d6f68); wr128(c, (RW(29) + 944) & ~15u, &c->r[2]); MOD_F_002AB820(c);
SET64(31, 0x1d6f70); SET32(4, RW(29) + 656); MOD_F_002ABDC0(c);
rd128(c, (RW(29) + 208) & ~15u, &c->r[7]);
SET32(5, RW(29) + 656);
rd128(c, (RW(29) + 224) & ~15u, &c->r[3]);
SET32(4, RW(29) + 144);
rd128(c, (RW(29) + 240) & ~15u, &c->r[2]);
SET32(6, RW(18) + 624);
wr128(c, (RW(29) + 656) & ~15u, &c->r[7]);
wr128(c, (RW(29) + 672) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 688) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 256) & ~15u, &c->r[2]);
SET64(31, 0x1d6fa0); wr128(c, (RW(29) + 704) & ~15u, &c->r[2]); MOD_F_002AB820(c);
SET64(31, 0x1d6fa8); SET32(4, RW(29) + 720); MOD_F_002ABDC0(c);
rd128(c, (RW(29) + 144) & ~15u, &c->r[7]);
SET32(5, RW(29) + 720);
rd128(c, (RW(29) + 160) & ~15u, &c->r[3]);
SET32(4, RW(29) + 272);
rd128(c, (RW(29) + 176) & ~15u, &c->r[2]);
SET32(6, RW(29) + 912);
wr128(c, (RW(29) + 720) & ~15u, &c->r[7]);
wr128(c, (RW(29) + 736) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 752) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 192) & ~15u, &c->r[2]);
SET64(31, 0x1d6fd8); wr128(c, (RW(29) + 768) & ~15u, &c->r[2]); MOD_F_002AB820(c);
SET64(31, 0x1d6fe0); SET32(4, RW(29) + 848); MOD_F_002ABDC0(c);
rd128(c, (RW(29) + 272) & ~15u, &c->r[4]);
rd128(c, (RW(29) + 288) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 304) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 848) & ~15u, &c->r[4]);
wr128(c, (RW(29) + 864) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 880) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 320) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 896) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 848) & ~15u, &c->r[2]);
wr128(c, (RW(18) + 480) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 864) & ~15u, &c->r[2]);
wr128(c, (RW(18) + 496) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 880) & ~15u, &c->r[2]);
wr128(c, (RW(18) + 512) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 896) & ~15u, &c->r[2]);
SET64(31, 0x1d7024); wr128(c, (RW(18) + 528) & ~15u, &c->r[2]); MOD_F_002BF6C0(c);
SET64(31, 0x1d702c); c->f[20].u = c->f[0].u; MOD_F_002BF730(c);
c->f[1].f = fpu_div(F(20), F(0));
SET64(2, (s64)(s32)0x3f660000);
SET64(2, RD(2) | 0x6666);
c->f[0].u = RW(2);
SET64(31, 0x1d704c); c->f[23].f = fpu(F(0) * F(1)); MOD_F_002BF6B0(c);
SET64(31, 0x1d7054); c->f[20].u = c->f[0].u; MOD_F_002BF700(c);
c->f[1].f = fpu_div(F(20), F(0));
SET64(2, (s64)(s32)0x3f660000);
SET64(2, RD(2) | 0x6666);
c->f[0].u = RW(2);
SET64(31, 0x1d7074); c->f[22].f = fpu(F(0) * F(1)); MOD_F_002BF730(c);
SET64(2, (s64)(s32)0x40000000);
c->f[1].u = RW(2);
c->f[20].f = fpu_div(F(0), F(1));
SET64(31, 0x1d7094);  MOD_F_002BF6C0(c);
c->f[21].f = fpu_div(F(20), F(0));
SET64(31, 0x1d70b0);  MOD_F_002BF700(c);
SET64(2, (s64)(s32)0x40000000);
c->f[1].u = RW(2);
c->f[20].f = fpu_div(F(0), F(1));
SET64(31, 0x1d70d0);  MOD_F_002BF6B0(c);
c->f[0].f = fpu_div(F(20), F(0));
SET64(16, (s32)rd32(c, (RW(28) + -30076)));
SET64(2, (s64)(s32)0x3f800000);
SET32(4, RW(29) + 784);
wr32(c, (RW(29) + 0), RW(0));
wr32(c, (RW(29) + 8), RW(0));
wr32(c, (RW(29) + 16), RW(0));
wr32(c, (RW(29) + 24), RW(0));
c->f[13].u = RW(0);
wr32(c, (RW(29) + 32), c->f[21].u);
wr32(c, (RW(29) + 40), c->f[0].u);
wr32(c, (RW(29) + 48), RW(0));
c->f[12].u = c->f[23].u;
c->f[17].u = c->f[22].u;
wr32(c, (RW(29) + 56), RW(2));
c->f[14].u = c->f[13].u;
c->f[15].u = c->f[13].u;
c->f[16].u = c->f[13].u;
c->f[18].u = c->f[13].u;
SET64(31, 0x1d712c); c->f[19].u = c->f[13].u; MOD_F_002ABE10(c);
SET64(5, RD(16) + RD(0));
SET64(16, (s32)rd32(c, (RW(28) + -30076)));
SET64(31, 0x1d713c); SET32(4, RW(29) + 400); MOD_F_00161CC0(c);
SET64(5, RD(16) + RD(0));
SET32(4, RW(29) + 464);
SET64(31, 0x1d714c); SET32(6, RW(29) + 400); MOD_F_002AB820(c);
SET32(4, RW(29) + 528);
SET32(5, RW(29) + 464);
SET64(31, 0x1d715c); SET32(6, RW(29) + 784); MOD_F_002AB820(c);
SET64(31, 0x1d7164); SET32(4, RW(29) + 592); MOD_F_002ABDC0(c);
rd128(c, (RW(29) + 528) & ~15u, &c->r[6]);
SET64(4, RD(18) + RD(0));
rd128(c, (RW(29) + 544) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 560) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 592) & ~15u, &c->r[6]);
wr128(c, (RW(29) + 608) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 624) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 576) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 640) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 592) & ~15u, &c->r[2]);
wr128(c, (RW(18) + 704) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 608) & ~15u, &c->r[2]);
wr128(c, (RW(18) + 720) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 624) & ~15u, &c->r[2]);
wr128(c, (RW(18) + 736) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 640) & ~15u, &c->r[2]);
wr128(c, (RW(18) + 752) & ~15u, &c->r[2]);
SET64(25, (s32)rd32(c, (RW(18) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 184)));
{ u32 t = RW(25); SET64(31, 0x1d71b8); SET64(5, RD(17) + RD(0)); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(18) + 696)));
SET64(25, (s32)rd32(c, (RW(4) + 172)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x1d71cc); SET64(5, RD(17) + RD(0)); rt_call(c, t); }
SET64(4, RD(18) + RD(0));
SET64(31, 0x1d71d8); SET64(5, RD(17) + RD(0)); MOD_F_002B0BD0(c);
SET32(4, RW(18) + 96);
SET64(31, 0x1d71e4); SET64(5, RD(17) + RD(0)); MOD_F_002B0F50(c);
SET64(2, (s32)rd32(c, (RW(18) + 616)));
SET64(2, (s32)rd32(c, (RW(2) + 32)));
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(18) + 616))); goto L_001D71FC; }
wr32(c, (RW(2) + 32), RW(0));
SET64(4, (s32)rd32(c, (RW(18) + 616)));
L_001D71FC:;
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x1d720c); SET64(5, RD(17) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 128)));
L_001D7210:;
c->f[23].u = rd32(c, (RW(29) + 76));
rd128(c, (RW(29) + 112) & ~15u, &c->r[18]);
c->f[22].u = rd32(c, (RW(29) + 72));
rd128(c, (RW(29) + 96) & ~15u, &c->r[17]);
c->f[21].u = rd32(c, (RW(29) + 68));
rd128(c, (RW(29) + 80) & ~15u, &c->r[16]);
c->f[20].u = rd32(c, (RW(29) + 64));
SET32(29, RW(29) + 1040); return;
MOD_F_001D7240(c); return;
}

void MOD_F_001D7240(Ctx *c) { /* func_001D7240 */
ENTER(0x1d7240);
SET32(29, RW(29) + -288);
SET64(2, (s64)(s32)0x42200000);
wr64(c, (RW(29) + 48), RD(31));
c->f[0].u = RW(2);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(29) + 4), c->f[21].u);
SET64(16, RD(0) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[1].u = rd32(c, (RW(4) + 692));
c->f[1].f = fpu(F(1) + F(12));
c->fcc = F(1) < F(0);
{ int t = c->fcc; wr32(c, (RW(4) + 692), c->f[1].u); if (t) goto L_001D7284; }
wr32(c, (RW(17) + 692), c->f[0].u);
SET64(16, RD(0) + (s64)1);
L_001D7284:;
c->f[20].u = rd32(c, (RW(17) + 692));
SET64(2, (s64)(s32)0x41200000);
c->f[1].u = RW(2);
SET32(4, RW(17) + 544);
SET64(2, (s64)(s32)0x3f800000);
c->f[1].f = fpu_div(F(20), F(1));
c->f[0].u = RW(2);
SET64(31, 0x1d72b0); c->f[21].f = fpu(F(0) + F(1)); MOD_F_002ABDC0(c);
SET64(31, 0x1d72b8); SET32(4, RW(29) + 128); MOD_F_002ABDC0(c);
SET64(31, 0x1d72c0); SET32(4, RW(29) + 128); MOD_F_002ABDC0(c);
SET32(4, RW(17) + 544);
SET32(6, RW(29) + 128);
SET64(5, RD(4) + RD(0));
wr32(c, (RW(29) + 128), c->f[21].u);
wr32(c, (RW(29) + 148), c->f[21].u);
SET64(31, 0x1d72dc); wr32(c, (RW(29) + 168), c->f[21].u); MOD_F_00106578(c);
SET64(2, (s64)(s32)0x41550000);
SET32(4, RW(29) + 64);
SET64(2, RD(2) | 0x5555);
c->f[0].u = RW(2);
c->f[0].f = fpu_div(F(20), F(0));
c->f[0].u = c->f[0].u ^ 0x80000000u;
SET64(31, 0x1d7304); wr32(c, (RW(29) + 284), c->f[0].u); MOD_F_0013AEB0(c);
SET32(4, RW(29) + 64);
SET64(31, 0x1d7310); SET32(5, RW(29) + 284); MOD_F_0013AD10(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x1d731c); SET32(4, RW(29) + 208); MOD_F_0013ADB0(c);
SET32(4, RW(17) + 544);
SET32(6, RW(29) + 208);
SET64(31, 0x1d732c); SET64(5, RD(4) + RD(0)); MOD_F_00106578(c);
c->f[2].u = rd32(c, (RW(17) + 692));
SET64(2, (s64)(s32)0x41200000);
c->f[1].u = RW(2);
c->fcc = F(2) < F(1);
if (!c->fcc) { SET64(2, (s64)(s32)0x42200000); goto L_001D7364; }
c->f[0].f = fpu_div(F(2), F(1));
 goto L_001D73A4;
L_001D7364:;
c->f[0].u = RW(2);
c->fcc = F(2) < F(0);
{ int t = !c->fcc;  if (t) goto L_001D73A0; }
c->f[1].f = fpu(F(2) - F(1));
SET64(3, (s64)(s32)0x41f00000);
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(3);
c->f[1].f = fpu_div(F(1), F(0));
c->f[0].u = RW(2);
c->f[0].f = fpu(F(0) - F(1)); goto L_001D73A4;
L_001D73A0:;
c->f[0].u = RW(0);
L_001D73A4:;
SET64(2, (s64)(s32)0x3f800000);
SET64(4, RD(17) + RD(0));
wr32(c, (RW(29) + 204), c->f[0].u);
wr32(c, (RW(29) + 192), RW(2));
wr32(c, (RW(29) + 196), RW(2));
wr32(c, (RW(29) + 200), RW(2));
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x1d73cc); SET32(5, RW(29) + 192); rt_call(c, t); }
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 288); return;
MOD_F_001D73F0(c); return;
}

void MOD_F_001D73F0(Ctx *c) { /* func_001D73F0 */
ENTER(0x1d73f0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x1d7400); wr32(c, (RW(4) + 692), RW(0)); MOD_F_001ED4D0(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_001D7410(c); return;
}

void MOD_F_001D7410(Ctx *c) { /* func_001D7410 */
ENTER(0x1d7410);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 688)));
{ int t = RD(2) == RD(0); SET64(18, RD(4) + RD(0)); if (t) goto L_001D746C; }
SET64(17, RD(0) + RD(0));
SET64(16, RD(0) + RD(0));
L_001D7438:;
SET64(2, (s32)rd32(c, (RW(18) + 688)));
SET64(4, (s32)rd32(c, (RW(18) + 616)));
SET64(31, 0x1d7448); SET32(5, RW(2) + RW(16)); MOD_F_002A2430(c);
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < (s64)3);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 3344); if (t) { POLL(); goto L_001D7438; } }
SET64(4, (s32)rd32(c, (RW(18) + 688)));
SET64(5, (s64)(s32)0x190000);
SET64(31, 0x1d7468); SET32(5, RW(5) + 15408); MOD_F_001022C0(c);
wr32(c, (RW(18) + 688), RW(0));
L_001D746C:;
SET64(4, (s32)rd32(c, (RW(18) + 696)));
if (RD(4) == RD(0)) { SET64(4, RD(18) + RD(0)); goto L_001D748C; }
SET64(25, (s32)rd32(c, (RW(4) + 172)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x1d7488); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(4, RD(18) + RD(0));
L_001D748C:;
SET64(31, 0x1d7494); wr32(c, (RW(18) + 696), RW(0)); MOD_F_001ED6F0(c);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_001D74B0(c); return;
}

void MOD_F_001D74B0(Ctx *c) { /* func_001D74B0 */
ENTER(0x1d74b0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
SET64(31, 0x1d74cc); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_001ED710(c);
SET64(31, 0x1d74d4); SET64(4, RD(18) + RD(0)); MOD_F_001EA4A0(c);
SET64(31, 0x1d74dc); SET32(4, RW(18) + 96); MOD_F_001EA240(c);
SET64(31, 0x1d74e4); SET32(4, RW(0) + 10048); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_001D7510; }
SET64(5, (s64)(s32)0x190000);
SET64(6, (s64)(s32)0x190000);
SET64(4, RD(16) + RD(0));
SET32(5, RW(5) + -9248);
SET32(6, RW(6) + 15408);
SET32(7, RW(0) + 3344);
SET64(31, 0x1d750c); SET32(8, RW(0) + 3); MOD_F_00102580(c);
SET64(16, RD(2) + RD(0));
L_001D7510:;
wr32(c, (RW(18) + 688), RW(16));
SET64(17, RD(0) + RD(0));
SET64(16, RD(0) + RD(0));
L_001D751C:;
c->f[0].u = RW(17);
SET64(2, (s64)(s32)0x40490000);
c->f[1].f = (f32)(s32)c->f[0].u;
SET64(6, (s64)(s32)0x40400000);
SET64(5, RD(2) | 0xfdb);
SET64(3, (s64)(s32)0x40000000);
SET64(2, (s32)rd32(c, (RW(18) + 688)));
SET32(4, RW(2) + RW(16));
c->f[0].u = RW(6);
c->f[1].f = fpu_div(F(1), F(0));
c->f[0].u = RW(5);
c->f[1].f = fpu(F(0) * F(1));
c->f[0].u = RW(3);
SET64(31, 0x1d7560); c->f[12].f = fpu(F(0) * F(1)); MOD_F_0018D9B0(c);
SET64(2, (s32)rd32(c, (RW(18) + 688)));
SET64(4, (s32)rd32(c, (RW(18) + 616)));
SET64(31, 0x1d7570); SET32(5, RW(2) + RW(16)); MOD_F_002A2480(c);
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < (s64)3);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 3344); if (t) { POLL(); goto L_001D751C; } }
SET64(31, 0x1d7588); SET32(4, RW(0) + 176); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_001D75C4; }
SET64(2, (s64)(s32)0x4d0000);
SET64(5, (s64)(s32)0x1d0000);
SET32(2, RW(2) + 1104);
SET64(6, (s64)(s32)0x1d0000);
wr32(c, (RW(16) + 172), RW(2));
SET64(4, RD(16) + RD(0));
SET32(5, RW(5) + -6080);
SET32(6, RW(6) + -6416);
SET32(7, RW(0) + 80);
SET64(31, 0x1d75bc); SET32(8, RW(0) + 2); MOD_F_001023D0(c);
SET64(31, 0x1d75c4); SET32(4, RW(16) + 160); MOD_F_002B16E0(c);
L_001D75C4:;
wr32(c, (RW(18) + 696), RW(16));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(16) + 172)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1d75dc); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(31, 0x1d75e4); SET32(4, RW(18) + 704); MOD_F_002ABDC0(c);
SET32(3, RW(18) + 704);
wr32(c, (RW(18) + 400), RW(3));
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_001D7610(c); return;
}

void MOD_F_001D7610(Ctx *c) { /* func_001D7610 */
ENTER(0x1d7610);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
c->f[0].u = rd32(c, (RW(4) + 1120));
c->f[1].f = fpu(F(0) + F(12));
wr32(c, (RW(4) + 1120), c->f[1].u);
c->f[0].u = rd32(c, (RW(4) + 1124));
c->fcc = F(1) <= F(0);
{ int t = c->fcc; SET64(16, RD(4) + RD(0)); if (t) goto L_001D76BC; }
SET64(3, (s16)rd16(c, (RW(16) + 1168)));
SET64(2, (s16)rd16(c, (RW(16) + 1166)));
SET32(3, RW(3) + 1);
div_s(c, 0, RSW(3), RSW(2));
SET64(2, c->hi.d[0]);
wr16(c, (RW(16) + 1168), (u16)RW(2));
SET64(6, RD(2) << 48);
SET64(9, (s16)rd16(c, (RW(16) + 1164)));
SET64(6, RSD(6) >> 48);
SET64(4, (s32)rd32(c, (RW(16) + 1152)));
SET64(7, (s16)rd16(c, (RW(16) + 1160)));
div_s(c, 0, RSW(6), RSW(9));
SET64(3, (s16)rd16(c, (RW(16) + 1156)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(8, (s16)rd16(c, (RW(16) + 1162)));
SET64(2, (s16)rd16(c, (RW(16) + 1158)));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
SET64(5, c->hi.d[0]);
mul_s(c, 0, 5, RSW(7), RSW(5));
div_s(c, 0, RSW(6), RSW(9));
SET32(5, RW(5) + RW(3));
SET64(5, RD(5) << 48);
SET64(5, RSD(5) >> 48);
SET64(3, c->lo.d[0]);
mul_s(c, 0, 3, RSW(8), RSW(3));
SET32(2, RW(3) + RW(2));
SET64(6, RD(2) << 48);
{ u32 t = RW(25); SET64(31, 0x1d76ac); SET64(6, RSD(6) >> 48); rt_call(c, t); }
c->f[1].u = rd32(c, (RW(16) + 1124));
c->f[0].u = rd32(c, (RW(16) + 1120));
c->f[0].f = fpu(F(0) - F(1));
wr32(c, (RW(16) + 1120), c->f[0].u);
L_001D76BC:;
SET64(31, rd64(c, (RW(29) + 16)));
SET64(2, RD(0) + RD(0));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_001D76D0(Ctx *c) { /* func_001D76D0 */
ENTER(0x1d76d0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(16, RD(6) + RD(0));
SET64(31, 0x1d76f8); wr32(c, (RW(4) + 1120), RW(0)); MOD_F_001943E0(c);
SET32(3, RW(0) + 15);
SET64(5, RD(17) + RD(0));
div_u(c, 0, RW(2), RW(3));
SET64(6, RD(16) + RD(0));
SET64(4, RD(18) + RD(0));
SET64(2, c->hi.d[0]);
SET64(31, 0x1d7718); wr16(c, (RW(18) + 1168), (u16)RW(2)); MOD_F_001ED4D0(c);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_001D7730(Ctx *c) { /* func_001D7730 */
ENTER(0x1d7730);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(5, (s32)rd32(c, (RW(4) + 1152)));
{ int t = RD(5) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_001D7754; }
SET64(31, 0x1d7750); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2430(c);
wr32(c, (RW(16) + 1152), RW(0));
L_001D7754:;
SET64(31, 0x1d775c); SET64(4, RD(16) + RD(0)); MOD_F_001ED6F0(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001D7770(c); return;
}

void MOD_F_001D7770(Ctx *c) { /* func_001D7770 */
ENTER(0x1d7770);
SET32(29, RW(29) + -288);
wr64(c, (RW(29) + 160), RD(31));
wr128(c, (RW(29) + 144) & ~15u, &c->r[30]);
wr128(c, (RW(29) + 128) & ~15u, &c->r[23]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[22]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[21]);
SET64(22, RD(4) + RD(0));
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
SET64(21, RD(6) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(7) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(8) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(9) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(10) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(5) + RD(0));
c->f[20].u = c->f[12].u;
SET64(31, 0x1d77c8); wr16(c, (RW(29) + 206), (u16)RW(11)); MOD_F_001ED710(c);
SET64(2, RD(21) << 48);
SET64(30, RD(20) << 48);
SET64(2, RSD(2) >> 48);
SET64(23, RD(19) << 48);
wr32(c, (RW(22) + 1128), c->f[20].u);
wr16(c, (RW(29) + 176), (u16)RW(2));
rd128(c, (RW(16) + 0) & ~15u, &c->r[2]);
SET64(30, RSD(30) >> 48);
SET64(23, RSD(23) >> 48);
SET64(4, RD(22) + RD(0));
wr128(c, (RW(22) + 1136) & ~15u, &c->r[2]);
SET64(16, RD(18) << 48);
wr16(c, (RW(22) + 1156), (u16)RW(21));
SET64(16, RSD(16) >> 48);
wr16(c, (RW(22) + 1158), (u16)RW(20));
wr16(c, (RW(22) + 1160), (u16)RW(19));
wr16(c, (RW(22) + 1162), (u16)RW(18));
SET64(2, (s16)rd16(c, (RW(29) + 206)));
wr16(c, (RW(22) + 1164), (u16)RW(17));
{ int t = RD(22) == RD(0); wr16(c, (RW(22) + 1166), (u16)RW(2)); if (t) goto L_001D7820; }
SET32(4, RW(22) + 624);
L_001D7820:;
wr32(c, (RW(22) + 1152), RW(4));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 60)));
{ u32 t = RW(25); SET64(31, 0x1d7834);  rt_call(c, t); }
SET64(2, (s64)(s32)0x3f000000);
wr32(c, (RW(29) + 272), RW(2));
wr32(c, (RW(29) + 276), RW(2));
wr32(c, (RW(29) + 280), RW(2));
wr32(c, (RW(29) + 284), RW(2));
SET64(4, (s32)rd32(c, (RW(22) + 1152)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 88)));
{ u32 t = RW(25); SET64(31, 0x1d785c); SET32(5, RW(29) + 272); rt_call(c, t); }
SET64(3, RD(19) << 48);
SET64(2, RD(18) << 48);
SET64(3, RSD(3) >> 48);
SET64(2, RSD(2) >> 48);
SET64(1, RSD(2) < RSD(3));
{ int t = RD(1) == RD(0);  if (t) goto L_001D78BC; }
c->f[0].u = RW(18);
SET64(4, (s32)rd32(c, (RW(22) + 1152)));
c->f[1].f = (f32)(s32)c->f[0].u;
SET64(2, (s64)(s32)0x3f800000);
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 72)));
c->f[0].u = RW(19);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[13].f = fpu_div(F(1), F(0));
c->f[12].u = RW(2);
{ u32 t = RW(25); SET64(31, 0x1d78b4);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(22) + 1152))); goto L_001D78FC;
L_001D78BC:;
c->f[0].u = RW(19);
SET64(4, (s32)rd32(c, (RW(22) + 1152)));
c->f[1].f = (f32)(s32)c->f[0].u;
SET64(2, (s64)(s32)0x3f800000);
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 72)));
c->f[0].u = RW(18);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[12].f = fpu_div(F(1), F(0));
c->f[13].u = RW(2);
{ u32 t = RW(25); SET64(31, 0x1d78f8);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(22) + 1152)));
L_001D78FC:;
SET64(6, RD(30) + RD(0));
SET64(5, (s16)rd16(c, (RW(29) + 176)));
SET64(7, RD(23) + RD(0));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x1d7918); SET64(8, RD(16) + RD(0)); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(22) + 1152)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 92)));
{ u32 t = RW(25); SET64(31, 0x1d792c);  rt_call(c, t); }
SET64(5, (s32)rd32(c, (RW(22) + 1152)));
SET64(31, 0x1d7938); SET64(4, (s32)rd32(c, (RW(22) + 616))); MOD_F_002A2480(c);
SET64(25, (s32)rd32(c, (RW(22) + 8)));
SET64(4, RD(22) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x1d794c); SET32(5, RW(22) + 1136); rt_call(c, t); }
SET64(31, 0x1d7954); SET32(4, RW(22) + 544); MOD_F_002ABDC0(c);
c->f[20].u = rd32(c, (RW(22) + 1128));
SET64(31, 0x1d7960); SET32(4, RW(29) + 208); MOD_F_002ABDC0(c);
SET64(31, 0x1d7968); SET32(4, RW(29) + 208); MOD_F_002ABDC0(c);
SET32(4, RW(22) + 544);
SET32(6, RW(29) + 208);
SET64(5, RD(4) + RD(0));
wr32(c, (RW(29) + 208), c->f[20].u);
wr32(c, (RW(29) + 228), c->f[20].u);
SET64(31, 0x1d7984); wr32(c, (RW(29) + 248), c->f[20].u); MOD_F_00106578(c);
SET64(25, (s32)rd32(c, (RW(22) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 172)));
{ u32 t = RW(25); SET64(31, 0x1d7994); SET64(4, RD(22) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 160)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 144) & ~15u, &c->r[30]);
rd128(c, (RW(29) + 128) & ~15u, &c->r[23]);
rd128(c, (RW(29) + 112) & ~15u, &c->r[22]);
rd128(c, (RW(29) + 96) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 288); return;
MOD_F_001D79D0(c); return;
}

void MOD_F_001D79D0(Ctx *c) { /* func_001D79D0 */
ENTER(0x1d79d0);
wr32(c, (RW(4) + 1192), c->f[12].u); return;
MOD_F_001D79E0(c); return;
}

void MOD_F_001D79E0(Ctx *c) { /* func_001D79E0 */
ENTER(0x1d79e0);
SET32(29, RW(29) + -32);
SET64(2, (s64)(s32)0x43800000);
wr64(c, (RW(29) + 16), RD(31));
c->f[2].u = RW(2);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
c->f[1].u = rd32(c, (RW(5) + 0));
SET64(16, RD(4) + RD(0));
c->f[0].u = rd32(c, (RW(5) + 4));
SET64(4, (s32)rd32(c, (RW(4) + 1216)));
c->f[1].f = fpu(F(2) * F(1));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
c->f[0].f = fpu(F(2) * F(0));
c->f[1].u = (u32)fpu_cvtw(F(1));
SET64(2, (s32)c->f[1].u);
SET64(3, RD(2) << 48);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, RSD(3) >> 48);
SET64(2, (s32)c->f[0].u);
c->f[1].u = rd32(c, (RW(5) + 8));
SET64(6, RD(2) << 48);
c->f[0].u = rd32(c, (RW(5) + 12));
SET64(6, RSD(6) >> 48);
c->f[1].f = fpu(F(2) * F(1));
SET64(5, RD(3) + RD(0));
c->f[0].f = fpu(F(2) * F(0));
c->f[1].u = (u32)fpu_cvtw(F(1));
SET64(2, (s32)c->f[1].u);
SET64(7, RD(2) << 48);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(7, RSD(7) >> 48);
SET64(2, (s32)c->f[0].u);
SET64(8, RD(2) << 48);
{ u32 t = RW(25); SET64(31, 0x1d7a78); SET64(8, RSD(8) >> 48); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 1216)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 92)));
{ u32 t = RW(25); SET64(31, 0x1d7a8c);  rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001D7AA0(c); return;
}

void MOD_F_001D7AA0(Ctx *c) { /* func_001D7AA0 */
ENTER(0x1d7aa0);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[0].u = rd32(c, (RW(4) + 1184));
c->f[1].f = fpu(F(0) + F(12));
wr32(c, (RW(4) + 1184), c->f[1].u);
c->f[0].u = rd32(c, (RW(4) + 1188));
c->fcc = F(1) <= F(0);
{ int t = c->fcc; SET64(16, RD(4) + RD(0)); if (t) goto L_001D7B8C; }
SET64(2, (s64)(s32)0x3f730000);
SET64(2, RD(2) | 0x3333);
c->f[20].u = rd32(c, (RW(16) + 1192));
c->f[0].u = RW(2);
SET64(31, 0x1d7ae8); c->f[21].f = fpu(F(0) * F(20)); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D7AFC; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D7B14;
L_001D7AFC:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D7B14:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3f860000);
c->f[0].u = RW(3);
SET64(2, RD(2) | 0x6666);
c->f[2].f = fpu_div(F(1), F(0));
SET32(4, RW(16) + 544);
c->f[0].u = RW(2);
c->f[0].f = fpu(F(0) * F(20));
c->f[1].f = fpu(F(0) - F(21));
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(21));
SET64(31, 0x1d7b50); c->f[20].f = fpu(c->facc + F(1) * F(2)); MOD_F_002ABDC0(c);
SET64(31, 0x1d7b58); SET32(4, RW(29) + 48); MOD_F_002ABDC0(c);
SET64(31, 0x1d7b60); SET32(4, RW(29) + 48); MOD_F_002ABDC0(c);
SET32(4, RW(16) + 544);
SET32(6, RW(29) + 48);
SET64(5, RD(4) + RD(0));
wr32(c, (RW(29) + 48), c->f[20].u);
wr32(c, (RW(29) + 68), c->f[20].u);
SET64(31, 0x1d7b7c); wr32(c, (RW(29) + 88), c->f[20].u); MOD_F_00106578(c);
c->f[1].u = rd32(c, (RW(16) + 1188));
c->f[0].u = rd32(c, (RW(16) + 1184));
c->f[0].f = fpu(F(0) - F(1));
wr32(c, (RW(16) + 1184), c->f[0].u);
L_001D7B8C:;
SET64(31, rd64(c, (RW(29) + 32)));
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
c->f[20].u = rd32(c, (RW(29) + 0));
SET64(2, RD(0) + RD(0));
SET32(29, RW(29) + 112); return;
MOD_F_001D7BB0(c); return;
}

void MOD_F_001D7BB0(Ctx *c) { /* func_001D7BB0 */
ENTER(0x1d7bb0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x1d7bc0); wr32(c, (RW(4) + 1184), RW(0)); MOD_F_001ED4D0(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_001D7BD0(c); return;
}

void MOD_F_001D7BD0(Ctx *c) { /* func_001D7BD0 */
ENTER(0x1d7bd0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(5, (s32)rd32(c, (RW(4) + 1216)));
{ int t = RD(5) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_001D7BF4; }
SET64(31, 0x1d7bf0); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2430(c);
wr32(c, (RW(16) + 1216), RW(0));
L_001D7BF4:;
SET64(31, 0x1d7bfc); SET64(4, RD(16) + RD(0)); MOD_F_001ED6F0(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001D7C10(c); return;
}

void MOD_F_001D7C10(Ctx *c) { /* func_001D7C10 */
ENTER(0x1d7c10);
SET32(29, RW(29) + -144);
wr64(c, (RW(29) + 112), RD(31));
wr128(c, (RW(29) + 96) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
SET64(21, RD(5) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(6) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(7) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(8) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(9) + RD(0));
SET64(31, 0x1d7c54); c->f[20].u = c->f[12].u; MOD_F_001ED710(c);
wr32(c, (RW(20) + 1192), c->f[20].u);
SET64(4, RD(20) + RD(0));
rd128(c, (RW(21) + 0) & ~15u, &c->r[2]);
{ int t = RD(20) == RD(0); wr128(c, (RW(20) + 1200) & ~15u, &c->r[2]); if (t) goto L_001D7C6C; }
SET32(4, RW(20) + 688);
L_001D7C6C:;
wr32(c, (RW(20) + 1216), RW(4));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 60)));
{ u32 t = RW(25); SET64(31, 0x1d7c80);  rt_call(c, t); }
SET64(2, (s64)(s32)0x3f000000);
wr32(c, (RW(29) + 128), RW(2));
wr32(c, (RW(29) + 132), RW(2));
wr32(c, (RW(29) + 136), RW(2));
wr32(c, (RW(29) + 140), RW(2));
SET64(4, (s32)rd32(c, (RW(20) + 1216)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 88)));
{ u32 t = RW(25); SET64(31, 0x1d7ca8); SET32(5, RW(29) + 128); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(20) + 1216)));
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 72)));
{ u32 t = RW(25); SET64(31, 0x1d7cc4); c->f[13].u = c->f[12].u; rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(20) + 1216)));
SET64(5, RD(19) + RD(0));
SET64(6, RD(18) + RD(0));
SET64(7, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x1d7ce4); SET64(8, RD(16) + RD(0)); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(20) + 1216)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 92)));
{ u32 t = RW(25); SET64(31, 0x1d7cf8);  rt_call(c, t); }
SET64(5, (s32)rd32(c, (RW(20) + 1216)));
SET64(31, 0x1d7d04); SET64(4, (s32)rd32(c, (RW(20) + 616))); MOD_F_002A2480(c);
SET64(25, (s32)rd32(c, (RW(20) + 8)));
SET64(4, RD(20) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x1d7d18); SET32(5, RW(20) + 1200); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 112)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 96) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
}

void MOD_F_001D7D40(Ctx *c) { /* func_001D7D40 */
ENTER(0x1d7d40);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
c->f[0].u = rd32(c, (RW(4) + 1184));
c->f[1].f = fpu(F(0) + F(12));
wr32(c, (RW(4) + 1184), c->f[1].u);
c->f[0].u = rd32(c, (RW(4) + 1188));
c->fcc = F(1) <= F(0);
{ int t = c->fcc; SET64(16, RD(4) + RD(0)); if (t) goto L_001D7DEC; }
SET64(3, (s16)rd16(c, (RW(16) + 1232)));
SET64(2, (s16)rd16(c, (RW(16) + 1230)));
SET32(3, RW(3) + 1);
div_s(c, 0, RSW(3), RSW(2));
SET64(2, c->hi.d[0]);
wr16(c, (RW(16) + 1232), (u16)RW(2));
SET64(6, RD(2) << 48);
SET64(9, (s16)rd16(c, (RW(16) + 1228)));
SET64(6, RSD(6) >> 48);
SET64(4, (s32)rd32(c, (RW(16) + 1216)));
SET64(7, (s16)rd16(c, (RW(16) + 1224)));
div_s(c, 0, RSW(6), RSW(9));
SET64(3, (s16)rd16(c, (RW(16) + 1220)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(8, (s16)rd16(c, (RW(16) + 1226)));
SET64(2, (s16)rd16(c, (RW(16) + 1222)));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
SET64(5, c->hi.d[0]);
mul_s(c, 0, 5, RSW(7), RSW(5));
div_s(c, 0, RSW(6), RSW(9));
SET32(5, RW(5) + RW(3));
SET64(5, RD(5) << 48);
SET64(5, RSD(5) >> 48);
SET64(3, c->lo.d[0]);
mul_s(c, 0, 3, RSW(8), RSW(3));
SET32(2, RW(3) + RW(2));
SET64(6, RD(2) << 48);
{ u32 t = RW(25); SET64(31, 0x1d7ddc); SET64(6, RSD(6) >> 48); rt_call(c, t); }
c->f[1].u = rd32(c, (RW(16) + 1188));
c->f[0].u = rd32(c, (RW(16) + 1184));
c->f[0].f = fpu(F(0) - F(1));
wr32(c, (RW(16) + 1184), c->f[0].u);
L_001D7DEC:;
SET64(31, rd64(c, (RW(29) + 16)));
SET64(2, RD(0) + RD(0));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_001D7E00(Ctx *c) { /* func_001D7E00 */
ENTER(0x1d7e00);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
wr32(c, (RW(4) + 1184), RW(0));
SET64(31, 0x1d7e14); wr16(c, (RW(4) + 1232), (u16)RW(0)); MOD_F_001ED4D0(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_001D7E20(Ctx *c) { /* func_001D7E20 */
ENTER(0x1d7e20);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(5, (s32)rd32(c, (RW(4) + 1216)));
{ int t = RD(5) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_001D7E44; }
SET64(31, 0x1d7e40); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2430(c);
wr32(c, (RW(16) + 1216), RW(0));
L_001D7E44:;
SET64(31, 0x1d7e4c); SET64(4, RD(16) + RD(0)); MOD_F_001ED6F0(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001D7E60(c); return;
}

void MOD_F_001D7E60(Ctx *c) { /* func_001D7E60 */
ENTER(0x1d7e60);
SET32(29, RW(29) + -288);
wr64(c, (RW(29) + 160), RD(31));
wr128(c, (RW(29) + 144) & ~15u, &c->r[30]);
wr128(c, (RW(29) + 128) & ~15u, &c->r[23]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[22]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[21]);
SET64(22, RD(4) + RD(0));
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
SET64(21, RD(6) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(7) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(8) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(9) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(10) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(5) + RD(0));
c->f[20].u = c->f[12].u;
SET64(31, 0x1d7eb8); wr16(c, (RW(29) + 206), (u16)RW(11)); MOD_F_001ED710(c);
SET64(2, RD(21) << 48);
SET64(30, RD(20) << 48);
SET64(2, RSD(2) >> 48);
SET64(23, RD(19) << 48);
wr32(c, (RW(22) + 1192), c->f[20].u);
wr16(c, (RW(29) + 176), (u16)RW(2));
rd128(c, (RW(16) + 0) & ~15u, &c->r[2]);
SET64(30, RSD(30) >> 48);
SET64(23, RSD(23) >> 48);
SET64(4, RD(22) + RD(0));
wr128(c, (RW(22) + 1200) & ~15u, &c->r[2]);
SET64(16, RD(18) << 48);
wr16(c, (RW(22) + 1220), (u16)RW(21));
SET64(16, RSD(16) >> 48);
wr16(c, (RW(22) + 1222), (u16)RW(20));
wr16(c, (RW(22) + 1224), (u16)RW(19));
wr16(c, (RW(22) + 1226), (u16)RW(18));
SET64(2, (s16)rd16(c, (RW(29) + 206)));
wr16(c, (RW(22) + 1228), (u16)RW(17));
{ int t = RD(22) == RD(0); wr16(c, (RW(22) + 1230), (u16)RW(2)); if (t) goto L_001D7F10; }
SET32(4, RW(22) + 688);
L_001D7F10:;
wr32(c, (RW(22) + 1216), RW(4));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 60)));
{ u32 t = RW(25); SET64(31, 0x1d7f24);  rt_call(c, t); }
SET64(2, (s64)(s32)0x3f000000);
wr32(c, (RW(29) + 272), RW(2));
wr32(c, (RW(29) + 276), RW(2));
wr32(c, (RW(29) + 280), RW(2));
wr32(c, (RW(29) + 284), RW(2));
SET64(4, (s32)rd32(c, (RW(22) + 1216)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 88)));
{ u32 t = RW(25); SET64(31, 0x1d7f4c); SET32(5, RW(29) + 272); rt_call(c, t); }
SET64(3, RD(19) << 48);
SET64(2, RD(18) << 48);
SET64(3, RSD(3) >> 48);
SET64(2, RSD(2) >> 48);
SET64(1, RSD(2) < RSD(3));
{ int t = RD(1) == RD(0);  if (t) goto L_001D7FAC; }
c->f[0].u = RW(18);
SET64(4, (s32)rd32(c, (RW(22) + 1216)));
c->f[1].f = (f32)(s32)c->f[0].u;
SET64(2, (s64)(s32)0x3f800000);
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 72)));
c->f[0].u = RW(19);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[13].f = fpu_div(F(1), F(0));
c->f[12].u = RW(2);
{ u32 t = RW(25); SET64(31, 0x1d7fa4);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(22) + 1216))); goto L_001D7FEC;
L_001D7FAC:;
c->f[0].u = RW(19);
SET64(4, (s32)rd32(c, (RW(22) + 1216)));
c->f[1].f = (f32)(s32)c->f[0].u;
SET64(2, (s64)(s32)0x3f800000);
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 72)));
c->f[0].u = RW(18);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[12].f = fpu_div(F(1), F(0));
c->f[13].u = RW(2);
{ u32 t = RW(25); SET64(31, 0x1d7fe8);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(22) + 1216)));
L_001D7FEC:;
SET64(6, RD(30) + RD(0));
SET64(5, (s16)rd16(c, (RW(29) + 176)));
SET64(7, RD(23) + RD(0));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x1d8008); SET64(8, RD(16) + RD(0)); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(22) + 1216)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 92)));
{ u32 t = RW(25); SET64(31, 0x1d801c);  rt_call(c, t); }
SET64(5, (s32)rd32(c, (RW(22) + 1216)));
SET64(31, 0x1d8028); SET64(4, (s32)rd32(c, (RW(22) + 616))); MOD_F_002A2480(c);
SET64(25, (s32)rd32(c, (RW(22) + 8)));
SET64(4, RD(22) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x1d803c); SET32(5, RW(22) + 1200); rt_call(c, t); }
SET64(31, 0x1d8044); SET32(4, RW(22) + 544); MOD_F_002ABDC0(c);
c->f[20].u = rd32(c, (RW(22) + 1192));
SET64(31, 0x1d8050); SET32(4, RW(29) + 208); MOD_F_002ABDC0(c);
SET64(31, 0x1d8058); SET32(4, RW(29) + 208); MOD_F_002ABDC0(c);
SET32(4, RW(22) + 544);
SET32(6, RW(29) + 208);
SET64(5, RD(4) + RD(0));
wr32(c, (RW(29) + 208), c->f[20].u);
wr32(c, (RW(29) + 228), c->f[20].u);
SET64(31, 0x1d8074); wr32(c, (RW(29) + 248), c->f[20].u); MOD_F_00106578(c);
SET64(31, rd64(c, (RW(29) + 160)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 144) & ~15u, &c->r[30]);
rd128(c, (RW(29) + 128) & ~15u, &c->r[23]);
rd128(c, (RW(29) + 112) & ~15u, &c->r[22]);
rd128(c, (RW(29) + 96) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 288); return;
MOD_F_001D80B0(c); return;
}

void MOD_F_001D80B0(Ctx *c) { /* func_001D80B0 */
ENTER(0x1d80b0);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[0].u = rd32(c, (RW(4) + 4436));
c->f[20].u = c->f[12].u;
c->f[0].f = fpu(F(0) + F(20));
wr32(c, (RW(4) + 4436), c->f[0].u);
c->f[1].u = rd32(c, (RW(4) + 4432));
c->f[0].u = rd32(c, (RW(4) + 4436));
c->fcc = F(0) < F(1);
{ int t = c->fcc; SET64(16, RD(0) + RD(0)); if (t) goto L_001D80F4; }
wr32(c, (RW(17) + 4436), c->f[1].u);
SET64(16, RD(0) + (s64)1);
L_001D80F4:;
c->f[2].u = rd32(c, (RW(17) + 4432));
SET64(2, (s64)(s32)0x40000000);
c->f[1].u = RW(2);
c->f[0].u = rd32(c, (RW(17) + 4436));
c->f[1].f = fpu_div(F(2), F(1));
c->fcc = F(0) <= F(1);
if (c->fcc) { SET64(4, (s32)rd32(c, (RW(17) + 4440))); goto L_001D8180; }
c->f[0].f = fpu(F(2) - F(0));
c->f[3].f = fpu_div(F(0), F(1));
c->f[0].u = RW(0);
c->fcc = F(3) < F(0);
if (!c->fcc) { c->f[0].u = rd32(c, (RW(17) + 4460)); goto L_001D8148; }
c->f[3].u = c->f[0].u;
c->f[0].u = rd32(c, (RW(17) + 4460));
L_001D8148:;
SET64(4, RD(17) + RD(0));
c->f[2].u = rd32(c, (RW(17) + 4456));
c->f[1].u = rd32(c, (RW(17) + 4452));
c->f[3].f = fpu(F(3) * F(0));
c->f[0].u = rd32(c, (RW(17) + 4448));
wr32(c, (RW(29) + 64), c->f[0].u);
wr32(c, (RW(29) + 68), c->f[1].u);
wr32(c, (RW(29) + 72), c->f[2].u);
wr32(c, (RW(29) + 76), c->f[3].u);
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x1d817c); SET32(5, RW(29) + 64); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 4440)));
L_001D8180:;
SET64(31, 0x1d8188); c->f[12].u = c->f[20].u; MOD_F_0018E490(c);
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_001D81B0(c); return;
}

void MOD_F_001D81B0(Ctx *c) { /* func_001D81B0 */
ENTER(0x1d81b0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 4440)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 68)));
{ u32 t = RW(25); SET64(31, 0x1d81e0); SET64(16, RD(6) + RD(0)); rt_call(c, t); }
wr32(c, (RW(18) + 4436), RW(0));
SET64(4, RD(18) + RD(0));
SET64(25, (s32)rd32(c, (RW(18) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x1d81f8); SET32(5, RW(18) + 4448); rt_call(c, t); }
SET64(4, RD(18) + RD(0));
SET64(5, RD(17) + RD(0));
SET64(31, 0x1d8208); SET64(6, RD(16) + RD(0)); MOD_F_001ED4D0(c);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_001D8220(Ctx *c) { /* func_001D8220 */
ENTER(0x1d8220);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(5, (s32)rd32(c, (RW(4) + 4440)));
{ int t = RD(5) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_001D8244; }
SET64(31, 0x1d8240); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2430(c);
wr32(c, (RW(16) + 4440), RW(0));
L_001D8244:;
SET64(31, 0x1d824c); SET64(4, RD(16) + RD(0)); MOD_F_001ED6F0(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001D8260(c); return;
}

void MOD_F_001D8260(Ctx *c) { /* func_001D8260 */
ENTER(0x1d8260);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(4) + RD(0));
SET64(31, 0x1d827c); c->f[20].u = c->f[12].u; MOD_F_001ED710(c);
wr32(c, (RW(16) + 4432), c->f[20].u);
{ int t = RD(16) == RD(0); SET64(4, RD(16) + RD(0)); if (t) goto L_001D828C; }
SET32(4, RW(16) + 624);
L_001D828C:;
wr32(c, (RW(16) + 4440), RW(4));
SET64(31, 0x1d8298); c->f[12].u = rd32(c, (RW(16) + 4432)); MOD_F_0018E610(c);
SET64(5, (s32)rd32(c, (RW(16) + 4440)));
SET64(31, 0x1d82a4); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2480(c);
SET64(4, (s64)(s32)0x3f800000);
SET64(3, (s64)(s32)0x3f000000);
wr32(c, (RW(29) + 60), RW(3));
wr32(c, (RW(29) + 48), RW(4));
wr32(c, (RW(29) + 52), RW(4));
wr32(c, (RW(29) + 56), RW(4));
rd128(c, (RW(29) + 48) & ~15u, &c->r[3]);
wr128(c, (RW(16) + 4448) & ~15u, &c->r[3]);
SET64(31, rd64(c, (RW(29) + 32)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_001D82E0(c); return;
}

void MOD_F_001D82E0(Ctx *c) { /* func_001D82E0 */
ENTER(0x1d82e0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(5, (s32)rd32(c, (RW(4) + 624)));
{ int t = RD(5) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_001D8320; }
SET64(31, 0x1d8300); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2430(c);
SET64(4, (s32)rd32(c, (RW(16) + 624)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 624), RW(0)); goto L_001D8320; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x1d831c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 624), RW(0));
L_001D8320:;
SET64(31, 0x1d8328); SET64(4, RD(16) + RD(0)); MOD_F_001ED6F0(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001D8340(c); return;
}

void MOD_F_001D8340(Ctx *c) { /* func_001D8340 */
ENTER(0x1d8340);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x1d8358); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_001ED710(c);
SET64(31, 0x1d8360); SET64(4, RD(17) + RD(0)); MOD_F_001EA4A0(c);
SET64(31, 0x1d8368); SET32(4, RW(17) + 96); MOD_F_001EA2B0(c);
SET64(31, 0x1d8370); SET32(4, RW(0) + 496); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_001D8398; }
SET64(31, 0x1d8380); SET64(4, RD(16) + RD(0)); MOD_F_00191840(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -14816);
SET32(2, RW(2) + -14776);
wr32(c, (RW(16) + 0), RW(3));
wr32(c, (RW(16) + 64), RW(2));
L_001D8398:;
wr32(c, (RW(17) + 624), RW(16));
SET64(25, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 60)));
{ u32 t = RW(25); SET64(31, 0x1d83ac); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 624)));
SET32(7, RW(0) + 256);
SET64(5, RD(0) + RD(0));
SET64(6, RD(0) + RD(0));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1d83cc); SET64(8, RD(7) + RD(0)); rt_call(c, t); }
SET64(2, (s64)(s32)0x3f000000);
wr32(c, (RW(29) + 48), RW(2));
wr32(c, (RW(29) + 52), RW(2));
wr32(c, (RW(29) + 56), RW(2));
wr32(c, (RW(29) + 60), RW(2));
SET64(4, (s32)rd32(c, (RW(17) + 624)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 88)));
{ u32 t = RW(25); SET64(31, 0x1d83f4); SET32(5, RW(29) + 48); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 624)));
SET64(2, (s64)(s32)0x41200000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 72)));
{ u32 t = RW(25); SET64(31, 0x1d8410); c->f[13].u = c->f[12].u; rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 624)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 92)));
{ u32 t = RW(25); SET64(31, 0x1d8424);  rt_call(c, t); }
SET64(5, (s32)rd32(c, (RW(17) + 624)));
SET64(31, 0x1d8430); SET64(4, (s32)rd32(c, (RW(17) + 616))); MOD_F_002A2480(c);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_001D8450(c); return;
}

void MOD_F_001D8450(Ctx *c) { /* func_001D8450 */
ENTER(0x1d8450);
SET32(29, RW(29) + -640);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(25, (s32)rd32(c, (RW(18) + 160)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x1d847c); SET32(4, RW(18) + 144); rt_call(c, t); }
if (RD(2) != RD(0)) { SET64(31, rd64(c, (RW(29) + 48))); goto L_001D8654; }
SET64(16, (s32)rd32(c, (RW(28) + -30076)));
SET64(31, 0x1d8490); SET32(4, RW(29) + 576); MOD_F_002ABDC0(c);
rd128(c, (RW(16) + 0) & ~15u, &c->r[3]);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 304), RW(0));
SET32(4, RW(29) + 576);
wr32(c, (RW(29) + 308), RW(0));
wr128(c, (RW(29) + 576) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 16) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 316), RW(2));
wr32(c, (RW(29) + 312), RW(0));
wr128(c, (RW(29) + 592) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 32) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 304) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 608) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 48) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 624) & ~15u, &c->r[3]);
SET64(31, 0x1d84d4); wr128(c, (RW(29) + 624) & ~15u, &c->r[2]); MOD_F_002AB690(c);
SET64(31, 0x1d84dc); SET32(4, RW(29) + 512); MOD_F_002ABDC0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 292), RW(0));
wr32(c, (RW(29) + 288), RW(2));
SET32(4, RW(29) + 128);
wr32(c, (RW(29) + 276), RW(2));
SET32(5, RW(18) + 544);
wr32(c, (RW(29) + 264), RW(2));
SET32(6, RW(29) + 576);
rd128(c, (RW(18) + 240) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 296), RW(0));
wr32(c, (RW(29) + 300), RW(0));
wr128(c, (RW(29) + 512) & ~15u, &c->r[2]);
rd128(c, (RW(18) + 256) & ~15u, &c->r[8]);
wr32(c, (RW(29) + 272), RW(0));
wr32(c, (RW(29) + 280), RW(0));
wr128(c, (RW(29) + 528) & ~15u, &c->r[8]);
rd128(c, (RW(18) + 272) & ~15u, &c->r[8]);
wr32(c, (RW(29) + 284), RW(0));
wr32(c, (RW(29) + 256), RW(0));
wr128(c, (RW(29) + 544) & ~15u, &c->r[8]);
rd128(c, (RW(18) + 288) & ~15u, &c->r[8]);
wr32(c, (RW(29) + 260), RW(0));
wr32(c, (RW(29) + 268), RW(0));
rd128(c, (RW(29) + 288) & ~15u, &c->r[7]);
wr128(c, (RW(29) + 560) & ~15u, &c->r[8]);
rd128(c, (RW(29) + 272) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 256) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 512) & ~15u, &c->r[7]);
wr128(c, (RW(29) + 528) & ~15u, &c->r[3]);
SET64(31, 0x1d8558); wr128(c, (RW(29) + 544) & ~15u, &c->r[2]); MOD_F_002AB820(c);
SET64(31, 0x1d8560); SET32(4, RW(29) + 320); MOD_F_002ABDC0(c);
rd128(c, (RW(29) + 128) & ~15u, &c->r[7]);
SET32(5, RW(29) + 320);
rd128(c, (RW(29) + 144) & ~15u, &c->r[3]);
SET32(4, RW(29) + 64);
rd128(c, (RW(29) + 160) & ~15u, &c->r[2]);
SET32(6, RW(18) + 624);
wr128(c, (RW(29) + 320) & ~15u, &c->r[7]);
wr128(c, (RW(29) + 336) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 352) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 176) & ~15u, &c->r[2]);
SET64(31, 0x1d8590); wr128(c, (RW(29) + 368) & ~15u, &c->r[2]); MOD_F_002AB820(c);
SET64(31, 0x1d8598); SET32(4, RW(29) + 384); MOD_F_002ABDC0(c);
rd128(c, (RW(29) + 64) & ~15u, &c->r[7]);
SET32(5, RW(29) + 384);
rd128(c, (RW(29) + 80) & ~15u, &c->r[3]);
SET32(4, RW(29) + 192);
rd128(c, (RW(29) + 96) & ~15u, &c->r[2]);
SET32(6, RW(29) + 512);
wr128(c, (RW(29) + 384) & ~15u, &c->r[7]);
wr128(c, (RW(29) + 400) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 416) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 112) & ~15u, &c->r[2]);
SET64(31, 0x1d85c8); wr128(c, (RW(29) + 432) & ~15u, &c->r[2]); MOD_F_002AB820(c);
SET64(31, 0x1d85d0); SET32(4, RW(29) + 448); MOD_F_002ABDC0(c);
rd128(c, (RW(29) + 192) & ~15u, &c->r[6]);
SET64(4, RD(18) + RD(0));
rd128(c, (RW(29) + 208) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 224) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 448) & ~15u, &c->r[6]);
wr128(c, (RW(29) + 464) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 480) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 240) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 496) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 448) & ~15u, &c->r[2]);
wr128(c, (RW(18) + 480) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 464) & ~15u, &c->r[2]);
wr128(c, (RW(18) + 496) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 480) & ~15u, &c->r[2]);
wr128(c, (RW(18) + 512) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 496) & ~15u, &c->r[2]);
wr128(c, (RW(18) + 528) & ~15u, &c->r[2]);
SET64(25, (s32)rd32(c, (RW(18) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 184)));
{ u32 t = RW(25); SET64(31, 0x1d8624); SET64(5, RD(17) + RD(0)); rt_call(c, t); }
SET64(4, RD(18) + RD(0));
SET64(31, 0x1d8630); SET64(5, RD(17) + RD(0)); MOD_F_002B0BD0(c);
SET32(4, RW(18) + 96);
SET64(31, 0x1d863c); SET64(5, RD(17) + RD(0)); MOD_F_002B0F50(c);
SET64(4, (s32)rd32(c, (RW(18) + 616)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x1d8650); SET64(5, RD(17) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 48)));
L_001D8654:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 640); return;
MOD_F_001D8670(c); return;
}

void MOD_F_001D8670(Ctx *c) { /* func_001D8670 */
ENTER(0x1d8670);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
c->f[0].u = rd32(c, (RW(4) + 1748));
c->f[0].f = fpu(F(0) + F(12));
wr32(c, (RW(4) + 1748), c->f[0].u);
c->f[1].u = rd32(c, (RW(4) + 1744));
c->f[0].u = rd32(c, (RW(4) + 1748));
c->fcc = F(0) < F(1);
{ int t = c->fcc; SET64(16, RD(0) + RD(0)); if (t) goto L_001D86AC; }
wr32(c, (RW(17) + 1748), c->f[1].u);
SET64(16, RD(0) + (s64)1);
L_001D86AC:;
SET64(2, (s32)rd32(c, (RW(17) + 1752)));
if (RD(2) == RD(0)) { SET64(2, (s64)(s32)0x3dcc0000); goto L_001D8790; }
c->f[4].u = rd32(c, (RW(17) + 1748));
SET64(2, (s64)(s32)0x3f800000);
c->f[3].u = rd32(c, (RW(17) + 1744));
c->f[1].u = RW(2);
rd128(c, (RW(17) + 1792) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(17) + 1776));
c->f[12].f = fpu_div(F(4), F(3));
wr128(c, (RW(29) + 64) & ~15u, &c->r[2]);
c->f[2].u = RW(0);
c->fcc = F(0) <= F(1);
{ int t = c->fcc;  if (t) goto L_001D8710; }
c->f[0].u = rd32(c, (RW(29) + 68));
SET64(2, (s64)(s32)0x40400000);
c->f[1].u = RW(2);
c->facc = fpu(F(2) + F(0));
c->f[0].f = fpu(c->facc - F(1) * F(12));
wr32(c, (RW(29) + 68), c->f[0].u); goto L_001D8758;
L_001D8710:;
SET64(31, 0x1d8718);  MOD_F_0011F6F0(c);
SET64(3, (s64)(s32)0x40490000);
SET64(2, (s64)(s32)0x3fc90000);
SET64(4, RD(3) | 0xfdb);
c->f[1].u = RW(4);
SET64(3, RD(2) | 0xfdb);
c->f[2].f = fpu(F(1) * F(0));
SET64(2, (s64)(s32)0x40e00000);
c->f[0].u = RW(3);
c->f[3].f = fpu(F(2) - F(0));
c->f[1].u = rd32(c, (RW(29) + 68));
c->f[0].u = RW(0);
c->f[2].u = RW(2);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc - F(2) * F(3));
wr32(c, (RW(29) + 68), c->f[0].u);
L_001D8758:;
rd128(c, (RW(29) + 64) & ~15u, &c->r[2]);
wr128(c, (RW(17) + 672) & ~15u, &c->r[2]);
SET64(4, (s32)rd32(c, (RW(17) + 1752)));
c->f[13].u = rd32(c, (RW(17) + 1780));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 72)));
{ u32 t = RW(25); SET64(31, 0x1d8778); c->f[12].u = rd32(c, (RW(17) + 1776)); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 1752)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x1d878c);  rt_call(c, t); }
SET64(2, (s64)(s32)0x3dcc0000);
L_001D8790:;
SET64(2, RD(2) | 0xcccd);
c->f[3].u = rd32(c, (RW(17) + 1744));
c->f[0].u = RW(2);
c->f[2].u = rd32(c, (RW(17) + 1748));
c->f[0].f = fpu(F(0) * F(3));
c->fcc = F(2) < F(0);
{ int t = !c->fcc; c->f[4].u = rd32(c, (RW(17) + 1772)); if (t) goto L_001D87CC; }
c->f[0].f = fpu_div(F(2), F(0));
c->f[4].f = fpu(F(4) * F(0)); goto L_001D87F8;
L_001D87CC:;
SET64(2, (s64)(s32)0x3f000000);
c->f[0].u = RW(2);
c->f[1].f = fpu(F(0) * F(3));
c->fcc = F(2) <= F(1);
if (c->fcc) { c->f[2].u = rd32(c, (RW(17) + 1768)); goto L_001D87FC; }
c->f[0].f = fpu(F(3) - F(2));
c->f[0].f = fpu_div(F(0), F(1));
c->f[4].f = fpu(F(4) * F(0));
L_001D87F8:;
c->f[2].u = rd32(c, (RW(17) + 1768));
L_001D87FC:;
SET64(4, RD(17) + RD(0));
c->f[1].u = rd32(c, (RW(17) + 1764));
c->f[0].u = rd32(c, (RW(17) + 1760));
wr32(c, (RW(29) + 48), c->f[0].u);
wr32(c, (RW(29) + 52), c->f[1].u);
wr32(c, (RW(29) + 56), c->f[2].u);
wr32(c, (RW(29) + 60), c->f[4].u);
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x1d8828); SET32(5, RW(29) + 48); rt_call(c, t); }
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
}

void MOD_F_001D8840(Ctx *c) { /* func_001D8840 */
ENTER(0x1d8840);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
wr32(c, (RW(4) + 1748), RW(0));
SET64(16, RD(6) + RD(0));
c->f[2].u = rd32(c, (RW(4) + 1768));
c->f[1].u = rd32(c, (RW(4) + 1764));
c->f[0].u = rd32(c, (RW(4) + 1760));
wr32(c, (RW(29) + 64), c->f[0].u);
wr32(c, (RW(29) + 76), RW(0));
wr32(c, (RW(29) + 68), c->f[1].u);
wr32(c, (RW(29) + 72), c->f[2].u);
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x1d8890); SET32(5, RW(29) + 64); rt_call(c, t); }
SET64(4, RD(18) + RD(0));
SET64(5, RD(17) + RD(0));
SET64(31, 0x1d88a0); SET64(6, RD(16) + RD(0)); MOD_F_001ED4D0(c);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_001D88C0(c); return;
}

void MOD_F_001D88C0(Ctx *c) { /* func_001D88C0 */
ENTER(0x1d88c0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(5, (s32)rd32(c, (RW(4) + 1752)));
{ int t = RD(5) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_001D88E4; }
SET64(31, 0x1d88e0); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2430(c);
wr32(c, (RW(16) + 1752), RW(0));
L_001D88E4:;
SET64(31, 0x1d88ec); SET64(4, RD(16) + RD(0)); MOD_F_001ED6F0(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001D8900(c); return;
}

void MOD_F_001D8900(Ctx *c) { /* func_001D8900 */
ENTER(0x1d8900);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(4) + RD(0));
SET64(31, 0x1d891c); c->f[20].u = c->f[12].u; MOD_F_001ED710(c);
SET32(2, RW(0) + 2);
SET64(3, RD(16) + RD(0));
{ int t = RD(16) == RD(0); wr32(c, (RW(16) + 148), RW(2)); if (t) goto L_001D8930; }
SET32(3, RW(16) + 688);
L_001D8930:;
wr32(c, (RW(16) + 1752), RW(3));
SET64(2, (s64)(s32)0x3f000000);
wr32(c, (RW(29) + 80), RW(2));
wr32(c, (RW(29) + 84), RW(2));
wr32(c, (RW(29) + 88), RW(2));
wr32(c, (RW(29) + 92), RW(2));
SET64(4, (s32)rd32(c, (RW(16) + 1752)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 88)));
{ u32 t = RW(25); SET64(31, 0x1d895c); SET32(5, RW(29) + 80); rt_call(c, t); }
SET64(3, (s64)(s32)0x3f800000);
SET64(2, (s64)(s32)0x3f000000);
wr32(c, (RW(29) + 76), RW(2));
wr32(c, (RW(29) + 64), RW(3));
wr32(c, (RW(29) + 68), RW(3));
wr32(c, (RW(29) + 72), RW(3));
SET64(4, (s32)rd32(c, (RW(16) + 1752)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1d8988); SET32(5, RW(29) + 64); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 1752)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x1d899c);  rt_call(c, t); }
SET64(5, (s32)rd32(c, (RW(16) + 1752)));
SET64(31, 0x1d89a8); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2480(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 48), RW(2));
wr32(c, (RW(29) + 52), RW(2));
wr32(c, (RW(29) + 56), RW(2));
wr32(c, (RW(29) + 60), RW(2));
rd128(c, (RW(29) + 48) & ~15u, &c->r[2]);
SET64(31, 0x1d89c8); wr128(c, (RW(16) + 1760) & ~15u, &c->r[2]); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(4, RW(2) >> 1); goto L_001D89DC; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D89F4;
L_001D89DC:;
SET64(3, RD(2) & 0x1);
SET64(4, RD(4) | RD(3));
c->f[0].u = RW(4);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D89F4:;
SET64(4, (s64)(s32)0x4f800000);
SET64(3, (s64)(s32)0x3e4c0000);
c->f[0].u = RW(4);
SET64(3, RD(3) | 0xcccd);
c->f[1].f = fpu_div(F(1), F(0));
c->f[0].u = RW(3);
c->f[1].f = fpu(F(0) * F(1));
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(20));
c->f[0].f = fpu(c->facc + F(20) * F(1));
wr32(c, (RW(16) + 1744), c->f[0].u);
SET64(31, rd64(c, (RW(29) + 32)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_001D8A40(c); return;
}

void MOD_F_001D8A40(Ctx *c) { /* func_001D8A40 */
ENTER(0x1d8a40);
SET32(29, RW(29) + -272);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[0].u = rd32(c, (RW(4) + 1188));
c->f[20].u = c->f[12].u;
c->f[0].f = fpu(F(0) + F(20));
wr32(c, (RW(4) + 1188), c->f[0].u);
c->f[1].u = rd32(c, (RW(4) + 1184));
c->f[0].u = rd32(c, (RW(4) + 1188));
c->fcc = F(0) < F(1);
{ int t = c->fcc; SET64(16, RD(0) + RD(0)); if (t) goto L_001D8A84; }
wr32(c, (RW(17) + 1188), c->f[1].u);
SET64(16, RD(0) + (s64)1);
L_001D8A84:;
SET64(2, (s64)(s32)0x3e4c0000);
SET64(2, RD(2) | 0xcccd);
c->f[2].u = rd32(c, (RW(17) + 1184));
c->f[0].u = RW(2);
c->f[1].f = fpu(F(0) * F(2));
c->f[0].u = rd32(c, (RW(17) + 1188));
c->fcc = F(0) < F(1);
{ int t = !c->fcc;  if (t) goto L_001D8AC8; }
c->f[3].f = fpu_div(F(0), F(1));
 goto L_001D8B08;
L_001D8AC8:;
c->fcc = F(0) < F(2);
{ int t = !c->fcc;  if (t) goto L_001D8B04; }
c->f[1].f = fpu(F(0) - F(1));
SET64(2, (s64)(s32)0x3f4c0000);
SET64(3, RD(2) | 0xcccd);
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(3);
c->f[0].f = fpu(F(0) * F(2));
c->f[1].f = fpu_div(F(1), F(0));
c->f[0].u = RW(2);
c->f[3].f = fpu(F(0) - F(1)); goto L_001D8B08;
L_001D8B04:;
c->f[3].u = RW(0);
L_001D8B08:;
c->f[0].u = rd32(c, (RW(17) + 1244));
SET64(4, RD(17) + RD(0));
c->f[2].u = rd32(c, (RW(17) + 1240));
c->f[1].u = rd32(c, (RW(17) + 1236));
c->f[3].f = fpu(F(3) * F(0));
c->f[0].u = rd32(c, (RW(17) + 1232));
wr32(c, (RW(29) + 256), c->f[0].u);
wr32(c, (RW(29) + 260), c->f[1].u);
wr32(c, (RW(29) + 264), c->f[2].u);
wr32(c, (RW(29) + 268), c->f[3].u);
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x1d8b40); SET32(5, RW(29) + 256); rt_call(c, t); }
c->f[0].u = rd32(c, (RW(17) + 1264));
c->f[1].u = rd32(c, (RW(17) + 1268));
c->f[3].u = RW(0);
c->facc = fpu(F(3) + F(0));
c->f[0].f = fpu(c->facc + F(20) * F(1));
wr32(c, (RW(17) + 1264), c->f[0].u);
c->f[1].u = rd32(c, (RW(17) + 1188));
c->f[0].u = rd32(c, (RW(17) + 1184));
c->fcc = F(1) < F(0);
if (!c->fcc) { SET64(2, RD(16) + RD(0)); goto L_001D8C0C; }
c->f[0].u = rd32(c, (RW(17) + 1192));
SET64(2, (s64)(s32)0x3a830000);
SET64(2, RD(2) | 0x126f);
SET32(4, RW(17) + 544);
c->f[1].u = RW(2);
c->f[2].f = fpu(F(20) * F(0));
c->f[0].u = rd32(c, (RW(17) + 1220));
c->facc = fpu(F(3) + F(0));
c->f[0].f = fpu(c->facc + F(1) * F(2));
SET64(31, 0x1d8ba0); wr32(c, (RW(17) + 1220), c->f[0].u); MOD_F_002ABDC0(c);
c->f[20].u = rd32(c, (RW(17) + 1192));
SET64(31, 0x1d8bac); SET32(4, RW(29) + 128); MOD_F_002ABDC0(c);
SET64(31, 0x1d8bb4); SET32(4, RW(29) + 128); MOD_F_002ABDC0(c);
SET32(4, RW(17) + 544);
SET32(6, RW(29) + 128);
SET64(5, RD(4) + RD(0));
wr32(c, (RW(29) + 128), c->f[20].u);
wr32(c, (RW(29) + 148), c->f[20].u);
SET64(31, 0x1d8bd0); wr32(c, (RW(29) + 168), c->f[20].u); MOD_F_00106578(c);
SET64(31, 0x1d8bd8); SET32(4, RW(29) + 64); MOD_F_0013AEB0(c);
SET32(4, RW(29) + 64);
SET64(31, 0x1d8be4); SET32(5, RW(17) + 1264); MOD_F_0013AD10(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x1d8bf0); SET32(4, RW(29) + 192); MOD_F_0013ADB0(c);
SET32(4, RW(17) + 544);
SET32(6, RW(29) + 192);
SET64(31, 0x1d8c00); SET64(5, RD(4) + RD(0)); MOD_F_00106578(c);
rd128(c, (RW(17) + 1216) & ~15u, &c->r[2]);
wr128(c, (RW(17) + 592) & ~15u, &c->r[2]);
SET64(2, RD(16) + RD(0));
L_001D8C0C:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 272); return;
MOD_F_001D8C30(c); return;
}

void MOD_F_001D8C30(Ctx *c) { /* func_001D8C30 */
ENTER(0x1d8c30);
SET32(29, RW(29) + -128);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(31, 0x1d8c54); SET64(16, RD(6) + RD(0)); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D8C68; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D8C80;
L_001D8C68:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D8C80:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x40490000);
c->f[0].u = RW(3);
SET64(2, RD(2) | 0xfdb);
c->f[2].f = fpu_div(F(1), F(0));
c->f[0].u = RW(0);
c->f[1].u = RW(2);
c->facc = fpu(F(0) + F(0));
c->f[0].f = fpu(c->facc + F(1) * F(2));
SET64(31, 0x1d8cb0); wr32(c, (RW(18) + 1264), c->f[0].u); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D8CC4; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D8CDC;
L_001D8CC4:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D8CDC:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3ba30000);
c->f[0].u = RW(3);
SET64(2, RD(2) | 0xd70a);
c->f[2].f = fpu_div(F(1), F(0));
c->f[1].u = RW(2);
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(1) * F(2));
SET64(31, 0x1d8d0c); wr32(c, (RW(18) + 1268), c->f[0].u); MOD_F_001943E0(c);
SET64(2, RD(2) & 0x1);
{ int t = RD(2) == RD(0);  if (t) goto L_001D8D24; }
c->f[0].u = rd32(c, (RW(18) + 1268));
c->f[0].u = c->f[0].u ^ 0x80000000u;
wr32(c, (RW(18) + 1268), c->f[0].u);
L_001D8D24:;
SET64(31, 0x1d8d2c);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D8D40; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D8D58;
L_001D8D40:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D8D58:;
SET64(2, (s64)(s32)0x4f800000);
SET32(4, RW(29) + 96);
c->f[0].u = RW(2);
SET32(5, RW(29) + 80);
c->f[12].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x3dcc0000);
SET64(2, RD(2) | 0xcccd);
wr32(c, (RW(29) + 88), RW(0));
wr32(c, (RW(29) + 80), RW(2));
SET64(2, (s64)(s32)0x3d4c0000);
SET64(3, RD(2) | 0xcccd);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 84), RW(3));
SET64(31, 0x1d8d94); wr32(c, (RW(29) + 92), RW(2)); MOD_F_002ACC60(c);
SET64(2, (s64)(s32)0x3f800000);
rd128(c, (RW(29) + 96) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 64), RW(0));
SET64(5, RD(17) + RD(0));
wr32(c, (RW(29) + 76), RW(2));
SET64(6, RD(16) + RD(0));
wr32(c, (RW(29) + 68), RW(0));
SET64(4, RD(18) + RD(0));
wr32(c, (RW(29) + 72), RW(0));
rd128(c, (RW(29) + 64) & ~15u, &c->r[2]);
wr128(c, (RW(18) + 1200) & ~15u, &c->r[3]);
wr128(c, (RW(18) + 1216) & ~15u, &c->r[2]);
SET64(31, 0x1d8dcc); wr32(c, (RW(18) + 1188), RW(0)); MOD_F_001ED4D0(c);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
MOD_F_001D8DF0(c); return;
}

void MOD_F_001D8DF0(Ctx *c) { /* func_001D8DF0 */
ENTER(0x1d8df0);
SET32(29, RW(29) + -160);
SET64(2, (s64)(s32)0x520000);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(4) + RD(0));
wr32(c, (RW(4) + 1192), c->f[12].u);
SET32(5, RW(16) + 1200);
c->f[2].u = rd32(c, (RW(4) + 1188));
c->f[1].u = rd32(c, (RW(4) + 1184));
c->f[0].u = rd32(c, (RW(2) + 12688));
c->f[1].f = fpu_div(F(2), F(1));
SET32(4, RW(29) + 112);
c->f[20].f = fpu(F(1) * F(0));
SET64(31, 0x1d8e30); c->f[12].u = c->f[20].u; MOD_F_002ACC60(c);
c->f[12].u = rd32(c, (RW(16) + 1192));
SET32(4, RW(29) + 128);
SET64(31, 0x1d8e40); SET32(5, RW(29) + 112); MOD_F_002ACC60(c);
rd128(c, (RW(29) + 128) & ~15u, &c->r[3]);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 144), RW(0));
c->f[4].u = rd32(c, (RW(16) + 1216));
wr32(c, (RW(29) + 148), RW(0));
c->f[5].u = RW(2);
wr32(c, (RW(29) + 156), RW(2));
c->f[6].u = RW(0);
wr32(c, (RW(29) + 152), RW(0));
SET64(2, (s64)(s32)0x3b030000);
wr128(c, (RW(29) + 144) & ~15u, &c->r[3]);
SET64(2, RD(2) | 0x126f);
c->f[3].u = rd32(c, (RW(29) + 144));
SET32(4, RW(16) + 544);
c->f[0].u = RW(2);
c->f[2].f = fpu(F(0) * F(20));
c->f[3].f = fpu(F(4) - F(3));
wr32(c, (RW(16) + 1216), c->f[3].u);
c->f[1].u = rd32(c, (RW(29) + 148));
c->f[3].u = rd32(c, (RW(16) + 1220));
c->f[0].u = rd32(c, (RW(29) + 152));
c->f[20].f = fpu(F(20) + F(5));
c->f[1].f = fpu(F(3) - F(1));
wr32(c, (RW(16) + 1220), c->f[1].u);
c->f[1].u = rd32(c, (RW(16) + 1224));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(16) + 1224), c->f[0].u);
c->f[0].u = rd32(c, (RW(16) + 1204));
c->f[1].u = rd32(c, (RW(16) + 1192));
c->facc = fpu(F(6) + F(0));
c->f[0].f = fpu(c->facc + F(2) * F(1));
SET64(31, 0x1d8ec8); wr32(c, (RW(16) + 1204), c->f[0].u); MOD_F_002ABDC0(c);
c->f[0].u = rd32(c, (RW(16) + 1192));
SET32(4, RW(29) + 48);
SET64(31, 0x1d8ed8); c->f[20].f = fpu(F(20) * F(0)); MOD_F_002ABDC0(c);
SET64(31, 0x1d8ee0); SET32(4, RW(29) + 48); MOD_F_002ABDC0(c);
SET32(4, RW(16) + 544);
SET32(6, RW(29) + 48);
SET64(5, RD(4) + RD(0));
wr32(c, (RW(29) + 48), c->f[20].u);
wr32(c, (RW(29) + 68), c->f[20].u);
SET64(31, 0x1d8efc); wr32(c, (RW(29) + 88), c->f[20].u); MOD_F_00106578(c);
rd128(c, (RW(16) + 1216) & ~15u, &c->r[3]);
wr128(c, (RW(16) + 592) & ~15u, &c->r[3]);
SET64(31, rd64(c, (RW(29) + 32)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 160); return;
MOD_F_001D8F20(c); return;
}

void MOD_F_001D8F20(Ctx *c) { /* func_001D8F20 */
ENTER(0x1d8f20);
SET32(29, RW(29) + -32);
SET64(2, (s64)(s32)0x3e4c0000);
wr64(c, (RW(29) + 0), RD(31));
SET64(2, RD(2) | 0xcccd);
rd128(c, (RW(5) + 0) & ~15u, &c->r[3]);
c->f[1].u = RW(2);
wr128(c, (RW(4) + 1232) & ~15u, &c->r[3]);
c->f[2].u = rd32(c, (RW(4) + 1184));
c->f[0].u = rd32(c, (RW(4) + 1188));
c->f[1].f = fpu(F(1) * F(2));
c->fcc = F(0) < F(1);
{ int t = !c->fcc;  if (t) goto L_001D8F70; }
c->f[3].f = fpu_div(F(0), F(1));
 goto L_001D8FB0;
L_001D8F70:;
c->fcc = F(0) < F(2);
{ int t = !c->fcc;  if (t) goto L_001D8FAC; }
c->f[1].f = fpu(F(0) - F(1));
SET64(2, (s64)(s32)0x3f4c0000);
SET64(3, RD(2) | 0xcccd);
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(3);
c->f[0].f = fpu(F(0) * F(2));
c->f[1].f = fpu_div(F(1), F(0));
c->f[0].u = RW(2);
c->f[3].f = fpu(F(0) - F(1)); goto L_001D8FB0;
L_001D8FAC:;
c->f[3].u = RW(0);
L_001D8FB0:;
c->f[0].u = rd32(c, (RW(4) + 1244));
c->f[2].u = rd32(c, (RW(4) + 1240));
c->f[1].u = rd32(c, (RW(4) + 1236));
c->f[3].f = fpu(F(3) * F(0));
c->f[0].u = rd32(c, (RW(4) + 1232));
wr32(c, (RW(29) + 16), c->f[0].u);
wr32(c, (RW(29) + 20), c->f[1].u);
wr32(c, (RW(29) + 24), c->f[2].u);
wr32(c, (RW(29) + 28), c->f[3].u);
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x1d8fe4); SET32(5, RW(29) + 16); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_001D8FF0(Ctx *c) { /* func_001D8FF0 */
ENTER(0x1d8ff0);
SET32(29, RW(29) + -192);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[0].u = rd32(c, (RW(4) + 1188));
c->f[0].f = fpu(F(0) + F(12));
wr32(c, (RW(4) + 1188), c->f[0].u);
c->f[1].u = rd32(c, (RW(4) + 1184));
c->f[0].u = rd32(c, (RW(4) + 1188));
c->fcc = F(0) < F(1);
{ int t = c->fcc; SET64(16, RD(0) + RD(0)); if (t) goto L_001D9030; }
wr32(c, (RW(17) + 1188), c->f[1].u);
SET64(16, RD(0) + (s64)1);
L_001D9030:;
SET64(2, (s64)(s32)0x3e4c0000);
SET64(2, RD(2) | 0xcccd);
c->f[2].u = rd32(c, (RW(17) + 1184));
c->f[0].u = RW(2);
c->f[1].f = fpu(F(0) * F(2));
c->f[0].u = rd32(c, (RW(17) + 1188));
c->fcc = F(0) < F(1);
{ int t = !c->fcc;  if (t) goto L_001D9074; }
c->f[3].f = fpu_div(F(0), F(1));
 goto L_001D90B4;
L_001D9074:;
c->fcc = F(0) < F(2);
{ int t = !c->fcc;  if (t) goto L_001D90B0; }
c->f[1].f = fpu(F(0) - F(1));
SET64(2, (s64)(s32)0x3f4c0000);
SET64(3, RD(2) | 0xcccd);
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(3);
c->f[0].f = fpu(F(0) * F(2));
c->f[1].f = fpu_div(F(1), F(0));
c->f[0].u = RW(2);
c->f[3].f = fpu(F(0) - F(1)); goto L_001D90B4;
L_001D90B0:;
c->f[3].u = RW(0);
L_001D90B4:;
c->f[0].u = rd32(c, (RW(17) + 1244));
SET64(4, RD(17) + RD(0));
c->f[2].u = rd32(c, (RW(17) + 1240));
c->f[1].u = rd32(c, (RW(17) + 1236));
c->f[3].f = fpu(F(3) * F(0));
c->f[0].u = rd32(c, (RW(17) + 1232));
wr32(c, (RW(29) + 176), c->f[0].u);
wr32(c, (RW(29) + 180), c->f[1].u);
wr32(c, (RW(29) + 184), c->f[2].u);
wr32(c, (RW(29) + 188), c->f[3].u);
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x1d90ec); SET32(5, RW(29) + 176); rt_call(c, t); }
c->f[1].u = rd32(c, (RW(17) + 1184));
c->f[0].u = rd32(c, (RW(17) + 1188));
c->fcc = F(0) < F(1);
if (!c->fcc) { SET64(2, RD(16) + RD(0)); goto L_001D91F4; }
c->f[20].f = fpu_div(F(0), F(1));
SET32(4, RW(29) + 128);
SET32(5, RW(17) + 1200);
SET64(31, 0x1d911c); c->f[12].u = c->f[20].u; MOD_F_002ACC60(c);
c->f[12].u = rd32(c, (RW(17) + 1192));
SET32(4, RW(29) + 144);
SET64(31, 0x1d912c); SET32(5, RW(29) + 128); MOD_F_002ACC60(c);
rd128(c, (RW(29) + 144) & ~15u, &c->r[3]);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 160), RW(0));
c->f[4].u = rd32(c, (RW(17) + 1216));
wr32(c, (RW(29) + 164), RW(0));
c->f[5].u = RW(2);
wr32(c, (RW(29) + 172), RW(2));
c->f[6].u = RW(0);
wr32(c, (RW(29) + 168), RW(0));
SET64(2, (s64)(s32)0x3b030000);
wr128(c, (RW(29) + 160) & ~15u, &c->r[3]);
SET64(2, RD(2) | 0x126f);
c->f[3].u = rd32(c, (RW(29) + 160));
SET32(4, RW(17) + 544);
c->f[0].u = RW(2);
c->f[2].f = fpu(F(0) * F(20));
c->f[3].f = fpu(F(4) - F(3));
wr32(c, (RW(17) + 1216), c->f[3].u);
c->f[1].u = rd32(c, (RW(29) + 164));
c->f[3].u = rd32(c, (RW(17) + 1220));
c->f[0].u = rd32(c, (RW(29) + 168));
c->f[20].f = fpu(F(20) + F(5));
c->f[1].f = fpu(F(3) - F(1));
wr32(c, (RW(17) + 1220), c->f[1].u);
c->f[1].u = rd32(c, (RW(17) + 1224));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(17) + 1224), c->f[0].u);
c->f[0].u = rd32(c, (RW(17) + 1204));
c->f[1].u = rd32(c, (RW(17) + 1192));
c->facc = fpu(F(6) + F(0));
c->f[0].f = fpu(c->facc + F(2) * F(1));
SET64(31, 0x1d91b4); wr32(c, (RW(17) + 1204), c->f[0].u); MOD_F_002ABDC0(c);
c->f[0].u = rd32(c, (RW(17) + 1192));
SET32(4, RW(29) + 64);
SET64(31, 0x1d91c4); c->f[20].f = fpu(F(20) * F(0)); MOD_F_002ABDC0(c);
SET64(31, 0x1d91cc); SET32(4, RW(29) + 64); MOD_F_002ABDC0(c);
SET32(4, RW(17) + 544);
SET32(6, RW(29) + 64);
SET64(5, RD(4) + RD(0));
wr32(c, (RW(29) + 64), c->f[20].u);
wr32(c, (RW(29) + 84), c->f[20].u);
SET64(31, 0x1d91e8); wr32(c, (RW(29) + 104), c->f[20].u); MOD_F_00106578(c);
rd128(c, (RW(17) + 1216) & ~15u, &c->r[2]);
wr128(c, (RW(17) + 592) & ~15u, &c->r[2]);
SET64(2, RD(16) + RD(0));
L_001D91F4:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 192); return;
MOD_F_001D9210(c); return;
}

void MOD_F_001D9210(Ctx *c) { /* func_001D9210 */
ENTER(0x1d9210);
SET32(29, RW(29) + -128);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(31, 0x1d9234); SET64(16, RD(6) + RD(0)); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D9248; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D9260;
L_001D9248:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D9260:;
SET64(2, (s64)(s32)0x4f800000);
SET32(4, RW(29) + 96);
c->f[0].u = RW(2);
SET32(5, RW(29) + 80);
c->f[12].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x3dcc0000);
SET64(2, RD(2) | 0xcccd);
wr32(c, (RW(29) + 88), RW(0));
wr32(c, (RW(29) + 80), RW(2));
SET64(2, (s64)(s32)0x3d4c0000);
SET64(3, RD(2) | 0xcccd);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 84), RW(3));
SET64(31, 0x1d929c); wr32(c, (RW(29) + 92), RW(2)); MOD_F_002ACC60(c);
SET64(2, (s64)(s32)0x3f800000);
rd128(c, (RW(29) + 96) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 64), RW(0));
SET64(5, RD(17) + RD(0));
wr32(c, (RW(29) + 76), RW(2));
SET64(6, RD(16) + RD(0));
wr32(c, (RW(29) + 68), RW(0));
SET64(4, RD(18) + RD(0));
wr32(c, (RW(29) + 72), RW(0));
rd128(c, (RW(29) + 64) & ~15u, &c->r[2]);
wr128(c, (RW(18) + 1200) & ~15u, &c->r[3]);
wr128(c, (RW(18) + 1216) & ~15u, &c->r[2]);
SET64(31, 0x1d92d4); wr32(c, (RW(18) + 1188), RW(0)); MOD_F_001ED4D0(c);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
MOD_F_001D92F0(c); return;
}

void MOD_F_001D92F0(Ctx *c) { /* func_001D92F0 */
ENTER(0x1d92f0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(5, (s32)rd32(c, (RW(4) + 1248)));
{ int t = RD(5) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_001D9314; }
SET64(31, 0x1d9310); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2430(c);
wr32(c, (RW(16) + 1248), RW(0));
L_001D9314:;
SET64(31, 0x1d931c); SET64(4, RD(16) + RD(0)); MOD_F_001ED6F0(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001D9330(c); return;
}

void MOD_F_001D9330(Ctx *c) { /* func_001D9330 */
ENTER(0x1d9330);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(4) + RD(0));
SET64(31, 0x1d934c); c->f[20].u = c->f[12].u; MOD_F_001ED710(c);
SET64(3, (s64)(s32)0x3f800000);
SET64(2, (s64)(s32)0x3f000000);
wr32(c, (RW(29) + 76), RW(2));
SET64(4, RD(16) + RD(0));
wr32(c, (RW(29) + 64), RW(3));
wr32(c, (RW(29) + 68), RW(3));
wr32(c, (RW(29) + 72), RW(3));
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 308)));
{ u32 t = RW(25); SET64(31, 0x1d9378); SET32(5, RW(29) + 64); rt_call(c, t); }
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(31, 0x1d9388); SET64(4, RD(16) + RD(0)); MOD_F_001D8DF0(c);
{ int t = RD(16) == RD(0); SET64(4, RD(16) + RD(0)); if (t) goto L_001D9394; }
SET32(4, RW(16) + 688);
L_001D9394:;
wr32(c, (RW(16) + 1248), RW(4));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 60)));
{ u32 t = RW(25); SET64(31, 0x1d93a8);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 1248)));
SET32(7, RW(0) + 40);
SET32(5, RW(0) + 144);
SET32(6, RW(0) + 88);
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1d93c8); SET64(8, RD(7) + RD(0)); rt_call(c, t); }
SET64(3, (s64)(s32)0x3f800000);
SET64(2, (s64)(s32)0x3f000000);
wr32(c, (RW(29) + 60), RW(2));
wr32(c, (RW(29) + 48), RW(3));
wr32(c, (RW(29) + 52), RW(3));
wr32(c, (RW(29) + 56), RW(3));
SET64(4, (s32)rd32(c, (RW(16) + 1248)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 88)));
{ u32 t = RW(25); SET64(31, 0x1d93f4); SET32(5, RW(29) + 48); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 1248)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 92)));
{ u32 t = RW(25); SET64(31, 0x1d9408);  rt_call(c, t); }
SET64(5, (s32)rd32(c, (RW(16) + 1248)));
SET64(31, 0x1d9414); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2480(c);
wr32(c, (RW(16) + 148), RW(0));
wr32(c, (RW(16) + 1184), c->f[20].u);
SET64(31, rd64(c, (RW(29) + 32)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
}

void MOD_F_001D9430(Ctx *c) { /* func_001D9430 */
ENTER(0x1d9430);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(0) + (s64)1);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(0) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(2, (s32)rd32(c, (RW(4) + 624)));
{ int t = RSD(2) <= 0; c->f[20].u = c->f[12].u; if (t) goto L_001D94A8; }
SET64(16, RD(0) + RD(0));
L_001D9468:;
SET64(2, (s32)rd32(c, (RW(19) + 628)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 104)));
{ u32 t = RW(25); SET64(31, 0x1d9480); c->f[12].u = c->f[20].u; rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_001D9490; }
SET64(18, RD(0) + RD(0));
L_001D9490:;
SET64(2, (s32)rd32(c, (RW(19) + 624)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 576); if (t) { POLL(); goto L_001D9468; } }
L_001D94A8:;
SET64(2, RD(18) + RD(0));
SET64(31, rd64(c, (RW(29) + 80)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_001D94D0(c); return;
}

void MOD_F_001D94D0(Ctx *c) { /* func_001D94D0 */
ENTER(0x1d94d0);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 624)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001D9538; }
SET64(16, RD(0) + RD(0));
L_001D9508:;
SET64(2, (s32)rd32(c, (RW(20) + 628)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 100)));
{ u32 t = RW(25); SET64(31, 0x1d9520);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(20) + 624)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 576); if (t) { POLL(); goto L_001D9508; } }
L_001D9538:;
SET64(4, RD(20) + RD(0));
SET64(5, RD(19) + RD(0));
SET64(31, 0x1d9548); SET64(6, RD(18) + RD(0)); MOD_F_001ED4D0(c);
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_001D9570(c); return;
}

void MOD_F_001D9570(Ctx *c) { /* func_001D9570 */
ENTER(0x1d9570);
SET32(29, RW(29) + -128);
wr64(c, (RW(29) + 112), RD(31));
wr128(c, (RW(29) + 96) & ~15u, &c->r[22]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
SET64(22, RD(0) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(7) + RD(0));
SET64(3, (s32)rd32(c, (RW(4) + 624)));
{ int t = RSD(3) <= 0; SET64(16, RD(8) + RD(0)); if (t) goto L_001D95F0; }
SET64(21, RD(0) + RD(0));
L_001D95B8:;
SET64(2, (s32)rd32(c, (RW(20) + 628)));
SET64(5, RD(19) + RD(0));
SET64(6, RD(18) + RD(0));
SET64(7, RD(17) + RD(0));
SET32(4, RW(2) + RW(21));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1d95dc); SET64(8, RD(16) + RD(0)); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(20) + 624)));
SET32(22, RW(22) + 1);
SET64(3, RSD(22) < RSD(3));
{ int t = RD(3) != RD(0); SET32(21, RW(21) + 576); if (t) { POLL(); goto L_001D95B8; } }
L_001D95F0:;
SET64(31, rd64(c, (RW(29) + 112)));
rd128(c, (RW(29) + 96) & ~15u, &c->r[22]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
MOD_F_001D9620(c); return;
}

void MOD_F_001D9620(Ctx *c) { /* func_001D9620 */
ENTER(0x1d9620);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 628)));
{ int t = RD(2) == RD(0); SET64(17, RD(4) + RD(0)); if (t) goto L_001D968C; }
SET64(2, (s32)rd32(c, (RW(17) + 624)));
{ int t = RSD(2) <= 0; SET64(16, RD(0) + RD(0)); if (t) goto L_001D9678; }
SET64(18, RD(0) + RD(0));
L_001D9650:;
SET64(2, (s32)rd32(c, (RW(17) + 628)));
SET64(4, (s32)rd32(c, (RW(17) + 616)));
SET64(31, 0x1d9660); SET32(5, RW(2) + RW(18)); MOD_F_002A2430(c);
SET64(2, (s32)rd32(c, (RW(17) + 624)));
SET32(16, RW(16) + 1);
SET64(2, RSD(16) < RSD(2));
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 576); if (t) { POLL(); goto L_001D9650; } }
L_001D9678:;
SET64(4, (s32)rd32(c, (RW(17) + 628)));
SET64(5, (s64)(s32)0x190000);
SET64(31, 0x1d9688); SET32(5, RW(5) + 15568); MOD_F_001022C0(c);
wr32(c, (RW(17) + 628), RW(0));
L_001D968C:;
SET64(31, 0x1d9694); SET64(4, RD(17) + RD(0)); MOD_F_001ED6F0(c);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_001D96B0(c); return;
}

void MOD_F_001D96B0(Ctx *c) { /* func_001D96B0 */
ENTER(0x1d96b0);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(31, 0x1d96d8); wr32(c, (RW(29) + 0), c->f[20].u); MOD_F_001ED710(c);
SET32(2, RW(17) << 3);
SET64(19, RD(0) + RD(0));
SET32(2, RW(2) + RW(17));
wr32(c, (RW(18) + 624), RW(17));
SET32(2, RW(2) << 6);
SET64(31, 0x1d96f4); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_001D9724; }
SET64(5, (s64)(s32)0x1e0000);
SET64(6, (s64)(s32)0x190000);
SET64(8, RD(17) + RD(0));
SET32(19, RW(0) + 1);
SET64(4, RD(16) + RD(0));
SET32(5, RW(5) + -26512);
SET32(6, RW(6) + 15568);
SET64(31, 0x1d9720); SET32(7, RW(0) + 576); MOD_F_00102580(c);
SET64(16, RD(2) + RD(0));
L_001D9724:;
wr32(c, (RW(18) + 628), RW(16));
SET64(2, (s32)rd32(c, (RW(18) + 624)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001D9840; }
SET64(16, RD(0) + RD(0));
L_001D9738:;
SET64(2, (s32)rd32(c, (RW(18) + 628)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 60)));
{ u32 t = RW(25); SET64(31, 0x1d9750);  rt_call(c, t); }
SET64(31, 0x1d9758);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D976C; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D9784;
L_001D976C:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D9784:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[20].f = fpu_div(F(1), F(0));
SET64(31, 0x1d97a4);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001D97B8; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D97D0;
L_001D97B8:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D97D0:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s32)rd32(c, (RW(18) + 628)));
c->f[0].u = RW(3);
SET64(5, (s64)(s32)0x41980000);
c->f[4].f = fpu_div(F(1), F(0));
SET64(3, (s64)(s32)0x40c00000);
SET32(4, RW(2) + RW(16));
SET64(2, (s64)(s32)0x41700000);
c->f[2].u = RW(3);
c->f[1].u = RW(0);
c->f[3].u = RW(5);
c->facc = fpu(F(1) + F(2));
c->f[0].u = RW(2);
c->f[12].f = fpu(c->facc + F(3) * F(4));
c->facc = fpu(F(1) + F(0));
SET64(31, 0x1d9818); c->f[13].f = fpu(c->facc + F(0) * F(20)); MOD_F_0018E1F0(c);
SET64(2, (s32)rd32(c, (RW(18) + 628)));
SET64(4, (s32)rd32(c, (RW(18) + 616)));
SET64(31, 0x1d9828); SET32(5, RW(2) + RW(16)); MOD_F_002A2480(c);
SET64(2, (s32)rd32(c, (RW(18) + 624)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 576); if (t) { POLL(); goto L_001D9738; } }
L_001D9840:;
SET64(4, (s32)rd32(c, (RW(18) + 616)));
SET64(31, 0x1d984c); SET64(5, RD(0) + RD(0)); MOD_F_002A2300(c);
SET64(31, rd64(c, (RW(29) + 80)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_001D9870(c); return;
}

void MOD_F_001D9870(Ctx *c) { /* func_001D9870 */
ENTER(0x1d9870);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x1d9884); SET64(16, RD(4) + RD(0)); MOD_F_00191840(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -14400);
SET64(6, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 0), RW(3));
SET32(2, RW(2) + -14360);
wr32(c, (RW(16) + 64), RW(2));
SET64(5, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 496), RW(0));
SET64(7, (s64)(s32)0x3f800000);
wr32(c, (RW(16) + 500), RW(0));
SET32(6, RW(6) + -15008);
wr32(c, (RW(16) + 504), RW(0));
SET32(5, RW(5) + -14968);
wr32(c, (RW(16) + 508), RW(7));
SET64(4, (s64)(s32)0x41a00000);
wr32(c, (RW(16) + 512), RW(0));
SET64(3, (s64)(s32)0x3f000000);
wr32(c, (RW(16) + 516), RW(0));
SET64(2, RD(16) + RD(0));
wr32(c, (RW(16) + 520), RW(0));
wr32(c, (RW(16) + 524), RW(7));
wr32(c, (RW(16) + 0), RW(6));
wr32(c, (RW(16) + 64), RW(5));
wr32(c, (RW(16) + 528), RW(0));
wr32(c, (RW(16) + 532), RW(7));
wr32(c, (RW(16) + 536), RW(4));
wr32(c, (RW(16) + 540), RW(0));
wr32(c, (RW(16) + 544), RW(0));
wr32(c, (RW(16) + 548), RW(0));
wr32(c, (RW(16) + 552), RW(0));
wr32(c, (RW(16) + 556), RW(7));
wr32(c, (RW(16) + 560), RW(3));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001D9920(c); return;
}

void MOD_F_001D9920(Ctx *c) { /* func_001D9920 */
ENTER(0x1d9920);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(25, (s32)rd32(c, (RW(18) + 160)));
SET64(16, RD(6) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x1d9950); SET32(4, RW(18) + 144); rt_call(c, t); }
if (RD(2) != RD(0)) { SET64(31, rd64(c, (RW(29) + 48))); goto L_001D996C; }
SET64(4, RD(18) + RD(0));
SET64(5, RD(17) + RD(0));
SET64(31, 0x1d9968); SET64(6, RD(16) + RD(0)); MOD_F_001EB9E0(c);
SET64(31, rd64(c, (RW(29) + 48)));
L_001D996C:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_001D9980(Ctx *c) { /* func_001D9980 */
ENTER(0x1d9980);
SET32(29, RW(29) + -96);
SET32(2, RW(0) + 4);
wr64(c, (RW(29) + 48), RD(31));
SET32(3, RW(29) + 80);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
{ int t = RD(3) == RD(0); SET64(16, RD(6) + RD(0)); if (t) goto L_001D99C8; }
L_001D99AC:;
wr8(c, (RW(3) + 0), (u8)RW(0));
SET32(2, RW(2) + -1);
SET32(3, RW(3) + 1);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_001D99AC; } }
L_001D99C8:;
c->f[1].u = rd32(c, (RW(17) + 0));
SET64(2, (s64)(s32)0x437f0000);
c->f[0].u = RW(2);
SET64(31, 0x1d99dc); c->f[12].f = fpu(F(0) * F(1)); MOD_F_0011F550(c);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(2);
c->fcc = F(1) <= F(0);
if (c->fcc) { c->f[0].f = fpu(F(0) - F(1)); goto L_001D9A04; }
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001D9A1C;
L_001D9A04:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001D9A1C:;
c->f[1].u = rd32(c, (RW(17) + 4));
SET64(2, (s64)(s32)0x437f0000);
c->f[0].u = RW(2);
wr8(c, (RW(29) + 80), (u8)RW(3));
SET64(31, 0x1d9a34); c->f[12].f = fpu(F(0) * F(1)); MOD_F_0011F550(c);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(2);
c->fcc = F(1) <= F(0);
if (c->fcc) { c->f[0].f = fpu(F(0) - F(1)); goto L_001D9A5C; }
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001D9A74;
L_001D9A5C:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001D9A74:;
c->f[1].u = rd32(c, (RW(17) + 8));
SET64(2, (s64)(s32)0x437f0000);
c->f[0].u = RW(2);
wr8(c, (RW(29) + 81), (u8)RW(3));
SET64(31, 0x1d9a8c); c->f[12].f = fpu(F(0) * F(1)); MOD_F_0011F550(c);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(2);
c->fcc = F(1) <= F(0);
if (c->fcc) { c->f[0].f = fpu(F(0) - F(1)); goto L_001D9AB4; }
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001D9ACC;
L_001D9AB4:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001D9ACC:;
c->f[1].u = rd32(c, (RW(17) + 12));
SET64(2, (s64)(s32)0x437f0000);
c->f[0].u = RW(2);
wr8(c, (RW(29) + 82), (u8)RW(3));
SET64(31, 0x1d9ae4); c->f[12].f = fpu(F(0) * F(1)); MOD_F_0011F550(c);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(2);
c->fcc = F(1) <= F(0);
if (c->fcc) { c->f[0].f = fpu(F(0) - F(1)); goto L_001D9B0C; }
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001D9B24;
L_001D9B0C:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001D9B24:;
wr8(c, (RW(29) + 83), (u8)RW(3));
SET32(2, RW(0) + 4);
SET64(4, (s32)rd32(c, (RW(29) + 80)));
SET32(3, RW(29) + 76);
{ int t = RD(3) == RD(0); wr32(c, (RW(29) + 92), RW(4)); if (t) goto L_001D9B58; }
L_001D9B3C:;
wr8(c, (RW(3) + 0), (u8)RW(0));
SET32(2, RW(2) + -1);
SET32(3, RW(3) + 1);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_001D9B3C; } }
L_001D9B58:;
c->f[1].u = rd32(c, (RW(16) + 0));
SET64(2, (s64)(s32)0x437f0000);
c->f[0].u = RW(2);
SET64(31, 0x1d9b6c); c->f[12].f = fpu(F(0) * F(1)); MOD_F_0011F550(c);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(2);
c->fcc = F(1) <= F(0);
if (c->fcc) { c->f[0].f = fpu(F(0) - F(1)); goto L_001D9B94; }
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001D9BAC;
L_001D9B94:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001D9BAC:;
c->f[1].u = rd32(c, (RW(16) + 4));
SET64(2, (s64)(s32)0x437f0000);
c->f[0].u = RW(2);
wr8(c, (RW(29) + 76), (u8)RW(3));
SET64(31, 0x1d9bc4); c->f[12].f = fpu(F(0) * F(1)); MOD_F_0011F550(c);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(2);
c->fcc = F(1) <= F(0);
if (c->fcc) { c->f[0].f = fpu(F(0) - F(1)); goto L_001D9BEC; }
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001D9C04;
L_001D9BEC:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001D9C04:;
c->f[1].u = rd32(c, (RW(16) + 8));
SET64(2, (s64)(s32)0x437f0000);
c->f[0].u = RW(2);
wr8(c, (RW(29) + 77), (u8)RW(3));
SET64(31, 0x1d9c1c); c->f[12].f = fpu(F(0) * F(1)); MOD_F_0011F550(c);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(2);
c->fcc = F(1) <= F(0);
if (c->fcc) { c->f[0].f = fpu(F(0) - F(1)); goto L_001D9C44; }
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001D9C5C;
L_001D9C44:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001D9C5C:;
c->f[1].u = rd32(c, (RW(16) + 12));
SET64(2, (s64)(s32)0x437f0000);
c->f[0].u = RW(2);
wr8(c, (RW(29) + 78), (u8)RW(3));
SET64(31, 0x1d9c74); c->f[12].f = fpu(F(0) * F(1)); MOD_F_0011F550(c);
SET64(3, (s64)(s32)0x4f000000);
c->f[1].u = RW(3);
c->fcc = F(1) <= F(0);
if (c->fcc) { c->f[0].f = fpu(F(0) - F(1)); goto L_001D9C9C; }
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(4, (s32)c->f[0].u);
SET64(4, RD(4) & 0xff); goto L_001D9CB4;
L_001D9C9C:;
SET64(3, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(4, (s32)c->f[0].u);
SET64(4, RD(4) | RD(3));
SET64(4, RD(4) & 0xff);
L_001D9CB4:;
wr8(c, (RW(29) + 79), (u8)RW(4));
SET64(17, RD(0) + RD(0));
SET64(4, (s32)rd32(c, (RW(29) + 76)));
SET64(3, rd16(c, (RW(18) + 624)));
{ int t = RSD(3) <= 0; wr32(c, (RW(29) + 88), RW(4)); if (t) goto L_001D9F90; }
SET64(16, RD(0) + RD(0));
L_001D9CD0:;
SET64(31, 0x1d9cd8);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(4, RW(2) >> 1); goto L_001D9CEC; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001D9D04;
L_001D9CEC:;
SET64(3, RD(2) & 0x1);
SET64(4, RD(4) | RD(3));
c->f[0].u = RW(4);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001D9D04:;
SET64(3, (s64)(s32)0x4f800000);
SET64(5, rd8(c, (RW(29) + 92)));
c->f[0].u = RW(3);
SET64(4, (s64)(s32)0x3f800000);
c->f[2].f = fpu_div(F(1), F(0));
SET64(3, rd8(c, (RW(29) + 88)));
SET32(3, RW(3) - RW(5));
c->f[0].u = RW(3);
c->f[3].f = (f32)(s32)c->f[0].u;
c->f[0].u = RW(0);
c->f[1].u = RW(4);
c->facc = fpu(F(0) + F(0));
{ int t = RSD(5) < 0; c->f[0].f = fpu(c->facc + F(1) * F(2)); if (t) goto L_001D9D50; }
c->f[1].u = RW(5);
c->f[2].f = (f32)(s32)c->f[1].u; goto L_001D9D6C;
L_001D9D50:;
SET32(4, RW(5) >> 1);
SET64(3, RD(5) & 0x1);
SET64(4, RD(4) | RD(3));
c->f[1].u = RW(4);
c->f[2].f = (f32)(s32)c->f[1].u;
c->f[2].f = fpu(F(2) + F(2));
L_001D9D6C:;
c->f[1].u = RW(0);
SET64(3, (s64)(s32)0x4f000000);
c->facc = fpu(F(1) + F(2));
c->f[2].f = fpu(c->facc + F(0) * F(3));
c->f[1].u = RW(3);
c->fcc = F(1) <= F(2);
if (c->fcc) { c->f[1].f = fpu(F(2) - F(1)); goto L_001D9DA0; }
c->f[1].u = (u32)fpu_cvtw(F(2));
SET64(4, (s32)c->f[1].u);
SET64(4, RD(4) & 0xff); goto L_001D9DB8;
L_001D9DA0:;
SET64(3, (s64)(s32)0x80000000);
c->f[1].u = (u32)fpu_cvtw(F(1));
SET64(4, (s32)c->f[1].u);
SET64(4, RD(4) | RD(3));
SET64(4, RD(4) & 0xff);
L_001D9DB8:;
SET64(5, rd8(c, (RW(29) + 93)));
SET64(3, rd8(c, (RW(29) + 89)));
wr8(c, (RW(29) + 84), (u8)RW(4));
SET32(3, RW(3) - RW(5));
c->f[1].u = RW(3);
{ int t = RSD(5) < 0; c->f[3].f = (f32)(s32)c->f[1].u; if (t) goto L_001D9DE0; }
c->f[1].u = RW(5);
c->f[2].f = (f32)(s32)c->f[1].u; goto L_001D9DFC;
L_001D9DE0:;
SET32(4, RW(5) >> 1);
SET64(3, RD(5) & 0x1);
SET64(4, RD(4) | RD(3));
c->f[1].u = RW(4);
c->f[2].f = (f32)(s32)c->f[1].u;
c->f[2].f = fpu(F(2) + F(2));
L_001D9DFC:;
c->f[1].u = RW(0);
SET64(3, (s64)(s32)0x4f000000);
c->facc = fpu(F(1) + F(2));
c->f[2].f = fpu(c->facc + F(0) * F(3));
c->f[1].u = RW(3);
c->fcc = F(1) <= F(2);
if (c->fcc) { c->f[1].f = fpu(F(2) - F(1)); goto L_001D9E30; }
c->f[1].u = (u32)fpu_cvtw(F(2));
SET64(4, (s32)c->f[1].u);
SET64(4, RD(4) & 0xff); goto L_001D9E48;
L_001D9E30:;
SET64(3, (s64)(s32)0x80000000);
c->f[1].u = (u32)fpu_cvtw(F(1));
SET64(4, (s32)c->f[1].u);
SET64(4, RD(4) | RD(3));
SET64(4, RD(4) & 0xff);
L_001D9E48:;
SET64(5, rd8(c, (RW(29) + 94)));
SET64(3, rd8(c, (RW(29) + 90)));
wr8(c, (RW(29) + 85), (u8)RW(4));
SET32(3, RW(3) - RW(5));
c->f[1].u = RW(3);
{ int t = RSD(5) < 0; c->f[3].f = (f32)(s32)c->f[1].u; if (t) goto L_001D9E70; }
c->f[1].u = RW(5);
c->f[2].f = (f32)(s32)c->f[1].u; goto L_001D9E8C;
L_001D9E70:;
SET32(4, RW(5) >> 1);
SET64(3, RD(5) & 0x1);
SET64(4, RD(4) | RD(3));
c->f[1].u = RW(4);
c->f[2].f = (f32)(s32)c->f[1].u;
c->f[2].f = fpu(F(2) + F(2));
L_001D9E8C:;
c->f[1].u = RW(0);
SET64(3, (s64)(s32)0x4f000000);
c->facc = fpu(F(1) + F(2));
c->f[2].f = fpu(c->facc + F(0) * F(3));
c->f[1].u = RW(3);
c->fcc = F(1) <= F(2);
if (c->fcc) { c->f[1].f = fpu(F(2) - F(1)); goto L_001D9EC0; }
c->f[1].u = (u32)fpu_cvtw(F(2));
SET64(4, (s32)c->f[1].u);
SET64(4, RD(4) & 0xff); goto L_001D9ED8;
L_001D9EC0:;
SET64(3, (s64)(s32)0x80000000);
c->f[1].u = (u32)fpu_cvtw(F(1));
SET64(4, (s32)c->f[1].u);
SET64(4, RD(4) | RD(3));
SET64(4, RD(4) & 0xff);
L_001D9ED8:;
SET64(5, rd8(c, (RW(29) + 95)));
SET64(3, rd8(c, (RW(29) + 91)));
wr8(c, (RW(29) + 86), (u8)RW(4));
SET32(3, RW(3) - RW(5));
c->f[1].u = RW(3);
{ int t = RSD(5) < 0; c->f[3].f = (f32)(s32)c->f[1].u; if (t) goto L_001D9F00; }
c->f[1].u = RW(5);
c->f[2].f = (f32)(s32)c->f[1].u; goto L_001D9F1C;
L_001D9F00:;
SET32(4, RW(5) >> 1);
SET64(3, RD(5) & 0x1);
SET64(4, RD(4) | RD(3));
c->f[1].u = RW(4);
c->f[2].f = (f32)(s32)c->f[1].u;
c->f[2].f = fpu(F(2) + F(2));
L_001D9F1C:;
c->f[1].u = RW(0);
SET64(3, (s64)(s32)0x4f000000);
c->facc = fpu(F(1) + F(2));
c->f[1].f = fpu(c->facc + F(0) * F(3));
c->f[0].u = RW(3);
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_001D9F50; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(4, (s32)c->f[0].u);
SET64(4, RD(4) & 0xff); goto L_001D9F68;
L_001D9F50:;
SET64(3, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(4, (s32)c->f[0].u);
SET64(4, RD(4) | RD(3));
SET64(4, RD(4) & 0xff);
L_001D9F68:;
wr8(c, (RW(29) + 87), (u8)RW(4));
SET32(17, RW(17) + 1);
SET64(3, (s32)rd32(c, (RW(18) + 628)));
SET64(4, (s32)rd32(c, (RW(29) + 84)));
SET32(3, RW(3) + RW(16));
wr32(c, (RW(3) + 32), RW(4));
SET64(3, rd16(c, (RW(18) + 624)));
SET64(3, RSD(17) < RSD(3));
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 48); if (t) { POLL(); goto L_001D9CD0; } }
L_001D9F90:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_001D9FB0(c); return;
}

void MOD_F_001D9FB0(Ctx *c) { /* func_001D9FB0 */
ENTER(0x1d9fb0);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(0) + RD(0));
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(3, rd16(c, (RW(4) + 624)));
{ int t = RSD(3) <= 0; c->f[21].u = c->f[12].u; if (t) goto L_001DA058; }
c->f[20].f = fpu(F(13) - F(21));
SET64(16, RD(0) + RD(0));
L_001D9FE8:;
SET64(31, 0x1d9ff0);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(4, RW(2) >> 1); goto L_001DA004; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001DA01C;
L_001DA004:;
SET64(3, RD(2) & 0x1);
SET64(4, RD(4) | RD(3));
c->f[0].u = RW(4);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001DA01C:;
SET64(4, (s64)(s32)0x4f800000);
SET64(3, (s32)rd32(c, (RW(18) + 628)));
c->f[0].u = RW(4);
SET32(17, RW(17) + 1);
c->f[1].f = fpu_div(F(1), F(0));
SET32(3, RW(3) + RW(16));
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(21));
c->f[0].f = fpu(c->facc + F(20) * F(1));
wr32(c, (RW(3) + 8), c->f[0].u);
SET64(3, rd16(c, (RW(18) + 624)));
SET64(3, RSD(17) < RSD(3));
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 48); if (t) { POLL(); goto L_001D9FE8; } }
L_001DA058:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_001DA080(c); return;
}

void MOD_F_001DA080(Ctx *c) { /* func_001DA080 */
ENTER(0x1da080);
SET32(29, RW(29) + -160);
wr64(c, (RW(29) + 128), RD(31));
wr128(c, (RW(29) + 112) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 80) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[16]);
SET64(4, RD(19) + RD(0));
wr32(c, (RW(29) + 36), c->f[29].u);
wr32(c, (RW(29) + 32), c->f[28].u);
wr32(c, (RW(29) + 28), c->f[27].u);
wr32(c, (RW(29) + 24), c->f[26].u);
wr32(c, (RW(29) + 20), c->f[25].u);
wr32(c, (RW(29) + 16), c->f[24].u);
wr32(c, (RW(29) + 12), c->f[23].u);
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 4), c->f[21].u);
SET64(31, 0x1da0d8); wr32(c, (RW(29) + 0), c->f[20].u); MOD_F_002ACFD0(c);
c->f[29].u = c->f[0].u;
SET64(31, 0x1da0e4); SET64(4, RD(18) + RD(0)); MOD_F_002ACFD0(c);
SET64(3, rd16(c, (RW(20) + 624)));
{ int t = RSD(3) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001DA2D0; }
c->f[20].f = fpu(F(0) - F(29));
SET64(16, RD(0) + RD(0));
L_001DA0F8:;
c->f[27].u = rd32(c, (RW(19) + 8));
SET64(31, 0x1da104); c->f[28].u = rd32(c, (RW(18) + 8)); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001DA118; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001DA130;
L_001DA118:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001DA130:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[26].f = fpu_div(F(1), F(0));
c->f[24].u = rd32(c, (RW(19) + 4));
SET64(31, 0x1da150); c->f[25].u = rd32(c, (RW(18) + 4)); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001DA164; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001DA17C;
L_001DA164:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001DA17C:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[23].f = fpu_div(F(1), F(0));
c->f[21].u = rd32(c, (RW(19) + 0));
SET64(31, 0x1da19c); c->f[22].u = rd32(c, (RW(18) + 0)); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001DA1B0; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001DA1C8;
L_001DA1B0:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001DA1C8:;
SET64(4, (s64)(s32)0x4f800000);
SET64(3, (s64)(s32)0x3f800000);
c->f[0].u = RW(4);
SET64(2, (s32)rd32(c, (RW(20) + 628)));
c->f[4].f = fpu_div(F(1), F(0));
wr32(c, (RW(29) + 156), RW(3));
SET32(2, RW(2) + RW(16));
c->f[2].u = RW(0);
c->f[3].f = fpu(F(22) - F(21));
c->facc = fpu(F(2) + F(21));
c->f[3].f = fpu(c->facc + F(3) * F(4));
c->f[1].f = fpu(F(25) - F(24));
c->facc = fpu(F(2) + F(24));
c->f[1].f = fpu(c->facc + F(1) * F(23));
c->f[0].f = fpu(F(28) - F(27));
c->facc = fpu(F(2) + F(27));
c->f[0].f = fpu(c->facc + F(0) * F(26));
wr32(c, (RW(29) + 144), c->f[3].u);
wr32(c, (RW(29) + 148), c->f[1].u);
wr32(c, (RW(29) + 152), c->f[0].u);
rd128(c, (RW(29) + 144) & ~15u, &c->r[3]);
wr128(c, (RW(2) + 16) & ~15u, &c->r[3]);
SET64(2, (s32)rd32(c, (RW(20) + 628)));
SET32(2, RW(2) + RW(16));
SET64(31, 0x1da230); SET32(4, RW(2) + 16); MOD_F_002AD0A0(c);
SET64(31, 0x1da238);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(4, RW(2) >> 1); goto L_001DA24C; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001DA264;
L_001DA24C:;
SET64(3, RD(2) & 0x1);
SET64(4, RD(4) | RD(3));
c->f[0].u = RW(4);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001DA264:;
SET64(4, (s64)(s32)0x4f800000);
SET64(3, (s32)rd32(c, (RW(20) + 628)));
c->f[0].u = RW(4);
SET32(17, RW(17) + 1);
c->f[1].f = fpu_div(F(1), F(0));
SET32(3, RW(3) + RW(16));
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(29));
c->f[0].u = rd32(c, (RW(3) + 16));
c->f[1].f = fpu(c->facc + F(20) * F(1));
c->f[0].f = fpu(F(0) * F(1));
wr32(c, (RW(3) + 16), c->f[0].u);
SET64(3, (s32)rd32(c, (RW(20) + 628)));
SET32(3, RW(3) + RW(16));
c->f[0].u = rd32(c, (RW(3) + 20));
c->f[0].f = fpu(F(0) * F(1));
wr32(c, (RW(3) + 20), c->f[0].u);
SET64(3, (s32)rd32(c, (RW(20) + 628)));
SET32(3, RW(3) + RW(16));
c->f[0].u = rd32(c, (RW(3) + 24));
c->f[0].f = fpu(F(0) * F(1));
wr32(c, (RW(3) + 24), c->f[0].u);
SET64(3, rd16(c, (RW(20) + 624)));
SET64(3, RSD(17) < RSD(3));
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 48); if (t) { POLL(); goto L_001DA0F8; } }
L_001DA2D0:;
SET64(31, rd64(c, (RW(29) + 128)));
rd128(c, (RW(29) + 112) & ~15u, &c->r[20]);
c->f[29].u = rd32(c, (RW(29) + 36));
rd128(c, (RW(29) + 96) & ~15u, &c->r[19]);
c->f[28].u = rd32(c, (RW(29) + 32));
rd128(c, (RW(29) + 80) & ~15u, &c->r[18]);
c->f[27].u = rd32(c, (RW(29) + 28));
rd128(c, (RW(29) + 64) & ~15u, &c->r[17]);
c->f[26].u = rd32(c, (RW(29) + 24));
rd128(c, (RW(29) + 48) & ~15u, &c->r[16]);
c->f[25].u = rd32(c, (RW(29) + 20));
c->f[24].u = rd32(c, (RW(29) + 16));
c->f[23].u = rd32(c, (RW(29) + 12));
c->f[22].u = rd32(c, (RW(29) + 8));
c->f[21].u = rd32(c, (RW(29) + 4));
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 160); return;
MOD_F_001DA320(c); return;
}

void MOD_F_001DA320(Ctx *c) { /* func_001DA320 */
ENTER(0x1da320);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(0) + RD(0));
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(3, rd16(c, (RW(4) + 624)));
{ int t = RSD(3) <= 0; c->f[21].u = c->f[12].u; if (t) goto L_001DA3C8; }
c->f[20].f = fpu(F(13) - F(21));
SET64(16, RD(0) + RD(0));
L_001DA358:;
SET64(31, 0x1da360);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(4, RW(2) >> 1); goto L_001DA374; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001DA38C;
L_001DA374:;
SET64(3, RD(2) & 0x1);
SET64(4, RD(4) | RD(3));
c->f[0].u = RW(4);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001DA38C:;
SET64(4, (s64)(s32)0x4f800000);
SET64(3, (s32)rd32(c, (RW(18) + 628)));
c->f[0].u = RW(4);
SET32(17, RW(17) + 1);
c->f[1].f = fpu_div(F(1), F(0));
SET32(3, RW(3) + RW(16));
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(21));
c->f[0].f = fpu(c->facc + F(20) * F(1));
wr32(c, (RW(3) + 0), c->f[0].u);
SET64(3, rd16(c, (RW(18) + 624)));
SET64(3, RSD(17) < RSD(3));
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 48); if (t) { POLL(); goto L_001DA358; } }
L_001DA3C8:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_001DA3F0(c); return;
}

void MOD_F_001DA3F0(Ctx *c) { /* func_001DA3F0 */
ENTER(0x1da3f0);
SET32(29, RW(29) + -160);
SET64(2, (s64)(s32)0x3f800000);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(0) + (s64)1);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
wr32(c, (RW(29) + 112), RW(0));
wr32(c, (RW(29) + 116), RW(0));
wr32(c, (RW(29) + 120), RW(0));
wr32(c, (RW(29) + 124), RW(2));
SET64(2, (s32)rd32(c, (RW(4) + 612)));
{ int t = RD(2) == RD(0); c->f[20].u = c->f[12].u; if (t) goto L_001DA43C; }
rd128(c, (RW(19) + 688) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[2]);
L_001DA43C:;
SET64(2, rd16(c, (RW(19) + 624)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001DA540; }
SET64(16, RD(0) + RD(0));
L_001DA44C:;
SET64(2, (s32)rd32(c, (RW(19) + 632)));
SET32(4, RW(29) + 156);
SET64(6, RD(17) + RD(0));
SET64(31, 0x1da460); SET32(5, RW(2) + 112); MOD_F_002B8800(c);
SET64(2, (s32)rd32(c, (RW(19) + 632)));
SET32(4, RW(29) + 144);
SET64(6, RD(17) + RD(0));
SET64(31, 0x1da474); SET32(5, RW(2) + 112); MOD_F_002B8930(c);
SET64(2, (s32)rd32(c, (RW(19) + 632)));
SET32(4, RW(29) + 136);
SET64(6, RD(17) + RD(0));
SET64(31, 0x1da488); SET32(5, RW(2) + 112); MOD_F_002B86A0(c);
SET64(2, (s32)rd32(c, (RW(19) + 628)));
c->f[13].u = RW(0);
c->f[12].u = c->f[20].u;
SET32(5, RW(29) + 112);
SET32(6, RW(29) + 156);
SET32(7, RW(29) + 144);
SET32(4, RW(2) + RW(16));
SET64(31, 0x1da4ac); SET32(8, RW(29) + 136); MOD_F_001DA570(c);
{ int t = RD(2) != RD(0);  if (t) goto L_001DA510; }
SET64(2, (s32)rd32(c, (RW(19) + 632)));
SET64(5, RD(17) + RD(0));
SET32(6, RW(29) + 156);
SET64(31, 0x1da4c8); SET32(4, RW(2) + 112); MOD_F_002B8720(c);
SET64(2, (s32)rd32(c, (RW(19) + 632)));
SET64(5, RD(17) + RD(0));
SET32(6, RW(29) + 144);
SET64(31, 0x1da4dc); SET32(4, RW(2) + 112); MOD_F_002B8840(c);
SET64(2, (s32)rd32(c, (RW(19) + 632)));
SET64(5, RD(17) + RD(0));
SET32(6, RW(29) + 136);
SET64(31, 0x1da4f0); SET32(4, RW(2) + 112); MOD_F_002B8580(c);
SET64(2, (s32)rd32(c, (RW(19) + 632)));
SET64(5, RD(17) + RD(0));
SET32(6, RW(28) + -32020);
SET64(31, 0x1da504); SET32(4, RW(2) + 112); MOD_F_002B83C0(c);
SET64(18, RD(0) + RD(0)); goto L_001DA528;
L_001DA510:;
SET64(2, (s32)rd32(c, (RW(19) + 632)));
SET64(5, RD(17) + RD(0));
SET32(6, RW(28) + -32016);
SET64(31, 0x1da524); SET32(4, RW(2) + 112); MOD_F_002B83C0(c);
L_001DA528:;
SET64(2, rd16(c, (RW(19) + 624)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 48); if (t) { POLL(); goto L_001DA44C; } }
L_001DA540:;
SET64(2, RD(18) + RD(0));
SET64(31, rd64(c, (RW(29) + 80)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 160); return;
MOD_F_001DA570(c); return;
}

void MOD_F_001DA570(Ctx *c) { /* func_001DA570 */
ENTER(0x1da570);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(7) + RD(0));
c->f[0].u = rd32(c, (RW(4) + 4));
c->f[0].f = fpu(F(0) + F(12));
wr32(c, (RW(4) + 4), c->f[0].u);
c->f[1].u = rd32(c, (RW(4) + 0));
c->f[0].u = rd32(c, (RW(4) + 4));
c->fcc = F(0) < F(1);
{ int t = c->fcc; SET64(16, RD(0) + RD(0)); if (t) goto L_001DA5AC; }
wr32(c, (RW(4) + 4), c->f[1].u);
SET64(16, RD(0) + (s64)1);
L_001DA5AC:;
c->f[0].u = rd32(c, (RW(4) + 4));
c->f[1].u = rd32(c, (RW(4) + 0));
c->f[4].f = fpu(F(0) + F(13));
c->fcc = F(4) < F(1);
{ int t = c->fcc;  if (t) goto L_001DA5C8; }
c->f[4].u = c->f[1].u;
L_001DA5C8:;
c->fcc = F(4) < F(1);
if (!c->fcc) { SET64(2, (s32)rd32(c, (RW(4) + 32))); goto L_001DA670; }
c->f[0].f = fpu(F(1) - F(4));
SET64(2, (s32)rd32(c, (RW(4) + 32)));
wr32(c, (RW(29) + 108), RW(2));
c->f[1].f = fpu_div(F(0), F(1));
SET64(2, rd8(c, (RW(29) + 111)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001DA604; }
c->f[0].u = RW(2);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_001DA61C;
L_001DA604:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_001DA61C:;
c->f[1].f = fpu(F(1) * F(0));
SET64(2, (s64)(s32)0x4f000000);
c->f[0].u = RW(2);
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_001DA648; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_001DA660;
L_001DA648:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_001DA660:;
wr8(c, (RW(29) + 111), (u8)RW(3));
SET64(2, (s32)rd32(c, (RW(29) + 108)));
wr32(c, (RW(6) + 0), RW(2)); goto L_001DA680;
L_001DA670:;
wr32(c, (RW(29) + 104), RW(2));
wr8(c, (RW(29) + 107), (u8)RW(0));
SET64(2, (s32)rd32(c, (RW(29) + 104)));
wr32(c, (RW(6) + 0), RW(2));
L_001DA680:;
c->f[0].u = rd32(c, (RW(4) + 8));
SET64(3, (s64)(s32)0x3f800000);
c->f[6].u = RW(0);
wr32(c, (RW(29) + 76), RW(3));
c->f[3].u = RW(3);
wr32(c, (RW(29) + 72), RW(0));
wr32(c, (RW(29) + 64), c->f[0].u);
wr32(c, (RW(29) + 68), c->f[0].u);
SET64(2, rd64(c, (RW(29) + 64)));
wr64(c, (RW(8) + 0), RD(2));
c->f[2].u = rd32(c, (RW(4) + 0));
c->f[0].u = rd32(c, (RW(5) + 8));
c->f[1].u = rd32(c, (RW(4) + 24));
c->f[2].f = fpu_div(F(4), F(2));
c->facc = fpu(F(6) + F(0));
c->f[0].f = fpu(F(3) - F(2));
c->f[0].f = fpu(F(0) * F(0));
c->f[5].f = fpu(F(3) - F(0));
c->f[4].f = fpu(c->facc + F(5) * F(1));
c->f[2].u = rd32(c, (RW(5) + 4));
c->f[0].u = rd32(c, (RW(5) + 0));
c->f[3].u = rd32(c, (RW(4) + 20));
c->f[1].u = rd32(c, (RW(4) + 16));
c->facc = fpu(F(6) + F(2));
SET32(5, RW(29) + 48);
c->f[2].f = fpu(c->facc + F(5) * F(3));
c->facc = fpu(F(6) + F(0));
SET32(4, RW(29) + 80);
c->f[0].f = fpu(c->facc + F(5) * F(1));
wr32(c, (RW(29) + 60), RW(3));
wr32(c, (RW(29) + 52), c->f[2].u);
wr32(c, (RW(29) + 56), c->f[4].u);
SET64(31, 0x1da708); wr32(c, (RW(29) + 48), c->f[0].u); MOD_F_001CA080(c);
c->f[2].u = rd32(c, (RW(29) + 80));
SET64(2, RD(16) + RD(0));
c->f[1].u = rd32(c, (RW(29) + 84));
c->f[0].u = rd32(c, (RW(29) + 88));
wr32(c, (RW(17) + 0), c->f[2].u);
wr32(c, (RW(17) + 4), c->f[1].u);
wr32(c, (RW(17) + 8), c->f[0].u);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_001DA740(c); return;
}

void MOD_F_001DA740(Ctx *c) { /* func_001DA740 */
ENTER(0x1da740);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(2, rd16(c, (RW(4) + 624)));
{ int t = RSD(2) <= 0; SET64(7, RD(0) + RD(0)); if (t) goto L_001DA778; }
SET64(3, RD(0) + RD(0));
L_001DA758:;
SET64(2, (s32)rd32(c, (RW(4) + 628)));
SET32(7, RW(7) + 1);
SET32(2, RW(2) + RW(3));
wr32(c, (RW(2) + 4), RW(0));
SET64(2, rd16(c, (RW(4) + 624)));
SET64(2, RSD(7) < RSD(2));
{ int t = RD(2) != RD(0); SET32(3, RW(3) + 48); if (t) { POLL(); goto L_001DA758; } }
L_001DA778:;
SET64(31, 0x1da780);  MOD_F_001EBB00(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_001DA790(c); return;
}

void MOD_F_001DA790(Ctx *c) { /* func_001DA790 */
ENTER(0x1da790);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(0) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(3, rd16(c, (RW(4) + 624)));
{ int t = RSD(3) <= 0; SET64(16, RD(5) + RD(0)); if (t) goto L_001DA7E0; }
SET64(2, (s32)rd32(c, (RW(17) + 632)));
L_001DA7BC:;
SET64(5, RD(18) + RD(0));
SET64(6, RD(16) + RD(0));
SET64(31, 0x1da7cc); SET32(4, RW(2) + 112); MOD_F_002B84B0(c);
SET64(3, rd16(c, (RW(17) + 624)));
SET32(18, RW(18) + 1);
SET64(3, RSD(18) < RSD(3));
if (RD(3) != RD(0)) { SET64(2, (s32)rd32(c, (RW(17) + 632))); { POLL(); goto L_001DA7BC; } }
L_001DA7E0:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_001DA800(c); return;
}

void MOD_F_001DA800(Ctx *c) { /* func_001DA800 */
ENTER(0x1da800);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 628)));
{ int t = RD(2) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_001DA82C; }
if (RD(2) == RD(0)) { wr32(c, (RW(16) + 628), RW(0)); goto L_001DA82C; }
SET64(31, 0x1da828); SET32(4, RW(2) + -16); MOD_F_00100430(c);
wr32(c, (RW(16) + 628), RW(0));
L_001DA82C:;
SET64(5, (s32)rd32(c, (RW(16) + 632)));
if (RD(5) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_001DA864; }
SET64(31, 0x1da840); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2430(c);
SET64(4, (s32)rd32(c, (RW(16) + 632)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 632), RW(0)); goto L_001DA860; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x1da85c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 632), RW(0));
L_001DA860:;
SET64(4, RD(16) + RD(0));
L_001DA864:;
SET64(31, 0x1da86c); wr16(c, (RW(16) + 624), (u16)RW(0)); MOD_F_001EBD30(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001DA880(c); return;
}

void MOD_F_001DA880(Ctx *c) { /* func_001DA880 */
ENTER(0x1da880);
SET32(29, RW(29) + -144);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x1da8a4); SET64(16, RD(5) + RD(0)); MOD_F_001EBD70(c);
wr16(c, (RW(19) + 624), (u16)RW(16));
SET64(17, rd16(c, (RW(19) + 624)));
SET64(16, RD(0) + RD(0));
SET32(2, RW(17) << 1);
SET32(2, RW(2) + RW(17));
SET32(2, RW(2) << 4);
SET64(31, 0x1da8c4); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_001DA8F0; }
SET64(5, (s64)(s32)0x1d0000);
SET64(8, RD(17) + RD(0));
SET32(16, RW(0) + 1);
SET64(4, RD(18) + RD(0));
SET32(5, RW(5) + 28176);
SET64(6, RD(0) + RD(0));
SET64(31, 0x1da8ec); SET32(7, RW(0) + 48); MOD_F_00102580(c);
SET64(18, RD(2) + RD(0));
L_001DA8F0:;
SET32(4, RW(0) + 144);
SET64(31, 0x1da8fc); wr32(c, (RW(19) + 628), RW(18)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_001DA910; }
SET64(5, rd16(c, (RW(19) + 624)));
SET64(31, 0x1da910); SET64(4, RD(16) + RD(0)); MOD_F_002B8170(c);
L_001DA910:;
wr32(c, (RW(19) + 632), RW(16));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1da928); SET32(5, RW(0) + 88); rt_call(c, t); }
SET64(2, (s64)(s32)0x3f400000);
SET64(3, (s64)(s32)0x3e420000);
SET64(2, RD(2) | 0x8000);
wr32(c, (RW(29) + 80), RW(3));
wr32(c, (RW(29) + 84), RW(2));
SET64(2, (s64)(s32)0x3e7e0000);
wr32(c, (RW(29) + 88), RW(2));
SET64(2, (s64)(s32)0x3f4f0000);
SET64(2, RD(2) | 0x8000);
wr32(c, (RW(29) + 92), RW(2));
rd128(c, (RW(29) + 80) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[2]);
SET64(2, rd16(c, (RW(19) + 624)));
{ int t = RSD(2) <= 0; SET64(16, RD(0) + RD(0)); if (t) goto L_001DAA00; }
SET64(2, (s32)rd32(c, (RW(19) + 632)));
L_001DA968:;
SET64(5, RD(16) + RD(0));
SET32(6, RW(29) + 128);
SET64(31, 0x1da978); SET32(4, RW(2) + 112); MOD_F_002B8840(c);
SET32(2, RW(0) + 128);
SET64(5, RD(16) + RD(0));
wr8(c, (RW(29) + 140), (u8)RW(2));
SET32(6, RW(29) + 140);
wr8(c, (RW(29) + 141), (u8)RW(2));
wr8(c, (RW(29) + 142), (u8)RW(2));
wr8(c, (RW(29) + 143), (u8)RW(2));
SET64(2, (s32)rd32(c, (RW(19) + 632)));
SET64(31, 0x1da9a0); SET32(4, RW(2) + 112); MOD_F_002B8720(c);
SET64(2, (s64)(s32)0x41200000);
SET64(5, RD(16) + RD(0));
wr32(c, (RW(29) + 120), RW(2));
SET32(6, RW(29) + 120);
wr32(c, (RW(29) + 124), RW(2));
SET64(2, (s32)rd32(c, (RW(19) + 632)));
SET64(31, 0x1da9c0); SET32(4, RW(2) + 112); MOD_F_002B8580(c);
SET64(2, (s32)rd32(c, (RW(19) + 632)));
SET64(5, RD(16) + RD(0));
SET32(6, RW(29) + 96);
SET64(31, 0x1da9d4); SET32(4, RW(2) + 112); MOD_F_002B84B0(c);
SET64(2, (s32)rd32(c, (RW(19) + 632)));
SET64(5, RD(16) + RD(0));
SET32(6, RW(28) + -32024);
SET64(31, 0x1da9e8); SET32(4, RW(2) + 112); MOD_F_002B83C0(c);
SET64(2, rd16(c, (RW(19) + 624)));
SET32(16, RW(16) + 1);
SET64(2, RSD(16) < RSD(2));
if (RD(2) != RD(0)) { SET64(2, (s32)rd32(c, (RW(19) + 632))); { POLL(); goto L_001DA968; } }
L_001DAA00:;
SET64(5, (s32)rd32(c, (RW(19) + 632)));
SET64(31, 0x1daa0c); SET64(4, (s32)rd32(c, (RW(19) + 616))); MOD_F_002A2480(c);
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
MOD_F_001DAA30(c); return;
}

void MOD_F_001DAA30(Ctx *c) { /* func_001DAA30 */
ENTER(0x1daa30);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[16]);
SET64(17, RD(0) + RD(0));
wr32(c, (RW(29) + 28), c->f[27].u);
wr32(c, (RW(29) + 24), c->f[26].u);
wr32(c, (RW(29) + 20), c->f[25].u);
wr32(c, (RW(29) + 16), c->f[24].u);
wr32(c, (RW(29) + 12), c->f[23].u);
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(3, (s32)rd32(c, (RW(4) + 624)));
c->f[27].u = c->f[12].u;
c->f[26].u = c->f[14].u;
{ int t = RSD(3) <= 0; c->f[25].u = c->f[16].u; if (t) goto L_001DABB0; }
c->f[22].f = fpu(F(17) - F(25));
SET64(16, RD(0) + RD(0));
c->f[21].f = fpu(F(15) - F(26));
c->f[20].f = fpu(F(13) - F(27));
L_001DAA90:;
SET64(31, 0x1daa98);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001DAAAC; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001DAAC4;
L_001DAAAC:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001DAAC4:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[24].f = fpu_div(F(1), F(0));
SET64(31, 0x1daae4);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001DAAF8; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001DAB10;
L_001DAAF8:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001DAB10:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[23].f = fpu_div(F(1), F(0));
SET64(31, 0x1dab30);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001DAB44; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001DAB5C;
L_001DAB44:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001DAB5C:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s32)rd32(c, (RW(18) + 628)));
c->f[0].u = RW(3);
c->f[1].f = fpu_div(F(1), F(0));
SET32(4, RW(2) + RW(16));
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(27));
c->f[12].f = fpu(c->facc + F(20) * F(1));
c->facc = fpu(F(0) + F(26));
c->f[13].f = fpu(c->facc + F(21) * F(23));
c->facc = fpu(F(0) + F(25));
SET64(31, 0x1dab98); c->f[14].f = fpu(c->facc + F(22) * F(24)); MOD_F_0018FD30(c);
SET64(3, (s32)rd32(c, (RW(18) + 624)));
SET32(17, RW(17) + 1);
SET64(3, RSD(17) < RSD(3));
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 560); if (t) { POLL(); goto L_001DAA90; } }
L_001DABB0:;
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[18]);
c->f[27].u = rd32(c, (RW(29) + 28));
rd128(c, (RW(29) + 48) & ~15u, &c->r[17]);
c->f[26].u = rd32(c, (RW(29) + 24));
rd128(c, (RW(29) + 32) & ~15u, &c->r[16]);
c->f[25].u = rd32(c, (RW(29) + 20));
c->f[24].u = rd32(c, (RW(29) + 16));
c->f[23].u = rd32(c, (RW(29) + 12));
c->f[22].u = rd32(c, (RW(29) + 8));
c->f[21].u = rd32(c, (RW(29) + 4));
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 96); return;
MOD_F_001DABF0(c); return;
}

void MOD_F_001DABF0(Ctx *c) { /* func_001DABF0 */
ENTER(0x1dabf0);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(0) + (s64)1);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(0) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(2, (s32)rd32(c, (RW(4) + 624)));
{ int t = RSD(2) <= 0; c->f[20].u = c->f[12].u; if (t) goto L_001DAC68; }
SET64(16, RD(0) + RD(0));
L_001DAC28:;
SET64(2, (s32)rd32(c, (RW(19) + 628)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 104)));
{ u32 t = RW(25); SET64(31, 0x1dac40); c->f[12].u = c->f[20].u; rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_001DAC50; }
SET64(18, RD(0) + RD(0));
L_001DAC50:;
SET64(2, (s32)rd32(c, (RW(19) + 624)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 560); if (t) { POLL(); goto L_001DAC28; } }
L_001DAC68:;
SET64(2, RD(18) + RD(0));
SET64(31, rd64(c, (RW(29) + 80)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_001DAC90(c); return;
}

void MOD_F_001DAC90(Ctx *c) { /* func_001DAC90 */
ENTER(0x1dac90);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 624)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001DACF8; }
SET64(16, RD(0) + RD(0));
L_001DACC8:;
SET64(2, (s32)rd32(c, (RW(20) + 628)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 100)));
{ u32 t = RW(25); SET64(31, 0x1dace0);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(20) + 624)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 560); if (t) { POLL(); goto L_001DACC8; } }
L_001DACF8:;
SET64(4, RD(20) + RD(0));
SET64(5, RD(19) + RD(0));
SET64(31, 0x1dad08); SET64(6, RD(18) + RD(0)); MOD_F_001ED4D0(c);
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_001DAD30(c); return;
}

void MOD_F_001DAD30(Ctx *c) { /* func_001DAD30 */
ENTER(0x1dad30);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 628)));
{ int t = RD(2) == RD(0); SET64(17, RD(4) + RD(0)); if (t) goto L_001DAD9C; }
SET64(2, (s32)rd32(c, (RW(17) + 624)));
{ int t = RSD(2) <= 0; SET64(16, RD(0) + RD(0)); if (t) goto L_001DAD88; }
SET64(18, RD(0) + RD(0));
L_001DAD60:;
SET64(2, (s32)rd32(c, (RW(17) + 628)));
SET64(4, (s32)rd32(c, (RW(17) + 616)));
SET64(31, 0x1dad70); SET32(5, RW(2) + RW(18)); MOD_F_002A2430(c);
SET64(2, (s32)rd32(c, (RW(17) + 624)));
SET32(16, RW(16) + 1);
SET64(2, RSD(16) < RSD(2));
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 560); if (t) { POLL(); goto L_001DAD60; } }
L_001DAD88:;
SET64(4, (s32)rd32(c, (RW(17) + 628)));
SET64(5, (s64)(s32)0x190000);
SET64(31, 0x1dad98); SET32(5, RW(5) + 16400); MOD_F_001022C0(c);
wr32(c, (RW(17) + 628), RW(0));
L_001DAD9C:;
SET64(31, 0x1dada4); SET64(4, RD(17) + RD(0)); MOD_F_001ED6F0(c);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_001DADC0(c); return;
}

void MOD_F_001DADC0(Ctx *c) { /* func_001DADC0 */
ENTER(0x1dadc0);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
SET64(31, 0x1dade4); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_001ED710(c);
SET32(2, RW(18) << 3);
SET64(16, RD(0) + RD(0));
SET32(3, RW(2) - RW(18));
wr32(c, (RW(19) + 624), RW(18));
SET32(2, RW(3) << 2);
SET32(2, RW(3) + RW(2));
SET32(2, RW(2) << 4);
SET64(31, 0x1dae08); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_001DAE38; }
SET64(5, (s64)(s32)0x1e0000);
SET64(6, (s64)(s32)0x190000);
SET64(8, RD(18) + RD(0));
SET32(16, RW(0) + 1);
SET64(4, RD(17) + RD(0));
SET32(5, RW(5) + -20816);
SET32(6, RW(6) + 16400);
SET64(31, 0x1dae34); SET32(7, RW(0) + 560); MOD_F_00102580(c);
SET64(17, RD(2) + RD(0));
L_001DAE38:;
wr32(c, (RW(19) + 628), RW(17));
SET64(2, (s32)rd32(c, (RW(19) + 624)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_001DAE88; }
SET64(16, RD(0) + RD(0));
L_001DAE4C:;
SET64(2, (s32)rd32(c, (RW(19) + 628)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 60)));
{ u32 t = RW(25); SET64(31, 0x1dae64);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(19) + 628)));
SET64(4, (s32)rd32(c, (RW(19) + 616)));
SET64(31, 0x1dae74); SET32(5, RW(2) + RW(16)); MOD_F_002A2480(c);
SET64(2, (s32)rd32(c, (RW(19) + 624)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 560); if (t) { POLL(); goto L_001DAE4C; } }
L_001DAE88:;
SET64(4, (s32)rd32(c, (RW(19) + 616)));
SET64(31, 0x1dae94); SET64(5, RD(0) + RD(0)); MOD_F_002A2300(c);
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
}

void MOD_F_001DAEB0(Ctx *c) { /* func_001DAEB0 */
ENTER(0x1daeb0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x1daec4); SET64(16, RD(4) + RD(0)); MOD_F_00191840(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -14400);
SET64(4, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 0), RW(3));
SET32(2, RW(2) + -14360);
wr32(c, (RW(16) + 64), RW(2));
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 496), RW(0));
SET64(5, (s64)(s32)0x3f800000);
wr32(c, (RW(16) + 500), RW(0));
SET32(4, RW(4) + -14512);
wr32(c, (RW(16) + 504), RW(0));
SET32(3, RW(3) + -14472);
wr32(c, (RW(16) + 508), RW(5));
SET64(2, RD(16) + RD(0));
wr32(c, (RW(16) + 512), RW(0));
wr32(c, (RW(16) + 516), RW(0));
wr32(c, (RW(16) + 520), RW(0));
wr32(c, (RW(16) + 524), RW(5));
wr32(c, (RW(16) + 0), RW(4));
wr32(c, (RW(16) + 64), RW(3));
wr32(c, (RW(16) + 528), RW(0));
wr32(c, (RW(16) + 532), RW(0));
wr32(c, (RW(16) + 536), RW(0));
wr32(c, (RW(16) + 540), RW(5));
wr32(c, (RW(16) + 544), RW(0));
wr32(c, (RW(16) + 548), RW(0));
wr32(c, (RW(16) + 552), RW(0));
wr32(c, (RW(16) + 556), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001DAF50(c); return;
}

void MOD_F_001DAF50(Ctx *c) { /* func_001DAF50 */
ENTER(0x1daf50);
SET32(29, RW(29) + -176);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[0].u = rd32(c, (RW(4) + 1188));
c->f[0].f = fpu(F(0) + F(12));
wr32(c, (RW(4) + 1188), c->f[0].u);
c->f[1].u = rd32(c, (RW(4) + 1184));
c->f[0].u = rd32(c, (RW(4) + 1188));
c->fcc = F(0) < F(1);
{ int t = c->fcc; SET64(16, RD(0) + RD(0)); if (t) goto L_001DAF90; }
wr32(c, (RW(17) + 1188), c->f[1].u);
SET64(16, RD(0) + (s64)1);
L_001DAF90:;
SET64(2, (s64)(s32)0x3e4c0000);
SET64(2, RD(2) | 0xcccd);
c->f[2].u = rd32(c, (RW(17) + 1184));
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(17) + 1188));
c->f[0].f = fpu(F(0) * F(2));
c->fcc = F(1) < F(0);
if (!c->fcc) { SET64(2, (s64)(s32)0x3f4c0000); goto L_001DB008; }
c->f[2].f = fpu_div(F(1), F(0));
SET64(3, (s64)(s32)0x3f800000);
SET64(2, (s64)(s32)0x3f000000);
wr32(c, (RW(29) + 160), RW(3));
wr32(c, (RW(29) + 164), RW(3));
SET64(4, RD(17) + RD(0));
wr32(c, (RW(29) + 168), RW(3));
c->f[1].u = RW(2);
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(1) * F(2));
wr32(c, (RW(29) + 172), c->f[0].u);
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x1db000); SET32(5, RW(29) + 160); rt_call(c, t); }
c->f[2].u = rd32(c, (RW(17) + 1188)); goto L_001DB090;
L_001DB008:;
SET64(2, RD(2) | 0xcccd);
c->f[0].u = RW(2);
c->f[0].f = fpu(F(0) * F(2));
c->fcc = F(1) < F(0);
if (!c->fcc) { wr32(c, (RW(29) + 128), RW(0)); goto L_001DB06C; }
c->f[1].f = fpu(F(0) - F(1));
SET64(2, (s64)(s32)0x3f190000);
SET64(3, RD(2) | 0x999a);
SET64(4, RD(17) + RD(0));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 144), RW(2));
c->f[0].u = RW(3);
wr32(c, (RW(29) + 148), RW(2));
c->f[0].f = fpu(F(0) * F(2));
wr32(c, (RW(29) + 152), RW(2));
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(29) + 156), c->f[0].u);
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x1db064); SET32(5, RW(29) + 144); rt_call(c, t); }
 goto L_001DB08C;
L_001DB06C:;
SET64(4, RD(17) + RD(0));
wr32(c, (RW(29) + 132), RW(0));
wr32(c, (RW(29) + 136), RW(0));
wr32(c, (RW(29) + 140), RW(0));
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x1db08c); SET32(5, RW(29) + 128); rt_call(c, t); }
L_001DB08C:;
c->f[2].u = rd32(c, (RW(17) + 1188));
L_001DB090:;
SET32(4, RW(17) + 544);
c->f[1].u = rd32(c, (RW(17) + 1184));
c->f[0].u = rd32(c, (RW(17) + 1192));
c->f[1].f = fpu_div(F(2), F(1));
SET64(31, 0x1db0b0); c->f[20].f = fpu(F(0) * F(1)); MOD_F_002ABDC0(c);
SET64(31, 0x1db0b8); SET32(4, RW(29) + 64); MOD_F_002ABDC0(c);
SET64(31, 0x1db0c0); SET32(4, RW(29) + 64); MOD_F_002ABDC0(c);
SET32(4, RW(17) + 544);
SET32(6, RW(29) + 64);
SET64(5, RD(4) + RD(0));
wr32(c, (RW(29) + 64), c->f[20].u);
wr32(c, (RW(29) + 84), c->f[20].u);
SET64(31, 0x1db0dc); wr32(c, (RW(29) + 104), c->f[20].u); MOD_F_00106578(c);
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 176); return;
MOD_F_001DB100(c); return;
}

void MOD_F_001DB100(Ctx *c) { /* func_001DB100 */
ENTER(0x1db100);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x1db110); wr32(c, (RW(4) + 1188), RW(0)); MOD_F_001ED4D0(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_001DB120(c); return;
}

void MOD_F_001DB120(Ctx *c) { /* func_001DB120 */
ENTER(0x1db120);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(5, (s32)rd32(c, (RW(4) + 1196)));
{ int t = RD(5) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_001DB144; }
SET64(31, 0x1db140); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2430(c);
wr32(c, (RW(16) + 1196), RW(0));
L_001DB144:;
SET64(31, 0x1db14c); SET64(4, RD(16) + RD(0)); MOD_F_001ED6F0(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001DB160(c); return;
}

void MOD_F_001DB160(Ctx *c) { /* func_001DB160 */
ENTER(0x1db160);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 4), c->f[21].u);
SET64(16, RD(4) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[21].u = c->f[12].u;
SET64(31, 0x1db184); c->f[20].u = c->f[13].u; MOD_F_001ED710(c);
{ int t = RD(16) == RD(0); SET64(4, RD(16) + RD(0)); if (t) goto L_001DB190; }
SET32(4, RW(16) + 688);
L_001DB190:;
wr32(c, (RW(16) + 1196), RW(4));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 60)));
{ u32 t = RW(25); SET64(31, 0x1db1a4);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 1196)));
SET64(2, (s64)(s32)0x41200000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 72)));
{ u32 t = RW(25); SET64(31, 0x1db1c0); c->f[13].u = c->f[12].u; rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 1196)));
SET32(6, RW(0) + 64);
SET64(5, RD(0) + RD(0));
SET64(7, RD(6) + RD(0));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1db1e0); SET64(8, RD(6) + RD(0)); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 1196)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 92)));
{ u32 t = RW(25); SET64(31, 0x1db1f4);  rt_call(c, t); }
SET64(5, (s32)rd32(c, (RW(16) + 1196)));
SET64(31, 0x1db200); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2480(c);
wr32(c, (RW(16) + 1184), c->f[21].u);
wr32(c, (RW(16) + 1192), c->f[20].u);
SET64(31, rd64(c, (RW(29) + 32)));
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 48); return;
}

void MOD_F_001DB220(Ctx *c) { /* func_001DB220 */
ENTER(0x1db220);
SET32(29, RW(29) + -320);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
c->f[0].u = rd32(c, (RW(4) + 1188));
c->f[0].f = fpu(F(0) + F(12));
wr32(c, (RW(4) + 1188), c->f[0].u);
c->f[1].u = rd32(c, (RW(4) + 1184));
c->f[0].u = rd32(c, (RW(4) + 1188));
c->fcc = F(0) < F(1);
{ int t = c->fcc; SET64(16, RD(0) + RD(0)); if (t) goto L_001DB25C; }
wr32(c, (RW(17) + 1188), c->f[1].u);
SET64(16, RD(0) + (s64)1);
L_001DB25C:;
SET64(2, (s64)(s32)0x3e4c0000);
SET64(2, RD(2) | 0xcccd);
c->f[2].u = rd32(c, (RW(17) + 1184));
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(17) + 1188));
c->f[0].f = fpu(F(0) * F(2));
c->fcc = F(1) < F(0);
if (!c->fcc) { SET64(2, (s64)(s32)0x3f4c0000); goto L_001DB2D4; }
c->f[2].f = fpu_div(F(1), F(0));
SET64(3, (s64)(s32)0x3f800000);
SET64(2, (s64)(s32)0x3f000000);
wr32(c, (RW(29) + 288), RW(3));
wr32(c, (RW(29) + 292), RW(3));
SET64(4, RD(17) + RD(0));
wr32(c, (RW(29) + 296), RW(3));
c->f[1].u = RW(2);
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(1) * F(2));
wr32(c, (RW(29) + 300), c->f[0].u);
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x1db2cc); SET32(5, RW(29) + 288); rt_call(c, t); }
SET64(2, (s64)(s32)0x3f800000); goto L_001DB35C;
L_001DB2D4:;
SET64(2, RD(2) | 0xcccd);
c->f[0].u = RW(2);
c->f[0].f = fpu(F(0) * F(2));
c->fcc = F(1) < F(0);
if (!c->fcc) { wr32(c, (RW(29) + 256), RW(0)); goto L_001DB338; }
c->f[1].f = fpu(F(0) - F(1));
SET64(2, (s64)(s32)0x3f190000);
SET64(3, RD(2) | 0x999a);
SET64(4, RD(17) + RD(0));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 272), RW(2));
c->f[0].u = RW(3);
wr32(c, (RW(29) + 276), RW(2));
c->f[0].f = fpu(F(0) * F(2));
wr32(c, (RW(29) + 280), RW(2));
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(29) + 284), c->f[0].u);
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x1db330); SET32(5, RW(29) + 272); rt_call(c, t); }
 goto L_001DB358;
L_001DB338:;
SET64(4, RD(17) + RD(0));
wr32(c, (RW(29) + 260), RW(0));
wr32(c, (RW(29) + 264), RW(0));
wr32(c, (RW(29) + 268), RW(0));
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x1db358); SET32(5, RW(29) + 256); rt_call(c, t); }
L_001DB358:;
SET64(2, (s64)(s32)0x3f800000);
L_001DB35C:;
SET32(4, RW(17) + 544);
wr32(c, (RW(29) + 252), RW(2));
c->f[3].u = rd32(c, (RW(17) + 1188));
SET64(2, (s64)(s32)0x3fa00000);
c->f[1].u = RW(2);
SET64(2, (s64)(s32)0x3f000000);
c->f[2].u = rd32(c, (RW(17) + 1184));
c->f[4].u = RW(0);
c->f[0].u = RW(2);
c->facc = fpu(F(4) + F(0));
c->f[0].f = fpu_div(F(3), F(2));
c->f[0].f = fpu(c->facc + F(1) * F(0));
wr32(c, (RW(29) + 240), c->f[0].u);
wr32(c, (RW(29) + 244), c->f[0].u);
wr32(c, (RW(29) + 248), c->f[0].u);
rd128(c, (RW(29) + 240) & ~15u, &c->r[2]);
SET64(31, 0x1db3a8); wr128(c, (RW(29) + 304) & ~15u, &c->r[2]); MOD_F_002ABDC0(c);
SET64(31, 0x1db3b0); SET32(4, RW(29) + 112); MOD_F_002ABDC0(c);
SET64(31, 0x1db3b8); SET32(4, RW(29) + 112); MOD_F_002ABDC0(c);
c->f[2].u = rd32(c, (RW(29) + 304));
SET32(4, RW(17) + 544);
c->f[1].u = rd32(c, (RW(29) + 308));
SET64(5, RD(4) + RD(0));
c->f[0].u = rd32(c, (RW(29) + 312));
SET32(6, RW(29) + 112);
wr32(c, (RW(29) + 112), c->f[2].u);
wr32(c, (RW(29) + 132), c->f[1].u);
SET64(31, 0x1db3e0); wr32(c, (RW(29) + 152), c->f[0].u); MOD_F_00106578(c);
SET64(31, 0x1db3e8); SET32(4, RW(29) + 48); MOD_F_0013AEB0(c);
SET32(4, RW(29) + 48);
SET64(31, 0x1db3f4); SET32(5, RW(17) + 1192); MOD_F_0013AD10(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x1db400); SET32(4, RW(29) + 176); MOD_F_0013ADB0(c);
SET32(4, RW(17) + 544);
SET32(6, RW(29) + 176);
SET64(31, 0x1db410); SET64(5, RD(4) + RD(0)); MOD_F_00106578(c);
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 320); return;
MOD_F_001DB430(c); return;
}

void MOD_F_001DB430(Ctx *c) { /* func_001DB430 */
ENTER(0x1db430);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(6) + RD(0));
SET64(31, 0x1db454); SET64(16, RD(4) + RD(0)); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_001DB468; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_001DB480;
L_001DB468:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_001DB480:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x40c90000);
c->f[0].u = RW(3);
SET64(2, RD(2) | 0xfdb);
c->f[2].f = fpu_div(F(1), F(0));
SET64(5, RD(18) + RD(0));
SET64(6, RD(17) + RD(0));
SET64(4, RD(16) + RD(0));
c->f[0].u = RW(0);
c->f[1].u = RW(2);
c->facc = fpu(F(0) + F(0));
c->f[0].f = fpu(c->facc + F(1) * F(2));
wr32(c, (RW(16) + 1192), c->f[0].u);
SET64(31, 0x1db4c0); wr32(c, (RW(16) + 1188), RW(0)); MOD_F_001ED4D0(c);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_001DB4E0(c); return;
}

void MOD_F_001DB4E0(Ctx *c) { /* func_001DB4E0 */
ENTER(0x1db4e0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(5, (s32)rd32(c, (RW(4) + 1196)));
{ int t = RD(5) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_001DB504; }
SET64(31, 0x1db500); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2430(c);
wr32(c, (RW(16) + 1196), RW(0));
L_001DB504:;
SET64(31, 0x1db50c); SET64(4, RD(16) + RD(0)); MOD_F_001ED6F0(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_001DB520(c); return;
}

void MOD_F_001DB520(Ctx *c) { /* func_001DB520 */
ENTER(0x1db520);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(5) + RD(0));
SET64(31, 0x1db544); c->f[20].u = c->f[12].u; MOD_F_001ED710(c);
{ int t = RD(17) == RD(0); SET64(4, RD(17) + RD(0)); if (t) goto L_001DB550; }
SET32(4, RW(17) + 688);
L_001DB550:;
wr32(c, (RW(17) + 1196), RW(4));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 60)));
{ u32 t = RW(25); SET64(31, 0x1db564);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 1196)));
SET64(2, (s64)(s32)0x40c00000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 72)));
{ u32 t = RW(25); SET64(31, 0x1db580); c->f[13].u = c->f[12].u; rt_call(c, t); }
SET32(2, RW(0) + 2);
if (RD(16) == RD(2)) { SET64(4, (s32)rd32(c, (RW(17) + 1196))); goto L_001DB5E8; }
SET32(2, RW(0) + 1);
if (RD(16) == RD(2)) { SET64(4, (s32)rd32(c, (RW(17) + 1196))); goto L_001DB5C4; }
SET64(4, (s32)rd32(c, (RW(17) + 1196)));
SET32(7, RW(0) + 64);
SET64(5, RD(0) + RD(0));
SET64(6, RD(0) + RD(0));
SET64(8, RD(7) + RD(0));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1db5bc);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 1196))); goto L_001DB608;
L_001DB5C4:;
SET32(7, RW(0) + 64);
SET64(5, RD(0) + RD(0));
SET64(6, RD(0) + RD(0));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1db5e0); SET64(8, RD(7) + RD(0)); rt_call(c, t); }
 goto L_001DB604;
L_001DB5E8:;
SET32(5, RW(0) + 64);
SET64(6, RD(0) + RD(0));
SET64(7, RD(5) + RD(0));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1db604); SET64(8, RD(5) + RD(0)); rt_call(c, t); }
L_001DB604:;
SET64(4, (s32)rd32(c, (RW(17) + 1196)));
L_001DB608:;
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 92)));
{ u32 t = RW(25); SET64(31, 0x1db618);  rt_call(c, t); }
SET64(5, (s32)rd32(c, (RW(17) + 1196)));
SET64(31, 0x1db624); SET64(4, (s32)rd32(c, (RW(17) + 616))); MOD_F_002A2480(c);
wr32(c, (RW(17) + 1184), c->f[20].u);
SET64(31, rd64(c, (RW(29) + 48)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_001DB640(Ctx *c) { /* func_001DB640 */
ENTER(0x1db640);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001DB7DC; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -10208);
SET32(3, RW(3) + -10188);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -10168);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -10104);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -10072);
wr32(c, (RW(17) + 496), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1db6a8);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_001DB7C8; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + 3136);
SET32(3, RW(3) + 3156);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + 3176);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + 3240);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + 3272);
wr32(c, (RW(17) + 496), RW(2));
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1db6fc); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET32(4, RW(17) + 544);
SET64(31, 0x1db708); SET32(5, RW(0) + -1); MOD_F_002B2450(c);
SET32(4, RW(17) + 496);
SET64(31, 0x1db714); SET64(5, RD(0) + RD(0)); MOD_F_002A2560(c);
SET32(4, RW(17) + 176);
SET64(31, 0x1db720); SET64(5, RD(0) + RD(0)); MOD_F_002B7750(c);
{ int t = RD(17) == RD(0);  if (t) goto L_001DB7C4; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -21776);
SET32(3, RW(3) + -21756);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -21736);
wr32(c, (RW(17) + 160), RW(2));
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1db75c); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET32(4, RW(17) + 144);
if (RD(4) == RD(0)) { SET32(4, RW(17) + 96); goto L_001DB788; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31904);
wr32(c, (RW(17) + 160), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1db784);  rt_call(c, t); }
SET32(4, RW(17) + 96);
L_001DB788:;
{ int t = RD(4) == RD(0);  if (t) goto L_001DB7A4; }
SET64(2, (s64)(s32)0x4d0000);
SET64(5, RD(0) + RD(0));
SET32(2, RW(2) + -28288);
SET64(31, 0x1db7a4); wr32(c, (RW(17) + 104), RW(2)); MOD_F_002B1060(c);
L_001DB7A4:;
{ int t = RD(17) == RD(0);  if (t) goto L_001DB7C4; }
SET64(2, (s64)(s32)0x4d0000);
SET64(4, RD(17) + RD(0));
SET32(2, RW(2) + -28256);
SET64(5, RD(0) + RD(0));
SET64(31, 0x1db7c4); wr32(c, (RW(17) + 8), RW(2)); MOD_F_002B0CB0(c);
L_001DB7C4:;
SET64(2, RD(16) << 48);
L_001DB7C8:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001DB7E0; }
SET64(31, 0x1db7dc); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001DB7DC:;
SET64(2, RD(17) + RD(0));
L_001DB7E0:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001DB800(c); return;
}

void MOD_F_001DB800(Ctx *c) { /* func_001DB800 */
ENTER(0x1db800);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001DB91C; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -10016);
SET32(3, RW(3) + -9996);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -9976);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -9912);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -9888);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 336), RW(2));
SET32(3, RW(3) + -9808);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 688), RW(3));
SET32(2, RW(2) + -9768);
wr32(c, (RW(17) + 752), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1db880);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_001DB908; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -3568);
SET32(3, RW(3) + -3548);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -3528);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -3464);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -3440);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 336), RW(2));
SET32(3, RW(3) + -3360);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 688), RW(3));
SET32(2, RW(2) + -3320);
wr32(c, (RW(17) + 752), RW(2));
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1db8ec); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET32(4, RW(17) + 688);
SET64(31, 0x1db8f8); SET64(5, RD(0) + RD(0)); MOD_F_001917A0(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x1db904); SET64(5, RD(0) + RD(0)); MOD_F_00182C10(c);
SET64(2, RD(16) << 48);
L_001DB908:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001DB920; }
SET64(31, 0x1db91c); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001DB91C:;
SET64(2, RD(17) + RD(0));
L_001DB920:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001DB940(c); return;
}

void MOD_F_001DB940(Ctx *c) { /* func_001DB940 */
ENTER(0x1db940);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001DBA0C; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -9696);
SET32(3, RW(3) + -9676);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -9656);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -9592);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -9568);
{ int t = RD(17) == RD(0); wr32(c, (RW(17) + 336), RW(2)); if (t) goto L_001DB9F4; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -9488);
SET32(3, RW(3) + -9468);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -9448);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -9384);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -9360);
wr32(c, (RW(17) + 336), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1db9e8);  rt_call(c, t); }
SET64(4, RD(17) + RD(0));
SET64(31, 0x1db9f4); SET64(5, RD(0) + RD(0)); MOD_F_001DBA30(c);
L_001DB9F4:;
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001DBA10; }
SET64(31, 0x1dba0c); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001DBA0C:;
SET64(2, RD(17) + RD(0));
L_001DBA10:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001DBA30(c); return;
}

void MOD_F_001DBA30(Ctx *c) { /* func_001DBA30 */
ENTER(0x1dba30);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001DBBCC; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -6480);
SET32(3, RW(3) + -6460);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -6440);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -6376);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -6352);
wr32(c, (RW(17) + 336), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1dba98);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_001DBBB8; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + 4736);
SET32(3, RW(3) + 4756);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + 4776);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + 4840);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + 4864);
wr32(c, (RW(17) + 336), RW(2));
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1dbaec); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET32(4, RW(17) + 384);
SET64(31, 0x1dbaf8); SET32(5, RW(0) + -1); MOD_F_002B2450(c);
SET32(4, RW(17) + 336);
SET64(31, 0x1dbb04); SET64(5, RD(0) + RD(0)); MOD_F_002A2560(c);
SET32(4, RW(17) + 176);
SET64(31, 0x1dbb10); SET64(5, RD(0) + RD(0)); MOD_F_001E9D50(c);
{ int t = RD(17) == RD(0);  if (t) goto L_001DBBB4; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -21776);
SET32(3, RW(3) + -21756);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -21736);
wr32(c, (RW(17) + 160), RW(2));
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1dbb4c); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET32(4, RW(17) + 144);
if (RD(4) == RD(0)) { SET32(4, RW(17) + 96); goto L_001DBB78; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31904);
wr32(c, (RW(17) + 160), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1dbb74);  rt_call(c, t); }
SET32(4, RW(17) + 96);
L_001DBB78:;
{ int t = RD(4) == RD(0);  if (t) goto L_001DBB94; }
SET64(2, (s64)(s32)0x4d0000);
SET64(5, RD(0) + RD(0));
SET32(2, RW(2) + -28288);
SET64(31, 0x1dbb94); wr32(c, (RW(17) + 104), RW(2)); MOD_F_002B1060(c);
L_001DBB94:;
{ int t = RD(17) == RD(0);  if (t) goto L_001DBBB4; }
SET64(2, (s64)(s32)0x4d0000);
SET64(4, RD(17) + RD(0));
SET32(2, RW(2) + -28256);
SET64(5, RD(0) + RD(0));
SET64(31, 0x1dbbb4); wr32(c, (RW(17) + 8), RW(2)); MOD_F_002B0CB0(c);
L_001DBBB4:;
SET64(2, RD(16) << 48);
L_001DBBB8:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001DBBD0; }
SET64(31, 0x1dbbcc); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001DBBCC:;
SET64(2, RD(17) + RD(0));
L_001DBBD0:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001DBBF0(c); return;
}

void MOD_F_001DBBF0(Ctx *c) { /* func_001DBBF0 */
ENTER(0x1dbbf0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001DBCD0; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -9488);
SET32(3, RW(3) + -9468);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -9448);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -9384);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -9360);
wr32(c, (RW(17) + 336), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1dbc58);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_001DBCBC; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -6480);
SET32(3, RW(3) + -6460);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -6440);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -6376);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -6352);
wr32(c, (RW(17) + 336), RW(2));
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1dbcac); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(4, RD(17) + RD(0));
SET64(31, 0x1dbcb8); SET64(5, RD(0) + RD(0)); MOD_F_0017EFB0(c);
SET64(2, RD(16) << 48);
L_001DBCBC:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001DBCD4; }
SET64(31, 0x1dbcd0); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001DBCD0:;
SET64(2, RD(17) + RD(0));
L_001DBCD4:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001DBCF0(c); return;
}

void MOD_F_001DBCF0(Ctx *c) { /* func_001DBCF0 */
ENTER(0x1dbcf0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001DBDC0; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -9280);
SET32(3, RW(3) + -9260);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -9240);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -9176);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -9152);
wr32(c, (RW(17) + 336), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1dbd58);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_001DBDAC; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + 4528);
SET32(3, RW(3) + 4548);
wr32(c, (RW(17) + 8), RW(2));
SET64(4, RD(17) + RD(0));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + 4568);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + 4632);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + 4656);
SET64(5, RD(0) + RD(0));
SET64(31, 0x1dbda8); wr32(c, (RW(17) + 336), RW(2)); MOD_F_0017EFB0(c);
SET64(2, RD(16) << 48);
L_001DBDAC:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001DBDC4; }
SET64(31, 0x1dbdc0); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001DBDC0:;
SET64(2, RD(17) + RD(0));
L_001DBDC4:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001DBDE0(c); return;
}

void MOD_F_001DBDE0(Ctx *c) { /* func_001DBDE0 */
ENTER(0x1dbde0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001DBF7C; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -9072);
SET32(3, RW(3) + -9052);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -9032);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -8968);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -8936);
wr32(c, (RW(17) + 496), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1dbe48);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_001DBF68; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + 3136);
SET32(3, RW(3) + 3156);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + 3176);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + 3240);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + 3272);
wr32(c, (RW(17) + 496), RW(2));
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1dbe9c); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET32(4, RW(17) + 544);
SET64(31, 0x1dbea8); SET32(5, RW(0) + -1); MOD_F_002B2450(c);
SET32(4, RW(17) + 496);
SET64(31, 0x1dbeb4); SET64(5, RD(0) + RD(0)); MOD_F_002A2560(c);
SET32(4, RW(17) + 176);
SET64(31, 0x1dbec0); SET64(5, RD(0) + RD(0)); MOD_F_002B7750(c);
{ int t = RD(17) == RD(0);  if (t) goto L_001DBF64; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -21776);
SET32(3, RW(3) + -21756);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -21736);
wr32(c, (RW(17) + 160), RW(2));
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1dbefc); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET32(4, RW(17) + 144);
if (RD(4) == RD(0)) { SET32(4, RW(17) + 96); goto L_001DBF28; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31904);
wr32(c, (RW(17) + 160), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1dbf24);  rt_call(c, t); }
SET32(4, RW(17) + 96);
L_001DBF28:;
{ int t = RD(4) == RD(0);  if (t) goto L_001DBF44; }
SET64(2, (s64)(s32)0x4d0000);
SET64(5, RD(0) + RD(0));
SET32(2, RW(2) + -28288);
SET64(31, 0x1dbf44); wr32(c, (RW(17) + 104), RW(2)); MOD_F_002B1060(c);
L_001DBF44:;
{ int t = RD(17) == RD(0);  if (t) goto L_001DBF64; }
SET64(2, (s64)(s32)0x4d0000);
SET64(4, RD(17) + RD(0));
SET32(2, RW(2) + -28256);
SET64(5, RD(0) + RD(0));
SET64(31, 0x1dbf64); wr32(c, (RW(17) + 8), RW(2)); MOD_F_002B0CB0(c);
L_001DBF64:;
SET64(2, RD(16) << 48);
L_001DBF68:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001DBF80; }
SET64(31, 0x1dbf7c); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001DBF7C:;
SET64(2, RD(17) + RD(0));
L_001DBF80:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001DBFA0(c); return;
}

void MOD_F_001DBFA0(Ctx *c) { /* func_001DBFA0 */
ENTER(0x1dbfa0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001DC090; }
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -8880);
SET32(2, RW(2) + -8860);
wr32(c, (RW(17) + 8), RW(3));
SET32(4, RW(17) + 704);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(2));
SET32(3, RW(3) + -8840);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(3));
SET32(2, RW(2) + -8776);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(2));
SET32(3, RW(3) + -8744);
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -8696);
wr32(c, (RW(17) + 496), RW(3));
{ int t = RD(4) == RD(0); wr32(c, (RW(17) + 720), RW(2)); if (t) goto L_001DC028; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -7888);
wr32(c, (RW(17) + 720), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x1dc028);  rt_call(c, t); }
L_001DC028:;
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_001DC07C; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -8288);
SET32(3, RW(3) + -8268);
wr32(c, (RW(17) + 8), RW(2));
SET64(4, RD(17) + RD(0));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -8248);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -8184);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -8152);
SET64(5, RD(0) + RD(0));
SET64(31, 0x1dc078); wr32(c, (RW(17) + 496), RW(2)); MOD_F_001DC0B0(c);
SET64(2, RD(16) << 48);
L_001DC07C:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001DC094; }
SET64(31, 0x1dc090); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001DC090:;
SET64(2, RD(17) + RD(0));
L_001DC094:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001DC0B0(c); return;
}

void MOD_F_001DC0B0(Ctx *c) { /* func_001DC0B0 */
ENTER(0x1dc0b0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001DC17C; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -8480);
SET32(3, RW(3) + -8460);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -8440);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -8376);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -8344);
{ int t = RD(17) == RD(0); wr32(c, (RW(17) + 496), RW(2)); if (t) goto L_001DC164; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -8672);
SET32(3, RW(3) + -8652);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -8632);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -8568);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -8536);
wr32(c, (RW(17) + 496), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1dc158);  rt_call(c, t); }
SET64(4, RD(17) + RD(0));
SET64(31, 0x1dc164); SET64(5, RD(0) + RD(0)); MOD_F_00184340(c);
L_001DC164:;
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001DC180; }
SET64(31, 0x1dc17c); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001DC17C:;
SET64(2, RD(17) + RD(0));
L_001DC180:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001DC1A0(c); return;
}

void MOD_F_001DC1A0(Ctx *c) { /* func_001DC1A0 */
ENTER(0x1dc1a0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001DC33C; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -8672);
SET32(3, RW(3) + -8652);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -8632);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -8568);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -8536);
wr32(c, (RW(17) + 496), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1dc208);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_001DC328; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + 3136);
SET32(3, RW(3) + 3156);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + 3176);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + 3240);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + 3272);
wr32(c, (RW(17) + 496), RW(2));
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1dc25c); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET32(4, RW(17) + 544);
SET64(31, 0x1dc268); SET32(5, RW(0) + -1); MOD_F_002B2450(c);
SET32(4, RW(17) + 496);
SET64(31, 0x1dc274); SET64(5, RD(0) + RD(0)); MOD_F_002A2560(c);
SET32(4, RW(17) + 176);
SET64(31, 0x1dc280); SET64(5, RD(0) + RD(0)); MOD_F_002B7750(c);
{ int t = RD(17) == RD(0);  if (t) goto L_001DC324; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -21776);
SET32(3, RW(3) + -21756);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -21736);
wr32(c, (RW(17) + 160), RW(2));
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1dc2bc); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET32(4, RW(17) + 144);
if (RD(4) == RD(0)) { SET32(4, RW(17) + 96); goto L_001DC2E8; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31904);
wr32(c, (RW(17) + 160), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1dc2e4);  rt_call(c, t); }
SET32(4, RW(17) + 96);
L_001DC2E8:;
{ int t = RD(4) == RD(0);  if (t) goto L_001DC304; }
SET64(2, (s64)(s32)0x4d0000);
SET64(5, RD(0) + RD(0));
SET32(2, RW(2) + -28288);
SET64(31, 0x1dc304); wr32(c, (RW(17) + 104), RW(2)); MOD_F_002B1060(c);
L_001DC304:;
{ int t = RD(17) == RD(0);  if (t) goto L_001DC324; }
SET64(2, (s64)(s32)0x4d0000);
SET64(4, RD(17) + RD(0));
SET32(2, RW(2) + -28256);
SET64(5, RD(0) + RD(0));
SET64(31, 0x1dc324); wr32(c, (RW(17) + 8), RW(2)); MOD_F_002B0CB0(c);
L_001DC324:;
SET64(2, RD(16) << 48);
L_001DC328:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001DC340; }
SET64(31, 0x1dc33c); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001DC33C:;
SET64(2, RD(17) + RD(0));
L_001DC340:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001DC360(c); return;
}

void MOD_F_001DC360(Ctx *c) { /* func_001DC360 */
ENTER(0x1dc360);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001DC418; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -8288);
SET32(3, RW(3) + -8268);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -8248);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -8184);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -8152);
{ int t = RD(17) == RD(0); wr32(c, (RW(17) + 496), RW(2)); if (t) goto L_001DC400; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -8480);
SET32(3, RW(3) + -8460);
wr32(c, (RW(17) + 8), RW(2));
SET64(5, RD(0) + RD(0));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -8440);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -8376);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -8344);
SET64(31, 0x1dc400); wr32(c, (RW(17) + 496), RW(2)); MOD_F_001DC1A0(c);
L_001DC400:;
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001DC41C; }
SET64(31, 0x1dc418); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001DC418:;
SET64(2, RD(17) + RD(0));
L_001DC41C:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_001DC430(Ctx *c) { /* func_001DC430 */
ENTER(0x1dc430);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001DC520; }
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -8096);
SET32(2, RW(2) + -8076);
wr32(c, (RW(17) + 8), RW(3));
SET32(4, RW(17) + 704);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(2));
SET32(3, RW(3) + -8056);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(3));
SET32(2, RW(2) + -7992);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(2));
SET32(3, RW(3) + -7960);
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -7912);
wr32(c, (RW(17) + 496), RW(3));
{ int t = RD(4) == RD(0); wr32(c, (RW(17) + 720), RW(2)); if (t) goto L_001DC4B8; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -7888);
wr32(c, (RW(17) + 720), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x1dc4b8);  rt_call(c, t); }
L_001DC4B8:;
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_001DC50C; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -8480);
SET32(3, RW(3) + -8460);
wr32(c, (RW(17) + 8), RW(2));
SET64(4, RD(17) + RD(0));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -8440);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -8376);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -8344);
SET64(5, RD(0) + RD(0));
SET64(31, 0x1dc508); wr32(c, (RW(17) + 496), RW(2)); MOD_F_001DC1A0(c);
SET64(2, RD(16) << 48);
L_001DC50C:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001DC524; }
SET64(31, 0x1dc520); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001DC520:;
SET64(2, RD(17) + RD(0));
L_001DC524:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001DC540(c); return;
}

void MOD_F_001DC540(Ctx *c) { /* func_001DC540 */
ENTER(0x1dc540);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001DC590; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -7888);
wr32(c, (RW(17) + 16), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x1dc578);  rt_call(c, t); }
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001DC594; }
SET64(31, 0x1dc590); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001DC590:;
SET64(2, RD(17) + RD(0));
L_001DC594:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001DC5B0(c); return;
}

void MOD_F_001DC5B0(Ctx *c) { /* func_001DC5B0 */
ENTER(0x1dc5b0);
rd128(c, (RW(5) + 0) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 1344) & ~15u, &c->r[3]);
rd128(c, (RW(5) + 16) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 1360) & ~15u, &c->r[3]);
rd128(c, (RW(5) + 32) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 1376) & ~15u, &c->r[3]);
rd128(c, (RW(5) + 48) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 1392) & ~15u, &c->r[3]); return;
MOD_F_001DC5E0(c); return;
}

void MOD_F_001DC5E0(Ctx *c) { /* func_001DC5E0 */
ENTER(0x1dc5e0);
wr32(c, (RW(4) + 0), RW(0));
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(4) + 4), RW(0));
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 12), RW(3));
rd128(c, (RW(5) + 1296) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 0) & ~15u, &c->r[3]); return;
}

void MOD_F_001DC600(Ctx *c) { /* func_001DC600 */
ENTER(0x1dc600);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(25, (s32)rd32(c, (RW(5) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 352)));
{ u32 t = RW(25); SET64(31, 0x1dc618);  rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_001DC630(c); return;
}

void MOD_F_001DC630(Ctx *c) { /* func_001DC630 */
ENTER(0x1dc630);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001DC6FC; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -7856);
SET32(3, RW(3) + -7836);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -7816);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -7752);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -7720);
{ int t = RD(17) == RD(0); wr32(c, (RW(17) + 496), RW(2)); if (t) goto L_001DC6E4; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -7264);
SET32(3, RW(3) + -7244);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -7224);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -7160);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -7128);
wr32(c, (RW(17) + 496), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1dc6d8);  rt_call(c, t); }
SET64(4, RD(17) + RD(0));
SET64(31, 0x1dc6e4); SET64(5, RD(0) + RD(0)); MOD_F_00184340(c);
L_001DC6E4:;
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001DC700; }
SET64(31, 0x1dc6fc); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001DC6FC:;
SET64(2, RD(17) + RD(0));
L_001DC700:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001DC720(c); return;
}

void MOD_F_001DC720(Ctx *c) { /* func_001DC720 */
ENTER(0x1dc720);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001DC9AC; }
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -7072);
SET64(8, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 8), RW(3));
SET32(2, RW(2) + -7052);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(2));
SET32(3, RW(3) + -7032);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(3));
SET32(2, RW(2) + -6968);
wr32(c, (RW(17) + 188), RW(2));
SET64(10, (s64)(s32)0x4d0000);
SET64(2, (s32)rd32(c, (RW(17) + 176)));
SET32(8, RW(8) + -6804);
SET64(9, (s64)(s32)0x4d0000);
SET64(7, (s64)(s32)0x4d0000);
SET64(6, (s64)(s32)0x4d0000);
SET32(10, RW(10) + -6840);
wr32(c, (RW(2) + 276), RW(8));
SET32(9, RW(9) + -6732);
SET64(8, (s32)rd32(c, (RW(17) + 176)));
SET32(7, RW(7) + -6924);
SET32(6, RW(6) + -6904);
SET32(5, RW(17) + 432);
SET32(3, RW(17) + 464);
SET32(2, RW(17) + 752);
SET64(8, (s32)rd32(c, (RW(8) + 256)));
wr32(c, (RW(8) + 16), RW(10));
SET64(8, (s32)rd32(c, (RW(17) + 180)));
wr32(c, (RW(8) + 144), RW(9));
wr32(c, (RW(17) + 236), RW(7));
wr32(c, (RW(17) + 312), RW(6));
SET64(6, (s32)rd32(c, (RW(17) + 176)));
SET64(6, (s32)rd32(c, (RW(6) + 256)));
SET32(5, RW(5) - RW(6));
wr32(c, (RW(6) + 20), RW(5));
SET64(5, (s32)rd32(c, (RW(17) + 176)));
SET32(3, RW(3) - RW(5));
wr32(c, (RW(5) + 280), RW(3));
SET64(3, (s32)rd32(c, (RW(17) + 180)));
SET32(2, RW(2) - RW(3));
{ int t = RD(17) == RD(0); wr32(c, (RW(3) + 416), RW(2)); if (t) goto L_001DC8E0; }
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + 2752);
SET64(8, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 8), RW(3));
SET32(2, RW(2) + 2772);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(2));
SET32(3, RW(3) + 2792);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(3));
SET32(2, RW(2) + 2856);
wr32(c, (RW(17) + 188), RW(2));
SET64(10, (s64)(s32)0x4d0000);
SET64(2, (s32)rd32(c, (RW(17) + 176)));
SET32(8, RW(8) + 3020);
SET64(9, (s64)(s32)0x4d0000);
SET64(7, (s64)(s32)0x4d0000);
SET64(6, (s64)(s32)0x4d0000);
SET32(10, RW(10) + 2984);
wr32(c, (RW(2) + 276), RW(8));
SET32(9, RW(9) + 3092);
SET64(8, (s32)rd32(c, (RW(17) + 176)));
SET32(7, RW(7) + 2900);
SET32(6, RW(6) + 2920);
SET32(5, RW(17) + 416);
SET32(3, RW(17) + 448);
SET32(2, RW(17) + 736);
SET64(8, (s32)rd32(c, (RW(8) + 256)));
wr32(c, (RW(8) + 16), RW(10));
SET64(8, (s32)rd32(c, (RW(17) + 180)));
wr32(c, (RW(8) + 144), RW(9));
wr32(c, (RW(17) + 236), RW(7));
wr32(c, (RW(17) + 312), RW(6));
SET64(6, (s32)rd32(c, (RW(17) + 176)));
SET64(6, (s32)rd32(c, (RW(6) + 256)));
SET32(5, RW(5) - RW(6));
wr32(c, (RW(6) + 20), RW(5));
SET64(5, (s32)rd32(c, (RW(17) + 176)));
SET32(3, RW(3) - RW(5));
wr32(c, (RW(5) + 280), RW(3));
SET64(3, (s32)rd32(c, (RW(17) + 180)));
SET32(2, RW(2) - RW(3));
wr32(c, (RW(3) + 416), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1dc8b0);  rt_call(c, t); }
SET32(4, RW(17) + 240);
SET64(31, 0x1dc8bc); SET64(5, RD(0) + RD(0)); MOD_F_001851F0(c);
SET32(4, RW(17) + 192);
SET64(31, 0x1dc8c8); SET64(5, RD(0) + RD(0)); MOD_F_00185180(c);
SET32(4, RW(17) + 176);
SET64(31, 0x1dc8d4); SET64(5, RD(0) + RD(0)); MOD_F_00150CC0(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x1dc8e0); SET64(5, RD(0) + RD(0)); MOD_F_00183210(c);
L_001DC8E0:;
if (RD(16) == RD(0)) { SET64(2, RD(16) << 48); goto L_001DC998; }
SET32(4, RW(17) + 752);
SET64(31, 0x1dc8f4); SET64(5, RD(0) + RD(0)); MOD_F_002A21D0(c);
SET32(4, RW(17) + 464);
if (RD(4) == RD(0)) { SET32(4, RW(17) + 432); goto L_001DC970; }
SET64(2, (s64)(s32)0x4d0000);
SET64(5, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -29312);
SET32(5, RW(5) + -29240);
wr32(c, (RW(17) + 740), RW(2));
SET64(3, (s32)rd32(c, (RW(17) + 720)));
SET32(2, RW(17) + 744);
wr32(c, (RW(3) + 16), RW(5));
SET64(3, (s32)rd32(c, (RW(17) + 720)));
SET32(2, RW(2) - RW(3));
wr32(c, (RW(3) + 20), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1dc93c);  rt_call(c, t); }
SET32(2, RW(17) + 464);
{ int t = RD(2) == RD(0);  if (t) goto L_001DC96C; }
SET32(4, RW(17) + 496);
SET64(31, 0x1dc954); SET32(5, RW(0) + -1); MOD_F_002A55E0(c);
SET32(2, RW(17) + 464);
{ int t = RD(2) == RD(0);  if (t) goto L_001DC96C; }
SET32(4, RW(17) + 468);
SET64(31, 0x1dc96c); SET64(5, RD(0) + RD(0)); MOD_F_002AAED0(c);
L_001DC96C:;
SET32(4, RW(17) + 432);
L_001DC970:;
{ int t = RD(4) == RD(0);  if (t) goto L_001DC994; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31904);
wr32(c, (RW(17) + 448), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x1dc994);  rt_call(c, t); }
L_001DC994:;
SET64(2, RD(16) << 48);
L_001DC998:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001DC9B0; }
SET64(31, 0x1dc9ac); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001DC9AC:;
SET64(2, RD(17) + RD(0));
L_001DC9B0:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001DC9D0(c); return;
}

void MOD_F_001DC9D0(Ctx *c) { /* func_001DC9D0 */
ENTER(0x1dc9d0);
rd128(c, (RW(5) + 0) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 320) & ~15u, &c->r[3]);
rd128(c, (RW(5) + 16) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 336) & ~15u, &c->r[3]);
rd128(c, (RW(5) + 32) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 352) & ~15u, &c->r[3]);
rd128(c, (RW(5) + 48) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 368) & ~15u, &c->r[3]); return;
MOD_F_001DCA00(c); return;
}

void MOD_F_001DCA00(Ctx *c) { /* func_001DCA00 */
ENTER(0x1dca00);
rd128(c, (RW(5) + 0) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 368) & ~15u, &c->r[3]); return;
MOD_F_001DCA10(c); return;
}

void MOD_F_001DCA10(Ctx *c) { /* func_001DCA10 */
ENTER(0x1dca10);
wr32(c, (RW(4) + 0), RW(0));
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(4) + 4), RW(0));
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 12), RW(3));
rd128(c, (RW(5) + 384) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 0) & ~15u, &c->r[3]); return;
}

void MOD_F_001DCA30(Ctx *c) { /* func_001DCA30 */
ENTER(0x1dca30);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(25, (s32)rd32(c, (RW(5) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 224)));
{ u32 t = RW(25); SET64(31, 0x1dca48);  rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_001DCA60(c); return;
}

void MOD_F_001DCA60(Ctx *c) { /* func_001DCA60 */
ENTER(0x1dca60);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_001DCB4C; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -6688);
SET32(3, RW(3) + -6668);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -6648);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -6584);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -6560);
wr32(c, (RW(17) + 336), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1dcac8);  rt_call(c, t); }
SET32(4, RW(17) + 640);
SET64(31, 0x1dcad4); SET32(5, RW(0) + -1); MOD_F_0014A100(c);
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_001DCB38; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -6480);
SET32(3, RW(3) + -6460);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -6440);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -6376);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -6352);
wr32(c, (RW(17) + 336), RW(2));
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x1dcb28); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(4, RD(17) + RD(0));
SET64(31, 0x1dcb34); SET64(5, RD(0) + RD(0)); MOD_F_0017EFB0(c);
SET64(2, RD(16) << 48);
L_001DCB38:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_001DCB50; }
SET64(31, 0x1dcb4c); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_001DCB4C:;
SET64(2, RD(17) + RD(0));
L_001DCB50:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_001DCB70(c); return;
}

