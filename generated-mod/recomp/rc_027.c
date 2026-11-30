#include "r5900.h"
#include "functab.h"

void MOD_F_002E77E0(Ctx *c) { /* func_002E77E0 */
ENTER(0x2e77e0);
SET32(29, RW(29) + -192);
wr64(c, (RW(29) + 112), RD(31));
wr128(c, (RW(29) + 96) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
SET64(21, RD(0) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET32(20, RW(29) + 160);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET32(18, RW(29) + 184);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(29) + 4), c->f[21].u);
SET64(16, RD(5) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(19, RD(16) + RD(0));
c->f[20].u = c->f[13].u;
L_002E7824:;
{ int t = RD(21) != RD(0);  if (t) goto L_002E7838; }
c->f[0].u = rd32(c, (RW(16) + 4)); goto L_002E7868;
L_002E7838:;
SET32(3, RW(0) + 1);
{ int t = RD(21) != RD(3);  if (t) goto L_002E7860; }
SET64(25, (s32)rd32(c, (RW(17) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2e7854); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
c->f[0].u = c->f[0].u ^ 0x80000000u; goto L_002E7868;
L_002E7860:;
c->f[0].u = RW(0);
L_002E7868:;
SET64(4, (s64)(s32)0x3f000000);
c->f[0].f = fpu(F(20) * F(0));
SET32(21, RW(21) + 1);
SET64(3, RD(21) < (u64)(s64)2);
wr32(c, (RW(20) + 0), c->f[0].u);
c->f[1].u = rd32(c, (RW(19) + 0));
c->f[2].u = rd32(c, (RW(20) + 0));
c->f[0].u = RW(0);
c->f[3].u = RW(4);
SET32(19, RW(19) + 4);
c->facc = fpu(F(0) + F(1));
SET32(20, RW(20) + 4);
c->f[0].f = fpu(c->facc + F(3) * F(2));
wr32(c, (RW(18) + 0), c->f[0].u);
{ int t = RD(3) != RD(0); SET32(18, RW(18) + 4); if (t) { POLL(); goto L_002E7824; } }
c->f[21].u = rd32(c, (RW(29) + 188));
SET64(21, RD(0) + RD(0));
SET32(20, RW(29) + 152);
SET64(19, RD(16) + RD(0));
SET32(18, RW(29) + 176);
L_002E78BC:;
{ int t = RD(21) != RD(0);  if (t) goto L_002E78D0; }
c->f[0].u = c->f[21].u; goto L_002E7900;
L_002E78D0:;
SET32(3, RW(0) + 1);
{ int t = RD(21) != RD(3);  if (t) goto L_002E78F8; }
SET64(25, (s32)rd32(c, (RW(17) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2e78ec); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
c->f[0].u = c->f[0].u ^ 0x80000000u; goto L_002E7900;
L_002E78F8:;
c->f[0].u = RW(0);
L_002E7900:;
SET64(4, (s64)(s32)0x3f000000);
c->f[0].f = fpu(F(20) * F(0));
SET32(21, RW(21) + 1);
SET64(3, RD(21) < (u64)(s64)2);
wr32(c, (RW(20) + 0), c->f[0].u);
c->f[1].u = rd32(c, (RW(19) + 0));
c->f[2].u = rd32(c, (RW(20) + 0));
c->f[0].u = RW(0);
c->f[3].u = RW(4);
SET32(19, RW(19) + 4);
c->facc = fpu(F(0) + F(1));
SET32(20, RW(20) + 4);
c->f[0].f = fpu(c->facc + F(3) * F(2));
wr32(c, (RW(18) + 0), c->f[0].u);
{ int t = RD(3) != RD(0); SET32(18, RW(18) + 4); if (t) { POLL(); goto L_002E78BC; } }
c->f[21].u = rd32(c, (RW(29) + 180));
SET64(21, RD(0) + RD(0));
SET32(20, RW(29) + 144);
SET64(19, RD(16) + RD(0));
SET32(18, RW(29) + 168);
L_002E7954:;
{ int t = RD(21) != RD(0);  if (t) goto L_002E7968; }
c->f[0].u = c->f[21].u; goto L_002E7998;
L_002E7968:;
SET32(3, RW(0) + 1);
{ int t = RD(21) != RD(3);  if (t) goto L_002E7990; }
SET64(25, (s32)rd32(c, (RW(17) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2e7984); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
c->f[0].u = c->f[0].u ^ 0x80000000u; goto L_002E7998;
L_002E7990:;
c->f[0].u = RW(0);
L_002E7998:;
SET32(21, RW(21) + 1);
c->f[0].f = fpu(F(20) * F(0));
SET64(3, RD(21) < (u64)(s64)2);
wr32(c, (RW(20) + 0), c->f[0].u);
c->f[1].u = rd32(c, (RW(19) + 0));
c->f[0].u = rd32(c, (RW(20) + 0));
SET32(19, RW(19) + 4);
c->f[0].f = fpu(F(1) + F(0));
SET32(20, RW(20) + 4);
wr32(c, (RW(18) + 0), c->f[0].u);
{ int t = RD(3) != RD(0); SET32(18, RW(18) + 4); if (t) { POLL(); goto L_002E7954; } }
c->f[21].u = rd32(c, (RW(29) + 172));
SET64(19, RD(0) + RD(0));
SET32(18, RW(29) + 136);
L_002E79D4:;
{ int t = RD(19) != RD(0);  if (t) goto L_002E79E8; }
c->f[0].u = c->f[21].u; goto L_002E7A18;
L_002E79E8:;
SET32(3, RW(0) + 1);
{ int t = RD(19) != RD(3);  if (t) goto L_002E7A10; }
SET64(25, (s32)rd32(c, (RW(17) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2e7a04); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
c->f[0].u = c->f[0].u ^ 0x80000000u; goto L_002E7A18;
L_002E7A10:;
c->f[0].u = RW(0);
L_002E7A18:;
SET32(19, RW(19) + 1);
c->f[0].f = fpu(F(20) * F(0));
SET64(3, RD(19) < (u64)(s64)2);
wr32(c, (RW(18) + 0), c->f[0].u);
{ int t = RD(3) != RD(0); SET32(18, RW(18) + 4); if (t) { POLL(); goto L_002E79D4; } }
c->f[0].u = rd32(c, (RW(29) + 160));
SET64(3, (s64)(s32)0x40000000);
c->f[1].u = rd32(c, (RW(29) + 152));
c->f[7].u = RW(0);
c->f[8].u = RW(3);
c->facc = fpu(F(7) + F(0));
SET64(3, (s64)(s32)0x40c00000);
c->facc = fpu(c->facc + F(8) * F(1));
c->f[6].u = rd32(c, (RW(29) + 144));
c->f[1].u = rd32(c, (RW(29) + 164));
c->f[2].u = rd32(c, (RW(29) + 156));
c->f[6].f = fpu(c->facc + F(8) * F(6));
c->facc = fpu(F(7) + F(1));
c->f[5].u = rd32(c, (RW(29) + 136));
c->f[3].u = rd32(c, (RW(29) + 148));
c->facc = fpu(c->facc + F(8) * F(2));
c->f[0].u = rd32(c, (RW(29) + 140));
c->f[1].f = fpu(c->facc + F(8) * F(3));
c->f[4].u = RW(3);
c->f[0].f = fpu(F(0) + F(1));
c->f[5].f = fpu(F(5) + F(6));
c->f[1].f = fpu_div(F(0), F(4));
c->f[2].f = fpu_div(F(5), F(4));
c->f[0].u = rd32(c, (RW(16) + 0));
c->f[0].f = fpu(F(0) + F(2));
wr32(c, (RW(16) + 0), c->f[0].u);
c->f[0].u = rd32(c, (RW(16) + 4));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(16) + 4), c->f[0].u);
SET64(31, rd64(c, (RW(29) + 112)));
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 96) & ~15u, &c->r[21]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 192); return;
}

void MOD_F_002E7AD0(Ctx *c) { /* func_002E7AD0 */
ENTER(0x2e7ad0);
SET64(2, (s64)(s32)0x411c0000);
SET64(2, RD(2) | 0xcccd);
c->f[0].u = RW(2);
 return;
MOD_F_002E7AF0(c); return;
}

void MOD_F_002E7AF0(Ctx *c) { /* func_002E7AF0 */
ENTER(0x2e7af0);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(4) + RW(3));
wr8(c, (RW(3) + -30368), (u8)RW(0)); return;
}

void MOD_F_002E7B00(Ctx *c) { /* func_002E7B00 */
ENTER(0x2e7b00);
SET32(29, RW(29) + -224);
SET64(2, (s64)(s32)0x3f800000);
wr64(c, (RW(29) + 32), RD(31));
c->f[0].u = RW(2);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 8), c->f[22].u);
SET64(16, RD(4) + RD(0));
c->f[22].u = c->f[12].u;
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
c->fcc = F(22) < F(0);
c->f[21].u = c->f[13].u;
{ int t = !c->fcc; c->f[20].u = c->f[14].u; if (t) goto L_002E7B3C; }
c->f[22].u = c->f[0].u;
L_002E7B3C:;
SET64(31, 0x2e7b44); SET64(4, RD(16) + RD(0)); MOD_F_002EBFB0(c);
SET64(31, 0x2e7b4c); SET64(4, RD(2) + RD(0)); MOD_F_002EB9D0(c);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2e7b58); SET64(5, RD(0) + RD(0)); MOD_F_002EBB80(c);
SET64(4, (s64)(s32)0x10000);
SET64(3, (s64)(s32)0x4b0000);
SET32(4, RW(2) + RW(4));
SET64(2, (s64)(s32)0x4b0000);
SET64(4, rd16(c, (RW(4) + -30726)));
SET64(2, rd16(c, (RW(2) + 29000)));
SET64(2, RD(4) < RD(2));
{ int t = RD(2) != RD(0); SET64(3, rd16(c, (RW(3) + 29000))); if (t) goto L_002E7C00; }
SET64(2, RD(3) & 0xffff);
SET32(4, RW(4) - RW(2));
{ int t = RD(4) == RD(0); SET64(5, RD(0) + RD(0)); if (t) goto L_002E7C00; }
SET64(1, RD(4) < (u64)(s64)9);
{ int t = RD(1) != RD(0); SET32(3, RW(4) + -8); if (t) goto L_002E7BD0; }
SET64(2, (s64)(s32)0x4b0000);
c->f[1].u = rd32(c, (RW(2) + 29008));
L_002E7BA0:;
c->f[0].f = fpu(F(22) * F(1));
SET32(5, RW(5) + 8);
SET64(2, RD(5) < RD(3));
c->f[0].f = fpu(F(0) * F(1));
c->f[0].f = fpu(F(0) * F(1));
c->f[0].f = fpu(F(0) * F(1));
c->f[0].f = fpu(F(0) * F(1));
c->f[0].f = fpu(F(0) * F(1));
c->f[0].f = fpu(F(0) * F(1));
{ int t = RD(2) != RD(0); c->f[22].f = fpu(F(0) * F(1)); if (t) { POLL(); goto L_002E7BA0; } }
L_002E7BD0:;
SET64(1, RD(5) < RD(4));
{ int t = RD(1) == RD(0);  if (t) goto L_002E7C00; }
SET64(2, (s64)(s32)0x4b0000);
c->f[0].u = rd32(c, (RW(2) + 29008));
L_002E7BE4:;
c->f[22].f = fpu(F(22) * F(0));
SET32(5, RW(5) + 1);
SET64(2, RD(5) < RD(4));
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002E7BE4; } }
L_002E7C00:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x2e7c0c); SET64(5, RD(0) + RD(0)); MOD_F_002E9CC0(c);
SET64(2, (s64)(s32)0x10000);
SET64(1, RD(0) | 0x8964);
SET32(3, RW(0) + 1);
SET32(2, RW(16) + RW(2));
SET32(4, RW(16) + RW(1));
wr8(c, (RW(2) + -30368), (u8)RW(3));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2e7c34);  rt_call(c, t); }
c->f[0].f = fpu(F(22) * F(0));
SET64(4, (s64)(s32)0x10000);
SET32(4, RW(16) + RW(4));
SET64(3, (s64)(s32)0x10000);
SET64(2, (s64)(s32)0x10000);
SET64(6, (s64)(s32)0x10000);
SET64(5, (s64)(s32)0x10000);
SET32(3, RW(16) + RW(3));
SET32(2, RW(16) + RW(2));
SET32(6, RW(16) + RW(6));
wr32(c, (RW(4) + -30360), c->f[0].u);
SET32(5, RW(16) + RW(5));
wr32(c, (RW(3) + -30356), RW(0));
c->f[0].u = rd32(c, (RW(2) + -30360));
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(16) + RW(3));
wr32(c, (RW(6) + -30352), c->f[0].u);
SET64(2, (s64)(s32)0x10000);
wr32(c, (RW(5) + -30348), RW(0));
SET32(2, RW(16) + RW(2));
wr32(c, (RW(3) + -30344), RW(0));
wr32(c, (RW(2) + -30336), c->f[20].u);
SET64(5, (s32)rd32(c, (RW(16) + 44)));
SET64(31, 0x2e7c98); SET32(4, RW(29) + 48); MOD_F_0013ADB0(c);
SET64(31, 0x2e7ca0); SET32(4, RW(29) + 48); MOD_F_00147A30(c);
SET64(31, 0x2e7ca8); SET64(4, RD(2) + RD(0)); MOD_F_00147A00(c);
SET32(4, RW(29) + 112);
SET64(31, 0x2e7cb4); SET32(5, RW(29) + 48); MOD_F_0013ADB0(c);
c->f[0].u = c->f[21].u ^ 0x80000000u;
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 184), c->f[0].u);
wr32(c, (RW(29) + 188), RW(2));
SET32(4, RW(29) + 192);
SET32(5, RW(29) + 176);
SET32(6, RW(29) + 112);
wr32(c, (RW(29) + 176), RW(0));
SET64(31, 0x2e7cdc); wr32(c, (RW(29) + 180), RW(0)); MOD_F_002ACB10(c);
rd128(c, (RW(29) + 192) & ~15u, &c->r[6]);
SET64(5, (s64)(s32)0x10000);
SET32(5, RW(16) + RW(5));
SET64(4, (s64)(s32)0x10000);
SET64(3, (s64)(s32)0x10000);
SET32(4, RW(16) + RW(4));
wr128(c, (RW(5) + -30320) & ~15u, &c->r[6]);
SET32(3, RW(16) + RW(3));
wr8(c, (RW(4) + -30448), (u8)RW(0));
wr32(c, (RW(3) + -30444), RW(0));
SET64(31, rd64(c, (RW(29) + 32)));
c->f[22].u = rd32(c, (RW(29) + 8));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
c->f[21].u = rd32(c, (RW(29) + 4));
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 224); return;
}

void MOD_F_002E7D20(Ctx *c) { /* func_002E7D20 */
ENTER(0x2e7d20);
SET32(29, RW(29) + -224);
SET64(3, (s64)(s32)0x10000);
wr64(c, (RW(29) + 32), RD(31));
SET32(3, RW(4) + RW(3));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(3, rd8(c, (RW(3) + -30408)));
{ int t = RD(3) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_002E7EE0; }
SET64(2, (s64)(s32)0x10000);
SET64(1, RD(0) | 0x893c);
SET64(3, RD(2) + RD(0));
SET32(4, RW(16) + RW(1));
SET32(2, RW(16) + RW(2));
SET32(3, RW(16) + RW(3));
c->f[2].u = rd32(c, (RW(2) + -30264));
SET64(1, RD(0) | 0x8944);
c->f[1].u = rd32(c, (RW(3) + -30376));
SET32(5, RW(16) + RW(1));
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(16) + RW(2));
SET64(3, (s64)(s32)0x10000);
c->f[0].u = rd32(c, (RW(2) + -30384));
SET32(3, RW(16) + RW(3));
c->f[20].f = fpu(F(2) * F(1));
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(16) + RW(2));
wr32(c, (RW(3) + -30380), c->f[0].u);
c->f[12].u = rd32(c, (RW(2) + -30388));
SET64(31, 0x2e7da0); c->f[13].u = c->f[20].u; MOD_F_002E77E0(c);
SET64(3, (s64)(s32)0x10000);
SET64(6, (s64)(s32)0x10000);
SET64(7, RD(3) + RD(0));
SET64(5, (s64)(s32)0x10000);
SET32(3, RW(16) + RW(3));
SET64(4, (s64)(s32)0x10000);
c->f[0].u = rd32(c, (RW(3) + -30388));
SET32(7, RW(16) + RW(7));
SET32(6, RW(16) + RW(6));
SET32(5, RW(16) + RW(5));
SET32(4, RW(16) + RW(4));
c->f[0].f = fpu(F(0) + F(20));
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(16) + RW(3));
wr32(c, (RW(7) + -30388), c->f[0].u);
c->f[2].u = rd32(c, (RW(6) + -30396));
c->f[1].u = rd32(c, (RW(5) + -30400));
c->f[0].u = RW(0);
c->f[2].f = fpu_div(F(2), F(1));
wr32(c, (RW(4) + -30384), c->f[2].u);
c->f[1].u = rd32(c, (RW(3) + -30380));
c->f[1].f = fpu(F(2) - F(1));
c->f[21].u = c->f[1].u ^ 0x80000000u;
c->fcc = F(21) < F(0);
if (!c->fcc) { SET64(3, (s64)(s32)0x10000); goto L_002E7ED8; }
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(16) + RW(2));
SET64(2, rd8(c, (RW(2) + -30407)));
if (RD(2) == RD(0)) { SET64(2, (s64)(s32)0x3f800000); goto L_002E7E30; }
SET64(2, (s64)(s32)0xbf800000);
c->f[20].u = RW(2);
SET64(5, (s32)rd32(c, (RW(16) + 44))); goto L_002E7E38;
L_002E7E30:;
c->f[20].u = RW(2);
SET64(5, (s32)rd32(c, (RW(16) + 44)));
L_002E7E38:;
SET64(31, 0x2e7e40); SET32(4, RW(29) + 48); MOD_F_0013ADB0(c);
SET64(31, 0x2e7e48); SET32(4, RW(29) + 48); MOD_F_00147A30(c);
SET64(31, 0x2e7e50); SET64(4, RD(2) + RD(0)); MOD_F_00147A00(c);
SET32(4, RW(29) + 112);
SET64(31, 0x2e7e5c); SET32(5, RW(29) + 48); MOD_F_0013ADB0(c);
c->f[0].f = fpu(F(21) * F(20));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 188), RW(2));
SET32(4, RW(29) + 192);
SET32(5, RW(29) + 176);
SET32(6, RW(29) + 112);
wr32(c, (RW(29) + 176), RW(0));
wr32(c, (RW(29) + 180), RW(0));
SET64(31, 0x2e7e84); wr32(c, (RW(29) + 184), c->f[0].u); MOD_F_002ACB10(c);
SET64(4, (s64)(s32)0x3f800000);
SET64(3, (s32)rd32(c, (RW(16) + 44)));
wr32(c, (RW(29) + 220), RW(4));
rd128(c, (RW(29) + 192) & ~15u, &c->r[4]);
wr32(c, (RW(29) + 208), RW(0));
c->f[3].u = rd32(c, (RW(3) + 48));
wr32(c, (RW(29) + 212), RW(0));
wr32(c, (RW(29) + 216), RW(0));
wr128(c, (RW(29) + 208) & ~15u, &c->r[4]);
c->f[2].u = rd32(c, (RW(29) + 208));
c->f[1].u = rd32(c, (RW(29) + 212));
c->f[0].u = rd32(c, (RW(29) + 216));
c->f[2].f = fpu(F(3) + F(2));
wr32(c, (RW(3) + 48), c->f[2].u);
c->f[2].u = rd32(c, (RW(3) + 52));
c->f[1].f = fpu(F(2) + F(1));
wr32(c, (RW(3) + 52), c->f[1].u);
c->f[1].u = rd32(c, (RW(3) + 56));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(3) + 56), c->f[0].u); goto L_002E7EE0;
L_002E7ED8:;
SET32(3, RW(16) + RW(3));
wr8(c, (RW(3) + -30408), (u8)RW(0));
L_002E7EE0:;
SET64(31, rd64(c, (RW(29) + 32)));
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 224); return;
MOD_F_002E7F00(c); return;
}

void MOD_F_002E7F00(Ctx *c) { /* func_002E7F00 */
ENTER(0x2e7f00);
SET64(2, (s64)(s32)0x41a00000);
c->f[0].u = RW(2);
 return;
}

void MOD_F_002E7F10(Ctx *c) { /* func_002E7F10 */
ENTER(0x2e7f10);
SET64(2, (s64)(s32)0x41a00000);
c->f[0].u = RW(2);
 return;
}

void MOD_F_002E7F20(Ctx *c) { /* func_002E7F20 */
ENTER(0x2e7f20);
SET64(2, (s64)(s32)0x40000000);
c->f[1].u = RW(2);
SET64(2, (s64)(s32)0x4b0000);
c->f[0].u = rd32(c, (RW(2) + 28904));
c->f[0].f = fpu_div(F(0), F(1));
 return;
MOD_F_002E7F50(c); return;
}

void MOD_F_002E7F50(Ctx *c) { /* func_002E7F50 */
ENTER(0x2e7f50);
SET64(2, (s64)(s32)0x40000000);
c->f[1].u = RW(2);
SET64(2, (s64)(s32)0x4b0000);
c->f[0].u = rd32(c, (RW(2) + 28912));
c->f[0].f = fpu_div(F(0), F(1));
 return;
MOD_F_002E7F80(c); return;
}

void MOD_F_002E7F80(Ctx *c) { /* func_002E7F80 */
ENTER(0x2e7f80);
SET32(29, RW(29) + -144);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(3, (s32)rd32(c, (RW(28) + -30004)));
{ int t = RD(3) == RD(0); SET64(18, RD(4) + RD(0)); if (t) goto L_002E840C; }
SET64(16, (s32)rd32(c, (RW(3) + 680)));
if (RD(16) == RD(0)) { SET64(31, rd64(c, (RW(29) + 64))); goto L_002E8410; }
SET64(3, (s64)(s32)0x10000);
SET64(5, rd16(c, (RW(16) + 464)));
SET64(2, RD(3) + RD(0));
SET64(4, (s64)(s32)0x4b0000);
SET32(3, RW(18) + RW(3));
SET32(2, RW(18) + RW(2));
wr8(c, (RW(3) + -30528), (u8)RW(0));
SET32(4, RW(4) + 16144);
SET32(3, RW(5) << 1);
wr8(c, (RW(2) + -30527), (u8)RW(0));
SET32(3, RW(3) + RW(5));
SET64(2, (s64)(s32)0x10000);
SET32(3, RW(3) << 2);
SET32(2, RW(18) + RW(2));
SET32(17, RW(4) + RW(3));
wr8(c, (RW(2) + -30526), (u8)RW(0));
SET64(3, (s64)(s32)0x10000);
SET64(2, (s64)(s32)0x10000);
SET32(3, RW(18) + RW(3));
SET32(2, RW(18) + RW(2));
wr8(c, (RW(3) + -30525), (u8)RW(0));
SET64(4, RD(0) + RD(0));
wr8(c, (RW(2) + -30524), (u8)RW(0));
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(18) + RW(3));
SET64(2, (s64)(s32)0x10000);
wr8(c, (RW(3) + -30523), (u8)RW(0));
SET32(2, RW(18) + RW(2));
wr8(c, (RW(2) + -30522), (u8)RW(0));
L_002E8024:;
SET64(3, RD(4) & 0xffff);
SET32(2, RW(4) + 7);
SET32(3, RW(18) + RW(3));
SET64(1, RD(0) | 0x88c7);
SET32(3, RW(3) + RW(1));
SET64(4, RD(2) & 0xffff);
wr8(c, (RW(3) + 0), (u8)RW(0));
SET64(2, RSD(4) < (s64)14);
wr8(c, (RW(3) + 1), (u8)RW(0));
wr8(c, (RW(3) + 2), (u8)RW(0));
wr8(c, (RW(3) + 3), (u8)RW(0));
wr8(c, (RW(3) + 4), (u8)RW(0));
wr8(c, (RW(3) + 5), (u8)RW(0));
{ int t = RD(2) != RD(0); wr8(c, (RW(3) + 6), (u8)RW(0)); if (t) { POLL(); goto L_002E8024; } }
SET64(2, (s64)(s32)0x10000);
SET64(3, (s64)(s32)0x3f800000);
SET32(4, RW(0) + 255);
SET32(2, RW(18) + RW(2));
wr8(c, (RW(2) + -30507), (u8)RW(4));
SET64(5, (s64)(s32)0x10000);
wr32(c, (RW(29) + 92), RW(3));
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(18) + RW(2));
wr32(c, (RW(29) + 80), RW(0));
wr8(c, (RW(2) + -30506), (u8)RW(4));
SET64(3, (s64)(s32)0x10000);
SET64(2, (s64)(s32)0x10000);
wr32(c, (RW(29) + 84), RW(0));
wr32(c, (RW(29) + 88), RW(0));
SET32(5, RW(18) + RW(5));
rd128(c, (RW(29) + 80) & ~15u, &c->r[6]);
SET32(3, RW(18) + RW(3));
SET32(2, RW(18) + RW(2));
SET32(4, RW(18) + 128);
wr128(c, (RW(5) + -30496) & ~15u, &c->r[6]);
wr16(c, (RW(3) + -30480), (u16)RW(0));
SET32(5, RW(0) + 1);
SET64(31, 0x2e80c4); wr8(c, (RW(2) + -30542), (u8)RW(0)); MOD_F_001513C0(c);
SET64(3, (s32)rd32(c, (RW(18) + 44)));
c->f[2].u = rd32(c, (RW(2) + 116));
c->f[1].u = rd32(c, (RW(3) + 52));
SET64(2, (s64)(s32)0xc1100000);
c->f[0].u = RW(2);
c->f[20].f = fpu(F(2) - F(1));
c->fcc = F(20) <= F(0);
if (c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002E80F4; }
c->f[20].u = c->f[0].u;
SET64(2, (s64)(s32)0x10000);
L_002E80F4:;
SET64(3, (s64)(s32)0x10000);
SET32(2, RW(18) + RW(2));
SET64(5, (s64)(s32)0x40000000);
c->f[12].u = rd32(c, (RW(2) + -30412));
SET64(9, (s64)(s32)0x3f800000);
SET32(3, RW(18) + RW(3));
SET64(1, RD(0) | 0x88c0);
c->f[13].u = RW(5);
SET64(4, RD(16) + RD(0));
wr32(c, (RW(29) + 112), RW(0));
SET64(2, (s64)(s32)0x10000);
wr32(c, (RW(29) + 116), RW(0));
SET32(2, RW(18) + RW(2));
wr32(c, (RW(29) + 120), RW(0));
SET32(5, RW(18) + RW(1));
wr32(c, (RW(29) + 124), RW(9));
SET64(6, RD(0) + RD(0));
rd128(c, (RW(3) + -31040) & ~15u, &c->r[3]);
SET32(7, RW(29) + 112);
SET32(8, RW(29) + 96);
wr128(c, (RW(29) + 112) & ~15u, &c->r[3]);
c->f[0].u = rd32(c, (RW(29) + 116));
wr32(c, (RW(29) + 128), RW(0));
wr32(c, (RW(29) + 132), RW(0));
wr32(c, (RW(29) + 136), RW(0));
wr32(c, (RW(29) + 140), RW(9));
c->f[0].f = fpu(F(0) + F(20));
rd128(c, (RW(2) + -31024) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 128) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 116), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 132));
wr32(c, (RW(29) + 108), RW(9));
wr32(c, (RW(29) + 96), RW(0));
wr32(c, (RW(29) + 100), RW(0));
c->f[0].f = fpu(F(0) + F(20));
wr32(c, (RW(29) + 104), RW(0));
SET64(31, 0x2e818c); wr32(c, (RW(29) + 132), c->f[0].u); MOD_F_0023C9B0(c);
if (RD(2) == RD(0)) { SET64(3, rd16(c, (RW(18) + 2212))); goto L_002E81C4; }
c->f[0].u = rd32(c, (RW(29) + 100));
SET64(3, (s64)(s32)0x10000);
SET64(2, (s64)(s32)0x10000);
SET32(3, RW(18) + RW(3));
SET32(4, RW(0) + 1);
SET32(2, RW(18) + RW(2));
c->f[0].f = fpu(F(0) - F(20));
wr32(c, (RW(29) + 100), c->f[0].u);
rd128(c, (RW(29) + 96) & ~15u, &c->r[5]);
wr128(c, (RW(3) + -31024) & ~15u, &c->r[5]);
wr8(c, (RW(2) + -30542), (u8)RW(4));
SET64(3, rd16(c, (RW(18) + 2212)));
L_002E81C4:;
SET64(1, RD(0) | 0x86d4);
c->f[1].u = RW(0);
SET32(2, RW(0) + 1090);
SET32(16, RW(18) + RW(1));
{ int t = RD(3) == RD(2); c->f[20].u = c->f[1].u; if (t) goto L_002E8230; }
SET32(2, RW(0) + 1080);
if (RD(3) == RD(2)) { SET64(2, (s64)(s32)0x40800000); goto L_002E8234; }
SET32(2, RW(0) + 1180);
if (RD(3) == RD(2)) { SET64(2, (s64)(s32)0x40600000); goto L_002E8224; }
SET32(2, RW(0) + 1170);
{ int t = RD(3) == RD(2);  if (t) goto L_002E8220; }
SET32(2, RW(0) + 1110);
{ int t = RD(3) == RD(2);  if (t) goto L_002E8220; }
SET32(2, RW(0) + 1100);
{ int t = RD(3) == RD(2);  if (t) goto L_002E8220; }
 goto L_002E8238;
L_002E8220:;
SET64(2, (s64)(s32)0x40600000);
L_002E8224:;
c->f[20].u = RW(2);
 goto L_002E8238;
L_002E8230:;
SET64(2, (s64)(s32)0x40800000);
L_002E8234:;
c->f[20].u = RW(2);
L_002E8238:;
c->f[0].u = RW(0);
c->fcc = F(20) == F(0);
if (c->fcc) { SET64(3, (s16)rd16(c, (RW(17) + 6))); goto L_002E8280; }
SET32(4, RW(18) + 128);
SET64(31, 0x2e8258); SET32(5, RW(0) + 1); MOD_F_00158830(c);
c->f[2].u = rd32(c, (RW(2) + 116));
c->f[1].u = rd32(c, (RW(16) + 0));
c->f[0].u = RW(0);
SET64(2, (s64)(s32)0x10000);
c->f[1].f = fpu(F(2) - F(1));
SET32(2, RW(18) + RW(2));
c->f[3].u = rd32(c, (RW(2) + -30264));
c->facc = fpu(F(0) + F(1));
c->f[1].f = fpu(c->facc + F(20) * F(3));
SET64(3, (s16)rd16(c, (RW(17) + 6)));
L_002E8280:;
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(18) + RW(2));
SET64(2, rd8(c, (RW(2) + -30448)));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
{ int t = RD(2) == RD(0); c->f[4].f = fpu(F(0) - F(1)); if (t) goto L_002E8330; }
c->f[3].u = rd32(c, (RW(16) + 0));
c->fcc = F(3) < F(4);
if (c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002E82D0; }
SET64(3, (s64)(s32)0x10000);
SET64(2, (s64)(s32)0x10000);
SET32(3, RW(18) + RW(3));
SET32(4, RW(0) + 1);
wr32(c, (RW(3) + -30444), RW(0));
SET32(2, RW(18) + RW(2));
wr8(c, (RW(2) + -30544), (u8)RW(4)); goto L_002E8368;
L_002E82D0:;
SET64(4, (s64)(s32)0x10000);
SET64(3, RD(2) + RD(0));
SET32(4, RW(18) + RW(4));
SET32(2, RW(18) + RW(2));
SET32(3, RW(18) + RW(3));
c->f[2].u = rd32(c, (RW(2) + -30444));
c->f[1].u = rd32(c, (RW(3) + -30264));
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(3));
SET64(2, (s64)(s32)0x10000);
c->f[0].f = fpu(c->facc + F(2) * F(1));
SET32(2, RW(18) + RW(2));
wr32(c, (RW(16) + 0), c->f[0].u);
SET64(3, (s64)(s32)0x10000);
c->f[1].u = rd32(c, (RW(2) + -30440));
SET32(3, RW(18) + RW(3));
c->f[0].u = rd32(c, (RW(4) + -30444));
SET64(2, (s64)(s32)0x10000);
c->f[0].f = fpu(F(0) + F(1));
SET32(2, RW(18) + RW(2));
wr32(c, (RW(3) + -30444), c->f[0].u);
wr8(c, (RW(2) + -30544), (u8)RW(0)); goto L_002E8368;
L_002E8330:;
c->f[0].u = rd32(c, (RW(16) + 0));
c->fcc = F(0) < F(4);
if (c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002E8354; }
SET64(2, (s64)(s32)0x10000);
SET32(3, RW(0) + 1);
SET32(2, RW(18) + RW(2));
wr8(c, (RW(2) + -30544), (u8)RW(3)); goto L_002E835C;
L_002E8354:;
SET32(2, RW(18) + RW(2));
wr8(c, (RW(2) + -30544), (u8)RW(0));
L_002E835C:;
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(18) + RW(2));
wr32(c, (RW(2) + -30444), RW(0));
L_002E8368:;
c->f[0].u = rd32(c, (RW(16) + 0));
c->fcc = F(0) < F(4);
if (c->fcc) { SET32(4, RW(18) + 128); goto L_002E83C4; }
SET64(3, rd16(c, (RW(18) + 2212)));
SET32(2, RW(0) + 1200);
if (RD(3) == RD(2)) { c->f[3].f = fpu(F(4) - F(0)); goto L_002E83A0; }
SET32(2, RW(0) + 1190);
{ int t = RD(3) == RD(2);  if (t) goto L_002E839C; }
wr32(c, (RW(16) + 0), c->f[4].u); goto L_002E83C0;
L_002E839C:;
c->f[3].f = fpu(F(4) - F(0));
L_002E83A0:;
SET64(2, (s64)(s32)0x3eb30000);
SET64(2, RD(2) | 0x3333);
c->f[1].u = rd32(c, (RW(16) + 0));
c->f[0].u = RW(0);
c->f[2].u = RW(2);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(2) * F(3));
wr32(c, (RW(16) + 0), c->f[0].u);
L_002E83C0:;
SET32(4, RW(18) + 128);
L_002E83C4:;
SET64(31, 0x2e83cc); SET32(5, RW(0) + 1); MOD_F_00158830(c);
SET64(5, (s16)rd16(c, (RW(17) + 6)));
SET64(3, (s64)(s32)0x41700000);
c->f[2].u = rd32(c, (RW(2) + 116));
c->f[0].u = RW(3);
c->f[1].u = RW(5);
c->f[1].f = (f32)(s32)c->f[1].u;
c->f[1].f = fpu(F(1) - F(2));
c->f[1].u = c->f[1].u & 0x7FFFFFFFu;
c->fcc = F(1) < F(0);
{ int t = c->fcc; SET32(4, RW(0) + 1); if (t) goto L_002E8400; }
SET64(4, RD(0) + RD(0));
L_002E8400:;
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(18) + RW(3));
wr8(c, (RW(3) + -30543), (u8)RW(4));
L_002E840C:;
SET64(31, rd64(c, (RW(29) + 64)));
L_002E8410:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
MOD_F_002E8430(c); return;
}

void MOD_F_002E8430(Ctx *c) { /* func_002E8430 */
ENTER(0x2e8430);
SET64(5, (s64)(s32)0x10000);
SET32(6, RW(0) + -1);
SET64(3, RD(5) + RD(0));
SET64(7, RD(0) + RD(0));
SET32(5, RW(4) + RW(5));
SET32(3, RW(4) + RW(3));
wr16(c, (RW(5) + -30436), (u16)RW(6));
wr16(c, (RW(3) + -30428), (u16)RW(6));
SET64(5, RD(4) + RD(0));
L_002E8454:;
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(5) + RW(3));
SET64(3, (s16)rd16(c, (RW(3) + -30436)));
if (RD(3) != RD(6)) { SET32(7, RW(7) + 1); goto L_002E8490; }
SET32(3, RW(7) << 3);
SET64(5, (s64)(s32)0x10000);
SET32(6, RW(3) + RW(4));
SET32(7, RW(0) + 19);
SET32(5, RW(6) + RW(5));
SET64(3, (s64)(s32)0x10000);
wr16(c, (RW(5) + -30436), (u16)RW(7));
SET32(3, RW(6) + RW(3));
wr32(c, (RW(3) + -30432), RW(0)); goto L_002E84A0;
L_002E8490:;
SET64(3, RD(7) < (u64)(s64)2);
{ int t = RD(3) != RD(0); SET32(5, RW(5) + 8); if (t) { POLL(); goto L_002E8454; } }
L_002E84A0:;
SET64(7, RD(0) + RD(0));
SET64(6, RD(4) + RD(0));
SET32(5, RW(0) + -1);
L_002E84AC:;
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(6) + RW(3));
SET64(3, (s16)rd16(c, (RW(3) + -30436)));
if (RD(3) != RD(5)) { SET32(7, RW(7) + 1); goto L_002E84E8; }
SET32(3, RW(7) << 3);
SET32(6, RW(0) + 21);
SET32(5, RW(3) + RW(4));
SET64(4, (s64)(s32)0x10000);
SET64(3, (s64)(s32)0x10000);
SET32(4, RW(5) + RW(4));
SET32(3, RW(5) + RW(3));
wr16(c, (RW(4) + -30436), (u16)RW(6));
wr32(c, (RW(3) + -30432), RW(0)); goto L_002E84F8;
L_002E84E8:;
SET64(3, RD(7) < (u64)(s64)2);
{ int t = RD(3) != RD(0); SET32(6, RW(6) + 8); if (t) { POLL(); goto L_002E84AC; } }
L_002E84F8:;
 return;
}

void MOD_F_002E8500(Ctx *c) { /* func_002E8500 */
ENTER(0x2e8500);
 return;
MOD_F_002E8510(c); return;
}

void MOD_F_002E8510(Ctx *c) { /* func_002E8510 */
ENTER(0x2e8510);
SET32(29, RW(29) + -16);
SET64(3, (s64)(s32)0x10000);
wr64(c, (RW(29) + 0), RD(31));
SET32(6, RW(0) + 1);
wr8(c, (RW(5) + 529), (u8)RW(6));
SET32(3, RW(4) + RW(3));
SET64(5, (s64)(s32)0x10000);
SET32(5, RW(4) + RW(5));
wr8(c, (RW(5) + -30736), (u8)RW(6));
SET64(3, rd8(c, (RW(3) + -30735)));
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 0))); goto L_002E854C; }
SET64(31, 0x2e8548); SET32(4, RW(4) + 128); MOD_F_003167F0(c);
SET64(31, rd64(c, (RW(29) + 0)));
L_002E854C:;
SET32(29, RW(29) + 16); return;
MOD_F_002E8560(c); return;
}

void MOD_F_002E8560(Ctx *c) { /* func_002E8560 */
ENTER(0x2e8560);
SET32(29, RW(29) + -16);
SET64(1, RD(0) | 0x87b0);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x2e8574); SET32(4, RW(4) + RW(1)); MOD_F_0031D760(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_002E8580(Ctx *c) { /* func_002E8580 */
ENTER(0x2e8580);
SET32(29, RW(29) + -480);
SET64(6, (s64)(s32)0x3f800000);
wr64(c, (RW(29) + 48), RD(31));
c->f[6].u = RW(0);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
c->f[5].u = RW(6);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 44)));
SET64(16, RD(4) + RD(0));
wr32(c, (RW(29) + 304), RW(0));
c->f[4].u = rd32(c, (RW(5) + 8));
wr32(c, (RW(29) + 308), RW(0));
c->f[3].u = rd32(c, (RW(5) + 4));
rd128(c, (RW(3) + 48) & ~15u, &c->r[4]);
c->f[0].u = rd32(c, (RW(5) + 0));
wr32(c, (RW(29) + 312), RW(0));
wr32(c, (RW(29) + 316), RW(6));
wr128(c, (RW(29) + 304) & ~15u, &c->r[4]);
c->f[1].u = rd32(c, (RW(29) + 312));
SET64(3, (s32)rd32(c, (RW(28) + -30004)));
c->f[2].u = rd32(c, (RW(29) + 308));
wr32(c, (RW(29) + 460), RW(6));
c->f[4].f = fpu(F(1) + F(4));
c->f[1].u = rd32(c, (RW(29) + 304));
c->f[2].f = fpu(F(2) + F(3));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 456), c->f[4].u);
wr32(c, (RW(29) + 452), c->f[2].u);
{ int t = RD(3) == RD(0); wr32(c, (RW(29) + 448), c->f[0].u); if (t) goto L_002E8C78; }
c->f[0].f = fpu(F(0) + F(6));
SET64(3, (s64)(s32)0xc2480000);
SET32(2, RW(29) + 416);
SET32(5, RW(2) + 16);
c->f[3].u = RW(3);
wr32(c, (RW(29) + 256), c->f[0].u);
SET32(3, RW(29) + 448);
c->f[0].f = fpu(F(2) + F(3));
SET64(1, RD(5) < RD(3));
wr32(c, (RW(29) + 260), c->f[0].u);
c->f[0].f = fpu(F(4) + F(6));
wr32(c, (RW(29) + 272), c->f[6].u);
wr32(c, (RW(29) + 276), c->f[6].u);
wr32(c, (RW(29) + 280), c->f[6].u);
wr32(c, (RW(29) + 284), c->f[5].u);
wr128(c, (RW(29) + 272) & ~15u, &c->r[4]);
wr32(c, (RW(29) + 264), c->f[0].u);
c->f[2].u = rd32(c, (RW(29) + 272));
c->f[1].u = rd32(c, (RW(29) + 276));
c->f[0].u = rd32(c, (RW(29) + 280));
c->f[2].f = fpu(F(2) + F(6));
c->f[1].f = fpu(F(1) + F(3));
c->f[0].f = fpu(F(0) + F(6));
wr32(c, (RW(29) + 416), c->f[6].u);
wr32(c, (RW(29) + 420), c->f[6].u);
wr32(c, (RW(29) + 424), c->f[6].u);
wr32(c, (RW(29) + 268), c->f[5].u);
wr32(c, (RW(29) + 300), c->f[5].u);
wr32(c, (RW(29) + 428), c->f[5].u);
wr32(c, (RW(29) + 288), c->f[2].u);
wr32(c, (RW(29) + 292), c->f[1].u);
{ int t = RD(1) == RD(0); wr32(c, (RW(29) + 296), c->f[0].u); if (t) goto L_002E86B0; }
SET64(1, RD(5) < RD(3));
{ int t = RD(1) == RD(0);  if (t) goto L_002E86B0; }
wr32(c, (RW(5) + 0), RW(0));
L_002E8690:;
wr32(c, (RW(5) + 4), RW(0));
wr32(c, (RW(5) + 8), RW(0));
wr32(c, (RW(5) + 12), RW(6));
SET32(5, RW(5) + 16);
SET64(2, RD(5) < RD(3));
if (RD(2) != RD(0)) { wr32(c, (RW(5) + 0), RW(0)); { POLL(); goto L_002E8690; } }
L_002E86B0:;
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 220), RW(2));
SET64(3, (s64)(s32)0x3f000000);
wr32(c, (RW(29) + 236), RW(2));
SET32(4, RW(29) + 144);
wr32(c, (RW(29) + 252), RW(2));
rd128(c, (RW(29) + 256) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 160), RW(3));
wr32(c, (RW(29) + 164), RW(3));
wr32(c, (RW(29) + 168), RW(3));
wr32(c, (RW(29) + 172), RW(3));
wr32(c, (RW(29) + 176), RW(3));
wr32(c, (RW(29) + 180), RW(3));
wr32(c, (RW(29) + 184), RW(3));
wr32(c, (RW(29) + 188), RW(3));
wr32(c, (RW(29) + 192), RW(3));
wr32(c, (RW(29) + 196), RW(3));
wr32(c, (RW(29) + 200), RW(3));
wr32(c, (RW(29) + 204), RW(3));
rd128(c, (RW(29) + 288) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 224), RW(0));
wr32(c, (RW(29) + 228), RW(0));
wr32(c, (RW(29) + 232), RW(0));
wr128(c, (RW(29) + 432) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 224) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 472), RW(0));
wr16(c, (RW(29) + 476), (u16)RW(0));
wr16(c, (RW(29) + 478), (u16)RW(0));
wr128(c, (RW(29) + 128) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(29) + 472));
rd128(c, (RW(29) + 176) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 240), RW(0));
wr32(c, (RW(29) + 464), c->f[0].u);
wr32(c, (RW(29) + 244), RW(0));
wr128(c, (RW(29) + 80) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(29) + 476));
rd128(c, (RW(29) + 160) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 248), RW(0));
wr128(c, (RW(29) + 416) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 468), c->f[0].u);
rd128(c, (RW(29) + 240) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 208), RW(0));
wr32(c, (RW(29) + 212), RW(0));
wr32(c, (RW(29) + 216), RW(0));
wr128(c, (RW(29) + 144) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 208) & ~15u, &c->r[5]);
rd128(c, (RW(29) + 192) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[5]);
SET64(31, 0x2e877c); wr128(c, (RW(29) + 96) & ~15u, &c->r[3]); MOD_F_00156550(c);
SET64(18, RD(2) + RD(0));
SET64(31, 0x2e8788); SET32(4, RW(29) + 128); MOD_F_00156550(c);
SET64(17, RD(2) + RD(0));
SET64(31, 0x2e8794); SET32(4, RW(29) + 112); MOD_F_00156550(c);
SET64(5, RD(18) + RD(0));
SET64(6, RD(17) + RD(0));
SET64(7, RD(2) + RD(0));
SET64(31, 0x2e87a8); SET32(4, RW(29) + 320); MOD_F_001564A0(c);
SET32(4, RW(29) + 384);
SET64(31, 0x2e87b4); SET32(5, RW(29) + 464); MOD_F_00156480(c);
SET64(31, 0x2e87bc); SET32(4, RW(29) + 96); MOD_F_00156450(c);
SET64(3, (s64)(s32)0x437f0000);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(3);
c->f[1].f = fpu(F(1) * F(0));
c->f[0].u = RW(2);
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_002E87F4; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
SET64(17, RD(3) & 0xff); goto L_002E880C;
L_002E87F4:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(17, RD(3) & 0xff);
L_002E880C:;
SET64(31, 0x2e8814); SET32(4, RW(29) + 96); MOD_F_00156440(c);
SET64(3, (s64)(s32)0x437f0000);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(3);
c->f[1].f = fpu(F(1) * F(0));
c->f[0].u = RW(2);
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_002E884C; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
SET64(2, RD(3) & 0xff); goto L_002E8864;
L_002E884C:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(2, RD(3) & 0xff);
L_002E8864:;
SET32(4, RW(29) + 96);
SET32(2, RW(2) << 8);
SET64(31, 0x2e8874); SET64(17, RD(17) | RD(2)); MOD_F_00156460(c);
SET64(3, (s64)(s32)0x437f0000);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(3);
c->f[1].f = fpu(F(1) * F(0));
c->f[0].u = RW(2);
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_002E88AC; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
SET64(2, RD(3) & 0xff); goto L_002E88C4;
L_002E88AC:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(2, RD(3) & 0xff);
L_002E88C4:;
SET32(4, RW(29) + 96);
SET32(2, RW(2) << 16);
SET64(31, 0x2e88d4); SET64(17, RD(2) | RD(17)); MOD_F_00156470(c);
SET64(3, (s64)(s32)0x437f0000);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(3);
c->f[1].f = fpu(F(1) * F(0));
c->f[0].u = RW(2);
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_002E890C; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
SET64(2, RD(3) & 0xff); goto L_002E8924;
L_002E890C:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(2, RD(3) & 0xff);
L_002E8924:;
SET32(4, RW(29) + 80);
SET32(2, RW(2) << 24);
SET64(2, RD(2) | RD(17));
SET64(31, 0x2e8938); wr32(c, (RW(29) + 392), RW(2)); MOD_F_00156450(c);
SET64(3, (s64)(s32)0x437f0000);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(3);
c->f[1].f = fpu(F(1) * F(0));
c->f[0].u = RW(2);
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_002E8970; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
SET64(17, RD(3) & 0xff); goto L_002E8988;
L_002E8970:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(17, RD(3) & 0xff);
L_002E8988:;
SET64(31, 0x2e8990); SET32(4, RW(29) + 80); MOD_F_00156440(c);
SET64(3, (s64)(s32)0x437f0000);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(3);
c->f[1].f = fpu(F(1) * F(0));
c->f[0].u = RW(2);
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_002E89C8; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
SET64(2, RD(3) & 0xff); goto L_002E89E0;
L_002E89C8:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(2, RD(3) & 0xff);
L_002E89E0:;
SET32(4, RW(29) + 80);
SET32(2, RW(2) << 8);
SET64(31, 0x2e89f0); SET64(17, RD(17) | RD(2)); MOD_F_00156460(c);
SET64(3, (s64)(s32)0x437f0000);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(3);
c->f[1].f = fpu(F(1) * F(0));
c->f[0].u = RW(2);
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_002E8A28; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
SET64(2, RD(3) & 0xff); goto L_002E8A40;
L_002E8A28:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(2, RD(3) & 0xff);
L_002E8A40:;
SET32(4, RW(29) + 80);
SET32(2, RW(2) << 16);
SET64(31, 0x2e8a50); SET64(17, RD(2) | RD(17)); MOD_F_00156470(c);
SET64(3, (s64)(s32)0x437f0000);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(3);
c->f[1].f = fpu(F(1) * F(0));
c->f[0].u = RW(2);
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_002E8A88; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
SET64(2, RD(3) & 0xff); goto L_002E8AA0;
L_002E8A88:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(2, RD(3) & 0xff);
L_002E8AA0:;
SET32(4, RW(29) + 64);
SET32(2, RW(2) << 24);
SET64(2, RD(2) | RD(17));
SET64(31, 0x2e8ab4); wr32(c, (RW(29) + 396), RW(2)); MOD_F_00156450(c);
SET64(3, (s64)(s32)0x437f0000);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(3);
c->f[1].f = fpu(F(1) * F(0));
c->f[0].u = RW(2);
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_002E8AEC; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
SET64(17, RD(3) & 0xff); goto L_002E8B04;
L_002E8AEC:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(17, RD(3) & 0xff);
L_002E8B04:;
SET64(31, 0x2e8b0c); SET32(4, RW(29) + 64); MOD_F_00156440(c);
SET64(3, (s64)(s32)0x437f0000);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(3);
c->f[1].f = fpu(F(1) * F(0));
c->f[0].u = RW(2);
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_002E8B44; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
SET64(2, RD(3) & 0xff); goto L_002E8B5C;
L_002E8B44:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(2, RD(3) & 0xff);
L_002E8B5C:;
SET32(4, RW(29) + 64);
SET32(2, RW(2) << 8);
SET64(31, 0x2e8b6c); SET64(17, RD(17) | RD(2)); MOD_F_00156460(c);
SET64(3, (s64)(s32)0x437f0000);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(3);
c->f[1].f = fpu(F(1) * F(0));
c->f[0].u = RW(2);
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_002E8BA4; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
SET64(2, RD(3) & 0xff); goto L_002E8BBC;
L_002E8BA4:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(2, RD(3) & 0xff);
L_002E8BBC:;
SET32(4, RW(29) + 64);
SET32(2, RW(2) << 16);
SET64(31, 0x2e8bcc); SET64(17, RD(2) | RD(17)); MOD_F_00156470(c);
SET64(3, (s64)(s32)0x437f0000);
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(3);
c->f[1].f = fpu(F(1) * F(0));
c->f[0].u = RW(2);
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_002E8C04; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xff); goto L_002E8C1C;
L_002E8C04:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xff);
L_002E8C1C:;
SET64(2, (s32)rd32(c, (RW(28) + -30004)));
SET32(3, RW(3) << 24);
SET32(5, RW(29) + 416);
SET64(3, RD(3) | RD(17));
SET32(6, RW(29) + 448);
wr32(c, (RW(29) + 400), RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 680)));
SET64(31, 0x2e8c40); SET32(7, RW(29) + 320); MOD_F_0023DA60(c);
if (RD(2) == RD(0)) { SET64(3, (s32)rd32(c, (RW(16) + 44))); goto L_002E8C7C; }
c->f[3].u = rd32(c, (RW(29) + 448));
SET64(3, (s64)(s32)0xc2480000);
c->f[2].u = rd32(c, (RW(29) + 452));
c->f[4].u = RW(0);
c->f[0].u = rd32(c, (RW(29) + 456));
c->f[1].u = RW(3);
c->f[3].f = fpu(F(3) - F(4));
c->f[1].f = fpu(F(2) - F(1));
c->f[0].f = fpu(F(0) - F(4));
wr32(c, (RW(29) + 448), c->f[3].u);
wr32(c, (RW(29) + 452), c->f[1].u);
wr32(c, (RW(29) + 456), c->f[0].u);
L_002E8C78:;
SET64(3, (s32)rd32(c, (RW(16) + 44)));
L_002E8C7C:;
rd128(c, (RW(29) + 448) & ~15u, &c->r[4]);
wr128(c, (RW(3) + 48) & ~15u, &c->r[4]);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 480); return;
MOD_F_002E8CA0(c); return;
}

void MOD_F_002E8CA0(Ctx *c) { /* func_002E8CA0 */
ENTER(0x2e8ca0);
SET32(29, RW(29) + -160);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x2e8cb8); SET32(4, RW(16) + 128); MOD_F_001E6FC0(c);
SET64(2, (s32)rd32(c, (RW(28) + -30004)));
if (RD(2) == RD(0)) { SET32(4, RW(16) + 128); goto L_002E8D00; }
SET64(4, (s32)rd32(c, (RW(2) + 680)));
SET64(3, (s64)(s32)0x4b0000);
SET32(3, RW(3) + 16144);
SET64(5, rd16(c, (RW(4) + 464)));
SET64(2, (s32)rd32(c, (RW(16) + 44)));
SET32(4, RW(5) << 1);
SET32(4, RW(4) + RW(5));
SET32(4, RW(4) << 2);
SET32(3, RW(3) + RW(4));
SET64(3, (s16)rd16(c, (RW(3) + 6)));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
wr32(c, (RW(2) + 52), c->f[0].u);
SET32(4, RW(16) + 128);
L_002E8D00:;
SET64(31, 0x2e8d08);  MOD_F_001591F0(c);
SET64(2, (s8)rd8(c, (RW(28) + -30440)));
if (RD(2) != RD(0)) { SET32(4, RW(29) + 96); goto L_002E8D70; }
wr32(c, (RW(29) + 0), RW(0));
c->f[13].u = RW(0);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 8), RW(0));
wr32(c, (RW(29) + 16), RW(2));
c->f[12].u = RW(2);
wr32(c, (RW(29) + 24), RW(0));
SET64(4, (s64)(s32)0x410000);
wr32(c, (RW(29) + 32), RW(0));
SET32(4, RW(4) + 20096);
wr32(c, (RW(29) + 40), RW(0));
c->f[14].u = c->f[13].u;
wr32(c, (RW(29) + 48), RW(0));
c->f[15].u = c->f[13].u;
c->f[16].u = c->f[13].u;
wr32(c, (RW(29) + 56), RW(2));
c->f[17].u = c->f[12].u;
c->f[18].u = c->f[13].u;
SET64(31, 0x2e8d64); c->f[19].u = c->f[13].u; MOD_F_002ABE10(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -30440), (u8)RW(2));
SET32(4, RW(29) + 96);
L_002E8D70:;
SET64(31, 0x2e8d78);  MOD_F_002ABDC0(c);
SET64(8, (s64)(s32)0x410000);
SET32(5, RW(29) + 96);
SET32(8, RW(8) + 20096);
SET32(4, RW(16) + 128);
rd128(c, (RW(8) + 0) & ~15u, &c->r[7]);
rd128(c, (RW(8) + 16) & ~15u, &c->r[3]);
rd128(c, (RW(8) + 32) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[7]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 128) & ~15u, &c->r[2]);
rd128(c, (RW(8) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 144) & ~15u, &c->r[2]);
SET64(25, (s32)rd32(c, (RW(16) + 404)));
SET64(25, (s32)rd32(c, (RW(25) + 176)));
{ u32 t = RW(25); SET64(31, 0x2e8db8); SET64(6, RD(0) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[16]);
SET32(29, RW(29) + 160); return;
MOD_F_002E8DD0(c); return;
}

void MOD_F_002E8DD0(Ctx *c) { /* func_002E8DD0 */
ENTER(0x2e8dd0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
{ int t = RD(6) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_002E8E08; }
SET64(2, (s64)(s32)0x10000);
SET64(1, RD(0) | 0x86a0);
SET32(2, RW(16) + RW(2));
SET32(4, RW(16) + RW(1));
wr32(c, (RW(2) + -30832), RW(5));
SET64(31, 0x2e8e00); SET64(5, RD(5) & 0xffff); MOD_F_002FA270(c);
SET64(3, (s64)(s32)0x10000); goto L_002E8E2C;
L_002E8E08:;
SET64(2, (s64)(s32)0x10000);
SET32(3, RW(5) + 1000);
SET32(2, RW(16) + RW(2));
SET64(1, RD(0) | 0x86a0);
SET64(5, RD(5) & 0xffff);
wr32(c, (RW(2) + -30832), RW(3));
SET64(31, 0x2e8e28); SET32(4, RW(16) + RW(1)); MOD_F_002FA230(c);
SET64(3, (s64)(s32)0x10000);
L_002E8E2C:;
SET64(2, (s64)(s32)0x10000);
SET32(4, RW(0) + -1);
SET32(3, RW(16) + RW(3));
wr16(c, (RW(3) + -30828), (u16)RW(4));
SET32(2, RW(16) + RW(2));
SET64(3, (s32)rd32(c, (RW(2) + -30268)));
if (RD(3) == RD(0)) { SET32(4, RW(16) + 128); goto L_002E8E58; }
SET32(2, RW(0) + 1);
wr8(c, (RW(3) + 20), (u8)RW(2));
SET32(4, RW(16) + 128);
L_002E8E58:;
SET64(31, 0x2e8e60);  MOD_F_003167F0(c);
SET64(31, 0x2e8e68); SET32(4, RW(16) + 128); MOD_F_001E74D0(c);
SET32(4, RW(16) + 128);
SET64(31, 0x2e8e74); SET64(5, RD(0) + RD(0)); MOD_F_00158140(c);
SET64(25, (s32)rd32(c, (RW(16) + 404)));
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(25) + 232)));
{ u32 t = RW(25); SET64(31, 0x2e8e8c); SET32(4, RW(16) + 128); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002E8EA0(c); return;
}

void MOD_F_002E8EA0(Ctx *c) { /* func_002E8EA0 */
ENTER(0x2e8ea0);
SET32(29, RW(29) + -32);
SET64(2, RD(6) & 0xff);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
{ int t = RD(2) != RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_002E8EC8; }
SET64(2, (s64)(s32)0x10000);
SET32(3, RW(0) + 1);
SET32(2, RW(16) + RW(2));
wr8(c, (RW(2) + -30826), (u8)RW(3));
L_002E8EC8:;
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(16) + RW(2));
SET64(2, rd8(c, (RW(2) + -30826)));
if (RD(2) == RD(0)) { SET32(4, RW(5) + -1000); goto L_002E8F64; }
SET64(2, (s64)(s32)0x10000);
SET64(1, RD(0) | 0x86a0);
SET32(2, RW(16) + RW(2));
SET32(4, RW(16) + RW(1));
wr32(c, (RW(2) + -30832), RW(5));
SET64(31, 0x2e8ef8); SET64(5, RD(5) & 0xffff); MOD_F_002FA270(c);
SET64(3, (s64)(s32)0x10000);
SET64(2, (s64)(s32)0x10000);
SET32(4, RW(0) + -1);
SET32(3, RW(16) + RW(3));
wr16(c, (RW(3) + -30828), (u16)RW(4));
SET32(2, RW(16) + RW(2));
SET64(3, (s32)rd32(c, (RW(2) + -30268)));
if (RD(3) == RD(0)) { SET32(4, RW(16) + 128); goto L_002E8F28; }
SET32(2, RW(0) + 1);
wr8(c, (RW(3) + 20), (u8)RW(2));
SET32(4, RW(16) + 128);
L_002E8F28:;
SET64(31, 0x2e8f30);  MOD_F_003167F0(c);
SET64(31, 0x2e8f38); SET32(4, RW(16) + 128); MOD_F_001E74D0(c);
SET32(4, RW(16) + 128);
SET64(31, 0x2e8f44); SET64(5, RD(0) + RD(0)); MOD_F_00158140(c);
SET64(25, (s32)rd32(c, (RW(16) + 404)));
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(25) + 232)));
{ u32 t = RW(25); SET64(31, 0x2e8f5c); SET32(4, RW(16) + 128); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 16))); goto L_002E8FEC;
L_002E8F64:;
SET64(2, (s64)(s32)0x10000);
SET32(3, RW(4) + 1000);
SET32(2, RW(16) + RW(2));
SET64(5, RD(4) & 0xffff);
SET64(1, RD(0) | 0x86a0);
SET32(4, RW(16) + RW(1));
SET64(31, 0x2e8f84); wr32(c, (RW(2) + -30832), RW(3)); MOD_F_002FA230(c);
SET64(3, (s64)(s32)0x10000);
SET64(2, (s64)(s32)0x10000);
SET32(4, RW(0) + -1);
SET32(3, RW(16) + RW(3));
wr16(c, (RW(3) + -30828), (u16)RW(4));
SET32(2, RW(16) + RW(2));
SET64(3, (s32)rd32(c, (RW(2) + -30268)));
if (RD(3) == RD(0)) { SET32(4, RW(16) + 128); goto L_002E8FB4; }
SET32(2, RW(0) + 1);
wr8(c, (RW(3) + 20), (u8)RW(2));
SET32(4, RW(16) + 128);
L_002E8FB4:;
SET64(31, 0x2e8fbc);  MOD_F_003167F0(c);
SET64(31, 0x2e8fc4); SET32(4, RW(16) + 128); MOD_F_001E74D0(c);
SET32(4, RW(16) + 128);
SET64(31, 0x2e8fd0); SET64(5, RD(0) + RD(0)); MOD_F_00158140(c);
SET64(25, (s32)rd32(c, (RW(16) + 404)));
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(25) + 232)));
{ u32 t = RW(25); SET64(31, 0x2e8fe8); SET32(4, RW(16) + 128); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 16)));
L_002E8FEC:;
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002E9000(c); return;
}

void MOD_F_002E9000(Ctx *c) { /* func_002E9000 */
ENTER(0x2e9000);
SET32(29, RW(29) + -16);
SET64(3, (s64)(s32)0x10000);
wr64(c, (RW(29) + 0), RD(31));
SET32(3, RW(4) + RW(3));
SET64(5, (s16)rd16(c, (RW(3) + -30828)));
SET32(6, RW(0) + -1);
if (RD(5) == RD(6)) { SET64(31, rd64(c, (RW(29) + 0))); goto L_002E902C; }
SET64(31, 0x2e9028); SET32(6, RW(0) + 1); MOD_F_002E8EA0(c);
SET64(31, rd64(c, (RW(29) + 0)));
L_002E902C:;
SET32(29, RW(29) + 16); return;
MOD_F_002E9040(c); return;
}

void MOD_F_002E9040(Ctx *c) { /* func_002E9040 */
ENTER(0x2e9040);
SET32(29, RW(29) + -48);
SET64(3, (s64)(s32)0x10000);
SET64(2, RD(3) + RD(0));
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(3, RW(4) + RW(3));
wr32(c, (RW(3) + -30824), RW(0));
SET32(2, RW(4) + RW(2));
wr8(c, (RW(2) + -30848), (u8)RW(0));
SET64(3, (s64)(s32)0x10000);
SET64(2, (s64)(s32)0x10000);
SET32(5, RW(0) + 1);
SET32(3, RW(4) + RW(3));
SET32(2, RW(4) + RW(2));
wr8(c, (RW(3) + -30847), (u8)RW(5));
SET64(16, RD(4) + RD(0));
wr8(c, (RW(2) + -30846), (u8)RW(0));
SET64(5, (s64)(s32)0xbf800000);
SET64(2, (s64)(s32)0x10000);
SET64(3, RD(2) + RD(0));
SET32(2, RW(4) + RW(2));
SET32(3, RW(4) + RW(3));
wr32(c, (RW(2) + -30844), RW(5));
SET64(2, (s64)(s32)0x10000);
wr8(c, (RW(3) + -30544), (u8)RW(0));
SET32(2, RW(4) + RW(2));
SET64(3, (s64)(s32)0x10000);
wr8(c, (RW(2) + -30543), (u8)RW(0));
SET32(3, RW(4) + RW(3));
SET64(2, (s64)(s32)0x10000);
wr8(c, (RW(3) + -30542), (u8)RW(0));
SET32(2, RW(4) + RW(2));
SET64(3, (s64)(s32)0x10000);
wr8(c, (RW(2) + -30528), (u8)RW(0));
SET32(3, RW(4) + RW(3));
SET64(2, (s64)(s32)0x10000);
wr8(c, (RW(3) + -30527), (u8)RW(0));
SET32(2, RW(4) + RW(2));
SET64(3, (s64)(s32)0x10000);
wr8(c, (RW(2) + -30526), (u8)RW(0));
SET32(3, RW(4) + RW(3));
SET64(2, (s64)(s32)0x10000);
wr8(c, (RW(3) + -30525), (u8)RW(0));
SET32(2, RW(4) + RW(2));
SET64(3, (s64)(s32)0x10000);
wr8(c, (RW(2) + -30524), (u8)RW(0));
SET32(3, RW(4) + RW(3));
SET64(2, (s64)(s32)0x10000);
wr8(c, (RW(3) + -30523), (u8)RW(0));
SET32(2, RW(4) + RW(2));
wr8(c, (RW(2) + -30522), (u8)RW(0));
SET64(4, RD(0) + RD(0));
L_002E9110:;
SET64(3, RD(4) & 0xffff);
SET32(2, RW(4) + 7);
SET32(3, RW(16) + RW(3));
SET64(1, RD(0) | 0x88c7);
SET32(3, RW(3) + RW(1));
SET64(4, RD(2) & 0xffff);
wr8(c, (RW(3) + 0), (u8)RW(0));
SET64(2, RSD(4) < (s64)14);
wr8(c, (RW(3) + 1), (u8)RW(0));
wr8(c, (RW(3) + 2), (u8)RW(0));
wr8(c, (RW(3) + 3), (u8)RW(0));
wr8(c, (RW(3) + 4), (u8)RW(0));
wr8(c, (RW(3) + 5), (u8)RW(0));
{ int t = RD(2) != RD(0); wr8(c, (RW(3) + 6), (u8)RW(0)); if (t) { POLL(); goto L_002E9110; } }
SET64(2, (s64)(s32)0x10000);
SET64(8, (s64)(s32)0x3f800000);
SET32(3, RW(0) + 255);
SET32(2, RW(16) + RW(2));
wr8(c, (RW(2) + -30507), (u8)RW(3));
SET64(5, (s64)(s32)0x10000);
SET64(2, (s64)(s32)0x10000);
wr32(c, (RW(29) + 32), RW(0));
SET32(2, RW(16) + RW(2));
wr32(c, (RW(29) + 36), RW(0));
wr8(c, (RW(2) + -30506), (u8)RW(3));
SET64(4, (s64)(s32)0x10000);
SET64(2, (s64)(s32)0x10000);
wr32(c, (RW(29) + 40), RW(0));
SET64(3, RD(2) + RD(0));
wr32(c, (RW(29) + 44), RW(8));
rd128(c, (RW(29) + 32) & ~15u, &c->r[7]);
SET32(5, RW(16) + RW(5));
SET32(4, RW(16) + RW(4));
SET32(6, RW(0) + 1);
SET32(2, RW(16) + RW(2));
SET32(3, RW(16) + RW(3));
wr128(c, (RW(5) + -30496) & ~15u, &c->r[7]);
wr16(c, (RW(4) + -30480), (u16)RW(0));
wr8(c, (RW(2) + -30448), (u8)RW(6));
SET32(4, RW(0) + -1);
SET64(2, (s64)(s32)0x10000);
wr8(c, (RW(3) + -30735), (u8)RW(0));
SET32(2, RW(16) + RW(2));
SET64(3, (s64)(s32)0x10000);
wr8(c, (RW(2) + -30722), (u8)RW(0));
SET32(3, RW(16) + RW(3));
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(16) + RW(2));
wr8(c, (RW(2) + -30721), (u8)RW(0));
wr16(c, (RW(3) + -30720), (u16)RW(4));
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(16) + RW(2));
SET64(3, (s64)(s32)0x10000);
wr8(c, (RW(2) + -30716), (u8)RW(0));
SET32(3, RW(16) + RW(3));
SET64(2, (s64)(s32)0x10000);
wr32(c, (RW(3) + -30740), RW(8));
SET32(2, RW(16) + RW(2));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(2) + -30732), RW(0));
SET32(3, RW(16) + RW(3));
SET64(2, (s64)(s32)0x10000);
wr8(c, (RW(3) + -30715), (u8)RW(0));
SET32(2, RW(16) + RW(2));
SET64(3, (s64)(s32)0x10000);
SET64(5, (s32)rd32(c, (RW(2) + -30816)));
SET32(3, RW(16) + RW(3));
SET32(4, RW(0) + 12);
SET64(2, (s64)(s32)0x10000);
wr32(c, (RW(3) + -30804), RW(5));
SET32(2, RW(16) + RW(2));
SET64(3, (s32)rd32(c, (RW(2) + -30832)));
if (RD(3) == RD(4)) { SET32(4, RW(16) + 128); goto L_002E927C; }
SET32(2, RW(0) + 9);
{ int t = RD(3) == RD(2);  if (t) goto L_002E9278; }
SET32(2, RW(0) + 18);
{ int t = RD(3) == RD(2);  if (t) goto L_002E9278; }
SET32(2, RW(0) + 15);
{ int t = RD(3) == RD(2);  if (t) goto L_002E9278; }
SET64(3, (s64)(s32)0x10000);
SET64(2, RD(3) + RD(0));
SET32(3, RW(16) + RW(3));
SET32(2, RW(16) + RW(2));
SET64(3, (s32)rd32(c, (RW(3) + -30808)));
wr32(c, (RW(2) + -30816), RW(3));
L_002E9278:;
SET32(4, RW(16) + 128);
L_002E927C:;
SET64(31, 0x2e9284); SET32(5, RW(0) + 1); MOD_F_00316E90(c);
SET64(3, (s64)(s32)0x10000);
SET64(2, (s64)(s32)0x10000);
SET32(4, RW(0) + -1);
SET32(3, RW(16) + RW(3));
wr16(c, (RW(3) + -30436), (u16)RW(4));
SET32(2, RW(16) + RW(2));
wr16(c, (RW(2) + -30428), (u16)RW(4));
SET64(5, RD(0) + RD(0));
SET64(3, RD(16) + RD(0));
L_002E92A8:;
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(3) + RW(2));
SET64(2, (s16)rd16(c, (RW(2) + -30436)));
if (RD(2) != RD(4)) { SET32(5, RW(5) + 1); goto L_002E92E4; }
SET32(2, RW(5) << 3);
SET64(3, (s64)(s32)0x10000);
SET32(4, RW(2) + RW(16));
SET32(5, RW(0) + 19);
SET32(3, RW(4) + RW(3));
SET64(2, (s64)(s32)0x10000);
wr16(c, (RW(3) + -30436), (u16)RW(5));
SET32(2, RW(4) + RW(2));
wr32(c, (RW(2) + -30432), RW(0)); goto L_002E92F0;
L_002E92E4:;
SET64(2, RD(5) < (u64)(s64)2);
{ int t = RD(2) != RD(0); SET32(3, RW(3) + 8); if (t) { POLL(); goto L_002E92A8; } }
L_002E92F0:;
SET64(5, RD(0) + RD(0));
SET64(4, RD(16) + RD(0));
SET32(3, RW(0) + -1);
L_002E92FC:;
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(4) + RW(2));
SET64(2, (s16)rd16(c, (RW(2) + -30436)));
if (RD(2) != RD(3)) { SET32(5, RW(5) + 1); goto L_002E9338; }
SET32(2, RW(5) << 3);
SET64(3, (s64)(s32)0x10000);
SET32(4, RW(2) + RW(16));
SET32(5, RW(0) + 21);
SET32(3, RW(4) + RW(3));
SET64(2, (s64)(s32)0x10000);
wr16(c, (RW(3) + -30436), (u16)RW(5));
SET32(2, RW(4) + RW(2));
wr32(c, (RW(2) + -30432), RW(0)); goto L_002E9348;
L_002E9338:;
SET64(2, RD(5) < (u64)(s64)2);
{ int t = RD(2) != RD(0); SET32(4, RW(4) + 8); if (t) { POLL(); goto L_002E92FC; } }
L_002E9348:;
SET64(4, (s32)rd32(c, (RW(28) + -30004)));
if (RD(4) == RD(0)) { SET64(2, (s64)(s32)0x10000); goto L_002E9368; }
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(31, 0x2e9364);  MOD_F_002F6660(c);
SET64(2, (s64)(s32)0x10000);
L_002E9368:;
SET64(1, RD(0) | 0x8650);
SET32(2, RW(16) + RW(2));
SET32(4, RW(16) + RW(1));
SET64(31, 0x2e937c); wr8(c, (RW(2) + -30820), (u8)RW(0)); MOD_F_00147A00(c);
SET64(1, RD(0) | 0x8660);
SET64(31, 0x2e9388); SET32(4, RW(16) + RW(1)); MOD_F_00147A00(c);
SET64(1, RD(0) | 0x8670);
SET64(31, 0x2e9394); SET32(4, RW(16) + RW(1)); MOD_F_00147A00(c);
SET64(1, RD(0) | 0x8680);
SET64(31, 0x2e93a0); SET32(4, RW(16) + RW(1)); MOD_F_00147A00(c);
SET64(3, (s64)(s32)0x10000);
SET32(4, RW(16) + 128);
SET64(2, RD(3) + RD(0));
SET32(3, RW(16) + RW(3));
SET32(2, RW(16) + RW(2));
wr16(c, (RW(3) + -31088), (u16)RW(0));
SET64(31, 0x2e93c0); wr32(c, (RW(2) + -31084), RW(0)); MOD_F_00317130(c);
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(16) + RW(2));
SET64(4, (s32)rd32(c, (RW(2) + -30860)));
if (RD(4) == RD(0)) { SET64(3, (s64)(s32)0x10000); goto L_002E93E4; }
SET64(5, RD(0) + RD(0));
SET64(31, 0x2e93e0); SET32(6, RW(0) + 250); MOD_F_001B5C60(c);
SET64(3, (s64)(s32)0x10000);
L_002E93E4:;
SET64(2, (s64)(s32)0x10000);
SET64(4, (s64)(s32)0x3f800000);
SET32(3, RW(16) + RW(3));
wr32(c, (RW(3) + -30260), RW(4));
SET32(2, RW(16) + RW(2));
wr8(c, (RW(2) + -30819), (u8)RW(0));
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(16) + RW(3));
SET64(2, (s64)(s32)0x10000);
wr8(c, (RW(3) + -30408), (u8)RW(0));
SET32(2, RW(16) + RW(2));
wr8(c, (RW(2) + -30368), (u8)RW(0));
SET64(1, RD(0) | 0x87b0);
SET64(2, (s64)(s32)0x3dcc0000);
SET32(4, RW(16) + RW(1));
SET64(3, RD(2) | 0xcccd);
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(16) + RW(2));
c->f[12].u = RW(0);
SET64(31, 0x2e9438); wr32(c, (RW(2) + -30440), RW(3)); MOD_F_0031D6C0(c);
SET64(4, (s64)(s32)0x10000);
SET64(3, (s64)(s32)0x10000);
SET32(4, RW(16) + RW(4));
SET32(5, RW(0) + 1);
wr8(c, (RW(4) + -30736), (u8)RW(0));
SET32(3, RW(16) + RW(3));
wr8(c, (RW(3) + -30416), (u8)RW(5));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002E9470(c); return;
}

void MOD_F_002E9470(Ctx *c) { /* func_002E9470 */
ENTER(0x2e9470);
SET32(29, RW(29) + -16);
SET64(3, (s64)(s32)0x10000);
SET64(2, RD(3) + RD(0));
wr64(c, (RW(29) + 0), RD(31));
SET32(5, RW(5) + 1000);
SET32(3, RW(4) + RW(3));
SET32(2, RW(4) + RW(2));
wr16(c, (RW(3) + -30828), (u16)RW(5));
SET64(31, 0x2e9498); wr8(c, (RW(2) + -30826), (u8)RW(0)); MOD_F_002E9040(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002E94B0(c); return;
}

void MOD_F_002E94B0(Ctx *c) { /* func_002E94B0 */
ENTER(0x2e94b0);
SET32(29, RW(29) + -16);
SET64(2, (s64)(s32)0x10000);
wr64(c, (RW(29) + 0), RD(31));
SET32(2, RW(4) + RW(2));
wr16(c, (RW(2) + -30828), (u16)RW(5));
SET32(3, RW(0) + 1);
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(4) + RW(2));
SET64(31, 0x2e94d8); wr8(c, (RW(2) + -30826), (u8)RW(3)); MOD_F_002E9040(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002E94F0(c); return;
}

void MOD_F_002E94F0(Ctx *c) { /* func_002E94F0 */
ENTER(0x2e94f0);
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(4) + RW(2));
SET64(2, (s32)rd32(c, (RW(2) + -30832))); return;
}

void MOD_F_002E9500(Ctx *c) { /* func_002E9500 */
ENTER(0x2e9500);
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(4) + RW(2));
SET64(2, (s32)rd32(c, (RW(2) + -30836))); return;
}

void MOD_F_002E9510(Ctx *c) { /* func_002E9510 */
ENTER(0x2e9510);
SET32(29, RW(29) + -336);
wr64(c, (RW(29) + 128), RD(31));
wr128(c, (RW(29) + 112) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[18]);
SET64(19, RD(6) + RD(0));
wr128(c, (RW(29) + 80) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(16, (s32)rd32(c, (RW(4) + 44)));
SET64(31, 0x2e9540); SET32(4, RW(29) + 144); MOD_F_0013AEB0(c);
SET64(5, RD(19) + RD(0));
SET64(31, 0x2e954c); SET32(4, RW(29) + 144); MOD_F_0013AE10(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2e9558); SET32(4, RW(29) + 272); MOD_F_0013ADB0(c);
rd128(c, (RW(29) + 272) & ~15u, &c->r[2]);
SET32(4, RW(18) + 128);
wr128(c, (RW(16) + 0) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 288) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 16) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 304) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 32) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 320) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 48) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 0) & ~15u, &c->r[2]);
SET64(31, 0x2e9588); wr128(c, (RW(16) + 48) & ~15u, &c->r[2]); MOD_F_001591F0(c);
SET64(2, (s8)rd8(c, (RW(28) + -30440)));
if (RD(2) != RD(0)) { SET32(4, RW(29) + 208); goto L_002E95F0; }
wr32(c, (RW(29) + 0), RW(0));
c->f[13].u = RW(0);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 8), RW(0));
wr32(c, (RW(29) + 16), RW(2));
c->f[12].u = RW(2);
wr32(c, (RW(29) + 24), RW(0));
SET64(4, (s64)(s32)0x410000);
wr32(c, (RW(29) + 32), RW(0));
SET32(4, RW(4) + 20096);
wr32(c, (RW(29) + 40), RW(0));
c->f[14].u = c->f[13].u;
wr32(c, (RW(29) + 48), RW(0));
c->f[15].u = c->f[13].u;
c->f[16].u = c->f[13].u;
wr32(c, (RW(29) + 56), RW(2));
c->f[17].u = c->f[12].u;
c->f[18].u = c->f[13].u;
SET64(31, 0x2e95e4); c->f[19].u = c->f[13].u; MOD_F_002ABE10(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -30440), (u8)RW(2));
SET32(4, RW(29) + 208);
L_002E95F0:;
SET64(31, 0x2e95f8);  MOD_F_002ABDC0(c);
SET64(8, (s64)(s32)0x410000);
SET32(5, RW(29) + 208);
SET32(8, RW(8) + 20096);
SET32(4, RW(18) + 128);
rd128(c, (RW(8) + 0) & ~15u, &c->r[7]);
rd128(c, (RW(8) + 16) & ~15u, &c->r[3]);
rd128(c, (RW(8) + 32) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 208) & ~15u, &c->r[7]);
wr128(c, (RW(29) + 224) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 240) & ~15u, &c->r[2]);
rd128(c, (RW(8) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 256) & ~15u, &c->r[2]);
SET64(25, (s32)rd32(c, (RW(18) + 404)));
SET64(25, (s32)rd32(c, (RW(25) + 176)));
{ u32 t = RW(25); SET64(31, 0x2e9638); SET64(6, RD(0) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 128)));
rd128(c, (RW(29) + 112) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 96) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[16]);
SET32(29, RW(29) + 336); return;
MOD_F_002E9660(c); return;
}

void MOD_F_002E9660(Ctx *c) { /* func_002E9660 */
ENTER(0x2e9660);
SET32(29, RW(29) + -160);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x2e9678); SET32(4, RW(16) + 128); MOD_F_001591F0(c);
SET64(2, (s8)rd8(c, (RW(28) + -30440)));
if (RD(2) != RD(0)) { SET32(4, RW(29) + 96); goto L_002E96E0; }
wr32(c, (RW(29) + 0), RW(0));
c->f[13].u = RW(0);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 8), RW(0));
wr32(c, (RW(29) + 16), RW(2));
c->f[12].u = RW(2);
wr32(c, (RW(29) + 24), RW(0));
SET64(4, (s64)(s32)0x410000);
wr32(c, (RW(29) + 32), RW(0));
SET32(4, RW(4) + 20096);
wr32(c, (RW(29) + 40), RW(0));
c->f[14].u = c->f[13].u;
wr32(c, (RW(29) + 48), RW(0));
c->f[15].u = c->f[13].u;
c->f[16].u = c->f[13].u;
wr32(c, (RW(29) + 56), RW(2));
c->f[17].u = c->f[12].u;
c->f[18].u = c->f[13].u;
SET64(31, 0x2e96d4); c->f[19].u = c->f[13].u; MOD_F_002ABE10(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -30440), (u8)RW(2));
SET32(4, RW(29) + 96);
L_002E96E0:;
SET64(31, 0x2e96e8);  MOD_F_002ABDC0(c);
SET64(8, (s64)(s32)0x410000);
SET32(5, RW(29) + 96);
SET32(8, RW(8) + 20096);
SET32(4, RW(16) + 128);
rd128(c, (RW(8) + 0) & ~15u, &c->r[7]);
rd128(c, (RW(8) + 16) & ~15u, &c->r[3]);
rd128(c, (RW(8) + 32) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[7]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 128) & ~15u, &c->r[2]);
rd128(c, (RW(8) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 144) & ~15u, &c->r[2]);
SET64(25, (s32)rd32(c, (RW(16) + 404)));
SET64(25, (s32)rd32(c, (RW(25) + 176)));
{ u32 t = RW(25); SET64(31, 0x2e9728); SET64(6, RD(0) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[16]);
SET32(29, RW(29) + 160); return;
MOD_F_002E9740(c); return;
}

void MOD_F_002E9740(Ctx *c) { /* func_002E9740 */
ENTER(0x2e9740);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x2e9758); SET32(4, RW(16) + 128); MOD_F_00158D30(c);
SET32(3, RW(0) + 1);
wr8(c, (RW(16) + 2240), (u8)RW(3));
wr8(c, (RW(16) + 2241), (u8)RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002E9780(c); return;
}

void MOD_F_002E9780(Ctx *c) { /* func_002E9780 */
ENTER(0x2e9780);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x2e9798); SET32(4, RW(16) + 128); MOD_F_00158F90(c);
SET32(3, RW(0) + 1);
wr8(c, (RW(16) + 2240), (u8)RW(3));
wr8(c, (RW(16) + 2241), (u8)RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002E97C0(c); return;
}

void MOD_F_002E97C0(Ctx *c) { /* func_002E97C0 */
ENTER(0x2e97c0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x2e97dc); SET64(16, RD(5) + RD(0)); MOD_F_00306170(c);
SET64(4, RD(17) + RD(0));
SET64(6, RD(16) + RD(0));
SET64(31, 0x2e97ec); SET64(5, RD(2) + RD(0)); MOD_F_002E9840(c);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002E9800(Ctx *c) { /* func_002E9800 */
ENTER(0x2e9800);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x2e981c); SET64(16, RD(5) + RD(0)); MOD_F_00306390(c);
SET64(4, RD(17) + RD(0));
SET64(6, RD(16) + RD(0));
SET64(31, 0x2e982c); SET64(5, RD(2) + RD(0)); MOD_F_002E9840(c);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002E9840(Ctx *c) { /* func_002E9840 */
ENTER(0x2e9840);
SET32(29, RW(29) + -128);
SET64(1, RD(0) | 0x8710);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(5, RW(19) + 48);
SET64(16, RD(4) + RD(0));
SET32(17, RW(16) + RW(1));
SET64(25, (s32)rd32(c, (RW(17) + 32)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x2e9880); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET32(4, RW(16) + 128);
SET64(31, 0x2e988c); SET32(5, RW(0) + 3); MOD_F_00158830(c);
rd128(c, (RW(2) + 112) & ~15u, &c->r[2]);
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 96), RW(0));
c->f[5].u = rd32(c, (RW(18) + 8));
wr32(c, (RW(29) + 100), RW(0));
c->f[3].u = rd32(c, (RW(18) + 4));
wr32(c, (RW(29) + 104), RW(0));
c->f[0].u = rd32(c, (RW(18) + 0));
wr32(c, (RW(29) + 108), RW(3));
SET32(4, RW(29) + 112);
wr128(c, (RW(29) + 96) & ~15u, &c->r[2]);
c->f[4].u = rd32(c, (RW(29) + 104));
wr32(c, (RW(29) + 124), RW(3));
c->f[2].u = rd32(c, (RW(29) + 100));
c->f[1].u = rd32(c, (RW(29) + 96));
c->f[4].f = fpu(F(4) - F(5));
c->f[2].f = fpu(F(2) - F(3));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 120), c->f[4].u);
wr32(c, (RW(29) + 116), c->f[2].u);
SET64(31, 0x2e98e4); wr32(c, (RW(29) + 112), c->f[0].u); MOD_F_002AD0A0(c);
rd128(c, (RW(29) + 112) & ~15u, &c->r[2]);
SET64(1, RD(0) | 0x86e0);
SET32(4, RW(16) + RW(1));
wr128(c, (RW(17) + 48) & ~15u, &c->r[2]);
SET64(25, (s32)rd32(c, (RW(4) + 32)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x2e9904); SET64(5, RD(19) + RD(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 404)));
SET32(4, RW(16) + 128);
SET64(25, (s32)rd32(c, (RW(25) + 144)));
{ u32 t = RW(25); SET64(31, 0x2e9918); SET64(5, RD(17) + RD(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 404)));
SET64(1, RD(0) | 0x86e0);
SET32(4, RW(16) + 128);
SET64(25, (s32)rd32(c, (RW(25) + 144)));
{ u32 t = RW(25); SET64(31, 0x2e9930); SET32(5, RW(16) + RW(1)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 404)));
SET64(1, RD(0) | 0x86e0);
SET32(4, RW(16) + 128);
SET64(25, (s32)rd32(c, (RW(25) + 140)));
{ u32 t = RW(25); SET64(31, 0x2e9948); SET32(5, RW(16) + RW(1)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 404)));
SET32(4, RW(16) + 128);
SET64(25, (s32)rd32(c, (RW(25) + 140)));
{ u32 t = RW(25); SET64(31, 0x2e995c); SET64(5, RD(17) + RD(0)); rt_call(c, t); }
SET64(31, 0x2e9964); SET32(4, RW(16) + 160); MOD_F_002A5350(c);
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 80), RW(0));
wr32(c, (RW(29) + 92), RW(3));
wr32(c, (RW(29) + 84), RW(0));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(29) + 88), RW(0));
SET32(3, RW(16) + RW(3));
rd128(c, (RW(29) + 80) & ~15u, &c->r[4]);
wr128(c, (RW(3) + -30880) & ~15u, &c->r[4]);
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
MOD_F_002E99B0(c); return;
}

void MOD_F_002E99B0(Ctx *c) { /* func_002E99B0 */
ENTER(0x2e99b0);
SET32(29, RW(29) + -128);
SET64(2, (s64)(s32)0x4b0000);
wr64(c, (RW(29) + 64), RD(31));
SET64(1, RD(0) | 0x86e0);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
rd128(c, (RW(2) + 27120) & ~15u, &c->r[3]);
SET64(16, RD(4) + RD(0));
SET32(4, RW(16) + RW(1));
SET64(1, RD(0) | 0x8750);
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(16) + RW(2));
wr128(c, (RW(2) + -30896) & ~15u, &c->r[3]);
SET64(25, (s32)rd32(c, (RW(4) + 32)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x2e9a00); SET32(5, RW(16) + RW(1)); rt_call(c, t); }
SET64(19, RD(17) & 0xff);
SET64(1, RD(0) | 0x8710);
SET32(17, RW(16) + RW(1));
SET64(18, (s64)(s32)0x4b0000);
SET64(25, (s32)rd32(c, (RW(17) + 32)));
SET32(18, RW(18) + 27168);
SET64(5, RD(18) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x2e9a28); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(31, 0x2e9a30); SET64(4, RD(16) + RD(0)); MOD_F_002EBFB0(c);
SET64(2, rd16(c, (RW(2) + 44)));
if (RD(2) == RD(0)) { rd128(c, (RW(18) + 48) & ~15u, &c->r[2]); goto L_002E9A48; }
if (RD(19) != RD(0)) { c->f[2].u = rd32(c, (RW(18) + 56)); goto L_002E9A50; }
rd128(c, (RW(18) + 48) & ~15u, &c->r[2]);
L_002E9A48:;
wr128(c, (RW(17) + 48) & ~15u, &c->r[2]); goto L_002E9A78;
L_002E9A50:;
SET64(2, (s64)(s32)0x3f800000);
c->f[1].u = rd32(c, (RW(18) + 52));
wr32(c, (RW(29) + 108), RW(2));
c->f[0].u = rd32(c, (RW(18) + 48));
c->f[2].u = c->f[2].u ^ 0x80000000u;
wr32(c, (RW(29) + 100), c->f[1].u);
wr32(c, (RW(29) + 96), c->f[0].u);
wr32(c, (RW(29) + 104), c->f[2].u);
rd128(c, (RW(29) + 96) & ~15u, &c->r[2]);
wr128(c, (RW(17) + 48) & ~15u, &c->r[2]);
L_002E9A78:;
SET64(25, (s32)rd32(c, (RW(16) + 404)));
SET64(1, RD(0) | 0x8710);
SET32(4, RW(16) + 128);
SET64(25, (s32)rd32(c, (RW(25) + 144)));
{ u32 t = RW(25); SET64(31, 0x2e9a90); SET32(5, RW(16) + RW(1)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 404)));
SET64(1, RD(0) | 0x86e0);
SET32(4, RW(16) + 128);
SET64(25, (s32)rd32(c, (RW(25) + 144)));
{ u32 t = RW(25); SET64(31, 0x2e9aa8); SET32(5, RW(16) + RW(1)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 404)));
SET64(1, RD(0) | 0x86e0);
SET32(4, RW(16) + 128);
SET64(25, (s32)rd32(c, (RW(25) + 140)));
{ u32 t = RW(25); SET64(31, 0x2e9ac0); SET32(5, RW(16) + RW(1)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 404)));
SET64(1, RD(0) | 0x8710);
SET32(4, RW(16) + 128);
SET64(25, (s32)rd32(c, (RW(25) + 140)));
{ u32 t = RW(25); SET64(31, 0x2e9ad8); SET32(5, RW(16) + RW(1)); rt_call(c, t); }
SET64(31, 0x2e9ae0); SET32(4, RW(16) + 160); MOD_F_002A5350(c);
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 80), RW(0));
wr32(c, (RW(29) + 92), RW(3));
wr32(c, (RW(29) + 84), RW(0));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(29) + 88), RW(0));
SET32(3, RW(16) + RW(3));
rd128(c, (RW(29) + 80) & ~15u, &c->r[4]);
wr128(c, (RW(3) + -30880) & ~15u, &c->r[4]);
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
}

void MOD_F_002E9B20(Ctx *c) { /* func_002E9B20 */
ENTER(0x2e9b20);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(28) + -30004)));
SET64(2, (s32)rd32(c, (RW(2) + 680)));
{ int t = RD(2) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_002E9BC0; }
SET64(5, rd16(c, (RW(2) + 464)));
SET64(1, RD(0) | 0x8710);
SET32(17, RW(16) + RW(1));
SET64(25, (s32)rd32(c, (RW(17) + 32)));
SET64(4, RD(17) + RD(0));
SET32(3, RW(5) << 2);
SET64(2, (s64)(s32)0x4b0000);
SET32(3, RW(3) + RW(5));
SET32(2, RW(2) + 21840);
SET32(3, RW(3) << 1);
SET64(25, (s32)rd32(c, (RW(25) + 16)));
SET32(3, RW(3) + RW(5));
SET32(3, RW(3) << 4);
SET32(19, RW(2) + RW(3));
SET32(18, RW(19) + 48);
{ u32 t = RW(25); SET64(31, 0x2e9b8c); SET64(5, RD(18) + RD(0)); rt_call(c, t); }
rd128(c, (RW(18) + 48) & ~15u, &c->r[3]);
SET64(2, (s64)(s32)0x10000);
SET64(1, RD(0) | 0x86e0);
SET32(2, RW(16) + RW(2));
SET32(4, RW(16) + RW(1));
wr128(c, (RW(17) + 48) & ~15u, &c->r[3]);
SET64(1, RD(0) | 0x8750);
rd128(c, (RW(19) + 0) & ~15u, &c->r[3]);
wr128(c, (RW(2) + -30896) & ~15u, &c->r[3]);
SET64(25, (s32)rd32(c, (RW(4) + 32)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x2e9bc0); SET32(5, RW(16) + RW(1)); rt_call(c, t); }
L_002E9BC0:;
SET64(25, (s32)rd32(c, (RW(16) + 404)));
SET64(1, RD(0) | 0x8710);
SET32(4, RW(16) + 128);
SET64(25, (s32)rd32(c, (RW(25) + 144)));
{ u32 t = RW(25); SET64(31, 0x2e9bd8); SET32(5, RW(16) + RW(1)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 404)));
SET64(1, RD(0) | 0x86e0);
SET32(4, RW(16) + 128);
SET64(25, (s32)rd32(c, (RW(25) + 144)));
{ u32 t = RW(25); SET64(31, 0x2e9bf0); SET32(5, RW(16) + RW(1)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 404)));
SET64(1, RD(0) | 0x86e0);
SET32(4, RW(16) + 128);
SET64(25, (s32)rd32(c, (RW(25) + 140)));
{ u32 t = RW(25); SET64(31, 0x2e9c08); SET32(5, RW(16) + RW(1)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 404)));
SET64(1, RD(0) | 0x8710);
SET32(4, RW(16) + 128);
SET64(25, (s32)rd32(c, (RW(25) + 140)));
{ u32 t = RW(25); SET64(31, 0x2e9c20); SET32(5, RW(16) + RW(1)); rt_call(c, t); }
SET64(31, 0x2e9c28); SET32(4, RW(16) + 160); MOD_F_002A5350(c);
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 80), RW(0));
wr32(c, (RW(29) + 92), RW(3));
wr32(c, (RW(29) + 84), RW(0));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(29) + 88), RW(0));
SET32(3, RW(16) + RW(3));
rd128(c, (RW(29) + 80) & ~15u, &c->r[4]);
wr128(c, (RW(3) + -30880) & ~15u, &c->r[4]);
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_002E9C70(c); return;
}

void MOD_F_002E9C70(Ctx *c) { /* func_002E9C70 */
ENTER(0x2e9c70);
SET32(29, RW(29) + -32);
SET64(1, RD(0) | 0x86e0);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(25, (s32)rd32(c, (RW(16) + 404)));
SET32(4, RW(16) + 128);
SET64(25, (s32)rd32(c, (RW(25) + 140)));
{ u32 t = RW(25); SET64(31, 0x2e9c98); SET32(5, RW(16) + RW(1)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 404)));
SET64(1, RD(0) | 0x8710);
SET32(4, RW(16) + 128);
SET64(25, (s32)rd32(c, (RW(25) + 140)));
{ u32 t = RW(25); SET64(31, 0x2e9cb0); SET32(5, RW(16) + RW(1)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_002E9CC0(Ctx *c) { /* func_002E9CC0 */
ENTER(0x2e9cc0);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 16), RD(31));
{ int t = RD(5) != RD(0); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); if (t) goto L_002E9CDC; }
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(4) + RW(3));
SET64(5, (s32)rd32(c, (RW(3) + -30852)));
L_002E9CDC:;
if (RD(5) == RD(0)) { SET64(31, rd64(c, (RW(29) + 16))); goto L_002E9D6C; }
SET64(3, (s64)(s32)0x3f800000);
SET64(2, (s64)(s32)0xbf800000);
wr32(c, (RW(29) + 80), RW(0));
SET32(6, RW(29) + 32);
wr32(c, (RW(29) + 84), RW(2));
SET32(7, RW(29) + 80);
wr32(c, (RW(29) + 88), RW(0));
wr32(c, (RW(29) + 92), RW(3));
SET64(2, (s32)rd32(c, (RW(5) + 44)));
SET64(16, (s32)rd32(c, (RW(4) + 44)));
wr32(c, (RW(29) + 64), RW(0));
c->f[1].u = rd32(c, (RW(2) + 56));
wr32(c, (RW(29) + 68), RW(0));
c->f[0].u = rd32(c, (RW(2) + 48));
wr32(c, (RW(29) + 72), RW(0));
wr32(c, (RW(29) + 76), RW(3));
SET32(5, RW(29) + 48);
SET64(4, RD(16) + RD(0));
rd128(c, (RW(16) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 32), c->f[0].u);
wr32(c, (RW(29) + 40), c->f[1].u);
wr32(c, (RW(29) + 44), RW(3));
c->f[1].u = rd32(c, (RW(29) + 64));
wr32(c, (RW(29) + 60), RW(3));
c->f[0].u = rd32(c, (RW(29) + 72));
wr32(c, (RW(29) + 36), RW(0));
wr32(c, (RW(29) + 52), RW(0));
wr32(c, (RW(29) + 48), c->f[1].u);
SET64(31, 0x2e9d60); wr32(c, (RW(29) + 56), c->f[0].u); MOD_F_00147A40(c);
c->f[0].u = rd32(c, (RW(29) + 68));
wr32(c, (RW(16) + 52), c->f[0].u);
SET64(31, rd64(c, (RW(29) + 16)));
L_002E9D6C:;
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_002E9D80(c); return;
}

void MOD_F_002E9D80(Ctx *c) { /* func_002E9D80 */
ENTER(0x2e9d80);
SET32(29, RW(29) + -64);
SET64(2, (s64)(s32)0x10000);
wr64(c, (RW(29) + 48), RD(31));
SET32(2, RW(4) + RW(2));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, rd8(c, (RW(2) + -31051)));
{ int t = RD(2) == RD(0); SET64(17, RD(4) + RD(0)); if (t) goto L_002E9DB0; }
SET64(2, RD(0) + RD(0)); goto L_002E9EA4;
L_002E9DB0:;
SET32(4, RW(17) + 128);
SET64(16, RD(0) + (s64)1);
SET64(31, 0x2e9dc0); SET64(18, RD(0) + RD(0)); MOD_F_001E77C0(c);
if (RD(2) == RD(0)) { SET64(2, (s64)(s32)0x10000); goto L_002E9DD4; }
SET32(2, RW(18) + 1);
SET64(18, RD(2) & 0xffff);
SET64(2, (s64)(s32)0x10000);
L_002E9DD4:;
SET32(2, RW(17) + RW(2));
SET64(4, (s32)rd32(c, (RW(2) + -30864)));
if (RD(4) == RD(0)) { SET64(2, (s64)(s32)0x10000); goto L_002E9E00; }
SET64(31, 0x2e9dec);  MOD_F_001B5E90(c);
{ int t = RD(2) == RD(0);  if (t) goto L_002E9DFC; }
SET32(2, RW(18) + 1);
SET64(18, RD(2) & 0xffff);
L_002E9DFC:;
SET64(2, (s64)(s32)0x10000);
L_002E9E00:;
SET32(2, RW(17) + RW(2));
SET64(4, (s32)rd32(c, (RW(2) + -30860)));
if (RD(4) == RD(0)) { SET64(2, RD(18) & 0xffff); goto L_002E9E2C; }
SET64(31, 0x2e9e18);  MOD_F_001B5E90(c);
{ int t = RD(2) == RD(0);  if (t) goto L_002E9E28; }
SET32(2, RW(18) + 1);
SET64(18, RD(2) & 0xffff);
L_002E9E28:;
SET64(2, RD(18) & 0xffff);
L_002E9E2C:;
if (RD(2) != RD(0)) { SET64(2, RD(16) + RD(0)); goto L_002E9EA4; }
SET64(5, (s32)rd32(c, (RW(17) + 1876)));
SET32(4, RW(17) + 128);
SET64(6, RD(17) + RD(0));
SET64(31, 0x2e9e48); SET64(16, RD(0) + RD(0)); MOD_F_001E6310(c);
SET64(4, (s32)rd32(c, (RW(17) + 4144)));
if (RD(4) == RD(0)) { SET64(5, (s32)rd32(c, (RW(17) + 1144))); goto L_002E9E60; }
SET64(31, 0x2e9e5c); SET64(5, RD(17) + RD(0)); MOD_F_001E8500(c);
SET64(5, (s32)rd32(c, (RW(17) + 1144)));
L_002E9E60:;
SET64(1, RD(0) | 0x86a0);
SET64(31, 0x2e9e6c); SET32(4, RW(17) + RW(1)); MOD_F_002FA2D0(c);
SET64(3, (s64)(s32)0x10000);
SET64(2, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
SET32(4, RW(0) + 1);
wr16(c, (RW(3) + -30828), (u16)RW(0));
SET32(2, RW(17) + RW(2));
wr8(c, (RW(2) + -30826), (u8)RW(4));
SET64(31, 0x2e9e90); SET64(4, RD(17) + RD(0)); MOD_F_002E9040(c);
SET64(2, (s64)(s32)0x10000);
SET32(3, RW(0) + 1);
SET32(2, RW(17) + RW(2));
wr8(c, (RW(2) + -31051), (u8)RW(3));
SET64(2, RD(16) + RD(0));
L_002E9EA4:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002E9EC0(c); return;
}

void MOD_F_002E9EC0(Ctx *c) { /* func_002E9EC0 */
ENTER(0x2e9ec0);
SET64(3, (s64)(s32)0x3dcc0000);
SET64(5, RD(3) | 0xcccd);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(4) + RW(3));
wr32(c, (RW(3) + -30440), RW(5)); return;
MOD_F_002E9EE0(c); return;
}

void MOD_F_002E9EE0(Ctx *c) { /* func_002E9EE0 */
ENTER(0x2e9ee0);
SET32(29, RW(29) + -80);
SET64(3, (s64)(s32)0x10000);
SET64(2, RD(3) + RD(0));
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(3, RW(4) + RW(3));
wr8(c, (RW(3) + -30848), (u8)RW(0));
SET32(2, RW(4) + RW(2));
wr8(c, (RW(2) + -30847), (u8)RW(0));
SET64(3, (s64)(s32)0x10000);
SET64(2, (s64)(s32)0x10000);
SET32(5, RW(0) + -1);
SET32(3, RW(4) + RW(3));
SET32(2, RW(4) + RW(2));
wr16(c, (RW(3) + -30828), (u16)RW(5));
SET64(16, RD(4) + RD(0));
wr8(c, (RW(2) + -30408), (u8)RW(0));
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(4) + RW(3));
SET64(2, (s64)(s32)0x10000);
wr8(c, (RW(3) + -30368), (u8)RW(0));
SET32(2, RW(4) + RW(2));
wr8(c, (RW(2) + -30544), (u8)RW(0));
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(4) + RW(3));
SET64(2, (s64)(s32)0x10000);
wr8(c, (RW(3) + -30543), (u8)RW(0));
SET32(2, RW(4) + RW(2));
wr8(c, (RW(2) + -30542), (u8)RW(0));
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(4) + RW(3));
SET64(2, (s64)(s32)0x10000);
wr8(c, (RW(3) + -30528), (u8)RW(0));
SET32(2, RW(4) + RW(2));
wr8(c, (RW(2) + -30527), (u8)RW(0));
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(4) + RW(3));
SET64(2, (s64)(s32)0x10000);
wr8(c, (RW(3) + -30526), (u8)RW(0));
SET32(2, RW(4) + RW(2));
wr8(c, (RW(2) + -30525), (u8)RW(0));
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(4) + RW(3));
SET64(2, (s64)(s32)0x10000);
wr8(c, (RW(3) + -30524), (u8)RW(0));
SET32(2, RW(4) + RW(2));
wr8(c, (RW(2) + -30523), (u8)RW(0));
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(4) + RW(2));
SET64(4, RD(0) + RD(0));
wr8(c, (RW(2) + -30522), (u8)RW(0));
L_002E9FAC:;
SET64(3, RD(4) & 0xffff);
SET32(2, RW(4) + 7);
SET32(3, RW(16) + RW(3));
SET64(1, RD(0) | 0x88c7);
SET32(3, RW(3) + RW(1));
SET64(4, RD(2) & 0xffff);
wr8(c, (RW(3) + 0), (u8)RW(0));
SET64(2, RSD(4) < (s64)14);
wr8(c, (RW(3) + 1), (u8)RW(0));
wr8(c, (RW(3) + 2), (u8)RW(0));
wr8(c, (RW(3) + 3), (u8)RW(0));
wr8(c, (RW(3) + 4), (u8)RW(0));
wr8(c, (RW(3) + 5), (u8)RW(0));
{ int t = RD(2) != RD(0); wr8(c, (RW(3) + 6), (u8)RW(0)); if (t) { POLL(); goto L_002E9FAC; } }
SET64(2, (s64)(s32)0x10000);
SET64(3, (s64)(s32)0x3f800000);
SET32(4, RW(0) + 255);
SET32(2, RW(16) + RW(2));
wr8(c, (RW(2) + -30507), (u8)RW(4));
SET64(6, (s64)(s32)0x10000);
wr32(c, (RW(29) + 76), RW(3));
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(16) + RW(2));
wr32(c, (RW(29) + 64), RW(0));
wr8(c, (RW(2) + -30506), (u8)RW(4));
SET64(3, (s64)(s32)0x10000);
SET64(2, (s64)(s32)0x10000);
wr32(c, (RW(29) + 68), RW(0));
wr32(c, (RW(29) + 72), RW(0));
SET32(6, RW(16) + RW(6));
rd128(c, (RW(29) + 64) & ~15u, &c->r[7]);
SET32(3, RW(16) + RW(3));
SET32(5, RW(0) + 1);
SET32(2, RW(16) + RW(2));
SET32(4, RW(16) + 128);
wr128(c, (RW(6) + -30496) & ~15u, &c->r[7]);
wr16(c, (RW(3) + -30480), (u16)RW(0));
SET64(31, 0x2ea04c); wr8(c, (RW(2) + -30448), (u8)RW(5)); MOD_F_00316E90(c);
SET64(31, 0x2ea054); SET32(4, RW(16) + 128); MOD_F_00316AC0(c);
SET64(31, 0x2ea05c); SET32(4, RW(16) + 128); MOD_F_003167F0(c);
SET64(31, 0x2ea064); SET32(4, RW(16) + 128); MOD_F_003167F0(c);
SET64(31, 0x2ea06c); SET32(4, RW(16) + 128); MOD_F_00316730(c);
SET64(2, (s32)rd32(c, (RW(28) + -30004)));
if (RD(2) == RD(0)) { SET64(2, (s64)(s32)0x10000); goto L_002EA0B4; }
SET64(4, (s32)rd32(c, (RW(2) + 680)));
SET64(3, (s64)(s32)0x4b0000);
SET32(3, RW(3) + 16144);
SET64(5, rd16(c, (RW(4) + 464)));
SET64(2, (s32)rd32(c, (RW(16) + 44)));
SET32(4, RW(5) << 1);
SET32(4, RW(4) + RW(5));
SET32(4, RW(4) << 2);
SET32(3, RW(3) + RW(4));
SET64(3, (s16)rd16(c, (RW(3) + 6)));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
wr32(c, (RW(2) + 52), c->f[0].u);
SET64(2, (s64)(s32)0x10000);
L_002EA0B4:;
SET32(4, RW(0) + -1);
SET64(3, RD(2) + RD(0));
SET32(2, RW(16) + RW(2));
SET32(3, RW(16) + RW(3));
wr32(c, (RW(2) + -30280), RW(0));
SET64(2, (s64)(s32)0x10000);
wr32(c, (RW(3) + -30276), RW(0));
SET32(2, RW(16) + RW(2));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(2) + -30272), RW(0));
SET64(2, RD(3) + RD(0));
SET32(3, RW(16) + RW(3));
SET32(2, RW(16) + RW(2));
wr16(c, (RW(3) + -30856), (u16)RW(4));
SET32(4, RW(16) + 128);
SET64(31, 0x2ea0f8); wr16(c, (RW(2) + -30288), (u16)RW(0)); MOD_F_001E4EA0(c);
SET64(3, (s64)(s32)0x10000);
SET64(2, (s64)(s32)0x10000);
SET32(3, RW(16) + RW(3));
SET32(4, RW(0) + 1);
wr16(c, (RW(3) + -30828), (u16)RW(0));
SET32(2, RW(16) + RW(2));
wr8(c, (RW(2) + -30826), (u8)RW(4));
SET64(31, 0x2ea11c); SET64(4, RD(16) + RD(0)); MOD_F_002E9040(c);
SET64(5, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x10000);
wr32(c, (RW(29) + 48), RW(0));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(29) + 52), RW(0));
SET32(4, RW(16) + RW(4));
wr32(c, (RW(29) + 56), RW(0));
SET32(3, RW(16) + RW(3));
wr32(c, (RW(29) + 60), RW(5));
rd128(c, (RW(29) + 48) & ~15u, &c->r[6]);
wr32(c, (RW(29) + 44), RW(5));
wr32(c, (RW(29) + 32), RW(0));
wr32(c, (RW(29) + 36), RW(0));
wr32(c, (RW(29) + 40), RW(0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[5]);
wr128(c, (RW(4) + -30192) & ~15u, &c->r[6]);
wr128(c, (RW(3) + -30176) & ~15u, &c->r[5]);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
}

void MOD_F_002EA170(Ctx *c) { /* func_002EA170 */
ENTER(0x2ea170);
SET32(29, RW(29) + -208);
SET64(3, (s64)(s32)0x10000);
wr64(c, (RW(29) + 16), RD(31));
SET64(2, (s64)(s32)0x10000);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(5, RW(0) + 1);
SET32(3, RW(4) + RW(3));
SET32(2, RW(4) + RW(2));
wr8(c, (RW(3) + -31052), (u8)RW(5));
SET64(16, RD(4) + RD(0));
wr8(c, (RW(2) + -31051), (u8)RW(0));
SET64(31, 0x2ea1a4); SET64(4, (s32)rd32(c, (RW(4) + 44))); MOD_F_002ABDC0(c);
SET64(2, (s64)(s32)0x3f190000);
SET64(7, (s64)(s32)0x3f800000);
SET64(2, RD(2) | 0x999a);
SET64(4, (s64)(s32)0x10000);
wr32(c, (RW(29) + 204), RW(7));
SET64(5, (s64)(s32)0x10000);
wr32(c, (RW(29) + 192), RW(2));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(29) + 196), RW(2));
SET32(4, RW(16) + RW(4));
wr32(c, (RW(29) + 200), RW(2));
SET32(5, RW(16) + RW(5));
SET64(2, RD(3) + RD(0));
rd128(c, (RW(29) + 192) & ~15u, &c->r[6]);
SET32(3, RW(16) + RW(3));
SET32(2, RW(16) + RW(2));
wr128(c, (RW(4) + -30896) & ~15u, &c->r[6]);
c->f[2].u = rd32(c, (RW(5) + -30888));
SET32(4, RW(29) + 144);
c->f[1].u = rd32(c, (RW(3) + -30892));
c->f[0].u = rd32(c, (RW(2) + -30896));
SET32(5, RW(29) + 48);
wr32(c, (RW(29) + 48), c->f[0].u);
wr32(c, (RW(29) + 60), RW(7));
wr32(c, (RW(29) + 52), c->f[1].u);
SET64(31, 0x2ea210); wr32(c, (RW(29) + 56), c->f[2].u); MOD_F_002B2D90(c);
SET64(7, (s64)(s32)0x4d0000);
rd128(c, (RW(29) + 144) & ~15u, &c->r[4]);
SET32(7, RW(7) + -22656);
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(29) + 176), RW(7));
SET32(3, RW(16) + RW(3));
wr128(c, (RW(3) + -31008) & ~15u, &c->r[4]);
SET64(2, (s64)(s32)0x10000);
SET64(6, (s32)rd32(c, (RW(29) + 160)));
SET32(2, RW(16) + RW(2));
SET64(1, RD(0) | 0x86f4);
SET32(4, RW(29) + 144);
SET32(3, RW(16) + RW(1));
SET64(5, RD(0) + RD(0));
wr32(c, (RW(2) + -30992), RW(6));
c->f[2].u = rd32(c, (RW(29) + 164));
c->f[1].u = rd32(c, (RW(29) + 168));
c->f[0].u = rd32(c, (RW(29) + 172));
wr32(c, (RW(3) + 0), c->f[2].u);
wr32(c, (RW(3) + 4), c->f[1].u);
wr32(c, (RW(3) + 8), c->f[0].u);
SET64(31, 0x2ea26c); wr32(c, (RW(29) + 176), RW(7)); MOD_F_002B2D30(c);
SET64(2, (s64)(s32)0x3f330000);
SET64(3, (s64)(s32)0x3f800000);
SET64(2, RD(2) | 0x3333);
wr32(c, (RW(29) + 132), RW(3));
wr32(c, (RW(29) + 140), RW(3));
SET32(4, RW(29) + 64);
wr32(c, (RW(29) + 32), RW(2));
SET32(5, RW(29) + 32);
wr32(c, (RW(29) + 36), RW(2));
SET32(6, RW(29) + 128);
wr32(c, (RW(29) + 40), RW(2));
wr32(c, (RW(29) + 128), RW(0));
wr32(c, (RW(29) + 136), RW(0));
SET64(31, 0x2ea2a8); wr32(c, (RW(29) + 44), RW(0)); MOD_F_002B2CD0(c);
SET64(6, (s64)(s32)0x4d0000);
rd128(c, (RW(29) + 64) & ~15u, &c->r[2]);
SET32(6, RW(6) + -22720);
SET64(1, RD(0) | 0x8710);
SET32(3, RW(16) + RW(1));
wr32(c, (RW(29) + 96), RW(6));
wr128(c, (RW(3) + 0) & ~15u, &c->r[2]);
SET32(4, RW(29) + 64);
SET64(2, (s32)rd32(c, (RW(29) + 80)));
SET64(5, RD(0) + RD(0));
wr32(c, (RW(3) + 16), RW(2));
c->f[2].u = rd32(c, (RW(29) + 84));
c->f[1].u = rd32(c, (RW(29) + 88));
c->f[0].u = rd32(c, (RW(29) + 92));
wr32(c, (RW(3) + 20), c->f[2].u);
wr32(c, (RW(3) + 24), c->f[1].u);
wr32(c, (RW(3) + 28), c->f[0].u);
rd128(c, (RW(29) + 112) & ~15u, &c->r[2]);
wr128(c, (RW(3) + 48) & ~15u, &c->r[2]);
SET64(31, 0x2ea2fc); wr32(c, (RW(29) + 96), RW(6)); MOD_F_002B2C70(c);
SET64(31, 0x2ea304); SET64(4, RD(16) + RD(0)); MOD_F_002E3F00(c);
SET64(3, (s64)(s32)0x10000);
SET64(2, RD(3) + RD(0));
SET32(3, RW(16) + RW(3));
SET32(2, RW(16) + RW(2));
wr32(c, (RW(3) + -30852), RW(0));
wr32(c, (RW(2) + -30268), RW(0));
SET64(31, 0x2ea324); SET64(4, (s32)rd32(c, (RW(16) + 44))); MOD_F_002ABDC0(c);
SET64(31, 0x2ea32c); SET64(4, RD(16) + RD(0)); MOD_F_002E9EE0(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 208); return;
MOD_F_002EA340(c); return;
}

void MOD_F_002EA340(Ctx *c) { /* func_002EA340 */
ENTER(0x2ea340);
SET32(29, RW(29) + -32);
SET32(6, RW(0) + 1);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr8(c, (RW(4) + 1058), (u8)RW(6));
SET64(16, RD(4) + RD(0));
wr8(c, (RW(4) + 1059), (u8)RW(6));
SET64(31, 0x2ea364); SET32(4, RW(16) + 128); MOD_F_003173F0(c);
SET64(31, 0x2ea36c); SET64(4, RD(16) + RD(0)); MOD_F_002EA170(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002EA380(c); return;
}

void MOD_F_002EA380(Ctx *c) { /* func_002EA380 */
ENTER(0x2ea380);
SET32(29, RW(29) + -32);
SET64(2, (s64)(s32)0x10000);
wr64(c, (RW(29) + 16), RD(31));
SET32(2, RW(4) + RW(2));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(2) + -30864)));
if (RD(4) == RD(0)) { SET64(3, (s64)(s32)0x10000); goto L_002EA3B8; }
SET64(25, (s32)rd32(c, (RW(4) + 68)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2ea3b4); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(3, (s64)(s32)0x10000);
L_002EA3B8:;
SET64(2, RD(3) + RD(0));
SET32(3, RW(16) + RW(3));
SET32(2, RW(16) + RW(2));
wr32(c, (RW(3) + -30864), RW(0));
SET64(4, (s32)rd32(c, (RW(2) + -30860)));
if (RD(4) == RD(0)) { SET64(2, (s64)(s32)0x10000); goto L_002EA3E8; }
SET64(25, (s32)rd32(c, (RW(4) + 68)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2ea3e4); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(2, (s64)(s32)0x10000);
L_002EA3E8:;
SET64(1, RD(0) | 0x86a0);
SET64(3, RD(2) + RD(0));
SET32(4, RW(16) + RW(1));
SET32(2, RW(16) + RW(2));
SET32(3, RW(16) + RW(3));
wr32(c, (RW(2) + -30860), RW(0));
SET64(2, (s64)(s32)0x10000);
wr8(c, (RW(3) + -31052), (u8)RW(0));
SET32(2, RW(16) + RW(2));
SET64(31, 0x2ea414); wr8(c, (RW(2) + -31051), (u8)RW(0)); MOD_F_002FA2C0(c);
SET64(25, (s32)rd32(c, (RW(16) + 404)));
SET64(1, RD(0) | 0x8710);
SET32(4, RW(16) + 128);
SET64(25, (s32)rd32(c, (RW(25) + 144)));
{ u32 t = RW(25); SET64(31, 0x2ea42c); SET32(5, RW(16) + RW(1)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 404)));
SET64(1, RD(0) | 0x86e0);
SET32(4, RW(16) + 128);
SET64(25, (s32)rd32(c, (RW(25) + 144)));
{ u32 t = RW(25); SET64(31, 0x2ea444); SET32(5, RW(16) + RW(1)); rt_call(c, t); }
SET64(31, 0x2ea44c); SET32(4, RW(16) + 128); MOD_F_001E7B10(c);
SET64(31, 0x2ea454); SET32(4, RW(16) + 128); MOD_F_001E6260(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002EA470(c); return;
}

void MOD_F_002EA470(Ctx *c) { /* func_002EA470 */
ENTER(0x2ea470);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002EA558; }
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -13808);
SET32(2, RW(2) + -13788);
wr32(c, (RW(17) + 68), RW(3));
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 128), RW(2));
SET32(3, RW(3) + -13780);
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -13768);
wr32(c, (RW(17) + 92), RW(3));
{ int t = RD(17) == RD(0); wr32(c, (RW(17) + 108), RW(2)); if (t) goto L_002EA540; }
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -13680);
SET32(2, RW(2) + -13660);
wr32(c, (RW(17) + 68), RW(3));
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 128), RW(2));
SET32(3, RW(3) + -13652);
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -13640);
wr32(c, (RW(17) + 92), RW(3));
{ int t = RD(17) == RD(0); wr32(c, (RW(17) + 108), RW(2)); if (t) goto L_002EA540; }
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + 4944);
SET32(2, RW(2) + 4964);
wr32(c, (RW(17) + 68), RW(3));
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 128), RW(2));
SET32(3, RW(3) + 4972);
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + 4984);
wr32(c, (RW(17) + 92), RW(3));
SET64(31, 0x2ea528); wr32(c, (RW(17) + 108), RW(2)); MOD_F_001EEBC0(c);
SET32(4, RW(17) + 72);
SET64(31, 0x2ea534); SET64(5, RD(0) + RD(0)); MOD_F_00139F40(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x2ea540); SET64(5, RD(0) + RD(0)); MOD_F_001B6310(c);
L_002EA540:;
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002EA55C; }
SET64(31, 0x2ea558); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002EA558:;
SET64(2, RD(17) + RD(0));
L_002EA55C:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002EA570(Ctx *c) { /* func_002EA570 */
ENTER(0x2ea570);
SET32(29, RW(29) + -32);
SET32(5, RW(5) + 128);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x2ea58c); SET32(4, RW(16) + 128); MOD_F_001E6EE0(c);
SET64(31, 0x2ea594); SET64(4, RD(16) + RD(0)); MOD_F_002EA170(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002EA5B0(c); return;
}

void MOD_F_002EA5B0(Ctx *c) { /* func_002EA5B0 */
ENTER(0x2ea5b0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x2ea5c0);  MOD_F_002EBFB0(c);
SET64(31, 0x2ea5c8); SET64(4, RD(2) + RD(0)); MOD_F_002EB9D0(c);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ea5d4); SET64(5, RD(0) + RD(0)); MOD_F_002EBB80(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_002EA5E0(Ctx *c) { /* func_002EA5E0 */
ENTER(0x2ea5e0);
SET32(29, RW(29) + -128);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(5) + RD(0));
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
{ int t = RD(2) == RD(0); SET64(17, RD(4) + RD(0)); if (t) goto L_002EA640; }
SET64(1, RD(0) | 0x8a30);
SET32(4, RW(17) + RW(1));
SET64(1, RD(0) | 0x8a70);
wr32(c, (RW(17) + 44), RW(4));
SET32(2, RW(17) + RW(1));
wr32(c, (RW(17) + 1040), RW(4));
SET64(31, 0x2ea634); wr32(c, (RW(17) + 384), RW(2)); MOD_F_002ABDC0(c);
SET64(1, RD(0) | 0x8a70);
SET64(31, 0x2ea640); SET32(4, RW(17) + RW(1)); MOD_F_00141B80(c);
L_002EA640:;
SET64(4, RD(17) + RD(0));
SET64(31, 0x2ea64c); SET64(5, RD(0) + RD(0)); MOD_F_002EBFD0(c);
SET32(21, RW(17) + 128);
SET64(20, RD(0) + RD(0));
SET64(4, RD(21) + RD(0));
SET64(31, 0x2ea660); SET64(5, RD(0) + RD(0)); MOD_F_001E7D30(c);
SET64(2, (s64)(s32)0x4e0000);
SET64(6, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -9040);
SET64(4, (s64)(s32)0x4e0000);
wr32(c, (RW(21) + 276), RW(2));
SET64(3, (s64)(s32)0x4e0000);
SET64(5, (s32)rd32(c, (RW(21) + 256)));
SET32(6, RW(6) + -8772);
SET64(1, RD(0) | 0x8660);
SET32(4, RW(4) + -8968);
SET32(3, RW(3) + -8936);
SET32(2, RW(21) + RW(1));
wr32(c, (RW(5) + 16), RW(6));
SET32(19, RW(21) + 4048);
wr32(c, (RW(21) + 432), RW(4));
wr32(c, (RW(21) + 760), RW(3));
SET64(3, (s32)rd32(c, (RW(21) + 256)));
SET32(2, RW(2) - RW(3));
wr32(c, (RW(3) + 20), RW(2));
L_002EA6AC:;
SET64(31, 0x2ea6b4); SET64(4, RD(19) + RD(0)); MOD_F_003180B0(c);
SET32(19, RW(19) + 640);
SET32(18, RW(21) + 11088);
SET64(2, RD(19) < RD(18));
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002EA6AC; } }
L_002EA6C8:;
SET64(31, 0x2ea6d0); SET64(4, RD(18) + RD(0)); MOD_F_00317EE0(c);
SET32(18, RW(18) + 768);
SET32(4, RW(21) + 29520);
SET64(2, RD(18) < RD(4));
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002EA6C8; } }
SET64(31, 0x2ea6ec);  MOD_F_00317EE0(c);
SET64(31, 0x2ea6f4); SET32(4, RW(21) + 30288); MOD_F_00317EE0(c);
SET64(5, (s64)(s32)0x310000);
SET64(6, (s64)(s32)0x2f0000);
SET32(4, RW(21) + 31056);
SET32(5, RW(5) + 32352);
SET32(6, RW(6) + -20720);
SET32(7, RW(0) + 160);
SET64(31, 0x2ea714); SET32(8, RW(0) + 20); MOD_F_001023D0(c);
SET64(1, RD(0) | 0x85d0);
SET64(31, 0x2ea720); SET32(4, RW(21) + RW(1)); MOD_F_002EAEC0(c);
SET64(1, RD(0) | 0x86a0);
SET64(31, 0x2ea72c); SET32(4, RW(17) + RW(1)); MOD_F_002FA2F0(c);
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -13536);
SET64(7, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 12), RW(3));
SET32(2, RW(2) + -13468);
wr32(c, (RW(17) + 404), RW(2));
SET64(6, (s64)(s32)0x4e0000);
SET64(4, (s32)rd32(c, (RW(17) + 384)));
SET32(7, RW(7) + -13144);
SET64(3, (s64)(s32)0x4e0000);
SET64(5, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x10000);
SET64(1, RD(0) | 0x8a70);
wr32(c, (RW(4) + 16), RW(7));
SET32(6, RW(6) + -13396);
wr32(c, (RW(17) + 560), RW(6));
SET32(3, RW(3) + -13364);
wr32(c, (RW(17) + 888), RW(3));
SET32(5, RW(5) + -13200);
SET32(2, RW(17) + RW(2));
SET32(8, RW(17) + RW(1));
wr32(c, (RW(2) + -31056), RW(5));
SET64(4, (s64)(s32)0x10000);
SET64(9, (s32)rd32(c, (RW(17) + 384)));
SET64(3, (s64)(s32)0x10000);
SET64(1, RD(0) | 0x86c0);
SET32(4, RW(17) + RW(4));
SET32(7, RW(17) + RW(1));
SET32(3, RW(17) + RW(3));
SET32(8, RW(8) - RW(9));
SET64(1, RD(0) | 0x86e0);
wr32(c, (RW(9) + 20), RW(8));
SET32(2, RW(7) + 16);
wr8(c, (RW(4) + -31052), (u8)RW(0));
SET32(5, RW(17) + RW(1));
wr8(c, (RW(3) + -31051), (u8)RW(0));
SET64(6, (s64)(s32)0x3f800000);
wr32(c, (RW(7) + 0), RW(0));
SET64(1, RD(2) < RD(5));
wr32(c, (RW(7) + 4), RW(0));
wr32(c, (RW(7) + 8), RW(0));
{ int t = RD(1) == RD(0); wr32(c, (RW(7) + 12), RW(6)); if (t) goto L_002EA960; }
SET64(1, RD(0) | 0x86d0);
SET32(4, RW(17) + RW(1));
SET32(9, RW(5) - RW(4));
SET32(8, RW(9) + 15);
{ int t = RSD(8) >= 0; SET32(7, RSW(8) >> 4); if (t) goto L_002EA7FC; }
SET32(3, RW(8) + 15);
SET32(7, RSW(3) >> 4);
L_002EA7FC:;
SET64(1, RD(0) | 0x8660);
SET32(6, RW(7) + 1);
SET32(5, RW(17) + RW(1));
SET64(1, RSD(6) < (s64)9);
{ int t = RD(1) != RD(0);  if (t) goto L_002EA928; }
SET64(1, RD(0) | 0x86e0);
SET64(12, RD(0) + RD(0));
SET32(3, RW(17) + RW(1));
SET64(1, RD(3) < RD(4));
{ int t = RD(1) != RD(0); SET64(11, RD(0) + RD(0)); if (t) goto L_002EA858; }
SET64(4, (s64)(s32)0x80000000);
SET64(3, RD(9) & RD(4));
{ int t = RD(3) != RD(0); SET64(10, RD(0) + (s64)1); if (t) goto L_002EA84C; }
SET64(3, RD(8) & RD(4));
{ int t = RD(3) == RD(0);  if (t) goto L_002EA84C; }
SET64(10, RD(0) + RD(0));
L_002EA84C:;
{ int t = RD(10) == RD(0);  if (t) goto L_002EA858; }
SET64(11, RD(0) + (s64)1);
L_002EA858:;
{ int t = RD(11) == RD(0);  if (t) goto L_002EA88C; }
SET64(3, (s64)(s32)0x80000000);
SET64(4, RD(7) & RD(3));
{ int t = RD(4) != RD(0); SET64(8, RD(0) + (s64)1); if (t) goto L_002EA880; }
SET64(3, RD(6) & RD(3));
{ int t = RD(4) == RD(3);  if (t) goto L_002EA880; }
SET64(8, RD(0) + RD(0));
L_002EA880:;
{ int t = RD(8) == RD(0);  if (t) goto L_002EA88C; }
SET64(12, RD(0) + (s64)1);
L_002EA88C:;
{ int t = RD(12) == RD(0);  if (t) goto L_002EA928; }
SET64(4, (s64)(s32)0x3f800000);
wr32(c, (RW(2) + 0), RW(0));
L_002EA89C:;
wr32(c, (RW(2) + 4), RW(0));
wr32(c, (RW(2) + 8), RW(0));
wr32(c, (RW(2) + 12), RW(4));
wr32(c, (RW(2) + 16), RW(0));
wr32(c, (RW(2) + 20), RW(0));
wr32(c, (RW(2) + 24), RW(0));
wr32(c, (RW(2) + 28), RW(4));
wr32(c, (RW(2) + 32), RW(0));
wr32(c, (RW(2) + 36), RW(0));
wr32(c, (RW(2) + 40), RW(0));
wr32(c, (RW(2) + 44), RW(4));
wr32(c, (RW(2) + 48), RW(0));
wr32(c, (RW(2) + 52), RW(0));
wr32(c, (RW(2) + 56), RW(0));
wr32(c, (RW(2) + 60), RW(4));
wr32(c, (RW(2) + 64), RW(0));
wr32(c, (RW(2) + 68), RW(0));
wr32(c, (RW(2) + 72), RW(0));
wr32(c, (RW(2) + 76), RW(4));
wr32(c, (RW(2) + 80), RW(0));
wr32(c, (RW(2) + 84), RW(0));
wr32(c, (RW(2) + 88), RW(0));
wr32(c, (RW(2) + 92), RW(4));
wr32(c, (RW(2) + 96), RW(0));
wr32(c, (RW(2) + 100), RW(0));
wr32(c, (RW(2) + 104), RW(0));
wr32(c, (RW(2) + 108), RW(4));
wr32(c, (RW(2) + 112), RW(0));
wr32(c, (RW(2) + 116), RW(0));
wr32(c, (RW(2) + 120), RW(0));
wr32(c, (RW(2) + 124), RW(4));
SET32(2, RW(2) + 128);
SET64(3, RD(2) < RD(5));
if (RD(3) != RD(0)) { wr32(c, (RW(2) + 0), RW(0)); { POLL(); goto L_002EA89C; } }
L_002EA928:;
SET64(1, RD(0) | 0x86e0);
SET32(5, RW(17) + RW(1));
SET64(1, RD(2) < RD(5));
{ int t = RD(1) == RD(0);  if (t) goto L_002EA960; }
SET64(4, (s64)(s32)0x3f800000);
wr32(c, (RW(2) + 0), RW(0));
L_002EA944:;
wr32(c, (RW(2) + 4), RW(0));
wr32(c, (RW(2) + 8), RW(0));
wr32(c, (RW(2) + 12), RW(4));
SET32(2, RW(2) + 16);
SET64(3, RD(2) < RD(5));
if (RD(3) != RD(0)) { wr32(c, (RW(2) + 0), RW(0)); { POLL(); goto L_002EA944; } }
L_002EA960:;
SET64(1, RD(0) | 0x86e0);
SET32(18, RW(17) + RW(1));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 124), RW(2));
SET64(4, RD(18) + RD(0));
SET32(5, RW(29) + 112);
wr32(c, (RW(29) + 112), RW(0));
wr32(c, (RW(29) + 116), RW(0));
SET64(31, 0x2ea988); wr32(c, (RW(29) + 120), RW(0)); MOD_F_002B2D90(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(1, RD(0) | 0x8710);
SET32(2, RW(2) + -22656);
SET64(5, (s64)(s32)0x1a0000);
SET64(6, (s64)(s32)0x180000);
SET32(4, RW(17) + RW(1));
wr32(c, (RW(18) + 32), RW(2));
SET32(5, RW(5) + 7696);
SET32(6, RW(6) + -32608);
SET32(7, RW(0) + 64);
SET64(31, 0x2ea9b8); SET32(8, RW(0) + 1); MOD_F_001023D0(c);
SET64(2, (s64)(s32)0x10000);
SET64(6, (s64)(s32)0x4e0000);
SET64(3, RD(2) + RD(0));
SET32(5, RW(0) + -1);
SET32(2, RW(17) + RW(2));
SET32(3, RW(17) + RW(3));
wr32(c, (RW(2) + -30896), RW(0));
SET32(6, RW(6) + -13824);
SET64(2, (s64)(s32)0x10000);
wr32(c, (RW(3) + -30892), RW(0));
SET32(2, RW(17) + RW(2));
SET64(3, (s64)(s32)0x10000);
SET64(4, RD(3) + RD(0));
wr32(c, (RW(2) + -30888), RW(0));
SET64(2, (s64)(s32)0x3f800000);
SET32(3, RW(17) + RW(3));
wr32(c, (RW(3) + -30884), RW(2));
SET32(4, RW(17) + RW(4));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(4) + -30880), RW(0));
SET32(3, RW(17) + RW(3));
SET64(4, (s64)(s32)0x10000);
wr32(c, (RW(3) + -30876), RW(0));
SET32(4, RW(17) + RW(4));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(4) + -30872), RW(0));
SET32(3, RW(17) + RW(3));
SET64(4, (s64)(s32)0x10000);
wr32(c, (RW(3) + -30868), RW(2));
SET32(4, RW(17) + RW(4));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(4) + -30864), RW(0));
SET32(3, RW(17) + RW(3));
SET64(4, (s64)(s32)0x10000);
wr32(c, (RW(3) + -30860), RW(0));
SET32(4, RW(17) + RW(4));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(4) + -30836), RW(0));
SET32(3, RW(17) + RW(3));
SET64(4, (s64)(s32)0x10000);
wr32(c, (RW(3) + -30832), RW(0));
SET32(4, RW(17) + RW(4));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(4) + -30816), RW(0));
SET32(3, RW(17) + RW(3));
SET64(4, (s64)(s32)0x10000);
wr32(c, (RW(3) + -30812), RW(0));
SET32(4, RW(17) + RW(4));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(4) + -30808), RW(0));
SET32(3, RW(17) + RW(3));
wr32(c, (RW(3) + -30804), RW(0));
SET64(3, (s64)(s32)0x10000);
SET64(4, RD(3) + RD(0));
SET32(3, RW(17) + RW(3));
SET32(4, RW(17) + RW(4));
wr16(c, (RW(3) + -30720), (u16)RW(5));
SET64(3, (s64)(s32)0x10000);
wr8(c, (RW(4) + -30718), (u8)RW(0));
SET32(3, RW(17) + RW(3));
SET64(4, (s64)(s32)0x10000);
wr8(c, (RW(3) + -30717), (u8)RW(0));
SET32(4, RW(17) + RW(4));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(4) + -30496), RW(0));
SET32(3, RW(17) + RW(3));
SET64(4, (s64)(s32)0x10000);
wr32(c, (RW(3) + -30492), RW(0));
SET32(4, RW(17) + RW(4));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(4) + -30488), RW(0));
SET32(3, RW(17) + RW(3));
SET64(4, (s64)(s32)0x10000);
wr32(c, (RW(3) + -30484), RW(2));
SET32(4, RW(17) + RW(4));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(4) + -30464), RW(0));
SET32(3, RW(17) + RW(3));
SET64(4, (s64)(s32)0x10000);
wr32(c, (RW(3) + -30460), RW(0));
SET32(4, RW(17) + RW(4));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(4) + -30456), RW(0));
SET32(3, RW(17) + RW(3));
SET64(4, (s64)(s32)0x10000);
wr32(c, (RW(3) + -30452), RW(2));
SET64(5, (s64)(s32)0x4e0000);
SET32(4, RW(17) + RW(4));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(4) + -30404), RW(6));
SET32(5, RW(5) + -13552);
SET32(3, RW(17) + RW(3));
SET64(4, (s64)(s32)0x10000);
wr32(c, (RW(3) + -30404), RW(5));
SET32(4, RW(17) + RW(4));
SET64(3, (s64)(s32)0x10000);
SET64(5, (s64)(s32)0x4e0000);
SET32(3, RW(17) + RW(3));
SET32(5, RW(5) + -13968);
wr32(c, (RW(3) + -30364), RW(6));
wr32(c, (RW(4) + -30364), RW(5));
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
SET64(4, (s64)(s32)0x10000);
wr32(c, (RW(3) + -30320), RW(0));
SET32(4, RW(17) + RW(4));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(4) + -30316), RW(0));
SET32(3, RW(17) + RW(3));
SET64(5, (s64)(s32)0x4e0000);
wr32(c, (RW(3) + -30312), RW(0));
SET64(4, (s64)(s32)0x10000);
SET64(3, (s64)(s32)0x10000);
SET32(5, RW(5) + -13840);
SET32(3, RW(17) + RW(3));
SET32(4, RW(17) + RW(4));
wr32(c, (RW(3) + -30308), RW(2));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(4) + -30252), RW(5));
SET32(3, RW(17) + RW(3));
SET64(4, (s64)(s32)0x10000);
wr8(c, (RW(3) + -30256), (u8)RW(0));
SET32(4, RW(17) + RW(4));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(4) + -30192), RW(0));
SET32(3, RW(17) + RW(3));
SET64(4, (s64)(s32)0x10000);
wr32(c, (RW(3) + -30188), RW(0));
SET32(4, RW(17) + RW(4));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(4) + -30184), RW(0));
SET32(3, RW(17) + RW(3));
SET64(4, (s64)(s32)0x10000);
wr32(c, (RW(3) + -30180), RW(2));
SET32(4, RW(17) + RW(4));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(4) + -30176), RW(0));
SET32(3, RW(17) + RW(3));
SET64(4, (s64)(s32)0x10000);
wr32(c, (RW(3) + -30172), RW(0));
SET32(4, RW(17) + RW(4));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(4) + -30168), RW(0));
SET32(3, RW(17) + RW(3));
wr32(c, (RW(3) + -30164), RW(2));
SET64(2, RD(17) + RD(0));
SET64(31, rd64(c, (RW(29) + 96)));
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
MOD_F_002EAC30(c); return;
}

void MOD_F_002EAC30(Ctx *c) { /* func_002EAC30 */
ENTER(0x2eac30);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
if (RD(16) == RD(0)) { SET64(2, RD(16) + RD(0)); goto L_002EAC6C; }
SET64(2, RD(5) << 48);
SET64(3, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -13840);
SET64(2, RSD(2) >> 48);
{ int t = RSD(2) <= 0; wr32(c, (RW(16) + 4), RW(3)); if (t) goto L_002EAC68; }
SET64(31, 0x2eac68);  MOD_F_001004B0(c);
L_002EAC68:;
SET64(2, RD(16) + RD(0));
L_002EAC6C:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002EAC80(c); return;
}

void MOD_F_002EAC80(Ctx *c) { /* func_002EAC80 */
ENTER(0x2eac80);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002EACC4; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -13856);
SET64(31, 0x2eacac); wr32(c, (RW(17) + 16), RW(2)); MOD_F_002FA2C0(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002EACC8; }
SET64(31, 0x2eacc4); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002EACC4:;
SET64(2, RD(17) + RD(0));
L_002EACC8:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002EACE0(c); return;
}

void MOD_F_002EACE0(Ctx *c) { /* func_002EACE0 */
ENTER(0x2eace0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002EAE18; }
SET64(2, (s64)(s32)0x4e0000);
SET64(9, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -9040);
SET64(8, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 276), RW(2));
SET64(3, (s64)(s32)0x4e0000);
SET64(7, (s32)rd32(c, (RW(17) + 256)));
SET32(9, RW(9) + -8772);
SET64(1, RD(0) | 0x8660);
SET64(5, (s64)(s32)0x2f0000);
SET32(8, RW(8) + -8968);
SET32(3, RW(3) + -8936);
wr32(c, (RW(7) + 16), RW(9));
SET32(2, RW(17) + RW(1));
wr32(c, (RW(17) + 432), RW(8));
SET32(4, RW(17) + 31056);
wr32(c, (RW(17) + 760), RW(3));
SET32(5, RW(5) + -20720);
SET64(3, (s32)rd32(c, (RW(17) + 256)));
SET32(6, RW(0) + 160);
SET32(7, RW(0) + 20);
SET32(2, RW(2) - RW(3));
SET64(31, 0x2ead5c); wr32(c, (RW(3) + 20), RW(2)); MOD_F_00102360(c);
{ int t = RD(17) == RD(0);  if (t) goto L_002EADC4; }
SET64(2, (s64)(s32)0x4d0000);
SET64(7, (s64)(s32)0x4d0000);
SET32(2, RW(2) + 240);
SET64(5, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 276), RW(2));
SET64(3, (s64)(s32)0x4d0000);
SET64(6, (s32)rd32(c, (RW(17) + 256)));
SET32(7, RW(7) + 500);
SET32(5, RW(5) + 312);
SET32(3, RW(3) + 344);
SET32(2, RW(17) + 4096);
wr32(c, (RW(6) + 16), RW(7));
wr32(c, (RW(17) + 432), RW(5));
wr32(c, (RW(17) + 760), RW(3));
SET64(3, (s32)rd32(c, (RW(17) + 256)));
SET32(2, RW(2) - RW(3));
wr32(c, (RW(3) + 20), RW(2));
SET64(25, (s32)rd32(c, (RW(17) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2eadb8); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(4, RD(17) + RD(0));
SET64(31, 0x2eadc4); SET64(5, RD(0) + RD(0)); MOD_F_001E6710(c);
L_002EADC4:;
if (RD(16) == RD(0)) { SET64(2, RD(16) << 48); goto L_002EAE04; }
SET64(1, RD(0) | 0x8660);
SET32(4, RW(17) + RW(1));
{ int t = RD(4) == RD(0);  if (t) goto L_002EAE00; }
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x10000);
SET32(3, RW(3) + -31904);
SET32(2, RW(17) + RW(2));
wr32(c, (RW(2) + -31120), RW(3));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2eae00);  rt_call(c, t); }
L_002EAE00:;
SET64(2, RD(16) << 48);
L_002EAE04:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002EAE1C; }
SET64(31, 0x2eae18); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002EAE18:;
SET64(2, RD(17) + RD(0));
L_002EAE1C:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002EAE30(Ctx *c) { /* func_002EAE30 */
ENTER(0x2eae30);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002EAEA4; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -13936);
{ int t = RD(17) == RD(0); wr32(c, (RW(17) + 12), RW(2)); if (t) goto L_002EAE8C; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31824);
wr32(c, (RW(17) + 12), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x2eae78);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_002EAE90; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31856);
wr32(c, (RW(17) + 12), RW(2));
L_002EAE8C:;
SET64(2, RD(16) << 48);
L_002EAE90:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002EAEA8; }
SET64(31, 0x2eaea4); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002EAEA4:;
SET64(2, RD(17) + RD(0));
L_002EAEA8:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002EAEC0(c); return;
}

void MOD_F_002EAEC0(Ctx *c) { /* func_002EAEC0 */
ENTER(0x2eaec0);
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
wr32(c, (RW(4) + 44), RW(3));
wr32(c, (RW(4) + 48), RW(0));
wr32(c, (RW(4) + 52), RW(0));
wr32(c, (RW(4) + 56), RW(0));
wr32(c, (RW(4) + 60), RW(3)); return;
MOD_F_002EAF10(c); return;
}

void MOD_F_002EAF10(Ctx *c) { /* func_002EAF10 */
ENTER(0x2eaf10);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002EAF54; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -13952);
SET64(31, 0x2eaf3c); wr32(c, (RW(17) + 156), RW(2)); MOD_F_00317BF0(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002EAF58; }
SET64(31, 0x2eaf54); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002EAF54:;
SET64(2, RD(17) + RD(0));
L_002EAF58:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002EAF70(c); return;
}

void MOD_F_002EAF70(Ctx *c) { /* func_002EAF70 */
ENTER(0x2eaf70);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET32(2, RW(0) + 22);
if (RD(3) == RD(2)) { SET32(2, RW(0) + 1); goto L_002EAFA4; }
SET32(2, RW(0) + 21);
{ int t = RD(3) == RD(2);  if (t) goto L_002EAFA0; }
SET32(2, RW(0) + 20);
{ int t = RD(3) == RD(2);  if (t) goto L_002EAFA0; }
SET64(2, RD(0) + RD(0)); goto L_002EAFA4;
L_002EAFA0:;
SET32(2, RW(0) + 1);
L_002EAFA4:;
 return;
MOD_F_002EAFB0(c); return;
}

void MOD_F_002EAFB0(Ctx *c) { /* func_002EAFB0 */
ENTER(0x2eafb0);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET32(2, RW(0) + 50);
if (RD(3) == RD(2)) { SET64(2, RD(0) + (s64)1); goto L_002EB05C; }
SET32(2, RW(0) + 49);
{ int t = RD(3) == RD(2);  if (t) goto L_002EB058; }
SET32(2, RW(0) + 41);
{ int t = RD(3) == RD(2);  if (t) goto L_002EB058; }
SET32(2, RW(0) + 40);
{ int t = RD(3) == RD(2);  if (t) goto L_002EB058; }
SET32(2, RW(0) + 39);
{ int t = RD(3) == RD(2);  if (t) goto L_002EB058; }
SET32(2, RW(0) + 38);
{ int t = RD(3) == RD(2);  if (t) goto L_002EB058; }
SET32(2, RW(0) + 37);
{ int t = RD(3) == RD(2);  if (t) goto L_002EB058; }
SET32(2, RW(0) + 36);
{ int t = RD(3) == RD(2);  if (t) goto L_002EB058; }
SET32(2, RW(0) + 35);
{ int t = RD(3) == RD(2);  if (t) goto L_002EB058; }
SET32(2, RW(0) + 34);
{ int t = RD(3) == RD(2);  if (t) goto L_002EB058; }
SET32(2, RW(0) + 33);
{ int t = RD(3) == RD(2);  if (t) goto L_002EB058; }
SET32(2, RW(0) + 32);
{ int t = RD(3) == RD(2);  if (t) goto L_002EB058; }
SET32(2, RW(0) + 31);
{ int t = RD(3) == RD(2);  if (t) goto L_002EB058; }
SET64(2, RD(0) + RD(0)); goto L_002EB05C;
L_002EB058:;
SET64(2, RD(0) + (s64)1);
L_002EB05C:;
if (RD(2) == RD(0)) { SET32(2, RW(0) + 56); goto L_002EB06C; }
SET32(2, RW(0) + 1); goto L_002EB0E0;
L_002EB06C:;
if (RD(3) == RD(2)) { SET64(2, RD(0) + (s64)1); goto L_002EB0D4; }
SET32(2, RW(0) + 48);
{ int t = RD(3) == RD(2);  if (t) goto L_002EB0D0; }
SET32(2, RW(0) + 47);
{ int t = RD(3) == RD(2);  if (t) goto L_002EB0D0; }
SET32(2, RW(0) + 46);
{ int t = RD(3) == RD(2);  if (t) goto L_002EB0D0; }
SET32(2, RW(0) + 45);
{ int t = RD(3) == RD(2);  if (t) goto L_002EB0D0; }
SET32(2, RW(0) + 44);
{ int t = RD(3) == RD(2);  if (t) goto L_002EB0D0; }
SET32(2, RW(0) + 43);
{ int t = RD(3) == RD(2);  if (t) goto L_002EB0D0; }
SET32(2, RW(0) + 42);
{ int t = RD(3) == RD(2);  if (t) goto L_002EB0D0; }
SET64(2, RD(0) + RD(0)); goto L_002EB0D4;
L_002EB0D0:;
SET64(2, RD(0) + (s64)1);
L_002EB0D4:;
if (RD(2) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002EB0E0; }
SET32(2, RW(0) + 1);
L_002EB0E0:;
 return;
MOD_F_002EB0F0(c); return;
}

void MOD_F_002EB0F0(Ctx *c) { /* func_002EB0F0 */
ENTER(0x2eb0f0);
SET64(2, (s32)rd32(c, (RW(4) + 0)));
SET32(2, RW(2) + -9);
SET64(1, RD(2) < (u64)(s64)11);
if (RD(1) == RD(0)) { SET64(2, RD(0) + RD(0)); { MOD_F_002EB12C(c); return; } }
SET64(3, (s64)(s32)0x4b0000);
SET32(2, RW(2) << 2);
SET32(3, RW(3) + 27504);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
{ u32 t = RW(2);  switch (t) {  default: rt_jump(c, t); return; } }
}

static void MOD_B_002EB120(Ctx *c, u32 entry) { /* func_002EB120 */
ENTER(entry);
switch (entry) { case 0x2eb128: goto L_002EB128; case 0x2eb12c: goto L_002EB12C; }
SET32(2, RW(0) + 1); goto L_002EB12C;
L_002EB128:;
SET64(2, RD(0) + RD(0));
L_002EB12C:;
 return;
MOD_F_002EB140(c); return;
}
void MOD_F_002EB120(Ctx *c) { MOD_B_002EB120(c, 0x2eb120); }
void MOD_F_002EB128(Ctx *c) { MOD_B_002EB120(c, 0x2eb128); }
void MOD_F_002EB12C(Ctx *c) { MOD_B_002EB120(c, 0x2eb12c); }

void MOD_F_002EB140(Ctx *c) { /* func_002EB140 */
ENTER(0x2eb140);
SET64(2, (s32)rd32(c, (RW(4) + 0)));
SET32(2, RW(2) + -8);
SET64(1, RD(2) < (u64)(s64)12);
if (RD(1) == RD(0)) { SET64(2, RD(0) + RD(0)); { MOD_F_002EB17C(c); return; } }
SET64(3, (s64)(s32)0x4b0000);
SET32(2, RW(2) << 2);
SET32(3, RW(3) + 27552);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
{ u32 t = RW(2);  switch (t) {  default: rt_jump(c, t); return; } }
}

static void MOD_B_002EB170(Ctx *c, u32 entry) { /* func_002EB170 */
ENTER(entry);
switch (entry) { case 0x2eb17c: goto L_002EB17C; }
SET32(2, RW(0) + 1); goto L_002EB17C;
SET64(2, RD(0) + RD(0));
L_002EB17C:;
 return;
MOD_F_002EB190(c); return;
}
void MOD_F_002EB170(Ctx *c) { MOD_B_002EB170(c, 0x2eb170); }
void MOD_F_002EB17C(Ctx *c) { MOD_B_002EB170(c, 0x2eb17c); }

void MOD_F_002EB190(Ctx *c) { /* func_002EB190 */
ENTER(0x2eb190);
 return;
MOD_F_002EB1A0(c); return;
}

void MOD_F_002EB1A0(Ctx *c) { /* func_002EB1A0 */
ENTER(0x2eb1a0);
 return;
MOD_F_002EB1B0(c); return;
}

void MOD_F_002EB1B0(Ctx *c) { /* func_002EB1B0 */
ENTER(0x2eb1b0);
SET32(2, RW(0) + 1); return;
MOD_F_002EB1C0(c); return;
}

void MOD_F_002EB1C0(Ctx *c) { /* func_002EB1C0 */
ENTER(0x2eb1c0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, (s32)rd32(c, (RW(5) + 44)));
SET64(31, 0x2eb1dc); SET64(17, RD(4) + RD(0)); MOD_F_002ABDC0(c);
rd128(c, (RW(16) + 0) & ~15u, &c->r[3]);
wr128(c, (RW(17) + 0) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 16) & ~15u, &c->r[3]);
wr128(c, (RW(17) + 16) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 32) & ~15u, &c->r[3]);
wr128(c, (RW(17) + 32) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 48) & ~15u, &c->r[3]);
wr128(c, (RW(17) + 48) & ~15u, &c->r[3]);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002EB210(Ctx *c) { /* func_002EB210 */
ENTER(0x2eb210);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, (s32)rd32(c, (RW(5) + 44)));
SET64(31, 0x2eb22c); SET64(17, RD(4) + RD(0)); MOD_F_002ABDC0(c);
rd128(c, (RW(16) + 0) & ~15u, &c->r[3]);
wr128(c, (RW(17) + 0) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 16) & ~15u, &c->r[3]);
wr128(c, (RW(17) + 16) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 32) & ~15u, &c->r[3]);
wr128(c, (RW(17) + 32) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 48) & ~15u, &c->r[3]);
wr128(c, (RW(17) + 48) & ~15u, &c->r[3]);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002EB260(Ctx *c) { /* func_002EB260 */
ENTER(0x2eb260);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002EB270(c); return;
}

void MOD_F_002EB270(Ctx *c) { /* func_002EB270 */
ENTER(0x2eb270);
SET64(3, (s32)rd32(c, (RW(4) + 44)));
rd128(c, (RW(3) + 48) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 64) & ~15u, &c->r[3]); return;
}

void MOD_F_002EB280(Ctx *c) { /* func_002EB280 */
ENTER(0x2eb280);
SET32(29, RW(29) + -32);
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 12), RW(3));
c->f[5].u = rd32(c, (RW(4) + 72));
wr32(c, (RW(29) + 28), RW(3));
c->f[3].u = rd32(c, (RW(4) + 68));
SET64(3, (s32)rd32(c, (RW(4) + 44)));
c->f[1].u = rd32(c, (RW(4) + 64));
wr32(c, (RW(29) + 0), RW(0));
wr32(c, (RW(29) + 4), RW(0));
rd128(c, (RW(3) + 48) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 8), RW(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[3]);
c->f[4].u = rd32(c, (RW(29) + 8));
c->f[2].u = rd32(c, (RW(29) + 4));
c->f[0].u = rd32(c, (RW(29) + 0));
c->f[4].f = fpu(F(4) - F(5));
c->f[2].f = fpu(F(2) - F(3));
c->f[0].f = fpu(F(0) - F(1));
wr32(c, (RW(29) + 24), c->f[4].u);
wr32(c, (RW(29) + 20), c->f[2].u);
wr32(c, (RW(29) + 16), c->f[0].u);
rd128(c, (RW(29) + 16) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 80) & ~15u, &c->r[3]);
SET32(29, RW(29) + 32); return;
MOD_F_002EB2F0(c); return;
}

void MOD_F_002EB2F0(Ctx *c) { /* func_002EB2F0 */
ENTER(0x2eb2f0);
 return;
MOD_F_002EB300(c); return;
}

void MOD_F_002EB300(Ctx *c) { /* func_002EB300 */
ENTER(0x2eb300);
 return;
MOD_F_002EB310(c); return;
}

void MOD_F_002EB310(Ctx *c) { /* func_002EB310 */
ENTER(0x2eb310);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
c->f[0].u = rd32(c, (RW(5) + 140));
SET64(31, 0x2eb324); wr32(c, (RW(4) + 140), c->f[0].u); MOD_F_001EE830(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_002EB330(Ctx *c) { /* func_002EB330 */
ENTER(0x2eb330);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x2eb340); SET64(4, (s32)rd32(c, (RW(4) + 384))); MOD_F_00141A90(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET64(2, RD(2) ^ 0x1);
SET64(2, RD(2) < (u64)(s64)1);
SET32(29, RW(29) + 16); return;
MOD_F_002EB360(c); return;
}

void MOD_F_002EB360(Ctx *c) { /* func_002EB360 */
ENTER(0x2eb360);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(17, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(4, RW(5) + 128);
SET64(31, 0x2eb380); SET64(5, rd16(c, (RW(5) + 1024))); MOD_F_001513C0(c);
SET64(16, RD(2) + RD(0));
SET64(31, 0x2eb38c); SET64(4, RD(17) + RD(0)); MOD_F_002ABDC0(c);
rd128(c, (RW(16) + 64) & ~15u, &c->r[3]);
wr128(c, (RW(17) + 0) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 80) & ~15u, &c->r[3]);
wr128(c, (RW(17) + 16) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 96) & ~15u, &c->r[3]);
wr128(c, (RW(17) + 32) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 112) & ~15u, &c->r[3]);
wr128(c, (RW(17) + 48) & ~15u, &c->r[3]);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002EB3C0(Ctx *c) { /* func_002EB3C0 */
ENTER(0x2eb3c0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(17, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(4, RW(5) + 128);
SET64(31, 0x2eb3e0); SET64(5, rd16(c, (RW(5) + 2252))); MOD_F_001513C0(c);
SET64(16, RD(2) + RD(0));
SET64(31, 0x2eb3ec); SET64(4, RD(17) + RD(0)); MOD_F_002ABDC0(c);
rd128(c, (RW(16) + 64) & ~15u, &c->r[3]);
wr128(c, (RW(17) + 0) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 80) & ~15u, &c->r[3]);
wr128(c, (RW(17) + 16) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 96) & ~15u, &c->r[3]);
wr128(c, (RW(17) + 32) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 112) & ~15u, &c->r[3]);
wr128(c, (RW(17) + 48) & ~15u, &c->r[3]);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002EB420(Ctx *c) { /* func_002EB420 */
ENTER(0x2eb420);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(4, (s32)rd32(c, (RW(4) + 384)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x2eb43c);  rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 0)));
SET64(2, RD(2) & 0xff);
SET64(2, RD(2) ^ RD(0));
SET64(2, RD(2) < (u64)(s64)1);
SET32(29, RW(29) + 16); return;
MOD_F_002EB460(c); return;
}

void MOD_F_002EB460(Ctx *c) { /* func_002EB460 */
ENTER(0x2eb460);
SET64(2, RD(4) + RD(0)); return;
MOD_F_002EB470(c); return;
}

void MOD_F_002EB470(Ctx *c) { /* func_002EB470 */
ENTER(0x2eb470);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x2eb480); SET32(4, RW(4) + 128); MOD_F_001E8750(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002EB490(c); return;
}

void MOD_F_002EB490(Ctx *c) { /* func_002EB490 */
ENTER(0x2eb490);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x2eb4a0); SET32(4, RW(4) + 128); MOD_F_00317500(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002EB4B0(c); return;
}

void MOD_F_002EB4B0(Ctx *c) { /* func_002EB4B0 */
ENTER(0x2eb4b0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x2eb4c0); SET32(4, RW(4) + 128); MOD_F_00317520(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002EB4D0(c); return;
}

void MOD_F_002EB4D0(Ctx *c) { /* func_002EB4D0 */
ENTER(0x2eb4d0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x2eb4e0); SET32(4, RW(4) + 128); MOD_F_00317540(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002EB4F0(c); return;
}

void MOD_F_002EB4F0(Ctx *c) { /* func_002EB4F0 */
ENTER(0x2eb4f0);
SET64(2, RD(4) + RD(0)); return;
MOD_F_002EB500(c); return;
}

void MOD_F_002EB500(Ctx *c) { /* func_002EB500 */
ENTER(0x2eb500);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002EB738; }
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -13536);
SET64(9, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -13468);
wr32(c, (RW(17) + 12), RW(3));
wr32(c, (RW(17) + 404), RW(2));
SET64(7, (s64)(s32)0x4e0000);
SET64(8, (s32)rd32(c, (RW(17) + 384)));
SET32(9, RW(9) + -13144);
SET64(6, (s64)(s32)0x4e0000);
SET64(5, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x10000);
SET64(1, RD(0) | 0x8a70);
SET32(7, RW(7) + -13396);
wr32(c, (RW(8) + 16), RW(9));
SET32(6, RW(6) + -13364);
wr32(c, (RW(17) + 560), RW(7));
SET32(5, RW(5) + -13200);
SET32(2, RW(17) + RW(2));
wr32(c, (RW(17) + 888), RW(6));
SET32(3, RW(17) + RW(1));
wr32(c, (RW(2) + -31056), RW(5));
SET64(5, (s32)rd32(c, (RW(17) + 384)));
SET32(2, RW(3) - RW(5));
wr32(c, (RW(5) + 20), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 356)));
{ u32 t = RW(25); SET64(31, 0x2eb594);  rt_call(c, t); }
SET64(1, RD(0) | 0x89d0);
SET32(2, RW(17) + RW(1));
if (RD(2) == RD(0)) { SET64(1, RD(0) | 0x8710); goto L_002EB5BC; }
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x10000);
SET32(3, RW(3) + -13840);
SET32(2, RW(17) + RW(2));
wr32(c, (RW(2) + -30252), RW(3));
SET64(1, RD(0) | 0x8710);
L_002EB5BC:;
SET64(5, (s64)(s32)0x180000);
SET32(4, RW(17) + RW(1));
SET32(5, RW(5) + -32608);
SET32(6, RW(0) + 64);
SET64(31, 0x2eb5d4); SET32(7, RW(0) + 1); MOD_F_00102360(c);
SET64(1, RD(0) | 0x86e0);
SET32(4, RW(17) + RW(1));
if (RD(4) == RD(0)) { SET64(1, RD(0) | 0x86a0); goto L_002EB604; }
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x10000);
SET32(3, RW(3) + -22656);
SET32(2, RW(17) + RW(2));
SET64(5, RD(0) + RD(0));
SET64(31, 0x2eb600); wr32(c, (RW(2) + -30976), RW(3)); MOD_F_002B2D30(c);
SET64(1, RD(0) | 0x86a0);
L_002EB604:;
SET32(4, RW(17) + RW(1));
if (RD(4) == RD(0)) { SET32(2, RW(17) + 128); goto L_002EB62C; }
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x10000);
SET32(3, RW(3) + -13856);
SET32(2, RW(17) + RW(2));
SET64(31, 0x2eb628); wr32(c, (RW(2) + -31056), RW(3)); MOD_F_002FA2C0(c);
SET32(2, RW(17) + 128);
L_002EB62C:;
{ int t = RD(2) == RD(0);  if (t) goto L_002EB6A0; }
SET64(2, (s64)(s32)0x4e0000);
SET64(9, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -9040);
SET64(8, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 404), RW(2));
SET64(3, (s64)(s32)0x4e0000);
SET64(7, (s32)rd32(c, (RW(17) + 384)));
SET32(9, RW(9) + -8772);
SET64(1, RD(0) | 0x86e0);
SET64(5, (s64)(s32)0x2f0000);
SET32(8, RW(8) + -8968);
SET32(3, RW(3) + -8936);
wr32(c, (RW(7) + 16), RW(9));
SET32(2, RW(17) + RW(1));
wr32(c, (RW(17) + 560), RW(8));
SET32(4, RW(17) + 31184);
wr32(c, (RW(17) + 888), RW(3));
SET32(5, RW(5) + -20720);
SET64(3, (s32)rd32(c, (RW(17) + 384)));
SET32(6, RW(0) + 160);
SET32(7, RW(0) + 20);
SET32(2, RW(2) - RW(3));
SET64(31, 0x2eb694); wr32(c, (RW(3) + 20), RW(2)); MOD_F_00102360(c);
SET32(4, RW(17) + 128);
SET64(31, 0x2eb6a0); SET64(5, RD(0) + RD(0)); MOD_F_0019AB00(c);
L_002EB6A0:;
{ int t = RD(17) == RD(0);  if (t) goto L_002EB6E4; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -13936);
{ int t = RD(17) == RD(0); wr32(c, (RW(17) + 12), RW(2)); if (t) goto L_002EB6E4; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31824);
wr32(c, (RW(17) + 12), RW(2));
SET64(25, (s32)rd32(c, (RW(2) + 20)));
{ u32 t = RW(25); SET64(31, 0x2eb6d0); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
{ int t = RD(17) == RD(0);  if (t) goto L_002EB6E4; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31856);
wr32(c, (RW(17) + 12), RW(2));
L_002EB6E4:;
if (RD(16) == RD(0)) { SET64(2, RD(16) << 48); goto L_002EB724; }
SET64(1, RD(0) | 0x8a70);
SET32(4, RW(17) + RW(1));
{ int t = RD(4) == RD(0);  if (t) goto L_002EB720; }
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x10000);
SET32(3, RW(3) + -31904);
SET32(2, RW(17) + RW(2));
wr32(c, (RW(2) + -30080), RW(3));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2eb720);  rt_call(c, t); }
L_002EB720:;
SET64(2, RD(16) << 48);
L_002EB724:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002EB73C; }
SET64(31, 0x2eb738); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002EB738:;
SET64(2, RD(17) + RD(0));
L_002EB73C:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002EB750(Ctx *c) { /* func_002EB750 */
ENTER(0x2eb750);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET64(24, (s64)(s32)0xffff0000);
SET64(24, RD(24) | 0x7610);
SET32(4, RW(4) + RW(24));
SET32(4, RW(4) + RW(25)); { MOD_F_0019FB10(c); return; }
MOD_F_002EB770(c); return;
}

void MOD_F_002EB770(Ctx *c) { /* func_002EB770 */
ENTER(0x2eb770);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET64(24, (s64)(s32)0xffff0000);
SET64(24, RD(24) | 0x7590);
SET32(4, RW(4) + RW(24));
SET32(4, RW(4) + RW(25)); { MOD_F_002EB490(c); return; }
MOD_F_002EB790(c); return;
}

void MOD_F_002EB790(Ctx *c) { /* func_002EB790 */
ENTER(0x2eb790);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET64(24, (s64)(s32)0xffff0000);
SET64(24, RD(24) | 0x7590);
SET32(4, RW(4) + RW(24));
SET32(4, RW(4) + RW(25)); { MOD_F_002EA380(c); return; }
MOD_F_002EB7B0(c); return;
}

void MOD_F_002EB7B0(Ctx *c) { /* func_002EB7B0 */
ENTER(0x2eb7b0);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET64(24, (s64)(s32)0xffff0000);
SET64(24, RD(24) | 0x7590);
SET32(4, RW(4) + RW(24));
SET32(4, RW(4) + RW(25)); { MOD_F_002EB500(c); return; }
MOD_F_002EB7D0(c); return;
}

void MOD_F_002EB7D0(Ctx *c) { /* func_002EB7D0 */
ENTER(0x2eb7d0);
SET32(4, RW(4) + -416); { MOD_F_002EB500(c); return; }
MOD_F_002EB7E0(c); return;
}

void MOD_F_002EB7E0(Ctx *c) { /* func_002EB7E0 */
ENTER(0x2eb7e0);
SET32(4, RW(4) + -832); { MOD_F_002EB500(c); return; }
MOD_F_002EB7F0(c); return;
}

void MOD_F_002EB7F0(Ctx *c) { /* func_002EB7F0 */
ENTER(0x2eb7f0);
SET32(4, RW(4) + -128); { MOD_F_002E34B0(c); return; }
MOD_F_002EB800(c); return;
}

void MOD_F_002EB800(Ctx *c) { /* func_002EB800 */
ENTER(0x2eb800);
SET32(4, RW(4) + -128); { MOD_F_002EB470(c); return; }
MOD_F_002EB810(c); return;
}

void MOD_F_002EB810(Ctx *c) { /* func_002EB810 */
ENTER(0x2eb810);
SET32(4, RW(4) + -128); { MOD_F_002E9D80(c); return; }
MOD_F_002EB820(c); return;
}

void MOD_F_002EB820(Ctx *c) { /* func_002EB820 */
ENTER(0x2eb820);
SET32(4, RW(4) + -128); { MOD_F_002EA380(c); return; }
MOD_F_002EB830(c); return;
}

void MOD_F_002EB830(Ctx *c) { /* func_002EB830 */
ENTER(0x2eb830);
SET32(4, RW(4) + -128); { MOD_F_002EB500(c); return; }
MOD_F_002EB840(c); return;
}

void MOD_F_002EB840(Ctx *c) { /* func_002EB840 */
ENTER(0x2eb840);
SET32(4, RW(4) + -128); { MOD_F_002E8500(c); return; }
MOD_F_002EB850(c); return;
}

void MOD_F_002EB850(Ctx *c) { /* func_002EB850 */
ENTER(0x2eb850);
SET32(4, RW(4) + -128); { MOD_F_002E8510(c); return; }
MOD_F_002EB860(c); return;
}

void MOD_F_002EB860(Ctx *c) { /* func_002EB860 */
ENTER(0x2eb860);
SET32(4, RW(4) + -128); { MOD_F_002EB490(c); return; }
MOD_F_002EB870(c); return;
}

void MOD_F_002EB870(Ctx *c) { /* func_002EB870 */
ENTER(0x2eb870);
SET32(4, RW(4) + -128); { MOD_F_002EB4B0(c); return; }
MOD_F_002EB880(c); return;
}

void MOD_F_002EB880(Ctx *c) { /* func_002EB880 */
ENTER(0x2eb880);
SET32(4, RW(4) + -128); { MOD_F_002EB4D0(c); return; }
MOD_F_002EB890(c); return;
}

void MOD_F_002EB890(Ctx *c) { /* func_002EB890 */
ENTER(0x2eb890);
SET32(4, RW(4) + -128); { MOD_F_002EB4F0(c); return; }
MOD_F_002EB8A0(c); return;
}

void MOD_F_002EB8A0(Ctx *c) { /* func_002EB8A0 */
ENTER(0x2eb8a0);
SET64(24, (s64)(s32)0xffff0000);
SET64(24, RD(24) | 0x7960);
SET32(5, RW(5) + RW(24));
 { MOD_F_002FA700(c); return; }
MOD_F_002EB8C0(c); return;
}

void MOD_F_002EB8C0(Ctx *c) { /* func_002EB8C0 */
ENTER(0x2eb8c0);
SET64(24, (s64)(s32)0xffff0000);
SET64(24, RD(24) | 0x7960);
SET32(4, RW(4) + RW(24));
 { MOD_F_002EB500(c); return; }
MOD_F_002EB8E0(c); return;
}

void MOD_F_002EB8E0(Ctx *c) { /* func_002EB8E0 */
ENTER(0x2eb8e0);
SET32(4, RW(4) + -76); { MOD_F_002E4100(c); return; }
MOD_F_002EB8F0(c); return;
}

void MOD_F_002EB8F0(Ctx *c) { /* func_002EB8F0 */
ENTER(0x2eb8f0);
SET32(4, RW(4) + -96); { MOD_F_002E4100(c); return; }
MOD_F_002EB900(c); return;
}

void MOD_F_002EB900(Ctx *c) { /* func_002EB900 */
ENTER(0x2eb900);
SET32(4, RW(4) + -72); { MOD_F_002E4100(c); return; }
MOD_F_002EB910(c); return;
}

void MOD_F_002EB910(Ctx *c) { /* func_002EB910 */
ENTER(0x2eb910);
SET32(4, RW(4) + -76); { MOD_F_002EA470(c); return; }
MOD_F_002EB920(c); return;
}

void MOD_F_002EB920(Ctx *c) { /* func_002EB920 */
ENTER(0x2eb920);
SET32(4, RW(4) + -96); { MOD_F_002EA470(c); return; }
MOD_F_002EB930(c); return;
}

void MOD_F_002EB930(Ctx *c) { /* func_002EB930 */
ENTER(0x2eb930);
SET32(4, RW(4) + -72); { MOD_F_002EA470(c); return; }
MOD_F_002EB940(c); return;
}

void MOD_F_002EB940(Ctx *c) { /* func_002EB940 */
ENTER(0x2eb940);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(4, (s32)rd32(c, (RW(4) + 48)));
if (RD(4) == RD(0)) { SET64(31, rd64(c, (RW(29) + 0))); goto L_002EB968; }
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 60)));
{ u32 t = RW(25); SET64(31, 0x2eb964);  rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 0)));
L_002EB968:;
SET32(29, RW(29) + 16); return;
}

void MOD_F_002EB970(Ctx *c) { /* func_002EB970 */
ENTER(0x2eb970);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(4, (s32)rd32(c, (RW(4) + 48)));
if (RD(4) == RD(0)) { SET64(31, rd64(c, (RW(29) + 0))); goto L_002EB998; }
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 56)));
{ u32 t = RW(25); SET64(31, 0x2eb994);  rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 0)));
L_002EB998:;
SET32(29, RW(29) + 16); return;
}

void MOD_F_002EB9A0(Ctx *c) { /* func_002EB9A0 */
ENTER(0x2eb9a0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(4, (s32)rd32(c, (RW(4) + 48)));
if (RD(4) == RD(0)) { SET64(31, rd64(c, (RW(29) + 0))); goto L_002EB9C8; }
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 52)));
{ u32 t = RW(25); SET64(31, 0x2eb9c4);  rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 0)));
L_002EB9C8:;
SET32(29, RW(29) + 16); return;
}

void MOD_F_002EB9D0(Ctx *c) { /* func_002EB9D0 */
ENTER(0x2eb9d0);
SET64(2, rd16(c, (RW(4) + 44)));
SET32(3, RW(2) + 1);
{ int t = RSD(3) >= 0; SET64(2, RD(3) & 0x1); if (t) goto L_002EB9EC; }
if (RD(2) == RD(0)) { SET64(4, RD(2) & 0xffff); goto L_002EB9F0; }
SET32(2, RW(2) + -2);
L_002EB9EC:;
SET64(4, RD(2) & 0xffff);
L_002EB9F0:;
SET32(3, RW(4) << 1);
SET64(2, (s32)rd32(c, (RW(28) + -30004)));
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 2);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) + 864); return;
MOD_F_002EBA20(c); return;
}

void MOD_F_002EBA20(Ctx *c) { /* func_002EBA20 */
ENTER(0x2eba20);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(4, (s32)rd32(c, (RW(4) + 48)));
{ int t = RD(4) == RD(0); SET64(16, RD(0) + (s64)1); if (t) goto L_002EBA58; }
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2eba48);  rt_call(c, t); }
SET64(2, RD(2) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(16) + RD(0)); goto L_002EBA5C; }
SET64(16, RD(0) + RD(0));
L_002EBA58:;
SET64(2, RD(16) + RD(0));
L_002EBA5C:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002EBA70(c); return;
}

void MOD_F_002EBA70(Ctx *c) { /* func_002EBA70 */
ENTER(0x2eba70);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(16, RW(4) + 48);
SET64(4, (s32)rd32(c, (RW(4) + 48)));
{ int t = RD(4) == RD(0); SET64(17, RD(5) + RD(0)); if (t) goto L_002EBABC; }
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x2ebaa0);  rt_call(c, t); }
if (RD(2) == RD(0)) { SET64(31, rd64(c, (RW(29) + 32))); goto L_002EBAC0; }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2ebabc); SET64(5, RD(17) + RD(0)); rt_call(c, t); }
L_002EBABC:;
SET64(31, rd64(c, (RW(29) + 32)));
L_002EBAC0:;
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002EBAD0(Ctx *c) { /* func_002EBAD0 */
ENTER(0x2ebad0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(16, RW(4) + 48);
SET64(4, (s32)rd32(c, (RW(4) + 48)));
{ int t = RD(4) == RD(0); SET64(17, RD(5) + RD(0)); if (t) goto L_002EBB20; }
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x2ebb00);  rt_call(c, t); }
SET64(3, RD(2) & 0xff);
if (RD(3) != RD(0)) { SET64(31, rd64(c, (RW(29) + 32))); goto L_002EBB24; }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2ebb20); SET64(5, RD(17) + RD(0)); rt_call(c, t); }
L_002EBB20:;
SET64(31, rd64(c, (RW(29) + 32)));
L_002EBB24:;
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002EBB40(c); return;
}

static void MOD_B_002EBB40(Ctx *c, u32 entry) { /* func_002EBB40 */
ENTER(entry);
switch (entry) { case 0x2ebb44: goto L_002EBB44; }
SET32(29, RW(29) + -16);
L_002EBB44:;
SET64(2, RD(5) & 0xffff);
SET32(2, RW(2) << 2);
wr64(c, (RW(29) + 0), RD(31));
SET32(2, RW(2) + RW(4));
SET64(4, (s32)rd32(c, (RW(2) + 48)));
if (RD(4) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002EBB68; }
SET64(31, 0x2ebb68);  MOD_F_002EBFC0(c);
L_002EBB68:;
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002EBB80(c); return;
}
void MOD_F_002EBB40(Ctx *c) { MOD_B_002EBB40(c, 0x2ebb40); }
void MOD_F_002EBB44(Ctx *c) { MOD_B_002EBB40(c, 0x2ebb44); }

void MOD_F_002EBB80(Ctx *c) { /* func_002EBB80 */
ENTER(0x2ebb80);
SET32(29, RW(29) + -16);
SET64(2, RD(5) & 0xffff);
SET32(2, RW(2) << 2);
wr64(c, (RW(29) + 0), RD(31));
SET32(2, RW(2) + RW(4));
SET64(4, (s32)rd32(c, (RW(2) + 48)));
if (RD(4) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002EBBA8; }
SET64(31, 0x2ebba8);  MOD_F_002EBFC0(c);
L_002EBBA8:;
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002EBBC0(c); return;
}

void MOD_F_002EBBC0(Ctx *c) { /* func_002EBBC0 */
ENTER(0x2ebbc0);
SET32(29, RW(29) + -64);
SET64(3, RD(0) + RD(0));
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(16, RD(5) + RD(0));
SET64(2, RD(3) & 0xffff);
L_002EBBE4:;
SET32(2, RW(2) << 2);
SET32(2, RW(17) + RW(2));
SET64(2, (s32)rd32(c, (RW(2) + 48)));
if (RD(2) != RD(0)) { SET32(2, RW(3) + 1); goto L_002EBC04; }
SET64(18, RD(3) << 48);
SET64(18, RSD(18) >> 48); goto L_002EBC14;
L_002EBC04:;
SET64(3, RD(2) & 0xffff);
if (RSD(3) <= 0) { SET64(2, RD(3) & 0xffff); { POLL(); goto L_002EBBE4; } }
SET32(18, RW(0) + -1);
L_002EBC14:;
SET64(6, RD(18) & 0xffff);
SET64(4, RD(16) + RD(0));
SET64(31, 0x2ebc24); SET64(5, RD(17) + RD(0)); MOD_F_002EBF00(c);
SET64(3, RD(18) << 48);
SET64(3, RSD(3) >> 48);
SET32(3, RW(3) << 2);
SET32(3, RW(3) + RW(17));
wr32(c, (RW(3) + 48), RW(16));
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_002EBC50(Ctx *c) { /* func_002EBC50 */
ENTER(0x2ebc50);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, (s32)rd32(c, (RW(4) + 48)));
{ int t = RD(16) == RD(0); SET32(17, RW(18) + 48); if (t) goto L_002EBCD8; }
SET64(31, 0x2ebc7c); SET64(4, RD(16) + RD(0)); MOD_F_002EBE80(c);
SET64(4, RD(0) + RD(0));
SET64(3, RD(4) & 0xffff);
L_002EBC84:;
SET32(3, RW(3) << 2);
SET32(3, RW(18) + RW(3));
SET64(3, (s32)rd32(c, (RW(3) + 48)));
if (RD(3) != RD(16)) { SET32(3, RW(4) + 1); goto L_002EBCA4; }
SET64(3, RD(4) << 48);
SET64(3, RSD(3) >> 48); goto L_002EBCB4;
L_002EBCA4:;
SET64(4, RD(3) & 0xffff);
if (RSD(4) <= 0) { SET64(3, RD(4) & 0xffff); { POLL(); goto L_002EBC84; } }
SET32(3, RW(0) + -1);
L_002EBCB4:;
SET64(4, RD(3) << 48);
SET64(4, RSD(4) >> 48);
SET32(3, RW(0) + -1);
if (RD(4) == RD(3)) { wr32(c, (RW(17) + 0), RW(0)); goto L_002EBCD8; }
SET32(3, RW(4) << 2);
SET32(3, RW(18) + RW(3));
wr32(c, (RW(3) + 48), RW(0));
wr32(c, (RW(17) + 0), RW(0));
L_002EBCD8:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_002EBCF0(Ctx *c) { /* func_002EBCF0 */
ENTER(0x2ebcf0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, (s32)rd32(c, (RW(4) + 48)));
{ int t = RD(16) == RD(0); SET32(17, RW(18) + 48); if (t) goto L_002EBD78; }
SET64(31, 0x2ebd1c); SET64(4, RD(16) + RD(0)); MOD_F_002EBE80(c);
SET64(4, RD(0) + RD(0));
SET64(3, RD(4) & 0xffff);
L_002EBD24:;
SET32(3, RW(3) << 2);
SET32(3, RW(18) + RW(3));
SET64(3, (s32)rd32(c, (RW(3) + 48)));
if (RD(3) != RD(16)) { SET32(3, RW(4) + 1); goto L_002EBD44; }
SET64(3, RD(4) << 48);
SET64(3, RSD(3) >> 48); goto L_002EBD54;
L_002EBD44:;
SET64(4, RD(3) & 0xffff);
if (RSD(4) <= 0) { SET64(3, RD(4) & 0xffff); { POLL(); goto L_002EBD24; } }
SET32(3, RW(0) + -1);
L_002EBD54:;
SET64(4, RD(3) << 48);
SET64(4, RSD(4) >> 48);
SET32(3, RW(0) + -1);
if (RD(4) == RD(3)) { wr32(c, (RW(17) + 0), RW(0)); goto L_002EBD78; }
SET32(3, RW(4) << 2);
SET32(3, RW(18) + RW(3));
wr32(c, (RW(3) + 48), RW(0));
wr32(c, (RW(17) + 0), RW(0));
L_002EBD78:;
SET64(3, (s32)rd32(c, (RW(18) + 0)));
if (RD(3) == RD(0)) { wr32(c, (RW(18) + 4), RW(0)); goto L_002EBDDC; }
SET32(4, RW(3) + 8);
SET64(3, (s32)rd32(c, (RW(3) + 8)));
if (RD(3) != RD(18)) { SET32(4, RW(3) + 4); goto L_002EBDA8; }
SET64(3, (s32)rd32(c, (RW(18) + 4)));
if (RD(3) != RD(0)) { wr32(c, (RW(4) + 0), RW(3)); goto L_002EBDD8; }
wr32(c, (RW(4) + 0), RW(0)); goto L_002EBDD8;
L_002EBDA8:;
SET64(3, (s32)rd32(c, (RW(3) + 4)));
{ int t = RD(3) == RD(18);  if (t) goto L_002EBDD0; }
L_002EBDB4:;
SET32(4, RW(3) + 4);
SET64(3, (s32)rd32(c, (RW(3) + 4)));
{ int t = RD(3) != RD(18);  if (t) { POLL(); goto L_002EBDB4; } }
L_002EBDD0:;
SET64(3, (s32)rd32(c, (RW(18) + 4)));
wr32(c, (RW(4) + 0), RW(3));
L_002EBDD8:;
wr32(c, (RW(18) + 4), RW(0));
L_002EBDDC:;
wr32(c, (RW(18) + 0), RW(0));
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002EBE00(c); return;
}

void MOD_F_002EBE00(Ctx *c) { /* func_002EBE00 */
ENTER(0x2ebe00);
wr16(c, (RW(4) + 44), (u16)RW(5)); return;
MOD_F_002EBE10(c); return;
}

void MOD_F_002EBE10(Ctx *c) { /* func_002EBE10 */
ENTER(0x2ebe10);
SET64(2, (s64)(s32)0x4d0000);
SET64(5, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -31856);
SET64(6, (s64)(s32)0x3f800000);
wr32(c, (RW(4) + 12), RW(2));
SET32(5, RW(5) + -13104);
wr32(c, (RW(4) + 0), RW(0));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(4) + 4), RW(0));
SET32(2, RW(2) + -31824);
wr32(c, (RW(4) + 8), RW(0));
SET32(3, RW(0) + -1);
wr32(c, (RW(4) + 12), RW(2));
wr32(c, (RW(4) + 16), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 20), RW(6));
wr32(c, (RW(4) + 24), RW(0));
wr32(c, (RW(4) + 28), RW(0));
wr32(c, (RW(4) + 40), RW(0));
wr32(c, (RW(4) + 36), RW(0));
wr8(c, (RW(4) + 32), (u8)RW(0));
wr32(c, (RW(4) + 12), RW(5));
wr16(c, (RW(4) + 44), (u16)RW(3));
wr32(c, (RW(4) + 48), RW(0)); return;
MOD_F_002EBE80(c); return;
}

void MOD_F_002EBE80(Ctx *c) { /* func_002EBE80 */
ENTER(0x2ebe80);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
if (RD(3) == RD(0)) { wr32(c, (RW(4) + 4), RW(0)); goto L_002EBEE4; }
SET32(5, RW(3) + 8);
SET64(3, (s32)rd32(c, (RW(3) + 8)));
if (RD(3) != RD(4)) { SET32(5, RW(3) + 4); goto L_002EBEB0; }
SET64(3, (s32)rd32(c, (RW(4) + 4)));
if (RD(3) != RD(0)) { wr32(c, (RW(5) + 0), RW(3)); goto L_002EBEE0; }
wr32(c, (RW(5) + 0), RW(0)); goto L_002EBEE0;
L_002EBEB0:;
SET64(3, (s32)rd32(c, (RW(3) + 4)));
{ int t = RD(3) == RD(4);  if (t) goto L_002EBED8; }
L_002EBEBC:;
SET32(5, RW(3) + 4);
SET64(3, (s32)rd32(c, (RW(3) + 4)));
{ int t = RD(3) != RD(4);  if (t) { POLL(); goto L_002EBEBC; } }
L_002EBED8:;
SET64(3, (s32)rd32(c, (RW(4) + 4)));
wr32(c, (RW(5) + 0), RW(3));
L_002EBEE0:;
wr32(c, (RW(4) + 4), RW(0));
L_002EBEE4:;
SET64(3, RD(0) | 0xffff);
wr32(c, (RW(4) + 0), RW(0));
wr32(c, (RW(4) + 52), RW(0));
wr16(c, (RW(4) + 56), (u16)RW(3)); return;
MOD_F_002EBF00(c); return;
}

void MOD_F_002EBF00(Ctx *c) { /* func_002EBF00 */
ENTER(0x2ebf00);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(4) + 52), RW(5));
SET64(2, (s32)rd32(c, (RW(5) + 8)));
{ int t = RD(2) == RD(0); SET64(16, RD(6) + RD(0)); if (t) goto L_002EBF68; }
SET32(3, RW(2) + 4);
SET64(2, (s32)rd32(c, (RW(2) + 4)));
if (RD(2) == RD(0)) { wr32(c, (RW(3) + 0), RW(17)); goto L_002EBF6C; }
SET32(3, RW(2) + 4);
SET64(2, (s32)rd32(c, (RW(2) + 4)));
{ int t = RD(2) == RD(0);  if (t) goto L_002EBF60; }
L_002EBF44:;
SET32(3, RW(2) + 4);
SET64(2, (s32)rd32(c, (RW(2) + 4)));
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002EBF44; } }
L_002EBF60:;
wr32(c, (RW(3) + 0), RW(17)); goto L_002EBF6C;
L_002EBF68:;
wr32(c, (RW(5) + 8), RW(17));
L_002EBF6C:;
wr32(c, (RW(17) + 0), RW(5));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(17) + 16), RW(0));
SET64(4, RD(17) + RD(0));
wr32(c, (RW(17) + 20), RW(2));
wr32(c, (RW(17) + 24), RW(0));
wr32(c, (RW(17) + 28), RW(0));
wr32(c, (RW(17) + 40), RW(0));
wr32(c, (RW(17) + 36), RW(0));
SET64(31, 0x2ebf98); wr8(c, (RW(17) + 32), (u8)RW(0)); MOD_F_00141BB0(c);
wr16(c, (RW(17) + 56), (u16)RW(16));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002EBFB0(Ctx *c) { /* func_002EBFB0 */
ENTER(0x2ebfb0);
SET64(2, (s32)rd32(c, (RW(4) + 52))); return;
MOD_F_002EBFC0(c); return;
}

void MOD_F_002EBFC0(Ctx *c) { /* func_002EBFC0 */
ENTER(0x2ebfc0);
SET64(2, RD(4) + RD(0)); return;
MOD_F_002EBFD0(c); return;
}

void MOD_F_002EBFD0(Ctx *c) { /* func_002EBFD0 */
ENTER(0x2ebfd0);
SET32(29, RW(29) + -32);
SET64(2, RD(5) << 48);
wr64(c, (RW(29) + 16), RD(31));
SET64(2, RSD(2) >> 48);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
{ int t = RD(2) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_002EBFF8; }
SET32(4, RW(16) + 96);
SET64(31, 0x2ebff8); wr32(c, (RW(16) + 44), RW(4)); MOD_F_002ABDC0(c);
L_002EBFF8:;
SET64(2, (s64)(s32)0x4d0000);
SET64(5, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31856);
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 12), RW(2));
SET32(5, RW(5) + -31824);
wr32(c, (RW(16) + 0), RW(0));
SET64(4, (s64)(s32)0x3f800000);
wr32(c, (RW(16) + 4), RW(0));
SET32(3, RW(3) + -13936);
wr32(c, (RW(16) + 8), RW(0));
SET64(2, RD(16) + RD(0));
wr32(c, (RW(16) + 12), RW(5));
wr32(c, (RW(16) + 16), RW(0));
wr32(c, (RW(16) + 20), RW(4));
wr32(c, (RW(16) + 24), RW(0));
wr32(c, (RW(16) + 28), RW(0));
wr32(c, (RW(16) + 40), RW(0));
wr32(c, (RW(16) + 36), RW(0));
wr8(c, (RW(16) + 32), (u8)RW(0));
wr32(c, (RW(16) + 12), RW(3));
wr32(c, (RW(16) + 52), RW(0));
wr32(c, (RW(16) + 64), RW(0));
wr32(c, (RW(16) + 68), RW(0));
wr32(c, (RW(16) + 72), RW(0));
wr32(c, (RW(16) + 76), RW(4));
wr32(c, (RW(16) + 80), RW(0));
wr32(c, (RW(16) + 84), RW(0));
wr32(c, (RW(16) + 88), RW(0));
wr32(c, (RW(16) + 92), RW(4));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_002EC080(Ctx *c) { /* func_002EC080 */
ENTER(0x2ec080);
SET64(2, (s64)(s32)0x4b0000);
SET32(2, RW(2) + 27680); return;
MOD_F_002EC090(c); return;
}

void MOD_F_002EC090(Ctx *c) { /* func_002EC090 */
ENTER(0x2ec090);
 return;
MOD_F_002EC0A0(c); return;
}

void MOD_F_002EC0A0(Ctx *c) { /* func_002EC0A0 */
ENTER(0x2ec0a0);
SET32(29, RW(29) + -16);
SET64(2, RD(5) & 0xffff);
SET32(2, RW(2) << 2);
wr64(c, (RW(29) + 0), RD(31));
SET32(2, RW(2) + RW(4));
SET64(31, 0x2ec0bc); SET64(4, (s32)rd32(c, (RW(2) + 968))); MOD_F_002E8560(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002EC0D0(c); return;
}

void MOD_F_002EC0D0(Ctx *c) { /* func_002EC0D0 */
ENTER(0x2ec0d0);
SET32(29, RW(29) + -16);
SET64(2, RD(5) & 0xffff);
SET32(2, RW(2) << 2);
wr64(c, (RW(29) + 0), RD(31));
SET32(2, RW(2) + RW(4));
SET64(4, (s32)rd32(c, (RW(2) + 968)));
SET64(31, 0x2ec0f0); SET64(5, RD(6) + RD(0)); MOD_F_002E5D20(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002EC100(c); return;
}

void MOD_F_002EC100(Ctx *c) { /* func_002EC100 */
ENTER(0x2ec100);
wr8(c, (RW(4) + 724), (u8)RW(0));
SET32(2, RW(0) + 3);
wr8(c, (RW(4) + 725), (u8)RW(0));
SET64(3, rd16(c, (RW(4) + 728)));
if (RD(3) != RD(2)) { SET64(3, (s16)rd16(c, (RW(4) + 1896))); goto L_002EC120; }
SET64(2, RD(0) + RD(0)); goto L_002EC204;
L_002EC120:;
SET32(2, RW(0) + -1);
if (RD(3) != RD(2)) { SET64(7, RD(3) ^ RD(0)); goto L_002EC1A4; }
SET64(8, (s32)rd32(c, (RW(4) + 836)));
SET64(6, rd16(c, (RW(4) + 860)));
SET64(5, rd16(c, (RW(4) + 862)));
{ int t = RD(8) == RD(0); SET64(7, (s32)rd32(c, (RW(4) + 840))); if (t) goto L_002EC200; }
if (RD(7) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002EC204; }
SET32(2, RW(6) << 1);
SET64(3, RD(0) | 0xffff);
SET32(2, RW(2) + RW(6));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(6));
SET32(2, RW(2) << 2);
SET32(2, RW(8) + RW(2));
SET64(2, rd16(c, (RW(2) + 0)));
{ int t = RD(2) == RD(3);  if (t) goto L_002EC200; }
SET32(2, RW(5) << 1);
SET32(2, RW(2) + RW(5));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(5));
SET32(2, RW(2) << 2);
SET32(2, RW(7) + RW(2));
SET64(2, rd16(c, (RW(2) + 0)));
{ int t = RD(2) == RD(3);  if (t) goto L_002EC200; }
SET32(2, RW(0) + 1);
wr8(c, (RW(4) + 724), (u8)RW(2));
wr8(c, (RW(4) + 725), (u8)RW(2)); goto L_002EC204;
L_002EC1A4:;
SET64(7, RD(7) < (u64)(s64)1);
SET32(2, RW(7) << 2);
SET32(2, RW(2) + RW(4));
SET64(6, (s32)rd32(c, (RW(2) + 836)));
{ int t = RD(6) == RD(0);  if (t) goto L_002EC200; }
SET32(3, RW(7) << 1);
SET64(2, RD(0) | 0xffff);
SET32(3, RW(3) + RW(4));
SET64(5, rd16(c, (RW(3) + 860)));
SET32(3, RW(5) << 1);
SET32(3, RW(3) + RW(5));
SET32(3, RW(3) << 2);
SET32(3, RW(3) + RW(5));
SET32(3, RW(3) << 2);
SET32(3, RW(6) + RW(3));
SET64(3, rd16(c, (RW(3) + 0)));
{ int t = RD(3) == RD(2);  if (t) goto L_002EC200; }
SET32(3, RW(7) + RW(4));
SET32(2, RW(0) + 1);
wr8(c, (RW(3) + 724), (u8)RW(2)); goto L_002EC204;
L_002EC200:;
SET64(2, RD(0) + RD(0));
L_002EC204:;
 return;
MOD_F_002EC210(c); return;
}

void MOD_F_002EC210(Ctx *c) { /* func_002EC210 */
ENTER(0x2ec210);
SET32(29, RW(29) + -32);
SET32(3, RW(0) + 3);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, rd16(c, (RW(4) + 728)));
if (RD(4) != RD(3)) { SET64(10, RD(0) + RD(0)); goto L_002EC2C8; }
SET64(5, rd16(c, (RW(16) + 850)));
SET64(31, 0x2ec23c); SET64(4, (s32)rd32(c, (RW(28) + -29748))); MOD_F_003249C0(c);
SET64(3, rd16(c, (RW(2) + 0)));
wr16(c, (RW(16) + 784), (u16)RW(3));
SET64(3, rd16(c, (RW(2) + 2)));
wr16(c, (RW(16) + 786), (u16)RW(3));
SET64(3, rd16(c, (RW(2) + 4)));
wr16(c, (RW(16) + 788), (u16)RW(3));
SET64(3, rd16(c, (RW(2) + 6)));
wr16(c, (RW(16) + 790), (u16)RW(3));
SET64(3, rd16(c, (RW(2) + 8)));
wr16(c, (RW(16) + 792), (u16)RW(3));
SET64(3, rd16(c, (RW(2) + 10)));
wr16(c, (RW(16) + 794), (u16)RW(3));
SET64(3, rd16(c, (RW(2) + 12)));
wr16(c, (RW(16) + 796), (u16)RW(3));
SET64(3, rd16(c, (RW(2) + 14)));
wr16(c, (RW(16) + 798), (u16)RW(3));
c->f[3].u = rd32(c, (RW(2) + 16));
c->f[2].u = rd32(c, (RW(2) + 20));
c->f[1].u = rd32(c, (RW(2) + 24));
c->f[0].u = rd32(c, (RW(2) + 28));
wr32(c, (RW(16) + 800), c->f[3].u);
wr32(c, (RW(16) + 804), c->f[2].u);
wr32(c, (RW(16) + 808), c->f[1].u);
wr32(c, (RW(16) + 812), c->f[0].u);
c->f[3].u = rd32(c, (RW(2) + 32));
c->f[2].u = rd32(c, (RW(2) + 36));
c->f[1].u = rd32(c, (RW(2) + 40));
c->f[0].u = rd32(c, (RW(2) + 44));
wr32(c, (RW(16) + 816), c->f[3].u);
wr32(c, (RW(16) + 820), c->f[2].u);
wr32(c, (RW(16) + 824), c->f[1].u);
wr32(c, (RW(16) + 828), c->f[0].u);
c->f[0].u = rd32(c, (RW(2) + 48));
wr32(c, (RW(16) + 832), c->f[0].u); goto L_002EC3A8;
L_002EC2C8:;
SET64(9, RD(16) + RD(0));
SET64(8, RD(16) + RD(0));
SET64(4, RD(0) | 0xffff);
L_002EC2D4:;
SET64(7, (s32)rd32(c, (RW(16) + 836)));
{ int t = RD(7) == RD(0);  if (t) goto L_002EC390; }
SET64(6, rd16(c, (RW(9) + 860)));
SET32(3, RW(6) << 1);
SET32(3, RW(3) + RW(6));
SET32(3, RW(3) << 2);
SET32(3, RW(3) + RW(6));
SET32(3, RW(3) << 2);
SET32(6, RW(7) + RW(3));
SET64(3, rd16(c, (RW(6) + 0)));
{ int t = RD(3) == RD(4); SET32(5, RW(8) + 732); if (t) goto L_002EC390; }
wr16(c, (RW(5) + 0), (u16)RW(3));
SET64(3, rd16(c, (RW(6) + 2)));
wr16(c, (RW(5) + 2), (u16)RW(3));
SET64(3, rd16(c, (RW(6) + 4)));
wr16(c, (RW(5) + 4), (u16)RW(3));
SET64(3, rd16(c, (RW(6) + 6)));
wr16(c, (RW(5) + 6), (u16)RW(3));
SET64(3, rd16(c, (RW(6) + 8)));
wr16(c, (RW(5) + 8), (u16)RW(3));
SET64(3, rd16(c, (RW(6) + 10)));
wr16(c, (RW(5) + 10), (u16)RW(3));
SET64(3, rd16(c, (RW(6) + 12)));
wr16(c, (RW(5) + 12), (u16)RW(3));
SET64(3, rd16(c, (RW(6) + 14)));
wr16(c, (RW(5) + 14), (u16)RW(3));
c->f[3].u = rd32(c, (RW(6) + 16));
c->f[2].u = rd32(c, (RW(6) + 20));
c->f[1].u = rd32(c, (RW(6) + 24));
c->f[0].u = rd32(c, (RW(6) + 28));
wr32(c, (RW(5) + 16), c->f[3].u);
wr32(c, (RW(5) + 20), c->f[2].u);
wr32(c, (RW(5) + 24), c->f[1].u);
wr32(c, (RW(5) + 28), c->f[0].u);
c->f[3].u = rd32(c, (RW(6) + 32));
c->f[2].u = rd32(c, (RW(6) + 36));
c->f[1].u = rd32(c, (RW(6) + 40));
c->f[0].u = rd32(c, (RW(6) + 44));
wr32(c, (RW(5) + 32), c->f[3].u);
wr32(c, (RW(5) + 36), c->f[2].u);
wr32(c, (RW(5) + 40), c->f[1].u);
wr32(c, (RW(5) + 44), c->f[0].u);
c->f[0].u = rd32(c, (RW(6) + 48));
wr32(c, (RW(5) + 48), c->f[0].u);
L_002EC390:;
SET32(10, RW(10) + 1);
SET64(3, RD(10) < (u64)(s64)2);
SET32(16, RW(16) + 4);
SET32(9, RW(9) + 2);
{ int t = RD(3) != RD(0); SET32(8, RW(8) + 52); if (t) { POLL(); goto L_002EC2D4; } }
L_002EC3A8:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002EC3C0(c); return;
}

void MOD_F_002EC3C0(Ctx *c) { /* func_002EC3C0 */
ENTER(0x2ec3c0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
wr16(c, (RW(4) + 860), (u16)RW(0));
SET64(31, 0x2ec3d4); wr16(c, (RW(4) + 862), (u16)RW(0)); MOD_F_002EC210(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_002EC3E0(Ctx *c) { /* func_002EC3E0 */
ENTER(0x2ec3e0);
SET32(29, RW(29) + -368);
SET32(5, RW(0) + 23);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, rd16(c, (RW(4) + 60)));
{ int t = RD(3) == RD(5); SET64(17, RD(4) + RD(0)); if (t) goto L_002EE698; }
SET32(5, RW(0) + 22);
if (RD(3) == RD(5)) { c->f[2].u = rd32(c, (RW(17) + 588)); goto L_002EE5E4; }
SET32(5, RW(0) + 21);
if (RD(3) == RD(5)) { c->f[2].u = rd32(c, (RW(17) + 588)); goto L_002EE55C; }
SET32(5, RW(0) + 20);
if (RD(3) == RD(5)) { SET64(5, (s32)rd32(c, (RW(17) + 652))); goto L_002EE37C; }
SET32(5, RW(0) + 75);
{ int t = RD(3) == RD(5);  if (t) goto L_002EE354; }
SET32(5, RW(0) + 74);
if (RD(3) == RD(5)) { SET32(4, RW(17) + 916); goto L_002EE2E8; }
SET32(5, RW(0) + 73);
if (RD(3) == RD(5)) { SET32(4, RW(17) + 864); goto L_002EE27C; }
SET32(5, RW(0) + 72);
if (RD(3) == RD(5)) { SET64(4, (s32)rd32(c, (RW(17) + 1536))); goto L_002EE21C; }
SET32(5, RW(0) + 71);
if (RD(3) == RD(5)) { SET64(4, (s32)rd32(c, (RW(17) + 680))); goto L_002EE1C4; }
SET32(5, RW(0) + 70);
{ int t = RD(3) == RD(5);  if (t) goto L_002EDED4; }
SET32(5, RW(0) + 61);
if (RD(3) == RD(5)) { SET64(3, (s32)rd32(c, (RW(17) + 672))); goto L_002EDE10; }
SET32(5, RW(0) + 60);
if (RD(3) == RD(5)) { SET64(6, (s32)rd32(c, (RW(17) + 1932))); goto L_002EDD34; }
SET32(5, RW(0) + 51);
if (RD(3) == RD(5)) { SET64(4, (s32)rd32(c, (RW(17) + 700))); goto L_002EDB48; }
SET32(5, RW(0) + 50);
if (RD(3) == RD(5)) { SET64(19, (s32)rd32(c, (RW(17) + 968))); goto L_002ED87C; }
SET32(5, RW(0) + 45);
if (RD(3) == RD(5)) { SET64(2, (s64)(s32)0x3f800000); goto L_002ED3AC; }
SET32(5, RW(0) + 44);
if (RD(3) == RD(5)) { SET64(3, (s16)rd16(c, (RW(17) + 1896))); goto L_002ED164; }
SET32(5, RW(0) + 43);
if (RD(3) == RD(5)) { SET64(3, (s16)rd16(c, (RW(17) + 1896))); goto L_002ED0F4; }
SET32(5, RW(0) + 42);
if (RD(3) == RD(5)) { SET64(3, (s16)rd16(c, (RW(17) + 1896))); goto L_002ECE50; }
SET32(5, RW(0) + 41);
{ int t = RD(3) == RD(5);  if (t) goto L_002ECE04; }
SET32(5, RW(0) + 40);
{ int t = RD(3) == RD(5);  if (t) goto L_002ECDCC; }
SET32(5, RW(0) + 32);
if (RD(3) == RD(5)) { SET64(3, (s16)rd16(c, (RW(17) + 1896))); goto L_002ECBAC; }
SET32(5, RW(0) + 31);
if (RD(3) == RD(5)) { SET64(4, RD(17) + RD(0)); goto L_002ECA00; }
SET32(5, RW(0) + 30);
if (RD(3) == RD(5)) { SET64(2, (s64)(s32)0x3f800000); goto L_002EC79C; }
SET32(5, RW(0) + 11);
if (RD(3) == RD(5)) { SET64(4, RD(17) + RD(0)); goto L_002EC6EC; }
SET32(5, RW(0) + 10);
if (RD(3) == RD(5)) { SET64(25, (s32)rd32(c, (RW(4) + 56))); goto L_002EC6D4; }
SET32(4, RW(0) + 1);
if (RD(3) == RD(4)) { SET64(4, RD(17) + RD(0)); goto L_002EC678; }
if (RD(3) == RD(0)) { SET64(2, rd16(c, (RW(17) + 728))); goto L_002EC544; }
SET64(31, rd64(c, (RW(29) + 64))); goto L_002EE744;
L_002EC544:;
SET32(2, RW(2) + -2);
SET64(1, RD(2) < (u64)(s64)3);
if (RD(1) == RD(0)) { SET64(4, (s16)rd16(c, (RW(17) + 1896))); goto L_002EC57C; }
SET64(2, (s16)rd16(c, (RW(17) + 1896)));
{ int t = RD(2) != RD(0);  if (t) goto L_002EC578; }
SET64(2, rd16(c, (RW(17) + 1910)));
SET32(2, RW(2) + 1);
wr16(c, (RW(17) + 1910), (u16)RW(2));
SET64(2, rd16(c, (RW(17) + 850)));
SET32(2, RW(2) + 1);
wr16(c, (RW(17) + 850), (u16)RW(2));
L_002EC578:;
SET64(4, (s16)rd16(c, (RW(17) + 1896)));
L_002EC57C:;
SET32(2, RW(0) + -1);
if (RD(4) == RD(2)) { SET64(3, (s16)rd16(c, (RW(17) + 1896))); goto L_002EC5B8; }
SET64(3, RD(4) & 0xffff);
SET32(2, RW(4) + 1);
SET32(3, RW(3) << 1);
SET64(2, RD(2) & 0x1);
SET32(4, RW(3) + RW(17));
SET32(2, RW(2) << 1);
SET64(3, rd16(c, (RW(4) + 1914)));
SET32(2, RW(2) + RW(17));
SET32(3, RW(3) + 1);
wr16(c, (RW(4) + 1914), (u16)RW(3));
wr16(c, (RW(2) + 1914), (u16)RW(0));
SET64(3, (s16)rd16(c, (RW(17) + 1896)));
L_002EC5B8:;
SET32(2, RW(0) + -1);
if (RD(3) == RD(2)) { SET64(2, rd8(c, (RW(17) + 1893))); goto L_002EC604; }
SET32(2, RW(3) << 2);
SET64(1, RD(0) | 0x87b0);
SET32(2, RW(2) + RW(17));
SET64(16, (s32)rd32(c, (RW(2) + 968)));
SET64(31, 0x2ec5dc); SET32(4, RW(16) + RW(1)); MOD_F_0031D8A0(c);
SET64(2, (s64)(s32)0x41200000);
SET64(1, RD(0) | 0x89d0);
c->f[1].u = RW(2);
SET32(4, RW(16) + RW(1));
c->f[12].f = fpu_div(F(0), F(1));
SET64(31, 0x2ec600);  MOD_F_0035C4B0(c);
SET64(2, rd8(c, (RW(17) + 1893)));
L_002EC604:;
if (RD(2) == RD(0)) { wr32(c, (RW(17) + 1312), RW(0)); goto L_002EC650; }
SET64(31, 0x2ec614); SET64(4, (s32)rd32(c, (RW(17) + 1928))); MOD_F_0035AF60(c);
SET64(8, rd16(c, (RW(17) + 1924)));
SET64(4, (s32)rd32(c, (RW(17) + 1928)));
SET64(6, (s32)rd32(c, (RW(17) + 652)));
SET64(7, (s32)rd32(c, (RW(17) + 716)));
SET64(31, 0x2ec62c); SET32(5, RW(0) + 1); MOD_F_0035B0A0(c);
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(2, rd16(c, (RW(17) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2ec648); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 1536))); goto L_002EC66C;
L_002EC650:;
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2ec664); SET32(5, RW(0) + 10); rt_call(c, t); }
 goto L_002EE740;
L_002EC66C:;
SET64(31, 0x2ec674);  MOD_F_001B8F40(c);
SET64(4, RD(17) + RD(0));
L_002EC678:;
SET64(31, 0x2ec680);  MOD_F_002F8070(c);
SET64(31, 0x2ec688); SET64(4, (s32)rd32(c, (RW(17) + 1536))); MOD_F_001B8F40(c);
c->f[12].u = rd32(c, (RW(17) + 588));
SET64(31, 0x2ec694); SET64(4, RD(17) + RD(0)); MOD_F_002F5310(c);
SET64(31, 0x2ec69c); SET64(4, RD(17) + RD(0)); MOD_F_002F1960(c);
{ int t = RD(2) == RD(0);  if (t) goto L_002EE740; }
SET64(31, 0x2ec6ac); SET64(4, (s32)rd32(c, (RW(17) + 1928))); MOD_F_0035AF60(c);
{ int t = RD(2) == RD(0);  if (t) goto L_002EE740; }
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2ec6c8); SET32(5, RW(0) + 10); rt_call(c, t); }
SET64(3, (s64)(s32)0x430c0000);
wr32(c, (RW(17) + 1312), RW(3)); goto L_002EE740;
L_002EC6D4:;
SET64(2, rd16(c, (RW(17) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2ec6e8); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
SET64(4, RD(17) + RD(0));
L_002EC6EC:;
SET64(31, 0x2ec6f4);  MOD_F_002F8070(c);
SET64(31, 0x2ec6fc); SET64(4, (s32)rd32(c, (RW(17) + 1536))); MOD_F_001B8F40(c);
c->f[12].u = rd32(c, (RW(17) + 588));
SET64(31, 0x2ec708); SET64(4, RD(17) + RD(0)); MOD_F_002F5310(c);
SET64(31, 0x2ec710); SET64(4, RD(17) + RD(0)); MOD_F_002F1960(c);
{ int t = RD(2) == RD(0);  if (t) goto L_002EE740; }
c->f[2].u = rd32(c, (RW(17) + 588));
SET64(3, (s64)(s32)0x430c0000);
c->f[1].u = rd32(c, (RW(17) + 1312));
c->f[0].u = RW(3);
c->f[1].f = fpu(F(1) + F(2));
c->fcc = F(1) <= F(0);
{ int t = c->fcc; wr32(c, (RW(17) + 1312), c->f[1].u); if (t) goto L_002EE740; }
SET64(4, (s32)rd32(c, (RW(17) + 688)));
SET64(31, 0x2ec748); SET64(5, RD(0) + RD(0)); MOD_F_003194D0(c);
SET64(4, (s32)rd32(c, (RW(17) + 688)));
SET64(31, 0x2ec754); SET32(5, RW(0) + 1); MOD_F_003194D0(c);
SET64(3, rd16(c, (RW(17) + 728)));
SET32(2, RW(0) + 3);
if (RD(3) != RD(2)) { SET64(25, (s32)rd32(c, (RW(17) + 56))); goto L_002EC784; }
SET64(2, (s16)rd16(c, (RW(17) + 1896)));
{ int t = RD(2) != RD(0);  if (t) goto L_002EC780; }
SET64(5, rd16(c, (RW(17) + 850)));
SET64(31, 0x2ec77c); SET64(4, (s32)rd32(c, (RW(28) + -29748))); MOD_F_00324870(c);
wr8(c, (RW(17) + 1912), (u8)RW(2));
L_002EC780:;
SET64(25, (s32)rd32(c, (RW(17) + 56)));
L_002EC784:;
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2ec794); SET32(5, RW(0) + 30); rt_call(c, t); }
 goto L_002EE740;
L_002EC79C:;
wr32(c, (RW(29) + 332), RW(0));
wr32(c, (RW(29) + 320), RW(2));
c->f[12].u = RW(2);
wr32(c, (RW(29) + 324), RW(2));
wr32(c, (RW(29) + 328), RW(2));
SET64(2, (s32)rd32(c, (RW(17) + 672)));
rd128(c, (RW(29) + 320) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(2) + 0)));
wr128(c, (RW(2) + 48) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(3, (s32)rd32(c, (RW(2) + 0)));
rd128(c, (RW(3) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(3) + 32) & ~15u, &c->r[2]);
wr32(c, (RW(3) + 0), RW(0));
wr128(c, (RW(3) + 16) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
wr32(c, (RW(2) + 4), RW(0));
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(31, 0x2ec7f0); SET64(4, (s32)rd32(c, (RW(2) + 0))); MOD_F_00172BD0(c);
SET64(2, (s32)rd32(c, (RW(17) + 676)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2ec80c); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(3, (s16)rd16(c, (RW(17) + 1896)));
SET32(2, RW(0) + -1);
if (RD(3) == RD(2)) { SET64(5, (s32)rd32(c, (RW(17) + 836))); goto L_002EC87C; }
SET32(2, RW(3) + 1);
SET64(3, RD(2) & 0x1);
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(17));
SET64(6, (s32)rd32(c, (RW(2) + 836)));
if (RD(6) == RD(0)) { SET64(4, RD(17) + RD(0)); goto L_002EC8FC; }
SET32(3, RW(3) << 1);
SET64(2, RD(0) | 0xffff);
SET32(3, RW(3) + RW(17));
SET64(4, rd16(c, (RW(3) + 860)));
SET32(5, RW(3) + 860);
SET32(3, RW(4) << 1);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 2);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 2);
SET32(3, RW(6) + RW(3));
SET64(3, rd16(c, (RW(3) + 0)));
{ int t = RD(3) == RD(2);  if (t) goto L_002EC8F8; }
SET32(2, RW(4) + 1);
wr16(c, (RW(5) + 0), (u16)RW(2)); goto L_002EC8F8;
L_002EC87C:;
if (RD(5) == RD(0)) { SET64(5, (s32)rd32(c, (RW(17) + 840))); goto L_002EC8BC; }
SET64(4, rd16(c, (RW(17) + 860)));
SET64(2, RD(0) | 0xffff);
SET32(3, RW(4) << 1);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 2);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 2);
SET32(3, RW(5) + RW(3));
SET64(3, rd16(c, (RW(3) + 0)));
{ int t = RD(3) == RD(2);  if (t) goto L_002EC8B8; }
SET32(2, RW(4) + 1);
wr16(c, (RW(17) + 860), (u16)RW(2));
L_002EC8B8:;
SET64(5, (s32)rd32(c, (RW(17) + 840)));
L_002EC8BC:;
{ int t = RD(5) == RD(0);  if (t) goto L_002EC8F8; }
SET64(4, rd16(c, (RW(17) + 862)));
SET64(2, RD(0) | 0xffff);
SET32(3, RW(4) << 1);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 2);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 2);
SET32(3, RW(5) + RW(3));
SET64(3, rd16(c, (RW(3) + 0)));
{ int t = RD(3) == RD(2);  if (t) goto L_002EC8F8; }
SET32(2, RW(4) + 1);
wr16(c, (RW(17) + 862), (u16)RW(2));
L_002EC8F8:;
SET64(4, RD(17) + RD(0));
L_002EC8FC:;
SET64(31, 0x2ec904);  MOD_F_002EC100(c);
if (RD(2) == RD(0)) { SET64(18, RD(0) + RD(0)); goto L_002EC92C; }
wr8(c, (RW(17) + 1908), (u8)RW(0));
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2ec924); SET32(5, RW(0) + 70); rt_call(c, t); }
 goto L_002EE740;
L_002EC92C:;
SET64(16, RD(17) + RD(0));
L_002EC930:;
SET64(2, (s32)rd32(c, (RW(16) + 968)));
SET64(3, (s32)rd32(c, (RW(2) + 4144)));
{ int t = RD(3) == RD(0); SET32(4, RW(2) + 128); if (t) goto L_002EC950; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) | 0x2);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_002EC950:;
SET64(3, (s32)rd32(c, (RW(4) + 4020)));
{ int t = RD(3) == RD(0);  if (t) goto L_002EC968; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) | 0x2);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_002EC968:;
SET64(2, (s32)rd32(c, (RW(16) + 968)));
SET64(31, 0x2ec974); SET32(4, RW(2) + 128); MOD_F_001E7900(c);
SET32(18, RW(18) + 1);
SET64(2, RD(18) < (u64)(s64)2);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_002EC930; } }
SET64(3, (s16)rd16(c, (RW(17) + 1896)));
SET32(2, RW(0) + -1);
if (RD(3) == RD(2)) { SET64(25, (s32)rd32(c, (RW(17) + 56))); goto L_002EC9E4; }
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(17));
SET64(16, (s32)rd32(c, (RW(2) + 968)));
SET64(4, RD(16) + RD(0));
SET64(31, 0x2ec9ac); wr16(c, (RW(17) + 1532), (u16)RW(0)); MOD_F_002EA5B0(c);
SET64(5, rd16(c, (RW(17) + 1532)));
SET64(6, RD(16) + RD(0));
SET64(4, (s32)rd32(c, (RW(17) + 1536)));
SET64(31, 0x2ec9c0); SET64(7, RD(2) + RD(0)); MOD_F_00322B50(c);
SET64(2, (s16)rd16(c, (RW(17) + 1896)));
SET64(1, RD(0) | 0x87b0);
c->f[12].u = RW(0);
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(17));
SET64(2, (s32)rd32(c, (RW(2) + 968)));
SET64(31, 0x2ec9e0); SET32(4, RW(2) + RW(1)); MOD_F_0031D8B0(c);
SET64(25, (s32)rd32(c, (RW(17) + 56)));
L_002EC9E4:;
SET64(4, RD(17) + RD(0));
SET64(2, rd16(c, (RW(17) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2ec9fc); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
SET64(4, RD(17) + RD(0));
L_002ECA00:;
SET64(31, 0x2eca08);  MOD_F_002F8070(c);
SET64(31, 0x2eca10); SET64(4, (s32)rd32(c, (RW(17) + 1536))); MOD_F_001B8F40(c);
c->f[12].u = rd32(c, (RW(17) + 588));
SET64(31, 0x2eca1c); SET64(4, RD(17) + RD(0)); MOD_F_002F5310(c);
SET64(3, (s16)rd16(c, (RW(17) + 1896)));
SET32(2, RW(0) + -1);
if (RD(3) == RD(2)) { SET64(25, (s32)rd32(c, (RW(17) + 56))); goto L_002ECB8C; }
c->f[12].u = rd32(c, (RW(17) + 588));
SET64(31, 0x2eca38); SET64(4, (s32)rd32(c, (RW(17) + 1536))); MOD_F_00322A10(c);
SET64(3, (s32)rd32(c, (RW(17) + 1536)));
SET64(3, (s32)rd32(c, (RW(3) + 2432)));
SET64(3, RD(3) ^ 0x1);
SET64(3, RD(3) < (u64)(s64)1);
{ int t = RD(3) != RD(0);  if (t) goto L_002EE740; }
SET64(4, (s32)rd32(c, (RW(17) + 676)));
SET64(31, 0x2eca5c); SET32(5, RW(28) + -31068); MOD_F_0015D7C0(c);
SET64(16, (s32)rd32(c, (RW(17) + 676)));
c->f[12].u = rd32(c, (RW(28) + -31044));
SET64(2, (s32)rd32(c, (RW(16) + 8)));
SET64(31, 0x2eca70); SET32(4, RW(2) + 192); MOD_F_00162AD0(c);
SET64(4, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2eca84);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 676)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2ecaa0); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(2, (s64)(s32)0x3dcc0000);
SET32(5, RW(29) + 364);
SET64(2, RD(2) | 0xcccd);
SET32(6, RW(28) + -31076);
wr32(c, (RW(29) + 364), RW(2));
SET64(4, (s32)rd32(c, (RW(17) + 676)));
SET64(31, 0x2ecac0); SET64(7, RD(0) + RD(0)); MOD_F_0015D750(c);
SET64(3, rd16(c, (RW(17) + 1532)));
SET32(2, RW(0) + 6);
{ int t = RD(3) == RD(2); SET64(4, RD(0) + RD(0)); if (t) goto L_002ECAFC; }
SET32(2, RW(0) + 5);
if (RD(3) == RD(2)) { SET64(4, RD(0) + (s64)1); goto L_002ECB00; }
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_002ECAFC; }
SET32(2, RW(0) + 1);
{ int t = RD(3) == RD(2);  if (t) goto L_002ECAFC; }
 goto L_002ECB00;
L_002ECAFC:;
SET64(4, RD(0) + (s64)1);
L_002ECB00:;
if (RD(4) == RD(0)) { SET64(25, (s32)rd32(c, (RW(17) + 876))); goto L_002ECB44; }
SET64(2, (s32)rd32(c, (RW(17) + 680)));
{ int t = RD(2) == RD(0);  if (t) goto L_002ECB40; }
SET64(31, 0x2ecb1c); SET32(4, RW(2) + 224); MOD_F_00141A90(c);
SET32(3, RW(0) + 1);
{ int t = RD(2) != RD(3);  if (t) goto L_002ECB40; }
SET64(4, (s32)rd32(c, (RW(17) + 680)));
SET64(6, (s32)rd32(c, (RW(17) + 660)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 176)));
{ u32 t = RW(25); SET64(31, 0x2ecb40); SET64(5, (s32)rd32(c, (RW(17) + 656))); rt_call(c, t); }
L_002ECB40:;
SET64(25, (s32)rd32(c, (RW(17) + 876)));
L_002ECB44:;
SET64(5, (s32)rd32(c, (RW(17) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2ecb54); SET32(4, RW(17) + 864); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(17) + 928)));
SET64(5, (s32)rd32(c, (RW(17) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2ecb68); SET32(4, RW(17) + 916); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(2, rd16(c, (RW(17) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2ecb84); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002EE740;
L_002ECB8C:;
SET64(4, RD(17) + RD(0));
SET64(2, rd16(c, (RW(17) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2ecba4); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002EE740;
L_002ECBAC:;
SET32(2, RW(0) + -1);
{ int t = RD(3) == RD(2); SET64(16, RD(0) + (s64)1); if (t) goto L_002ECD8C; }
SET64(3, (s32)rd32(c, (RW(17) + 672)));
SET64(2, (s64)(s32)0x520000);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x2ecbcc); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
SET64(3, rd16(c, (RW(17) + 1532)));
SET32(2, RW(0) + 6);
SET32(4, RW(0) + 1);
SET64(19, RD(16) + RD(0));
{ int t = RD(3) == RD(2); SET64(5, RD(0) + RD(0)); if (t) goto L_002ECC0C; }
SET32(2, RW(0) + 5);
if (RD(3) == RD(2)) { SET64(5, RD(0) + (s64)1); goto L_002ECC10; }
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_002ECC0C; }
{ int t = RD(3) == RD(4);  if (t) goto L_002ECC0C; }
 goto L_002ECC10;
L_002ECC0C:;
SET64(5, RD(0) + (s64)1);
L_002ECC10:;
if (RD(5) == RD(0)) { SET64(18, RD(0) + RD(0)); goto L_002ECC48; }
SET64(4, (s32)rd32(c, (RW(17) + 680)));
{ int t = RD(4) == RD(0);  if (t) goto L_002ECC44; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 164)));
{ u32 t = RW(25); SET64(31, 0x2ecc34);  rt_call(c, t); }
SET64(2, RD(2) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_002ECC44; }
SET64(19, RD(0) + RD(0));
L_002ECC44:;
SET64(18, RD(0) + RD(0));
L_002ECC48:;
SET64(3, RD(18) & 0xffff);
L_002ECC4C:;
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(17) + RW(2));
SET64(25, (s32)rd32(c, (RW(2) + 876)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x2ecc74); SET32(4, RW(2) + 864); rt_call(c, t); }
SET64(3, RD(2) & 0xff);
{ int t = RD(3) != RD(0);  if (t) goto L_002ECC88; }
SET64(19, RD(0) + RD(0));
L_002ECC88:;
SET32(3, RW(18) + 1);
SET64(18, RD(3) & 0xffff);
SET64(3, RSD(18) < (s64)2);
if (RD(3) != RD(0)) { SET64(3, RD(18) & 0xffff); { POLL(); goto L_002ECC4C; } }
if (RD(19) == RD(0)) { SET64(16, RD(0) + RD(0)); goto L_002ECDA8; }
SET64(31, 0x2eccac); SET64(4, (s32)rd32(c, (RW(17) + 1536))); MOD_F_00322AE0(c);
SET64(31, 0x2eccb4); SET64(4, RD(17) + RD(0)); MOD_F_002F11B0(c);
SET64(19, RD(0) + RD(0));
SET64(18, RD(17) + RD(0));
L_002ECCBC:;
SET64(3, (s32)rd32(c, (RW(18) + 968)));
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(3) + 404)));
SET64(25, (s32)rd32(c, (RW(25) + 232)));
{ u32 t = RW(25); SET64(31, 0x2eccd8); SET32(4, RW(3) + 128); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(18) + 968)));
SET64(31, 0x2ecce4); SET64(5, RD(0) + RD(0)); MOD_F_002E99B0(c);
SET64(2, (s32)rd32(c, (RW(18) + 968)));
SET64(3, (s32)rd32(c, (RW(2) + 4144)));
{ int t = RD(3) == RD(0); SET32(4, RW(2) + 128); if (t) goto L_002ECD00; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xfff7);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_002ECD00:;
SET64(3, (s32)rd32(c, (RW(4) + 4020)));
{ int t = RD(3) == RD(0);  if (t) goto L_002ECD18; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xfff7);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_002ECD18:;
SET64(2, (s32)rd32(c, (RW(18) + 968)));
SET64(25, (s32)rd32(c, (RW(2) + 404)));
SET64(25, (s32)rd32(c, (RW(25) + 256)));
{ u32 t = RW(25); SET64(31, 0x2ecd2c); SET32(4, RW(2) + 128); rt_call(c, t); }
SET32(19, RW(19) + 1);
SET64(2, RD(19) < (u64)(s64)2);
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 4); if (t) { POLL(); goto L_002ECCBC; } }
SET64(4, RD(17) + RD(0));
SET64(31, 0x2ecd48); SET32(5, RW(0) + 1); MOD_F_002F7B10(c);
SET64(18, (s32)rd32(c, (RW(17) + 680)));
SET32(4, RW(29) + 112);
SET64(5, rd16(c, (RW(18) + 464)));
SET64(31, 0x2ecd5c); SET64(6, RD(0) + RD(0)); MOD_F_0023F2F0(c);
rd128(c, (RW(29) + 112) & ~15u, &c->r[2]);
SET32(4, RW(18) + 64);
wr128(c, (RW(18) + 64) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 128) & ~15u, &c->r[2]);
wr128(c, (RW(18) + 80) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 144) & ~15u, &c->r[2]);
wr128(c, (RW(18) + 96) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 160) & ~15u, &c->r[2]);
SET64(31, 0x2ecd84); wr128(c, (RW(18) + 112) & ~15u, &c->r[2]); MOD_F_002A1AB0(c);
 goto L_002ECDA8;
L_002ECD8C:;
SET64(31, 0x2ecd94);  MOD_F_002F8070(c);
SET64(31, 0x2ecd9c); SET64(4, (s32)rd32(c, (RW(17) + 1536))); MOD_F_001B8F40(c);
c->f[12].u = rd32(c, (RW(17) + 588));
SET64(31, 0x2ecda8); SET64(4, RD(17) + RD(0)); MOD_F_002F5310(c);
L_002ECDA8:;
{ int t = RD(16) == RD(0);  if (t) goto L_002EE740; }
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2ecdc4); SET32(5, RW(0) + 40); rt_call(c, t); }
 goto L_002EE740;
L_002ECDCC:;
SET64(31, 0x2ecdd4);  MOD_F_001395A0(c);
SET64(31, 0x2ecddc);  MOD_F_001395A0(c);
c->f[12].u = RW(0);
SET64(31, 0x2ecde8); SET64(4, (s32)rd32(c, (RW(2) + 24))); MOD_F_001B6BC0(c);
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(2, rd16(c, (RW(17) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2ece04); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
L_002ECE04:;
SET64(31, 0x2ece0c);  MOD_F_001395A0(c);
SET64(31, 0x2ece14);  MOD_F_001395A0(c);
SET64(3, (s32)rd32(c, (RW(2) + 24)));
SET64(3, rd16(c, (RW(3) + 0)));
{ int t = RD(3) != RD(0);  if (t) goto L_002EE740; }
SET64(31, 0x2ece2c); SET64(4, RD(17) + RD(0)); MOD_F_002EECB0(c);
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(2, rd16(c, (RW(17) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2ece48); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002EE740;
L_002ECE50:;
SET32(2, RW(0) + -1);
if (RD(3) == RD(2)) { SET64(3, rd16(c, (RW(17) + 1532))); goto L_002ED030; }
c->f[12].u = rd32(c, (RW(17) + 588));
SET64(31, 0x2ece68); SET64(4, (s32)rd32(c, (RW(17) + 1536))); MOD_F_00322A10(c);
SET64(3, (s32)rd32(c, (RW(17) + 672)));
SET64(2, (s64)(s32)0x520000);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x2ece7c); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
SET64(4, (s32)rd32(c, (RW(17) + 1536)));
SET32(2, RW(0) + 3);
SET64(3, (s32)rd32(c, (RW(4) + 2432)));
{ int t = RD(3) == RD(2); SET64(5, RD(0) + (s64)1); if (t) goto L_002ECEA0; }
SET32(2, RW(0) + 5);
if (RD(3) == RD(2)) { SET64(2, RD(5) & 0xff); goto L_002ECEA4; }
SET64(5, RD(0) + RD(0));
L_002ECEA0:;
SET64(2, RD(5) & 0xff);
L_002ECEA4:;
if (RD(2) != RD(0)) { c->f[12].u = rd32(c, (RW(17) + 588)); goto L_002ED0E4; }
SET64(31, 0x2eceb4);  MOD_F_003229E0(c);
SET64(3, rd16(c, (RW(17) + 1532)));
SET32(2, RW(0) + 6);
{ int t = RD(3) == RD(2); SET64(4, RD(0) + RD(0)); if (t) goto L_002ECEF0; }
SET32(2, RW(0) + 5);
if (RD(3) == RD(2)) { SET64(4, RD(0) + (s64)1); goto L_002ECEF4; }
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_002ECEF0; }
SET32(2, RW(0) + 1);
{ int t = RD(3) == RD(2);  if (t) goto L_002ECEF0; }
 goto L_002ECEF4;
L_002ECEF0:;
SET64(4, RD(0) + (s64)1);
L_002ECEF4:;
if (RD(4) == RD(0)) { SET64(3, rd16(c, (RW(17) + 1896))); goto L_002ECF3C; }
SET64(2, (s32)rd32(c, (RW(17) + 680)));
{ int t = RD(2) == RD(0);  if (t) goto L_002ECF38; }
SET64(31, 0x2ecf10); SET32(4, RW(2) + 224); MOD_F_00141A90(c);
SET64(2, RD(2) ^ 0x1);
SET64(2, RD(2) < (u64)(s64)1);
{ int t = RD(2) != RD(0);  if (t) goto L_002ECF38; }
SET64(4, (s32)rd32(c, (RW(17) + 680)));
SET64(6, (s32)rd32(c, (RW(17) + 660)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x2ecf38); SET64(5, (s32)rd32(c, (RW(17) + 656))); rt_call(c, t); }
L_002ECF38:;
SET64(3, rd16(c, (RW(17) + 1896)));
L_002ECF3C:;
SET64(5, (s32)rd32(c, (RW(17) + 660)));
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(17) + RW(2));
SET64(25, (s32)rd32(c, (RW(2) + 876)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2ecf68); SET32(4, RW(2) + 864); rt_call(c, t); }
SET64(16, RD(0) + RD(0));
SET64(3, (s16)rd16(c, (RW(17) + 1896)));
L_002ECF70:;
SET64(2, (s64)(s32)0x41200000);
c->f[12].u = RW(2);
SET32(2, RW(3) << 2);
SET32(2, RW(17) + RW(2));
SET64(2, (s32)rd32(c, (RW(2) + 968)));
SET64(31, 0x2ecf8c); SET32(4, RW(2) + 128); MOD_F_001E7910(c);
SET32(16, RW(16) + 1);
SET64(2, RD(16) < (u64)(s64)20);
if (RD(2) != RD(0)) { SET64(3, (s16)rd16(c, (RW(17) + 1896))); { POLL(); goto L_002ECF70; } }
SET64(2, (s16)rd16(c, (RW(17) + 1896)));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(17));
SET64(2, (s32)rd32(c, (RW(2) + 968)));
SET64(31, 0x2ecfb4); SET32(4, RW(2) + 128); MOD_F_001E7900(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 316), RW(0));
wr32(c, (RW(29) + 304), RW(2));
c->f[12].u = RW(2);
wr32(c, (RW(29) + 308), RW(2));
wr32(c, (RW(29) + 312), RW(2));
SET64(2, (s32)rd32(c, (RW(17) + 672)));
rd128(c, (RW(29) + 304) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(2) + 0)));
wr128(c, (RW(2) + 48) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(3, (s32)rd32(c, (RW(2) + 0)));
rd128(c, (RW(3) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(3) + 32) & ~15u, &c->r[2]);
wr32(c, (RW(3) + 0), RW(0));
wr128(c, (RW(3) + 16) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
wr32(c, (RW(2) + 4), RW(0));
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(31, 0x2ed00c); SET64(4, (s32)rd32(c, (RW(2) + 0))); MOD_F_00172BD0(c);
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(2, rd16(c, (RW(17) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2ed028); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002ED0E0;
L_002ED030:;
SET32(2, RW(0) + 6);
{ int t = RD(3) == RD(2); SET64(4, RD(0) + RD(0)); if (t) goto L_002ED068; }
SET32(2, RW(0) + 5);
if (RD(3) == RD(2)) { SET64(4, RD(0) + (s64)1); goto L_002ED06C; }
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_002ED068; }
SET32(2, RW(0) + 1);
{ int t = RD(3) == RD(2);  if (t) goto L_002ED068; }
 goto L_002ED06C;
L_002ED068:;
SET64(4, RD(0) + (s64)1);
L_002ED06C:;
if (RD(4) == RD(0)) { SET64(4, RD(17) + RD(0)); goto L_002ED0B4; }
SET64(2, (s32)rd32(c, (RW(17) + 680)));
{ int t = RD(2) == RD(0);  if (t) goto L_002ED0B0; }
SET64(31, 0x2ed088); SET32(4, RW(2) + 224); MOD_F_00141A90(c);
SET64(2, RD(2) ^ 0x1);
SET64(2, RD(2) < (u64)(s64)1);
{ int t = RD(2) != RD(0);  if (t) goto L_002ED0B0; }
SET64(4, (s32)rd32(c, (RW(17) + 680)));
SET64(6, (s32)rd32(c, (RW(17) + 660)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x2ed0b0); SET64(5, (s32)rd32(c, (RW(17) + 656))); rt_call(c, t); }
L_002ED0B0:;
SET64(4, RD(17) + RD(0));
L_002ED0B4:;
SET64(31, 0x2ed0bc);  MOD_F_002F8070(c);
SET64(31, 0x2ed0c4); SET64(4, (s32)rd32(c, (RW(17) + 1536))); MOD_F_001B8F40(c);
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(2, rd16(c, (RW(17) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2ed0e0); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
L_002ED0E0:;
c->f[12].u = rd32(c, (RW(17) + 588));
L_002ED0E4:;
SET64(31, 0x2ed0ec); SET64(4, RD(17) + RD(0)); MOD_F_002F5310(c);
 goto L_002EE740;
L_002ED0F4:;
SET32(2, RW(0) + -1);
if (RD(3) == RD(2)) { SET64(4, (s32)rd32(c, (RW(17) + 1928))); goto L_002ED120; }
SET32(3, RW(3) << 2);
SET64(2, (s64)(s32)0x3f800000);
SET32(3, RW(3) + RW(17));
SET64(3, (s32)rd32(c, (RW(3) + 968)));
c->f[12].u = RW(2);
SET64(31, 0x2ed11c); SET32(4, RW(3) + 128); MOD_F_001E7910(c);
SET64(4, (s32)rd32(c, (RW(17) + 1928)));
L_002ED120:;
SET64(31, 0x2ed128);  MOD_F_0035AF60(c);
if (RD(2) == RD(0)) { c->f[12].u = rd32(c, (RW(17) + 588)); goto L_002ED154; }
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(2, rd16(c, (RW(17) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2ed14c); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
wr32(c, (RW(17) + 1312), RW(0));
c->f[12].u = rd32(c, (RW(17) + 588));
L_002ED154:;
SET64(31, 0x2ed15c); SET64(4, RD(17) + RD(0)); MOD_F_002F5310(c);
 goto L_002EE740;
L_002ED164:;
SET32(2, RW(0) + -1);
if (RD(3) == RD(2)) { SET64(4, (s32)rd32(c, (RW(17) + 1536))); goto L_002ED190; }
SET32(3, RW(3) << 2);
SET64(2, (s64)(s32)0x3f800000);
SET32(3, RW(3) + RW(17));
SET64(3, (s32)rd32(c, (RW(3) + 968)));
c->f[12].u = RW(2);
SET64(31, 0x2ed18c); SET32(4, RW(3) + 128); MOD_F_001E7910(c);
SET64(4, (s32)rd32(c, (RW(17) + 1536)));
L_002ED190:;
SET64(31, 0x2ed198);  MOD_F_001B8F40(c);
c->f[12].u = rd32(c, (RW(17) + 588));
SET64(31, 0x2ed1a4); SET64(4, RD(17) + RD(0)); MOD_F_002F5310(c);
c->f[2].u = rd32(c, (RW(17) + 588));
SET64(3, (s64)(s32)0x41200000);
c->f[1].u = rd32(c, (RW(17) + 1312));
c->f[0].u = RW(3);
c->f[1].f = fpu(F(1) + F(2));
c->fcc = F(1) <= F(0);
{ int t = c->fcc; wr32(c, (RW(17) + 1312), c->f[1].u); if (t) goto L_002EE740; }
SET64(4, (s16)rd16(c, (RW(17) + 1896)));
SET32(2, RW(0) + -1);
if (RD(4) == RD(2)) { SET64(2, (s64)(s32)0x3f800000); goto L_002ED334; }
SET64(3, rd16(c, (RW(17) + 728)));
SET32(2, RW(0) + 3);
{ int t = RD(3) == RD(2);  if (t) goto L_002ED330; }
SET32(3, RW(4) << 2);
SET64(2, (s64)(s32)0x10000);
SET32(3, RW(3) + RW(17));
SET64(3, (s32)rd32(c, (RW(3) + 968)));
SET32(2, RW(3) + RW(2));
SET64(4, (s32)rd32(c, (RW(2) + -30268)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 152)));
{ u32 t = RW(25); SET64(31, 0x2ed210);  rt_call(c, t); }
SET64(2, RD(2) & 0xffff);
{ int t = RD(2) != RD(0);  if (t) goto L_002ED330; }
SET64(31, 0x2ed224); SET32(4, RW(0) + 116); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002ED234; }
SET64(31, 0x2ed234); SET64(4, RD(16) + RD(0)); MOD_F_003293E0(c);
L_002ED234:;
wr32(c, (RW(17) + 1920), RW(16));
SET64(2, (s64)(s32)0x10000);
SET64(3, (s16)rd16(c, (RW(17) + 1896)));
SET64(1, RD(0) | 0x89d0);
SET32(3, RW(3) << 2);
SET32(3, RW(3) + RW(17));
SET64(16, (s32)rd32(c, (RW(3) + 968)));
wr32(c, (RW(29) + 96), RW(0));
SET32(2, RW(16) + RW(2));
SET64(5, rd16(c, (RW(2) + -30710)));
SET64(31, 0x2ed264); SET32(4, RW(16) + RW(1)); MOD_F_0035C3E0(c);
SET64(1, RD(0) | 0x89d0);
SET32(5, RW(29) + 80);
SET64(31, 0x2ed274); SET32(4, RW(16) + RW(1)); MOD_F_0035B8C0(c);
SET64(2, rd16(c, (RW(17) + 728)));
SET64(3, RD(2) ^ 0x4);
SET64(2, RD(2) ^ 0x3);
SET64(3, RD(3) < (u64)(s64)1);
SET64(2, RD(2) < (u64)(s64)1);
SET64(2, RD(3) | RD(2));
SET64(2, RD(0) < RD(2));
wr8(c, (RW(29) + 100), (u8)RW(2));
SET64(2, rd8(c, (RW(29) + 100)));
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 684))); goto L_002ED300; }
c->f[2].u = rd32(c, (RW(17) + 1904));
SET64(2, (s64)(s32)0x42700000);
c->f[3].u = RW(2);
SET64(3, (s64)(s32)0x447a0000);
SET64(2, (s64)(s32)0x4f000000);
c->f[2].f = fpu_div(F(2), F(3));
c->f[1].u = RW(3);
c->f[0].u = RW(2);
c->f[1].f = fpu(F(1) * F(2));
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_002ED2E4; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
wr32(c, (RW(29) + 96), RW(3)); goto L_002ED2FC;
L_002ED2E4:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
wr32(c, (RW(29) + 96), RW(3));
L_002ED2FC:;
SET64(4, (s32)rd32(c, (RW(17) + 684)));
L_002ED300:;
SET64(25, (s32)rd32(c, (RW(4) + 68)));
SET64(25, (s32)rd32(c, (RW(25) + 116)));
{ u32 t = RW(25); SET64(31, 0x2ed310); SET32(5, RW(0) + 250); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 1920)));
SET64(6, (s32)rd32(c, (RW(17) + 716)));
SET64(7, (s32)rd32(c, (RW(17) + 652)));
SET64(31, 0x2ed324); SET32(5, RW(29) + 80); MOD_F_003292A0(c);
SET64(5, (s32)rd32(c, (RW(17) + 1920)));
SET64(31, 0x2ed330); SET64(4, RD(17) + RD(0)); MOD_F_0013A480(c);
L_002ED330:;
SET64(2, (s64)(s32)0x3f800000);
L_002ED334:;
wr32(c, (RW(29) + 300), RW(0));
wr32(c, (RW(29) + 288), RW(2));
c->f[12].u = RW(2);
wr32(c, (RW(29) + 292), RW(2));
wr32(c, (RW(29) + 296), RW(2));
SET64(2, (s32)rd32(c, (RW(17) + 672)));
rd128(c, (RW(29) + 288) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(2) + 0)));
wr128(c, (RW(2) + 48) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(3, (s32)rd32(c, (RW(2) + 0)));
rd128(c, (RW(3) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(3) + 32) & ~15u, &c->r[2]);
wr32(c, (RW(3) + 0), RW(0));
wr128(c, (RW(3) + 16) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
wr32(c, (RW(2) + 4), RW(0));
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(31, 0x2ed388); SET64(4, (s32)rd32(c, (RW(2) + 0))); MOD_F_00172BD0(c);
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(2, rd16(c, (RW(17) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2ed3a4); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002EE740;
L_002ED3AC:;
wr32(c, (RW(29) + 284), RW(0));
wr32(c, (RW(29) + 272), RW(2));
c->f[12].u = RW(2);
wr32(c, (RW(29) + 276), RW(2));
wr32(c, (RW(29) + 280), RW(2));
SET64(2, (s32)rd32(c, (RW(17) + 672)));
rd128(c, (RW(29) + 272) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(2) + 0)));
wr128(c, (RW(2) + 48) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(3, (s32)rd32(c, (RW(2) + 0)));
rd128(c, (RW(3) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(3) + 32) & ~15u, &c->r[2]);
wr32(c, (RW(3) + 0), RW(0));
wr128(c, (RW(3) + 16) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
wr32(c, (RW(2) + 4), RW(0));
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(31, 0x2ed400); SET64(4, (s32)rd32(c, (RW(2) + 0))); MOD_F_00172BD0(c);
SET64(3, (s16)rd16(c, (RW(17) + 1896)));
SET32(2, RW(0) + -1);
if (RD(3) == RD(2)) { SET64(2, (s32)rd32(c, (RW(17) + 1920))); goto L_002ED430; }
SET32(3, RW(3) << 2);
SET64(2, (s64)(s32)0x3f800000);
SET32(3, RW(3) + RW(17));
SET64(3, (s32)rd32(c, (RW(3) + 968)));
c->f[12].u = RW(2);
SET64(31, 0x2ed42c); SET32(4, RW(3) + 128); MOD_F_001E7910(c);
SET64(2, (s32)rd32(c, (RW(17) + 1920)));
L_002ED430:;
{ int t = RD(2) == RD(0); SET64(16, RD(0) + (s64)1); if (t) goto L_002ED508; }
SET64(31, 0x2ed440);  MOD_F_00138DF0(c);
SET64(5, (s16)rd16(c, (RW(17) + 1896)));
SET64(31, 0x2ed44c); SET64(4, RD(2) + RD(0)); MOD_F_0013E100(c);
SET64(2, RD(2) & 0xffff);
SET64(2, RD(2) & 0xf008);
{ int t = RD(2) == RD(0);  if (t) goto L_002ED48C; }
SET64(31, 0x2ed464); SET64(4, (s32)rd32(c, (RW(17) + 1920))); MOD_F_00329170(c);
SET64(2, RD(2) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_002ED48C; }
SET64(2, (s64)(s32)0x47c30000);
SET64(2, RD(2) | 0x5000);
c->f[1].u = rd32(c, (RW(17) + 1312));
c->f[0].u = RW(2);
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(17) + 1312), c->f[0].u);
L_002ED48C:;
SET64(31, 0x2ed494);  MOD_F_00138DE0(c);
SET64(31, 0x2ed49c); SET64(4, RD(2) + RD(0)); MOD_F_0013DB10(c);
SET32(3, RW(0) + 18);
if (RD(2) != RD(3)) { c->f[1].u = rd32(c, (RW(17) + 1312)); goto L_002ED4BC; }
c->f[1].u = rd32(c, (RW(17) + 588));
c->f[0].u = rd32(c, (RW(17) + 1312));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(17) + 1312), c->f[0].u);
c->f[1].u = rd32(c, (RW(17) + 1312));
L_002ED4BC:;
SET64(2, (s64)(s32)0x44160000);
c->f[0].u = RW(2);
c->fcc = F(1) <= F(0);
if (c->fcc) { SET64(2, (s32)rd32(c, (RW(17) + 1920))); goto L_002ED4F0; }
SET64(3, (s16)rd16(c, (RW(17) + 1896)));
SET32(2, RW(0) + -1);
{ int t = RD(3) == RD(2);  if (t) goto L_002ED4EC; }
SET64(31, 0x2ed4ec); SET64(4, (s32)rd32(c, (RW(17) + 1920))); MOD_F_00329220(c);
L_002ED4EC:;
SET64(2, (s32)rd32(c, (RW(17) + 1920)));
L_002ED4F0:;
SET64(2, (s32)rd32(c, (RW(2) + 48)));
SET64(2, RD(2) ^ 0x4);
SET64(2, RD(2) < (u64)(s64)1);
{ int t = RD(2) != RD(0);  if (t) goto L_002ED508; }
SET64(16, RD(0) + RD(0));
L_002ED508:;
SET64(31, 0x2ed510);  MOD_F_001395A0(c);
SET64(31, 0x2ed518);  MOD_F_001395A0(c);
SET64(2, (s32)rd32(c, (RW(2) + 24)));
SET64(2, rd16(c, (RW(2) + 0)));
SET64(2, RD(2) ^ RD(0));
SET64(2, RD(2) < (u64)(s64)1);
{ int t = RD(2) != RD(0);  if (t) goto L_002ED534; }
SET64(16, RD(0) + RD(0));
L_002ED534:;
if (RD(16) == RD(0)) { c->f[12].u = rd32(c, (RW(17) + 588)); goto L_002ED86C; }
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 268), RW(0));
wr32(c, (RW(29) + 256), RW(2));
c->f[12].u = RW(2);
wr32(c, (RW(29) + 260), RW(2));
wr32(c, (RW(29) + 264), RW(2));
SET64(2, (s32)rd32(c, (RW(17) + 672)));
rd128(c, (RW(29) + 256) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(2) + 0)));
wr128(c, (RW(2) + 48) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(3, (s32)rd32(c, (RW(2) + 0)));
rd128(c, (RW(3) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(3) + 32) & ~15u, &c->r[2]);
wr32(c, (RW(3) + 0), RW(0));
wr128(c, (RW(3) + 16) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
wr32(c, (RW(2) + 4), RW(0));
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(31, 0x2ed594); SET64(4, (s32)rd32(c, (RW(2) + 0))); MOD_F_00172BD0(c);
SET64(2, (s32)rd32(c, (RW(17) + 676)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2ed5b0); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 1920)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 1920), RW(0)); goto L_002ED5D0; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2ed5cc); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 1920), RW(0));
L_002ED5D0:;
SET64(2, rd8(c, (RW(17) + 1328)));
if (RD(2) == RD(0)) { SET64(3, rd16(c, (RW(17) + 728))); goto L_002ED5FC; }
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2ed5f0); SET32(5, RW(0) + 1); rt_call(c, t); }
SET32(3, RW(0) + 1);
wr8(c, (RW(17) + 1898), (u8)RW(3)); goto L_002EE740;
L_002ED5FC:;
SET32(2, RW(0) + 3);
{ int t = RD(3) != RD(2);  if (t) goto L_002ED6E4; }
SET64(3, (s16)rd16(c, (RW(17) + 1896)));
SET64(2, (s64)(s32)0x10000);
SET64(16, RD(3) ^ RD(0));
SET64(16, RD(16) < (u64)(s64)1);
SET32(3, RW(16) << 2);
SET32(3, RW(3) + RW(17));
SET64(3, (s32)rd32(c, (RW(3) + 968)));
SET32(2, RW(3) + RW(2));
SET64(4, (s32)rd32(c, (RW(2) + -30268)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 152)));
{ u32 t = RW(25); SET64(31, 0x2ed63c);  rt_call(c, t); }
SET64(2, RD(2) & 0xffff);
SET32(5, RW(0) + 1);
if (RD(2) != RD(5)) { SET64(25, (s32)rd32(c, (RW(17) + 56))); goto L_002ED6D0; }
SET32(2, RW(16) + RW(17));
SET64(31, 0x2ed658); wr8(c, (RW(2) + 724), (u8)RW(5)); MOD_F_001395A0(c);
SET64(31, 0x2ed660);  MOD_F_001395A0(c);
SET64(16, (s32)rd32(c, (RW(2) + 24)));
SET64(2, (s32)rd32(c, (RW(17) + 856)));
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(17) + 680))); goto L_002ED678; }
SET64(4, RD(16) + RD(0)); goto L_002ED684;
L_002ED678:;
SET64(31, 0x2ed680); SET64(4, rd16(c, (RW(2) + 464))); MOD_F_00308E20(c);
SET64(4, RD(16) + RD(0));
L_002ED684:;
c->f[12].u = RW(0);
SET64(31, 0x2ed690); SET64(5, RD(2) + RD(0)); MOD_F_001B6BD0(c);
SET64(2, rd8(c, (RW(17) + 1912)));
if (RD(2) == RD(0)) { SET64(25, (s32)rd32(c, (RW(17) + 56))); goto L_002ED6B8; }
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2ed6b0); SET32(5, RW(0) + 20); rt_call(c, t); }
 goto L_002ED868;
L_002ED6B8:;
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2ed6c8); SET32(5, RW(0) + 70); rt_call(c, t); }
 goto L_002ED868;
L_002ED6D0:;
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2ed6dc); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
 goto L_002ED868;
L_002ED6E4:;
if (RD(3) == RD(0)) { SET64(18, RD(0) + RD(0)); goto L_002ED7E4; }
SET64(2, (s16)rd16(c, (RW(17) + 1896)));
if (RD(2) != RD(0)) { SET32(5, RW(0) + 1); goto L_002ED718; }
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2ed70c); SET32(5, RW(0) + 1); rt_call(c, t); }
SET32(2, RW(0) + 1);
wr8(c, (RW(17) + 1898), (u8)RW(2)); goto L_002ED868;
L_002ED718:;
if (RD(3) == RD(5)) { SET64(2, rd8(c, (RW(17) + 852))); goto L_002ED73C; }
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_002ED738; }
SET32(2, RW(0) + 2);
if (RD(3) != RD(2)) { SET64(25, (s32)rd32(c, (RW(17) + 56))); goto L_002ED7D0; }
L_002ED738:;
SET64(2, rd8(c, (RW(17) + 852)));
L_002ED73C:;
if (RD(2) == RD(0)) { SET64(25, (s32)rd32(c, (RW(17) + 56))); goto L_002ED7B8; }
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 240), RW(0));
c->f[12].u = RW(2);
wr32(c, (RW(29) + 252), RW(2));
SET64(2, (s32)rd32(c, (RW(17) + 672)));
wr32(c, (RW(29) + 244), RW(0));
wr32(c, (RW(29) + 248), RW(0));
rd128(c, (RW(29) + 240) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(2) + 0)));
wr128(c, (RW(2) + 48) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(3, (s32)rd32(c, (RW(2) + 0)));
rd128(c, (RW(3) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(3) + 32) & ~15u, &c->r[2]);
wr32(c, (RW(3) + 0), RW(0));
wr128(c, (RW(3) + 16) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
wr32(c, (RW(2) + 4), RW(0));
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(31, 0x2ed79c); SET64(4, (s32)rd32(c, (RW(2) + 0))); MOD_F_00172BD0(c);
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2ed7b0); SET32(5, RW(0) + 50); rt_call(c, t); }
 goto L_002ED868;
L_002ED7B8:;
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2ed7c8); SET32(5, RW(0) + 1); rt_call(c, t); }
 goto L_002ED868;
L_002ED7D0:;
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2ed7dc); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
 goto L_002ED868;
L_002ED7E4:;
if (RD(3) == RD(0)) { SET64(18, RD(0) + (s64)1); goto L_002ED7EC; }
L_002ED7EC:;
{ int t = RD(18) == RD(0);  if (t) goto L_002ED82C; }
SET64(31, 0x2ed7fc); SET32(4, RW(0) + 104); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002ED80C; }
SET64(31, 0x2ed80c); SET64(4, RD(16) + RD(0)); MOD_F_0030F680(c);
L_002ED80C:;
wr32(c, (RW(17) + 1932), RW(16));
SET64(5, (s32)rd32(c, (RW(17) + 716)));
SET64(6, (s32)rd32(c, (RW(17) + 652)));
SET64(31, 0x2ed820); SET64(4, RD(16) + RD(0)); MOD_F_0030F610(c);
SET64(5, (s32)rd32(c, (RW(17) + 1932)));
SET64(31, 0x2ed82c); SET64(4, RD(17) + RD(0)); MOD_F_0013A480(c);
L_002ED82C:;
if (RD(18) == RD(0)) { SET64(25, (s32)rd32(c, (RW(17) + 56))); goto L_002ED850; }
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2ed848); SET32(5, RW(0) + 60); rt_call(c, t); }
 goto L_002ED868;
L_002ED850:;
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2ed860); SET32(5, RW(0) + 1); rt_call(c, t); }
SET32(2, RW(0) + 1);
wr8(c, (RW(17) + 1898), (u8)RW(2));
L_002ED868:;
c->f[12].u = rd32(c, (RW(17) + 588));
L_002ED86C:;
SET64(31, 0x2ed874); SET64(4, RD(17) + RD(0)); MOD_F_002F5310(c);
 goto L_002EE740;
L_002ED87C:;
SET64(31, 0x2ed884); SET64(4, RD(19) + RD(0)); MOD_F_002EA5B0(c);
SET64(16, RD(2) + RD(0));
SET64(4, RD(17) + RD(0));
SET64(31, 0x2ed894); SET32(5, RW(0) + 1); MOD_F_002F7B10(c);
SET64(3, rd16(c, (RW(17) + 1532)));
SET32(2, RW(0) + 6);
{ int t = RD(3) == RD(2); SET64(4, RD(0) + RD(0)); if (t) goto L_002ED8D0; }
SET32(2, RW(0) + 5);
if (RD(3) == RD(2)) { SET64(4, RD(0) + (s64)1); goto L_002ED8D4; }
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_002ED8D0; }
SET32(2, RW(0) + 1);
{ int t = RD(3) == RD(2);  if (t) goto L_002ED8D0; }
 goto L_002ED8D4;
L_002ED8D0:;
SET64(4, RD(0) + (s64)1);
L_002ED8D4:;
if (RD(4) == RD(0)) { SET64(2, (s32)rd32(c, (RW(17) + 676))); goto L_002ED91C; }
SET64(2, (s32)rd32(c, (RW(17) + 680)));
{ int t = RD(2) == RD(0);  if (t) goto L_002ED918; }
SET64(31, 0x2ed8f0); SET32(4, RW(2) + 224); MOD_F_00141A90(c);
SET64(2, RD(2) ^ 0x1);
SET64(2, RD(2) < (u64)(s64)1);
{ int t = RD(2) != RD(0);  if (t) goto L_002ED918; }
SET64(4, (s32)rd32(c, (RW(17) + 680)));
SET64(6, (s32)rd32(c, (RW(17) + 660)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x2ed918); SET64(5, (s32)rd32(c, (RW(17) + 656))); rt_call(c, t); }
L_002ED918:;
SET64(2, (s32)rd32(c, (RW(17) + 676)));
L_002ED91C:;
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2ed934); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(17) + 876)));
SET64(5, (s32)rd32(c, (RW(17) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2ed948); SET32(4, RW(17) + 864); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(19) + 404)));
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(25) + 232)));
{ u32 t = RW(25); SET64(31, 0x2ed960); SET32(4, RW(19) + 128); rt_call(c, t); }
SET64(31, 0x2ed968); SET64(4, RD(19) + RD(0)); MOD_F_002E9B20(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(19) + 2320), (u8)RW(2));
SET64(3, (s32)rd32(c, (RW(19) + 4144)));
if (RD(3) == RD(0)) { SET64(3, (s32)rd32(c, (RW(19) + 4148))); goto L_002ED98C; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xfff7);
wr16(c, (RW(3) + 0), (u16)RW(2));
SET64(3, (s32)rd32(c, (RW(19) + 4148)));
L_002ED98C:;
if (RD(3) == RD(0)) { SET64(25, (s32)rd32(c, (RW(19) + 404))); goto L_002ED9A4; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xfff7);
wr16(c, (RW(3) + 0), (u16)RW(2));
SET64(25, (s32)rd32(c, (RW(19) + 404)));
L_002ED9A4:;
SET64(25, (s32)rd32(c, (RW(25) + 256)));
{ u32 t = RW(25); SET64(31, 0x2ed9b0); SET32(4, RW(19) + 128); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(17) + 928)));
SET64(5, (s32)rd32(c, (RW(17) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2ed9c4); SET32(4, RW(17) + 916); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 404)));
c->f[12].u = RW(0);
SET64(25, (s32)rd32(c, (RW(25) + 232)));
{ u32 t = RW(25); SET64(31, 0x2ed9d8); SET32(4, RW(16) + 128); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(16) + 4144)));
if (RD(3) == RD(0)) { SET64(3, (s32)rd32(c, (RW(16) + 4148))); goto L_002ED9F4; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xfff7);
wr16(c, (RW(3) + 0), (u16)RW(2));
SET64(3, (s32)rd32(c, (RW(16) + 4148)));
L_002ED9F4:;
if (RD(3) == RD(0)) { SET64(25, (s32)rd32(c, (RW(16) + 404))); goto L_002EDA0C; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xfff7);
wr16(c, (RW(3) + 0), (u16)RW(2));
SET64(25, (s32)rd32(c, (RW(16) + 404)));
L_002EDA0C:;
SET64(25, (s32)rd32(c, (RW(25) + 256)));
{ u32 t = RW(25); SET64(31, 0x2eda18); SET32(4, RW(16) + 128); rt_call(c, t); }
SET64(31, 0x2eda20); wr32(c, (RW(29) + 360), RW(0)); MOD_F_001395A0(c);
SET64(31, 0x2eda28);  MOD_F_001395A0(c);
SET64(16, (s32)rd32(c, (RW(2) + 20)));
SET64(2, (s32)rd32(c, (RW(28) + -32220)));
{ int t = RSD(2) <= 0; SET64(18, RD(0) + RD(0)); if (t) goto L_002EDA68; }
SET64(2, (s32)rd32(c, (RW(16) + 4)));
L_002EDA3C:;
SET32(3, RW(18) << 2);
SET32(2, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x2eda50); SET32(5, RW(29) + 360); MOD_F_001B80B0(c);
SET64(2, (s32)rd32(c, (RW(28) + -32220)));
SET32(18, RW(18) + 1);
SET64(2, RSD(18) < RSD(2));
if (RD(2) != RD(0)) { SET64(2, (s32)rd32(c, (RW(16) + 4))); { POLL(); goto L_002EDA3C; } }
L_002EDA68:;
SET64(4, (s32)rd32(c, (RW(17) + 688)));
SET64(31, 0x2eda74); SET32(5, RW(0) + 1); MOD_F_00318B60(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 224), RW(0));
c->f[12].u = RW(2);
wr32(c, (RW(29) + 236), RW(2));
SET64(2, (s32)rd32(c, (RW(17) + 672)));
wr32(c, (RW(29) + 228), RW(0));
wr32(c, (RW(29) + 232), RW(0));
rd128(c, (RW(29) + 224) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(2) + 0)));
wr128(c, (RW(2) + 48) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(3, (s32)rd32(c, (RW(2) + 0)));
rd128(c, (RW(3) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(3) + 32) & ~15u, &c->r[2]);
wr32(c, (RW(3) + 0), RW(0));
wr128(c, (RW(3) + 16) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
wr32(c, (RW(2) + 4), RW(0));
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(31, 0x2edacc); SET64(4, (s32)rd32(c, (RW(2) + 0))); MOD_F_00172BD0(c);
SET64(31, 0x2edad4); SET32(4, RW(0) + 124); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002EDAE4; }
SET64(31, 0x2edae4); SET64(4, RD(16) + RD(0)); MOD_F_00361E60(c);
L_002EDAE4:;
SET64(5, RD(16) + RD(0));
SET64(4, RD(17) + RD(0));
SET64(31, 0x2edaf4); wr32(c, (RW(17) + 700), RW(16)); MOD_F_0013A480(c);
SET64(4, (s32)rd32(c, (RW(17) + 700)));
SET64(6, (s32)rd32(c, (RW(17) + 680)));
SET64(7, (s32)rd32(c, (RW(17) + 716)));
SET64(8, (s32)rd32(c, (RW(17) + 668)));
SET64(9, (s32)rd32(c, (RW(17) + 652)));
SET64(31, 0x2edb10); SET64(5, RD(19) + RD(0)); MOD_F_003614E0(c);
SET64(4, (s32)rd32(c, (RW(17) + 680)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 204)));
{ u32 t = RW(25); SET64(31, 0x2edb24);  rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(2, rd16(c, (RW(17) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2edb40); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002EE740;
L_002EDB48:;
SET32(3, RW(0) + 4);
SET64(5, (s32)rd32(c, (RW(4) + 48)));
{ int t = RD(5) != RD(3);  if (t) goto L_002EE740; }
SET64(31, 0x2edb60);  MOD_F_00361BA0(c);
SET64(4, (s32)rd32(c, (RW(17) + 700)));
{ int t = RD(4) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_002EDB7C; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2edb7c); SET32(5, RW(0) + 1); rt_call(c, t); }
L_002EDB7C:;
wr32(c, (RW(17) + 700), RW(0));
SET64(31, 0x2edb88); wr32(c, (RW(29) + 356), RW(0)); MOD_F_001395A0(c);
SET64(31, 0x2edb90);  MOD_F_001395A0(c);
SET64(16, (s32)rd32(c, (RW(2) + 20)));
SET64(2, (s32)rd32(c, (RW(28) + -32220)));
{ int t = RSD(2) <= 0; SET64(19, RD(0) + RD(0)); if (t) goto L_002EDBD0; }
SET64(2, (s32)rd32(c, (RW(16) + 4)));
L_002EDBA4:;
SET32(3, RW(19) << 2);
SET32(2, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x2edbb8); SET32(5, RW(29) + 356); MOD_F_001B80B0(c);
SET64(2, (s32)rd32(c, (RW(28) + -32220)));
SET32(19, RW(19) + 1);
SET64(2, RSD(19) < RSD(2));
if (RD(2) != RD(0)) { SET64(2, (s32)rd32(c, (RW(16) + 4))); { POLL(); goto L_002EDBA4; } }
L_002EDBD0:;
SET64(4, (s32)rd32(c, (RW(17) + 688)));
SET64(31, 0x2edbdc); SET64(5, RD(0) + RD(0)); MOD_F_00318B60(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 208), RW(0));
c->f[12].u = RW(2);
wr32(c, (RW(29) + 220), RW(2));
SET64(2, (s32)rd32(c, (RW(17) + 672)));
wr32(c, (RW(29) + 212), RW(0));
wr32(c, (RW(29) + 216), RW(0));
rd128(c, (RW(29) + 208) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(2) + 0)));
wr128(c, (RW(2) + 48) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(3, (s32)rd32(c, (RW(2) + 0)));
rd128(c, (RW(3) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(3) + 32) & ~15u, &c->r[2]);
wr32(c, (RW(3) + 0), RW(0));
wr128(c, (RW(3) + 16) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
wr32(c, (RW(2) + 4), RW(0));
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(31, 0x2edc34); SET64(4, (s32)rd32(c, (RW(2) + 0))); MOD_F_00172BD0(c);
SET32(5, RW(0) + 1);
if (RD(18) != RD(5)) { SET64(25, (s32)rd32(c, (RW(17) + 56))); goto L_002EDD1C; }
SET64(31, 0x2edc48); SET64(4, RD(17) + RD(0)); MOD_F_002EE9C0(c);
SET32(4, RW(0) + 1);
wr8(c, (RW(17) + 1908), (u8)RW(4));
SET64(3, rd16(c, (RW(17) + 728)));
{ int t = RD(3) != RD(4);  if (t) goto L_002EE740; }
SET64(6, RD(0) + RD(0));
SET64(5, RD(17) + RD(0));
L_002EDC64:;
SET64(3, rd16(c, (RW(5) + 860)));
{ int t = RD(3) == RD(0);  if (t) goto L_002EDC80; }
wr16(c, (RW(5) + 860), (u16)RW(0));
SET32(3, RW(17) + RW(6));
wr8(c, (RW(3) + 724), (u8)RW(4)); goto L_002EDC88;
L_002EDC80:;
SET32(3, RW(17) + RW(6));
wr8(c, (RW(3) + 724), (u8)RW(0));
L_002EDC88:;
SET32(6, RW(6) + 1);
SET64(3, RD(6) < (u64)(s64)2);
{ int t = RD(3) != RD(0); SET32(5, RW(5) + 2); if (t) { POLL(); goto L_002EDC64; } }
SET64(3, rd8(c, (RW(17) + 724)));
SET32(4, RW(0) + 1);
{ int t = RD(3) == RD(4);  if (t) goto L_002EDCB4; }
SET64(3, rd8(c, (RW(17) + 725)));
{ int t = RD(3) != RD(4);  if (t) goto L_002EE740; }
L_002EDCB4:;
SET64(2, (s64)(s32)0x490000);
c->f[12].u = rd32(c, (RW(2) + 18784));
SET64(31, 0x2edcc4); SET64(4, RD(17) + RD(0)); MOD_F_002F5020(c);
SET64(25, (s32)rd32(c, (RW(17) + 876)));
SET64(5, (s32)rd32(c, (RW(17) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2edcd8); SET32(4, RW(17) + 864); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(17) + 928)));
SET64(5, (s32)rd32(c, (RW(17) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2edcec); SET32(4, RW(17) + 916); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2edd00); SET32(5, RW(0) + 7); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2edd14); SET32(5, RW(0) + 70); rt_call(c, t); }
 goto L_002EE740;
L_002EDD1C:;
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2edd28); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET32(3, RW(0) + 1);
wr8(c, (RW(17) + 1900), (u8)RW(3)); goto L_002EE740;
L_002EDD34:;
SET32(3, RW(0) + 4);
SET64(5, (s32)rd32(c, (RW(6) + 48)));
{ int t = RD(5) != RD(3);  if (t) goto L_002EE740; }
SET64(6, (s32)rd32(c, (RW(6) + 60)));
SET32(3, RW(0) + 2);
if (RD(6) == RD(3)) { SET64(25, (s32)rd32(c, (RW(4) + 56))); goto L_002EDDD4; }
SET32(5, RW(0) + 1);
if (RD(6) == RD(5)) { SET64(25, (s32)rd32(c, (RW(4) + 56))); goto L_002EDDBC; }
{ int t = RD(6) == RD(0);  if (t) goto L_002EDD70; }
SET64(4, (s32)rd32(c, (RW(17) + 1932))); goto L_002EDDEC;
L_002EDD70:;
SET64(31, 0x2edd78);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
if (RD(5) == RD(0)) { SET64(3, (s32)rd32(c, (RW(17) + 672))); goto L_002EDD8C; }
SET32(5, RW(5) + 672);
SET64(3, (s32)rd32(c, (RW(17) + 672)));
L_002EDD8C:;
SET64(2, (s64)(s32)0x3e4c0000);
SET64(2, RD(2) | 0xcccd);
c->f[12].u = RW(2);
SET64(31, 0x2edda0); SET64(4, (s32)rd32(c, (RW(3) + 0))); MOD_F_00173020(c);
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2eddb4); SET32(5, RW(0) + 61); rt_call(c, t); }
 goto L_002EDDE8;
L_002EDDBC:;
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2eddc8);  rt_call(c, t); }
SET32(3, RW(0) + 1);
wr8(c, (RW(17) + 1899), (u8)RW(3)); goto L_002EDDE8;
L_002EDDD4:;
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2edde0); SET32(5, RW(0) + 1); rt_call(c, t); }
SET32(3, RW(0) + 1);
wr8(c, (RW(17) + 1900), (u8)RW(3));
L_002EDDE8:;
SET64(4, (s32)rd32(c, (RW(17) + 1932)));
L_002EDDEC:;
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 1932), RW(0)); goto L_002EE740; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2ede04); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 1932), RW(0));
 goto L_002EE740;
L_002EDE10:;
SET64(2, (s64)(s32)0x520000);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x2ede20); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
SET64(3, (s32)rd32(c, (RW(17) + 672)));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
c->f[1].u = rd32(c, (RW(3) + 48));
c->f[0].u = rd32(c, (RW(3) + 16));
c->fcc = F(1) == F(0);
if (!c->fcc) { SET64(3, RD(0) + RD(0)); goto L_002EDE84; }
c->f[1].u = rd32(c, (RW(3) + 52));
c->f[0].u = rd32(c, (RW(3) + 20));
c->fcc = F(1) == F(0);
{ int t = !c->fcc;  if (t) goto L_002EDE80; }
c->f[1].u = rd32(c, (RW(3) + 56));
c->f[0].u = rd32(c, (RW(3) + 24));
c->fcc = F(1) == F(0);
{ int t = !c->fcc;  if (t) goto L_002EDE80; }
c->f[1].u = rd32(c, (RW(3) + 60));
c->f[0].u = rd32(c, (RW(3) + 28));
c->fcc = F(1) == F(0);
{ int t = !c->fcc;  if (t) goto L_002EDE80; }
SET64(3, RD(0) + (s64)1); goto L_002EDE84;
L_002EDE80:;
SET64(3, RD(0) + RD(0));
L_002EDE84:;
SET64(3, RD(0) < RD(3));
SET64(3, RD(3) ^ 0x1);
SET64(3, RD(3) & 0xff);
{ int t = RD(3) != RD(0);  if (t) goto L_002EE740; }
SET64(31, 0x2edea0);  MOD_F_001395A0(c);
SET64(31, 0x2edea8);  MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(2) + 24)));
SET32(3, RW(0) + 1);
SET64(4, rd16(c, (RW(4) + 0)));
SET64(4, RD(4) ^ RD(0));
SET64(4, RD(4) < (u64)(s64)1);
{ int t = RD(4) != RD(3);  if (t) goto L_002EE740; }
SET64(31, 0x2edecc); SET64(4, RD(17) + RD(0)); MOD_F_002EE9C0(c);
 goto L_002EE740;
L_002EDED4:;
SET64(31, 0x2ededc);  MOD_F_002EC210(c);
SET64(4, (s32)rd32(c, (RW(17) + 676)));
SET64(31, 0x2edee8); SET32(5, RW(28) + -31068); MOD_F_0015D7C0(c);
SET64(16, (s32)rd32(c, (RW(17) + 676)));
c->f[12].u = rd32(c, (RW(28) + -31044));
SET64(2, (s32)rd32(c, (RW(16) + 8)));
SET64(31, 0x2edefc); SET32(4, RW(2) + 192); MOD_F_00162AD0(c);
SET64(4, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2edf10);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 676)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2edf2c); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(2, (s64)(s32)0x3c230000);
SET32(5, RW(29) + 352);
SET64(2, RD(2) | 0xd70a);
SET32(6, RW(28) + -31076);
wr32(c, (RW(29) + 352), RW(2));
SET64(4, (s32)rd32(c, (RW(17) + 676)));
SET64(31, 0x2edf4c); SET64(7, RD(0) + RD(0)); MOD_F_0015D750(c);
SET64(18, RD(0) + RD(0));
SET64(16, RD(17) + RD(0));
L_002EDF54:;
SET64(2, (s32)rd32(c, (RW(16) + 1500)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x2edf64); SET64(4, (s32)rd32(c, (RW(2) + 256))); MOD_F_00141A90(c);
SET64(3, RD(2) ^ 0x1);
SET32(2, RW(0) + 1);
SET64(3, RD(3) < (u64)(s64)1);
{ int t = RD(3) != RD(2);  if (t) goto L_002EDF90; }
SET64(4, (s32)rd32(c, (RW(16) + 1500)));
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2edf8c); SET64(5, (s32)rd32(c, (RW(17) + 656))); rt_call(c, t); }
L_002EDF90:;
SET32(18, RW(18) + 1);
SET64(2, RD(18) < (u64)(s64)3);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_002EDF54; } }
SET64(5, (s32)rd32(c, (RW(17) + 652)));
if (RD(5) == RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 688))); goto L_002EDFB4; }
SET32(5, RW(5) + 672);
SET64(4, (s32)rd32(c, (RW(17) + 688)));
L_002EDFB4:;
SET64(31, 0x2edfbc);  MOD_F_0031AFE0(c);
SET64(4, (s32)rd32(c, (RW(17) + 680)));
if (RD(4) == RD(0)) { SET64(19, RD(0) + RD(0)); goto L_002EDFE0; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(6, (s32)rd32(c, (RW(17) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 176)));
{ u32 t = RW(25); SET64(31, 0x2edfdc); SET64(5, (s32)rd32(c, (RW(17) + 656))); rt_call(c, t); }
SET64(19, RD(0) + RD(0));
L_002EDFE0:;
SET64(16, RD(19) & 0xffff);
L_002EDFE4:;
SET64(5, RD(0) + RD(0));
SET32(2, RW(16) << 1);
SET32(2, RW(2) + RW(16));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(16));
SET32(2, RW(2) << 2);
SET32(2, RW(17) + RW(2));
SET32(18, RW(2) + 864);
SET64(31, 0x2ee00c); SET64(4, RD(18) + RD(0)); MOD_F_002EBB80(c);
SET64(1, RD(0) | 0x87b0);
SET32(6, RW(0) + 18);
SET32(3, RW(2) + RW(1));
SET32(2, RW(16) << 5);
SET32(8, RW(3) + 100);
SET32(2, RW(2) - RW(16));
SET32(2, RW(2) << 3);
SET32(2, RW(17) + RW(2));
c->f[0].u = rd32(c, (RW(3) + 0));
SET32(7, RW(2) + 168);
wr32(c, (RW(2) + 68), c->f[0].u);
c->f[0].u = rd32(c, (RW(3) + 4));
wr32(c, (RW(2) + 72), c->f[0].u);
SET64(4, rd16(c, (RW(3) + 8)));
wr16(c, (RW(2) + 76), (u16)RW(4));
SET64(4, rd8(c, (RW(3) + 10)));
wr8(c, (RW(2) + 78), (u8)RW(4));
c->f[0].u = rd32(c, (RW(3) + 12));
wr32(c, (RW(2) + 80), c->f[0].u);
SET64(4, rd8(c, (RW(3) + 16)));
wr8(c, (RW(2) + 84), (u8)RW(4));
c->f[0].u = rd32(c, (RW(3) + 20));
wr32(c, (RW(2) + 88), c->f[0].u);
c->f[0].u = rd32(c, (RW(3) + 24));
wr32(c, (RW(2) + 92), c->f[0].u);
c->f[3].u = rd32(c, (RW(3) + 28));
c->f[2].u = rd32(c, (RW(3) + 32));
c->f[1].u = rd32(c, (RW(3) + 36));
c->f[0].u = rd32(c, (RW(3) + 40));
wr32(c, (RW(2) + 96), c->f[3].u);
wr32(c, (RW(2) + 100), c->f[2].u);
wr32(c, (RW(2) + 104), c->f[1].u);
wr32(c, (RW(2) + 108), c->f[0].u);
c->f[3].u = rd32(c, (RW(3) + 44));
c->f[2].u = rd32(c, (RW(3) + 48));
c->f[1].u = rd32(c, (RW(3) + 52));
c->f[0].u = rd32(c, (RW(3) + 56));
wr32(c, (RW(2) + 112), c->f[3].u);
wr32(c, (RW(2) + 116), c->f[2].u);
wr32(c, (RW(2) + 120), c->f[1].u);
wr32(c, (RW(2) + 124), c->f[0].u);
c->f[0].u = rd32(c, (RW(3) + 60));
wr32(c, (RW(2) + 128), c->f[0].u);
SET64(4, rd8(c, (RW(3) + 64)));
wr8(c, (RW(2) + 132), (u8)RW(4));
SET64(4, rd8(c, (RW(3) + 65)));
wr8(c, (RW(2) + 133), (u8)RW(4));
c->f[0].u = rd32(c, (RW(3) + 68));
wr32(c, (RW(2) + 136), c->f[0].u);
SET64(4, rd16(c, (RW(3) + 72)));
wr16(c, (RW(2) + 140), (u16)RW(4));
SET64(4, rd16(c, (RW(3) + 74)));
wr16(c, (RW(2) + 142), (u16)RW(4));
SET64(4, rd16(c, (RW(3) + 76)));
wr16(c, (RW(2) + 144), (u16)RW(4));
SET64(4, rd8(c, (RW(3) + 78)));
wr8(c, (RW(2) + 146), (u8)RW(4));
SET64(4, rd8(c, (RW(3) + 79)));
wr8(c, (RW(2) + 147), (u8)RW(4));
SET64(5, (s16)rd16(c, (RW(3) + 80)));
SET64(4, (s16)rd16(c, (RW(3) + 82)));
wr16(c, (RW(2) + 148), (u16)RW(5));
wr16(c, (RW(2) + 150), (u16)RW(4));
SET64(4, rd8(c, (RW(3) + 84)));
wr8(c, (RW(2) + 152), (u8)RW(4));
SET64(4, rd8(c, (RW(3) + 85)));
wr8(c, (RW(2) + 153), (u8)RW(4));
SET64(4, rd16(c, (RW(3) + 86)));
wr16(c, (RW(2) + 154), (u16)RW(4));
SET64(4, rd8(c, (RW(3) + 88)));
wr8(c, (RW(2) + 156), (u8)RW(4));
SET64(4, rd16(c, (RW(3) + 90)));
wr16(c, (RW(2) + 158), (u16)RW(4));
SET64(4, rd8(c, (RW(3) + 92)));
wr8(c, (RW(2) + 160), (u8)RW(4));
SET64(4, rd16(c, (RW(3) + 94)));
wr16(c, (RW(2) + 162), (u16)RW(4));
SET64(4, (s32)rd32(c, (RW(3) + 96)));
wr32(c, (RW(2) + 164), RW(4));
L_002EE148:;
SET64(5, (s32)rd32(c, (RW(8) + 0)));
SET32(6, RW(6) + -1);
SET64(4, (s32)rd32(c, (RW(8) + 4)));
wr32(c, (RW(7) + 0), RW(5));
SET32(8, RW(8) + 8);
wr32(c, (RW(7) + 4), RW(4));
{ int t = RSD(6) > 0; SET32(7, RW(7) + 8); if (t) { POLL(); goto L_002EE148; } }
SET64(3, rd16(c, (RW(3) + 244)));
wr16(c, (RW(2) + 312), (u16)RW(3));
SET64(25, (s32)rd32(c, (RW(18) + 12)));
SET64(5, (s32)rd32(c, (RW(17) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2ee184); SET64(4, RD(18) + RD(0)); rt_call(c, t); }
SET32(2, RW(19) + 1);
SET64(19, RD(2) & 0xffff);
SET64(2, RSD(19) < (s64)2);
if (RD(2) != RD(0)) { SET64(16, RD(19) & 0xffff); { POLL(); goto L_002EDFE4; } }
SET64(31, 0x2ee1a0); SET64(4, (s32)rd32(c, (RW(17) + 692))); MOD_F_0023C240(c);
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(2, rd16(c, (RW(17) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2ee1bc); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002EE740;
L_002EE1C4:;
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 164)));
{ u32 t = RW(25); SET64(31, 0x2ee1d4);  rt_call(c, t); }
SET64(3, RD(2) & 0xff);
{ int t = RD(3) != RD(0);  if (t) goto L_002EE740; }
SET64(4, (s32)rd32(c, (RW(17) + 680)));
SET64(31, 0x2ee1ec); SET64(5, RD(0) + RD(0)); MOD_F_002B9A40(c);
SET64(4, (s32)rd32(c, (RW(17) + 680)));
SET64(31, 0x2ee1f8); SET32(5, RW(0) + 1); MOD_F_002B9A40(c);
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(2, rd16(c, (RW(17) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2ee214); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002EE740;
L_002EE21C:;
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 1536), RW(0)); goto L_002EE238; }
SET64(25, (s32)rd32(c, (RW(4) + 200)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x2ee234); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 1536), RW(0));
L_002EE238:;
SET64(4, (s32)rd32(c, (RW(17) + 688)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 688), RW(0)); goto L_002EE258; }
SET64(25, (s32)rd32(c, (RW(4) + 192)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2ee254); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 688), RW(0));
L_002EE258:;
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(2, rd16(c, (RW(17) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2ee274); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002EE740;
L_002EE27C:;
SET64(31, 0x2ee284);  MOD_F_002EBC50(c);
SET64(4, (s32)rd32(c, (RW(17) + 976)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 976), RW(0)); goto L_002EE2A4; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 156)));
{ u32 t = RW(25); SET64(31, 0x2ee2a0); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 976), RW(0));
L_002EE2A4:;
SET64(4, (s32)rd32(c, (RW(17) + 968)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 968), RW(0)); goto L_002EE2C4; }
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2ee2c0); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 968), RW(0));
L_002EE2C4:;
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(2, rd16(c, (RW(17) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2ee2e0); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002EE740;
L_002EE2E8:;
SET64(31, 0x2ee2f0);  MOD_F_002EBC50(c);
SET64(4, (s32)rd32(c, (RW(17) + 980)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 980), RW(0)); goto L_002EE310; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 156)));
{ u32 t = RW(25); SET64(31, 0x2ee30c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 980), RW(0));
L_002EE310:;
SET64(4, (s32)rd32(c, (RW(17) + 972)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 972), RW(0)); goto L_002EE330; }
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2ee32c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 972), RW(0));
L_002EE330:;
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(2, rd16(c, (RW(17) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2ee34c); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002EE740;
L_002EE354:;
SET64(31, 0x2ee35c);  MOD_F_002F4680(c);
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2ee370); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET32(3, RW(0) + 1);
wr8(c, (RW(17) + 723), (u8)RW(3)); goto L_002EE740;
L_002EE37C:;
if (RD(5) == RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 688))); goto L_002EE38C; }
SET32(5, RW(5) + 672);
SET64(4, (s32)rd32(c, (RW(17) + 688)));
L_002EE38C:;
SET64(31, 0x2ee394);  MOD_F_0031AFE0(c);
SET64(25, (s32)rd32(c, (RW(17) + 876)));
SET64(5, (s32)rd32(c, (RW(17) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2ee3a8); SET32(4, RW(17) + 864); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(17) + 928)));
SET64(5, (s32)rd32(c, (RW(17) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2ee3bc); SET32(4, RW(17) + 916); rt_call(c, t); }
SET64(18, RD(0) + RD(0));
SET64(16, RD(17) + RD(0));
L_002EE3C4:;
SET64(2, (s32)rd32(c, (RW(16) + 1500)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x2ee3d4); SET64(4, (s32)rd32(c, (RW(2) + 256))); MOD_F_00141A90(c);
SET64(3, RD(2) ^ 0x1);
SET32(2, RW(0) + 1);
SET64(3, RD(3) < (u64)(s64)1);
{ int t = RD(3) != RD(2);  if (t) goto L_002EE400; }
SET64(4, (s32)rd32(c, (RW(16) + 1500)));
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2ee3fc); SET64(5, (s32)rd32(c, (RW(17) + 656))); rt_call(c, t); }
L_002EE400:;
SET32(18, RW(18) + 1);
SET64(2, RD(18) < (u64)(s64)3);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_002EE3C4; } }
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 204), RW(0));
wr32(c, (RW(29) + 192), RW(2));
c->f[12].u = RW(2);
wr32(c, (RW(29) + 196), RW(2));
wr32(c, (RW(29) + 200), RW(2));
SET64(2, (s32)rd32(c, (RW(17) + 672)));
rd128(c, (RW(29) + 192) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(2) + 0)));
wr128(c, (RW(2) + 48) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(3, (s32)rd32(c, (RW(2) + 0)));
rd128(c, (RW(3) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(3) + 32) & ~15u, &c->r[2]);
wr32(c, (RW(3) + 0), RW(0));
wr128(c, (RW(3) + 16) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
wr32(c, (RW(2) + 4), RW(0));
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(31, 0x2ee468); SET64(4, (s32)rd32(c, (RW(2) + 0))); MOD_F_00172BD0(c);
SET64(4, (s32)rd32(c, (RW(17) + 676)));
SET64(31, 0x2ee474); SET32(5, RW(28) + -31068); MOD_F_0015D7C0(c);
SET64(16, (s32)rd32(c, (RW(17) + 676)));
c->f[12].u = rd32(c, (RW(28) + -31044));
SET64(2, (s32)rd32(c, (RW(16) + 8)));
SET64(31, 0x2ee488); SET32(4, RW(2) + 192); MOD_F_00162AD0(c);
SET64(4, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2ee49c);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 676)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2ee4b8); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(2, (s64)(s32)0x3c230000);
SET32(5, RW(29) + 348);
SET64(2, RD(2) | 0xd70a);
SET32(6, RW(28) + -31076);
wr32(c, (RW(29) + 348), RW(2));
SET64(4, (s32)rd32(c, (RW(17) + 676)));
SET64(31, 0x2ee4d8); SET64(7, RD(0) + RD(0)); MOD_F_0015D750(c);
wr32(c, (RW(17) + 1312), RW(0));
SET32(2, RW(0) + 1);
wr8(c, (RW(17) + 723), (u8)RW(2));
SET64(4, (s32)rd32(c, (RW(17) + 680)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 204)));
{ u32 t = RW(25); SET64(31, 0x2ee4f8);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 680)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 180)));
{ u32 t = RW(25); SET64(31, 0x2ee50c); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(17) + 672)));
SET64(2, (s64)(s32)0x520000);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x2ee520); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
SET64(2, (s32)rd32(c, (RW(17) + 668)));
c->f[12].u = rd32(c, (RW(17) + 588));
SET64(4, (s32)rd32(c, (RW(17) + 1264)));
SET64(6, (s32)rd32(c, (RW(17) + 680)));
SET64(31, 0x2ee538); SET32(5, RW(2) + 784); MOD_F_002DED20(c);
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(2, rd16(c, (RW(17) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2ee554); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002EE740;
L_002EE55C:;
SET64(2, (s64)(s32)0x41200000);
c->f[1].u = rd32(c, (RW(17) + 1312));
c->f[0].u = RW(2);
c->f[1].f = fpu(F(1) + F(2));
c->fcc = F(1) <= F(0);
{ int t = c->fcc; wr32(c, (RW(17) + 1312), c->f[1].u); if (t) goto L_002EE5B0; }
wr32(c, (RW(17) + 1312), RW(0));
SET64(4, (s32)rd32(c, (RW(17) + 680)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 180)));
{ u32 t = RW(25); SET64(31, 0x2ee594); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(2, rd16(c, (RW(17) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2ee5b0); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
L_002EE5B0:;
SET64(3, (s32)rd32(c, (RW(17) + 672)));
SET64(2, (s64)(s32)0x520000);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x2ee5c4); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
SET64(2, (s32)rd32(c, (RW(17) + 668)));
c->f[12].u = rd32(c, (RW(17) + 588));
SET64(4, (s32)rd32(c, (RW(17) + 1264)));
SET64(6, (s32)rd32(c, (RW(17) + 680)));
SET64(31, 0x2ee5dc); SET32(5, RW(2) + 784); MOD_F_002DED20(c);
 goto L_002EE740;
L_002EE5E4:;
SET64(2, (s64)(s32)0x41a00000);
c->f[1].u = rd32(c, (RW(17) + 1312));
c->f[0].u = RW(2);
c->f[1].f = fpu(F(1) + F(2));
c->fcc = F(1) <= F(0);
{ int t = c->fcc; wr32(c, (RW(17) + 1312), c->f[1].u); if (t) goto L_002EE664; }
SET64(31, 0x2ee60c); SET64(4, (s32)rd32(c, (RW(17) + 1928))); MOD_F_0035AF60(c);
SET64(8, rd16(c, (RW(17) + 1924)));
SET64(4, (s32)rd32(c, (RW(17) + 1928)));
SET64(6, (s32)rd32(c, (RW(17) + 652)));
SET64(7, (s32)rd32(c, (RW(17) + 716)));
SET64(31, 0x2ee624); SET32(5, RW(0) + 9); MOD_F_0035B0A0(c);
SET64(5, rd16(c, (RW(17) + 1910)));
SET64(31, 0x2ee630); SET64(4, (s32)rd32(c, (RW(17) + 1928))); MOD_F_0035AF20(c);
SET64(5, (s32)rd32(c, (RW(17) + 684)));
SET64(31, 0x2ee63c); SET64(4, (s32)rd32(c, (RW(17) + 1928))); MOD_F_0035AF10(c);
SET64(4, (s32)rd32(c, (RW(17) + 1928)));
SET64(31, 0x2ee648); SET32(5, RW(0) + 1); MOD_F_0035B090(c);
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(2, rd16(c, (RW(17) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2ee664); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
L_002EE664:;
SET64(3, (s32)rd32(c, (RW(17) + 672)));
SET64(2, (s64)(s32)0x520000);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x2ee678); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
SET64(2, (s32)rd32(c, (RW(17) + 668)));
c->f[12].u = rd32(c, (RW(17) + 588));
SET64(4, (s32)rd32(c, (RW(17) + 1264)));
SET64(6, (s32)rd32(c, (RW(17) + 680)));
SET64(31, 0x2ee690); SET32(5, RW(2) + 784); MOD_F_002DED20(c);
 goto L_002EE740;
L_002EE698:;
SET64(31, 0x2ee6a0); SET64(4, (s32)rd32(c, (RW(17) + 1928))); MOD_F_0035AF60(c);
if (RD(2) == RD(0)) { SET64(3, (s32)rd32(c, (RW(17) + 672))); goto L_002EE718; }
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 176), RW(3));
c->f[12].u = RW(3);
wr32(c, (RW(29) + 180), RW(3));
wr32(c, (RW(29) + 184), RW(3));
wr32(c, (RW(29) + 188), RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
rd128(c, (RW(29) + 176) & ~15u, &c->r[4]);
wr128(c, (RW(2) + 48) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(3, (s32)rd32(c, (RW(2) + 0)));
rd128(c, (RW(3) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(3) + 32) & ~15u, &c->r[2]);
wr32(c, (RW(3) + 0), RW(0));
wr128(c, (RW(3) + 16) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
wr32(c, (RW(2) + 4), RW(0));
SET64(2, (s32)rd32(c, (RW(17) + 672)));
SET64(31, 0x2ee700); SET64(4, (s32)rd32(c, (RW(2) + 0))); MOD_F_00172BD0(c);
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2ee714); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(17) + 672)));
L_002EE718:;
SET64(2, (s64)(s32)0x520000);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x2ee728); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
SET64(2, (s32)rd32(c, (RW(17) + 668)));
c->f[12].u = rd32(c, (RW(17) + 588));
SET64(4, (s32)rd32(c, (RW(17) + 1264)));
SET64(6, (s32)rd32(c, (RW(17) + 680)));
SET64(31, 0x2ee740); SET32(5, RW(2) + 784); MOD_F_002DED20(c);
L_002EE740:;
SET64(31, rd64(c, (RW(29) + 64)));
L_002EE744:;
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 368); return;
MOD_F_002EE760(c); return;
}

void MOD_F_002EE760(Ctx *c) { /* func_002EE760 */
ENTER(0x2ee760);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002EE7B0; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -12928);
wr32(c, (RW(17) + 8), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 164)));
{ u32 t = RW(25); SET64(31, 0x2ee798);  rt_call(c, t); }
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002EE7B4; }
SET64(31, 0x2ee7b0); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002EE7B0:;
SET64(2, RD(17) + RD(0));
L_002EE7B4:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002EE7D0(c); return;
}

void MOD_F_002EE7D0(Ctx *c) { /* func_002EE7D0 */
ENTER(0x2ee7d0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002EE814; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -12952);
SET64(31, 0x2ee7fc); wr32(c, (RW(17) + 192), RW(2)); MOD_F_0031B120(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002EE818; }
SET64(31, 0x2ee814); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002EE814:;
SET64(2, RD(17) + RD(0));
L_002EE818:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002EE830(c); return;
}

void MOD_F_002EE830(Ctx *c) { /* func_002EE830 */
ENTER(0x2ee830);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002EE88C; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -8112);
wr32(c, (RW(17) + 200), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 200)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2ee868);  rt_call(c, t); }
SET64(4, RD(17) + RD(0));
SET64(31, 0x2ee874); SET64(5, RD(0) + RD(0)); MOD_F_001C44A0(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002EE890; }
SET64(31, 0x2ee88c); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002EE88C:;
SET64(2, RD(17) + RD(0));
L_002EE890:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002EE8B0(c); return;
}

void MOD_F_002EE8B0(Ctx *c) { /* func_002EE8B0 */
ENTER(0x2ee8b0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002EE924; }
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -10944);
SET32(3, RW(3) + -10936);
wr32(c, (RW(17) + 56), RW(2));
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 20), RW(3));
SET32(2, RW(2) + -10924);
SET64(31, 0x2ee8f4); wr32(c, (RW(17) + 36), RW(2)); MOD_F_0030F620(c);
SET32(4, RW(17) + 76);
SET64(31, 0x2ee900); SET32(5, RW(0) + -1); MOD_F_001573F0(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x2ee90c); SET64(5, RD(0) + RD(0)); MOD_F_00139F40(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002EE928; }
SET64(31, 0x2ee924); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002EE924:;
SET64(2, RD(17) + RD(0));
L_002EE928:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002EE940(c); return;
}

void MOD_F_002EE940(Ctx *c) { /* func_002EE940 */
ENTER(0x2ee940);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002EE9A0; }
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -7584);
SET32(3, RW(3) + -7576);
wr32(c, (RW(17) + 56), RW(2));
SET64(5, RD(0) + RD(0));
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 20), RW(3));
SET32(2, RW(2) + -7564);
SET64(31, 0x2ee988); wr32(c, (RW(17) + 36), RW(2)); MOD_F_00139F40(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002EE9A4; }
SET64(31, 0x2ee9a0); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002EE9A0:;
SET64(2, RD(17) + RD(0));
L_002EE9A4:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002EE9C0(c); return;
}

void MOD_F_002EE9C0(Ctx *c) { /* func_002EE9C0 */
ENTER(0x2ee9c0);
SET32(29, RW(29) + -80);
SET32(2, RW(0) + 6);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, rd16(c, (RW(4) + 1532)));
{ int t = RD(3) == RD(2); SET64(4, RD(0) + RD(0)); if (t) goto L_002EEA18; }
SET32(2, RW(0) + 5);
if (RD(3) == RD(2)) { SET64(4, RD(0) + (s64)1); goto L_002EEA1C; }
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_002EEA18; }
SET32(2, RW(0) + 1);
{ int t = RD(3) == RD(2);  if (t) goto L_002EEA18; }
 goto L_002EEA1C;
L_002EEA18:;
SET64(4, RD(0) + (s64)1);
L_002EEA1C:;
if (RD(4) == RD(0)) { SET64(25, (s32)rd32(c, (RW(19) + 876))); goto L_002EEA64; }
SET64(2, (s32)rd32(c, (RW(19) + 680)));
{ int t = RD(2) == RD(0);  if (t) goto L_002EEA60; }
SET64(31, 0x2eea38); SET32(4, RW(2) + 224); MOD_F_00141A90(c);
SET64(2, RD(2) ^ 0x1);
SET64(2, RD(2) < (u64)(s64)1);
{ int t = RD(2) != RD(0);  if (t) goto L_002EEA60; }
SET64(4, (s32)rd32(c, (RW(19) + 680)));
SET64(6, (s32)rd32(c, (RW(19) + 660)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x2eea60); SET64(5, (s32)rd32(c, (RW(19) + 656))); rt_call(c, t); }
L_002EEA60:;
SET64(25, (s32)rd32(c, (RW(19) + 876)));
L_002EEA64:;
SET64(5, (s32)rd32(c, (RW(19) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2eea74); SET32(4, RW(19) + 864); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(19) + 928)));
SET64(5, (s32)rd32(c, (RW(19) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2eea88); SET32(4, RW(19) + 916); rt_call(c, t); }
SET64(18, RD(0) + RD(0));
SET64(17, RD(19) + RD(0));
SET64(16, RD(19) + RD(0));
L_002EEA94:;
SET64(4, (s32)rd32(c, (RW(17) + 968)));
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 388)));
{ u32 t = RW(25); SET64(31, 0x2eeaa8);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 968)));
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2eeab8); SET32(4, RW(2) + RW(1)); MOD_F_0031D960(c);
SET64(2, (s32)rd32(c, (RW(17) + 968)));
SET32(3, RW(0) + 1);
wr8(c, (RW(2) + 2320), (u8)RW(3));
SET64(2, (s32)rd32(c, (RW(17) + 968)));
SET64(31, 0x2eead0); SET32(4, RW(2) + 128); MOD_F_001E4EA0(c);
SET64(2, (s32)rd32(c, (RW(17) + 968)));
SET64(1, RD(0) | 0x87b0);
SET32(6, RW(16) + 168);
SET32(5, RW(0) + 18);
SET32(2, RW(2) + RW(1));
c->f[0].u = rd32(c, (RW(2) + 0));
SET32(7, RW(2) + 100);
wr32(c, (RW(16) + 68), c->f[0].u);
c->f[0].u = rd32(c, (RW(2) + 4));
wr32(c, (RW(16) + 72), c->f[0].u);
SET64(3, rd16(c, (RW(2) + 8)));
wr16(c, (RW(16) + 76), (u16)RW(3));
SET64(3, rd8(c, (RW(2) + 10)));
wr8(c, (RW(16) + 78), (u8)RW(3));
c->f[0].u = rd32(c, (RW(2) + 12));
wr32(c, (RW(16) + 80), c->f[0].u);
SET64(3, rd8(c, (RW(2) + 16)));
wr8(c, (RW(16) + 84), (u8)RW(3));
c->f[0].u = rd32(c, (RW(2) + 20));
wr32(c, (RW(16) + 88), c->f[0].u);
c->f[0].u = rd32(c, (RW(2) + 24));
wr32(c, (RW(16) + 92), c->f[0].u);
c->f[3].u = rd32(c, (RW(2) + 28));
c->f[2].u = rd32(c, (RW(2) + 32));
c->f[1].u = rd32(c, (RW(2) + 36));
c->f[0].u = rd32(c, (RW(2) + 40));
wr32(c, (RW(16) + 96), c->f[3].u);
wr32(c, (RW(16) + 100), c->f[2].u);
wr32(c, (RW(16) + 104), c->f[1].u);
wr32(c, (RW(16) + 108), c->f[0].u);
c->f[3].u = rd32(c, (RW(2) + 44));
c->f[2].u = rd32(c, (RW(2) + 48));
c->f[1].u = rd32(c, (RW(2) + 52));
c->f[0].u = rd32(c, (RW(2) + 56));
wr32(c, (RW(16) + 112), c->f[3].u);
wr32(c, (RW(16) + 116), c->f[2].u);
wr32(c, (RW(16) + 120), c->f[1].u);
wr32(c, (RW(16) + 124), c->f[0].u);
c->f[0].u = rd32(c, (RW(2) + 60));
wr32(c, (RW(16) + 128), c->f[0].u);
SET64(3, rd8(c, (RW(2) + 64)));
wr8(c, (RW(16) + 132), (u8)RW(3));
SET64(3, rd8(c, (RW(2) + 65)));
wr8(c, (RW(16) + 133), (u8)RW(3));
c->f[0].u = rd32(c, (RW(2) + 68));
wr32(c, (RW(16) + 136), c->f[0].u);
SET64(3, rd16(c, (RW(2) + 72)));
wr16(c, (RW(16) + 140), (u16)RW(3));
SET64(3, rd16(c, (RW(2) + 74)));
wr16(c, (RW(16) + 142), (u16)RW(3));
SET64(3, rd16(c, (RW(2) + 76)));
wr16(c, (RW(16) + 144), (u16)RW(3));
SET64(3, rd8(c, (RW(2) + 78)));
wr8(c, (RW(16) + 146), (u8)RW(3));
SET64(3, rd8(c, (RW(2) + 79)));
wr8(c, (RW(16) + 147), (u8)RW(3));
SET64(4, (s16)rd16(c, (RW(2) + 80)));
SET64(3, (s16)rd16(c, (RW(2) + 82)));
wr16(c, (RW(16) + 148), (u16)RW(4));
wr16(c, (RW(16) + 150), (u16)RW(3));
SET64(3, rd8(c, (RW(2) + 84)));
wr8(c, (RW(16) + 152), (u8)RW(3));
SET64(3, rd8(c, (RW(2) + 85)));
wr8(c, (RW(16) + 153), (u8)RW(3));
SET64(3, rd16(c, (RW(2) + 86)));
wr16(c, (RW(16) + 154), (u16)RW(3));
SET64(3, rd8(c, (RW(2) + 88)));
wr8(c, (RW(16) + 156), (u8)RW(3));
SET64(3, rd16(c, (RW(2) + 90)));
wr16(c, (RW(16) + 158), (u16)RW(3));
SET64(3, rd8(c, (RW(2) + 92)));
wr8(c, (RW(16) + 160), (u8)RW(3));
SET64(3, rd16(c, (RW(2) + 94)));
wr16(c, (RW(16) + 162), (u16)RW(3));
SET64(3, (s32)rd32(c, (RW(2) + 96)));
wr32(c, (RW(16) + 164), RW(3));
L_002EEC00:;
SET64(4, (s32)rd32(c, (RW(7) + 0)));
SET32(5, RW(5) + -1);
SET64(3, (s32)rd32(c, (RW(7) + 4)));
wr32(c, (RW(6) + 0), RW(4));
SET32(7, RW(7) + 8);
wr32(c, (RW(6) + 4), RW(3));
{ int t = RSD(5) > 0; SET32(6, RW(6) + 8); if (t) { POLL(); goto L_002EEC00; } }
SET64(3, rd16(c, (RW(2) + 244)));
SET32(18, RW(18) + 1);
SET32(17, RW(17) + 4);
wr16(c, (RW(16) + 312), (u16)RW(3));
SET64(2, RD(18) < (u64)(s64)2);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 248); if (t) { POLL(); goto L_002EEA94; } }
SET64(25, (s32)rd32(c, (RW(19) + 56)));
SET64(4, RD(19) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2eec50); SET32(5, RW(0) + 3); rt_call(c, t); }
SET64(31, 0x2eec58);  MOD_F_001395A0(c);
SET64(31, 0x2eec60);  MOD_F_001395A0(c);
SET64(16, (s32)rd32(c, (RW(2) + 24)));
SET64(2, (s32)rd32(c, (RW(19) + 856)));
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(19) + 680))); goto L_002EEC78; }
SET64(4, RD(16) + RD(0)); goto L_002EEC84;
L_002EEC78:;
SET64(31, 0x2eec80); SET64(4, rd16(c, (RW(2) + 464))); MOD_F_00308E20(c);
SET64(4, RD(16) + RD(0));
L_002EEC84:;
c->f[12].u = RW(0);
SET64(31, 0x2eec90); SET64(5, RD(2) + RD(0)); MOD_F_001B6BD0(c);
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_002EECB0(c); return;
}

void MOD_F_002EECB0(Ctx *c) { /* func_002EECB0 */
ENTER(0x2eecb0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, rd8(c, (RW(4) + 1894)));
{ int t = RD(2) == RD(0); SET64(17, RD(4) + RD(0)); if (t) goto L_002EECF4; }
SET64(31, 0x2eecd4); SET64(4, (s32)rd32(c, (RW(17) + 1928))); MOD_F_0035AF60(c);
SET64(8, rd16(c, (RW(17) + 1924)));
SET64(4, (s32)rd32(c, (RW(17) + 1928)));
SET64(6, (s32)rd32(c, (RW(17) + 652)));
SET64(7, (s32)rd32(c, (RW(17) + 716)));
SET64(31, 0x2eecec); SET32(5, RW(0) + 2); MOD_F_0035B0A0(c);
SET64(31, rd64(c, (RW(29) + 32))); goto L_002EEEA0;
L_002EECF4:;
SET64(2, rd8(c, (RW(17) + 1892)));
if (RD(2) == RD(0)) { SET64(3, (s16)rd16(c, (RW(17) + 1896))); goto L_002EED28; }
SET64(31, 0x2eed08); SET64(4, (s32)rd32(c, (RW(17) + 1928))); MOD_F_0035AF60(c);
SET64(8, rd16(c, (RW(17) + 1924)));
SET64(4, (s32)rd32(c, (RW(17) + 1928)));
SET64(6, (s32)rd32(c, (RW(17) + 652)));
SET64(7, (s32)rd32(c, (RW(17) + 716)));
SET64(31, 0x2eed20); SET32(5, RW(0) + 3); MOD_F_0035B0A0(c);
 goto L_002EEE9C;
L_002EED28:;
SET64(2, (s64)(s32)0x10000);
SET32(3, RW(3) << 2);
SET32(3, RW(3) + RW(17));
SET64(3, (s32)rd32(c, (RW(3) + 968)));
SET32(2, RW(3) + RW(2));
SET64(4, (s32)rd32(c, (RW(2) + -30268)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 152)));
{ u32 t = RW(25); SET64(31, 0x2eed50);  rt_call(c, t); }
SET64(3, (s16)rd16(c, (RW(17) + 1896)));
SET64(2, RD(2) & 0xffff);
SET64(16, RD(2) ^ RD(0));
SET64(2, (s64)(s32)0x10000);
SET32(3, RW(3) + 1);
SET64(3, RD(3) & 0x1);
SET32(3, RW(3) << 2);
SET32(3, RW(3) + RW(17));
SET64(3, (s32)rd32(c, (RW(3) + 968)));
SET32(2, RW(3) + RW(2));
SET64(4, (s32)rd32(c, (RW(2) + -30268)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 152)));
{ u32 t = RW(25); SET64(31, 0x2eed8c); SET64(16, RD(16) < (u64)(s64)1); rt_call(c, t); }
SET64(2, RD(2) & 0xffff);
SET64(4, RD(16) & 0xff);
SET64(5, RD(2) ^ RD(0));
SET32(3, RW(0) + 1);
{ int t = RD(4) != RD(3); SET64(5, RD(5) < (u64)(s64)1); if (t) goto L_002EEDB0; }
SET64(2, RD(5) & 0xff);
{ int t = RD(2) == RD(3);  if (t) goto L_002EEDDC; }
L_002EEDB0:;
if (RD(4) != RD(0)) { SET32(2, RW(0) + 1); goto L_002EEDC8; }
SET64(2, RD(5) & 0xff);
{ int t = RD(2) == RD(0);  if (t) goto L_002EEDDC; }
SET32(2, RW(0) + 1);
L_002EEDC8:;
if (RD(4) != RD(2)) { SET64(4, (s32)rd32(c, (RW(17) + 1928))); goto L_002EEE5C; }
SET64(2, RD(5) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_002EEE58; }
L_002EEDDC:;
SET64(2, (s64)(s32)0x4b0000);
SET64(4, (s16)rd16(c, (RW(17) + 1896)));
c->f[0].u = rd32(c, (RW(2) + 32064));
SET64(3, (s64)(s32)0x10000);
SET32(2, RW(4) << 2);
SET32(2, RW(2) + RW(17));
SET64(2, (s32)rd32(c, (RW(2) + 968)));
SET32(3, RW(2) + RW(3));
c->f[1].u = rd32(c, (RW(3) + -30800));
c->fcc = F(1) == F(0);
if (!c->fcc) { SET32(16, RW(0) + 6); goto L_002EEE10; }
SET32(16, RW(0) + 5);
L_002EEE10:;
SET64(31, 0x2eee18); SET64(4, (s32)rd32(c, (RW(17) + 1928))); MOD_F_0035AF60(c);
SET64(8, rd16(c, (RW(17) + 1924)));
SET64(4, (s32)rd32(c, (RW(17) + 1928)));
SET64(6, (s32)rd32(c, (RW(17) + 652)));
SET64(7, (s32)rd32(c, (RW(17) + 716)));
SET64(31, 0x2eee30); SET64(5, RD(16) + RD(0)); MOD_F_0035B0A0(c);
SET64(31, 0x2eee38);  MOD_F_001395A0(c);
SET64(31, 0x2eee40);  MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(2) + 24)));
c->f[12].u = RW(0);
SET64(31, 0x2eee50); SET32(5, RW(0) + 162); MOD_F_001B6BD0(c);
 goto L_002EEE9C;
L_002EEE58:;
SET64(4, (s32)rd32(c, (RW(17) + 1928)));
L_002EEE5C:;
SET64(31, 0x2eee64);  MOD_F_0035AF60(c);
SET64(8, rd16(c, (RW(17) + 1924)));
SET64(4, (s32)rd32(c, (RW(17) + 1928)));
SET64(6, (s32)rd32(c, (RW(17) + 652)));
SET64(7, (s32)rd32(c, (RW(17) + 716)));
SET64(31, 0x2eee7c); SET32(5, RW(0) + 4); MOD_F_0035B0A0(c);
SET64(31, 0x2eee84);  MOD_F_001395A0(c);
SET64(31, 0x2eee8c);  MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(2) + 24)));
c->f[12].u = RW(0);
SET64(31, 0x2eee9c); SET32(5, RW(0) + 163); MOD_F_001B6BD0(c);
L_002EEE9C:;
SET64(31, rd64(c, (RW(29) + 32)));
L_002EEEA0:;
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002EEEB0(Ctx *c) { /* func_002EEEB0 */
ENTER(0x2eeeb0);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
c->f[12].u = rd32(c, (RW(4) + 588));
SET64(31, 0x2eeed0); SET64(18, RD(4) + RD(0)); MOD_F_002F5310(c);
SET64(4, rd16(c, (RW(18) + 60)));
SET32(3, RW(0) + 12);
{ int t = RD(4) == RD(3);  if (t) goto L_002EF918; }
SET32(3, RW(0) + 11);
{ int t = RD(4) == RD(3);  if (t) goto L_002EF690; }
SET32(3, RW(0) + 10);
if (RD(4) == RD(3)) { SET64(4, (s32)rd32(c, (RW(18) + 1536))); goto L_002EF5A0; }
SET32(3, RW(0) + 3);
if (RD(4) == RD(3)) { SET64(3, rd16(c, (RW(18) + 1532))); goto L_002EF294; }
SET32(3, RW(0) + 2);
if (RD(4) == RD(3)) { SET64(3, (s32)rd32(c, (RW(18) + 672))); goto L_002EF044; }
SET32(3, RW(0) + 1);
if (RD(4) == RD(3)) { SET32(2, RW(0) + 1); goto L_002EEF54; }
if (RD(4) == RD(0)) { SET64(4, (s32)rd32(c, (RW(18) + 1536))); goto L_002EEF2C; }
SET64(31, rd64(c, (RW(29) + 48))); goto L_002EFA00;
L_002EEF2C:;
SET64(31, 0x2eef34);  MOD_F_001B8F40(c);
SET64(25, (s32)rd32(c, (RW(18) + 56)));
SET64(4, RD(18) + RD(0));
SET64(2, rd16(c, (RW(18) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2eef50); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
SET32(2, RW(0) + 1);
L_002EEF54:;
SET64(4, RD(18) + RD(0));
SET64(31, 0x2eef60); wr8(c, (RW(18) + 1888), (u8)RW(2)); MOD_F_002F8070(c);
c->f[12].u = rd32(c, (RW(18) + 588));
SET64(31, 0x2eef6c); SET64(4, (s32)rd32(c, (RW(18) + 1536))); MOD_F_00322A10(c);
SET64(3, (s32)rd32(c, (RW(18) + 1536)));
SET64(3, (s32)rd32(c, (RW(3) + 2432)));
SET64(3, RD(3) ^ 0x1);
SET64(3, RD(3) < (u64)(s64)1);
{ int t = RD(3) != RD(0);  if (t) goto L_002EF9FC; }
SET64(31, 0x2eef8c); SET64(4, RD(18) + RD(0)); MOD_F_002F4DE0(c);
{ int t = RD(2) == RD(0);  if (t) goto L_002EF9FC; }
SET64(2, (s64)(s32)0x4b0000);
SET64(16, (s32)rd32(c, (RW(18) + 676)));
c->f[12].u = rd32(c, (RW(2) + 29256));
SET64(2, (s32)rd32(c, (RW(16) + 8)));
SET64(31, 0x2eefac); SET32(4, RW(2) + 192); MOD_F_00162AD0(c);
SET64(4, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2eefc0);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 676)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2eefdc); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(31, 0x2eefe4);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
if (RD(5) == RD(0)) { SET64(2, (s64)(s32)0x42700000); goto L_002EEFF8; }
SET32(5, RW(5) + 672);
SET64(2, (s64)(s32)0x42700000);
L_002EEFF8:;
SET64(3, (s32)rd32(c, (RW(18) + 672)));
c->f[1].u = RW(2);
SET64(2, (s64)(s32)0x4b0000);
c->f[0].u = rd32(c, (RW(2) + 29272));
SET64(4, (s32)rd32(c, (RW(3) + 0)));
c->f[12].f = fpu_div(F(1), F(0));
SET64(31, 0x2ef020);  MOD_F_00172DC0(c);
SET64(25, (s32)rd32(c, (RW(18) + 56)));
SET64(4, RD(18) + RD(0));
SET64(2, rd16(c, (RW(18) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2ef03c); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002EF9FC;
L_002EF044:;
SET64(2, (s64)(s32)0x520000);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x2ef054); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
SET32(2, RW(0) + 1);
SET64(4, RD(18) + RD(0));
SET64(31, 0x2ef064); wr8(c, (RW(18) + 1888), (u8)RW(2)); MOD_F_002F8070(c);
SET64(2, (s32)rd32(c, (RW(18) + 672)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
c->f[1].u = rd32(c, (RW(2) + 48));
c->f[0].u = rd32(c, (RW(2) + 16));
c->fcc = F(1) == F(0);
if (!c->fcc) { SET64(2, RD(0) + RD(0)); goto L_002EF0C8; }
c->f[1].u = rd32(c, (RW(2) + 52));
c->f[0].u = rd32(c, (RW(2) + 20));
c->fcc = F(1) == F(0);
{ int t = !c->fcc;  if (t) goto L_002EF0C4; }
c->f[1].u = rd32(c, (RW(2) + 56));
c->f[0].u = rd32(c, (RW(2) + 24));
c->fcc = F(1) == F(0);
{ int t = !c->fcc;  if (t) goto L_002EF0C4; }
c->f[1].u = rd32(c, (RW(2) + 60));
c->f[0].u = rd32(c, (RW(2) + 28));
c->fcc = F(1) == F(0);
{ int t = !c->fcc;  if (t) goto L_002EF0C4; }
SET64(2, RD(0) + (s64)1); goto L_002EF0C8;
L_002EF0C4:;
SET64(2, RD(0) + RD(0));
L_002EF0C8:;
SET64(2, RD(0) < RD(2));
SET64(2, RD(2) ^ 0x1);
SET64(2, RD(2) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_002EF244; }
SET64(17, RD(0) + RD(0));
SET64(16, RD(18) + RD(0));
L_002EF0E4:;
SET64(2, (s32)rd32(c, (RW(16) + 1500)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2ef100); SET32(5, RW(0) + 1); rt_call(c, t); }
SET32(17, RW(17) + 1);
SET64(2, RD(17) < (u64)(s64)3);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_002EF0E4; } }
SET64(2, (s32)rd32(c, (RW(18) + 676)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2ef12c); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(5, (s32)rd32(c, (RW(18) + 1540)));
SET64(31, 0x2ef138); SET32(4, RW(18) + 1552); MOD_F_002F0EE0(c);
SET64(5, (s32)rd32(c, (RW(18) + 1544)));
SET64(31, 0x2ef144); SET32(4, RW(18) + 1632); MOD_F_002F0EE0(c);
SET64(3, rd16(c, (RW(18) + 1532)));
SET32(2, RW(0) + 6);
{ int t = RD(3) == RD(2); SET64(4, RD(0) + RD(0)); if (t) goto L_002EF180; }
SET32(2, RW(0) + 5);
if (RD(3) == RD(2)) { SET64(4, RD(0) + (s64)1); goto L_002EF184; }
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_002EF180; }
SET32(2, RW(0) + 1);
{ int t = RD(3) == RD(2);  if (t) goto L_002EF180; }
 goto L_002EF184;
L_002EF180:;
SET64(4, RD(0) + (s64)1);
L_002EF184:;
if (RD(4) == RD(0)) { SET64(25, (s32)rd32(c, (RW(18) + 876))); goto L_002EF1C8; }
SET64(2, (s32)rd32(c, (RW(18) + 680)));
{ int t = RD(2) == RD(0);  if (t) goto L_002EF1C4; }
SET64(31, 0x2ef1a0); SET32(4, RW(2) + 224); MOD_F_00141A90(c);
SET32(3, RW(0) + 1);
{ int t = RD(2) != RD(3);  if (t) goto L_002EF1C4; }
SET64(4, (s32)rd32(c, (RW(18) + 680)));
SET64(6, (s32)rd32(c, (RW(18) + 660)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 176)));
{ u32 t = RW(25); SET64(31, 0x2ef1c4); SET64(5, (s32)rd32(c, (RW(18) + 656))); rt_call(c, t); }
L_002EF1C4:;
SET64(25, (s32)rd32(c, (RW(18) + 876)));
L_002EF1C8:;
SET64(5, (s32)rd32(c, (RW(18) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2ef1d8); SET32(4, RW(18) + 864); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(18) + 928)));
SET64(5, (s32)rd32(c, (RW(18) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2ef1ec); SET32(4, RW(18) + 916); rt_call(c, t); }
c->f[1].u = rd32(c, (RW(18) + 584));
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(2);
c->fcc = F(1) == F(0);
{ int t = c->fcc; SET32(4, RW(18) + 564); if (t) goto L_002EF228; }
wr32(c, (RW(4) + 40), RW(0));
wr32(c, (RW(4) + 36), RW(0));
wr8(c, (RW(4) + 32), (u8)RW(0));
wr32(c, (RW(4) + 20), c->f[0].u);
c->f[1].u = rd32(c, (RW(4) + 24));
c->f[0].u = rd32(c, (RW(4) + 20));
SET64(31, 0x2ef228); c->f[12].f = fpu(F(1) * F(0)); MOD_F_00141C40(c);
L_002EF228:;
SET64(25, (s32)rd32(c, (RW(18) + 56)));
SET64(4, RD(18) + RD(0));
SET64(2, rd16(c, (RW(18) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2ef244); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
L_002EF244:;
SET64(2, (s64)(s32)0x4b0000);
SET64(16, (s32)rd32(c, (RW(18) + 676)));
c->f[12].u = rd32(c, (RW(2) + 29256));
SET64(2, (s32)rd32(c, (RW(16) + 8)));
SET64(31, 0x2ef25c); SET32(4, RW(2) + 192); MOD_F_00162AD0(c);
SET64(4, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2ef270);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 676)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2ef28c); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
 goto L_002EF9FC;
L_002EF294:;
SET32(2, RW(0) + 6);
SET32(4, RW(0) + 1);
SET64(17, RD(0) + (s64)1);
{ int t = RD(3) == RD(2); SET64(5, RD(0) + RD(0)); if (t) goto L_002EF2D0; }
SET32(2, RW(0) + 5);
if (RD(3) == RD(2)) { SET64(5, RD(0) + (s64)1); goto L_002EF2D4; }
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_002EF2D0; }
{ int t = RD(3) == RD(4);  if (t) goto L_002EF2D0; }
 goto L_002EF2D4;
L_002EF2D0:;
SET64(5, RD(0) + (s64)1);
L_002EF2D4:;
if (RD(5) == RD(0)) { SET64(16, RD(0) + RD(0)); goto L_002EF30C; }
SET64(4, (s32)rd32(c, (RW(18) + 680)));
{ int t = RD(4) == RD(0);  if (t) goto L_002EF308; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 164)));
{ u32 t = RW(25); SET64(31, 0x2ef2f8);  rt_call(c, t); }
SET64(2, RD(2) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_002EF308; }
SET64(17, RD(0) + RD(0));
L_002EF308:;
SET64(16, RD(0) + RD(0));
L_002EF30C:;
SET64(3, RD(16) & 0xffff);
L_002EF310:;
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(18) + RW(2));
SET64(25, (s32)rd32(c, (RW(2) + 876)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x2ef338); SET32(4, RW(2) + 864); rt_call(c, t); }
SET64(3, RD(2) & 0xff);
{ int t = RD(3) != RD(0);  if (t) goto L_002EF348; }
SET64(17, RD(0) + RD(0));
L_002EF348:;
SET32(3, RW(16) + 1);
SET64(16, RD(3) & 0xffff);
SET64(3, RSD(16) < (s64)2);
if (RD(3) != RD(0)) { SET64(3, RD(16) & 0xffff); { POLL(); goto L_002EF310; } }
{ int t = RD(17) == RD(0);  if (t) goto L_002EF9FC; }
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 76), RW(0));
wr32(c, (RW(29) + 64), RW(2));
c->f[12].u = RW(2);
wr32(c, (RW(29) + 68), RW(2));
wr32(c, (RW(29) + 72), RW(2));
SET64(2, (s32)rd32(c, (RW(18) + 672)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(2) + 0)));
wr128(c, (RW(2) + 48) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(18) + 672)));
SET64(3, (s32)rd32(c, (RW(2) + 0)));
rd128(c, (RW(3) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(3) + 32) & ~15u, &c->r[2]);
wr32(c, (RW(3) + 0), RW(0));
wr128(c, (RW(3) + 16) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(18) + 672)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
wr32(c, (RW(2) + 4), RW(0));
SET64(2, (s32)rd32(c, (RW(18) + 672)));
SET64(31, 0x2ef3bc); SET64(4, (s32)rd32(c, (RW(2) + 0))); MOD_F_00172BD0(c);
SET64(2, (s32)rd32(c, (RW(18) + 676)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2ef3d8); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(18) + 1540)));
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(3) + 404)));
SET64(25, (s32)rd32(c, (RW(25) + 232)));
{ u32 t = RW(25); SET64(31, 0x2ef3f4); SET32(4, RW(3) + 128); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(18) + 1544)));
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(3) + 404)));
SET64(25, (s32)rd32(c, (RW(25) + 232)));
{ u32 t = RW(25); SET64(31, 0x2ef410); SET32(4, RW(3) + 128); rt_call(c, t); }
SET64(31, 0x2ef418); SET64(4, (s32)rd32(c, (RW(18) + 692))); MOD_F_0023C240(c);
SET64(31, 0x2ef420); SET64(4, RD(18) + RD(0)); MOD_F_002F11B0(c);
SET64(31, 0x2ef428); SET64(4, (s32)rd32(c, (RW(18) + 1536))); MOD_F_00322AE0(c);
SET64(4, RD(18) + RD(0));
SET64(31, 0x2ef434); SET32(5, RW(0) + 3); MOD_F_002F7B10(c);
SET64(4, (s32)rd32(c, (RW(18) + 688)));
SET64(31, 0x2ef440); SET64(5, RD(0) + RD(0)); MOD_F_003194D0(c);
SET64(4, (s32)rd32(c, (RW(18) + 688)));
SET64(31, 0x2ef44c); SET32(5, RW(0) + 1); MOD_F_003194D0(c);
SET64(2, (s32)rd32(c, (RW(18) + 1540)));
SET64(31, 0x2ef458); SET32(4, RW(2) + 128); MOD_F_001E7900(c);
SET64(2, (s32)rd32(c, (RW(18) + 1544)));
SET64(31, 0x2ef464); SET32(4, RW(2) + 128); MOD_F_001E7900(c);
SET64(2, (s32)rd32(c, (RW(18) + 1540)));
SET64(3, (s32)rd32(c, (RW(2) + 4144)));
{ int t = RD(3) == RD(0); SET32(4, RW(2) + 128); if (t) goto L_002EF480; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xfff7);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_002EF480:;
SET64(3, (s32)rd32(c, (RW(4) + 4020)));
if (RD(3) == RD(0)) { SET64(2, (s32)rd32(c, (RW(18) + 1544))); goto L_002EF49C; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xfff7);
wr16(c, (RW(3) + 0), (u16)RW(2));
SET64(2, (s32)rd32(c, (RW(18) + 1544)));
L_002EF49C:;
SET64(3, (s32)rd32(c, (RW(2) + 4144)));
{ int t = RD(3) == RD(0); SET32(4, RW(2) + 128); if (t) goto L_002EF4B4; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xfff7);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_002EF4B4:;
SET64(3, (s32)rd32(c, (RW(4) + 4020)));
if (RD(3) == RD(0)) { SET64(2, (s32)rd32(c, (RW(18) + 1540))); goto L_002EF4D0; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xfff7);
wr16(c, (RW(3) + 0), (u16)RW(2));
SET64(2, (s32)rd32(c, (RW(18) + 1540)));
L_002EF4D0:;
SET64(25, (s32)rd32(c, (RW(2) + 404)));
SET64(25, (s32)rd32(c, (RW(25) + 256)));
{ u32 t = RW(25); SET64(31, 0x2ef4e0); SET32(4, RW(2) + 128); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 1544)));
SET64(25, (s32)rd32(c, (RW(2) + 404)));
SET64(25, (s32)rd32(c, (RW(25) + 256)));
{ u32 t = RW(25); SET64(31, 0x2ef4f4); SET32(4, RW(2) + 128); rt_call(c, t); }
SET64(6, RD(0) + RD(0));
SET64(5, RD(18) + RD(0));
L_002EF4FC:;
SET64(2, (s32)rd32(c, (RW(5) + 968)));
SET64(3, (s32)rd32(c, (RW(2) + 4144)));
{ int t = RD(3) == RD(0); SET32(4, RW(2) + 128); if (t) goto L_002EF518; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xfffd);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_002EF518:;
SET64(3, (s32)rd32(c, (RW(4) + 4020)));
{ int t = RD(3) == RD(0);  if (t) goto L_002EF530; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xfffd);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_002EF530:;
SET64(2, (s32)rd32(c, (RW(5) + 968)));
SET64(3, (s32)rd32(c, (RW(2) + 4144)));
{ int t = RD(3) == RD(0); SET32(4, RW(2) + 128); if (t) goto L_002EF550; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xfffb);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_002EF550:;
SET64(3, (s32)rd32(c, (RW(4) + 4020)));
{ int t = RD(3) == RD(0);  if (t) goto L_002EF568; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xfffb);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_002EF568:;
SET32(6, RW(6) + 1);
SET64(2, RD(6) < (u64)(s64)2);
{ int t = RD(2) != RD(0); SET32(5, RW(5) + 4); if (t) { POLL(); goto L_002EF4FC; } }
wr32(c, (RW(18) + 1872), RW(0));
SET64(4, RD(18) + RD(0));
wr32(c, (RW(18) + 1876), RW(0));
wr32(c, (RW(18) + 1880), RW(0));
SET64(25, (s32)rd32(c, (RW(18) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2ef598); SET32(5, RW(0) + 10); rt_call(c, t); }
 goto L_002EF9FC;
L_002EF5A0:;
SET64(31, 0x2ef5a8); c->f[12].u = rd32(c, (RW(18) + 588)); MOD_F_00322A10(c);
SET64(4, (s32)rd32(c, (RW(18) + 1536)));
SET32(3, RW(0) + 3);
SET64(5, (s32)rd32(c, (RW(4) + 2432)));
{ int t = RD(5) == RD(3); SET64(6, RD(0) + (s64)1); if (t) goto L_002EF5CC; }
SET32(3, RW(0) + 5);
if (RD(5) == RD(3)) { SET64(3, RD(6) & 0xff); goto L_002EF5D0; }
SET64(6, RD(0) + RD(0));
L_002EF5CC:;
SET64(3, RD(6) & 0xff);
L_002EF5D0:;
{ int t = RD(3) != RD(0);  if (t) goto L_002EF9FC; }
SET64(31, 0x2ef5e0);  MOD_F_003229E0(c);
SET64(4, RD(18) + RD(0));
SET64(31, 0x2ef5ec); SET64(5, RD(0) + RD(0)); MOD_F_002F7B10(c);
SET64(4, (s32)rd32(c, (RW(18) + 1536)));
SET64(2, rd8(c, (RW(4) + 1492)));
{ int t = RD(2) == RD(0);  if (t) goto L_002EF63C; }
SET64(31, 0x2ef604);  MOD_F_001B8F80(c);
SET64(31, 0x2ef60c);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
if (RD(5) == RD(0)) { SET64(3, (s32)rd32(c, (RW(18) + 672))); goto L_002EF620; }
SET32(5, RW(5) + 672);
SET64(3, (s32)rd32(c, (RW(18) + 672)));
L_002EF620:;
SET64(2, (s64)(s32)0x3d4c0000);
SET64(2, RD(2) | 0xcccd);
c->f[12].u = RW(2);
SET64(31, 0x2ef634); SET64(4, (s32)rd32(c, (RW(3) + 0))); MOD_F_00172F40(c);
SET64(25, (s32)rd32(c, (RW(18) + 56))); goto L_002EF670;
L_002EF63C:;
SET64(31, 0x2ef644);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
if (RD(5) == RD(0)) { SET64(3, (s32)rd32(c, (RW(18) + 672))); goto L_002EF658; }
SET32(5, RW(5) + 672);
SET64(3, (s32)rd32(c, (RW(18) + 672)));
L_002EF658:;
SET64(2, (s64)(s32)0x3d4c0000);
SET64(2, RD(2) | 0xcccd);
c->f[12].u = RW(2);
SET64(31, 0x2ef66c); SET64(4, (s32)rd32(c, (RW(3) + 0))); MOD_F_00173100(c);
SET64(25, (s32)rd32(c, (RW(18) + 56)));
L_002EF670:;
SET64(4, RD(18) + RD(0));
SET64(2, rd16(c, (RW(18) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2ef688); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002EF9FC;
L_002EF690:;
SET64(31, 0x2ef698);  MOD_F_001395A0(c);
SET64(31, 0x2ef6a0);  MOD_F_001395A0(c);
SET64(16, (s32)rd32(c, (RW(2) + 24)));
SET64(2, (s32)rd32(c, (RW(18) + 856)));
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(18) + 680))); goto L_002EF6B8; }
SET64(4, RD(16) + RD(0)); goto L_002EF6C4;
L_002EF6B8:;
SET64(31, 0x2ef6c0); SET64(4, rd16(c, (RW(2) + 464))); MOD_F_00308E20(c);
SET64(4, RD(16) + RD(0));
L_002EF6C4:;
c->f[12].u = RW(0);
SET64(31, 0x2ef6d0); SET64(5, RD(2) + RD(0)); MOD_F_001B6BD0(c);
SET64(4, (s32)rd32(c, (RW(18) + 1540)));
SET64(2, (s32)rd32(c, (RW(18) + 1536)));
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 388)));
{ u32 t = RW(25); SET64(31, 0x2ef6e8); SET64(16, rd8(c, (RW(2) + 1492))); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(18) + 1544)));
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 388)));
{ u32 t = RW(25); SET64(31, 0x2ef6fc);  rt_call(c, t); }
SET64(5, (s32)rd32(c, (RW(18) + 1540)));
SET64(31, 0x2ef708); SET32(4, RW(18) + 1552); MOD_F_002F0E30(c);
SET64(5, (s32)rd32(c, (RW(18) + 1544)));
SET64(31, 0x2ef714); SET32(4, RW(18) + 1632); MOD_F_002F0E30(c);
if (RD(16) == RD(0)) { SET32(4, RW(18) + 864); goto L_002EF744; }
SET64(4, (s32)rd32(c, (RW(18) + 1544)));
SET64(31, 0x2ef728); SET32(5, RW(0) + 27); MOD_F_002E94B0(c);
SET64(2, (s32)rd32(c, (RW(18) + 1544)));
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2ef738); SET32(4, RW(2) + RW(1)); MOD_F_0031D3C0(c);
SET64(31, 0x2ef740); SET64(4, (s32)rd32(c, (RW(18) + 1544))); MOD_F_00305FE0(c);
SET32(4, RW(18) + 864);
L_002EF744:;
SET64(31, 0x2ef74c); SET64(5, RD(0) + RD(0)); MOD_F_002EBB40(c);
SET64(31, 0x2ef754); SET64(4, RD(2) + RD(0)); MOD_F_002E94F0(c);
SET32(3, RW(0) + 26);
if (RD(2) == RD(3)) { SET64(2, RD(0) + (s64)1); goto L_002EF7D4; }
SET32(4, RW(18) + 916);
SET64(31, 0x2ef76c); SET64(5, RD(0) + RD(0)); MOD_F_002EBB40(c);
SET64(31, 0x2ef774); SET64(4, RD(2) + RD(0)); MOD_F_002E94F0(c);
SET32(3, RW(0) + 26);
{ int t = RD(2) == RD(3);  if (t) goto L_002EF7D0; }
SET32(4, RW(18) + 864);
SET64(31, 0x2ef78c); SET64(5, RD(0) + RD(0)); MOD_F_002EBB40(c);
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2ef798); SET32(4, RW(2) + RW(1)); MOD_F_0031D710(c);
SET64(2, RD(2) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_002EF7D0; }
SET32(4, RW(18) + 916);
SET64(31, 0x2ef7b0); SET64(5, RD(0) + RD(0)); MOD_F_002EBB40(c);
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2ef7bc); SET32(4, RW(2) + RW(1)); MOD_F_0031D710(c);
SET64(2, RD(2) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_002EF7D0; }
SET64(2, RD(0) + RD(0)); goto L_002EF7D4;
L_002EF7D0:;
SET64(2, RD(0) + (s64)1);
L_002EF7D4:;
SET64(3, RD(2) & 0xff);
SET32(2, RW(0) + 1);
if (RD(3) != RD(2)) { SET64(3, rd16(c, (RW(18) + 1532))); goto L_002EF844; }
SET32(2, RW(0) + 30);
SET64(16, RD(0) + RD(0));
wr16(c, (RW(18) + 1352), (u16)RW(2));
SET64(17, RD(18) + RD(0));
wr32(c, (RW(18) + 1524), RW(0));
L_002EF7F8:;
SET64(2, (s32)rd32(c, (RW(17) + 1500)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2ef814); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET32(16, RW(16) + 1);
SET64(2, RD(16) < (u64)(s64)3);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_002EF7F8; } }
SET64(2, (s32)rd32(c, (RW(18) + 676)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2ef840); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(3, rd16(c, (RW(18) + 1532)));
L_002EF844:;
SET32(2, RW(0) + 6);
{ int t = RD(3) == RD(2); SET64(4, RD(0) + RD(0)); if (t) goto L_002EF87C; }
SET32(2, RW(0) + 5);
if (RD(3) == RD(2)) { SET64(4, RD(0) + (s64)1); goto L_002EF880; }
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_002EF87C; }
SET32(2, RW(0) + 1);
{ int t = RD(3) == RD(2);  if (t) goto L_002EF87C; }
 goto L_002EF880;
L_002EF87C:;
SET64(4, RD(0) + (s64)1);
L_002EF880:;
if (RD(4) == RD(0)) { SET64(25, (s32)rd32(c, (RW(18) + 876))); goto L_002EF8C8; }
SET64(2, (s32)rd32(c, (RW(18) + 680)));
{ int t = RD(2) == RD(0);  if (t) goto L_002EF8C4; }
SET64(31, 0x2ef89c); SET32(4, RW(2) + 224); MOD_F_00141A90(c);
SET64(2, RD(2) ^ 0x1);
SET64(2, RD(2) < (u64)(s64)1);
{ int t = RD(2) != RD(0);  if (t) goto L_002EF8C4; }
SET64(4, (s32)rd32(c, (RW(18) + 680)));
SET64(6, (s32)rd32(c, (RW(18) + 660)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x2ef8c4); SET64(5, (s32)rd32(c, (RW(18) + 656))); rt_call(c, t); }
L_002EF8C4:;
SET64(25, (s32)rd32(c, (RW(18) + 876)));
L_002EF8C8:;
SET64(5, (s32)rd32(c, (RW(18) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2ef8d8); SET32(4, RW(18) + 864); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(18) + 928)));
SET64(5, (s32)rd32(c, (RW(18) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2ef8ec); SET32(4, RW(18) + 916); rt_call(c, t); }
SET64(31, 0x2ef8f4); SET64(4, RD(18) + RD(0)); MOD_F_002F8070(c);
SET64(25, (s32)rd32(c, (RW(18) + 56)));
SET64(4, RD(18) + RD(0));
SET64(2, rd16(c, (RW(18) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2ef910); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002EF9FC;
L_002EF918:;
SET64(2, (s64)(s32)0x520000);
SET64(3, (s32)rd32(c, (RW(18) + 1536)));
c->f[12].u = rd32(c, (RW(2) + 12688));
SET64(2, (s32)rd32(c, (RW(18) + 672)));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x2ef934); SET64(16, rd8(c, (RW(3) + 1492))); MOD_F_00172BD0(c);
SET64(3, (s32)rd32(c, (RW(18) + 672)));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
c->f[1].u = rd32(c, (RW(3) + 48));
c->f[0].u = rd32(c, (RW(3) + 16));
c->fcc = F(1) == F(0);
if (!c->fcc) { SET64(3, RD(0) + RD(0)); goto L_002EF998; }
c->f[1].u = rd32(c, (RW(3) + 52));
c->f[0].u = rd32(c, (RW(3) + 20));
c->fcc = F(1) == F(0);
{ int t = !c->fcc;  if (t) goto L_002EF994; }
c->f[1].u = rd32(c, (RW(3) + 56));
c->f[0].u = rd32(c, (RW(3) + 24));
c->fcc = F(1) == F(0);
{ int t = !c->fcc;  if (t) goto L_002EF994; }
c->f[1].u = rd32(c, (RW(3) + 60));
c->f[0].u = rd32(c, (RW(3) + 28));
c->fcc = F(1) == F(0);
{ int t = !c->fcc;  if (t) goto L_002EF994; }
SET64(3, RD(0) + (s64)1); goto L_002EF998;
L_002EF994:;
SET64(3, RD(0) + RD(0));
L_002EF998:;
SET64(3, RD(0) < RD(3));
SET64(3, RD(3) ^ 0x1);
SET64(3, RD(3) & 0xff);
{ int t = RD(3) != RD(0);  if (t) goto L_002EF9FC; }
if (RD(16) == RD(0)) { SET64(4, (s32)rd32(c, (RW(18) + 1540))); goto L_002EF9D8; }
SET64(25, (s32)rd32(c, (RW(18) + 56)));
SET64(4, RD(18) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2ef9c8); SET32(5, RW(0) + 4); rt_call(c, t); }
SET32(3, RW(0) + 1);
wr8(c, (RW(18) + 64), (u8)RW(3));
wr8(c, (RW(18) + 65), (u8)RW(3)); goto L_002EF9FC;
L_002EF9D8:;
SET64(31, 0x2ef9e0);  MOD_F_002EBFB0(c);
SET64(2, (s16)rd16(c, (RW(2) + 44)));
SET64(4, RD(18) + RD(0));
wr16(c, (RW(18) + 1896), (u16)RW(2));
SET64(25, (s32)rd32(c, (RW(18) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2ef9fc); SET32(5, RW(0) + 7); rt_call(c, t); }
L_002EF9FC:;
SET64(31, rd64(c, (RW(29) + 48)));
L_002EFA00:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_002EFA20(c); return;
}

void MOD_F_002EFA20(Ctx *c) { /* func_002EFA20 */
ENTER(0x2efa20);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 1536)));
SET64(3, (s32)rd32(c, (RW(3) + 2432)));
{ int t = RD(3) != RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_002EFB5C; }
wr32(c, (RW(16) + 1540), RW(5));
SET32(2, RW(0) + 1);
wr32(c, (RW(16) + 1544), RW(6));
wr16(c, (RW(16) + 1532), (u16)RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2efa60); SET32(5, RW(0) + 6); rt_call(c, t); }
SET32(2, RW(0) + 1);
wr16(c, (RW(16) + 1532), (u16)RW(2));
SET64(4, (s32)rd32(c, (RW(16) + 1536)));
SET64(6, (s32)rd32(c, (RW(16) + 1544)));
SET64(7, (s32)rd32(c, (RW(16) + 1540)));
SET64(31, 0x2efa7c); SET64(5, rd16(c, (RW(16) + 1532))); MOD_F_00322B50(c);
SET64(17, (s32)rd32(c, (RW(16) + 676)));
c->f[12].u = rd32(c, (RW(28) + -31040));
SET64(2, (s32)rd32(c, (RW(17) + 8)));
SET64(31, 0x2efa90); SET32(4, RW(2) + 192); MOD_F_00162AD0(c);
SET64(4, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2efaa4);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 676)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2efac0); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 676)));
SET64(31, 0x2efacc); SET32(5, RW(28) + -31072); MOD_F_0015D7C0(c);
SET64(2, (s64)(s32)0x4b0000);
wr32(c, (RW(16) + 1312), RW(0));
c->f[2].u = rd32(c, (RW(2) + 29224));
wr32(c, (RW(16) + 1316), RW(0));
c->f[1].u = rd32(c, (RW(16) + 584));
c->f[3].u = RW(0);
SET64(2, (s64)(s32)0x4b0000);
c->f[0].u = rd32(c, (RW(2) + 29224));
c->fcc = F(1) == F(0);
{ int t = c->fcc; SET32(4, RW(16) + 564); if (t) goto L_002EFB18; }
wr32(c, (RW(4) + 40), c->f[3].u);
wr32(c, (RW(4) + 36), c->f[3].u);
wr8(c, (RW(4) + 32), (u8)RW(0));
wr32(c, (RW(4) + 20), c->f[2].u);
c->f[1].u = rd32(c, (RW(4) + 24));
c->f[0].u = rd32(c, (RW(4) + 20));
SET64(31, 0x2efb18); c->f[12].f = fpu(F(1) * F(0)); MOD_F_00141C40(c);
L_002EFB18:;
SET64(31, 0x2efb20);  MOD_F_001395A0(c);
SET64(31, 0x2efb28);  MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(2) + 24)));
SET64(2, (s64)(s32)0x490000);
SET64(31, 0x2efb38); c->f[12].u = rd32(c, (RW(2) + 18792)); MOD_F_001B6BC0(c);
SET64(31, 0x2efb40);  MOD_F_001395A0(c);
SET64(31, 0x2efb48);  MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(2) + 24)));
SET64(2, (s64)(s32)0x3e800000);
c->f[12].u = RW(2);
SET64(31, 0x2efb5c);  MOD_F_001B6BC0(c);
L_002EFB5C:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

static void MOD_B_002EFB70(Ctx *c, u32 entry) { /* func_002EFB70 */
ENTER(entry);
switch (entry) { case 0x2f000c: goto L_002F000C; case 0x2f0018: goto L_002F0018; case 0x2f001c: goto L_002F001C; case 0x2f0024: goto L_002F0024; case 0x2f0028: goto L_002F0028; case 0x2f002c: goto L_002F002C; case 0x2f0034: goto L_002F0034; case 0x2f0044: goto L_002F0044; case 0x2f0064: goto L_002F0064; case 0x2f0200: goto L_002F0200; }
SET32(29, RW(29) + -368);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
c->f[12].u = rd32(c, (RW(4) + 588));
SET64(31, 0x2efb94); SET64(16, RD(4) + RD(0)); MOD_F_002F5310(c);
SET64(7, RD(0) + RD(0));
SET64(6, RD(16) + RD(0));
SET32(4, RW(0) + 1);
L_002EFBA0:;
SET64(5, (s32)rd32(c, (RW(6) + 968)));
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(5) + RW(3));
SET64(3, (s32)rd32(c, (RW(3) + -30268)));
{ int t = RD(3) == RD(0);  if (t) goto L_002EFBC0; }
wr8(c, (RW(3) + 12), (u8)RW(4));
wr8(c, (RW(3) + 13), (u8)RW(0));
L_002EFBC0:;
SET32(7, RW(7) + 1);
SET64(3, RD(7) < (u64)(s64)2);
{ int t = RD(3) != RD(0); SET32(6, RW(6) + 4); if (t) { POLL(); goto L_002EFBA0; } }
SET64(4, rd16(c, (RW(16) + 60)));
SET32(3, RW(0) + 10);
if (RD(4) == RD(3)) { SET64(4, (s32)rd32(c, (RW(16) + 1540))); goto L_002F02BC; }
SET32(3, RW(0) + 1);
if (RD(4) == RD(3)) { SET64(3, (s32)rd32(c, (RW(16) + 672))); goto L_002EFDA0; }
if (RD(4) == RD(0)) { wr8(c, (RW(16) + 1888), (u8)RW(3)); goto L_002EFBFC; }
SET64(31, rd64(c, (RW(29) + 64))); goto L_002F0BD8;
L_002EFBFC:;
SET64(31, 0x2efc04); SET64(4, RD(16) + RD(0)); MOD_F_002F8070(c);
c->f[12].u = rd32(c, (RW(16) + 588));
SET64(31, 0x2efc10); SET64(4, (s32)rd32(c, (RW(16) + 1536))); MOD_F_00322A10(c);
c->f[1].u = rd32(c, (RW(16) + 1312));
c->f[0].u = RW(0);
c->fcc = F(1) <= F(0);
if (c->fcc) { SET64(3, (s32)rd32(c, (RW(16) + 1536))); goto L_002EFC38; }
c->f[0].u = rd32(c, (RW(16) + 588));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(16) + 1312), c->f[0].u);
SET64(3, (s32)rd32(c, (RW(16) + 1536)));
L_002EFC38:;
SET64(3, (s32)rd32(c, (RW(3) + 2432)));
SET64(3, RD(3) ^ 0x1);
SET64(3, RD(3) < (u64)(s64)1);
{ int t = RD(3) != RD(0);  if (t) goto L_002F0BD4; }
c->f[1].u = rd32(c, (RW(16) + 1312));
c->f[0].u = RW(0);
c->fcc = F(1) <= F(0);
{ int t = !c->fcc;  if (t) goto L_002F0BD4; }
SET64(4, (s32)rd32(c, (RW(16) + 676)));
SET64(31, 0x2efc70); SET32(5, RW(28) + -31068); MOD_F_0015D7C0(c);
SET64(17, (s32)rd32(c, (RW(16) + 676)));
c->f[12].u = rd32(c, (RW(28) + -31044));
SET64(2, (s32)rd32(c, (RW(17) + 8)));
SET64(31, 0x2efc84); SET32(4, RW(2) + 192); MOD_F_00162AD0(c);
SET64(4, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2efc98);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 676)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2efcb4); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(2, (s64)(s32)0x3dcc0000);
SET32(5, RW(29) + 364);
SET64(2, RD(2) | 0xcccd);
SET32(6, RW(28) + -31076);
wr32(c, (RW(29) + 364), RW(2));
SET64(4, (s32)rd32(c, (RW(16) + 676)));
SET64(31, 0x2efcd4); SET64(7, RD(0) + RD(0)); MOD_F_0015D750(c);
SET64(3, rd16(c, (RW(16) + 1532)));
SET32(2, RW(0) + 6);
{ int t = RD(3) == RD(2); SET64(4, RD(0) + RD(0)); if (t) goto L_002EFD10; }
SET32(2, RW(0) + 5);
if (RD(3) == RD(2)) { SET64(4, RD(0) + (s64)1); goto L_002EFD14; }
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_002EFD10; }
SET32(2, RW(0) + 1);
{ int t = RD(3) == RD(2);  if (t) goto L_002EFD10; }
 goto L_002EFD14;
L_002EFD10:;
SET64(4, RD(0) + (s64)1);
L_002EFD14:;
if (RD(4) == RD(0)) { SET64(25, (s32)rd32(c, (RW(16) + 876))); goto L_002EFD58; }
SET64(2, (s32)rd32(c, (RW(16) + 680)));
{ int t = RD(2) == RD(0);  if (t) goto L_002EFD54; }
SET64(31, 0x2efd30); SET32(4, RW(2) + 224); MOD_F_00141A90(c);
SET32(3, RW(0) + 1);
{ int t = RD(2) != RD(3);  if (t) goto L_002EFD54; }
SET64(4, (s32)rd32(c, (RW(16) + 680)));
SET64(6, (s32)rd32(c, (RW(16) + 660)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 176)));
{ u32 t = RW(25); SET64(31, 0x2efd54); SET64(5, (s32)rd32(c, (RW(16) + 656))); rt_call(c, t); }
L_002EFD54:;
SET64(25, (s32)rd32(c, (RW(16) + 876)));
L_002EFD58:;
SET64(5, (s32)rd32(c, (RW(16) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2efd68); SET32(4, RW(16) + 864); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 928)));
SET64(5, (s32)rd32(c, (RW(16) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2efd7c); SET32(4, RW(16) + 916); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(2, rd16(c, (RW(16) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2efd98); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002F0BD4;
L_002EFDA0:;
SET64(2, (s64)(s32)0x520000);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x2efdb0); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
SET64(3, rd16(c, (RW(16) + 1532)));
SET32(2, RW(0) + 6);
SET32(4, RW(0) + 1);
SET64(18, RD(0) + (s64)1);
{ int t = RD(3) == RD(2); SET64(5, RD(0) + RD(0)); if (t) goto L_002EFDF0; }
SET32(2, RW(0) + 5);
if (RD(3) == RD(2)) { SET64(5, RD(0) + (s64)1); goto L_002EFDF4; }
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_002EFDF0; }
{ int t = RD(3) == RD(4);  if (t) goto L_002EFDF0; }
 goto L_002EFDF4;
L_002EFDF0:;
SET64(5, RD(0) + (s64)1);
L_002EFDF4:;
if (RD(5) == RD(0)) { SET64(17, RD(0) + RD(0)); goto L_002EFE2C; }
SET64(4, (s32)rd32(c, (RW(16) + 680)));
{ int t = RD(4) == RD(0);  if (t) goto L_002EFE28; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 164)));
{ u32 t = RW(25); SET64(31, 0x2efe18);  rt_call(c, t); }
SET64(2, RD(2) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_002EFE28; }
SET64(18, RD(0) + RD(0));
L_002EFE28:;
SET64(17, RD(0) + RD(0));
L_002EFE2C:;
SET64(3, RD(17) & 0xffff);
L_002EFE30:;
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(16) + RW(2));
SET64(25, (s32)rd32(c, (RW(2) + 876)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x2efe58); SET32(4, RW(2) + 864); rt_call(c, t); }
SET64(3, RD(2) & 0xff);
{ int t = RD(3) != RD(0);  if (t) goto L_002EFE68; }
SET64(18, RD(0) + RD(0));
L_002EFE68:;
SET32(3, RW(17) + 1);
SET64(17, RD(3) & 0xffff);
SET64(3, RSD(17) < (s64)2);
if (RD(3) != RD(0)) { SET64(3, RD(17) & 0xffff); { POLL(); goto L_002EFE30; } }
{ int t = RD(18) == RD(0);  if (t) goto L_002F0BD4; }
SET64(31, 0x2efe8c); SET64(4, RD(16) + RD(0)); MOD_F_002F8520(c);
SET64(31, 0x2efe94); SET64(4, (s32)rd32(c, (RW(16) + 692))); MOD_F_0023C240(c);
SET64(31, 0x2efe9c); SET64(4, RD(16) + RD(0)); MOD_F_002F11B0(c);
SET64(31, 0x2efea4); SET64(4, (s32)rd32(c, (RW(16) + 1536))); MOD_F_00322AE0(c);
SET64(2, (s16)rd16(c, (RW(16) + 1532)));
SET32(2, RW(2) + -4);
SET64(1, RD(2) < (u64)(s64)3);
if (RD(1) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_002EFFBC; }
SET64(4, RD(16) + RD(0));
SET64(31, 0x2efec4); SET32(5, RW(0) + 2); MOD_F_002F7B10(c);
SET64(17, (s32)rd32(c, (RW(28) + -30004)));
SET64(5, RD(0) + RD(0));
SET64(31, 0x2efed4); SET32(4, RW(17) + 864); MOD_F_002EBB40(c);
SET64(31, 0x2efedc); SET64(4, RD(2) + RD(0)); MOD_F_002E94F0(c);
SET32(3, RW(0) + 26);
if (RD(2) == RD(3)) { SET64(2, RD(0) + (s64)1); goto L_002EFF5C; }
SET32(4, RW(17) + 916);
SET64(31, 0x2efef4); SET64(5, RD(0) + RD(0)); MOD_F_002EBB40(c);
SET64(31, 0x2efefc); SET64(4, RD(2) + RD(0)); MOD_F_002E94F0(c);
SET32(3, RW(0) + 26);
{ int t = RD(2) == RD(3);  if (t) goto L_002EFF58; }
SET32(4, RW(17) + 864);
SET64(31, 0x2eff14); SET64(5, RD(0) + RD(0)); MOD_F_002EBB40(c);
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2eff20); SET32(4, RW(2) + RW(1)); MOD_F_0031D710(c);
SET64(2, RD(2) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_002EFF58; }
SET32(4, RW(17) + 916);
SET64(31, 0x2eff38); SET64(5, RD(0) + RD(0)); MOD_F_002EBB40(c);
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2eff44); SET32(4, RW(2) + RW(1)); MOD_F_0031D710(c);
SET64(2, RD(2) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_002EFF58; }
SET64(2, RD(0) + RD(0)); goto L_002EFF5C;
L_002EFF58:;
SET64(2, RD(0) + (s64)1);
L_002EFF5C:;
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 688))); goto L_002EFFC8; }
SET64(18, RD(0) + RD(0));
SET64(17, RD(16) + RD(0));
L_002EFF6C:;
SET64(2, (s32)rd32(c, (RW(17) + 1500)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2eff88); SET32(5, RW(0) + 1); rt_call(c, t); }
SET32(18, RW(18) + 1);
SET64(2, RD(18) < (u64)(s64)3);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_002EFF6C; } }
SET64(2, (s32)rd32(c, (RW(16) + 676)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2effb4); SET32(5, RW(0) + 1); rt_call(c, t); }
 goto L_002EFFC4;
L_002EFFBC:;
SET64(31, 0x2effc4); SET32(5, RW(0) + 1); MOD_F_002F7B10(c);
L_002EFFC4:;
SET64(4, (s32)rd32(c, (RW(16) + 688)));
L_002EFFC8:;
SET64(31, 0x2effd0); SET64(5, RD(0) + RD(0)); MOD_F_003194D0(c);
SET64(4, (s32)rd32(c, (RW(16) + 688)));
SET64(31, 0x2effdc); SET32(5, RW(0) + 1); MOD_F_003194D0(c);
SET64(17, (s32)rd32(c, (RW(16) + 680)));
SET32(4, RW(29) + 144);
SET64(5, rd16(c, (RW(17) + 464)));
SET64(31, 0x2efff0); SET64(6, RD(0) + RD(0)); MOD_F_0023F080(c);
rd128(c, (RW(29) + 144) & ~15u, &c->r[2]);
SET32(4, RW(17) + 64);
wr128(c, (RW(17) + 64) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 160) & ~15u, &c->r[2]);
wr128(c, (RW(17) + 80) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 176) & ~15u, &c->r[2]);
wr128(c, (RW(17) + 96) & ~15u, &c->r[2]);
L_002F000C:;
rd128(c, (RW(29) + 192) & ~15u, &c->r[2]);
SET64(31, 0x2f0018); wr128(c, (RW(17) + 112) & ~15u, &c->r[2]); MOD_F_002A1AB0(c);
L_002F0018:;
SET64(31, 0x2f0020); SET64(4, (s32)rd32(c, (RW(16) + 1540))); MOD_F_002E3930(c);
if (0) { L_002F001C:; SET64(4, (s32)rd32(c, (RW(16) + 1540))); }
SET64(31, 0x2f0028); SET64(4, (s32)rd32(c, (RW(16) + 1544))); MOD_F_002E3930(c);
if (0) { L_002F0024:; SET64(4, (s32)rd32(c, (RW(16) + 1544))); }
L_002F0028:;
SET64(31, 0x2f0030); SET64(4, (s32)rd32(c, (RW(16) + 1540))); MOD_F_002E38F0(c);
if (0) { L_002F002C:; SET64(4, (s32)rd32(c, (RW(16) + 1540))); }
SET64(31, 0x2f0038); SET64(4, (s32)rd32(c, (RW(16) + 1544))); MOD_F_002E38F0(c);
if (0) { L_002F0034:; SET64(4, (s32)rd32(c, (RW(16) + 1544))); }
SET64(3, (s16)rd16(c, (RW(16) + 1532)));
SET32(2, RW(0) + 2);
if (RD(3) != RD(2)) { SET32(2, RW(0) + 3); goto L_002F00B0; }
if (0) { L_002F0044:; SET32(2, RW(0) + 3); }
SET64(3, (s32)rd32(c, (RW(16) + 1536)));
SET64(2, (s64)(s32)0x3f800000);
SET64(3, (s32)rd32(c, (RW(3) + 80)));
wr32(c, (RW(29) + 348), RW(2));
wr32(c, (RW(29) + 336), RW(0));
wr32(c, (RW(29) + 340), RW(0));
wr32(c, (RW(29) + 344), RW(0));
L_002F0064:;
rd128(c, (RW(3) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 336) & ~15u, &c->r[2]);
SET64(4, (s32)rd32(c, (RW(16) + 1540)));
SET64(31, 0x2f0078); SET32(5, RW(29) + 336); MOD_F_002E9800(c);
SET64(3, (s32)rd32(c, (RW(16) + 1536)));
SET64(2, (s64)(s32)0x3f800000);
SET64(3, (s32)rd32(c, (RW(3) + 80)));
wr32(c, (RW(29) + 332), RW(2));
wr32(c, (RW(29) + 320), RW(0));
wr32(c, (RW(29) + 324), RW(0));
wr32(c, (RW(29) + 328), RW(0));
rd128(c, (RW(3) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 320) & ~15u, &c->r[2]);
SET64(4, (s32)rd32(c, (RW(16) + 1544)));
SET64(31, 0x2f00a8); SET32(5, RW(29) + 320); MOD_F_002E9800(c);
SET64(2, (s32)rd32(c, (RW(16) + 1540))); goto L_002F011C;
L_002F00B0:;
{ int t = RD(3) != RD(2);  if (t) goto L_002F0118; }
SET64(3, (s32)rd32(c, (RW(16) + 1536)));
SET64(2, (s64)(s32)0x3f800000);
SET64(3, (s32)rd32(c, (RW(3) + 80)));
wr32(c, (RW(29) + 316), RW(2));
wr32(c, (RW(29) + 304), RW(0));
wr32(c, (RW(29) + 308), RW(0));
wr32(c, (RW(29) + 312), RW(0));
rd128(c, (RW(3) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 304) & ~15u, &c->r[2]);
SET64(4, (s32)rd32(c, (RW(16) + 1540)));
SET64(31, 0x2f00e8); SET32(5, RW(29) + 304); MOD_F_002E97C0(c);
SET64(3, (s32)rd32(c, (RW(16) + 1536)));
SET64(2, (s64)(s32)0x3f800000);
SET64(3, (s32)rd32(c, (RW(3) + 80)));
wr32(c, (RW(29) + 300), RW(2));
wr32(c, (RW(29) + 288), RW(0));
wr32(c, (RW(29) + 292), RW(0));
wr32(c, (RW(29) + 296), RW(0));
rd128(c, (RW(3) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 288) & ~15u, &c->r[2]);
SET64(4, (s32)rd32(c, (RW(16) + 1544)));
SET64(31, 0x2f0118); SET32(5, RW(29) + 288); MOD_F_002E97C0(c);
L_002F0118:;
SET64(2, (s32)rd32(c, (RW(16) + 1540)));
L_002F011C:;
SET64(3, (s32)rd32(c, (RW(2) + 4144)));
{ int t = RD(3) == RD(0); SET32(4, RW(2) + 128); if (t) goto L_002F0134; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xfff7);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_002F0134:;
SET64(3, (s32)rd32(c, (RW(4) + 4020)));
if (RD(3) == RD(0)) { SET64(2, (s32)rd32(c, (RW(16) + 1544))); goto L_002F0150; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xfff7);
wr16(c, (RW(3) + 0), (u16)RW(2));
SET64(2, (s32)rd32(c, (RW(16) + 1544)));
L_002F0150:;
SET64(3, (s32)rd32(c, (RW(2) + 4144)));
{ int t = RD(3) == RD(0); SET32(4, RW(2) + 128); if (t) goto L_002F0168; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xfff7);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_002F0168:;
SET64(3, (s32)rd32(c, (RW(4) + 4020)));
if (RD(3) == RD(0)) { SET64(2, (s32)rd32(c, (RW(16) + 1540))); goto L_002F0184; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xfff7);
wr16(c, (RW(3) + 0), (u16)RW(2));
SET64(2, (s32)rd32(c, (RW(16) + 1540)));
L_002F0184:;
SET64(25, (s32)rd32(c, (RW(2) + 404)));
SET64(25, (s32)rd32(c, (RW(25) + 256)));
{ u32 t = RW(25); SET64(31, 0x2f0194); SET32(4, RW(2) + 128); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 1544)));
SET64(25, (s32)rd32(c, (RW(2) + 404)));
SET64(25, (s32)rd32(c, (RW(25) + 256)));
{ u32 t = RW(25); SET64(31, 0x2f01a8); SET32(4, RW(2) + 128); rt_call(c, t); }
SET64(2, (s16)rd16(c, (RW(16) + 1532)));
SET32(2, RW(2) + -2);
SET64(1, RD(2) < (u64)(s64)2);
if (RD(1) == RD(0)) { SET64(6, RD(0) + RD(0)); goto L_002F021C; }
SET64(18, RD(0) + RD(0));
SET64(17, RD(16) + RD(0));
L_002F01C4:;
SET64(2, (s32)rd32(c, (RW(17) + 968)));
SET64(3, (s32)rd32(c, (RW(2) + 4144)));
{ int t = RD(3) == RD(0); SET32(4, RW(2) + 128); if (t) goto L_002F01E0; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) | 0x2);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_002F01E0:;
SET64(3, (s32)rd32(c, (RW(4) + 4020)));
{ int t = RD(3) == RD(0);  if (t) goto L_002F01F8; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) | 0x2);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_002F01F8:;
SET64(2, (s32)rd32(c, (RW(17) + 968)));
SET64(31, 0x2f0204); SET32(4, RW(2) + 128); MOD_F_001E7900(c);
if (0) { L_002F0200:; SET32(4, RW(2) + 128); }
SET32(18, RW(18) + 1);
SET64(2, RD(18) < (u64)(s64)2);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_002F01C4; } }
 goto L_002F02A0;
L_002F021C:;
SET64(5, RD(16) + RD(0));
L_002F0220:;
SET64(2, (s32)rd32(c, (RW(5) + 968)));
SET64(3, (s32)rd32(c, (RW(2) + 4144)));
{ int t = RD(3) == RD(0); SET32(4, RW(2) + 128); if (t) goto L_002F0240; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xfffd);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_002F0240:;
SET64(3, (s32)rd32(c, (RW(4) + 4020)));
{ int t = RD(3) == RD(0);  if (t) goto L_002F0258; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xfffd);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_002F0258:;
SET64(2, (s32)rd32(c, (RW(5) + 968)));
SET64(3, (s32)rd32(c, (RW(2) + 4144)));
{ int t = RD(3) == RD(0); SET32(4, RW(2) + 128); if (t) goto L_002F0278; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xfffb);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_002F0278:;
SET64(3, (s32)rd32(c, (RW(4) + 4020)));
{ int t = RD(3) == RD(0);  if (t) goto L_002F0290; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xfffb);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_002F0290:;
SET32(6, RW(6) + 1);
SET64(2, RD(6) < (u64)(s64)2);
{ int t = RD(2) != RD(0); SET32(5, RW(5) + 4); if (t) { POLL(); goto L_002F0220; } }
L_002F02A0:;
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2f02b4); SET32(5, RW(0) + 10); rt_call(c, t); }
 goto L_002F0BD4;
L_002F02BC:;
SET64(31, 0x2f02c4);  MOD_F_002E3BA0(c);
SET64(31, 0x2f02cc); SET64(4, (s32)rd32(c, (RW(16) + 1544))); MOD_F_002E3BA0(c);
SET64(3, (s16)rd16(c, (RW(16) + 1532)));
SET32(2, RW(0) + 2);
if (RD(3) != RD(2)) { SET32(2, RW(0) + 3); goto L_002F0344; }
SET64(3, (s32)rd32(c, (RW(16) + 1536)));
SET64(2, (s64)(s32)0x3f800000);
SET64(3, (s32)rd32(c, (RW(3) + 80)));
wr32(c, (RW(29) + 284), RW(2));
wr32(c, (RW(29) + 272), RW(0));
wr32(c, (RW(29) + 276), RW(0));
wr32(c, (RW(29) + 280), RW(0));
rd128(c, (RW(3) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 272) & ~15u, &c->r[2]);
SET64(4, (s32)rd32(c, (RW(16) + 1540)));
SET64(31, 0x2f030c); SET32(5, RW(29) + 272); MOD_F_002E9800(c);
SET64(3, (s32)rd32(c, (RW(16) + 1536)));
SET64(2, (s64)(s32)0x3f800000);
SET64(3, (s32)rd32(c, (RW(3) + 80)));
wr32(c, (RW(29) + 268), RW(2));
wr32(c, (RW(29) + 256), RW(0));
wr32(c, (RW(29) + 260), RW(0));
wr32(c, (RW(29) + 264), RW(0));
rd128(c, (RW(3) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 256) & ~15u, &c->r[2]);
SET64(4, (s32)rd32(c, (RW(16) + 1544)));
SET64(31, 0x2f033c); SET32(5, RW(29) + 256); MOD_F_002E9800(c);
SET64(3, (s32)rd32(c, (RW(16) + 672))); goto L_002F03B0;
L_002F0344:;
{ int t = RD(3) != RD(2);  if (t) goto L_002F03AC; }
SET64(3, (s32)rd32(c, (RW(16) + 1536)));
SET64(2, (s64)(s32)0x3f800000);
SET64(3, (s32)rd32(c, (RW(3) + 80)));
wr32(c, (RW(29) + 252), RW(2));
wr32(c, (RW(29) + 240), RW(0));
wr32(c, (RW(29) + 244), RW(0));
wr32(c, (RW(29) + 248), RW(0));
rd128(c, (RW(3) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 240) & ~15u, &c->r[2]);
SET64(4, (s32)rd32(c, (RW(16) + 1540)));
SET64(31, 0x2f037c); SET32(5, RW(29) + 240); MOD_F_002E97C0(c);
SET64(3, (s32)rd32(c, (RW(16) + 1536)));
SET64(2, (s64)(s32)0x3f800000);
SET64(3, (s32)rd32(c, (RW(3) + 80)));
wr32(c, (RW(29) + 236), RW(2));
wr32(c, (RW(29) + 224), RW(0));
wr32(c, (RW(29) + 228), RW(0));
wr32(c, (RW(29) + 232), RW(0));
rd128(c, (RW(3) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 224) & ~15u, &c->r[2]);
SET64(4, (s32)rd32(c, (RW(16) + 1544)));
SET64(31, 0x2f03ac); SET32(5, RW(29) + 224); MOD_F_002E97C0(c);
L_002F03AC:;
SET64(3, (s32)rd32(c, (RW(16) + 672)));
L_002F03B0:;
SET64(2, (s64)(s32)0x520000);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x2f03c0); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
c->f[12].u = rd32(c, (RW(16) + 588));
SET64(31, 0x2f03cc); SET64(4, (s32)rd32(c, (RW(16) + 1536))); MOD_F_00322A10(c);
SET64(4, (s32)rd32(c, (RW(16) + 1536)));
SET32(3, RW(0) + 3);
SET64(5, (s32)rd32(c, (RW(4) + 2432)));
{ int t = RD(5) == RD(3); SET64(6, RD(0) + (s64)1); if (t) goto L_002F03F0; }
SET32(3, RW(0) + 5);
if (RD(5) == RD(3)) { SET64(3, RD(6) & 0xff); goto L_002F03F4; }
SET64(6, RD(0) + RD(0));
L_002F03F0:;
SET64(3, RD(6) & 0xff);
L_002F03F4:;
{ int t = RD(3) != RD(0);  if (t) goto L_002F0BD4; }
SET64(31, 0x2f0404);  MOD_F_003229E0(c);
SET64(4, (s32)rd32(c, (RW(16) + 680)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 204)));
{ u32 t = RW(25); SET64(31, 0x2f0418);  rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(16) + 1540)));
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(3) + RW(2));
SET64(4, (s32)rd32(c, (RW(2) + -30268)));
if (RD(4) == RD(0)) { SET64(3, (s32)rd32(c, (RW(16) + 1544))); goto L_002F044C; }
wr8(c, (RW(4) + 12), (u8)RW(0));
wr8(c, (RW(4) + 13), (u8)RW(0));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 172)));
{ u32 t = RW(25); SET64(31, 0x2f0448);  rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(16) + 1544)));
L_002F044C:;
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(3) + RW(2));
SET64(4, (s32)rd32(c, (RW(2) + -30268)));
if (RD(4) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 1540))); goto L_002F047C; }
wr8(c, (RW(4) + 12), (u8)RW(0));
wr8(c, (RW(4) + 13), (u8)RW(0));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 172)));
{ u32 t = RW(25); SET64(31, 0x2f0478);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 1540)));
L_002F047C:;
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 388)));
{ u32 t = RW(25); SET64(31, 0x2f048c);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 1544)));
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 388)));
{ u32 t = RW(25); SET64(31, 0x2f04a0);  rt_call(c, t); }
SET64(31, 0x2f04a8); SET64(4, (s32)rd32(c, (RW(16) + 688))); MOD_F_0031A3B0(c);
SET64(3, (s16)rd16(c, (RW(16) + 1532)));
SET32(2, RW(0) + 6);
{ int t = RD(3) == RD(2); SET64(19, RD(0) + RD(0)); if (t) goto L_002F04D8; }
SET32(2, RW(0) + 5);
if (RD(3) == RD(2)) { SET64(17, (s32)rd32(c, (RW(28) + -30004))); goto L_002F04DC; }
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_002F04D8; }
SET64(2, (s16)rd16(c, (RW(16) + 1532))); goto L_002F05D0;
L_002F04D8:;
SET64(17, (s32)rd32(c, (RW(28) + -30004)));
L_002F04DC:;
SET64(5, RD(0) + RD(0));
SET64(19, RD(0) + (s64)1);
SET64(31, 0x2f04ec); SET32(4, RW(17) + 864); MOD_F_002EBB40(c);
SET64(31, 0x2f04f4); SET64(4, RD(2) + RD(0)); MOD_F_002E94F0(c);
SET32(3, RW(0) + 26);
if (RD(2) == RD(3)) { SET64(2, RD(0) + (s64)1); goto L_002F0574; }
SET32(4, RW(17) + 916);
SET64(31, 0x2f050c); SET64(5, RD(0) + RD(0)); MOD_F_002EBB40(c);
SET64(31, 0x2f0514); SET64(4, RD(2) + RD(0)); MOD_F_002E94F0(c);
SET32(3, RW(0) + 26);
{ int t = RD(2) == RD(3);  if (t) goto L_002F0570; }
SET32(4, RW(17) + 864);
SET64(31, 0x2f052c); SET64(5, RD(0) + RD(0)); MOD_F_002EBB40(c);
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2f0538); SET32(4, RW(2) + RW(1)); MOD_F_0031D710(c);
SET64(2, RD(2) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_002F0570; }
SET32(4, RW(17) + 916);
SET64(31, 0x2f0550); SET64(5, RD(0) + RD(0)); MOD_F_002EBB40(c);
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2f055c); SET32(4, RW(2) + RW(1)); MOD_F_0031D710(c);
SET64(2, RD(2) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_002F0570; }
SET64(2, RD(0) + RD(0)); goto L_002F0574;
L_002F0570:;
SET64(2, RD(0) + (s64)1);
L_002F0574:;
{ int t = RD(2) == RD(0);  if (t) goto L_002F05CC; }
SET64(18, RD(0) + RD(0));
SET64(17, RD(16) + RD(0));
L_002F0584:;
SET64(2, (s32)rd32(c, (RW(17) + 1500)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2f05a0); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET32(18, RW(18) + 1);
SET64(2, RD(18) < (u64)(s64)3);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_002F0584; } }
SET64(2, (s32)rd32(c, (RW(16) + 676)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2f05cc); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
L_002F05CC:;
SET64(2, (s16)rd16(c, (RW(16) + 1532)));
L_002F05D0:;
SET64(2, RD(2) ^ 0x3);
SET64(2, RD(2) < (u64)(s64)1);
{ int t = RD(19) == RD(0); wr8(c, (RW(16) + 1832), (u8)RW(2)); if (t) goto L_002F083C; }
SET64(2, (s32)rd32(c, (RW(16) + 1536)));
SET64(2, rd8(c, (RW(2) + 1492)));
if (RD(2) != RD(0)) { SET64(2, (s32)rd32(c, (RW(16) + 1540))); goto L_002F0710; }
SET64(2, (s32)rd32(c, (RW(16) + 1544)));
wr32(c, (RW(16) + 1712), RW(2));
SET64(3, (s32)rd32(c, (RW(16) + 1540)));
c->f[0].u = rd32(c, (RW(3) + 31056));
wr32(c, (RW(16) + 1716), c->f[0].u);
SET64(2, rd8(c, (RW(3) + 31060)));
wr8(c, (RW(16) + 1720), (u8)RW(2));
SET64(2, rd8(c, (RW(3) + 31061)));
wr8(c, (RW(16) + 1721), (u8)RW(2));
SET64(2, rd8(c, (RW(3) + 31062)));
wr8(c, (RW(16) + 1722), (u8)RW(2));
SET64(2, rd8(c, (RW(3) + 31063)));
wr8(c, (RW(16) + 1723), (u8)RW(2));
c->f[0].u = rd32(c, (RW(3) + 31064));
wr32(c, (RW(16) + 1724), c->f[0].u);
c->f[1].u = rd32(c, (RW(3) + 31068));
c->f[0].u = rd32(c, (RW(3) + 31072));
wr32(c, (RW(16) + 1728), c->f[1].u);
wr32(c, (RW(16) + 1732), c->f[0].u);
c->f[2].u = rd32(c, (RW(3) + 31076));
c->f[1].u = rd32(c, (RW(3) + 31080));
c->f[0].u = rd32(c, (RW(3) + 31084));
wr32(c, (RW(16) + 1736), c->f[2].u);
wr32(c, (RW(16) + 1740), c->f[1].u);
wr32(c, (RW(16) + 1744), c->f[0].u);
c->f[3].u = rd32(c, (RW(3) + 31088));
c->f[2].u = rd32(c, (RW(3) + 31092));
c->f[1].u = rd32(c, (RW(3) + 31096));
c->f[0].u = rd32(c, (RW(3) + 31100));
wr32(c, (RW(16) + 1748), c->f[3].u);
wr32(c, (RW(16) + 1752), c->f[2].u);
wr32(c, (RW(16) + 1756), c->f[1].u);
wr32(c, (RW(16) + 1760), c->f[0].u);
c->f[3].u = rd32(c, (RW(3) + 31104));
c->f[2].u = rd32(c, (RW(3) + 31108));
c->f[1].u = rd32(c, (RW(3) + 31112));
c->f[0].u = rd32(c, (RW(3) + 31116));
wr32(c, (RW(16) + 1764), c->f[3].u);
wr32(c, (RW(16) + 1768), c->f[2].u);
wr32(c, (RW(16) + 1772), c->f[1].u);
wr32(c, (RW(16) + 1776), c->f[0].u);
c->f[3].u = rd32(c, (RW(3) + 31120));
c->f[2].u = rd32(c, (RW(3) + 31124));
c->f[1].u = rd32(c, (RW(3) + 31128));
c->f[0].u = rd32(c, (RW(3) + 31132));
wr32(c, (RW(16) + 1780), c->f[3].u);
wr32(c, (RW(16) + 1784), c->f[2].u);
wr32(c, (RW(16) + 1788), c->f[1].u);
wr32(c, (RW(16) + 1792), c->f[0].u);
SET64(2, rd16(c, (RW(3) + 31136)));
wr16(c, (RW(16) + 1796), (u16)RW(2));
SET64(2, rd8(c, (RW(3) + 31138)));
wr8(c, (RW(16) + 1798), (u8)RW(2));
SET64(2, rd16(c, (RW(3) + 31140)));
wr16(c, (RW(16) + 1800), (u16)RW(2));
c->f[3].u = rd32(c, (RW(3) + 31144));
c->f[2].u = rd32(c, (RW(3) + 31148));
c->f[1].u = rd32(c, (RW(3) + 31152));
c->f[0].u = rd32(c, (RW(3) + 31156));
wr32(c, (RW(16) + 1804), c->f[3].u);
wr32(c, (RW(16) + 1808), c->f[2].u);
wr32(c, (RW(16) + 1812), c->f[1].u);
wr32(c, (RW(16) + 1816), c->f[0].u);
c->f[0].u = rd32(c, (RW(3) + 31160));
wr32(c, (RW(16) + 1820), c->f[0].u);
SET64(2, (s16)rd16(c, (RW(3) + 31164)));
wr16(c, (RW(16) + 1824), (u16)RW(2));
SET64(2, rd16(c, (RW(3) + 31166)));
wr16(c, (RW(16) + 1826), (u16)RW(2));
c->f[0].u = rd32(c, (RW(3) + 31168));
wr32(c, (RW(16) + 1828), c->f[0].u); goto L_002F0828;
L_002F0710:;
wr32(c, (RW(16) + 1712), RW(2));
SET64(3, (s32)rd32(c, (RW(16) + 1540)));
c->f[0].u = rd32(c, (RW(3) + 31056));
wr32(c, (RW(16) + 1716), c->f[0].u);
SET64(2, rd8(c, (RW(3) + 31060)));
wr8(c, (RW(16) + 1720), (u8)RW(2));
SET64(2, rd8(c, (RW(3) + 31061)));
wr8(c, (RW(16) + 1721), (u8)RW(2));
SET64(2, rd8(c, (RW(3) + 31062)));
wr8(c, (RW(16) + 1722), (u8)RW(2));
SET64(2, rd8(c, (RW(3) + 31063)));
wr8(c, (RW(16) + 1723), (u8)RW(2));
c->f[0].u = rd32(c, (RW(3) + 31064));
wr32(c, (RW(16) + 1724), c->f[0].u);
c->f[1].u = rd32(c, (RW(3) + 31068));
c->f[0].u = rd32(c, (RW(3) + 31072));
wr32(c, (RW(16) + 1728), c->f[1].u);
wr32(c, (RW(16) + 1732), c->f[0].u);
c->f[2].u = rd32(c, (RW(3) + 31076));
c->f[1].u = rd32(c, (RW(3) + 31080));
c->f[0].u = rd32(c, (RW(3) + 31084));
wr32(c, (RW(16) + 1736), c->f[2].u);
wr32(c, (RW(16) + 1740), c->f[1].u);
wr32(c, (RW(16) + 1744), c->f[0].u);
c->f[3].u = rd32(c, (RW(3) + 31088));
c->f[2].u = rd32(c, (RW(3) + 31092));
c->f[1].u = rd32(c, (RW(3) + 31096));
c->f[0].u = rd32(c, (RW(3) + 31100));
wr32(c, (RW(16) + 1748), c->f[3].u);
wr32(c, (RW(16) + 1752), c->f[2].u);
wr32(c, (RW(16) + 1756), c->f[1].u);
wr32(c, (RW(16) + 1760), c->f[0].u);
c->f[3].u = rd32(c, (RW(3) + 31104));
c->f[2].u = rd32(c, (RW(3) + 31108));
c->f[1].u = rd32(c, (RW(3) + 31112));
c->f[0].u = rd32(c, (RW(3) + 31116));
wr32(c, (RW(16) + 1764), c->f[3].u);
wr32(c, (RW(16) + 1768), c->f[2].u);
wr32(c, (RW(16) + 1772), c->f[1].u);
wr32(c, (RW(16) + 1776), c->f[0].u);
c->f[3].u = rd32(c, (RW(3) + 31120));
c->f[2].u = rd32(c, (RW(3) + 31124));
c->f[1].u = rd32(c, (RW(3) + 31128));
c->f[0].u = rd32(c, (RW(3) + 31132));
wr32(c, (RW(16) + 1780), c->f[3].u);
wr32(c, (RW(16) + 1784), c->f[2].u);
wr32(c, (RW(16) + 1788), c->f[1].u);
wr32(c, (RW(16) + 1792), c->f[0].u);
SET64(2, rd16(c, (RW(3) + 31136)));
wr16(c, (RW(16) + 1796), (u16)RW(2));
SET64(2, rd8(c, (RW(3) + 31138)));
wr8(c, (RW(16) + 1798), (u8)RW(2));
SET64(2, rd16(c, (RW(3) + 31140)));
wr16(c, (RW(16) + 1800), (u16)RW(2));
c->f[3].u = rd32(c, (RW(3) + 31144));
c->f[2].u = rd32(c, (RW(3) + 31148));
c->f[1].u = rd32(c, (RW(3) + 31152));
c->f[0].u = rd32(c, (RW(3) + 31156));
wr32(c, (RW(16) + 1804), c->f[3].u);
wr32(c, (RW(16) + 1808), c->f[2].u);
wr32(c, (RW(16) + 1812), c->f[1].u);
wr32(c, (RW(16) + 1816), c->f[0].u);
c->f[0].u = rd32(c, (RW(3) + 31160));
wr32(c, (RW(16) + 1820), c->f[0].u);
SET64(2, (s16)rd16(c, (RW(3) + 31164)));
wr16(c, (RW(16) + 1824), (u16)RW(2));
SET64(2, rd16(c, (RW(3) + 31166)));
wr16(c, (RW(16) + 1826), (u16)RW(2));
c->f[0].u = rd32(c, (RW(3) + 31168));
wr32(c, (RW(16) + 1828), c->f[0].u);
L_002F0828:;
SET32(4, RW(16) + 1716);
SET64(31, 0x2f0834); SET32(5, RW(0) + 1); MOD_F_00318910(c);
SET64(2, (s32)rd32(c, (RW(16) + 1540))); goto L_002F095C;
L_002F083C:;
SET64(2, (s32)rd32(c, (RW(16) + 1544)));
wr32(c, (RW(16) + 1712), RW(2));
SET64(3, (s32)rd32(c, (RW(16) + 1540)));
c->f[0].u = rd32(c, (RW(3) + 31056));
wr32(c, (RW(16) + 1716), c->f[0].u);
SET64(2, rd8(c, (RW(3) + 31060)));
wr8(c, (RW(16) + 1720), (u8)RW(2));
SET64(2, rd8(c, (RW(3) + 31061)));
wr8(c, (RW(16) + 1721), (u8)RW(2));
SET64(2, rd8(c, (RW(3) + 31062)));
wr8(c, (RW(16) + 1722), (u8)RW(2));
SET64(2, rd8(c, (RW(3) + 31063)));
wr8(c, (RW(16) + 1723), (u8)RW(2));
c->f[0].u = rd32(c, (RW(3) + 31064));
wr32(c, (RW(16) + 1724), c->f[0].u);
c->f[1].u = rd32(c, (RW(3) + 31068));
c->f[0].u = rd32(c, (RW(3) + 31072));
wr32(c, (RW(16) + 1728), c->f[1].u);
wr32(c, (RW(16) + 1732), c->f[0].u);
c->f[2].u = rd32(c, (RW(3) + 31076));
c->f[1].u = rd32(c, (RW(3) + 31080));
c->f[0].u = rd32(c, (RW(3) + 31084));
wr32(c, (RW(16) + 1736), c->f[2].u);
wr32(c, (RW(16) + 1740), c->f[1].u);
wr32(c, (RW(16) + 1744), c->f[0].u);
c->f[3].u = rd32(c, (RW(3) + 31088));
c->f[2].u = rd32(c, (RW(3) + 31092));
c->f[1].u = rd32(c, (RW(3) + 31096));
c->f[0].u = rd32(c, (RW(3) + 31100));
wr32(c, (RW(16) + 1748), c->f[3].u);
wr32(c, (RW(16) + 1752), c->f[2].u);
wr32(c, (RW(16) + 1756), c->f[1].u);
wr32(c, (RW(16) + 1760), c->f[0].u);
c->f[3].u = rd32(c, (RW(3) + 31104));
c->f[2].u = rd32(c, (RW(3) + 31108));
c->f[1].u = rd32(c, (RW(3) + 31112));
c->f[0].u = rd32(c, (RW(3) + 31116));
wr32(c, (RW(16) + 1764), c->f[3].u);
wr32(c, (RW(16) + 1768), c->f[2].u);
wr32(c, (RW(16) + 1772), c->f[1].u);
wr32(c, (RW(16) + 1776), c->f[0].u);
c->f[3].u = rd32(c, (RW(3) + 31120));
c->f[2].u = rd32(c, (RW(3) + 31124));
c->f[1].u = rd32(c, (RW(3) + 31128));
c->f[0].u = rd32(c, (RW(3) + 31132));
wr32(c, (RW(16) + 1780), c->f[3].u);
wr32(c, (RW(16) + 1784), c->f[2].u);
wr32(c, (RW(16) + 1788), c->f[1].u);
wr32(c, (RW(16) + 1792), c->f[0].u);
SET64(2, rd16(c, (RW(3) + 31136)));
wr16(c, (RW(16) + 1796), (u16)RW(2));
SET64(2, rd8(c, (RW(3) + 31138)));
wr8(c, (RW(16) + 1798), (u8)RW(2));
SET64(2, rd16(c, (RW(3) + 31140)));
wr16(c, (RW(16) + 1800), (u16)RW(2));
c->f[3].u = rd32(c, (RW(3) + 31144));
c->f[2].u = rd32(c, (RW(3) + 31148));
c->f[1].u = rd32(c, (RW(3) + 31152));
c->f[0].u = rd32(c, (RW(3) + 31156));
wr32(c, (RW(16) + 1804), c->f[3].u);
wr32(c, (RW(16) + 1808), c->f[2].u);
wr32(c, (RW(16) + 1812), c->f[1].u);
wr32(c, (RW(16) + 1816), c->f[0].u);
c->f[0].u = rd32(c, (RW(3) + 31160));
wr32(c, (RW(16) + 1820), c->f[0].u);
SET64(2, (s16)rd16(c, (RW(3) + 31164)));
wr16(c, (RW(16) + 1824), (u16)RW(2));
SET64(2, rd16(c, (RW(3) + 31166)));
wr16(c, (RW(16) + 1826), (u16)RW(2));
c->f[0].u = rd32(c, (RW(3) + 31168));
wr32(c, (RW(16) + 1828), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(16) + 1540)));
L_002F095C:;
SET64(31, 0x2f0964); SET32(4, RW(2) + 128); MOD_F_00317130(c);
SET64(8, (s64)(s32)0x3f800000);
SET64(7, (s64)(s32)0x10000);
wr32(c, (RW(29) + 140), RW(8));
SET64(6, RD(7) + RD(0));
wr32(c, (RW(29) + 124), RW(8));
SET64(5, RD(7) + RD(0));
wr32(c, (RW(29) + 108), RW(8));
SET64(4, RD(7) + RD(0));
wr32(c, (RW(29) + 92), RW(8));
SET64(3, RD(7) + RD(0));
SET64(8, (s32)rd32(c, (RW(16) + 1540)));
SET64(2, RD(7) + RD(0));
wr32(c, (RW(29) + 128), RW(0));
wr32(c, (RW(29) + 132), RW(0));
SET32(7, RW(8) + RW(7));
wr32(c, (RW(29) + 136), RW(0));
rd128(c, (RW(7) + -30192) & ~15u, &c->r[11]);
wr32(c, (RW(29) + 112), RW(0));
wr32(c, (RW(29) + 116), RW(0));
wr128(c, (RW(16) + 1840) & ~15u, &c->r[11]);
SET64(11, (s32)rd32(c, (RW(16) + 1540)));
wr32(c, (RW(29) + 120), RW(0));
rd128(c, (RW(29) + 128) & ~15u, &c->r[10]);
SET32(6, RW(11) + RW(6));
rd128(c, (RW(29) + 112) & ~15u, &c->r[9]);
rd128(c, (RW(6) + -30176) & ~15u, &c->r[6]);
wr32(c, (RW(29) + 96), RW(0));
wr32(c, (RW(29) + 100), RW(0));
wr128(c, (RW(16) + 1856) & ~15u, &c->r[6]);
SET64(6, (s32)rd32(c, (RW(16) + 1540)));
wr32(c, (RW(29) + 104), RW(0));
wr32(c, (RW(29) + 80), RW(0));
SET32(5, RW(6) + RW(5));
SET32(4, RW(6) + RW(4));
wr128(c, (RW(5) + -30192) & ~15u, &c->r[10]);
wr128(c, (RW(4) + -30176) & ~15u, &c->r[9]);
SET64(4, (s32)rd32(c, (RW(16) + 1544)));
wr32(c, (RW(29) + 84), RW(0));
wr32(c, (RW(29) + 88), RW(0));
rd128(c, (RW(29) + 96) & ~15u, &c->r[8]);
SET32(3, RW(4) + RW(3));
rd128(c, (RW(29) + 80) & ~15u, &c->r[7]);
SET32(2, RW(4) + RW(2));
wr128(c, (RW(3) + -30192) & ~15u, &c->r[8]);
wr128(c, (RW(2) + -30176) & ~15u, &c->r[7]);
SET64(31, 0x2f0a20); SET64(4, (s32)rd32(c, (RW(16) + 1540))); MOD_F_002E9B20(c);
SET64(31, 0x2f0a28); SET64(4, (s32)rd32(c, (RW(16) + 1544))); MOD_F_002E9B20(c);
SET64(3, rd16(c, (RW(16) + 1532)));
SET32(2, RW(0) + 3);
{ int t = RD(3) == RD(2); SET64(4, RD(0) + (s64)1); if (t) goto L_002F0A4C; }
SET32(2, RW(0) + 2);
if (RD(3) == RD(2)) { SET64(4, RD(0) + RD(0)); goto L_002F0A50; }
 goto L_002F0A50;
L_002F0A4C:;
SET64(4, RD(0) + RD(0));
L_002F0A50:;
if (RD(4) == RD(0)) { SET64(3, rd16(c, (RW(16) + 1532))); goto L_002F0A9C; }
SET64(31, 0x2f0a60);  MOD_F_001395A0(c);
SET64(31, 0x2f0a68);  MOD_F_001395A0(c);
SET64(17, (s32)rd32(c, (RW(2) + 24)));
SET64(2, (s32)rd32(c, (RW(16) + 856)));
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(16) + 680))); goto L_002F0A80; }
SET64(4, RD(17) + RD(0)); goto L_002F0A8C;
L_002F0A80:;
SET64(31, 0x2f0a88); SET64(4, rd16(c, (RW(2) + 464))); MOD_F_00308E20(c);
SET64(4, RD(17) + RD(0));
L_002F0A8C:;
c->f[12].u = RW(0);
SET64(31, 0x2f0a98); SET64(5, RD(2) + RD(0)); MOD_F_001B6BD0(c);
SET64(3, rd16(c, (RW(16) + 1532)));
L_002F0A9C:;
SET32(2, RW(0) + 6);
{ int t = RD(3) == RD(2); SET64(4, RD(0) + RD(0)); if (t) goto L_002F0AD4; }
SET32(2, RW(0) + 5);
if (RD(3) == RD(2)) { SET64(4, RD(0) + (s64)1); goto L_002F0AD8; }
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_002F0AD4; }
SET32(2, RW(0) + 1);
{ int t = RD(3) == RD(2);  if (t) goto L_002F0AD4; }
 goto L_002F0AD8;
L_002F0AD4:;
SET64(4, RD(0) + (s64)1);
L_002F0AD8:;
if (RD(4) == RD(0)) { SET64(25, (s32)rd32(c, (RW(16) + 876))); goto L_002F0B20; }
SET64(2, (s32)rd32(c, (RW(16) + 680)));
{ int t = RD(2) == RD(0);  if (t) goto L_002F0B1C; }
SET64(31, 0x2f0af4); SET32(4, RW(2) + 224); MOD_F_00141A90(c);
SET64(2, RD(2) ^ 0x1);
SET64(2, RD(2) < (u64)(s64)1);
{ int t = RD(2) != RD(0);  if (t) goto L_002F0B1C; }
SET64(4, (s32)rd32(c, (RW(16) + 680)));
SET64(6, (s32)rd32(c, (RW(16) + 660)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x2f0b1c); SET64(5, (s32)rd32(c, (RW(16) + 656))); rt_call(c, t); }
L_002F0B1C:;
SET64(25, (s32)rd32(c, (RW(16) + 876)));
L_002F0B20:;
SET64(5, (s32)rd32(c, (RW(16) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2f0b30); SET32(4, RW(16) + 864); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 928)));
SET64(5, (s32)rd32(c, (RW(16) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2f0b44); SET32(4, RW(16) + 916); rt_call(c, t); }
SET64(4, RD(16) + RD(0));
SET64(31, 0x2f0b50); SET64(5, RD(0) + RD(0)); MOD_F_002F7B10(c);
SET64(31, 0x2f0b58); SET64(4, RD(16) + RD(0)); MOD_F_002F8070(c);
SET64(31, 0x2f0b60); SET64(4, RD(16) + RD(0)); MOD_F_002F8070(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 208), RW(0));
c->f[12].u = RW(2);
wr32(c, (RW(29) + 220), RW(2));
SET64(2, (s32)rd32(c, (RW(16) + 672)));
wr32(c, (RW(29) + 212), RW(0));
wr32(c, (RW(29) + 216), RW(0));
rd128(c, (RW(29) + 208) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(2) + 0)));
wr128(c, (RW(2) + 48) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(16) + 672)));
SET64(3, (s32)rd32(c, (RW(2) + 0)));
rd128(c, (RW(3) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(3) + 32) & ~15u, &c->r[2]);
wr32(c, (RW(3) + 0), RW(0));
wr128(c, (RW(3) + 16) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(16) + 672)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
wr32(c, (RW(2) + 4), RW(0));
SET64(2, (s32)rd32(c, (RW(16) + 672)));
SET64(31, 0x2f0bb8); SET64(4, (s32)rd32(c, (RW(2) + 0))); MOD_F_00172BD0(c);
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2f0bcc); SET32(5, RW(0) + 4); rt_call(c, t); }
SET32(3, RW(0) + 1);
wr8(c, (RW(16) + 64), (u8)RW(3));
L_002F0BD4:;
SET64(31, rd64(c, (RW(29) + 64)));
L_002F0BD8:;
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 368); return;
}
void MOD_F_002EFB70(Ctx *c) { MOD_B_002EFB70(c, 0x2efb70); }
void MOD_F_002F000C(Ctx *c) { MOD_B_002EFB70(c, 0x2f000c); }
void MOD_F_002F0018(Ctx *c) { MOD_B_002EFB70(c, 0x2f0018); }
void MOD_F_002F001C(Ctx *c) { MOD_B_002EFB70(c, 0x2f001c); }
void MOD_F_002F0024(Ctx *c) { MOD_B_002EFB70(c, 0x2f0024); }
void MOD_F_002F0028(Ctx *c) { MOD_B_002EFB70(c, 0x2f0028); }
void MOD_F_002F002C(Ctx *c) { MOD_B_002EFB70(c, 0x2f002c); }
void MOD_F_002F0034(Ctx *c) { MOD_B_002EFB70(c, 0x2f0034); }
void MOD_F_002F0044(Ctx *c) { MOD_B_002EFB70(c, 0x2f0044); }
void MOD_F_002F0064(Ctx *c) { MOD_B_002EFB70(c, 0x2f0064); }
void MOD_F_002F0200(Ctx *c) { MOD_B_002EFB70(c, 0x2f0200); }

void MOD_F_002F0BF0(Ctx *c) { /* func_002F0BF0 */
ENTER(0x2f0bf0);
wr32(c, (RW(4) + 16), RW(0)); return;
MOD_F_002F0C00(c); return;
}

void MOD_F_002F0C00(Ctx *c) { /* func_002F0C00 */
ENTER(0x2f0c00);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(2, (s32)rd32(c, (RW(4) + 1536)));
SET64(2, (s32)rd32(c, (RW(2) + 2432)));
{ int t = RD(2) != RD(0); SET64(16, RD(0) + RD(0)); if (t) goto L_002F0D80; }
SET64(2, rd8(c, (RW(17) + 1548)));
if (RD(2) == RD(0)) { SET64(2, RD(16) + RD(0)); goto L_002F0D84; }
wr8(c, (RW(17) + 1548), (u8)RW(0));
SET64(1, RD(0) | 0x8790);
SET64(2, (s32)rd32(c, (RW(17) + 1540)));
SET64(31, 0x2f0c44); SET32(4, RW(2) + RW(1)); MOD_F_002EAFB0(c);
SET64(2, RD(2) & 0xff);
if (RD(2) != RD(0)) { SET64(4, RD(17) + RD(0)); goto L_002F0D78; }
SET64(2, rd16(c, (RW(17) + 846)));
SET64(2, RD(2) ^ RD(0));
SET64(2, RD(2) < (u64)(s64)1);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002F0C88; }
c->f[1].u = rd32(c, (RW(17) + 1884));
c->f[0].u = RW(0);
c->fcc = F(1) <= F(0);
{ int t = !c->fcc;  if (t) goto L_002F0C84; }
SET64(2, RD(0) + (s64)1); goto L_002F0C88;
L_002F0C84:;
SET64(2, RD(0) + RD(0));
L_002F0C88:;
SET64(2, RD(2) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_002F0D74; }
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2f0ca8); SET32(5, RW(0) + 5); rt_call(c, t); }
SET32(3, RW(0) + 1);
SET32(2, RW(0) + 2);
wr8(c, (RW(17) + 1888), (u8)RW(3));
SET64(3, (s16)rd16(c, (RW(17) + 1532)));
{ int t = RD(3) != RD(2);  if (t) goto L_002F0CCC; }
SET64(2, (s64)(s32)0x4b0000);
SET64(2, rd16(c, (RW(2) + 29080))); goto L_002F0CD4;
L_002F0CCC:;
SET64(2, (s64)(s32)0x4b0000);
SET64(2, rd16(c, (RW(2) + 29088)));
L_002F0CD4:;
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002F0CE8; }
c->f[0].u = RW(2);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_002F0D00;
L_002F0CE8:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_002F0D00:;
wr32(c, (RW(17) + 1312), c->f[0].u);
SET32(2, RW(0) + 3);
SET64(3, rd16(c, (RW(17) + 1532)));
{ int t = RD(3) == RD(2); SET64(4, RD(0) + (s64)1); if (t) goto L_002F0D28; }
SET32(2, RW(0) + 2);
if (RD(3) == RD(2)) { SET64(4, RD(0) + RD(0)); goto L_002F0D2C; }
 goto L_002F0D2C;
L_002F0D28:;
SET64(4, RD(0) + RD(0));
L_002F0D2C:;
if (RD(4) == RD(0)) { SET64(5, rd16(c, (RW(17) + 1532))); goto L_002F0D5C; }
SET64(31, 0x2f0d3c);  MOD_F_001395A0(c);
SET64(31, 0x2f0d44);  MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(2) + 24)));
SET64(2, (s64)(s32)0x3e800000);
c->f[12].u = RW(2);
SET64(31, 0x2f0d58);  MOD_F_001B6BC0(c);
SET64(5, rd16(c, (RW(17) + 1532)));
L_002F0D5C:;
SET64(6, (s32)rd32(c, (RW(17) + 1540)));
SET64(7, (s32)rd32(c, (RW(17) + 1544)));
SET64(31, 0x2f0d6c); SET64(4, (s32)rd32(c, (RW(17) + 1536))); MOD_F_00322B50(c);
SET64(16, RD(0) + (s64)1); goto L_002F0D80;
L_002F0D74:;
SET64(4, RD(17) + RD(0));
L_002F0D78:;
SET64(31, 0x2f0d80);  MOD_F_002F8520(c);
L_002F0D80:;
SET64(2, RD(16) + RD(0));
L_002F0D84:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002F0DA0(c); return;
}

void MOD_F_002F0DA0(Ctx *c) { /* func_002F0DA0 */
ENTER(0x2f0da0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(3, rd8(c, (RW(4) + 1548)));
{ int t = RD(3) != RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002F0DDC; }
wr16(c, (RW(17) + 1532), (u16)RW(16));
SET32(3, RW(0) + 1);
wr32(c, (RW(17) + 1540), RW(6));
wr32(c, (RW(17) + 1544), RW(7));
wr8(c, (RW(17) + 1548), (u8)RW(3)); goto L_002F0E18;
L_002F0DDC:;
SET64(3, (s32)rd32(c, (RW(17) + 1540)));
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 48))); goto L_002F0E1C; }
SET64(31, 0x2f0df0); SET64(4, RD(6) + RD(0)); MOD_F_002EBFB0(c);
SET64(4, (s32)rd32(c, (RW(17) + 1540)));
SET64(31, 0x2f0dfc); SET64(18, rd16(c, (RW(2) + 44))); MOD_F_002EBFB0(c);
SET64(4, rd16(c, (RW(2) + 44)));
SET64(3, RD(18) & 0xffff);
if (RD(4) == RD(3)) { wr16(c, (RW(17) + 1532), (u16)RW(16)); goto L_002F0E18; }
SET64(4, RD(17) + RD(0));
SET64(31, 0x2f0e18); wr8(c, (RW(17) + 1548), (u8)RW(0)); MOD_F_002F8520(c);
L_002F0E18:;
SET64(31, rd64(c, (RW(29) + 48)));
L_002F0E1C:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_002F0E30(Ctx *c) { /* func_002F0E30 */
ENTER(0x2f0e30);
SET32(29, RW(29) + -48);
SET64(2, RD(0) | 0xffff);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(6, (s32)rd32(c, (RW(5) + 44)));
SET64(16, RD(5) + RD(0));
rd128(c, (RW(17) + 0) & ~15u, &c->r[3]);
SET32(4, RW(16) + 832);
wr128(c, (RW(6) + 0) & ~15u, &c->r[3]);
rd128(c, (RW(17) + 16) & ~15u, &c->r[3]);
wr128(c, (RW(6) + 16) & ~15u, &c->r[3]);
rd128(c, (RW(17) + 32) & ~15u, &c->r[3]);
wr128(c, (RW(6) + 32) & ~15u, &c->r[3]);
rd128(c, (RW(17) + 48) & ~15u, &c->r[3]);
wr128(c, (RW(6) + 48) & ~15u, &c->r[3]);
wr8(c, (RW(5) + 2244), (u8)RW(0));
SET64(31, 0x2f0e80); wr16(c, (RW(5) + 2212), (u16)RW(2)); MOD_F_00154E70(c);
SET64(5, rd16(c, (RW(17) + 64)));
c->f[12].u = RW(0);
SET64(4, RD(16) + RD(0));
SET64(31, 0x2f0e94); SET64(6, RD(0) + RD(0)); MOD_F_002E9780(c);
SET64(3, (s32)rd32(c, (RW(16) + 860)));
SET64(3, rd16(c, (RW(3) + 16)));
{ int t = RD(3) == RD(0); c->f[0].u = rd32(c, (RW(17) + 68)); if (t) goto L_002F0EB4; }
SET64(3, (s32)rd32(c, (RW(16) + 900)));
if (RD(3) == RD(0)) { SET64(4, rd8(c, (RW(17) + 72))); goto L_002F0EB8; }
wr32(c, (RW(3) + 28), c->f[0].u);
L_002F0EB4:;
SET64(4, rd8(c, (RW(17) + 72)));
L_002F0EB8:;
SET64(3, (s32)rd32(c, (RW(16) + 900)));
wr8(c, (RW(3) + 42), (u8)RW(4));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002F0EE0(c); return;
}

void MOD_F_002F0EE0(Ctx *c) { /* func_002F0EE0 */
ENTER(0x2f0ee0);
SET64(6, (s32)rd32(c, (RW(5) + 44)));
c->f[0].u = RW(0);
rd128(c, (RW(6) + 0) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 0) & ~15u, &c->r[3]);
rd128(c, (RW(6) + 16) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 16) & ~15u, &c->r[3]);
rd128(c, (RW(6) + 32) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 32) & ~15u, &c->r[3]);
rd128(c, (RW(6) + 48) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 48) & ~15u, &c->r[3]);
SET64(3, rd16(c, (RW(5) + 2212)));
wr16(c, (RW(4) + 64), (u16)RW(3));
SET64(3, (s32)rd32(c, (RW(5) + 860)));
SET64(3, rd16(c, (RW(3) + 16)));
if (RD(3) == RD(0)) { wr32(c, (RW(4) + 68), c->f[0].u); goto L_002F0F34; }
SET64(3, (s32)rd32(c, (RW(5) + 900)));
{ int t = RD(3) == RD(0);  if (t) goto L_002F0F30; }
c->f[0].u = rd32(c, (RW(3) + 28));
L_002F0F30:;
wr32(c, (RW(4) + 68), c->f[0].u);
L_002F0F34:;
SET64(3, (s32)rd32(c, (RW(5) + 900)));
SET64(3, rd8(c, (RW(3) + 42)));
wr8(c, (RW(4) + 72), (u8)RW(3)); return;
MOD_F_002F0F50(c); return;
}

void MOD_F_002F0F50(Ctx *c) { /* func_002F0F50 */
ENTER(0x2f0f50);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2f0f78); SET64(4, (s32)rd32(c, (RW(4) + 1536))); MOD_F_001C3FB0(c);
SET64(31, 0x2f0f80); SET64(4, (s32)rd32(c, (RW(20) + 1536))); MOD_F_001C3E40(c);
SET64(19, RD(0) + RD(0));
SET64(18, RD(20) + RD(0));
L_002F0F88:;
SET64(3, RD(19) & 0xffff);
SET64(5, RD(0) + RD(0));
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(20) + RW(2));
SET32(17, RW(2) + 864);
SET64(31, 0x2f0fb4); SET64(4, RD(17) + RD(0)); MOD_F_002EBB80(c);
SET64(16, RD(2) + RD(0));
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2f0fc4); SET32(4, RW(16) + RW(1)); MOD_F_0031D960(c);
SET64(1, RD(0) | 0x89d0);
SET64(31, 0x2f0fd0); SET32(4, RW(16) + RW(1)); MOD_F_0035C4C0(c);
SET64(3, (s64)(s32)0x10000);
SET32(4, RW(0) + 1);
SET32(3, RW(16) + RW(3));
wr8(c, (RW(3) + -30256), (u8)RW(4));
SET64(3, rd8(c, (RW(20) + 723)));
{ int t = RD(3) == RD(0);  if (t) goto L_002F1018; }
SET32(3, RW(20) + RW(19));
SET64(3, rd8(c, (RW(3) + 724)));
{ int t = RD(3) != RD(0);  if (t) goto L_002F1018; }
SET64(4, RD(17) + RD(0));
SET64(31, 0x2f1008); SET64(5, RD(0) + RD(0)); MOD_F_002EBB80(c);
SET64(1, RD(0) | 0x87b0);
SET32(5, RW(18) + 68);
SET64(31, 0x2f1018); SET32(4, RW(2) + RW(1)); MOD_F_002F1050(c);
L_002F1018:;
SET32(19, RW(19) + 1);
SET64(3, RD(19) < (u64)(s64)2);
{ int t = RD(3) != RD(0); SET32(18, RW(18) + 248); if (t) { POLL(); goto L_002F0F88; } }
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_002F1050(c); return;
}

void MOD_F_002F1050(Ctx *c) { /* func_002F1050 */
ENTER(0x2f1050);
c->f[0].u = rd32(c, (RW(5) + 0));
SET32(8, RW(5) + 100);
SET32(7, RW(4) + 100);
SET32(6, RW(0) + 18);
wr32(c, (RW(4) + 0), c->f[0].u);
c->f[0].u = rd32(c, (RW(5) + 4));
wr32(c, (RW(4) + 4), c->f[0].u);
SET64(2, rd16(c, (RW(5) + 8)));
wr16(c, (RW(4) + 8), (u16)RW(2));
SET64(2, rd8(c, (RW(5) + 10)));
wr8(c, (RW(4) + 10), (u8)RW(2));
c->f[0].u = rd32(c, (RW(5) + 12));
wr32(c, (RW(4) + 12), c->f[0].u);
SET64(2, rd8(c, (RW(5) + 16)));
wr8(c, (RW(4) + 16), (u8)RW(2));
c->f[0].u = rd32(c, (RW(5) + 20));
wr32(c, (RW(4) + 20), c->f[0].u);
c->f[0].u = rd32(c, (RW(5) + 24));
wr32(c, (RW(4) + 24), c->f[0].u);
c->f[3].u = rd32(c, (RW(5) + 28));
c->f[2].u = rd32(c, (RW(5) + 32));
c->f[1].u = rd32(c, (RW(5) + 36));
c->f[0].u = rd32(c, (RW(5) + 40));
wr32(c, (RW(4) + 28), c->f[3].u);
wr32(c, (RW(4) + 32), c->f[2].u);
wr32(c, (RW(4) + 36), c->f[1].u);
wr32(c, (RW(4) + 40), c->f[0].u);
c->f[3].u = rd32(c, (RW(5) + 44));
c->f[2].u = rd32(c, (RW(5) + 48));
c->f[1].u = rd32(c, (RW(5) + 52));
c->f[0].u = rd32(c, (RW(5) + 56));
wr32(c, (RW(4) + 44), c->f[3].u);
wr32(c, (RW(4) + 48), c->f[2].u);
wr32(c, (RW(4) + 52), c->f[1].u);
wr32(c, (RW(4) + 56), c->f[0].u);
c->f[0].u = rd32(c, (RW(5) + 60));
wr32(c, (RW(4) + 60), c->f[0].u);
SET64(2, rd8(c, (RW(5) + 64)));
wr8(c, (RW(4) + 64), (u8)RW(2));
SET64(2, rd8(c, (RW(5) + 65)));
wr8(c, (RW(4) + 65), (u8)RW(2));
c->f[0].u = rd32(c, (RW(5) + 68));
wr32(c, (RW(4) + 68), c->f[0].u);
SET64(2, rd16(c, (RW(5) + 72)));
wr16(c, (RW(4) + 72), (u16)RW(2));
SET64(2, rd16(c, (RW(5) + 74)));
wr16(c, (RW(4) + 74), (u16)RW(2));
SET64(2, rd16(c, (RW(5) + 76)));
wr16(c, (RW(4) + 76), (u16)RW(2));
SET64(2, rd8(c, (RW(5) + 78)));
wr8(c, (RW(4) + 78), (u8)RW(2));
SET64(2, rd8(c, (RW(5) + 79)));
wr8(c, (RW(4) + 79), (u8)RW(2));
SET64(3, (s16)rd16(c, (RW(5) + 80)));
SET64(2, (s16)rd16(c, (RW(5) + 82)));
wr16(c, (RW(4) + 80), (u16)RW(3));
wr16(c, (RW(4) + 82), (u16)RW(2));
SET64(2, rd8(c, (RW(5) + 84)));
wr8(c, (RW(4) + 84), (u8)RW(2));
SET64(2, rd8(c, (RW(5) + 85)));
wr8(c, (RW(4) + 85), (u8)RW(2));
SET64(2, rd16(c, (RW(5) + 86)));
wr16(c, (RW(4) + 86), (u16)RW(2));
SET64(2, rd8(c, (RW(5) + 88)));
wr8(c, (RW(4) + 88), (u8)RW(2));
SET64(2, rd16(c, (RW(5) + 90)));
wr16(c, (RW(4) + 90), (u16)RW(2));
SET64(2, rd8(c, (RW(5) + 92)));
wr8(c, (RW(4) + 92), (u8)RW(2));
SET64(2, rd16(c, (RW(5) + 94)));
wr16(c, (RW(4) + 94), (u16)RW(2));
SET64(2, (s32)rd32(c, (RW(5) + 96)));
wr32(c, (RW(4) + 96), RW(2));
L_002F1174:;
SET64(3, (s32)rd32(c, (RW(8) + 0)));
SET32(6, RW(6) + -1);
SET64(2, (s32)rd32(c, (RW(8) + 4)));
wr32(c, (RW(7) + 0), RW(3));
SET32(8, RW(8) + 8);
wr32(c, (RW(7) + 4), RW(2));
{ int t = RSD(6) > 0; SET32(7, RW(7) + 8); if (t) { POLL(); goto L_002F1174; } }
SET64(3, rd16(c, (RW(5) + 244)));
SET64(2, RD(4) + RD(0));
wr16(c, (RW(4) + 244), (u16)RW(3)); return;
MOD_F_002F11B0(c); return;
}

void MOD_F_002F11B0(Ctx *c) { /* func_002F11B0 */
ENTER(0x2f11b0);
SET32(29, RW(29) + -80);
SET64(6, RD(0) + RD(0));
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(5, RD(16) + RD(0));
SET32(3, RW(0) + 1);
L_002F11D8:;
SET64(4, (s32)rd32(c, (RW(5) + 968)));
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(4) + RW(2));
SET64(2, (s32)rd32(c, (RW(2) + -30268)));
{ int t = RD(2) == RD(0);  if (t) goto L_002F11F8; }
wr8(c, (RW(2) + 12), (u8)RW(3));
wr8(c, (RW(2) + 13), (u8)RW(0));
L_002F11F8:;
SET32(6, RW(6) + 1);
SET64(2, RD(6) < (u64)(s64)2);
{ int t = RD(2) != RD(0); SET32(5, RW(5) + 4); if (t) { POLL(); goto L_002F11D8; } }
SET64(19, RD(0) + RD(0));
SET64(18, RD(16) + RD(0));
L_002F1210:;
SET64(17, (s32)rd32(c, (RW(18) + 968)));
SET64(25, (s32)rd32(c, (RW(17) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 388)));
{ u32 t = RW(25); SET64(31, 0x2f1224); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET32(2, RW(0) + 1);
SET32(4, RW(17) + 128);
wr8(c, (RW(17) + 2320), (u8)RW(2));
SET64(31, 0x2f1238); SET64(5, RD(0) + RD(0)); MOD_F_00158140(c);
SET32(19, RW(19) + 1);
SET64(2, RD(19) < (u64)(s64)2);
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 4); if (t) { POLL(); goto L_002F1210; } }
SET32(4, RW(16) + 1716);
SET64(31, 0x2f1254); wr32(c, (RW(16) + 1712), RW(0)); MOD_F_002F1290(c);
wr8(c, (RW(16) + 1832), (u8)RW(0));
SET32(4, RW(16) + 1840);
SET64(31, 0x2f1264); wr8(c, (RW(16) + 1833), (u8)RW(0)); MOD_F_00147A00(c);
SET64(31, 0x2f126c); SET32(4, RW(16) + 1856); MOD_F_00147A00(c);
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_002F1290(c); return;
}

void MOD_F_002F1290(Ctx *c) { /* func_002F1290 */
ENTER(0x2f1290);
SET32(29, RW(29) + -32);
SET64(3, (s64)(s32)0xbf800000);
wr64(c, (RW(29) + 16), RD(31));
SET64(2, (s64)(s32)0x3f800000);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr32(c, (RW(4) + 0), RW(0));
SET64(16, RD(4) + RD(0));
wr8(c, (RW(4) + 4), (u8)RW(0));
wr8(c, (RW(4) + 5), (u8)RW(0));
wr8(c, (RW(4) + 6), (u8)RW(0));
wr8(c, (RW(4) + 7), (u8)RW(0));
wr32(c, (RW(4) + 8), RW(3));
wr32(c, (RW(4) + 12), RW(0));
wr32(c, (RW(4) + 16), RW(2));
wr32(c, (RW(4) + 20), RW(0));
wr32(c, (RW(4) + 24), RW(0));
wr32(c, (RW(4) + 28), RW(2));
wr32(c, (RW(4) + 32), RW(0));
wr32(c, (RW(4) + 36), RW(0));
wr32(c, (RW(4) + 40), RW(2));
SET64(31, 0x2f12e8); wr16(c, (RW(4) + 44), (u16)RW(0)); MOD_F_00318840(c);
wr32(c, (RW(16) + 48), RW(0));
SET32(4, RW(0) + -1);
wr32(c, (RW(16) + 52), RW(0));
SET64(3, (s64)(s32)0x40a00000);
wr32(c, (RW(16) + 56), RW(0));
wr32(c, (RW(16) + 60), RW(0));
wr32(c, (RW(16) + 64), RW(0));
wr32(c, (RW(16) + 68), RW(0));
wr32(c, (RW(16) + 72), RW(0));
wr32(c, (RW(16) + 76), RW(0));
wr16(c, (RW(16) + 80), (u16)RW(0));
wr8(c, (RW(16) + 82), (u8)RW(0));
wr16(c, (RW(16) + 84), (u16)RW(0));
wr16(c, (RW(16) + 88), (u16)RW(0));
wr16(c, (RW(16) + 90), (u16)RW(0));
wr16(c, (RW(16) + 92), (u16)RW(0));
wr16(c, (RW(16) + 94), (u16)RW(0));
wr32(c, (RW(16) + 96), RW(0));
wr32(c, (RW(16) + 100), RW(0));
wr32(c, (RW(16) + 104), RW(0));
wr16(c, (RW(16) + 108), (u16)RW(4));
wr16(c, (RW(16) + 110), (u16)RW(0));
wr32(c, (RW(16) + 112), RW(3));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002F1360(c); return;
}

void MOD_F_002F1360(Ctx *c) { /* func_002F1360 */
ENTER(0x2f1360);
L_002F1360:;
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, rd16(c, (RW(4) + 60)));
SET64(1, RD(3) < (u64)(s64)7);
{ int t = RD(1) == RD(0); SET64(17, RD(4) + RD(0)); if (t) { MOD_F_002F1930(c); return; } }
SET64(5, (s64)(s32)0x4b0000);
SET32(3, RW(3) << 2);
SET32(5, RW(5) + 27616);
SET32(3, RW(3) + RW(5));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
{ u32 t = RW(3);  switch (t) { case 0x2f1360: goto L_002F1360; default: rt_jump(c, t); return; } }
}

static void MOD_B_002F13A0(Ctx *c, u32 entry) { /* func_002F13A0 */
ENTER(entry);
switch (entry) { case 0x2f13e8: goto L_002F13E8; }
SET64(31, 0x2f13a8);  MOD_F_001395A0(c);
SET64(31, 0x2f13b0);  MOD_F_001395A0(c);
c->f[12].u = RW(0);
SET64(31, 0x2f13bc); SET64(4, (s32)rd32(c, (RW(2) + 24))); MOD_F_001B6BC0(c);
SET64(31, 0x2f13c4); SET64(4, RD(17) + RD(0)); MOD_F_002F89B0(c);
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(2, rd16(c, (RW(17) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f13e0); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 48))); { MOD_F_002F1934(c); return; }
L_002F13E8:;
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 96)));
{ u32 t = RW(25); SET64(31, 0x2f13f8);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) { MOD_F_002F1930(c); return; } }
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(2, rd16(c, (RW(17) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f141c); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 { MOD_F_002F1930(c); return; }
}
void MOD_F_002F13A0(Ctx *c) { MOD_B_002F13A0(c, 0x2f13a0); }
void MOD_F_002F13E8(Ctx *c) { MOD_B_002F13A0(c, 0x2f13e8); }

void MOD_F_002F1424(Ctx *c) { /* func_002F1424 */
ENTER(0x2f1424);
SET64(31, 0x2f142c); SET32(4, RW(17) + 992); MOD_F_003005F0(c);
SET64(2, (s32)rd32(c, (RW(17) + 992)));
if (RD(2) == RD(0)) { wr32(c, (RW(17) + 996), RW(0)); goto L_002F1494; }
SET64(3, (s32)rd32(c, (RW(2) + 8)));
SET32(4, RW(2) + 8);
SET32(2, RW(17) + 992);
if (RD(3) != RD(2)) { SET32(4, RW(3) + 4); goto L_002F1460; }
SET64(2, (s32)rd32(c, (RW(17) + 996)));
if (RD(2) != RD(0)) { wr32(c, (RW(4) + 0), RW(2)); goto L_002F1490; }
wr32(c, (RW(4) + 0), RW(0)); goto L_002F1490;
L_002F1460:;
SET64(3, (s32)rd32(c, (RW(3) + 4)));
{ int t = RD(3) == RD(2);  if (t) goto L_002F1488; }
L_002F146C:;
SET32(4, RW(3) + 4);
SET64(3, (s32)rd32(c, (RW(3) + 4)));
{ int t = RD(3) != RD(2);  if (t) { POLL(); goto L_002F146C; } }
L_002F1488:;
SET64(2, (s32)rd32(c, (RW(17) + 996)));
wr32(c, (RW(4) + 0), RW(2));
L_002F1490:;
wr32(c, (RW(17) + 996), RW(0));
L_002F1494:;
wr32(c, (RW(17) + 992), RW(0));
SET64(4, (s32)rd32(c, (RW(17) + 1264)));
SET64(31, 0x2f14a4); SET32(5, RW(0) + 1); MOD_F_002DF2C0(c);
wr32(c, (RW(17) + 1264), RW(0));
SET64(16, RD(0) + RD(0));
SET64(3, RD(16) & 0xffff);
L_002F14B0:;
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(17) + RW(2));
SET32(4, RW(2) + 864);
SET64(2, (s32)rd32(c, (RW(2) + 864)));
{ int t = RD(2) == RD(0);  if (t) goto L_002F1540; }
SET32(3, RW(2) + 8);
SET64(2, (s32)rd32(c, (RW(2) + 8)));
{ int t = RD(2) != RD(4);  if (t) goto L_002F1508; }
SET64(2, (s32)rd32(c, (RW(4) + 4)));
{ int t = RD(2) != RD(0);  if (t) goto L_002F1500; }
wr32(c, (RW(3) + 0), RW(0)); goto L_002F1540;
L_002F1500:;
wr32(c, (RW(3) + 0), RW(2)); goto L_002F1540;
L_002F1508:;
SET32(3, RW(2) + 4);
SET64(2, (s32)rd32(c, (RW(2) + 4)));
{ int t = RD(2) == RD(4);  if (t) goto L_002F1538; }
L_002F1518:;
SET32(3, RW(2) + 4);
SET64(2, (s32)rd32(c, (RW(2) + 4)));
{ int t = RD(2) != RD(4);  if (t) { POLL(); goto L_002F1518; } }
L_002F1538:;
SET64(2, (s32)rd32(c, (RW(4) + 4)));
wr32(c, (RW(3) + 0), RW(2));
L_002F1540:;
wr32(c, (RW(4) + 4), RW(0));
SET64(31, 0x2f154c); wr32(c, (RW(4) + 0), RW(0)); MOD_F_002EBCF0(c);
SET32(2, RW(16) + 1);
SET64(16, RD(2) & 0xffff);
SET64(2, RSD(16) < (s64)2);
if (RD(2) != RD(0)) { SET64(3, RD(16) & 0xffff); { POLL(); goto L_002F14B0; } }
SET64(2, (s32)rd32(c, (RW(17) + 992)));
if (RD(2) == RD(0)) { wr32(c, (RW(17) + 996), RW(0)); goto L_002F15CC; }
SET64(3, (s32)rd32(c, (RW(2) + 8)));
SET32(4, RW(2) + 8);
SET32(2, RW(17) + 992);
if (RD(3) != RD(2)) { SET32(4, RW(3) + 4); goto L_002F1594; }
SET64(2, (s32)rd32(c, (RW(17) + 996)));
if (RD(2) != RD(0)) { wr32(c, (RW(4) + 0), RW(2)); goto L_002F15C8; }
wr32(c, (RW(4) + 0), RW(0)); goto L_002F15C8;
L_002F1594:;
SET64(3, (s32)rd32(c, (RW(3) + 4)));
{ int t = RD(3) == RD(2);  if (t) goto L_002F15C0; }
L_002F15A0:;
SET32(4, RW(3) + 4);
SET64(3, (s32)rd32(c, (RW(3) + 4)));
{ int t = RD(3) != RD(2);  if (t) { POLL(); goto L_002F15A0; } }
L_002F15C0:;
SET64(2, (s32)rd32(c, (RW(17) + 996)));
wr32(c, (RW(4) + 0), RW(2));
L_002F15C8:;
wr32(c, (RW(17) + 996), RW(0));
L_002F15CC:;
wr32(c, (RW(17) + 992), RW(0));
SET64(25, (s32)rd32(c, (RW(17) + 620)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x2f15e0); SET32(4, RW(17) + 608); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(17) + 576)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x2f15f0); SET32(4, RW(17) + 564); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 684)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 684), RW(0)); goto L_002F1610; }
SET64(25, (s32)rd32(c, (RW(4) + 68)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2f160c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 684), RW(0));
L_002F1610:;
SET64(4, (s32)rd32(c, (RW(17) + 688)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 688), RW(0)); goto L_002F1630; }
SET64(25, (s32)rd32(c, (RW(4) + 192)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2f162c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 688), RW(0));
L_002F1630:;
SET64(31, 0x2f1638);  MOD_F_001395A0(c);
SET64(31, 0x2f1640); SET64(4, (s32)rd32(c, (RW(2) + 0))); MOD_F_0022A960(c);
SET64(4, (s32)rd32(c, (RW(17) + 716)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 716), RW(0)); goto L_002F1660; }
SET64(25, (s32)rd32(c, (RW(4) + 28)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2f165c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 716), RW(0));
L_002F1660:;
wr32(c, (RW(28) + -30368), RW(0));
SET64(4, (s32)rd32(c, (RW(17) + 652)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 652), RW(0)); goto L_002F1684; }
SET64(25, (s32)rd32(c, (RW(4) + 176)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2f1680); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 652), RW(0));
L_002F1684:;
SET64(4, (s32)rd32(c, (RW(17) + 656)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 656), RW(0)); goto L_002F16A4; }
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2f16a0); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 656), RW(0));
L_002F16A4:;
SET64(4, (s32)rd32(c, (RW(17) + 660)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 660), RW(0)); goto L_002F16C4; }
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2f16c0); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 660), RW(0));
L_002F16C4:;
SET64(4, (s32)rd32(c, (RW(17) + 664)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 664), RW(0)); goto L_002F16E4; }
SET64(25, (s32)rd32(c, (RW(4) + 4)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2f16e0); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 664), RW(0));
L_002F16E4:;
SET64(4, (s32)rd32(c, (RW(17) + 668)));
if (RD(4) == RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 668))); goto L_002F16FC; }
SET64(31, 0x2f16f8);  MOD_F_00162240(c);
SET64(4, (s32)rd32(c, (RW(17) + 668)));
L_002F16FC:;
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 668), RW(0)); goto L_002F1718; }
SET64(25, (s32)rd32(c, (RW(4) + 176)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2f1714); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 668), RW(0));
L_002F1718:;
SET64(4, (s32)rd32(c, (RW(17) + 672)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 672), RW(0)); goto L_002F1738; }
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2f1734); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 672), RW(0));
L_002F1738:;
SET64(4, (s32)rd32(c, (RW(17) + 676)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 676), RW(0)); goto L_002F1758; }
SET64(25, (s32)rd32(c, (RW(4) + 80)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2f1754); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 676), RW(0));
L_002F1758:;
SET64(4, (s32)rd32(c, (RW(17) + 1536)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 1536), RW(0)); goto L_002F1778; }
SET64(25, (s32)rd32(c, (RW(4) + 200)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x2f1774); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 1536), RW(0));
L_002F1778:;
SET64(31, 0x2f1780); SET64(4, (s32)rd32(c, (RW(17) + 1928))); MOD_F_00139AC0(c);
SET64(4, (s32)rd32(c, (RW(17) + 1928)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 1928), RW(0)); goto L_002F17A0; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2f179c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 1928), RW(0));
L_002F17A0:;
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(2, rd16(c, (RW(17) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f17bc); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 { MOD_F_002F1930(c); return; }
}

void MOD_F_002F17C4(Ctx *c) { /* func_002F17C4 */
ENTER(0x2f17c4);
SET64(4, (s32)rd32(c, (RW(17) + 680)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 680), RW(0)); goto L_002F17E4; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2f17e0); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 680), RW(0));
L_002F17E4:;
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(2, rd16(c, (RW(17) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f1800); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 { MOD_F_002F1930(c); return; }
}

void MOD_F_002F1808(Ctx *c) { /* func_002F1808 */
ENTER(0x2f1808);
SET64(18, RD(0) + RD(0));
SET64(16, RD(17) + RD(0));
L_002F1810:;
SET64(4, (s32)rd32(c, (RW(16) + 976)));
{ int t = RD(4) == RD(0);  if (t) goto L_002F1830; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 156)));
{ u32 t = RW(25); SET64(31, 0x2f182c); SET32(5, RW(0) + 1); rt_call(c, t); }
L_002F1830:;
wr32(c, (RW(16) + 976), RW(0));
SET64(4, (s32)rd32(c, (RW(16) + 968)));
{ int t = RD(4) == RD(0);  if (t) goto L_002F1850; }
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2f1850); SET32(5, RW(0) + 1); rt_call(c, t); }
L_002F1850:;
SET32(18, RW(18) + 1);
wr32(c, (RW(16) + 968), RW(0));
SET64(2, RD(18) < (u64)(s64)2);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_002F1810; } }
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(2, rd16(c, (RW(17) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f1880); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 { MOD_F_002F1930(c); return; }
}

void MOD_F_002F1888(Ctx *c) { /* func_002F1888 */
ENTER(0x2f1888);
SET64(4, (s32)rd32(c, (RW(17) + 692)));
if (RD(4) == RD(0)) { SET64(4, RD(17) + RD(0)); goto L_002F18A8; }
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2f18a4); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(4, RD(17) + RD(0));
L_002F18A8:;
SET64(31, 0x2f18b0); wr32(c, (RW(17) + 692), RW(0)); MOD_F_002F6570(c);
SET64(25, (s32)rd32(c, (RW(17) + 56)));
SET64(4, RD(17) + RD(0));
SET64(2, rd16(c, (RW(17) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f18cc); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 { MOD_F_002F1930(c); return; }
}

static void MOD_B_002F18D4(Ctx *c, u32 entry) { /* func_002F18D4 */
ENTER(entry);
switch (entry) { case 0x2f1930: goto L_002F1930; case 0x2f1934: goto L_002F1934; }
SET32(3, RW(0) + 1);
SET64(4, (s64)(s32)0x520000);
SET32(2, RW(0) + -1);
wr8(c, (RW(17) + 722), (u8)RW(3));
wr16(c, (RW(17) + 1268), (u16)RW(2));
SET32(4, RW(4) + 12664);
c->f[0].u = rd32(c, (RW(4) + 20));
SET64(2, (s64)(s32)0x3f800000);
c->f[1].u = RW(2);
c->fcc = F(0) == F(1);
if (c->fcc) { SET64(4, RD(17) + RD(0)); goto L_002F1928; }
c->f[0].u = rd32(c, (RW(4) + 24));
wr32(c, (RW(4) + 40), RW(0));
wr32(c, (RW(4) + 20), c->f[1].u);
wr32(c, (RW(4) + 36), RW(0));
wr8(c, (RW(4) + 32), (u8)RW(0));
SET64(31, 0x2f1924); c->f[12].f = fpu(F(0) * F(1)); MOD_F_00141C40(c);
SET64(4, RD(17) + RD(0));
L_002F1928:;
SET64(31, 0x2f1930);  MOD_F_00139AC0(c);
L_002F1930:;
SET64(31, rd64(c, (RW(29) + 48)));
L_002F1934:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002F1950(c); return;
}
void MOD_F_002F18D4(Ctx *c) { MOD_B_002F18D4(c, 0x2f18d4); }
void MOD_F_002F1930(Ctx *c) { MOD_B_002F18D4(c, 0x2f1930); }
void MOD_F_002F1934(Ctx *c) { MOD_B_002F18D4(c, 0x2f1934); }

void MOD_F_002F1950(Ctx *c) { /* func_002F1950 */
ENTER(0x2f1950);
SET64(2, rd8(c, (RW(4) + 722))); return;
MOD_F_002F1960(c); return;
}

void MOD_F_002F1960(Ctx *c) { /* func_002F1960 */
ENTER(0x2f1960);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(0) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(0) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
L_002F1984:;
SET64(17, (s32)rd32(c, (RW(16) + 968)));
SET64(31, 0x2f1990); SET64(4, RD(17) + RD(0)); MOD_F_002E9500(c);
SET32(3, RW(0) + 8);
{ int t = RD(2) == RD(3);  if (t) goto L_002F1A38; }
SET32(3, RW(0) + 2);
{ int t = RD(2) == RD(3);  if (t) goto L_002F19D0; }
SET32(3, RW(0) + 4);
{ int t = RD(2) == RD(3);  if (t) goto L_002F19D0; }
SET32(3, RW(0) + 1);
{ int t = RD(2) == RD(3);  if (t) goto L_002F19C8; }
 goto L_002F1A70;
L_002F19C8:;
SET32(19, RW(19) + 1); goto L_002F1A70;
L_002F19D0:;
SET64(31, 0x2f19d8); SET64(4, RD(17) + RD(0)); MOD_F_002E56F0(c);
SET64(2, RD(2) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_002F1A70; }
SET64(31, 0x2f19ec); SET64(4, RD(17) + RD(0)); MOD_F_002E94F0(c);
SET32(3, RW(0) + 19);
{ int t = RD(2) == RD(3);  if (t) goto L_002F1A70; }
SET32(3, RW(0) + 16);
{ int t = RD(2) == RD(3);  if (t) goto L_002F1A70; }
SET32(3, RW(0) + 13);
{ int t = RD(2) == RD(3);  if (t) goto L_002F1A70; }
SET32(3, RW(0) + 10);
{ int t = RD(2) == RD(3);  if (t) goto L_002F1A70; }
SET64(4, RD(17) + RD(0));
SET64(31, 0x2f1a2c); SET64(5, RD(0) + RD(0)); MOD_F_002E94B0(c);
 goto L_002F1A70;
L_002F1A38:;
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(17) + RW(2));
c->f[1].u = rd32(c, (RW(2) + -30800));
c->f[0].u = RW(0);
c->fcc = F(1) <= F(0);
{ int t = !c->fcc; SET32(3, RW(0) + 1); if (t) goto L_002F1A5C; }
SET64(3, RD(0) + RD(0));
L_002F1A5C:;
SET64(2, RD(3) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_002F1A70; }
SET32(19, RW(19) + 1);
L_002F1A70:;
SET32(18, RW(18) + 1);
SET64(2, RD(18) < (u64)(s64)2);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_002F1984; } }
SET64(2, RD(19) ^ 0x2);
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(2, RD(2) < (u64)(s64)1);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_002F1AB0(c); return;
}

void MOD_F_002F1AB0(Ctx *c) { /* func_002F1AB0 */
ENTER(0x2f1ab0);
SET32(29, RW(29) + -48);
SET64(1, RD(0) | 0x87b0);
wr64(c, (RW(29) + 32), RD(31));
c->f[0].u = RW(0);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(2, RW(0) + 1);
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(6, (s32)rd32(c, (RW(4) + 968)));
SET32(5, RW(6) + RW(1));
c->f[1].u = rd32(c, (RW(5) + 0));
c->fcc = F(1) <= F(0);
{ int t = !c->fcc; SET64(16, RD(4) + RD(0)); if (t) goto L_002F1AF0; }
SET64(2, RD(0) + RD(0));
L_002F1AF0:;
SET64(7, (s32)rd32(c, (RW(16) + 972)));
SET64(1, RD(0) | 0x87b0);
SET64(2, RD(2) & 0xff);
SET64(4, RD(2) ^ RD(0));
SET32(3, RW(7) + RW(1));
SET64(4, RD(4) < (u64)(s64)1);
c->f[1].u = rd32(c, (RW(3) + 0));
c->f[0].u = RW(0);
c->fcc = F(1) <= F(0);
{ int t = !c->fcc; SET32(2, RW(0) + 1); if (t) goto L_002F1B24; }
SET64(2, RD(0) + RD(0));
L_002F1B24:;
SET64(2, RD(2) & 0xff);
SET64(2, RD(2) ^ RD(0));
{ int t = RD(4) == RD(0); SET64(2, RD(2) < (u64)(s64)1); if (t) goto L_002F1B60; }
{ int t = RD(2) == RD(0);  if (t) goto L_002F1B60; }
SET32(2, RW(0) + 1);
SET64(4, RD(16) + RD(0));
wr8(c, (RW(16) + 1894), (u8)RW(2));
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2f1b58); SET32(5, RW(0) + 7); rt_call(c, t); }
SET32(2, RW(0) + 1); goto L_002F1D68;
L_002F1B60:;
{ int t = RD(4) == RD(0);  if (t) goto L_002F1BC0; }
SET64(2, rd8(c, (RW(5) + 92)));
if (RD(2) != RD(0)) { SET32(2, RW(0) + 1); goto L_002F1B9C; }
SET64(3, rd16(c, (RW(16) + 728)));
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_002F1B98; }
SET64(4, RD(16) + RD(0));
SET64(31, 0x2f1b90); SET64(5, RD(7) + RD(0)); MOD_F_002EFA20(c);
SET32(2, RW(0) + 1); goto L_002F1BB8;
L_002F1B98:;
SET32(2, RW(0) + 1);
L_002F1B9C:;
SET64(4, RD(16) + RD(0));
wr16(c, (RW(16) + 1896), (u16)RW(2));
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2f1bb4); SET32(5, RW(0) + 7); rt_call(c, t); }
SET32(2, RW(0) + 1);
L_002F1BB8:;
SET64(31, rd64(c, (RW(29) + 32))); goto L_002F1D6C;
L_002F1BC0:;
if (RD(2) == RD(0)) { SET64(2, rd16(c, (RW(16) + 846))); goto L_002F1C20; }
SET64(2, rd8(c, (RW(3) + 92)));
if (RD(2) != RD(0)) { wr16(c, (RW(16) + 1896), (u16)RW(0)); goto L_002F1C00; }
SET64(3, rd16(c, (RW(16) + 728)));
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_002F1BFC; }
SET64(5, RD(6) + RD(0));
SET64(4, RD(16) + RD(0));
SET64(31, 0x2f1bf4); SET64(6, RD(7) + RD(0)); MOD_F_002EFA20(c);
SET32(2, RW(0) + 1); goto L_002F1C18;
L_002F1BFC:;
wr16(c, (RW(16) + 1896), (u16)RW(0));
L_002F1C00:;
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2f1c14); SET32(5, RW(0) + 7); rt_call(c, t); }
SET32(2, RW(0) + 1);
L_002F1C18:;
 goto L_002F1D68;
L_002F1C20:;
SET64(2, RD(2) ^ RD(0));
SET64(2, RD(2) < (u64)(s64)1);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002F1C54; }
c->f[1].u = rd32(c, (RW(16) + 1884));
c->f[0].u = RW(0);
c->fcc = F(1) <= F(0);
{ int t = !c->fcc;  if (t) goto L_002F1C50; }
SET64(2, RD(0) + (s64)1); goto L_002F1C54;
L_002F1C50:;
SET64(2, RD(0) + RD(0));
L_002F1C54:;
if (RD(2) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002F1D68; }
SET64(2, (s64)(s32)0x4b0000);
SET32(3, RW(0) + 1);
c->f[21].u = rd32(c, (RW(2) + 32064));
wr8(c, (RW(16) + 1893), (u8)RW(3));
SET64(1, RD(0) | 0x87b0);
SET64(2, (s32)rd32(c, (RW(16) + 968)));
SET32(4, RW(2) + RW(1));
SET64(2, rd16(c, (RW(4) + 90)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002F1C90; }
c->f[0].u = RW(2);
c->f[20].f = (f32)(s32)c->f[0].u; goto L_002F1CA8;
L_002F1C90:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[20].f = (f32)(s32)c->f[0].u;
c->f[20].f = fpu(F(20) + F(20));
L_002F1CA8:;
SET64(31, 0x2f1cb0);  MOD_F_0031D940(c);
SET64(2, (s32)rd32(c, (RW(16) + 972)));
SET64(1, RD(0) | 0x87b0);
c->f[1].u = RW(0);
c->facc = fpu(F(1) + F(0));
SET32(4, RW(2) + RW(1));
SET64(2, rd16(c, (RW(4) + 90)));
{ int t = RSD(2) < 0; c->f[22].f = fpu(c->facc - F(21) * F(20)); if (t) goto L_002F1CE0; }
c->f[0].u = RW(2);
c->f[20].f = (f32)(s32)c->f[0].u; goto L_002F1CFC;
L_002F1CE0:;
SET32(3, RW(2) >> 1);
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[20].f = (f32)(s32)c->f[0].u;
c->f[20].f = fpu(F(20) + F(20));
L_002F1CFC:;
SET64(31, 0x2f1d04);  MOD_F_0031D940(c);
c->f[1].u = (u32)fpu_cvtw(F(22));
SET64(2, (s32)c->f[1].u);
c->f[1].u = RW(0);
SET64(2, RD(2) << 48);
c->facc = fpu(F(1) + F(0));
SET64(2, RSD(2) >> 48);
c->f[0].f = fpu(c->facc - F(21) * F(20));
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) << 48);
SET64(3, RSD(3) >> 48);
if (RD(2) != RD(3)) { SET64(2, RSD(3) < RSD(2)); goto L_002F1D48; }
SET32(2, RW(0) + 1);
wr8(c, (RW(16) + 1892), (u8)RW(2)); goto L_002F1D50;
L_002F1D48:;
SET64(2, RD(2) ^ 0x1);
wr16(c, (RW(16) + 1896), (u16)RW(2));
L_002F1D50:;
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2f1d64); SET32(5, RW(0) + 7); rt_call(c, t); }
SET32(2, RW(0) + 1);
L_002F1D68:;
SET64(31, rd64(c, (RW(29) + 32)));
L_002F1D6C:;
c->f[22].u = rd32(c, (RW(29) + 8));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
c->f[21].u = rd32(c, (RW(29) + 4));
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 48); return;
MOD_F_002F1D90(c); return;
}

void MOD_F_002F1D90(Ctx *c) { /* func_002F1D90 */
ENTER(0x2f1d90);
SET32(29, RW(29) + -560);
SET32(3, RW(0) + 51);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(6, rd16(c, (RW(4) + 60)));
{ int t = RD(6) == RD(3); SET64(19, RD(4) + RD(0)); if (t) goto L_002F2B94; }
SET32(3, RW(0) + 50);
if (RD(6) == RD(3)) { SET64(2, rd16(c, (RW(19) + 728))); goto L_002F2AB4; }
SET32(3, RW(0) + 41);
if (RD(6) == RD(3)) { SET32(2, RW(0) + 1); goto L_002F28CC; }
SET32(3, RW(0) + 40);
if (RD(6) == RD(3)) { SET64(17, RD(0) + RD(0)); goto L_002F2798; }
SET32(3, RW(0) + 31);
{ int t = RD(6) == RD(3);  if (t) goto L_002F2728; }
SET32(3, RW(0) + 30);
{ int t = RD(6) == RD(3);  if (t) goto L_002F25D4; }
SET32(3, RW(0) + 21);
{ int t = RD(6) == RD(3);  if (t) goto L_002F24FC; }
SET32(5, RW(0) + 20);
if (RD(6) == RD(5)) { SET64(2, (s64)(s32)0x3f800000); goto L_002F1EC8; }
if (RD(6) == RD(0)) { SET64(25, (s32)rd32(c, (RW(4) + 56))); goto L_002F1E24; }
SET64(31, rd64(c, (RW(29) + 96))); goto L_002F2CC8;
L_002F1E24:;
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2f1e30);  rt_call(c, t); }
SET64(3, rd16(c, (RW(19) + 728)));
if (RD(3) != RD(0)) { SET32(2, RW(0) + 3); goto L_002F1E6C; }
SET64(17, RD(0) + RD(0));
SET64(16, RD(19) + RD(0));
L_002F1E44:;
SET64(4, (s32)rd32(c, (RW(19) + 688)));
SET64(6, rd16(c, (RW(16) + 1914)));
SET64(31, 0x2f1e54); SET64(5, RD(17) & 0xffff); MOD_F_003193C0(c);
SET32(17, RW(17) + 1);
SET64(2, RD(17) < (u64)(s64)2);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 2); if (t) { POLL(); goto L_002F1E44; } }
SET64(6, RD(0) + RD(0)); goto L_002F1E88;
L_002F1E6C:;
{ int t = RD(3) != RD(2);  if (t) goto L_002F1E84; }
SET64(4, (s32)rd32(c, (RW(19) + 688)));
SET64(6, rd16(c, (RW(19) + 1914)));
SET64(31, 0x2f1e84); SET64(5, RD(0) + RD(0)); MOD_F_003193C0(c);
L_002F1E84:;
SET64(6, RD(0) + RD(0));
L_002F1E88:;
SET64(5, RD(19) + RD(0));
SET32(3, RW(0) + 1);
L_002F1E90:;
SET64(4, (s32)rd32(c, (RW(5) + 968)));
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(4) + RW(2));
SET64(2, (s32)rd32(c, (RW(2) + -30268)));
{ int t = RD(2) == RD(0);  if (t) goto L_002F1EB0; }
wr8(c, (RW(2) + 12), (u8)RW(3));
wr8(c, (RW(2) + 13), (u8)RW(0));
L_002F1EB0:;
SET32(6, RW(6) + 1);
SET64(2, RD(6) < (u64)(s64)2);
{ int t = RD(2) != RD(0); SET32(5, RW(5) + 4); if (t) { POLL(); goto L_002F1E90; } }
wr8(c, (RW(19) + 1548), (u8)RW(0));
SET64(2, (s64)(s32)0x3f800000);
L_002F1EC8:;
wr32(c, (RW(29) + 528), RW(2));
wr32(c, (RW(29) + 532), RW(2));
wr32(c, (RW(29) + 536), RW(2));
wr32(c, (RW(29) + 540), RW(2));
SET64(4, (s32)rd32(c, (RW(19) + 680)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x2f1eec); SET32(5, RW(29) + 528); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(19) + 680)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 204)));
{ u32 t = RW(25); SET64(31, 0x2f1f00);  rt_call(c, t); }
SET64(4, RD(19) + RD(0));
SET64(31, 0x2f1f0c); SET64(5, RD(0) + RD(0)); MOD_F_002F7B10(c);
SET64(2, rd8(c, (RW(19) + 65)));
if (RD(2) != RD(0)) { SET64(3, (s64)(s32)0x3f800000); goto L_002F20F8; }
SET64(18, RD(0) + RD(0));
SET64(17, RD(0) + RD(0));
L_002F1F20:;
SET64(16, RD(19) + RD(0));
L_002F1F28:;
SET32(2, RW(17) + 1);
SET64(20, RD(2) & 0x1);
SET64(6, RD(17) & 0xffff);
SET64(2, (s32)rd32(c, (RW(19) + 680)));
SET64(5, rd16(c, (RW(2) + 464)));
SET64(31, 0x2f1f44); SET32(4, RW(29) + 512); MOD_F_0023F570(c);
SET64(2, (s32)rd32(c, (RW(16) + 968)));
rd128(c, (RW(29) + 512) & ~15u, &c->r[3]);
SET64(2, (s32)rd32(c, (RW(2) + 1040)));
wr128(c, (RW(2) + 48) & ~15u, &c->r[3]);
{ int t = RD(17) == RD(0); SET64(6, (s32)rd32(c, (RW(16) + 968))); if (t) goto L_002F1F64; }
SET32(4, RW(0) + 1); goto L_002F1F68;
L_002F1F64:;
SET64(4, RD(0) + RD(0));
L_002F1F68:;
SET64(3, (s64)(s32)0x10000);
SET64(2, RD(3) + RD(0));
SET32(3, RW(6) + RW(3));
SET32(2, RW(6) + RW(2));
wr32(c, (RW(3) + -30816), RW(4));
{ int t = RD(17) == RD(0); wr32(c, (RW(2) + -30812), RW(4)); if (t) goto L_002F1F8C; }
SET32(3, RW(0) + 1); goto L_002F1F90;
L_002F1F8C:;
SET64(3, RD(0) + RD(0));
L_002F1F90:;
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(6) + RW(2));
{ int t = RD(17) == RD(0); wr32(c, (RW(2) + -30808), RW(3)); if (t) goto L_002F1FA8; }
SET32(5, RW(0) + 1); goto L_002F1FAC;
L_002F1FA8:;
SET64(5, RD(0) + RD(0));
L_002F1FAC:;
SET32(2, RW(20) << 2);
SET64(8, (s64)(s32)0x3f800000);
SET32(3, RW(19) + RW(2));
SET64(4, (s64)(s32)0xbf800000);
SET64(2, (s64)(s32)0x10000);
SET32(21, RW(3) + 968);
SET32(2, RW(6) + RW(2));
wr32(c, (RW(29) + 288), RW(0));
wr32(c, (RW(2) + -30804), RW(5));
SET32(6, RW(29) + 256);
wr32(c, (RW(29) + 500), RW(4));
SET32(5, RW(29) + 272);
wr32(c, (RW(29) + 496), RW(0));
SET32(7, RW(29) + 496);
wr32(c, (RW(29) + 504), RW(0));
wr32(c, (RW(29) + 508), RW(8));
SET64(3, (s32)rd32(c, (RW(3) + 968)));
SET64(2, (s32)rd32(c, (RW(16) + 968)));
wr32(c, (RW(29) + 292), RW(0));
SET64(3, (s32)rd32(c, (RW(3) + 44)));
SET64(20, (s32)rd32(c, (RW(2) + 44)));
wr32(c, (RW(29) + 296), RW(0));
c->f[1].u = rd32(c, (RW(3) + 56));
wr32(c, (RW(29) + 300), RW(8));
rd128(c, (RW(20) + 48) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(3) + 48));
SET64(4, RD(20) + RD(0));
wr128(c, (RW(29) + 288) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 256), c->f[0].u);
wr32(c, (RW(29) + 264), c->f[1].u);
wr32(c, (RW(29) + 268), RW(8));
c->f[1].u = rd32(c, (RW(29) + 288));
wr32(c, (RW(29) + 284), RW(8));
c->f[0].u = rd32(c, (RW(29) + 296));
wr32(c, (RW(29) + 260), RW(0));
wr32(c, (RW(29) + 276), RW(0));
wr32(c, (RW(29) + 272), c->f[1].u);
SET64(31, 0x2f2048); wr32(c, (RW(29) + 280), c->f[0].u); MOD_F_00147A40(c);
c->f[0].u = rd32(c, (RW(29) + 292));
SET64(2, (s64)(s32)0x10000);
wr32(c, (RW(20) + 52), c->f[0].u);
SET64(3, (s32)rd32(c, (RW(16) + 968)));
SET64(4, (s32)rd32(c, (RW(21) + 0)));
SET32(2, RW(3) + RW(2));
wr32(c, (RW(2) + -30852), RW(4));
SET64(31, 0x2f206c); SET64(4, (s32)rd32(c, (RW(16) + 968))); MOD_F_002E9EE0(c);
SET32(17, RW(17) + 1);
SET64(2, RD(17) < (u64)(s64)2);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_002F1F28; } }
SET64(31, 0x2f2084); SET64(4, RD(19) + RD(0)); MOD_F_002F7560(c);
SET64(31, 0x2f208c); SET64(4, RD(19) + RD(0)); MOD_F_002F73D0(c);
SET64(5, (s32)rd32(c, (RW(19) + 968)));
SET64(6, (s32)rd32(c, (RW(19) + 972)));
SET64(31, 0x2f209c); SET32(4, RW(19) + 992); MOD_F_00300600(c);
SET64(2, (s64)(s32)0x40000000);
c->f[12].u = RW(2);
SET64(31, 0x2f20ac); SET64(4, RD(19) + RD(0)); MOD_F_002F7F60(c);
SET64(31, 0x2f20b4); SET64(4, RD(19) + RD(0)); MOD_F_002F8070(c);
SET32(18, RW(18) + 1);
SET64(2, RD(18) < (u64)(s64)4);
if (RD(2) != RD(0)) { SET64(17, RD(0) + RD(0)); { POLL(); goto L_002F1F20; } }
SET64(31, 0x2f20cc);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
if (RD(5) == RD(0)) { SET64(3, (s32)rd32(c, (RW(19) + 672))); goto L_002F20E0; }
SET32(5, RW(5) + 672);
SET64(3, (s32)rd32(c, (RW(19) + 672)));
L_002F20E0:;
SET64(2, (s64)(s32)0x3dcc0000);
SET64(2, RD(2) | 0xcccd);
c->f[12].u = RW(2);
SET64(31, 0x2f20f4); SET64(4, (s32)rd32(c, (RW(3) + 0))); MOD_F_00173100(c);
SET64(3, (s64)(s32)0x3f800000);
L_002F20F8:;
SET64(2, (s64)(s32)0x3dcc0000);
wr32(c, (RW(19) + 1332), RW(3));
SET64(2, RD(2) | 0xcccd);
wr32(c, (RW(19) + 1336), RW(3));
wr32(c, (RW(19) + 1340), RW(2));
wr32(c, (RW(19) + 1348), RW(3));
wr32(c, (RW(19) + 1344), RW(3));
SET64(4, (s32)rd32(c, (RW(19) + 680)));
if (RD(4) == RD(0)) { wr32(c, (RW(19) + 1540), RW(0)); goto L_002F214C; }
c->f[1].u = rd32(c, (RW(19) + 1348));
c->f[0].u = rd32(c, (RW(19) + 1332));
wr32(c, (RW(29) + 252), c->f[1].u);
wr32(c, (RW(29) + 240), c->f[0].u);
wr32(c, (RW(29) + 244), c->f[0].u);
wr32(c, (RW(29) + 248), c->f[0].u);
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x2f2148); SET32(5, RW(29) + 240); rt_call(c, t); }
wr32(c, (RW(19) + 1540), RW(0));
L_002F214C:;
SET64(17, RD(0) + RD(0));
wr32(c, (RW(19) + 1544), RW(0));
SET64(16, RD(19) + RD(0));
L_002F2158:;
SET64(2, (s32)rd32(c, (RW(16) + 968)));
SET64(3, (s32)rd32(c, (RW(2) + 4144)));
{ int t = RD(3) == RD(0); SET32(4, RW(2) + 128); if (t) goto L_002F2178; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) | 0x2);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_002F2178:;
SET64(3, (s32)rd32(c, (RW(4) + 4020)));
{ int t = RD(3) == RD(0);  if (t) goto L_002F2190; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) | 0x2);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_002F2190:;
SET64(2, (s32)rd32(c, (RW(16) + 968)));
SET64(31, 0x2f219c); SET32(4, RW(2) + 128); MOD_F_001E7900(c);
SET32(17, RW(17) + 1);
SET64(2, RD(17) < (u64)(s64)2);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_002F2158; } }
SET64(6, RD(0) + RD(0));
SET64(5, RD(19) + RD(0));
SET32(3, RW(0) + 1);
L_002F21B8:;
SET64(4, (s32)rd32(c, (RW(5) + 968)));
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(4) + RW(2));
SET64(2, (s32)rd32(c, (RW(2) + -30268)));
{ int t = RD(2) == RD(0);  if (t) goto L_002F21D8; }
wr8(c, (RW(2) + 12), (u8)RW(3));
wr8(c, (RW(2) + 13), (u8)RW(0));
L_002F21D8:;
SET32(6, RW(6) + 1);
SET64(2, RD(6) < (u64)(s64)2);
{ int t = RD(2) != RD(0); SET32(5, RW(5) + 4); if (t) { POLL(); goto L_002F21B8; } }
SET64(18, RD(0) + RD(0));
SET64(16, RD(0) + RD(0));
SET64(17, RD(19) + RD(0));
L_002F21F4:;
SET64(20, (s32)rd32(c, (RW(17) + 968)));
SET64(5, RD(0) + RD(0));
SET32(4, RW(20) + 128);
SET64(31, 0x2f2208); wr8(c, (RW(20) + 2320), (u8)RW(0)); MOD_F_00157D30(c);
SET32(4, RW(20) + 128);
SET64(31, 0x2f2214); SET64(5, RD(0) + RD(0)); MOD_F_00158140(c);
SET64(25, (s32)rd32(c, (RW(20) + 404)));
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(25) + 232)));
{ u32 t = RW(25); SET64(31, 0x2f222c); SET32(4, RW(20) + 128); rt_call(c, t); }
SET64(31, 0x2f2234); SET64(4, RD(20) + RD(0)); MOD_F_002E9B20(c);
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2f2240); SET32(4, RW(20) + RW(1)); MOD_F_0031D6F0(c);
c->f[1].u = RW(0);
c->fcc = F(1) == F(0);
{ int t = !c->fcc;  if (t) goto L_002F2268; }
SET64(4, (s32)rd32(c, (RW(19) + 688)));
SET64(5, RD(16) & 0xffff);
SET64(31, 0x2f2264); SET64(6, RD(0) + RD(0)); MOD_F_00319B90(c);
L_002F2268:;
SET32(16, RW(16) + 1);
SET64(2, RD(16) < (u64)(s64)2);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_002F21F4; } }
SET64(16, (s32)rd32(c, (RW(19) + 1712)));
if (RD(16) == RD(0)) { SET32(4, RW(19) + 1716); goto L_002F2424; }
SET64(31, 0x2f228c); SET64(4, RD(16) + RD(0)); MOD_F_002EA5B0(c);
SET64(17, RD(2) + RD(0));
SET32(6, RW(0) + 1);
SET64(2, rd8(c, (RW(19) + 1832)));
{ int t = RD(2) == RD(0); SET64(18, RD(0) + (s64)1); if (t) goto L_002F22D0; }
SET64(2, (s32)rd32(c, (RW(19) + 1536)));
SET64(5, RD(6) + RD(0));
SET64(4, RD(17) + RD(0));
SET64(20, (s32)rd32(c, (RW(2) + 1520)));
SET64(31, 0x2f22b8); SET64(6, RD(20) + RD(0)); MOD_F_002E58E0(c);
SET64(6, RD(20) + RD(0));
SET64(4, RD(16) + RD(0));
SET64(31, 0x2f22c8); SET64(5, RD(0) + RD(0)); MOD_F_002E58E0(c);
SET64(25, (s32)rd32(c, (RW(16) + 12))); goto L_002F22E0;
L_002F22D0:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x2f22dc); SET32(5, RW(19) + 1716); MOD_F_002E5EA0(c);
SET64(25, (s32)rd32(c, (RW(16) + 12)));
L_002F22E0:;
SET64(25, (s32)rd32(c, (RW(25) + 52)));
{ u32 t = RW(25); SET64(31, 0x2f22ec); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(17) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 52)));
{ u32 t = RW(25); SET64(31, 0x2f22fc); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(5, (s32)rd32(c, (RW(17) + 44)));
SET64(31, 0x2f2308); SET32(4, RW(29) + 176); MOD_F_0013ADB0(c);
SET64(31, 0x2f2310); SET32(4, RW(29) + 176); MOD_F_00147A30(c);
SET64(31, 0x2f2318); SET64(4, RD(2) + RD(0)); MOD_F_00147A00(c);
SET32(4, RW(29) + 400);
SET64(31, 0x2f2324); SET32(5, RW(29) + 176); MOD_F_0013ADB0(c);
SET32(4, RW(29) + 464);
SET32(5, RW(19) + 1840);
SET64(31, 0x2f2334); SET32(6, RW(29) + 400); MOD_F_002ACB10(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 480), RW(0));
wr32(c, (RW(29) + 492), RW(2));
SET32(6, RW(29) + 480);
rd128(c, (RW(29) + 464) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 484), RW(0));
wr32(c, (RW(29) + 488), RW(0));
wr128(c, (RW(29) + 480) & ~15u, &c->r[2]);
SET64(4, (s32)rd32(c, (RW(17) + 44)));
SET64(31, 0x2f2360); SET64(5, RD(4) + RD(0)); MOD_F_00106BA8(c);
SET64(5, (s32)rd32(c, (RW(16) + 44)));
SET64(31, 0x2f236c); SET32(4, RW(29) + 112); MOD_F_0013ADB0(c);
SET64(31, 0x2f2374); SET32(4, RW(29) + 112); MOD_F_00147A30(c);
SET64(31, 0x2f237c); SET64(4, RD(2) + RD(0)); MOD_F_00147A00(c);
SET32(4, RW(29) + 304);
SET64(31, 0x2f2388); SET32(5, RW(29) + 112); MOD_F_0013ADB0(c);
SET32(4, RW(29) + 368);
SET32(5, RW(19) + 1856);
SET64(31, 0x2f2398); SET32(6, RW(29) + 304); MOD_F_002ACB10(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 384), RW(0));
wr32(c, (RW(29) + 396), RW(2));
SET32(6, RW(29) + 384);
rd128(c, (RW(29) + 368) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 388), RW(0));
wr32(c, (RW(29) + 392), RW(0));
wr128(c, (RW(29) + 384) & ~15u, &c->r[2]);
SET64(4, (s32)rd32(c, (RW(16) + 44)));
SET64(31, 0x2f23c4); SET64(5, RD(4) + RD(0)); MOD_F_00106BA8(c);
SET64(25, (s32)rd32(c, (RW(17) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 60)));
{ u32 t = RW(25); SET64(31, 0x2f23d4); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 60)));
{ u32 t = RW(25); SET64(31, 0x2f23e4); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET64(31, 0x2f23ec); SET64(4, RD(19) + RD(0)); MOD_F_002F7560(c);
SET64(31, 0x2f23f4); SET64(4, RD(19) + RD(0)); MOD_F_002F73D0(c);
SET64(17, RD(0) + RD(0));
SET64(16, RD(19) + RD(0));
L_002F23FC:;
SET64(31, 0x2f2404); SET64(4, (s32)rd32(c, (RW(16) + 968))); MOD_F_002E9660(c);
SET32(17, RW(17) + 1);
SET32(16, RW(16) + 4);
SET64(2, RD(17) < (u64)(s64)2);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002F23FC; } }
SET64(31, 0x2f2420); SET64(4, RD(19) + RD(0)); MOD_F_002F8070(c);
SET32(4, RW(19) + 1716);
L_002F2424:;
SET64(31, 0x2f242c); wr32(c, (RW(19) + 1712), RW(0)); MOD_F_002F1290(c);
wr8(c, (RW(19) + 1832), (u8)RW(0));
SET32(4, RW(19) + 1840);
SET64(31, 0x2f243c); wr8(c, (RW(19) + 1833), (u8)RW(0)); MOD_F_00147A00(c);
SET64(31, 0x2f2444); SET32(4, RW(19) + 1856); MOD_F_00147A00(c);
SET64(2, RD(18) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_002F2490; }
SET64(2, (s64)(s32)0x40000000);
c->f[12].u = RW(2);
SET64(31, 0x2f2460); SET32(4, RW(19) + 564); MOD_F_00141C40(c);
SET64(2, (s64)(s32)0x40000000);
c->f[12].u = RW(2);
SET64(31, 0x2f2470); SET32(4, RW(19) + 608); MOD_F_00141C40(c);
SET64(16, RD(0) + RD(0));
L_002F2474:;
SET64(31, 0x2f247c); SET64(4, RD(19) + RD(0)); MOD_F_002F8070(c);
SET32(16, RW(16) + 1);
SET64(2, RD(16) < (u64)(s64)10);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002F2474; } }
L_002F2490:;
SET64(2, rd8(c, (RW(19) + 64)));
if (RD(2) != RD(0)) { wr32(c, (RW(19) + 1312), RW(0)); goto L_002F24D8; }
SET64(2, rd8(c, (RW(19) + 65)));
{ int t = RD(2) != RD(0);  if (t) goto L_002F24D4; }
SET64(3, rd16(c, (RW(19) + 728)));
SET32(2, RW(0) + 1);
{ int t = RD(3) != RD(2);  if (t) goto L_002F24C4; }
SET32(2, RW(0) + 7);
wr16(c, (RW(19) + 1924), (u16)RW(2)); goto L_002F24D4;
L_002F24C4:;
SET64(31, 0x2f24cc);  MOD_F_001943E0(c);
SET64(2, RD(2) & 0x7);
wr16(c, (RW(19) + 1924), (u16)RW(2));
L_002F24D4:;
wr32(c, (RW(19) + 1312), RW(0));
L_002F24D8:;
SET64(4, RD(19) + RD(0));
SET64(25, (s32)rd32(c, (RW(19) + 56)));
SET64(2, rd16(c, (RW(19) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f24f4); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002F2CC4;
L_002F24FC:;
SET64(31, 0x2f2504);  MOD_F_002F8070(c);
c->f[2].u = rd32(c, (RW(19) + 1312));
SET64(3, (s64)(s32)0x3f800000);
c->f[1].u = RW(3);
SET64(3, (s64)(s32)0x40800000);
c->f[1].f = fpu(F(2) + F(1));
c->f[0].u = RW(3);
c->fcc = F(1) <= F(0);
{ int t = c->fcc; wr32(c, (RW(19) + 1312), c->f[1].u); if (t) goto L_002F2CC4; }
SET64(2, rd8(c, (RW(19) + 730)));
if (RD(2) == RD(0)) { SET64(25, (s32)rd32(c, (RW(19) + 56))); goto L_002F25BC; }
SET64(17, RD(0) + RD(0));
SET64(16, RD(19) + RD(0));
L_002F2540:;
SET64(3, (s32)rd32(c, (RW(16) + 968)));
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(3) + RW(2));
SET64(4, (s32)rd32(c, (RW(2) + -30268)));
{ int t = RD(4) == RD(0);  if (t) goto L_002F2588; }
wr8(c, (RW(4) + 12), (u8)RW(0));
wr8(c, (RW(4) + 13), (u8)RW(0));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 172)));
{ u32 t = RW(25); SET64(31, 0x2f2570);  rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(16) + 968)));
SET64(2, (s64)(s32)0x10000);
SET64(4, (s64)(s32)0x40800000);
SET32(2, RW(3) + RW(2));
SET64(2, (s32)rd32(c, (RW(2) + -30268)));
wr32(c, (RW(2) + 16), RW(4));
L_002F2588:;
SET32(17, RW(17) + 1);
SET64(2, RD(17) < (u64)(s64)2);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_002F2540; } }
SET64(31, 0x2f25a0); SET64(4, (s32)rd32(c, (RW(19) + 1536))); MOD_F_001B8F80(c);
SET64(25, (s32)rd32(c, (RW(19) + 56)));
SET64(4, RD(19) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2f25b4); SET32(5, RW(0) + 40); rt_call(c, t); }
 goto L_002F2CC4;
L_002F25BC:;
SET64(4, RD(19) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2f25cc); SET32(5, RW(0) + 30); rt_call(c, t); }
 goto L_002F2CC4;
L_002F25D4:;
SET64(31, 0x2f25dc);  MOD_F_002F8070(c);
SET64(3, (s32)rd32(c, (RW(19) + 672)));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
c->f[1].u = rd32(c, (RW(3) + 48));
c->f[0].u = rd32(c, (RW(3) + 16));
c->fcc = F(1) == F(0);
if (!c->fcc) { SET64(3, RD(0) + RD(0)); goto L_002F2640; }
c->f[1].u = rd32(c, (RW(3) + 52));
c->f[0].u = rd32(c, (RW(3) + 20));
c->fcc = F(1) == F(0);
{ int t = !c->fcc;  if (t) goto L_002F263C; }
c->f[1].u = rd32(c, (RW(3) + 56));
c->f[0].u = rd32(c, (RW(3) + 24));
c->fcc = F(1) == F(0);
{ int t = !c->fcc;  if (t) goto L_002F263C; }
c->f[1].u = rd32(c, (RW(3) + 60));
c->f[0].u = rd32(c, (RW(3) + 28));
c->fcc = F(1) == F(0);
{ int t = !c->fcc;  if (t) goto L_002F263C; }
SET64(3, RD(0) + (s64)1); goto L_002F2640;
L_002F263C:;
SET64(3, RD(0) + RD(0));
L_002F2640:;
SET64(3, RD(0) < RD(3));
SET64(3, RD(3) ^ 0x1);
SET64(3, RD(3) & 0xff);
{ int t = RD(3) != RD(0);  if (t) goto L_002F2CC4; }
SET64(2, rd8(c, (RW(19) + 64)));
if (RD(2) != RD(0)) { SET64(25, (s32)rd32(c, (RW(19) + 56))); goto L_002F2708; }
SET64(2, rd8(c, (RW(19) + 65)));
{ int t = RD(2) != RD(0);  if (t) goto L_002F2704; }
SET64(31, 0x2f2674); SET64(4, (s32)rd32(c, (RW(19) + 1928))); MOD_F_0035AF60(c);
SET64(8, rd16(c, (RW(19) + 1924)));
SET64(4, (s32)rd32(c, (RW(19) + 1928)));
SET64(6, (s32)rd32(c, (RW(19) + 652)));
SET64(7, (s32)rd32(c, (RW(19) + 716)));
SET64(31, 0x2f268c); SET64(5, RD(0) + RD(0)); MOD_F_0035B0A0(c);
SET64(31, 0x2f2694); SET64(4, (s32)rd32(c, (RW(19) + 1536))); MOD_F_001B8F80(c);
SET64(17, RD(0) + RD(0));
SET64(16, RD(19) + RD(0));
L_002F269C:;
SET64(3, (s32)rd32(c, (RW(16) + 968)));
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(3) + RW(2));
SET64(4, (s32)rd32(c, (RW(2) + -30268)));
{ int t = RD(4) == RD(0);  if (t) goto L_002F26E8; }
wr8(c, (RW(4) + 12), (u8)RW(0));
wr8(c, (RW(4) + 13), (u8)RW(0));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 172)));
{ u32 t = RW(25); SET64(31, 0x2f26cc);  rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(16) + 968)));
SET64(2, (s64)(s32)0x10000);
SET32(4, RW(0) + 1);
SET32(2, RW(3) + RW(2));
SET64(2, (s32)rd32(c, (RW(2) + -30268)));
wr8(c, (RW(2) + 13), (u8)RW(4));
L_002F26E8:;
SET32(17, RW(17) + 1);
SET64(2, RD(17) < (u64)(s64)2);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_002F269C; } }
SET64(4, (s32)rd32(c, (RW(19) + 1928)));
SET64(31, 0x2f2704); SET32(5, RW(0) + 1); MOD_F_0035B090(c);
L_002F2704:;
SET64(25, (s32)rd32(c, (RW(19) + 56)));
L_002F2708:;
SET64(4, RD(19) + RD(0));
SET64(2, rd16(c, (RW(19) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f2720); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002F2CC4;
L_002F2728:;
SET64(31, 0x2f2730);  MOD_F_002F8070(c);
SET64(3, rd8(c, (RW(19) + 64)));
{ int t = RD(3) != RD(0); SET64(16, RD(0) + (s64)1); if (t) goto L_002F2774; }
SET64(3, rd8(c, (RW(19) + 65)));
{ int t = RD(3) != RD(0);  if (t) goto L_002F2774; }
SET64(31, 0x2f2750); SET64(4, (s32)rd32(c, (RW(19) + 1928))); MOD_F_0035AF60(c);
SET64(3, RD(2) & 0xff);
{ int t = RD(3) != RD(0);  if (t) goto L_002F2774; }
SET64(31, 0x2f2764); SET64(4, (s32)rd32(c, (RW(19) + 1928))); MOD_F_0035AF30(c);
SET64(3, RD(2) & 0xff);
{ int t = RD(3) != RD(0);  if (t) goto L_002F2774; }
SET64(16, RD(0) + RD(0));
L_002F2774:;
{ int t = RD(16) == RD(0);  if (t) goto L_002F2CC4; }
SET64(25, (s32)rd32(c, (RW(19) + 56)));
SET64(4, RD(19) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2f2790); SET32(5, RW(0) + 40); rt_call(c, t); }
 goto L_002F2CC4;
L_002F2798:;
SET64(16, RD(19) + RD(0));
L_002F279C:;
SET64(3, (s32)rd32(c, (RW(16) + 968)));
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(3) + RW(2));
SET64(4, (s32)rd32(c, (RW(2) + -30268)));
{ int t = RD(4) == RD(0);  if (t) goto L_002F27E8; }
wr8(c, (RW(4) + 12), (u8)RW(0));
wr8(c, (RW(4) + 13), (u8)RW(0));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 172)));
{ u32 t = RW(25); SET64(31, 0x2f27cc);  rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(16) + 968)));
SET64(2, (s64)(s32)0x10000);
SET64(4, (s64)(s32)0x40800000);
SET32(2, RW(3) + RW(2));
SET64(2, (s32)rd32(c, (RW(2) + -30268)));
wr32(c, (RW(2) + 16), RW(4));
L_002F27E8:;
SET32(17, RW(17) + 1);
SET64(2, RD(17) < (u64)(s64)2);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_002F279C; } }
SET64(17, RD(0) + RD(0));
SET64(16, RD(19) + RD(0));
L_002F2800:;
SET64(3, (s32)rd32(c, (RW(16) + 968)));
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(3) + 404)));
SET64(25, (s32)rd32(c, (RW(25) + 232)));
{ u32 t = RW(25); SET64(31, 0x2f281c); SET32(4, RW(3) + 128); rt_call(c, t); }
SET64(31, 0x2f2824); SET64(4, (s32)rd32(c, (RW(16) + 968))); MOD_F_002E9B20(c);
SET64(3, (s32)rd32(c, (RW(16) + 968)));
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(3) + RW(2));
SET64(4, (s32)rd32(c, (RW(2) + -30268)));
{ int t = RD(4) == RD(0);  if (t) goto L_002F2850; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 172)));
{ u32 t = RW(25); SET64(31, 0x2f284c);  rt_call(c, t); }
L_002F2850:;
SET64(2, (s32)rd32(c, (RW(16) + 968)));
SET64(3, (s32)rd32(c, (RW(2) + 4144)));
{ int t = RD(3) == RD(0); SET32(4, RW(2) + 128); if (t) goto L_002F2870; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) | 0x8);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_002F2870:;
SET64(3, (s32)rd32(c, (RW(4) + 4020)));
{ int t = RD(3) == RD(0);  if (t) goto L_002F2888; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) | 0x8);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_002F2888:;
SET32(17, RW(17) + 1);
SET64(2, RD(17) < (u64)(s64)2);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_002F2800; } }
SET64(2, (s64)(s32)0x42960000);
SET64(4, RD(19) + RD(0));
wr32(c, (RW(19) + 1324), RW(2));
SET64(31, 0x2f28ac); SET64(5, RD(0) + RD(0)); MOD_F_002F7B10(c);
SET64(25, (s32)rd32(c, (RW(19) + 56)));
SET64(4, RD(19) + RD(0));
SET64(2, rd16(c, (RW(19) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f28c8); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
SET32(2, RW(0) + 1);
L_002F28CC:;
SET64(4, RD(19) + RD(0));
wr8(c, (RW(19) + 721), (u8)RW(2));
SET64(2, (s16)rd16(c, (RW(19) + 1268)));
SET64(2, ~(RD(2) | RD(0)));
SET64(2, RD(0) < RD(2));
SET64(31, 0x2f28e8); wr8(c, (RW(19) + 1888), (u8)RW(2)); MOD_F_002F8070(c);
SET64(3, rd8(c, (RW(19) + 730)));
if (RD(3) != RD(0)) { SET64(3, rd8(c, (RW(19) + 730))); goto L_002F2908; }
SET64(31, 0x2f28fc); SET64(4, RD(19) + RD(0)); MOD_F_002F0C00(c);
{ int t = RD(2) != RD(0);  if (t) goto L_002F2CC4; }
SET64(3, rd8(c, (RW(19) + 730)));
L_002F2908:;
if (RD(3) != RD(0)) { SET64(3, rd8(c, (RW(19) + 730))); goto L_002F2948; }
SET64(31, 0x2f2918); SET64(4, RD(19) + RD(0)); MOD_F_002F55F0(c);
SET64(4, (s16)rd16(c, (RW(19) + 1268)));
SET32(3, RW(0) + -1);
{ int t = RD(4) == RD(3);  if (t) goto L_002F2944; }
SET64(25, (s32)rd32(c, (RW(19) + 56)));
SET64(4, RD(19) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2f293c); SET32(5, RW(0) + 50); rt_call(c, t); }
 goto L_002F2CC4;
L_002F2944:;
SET64(3, rd8(c, (RW(19) + 730)));
L_002F2948:;
if (RD(3) == RD(0)) { SET64(3, rd8(c, (RW(19) + 730))); goto L_002F2A48; }
c->f[2].u = rd32(c, (RW(19) + 588));
SET64(2, (s64)(s32)0x45bb0000);
c->f[1].u = rd32(c, (RW(19) + 1320));
SET64(2, RD(2) | 0x8000);
c->f[0].u = RW(2);
SET64(16, RD(0) + RD(0));
c->f[1].f = fpu(F(1) + F(2));
c->fcc = F(1) < F(0);
{ int t = c->fcc; wr32(c, (RW(19) + 1320), c->f[1].u); if (t) goto L_002F297C; }
SET64(16, RD(0) + (s64)1);
L_002F297C:;
SET64(2, (s32)rd32(c, (RW(19) + 968)));
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2f298c); SET32(4, RW(2) + RW(1)); MOD_F_0031D940(c);
SET64(2, (s64)(s32)0x41f00000);
c->f[1].u = RW(2);
c->fcc = F(0) < F(1);
if (c->fcc) { SET64(16, RD(0) + (s64)1); goto L_002F29D0; }
SET64(2, (s32)rd32(c, (RW(19) + 972)));
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2f29b4); SET32(4, RW(2) + RW(1)); MOD_F_0031D940(c);
SET64(2, (s64)(s32)0x41f00000);
c->f[1].u = RW(2);
c->fcc = F(0) < F(1);
if (!c->fcc) { SET64(2, rd8(c, (RW(19) + 1548))); goto L_002F29D4; }
SET64(16, RD(0) + (s64)1);
L_002F29D0:;
SET64(2, rd8(c, (RW(19) + 1548)));
L_002F29D4:;
{ int t = RD(2) == RD(0);  if (t) goto L_002F29E4; }
wr8(c, (RW(19) + 1548), (u8)RW(0));
SET64(16, RD(0) + (s64)1);
L_002F29E4:;
SET64(31, 0x2f29ec);  MOD_F_00138DF0(c);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2f29f8); SET32(5, RW(0) + -1); MOD_F_0013E100(c);
SET64(3, RD(2) & 0xffff);
SET64(3, RD(3) & 0x8);
{ int t = RD(3) == RD(0);  if (t) goto L_002F2A0C; }
SET64(16, RD(0) + (s64)1);
L_002F2A0C:;
{ int t = RD(16) == RD(0);  if (t) goto L_002F2A44; }
SET64(25, (s32)rd32(c, (RW(19) + 56)));
SET64(4, RD(19) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2f2a28); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(19) + 56)));
SET64(4, RD(19) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2f2a3c); SET32(5, RW(0) + 2); rt_call(c, t); }
 goto L_002F2CC4;
L_002F2A44:;
SET64(3, rd8(c, (RW(19) + 730)));
L_002F2A48:;
if (RD(3) != RD(0)) { c->f[1].u = rd32(c, (RW(19) + 588)); goto L_002F2AA4; }
SET64(31, 0x2f2a58); SET64(4, RD(19) + RD(0)); MOD_F_002F1AB0(c);
{ int t = RD(2) == RD(0);  if (t) goto L_002F2AA0; }
SET64(6, RD(0) + RD(0));
SET32(4, RW(0) + 1);
L_002F2A68:;
SET64(5, (s32)rd32(c, (RW(19) + 968)));
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(5) + RW(3));
SET64(3, (s32)rd32(c, (RW(3) + -30268)));
{ int t = RD(3) == RD(0);  if (t) goto L_002F2A88; }
wr8(c, (RW(3) + 12), (u8)RW(4));
wr8(c, (RW(3) + 13), (u8)RW(0));
L_002F2A88:;
SET32(6, RW(6) + 1);
SET64(3, RD(6) < (u64)(s64)2);
{ int t = RD(3) != RD(0); SET32(19, RW(19) + 4); if (t) { POLL(); goto L_002F2A68; } }
 goto L_002F2CC4;
L_002F2AA0:;
c->f[1].u = rd32(c, (RW(19) + 588));
L_002F2AA4:;
c->f[0].u = rd32(c, (RW(19) + 1904));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(19) + 1904), c->f[0].u); goto L_002F2CC4;
L_002F2AB4:;
if (RD(2) != RD(0)) { SET64(4, RD(0) + RD(0)); goto L_002F2AC0; }
SET32(4, RW(0) + 1);
L_002F2AC0:;
SET64(31, 0x2f2ac8);  MOD_F_002E1A00(c);
SET64(31, 0x2f2ad0); wr32(c, (RW(19) + 704), RW(2)); MOD_F_001395A0(c);
SET64(31, 0x2f2ad8);  MOD_F_001395A0(c);
SET64(31, 0x2f2ae0); SET64(16, (s32)rd32(c, (RW(2) + 0))); MOD_F_002F2CF0(c);
SET64(4, RD(16) + RD(0));
SET64(31, 0x2f2aec); SET64(5, RD(2) + RD(0)); MOD_F_0022AA70(c);
SET64(4, (s32)rd32(c, (RW(19) + 704)));
SET64(7, RD(2) + RD(0));
SET64(5, (s16)rd16(c, (RW(19) + 1268)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2f2b08); SET64(6, RD(0) + RD(0)); rt_call(c, t); }
SET64(31, 0x2f2b10);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
if (RD(5) == RD(0)) { SET64(4, (s32)rd32(c, (RW(19) + 704))); goto L_002F2B24; }
SET32(5, RW(5) + 672);
SET64(4, (s32)rd32(c, (RW(19) + 704)));
L_002F2B24:;
SET64(2, (s64)(s32)0x4b0000);
SET64(3, (s64)(s32)0x41200000);
c->f[0].u = rd32(c, (RW(2) + 27600));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
c->f[1].u = RW(3);
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x2f2b44); c->f[12].f = fpu(F(1) + F(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(19) + 56)));
SET64(4, RD(19) + RD(0));
SET64(2, rd16(c, (RW(19) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f2b60); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
SET64(3, (s16)rd16(c, (RW(19) + 1268)));
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(19));
SET64(2, (s32)rd32(c, (RW(2) + 968)));
SET64(2, rd16(c, (RW(2) + 1046)));
wr16(c, (RW(29) + 556), (u16)RW(2));
wr16(c, (RW(29) + 558), (u16)RW(3));
wr32(c, (RW(29) + 552), RW(0));
SET64(4, (s32)rd32(c, (RW(19) + 704)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 52)));
{ u32 t = RW(25); SET64(31, 0x2f2b94); SET32(5, RW(29) + 552); rt_call(c, t); }
L_002F2B94:;
SET64(4, (s32)rd32(c, (RW(19) + 704)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2f2ba8);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002F2CC4; }
SET32(2, RW(0) + 1);
wr8(c, (RW(19) + 721), (u8)RW(2));
SET64(4, (s32)rd32(c, (RW(19) + 704)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x2f2bcc);  rt_call(c, t); }
SET32(3, RW(0) + 5);
if (RD(2) == RD(3)) { SET32(2, RW(0) + 1); goto L_002F2C08; }
SET32(3, RW(0) + 4);
if (RD(2) == RD(3)) { SET32(2, RW(0) + 1); goto L_002F2C00; }
SET32(3, RW(0) + 3);
if (RD(2) == RD(3)) { SET32(2, RW(0) + 1); goto L_002F2BF8; }
SET64(2, rd8(c, (RW(19) + 1899))); goto L_002F2C10;
L_002F2BF8:;
wr8(c, (RW(19) + 1899), (u8)RW(2)); goto L_002F2C0C;
L_002F2C00:;
wr8(c, (RW(19) + 1900), (u8)RW(2)); goto L_002F2C0C;
L_002F2C08:;
wr8(c, (RW(19) + 1901), (u8)RW(2));
L_002F2C0C:;
SET64(2, rd8(c, (RW(19) + 1899)));
L_002F2C10:;
if (RD(2) != RD(0)) { SET64(25, (s32)rd32(c, (RW(19) + 56))); goto L_002F2C34; }
SET64(2, rd8(c, (RW(19) + 1900)));
{ int t = RD(2) != RD(0);  if (t) goto L_002F2C30; }
SET64(2, rd8(c, (RW(19) + 1901)));
if (RD(2) == RD(0)) { SET32(2, RW(0) + -1); goto L_002F2C4C; }
L_002F2C30:;
SET64(25, (s32)rd32(c, (RW(19) + 56)));
L_002F2C34:;
SET64(4, RD(19) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2f2c44); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(19) + 704))); goto L_002F2CA8;
L_002F2C4C:;
SET64(4, (s64)(s32)0x520000);
wr16(c, (RW(19) + 1268), (u16)RW(2));
SET32(4, RW(4) + 12664);
c->f[0].u = rd32(c, (RW(4) + 20));
SET64(2, (s64)(s32)0x3f800000);
c->f[1].u = RW(2);
c->fcc = F(0) == F(1);
if (c->fcc) { SET64(25, (s32)rd32(c, (RW(19) + 56))); goto L_002F2C94; }
c->f[0].u = rd32(c, (RW(4) + 24));
wr32(c, (RW(4) + 40), RW(0));
wr32(c, (RW(4) + 20), c->f[1].u);
wr32(c, (RW(4) + 36), RW(0));
wr8(c, (RW(4) + 32), (u8)RW(0));
SET64(31, 0x2f2c90); c->f[12].f = fpu(F(0) * F(1)); MOD_F_00141C40(c);
SET64(25, (s32)rd32(c, (RW(19) + 56)));
L_002F2C94:;
SET64(4, RD(19) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2f2ca4); SET32(5, RW(0) + 40); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(19) + 704)));
L_002F2CA8:;
if (RD(4) == RD(0)) { wr32(c, (RW(19) + 704), RW(0)); goto L_002F2CC4; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2f2cc0); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(19) + 704), RW(0));
L_002F2CC4:;
SET64(31, rd64(c, (RW(29) + 96)));
L_002F2CC8:;
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 560); return;
MOD_F_002F2CF0(c); return;
}

void MOD_F_002F2CF0(Ctx *c) { /* func_002F2CF0 */
ENTER(0x2f2cf0);
SET32(2, RW(0) + 2); return;
MOD_F_002F2D00(c); return;
}

void MOD_F_002F2D00(Ctx *c) { /* func_002F2D00 */
ENTER(0x2f2d00);
SET32(29, RW(29) + -160);
SET32(3, RW(0) + 11);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, rd16(c, (RW(4) + 60)));
if (RD(4) == RD(3)) { SET64(3, (s32)rd32(c, (RW(16) + 672))); goto L_002F3534; }
SET32(3, RW(0) + 10);
if (RD(4) == RD(3)) { SET64(2, rd8(c, (RW(16) + 730))); goto L_002F337C; }
SET32(3, RW(0) + 3);
if (RD(4) == RD(3)) { SET64(3, (s32)rd32(c, (RW(16) + 672))); goto L_002F3160; }
SET32(3, RW(0) + 2);
if (RD(4) == RD(3)) { SET64(4, (s32)rd32(c, (RW(16) + 1536))); goto L_002F3074; }
SET32(3, RW(0) + 1);
if (RD(4) == RD(3)) { SET64(18, RD(0) + RD(0)); goto L_002F2E64; }
if (RD(4) == RD(0)) { SET64(2, rd16(c, (RW(16) + 846))); goto L_002F2D68; }
SET64(31, rd64(c, (RW(29) + 48))); goto L_002F36B0;
L_002F2D68:;
if (RD(2) != RD(0)) { SET64(2, rd16(c, (RW(16) + 846))); goto L_002F2D7C; }
c->f[0].u = RW(0);
wr32(c, (RW(16) + 1884), c->f[0].u); goto L_002F2DAC;
L_002F2D7C:;
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002F2D90; }
c->f[0].u = RW(2);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_002F2DA8;
L_002F2D90:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_002F2DA8:;
wr32(c, (RW(16) + 1884), c->f[0].u);
L_002F2DAC:;
SET32(2, RW(0) + 1);
wr8(c, (RW(16) + 1888), (u8)RW(2));
SET64(31, 0x2f2dbc); SET64(4, RD(16) + RD(0)); MOD_F_002F0F50(c);
wr8(c, (RW(16) + 1892), (u8)RW(0));
SET32(2, RW(0) + -1);
wr8(c, (RW(16) + 1893), (u8)RW(0));
wr8(c, (RW(16) + 1894), (u8)RW(0));
wr16(c, (RW(16) + 1896), (u16)RW(2));
SET64(31, 0x2f2dd8); SET64(4, (s32)rd32(c, (RW(16) + 680))); MOD_F_0023E820(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 144), RW(0));
c->f[12].u = RW(2);
wr32(c, (RW(29) + 156), RW(2));
SET64(2, (s32)rd32(c, (RW(16) + 672)));
wr32(c, (RW(29) + 148), RW(0));
wr32(c, (RW(29) + 152), RW(0));
rd128(c, (RW(29) + 144) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(2) + 0)));
wr128(c, (RW(2) + 48) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(16) + 672)));
SET64(3, (s32)rd32(c, (RW(2) + 0)));
rd128(c, (RW(3) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(3) + 32) & ~15u, &c->r[2]);
wr32(c, (RW(3) + 0), RW(0));
wr128(c, (RW(3) + 16) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(16) + 672)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
wr32(c, (RW(2) + 4), RW(0));
SET64(2, (s32)rd32(c, (RW(16) + 672)));
SET64(31, 0x2f2e30); SET64(4, (s32)rd32(c, (RW(2) + 0))); MOD_F_00172BD0(c);
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(31, 0x2f2e40); SET64(4, RD(16) + RD(0)); MOD_F_002F5310(c);
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(2, rd16(c, (RW(16) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f2e5c); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002F36AC;
L_002F2E64:;
SET64(17, RD(16) + RD(0));
L_002F2E68:;
SET64(2, (s32)rd32(c, (RW(17) + 968)));
SET64(3, (s32)rd32(c, (RW(2) + 4144)));
{ int t = RD(3) == RD(0); SET32(4, RW(2) + 128); if (t) goto L_002F2E88; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) | 0x2);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_002F2E88:;
SET64(3, (s32)rd32(c, (RW(4) + 4020)));
{ int t = RD(3) == RD(0);  if (t) goto L_002F2EA0; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) | 0x2);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_002F2EA0:;
SET64(2, (s32)rd32(c, (RW(17) + 968)));
SET64(31, 0x2f2eac); SET32(4, RW(2) + 128); MOD_F_001E7900(c);
SET32(18, RW(18) + 1);
SET64(2, RD(18) < (u64)(s64)2);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_002F2E68; } }
SET64(4, RD(16) + RD(0));
SET64(31, 0x2f2ec8); SET32(5, RW(0) + 1); MOD_F_002F7B10(c);
SET64(2, rd8(c, (RW(16) + 730)));
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(16) + 723))); goto L_002F2FA4; }
SET64(4, RD(16) + RD(0));
SET64(31, 0x2f2ee0); SET32(5, RW(0) + 1); MOD_F_002F8B10(c);
SET64(3, rd16(c, (RW(16) + 1532)));
SET32(2, RW(0) + 6);
{ int t = RD(3) == RD(2); SET64(4, RD(0) + RD(0)); if (t) goto L_002F2F1C; }
SET32(2, RW(0) + 5);
if (RD(3) == RD(2)) { SET64(4, RD(0) + (s64)1); goto L_002F2F20; }
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_002F2F1C; }
SET32(2, RW(0) + 1);
{ int t = RD(3) == RD(2);  if (t) goto L_002F2F1C; }
 goto L_002F2F20;
L_002F2F1C:;
SET64(4, RD(0) + (s64)1);
L_002F2F20:;
if (RD(4) == RD(0)) { SET64(25, (s32)rd32(c, (RW(16) + 876))); goto L_002F2F64; }
SET64(2, (s32)rd32(c, (RW(16) + 680)));
{ int t = RD(2) == RD(0);  if (t) goto L_002F2F60; }
SET64(31, 0x2f2f3c); SET32(4, RW(2) + 224); MOD_F_00141A90(c);
SET32(3, RW(0) + 1);
{ int t = RD(2) != RD(3);  if (t) goto L_002F2F60; }
SET64(4, (s32)rd32(c, (RW(16) + 680)));
SET64(6, (s32)rd32(c, (RW(16) + 660)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 176)));
{ u32 t = RW(25); SET64(31, 0x2f2f60); SET64(5, (s32)rd32(c, (RW(16) + 656))); rt_call(c, t); }
L_002F2F60:;
SET64(25, (s32)rd32(c, (RW(16) + 876)));
L_002F2F64:;
SET64(5, (s32)rd32(c, (RW(16) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2f2f74); SET32(4, RW(16) + 864); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 928)));
SET64(5, (s32)rd32(c, (RW(16) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2f2f88); SET32(4, RW(16) + 916); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2f2f9c); SET32(5, RW(0) + 10); rt_call(c, t); }
 goto L_002F36AC;
L_002F2FA4:;
if (RD(2) == RD(0)) { SET64(2, rd16(c, (RW(16) + 862))); goto L_002F2FC0; }
SET64(3, rd8(c, (RW(16) + 1908)));
SET32(2, RW(0) + 1);
if (RD(3) != RD(2)) { SET64(2, rd8(c, (RW(16) + 724))); goto L_002F2FFC; }
SET64(2, rd16(c, (RW(16) + 862)));
L_002F2FC0:;
{ int t = RD(2) != RD(0);  if (t) goto L_002F2FF8; }
SET64(2, rd16(c, (RW(16) + 728)));
if (RD(2) != RD(0)) { SET32(2, RW(0) + 9); goto L_002F2FD8; }
SET32(2, RW(0) + 8);
L_002F2FD8:;
wr16(c, (RW(16) + 1532), (u16)RW(2));
SET64(4, (s32)rd32(c, (RW(16) + 1536)));
SET64(6, (s32)rd32(c, (RW(16) + 968)));
SET64(7, (s32)rd32(c, (RW(16) + 972)));
SET64(31, 0x2f2ff0); SET64(5, rd16(c, (RW(16) + 1532))); MOD_F_00322B50(c);
SET64(4, RD(16) + RD(0)); goto L_002F3048;
L_002F2FF8:;
SET64(2, rd8(c, (RW(16) + 724)));
L_002F2FFC:;
SET64(2, RD(0) < RD(2));
SET64(2, RD(2) ^ 0x1);
SET64(4, RD(2) & 0xff);
if (RD(4) != RD(0)) { SET32(2, RW(0) + 11); goto L_002F3014; }
SET32(2, RW(0) + 10);
L_002F3014:;
wr16(c, (RW(16) + 1532), (u16)RW(2));
SET32(2, RW(4) << 2);
SET32(3, RW(2) + RW(16));
SET32(2, RW(4) + 1);
SET64(6, (s32)rd32(c, (RW(3) + 968)));
SET64(2, RD(2) & 0x1);
SET64(4, (s32)rd32(c, (RW(16) + 1536)));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(16));
SET64(7, (s32)rd32(c, (RW(2) + 968)));
SET64(31, 0x2f3044); SET64(5, rd16(c, (RW(16) + 1532))); MOD_F_00322B50(c);
SET64(4, RD(16) + RD(0));
L_002F3048:;
SET64(31, 0x2f3050); SET32(5, RW(0) + 1); MOD_F_002F8B10(c);
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(2, rd16(c, (RW(16) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f306c); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002F36AC;
L_002F3074:;
SET64(31, 0x2f307c); c->f[12].u = rd32(c, (RW(16) + 588)); MOD_F_00322A10(c);
SET64(3, (s32)rd32(c, (RW(16) + 1536)));
SET64(3, (s32)rd32(c, (RW(3) + 2432)));
SET64(3, RD(3) ^ 0x1);
SET64(3, RD(3) < (u64)(s64)1);
{ int t = RD(3) != RD(0);  if (t) goto L_002F36AC; }
SET64(3, rd16(c, (RW(16) + 1532)));
SET32(2, RW(0) + 6);
{ int t = RD(3) == RD(2); SET64(4, RD(0) + RD(0)); if (t) goto L_002F30D0; }
SET32(2, RW(0) + 5);
if (RD(3) == RD(2)) { SET64(4, RD(0) + (s64)1); goto L_002F30D4; }
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_002F30D0; }
SET32(2, RW(0) + 1);
{ int t = RD(3) == RD(2);  if (t) goto L_002F30D0; }
 goto L_002F30D4;
L_002F30D0:;
SET64(4, RD(0) + (s64)1);
L_002F30D4:;
if (RD(4) == RD(0)) { SET64(25, (s32)rd32(c, (RW(16) + 876))); goto L_002F3118; }
SET64(2, (s32)rd32(c, (RW(16) + 680)));
{ int t = RD(2) == RD(0);  if (t) goto L_002F3114; }
SET64(31, 0x2f30f0); SET32(4, RW(2) + 224); MOD_F_00141A90(c);
SET32(3, RW(0) + 1);
{ int t = RD(2) != RD(3);  if (t) goto L_002F3114; }
SET64(4, (s32)rd32(c, (RW(16) + 680)));
SET64(6, (s32)rd32(c, (RW(16) + 660)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 176)));
{ u32 t = RW(25); SET64(31, 0x2f3114); SET64(5, (s32)rd32(c, (RW(16) + 656))); rt_call(c, t); }
L_002F3114:;
SET64(25, (s32)rd32(c, (RW(16) + 876)));
L_002F3118:;
SET64(5, (s32)rd32(c, (RW(16) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2f3128); SET32(4, RW(16) + 864); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 928)));
SET64(5, (s32)rd32(c, (RW(16) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2f313c); SET32(4, RW(16) + 916); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(2, rd16(c, (RW(16) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f3158); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002F36AC;
L_002F3160:;
SET64(2, (s64)(s32)0x520000);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x2f3170); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
SET64(3, rd16(c, (RW(16) + 1532)));
SET32(2, RW(0) + 6);
SET32(4, RW(0) + 1);
SET64(18, RD(0) + (s64)1);
{ int t = RD(3) == RD(2); SET64(5, RD(0) + RD(0)); if (t) goto L_002F31B0; }
SET32(2, RW(0) + 5);
if (RD(3) == RD(2)) { SET64(5, RD(0) + (s64)1); goto L_002F31B4; }
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_002F31B0; }
{ int t = RD(3) == RD(4);  if (t) goto L_002F31B0; }
 goto L_002F31B4;
L_002F31B0:;
SET64(5, RD(0) + (s64)1);
L_002F31B4:;
if (RD(5) == RD(0)) { SET64(17, RD(0) + RD(0)); goto L_002F31EC; }
SET64(4, (s32)rd32(c, (RW(16) + 680)));
{ int t = RD(4) == RD(0);  if (t) goto L_002F31E8; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 164)));
{ u32 t = RW(25); SET64(31, 0x2f31d8);  rt_call(c, t); }
SET64(2, RD(2) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_002F31E8; }
SET64(18, RD(0) + RD(0));
L_002F31E8:;
SET64(17, RD(0) + RD(0));
L_002F31EC:;
SET64(3, RD(17) & 0xffff);
L_002F31F0:;
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(16) + RW(2));
SET64(25, (s32)rd32(c, (RW(2) + 876)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x2f3218); SET32(4, RW(2) + 864); rt_call(c, t); }
SET64(3, RD(2) & 0xff);
{ int t = RD(3) != RD(0);  if (t) goto L_002F3228; }
SET64(18, RD(0) + RD(0));
L_002F3228:;
SET32(3, RW(17) + 1);
SET64(17, RD(3) & 0xffff);
SET64(3, RSD(17) < (s64)2);
if (RD(3) != RD(0)) { SET64(3, RD(17) & 0xffff); { POLL(); goto L_002F31F0; } }
{ int t = RD(18) == RD(0);  if (t) goto L_002F36AC; }
SET64(31, 0x2f324c); SET64(4, (s32)rd32(c, (RW(16) + 1536))); MOD_F_00322AE0(c);
SET64(31, 0x2f3254);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
if (RD(5) == RD(0)) { SET64(3, (s32)rd32(c, (RW(16) + 672))); goto L_002F3268; }
SET32(5, RW(5) + 672);
SET64(3, (s32)rd32(c, (RW(16) + 672)));
L_002F3268:;
SET64(2, (s64)(s32)0x3dcc0000);
SET64(2, RD(2) | 0xcccd);
c->f[12].u = RW(2);
SET64(31, 0x2f327c); SET64(4, (s32)rd32(c, (RW(3) + 0))); MOD_F_00173100(c);
SET64(2, (s32)rd32(c, (RW(16) + 676)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2f3298); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(18, RD(0) + RD(0));
SET64(17, RD(16) + RD(0));
L_002F32A0:;
SET64(3, (s32)rd32(c, (RW(17) + 968)));
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(3) + 404)));
SET64(25, (s32)rd32(c, (RW(25) + 232)));
{ u32 t = RW(25); SET64(31, 0x2f32bc); SET32(4, RW(3) + 128); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 968)));
SET64(31, 0x2f32c8); SET32(5, RW(0) + 1); MOD_F_002E99B0(c);
SET64(2, (s32)rd32(c, (RW(17) + 968)));
SET64(3, (s32)rd32(c, (RW(2) + 4144)));
{ int t = RD(3) == RD(0); SET32(4, RW(2) + 128); if (t) goto L_002F32E8; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xfff7);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_002F32E8:;
SET64(3, (s32)rd32(c, (RW(4) + 4020)));
{ int t = RD(3) == RD(0);  if (t) goto L_002F3300; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xfff7);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_002F3300:;
SET64(2, (s32)rd32(c, (RW(17) + 968)));
SET64(25, (s32)rd32(c, (RW(2) + 404)));
SET64(25, (s32)rd32(c, (RW(25) + 256)));
{ u32 t = RW(25); SET64(31, 0x2f3314); SET32(4, RW(2) + 128); rt_call(c, t); }
SET32(18, RW(18) + 1);
SET64(2, RD(18) < (u64)(s64)2);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_002F32A0; } }
SET64(17, (s32)rd32(c, (RW(16) + 680)));
SET32(4, RW(29) + 64);
SET64(5, rd16(c, (RW(17) + 464)));
SET64(31, 0x2f3338); SET64(6, RD(0) + RD(0)); MOD_F_0023F2F0(c);
rd128(c, (RW(29) + 64) & ~15u, &c->r[2]);
SET32(4, RW(17) + 64);
wr128(c, (RW(17) + 64) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[2]);
wr128(c, (RW(17) + 80) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 96) & ~15u, &c->r[2]);
wr128(c, (RW(17) + 96) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 112) & ~15u, &c->r[2]);
SET64(31, 0x2f3360); wr128(c, (RW(17) + 112) & ~15u, &c->r[2]); MOD_F_002A1AB0(c);
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2f3374); SET32(5, RW(0) + 10); rt_call(c, t); }
 goto L_002F36AC;
L_002F337C:;
if (RD(2) == RD(0)) { SET64(3, (s32)rd32(c, (RW(16) + 672))); goto L_002F346C; }
SET64(3, rd16(c, (RW(16) + 1532)));
SET32(2, RW(0) + 6);
{ int t = RD(3) == RD(2); SET64(4, RD(0) + RD(0)); if (t) goto L_002F33C0; }
SET32(2, RW(0) + 5);
if (RD(3) == RD(2)) { SET64(4, RD(0) + (s64)1); goto L_002F33C4; }
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_002F33C0; }
SET32(2, RW(0) + 1);
{ int t = RD(3) == RD(2);  if (t) goto L_002F33C0; }
 goto L_002F33C4;
L_002F33C0:;
SET64(4, RD(0) + (s64)1);
L_002F33C4:;
if (RD(4) == RD(0)) { SET64(25, (s32)rd32(c, (RW(16) + 876))); goto L_002F340C; }
SET64(2, (s32)rd32(c, (RW(16) + 680)));
{ int t = RD(2) == RD(0);  if (t) goto L_002F3408; }
SET64(31, 0x2f33e0); SET32(4, RW(2) + 224); MOD_F_00141A90(c);
SET64(2, RD(2) ^ 0x1);
SET64(2, RD(2) < (u64)(s64)1);
{ int t = RD(2) != RD(0);  if (t) goto L_002F3408; }
SET64(4, (s32)rd32(c, (RW(16) + 680)));
SET64(6, (s32)rd32(c, (RW(16) + 660)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x2f3408); SET64(5, (s32)rd32(c, (RW(16) + 656))); rt_call(c, t); }
L_002F3408:;
SET64(25, (s32)rd32(c, (RW(16) + 876)));
L_002F340C:;
SET64(5, (s32)rd32(c, (RW(16) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2f341c); SET32(4, RW(16) + 864); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 928)));
SET64(5, (s32)rd32(c, (RW(16) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2f3430); SET32(4, RW(16) + 916); rt_call(c, t); }
SET64(4, RD(16) + RD(0));
SET64(31, 0x2f343c); SET32(5, RW(0) + 2); MOD_F_002F8B10(c);
SET64(4, (s32)rd32(c, (RW(16) + 680)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 204)));
{ u32 t = RW(25); SET64(31, 0x2f3450);  rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2f3464); SET32(5, RW(0) + 4); rt_call(c, t); }
 goto L_002F36AC;
L_002F346C:;
SET64(2, (s64)(s32)0x520000);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x2f347c); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
c->f[12].u = rd32(c, (RW(16) + 588));
SET64(31, 0x2f3488); SET64(4, (s32)rd32(c, (RW(16) + 1536))); MOD_F_00322A10(c);
SET64(4, (s32)rd32(c, (RW(16) + 1536)));
SET32(3, RW(0) + 3);
SET64(4, (s32)rd32(c, (RW(4) + 2432)));
{ int t = RD(4) == RD(3); SET64(5, RD(0) + (s64)1); if (t) goto L_002F34AC; }
SET32(3, RW(0) + 5);
if (RD(4) == RD(3)) { SET64(3, RD(5) & 0xff); goto L_002F34B0; }
SET64(5, RD(0) + RD(0));
L_002F34AC:;
SET64(3, RD(5) & 0xff);
L_002F34B0:;
{ int t = RD(3) != RD(0);  if (t) goto L_002F36AC; }
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 128), RW(0));
c->f[12].u = RW(2);
wr32(c, (RW(29) + 140), RW(2));
SET64(2, (s32)rd32(c, (RW(16) + 672)));
wr32(c, (RW(29) + 132), RW(0));
wr32(c, (RW(29) + 136), RW(0));
rd128(c, (RW(29) + 128) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(2) + 0)));
wr128(c, (RW(2) + 48) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(16) + 672)));
SET64(3, (s32)rd32(c, (RW(2) + 0)));
rd128(c, (RW(3) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(3) + 32) & ~15u, &c->r[2]);
wr32(c, (RW(3) + 0), RW(0));
wr128(c, (RW(3) + 16) & ~15u, &c->r[4]);
SET64(2, (s32)rd32(c, (RW(16) + 672)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
wr32(c, (RW(2) + 4), RW(0));
SET64(2, (s32)rd32(c, (RW(16) + 672)));
SET64(31, 0x2f3510); SET64(4, (s32)rd32(c, (RW(2) + 0))); MOD_F_00172BD0(c);
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(2, rd16(c, (RW(16) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f352c); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002F36AC;
L_002F3534:;
SET64(2, (s64)(s32)0x520000);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x2f3544); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
SET64(3, (s32)rd32(c, (RW(16) + 672)));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
c->f[1].u = rd32(c, (RW(3) + 48));
c->f[0].u = rd32(c, (RW(3) + 16));
c->fcc = F(1) == F(0);
if (!c->fcc) { SET64(3, RD(0) + RD(0)); goto L_002F35A8; }
c->f[1].u = rd32(c, (RW(3) + 52));
c->f[0].u = rd32(c, (RW(3) + 20));
c->fcc = F(1) == F(0);
{ int t = !c->fcc;  if (t) goto L_002F35A4; }
c->f[1].u = rd32(c, (RW(3) + 56));
c->f[0].u = rd32(c, (RW(3) + 24));
c->fcc = F(1) == F(0);
{ int t = !c->fcc;  if (t) goto L_002F35A4; }
c->f[1].u = rd32(c, (RW(3) + 60));
c->f[0].u = rd32(c, (RW(3) + 28));
c->fcc = F(1) == F(0);
{ int t = !c->fcc;  if (t) goto L_002F35A4; }
SET64(3, RD(0) + (s64)1); goto L_002F35A8;
L_002F35A4:;
SET64(3, RD(0) + RD(0));
L_002F35A8:;
SET64(3, RD(0) < RD(3));
SET64(3, RD(3) ^ 0x1);
SET64(3, RD(3) & 0xff);
{ int t = RD(3) != RD(0);  if (t) goto L_002F36AC; }
SET64(31, 0x2f35c4); SET64(4, (s32)rd32(c, (RW(16) + 1536))); MOD_F_003229E0(c);
SET64(31, 0x2f35cc); SET64(4, (s32)rd32(c, (RW(16) + 1536))); MOD_F_001B8F80(c);
SET64(3, rd16(c, (RW(16) + 1532)));
SET32(2, RW(0) + 6);
{ int t = RD(3) == RD(2); SET64(4, RD(0) + RD(0)); if (t) goto L_002F3608; }
SET32(2, RW(0) + 5);
if (RD(3) == RD(2)) { SET64(4, RD(0) + (s64)1); goto L_002F360C; }
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_002F3608; }
SET32(2, RW(0) + 1);
{ int t = RD(3) == RD(2);  if (t) goto L_002F3608; }
 goto L_002F360C;
L_002F3608:;
SET64(4, RD(0) + (s64)1);
L_002F360C:;
if (RD(4) == RD(0)) { SET64(25, (s32)rd32(c, (RW(16) + 876))); goto L_002F3654; }
SET64(2, (s32)rd32(c, (RW(16) + 680)));
{ int t = RD(2) == RD(0);  if (t) goto L_002F3650; }
SET64(31, 0x2f3628); SET32(4, RW(2) + 224); MOD_F_00141A90(c);
SET64(2, RD(2) ^ 0x1);
SET64(2, RD(2) < (u64)(s64)1);
{ int t = RD(2) != RD(0);  if (t) goto L_002F3650; }
SET64(4, (s32)rd32(c, (RW(16) + 680)));
SET64(6, (s32)rd32(c, (RW(16) + 660)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x2f3650); SET64(5, (s32)rd32(c, (RW(16) + 656))); rt_call(c, t); }
L_002F3650:;
SET64(25, (s32)rd32(c, (RW(16) + 876)));
L_002F3654:;
SET64(5, (s32)rd32(c, (RW(16) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2f3664); SET32(4, RW(16) + 864); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 928)));
SET64(5, (s32)rd32(c, (RW(16) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2f3678); SET32(4, RW(16) + 916); rt_call(c, t); }
SET64(4, RD(16) + RD(0));
SET64(31, 0x2f3684); SET32(5, RW(0) + 2); MOD_F_002F8B10(c);
SET64(4, (s32)rd32(c, (RW(16) + 680)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 204)));
{ u32 t = RW(25); SET64(31, 0x2f3698);  rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2f36ac); SET32(5, RW(0) + 4); rt_call(c, t); }
L_002F36AC:;
SET64(31, rd64(c, (RW(29) + 48)));
L_002F36B0:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 160); return;
MOD_F_002F36D0(c); return;
}

void MOD_F_002F36D0(Ctx *c) { /* func_002F36D0 */
ENTER(0x2f36d0);
SET32(29, RW(29) + -64);
SET32(5, RW(0) + 94);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, rd16(c, (RW(4) + 60)));
{ int t = RD(3) == RD(5); SET64(16, RD(4) + RD(0)); if (t) goto L_002F4488; }
SET32(5, RW(0) + 93);
if (RD(3) == RD(5)) { SET64(4, (s32)rd32(c, (RW(16) + 680))); goto L_002F43DC; }
SET32(5, RW(0) + 92);
if (RD(3) == RD(5)) { SET64(3, (s32)rd32(c, (RW(16) + 672))); goto L_002F4300; }
SET32(5, RW(0) + 91);
if (RD(3) == RD(5)) { SET64(3, (s32)rd32(c, (RW(16) + 672))); goto L_002F4234; }
SET32(5, RW(0) + 90);
if (RD(3) == RD(5)) { SET64(3, (s32)rd32(c, (RW(16) + 672))); goto L_002F4160; }
SET32(5, RW(0) + 72);
if (RD(3) == RD(5)) { SET64(3, (s32)rd32(c, (RW(16) + 672))); goto L_002F410C; }
SET32(5, RW(0) + 71);
if (RD(3) == RD(5)) { SET64(3, (s32)rd32(c, (RW(16) + 672))); goto L_002F4098; }
SET32(5, RW(0) + 70);
if (RD(3) == RD(5)) { SET64(3, (s32)rd32(c, (RW(16) + 716))); goto L_002F3FCC; }
SET32(5, RW(0) + 41);
if (RD(3) == RD(5)) { SET64(3, (s32)rd32(c, (RW(16) + 672))); goto L_002F3F6C; }
SET32(5, RW(0) + 40);
if (RD(3) == RD(5)) { SET32(4, RW(0) + 196); goto L_002F3F14; }
SET32(5, RW(0) + 62);
if (RD(3) == RD(5)) { SET64(3, (s32)rd32(c, (RW(16) + 672))); goto L_002F3DC0; }
SET32(5, RW(0) + 61);
if (RD(3) == RD(5)) { SET64(3, (s32)rd32(c, (RW(16) + 672))); goto L_002F3D48; }
SET32(5, RW(0) + 60);
if (RD(3) == RD(5)) { wr16(c, (RW(16) + 1330), (u16)RW(0)); goto L_002F3D2C; }
SET32(5, RW(0) + 81);
if (RD(3) == RD(5)) { SET64(3, (s32)rd32(c, (RW(16) + 672))); goto L_002F3CCC; }
SET32(5, RW(0) + 80);
if (RD(3) == RD(5)) { SET64(3, (s32)rd32(c, (RW(16) + 672))); goto L_002F3C7C; }
SET32(5, RW(0) + 51);
if (RD(3) == RD(5)) { SET64(3, (s32)rd32(c, (RW(16) + 672))); goto L_002F3C0C; }
SET32(5, RW(0) + 50);
if (RD(3) == RD(5)) { SET32(4, RW(0) + 76); goto L_002F3BC4; }
SET32(5, RW(0) + 32);
if (RD(3) == RD(5)) { SET64(3, (s32)rd32(c, (RW(16) + 672))); goto L_002F3B5C; }
SET32(5, RW(0) + 31);
if (RD(3) == RD(5)) { SET64(3, (s32)rd32(c, (RW(16) + 672))); goto L_002F3AC8; }
SET32(5, RW(0) + 30);
if (RD(3) == RD(5)) { SET64(2, rd8(c, (RW(16) + 723))); goto L_002F39FC; }
SET32(5, RW(0) + 20);
if (RD(3) == RD(5)) { SET64(5, RD(0) + RD(0)); goto L_002F3968; }
SET32(5, RW(0) + 11);
if (RD(3) == RD(5)) { SET64(4, (s32)rd32(c, (RW(16) + 680))); goto L_002F38FC; }
SET32(5, RW(0) + 10);
if (RD(3) == RD(5)) { SET32(4, RW(0) + 480); goto L_002F38B0; }
SET32(5, RW(0) + 1);
if (RD(3) == RD(5)) { SET64(4, (s32)rd32(c, (RW(16) + 684))); goto L_002F3880; }
if (RD(3) == RD(0)) { SET64(2, rd8(c, (RW(16) + 723))); goto L_002F3814; }
SET64(31, rd64(c, (RW(29) + 32))); goto L_002F44EC;
L_002F3814:;
{ int t = RD(2) == RD(0);  if (t) goto L_002F384C; }
SET64(4, (s32)rd32(c, (RW(16) + 680)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 204)));
{ u32 t = RW(25); SET64(31, 0x2f3830);  rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2f3844); SET32(5, RW(0) + 20); rt_call(c, t); }
 goto L_002F44E8;
L_002F384C:;
SET64(31, 0x2f3854);  MOD_F_002F4730(c);
SET64(31, 0x2f385c); SET32(4, RW(0) + 255); MOD_F_002E1470(c);
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(2, rd16(c, (RW(16) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f3878); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002F44E8;
L_002F3880:;
SET64(31, 0x2f3888);  MOD_F_001B5E90(c);
SET64(3, RD(2) & 0xff);
{ int t = RD(3) != RD(0);  if (t) goto L_002F44E8; }
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2f38a8); SET32(5, RW(0) + 10); rt_call(c, t); }
 goto L_002F44E8;
L_002F38B0:;
SET64(31, 0x2f38b8);  MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_002F38C8; }
SET64(31, 0x2f38c8); SET64(4, RD(17) + RD(0)); MOD_F_0023EEE0(c);
L_002F38C8:;
wr32(c, (RW(16) + 680), RW(17));
SET64(5, rd16(c, (RW(16) + 844)));
SET64(31, 0x2f38d8); SET64(4, RD(17) + RD(0)); MOD_F_0023EEA0(c);
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(2, rd16(c, (RW(16) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f38f4); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002F44E8;
L_002F38FC:;
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 156)));
{ u32 t = RW(25); SET64(31, 0x2f390c);  rt_call(c, t); }
SET64(3, RD(2) & 0xff);
{ int t = RD(3) != RD(0);  if (t) goto L_002F44E8; }
SET64(31, 0x2f3920);  MOD_F_002E1460(c);
SET64(31, 0x2f3928); SET64(4, (s32)rd32(c, (RW(16) + 680))); MOD_F_0023EE20(c);
SET64(4, (s32)rd32(c, (RW(16) + 680)));
SET32(6, RW(0) + 256);
SET32(5, RW(0) + 2);
SET64(31, 0x2f393c); SET64(7, RD(6) + RD(0)); MOD_F_002B9D80(c);
SET64(5, (s32)rd32(c, (RW(16) + 656)));
SET64(6, (s32)rd32(c, (RW(16) + 660)));
SET64(31, 0x2f394c); SET64(4, (s32)rd32(c, (RW(16) + 680))); MOD_F_0023E350(c);
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2f3960); SET32(5, RW(0) + 20); rt_call(c, t); }
 goto L_002F44E8;
L_002F3968:;
SET64(31, 0x2f3970);  MOD_F_002F8B10(c);
SET64(4, (s32)rd32(c, (RW(16) + 676)));
SET64(31, 0x2f397c); SET32(5, RW(28) + -31068); MOD_F_0015D7C0(c);
SET64(17, (s32)rd32(c, (RW(16) + 676)));
c->f[12].u = rd32(c, (RW(28) + -31044));
SET64(2, (s32)rd32(c, (RW(17) + 8)));
SET64(31, 0x2f3990); SET32(4, RW(2) + 192); MOD_F_00162AD0(c);
SET64(4, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2f39a4);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 676)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2f39c0); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(2, (s64)(s32)0x3dcc0000);
SET32(5, RW(29) + 60);
SET64(2, RD(2) | 0xcccd);
SET32(6, RW(28) + -31076);
wr32(c, (RW(29) + 60), RW(2));
SET64(4, (s32)rd32(c, (RW(16) + 676)));
SET64(31, 0x2f39e0); SET64(7, RD(0) + RD(0)); MOD_F_0015D750(c);
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2f39f4); SET32(5, RW(0) + 30); rt_call(c, t); }
 goto L_002F44E8;
L_002F39FC:;
if (RD(2) != RD(0)) { SET64(3, rd16(c, (RW(16) + 728))); goto L_002F3A58; }
SET64(31, 0x2f3a0c); SET32(4, RW(0) + 132); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_002F3A1C; }
SET64(31, 0x2f3a1c); SET64(4, RD(17) + RD(0)); MOD_F_001CBD30(c);
L_002F3A1C:;
wr32(c, (RW(16) + 696), RW(17));
SET64(5, (s32)rd32(c, (RW(16) + 716)));
SET64(6, (s32)rd32(c, (RW(16) + 652)));
SET64(7, (s32)rd32(c, (RW(16) + 684)));
SET64(31, 0x2f3a34); SET64(4, RD(17) + RD(0)); MOD_F_001CBD20(c);
SET64(5, rd16(c, (RW(16) + 732)));
SET64(6, rd16(c, (RW(16) + 784)));
SET64(31, 0x2f3a44); SET64(4, (s32)rd32(c, (RW(16) + 696))); MOD_F_001CBD00(c);
SET64(5, (s32)rd32(c, (RW(16) + 696)));
SET64(31, 0x2f3a50); SET64(4, RD(16) + RD(0)); MOD_F_0013A480(c);
SET64(25, (s32)rd32(c, (RW(16) + 56))); goto L_002F3AAC;
L_002F3A58:;
SET32(2, RW(0) + 3);
{ int t = RD(3) != RD(2);  if (t) goto L_002F3AA8; }
SET64(31, 0x2f3a6c); SET64(4, (s32)rd32(c, (RW(16) + 1928))); MOD_F_0035AF60(c);
SET64(8, rd16(c, (RW(16) + 1924)));
SET64(4, (s32)rd32(c, (RW(16) + 1928)));
SET64(6, (s32)rd32(c, (RW(16) + 652)));
SET64(7, (s32)rd32(c, (RW(16) + 716)));
SET64(31, 0x2f3a84); SET32(5, RW(0) + 9); MOD_F_0035B0A0(c);
SET64(5, rd16(c, (RW(16) + 1910)));
SET64(31, 0x2f3a90); SET64(4, (s32)rd32(c, (RW(16) + 1928))); MOD_F_0035AF20(c);
SET64(5, (s32)rd32(c, (RW(16) + 684)));
SET64(31, 0x2f3a9c); SET64(4, (s32)rd32(c, (RW(16) + 1928))); MOD_F_0035AF10(c);
SET64(4, (s32)rd32(c, (RW(16) + 1928)));
SET64(31, 0x2f3aa8); SET32(5, RW(0) + 1); MOD_F_0035B090(c);
L_002F3AA8:;
SET64(25, (s32)rd32(c, (RW(16) + 56)));
L_002F3AAC:;
SET64(4, RD(16) + RD(0));
SET64(2, rd16(c, (RW(16) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f3ac4); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(16) + 672)));
L_002F3AC8:;
SET64(2, (s64)(s32)0x520000);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x2f3ad8); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
SET64(2, (s32)rd32(c, (RW(16) + 668)));
c->f[12].u = rd32(c, (RW(16) + 588));
SET64(4, (s32)rd32(c, (RW(16) + 1264)));
SET64(6, (s32)rd32(c, (RW(16) + 680)));
SET64(31, 0x2f3af0); SET32(5, RW(2) + 784); MOD_F_002DED20(c);
SET64(2, rd8(c, (RW(16) + 723)));
if (RD(2) != RD(0)) { SET64(25, (s32)rd32(c, (RW(16) + 56))); goto L_002F3B3C; }
SET64(31, 0x2f3b04); SET64(4, (s32)rd32(c, (RW(16) + 696))); MOD_F_001CB6A0(c);
{ int t = RD(2) == RD(0);  if (t) goto L_002F44E8; }
SET64(2, (s32)rd32(c, (RW(16) + 696)));
SET32(3, RW(0) + 256);
SET64(4, RD(16) + RD(0));
wr16(c, (RW(2) + 0), (u16)RW(3));
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(2, rd16(c, (RW(16) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f3b34); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002F44E8;
L_002F3B3C:;
SET64(4, RD(16) + RD(0));
SET64(2, rd16(c, (RW(16) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f3b54); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002F44E8;
L_002F3B5C:;
SET64(2, (s64)(s32)0x520000);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x2f3b6c); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
SET64(2, (s32)rd32(c, (RW(16) + 668)));
c->f[12].u = rd32(c, (RW(16) + 588));
SET64(4, (s32)rd32(c, (RW(16) + 1264)));
SET64(6, (s32)rd32(c, (RW(16) + 680)));
SET64(31, 0x2f3b84); SET32(5, RW(2) + 784); MOD_F_002DED20(c);
SET64(2, rd8(c, (RW(16) + 723)));
if (RD(2) == RD(0)) { SET64(25, (s32)rd32(c, (RW(16) + 56))); goto L_002F3BAC; }
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2f3ba4); SET32(5, RW(0) + 60); rt_call(c, t); }
 goto L_002F44E8;
L_002F3BAC:;
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2f3bbc); SET32(5, RW(0) + 50); rt_call(c, t); }
 goto L_002F44E8;
L_002F3BC4:;
SET64(31, 0x2f3bcc);  MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_002F3BDC; }
SET64(31, 0x2f3bdc); SET64(4, RD(17) + RD(0)); MOD_F_0023C380(c);
L_002F3BDC:;
wr32(c, (RW(16) + 692), RW(17));
SET64(5, (s32)rd32(c, (RW(16) + 660)));
SET64(31, 0x2f3bec); SET64(4, RD(17) + RD(0)); MOD_F_0023C2E0(c);
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(2, rd16(c, (RW(16) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f3c08); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(16) + 672)));
L_002F3C0C:;
SET64(2, (s64)(s32)0x520000);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x2f3c1c); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
SET64(2, (s32)rd32(c, (RW(16) + 668)));
c->f[12].u = rd32(c, (RW(16) + 588));
SET64(4, (s32)rd32(c, (RW(16) + 1264)));
SET64(6, (s32)rd32(c, (RW(16) + 680)));
SET64(31, 0x2f3c34); SET32(5, RW(2) + 784); MOD_F_002DED20(c);
SET64(4, (s32)rd32(c, (RW(16) + 692)));
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2f3c48);  rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_002F44E8; }
SET64(4, (s32)rd32(c, (RW(16) + 692)));
SET64(5, (s32)rd32(c, (RW(16) + 716)));
SET64(31, 0x2f3c60); SET32(6, RW(16) + 564); MOD_F_0023C2A0(c);
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2f3c74); SET32(5, RW(0) + 80); rt_call(c, t); }
 goto L_002F44E8;
L_002F3C7C:;
SET64(2, (s64)(s32)0x520000);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x2f3c8c); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
SET64(2, (s32)rd32(c, (RW(16) + 668)));
c->f[12].u = rd32(c, (RW(16) + 588));
SET64(4, (s32)rd32(c, (RW(16) + 1264)));
SET64(6, (s32)rd32(c, (RW(16) + 680)));
SET64(31, 0x2f3ca4); SET32(5, RW(2) + 784); MOD_F_002DED20(c);
wr16(c, (RW(16) + 1352), (u16)RW(0));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(2, rd16(c, (RW(16) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f3cc4); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002F44E8;
L_002F3CCC:;
SET64(2, (s64)(s32)0x520000);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x2f3cdc); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
SET64(2, (s32)rd32(c, (RW(16) + 668)));
c->f[12].u = rd32(c, (RW(16) + 588));
SET64(4, (s32)rd32(c, (RW(16) + 1264)));
SET64(6, (s32)rd32(c, (RW(16) + 680)));
SET64(31, 0x2f3cf4); SET32(5, RW(2) + 784); MOD_F_002DED20(c);
c->f[12].u = RW(0);
SET64(31, 0x2f3d00); SET64(4, RD(16) + RD(0)); MOD_F_002F5CE0(c);
SET64(4, rd16(c, (RW(16) + 1352)));
SET32(3, RW(0) + 20);
{ int t = RD(4) != RD(3);  if (t) goto L_002F44E8; }
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2f3d24); SET32(5, RW(0) + 60); rt_call(c, t); }
 goto L_002F44E8;
L_002F3D2C:;
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(2, rd16(c, (RW(16) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f3d44); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(16) + 672)));
L_002F3D48:;
SET64(2, (s64)(s32)0x520000);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x2f3d58); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
SET64(2, (s32)rd32(c, (RW(16) + 668)));
c->f[12].u = rd32(c, (RW(16) + 588));
SET64(4, (s32)rd32(c, (RW(16) + 1264)));
SET64(6, (s32)rd32(c, (RW(16) + 680)));
SET64(31, 0x2f3d70); SET32(5, RW(2) + 784); MOD_F_002DED20(c);
SET64(31, 0x2f3d78); SET64(4, RD(16) + RD(0)); MOD_F_002F4500(c);
SET64(2, RD(2) & 0xff);
if (RD(2) != RD(0)) { SET64(25, (s32)rd32(c, (RW(16) + 56))); goto L_002F3DA8; }
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(2, rd16(c, (RW(16) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f3da0); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002F44E8;
L_002F3DA8:;
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2f3db8); SET32(5, RW(0) + 40); rt_call(c, t); }
 goto L_002F44E8;
L_002F3DC0:;
SET64(2, (s64)(s32)0x520000);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x2f3dd0); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
SET64(2, (s32)rd32(c, (RW(16) + 668)));
c->f[12].u = rd32(c, (RW(16) + 588));
SET64(4, (s32)rd32(c, (RW(16) + 1264)));
SET64(6, (s32)rd32(c, (RW(16) + 680)));
SET64(31, 0x2f3de8); SET32(5, RW(2) + 784); MOD_F_002DED20(c);
SET64(2, rd16(c, (RW(16) + 1330)));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(16));
SET64(4, (s32)rd32(c, (RW(2) + 968)));
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 364)));
{ u32 t = RW(25); SET64(31, 0x2f3e08);  rt_call(c, t); }
SET64(3, RD(2) & 0xff);
{ int t = RD(3) != RD(0);  if (t) goto L_002F44E8; }
SET64(2, rd16(c, (RW(16) + 1330)));
SET32(5, RW(0) + 1);
SET64(6, RD(0) + RD(0));
SET64(7, RD(5) + RD(0));
SET64(8, RD(0) + RD(0));
SET64(9, RD(5) + RD(0));
SET32(2, RW(2) << 2);
SET64(10, RD(0) + RD(0));
SET32(2, RW(2) + RW(16));
SET64(2, (s32)rd32(c, (RW(2) + 968)));
SET64(31, 0x2f3e44); SET32(4, RW(2) + 128); MOD_F_0015AC40(c);
SET64(2, rd16(c, (RW(16) + 1330)));
SET32(5, RW(0) + 32);
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(16));
SET64(2, (s32)rd32(c, (RW(2) + 968)));
SET64(25, (s32)rd32(c, (RW(2) + 404)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2f3e68); SET32(4, RW(2) + 128); rt_call(c, t); }
SET64(2, rd16(c, (RW(16) + 1330)));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(16));
SET64(31, 0x2f3e7c); SET64(4, (s32)rd32(c, (RW(2) + 968))); MOD_F_002E9C70(c);
SET64(31, 0x2f3e84);  MOD_F_001395A0(c);
SET64(3, (s32)rd32(c, (RW(2) + 0)));
SET64(2, rd16(c, (RW(16) + 1330)));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(16));
SET64(2, (s32)rd32(c, (RW(2) + 968)));
SET64(4, (s32)rd32(c, (RW(2) + 1152)));
{ int t = RD(4) == RD(0); SET64(5, (s32)rd32(c, (RW(3) + 48))); if (t) goto L_002F3EAC; }
SET64(31, 0x2f3eac);  MOD_F_002B78B0(c);
L_002F3EAC:;
SET64(2, rd16(c, (RW(16) + 1330)));
SET64(5, RD(0) + RD(0));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(16));
SET64(2, (s32)rd32(c, (RW(2) + 968)));
SET64(31, 0x2f3ec8); SET32(4, RW(2) + 128); MOD_F_001E56B0(c);
SET64(2, rd16(c, (RW(16) + 1330)));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(16));
SET64(2, (s32)rd32(c, (RW(2) + 968)));
SET64(4, (s32)rd32(c, (RW(2) + 1148)));
if (RD(4) == RD(0)) { SET64(2, rd16(c, (RW(16) + 1330))); goto L_002F3EF0; }
SET64(31, 0x2f3eec); SET64(5, (s32)rd32(c, (RW(16) + 668))); MOD_F_0022AC80(c);
SET64(2, rd16(c, (RW(16) + 1330)));
L_002F3EF0:;
SET64(4, RD(16) + RD(0));
SET32(2, RW(2) + 1);
wr16(c, (RW(16) + 1330), (u16)RW(2));
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2f3f0c); SET32(5, RW(0) + 61); rt_call(c, t); }
 goto L_002F44E8;
L_002F3F14:;
SET64(31, 0x2f3f1c);  MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_002F3F2C; }
SET64(31, 0x2f3f2c); SET64(4, RD(17) + RD(0)); MOD_F_0031C070(c);
L_002F3F2C:;
wr32(c, (RW(16) + 688), RW(17));
SET64(5, (s32)rd32(c, (RW(16) + 716)));
SET64(31, 0x2f3f3c); SET64(4, RD(17) + RD(0)); MOD_F_0031BE80(c);
SET64(6, rd16(c, (RW(16) + 784)));
SET64(4, (s32)rd32(c, (RW(16) + 688)));
SET64(31, 0x2f3f4c); SET64(5, rd16(c, (RW(16) + 732))); MOD_F_0031BDE0(c);
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(2, rd16(c, (RW(16) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f3f68); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(16) + 672)));
L_002F3F6C:;
SET64(2, (s64)(s32)0x520000);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x2f3f7c); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
SET64(2, (s32)rd32(c, (RW(16) + 668)));
c->f[12].u = rd32(c, (RW(16) + 588));
SET64(4, (s32)rd32(c, (RW(16) + 1264)));
SET64(6, (s32)rd32(c, (RW(16) + 680)));
SET64(31, 0x2f3f94); SET32(5, RW(2) + 784); MOD_F_002DED20(c);
SET64(31, 0x2f3f9c); SET64(4, (s32)rd32(c, (RW(16) + 688))); MOD_F_0031BB60(c);
SET64(3, RD(2) & 0xff);
{ int t = RD(3) != RD(0);  if (t) goto L_002F44E8; }
SET64(31, 0x2f3fb0); SET64(4, (s32)rd32(c, (RW(16) + 688))); MOD_F_0031B340(c);
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2f3fc4); SET32(5, RW(0) + 70); rt_call(c, t); }
 goto L_002F44E8;
L_002F3FCC:;
SET64(2, (s32)rd32(c, (RW(16) + 1536)));
wr32(c, (RW(2) + 84), RW(3));
SET64(3, (s32)rd32(c, (RW(16) + 668)));
SET64(2, (s32)rd32(c, (RW(16) + 1536)));
SET32(3, RW(3) + 784);
wr32(c, (RW(2) + 80), RW(3));
SET64(3, (s32)rd32(c, (RW(16) + 652)));
SET64(5, (s32)rd32(c, (RW(16) + 1536)));
SET32(2, RW(3) + 928);
wr32(c, (RW(5) + 396), RW(2));
wr32(c, (RW(5) + 400), RW(3));
SET64(4, (s32)rd32(c, (RW(5) + 348)));
if (RD(4) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 668))); goto L_002F4018; }
SET64(3, (s32)rd32(c, (RW(5) + 400)));
SET64(2, (s32)rd32(c, (RW(5) + 396)));
wr32(c, (RW(4) + 40), RW(2));
wr32(c, (RW(4) + 44), RW(3));
SET64(4, (s32)rd32(c, (RW(16) + 668)));
L_002F4018:;
SET64(3, (s32)rd32(c, (RW(16) + 1536)));
SET64(2, (s32)rd32(c, (RW(16) + 660)));
wr32(c, (RW(3) + 2436), RW(2));
wr32(c, (RW(3) + 2440), RW(4));
SET64(3, (s32)rd32(c, (RW(16) + 656)));
SET64(2, (s32)rd32(c, (RW(16) + 1536)));
wr32(c, (RW(2) + 60), RW(3));
SET64(5, (s32)rd32(c, (RW(16) + 692)));
SET64(31, 0x2f4040); SET64(4, (s32)rd32(c, (RW(16) + 1536))); MOD_F_001C3C40(c);
SET64(3, (s32)rd32(c, (RW(16) + 684)));
SET64(2, (s32)rd32(c, (RW(16) + 1536)));
wr32(c, (RW(2) + 208), RW(3));
SET64(3, (s32)rd32(c, (RW(16) + 688)));
SET64(2, (s32)rd32(c, (RW(16) + 1536)));
wr32(c, (RW(2) + 1604), RW(3));
SET64(3, (s32)rd32(c, (RW(16) + 680)));
SET64(2, (s32)rd32(c, (RW(16) + 1536)));
wr32(c, (RW(2) + 344), RW(3));
SET64(3, (s32)rd32(c, (RW(16) + 664)));
SET64(2, (s32)rd32(c, (RW(16) + 1536)));
wr32(c, (RW(2) + 128), RW(3));
SET64(31, 0x2f4078); SET64(4, (s32)rd32(c, (RW(16) + 1536))); MOD_F_001C3DF0(c);
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(2, rd16(c, (RW(16) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f4094); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(16) + 672)));
L_002F4098:;
SET64(2, (s64)(s32)0x520000);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x2f40a8); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
SET64(2, (s32)rd32(c, (RW(16) + 668)));
c->f[12].u = rd32(c, (RW(16) + 588));
SET64(4, (s32)rd32(c, (RW(16) + 1264)));
SET64(6, (s32)rd32(c, (RW(16) + 680)));
SET64(31, 0x2f40c0); SET32(5, RW(2) + 784); MOD_F_002DED20(c);
SET64(4, (s32)rd32(c, (RW(16) + 1536)));
SET64(6, (s32)rd32(c, (RW(16) + 968)));
SET64(31, 0x2f40d0); SET64(5, RD(0) + RD(0)); MOD_F_001C3C60(c);
SET64(4, (s32)rd32(c, (RW(16) + 1536)));
SET64(6, (s32)rd32(c, (RW(16) + 972)));
SET64(31, 0x2f40e0); SET32(5, RW(0) + 1); MOD_F_001C3C60(c);
SET64(31, 0x2f40e8); SET64(4, (s32)rd32(c, (RW(16) + 1536))); MOD_F_001C38B0(c);
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(2, rd16(c, (RW(16) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f4104); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002F44E8;
L_002F410C:;
SET64(2, (s64)(s32)0x520000);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x2f411c); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
SET64(2, (s32)rd32(c, (RW(16) + 668)));
c->f[12].u = rd32(c, (RW(16) + 588));
SET64(4, (s32)rd32(c, (RW(16) + 1264)));
SET64(6, (s32)rd32(c, (RW(16) + 680)));
SET64(31, 0x2f4134); SET32(5, RW(2) + 784); MOD_F_002DED20(c);
SET64(31, 0x2f413c); SET64(4, (s32)rd32(c, (RW(16) + 1536))); MOD_F_001C3680(c);
{ int t = RD(2) != RD(0);  if (t) goto L_002F44E8; }
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2f4158); SET32(5, RW(0) + 90); rt_call(c, t); }
 goto L_002F44E8;
L_002F4160:;
SET64(2, (s64)(s32)0x520000);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x2f4170); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
SET64(2, (s32)rd32(c, (RW(16) + 668)));
c->f[12].u = rd32(c, (RW(16) + 588));
SET64(4, (s32)rd32(c, (RW(16) + 1264)));
SET64(6, (s32)rd32(c, (RW(16) + 680)));
SET64(31, 0x2f4188); SET32(5, RW(2) + 784); MOD_F_002DED20(c);
SET64(2, rd8(c, (RW(16) + 723)));
if (RD(2) != RD(0)) { SET64(3, rd16(c, (RW(16) + 728))); goto L_002F41D4; }
SET64(31, 0x2f419c); SET64(4, (s32)rd32(c, (RW(16) + 696))); MOD_F_001CB620(c);
{ int t = RD(2) == RD(0);  if (t) goto L_002F44E8; }
SET64(2, (s32)rd32(c, (RW(16) + 696)));
SET32(3, RW(0) + 512);
SET64(4, RD(16) + RD(0));
wr16(c, (RW(2) + 0), (u16)RW(3));
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(2, rd16(c, (RW(16) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f41cc); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002F44E8;
L_002F41D4:;
SET32(2, RW(0) + 3);
if (RD(3) != RD(2)) { SET64(25, (s32)rd32(c, (RW(16) + 56))); goto L_002F4214; }
SET64(31, 0x2f41e8); SET64(4, (s32)rd32(c, (RW(16) + 1928))); MOD_F_0035AF60(c);
{ int t = RD(2) == RD(0);  if (t) goto L_002F44E8; }
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(2, rd16(c, (RW(16) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f420c); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002F44E8;
L_002F4214:;
SET64(4, RD(16) + RD(0));
SET64(2, rd16(c, (RW(16) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f422c); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002F44E8;
L_002F4234:;
SET64(2, (s64)(s32)0x520000);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x2f4244); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
SET64(2, (s32)rd32(c, (RW(16) + 668)));
c->f[12].u = rd32(c, (RW(16) + 588));
SET64(4, (s32)rd32(c, (RW(16) + 1264)));
SET64(6, (s32)rd32(c, (RW(16) + 680)));
SET64(31, 0x2f425c); SET32(5, RW(2) + 784); MOD_F_002DED20(c);
SET64(3, rd8(c, (RW(16) + 723)));
{ int t = RD(3) != RD(0); SET64(6, RD(0) + RD(0)); if (t) goto L_002F42A0; }
SET64(4, (s32)rd32(c, (RW(16) + 696)));
SET32(3, RW(0) + 4);
SET64(5, (s32)rd32(c, (RW(4) + 48)));
{ int t = RD(5) != RD(3);  if (t) goto L_002F42A4; }
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 696), RW(0)); goto L_002F4298; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2f4294); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 696), RW(0));
L_002F4298:;
SET64(6, RD(0) + (s64)1); goto L_002F42A4;
L_002F42A0:;
SET64(6, RD(0) + (s64)1);
L_002F42A4:;
{ int t = RD(6) == RD(0);  if (t) goto L_002F44E8; }
SET64(31, 0x2f42b4);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
if (RD(5) == RD(0)) { SET64(3, (s32)rd32(c, (RW(16) + 672))); goto L_002F42C8; }
SET32(5, RW(5) + 672);
SET64(3, (s32)rd32(c, (RW(16) + 672)));
L_002F42C8:;
SET64(2, (s64)(s32)0x3dcc0000);
SET64(2, RD(2) | 0xcccd);
c->f[12].u = RW(2);
SET64(31, 0x2f42dc); SET64(4, (s32)rd32(c, (RW(3) + 0))); MOD_F_00173020(c);
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(2, rd16(c, (RW(16) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f42f8); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002F44E8;
L_002F4300:;
SET64(2, (s64)(s32)0x520000);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x2f4310); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
SET64(2, (s32)rd32(c, (RW(16) + 668)));
c->f[12].u = rd32(c, (RW(16) + 588));
SET64(4, (s32)rd32(c, (RW(16) + 1264)));
SET64(6, (s32)rd32(c, (RW(16) + 680)));
SET64(31, 0x2f4328); SET32(5, RW(2) + 784); MOD_F_002DED20(c);
SET64(3, (s32)rd32(c, (RW(16) + 672)));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
c->f[1].u = rd32(c, (RW(3) + 48));
c->f[0].u = rd32(c, (RW(3) + 16));
c->fcc = F(1) == F(0);
if (!c->fcc) { SET64(3, RD(0) + RD(0)); goto L_002F438C; }
c->f[1].u = rd32(c, (RW(3) + 52));
c->f[0].u = rd32(c, (RW(3) + 20));
c->fcc = F(1) == F(0);
{ int t = !c->fcc;  if (t) goto L_002F4388; }
c->f[1].u = rd32(c, (RW(3) + 56));
c->f[0].u = rd32(c, (RW(3) + 24));
c->fcc = F(1) == F(0);
{ int t = !c->fcc;  if (t) goto L_002F4388; }
c->f[1].u = rd32(c, (RW(3) + 60));
c->f[0].u = rd32(c, (RW(3) + 28));
c->fcc = F(1) == F(0);
{ int t = !c->fcc;  if (t) goto L_002F4388; }
SET64(3, RD(0) + (s64)1); goto L_002F438C;
L_002F4388:;
SET64(3, RD(0) + RD(0));
L_002F438C:;
SET64(3, RD(0) < RD(3));
SET64(3, RD(3) ^ 0x1);
SET64(3, RD(3) & 0xff);
{ int t = RD(3) != RD(0);  if (t) goto L_002F44E8; }
SET64(4, (s32)rd32(c, (RW(16) + 680)));
SET64(6, (s32)rd32(c, (RW(16) + 660)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 176)));
{ u32 t = RW(25); SET64(31, 0x2f43b8); SET64(5, (s32)rd32(c, (RW(16) + 656))); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(2, rd16(c, (RW(16) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f43d4); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002F44E8;
L_002F43DC:;
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 164)));
{ u32 t = RW(25); SET64(31, 0x2f43ec);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002F44E8; }
SET64(5, (s32)rd32(c, (RW(16) + 968)));
SET64(6, (s32)rd32(c, (RW(16) + 972)));
SET64(31, 0x2f4404); SET32(4, RW(16) + 992); MOD_F_00300600(c);
SET64(31, 0x2f440c); SET64(4, (s32)rd32(c, (RW(16) + 680))); MOD_F_002B9ED0(c);
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 680))); goto L_002F4450; }
SET32(4, RW(16) + 864);
SET64(31, 0x2f4420); SET64(5, RD(0) + RD(0)); MOD_F_002EBB80(c);
SET64(5, (s32)rd32(c, (RW(16) + 680)));
SET32(4, RW(2) + 128);
SET64(31, 0x2f4430); SET64(6, RD(0) + RD(0)); MOD_F_002BA730(c);
SET32(4, RW(16) + 916);
SET64(31, 0x2f443c); SET64(5, RD(0) + RD(0)); MOD_F_002EBB80(c);
SET64(5, (s32)rd32(c, (RW(16) + 680)));
SET32(4, RW(2) + 128);
SET64(31, 0x2f444c); SET32(6, RW(0) + 1); MOD_F_002BA730(c);
SET64(4, (s32)rd32(c, (RW(16) + 680)));
L_002F4450:;
SET64(6, (s32)rd32(c, (RW(16) + 660)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x2f4464); SET64(5, (s32)rd32(c, (RW(16) + 656))); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(2, rd16(c, (RW(16) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f4480); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
 goto L_002F44E8;
L_002F4488:;
SET64(2, rd8(c, (RW(16) + 723)));
if (RD(2) != RD(0)) { SET64(25, (s32)rd32(c, (RW(16) + 56))); goto L_002F44D8; }
SET64(31, 0x2f449c);  MOD_F_001395A0(c);
SET64(31, 0x2f44a4);  MOD_F_001395A0(c);
SET64(17, (s32)rd32(c, (RW(2) + 24)));
SET64(2, (s32)rd32(c, (RW(16) + 856)));
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(16) + 680))); goto L_002F44BC; }
SET64(4, RD(17) + RD(0)); goto L_002F44C8;
L_002F44BC:;
SET64(31, 0x2f44c4); SET64(4, rd16(c, (RW(2) + 464))); MOD_F_00308E20(c);
SET64(4, RD(17) + RD(0));
L_002F44C8:;
c->f[12].u = RW(0);
SET64(31, 0x2f44d4); SET64(5, RD(2) + RD(0)); MOD_F_001B6BD0(c);
SET64(25, (s32)rd32(c, (RW(16) + 56)));
L_002F44D8:;
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2f44e8); SET32(5, RW(0) + 3); rt_call(c, t); }
L_002F44E8:;
SET64(31, rd64(c, (RW(29) + 32)));
L_002F44EC:;
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002F4500(c); return;
}

void MOD_F_002F4500(Ctx *c) { /* func_002F4500 */
ENTER(0x2f4500);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(3, RW(0) + 255);
L_002F4520:;
SET64(4, rd16(c, (RW(19) + 1330)));
SET64(2, RSD(4) < (s64)2);
if (RD(2) != RD(0)) { SET32(2, RW(4) << 1); goto L_002F4538; }
SET32(2, RW(0) + 1); goto L_002F465C;
L_002F4538:;
SET32(2, RW(2) + RW(4));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(4));
SET32(2, RW(2) << 2);
SET32(2, RW(19) + RW(2));
SET64(18, rd16(c, (RW(2) + 732)));
{ int t = RD(18) == RD(3); SET32(16, RW(2) + 732); if (t) goto L_002F464C; }
SET64(31, 0x2f4560); SET64(4, RD(0) | 0x8ac0); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_002F4574; }
SET64(4, RD(17) + RD(0));
SET64(31, 0x2f4574); SET32(5, RW(0) + 1); MOD_F_002EA5E0(c);
L_002F4574:;
SET64(3, rd16(c, (RW(19) + 1330)));
SET32(2, RW(0) + 1);
SET32(3, RW(3) << 2);
SET32(3, RW(3) + RW(19));
wr32(c, (RW(3) + 968), RW(17));
SET64(4, rd16(c, (RW(19) + 1330)));
SET64(3, (s32)rd32(c, (RW(19) + 716)));
SET32(4, RW(4) << 2);
SET32(4, RW(4) + RW(19));
SET64(17, (s32)rd32(c, (RW(4) + 968)));
wr32(c, (RW(17) + 1876), RW(3));
SET32(4, RW(17) + 128);
SET64(31, 0x2f45ac); wr8(c, (RW(17) + 1874), (u8)RW(2)); MOD_F_002BAA30(c);
SET64(2, rd16(c, (RW(16) + 8)));
if (RD(2) != RD(0)) { SET32(2, RW(0) + 1); goto L_002F45BC; }
SET64(2, RD(0) + RD(0));
L_002F45BC:;
wr32(c, (RW(17) + 1052), RW(2));
SET64(5, RD(18) + RD(0));
SET64(31, 0x2f45cc); SET64(4, RD(17) + RD(0)); MOD_F_002EA340(c);
SET64(3, rd16(c, (RW(16) + 4)));
SET64(5, RD(17) + RD(0));
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(19) + RW(2));
SET64(31, 0x2f45f4); SET32(4, RW(2) + 864); MOD_F_002EBBC0(c);
SET64(31, 0x2f45fc); SET64(4, rd16(c, (RW(16) + 2))); MOD_F_002FE450(c);
SET64(3, rd16(c, (RW(19) + 1330)));
SET32(3, RW(3) << 2);
SET32(3, RW(3) + RW(19));
wr32(c, (RW(3) + 976), RW(2));
SET64(2, rd16(c, (RW(19) + 1330)));
c->f[12].u = rd32(c, (RW(16) + 48));
SET64(6, rd16(c, (RW(16) + 6)));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(19));
SET64(4, (s32)rd32(c, (RW(2) + 976)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 160)));
{ u32 t = RW(25); SET64(31, 0x2f4634); SET64(5, RD(17) + RD(0)); rt_call(c, t); }
SET64(1, RD(0) | 0x87b0);
SET32(5, RW(16) + 16);
SET64(31, 0x2f4644); SET32(4, RW(17) + RW(1)); MOD_F_0031D660(c);
 goto L_002F4658;
L_002F464C:;
SET32(2, RW(4) + 1);
wr16(c, (RW(19) + 1330), (u16)RW(2)); { POLL(); goto L_002F4520; }
L_002F4658:;
SET64(2, RD(0) + RD(0));
L_002F465C:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_002F4680(c); return;
}

void MOD_F_002F4680(Ctx *c) { /* func_002F4680 */
ENTER(0x2f4680);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x2f469c); SET32(4, RW(0) + 2448); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_002F46AC; }
SET64(31, 0x2f46ac); SET64(4, RD(17) + RD(0)); MOD_F_00322BF0(c);
L_002F46AC:;
SET64(4, RD(17) + RD(0));
SET64(31, 0x2f46b8); wr32(c, (RW(16) + 1536), RW(17)); MOD_F_00322BC0(c);
SET64(2, rd8(c, (RW(16) + 848)));
{ int t = RD(2) == RD(0);  if (t) goto L_002F46D0; }
SET64(2, (s32)rd32(c, (RW(16) + 1536)));
SET32(3, RW(0) + 1);
wr8(c, (RW(2) + 420), (u8)RW(3));
L_002F46D0:;
SET64(2, (s64)(s32)0x4b0000);
SET64(3, (s64)(s32)0x42c80000);
c->f[1].u = rd32(c, (RW(2) + 27600));
SET64(4, (s32)rd32(c, (RW(16) + 1536)));
c->f[0].u = RW(3);
SET64(31, 0x2f46ec); c->f[12].f = fpu(F(1) - F(0)); MOD_F_001C1160(c);
SET32(4, RW(16) + 1716);
SET64(31, 0x2f46f8); wr32(c, (RW(16) + 1712), RW(0)); MOD_F_002F1290(c);
wr8(c, (RW(16) + 1832), (u8)RW(0));
SET32(4, RW(16) + 1840);
SET64(31, 0x2f4708); wr8(c, (RW(16) + 1833), (u8)RW(0)); MOD_F_00147A00(c);
SET64(31, 0x2f4710); SET32(4, RW(16) + 1856); MOD_F_00147A00(c);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002F4730(c); return;
}

void MOD_F_002F4730(Ctx *c) { /* func_002F4730 */
ENTER(0x2f4730);
SET32(29, RW(29) + -144);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x2f4750); wr32(c, (RW(29) + 0), c->f[20].u); MOD_F_00138DF0(c);
SET64(4, RD(2) + RD(0));
SET32(5, RW(0) + 1);
SET64(31, 0x2f4760); SET32(6, RW(0) + -1); MOD_F_0013DDB0(c);
SET64(31, 0x2f4768); SET32(4, RW(0) + 1); MOD_F_00138B20(c);
SET64(2, (s32)rd32(c, (RW(16) + 668)));
if (RD(2) != RD(0)) { wr32(c, (RW(29) + 140), RW(0)); goto L_002F4784; }
SET64(5, rd16(c, (RW(16) + 844)));
SET64(31, 0x2f4780); SET64(4, RD(16) + RD(0)); MOD_F_002F9010(c);
wr32(c, (RW(29) + 140), RW(0));
L_002F4784:;
SET64(31, 0x2f478c);  MOD_F_001395A0(c);
SET64(31, 0x2f4794);  MOD_F_001395A0(c);
SET64(17, (s32)rd32(c, (RW(2) + 20)));
SET64(2, (s32)rd32(c, (RW(28) + -32220)));
{ int t = RSD(2) <= 0; SET64(18, RD(0) + RD(0)); if (t) goto L_002F47D0; }
SET64(2, (s32)rd32(c, (RW(17) + 4)));
L_002F47A8:;
SET32(3, RW(18) << 2);
SET32(2, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x2f47bc); SET32(5, RW(29) + 140); MOD_F_001B80B0(c);
SET64(2, (s32)rd32(c, (RW(28) + -32220)));
SET32(18, RW(18) + 1);
SET64(2, RSD(18) < RSD(2));
if (RD(2) != RD(0)) { SET64(2, (s32)rd32(c, (RW(17) + 4))); { POLL(); goto L_002F47A8; } }
L_002F47D0:;
wr32(c, (RW(16) + 580), RW(0));
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x520000);
wr32(c, (RW(16) + 584), RW(2));
SET32(4, RW(4) + 12664);
wr32(c, (RW(16) + 588), RW(0));
wr32(c, (RW(16) + 592), RW(0));
wr32(c, (RW(16) + 604), RW(0));
wr32(c, (RW(16) + 600), RW(0));
wr8(c, (RW(16) + 596), (u8)RW(0));
wr32(c, (RW(16) + 624), RW(0));
wr32(c, (RW(16) + 628), RW(2));
wr32(c, (RW(16) + 632), RW(0));
wr32(c, (RW(16) + 636), RW(0));
wr32(c, (RW(16) + 648), RW(0));
wr32(c, (RW(16) + 644), RW(0));
wr8(c, (RW(16) + 640), (u8)RW(0));
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2f4824); SET32(5, RW(16) + 564); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 576)));
SET32(4, RW(16) + 564);
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2f4838); SET32(5, RW(16) + 608); rt_call(c, t); }
SET64(31, 0x2f4840); SET32(4, RW(0) + 1168); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_002F4924; }
SET32(4, RW(18) + 16);
SET32(2, RW(18) + 420);
wr32(c, (RW(18) + 0), RW(4));
SET32(3, RW(18) + 448);
wr32(c, (RW(18) + 704), RW(2));
SET32(17, RW(0) + 1);
SET32(2, RW(18) + 736);
wr32(c, (RW(18) + 4), RW(3));
SET64(31, 0x2f4870); wr32(c, (RW(18) + 8), RW(2)); MOD_F_0019AEF0(c);
SET64(31, 0x2f4878); SET32(4, RW(18) + 420); MOD_F_00141B80(c);
SET32(4, RW(18) + 448);
SET64(31, 0x2f4884); SET64(5, RD(0) + RD(0)); MOD_F_00153740(c);
SET32(4, RW(18) + 736);
SET64(31, 0x2f4890); SET64(5, RD(17) + RD(0)); MOD_F_002A2240(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(6, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -24144);
SET64(9, (s64)(s32)0x4d0000);
wr32(c, (RW(18) + 12), RW(2));
SET64(8, (s64)(s32)0x4d0000);
SET64(2, (s32)rd32(c, (RW(18) + 0)));
SET32(6, RW(6) + -24096);
SET64(7, (s64)(s32)0x4d0000);
SET32(9, RW(9) + -24044);
SET32(8, RW(8) + -24080);
SET32(7, RW(7) + -23972);
wr32(c, (RW(2) + 388), RW(6));
SET32(5, RW(18) + 16);
SET64(6, (s32)rd32(c, (RW(18) + 4)));
SET32(4, RW(18) + 420);
SET32(3, RW(18) + 448);
SET32(2, RW(18) + 736);
wr32(c, (RW(6) + 276), RW(9));
SET64(6, (s32)rd32(c, (RW(18) + 4)));
SET64(6, (s32)rd32(c, (RW(6) + 256)));
wr32(c, (RW(6) + 16), RW(8));
SET64(6, (s32)rd32(c, (RW(18) + 8)));
wr32(c, (RW(6) + 144), RW(7));
SET64(6, (s32)rd32(c, (RW(18) + 0)));
SET32(5, RW(5) - RW(6));
wr32(c, (RW(6) + 400), RW(5));
SET64(5, (s32)rd32(c, (RW(18) + 4)));
SET64(5, (s32)rd32(c, (RW(5) + 256)));
SET32(4, RW(4) - RW(5));
wr32(c, (RW(5) + 20), RW(4));
SET64(4, (s32)rd32(c, (RW(18) + 4)));
SET32(3, RW(3) - RW(4));
wr32(c, (RW(4) + 280), RW(3));
SET64(3, (s32)rd32(c, (RW(18) + 8)));
SET32(2, RW(2) - RW(3));
wr32(c, (RW(3) + 416), RW(2));
L_002F4924:;
SET64(4, RD(18) + RD(0));
SET64(31, 0x2f4930); wr32(c, (RW(16) + 672), RW(18)); MOD_F_00172AF0(c);
SET64(2, (s64)(s32)0x4b0000);
SET64(17, (s32)rd32(c, (RW(16) + 672)));
c->f[20].u = rd32(c, (RW(2) + 27600));
SET64(2, (s64)(s32)0x4b0000);
c->f[12].u = rd32(c, (RW(2) + 27600));
SET64(2, (s32)rd32(c, (RW(17) + 0)));
SET64(31, 0x2f4950); SET32(4, RW(2) + 64); MOD_F_0014E600(c);
SET64(2, (s32)rd32(c, (RW(17) + 0)));
SET64(25, (s32)rd32(c, (RW(2) + 72)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2f4964); SET32(4, RW(2) + 64); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(16) + 672)));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 124), RW(0));
SET32(4, RW(0) + 832);
wr32(c, (RW(29) + 112), RW(2));
wr32(c, (RW(29) + 116), RW(2));
wr32(c, (RW(29) + 120), RW(2));
rd128(c, (RW(29) + 112) & ~15u, &c->r[5]);
SET64(3, (s32)rd32(c, (RW(3) + 0)));
wr32(c, (RW(29) + 96), RW(2));
wr32(c, (RW(29) + 100), RW(2));
wr128(c, (RW(3) + 48) & ~15u, &c->r[5]);
SET64(3, (s32)rd32(c, (RW(16) + 672)));
wr32(c, (RW(29) + 104), RW(2));
wr32(c, (RW(29) + 108), RW(0));
SET64(5, (s32)rd32(c, (RW(3) + 0)));
rd128(c, (RW(29) + 96) & ~15u, &c->r[2]);
rd128(c, (RW(5) + 48) & ~15u, &c->r[3]);
wr128(c, (RW(5) + 32) & ~15u, &c->r[3]);
wr32(c, (RW(5) + 0), RW(0));
SET64(31, 0x2f49bc); wr128(c, (RW(5) + 16) & ~15u, &c->r[2]); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_002F4A8C; }
SET32(4, RW(18) + 84);
SET32(3, RW(18) + 112);
wr32(c, (RW(18) + 368), RW(4));
SET32(2, RW(18) + 400);
wr32(c, (RW(18) + 0), RW(3));
SET32(17, RW(0) + 1);
SET64(31, 0x2f49e4); wr32(c, (RW(18) + 4), RW(2)); MOD_F_00141B80(c);
SET32(4, RW(18) + 112);
SET64(31, 0x2f49f0); SET64(5, RD(0) + RD(0)); MOD_F_00153740(c);
SET32(4, RW(18) + 400);
SET64(31, 0x2f49fc); SET64(5, RD(17) + RD(0)); MOD_F_002A2240(c);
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
SET64(31, 0x2f4a7c); wr32(c, (RW(18) + 8), RW(0)); MOD_F_002B10C0(c);
wr16(c, (RW(18) + 72), (u16)RW(0));
wr16(c, (RW(18) + 74), (u16)RW(0));
wr8(c, (RW(18) + 76), (u8)RW(0));
wr8(c, (RW(18) + 77), (u8)RW(0));
L_002F4A8C:;
SET64(4, RD(18) + RD(0));
SET64(31, 0x2f4a98); wr32(c, (RW(16) + 676), RW(18)); MOD_F_0015DEB0(c);
SET64(17, (s32)rd32(c, (RW(16) + 676)));
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(2);
SET64(4, (s32)rd32(c, (RW(17) + 8)));
SET64(31, 0x2f4ab0); c->f[12].f = fpu(F(20) - F(0)); MOD_F_0014E600(c);
SET64(4, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2f4ac4);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 676)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2f4ae0); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(31, 0x2f4ae8); SET32(4, RW(0) + 144); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_002F4B60; }
SET64(31, 0x2f4af8); SET64(4, RD(17) + RD(0)); MOD_F_001EECB0(c);
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -13680);
SET32(3, RW(3) + -13660);
wr32(c, (RW(17) + 68), RW(2));
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 128), RW(3));
SET32(2, RW(2) + -13652);
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 92), RW(2));
SET32(3, RW(3) + -13640);
wr32(c, (RW(17) + 108), RW(3));
SET64(2, (s64)(s32)0x3f800000);
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 140), RW(2));
SET32(3, RW(3) + -13808);
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 68), RW(3));
SET32(2, RW(2) + -13788);
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 128), RW(2));
SET32(3, RW(3) + -13780);
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -13768);
wr32(c, (RW(17) + 92), RW(3));
wr32(c, (RW(17) + 108), RW(2));
L_002F4B60:;
wr32(c, (RW(16) + 684), RW(17));
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(17) + 68)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2f4b78); SET32(5, RW(0) + 5); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 684)));
SET32(5, RW(0) + 5658);
SET64(31, 0x2f4b88); SET32(6, RW(0) + -1); MOD_F_001B60A0(c);
SET64(2, (s64)(s32)0x4b0000);
SET64(3, (s32)rd32(c, (RW(16) + 684)));
c->f[0].u = rd32(c, (RW(2) + 28896));
SET32(4, RW(16) + 708);
SET64(31, 0x2f4ba0); wr32(c, (RW(3) + 140), c->f[0].u); MOD_F_0035B820(c);
SET64(2, (s32)rd32(c, (RW(16) + 716)));
if (RD(2) != RD(0)) { SET64(17, (s32)rd32(c, (RW(16) + 716))); goto L_002F4BE4; }
SET64(31, 0x2f4bb4); SET32(4, RW(0) + 32); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_002F4BC4; }
SET64(31, 0x2f4bc4); SET64(4, RD(17) + RD(0)); MOD_F_0014FCC0(c);
L_002F4BC4:;
SET32(5, RW(0) + 512);
SET64(4, RD(17) + RD(0));
SET64(7, RD(0) + RD(0));
SET64(6, RD(5) + RD(0));
SET32(8, RW(0) + 1);
SET64(31, 0x2f4be0); wr32(c, (RW(16) + 716), RW(17)); MOD_F_0014FB40(c);
SET64(17, (s32)rd32(c, (RW(16) + 716)));
L_002F4BE4:;
SET64(31, 0x2f4bec);  MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x2f4bf8); SET64(5, RD(17) + RD(0)); MOD_F_0022A9A0(c);
SET64(17, RD(0) + RD(0));
SET64(3, RD(17) & 0xffff);
L_002F4C00:;
SET64(5, RD(17) + RD(0));
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(16) + RW(2));
SET32(18, RW(2) + 864);
SET64(31, 0x2f4c28); SET64(4, RD(18) + RD(0)); MOD_F_002EBE00(c);
SET64(25, (s32)rd32(c, (RW(16) + 576)));
SET64(5, RD(18) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2f4c3c); SET32(4, RW(16) + 564); rt_call(c, t); }
SET32(2, RW(17) + 1);
SET64(17, RD(2) & 0xffff);
SET64(2, RSD(17) < (s64)2);
if (RD(2) != RD(0)) { SET64(3, RD(17) & 0xffff); { POLL(); goto L_002F4C00; } }
wr32(c, (RW(16) + 968), RW(0));
SET32(4, RW(16) + 992);
wr32(c, (RW(16) + 972), RW(0));
wr32(c, (RW(16) + 976), RW(0));
SET64(31, 0x2f4c68); wr32(c, (RW(16) + 980), RW(0)); MOD_F_00300650(c);
SET64(4, (s64)(s32)0x520000);
SET32(4, RW(4) + 12664);
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2f4c80); SET32(5, RW(16) + 992); rt_call(c, t); }
SET64(31, 0x2f4c88); SET32(4, RW(0) + 24); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_002F4C98; }
SET64(31, 0x2f4c98); SET64(4, RD(17) + RD(0)); MOD_F_002DF310(c);
L_002F4C98:;
wr32(c, (RW(16) + 1264), RW(17));
SET64(5, rd16(c, (RW(16) + 844)));
SET64(31, 0x2f4ca8); SET64(4, RD(17) + RD(0)); MOD_F_002DF1C0(c);
SET32(2, RW(0) + -1);
SET64(3, (s64)(s32)0x3f800000);
wr16(c, (RW(16) + 1268), (u16)RW(2));
SET64(2, (s64)(s32)0x3dcc0000);
wr32(c, (RW(16) + 1332), RW(3));
SET64(2, RD(2) | 0xcccd);
wr32(c, (RW(16) + 1336), RW(3));
wr32(c, (RW(16) + 1340), RW(2));
wr32(c, (RW(16) + 1348), RW(3));
wr32(c, (RW(16) + 1344), RW(3));
SET64(4, (s32)rd32(c, (RW(16) + 680)));
if (RD(4) == RD(0)) { SET32(4, RW(0) + 108); goto L_002F4D08; }
c->f[1].u = rd32(c, (RW(16) + 1348));
c->f[0].u = rd32(c, (RW(16) + 1332));
wr32(c, (RW(29) + 92), c->f[1].u);
wr32(c, (RW(29) + 80), c->f[0].u);
wr32(c, (RW(29) + 84), c->f[0].u);
wr32(c, (RW(29) + 88), c->f[0].u);
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x2f4d04); SET32(5, RW(29) + 80); rt_call(c, t); }
SET32(4, RW(0) + 108);
L_002F4D08:;
SET64(31, 0x2f4d10); wr16(c, (RW(16) + 1352), (u16)RW(0)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_002F4D20; }
SET64(31, 0x2f4d20); SET64(4, RD(17) + RD(0)); MOD_F_0035B3C0(c);
L_002F4D20:;
SET64(5, RD(17) + RD(0));
SET64(4, RD(16) + RD(0));
SET64(31, 0x2f4d30); wr32(c, (RW(16) + 1928), RW(17)); MOD_F_0013A480(c);
wr32(c, (RW(16) + 1872), RW(0));
SET64(4, RD(16) + RD(0));
wr32(c, (RW(16) + 1876), RW(0));
SET64(31, 0x2f4d44); wr32(c, (RW(16) + 1880), RW(0)); MOD_F_002F4680(c);
SET64(31, rd64(c, (RW(29) + 64)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
}

void MOD_F_002F4D60(Ctx *c) { /* func_002F4D60 */
ENTER(0x2f4d60);
SET64(2, rd16(c, (RW(4) + 846)));
SET64(2, RD(2) ^ RD(0));
SET64(2, RD(2) < (u64)(s64)1);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002F4D98; }
c->f[1].u = rd32(c, (RW(4) + 1884));
c->f[0].u = RW(0);
c->fcc = F(1) <= F(0);
{ int t = !c->fcc;  if (t) goto L_002F4D94; }
SET32(2, RW(0) + 1); goto L_002F4D98;
L_002F4D94:;
SET64(2, RD(0) + RD(0));
L_002F4D98:;
 return;
}

void MOD_F_002F4DA0(Ctx *c) { /* func_002F4DA0 */
ENTER(0x2f4da0);
wr32(c, (RW(4) + 1872), RW(0));
wr32(c, (RW(4) + 1876), RW(0));
wr32(c, (RW(4) + 1880), RW(0));
wr32(c, (RW(4) + 1880), RW(5)); return;
MOD_F_002F4DC0(c); return;
}

void MOD_F_002F4DC0(Ctx *c) { /* func_002F4DC0 */
ENTER(0x2f4dc0);
wr32(c, (RW(4) + 1872), RW(0));
wr32(c, (RW(4) + 1876), RW(0));
wr32(c, (RW(4) + 1880), RW(0));
wr32(c, (RW(4) + 1872), RW(5));
wr32(c, (RW(4) + 1876), RW(6)); return;
MOD_F_002F4DE0(c); return;
}

void MOD_F_002F4DE0(Ctx *c) { /* func_002F4DE0 */
ENTER(0x2f4de0);
SET32(29, RW(29) + -80);
SET64(2, (s64)(s32)0x4b0000);
c->f[3].u = rd32(c, (RW(2) + 29224));
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(2, (s64)(s32)0x4b0000);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
c->f[1].u = rd32(c, (RW(2) + 29224));
SET64(17, RD(4) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(0) + RD(0));
c->f[5].u = rd32(c, (RW(4) + 588));
SET64(2, (s64)(s32)0x4b0000);
c->f[0].u = rd32(c, (RW(2) + 29232));
c->f[2].u = rd32(c, (RW(4) + 1312));
c->f[4].f = fpu(F(0) * F(1));
c->f[0].f = fpu(F(2) + F(5));
c->fcc = F(0) <= F(4);
{ int t = c->fcc; wr32(c, (RW(4) + 1312), c->f[0].u); if (t) goto L_002F4E3C; }
SET64(16, RD(0) + (s64)1); goto L_002F5000;
L_002F4E3C:;
SET64(2, (s64)(s32)0x4b0000);
c->f[0].u = rd32(c, (RW(2) + 29264));
c->f[2].u = rd32(c, (RW(17) + 588));
c->f[1].u = rd32(c, (RW(17) + 1316));
c->f[0].f = fpu(F(0) * F(3));
c->f[1].f = fpu(F(1) + F(2));
c->fcc = F(1) <= F(0);
{ int t = c->fcc; wr32(c, (RW(17) + 1316), c->f[1].u); if (t) goto L_002F4F10; }
c->f[0].f = fpu(F(1) - F(0));
SET64(2, (s64)(s32)0x3f000000);
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(17) + 1316), c->f[0].u);
c->f[3].u = rd32(c, (RW(17) + 1312));
c->f[1].u = RW(2);
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu_div(F(3), F(4));
c->f[2].u = RW(3);
SET64(3, (s32)rd32(c, (RW(17) + 1872)));
c->f[0].f = fpu(F(2) - F(0));
{ int t = RD(3) == RD(0); c->f[20].f = fpu(c->facc + F(1) * F(0)); if (t) goto L_002F4EE0; }
SET64(5, (s32)rd32(c, (RW(17) + 1876)));
if (RD(5) == RD(0)) { SET64(5, (s32)rd32(c, (RW(17) + 1880))); goto L_002F4EE4; }
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(3) + RW(2));
SET64(4, (s32)rd32(c, (RW(2) + -30864)));
{ int t = RD(4) == RD(0);  if (t) goto L_002F4EE0; }
SET64(2, (s64)(s32)0x42fe0000);
c->f[0].u = RW(2);
c->f[0].f = fpu(F(0) * F(20));
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(6, (s32)c->f[0].u);
SET64(31, 0x2f4ee0); SET32(7, RW(0) + 64); MOD_F_001B5DC0(c);
L_002F4EE0:;
SET64(5, (s32)rd32(c, (RW(17) + 1880)));
L_002F4EE4:;
{ int t = RD(5) == RD(0);  if (t) goto L_002F4F10; }
SET64(2, (s64)(s32)0x42fe0000);
SET64(4, (s32)rd32(c, (RW(17) + 684)));
c->f[0].u = RW(2);
c->f[0].f = fpu(F(0) * F(20));
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(6, (s32)c->f[0].u);
SET64(31, 0x2f4f10); SET32(7, RW(0) + 64); MOD_F_001B5DC0(c);
L_002F4F10:;
SET64(2, (s64)(s32)0x4b0000);
SET64(3, (s64)(s32)0x4b0000);
c->f[3].u = rd32(c, (RW(2) + 29224));
c->f[1].u = rd32(c, (RW(3) + 29240));
c->f[4].u = rd32(c, (RW(17) + 1312));
SET64(2, (s64)(s32)0x4b0000);
c->f[0].u = rd32(c, (RW(2) + 29248));
c->f[2].f = fpu(F(1) * F(3));
c->fcc = F(4) < F(2);
{ int t = c->fcc; c->f[0].f = fpu(F(0) * F(3)); if (t) goto L_002F4FAC; }
c->fcc = F(4) < F(0);
{ int t = !c->fcc;  if (t) goto L_002F4FAC; }
c->f[1].f = fpu(F(4) - F(2));
SET64(18, (s32)rd32(c, (RW(17) + 676)));
SET64(2, (s64)(s32)0x4b0000);
SET64(3, (s32)rd32(c, (RW(18) + 8)));
c->f[0].f = fpu(F(0) - F(2));
SET32(4, RW(3) + 192);
c->f[1].f = fpu_div(F(1), F(0));
c->f[0].u = rd32(c, (RW(2) + 29256));
SET64(31, 0x2f4f74); c->f[12].f = fpu(F(0) * F(1)); MOD_F_00162AD0(c);
SET64(4, (s32)rd32(c, (RW(18) + 8)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2f4f88);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 676)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2f4fa4); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(2, RD(16) + RD(0)); goto L_002F5004;
L_002F4FAC:;
c->fcc = F(4) < F(0);
{ int t = c->fcc;  if (t) goto L_002F5000; }
SET64(2, (s64)(s32)0x4b0000);
SET64(18, (s32)rd32(c, (RW(17) + 676)));
c->f[12].u = rd32(c, (RW(2) + 29256));
SET64(2, (s32)rd32(c, (RW(18) + 8)));
SET64(31, 0x2f4fd0); SET32(4, RW(2) + 192); MOD_F_00162AD0(c);
SET64(4, (s32)rd32(c, (RW(18) + 8)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2f4fe4);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 676)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2f5000); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
L_002F5000:;
SET64(2, RD(16) + RD(0));
L_002F5004:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
}

void MOD_F_002F5020(Ctx *c) { /* func_002F5020 */
ENTER(0x2f5020);
SET32(29, RW(29) + -64);
SET64(2, (s64)(s32)0x3f800000);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 672)));
SET64(16, RD(4) + RD(0));
wr32(c, (RW(29) + 48), RW(2));
wr32(c, (RW(29) + 52), RW(2));
wr32(c, (RW(29) + 56), RW(2));
wr32(c, (RW(29) + 60), RW(2));
rd128(c, (RW(29) + 48) & ~15u, &c->r[5]);
SET64(3, (s32)rd32(c, (RW(3) + 0)));
wr32(c, (RW(29) + 44), RW(0));
wr32(c, (RW(29) + 32), RW(2));
wr128(c, (RW(3) + 48) & ~15u, &c->r[5]);
SET64(3, (s32)rd32(c, (RW(4) + 672)));
wr32(c, (RW(29) + 36), RW(2));
wr32(c, (RW(29) + 40), RW(2));
SET64(5, (s32)rd32(c, (RW(3) + 0)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[2]);
rd128(c, (RW(5) + 48) & ~15u, &c->r[3]);
wr128(c, (RW(5) + 32) & ~15u, &c->r[3]);
wr32(c, (RW(5) + 0), RW(0));
wr128(c, (RW(5) + 16) & ~15u, &c->r[2]);
SET64(2, (s32)rd32(c, (RW(4) + 672)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x2f5090); wr32(c, (RW(2) + 4), c->f[12].u); MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
if (RD(5) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 672))); goto L_002F50A4; }
SET32(5, RW(5) + 672);
SET64(4, (s32)rd32(c, (RW(16) + 672)));
L_002F50A4:;
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x2f50b4);  rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002F50D0(c); return;
}

void MOD_F_002F50D0(Ctx *c) { /* func_002F50D0 */
ENTER(0x2f50d0);
L_002F50D0:;
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr8(c, (RW(4) + 721), (u8)RW(0));
SET64(3, rd16(c, (RW(4) + 0)));
SET64(1, RD(3) < (u64)(s64)8);
{ int t = RD(1) == RD(0); SET64(16, RD(4) + RD(0)); if (t) { MOD_F_002F52D4(c); return; } }
SET64(5, (s64)(s32)0x4b0000);
SET32(3, RW(3) << 2);
SET32(5, RW(5) + 27648);
SET32(3, RW(3) + RW(5));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
{ u32 t = RW(3);  switch (t) { case 0x2f50d0: goto L_002F50D0; default: rt_jump(c, t); return; } }
}

static void MOD_B_002F510C(Ctx *c, u32 entry) { /* func_002F510C */
ENTER(entry);
switch (entry) { case 0x2f511c: goto L_002F511C; }
SET64(31, 0x2f5114);  MOD_F_002F36D0(c);
SET64(4, (s32)rd32(c, (RW(16) + 1928))); { MOD_F_002F52D8(c); return; }
L_002F511C:;
SET64(31, 0x2f5124);  MOD_F_002F1D90(c);
 { MOD_F_002F52D4(c); return; }
}
void MOD_F_002F510C(Ctx *c) { MOD_B_002F510C(c, 0x2f510c); }
void MOD_F_002F511C(Ctx *c) { MOD_B_002F510C(c, 0x2f511c); }

void MOD_F_002F512C(Ctx *c) { /* func_002F512C */
ENTER(0x2f512c);
SET64(31, 0x2f5134);  MOD_F_002F2D00(c);
 { MOD_F_002F52D4(c); return; }
}

void MOD_F_002F513C(Ctx *c) { /* func_002F513C */
ENTER(0x2f513c);
SET64(31, 0x2f5144);  MOD_F_002F1360(c);
 { MOD_F_002F52D4(c); return; }
}

void MOD_F_002F514C(Ctx *c) { /* func_002F514C */
ENTER(0x2f514c);
SET64(3, rd16(c, (RW(16) + 60)));
SET32(5, RW(0) + 1);
if (RD(3) == RD(5)) { SET64(4, RD(16) + RD(0)); goto L_002F51FC; }
if (RD(3) == RD(0)) { SET64(2, (s32)rd32(c, (RW(16) + 676))); goto L_002F516C; }
 { MOD_F_002F52D4(c); return; }
L_002F516C:;
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2f5184);  rt_call(c, t); }
SET64(31, 0x2f518c);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
if (RD(5) == RD(0)) { SET64(2, (s64)(s32)0x42700000); goto L_002F51A0; }
SET32(5, RW(5) + 672);
SET64(2, (s64)(s32)0x42700000);
L_002F51A0:;
SET64(3, (s32)rd32(c, (RW(16) + 672)));
c->f[2].u = RW(2);
SET64(2, (s64)(s32)0x4b0000);
c->f[1].u = rd32(c, (RW(2) + 29272));
SET64(4, (s32)rd32(c, (RW(3) + 0)));
c->f[1].f = fpu_div(F(2), F(1));
SET64(2, (s64)(s32)0x40000000);
c->f[0].u = RW(2);
c->f[12].f = fpu_div(F(1), F(0));
SET64(31, 0x2f51dc);  MOD_F_00173020(c);
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(2, rd16(c, (RW(16) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
SET32(2, RW(2) + 1);
{ u32 t = RW(25); SET64(31, 0x2f51f8); SET64(5, RD(2) & 0xffff); rt_call(c, t); }
SET64(4, RD(16) + RD(0));
L_002F51FC:;
SET64(31, 0x2f5204);  MOD_F_002F8070(c);
SET64(3, (s32)rd32(c, (RW(16) + 672)));
SET64(2, (s64)(s32)0x520000);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x2f5218); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
SET64(3, (s32)rd32(c, (RW(16) + 672)));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
c->f[1].u = rd32(c, (RW(3) + 48));
c->f[0].u = rd32(c, (RW(3) + 16));
c->fcc = F(1) == F(0);
if (!c->fcc) { SET64(3, RD(0) + RD(0)); goto L_002F527C; }
c->f[1].u = rd32(c, (RW(3) + 52));
c->f[0].u = rd32(c, (RW(3) + 20));
c->fcc = F(1) == F(0);
{ int t = !c->fcc;  if (t) goto L_002F5278; }
c->f[1].u = rd32(c, (RW(3) + 56));
c->f[0].u = rd32(c, (RW(3) + 24));
c->fcc = F(1) == F(0);
{ int t = !c->fcc;  if (t) goto L_002F5278; }
c->f[1].u = rd32(c, (RW(3) + 60));
c->f[0].u = rd32(c, (RW(3) + 28));
c->fcc = F(1) == F(0);
{ int t = !c->fcc;  if (t) goto L_002F5278; }
SET64(3, RD(0) + (s64)1); goto L_002F527C;
L_002F5278:;
SET64(3, RD(0) + RD(0));
L_002F527C:;
SET64(3, RD(0) < RD(3));
SET64(3, RD(3) ^ 0x1);
SET64(3, RD(3) & 0xff);
{ int t = RD(3) != RD(0);  if (t) { MOD_F_002F52D4(c); return; } }
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2f52a4); SET32(5, RW(0) + 1); rt_call(c, t); }
 { MOD_F_002F52D4(c); return; }
}

void MOD_F_002F52AC(Ctx *c) { /* func_002F52AC */
ENTER(0x2f52ac);
SET64(31, 0x2f52b4);  MOD_F_002EFB70(c);
 { MOD_F_002F52D4(c); return; }
}

void MOD_F_002F52BC(Ctx *c) { /* func_002F52BC */
ENTER(0x2f52bc);
SET64(31, 0x2f52c4);  MOD_F_002EEEB0(c);
 { MOD_F_002F52D4(c); return; }
}

static void MOD_B_002F52CC(Ctx *c, u32 entry) { /* func_002F52CC */
ENTER(entry);
switch (entry) { case 0x2f52d4: goto L_002F52D4; case 0x2f52d8: goto L_002F52D8; }
SET64(31, 0x2f52d4);  MOD_F_002EC3E0(c);
L_002F52D4:;
SET64(4, (s32)rd32(c, (RW(16) + 1928)));
L_002F52D8:;
if (RD(4) == RD(0)) { SET64(31, rd64(c, (RW(29) + 16))); goto L_002F52FC; }
SET64(31, 0x2f52e8);  MOD_F_0035AF60(c);
SET64(3, RD(2) & 0xff);
{ int t = RD(3) != RD(0);  if (t) goto L_002F52F8; }
wr8(c, (RW(16) + 721), (u8)RW(0));
L_002F52F8:;
SET64(31, rd64(c, (RW(29) + 16)));
L_002F52FC:;
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002F5310(c); return;
}
void MOD_F_002F52CC(Ctx *c) { MOD_B_002F52CC(c, 0x2f52cc); }
void MOD_F_002F52D4(Ctx *c) { MOD_B_002F52CC(c, 0x2f52d4); }
void MOD_F_002F52D8(Ctx *c) { MOD_B_002F52CC(c, 0x2f52d8); }

void MOD_F_002F5310(Ctx *c) { /* func_002F5310 */
ENTER(0x2f5310);
SET32(29, RW(29) + -112);
SET64(2, (s64)(s32)0x4b0000);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(0) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 8), c->f[22].u);
SET64(16, RD(19) + RD(0));
c->f[22].u = rd32(c, (RW(2) + 32064));
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(2, (s64)(s32)0x4b0000);
c->f[21].u = rd32(c, (RW(2) + 32072));
c->f[20].u = c->f[12].u;
L_002F5354:;
SET64(3, RD(18) & 0xffff);
SET64(5, RD(0) + RD(0));
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(19) + RW(2));
SET64(31, 0x2f537c); SET32(4, RW(2) + 864); MOD_F_002EBB80(c);
SET64(1, RD(0) | 0x87b0);
SET32(17, RW(2) + RW(1));
SET64(31, 0x2f538c); SET64(4, RD(17) + RD(0)); MOD_F_0031D940(c);
c->f[0].f = fpu_div(F(0), F(22));
SET64(2, (s64)(s32)0x3f800000);
c->f[1].u = RW(2);
c->fcc = F(0) <= F(1);
{ int t = c->fcc;  if (t) goto L_002F53B8; }
 goto L_002F53E0;
L_002F53B8:;
c->f[1].u = RW(0);
c->fcc = F(0) < F(1);
{ int t = !c->fcc;  if (t) goto L_002F53D8; }
 goto L_002F53E0;
L_002F53D8:;
c->f[1].u = c->f[0].u;
L_002F53E0:;
SET64(5, RD(18) & 0xffff);
wr32(c, (RW(29) + 108), c->f[1].u);
SET32(6, RW(29) + 108);
SET64(4, (s32)rd32(c, (RW(19) + 688)));
SET64(31, 0x2f53f8); SET64(7, RD(0) + RD(0)); MOD_F_0031A3C0(c);
SET64(31, 0x2f5400); SET64(4, RD(17) + RD(0)); MOD_F_0031D8A0(c);
c->f[1].f = fpu_div(F(0), F(21));
SET64(3, (s64)(s32)0x40400000);
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(3);
c->f[1].f = fpu(F(0) * F(1));
c->f[0].u = RW(2);
c->fcc = F(1) <= F(0);
{ int t = c->fcc;  if (t) goto L_002F5458; }
L_002F5438:;
c->f[1].f = fpu(F(1) - F(0));
c->fcc = F(1) <= F(0);
{ int t = !c->fcc;  if (t) { POLL(); goto L_002F5438; } }
L_002F5458:;
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(2);
c->fcc = F(1) <= F(0);
{ int t = c->fcc;  if (t) goto L_002F5478; }
 goto L_002F54A0;
L_002F5478:;
c->f[0].u = RW(0);
c->fcc = F(1) < F(0);
{ int t = !c->fcc;  if (t) goto L_002F5498; }
 goto L_002F54A0;
L_002F5498:;
c->f[0].u = c->f[1].u;
L_002F54A0:;
SET64(5, RD(18) & 0xffff);
wr32(c, (RW(29) + 104), c->f[0].u);
SET64(4, (s32)rd32(c, (RW(19) + 688)));
SET64(31, 0x2f54b4); SET32(6, RW(29) + 104); MOD_F_0031A000(c);
SET64(31, 0x2f54bc); SET64(4, RD(17) + RD(0)); MOD_F_0031D510(c);
SET64(4, (s32)rd32(c, (RW(19) + 688)));
SET64(6, RD(2) + RD(0));
SET64(31, 0x2f54cc); SET64(5, RD(18) & 0xffff); MOD_F_0031A150(c);
SET64(3, (s32)rd32(c, (RW(16) + 968)));
SET64(2, (s64)(s32)0x10000);
SET64(4, (s32)rd32(c, (RW(19) + 688)));
SET32(2, RW(3) + RW(2));
SET64(6, rd16(c, (RW(2) + -30710)));
SET64(31, 0x2f54e8); SET64(5, RD(18) & 0xffff); MOD_F_003196A0(c);
SET32(18, RW(18) + 1);
SET64(2, RD(18) < (u64)(s64)2);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_002F5354; } }
SET64(31, 0x2f5500); SET64(4, (s32)rd32(c, (RW(19) + 688))); MOD_F_0031A380(c);
if (RD(2) == RD(0)) { SET64(2, rd16(c, (RW(19) + 846))); goto L_002F555C; }
c->f[2].u = rd32(c, (RW(19) + 1324));
c->f[1].u = RW(0);
c->fcc = F(2) <= F(1);
{ int t = c->fcc;  if (t) goto L_002F5558; }
c->f[0].u = rd32(c, (RW(19) + 588));
c->f[0].f = fpu(F(2) - F(0));
c->fcc = F(0) <= F(1);
{ int t = !c->fcc; wr32(c, (RW(19) + 1324), c->f[0].u); if (t) goto L_002F5558; }
wr32(c, (RW(19) + 1324), c->f[1].u);
SET64(31, 0x2f5540); SET64(4, (s32)rd32(c, (RW(19) + 688))); MOD_F_0031A3A0(c);
SET64(4, (s32)rd32(c, (RW(19) + 688)));
SET64(31, 0x2f554c); SET64(5, RD(0) + RD(0)); MOD_F_003194D0(c);
SET64(4, (s32)rd32(c, (RW(19) + 688)));
SET64(31, 0x2f5558); SET32(5, RW(0) + 1); MOD_F_003194D0(c);
L_002F5558:;
SET64(2, rd16(c, (RW(19) + 846)));
L_002F555C:;
if (RD(2) != RD(0)) { c->f[1].u = rd32(c, (RW(19) + 1884)); goto L_002F556C; }
SET64(2, RD(0) | 0xffff); goto L_002F55B0;
L_002F556C:;
SET64(2, (s64)(s32)0x4f000000);
c->f[0].u = RW(2);
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_002F5594; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xffff); goto L_002F55AC;
L_002F5594:;
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xffff);
L_002F55AC:;
SET64(2, RD(3) & 0xffff);
L_002F55B0:;
SET64(4, (s32)rd32(c, (RW(19) + 688)));
SET64(31, 0x2f55bc); SET64(5, RD(2) & 0xffff); MOD_F_00319750(c);
SET64(4, (s32)rd32(c, (RW(19) + 688)));
SET64(31, 0x2f55c8); c->f[12].u = c->f[20].u; MOD_F_0031A5E0(c);
SET64(31, rd64(c, (RW(29) + 80)));
c->f[22].u = rd32(c, (RW(29) + 8));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
}

void MOD_F_002F55F0(Ctx *c) { /* func_002F55F0 */
ENTER(0x2f55f0);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(4, (s32)rd32(c, (RW(4) + 1928)));
if (RD(4) == RD(0)) { SET32(18, RW(0) + -1); goto L_002F5630; }
SET64(31, 0x2f5620);  MOD_F_0035AF30(c);
SET64(3, RD(2) & 0xff);
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 64))); goto L_002F57AC; }
SET32(18, RW(0) + -1);
L_002F5630:;
SET64(17, RD(0) + RD(0));
SET64(16, RD(19) + RD(0));
L_002F5638:;
SET64(31, 0x2f5640);  MOD_F_00138DF0(c);
SET64(5, RD(17) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2f5650); SET64(5, RSD(5) >> 48); MOD_F_0013E100(c);
SET64(3, RD(2) & 0xffff);
SET64(3, RD(3) & 0x8);
if (RD(3) == RD(0)) { SET32(17, RW(17) + 1); goto L_002F56D0; }
SET64(3, (s32)rd32(c, (RW(16) + 968)));
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(3) + RW(2));
SET64(4, (s32)rd32(c, (RW(2) + -30268)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 152)));
{ u32 t = RW(25); SET64(31, 0x2f5680);  rt_call(c, t); }
SET64(3, RD(2) & 0xffff);
{ int t = RD(3) == RD(0);  if (t) goto L_002F56C0; }
SET64(31, 0x2f5694); SET64(4, (s32)rd32(c, (RW(16) + 968))); MOD_F_002EA5B0(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(3) + -30268)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 152)));
{ u32 t = RW(25); SET64(31, 0x2f56b0);  rt_call(c, t); }
SET64(4, RD(2) & 0xffff);
SET32(3, RW(0) + 1);
{ int t = RD(4) != RD(3);  if (t) goto L_002F56CC; }
L_002F56C0:;
SET64(18, RD(17) << 48);
SET64(18, RSD(18) >> 48); goto L_002F56E0;
L_002F56CC:;
SET32(17, RW(17) + 1);
L_002F56D0:;
SET64(3, RD(17) < (u64)(s64)2);
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_002F5638; } }
L_002F56E0:;
SET64(3, (s16)rd16(c, (RW(19) + 1268)));
SET64(3, ~(RD(3) | RD(0)));
SET64(3, RD(0) < RD(3));
if (RD(3) != RD(0)) { SET64(3, (s16)rd16(c, (RW(19) + 1268))); goto L_002F5750; }
SET64(4, RD(18) << 48);
SET32(3, RW(0) + -1);
SET64(4, RSD(4) >> 48);
{ int t = RD(4) == RD(3);  if (t) goto L_002F57A8; }
SET64(4, (s64)(s32)0x520000);
wr16(c, (RW(19) + 1268), (u16)RW(18));
SET32(4, RW(4) + 12664);
c->f[0].u = rd32(c, (RW(4) + 20));
c->f[1].u = RW(0);
c->fcc = F(0) == F(1);
{ int t = c->fcc;  if (t) goto L_002F57A8; }
c->f[0].u = rd32(c, (RW(4) + 24));
wr8(c, (RW(4) + 32), (u8)RW(0));
wr32(c, (RW(4) + 40), c->f[1].u);
wr32(c, (RW(4) + 36), c->f[1].u);
c->f[12].f = fpu(F(0) * F(1));
SET64(31, 0x2f5748); wr32(c, (RW(4) + 20), c->f[1].u); MOD_F_00141C40(c);
 goto L_002F57A8;
L_002F5750:;
SET64(4, RD(18) << 48);
SET64(4, RSD(4) >> 48);
{ int t = RD(4) != RD(3);  if (t) goto L_002F57A8; }
SET32(3, RW(0) + -1);
SET64(4, (s64)(s32)0x520000);
wr16(c, (RW(19) + 1268), (u16)RW(3));
SET32(4, RW(4) + 12664);
c->f[0].u = rd32(c, (RW(4) + 20));
SET64(3, (s64)(s32)0x3f800000);
c->f[1].u = RW(3);
c->fcc = F(0) == F(1);
{ int t = c->fcc;  if (t) goto L_002F57A8; }
c->f[0].u = rd32(c, (RW(4) + 24));
wr32(c, (RW(4) + 40), RW(0));
wr32(c, (RW(4) + 20), c->f[1].u);
wr32(c, (RW(4) + 36), RW(0));
wr8(c, (RW(4) + 32), (u8)RW(0));
SET64(31, 0x2f57a8); c->f[12].f = fpu(F(0) * F(1)); MOD_F_00141C40(c);
L_002F57A8:;
SET64(31, rd64(c, (RW(29) + 64)));
L_002F57AC:;
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_002F57D0(c); return;
}

void MOD_F_002F57D0(Ctx *c) { /* func_002F57D0 */
ENTER(0x2f57d0);
SET32(29, RW(29) + -976);
SET64(2, (s64)(s32)0x4b0000);
wr64(c, (RW(29) + 192), RD(31));
c->f[1].u = rd32(c, (RW(2) + 29184));
wr128(c, (RW(29) + 176) & ~15u, &c->r[30]);
SET64(3, (s64)(s32)0x4b0000);
wr128(c, (RW(29) + 160) & ~15u, &c->r[23]);
SET32(30, RW(29) + 832);
wr128(c, (RW(29) + 144) & ~15u, &c->r[22]);
SET64(2, (s64)(s32)0x4b0000);
wr128(c, (RW(29) + 128) & ~15u, &c->r[21]);
c->f[0].u = rd32(c, (RW(2) + 29168));
wr128(c, (RW(29) + 112) & ~15u, &c->r[20]);
SET64(21, RD(4) + RD(0));
wr128(c, (RW(29) + 96) & ~15u, &c->r[19]);
SET64(4, (s64)(s32)0x4b0000);
wr128(c, (RW(29) + 80) & ~15u, &c->r[18]);
SET64(2, (s64)(s32)0x4b0000);
wr128(c, (RW(29) + 64) & ~15u, &c->r[17]);
SET64(18, (s64)(s32)0x4b0000);
wr128(c, (RW(29) + 48) & ~15u, &c->r[16]);
SET64(20, RD(0) + RD(0));
wr32(c, (RW(29) + 36), c->f[29].u);
wr32(c, (RW(29) + 960), RW(6));
wr32(c, (RW(29) + 32), c->f[28].u);
wr32(c, (RW(29) + 964), RW(7));
wr32(c, (RW(29) + 28), c->f[27].u);
wr32(c, (RW(29) + 968), RW(8));
wr32(c, (RW(29) + 24), c->f[26].u);
wr32(c, (RW(29) + 220), RW(5));
wr32(c, (RW(29) + 20), c->f[25].u);
SET32(19, RW(29) + 416);
wr32(c, (RW(29) + 16), c->f[24].u);
SET32(22, RW(29) + 640);
c->f[27].u = c->f[12].u;
SET32(23, RW(29) + 352);
c->f[25].u = rd32(c, (RW(3) + 29192));
SET32(18, RW(18) + 29128);
c->f[24].f = fpu(F(27) * F(0));
SET32(17, RW(29) + 960);
SET64(3, (s64)(s32)0x4b0000);
wr32(c, (RW(29) + 12), c->f[23].u);
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 4), c->f[21].u);
c->f[0].u = rd32(c, (RW(3) + 29152));
c->f[26].f = fpu(F(27) * F(1));
c->f[22].f = fpu(F(27) * F(0));
c->f[23].u = rd32(c, (RW(4) + 29176));
c->f[21].u = rd32(c, (RW(2) + 29160));
wr32(c, (RW(29) + 0), c->f[20].u);
L_002F5898:;
SET64(2, (s64)(s32)0xbf800000);
SET32(4, RW(29) + 416);
wr32(c, (RW(29) + 628), RW(2));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 624), RW(0));
wr32(c, (RW(29) + 636), RW(2));
SET64(31, 0x2f58b8); wr32(c, (RW(29) + 632), RW(0)); MOD_F_002ABDC0(c);
SET64(6, (s32)rd32(c, (RW(29) + 220)));
SET32(4, RW(29) + 416);
SET64(5, RD(21) + RD(0));
SET64(31, 0x2f58cc); SET32(7, RW(29) + 624); MOD_F_00147A40(c);
SET64(31, 0x2f58d4); SET32(4, RW(29) + 640); MOD_F_002ABDC0(c);
rd128(c, (RW(19) + 0) & ~15u, &c->r[5]);
SET32(4, RW(29) + 288);
rd128(c, (RW(19) + 16) & ~15u, &c->r[3]);
rd128(c, (RW(19) + 32) & ~15u, &c->r[2]);
wr128(c, (RW(22) + 0) & ~15u, &c->r[5]);
wr128(c, (RW(22) + 16) & ~15u, &c->r[3]);
wr128(c, (RW(22) + 32) & ~15u, &c->r[2]);
rd128(c, (RW(19) + 48) & ~15u, &c->r[2]);
SET64(31, 0x2f58fc); wr128(c, (RW(22) + 48) & ~15u, &c->r[2]); MOD_F_0013AEB0(c);
SET64(5, (s64)(s32)0x4b0000);
SET32(4, RW(29) + 288);
SET64(31, 0x2f590c); SET32(5, RW(5) + 29144); MOD_F_00180AC0(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2f5918); SET32(4, RW(29) + 704); MOD_F_0013ADB0(c);
SET64(2, (s64)(s32)0x40490000);
SET32(4, RW(29) + 224);
SET64(2, RD(2) | 0xfdb);
c->f[2].u = rd32(c, (RW(18) + 0));
c->f[1].u = RW(2);
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(27) * F(2));
SET64(31, 0x2f5944); wr32(c, (RW(29) + 972), c->f[0].u); MOD_F_0013AEB0(c);
SET32(4, RW(29) + 224);
SET64(31, 0x2f5950); SET32(5, RW(29) + 972); MOD_F_0013AE10(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2f595c); SET32(4, RW(29) + 768); MOD_F_0013ADB0(c);
SET32(4, RW(29) + 352);
SET32(5, RW(29) + 768);
SET64(31, 0x2f596c); SET32(6, RW(29) + 704); MOD_F_002AB820(c);
SET64(31, 0x2f5974); SET32(4, RW(29) + 832); MOD_F_002ABDC0(c);
rd128(c, (RW(23) + 0) & ~15u, &c->r[7]);
SET32(4, RW(29) + 544);
rd128(c, (RW(23) + 16) & ~15u, &c->r[3]);
SET32(5, RW(29) + 832);
rd128(c, (RW(23) + 32) & ~15u, &c->r[2]);
SET32(6, RW(29) + 640);
wr128(c, (RW(30) + 0) & ~15u, &c->r[7]);
wr128(c, (RW(30) + 16) & ~15u, &c->r[3]);
wr128(c, (RW(30) + 32) & ~15u, &c->r[2]);
rd128(c, (RW(23) + 48) & ~15u, &c->r[2]);
SET64(31, 0x2f59a4); wr128(c, (RW(30) + 48) & ~15u, &c->r[2]); MOD_F_002AB820(c);
SET64(31, 0x2f59ac); SET32(4, RW(29) + 896); MOD_F_002ABDC0(c);
SET32(2, RW(29) + 544);
rd128(c, (RW(2) + 0) & ~15u, &c->r[5]);
rd128(c, (RW(2) + 16) & ~15u, &c->r[4]);
rd128(c, (RW(2) + 32) & ~15u, &c->r[3]);
SET32(2, RW(29) + 896);
wr128(c, (RW(2) + 0) & ~15u, &c->r[5]);
wr128(c, (RW(2) + 16) & ~15u, &c->r[4]);
wr128(c, (RW(2) + 32) & ~15u, &c->r[3]);
SET32(2, RW(29) + 544);
rd128(c, (RW(2) + 48) & ~15u, &c->r[3]);
SET32(2, RW(29) + 896);
wr128(c, (RW(2) + 48) & ~15u, &c->r[3]);
{ int t = RSD(20) < 0; c->f[1].u = rd32(c, (RW(21) + 8)); if (t) goto L_002F59F0; }
c->f[0].u = RW(20);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_002F5A0C;
L_002F59F0:;
SET32(3, RW(20) >> 1);
SET64(2, RD(20) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_002F5A0C:;
c->f[2].f = fpu(F(1) + F(0));
{ int t = RSD(20) < 0; c->f[1].u = rd32(c, (RW(21) + 4)); if (t) goto L_002F5A24; }
c->f[0].u = RW(20);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_002F5A40;
L_002F5A24:;
SET32(3, RW(20) >> 1);
SET64(2, RD(20) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_002F5A40:;
c->f[3].f = fpu(F(1) + F(0));
{ int t = RSD(20) < 0; c->f[1].u = rd32(c, (RW(21) + 0)); if (t) goto L_002F5A58; }
c->f[0].u = RW(20);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_002F5A74;
L_002F5A58:;
SET32(3, RW(20) >> 1);
SET64(2, RD(20) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_002F5A74:;
c->f[0].f = fpu(F(1) + F(0));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 620), RW(2));
wr32(c, (RW(29) + 612), c->f[3].u);
wr32(c, (RW(29) + 616), c->f[2].u);
wr32(c, (RW(29) + 608), c->f[0].u);
rd128(c, (RW(29) + 608) & ~15u, &c->r[2]);
c->f[12].u = c->f[26].u;
SET64(31, 0x2f5a9c); wr128(c, (RW(29) + 944) & ~15u, &c->r[2]); MOD_F_0011F6F0(c);
SET64(2, (s64)(s32)0x3f800000);
c->f[2].u = RW(2);
c->f[1].u = RW(0);
c->facc = fpu(F(1) + F(2));
c->f[12].u = c->f[24].u;
SET64(31, 0x2f5abc); c->f[20].f = fpu(c->facc + F(25) * F(0)); MOD_F_0011F6F0(c);
SET64(2, (s64)(s32)0x3f800000);
c->f[2].u = RW(2);
c->f[1].u = RW(0);
c->facc = fpu(F(1) + F(2));
c->f[12].u = c->f[22].u;
SET64(31, 0x2f5adc); c->f[29].f = fpu(c->facc + F(23) * F(0)); MOD_F_0011F450(c);
SET64(2, (s64)(s32)0x3f800000);
SET32(4, RW(29) + 480);
c->f[2].u = RW(2);
c->f[1].u = RW(0);
c->facc = fpu(F(1) + F(2));
SET64(31, 0x2f5afc); c->f[28].f = fpu(c->facc + F(21) * F(0)); MOD_F_002ABDC0(c);
SET64(31, 0x2f5b04); SET32(4, RW(29) + 480); MOD_F_002ABDC0(c);
SET32(4, RW(29) + 896);
SET32(6, RW(29) + 480);
SET64(5, RD(4) + RD(0));
wr32(c, (RW(29) + 480), c->f[28].u);
wr32(c, (RW(29) + 500), c->f[29].u);
SET64(31, 0x2f5b20); wr32(c, (RW(29) + 520), c->f[20].u); MOD_F_00106578(c);
SET64(16, (s32)rd32(c, (RW(17) + 0)));
SET64(31, 0x2f5b2c); SET64(4, (s32)rd32(c, (RW(16) + 4))); MOD_F_002A1AB0(c);
SET64(5, (s32)rd32(c, (RW(16) + 4)));
SET32(20, RW(20) + 1);
rd128(c, (RW(29) + 896) & ~15u, &c->r[4]);
SET64(3, RD(20) < (u64)(s64)3);
SET32(18, RW(18) + 4);
SET32(17, RW(17) + 4);
wr128(c, (RW(5) + 0) & ~15u, &c->r[4]);
rd128(c, (RW(29) + 912) & ~15u, &c->r[4]);
wr128(c, (RW(5) + 16) & ~15u, &c->r[4]);
rd128(c, (RW(29) + 928) & ~15u, &c->r[4]);
wr128(c, (RW(5) + 32) & ~15u, &c->r[4]);
rd128(c, (RW(29) + 944) & ~15u, &c->r[4]);
{ int t = RD(3) != RD(0); wr128(c, (RW(5) + 48) & ~15u, &c->r[4]); if (t) { POLL(); goto L_002F5898; } }
SET64(31, rd64(c, (RW(29) + 192)));
c->f[29].u = rd32(c, (RW(29) + 36));
rd128(c, (RW(29) + 176) & ~15u, &c->r[30]);
c->f[28].u = rd32(c, (RW(29) + 32));
rd128(c, (RW(29) + 160) & ~15u, &c->r[23]);
c->f[27].u = rd32(c, (RW(29) + 28));
rd128(c, (RW(29) + 144) & ~15u, &c->r[22]);
c->f[26].u = rd32(c, (RW(29) + 24));
rd128(c, (RW(29) + 128) & ~15u, &c->r[21]);
c->f[25].u = rd32(c, (RW(29) + 20));
rd128(c, (RW(29) + 112) & ~15u, &c->r[20]);
c->f[24].u = rd32(c, (RW(29) + 16));
rd128(c, (RW(29) + 96) & ~15u, &c->r[19]);
c->f[23].u = rd32(c, (RW(29) + 12));
rd128(c, (RW(29) + 80) & ~15u, &c->r[18]);
c->f[22].u = rd32(c, (RW(29) + 8));
rd128(c, (RW(29) + 64) & ~15u, &c->r[17]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 48) & ~15u, &c->r[16]);
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 976); return;
MOD_F_002F5BC0(c); return;
}

void MOD_F_002F5BC0(Ctx *c) { /* func_002F5BC0 */
ENTER(0x2f5bc0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(4) + RD(0));
c->f[20].u = c->f[12].u;
SET64(6, (s32)rd32(c, (RW(16) + 1500)));
c->f[12].u = rd32(c, (RW(4) + 1524));
SET64(7, (s32)rd32(c, (RW(16) + 1504)));
SET64(8, (s32)rd32(c, (RW(16) + 1508)));
SET32(5, RW(16) + 1232);
SET64(31, 0x2f5bf4); SET32(4, RW(16) + 1216); MOD_F_002F57D0(c);
c->f[0].u = rd32(c, (RW(16) + 1524));
c->f[0].f = fpu(F(0) + F(20));
wr32(c, (RW(16) + 1524), c->f[0].u);
SET64(31, rd64(c, (RW(29) + 32)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002F5C20(c); return;
}

void MOD_F_002F5C20(Ctx *c) { /* func_002F5C20 */
ENTER(0x2f5c20);
SET32(29, RW(29) + -32);
SET64(5, RD(0) + RD(0));
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x2f5c3c); SET32(4, RW(16) + 864); MOD_F_002EBB40(c);
SET64(31, 0x2f5c44); SET64(4, RD(2) + RD(0)); MOD_F_002E94F0(c);
SET32(3, RW(0) + 26);
if (RD(2) == RD(3)) { SET32(2, RW(0) + 1); goto L_002F5CC4; }
SET32(4, RW(16) + 916);
SET64(31, 0x2f5c5c); SET64(5, RD(0) + RD(0)); MOD_F_002EBB40(c);
SET64(31, 0x2f5c64); SET64(4, RD(2) + RD(0)); MOD_F_002E94F0(c);
SET32(3, RW(0) + 26);
{ int t = RD(2) == RD(3);  if (t) goto L_002F5CC0; }
SET32(4, RW(16) + 864);
SET64(31, 0x2f5c7c); SET64(5, RD(0) + RD(0)); MOD_F_002EBB40(c);
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2f5c88); SET32(4, RW(2) + RW(1)); MOD_F_0031D710(c);
SET64(2, RD(2) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_002F5CC0; }
SET32(4, RW(16) + 916);
SET64(31, 0x2f5ca0); SET64(5, RD(0) + RD(0)); MOD_F_002EBB40(c);
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2f5cac); SET32(4, RW(2) + RW(1)); MOD_F_0031D710(c);
SET64(2, RD(2) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_002F5CC0; }
SET64(2, RD(0) + RD(0)); goto L_002F5CC4;
L_002F5CC0:;
SET32(2, RW(0) + 1);
L_002F5CC4:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002F5CE0(c); return;
}

void MOD_F_002F5CE0(Ctx *c) { /* func_002F5CE0 */
ENTER(0x2f5ce0);
SET32(29, RW(29) + -144);
SET32(3, RW(0) + 30);
wr64(c, (RW(29) + 112), RD(31));
SET64(5, RD(0) + RD(0));
wr128(c, (RW(29) + 96) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 4), c->f[21].u);
SET64(16, RD(4) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(4, rd16(c, (RW(4) + 1352)));
{ int t = RD(4) == RD(3); c->f[20].u = c->f[12].u; if (t) goto L_002F6088; }
SET32(3, RW(0) + 20);
if (RD(4) == RD(3)) { SET64(5, RD(0) + (s64)1); goto L_002F6088; }
SET32(3, RW(0) + 10);
if (RD(4) == RD(3)) { SET64(19, RD(0) + RD(0)); goto L_002F5E3C; }
if (RD(4) == RD(0)) { SET64(25, (s32)rd32(c, (RW(16) + 1372))); goto L_002F5D48; }
SET64(31, rd64(c, (RW(29) + 112))); goto L_002F6350;
L_002F5D48:;
SET32(4, RW(16) + 1356);
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2f5d58); SET32(5, RW(0) + 7); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 1392)));
SET32(4, RW(16) + 1376);
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2f5d6c); SET32(5, RW(0) + 8); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 1412)));
SET32(4, RW(16) + 1396);
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2f5d80); SET32(5, RW(0) + 9); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 1432)));
SET32(4, RW(16) + 1416);
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2f5d94); SET32(5, RW(0) + 10); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 1452)));
SET32(4, RW(16) + 1436);
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2f5da8); SET32(5, RW(0) + 11); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 1472)));
SET32(4, RW(16) + 1456);
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2f5dbc); SET32(5, RW(0) + 12); rt_call(c, t); }
SET64(19, RD(0) + RD(0));
SET64(18, RD(16) + RD(0));
SET64(17, RD(16) + RD(0));
L_002F5DC8:;
SET64(25, (s32)rd32(c, (RW(18) + 1372)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x2f5dd8); SET32(4, RW(18) + 1356); rt_call(c, t); }
SET64(3, RD(19) & 0x1);
if (RD(3) != RD(0)) { SET64(4, RD(2) + RD(0)); goto L_002F5DF4; }
SET64(31, 0x2f5dec); SET64(4, RD(2) + RD(0)); MOD_F_00100320(c);
wr32(c, (RW(17) + 1476), RW(2)); goto L_002F5E00;
L_002F5DF4:;
SET64(31, 0x2f5dfc);  MOD_F_00100530(c);
wr32(c, (RW(17) + 1476), RW(2));
L_002F5E00:;
SET32(4, RW(18) + 1356);
SET64(25, (s32)rd32(c, (RW(18) + 1372)));
SET64(5, RD(2) + RD(0));
SET64(6, RD(0) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x2f5e1c); SET64(7, RD(0) + RD(0)); rt_call(c, t); }
SET32(19, RW(19) + 1);
SET32(18, RW(18) + 20);
SET64(3, RD(19) < (u64)(s64)6);
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_002F5DC8; } }
SET32(3, RW(0) + 10);
wr16(c, (RW(16) + 1352), (u16)RW(3)); goto L_002F634C;
L_002F5E3C:;
SET64(18, RD(0) + RD(0));
SET64(17, RD(16) + RD(0));
L_002F5E44:;
SET64(25, (s32)rd32(c, (RW(17) + 1372)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2f5e54); SET32(4, RW(17) + 1356); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002F5E68; }
SET32(3, RW(19) + 1);
SET64(19, RD(3) & 0xffff);
L_002F5E68:;
SET32(18, RW(18) + 1);
SET64(3, RD(18) < (u64)(s64)6);
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 20); if (t) { POLL(); goto L_002F5E44; } }
SET64(3, RD(19) & 0xffff);
{ int t = RD(3) != RD(0);  if (t) goto L_002F634C; }
SET64(19, RD(0) + RD(0));
SET64(18, RD(16) + RD(0));
SET64(17, RD(16) + RD(0));
L_002F5E90:;
SET64(21, (s32)rd32(c, (RW(18) + 1476)));
SET64(31, 0x2f5e9c); SET64(4, RD(21) + RD(0)); MOD_F_0013FFB0(c);
SET64(31, 0x2f5ea4); SET32(4, RW(0) + 768); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(20, RD(2) + RD(0)); if (t) goto L_002F5EB8; }
SET64(4, RD(20) + RD(0));
SET64(31, 0x2f5eb8); SET32(5, RW(0) + 1); MOD_F_00150BC0(c);
L_002F5EB8:;
wr32(c, (RW(17) + 1500), RW(20));
SET64(25, (s32)rd32(c, (RW(20) + 12)));
SET64(5, RD(21) + RD(0));
SET64(4, RD(20) + RD(0));
SET64(6, RD(0) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2f5ed8); SET32(7, RW(0) + 1); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 1500)));
SET32(3, RW(0) + 1);
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(2, (s32)rd32(c, (RW(2) + 256)));
wr32(c, (RW(2) + 4), RW(3));
SET64(2, (s32)rd32(c, (RW(17) + 1500)));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 48)));
{ u32 t = RW(25); SET64(31, 0x2f5f04); SET32(5, RW(0) + 128); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 1500)));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 52)));
{ u32 t = RW(25); SET64(31, 0x2f5f1c); SET64(5, RD(0) | 0x8002); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 1500)));
SET64(5, (s64)(s32)0x540000);
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x2f5f30); SET32(5, RW(5) + -23440); MOD_F_001CA7A0(c);
SET32(19, RW(19) + 1);
SET32(18, RW(18) + 8);
SET64(2, RD(19) < (u64)(s64)3);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_002F5E90; } }
SET64(17, RD(0) + RD(0));
SET64(19, RD(16) + RD(0));
SET64(18, RD(16) + RD(0));
L_002F5F50:;
SET64(31, 0x2f5f58); SET32(4, RW(0) + 64); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(20, RD(2) + RD(0)); if (t) goto L_002F5F68; }
SET64(31, 0x2f5f68); SET64(4, RD(20) + RD(0)); MOD_F_0014F7A0(c);
L_002F5F68:;
wr32(c, (RW(19) + 1512), RW(20));
SET64(5, (s32)rd32(c, (RW(18) + 1480)));
SET64(4, RD(20) + RD(0));
SET64(6, (s32)rd32(c, (RW(16) + 716)));
SET32(7, RW(0) + -1);
SET64(31, 0x2f5f84); SET64(8, RD(0) + RD(0)); MOD_F_0014EF00(c);
SET64(2, (s32)rd32(c, (RW(19) + 1500)));
SET64(5, (s32)rd32(c, (RW(19) + 1512)));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x2f5fa0); SET64(6, RD(0) + RD(0)); rt_call(c, t); }
SET32(17, RW(17) + 1);
SET32(19, RW(19) + 4);
SET64(2, RD(17) < (u64)(s64)3);
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 8); if (t) { POLL(); goto L_002F5F50; } }
SET64(18, RD(0) + RD(0));
SET64(17, RD(16) + RD(0));
L_002F5FBC:;
SET64(31, 0x2f5fc4); SET64(4, (s32)rd32(c, (RW(17) + 1476))); MOD_F_00100430(c);
SET32(18, RW(18) + 1);
wr32(c, (RW(17) + 1476), RW(0));
SET64(2, RD(18) < (u64)(s64)3);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 8); if (t) { POLL(); goto L_002F5FBC; } }
SET64(18, RD(0) + RD(0));
SET64(17, RD(16) + RD(0));
L_002F5FE0:;
SET64(31, 0x2f5fe8); SET32(4, RW(17) + 1356); MOD_F_001573C0(c);
SET32(18, RW(18) + 1);
SET32(17, RW(17) + 20);
SET64(3, RD(18) < (u64)(s64)6);
{ int t = RD(3) != RD(0);  if (t) { POLL(); goto L_002F5FE0; } }
SET32(3, RW(0) + 20);
SET64(19, RD(0) + RD(0));
wr16(c, (RW(16) + 1352), (u16)RW(3));
L_002F6008:;
SET64(3, (s32)rd32(c, (RW(16) + 1500)));
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(3, rd16(c, (RW(4) + 264)));
{ int t = RSD(3) <= 0; SET64(18, RD(0) + RD(0)); if (t) goto L_002F6070; }
SET64(17, RD(0) + RD(0));
L_002F6020:;
SET64(3, (s32)rd32(c, (RW(4) + 272)));
SET32(3, RW(3) + RW(17));
SET64(20, (s32)rd32(c, (RW(3) + 0)));
{ int t = RD(20) == RD(0);  if (t) goto L_002F6050; }
SET64(4, RD(20) + RD(0));
SET64(31, 0x2f6040); SET32(5, RW(0) + 64); MOD_F_00153A60(c);
SET64(31, 0x2f6048); SET32(4, RW(20) + 144); MOD_F_001EA4A0(c);
SET64(31, 0x2f6050); SET32(4, RW(20) + 240); MOD_F_001EA160(c);
L_002F6050:;
SET64(3, (s32)rd32(c, (RW(16) + 1500)));
SET32(18, RW(18) + 1);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(3, rd16(c, (RW(4) + 264)));
SET64(3, RSD(18) < RSD(3));
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_002F6020; } }
L_002F6070:;
SET32(19, RW(19) + 1);
SET64(3, RD(19) < (u64)(s64)3);
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_002F6008; } }
 goto L_002F634C;
L_002F6088:;
SET64(3, rd16(c, (RW(16) + 0)));
SET32(2, RW(0) + 4);
if (RD(3) == RD(2)) { SET64(2, RD(5) & 0xff); goto L_002F60A0; }
SET64(5, RD(0) + (s64)1);
SET64(2, RD(5) & 0xff);
L_002F60A0:;
{ int t = RD(2) != RD(0);  if (t) goto L_002F60C8; }
SET64(2, (s64)(s32)0x4b0000);
c->f[1].u = rd32(c, (RW(16) + 1348));
c->f[0].u = RW(0);
c->f[2].u = rd32(c, (RW(2) + 29104));
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc - F(2) * F(20));
wr32(c, (RW(16) + 1348), c->f[0].u); goto L_002F60E4;
L_002F60C8:;
SET64(2, (s64)(s32)0x4b0000);
c->f[1].u = rd32(c, (RW(16) + 1348));
c->f[0].u = RW(0);
c->f[2].u = rd32(c, (RW(2) + 29112));
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(2) * F(20));
wr32(c, (RW(16) + 1348), c->f[0].u);
L_002F60E4:;
c->f[1].u = rd32(c, (RW(16) + 1348));
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(2);
c->fcc = F(1) <= F(0);
{ int t = c->fcc;  if (t) goto L_002F615C; }
wr32(c, (RW(16) + 1348), c->f[0].u);
SET64(18, RD(0) + RD(0));
SET64(17, RD(16) + RD(0));
L_002F610C:;
SET64(2, (s32)rd32(c, (RW(17) + 1500)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2f6128); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 676)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2f6144); SET32(5, RW(0) + 1); rt_call(c, t); }
SET32(18, RW(18) + 1);
SET64(3, RD(18) < (u64)(s64)3);
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_002F610C; } }
SET64(4, rd16(c, (RW(16) + 1352))); goto L_002F6270;
L_002F615C:;
SET64(2, (s64)(s32)0x4b0000);
c->f[1].u = rd32(c, (RW(16) + 1524));
c->f[0].u = rd32(c, (RW(2) + 29200));
SET64(31, 0x2f6170); c->f[12].f = fpu(F(1) * F(0)); MOD_F_0011F6F0(c);
SET64(2, (s64)(s32)0x4b0000);
c->f[2].u = rd32(c, (RW(2) + 29208));
c->f[3].u = c->f[0].u & 0x7FFFFFFFu;
c->f[0].u = RW(0);
SET64(2, (s64)(s32)0x4b0000);
c->f[1].u = rd32(c, (RW(2) + 29216));
c->facc = fpu(F(0) + F(1));
c->f[21].f = fpu(c->facc + F(2) * F(3));
c->fcc = F(21) == F(0);
if (c->fcc) { SET64(18, RD(0) + RD(0)); goto L_002F61E4; }
SET64(2, (s32)rd32(c, (RW(16) + 676)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2f61b8); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(17, (s32)rd32(c, (RW(16) + 676)));
c->f[12].u = c->f[21].u;
SET64(2, (s32)rd32(c, (RW(17) + 8)));
SET64(31, 0x2f61cc); SET32(4, RW(2) + 192); MOD_F_00162AD0(c);
SET64(4, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2f61e0);  rt_call(c, t); }
SET64(18, RD(0) + RD(0));
L_002F61E4:;
SET64(17, RD(16) + RD(0));
L_002F61E8:;
SET64(2, (s32)rd32(c, (RW(17) + 1500)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2f6204); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
c->f[1].u = rd32(c, (RW(16) + 1348));
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(2);
c->f[0].f = fpu(F(0) - F(1));
wr32(c, (RW(29) + 128), RW(2));
wr32(c, (RW(29) + 132), RW(2));
wr32(c, (RW(29) + 136), RW(2));
wr32(c, (RW(29) + 140), c->f[0].u);
SET64(4, (s32)rd32(c, (RW(17) + 1500)));
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2f623c); SET32(5, RW(29) + 128); rt_call(c, t); }
SET32(18, RW(18) + 1);
SET64(3, RD(18) < (u64)(s64)3);
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_002F61E8; } }
SET64(3, (s64)(s32)0x4b0000);
SET64(4, (s64)(s32)0x4b0000);
c->f[0].u = rd32(c, (RW(3) + 29120));
c->f[1].u = rd32(c, (RW(16) + 1348));
c->fcc = F(1) < F(0);
{ int t = !c->fcc; c->f[2].u = rd32(c, (RW(4) + 29120)); if (t) goto L_002F626C; }
wr32(c, (RW(16) + 1348), c->f[2].u);
L_002F626C:;
SET64(4, rd16(c, (RW(16) + 1352)));
L_002F6270:;
SET32(3, RW(0) + 30);
if (RD(4) != RD(3)) { c->f[1].u = rd32(c, (RW(16) + 1348)); goto L_002F6328; }
SET32(4, RW(16) + 864);
SET64(31, 0x2f6288); SET64(5, RD(0) + RD(0)); MOD_F_002EBB40(c);
SET64(31, 0x2f6290); SET64(4, RD(2) + RD(0)); MOD_F_002E94F0(c);
SET32(3, RW(0) + 26);
if (RD(2) == RD(3)) { SET64(3, RD(0) + (s64)1); goto L_002F6310; }
SET32(4, RW(16) + 916);
SET64(31, 0x2f62a8); SET64(5, RD(0) + RD(0)); MOD_F_002EBB40(c);
SET64(31, 0x2f62b0); SET64(4, RD(2) + RD(0)); MOD_F_002E94F0(c);
SET32(3, RW(0) + 26);
{ int t = RD(2) == RD(3);  if (t) goto L_002F630C; }
SET32(4, RW(16) + 864);
SET64(31, 0x2f62c8); SET64(5, RD(0) + RD(0)); MOD_F_002EBB40(c);
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2f62d4); SET32(4, RW(2) + RW(1)); MOD_F_0031D710(c);
SET64(3, RD(2) & 0xff);
{ int t = RD(3) != RD(0);  if (t) goto L_002F630C; }
SET32(4, RW(16) + 916);
SET64(31, 0x2f62ec); SET64(5, RD(0) + RD(0)); MOD_F_002EBB40(c);
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2f62f8); SET32(4, RW(2) + RW(1)); MOD_F_0031D710(c);
SET64(3, RD(2) & 0xff);
{ int t = RD(3) != RD(0);  if (t) goto L_002F630C; }
SET64(3, RD(0) + RD(0)); goto L_002F6310;
L_002F630C:;
SET64(3, RD(0) + (s64)1);
L_002F6310:;
SET64(3, RD(3) & 0xff);
{ int t = RD(3) != RD(0);  if (t) goto L_002F6324; }
SET32(3, RW(0) + 20);
wr16(c, (RW(16) + 1352), (u16)RW(3));
L_002F6324:;
c->f[1].u = rd32(c, (RW(16) + 1348));
L_002F6328:;
SET64(3, (s64)(s32)0x3f800000);
c->f[0].u = RW(3);
c->fcc = F(0) == F(1);
{ int t = c->fcc;  if (t) goto L_002F634C; }
SET64(4, RD(16) + RD(0));
SET64(31, 0x2f634c); c->f[12].u = c->f[20].u; MOD_F_002F5BC0(c);
L_002F634C:;
SET64(31, rd64(c, (RW(29) + 112)));
L_002F6350:;
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 96) & ~15u, &c->r[21]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
MOD_F_002F6380(c); return;
}

void MOD_F_002F6380(Ctx *c) { /* func_002F6380 */
ENTER(0x2f6380);
SET32(29, RW(29) + -64);
SET64(5, RD(0) + RD(0));
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(17, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2f63a4); SET32(4, RW(17) + 864); MOD_F_002EBB40(c);
SET64(31, 0x2f63ac); SET64(4, RD(2) + RD(0)); MOD_F_002E94F0(c);
SET32(3, RW(0) + 26);
if (RD(2) == RD(3)) { SET64(3, RD(0) + (s64)1); goto L_002F642C; }
SET32(4, RW(17) + 916);
SET64(31, 0x2f63c4); SET64(5, RD(0) + RD(0)); MOD_F_002EBB40(c);
SET64(31, 0x2f63cc); SET64(4, RD(2) + RD(0)); MOD_F_002E94F0(c);
SET32(3, RW(0) + 26);
{ int t = RD(2) == RD(3);  if (t) goto L_002F6428; }
SET32(4, RW(17) + 864);
SET64(31, 0x2f63e4); SET64(5, RD(0) + RD(0)); MOD_F_002EBB40(c);
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2f63f0); SET32(4, RW(2) + RW(1)); MOD_F_0031D710(c);
SET64(3, RD(2) & 0xff);
{ int t = RD(3) != RD(0);  if (t) goto L_002F6428; }
SET32(4, RW(17) + 916);
SET64(31, 0x2f6408); SET64(5, RD(0) + RD(0)); MOD_F_002EBB40(c);
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2f6414); SET32(4, RW(2) + RW(1)); MOD_F_0031D710(c);
SET64(3, RD(2) & 0xff);
{ int t = RD(3) != RD(0);  if (t) goto L_002F6428; }
SET64(3, RD(0) + RD(0)); goto L_002F642C;
L_002F6428:;
SET64(3, RD(0) + (s64)1);
L_002F642C:;
SET64(3, RD(3) & 0xff);
if (RD(3) != RD(0)) { SET64(31, rd64(c, (RW(29) + 48))); goto L_002F6494; }
SET32(2, RW(0) + 20);
SET64(16, RD(0) + RD(0));
wr16(c, (RW(17) + 1352), (u16)RW(2));
SET64(18, RD(17) + RD(0));
L_002F6448:;
SET64(2, (s32)rd32(c, (RW(18) + 1500)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2f6464); SET32(5, RW(0) + 1); rt_call(c, t); }
SET32(16, RW(16) + 1);
SET64(2, RD(16) < (u64)(s64)3);
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 4); if (t) { POLL(); goto L_002F6448; } }
SET64(2, (s32)rd32(c, (RW(17) + 676)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2f6490); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 48)));
L_002F6494:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002F64B0(c); return;
}

void MOD_F_002F64B0(Ctx *c) { /* func_002F64B0 */
ENTER(0x2f64b0);
SET32(29, RW(29) + -64);
SET32(2, RW(0) + 30);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr16(c, (RW(4) + 1352), (u16)RW(2));
SET64(16, RD(0) + RD(0));
SET64(18, RD(17) + RD(0));
wr32(c, (RW(4) + 1524), RW(0));
L_002F64DC:;
SET64(2, (s32)rd32(c, (RW(18) + 1500)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2f64f8); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET32(16, RW(16) + 1);
SET64(2, RD(16) < (u64)(s64)3);
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 4); if (t) { POLL(); goto L_002F64DC; } }
SET64(2, (s32)rd32(c, (RW(17) + 676)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2f6524); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002F6540(c); return;
}

void MOD_F_002F6540(Ctx *c) { /* func_002F6540 */
ENTER(0x2f6540);
SET64(5, rd16(c, (RW(4) + 1352)));
SET32(3, RW(0) + 20);
{ int t = RD(5) != RD(3);  if (t) goto L_002F655C; }
SET32(3, RW(0) + 30);
wr16(c, (RW(4) + 1352), (u16)RW(3));
wr32(c, (RW(4) + 1524), RW(0));
L_002F655C:;
 return;
MOD_F_002F6570(c); return;
}

void MOD_F_002F6570(Ctx *c) { /* func_002F6570 */
ENTER(0x2f6570);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(0) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(17, RD(16) + RD(0));
L_002F6590:;
SET64(2, (s32)rd32(c, (RW(17) + 1500)));
SET64(5, (s64)(s32)0x540000);
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x2f65a4); SET32(5, RW(5) + -23440); MOD_F_001CA780(c);
SET32(18, RW(18) + 1);
SET64(2, RD(18) < (u64)(s64)3);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_002F6590; } }
SET64(18, RD(0) + RD(0));
SET64(17, RD(16) + RD(0));
L_002F65BC:;
SET64(31, 0x2f65c4); SET64(4, (s32)rd32(c, (RW(17) + 1476))); MOD_F_00100430(c);
SET32(18, RW(18) + 1);
wr32(c, (RW(17) + 1476), RW(0));
SET64(3, RD(18) < (u64)(s64)6);
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_002F65BC; } }
SET64(17, RD(0) + RD(0));
L_002F65DC:;
SET64(4, (s32)rd32(c, (RW(16) + 1500)));
{ int t = RD(4) == RD(0);  if (t) goto L_002F65F8; }
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2f65f8); SET32(5, RW(0) + 1); rt_call(c, t); }
L_002F65F8:;
wr32(c, (RW(16) + 1500), RW(0));
SET64(4, (s32)rd32(c, (RW(16) + 1512)));
{ int t = RD(4) == RD(0);  if (t) goto L_002F6618; }
SET64(25, (s32)rd32(c, (RW(4) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2f6618); SET32(5, RW(0) + 1); rt_call(c, t); }
L_002F6618:;
SET32(17, RW(17) + 1);
wr32(c, (RW(16) + 1512), RW(0));
SET64(3, RD(17) < (u64)(s64)3);
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_002F65DC; } }
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002F6650(c); return;
}

void MOD_F_002F6650(Ctx *c) { /* func_002F6650 */
ENTER(0x2f6650);
wr32(c, (RW(4) + 1340), c->f[12].u); return;
MOD_F_002F6660(c); return;
}

void MOD_F_002F6660(Ctx *c) { /* func_002F6660 */
ENTER(0x2f6660);
wr32(c, (RW(4) + 1336), c->f[12].u); return;
MOD_F_002F6670(c); return;
}

void MOD_F_002F6670(Ctx *c) { /* func_002F6670 */
ENTER(0x2f6670);
SET32(29, RW(29) + -1472);
SET64(6, (s64)(s32)0x3f800000);
wr64(c, (RW(29) + 128), RD(31));
SET64(3, (s64)(s32)0x10000);
wr128(c, (RW(29) + 112) & ~15u, &c->r[21]);
SET64(5, (s64)(s32)0x3dcc0000);
wr128(c, (RW(29) + 96) & ~15u, &c->r[20]);
SET64(5, RD(5) | 0xcccd);
wr128(c, (RW(29) + 80) & ~15u, &c->r[19]);
SET64(2, RD(3) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[18]);
c->f[0].u = RW(5);
wr128(c, (RW(29) + 48) & ~15u, &c->r[17]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 16), c->f[24].u);
wr32(c, (RW(29) + 656), RW(0));
wr32(c, (RW(29) + 12), c->f[23].u);
wr32(c, (RW(29) + 664), RW(0));
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 668), RW(6));
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 672), RW(0));
wr32(c, (RW(29) + 0), c->f[20].u);
wr32(c, (RW(29) + 680), RW(0));
SET64(18, (s32)rd32(c, (RW(4) + 972)));
c->f[1].u = rd32(c, (RW(4) + 588));
SET64(19, (s32)rd32(c, (RW(4) + 968)));
c->f[2].u = rd32(c, (RW(28) + -31028));
wr32(c, (RW(29) + 684), RW(6));
SET32(2, RW(18) + RW(2));
SET64(16, (s32)rd32(c, (RW(18) + 44)));
SET32(3, RW(19) + RW(3));
rd128(c, (RW(2) + -31040) & ~15u, &c->r[2]);
SET64(17, (s32)rd32(c, (RW(19) + 44)));
c->f[23].f = fpu(F(0) * F(1));
rd128(c, (RW(3) + -31040) & ~15u, &c->r[3]);
SET32(4, RW(29) + 608);
wr128(c, (RW(29) + 656) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 672) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 660), c->f[2].u);
wr32(c, (RW(29) + 640), RW(0));
rd128(c, (RW(29) + 656) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 676), c->f[2].u);
wr32(c, (RW(29) + 648), RW(0));
c->f[22].u = rd32(c, (RW(17) + 52));
wr32(c, (RW(29) + 652), RW(6));
c->f[21].u = rd32(c, (RW(16) + 52));
wr128(c, (RW(29) + 640) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 1440), RW(0));
wr32(c, (RW(29) + 644), c->f[2].u);
wr32(c, (RW(29) + 1444), RW(0));
wr32(c, (RW(29) + 1448), RW(0));
wr32(c, (RW(29) + 1452), RW(6));
wr128(c, (RW(29) + 1440) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 48) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(29) + 1440));
rd128(c, (RW(29) + 640) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 1424), RW(0));
wr32(c, (RW(29) + 1428), RW(0));
wr32(c, (RW(29) + 1432), RW(0));
wr32(c, (RW(29) + 1436), RW(6));
wr128(c, (RW(29) + 1424) & ~15u, &c->r[3]);
c->f[1].u = rd32(c, (RW(29) + 1424));
wr32(c, (RW(29) + 624), RW(0));
rd128(c, (RW(29) + 672) & ~15u, &c->r[5]);
c->f[3].u = rd32(c, (RW(29) + 1428));
wr32(c, (RW(29) + 632), RW(0));
c->f[4].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 636), RW(6));
wr128(c, (RW(29) + 624) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 1456) & ~15u, &c->r[5]);
wr32(c, (RW(29) + 620), RW(6));
wr32(c, (RW(29) + 628), c->f[2].u);
c->f[2].u = rd32(c, (RW(29) + 1444));
rd128(c, (RW(29) + 624) & ~15u, &c->r[2]);
c->f[1].u = rd32(c, (RW(29) + 1432));
c->f[0].u = rd32(c, (RW(29) + 1448));
c->f[2].f = fpu(F(3) - F(2));
wr128(c, (RW(29) + 1408) & ~15u, &c->r[2]);
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 608), c->f[4].u);
wr32(c, (RW(29) + 612), c->f[2].u);
SET64(31, 0x2f67c8); wr32(c, (RW(29) + 616), c->f[0].u); MOD_F_002ACFD0(c);
SET64(2, (s64)(s32)0x4b0000);
SET64(3, (s64)(s32)0x4b0000);
c->f[1].u = rd32(c, (RW(2) + 28640));
c->fcc = F(0) <= F(1);
{ int t = c->fcc; c->f[20].u = rd32(c, (RW(3) + 28640)); if (t) goto L_002F694C; }
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(19) + RW(2));
SET64(2, rd8(c, (RW(2) + -30848)));
if (RD(2) != RD(0)) { c->f[1].u = rd32(c, (RW(29) + 1424)); goto L_002F6800; }
rd128(c, (RW(29) + 1456) & ~15u, &c->r[2]);
wr128(c, (RW(17) + 48) & ~15u, &c->r[2]); goto L_002F6948;
L_002F6800:;
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = rd32(c, (RW(29) + 1408));
wr32(c, (RW(29) + 1212), RW(2));
c->f[3].u = rd32(c, (RW(29) + 1428));
wr32(c, (RW(29) + 428), RW(2));
c->f[2].u = rd32(c, (RW(29) + 1412));
wr32(c, (RW(29) + 416), RW(0));
c->f[4].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 420), RW(0));
wr32(c, (RW(29) + 424), RW(0));
SET32(4, RW(29) + 416);
c->f[1].u = rd32(c, (RW(29) + 1432));
c->f[0].u = rd32(c, (RW(29) + 1416));
c->f[2].f = fpu(F(3) - F(2));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 1200), c->f[4].u);
wr32(c, (RW(29) + 1204), c->f[2].u);
wr32(c, (RW(29) + 1208), c->f[0].u);
rd128(c, (RW(29) + 1200) & ~15u, &c->r[2]);
SET64(31, 0x2f6854); wr128(c, (RW(29) + 416) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 1216), RW(0));
wr32(c, (RW(29) + 1228), RW(2));
SET32(4, RW(29) + 1232);
rd128(c, (RW(29) + 416) & ~15u, &c->r[2]);
SET32(5, RW(29) + 1216);
wr32(c, (RW(29) + 1220), RW(0));
c->f[12].u = c->f[20].u;
wr32(c, (RW(29) + 1224), RW(0));
SET64(31, 0x2f6880); wr128(c, (RW(29) + 1216) & ~15u, &c->r[2]); MOD_F_002ACC60(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 1248), RW(0));
wr32(c, (RW(29) + 1260), RW(2));
c->f[5].u = RW(2);
wr32(c, (RW(29) + 1404), RW(2));
c->f[0].u = RW(0);
rd128(c, (RW(29) + 1232) & ~15u, &c->r[2]);
c->fcc = F(23) <= F(0);
wr32(c, (RW(29) + 1252), RW(0));
SET32(19, RW(17) + 48);
wr32(c, (RW(29) + 1256), RW(0));
c->f[4].u = rd32(c, (RW(29) + 1408));
wr128(c, (RW(29) + 1248) & ~15u, &c->r[2]);
c->f[3].u = rd32(c, (RW(29) + 1412));
c->f[0].u = rd32(c, (RW(29) + 1248));
c->f[2].u = rd32(c, (RW(29) + 1252));
c->f[1].u = rd32(c, (RW(29) + 1416));
c->f[4].f = fpu(F(4) + F(0));
c->f[0].u = rd32(c, (RW(29) + 1256));
c->f[2].f = fpu(F(3) + F(2));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 1392), c->f[4].u);
wr32(c, (RW(29) + 1396), c->f[2].u);
{ int t = c->fcc; wr32(c, (RW(29) + 1400), c->f[0].u); if (t) goto L_002F6948; }
c->fcc = F(23) < F(5);
if (!c->fcc) { SET64(4, RD(19) + RD(0)); goto L_002F6940; }
SET32(4, RW(29) + 384);
SET32(5, RW(29) + 1392);
SET64(31, 0x2f6900); SET64(6, RD(19) + RD(0)); MOD_F_0019F480(c);
SET32(4, RW(29) + 352);
SET32(5, RW(29) + 384);
SET64(31, 0x2f6910); c->f[12].u = c->f[23].u; MOD_F_002ACC60(c);
SET32(4, RW(29) + 368);
SET64(31, 0x2f691c); SET32(5, RW(29) + 352); MOD_F_0023D0B0(c);
SET32(4, RW(29) + 336);
SET64(5, RD(19) + RD(0));
SET64(31, 0x2f692c); SET32(6, RW(29) + 368); MOD_F_0023D070(c);
SET64(4, RD(19) + RD(0));
SET64(31, 0x2f6938); SET32(5, RW(29) + 336); MOD_F_001492D0(c);
wr32(c, (RW(17) + 52), c->f[22].u); goto L_002F694C;
L_002F6940:;
SET64(31, 0x2f6948); SET32(5, RW(29) + 1392); MOD_F_001492D0(c);
L_002F6948:;
wr32(c, (RW(17) + 52), c->f[22].u);
L_002F694C:;
c->f[1].u = rd32(c, (RW(29) + 1408));
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = rd32(c, (RW(29) + 1456));
wr32(c, (RW(29) + 604), RW(2));
c->f[3].u = rd32(c, (RW(29) + 1412));
SET32(4, RW(29) + 592);
c->f[2].u = rd32(c, (RW(29) + 1460));
c->f[4].f = fpu(F(1) - F(0));
c->f[1].u = rd32(c, (RW(29) + 1416));
c->f[0].u = rd32(c, (RW(29) + 1464));
c->f[2].f = fpu(F(3) - F(2));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 592), c->f[4].u);
wr32(c, (RW(29) + 596), c->f[2].u);
SET64(31, 0x2f698c); wr32(c, (RW(29) + 600), c->f[0].u); MOD_F_002ACFD0(c);
c->fcc = F(0) <= F(20);
if (c->fcc) { SET32(4, RW(20) + 864); goto L_002F6B08; }
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(18) + RW(2));
SET64(2, rd8(c, (RW(2) + -30848)));
if (RD(2) != RD(0)) { c->f[1].u = rd32(c, (RW(29) + 1408)); goto L_002F69B8; }
rd128(c, (RW(29) + 1440) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 48) & ~15u, &c->r[2]); goto L_002F6B00;
L_002F69B8:;
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = rd32(c, (RW(29) + 1424));
wr32(c, (RW(29) + 1148), RW(2));
c->f[3].u = rd32(c, (RW(29) + 1412));
wr32(c, (RW(29) + 412), RW(2));
c->f[2].u = rd32(c, (RW(29) + 1428));
wr32(c, (RW(29) + 400), RW(0));
c->f[4].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 404), RW(0));
wr32(c, (RW(29) + 408), RW(0));
SET32(4, RW(29) + 400);
c->f[1].u = rd32(c, (RW(29) + 1416));
c->f[0].u = rd32(c, (RW(29) + 1432));
c->f[2].f = fpu(F(3) - F(2));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 1136), c->f[4].u);
wr32(c, (RW(29) + 1140), c->f[2].u);
wr32(c, (RW(29) + 1144), c->f[0].u);
rd128(c, (RW(29) + 1136) & ~15u, &c->r[2]);
SET64(31, 0x2f6a0c); wr128(c, (RW(29) + 400) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 1152), RW(0));
wr32(c, (RW(29) + 1164), RW(2));
c->f[12].u = c->f[20].u;
rd128(c, (RW(29) + 400) & ~15u, &c->r[2]);
SET32(4, RW(29) + 1168);
wr32(c, (RW(29) + 1156), RW(0));
SET32(5, RW(29) + 1152);
wr32(c, (RW(29) + 1160), RW(0));
SET64(31, 0x2f6a38); wr128(c, (RW(29) + 1152) & ~15u, &c->r[2]); MOD_F_002ACC60(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 1184), RW(0));
wr32(c, (RW(29) + 1196), RW(2));
c->f[5].u = RW(2);
wr32(c, (RW(29) + 1388), RW(2));
c->f[0].u = RW(0);
rd128(c, (RW(29) + 1168) & ~15u, &c->r[2]);
c->fcc = F(23) <= F(0);
wr32(c, (RW(29) + 1188), RW(0));
SET32(17, RW(16) + 48);
wr32(c, (RW(29) + 1192), RW(0));
c->f[4].u = rd32(c, (RW(29) + 1424));
wr128(c, (RW(29) + 1184) & ~15u, &c->r[2]);
c->f[3].u = rd32(c, (RW(29) + 1428));
c->f[0].u = rd32(c, (RW(29) + 1184));
c->f[2].u = rd32(c, (RW(29) + 1188));
c->f[1].u = rd32(c, (RW(29) + 1432));
c->f[4].f = fpu(F(4) + F(0));
c->f[0].u = rd32(c, (RW(29) + 1192));
c->f[2].f = fpu(F(3) + F(2));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 1376), c->f[4].u);
wr32(c, (RW(29) + 1380), c->f[2].u);
{ int t = c->fcc; wr32(c, (RW(29) + 1384), c->f[0].u); if (t) goto L_002F6B00; }
c->fcc = F(23) < F(5);
if (!c->fcc) { SET64(4, RD(17) + RD(0)); goto L_002F6AF8; }
SET32(4, RW(29) + 320);
SET32(5, RW(29) + 1376);
SET64(31, 0x2f6ab8); SET64(6, RD(17) + RD(0)); MOD_F_0019F480(c);
c->f[12].u = c->f[23].u;
SET32(4, RW(29) + 288);
SET64(31, 0x2f6ac8); SET32(5, RW(29) + 320); MOD_F_002ACC60(c);
SET32(4, RW(29) + 304);
SET64(31, 0x2f6ad4); SET32(5, RW(29) + 288); MOD_F_0023D0B0(c);
SET32(4, RW(29) + 272);
SET64(5, RD(17) + RD(0));
SET64(31, 0x2f6ae4); SET32(6, RW(29) + 304); MOD_F_0023D070(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x2f6af0); SET32(5, RW(29) + 272); MOD_F_001492D0(c);
wr32(c, (RW(16) + 52), c->f[21].u); goto L_002F6B04;
L_002F6AF8:;
SET64(31, 0x2f6b00); SET32(5, RW(29) + 1376); MOD_F_001492D0(c);
L_002F6B00:;
wr32(c, (RW(16) + 52), c->f[21].u);
L_002F6B04:;
SET32(4, RW(20) + 864);
L_002F6B08:;
SET64(31, 0x2f6b10); SET64(5, RD(0) + RD(0)); MOD_F_002EBB80(c);
SET64(19, RD(2) + RD(0));
SET32(4, RW(20) + 916);
SET64(31, 0x2f6b20); SET64(5, RD(0) + RD(0)); MOD_F_002EBB80(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(19) + RW(3));
SET64(3, rd8(c, (RW(3) + -30416)));
{ int t = RD(3) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_002F725C; }
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(18) + RW(3));
SET64(3, rd8(c, (RW(3) + -30416)));
if (RD(3) == RD(0)) { SET64(3, (s64)(s32)0x10000); goto L_002F7260; }
SET64(2, (s64)(s32)0x10000);
SET64(4, (s32)rd32(c, (RW(19) + 44)));
SET32(2, RW(19) + RW(2));
SET64(3, (s32)rd32(c, (RW(18) + 44)));
c->f[23].u = rd32(c, (RW(2) + -30412));
SET64(5, RD(0) + RD(0));
SET32(17, RW(4) + 48);
SET32(16, RW(3) + 48);
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(18) + RW(2));
c->f[22].u = rd32(c, (RW(2) + -30412));
SET64(31, 0x2f6b7c); SET32(4, RW(20) + 864); MOD_F_002EBB40(c);
SET64(21, RD(2) + RD(0));
SET32(4, RW(20) + 916);
SET64(31, 0x2f6b8c); SET64(5, RD(0) + RD(0)); MOD_F_002EBB40(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(21) + RW(3));
SET64(3, rd8(c, (RW(3) + -30848)));
SET64(3, RD(3) ^ RD(0));
SET64(3, RD(3) < (u64)(s64)1);
{ int t = RD(3) == RD(0);  if (t) goto L_002F6BBC; }
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, rd8(c, (RW(3) + -30848)));
SET64(3, RD(2) ^ RD(0));
SET64(3, RD(3) < (u64)(s64)1);
L_002F6BBC:;
if (RD(3) == RD(0)) { c->f[1].u = rd32(c, (RW(17) + 8)); goto L_002F7148; }
rd128(c, (RW(16) + 0) & ~15u, &c->r[3]);
SET64(5, (s64)(s32)0x3f800000);
rd128(c, (RW(17) + 0) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(28) + -31028));
wr32(c, (RW(29) + 560), RW(0));
SET32(4, RW(29) + 544);
wr32(c, (RW(29) + 568), RW(0));
wr32(c, (RW(29) + 572), RW(5));
wr128(c, (RW(29) + 560) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 564), c->f[0].u);
wr32(c, (RW(29) + 576), RW(0));
wr32(c, (RW(29) + 584), RW(0));
wr32(c, (RW(29) + 588), RW(5));
wr128(c, (RW(29) + 576) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 580), c->f[0].u);
rd128(c, (RW(29) + 560) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 576) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 1104), RW(0));
wr32(c, (RW(29) + 1108), RW(0));
wr32(c, (RW(29) + 1112), RW(0));
wr32(c, (RW(29) + 1116), RW(5));
wr128(c, (RW(29) + 1104) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 1120), RW(0));
c->f[0].u = rd32(c, (RW(29) + 1104));
wr32(c, (RW(29) + 1124), RW(0));
c->f[2].u = rd32(c, (RW(29) + 1108));
wr32(c, (RW(29) + 1128), RW(0));
wr32(c, (RW(29) + 1132), RW(5));
wr128(c, (RW(29) + 1120) & ~15u, &c->r[2]);
c->f[1].u = rd32(c, (RW(29) + 1120));
wr32(c, (RW(29) + 556), RW(5));
c->f[3].u = rd32(c, (RW(29) + 1124));
c->f[4].f = fpu(F(1) - F(0));
c->f[2].f = fpu(F(3) - F(2));
c->f[1].u = rd32(c, (RW(29) + 1128));
c->f[0].u = rd32(c, (RW(29) + 1112));
wr32(c, (RW(29) + 544), c->f[4].u);
wr32(c, (RW(29) + 548), c->f[2].u);
c->f[0].f = fpu(F(1) - F(0));
SET64(31, 0x2f6c68); wr32(c, (RW(29) + 552), c->f[0].u); MOD_F_002ACFD0(c);
c->f[2].u = rd32(c, (RW(17) + 4));
c->f[1].u = rd32(c, (RW(16) + 4));
c->f[1].f = fpu(F(2) - F(1));
c->f[1].u = c->f[1].u & 0x7FFFFFFFu;
c->fcc = F(1) < F(0);
{ int t = !c->fcc;  if (t) goto L_002F7144; }
SET64(2, (s64)(s32)0x10000);
rd128(c, (RW(17) + 0) & ~15u, &c->r[4]);
SET32(2, RW(19) + RW(2));
rd128(c, (RW(16) + 0) & ~15u, &c->r[3]);
rd128(c, (RW(2) + -31040) & ~15u, &c->r[5]);
wr128(c, (RW(29) + 1328) & ~15u, &c->r[4]);
wr128(c, (RW(29) + 1312) & ~15u, &c->r[3]);
SET32(4, RW(29) + 208);
SET64(2, (s64)(s32)0x10000);
wr128(c, (RW(29) + 1360) & ~15u, &c->r[5]);
SET32(2, RW(18) + RW(2));
SET64(5, (s32)rd32(c, (RW(19) + 44)));
rd128(c, (RW(2) + -31040) & ~15u, &c->r[2]);
SET64(31, 0x2f6cc0); wr128(c, (RW(29) + 1344) & ~15u, &c->r[2]); MOD_F_0013ADB0(c);
SET64(31, 0x2f6cc8); SET32(4, RW(29) + 208); MOD_F_00147A30(c);
SET64(31, 0x2f6cd0); SET64(4, RD(2) + RD(0)); MOD_F_00147A00(c);
SET32(4, RW(29) + 976);
SET64(31, 0x2f6cdc); SET32(5, RW(29) + 208); MOD_F_0013ADB0(c);
SET64(31, 0x2f6ce4); SET32(4, RW(29) + 976); MOD_F_002AB6D0(c);
c->f[2].u = rd32(c, (RW(29) + 1328));
SET64(2, (s64)(s32)0x3f800000);
c->f[1].u = rd32(c, (RW(29) + 1360));
wr32(c, (RW(29) + 1052), RW(2));
c->f[4].u = rd32(c, (RW(29) + 1332));
wr32(c, (RW(29) + 540), RW(2));
c->f[3].u = rd32(c, (RW(29) + 1364));
wr32(c, (RW(29) + 1068), RW(2));
c->f[5].f = fpu(F(2) - F(1));
wr32(c, (RW(29) + 528), RW(0));
wr32(c, (RW(29) + 536), RW(0));
SET32(4, RW(29) + 1072);
wr32(c, (RW(29) + 1056), RW(0));
SET32(5, RW(29) + 1056);
wr32(c, (RW(29) + 1060), RW(0));
SET32(6, RW(29) + 976);
c->f[2].u = rd32(c, (RW(29) + 1336));
wr32(c, (RW(29) + 1064), RW(0));
c->f[1].u = rd32(c, (RW(29) + 1368));
c->f[3].f = fpu(F(4) - F(3));
c->f[1].f = fpu(F(2) - F(1));
wr32(c, (RW(29) + 1040), c->f[5].u);
wr32(c, (RW(29) + 1044), c->f[3].u);
wr32(c, (RW(29) + 1048), c->f[1].u);
rd128(c, (RW(29) + 1040) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(28) + -31028));
wr128(c, (RW(29) + 528) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 532), c->f[0].u);
rd128(c, (RW(29) + 528) & ~15u, &c->r[2]);
SET64(31, 0x2f6d60); wr128(c, (RW(29) + 1056) & ~15u, &c->r[2]); MOD_F_002ACB10(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 1088), RW(0));
wr32(c, (RW(29) + 1100), RW(2));
SET32(4, RW(29) + 144);
rd128(c, (RW(29) + 1072) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 1092), RW(0));
wr32(c, (RW(29) + 1096), RW(0));
wr128(c, (RW(29) + 1088) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(29) + 1096));
SET64(5, (s32)rd32(c, (RW(18) + 44)));
SET64(31, 0x2f6d90); c->f[24].u = c->f[0].u & 0x7FFFFFFFu; MOD_F_0013ADB0(c);
SET64(31, 0x2f6d98); SET32(4, RW(29) + 144); MOD_F_00147A30(c);
SET64(31, 0x2f6da0); SET64(4, RD(2) + RD(0)); MOD_F_00147A00(c);
SET32(4, RW(29) + 848);
SET64(31, 0x2f6dac); SET32(5, RW(29) + 144); MOD_F_0013ADB0(c);
SET64(31, 0x2f6db4); SET32(4, RW(29) + 848); MOD_F_002AB6D0(c);
c->f[2].u = rd32(c, (RW(29) + 1312));
SET64(2, (s64)(s32)0x3f800000);
c->f[1].u = rd32(c, (RW(29) + 1344));
wr32(c, (RW(29) + 924), RW(2));
c->f[4].u = rd32(c, (RW(29) + 1316));
wr32(c, (RW(29) + 524), RW(2));
c->f[3].u = rd32(c, (RW(29) + 1348));
wr32(c, (RW(29) + 940), RW(2));
c->f[5].f = fpu(F(2) - F(1));
wr32(c, (RW(29) + 512), RW(0));
wr32(c, (RW(29) + 520), RW(0));
SET32(4, RW(29) + 944);
wr32(c, (RW(29) + 928), RW(0));
SET32(5, RW(29) + 928);
wr32(c, (RW(29) + 932), RW(0));
SET32(6, RW(29) + 848);
c->f[2].u = rd32(c, (RW(29) + 1320));
wr32(c, (RW(29) + 936), RW(0));
c->f[1].u = rd32(c, (RW(29) + 1352));
c->f[3].f = fpu(F(4) - F(3));
c->f[1].f = fpu(F(2) - F(1));
wr32(c, (RW(29) + 912), c->f[5].u);
wr32(c, (RW(29) + 916), c->f[3].u);
wr32(c, (RW(29) + 920), c->f[1].u);
rd128(c, (RW(29) + 912) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(28) + -31028));
wr128(c, (RW(29) + 512) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 516), c->f[0].u);
rd128(c, (RW(29) + 512) & ~15u, &c->r[2]);
SET64(31, 0x2f6e30); wr128(c, (RW(29) + 928) & ~15u, &c->r[2]); MOD_F_002ACB10(c);
c->f[1].u = rd32(c, (RW(29) + 1328));
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = rd32(c, (RW(29) + 1360));
wr32(c, (RW(29) + 972), RW(2));
c->f[3].u = rd32(c, (RW(29) + 1332));
wr32(c, (RW(29) + 796), RW(2));
c->f[2].u = rd32(c, (RW(29) + 1364));
wr32(c, (RW(29) + 492), RW(2));
c->f[4].f = fpu(F(1) - F(0));
rd128(c, (RW(29) + 944) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 960), RW(0));
SET32(4, RW(29) + 480);
wr32(c, (RW(29) + 964), RW(0));
wr32(c, (RW(29) + 968), RW(0));
c->f[1].u = rd32(c, (RW(29) + 1336));
wr128(c, (RW(29) + 960) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(29) + 1368));
wr32(c, (RW(29) + 480), RW(0));
c->f[2].f = fpu(F(3) - F(2));
wr32(c, (RW(29) + 484), RW(0));
wr32(c, (RW(29) + 488), RW(0));
c->f[0].f = fpu(F(1) - F(0));
c->f[5].u = rd32(c, (RW(29) + 968));
wr32(c, (RW(29) + 784), c->f[4].u);
wr32(c, (RW(29) + 788), c->f[2].u);
wr32(c, (RW(29) + 792), c->f[0].u);
rd128(c, (RW(29) + 784) & ~15u, &c->r[2]);
c->f[21].u = c->f[5].u & 0x7FFFFFFFu;
SET64(31, 0x2f6ea8); wr128(c, (RW(29) + 480) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
c->f[1].u = rd32(c, (RW(29) + 1344));
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = rd32(c, (RW(29) + 1360));
wr32(c, (RW(29) + 812), RW(2));
c->f[3].u = rd32(c, (RW(29) + 1348));
wr32(c, (RW(29) + 828), RW(2));
c->f[2].u = rd32(c, (RW(29) + 1364));
wr32(c, (RW(29) + 508), RW(2));
c->f[4].f = fpu(F(1) - F(0));
rd128(c, (RW(29) + 480) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 800), RW(0));
SET32(4, RW(29) + 496);
wr32(c, (RW(29) + 804), RW(0));
wr32(c, (RW(29) + 808), RW(0));
c->f[1].u = rd32(c, (RW(29) + 1352));
wr128(c, (RW(29) + 800) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(29) + 1368));
wr32(c, (RW(29) + 496), RW(0));
c->f[2].f = fpu(F(3) - F(2));
wr32(c, (RW(29) + 500), RW(0));
wr32(c, (RW(29) + 504), RW(0));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 816), c->f[4].u);
wr32(c, (RW(29) + 820), c->f[2].u);
wr32(c, (RW(29) + 824), c->f[0].u);
rd128(c, (RW(29) + 816) & ~15u, &c->r[2]);
SET64(31, 0x2f6f18); wr128(c, (RW(29) + 496) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 832), RW(0));
wr32(c, (RW(29) + 844), RW(2));
SET32(4, RW(29) + 832);
rd128(c, (RW(29) + 496) & ~15u, &c->r[2]);
SET32(5, RW(29) + 800);
wr32(c, (RW(29) + 836), RW(0));
wr32(c, (RW(29) + 840), RW(0));
SET64(31, 0x2f6f40); wr128(c, (RW(29) + 832) & ~15u, &c->r[2]); MOD_F_002ACF70(c);
c->f[20].u = c->f[0].u;
SET64(2, (s64)(s32)0x3f800000);
c->f[1].u = rd32(c, (RW(29) + 1312));
wr32(c, (RW(29) + 732), RW(2));
c->f[0].u = rd32(c, (RW(29) + 1344));
wr32(c, (RW(29) + 460), RW(2));
c->f[3].u = rd32(c, (RW(29) + 1316));
wr32(c, (RW(29) + 448), RW(0));
c->f[2].u = rd32(c, (RW(29) + 1348));
wr32(c, (RW(29) + 452), RW(0));
c->f[4].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 456), RW(0));
SET32(4, RW(29) + 448);
c->f[1].u = rd32(c, (RW(29) + 1320));
c->f[0].u = rd32(c, (RW(29) + 1352));
c->f[2].f = fpu(F(3) - F(2));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 720), c->f[4].u);
wr32(c, (RW(29) + 724), c->f[2].u);
wr32(c, (RW(29) + 728), c->f[0].u);
rd128(c, (RW(29) + 720) & ~15u, &c->r[2]);
SET64(31, 0x2f6f9c); wr128(c, (RW(29) + 448) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
c->f[1].u = rd32(c, (RW(29) + 1360));
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = rd32(c, (RW(29) + 1344));
wr32(c, (RW(29) + 748), RW(2));
c->f[3].u = rd32(c, (RW(29) + 1364));
wr32(c, (RW(29) + 764), RW(2));
c->f[2].u = rd32(c, (RW(29) + 1348));
wr32(c, (RW(29) + 476), RW(2));
c->f[4].f = fpu(F(1) - F(0));
rd128(c, (RW(29) + 448) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 736), RW(0));
SET32(4, RW(29) + 464);
wr32(c, (RW(29) + 740), RW(0));
wr32(c, (RW(29) + 744), RW(0));
c->f[1].u = rd32(c, (RW(29) + 1368));
wr128(c, (RW(29) + 736) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(29) + 1352));
wr32(c, (RW(29) + 464), RW(0));
c->f[2].f = fpu(F(3) - F(2));
wr32(c, (RW(29) + 468), RW(0));
wr32(c, (RW(29) + 472), RW(0));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 752), c->f[4].u);
wr32(c, (RW(29) + 756), c->f[2].u);
wr32(c, (RW(29) + 760), c->f[0].u);
rd128(c, (RW(29) + 752) & ~15u, &c->r[2]);
SET64(31, 0x2f700c); wr128(c, (RW(29) + 464) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 768), RW(0));
wr32(c, (RW(29) + 780), RW(2));
SET32(4, RW(29) + 768);
rd128(c, (RW(29) + 464) & ~15u, &c->r[2]);
SET32(5, RW(29) + 736);
wr32(c, (RW(29) + 772), RW(0));
wr32(c, (RW(29) + 776), RW(0));
SET64(31, 0x2f7034); wr128(c, (RW(29) + 768) & ~15u, &c->r[2]); MOD_F_002ACF70(c);
c->f[1].u = RW(0);
c->fcc = F(0) < F(1);
{ int t = !c->fcc; SET32(2, RW(0) + 1); if (t) goto L_002F704C; }
SET64(2, RD(0) + RD(0));
L_002F704C:;
c->f[0].u = RW(0);
c->fcc = F(20) < F(0);
{ int t = c->fcc; SET64(2, RD(2) & 0xff); if (t) goto L_002F7068; }
 goto L_002F706C;
L_002F7068:;
c->f[24].u = c->f[24].u ^ 0x80000000u;
L_002F706C:;
{ int t = RD(2) == RD(0);  if (t) goto L_002F7078; }
c->f[21].u = c->f[21].u ^ 0x80000000u;
L_002F7078:;
c->f[1].u = rd32(c, (RW(20) + 1300));
SET32(7, RW(20) + 1296);
c->f[2].u = rd32(c, (RW(20) + 1296));
c->f[0].f = fpu(F(23) + F(22));
c->f[1].f = fpu(F(1) - F(2));
c->f[1].u = c->f[1].u & 0x7FFFFFFFu;
c->f[1].f = fpu(F(1) - F(0));
c->f[0].f = fpu(F(24) - F(21));
c->fcc = F(1) < F(0);
{ int t = !c->fcc; SET32(6, RW(20) + 1300); if (t) goto L_002F7108; }
c->f[0].f = fpu(F(2) + F(24));
SET64(5, (s64)(s32)0x3f000000);
SET64(3, (s64)(s32)0x10000);
SET64(2, (s64)(s32)0x10000);
SET32(4, RW(0) + 1);
SET32(3, RW(19) + RW(3));
SET32(2, RW(18) + RW(2));
wr32(c, (RW(7) + 0), c->f[0].u);
c->f[2].u = rd32(c, (RW(6) + 0));
c->f[0].u = RW(0);
c->f[1].u = RW(5);
c->f[2].f = fpu(F(2) + F(21));
wr32(c, (RW(6) + 0), c->f[2].u);
c->f[3].u = rd32(c, (RW(7) + 0));
c->f[2].u = rd32(c, (RW(6) + 0));
c->facc = fpu(F(0) + F(3));
c->f[0].f = fpu(F(2) - F(3));
c->f[1].f = fpu(c->facc + F(1) * F(0));
c->f[0].f = fpu(F(1) - F(23));
wr32(c, (RW(7) + 0), c->f[0].u);
c->f[0].f = fpu(F(1) + F(22));
wr32(c, (RW(6) + 0), c->f[0].u);
wr8(c, (RW(3) + -30840), (u8)RW(4));
wr8(c, (RW(2) + -30840), (u8)RW(4)); goto L_002F7134;
L_002F7108:;
c->f[0].f = fpu(F(2) + F(24));
SET64(3, (s64)(s32)0x10000);
SET64(2, (s64)(s32)0x10000);
SET32(3, RW(19) + RW(3));
SET32(2, RW(18) + RW(2));
wr32(c, (RW(7) + 0), c->f[0].u);
c->f[0].u = rd32(c, (RW(6) + 0));
c->f[0].f = fpu(F(0) + F(21));
wr32(c, (RW(6) + 0), c->f[0].u);
wr8(c, (RW(3) + -30840), (u8)RW(0));
wr8(c, (RW(2) + -30840), (u8)RW(0));
L_002F7134:;
SET64(31, 0x2f713c); SET64(4, RD(20) + RD(0)); MOD_F_002F73D0(c);
 goto L_002F725C;
L_002F7144:;
c->f[1].u = rd32(c, (RW(17) + 8));
L_002F7148:;
SET64(4, (s32)rd32(c, (RW(19) + 44)));
c->f[0].u = rd32(c, (RW(16) + 8));
SET64(3, (s32)rd32(c, (RW(18) + 44)));
SET64(2, (s64)(s32)0x3f800000);
c->f[21].u = rd32(c, (RW(4) + 52));
wr32(c, (RW(29) + 716), RW(2));
c->f[0].f = fpu(F(1) - F(0));
SET32(4, RW(29) + 432);
wr32(c, (RW(29) + 712), c->f[0].u);
c->f[3].u = rd32(c, (RW(17) + 4));
c->f[2].u = rd32(c, (RW(16) + 4));
c->f[1].u = rd32(c, (RW(17) + 0));
c->f[0].u = rd32(c, (RW(16) + 0));
c->f[20].u = rd32(c, (RW(3) + 52));
c->f[2].f = fpu(F(3) - F(2));
wr32(c, (RW(29) + 444), RW(2));
wr32(c, (RW(29) + 432), RW(0));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 436), RW(0));
wr32(c, (RW(29) + 440), RW(0));
wr32(c, (RW(29) + 708), c->f[2].u);
wr32(c, (RW(29) + 704), c->f[0].u);
rd128(c, (RW(29) + 704) & ~15u, &c->r[2]);
SET64(31, 0x2f71ac); wr128(c, (RW(29) + 432) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 1296), RW(0));
wr32(c, (RW(29) + 1308), RW(2));
c->f[12].u = c->f[23].u;
rd128(c, (RW(29) + 432) & ~15u, &c->r[2]);
c->f[13].u = c->f[22].u;
wr32(c, (RW(29) + 1300), RW(0));
SET64(4, RD(17) + RD(0));
wr32(c, (RW(29) + 1304), RW(0));
SET64(5, RD(16) + RD(0));
wr128(c, (RW(29) + 1296) & ~15u, &c->r[2]);
SET32(6, RW(29) + 1296);
c->f[0].u = rd32(c, (RW(29) + 1296));
SET32(7, RW(29) + 688);
c->f[2].u = rd32(c, (RW(29) + 1300));
c->f[1].u = rd32(c, (RW(29) + 1304));
c->f[3].u = c->f[0].u ^ 0x80000000u;
c->f[0].u = rd32(c, (RW(29) + 1308));
c->f[2].u = c->f[2].u ^ 0x80000000u;
c->f[1].u = c->f[1].u ^ 0x80000000u;
wr32(c, (RW(29) + 688), c->f[3].u);
wr32(c, (RW(29) + 692), c->f[2].u);
wr32(c, (RW(29) + 696), c->f[1].u);
SET64(31, 0x2f7210); wr32(c, (RW(29) + 700), c->f[0].u); MOD_F_00148310(c);
if (RD(2) == RD(0)) { SET64(3, (s64)(s32)0x10000); goto L_002F7240; }
SET64(3, (s64)(s32)0x10000);
SET64(2, (s64)(s32)0x10000);
SET32(4, RW(0) + 1);
SET32(3, RW(19) + RW(3));
wr8(c, (RW(3) + -30840), (u8)RW(4));
SET32(2, RW(18) + RW(2));
wr8(c, (RW(2) + -30840), (u8)RW(4));
wr32(c, (RW(17) + 4), c->f[21].u);
wr32(c, (RW(16) + 4), c->f[20].u); goto L_002F7254;
L_002F7240:;
SET64(2, RD(3) + RD(0));
SET32(3, RW(19) + RW(3));
SET32(2, RW(18) + RW(2));
wr8(c, (RW(3) + -30840), (u8)RW(0));
wr8(c, (RW(2) + -30840), (u8)RW(0));
L_002F7254:;
SET64(31, 0x2f725c); SET64(4, RD(20) + RD(0)); MOD_F_002F7560(c);
L_002F725C:;
SET64(3, (s64)(s32)0x10000);
L_002F7260:;
SET64(6, RD(0) + RD(0));
SET32(3, RW(19) + RW(3));
SET64(5, rd8(c, (RW(3) + -30847)));
{ int t = RD(5) == RD(0); SET64(16, RD(0) + RD(0)); if (t) goto L_002F728C; }
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(18) + RW(3));
SET64(3, rd8(c, (RW(3) + -30846)));
if (RD(3) != RD(0)) { SET64(3, (s64)(s32)0x10000); goto L_002F7290; }
SET64(6, RD(0) + (s64)1);
L_002F728C:;
SET64(3, (s64)(s32)0x10000);
L_002F7290:;
SET32(3, RW(18) + RW(3));
SET64(4, rd8(c, (RW(3) + -30847)));
if (RD(4) == RD(0)) { SET64(3, (s64)(s32)0x10000); goto L_002F72BC; }
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(19) + RW(3));
SET64(3, rd8(c, (RW(3) + -30846)));
{ int t = RD(3) != RD(0);  if (t) goto L_002F72B8; }
SET64(16, RD(0) + (s64)1);
L_002F72B8:;
SET64(3, (s64)(s32)0x10000);
L_002F72BC:;
SET32(3, RW(19) + RW(3));
SET64(3, rd8(c, (RW(3) + -30846)));
{ int t = RD(3) == RD(0);  if (t) goto L_002F72F8; }
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(18) + RW(3));
SET64(3, rd8(c, (RW(3) + -30846)));
{ int t = RD(3) == RD(0);  if (t) goto L_002F72F8; }
{ int t = RD(5) == RD(0);  if (t) goto L_002F72EC; }
SET64(6, RD(0) + (s64)1);
L_002F72EC:;
{ int t = RD(4) == RD(0);  if (t) goto L_002F72F8; }
SET64(16, RD(0) + (s64)1);
L_002F72F8:;
{ int t = RD(6) == RD(0);  if (t) goto L_002F730C; }
SET64(4, RD(19) + RD(0));
SET64(31, 0x2f730c); SET64(5, RD(18) + RD(0)); MOD_F_002F78B0(c);
L_002F730C:;
if (RD(16) == RD(0)) { SET64(31, rd64(c, (RW(29) + 128))); goto L_002F7324; }
SET64(4, RD(18) + RD(0));
SET64(31, 0x2f7320); SET64(5, RD(19) + RD(0)); MOD_F_002F78B0(c);
SET64(31, rd64(c, (RW(29) + 128)));
L_002F7324:;
c->f[24].u = rd32(c, (RW(29) + 16));
rd128(c, (RW(29) + 112) & ~15u, &c->r[21]);
c->f[23].u = rd32(c, (RW(29) + 12));
rd128(c, (RW(29) + 96) & ~15u, &c->r[20]);
c->f[22].u = rd32(c, (RW(29) + 8));
rd128(c, (RW(29) + 80) & ~15u, &c->r[19]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 64) & ~15u, &c->r[18]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[16]);
SET32(29, RW(29) + 1472); return;
MOD_F_002F7360(c); return;
}

void MOD_F_002F7360(Ctx *c) { /* func_002F7360 */
ENTER(0x2f7360);
SET32(29, RW(29) + -32);
SET64(5, RD(0) + RD(0));
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x2f737c); SET32(4, RW(16) + 864); MOD_F_002EBB40(c);
SET32(4, RW(16) + 916);
SET64(5, RD(0) + RD(0));
SET64(31, 0x2f738c); SET64(16, RD(2) + RD(0)); MOD_F_002EBB40(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(16) + RW(3));
SET64(3, rd8(c, (RW(3) + -30848)));
SET64(3, RD(3) ^ RD(0));
SET64(3, RD(3) < (u64)(s64)1);
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 16))); goto L_002F73C0; }
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, rd8(c, (RW(3) + -30848)));
SET64(3, RD(2) ^ RD(0));
SET64(3, RD(3) < (u64)(s64)1);
SET64(31, rd64(c, (RW(29) + 16)));
L_002F73C0:;
SET64(2, RD(3) + RD(0));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_002F73D0(Ctx *c) { /* func_002F73D0 */
ENTER(0x2f73d0);
SET32(29, RW(29) + -480);
SET64(5, RD(0) + RD(0));
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(4, RW(18) + 864);
wr32(c, (RW(29) + 4), c->f[21].u);
SET64(31, 0x2f73fc); wr32(c, (RW(29) + 0), c->f[20].u); MOD_F_002EBB80(c);
SET64(17, RD(2) + RD(0));
SET32(4, RW(18) + 916);
SET64(31, 0x2f740c); SET64(5, RD(0) + RD(0)); MOD_F_002EBB80(c);
SET64(16, RD(2) + RD(0));
SET64(3, (s32)rd32(c, (RW(17) + 44)));
SET64(2, (s32)rd32(c, (RW(2) + 44)));
c->f[0].u = rd32(c, (RW(18) + 1304));
SET32(4, RW(29) + 144);
c->f[21].u = rd32(c, (RW(3) + 52));
c->f[20].u = rd32(c, (RW(2) + 52));
c->f[0].u = c->f[0].u ^ 0x80000000u;
SET64(31, 0x2f7434); wr32(c, (RW(29) + 476), c->f[0].u); MOD_F_0013AEB0(c);
SET32(4, RW(29) + 144);
SET64(31, 0x2f7440); SET32(5, RW(29) + 476); MOD_F_0013AE10(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2f744c); SET32(4, RW(29) + 320); MOD_F_0013ADB0(c);
c->f[0].u = rd32(c, (RW(18) + 1296));
SET64(2, (s64)(s32)0x3f800000);
SET32(4, RW(29) + 400);
SET32(5, RW(29) + 384);
SET32(6, RW(29) + 320);
c->f[0].u = c->f[0].u ^ 0x80000000u;
wr32(c, (RW(29) + 396), RW(2));
wr32(c, (RW(29) + 392), c->f[0].u);
wr32(c, (RW(29) + 384), RW(0));
SET64(31, 0x2f7478); wr32(c, (RW(29) + 388), RW(0)); MOD_F_002ACB10(c);
SET32(4, RW(29) + 416);
SET32(5, RW(29) + 400);
SET64(31, 0x2f7488); SET32(6, RW(18) + 1280); MOD_F_002ACD80(c);
c->f[0].u = rd32(c, (RW(18) + 1304));
rd128(c, (RW(29) + 416) & ~15u, &c->r[2]);
SET32(4, RW(29) + 80);
c->f[0].u = c->f[0].u ^ 0x80000000u;
wr128(c, (RW(29) + 448) & ~15u, &c->r[2]);
SET64(31, 0x2f74a4); wr32(c, (RW(29) + 472), c->f[0].u); MOD_F_0013AEB0(c);
SET32(4, RW(29) + 80);
SET64(31, 0x2f74b0); SET32(5, RW(29) + 472); MOD_F_0013AE10(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2f74bc); SET32(4, RW(29) + 208); MOD_F_0013ADB0(c);
c->f[0].u = rd32(c, (RW(18) + 1300));
SET64(2, (s64)(s32)0x3f800000);
SET32(4, RW(29) + 288);
SET32(5, RW(29) + 272);
SET32(6, RW(29) + 208);
c->f[0].u = c->f[0].u ^ 0x80000000u;
wr32(c, (RW(29) + 284), RW(2));
wr32(c, (RW(29) + 280), c->f[0].u);
wr32(c, (RW(29) + 272), RW(0));
SET64(31, 0x2f74e8); wr32(c, (RW(29) + 276), RW(0)); MOD_F_002ACB10(c);
SET32(6, RW(18) + 1280);
SET32(4, RW(29) + 304);
SET64(31, 0x2f74f8); SET32(5, RW(29) + 288); MOD_F_002ACD80(c);
c->f[1].u = rd32(c, (RW(28) + -31052));
rd128(c, (RW(29) + 304) & ~15u, &c->r[5]);
wr32(c, (RW(29) + 452), c->f[21].u);
SET64(3, (s32)rd32(c, (RW(17) + 44)));
c->f[0].u = rd32(c, (RW(28) + -31048));
wr32(c, (RW(29) + 432), RW(0));
wr32(c, (RW(29) + 460), c->f[1].u);
wr32(c, (RW(29) + 440), RW(0));
rd128(c, (RW(29) + 448) & ~15u, &c->r[4]);
wr128(c, (RW(29) + 432) & ~15u, &c->r[5]);
wr32(c, (RW(29) + 436), c->f[20].u);
wr128(c, (RW(3) + 48) & ~15u, &c->r[4]);
wr32(c, (RW(29) + 444), c->f[0].u);
SET64(3, (s32)rd32(c, (RW(16) + 44)));
rd128(c, (RW(29) + 432) & ~15u, &c->r[4]);
wr128(c, (RW(3) + 48) & ~15u, &c->r[4]);
SET64(31, rd64(c, (RW(29) + 64)));
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 480); return;
MOD_F_002F7560(c); return;
}

void MOD_F_002F7560(Ctx *c) { /* func_002F7560 */
ENTER(0x2f7560);
SET32(29, RW(29) + -400);
SET64(5, RD(0) + RD(0));
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 8), c->f[22].u);
SET64(16, RD(4) + RD(0));
wr32(c, (RW(29) + 4), c->f[21].u);
SET32(4, RW(16) + 864);
SET64(31, 0x2f758c); wr32(c, (RW(29) + 0), c->f[20].u); MOD_F_002EBB80(c);
SET64(17, RD(2) + RD(0));
SET32(4, RW(16) + 916);
SET64(31, 0x2f759c); SET64(5, RD(0) + RD(0)); MOD_F_002EBB80(c);
SET64(3, (s32)rd32(c, (RW(2) + 44)));
SET64(7, (s64)(s32)0x3f800000);
SET64(4, (s32)rd32(c, (RW(17) + 44)));
c->f[0].u = rd32(c, (RW(28) + -31028));
wr32(c, (RW(29) + 192), RW(0));
SET32(5, RW(29) + 224);
SET64(2, (s64)(s32)0x3f000000);
wr32(c, (RW(29) + 200), RW(0));
c->f[12].u = RW(2);
rd128(c, (RW(4) + 48) & ~15u, &c->r[6]);
rd128(c, (RW(3) + 48) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 204), RW(7));
wr32(c, (RW(29) + 176), RW(0));
SET32(4, RW(29) + 240);
wr128(c, (RW(29) + 192) & ~15u, &c->r[6]);
wr32(c, (RW(29) + 196), c->f[0].u);
wr32(c, (RW(29) + 184), RW(0));
wr32(c, (RW(29) + 188), RW(7));
wr128(c, (RW(29) + 176) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 180), c->f[0].u);
rd128(c, (RW(29) + 192) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 176) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 368), RW(0));
wr32(c, (RW(29) + 372), RW(0));
wr32(c, (RW(29) + 376), RW(0));
wr32(c, (RW(29) + 380), RW(7));
wr128(c, (RW(29) + 368) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 352), RW(0));
c->f[0].u = rd32(c, (RW(29) + 368));
wr32(c, (RW(29) + 356), RW(0));
c->f[2].u = rd32(c, (RW(29) + 372));
wr32(c, (RW(29) + 360), RW(0));
wr32(c, (RW(29) + 364), RW(7));
wr128(c, (RW(29) + 352) & ~15u, &c->r[2]);
c->f[1].u = rd32(c, (RW(29) + 352));
wr32(c, (RW(29) + 236), RW(7));
c->f[3].u = rd32(c, (RW(29) + 356));
c->f[4].f = fpu(F(1) - F(0));
c->f[2].f = fpu(F(3) - F(2));
c->f[1].u = rd32(c, (RW(29) + 360));
c->f[0].u = rd32(c, (RW(29) + 376));
wr32(c, (RW(29) + 224), c->f[4].u);
wr32(c, (RW(29) + 228), c->f[2].u);
c->f[0].f = fpu(F(1) - F(0));
SET64(31, 0x2f7654); wr32(c, (RW(29) + 232), c->f[0].u); MOD_F_002ACC60(c);
rd128(c, (RW(29) + 240) & ~15u, &c->r[2]);
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 256), RW(0));
c->f[6].u = rd32(c, (RW(29) + 368));
wr32(c, (RW(29) + 260), RW(0));
c->f[4].u = rd32(c, (RW(29) + 372));
wr32(c, (RW(29) + 264), RW(0));
c->f[3].u = rd32(c, (RW(29) + 376));
wr32(c, (RW(29) + 268), RW(3));
c->f[0].u = rd32(c, (RW(28) + -31028));
wr128(c, (RW(29) + 256) & ~15u, &c->r[2]);
SET32(4, RW(29) + 160);
c->f[1].u = rd32(c, (RW(29) + 256));
wr32(c, (RW(29) + 284), RW(3));
c->f[2].u = rd32(c, (RW(29) + 260));
wr32(c, (RW(29) + 112), RW(0));
wr32(c, (RW(29) + 120), RW(0));
c->f[5].f = fpu(F(6) + F(1));
wr32(c, (RW(29) + 124), RW(3));
c->f[1].u = rd32(c, (RW(29) + 264));
c->f[2].f = fpu(F(4) + F(2));
c->f[1].f = fpu(F(3) + F(1));
wr32(c, (RW(29) + 272), c->f[5].u);
wr32(c, (RW(29) + 276), c->f[2].u);
wr32(c, (RW(29) + 280), c->f[1].u);
rd128(c, (RW(29) + 272) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 116), c->f[0].u);
rd128(c, (RW(29) + 112) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 1280) & ~15u, &c->r[2]);
c->f[2].u = rd32(c, (RW(16) + 1288));
c->f[1].u = rd32(c, (RW(16) + 1284));
c->f[0].u = rd32(c, (RW(16) + 1280));
c->f[2].f = fpu(F(3) - F(2));
wr32(c, (RW(29) + 172), RW(3));
c->f[1].f = fpu(F(4) - F(1));
c->f[0].f = fpu(F(6) - F(0));
wr32(c, (RW(29) + 168), c->f[2].u);
wr32(c, (RW(29) + 164), c->f[1].u);
SET64(31, 0x2f76f8); wr32(c, (RW(29) + 160), c->f[0].u); MOD_F_002ACFD0(c);
c->f[0].u = c->f[0].u ^ 0x80000000u;
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(16) + 1296), c->f[0].u);
SET32(4, RW(29) + 144);
c->f[4].u = rd32(c, (RW(29) + 360));
c->f[5].u = rd32(c, (RW(16) + 1288));
c->f[2].u = rd32(c, (RW(29) + 356));
c->f[3].u = rd32(c, (RW(16) + 1284));
c->f[1].u = rd32(c, (RW(16) + 1280));
c->f[0].u = rd32(c, (RW(29) + 352));
c->f[4].f = fpu(F(4) - F(5));
wr32(c, (RW(29) + 156), RW(2));
c->f[2].f = fpu(F(2) - F(3));
c->f[0].f = fpu(F(0) - F(1));
wr32(c, (RW(29) + 152), c->f[4].u);
wr32(c, (RW(29) + 148), c->f[2].u);
SET64(31, 0x2f7740); wr32(c, (RW(29) + 144), c->f[0].u); MOD_F_002ACFD0(c);
wr32(c, (RW(16) + 1300), c->f[0].u);
SET64(2, (s64)(s32)0x3f800000);
c->f[1].u = rd32(c, (RW(29) + 352));
wr32(c, (RW(29) + 220), RW(2));
c->f[0].u = rd32(c, (RW(29) + 368));
wr32(c, (RW(29) + 140), RW(2));
c->f[3].u = rd32(c, (RW(29) + 356));
wr32(c, (RW(29) + 128), RW(0));
c->f[2].u = rd32(c, (RW(29) + 372));
wr32(c, (RW(29) + 132), RW(0));
c->f[4].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 136), RW(0));
SET32(4, RW(29) + 128);
c->f[1].u = rd32(c, (RW(29) + 360));
c->f[0].u = rd32(c, (RW(29) + 376));
c->f[2].f = fpu(F(3) - F(2));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 208), c->f[4].u);
wr32(c, (RW(29) + 212), c->f[2].u);
wr32(c, (RW(29) + 216), c->f[0].u);
rd128(c, (RW(29) + 208) & ~15u, &c->r[2]);
SET64(31, 0x2f779c); wr128(c, (RW(29) + 128) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 336), RW(0));
wr32(c, (RW(29) + 348), RW(3));
c->f[0].u = rd32(c, (RW(28) + -31060));
rd128(c, (RW(29) + 128) & ~15u, &c->r[3]);
c->f[21].u = RW(0);
wr32(c, (RW(29) + 340), RW(0));
wr32(c, (RW(29) + 344), RW(0));
wr128(c, (RW(29) + 336) & ~15u, &c->r[3]);
c->f[22].u = rd32(c, (RW(29) + 336));
c->fcc = F(0) == F(22);
{ int t = !c->fcc; c->f[2].u = rd32(c, (RW(29) + 344)); if (t) goto L_002F77E0; }
c->f[0].u = rd32(c, (RW(28) + -31056));
c->fcc = F(0) == F(2);
if (c->fcc) { wr32(c, (RW(16) + 1304), c->f[21].u); goto L_002F7890; }
L_002F77E0:;
c->f[1].u = rd32(c, (RW(28) + -31060));
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = rd32(c, (RW(28) + -31056));
SET32(4, RW(29) + 80);
c->f[15].u = RW(2);
c->f[12].f = fpu(F(22) - F(1));
c->f[14].u = RW(0);
SET64(31, 0x2f7804); c->f[13].f = fpu(F(2) - F(0)); MOD_F_0013E710(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2f7810); SET32(4, RW(29) + 96); MOD_F_0013E6B0(c);
SET64(2, (s64)(s32)0xbf800000);
SET32(4, RW(29) + 64);
c->f[13].u = RW(2);
c->f[12].u = RW(0);
SET64(2, (s64)(s32)0x3f800000);
c->f[15].u = RW(2);
SET64(31, 0x2f7830); c->f[14].u = c->f[12].u; MOD_F_0013E710(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2f783c); SET32(4, RW(29) + 96); MOD_F_0013E690(c);
wr32(c, (RW(29) + 396), c->f[0].u);
SET32(4, RW(29) + 396);
SET32(5, RW(28) + -31032);
SET64(31, 0x2f7850); SET32(6, RW(28) + -31036); MOD_F_0013E650(c);
wr32(c, (RW(29) + 396), c->f[0].u);
SET64(31, 0x2f785c); c->f[12].u = c->f[0].u; MOD_F_0011F880(c);
c->f[20].u = c->f[0].u;
SET64(31, 0x2f7868); c->f[12].u = c->f[20].u; MOD_F_00121728(c);
SET64(31, 0x2f7870); SET64(4, RD(2) + RD(0)); MOD_F_0011EE20(c);
{ int t = RD(2) != RD(0);  if (t) goto L_002F788C; }
c->f[0].u = rd32(c, (RW(28) + -31060));
c->fcc = F(22) < F(0);
if (c->fcc) { c->f[20].u = c->f[20].u ^ 0x80000000u; goto L_002F7888; }
L_002F7888:;
c->f[21].u = c->f[20].u;
L_002F788C:;
wr32(c, (RW(16) + 1304), c->f[21].u);
L_002F7890:;
SET64(31, rd64(c, (RW(29) + 48)));
c->f[22].u = rd32(c, (RW(29) + 8));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 400); return;
}

void MOD_F_002F78B0(Ctx *c) { /* func_002F78B0 */
ENTER(0x2f78b0);
SET32(29, RW(29) + -272);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(16, RD(5) + RD(0));
SET64(5, (s32)rd32(c, (RW(17) + 44)));
SET64(31, 0x2f78d4); SET32(4, RW(29) + 48); MOD_F_0013ADB0(c);
SET64(31, 0x2f78dc); SET32(4, RW(29) + 48); MOD_F_00147A30(c);
SET64(31, 0x2f78e4); SET64(4, RD(2) + RD(0)); MOD_F_00147A00(c);
SET32(4, RW(29) + 144);
SET64(31, 0x2f78f0); SET32(5, RW(29) + 48); MOD_F_0013ADB0(c);
SET64(2, (s64)(s32)0x3f800000);
SET32(4, RW(29) + 224);
wr32(c, (RW(29) + 216), RW(2));
SET32(5, RW(29) + 208);
wr32(c, (RW(29) + 220), RW(2));
SET32(6, RW(29) + 144);
wr32(c, (RW(29) + 208), RW(0));
SET64(31, 0x2f7914); wr32(c, (RW(29) + 212), RW(0)); MOD_F_002ACB10(c);
rd128(c, (RW(29) + 224) & ~15u, &c->r[2]);
SET64(5, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 256), RW(0));
c->f[0].u = rd32(c, (RW(28) + -31064));
wr32(c, (RW(29) + 260), RW(0));
SET32(4, RW(29) + 240);
wr32(c, (RW(29) + 264), RW(0));
wr32(c, (RW(29) + 268), RW(5));
wr128(c, (RW(29) + 256) & ~15u, &c->r[2]);
SET64(3, (s32)rd32(c, (RW(17) + 44)));
SET64(2, (s32)rd32(c, (RW(16) + 44)));
wr32(c, (RW(29) + 112), RW(0));
rd128(c, (RW(3) + 48) & ~15u, &c->r[3]);
rd128(c, (RW(2) + 48) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 116), RW(0));
wr32(c, (RW(29) + 120), RW(0));
wr32(c, (RW(29) + 124), RW(5));
wr128(c, (RW(29) + 112) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 128), RW(0));
c->f[1].u = rd32(c, (RW(29) + 112));
wr32(c, (RW(29) + 132), RW(0));
c->f[3].u = rd32(c, (RW(29) + 116));
wr32(c, (RW(29) + 136), RW(0));
wr32(c, (RW(29) + 140), RW(5));
wr128(c, (RW(29) + 128) & ~15u, &c->r[2]);
c->f[2].u = rd32(c, (RW(29) + 128));
wr32(c, (RW(29) + 252), RW(5));
c->f[4].u = rd32(c, (RW(29) + 132));
c->f[5].f = fpu(F(2) - F(1));
c->f[3].f = fpu(F(4) - F(3));
wr32(c, (RW(29) + 244), c->f[3].u);
c->f[2].u = rd32(c, (RW(29) + 136));
c->f[1].u = rd32(c, (RW(29) + 120));
wr32(c, (RW(29) + 240), c->f[5].u);
wr32(c, (RW(29) + 244), c->f[0].u);
c->f[1].f = fpu(F(2) - F(1));
SET64(31, 0x2f79ac); wr32(c, (RW(29) + 248), c->f[1].u); MOD_F_002AD0A0(c);
SET32(4, RW(29) + 256);
SET64(31, 0x2f79b8); SET32(5, RW(29) + 240); MOD_F_002ACF70(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
c->f[1].u = rd32(c, (RW(3) + -30844));
c->fcc = F(0) < F(1);
if (c->fcc) { SET64(31, rd64(c, (RW(29) + 32))); goto L_002F79E0; }
SET64(4, RD(17) + RD(0));
SET64(31, 0x2f79dc); SET64(5, RD(16) + RD(0)); MOD_F_002E9CC0(c);
SET64(31, rd64(c, (RW(29) + 32)));
L_002F79E0:;
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 272); return;
}

void MOD_F_002F79F0(Ctx *c) { /* func_002F79F0 */
ENTER(0x2f79f0);
SET32(29, RW(29) + -160);
SET64(4, RD(4) & 0xffff);
wr64(c, (RW(29) + 16), RD(31));
SET32(3, RW(0) + 3);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
{ int t = RD(4) == RD(3); SET64(16, RD(6) + RD(0)); if (t) goto L_002F7AD0; }
SET32(3, RW(0) + 2);
if (RD(4) == RD(3)) { SET32(4, RW(29) + 64); goto L_002F7A9C; }
SET32(3, RW(0) + 1);
if (RD(4) == RD(3)) { SET32(4, RW(29) + 96); goto L_002F7A68; }
if (RD(4) == RD(0)) { SET64(5, RD(5) & 0xffff); goto L_002F7A34; }
SET64(31, rd64(c, (RW(29) + 16))); goto L_002F7B04;
L_002F7A34:;
SET64(31, 0x2f7a3c); SET32(4, RW(29) + 128); MOD_F_003066A0(c);
SET64(3, (s32)rd32(c, (RW(29) + 128)));
wr32(c, (RW(16) + 0), RW(3));
c->f[0].u = rd32(c, (RW(29) + 132));
wr32(c, (RW(16) + 4), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 136));
wr32(c, (RW(16) + 8), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 140));
wr32(c, (RW(16) + 12), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 144));
wr32(c, (RW(16) + 16), c->f[0].u); goto L_002F7B00;
L_002F7A68:;
SET64(31, 0x2f7a70);  MOD_F_00306650(c);
SET64(3, (s32)rd32(c, (RW(29) + 96)));
wr32(c, (RW(16) + 0), RW(3));
c->f[0].u = rd32(c, (RW(29) + 100));
wr32(c, (RW(16) + 4), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 104));
wr32(c, (RW(16) + 8), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 108));
wr32(c, (RW(16) + 12), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 112));
wr32(c, (RW(16) + 16), c->f[0].u); goto L_002F7B00;
L_002F7A9C:;
SET64(31, 0x2f7aa4);  MOD_F_00306600(c);
SET64(3, (s32)rd32(c, (RW(29) + 64)));
wr32(c, (RW(16) + 0), RW(3));
c->f[0].u = rd32(c, (RW(29) + 68));
wr32(c, (RW(16) + 4), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 72));
wr32(c, (RW(16) + 8), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 76));
wr32(c, (RW(16) + 12), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 80));
wr32(c, (RW(16) + 16), c->f[0].u); goto L_002F7B00;
L_002F7AD0:;
SET64(31, 0x2f7ad8); SET32(4, RW(29) + 32); MOD_F_003065B0(c);
SET64(3, (s32)rd32(c, (RW(29) + 32)));
wr32(c, (RW(16) + 0), RW(3));
c->f[0].u = rd32(c, (RW(29) + 36));
wr32(c, (RW(16) + 4), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 40));
wr32(c, (RW(16) + 8), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 44));
wr32(c, (RW(16) + 12), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 48));
wr32(c, (RW(16) + 16), c->f[0].u);
L_002F7B00:;
SET64(31, rd64(c, (RW(29) + 16)));
L_002F7B04:;
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 160); return;
}

void MOD_F_002F7B10(Ctx *c) { /* func_002F7B10 */
ENTER(0x2f7b10);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, RD(5) + RD(0));
SET64(5, rd16(c, (RW(16) + 844)));
SET64(31, 0x2f7b30); SET32(6, RW(29) + 32); MOD_F_002F79F0(c);
c->f[12].u = rd32(c, (RW(29) + 36));
SET64(5, (s32)rd32(c, (RW(29) + 32)));
c->f[13].u = rd32(c, (RW(29) + 40));
c->f[14].u = rd32(c, (RW(29) + 44));
c->f[15].u = rd32(c, (RW(29) + 48));
SET64(31, 0x2f7b4c); SET64(4, (s32)rd32(c, (RW(16) + 664))); MOD_F_003B61B0(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002F7B60(c); return;
}

void MOD_F_002F7B60(Ctx *c) { /* func_002F7B60 */
ENTER(0x2f7b60);
SET32(29, RW(29) + -288);
wr64(c, (RW(29) + 112), RD(31));
wr128(c, (RW(29) + 96) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 12), c->f[23].u);
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(20, (s32)rd32(c, (RW(4) + 680)));
{ int t = RD(20) == RD(0); SET64(17, RD(4) + RD(0)); if (t) goto L_002F7F20; }
SET64(18, (s32)rd32(c, (RW(17) + 668)));
SET64(31, 0x2f7ba8); SET32(4, RW(29) + 224); MOD_F_002ABDC0(c);
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 208), RW(0));
wr32(c, (RW(29) + 220), RW(3));
SET64(16, RD(0) + RD(0));
rd128(c, (RW(18) + 0) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 212), RW(0));
wr32(c, (RW(29) + 216), RW(0));
wr128(c, (RW(29) + 224) & ~15u, &c->r[3]);
rd128(c, (RW(18) + 16) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 240) & ~15u, &c->r[3]);
rd128(c, (RW(18) + 32) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 256) & ~15u, &c->r[3]);
rd128(c, (RW(18) + 48) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 272) & ~15u, &c->r[3]);
rd128(c, (RW(17) + 1216) & ~15u, &c->r[4]);
c->f[3].u = rd32(c, (RW(17) + 1236));
c->f[1].u = rd32(c, (RW(17) + 1232));
SET64(3, rd16(c, (RW(20) + 328)));
c->f[5].u = rd32(c, (RW(17) + 1240));
wr128(c, (RW(29) + 208) & ~15u, &c->r[4]);
c->f[2].u = rd32(c, (RW(29) + 212));
c->f[0].u = rd32(c, (RW(29) + 208));
c->f[4].u = rd32(c, (RW(29) + 216));
c->f[2].f = fpu(F(3) - F(2));
c->f[0].f = fpu(F(1) - F(0));
c->facc = fpu(F(2) * F(2));
c->f[4].f = fpu(F(5) - F(4));
c->facc = fpu(c->facc + F(0) * F(0));
{ int t = RSD(3) <= 0; c->f[22].f = fpu(c->facc + F(4) * F(4)); if (t) goto L_002F7F20; }
SET64(3, (s64)(s32)0x4b0000);
SET64(2, (s64)(s32)0x4b0000);
c->f[21].u = rd32(c, (RW(3) + 28624));
c->f[20].u = rd32(c, (RW(2) + 28632));
SET64(2, (s32)rd32(c, (RW(20) + 336)));
L_002F7C34:;
SET64(18, RD(16) & 0xffff);
SET32(3, RW(18) << 2);
SET64(4, RD(20) + RD(0));
SET32(2, RW(2) + RW(3));
SET64(19, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x2f7c50); SET64(5, RD(16) + RD(0)); MOD_F_0023E8B0(c);
SET64(31, 0x2f7c58); SET64(4, RD(2) + RD(0)); MOD_F_00304CE0(c);
{ int t = RD(2) == RD(0);  if (t) goto L_002F7C78; }
SET64(5, (s32)rd32(c, (RW(17) + 656)));
SET64(31, 0x2f7c6c); SET64(4, RD(19) + RD(0)); MOD_F_0019D500(c);
 goto L_002F7F08;
L_002F7C78:;
SET64(25, (s32)rd32(c, (RW(19) + 276)));
SET32(4, RW(29) + 160);
SET64(25, (s32)rd32(c, (RW(25) + 68)));
{ u32 t = RW(25); SET64(31, 0x2f7c8c); SET64(5, RD(19) + RD(0)); rt_call(c, t); }
rd128(c, (RW(19) + 400) & ~15u, &c->r[3]);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 204), RW(2));
c->f[0].u = rd32(c, (RW(29) + 208));
wr32(c, (RW(29) + 192), RW(0));
c->f[2].u = rd32(c, (RW(29) + 212));
wr32(c, (RW(29) + 196), RW(0));
c->f[23].u = rd32(c, (RW(29) + 172));
wr32(c, (RW(29) + 200), RW(0));
wr128(c, (RW(29) + 192) & ~15u, &c->r[3]);
c->f[4].u = rd32(c, (RW(29) + 192));
c->f[3].u = rd32(c, (RW(29) + 196));
c->f[1].u = rd32(c, (RW(29) + 200));
c->f[4].f = fpu(F(4) - F(0));
c->f[0].u = rd32(c, (RW(29) + 216));
c->f[2].f = fpu(F(3) - F(2));
c->facc = fpu(F(2) * F(2));
c->f[0].f = fpu(F(1) - F(0));
c->facc = fpu(c->facc + F(4) * F(4));
c->f[0].f = fpu(c->facc + F(0) * F(0));
c->fcc = F(0) < F(22);
{ int t = c->fcc; SET32(2, RW(0) + 1); if (t) goto L_002F7CEC; }
SET64(2, RD(0) + RD(0));
L_002F7CEC:;
SET64(21, RD(2) & 0xff);
SET64(4, RD(20) + RD(0));
SET64(31, 0x2f7cfc); SET64(5, RD(16) + RD(0)); MOD_F_0023E8B0(c);
SET64(3, rd16(c, (RW(2) + 0)));
SET32(2, RW(0) + 2);
{ int t = RD(3) == RD(2);  if (t) goto L_002F7D20; }
SET32(2, RW(0) + 3);
{ int t = RD(3) == RD(2);  if (t) goto L_002F7D20; }
 goto L_002F7D28;
L_002F7D20:;
SET64(21, RD(0) + RD(0));
L_002F7D28:;
{ int t = RD(21) == RD(0);  if (t) goto L_002F7D60; }
SET64(4, RD(20) + RD(0));
SET64(31, 0x2f7d3c); SET64(5, RD(16) + RD(0)); MOD_F_0023E8B0(c);
SET64(31, 0x2f7d44); SET64(4, RD(2) + RD(0)); MOD_F_00304CF0(c);
{ int t = RD(2) == RD(0);  if (t) goto L_002F7D54; }
c->f[0].u = c->f[21].u; goto L_002F7D58;
L_002F7D54:;
c->f[0].u = RW(0);
L_002F7D58:;
 goto L_002F7D68;
L_002F7D60:;
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(2);
L_002F7D68:;
SET64(2, (s64)(s32)0x3f660000);
c->f[2].f = fpu(F(0) - F(23));
SET64(2, RD(2) | 0x6666);
c->f[1].u = RW(0);
c->facc = fpu(F(1) + F(23));
c->f[0].u = RW(2);
c->f[23].f = fpu(c->facc + F(20) * F(2));
c->fcc = F(23) <= F(0);
{ int t = c->fcc;  if (t) goto L_002F7DF0; }
SET32(2, RW(18) << 3);
SET64(4, (s64)(s32)0x3f800000);
SET32(3, RW(2) - RW(18));
SET64(2, (s32)rd32(c, (RW(20) + 332)));
SET32(3, RW(3) << 4);
c->f[23].u = RW(4);
SET32(2, RW(2) + RW(3));
SET64(2, rd16(c, (RW(2) + 98)));
SET64(2, RD(2) & 0x10);
{ int t = RD(2) != RD(0);  if (t) goto L_002F7DD0; }
SET64(5, (s32)rd32(c, (RW(17) + 656)));
SET64(31, 0x2f7dcc); SET64(4, RD(19) + RD(0)); MOD_F_0019D500(c);
L_002F7DD0:;
SET64(25, (s32)rd32(c, (RW(19) + 276)));
SET64(4, RD(19) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 60)));
{ u32 t = RW(25); SET64(31, 0x2f7de4); SET32(5, RW(0) + 1); rt_call(c, t); }
 goto L_002F7E38;
L_002F7DF0:;
SET32(2, RW(18) << 3);
SET32(3, RW(2) - RW(18));
SET64(2, (s32)rd32(c, (RW(20) + 332)));
SET32(3, RW(3) << 4);
SET32(2, RW(2) + RW(3));
SET64(2, rd16(c, (RW(2) + 98)));
SET64(2, RD(2) & 0x10);
{ int t = RD(2) != RD(0);  if (t) goto L_002F7E20; }
SET64(5, (s32)rd32(c, (RW(17) + 660)));
SET64(31, 0x2f7e20); SET64(4, RD(19) + RD(0)); MOD_F_0019D500(c);
L_002F7E20:;
SET64(25, (s32)rd32(c, (RW(19) + 276)));
SET64(4, RD(19) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 56)));
{ u32 t = RW(25); SET64(31, 0x2f7e34); SET32(5, RW(0) + 1); rt_call(c, t); }
L_002F7E38:;
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 156), c->f[23].u);
wr32(c, (RW(29) + 144), RW(2));
wr32(c, (RW(29) + 148), RW(2));
SET64(4, RD(19) + RD(0));
wr32(c, (RW(29) + 152), RW(2));
SET64(25, (s32)rd32(c, (RW(19) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 64)));
{ u32 t = RW(25); SET64(31, 0x2f7e60); SET32(5, RW(29) + 144); rt_call(c, t); }
SET64(4, RD(20) + RD(0));
SET64(31, 0x2f7e6c); SET64(5, RD(16) + RD(0)); MOD_F_0023E8B0(c);
SET64(3, rd16(c, (RW(2) + 18)));
SET64(2, RD(0) | 0xffff);
{ int t = RD(3) == RD(2);  if (t) goto L_002F7EB8; }
SET64(2, (s64)(s32)0x3f800000);
SET32(3, RW(3) << 2);
wr32(c, (RW(29) + 188), c->f[23].u);
wr32(c, (RW(29) + 176), RW(2));
wr32(c, (RW(29) + 180), RW(2));
SET32(5, RW(0) + 3);
wr32(c, (RW(29) + 184), RW(2));
SET64(2, (s32)rd32(c, (RW(20) + 360)));
SET32(2, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 104)));
{ u32 t = RW(25); SET64(31, 0x2f7eb4); SET32(6, RW(29) + 176); rt_call(c, t); }
L_002F7EB8:;
SET64(4, RD(20) + RD(0));
SET64(31, 0x2f7ec4); SET64(5, RD(16) + RD(0)); MOD_F_0023E8B0(c);
SET64(4, rd16(c, (RW(2) + 20)));
SET64(3, RD(0) | 0xffff);
{ int t = RD(4) == RD(3);  if (t) goto L_002F7F08; }
SET64(3, (s32)rd32(c, (RW(20) + 336)));
SET32(4, RW(4) << 2);
SET64(2, (s64)(s32)0x3f800000);
SET32(3, RW(3) + RW(4));
SET64(4, (s32)rd32(c, (RW(3) + 0)));
wr32(c, (RW(29) + 140), c->f[23].u);
wr32(c, (RW(29) + 128), RW(2));
wr32(c, (RW(29) + 132), RW(2));
wr32(c, (RW(29) + 136), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 64)));
{ u32 t = RW(25); SET64(31, 0x2f7f08); SET32(5, RW(29) + 128); rt_call(c, t); }
L_002F7F08:;
SET32(3, RW(16) + 1);
SET64(16, RD(3) & 0xffff);
SET64(3, rd16(c, (RW(20) + 328)));
SET64(3, RSD(16) < RSD(3));
if (RD(3) != RD(0)) { SET64(2, (s32)rd32(c, (RW(20) + 336))); { POLL(); goto L_002F7C34; } }
L_002F7F20:;
SET64(31, rd64(c, (RW(29) + 112)));
rd128(c, (RW(29) + 96) & ~15u, &c->r[21]);
c->f[23].u = rd32(c, (RW(29) + 12));
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
c->f[22].u = rd32(c, (RW(29) + 8));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 288); return;
MOD_F_002F7F60(c); return;
}

void MOD_F_002F7F60(Ctx *c) { /* func_002F7F60 */
ENTER(0x2f7f60);
SET32(29, RW(29) + -144);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET32(4, RW(29) + 96);
SET64(25, (s32)rd32(c, (RW(16) + 1004)));
c->f[20].u = c->f[12].u;
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2f7f8c); SET32(5, RW(16) + 992); rt_call(c, t); }
c->f[12].u = c->f[20].u;
SET32(4, RW(29) + 80);
SET64(31, 0x2f7f9c); SET32(5, RW(16) + 708); MOD_F_0035B710(c);
c->f[7].u = rd32(c, (RW(29) + 88));
SET64(2, (s64)(s32)0x3f800000);
c->f[1].u = rd32(c, (RW(29) + 120));
SET64(5, (s32)rd32(c, (RW(16) + 668)));
c->f[6].u = rd32(c, (RW(29) + 84));
wr32(c, (RW(29) + 76), RW(2));
c->f[0].u = rd32(c, (RW(29) + 116));
wr32(c, (RW(29) + 60), RW(2));
c->f[5].f = fpu(F(1) + F(7));
SET32(4, RW(5) + 784);
wr32(c, (RW(29) + 56), c->f[5].u);
c->f[5].f = fpu(F(0) + F(6));
c->f[0].u = rd32(c, (RW(29) + 104));
c->f[1].u = rd32(c, (RW(29) + 100));
c->f[4].u = rd32(c, (RW(29) + 80));
c->f[0].f = fpu(F(0) + F(7));
c->f[1].f = fpu(F(1) + F(6));
c->f[2].u = rd32(c, (RW(29) + 96));
wr32(c, (RW(29) + 72), c->f[0].u);
c->f[3].u = rd32(c, (RW(29) + 112));
wr32(c, (RW(29) + 68), c->f[1].u);
c->f[0].f = fpu(F(2) + F(4));
c->f[1].f = fpu(F(3) + F(4));
wr32(c, (RW(29) + 64), c->f[0].u);
rd128(c, (RW(29) + 64) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 52), c->f[5].u);
wr32(c, (RW(29) + 48), c->f[1].u);
rd128(c, (RW(29) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(5) + 800) & ~15u, &c->r[3]);
wr128(c, (RW(5) + 816) & ~15u, &c->r[2]);
SET64(31, 0x2f801c); wr32(c, (RW(5) + 832), RW(0)); MOD_F_0015CCB0(c);
SET64(4, (s32)rd32(c, (RW(16) + 652)));
{ int t = RD(4) == RD(0); c->f[20].u = rd32(c, (RW(29) + 128)); if (t) goto L_002F8030; }
SET64(31, 0x2f8030); c->f[12].u = c->f[20].u; MOD_F_00161F00(c);
L_002F8030:;
SET64(4, (s32)rd32(c, (RW(16) + 668)));
if (RD(4) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_002F8048; }
SET64(31, 0x2f8044); c->f[12].u = c->f[20].u; MOD_F_00161F00(c);
SET64(4, RD(16) + RD(0));
L_002F8048:;
SET64(31, 0x2f8050);  MOD_F_002F7B60(c);
SET64(31, rd64(c, (RW(29) + 32)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
MOD_F_002F8070(c); return;
}

void MOD_F_002F8070(Ctx *c) { /* func_002F8070 */
ENTER(0x2f8070);
hle_training_battle(c);
SET32(29, RW(29) + -144);
SET64(5, RD(0) + RD(0));
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 16), c->f[24].u);
SET64(16, RD(4) + RD(0));
wr32(c, (RW(29) + 12), c->f[23].u);
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[20].u = rd32(c, (RW(4) + 588));
SET64(31, 0x2f80b0); SET32(4, RW(16) + 864); MOD_F_002EBB80(c);
SET64(31, 0x2f80b8); SET64(4, RD(2) + RD(0)); MOD_F_002E3420(c);
SET32(4, RW(16) + 916);
SET64(31, 0x2f80c4); SET64(5, RD(0) + RD(0)); MOD_F_002EBB80(c);
SET64(31, 0x2f80cc); SET64(4, RD(2) + RD(0)); MOD_F_002E3420(c);
SET64(4, (s16)rd16(c, (RW(16) + 1268)));
SET32(3, RW(0) + -1);
if (RD(4) != RD(3)) { SET64(31, rd64(c, (RW(29) + 96))); goto L_002F84DC; }
c->f[0].u = RW(0);
c->fcc = F(0) == F(20);
if (!c->fcc) { SET64(3, (s32)rd32(c, (RW(16) + 672))); goto L_002F80FC; }
 goto L_002F84D8;
SET64(3, (s32)rd32(c, (RW(16) + 672)));
L_002F80FC:;
SET64(2, (s64)(s32)0x520000);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x2f810c); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
SET64(2, rd8(c, (RW(16) + 1888)));
if (RD(2) != RD(0)) { SET64(4, RD(16) + RD(0)); goto L_002F8158; }
SET64(2, rd16(c, (RW(16) + 846)));
{ int t = RD(2) != RD(0);  if (t) goto L_002F812C; }
wr32(c, (RW(16) + 1884), RW(0)); goto L_002F8154;
L_002F812C:;
SET64(2, (s64)(s32)0x4b0000);
c->f[1].u = rd32(c, (RW(16) + 1884));
c->f[0].u = RW(0);
c->f[2].u = rd32(c, (RW(2) + 28816));
c->facc = fpu(F(0) + F(1));
c->f[1].f = fpu(c->facc - F(2) * F(20));
c->fcc = F(1) < F(0);
{ int t = !c->fcc; wr32(c, (RW(16) + 1884), c->f[1].u); if (t) goto L_002F8154; }
wr32(c, (RW(16) + 1884), c->f[0].u);
L_002F8154:;
SET64(4, RD(16) + RD(0));
L_002F8158:;
SET64(31, 0x2f8160); c->f[12].u = c->f[20].u; MOD_F_002F5310(c);
SET64(18, RD(0) + RD(0));
SET64(17, RD(16) + RD(0));
L_002F8168:;
SET64(19, (s32)rd32(c, (RW(17) + 968)));
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2f8178); SET32(4, RW(19) + RW(1)); MOD_F_0031D6F0(c);
c->f[1].u = RW(0);
c->fcc = F(1) == F(0);
{ int t = c->fcc;  if (t) goto L_002F81D0; }
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2f8198); SET32(4, RW(19) + RW(1)); MOD_F_0031D710(c);
SET64(2, RD(2) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_002F81D0; }
SET64(4, (s32)rd32(c, (RW(16) + 688)));
SET64(5, RD(18) & 0xffff);
SET32(2, RW(5) << 6);
SET32(2, RW(4) + RW(2));
SET64(2, (s32)rd32(c, (RW(2) + 24)));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_002F81D0; }
SET64(31, 0x2f81cc); SET32(6, RW(0) + 1); MOD_F_00319B90(c);
L_002F81D0:;
SET32(18, RW(18) + 1);
SET64(2, RD(18) < (u64)(s64)2);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_002F8168; } }
SET64(31, 0x2f81e8); SET64(4, RD(0) + RD(0)); MOD_F_0023C5C0(c);
SET64(31, 0x2f81f0); SET32(4, RW(0) + 1); MOD_F_0023C5C0(c);
SET64(18, RD(0) + RD(0));
SET64(17, RD(16) + RD(0));
L_002F81F8:;
SET64(4, (s32)rd32(c, (RW(17) + 976)));
{ int t = RD(4) == RD(0);  if (t) goto L_002F8218; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x2f8214); c->f[12].u = c->f[20].u; rt_call(c, t); }
L_002F8218:;
SET32(18, RW(18) + 1);
SET64(2, RD(18) < (u64)(s64)2);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_002F81F8; } }
SET64(2, (s32)rd32(c, (RW(16) + 564)));
c->f[0].u = RW(0);
c->f[22].u = rd32(c, (RW(2) + 24));
c->fcc = F(22) <= F(0);
{ int t = c->fcc; c->f[24].u = c->f[22].u; if (t) goto L_002F83E8; }
c->fcc = F(22) <= F(0);
SET32(18, RW(16) + 916);
{ int t = c->fcc; SET32(17, RW(16) + 864); if (t) goto L_002F83E8; }
L_002F8250:;
SET64(31, 0x2f8258);  MOD_F_002BF7D0(c);
SET64(3, (s64)(s32)0x42700000);
SET64(2, (s64)(s32)0x40000000);
c->f[1].u = RW(3);
c->f[1].f = fpu_div(F(1), F(0));
c->f[0].u = RW(2);
c->f[23].f = fpu(F(0) * F(1));
c->fcc = F(24) <= F(23);
if (c->fcc) { c->f[21].u = c->f[24].u; goto L_002F8290; }
c->f[21].u = c->f[23].u; goto L_002F8290;
c->f[21].u = c->f[24].u;
L_002F8290:;
SET32(4, RW(16) + 564);
SET64(31, 0x2f829c); c->f[12].u = c->f[21].u; MOD_F_00141C40(c);
c->f[24].f = fpu(F(24) - F(23));
SET64(4, RD(17) + RD(0));
SET64(31, 0x2f82ac); SET64(5, RD(0) + RD(0)); MOD_F_002EBB80(c);
SET64(19, RD(2) + RD(0));
SET64(4, RD(18) + RD(0));
SET64(31, 0x2f82bc); SET64(5, RD(0) + RD(0)); MOD_F_002EBB80(c);
SET32(4, RW(19) + 128);
SET64(31, 0x2f82c8); SET32(5, RW(2) + 128); MOD_F_00316270(c);
SET64(19, RD(0) + RD(0));
L_002F82D0:;
SET64(3, RD(19) & 0xffff);
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(16) + RW(2));
SET64(31, 0x2f82f4); SET32(4, RW(2) + 864); MOD_F_002EB9A0(c);
SET32(2, RW(19) + 1);
SET64(19, RD(2) & 0xffff);
SET64(2, RSD(19) < (s64)2);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002F82D0; } }
SET64(19, RD(0) + RD(0));
L_002F8310:;
SET64(3, RD(19) & 0xffff);
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(16) + RW(2));
SET64(31, 0x2f8334); SET32(4, RW(2) + 864); MOD_F_002EB970(c);
SET32(2, RW(19) + 1);
SET64(19, RD(2) & 0xffff);
SET64(2, RSD(19) < (s64)2);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002F8310; } }
SET64(31, 0x2f8350); SET64(4, RD(16) + RD(0)); MOD_F_002F6670(c);
SET64(19, RD(0) + RD(0));
L_002F8358:;
SET64(3, RD(19) & 0xffff);
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(16) + RW(2));
SET64(31, 0x2f837c); SET32(4, RW(2) + 864); MOD_F_002EB940(c);
SET32(2, RW(19) + 1);
SET64(19, RD(2) & 0xffff);
SET64(2, RSD(19) < (s64)2);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002F8358; } }
SET64(3, (s32)rd32(c, (RW(16) + 968)));
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(3) + RW(2));
SET64(2, rd8(c, (RW(2) + -30542)));
{ int t = RD(2) != RD(0);  if (t) goto L_002F83C0; }
SET64(3, (s32)rd32(c, (RW(16) + 972)));
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(3) + RW(2));
SET64(2, rd8(c, (RW(2) + -30542)));
{ int t = RD(2) == RD(0);  if (t) goto L_002F83C8; }
L_002F83C0:;
SET64(31, 0x2f83c8); SET64(4, RD(16) + RD(0)); MOD_F_002F7560(c);
L_002F83C8:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x2f83d4); c->f[12].u = c->f[21].u; MOD_F_002F7F60(c);
c->f[0].u = RW(0);
c->fcc = F(24) <= F(0);
{ int t = !c->fcc;  if (t) { POLL(); goto L_002F8250; } }
L_002F83E8:;
SET32(4, RW(16) + 564);
SET64(31, 0x2f83f4); c->f[12].u = c->f[22].u; MOD_F_00141C40(c);
c->f[3].u = rd32(c, (RW(16) + 1336));
c->f[2].u = rd32(c, (RW(16) + 1332));
c->fcc = F(2) == F(3);
if (!c->fcc) { c->f[1].u = rd32(c, (RW(16) + 1340)); goto L_002F8420; }
c->f[1].u = rd32(c, (RW(16) + 1344));
c->f[0].u = rd32(c, (RW(16) + 1348));
c->fcc = F(1) == F(0);
if (c->fcc) { SET64(4, (s32)rd32(c, (RW(16) + 680))); goto L_002F84B4; }
c->f[1].u = rd32(c, (RW(16) + 1340));
L_002F8420:;
c->f[0].f = fpu(F(2) - F(3));
c->f[21].f = fpu(F(1) * F(20));
c->f[0].u = c->f[0].u & 0x7FFFFFFFu;
c->fcc = F(0) < F(21);
if (!c->fcc) { c->f[1].u = rd32(c, (RW(16) + 1336)); goto L_002F8448; }
c->f[0].u = rd32(c, (RW(16) + 1336));
wr32(c, (RW(16) + 1332), c->f[0].u); goto L_002F8474;
c->f[1].u = rd32(c, (RW(16) + 1336));
L_002F8448:;
SET32(4, RW(29) + 140);
c->f[0].u = rd32(c, (RW(16) + 1332));
c->f[0].f = fpu(F(1) - F(0));
SET64(31, 0x2f845c); wr32(c, (RW(29) + 140), c->f[0].u); MOD_F_002F9DF0(c);
c->f[2].u = rd32(c, (RW(16) + 1332));
c->f[1].u = RW(0);
c->facc = fpu(F(1) + F(2));
c->f[0].f = fpu(c->facc + F(21) * F(0));
wr32(c, (RW(16) + 1332), c->f[0].u);
L_002F8474:;
SET64(4, (s32)rd32(c, (RW(16) + 680)));
{ int t = RD(4) == RD(0);  if (t) goto L_002F84B0; }
c->f[0].u = rd32(c, (RW(16) + 1332));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 124), RW(2));
wr32(c, (RW(29) + 112), c->f[0].u);
wr32(c, (RW(29) + 116), c->f[0].u);
wr32(c, (RW(29) + 120), c->f[0].u);
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x2f84a8); SET32(5, RW(29) + 112); rt_call(c, t); }
c->f[0].u = rd32(c, (RW(16) + 1348));
wr32(c, (RW(16) + 1344), c->f[0].u);
L_002F84B0:;
SET64(4, (s32)rd32(c, (RW(16) + 680)));
L_002F84B4:;
if (RD(4) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_002F84D0; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 192)));
{ u32 t = RW(25); SET64(31, 0x2f84cc); c->f[12].u = c->f[20].u; rt_call(c, t); }
SET64(4, RD(16) + RD(0));
L_002F84D0:;
SET64(31, 0x2f84d8); c->f[12].u = c->f[20].u; MOD_F_002F5CE0(c);
L_002F84D8:;
SET64(31, rd64(c, (RW(29) + 96)));
L_002F84DC:;
c->f[24].u = rd32(c, (RW(29) + 16));
rd128(c, (RW(29) + 80) & ~15u, &c->r[19]);
c->f[23].u = rd32(c, (RW(29) + 12));
rd128(c, (RW(29) + 64) & ~15u, &c->r[18]);
c->f[22].u = rd32(c, (RW(29) + 8));
rd128(c, (RW(29) + 48) & ~15u, &c->r[17]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 32) & ~15u, &c->r[16]);
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 144); return;
MOD_F_002F8510(c); return;
}

void MOD_F_002F8510(Ctx *c) { /* func_002F8510 */
ENTER(0x2f8510);
SET64(2, (s32)rd32(c, (RW(4) + 688))); return;
MOD_F_002F8520(c); return;
}

void MOD_F_002F8520(Ctx *c) { /* func_002F8520 */
ENTER(0x2f8520);
SET32(29, RW(29) + -32);
SET64(3, (s64)(s32)0x3f800000);
wr64(c, (RW(29) + 16), RD(31));
c->f[0].u = RW(3);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
c->f[2].u = RW(0);
wr32(c, (RW(4) + 604), RW(0));
SET64(16, RD(4) + RD(0));
wr32(c, (RW(4) + 600), RW(0));
wr8(c, (RW(4) + 596), (u8)RW(0));
wr32(c, (RW(4) + 592), RW(0));
c->f[1].u = rd32(c, (RW(4) + 584));
c->fcc = F(1) == F(0);
{ int t = c->fcc; SET32(5, RW(16) + 564); if (t) goto L_002F8580; }
wr32(c, (RW(5) + 40), c->f[2].u);
SET64(4, RD(5) + RD(0));
wr32(c, (RW(5) + 36), c->f[2].u);
wr8(c, (RW(5) + 32), (u8)RW(0));
wr32(c, (RW(5) + 20), c->f[0].u);
c->f[1].u = rd32(c, (RW(5) + 24));
c->f[0].u = rd32(c, (RW(5) + 20));
SET64(31, 0x2f8580); c->f[12].f = fpu(F(1) * F(0)); MOD_F_00141C40(c);
L_002F8580:;
wr32(c, (RW(16) + 648), RW(0));
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(16) + 644), RW(0));
c->f[0].u = RW(3);
wr8(c, (RW(16) + 640), (u8)RW(0));
wr32(c, (RW(16) + 636), RW(0));
c->f[2].u = RW(0);
c->f[1].u = rd32(c, (RW(16) + 628));
c->fcc = F(1) == F(0);
{ int t = c->fcc; SET32(4, RW(16) + 608); if (t) goto L_002F85CC; }
wr32(c, (RW(4) + 40), c->f[2].u);
wr32(c, (RW(4) + 36), c->f[2].u);
wr8(c, (RW(4) + 32), (u8)RW(0));
wr32(c, (RW(4) + 20), c->f[0].u);
c->f[1].u = rd32(c, (RW(4) + 24));
c->f[0].u = rd32(c, (RW(4) + 20));
SET64(31, 0x2f85cc); c->f[12].f = fpu(F(1) * F(0)); MOD_F_00141C40(c);
L_002F85CC:;
wr32(c, (RW(16) + 904), RW(0));
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(16) + 900), RW(0));
c->f[0].u = RW(3);
wr8(c, (RW(16) + 896), (u8)RW(0));
wr32(c, (RW(16) + 892), RW(0));
c->f[2].u = RW(0);
c->f[1].u = rd32(c, (RW(16) + 884));
c->fcc = F(1) == F(0);
{ int t = c->fcc; SET32(4, RW(16) + 864); if (t) goto L_002F8618; }
wr32(c, (RW(4) + 40), c->f[2].u);
wr32(c, (RW(4) + 36), c->f[2].u);
wr8(c, (RW(4) + 32), (u8)RW(0));
wr32(c, (RW(4) + 20), c->f[0].u);
c->f[1].u = rd32(c, (RW(4) + 24));
c->f[0].u = rd32(c, (RW(4) + 20));
SET64(31, 0x2f8618); c->f[12].f = fpu(F(1) * F(0)); MOD_F_00141C40(c);
L_002F8618:;
wr32(c, (RW(16) + 956), RW(0));
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(16) + 952), RW(0));
c->f[0].u = RW(3);
wr8(c, (RW(16) + 948), (u8)RW(0));
wr32(c, (RW(16) + 944), RW(0));
c->f[2].u = RW(0);
c->f[1].u = rd32(c, (RW(16) + 936));
c->fcc = F(1) == F(0);
{ int t = c->fcc; SET32(4, RW(16) + 916); if (t) goto L_002F8664; }
wr32(c, (RW(4) + 40), c->f[2].u);
wr32(c, (RW(4) + 36), c->f[2].u);
wr8(c, (RW(4) + 32), (u8)RW(0));
wr32(c, (RW(4) + 20), c->f[0].u);
c->f[1].u = rd32(c, (RW(4) + 24));
c->f[0].u = rd32(c, (RW(4) + 20));
SET64(31, 0x2f8664); c->f[12].f = fpu(F(1) * F(0)); MOD_F_00141C40(c);
L_002F8664:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002F8680(c); return;
}

void MOD_F_002F8680(Ctx *c) { /* func_002F8680 */
ENTER(0x2f8680);
SET32(29, RW(29) + -32);
SET64(5, RD(5) & 0xffff);
wr64(c, (RW(29) + 16), RD(31));
SET32(3, RW(0) + 3);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[21].u = c->f[12].u;
{ int t = RD(5) == RD(3); c->f[20].u = c->f[13].u; if (t) goto L_002F86E4; }
SET32(3, RW(0) + 2);
if (RD(5) == RD(3)) { SET64(5, RD(6) & 0xffff); goto L_002F86C4; }
SET32(3, RW(0) + 1);
if (RD(5) == RD(3)) { SET32(4, RW(4) + 608); goto L_002F870C; }
SET32(4, RW(4) + 564); goto L_002F870C;
L_002F86C4:;
SET32(3, RW(5) << 1);
SET32(3, RW(3) + RW(5));
SET32(3, RW(3) << 2);
SET32(3, RW(3) + RW(5));
SET32(3, RW(3) << 2);
SET32(3, RW(4) + RW(3));
SET32(4, RW(3) + 864); goto L_002F870C;
L_002F86E4:;
SET64(3, RD(6) & 0xffff);
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(4) + RW(2));
SET64(31, 0x2f8708); SET32(4, RW(2) + 864); MOD_F_002EB9D0(c);
SET64(4, RD(2) + RD(0));
L_002F870C:;
c->f[1].u = RW(0);
c->fcc = F(1) == F(21);
{ int t = !c->fcc;  if (t) goto L_002F8734; }
wr32(c, (RW(4) + 40), c->f[1].u);
wr32(c, (RW(4) + 36), c->f[1].u);
wr8(c, (RW(4) + 32), (u8)RW(0));
wr32(c, (RW(4) + 28), c->f[1].u); goto L_002F877C;
L_002F8734:;
c->fcc = F(1) == F(20);
if (c->fcc) { wr32(c, (RW(4) + 40), c->f[1].u); goto L_002F8770; }
c->f[0].f = fpu_div(F(21), F(20));
c->f[13].f = fpu(F(20) * F(20));
wr32(c, (RW(4) + 40), c->f[1].u);
wr32(c, (RW(4) + 36), c->f[1].u);
wr8(c, (RW(4) + 32), (u8)RW(0));
c->f[12].f = fpu(F(0) * F(13));
SET64(31, 0x2f8768); wr32(c, (RW(4) + 28), c->f[1].u); MOD_F_00141F50(c);
SET64(31, rd64(c, (RW(29) + 16))); goto L_002F8780;
L_002F8770:;
wr32(c, (RW(4) + 36), c->f[1].u);
wr8(c, (RW(4) + 32), (u8)RW(0));
wr32(c, (RW(4) + 28), c->f[21].u);
L_002F877C:;
SET64(31, rd64(c, (RW(29) + 16)));
L_002F8780:;
c->f[21].u = rd32(c, (RW(29) + 4));
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 32); return;
}

void MOD_F_002F8790(Ctx *c) { /* func_002F8790 */
ENTER(0x2f8790);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x2f87a0);  MOD_F_002F87E0(c);
SET64(2, RD(2) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_002F87B4; }
SET64(2, RD(0) + RD(0)); goto L_002F87D4;
L_002F87B4:;
SET64(31, 0x2f87bc);  MOD_F_001395A0(c);
SET64(31, 0x2f87c4);  MOD_F_001395A0(c);
SET64(31, 0x2f87cc); SET64(4, (s32)rd32(c, (RW(2) + 20))); MOD_F_001B7080(c);
SET64(2, RD(2) & 0xff);
SET64(2, RD(0) < RD(2));
L_002F87D4:;
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_002F87E0(Ctx *c) { /* func_002F87E0 */
ENTER(0x2f87e0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(4, (s32)rd32(c, (RW(4) + 672)));
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x2f880c); SET64(17, RD(0) + (s64)1); rt_call(c, t); }
SET64(2, RD(2) & 0xff);
if (RD(2) != RD(0)) { SET64(2, (s32)rd32(c, (RW(18) + 676))); goto L_002F8820; }
SET64(17, RD(0) + RD(0));
SET64(2, (s32)rd32(c, (RW(18) + 676)));
L_002F8820:;
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2f8834);  rt_call(c, t); }
SET64(2, RD(2) & 0xff);
if (RD(2) != RD(0)) { SET64(4, (s32)rd32(c, (RW(18) + 680))); goto L_002F8848; }
SET64(17, RD(0) + RD(0));
SET64(4, (s32)rd32(c, (RW(18) + 680)));
L_002F8848:;
if (RD(4) == RD(0)) { SET64(16, RD(0) + RD(0)); goto L_002F8874; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 164)));
{ u32 t = RW(25); SET64(31, 0x2f8860);  rt_call(c, t); }
SET64(2, RD(2) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_002F8870; }
SET64(17, RD(0) + RD(0));
L_002F8870:;
SET64(16, RD(0) + RD(0));
L_002F8874:;
SET64(3, RD(16) & 0xffff);
L_002F8878:;
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(18) + RW(2));
SET64(25, (s32)rd32(c, (RW(2) + 876)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x2f88a0); SET32(4, RW(2) + 864); rt_call(c, t); }
SET64(2, RD(2) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_002F88B0; }
SET64(17, RD(0) + RD(0));
L_002F88B0:;
SET32(2, RW(16) + 1);
SET64(16, RD(2) & 0xffff);
SET64(2, RSD(16) < (s64)2);
if (RD(2) != RD(0)) { SET64(3, RD(16) & 0xffff); { POLL(); goto L_002F8878; } }
SET64(31, 0x2f88cc); SET64(4, (s32)rd32(c, (RW(18) + 688))); MOD_F_0031AF10(c);
SET64(2, RD(2) & 0xff);
if (RD(2) != RD(0)) { SET64(4, (s32)rd32(c, (RW(18) + 692))); goto L_002F88E0; }
SET64(17, RD(0) + RD(0));
SET64(4, (s32)rd32(c, (RW(18) + 692)));
L_002F88E0:;
if (RD(4) == RD(0)) { SET64(4, (s32)rd32(c, (RW(18) + 1536))); goto L_002F890C; }
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x2f88f8);  rt_call(c, t); }
SET64(2, RD(2) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_002F8908; }
SET64(17, RD(0) + RD(0));
L_002F8908:;
SET64(4, (s32)rd32(c, (RW(18) + 1536)));
L_002F890C:;
if (RD(4) == RD(0)) { SET64(4, (s32)rd32(c, (RW(18) + 664))); goto L_002F8938; }
SET64(25, (s32)rd32(c, (RW(4) + 200)));
SET64(25, (s32)rd32(c, (RW(25) + 68)));
{ u32 t = RW(25); SET64(31, 0x2f8924);  rt_call(c, t); }
SET64(2, RD(2) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_002F8934; }
SET64(17, RD(0) + RD(0));
L_002F8934:;
SET64(4, (s32)rd32(c, (RW(18) + 664)));
L_002F8938:;
SET64(31, 0x2f8940);  MOD_F_003B6090(c);
SET64(2, RD(2) & 0xff);
if (RD(2) != RD(0)) { SET64(16, RD(0) + RD(0)); goto L_002F8954; }
SET64(17, RD(0) + RD(0));
SET64(16, RD(0) + RD(0));
L_002F8954:;
SET64(2, (s32)rd32(c, (RW(18) + 1500)));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2f896c);  rt_call(c, t); }
SET64(2, RD(2) & 0xff);
if (RD(2) != RD(0)) { SET32(16, RW(16) + 1); goto L_002F8980; }
SET64(17, RD(0) + RD(0)); goto L_002F8990;
L_002F8980:;
SET64(2, RD(16) < (u64)(s64)3);
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 4); if (t) { POLL(); goto L_002F8954; } }
L_002F8990:;
SET64(2, RD(17) + RD(0));
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002F89B0(c); return;
}

void MOD_F_002F89B0(Ctx *c) { /* func_002F89B0 */
ENTER(0x2f89b0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(5, (s32)rd32(c, (RW(4) + 652)));
{ int t = RD(5) == RD(0); SET64(18, RD(4) + RD(0)); if (t) goto L_002F89D4; }
SET32(5, RW(5) + 672);
L_002F89D4:;
SET64(31, 0x2f89dc); SET64(4, (s32)rd32(c, (RW(18) + 688))); MOD_F_0031AFE0(c);
SET64(2, (s32)rd32(c, (RW(18) + 652)));
wr8(c, (RW(2) + 228), (u8)RW(0));
SET64(2, (s32)rd32(c, (RW(18) + 668)));
wr8(c, (RW(2) + 228), (u8)RW(0));
SET64(4, (s32)rd32(c, (RW(18) + 672)));
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2f8a00);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(18) + 676)));
SET64(25, (s32)rd32(c, (RW(4) + 80)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x2f8a14); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(17, RD(0) + RD(0));
SET64(16, RD(18) + RD(0));
L_002F8A1C:;
SET64(2, (s32)rd32(c, (RW(16) + 1500)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x2f8a2c); SET64(4, (s32)rd32(c, (RW(2) + 256))); MOD_F_00141A90(c);
SET64(3, RD(2) ^ 0x1);
SET32(2, RW(0) + 1);
SET64(3, RD(3) < (u64)(s64)1);
{ int t = RD(3) != RD(2);  if (t) goto L_002F8A58; }
SET64(4, (s32)rd32(c, (RW(16) + 1500)));
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2f8a54); SET64(5, (s32)rd32(c, (RW(18) + 656))); rt_call(c, t); }
L_002F8A58:;
SET32(17, RW(17) + 1);
SET64(2, RD(17) < (u64)(s64)3);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_002F8A1C; } }
SET64(31, 0x2f8a70); SET64(4, (s32)rd32(c, (RW(18) + 664))); MOD_F_003B60F0(c);
SET64(4, (s32)rd32(c, (RW(18) + 680)));
if (RD(4) == RD(0)) { SET64(16, RD(0) + RD(0)); goto L_002F8A94; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(6, (s32)rd32(c, (RW(18) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 176)));
{ u32 t = RW(25); SET64(31, 0x2f8a90); SET64(5, (s32)rd32(c, (RW(18) + 656))); rt_call(c, t); }
SET64(16, RD(0) + RD(0));
L_002F8A94:;
SET64(3, RD(16) & 0xffff);
L_002F8A98:;
SET64(5, (s32)rd32(c, (RW(18) + 660)));
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(18) + RW(2));
SET64(25, (s32)rd32(c, (RW(2) + 876)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2f8ac4); SET32(4, RW(2) + 864); rt_call(c, t); }
SET32(2, RW(16) + 1);
SET64(16, RD(2) & 0xffff);
SET64(2, RSD(16) < (s64)2);
if (RD(2) != RD(0)) { SET64(3, RD(16) & 0xffff); { POLL(); goto L_002F8A98; } }
SET64(31, 0x2f8ae0); SET64(4, (s32)rd32(c, (RW(18) + 692))); MOD_F_0023C240(c);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002F8B00(c); return;
}

void MOD_F_002F8B00(Ctx *c) { /* func_002F8B00 */
ENTER(0x2f8b00);
 return;
MOD_F_002F8B10(c); return;
}

void MOD_F_002F8B10(Ctx *c) { /* func_002F8B10 */
ENTER(0x2f8b10);
SET32(29, RW(29) + -80);
SET32(3, RW(0) + 2);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(4, RD(5) & 0xffff);
{ int t = RD(4) == RD(3); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); if (t) goto L_002F8CF8; }
SET32(3, RW(0) + 1);
if (RD(4) == RD(3)) { SET64(17, RD(0) + RD(0)); goto L_002F8C3C; }
if (RD(4) == RD(0)) { SET64(2, (s32)rd32(c, (RW(18) + 652))); goto L_002F8B50; }
SET64(31, rd64(c, (RW(29) + 48))); goto L_002F8D18;
L_002F8B50:;
wr8(c, (RW(2) + 228), (u8)RW(3));
SET64(2, (s32)rd32(c, (RW(18) + 668)));
SET64(31, 0x2f8b60); wr8(c, (RW(2) + 228), (u8)RW(3)); MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
if (RD(5) == RD(0)) { SET64(4, (s32)rd32(c, (RW(18) + 672))); goto L_002F8B74; }
SET32(5, RW(5) + 672);
SET64(4, (s32)rd32(c, (RW(18) + 672)));
L_002F8B74:;
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x2f8b84);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(18) + 676)));
SET64(25, (s32)rd32(c, (RW(4) + 80)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x2f8b98); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 676)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2f8bb4); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(18) + 680)));
if (RD(4) == RD(0)) { SET64(4, RD(18) + RD(0)); goto L_002F8C2C; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(6, (s32)rd32(c, (RW(18) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x2f8bd4); SET64(5, (s32)rd32(c, (RW(18) + 656))); rt_call(c, t); }
SET64(3, (s64)(s32)0x3f800000);
SET64(2, (s64)(s32)0x3dcc0000);
wr32(c, (RW(18) + 1332), RW(3));
SET64(2, RD(2) | 0xcccd);
wr32(c, (RW(18) + 1336), RW(3));
wr32(c, (RW(18) + 1340), RW(2));
wr32(c, (RW(18) + 1348), RW(3));
wr32(c, (RW(18) + 1344), RW(3));
SET64(4, (s32)rd32(c, (RW(18) + 680)));
{ int t = RD(4) == RD(0);  if (t) goto L_002F8C28; }
c->f[1].u = rd32(c, (RW(18) + 1348));
c->f[0].u = rd32(c, (RW(18) + 1332));
wr32(c, (RW(29) + 76), c->f[1].u);
wr32(c, (RW(29) + 64), c->f[0].u);
wr32(c, (RW(29) + 68), c->f[0].u);
wr32(c, (RW(29) + 72), c->f[0].u);
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 188)));
{ u32 t = RW(25); SET64(31, 0x2f8c28); SET32(5, RW(29) + 64); rt_call(c, t); }
L_002F8C28:;
SET64(4, RD(18) + RD(0));
L_002F8C2C:;
SET64(31, 0x2f8c34); SET64(5, RD(0) + RD(0)); MOD_F_002F7B10(c);
 goto L_002F8D14;
L_002F8C3C:;
SET64(16, RD(18) + RD(0));
L_002F8C40:;
SET64(2, (s32)rd32(c, (RW(16) + 1500)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x2f8c50); SET64(4, (s32)rd32(c, (RW(2) + 256))); MOD_F_00141A90(c);
SET64(2, RD(2) ^ 0x1);
SET64(2, RD(2) < (u64)(s64)1);
{ int t = RD(2) != RD(0);  if (t) goto L_002F8C98; }
SET64(4, (s32)rd32(c, (RW(16) + 1500)));
SET64(5, (s32)rd32(c, (RW(18) + 656)));
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2f8c78); SET64(6, RD(0) + RD(0)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 1500)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2f8c94); SET32(5, RW(0) + 1); rt_call(c, t); }
L_002F8C98:;
SET32(17, RW(17) + 1);
SET64(2, RD(17) < (u64)(s64)3);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_002F8C40; } }
SET64(16, RD(0) + RD(0));
SET64(3, RD(16) & 0xffff);
L_002F8CB0:;
SET64(5, (s32)rd32(c, (RW(18) + 660)));
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(18) + RW(2));
SET64(25, (s32)rd32(c, (RW(2) + 876)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2f8cdc); SET32(4, RW(2) + 864); rt_call(c, t); }
SET32(3, RW(16) + 1);
SET64(16, RD(3) & 0xffff);
SET64(3, RSD(16) < (s64)2);
if (RD(3) != RD(0)) { SET64(3, RD(16) & 0xffff); { POLL(); goto L_002F8CB0; } }
 goto L_002F8D14;
L_002F8CF8:;
SET64(5, (s32)rd32(c, (RW(18) + 652)));
if (RD(5) == RD(0)) { SET64(4, (s32)rd32(c, (RW(18) + 688))); goto L_002F8D0C; }
SET32(5, RW(5) + 672);
SET64(4, (s32)rd32(c, (RW(18) + 688)));
L_002F8D0C:;
SET64(31, 0x2f8d14);  MOD_F_0031B090(c);
L_002F8D14:;
SET64(31, rd64(c, (RW(29) + 48)));
L_002F8D18:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_002F8D30(c); return;
}

void MOD_F_002F8D30(Ctx *c) { /* func_002F8D30 */
ENTER(0x2f8d30);
 return;
MOD_F_002F8D40(c); return;
}

void MOD_F_002F8D40(Ctx *c) { /* func_002F8D40 */
ENTER(0x2f8d40);
SET32(29, RW(29) + -16);
SET32(2, RW(0) + 1);
wr64(c, (RW(29) + 0), RD(31));
wr8(c, (RW(4) + 720), (u8)RW(0));
wr8(c, (RW(4) + 721), (u8)RW(2));
SET64(31, 0x2f8d5c); wr8(c, (RW(4) + 722), (u8)RW(2)); MOD_F_001395A0(c);
SET64(31, 0x2f8d64);  MOD_F_001395A0(c);
SET64(3, (s32)rd32(c, (RW(2) + 20)));
wr32(c, (RW(3) + 12), RW(0));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002F8D80(c); return;
}

void MOD_F_002F8D80(Ctx *c) { /* func_002F8D80 */
ENTER(0x2f8d80);
SET32(29, RW(29) + -48);
SET32(2, RW(0) + 1);
wr64(c, (RW(29) + 32), RD(31));
SET32(6, RW(0) + 13);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr8(c, (RW(4) + 720), (u8)RW(2));
SET64(16, RD(5) + RD(0));
wr8(c, (RW(4) + 721), (u8)RW(0));
SET32(8, RW(16) + 4);
wr8(c, (RW(4) + 722), (u8)RW(0));
SET32(7, RW(17) + 732);
wr8(c, (RW(4) + 723), (u8)RW(0));
wr8(c, (RW(4) + 1328), (u8)RW(0));
wr32(c, (RW(4) + 1320), RW(0));
SET64(2, rd16(c, (RW(5) + 0)));
wr16(c, (RW(4) + 728), (u16)RW(2));
SET64(2, rd8(c, (RW(5) + 2)));
wr8(c, (RW(4) + 730), (u8)RW(2));
L_002F8DD0:;
SET64(3, (s32)rd32(c, (RW(8) + 0)));
SET32(6, RW(6) + -1);
SET64(2, (s32)rd32(c, (RW(8) + 4)));
wr32(c, (RW(7) + 0), RW(3));
SET32(8, RW(8) + 8);
wr32(c, (RW(7) + 4), RW(2));
{ int t = RSD(6) > 0; SET32(7, RW(7) + 8); if (t) { POLL(); goto L_002F8DD0; } }
c->f[1].u = rd32(c, (RW(16) + 108));
SET64(4, RD(17) + RD(0));
c->f[0].u = rd32(c, (RW(16) + 112));
wr32(c, (RW(17) + 836), c->f[1].u);
wr32(c, (RW(17) + 840), c->f[0].u);
SET64(2, rd16(c, (RW(16) + 116)));
wr16(c, (RW(17) + 844), (u16)RW(2));
SET64(2, rd16(c, (RW(16) + 118)));
wr16(c, (RW(17) + 846), (u16)RW(2));
SET64(2, rd8(c, (RW(16) + 120)));
wr8(c, (RW(17) + 848), (u8)RW(2));
SET64(2, rd16(c, (RW(16) + 122)));
wr16(c, (RW(17) + 850), (u16)RW(2));
SET64(2, rd8(c, (RW(16) + 124)));
wr8(c, (RW(17) + 852), (u8)RW(2));
SET64(2, (s32)rd32(c, (RW(16) + 128)));
SET64(31, 0x2f8e38); wr32(c, (RW(17) + 856), RW(2)); MOD_F_002EC3C0(c);
wr8(c, (RW(17) + 1892), (u8)RW(0));
SET32(3, RW(0) + -1);
wr8(c, (RW(17) + 1893), (u8)RW(0));
SET32(2, RW(0) + 3);
wr8(c, (RW(17) + 1894), (u8)RW(0));
wr16(c, (RW(17) + 1896), (u16)RW(3));
wr8(c, (RW(17) + 1898), (u8)RW(0));
wr8(c, (RW(17) + 1899), (u8)RW(0));
wr8(c, (RW(17) + 1900), (u8)RW(0));
wr8(c, (RW(17) + 1901), (u8)RW(0));
wr32(c, (RW(17) + 1904), RW(0));
wr8(c, (RW(17) + 1908), (u8)RW(0));
wr16(c, (RW(17) + 1910), (u16)RW(0));
wr8(c, (RW(17) + 1912), (u8)RW(0));
wr16(c, (RW(17) + 1914), (u16)RW(0));
wr16(c, (RW(17) + 1916), (u16)RW(0));
SET64(3, rd16(c, (RW(17) + 850)));
wr16(c, (RW(17) + 1910), (u16)RW(3));
SET64(3, rd16(c, (RW(17) + 728)));
if (RD(3) != RD(2)) { SET64(6, RD(0) + RD(0)); goto L_002F8F24; }
SET64(5, rd16(c, (RW(17) + 850)));
SET64(31, 0x2f8e98); SET64(4, (s32)rd32(c, (RW(28) + -29748))); MOD_F_003249C0(c);
SET64(3, rd16(c, (RW(2) + 0)));
wr16(c, (RW(17) + 784), (u16)RW(3));
SET64(3, rd16(c, (RW(2) + 2)));
wr16(c, (RW(17) + 786), (u16)RW(3));
SET64(3, rd16(c, (RW(2) + 4)));
wr16(c, (RW(17) + 788), (u16)RW(3));
SET64(3, rd16(c, (RW(2) + 6)));
wr16(c, (RW(17) + 790), (u16)RW(3));
SET64(3, rd16(c, (RW(2) + 8)));
wr16(c, (RW(17) + 792), (u16)RW(3));
SET64(3, rd16(c, (RW(2) + 10)));
wr16(c, (RW(17) + 794), (u16)RW(3));
SET64(3, rd16(c, (RW(2) + 12)));
wr16(c, (RW(17) + 796), (u16)RW(3));
SET64(3, rd16(c, (RW(2) + 14)));
wr16(c, (RW(17) + 798), (u16)RW(3));
c->f[3].u = rd32(c, (RW(2) + 16));
c->f[2].u = rd32(c, (RW(2) + 20));
c->f[1].u = rd32(c, (RW(2) + 24));
c->f[0].u = rd32(c, (RW(2) + 28));
wr32(c, (RW(17) + 800), c->f[3].u);
wr32(c, (RW(17) + 804), c->f[2].u);
wr32(c, (RW(17) + 808), c->f[1].u);
wr32(c, (RW(17) + 812), c->f[0].u);
c->f[3].u = rd32(c, (RW(2) + 32));
c->f[2].u = rd32(c, (RW(2) + 36));
c->f[1].u = rd32(c, (RW(2) + 40));
c->f[0].u = rd32(c, (RW(2) + 44));
wr32(c, (RW(17) + 816), c->f[3].u);
wr32(c, (RW(17) + 820), c->f[2].u);
wr32(c, (RW(17) + 824), c->f[1].u);
wr32(c, (RW(17) + 828), c->f[0].u);
c->f[0].u = rd32(c, (RW(2) + 48));
wr32(c, (RW(17) + 832), c->f[0].u); goto L_002F8FD8;
L_002F8F24:;
SET64(5, RD(17) + RD(0));
SET64(4, RD(17) + RD(0));
L_002F8F2C:;
SET64(3, (s32)rd32(c, (RW(5) + 836)));
{ int t = RD(3) == RD(0);  if (t) goto L_002F8FC0; }
SET64(2, rd16(c, (RW(3) + 0)));
wr16(c, (RW(4) + 732), (u16)RW(2));
SET64(2, rd16(c, (RW(3) + 2)));
wr16(c, (RW(4) + 734), (u16)RW(2));
SET64(2, rd16(c, (RW(3) + 4)));
wr16(c, (RW(4) + 736), (u16)RW(2));
SET64(2, rd16(c, (RW(3) + 6)));
wr16(c, (RW(4) + 738), (u16)RW(2));
SET64(2, rd16(c, (RW(3) + 8)));
wr16(c, (RW(4) + 740), (u16)RW(2));
SET64(2, rd16(c, (RW(3) + 10)));
wr16(c, (RW(4) + 742), (u16)RW(2));
SET64(2, rd16(c, (RW(3) + 12)));
wr16(c, (RW(4) + 744), (u16)RW(2));
SET64(2, rd16(c, (RW(3) + 14)));
wr16(c, (RW(4) + 746), (u16)RW(2));
c->f[3].u = rd32(c, (RW(3) + 16));
c->f[2].u = rd32(c, (RW(3) + 20));
c->f[1].u = rd32(c, (RW(3) + 24));
c->f[0].u = rd32(c, (RW(3) + 28));
wr32(c, (RW(4) + 748), c->f[3].u);
wr32(c, (RW(4) + 752), c->f[2].u);
wr32(c, (RW(4) + 756), c->f[1].u);
wr32(c, (RW(4) + 760), c->f[0].u);
c->f[3].u = rd32(c, (RW(3) + 32));
c->f[2].u = rd32(c, (RW(3) + 36));
c->f[1].u = rd32(c, (RW(3) + 40));
c->f[0].u = rd32(c, (RW(3) + 44));
wr32(c, (RW(4) + 764), c->f[3].u);
wr32(c, (RW(4) + 768), c->f[2].u);
wr32(c, (RW(4) + 772), c->f[1].u);
wr32(c, (RW(4) + 776), c->f[0].u);
c->f[0].u = rd32(c, (RW(3) + 48));
wr32(c, (RW(4) + 780), c->f[0].u);
L_002F8FC0:;
SET32(6, RW(6) + 1);
SET64(2, RD(6) < (u64)(s64)2);
SET32(5, RW(5) + 4);
{ int t = RD(2) != RD(0); SET32(4, RW(4) + 52); if (t) { POLL(); goto L_002F8F2C; } }
L_002F8FD8:;
SET64(2, rd8(c, (RW(16) + 2)));
if (RD(2) == RD(0)) { SET64(25, (s32)rd32(c, (RW(17) + 56))); goto L_002F8FEC; }
wr16(c, (RW(17) + 846), (u16)RW(0));
SET64(25, (s32)rd32(c, (RW(17) + 56)));
L_002F8FEC:;
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2f8ffc); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002F9010(Ctx *c) { /* func_002F9010 */
ENTER(0x2f9010);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
SET64(17, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2f9038); SET32(4, RW(0) + 1424); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002F9058; }
SET32(6, RW(0) + 100);
SET64(4, RD(16) + RD(0));
SET32(5, RW(0) + 6144);
SET64(7, RD(6) + RD(0));
SET64(31, 0x2f9058); SET64(8, RD(6) + RD(0)); MOD_F_00161A20(c);
L_002F9058:;
wr32(c, (RW(17) + 652), RW(16));
SET64(2, (s64)(s32)0x4b0000);
SET64(16, RD(18) & 0xffff);
SET32(2, RW(2) + 21376);
SET32(3, RW(16) << 4);
SET32(5, RW(2) + RW(3));
SET64(3, rd8(c, (RW(5) + 9)));
SET64(2, rd8(c, (RW(5) + 10)));
SET64(4, rd8(c, (RW(5) + 8)));
wr8(c, (RW(29) + 109), (u8)RW(3));
wr8(c, (RW(29) + 110), (u8)RW(2));
SET64(3, rd8(c, (RW(5) + 11)));
SET64(2, rd8(c, (RW(5) + 12)));
wr8(c, (RW(29) + 108), (u8)RW(4));
{ int t = RSD(2) < 0; wr8(c, (RW(29) + 111), (u8)RW(3)); if (t) goto L_002F90A4; }
c->f[0].u = RW(2);
c->f[14].f = (f32)(s32)c->f[0].u; goto L_002F90C0;
L_002F90A4:;
SET32(3, RW(2) >> 1);
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[14].f = (f32)(s32)c->f[0].u;
c->f[14].f = fpu(F(14) + F(14));
L_002F90C0:;
SET64(2, rd8(c, (RW(5) + 13)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002F90D8; }
c->f[0].u = RW(2);
c->f[15].f = (f32)(s32)c->f[0].u; goto L_002F90F0;
L_002F90D8:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[15].f = (f32)(s32)c->f[0].u;
c->f[15].f = fpu(F(15) + F(15));
L_002F90F0:;
c->f[12].u = rd32(c, (RW(5) + 0));
SET64(4, (s32)rd32(c, (RW(17) + 652)));
c->f[13].u = rd32(c, (RW(5) + 4));
SET64(31, 0x2f9104); SET32(5, RW(29) + 108); MOD_F_00161CA0(c);
SET64(31, 0x2f910c); SET32(4, RW(0) + 496); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(19, RD(2) + RD(0)); if (t) goto L_002F9164; }
SET32(5, RW(0) + 60);
SET64(4, RD(19) + RD(0));
SET64(6, RD(5) + RD(0));
SET64(31, 0x2f9128); SET64(7, RD(5) + RD(0)); MOD_F_002A3370(c);
SET32(18, RW(19) + 240);
SET32(5, RW(0) + 16);
SET32(4, RW(18) + 4);
SET64(6, RD(0) + RD(0));
SET64(31, 0x2f9140); wr32(c, (RW(19) + 240), RW(4)); MOD_F_002AAF30(c);
SET64(31, 0x2f9148); SET32(4, RW(18) + 32); MOD_F_002A5630(c);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(18) + 240), RW(18));
SET32(2, RW(2) + -32640);
SET64(4, RD(19) + RD(0));
wr32(c, (RW(19) + 144), RW(2));
SET64(31, 0x2f9164); SET32(5, RW(19) + 272); MOD_F_002A3260(c);
L_002F9164:;
SET32(4, RW(0) + 496);
SET64(31, 0x2f9170); wr32(c, (RW(17) + 656), RW(19)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(19, RD(2) + RD(0)); if (t) goto L_002F91C8; }
SET32(5, RW(0) + 60);
SET64(4, RD(19) + RD(0));
SET64(6, RD(5) + RD(0));
SET64(31, 0x2f918c); SET64(7, RD(5) + RD(0)); MOD_F_002A3370(c);
SET32(18, RW(19) + 240);
SET32(5, RW(0) + 16);
SET32(4, RW(18) + 4);
SET64(6, RD(0) + RD(0));
SET64(31, 0x2f91a4); wr32(c, (RW(19) + 240), RW(4)); MOD_F_002AAF30(c);
SET64(31, 0x2f91ac); SET32(4, RW(18) + 32); MOD_F_002A5630(c);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(18) + 240), RW(18));
SET32(2, RW(2) + -32640);
SET64(4, RD(19) + RD(0));
wr32(c, (RW(19) + 144), RW(2));
SET64(31, 0x2f91c8); SET32(5, RW(19) + 272); MOD_F_002A3260(c);
L_002F91C8:;
SET32(4, RW(0) + 8);
SET64(31, 0x2f91d4); wr32(c, (RW(17) + 660), RW(19)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_002F91E4; }
SET64(31, 0x2f91e4); SET64(4, RD(18) + RD(0)); MOD_F_003B6410(c);
L_002F91E4:;
SET64(4, RD(18) + RD(0));
SET64(31, 0x2f91f0); wr32(c, (RW(17) + 664), RW(18)); MOD_F_003B6340(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x2f91fc); SET64(5, RD(0) + RD(0)); MOD_F_002F7B10(c);
SET64(31, 0x2f9204); SET32(4, RW(0) + 928); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_002F921C; }
SET64(5, (s32)rd32(c, (RW(28) + -30060)));
SET64(4, RD(18) + RD(0));
SET64(31, 0x2f921c); SET64(6, RD(0) | 0xc000); MOD_F_001624E0(c);
L_002F921C:;
SET64(31, 0x2f9224); wr32(c, (RW(17) + 668), RW(18)); MOD_F_002BF700(c);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(18, (s32)c->f[0].u);
SET64(31, 0x2f9234);  MOD_F_002BF730(c);
c->f[0].u = (u32)fpu_cvtw(F(0));
wr32(c, (RW(29) + 92), RW(18));
wr32(c, (RW(29) + 80), RW(0));
wr32(c, (RW(29) + 84), RW(0));
SET64(2, (s32)c->f[0].u);
wr32(c, (RW(29) + 88), RW(2));
SET64(4, (s32)rd32(c, (RW(17) + 668)));
SET64(31, 0x2f925c); SET32(5, RW(29) + 80); MOD_F_00162090(c);
SET64(2, (s32)rd32(c, (RW(17) + 668)));
SET64(2, (s32)rd32(c, (RW(2) + 236)));
wr8(c, (RW(2) + 324), (u8)RW(0));
SET64(4, (s32)rd32(c, (RW(17) + 668)));
SET64(31, 0x2f9274); SET64(5, RD(0) + RD(0)); MOD_F_001622B0(c);
SET64(2, (s32)rd32(c, (RW(17) + 668)));
wr8(c, (RW(2) + 228), (u8)RW(0));
SET64(2, (s32)rd32(c, (RW(17) + 668)));
SET64(4, (s32)rd32(c, (RW(2) + 560)));
SET64(6, (s32)rd32(c, (RW(4) + 16)));
SET64(31, 0x2f9290); SET64(5, (s32)rd32(c, (RW(17) + 656))); MOD_F_002AAD20(c);
SET64(2, (s32)rd32(c, (RW(17) + 668)));
SET64(4, (s32)rd32(c, (RW(2) + 560)));
SET64(6, (s32)rd32(c, (RW(4) + 16)));
SET64(31, 0x2f92a4); SET64(5, (s32)rd32(c, (RW(17) + 660))); MOD_F_002AAD20(c);
SET64(3, RD(16) & 0xffff);
SET64(2, (s64)(s32)0x4b0000);
SET32(2, RW(2) + 21376);
SET32(3, RW(3) << 4);
SET32(5, RW(2) + RW(3));
SET64(3, rd8(c, (RW(5) + 9)));
SET64(2, rd8(c, (RW(5) + 10)));
SET64(4, rd8(c, (RW(5) + 8)));
wr8(c, (RW(29) + 105), (u8)RW(3));
wr8(c, (RW(29) + 106), (u8)RW(2));
SET64(3, rd8(c, (RW(5) + 11)));
SET64(2, rd8(c, (RW(5) + 12)));
wr8(c, (RW(29) + 104), (u8)RW(4));
{ int t = RSD(2) < 0; wr8(c, (RW(29) + 107), (u8)RW(3)); if (t) goto L_002F92EC; }
c->f[0].u = RW(2);
c->f[14].f = (f32)(s32)c->f[0].u; goto L_002F9308;
L_002F92EC:;
SET32(3, RW(2) >> 1);
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[14].f = (f32)(s32)c->f[0].u;
c->f[14].f = fpu(F(14) + F(14));
L_002F9308:;
SET64(2, rd8(c, (RW(5) + 13)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002F9320; }
c->f[0].u = RW(2);
c->f[15].f = (f32)(s32)c->f[0].u; goto L_002F9338;
L_002F9320:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[15].f = (f32)(s32)c->f[0].u;
c->f[15].f = fpu(F(15) + F(15));
L_002F9338:;
c->f[12].u = rd32(c, (RW(5) + 0));
SET64(4, (s32)rd32(c, (RW(17) + 668)));
c->f[13].u = rd32(c, (RW(5) + 4));
SET64(31, 0x2f934c); SET32(5, RW(29) + 104); MOD_F_00161CA0(c);
SET64(3, (s32)rd32(c, (RW(17) + 668)));
wr32(c, (RW(28) + -30368), RW(3));
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
}

void MOD_F_002F9370(Ctx *c) { /* func_002F9370 */
ENTER(0x2f9370);
SET32(29, RW(29) + -64);
SET32(5, RW(0) + 2048);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x2f938c); wr128(c, (RW(29) + 16) & ~15u, &c->r[16]); MOD_F_0013A050(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + 5696);
SET64(4, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 56), RW(2));
SET32(3, RW(3) + 5704);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 20), RW(3));
SET32(2, RW(2) + 5716);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 36), RW(2));
SET64(5, (s64)(s32)0x4e0000);
SET32(3, RW(3) + 5792);
wr16(c, (RW(17) + 60), (u16)RW(0));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 56), RW(3));
SET32(4, RW(4) + 5800);
SET32(2, RW(2) + 5812);
wr32(c, (RW(17) + 20), RW(4));
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 36), RW(2));
SET64(4, (s64)(s32)0x4e0000);
wr8(c, (RW(17) + 64), (u8)RW(0));
SET32(3, RW(3) + -13056);
wr8(c, (RW(17) + 65), (u8)RW(0));
SET32(5, RW(5) + -13048);
wr32(c, (RW(17) + 56), RW(3));
SET32(4, RW(4) + -13036);
wr32(c, (RW(17) + 20), RW(5));
SET32(2, RW(17) + 68);
SET32(3, RW(0) + -1);
wr32(c, (RW(17) + 36), RW(4));
wr16(c, (RW(17) + 148), (u16)RW(3));
SET32(2, RW(2) + 248);
SET32(11, RW(17) + 564);
wr8(c, (RW(17) + 150), (u8)RW(0));
SET64(1, RD(2) < RD(11));
{ int t = RD(1) == RD(0); wr8(c, (RW(17) + 151), (u8)RW(0)); if (t) goto L_002F9588; }
SET32(10, RW(17) + 316);
SET64(3, (s64)(s32)0x84210000);
SET32(9, RW(11) - RW(10));
SET64(3, RD(3) | 0x843);
SET32(8, RW(9) + 247);
mul_s(c, 0, 0, RSW(3), RSW(8));
SET32(4, RW(8) >> 31);
SET64(3, c->hi.d[0]);
SET32(3, RW(3) + RW(8));
SET32(3, RSW(3) >> 7);
SET32(7, RW(3) + RW(4));
SET32(6, RW(7) + 1);
SET64(1, RSD(6) < (s64)9);
{ int t = RD(1) != RD(0); SET32(5, RW(17) + -1420); if (t) goto L_002F9558; }
SET64(1, RD(11) < RD(10));
SET64(13, RD(0) + RD(0));
{ int t = RD(1) != RD(0); SET64(12, RD(0) + RD(0)); if (t) goto L_002F94A4; }
SET64(4, (s64)(s32)0x80000000);
SET64(3, RD(9) & RD(4));
{ int t = RD(3) != RD(0); SET64(10, RD(0) + (s64)1); if (t) goto L_002F9498; }
SET64(3, RD(8) & RD(4));
{ int t = RD(3) == RD(0);  if (t) goto L_002F9498; }
SET64(10, RD(0) + RD(0));
L_002F9498:;
{ int t = RD(10) == RD(0);  if (t) goto L_002F94A4; }
SET64(12, RD(0) + (s64)1);
L_002F94A4:;
{ int t = RD(12) == RD(0);  if (t) goto L_002F94D8; }
SET64(3, (s64)(s32)0x80000000);
SET64(4, RD(7) & RD(3));
{ int t = RD(4) != RD(0); SET64(8, RD(0) + (s64)1); if (t) goto L_002F94CC; }
SET64(3, RD(6) & RD(3));
{ int t = RD(4) == RD(3);  if (t) goto L_002F94CC; }
SET64(8, RD(0) + RD(0));
L_002F94CC:;
{ int t = RD(8) == RD(0);  if (t) goto L_002F94D8; }
SET64(13, RD(0) + (s64)1);
L_002F94D8:;
{ int t = RD(13) == RD(0);  if (t) goto L_002F9558; }
SET32(4, RW(0) + -1);
wr16(c, (RW(2) + 80), (u16)RW(4));
L_002F94E8:;
wr8(c, (RW(2) + 82), (u8)RW(0));
wr8(c, (RW(2) + 83), (u8)RW(0));
wr16(c, (RW(2) + 328), (u16)RW(4));
wr8(c, (RW(2) + 330), (u8)RW(0));
wr8(c, (RW(2) + 331), (u8)RW(0));
wr16(c, (RW(2) + 576), (u16)RW(4));
wr8(c, (RW(2) + 578), (u8)RW(0));
wr8(c, (RW(2) + 579), (u8)RW(0));
wr16(c, (RW(2) + 824), (u16)RW(4));
wr8(c, (RW(2) + 826), (u8)RW(0));
wr8(c, (RW(2) + 827), (u8)RW(0));
wr16(c, (RW(2) + 1072), (u16)RW(4));
wr8(c, (RW(2) + 1074), (u8)RW(0));
wr8(c, (RW(2) + 1075), (u8)RW(0));
wr16(c, (RW(2) + 1320), (u16)RW(4));
wr8(c, (RW(2) + 1322), (u8)RW(0));
wr8(c, (RW(2) + 1323), (u8)RW(0));
wr16(c, (RW(2) + 1568), (u16)RW(4));
wr8(c, (RW(2) + 1570), (u8)RW(0));
wr8(c, (RW(2) + 1571), (u8)RW(0));
wr16(c, (RW(2) + 1816), (u16)RW(4));
wr8(c, (RW(2) + 1818), (u8)RW(0));
wr8(c, (RW(2) + 1819), (u8)RW(0));
SET32(2, RW(2) + 1984);
SET64(3, RD(2) < RD(5));
if (RD(3) != RD(0)) { wr16(c, (RW(2) + 80), (u16)RW(4)); { POLL(); goto L_002F94E8; } }
L_002F9558:;
SET32(5, RW(17) + 564);
SET64(1, RD(2) < RD(5));
{ int t = RD(1) == RD(0);  if (t) goto L_002F9588; }
SET32(4, RW(0) + -1);
L_002F956C:;
wr16(c, (RW(2) + 80), (u16)RW(4));
wr8(c, (RW(2) + 82), (u8)RW(0));
wr8(c, (RW(2) + 83), (u8)RW(0));
SET32(2, RW(2) + 248);
SET64(3, RD(2) < RD(5));
{ int t = RD(3) != RD(0);  if (t) { POLL(); goto L_002F956C; } }
L_002F9588:;
SET64(5, (s64)(s32)0x4d0000);
SET32(5, RW(5) + -31856);
SET64(4, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 576), RW(5));
SET32(4, RW(4) + -31824);
wr32(c, (RW(17) + 564), RW(0));
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(17) + 568), RW(0));
SET32(2, RW(0) + 1);
wr32(c, (RW(17) + 572), RW(0));
SET32(16, RW(17) + 732);
wr32(c, (RW(17) + 576), RW(4));
wr32(c, (RW(17) + 580), RW(0));
wr32(c, (RW(17) + 584), RW(3));
wr32(c, (RW(17) + 588), RW(0));
wr32(c, (RW(17) + 592), RW(0));
wr32(c, (RW(17) + 604), RW(0));
wr32(c, (RW(17) + 600), RW(0));
wr8(c, (RW(17) + 596), (u8)RW(0));
wr32(c, (RW(17) + 620), RW(5));
wr32(c, (RW(17) + 608), RW(0));
wr32(c, (RW(17) + 612), RW(0));
wr32(c, (RW(17) + 616), RW(0));
wr32(c, (RW(17) + 620), RW(4));
wr32(c, (RW(17) + 624), RW(0));
wr32(c, (RW(17) + 628), RW(3));
wr32(c, (RW(17) + 632), RW(0));
wr32(c, (RW(17) + 636), RW(0));
wr32(c, (RW(17) + 648), RW(0));
wr32(c, (RW(17) + 644), RW(0));
wr8(c, (RW(17) + 640), (u8)RW(0));
wr32(c, (RW(17) + 652), RW(0));
wr32(c, (RW(17) + 656), RW(0));
wr32(c, (RW(17) + 660), RW(0));
wr32(c, (RW(17) + 664), RW(0));
wr32(c, (RW(17) + 668), RW(0));
wr32(c, (RW(17) + 672), RW(0));
wr32(c, (RW(17) + 676), RW(0));
wr32(c, (RW(17) + 680), RW(0));
wr32(c, (RW(17) + 684), RW(0));
wr32(c, (RW(17) + 688), RW(0));
wr32(c, (RW(17) + 692), RW(0));
wr32(c, (RW(17) + 696), RW(0));
wr32(c, (RW(17) + 700), RW(0));
wr32(c, (RW(17) + 704), RW(0));
wr32(c, (RW(17) + 716), RW(0));
wr8(c, (RW(17) + 720), (u8)RW(0));
wr8(c, (RW(17) + 721), (u8)RW(0));
wr8(c, (RW(17) + 722), (u8)RW(2));
L_002F964C:;
c->f[12].u = RW(0);
SET64(4, RD(16) + RD(0));
SET64(5, RD(0) + RD(0));
SET64(6, RD(0) + RD(0));
SET64(7, RD(0) + RD(0));
SET64(8, RD(0) + RD(0));
SET64(9, RD(0) + RD(0));
SET64(10, RD(0) + RD(0));
SET64(11, RD(0) + RD(0));
wr64(c, (RW(29) + 0), RD(0));
c->f[13].u = c->f[12].u;
c->f[14].u = c->f[12].u;
SET64(31, 0x2f9684); c->f[15].u = c->f[12].u; MOD_F_0013C6C0(c);
SET32(16, RW(16) + 52);
SET32(2, RW(17) + 836);
SET64(2, RD(16) < RD(2));
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002F964C; } }
SET64(31, 0x2f96a0); SET32(4, RW(17) + 728); MOD_F_00350180(c);
SET64(5, (s64)(s32)0x2f0000);
SET64(6, (s64)(s32)0x1f0000);
SET32(4, RW(17) + 864);
SET32(5, RW(5) + -16880);
SET32(6, RW(6) + 2608);
SET32(7, RW(0) + 52);
SET64(31, 0x2f96c0); SET32(8, RW(0) + 2); MOD_F_001023D0(c);
SET32(16, RW(17) + 992);
SET64(31, 0x2f96cc); SET64(4, RD(16) + RD(0)); MOD_F_0015BE10(c);
SET64(2, (s64)(s32)0x4e0000);
SET32(4, RW(16) + 64);
SET32(2, RW(2) + -12464);
SET64(31, 0x2f96e0); wr32(c, (RW(16) + 12), RW(2)); MOD_F_002F9BB0(c);
SET64(31, 0x2f96e8); SET32(4, RW(16) + 224); MOD_F_002F9B40(c);
wr32(c, (RW(17) + 1264), RW(0));
SET64(5, (s64)(s32)0x150000);
wr32(c, (RW(17) + 1280), RW(0));
SET64(6, (s64)(s32)0x150000);
wr32(c, (RW(17) + 1284), RW(0));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(17) + 1288), RW(0));
SET32(4, RW(17) + 1356);
wr32(c, (RW(17) + 1292), RW(2));
SET32(5, RW(5) + 29792);
SET32(6, RW(6) + 29680);
SET32(7, RW(0) + 20);
SET32(8, RW(0) + 6);
SET64(31, 0x2f9724); wr32(c, (RW(17) + 1324), RW(0)); MOD_F_001023D0(c);
wr32(c, (RW(17) + 1536), RW(0));
SET32(16, RW(17) + 1552);
L_002F972C:;
SET64(31, 0x2f9734); SET64(4, RD(16) + RD(0)); MOD_F_002ABDC0(c);
SET32(16, RW(16) + 80);
SET32(2, RW(17) + 1712);
SET64(2, RD(16) < RD(2));
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002F972C; } }
SET64(31, 0x2f9750); SET32(4, RW(17) + 1716); MOD_F_002F99A0(c);
SET64(31, 0x2f9758); SET32(4, RW(17) + 1840); MOD_F_001492E0(c);
SET64(31, 0x2f9760); SET32(4, RW(17) + 1856); MOD_F_001492E0(c);
wr32(c, (RW(17) + 1920), RW(0));
SET64(2, RD(0) | 0xffff);
wr16(c, (RW(17) + 1924), (u16)RW(2));
wr32(c, (RW(17) + 1928), RW(0));
SET64(2, RD(17) + RD(0));
wr32(c, (RW(17) + 1932), RW(0));
wr32(c, (RW(28) + -30004), RW(17));
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_002F9790(Ctx *c) { /* func_002F9790 */
ENTER(0x2f9790);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002F984C; }
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(17) + 64);
SET32(2, RW(2) + -12464);
{ int t = RD(3) == RD(0); wr32(c, (RW(17) + 12), RW(2)); if (t) goto L_002F97E4; }
{ int t = RD(3) == RD(0);  if (t) goto L_002F97E4; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -12432);
{ int t = RD(3) == RD(0); wr32(c, (RW(17) + 128), RW(2)); if (t) goto L_002F97E4; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -28112);
wr32(c, (RW(17) + 128), RW(2));
L_002F97E4:;
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_002F9838; }
SET64(2, (s64)(s32)0x4d0000);
SET64(4, RD(17) + RD(0));
SET32(2, RW(2) + -28144);
SET64(31, 0x2f9800); wr32(c, (RW(17) + 12), RW(2)); MOD_F_0015BD10(c);
{ int t = RD(17) == RD(0);  if (t) goto L_002F9834; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31824);
wr32(c, (RW(17) + 12), RW(2));
SET64(25, (s32)rd32(c, (RW(2) + 20)));
{ u32 t = RW(25); SET64(31, 0x2f9820); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
{ int t = RD(17) == RD(0);  if (t) goto L_002F9834; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31856);
wr32(c, (RW(17) + 12), RW(2));
L_002F9834:;
SET64(2, RD(16) << 48);
L_002F9838:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002F9850; }
SET64(31, 0x2f984c); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002F984C:;
SET64(2, RD(17) + RD(0));
L_002F9850:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002F9870(c); return;
}

void MOD_F_002F9870(Ctx *c) { /* func_002F9870 */
ENTER(0x2f9870);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
if (RD(16) == RD(0)) { SET64(2, RD(16) + RD(0)); goto L_002F98C8; }
if (RD(16) == RD(0)) { SET64(2, RD(5) << 48); goto L_002F98B0; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -12432);
{ int t = RD(16) == RD(0); wr32(c, (RW(16) + 64), RW(2)); if (t) goto L_002F98AC; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -28112);
wr32(c, (RW(16) + 64), RW(2));
L_002F98AC:;
SET64(2, RD(5) << 48);
L_002F98B0:;
SET64(2, RSD(2) >> 48);
{ int t = RSD(2) <= 0;  if (t) goto L_002F98C4; }
SET64(31, 0x2f98c4); SET64(4, RD(16) + RD(0)); MOD_F_001004B0(c);
L_002F98C4:;
SET64(2, RD(16) + RD(0));
L_002F98C8:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002F98E0(c); return;
}

void MOD_F_002F98E0(Ctx *c) { /* func_002F98E0 */
ENTER(0x2f98e0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002F9988; }
SET32(4, RW(17) + 44);
{ int t = RD(4) == RD(0);  if (t) goto L_002F993C; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31824);
wr32(c, (RW(17) + 56), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x2f9924);  rt_call(c, t); }
SET32(2, RW(17) + 44);
{ int t = RD(2) == RD(0);  if (t) goto L_002F993C; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31856);
wr32(c, (RW(17) + 56), RW(2));
L_002F993C:;
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_002F9974; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31824);
wr32(c, (RW(17) + 12), RW(2));
SET64(25, (s32)rd32(c, (RW(2) + 20)));
{ u32 t = RW(25); SET64(31, 0x2f995c); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
{ int t = RD(17) == RD(0);  if (t) goto L_002F9970; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31856);
wr32(c, (RW(17) + 12), RW(2));
L_002F9970:;
SET64(2, RD(16) << 48);
L_002F9974:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002F998C; }
SET64(31, 0x2f9988); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002F9988:;
SET64(2, RD(17) + RD(0));
L_002F998C:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002F99A0(Ctx *c) { /* func_002F99A0 */
ENTER(0x2f99a0);
wr32(c, (RW(4) + 12), RW(0));
SET64(5, (s64)(s32)0x3f800000);
wr32(c, (RW(4) + 16), RW(5));
SET32(2, RW(4) + 48);
wr32(c, (RW(4) + 20), RW(0));
SET32(2, RW(2) + 8);
wr32(c, (RW(4) + 24), RW(0));
SET32(3, RW(4) + 80);
wr32(c, (RW(4) + 28), RW(5));
SET64(1, RD(2) < RD(3));
wr32(c, (RW(4) + 32), RW(0));
wr32(c, (RW(4) + 36), RW(0));
wr32(c, (RW(4) + 40), RW(5));
wr16(c, (RW(4) + 44), (u16)RW(0));
wr32(c, (RW(4) + 48), RW(0));
{ int t = RD(1) == RD(0); wr32(c, (RW(4) + 52), RW(0)); if (t) goto L_002F9B10; }
SET32(5, RW(4) + 56);
SET32(10, RW(3) - RW(5));
SET32(9, RW(10) + 7);
{ int t = RSD(9) >= 0; SET32(8, RSW(9) >> 3); if (t) goto L_002F9A00; }
SET32(3, RW(9) + 7);
SET32(8, RSW(3) >> 3);
L_002F9A00:;
SET32(7, RW(8) + 1);
SET64(1, RSD(7) < (s64)9);
{ int t = RD(1) != RD(0); SET32(6, RW(4) + 16); if (t) goto L_002F9AE0; }
SET32(3, RW(4) + 80);
SET64(13, RD(0) + RD(0));
SET64(1, RD(3) < RD(5));
{ int t = RD(1) != RD(0); SET64(12, RD(0) + RD(0)); if (t) goto L_002F9A50; }
SET64(5, (s64)(s32)0x80000000);
SET64(3, RD(10) & RD(5));
{ int t = RD(3) != RD(0); SET64(11, RD(0) + (s64)1); if (t) goto L_002F9A44; }
SET64(3, RD(9) & RD(5));
{ int t = RD(3) == RD(0);  if (t) goto L_002F9A44; }
SET64(11, RD(0) + RD(0));
L_002F9A44:;
{ int t = RD(11) == RD(0);  if (t) goto L_002F9A50; }
SET64(12, RD(0) + (s64)1);
L_002F9A50:;
{ int t = RD(12) == RD(0);  if (t) goto L_002F9A84; }
SET64(3, (s64)(s32)0x80000000);
SET64(5, RD(8) & RD(3));
{ int t = RD(5) != RD(0); SET64(9, RD(0) + (s64)1); if (t) goto L_002F9A78; }
SET64(3, RD(7) & RD(3));
{ int t = RD(5) == RD(3);  if (t) goto L_002F9A78; }
SET64(9, RD(0) + RD(0));
L_002F9A78:;
{ int t = RD(9) == RD(0);  if (t) goto L_002F9A84; }
SET64(13, RD(0) + (s64)1);
L_002F9A84:;
{ int t = RD(13) == RD(0);  if (t) goto L_002F9AE0; }
wr32(c, (RW(2) + 0), RW(0));
L_002F9A90:;
wr32(c, (RW(2) + 4), RW(0));
wr32(c, (RW(2) + 8), RW(0));
wr32(c, (RW(2) + 12), RW(0));
wr32(c, (RW(2) + 16), RW(0));
wr32(c, (RW(2) + 20), RW(0));
wr32(c, (RW(2) + 24), RW(0));
wr32(c, (RW(2) + 28), RW(0));
wr32(c, (RW(2) + 32), RW(0));
wr32(c, (RW(2) + 36), RW(0));
wr32(c, (RW(2) + 40), RW(0));
wr32(c, (RW(2) + 44), RW(0));
wr32(c, (RW(2) + 48), RW(0));
wr32(c, (RW(2) + 52), RW(0));
wr32(c, (RW(2) + 56), RW(0));
wr32(c, (RW(2) + 60), RW(0));
SET32(2, RW(2) + 64);
SET64(3, RD(2) < RD(6));
if (RD(3) != RD(0)) { wr32(c, (RW(2) + 0), RW(0)); { POLL(); goto L_002F9A90; } }
L_002F9AE0:;
SET32(5, RW(4) + 80);
SET64(1, RD(2) < RD(5));
{ int t = RD(1) == RD(0);  if (t) goto L_002F9B10; }
L_002F9AF0:;
wr32(c, (RW(2) + 0), RW(0));
wr32(c, (RW(2) + 4), RW(0));
SET32(2, RW(2) + 8);
SET64(3, RD(2) < RD(5));
{ int t = RD(3) != RD(0);  if (t) { POLL(); goto L_002F9AF0; } }
L_002F9B10:;
wr16(c, (RW(4) + 88), (u16)RW(0));
wr16(c, (RW(4) + 90), (u16)RW(0));
SET64(2, RD(4) + RD(0));
wr16(c, (RW(4) + 92), (u16)RW(0));
wr16(c, (RW(4) + 94), (u16)RW(0));
wr32(c, (RW(4) + 96), RW(0));
wr32(c, (RW(4) + 100), RW(0));
wr32(c, (RW(4) + 104), RW(0)); return;
MOD_F_002F9B40(c); return;
}

void MOD_F_002F9B40(Ctx *c) { /* func_002F9B40 */
ENTER(0x2f9b40);
SET32(29, RW(29) + -32);
wr32(c, (RW(4) + 0), RW(0));
wr32(c, (RW(4) + 4), RW(0));
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(4) + 8), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 12), RW(3));
wr32(c, (RW(4) + 16), RW(0));
wr32(c, (RW(4) + 20), RW(0));
wr32(c, (RW(4) + 24), RW(0));
wr32(c, (RW(29) + 16), RW(0));
wr32(c, (RW(29) + 20), RW(0));
wr32(c, (RW(29) + 24), RW(0));
wr32(c, (RW(29) + 28), RW(3));
wr32(c, (RW(4) + 28), RW(3));
rd128(c, (RW(29) + 16) & ~15u, &c->r[5]);
wr32(c, (RW(29) + 12), RW(3));
wr32(c, (RW(29) + 0), RW(0));
wr32(c, (RW(29) + 4), RW(0));
wr32(c, (RW(29) + 8), RW(0));
rd128(c, (RW(29) + 0) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 0) & ~15u, &c->r[5]);
wr128(c, (RW(4) + 16) & ~15u, &c->r[3]);
wr32(c, (RW(4) + 32), RW(0));
SET32(29, RW(29) + 32); return;
MOD_F_002F9BB0(c); return;
}

void MOD_F_002F9BB0(Ctx *c) { /* func_002F9BB0 */
ENTER(0x2f9bb0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2f9bc4); SET64(16, RD(4) + RD(0)); MOD_F_0015BDB0(c);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(16) + 80);
SET32(3, RW(3) + -12432);
SET32(2, RW(2) + 32);
wr32(c, (RW(16) + 64), RW(3));
SET64(4, (s64)(s32)0x3f800000);
wr32(c, (RW(16) + 96), RW(0));
SET32(3, RW(16) + 144);
wr32(c, (RW(16) + 100), RW(0));
SET64(1, RD(2) < RD(3));
wr32(c, (RW(16) + 104), RW(0));
{ int t = RD(1) == RD(0); wr32(c, (RW(16) + 108), RW(4)); if (t) goto L_002F9D70; }
SET32(4, RW(16) + 112);
SET32(9, RW(3) - RW(4));
SET32(8, RW(9) + 31);
{ int t = RSD(8) >= 0; SET32(7, RSW(8) >> 5); if (t) goto L_002F9C14; }
SET32(3, RW(8) + 31);
SET32(7, RSW(3) >> 5);
L_002F9C14:;
SET32(6, RW(7) + 1);
SET64(1, RSD(6) < (s64)9);
{ int t = RD(1) != RD(0); SET32(5, RW(16) + -112); if (t) goto L_002F9D38; }
SET32(3, RW(16) + 144);
SET64(12, RD(0) + RD(0));
SET64(1, RD(3) < RD(4));
{ int t = RD(1) != RD(0); SET64(11, RD(0) + RD(0)); if (t) goto L_002F9C64; }
SET64(4, (s64)(s32)0x80000000);
SET64(3, RD(9) & RD(4));
{ int t = RD(3) != RD(0); SET64(10, RD(0) + (s64)1); if (t) goto L_002F9C58; }
SET64(3, RD(8) & RD(4));
{ int t = RD(3) == RD(0);  if (t) goto L_002F9C58; }
SET64(10, RD(0) + RD(0));
L_002F9C58:;
{ int t = RD(10) == RD(0);  if (t) goto L_002F9C64; }
SET64(11, RD(0) + (s64)1);
L_002F9C64:;
{ int t = RD(11) == RD(0);  if (t) goto L_002F9C98; }
SET64(3, (s64)(s32)0x80000000);
SET64(4, RD(7) & RD(3));
{ int t = RD(4) != RD(0); SET64(8, RD(0) + (s64)1); if (t) goto L_002F9C8C; }
SET64(3, RD(6) & RD(3));
{ int t = RD(4) == RD(3);  if (t) goto L_002F9C8C; }
SET64(8, RD(0) + RD(0));
L_002F9C8C:;
{ int t = RD(8) == RD(0);  if (t) goto L_002F9C98; }
SET64(12, RD(0) + (s64)1);
L_002F9C98:;
{ int t = RD(12) == RD(0);  if (t) goto L_002F9D38; }
SET64(4, (s64)(s32)0x3f800000);
wr32(c, (RW(2) + 16), RW(0));
L_002F9CA8:;
wr32(c, (RW(2) + 20), RW(0));
wr32(c, (RW(2) + 24), RW(0));
wr32(c, (RW(2) + 28), RW(4));
wr32(c, (RW(2) + 48), RW(0));
wr32(c, (RW(2) + 52), RW(0));
wr32(c, (RW(2) + 56), RW(0));
wr32(c, (RW(2) + 60), RW(4));
wr32(c, (RW(2) + 80), RW(0));
wr32(c, (RW(2) + 84), RW(0));
wr32(c, (RW(2) + 88), RW(0));
wr32(c, (RW(2) + 92), RW(4));
wr32(c, (RW(2) + 112), RW(0));
wr32(c, (RW(2) + 116), RW(0));
wr32(c, (RW(2) + 120), RW(0));
wr32(c, (RW(2) + 124), RW(4));
wr32(c, (RW(2) + 144), RW(0));
wr32(c, (RW(2) + 148), RW(0));
wr32(c, (RW(2) + 152), RW(0));
wr32(c, (RW(2) + 156), RW(4));
wr32(c, (RW(2) + 176), RW(0));
wr32(c, (RW(2) + 180), RW(0));
wr32(c, (RW(2) + 184), RW(0));
wr32(c, (RW(2) + 188), RW(4));
wr32(c, (RW(2) + 208), RW(0));
wr32(c, (RW(2) + 212), RW(0));
wr32(c, (RW(2) + 216), RW(0));
wr32(c, (RW(2) + 220), RW(4));
wr32(c, (RW(2) + 240), RW(0));
wr32(c, (RW(2) + 244), RW(0));
wr32(c, (RW(2) + 248), RW(0));
wr32(c, (RW(2) + 252), RW(4));
SET32(2, RW(2) + 256);
SET64(3, RD(2) < RD(5));
if (RD(3) != RD(0)) { wr32(c, (RW(2) + 16), RW(0)); { POLL(); goto L_002F9CA8; } }
L_002F9D38:;
SET32(5, RW(16) + 144);
SET64(1, RD(2) < RD(5));
{ int t = RD(1) == RD(0);  if (t) goto L_002F9D70; }
SET64(4, (s64)(s32)0x3f800000);
wr32(c, (RW(2) + 16), RW(0));
L_002F9D50:;
wr32(c, (RW(2) + 20), RW(0));
wr32(c, (RW(2) + 24), RW(0));
wr32(c, (RW(2) + 28), RW(4));
SET32(2, RW(2) + 32);
SET64(3, RD(2) < RD(5));
if (RD(3) != RD(0)) { wr32(c, (RW(2) + 16), RW(0)); { POLL(); goto L_002F9D50; } }
L_002F9D70:;
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002F9D90(c); return;
}

void MOD_F_002F9D90(Ctx *c) { /* func_002F9D90 */
ENTER(0x2f9d90);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
if (RD(16) == RD(0)) { SET64(2, RD(16) + RD(0)); goto L_002F9DE0; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -12432);
{ int t = RD(16) == RD(0); wr32(c, (RW(16) + 64), RW(2)); if (t) goto L_002F9DC4; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -28112);
wr32(c, (RW(16) + 64), RW(2));
L_002F9DC4:;
SET64(2, RD(5) << 48);
SET64(2, RSD(2) >> 48);
{ int t = RSD(2) <= 0;  if (t) goto L_002F9DDC; }
SET64(31, 0x2f9ddc); SET64(4, RD(16) + RD(0)); MOD_F_001004B0(c);
L_002F9DDC:;
SET64(2, RD(16) + RD(0));
L_002F9DE0:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_002F9DF0(Ctx *c) { /* func_002F9DF0 */
ENTER(0x2f9df0);
c->f[1].u = rd32(c, (RW(4) + 0));
c->f[0].u = RW(0);
c->fcc = F(1) < F(0);
{ int t = !c->fcc;  if (t) goto L_002F9E18; }
SET64(2, (s64)(s32)0xbf800000);
c->f[0].u = RW(2);
 goto L_002F9E34;
L_002F9E18:;
c->fcc = F(1) <= F(0);
{ int t = c->fcc;  if (t) goto L_002F9E34; }
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(2);
 goto L_002F9E34;
L_002F9E34:;
 return;
MOD_F_002F9E40(c); return;
}

void MOD_F_002F9E40(Ctx *c) { /* func_002F9E40 */
ENTER(0x2f9e40);
SET32(4, RW(4) + -4); { MOD_F_001F07F0(c); return; }
MOD_F_002F9E50(c); return;
}

void MOD_F_002F9E50(Ctx *c) { /* func_002F9E50 */
ENTER(0x2f9e50);
SET32(4, RW(4) + -24); { MOD_F_001F07F0(c); return; }
MOD_F_002F9E60(c); return;
}

void MOD_F_002F9E60(Ctx *c) { /* func_002F9E60 */
ENTER(0x2f9e60);
SET32(29, RW(29) + -16);
SET64(7, (s64)(s32)0x300000);
wr64(c, (RW(29) + 0), RD(31));
SET32(6, RW(0) + 8);
SET64(5, rd16(c, (RW(4) + 4)));
SET64(4, (s32)rd32(c, (RW(4) + 24)));
SET64(31, 0x2f9e80); SET32(7, RW(7) + -24944); MOD_F_00128648(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002F9E90(c); return;
}

void MOD_F_002F9E90(Ctx *c) { /* func_002F9E90 */
ENTER(0x2f9e90);
SET64(3, rd16(c, (RW(4) + 0)));
SET64(2, rd16(c, (RW(5) + 0)));
SET32(2, RW(3) - RW(2)); return;
}

void MOD_F_002F9EA0(Ctx *c) { /* func_002F9EA0 */
ENTER(0x2f9ea0);
SET64(2, RD(5) & 0xffff);
SET32(3, RW(2) << 1);
SET64(2, (s32)rd32(c, (RW(4) + 20)));
SET32(2, RW(2) + RW(3));
SET64(2, rd16(c, (RW(2) + 0))); return;
MOD_F_002F9EC0(c); return;
}

void MOD_F_002F9EC0(Ctx *c) { /* func_002F9EC0 */
ENTER(0x2f9ec0);
SET64(2, RD(5) & 0xffff);
SET32(3, RW(2) << 1);
SET64(2, (s32)rd32(c, (RW(4) + 16)));
SET32(2, RW(2) + RW(3));
SET64(2, rd16(c, (RW(2) + 0))); return;
MOD_F_002F9EE0(c); return;
}

void MOD_F_002F9EE0(Ctx *c) { /* func_002F9EE0 */
ENTER(0x2f9ee0);
SET64(2, rd16(c, (RW(4) + 6)));
SET64(3, RD(5) & 0xffff);
SET64(1, RSD(3) < RSD(2));
if (RD(1) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002F9F04; }
SET64(2, (s32)rd32(c, (RW(4) + 8)));
SET32(3, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
L_002F9F04:;
 return;
MOD_F_002F9F10(c); return;
}

void MOD_F_002F9F10(Ctx *c) { /* func_002F9F10 */
ENTER(0x2f9f10);
SET64(2, RD(5) & 0xffff);
SET32(3, RW(2) << 2);
SET64(2, (s32)rd32(c, (RW(4) + 8)));
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0))); return;
MOD_F_002F9F30(c); return;
}

void MOD_F_002F9F30(Ctx *c) { /* func_002F9F30 */
ENTER(0x2f9f30);
SET32(29, RW(29) + -208);
SET64(2, (s64)(s32)0x4f000000);
wr64(c, (RW(29) + 160), RD(31));
c->f[0].u = RW(2);
wr128(c, (RW(29) + 144) & ~15u, &c->r[30]);
wr128(c, (RW(29) + 128) & ~15u, &c->r[23]);
SET64(30, RD(6) + RD(0));
wr128(c, (RW(29) + 112) & ~15u, &c->r[22]);
SET64(23, RD(0) + RD(0));
wr128(c, (RW(29) + 96) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
SET64(21, RD(4) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(5) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(22, rd8(c, (RW(29) + 201)));
c->f[1].u = rd32(c, (RW(5) + 4));
SET64(17, rd16(c, (RW(29) + 202)));
c->f[20].u = c->f[12].u;
c->fcc = F(0) <= F(1);
{ int t = c->fcc; SET64(16, RD(0) + RD(0)); if (t) goto L_002F9FA4; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xffff); goto L_002F9FC0;
L_002F9FA4:;
c->f[0].f = fpu(F(1) - F(0));
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xffff);
L_002F9FC0:;
SET64(19, RD(3) & 0xffff);
L_002F9FC4:;
SET64(5, rd16(c, (RW(20) + 8)));
SET64(31, 0x2f9fd0); SET64(4, (s32)rd32(c, (RW(20) + 0))); MOD_F_002F9F10(c);
SET64(4, rd16(c, (RW(2) + 2)));
SET32(3, RW(0) + 2);
{ int t = RD(4) != RD(3); SET64(18, RD(2) + RD(0)); if (t) goto L_002FA018; }
{ int t = RD(30) == RD(0);  if (t) goto L_002FA178; }
SET64(18, rd16(c, (RW(20) + 12)));
SET64(4, (s32)rd32(c, (RW(20) + 0)));
SET64(31, 0x2f9ff8); SET64(5, RD(18) + RD(0)); MOD_F_002F9EA0(c);
wr32(c, (RW(20) + 4), RW(0));
SET32(3, RW(0) + 1);
wr16(c, (RW(20) + 8), (u16)RW(2));
wr16(c, (RW(20) + 10), (u16)RW(0));
wr8(c, (RW(20) + 14), (u8)RW(0));
wr16(c, (RW(20) + 12), (u16)RW(18));
wr8(c, (RW(20) + 14), (u8)RW(3)); goto L_002FA178;
L_002FA018:;
SET64(4, rd16(c, (RW(20) + 10)));
SET32(3, RW(0) + 1);
{ int t = RD(4) == RD(3);  if (t) goto L_002FA178; }
SET64(3, rd16(c, (RW(18) + 0)));
SET64(4, RD(19) & 0xffff);
SET64(3, RSD(4) < RSD(3));
{ int t = RD(3) != RD(0);  if (t) goto L_002FA178; }
SET64(25, (s32)rd32(c, (RW(20) + 16)));
SET32(4, RW(29) + 184);
SET64(5, RD(20) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2fa054); SET64(6, RD(18) + RD(0)); rt_call(c, t); }
SET64(3, rd16(c, (RW(18) + 2)));
wr16(c, (RW(20) + 10), (u16)RW(3));
SET64(3, rd8(c, (RW(29) + 184)));
{ int t = RD(3) == RD(0);  if (t) goto L_002FA0A0; }
SET64(19, rd16(c, (RW(29) + 186)));
if (RSD(19) < 0) { SET32(4, RW(19) >> 1); goto L_002FA080; }
c->f[0].u = RW(19);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_002FA098;
L_002FA080:;
SET64(3, RD(19) & 0x1);
SET64(4, RD(4) | RD(3));
c->f[0].u = RW(4);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_002FA098:;
wr32(c, (RW(20) + 4), c->f[0].u);
L_002FA0A0:;
SET64(3, rd8(c, (RW(29) + 188)));
{ int t = RD(3) == RD(0);  if (t) goto L_002FA100; }
SET64(2, (s64)(s32)0x4f000000);
c->f[1].u = RW(0);
c->f[0].u = RW(2);
c->fcc = F(0) <= F(1);
{ int t = c->fcc; wr32(c, (RW(20) + 4), RW(0)); if (t) goto L_002FA0D8; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) & 0xffff); goto L_002FA0F4;
L_002FA0D8:;
c->f[0].f = fpu(F(1) - F(0));
SET64(2, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
SET64(3, RD(3) | RD(2));
SET64(3, RD(3) & 0xffff);
L_002FA0F4:;
SET64(19, RD(3) & 0xffff);
SET64(16, RD(0) + (s64)1); { POLL(); goto L_002F9FC4; }
L_002FA100:;
SET64(3, rd8(c, (RW(29) + 189)));
if (RD(3) == RD(0)) { SET64(3, rd8(c, (RW(29) + 190))); goto L_002FA11C; }
c->f[0].u = rd32(c, (RW(20) + 4));
c->f[0].f = fpu(F(0) - F(20));
wr32(c, (RW(20) + 4), c->f[0].u); goto L_002FA178;
L_002FA11C:;
if (RD(3) == RD(0)) { SET64(4, rd16(c, (RW(20) + 10))); goto L_002FA140; }
SET64(3, rd8(c, (RW(29) + 191)));
SET64(23, RD(0) + (s64)1);
SET64(17, rd16(c, (RW(29) + 192)));
SET64(3, RD(0) < RD(3));
SET64(3, RD(3) ^ 0x1);
SET64(22, RD(3) & 0xff); goto L_002FA178;
L_002FA140:;
SET32(3, RW(0) + 3);
{ int t = RD(4) == RD(3);  if (t) goto L_002FA178; }
SET64(2, rd16(c, (RW(20) + 8)));
SET64(4, (s32)rd32(c, (RW(20) + 0)));
SET32(2, RW(2) + 1);
SET64(31, 0x2fa160); SET64(5, RD(2) & 0xffff); MOD_F_002F9EE0(c);
{ int t = RD(2) == RD(0);  if (t) goto L_002FA178; }
SET64(2, rd16(c, (RW(20) + 8)));
SET32(2, RW(2) + 1);
wr16(c, (RW(20) + 8), (u16)RW(2)); { POLL(); goto L_002F9FC4; }
L_002FA178:;
c->f[0].u = rd32(c, (RW(20) + 4));
c->f[0].f = fpu(F(0) + F(20));
wr32(c, (RW(20) + 4), c->f[0].u);
wr8(c, (RW(21) + 0), (u8)RW(23));
wr8(c, (RW(21) + 1), (u8)RW(22));
wr16(c, (RW(21) + 2), (u16)RW(17));
wr8(c, (RW(21) + 4), (u8)RW(16));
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
SET32(29, RW(29) + 208); return;
MOD_F_002FA1D0(c); return;
}

void MOD_F_002FA1D0(Ctx *c) { /* func_002FA1D0 */
ENTER(0x2fa1d0);
SET32(29, RW(29) + -32);
SET32(3, RW(0) + 3);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, rd16(c, (RW(4) + 10)));
if (RD(4) != RD(3)) { SET64(31, rd64(c, (RW(29) + 16))); goto L_002FA21C; }
SET64(2, rd16(c, (RW(16) + 8)));
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET32(2, RW(2) + 1);
SET64(31, 0x2fa204); SET64(5, RD(2) & 0xffff); MOD_F_002F9EE0(c);
{ int t = RD(2) == RD(0);  if (t) goto L_002FA218; }
SET64(3, rd16(c, (RW(16) + 8)));
SET32(3, RW(3) + 1);
wr16(c, (RW(16) + 8), (u16)RW(3));
L_002FA218:;
SET64(31, rd64(c, (RW(29) + 16)));
L_002FA21C:;
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002FA230(c); return;
}

void MOD_F_002FA230(Ctx *c) { /* func_002FA230 */
ENTER(0x2fa230);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x2fa248); SET64(4, (s32)rd32(c, (RW(4) + 0))); MOD_F_002F9EC0(c);
wr32(c, (RW(16) + 4), RW(0));
wr16(c, (RW(16) + 8), (u16)RW(2));
wr16(c, (RW(16) + 10), (u16)RW(0));
wr8(c, (RW(16) + 14), (u8)RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002FA270(c); return;
}

void MOD_F_002FA270(Ctx *c) { /* func_002FA270 */
ENTER(0x2fa270);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET64(31, 0x2fa290); SET64(16, RD(5) + RD(0)); MOD_F_002F9EA0(c);
wr32(c, (RW(17) + 4), RW(0));
wr16(c, (RW(17) + 8), (u16)RW(2));
wr16(c, (RW(17) + 10), (u16)RW(0));
wr8(c, (RW(17) + 14), (u8)RW(0));
wr16(c, (RW(17) + 12), (u16)RW(16));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002FA2C0(c); return;
}

void MOD_F_002FA2C0(Ctx *c) { /* func_002FA2C0 */
ENTER(0x2fa2c0);
wr32(c, (RW(4) + 0), RW(0)); return;
MOD_F_002FA2D0(c); return;
}

void MOD_F_002FA2D0(Ctx *c) { /* func_002FA2D0 */
ENTER(0x2fa2d0);
SET64(3, (s32)rd32(c, (RW(5) + 8)));
wr32(c, (RW(4) + 0), RW(3));
wr32(c, (RW(4) + 4), RW(0));
wr16(c, (RW(4) + 8), (u16)RW(0));
wr16(c, (RW(4) + 10), (u16)RW(0));
wr8(c, (RW(4) + 14), (u8)RW(0));
wr16(c, (RW(4) + 12), (u16)RW(0)); return;
}

void MOD_F_002FA2F0(Ctx *c) { /* func_002FA2F0 */
ENTER(0x2fa2f0);
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -13856);
wr32(c, (RW(4) + 16), RW(2));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 0), RW(0)); return;
MOD_F_002FA310(c); return;
}

void MOD_F_002FA310(Ctx *c) { /* func_002FA310 */
ENTER(0x2fa310);
 return;
MOD_F_002FA320(c); return;
}

void MOD_F_002FA320(Ctx *c) { /* func_002FA320 */
ENTER(0x2fa320);
SET32(29, RW(29) + -224);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(16, RD(5) + RD(0));
SET64(5, (s32)rd32(c, (RW(17) + 44)));
SET64(31, 0x2fa344); SET32(4, RW(29) + 48); MOD_F_0013ADB0(c);
SET64(31, 0x2fa34c); SET32(4, RW(29) + 48); MOD_F_00147A30(c);
SET64(31, 0x2fa354); SET64(4, RD(2) + RD(0)); MOD_F_00147A00(c);
SET32(4, RW(29) + 112);
SET64(31, 0x2fa360); SET32(5, RW(29) + 48); MOD_F_0013ADB0(c);
c->f[2].u = rd32(c, (RW(16) + 12));
SET64(2, (s64)(s32)0x3f800000);
c->f[1].u = rd32(c, (RW(16) + 8));
SET32(4, RW(29) + 192);
c->f[0].u = rd32(c, (RW(16) + 4));
SET32(5, RW(29) + 176);
SET32(6, RW(29) + 112);
wr32(c, (RW(29) + 176), c->f[0].u);
wr32(c, (RW(29) + 188), RW(2));
wr32(c, (RW(29) + 180), c->f[1].u);
SET64(31, 0x2fa390); wr32(c, (RW(29) + 184), c->f[2].u); MOD_F_002ACB10(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 208), RW(0));
wr32(c, (RW(29) + 220), RW(2));
SET64(4, RD(17) + RD(0));
rd128(c, (RW(29) + 192) & ~15u, &c->r[2]);
SET32(5, RW(29) + 208);
wr32(c, (RW(29) + 212), RW(0));
wr32(c, (RW(29) + 216), RW(0));
SET64(31, 0x2fa3b8); wr128(c, (RW(29) + 208) & ~15u, &c->r[2]); MOD_F_002E8580(c);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 224); return;
MOD_F_002FA3D0(c); return;
}

void MOD_F_002FA3D0(Ctx *c) { /* func_002FA3D0 */
ENTER(0x2fa3d0);
SET32(29, RW(29) + -352);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(28) + -30004)));
SET64(7, (s32)rd32(c, (RW(2) + 660)));
{ int t = RD(19) == RD(0); SET64(6, RD(19) + RD(0)); if (t) goto L_002FA404; }
SET32(6, RW(6) + 416);
L_002FA404:;
SET64(5, rd16(c, (RW(18) + 4)));
SET32(4, RW(19) + 128);
SET64(31, 0x2fa414); SET64(8, RD(0) + RD(0)); MOD_F_001E8750(c);
SET64(17, RD(2) + RD(0));
if (RD(17) == RD(0)) { SET64(31, rd64(c, (RW(29) + 64))); goto L_002FA54C; }
SET64(5, (s32)rd32(c, (RW(19) + 44)));
SET64(31, 0x2fa42c); SET32(4, RW(29) + 80); MOD_F_0013ADB0(c);
SET64(31, 0x2fa434); SET32(4, RW(29) + 80); MOD_F_00147A30(c);
SET64(31, 0x2fa43c); SET64(4, RD(2) + RD(0)); MOD_F_00147A00(c);
SET32(4, RW(29) + 176);
SET64(31, 0x2fa448); SET32(5, RW(29) + 80); MOD_F_0013ADB0(c);
c->f[2].u = rd32(c, (RW(18) + 16));
SET64(2, (s64)(s32)0x3f800000);
c->f[1].u = rd32(c, (RW(18) + 12));
SET32(4, RW(29) + 256);
c->f[0].u = rd32(c, (RW(18) + 8));
SET32(5, RW(29) + 240);
SET32(6, RW(29) + 176);
wr32(c, (RW(29) + 240), c->f[0].u);
wr32(c, (RW(29) + 252), RW(2));
wr32(c, (RW(29) + 244), c->f[1].u);
SET64(31, 0x2fa478); wr32(c, (RW(29) + 248), c->f[2].u); MOD_F_002ACB10(c);
rd128(c, (RW(29) + 256) & ~15u, &c->r[2]);
SET32(4, RW(29) + 272);
SET64(16, (s32)rd32(c, (RW(19) + 44)));
SET64(31, 0x2fa48c); wr128(c, (RW(29) + 336) & ~15u, &c->r[2]); MOD_F_002ABDC0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 144), RW(0));
wr32(c, (RW(29) + 156), RW(2));
c->f[5].u = rd32(c, (RW(29) + 336));
wr32(c, (RW(29) + 172), RW(2));
c->f[3].u = rd32(c, (RW(29) + 340));
rd128(c, (RW(16) + 0) & ~15u, &c->r[2]);
c->f[1].u = rd32(c, (RW(29) + 344));
wr32(c, (RW(29) + 148), RW(0));
SET32(5, RW(29) + 272);
wr32(c, (RW(29) + 152), RW(0));
wr128(c, (RW(29) + 272) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 288) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 32) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 304) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 320) & ~15u, &c->r[2]);
SET64(2, (s32)rd32(c, (RW(19) + 44)));
rd128(c, (RW(2) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 144) & ~15u, &c->r[2]);
c->f[4].u = rd32(c, (RW(29) + 144));
c->f[2].u = rd32(c, (RW(29) + 148));
c->f[0].u = rd32(c, (RW(29) + 152));
c->f[4].f = fpu(F(5) + F(4));
c->f[2].f = fpu(F(3) + F(2));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 160), c->f[4].u);
wr32(c, (RW(29) + 164), c->f[2].u);
wr32(c, (RW(29) + 168), c->f[0].u);
rd128(c, (RW(29) + 160) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 320) & ~15u, &c->r[2]);
SET64(25, (s32)rd32(c, (RW(17) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 116)));
{ u32 t = RW(25); SET64(31, 0x2fa51c); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
{ int t = RD(19) == RD(0); SET64(5, RD(19) + RD(0)); if (t) goto L_002FA528; }
SET32(5, RW(19) + 128);
L_002FA528:;
SET64(25, (s32)rd32(c, (RW(17) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x2fa538); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(6, rd16(c, (RW(18) + 4)));
SET32(4, RW(19) + 128);
SET64(31, 0x2fa548); SET64(5, RD(17) + RD(0)); MOD_F_001E7500(c);
SET64(31, rd64(c, (RW(29) + 64)));
L_002FA54C:;
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 352); return;
MOD_F_002FA570(c); return;
}

void MOD_F_002FA570(Ctx *c) { /* func_002FA570 */
ENTER(0x2fa570);
SET32(3, RW(0) + -1);
wr16(c, (RW(4) + 756), (u16)RW(3));
wr8(c, (RW(4) + 528), (u8)RW(0)); return;
}

void MOD_F_002FA580(Ctx *c) { /* func_002FA580 */
ENTER(0x2fa580);
SET32(29, RW(29) + -80);
SET64(2, RD(0) | 0xfffe);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, rd16(c, (RW(5) + 4)));
{ int t = RD(3) == RD(2); SET64(17, RD(5) + RD(0)); if (t) goto L_002FA5BC; }
SET64(2, RD(0) | 0xffff);
if (RD(3) == RD(2)) { SET32(16, RW(18) + 29648); goto L_002FA5D4; }
SET32(2, RW(3) << 1); goto L_002FA5C4;
L_002FA5BC:;
SET32(16, RW(18) + 30416); goto L_002FA5D4;
L_002FA5C4:;
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 8);
SET32(2, RW(2) + RW(18));
SET32(16, RW(2) + 11216);
L_002FA5D4:;
c->f[12].u = rd32(c, (RW(17) + 20));
SET64(31, 0x2fa5e0); SET64(4, RD(16) + RD(0)); MOD_F_003189A0(c);
SET64(25, (s32)rd32(c, (RW(16) + 624)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2fa5f0); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
c->f[2].u = rd32(c, (RW(17) + 16));
SET64(2, (s64)(s32)0x3f800000);
c->f[1].u = rd32(c, (RW(17) + 12));
wr32(c, (RW(29) + 76), RW(2));
c->f[0].u = rd32(c, (RW(17) + 8));
SET32(2, RW(0) + 24);
wr32(c, (RW(29) + 72), c->f[2].u);
wr32(c, (RW(29) + 68), c->f[1].u);
wr32(c, (RW(29) + 64), c->f[0].u);
rd128(c, (RW(29) + 64) & ~15u, &c->r[3]);
wr128(c, (RW(16) + 544) & ~15u, &c->r[3]);
SET64(3, rd16(c, (RW(17) + 6)));
{ int t = RD(3) == RD(2);  if (t) goto L_002FA67C; }
SET32(2, RW(0) + 23);
{ int t = RD(3) == RD(2);  if (t) goto L_002FA65C; }
SET64(2, (s64)(s32)0x3f0000);
SET32(3, RW(3) << 2);
SET32(2, RW(2) + -32192);
SET32(4, RW(18) + 128);
SET32(2, RW(2) + RW(3));
SET64(5, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x2fa654);  MOD_F_001513E0(c);
SET64(3, RD(2) & 0xffff); goto L_002FA698;
L_002FA65C:;
SET64(5, (s64)(s32)0x4b0000);
SET32(4, RW(18) + 128);
SET64(31, 0x2fa66c); SET32(5, RW(5) + 27688); MOD_F_001513E0(c);
SET64(3, RD(2) & 0xffff);
SET32(2, RW(0) + 1);
wr16(c, (RW(16) + 758), (u16)RW(2)); goto L_002FA698;
L_002FA67C:;
SET64(5, (s64)(s32)0x4b0000);
SET32(4, RW(18) + 128);
SET64(31, 0x2fa68c); SET32(5, RW(5) + 27704); MOD_F_001513E0(c);
SET64(3, RD(2) & 0xffff);
SET32(2, RW(0) + 2);
wr16(c, (RW(16) + 758), (u16)RW(2));
L_002FA698:;
wr16(c, (RW(16) + 756), (u16)RW(3));
SET64(31, 0x2fa6a4); SET64(4, RD(18) + RD(0)); MOD_F_002EA5B0(c);
SET64(1, RD(0) | 0x89d0);
SET64(31, 0x2fa6b0); SET32(4, RW(2) + RW(1)); MOD_F_0035C360(c);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_002FA6D0(c); return;
}

void MOD_F_002FA6D0(Ctx *c) { /* func_002FA6D0 */
ENTER(0x2fa6d0);
SET32(3, RW(0) + 1);
wr8(c, (RW(4) + 528), (u8)RW(3));
wr8(c, (RW(4) + 529), (u8)RW(0));
wr16(c, (RW(4) + 758), (u16)RW(0)); return;
MOD_F_002FA6F0(c); return;
}

void MOD_F_002FA6F0(Ctx *c) { /* func_002FA6F0 */
ENTER(0x2fa6f0);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002FA700(c); return;
}

void MOD_F_002FA700(Ctx *c) { /* func_002FA700 */
ENTER(0x2fa700);
L_002FA700:;
SET32(29, RW(29) + -256);
SET64(3, (s64)(s32)0x10000);
wr64(c, (RW(29) + 48), RD(31));
SET32(3, RW(5) + RW(3));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
wr8(c, (RW(29) + 240), (u8)RW(0));
wr8(c, (RW(29) + 244), (u8)RW(0));
wr8(c, (RW(29) + 245), (u8)RW(0));
wr8(c, (RW(29) + 246), (u8)RW(0));
SET64(3, rd8(c, (RW(3) + -30819)));
{ int t = RD(3) == RD(0); SET64(16, RD(6) + RD(0)); if (t) goto L_002FA7BC; }
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2fa74c); SET32(4, RW(17) + RW(1)); MOD_F_0031D710(c);
SET64(3, RD(2) & 0xff);
if (RD(3) != RD(0)) { SET64(3, rd16(c, (RW(16) + 2))); goto L_002FA7C0; }
SET64(4, rd16(c, (RW(16) + 2)));
SET32(3, RW(0) + 80);
{ int t = RD(4) == RD(3);  if (t) goto L_002FA7BC; }
SET32(3, RW(0) + 1);
{ int t = RD(4) == RD(3);  if (t) goto L_002FA7BC; }
SET32(3, RW(0) + 4);
{ int t = RD(4) == RD(3);  if (t) goto L_002FA7BC; }
SET64(3, rd8(c, (RW(29) + 240)));
wr8(c, (RW(18) + 0), (u8)RW(3));
SET64(3, rd16(c, (RW(29) + 242)));
wr16(c, (RW(18) + 2), (u16)RW(3));
SET64(3, rd8(c, (RW(29) + 244)));
wr8(c, (RW(18) + 4), (u8)RW(3));
SET64(3, rd8(c, (RW(29) + 245)));
wr8(c, (RW(18) + 5), (u8)RW(3));
SET64(3, rd8(c, (RW(29) + 246)));
wr8(c, (RW(18) + 6), (u8)RW(3));
SET64(3, rd8(c, (RW(29) + 247)));
wr8(c, (RW(18) + 7), (u8)RW(3));
SET64(3, rd16(c, (RW(29) + 248)));
wr16(c, (RW(18) + 8), (u16)RW(3)); { MOD_F_002FBA58(c); return; }
L_002FA7BC:;
SET64(3, rd16(c, (RW(16) + 2)));
L_002FA7C0:;
SET64(1, RD(3) < (u64)(s64)87);
if (RD(1) == RD(0)) { SET64(3, rd8(c, (RW(29) + 240))); { MOD_F_002FBA24(c); return; } }
SET64(4, (s64)(s32)0x4b0000);
SET32(3, RW(3) << 2);
SET32(4, RW(4) + 27792);
SET32(3, RW(3) + RW(4));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
{ u32 t = RW(3);  switch (t) { case 0x2fa700: goto L_002FA700; default: rt_jump(c, t); return; } }
}

void MOD_F_002FA7E8(Ctx *c) { /* func_002FA7E8 */
ENTER(0x2fa7e8);
SET64(6, rd16(c, (RW(16) + 4)));
SET64(5, (s64)(s32)0x10000);
SET32(5, RW(17) + RW(5));
SET64(4, (s64)(s32)0x10000);
SET64(3, (s64)(s32)0x10000);
SET32(4, RW(17) + RW(4));
wr32(c, (RW(5) + -30836), RW(6));
SET32(3, RW(17) + RW(3));
SET64(6, rd16(c, (RW(16) + 6)));
SET32(5, RW(0) + 3);
wr16(c, (RW(4) + -30724), (u16)RW(6));
SET64(3, (s32)rd32(c, (RW(3) + -30836)));
{ int t = RD(3) != RD(5);  if (t) { MOD_F_002FBA20(c); return; } }
SET64(1, RD(0) | 0x87b0);
SET64(2, (s64)(s32)0x42f00000);
c->f[12].u = RW(2);
SET64(31, 0x2fa834); SET32(4, RW(17) + RW(1)); MOD_F_0031D6C0(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FA83C(Ctx *c) { /* func_002FA83C */
ENTER(0x2fa83c);
SET64(31, 0x2fa844); SET64(4, RD(17) + RD(0)); MOD_F_002E94F0(c);
{ int t = RD(2) == RD(0);  if (t) { MOD_F_002FBA20(c); return; } }
SET64(4, RD(17) + RD(0));
SET64(31, 0x2fa858); SET64(5, RD(0) + RD(0)); MOD_F_002E94B0(c);
 { MOD_F_002FBA20(c); return; }
}

static void MOD_B_002FA860(Ctx *c, u32 entry) { /* func_002FA860 */
ENTER(entry);
switch (entry) { case 0x2fa884: goto L_002FA884; case 0x2fa8a0: goto L_002FA8A0; case 0x2fa8b4: goto L_002FA8B4; }
L_002FA860:;
SET64(5, rd16(c, (RW(16) + 4)));
SET64(4, RD(17) + RD(0));
SET64(31, 0x2fa870); SET32(6, RW(0) + 1); MOD_F_002E8DD0(c);
SET64(31, 0x2fa878); SET64(4, RD(17) + RD(0)); MOD_F_002E9040(c);
SET32(3, RW(0) + 1);
wr8(c, (RW(29) + 244), (u8)RW(3)); { MOD_F_002FBA20(c); return; }
L_002FA884:;
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
SET64(3, (s32)rd32(c, (RW(3) + -30268)));
{ int t = RD(3) == RD(0);  if (t) { MOD_F_002FBA20(c); return; } }
wr8(c, (RW(3) + 20), (u8)RW(0)); { MOD_F_002FBA20(c); return; }
L_002FA8A0:;
c->f[0].u = rd32(c, (RW(16) + 4));
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
wr32(c, (RW(3) + -30260), c->f[0].u); { MOD_F_002FBA20(c); return; }
L_002FA8B4:;
SET64(3, rd16(c, (RW(16) + 4)));
SET64(1, RD(3) < (u64)(s64)6);
if (RD(1) == RD(0)) { SET64(5, RD(0) + RD(0)); { MOD_F_002FA980(c); return; } }
SET64(4, (s64)(s32)0x4b0000);
SET32(3, RW(3) << 2);
SET32(4, RW(4) + 27760);
SET32(3, RW(3) + RW(4));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
{ u32 t = RW(3);  switch (t) { case 0x2fa860: goto L_002FA860; case 0x2fa884: goto L_002FA884; case 0x2fa8a0: goto L_002FA8A0; case 0x2fa8b4: goto L_002FA8B4; default: rt_jump(c, t); return; } }
}
void MOD_F_002FA860(Ctx *c) { MOD_B_002FA860(c, 0x2fa860); }
void MOD_F_002FA884(Ctx *c) { MOD_B_002FA860(c, 0x2fa884); }
void MOD_F_002FA8A0(Ctx *c) { MOD_B_002FA860(c, 0x2fa8a0); }
void MOD_F_002FA8B4(Ctx *c) { MOD_B_002FA860(c, 0x2fa8b4); }

static void MOD_B_002FA8E0(Ctx *c, u32 entry) { /* func_002FA8E0 */
ENTER(entry);
switch (entry) { case 0x2fa8e8: goto L_002FA8E8; case 0x2fa8f8: goto L_002FA8F8; case 0x2fa93c: goto L_002FA93C; case 0x2fa950: goto L_002FA950; case 0x2fa97c: goto L_002FA97C; case 0x2fa980: goto L_002FA980; case 0x2fa9b4: goto L_002FA9B4; }
L_002FA8E0:;
SET64(5, RD(0) + (s64)1); goto L_002FA980;
L_002FA8E8:;
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
SET64(5, rd8(c, (RW(3) + -30736))); goto L_002FA980;
L_002FA8F8:;
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
SET64(4, (s32)rd32(c, (RW(3) + -30268)));
{ int t = RD(4) == RD(0);  if (t) goto L_002FA97C; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 140)));
{ u32 t = RW(25); SET64(31, 0x2fa91c);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FA97C; }
SET64(3, (s64)(s32)0x10000);
SET32(4, RW(0) + 1);
SET32(3, RW(17) + RW(3));
SET64(5, RD(0) + (s64)1);
wr8(c, (RW(3) + -30820), (u8)RW(4)); goto L_002FA980;
L_002FA93C:;
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2fa948); SET32(4, RW(17) + RW(1)); MOD_F_0031D710(c);
SET64(5, RD(2) & 0xff); goto L_002FA980;
L_002FA950:;
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
c->f[1].u = rd32(c, (RW(3) + -30800));
c->f[0].u = RW(0);
c->fcc = F(1) <= F(0);
{ int t = !c->fcc; SET32(4, RW(0) + 1); if (t) goto L_002FA974; }
SET64(4, RD(0) + RD(0));
L_002FA974:;
SET64(5, RD(4) & 0xff); goto L_002FA980;
L_002FA97C:;
SET64(5, RD(0) + RD(0));
L_002FA980:;
{ int t = RD(5) == RD(0);  if (t) { MOD_F_002FBA20(c); return; } }
SET32(4, RW(0) + 1);
SET64(3, (s64)(s32)0xffff0000);
wr8(c, (RW(29) + 246), (u8)RW(4));
SET64(3, RD(3) | 0x7fff);
SET64(4, rd16(c, (RW(16) + 6)));
SET64(3, RD(4) & RD(3));
SET64(4, RD(4) & 0x8000);
wr16(c, (RW(29) + 248), (u16)RW(3));
SET64(3, RD(0) < RD(4));
wr8(c, (RW(29) + 247), (u8)RW(3)); { MOD_F_002FBA20(c); return; }
L_002FA9B4:;
SET64(3, rd16(c, (RW(16) + 4)));
SET64(1, RD(3) < (u64)(s64)6);
if (RD(1) == RD(0)) { SET64(5, RD(0) + RD(0)); { MOD_F_002FAA80(c); return; } }
SET64(4, (s64)(s32)0x4b0000);
SET32(3, RW(3) << 2);
SET32(4, RW(4) + 27728);
SET32(3, RW(3) + RW(4));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
{ u32 t = RW(3);  switch (t) { case 0x2fa8e0: goto L_002FA8E0; case 0x2fa8e8: goto L_002FA8E8; case 0x2fa8f8: goto L_002FA8F8; case 0x2fa93c: goto L_002FA93C; case 0x2fa950: goto L_002FA950; case 0x2fa97c: goto L_002FA97C; case 0x2fa9b4: goto L_002FA9B4; default: rt_jump(c, t); return; } }
}
void MOD_F_002FA8E0(Ctx *c) { MOD_B_002FA8E0(c, 0x2fa8e0); }
void MOD_F_002FA8E8(Ctx *c) { MOD_B_002FA8E0(c, 0x2fa8e8); }
void MOD_F_002FA8F8(Ctx *c) { MOD_B_002FA8E0(c, 0x2fa8f8); }
void MOD_F_002FA93C(Ctx *c) { MOD_B_002FA8E0(c, 0x2fa93c); }
void MOD_F_002FA950(Ctx *c) { MOD_B_002FA8E0(c, 0x2fa950); }
void MOD_F_002FA97C(Ctx *c) { MOD_B_002FA8E0(c, 0x2fa97c); }
void MOD_F_002FA980(Ctx *c) { MOD_B_002FA8E0(c, 0x2fa980); }
void MOD_F_002FA9B4(Ctx *c) { MOD_B_002FA8E0(c, 0x2fa9b4); }

static void MOD_B_002FA9E0(Ctx *c, u32 entry) { /* func_002FA9E0 */
ENTER(entry);
switch (entry) { case 0x2fa9e8: goto L_002FA9E8; case 0x2fa9f8: goto L_002FA9F8; case 0x2faa3c: goto L_002FAA3C; case 0x2faa50: goto L_002FAA50; case 0x2faa7c: goto L_002FAA7C; case 0x2faa80: goto L_002FAA80; case 0x2faab8: goto L_002FAAB8; case 0x2fab10: goto L_002FAB10; case 0x2fab94: goto L_002FAB94; case 0x2fac18: goto L_002FAC18; case 0x2fac28: goto L_002FAC28; case 0x2fac38: goto L_002FAC38; case 0x2fac48: goto L_002FAC48; case 0x2fac5c: goto L_002FAC5C; case 0x2fac6c: goto L_002FAC6C; case 0x2fac90: goto L_002FAC90; case 0x2face0: goto L_002FACE0; }
SET64(5, RD(0) + (s64)1); goto L_002FAA80;
L_002FA9E8:;
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
SET64(5, rd8(c, (RW(3) + -30736))); goto L_002FAA80;
L_002FA9F8:;
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
SET64(4, (s32)rd32(c, (RW(3) + -30268)));
{ int t = RD(4) == RD(0);  if (t) goto L_002FAA7C; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 140)));
{ u32 t = RW(25); SET64(31, 0x2faa1c);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FAA7C; }
SET64(3, (s64)(s32)0x10000);
SET32(4, RW(0) + 1);
SET32(3, RW(17) + RW(3));
SET64(5, RD(0) + (s64)1);
wr8(c, (RW(3) + -30820), (u8)RW(4)); goto L_002FAA80;
L_002FAA3C:;
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2faa48); SET32(4, RW(17) + RW(1)); MOD_F_0031D710(c);
SET64(5, RD(2) & 0xff); goto L_002FAA80;
L_002FAA50:;
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
c->f[1].u = rd32(c, (RW(3) + -30800));
c->f[0].u = RW(0);
c->fcc = F(1) <= F(0);
{ int t = !c->fcc; SET32(4, RW(0) + 1); if (t) goto L_002FAA74; }
SET64(4, RD(0) + RD(0));
L_002FAA74:;
SET64(5, RD(4) & 0xff); goto L_002FAA80;
L_002FAA7C:;
SET64(5, RD(0) + RD(0));
L_002FAA80:;
SET64(3, RD(5) & 0xff);
{ int t = RD(3) != RD(0);  if (t) { MOD_F_002FBA20(c); return; } }
SET32(4, RW(0) + 1);
SET64(3, (s64)(s32)0xffff0000);
wr8(c, (RW(29) + 246), (u8)RW(4));
SET64(3, RD(3) | 0x7fff);
SET64(4, rd16(c, (RW(16) + 6)));
SET64(3, RD(4) & RD(3));
SET64(4, RD(4) & 0x8000);
wr16(c, (RW(29) + 248), (u16)RW(3));
SET64(3, RD(0) < RD(4));
wr8(c, (RW(29) + 247), (u8)RW(3)); { MOD_F_002FBA20(c); return; }
L_002FAAB8:;
SET64(4, rd16(c, (RW(16) + 4)));
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
SET64(4, RD(0) < RD(4));
wr8(c, (RW(3) + -30715), (u8)RW(4));
SET64(3, rd16(c, (RW(16) + 4)));
{ int t = RD(3) == RD(0);  if (t) { MOD_F_002FBA20(c); return; } }
SET64(6, rd16(c, (RW(16) + 6)));
SET64(4, (s64)(s32)0x10000);
SET64(3, (s64)(s32)0xffff0000);
SET32(4, RW(17) + RW(4));
SET64(5, RD(3) | 0x7fff);
SET64(6, RD(6) & 0x8000);
SET64(3, (s64)(s32)0x10000);
SET64(6, RD(0) < RD(6));
SET32(3, RW(17) + RW(3));
wr8(c, (RW(4) + -30712), (u8)RW(6));
SET64(4, rd16(c, (RW(16) + 6)));
SET64(4, RD(4) & RD(5));
wr16(c, (RW(3) + -30714), (u16)RW(4)); { MOD_F_002FBA20(c); return; }
L_002FAB10:;
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
SET64(3, rd8(c, (RW(3) + -31058)));
{ int t = RD(3) != RD(0);  if (t) { MOD_F_002FBA20(c); return; } }
SET32(2, RW(0) + 1);
SET64(4, RD(17) + RD(0));
wr8(c, (RW(17) + 1032), (u8)RW(2));
SET64(2, rd16(c, (RW(16) + 6)));
c->f[12].u = rd32(c, (RW(16) + 8));
SET64(5, rd16(c, (RW(16) + 4)));
SET64(31, 0x2fab44); SET64(6, RD(0) < RD(2)); MOD_F_002E9780(c);
SET64(3, (s64)(s32)0x10000);
SET32(5, RW(0) + -1);
SET64(4, RD(3) + RD(0));
SET32(3, RW(17) + RW(3));
SET32(4, RW(17) + RW(4));
wr8(c, (RW(3) + -30735), (u8)RW(0));
SET64(3, (s64)(s32)0x10000);
wr8(c, (RW(4) + -30722), (u8)RW(0));
SET32(3, RW(17) + RW(3));
SET64(4, (s64)(s32)0x10000);
wr8(c, (RW(3) + -30721), (u8)RW(0));
SET64(3, RD(4) + RD(0));
SET32(4, RW(17) + RW(4));
SET32(3, RW(17) + RW(3));
wr16(c, (RW(4) + -30720), (u16)RW(5));
wr8(c, (RW(3) + -30716), (u8)RW(0));
SET32(4, RW(0) + 1);
wr8(c, (RW(29) + 240), (u8)RW(4));
wr16(c, (RW(29) + 242), (u16)RW(0)); { MOD_F_002FBA20(c); return; }
L_002FAB94:;
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
SET64(3, rd8(c, (RW(3) + -31058)));
{ int t = RD(3) != RD(0);  if (t) { MOD_F_002FBA20(c); return; } }
SET32(2, RW(0) + 1);
SET64(4, RD(17) + RD(0));
wr8(c, (RW(17) + 1032), (u8)RW(2));
SET64(2, rd16(c, (RW(16) + 6)));
c->f[12].u = rd32(c, (RW(16) + 8));
SET64(5, rd16(c, (RW(16) + 4)));
SET64(31, 0x2fabc8); SET64(6, RD(0) < RD(2)); MOD_F_002E9740(c);
SET64(3, (s64)(s32)0x10000);
SET32(5, RW(0) + -1);
SET64(4, RD(3) + RD(0));
SET32(3, RW(17) + RW(3));
SET32(4, RW(17) + RW(4));
wr8(c, (RW(3) + -30735), (u8)RW(0));
SET64(3, (s64)(s32)0x10000);
wr8(c, (RW(4) + -30722), (u8)RW(0));
SET32(3, RW(17) + RW(3));
SET64(4, (s64)(s32)0x10000);
wr8(c, (RW(3) + -30721), (u8)RW(0));
SET64(3, RD(4) + RD(0));
SET32(4, RW(17) + RW(4));
SET32(3, RW(17) + RW(3));
wr16(c, (RW(4) + -30720), (u16)RW(5));
wr8(c, (RW(3) + -30716), (u8)RW(0));
SET32(4, RW(0) + 1);
wr8(c, (RW(29) + 240), (u8)RW(4));
wr16(c, (RW(29) + 242), (u16)RW(0)); { MOD_F_002FBA20(c); return; }
L_002FAC18:;
SET64(3, rd16(c, (RW(16) + 4)));
SET64(3, RD(0) < RD(3));
wr8(c, (RW(17) + 1032), (u8)RW(3)); { MOD_F_002FBA20(c); return; }
L_002FAC28:;
SET64(3, rd16(c, (RW(16) + 4)));
SET64(3, RD(0) < RD(3));
wr8(c, (RW(17) + 2240), (u8)RW(3)); { MOD_F_002FBA20(c); return; }
L_002FAC38:;
SET64(3, rd16(c, (RW(16) + 4)));
SET64(3, RD(0) < RD(3));
wr8(c, (RW(17) + 2241), (u8)RW(3)); { MOD_F_002FBA20(c); return; }
L_002FAC48:;
SET64(4, rd16(c, (RW(16) + 4)));
SET64(3, (s32)rd32(c, (RW(17) + 900)));
SET64(4, RD(0) < RD(4));
wr8(c, (RW(3) + 42), (u8)RW(4)); { MOD_F_002FBA20(c); return; }
L_002FAC5C:;
c->f[0].u = rd32(c, (RW(16) + 4));
SET64(3, (s32)rd32(c, (RW(17) + 900)));
wr32(c, (RW(3) + 36), c->f[0].u); { MOD_F_002FBA20(c); return; }
L_002FAC6C:;
SET64(3, (s32)rd32(c, (RW(17) + 860)));
SET64(3, rd16(c, (RW(3) + 16)));
{ int t = RD(3) == RD(0); c->f[0].u = rd32(c, (RW(16) + 4)); if (t) { MOD_F_002FBA20(c); return; } }
SET64(3, (s32)rd32(c, (RW(17) + 900)));
{ int t = RD(3) == RD(0);  if (t) { MOD_F_002FBA20(c); return; } }
wr32(c, (RW(3) + 28), c->f[0].u); { MOD_F_002FBA20(c); return; }
L_002FAC90:;
SET64(31, 0x2fac98); SET32(4, RW(17) + 832); MOD_F_00154A90(c);
SET64(3, rd16(c, (RW(16) + 4)));
if (RSD(3) < 0) { SET32(4, RW(3) >> 1); goto L_002FACB0; }
c->f[1].u = RW(3);
c->f[1].f = (f32)(s32)c->f[1].u; goto L_002FACC8;
L_002FACB0:;
SET64(3, RD(3) & 0x1);
SET64(4, RD(4) | RD(3));
c->f[1].u = RW(4);
c->f[1].f = (f32)(s32)c->f[1].u;
c->f[1].f = fpu(F(1) + F(1));
L_002FACC8:;
c->fcc = F(0) <= F(1);
{ int t = c->fcc;  if (t) { MOD_F_002FBA20(c); return; } }
SET32(3, RW(0) + 1);
wr8(c, (RW(29) + 245), (u8)RW(3)); { MOD_F_002FBA20(c); return; }
L_002FACE0:;
c->f[12].u = rd32(c, (RW(16) + 4));
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2facf0); SET32(4, RW(17) + RW(1)); MOD_F_0031D6C0(c);
 { MOD_F_002FBA20(c); return; }
}
void MOD_F_002FA9E0(Ctx *c) { MOD_B_002FA9E0(c, 0x2fa9e0); }
void MOD_F_002FA9E8(Ctx *c) { MOD_B_002FA9E0(c, 0x2fa9e8); }
void MOD_F_002FA9F8(Ctx *c) { MOD_B_002FA9E0(c, 0x2fa9f8); }
void MOD_F_002FAA3C(Ctx *c) { MOD_B_002FA9E0(c, 0x2faa3c); }
void MOD_F_002FAA50(Ctx *c) { MOD_B_002FA9E0(c, 0x2faa50); }
void MOD_F_002FAA7C(Ctx *c) { MOD_B_002FA9E0(c, 0x2faa7c); }
void MOD_F_002FAA80(Ctx *c) { MOD_B_002FA9E0(c, 0x2faa80); }
void MOD_F_002FAAB8(Ctx *c) { MOD_B_002FA9E0(c, 0x2faab8); }
void MOD_F_002FAB10(Ctx *c) { MOD_B_002FA9E0(c, 0x2fab10); }
void MOD_F_002FAB94(Ctx *c) { MOD_B_002FA9E0(c, 0x2fab94); }
void MOD_F_002FAC18(Ctx *c) { MOD_B_002FA9E0(c, 0x2fac18); }
void MOD_F_002FAC28(Ctx *c) { MOD_B_002FA9E0(c, 0x2fac28); }
void MOD_F_002FAC38(Ctx *c) { MOD_B_002FA9E0(c, 0x2fac38); }
void MOD_F_002FAC48(Ctx *c) { MOD_B_002FA9E0(c, 0x2fac48); }
void MOD_F_002FAC5C(Ctx *c) { MOD_B_002FA9E0(c, 0x2fac5c); }
void MOD_F_002FAC6C(Ctx *c) { MOD_B_002FA9E0(c, 0x2fac6c); }
void MOD_F_002FAC90(Ctx *c) { MOD_B_002FA9E0(c, 0x2fac90); }
void MOD_F_002FACE0(Ctx *c) { MOD_B_002FA9E0(c, 0x2face0); }

static void MOD_B_002FACF8(Ctx *c, u32 entry) { /* func_002FACF8 */
ENTER(entry);
switch (entry) { case 0x2fad10: goto L_002FAD10; case 0x2fad28: goto L_002FAD28; case 0x2fad40: goto L_002FAD40; case 0x2fad54: goto L_002FAD54; }
SET64(4, rd16(c, (RW(16) + 4)));
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
SET64(4, RD(0) < RD(4));
wr8(c, (RW(3) + -30848), (u8)RW(4)); { MOD_F_002FBA20(c); return; }
L_002FAD10:;
SET64(4, rd16(c, (RW(16) + 4)));
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
SET64(4, RD(0) < RD(4));
wr8(c, (RW(3) + -30847), (u8)RW(4)); { MOD_F_002FBA20(c); return; }
L_002FAD28:;
SET64(4, rd16(c, (RW(16) + 4)));
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
SET64(4, RD(0) < RD(4));
wr8(c, (RW(3) + -30846), (u8)RW(4)); { MOD_F_002FBA20(c); return; }
L_002FAD40:;
c->f[0].u = rd32(c, (RW(16) + 4));
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
wr32(c, (RW(3) + -30844), c->f[0].u); { MOD_F_002FBA20(c); return; }
L_002FAD54:;
SET64(2, rd16(c, (RW(16) + 4)));
SET32(4, RW(17) + 128);
SET64(2, RD(0) < RD(2));
SET64(31, 0x2fad68); SET64(5, RD(2) ^ 0x1); MOD_F_00316E90(c);
 { MOD_F_002FBA20(c); return; }
}
void MOD_F_002FACF8(Ctx *c) { MOD_B_002FACF8(c, 0x2facf8); }
void MOD_F_002FAD10(Ctx *c) { MOD_B_002FACF8(c, 0x2fad10); }
void MOD_F_002FAD28(Ctx *c) { MOD_B_002FACF8(c, 0x2fad28); }
void MOD_F_002FAD40(Ctx *c) { MOD_B_002FACF8(c, 0x2fad40); }
void MOD_F_002FAD54(Ctx *c) { MOD_B_002FACF8(c, 0x2fad54); }

void MOD_F_002FAD70(Ctx *c) { /* func_002FAD70 */
ENTER(0x2fad70);
c->f[12].u = rd32(c, (RW(16) + 4));
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2fad80); SET32(4, RW(17) + RW(1)); MOD_F_0031D6E0(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FAD88(Ctx *c) { /* func_002FAD88 */
ENTER(0x2fad88);
SET64(4, RD(17) + RD(0));
SET64(5, RD(16) + RD(0));
SET64(31, 0x2fad98); SET32(6, RW(29) + 240); MOD_F_002FA580(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FADA0(Ctx *c) { /* func_002FADA0 */
ENTER(0x2fada0);
SET64(3, rd16(c, (RW(16) + 4)));
SET64(2, RD(0) | 0xfffe);
if (RD(3) == RD(2)) { SET32(4, RW(17) + 30416); goto L_002FADD0; }
SET64(2, RD(0) | 0xffff);
if (RD(3) == RD(2)) { SET32(4, RW(17) + 29648); goto L_002FADD0; }
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 8);
SET32(2, RW(2) + RW(17));
SET32(4, RW(2) + 11216);
L_002FADD0:;
SET64(25, (s32)rd32(c, (RW(4) + 624)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x2fade0);  rt_call(c, t); }
SET64(1, RD(0) | 0x87b0);
c->f[12].u = RW(0);
SET64(31, 0x2fadf0); SET32(4, RW(17) + RW(1)); MOD_F_0031D6C0(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FADF8(Ctx *c) { /* func_002FADF8 */
ENTER(0x2fadf8);
SET64(2, rd16(c, (RW(16) + 6)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002FAE10; }
c->f[0].u = RW(2);
c->f[12].f = (f32)(s32)c->f[0].u; goto L_002FAE28;
L_002FAE10:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[12].f = (f32)(s32)c->f[0].u;
c->f[12].f = fpu(F(12) + F(12));
L_002FAE28:;
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2fae34); SET32(4, RW(17) + RW(1)); MOD_F_0031D340(c);
SET64(3, rd16(c, (RW(16) + 4)));
SET64(2, RD(0) | 0xfffe);
if (RD(3) == RD(2)) { SET32(2, RW(17) + 30416); goto L_002FAE64; }
SET64(2, RD(0) | 0xffff);
if (RD(3) == RD(2)) { SET32(2, RW(17) + 29648); goto L_002FAE64; }
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 8);
SET32(2, RW(2) + RW(17));
SET32(2, RW(2) + 11216);
L_002FAE64:;
SET32(4, RW(2) + 640);
SET64(31, 0x2fae70); c->f[12].u = c->f[0].u; MOD_F_00318920(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FAE78(Ctx *c) { /* func_002FAE78 */
ENTER(0x2fae78);
SET64(3, rd16(c, (RW(16) + 4)));
SET64(2, RD(0) | 0xfffe);
if (RD(3) == RD(2)) { SET32(3, RW(17) + 30416); goto L_002FAEA8; }
SET64(2, RD(0) | 0xffff);
if (RD(3) == RD(2)) { SET32(3, RW(17) + 29648); goto L_002FAEA8; }
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 8);
SET32(2, RW(2) + RW(17));
SET32(3, RW(2) + 11216);
L_002FAEA8:;
SET64(2, rd16(c, (RW(16) + 6)));
SET32(4, RW(3) + 640);
SET64(31, 0x2faeb8); SET64(5, RD(0) < RD(2)); MOD_F_00318900(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FAEC0(Ctx *c) { /* func_002FAEC0 */
ENTER(0x2faec0);
SET64(3, rd16(c, (RW(16) + 4)));
SET64(2, RD(0) | 0xfffe);
if (RD(3) == RD(2)) { SET32(3, RW(17) + 30416); goto L_002FAEF0; }
SET64(2, RD(0) | 0xffff);
if (RD(3) == RD(2)) { SET32(3, RW(17) + 29648); goto L_002FAEF0; }
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 8);
SET32(2, RW(2) + RW(17));
SET32(3, RW(2) + 11216);
L_002FAEF0:;
SET64(2, rd16(c, (RW(16) + 6)));
SET32(4, RW(3) + 640);
SET64(31, 0x2faf00); SET64(5, RD(0) < RD(2)); MOD_F_003188F0(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FAF08(Ctx *c) { /* func_002FAF08 */
ENTER(0x2faf08);
SET64(3, rd16(c, (RW(16) + 4)));
SET64(2, RD(0) | 0xfffe);
if (RD(3) == RD(2)) { SET32(3, RW(17) + 30416); goto L_002FAF38; }
SET64(2, RD(0) | 0xffff);
if (RD(3) == RD(2)) { SET32(3, RW(17) + 29648); goto L_002FAF38; }
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 8);
SET32(2, RW(2) + RW(17));
SET32(3, RW(2) + 11216);
L_002FAF38:;
SET64(2, rd16(c, (RW(16) + 6)));
SET32(4, RW(3) + 640);
SET64(31, 0x2faf48); SET64(5, RD(0) < RD(2)); MOD_F_003188E0(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FAF50(Ctx *c) { /* func_002FAF50 */
ENTER(0x2faf50);
SET64(3, rd16(c, (RW(16) + 4)));
SET64(2, RD(0) | 0xfffe);
if (RD(3) == RD(2)) { SET32(4, RW(17) + 30416); goto L_002FAF80; }
SET64(2, RD(0) | 0xffff);
if (RD(3) == RD(2)) { SET32(4, RW(17) + 29648); goto L_002FAF80; }
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 8);
SET32(2, RW(2) + RW(17));
SET32(4, RW(2) + 11216);
L_002FAF80:;
SET64(2, rd16(c, (RW(16) + 6)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002FAF98; }
c->f[0].u = RW(2);
c->f[12].f = (f32)(s32)c->f[0].u; goto L_002FAFB0;
L_002FAF98:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[12].f = (f32)(s32)c->f[0].u;
c->f[12].f = fpu(F(12) + F(12));
L_002FAFB0:;
SET64(31, 0x2fafb8); SET32(4, RW(4) + 640); MOD_F_003188D0(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FAFC0(Ctx *c) { /* func_002FAFC0 */
ENTER(0x2fafc0);
SET64(3, rd16(c, (RW(16) + 4)));
SET64(2, RD(0) | 0xfffe);
if (RD(3) == RD(2)) { SET32(2, RW(17) + 30416); goto L_002FAFF0; }
SET64(2, RD(0) | 0xffff);
if (RD(3) == RD(2)) { SET32(2, RW(17) + 29648); goto L_002FAFF0; }
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 8);
SET32(2, RW(2) + RW(17));
SET32(2, RW(2) + 11216);
L_002FAFF0:;
SET64(6, rd16(c, (RW(16) + 6)));
SET32(4, RW(2) + 640);
SET64(31, 0x2fb000); SET32(5, RW(0) + 1); MOD_F_00318820(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FB008(Ctx *c) { /* func_002FB008 */
ENTER(0x2fb008);
SET64(3, rd16(c, (RW(16) + 4)));
SET64(2, RD(0) | 0xfffe);
if (RD(3) == RD(2)) { SET32(2, RW(17) + 30416); goto L_002FB038; }
SET64(2, RD(0) | 0xffff);
if (RD(3) == RD(2)) { SET32(2, RW(17) + 29648); goto L_002FB038; }
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 8);
SET32(2, RW(2) + RW(17));
SET32(2, RW(2) + 11216);
L_002FB038:;
SET64(6, rd16(c, (RW(16) + 6)));
SET32(4, RW(2) + 640);
SET64(31, 0x2fb048); SET64(5, RD(0) + RD(0)); MOD_F_00318820(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FB050(Ctx *c) { /* func_002FB050 */
ENTER(0x2fb050);
c->f[2].u = rd32(c, (RW(16) + 24));
SET64(6, rd16(c, (RW(16) + 14)));
c->f[1].u = rd32(c, (RW(16) + 20));
SET64(5, rd16(c, (RW(16) + 12)));
c->f[0].u = rd32(c, (RW(16) + 16));
SET64(4, rd16(c, (RW(16) + 10)));
SET64(3, rd16(c, (RW(16) + 8)));
SET64(2, RD(0) | 0xfffe);
wr16(c, (RW(29) + 176), (u16)RW(3));
wr32(c, (RW(29) + 184), c->f[0].u);
wr16(c, (RW(29) + 178), (u16)RW(4));
wr32(c, (RW(29) + 188), c->f[1].u);
wr16(c, (RW(29) + 180), (u16)RW(5));
wr32(c, (RW(29) + 192), c->f[2].u);
wr16(c, (RW(29) + 182), (u16)RW(6));
SET64(3, rd16(c, (RW(16) + 4)));
if (RD(3) == RD(2)) { SET32(2, RW(17) + 30416); goto L_002FB0B8; }
SET64(2, RD(0) | 0xffff);
if (RD(3) == RD(2)) { SET32(2, RW(17) + 29648); goto L_002FB0B8; }
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 8);
SET32(2, RW(2) + RW(17));
SET32(2, RW(2) + 11216);
L_002FB0B8:;
SET32(4, RW(2) + 640);
SET64(31, 0x2fb0c4); SET32(5, RW(29) + 176); MOD_F_003187E0(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FB0CC(Ctx *c) { /* func_002FB0CC */
ENTER(0x2fb0cc);
SET64(3, rd16(c, (RW(16) + 4)));
SET64(2, RD(0) | 0xfffe);
if (RD(3) == RD(2)) { SET32(2, RW(17) + 30416); goto L_002FB0FC; }
SET64(2, RD(0) | 0xffff);
if (RD(3) == RD(2)) { SET32(2, RW(17) + 29648); goto L_002FB0FC; }
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 8);
SET32(2, RW(2) + RW(17));
SET32(2, RW(2) + 11216);
L_002FB0FC:;
SET64(5, rd16(c, (RW(16) + 6)));
SET64(31, 0x2fb108); SET32(4, RW(2) + 640); MOD_F_00318830(c);
 { MOD_F_002FBA20(c); return; }
}

static void MOD_B_002FB110(Ctx *c, u32 entry) { /* func_002FB110 */
ENTER(entry);
switch (entry) { case 0x2fb14c: goto L_002FB14C; }
SET64(4, rd16(c, (RW(16) + 4)));
SET64(3, RD(0) | 0xfffe);
if (RD(4) == RD(3)) { SET32(4, RW(17) + 30416); goto L_002FB140; }
SET64(3, RD(0) | 0xffff);
if (RD(4) == RD(3)) { SET32(4, RW(17) + 29648); goto L_002FB140; }
SET32(3, RW(4) << 1);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 8);
SET32(3, RW(3) + RW(17));
SET32(4, RW(3) + 11216);
L_002FB140:;
SET64(3, rd16(c, (RW(16) + 6)));
wr16(c, (RW(4) + 684), (u16)RW(3)); { MOD_F_002FBA20(c); return; }
L_002FB14C:;
c->f[1].u = rd32(c, (RW(16) + 12));
SET64(3, rd16(c, (RW(16) + 4)));
c->f[0].u = rd32(c, (RW(16) + 8));
SET64(2, RD(0) | 0xfffe);
wr32(c, (RW(29) + 232), c->f[1].u);
{ int t = RD(3) == RD(2); wr32(c, (RW(29) + 236), c->f[0].u); if (t) goto L_002FB17C; }
SET64(2, RD(0) | 0xffff);
if (RD(3) == RD(2)) { SET32(2, RW(17) + 29648); goto L_002FB194; }
SET32(2, RW(3) << 1); goto L_002FB184;
L_002FB17C:;
SET32(2, RW(17) + 30416); goto L_002FB194;
L_002FB184:;
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 8);
SET32(2, RW(2) + RW(17));
SET32(2, RW(2) + 11216);
L_002FB194:;
SET64(5, rd64(c, (RW(29) + 232)));
SET64(31, 0x2fb1a0); SET32(4, RW(2) + 640); MOD_F_003188B0(c);
 { MOD_F_002FBA20(c); return; }
}
void MOD_F_002FB110(Ctx *c) { MOD_B_002FB110(c, 0x2fb110); }
void MOD_F_002FB14C(Ctx *c) { MOD_B_002FB110(c, 0x2fb14c); }

void MOD_F_002FB1A8(Ctx *c) { /* func_002FB1A8 */
ENTER(0x2fb1a8);
c->f[2].u = rd32(c, (RW(16) + 8));
SET64(2, RD(0) | 0xfffe);
c->f[1].u = rd32(c, (RW(16) + 12));
c->f[0].u = rd32(c, (RW(16) + 16));
wr32(c, (RW(29) + 216), c->f[0].u);
wr32(c, (RW(29) + 220), c->f[1].u);
wr32(c, (RW(29) + 224), c->f[2].u);
SET64(3, rd16(c, (RW(16) + 4)));
if (RD(3) == RD(2)) { SET32(2, RW(17) + 30416); goto L_002FB1F0; }
SET64(2, RD(0) | 0xffff);
if (RD(3) == RD(2)) { SET32(2, RW(17) + 29648); goto L_002FB1F0; }
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 8);
SET32(2, RW(2) + RW(17));
SET32(2, RW(2) + 11216);
L_002FB1F0:;
SET32(4, RW(2) + 640);
SET64(31, 0x2fb1fc); SET32(5, RW(29) + 216); MOD_F_00318870(c);
 { MOD_F_002FBA20(c); return; }
}

static void MOD_B_002FB204(Ctx *c, u32 entry) { /* func_002FB204 */
ENTER(entry);
switch (entry) { case 0x2fb2b0: goto L_002FB2B0; case 0x2fb32c: goto L_002FB32C; }
SET64(4, rd16(c, (RW(16) + 4)));
SET64(3, RD(0) | 0xfffe);
if (RD(4) == RD(3)) { SET32(4, RW(17) + 30416); goto L_002FB234; }
SET64(3, RD(0) | 0xffff);
if (RD(4) == RD(3)) { SET32(4, RW(17) + 29648); goto L_002FB234; }
SET32(3, RW(4) << 1);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 8);
SET32(3, RW(3) + RW(17));
SET32(4, RW(3) + 11216);
L_002FB234:;
c->f[0].u = rd32(c, (RW(16) + 16));
SET64(3, RD(0) | 0xfffe);
wr32(c, (RW(4) + 672), c->f[0].u);
SET64(4, rd16(c, (RW(16) + 4)));
if (RD(4) == RD(3)) { SET32(4, RW(17) + 30416); goto L_002FB26C; }
SET64(3, RD(0) | 0xffff);
if (RD(4) == RD(3)) { SET32(4, RW(17) + 29648); goto L_002FB26C; }
SET32(3, RW(4) << 1);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 8);
SET32(3, RW(3) + RW(17));
SET32(4, RW(3) + 11216);
L_002FB26C:;
c->f[0].u = rd32(c, (RW(16) + 12));
SET64(3, RD(0) | 0xfffe);
wr32(c, (RW(4) + 676), c->f[0].u);
SET64(4, rd16(c, (RW(16) + 4)));
if (RD(4) == RD(3)) { SET32(3, RW(17) + 30416); goto L_002FB2A4; }
SET64(3, RD(0) | 0xffff);
if (RD(4) == RD(3)) { SET32(3, RW(17) + 29648); goto L_002FB2A4; }
SET32(3, RW(4) << 1);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 8);
SET32(3, RW(3) + RW(17));
SET32(3, RW(3) + 11216);
L_002FB2A4:;
c->f[0].u = rd32(c, (RW(16) + 8));
wr32(c, (RW(3) + 680), c->f[0].u); { MOD_F_002FBA20(c); return; }
L_002FB2B0:;
c->f[1].u = rd32(c, (RW(16) + 8));
SET64(4, rd16(c, (RW(16) + 4)));
c->f[0].u = rd32(c, (RW(16) + 12));
SET64(5, rd16(c, (RW(16) + 6)));
SET64(3, RD(0) | 0xfffe);
wr32(c, (RW(29) + 208), c->f[1].u);
wr32(c, (RW(29) + 212), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 208));
c->f[0].u = rd32(c, (RW(29) + 212));
wr32(c, (RW(29) + 200), c->f[1].u);
{ int t = RD(4) == RD(3); wr32(c, (RW(29) + 204), c->f[0].u); if (t) goto L_002FB2F4; }
SET64(3, RD(0) | 0xffff);
if (RD(4) == RD(3)) { SET32(4, RW(17) + 29648); goto L_002FB30C; }
SET32(3, RW(4) << 1); goto L_002FB2FC;
L_002FB2F4:;
SET32(4, RW(17) + 30416); goto L_002FB30C;
L_002FB2FC:;
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 8);
SET32(3, RW(3) + RW(17));
SET32(4, RW(3) + 11216);
L_002FB30C:;
SET64(3, RD(5) & 0xffff);
SET32(3, RW(3) << 3);
c->f[1].u = rd32(c, (RW(29) + 200));
SET32(3, RW(3) + RW(4));
c->f[0].u = rd32(c, (RW(29) + 204));
wr32(c, (RW(3) + 688), c->f[1].u);
wr32(c, (RW(3) + 692), c->f[0].u); { MOD_F_002FBA20(c); return; }
L_002FB32C:;
SET64(3, rd16(c, (RW(16) + 4)));
SET64(2, RD(0) | 0xfffe);
if (RD(3) == RD(2)) { SET32(2, RW(17) + 30416); goto L_002FB35C; }
SET64(2, RD(0) | 0xffff);
if (RD(3) == RD(2)) { SET32(2, RW(17) + 29648); goto L_002FB35C; }
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 8);
SET32(2, RW(2) + RW(17));
SET32(2, RW(2) + 11216);
L_002FB35C:;
SET64(5, rd16(c, (RW(16) + 6)));
SET64(31, 0x2fb368); SET32(4, RW(2) + 640); MOD_F_003187D0(c);
 { MOD_F_002FBA20(c); return; }
}
void MOD_F_002FB204(Ctx *c) { MOD_B_002FB204(c, 0x2fb204); }
void MOD_F_002FB2B0(Ctx *c) { MOD_B_002FB204(c, 0x2fb2b0); }
void MOD_F_002FB32C(Ctx *c) { MOD_B_002FB204(c, 0x2fb32c); }

void MOD_F_002FB370(Ctx *c) { /* func_002FB370 */
ENTER(0x2fb370);
SET64(3, rd16(c, (RW(16) + 4)));
SET64(2, RD(0) | 0xfffe);
if (RD(3) == RD(2)) { SET32(2, RW(17) + 30416); goto L_002FB3A0; }
SET64(2, RD(0) | 0xffff);
if (RD(3) == RD(2)) { SET32(2, RW(17) + 29648); goto L_002FB3A0; }
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 8);
SET32(2, RW(2) + RW(17));
SET32(2, RW(2) + 11216);
L_002FB3A0:;
SET64(5, rd16(c, (RW(16) + 6)));
SET64(31, 0x2fb3ac); SET32(4, RW(2) + 640); MOD_F_003187C0(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FB3B4(Ctx *c) { /* func_002FB3B4 */
ENTER(0x2fb3b4);
SET64(3, rd16(c, (RW(16) + 4)));
SET64(2, RD(0) | 0xfffe);
if (RD(3) == RD(2)) { SET32(2, RW(17) + 30416); goto L_002FB3E4; }
SET64(2, RD(0) | 0xffff);
if (RD(3) == RD(2)) { SET32(2, RW(17) + 29648); goto L_002FB3E4; }
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 8);
SET32(2, RW(2) + RW(17));
SET32(2, RW(2) + 11216);
L_002FB3E4:;
c->f[12].u = rd32(c, (RW(16) + 8));
SET64(31, 0x2fb3f0); SET32(4, RW(2) + 640); MOD_F_003187B0(c);
 { MOD_F_002FBA20(c); return; }
}

static void MOD_B_002FB3F8(Ctx *c, u32 entry) { /* func_002FB3F8 */
ENTER(entry);
switch (entry) { case 0x2fb42c: goto L_002FB42C; case 0x2fb460: goto L_002FB460; }
c->f[2].u = rd32(c, (RW(16) + 12));
SET64(3, (s64)(s32)0x3f800000);
c->f[1].u = rd32(c, (RW(16) + 8));
wr32(c, (RW(29) + 172), RW(3));
c->f[0].u = rd32(c, (RW(16) + 4));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(29) + 168), c->f[2].u);
SET32(3, RW(17) + RW(3));
wr32(c, (RW(29) + 164), c->f[1].u);
wr32(c, (RW(29) + 160), c->f[0].u);
rd128(c, (RW(29) + 160) & ~15u, &c->r[4]);
wr128(c, (RW(3) + -30192) & ~15u, &c->r[4]); { MOD_F_002FBA20(c); return; }
L_002FB42C:;
c->f[2].u = rd32(c, (RW(16) + 12));
SET64(3, (s64)(s32)0x3f800000);
c->f[1].u = rd32(c, (RW(16) + 8));
wr32(c, (RW(29) + 156), RW(3));
c->f[0].u = rd32(c, (RW(16) + 4));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(29) + 152), c->f[2].u);
SET32(3, RW(17) + RW(3));
wr32(c, (RW(29) + 148), c->f[1].u);
wr32(c, (RW(29) + 144), c->f[0].u);
rd128(c, (RW(29) + 144) & ~15u, &c->r[4]);
wr128(c, (RW(3) + -30176) & ~15u, &c->r[4]); { MOD_F_002FBA20(c); return; }
L_002FB460:;
SET64(31, 0x2fb468); SET64(4, RD(17) + RD(0)); MOD_F_002E8430(c);
 { MOD_F_002FBA20(c); return; }
}
void MOD_F_002FB3F8(Ctx *c) { MOD_B_002FB3F8(c, 0x2fb3f8); }
void MOD_F_002FB42C(Ctx *c) { MOD_B_002FB3F8(c, 0x2fb42c); }
void MOD_F_002FB460(Ctx *c) { MOD_B_002FB3F8(c, 0x2fb460); }

static void MOD_B_002FB470(Ctx *c, u32 entry) { /* func_002FB470 */
ENTER(entry);
switch (entry) { case 0x2fb490: goto L_002FB490; }
SET64(4, (s64)(s32)0x10000);
SET64(3, (s64)(s32)0x10000);
SET32(5, RW(0) + -1);
SET32(4, RW(17) + RW(4));
wr16(c, (RW(4) + -30436), (u16)RW(5));
SET32(3, RW(17) + RW(3));
wr16(c, (RW(3) + -30428), (u16)RW(5)); { MOD_F_002FBA20(c); return; }
L_002FB490:;
c->f[0].u = rd32(c, (RW(16) + 8));
SET64(6, rd16(c, (RW(16) + 4)));
SET64(7, RD(0) + RD(0));
SET64(5, RD(17) + RD(0));
SET32(4, RW(0) + -1);
L_002FB4A4:;
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(5) + RW(3));
SET64(3, (s16)rd16(c, (RW(3) + -30436)));
if (RD(3) != RD(4)) { SET32(7, RW(7) + 1); goto L_002FB4DC; }
SET32(3, RW(7) << 3);
SET64(4, (s64)(s32)0x10000);
SET32(5, RW(3) + RW(17));
SET64(3, RD(4) + RD(0));
SET32(4, RW(5) + RW(4));
SET32(3, RW(5) + RW(3));
wr16(c, (RW(4) + -30436), (u16)RW(6));
wr32(c, (RW(3) + -30432), c->f[0].u); { MOD_F_002FBA20(c); return; }
L_002FB4DC:;
SET64(3, RD(7) < (u64)(s64)2);
{ int t = RD(3) != RD(0); SET32(5, RW(5) + 8); if (t) { POLL(); goto L_002FB4A4; } }
 { MOD_F_002FBA20(c); return; }
}
void MOD_F_002FB470(Ctx *c) { MOD_B_002FB470(c, 0x2fb470); }
void MOD_F_002FB490(Ctx *c) { MOD_B_002FB470(c, 0x2fb490); }

static void MOD_B_002FB4F0(Ctx *c, u32 entry) { /* func_002FB4F0 */
ENTER(entry);
switch (entry) { case 0x2fb520: goto L_002FB520; case 0x2fb538: goto L_002FB538; case 0x2fb550: goto L_002FB550; }
SET64(4, rd16(c, (RW(16) + 4)));
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
SET64(4, RD(0) < RD(4));
wr8(c, (RW(3) + -30722), (u8)RW(4));
SET64(3, rd16(c, (RW(16) + 4)));
{ int t = RD(3) != RD(0);  if (t) { MOD_F_002FBA20(c); return; } }
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
wr8(c, (RW(3) + -30721), (u8)RW(0)); { MOD_F_002FBA20(c); return; }
L_002FB520:;
SET64(4, rd16(c, (RW(16) + 4)));
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
SET64(4, RD(0) < RD(4));
wr8(c, (RW(3) + -30721), (u8)RW(4)); { MOD_F_002FBA20(c); return; }
L_002FB538:;
SET64(4, rd16(c, (RW(16) + 4)));
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
SET64(4, RD(0) < RD(4));
wr8(c, (RW(3) + -30716), (u8)RW(4)); { MOD_F_002FBA20(c); return; }
L_002FB550:;
SET64(5, (s16)rd16(c, (RW(16) + 4)));
SET64(4, RD(17) + RD(0));
SET64(6, (s16)rd16(c, (RW(16) + 6)));
SET64(7, (s16)rd16(c, (RW(16) + 8)));
SET64(8, (s16)rd16(c, (RW(16) + 10)));
SET64(31, 0x2fb56c); SET64(9, RD(0) + RD(0)); MOD_F_002E3770(c);
 { MOD_F_002FBA20(c); return; }
}
void MOD_F_002FB4F0(Ctx *c) { MOD_B_002FB4F0(c, 0x2fb4f0); }
void MOD_F_002FB520(Ctx *c) { MOD_B_002FB4F0(c, 0x2fb520); }
void MOD_F_002FB538(Ctx *c) { MOD_B_002FB4F0(c, 0x2fb538); }
void MOD_F_002FB550(Ctx *c) { MOD_B_002FB4F0(c, 0x2fb550); }

void MOD_F_002FB574(Ctx *c) { /* func_002FB574 */
ENTER(0x2fb574);
SET64(5, (s16)rd16(c, (RW(16) + 4)));
SET64(4, RD(17) + RD(0));
SET64(6, (s16)rd16(c, (RW(16) + 6)));
SET64(7, (s16)rd16(c, (RW(16) + 8)));
SET64(8, (s16)rd16(c, (RW(16) + 10)));
SET64(31, 0x2fb590); SET32(9, RW(0) + 1); MOD_F_002E3770(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FB598(Ctx *c) { /* func_002FB598 */
ENTER(0x2fb598);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
SET64(3, rd8(c, (RW(3) + -31058)));
{ int t = RD(3) != RD(0);  if (t) { MOD_F_002FBA20(c); return; } }
SET64(5, (s16)rd16(c, (RW(16) + 4)));
SET64(6, (s16)rd16(c, (RW(16) + 6)));
SET64(7, (s16)rd16(c, (RW(16) + 8)));
SET64(8, (s16)rd16(c, (RW(16) + 10)));
SET64(31, 0x2fb5c4); SET64(4, RD(17) + RD(0)); MOD_F_002E3680(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FB5CC(Ctx *c) { /* func_002FB5CC */
ENTER(0x2fb5cc);
SET64(5, (s16)rd16(c, (RW(16) + 4)));
SET64(4, RD(17) + RD(0));
SET64(6, (s16)rd16(c, (RW(16) + 6)));
SET64(7, (s16)rd16(c, (RW(16) + 8)));
SET64(8, (s16)rd16(c, (RW(16) + 10)));
SET64(31, 0x2fb5e8); SET64(9, RD(0) + RD(0)); MOD_F_002E36F0(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FB5F0(Ctx *c) { /* func_002FB5F0 */
ENTER(0x2fb5f0);
SET64(5, (s16)rd16(c, (RW(16) + 4)));
SET64(4, RD(17) + RD(0));
SET64(6, (s16)rd16(c, (RW(16) + 6)));
SET64(7, (s16)rd16(c, (RW(16) + 8)));
SET64(8, (s16)rd16(c, (RW(16) + 10)));
SET64(31, 0x2fb60c); SET32(9, RW(0) + 1); MOD_F_002E36F0(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FB614(Ctx *c) { /* func_002FB614 */
ENTER(0x2fb614);
SET32(6, RW(0) + -2);
SET64(4, RD(17) + RD(0));
SET32(5, RW(0) + 27);
SET64(9, RD(0) + RD(0));
SET64(7, RD(6) + RD(0));
SET64(31, 0x2fb630); SET64(8, RD(6) + RD(0)); MOD_F_002E3770(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FB638(Ctx *c) { /* func_002FB638 */
ENTER(0x2fb638);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
SET64(3, rd8(c, (RW(3) + -31058)));
{ int t = RD(3) != RD(0);  if (t) { MOD_F_002FBA20(c); return; } }
SET64(5, rd16(c, (RW(16) + 4)));
SET64(31, 0x2fb658); SET64(4, RD(17) + RD(0)); MOD_F_002E3D30(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FB660(Ctx *c) { /* func_002FB660 */
ENTER(0x2fb660);
SET64(5, rd16(c, (RW(16) + 4)));
c->f[12].u = rd32(c, (RW(16) + 12));
SET64(6, rd16(c, (RW(16) + 6)));
c->f[13].u = rd32(c, (RW(16) + 16));
SET64(7, rd16(c, (RW(16) + 8)));
c->f[14].u = rd32(c, (RW(16) + 20));
SET64(8, rd16(c, (RW(16) + 10)));
SET64(4, RD(17) + RD(0));
SET64(31, 0x2fb688); SET64(9, RD(0) + RD(0)); MOD_F_002E5260(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FB690(Ctx *c) { /* func_002FB690 */
ENTER(0x2fb690);
SET64(4, RD(17) + RD(0));
SET64(5, RD(16) + RD(0));
SET64(31, 0x2fb6a0); SET32(6, RW(29) + 240); MOD_F_002FA3D0(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FB6A8(Ctx *c) { /* func_002FB6A8 */
ENTER(0x2fb6a8);
SET64(4, (s32)rd32(c, (RW(28) + -30004)));
{ int t = RD(4) == RD(0);  if (t) { MOD_F_002FBA20(c); return; } }
SET64(31, 0x2fb6bc); c->f[12].u = rd32(c, (RW(16) + 4)); MOD_F_002F6660(c);
SET64(4, (s32)rd32(c, (RW(28) + -30004)));
SET64(31, 0x2fb6c8); c->f[12].u = rd32(c, (RW(16) + 8)); MOD_F_002F6650(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FB6D0(Ctx *c) { /* func_002FB6D0 */
ENTER(0x2fb6d0);
SET64(2, (s32)rd32(c, (RW(28) + -30004)));
c->f[12].u = rd32(c, (RW(16) + 4));
c->f[13].u = rd32(c, (RW(16) + 8));
SET64(31, 0x2fb6e4); SET32(4, RW(2) + 708); MOD_F_0035B810(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FB6EC(Ctx *c) { /* func_002FB6EC */
ENTER(0x2fb6ec);
SET64(4, RD(17) + RD(0));
SET64(5, RD(16) + RD(0));
SET64(31, 0x2fb6fc); SET32(6, RW(29) + 240); MOD_F_002FA320(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FB704(Ctx *c) { /* func_002FB704 */
ENTER(0x2fb704);
SET64(25, (s32)rd32(c, (RW(17) + 404)));
c->f[12].u = rd32(c, (RW(16) + 4));
SET64(25, (s32)rd32(c, (RW(25) + 232)));
{ u32 t = RW(25); SET64(31, 0x2fb718); SET32(4, RW(17) + 128); rt_call(c, t); }
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FB720(Ctx *c) { /* func_002FB720 */
ENTER(0x2fb720);
SET64(4, (s32)rd32(c, (RW(17) + 44)));
SET64(3, (s64)(s32)0x3f800000);
SET64(2, (s32)rd32(c, (RW(28) + -30004)));
wr32(c, (RW(29) + 140), RW(3));
wr32(c, (RW(29) + 128), RW(0));
wr32(c, (RW(29) + 132), RW(0));
wr32(c, (RW(29) + 136), RW(0));
rd128(c, (RW(4) + 48) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 128) & ~15u, &c->r[3]);
SET64(4, (s32)rd32(c, (RW(2) + 680)));
c->f[12].u = rd32(c, (RW(16) + 4));
SET64(31, 0x2fb754); SET32(5, RW(29) + 128); MOD_F_0023E480(c);
 { MOD_F_002FBA20(c); return; }
}

static void MOD_B_002FB75C(Ctx *c, u32 entry) { /* func_002FB75C */
ENTER(entry);
switch (entry) { case 0x2fb790: goto L_002FB790; case 0x2fb7c4: goto L_002FB7C4; case 0x2fb7f8: goto L_002FB7F8; case 0x2fb82c: goto L_002FB82C; case 0x2fb840: goto L_002FB840; case 0x2fb854: goto L_002FB854; }
c->f[2].u = rd32(c, (RW(16) + 12));
SET64(3, (s64)(s32)0x3f800000);
c->f[1].u = rd32(c, (RW(16) + 8));
wr32(c, (RW(29) + 124), RW(3));
c->f[0].u = rd32(c, (RW(16) + 4));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(29) + 120), c->f[2].u);
SET32(3, RW(17) + RW(3));
wr32(c, (RW(29) + 116), c->f[1].u);
wr32(c, (RW(29) + 112), c->f[0].u);
rd128(c, (RW(29) + 112) & ~15u, &c->r[4]);
wr128(c, (RW(3) + -31152) & ~15u, &c->r[4]); { MOD_F_002FBA20(c); return; }
L_002FB790:;
c->f[2].u = rd32(c, (RW(16) + 12));
SET64(3, (s64)(s32)0x3f800000);
c->f[1].u = rd32(c, (RW(16) + 8));
wr32(c, (RW(29) + 108), RW(3));
c->f[0].u = rd32(c, (RW(16) + 4));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(29) + 104), c->f[2].u);
SET32(3, RW(17) + RW(3));
wr32(c, (RW(29) + 100), c->f[1].u);
wr32(c, (RW(29) + 96), c->f[0].u);
rd128(c, (RW(29) + 96) & ~15u, &c->r[4]);
wr128(c, (RW(3) + -31136) & ~15u, &c->r[4]); { MOD_F_002FBA20(c); return; }
L_002FB7C4:;
c->f[2].u = rd32(c, (RW(16) + 12));
SET64(3, (s64)(s32)0x3f800000);
c->f[1].u = rd32(c, (RW(16) + 8));
wr32(c, (RW(29) + 92), RW(3));
c->f[0].u = rd32(c, (RW(16) + 4));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(29) + 88), c->f[2].u);
SET32(3, RW(17) + RW(3));
wr32(c, (RW(29) + 84), c->f[1].u);
wr32(c, (RW(29) + 80), c->f[0].u);
rd128(c, (RW(29) + 80) & ~15u, &c->r[4]);
wr128(c, (RW(3) + -31120) & ~15u, &c->r[4]); { MOD_F_002FBA20(c); return; }
L_002FB7F8:;
c->f[2].u = rd32(c, (RW(16) + 12));
SET64(3, (s64)(s32)0x3f800000);
c->f[1].u = rd32(c, (RW(16) + 8));
wr32(c, (RW(29) + 76), RW(3));
c->f[0].u = rd32(c, (RW(16) + 4));
SET64(3, (s64)(s32)0x10000);
wr32(c, (RW(29) + 72), c->f[2].u);
SET32(3, RW(17) + RW(3));
wr32(c, (RW(29) + 68), c->f[1].u);
wr32(c, (RW(29) + 64), c->f[0].u);
rd128(c, (RW(29) + 64) & ~15u, &c->r[4]);
wr128(c, (RW(3) + -31104) & ~15u, &c->r[4]); { MOD_F_002FBA20(c); return; }
L_002FB82C:;
SET64(4, rd16(c, (RW(16) + 4)));
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
wr16(c, (RW(3) + -31088), (u16)RW(4)); { MOD_F_002FBA20(c); return; }
L_002FB840:;
c->f[0].u = rd32(c, (RW(16) + 4));
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
wr32(c, (RW(3) + -31084), c->f[0].u); { MOD_F_002FBA20(c); return; }
L_002FB854:;
c->f[12].u = rd32(c, (RW(16) + 4));
c->f[13].u = rd32(c, (RW(16) + 8));
c->f[14].u = rd32(c, (RW(16) + 12));
SET64(31, 0x2fb868); SET32(4, RW(17) + 128); MOD_F_00317560(c);
 { MOD_F_002FBA20(c); return; }
}
void MOD_F_002FB75C(Ctx *c) { MOD_B_002FB75C(c, 0x2fb75c); }
void MOD_F_002FB790(Ctx *c) { MOD_B_002FB75C(c, 0x2fb790); }
void MOD_F_002FB7C4(Ctx *c) { MOD_B_002FB75C(c, 0x2fb7c4); }
void MOD_F_002FB7F8(Ctx *c) { MOD_B_002FB75C(c, 0x2fb7f8); }
void MOD_F_002FB82C(Ctx *c) { MOD_B_002FB75C(c, 0x2fb82c); }
void MOD_F_002FB840(Ctx *c) { MOD_B_002FB75C(c, 0x2fb840); }
void MOD_F_002FB854(Ctx *c) { MOD_B_002FB75C(c, 0x2fb854); }

void MOD_F_002FB870(Ctx *c) { /* func_002FB870 */
ENTER(0x2fb870);
SET64(31, 0x2fb878); SET64(4, RD(17) + RD(0)); MOD_F_002EBFB0(c);
c->f[12].u = rd32(c, (RW(16) + 8));
SET64(4, (s32)rd32(c, (RW(28) + -30004)));
c->f[13].u = rd32(c, (RW(16) + 12));
SET64(5, rd16(c, (RW(16) + 6)));
SET64(31, 0x2fb890); SET64(6, (s16)rd16(c, (RW(2) + 44))); MOD_F_002F8680(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FB898(Ctx *c) { /* func_002FB898 */
ENTER(0x2fb898);
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2fb8a4); SET32(4, RW(17) + RW(1)); MOD_F_0031D710(c);
SET64(3, RD(2) & 0xff);
{ int t = RD(3) != RD(0);  if (t) { MOD_F_002FBA20(c); return; } }
c->f[12].u = rd32(c, (RW(16) + 4));
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2fb8c0); SET32(4, RW(17) + RW(1)); MOD_F_0031D760(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FB8C8(Ctx *c) { /* func_002FB8C8 */
ENTER(0x2fb8c8);
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2fb8d4); SET32(4, RW(17) + RW(1)); MOD_F_0031D710(c);
SET64(3, RD(2) & 0xff);
{ int t = RD(3) != RD(0);  if (t) { MOD_F_002FBA20(c); return; } }
SET64(1, RD(0) | 0x87b0);
c->f[12].u = RW(0);
SET64(31, 0x2fb8f0); SET32(4, RW(17) + RW(1)); MOD_F_0031D8B0(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FB8F8(Ctx *c) { /* func_002FB8F8 */
ENTER(0x2fb8f8);
SET64(4, (s32)rd32(c, (RW(28) + -30004)));
{ int t = RD(4) == RD(0);  if (t) { MOD_F_002FBA20(c); return; } }
SET64(31, 0x2fb90c);  MOD_F_002F6540(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FB914(Ctx *c) { /* func_002FB914 */
ENTER(0x2fb914);
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2fb920); SET32(4, RW(17) + RW(1)); MOD_F_0031D740(c);
 { MOD_F_002FBA20(c); return; }
}

void MOD_F_002FB928(Ctx *c) { /* func_002FB928 */
ENTER(0x2fb928);
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2fb934); SET32(4, RW(17) + RW(1)); MOD_F_0031D710(c);
SET64(3, RD(2) & 0xff);
{ int t = RD(3) != RD(0);  if (t) { MOD_F_002FBA20(c); return; } }
c->f[12].u = rd32(c, (RW(16) + 4));
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2fb950); SET32(4, RW(17) + RW(1)); MOD_F_0031D700(c);
SET64(31, 0x2fb958); SET64(4, RD(17) + RD(0)); MOD_F_002EBFB0(c);
SET64(4, (s32)rd32(c, (RW(28) + -30004)));
SET64(31, 0x2fb964); SET64(16, RD(2) + RD(0)); MOD_F_002F8510(c);
SET64(5, rd16(c, (RW(16) + 44)));
SET64(4, RD(2) + RD(0));
SET64(31, 0x2fb974); SET32(6, RW(0) + 1); MOD_F_00319B90(c);
 { MOD_F_002FBA20(c); return; }
}

static void MOD_B_002FB97C(Ctx *c, u32 entry) { /* func_002FB97C */
ENTER(entry);
switch (entry) { case 0x2fb994: goto L_002FB994; case 0x2fb9a8: goto L_002FB9A8; }
SET64(4, rd16(c, (RW(16) + 4)));
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
SET64(4, RD(0) < RD(4));
wr8(c, (RW(3) + -30819), (u8)RW(4)); { MOD_F_002FBA20(c); return; }
L_002FB994:;
c->f[0].u = rd32(c, (RW(16) + 4));
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
wr32(c, (RW(3) + -30440), c->f[0].u); { MOD_F_002FBA20(c); return; }
L_002FB9A8:;
SET64(31, 0x2fb9b0); SET64(4, RD(17) + RD(0)); MOD_F_002E9EC0(c);
 { MOD_F_002FBA20(c); return; }
}
void MOD_F_002FB97C(Ctx *c) { MOD_B_002FB97C(c, 0x2fb97c); }
void MOD_F_002FB994(Ctx *c) { MOD_B_002FB97C(c, 0x2fb994); }
void MOD_F_002FB9A8(Ctx *c) { MOD_B_002FB97C(c, 0x2fb9a8); }

static void MOD_B_002FB9B8(Ctx *c, u32 entry) { /* func_002FB9B8 */
ENTER(entry);
switch (entry) { case 0x2fb9cc: goto L_002FB9CC; }
SET64(3, (s64)(s32)0x10000);
SET32(4, RW(0) + 1);
SET32(3, RW(17) + RW(3));
wr8(c, (RW(3) + -30735), (u8)RW(4)); { MOD_F_002FBA20(c); return; }
L_002FB9CC:;
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
SET64(4, (s32)rd32(c, (RW(3) + -30268)));
{ int t = RD(4) == RD(0);  if (t) { MOD_F_002FBA20(c); return; } }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 204)));
{ u32 t = RW(25); SET64(31, 0x2fb9f0); c->f[12].u = rd32(c, (RW(16) + 4)); rt_call(c, t); }
 { MOD_F_002FBA20(c); return; }
}
void MOD_F_002FB9B8(Ctx *c) { MOD_B_002FB9B8(c, 0x2fb9b8); }
void MOD_F_002FB9CC(Ctx *c) { MOD_B_002FB9B8(c, 0x2fb9cc); }

static void MOD_B_002FB9F8(Ctx *c, u32 entry) { /* func_002FB9F8 */
ENTER(entry);
switch (entry) { case 0x2fba20: goto L_002FBA20; case 0x2fba24: goto L_002FBA24; case 0x2fba58: goto L_002FBA58; }
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(17) + RW(3));
SET64(4, (s32)rd32(c, (RW(3) + -30268)));
{ int t = RD(4) == RD(0);  if (t) goto L_002FBA20; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
c->f[13].u = rd32(c, (RW(16) + 8));
SET64(25, (s32)rd32(c, (RW(25) + 208)));
{ u32 t = RW(25); SET64(31, 0x2fba20); c->f[12].u = rd32(c, (RW(16) + 4)); rt_call(c, t); }
L_002FBA20:;
SET64(3, rd8(c, (RW(29) + 240)));
L_002FBA24:;
wr8(c, (RW(18) + 0), (u8)RW(3));
SET64(3, rd16(c, (RW(29) + 242)));
wr16(c, (RW(18) + 2), (u16)RW(3));
SET64(3, rd8(c, (RW(29) + 244)));
wr8(c, (RW(18) + 4), (u8)RW(3));
SET64(3, rd8(c, (RW(29) + 245)));
wr8(c, (RW(18) + 5), (u8)RW(3));
SET64(3, rd8(c, (RW(29) + 246)));
wr8(c, (RW(18) + 6), (u8)RW(3));
SET64(3, rd8(c, (RW(29) + 247)));
wr8(c, (RW(18) + 7), (u8)RW(3));
SET64(3, rd16(c, (RW(29) + 248)));
wr16(c, (RW(18) + 8), (u16)RW(3));
L_002FBA58:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 256); return;
}
void MOD_F_002FB9F8(Ctx *c) { MOD_B_002FB9F8(c, 0x2fb9f8); }
void MOD_F_002FBA20(Ctx *c) { MOD_B_002FB9F8(c, 0x2fba20); }
void MOD_F_002FBA24(Ctx *c) { MOD_B_002FB9F8(c, 0x2fba24); }
void MOD_F_002FBA58(Ctx *c) { MOD_B_002FB9F8(c, 0x2fba58); }

void MOD_F_002FBA70(Ctx *c) { /* func_002FBA70 */
ENTER(0x2fba70);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002FBA80(c); return;
}

void MOD_F_002FBA80(Ctx *c) { /* func_002FBA80 */
ENTER(0x2fba80);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002FBA90(c); return;
}

void MOD_F_002FBA90(Ctx *c) { /* func_002FBA90 */
ENTER(0x2fba90);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002FBAA0(c); return;
}

void MOD_F_002FBAA0(Ctx *c) { /* func_002FBAA0 */
ENTER(0x2fbaa0);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002FBAB0(c); return;
}

void MOD_F_002FBAB0(Ctx *c) { /* func_002FBAB0 */
ENTER(0x2fbab0);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002FBAC0(c); return;
}

void MOD_F_002FBAC0(Ctx *c) { /* func_002FBAC0 */
ENTER(0x2fbac0);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002FBAD0(c); return;
}

void MOD_F_002FBAD0(Ctx *c) { /* func_002FBAD0 */
ENTER(0x2fbad0);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002FBAE0(c); return;
}

void MOD_F_002FBAE0(Ctx *c) { /* func_002FBAE0 */
ENTER(0x2fbae0);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002FBAF0(c); return;
}

void MOD_F_002FBAF0(Ctx *c) { /* func_002FBAF0 */
ENTER(0x2fbaf0);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002FBB00(c); return;
}

void MOD_F_002FBB00(Ctx *c) { /* func_002FBB00 */
ENTER(0x2fbb00);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002FBB10(c); return;
}

void MOD_F_002FBB10(Ctx *c) { /* func_002FBB10 */
ENTER(0x2fbb10);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002FBB20(c); return;
}

void MOD_F_002FBB20(Ctx *c) { /* func_002FBB20 */
ENTER(0x2fbb20);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002FBB30(c); return;
}

void MOD_F_002FBB30(Ctx *c) { /* func_002FBB30 */
ENTER(0x2fbb30);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002FBB40(c); return;
}

void MOD_F_002FBB40(Ctx *c) { /* func_002FBB40 */
ENTER(0x2fbb40);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002FBB50(c); return;
}

void MOD_F_002FBB50(Ctx *c) { /* func_002FBB50 */
ENTER(0x2fbb50);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002FBB60(c); return;
}

void MOD_F_002FBB60(Ctx *c) { /* func_002FBB60 */
ENTER(0x2fbb60);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002FBB70(c); return;
}

void MOD_F_002FBB70(Ctx *c) { /* func_002FBB70 */
ENTER(0x2fbb70);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002FBB80(c); return;
}

void MOD_F_002FBB80(Ctx *c) { /* func_002FBB80 */
ENTER(0x2fbb80);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002FBB90(c); return;
}

void MOD_F_002FBB90(Ctx *c) { /* func_002FBB90 */
ENTER(0x2fbb90);
SET64(2, RD(0) | 0xffff); return;
MOD_F_002FBBA0(c); return;
}

void MOD_F_002FBBA0(Ctx *c) { /* func_002FBBA0 */
ENTER(0x2fbba0);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002FBBB0(c); return;
}

void MOD_F_002FBBB0(Ctx *c) { /* func_002FBBB0 */
ENTER(0x2fbbb0);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002FBBC0(c); return;
}

void MOD_F_002FBBC0(Ctx *c) { /* func_002FBBC0 */
ENTER(0x2fbbc0);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002FBBD0(c); return;
}

void MOD_F_002FBBD0(Ctx *c) { /* func_002FBBD0 */
ENTER(0x2fbbd0);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002FBBE0(c); return;
}

void MOD_F_002FBBE0(Ctx *c) { /* func_002FBBE0 */
ENTER(0x2fbbe0);
SET32(2, RW(0) + 1); return;
MOD_F_002FBBF0(c); return;
}

void MOD_F_002FBBF0(Ctx *c) { /* func_002FBBF0 */
ENTER(0x2fbbf0);
L_002FBBF0:;
SET32(29, RW(29) + -160);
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
SET64(2, rd8(c, (RW(4) + 12)));
{ int t = RD(2) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_002FBC30; }
SET64(2, RD(0) + (s64)1); goto L_002FBC9C;
L_002FBC30:;
c->f[0].u = rd32(c, (RW(16) + 16));
c->f[2].u = RW(0);
c->fcc = F(0) <= F(2);
if (c->fcc) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FBC50; }
SET64(2, RD(0) + (s64)1); goto L_002FBC9C;
L_002FBC50:;
SET64(2, (s64)(s32)0x3a830000);
SET64(2, RD(2) | 0x126f);
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(4) + 24));
c->fcc = F(1) <= F(0);
if (!c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002FBC74; }
SET64(2, RD(0) + (s64)1); goto L_002FBC9C;
L_002FBC74:;
SET32(2, RW(4) + RW(2));
c->f[0].u = rd32(c, (RW(2) + -30800));
c->fcc = F(0) <= F(2);
{ int t = !c->fcc; SET32(3, RW(0) + 1); if (t) goto L_002FBC8C; }
SET64(3, RD(0) + RD(0));
L_002FBC8C:;
SET64(2, RD(3) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FBC9C; }
SET64(2, RD(0) + (s64)1);
L_002FBC9C:;
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(16) + 13))); goto L_002FBCAC; }
SET64(2, RD(0) + RD(0)); { MOD_F_002FBF14(c); return; }
L_002FBCAC:;
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FBCBC; }
SET64(2, RD(0) + RD(0)); { MOD_F_002FBF14(c); return; }
L_002FBCBC:;
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(4) + RW(2));
SET64(2, rd8(c, (RW(2) + -30721)));
{ int t = RD(2) == RD(0);  if (t) { MOD_F_002FBE78(c); return; } }
SET64(3, (s32)rd32(c, (RW(4) + 1144)));
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(4) + RW(2));
SET64(1, RD(0) | 0x87b0);
SET64(18, rd16(c, (RW(2) + -30724)));
SET64(19, (s32)rd32(c, (RW(3) + 8)));
SET64(17, rd16(c, (RW(19) + 4)));
SET64(31, 0x2fbcf4); SET32(4, RW(4) + RW(1)); MOD_F_0031D710(c);
if (RD(2) == RD(0)) { SET64(2, RD(18) & 0xffff); { MOD_F_002FBD34(c); return; } }
SET64(4, RD(18) & 0xffff);
SET32(2, RW(4) + -8);
SET64(1, RD(2) < (u64)(s64)7);
if (RD(1) == RD(0)) { SET64(2, RD(4) & 0xffff); { MOD_F_002FBD34(c); return; } }
SET64(3, (s64)(s32)0x4b0000);
SET32(2, RW(2) << 2);
SET32(3, RW(3) + 28144);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
{ u32 t = RW(2);  switch (t) { case 0x2fbbf0: goto L_002FBBF0; default: rt_jump(c, t); return; } }
}

static void MOD_B_002FBD2C(Ctx *c, u32 entry) { /* func_002FBD2C */
ENTER(entry);
switch (entry) { case 0x2fbd30: goto L_002FBD30; case 0x2fbd34: goto L_002FBD34; case 0x2fbe78: goto L_002FBE78; case 0x2fbf14: goto L_002FBF14; }
SET64(4, RD(0) + (s64)1);
L_002FBD30:;
SET64(2, RD(4) & 0xffff);
L_002FBD34:;
SET64(30, RD(17) & 0xffff);
SET64(23, RD(2) & 0xffff);
{ int t = RD(30) == RD(0); SET64(21, RD(0) + RD(0)); if (t) goto L_002FBE78; }
SET64(18, RD(0) + RD(0));
L_002FBD48:;
SET64(3, (s32)rd32(c, (RW(19) + 24)));
SET64(1, RD(0) | 0x87b0);
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET32(20, RW(3) + RW(18));
SET64(31, 0x2fbd60); SET32(4, RW(2) + RW(1)); MOD_F_0031D510(c);
SET64(3, RD(2) & 0xffff);
SET64(2, rd16(c, (RW(20) + 6)));
SET32(2, RW(2) + -1);
SET64(2, RSD(3) < RSD(2));
if (RD(2) != RD(0)) { SET32(21, RW(21) + 1); goto L_002FBE68; }
SET64(2, rd16(c, (RW(20) + 4)));
if (RD(2) == RD(0)) { SET64(5, rd16(c, (RW(20) + 2))); goto L_002FBD98; }
SET64(5, rd16(c, (RW(20) + 2)));
SET64(31, 0x2fbd90); SET64(4, RD(19) + RD(0)); MOD_F_002F9EA0(c);
SET64(5, RD(2) & 0xffff); goto L_002FBDA4;
L_002FBD98:;
SET64(31, 0x2fbda0); SET64(4, RD(19) + RD(0)); MOD_F_002F9EC0(c);
SET64(5, RD(2) & 0xffff);
L_002FBDA4:;
SET64(31, 0x2fbdac); SET64(4, RD(19) + RD(0)); MOD_F_002F9F10(c);
SET64(3, (s32)rd32(c, (RW(16) + 0)));
SET64(22, RD(2) + RD(0));
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(3) + RW(2));
SET64(2, rd8(c, (RW(2) + -30716)));
{ int t = RD(2) == RD(0);  if (t) goto L_002FBDD0; }
SET64(23, RD(0) + RD(0));
L_002FBDD0:;
SET64(3, rd16(c, (RW(22) + 6)));
SET64(2, RD(23) & 0xffff);
SET64(1, RSD(2) < RSD(3));
{ int t = RD(1) == RD(0);  if (t) goto L_002FBE64; }
SET64(31, 0x2fbdec); SET64(4, rd16(c, (RW(20) + 0))); MOD_F_0023BFE0(c);
SET64(17, RD(2) & 0xffff);
SET32(2, RW(0) + 3);
{ int t = RD(17) == RD(2);  if (t) goto L_002FBE78; }
SET32(2, RW(0) + 4);
{ int t = RD(17) == RD(2);  if (t) goto L_002FBE78; }
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 148)));
{ u32 t = RW(25); SET64(31, 0x2fbe1c); SET64(5, RD(20) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FBE64; }
SET64(4, rd16(c, (RW(22) + 8)));
SET64(1, RD(0) | 0x87b0);
SET64(5, rd16(c, (RW(20) + 4)));
SET64(2, (s64)(s32)0x10000);
SET64(3, rd16(c, (RW(20) + 2)));
SET64(6, RD(0) < RD(4));
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(5, RD(0) < RD(5));
SET32(4, RW(4) + RW(1));
wr16(c, (RW(4) + 80), (u16)RW(3));
wr8(c, (RW(4) + 82), (u8)RW(5));
wr8(c, (RW(4) + 83), (u8)RW(6));
SET64(3, (s32)rd32(c, (RW(16) + 0)));
SET32(2, RW(3) + RW(2));
wr16(c, (RW(2) + -30556), (u16)RW(17)); goto L_002FBE78;
L_002FBE64:;
SET32(21, RW(21) + 1);
L_002FBE68:;
SET64(2, RD(21) < RD(30));
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 8); if (t) { POLL(); goto L_002FBD48; } }
L_002FBE78:;
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(4) + RW(2));
SET64(2, rd8(c, (RW(2) + -30722)));
if (RD(2) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FBF14; }
SET64(2, (s64)(s32)0x10000);
SET32(3, RW(0) + -1);
SET32(2, RW(4) + RW(2));
SET64(2, (s16)rd16(c, (RW(2) + -30720)));
{ int t = RD(2) == RD(3);  if (t) goto L_002FBF10; }
SET64(2, (s64)(s32)0x10000);
SET64(1, RD(0) | 0x8800);
SET32(2, RW(4) + RW(2));
SET64(2, rd8(c, (RW(2) + -30736)));
{ int t = RD(2) != RD(0); SET32(3, RW(4) + RW(1)); if (t) goto L_002FBEE0; }
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(4) + RW(2));
SET64(2, rd8(c, (RW(2) + -30716)));
if (RD(2) != RD(0)) { SET64(2, rd8(c, (RW(3) + 2))); goto L_002FBEE4; }
SET64(2, rd8(c, (RW(3) + 3)));
{ int t = RD(2) == RD(0);  if (t) goto L_002FBF10; }
L_002FBEE0:;
SET64(2, rd8(c, (RW(3) + 2)));
L_002FBEE4:;
if (RD(2) == RD(0)) { SET64(5, (s16)rd16(c, (RW(3) + 0))); goto L_002FBEFC; }
SET64(31, 0x2fbef4); SET64(5, (s16)rd16(c, (RW(3) + 0))); MOD_F_002E94B0(c);
SET32(2, RW(0) + 1); goto L_002FBF08;
L_002FBEFC:;
SET64(31, 0x2fbf04);  MOD_F_002E9470(c);
SET32(2, RW(0) + 1);
L_002FBF08:;
SET64(31, rd64(c, (RW(29) + 144))); goto L_002FBF18;
L_002FBF10:;
SET64(2, RD(0) + RD(0));
L_002FBF14:;
SET64(31, rd64(c, (RW(29) + 144)));
L_002FBF18:;
rd128(c, (RW(29) + 128) & ~15u, &c->r[30]);
rd128(c, (RW(29) + 112) & ~15u, &c->r[23]);
rd128(c, (RW(29) + 96) & ~15u, &c->r[22]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 160); return;
MOD_F_002FBF50(c); return;
}
void MOD_F_002FBD2C(Ctx *c) { MOD_B_002FBD2C(c, 0x2fbd2c); }
void MOD_F_002FBD30(Ctx *c) { MOD_B_002FBD2C(c, 0x2fbd30); }
void MOD_F_002FBD34(Ctx *c) { MOD_B_002FBD2C(c, 0x2fbd34); }
void MOD_F_002FBE78(Ctx *c) { MOD_B_002FBD2C(c, 0x2fbe78); }
void MOD_F_002FBF14(Ctx *c) { MOD_B_002FBD2C(c, 0x2fbf14); }

static void MOD_B_002FBF50(Ctx *c, u32 entry) { /* func_002FBF50 */
ENTER(entry);
switch (entry) { case 0x2fc028: goto L_002FC028; }
L_002FBF50:;
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, rd8(c, (RW(4) + 12)));
{ int t = RD(2) == RD(0); SET64(20, RD(4) + RD(0)); if (t) goto L_002FBF84; }
SET64(2, RD(0) + (s64)1); goto L_002FBFF0;
L_002FBF84:;
c->f[0].u = rd32(c, (RW(20) + 16));
c->f[2].u = RW(0);
c->fcc = F(0) <= F(2);
if (c->fcc) { SET64(4, (s32)rd32(c, (RW(20) + 0))); goto L_002FBFA4; }
SET64(2, RD(0) + (s64)1); goto L_002FBFF0;
L_002FBFA4:;
SET64(2, (s64)(s32)0x3a830000);
SET64(2, RD(2) | 0x126f);
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(4) + 24));
c->fcc = F(1) <= F(0);
if (!c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002FBFC8; }
SET64(2, RD(0) + (s64)1); goto L_002FBFF0;
L_002FBFC8:;
SET32(2, RW(4) + RW(2));
c->f[0].u = rd32(c, (RW(2) + -30800));
c->fcc = F(0) <= F(2);
{ int t = !c->fcc; SET32(3, RW(0) + 1); if (t) goto L_002FBFE0; }
SET64(3, RD(0) + RD(0));
L_002FBFE0:;
SET64(2, RD(3) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FBFF0; }
SET64(2, RD(0) + (s64)1);
L_002FBFF0:;
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(20) + 13))); goto L_002FC000; }
SET64(2, RD(0) + RD(0)); { MOD_F_002FC14C(c); return; }
L_002FC000:;
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(20) + 0))); goto L_002FC010; }
SET64(2, RD(0) + RD(0)); { MOD_F_002FC14C(c); return; }
L_002FC010:;
SET64(2, (s32)rd32(c, (RW(2) + 1144)));
SET64(16, (s32)rd32(c, (RW(2) + 8)));
SET64(21, rd16(c, (RW(16) + 4)));
{ int t = RD(21) == RD(0); SET64(19, RD(0) + RD(0)); if (t) { MOD_F_002FC148(c); return; } }
SET64(17, RD(0) + RD(0));
L_002FC028:;
SET64(2, (s32)rd32(c, (RW(16) + 24)));
SET32(18, RW(2) + RW(17));
SET64(2, rd16(c, (RW(18) + 0)));
SET32(2, RW(2) + -35);
SET64(1, RD(2) < (u64)(s64)6);
{ int t = RD(1) == RD(0);  if (t) { MOD_F_002FC068(c); return; } }
SET64(3, (s64)(s32)0x4b0000);
SET32(2, RW(2) << 2);
SET32(3, RW(3) + 28176);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
{ u32 t = RW(2);  switch (t) { case 0x2fbf50: goto L_002FBF50; default: rt_jump(c, t); return; } }
}
void MOD_F_002FBF50(Ctx *c) { MOD_B_002FBF50(c, 0x2fbf50); }
void MOD_F_002FC028(Ctx *c) { MOD_B_002FBF50(c, 0x2fc028); }

static void MOD_B_002FC060(Ctx *c, u32 entry) { /* func_002FC060 */
ENTER(entry);
switch (entry) { case 0x2fc068: goto L_002FC068; case 0x2fc148: goto L_002FC148; case 0x2fc14c: goto L_002FC14C; }
SET64(2, RD(0) + (s64)1); goto L_002FC070;
L_002FC068:;
SET64(2, RD(0) + RD(0));
L_002FC070:;
SET64(2, RD(2) & 0xff);
if (RD(2) != RD(0)) { SET32(19, RW(19) + 1); goto L_002FC13C; }
SET64(25, (s32)rd32(c, (RW(20) + 8)));
SET64(4, RD(20) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 148)));
{ u32 t = RW(25); SET64(31, 0x2fc090); SET64(5, RD(18) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FC138; }
SET64(2, (s32)rd32(c, (RW(20) + 0)));
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2fc0a8); SET32(4, RW(2) + RW(1)); MOD_F_0031D510(c);
SET64(3, RD(2) & 0xffff);
SET64(2, rd16(c, (RW(18) + 6)));
SET32(2, RW(2) + -1);
SET64(2, RSD(3) < RSD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_002FC138; }
SET64(31, 0x2fc0c8); SET64(4, rd16(c, (RW(18) + 0))); MOD_F_0023BFE0(c);
SET64(16, RD(2) & 0xffff);
SET64(2, (s32)rd32(c, (RW(28) + -30004)));
SET64(2, rd8(c, (RW(2) + 730)));
if (RD(2) == RD(0)) { SET64(2, rd16(c, (RW(18) + 4))); goto L_002FC0FC; }
SET64(3, RD(16) & 0xffff);
SET32(2, RW(0) + 3);
{ int t = RD(3) == RD(2);  if (t) goto L_002FC148; }
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_002FC148; }
SET64(2, rd16(c, (RW(18) + 4)));
L_002FC0FC:;
if (RD(2) == RD(0)) { SET64(5, rd16(c, (RW(18) + 2))); goto L_002FC118; }
SET64(4, (s32)rd32(c, (RW(20) + 0)));
SET64(31, 0x2fc110); SET64(5, rd16(c, (RW(18) + 2))); MOD_F_002E94B0(c);
SET64(4, (s32)rd32(c, (RW(20) + 0))); goto L_002FC124;
L_002FC118:;
SET64(31, 0x2fc120); SET64(4, (s32)rd32(c, (RW(20) + 0))); MOD_F_002E9470(c);
SET64(4, (s32)rd32(c, (RW(20) + 0)));
L_002FC124:;
SET64(3, (s64)(s32)0x10000);
SET32(2, RW(0) + 1);
SET32(3, RW(4) + RW(3));
wr16(c, (RW(3) + -30556), (u16)RW(16)); goto L_002FC14C;
L_002FC138:;
SET32(19, RW(19) + 1);
L_002FC13C:;
SET64(2, RD(19) < RD(21));
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 8); if (t) { MOD_F_002FC028(c); return; } }
L_002FC148:;
SET64(2, RD(0) + RD(0));
L_002FC14C:;
SET64(31, rd64(c, (RW(29) + 96)));
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
}
void MOD_F_002FC060(Ctx *c) { MOD_B_002FC060(c, 0x2fc060); }
void MOD_F_002FC068(Ctx *c) { MOD_B_002FC060(c, 0x2fc068); }
void MOD_F_002FC148(Ctx *c) { MOD_B_002FC060(c, 0x2fc148); }
void MOD_F_002FC14C(Ctx *c) { MOD_B_002FC060(c, 0x2fc14c); }

void MOD_F_002FC170(Ctx *c) { /* func_002FC170 */
ENTER(0x2fc170);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, rd8(c, (RW(4) + 12)));
{ int t = RD(2) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_002FC194; }
SET64(2, RD(0) + (s64)1); goto L_002FC200;
L_002FC194:;
c->f[0].u = rd32(c, (RW(16) + 16));
c->f[2].u = RW(0);
c->fcc = F(0) <= F(2);
if (c->fcc) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FC1B4; }
SET64(2, RD(0) + (s64)1); goto L_002FC200;
L_002FC1B4:;
SET64(2, (s64)(s32)0x3a830000);
SET64(2, RD(2) | 0x126f);
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(4) + 24));
c->fcc = F(1) <= F(0);
if (!c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002FC1D8; }
SET64(2, RD(0) + (s64)1); goto L_002FC200;
L_002FC1D8:;
SET32(2, RW(4) + RW(2));
c->f[0].u = rd32(c, (RW(2) + -30800));
c->fcc = F(0) <= F(2);
{ int t = !c->fcc; SET32(3, RW(0) + 1); if (t) goto L_002FC1F0; }
SET64(3, RD(0) + RD(0));
L_002FC1F0:;
SET64(2, RD(3) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FC200; }
SET64(2, RD(0) + (s64)1);
L_002FC200:;
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(16) + 13))); goto L_002FC210; }
SET64(2, RD(0) + RD(0)); goto L_002FC2EC;
L_002FC210:;
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(16) + 0))); goto L_002FC220; }
SET64(2, RD(0) + RD(0)); goto L_002FC2EC;
L_002FC220:;
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2fc22c); SET32(4, RW(2) + RW(1)); MOD_F_0031D510(c);
SET64(2, RD(2) & 0xffff);
SET64(2, RSD(2) < (s64)2);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FC2EC; }
SET64(31, 0x2fc244); SET64(4, (s32)rd32(c, (RW(16) + 0))); MOD_F_002E94F0(c);
SET32(3, RW(0) + 25);
{ int t = RD(2) == RD(3);  if (t) goto L_002FC2E8; }
SET64(31, 0x2fc258); SET64(4, (s32)rd32(c, (RW(16) + 0))); MOD_F_002E94F0(c);
SET32(3, RW(0) + 26);
{ int t = RD(2) == RD(3);  if (t) goto L_002FC2E8; }
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 124)));
{ u32 t = RW(25); SET64(31, 0x2fc274); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FC2E8; }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x2fc288); SET32(5, RW(0) + 25); MOD_F_002E94B0(c);
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2fc298); SET32(4, RW(2) + RW(1)); MOD_F_0031D710(c);
SET64(2, RD(2) & 0xff);
if (RD(2) != RD(0)) { SET32(2, RW(0) + 1); goto L_002FC2EC; }
SET64(31, 0x2fc2ac); SET64(4, (s32)rd32(c, (RW(16) + 0))); MOD_F_002EBFB0(c);
SET64(4, (s32)rd32(c, (RW(28) + -30004)));
SET64(31, 0x2fc2b8); SET64(17, RD(2) + RD(0)); MOD_F_002F8510(c);
SET64(5, rd16(c, (RW(17) + 44)));
SET64(31, 0x2fc2c4); SET64(4, RD(2) + RD(0)); MOD_F_00319EE0(c);
SET64(3, (s32)rd32(c, (RW(16) + 0)));
SET64(2, (s64)(s32)0x41000000);
SET64(1, RD(0) | 0x87b0);
c->f[12].u = RW(2);
SET64(31, 0x2fc2dc); SET32(4, RW(3) + RW(1)); MOD_F_0031D6E0(c);
SET32(2, RW(0) + 1);
 goto L_002FC2EC;
L_002FC2E8:;
SET64(2, RD(0) + RD(0));
L_002FC2EC:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002FC300(Ctx *c) { /* func_002FC300 */
ENTER(0x2fc300);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(5, rd8(c, (RW(4) + 12)));
{ int t = RD(5) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_002FC320; }
SET64(2, RD(0) + (s64)1); goto L_002FC38C;
L_002FC320:;
c->f[0].u = rd32(c, (RW(16) + 16));
c->f[2].u = RW(0);
c->fcc = F(0) <= F(2);
if (c->fcc) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FC340; }
SET64(2, RD(0) + (s64)1); goto L_002FC38C;
L_002FC340:;
SET64(2, (s64)(s32)0x3a830000);
SET64(2, RD(2) | 0x126f);
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(4) + 24));
c->fcc = F(1) <= F(0);
if (!c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002FC364; }
SET64(2, RD(0) + (s64)1); goto L_002FC38C;
L_002FC364:;
SET32(2, RW(4) + RW(2));
c->f[0].u = rd32(c, (RW(2) + -30800));
c->fcc = F(0) <= F(2);
{ int t = !c->fcc; SET32(3, RW(0) + 1); if (t) goto L_002FC37C; }
SET64(3, RD(0) + RD(0));
L_002FC37C:;
SET64(2, RD(3) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FC38C; }
SET64(2, RD(0) + (s64)1);
L_002FC38C:;
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(16) + 13))); goto L_002FC39C; }
SET64(2, RD(0) + RD(0)); goto L_002FC8DC;
L_002FC39C:;
{ int t = RD(2) == RD(0);  if (t) goto L_002FC3AC; }
SET64(2, RD(0) + RD(0)); goto L_002FC8DC;
L_002FC3AC:;
if (RD(5) == RD(0)) { c->f[0].u = rd32(c, (RW(16) + 16)); goto L_002FC3BC; }
SET64(2, RD(0) + (s64)1); goto L_002FC424;
L_002FC3BC:;
c->f[2].u = RW(0);
c->fcc = F(0) <= F(2);
if (c->fcc) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FC3D8; }
SET64(2, RD(0) + (s64)1); goto L_002FC424;
L_002FC3D8:;
SET64(2, (s64)(s32)0x3a830000);
SET64(2, RD(2) | 0x126f);
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(4) + 24));
c->fcc = F(1) <= F(0);
if (!c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002FC3FC; }
SET64(2, RD(0) + (s64)1); goto L_002FC424;
L_002FC3FC:;
SET32(2, RW(4) + RW(2));
c->f[0].u = rd32(c, (RW(2) + -30800));
c->fcc = F(0) <= F(2);
{ int t = !c->fcc; SET32(3, RW(0) + 1); if (t) goto L_002FC414; }
SET64(3, RD(0) + RD(0));
L_002FC414:;
SET64(2, RD(3) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FC424; }
SET64(2, RD(0) + (s64)1);
L_002FC424:;
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FC434; }
SET64(2, RD(0) + RD(0)); goto L_002FC4EC;
L_002FC434:;
SET64(31, 0x2fc43c);  MOD_F_002E94F0(c);
SET32(3, RW(0) + 8);
if (RD(2) == RD(3)) { SET64(2, RD(0) + RD(0)); goto L_002FC4EC; }
SET64(31, 0x2fc450); SET64(4, (s32)rd32(c, (RW(16) + 0))); MOD_F_002E94F0(c);
SET32(3, RW(0) + 9);
{ int t = RD(2) == RD(3);  if (t) goto L_002FC4E8; }
SET64(31, 0x2fc464); SET64(4, (s32)rd32(c, (RW(16) + 0))); MOD_F_002E94F0(c);
SET32(3, RW(0) + 10);
{ int t = RD(2) == RD(3);  if (t) goto L_002FC4E8; }
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x2fc480); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FC4E8; }
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET64(1, RD(0) | 0x8790);
SET64(31, 0x2fc498); SET32(4, RW(2) + RW(1)); MOD_F_002EB0F0(c);
if (RD(2) == RD(0)) { SET32(5, RW(0) + 8); goto L_002FC4A4; }
SET32(5, RW(0) + 9);
L_002FC4A4:;
SET64(31, 0x2fc4ac); SET64(4, (s32)rd32(c, (RW(16) + 0))); MOD_F_002E94B0(c);
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET64(1, RD(0) | 0x8790);
SET64(31, 0x2fc4bc); SET32(4, RW(2) + RW(1)); MOD_F_002EB0F0(c);
SET64(2, RD(2) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + (s64)1); goto L_002FC4EC; }
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET64(1, RD(0) | 0x89d0);
SET64(5, RD(0) + RD(0));
SET64(31, 0x2fc4dc); SET32(4, RW(2) + RW(1)); MOD_F_0035C280(c);
SET64(2, RD(0) + (s64)1);
 goto L_002FC4EC;
L_002FC4E8:;
SET64(2, RD(0) + RD(0));
L_002FC4EC:;
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(16) + 12))); goto L_002FC4FC; }
SET32(2, RW(0) + 1); goto L_002FC8DC;
L_002FC4FC:;
if (RD(2) == RD(0)) { c->f[0].u = rd32(c, (RW(16) + 16)); goto L_002FC50C; }
SET64(2, RD(0) + (s64)1); goto L_002FC574;
L_002FC50C:;
c->f[2].u = RW(0);
c->fcc = F(0) <= F(2);
if (c->fcc) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FC528; }
SET64(2, RD(0) + (s64)1); goto L_002FC574;
L_002FC528:;
SET64(2, (s64)(s32)0x3a830000);
SET64(2, RD(2) | 0x126f);
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(4) + 24));
c->fcc = F(1) <= F(0);
if (!c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002FC54C; }
SET64(2, RD(0) + (s64)1); goto L_002FC574;
L_002FC54C:;
SET32(2, RW(4) + RW(2));
c->f[0].u = rd32(c, (RW(2) + -30800));
c->fcc = F(0) <= F(2);
{ int t = !c->fcc; SET32(3, RW(0) + 1); if (t) goto L_002FC564; }
SET64(3, RD(0) + RD(0));
L_002FC564:;
SET64(2, RD(3) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FC574; }
SET64(2, RD(0) + (s64)1);
L_002FC574:;
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FC584; }
SET64(2, RD(0) + RD(0)); goto L_002FC63C;
L_002FC584:;
SET64(31, 0x2fc58c);  MOD_F_002E94F0(c);
SET32(3, RW(0) + 11);
if (RD(2) == RD(3)) { SET64(2, RD(0) + RD(0)); goto L_002FC63C; }
SET64(31, 0x2fc5a0); SET64(4, (s32)rd32(c, (RW(16) + 0))); MOD_F_002E94F0(c);
SET32(3, RW(0) + 12);
{ int t = RD(2) == RD(3);  if (t) goto L_002FC638; }
SET64(31, 0x2fc5b4); SET64(4, (s32)rd32(c, (RW(16) + 0))); MOD_F_002E94F0(c);
SET32(3, RW(0) + 13);
{ int t = RD(2) == RD(3);  if (t) goto L_002FC638; }
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 88)));
{ u32 t = RW(25); SET64(31, 0x2fc5d0); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FC638; }
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET64(1, RD(0) | 0x8790);
SET64(31, 0x2fc5e8); SET32(4, RW(2) + RW(1)); MOD_F_002EB0F0(c);
if (RD(2) == RD(0)) { SET32(5, RW(0) + 11); goto L_002FC5F4; }
SET32(5, RW(0) + 12);
L_002FC5F4:;
SET64(31, 0x2fc5fc); SET64(4, (s32)rd32(c, (RW(16) + 0))); MOD_F_002E94B0(c);
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET64(1, RD(0) | 0x8790);
SET64(31, 0x2fc60c); SET32(4, RW(2) + RW(1)); MOD_F_002EB0F0(c);
SET64(2, RD(2) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + (s64)1); goto L_002FC63C; }
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET64(1, RD(0) | 0x89d0);
SET32(5, RW(0) + 1);
SET64(31, 0x2fc62c); SET32(4, RW(2) + RW(1)); MOD_F_0035C280(c);
SET64(2, RD(0) + (s64)1);
 goto L_002FC63C;
L_002FC638:;
SET64(2, RD(0) + RD(0));
L_002FC63C:;
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(16) + 12))); goto L_002FC64C; }
SET32(2, RW(0) + 1); goto L_002FC8DC;
L_002FC64C:;
if (RD(2) == RD(0)) { c->f[0].u = rd32(c, (RW(16) + 16)); goto L_002FC65C; }
SET64(2, RD(0) + (s64)1); goto L_002FC6C4;
L_002FC65C:;
c->f[2].u = RW(0);
c->fcc = F(0) <= F(2);
if (c->fcc) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FC678; }
SET64(2, RD(0) + (s64)1); goto L_002FC6C4;
L_002FC678:;
SET64(2, (s64)(s32)0x3a830000);
SET64(2, RD(2) | 0x126f);
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(4) + 24));
c->fcc = F(1) <= F(0);
if (!c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002FC69C; }
SET64(2, RD(0) + (s64)1); goto L_002FC6C4;
L_002FC69C:;
SET32(2, RW(4) + RW(2));
c->f[0].u = rd32(c, (RW(2) + -30800));
c->fcc = F(0) <= F(2);
{ int t = !c->fcc; SET32(3, RW(0) + 1); if (t) goto L_002FC6B4; }
SET64(3, RD(0) + RD(0));
L_002FC6B4:;
SET64(2, RD(3) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FC6C4; }
SET64(2, RD(0) + (s64)1);
L_002FC6C4:;
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FC6D4; }
SET64(2, RD(0) + RD(0)); goto L_002FC78C;
L_002FC6D4:;
SET64(31, 0x2fc6dc);  MOD_F_002E94F0(c);
SET32(3, RW(0) + 14);
if (RD(2) == RD(3)) { SET64(2, RD(0) + RD(0)); goto L_002FC78C; }
SET64(31, 0x2fc6f0); SET64(4, (s32)rd32(c, (RW(16) + 0))); MOD_F_002E94F0(c);
SET32(3, RW(0) + 15);
{ int t = RD(2) == RD(3);  if (t) goto L_002FC788; }
SET64(31, 0x2fc704); SET64(4, (s32)rd32(c, (RW(16) + 0))); MOD_F_002E94F0(c);
SET32(3, RW(0) + 16);
{ int t = RD(2) == RD(3);  if (t) goto L_002FC788; }
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 92)));
{ u32 t = RW(25); SET64(31, 0x2fc720); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FC788; }
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET64(1, RD(0) | 0x8790);
SET64(31, 0x2fc738); SET32(4, RW(2) + RW(1)); MOD_F_002EB0F0(c);
if (RD(2) == RD(0)) { SET32(5, RW(0) + 14); goto L_002FC744; }
SET32(5, RW(0) + 15);
L_002FC744:;
SET64(31, 0x2fc74c); SET64(4, (s32)rd32(c, (RW(16) + 0))); MOD_F_002E94B0(c);
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET64(1, RD(0) | 0x8790);
SET64(31, 0x2fc75c); SET32(4, RW(2) + RW(1)); MOD_F_002EB0F0(c);
SET64(2, RD(2) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + (s64)1); goto L_002FC78C; }
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET64(1, RD(0) | 0x89d0);
SET64(5, RD(0) + RD(0));
SET64(31, 0x2fc77c); SET32(4, RW(2) + RW(1)); MOD_F_0035C280(c);
SET64(2, RD(0) + (s64)1);
 goto L_002FC78C;
L_002FC788:;
SET64(2, RD(0) + RD(0));
L_002FC78C:;
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(16) + 12))); goto L_002FC79C; }
SET32(2, RW(0) + 1); goto L_002FC8DC;
L_002FC79C:;
if (RD(2) == RD(0)) { c->f[0].u = rd32(c, (RW(16) + 16)); goto L_002FC7AC; }
SET64(2, RD(0) + (s64)1); goto L_002FC814;
L_002FC7AC:;
c->f[2].u = RW(0);
c->fcc = F(0) <= F(2);
if (c->fcc) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FC7C8; }
SET64(2, RD(0) + (s64)1); goto L_002FC814;
L_002FC7C8:;
SET64(2, (s64)(s32)0x3a830000);
SET64(2, RD(2) | 0x126f);
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(4) + 24));
c->fcc = F(1) <= F(0);
if (!c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002FC7EC; }
SET64(2, RD(0) + (s64)1); goto L_002FC814;
L_002FC7EC:;
SET32(2, RW(4) + RW(2));
c->f[0].u = rd32(c, (RW(2) + -30800));
c->fcc = F(0) <= F(2);
{ int t = !c->fcc; SET32(3, RW(0) + 1); if (t) goto L_002FC804; }
SET64(3, RD(0) + RD(0));
L_002FC804:;
SET64(2, RD(3) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FC814; }
SET64(2, RD(0) + (s64)1);
L_002FC814:;
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FC824; }
SET64(2, RD(0) + RD(0)); goto L_002FC8DC;
L_002FC824:;
SET64(31, 0x2fc82c);  MOD_F_002E94F0(c);
SET32(3, RW(0) + 17);
if (RD(2) == RD(3)) { SET64(2, RD(0) + RD(0)); goto L_002FC8DC; }
SET64(31, 0x2fc840); SET64(4, (s32)rd32(c, (RW(16) + 0))); MOD_F_002E94F0(c);
SET32(3, RW(0) + 18);
{ int t = RD(2) == RD(3);  if (t) goto L_002FC8D8; }
SET64(31, 0x2fc854); SET64(4, (s32)rd32(c, (RW(16) + 0))); MOD_F_002E94F0(c);
SET32(3, RW(0) + 19);
{ int t = RD(2) == RD(3);  if (t) goto L_002FC8D8; }
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 96)));
{ u32 t = RW(25); SET64(31, 0x2fc870); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FC8D8; }
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET64(1, RD(0) | 0x8790);
SET64(31, 0x2fc888); SET32(4, RW(2) + RW(1)); MOD_F_002EB0F0(c);
if (RD(2) == RD(0)) { SET32(5, RW(0) + 17); goto L_002FC894; }
SET32(5, RW(0) + 18);
L_002FC894:;
SET64(31, 0x2fc89c); SET64(4, (s32)rd32(c, (RW(16) + 0))); MOD_F_002E94B0(c);
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET64(1, RD(0) | 0x8790);
SET64(31, 0x2fc8ac); SET32(4, RW(2) + RW(1)); MOD_F_002EB0F0(c);
SET64(2, RD(2) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + (s64)1); goto L_002FC8DC; }
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET64(1, RD(0) | 0x89d0);
SET64(5, RD(0) + RD(0));
SET64(31, 0x2fc8cc); SET32(4, RW(2) + RW(1)); MOD_F_0035C280(c);
SET64(2, RD(0) + (s64)1);
 goto L_002FC8DC;
L_002FC8D8:;
SET64(2, RD(0) + RD(0));
L_002FC8DC:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002FC8F0(c); return;
}

void MOD_F_002FC8F0(Ctx *c) { /* func_002FC8F0 */
ENTER(0x2fc8f0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(5, rd8(c, (RW(4) + 12)));
{ int t = RD(5) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_002FC910; }
SET64(2, RD(0) + (s64)1); goto L_002FC97C;
L_002FC910:;
c->f[0].u = rd32(c, (RW(16) + 16));
c->f[2].u = RW(0);
c->fcc = F(0) <= F(2);
if (c->fcc) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FC930; }
SET64(2, RD(0) + (s64)1); goto L_002FC97C;
L_002FC930:;
SET64(2, (s64)(s32)0x3a830000);
SET64(2, RD(2) | 0x126f);
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(4) + 24));
c->fcc = F(1) <= F(0);
if (!c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002FC954; }
SET64(2, RD(0) + (s64)1); goto L_002FC97C;
L_002FC954:;
SET32(2, RW(4) + RW(2));
c->f[0].u = rd32(c, (RW(2) + -30800));
c->fcc = F(0) <= F(2);
{ int t = !c->fcc; SET32(3, RW(0) + 1); if (t) goto L_002FC96C; }
SET64(3, RD(0) + RD(0));
L_002FC96C:;
SET64(2, RD(3) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FC97C; }
SET64(2, RD(0) + (s64)1);
L_002FC97C:;
{ int t = RD(2) == RD(0);  if (t) goto L_002FC98C; }
SET64(2, RD(0) + RD(0)); goto L_002FCD6C;
L_002FC98C:;
if (RD(5) == RD(0)) { c->f[0].u = rd32(c, (RW(16) + 16)); goto L_002FC99C; }
SET64(2, RD(0) + (s64)1); goto L_002FCA04;
L_002FC99C:;
c->f[2].u = RW(0);
c->fcc = F(0) <= F(2);
if (c->fcc) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FC9B8; }
SET64(2, RD(0) + (s64)1); goto L_002FCA04;
L_002FC9B8:;
SET64(2, (s64)(s32)0x3a830000);
SET64(2, RD(2) | 0x126f);
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(4) + 24));
c->fcc = F(1) <= F(0);
if (!c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002FC9DC; }
SET64(2, RD(0) + (s64)1); goto L_002FCA04;
L_002FC9DC:;
SET32(2, RW(4) + RW(2));
c->f[0].u = rd32(c, (RW(2) + -30800));
c->fcc = F(0) <= F(2);
{ int t = !c->fcc; SET32(3, RW(0) + 1); if (t) goto L_002FC9F4; }
SET64(3, RD(0) + RD(0));
L_002FC9F4:;
SET64(2, RD(3) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FCA04; }
SET64(2, RD(0) + (s64)1);
L_002FCA04:;
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FCA14; }
SET64(2, RD(0) + RD(0)); goto L_002FCA78;
L_002FCA14:;
SET64(31, 0x2fca1c);  MOD_F_002E94F0(c);
SET32(3, RW(0) + 4);
if (RD(2) == RD(3)) { SET64(2, RD(0) + RD(0)); goto L_002FCA78; }
SET64(3, (s32)rd32(c, (RW(16) + 0)));
SET64(2, (s64)(s32)0x10000);
SET64(1, RD(0) | 0x89d0);
SET64(5, RD(0) + RD(0));
SET32(2, RW(3) + RW(2));
c->f[12].u = rd32(c, (RW(2) + -30264));
SET64(31, 0x2fca48); SET32(4, RW(3) + RW(1)); MOD_F_0035C240(c);
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 68)));
{ u32 t = RW(25); SET64(31, 0x2fca58); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FCA74; }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x2fca6c); SET32(5, RW(0) + 4); MOD_F_002E94B0(c);
SET64(2, RD(0) + (s64)1); goto L_002FCA78;
L_002FCA74:;
SET64(2, RD(0) + RD(0));
L_002FCA78:;
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(16) + 12))); goto L_002FCA88; }
SET32(2, RW(0) + 1); goto L_002FCD6C;
L_002FCA88:;
if (RD(2) == RD(0)) { c->f[0].u = rd32(c, (RW(16) + 16)); goto L_002FCA98; }
SET64(2, RD(0) + (s64)1); goto L_002FCB00;
L_002FCA98:;
c->f[2].u = RW(0);
c->fcc = F(0) <= F(2);
if (c->fcc) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FCAB4; }
SET64(2, RD(0) + (s64)1); goto L_002FCB00;
L_002FCAB4:;
SET64(2, (s64)(s32)0x3a830000);
SET64(2, RD(2) | 0x126f);
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(4) + 24));
c->fcc = F(1) <= F(0);
if (!c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002FCAD8; }
SET64(2, RD(0) + (s64)1); goto L_002FCB00;
L_002FCAD8:;
SET32(2, RW(4) + RW(2));
c->f[0].u = rd32(c, (RW(2) + -30800));
c->fcc = F(0) <= F(2);
{ int t = !c->fcc; SET32(3, RW(0) + 1); if (t) goto L_002FCAF0; }
SET64(3, RD(0) + RD(0));
L_002FCAF0:;
SET64(2, RD(3) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FCB00; }
SET64(2, RD(0) + (s64)1);
L_002FCB00:;
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FCB10; }
SET64(2, RD(0) + RD(0)); goto L_002FCB74;
L_002FCB10:;
SET64(31, 0x2fcb18);  MOD_F_002E94F0(c);
SET32(3, RW(0) + 5);
if (RD(2) == RD(3)) { SET64(2, RD(0) + RD(0)); goto L_002FCB74; }
SET64(3, (s32)rd32(c, (RW(16) + 0)));
SET64(2, (s64)(s32)0x10000);
SET64(1, RD(0) | 0x89d0);
SET64(5, RD(0) + RD(0));
SET32(2, RW(3) + RW(2));
c->f[12].u = rd32(c, (RW(2) + -30264));
SET64(31, 0x2fcb44); SET32(4, RW(3) + RW(1)); MOD_F_0035C240(c);
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 72)));
{ u32 t = RW(25); SET64(31, 0x2fcb54); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FCB70; }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x2fcb68); SET32(5, RW(0) + 5); MOD_F_002E94B0(c);
SET64(2, RD(0) + (s64)1); goto L_002FCB74;
L_002FCB70:;
SET64(2, RD(0) + RD(0));
L_002FCB74:;
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(16) + 12))); goto L_002FCB84; }
SET32(2, RW(0) + 1); goto L_002FCD6C;
L_002FCB84:;
if (RD(2) == RD(0)) { c->f[0].u = rd32(c, (RW(16) + 16)); goto L_002FCB94; }
SET64(2, RD(0) + (s64)1); goto L_002FCBFC;
L_002FCB94:;
c->f[2].u = RW(0);
c->fcc = F(0) <= F(2);
if (c->fcc) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FCBB0; }
SET64(2, RD(0) + (s64)1); goto L_002FCBFC;
L_002FCBB0:;
SET64(2, (s64)(s32)0x3a830000);
SET64(2, RD(2) | 0x126f);
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(4) + 24));
c->fcc = F(1) <= F(0);
if (!c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002FCBD4; }
SET64(2, RD(0) + (s64)1); goto L_002FCBFC;
L_002FCBD4:;
SET32(2, RW(4) + RW(2));
c->f[0].u = rd32(c, (RW(2) + -30800));
c->fcc = F(0) <= F(2);
{ int t = !c->fcc; SET32(3, RW(0) + 1); if (t) goto L_002FCBEC; }
SET64(3, RD(0) + RD(0));
L_002FCBEC:;
SET64(2, RD(3) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FCBFC; }
SET64(2, RD(0) + (s64)1);
L_002FCBFC:;
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FCC0C; }
SET64(2, RD(0) + RD(0)); goto L_002FCC70;
L_002FCC0C:;
SET64(31, 0x2fcc14);  MOD_F_002E94F0(c);
SET32(3, RW(0) + 6);
if (RD(2) == RD(3)) { SET64(2, RD(0) + RD(0)); goto L_002FCC70; }
SET64(3, (s32)rd32(c, (RW(16) + 0)));
SET64(2, (s64)(s32)0x10000);
SET64(1, RD(0) | 0x89d0);
SET64(5, RD(0) + RD(0));
SET32(2, RW(3) + RW(2));
c->f[12].u = rd32(c, (RW(2) + -30264));
SET64(31, 0x2fcc40); SET32(4, RW(3) + RW(1)); MOD_F_0035C240(c);
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x2fcc50); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FCC6C; }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x2fcc64); SET32(5, RW(0) + 6); MOD_F_002E94B0(c);
SET64(2, RD(0) + (s64)1); goto L_002FCC70;
L_002FCC6C:;
SET64(2, RD(0) + RD(0));
L_002FCC70:;
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(16) + 12))); goto L_002FCC80; }
SET32(2, RW(0) + 1); goto L_002FCD6C;
L_002FCC80:;
if (RD(2) == RD(0)) { c->f[0].u = rd32(c, (RW(16) + 16)); goto L_002FCC90; }
SET64(2, RD(0) + (s64)1); goto L_002FCCF8;
L_002FCC90:;
c->f[2].u = RW(0);
c->fcc = F(0) <= F(2);
if (c->fcc) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FCCAC; }
SET64(2, RD(0) + (s64)1); goto L_002FCCF8;
L_002FCCAC:;
SET64(2, (s64)(s32)0x3a830000);
SET64(2, RD(2) | 0x126f);
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(4) + 24));
c->fcc = F(1) <= F(0);
if (!c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002FCCD0; }
SET64(2, RD(0) + (s64)1); goto L_002FCCF8;
L_002FCCD0:;
SET32(2, RW(4) + RW(2));
c->f[0].u = rd32(c, (RW(2) + -30800));
c->fcc = F(0) <= F(2);
{ int t = !c->fcc; SET32(3, RW(0) + 1); if (t) goto L_002FCCE8; }
SET64(3, RD(0) + RD(0));
L_002FCCE8:;
SET64(2, RD(3) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FCCF8; }
SET64(2, RD(0) + (s64)1);
L_002FCCF8:;
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FCD08; }
SET64(2, RD(0) + RD(0)); goto L_002FCD6C;
L_002FCD08:;
SET64(31, 0x2fcd10);  MOD_F_002E94F0(c);
SET32(3, RW(0) + 7);
if (RD(2) == RD(3)) { SET64(2, RD(0) + RD(0)); goto L_002FCD6C; }
SET64(3, (s32)rd32(c, (RW(16) + 0)));
SET64(2, (s64)(s32)0x10000);
SET64(1, RD(0) | 0x89d0);
SET64(5, RD(0) + RD(0));
SET32(2, RW(3) + RW(2));
c->f[12].u = rd32(c, (RW(2) + -30264));
SET64(31, 0x2fcd3c); SET32(4, RW(3) + RW(1)); MOD_F_0035C240(c);
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x2fcd4c); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FCD68; }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x2fcd60); SET32(5, RW(0) + 7); MOD_F_002E94B0(c);
SET64(2, RD(0) + (s64)1); goto L_002FCD6C;
L_002FCD68:;
SET64(2, RD(0) + RD(0));
L_002FCD6C:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002FCD80(c); return;
}

void MOD_F_002FCD80(Ctx *c) { /* func_002FCD80 */
ENTER(0x2fcd80);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x2fcd90); SET64(4, (s32)rd32(c, (RW(4) + 0))); MOD_F_002E7020(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002FCDA0(c); return;
}

void MOD_F_002FCDA0(Ctx *c) { /* func_002FCDA0 */
ENTER(0x2fcda0);
SET32(29, RW(29) + -16);
SET64(2, (s64)(s32)0x10000);
wr64(c, (RW(29) + 0), RD(31));
c->f[0].u = RW(0);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET32(2, RW(3) + RW(2));
c->f[1].u = rd32(c, (RW(2) + -30732));
c->fcc = F(0) == F(1);
if (!c->fcc) { SET64(2, RD(0) + RD(0)); goto L_002FCDEC; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2fcdd8);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FCDE8; }
SET32(2, RW(0) + 1); goto L_002FCDEC;
L_002FCDE8:;
SET64(2, RD(0) + RD(0));
L_002FCDEC:;
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002FCE00(c); return;
}

void MOD_F_002FCE00(Ctx *c) { /* func_002FCE00 */
ENTER(0x2fce00);
SET32(29, RW(29) + -64);
SET64(1, RD(0) | 0x87b0);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(4) + RD(0));
SET64(2, (s32)rd32(c, (RW(4) + 0)));
SET64(31, 0x2fce28); SET32(4, RW(2) + RW(1)); MOD_F_0031D8A0(c);
SET64(2, (s64)(s32)0x520000);
SET64(1, RD(0) | 0x87b0);
c->f[1].u = rd32(c, (RW(2) + 12688));
c->f[20].u = c->f[0].u;
SET64(2, (s64)(s32)0x4b0000);
c->f[0].u = rd32(c, (RW(2) + 28920));
c->f[12].f = fpu(F(0) * F(1));
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x2fce50); SET32(4, RW(2) + RW(1)); MOD_F_0031D760(c);
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET64(1, RD(0) | 0x89d0);
SET32(17, RW(2) + RW(1));
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2fce68); SET32(4, RW(2) + RW(1)); MOD_F_0031D8A0(c);
c->f[1].f = fpu(F(0) - F(20));
c->f[0].u = rd32(c, (RW(28) + -31024));
c->fcc = F(1) < F(0);
{ int t = !c->fcc; c->f[12].u = rd32(c, (RW(28) + -31024)); if (t) goto L_002FCE84; }
SET64(4, RD(17) + RD(0)); goto L_002FCE8C;
L_002FCE84:;
c->f[12].u = c->f[1].u;
SET64(4, RD(17) + RD(0));
L_002FCE8C:;
SET64(31, 0x2fce94);  MOD_F_0035C320(c);
SET64(31, 0x2fce9c); SET64(4, (s32)rd32(c, (RW(16) + 0))); MOD_F_002E94F0(c);
SET32(3, RW(0) + 24);
if (RD(2) != RD(3)) { SET64(2, RD(0) + RD(0)); goto L_002FCF68; }
SET64(2, rd8(c, (RW(16) + 12)));
if (RD(2) == RD(0)) { c->f[0].u = rd32(c, (RW(16) + 16)); goto L_002FCEBC; }
SET64(2, RD(0) + (s64)1); goto L_002FCF24;
L_002FCEBC:;
c->f[2].u = RW(0);
c->fcc = F(0) <= F(2);
if (c->fcc) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FCED8; }
SET64(2, RD(0) + (s64)1); goto L_002FCF24;
L_002FCED8:;
SET64(2, (s64)(s32)0x3a830000);
SET64(2, RD(2) | 0x126f);
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(4) + 24));
c->fcc = F(1) <= F(0);
if (!c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002FCEFC; }
SET64(2, RD(0) + (s64)1); goto L_002FCF24;
L_002FCEFC:;
SET32(2, RW(4) + RW(2));
c->f[0].u = rd32(c, (RW(2) + -30800));
c->fcc = F(0) <= F(2);
{ int t = !c->fcc; SET32(3, RW(0) + 1); if (t) goto L_002FCF14; }
SET64(3, RD(0) + RD(0));
L_002FCF14:;
SET64(2, RD(3) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FCF24; }
SET64(2, RD(0) + (s64)1);
L_002FCF24:;
if (RD(2) != RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FCF54; }
SET64(2, rd8(c, (RW(16) + 13)));
{ int t = RD(2) != RD(0);  if (t) goto L_002FCF50; }
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 120)));
{ u32 t = RW(25); SET64(31, 0x2fcf48); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FCF64; }
L_002FCF50:;
SET64(4, (s32)rd32(c, (RW(16) + 0)));
L_002FCF54:;
SET64(31, 0x2fcf5c); SET64(5, RD(0) + RD(0)); MOD_F_002E94B0(c);
SET64(2, RD(0) + (s64)1); goto L_002FCF68;
L_002FCF64:;
SET64(2, RD(0) + RD(0));
L_002FCF68:;
if (RD(2) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_002FCF78; }
SET32(2, RW(0) + 1); goto L_002FD070;
L_002FCF78:;
SET64(31, 0x2fcf80);  MOD_F_002FC300(c);
if (RD(2) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_002FCF90; }
SET32(2, RW(0) + 1); goto L_002FD070;
L_002FCF90:;
SET64(31, 0x2fcf98);  MOD_F_002FBF50(c);
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(16) + 12))); goto L_002FCFA8; }
SET32(2, RW(0) + 1); goto L_002FD070;
L_002FCFA8:;
if (RD(2) == RD(0)) { c->f[0].u = rd32(c, (RW(16) + 16)); goto L_002FCFB8; }
SET64(2, RD(0) + (s64)1); goto L_002FD020;
L_002FCFB8:;
c->f[2].u = RW(0);
c->fcc = F(0) <= F(2);
if (c->fcc) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FCFD4; }
SET64(2, RD(0) + (s64)1); goto L_002FD020;
L_002FCFD4:;
SET64(2, (s64)(s32)0x3a830000);
SET64(2, RD(2) | 0x126f);
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(4) + 24));
c->fcc = F(1) <= F(0);
if (!c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002FCFF8; }
SET64(2, RD(0) + (s64)1); goto L_002FD020;
L_002FCFF8:;
SET32(2, RW(4) + RW(2));
c->f[0].u = rd32(c, (RW(2) + -30800));
c->fcc = F(0) <= F(2);
{ int t = !c->fcc; SET32(3, RW(0) + 1); if (t) goto L_002FD010; }
SET64(3, RD(0) + RD(0));
L_002FD010:;
SET64(2, RD(3) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FD020; }
SET64(2, RD(0) + (s64)1);
L_002FD020:;
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FD030; }
SET64(2, RD(0) + RD(0)); goto L_002FD070;
L_002FD030:;
SET64(31, 0x2fd038);  MOD_F_002E94F0(c);
if (RD(2) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FD070; }
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 64)));
{ u32 t = RW(25); SET64(31, 0x2fd050); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FD06C; }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x2fd064); SET64(5, RD(0) + RD(0)); MOD_F_002E94B0(c);
SET64(2, RD(0) + (s64)1); goto L_002FD070;
L_002FD06C:;
SET64(2, RD(0) + RD(0));
L_002FD070:;
SET64(31, rd64(c, (RW(29) + 48)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002FD090(c); return;
}

void MOD_F_002FD090(Ctx *c) { /* func_002FD090 */
ENTER(0x2fd090);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002FD0A0(c); return;
}

void MOD_F_002FD0A0(Ctx *c) { /* func_002FD0A0 */
ENTER(0x2fd0a0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 152)));
{ u32 t = RW(25); SET64(31, 0x2fd0bc); SET64(16, RD(4) + RD(0)); rt_call(c, t); }
SET64(3, RD(2) & 0xffff);
SET32(2, RW(0) + 1);
if (RD(3) != RD(2)) { SET64(2, rd8(c, (RW(16) + 12))); goto L_002FD0FC; }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(2, (s64)(s32)0x10000);
SET64(3, (s64)(s32)0x41000000);
c->f[0].u = RW(3);
SET32(2, RW(4) + RW(2));
c->f[1].u = rd32(c, (RW(2) + -30824));
c->fcc = F(1) < F(0);
{ int t = !c->fcc;  if (t) goto L_002FD0F8; }
SET64(2, RD(0) + RD(0)); goto L_002FD204;
L_002FD0F8:;
SET64(2, rd8(c, (RW(16) + 12)));
L_002FD0FC:;
if (RD(2) == RD(0)) { c->f[0].u = rd32(c, (RW(16) + 16)); goto L_002FD10C; }
SET64(2, RD(0) + (s64)1); goto L_002FD174;
L_002FD10C:;
c->f[2].u = RW(0);
c->fcc = F(0) <= F(2);
if (c->fcc) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FD128; }
SET64(2, RD(0) + (s64)1); goto L_002FD174;
L_002FD128:;
SET64(2, (s64)(s32)0x3a830000);
SET64(2, RD(2) | 0x126f);
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(4) + 24));
c->fcc = F(1) <= F(0);
if (!c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002FD14C; }
SET64(2, RD(0) + (s64)1); goto L_002FD174;
L_002FD14C:;
SET32(2, RW(4) + RW(2));
c->f[0].u = rd32(c, (RW(2) + -30800));
c->fcc = F(0) <= F(2);
{ int t = !c->fcc; SET32(3, RW(0) + 1); if (t) goto L_002FD164; }
SET64(3, RD(0) + RD(0));
L_002FD164:;
SET64(2, RD(3) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FD174; }
SET64(2, RD(0) + (s64)1);
L_002FD174:;
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(16) + 13))); goto L_002FD184; }
SET64(2, RD(0) + RD(0)); goto L_002FD1D8;
L_002FD184:;
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FD194; }
SET64(2, RD(0) + RD(0)); goto L_002FD1D8;
L_002FD194:;
SET64(31, 0x2fd19c);  MOD_F_002E94F0(c);
SET32(3, RW(0) + 24);
if (RD(2) == RD(3)) { SET64(2, RD(0) + RD(0)); goto L_002FD1D8; }
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 116)));
{ u32 t = RW(25); SET64(31, 0x2fd1b8); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FD1D4; }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x2fd1cc); SET32(5, RW(0) + 24); MOD_F_002E94B0(c);
SET64(2, RD(0) + (s64)1); goto L_002FD1D8;
L_002FD1D4:;
SET64(2, RD(0) + RD(0));
L_002FD1D8:;
if (RD(2) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_002FD1E8; }
SET32(2, RW(0) + 1); goto L_002FD204;
L_002FD1E8:;
SET64(31, 0x2fd1f0);  MOD_F_002FBF50(c);
if (RD(2) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FD204; }
SET64(31, 0x2fd200); SET64(4, (s32)rd32(c, (RW(16) + 0))); MOD_F_002E8CA0(c);
SET32(2, RW(0) + 1);
L_002FD204:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002FD220(c); return;
}

void MOD_F_002FD220(Ctx *c) { /* func_002FD220 */
ENTER(0x2fd220);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002FD230(c); return;
}

void MOD_F_002FD230(Ctx *c) { /* func_002FD230 */
ENTER(0x2fd230);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002FD240(c); return;
}

void MOD_F_002FD240(Ctx *c) { /* func_002FD240 */
ENTER(0x2fd240);
SET32(29, RW(29) + -32);
SET64(2, (s64)(s32)0x10000);
wr64(c, (RW(29) + 16), RD(31));
SET64(1, RD(0) | 0x89d0);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(5, RW(0) + 1);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET64(16, RD(4) + RD(0));
SET32(2, RW(3) + RW(2));
c->f[12].u = rd32(c, (RW(2) + -30264));
SET64(31, 0x2fd270); SET32(4, RW(3) + RW(1)); MOD_F_0035C2E0(c);
SET64(31, 0x2fd278); SET64(4, RD(16) + RD(0)); MOD_F_002FBF50(c);
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(16) + 12))); goto L_002FD288; }
SET32(2, RW(0) + 1); goto L_002FD3C4;
L_002FD288:;
if (RD(2) == RD(0)) { c->f[0].u = rd32(c, (RW(16) + 16)); goto L_002FD298; }
SET64(2, RD(0) + (s64)1); goto L_002FD300;
L_002FD298:;
c->f[2].u = RW(0);
c->fcc = F(0) <= F(2);
if (c->fcc) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FD2B4; }
SET64(2, RD(0) + (s64)1); goto L_002FD300;
L_002FD2B4:;
SET64(2, (s64)(s32)0x3a830000);
SET64(2, RD(2) | 0x126f);
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(4) + 24));
c->fcc = F(1) <= F(0);
if (!c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002FD2D8; }
SET64(2, RD(0) + (s64)1); goto L_002FD300;
L_002FD2D8:;
SET32(2, RW(4) + RW(2));
c->f[0].u = rd32(c, (RW(2) + -30800));
c->fcc = F(0) <= F(2);
{ int t = !c->fcc; SET32(3, RW(0) + 1); if (t) goto L_002FD2F0; }
SET64(3, RD(0) + RD(0));
L_002FD2F0:;
SET64(2, RD(3) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FD300; }
SET64(2, RD(0) + (s64)1);
L_002FD300:;
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(16) + 13))); goto L_002FD310; }
SET64(2, RD(0) + RD(0)); goto L_002FD364;
L_002FD310:;
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FD320; }
SET64(2, RD(0) + RD(0)); goto L_002FD364;
L_002FD320:;
SET64(31, 0x2fd328);  MOD_F_002E94F0(c);
SET32(3, RW(0) + 24);
if (RD(2) == RD(3)) { SET64(2, RD(0) + RD(0)); goto L_002FD364; }
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 116)));
{ u32 t = RW(25); SET64(31, 0x2fd344); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FD360; }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x2fd358); SET32(5, RW(0) + 24); MOD_F_002E94B0(c);
SET64(2, RD(0) + (s64)1); goto L_002FD364;
L_002FD360:;
SET64(2, RD(0) + RD(0));
L_002FD364:;
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FD374; }
SET32(2, RW(0) + 1); goto L_002FD3C4;
L_002FD374:;
SET64(31, 0x2fd37c);  MOD_F_002E94F0(c);
SET32(3, RW(0) + 1);
if (RD(2) != RD(3)) { SET64(2, RD(0) + RD(0)); goto L_002FD3B8; }
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 108)));
{ u32 t = RW(25); SET64(31, 0x2fd398); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FD3B4; }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x2fd3ac); SET64(5, RD(0) + RD(0)); MOD_F_002E94B0(c);
SET64(2, RD(0) + (s64)1); goto L_002FD3B8;
L_002FD3B4:;
SET64(2, RD(0) + RD(0));
L_002FD3B8:;
if (RD(2) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FD3C4; }
SET32(2, RW(0) + 1);
L_002FD3C4:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002FD3E0(c); return;
}

void MOD_F_002FD3E0(Ctx *c) { /* func_002FD3E0 */
ENTER(0x2fd3e0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2fd3f4); SET64(16, RD(4) + RD(0)); MOD_F_002FBF50(c);
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(16) + 12))); goto L_002FD404; }
SET32(2, RW(0) + 1); goto L_002FD59C;
L_002FD404:;
if (RD(2) == RD(0)) { c->f[0].u = rd32(c, (RW(16) + 16)); goto L_002FD414; }
SET64(2, RD(0) + (s64)1); goto L_002FD47C;
L_002FD414:;
c->f[2].u = RW(0);
c->fcc = F(0) <= F(2);
if (c->fcc) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FD430; }
SET64(2, RD(0) + (s64)1); goto L_002FD47C;
L_002FD430:;
SET64(2, (s64)(s32)0x3a830000);
SET64(2, RD(2) | 0x126f);
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(4) + 24));
c->fcc = F(1) <= F(0);
if (!c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002FD454; }
SET64(2, RD(0) + (s64)1); goto L_002FD47C;
L_002FD454:;
SET32(2, RW(4) + RW(2));
c->f[0].u = rd32(c, (RW(2) + -30800));
c->fcc = F(0) <= F(2);
{ int t = !c->fcc; SET32(3, RW(0) + 1); if (t) goto L_002FD46C; }
SET64(3, RD(0) + RD(0));
L_002FD46C:;
SET64(2, RD(3) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FD47C; }
SET64(2, RD(0) + (s64)1);
L_002FD47C:;
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(16) + 13))); goto L_002FD48C; }
SET64(2, RD(0) + RD(0)); goto L_002FD520;
L_002FD48C:;
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(16) + 0))); goto L_002FD49C; }
SET64(2, RD(0) + RD(0)); goto L_002FD520;
L_002FD49C:;
SET64(1, RD(0) | 0x87b0);
SET32(5, RW(0) + 3);
SET64(31, 0x2fd4ac); SET32(4, RW(2) + RW(1)); MOD_F_0031D090(c);
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FD4BC; }
SET64(2, RD(0) + RD(0)); goto L_002FD520;
L_002FD4BC:;
SET64(31, 0x2fd4c4);  MOD_F_002E94F0(c);
SET32(3, RW(0) + 1);
if (RD(2) == RD(3)) { SET64(2, RD(0) + RD(0)); goto L_002FD520; }
SET64(3, (s32)rd32(c, (RW(16) + 0)));
SET64(2, (s64)(s32)0x10000);
SET64(1, RD(0) | 0x89d0);
SET64(5, RD(0) + RD(0));
SET32(2, RW(3) + RW(2));
c->f[12].u = rd32(c, (RW(2) + -30264));
SET64(31, 0x2fd4f0); SET32(4, RW(3) + RW(1)); MOD_F_0035C2E0(c);
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 104)));
{ u32 t = RW(25); SET64(31, 0x2fd500); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FD51C; }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x2fd514); SET32(5, RW(0) + 1); MOD_F_002E94B0(c);
SET64(2, RD(0) + (s64)1); goto L_002FD520;
L_002FD51C:;
SET64(2, RD(0) + RD(0));
L_002FD520:;
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FD530; }
SET32(2, RW(0) + 1); goto L_002FD59C;
L_002FD530:;
SET64(3, (s64)(s32)0x10000);
SET64(2, (s64)(s32)0x4b0000);
c->f[0].u = rd32(c, (RW(2) + 28832));
SET32(3, RW(4) + RW(3));
c->f[1].u = rd32(c, (RW(3) + -30824));
c->fcc = F(1) < F(0);
if (!c->fcc) { SET64(2, RD(0) + RD(0)); goto L_002FD59C; }
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(4) + RW(2));
c->f[1].u = rd32(c, (RW(2) + -30276));
c->f[0].u = RW(0);
c->fcc = F(1) == F(0);
{ int t = !c->fcc; SET32(3, RW(0) + 1); if (t) goto L_002FD574; }
SET64(3, RD(0) + RD(0));
L_002FD574:;
SET64(2, RD(3) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_002FD598; }
SET64(31, 0x2fd588); SET64(4, RD(16) + RD(0)); MOD_F_002FC300(c);
{ int t = RD(2) == RD(0);  if (t) goto L_002FD598; }
SET32(2, RW(0) + 1); goto L_002FD59C;
L_002FD598:;
SET64(2, RD(0) + RD(0));
L_002FD59C:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002FD5B0(c); return;
}

void MOD_F_002FD5B0(Ctx *c) { /* func_002FD5B0 */
ENTER(0x2fd5b0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x2fd5c8); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_002FBF50(c);
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(17) + 12))); goto L_002FD5D8; }
SET32(2, RW(0) + 1); goto L_002FD7B0;
L_002FD5D8:;
if (RD(2) == RD(0)) { c->f[0].u = rd32(c, (RW(17) + 16)); goto L_002FD5E8; }
SET64(2, RD(0) + (s64)1); goto L_002FD650;
L_002FD5E8:;
c->f[2].u = RW(0);
c->fcc = F(0) <= F(2);
if (c->fcc) { SET64(4, (s32)rd32(c, (RW(17) + 0))); goto L_002FD604; }
SET64(2, RD(0) + (s64)1); goto L_002FD650;
L_002FD604:;
SET64(2, (s64)(s32)0x3a830000);
SET64(2, RD(2) | 0x126f);
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(4) + 24));
c->fcc = F(1) <= F(0);
if (!c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002FD628; }
SET64(2, RD(0) + (s64)1); goto L_002FD650;
L_002FD628:;
SET32(2, RW(4) + RW(2));
c->f[0].u = rd32(c, (RW(2) + -30800));
c->fcc = F(0) <= F(2);
{ int t = !c->fcc; SET32(3, RW(0) + 1); if (t) goto L_002FD640; }
SET64(3, RD(0) + RD(0));
L_002FD640:;
SET64(2, RD(3) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FD650; }
SET64(2, RD(0) + (s64)1);
L_002FD650:;
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(17) + 13))); goto L_002FD660; }
SET64(2, RD(0) + RD(0)); goto L_002FD6F4;
L_002FD660:;
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(17) + 0))); goto L_002FD670; }
SET64(2, RD(0) + RD(0)); goto L_002FD6F4;
L_002FD670:;
SET64(1, RD(0) | 0x87b0);
SET32(5, RW(0) + 3);
SET64(31, 0x2fd680); SET32(4, RW(2) + RW(1)); MOD_F_0031D090(c);
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 0))); goto L_002FD690; }
SET64(2, RD(0) + RD(0)); goto L_002FD6F4;
L_002FD690:;
SET64(31, 0x2fd698);  MOD_F_002E94F0(c);
SET32(3, RW(0) + 1);
if (RD(2) == RD(3)) { SET64(2, RD(0) + RD(0)); goto L_002FD6F4; }
SET64(3, (s32)rd32(c, (RW(17) + 0)));
SET64(2, (s64)(s32)0x10000);
SET64(1, RD(0) | 0x89d0);
SET64(5, RD(0) + RD(0));
SET32(2, RW(3) + RW(2));
c->f[12].u = rd32(c, (RW(2) + -30264));
SET64(31, 0x2fd6c4); SET32(4, RW(3) + RW(1)); MOD_F_0035C2E0(c);
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 104)));
{ u32 t = RW(25); SET64(31, 0x2fd6d4); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FD6F0; }
SET64(4, (s32)rd32(c, (RW(17) + 0)));
SET64(31, 0x2fd6e8); SET32(5, RW(0) + 1); MOD_F_002E94B0(c);
SET64(2, RD(0) + (s64)1); goto L_002FD6F4;
L_002FD6F0:;
SET64(2, RD(0) + RD(0));
L_002FD6F4:;
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(17) + 0))); goto L_002FD704; }
SET32(2, RW(0) + 1); goto L_002FD7B0;
L_002FD704:;
SET64(1, RD(0) | 0x8790);
SET64(31, 0x2fd710); SET32(4, RW(2) + RW(1)); MOD_F_002EB140(c);
if (RD(2) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FD7A4; }
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 100)));
{ u32 t = RW(25); SET64(31, 0x2fd728); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 0)));
SET64(5, RD(2) & 0xff);
SET64(3, (s64)(s32)0x10000);
SET64(2, (s64)(s32)0x4b0000);
c->f[0].u = rd32(c, (RW(2) + 28840));
SET32(3, RW(4) + RW(3));
c->f[1].u = rd32(c, (RW(3) + -30272));
c->fcc = F(1) <= F(0);
{ int t = !c->fcc; SET64(16, RD(0) + (s64)1); if (t) goto L_002FD768; }
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(4) + RW(2));
SET64(2, rd8(c, (RW(2) + -30840)));
{ int t = RD(2) != RD(0);  if (t) goto L_002FD768; }
SET64(16, RD(0) + RD(0));
L_002FD768:;
if (RD(5) != RD(0)) { SET64(1, RD(0) | 0x86a0); goto L_002FD77C; }
{ int t = RD(16) == RD(0);  if (t) goto L_002FD7A0; }
SET64(1, RD(0) | 0x86a0);
L_002FD77C:;
SET64(31, 0x2fd784); SET32(4, RW(4) + RW(1)); MOD_F_002FA1D0(c);
if (RD(16) == RD(0)) { SET64(2, RD(0) + (s64)1); goto L_002FD7A4; }
SET64(31, 0x2fd794); SET64(4, (s32)rd32(c, (RW(17) + 0))); MOD_F_002E56D0(c);
SET64(2, RD(0) + (s64)1);
 goto L_002FD7A4;
L_002FD7A0:;
SET64(2, RD(0) + RD(0));
L_002FD7A4:;
if (RD(2) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FD7B0; }
SET32(2, RW(0) + 1);
L_002FD7B0:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002FD7D0(c); return;
}

void MOD_F_002FD7D0(Ctx *c) { /* func_002FD7D0 */
ENTER(0x2fd7d0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2fd7e4); SET64(16, RD(4) + RD(0)); MOD_F_002FBF50(c);
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(16) + 12))); goto L_002FD7F4; }
SET32(2, RW(0) + 1); goto L_002FD9B0;
L_002FD7F4:;
if (RD(2) == RD(0)) { c->f[0].u = rd32(c, (RW(16) + 16)); goto L_002FD804; }
SET64(2, RD(0) + (s64)1); goto L_002FD86C;
L_002FD804:;
c->f[2].u = RW(0);
c->fcc = F(0) <= F(2);
if (c->fcc) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FD820; }
SET64(2, RD(0) + (s64)1); goto L_002FD86C;
L_002FD820:;
SET64(2, (s64)(s32)0x3a830000);
SET64(2, RD(2) | 0x126f);
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(4) + 24));
c->fcc = F(1) <= F(0);
if (!c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002FD844; }
SET64(2, RD(0) + (s64)1); goto L_002FD86C;
L_002FD844:;
SET32(2, RW(4) + RW(2));
c->f[0].u = rd32(c, (RW(2) + -30800));
c->fcc = F(0) <= F(2);
{ int t = !c->fcc; SET32(3, RW(0) + 1); if (t) goto L_002FD85C; }
SET64(3, RD(0) + RD(0));
L_002FD85C:;
SET64(2, RD(3) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FD86C; }
SET64(2, RD(0) + (s64)1);
L_002FD86C:;
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(16) + 13))); goto L_002FD87C; }
SET64(2, RD(0) + RD(0)); goto L_002FD910;
L_002FD87C:;
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(16) + 0))); goto L_002FD88C; }
SET64(2, RD(0) + RD(0)); goto L_002FD910;
L_002FD88C:;
SET64(1, RD(0) | 0x87b0);
SET32(5, RW(0) + 3);
SET64(31, 0x2fd89c); SET32(4, RW(2) + RW(1)); MOD_F_0031D090(c);
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FD8AC; }
SET64(2, RD(0) + RD(0)); goto L_002FD910;
L_002FD8AC:;
SET64(31, 0x2fd8b4);  MOD_F_002E94F0(c);
SET32(3, RW(0) + 1);
if (RD(2) == RD(3)) { SET64(2, RD(0) + RD(0)); goto L_002FD910; }
SET64(3, (s32)rd32(c, (RW(16) + 0)));
SET64(2, (s64)(s32)0x10000);
SET64(1, RD(0) | 0x89d0);
SET64(5, RD(0) + RD(0));
SET32(2, RW(3) + RW(2));
c->f[12].u = rd32(c, (RW(2) + -30264));
SET64(31, 0x2fd8e0); SET32(4, RW(3) + RW(1)); MOD_F_0035C2E0(c);
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 104)));
{ u32 t = RW(25); SET64(31, 0x2fd8f0); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FD90C; }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x2fd904); SET32(5, RW(0) + 1); MOD_F_002E94B0(c);
SET64(2, RD(0) + (s64)1); goto L_002FD910;
L_002FD90C:;
SET64(2, RD(0) + RD(0));
L_002FD910:;
if (RD(2) == RD(0)) { SET64(3, (s32)rd32(c, (RW(16) + 0))); goto L_002FD920; }
SET32(2, RW(0) + 1); goto L_002FD9B0;
L_002FD920:;
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(3) + RW(2));
SET64(2, rd8(c, (RW(2) + -30820)));
if (RD(2) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FD9B0; }
SET64(31, 0x2fd93c); SET64(4, RD(16) + RD(0)); MOD_F_002FC300(c);
if (RD(2) == RD(0)) { SET64(25, (s32)rd32(c, (RW(16) + 8))); goto L_002FD954; }
SET64(31, 0x2fd94c); SET64(4, (s32)rd32(c, (RW(16) + 0))); MOD_F_002E57F0(c);
SET32(2, RW(0) + 1); goto L_002FD9B0;
L_002FD954:;
SET64(25, (s32)rd32(c, (RW(25) + 140)));
{ u32 t = RW(25); SET64(31, 0x2fd960); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET64(2, RD(2) & 0xff);
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(3, RD(2) ^ RD(0));
SET64(2, (s64)(s32)0x10000);
SET64(3, RD(3) < (u64)(s64)1);
SET32(2, RW(4) + RW(2));
{ int t = RD(3) != RD(0); SET64(2, rd8(c, (RW(2) + -30840))); if (t) goto L_002FD988; }
{ int t = RD(2) == RD(0);  if (t) goto L_002FD9AC; }
L_002FD988:;
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FD99C; }
SET64(31, 0x2fd998);  MOD_F_002E56D0(c);
SET64(4, (s32)rd32(c, (RW(16) + 0)));
L_002FD99C:;
SET64(31, 0x2fd9a4);  MOD_F_002E56F0(c);
SET32(2, RW(0) + 1); goto L_002FD9B0;
L_002FD9AC:;
SET64(2, RD(0) + RD(0));
L_002FD9B0:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_002FD9C0(Ctx *c) { /* func_002FD9C0 */
ENTER(0x2fd9c0);
SET32(29, RW(29) + -32);
SET64(2, (s64)(s32)0x10000);
wr64(c, (RW(29) + 16), RD(31));
SET32(3, RW(0) + 5);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(6, (s32)rd32(c, (RW(4) + 0)));
SET32(2, RW(6) + RW(2));
SET64(2, (s32)rd32(c, (RW(2) + -30832)));
{ int t = RD(2) != RD(3); SET64(16, RD(4) + RD(0)); if (t) goto L_002FDA04; }
SET64(2, (s64)(s32)0x10000);
SET64(1, RD(0) | 0x89d0);
SET32(2, RW(6) + RW(2));
SET32(4, RW(6) + RW(1));
c->f[12].u = rd32(c, (RW(2) + -30264));
SET64(31, 0x2fda04); SET32(5, RW(0) + 1); MOD_F_0035C240(c);
L_002FDA04:;
SET64(2, rd8(c, (RW(16) + 12)));
if (RD(2) == RD(0)) { c->f[0].u = rd32(c, (RW(16) + 16)); goto L_002FDA18; }
SET64(2, RD(0) + (s64)1); goto L_002FDA80;
L_002FDA18:;
c->f[2].u = RW(0);
c->fcc = F(0) <= F(2);
if (c->fcc) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FDA34; }
SET64(2, RD(0) + (s64)1); goto L_002FDA80;
L_002FDA34:;
SET64(2, (s64)(s32)0x3a830000);
SET64(2, RD(2) | 0x126f);
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(4) + 24));
c->fcc = F(1) <= F(0);
if (!c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002FDA58; }
SET64(2, RD(0) + (s64)1); goto L_002FDA80;
L_002FDA58:;
SET32(2, RW(4) + RW(2));
c->f[0].u = rd32(c, (RW(2) + -30800));
c->fcc = F(0) <= F(2);
{ int t = !c->fcc; SET32(3, RW(0) + 1); if (t) goto L_002FDA70; }
SET64(3, RD(0) + RD(0));
L_002FDA70:;
SET64(2, RD(3) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FDA80; }
SET64(2, RD(0) + (s64)1);
L_002FDA80:;
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(16) + 13))); goto L_002FDA90; }
SET64(2, RD(0) + RD(0)); goto L_002FDB24;
L_002FDA90:;
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(16) + 0))); goto L_002FDAA0; }
SET64(2, RD(0) + RD(0)); goto L_002FDB24;
L_002FDAA0:;
SET64(1, RD(0) | 0x87b0);
SET32(5, RW(0) + 3);
SET64(31, 0x2fdab0); SET32(4, RW(2) + RW(1)); MOD_F_0031D090(c);
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FDAC0; }
SET64(2, RD(0) + RD(0)); goto L_002FDB24;
L_002FDAC0:;
SET64(31, 0x2fdac8);  MOD_F_002E94F0(c);
SET32(3, RW(0) + 1);
if (RD(2) == RD(3)) { SET64(2, RD(0) + RD(0)); goto L_002FDB24; }
SET64(3, (s32)rd32(c, (RW(16) + 0)));
SET64(2, (s64)(s32)0x10000);
SET64(1, RD(0) | 0x89d0);
SET64(5, RD(0) + RD(0));
SET32(2, RW(3) + RW(2));
c->f[12].u = rd32(c, (RW(2) + -30264));
SET64(31, 0x2fdaf4); SET32(4, RW(3) + RW(1)); MOD_F_0035C2E0(c);
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 104)));
{ u32 t = RW(25); SET64(31, 0x2fdb04); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FDB20; }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x2fdb18); SET32(5, RW(0) + 1); MOD_F_002E94B0(c);
SET64(2, RD(0) + (s64)1); goto L_002FDB24;
L_002FDB20:;
SET64(2, RD(0) + RD(0));
L_002FDB24:;
if (RD(2) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_002FDB34; }
SET32(2, RW(0) + 1); goto L_002FDD30;
L_002FDB34:;
SET64(31, 0x2fdb3c);  MOD_F_002FBF50(c);
if (RD(2) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_002FDB4C; }
SET32(2, RW(0) + 1); goto L_002FDD30;
L_002FDB4C:;
SET64(31, 0x2fdb54);  MOD_F_002FC300(c);
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(16) + 12))); goto L_002FDB64; }
SET32(2, RW(0) + 1); goto L_002FDD30;
L_002FDB64:;
if (RD(2) == RD(0)) { c->f[0].u = rd32(c, (RW(16) + 16)); goto L_002FDB74; }
SET64(2, RD(0) + (s64)1); goto L_002FDBDC;
L_002FDB74:;
c->f[2].u = RW(0);
c->fcc = F(0) <= F(2);
if (c->fcc) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FDB90; }
SET64(2, RD(0) + (s64)1); goto L_002FDBDC;
L_002FDB90:;
SET64(2, (s64)(s32)0x3a830000);
SET64(2, RD(2) | 0x126f);
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(4) + 24));
c->fcc = F(1) <= F(0);
if (!c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002FDBB4; }
SET64(2, RD(0) + (s64)1); goto L_002FDBDC;
L_002FDBB4:;
SET32(2, RW(4) + RW(2));
c->f[0].u = rd32(c, (RW(2) + -30800));
c->fcc = F(0) <= F(2);
{ int t = !c->fcc; SET32(3, RW(0) + 1); if (t) goto L_002FDBCC; }
SET64(3, RD(0) + RD(0));
L_002FDBCC:;
SET64(2, RD(3) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FDBDC; }
SET64(2, RD(0) + (s64)1);
L_002FDBDC:;
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(16) + 13))); goto L_002FDBEC; }
SET64(2, RD(0) + RD(0)); goto L_002FDC40;
L_002FDBEC:;
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FDBFC; }
SET64(2, RD(0) + RD(0)); goto L_002FDC40;
L_002FDBFC:;
SET64(31, 0x2fdc04);  MOD_F_002E94F0(c);
SET32(3, RW(0) + 24);
if (RD(2) == RD(3)) { SET64(2, RD(0) + RD(0)); goto L_002FDC40; }
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 116)));
{ u32 t = RW(25); SET64(31, 0x2fdc20); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FDC3C; }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x2fdc34); SET32(5, RW(0) + 24); MOD_F_002E94B0(c);
SET64(2, RD(0) + (s64)1); goto L_002FDC40;
L_002FDC3C:;
SET64(2, RD(0) + RD(0));
L_002FDC40:;
if (RD(2) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_002FDC50; }
SET32(2, RW(0) + 1); goto L_002FDD30;
L_002FDC50:;
SET64(31, 0x2fdc58);  MOD_F_002FC8F0(c);
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(16) + 12))); goto L_002FDC68; }
SET32(2, RW(0) + 1); goto L_002FDD30;
L_002FDC68:;
if (RD(2) == RD(0)) { c->f[0].u = rd32(c, (RW(16) + 16)); goto L_002FDC78; }
SET64(2, RD(0) + (s64)1); goto L_002FDCE0;
L_002FDC78:;
c->f[2].u = RW(0);
c->fcc = F(0) <= F(2);
if (c->fcc) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FDC94; }
SET64(2, RD(0) + (s64)1); goto L_002FDCE0;
L_002FDC94:;
SET64(2, (s64)(s32)0x3a830000);
SET64(2, RD(2) | 0x126f);
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(4) + 24));
c->fcc = F(1) <= F(0);
if (!c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002FDCB8; }
SET64(2, RD(0) + (s64)1); goto L_002FDCE0;
L_002FDCB8:;
SET32(2, RW(4) + RW(2));
c->f[0].u = rd32(c, (RW(2) + -30800));
c->fcc = F(0) <= F(2);
{ int t = !c->fcc; SET32(3, RW(0) + 1); if (t) goto L_002FDCD0; }
SET64(3, RD(0) + RD(0));
L_002FDCD0:;
SET64(2, RD(3) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FDCE0; }
SET64(2, RD(0) + (s64)1);
L_002FDCE0:;
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FDCF0; }
SET64(2, RD(0) + RD(0)); goto L_002FDD30;
L_002FDCF0:;
SET64(31, 0x2fdcf8);  MOD_F_002E94F0(c);
if (RD(2) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FDD30; }
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 64)));
{ u32 t = RW(25); SET64(31, 0x2fdd10); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FDD2C; }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x2fdd24); SET64(5, RD(0) + RD(0)); MOD_F_002E94B0(c);
SET64(2, RD(0) + (s64)1); goto L_002FDD30;
L_002FDD2C:;
SET64(2, RD(0) + RD(0));
L_002FDD30:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_002FDD40(Ctx *c) { /* func_002FDD40 */
ENTER(0x2fdd40);
SET32(29, RW(29) + -32);
SET64(2, (s64)(s32)0x10000);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET32(2, RW(4) + RW(2));
SET64(2, rd8(c, (RW(2) + -30544)));
if (RD(2) != RD(0)) { SET64(2, rd8(c, (RW(16) + 12))); goto L_002FDD70; }
SET64(2, RD(0) + RD(0)); goto L_002FDFBC;
L_002FDD70:;
if (RD(2) == RD(0)) { c->f[0].u = rd32(c, (RW(16) + 16)); goto L_002FDD80; }
SET64(2, RD(0) + (s64)1); goto L_002FDDE8;
L_002FDD80:;
c->f[2].u = RW(0);
c->fcc = F(0) <= F(2);
if (c->fcc) { SET64(2, (s64)(s32)0x3a830000); goto L_002FDD9C; }
SET64(2, RD(0) + (s64)1); goto L_002FDDE8;
L_002FDD9C:;
SET64(2, RD(2) | 0x126f);
c->f[1].u = rd32(c, (RW(4) + 24));
c->f[0].u = RW(2);
c->fcc = F(1) <= F(0);
if (!c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002FDDC0; }
SET64(2, RD(0) + (s64)1); goto L_002FDDE8;
L_002FDDC0:;
SET32(2, RW(4) + RW(2));
c->f[0].u = rd32(c, (RW(2) + -30800));
c->fcc = F(0) <= F(2);
{ int t = !c->fcc; SET32(3, RW(0) + 1); if (t) goto L_002FDDD8; }
SET64(3, RD(0) + RD(0));
L_002FDDD8:;
SET64(2, RD(3) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FDDE8; }
SET64(2, RD(0) + (s64)1);
L_002FDDE8:;
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(16) + 13))); goto L_002FDDF8; }
SET64(2, RD(0) + RD(0)); goto L_002FDE88;
L_002FDDF8:;
if (RD(2) == RD(0)) { SET64(1, RD(0) | 0x87b0); goto L_002FDE08; }
SET64(2, RD(0) + RD(0)); goto L_002FDE88;
L_002FDE08:;
SET32(5, RW(0) + 3);
SET64(31, 0x2fde14); SET32(4, RW(4) + RW(1)); MOD_F_0031D090(c);
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FDE24; }
SET64(2, RD(0) + RD(0)); goto L_002FDE88;
L_002FDE24:;
SET64(31, 0x2fde2c);  MOD_F_002E94F0(c);
SET32(3, RW(0) + 1);
if (RD(2) == RD(3)) { SET64(2, RD(0) + RD(0)); goto L_002FDE88; }
SET64(3, (s32)rd32(c, (RW(16) + 0)));
SET64(2, (s64)(s32)0x10000);
SET64(1, RD(0) | 0x89d0);
SET64(5, RD(0) + RD(0));
SET32(2, RW(3) + RW(2));
c->f[12].u = rd32(c, (RW(2) + -30264));
SET64(31, 0x2fde58); SET32(4, RW(3) + RW(1)); MOD_F_0035C2E0(c);
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 104)));
{ u32 t = RW(25); SET64(31, 0x2fde68); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FDE84; }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x2fde7c); SET32(5, RW(0) + 1); MOD_F_002E94B0(c);
SET64(2, RD(0) + (s64)1); goto L_002FDE88;
L_002FDE84:;
SET64(2, RD(0) + RD(0));
L_002FDE88:;
if (RD(2) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_002FDE98; }
SET32(2, RW(0) + 1); goto L_002FDFBC;
L_002FDE98:;
SET64(31, 0x2fdea0);  MOD_F_002FBF50(c);
if (RD(2) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_002FDEB0; }
SET32(2, RW(0) + 1); goto L_002FDFBC;
L_002FDEB0:;
SET64(31, 0x2fdeb8);  MOD_F_002FC300(c);
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(16) + 12))); goto L_002FDEC8; }
SET32(2, RW(0) + 1); goto L_002FDFBC;
L_002FDEC8:;
if (RD(2) == RD(0)) { c->f[0].u = rd32(c, (RW(16) + 16)); goto L_002FDED8; }
SET64(2, RD(0) + (s64)1); goto L_002FDF40;
L_002FDED8:;
c->f[2].u = RW(0);
c->fcc = F(0) <= F(2);
if (c->fcc) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FDEF4; }
SET64(2, RD(0) + (s64)1); goto L_002FDF40;
L_002FDEF4:;
SET64(2, (s64)(s32)0x3a830000);
SET64(2, RD(2) | 0x126f);
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(4) + 24));
c->fcc = F(1) <= F(0);
if (!c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002FDF18; }
SET64(2, RD(0) + (s64)1); goto L_002FDF40;
L_002FDF18:;
SET32(2, RW(4) + RW(2));
c->f[0].u = rd32(c, (RW(2) + -30800));
c->fcc = F(0) <= F(2);
{ int t = !c->fcc; SET32(3, RW(0) + 1); if (t) goto L_002FDF30; }
SET64(3, RD(0) + RD(0));
L_002FDF30:;
SET64(2, RD(3) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FDF40; }
SET64(2, RD(0) + (s64)1);
L_002FDF40:;
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(16) + 13))); goto L_002FDF50; }
SET64(2, RD(0) + RD(0)); goto L_002FDFA4;
L_002FDF50:;
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_002FDF60; }
SET64(2, RD(0) + RD(0)); goto L_002FDFA4;
L_002FDF60:;
SET64(31, 0x2fdf68);  MOD_F_002E94F0(c);
SET32(3, RW(0) + 24);
if (RD(2) == RD(3)) { SET64(2, RD(0) + RD(0)); goto L_002FDFA4; }
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 116)));
{ u32 t = RW(25); SET64(31, 0x2fdf84); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FDFA0; }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x2fdf98); SET32(5, RW(0) + 24); MOD_F_002E94B0(c);
SET64(2, RD(0) + (s64)1); goto L_002FDFA4;
L_002FDFA0:;
SET64(2, RD(0) + RD(0));
L_002FDFA4:;
if (RD(2) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_002FDFB4; }
SET32(2, RW(0) + 1); goto L_002FDFBC;
L_002FDFB4:;
SET64(31, 0x2fdfbc);  MOD_F_002FC8F0(c);
L_002FDFBC:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002FDFD0(c); return;
}

void MOD_F_002FDFD0(Ctx *c) { /* func_002FDFD0 */
ENTER(0x2fdfd0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x2fdfe8); SET64(4, (s32)rd32(c, (RW(4) + 0))); MOD_F_002E9500(c);
SET32(3, RW(0) + 3);
if (RD(2) != RD(3)) { SET64(2, rd8(c, (RW(16) + 20))); goto L_002FE010; }
SET64(31, 0x2fdffc); SET64(4, RD(16) + RD(0)); MOD_F_002FBBF0(c);
{ int t = RD(2) == RD(0);  if (t) goto L_002FE00C; }
SET32(2, RW(0) + 1); goto L_002FE03C;
L_002FE00C:;
SET64(2, rd8(c, (RW(16) + 20)));
L_002FE010:;
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FE03C; }
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2fe028); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FE038; }
SET32(2, RW(0) + 1); goto L_002FE03C;
L_002FE038:;
SET64(2, RD(0) + RD(0));
L_002FE03C:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002FE050(c); return;
}

void MOD_F_002FE050(Ctx *c) { /* func_002FE050 */
ENTER(0x2fe050);
L_002FE050:;
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x2fe068); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_002FC170(c);
SET64(16, RD(2) & 0xff);
if (RD(16) != RD(0)) { SET64(2, RD(16) & 0xff); goto L_002FE18C; }
SET64(2, rd8(c, (RW(17) + 12)));
if (RD(2) == RD(0)) { c->f[0].u = rd32(c, (RW(17) + 16)); goto L_002FE088; }
SET64(2, RD(0) + (s64)1); goto L_002FE0F0;
L_002FE088:;
c->f[2].u = RW(0);
c->fcc = F(0) <= F(2);
if (c->fcc) { SET64(4, (s32)rd32(c, (RW(17) + 0))); goto L_002FE0A4; }
SET64(2, RD(0) + (s64)1); goto L_002FE0F0;
L_002FE0A4:;
SET64(2, (s64)(s32)0x3a830000);
SET64(2, RD(2) | 0x126f);
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(4) + 24));
c->fcc = F(1) <= F(0);
if (!c->fcc) { SET64(2, (s64)(s32)0x10000); goto L_002FE0C8; }
SET64(2, RD(0) + (s64)1); goto L_002FE0F0;
L_002FE0C8:;
SET32(2, RW(4) + RW(2));
c->f[0].u = rd32(c, (RW(2) + -30800));
c->fcc = F(0) <= F(2);
{ int t = !c->fcc; SET32(3, RW(0) + 1); if (t) goto L_002FE0E0; }
SET64(3, RD(0) + RD(0));
L_002FE0E0:;
SET64(2, RD(3) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FE0F0; }
SET64(2, RD(0) + (s64)1);
L_002FE0F0:;
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(17) + 13))); goto L_002FE100; }
SET64(2, RD(0) + RD(0)); goto L_002FE184;
L_002FE100:;
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(17) + 0))); goto L_002FE110; }
SET64(2, RD(0) + RD(0)); goto L_002FE184;
L_002FE110:;
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x2fe11c); SET32(4, RW(2) + RW(1)); MOD_F_0031D510(c);
SET64(3, RD(2) & 0xffff);
SET32(2, RW(0) + 3);
if (RD(3) != RD(2)) { SET64(2, RD(0) + RD(0)); goto L_002FE184; }
SET64(31, 0x2fe134); SET64(4, (s32)rd32(c, (RW(17) + 0))); MOD_F_002E94F0(c);
SET32(3, RW(0) + 25);
{ int t = RD(2) == RD(3);  if (t) goto L_002FE180; }
SET64(31, 0x2fe148); SET64(4, (s32)rd32(c, (RW(17) + 0))); MOD_F_002E94F0(c);
SET32(3, RW(0) + 26);
{ int t = RD(2) == RD(3);  if (t) goto L_002FE180; }
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 128)));
{ u32 t = RW(25); SET64(31, 0x2fe164); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002FE180; }
SET64(4, (s32)rd32(c, (RW(17) + 0)));
SET64(31, 0x2fe178); SET32(5, RW(0) + 26); MOD_F_002E94B0(c);
SET64(2, RD(0) + (s64)1); goto L_002FE184;
L_002FE180:;
SET64(2, RD(0) + RD(0));
L_002FE184:;
SET64(16, RD(2) & 0xff);
SET64(2, RD(16) & 0xff);
L_002FE18C:;
if (RD(2) != RD(0)) { SET64(2, RD(16) + RD(0)); { MOD_F_002FE34C(c); return; } }
SET64(31, 0x2fe19c); SET64(4, (s32)rd32(c, (RW(17) + 0))); MOD_F_002E94F0(c);
SET64(1, RD(2) < (u64)(s64)62);
if (RD(1) == RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 0))); { MOD_F_002FE1C8(c); return; } }
SET64(3, (s64)(s32)0x4b0000);
SET32(2, RW(2) << 2);
SET32(3, RW(3) + 28208);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
{ u32 t = RW(2);  switch (t) { case 0x2fe050: goto L_002FE050; default: rt_jump(c, t); return; } }
}

static void MOD_B_002FE1C4(Ctx *c, u32 entry) { /* func_002FE1C4 */
ENTER(entry);
switch (entry) { case 0x2fe1c8: goto L_002FE1C8; }
SET64(4, (s32)rd32(c, (RW(17) + 0)));
L_002FE1C8:;
SET64(31, 0x2fe1d0);  MOD_F_002E94F0(c);
SET64(2, RSD(2) < (s64)62);
if (RD(2) != RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 0))); goto L_002FE1F4; }
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2fe1ec); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(16, RD(2) & 0xff); { MOD_F_002FE348(c); return; }
L_002FE1F4:;
SET64(31, 0x2fe1fc);  MOD_F_002E94F0(c);
 { MOD_F_002FE348(c); return; }
}
void MOD_F_002FE1C4(Ctx *c) { MOD_B_002FE1C4(c, 0x2fe1c4); }
void MOD_F_002FE1C8(Ctx *c) { MOD_B_002FE1C4(c, 0x2fe1c8); }

static void MOD_B_002FE204(Ctx *c, u32 entry) { /* func_002FE204 */
ENTER(entry);
switch (entry) { case 0x2fe214: goto L_002FE214; case 0x2fe22c: goto L_002FE22C; case 0x2fe244: goto L_002FE244; case 0x2fe25c: goto L_002FE25C; case 0x2fe274: goto L_002FE274; case 0x2fe28c: goto L_002FE28C; case 0x2fe2a4: goto L_002FE2A4; case 0x2fe2bc: goto L_002FE2BC; case 0x2fe2d4: goto L_002FE2D4; case 0x2fe2ec: goto L_002FE2EC; case 0x2fe304: goto L_002FE304; case 0x2fe31c: goto L_002FE31C; case 0x2fe334: goto L_002FE334; case 0x2fe348: goto L_002FE348; case 0x2fe34c: goto L_002FE34C; }
SET64(31, 0x2fe20c); SET64(4, (s32)rd32(c, (RW(17) + 0))); MOD_F_002E3340(c);
SET64(16, RD(2) & 0xff); goto L_002FE348;
L_002FE214:;
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2fe224); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(16, RD(2) & 0xff); goto L_002FE348;
L_002FE22C:;
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2fe23c); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(16, RD(2) & 0xff); goto L_002FE348;
L_002FE244:;
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 40)));
{ u32 t = RW(25); SET64(31, 0x2fe254); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(16, RD(2) & 0xff); goto L_002FE348;
L_002FE25C:;
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2fe26c); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(16, RD(2) & 0xff); goto L_002FE348;
L_002FE274:;
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 48)));
{ u32 t = RW(25); SET64(31, 0x2fe284); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(16, RD(2) & 0xff); goto L_002FE348;
L_002FE28C:;
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 52)));
{ u32 t = RW(25); SET64(31, 0x2fe29c); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(16, RD(2) & 0xff); goto L_002FE348;
L_002FE2A4:;
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x2fe2b4); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(16, RD(2) & 0xff); goto L_002FE348;
L_002FE2BC:;
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x2fe2cc); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(16, RD(2) & 0xff); goto L_002FE348;
L_002FE2D4:;
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2fe2e4); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(16, RD(2) & 0xff); goto L_002FE348;
L_002FE2EC:;
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2fe2fc); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(16, RD(2) & 0xff); goto L_002FE348;
L_002FE304:;
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x2fe314); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(16, RD(2) & 0xff); goto L_002FE348;
L_002FE31C:;
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 56)));
{ u32 t = RW(25); SET64(31, 0x2fe32c); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(16, RD(2) & 0xff); goto L_002FE348;
L_002FE334:;
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 60)));
{ u32 t = RW(25); SET64(31, 0x2fe344); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(16, RD(2) & 0xff);
L_002FE348:;
SET64(2, RD(16) + RD(0));
L_002FE34C:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}
void MOD_F_002FE204(Ctx *c) { MOD_B_002FE204(c, 0x2fe204); }
void MOD_F_002FE214(Ctx *c) { MOD_B_002FE204(c, 0x2fe214); }
void MOD_F_002FE22C(Ctx *c) { MOD_B_002FE204(c, 0x2fe22c); }
void MOD_F_002FE244(Ctx *c) { MOD_B_002FE204(c, 0x2fe244); }
void MOD_F_002FE25C(Ctx *c) { MOD_B_002FE204(c, 0x2fe25c); }
void MOD_F_002FE274(Ctx *c) { MOD_B_002FE204(c, 0x2fe274); }
void MOD_F_002FE28C(Ctx *c) { MOD_B_002FE204(c, 0x2fe28c); }
void MOD_F_002FE2A4(Ctx *c) { MOD_B_002FE204(c, 0x2fe2a4); }
void MOD_F_002FE2BC(Ctx *c) { MOD_B_002FE204(c, 0x2fe2bc); }
void MOD_F_002FE2D4(Ctx *c) { MOD_B_002FE204(c, 0x2fe2d4); }
void MOD_F_002FE2EC(Ctx *c) { MOD_B_002FE204(c, 0x2fe2ec); }
void MOD_F_002FE304(Ctx *c) { MOD_B_002FE204(c, 0x2fe304); }
void MOD_F_002FE31C(Ctx *c) { MOD_B_002FE204(c, 0x2fe31c); }
void MOD_F_002FE334(Ctx *c) { MOD_B_002FE204(c, 0x2fe334); }
void MOD_F_002FE348(Ctx *c) { MOD_B_002FE204(c, 0x2fe348); }
void MOD_F_002FE34C(Ctx *c) { MOD_B_002FE204(c, 0x2fe34c); }

void MOD_F_002FE360(Ctx *c) { /* func_002FE360 */
ENTER(0x2fe360);
hle_training_controller(c);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
c->f[1].u = RW(0);
c->f[0].u = rd32(c, (RW(4) + 16));
c->fcc = F(0) <= F(1);
if (c->fcc) { SET64(3, (s32)rd32(c, (RW(28) + -30004))); goto L_002FE394; }
c->f[0].f = fpu(F(0) - F(12));
c->fcc = F(0) < F(1);
{ int t = !c->fcc; wr32(c, (RW(4) + 16), c->f[0].u); if (t) goto L_002FE390; }
wr32(c, (RW(4) + 16), c->f[1].u);
L_002FE390:;
SET64(3, (s32)rd32(c, (RW(28) + -30004)));
L_002FE394:;
c->f[2].u = RW(0);
c->f[0].u = rd32(c, (RW(3) + 588));
c->fcc = F(2) == F(0);
if (c->fcc) { SET64(31, rd64(c, (RW(29) + 0))); goto L_002FE434; }
SET64(3, rd8(c, (RW(4) + 12)));
if (RD(3) == RD(0)) { c->f[0].u = rd32(c, (RW(4) + 16)); goto L_002FE3BC; }
SET64(3, RD(0) + (s64)1); goto L_002FE41C;
L_002FE3BC:;
c->fcc = F(0) <= F(2);
if (c->fcc) { SET64(6, (s32)rd32(c, (RW(4) + 0))); goto L_002FE3D0; }
SET64(3, RD(0) + (s64)1); goto L_002FE41C;
L_002FE3D0:;
SET64(3, (s64)(s32)0x3a830000);
SET64(3, RD(3) | 0x126f);
c->f[0].u = RW(3);
c->f[1].u = rd32(c, (RW(6) + 24));
c->fcc = F(1) <= F(0);
if (!c->fcc) { SET64(3, (s64)(s32)0x10000); goto L_002FE3F4; }
SET64(3, RD(0) + (s64)1); goto L_002FE41C;
L_002FE3F4:;
SET32(3, RW(6) + RW(3));
c->f[0].u = rd32(c, (RW(3) + -30800));
c->fcc = F(0) <= F(2);
{ int t = !c->fcc; SET32(5, RW(0) + 1); if (t) goto L_002FE40C; }
SET64(5, RD(0) + RD(0));
L_002FE40C:;
SET64(3, RD(5) & 0xff);
if (RD(3) != RD(0)) { SET64(3, RD(0) + RD(0)); goto L_002FE41C; }
SET64(3, RD(0) + (s64)1);
L_002FE41C:;
SET64(3, RD(3) & 0xff);
{ int t = RD(3) != RD(0);  if (t) goto L_002FE430; }
SET64(31, 0x2fe430);  MOD_F_002FE050(c);
L_002FE430:;
SET64(31, rd64(c, (RW(29) + 0)));
L_002FE434:;
SET32(29, RW(29) + 16); return;
MOD_F_002FE440(c); return;
}

void MOD_F_002FE440(Ctx *c) { /* func_002FE440 */
ENTER(0x2fe440);
SET64(2, (s32)rd32(c, (RW(4) + 0))); return;
MOD_F_002FE450(c); return;
}

void MOD_F_002FE450(Ctx *c) { /* func_002FE450 */
ENTER(0x2fe450);
SET32(29, RW(29) + -32);
SET64(3, RD(4) & 0xffff);
wr64(c, (RW(29) + 16), RD(31));
SET32(2, RW(0) + 2);
{ int t = RD(3) == RD(2); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); if (t) goto L_002FE4B4; }
SET32(2, RW(0) + 1);
if (RD(3) == RD(2)) { SET32(4, RW(0) + 368); goto L_002FE494; }
SET64(31, 0x2fe47c); SET32(4, RW(0) + 56); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002FE48C; }
SET64(31, 0x2fe48c); SET64(4, RD(16) + RD(0)); MOD_F_00300480(c);
L_002FE48C:;
SET64(2, RD(16) + RD(0)); goto L_002FE4D0;
L_002FE494:;
SET64(31, 0x2fe49c);  MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002FE4AC; }
SET64(31, 0x2fe4ac); SET64(4, RD(16) + RD(0)); MOD_F_00314440(c);
L_002FE4AC:;
SET64(2, RD(16) + RD(0)); goto L_002FE4D0;
L_002FE4B4:;
SET64(31, 0x2fe4bc); SET32(4, RW(0) + 56); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002FE4CC; }
SET64(31, 0x2fe4cc); SET64(4, RD(16) + RD(0)); MOD_F_00300480(c);
L_002FE4CC:;
SET64(2, RD(16) + RD(0));
L_002FE4D0:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_002FE4E0(Ctx *c) { /* func_002FE4E0 */
ENTER(0x2fe4e0);
SET64(5, (s32)rd32(c, (RW(4) + 0)));
{ int t = RD(5) == RD(0);  if (t) goto L_002FE4FC; }
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(5) + RW(3));
wr32(c, (RW(3) + -30268), RW(0));
wr32(c, (RW(4) + 0), RW(0));
L_002FE4FC:;
 return;
MOD_F_002FE510(c); return;
}

void MOD_F_002FE510(Ctx *c) { /* func_002FE510 */
ENTER(0x2fe510);
SET32(29, RW(29) + -16);
SET64(2, (s64)(s32)0x10000);
wr64(c, (RW(29) + 0), RD(31));
SET32(2, RW(5) + RW(2));
wr32(c, (RW(4) + 0), RW(5));
wr32(c, (RW(2) + -30268), RW(4));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 172)));
{ u32 t = RW(25); SET64(31, 0x2fe538);  rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002FE550(c); return;
}

void MOD_F_002FE550(Ctx *c) { /* func_002FE550 */
ENTER(0x2fe550);
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -12928);
wr32(c, (RW(4) + 8), RW(2));
wr32(c, (RW(4) + 0), RW(0));
SET64(2, RD(4) + RD(0));
wr8(c, (RW(4) + 12), (u8)RW(0)); return;
MOD_F_002FE570(c); return;
}

void MOD_F_002FE570(Ctx *c) { /* func_002FE570 */
ENTER(0x2fe570);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002FE580(c); return;
}

void MOD_F_002FE580(Ctx *c) { /* func_002FE580 */
ENTER(0x2fe580);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
{ int t = RD(16) == RD(0); SET64(17, RD(5) + RD(0)); if (t) goto L_002FE630; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -12704);
wr32(c, (RW(16) + 8), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 164)));
{ u32 t = RW(25); SET64(31, 0x2fe5b8);  rt_call(c, t); }
SET32(4, RW(16) + 28);
{ int t = RD(4) == RD(0);  if (t) goto L_002FE5F8; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -12488);
{ int t = RD(4) == RD(0); wr32(c, (RW(16) + 44), RW(2)); if (t) goto L_002FE5F8; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -25880);
SET64(31, 0x2fe5e4); wr32(c, (RW(16) + 44), RW(2)); MOD_F_0023BF50(c);
SET32(4, RW(16) + 32);
{ int t = RD(4) == RD(0);  if (t) goto L_002FE5F8; }
SET64(31, 0x2fe5f8);  MOD_F_0013E4D0(c);
L_002FE5F8:;
if (RD(16) == RD(0)) { SET64(2, RD(17) << 48); goto L_002FE61C; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -12928);
wr32(c, (RW(16) + 8), RW(2));
SET64(25, (s32)rd32(c, (RW(2) + 164)));
{ u32 t = RW(25); SET64(31, 0x2fe618); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET64(2, RD(17) << 48);
L_002FE61C:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(16) + RD(0)); goto L_002FE634; }
SET64(31, 0x2fe630); SET64(4, RD(16) + RD(0)); MOD_F_001004B0(c);
L_002FE630:;
SET64(2, RD(16) + RD(0));
L_002FE634:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002FE650(c); return;
}

void MOD_F_002FE650(Ctx *c) { /* func_002FE650 */
ENTER(0x2fe650);
SET64(2, rd16(c, (RW(4) + 24))); return;
MOD_F_002FE660(c); return;
}

void MOD_F_002FE660(Ctx *c) { /* func_002FE660 */
ENTER(0x2fe660);
SET64(2, RD(4) + RD(0)); return;
MOD_F_002FE670(c); return;
}

void MOD_F_002FE670(Ctx *c) { /* func_002FE670 */
ENTER(0x2fe670);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 4), c->f[21].u);
SET64(16, RD(4) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[21].u = c->f[12].u;
SET64(31, 0x2fe694); c->f[20].u = c->f[13].u; MOD_F_00138DF0(c);
SET64(5, rd16(c, (RW(16) + 24)));
SET64(31, 0x2fe6a0); SET64(4, RD(2) + RD(0)); MOD_F_0013E1C0(c);
SET64(4, (s64)(s32)0x437f0000);
SET64(3, (s64)(s32)0x4f000000);
c->f[0].u = RW(4);
c->f[1].f = fpu(F(0) * F(20));
c->f[0].u = RW(3);
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[0].f = fpu(F(1) - F(0)); goto L_002FE6D8; }
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(5, (s32)c->f[0].u);
SET64(5, RD(5) & 0xff); goto L_002FE6F0;
L_002FE6D8:;
SET64(3, (s64)(s32)0x80000000);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(5, (s32)c->f[0].u);
SET64(5, RD(5) | RD(3));
SET64(5, RD(5) & 0xff);
L_002FE6F0:;
c->f[12].u = c->f[21].u;
SET64(31, 0x2fe6fc); SET64(4, RD(2) + RD(0)); MOD_F_0013E890(c);
SET64(31, rd64(c, (RW(29) + 32)));
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 48); return;
MOD_F_002FE720(c); return;
}

void MOD_F_002FE720(Ctx *c) { /* func_002FE720 */
ENTER(0x2fe720);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(4) + RD(0));
SET64(31, 0x2fe73c); c->f[20].u = c->f[12].u; MOD_F_00138DF0(c);
SET64(5, rd16(c, (RW(16) + 24)));
SET64(31, 0x2fe748); SET64(4, RD(2) + RD(0)); MOD_F_0013E1C0(c);
c->f[12].u = c->f[20].u;
SET64(31, 0x2fe754); SET64(4, RD(2) + RD(0)); MOD_F_0013E940(c);
SET64(31, rd64(c, (RW(29) + 32)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002FE770(c); return;
}

void MOD_F_002FE770(Ctx *c) { /* func_002FE770 */
ENTER(0x2fe770);
hle_mash_face(c);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x2fe78c); SET64(16, RD(5) + RD(0)); MOD_F_00138DF0(c);
SET64(5, (s16)rd16(c, (RW(17) + 24)));
SET64(31, 0x2fe798); SET64(4, RD(2) + RD(0)); MOD_F_0013E100(c);
SET64(2, RD(2) & 0xffff);
SET64(2, RD(2) & 0xf000);
SET64(3, RD(2) & 0xffff);
if (RD(3) != RD(0)) { SET64(2, RD(16) & 0xffff); goto L_002FE7B4; }
SET64(2, RD(0) + RD(0)); goto L_002FE7C4;
L_002FE7B4:;
if (RD(3) != RD(2)) { SET32(2, RW(0) + 2); goto L_002FE7C0; }
SET32(2, RW(0) + 1);
L_002FE7C0:;
SET64(2, RD(2) & 0xffff);
L_002FE7C4:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002FE7E0(c); return;
}

void MOD_F_002FE7E0(Ctx *c) { /* func_002FE7E0 */
ENTER(0x2fe7e0);
hle_mash_some(c);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x2fe7fc); SET64(16, RD(5) + RD(0)); MOD_F_00138DF0(c);
SET64(5, (s16)rd16(c, (RW(17) + 24)));
SET64(31, 0x2fe808); SET64(4, RD(2) + RD(0)); MOD_F_0013E100(c);
SET64(3, RD(16) & 0xffff);
SET64(2, RD(2) & 0xffff);
SET64(31, rd64(c, (RW(29) + 32)));
SET64(2, RD(3) & RD(2));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(2, RD(0) < RD(2));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002FE830(c); return;
}

void MOD_F_002FE830(Ctx *c) { /* func_002FE830 */
ENTER(0x2fe830);
hle_mash_face(c);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x2fe84c); SET64(16, RD(5) + RD(0)); MOD_F_00138DF0(c);
SET64(5, (s16)rd16(c, (RW(17) + 24)));
SET64(31, 0x2fe858); SET64(4, RD(2) + RD(0)); MOD_F_0013E100(c);
SET64(2, RD(2) & 0xffff);
SET64(2, RD(2) & 0xf000);
SET64(3, RD(2) & 0xffff);
if (RD(3) != RD(0)) { SET64(2, RD(16) & 0xffff); goto L_002FE874; }
SET64(2, RD(0) + RD(0)); goto L_002FE884;
L_002FE874:;
if (RD(3) != RD(2)) { SET32(2, RW(0) + 2); goto L_002FE880; }
SET32(2, RW(0) + 1);
L_002FE880:;
SET64(2, RD(2) & 0xffff);
L_002FE884:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002FE8A0(c); return;
}

void MOD_F_002FE8A0(Ctx *c) { /* func_002FE8A0 */
ENTER(0x2fe8a0);
hle_mash_any(c);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x2fe8bc); SET64(16, RD(0) + (s64)1); MOD_F_00138DF0(c);
SET64(5, (s16)rd16(c, (RW(17) + 24)));
SET64(31, 0x2fe8c8); SET64(4, RD(2) + RD(0)); MOD_F_0013E100(c);
SET64(2, RD(2) & 0xffff);
SET64(2, RD(2) & 0xf0f0);
if (RD(2) != RD(0)) { SET64(2, RD(0) < RD(16)); goto L_002FE904; }
SET64(31, 0x2fe8e0);  MOD_F_00138DF0(c);
SET64(5, rd16(c, (RW(17) + 24)));
SET64(31, 0x2fe8ec); SET64(4, RD(2) + RD(0)); MOD_F_0013E1C0(c);
SET64(2, rd8(c, (RW(2) + 61)));
SET64(2, RD(2) & 0xf0);
{ int t = RD(2) != RD(0);  if (t) goto L_002FE900; }
SET64(16, RD(0) + RD(0));
L_002FE900:;
SET64(2, RD(0) < RD(16));
L_002FE904:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002FE920(c); return;
}

void MOD_F_002FE920(Ctx *c) { /* func_002FE920 */
ENTER(0x2fe920);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2fe934); SET64(16, RD(4) + RD(0)); MOD_F_00138DF0(c);
SET64(6, (s16)rd16(c, (RW(16) + 24)));
SET64(4, RD(2) + RD(0));
SET64(31, 0x2fe944); SET32(5, RW(0) + 30); MOD_F_0013DF30(c);
SET64(31, rd64(c, (RW(29) + 16)));
SET64(2, RD(2) & 0xffff);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, RD(2) & 0xf000);
SET64(2, RD(0) < RD(2));
SET32(29, RW(29) + 32); return;
}

void MOD_F_002FE960(Ctx *c) { /* func_002FE960 */
ENTER(0x2fe960);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2fe97c); SET64(16, RD(4) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(18, rd16(c, (RW(16) + 24))); if (t) goto L_002FE998; }
SET32(17, RW(0) + 16); goto L_002FE99C;
L_002FE998:;
SET32(17, RW(0) + 64);
L_002FE99C:;
SET64(31, 0x2fe9a4);  MOD_F_00138DF0(c);
SET64(5, RD(18) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2fe9b4); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(17) & 0xffff);
SET64(2, RD(3) & RD(2));
if (RD(2) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_002FE9D0; }
SET32(2, RW(0) + 1); goto L_002FEA28;
L_002FE9D0:;
SET64(31, 0x2fe9d8);  MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(17, rd16(c, (RW(16) + 24))); if (t) goto L_002FE9F4; }
SET32(16, RW(0) + 64); goto L_002FE9F8;
L_002FE9F4:;
SET32(16, RW(0) + 16);
L_002FE9F8:;
SET64(31, 0x2fea00);  MOD_F_00138DF0(c);
SET64(5, RD(17) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2fea10); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(16) & 0xffff);
SET64(2, RD(3) & RD(2));
if (RD(2) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FEA28; }
SET32(2, RW(0) + 2);
L_002FEA28:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_002FEA40(Ctx *c) { /* func_002FEA40 */
ENTER(0x2fea40);
c->f[1].u = rd32(c, (RW(4) + 48));
c->f[0].u = RW(0);
c->fcc = F(0) == F(1);
{ int t = !c->fcc; SET32(2, RW(0) + 1); if (t) goto L_002FEA5C; }
SET64(2, RD(0) + RD(0));
L_002FEA5C:;
 return;
MOD_F_002FEA70(c); return;
}

void MOD_F_002FEA70(Ctx *c) { /* func_002FEA70 */
ENTER(0x2fea70);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2fea90); SET64(16, RD(5) + RD(0)); MOD_F_002FE440(c);
SET64(17, rd16(c, (RW(16) + 0)));
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET32(4, RW(18) + 28);
SET64(7, RD(0) + RD(0));
SET64(16, (s32)rd32(c, (RW(3) + -30816)));
SET64(6, RD(17) + RD(0));
SET64(31, 0x2feab4); SET64(5, RD(16) + RD(0)); MOD_F_0023B820(c);
if (RD(2) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FEAD4; }
SET32(4, RW(18) + 28);
SET64(5, RD(16) + RD(0));
SET64(6, RD(17) + RD(0));
SET64(31, 0x2fead0); SET32(7, RW(0) + 1); MOD_F_0023B820(c);
SET64(2, RD(0) + (s64)1);
L_002FEAD4:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002FEAF0(c); return;
}

void MOD_F_002FEAF0(Ctx *c) { /* func_002FEAF0 */
ENTER(0x2feaf0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x2feb08); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(4, RW(17) + 28);
SET32(3, RW(2) + RW(3));
SET32(6, RW(0) + 24);
SET64(16, (s32)rd32(c, (RW(3) + -30816)));
SET64(7, RD(0) + RD(0));
SET64(31, 0x2feb28); SET64(5, RD(16) + RD(0)); MOD_F_0023B820(c);
if (RD(2) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FEB48; }
SET32(4, RW(17) + 28);
SET64(5, RD(16) + RD(0));
SET32(6, RW(0) + 24);
SET64(31, 0x2feb44); SET32(7, RW(0) + 1); MOD_F_0023B820(c);
SET64(2, RD(0) + (s64)1);
L_002FEB48:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002FEB60(c); return;
}

void MOD_F_002FEB60(Ctx *c) { /* func_002FEB60 */
ENTER(0x2feb60);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x2feb78); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(4, RW(17) + 28);
SET32(3, RW(2) + RW(3));
SET32(6, RW(0) + 23);
SET64(16, (s32)rd32(c, (RW(3) + -30816)));
SET64(7, RD(0) + RD(0));
SET64(31, 0x2feb98); SET64(5, RD(16) + RD(0)); MOD_F_0023B820(c);
if (RD(2) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FEBB8; }
SET32(4, RW(17) + 28);
SET64(5, RD(16) + RD(0));
SET32(6, RW(0) + 23);
SET64(31, 0x2febb4); SET32(7, RW(0) + 1); MOD_F_0023B820(c);
SET64(2, RD(0) + (s64)1);
L_002FEBB8:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002FEBD0(c); return;
}

void MOD_F_002FEBD0(Ctx *c) { /* func_002FEBD0 */
ENTER(0x2febd0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 116)));
{ u32 t = RW(25); SET64(31, 0x2febe8);  rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 0)));
SET64(2, RD(2) & 0xff);
SET64(2, RD(2) ^ RD(0));
SET64(2, RD(2) < (u64)(s64)1);
SET32(29, RW(29) + 16); return;
}

void MOD_F_002FEC00(Ctx *c) { /* func_002FEC00 */
ENTER(0x2fec00);
SET32(29, RW(29) + -80);
SET64(2, (s64)(s32)0x520000);
wr64(c, (RW(29) + 64), RD(31));
SET32(2, RW(2) + 18224);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, rd16(c, (RW(4) + 24)));
SET32(3, RW(16) << 3);
SET32(3, RW(3) + RW(16));
SET32(3, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET64(19, rd16(c, (RW(2) + 12)));
SET64(31, 0x2fec44); SET64(17, RD(0) + RD(0)); MOD_F_00138DF0(c);
SET64(5, RD(16) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2fec54); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(19) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
if (RD(2) == RD(0)) { SET64(2, RD(17) + RD(0)); goto L_002FEC9C; }
SET64(31, 0x2fec74);  MOD_F_00138DF0(c);
SET64(5, (s16)rd16(c, (RW(18) + 24)));
SET64(31, 0x2fec80); SET64(4, RD(2) + RD(0)); MOD_F_0013E160(c);
SET64(2, RD(2) & 0xffff);
SET64(2, RD(2) & 0xf0);
SET64(2, RD(0) < RD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_002FEC98; }
SET64(17, RD(0) + (s64)1);
L_002FEC98:;
SET64(2, RD(17) + RD(0));
L_002FEC9C:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_002FECC0(c); return;
}

void MOD_F_002FECC0(Ctx *c) { /* func_002FECC0 */
ENTER(0x2fecc0);
SET32(29, RW(29) + -48);
SET64(2, (s64)(s32)0x520000);
wr64(c, (RW(29) + 32), RD(31));
SET32(2, RW(2) + 18224);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, rd16(c, (RW(4) + 24)));
SET32(3, RW(16) << 3);
SET32(3, RW(3) + RW(16));
SET32(3, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET64(31, 0x2fecf4); SET64(17, rd16(c, (RW(2) + 10))); MOD_F_00138DF0(c);
SET64(5, RD(16) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2fed04); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(17) & 0xffff);
SET64(2, RD(2) & 0xffff);
SET64(2, RD(2) & RD(3));
SET64(31, rd64(c, (RW(29) + 32)));
SET64(2, RD(0) < RD(2));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(2, RD(2) ^ RD(0));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, RD(2) < (u64)(s64)1);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002FED30(Ctx *c) { /* func_002FED30 */
ENTER(0x2fed30);
SET32(29, RW(29) + -48);
SET64(2, (s64)(s32)0x520000);
wr64(c, (RW(29) + 32), RD(31));
SET32(2, RW(2) + 18224);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, rd16(c, (RW(4) + 24)));
SET32(3, RW(16) << 3);
SET32(3, RW(3) + RW(16));
SET32(3, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET64(31, 0x2fed64); SET64(17, rd16(c, (RW(2) + 10))); MOD_F_00138DF0(c);
SET64(5, RD(16) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2fed74); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(17) & 0xffff);
SET64(2, RD(2) & 0xffff);
SET64(31, rd64(c, (RW(29) + 32)));
SET64(2, RD(2) & RD(3));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(2, RD(0) < RD(2));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002FEDA0(c); return;
}

void MOD_F_002FEDA0(Ctx *c) { /* func_002FEDA0 */
ENTER(0x2feda0);
L_002FEDA0:;
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2fedb8); SET64(16, RD(4) + RD(0)); MOD_F_002FE440(c);
SET64(31, 0x2fedc0); SET64(4, RD(2) + RD(0)); MOD_F_002E94F0(c);
SET32(2, RW(2) + -8);
SET64(1, RD(2) < (u64)(s64)11);
if (RD(1) == RD(0)) { SET32(2, RW(0) + 1); { MOD_F_002FEF60(c); return; } }
SET64(3, (s64)(s32)0x4b0000);
SET32(2, RW(2) << 2);
SET32(3, RW(3) + 28464);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
{ u32 t = RW(2);  switch (t) { case 0x2feda0: goto L_002FEDA0; default: rt_jump(c, t); return; } }
}

static void MOD_B_002FEDEC(Ctx *c, u32 entry) { /* func_002FEDEC */
ENTER(entry);
switch (entry) { case 0x2fee48: goto L_002FEE48; case 0x2feea4: goto L_002FEEA4; case 0x2fef00: goto L_002FEF00; case 0x2fef5c: goto L_002FEF5C; case 0x2fef60: goto L_002FEF60; }
SET64(31, 0x2fedf4); SET64(4, RD(16) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(17, rd16(c, (RW(16) + 24))); if (t) goto L_002FEE10; }
SET32(16, RW(0) + 32); goto L_002FEE14;
L_002FEE10:;
SET32(16, RW(0) + 128);
L_002FEE14:;
SET64(31, 0x2fee1c);  MOD_F_00138DF0(c);
SET64(5, RD(17) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2fee2c); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(16) & 0xffff);
SET64(2, RD(2) & 0xffff);
SET64(2, RD(2) & RD(3));
SET64(2, RD(0) < RD(2));
SET64(2, RD(2) ^ RD(0));
SET64(2, RD(2) < (u64)(s64)1); goto L_002FEF60;
L_002FEE48:;
SET64(31, 0x2fee50); SET64(4, RD(16) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(17, rd16(c, (RW(16) + 24))); if (t) goto L_002FEE6C; }
SET32(16, RW(0) + 128); goto L_002FEE70;
L_002FEE6C:;
SET32(16, RW(0) + 32);
L_002FEE70:;
SET64(31, 0x2fee78);  MOD_F_00138DF0(c);
SET64(5, RD(17) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2fee88); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(16) & 0xffff);
SET64(2, RD(2) & 0xffff);
SET64(2, RD(2) & RD(3));
SET64(2, RD(0) < RD(2));
SET64(2, RD(2) ^ RD(0));
SET64(2, RD(2) < (u64)(s64)1); goto L_002FEF60;
L_002FEEA4:;
SET64(31, 0x2feeac); SET64(4, RD(16) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(17, rd16(c, (RW(16) + 24))); if (t) goto L_002FEEC8; }
SET32(16, RW(0) + 16); goto L_002FEECC;
L_002FEEC8:;
SET32(16, RW(0) + 64);
L_002FEECC:;
SET64(31, 0x2feed4);  MOD_F_00138DF0(c);
SET64(5, RD(17) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2feee4); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(16) & 0xffff);
SET64(2, RD(2) & 0xffff);
SET64(2, RD(2) & RD(3));
SET64(2, RD(0) < RD(2));
SET64(2, RD(2) ^ RD(0));
SET64(2, RD(2) < (u64)(s64)1); goto L_002FEF60;
L_002FEF00:;
SET64(31, 0x2fef08); SET64(4, RD(16) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(17, rd16(c, (RW(16) + 24))); if (t) goto L_002FEF24; }
SET32(16, RW(0) + 64); goto L_002FEF28;
L_002FEF24:;
SET32(16, RW(0) + 16);
L_002FEF28:;
SET64(31, 0x2fef30);  MOD_F_00138DF0(c);
SET64(5, RD(17) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2fef40); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(16) & 0xffff);
SET64(2, RD(2) & 0xffff);
SET64(2, RD(2) & RD(3));
SET64(2, RD(0) < RD(2));
SET64(2, RD(2) ^ RD(0));
SET64(2, RD(2) < (u64)(s64)1); goto L_002FEF60;
L_002FEF5C:;
SET32(2, RW(0) + 1);
L_002FEF60:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002FEF80(c); return;
}
void MOD_F_002FEDEC(Ctx *c) { MOD_B_002FEDEC(c, 0x2fedec); }
void MOD_F_002FEE48(Ctx *c) { MOD_B_002FEDEC(c, 0x2fee48); }
void MOD_F_002FEEA4(Ctx *c) { MOD_B_002FEDEC(c, 0x2feea4); }
void MOD_F_002FEF00(Ctx *c) { MOD_B_002FEDEC(c, 0x2fef00); }
void MOD_F_002FEF5C(Ctx *c) { MOD_B_002FEDEC(c, 0x2fef5c); }
void MOD_F_002FEF60(Ctx *c) { MOD_B_002FEDEC(c, 0x2fef60); }

void MOD_F_002FEF80(Ctx *c) { /* func_002FEF80 */
ENTER(0x2fef80);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(0) + (s64)1);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(18) + RD(0));
SET64(31, 0x2fefb4); SET64(16, RD(18) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(21, rd16(c, (RW(19) + 24))); if (t) goto L_002FEFD0; }
SET32(20, RW(0) + 32); goto L_002FEFD4;
L_002FEFD0:;
SET32(20, RW(0) + 128);
L_002FEFD4:;
SET64(31, 0x2fefdc);  MOD_F_00138DF0(c);
SET64(5, RD(21) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2fefec); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(20) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_002FF060; }
SET64(31, 0x2ff00c); SET64(4, RD(19) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(21, rd16(c, (RW(19) + 24))); if (t) goto L_002FF028; }
SET32(20, RW(0) + 128); goto L_002FF02C;
L_002FF028:;
SET32(20, RW(0) + 32);
L_002FF02C:;
SET64(31, 0x2ff034);  MOD_F_00138DF0(c);
SET64(5, RD(21) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ff044); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(20) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_002FF060; }
SET64(16, RD(0) + RD(0));
L_002FF060:;
{ int t = RD(16) != RD(0);  if (t) goto L_002FF0C4; }
SET64(31, 0x2ff070); SET64(4, RD(19) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(20, rd16(c, (RW(19) + 24))); if (t) goto L_002FF08C; }
SET32(16, RW(0) + 16); goto L_002FF090;
L_002FF08C:;
SET32(16, RW(0) + 64);
L_002FF090:;
SET64(31, 0x2ff098);  MOD_F_00138DF0(c);
SET64(5, RD(20) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ff0a8); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(16) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_002FF0C4; }
SET64(17, RD(0) + RD(0));
L_002FF0C4:;
if (RD(17) != RD(0)) { SET64(2, RD(18) + RD(0)); goto L_002FF12C; }
SET64(31, 0x2ff0d4); SET64(4, RD(19) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(17, rd16(c, (RW(19) + 24))); if (t) goto L_002FF0F0; }
SET32(16, RW(0) + 64); goto L_002FF0F4;
L_002FF0F0:;
SET32(16, RW(0) + 16);
L_002FF0F4:;
SET64(31, 0x2ff0fc);  MOD_F_00138DF0(c);
SET64(5, RD(17) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ff10c); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(16) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_002FF128; }
SET64(18, RD(0) + RD(0));
L_002FF128:;
SET64(2, RD(18) + RD(0));
L_002FF12C:;
SET64(31, rd64(c, (RW(29) + 96)));
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
}

void MOD_F_002FF150(Ctx *c) { /* func_002FF150 */
ENTER(0x2ff150);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x2ff16c); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_002FE440(c);
SET64(1, RD(0) | 0x8790);
SET64(31, 0x2ff178); SET32(4, RW(2) + RW(1)); MOD_F_002EB140(c);
SET64(2, RD(2) & 0xff);
if (RD(2) != RD(0)) { SET64(4, RD(17) + RD(0)); goto L_002FF3BC; }
SET64(16, rd16(c, (RW(17) + 24)));
SET64(2, (s64)(s32)0x520000);
SET32(2, RW(2) + 18224);
SET32(3, RW(16) << 3);
SET32(3, RW(3) + RW(16));
SET32(3, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET64(31, 0x2ff1a8); SET64(18, rd16(c, (RW(2) + 12))); MOD_F_00138DF0(c);
SET64(5, RD(16) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ff1b8); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(18) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(3, RD(0) < RD(2));
if (RD(3) == RD(0)) { SET64(2, RD(3) & 0xff); goto L_002FF224; }
SET64(31, 0x2ff1d8); SET64(4, RD(17) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(18, rd16(c, (RW(17) + 24))); if (t) goto L_002FF1F4; }
SET32(16, RW(0) + 64); goto L_002FF1F8;
L_002FF1F4:;
SET32(16, RW(0) + 16);
L_002FF1F8:;
SET64(31, 0x2ff200);  MOD_F_00138DF0(c);
SET64(5, RD(18) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ff210); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(16) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(3, RD(0) < RD(2));
SET64(2, RD(3) & 0xff);
L_002FF224:;
if (RD(3) == RD(0)) { SET64(3, RD(2) & 0xff); goto L_002FF288; }
SET64(31, 0x2ff234); SET64(4, RD(17) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(18, rd16(c, (RW(17) + 24))); if (t) goto L_002FF250; }
SET32(16, RW(0) + 32); goto L_002FF254;
L_002FF250:;
SET32(16, RW(0) + 128);
L_002FF254:;
SET64(31, 0x2ff25c);  MOD_F_00138DF0(c);
SET64(5, RD(18) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ff26c); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(16) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
SET64(2, RD(2) ^ RD(0));
SET64(2, RD(2) < (u64)(s64)1);
SET64(3, RD(2) & 0xff);
L_002FF288:;
if (RD(2) == RD(0)) { SET64(2, RD(3) & 0xff); goto L_002FF2EC; }
SET64(31, 0x2ff298); SET64(4, RD(17) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(18, rd16(c, (RW(17) + 24))); if (t) goto L_002FF2B4; }
SET32(16, RW(0) + 128); goto L_002FF2B8;
L_002FF2B4:;
SET32(16, RW(0) + 32);
L_002FF2B8:;
SET64(31, 0x2ff2c0);  MOD_F_00138DF0(c);
SET64(5, RD(18) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ff2d0); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(16) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
SET64(3, RD(2) ^ RD(0));
SET64(3, RD(3) < (u64)(s64)1);
SET64(2, RD(3) & 0xff);
L_002FF2EC:;
if (RD(3) != RD(0)) { SET64(2, RD(2) & 0xff); goto L_002FF4D4; }
SET64(31, 0x2ff2fc); SET64(4, RD(17) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
if (RD(2) != RD(0)) { SET64(4, RD(17) + RD(0)); goto L_002FF360; }
SET64(31, 0x2ff318); SET64(4, RD(17) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(4, RW(17) + 28);
SET32(3, RW(2) + RW(3));
SET32(6, RW(0) + 15);
SET64(16, (s32)rd32(c, (RW(3) + -30816)));
SET64(7, RD(0) + RD(0));
SET64(31, 0x2ff338); SET64(5, RD(16) + RD(0)); MOD_F_0023B820(c);
if (RD(2) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FF358; }
SET32(4, RW(17) + 28);
SET64(5, RD(16) + RD(0));
SET32(6, RW(0) + 15);
SET64(31, 0x2ff354); SET32(7, RW(0) + 1); MOD_F_0023B820(c);
SET64(2, RD(0) + (s64)1);
L_002FF358:;
SET64(2, RD(2) & 0xff); goto L_002FF3AC;
L_002FF360:;
SET64(31, 0x2ff368);  MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(4, RW(17) + 28);
SET32(3, RW(2) + RW(3));
SET32(6, RW(0) + 14);
SET64(16, (s32)rd32(c, (RW(3) + -30816)));
SET64(7, RD(0) + RD(0));
SET64(31, 0x2ff388); SET64(5, RD(16) + RD(0)); MOD_F_0023B820(c);
if (RD(2) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FF3A8; }
SET32(4, RW(17) + 28);
SET64(5, RD(16) + RD(0));
SET32(6, RW(0) + 14);
SET64(31, 0x2ff3a4); SET32(7, RW(0) + 1); MOD_F_0023B820(c);
SET64(2, RD(0) + (s64)1);
L_002FF3A8:;
SET64(2, RD(2) & 0xff);
L_002FF3AC:;
SET64(2, RD(2) & 0xff);
SET64(2, RD(2) & 0xff);
 goto L_002FF4D4;
L_002FF3BC:;
SET64(31, 0x2ff3c4);  MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(18, rd16(c, (RW(17) + 24))); if (t) goto L_002FF3E0; }
SET32(16, RW(0) + 64); goto L_002FF3E4;
L_002FF3E0:;
SET32(16, RW(0) + 16);
L_002FF3E4:;
SET64(31, 0x2ff3ec);  MOD_F_00138DF0(c);
SET64(5, RD(18) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ff3fc); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(16) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(3, RD(0) < RD(2));
if (RD(3) == RD(0)) { SET64(2, RD(3) & 0xff); goto L_002FF470; }
SET64(31, 0x2ff41c); SET64(4, RD(17) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(18, rd16(c, (RW(17) + 24))); if (t) goto L_002FF438; }
SET32(16, RW(0) + 32); goto L_002FF43C;
L_002FF438:;
SET32(16, RW(0) + 128);
L_002FF43C:;
SET64(31, 0x2ff444);  MOD_F_00138DF0(c);
SET64(5, RD(18) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ff454); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(16) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
SET64(3, RD(2) ^ RD(0));
SET64(3, RD(3) < (u64)(s64)1);
SET64(2, RD(3) & 0xff);
L_002FF470:;
if (RD(3) == RD(0)) { SET64(2, RD(2) & 0xff); goto L_002FF4D4; }
SET64(31, 0x2ff480); SET64(4, RD(17) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(17, rd16(c, (RW(17) + 24))); if (t) goto L_002FF49C; }
SET32(16, RW(0) + 128); goto L_002FF4A0;
L_002FF49C:;
SET32(16, RW(0) + 32);
L_002FF4A0:;
SET64(31, 0x2ff4a8);  MOD_F_00138DF0(c);
SET64(5, RD(17) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ff4b8); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(16) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
SET64(2, RD(2) ^ RD(0));
SET64(2, RD(2) < (u64)(s64)1);
SET64(2, RD(2) & 0xff);
L_002FF4D4:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002FF4F0(c); return;
}

void MOD_F_002FF4F0(Ctx *c) { /* func_002FF4F0 */
ENTER(0x2ff4f0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x2ff50c); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_002FE440(c);
SET64(1, RD(0) | 0x8790);
SET64(31, 0x2ff518); SET32(4, RW(2) + RW(1)); MOD_F_002EB140(c);
SET64(2, RD(2) & 0xff);
if (RD(2) != RD(0)) { SET64(4, RD(17) + RD(0)); goto L_002FF75C; }
SET64(16, rd16(c, (RW(17) + 24)));
SET64(2, (s64)(s32)0x520000);
SET32(2, RW(2) + 18224);
SET32(3, RW(16) << 3);
SET32(3, RW(3) + RW(16));
SET32(3, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET64(31, 0x2ff548); SET64(18, rd16(c, (RW(2) + 12))); MOD_F_00138DF0(c);
SET64(5, RD(16) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ff558); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(18) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(3, RD(0) < RD(2));
if (RD(3) == RD(0)) { SET64(2, RD(3) & 0xff); goto L_002FF5C4; }
SET64(31, 0x2ff578); SET64(4, RD(17) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(18, rd16(c, (RW(17) + 24))); if (t) goto L_002FF594; }
SET32(16, RW(0) + 16); goto L_002FF598;
L_002FF594:;
SET32(16, RW(0) + 64);
L_002FF598:;
SET64(31, 0x2ff5a0);  MOD_F_00138DF0(c);
SET64(5, RD(18) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ff5b0); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(16) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(3, RD(0) < RD(2));
SET64(2, RD(3) & 0xff);
L_002FF5C4:;
if (RD(3) == RD(0)) { SET64(3, RD(2) & 0xff); goto L_002FF628; }
SET64(31, 0x2ff5d4); SET64(4, RD(17) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(18, rd16(c, (RW(17) + 24))); if (t) goto L_002FF5F0; }
SET32(16, RW(0) + 32); goto L_002FF5F4;
L_002FF5F0:;
SET32(16, RW(0) + 128);
L_002FF5F4:;
SET64(31, 0x2ff5fc);  MOD_F_00138DF0(c);
SET64(5, RD(18) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ff60c); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(16) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
SET64(2, RD(2) ^ RD(0));
SET64(2, RD(2) < (u64)(s64)1);
SET64(3, RD(2) & 0xff);
L_002FF628:;
if (RD(2) == RD(0)) { SET64(2, RD(3) & 0xff); goto L_002FF68C; }
SET64(31, 0x2ff638); SET64(4, RD(17) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(18, rd16(c, (RW(17) + 24))); if (t) goto L_002FF654; }
SET32(16, RW(0) + 128); goto L_002FF658;
L_002FF654:;
SET32(16, RW(0) + 32);
L_002FF658:;
SET64(31, 0x2ff660);  MOD_F_00138DF0(c);
SET64(5, RD(18) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ff670); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(16) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
SET64(3, RD(2) ^ RD(0));
SET64(3, RD(3) < (u64)(s64)1);
SET64(2, RD(3) & 0xff);
L_002FF68C:;
if (RD(3) != RD(0)) { SET64(2, RD(2) & 0xff); goto L_002FF874; }
SET64(31, 0x2ff69c); SET64(4, RD(17) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
if (RD(2) != RD(0)) { SET64(4, RD(17) + RD(0)); goto L_002FF700; }
SET64(31, 0x2ff6b8); SET64(4, RD(17) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(4, RW(17) + 28);
SET32(3, RW(2) + RW(3));
SET32(6, RW(0) + 14);
SET64(16, (s32)rd32(c, (RW(3) + -30816)));
SET64(7, RD(0) + RD(0));
SET64(31, 0x2ff6d8); SET64(5, RD(16) + RD(0)); MOD_F_0023B820(c);
if (RD(2) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FF6F8; }
SET32(4, RW(17) + 28);
SET64(5, RD(16) + RD(0));
SET32(6, RW(0) + 14);
SET64(31, 0x2ff6f4); SET32(7, RW(0) + 1); MOD_F_0023B820(c);
SET64(2, RD(0) + (s64)1);
L_002FF6F8:;
SET64(2, RD(2) & 0xff); goto L_002FF74C;
L_002FF700:;
SET64(31, 0x2ff708);  MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(4, RW(17) + 28);
SET32(3, RW(2) + RW(3));
SET32(6, RW(0) + 15);
SET64(16, (s32)rd32(c, (RW(3) + -30816)));
SET64(7, RD(0) + RD(0));
SET64(31, 0x2ff728); SET64(5, RD(16) + RD(0)); MOD_F_0023B820(c);
if (RD(2) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002FF748; }
SET32(4, RW(17) + 28);
SET64(5, RD(16) + RD(0));
SET32(6, RW(0) + 15);
SET64(31, 0x2ff744); SET32(7, RW(0) + 1); MOD_F_0023B820(c);
SET64(2, RD(0) + (s64)1);
L_002FF748:;
SET64(2, RD(2) & 0xff);
L_002FF74C:;
SET64(2, RD(2) & 0xff);
SET64(2, RD(2) & 0xff);
 goto L_002FF874;
L_002FF75C:;
SET64(31, 0x2ff764);  MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(18, rd16(c, (RW(17) + 24))); if (t) goto L_002FF780; }
SET32(16, RW(0) + 16); goto L_002FF784;
L_002FF780:;
SET32(16, RW(0) + 64);
L_002FF784:;
SET64(31, 0x2ff78c);  MOD_F_00138DF0(c);
SET64(5, RD(18) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ff79c); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(16) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(3, RD(0) < RD(2));
if (RD(3) == RD(0)) { SET64(2, RD(3) & 0xff); goto L_002FF810; }
SET64(31, 0x2ff7bc); SET64(4, RD(17) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(18, rd16(c, (RW(17) + 24))); if (t) goto L_002FF7D8; }
SET32(16, RW(0) + 32); goto L_002FF7DC;
L_002FF7D8:;
SET32(16, RW(0) + 128);
L_002FF7DC:;
SET64(31, 0x2ff7e4);  MOD_F_00138DF0(c);
SET64(5, RD(18) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ff7f4); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(16) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
SET64(3, RD(2) ^ RD(0));
SET64(3, RD(3) < (u64)(s64)1);
SET64(2, RD(3) & 0xff);
L_002FF810:;
if (RD(3) == RD(0)) { SET64(2, RD(2) & 0xff); goto L_002FF874; }
SET64(31, 0x2ff820); SET64(4, RD(17) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(17, rd16(c, (RW(17) + 24))); if (t) goto L_002FF83C; }
SET32(16, RW(0) + 128); goto L_002FF840;
L_002FF83C:;
SET32(16, RW(0) + 32);
L_002FF840:;
SET64(31, 0x2ff848);  MOD_F_00138DF0(c);
SET64(5, RD(17) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ff858); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(16) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
SET64(2, RD(2) ^ RD(0));
SET64(2, RD(2) < (u64)(s64)1);
SET64(2, RD(2) & 0xff);
L_002FF874:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002FF890(c); return;
}

void MOD_F_002FF890(Ctx *c) { /* func_002FF890 */
ENTER(0x2ff890);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(31, 0x2ff8b4); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_002FE440(c);
SET64(1, RD(0) | 0x8790);
SET64(31, 0x2ff8c0); SET32(4, RW(2) + RW(1)); MOD_F_002EB140(c);
SET64(2, RD(2) & 0xff);
if (RD(2) != RD(0)) { SET64(4, RD(19) + RD(0)); goto L_002FF9C0; }
SET64(16, rd16(c, (RW(19) + 24)));
SET64(2, (s64)(s32)0x520000);
SET32(2, RW(2) + 18224);
SET64(18, RD(0) + (s64)1);
SET32(3, RW(16) << 3);
SET32(3, RW(3) + RW(16));
SET32(3, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET64(20, rd16(c, (RW(2) + 12)));
SET64(31, 0x2ff8f8); SET64(17, RD(0) + RD(0)); MOD_F_00138DF0(c);
SET64(5, RD(16) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ff908); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(20) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) == RD(0);  if (t) goto L_002FF97C; }
SET64(31, 0x2ff928); SET64(4, RD(19) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(20, rd16(c, (RW(19) + 24))); if (t) goto L_002FF944; }
SET32(16, RW(0) + 128); goto L_002FF948;
L_002FF944:;
SET32(16, RW(0) + 32);
L_002FF948:;
SET64(31, 0x2ff950);  MOD_F_00138DF0(c);
SET64(5, RD(20) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ff960); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(16) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) == RD(0);  if (t) goto L_002FF97C; }
SET64(17, RD(0) + (s64)1);
L_002FF97C:;
if (RD(17) != RD(0)) { SET64(2, RD(18) & 0xff); goto L_002FFA10; }
SET64(31, 0x2ff98c); SET64(4, RD(19) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(4, RW(19) + 28);
SET32(3, RW(2) + RW(3));
SET32(6, RW(0) + 13);
SET64(5, (s32)rd32(c, (RW(3) + -30816)));
SET64(31, 0x2ff9a8); SET64(7, RD(0) + RD(0)); MOD_F_0023B820(c);
{ int t = RD(2) != RD(0);  if (t) goto L_002FF9B4; }
SET64(18, RD(0) + RD(0));
L_002FF9B4:;
SET64(2, RD(18) & 0xff);
 goto L_002FFA10;
L_002FF9C0:;
SET64(31, 0x2ff9c8);  MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(17, rd16(c, (RW(19) + 24))); if (t) goto L_002FF9E4; }
SET32(16, RW(0) + 128); goto L_002FF9E8;
L_002FF9E4:;
SET32(16, RW(0) + 32);
L_002FF9E8:;
SET64(31, 0x2ff9f0);  MOD_F_00138DF0(c);
SET64(5, RD(17) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ffa00); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(16) & 0xffff);
SET64(2, RD(2) & 0xffff);
SET64(2, RD(2) & RD(3));
SET64(2, RD(0) < RD(2));
L_002FFA10:;
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
}

void MOD_F_002FFA30(Ctx *c) { /* func_002FFA30 */
ENTER(0x2ffa30);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(31, 0x2ffa54); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_002FE440(c);
SET64(1, RD(0) | 0x8790);
SET64(31, 0x2ffa60); SET32(4, RW(2) + RW(1)); MOD_F_002EB140(c);
SET64(2, RD(2) & 0xff);
if (RD(2) != RD(0)) { SET64(4, RD(19) + RD(0)); goto L_002FFB60; }
SET64(16, rd16(c, (RW(19) + 24)));
SET64(2, (s64)(s32)0x520000);
SET32(2, RW(2) + 18224);
SET64(18, RD(0) + (s64)1);
SET32(3, RW(16) << 3);
SET32(3, RW(3) + RW(16));
SET32(3, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET64(20, rd16(c, (RW(2) + 12)));
SET64(31, 0x2ffa98); SET64(17, RD(0) + RD(0)); MOD_F_00138DF0(c);
SET64(5, RD(16) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ffaa8); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(20) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) == RD(0);  if (t) goto L_002FFB1C; }
SET64(31, 0x2ffac8); SET64(4, RD(19) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(20, rd16(c, (RW(19) + 24))); if (t) goto L_002FFAE4; }
SET32(16, RW(0) + 32); goto L_002FFAE8;
L_002FFAE4:;
SET32(16, RW(0) + 128);
L_002FFAE8:;
SET64(31, 0x2ffaf0);  MOD_F_00138DF0(c);
SET64(5, RD(20) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ffb00); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(16) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) == RD(0);  if (t) goto L_002FFB1C; }
SET64(17, RD(0) + (s64)1);
L_002FFB1C:;
if (RD(17) != RD(0)) { SET64(2, RD(18) & 0xff); goto L_002FFBB0; }
SET64(31, 0x2ffb2c); SET64(4, RD(19) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(4, RW(19) + 28);
SET32(3, RW(2) + RW(3));
SET32(6, RW(0) + 12);
SET64(5, (s32)rd32(c, (RW(3) + -30816)));
SET64(31, 0x2ffb48); SET64(7, RD(0) + RD(0)); MOD_F_0023B820(c);
{ int t = RD(2) != RD(0);  if (t) goto L_002FFB54; }
SET64(18, RD(0) + RD(0));
L_002FFB54:;
SET64(2, RD(18) & 0xff);
 goto L_002FFBB0;
L_002FFB60:;
SET64(31, 0x2ffb68);  MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(17, rd16(c, (RW(19) + 24))); if (t) goto L_002FFB84; }
SET32(16, RW(0) + 32); goto L_002FFB88;
L_002FFB84:;
SET32(16, RW(0) + 128);
L_002FFB88:;
SET64(31, 0x2ffb90);  MOD_F_00138DF0(c);
SET64(5, RD(17) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ffba0); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(16) & 0xffff);
SET64(2, RD(2) & 0xffff);
SET64(2, RD(2) & RD(3));
SET64(2, RD(0) < RD(2));
L_002FFBB0:;
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
}

void MOD_F_002FFBD0(Ctx *c) { /* func_002FFBD0 */
ENTER(0x2ffbd0);
SET32(29, RW(29) + -112);
SET64(2, (s64)(s32)0x520000);
wr64(c, (RW(29) + 96), RD(31));
SET32(2, RW(2) + 18224);
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(0) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(0) + RD(0));
SET64(21, rd16(c, (RW(4) + 24)));
SET32(3, RW(21) << 3);
SET32(3, RW(3) + RW(21));
SET32(3, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET64(20, rd16(c, (RW(2) + 12)));
SET64(31, 0x2ffc24); SET64(16, RD(0) + RD(0)); MOD_F_00138DF0(c);
SET64(5, RD(21) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ffc34); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(20) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_002FFCA8; }
SET64(31, 0x2ffc54); SET64(4, RD(19) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(21, rd16(c, (RW(19) + 24))); if (t) goto L_002FFC70; }
SET32(20, RW(0) + 64); goto L_002FFC74;
L_002FFC70:;
SET32(20, RW(0) + 16);
L_002FFC74:;
SET64(31, 0x2ffc7c);  MOD_F_00138DF0(c);
SET64(5, RD(21) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ffc8c); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(20) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) == RD(0);  if (t) goto L_002FFCA8; }
SET64(16, RD(0) + (s64)1);
L_002FFCA8:;
{ int t = RD(16) == RD(0);  if (t) goto L_002FFD0C; }
SET64(31, 0x2ffcb8); SET64(4, RD(19) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(20, rd16(c, (RW(19) + 24))); if (t) goto L_002FFCD4; }
SET32(16, RW(0) + 32); goto L_002FFCD8;
L_002FFCD4:;
SET32(16, RW(0) + 128);
L_002FFCD8:;
SET64(31, 0x2ffce0);  MOD_F_00138DF0(c);
SET64(5, RD(20) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ffcf0); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(16) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_002FFD0C; }
SET64(17, RD(0) + (s64)1);
L_002FFD0C:;
if (RD(17) == RD(0)) { SET64(2, RD(18) + RD(0)); goto L_002FFD74; }
SET64(31, 0x2ffd1c); SET64(4, RD(19) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(17, rd16(c, (RW(19) + 24))); if (t) goto L_002FFD38; }
SET32(16, RW(0) + 128); goto L_002FFD3C;
L_002FFD38:;
SET32(16, RW(0) + 32);
L_002FFD3C:;
SET64(31, 0x2ffd44);  MOD_F_00138DF0(c);
SET64(5, RD(17) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ffd54); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(16) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_002FFD70; }
SET64(18, RD(0) + (s64)1);
L_002FFD70:;
SET64(2, RD(18) + RD(0));
L_002FFD74:;
SET64(31, rd64(c, (RW(29) + 96)));
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_002FFDA0(c); return;
}

void MOD_F_002FFDA0(Ctx *c) { /* func_002FFDA0 */
ENTER(0x2ffda0);
SET32(29, RW(29) + -112);
SET64(2, (s64)(s32)0x520000);
wr64(c, (RW(29) + 96), RD(31));
SET32(2, RW(2) + 18224);
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(0) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(0) + RD(0));
SET64(21, rd16(c, (RW(4) + 24)));
SET32(3, RW(21) << 3);
SET32(3, RW(3) + RW(21));
SET32(3, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET64(20, rd16(c, (RW(2) + 12)));
SET64(31, 0x2ffdf4); SET64(16, RD(0) + RD(0)); MOD_F_00138DF0(c);
SET64(5, RD(21) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ffe04); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(20) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_002FFE78; }
SET64(31, 0x2ffe24); SET64(4, RD(19) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(21, rd16(c, (RW(19) + 24))); if (t) goto L_002FFE40; }
SET32(20, RW(0) + 16); goto L_002FFE44;
L_002FFE40:;
SET32(20, RW(0) + 64);
L_002FFE44:;
SET64(31, 0x2ffe4c);  MOD_F_00138DF0(c);
SET64(5, RD(21) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ffe5c); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(20) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) == RD(0);  if (t) goto L_002FFE78; }
SET64(16, RD(0) + (s64)1);
L_002FFE78:;
{ int t = RD(16) == RD(0);  if (t) goto L_002FFEDC; }
SET64(31, 0x2ffe88); SET64(4, RD(19) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(20, rd16(c, (RW(19) + 24))); if (t) goto L_002FFEA4; }
SET32(16, RW(0) + 32); goto L_002FFEA8;
L_002FFEA4:;
SET32(16, RW(0) + 128);
L_002FFEA8:;
SET64(31, 0x2ffeb0);  MOD_F_00138DF0(c);
SET64(5, RD(20) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ffec0); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(16) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_002FFEDC; }
SET64(17, RD(0) + (s64)1);
L_002FFEDC:;
if (RD(17) == RD(0)) { SET64(2, RD(18) + RD(0)); goto L_002FFF44; }
SET64(31, 0x2ffeec); SET64(4, RD(19) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(17, rd16(c, (RW(19) + 24))); if (t) goto L_002FFF08; }
SET32(16, RW(0) + 128); goto L_002FFF0C;
L_002FFF08:;
SET32(16, RW(0) + 32);
L_002FFF0C:;
SET64(31, 0x2fff14);  MOD_F_00138DF0(c);
SET64(5, RD(17) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2fff24); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(16) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_002FFF40; }
SET64(18, RD(0) + (s64)1);
L_002FFF40:;
SET64(2, RD(18) + RD(0));
L_002FFF44:;
SET64(31, rd64(c, (RW(29) + 96)));
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_002FFF70(c); return;
}

static void MOD_B_002FFF70(Ctx *c, u32 entry) { /* func_002FFF70 */
ENTER(entry);
switch (entry) { case 0x300000: goto L_00300000; case 0x300008: goto L_00300008; case 0x300010: goto L_00300010; case 0x300018: goto L_00300018; case 0x300024: goto L_00300024; case 0x300028: goto L_00300028; case 0x30002c: goto L_0030002C; case 0x300030: goto L_00300030; case 0x300038: goto L_00300038; case 0x300048: goto L_00300048; }
SET32(29, RW(29) + -80);
SET64(2, (s64)(s32)0x520000);
wr64(c, (RW(29) + 64), RD(31));
SET32(2, RW(2) + 18224);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, rd16(c, (RW(4) + 24)));
SET32(3, RW(16) << 3);
SET32(3, RW(3) + RW(16));
SET32(3, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET64(19, rd16(c, (RW(2) + 12)));
SET64(31, 0x2fffb4); SET64(17, RD(0) + RD(0)); MOD_F_00138DF0(c);
SET64(5, RD(16) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2fffc4); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(19) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
if (RD(2) != RD(0)) { SET64(2, RD(17) + RD(0)); goto L_0030003C; }
SET64(31, 0x2fffe4); SET64(4, RD(18) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(18, rd16(c, (RW(18) + 24))); if (t) goto L_00300000; }
SET32(16, RW(0) + 128); goto L_00300004;
L_00300000:;
SET32(16, RW(0) + 32);
L_00300004:;
SET64(31, 0x30000c);  MOD_F_00138DF0(c);
if (0) { L_00300008:;  }
SET64(5, RD(18) << 48);
L_00300010:;
SET64(4, RD(2) + RD(0));
SET64(31, 0x30001c); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
if (0) { L_00300018:; SET64(5, RSD(5) >> 48); }
SET64(3, RD(2) & 0xffff);
SET64(2, RD(16) & 0xffff);
L_00300024:;
SET64(2, RD(3) & RD(2));
L_00300028:;
SET64(2, RD(0) < RD(2));
L_0030002C:;
{ int t = RD(2) == RD(0);  if (t) goto L_00300038; }
if (0) { L_00300030:;  }
SET64(17, RD(0) + (s64)1);
L_00300038:;
SET64(2, RD(17) + RD(0));
L_0030003C:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
L_00300048:;
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
 return;
MOD_F_00300054(c); return;
}
void MOD_F_002FFF70(Ctx *c) { MOD_B_002FFF70(c, 0x2fff70); }
void MOD_F_00300000(Ctx *c) { MOD_B_002FFF70(c, 0x300000); }
void MOD_F_00300008(Ctx *c) { MOD_B_002FFF70(c, 0x300008); }
void MOD_F_00300010(Ctx *c) { MOD_B_002FFF70(c, 0x300010); }
void MOD_F_00300018(Ctx *c) { MOD_B_002FFF70(c, 0x300018); }
void MOD_F_00300024(Ctx *c) { MOD_B_002FFF70(c, 0x300024); }
void MOD_F_00300028(Ctx *c) { MOD_B_002FFF70(c, 0x300028); }
void MOD_F_0030002C(Ctx *c) { MOD_B_002FFF70(c, 0x30002c); }
void MOD_F_00300030(Ctx *c) { MOD_B_002FFF70(c, 0x300030); }
void MOD_F_00300038(Ctx *c) { MOD_B_002FFF70(c, 0x300038); }
void MOD_F_00300048(Ctx *c) { MOD_B_002FFF70(c, 0x300048); }

void MOD_F_00300054(Ctx *c) { /* func_00300054 */
ENTER(0x300054);
SET32(29, RW(29) + 80);
MOD_F_00300060(c); return;
}

void MOD_F_00300060(Ctx *c) { /* func_00300060 */
ENTER(0x300060);
SET32(29, RW(29) + -80);
SET64(2, (s64)(s32)0x520000);
wr64(c, (RW(29) + 64), RD(31));
SET32(2, RW(2) + 18224);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, rd16(c, (RW(4) + 24)));
SET32(3, RW(16) << 3);
SET32(3, RW(3) + RW(16));
SET32(3, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET64(19, rd16(c, (RW(2) + 12)));
SET64(31, 0x3000a4); SET64(17, RD(0) + RD(0)); MOD_F_00138DF0(c);
SET64(5, RD(16) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x3000b4); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(19) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
if (RD(2) != RD(0)) { SET64(2, RD(17) + RD(0)); goto L_0030012C; }
SET64(31, 0x3000d4); SET64(4, RD(18) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(18, rd16(c, (RW(18) + 24))); if (t) goto L_003000F0; }
SET32(16, RW(0) + 32); goto L_003000F4;
L_003000F0:;
SET32(16, RW(0) + 128);
L_003000F4:;
SET64(31, 0x3000fc);  MOD_F_00138DF0(c);
SET64(5, RD(18) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x30010c); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(16) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) == RD(0);  if (t) goto L_00300128; }
SET64(17, RD(0) + (s64)1);
L_00300128:;
SET64(2, RD(17) + RD(0));
L_0030012C:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_00300150(c); return;
}

void MOD_F_00300150(Ctx *c) { /* func_00300150 */
ENTER(0x300150);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(0) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x30017c); SET64(17, RD(0) + RD(0)); MOD_F_00138DF0(c);
SET64(5, (s16)rd16(c, (RW(19) + 24)));
SET64(31, 0x300188); SET64(4, RD(2) + RD(0)); MOD_F_0013E160(c);
SET64(2, RD(2) & 0xffff);
SET64(2, RD(2) & 0xf0);
SET64(2, RD(0) < RD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_003001EC; }
SET64(16, rd16(c, (RW(19) + 24)));
SET64(2, (s64)(s32)0x520000);
SET32(2, RW(2) + 18224);
SET32(3, RW(16) << 3);
SET32(3, RW(3) + RW(16));
SET32(3, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET64(31, 0x3001c0); SET64(20, rd16(c, (RW(2) + 10))); MOD_F_00138DF0(c);
SET64(5, RD(16) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x3001d0); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(20) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_003001EC; }
SET64(17, RD(0) + (s64)1);
L_003001EC:;
if (RD(17) == RD(0)) { SET64(2, RD(18) + RD(0)); goto L_00300248; }
SET64(16, rd16(c, (RW(19) + 24)));
SET64(2, (s64)(s32)0x520000);
SET32(2, RW(2) + 18224);
SET32(3, RW(16) << 3);
SET32(3, RW(3) + RW(16));
SET32(3, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET64(31, 0x300218); SET64(17, rd16(c, (RW(2) + 12))); MOD_F_00138DF0(c);
SET64(5, RD(16) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x300228); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(17) & 0xffff);
SET64(2, RD(3) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_00300244; }
SET64(18, RD(0) + (s64)1);
L_00300244:;
SET64(2, RD(18) + RD(0));
L_00300248:;
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_00300270(c); return;
}

void MOD_F_00300270(Ctx *c) { /* func_00300270 */
ENTER(0x300270);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(4, RW(18) + 28);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(31, 0x30029c); c->f[20].u = c->f[12].u; MOD_F_0023BED0(c);
SET64(16, rd16(c, (RW(18) + 24)));
SET64(2, (s64)(s32)0x520000);
SET32(2, RW(2) + 18224);
SET32(3, RW(16) << 3);
SET32(3, RW(3) + RW(16));
SET32(3, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET64(31, 0x3002c0); SET64(17, rd16(c, (RW(2) + 10))); MOD_F_00138DF0(c);
SET64(5, RD(16) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x3002d0); SET64(5, RSD(5) >> 48); MOD_F_0013E160(c);
SET64(16, rd16(c, (RW(18) + 24)));
SET64(3, RD(17) & 0xffff);
SET64(2, RD(2) & 0xffff);
SET64(2, RD(2) & RD(3));
SET64(17, RD(0) < RD(2));
SET32(3, RW(16) << 3);
SET64(2, (s64)(s32)0x520000);
SET32(3, RW(3) + RW(16));
SET32(2, RW(2) + 18224);
SET32(3, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET64(31, 0x300304); SET64(19, rd16(c, (RW(2) + 10))); MOD_F_00138DF0(c);
SET64(5, RD(16) << 48);
SET64(4, RD(2) + RD(0));
SET64(31, 0x300314); SET64(5, RSD(5) >> 48); MOD_F_0013E100(c);
c->f[1].u = rd32(c, (RW(18) + 48));
SET64(3, RD(2) & 0xffff);
SET64(2, RD(19) & 0xffff);
SET64(2, RD(3) & RD(2));
c->f[1].f = fpu(F(1) - F(20));
SET64(3, RD(0) + RD(0));
SET64(2, RD(0) < RD(2));
c->f[0].u = RW(0);
c->fcc = F(1) < F(0);
{ int t = !c->fcc; wr32(c, (RW(18) + 48), c->f[1].u); if (t) goto L_00300348; }
wr32(c, (RW(18) + 48), c->f[0].u);
L_00300348:;
if (RD(2) == RD(0)) { SET64(2, RD(17) & 0xff); goto L_0030037C; }
c->f[1].u = rd32(c, (RW(18) + 52));
c->f[0].u = RW(0);
c->fcc = F(0) == F(1);
{ int t = !c->fcc;  if (t) goto L_00300378; }
SET64(2, (s64)(s32)0x4b0000);
SET64(3, RD(0) + (s64)1);
c->f[0].u = rd32(c, (RW(2) + 28952));
wr32(c, (RW(18) + 48), c->f[0].u);
L_00300378:;
SET64(2, RD(17) & 0xff);
L_0030037C:;
if (RD(2) != RD(0)) { SET64(3, RD(0) + (s64)1); goto L_003003A4; }
c->f[1].u = rd32(c, (RW(18) + 52));
c->f[0].u = RW(0);
c->f[1].f = fpu(F(1) - F(20));
c->fcc = F(1) < F(0);
{ int t = !c->fcc; wr32(c, (RW(18) + 52), c->f[1].u); if (t) goto L_003003A4; }
wr32(c, (RW(18) + 52), c->f[0].u);
L_003003A4:;
if (RD(3) == RD(0)) { SET64(4, RD(18) + RD(0)); goto L_003003BC; }
SET64(2, (s64)(s32)0x4b0000);
c->f[0].u = rd32(c, (RW(2) + 28960));
wr32(c, (RW(18) + 52), c->f[0].u);
SET64(4, RD(18) + RD(0));
L_003003BC:;
SET64(31, 0x3003c4); c->f[12].u = c->f[20].u; MOD_F_002FE360(c);
SET64(31, rd64(c, (RW(29) + 80)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_003003F0(c); return;
}

void MOD_F_003003F0(Ctx *c) { /* func_003003F0 */
ENTER(0x3003f0);
SET32(29, RW(29) + -32);
SET64(2, RD(0) | 0xffff);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x30040c); wr16(c, (RW(4) + 24), (u16)RW(2)); MOD_F_002FE4E0(c);
SET64(31, 0x300414); SET32(4, RW(16) + 28); MOD_F_0023BF50(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_00300430(c); return;
}

void MOD_F_00300430(Ctx *c) { /* func_00300430 */
ENTER(0x300430);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(16, RD(6) + RD(0));
SET64(31, 0x300450); wr16(c, (RW(4) + 24), (u16)RW(16)); MOD_F_002FE510(c);
SET64(5, RD(16) + RD(0));
SET64(31, 0x30045c); SET32(4, RW(17) + 28); MOD_F_0023BF70(c);
wr32(c, (RW(17) + 48), RW(0));
wr32(c, (RW(17) + 52), RW(0));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00300480(c); return;
}

void MOD_F_00300480(Ctx *c) { /* func_00300480 */
ENTER(0x300480);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x300498); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_002FE550(c);
SET64(3, (s64)(s32)0x4e0000);
SET32(16, RW(17) + 28);
SET32(3, RW(3) + -12704);
SET64(2, RD(0) | 0xffff);
wr32(c, (RW(17) + 8), RW(3));
SET64(4, RD(16) + RD(0));
SET64(31, 0x3004b8); wr16(c, (RW(17) + 24), (u16)RW(2)); MOD_F_0023BFA0(c);
SET64(3, (s64)(s32)0x4e0000);
SET64(2, RD(17) + RD(0));
SET32(3, RW(3) + -12488);
wr32(c, (RW(16) + 16), RW(3));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_003004E0(c); return;
}

void MOD_F_003004E0(Ctx *c) { /* func_003004E0 */
ENTER(0x3004e0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_00300548; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -12488);
{ int t = RD(17) == RD(0); wr32(c, (RW(17) + 16), RW(2)); if (t) goto L_00300530; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -25880);
SET64(31, 0x30051c); wr32(c, (RW(17) + 16), RW(2)); MOD_F_0023BF50(c);
SET32(4, RW(17) + 4);
if (RD(4) == RD(0)) { SET64(2, RD(16) << 48); goto L_00300534; }
SET64(31, 0x300530);  MOD_F_0013E4D0(c);
L_00300530:;
SET64(2, RD(16) << 48);
L_00300534:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_0030054C; }
SET64(31, 0x300548); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_00300548:;
SET64(2, RD(17) + RD(0));
L_0030054C:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_00300560(Ctx *c) { /* func_00300560 */
ENTER(0x300560);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(16, RD(5) + RD(0));
SET64(31, 0x300580); SET32(4, RW(29) + 48); MOD_F_0015BBC0(c);
rd128(c, (RW(29) + 48) & ~15u, &c->r[2]);
SET64(4, RD(16) + RD(0));
wr128(c, (RW(16) + 224) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 240) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(29) + 80));
SET64(31, 0x3005a0); wr32(c, (RW(16) + 256), c->f[0].u); MOD_F_003006B0(c);
wr32(c, (RW(17) + 0), RW(0));
SET64(4, (s64)(s32)0x3f800000);
wr32(c, (RW(17) + 4), RW(0));
wr32(c, (RW(17) + 8), RW(0));
wr32(c, (RW(17) + 12), RW(4));
rd128(c, (RW(16) + 224) & ~15u, &c->r[3]);
wr128(c, (RW(17) + 0) & ~15u, &c->r[3]);
wr32(c, (RW(17) + 16), RW(0));
wr32(c, (RW(17) + 20), RW(0));
wr32(c, (RW(17) + 24), RW(0));
wr32(c, (RW(17) + 28), RW(4));
rd128(c, (RW(16) + 240) & ~15u, &c->r[3]);
wr128(c, (RW(17) + 16) & ~15u, &c->r[3]);
c->f[0].u = rd32(c, (RW(16) + 256));
wr32(c, (RW(17) + 32), c->f[0].u);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
}

void MOD_F_003005F0(Ctx *c) { /* func_003005F0 */
ENTER(0x3005f0);
 return;
MOD_F_00300600(c); return;
}

void MOD_F_00300600(Ctx *c) { /* func_00300600 */
ENTER(0x300600);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr32(c, (RW(4) + 144), RW(5));
SET64(16, RD(4) + RD(0));
wr32(c, (RW(4) + 176), RW(6));
SET64(25, (s32)rd32(c, (RW(16) + 128)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x300628); SET32(4, RW(16) + 64); rt_call(c, t); }
rd128(c, (RW(16) + 80) & ~15u, &c->r[3]);
wr128(c, (RW(16) + 224) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 96) & ~15u, &c->r[3]);
wr128(c, (RW(16) + 240) & ~15u, &c->r[3]);
c->f[0].u = rd32(c, (RW(16) + 112));
wr32(c, (RW(16) + 256), c->f[0].u);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_00300650(Ctx *c) { /* func_00300650 */
ENTER(0x300650);
SET32(29, RW(29) + -32);
SET32(5, RW(0) + 4);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x300668); SET64(16, RD(4) + RD(0)); MOD_F_0015BD40(c);
SET64(25, (s32)rd32(c, (RW(16) + 128)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x300678); SET32(4, RW(16) + 64); rt_call(c, t); }
SET64(4, RD(16) + RD(0));
SET64(31, 0x300684); SET32(5, RW(16) + 64); MOD_F_0015BB70(c);
SET64(25, (s32)rd32(c, (RW(16) + 128)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x300694); SET32(4, RW(16) + 64); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_003006B0(c); return;
}

void MOD_F_003006B0(Ctx *c) { /* func_003006B0 */
ENTER(0x3006b0);
SET32(29, RW(29) + -16);
SET64(5, (s32)rd32(c, (RW(28) + -30000)));
SET32(3, RW(0) + 1);
if (RD(5) == RD(3)) { SET64(5, (s32)rd32(c, (RW(28) + -30004))); goto L_003006CC; }
SET32(29, RW(29) + 16); goto L_00300770;
L_003006CC:;
SET64(3, (s64)(s32)0xc2c80000);
c->f[2].u = RW(3);
SET64(7, (s64)(s32)0x4b0000);
SET64(3, (s64)(s32)0xc28c0000);
SET64(6, (s64)(s32)0x4b0000);
SET64(8, (s32)rd32(c, (RW(5) + 680)));
c->f[0].u = RW(3);
SET64(3, (s64)(s32)0x3f800000);
SET32(7, RW(7) + 20672);
wr32(c, (RW(29) + 12), RW(3));
SET32(6, RW(6) + 20674);
SET64(8, rd16(c, (RW(8) + 464)));
SET64(5, (s64)(s32)0x4b0000);
SET32(5, RW(5) + 20676);
SET32(3, RW(8) << 1);
SET32(3, RW(3) + RW(8));
SET32(3, RW(3) << 3);
SET32(7, RW(7) + RW(3));
SET32(6, RW(6) + RW(3));
SET64(7, (s16)rd16(c, (RW(7) + 0)));
SET32(3, RW(5) + RW(3));
SET64(5, (s16)rd16(c, (RW(6) + 0)));
SET64(3, (s16)rd16(c, (RW(3) + 0)));
c->f[1].u = RW(7);
c->f[1].f = (f32)(s32)c->f[1].u;
c->f[1].f = fpu(F(1) + F(2));
wr32(c, (RW(29) + 0), c->f[1].u);
c->f[1].u = RW(5);
c->f[1].f = (f32)(s32)c->f[1].u;
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 4), c->f[0].u);
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(2));
wr32(c, (RW(29) + 8), c->f[0].u);
rd128(c, (RW(29) + 0) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 224) & ~15u, &c->r[3]);
SET32(29, RW(29) + 16);
L_00300770:;
 return;
MOD_F_00300780(c); return;
}

static void MOD_B_00300780(Ctx *c, u32 entry) { /* func_00300780 */
ENTER(entry);
switch (entry) { case 0x300904: goto L_00300904; }
SET32(29, RW(29) + -1168);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[16]);
SET32(4, RW(18) + 80);
wr32(c, (RW(29) + 28), c->f[27].u);
wr32(c, (RW(29) + 24), c->f[26].u);
wr32(c, (RW(29) + 20), c->f[25].u);
wr32(c, (RW(29) + 16), c->f[24].u);
wr32(c, (RW(29) + 12), c->f[23].u);
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 4), c->f[21].u);
c->f[27].u = c->f[12].u;
SET64(31, 0x3007cc); wr32(c, (RW(29) + 0), c->f[20].u); MOD_F_00300F70(c);
SET32(4, RW(18) + 112);
SET64(31, 0x3007d8); c->f[12].u = c->f[27].u; MOD_F_00300F70(c);
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 1136), RW(0));
wr32(c, (RW(29) + 1140), RW(0));
c->f[20].u = RW(3);
wr32(c, (RW(29) + 1144), RW(0));
SET64(4, RD(18) + RD(0));
wr32(c, (RW(29) + 1148), RW(3));
SET32(5, RW(29) + 1104);
rd128(c, (RW(18) + 16) & ~15u, &c->r[2]);
SET32(6, RW(29) + 1088);
SET32(7, RW(29) + 1164);
SET32(8, RW(29) + 1136);
SET32(9, RW(29) + 1120);
wr128(c, (RW(29) + 1136) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 1120), RW(0));
wr32(c, (RW(29) + 1124), RW(0));
wr32(c, (RW(29) + 1128), RW(0));
wr32(c, (RW(29) + 1132), RW(3));
rd128(c, (RW(18) + 32) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 1120) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 1116), RW(3));
wr32(c, (RW(29) + 1100), RW(3));
wr32(c, (RW(29) + 1104), RW(0));
wr32(c, (RW(29) + 1108), RW(0));
wr32(c, (RW(29) + 1112), RW(0));
wr32(c, (RW(29) + 1088), RW(0));
wr32(c, (RW(29) + 1092), RW(0));
SET64(31, 0x30084c); wr32(c, (RW(29) + 1096), RW(0)); MOD_F_00301330(c);
SET64(2, (s64)(s32)0x4b0000);
SET32(17, RW(18) + 96);
c->f[22].u = rd32(c, (RW(2) + 28672));
SET32(4, RW(29) + 1104);
c->f[21].u = rd32(c, (RW(18) + 48));
SET64(5, RD(17) + RD(0));
c->f[13].u = RW(0);
SET32(16, RW(18) + 128);
SET64(31, 0x300874); c->f[12].u = c->f[22].u; MOD_F_00148530(c);
c->f[13].u = RW(0);
SET32(4, RW(29) + 1104);
SET64(5, RD(16) + RD(0));
SET64(31, 0x300888); c->f[12].u = c->f[22].u; MOD_F_00148530(c);
c->f[13].u = RW(0);
SET32(4, RW(29) + 1104);
SET32(5, RW(29) + 1088);
SET64(31, 0x30089c); c->f[12].u = c->f[22].u; MOD_F_00148530(c);
c->f[12].u = c->f[22].u;
SET32(4, RW(29) + 1104);
c->f[13].u = RW(0);
SET64(31, 0x3008b0); SET32(5, RW(29) + 1120); MOD_F_00148530(c);
c->f[1].u = rd32(c, (RW(16) + 8));
SET64(2, (s64)(s32)0x3f000000);
c->f[0].u = rd32(c, (RW(17) + 8));
SET64(3, (s64)(s32)0x3f800000);
c->f[3].u = rd32(c, (RW(16) + 4));
SET32(4, RW(29) + 800);
c->f[2].u = rd32(c, (RW(17) + 4));
SET32(5, RW(29) + 784);
c->f[4].f = fpu(F(1) - F(0));
c->f[1].u = rd32(c, (RW(16) + 0));
c->f[0].u = rd32(c, (RW(17) + 0));
c->f[2].f = fpu(F(3) - F(2));
wr32(c, (RW(29) + 796), RW(3));
c->f[0].f = fpu(F(1) - F(0));
c->f[12].u = RW(2);
wr32(c, (RW(29) + 792), c->f[4].u);
wr32(c, (RW(29) + 788), c->f[2].u);
SET64(31, 0x3008fc); wr32(c, (RW(29) + 784), c->f[0].u); MOD_F_002ACC60(c);
c->f[6].u = rd32(c, (RW(17) + 8));
SET64(2, (s64)(s32)0x3f800000);
L_00300904:;
c->f[4].u = rd32(c, (RW(17) + 4));
wr32(c, (RW(29) + 828), RW(2));
c->f[2].u = rd32(c, (RW(17) + 0));
wr32(c, (RW(29) + 764), RW(2));
wr32(c, (RW(29) + 444), RW(2));
c->f[0].u = rd32(c, (RW(28) + -30996));
wr32(c, (RW(29) + 816), RW(0));
SET32(4, RW(29) + 464);
wr32(c, (RW(29) + 476), RW(2));
rd128(c, (RW(29) + 800) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 820), RW(0));
wr32(c, (RW(29) + 824), RW(0));
wr128(c, (RW(29) + 816) & ~15u, &c->r[2]);
c->f[1].u = rd32(c, (RW(29) + 816));
wr32(c, (RW(29) + 432), RW(0));
c->f[3].u = rd32(c, (RW(29) + 820));
wr32(c, (RW(29) + 440), RW(0));
c->f[5].u = rd32(c, (RW(29) + 824));
wr32(c, (RW(29) + 464), RW(0));
c->f[25].f = fpu(F(2) + F(1));
wr32(c, (RW(29) + 468), RW(0));
wr32(c, (RW(29) + 472), RW(0));
c->f[1].f = fpu(F(2) - F(25));
c->f[22].f = fpu(F(4) + F(3));
wr32(c, (RW(29) + 752), c->f[1].u);
c->f[1].f = fpu(F(4) - F(22));
c->f[24].f = fpu(F(6) + F(5));
wr32(c, (RW(29) + 756), c->f[1].u);
c->f[1].f = fpu(F(6) - F(24));
wr32(c, (RW(29) + 760), c->f[1].u);
rd128(c, (RW(29) + 752) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 432) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 436), c->f[0].u);
rd128(c, (RW(29) + 432) & ~15u, &c->r[2]);
SET64(31, 0x300994); wr128(c, (RW(29) + 464) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
c->f[1].u = rd32(c, (RW(29) + 1136));
SET64(2, (s64)(s32)0x3f800000);
c->f[2].u = rd32(c, (RW(29) + 1140));
wr32(c, (RW(29) + 1084), RW(2));
wr32(c, (RW(29) + 732), RW(2));
c->f[0].u = rd32(c, (RW(28) + -30996));
c->f[3].f = fpu(F(1) - F(25));
wr32(c, (RW(29) + 428), RW(2));
wr32(c, (RW(29) + 460), RW(2));
SET32(4, RW(29) + 448);
rd128(c, (RW(29) + 464) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 1072), RW(0));
c->f[1].u = rd32(c, (RW(29) + 1144));
wr32(c, (RW(29) + 1076), RW(0));
c->f[2].f = fpu(F(2) - F(22));
wr32(c, (RW(29) + 1080), RW(0));
wr128(c, (RW(29) + 1072) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 416), RW(0));
wr32(c, (RW(29) + 424), RW(0));
c->f[1].f = fpu(F(1) - F(24));
wr32(c, (RW(29) + 448), RW(0));
wr32(c, (RW(29) + 452), RW(0));
wr32(c, (RW(29) + 456), RW(0));
wr32(c, (RW(29) + 720), c->f[3].u);
wr32(c, (RW(29) + 724), c->f[2].u);
wr32(c, (RW(29) + 728), c->f[1].u);
rd128(c, (RW(29) + 720) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 416) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 420), c->f[0].u);
rd128(c, (RW(29) + 416) & ~15u, &c->r[2]);
SET64(31, 0x300a14); wr128(c, (RW(29) + 448) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 1056), RW(0));
wr32(c, (RW(29) + 1068), RW(2));
SET32(4, RW(29) + 1056);
rd128(c, (RW(29) + 448) & ~15u, &c->r[2]);
SET32(5, RW(29) + 1072);
wr32(c, (RW(29) + 1060), RW(0));
wr32(c, (RW(29) + 1064), RW(0));
SET64(31, 0x300a3c); wr128(c, (RW(29) + 1056) & ~15u, &c->r[2]); MOD_F_002ACF70(c);
SET64(2, (s64)(s32)0x4b0000);
c->f[2].u = rd32(c, (RW(2) + 28704));
c->f[23].u = rd32(c, (RW(29) + 1136));
c->f[22].u = RW(0);
c->f[1].u = c->f[0].u & 0x7FFFFFFFu;
SET64(2, (s64)(s32)0x4b0000);
c->f[0].u = rd32(c, (RW(2) + 28712));
c->f[3].u = rd32(c, (RW(29) + 1144));
c->fcc = F(23) == F(25);
c->f[0].f = fpu(F(0) - F(2));
c->facc = fpu(F(22) + F(2));
{ int t = !c->fcc; c->f[26].f = fpu(c->facc + F(0) * F(1)); if (t) goto L_00300A7C; }
c->fcc = F(3) == F(24);
if (c->fcc) { SET32(4, RW(29) + 304); goto L_00300B20; }
L_00300A7C:;
c->f[13].f = fpu(F(24) - F(3));
SET64(2, (s64)(s32)0x3f800000);
SET32(4, RW(29) + 384);
c->f[15].u = RW(2);
c->f[14].u = RW(0);
SET64(31, 0x300a98); c->f[12].f = fpu(F(25) - F(23)); MOD_F_0013E710(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x300aa4); SET32(4, RW(29) + 400); MOD_F_0013E6B0(c);
SET64(2, (s64)(s32)0xbf800000);
SET32(4, RW(29) + 368);
c->f[13].u = RW(2);
c->f[12].u = RW(0);
SET64(2, (s64)(s32)0x3f800000);
c->f[15].u = RW(2);
SET64(31, 0x300ac4); c->f[14].u = c->f[12].u; MOD_F_0013E710(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x300ad0); SET32(4, RW(29) + 400); MOD_F_0013E690(c);
wr32(c, (RW(29) + 1152), c->f[0].u);
SET32(4, RW(29) + 1152);
SET32(5, RW(28) + -31000);
SET64(31, 0x300ae4); SET32(6, RW(28) + -31004); MOD_F_0013E650(c);
wr32(c, (RW(29) + 1152), c->f[0].u);
SET64(31, 0x300af0); c->f[12].u = c->f[0].u; MOD_F_0011F880(c);
c->f[24].u = c->f[0].u;
SET64(31, 0x300afc); c->f[12].u = c->f[24].u; MOD_F_00121728(c);
SET64(31, 0x300b04); SET64(4, RD(2) + RD(0)); MOD_F_0011EE20(c);
{ int t = RD(2) != RD(0);  if (t) goto L_00300B1C; }
c->fcc = F(25) < F(23);
if (c->fcc) { c->f[24].u = c->f[24].u ^ 0x80000000u; goto L_00300B18; }
L_00300B18:;
c->f[22].u = c->f[24].u;
L_00300B1C:;
SET32(4, RW(29) + 304);
L_00300B20:;
SET64(31, 0x300b28); wr32(c, (RW(29) + 1160), c->f[22].u); MOD_F_0013AEB0(c);
SET32(4, RW(29) + 304);
SET64(31, 0x300b34); SET32(5, RW(29) + 1160); MOD_F_0013AE10(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x300b40); SET32(4, RW(29) + 640); MOD_F_0013ADB0(c);
SET32(4, RW(29) + 704);
SET32(5, RW(29) + 1136);
SET64(31, 0x300b50); SET32(6, RW(29) + 640); MOD_F_002ACB10(c);
rd128(c, (RW(29) + 704) & ~15u, &c->r[2]);
SET32(4, RW(29) + 240);
SET64(31, 0x300b60); wr128(c, (RW(29) + 1040) & ~15u, &c->r[2]); MOD_F_0013AEB0(c);
SET32(4, RW(29) + 240);
SET64(31, 0x300b6c); SET32(5, RW(29) + 1160); MOD_F_0013AE10(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x300b78); SET32(4, RW(29) + 560); MOD_F_0013ADB0(c);
SET32(4, RW(29) + 624);
SET32(5, RW(29) + 1104);
SET64(31, 0x300b88); SET32(6, RW(29) + 560); MOD_F_002ACB10(c);
rd128(c, (RW(29) + 624) & ~15u, &c->r[3]);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 1036), RW(2));
c->f[7].u = rd32(c, (RW(29) + 1048));
wr32(c, (RW(29) + 1024), RW(0));
c->f[1].u = RW(0);
wr32(c, (RW(29) + 1028), RW(0));
wr32(c, (RW(29) + 1032), RW(0));
wr128(c, (RW(29) + 1024) & ~15u, &c->r[3]);
c->f[0].u = rd32(c, (RW(29) + 1032));
c->f[8].f = fpu(F(0) - F(7));
c->fcc = F(8) < F(1);
{ int t = !c->fcc; SET32(2, RW(0) + 1); if (t) goto L_00300BC4; }
SET64(2, RD(0) + RD(0));
L_00300BC4:;
SET64(3, RD(2) & 0xff);
{ int t = RD(3) == RD(0); c->f[10].f = fpu(F(26) * F(27)); if (t) goto L_00300BDC; }
SET64(2, (s64)(s32)0x4b0000);
c->f[0].u = rd32(c, (RW(2) + 28728)); goto L_00300BE4;
L_00300BDC:;
SET64(2, (s64)(s32)0x4b0000);
c->f[0].u = rd32(c, (RW(2) + 28720));
L_00300BE4:;
{ int t = RD(3) == RD(0); c->f[9].f = fpu(F(27) * F(0)); if (t) goto L_00300BF8; }
SET64(2, (s64)(s32)0x4b0000);
c->f[0].u = rd32(c, (RW(2) + 28744)); goto L_00300C00;
L_00300BF8:;
SET64(2, (s64)(s32)0x4b0000);
c->f[0].u = rd32(c, (RW(2) + 28736));
L_00300C00:;
c->f[1].f = fpu(F(27) * F(0));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 1020), RW(2));
SET32(4, RW(29) + 176);
c->f[6].u = rd32(c, (RW(29) + 1040));
c->f[2].u = rd32(c, (RW(29) + 1024));
c->f[3].u = rd32(c, (RW(29) + 1044));
c->f[0].u = rd32(c, (RW(29) + 1028));
c->f[5].f = fpu(F(2) - F(6));
c->f[2].f = fpu(F(0) - F(3));
c->f[0].u = c->f[22].u ^ 0x80000000u;
c->f[4].u = RW(0);
wr32(c, (RW(29) + 1156), c->f[0].u);
c->facc = fpu(F(4) + F(6));
c->f[0].f = fpu(c->facc + F(10) * F(5));
wr32(c, (RW(29) + 1008), c->f[0].u);
c->facc = fpu(F(4) + F(3));
c->f[0].f = fpu(c->facc + F(9) * F(2));
c->facc = fpu(F(4) + F(7));
wr32(c, (RW(29) + 1012), c->f[0].u);
c->f[0].f = fpu(c->facc + F(1) * F(8));
SET64(31, 0x300c5c); wr32(c, (RW(29) + 1016), c->f[0].u); MOD_F_0013AEB0(c);
SET32(4, RW(29) + 176);
SET64(31, 0x300c68); SET32(5, RW(29) + 1156); MOD_F_0013AE10(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x300c74); SET32(4, RW(29) + 480); MOD_F_0013ADB0(c);
SET32(4, RW(29) + 544);
SET32(5, RW(29) + 1008);
SET64(31, 0x300c84); SET32(6, RW(29) + 480); MOD_F_002ACB10(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 992), RW(0));
wr32(c, (RW(29) + 1004), RW(2));
SET64(5, RD(17) + RD(0));
SET64(2, (s64)(s32)0x4b0000);
wr32(c, (RW(29) + 996), RW(0));
c->f[22].u = rd32(c, (RW(2) + 28672));
wr32(c, (RW(29) + 1000), RW(0));
c->f[13].u = RW(0);
SET32(4, RW(29) + 992);
rd128(c, (RW(29) + 544) & ~15u, &c->r[2]);
c->f[12].u = c->f[22].u;
SET64(31, 0x300cbc); wr128(c, (RW(29) + 992) & ~15u, &c->r[2]); MOD_F_00148530(c);
SET64(5, RD(16) + RD(0));
SET32(4, RW(29) + 992);
c->f[13].u = RW(0);
SET64(31, 0x300cd0); c->f[12].u = c->f[22].u; MOD_F_00148530(c);
c->f[13].u = RW(0);
SET32(4, RW(29) + 992);
SET32(5, RW(29) + 1088);
SET64(31, 0x300ce4); c->f[12].u = c->f[22].u; MOD_F_00148530(c);
c->f[12].u = c->f[22].u;
SET32(4, RW(29) + 992);
c->f[13].u = RW(0);
SET64(31, 0x300cf8); SET32(5, RW(29) + 1120); MOD_F_00148530(c);
SET64(3, (s32)rd32(c, (RW(28) + -30004)));
if (RD(3) == RD(0)) { rd128(c, (RW(29) + 992) & ~15u, &c->r[4]); goto L_00300DDC; }
SET64(4, (s32)rd32(c, (RW(3) + 680)));
SET32(2, RW(29) + 944);
SET32(6, RW(2) + 16);
SET64(5, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 944), RW(0));
SET32(3, RW(29) + 976);
wr32(c, (RW(29) + 948), RW(0));
SET64(1, RD(6) < RD(3));
wr32(c, (RW(29) + 952), RW(0));
{ int t = RD(1) == RD(0); wr32(c, (RW(29) + 956), RW(5)); if (t) goto L_00300D60; }
SET64(1, RD(6) < RD(3));
{ int t = RD(1) == RD(0);  if (t) goto L_00300D60; }
wr32(c, (RW(6) + 0), RW(0));
L_00300D40:;
wr32(c, (RW(6) + 4), RW(0));
wr32(c, (RW(6) + 8), RW(0));
wr32(c, (RW(6) + 12), RW(5));
SET32(6, RW(6) + 16);
SET64(2, RD(6) < RD(3));
if (RD(2) != RD(0)) { wr32(c, (RW(6) + 0), RW(0)); { POLL(); goto L_00300D40; } }
L_00300D60:;
SET64(3, (s64)(s32)0x3f800000);
SET64(2, (s64)(s32)0x40000000);
wr32(c, (RW(29) + 908), RW(3));
c->f[20].u = RW(3);
wr32(c, (RW(29) + 940), RW(3));
c->f[13].u = RW(2);
wr32(c, (RW(29) + 860), RW(3));
rd128(c, (RW(29) + 1136) & ~15u, &c->r[3]);
SET32(5, RW(29) + 864);
rd128(c, (RW(29) + 992) & ~15u, &c->r[2]);
SET32(6, RW(0) + 1);
SET32(7, RW(29) + 944);
SET32(8, RW(29) + 848);
c->f[12].u = c->f[20].u;
wr128(c, (RW(29) + 944) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 960) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 896), RW(0));
wr32(c, (RW(29) + 900), RW(0));
wr32(c, (RW(29) + 904), RW(0));
wr32(c, (RW(29) + 928), RW(0));
wr32(c, (RW(29) + 932), RW(0));
wr32(c, (RW(29) + 936), RW(0));
wr32(c, (RW(29) + 848), RW(0));
wr32(c, (RW(29) + 852), RW(0));
SET64(31, 0x300dc8); wr32(c, (RW(29) + 856), RW(0)); MOD_F_0023C9B0(c);
{ int t = RD(2) == RD(0);  if (t) goto L_00300DD8; }
rd128(c, (RW(29) + 848) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 992) & ~15u, &c->r[3]);
L_00300DD8:;
rd128(c, (RW(29) + 992) & ~15u, &c->r[4]);
L_00300DDC:;
SET64(3, (s64)(s32)0x3dcc0000);
SET64(3, RD(3) | 0xcccd);
c->f[0].u = RW(3);
wr128(c, (RW(18) + 16) & ~15u, &c->r[4]);
c->f[0].f = fpu(F(0) * F(27));
c->f[2].u = rd32(c, (RW(29) + 1164));
c->f[1].f = fpu(F(2) - F(21));
c->f[1].u = c->f[1].u & 0x7FFFFFFFu;
c->fcc = F(1) < F(0);
{ int t = !c->fcc;  if (t) goto L_00300E10; }
 goto L_00300E20;
L_00300E10:;
c->fcc = F(21) < F(2);
if (!c->fcc) { c->f[2].f = fpu(F(21) - F(2)); goto L_00300E20; }
c->f[2].f = fpu(F(21) + F(2));
L_00300E20:;
SET64(3, (s64)(s32)0x4b0000);
c->f[21].u = rd32(c, (RW(3) + 28696));
wr32(c, (RW(18) + 48), c->f[2].u);
rd128(c, (RW(29) + 1120) & ~15u, &c->r[4]);
c->f[1].u = RW(0);
SET64(3, (s64)(s32)0x4b0000);
c->f[0].u = rd32(c, (RW(3) + 28696));
c->fcc = F(0) <= F(1);
{ int t = c->fcc; wr128(c, (RW(29) + 832) & ~15u, &c->r[4]); if (t) goto L_00300EAC; }
c->fcc = F(21) < F(20);
if (!c->fcc) { SET32(4, RW(29) + 832); goto L_00300EA4; }
SET32(4, RW(29) + 160);
SET32(5, RW(29) + 1088);
SET64(31, 0x300e64); SET32(6, RW(29) + 832); MOD_F_0019F480(c);
c->f[12].u = c->f[21].u;
SET32(4, RW(29) + 128);
SET64(31, 0x300e74); SET32(5, RW(29) + 160); MOD_F_002ACC60(c);
SET32(4, RW(29) + 144);
SET64(31, 0x300e80); SET32(5, RW(29) + 128); MOD_F_0023D0B0(c);
SET32(4, RW(29) + 112);
SET32(5, RW(29) + 832);
SET64(31, 0x300e90); SET32(6, RW(29) + 144); MOD_F_0023D070(c);
SET32(4, RW(29) + 832);
SET64(31, 0x300e9c); SET32(5, RW(29) + 112); MOD_F_001492D0(c);
rd128(c, (RW(29) + 832) & ~15u, &c->r[3]); goto L_00300EB0;
L_00300EA4:;
SET64(31, 0x300eac); SET32(5, RW(29) + 1088); MOD_F_001492D0(c);
L_00300EAC:;
rd128(c, (RW(29) + 832) & ~15u, &c->r[3]);
L_00300EB0:;
c->f[1].u = RW(0);
wr128(c, (RW(18) + 32) & ~15u, &c->r[3]);
c->f[0].u = rd32(c, (RW(18) + 144));
c->fcc = F(1) == F(0);
if (!c->fcc) { c->f[0].f = fpu(F(0) - F(27)); goto L_00300EE4; }
SET64(31, 0x300ed0); SET64(4, RD(18) + RD(0)); MOD_F_00301010(c);
if (RD(2) == RD(0)) { wr32(c, (RW(19) + 0), RW(0)); goto L_00300EF8; }
SET64(3, (s64)(s32)0x41200000);
wr32(c, (RW(18) + 144), RW(3)); goto L_00300EF4;
L_00300EE4:;
c->fcc = F(0) < F(1);
{ int t = !c->fcc; wr32(c, (RW(18) + 144), c->f[0].u); if (t) goto L_00300EF4; }
wr32(c, (RW(18) + 144), c->f[1].u);
L_00300EF4:;
wr32(c, (RW(19) + 0), RW(0));
L_00300EF8:;
SET64(4, (s64)(s32)0x3f800000);
wr32(c, (RW(19) + 4), RW(0));
wr32(c, (RW(19) + 8), RW(0));
wr32(c, (RW(19) + 12), RW(4));
rd128(c, (RW(18) + 16) & ~15u, &c->r[3]);
wr128(c, (RW(19) + 0) & ~15u, &c->r[3]);
wr32(c, (RW(19) + 16), RW(0));
wr32(c, (RW(19) + 20), RW(0));
wr32(c, (RW(19) + 24), RW(0));
wr32(c, (RW(19) + 28), RW(4));
rd128(c, (RW(18) + 32) & ~15u, &c->r[3]);
wr128(c, (RW(19) + 16) & ~15u, &c->r[3]);
c->f[0].u = rd32(c, (RW(18) + 48));
wr32(c, (RW(19) + 32), c->f[0].u);
SET64(31, rd64(c, (RW(29) + 96)));
c->f[27].u = rd32(c, (RW(29) + 28));
rd128(c, (RW(29) + 80) & ~15u, &c->r[19]);
c->f[26].u = rd32(c, (RW(29) + 24));
rd128(c, (RW(29) + 64) & ~15u, &c->r[18]);
c->f[25].u = rd32(c, (RW(29) + 20));
rd128(c, (RW(29) + 48) & ~15u, &c->r[17]);
c->f[24].u = rd32(c, (RW(29) + 16));
rd128(c, (RW(29) + 32) & ~15u, &c->r[16]);
c->f[23].u = rd32(c, (RW(29) + 12));
c->f[22].u = rd32(c, (RW(29) + 8));
c->f[21].u = rd32(c, (RW(29) + 4));
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 1168); return;
MOD_F_00300F70(c); return;
}
void MOD_F_00300780(Ctx *c) { MOD_B_00300780(c, 0x300780); }
void MOD_F_00300904(Ctx *c) { MOD_B_00300780(c, 0x300904); }

void MOD_F_00300F70(Ctx *c) { /* func_00300F70 */
ENTER(0x300f70);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 0)));
SET64(16, RD(4) + RD(0));
SET64(5, rd16(c, (RW(2) + 1024)));
SET64(31, 0x300f90); SET32(4, RW(2) + 128); MOD_F_001513C0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 48), RW(0));
wr32(c, (RW(29) + 60), RW(2));
wr32(c, (RW(29) + 52), RW(0));
wr32(c, (RW(29) + 56), RW(0));
rd128(c, (RW(16) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[2]);
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET64(5, rd16(c, (RW(2) + 1024)));
SET64(31, 0x300fbc); SET32(4, RW(2) + 128); MOD_F_001513C0(c);
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 32), RW(0));
wr32(c, (RW(29) + 44), RW(3));
SET32(4, RW(29) + 48);
wr32(c, (RW(29) + 36), RW(0));
SET64(3, (s64)(s32)0x40000000);
wr32(c, (RW(29) + 40), RW(0));
c->f[12].u = RW(3);
rd128(c, (RW(2) + 112) & ~15u, &c->r[2]);
SET32(5, RW(29) + 32);
SET64(31, 0x300fec); wr128(c, (RW(29) + 32) & ~15u, &c->r[2]); MOD_F_00148170(c);
rd128(c, (RW(29) + 48) & ~15u, &c->r[3]);
wr128(c, (RW(16) + 16) & ~15u, &c->r[3]);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_00301010(c); return;
}

void MOD_F_00301010(Ctx *c) { /* func_00301010 */
ENTER(0x301010);
SET32(29, RW(29) + -256);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(2, (s32)rd32(c, (RW(4) + 80)));
SET64(5, rd16(c, (RW(2) + 1024)));
SET64(31, 0x301034); SET32(4, RW(2) + 128); MOD_F_001513C0(c);
rd128(c, (RW(2) + 112) & ~15u, &c->r[3]);
SET64(2, (s32)rd32(c, (RW(17) + 112)));
wr128(c, (RW(29) + 240) & ~15u, &c->r[3]);
SET64(5, rd16(c, (RW(2) + 1024)));
SET64(31, 0x30104c); SET32(4, RW(2) + 128); MOD_F_001513C0(c);
rd128(c, (RW(2) + 112) & ~15u, &c->r[3]);
SET32(4, RW(29) + 160);
SET64(2, (s32)rd32(c, (RW(28) + -30004)));
SET64(16, (s32)rd32(c, (RW(2) + 668)));
SET64(31, 0x301064); wr128(c, (RW(29) + 224) & ~15u, &c->r[3]); MOD_F_002ABDC0(c);
rd128(c, (RW(16) + 0) & ~15u, &c->r[4]);
SET64(7, (s64)(s32)0x3f800000);
rd128(c, (RW(29) + 240) & ~15u, &c->r[3]);
c->f[1].u = rd32(c, (RW(28) + -31012));
rd128(c, (RW(29) + 224) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(28) + -31008));
wr128(c, (RW(29) + 160) & ~15u, &c->r[4]);
SET32(6, RW(29) + 160);
rd128(c, (RW(16) + 16) & ~15u, &c->r[8]);
SET32(4, RW(29) + 80);
SET32(5, RW(29) + 144);
wr128(c, (RW(29) + 176) & ~15u, &c->r[8]);
rd128(c, (RW(16) + 32) & ~15u, &c->r[8]);
wr128(c, (RW(29) + 192) & ~15u, &c->r[8]);
rd128(c, (RW(16) + 48) & ~15u, &c->r[8]);
wr32(c, (RW(29) + 144), RW(0));
wr32(c, (RW(29) + 152), RW(0));
wr32(c, (RW(29) + 156), RW(7));
wr128(c, (RW(29) + 144) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 140), RW(7));
wr32(c, (RW(29) + 148), c->f[1].u);
wr32(c, (RW(29) + 128), RW(0));
wr32(c, (RW(29) + 136), RW(0));
wr128(c, (RW(29) + 128) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 208) & ~15u, &c->r[8]);
SET64(31, 0x3010d0); wr32(c, (RW(29) + 132), c->f[0].u); MOD_F_002ACB10(c);
rd128(c, (RW(29) + 80) & ~15u, &c->r[2]);
SET32(4, RW(29) + 64);
SET32(5, RW(29) + 128);
SET32(6, RW(29) + 160);
SET64(31, 0x3010e8); wr128(c, (RW(29) + 112) & ~15u, &c->r[2]); MOD_F_002ACB10(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 96), RW(0));
wr32(c, (RW(29) + 108), RW(2));
c->f[1].u = rd32(c, (RW(29) + 112));
rd128(c, (RW(29) + 64) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 100), RW(0));
wr32(c, (RW(29) + 104), RW(0));
wr128(c, (RW(29) + 96) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(29) + 96));
c->fcc = F(1) < F(0);
if (!c->fcc) { SET64(5, (s32)rd32(c, (RW(17) + 112))); goto L_00301140; }
SET64(5, (s32)rd32(c, (RW(17) + 80)));
SET64(3, (s64)(s32)0x10000);
SET64(2, RD(3) + RD(0));
SET32(4, RW(0) + 1);
SET32(3, RW(5) + RW(3));
wr32(c, (RW(3) + -30808), RW(0));
SET64(3, (s32)rd32(c, (RW(17) + 112)));
SET32(2, RW(3) + RW(2));
wr32(c, (RW(2) + -30808), RW(4)); goto L_00301160;
L_00301140:;
SET64(3, (s64)(s32)0x10000);
SET64(2, RD(3) + RD(0));
SET32(4, RW(0) + 1);
SET32(3, RW(5) + RW(3));
wr32(c, (RW(3) + -30808), RW(0));
SET64(3, (s32)rd32(c, (RW(17) + 80)));
SET32(2, RW(3) + RW(2));
wr32(c, (RW(2) + -30808), RW(4));
L_00301160:;
SET64(31, 0x301168); SET64(4, (s32)rd32(c, (RW(28) + -30004))); MOD_F_002F7360(c);
SET64(2, RD(2) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_00301238; }
SET64(31, 0x30117c); SET64(4, (s32)rd32(c, (RW(17) + 80))); MOD_F_002E9500(c);
SET32(3, RW(0) + 7);
if (RD(2) == RD(3)) { SET64(2, RD(0) + (s64)1); goto L_003011C4; }
SET32(3, RW(0) + 6);
{ int t = RD(2) == RD(3);  if (t) goto L_003011C0; }
SET32(3, RW(0) + 5);
{ int t = RD(2) == RD(3);  if (t) goto L_003011C0; }
SET32(3, RW(0) + 3);
{ int t = RD(2) == RD(3);  if (t) goto L_003011C0; }
SET32(3, RW(0) + 2);
{ int t = RD(2) == RD(3);  if (t) goto L_003011C0; }
SET64(2, RD(0) + RD(0)); goto L_003011C4;
L_003011C0:;
SET64(2, RD(0) + (s64)1);
L_003011C4:;
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 112))); goto L_003011D4; }
SET64(2, RD(0) + (s64)1); goto L_00301238;
L_003011D4:;
SET64(31, 0x3011dc);  MOD_F_002E9500(c);
SET32(3, RW(0) + 7);
if (RD(2) == RD(3)) { SET64(2, RD(0) + (s64)1); goto L_00301224; }
SET32(3, RW(0) + 6);
{ int t = RD(2) == RD(3);  if (t) goto L_00301220; }
SET32(3, RW(0) + 5);
{ int t = RD(2) == RD(3);  if (t) goto L_00301220; }
SET32(3, RW(0) + 3);
{ int t = RD(2) == RD(3);  if (t) goto L_00301220; }
SET32(3, RW(0) + 2);
{ int t = RD(2) == RD(3);  if (t) goto L_00301220; }
SET64(2, RD(0) + RD(0)); goto L_00301224;
L_00301220:;
SET64(2, RD(0) + (s64)1);
L_00301224:;
{ int t = RD(2) == RD(0);  if (t) goto L_00301234; }
SET64(2, RD(0) + (s64)1); goto L_00301238;
L_00301234:;
SET64(2, RD(0) + RD(0));
L_00301238:;
if (RD(2) != RD(0)) { SET64(5, (s32)rd32(c, (RW(17) + 80))); goto L_0030129C; }
c->f[1].u = rd32(c, (RW(29) + 248));
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = rd32(c, (RW(29) + 232));
wr32(c, (RW(29) + 60), RW(2));
c->f[3].u = rd32(c, (RW(29) + 244));
SET32(4, RW(29) + 48);
c->f[2].u = rd32(c, (RW(29) + 228));
c->f[4].f = fpu(F(1) - F(0));
c->f[1].u = rd32(c, (RW(29) + 240));
c->f[0].u = rd32(c, (RW(29) + 224));
c->f[2].f = fpu(F(3) - F(2));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 56), c->f[4].u);
wr32(c, (RW(29) + 52), c->f[2].u);
SET64(31, 0x301280); wr32(c, (RW(29) + 48), c->f[0].u); MOD_F_002ACFD0(c);
SET64(2, (s64)(s32)0x41a00000);
c->f[1].u = RW(2);
c->fcc = F(0) <= F(1);
if (c->fcc) { SET64(2, RD(0) + RD(0)); goto L_00301318; }
SET64(5, (s32)rd32(c, (RW(17) + 80)));
L_0030129C:;
SET64(2, (s64)(s32)0x10000);
c->f[1].u = rd32(c, (RW(29) + 112));
c->f[0].u = rd32(c, (RW(29) + 96));
SET32(2, RW(5) + RW(2));
c->fcc = F(1) < F(0);
{ int t = !c->fcc; SET64(6, (s32)rd32(c, (RW(2) + -30812))); if (t) goto L_003012DC; }
SET64(3, (s64)(s32)0x10000);
SET64(2, (s64)(s32)0x10000);
SET32(3, RW(5) + RW(3));
SET32(4, RW(0) + 1);
wr32(c, (RW(3) + -30812), RW(0));
SET64(3, (s32)rd32(c, (RW(17) + 112)));
SET32(2, RW(3) + RW(2));
wr32(c, (RW(2) + -30812), RW(4)); goto L_00301300;
L_003012DC:;
SET64(5, (s32)rd32(c, (RW(17) + 112)));
SET64(3, (s64)(s32)0x10000);
SET64(2, RD(3) + RD(0));
SET32(4, RW(0) + 1);
SET32(3, RW(5) + RW(3));
wr32(c, (RW(3) + -30812), RW(0));
SET64(3, (s32)rd32(c, (RW(17) + 80)));
SET32(2, RW(3) + RW(2));
wr32(c, (RW(2) + -30812), RW(4));
L_00301300:;
SET64(3, (s32)rd32(c, (RW(17) + 80)));
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(3) + RW(2));
SET64(2, (s32)rd32(c, (RW(2) + -30812)));
SET64(2, RD(6) ^ RD(2));
SET64(2, RD(0) < RD(2));
L_00301318:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 256); return;
MOD_F_00301330(c); return;
}

void MOD_F_00301330(Ctx *c) { /* func_00301330 */
ENTER(0x301330);
SET32(29, RW(29) + -1408);
SET64(3, (s64)(s32)0x3f800000);
wr64(c, (RW(29) + 112), RD(31));
SET64(2, (s64)(s32)0x3f000000);
wr128(c, (RW(29) + 96) & ~15u, &c->r[21]);
c->f[12].u = RW(2);
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
SET64(21, RD(7) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(8) + RD(0));
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 1196), RW(3));
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 256), RW(0));
wr32(c, (RW(29) + 0), c->f[20].u);
wr32(c, (RW(29) + 264), RW(0));
wr32(c, (RW(29) + 1392), RW(0));
c->f[0].u = rd32(c, (RW(28) + -30996));
wr32(c, (RW(29) + 1396), RW(0));
SET64(16, RD(9) + RD(0));
wr32(c, (RW(29) + 1400), RW(0));
SET32(4, RW(29) + 1216);
wr32(c, (RW(29) + 1404), RW(3));
SET32(5, RW(29) + 1200);
rd128(c, (RW(20) + 96) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 268), RW(3));
wr128(c, (RW(29) + 1392) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 1376), RW(0));
c->f[1].u = rd32(c, (RW(29) + 1392));
wr32(c, (RW(29) + 1380), RW(0));
c->f[3].u = rd32(c, (RW(29) + 1396));
wr32(c, (RW(29) + 1384), RW(0));
wr32(c, (RW(29) + 1388), RW(3));
rd128(c, (RW(20) + 128) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 1376) & ~15u, &c->r[2]);
c->f[5].u = rd32(c, (RW(29) + 1376));
wr32(c, (RW(29) + 1212), RW(3));
c->f[4].u = rd32(c, (RW(29) + 1380));
wr32(c, (RW(29) + 1200), RW(0));
c->f[2].u = rd32(c, (RW(29) + 1384));
wr32(c, (RW(29) + 1204), RW(0));
c->f[5].f = fpu(F(5) - F(1));
wr32(c, (RW(29) + 1208), RW(0));
wr32(c, (RW(29) + 1372), RW(3));
wr32(c, (RW(29) + 1360), RW(0));
wr32(c, (RW(29) + 1364), RW(0));
c->f[1].u = rd32(c, (RW(29) + 1400));
wr32(c, (RW(29) + 1368), RW(0));
c->f[3].f = fpu(F(4) - F(3));
c->f[1].f = fpu(F(2) - F(1));
wr32(c, (RW(29) + 1184), c->f[5].u);
wr32(c, (RW(29) + 1188), c->f[3].u);
wr32(c, (RW(29) + 1192), c->f[1].u);
rd128(c, (RW(29) + 1184) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 256) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 260), c->f[0].u);
rd128(c, (RW(29) + 256) & ~15u, &c->r[2]);
SET64(31, 0x301434); wr128(c, (RW(29) + 1200) & ~15u, &c->r[2]); MOD_F_002ACC60(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 1232), RW(0));
wr32(c, (RW(29) + 1244), RW(2));
c->f[8].u = rd32(c, (RW(29) + 1392));
wr32(c, (RW(29) + 1260), RW(2));
c->f[2].u = rd32(c, (RW(29) + 1376));
wr32(c, (RW(29) + 1340), RW(2));
c->f[6].u = rd32(c, (RW(29) + 1396));
c->f[1].u = rd32(c, (RW(29) + 1380));
rd128(c, (RW(29) + 1216) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 1236), RW(0));
c->f[2].f = fpu(F(2) - F(8));
wr32(c, (RW(29) + 1240), RW(0));
SET32(4, RW(29) + 1328);
wr128(c, (RW(29) + 1232) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(29) + 1232));
c->f[1].f = fpu(F(1) - F(6));
c->f[7].f = fpu(F(8) + F(0));
c->f[5].u = rd32(c, (RW(29) + 1236));
wr32(c, (RW(29) + 1328), c->f[2].u);
c->f[4].u = rd32(c, (RW(29) + 1400));
c->f[2].f = fpu(F(6) + F(5));
c->f[0].u = rd32(c, (RW(29) + 1384));
c->f[3].u = rd32(c, (RW(29) + 1240));
wr32(c, (RW(29) + 1332), c->f[1].u);
c->f[0].f = fpu(F(0) - F(4));
c->f[1].f = fpu(F(4) + F(3));
wr32(c, (RW(29) + 1248), c->f[7].u);
wr32(c, (RW(29) + 1252), c->f[2].u);
wr32(c, (RW(29) + 1256), c->f[1].u);
rd128(c, (RW(29) + 1248) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 1336), c->f[0].u);
SET64(31, 0x3014bc); wr128(c, (RW(29) + 1344) & ~15u, &c->r[2]); MOD_F_002ACFD0(c);
SET64(2, (s64)(s32)0x4b0000);
SET64(3, (s64)(s32)0x4b0000);
c->f[2].u = rd32(c, (RW(2) + 28664));
SET64(2, (s64)(s32)0x4b0000);
c->f[1].u = rd32(c, (RW(2) + 28664));
c->fcc = F(0) < F(1);
{ int t = !c->fcc; c->f[3].u = rd32(c, (RW(3) + 28640)); if (t) goto L_003014E4; }
c->f[1].u = c->f[2].u; goto L_003014F8;
L_003014E4:;
c->fcc = F(0) <= F(3);
if (c->fcc) { c->f[1].u = c->f[0].u; goto L_003014F8; }
c->f[1].u = c->f[3].u; goto L_003014F8;
L_003014F8:;
c->fcc = F(0) < F(2);
{ int t = !c->fcc; c->f[20].u = c->f[0].u; if (t) goto L_00301508; }
c->f[20].u = c->f[2].u;
L_00301508:;
c->f[0].f = fpu(F(3) - F(2));
SET64(5, (s64)(s32)0x3f800000);
SET64(3, (s64)(s32)0x4b0000);
SET64(2, (s64)(s32)0x4b0000);
wr32(c, (RW(29) + 1132), RW(5));
SET32(4, RW(29) + 368);
wr32(c, (RW(29) + 384), RW(0));
c->f[1].f = fpu(F(1) - F(2));
wr32(c, (RW(29) + 392), RW(0));
wr32(c, (RW(29) + 396), RW(5));
wr32(c, (RW(29) + 368), RW(0));
wr32(c, (RW(29) + 372), RW(0));
c->f[6].f = fpu_div(F(1), F(0));
wr32(c, (RW(29) + 380), RW(5));
wr32(c, (RW(29) + 376), RW(0));
c->f[3].u = rd32(c, (RW(29) + 1380));
c->f[2].u = rd32(c, (RW(29) + 1396));
c->f[1].u = rd32(c, (RW(29) + 1384));
c->f[0].u = rd32(c, (RW(29) + 1400));
c->f[2].f = fpu(F(3) - F(2));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 1124), c->f[2].u);
wr32(c, (RW(29) + 1128), c->f[0].u);
c->f[2].u = rd32(c, (RW(3) + 28648));
c->f[0].u = RW(0);
c->f[1].u = rd32(c, (RW(2) + 28656));
c->facc = fpu(F(0) + F(2));
c->f[5].u = rd32(c, (RW(29) + 1376));
c->f[0].f = fpu(F(1) - F(2));
c->f[4].u = rd32(c, (RW(29) + 1392));
c->f[0].f = fpu(c->facc + F(6) * F(0));
c->f[20].f = fpu(F(20) * F(0));
c->f[4].f = fpu(F(5) - F(4));
wr32(c, (RW(29) + 1120), c->f[4].u);
rd128(c, (RW(29) + 1120) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(28) + -30996));
wr128(c, (RW(29) + 384) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 388), c->f[0].u);
rd128(c, (RW(29) + 384) & ~15u, &c->r[2]);
SET64(31, 0x3015ac); wr128(c, (RW(29) + 368) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 1152), RW(0));
wr32(c, (RW(29) + 1164), RW(2));
c->f[12].u = c->f[20].u;
rd128(c, (RW(29) + 368) & ~15u, &c->r[2]);
SET32(4, RW(29) + 1168);
wr32(c, (RW(29) + 1156), RW(0));
SET32(5, RW(29) + 1152);
wr32(c, (RW(29) + 1160), RW(0));
SET64(31, 0x3015d8); wr128(c, (RW(29) + 1152) & ~15u, &c->r[2]); MOD_F_002ACC60(c);
rd128(c, (RW(29) + 1168) & ~15u, &c->r[3]);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 1324), RW(2));
wr32(c, (RW(29) + 1312), RW(0));
SET64(2, (s64)(s32)0x10000);
wr32(c, (RW(29) + 1316), RW(0));
wr32(c, (RW(29) + 1320), RW(0));
wr128(c, (RW(29) + 1312) & ~15u, &c->r[3]);
SET64(3, (s32)rd32(c, (RW(20) + 80)));
SET32(2, RW(3) + RW(2));
SET64(2, (s32)rd32(c, (RW(2) + -30812)));
if (RD(2) != RD(0)) { SET32(4, RW(29) + 128); goto L_003016B8; }
SET64(4, (s32)rd32(c, (RW(20) + 112)));
SET64(2, (s64)(s32)0x10000);
SET32(3, RW(0) + 1);
SET32(2, RW(4) + RW(2));
SET64(2, (s32)rd32(c, (RW(2) + -30812)));
{ int t = RD(2) != RD(3);  if (t) goto L_003016B4; }
SET64(31, 0x301630); SET32(4, RW(29) + 192); MOD_F_0013AEB0(c);
SET32(4, RW(29) + 192);
SET64(31, 0x30163c); SET32(5, RW(28) + -31020); MOD_F_0013AE10(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x301648); SET32(4, RW(29) + 1008); MOD_F_0013ADB0(c);
SET32(4, RW(29) + 1072);
SET32(5, RW(29) + 1312);
SET64(31, 0x301658); SET32(6, RW(29) + 1008); MOD_F_002ACB10(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 1088), RW(0));
wr32(c, (RW(29) + 1100), RW(2));
c->f[4].u = rd32(c, (RW(29) + 1344));
wr32(c, (RW(29) + 1116), RW(2));
c->f[3].u = rd32(c, (RW(29) + 1348));
rd128(c, (RW(29) + 1072) & ~15u, &c->r[2]);
c->f[1].u = rd32(c, (RW(29) + 1352));
wr32(c, (RW(29) + 1092), RW(0));
wr32(c, (RW(29) + 1096), RW(0));
wr128(c, (RW(29) + 1088) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(29) + 1088));
c->f[2].u = rd32(c, (RW(29) + 1092));
c->f[4].f = fpu(F(4) + F(0));
c->f[0].u = rd32(c, (RW(29) + 1096));
c->f[2].f = fpu(F(3) + F(2));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 1104), c->f[4].u);
wr32(c, (RW(29) + 1108), c->f[2].u);
wr32(c, (RW(29) + 1112), c->f[0].u);
rd128(c, (RW(29) + 1104) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 1360) & ~15u, &c->r[2]); goto L_00301740;
L_003016B4:;
SET32(4, RW(29) + 128);
L_003016B8:;
SET64(31, 0x3016c0);  MOD_F_0013AEB0(c);
SET32(4, RW(29) + 128);
SET64(31, 0x3016cc); SET32(5, RW(28) + -31016); MOD_F_0013AE10(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x3016d8); SET32(4, RW(29) + 896); MOD_F_0013ADB0(c);
SET32(4, RW(29) + 960);
SET32(5, RW(29) + 1312);
SET64(31, 0x3016e8); SET32(6, RW(29) + 896); MOD_F_002ACB10(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 976), RW(0));
wr32(c, (RW(29) + 988), RW(2));
c->f[4].u = rd32(c, (RW(29) + 1344));
wr32(c, (RW(29) + 1004), RW(2));
c->f[3].u = rd32(c, (RW(29) + 1348));
rd128(c, (RW(29) + 960) & ~15u, &c->r[2]);
c->f[1].u = rd32(c, (RW(29) + 1352));
wr32(c, (RW(29) + 980), RW(0));
wr32(c, (RW(29) + 984), RW(0));
wr128(c, (RW(29) + 976) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(29) + 976));
c->f[2].u = rd32(c, (RW(29) + 980));
c->f[4].f = fpu(F(4) + F(0));
c->f[0].u = rd32(c, (RW(29) + 984));
c->f[2].f = fpu(F(3) + F(2));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 992), c->f[4].u);
wr32(c, (RW(29) + 996), c->f[2].u);
wr32(c, (RW(29) + 1000), c->f[0].u);
rd128(c, (RW(29) + 992) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 1360) & ~15u, &c->r[2]);
L_00301740:;
c->f[0].u = rd32(c, (RW(29) + 1348));
SET64(2, (s32)rd32(c, (RW(28) + -30004)));
{ int t = RD(2) == RD(0); wr32(c, (RW(29) + 1364), c->f[0].u); if (t) goto L_003018E8; }
SET64(2, (s32)rd32(c, (RW(2) + 680)));
{ int t = RD(2) == RD(0);  if (t) goto L_003018E8; }
SET64(5, rd16(c, (RW(2) + 464)));
SET64(4, (s64)(s32)0x4b0000);
SET64(3, (s64)(s32)0xc1000000);
SET32(4, RW(4) + 16144);
c->f[3].u = RW(3);
SET64(2, (s64)(s32)0xc1100000);
c->f[2].u = RW(2);
SET32(2, RW(5) << 1);
SET32(2, RW(2) + RW(5));
SET32(2, RW(2) << 2);
SET32(2, RW(4) + RW(2));
SET64(2, (s16)rd16(c, (RW(2) + 6)));
c->f[0].u = rd32(c, (RW(29) + 1380));
c->f[1].u = rd32(c, (RW(29) + 1396));
c->f[4].u = RW(2);
c->f[4].f = (f32)(s32)c->f[4].u;
c->f[3].f = fpu(F(3) + F(4));
c->f[2].f = fpu(F(2) + F(4));
c->fcc = F(1) < F(0);
wr32(c, (RW(29) + 1364), c->f[3].u);
{ int t = !c->fcc; wr32(c, (RW(29) + 1348), c->f[2].u); if (t) goto L_003017C0; }
c->f[8].u = rd32(c, (RW(29) + 1348)); goto L_003017C8;
L_003017C0:;
c->f[1].u = c->f[0].u;
c->f[8].u = rd32(c, (RW(29) + 1348));
L_003017C8:;
SET64(2, (s64)(s32)0x4b0000);
c->f[3].u = rd32(c, (RW(29) + 1364));
wr32(c, (RW(29) + 352), RW(0));
c->f[6].u = rd32(c, (RW(2) + 28752));
wr32(c, (RW(29) + 360), RW(0));
c->f[7].f = fpu(F(1) - F(8));
wr32(c, (RW(29) + 336), RW(0));
wr32(c, (RW(29) + 340), RW(0));
SET32(4, RW(29) + 336);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 344), RW(0));
wr32(c, (RW(29) + 828), RW(2));
c->f[5].u = rd32(c, (RW(29) + 1360));
wr32(c, (RW(29) + 364), RW(2));
c->f[4].u = rd32(c, (RW(29) + 1344));
wr32(c, (RW(29) + 348), RW(2));
c->f[2].u = rd32(c, (RW(29) + 1368));
c->f[1].u = rd32(c, (RW(29) + 1352));
c->f[4].f = fpu(F(5) - F(4));
c->f[3].f = fpu(F(3) - F(8));
c->f[1].f = fpu(F(2) - F(1));
wr32(c, (RW(29) + 824), c->f[1].u);
c->f[1].u = c->f[7].u & 0x7FFFFFFFu;
wr32(c, (RW(29) + 816), c->f[4].u);
wr32(c, (RW(29) + 820), c->f[3].u);
rd128(c, (RW(29) + 816) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(28) + -30996));
c->f[20].f = fpu(F(6) * F(1));
wr128(c, (RW(29) + 352) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 356), c->f[0].u);
rd128(c, (RW(29) + 352) & ~15u, &c->r[2]);
SET64(31, 0x30184c); wr128(c, (RW(29) + 336) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 848), RW(0));
wr32(c, (RW(29) + 860), RW(2));
SET32(4, RW(29) + 864);
rd128(c, (RW(29) + 336) & ~15u, &c->r[2]);
SET32(5, RW(29) + 848);
wr32(c, (RW(29) + 852), RW(0));
c->f[12].u = c->f[20].u;
wr32(c, (RW(29) + 856), RW(0));
SET64(31, 0x301878); wr128(c, (RW(29) + 848) & ~15u, &c->r[2]); MOD_F_002ACC60(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 880), RW(0));
wr32(c, (RW(29) + 892), RW(2));
c->f[1].u = c->f[20].u ^ 0x80000000u;
SET64(2, (s64)(s32)0x4b0000);
wr32(c, (RW(29) + 884), RW(0));
c->f[0].u = rd32(c, (RW(2) + 28760));
wr32(c, (RW(29) + 888), RW(0));
c->f[6].u = rd32(c, (RW(29) + 1360));
c->f[3].u = rd32(c, (RW(29) + 1368));
c->f[2].f = fpu(F(1) * F(0));
rd128(c, (RW(29) + 864) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 880) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(29) + 880));
c->f[1].u = rd32(c, (RW(29) + 888));
c->f[5].u = rd32(c, (RW(29) + 1364));
c->f[6].f = fpu(F(6) + F(0));
c->f[1].f = fpu(F(3) + F(1));
c->f[4].u = rd32(c, (RW(29) + 884));
c->f[0].u = rd32(c, (RW(29) + 1348));
wr32(c, (RW(29) + 1368), c->f[1].u);
c->f[4].f = fpu(F(5) + F(4));
c->f[1].f = fpu(F(0) + F(2));
c->f[0].f = fpu(F(4) + F(2));
wr32(c, (RW(29) + 1364), c->f[4].u);
wr32(c, (RW(29) + 1360), c->f[6].u);
wr32(c, (RW(29) + 1348), c->f[1].u);
wr32(c, (RW(29) + 1364), c->f[0].u);
L_003018E8:;
if (RD(17) == RD(0)) { SET32(17, RW(29) + 1360); goto L_003018F0; }
L_003018F0:;
rd128(c, (RW(17) + 0) & ~15u, &c->r[2]);
{ int t = RD(16) == RD(0); wr128(c, (RW(29) + 1296) & ~15u, &c->r[2]); if (t) goto L_00301904; }
rd128(c, (RW(16) + 0) & ~15u, &c->r[3]); goto L_0030190C;
L_00301904:;
SET32(16, RW(29) + 1344);
rd128(c, (RW(16) + 0) & ~15u, &c->r[3]);
L_0030190C:;
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 492), RW(2));
c->f[0].u = rd32(c, (RW(28) + -30996));
wr32(c, (RW(29) + 480), RW(0));
SET32(4, RW(29) + 464);
wr32(c, (RW(29) + 476), RW(2));
rd128(c, (RW(29) + 1328) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 488), RW(0));
wr32(c, (RW(29) + 464), RW(0));
wr128(c, (RW(29) + 480) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 484), c->f[0].u);
wr32(c, (RW(29) + 468), RW(0));
rd128(c, (RW(29) + 480) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 472), RW(0));
wr128(c, (RW(29) + 1280) & ~15u, &c->r[3]);
SET64(31, 0x301950); wr128(c, (RW(29) + 464) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
c->f[2].u = rd32(c, (RW(29) + 1280));
SET64(2, (s64)(s32)0x3f800000);
c->f[1].u = rd32(c, (RW(29) + 1296));
wr32(c, (RW(29) + 764), RW(2));
c->f[4].u = rd32(c, (RW(29) + 1284));
wr32(c, (RW(29) + 780), RW(2));
c->f[3].u = rd32(c, (RW(29) + 1300));
wr32(c, (RW(29) + 524), RW(2));
c->f[5].f = fpu(F(2) - F(1));
wr32(c, (RW(29) + 508), RW(2));
rd128(c, (RW(29) + 464) & ~15u, &c->r[2]);
SET32(4, RW(29) + 496);
wr32(c, (RW(29) + 752), RW(0));
wr32(c, (RW(29) + 756), RW(0));
c->f[2].u = rd32(c, (RW(29) + 1288));
wr32(c, (RW(29) + 760), RW(0));
c->f[1].u = rd32(c, (RW(29) + 1304));
wr128(c, (RW(29) + 752) & ~15u, &c->r[2]);
c->f[3].f = fpu(F(4) - F(3));
wr32(c, (RW(29) + 512), RW(0));
wr32(c, (RW(29) + 520), RW(0));
wr32(c, (RW(29) + 496), RW(0));
wr32(c, (RW(29) + 500), RW(0));
c->f[1].f = fpu(F(2) - F(1));
wr32(c, (RW(29) + 504), RW(0));
wr32(c, (RW(29) + 768), c->f[5].u);
wr32(c, (RW(29) + 772), c->f[3].u);
wr32(c, (RW(29) + 776), c->f[1].u);
rd128(c, (RW(29) + 768) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(28) + -30996));
wr128(c, (RW(29) + 512) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 516), c->f[0].u);
rd128(c, (RW(29) + 512) & ~15u, &c->r[2]);
SET64(31, 0x3019dc); wr128(c, (RW(29) + 496) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 800), RW(0));
wr32(c, (RW(29) + 812), RW(2));
SET32(4, RW(29) + 800);
rd128(c, (RW(29) + 496) & ~15u, &c->r[2]);
SET32(5, RW(29) + 752);
wr32(c, (RW(29) + 804), RW(0));
wr32(c, (RW(29) + 808), RW(0));
SET64(31, 0x301a04); wr128(c, (RW(29) + 800) & ~15u, &c->r[2]); MOD_F_002ACF70(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 448), RW(0));
wr32(c, (RW(29) + 460), RW(2));
c->f[21].u = c->f[0].u;
wr32(c, (RW(29) + 732), RW(2));
c->f[0].u = rd32(c, (RW(28) + -30996));
rd128(c, (RW(29) + 1328) & ~15u, &c->r[2]);
SET32(4, RW(29) + 720);
wr32(c, (RW(29) + 456), RW(0));
wr32(c, (RW(29) + 720), RW(0));
wr128(c, (RW(29) + 448) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 452), c->f[0].u);
wr32(c, (RW(29) + 724), RW(0));
rd128(c, (RW(29) + 448) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 728), RW(0));
SET64(31, 0x301a48); wr128(c, (RW(29) + 720) & ~15u, &c->r[2]); MOD_F_002ACFD0(c);
SET64(2, (s64)(s32)0x4b0000);
c->f[2].u = rd32(c, (RW(2) + 28680));
c->f[1].u = RW(0);
c->f[4].f = fpu(F(0) - F(2));
c->fcc = F(4) <= F(1);
if (c->fcc) { SET64(2, (s64)(s32)0x3f800000); goto L_00301A98; }
SET64(2, (s64)(s32)0x4b0000);
SET64(3, (s64)(s32)0x3f800000);
c->f[3].u = rd32(c, (RW(2) + 28688));
c->f[1].u = RW(3);
c->f[2].u = c->f[21].u & 0x7FFFFFFFu;
c->f[3].f = fpu(F(4) * F(3));
c->f[1].f = fpu(F(1) - F(2));
c->f[1].f = fpu(F(3) * F(1));
c->f[0].u = rd32(c, (RW(29) + 1364));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(29) + 1364), c->f[0].u);
SET64(2, (s64)(s32)0x3f800000);
L_00301A98:;
wr32(c, (RW(29) + 432), RW(0));
wr32(c, (RW(29) + 444), RW(2));
c->f[0].u = rd32(c, (RW(28) + -30996));
wr32(c, (RW(29) + 716), RW(2));
SET32(4, RW(29) + 704);
rd128(c, (RW(29) + 1328) & ~15u, &c->r[2]);
c->f[22].u = c->f[21].u & 0x7FFFFFFFu;
wr32(c, (RW(29) + 440), RW(0));
wr32(c, (RW(29) + 704), RW(0));
wr128(c, (RW(29) + 432) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 436), c->f[0].u);
wr32(c, (RW(29) + 708), RW(0));
rd128(c, (RW(29) + 432) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 712), RW(0));
SET64(31, 0x301ad8); wr128(c, (RW(29) + 704) & ~15u, &c->r[2]); MOD_F_002ACFD0(c);
c->f[2].u = rd32(c, (RW(29) + 1360));
SET64(2, (s64)(s32)0x3f800000);
c->f[1].u = rd32(c, (RW(29) + 1344));
wr32(c, (RW(29) + 636), RW(2));
c->f[20].u = c->f[0].u;
wr32(c, (RW(29) + 332), RW(2));
c->f[4].u = rd32(c, (RW(29) + 1364));
wr32(c, (RW(29) + 316), RW(2));
c->f[5].f = fpu(F(2) - F(1));
wr32(c, (RW(29) + 320), RW(0));
wr32(c, (RW(29) + 328), RW(0));
SET32(4, RW(29) + 304);
wr32(c, (RW(29) + 304), RW(0));
wr32(c, (RW(29) + 308), RW(0));
c->f[3].u = rd32(c, (RW(29) + 1348));
wr32(c, (RW(29) + 312), RW(0));
c->f[2].u = rd32(c, (RW(29) + 1368));
c->f[1].u = rd32(c, (RW(29) + 1352));
c->f[3].f = fpu(F(4) - F(3));
c->f[1].f = fpu(F(2) - F(1));
wr32(c, (RW(29) + 624), c->f[5].u);
wr32(c, (RW(29) + 628), c->f[3].u);
wr32(c, (RW(29) + 632), c->f[1].u);
rd128(c, (RW(29) + 624) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(28) + -30996));
wr128(c, (RW(29) + 320) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 324), c->f[0].u);
rd128(c, (RW(29) + 320) & ~15u, &c->r[2]);
SET64(31, 0x301b50); wr128(c, (RW(29) + 304) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 656), RW(0));
wr32(c, (RW(29) + 668), RW(2));
SET32(4, RW(29) + 672);
SET64(2, (s64)(s32)0x4b0000);
wr32(c, (RW(29) + 660), RW(0));
c->f[0].u = rd32(c, (RW(2) + 28800));
wr32(c, (RW(29) + 664), RW(0));
SET32(5, RW(29) + 656);
c->f[0].f = fpu(F(0) * F(20));
rd128(c, (RW(29) + 304) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 656) & ~15u, &c->r[2]);
SET64(31, 0x301b88); c->f[12].f = fpu(F(22) * F(0)); MOD_F_002ACC60(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 688), RW(0));
wr32(c, (RW(29) + 700), RW(2));
c->f[5].u = rd32(c, (RW(29) + 1360));
wr32(c, (RW(29) + 428), RW(2));
c->f[0].u = rd32(c, (RW(28) + -30996));
wr32(c, (RW(29) + 620), RW(2));
c->f[4].u = rd32(c, (RW(29) + 1364));
rd128(c, (RW(29) + 672) & ~15u, &c->r[2]);
c->f[2].u = rd32(c, (RW(29) + 1368));
wr32(c, (RW(29) + 692), RW(0));
SET32(4, RW(29) + 608);
wr32(c, (RW(29) + 696), RW(0));
c->f[20].u = c->f[22].u;
wr128(c, (RW(29) + 688) & ~15u, &c->r[2]);
c->f[1].u = rd32(c, (RW(29) + 688));
rd128(c, (RW(29) + 1328) & ~15u, &c->r[2]);
c->f[3].u = rd32(c, (RW(29) + 692));
wr32(c, (RW(29) + 416), RW(0));
wr32(c, (RW(29) + 424), RW(0));
c->f[5].f = fpu(F(5) + F(1));
wr128(c, (RW(29) + 416) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 608), RW(0));
wr32(c, (RW(29) + 612), RW(0));
wr32(c, (RW(29) + 616), RW(0));
wr32(c, (RW(29) + 420), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 696));
rd128(c, (RW(29) + 416) & ~15u, &c->r[2]);
c->f[3].f = fpu(F(4) + F(3));
wr128(c, (RW(29) + 608) & ~15u, &c->r[2]);
c->f[0].f = fpu(F(2) + F(1));
wr32(c, (RW(29) + 1360), c->f[5].u);
wr32(c, (RW(29) + 1364), c->f[3].u);
SET64(31, 0x301c14); wr32(c, (RW(29) + 1368), c->f[0].u); MOD_F_002ACFD0(c);
SET64(2, (s64)(s32)0x4b0000);
c->f[1].u = rd32(c, (RW(2) + 28808));
c->f[6].u = rd32(c, (RW(29) + 1300));
c->f[5].u = rd32(c, (RW(29) + 1380));
c->f[9].f = fpu(F(1) * F(0));
c->f[1].u = rd32(c, (RW(29) + 1396));
c->f[8].u = rd32(c, (RW(29) + 1296));
c->f[2].u = rd32(c, (RW(29) + 1392));
c->f[1].f = fpu(F(6) - F(1));
c->f[7].u = rd32(c, (RW(29) + 1376));
c->f[4].u = rd32(c, (RW(29) + 1304));
c->f[0].u = rd32(c, (RW(29) + 1400));
c->f[2].f = fpu(F(8) - F(2));
c->facc = fpu(F(1) * F(1));
c->f[3].u = rd32(c, (RW(29) + 1384));
c->facc = fpu(c->facc + F(2) * F(2));
c->f[0].f = fpu(F(4) - F(0));
c->f[5].f = fpu(F(6) - F(5));
c->f[1].f = fpu(c->facc + F(0) * F(0));
c->f[7].f = fpu(F(8) - F(7));
c->facc = fpu(F(5) * F(5));
c->f[2].f = fpu(F(4) - F(3));
c->facc = fpu(c->facc + F(7) * F(7));
c->f[0].f = fpu(c->facc + F(2) * F(2));
c->fcc = F(1) < F(0);
{ int t = !c->fcc; c->f[20].f = fpu(F(20) * F(9)); if (t) goto L_00301C88; }
SET32(2, RW(29) + 1392); goto L_00301C8C;
L_00301C88:;
SET32(2, RW(29) + 1376);
L_00301C8C:;
rd128(c, (RW(2) + 0) & ~15u, &c->r[2]);
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 1264), RW(0));
c->f[1].u = rd32(c, (RW(29) + 1344));
wr32(c, (RW(29) + 1268), RW(0));
c->f[3].u = rd32(c, (RW(29) + 1348));
wr32(c, (RW(29) + 1272), RW(0));
c->f[0].u = rd32(c, (RW(28) + -30996));
wr32(c, (RW(29) + 1276), RW(3));
SET32(4, RW(29) + 272);
wr128(c, (RW(29) + 1264) & ~15u, &c->r[2]);
c->f[2].u = rd32(c, (RW(29) + 1264));
wr32(c, (RW(29) + 540), RW(3));
c->f[4].u = rd32(c, (RW(29) + 1268));
wr32(c, (RW(29) + 288), RW(0));
wr32(c, (RW(29) + 296), RW(0));
c->f[5].f = fpu(F(2) - F(1));
wr32(c, (RW(29) + 300), RW(3));
wr32(c, (RW(29) + 284), RW(3));
wr32(c, (RW(29) + 272), RW(0));
wr32(c, (RW(29) + 276), RW(0));
c->f[2].u = rd32(c, (RW(29) + 1272));
wr32(c, (RW(29) + 280), RW(0));
c->f[1].u = rd32(c, (RW(29) + 1352));
c->f[3].f = fpu(F(4) - F(3));
c->f[1].f = fpu(F(2) - F(1));
wr32(c, (RW(29) + 528), c->f[5].u);
wr32(c, (RW(29) + 532), c->f[3].u);
wr32(c, (RW(29) + 536), c->f[1].u);
rd128(c, (RW(29) + 528) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 288) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 292), c->f[0].u);
rd128(c, (RW(29) + 288) & ~15u, &c->r[2]);
SET64(31, 0x301d18); wr128(c, (RW(29) + 272) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 560), RW(0));
wr32(c, (RW(29) + 572), RW(2));
c->f[12].u = c->f[20].u;
rd128(c, (RW(29) + 272) & ~15u, &c->r[2]);
SET32(4, RW(29) + 576);
wr32(c, (RW(29) + 564), RW(0));
SET32(5, RW(29) + 560);
wr32(c, (RW(29) + 568), RW(0));
SET64(31, 0x301d44); wr128(c, (RW(29) + 560) & ~15u, &c->r[2]); MOD_F_002ACC60(c);
SET64(2, (s64)(s32)0x4b0000);
SET64(3, (s64)(s32)0x3f800000);
c->f[20].u = rd32(c, (RW(2) + 28768));
wr32(c, (RW(29) + 592), RW(0));
wr32(c, (RW(29) + 596), RW(0));
c->f[1].u = rd32(c, (RW(29) + 1344));
wr32(c, (RW(29) + 600), RW(0));
c->f[6].u = rd32(c, (RW(29) + 1348));
SET64(2, (s64)(s32)0x4b0000);
wr32(c, (RW(29) + 604), RW(3));
c->f[21].u = rd32(c, (RW(2) + 28776));
wr32(c, (RW(29) + 412), RW(3));
c->f[4].u = rd32(c, (RW(29) + 1352));
SET32(4, RW(29) + 400);
c->f[2].u = rd32(c, (RW(29) + 1360));
rd128(c, (RW(29) + 576) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 592) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(29) + 592));
c->f[5].u = rd32(c, (RW(29) + 596));
c->f[3].u = rd32(c, (RW(29) + 600));
c->f[7].f = fpu(F(1) + F(0));
c->f[5].f = fpu(F(6) + F(5));
c->f[3].f = fpu(F(4) + F(3));
c->f[1].u = rd32(c, (RW(29) + 1364));
c->f[0].u = rd32(c, (RW(29) + 1368));
c->f[2].f = fpu(F(2) - F(7));
c->f[1].f = fpu(F(1) - F(5));
c->f[0].f = fpu(F(0) - F(3));
wr32(c, (RW(29) + 1344), c->f[7].u);
wr32(c, (RW(29) + 1348), c->f[5].u);
wr32(c, (RW(29) + 1352), c->f[3].u);
wr32(c, (RW(29) + 400), c->f[2].u);
wr32(c, (RW(29) + 404), c->f[1].u);
SET64(31, 0x301dd0); wr32(c, (RW(29) + 408), c->f[0].u); MOD_F_002ACFD0(c);
SET64(3, (s64)(s32)0x4b0000);
c->f[1].u = rd32(c, (RW(3) + 28768));
c->fcc = F(0) < F(1);
{ int t = !c->fcc;  if (t) goto L_00301DE8; }
c->f[0].u = c->f[20].u;
L_00301DE8:;
c->fcc = F(0) <= F(21);
if (c->fcc) { c->f[1].f = fpu(F(0) - F(20)); goto L_00301DFC; }
c->f[0].u = c->f[21].u;
c->f[1].f = fpu(F(0) - F(20));
L_00301DFC:;
SET64(4, (s64)(s32)0x4b0000);
SET64(5, (s64)(s32)0x40490000);
SET64(3, (s64)(s32)0x4b0000);
SET64(7, RD(5) | 0xfdb);
SET64(6, (s64)(s32)0x43340000);
SET64(5, (s64)(s32)0x40000000);
c->f[0].f = fpu(F(21) - F(20));
c->f[5].f = fpu_div(F(1), F(0));
c->f[6].u = rd32(c, (RW(4) + 28784));
c->f[0].u = rd32(c, (RW(3) + 28792));
c->f[3].u = RW(0);
c->facc = fpu(F(3) + F(6));
c->f[4].f = fpu(F(0) - F(6));
c->f[2].u = RW(7);
c->f[3].f = fpu(c->facc + F(5) * F(4));
c->f[2].f = fpu(F(2) * F(3));
c->f[1].u = RW(6);
c->f[1].f = fpu_div(F(2), F(1));
c->f[0].u = RW(5);
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(21) + 0), c->f[0].u);
rd128(c, (RW(29) + 1360) & ~15u, &c->r[3]);
wr128(c, (RW(19) + 0) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 1344) & ~15u, &c->r[3]);
wr128(c, (RW(18) + 0) & ~15u, &c->r[3]);
SET64(31, rd64(c, (RW(29) + 112)));
c->f[22].u = rd32(c, (RW(29) + 8));
rd128(c, (RW(29) + 96) & ~15u, &c->r[21]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 1408); return;
MOD_F_00301EA0(c); return;
}

void MOD_F_00301EA0(Ctx *c) { /* func_00301EA0 */
ENTER(0x301ea0);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 80)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 144), RW(0)); goto L_00301F64; }
SET64(3, (s32)rd32(c, (RW(16) + 112)));
{ int t = RD(3) == RD(0);  if (t) goto L_00301F60; }
SET64(31, 0x301ed0);  MOD_F_002E9660(c);
SET64(31, 0x301ed8); SET64(4, (s32)rd32(c, (RW(16) + 112))); MOD_F_002E9660(c);
SET64(2, (s32)rd32(c, (RW(16) + 80)));
SET64(5, rd16(c, (RW(2) + 1024)));
SET64(31, 0x301ee8); SET32(4, RW(2) + 128); MOD_F_001513C0(c);
rd128(c, (RW(2) + 112) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 96) & ~15u, &c->r[2]);
SET64(2, (s32)rd32(c, (RW(16) + 112)));
SET64(5, rd16(c, (RW(2) + 1024)));
SET64(31, 0x301f00); SET32(4, RW(2) + 128); MOD_F_001513C0(c);
rd128(c, (RW(2) + 112) & ~15u, &c->r[2]);
SET64(3, (s64)(s32)0x3f800000);
SET64(4, RD(16) + RD(0));
SET32(5, RW(29) + 80);
SET32(6, RW(29) + 64);
SET32(7, RW(29) + 108);
wr128(c, (RW(16) + 128) & ~15u, &c->r[2]);
SET64(8, RD(0) + RD(0));
SET64(9, RD(0) + RD(0));
wr32(c, (RW(29) + 92), RW(3));
wr32(c, (RW(29) + 76), RW(3));
wr32(c, (RW(29) + 80), RW(0));
wr32(c, (RW(29) + 84), RW(0));
wr32(c, (RW(29) + 88), RW(0));
wr32(c, (RW(29) + 64), RW(0));
wr32(c, (RW(29) + 68), RW(0));
SET64(31, 0x301f48); wr32(c, (RW(29) + 72), RW(0)); MOD_F_00301330(c);
rd128(c, (RW(29) + 80) & ~15u, &c->r[3]);
wr128(c, (RW(16) + 16) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[3]);
wr128(c, (RW(16) + 32) & ~15u, &c->r[3]);
c->f[0].u = rd32(c, (RW(29) + 108));
wr32(c, (RW(16) + 48), c->f[0].u);
L_00301F60:;
wr32(c, (RW(16) + 144), RW(0));
L_00301F64:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_00301F80(c); return;
}

void MOD_F_00301F80(Ctx *c) { /* func_00301F80 */
ENTER(0x301f80);
wr32(c, (RW(4) + 80), RW(0));
wr32(c, (RW(4) + 112), RW(0)); return;
MOD_F_00301F90(c); return;
}

void MOD_F_00301F90(Ctx *c) { /* func_00301F90 */
ENTER(0x301f90);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_00302000; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -12400);
wr32(c, (RW(17) + 4), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 4)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x301fc8);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_00301FEC; }
SET64(25, (s64)(s32)0x4d0000);
SET32(25, RW(25) + -25792);
wr32(c, (RW(17) + 4), RW(25));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x301fe8); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(2, RD(16) << 48);
L_00301FEC:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_00302004; }
SET64(31, 0x302000); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_00302000:;
SET64(2, RD(17) + RD(0));
L_00302004:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00302020(c); return;
}

void MOD_F_00302020(Ctx *c) { /* func_00302020 */
ENTER(0x302020);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(0) + RD(0));
SET64(16, RD(0) + RD(0));
L_00302040:;
SET64(2, (s32)rd32(c, (RW(18) + 8)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x302058);  rt_call(c, t); }
if (RD(2) != RD(0)) { SET32(17, RW(17) + 1); goto L_00302068; }
SET64(2, RD(0) + RD(0)); goto L_00302078;
L_00302068:;
SET64(2, RSD(17) < (s64)3);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 1056); if (t) { POLL(); goto L_00302040; } }
SET32(2, RW(0) + 1);
L_00302078:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

