#include "r5900.h"
#include "functab.h"

void MOD_F_00311780(Ctx *c) { /* func_00311780 */
ENTER(0x311780);
wr32(c, (RW(4) + 32), RW(5));
wr32(c, (RW(4) + 20), RW(0)); return;
MOD_F_00311790(c); return;
}

void MOD_F_00311790(Ctx *c) { /* func_00311790 */
ENTER(0x311790);
SET32(29, RW(29) + -96);
SET64(3, RD(0) | 0xff01);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(6, (s32)rd32(c, (RW(4) + 20)));
{ int t = RD(6) == RD(3); SET64(16, RD(4) + RD(0)); if (t) goto L_00311B2C; }
SET64(5, RD(0) | 0xff00);
if (RD(6) == RD(5)) { SET64(18, RD(0) + RD(0)); goto L_00311AF4; }
SET32(3, RW(0) + 256);
if (RD(6) == RD(3)) { SET64(3, rd8(c, (RW(16) + 16))); goto L_00311AB4; }
SET32(3, RW(0) + 255);
if (RD(6) == RD(3)) { SET64(3, rd8(c, (RW(16) + 16))); goto L_00311AA0; }
SET32(3, RW(0) + 1);
if (RD(6) == RD(3)) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_00311898; }
if (RD(6) == RD(0)) { SET32(4, RW(0) + 36); goto L_003117FC; }
SET64(31, rd64(c, (RW(29) + 80))); goto L_00311BEC;
L_003117FC:;
SET64(31, 0x311804);  MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_00311834; }
SET64(31, 0x311814); SET64(4, RD(17) + RD(0)); MOD_F_00157460(c);
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -28800);
wr32(c, (RW(17) + 16), RW(2));
wr32(c, (RW(17) + 20), RW(0));
wr32(c, (RW(17) + 24), RW(0));
wr32(c, (RW(17) + 28), RW(0));
wr16(c, (RW(17) + 32), (u16)RW(0));
wr16(c, (RW(17) + 34), (u16)RW(0));
L_00311834:;
wr32(c, (RW(16) + 0), RW(17));
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(17) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x31184c); SET32(5, RW(0) + 2240); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x311860);  rt_call(c, t); }
SET64(31, 0x311868); SET64(4, RD(2) + RD(0)); MOD_F_00100530(c);
wr32(c, (RW(16) + 4), RW(2));
SET64(6, RD(0) + RD(0));
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(5, (s32)rd32(c, (RW(16) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x311888); SET64(7, RD(0) + RD(0)); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(16) + 20)));
SET32(3, RW(3) + 1);
wr32(c, (RW(16) + 20), RW(3));
SET64(4, (s32)rd32(c, (RW(16) + 0)));
L_00311898:;
if (RD(4) != RD(0)) { SET64(25, (s32)rd32(c, (RW(4) + 16))); goto L_003118A8; }
SET64(3, RD(0) + RD(0)); goto L_003118D8;
L_003118A8:;
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x3118b4);  rt_call(c, t); }
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_003118C4; }
SET64(3, RD(0) + (s64)1); goto L_003118D8;
L_003118C4:;
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x3118d4);  rt_call(c, t); }
SET64(3, RD(0) + RD(0));
L_003118D8:;
{ int t = RD(3) != RD(0);  if (t) goto L_00311BE8; }
SET64(31, 0x3118e8); SET32(4, RW(0) + 208); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_00311914; }
SET64(5, (s64)(s32)0x150000);
SET64(6, (s64)(s32)0x150000);
SET64(4, RD(17) + RD(0));
SET32(5, RW(5) + -2144);
SET32(6, RW(6) + -2256);
SET32(7, RW(0) + 64);
SET64(31, 0x311910); SET32(8, RW(0) + 3); MOD_F_00102580(c);
SET64(17, RD(2) + RD(0));
L_00311914:;
wr32(c, (RW(16) + 8), RW(17));
SET64(19, RD(0) + RD(0));
SET64(18, RD(0) + RD(0));
SET64(17, RD(0) + RD(0));
L_00311924:;
SET64(5, (s32)rd32(c, (RW(16) + 0)));
SET32(7, RW(0) + -1);
SET64(2, (s32)rd32(c, (RW(16) + 8)));
SET64(8, RD(0) + RD(0));
SET64(6, (s32)rd32(c, (RW(16) + 32)));
SET64(3, (s32)rd32(c, (RW(5) + 20)));
SET32(4, RW(2) + RW(17));
SET64(2, (s32)rd32(c, (RW(5) + 24)));
SET32(3, RW(3) + RW(18));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x311954); SET32(5, RW(2) + RW(3)); MOD_F_0014F130(c);
SET32(19, RW(19) + 1);
SET32(18, RW(18) + 4);
SET64(2, RSD(19) < (s64)3);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 64); if (t) { POLL(); goto L_00311924; } }
SET64(31, 0x311970); SET32(4, RW(0) + 2320); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_0031199C; }
SET64(5, (s64)(s32)0x150000);
SET64(6, (s64)(s32)0x150000);
SET64(4, RD(17) + RD(0));
SET32(5, RW(5) + 3008);
SET32(6, RW(6) + 3264);
SET32(7, RW(0) + 768);
SET64(31, 0x311998); SET32(8, RW(0) + 3); MOD_F_00102580(c);
SET64(17, RD(2) + RD(0));
L_0031199C:;
wr32(c, (RW(16) + 12), RW(17));
SET64(19, RD(0) + RD(0));
SET64(17, RD(0) + RD(0));
SET64(18, RD(0) + RD(0));
L_003119AC:;
SET64(5, (s32)rd32(c, (RW(16) + 0)));
SET32(2, RW(17) + 3);
SET32(4, RW(2) << 2);
SET64(3, (s32)rd32(c, (RW(5) + 20)));
SET64(2, (s32)rd32(c, (RW(5) + 24)));
SET32(3, RW(3) + RW(4));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
SET32(20, RW(2) + RW(3));
SET64(31, 0x3119d4); SET64(4, RD(20) + RD(0)); MOD_F_0013FFB0(c);
SET64(2, (s32)rd32(c, (RW(16) + 12)));
SET64(5, RD(20) + RD(0));
SET64(6, RD(0) + RD(0));
SET32(4, RW(2) + RW(19));
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x3119f4); SET32(7, RW(0) + 1); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 12)));
SET32(3, RW(0) + 1);
SET32(2, RW(2) + RW(19));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(2, (s32)rd32(c, (RW(2) + 256)));
wr32(c, (RW(2) + 4), RW(3));
SET64(2, (s32)rd32(c, (RW(16) + 12)));
SET32(2, RW(2) + RW(19));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 48)));
{ u32 t = RW(25); SET64(31, 0x311a28); SET32(5, RW(0) + 128); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 12)));
SET32(2, RW(2) + RW(19));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 52)));
{ u32 t = RW(25); SET64(31, 0x311a44); SET64(5, RD(0) | 0x8002); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 12)));
SET64(5, (s64)(s32)0x540000);
SET32(2, RW(2) + RW(19));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x311a5c); SET32(5, RW(5) + -19824); MOD_F_001CA7A0(c);
SET64(3, (s32)rd32(c, (RW(16) + 12)));
SET64(6, RD(0) + RD(0));
SET64(2, (s32)rd32(c, (RW(16) + 8)));
SET32(3, RW(3) + RW(19));
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x311a80); SET32(5, RW(2) + RW(18)); rt_call(c, t); }
SET32(17, RW(17) + 1);
SET32(19, RW(19) + 768);
SET64(3, RSD(17) < (s64)3);
{ int t = RD(3) != RD(0); SET32(18, RW(18) + 64); if (t) { POLL(); goto L_003119AC; } }
SET32(3, RW(0) + 255);
wr32(c, (RW(16) + 20), RW(3));
SET64(3, rd8(c, (RW(16) + 16)));
L_00311AA0:;
{ int t = RD(3) == RD(0);  if (t) goto L_00311BE8; }
SET64(3, RD(0) | 0xff00);
wr32(c, (RW(16) + 20), RW(3)); goto L_00311BE8;
L_00311AB4:;
if (RD(3) == RD(0)) { c->f[0].u = rd32(c, (RW(16) + 24)); goto L_00311AC4; }
wr32(c, (RW(16) + 20), RW(5)); goto L_00311BE8;
L_00311AC4:;
c->f[0].f = fpu(F(0) + F(12));
wr32(c, (RW(16) + 24), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(16) + 36)));
c->f[12].u = rd32(c, (RW(16) + 24));
SET64(7, (s32)rd32(c, (RW(16) + 12)));
SET32(5, RW(2) + 16);
SET32(6, RW(2) + 32);
SET32(8, RW(7) + 768);
SET64(31, 0x311aec); SET32(9, RW(7) + 1536); MOD_F_003110D0(c);
 goto L_00311BE8;
L_00311AF4:;
SET64(17, RD(0) + RD(0));
L_00311AF8:;
SET64(2, (s32)rd32(c, (RW(16) + 12)));
SET32(4, RW(2) + RW(17));
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x311b10); SET64(5, (s32)rd32(c, (RW(16) + 28))); rt_call(c, t); }
SET32(18, RW(18) + 1);
SET64(3, RSD(18) < (s64)3);
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 768); if (t) { POLL(); goto L_00311AF8; } }
SET64(3, (s32)rd32(c, (RW(16) + 20)));
SET32(3, RW(3) + 1);
wr32(c, (RW(16) + 20), RW(3));
L_00311B2C:;
SET64(3, (s32)rd32(c, (RW(16) + 12)));
if (RD(3) != RD(0)) { SET64(18, RD(0) + RD(0)); goto L_00311B40; }
SET64(3, RD(0) + (s64)1); goto L_00311B80;
L_00311B40:;
SET64(17, RD(0) + RD(0));
L_00311B44:;
SET64(2, (s32)rd32(c, (RW(16) + 12)));
SET32(2, RW(2) + RW(17));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x311b60);  rt_call(c, t); }
if (RD(2) != RD(0)) { SET32(18, RW(18) + 1); goto L_00311B70; }
SET64(3, RD(0) + RD(0)); goto L_00311B80;
L_00311B70:;
SET64(3, RSD(18) < (s64)3);
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 768); if (t) { POLL(); goto L_00311B44; } }
SET64(3, RD(0) + (s64)1);
L_00311B80:;
{ int t = RD(3) == RD(0);  if (t) goto L_00311BE8; }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 0), RW(0)); goto L_00311BA8; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x311ba4); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 0), RW(0));
L_00311BA8:;
SET64(31, 0x311bb0); SET64(4, (s32)rd32(c, (RW(16) + 4))); MOD_F_001004B0(c);
wr32(c, (RW(16) + 4), RW(0));
SET64(5, (s64)(s32)0x150000);
SET64(4, (s32)rd32(c, (RW(16) + 8)));
SET64(31, 0x311bc4); SET32(5, RW(5) + -2256); MOD_F_001022C0(c);
wr32(c, (RW(16) + 8), RW(0));
SET64(5, (s64)(s32)0x150000);
SET64(4, (s32)rd32(c, (RW(16) + 12)));
SET64(31, 0x311bd8); SET32(5, RW(5) + 3264); MOD_F_001022C0(c);
wr32(c, (RW(16) + 12), RW(0));
SET64(3, (s32)rd32(c, (RW(16) + 20)));
SET32(3, RW(3) + 1);
wr32(c, (RW(16) + 20), RW(3));
L_00311BE8:;
SET64(31, rd64(c, (RW(29) + 80)));
L_00311BEC:;
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_00311C10(c); return;
}

void MOD_F_00311C10(Ctx *c) { /* func_00311C10 */
ENTER(0x311c10);
wr32(c, (RW(4) + 0), RW(0));
SET32(3, RW(0) + -1);
wr32(c, (RW(4) + 4), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 12), RW(0));
wr32(c, (RW(4) + 20), RW(3));
wr8(c, (RW(4) + 16), (u8)RW(0)); return;
MOD_F_00311C40(c); return;
}

void MOD_F_00311C40(Ctx *c) { /* func_00311C40 */
ENTER(0x311c40);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(4) + RD(0));
SET64(17, (s32)rd32(c, (RW(4) + 0)));
SET64(31, 0x311c64); c->f[20].u = c->f[12].u; MOD_F_001395A0(c);
SET64(31, 0x311c6c);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 20)));
SET32(3, RW(17) << 2);
SET64(4, (s32)rd32(c, (RW(16) + 4)));
SET32(3, RW(3) + RW(5));
SET64(3, (s32)rd32(c, (RW(3) + 16)));
if (RD(4) != RD(3)) { SET32(3, RW(0) + 3); goto L_00311CC0; }
wr32(c, (RW(29) + 76), c->f[20].u);
SET64(31, 0x311c94); SET64(17, (s32)rd32(c, (RW(16) + 0))); MOD_F_001395A0(c);
SET64(31, 0x311c9c);  MOD_F_001395A0(c);
{ int t = RSD(17) < 0; SET64(4, (s32)rd32(c, (RW(2) + 20))); if (t) goto L_00311CBC; }
SET64(2, (s32)rd32(c, (RW(4) + 4)));
SET32(3, RW(17) << 2);
SET32(2, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x311cbc); SET32(5, RW(29) + 76); MOD_F_001B80B0(c);
L_00311CBC:;
SET32(3, RW(0) + 3);
L_00311CC0:;
wr32(c, (RW(16) + 8), RW(3));
SET64(31, rd64(c, (RW(29) + 48)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_00311CE0(c); return;
}

void MOD_F_00311CE0(Ctx *c) { /* func_00311CE0 */
ENTER(0x311ce0);
wr32(c, (RW(4) + 16), RW(5));
wr8(c, (RW(4) + 12), (u8)RW(6)); return;
MOD_F_00311CF0(c); return;
}

void MOD_F_00311CF0(Ctx *c) { /* func_00311CF0 */
ENTER(0x311cf0);
SET32(29, RW(29) + -80);
SET32(3, RW(0) + 3);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr32(c, (RW(4) + 20), RW(0));
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 8)));
{ int t = RD(4) == RD(3);  if (t) goto L_00311FBC; }
SET32(3, RW(0) + 2);
if (RD(4) == RD(3)) { SET64(2, (s32)rd32(c, (RW(16) + 16))); goto L_00311ECC; }
SET32(3, RW(0) + 1);
{ int t = RD(4) == RD(3);  if (t) goto L_00311DA8; }
if (RD(4) == RD(0)) { SET64(3, (s32)rd32(c, (RW(16) + 16))); goto L_00311D44; }
SET64(31, rd64(c, (RW(29) + 48))); goto L_00312014;
L_00311D44:;
{ int t = RD(3) == RD(0);  if (t) goto L_00312010; }
SET64(31, 0x311d54);  MOD_F_001395A0(c);
SET64(31, 0x311d5c);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(16) + 16)));
SET64(31, 0x311d68); SET64(4, (s32)rd32(c, (RW(2) + 20))); MOD_F_001B7490(c);
SET64(17, RD(2) + RD(0));
{ int t = RSD(17) < 0; wr32(c, (RW(16) + 0), RW(2)); if (t) goto L_00312010; }
SET64(31, 0x311d7c);  MOD_F_001395A0(c);
SET64(31, 0x311d84);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 20)));
SET32(4, RW(17) << 2);
SET32(3, RW(0) + 1);
SET32(4, RW(4) + RW(5));
SET64(4, (s32)rd32(c, (RW(4) + 16)));
wr32(c, (RW(16) + 4), RW(4));
wr32(c, (RW(16) + 8), RW(3));
wr32(c, (RW(16) + 16), RW(0)); goto L_00312010;
L_00311DA8:;
SET64(31, 0x311db0);  MOD_F_001395A0(c);
SET64(31, 0x311db8);  MOD_F_001395A0(c);
SET64(3, (s32)rd32(c, (RW(16) + 0)));
{ int t = RSD(3) < 0; SET64(4, (s32)rd32(c, (RW(2) + 20))); if (t) goto L_00311DE0; }
SET64(2, (s32)rd32(c, (RW(4) + 4)));
SET32(3, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET64(31, 0x311dd8); SET64(4, (s32)rd32(c, (RW(2) + 0))); MOD_F_001B7EC0(c);
SET64(3, RD(2) & 0xff); goto L_00311DE4;
L_00311DE0:;
SET64(3, RD(0) + RD(0));
L_00311DE4:;
{ int t = RD(3) != RD(0);  if (t) goto L_00312010; }
SET64(3, (s32)rd32(c, (RW(16) + 16)));
if (RD(3) == RD(0)) { SET64(3, rd8(c, (RW(16) + 12))); goto L_00311E64; }
SET64(31, 0x311e00); SET64(17, (s32)rd32(c, (RW(16) + 0))); MOD_F_001395A0(c);
SET64(31, 0x311e08);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 20)));
SET32(3, RW(17) << 2);
SET64(4, (s32)rd32(c, (RW(16) + 4)));
SET32(3, RW(3) + RW(5));
SET64(3, (s32)rd32(c, (RW(3) + 16)));
if (RD(4) != RD(3)) { SET32(3, RW(0) + 3); goto L_00311E5C; }
wr32(c, (RW(29) + 76), RW(0));
SET64(31, 0x311e30); SET64(17, (s32)rd32(c, (RW(16) + 0))); MOD_F_001395A0(c);
SET64(31, 0x311e38);  MOD_F_001395A0(c);
{ int t = RSD(17) < 0; SET64(4, (s32)rd32(c, (RW(2) + 20))); if (t) goto L_00311E58; }
SET64(2, (s32)rd32(c, (RW(4) + 4)));
SET32(3, RW(17) << 2);
SET32(2, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x311e58); SET32(5, RW(29) + 76); MOD_F_001B80B0(c);
L_00311E58:;
SET32(3, RW(0) + 3);
L_00311E5C:;
wr32(c, (RW(16) + 8), RW(3)); goto L_00312010;
L_00311E64:;
{ int t = RD(3) == RD(0);  if (t) goto L_00312010; }
SET64(31, 0x311e74); SET64(18, (s32)rd32(c, (RW(16) + 0))); MOD_F_001395A0(c);
SET64(31, 0x311e7c);  MOD_F_001395A0(c);
{ int t = RSD(18) < 0; SET64(17, (s32)rd32(c, (RW(2) + 20))); if (t) goto L_00311EB4; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, RD(17) + RD(0));
c->f[12].u = RW(2);
SET64(31, 0x311e98); SET64(5, RD(18) + RD(0)); MOD_F_001B72E0(c);
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET32(3, RW(18) << 2);
c->f[12].u = RW(0);
SET32(2, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x311eb4); SET64(5, RD(0) + RD(0)); MOD_F_001B82A0(c);
L_00311EB4:;
SET32(3, RW(0) + 2);
wr32(c, (RW(16) + 8), RW(3));
SET64(3, (s32)rd32(c, (RW(16) + 20)));
SET64(3, RD(3) | 0x1);
wr32(c, (RW(16) + 20), RW(3)); goto L_00312010;
L_00311ECC:;
{ int t = RD(2) == RD(0);  if (t) goto L_00311F40; }
SET64(31, 0x311edc); SET64(17, (s32)rd32(c, (RW(16) + 0))); MOD_F_001395A0(c);
SET64(31, 0x311ee4);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 20)));
SET32(3, RW(17) << 2);
SET64(4, (s32)rd32(c, (RW(16) + 4)));
SET32(3, RW(3) + RW(5));
SET64(3, (s32)rd32(c, (RW(3) + 16)));
if (RD(4) != RD(3)) { SET32(3, RW(0) + 3); goto L_00311F38; }
wr32(c, (RW(29) + 72), RW(0));
SET64(31, 0x311f0c); SET64(17, (s32)rd32(c, (RW(16) + 0))); MOD_F_001395A0(c);
SET64(31, 0x311f14);  MOD_F_001395A0(c);
{ int t = RSD(17) < 0; SET64(4, (s32)rd32(c, (RW(2) + 20))); if (t) goto L_00311F34; }
SET64(2, (s32)rd32(c, (RW(4) + 4)));
SET32(3, RW(17) << 2);
SET32(2, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x311f34); SET32(5, RW(29) + 72); MOD_F_001B80B0(c);
L_00311F34:;
SET32(3, RW(0) + 3);
L_00311F38:;
wr32(c, (RW(16) + 8), RW(3)); goto L_00312010;
L_00311F40:;
SET64(31, 0x311f48);  MOD_F_001395A0(c);
SET64(31, 0x311f50);  MOD_F_001395A0(c);
SET64(3, (s32)rd32(c, (RW(16) + 0)));
{ int t = RSD(3) < 0; SET64(4, (s32)rd32(c, (RW(2) + 20))); if (t) goto L_00311F78; }
SET64(2, (s32)rd32(c, (RW(4) + 4)));
SET32(3, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET64(31, 0x311f70); SET64(4, (s32)rd32(c, (RW(2) + 0))); MOD_F_001B7F40(c);
SET64(3, RD(2) & 0xff); goto L_00311F7C;
L_00311F78:;
SET64(3, RD(0) + (s64)1);
L_00311F7C:;
if (RD(3) != RD(0)) { wr32(c, (RW(16) + 8), RW(0)); goto L_00312010; }
SET64(31, 0x311f8c); SET64(17, (s32)rd32(c, (RW(16) + 0))); MOD_F_001395A0(c);
SET64(31, 0x311f94);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 20)));
SET32(3, RW(17) << 2);
SET64(4, (s32)rd32(c, (RW(16) + 4)));
SET32(3, RW(3) + RW(5));
SET64(3, (s32)rd32(c, (RW(3) + 16)));
{ int t = RD(4) == RD(3);  if (t) goto L_00312010; }
wr32(c, (RW(16) + 8), RW(0));
 goto L_00312010;
L_00311FBC:;
SET64(31, 0x311fc4);  MOD_F_001395A0(c);
SET64(31, 0x311fcc);  MOD_F_001395A0(c);
SET64(3, (s32)rd32(c, (RW(16) + 0)));
{ int t = RSD(3) < 0; SET64(4, (s32)rd32(c, (RW(2) + 20))); if (t) goto L_00311FF4; }
SET64(2, (s32)rd32(c, (RW(4) + 4)));
SET32(3, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET64(31, 0x311fec); SET64(4, (s32)rd32(c, (RW(2) + 0))); MOD_F_001B8040(c);
SET64(3, RD(2) & 0xff); goto L_00311FF8;
L_00311FF4:;
SET64(3, RD(0) + RD(0));
L_00311FF8:;
{ int t = RD(3) != RD(0);  if (t) goto L_00312010; }
SET64(3, (s32)rd32(c, (RW(16) + 20)));
SET64(3, RD(3) | 0x2);
wr32(c, (RW(16) + 20), RW(3));
wr32(c, (RW(16) + 8), RW(0));
L_00312010:;
SET64(31, rd64(c, (RW(29) + 48)));
L_00312014:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_00312030(c); return;
}

void MOD_F_00312030(Ctx *c) { /* func_00312030 */
ENTER(0x312030);
 return;
MOD_F_00312040(c); return;
}

void MOD_F_00312040(Ctx *c) { /* func_00312040 */
ENTER(0x312040);
wr32(c, (RW(4) + 8), RW(0));
SET32(3, RW(0) + 1);
wr8(c, (RW(4) + 12), (u8)RW(3));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 16), RW(0));
wr32(c, (RW(4) + 0), RW(0)); return;
MOD_F_00312060(c); return;
}

void MOD_F_00312060(Ctx *c) { /* func_00312060 */
ENTER(0x312060);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x312074); SET64(16, RD(5) + RD(0)); MOD_F_001395A0(c);
SET64(31, 0x31207c);  MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(2) + 20)));
SET64(31, 0x312088); SET64(5, RD(16) + RD(0)); MOD_F_001B7750(c);
SET64(31, 0x312090); SET64(16, RD(2) + RD(0)); MOD_F_001395A0(c);
SET64(31, 0x312098);  MOD_F_001395A0(c);
{ int t = RSD(16) < 0; SET64(2, (s32)rd32(c, (RW(2) + 20))); if (t) goto L_003120BC; }
SET64(2, (s32)rd32(c, (RW(2) + 4)));
SET32(3, RW(16) << 2);
SET32(2, RW(2) + RW(3));
SET64(31, 0x3120b4); SET64(4, (s32)rd32(c, (RW(2) + 0))); MOD_F_001B8040(c);
SET64(2, RD(2) & 0xff); goto L_003120C0;
L_003120BC:;
SET64(2, RD(0) + RD(0));
L_003120C0:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_003120D0(Ctx *c) { /* func_003120D0 */
ENTER(0x3120d0);
SET32(29, RW(29) + -64);
SET32(2, RW(0) + 3);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, (s32)rd32(c, (RW(5) + 4)));
SET32(3, RW(16) >> 30);
SET64(3, RD(3) & 0x3);
{ int t = RD(3) == RD(2); SET64(17, RD(4) + RD(0)); if (t) goto L_00312240; }
SET32(2, RW(0) + 2);
{ int t = RD(3) == RD(2);  if (t) goto L_00312174; }
SET32(2, RW(0) + 1);
if (RD(3) == RD(2)) { SET32(2, RW(16) >> 27); goto L_00312150; }
if (RD(3) == RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 4))); goto L_00312120; }
SET32(2, RW(0) + 1); goto L_003122A0;
L_00312120:;
SET32(3, RW(16) >> 14);
SET32(2, RW(16) >> 7);
SET64(5, RD(3) & 0x1fff);
SET64(6, RD(2) & 0x7f);
SET64(31, 0x312138); SET64(7, RD(16) & 0x7f); MOD_F_001B5DC0(c);
SET32(3, RW(16) >> 27);
SET64(3, RD(3) & 0x7);
SET32(3, RW(3) << 2);
SET32(3, RW(3) + RW(17));
wr32(c, (RW(3) + 24), RW(2)); goto L_0031229C;
L_00312150:;
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(2, RD(2) & 0x7);
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(17));
SET64(5, (s32)rd32(c, (RW(2) + 24)));
SET64(31, 0x31216c); SET64(6, RD(0) + RD(0)); MOD_F_001B5C60(c);
 goto L_0031229C;
L_00312174:;
SET64(31, 0x31217c);  MOD_F_001395A0(c);
SET64(31, 0x312184);  MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(2) + 20)));
SET64(5, RD(16) << 34);
SET64(31, 0x312194); SET64(5, RD(5) >> 34); MOD_F_001B7750(c);
SET64(16, RD(2) + RD(0));
{ int t = RSD(16) >= 0;  if (t) goto L_003121A8; }
SET64(2, RD(0) + RD(0)); goto L_003122A0;
L_003121A8:;
SET64(31, 0x3121b0);  MOD_F_001395A0(c);
SET64(31, 0x3121b8);  MOD_F_001395A0(c);
{ int t = RSD(16) < 0; SET64(2, (s32)rd32(c, (RW(2) + 20))); if (t) goto L_003121DC; }
SET64(2, (s32)rd32(c, (RW(2) + 4)));
SET32(3, RW(16) << 2);
SET32(2, RW(2) + RW(3));
SET64(31, 0x3121d4); SET64(4, (s32)rd32(c, (RW(2) + 0))); MOD_F_001B7EC0(c);
SET64(2, RD(2) & 0xff); goto L_003121E0;
L_003121DC:;
SET64(2, RD(0) + RD(0));
L_003121E0:;
{ int t = RD(2) == RD(0);  if (t) goto L_003121F0; }
SET64(2, RD(0) + RD(0)); goto L_003122A0;
L_003121F0:;
SET64(31, 0x3121f8);  MOD_F_001395A0(c);
SET64(31, 0x312200);  MOD_F_001395A0(c);
{ int t = RSD(16) < 0; SET64(17, (s32)rd32(c, (RW(2) + 20))); if (t) goto L_0031229C; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, RD(17) + RD(0));
c->f[12].u = RW(2);
SET64(31, 0x31221c); SET64(5, RD(16) + RD(0)); MOD_F_001B7360(c);
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET32(3, RW(16) << 2);
c->f[12].u = RW(0);
SET32(2, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x312238); SET64(5, RD(0) + RD(0)); MOD_F_001B82A0(c);
 goto L_0031229C;
L_00312240:;
SET64(31, 0x312248);  MOD_F_001395A0(c);
SET64(31, 0x312250);  MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(2) + 20)));
SET64(5, RD(16) << 34);
SET64(31, 0x312260); SET64(5, RD(5) >> 34); MOD_F_001B7750(c);
SET64(16, RD(2) + RD(0));
{ int t = RSD(16) < 0;  if (t) goto L_0031229C; }
SET64(31, 0x312274); wr32(c, (RW(29) + 60), RW(0)); MOD_F_001395A0(c);
SET64(31, 0x31227c);  MOD_F_001395A0(c);
{ int t = RSD(16) < 0; SET64(2, (s32)rd32(c, (RW(2) + 20))); if (t) goto L_0031229C; }
SET64(2, (s32)rd32(c, (RW(2) + 4)));
SET32(3, RW(16) << 2);
SET32(2, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x31229c); SET32(5, RW(29) + 60); MOD_F_001B80B0(c);
L_0031229C:;
SET32(2, RW(0) + 1);
L_003122A0:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_003122C0(c); return;
}

void MOD_F_003122C0(Ctx *c) { /* func_003122C0 */
ENTER(0x3122c0);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, rd8(c, (RW(4) + 20)));
{ int t = RD(3) != RD(0); SET64(18, RD(4) + RD(0)); if (t) goto L_003124C8; }
c->f[0].u = rd32(c, (RW(18) + 0));
c->f[0].f = fpu(F(0) + F(12));
wr32(c, (RW(18) + 0), c->f[0].u);
L_003122EC:;
SET64(3, (s32)rd32(c, (RW(18) + 12)));
c->f[0].u = RW(0);
SET64(2, (s32)rd32(c, (RW(18) + 8)));
SET32(3, RW(3) << 3);
SET32(5, RW(2) + RW(3));
c->f[1].u = rd32(c, (RW(5) + 0));
c->fcc = F(1) < F(0);
{ int t = c->fcc;  if (t) goto L_00312340; }
c->f[0].u = rd32(c, (RW(18) + 0));
c->fcc = F(0) < F(1);
{ int t = c->fcc;  if (t) goto L_00312340; }
SET64(31, 0x312328); SET64(4, RD(18) + RD(0)); MOD_F_003120D0(c);
{ int t = RD(2) == RD(0);  if (t) goto L_00312340; }
SET64(2, (s32)rd32(c, (RW(18) + 12)));
SET32(2, RW(2) + 1);
wr32(c, (RW(18) + 12), RW(2)); { POLL(); goto L_003122EC; }
L_00312340:;
SET64(3, (s32)rd32(c, (RW(18) + 16)));
SET64(2, (s32)rd32(c, (RW(18) + 8)));
c->f[0].u = RW(0);
SET32(3, RW(3) << 3);
SET32(17, RW(2) + RW(3));
c->f[1].u = rd32(c, (RW(17) + 0));
c->fcc = F(1) < F(0);
{ int t = c->fcc;  if (t) goto L_00312418; }
SET64(16, (s32)rd32(c, (RW(17) + 4)));
SET32(2, RW(0) + 2);
SET32(3, RW(16) >> 30);
SET64(3, RD(3) & 0x3);
{ int t = RD(3) == RD(2);  if (t) goto L_00312388; }
 goto L_003123F8;
L_00312388:;
SET64(31, 0x312390);  MOD_F_001395A0(c);
SET64(31, 0x312398);  MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(2) + 20)));
SET64(5, RD(16) << 34);
SET64(31, 0x3123a8); SET64(5, RD(5) >> 34); MOD_F_001B7750(c);
{ int t = RSD(2) < 0;  if (t) goto L_003123B8; }
SET64(2, RD(0) + (s64)1); goto L_00312400;
L_003123B8:;
SET32(3, RW(0) + -1);
{ int t = RD(2) != RD(3);  if (t) goto L_003123D0; }
SET64(2, RD(0) + RD(0)); goto L_00312400;
L_003123D0:;
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET64(16, RD(2) << 34);
SET64(31, 0x3123e0); SET64(16, RD(16) >> 34); MOD_F_001395A0(c);
SET64(31, 0x3123e8);  MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(2) + 20)));
SET64(31, 0x3123f4); SET64(5, RD(16) + RD(0)); MOD_F_001B7490(c);
L_003123F8:;
SET64(2, RD(0) + (s64)1);
L_00312400:;
{ int t = RD(2) == RD(0);  if (t) goto L_00312418; }
SET64(2, (s32)rd32(c, (RW(18) + 16)));
SET32(2, RW(2) + 1);
wr32(c, (RW(18) + 16), RW(2)); { POLL(); goto L_00312340; }
L_00312418:;
SET64(31, 0x312420); SET64(16, RD(0) + RD(0)); MOD_F_001395A0(c);
SET64(31, 0x312428);  MOD_F_001395A0(c);
SET64(3, (s32)rd32(c, (RW(28) + -32220)));
{ int t = RSD(3) <= 0;  if (t) goto L_003124C8; }
L_00312434:;
SET64(31, 0x31243c);  MOD_F_001395A0(c);
SET64(31, 0x312444);  MOD_F_001395A0(c);
{ int t = RSD(16) < 0; SET64(2, (s32)rd32(c, (RW(2) + 20))); if (t) goto L_00312468; }
SET64(2, (s32)rd32(c, (RW(2) + 4)));
SET32(3, RW(16) << 2);
SET32(2, RW(2) + RW(3));
SET64(31, 0x312460); SET64(4, (s32)rd32(c, (RW(2) + 0))); MOD_F_001B7F40(c);
SET64(2, RD(2) & 0xff); goto L_00312470;
L_00312468:;
SET64(2, RD(0) + (s64)1);
L_00312470:;
{ int t = RD(2) == RD(0);  if (t) goto L_003124A8; }
SET64(31, 0x312480); wr32(c, (RW(29) + 76), RW(0)); MOD_F_001395A0(c);
SET64(31, 0x312488);  MOD_F_001395A0(c);
{ int t = RSD(16) < 0; SET64(2, (s32)rd32(c, (RW(2) + 20))); if (t) goto L_003124A8; }
SET64(2, (s32)rd32(c, (RW(2) + 4)));
SET32(3, RW(16) << 2);
SET32(2, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x3124a8); SET32(5, RW(29) + 76); MOD_F_001B80B0(c);
L_003124A8:;
SET64(31, 0x3124b0); SET32(16, RW(16) + 1); MOD_F_001395A0(c);
SET64(31, 0x3124b8);  MOD_F_001395A0(c);
SET64(3, (s32)rd32(c, (RW(28) + -32220)));
SET64(3, RSD(16) < RSD(3));
{ int t = RD(3) != RD(0);  if (t) { POLL(); goto L_00312434; } }
L_003124C8:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
}

void MOD_F_003124E0(Ctx *c) { /* func_003124E0 */
ENTER(0x3124e0);
wr32(c, (RW(4) + 16), RW(0));
wr32(c, (RW(4) + 12), RW(0));
wr32(c, (RW(4) + 0), RW(0));
wr8(c, (RW(4) + 20), (u8)RW(5)); return;
MOD_F_00312500(c); return;
}

void MOD_F_00312500(Ctx *c) { /* func_00312500 */
ENTER(0x312500);
wr32(c, (RW(4) + 4), RW(5));
wr32(c, (RW(4) + 8), RW(6));
wr32(c, (RW(4) + 16), RW(0));
wr32(c, (RW(4) + 12), RW(0));
wr32(c, (RW(4) + 0), RW(0));
wr8(c, (RW(4) + 20), (u8)RW(0)); return;
MOD_F_00312520(c); return;
}

void MOD_F_00312520(Ctx *c) { /* func_00312520 */
ENTER(0x312520);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(31, 0x312548); c->f[20].u = c->f[12].u; MOD_F_001395A0(c);
SET64(31, 0x312550);  MOD_F_001395A0(c);
c->f[0].u = (u32)fpu_cvtw(F(20));
SET64(4, (s32)rd32(c, (RW(2) + 16)));
SET64(16, (s32)c->f[0].u);
SET64(31, 0x312564); SET64(5, RD(16) + RD(0)); MOD_F_001B5BF0(c);
SET64(3, (s32)rd32(c, (RW(18) + 0)));
{ int t = RD(3) == RD(0);  if (t) goto L_003125A8; }
SET64(3, (s32)rd32(c, (RW(18) + 4)));
{ int t = RSD(3) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_003125A8; }
SET64(19, RD(0) + RD(0));
L_00312580:;
SET64(2, (s32)rd32(c, (RW(18) + 0)));
SET64(5, RD(16) + RD(0));
SET64(31, 0x312590); SET32(4, RW(2) + RW(19)); MOD_F_001B5BF0(c);
SET64(3, (s32)rd32(c, (RW(18) + 4)));
SET32(17, RW(17) + 1);
SET64(3, RSD(17) < RSD(3));
{ int t = RD(3) != RD(0); SET32(19, RW(19) + 72); if (t) { POLL(); goto L_00312580; } }
L_003125A8:;
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_003125D0(c); return;
}

void MOD_F_003125D0(Ctx *c) { /* func_003125D0 */
ENTER(0x3125d0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(7) + RD(0));
{ int t = RD(5) == RD(0); SET64(16, RD(8) + RD(0)); if (t) goto L_003125FC; }
SET64(8, (s32)rd32(c, (RW(4) + 0))); goto L_00312628;
L_003125FC:;
SET64(31, 0x312604);  MOD_F_001395A0(c);
SET64(31, 0x31260c);  MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(2) + 16)));
SET64(5, RD(18) + RD(0));
SET64(6, RD(17) + RD(0));
SET64(31, 0x312620); SET64(7, RD(16) + RD(0)); MOD_F_001B5DC0(c);
SET64(31, rd64(c, (RW(29) + 48))); goto L_00312664;
L_00312628:;
{ int t = RD(8) == RD(0);  if (t) goto L_00312660; }
SET64(3, (s32)rd32(c, (RW(4) + 8)));
SET32(2, RW(5) << 2);
SET64(6, RD(17) + RD(0));
SET64(7, RD(16) + RD(0));
SET64(5, RD(18) + RD(0));
SET32(2, RW(2) + RW(3));
SET64(3, (s32)rd32(c, (RW(2) + -4)));
SET32(2, RW(3) << 3);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 3);
SET64(31, 0x312660); SET32(4, RW(8) + RW(2)); MOD_F_001B5DC0(c);
L_00312660:;
SET64(31, rd64(c, (RW(29) + 48)));
L_00312664:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_00312680(c); return;
}

void MOD_F_00312680(Ctx *c) { /* func_00312680 */
ENTER(0x312680);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(4, (s32)rd32(c, (RW(4) + 0)));
{ int t = RD(4) != RD(0);  if (t) goto L_003126AC; }
SET64(2, RD(0) + RD(0)); goto L_0031272C;
L_003126AC:;
if (RSD(5) >= 0) { SET64(3, (s32)rd32(c, (RW(18) + 8))); goto L_00312700; }
SET64(2, (s32)rd32(c, (RW(18) + 4)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_00312728; }
SET64(16, RD(0) + RD(0));
L_003126C4:;
SET64(2, (s32)rd32(c, (RW(18) + 0)));
SET64(31, 0x3126d0); SET32(4, RW(2) + RW(16)); MOD_F_001B5E90(c);
SET64(2, RD(0) < RD(2));
SET64(2, RD(2) ^ 0x1);
if (RD(2) != RD(0)) { SET64(2, (s32)rd32(c, (RW(18) + 4))); goto L_003126E8; }
SET32(2, RW(0) + 1); goto L_0031272C;
L_003126E8:;
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 72); if (t) { POLL(); goto L_003126C4; } }
SET64(2, RD(0) + RD(0)); goto L_0031272C;
L_00312700:;
SET32(2, RW(5) << 2);
SET32(2, RW(2) + RW(3));
SET64(3, (s32)rd32(c, (RW(2) + -4)));
SET32(2, RW(3) << 3);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 3);
SET64(31, 0x312720); SET32(4, RW(4) + RW(2)); MOD_F_001B5E90(c);
SET64(31, rd64(c, (RW(29) + 48))); goto L_00312730;
L_00312728:;
SET64(2, RD(0) + RD(0));
L_0031272C:;
SET64(31, rd64(c, (RW(29) + 48)));
L_00312730:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_00312750(c); return;
}

void MOD_F_00312750(Ctx *c) { /* func_00312750 */
ENTER(0x312750);
SET32(29, RW(29) + -32);
SET64(5, (s64)(s32)0x1b0000);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET64(31, 0x312770); SET32(5, RW(5) + 25360); MOD_F_001022C0(c);
wr32(c, (RW(16) + 0), RW(0));
SET64(31, 0x31277c); SET64(4, (s32)rd32(c, (RW(16) + 8))); MOD_F_00100430(c);
wr32(c, (RW(16) + 8), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_00312790(Ctx *c) { /* func_00312790 */
ENTER(0x312790);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET32(4, RW(0) + 128);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x3127bc); SET64(16, RD(5) + RD(0)); MOD_F_00100530(c);
wr32(c, (RW(20) + 8), RW(2));
wr32(c, (RW(20) + 4), RW(0));
SET64(2, (s32)rd32(c, (RW(28) + -30896)));
{ int t = RSD(2) < 0; SET64(8, RD(0) + RD(0)); if (t) goto L_00312840; }
SET32(7, RW(8) << 2);
SET32(2, RW(28) + -30896);
SET32(6, RW(2) + RW(7));
SET32(3, RW(0) + -1);
SET32(5, RW(0) + 1);
L_003127E4:;
SET32(2, RW(5) << (RW(8) & 31));
SET64(2, RD(16) & RD(2));
{ int t = RD(2) == RD(0);  if (t) goto L_00312818; }
SET64(2, (s32)rd32(c, (RW(20) + 8)));
SET64(4, (s32)rd32(c, (RW(20) + 4)));
SET32(2, RW(2) + RW(7));
wr32(c, (RW(2) + 0), RW(4));
SET64(2, (s32)rd32(c, (RW(20) + 4)));
SET32(2, RW(2) + 1);
wr32(c, (RW(20) + 4), RW(2)); goto L_00312828;
L_00312818:;
SET64(2, (s32)rd32(c, (RW(20) + 8)));
SET32(2, RW(2) + RW(7));
wr32(c, (RW(2) + 0), RW(3));
L_00312828:;
SET32(6, RW(6) + 4);
SET64(2, (s32)rd32(c, (RW(6) + 0)));
SET32(7, RW(7) + 4);
{ int t = RSD(2) >= 0; SET32(8, RW(8) + 1); if (t) { POLL(); goto L_003127E4; } }
L_00312840:;
SET64(18, (s32)rd32(c, (RW(20) + 4)));
SET64(17, RD(0) + RD(0));
SET32(2, RW(18) << 3);
SET32(2, RW(2) + RW(18));
SET32(2, RW(2) << 3);
SET64(31, 0x31285c); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(19, RD(2) + RD(0)); if (t) goto L_0031288C; }
SET64(5, (s64)(s32)0x1b0000);
SET64(6, (s64)(s32)0x1b0000);
SET64(8, RD(18) + RD(0));
SET32(17, RW(0) + 1);
SET64(4, RD(19) + RD(0));
SET32(5, RW(5) + 25584);
SET32(6, RW(6) + 25360);
SET64(31, 0x312888); SET32(7, RW(0) + 72); MOD_F_00102580(c);
SET64(19, RD(2) + RD(0));
L_0031288C:;
wr32(c, (RW(20) + 0), RW(19));
SET64(3, (s32)rd32(c, (RW(28) + -30896)));
{ int t = RSD(3) < 0; SET64(17, RD(0) + RD(0)); if (t) goto L_003128F0; }
SET32(18, RW(28) + -30896);
L_003128A0:;
SET32(3, RW(0) + 1);
SET32(3, RW(3) << (RW(17) & 31));
SET64(3, RD(16) & RD(3));
{ int t = RD(3) == RD(0);  if (t) goto L_003128E0; }
SET64(25, (s32)rd32(c, (RW(19) + 68)));
SET64(4, RD(19) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x3128c8); SET32(5, RW(0) + 2); rt_call(c, t); }
SET64(5, (s32)rd32(c, (RW(18) + 0)));
SET64(4, RD(19) + RD(0));
SET64(31, 0x3128d8); SET32(6, RW(0) + -1); MOD_F_001B60A0(c);
SET32(19, RW(19) + 72);
L_003128E0:;
SET32(18, RW(18) + 4);
SET64(3, (s32)rd32(c, (RW(18) + 0)));
{ int t = RSD(3) >= 0; SET32(17, RW(17) + 1); if (t) { POLL(); goto L_003128A0; } }
L_003128F0:;
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
}

void MOD_F_00312910(Ctx *c) { /* func_00312910 */
ENTER(0x312910);
wr32(c, (RW(4) + 0), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 8), RW(0)); return;
}

void MOD_F_00312920(Ctx *c) { /* func_00312920 */
ENTER(0x312920);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 64)));
{ int t = RD(4) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_0031295C; }
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(2, RD(16) & 0xff);
SET64(3, rd8(c, (RW(17) + 212)));
SET64(25, (s32)rd32(c, (RW(25) + 196)));
SET64(2, RD(3) | RD(2));
{ u32 t = RW(25); SET64(31, 0x31295c); SET64(5, RD(0) < RD(2)); rt_call(c, t); }
L_0031295C:;
wr8(c, (RW(17) + 213), (u8)RW(16));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00312980(c); return;
}

void MOD_F_00312980(Ctx *c) { /* func_00312980 */
ENTER(0x312980);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 64)));
{ int t = RD(4) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_003129BC; }
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(2, RD(16) & 0xff);
SET64(3, rd8(c, (RW(17) + 213)));
SET64(25, (s32)rd32(c, (RW(25) + 196)));
SET64(2, RD(3) | RD(2));
{ u32 t = RW(25); SET64(31, 0x3129bc); SET64(5, RD(0) < RD(2)); rt_call(c, t); }
L_003129BC:;
wr8(c, (RW(17) + 212), (u8)RW(16));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_003129E0(c); return;
}

void MOD_F_003129E0(Ctx *c) { /* func_003129E0 */
ENTER(0x3129e0);
SET32(29, RW(29) + -272);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(4, (s32)rd32(c, (RW(4) + 64)));
SET64(31, 0x312a04); SET64(16, rd16(c, (RW(4) + 918))); MOD_F_001CA760(c);
SET64(3, (s32)rd32(c, (RW(18) + 200)));
SET32(2, RW(16) << 4);
SET64(5, (s32)rd32(c, (RW(18) + 208)));
SET32(2, RW(2) + RW(16));
SET32(16, RW(2) << 3);
SET32(4, RW(29) + 256);
SET32(3, RW(3) << 3);
SET64(2, (s64)(s32)0x3f800000);
SET32(3, RW(3) + RW(5));
SET64(3, (s32)rd32(c, (RW(3) + 8)));
SET32(3, RW(16) + RW(3));
c->f[2].u = rd32(c, (RW(3) + 56));
c->f[1].u = rd32(c, (RW(3) + 52));
c->f[0].u = rd32(c, (RW(3) + 48));
wr32(c, (RW(29) + 256), c->f[0].u);
wr32(c, (RW(29) + 268), RW(2));
wr32(c, (RW(29) + 260), c->f[1].u);
SET64(31, 0x312a50); wr32(c, (RW(29) + 264), c->f[2].u); MOD_F_002AD0A0(c);
SET64(2, (s32)rd32(c, (RW(18) + 200)));
SET32(4, RW(29) + 176);
SET64(3, (s32)rd32(c, (RW(18) + 208)));
SET32(5, RW(29) + 96);
SET32(6, RW(29) + 256);
SET32(2, RW(2) << 3);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 8)));
SET32(2, RW(16) + RW(2));
c->f[2].u = rd32(c, (RW(2) + 40));
c->f[1].u = rd32(c, (RW(2) + 36));
c->f[0].u = rd32(c, (RW(2) + 32));
wr32(c, (RW(29) + 96), c->f[0].u);
wr32(c, (RW(29) + 108), RW(0));
wr32(c, (RW(29) + 100), c->f[1].u);
SET64(31, 0x312a94); wr32(c, (RW(29) + 104), c->f[2].u); MOD_F_002B2CD0(c);
SET64(3, (s64)(s32)0x4d0000);
rd128(c, (RW(29) + 176) & ~15u, &c->r[2]);
SET32(3, RW(3) + -22720);
SET32(4, RW(29) + 176);
wr32(c, (RW(29) + 208), RW(3));
SET64(5, RD(0) + RD(0));
wr128(c, (RW(18) + 80) & ~15u, &c->r[2]);
SET64(2, (s32)rd32(c, (RW(29) + 192)));
wr32(c, (RW(18) + 96), RW(2));
c->f[2].u = rd32(c, (RW(29) + 196));
c->f[1].u = rd32(c, (RW(29) + 200));
c->f[0].u = rd32(c, (RW(29) + 204));
wr32(c, (RW(18) + 100), c->f[2].u);
wr32(c, (RW(18) + 104), c->f[1].u);
wr32(c, (RW(18) + 108), c->f[0].u);
rd128(c, (RW(29) + 224) & ~15u, &c->r[2]);
wr128(c, (RW(18) + 128) & ~15u, &c->r[2]);
SET64(31, 0x312ae0); wr32(c, (RW(29) + 208), RW(3)); MOD_F_002B2C70(c);
SET64(3, (s32)rd32(c, (RW(18) + 200)));
SET64(2, (s64)(s32)0x3f800000);
SET64(6, (s32)rd32(c, (RW(18) + 208)));
SET32(4, RW(29) + 128);
SET32(5, RW(29) + 80);
SET32(3, RW(3) << 3);
SET32(3, RW(3) + RW(6));
SET64(3, (s32)rd32(c, (RW(3) + 8)));
SET32(3, RW(16) + RW(3));
c->f[2].u = rd32(c, (RW(3) + 72));
c->f[1].u = rd32(c, (RW(3) + 68));
c->f[0].u = rd32(c, (RW(3) + 64));
wr32(c, (RW(29) + 80), c->f[0].u);
wr32(c, (RW(29) + 92), RW(2));
wr32(c, (RW(29) + 84), c->f[1].u);
SET64(31, 0x312b24); wr32(c, (RW(29) + 88), c->f[2].u); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
rd128(c, (RW(29) + 128) & ~15u, &c->r[2]);
SET32(3, RW(3) + -22656);
SET32(4, RW(29) + 128);
wr32(c, (RW(29) + 160), RW(3));
SET64(5, RD(0) + RD(0));
wr128(c, (RW(18) + 144) & ~15u, &c->r[2]);
SET64(2, (s32)rd32(c, (RW(29) + 144)));
wr32(c, (RW(18) + 160), RW(2));
c->f[2].u = rd32(c, (RW(29) + 148));
c->f[1].u = rd32(c, (RW(29) + 152));
c->f[0].u = rd32(c, (RW(29) + 156));
wr32(c, (RW(18) + 164), c->f[2].u);
wr32(c, (RW(18) + 168), c->f[1].u);
wr32(c, (RW(18) + 172), c->f[0].u);
SET64(31, 0x312b68); wr32(c, (RW(29) + 160), RW(3)); MOD_F_002B2D30(c);
SET64(4, (s32)rd32(c, (RW(18) + 64)));
SET64(31, 0x312b74); SET32(5, RW(18) + 80); MOD_F_001CA7A0(c);
SET64(4, (s32)rd32(c, (RW(18) + 64)));
SET64(31, 0x312b80); SET32(5, RW(18) + 144); MOD_F_001CA7A0(c);
SET64(2, (s32)rd32(c, (RW(18) + 64)));
SET64(31, 0x312b8c); SET64(4, (s32)rd32(c, (RW(2) + 912))); MOD_F_002ABDC0(c);
SET64(2, (s64)(s32)0x3c8e0000);
SET64(4, (s32)rd32(c, (RW(18) + 64)));
SET64(2, RD(2) | 0xfa35);
SET64(3, (s32)rd32(c, (RW(18) + 200)));
c->f[3].u = RW(2);
SET64(5, (s32)rd32(c, (RW(18) + 208)));
SET64(2, (s64)(s32)0x3f800000);
SET64(17, (s32)rd32(c, (RW(4) + 912)));
c->f[15].u = RW(2);
SET32(2, RW(3) << 3);
SET32(2, RW(2) + RW(5));
SET32(4, RW(29) + 64);
SET64(2, (s32)rd32(c, (RW(2) + 8)));
SET32(2, RW(16) + RW(2));
c->f[2].u = rd32(c, (RW(2) + 96));
c->f[1].u = rd32(c, (RW(2) + 100));
c->f[0].u = rd32(c, (RW(2) + 104));
c->f[12].f = fpu(F(3) * F(2));
c->f[13].f = fpu(F(3) * F(1));
SET64(31, 0x312be0); c->f[14].f = fpu(F(3) * F(0)); MOD_F_0013E710(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x312bec); SET64(5, RD(2) + RD(0)); MOD_F_00158780(c);
SET64(3, (s64)(s32)0x3f800000);
SET64(4, (s32)rd32(c, (RW(18) + 208)));
wr32(c, (RW(29) + 124), RW(3));
wr32(c, (RW(29) + 252), RW(3));
SET64(3, (s32)rd32(c, (RW(18) + 200)));
SET32(3, RW(3) << 3);
SET32(3, RW(3) + RW(4));
SET64(3, (s32)rd32(c, (RW(3) + 8)));
SET32(3, RW(16) + RW(3));
c->f[2].u = rd32(c, (RW(3) + 88));
c->f[1].u = rd32(c, (RW(3) + 84));
c->f[0].u = rd32(c, (RW(3) + 80));
wr32(c, (RW(29) + 120), c->f[2].u);
wr32(c, (RW(29) + 116), c->f[1].u);
wr32(c, (RW(29) + 112), c->f[0].u);
rd128(c, (RW(29) + 112) & ~15u, &c->r[3]);
wr128(c, (RW(18) + 48) & ~15u, &c->r[3]);
SET64(4, (s32)rd32(c, (RW(18) + 200)));
SET64(5, (s32)rd32(c, (RW(18) + 208)));
SET64(3, (s32)rd32(c, (RW(18) + 64)));
SET32(4, RW(4) << 3);
SET32(4, RW(4) + RW(5));
SET64(4, (s32)rd32(c, (RW(4) + 8)));
SET64(3, (s32)rd32(c, (RW(3) + 912)));
SET32(4, RW(16) + RW(4));
c->f[2].u = rd32(c, (RW(4) + 120));
c->f[1].u = rd32(c, (RW(4) + 116));
c->f[0].u = rd32(c, (RW(4) + 112));
wr32(c, (RW(29) + 248), c->f[2].u);
wr32(c, (RW(29) + 244), c->f[1].u);
wr32(c, (RW(29) + 240), c->f[0].u);
rd128(c, (RW(29) + 240) & ~15u, &c->r[4]);
wr128(c, (RW(3) + 48) & ~15u, &c->r[4]);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 272); return;
MOD_F_00312C90(c); return;
}

void MOD_F_00312C90(Ctx *c) { /* func_00312C90 */
ENTER(0x312c90);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(6) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 64)));
{ int t = RD(4) == RD(0); SET64(16, RD(7) + RD(0)); if (t) goto L_00312DD0; }
SET64(2, rd8(c, (RW(19) + 192)));
if (RD(2) != RD(0)) { SET64(5, (s32)rd32(c, (RW(19) + 32))); goto L_00312D9C; }
SET64(2, (s32)rd32(c, (RW(4) + 4096)));
{ int t = RD(16) != RD(2);  if (t) goto L_00312D98; }
SET64(2, rd8(c, (RW(19) + 212)));
if (RD(2) == RD(0)) { SET64(4, RD(19) + RD(0)); goto L_00312D00; }
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 196)));
{ u32 t = RW(25); SET64(31, 0x312cfc); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(4, RD(19) + RD(0));
L_00312D00:;
SET64(31, 0x312d08); wr32(c, (RW(19) + 200), RW(17)); MOD_F_003129E0(c);
SET32(3, RW(17) << 3);
SET64(5, (s32)rd32(c, (RW(19) + 208)));
SET64(17, (s32)rd32(c, (RW(19) + 64)));
SET64(2, (s32)rd32(c, (RW(18) + 4040)));
SET32(3, RW(3) + RW(5));
SET64(6, rd16(c, (RW(17) + 918)));
SET64(3, (s32)rd32(c, (RW(3) + 8)));
SET64(2, (s32)rd32(c, (RW(2) + 84)));
SET32(5, RW(6) << 4);
SET32(5, RW(5) + RW(6));
SET32(5, RW(5) << 3);
SET32(3, RW(3) + RW(5));
SET32(16, RW(3) + 128);
SET64(3, (s16)rd16(c, (RW(3) + 128)));
SET32(3, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET64(18, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x312d54); SET32(4, RW(17) + 4032); MOD_F_00155590(c);
SET64(5, RD(18) + RD(0));
SET64(31, 0x312d60); SET32(4, RW(17) + 4032); MOD_F_00155370(c);
c->f[12].u = RW(0);
SET64(4, RD(17) + RD(0));
SET32(5, RW(17) + 4032);
SET64(31, 0x312d74); SET32(6, RW(0) + 1); MOD_F_001518F0(c);
SET64(3, (s16)rd16(c, (RW(16) + 2)));
SET64(2, (s16)rd16(c, (RW(16) + 4)));
SET64(4, (s32)rd32(c, (RW(19) + 64)));
SET32(3, RW(3) << 8);
SET32(2, RW(3) + RW(2));
SET64(31, 0x312d90); SET64(5, RD(2) & 0xffff); MOD_F_001580B0(c);
SET64(31, rd64(c, (RW(29) + 96))); goto L_00312F50;
L_00312D98:;
SET64(5, (s32)rd32(c, (RW(19) + 32)));
L_00312D9C:;
if (RD(5) == RD(0)) { SET64(25, (s32)rd32(c, (RW(4) + 276))); goto L_00312DAC; }
SET32(5, RW(5) + 928);
SET64(25, (s32)rd32(c, (RW(4) + 276)));
L_00312DAC:;
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x312db8);  rt_call(c, t); }
wr32(c, (RW(19) + 196), RW(18));
SET32(3, RW(0) + 1);
wr32(c, (RW(19) + 200), RW(17));
wr32(c, (RW(19) + 204), RW(16));
wr8(c, (RW(19) + 192), (u8)RW(3)); goto L_00312F4C;
L_00312DD0:;
wr32(c, (RW(19) + 196), RW(18));
SET32(4, RW(0) + 4224);
wr32(c, (RW(19) + 200), RW(17));
SET64(31, 0x312de4); wr32(c, (RW(19) + 204), RW(16)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(21, RD(2) + RD(0)); if (t) goto L_00312E6C; }
SET32(4, RW(21) + 4112);
SET32(2, RW(21) + 4176);
wr32(c, (RW(21) + 912), RW(4));
SET32(20, RW(0) + 1);
SET64(31, 0x312e04); wr32(c, (RW(21) + 256), RW(2)); MOD_F_002ABDC0(c);
SET64(31, 0x312e0c); SET32(4, RW(21) + 4176); MOD_F_00141B80(c);
SET64(4, RD(21) + RD(0));
SET64(31, 0x312e18); SET64(5, RD(0) + RD(0)); MOD_F_001E7D30(c);
SET64(2, (s64)(s32)0x4e0000);
SET64(7, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -10512);
SET64(5, (s64)(s32)0x4e0000);
wr32(c, (RW(21) + 276), RW(2));
SET64(3, (s64)(s32)0x4e0000);
SET64(6, (s32)rd32(c, (RW(21) + 256)));
SET32(7, RW(7) + -10252);
SET32(5, RW(5) + -10440);
SET32(3, RW(3) + -10408);
SET32(2, RW(21) + 4176);
SET32(4, RW(21) + 4032);
wr32(c, (RW(6) + 16), RW(7));
wr32(c, (RW(21) + 432), RW(5));
wr32(c, (RW(21) + 760), RW(3));
SET64(3, (s32)rd32(c, (RW(21) + 256)));
SET32(2, RW(2) - RW(3));
SET64(31, 0x312e64); wr32(c, (RW(3) + 20), RW(2)); MOD_F_00155820(c);
SET32(2, RW(0) + -1);
wr32(c, (RW(21) + 4096), RW(2));
L_00312E6C:;
wr32(c, (RW(19) + 64), RW(21));
SET64(4, RD(21) + RD(0));
SET64(5, RD(18) + RD(0));
SET64(31, 0x312e80); wr32(c, (RW(21) + 4096), RW(16)); MOD_F_001E6EE0(c);
SET64(31, 0x312e88); SET64(4, RD(19) + RD(0)); MOD_F_003129E0(c);
SET32(3, RW(17) << 3);
SET64(5, (s32)rd32(c, (RW(19) + 208)));
SET64(17, (s32)rd32(c, (RW(19) + 64)));
SET64(2, (s32)rd32(c, (RW(18) + 4040)));
SET32(3, RW(3) + RW(5));
SET64(6, rd16(c, (RW(17) + 918)));
SET64(3, (s32)rd32(c, (RW(3) + 8)));
SET64(2, (s32)rd32(c, (RW(2) + 84)));
SET32(5, RW(6) << 4);
SET32(5, RW(5) + RW(6));
SET32(5, RW(5) << 3);
SET32(3, RW(3) + RW(5));
SET32(16, RW(3) + 128);
SET64(3, (s16)rd16(c, (RW(3) + 128)));
SET32(3, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET64(18, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x312ed4); SET32(4, RW(17) + 4032); MOD_F_00155590(c);
SET64(5, RD(18) + RD(0));
SET64(31, 0x312ee0); SET32(4, RW(17) + 4032); MOD_F_00155370(c);
c->f[12].u = RW(0);
SET64(4, RD(17) + RD(0));
SET32(5, RW(17) + 4032);
SET64(31, 0x312ef4); SET32(6, RW(0) + 1); MOD_F_001518F0(c);
SET64(3, (s16)rd16(c, (RW(16) + 2)));
SET64(2, (s16)rd16(c, (RW(16) + 4)));
SET64(4, (s32)rd32(c, (RW(19) + 64)));
SET32(3, RW(3) << 8);
SET32(2, RW(3) + RW(2));
SET64(31, 0x312f10); SET64(5, RD(2) & 0xffff); MOD_F_001580B0(c);
wr8(c, (RW(19) + 192), (u8)RW(0));
SET64(5, (s32)rd32(c, (RW(19) + 32)));
if (RD(5) == RD(0)) { SET64(4, (s32)rd32(c, (RW(19) + 64))); goto L_00312F28; }
SET32(5, RW(5) + 928);
SET64(4, (s32)rd32(c, (RW(19) + 64)));
L_00312F28:;
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 172)));
{ u32 t = RW(25); SET64(31, 0x312f38);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(19) + 64)));
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 196)));
{ u32 t = RW(25); SET64(31, 0x312f4c); SET64(5, rd8(c, (RW(19) + 212))); rt_call(c, t); }
L_00312F4C:;
SET64(31, rd64(c, (RW(29) + 96)));
L_00312F50:;
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
}

void MOD_F_00312F70(Ctx *c) { /* func_00312F70 */
ENTER(0x312f70);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(3, (s32)rd32(c, (RW(4) + 64)));
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 0))); goto L_00312FA8; }
SET64(5, (s32)rd32(c, (RW(4) + 32)));
if (RD(5) == RD(0)) { SET64(25, (s32)rd32(c, (RW(3) + 276))); goto L_00312F98; }
SET32(5, RW(5) + 928);
SET64(25, (s32)rd32(c, (RW(3) + 276)));
L_00312F98:;
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x312fa4); SET64(4, RD(3) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 0)));
L_00312FA8:;
SET32(29, RW(29) + 16); return;
}

void MOD_F_00312FB0(Ctx *c) { /* func_00312FB0 */
ENTER(0x312fb0);
SET32(29, RW(29) + -96);
SET64(3, (s64)(s32)0x3f800000);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(4) + RD(0));
wr32(c, (RW(29) + 80), RW(0));
wr32(c, (RW(29) + 84), RW(0));
wr32(c, (RW(29) + 92), RW(3));
wr32(c, (RW(29) + 88), RW(0));
SET64(3, (s32)rd32(c, (RW(4) + 64)));
{ int t = RD(3) == RD(0); c->f[20].u = c->f[12].u; if (t) goto L_00313140; }
SET64(31, 0x312fec); SET64(4, (s32)rd32(c, (RW(3) + 256))); MOD_F_00141A90(c);
SET32(3, RW(0) + 1);
if (RD(2) != RD(3)) { SET64(4, (s32)rd32(c, (RW(16) + 64))); goto L_003130D0; }
SET64(2, (s32)rd32(c, (RW(16) + 196)));
SET32(3, RW(2) + 4108);
SET64(2, (s32)rd32(c, (RW(2) + 4108)));
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 64))); goto L_00313034; }
SET64(2, (s64)(s32)0x4b0000);
c->f[1].u = rd32(c, (RW(3) + 8));
c->f[0].u = rd32(c, (RW(2) + 8384));
c->fcc = F(1) <= F(0);
{ int t = !c->fcc;  if (t) goto L_00313030; }
SET64(4, (s32)rd32(c, (RW(16) + 64)));
SET64(31, 0x313030); SET64(5, rd16(c, (RW(3) + 16))); MOD_F_00157D50(c);
L_00313030:;
SET64(4, (s32)rd32(c, (RW(16) + 64)));
L_00313034:;
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 240)));
{ u32 t = RW(25); SET64(31, 0x313044); c->f[12].u = c->f[20].u; rt_call(c, t); }
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 48), RW(0));
wr32(c, (RW(29) + 60), RW(2));
c->f[5].u = rd32(c, (RW(16) + 56));
wr32(c, (RW(29) + 76), RW(2));
c->f[3].u = rd32(c, (RW(16) + 52));
SET64(2, (s64)(s32)0x40800000);
wr32(c, (RW(29) + 52), RW(0));
c->f[12].u = RW(2);
wr32(c, (RW(29) + 56), RW(0));
SET64(2, (s32)rd32(c, (RW(16) + 64)));
c->f[1].u = rd32(c, (RW(16) + 48));
SET32(4, RW(29) + 80);
SET64(2, (s32)rd32(c, (RW(2) + 912)));
rd128(c, (RW(2) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[2]);
c->f[4].u = rd32(c, (RW(29) + 56));
c->f[2].u = rd32(c, (RW(29) + 52));
c->f[0].u = rd32(c, (RW(29) + 48));
c->f[4].f = fpu(F(5) - F(4));
c->f[2].f = fpu(F(3) - F(2));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 72), c->f[4].u);
wr32(c, (RW(29) + 68), c->f[2].u);
wr32(c, (RW(29) + 64), c->f[0].u);
rd128(c, (RW(29) + 64) & ~15u, &c->r[2]);
SET64(31, 0x3130b4); wr128(c, (RW(29) + 80) & ~15u, &c->r[2]); MOD_F_002ACB90(c);
SET64(2, (s32)rd32(c, (RW(16) + 64)));
SET32(6, RW(29) + 80);
SET64(4, (s32)rd32(c, (RW(2) + 912)));
SET64(31, 0x3130c8); SET64(5, RD(4) + RD(0)); MOD_F_00106BA8(c);
SET64(31, rd64(c, (RW(29) + 32))); goto L_00313144;
L_003130D0:;
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x3130e0);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_00313140; }
SET64(3, rd8(c, (RW(16) + 192)));
{ int t = RD(3) == RD(0);  if (t) goto L_00313140; }
SET64(4, (s32)rd32(c, (RW(16) + 64)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 64), RW(0)); goto L_00313114; }
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x313110); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 64), RW(0));
L_00313114:;
SET64(5, (s32)rd32(c, (RW(16) + 196)));
SET64(6, (s32)rd32(c, (RW(16) + 200)));
SET64(7, (s32)rd32(c, (RW(16) + 204)));
SET64(31, 0x313128); SET64(4, RD(16) + RD(0)); MOD_F_00312C90(c);
SET64(4, (s32)rd32(c, (RW(16) + 64)));
c->f[12].u = RW(0);
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 240)));
{ u32 t = RW(25); SET64(31, 0x313140);  rt_call(c, t); }
L_00313140:;
SET64(31, rd64(c, (RW(29) + 32)));
L_00313144:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_00313160(c); return;
}

static void MOD_B_00313160(Ctx *c, u32 entry) { /* func_00313160 */
ENTER(entry);
switch (entry) { case 0x313174: goto L_00313174; }
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(4, (s32)rd32(c, (RW(4) + 64)));
if (RD(4) == RD(0)) { SET32(2, RW(0) + 1); goto L_00313198; }
L_00313174:;
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x313184);  rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_00313194; }
SET64(2, RD(0) + RD(0)); goto L_00313198;
L_00313194:;
SET32(2, RW(0) + 1);
L_00313198:;
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_003131B0(c); return;
}
void MOD_F_00313160(Ctx *c) { MOD_B_00313160(c, 0x313160); }
void MOD_F_00313174(Ctx *c) { MOD_B_00313160(c, 0x313174); }

void MOD_F_003131B0(Ctx *c) { /* func_003131B0 */
ENTER(0x3131b0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 64)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 64), RW(0)); goto L_003131E0; }
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x3131dc); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 64), RW(0));
L_003131E0:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_003131F0(Ctx *c) { /* func_003131F0 */
ENTER(0x3131f0);
wr32(c, (RW(4) + 32), RW(5));
SET32(3, RW(0) + 1);
wr8(c, (RW(4) + 212), (u8)RW(3));
wr8(c, (RW(4) + 213), (u8)RW(0)); return;
MOD_F_00313210(c); return;
}

void MOD_F_00313210(Ctx *c) { /* func_00313210 */
ENTER(0x313210);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x313224); SET64(16, RD(4) + RD(0)); MOD_F_001E7B10(c);
SET64(31, 0x31322c); SET32(4, RW(16) + 4032); MOD_F_00155590(c);
SET32(3, RW(0) + -1);
wr32(c, (RW(16) + 4096), RW(3));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_00313250(c); return;
}

void MOD_F_00313250(Ctx *c) { /* func_00313250 */
ENTER(0x313250);
SET32(29, RW(29) + -16);
SET32(3, RW(0) + 32);
wr64(c, (RW(29) + 0), RD(31));
SET64(6, rd16(c, (RW(4) + 918)));
if (RD(6) == RD(3)) { SET64(4, (s32)rd32(c, (RW(4) + 4016))); goto L_00313270; }
SET64(31, rd64(c, (RW(29) + 0))); goto L_0031327C;
L_00313270:;
SET64(31, 0x313278);  MOD_F_00343A30(c);
SET64(31, rd64(c, (RW(29) + 0)));
L_0031327C:;
SET32(29, RW(29) + 16); return;
MOD_F_00313290(c); return;
}

void MOD_F_00313290(Ctx *c) { /* func_00313290 */
ENTER(0x313290);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x3132b0); SET64(16, RD(5) + RD(0)); MOD_F_001CA760(c);
SET64(4, (s32)rd32(c, (RW(17) + 4032)));
SET32(3, RW(0) + 2);
if (RD(4) == RD(3)) { SET64(18, RD(0) + RD(0)); goto L_003132D0; }
SET32(3, RW(0) + 3);
if (RD(4) != RD(3)) { SET64(31, rd64(c, (RW(29) + 48))); goto L_003132FC; }
SET64(18, RD(0) + RD(0));
L_003132D0:;
SET64(3, (s32)rd32(c, (RW(16) + 12)));
{ int t = RD(3) == RD(0);  if (t) goto L_003132E8; }
SET64(5, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x3132e8); SET64(4, RD(17) + RD(0)); MOD_F_001CA7A0(c);
L_003132E8:;
SET32(18, RW(18) + 1);
SET64(3, RSD(18) < (s64)3);
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_003132D0; } }
SET64(31, rd64(c, (RW(29) + 48)));
L_003132FC:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_00313310(Ctx *c) { /* func_00313310 */
ENTER(0x313310);
SET32(29, RW(29) + -32);
SET32(2, RW(0) + 1);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 4032)));
{ int t = RD(3) == RD(2); SET64(16, RD(4) + RD(0)); if (t) goto L_00313380; }
SET32(2, RW(0) + 4);
if (RD(3) == RD(2)) { SET64(25, (s32)rd32(c, (RW(16) + 276))); goto L_00313384; }
SET32(2, RW(0) + 3);
if (RD(3) == RD(2)) { SET32(2, RW(0) + 1); goto L_0031335C; }
SET32(2, RW(0) + 2);
{ int t = RD(3) == RD(2);  if (t) goto L_00313358; }
SET64(3, (s32)rd32(c, (RW(16) + 4032))); goto L_00313398;
L_00313358:;
SET32(2, RW(0) + 1);
L_0031335C:;
if (RD(3) != RD(2)) { SET64(25, (s32)rd32(c, (RW(16) + 276))); goto L_0031336C; }
wr8(c, (RW(16) + 4036), (u8)RW(2)); goto L_00313380;
L_0031336C:;
SET64(25, (s32)rd32(c, (RW(25) + 260)));
{ u32 t = RW(25); SET64(31, 0x313378); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET32(2, RW(0) + 4);
wr32(c, (RW(16) + 4032), RW(2));
L_00313380:;
SET64(25, (s32)rd32(c, (RW(16) + 276)));
L_00313384:;
c->f[12].u = RW(0);
SET64(25, (s32)rd32(c, (RW(25) + 240)));
{ u32 t = RW(25); SET64(31, 0x313394); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(16) + 4032)));
L_00313398:;
SET32(2, RW(0) + 5);
if (RD(3) == RD(2)) { SET32(2, RW(0) + 1); goto L_003133A8; }
SET64(2, RD(0) + RD(0));
L_003133A8:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_003133C0(c); return;
}

void MOD_F_003133C0(Ctx *c) { /* func_003133C0 */
ENTER(0x3133c0);
SET32(29, RW(29) + -48);
SET32(2, RW(0) + 4);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(4) + RD(0));
SET64(3, (s32)rd32(c, (RW(4) + 4032)));
{ int t = RD(3) == RD(2); c->f[20].u = c->f[12].u; if (t) goto L_003134D0; }
SET32(2, RW(0) + 3);
if (RD(3) == RD(2)) { SET64(2, rd8(c, (RW(16) + 4132))); goto L_00313458; }
SET32(2, RW(0) + 1);
if (RD(3) == RD(2)) { SET64(25, (s32)rd32(c, (RW(4) + 276))); goto L_00313404; }
SET64(2, RD(0) + RD(0)); goto L_003134F4;
L_00313404:;
SET64(25, (s32)rd32(c, (RW(25) + 184)));
{ u32 t = RW(25); SET64(31, 0x313410);  rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_003134F0; }
SET64(2, rd8(c, (RW(16) + 4036)));
{ int t = RD(2) == RD(0);  if (t) goto L_003134F0; }
SET64(3, (s32)rd32(c, (RW(16) + 4032)));
SET32(2, RW(0) + 1);
if (RD(3) != RD(2)) { SET64(25, (s32)rd32(c, (RW(16) + 276))); goto L_0031343C; }
wr8(c, (RW(16) + 4036), (u8)RW(2)); goto L_00313450;
L_0031343C:;
SET64(25, (s32)rd32(c, (RW(25) + 260)));
{ u32 t = RW(25); SET64(31, 0x313448); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET32(2, RW(0) + 4);
wr32(c, (RW(16) + 4032), RW(2));
L_00313450:;
wr8(c, (RW(16) + 4036), (u8)RW(0)); goto L_003134F0;
L_00313458:;
if (RD(2) != RD(0)) { SET32(5, RW(0) + 5); goto L_003134B4; }
SET64(2, (s32)rd32(c, (RW(16) + 4108)));
if (RD(2) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_003134C0; }
SET64(3, rd16(c, (RW(16) + 4120)));
SET64(2, rd16(c, (RW(16) + 4122)));
SET64(1, RSD(3) < RSD(2));
{ int t = RD(1) == RD(0);  if (t) goto L_003134BC; }
SET64(31, 0x313488); SET32(4, RW(16) + 4108); MOD_F_002BD510(c);
SET64(2, (s64)(s32)0x4b0000);
c->f[1].u = rd32(c, (RW(16) + 4116));
c->f[0].u = rd32(c, (RW(2) + 8384));
c->fcc = F(1) <= F(0);
{ int t = !c->fcc;  if (t) goto L_003134BC; }
SET64(5, rd16(c, (RW(16) + 4124)));
SET64(31, 0x3134ac); SET64(4, RD(16) + RD(0)); MOD_F_00157D50(c);
 goto L_003134BC;
L_003134B4:;
SET64(31, 0x3134bc);  MOD_F_00157D50(c);
L_003134BC:;
SET64(4, RD(16) + RD(0));
L_003134C0:;
SET64(31, 0x3134c8); c->f[12].u = c->f[20].u; MOD_F_001E79D0(c);
SET64(31, rd64(c, (RW(29) + 32))); goto L_003134F8;
L_003134D0:;
SET64(31, 0x3134d8);  MOD_F_001E6080(c);
{ int t = RD(2) == RD(0);  if (t) goto L_003134F0; }
SET64(25, (s32)rd32(c, (RW(16) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x3134f0); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
L_003134F0:;
SET64(2, RD(0) + RD(0));
L_003134F4:;
SET64(31, rd64(c, (RW(29) + 32)));
L_003134F8:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00313510(c); return;
}

void MOD_F_00313510(Ctx *c) { /* func_00313510 */
ENTER(0x313510);
SET32(29, RW(29) + -32);
SET32(3, RW(0) + 4);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(5, (s32)rd32(c, (RW(4) + 416)));
{ int t = RD(5) == RD(3); SET64(16, RD(4) + RD(0)); if (t) goto L_003135B8; }
SET32(3, RW(0) + 3);
{ int t = RD(5) == RD(3);  if (t) goto L_003135A8; }
SET32(3, RW(0) + 1);
if (RD(5) == RD(3)) { SET64(25, (s32)rd32(c, (RW(4) + 56))); goto L_0031354C; }
SET64(31, rd64(c, (RW(29) + 16))); goto L_003135DC;
L_0031354C:;
SET64(25, (s32)rd32(c, (RW(25) + 156)));
{ u32 t = RW(25); SET64(31, 0x313558);  rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_003135D8; }
SET64(3, rd8(c, (RW(16) + 420)));
if (RD(3) == RD(0)) { SET32(3, RW(0) + 2); goto L_003135A0; }
SET64(4, (s32)rd32(c, (RW(16) + 416)));
SET32(3, RW(0) + 1);
if (RD(4) != RD(3)) { SET64(25, (s32)rd32(c, (RW(16) + 56))); goto L_00313584; }
wr8(c, (RW(16) + 420), (u8)RW(3)); goto L_00313598;
L_00313584:;
SET64(25, (s32)rd32(c, (RW(25) + 208)));
{ u32 t = RW(25); SET64(31, 0x313590); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET32(3, RW(0) + 4);
wr32(c, (RW(16) + 416), RW(3));
L_00313598:;
wr8(c, (RW(16) + 420), (u8)RW(0)); goto L_003135D8;
L_003135A0:;
wr32(c, (RW(16) + 416), RW(3)); goto L_003135D8;
L_003135A8:;
SET64(31, 0x3135b0);  MOD_F_00163BC0(c);
 goto L_003135D8;
L_003135B8:;
SET64(31, 0x3135c0);  MOD_F_001683F0(c);
{ int t = RD(2) == RD(0);  if (t) goto L_003135D8; }
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 160)));
{ u32 t = RW(25); SET64(31, 0x3135d8); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
L_003135D8:;
SET64(31, rd64(c, (RW(29) + 16)));
L_003135DC:;
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_003135F0(c); return;
}

void MOD_F_003135F0(Ctx *c) { /* func_003135F0 */
ENTER(0x3135f0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x313604); SET64(16, RD(4) + RD(0)); MOD_F_00139AC0(c);
SET64(31, 0x31360c); SET64(4, RD(16) + RD(0)); MOD_F_001688A0(c);
SET32(3, RW(0) + 5);
wr32(c, (RW(16) + 416), RW(3));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_00313630(c); return;
}

void MOD_F_00313630(Ctx *c) { /* func_00313630 */
ENTER(0x313630);
SET64(2, (s32)rd32(c, (RW(4) + 56)));
SET32(3, RW(5) << 2);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0))); return;
MOD_F_00313650(c); return;
}

void MOD_F_00313650(Ctx *c) { /* func_00313650 */
ENTER(0x313650);
SET64(2, (s32)rd32(c, (RW(4) + 52)));
SET32(3, RW(5) << 2);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0))); return;
MOD_F_00313670(c); return;
}

void MOD_F_00313670(Ctx *c) { /* func_00313670 */
ENTER(0x313670);
SET64(2, (s32)rd32(c, (RW(4) + 48)));
SET32(3, RW(5) << 2);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0))); return;
MOD_F_00313690(c); return;
}

void MOD_F_00313690(Ctx *c) { /* func_00313690 */
ENTER(0x313690);
SET64(2, (s32)rd32(c, (RW(4) + 36)));
SET32(3, RW(5) << 6);
SET32(2, RW(2) + RW(3)); return;
}

static void MOD_B_003136A0(Ctx *c, u32 entry) { /* func_003136A0 */
ENTER(entry);
switch (entry) { case 0x313890: goto L_00313890; }
L_003136A0:;
SET32(29, RW(29) + -224);
SET64(3, RD(0) + RD(0));
wr64(c, (RW(29) + 144), RD(31));
wr128(c, (RW(29) + 128) & ~15u, &c->r[30]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[23]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[22]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(5) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr32(c, (RW(4) + 0), RW(0));
SET64(16, RD(4) + RD(0));
wr32(c, (RW(4) + 4), RW(0));
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 12), RW(0));
wr32(c, (RW(4) + 16), RW(0));
wr32(c, (RW(4) + 20), RW(0));
wr32(c, (RW(4) + 24), RW(0));
wr32(c, (RW(4) + 28), RW(0));
SET64(4, rd16(c, (RW(5) + 32)));
{ int t = RSD(4) <= 0; wr32(c, (RW(29) + 220), RW(6)); if (t) goto L_00313740; }
SET64(6, RD(0) + RD(0));
L_00313708:;
SET64(4, (s32)rd32(c, (RW(20) + 28)));
SET32(3, RW(3) + 1);
SET32(4, RW(4) + RW(6));
SET64(4, rd16(c, (RW(4) + 0)));
SET32(4, RW(4) << 2);
SET32(5, RW(16) + RW(4));
SET64(4, (s32)rd32(c, (RW(5) + 0)));
SET32(4, RW(4) + 1);
wr32(c, (RW(5) + 0), RW(4));
SET64(4, rd16(c, (RW(20) + 32)));
SET64(4, RSD(3) < RSD(4));
{ int t = RD(4) != RD(0); SET32(6, RW(6) + 2); if (t) { POLL(); goto L_00313708; } }
L_00313740:;
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 144))); { MOD_F_00313A5C(c); return; } }
SET64(3, (s32)rd32(c, (RW(16) + 0)));
if (RSD(3) <= 0) { SET64(3, (s32)rd32(c, (RW(16) + 4))); goto L_00313768; }
SET64(31, 0x31375c); SET32(4, RW(3) << 2); MOD_F_00100530(c);
wr32(c, (RW(16) + 32), RW(2));
SET64(19, RD(2) + RD(0));
SET64(3, (s32)rd32(c, (RW(16) + 4)));
L_00313768:;
{ int t = RSD(3) <= 0; wr32(c, (RW(29) + 160), RW(3)); if (t) goto L_003137BC; }
SET64(2, RD(3) + RD(0));
SET64(21, RD(0) + RD(0));
SET32(2, RW(2) << 6);
SET64(31, 0x313784); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_003137B4; }
SET64(8, (s32)rd32(c, (RW(29) + 160)));
SET64(5, (s64)(s32)0x150000);
SET64(6, (s64)(s32)0x150000);
SET32(21, RW(0) + 1);
SET64(4, RD(17) + RD(0));
SET32(5, RW(5) + -2144);
SET32(6, RW(6) + -2256);
SET64(31, 0x3137b0); SET32(7, RW(0) + 64); MOD_F_00102580(c);
SET64(17, RD(2) + RD(0));
L_003137B4:;
wr32(c, (RW(16) + 36), RW(17));
SET64(21, RD(17) + RD(0));
L_003137BC:;
SET64(17, (s32)rd32(c, (RW(16) + 8)));
if (RSD(17) <= 0) { SET64(3, (s32)rd32(c, (RW(16) + 12))); goto L_00313810; }
SET32(2, RW(17) << 2);
SET64(23, RD(0) + RD(0));
SET64(31, 0x3137d8); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(22, RD(2) + RD(0)); if (t) goto L_00313804; }
SET64(5, (s64)(s32)0x310000);
SET64(8, RD(17) + RD(0));
SET32(23, RW(0) + 1);
SET64(4, RD(22) + RD(0));
SET32(5, RW(5) + 14992);
SET64(6, RD(0) + RD(0));
SET64(31, 0x313800); SET32(7, RW(0) + 4); MOD_F_00102580(c);
SET64(22, RD(2) + RD(0));
L_00313804:;
wr32(c, (RW(16) + 40), RW(22));
SET64(23, RD(22) + RD(0));
SET64(3, (s32)rd32(c, (RW(16) + 12)));
L_00313810:;
if (RSD(3) <= 0) { SET64(3, (s32)rd32(c, (RW(16) + 16))); goto L_0031382C; }
SET64(31, 0x313820); SET32(4, RW(3) << 2); MOD_F_00100530(c);
wr32(c, (RW(16) + 44), RW(2));
SET64(30, RD(2) + RD(0));
SET64(3, (s32)rd32(c, (RW(16) + 16)));
L_0031382C:;
if (RSD(3) <= 0) { SET64(3, (s32)rd32(c, (RW(16) + 20))); goto L_00313848; }
SET64(31, 0x31383c); SET32(4, RW(3) << 2); MOD_F_00100530(c);
wr32(c, (RW(16) + 48), RW(2));
wr32(c, (RW(29) + 192), RW(2));
SET64(3, (s32)rd32(c, (RW(16) + 20)));
L_00313848:;
if (RSD(3) <= 0) { SET64(3, (s32)rd32(c, (RW(16) + 28))); goto L_00313864; }
SET64(31, 0x313858); SET32(4, RW(3) << 2); MOD_F_00100530(c);
wr32(c, (RW(16) + 52), RW(2));
SET64(18, RD(2) + RD(0));
SET64(3, (s32)rd32(c, (RW(16) + 28)));
L_00313864:;
if (RSD(3) <= 0) { SET64(3, rd16(c, (RW(20) + 32))); goto L_00313880; }
SET64(31, 0x313874); SET32(4, RW(3) << 2); MOD_F_00100530(c);
wr32(c, (RW(16) + 56), RW(2));
wr32(c, (RW(29) + 176), RW(2));
SET64(3, rd16(c, (RW(20) + 32)));
L_00313880:;
{ int t = RSD(3) <= 0; SET64(16, RD(0) + RD(0)); if (t) { MOD_F_00313A58(c); return; } }
SET64(22, RD(0) + RD(0));
SET64(17, RD(0) + RD(0));
L_00313890:;
SET64(3, (s32)rd32(c, (RW(20) + 28)));
SET32(3, RW(3) + RW(22));
SET64(3, rd16(c, (RW(3) + 0)));
SET64(1, RD(3) < (u64)(s64)8);
{ int t = RD(1) == RD(0);  if (t) { MOD_F_00313A40(c); return; } }
SET64(4, (s64)(s32)0x4b0000);
SET32(3, RW(3) << 2);
SET32(4, RW(4) + 30256);
SET32(3, RW(3) + RW(4));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
{ u32 t = RW(3);  switch (t) { case 0x3136a0: goto L_003136A0; default: rt_jump(c, t); return; } }
MOD_F_003138C8(c); return;
}
void MOD_F_003136A0(Ctx *c) { MOD_B_003136A0(c, 0x3136a0); }
void MOD_F_00313890(Ctx *c) { MOD_B_003136A0(c, 0x313890); }

void MOD_F_003138C8(Ctx *c) { /* func_003138C8 */
ENTER(0x3138c8);
SET64(4, (s32)rd32(c, (RW(20) + 20)));
SET64(3, (s32)rd32(c, (RW(20) + 24)));
SET32(4, RW(4) + RW(17));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET32(3, RW(3) + RW(4));
wr32(c, (RW(19) + 0), RW(3));
SET32(19, RW(19) + 4); { MOD_F_00313A40(c); return; }
}

void MOD_F_003138E8(Ctx *c) { /* func_003138E8 */
ENTER(0x3138e8);
SET64(5, (s32)rd32(c, (RW(20) + 20)));
SET64(2, (s32)rd32(c, (RW(20) + 4)));
SET64(4, RD(21) + RD(0));
SET64(3, (s32)rd32(c, (RW(20) + 24)));
SET64(8, RD(0) + RD(0));
SET32(5, RW(5) + RW(17));
SET64(6, (s32)rd32(c, (RW(29) + 220)));
SET64(5, (s32)rd32(c, (RW(5) + 0)));
SET32(2, RW(2) << 16);
SET32(7, RW(16) + RW(2));
SET64(31, 0x313918); SET32(5, RW(3) + RW(5)); MOD_F_0014F130(c);
SET32(21, RW(21) + 64); { MOD_F_00313A40(c); return; }
}

void MOD_F_00313920(Ctx *c) { /* func_00313920 */
ENTER(0x313920);
SET64(4, (s32)rd32(c, (RW(20) + 20)));
SET64(3, (s32)rd32(c, (RW(20) + 24)));
SET32(4, RW(4) + RW(17));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET32(3, RW(3) + RW(4));
wr32(c, (RW(23) + 0), RW(3));
SET32(23, RW(23) + 4); { MOD_F_00313A40(c); return; }
}

void MOD_F_00313940(Ctx *c) { /* func_00313940 */
ENTER(0x313940);
SET64(4, (s32)rd32(c, (RW(20) + 20)));
SET64(3, (s32)rd32(c, (RW(20) + 24)));
SET32(4, RW(4) + RW(17));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET32(3, RW(3) + RW(4));
wr32(c, (RW(30) + 0), RW(3));
SET32(30, RW(30) + 4); { MOD_F_00313A40(c); return; }
}

void MOD_F_00313960(Ctx *c) { /* func_00313960 */
ENTER(0x313960);
SET64(3, (s32)rd32(c, (RW(20) + 20)));
SET64(2, (s32)rd32(c, (RW(20) + 24)));
SET32(3, RW(3) + RW(17));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x313978); SET32(4, RW(2) + RW(3)); MOD_F_00140190(c);
SET64(4, (s32)rd32(c, (RW(20) + 20)));
SET64(3, (s32)rd32(c, (RW(20) + 24)));
SET32(4, RW(4) + RW(17));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET32(4, RW(3) + RW(4));
SET64(3, (s32)rd32(c, (RW(29) + 192)));
wr32(c, (RW(3) + 0), RW(4));
SET32(3, RW(3) + 4);
wr32(c, (RW(29) + 192), RW(3)); { MOD_F_00313A40(c); return; }
}

void MOD_F_003139A0(Ctx *c) { /* func_003139A0 */
ENTER(0x3139a0);
SET64(4, (s32)rd32(c, (RW(20) + 20)));
SET64(3, (s32)rd32(c, (RW(20) + 24)));
SET32(4, RW(4) + RW(17));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET32(4, RW(3) + RW(4));
SET64(3, (s32)rd32(c, (RW(4) + 0)));
{ int t = RD(3) == RD(0); SET64(6, RD(0) + RD(0)); if (t) goto L_003139F8; }
SET64(5, RD(4) + RD(0));
L_003139C8:;
SET64(3, (s32)rd32(c, (RW(5) + 8)));
{ int t = RD(3) == RD(0);  if (t) goto L_003139E0; }
SET32(3, RW(4) + RW(3));
wr32(c, (RW(5) + 8), RW(3));
L_003139E0:;
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET32(6, RW(6) + 1);
SET64(3, RD(6) < RD(3));
{ int t = RD(3) != RD(0); SET32(5, RW(5) + 8); if (t) { POLL(); goto L_003139C8; } }
L_003139F8:;
SET64(4, (s32)rd32(c, (RW(20) + 20)));
SET64(3, (s32)rd32(c, (RW(20) + 24)));
SET32(4, RW(4) + RW(17));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET32(3, RW(3) + RW(4));
wr32(c, (RW(18) + 0), RW(3));
SET32(18, RW(18) + 4); { MOD_F_00313A40(c); return; }
}

void MOD_F_00313A18(Ctx *c) { /* func_00313A18 */
ENTER(0x313a18);
SET64(4, (s32)rd32(c, (RW(20) + 20)));
SET64(3, (s32)rd32(c, (RW(20) + 24)));
SET32(4, RW(4) + RW(17));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET32(4, RW(3) + RW(4));
SET64(3, (s32)rd32(c, (RW(29) + 176)));
wr32(c, (RW(3) + 0), RW(4));
SET32(3, RW(3) + 4);
wr32(c, (RW(29) + 176), RW(3));
MOD_F_00313A40(c); return;
}

static void MOD_B_00313A40(Ctx *c, u32 entry) { /* func_00313A40 */
ENTER(entry);
switch (entry) { case 0x313a58: goto L_00313A58; case 0x313a5c: goto L_00313A5C; }
SET64(3, rd16(c, (RW(20) + 32)));
SET32(16, RW(16) + 1);
SET32(22, RW(22) + 2);
SET64(3, RSD(16) < RSD(3));
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 4); if (t) { MOD_F_00313890(c); return; } }
L_00313A58:;
SET64(31, rd64(c, (RW(29) + 144)));
L_00313A5C:;
rd128(c, (RW(29) + 128) & ~15u, &c->r[30]);
rd128(c, (RW(29) + 112) & ~15u, &c->r[23]);
rd128(c, (RW(29) + 96) & ~15u, &c->r[22]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 224); return;
MOD_F_00313A90(c); return;
}
void MOD_F_00313A40(Ctx *c) { MOD_B_00313A40(c, 0x313a40); }
void MOD_F_00313A58(Ctx *c) { MOD_B_00313A40(c, 0x313a58); }
void MOD_F_00313A5C(Ctx *c) { MOD_B_00313A40(c, 0x313a5c); }

void MOD_F_00313A90(Ctx *c) { /* func_00313A90 */
ENTER(0x313a90);
wr32(c, (RW(4) + 0), RW(0));
SET64(2, RD(4) + RD(0)); return;
MOD_F_00313AA0(c); return;
}

void MOD_F_00313AA0(Ctx *c) { /* func_00313AA0 */
ENTER(0x313aa0);
SET32(29, RW(29) + -32);
SET64(5, (s64)(s32)0x150000);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 36)));
SET64(31, 0x313ac0); SET32(5, RW(5) + -2256); MOD_F_001022C0(c);
wr32(c, (RW(16) + 36), RW(0));
SET64(2, (s32)rd32(c, (RW(16) + 40)));
if (RD(2) == RD(0)) { wr32(c, (RW(16) + 40), RW(0)); goto L_00313ADC; }
SET64(31, 0x313ad8); SET32(4, RW(2) + -16); MOD_F_00100430(c);
wr32(c, (RW(16) + 40), RW(0));
L_00313ADC:;
SET64(31, 0x313ae4); SET64(4, (s32)rd32(c, (RW(16) + 32))); MOD_F_00100430(c);
wr32(c, (RW(16) + 32), RW(0));
SET64(31, 0x313af0); SET64(4, (s32)rd32(c, (RW(16) + 44))); MOD_F_00100430(c);
wr32(c, (RW(16) + 44), RW(0));
SET64(31, 0x313afc); SET64(4, (s32)rd32(c, (RW(16) + 48))); MOD_F_00100430(c);
wr32(c, (RW(16) + 48), RW(0));
SET64(31, 0x313b08); SET64(4, (s32)rd32(c, (RW(16) + 52))); MOD_F_00100430(c);
wr32(c, (RW(16) + 52), RW(0));
SET64(31, 0x313b14); SET64(4, (s32)rd32(c, (RW(16) + 56))); MOD_F_00100430(c);
wr32(c, (RW(16) + 56), RW(0));
wr32(c, (RW(16) + 0), RW(0));
wr32(c, (RW(16) + 4), RW(0));
wr32(c, (RW(16) + 8), RW(0));
wr32(c, (RW(16) + 12), RW(0));
wr32(c, (RW(16) + 16), RW(0));
wr32(c, (RW(16) + 20), RW(0));
wr32(c, (RW(16) + 24), RW(0));
wr32(c, (RW(16) + 28), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_00313B50(c); return;
}

static void MOD_B_00313B50(Ctx *c, u32 entry) { /* func_00313B50 */
ENTER(entry);
switch (entry) { case 0x313b58: goto L_00313B58; }
wr32(c, (RW(4) + 36), RW(0));
SET64(2, RD(4) + RD(0));
L_00313B58:;
wr32(c, (RW(4) + 40), RW(0));
wr32(c, (RW(4) + 32), RW(0));
wr32(c, (RW(4) + 44), RW(0));
wr32(c, (RW(4) + 48), RW(0));
wr32(c, (RW(4) + 52), RW(0));
wr32(c, (RW(4) + 56), RW(0));
wr32(c, (RW(4) + 0), RW(0));
wr32(c, (RW(4) + 4), RW(0));
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 12), RW(0));
wr32(c, (RW(4) + 16), RW(0));
wr32(c, (RW(4) + 20), RW(0));
wr32(c, (RW(4) + 24), RW(0));
wr32(c, (RW(4) + 28), RW(0)); return;
MOD_F_00313BA0(c); return;
}
void MOD_F_00313B50(Ctx *c) { MOD_B_00313B50(c, 0x313b50); }
void MOD_F_00313B58(Ctx *c) { MOD_B_00313B50(c, 0x313b58); }

void MOD_F_00313BA0(Ctx *c) { /* func_00313BA0 */
ENTER(0x313ba0);
SET32(4, RW(4) + -4); { MOD_F_0019E940(c); return; }
MOD_F_00313BB0(c); return;
}

void MOD_F_00313BB0(Ctx *c) { /* func_00313BB0 */
ENTER(0x313bb0);
SET32(4, RW(4) + -24); { MOD_F_0019E940(c); return; }
MOD_F_00313BC0(c); return;
}

void MOD_F_00313BC0(Ctx *c) { /* func_00313BC0 */
ENTER(0x313bc0);
SET32(4, RW(4) + -64); { MOD_F_0019E940(c); return; }
MOD_F_00313BD0(c); return;
}

void MOD_F_00313BD0(Ctx *c) { /* func_00313BD0 */
ENTER(0x313bd0);
SET32(4, RW(4) + -224); { MOD_F_0019EB50(c); return; }
MOD_F_00313BE0(c); return;
}

void MOD_F_00313BE0(Ctx *c) { /* func_00313BE0 */
ENTER(0x313be0);
SET32(4, RW(4) + -224); { MOD_F_003135F0(c); return; }
MOD_F_00313BF0(c); return;
}

void MOD_F_00313BF0(Ctx *c) { /* func_00313BF0 */
ENTER(0x313bf0);
SET32(4, RW(4) + -224); { MOD_F_0019E940(c); return; }
MOD_F_00313C00(c); return;
}

void MOD_F_00313C00(Ctx *c) { /* func_00313C00 */
ENTER(0x313c00);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -4208);
SET32(4, RW(4) + RW(25)); { MOD_F_0019FB10(c); return; }
}

void MOD_F_00313C10(Ctx *c) { /* func_00313C10 */
ENTER(0x313c10);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -4208);
SET32(4, RW(4) + RW(25)); { MOD_F_00194C00(c); return; }
}

void MOD_F_00313C20(Ctx *c) { /* func_00313C20 */
ENTER(0x313c20);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -4208);
SET32(4, RW(4) + RW(25)); { MOD_F_0019F980(c); return; }
}

void MOD_F_00313C30(Ctx *c) { /* func_00313C30 */
ENTER(0x313c30);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -4208);
SET32(4, RW(4) + RW(25)); { MOD_F_0019F780(c); return; }
}

void MOD_F_00313C40(Ctx *c) { /* func_00313C40 */
ENTER(0x313c40);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -4208);
SET32(4, RW(4) + RW(25)); { MOD_F_0019F620(c); return; }
}

void MOD_F_00313C50(Ctx *c) { /* func_00313C50 */
ENTER(0x313c50);
SET32(4, RW(4) + -288); { MOD_F_0019F620(c); return; }
MOD_F_00313C60(c); return;
}

void MOD_F_00313C60(Ctx *c) { /* func_00313C60 */
ENTER(0x313c60);
SET32(4, RW(4) + -704); { MOD_F_0019F620(c); return; }
MOD_F_00313C70(c); return;
}

void MOD_F_00313C70(Ctx *c) { /* func_00313C70 */
ENTER(0x313c70);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -4176);
SET32(4, RW(4) + RW(25)); { MOD_F_0019FB10(c); return; }
}

void MOD_F_00313C80(Ctx *c) { /* func_00313C80 */
ENTER(0x313c80);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -4176);
SET32(4, RW(4) + RW(25)); { MOD_F_00194C00(c); return; }
}

void MOD_F_00313C90(Ctx *c) { /* func_00313C90 */
ENTER(0x313c90);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -4176);
SET32(4, RW(4) + RW(25)); { MOD_F_00313210(c); return; }
}

void MOD_F_00313CA0(Ctx *c) { /* func_00313CA0 */
ENTER(0x313ca0);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -4176);
SET32(4, RW(4) + RW(25)); { MOD_F_00310F80(c); return; }
}

void MOD_F_00313CB0(Ctx *c) { /* func_00313CB0 */
ENTER(0x313cb0);
SET32(4, RW(4) + -288); { MOD_F_00310F80(c); return; }
MOD_F_00313CC0(c); return;
}

void MOD_F_00313CC0(Ctx *c) { /* func_00313CC0 */
ENTER(0x313cc0);
SET32(4, RW(4) + -704); { MOD_F_00310F80(c); return; }
MOD_F_00313CD0(c); return;
}

void MOD_F_00313CD0(Ctx *c) { /* func_00313CD0 */
ENTER(0x313cd0);
SET32(2, RW(0) + 1); return;
MOD_F_00313CE0(c); return;
}

void MOD_F_00313CE0(Ctx *c) { /* func_00313CE0 */
ENTER(0x313ce0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_00313D50; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -9680);
wr32(c, (RW(17) + 8), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 164)));
{ u32 t = RW(25); SET64(31, 0x313d18);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_00313D3C; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -12928);
wr32(c, (RW(17) + 8), RW(2));
SET64(25, (s32)rd32(c, (RW(2) + 164)));
{ u32 t = RW(25); SET64(31, 0x313d38); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(2, RD(16) << 48);
L_00313D3C:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_00313D54; }
SET64(31, 0x313d50); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_00313D50:;
SET64(2, RD(17) + RD(0));
L_00313D54:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00313D70(c); return;
}

void MOD_F_00313D70(Ctx *c) { /* func_00313D70 */
ENTER(0x313d70);
SET64(2, RD(0) + RD(0)); return;
MOD_F_00313D80(c); return;
}

void MOD_F_00313D80(Ctx *c) { /* func_00313D80 */
ENTER(0x313d80);
SET64(2, RD(4) + RD(0)); return;
MOD_F_00313D90(c); return;
}

void MOD_F_00313D90(Ctx *c) { /* func_00313D90 */
ENTER(0x313d90);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x313da0);  MOD_F_001943E0(c);
SET32(3, RW(0) + 200);
div_u(c, 0, RW(2), RW(3));
SET64(2, c->hi.d[0]);
SET64(1, RD(2) < (u64)(s64)10);
if (RD(1) == RD(0)) { SET64(2, RD(2) < (u64)(s64)75); goto L_00313DBC; }
SET32(2, RW(0) + 2);
L_00313DBC:;
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_00313DD0(c); return;
}

void MOD_F_00313DD0(Ctx *c) { /* func_00313DD0 */
ENTER(0x313dd0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x313de0);  MOD_F_001943E0(c);
SET32(3, RW(0) + 6);
SET64(31, rd64(c, (RW(29) + 0)));
div_u(c, 0, RW(2), RW(3));
SET64(2, c->hi.d[0]);
SET64(2, RD(2) < (u64)(s64)2);
SET32(29, RW(29) + 16); return;
MOD_F_00313E00(c); return;
}

void MOD_F_00313E00(Ctx *c) { hle_com_face(c); } /* func_00313E00 */

void MOD_F_00313E40(Ctx *c) { /* func_00313E40 */
ENTER(0x313e40);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x313e50);  MOD_F_001943E0(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET64(2, RD(2) & 0x4);
SET64(2, RD(2) ^ RD(0));
SET64(2, RD(2) < (u64)(s64)1);
SET32(29, RW(29) + 16); return;
MOD_F_00313E70(c); return;
}

void MOD_F_00313E70(Ctx *c) { /* func_00313E70 */
ENTER(0x313e70);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x313e80);  MOD_F_001943E0(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET64(2, RD(2) & 0x1);
SET64(2, RD(2) ^ RD(0));
SET64(2, RD(2) < (u64)(s64)1);
SET32(29, RW(29) + 16); return;
MOD_F_00313EA0(c); return;
}

void MOD_F_00313EA0(Ctx *c) { /* func_00313EA0 */
ENTER(0x313ea0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x313eb0);  MOD_F_001943E0(c);
SET32(3, RW(0) + 3);
SET64(31, rd64(c, (RW(29) + 0)));
div_u(c, 0, RW(2), RW(3));
SET64(2, c->hi.d[0]);
SET64(2, RD(2) & 0xffff);
SET32(29, RW(29) + 16); return;
MOD_F_00313ED0(c); return;
}

void MOD_F_00313ED0(Ctx *c) { /* func_00313ED0 */
ENTER(0x313ed0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x313ee0); SET32(4, RW(4) + 24); MOD_F_003B35A0(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_00313EF0(c); return;
}

void MOD_F_00313EF0(Ctx *c) { /* func_00313EF0 */
ENTER(0x313ef0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(2, rd16(c, (RW(4) + 340)));
SET64(2, RD(2) ^ 0x5);
SET64(2, RD(2) < (u64)(s64)1);
if (RD(2) == RD(0)) { SET64(31, rd64(c, (RW(29) + 0))); goto L_00313F28; }
SET64(31, 0x313f14);  MOD_F_001943E0(c);
SET32(3, RW(0) + 20);
div_u(c, 0, RW(2), RW(3));
SET64(2, c->hi.d[0]);
SET64(2, RD(2) < (u64)(s64)2);
SET64(31, rd64(c, (RW(29) + 0)));
L_00313F28:;
SET32(29, RW(29) + 16); return;
}

void MOD_F_00313F30(Ctx *c) { /* func_00313F30 */
ENTER(0x313f30);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x313f40); SET32(4, RW(4) + 24); MOD_F_003B3560(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_00313F50(c); return;
}

void MOD_F_00313F50(Ctx *c) { /* func_00313F50 */
ENTER(0x313f50);
SET64(2, rd16(c, (RW(4) + 340)));
SET64(2, RD(2) ^ 0x6);
SET64(2, RD(2) < (u64)(s64)1); return;
}

void MOD_F_00313F60(Ctx *c) { /* func_00313F60 */
ENTER(0x313f60);
SET64(2, rd16(c, (RW(4) + 340)));
SET64(2, RD(2) ^ 0x7);
SET64(2, RD(0) < RD(2)); return;
}

void MOD_F_00313F70(Ctx *c) { /* func_00313F70 */
ENTER(0x313f70);
SET64(2, rd16(c, (RW(4) + 340)));
SET64(2, RD(2) ^ 0x7);
SET64(2, RD(2) < (u64)(s64)1); return;
}

void MOD_F_00313F80(Ctx *c) { /* func_00313F80 */
ENTER(0x313f80);
SET64(2, rd16(c, (RW(4) + 340)));
SET64(2, RD(2) ^ 0x1);
SET64(2, RD(0) < RD(2)); return;
}

void MOD_F_00313F90(Ctx *c) { /* func_00313F90 */
ENTER(0x313f90);
SET64(2, rd16(c, (RW(4) + 340)));
SET64(2, RD(2) ^ 0x1);
SET64(2, RD(2) < (u64)(s64)1); return;
}

void MOD_F_00313FA0(Ctx *c) { /* func_00313FA0 */
ENTER(0x313fa0);
SET64(2, rd16(c, (RW(4) + 340)));
SET32(2, RW(2) + -2);
SET64(2, RD(2) < (u64)(s64)3);
{ int t = RD(2) == RD(0);  if (t) goto L_00313FCC; }
SET64(2, rd8(c, (RW(4) + 364)));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) == RD(0);  if (t) goto L_00313FCC; }
SET64(2, rd8(c, (RW(4) + 366)));
SET64(2, RD(0) < RD(2));
L_00313FCC:;
 return;
MOD_F_00313FE0(c); return;
}

void MOD_F_00313FE0(Ctx *c) { /* func_00313FE0 */
ENTER(0x313fe0);
SET64(2, RD(0) + RD(0)); return;
MOD_F_00313FF0(c); return;
}

void MOD_F_00313FF0(Ctx *c) { /* func_00313FF0 */
ENTER(0x313ff0);
SET64(2, rd16(c, (RW(4) + 340)));
SET64(2, RD(2) ^ 0x4);
SET64(2, RD(2) < (u64)(s64)1);
{ int t = RD(2) == RD(0);  if (t) goto L_0031400C; }
SET64(2, rd8(c, (RW(4) + 364)));
SET64(2, RD(0) < RD(2));
L_0031400C:;
{ int t = RD(2) == RD(0);  if (t) goto L_0031401C; }
SET64(2, rd8(c, (RW(4) + 366)));
SET64(2, RD(0) < RD(2));
L_0031401C:;
{ int t = RD(2) == RD(0);  if (t) goto L_00314030; }
SET64(2, rd8(c, (RW(4) + 365)));
SET64(2, RD(2) ^ RD(0));
SET64(2, RD(2) < (u64)(s64)1);
L_00314030:;
 return;
MOD_F_00314040(c); return;
}

void MOD_F_00314040(Ctx *c) { /* func_00314040 */
ENTER(0x314040);
SET64(2, rd16(c, (RW(4) + 340)));
SET64(2, RD(2) ^ 0x4);
SET64(2, RD(2) < (u64)(s64)1);
{ int t = RD(2) == RD(0);  if (t) goto L_0031405C; }
SET64(2, rd8(c, (RW(4) + 364)));
SET64(2, RD(0) < RD(2));
L_0031405C:;
{ int t = RD(2) == RD(0);  if (t) goto L_0031406C; }
SET64(2, rd8(c, (RW(4) + 366)));
SET64(2, RD(0) < RD(2));
L_0031406C:;
{ int t = RD(2) == RD(0);  if (t) goto L_00314080; }
SET64(2, rd8(c, (RW(4) + 365)));
SET64(2, RD(2) ^ 0x1);
SET64(2, RD(2) < (u64)(s64)1);
L_00314080:;
 return;
MOD_F_00314090(c); return;
}

void MOD_F_00314090(Ctx *c) { /* func_00314090 */
ENTER(0x314090);
SET64(2, rd16(c, (RW(4) + 340)));
SET64(2, RD(2) ^ 0x3);
SET64(2, RD(2) < (u64)(s64)1);
{ int t = RD(2) == RD(0);  if (t) goto L_003140AC; }
SET64(2, rd8(c, (RW(4) + 364)));
SET64(2, RD(0) < RD(2));
L_003140AC:;
{ int t = RD(2) == RD(0);  if (t) goto L_003140BC; }
SET64(2, rd8(c, (RW(4) + 366)));
SET64(2, RD(0) < RD(2));
L_003140BC:;
 return;
MOD_F_003140D0(c); return;
}

void MOD_F_003140D0(Ctx *c) { /* func_003140D0 */
ENTER(0x3140d0);
SET64(2, rd16(c, (RW(4) + 340)));
SET64(2, RD(2) ^ 0x2);
SET64(2, RD(2) < (u64)(s64)1);
{ int t = RD(2) == RD(0);  if (t) goto L_003140EC; }
SET64(2, rd8(c, (RW(4) + 364)));
SET64(2, RD(0) < RD(2));
L_003140EC:;
{ int t = RD(2) == RD(0);  if (t) goto L_003140FC; }
SET64(2, rd8(c, (RW(4) + 366)));
SET64(2, RD(0) < RD(2));
L_003140FC:;
 return;
MOD_F_00314110(c); return;
}

void MOD_F_00314110(Ctx *c) { /* func_00314110 */
ENTER(0x314110);
SET64(2, rd16(c, (RW(4) + 340)));
SET64(2, RD(2) ^ 0x4);
SET64(2, RD(2) < (u64)(s64)1);
{ int t = RD(2) == RD(0);  if (t) goto L_0031412C; }
SET64(2, rd8(c, (RW(4) + 364)));
SET64(2, RD(0) < RD(2));
L_0031412C:;
{ int t = RD(2) == RD(0);  if (t) goto L_00314140; }
SET64(2, rd8(c, (RW(4) + 366)));
SET64(2, RD(2) ^ RD(0));
SET64(2, RD(2) < (u64)(s64)1);
L_00314140:;
{ int t = RD(2) == RD(0);  if (t) goto L_00314154; }
SET64(2, rd8(c, (RW(4) + 365)));
SET64(2, RD(2) ^ RD(0));
SET64(2, RD(2) < (u64)(s64)1);
L_00314154:;
 return;
MOD_F_00314160(c); return;
}

void MOD_F_00314160(Ctx *c) { /* func_00314160 */
ENTER(0x314160);
SET64(2, rd16(c, (RW(4) + 340)));
SET64(2, RD(2) ^ 0x4);
SET64(2, RD(2) < (u64)(s64)1);
{ int t = RD(2) == RD(0);  if (t) goto L_0031417C; }
SET64(2, rd8(c, (RW(4) + 364)));
SET64(2, RD(0) < RD(2));
L_0031417C:;
{ int t = RD(2) == RD(0);  if (t) goto L_00314190; }
SET64(2, rd8(c, (RW(4) + 366)));
SET64(2, RD(2) ^ RD(0));
SET64(2, RD(2) < (u64)(s64)1);
L_00314190:;
{ int t = RD(2) == RD(0);  if (t) goto L_003141A4; }
SET64(2, rd8(c, (RW(4) + 365)));
SET64(2, RD(2) ^ 0x1);
SET64(2, RD(2) < (u64)(s64)1);
L_003141A4:;
 return;
MOD_F_003141B0(c); return;
}

void MOD_F_003141B0(Ctx *c) { /* func_003141B0 */
ENTER(0x3141b0);
SET64(2, rd16(c, (RW(4) + 340)));
SET64(2, RD(2) ^ 0x3);
SET64(2, RD(2) < (u64)(s64)1);
{ int t = RD(2) == RD(0);  if (t) goto L_003141CC; }
SET64(2, rd8(c, (RW(4) + 364)));
SET64(2, RD(0) < RD(2));
L_003141CC:;
{ int t = RD(2) == RD(0);  if (t) goto L_003141E0; }
SET64(2, rd8(c, (RW(4) + 366)));
SET64(2, RD(2) ^ RD(0));
SET64(2, RD(2) < (u64)(s64)1);
L_003141E0:;
 return;
MOD_F_003141F0(c); return;
}

void MOD_F_003141F0(Ctx *c) { /* func_003141F0 */
ENTER(0x3141f0);
SET64(2, rd16(c, (RW(4) + 340)));
SET64(2, RD(2) ^ 0x2);
SET64(2, RD(2) < (u64)(s64)1);
{ int t = RD(2) == RD(0);  if (t) goto L_0031420C; }
SET64(2, rd8(c, (RW(4) + 364)));
SET64(2, RD(0) < RD(2));
L_0031420C:;
{ int t = RD(2) == RD(0);  if (t) goto L_00314220; }
SET64(2, rd8(c, (RW(4) + 366)));
SET64(2, RD(2) ^ RD(0));
SET64(2, RD(2) < (u64)(s64)1);
L_00314220:;
 return;
MOD_F_00314230(c); return;
}

void MOD_F_00314230(Ctx *c) { /* func_00314230 */
ENTER(0x314230);
SET64(2, rd16(c, (RW(4) + 340)));
SET64(2, RD(2) ^ RD(0));
SET64(2, RD(2) < (u64)(s64)1); return;
}

void MOD_F_00314240(Ctx *c) { /* func_00314240 */
ENTER(0x314240);
SET32(29, RW(29) + -16);
SET64(2, RD(4) + RD(0));
wr64(c, (RW(29) + 0), RD(31));
wr32(c, (RW(4) + 16), RW(0));
SET64(25, (s32)rd32(c, (RW(2) + 172)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x314260); SET32(4, RW(2) + 24); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_00314270(c); return;
}

void MOD_F_00314270(Ctx *c) { /* func_00314270 */
ENTER(0x314270);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(31, 0x314290); c->f[20].u = c->f[12].u; MOD_F_002FE360(c);
SET64(2, rd16(c, (RW(17) + 340)));
c->f[12].u = c->f[20].u;
SET32(4, RW(29) + 64);
SET32(5, RW(17) + 24);
wr16(c, (RW(17) + 352), (u16)RW(2));
c->f[0].u = rd32(c, (RW(17) + 344));
SET64(31, 0x3142b0); wr32(c, (RW(17) + 356), c->f[0].u); MOD_F_003B44E0(c);
SET64(4, rd16(c, (RW(29) + 64)));
SET32(3, RW(0) + 4);
wr16(c, (RW(17) + 340), (u16)RW(4));
c->f[0].u = rd32(c, (RW(29) + 68));
wr32(c, (RW(17) + 344), c->f[0].u);
SET64(4, rd16(c, (RW(17) + 340)));
if (RD(4) == RD(3)) { SET64(3, RD(0) + (s64)1); goto L_003142F4; }
SET32(3, RW(0) + 3);
{ int t = RD(4) == RD(3);  if (t) goto L_003142F0; }
SET32(3, RW(0) + 2);
{ int t = RD(4) == RD(3);  if (t) goto L_003142F0; }
SET64(3, RD(0) + RD(0)); goto L_003142F4;
L_003142F0:;
SET64(3, RD(0) + (s64)1);
L_003142F4:;
if (RD(3) == RD(0)) { wr8(c, (RW(17) + 364), (u8)RW(0)); goto L_00314398; }
SET64(3, rd8(c, (RW(17) + 364)));
if (RD(3) != RD(0)) { SET64(31, rd64(c, (RW(29) + 48))); goto L_0031439C; }
SET64(4, RD(17) + RD(0));
SET64(31, 0x314314); SET64(16, RD(0) + (s64)1); MOD_F_002FE440(c);
SET64(31, 0x31431c); SET64(4, RD(2) + RD(0)); MOD_F_002EA5B0(c);
SET64(3, (s64)(s32)0x10000);
SET32(4, RW(0) + 5);
SET32(3, RW(2) + RW(3));
SET64(2, rd16(c, (RW(3) + -30556)));
if (RD(2) != RD(4)) { SET32(2, RW(0) + 1); goto L_00314364; }
SET64(31, 0x31433c); SET64(4, RD(17) + RD(0)); MOD_F_002FE440(c);
SET64(31, 0x314344); SET64(4, RD(2) + RD(0)); MOD_F_002EA5B0(c);
SET64(3, (s64)(s32)0x10000);
SET32(4, RW(0) + 2);
SET32(3, RW(2) + RW(3));
SET64(2, rd16(c, (RW(3) + -30556)));
{ int t = RD(2) != RD(4);  if (t) goto L_00314360; }
SET64(16, RD(0) + RD(0));
L_00314360:;
SET32(2, RW(0) + 1);
L_00314364:;
SET64(31, 0x31436c); wr8(c, (RW(17) + 364), (u8)RW(2)); MOD_F_001943E0(c);
SET64(3, RD(2) & 0x1);
SET64(3, RD(0) < RD(3));
{ int t = RD(16) == RD(0); wr8(c, (RW(17) + 365), (u8)RW(3)); if (t) goto L_00314384; }
SET32(3, RW(0) + 1); goto L_00314390;
L_00314384:;
SET64(31, 0x31438c);  MOD_F_001943E0(c);
SET64(3, RD(2) & 0x1);
L_00314390:;
SET64(3, RD(0) < RD(3));
wr8(c, (RW(17) + 366), (u8)RW(3));
L_00314398:;
SET64(31, rd64(c, (RW(29) + 48)));
L_0031439C:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
}

void MOD_F_003143B0(Ctx *c) { /* func_003143B0 */
ENTER(0x3143b0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x3143c0);  MOD_F_002FE4E0(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_003143D0(c); return;
}

void MOD_F_003143D0(Ctx *c) { /* func_003143D0 */
ENTER(0x3143d0);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(6) + RD(0));
c->f[20].u = c->f[12].u;
SET64(31, 0x314400); SET32(4, RW(18) + 24); MOD_F_003B4E80(c);
SET64(5, RD(17) + RD(0));
SET64(6, RD(16) + RD(0));
c->f[12].u = c->f[20].u;
SET64(4, RD(18) + RD(0));
SET64(31, 0x314418); wr8(c, (RW(18) + 364), (u8)RW(0)); MOD_F_002FE510(c);
SET64(31, rd64(c, (RW(29) + 64)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_00314440(c); return;
}

void MOD_F_00314440(Ctx *c) { /* func_00314440 */
ENTER(0x314440);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x314454); SET64(16, RD(4) + RD(0)); MOD_F_002FE550(c);
SET64(2, (s64)(s32)0x4e0000);
SET32(4, RW(16) + 24);
SET32(2, RW(2) + -9680);
SET64(31, 0x314468); wr32(c, (RW(16) + 8), RW(2)); MOD_F_003B52E0(c);
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -9464);
wr32(c, (RW(16) + 348), RW(2));
SET64(25, (s32)rd32(c, (RW(2) + 8)));
{ u32 t = RW(25); SET64(31, 0x314480); SET32(4, RW(16) + 340); rt_call(c, t); }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -9464);
wr32(c, (RW(16) + 360), RW(2));
SET64(25, (s32)rd32(c, (RW(2) + 8)));
{ u32 t = RW(25); SET64(31, 0x314498); SET32(4, RW(16) + 352); rt_call(c, t); }
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_003144B0(c); return;
}

void MOD_F_003144B0(Ctx *c) { /* func_003144B0 */
ENTER(0x3144b0);
wr16(c, (RW(4) + 0), (u16)RW(0));
wr32(c, (RW(4) + 4), RW(0)); return;
MOD_F_003144C0(c); return;
}

void MOD_F_003144C0(Ctx *c) { /* func_003144C0 */
ENTER(0x3144c0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
{ int t = RD(16) == RD(0); SET64(17, RD(5) + RD(0)); if (t) goto L_0031454C; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -9440);
{ int t = RD(16) == RD(0); wr32(c, (RW(16) + 132), RW(2)); if (t) goto L_00314534; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + 688);
SET64(31, 0x3144fc); wr32(c, (RW(16) + 132), RW(2)); MOD_F_001E84D0(c);
SET32(4, RW(16) + 80);
if (RD(4) == RD(0)) { SET32(4, RW(16) + 16); goto L_0031451C; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + 536);
SET64(31, 0x314518); wr32(c, (RW(16) + 112), RW(2)); MOD_F_002CE840(c);
SET32(4, RW(16) + 16);
L_0031451C:;
if (RD(4) == RD(0)) { SET64(2, RD(17) << 48); goto L_00314538; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + 536);
SET64(31, 0x314534); wr32(c, (RW(16) + 48), RW(2)); MOD_F_002CE840(c);
L_00314534:;
SET64(2, RD(17) << 48);
L_00314538:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(16) + RD(0)); goto L_00314550; }
SET64(31, 0x31454c); SET64(4, RD(16) + RD(0)); MOD_F_001004B0(c);
L_0031454C:;
SET64(2, RD(16) + RD(0));
L_00314550:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00314570(c); return;
}

void MOD_F_00314570(Ctx *c) { /* func_00314570 */
ENTER(0x314570);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(0) + RD(0));
SET64(16, RD(4) + RD(0));
L_00314588:;
SET64(31, 0x314590); SET32(4, RW(16) + 1040); MOD_F_00333A20(c);
SET32(17, RW(17) + 1);
SET32(16, RW(16) + 20);
SET64(3, RSD(17) < (s64)6);
{ int t = RD(3) != RD(0);  if (t) { POLL(); goto L_00314588; } }
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_003145C0(c); return;
}

void MOD_F_003145C0(Ctx *c) { /* func_003145C0 */
ENTER(0x3145c0);
 return;
MOD_F_003145D0(c); return;
}

void MOD_F_003145D0(Ctx *c) { /* func_003145D0 */
ENTER(0x3145d0);
SET32(29, RW(29) + -64);
SET64(6, RD(6) & 0xffff);
wr64(c, (RW(29) + 48), RD(31));
SET32(3, RW(0) + 3);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
{ int t = RD(6) == RD(3); SET64(16, RD(5) + RD(0)); if (t) goto L_003146C0; }
SET32(5, RW(0) + 2);
{ int t = RD(6) == RD(5);  if (t) goto L_00314660; }
SET32(3, RW(0) + 1);
if (RD(6) == RD(3)) { SET64(5, RD(0) + RD(0)); goto L_00314618; }
SET64(31, rd64(c, (RW(29) + 48))); goto L_003146D8;
L_00314618:;
SET64(3, rd8(c, (RW(4) + 1040)));
if (RD(3) != RD(0)) { SET32(5, RW(5) + 1); goto L_0031464C; }
SET32(2, RW(5) << 2);
SET64(6, RD(16) + RD(0));
SET32(2, RW(2) + RW(5));
SET32(2, RW(2) << 2);
SET64(5, (s32)rd32(c, (RW(17) + 4)));
SET32(2, RW(17) + RW(2));
SET64(31, 0x314644); SET32(4, RW(2) + 1040); MOD_F_00314950(c);
 goto L_003146D4;
L_0031464C:;
SET64(3, RSD(5) < (s64)6);
{ int t = RD(3) != RD(0); SET32(4, RW(4) + 20); if (t) { POLL(); goto L_00314618; } }
 goto L_003146D4;
L_00314660:;
SET64(2, (s64)(s32)0x4b0000);
SET64(3, (s64)(s32)0x4b0000);
c->f[1].u = rd32(c, (RW(2) + 15240));
c->f[0].u = RW(0);
c->fcc = F(1) <= F(0);
{ int t = c->fcc; c->f[20].u = rd32(c, (RW(3) + 15240)); if (t) goto L_003146A4; }
SET64(3, (s64)(s32)0x4b0000);
SET64(2, (s64)(s32)0x10000);
rd128(c, (RW(3) + 15200) & ~15u, &c->r[3]);
SET32(2, RW(16) + RW(2));
SET64(1, RD(0) | 0x87b0);
SET32(4, RW(16) + RW(1));
c->f[12].u = c->f[20].u;
SET64(31, 0x3146a4); wr128(c, (RW(2) + -30880) & ~15u, &c->r[3]); MOD_F_0031D0B0(c);
L_003146A4:;
SET64(5, (s32)rd32(c, (RW(17) + 4)));
SET64(6, RD(16) + RD(0));
c->f[12].u = c->f[20].u;
SET64(31, 0x3146b8); SET64(4, RD(17) + RD(0)); MOD_F_003146F0(c);
 goto L_003146D4;
L_003146C0:;
SET64(2, (s64)(s32)0x4b0000);
SET64(5, (s32)rd32(c, (RW(17) + 4)));
c->f[12].u = rd32(c, (RW(2) + 15248));
SET64(31, 0x3146d4); SET64(6, RD(16) + RD(0)); MOD_F_003146F0(c);
L_003146D4:;
SET64(31, rd64(c, (RW(29) + 48)));
L_003146D8:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_003146F0(c); return;
}

void MOD_F_003146F0(Ctx *c) { /* func_003146F0 */
ENTER(0x3146f0);
SET32(29, RW(29) + -256);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(0) + RD(0));
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[21].u = c->f[12].u;
L_00314724:;
SET64(31, 0x31472c);  MOD_F_001943E0(c);
SET32(4, RW(0) + 12);
SET64(3, (s64)(s32)0x4b0000);
div_u(c, 0, RW(2), RW(4));
SET32(3, RW(3) + 30720);
SET64(2, c->hi.d[0]);
SET32(2, RW(2) << 1);
SET32(2, RW(3) + RW(2));
SET64(5, rd16(c, (RW(2) + 0)));
SET64(31, 0x314758); SET32(4, RW(18) + 128); MOD_F_00158830(c);
SET64(3, (s32)rd32(c, (RW(28) + -30004)));
SET64(4, RD(19) + RD(0));
SET64(25, (s32)rd32(c, (RW(19) + 276)));
SET32(5, RW(0) + 469);
SET64(6, RD(2) + RD(0));
SET64(7, (s32)rd32(c, (RW(3) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 216)));
{ u32 t = RW(25); SET64(31, 0x31477c); SET32(8, RW(3) + 608); rt_call(c, t); }
SET64(16, RD(2) + RD(0));
{ int t = RD(16) == RD(0);  if (t) goto L_00314918; }
SET64(2, (s64)(s32)0x40000000);
SET64(4, RD(16) + RD(0));
wr32(c, (RW(29) + 248), c->f[21].u);
wr32(c, (RW(29) + 252), RW(2));
SET64(25, (s32)rd32(c, (RW(16) + 144)));
SET32(5, RW(0) + 12);
SET64(25, (s32)rd32(c, (RW(25) + 104)));
{ u32 t = RW(25); SET64(31, 0x3147ac); SET32(6, RW(29) + 252); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 144)));
SET64(4, RD(16) + RD(0));
SET32(5, RW(0) + 13);
SET64(25, (s32)rd32(c, (RW(25) + 104)));
{ u32 t = RW(25); SET64(31, 0x3147c4); SET32(6, RW(29) + 248); rt_call(c, t); }
SET64(31, 0x3147cc);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_003147E0; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_003147F8;
L_003147E0:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_003147F8:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[20].f = fpu_div(F(1), F(0));
SET64(31, 0x314818);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_0031482C; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_00314844;
L_0031482C:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_00314844:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[22].f = fpu_div(F(1), F(0));
SET64(31, 0x314864);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_00314878; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_00314890;
L_00314878:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_00314890:;
SET64(2, (s64)(s32)0x4f800000);
SET64(3, (s64)(s32)0xc0400000);
c->f[0].u = RW(2);
SET64(5, (s64)(s32)0x40c00000);
c->f[0].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 172), RW(2));
SET32(4, RW(29) + 96);
c->f[2].u = RW(3);
c->f[1].u = RW(0);
c->f[3].u = RW(5);
c->facc = fpu(F(1) + F(2));
c->f[0].f = fpu(c->facc + F(3) * F(0));
wr32(c, (RW(29) + 160), c->f[0].u);
c->facc = fpu(F(1) + F(2));
c->f[0].f = fpu(c->facc + F(3) * F(22));
c->facc = fpu(F(1) + F(2));
wr32(c, (RW(29) + 164), c->f[0].u);
c->f[0].f = fpu(c->facc + F(3) * F(20));
SET64(31, 0x3148e8); wr32(c, (RW(29) + 168), c->f[0].u); MOD_F_0013AEB0(c);
SET32(4, RW(29) + 96);
SET64(31, 0x3148f4); SET32(5, RW(29) + 160); MOD_F_00164980(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x314900); SET32(4, RW(29) + 176); MOD_F_0013ADB0(c);
SET64(25, (s32)rd32(c, (RW(16) + 144)));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 116)));
{ u32 t = RW(25); SET64(31, 0x314914); SET32(5, RW(29) + 176); rt_call(c, t); }
L_00314918:;
SET32(17, RW(17) + 1);
SET64(3, RSD(17) < (s64)2);
{ int t = RD(3) != RD(0);  if (t) { POLL(); goto L_00314724; } }
SET64(31, rd64(c, (RW(29) + 80)));
c->f[22].u = rd32(c, (RW(29) + 8));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 256); return;
}

void MOD_F_00314950(Ctx *c) { /* func_00314950 */
ENTER(0x314950);
SET32(29, RW(29) + -208);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(2, rd8(c, (RW(4) + 0)));
{ int t = RD(2) == RD(0); SET64(16, RD(6) + RD(0)); if (t) goto L_00314980; }
SET64(31, 0x314980);  MOD_F_00333A20(c);
L_00314980:;
SET64(2, (s32)rd32(c, (RW(28) + -30004)));
SET64(6, RD(16) + RD(0));
SET64(7, (s32)rd32(c, (RW(2) + 660)));
{ int t = RD(16) == RD(0); SET32(8, RW(2) + 608); if (t) goto L_00314998; }
SET32(6, RW(16) + 416);
L_00314998:;
SET64(25, (s32)rd32(c, (RW(18) + 276)));
SET64(5, rd16(c, (RW(17) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 216)));
{ u32 t = RW(25); SET64(31, 0x3149ac); SET64(4, RD(18) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0); wr32(c, (RW(17) + 8), RW(2)); if (t) goto L_00314A24; }
SET64(2, (s64)(s32)0xc1000000);
SET32(4, RW(29) + 64);
wr32(c, (RW(29) + 132), RW(2));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 128), RW(0));
wr32(c, (RW(29) + 140), RW(2));
SET64(31, 0x3149d4); wr32(c, (RW(29) + 136), RW(0)); MOD_F_0013AEB0(c);
SET32(4, RW(29) + 64);
SET64(31, 0x3149e0); SET32(5, RW(29) + 128); MOD_F_00164980(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x3149ec); SET32(4, RW(29) + 144); MOD_F_0013ADB0(c);
SET64(4, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 116)));
{ u32 t = RW(25); SET64(31, 0x314a00); SET32(5, RW(29) + 144); rt_call(c, t); }
SET64(3, (s64)(s32)0x4b0000);
wr32(c, (RW(17) + 12), RW(16));
c->f[0].u = rd32(c, (RW(3) + 16120));
SET32(4, RW(0) + 1);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(16) + RW(3));
wr32(c, (RW(3) + -30740), c->f[0].u);
wr32(c, (RW(17) + 4), RW(0));
wr8(c, (RW(17) + 0), (u8)RW(4));
L_00314A24:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 208); return;
MOD_F_00314A40(c); return;
}

void MOD_F_00314A40(Ctx *c) { /* func_00314A40 */
ENTER(0x314a40);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET32(4, RW(19) + 144);
SET64(31, 0x314a64); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_003361D0(c);
SET64(18, RD(0) + RD(0));
SET64(17, RD(19) + RD(0));
SET64(16, RD(19) + RD(0));
L_00314A70:;
SET64(31, 0x314a78); SET32(4, RW(17) + 272); MOD_F_00334760(c);
SET64(31, 0x314a80); SET32(4, RW(16) + 1040); MOD_F_00333A20(c);
SET32(18, RW(18) + 1);
SET32(17, RW(17) + 128);
SET64(2, RSD(18) < (s64)6);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 20); if (t) { POLL(); goto L_00314A70; } }
SET64(31, 0x314a9c); SET32(4, RW(19) + 1160); MOD_F_001E7290(c);
SET64(31, 0x314aa4); SET32(4, RW(19) + 1168); MOD_F_001E7290(c);
SET64(31, 0x314aac); SET32(4, RW(19) + 1176); MOD_F_001E7010(c);
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_00314AD0(c); return;
}

void MOD_F_00314AD0(Ctx *c) { /* func_00314AD0 */
ENTER(0x314ad0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x314ae8); SET32(4, RW(16) + 144); MOD_F_00336000(c);
SET64(2, (s32)rd32(c, (RW(28) + -30004)));
if (RD(2) == RD(0)) { SET32(4, RW(16) + 1168); goto L_00314B20; }
SET64(31, 0x314afc); SET32(4, RW(16) + 1160); MOD_F_001E71B0(c);
{ int t = RD(2) == RD(0);  if (t) goto L_00314B1C; }
SET64(25, (s32)rd32(c, (RW(2) + 144)));
SET64(4, RD(2) + RD(0));
SET64(3, (s32)rd32(c, (RW(28) + -30004)));
SET64(25, (s32)rd32(c, (RW(25) + 120)));
{ u32 t = RW(25); SET64(31, 0x314b1c); SET32(5, RW(3) + 608); rt_call(c, t); }
L_00314B1C:;
SET32(4, RW(16) + 1168);
L_00314B20:;
SET64(31, 0x314b28);  MOD_F_001E7290(c);
SET64(31, 0x314b30); SET32(4, RW(16) + 1176); MOD_F_001E7010(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_00314B40(Ctx *c) { /* func_00314B40 */
ENTER(0x314b40);
SET32(29, RW(29) + -208);
SET32(3, RW(0) + 471);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
{ int t = RD(6) == RD(3); SET64(17, RD(5) + RD(0)); if (t) goto L_00314CD0; }
SET32(3, RW(0) + 470);
if (RD(6) == RD(3)) { SET32(4, RW(18) + 1176); goto L_00314CD4; }
SET32(3, RW(0) + 469);
{ int t = RD(6) == RD(3);  if (t) goto L_00314CD0; }
SET32(3, RW(0) + 463);
if (RD(6) == RD(3)) { SET32(4, RW(18) + 1168); goto L_00314CC0; }
SET32(3, RW(0) + 468);
if (RD(6) == RD(3)) { SET32(4, RW(18) + 1160); goto L_00314CAC; }
SET32(3, RW(0) + 467);
{ int t = RD(6) == RD(3);  if (t) goto L_00314CA8; }
SET32(3, RW(0) + 459);
if (RD(6) == RD(3)) { SET64(16, RD(0) + RD(0)); goto L_00314C24; }
SET32(2, RW(0) + 473);
if (RD(6) == RD(2)) { SET64(5, (s32)rd32(c, (RW(18) + 4))); goto L_00314C10; }
SET32(2, RW(0) + 472);
if (RD(6) == RD(2)) { SET32(4, RW(29) + 144); goto L_00314BD0; }
 goto L_00314CE8;
L_00314BD0:;
SET64(31, 0x314bd8);  MOD_F_002ABDC0(c);
rd128(c, (RW(17) + 0) & ~15u, &c->r[2]);
SET32(6, RW(29) + 144);
wr128(c, (RW(29) + 144) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 160) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 32) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 176) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 192) & ~15u, &c->r[2]);
SET64(5, (s32)rd32(c, (RW(18) + 4)));
SET64(31, 0x314c08); SET32(4, RW(18) + 144); MOD_F_00336250(c);
SET64(31, rd64(c, (RW(29) + 64))); goto L_00314CF4;
L_00314C10:;
SET32(4, RW(18) + 144);
SET64(31, 0x314c1c); SET32(6, RW(0) + 1); MOD_F_00336050(c);
 goto L_00314CF0;
L_00314C24:;
SET64(3, rd8(c, (RW(4) + 272)));
if (RD(3) != RD(0)) { SET32(16, RW(16) + 1); goto L_00314C94; }
SET64(4, (s32)rd32(c, (RW(18) + 128)));
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(4) + RW(3));
SET64(19, (s32)rd32(c, (RW(3) + -30852)));
{ int t = RD(19) == RD(0);  if (t) goto L_00314CF0; }
SET64(31, 0x314c50); SET32(4, RW(29) + 80); MOD_F_002ABDC0(c);
SET32(2, RW(16) << 7);
SET64(6, RD(19) + RD(0));
SET32(2, RW(18) + RW(2));
SET32(4, RW(2) + 272);
rd128(c, (RW(17) + 0) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 32) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 128) & ~15u, &c->r[2]);
SET64(5, (s32)rd32(c, (RW(18) + 4)));
SET64(31, 0x314c8c); SET32(7, RW(29) + 80); MOD_F_003347D0(c);
 goto L_00314CF0;
L_00314C94:;
SET64(3, RSD(16) < (s64)6);
{ int t = RD(3) != RD(0); SET32(4, RW(4) + 128); if (t) { POLL(); goto L_00314C24; } }
 goto L_00314CF0;
L_00314CA8:;
SET32(4, RW(18) + 1160);
L_00314CAC:;
SET64(5, RD(17) + RD(0));
SET64(31, 0x314cb8); SET64(6, RD(0) + RD(0)); MOD_F_001E7300(c);
 goto L_00314CF0;
L_00314CC0:;
SET64(31, 0x314cc8); SET64(6, RD(0) + RD(0)); MOD_F_001E7300(c);
 goto L_00314CF0;
L_00314CD0:;
SET32(4, RW(18) + 1176);
L_00314CD4:;
SET64(5, RD(17) + RD(0));
SET64(31, 0x314ce0); SET32(6, RW(0) + 1); MOD_F_001E70A0(c);
 goto L_00314CF0;
L_00314CE8:;
SET64(31, 0x314cf0);  MOD_F_001E7E70(c);
L_00314CF0:;
SET64(31, rd64(c, (RW(29) + 64)));
L_00314CF4:;
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 208); return;
MOD_F_00314D10(c); return;
}

void MOD_F_00314D10(Ctx *c) { /* func_00314D10 */
ENTER(0x314d10);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 4), c->f[21].u);
SET64(31, 0x314d38); wr32(c, (RW(29) + 0), c->f[20].u); MOD_F_001E83D0(c);
SET64(3, (s32)rd32(c, (RW(28) + -30004)));
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 80))); goto L_00314E38; }
c->f[12].u = rd32(c, (RW(3) + 632));
SET32(4, RW(19) + 144);
SET64(31, 0x314d54); SET64(5, RD(19) + RD(0)); MOD_F_003351C0(c);
SET64(2, (s64)(s32)0x4b0000);
SET64(18, RD(0) + RD(0));
c->f[20].u = rd32(c, (RW(2) + 15232));
SET64(17, RD(19) + RD(0));
SET64(16, RD(19) + RD(0));
L_00314D68:;
SET64(2, (s32)rd32(c, (RW(28) + -30004)));
SET32(4, RW(17) + 272);
c->f[12].u = rd32(c, (RW(2) + 632));
SET64(31, 0x314d7c); SET64(5, RD(19) + RD(0)); MOD_F_00333BF0(c);
SET64(3, (s32)rd32(c, (RW(28) + -30004)));
SET64(2, rd8(c, (RW(16) + 1040)));
{ int t = RD(2) == RD(0); c->f[21].u = rd32(c, (RW(3) + 632)); if (t) goto L_00314E08; }
SET64(4, (s32)rd32(c, (RW(16) + 1048)));
{ int t = RD(4) != RD(0);  if (t) goto L_00314DA8; }
SET64(31, 0x314da0); SET32(4, RW(16) + 1040); MOD_F_00333A20(c);
 goto L_00314E08;
L_00314DA8:;
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 96)));
{ u32 t = RW(25); SET64(31, 0x314db8);  rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_00314DD0; }
SET64(31, 0x314dc8); SET32(4, RW(16) + 1040); MOD_F_00333A20(c);
 goto L_00314E08;
L_00314DD0:;
SET64(3, (s32)rd32(c, (RW(16) + 1052)));
{ int t = RD(3) == RD(0);  if (t) goto L_00314DE8; }
SET64(2, (s64)(s32)0x10000);
SET32(2, RW(3) + RW(2));
wr8(c, (RW(2) + -30408), (u8)RW(0));
L_00314DE8:;
c->f[0].u = rd32(c, (RW(16) + 1044));
c->f[0].f = fpu(F(0) + F(21));
c->fcc = F(0) <= F(20);
{ int t = c->fcc; wr32(c, (RW(16) + 1044), c->f[0].u); if (t) goto L_00314E08; }
SET64(31, 0x314e04); SET32(4, RW(16) + 1040); MOD_F_00333A20(c);
L_00314E08:;
SET32(18, RW(18) + 1);
SET64(2, RSD(18) < (s64)6);
SET32(17, RW(17) + 128);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 20); if (t) { POLL(); goto L_00314D68; } }
SET64(31, 0x314e24); SET32(4, RW(19) + 1160); MOD_F_001E7200(c);
SET64(31, 0x314e2c); SET32(4, RW(19) + 1168); MOD_F_001E7200(c);
SET64(31, 0x314e34); SET32(4, RW(19) + 1176); MOD_F_001E7000(c);
SET64(31, rd64(c, (RW(29) + 80)));
L_00314E38:;
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_00314E60(c); return;
}

void MOD_F_00314E60(Ctx *c) { /* func_00314E60 */
ENTER(0x314e60);
SET32(29, RW(29) + -128);
wr64(c, (RW(29) + 112), RD(31));
wr128(c, (RW(29) + 96) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 4), c->f[21].u);
SET64(16, RD(4) + RD(0));
SET64(31, 0x314e90); wr32(c, (RW(29) + 0), c->f[20].u); MOD_F_001E85B0(c);
SET64(2, (s64)(s32)0x4e0000);
SET32(4, RW(16) + 176);
SET32(2, RW(2) + -9440);
wr32(c, (RW(16) + 132), RW(2));
wr8(c, (RW(16) + 144), (u8)RW(0));
wr32(c, (RW(16) + 148), RW(0));
wr32(c, (RW(16) + 152), RW(0));
wr32(c, (RW(16) + 156), RW(0));
wr32(c, (RW(16) + 160), RW(0));
wr32(c, (RW(16) + 164), RW(0));
SET64(31, 0x314ec0); wr32(c, (RW(16) + 168), RW(0)); MOD_F_002ABDC0(c);
wr32(c, (RW(16) + 240), RW(0));
SET64(3, RD(0) | 0xffff);
wr32(c, (RW(16) + 244), RW(0));
SET32(2, RW(0) + -1);
wr32(c, (RW(16) + 248), RW(0));
SET32(17, RW(16) + 272);
wr16(c, (RW(16) + 252), (u16)RW(3));
wr32(c, (RW(16) + 256), RW(0));
wr32(c, (RW(16) + 260), RW(0));
wr32(c, (RW(16) + 264), RW(2));
wr32(c, (RW(16) + 268), RW(2));
wr8(c, (RW(17) + 0), (u8)RW(0));
L_00314EF0:;
SET32(4, RW(17) + 32);
wr32(c, (RW(17) + 4), RW(0));
wr32(c, (RW(17) + 8), RW(0));
wr32(c, (RW(17) + 12), RW(0));
SET64(31, 0x314f08); wr32(c, (RW(17) + 16), RW(0)); MOD_F_002ABDC0(c);
wr32(c, (RW(17) + 96), RW(0));
SET32(2, RW(0) + -1);
wr32(c, (RW(17) + 100), RW(0));
SET32(3, RW(16) + 1040);
wr16(c, (RW(17) + 104), (u16)RW(0));
wr32(c, (RW(17) + 108), RW(2));
wr32(c, (RW(17) + 112), RW(2));
SET32(17, RW(17) + 128);
SET64(2, RD(17) < RD(3));
if (RD(2) != RD(0)) { wr8(c, (RW(17) + 0), (u8)RW(0)); { POLL(); goto L_00314EF0; } }
wr8(c, (RW(3) + 0), (u8)RW(0));
SET32(2, RW(3) + 20);
wr32(c, (RW(3) + 8), RW(0));
SET32(11, RW(16) + 1160);
wr32(c, (RW(3) + 12), RW(0));
SET64(1, RD(2) < RD(11));
{ int t = RD(1) == RD(0); wr16(c, (RW(3) + 16), (u16)RW(0)); if (t) goto L_003150C8; }
SET32(10, RW(16) + 1060);
SET64(3, (s64)(s32)0x66660000);
SET32(9, RW(11) - RW(10));
SET64(3, RD(3) | 0x6667);
SET32(8, RW(9) + 19);
mul_s(c, 0, 0, RSW(3), RSW(8));
SET32(4, RW(8) >> 31);
SET64(3, c->hi.d[0]);
SET32(3, RSW(3) >> 3);
SET32(7, RW(3) + RW(4));
SET32(6, RW(7) + 1);
SET64(1, RSD(6) < (s64)9);
{ int t = RD(1) != RD(0); SET32(5, RW(16) + 1000); if (t) goto L_00315098; }
SET64(1, RD(11) < RD(10));
SET64(13, RD(0) + RD(0));
{ int t = RD(1) != RD(0); SET64(12, RD(0) + RD(0)); if (t) goto L_00314FCC; }
SET64(4, (s64)(s32)0x80000000);
SET64(3, RD(9) & RD(4));
{ int t = RD(3) != RD(0); SET64(10, RD(0) + (s64)1); if (t) goto L_00314FC0; }
SET64(3, RD(8) & RD(4));
{ int t = RD(3) == RD(0);  if (t) goto L_00314FC0; }
SET64(10, RD(0) + RD(0));
L_00314FC0:;
{ int t = RD(10) == RD(0);  if (t) goto L_00314FCC; }
SET64(12, RD(0) + (s64)1);
L_00314FCC:;
{ int t = RD(12) == RD(0);  if (t) goto L_00315000; }
SET64(3, (s64)(s32)0x80000000);
SET64(4, RD(7) & RD(3));
{ int t = RD(4) != RD(0); SET64(8, RD(0) + (s64)1); if (t) goto L_00314FF4; }
SET64(3, RD(6) & RD(3));
{ int t = RD(4) == RD(3);  if (t) goto L_00314FF4; }
SET64(8, RD(0) + RD(0));
L_00314FF4:;
{ int t = RD(8) == RD(0);  if (t) goto L_00315000; }
SET64(13, RD(0) + (s64)1);
L_00315000:;
{ int t = RD(13) == RD(0);  if (t) goto L_00315098; }
wr8(c, (RW(2) + 0), (u8)RW(0));
L_0031500C:;
wr32(c, (RW(2) + 8), RW(0));
wr32(c, (RW(2) + 12), RW(0));
wr16(c, (RW(2) + 16), (u16)RW(0));
wr8(c, (RW(2) + 20), (u8)RW(0));
wr32(c, (RW(2) + 28), RW(0));
wr32(c, (RW(2) + 32), RW(0));
wr16(c, (RW(2) + 36), (u16)RW(0));
wr8(c, (RW(2) + 40), (u8)RW(0));
wr32(c, (RW(2) + 48), RW(0));
wr32(c, (RW(2) + 52), RW(0));
wr16(c, (RW(2) + 56), (u16)RW(0));
wr8(c, (RW(2) + 60), (u8)RW(0));
wr32(c, (RW(2) + 68), RW(0));
wr32(c, (RW(2) + 72), RW(0));
wr16(c, (RW(2) + 76), (u16)RW(0));
wr8(c, (RW(2) + 80), (u8)RW(0));
wr32(c, (RW(2) + 88), RW(0));
wr32(c, (RW(2) + 92), RW(0));
wr16(c, (RW(2) + 96), (u16)RW(0));
wr8(c, (RW(2) + 100), (u8)RW(0));
wr32(c, (RW(2) + 108), RW(0));
wr32(c, (RW(2) + 112), RW(0));
wr16(c, (RW(2) + 116), (u16)RW(0));
wr8(c, (RW(2) + 120), (u8)RW(0));
wr32(c, (RW(2) + 128), RW(0));
wr32(c, (RW(2) + 132), RW(0));
wr16(c, (RW(2) + 136), (u16)RW(0));
wr8(c, (RW(2) + 140), (u8)RW(0));
wr32(c, (RW(2) + 148), RW(0));
wr32(c, (RW(2) + 152), RW(0));
wr16(c, (RW(2) + 156), (u16)RW(0));
SET32(2, RW(2) + 160);
SET64(3, RD(2) < RD(5));
if (RD(3) != RD(0)) { wr8(c, (RW(2) + 0), (u8)RW(0)); { POLL(); goto L_0031500C; } }
L_00315098:;
SET32(4, RW(16) + 1160);
SET64(1, RD(2) < RD(4));
{ int t = RD(1) == RD(0);  if (t) goto L_003150C8; }
wr8(c, (RW(2) + 0), (u8)RW(0));
L_003150AC:;
wr32(c, (RW(2) + 8), RW(0));
wr32(c, (RW(2) + 12), RW(0));
wr16(c, (RW(2) + 16), (u16)RW(0));
SET32(2, RW(2) + 20);
SET64(3, RD(2) < RD(4));
if (RD(3) != RD(0)) { wr8(c, (RW(2) + 0), (u8)RW(0)); { POLL(); goto L_003150AC; } }
L_003150C8:;
wr32(c, (RW(16) + 1160), RW(0));
wr8(c, (RW(16) + 1164), (u8)RW(0));
SET32(2, RW(16) + 1180);
wr32(c, (RW(16) + 1168), RW(0));
SET32(2, RW(2) + 8);
wr8(c, (RW(16) + 1172), (u8)RW(0));
SET32(3, RW(16) + 1244);
wr32(c, (RW(16) + 1180), RW(0));
SET64(1, RD(2) < RD(3));
{ int t = RD(1) == RD(0); wr8(c, (RW(16) + 1184), (u8)RW(0)); if (t) goto L_00315220; }
SET32(4, RW(16) + 1188);
SET32(9, RW(3) - RW(4));
SET32(8, RW(9) + 7);
{ int t = RSD(8) >= 0; SET32(7, RSW(8) >> 3); if (t) goto L_00315110; }
SET32(3, RW(8) + 7);
SET32(7, RSW(3) >> 3);
L_00315110:;
SET32(6, RW(7) + 1);
SET64(1, RSD(6) < (s64)9);
{ int t = RD(1) != RD(0); SET32(5, RW(16) + 1180); if (t) goto L_003151F0; }
SET32(3, RW(16) + 1244);
SET64(12, RD(0) + RD(0));
SET64(1, RD(3) < RD(4));
{ int t = RD(1) != RD(0); SET64(11, RD(0) + RD(0)); if (t) goto L_00315160; }
SET64(4, (s64)(s32)0x80000000);
SET64(3, RD(9) & RD(4));
{ int t = RD(3) != RD(0); SET64(10, RD(0) + (s64)1); if (t) goto L_00315154; }
SET64(3, RD(8) & RD(4));
{ int t = RD(3) == RD(0);  if (t) goto L_00315154; }
SET64(10, RD(0) + RD(0));
L_00315154:;
{ int t = RD(10) == RD(0);  if (t) goto L_00315160; }
SET64(11, RD(0) + (s64)1);
L_00315160:;
{ int t = RD(11) == RD(0);  if (t) goto L_00315194; }
SET64(3, (s64)(s32)0x80000000);
SET64(4, RD(7) & RD(3));
{ int t = RD(4) != RD(0); SET64(8, RD(0) + (s64)1); if (t) goto L_00315188; }
SET64(3, RD(6) & RD(3));
{ int t = RD(4) == RD(3);  if (t) goto L_00315188; }
SET64(8, RD(0) + RD(0));
L_00315188:;
{ int t = RD(8) == RD(0);  if (t) goto L_00315194; }
SET64(12, RD(0) + (s64)1);
L_00315194:;
{ int t = RD(12) == RD(0);  if (t) goto L_003151F0; }
wr32(c, (RW(2) + 0), RW(0));
L_003151A0:;
wr8(c, (RW(2) + 4), (u8)RW(0));
wr32(c, (RW(2) + 8), RW(0));
wr8(c, (RW(2) + 12), (u8)RW(0));
wr32(c, (RW(2) + 16), RW(0));
wr8(c, (RW(2) + 20), (u8)RW(0));
wr32(c, (RW(2) + 24), RW(0));
wr8(c, (RW(2) + 28), (u8)RW(0));
wr32(c, (RW(2) + 32), RW(0));
wr8(c, (RW(2) + 36), (u8)RW(0));
wr32(c, (RW(2) + 40), RW(0));
wr8(c, (RW(2) + 44), (u8)RW(0));
wr32(c, (RW(2) + 48), RW(0));
wr8(c, (RW(2) + 52), (u8)RW(0));
wr32(c, (RW(2) + 56), RW(0));
wr8(c, (RW(2) + 60), (u8)RW(0));
SET32(2, RW(2) + 64);
SET64(3, RD(2) < RD(5));
if (RD(3) != RD(0)) { wr32(c, (RW(2) + 0), RW(0)); { POLL(); goto L_003151A0; } }
L_003151F0:;
SET32(4, RW(16) + 1244);
SET64(1, RD(2) < RD(4));
{ int t = RD(1) == RD(0);  if (t) goto L_00315220; }
L_00315200:;
wr32(c, (RW(2) + 0), RW(0));
wr8(c, (RW(2) + 4), (u8)RW(0));
SET32(2, RW(2) + 8);
SET64(3, RD(2) < RD(4));
{ int t = RD(3) != RD(0);  if (t) { POLL(); goto L_00315200; } }
L_00315220:;
SET64(31, 0x315228); SET32(4, RW(16) + 1176); MOD_F_001E7160(c);
SET64(2, (s64)(s32)0x4b0000);
SET64(3, (s64)(s32)0x4b0000);
c->f[12].u = rd32(c, (RW(2) + 15176));
SET32(4, RW(16) + 144);
c->f[13].u = rd32(c, (RW(3) + 15184));
SET64(2, (s64)(s32)0x4b0000);
SET64(6, (s32)rd32(c, (RW(2) + 15888)));
SET64(2, (s64)(s32)0x4b0000);
SET64(7, (s32)rd32(c, (RW(2) + 15896)));
SET64(31, 0x315254); SET32(5, RW(0) + 466); MOD_F_003364D0(c);
SET64(2, (s64)(s32)0x4b0000);
SET64(21, RD(0) + RD(0));
c->f[21].u = rd32(c, (RW(2) + 15224));
SET64(20, RD(0) + RD(0));
SET64(19, RD(0) + RD(0));
SET64(2, (s64)(s32)0x4b0000);
c->f[20].u = rd32(c, (RW(2) + 15216));
SET64(2, (s64)(s32)0x4b0000);
SET64(18, (s32)rd32(c, (RW(2) + 15880)));
SET64(2, (s64)(s32)0x4b0000);
SET64(17, (s32)rd32(c, (RW(2) + 15872)));
L_00315280:;
SET32(2, RW(16) + RW(20));
SET32(5, RW(0) + 461);
SET32(4, RW(2) + 272);
SET64(6, RD(17) + RD(0));
SET64(7, RD(18) + RD(0));
c->f[12].u = c->f[20].u;
SET64(31, 0x3152a0); c->f[13].u = c->f[21].u; MOD_F_00335130(c);
SET32(2, RW(16) + RW(19));
SET32(5, RW(0) + 460);
SET64(31, 0x3152b0); SET32(4, RW(2) + 1040); MOD_F_00333BD0(c);
SET32(21, RW(21) + 1);
SET32(20, RW(20) + 128);
SET64(2, RSD(21) < (s64)6);
{ int t = RD(2) != RD(0); SET32(19, RW(19) + 20); if (t) { POLL(); goto L_00315280; } }
SET64(31, 0x3152cc); SET32(4, RW(16) + 1160); MOD_F_001E7390(c);
SET64(31, 0x3152d4); SET32(4, RW(16) + 1168); MOD_F_001E7390(c);
SET64(31, 0x3152dc); SET32(4, RW(16) + 1176); MOD_F_001E7160(c);
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 112)));
rd128(c, (RW(29) + 96) & ~15u, &c->r[21]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
MOD_F_00315310(c); return;
}

void MOD_F_00315310(Ctx *c) { /* func_00315310 */
ENTER(0x315310);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 4)));
SET64(3, (s32)rd32(c, (RW(4) + 4016)));
{ int t = RD(3) == RD(0); c->f[20].u = c->f[12].u; if (t) goto L_0031534C; }
SET64(3, rd16(c, (RW(3) + 0)));
SET64(3, RD(3) & 0x2);
if (RD(3) == RD(0)) { SET64(3, (s32)rd32(c, (RW(4) + 4020))); goto L_00315350; }
SET64(3, RD(0) + (s64)1); goto L_00315374;
L_0031534C:;
SET64(3, (s32)rd32(c, (RW(4) + 4020)));
L_00315350:;
if (RD(3) == RD(0)) { SET64(3, RD(0) + RD(0)); goto L_00315374; }
SET64(3, rd16(c, (RW(3) + 0)));
SET64(3, RD(3) & 0x2);
{ int t = RD(3) == RD(0);  if (t) goto L_00315370; }
SET64(3, RD(0) + (s64)1); goto L_00315374;
L_00315370:;
SET64(3, RD(0) + RD(0));
L_00315374:;
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 32))); goto L_003153A4; }
SET64(31, 0x315384);  MOD_F_001E8730(c);
SET64(6, (s64)(s32)0x4b0000);
SET64(4, RD(16) + RD(0));
c->f[12].u = c->f[20].u;
SET32(5, RW(16) + 8);
SET32(6, RW(6) + -30736);
SET64(31, 0x3153a0); SET64(7, RD(2) + RD(0)); MOD_F_001E7EE0(c);
SET64(31, rd64(c, (RW(29) + 32)));
L_003153A4:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_003153C0(c); return;
}

void MOD_F_003153C0(Ctx *c) { /* func_003153C0 */
ENTER(0x3153c0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x3153d4); SET64(16, RD(4) + RD(0)); MOD_F_001E8510(c);
SET64(2, (s64)(s32)0x4e0000);
SET64(6, (s64)(s32)0x4b0000);
SET32(2, RW(2) + -9328);
SET32(4, RW(16) + 8);
wr32(c, (RW(16) + 20), RW(2));
SET64(5, (s32)rd32(c, (RW(16) + 4)));
SET64(31, 0x3153f4); SET32(6, RW(6) + 30712); MOD_F_00309220(c);
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_00315410(c); return;
}

void MOD_F_00315410(Ctx *c) { /* func_00315410 */
ENTER(0x315410);
SET32(2, RW(4) + 8); return;
MOD_F_00315420(c); return;
}

void MOD_F_00315420(Ctx *c) { /* func_00315420 */
ENTER(0x315420);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
{ int t = RD(16) == RD(0); SET64(17, RD(5) + RD(0)); if (t) goto L_0031549C; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -9328);
{ int t = RD(16) == RD(0); wr32(c, (RW(16) + 20), RW(2)); if (t) goto L_00315484; }
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(16) + 8);
SET32(3, RW(3) + 608);
{ int t = RD(2) == RD(0); wr32(c, (RW(16) + 20), RW(3)); if (t) goto L_00315484; }
SET64(2, (s64)(s32)0x4d0000);
SET64(5, (s64)(s32)0x1e0000);
SET32(2, RW(2) + 584);
wr32(c, (RW(16) + 16), RW(2));
wr32(c, (RW(16) + 8), RW(0));
SET64(4, (s32)rd32(c, (RW(16) + 12)));
SET64(31, 0x315480); SET32(5, RW(5) + 31744); MOD_F_001022C0(c);
wr32(c, (RW(16) + 12), RW(0));
L_00315484:;
SET64(2, RD(17) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(16) + RD(0)); goto L_003154A0; }
SET64(31, 0x31549c); SET64(4, RD(16) + RD(0)); MOD_F_001004B0(c);
L_0031549C:;
SET64(2, RD(16) + RD(0));
L_003154A0:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_003154C0(c); return;
}

void MOD_F_003154C0(Ctx *c) { /* func_003154C0 */
ENTER(0x3154c0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_00315568; }
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(17) + 224);
SET32(3, RW(3) + -9248);
{ int t = RD(2) == RD(0); wr32(c, (RW(17) + 132), RW(3)); if (t) goto L_003154FC; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -9136);
wr32(c, (RW(17) + 356), RW(2));
L_003154FC:;
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_00315554; }
SET64(2, (s64)(s32)0x4d0000);
SET64(4, RD(17) + RD(0));
SET32(2, RW(2) + 688);
SET64(31, 0x315518); wr32(c, (RW(17) + 132), RW(2)); MOD_F_001E84D0(c);
SET32(4, RW(17) + 80);
if (RD(4) == RD(0)) { SET32(4, RW(17) + 16); goto L_00315538; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + 536);
SET64(31, 0x315534); wr32(c, (RW(17) + 112), RW(2)); MOD_F_002CE840(c);
SET32(4, RW(17) + 16);
L_00315538:;
{ int t = RD(4) == RD(0);  if (t) goto L_00315550; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + 536);
SET64(31, 0x315550); wr32(c, (RW(17) + 48), RW(2)); MOD_F_002CE840(c);
L_00315550:;
SET64(2, RD(16) << 48);
L_00315554:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_0031556C; }
SET64(31, 0x315568); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_00315568:;
SET64(2, RD(17) + RD(0));
L_0031556C:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_00315580(Ctx *c) { /* func_00315580 */
ENTER(0x315580);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 144)));
if (RD(4) == RD(0)) { SET32(4, RW(16) + 148); goto L_003155DC; }
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 96)));
{ u32 t = RW(25); SET64(31, 0x3155ac);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_003155D8; }
SET64(2, (s32)rd32(c, (RW(28) + -30004)));
{ int t = RD(2) == RD(0);  if (t) goto L_003155D8; }
SET64(4, (s32)rd32(c, (RW(16) + 144)));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 120)));
{ u32 t = RW(25); SET64(31, 0x3155d4); SET32(5, RW(2) + 608); rt_call(c, t); }
wr32(c, (RW(16) + 144), RW(0));
L_003155D8:;
SET32(4, RW(16) + 148);
L_003155DC:;
SET64(31, 0x3155e4);  MOD_F_001E7290(c);
SET64(31, 0x3155ec); SET32(4, RW(16) + 156); MOD_F_001E7010(c);
SET64(31, 0x3155f4); SET32(4, RW(16) + 224); MOD_F_0034B770(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_00315610(c); return;
}

void MOD_F_00315610(Ctx *c) { /* func_00315610 */
ENTER(0x315610);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 144)));
if (RD(4) == RD(0)) { SET32(4, RW(16) + 148); goto L_0031566C; }
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 96)));
{ u32 t = RW(25); SET64(31, 0x31563c);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_00315668; }
SET64(2, (s32)rd32(c, (RW(28) + -30004)));
{ int t = RD(2) == RD(0);  if (t) goto L_00315668; }
SET64(4, (s32)rd32(c, (RW(16) + 144)));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 120)));
{ u32 t = RW(25); SET64(31, 0x315664); SET32(5, RW(2) + 608); rt_call(c, t); }
wr32(c, (RW(16) + 144), RW(0));
L_00315668:;
SET32(4, RW(16) + 148);
L_0031566C:;
SET64(31, 0x315674);  MOD_F_001E7290(c);
SET64(31, 0x31567c); SET32(4, RW(16) + 156); MOD_F_001E7010(c);
SET64(31, 0x315684); SET32(4, RW(16) + 224); MOD_F_0034B770(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_003156A0(c); return;
}

void MOD_F_003156A0(Ctx *c) { /* func_003156A0 */
ENTER(0x3156a0);
SET32(29, RW(29) + -16);
SET32(3, RW(0) + 127);
wr64(c, (RW(29) + 0), RD(31));
{ int t = RD(6) == RD(3); SET64(7, RD(4) + RD(0)); if (t) goto L_0031572C; }
SET32(3, RW(0) + 128);
if (RD(6) == RD(3)) { SET64(5, (s32)rd32(c, (RW(7) + 4))); goto L_0031571C; }
SET32(3, RW(0) + 125);
if (RD(6) == RD(3)) { SET32(4, RW(7) + 156); goto L_0031570C; }
SET32(3, RW(0) + 124);
{ int t = RD(6) == RD(3);  if (t) goto L_00315708; }
SET32(3, RW(0) + 117);
if (RD(6) == RD(3)) { SET32(4, RW(7) + 148); goto L_003156F8; }
SET32(3, RW(0) + 120);
if (RD(6) == RD(3)) { wr32(c, (RW(7) + 144), RW(5)); goto L_00315748; }
 goto L_00315740;
L_003156F8:;
SET64(31, 0x315700); SET64(6, RD(0) + RD(0)); MOD_F_001E7300(c);
SET64(31, rd64(c, (RW(29) + 0))); goto L_0031574C;
L_00315708:;
SET32(4, RW(7) + 156);
L_0031570C:;
SET64(31, 0x315714); SET32(6, RW(0) + 1); MOD_F_001E70A0(c);
 goto L_00315748;
L_0031571C:;
SET64(31, 0x315724); SET32(4, RW(7) + 368); MOD_F_0034BC40(c);
 goto L_00315748;
L_0031572C:;
SET64(5, (s32)rd32(c, (RW(7) + 4)));
SET64(31, 0x315738); SET32(4, RW(7) + 224); MOD_F_0034B800(c);
 goto L_00315748;
L_00315740:;
SET64(31, 0x315748);  MOD_F_001E7E70(c);
L_00315748:;
SET64(31, rd64(c, (RW(29) + 0)));
L_0031574C:;
SET32(29, RW(29) + 16); return;
MOD_F_00315760(c); return;
}

void MOD_F_00315760(Ctx *c) { /* func_00315760 */
ENTER(0x315760);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x315774); SET64(16, RD(4) + RD(0)); MOD_F_001E83D0(c);
SET64(3, (s32)rd32(c, (RW(28) + -30004)));
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 16))); goto L_003157D4; }
SET64(4, (s32)rd32(c, (RW(16) + 144)));
if (RD(4) == RD(0)) { SET32(4, RW(16) + 148); goto L_003157AC; }
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 96)));
{ u32 t = RW(25); SET64(31, 0x31579c);  rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_003157A8; }
wr32(c, (RW(16) + 144), RW(0));
L_003157A8:;
SET32(4, RW(16) + 148);
L_003157AC:;
SET64(31, 0x3157b4);  MOD_F_001E7200(c);
SET64(31, 0x3157bc); SET32(4, RW(16) + 156); MOD_F_001E7000(c);
SET64(2, (s32)rd32(c, (RW(28) + -30004)));
SET32(4, RW(16) + 224);
c->f[12].u = rd32(c, (RW(2) + 632));
SET64(31, 0x3157d0); SET64(5, RD(16) + RD(0)); MOD_F_0034B480(c);
SET64(31, rd64(c, (RW(29) + 16)));
L_003157D4:;
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_003157E0(Ctx *c) { /* func_003157E0 */
ENTER(0x3157e0);
SET32(29, RW(29) + -32);
SET64(2, (s64)(s32)0x4b0000);
SET64(6, (s32)rd32(c, (RW(2) + 15616)));
SET64(3, (s64)(s32)0x4b0000);
wr64(c, (RW(29) + 16), RD(31));
c->f[12].u = rd32(c, (RW(3) + 14520));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(5, RW(0) + 129);
SET64(2, (s64)(s32)0x4b0000);
SET64(16, RD(4) + RD(0));
SET64(7, (s32)rd32(c, (RW(2) + 15624)));
SET64(31, 0x315814); SET32(4, RW(16) + 224); MOD_F_0034BB90(c);
SET32(4, RW(16) + 368);
SET32(5, RW(0) + 131);
SET32(6, RW(0) + 130);
SET64(31, 0x315828); SET32(7, RW(0) + 16); MOD_F_0034BE40(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_00315840(c); return;
}

void MOD_F_00315840(Ctx *c) { /* func_00315840 */
ENTER(0x315840);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x315854); SET64(16, RD(4) + RD(0)); MOD_F_001E85B0(c);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(16) + 160);
SET32(3, RW(3) + -9248);
SET32(2, RW(2) + 8);
wr32(c, (RW(16) + 132), RW(3));
wr32(c, (RW(16) + 144), RW(0));
SET32(3, RW(16) + 224);
wr32(c, (RW(16) + 148), RW(0));
SET64(1, RD(2) < RD(3));
wr8(c, (RW(16) + 152), (u8)RW(0));
wr32(c, (RW(16) + 160), RW(0));
{ int t = RD(1) == RD(0); wr8(c, (RW(16) + 164), (u8)RW(0)); if (t) goto L_003159B0; }
SET32(4, RW(16) + 168);
SET32(9, RW(3) - RW(4));
SET32(8, RW(9) + 7);
{ int t = RSD(8) >= 0; SET32(7, RSW(8) >> 3); if (t) goto L_003158A4; }
SET32(3, RW(8) + 7);
SET32(7, RSW(3) >> 3);
L_003158A4:;
SET32(6, RW(7) + 1);
SET64(1, RSD(6) < (s64)9);
{ int t = RD(1) != RD(0); SET32(5, RW(16) + 160); if (t) goto L_00315980; }
SET32(3, RW(16) + 224);
SET64(12, RD(0) + RD(0));
SET64(1, RD(3) < RD(4));
{ int t = RD(1) != RD(0); SET64(11, RD(0) + RD(0)); if (t) goto L_003158F4; }
SET64(4, (s64)(s32)0x80000000);
SET64(3, RD(9) & RD(4));
{ int t = RD(3) != RD(0); SET64(10, RD(0) + (s64)1); if (t) goto L_003158E8; }
SET64(3, RD(8) & RD(4));
{ int t = RD(3) == RD(0);  if (t) goto L_003158E8; }
SET64(10, RD(0) + RD(0));
L_003158E8:;
{ int t = RD(10) == RD(0);  if (t) goto L_003158F4; }
SET64(11, RD(0) + (s64)1);
L_003158F4:;
{ int t = RD(11) == RD(0);  if (t) goto L_00315928; }
SET64(3, (s64)(s32)0x80000000);
SET64(4, RD(7) & RD(3));
{ int t = RD(4) != RD(0); SET64(8, RD(0) + (s64)1); if (t) goto L_0031591C; }
SET64(3, RD(6) & RD(3));
{ int t = RD(4) == RD(3);  if (t) goto L_0031591C; }
SET64(8, RD(0) + RD(0));
L_0031591C:;
{ int t = RD(8) == RD(0);  if (t) goto L_00315928; }
SET64(12, RD(0) + (s64)1);
L_00315928:;
{ int t = RD(12) == RD(0);  if (t) goto L_00315980; }
wr32(c, (RW(2) + 0), RW(0));
L_00315934:;
wr8(c, (RW(2) + 4), (u8)RW(0));
wr32(c, (RW(2) + 8), RW(0));
wr8(c, (RW(2) + 12), (u8)RW(0));
wr32(c, (RW(2) + 16), RW(0));
wr8(c, (RW(2) + 20), (u8)RW(0));
wr32(c, (RW(2) + 24), RW(0));
wr8(c, (RW(2) + 28), (u8)RW(0));
wr32(c, (RW(2) + 32), RW(0));
wr8(c, (RW(2) + 36), (u8)RW(0));
wr32(c, (RW(2) + 40), RW(0));
wr8(c, (RW(2) + 44), (u8)RW(0));
wr32(c, (RW(2) + 48), RW(0));
wr8(c, (RW(2) + 52), (u8)RW(0));
wr32(c, (RW(2) + 56), RW(0));
wr8(c, (RW(2) + 60), (u8)RW(0));
SET32(2, RW(2) + 64);
SET64(3, RD(2) < RD(5));
if (RD(3) != RD(0)) { wr32(c, (RW(2) + 0), RW(0)); { POLL(); goto L_00315934; } }
L_00315980:;
SET32(4, RW(16) + 224);
SET64(1, RD(2) < RD(4));
{ int t = RD(1) == RD(0);  if (t) goto L_003159B0; }
L_00315990:;
wr32(c, (RW(2) + 0), RW(0));
wr8(c, (RW(2) + 4), (u8)RW(0));
SET32(2, RW(2) + 8);
SET64(3, RD(2) < RD(4));
{ int t = RD(3) != RD(0);  if (t) { POLL(); goto L_00315990; } }
L_003159B0:;
SET64(31, 0x3159b8); SET32(4, RW(16) + 156); MOD_F_001E7160(c);
SET64(2, (s64)(s32)0x4e0000);
SET32(4, RW(16) + 240);
SET32(2, RW(2) + -9136);
wr32(c, (RW(16) + 356), RW(2));
wr8(c, (RW(16) + 224), (u8)RW(0));
wr8(c, (RW(16) + 225), (u8)RW(0));
wr32(c, (RW(16) + 228), RW(0));
wr32(c, (RW(16) + 232), RW(0));
SET64(31, 0x3159e0); wr32(c, (RW(16) + 236), RW(0)); MOD_F_002ABDC0(c);
wr32(c, (RW(16) + 304), RW(0));
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(16) + 308), RW(0));
SET32(2, RW(0) + 1000);
wr32(c, (RW(16) + 312), RW(0));
SET32(4, RW(16) + 148);
wr32(c, (RW(16) + 316), RW(3));
wr32(c, (RW(16) + 320), RW(0));
wr32(c, (RW(16) + 324), RW(0));
wr32(c, (RW(16) + 328), RW(0));
wr32(c, (RW(16) + 332), RW(3));
wr32(c, (RW(16) + 336), RW(0));
wr16(c, (RW(16) + 340), (u16)RW(0));
wr32(c, (RW(16) + 344), RW(0));
wr32(c, (RW(16) + 348), RW(0));
wr32(c, (RW(16) + 352), RW(0));
wr16(c, (RW(16) + 368), (u16)RW(0));
wr16(c, (RW(16) + 370), (u16)RW(0));
wr32(c, (RW(16) + 372), RW(2));
SET64(31, 0x315a34); wr32(c, (RW(16) + 144), RW(0)); MOD_F_001E7390(c);
SET64(31, 0x315a3c); SET32(4, RW(16) + 156); MOD_F_001E7160(c);
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_00315A50(Ctx *c) { /* func_00315A50 */
ENTER(0x315a50);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
if (RD(16) == RD(0)) { SET64(2, RD(16) + RD(0)); goto L_00315A8C; }
SET64(2, RD(5) << 48);
SET64(3, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -9136);
SET64(2, RSD(2) >> 48);
{ int t = RSD(2) <= 0; wr32(c, (RW(16) + 132), RW(3)); if (t) goto L_00315A88; }
SET64(31, 0x315a88);  MOD_F_001004B0(c);
L_00315A88:;
SET64(2, RD(16) + RD(0));
L_00315A8C:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_00315AA0(c); return;
}

void MOD_F_00315AA0(Ctx *c) { /* func_00315AA0 */
ENTER(0x315aa0);
SET32(29, RW(29) + -48);
SET32(5, RW(0) + 1);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(4) + RD(0));
wr8(c, (RW(28) + -29768), (u8)RW(5));
SET64(4, (s32)rd32(c, (RW(4) + 4)));
SET64(3, (s32)rd32(c, (RW(4) + 4016)));
{ int t = RD(3) == RD(0); c->f[20].u = c->f[12].u; if (t) goto L_00315AE4; }
SET64(3, rd16(c, (RW(3) + 0)));
SET64(3, RD(3) & 0x2);
if (RD(3) == RD(0)) { SET64(3, (s32)rd32(c, (RW(4) + 4020))); goto L_00315AE8; }
SET64(3, RD(5) & 0xff); goto L_00315B0C;
L_00315AE4:;
SET64(3, (s32)rd32(c, (RW(4) + 4020)));
L_00315AE8:;
if (RD(3) == RD(0)) { SET64(3, RD(0) + RD(0)); goto L_00315B0C; }
SET64(3, rd16(c, (RW(3) + 0)));
SET64(3, RD(3) & 0x2);
{ int t = RD(3) == RD(0);  if (t) goto L_00315B08; }
SET64(3, RD(0) + (s64)1); goto L_00315B0C;
L_00315B08:;
SET64(3, RD(0) + RD(0));
L_00315B0C:;
if (RD(3) == RD(0)) { wr8(c, (RW(28) + -29768), (u8)RW(0)); goto L_00315B3C; }
SET64(31, 0x315b1c);  MOD_F_001E8740(c);
SET64(6, (s64)(s32)0x4b0000);
SET64(4, RD(16) + RD(0));
c->f[12].u = c->f[20].u;
SET32(5, RW(16) + 8);
SET32(6, RW(6) + -30896);
SET64(31, 0x315b38); SET64(7, RD(2) + RD(0)); MOD_F_001E7EE0(c);
wr8(c, (RW(28) + -29768), (u8)RW(0));
L_00315B3C:;
SET64(31, rd64(c, (RW(29) + 32)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_00315B50(Ctx *c) { /* func_00315B50 */
ENTER(0x315b50);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x315b64); SET64(16, RD(4) + RD(0)); MOD_F_001E8510(c);
SET64(2, (s64)(s32)0x4e0000);
SET64(6, (s64)(s32)0x4b0000);
SET32(2, RW(2) + -9120);
SET32(4, RW(16) + 8);
wr32(c, (RW(16) + 20), RW(2));
SET64(5, (s32)rd32(c, (RW(16) + 4)));
SET64(31, 0x315b84); SET32(6, RW(6) + 31800); MOD_F_00309220(c);
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_00315BA0(c); return;
}

void MOD_F_00315BA0(Ctx *c) { /* func_00315BA0 */
ENTER(0x315ba0);
SET32(2, RW(4) + 8); return;
MOD_F_00315BB0(c); return;
}

void MOD_F_00315BB0(Ctx *c) { /* func_00315BB0 */
ENTER(0x315bb0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
{ int t = RD(16) == RD(0); SET64(17, RD(5) + RD(0)); if (t) goto L_00315C2C; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -9120);
{ int t = RD(16) == RD(0); wr32(c, (RW(16) + 20), RW(2)); if (t) goto L_00315C14; }
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(16) + 8);
SET32(3, RW(3) + 608);
{ int t = RD(2) == RD(0); wr32(c, (RW(16) + 20), RW(3)); if (t) goto L_00315C14; }
SET64(2, (s64)(s32)0x4d0000);
SET64(5, (s64)(s32)0x1e0000);
SET32(2, RW(2) + 584);
wr32(c, (RW(16) + 16), RW(2));
wr32(c, (RW(16) + 8), RW(0));
SET64(4, (s32)rd32(c, (RW(16) + 12)));
SET64(31, 0x315c10); SET32(5, RW(5) + 31744); MOD_F_001022C0(c);
wr32(c, (RW(16) + 12), RW(0));
L_00315C14:;
SET64(2, RD(17) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(16) + RD(0)); goto L_00315C30; }
SET64(31, 0x315c2c); SET64(4, RD(16) + RD(0)); MOD_F_001004B0(c);
L_00315C2C:;
SET64(2, RD(16) + RD(0));
L_00315C30:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00315C50(c); return;
}

void MOD_F_00315C50(Ctx *c) { /* func_00315C50 */
ENTER(0x315c50);
SET64(2, RD(0) + RD(0)); return;
MOD_F_00315C60(c); return;
}

void MOD_F_00315C60(Ctx *c) { /* func_00315C60 */
ENTER(0x315c60);
 return;
MOD_F_00315C70(c); return;
}

void MOD_F_00315C70(Ctx *c) { /* func_00315C70 */
ENTER(0x315c70);
 return;
MOD_F_00315C80(c); return;
}

void MOD_F_00315C80(Ctx *c) { /* func_00315C80 */
ENTER(0x315c80);
SET32(29, RW(29) + -480);
SET64(2, RD(0) + RD(0));
wr64(c, (RW(29) + 32), RD(31));
SET32(3, RW(29) + 368);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET32(6, RW(3) + 16);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(29) + 368), RW(0));
SET64(16, RD(5) + RD(0));
SET32(4, RW(29) + 400);
wr32(c, (RW(29) + 372), RW(0));
SET64(5, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 376), RW(0));
SET64(1, RD(6) < RD(4));
wr32(c, (RW(29) + 464), RW(0));
wr32(c, (RW(29) + 468), RW(0));
wr32(c, (RW(29) + 472), RW(0));
wr32(c, (RW(29) + 476), RW(5));
wr32(c, (RW(29) + 432), RW(0));
wr32(c, (RW(29) + 436), RW(0));
wr32(c, (RW(29) + 440), RW(0));
wr32(c, (RW(29) + 444), RW(5));
wr32(c, (RW(29) + 400), RW(0));
wr32(c, (RW(29) + 404), RW(0));
wr32(c, (RW(29) + 408), RW(0));
wr32(c, (RW(29) + 412), RW(5));
{ int t = RD(1) == RD(0); wr32(c, (RW(29) + 380), RW(5)); if (t) goto L_00315D20; }
SET64(1, RD(6) < RD(4));
{ int t = RD(1) == RD(0);  if (t) goto L_00315D20; }
wr32(c, (RW(6) + 0), RW(0));
L_00315D04:;
wr32(c, (RW(6) + 4), RW(0));
wr32(c, (RW(6) + 8), RW(0));
wr32(c, (RW(6) + 12), RW(5));
SET32(6, RW(6) + 16);
SET64(3, RD(6) < RD(4));
if (RD(3) != RD(0)) { wr32(c, (RW(6) + 0), RW(0)); { POLL(); goto L_00315D04; } }
L_00315D20:;
wr32(c, (RW(29) + 336), RW(0));
SET32(3, RW(29) + 336);
wr32(c, (RW(29) + 340), RW(0));
SET32(6, RW(3) + 16);
SET32(4, RW(29) + 368);
wr32(c, (RW(29) + 344), RW(0));
SET64(5, (s64)(s32)0x3f800000);
SET64(1, RD(6) < RD(4));
{ int t = RD(1) == RD(0); wr32(c, (RW(29) + 348), RW(5)); if (t) goto L_00315D78; }
SET64(1, RD(6) < RD(4));
{ int t = RD(1) == RD(0);  if (t) goto L_00315D78; }
wr32(c, (RW(6) + 0), RW(0));
L_00315D58:;
wr32(c, (RW(6) + 4), RW(0));
wr32(c, (RW(6) + 8), RW(0));
wr32(c, (RW(6) + 12), RW(5));
SET32(6, RW(6) + 16);
SET64(3, RD(6) < RD(4));
if (RD(3) != RD(0)) { wr32(c, (RW(6) + 0), RW(0)); { POLL(); goto L_00315D58; } }
L_00315D78:;
wr32(c, (RW(29) + 272), RW(0));
SET32(3, RW(29) + 272);
wr32(c, (RW(29) + 276), RW(0));
SET32(6, RW(3) + 16);
SET32(4, RW(29) + 320);
wr32(c, (RW(29) + 280), RW(0));
SET64(5, (s64)(s32)0x3f800000);
SET64(1, RD(6) < RD(4));
{ int t = RD(1) == RD(0); wr32(c, (RW(29) + 284), RW(5)); if (t) goto L_00315DD0; }
SET64(1, RD(6) < RD(4));
{ int t = RD(1) == RD(0);  if (t) goto L_00315DD0; }
wr32(c, (RW(6) + 0), RW(0));
L_00315DB0:;
wr32(c, (RW(6) + 4), RW(0));
wr32(c, (RW(6) + 8), RW(0));
wr32(c, (RW(6) + 12), RW(5));
SET32(6, RW(6) + 16);
SET64(3, RD(6) < RD(4));
if (RD(3) != RD(0)) { wr32(c, (RW(6) + 0), RW(0)); { POLL(); goto L_00315DB0; } }
L_00315DD0:;
SET32(3, RW(29) + 208);
wr32(c, (RW(29) + 208), RW(0));
SET32(6, RW(3) + 16);
SET32(4, RW(29) + 256);
wr32(c, (RW(29) + 212), RW(0));
SET64(5, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 216), RW(0));
SET64(1, RD(6) < RD(4));
wr32(c, (RW(29) + 320), RW(0));
wr32(c, (RW(29) + 324), RW(0));
wr32(c, (RW(29) + 328), RW(0));
wr32(c, (RW(29) + 332), RW(5));
{ int t = RD(1) == RD(0); wr32(c, (RW(29) + 220), RW(5)); if (t) goto L_00315E38; }
SET64(1, RD(6) < RD(4));
{ int t = RD(1) == RD(0);  if (t) goto L_00315E38; }
wr32(c, (RW(6) + 0), RW(0));
L_00315E18:;
wr32(c, (RW(6) + 4), RW(0));
wr32(c, (RW(6) + 8), RW(0));
wr32(c, (RW(6) + 12), RW(5));
SET32(6, RW(6) + 16);
SET64(3, RD(6) < RD(4));
if (RD(3) != RD(0)) { wr32(c, (RW(6) + 0), RW(0)); { POLL(); goto L_00315E18; } }
L_00315E38:;
SET64(7, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 256), RW(0));
SET32(3, RW(0) + 3);
wr32(c, (RW(29) + 260), RW(0));
c->f[12].u = RW(0);
wr32(c, (RW(29) + 264), RW(0));
c->f[0].u = RW(7);
wr32(c, (RW(29) + 268), RW(7));
SET64(4, (s32)rd32(c, (RW(17) + 0)));
if (RD(4) == RD(3)) { rd128(c, (RW(17) + 64) & ~15u, &c->r[3]); goto L_00315F24; }
SET32(3, RW(0) + 2);
if (RD(4) == RD(3)) { wr32(c, (RW(29) + 144), c->f[12].u); goto L_00315EAC; }
SET32(3, RW(0) + 1);
if (RD(4) == RD(3)) { wr32(c, (RW(29) + 188), c->f[0].u); goto L_00315E84; }
SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_00315F48;
L_00315E84:;
rd128(c, (RW(17) + 608) & ~15u, &c->r[3]);
c->f[0].u = rd32(c, (RW(17) + 16));
wr32(c, (RW(29) + 176), c->f[12].u);
wr32(c, (RW(29) + 180), c->f[12].u);
wr32(c, (RW(29) + 184), c->f[12].u);
wr128(c, (RW(29) + 432) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 192), c->f[0].u);
wr128(c, (RW(29) + 176) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 448), c->f[0].u); goto L_00315F44;
L_00315EAC:;
SET32(3, RW(29) + 144);
wr32(c, (RW(29) + 148), c->f[12].u);
SET32(8, RW(3) + 16);
SET32(4, RW(29) + 176);
SET32(6, RW(17) + 48);
wr32(c, (RW(29) + 152), c->f[12].u);
SET64(1, RD(8) < RD(4));
SET32(5, RW(17) + 608);
{ int t = RD(1) == RD(0); wr32(c, (RW(29) + 156), c->f[0].u); if (t) goto L_00315F00; }
SET64(1, RD(8) < RD(4));
{ int t = RD(1) == RD(0);  if (t) goto L_00315F00; }
wr32(c, (RW(8) + 0), RW(0));
L_00315EE4:;
wr32(c, (RW(8) + 4), RW(0));
wr32(c, (RW(8) + 8), RW(0));
wr32(c, (RW(8) + 12), RW(7));
SET32(8, RW(8) + 16);
SET64(3, RD(8) < RD(4));
if (RD(3) != RD(0)) { wr32(c, (RW(8) + 0), RW(0)); { POLL(); goto L_00315EE4; } }
L_00315F00:;
rd128(c, (RW(5) + 0) & ~15u, &c->r[4]);
wr128(c, (RW(29) + 144) & ~15u, &c->r[4]);
rd128(c, (RW(6) + 0) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 368) & ~15u, &c->r[4]);
wr128(c, (RW(29) + 160) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 384) & ~15u, &c->r[3]);
c->f[0].u = rd32(c, (RW(17) + 32));
c->f[12].f = fpu(F(12) + F(0)); goto L_00315F44;
L_00315F24:;
c->f[12].f = fpu(F(12) + F(0));
wr128(c, (RW(29) + 272) & ~15u, &c->r[3]);
rd128(c, (RW(17) + 80) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 288) & ~15u, &c->r[3]);
rd128(c, (RW(17) + 96) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 304) & ~15u, &c->r[3]);
rd128(c, (RW(17) + 112) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 320) & ~15u, &c->r[3]);
L_00315F44:;
SET64(4, (s32)rd32(c, (RW(16) + 0)));
L_00315F48:;
SET32(3, RW(0) + 3);
if (RD(4) == RD(3)) { rd128(c, (RW(16) + 64) & ~15u, &c->r[4]); goto L_0031601C; }
SET32(3, RW(0) + 2);
if (RD(4) == RD(3)) { wr32(c, (RW(29) + 80), RW(0)); goto L_00315FA0; }
SET32(3, RW(0) + 1);
if (RD(4) == RD(3)) { SET64(3, (s64)(s32)0x3f800000); goto L_00315F74; }
SET64(3, (s32)rd32(c, (RW(17) + 0))); goto L_0031604C;
L_00315F74:;
wr32(c, (RW(29) + 112), RW(0));
wr32(c, (RW(29) + 124), RW(3));
c->f[0].u = rd32(c, (RW(16) + 16));
rd128(c, (RW(16) + 608) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 116), RW(0));
wr32(c, (RW(29) + 120), RW(0));
wr32(c, (RW(29) + 128), c->f[0].u);
wr32(c, (RW(29) + 416), c->f[0].u);
wr128(c, (RW(29) + 112) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 400) & ~15u, &c->r[3]); goto L_00316048;
L_00315FA0:;
SET32(3, RW(29) + 80);
wr32(c, (RW(29) + 84), RW(0));
SET32(8, RW(3) + 16);
SET32(4, RW(29) + 112);
wr32(c, (RW(29) + 88), RW(0));
SET64(5, (s64)(s32)0x3f800000);
SET64(1, RD(8) < RD(4));
SET32(7, RW(16) + 48);
SET32(6, RW(16) + 608);
{ int t = RD(1) == RD(0); wr32(c, (RW(29) + 92), RW(5)); if (t) goto L_00315FF8; }
SET64(1, RD(8) < RD(4));
{ int t = RD(1) == RD(0);  if (t) goto L_00315FF8; }
wr32(c, (RW(8) + 0), RW(0));
L_00315FDC:;
wr32(c, (RW(8) + 4), RW(0));
wr32(c, (RW(8) + 8), RW(0));
wr32(c, (RW(8) + 12), RW(5));
SET32(8, RW(8) + 16);
SET64(3, RD(8) < RD(4));
if (RD(3) != RD(0)) { wr32(c, (RW(8) + 0), RW(0)); { POLL(); goto L_00315FDC; } }
L_00315FF8:;
rd128(c, (RW(6) + 0) & ~15u, &c->r[4]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[4]);
rd128(c, (RW(7) + 0) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 336) & ~15u, &c->r[4]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 352) & ~15u, &c->r[3]);
c->f[0].u = rd32(c, (RW(16) + 32));
c->f[12].f = fpu(F(12) + F(0)); goto L_00316048;
L_0031601C:;
SET64(3, (s64)(s32)0x3f800000);
c->f[0].u = RW(3);
c->f[12].f = fpu(F(12) + F(0));
wr128(c, (RW(29) + 208) & ~15u, &c->r[4]);
rd128(c, (RW(16) + 80) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 224) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 96) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 240) & ~15u, &c->r[3]);
rd128(c, (RW(16) + 112) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 256) & ~15u, &c->r[3]);
L_00316048:;
SET64(3, (s32)rd32(c, (RW(17) + 0)));
L_0031604C:;
SET32(6, RW(0) + 3);
if (RD(3) == RD(6)) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_00316178; }
SET32(5, RW(0) + 2);
if (RD(3) == RD(5)) { SET64(4, (s32)rd32(c, (RW(16) + 0))); goto L_00316118; }
SET32(4, RW(0) + 1);
if (RD(3) == RD(4)) { SET64(3, (s32)rd32(c, (RW(16) + 0))); goto L_00316078; }
 goto L_00316244;
L_00316078:;
if (RD(3) == RD(6)) { SET32(4, RW(29) + 432); goto L_00316104; }
if (RD(3) == RD(5)) { SET32(4, RW(29) + 432); goto L_003160F0; }
if (RD(3) == RD(4)) { c->f[1].u = rd32(c, (RW(29) + 448)); goto L_00316098; }
 goto L_00316244;
L_00316098:;
c->f[0].u = rd32(c, (RW(29) + 416));
c->f[3].u = rd32(c, (RW(29) + 436));
c->f[2].u = rd32(c, (RW(29) + 404));
c->f[6].f = fpu(F(1) + F(0));
c->f[2].f = fpu(F(3) - F(2));
c->f[5].u = rd32(c, (RW(29) + 432));
c->f[4].u = rd32(c, (RW(29) + 400));
c->f[1].u = rd32(c, (RW(29) + 440));
c->f[0].u = rd32(c, (RW(29) + 408));
c->f[4].f = fpu(F(5) - F(4));
c->facc = fpu(F(2) * F(2));
c->f[0].f = fpu(F(1) - F(0));
c->facc = fpu(c->facc + F(4) * F(4));
c->f[1].f = fpu(c->facc + F(0) * F(0));
c->f[0].f = fpu(F(6) * F(6));
c->fcc = F(1) < F(0);
if (c->fcc) { SET64(2, RD(4) & 0xff); goto L_00316244; }
SET64(4, RD(0) + RD(0));
SET64(2, RD(4) & 0xff);
 goto L_00316244;
L_003160F0:;
SET32(5, RW(29) + 336);
SET64(31, 0x3160fc); SET32(6, RW(29) + 464); MOD_F_00147FA0(c);
SET64(2, RD(2) & 0xff); goto L_00316244;
L_00316104:;
SET32(5, RW(29) + 208);
SET64(31, 0x316110); SET32(6, RW(29) + 464); MOD_F_00147F50(c);
SET64(2, RD(2) & 0xff); goto L_00316244;
L_00316118:;
if (RD(4) == RD(6)) { SET32(4, RW(29) + 368); goto L_00316164; }
if (RD(4) == RD(5)) { SET32(4, RW(29) + 368); goto L_00316150; }
SET32(3, RW(0) + 1);
if (RD(4) == RD(3)) { SET32(4, RW(29) + 400); goto L_0031613C; }
 goto L_00316244;
L_0031613C:;
SET32(5, RW(29) + 368);
SET64(31, 0x316148); SET32(6, RW(29) + 464); MOD_F_00147FA0(c);
SET64(2, RD(2) & 0xff); goto L_00316244;
L_00316150:;
SET32(5, RW(29) + 336);
SET64(31, 0x31615c); SET32(6, RW(29) + 464); MOD_F_00147FF0(c);
SET64(2, RD(2) & 0xff); goto L_00316244;
L_00316164:;
SET32(5, RW(29) + 208);
SET64(31, 0x316170); SET32(6, RW(29) + 464); MOD_F_00147F00(c);
SET64(2, RD(2) & 0xff); goto L_00316244;
L_00316178:;
{ int t = RD(4) == RD(6);  if (t) goto L_00316244; }
SET32(3, RW(0) + 2);
if (RD(4) == RD(3)) { SET32(4, RW(29) + 336); goto L_003161B4; }
SET32(3, RW(0) + 1);
if (RD(4) == RD(3)) { SET32(4, RW(29) + 400); goto L_003161A0; }
 goto L_00316244;
L_003161A0:;
SET32(5, RW(29) + 272);
SET64(31, 0x3161ac); SET32(6, RW(29) + 464); MOD_F_00147F50(c);
SET64(2, RD(2) & 0xff); goto L_00316244;
L_003161B4:;
SET32(5, RW(29) + 272);
SET64(31, 0x3161c0); SET32(6, RW(29) + 464); MOD_F_00147F00(c);
SET64(2, RD(2) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_00316244; }
wr32(c, (RW(29) + 48), RW(0));
SET32(2, RW(29) + 48);
wr32(c, (RW(29) + 52), RW(0));
SET32(5, RW(2) + 16);
SET32(3, RW(29) + 80);
wr32(c, (RW(29) + 56), RW(0));
SET64(4, (s64)(s32)0x3f800000);
SET64(1, RD(5) < RD(3));
{ int t = RD(1) == RD(0); wr32(c, (RW(29) + 60), RW(4)); if (t) goto L_00316220; }
SET64(1, RD(5) < RD(3));
{ int t = RD(1) == RD(0);  if (t) goto L_00316220; }
wr32(c, (RW(5) + 0), RW(0));
L_00316204:;
wr32(c, (RW(5) + 4), RW(0));
wr32(c, (RW(5) + 8), RW(0));
wr32(c, (RW(5) + 12), RW(4));
SET32(5, RW(5) + 16);
SET64(2, RD(5) < RD(3));
if (RD(2) != RD(0)) { wr32(c, (RW(5) + 0), RW(0)); { POLL(); goto L_00316204; } }
L_00316220:;
rd128(c, (RW(29) + 352) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 336) & ~15u, &c->r[2]);
SET32(4, RW(29) + 48);
SET32(5, RW(29) + 272);
SET32(6, RW(29) + 464);
wr128(c, (RW(29) + 48) & ~15u, &c->r[3]);
SET64(31, 0x316240); wr128(c, (RW(29) + 64) & ~15u, &c->r[2]); MOD_F_00147F00(c);
SET64(2, RD(2) & 0xff);
L_00316244:;
if (RD(2) == RD(0)) { SET64(31, rd64(c, (RW(29) + 32))); goto L_00316260; }
rd128(c, (RW(29) + 464) & ~15u, &c->r[3]);
wr128(c, (RW(17) + 512) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 464) & ~15u, &c->r[3]);
wr128(c, (RW(16) + 512) & ~15u, &c->r[3]);
SET64(31, rd64(c, (RW(29) + 32)));
L_00316260:;
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 480); return;
}

void MOD_F_00316270(Ctx *c) { /* func_00316270 */
ENTER(0x316270);
SET32(29, RW(29) + -80);
SET64(6, RD(0) + RD(0));
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(16, RD(5) + RD(0));
SET64(5, RD(17) + RD(0));
SET64(4, (s64)(s32)0x3f800000);
L_00316294:;
wr8(c, (RW(5) + 4176), (u8)RW(0));
SET32(6, RW(6) + 1);
wr32(c, (RW(5) + 4180), RW(0));
SET64(2, RD(6) < (u64)(s64)11);
wr8(c, (RW(5) + 4300), (u8)RW(0));
wr32(c, (RW(5) + 4304), RW(0));
wr8(c, (RW(5) + 4424), (u8)RW(0));
wr32(c, (RW(5) + 4428), RW(0));
wr8(c, (RW(5) + 4548), (u8)RW(0));
wr32(c, (RW(29) + 64), RW(0));
wr32(c, (RW(29) + 68), RW(0));
wr32(c, (RW(29) + 72), RW(0));
wr32(c, (RW(29) + 76), RW(4));
rd128(c, (RW(29) + 64) & ~15u, &c->r[3]);
wr8(c, (RW(5) + 4549), (u8)RW(0));
wr128(c, (RW(5) + 4560) & ~15u, &c->r[3]);
{ int t = RD(2) != RD(0); SET32(5, RW(5) + 640); if (t) { POLL(); goto L_00316294; } }
SET64(6, RD(0) + RD(0));
SET64(5, RD(16) + RD(0));
SET64(4, (s64)(s32)0x3f800000);
L_003162E8:;
wr8(c, (RW(5) + 4176), (u8)RW(0));
SET32(6, RW(6) + 1);
wr32(c, (RW(5) + 4180), RW(0));
SET64(2, RD(6) < (u64)(s64)11);
wr8(c, (RW(5) + 4300), (u8)RW(0));
wr32(c, (RW(5) + 4304), RW(0));
wr8(c, (RW(5) + 4424), (u8)RW(0));
wr32(c, (RW(5) + 4428), RW(0));
wr8(c, (RW(5) + 4548), (u8)RW(0));
wr32(c, (RW(29) + 48), RW(0));
wr32(c, (RW(29) + 52), RW(0));
wr32(c, (RW(29) + 56), RW(0));
wr32(c, (RW(29) + 60), RW(4));
rd128(c, (RW(29) + 48) & ~15u, &c->r[3]);
wr8(c, (RW(5) + 4549), (u8)RW(0));
wr128(c, (RW(5) + 4560) & ~15u, &c->r[3]);
{ int t = RD(2) != RD(0); SET32(5, RW(5) + 640); if (t) { POLL(); goto L_003162E8; } }
SET64(4, RD(17) + RD(0));
SET64(5, RD(16) + RD(0));
SET64(31, 0x316340); SET32(6, RW(0) + 1); MOD_F_00316380(c);
SET64(4, RD(17) + RD(0));
SET64(5, RD(16) + RD(0));
SET64(31, 0x316350); SET64(6, RD(0) + RD(0)); MOD_F_00316380(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x31635c); SET64(5, RD(16) + RD(0)); MOD_F_00316610(c);
SET64(4, RD(16) + RD(0));
SET64(31, 0x316368); SET64(5, RD(17) + RD(0)); MOD_F_00316610(c);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_00316380(c); return;
}

void MOD_F_00316380(Ctx *c) { /* func_00316380 */
ENTER(0x316380);
SET32(29, RW(29) + -128);
wr64(c, (RW(29) + 112), RD(31));
wr128(c, (RW(29) + 96) & ~15u, &c->r[22]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
SET64(22, RD(5) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
SET64(21, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(6) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(0) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, RD(19) & 0xffff);
L_003163B8:;
SET32(4, RW(3) + 4);
SET32(3, RW(4) << 1);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 8);
SET32(3, RW(21) + RW(3));
SET32(18, RW(3) + 11088);
SET64(3, rd8(c, (RW(3) + 11616)));
{ int t = RD(3) == RD(0);  if (t) goto L_00316500; }
SET64(3, rd8(c, (RW(18) + 529)));
{ int t = RD(3) != RD(0);  if (t) goto L_00316500; }
SET64(17, RD(0) + RD(0));
L_003163F0:;
SET64(3, RD(17) & 0xffff);
SET32(4, RW(3) + 4);
SET32(3, RW(4) << 1);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 8);
SET32(3, RW(22) + RW(3));
SET32(16, RW(3) + 11088);
SET64(3, rd8(c, (RW(3) + 11616)));
{ int t = RD(3) == RD(0);  if (t) goto L_003164F0; }
SET64(3, rd8(c, (RW(16) + 529)));
{ int t = RD(3) != RD(0);  if (t) goto L_003164F0; }
{ int t = RD(20) == RD(0); SET64(5, RD(0) + (s64)1); if (t) goto L_00316450; }
SET64(3, (s32)rd32(c, (RW(18) + 0)));
SET32(4, RW(0) + 3);
{ int t = RD(3) == RD(4);  if (t) goto L_00316478; }
SET64(3, (s32)rd32(c, (RW(16) + 0)));
{ int t = RD(3) == RD(4);  if (t) goto L_00316478; }
SET64(5, RD(0) + RD(0)); goto L_00316478;
L_00316450:;
SET64(3, (s32)rd32(c, (RW(18) + 0)));
SET32(4, RW(0) + 3);
{ int t = RD(3) == RD(4);  if (t) goto L_00316470; }
SET64(3, (s32)rd32(c, (RW(16) + 0)));
{ int t = RD(3) != RD(4);  if (t) goto L_00316478; }
L_00316470:;
SET64(5, RD(0) + RD(0));
L_00316478:;
{ int t = RD(5) == RD(0);  if (t) goto L_003164F0; }
SET64(4, RD(18) + RD(0));
SET64(31, 0x31648c); SET64(5, RD(16) + RD(0)); MOD_F_00315C80(c);
{ int t = RD(2) == RD(0);  if (t) goto L_003164F0; }
SET32(5, RW(0) + 1);
SET32(4, RW(0) + 3);
wr8(c, (RW(18) + 501), (u8)RW(5));
wr8(c, (RW(16) + 501), (u8)RW(5));
wr8(c, (RW(18) + 500), (u8)RW(5));
wr8(c, (RW(16) + 500), (u8)RW(5));
SET64(3, (s32)rd32(c, (RW(18) + 0)));
{ int t = RD(3) != RD(4);  if (t) goto L_003164C8; }
SET64(3, (s32)rd32(c, (RW(16) + 0)));
{ int t = RD(3) == RD(4);  if (t) goto L_003164C8; }
wr8(c, (RW(16) + 529), (u8)RW(5));
L_003164C8:;
SET64(3, (s32)rd32(c, (RW(16) + 0)));
SET32(4, RW(0) + 3);
{ int t = RD(3) != RD(4);  if (t) goto L_003164F0; }
SET64(3, (s32)rd32(c, (RW(18) + 0)));
{ int t = RD(3) == RD(4);  if (t) goto L_003164F0; }
SET32(3, RW(0) + 1);
wr8(c, (RW(18) + 529), (u8)RW(3));
L_003164F0:;
SET32(17, RW(17) + 1);
SET64(3, RD(17) < (u64)(s64)4);
{ int t = RD(3) != RD(0);  if (t) { POLL(); goto L_003163F0; } }
L_00316500:;
SET32(19, RW(19) + 1);
SET64(3, RD(19) < (u64)(s64)4);
if (RD(3) != RD(0)) { SET64(3, RD(19) & 0xffff); { POLL(); goto L_003163B8; } }
SET64(31, rd64(c, (RW(29) + 112)));
rd128(c, (RW(29) + 96) & ~15u, &c->r[22]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
MOD_F_00316540(c); return;
}

void MOD_F_00316540(Ctx *c) { /* func_00316540 */
ENTER(0x316540);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(6) + RD(0));
SET64(2, rd8(c, (RW(6) + 528)));
{ int t = RD(2) == RD(0); SET64(16, RD(7) + RD(0)); if (t) goto L_003165E4; }
SET64(2, rd8(c, (RW(17) + 529)));
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_003165E8; }
SET64(2, rd8(c, (RW(16) + 528)));
{ int t = RD(2) == RD(0);  if (t) goto L_003165E4; }
SET64(4, RD(17) + RD(0));
SET64(31, 0x316594); SET64(5, RD(16) + RD(0)); MOD_F_00315C80(c);
{ int t = RD(2) == RD(0);  if (t) goto L_003165E4; }
SET32(2, RW(0) + 1);
SET32(4, RW(16) + 128);
wr8(c, (RW(17) + 500), (u8)RW(2));
SET64(5, RD(19) + RD(0));
SET64(31, 0x3165b4); SET32(6, RW(17) + 640); MOD_F_00318640(c);
SET64(25, (s32)rd32(c, (RW(19) + 276)));
SET64(5, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 260)));
{ u32 t = RW(25); SET64(31, 0x3165c8); SET64(4, RD(19) + RD(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(18) + 276)));
SET64(5, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 264)));
{ u32 t = RW(25); SET64(31, 0x3165dc); SET64(4, RD(18) + RD(0)); rt_call(c, t); }
SET32(2, RW(0) + 1); goto L_003165E8;
L_003165E4:;
SET64(2, RD(0) + RD(0));
L_003165E8:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_00316610(c); return;
}

void MOD_F_00316610(Ctx *c) { /* func_00316610 */
ENTER(0x316610);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(25, (s32)rd32(c, (RW(5) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 212)));
{ u32 t = RW(25); SET64(31, 0x316644); SET64(4, RD(19) + RD(0)); rt_call(c, t); }
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x316650); SET32(4, RW(2) + RW(1)); MOD_F_0031D6D0(c);
c->f[1].u = RW(0);
c->fcc = F(1) == F(0);
if (!c->fcc) { SET64(31, rd64(c, (RW(29) + 80))); goto L_00316714; }
SET64(18, RD(0) + RD(0));
SET64(3, RD(18) & 0xffff);
L_0031666C:;
SET64(2, RD(0) | 0xfffe);
{ int t = RD(3) == RD(2);  if (t) goto L_00316698; }
SET64(2, RD(0) | 0xffff);
{ int t = RD(3) == RD(2);  if (t) goto L_00316690; }
 goto L_003166A0;
L_00316690:;
SET32(17, RW(20) + 29520); goto L_003166B8;
L_00316698:;
SET32(17, RW(20) + 30288); goto L_003166B8;
L_003166A0:;
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 8);
SET32(2, RW(20) + RW(2));
SET32(17, RW(2) + 11088);
L_003166B8:;
SET64(16, RD(0) + RD(0));
L_003166C0:;
SET64(3, RD(16) & 0xffff);
SET32(2, RW(3) << 2);
SET64(4, RD(20) + RD(0));
SET32(2, RW(2) + RW(3));
SET64(5, RD(19) + RD(0));
SET32(2, RW(2) << 7);
SET64(6, RD(17) + RD(0));
SET32(2, RW(19) + RW(2));
SET64(31, 0x3166e8); SET32(7, RW(2) + 4048); MOD_F_00316540(c);
{ int t = RD(2) != RD(0);  if (t) goto L_00316700; }
SET32(16, RW(16) + 1);
SET64(3, RD(16) < (u64)(s64)11);
{ int t = RD(3) != RD(0);  if (t) { POLL(); goto L_003166C0; } }
L_00316700:;
SET32(18, RW(18) + 1);
SET64(3, RD(18) < (u64)(s64)24);
if (RD(3) != RD(0)) { SET64(3, RD(18) & 0xffff); { POLL(); goto L_0031666C; } }
SET64(31, rd64(c, (RW(29) + 80)));
L_00316714:;
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
}

void MOD_F_00316730(Ctx *c) { /* func_00316730 */
ENTER(0x316730);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(0) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(16, RD(4) + RD(0));
L_00316750:;
SET64(25, (s32)rd32(c, (RW(17) + 11712)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x316760); SET32(4, RW(17) + 11088); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 31208)));
{ int t = RD(4) == RD(0);  if (t) goto L_00316780; }
SET64(25, (s32)rd32(c, (RW(4) + 624)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x31677c);  rt_call(c, t); }
wr32(c, (RW(16) + 31208), RW(0));
L_00316780:;
SET64(4, (s32)rd32(c, (RW(16) + 31204)));
{ int t = RD(4) == RD(0);  if (t) goto L_003167C0; }
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 96)));
{ u32 t = RW(25); SET64(31, 0x31679c);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_003167B8; }
SET64(4, (s32)rd32(c, (RW(16) + 31204)));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 88)));
{ u32 t = RW(25); SET64(31, 0x3167b8);  rt_call(c, t); }
L_003167B8:;
wr32(c, (RW(16) + 31204), RW(0));
L_003167C0:;
SET32(18, RW(18) + 1);
wr32(c, (RW(16) + 31056), RW(0));
SET64(3, RD(18) < (u64)(s64)20);
SET32(17, RW(17) + 768);
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 160); if (t) { POLL(); goto L_00316750; } }
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_003167F0(Ctx *c) { /* func_003167F0 */
ENTER(0x3167f0);
SET32(29, RW(29) + -160);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(0) + RD(0));
SET64(16, RD(4) + RD(0));
L_00316810:;
SET64(25, (s32)rd32(c, (RW(16) + 11712)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x316820); SET32(4, RW(16) + 11088); rt_call(c, t); }
wr32(c, (RW(16) + 11728), RW(0));
SET64(2, (s64)(s32)0x3f800000);
wr8(c, (RW(16) + 11732), (u8)RW(0));
SET64(3, (s64)(s32)0xbf800000);
wr8(c, (RW(16) + 11733), (u8)RW(0));
c->f[12].u = RW(0);
wr8(c, (RW(16) + 11734), (u8)RW(0));
c->f[13].u = RW(2);
wr8(c, (RW(16) + 11735), (u8)RW(0));
SET32(4, RW(29) + 152);
SET64(31, 0x316850); wr32(c, (RW(16) + 11736), RW(3)); MOD_F_00316AB0(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x31685c); SET32(4, RW(16) + 11740); MOD_F_00316A90(c);
c->f[12].u = RW(0);
SET64(2, (s64)(s32)0x3f800000);
c->f[14].u = RW(2);
SET32(4, RW(29) + 136);
SET64(31, 0x316874); c->f[13].u = c->f[12].u; MOD_F_00316A70(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x316880); SET32(4, RW(16) + 11748); MOD_F_00316A50(c);
c->f[12].u = RW(0);
SET64(2, (s64)(s32)0x3f800000);
c->f[14].u = RW(2);
SET32(4, RW(29) + 112);
SET64(5, RD(0) + RD(0));
SET64(31, 0x31689c); c->f[13].u = c->f[12].u; MOD_F_00316A30(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x3168a8); SET32(4, RW(16) + 11760); MOD_F_00316A00(c);
SET64(31, 0x3168b0); SET32(4, RW(16) + 11728); MOD_F_00318840(c);
SET64(19, RD(0) + RD(0));
SET32(18, RW(16) + 11728);
L_003168B8:;
SET32(4, RW(29) + 128);
c->f[12].u = RW(0);
SET64(31, 0x3168c8); c->f[13].u = c->f[12].u; MOD_F_003169F0(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x3168d4); SET32(4, RW(18) + 48); MOD_F_003169D0(c);
SET32(19, RW(19) + 1);
SET64(2, RD(19) < (u64)(s64)4);
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 8); if (t) { POLL(); goto L_003168B8; } }
c->f[12].u = RW(0);
wr16(c, (RW(16) + 11808), (u16)RW(0));
wr8(c, (RW(16) + 11810), (u8)RW(0));
SET32(4, RW(29) + 80);
SET64(5, RD(0) + RD(0));
SET64(6, RD(0) + RD(0));
SET64(7, RD(0) + RD(0));
SET64(8, RD(0) + RD(0));
c->f[13].u = c->f[12].u;
wr16(c, (RW(16) + 11812), (u16)RW(0));
SET64(31, 0x316914); c->f[14].u = c->f[12].u; MOD_F_003169A0(c);
SET32(4, RW(16) + 11816);
SET64(31, 0x316920); SET64(5, RD(2) + RD(0)); MOD_F_00316960(c);
SET32(3, RW(0) + -1);
SET64(4, (s64)(s32)0x40a00000);
wr16(c, (RW(16) + 11836), (u16)RW(3));
SET32(17, RW(17) + 1);
wr16(c, (RW(16) + 11838), (u16)RW(0));
SET64(3, RD(17) < (u64)(s64)4);
wr32(c, (RW(16) + 11840), RW(4));
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 768); if (t) { POLL(); goto L_00316810; } }
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 160); return;
}

void MOD_F_00316960(Ctx *c) { /* func_00316960 */
ENTER(0x316960);
SET64(3, rd16(c, (RW(5) + 0)));
SET64(2, RD(4) + RD(0));
wr16(c, (RW(4) + 0), (u16)RW(3));
SET64(3, rd16(c, (RW(5) + 2)));
wr16(c, (RW(4) + 2), (u16)RW(3));
SET64(3, rd16(c, (RW(5) + 4)));
wr16(c, (RW(4) + 4), (u16)RW(3));
SET64(3, rd16(c, (RW(5) + 6)));
wr16(c, (RW(4) + 6), (u16)RW(3));
c->f[0].u = rd32(c, (RW(5) + 8));
wr32(c, (RW(4) + 8), c->f[0].u);
c->f[0].u = rd32(c, (RW(5) + 12));
wr32(c, (RW(4) + 12), c->f[0].u);
c->f[0].u = rd32(c, (RW(5) + 16));
wr32(c, (RW(4) + 16), c->f[0].u); return;
}

void MOD_F_003169A0(Ctx *c) { /* func_003169A0 */
ENTER(0x3169a0);
wr16(c, (RW(4) + 0), (u16)RW(5));
SET64(2, RD(4) + RD(0));
wr16(c, (RW(4) + 2), (u16)RW(6));
wr16(c, (RW(4) + 4), (u16)RW(7));
wr16(c, (RW(4) + 6), (u16)RW(8));
wr32(c, (RW(4) + 8), c->f[12].u);
wr32(c, (RW(4) + 12), c->f[13].u);
wr32(c, (RW(4) + 16), c->f[14].u); return;
MOD_F_003169D0(c); return;
}

void MOD_F_003169D0(Ctx *c) { /* func_003169D0 */
ENTER(0x3169d0);
c->f[0].u = rd32(c, (RW(5) + 0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 0), c->f[0].u);
c->f[0].u = rd32(c, (RW(5) + 4));
wr32(c, (RW(4) + 4), c->f[0].u); return;
MOD_F_003169F0(c); return;
}

void MOD_F_003169F0(Ctx *c) { /* func_003169F0 */
ENTER(0x3169f0);
wr32(c, (RW(4) + 0), c->f[12].u);
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 4), c->f[13].u); return;
}

void MOD_F_00316A00(Ctx *c) { /* func_00316A00 */
ENTER(0x316a00);
c->f[0].u = rd32(c, (RW(5) + 0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 0), c->f[0].u);
c->f[0].u = rd32(c, (RW(5) + 4));
wr32(c, (RW(4) + 4), c->f[0].u);
c->f[0].u = rd32(c, (RW(5) + 8));
wr32(c, (RW(4) + 8), c->f[0].u);
SET64(3, rd16(c, (RW(5) + 12)));
wr16(c, (RW(4) + 12), (u16)RW(3)); return;
MOD_F_00316A30(c); return;
}

void MOD_F_00316A30(Ctx *c) { /* func_00316A30 */
ENTER(0x316a30);
wr32(c, (RW(4) + 0), c->f[12].u);
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 4), c->f[13].u);
wr32(c, (RW(4) + 8), c->f[14].u);
wr16(c, (RW(4) + 12), (u16)RW(5)); return;
MOD_F_00316A50(c); return;
}

void MOD_F_00316A50(Ctx *c) { /* func_00316A50 */
ENTER(0x316a50);
c->f[0].u = rd32(c, (RW(5) + 0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 0), c->f[0].u);
c->f[0].u = rd32(c, (RW(5) + 4));
wr32(c, (RW(4) + 4), c->f[0].u);
c->f[0].u = rd32(c, (RW(5) + 8));
wr32(c, (RW(4) + 8), c->f[0].u); return;
}

void MOD_F_00316A70(Ctx *c) { /* func_00316A70 */
ENTER(0x316a70);
wr32(c, (RW(4) + 0), c->f[12].u);
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 4), c->f[13].u);
wr32(c, (RW(4) + 8), c->f[14].u); return;
MOD_F_00316A90(c); return;
}

void MOD_F_00316A90(Ctx *c) { /* func_00316A90 */
ENTER(0x316a90);
c->f[0].u = rd32(c, (RW(5) + 0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 0), c->f[0].u);
c->f[0].u = rd32(c, (RW(5) + 4));
wr32(c, (RW(4) + 4), c->f[0].u); return;
MOD_F_00316AB0(c); return;
}

void MOD_F_00316AB0(Ctx *c) { /* func_00316AB0 */
ENTER(0x316ab0);
wr32(c, (RW(4) + 0), c->f[12].u);
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 4), c->f[13].u); return;
}

void MOD_F_00316AC0(Ctx *c) { /* func_00316AC0 */
ENTER(0x316ac0);
SET32(29, RW(29) + -160);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(0) + RD(0));
SET64(16, RD(4) + RD(0));
L_00316AE0:;
SET64(25, (s32)rd32(c, (RW(16) + 11712)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x316af0); SET32(4, RW(16) + 11088); rt_call(c, t); }
wr32(c, (RW(16) + 11728), RW(0));
SET64(2, (s64)(s32)0x3f800000);
wr8(c, (RW(16) + 11732), (u8)RW(0));
SET64(3, (s64)(s32)0xbf800000);
wr8(c, (RW(16) + 11733), (u8)RW(0));
c->f[12].u = RW(0);
wr8(c, (RW(16) + 11734), (u8)RW(0));
c->f[13].u = RW(2);
wr8(c, (RW(16) + 11735), (u8)RW(0));
SET32(4, RW(29) + 152);
SET64(31, 0x316b20); wr32(c, (RW(16) + 11736), RW(3)); MOD_F_00316AB0(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x316b2c); SET32(4, RW(16) + 11740); MOD_F_00316A90(c);
c->f[12].u = RW(0);
SET64(2, (s64)(s32)0x3f800000);
c->f[14].u = RW(2);
SET32(4, RW(29) + 136);
SET64(31, 0x316b44); c->f[13].u = c->f[12].u; MOD_F_00316A70(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x316b50); SET32(4, RW(16) + 11748); MOD_F_00316A50(c);
c->f[12].u = RW(0);
SET64(2, (s64)(s32)0x3f800000);
c->f[14].u = RW(2);
SET32(4, RW(29) + 112);
SET64(5, RD(0) + RD(0));
SET64(31, 0x316b6c); c->f[13].u = c->f[12].u; MOD_F_00316A30(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x316b78); SET32(4, RW(16) + 11760); MOD_F_00316A00(c);
SET64(31, 0x316b80); SET32(4, RW(16) + 11728); MOD_F_00318840(c);
SET64(19, RD(0) + RD(0));
SET32(18, RW(16) + 11728);
L_00316B88:;
SET32(4, RW(29) + 128);
c->f[12].u = RW(0);
SET64(31, 0x316b98); c->f[13].u = c->f[12].u; MOD_F_003169F0(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x316ba4); SET32(4, RW(18) + 48); MOD_F_003169D0(c);
SET32(19, RW(19) + 1);
SET64(2, RD(19) < (u64)(s64)4);
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 8); if (t) { POLL(); goto L_00316B88; } }
c->f[12].u = RW(0);
wr16(c, (RW(16) + 11808), (u16)RW(0));
wr8(c, (RW(16) + 11810), (u8)RW(0));
SET32(4, RW(29) + 80);
SET64(5, RD(0) + RD(0));
SET64(6, RD(0) + RD(0));
SET64(7, RD(0) + RD(0));
SET64(8, RD(0) + RD(0));
c->f[13].u = c->f[12].u;
wr16(c, (RW(16) + 11812), (u16)RW(0));
SET64(31, 0x316be4); c->f[14].u = c->f[12].u; MOD_F_003169A0(c);
SET32(4, RW(16) + 11816);
SET64(31, 0x316bf0); SET64(5, RD(2) + RD(0)); MOD_F_00316960(c);
SET32(3, RW(0) + -1);
SET64(4, (s64)(s32)0x40a00000);
wr16(c, (RW(16) + 11836), (u16)RW(3));
SET32(17, RW(17) + 1);
wr16(c, (RW(16) + 11838), (u16)RW(0));
SET64(3, RD(17) < (u64)(s64)24);
wr32(c, (RW(16) + 11840), RW(4));
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 768); if (t) { POLL(); goto L_00316AE0; } }
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 160); return;
}

void MOD_F_00316C30(Ctx *c) { /* func_00316C30 */
ENTER(0x316c30);
SET32(29, RW(29) + -16);
SET64(7, RD(0) + RD(0));
SET64(6, (s64)(s32)0x3f800000);
L_00316C3C:;
wr8(c, (RW(4) + 4176), (u8)RW(0));
SET32(7, RW(7) + 1);
wr32(c, (RW(4) + 4180), RW(0));
SET64(3, RD(7) < (u64)(s64)11);
wr8(c, (RW(4) + 4300), (u8)RW(0));
wr32(c, (RW(4) + 4304), RW(0));
wr8(c, (RW(4) + 4424), (u8)RW(0));
wr32(c, (RW(4) + 4428), RW(0));
wr8(c, (RW(4) + 4548), (u8)RW(0));
wr32(c, (RW(29) + 0), RW(0));
wr32(c, (RW(29) + 4), RW(0));
wr32(c, (RW(29) + 8), RW(0));
wr32(c, (RW(29) + 12), RW(6));
rd128(c, (RW(29) + 0) & ~15u, &c->r[5]);
wr8(c, (RW(4) + 4549), (u8)RW(0));
wr128(c, (RW(4) + 4560) & ~15u, &c->r[5]);
{ int t = RD(3) != RD(0); SET32(4, RW(4) + 640); if (t) { POLL(); goto L_00316C3C; } }
SET32(29, RW(29) + 16); return;
MOD_F_00316C90(c); return;
}

void MOD_F_00316C90(Ctx *c) { /* func_00316C90 */
ENTER(0x316c90);
SET32(29, RW(29) + -160);
SET64(5, RD(0) + RD(0));
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, RD(5) & 0xffff);
L_00316CAC:;
SET32(3, RW(2) + 4);
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 8);
SET32(2, RW(4) + RW(2));
SET32(16, RW(2) + 11088);
SET64(2, rd8(c, (RW(2) + 11616)));
if (RD(2) != RD(0)) { SET32(5, RW(5) + 1); goto L_00316E3C; }
SET64(25, (s32)rd32(c, (RW(16) + 624)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x316ce0); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
wr32(c, (RW(16) + 640), RW(0));
SET64(2, (s64)(s32)0x3f800000);
wr8(c, (RW(16) + 644), (u8)RW(0));
SET64(3, (s64)(s32)0xbf800000);
wr8(c, (RW(16) + 645), (u8)RW(0));
c->f[12].u = RW(0);
wr8(c, (RW(16) + 646), (u8)RW(0));
c->f[13].u = RW(2);
wr8(c, (RW(16) + 647), (u8)RW(0));
SET32(4, RW(29) + 152);
SET64(31, 0x316d10); wr32(c, (RW(16) + 648), RW(3)); MOD_F_00316AB0(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x316d1c); SET32(4, RW(16) + 652); MOD_F_00316A90(c);
c->f[12].u = RW(0);
SET64(2, (s64)(s32)0x3f800000);
c->f[14].u = RW(2);
SET32(4, RW(29) + 136);
SET64(31, 0x316d34); c->f[13].u = c->f[12].u; MOD_F_00316A70(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x316d40); SET32(4, RW(16) + 660); MOD_F_00316A50(c);
c->f[12].u = RW(0);
SET64(2, (s64)(s32)0x3f800000);
c->f[14].u = RW(2);
SET32(4, RW(29) + 96);
SET64(5, RD(0) + RD(0));
SET64(31, 0x316d5c); c->f[13].u = c->f[12].u; MOD_F_00316A30(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x316d68); SET32(4, RW(16) + 672); MOD_F_00316A00(c);
SET64(31, 0x316d70); SET32(4, RW(16) + 640); MOD_F_00318840(c);
SET64(18, RD(0) + RD(0));
SET32(17, RW(16) + 640);
L_00316D78:;
c->f[12].u = RW(0);
SET32(4, RW(29) + 128);
SET64(31, 0x316d88); c->f[13].u = c->f[12].u; MOD_F_003169F0(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x316d94); SET32(4, RW(17) + 48); MOD_F_003169D0(c);
SET32(18, RW(18) + 1);
SET64(2, RD(18) < (u64)(s64)4);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 8); if (t) { POLL(); goto L_00316D78; } }
c->f[12].u = RW(0);
wr16(c, (RW(16) + 720), (u16)RW(0));
wr8(c, (RW(16) + 722), (u8)RW(0));
SET32(4, RW(29) + 64);
SET64(5, RD(0) + RD(0));
SET64(6, RD(0) + RD(0));
SET64(7, RD(0) + RD(0));
SET64(8, RD(0) + RD(0));
c->f[13].u = c->f[12].u;
wr16(c, (RW(16) + 724), (u16)RW(0));
SET64(31, 0x316dd4); c->f[14].u = c->f[12].u; MOD_F_003169A0(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x316de0); SET32(4, RW(16) + 728); MOD_F_00316960(c);
SET32(2, RW(0) + -1);
SET64(3, (s64)(s32)0x3f800000);
wr16(c, (RW(16) + 748), (u16)RW(2));
SET64(2, (s64)(s32)0x40a00000);
wr16(c, (RW(16) + 750), (u16)RW(0));
wr32(c, (RW(16) + 752), RW(2));
wr32(c, (RW(16) + 0), RW(0));
SET64(2, RD(16) + RD(0));
wr8(c, (RW(16) + 128), (u8)RW(0));
wr32(c, (RW(16) + 132), RW(0));
wr8(c, (RW(16) + 252), (u8)RW(0));
wr32(c, (RW(16) + 256), RW(0));
wr8(c, (RW(16) + 376), (u8)RW(0));
wr32(c, (RW(16) + 380), RW(0));
wr8(c, (RW(16) + 500), (u8)RW(0));
wr32(c, (RW(29) + 112), RW(0));
wr32(c, (RW(29) + 124), RW(3));
wr32(c, (RW(29) + 116), RW(0));
wr32(c, (RW(29) + 120), RW(0));
rd128(c, (RW(29) + 112) & ~15u, &c->r[3]);
wr8(c, (RW(16) + 501), (u8)RW(0));
wr128(c, (RW(16) + 512) & ~15u, &c->r[3]); goto L_00316E70;
L_00316E3C:;
SET64(2, RD(5) < (u64)(s64)20);
if (RD(2) != RD(0)) { SET64(2, RD(5) & 0xffff); { POLL(); goto L_00316CAC; } }
SET64(2, (s8)rd8(c, (RW(28) + -29760)));
{ int t = RD(2) != RD(0);  if (t) goto L_00316E68; }
SET64(4, (s64)(s32)0x540000);
SET64(31, 0x316e60); SET32(4, RW(4) + -19776); MOD_F_00317EE0(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29760), (u8)RW(2));
L_00316E68:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -19776);
L_00316E70:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 160); return;
MOD_F_00316E90(c); return;
}

void MOD_F_00316E90(Ctx *c) { /* func_00316E90 */
ENTER(0x316e90);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(0) + RD(0));
SET64(16, RD(4) + RD(0));
L_00316EB0:;
{ int t = RD(18) == RD(0);  if (t) goto L_00316ED0; }
SET64(25, (s32)rd32(c, (RW(16) + 4672)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x316ec8); SET32(4, RW(16) + 4048); rt_call(c, t); }
 goto L_00316EE0;
L_00316ED0:;
SET64(25, (s32)rd32(c, (RW(16) + 4672)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x316ee0); SET32(4, RW(16) + 4048); rt_call(c, t); }
L_00316EE0:;
SET32(17, RW(17) + 1);
SET64(3, RD(17) < (u64)(s64)11);
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 640); if (t) { POLL(); goto L_00316EB0; } }
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_00316F10(c); return;
}

void MOD_F_00316F10(Ctx *c) { /* func_00316F10 */
ENTER(0x316f10);
wr8(c, (RW(4) + 528), (u8)RW(0)); return;
MOD_F_00316F20(c); return;
}

void MOD_F_00316F20(Ctx *c) { /* func_00316F20 */
ENTER(0x316f20);
SET32(3, RW(0) + 1);
wr8(c, (RW(4) + 528), (u8)RW(3));
wr8(c, (RW(4) + 529), (u8)RW(0)); return;
}

void MOD_F_00316F30(Ctx *c) { /* func_00316F30 */
ENTER(0x316f30);
SET32(29, RW(29) + -352);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
SET64(21, RD(0) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET32(20, RW(29) + 288);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(0) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(18, RD(16) + RD(0));
L_00316F64:;
SET64(3, (s32)rd32(c, (RW(16) + 4032)));
SET64(2, (s64)(s32)0x3f0000);
SET32(2, RW(2) + -32192);
SET32(3, RW(3) + RW(19));
SET64(3, rd16(c, (RW(3) + 16)));
SET32(3, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET64(5, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x316f8c); SET64(4, RD(16) + RD(0)); MOD_F_001513E0(c);
SET64(4, RD(16) + RD(0));
SET64(31, 0x316f98); SET64(5, RD(2) + RD(0)); MOD_F_001513C0(c);
SET64(17, RD(2) + RD(0));
SET64(31, 0x316fa4); SET32(4, RW(29) + 288); MOD_F_002ABDC0(c);
rd128(c, (RW(17) + 64) & ~15u, &c->r[2]);
SET32(4, RW(18) + 4048);
SET32(5, RW(29) + 288);
wr128(c, (RW(20) + 0) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 80) & ~15u, &c->r[2]);
wr128(c, (RW(20) + 16) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 96) & ~15u, &c->r[2]);
wr128(c, (RW(20) + 32) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 112) & ~15u, &c->r[2]);
SET64(31, 0x316fd0); wr128(c, (RW(20) + 48) & ~15u, &c->r[2]); MOD_F_003180F0(c);
SET32(21, RW(21) + 1);
SET32(19, RW(19) + 20);
SET64(3, RD(21) < (u64)(s64)11);
{ int t = RD(3) != RD(0); SET32(18, RW(18) + 640); if (t) { POLL(); goto L_00316F64; } }
SET64(19, RD(0) + RD(0));
SET64(17, RD(16) + RD(0));
L_00316FEC:;
SET64(3, rd8(c, (RW(17) + 11616)));
{ int t = RD(3) == RD(0); SET32(18, RW(17) + 11088); if (t) goto L_003170F8; }
SET64(5, rd16(c, (RW(18) + 756)));
SET64(31, 0x317004); SET64(4, RD(16) + RD(0)); MOD_F_001513C0(c);
SET64(4, rd16(c, (RW(18) + 758)));
SET32(3, RW(0) + 2);
{ int t = RD(4) == RD(3);  if (t) goto L_00317038; }
SET32(3, RW(0) + 1);
{ int t = RD(4) == RD(3);  if (t) goto L_00317038; }
SET64(4, RD(18) + RD(0));
SET64(31, 0x31702c); SET32(5, RW(2) + 64); MOD_F_003180F0(c);
 goto L_003170F8;
L_00317038:;
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 284), RW(3));
wr32(c, (RW(29) + 272), RW(0));
SET32(3, RW(0) + 1);
wr32(c, (RW(29) + 276), RW(0));
wr32(c, (RW(29) + 280), RW(0));
rd128(c, (RW(2) + 112) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 272) & ~15u, &c->r[2]);
SET64(2, rd16(c, (RW(18) + 758)));
{ int t = RD(2) != RD(3);  if (t) goto L_0031707C; }
SET64(5, (s64)(s32)0x4b0000);
SET64(4, RD(16) + RD(0));
SET64(31, 0x317074); SET32(5, RW(5) + 32032); MOD_F_001513E0(c);
SET64(5, RD(2) & 0xffff); goto L_00317090;
L_0031707C:;
SET64(5, (s64)(s32)0x4b0000);
SET64(4, RD(16) + RD(0));
SET64(31, 0x31708c); SET32(5, RW(5) + 32048); MOD_F_001513E0(c);
SET64(5, RD(2) & 0xffff);
L_00317090:;
SET64(31, 0x317098); SET64(4, RD(16) + RD(0)); MOD_F_001513C0(c);
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 256), RW(0));
wr32(c, (RW(29) + 268), RW(3));
SET32(4, RW(29) + 240);
wr32(c, (RW(29) + 260), RW(0));
SET64(5, RD(16) + RD(0));
wr32(c, (RW(29) + 264), RW(0));
SET32(6, RW(29) + 272);
rd128(c, (RW(2) + 112) & ~15u, &c->r[2]);
SET32(7, RW(29) + 256);
SET64(31, 0x3170c8); wr128(c, (RW(29) + 256) & ~15u, &c->r[2]); MOD_F_00151220(c);
SET64(31, 0x3170d0); SET32(4, RW(29) + 112); MOD_F_0013AEB0(c);
SET32(4, RW(29) + 112);
SET64(31, 0x3170dc); SET32(5, RW(29) + 240); MOD_F_00164980(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x3170e8); SET32(4, RW(29) + 176); MOD_F_0013ADB0(c);
SET64(4, RD(18) + RD(0));
SET64(31, 0x3170f4); SET32(5, RW(29) + 176); MOD_F_003180F0(c);
L_003170F8:;
SET32(19, RW(19) + 1);
SET64(3, RD(19) < (u64)(s64)4);
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 768); if (t) { POLL(); goto L_00316FEC; } }
SET64(31, rd64(c, (RW(29) + 96)));
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 352); return;
MOD_F_00317130(c); return;
}

void MOD_F_00317130(Ctx *c) { /* func_00317130 */
ENTER(0x317130);
SET32(29, RW(29) + -256);
SET64(2, (s64)(s32)0x3f800000);
wr64(c, (RW(29) + 48), RD(31));
SET64(3, (s64)(s32)0xbf800000);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
c->f[12].u = RW(0);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
c->f[13].u = RW(2);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr32(c, (RW(4) + 30160), RW(0));
SET64(16, RD(4) + RD(0));
wr8(c, (RW(4) + 30164), (u8)RW(0));
wr8(c, (RW(4) + 30165), (u8)RW(0));
wr8(c, (RW(4) + 30166), (u8)RW(0));
wr8(c, (RW(4) + 30167), (u8)RW(0));
wr32(c, (RW(4) + 30168), RW(3));
SET64(31, 0x317178); SET32(4, RW(29) + 248); MOD_F_00316AB0(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x317184); SET32(4, RW(16) + 30172); MOD_F_00316A90(c);
c->f[12].u = RW(0);
SET64(2, (s64)(s32)0x3f800000);
c->f[14].u = RW(2);
SET32(4, RW(29) + 232);
SET64(31, 0x31719c); c->f[13].u = c->f[12].u; MOD_F_00316A70(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x3171a8); SET32(4, RW(16) + 30180); MOD_F_00316A50(c);
c->f[12].u = RW(0);
SET64(2, (s64)(s32)0x3f800000);
c->f[14].u = RW(2);
SET32(4, RW(29) + 144);
SET64(5, RD(0) + RD(0));
SET64(31, 0x3171c4); c->f[13].u = c->f[12].u; MOD_F_00316A30(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x3171d0); SET32(4, RW(16) + 30192); MOD_F_00316A00(c);
SET64(31, 0x3171d8); SET32(4, RW(16) + 30160); MOD_F_00318840(c);
SET64(18, RD(0) + RD(0));
SET32(17, RW(16) + 30160);
L_003171E0:;
c->f[12].u = RW(0);
SET32(4, RW(29) + 224);
SET64(31, 0x3171f0); c->f[13].u = c->f[12].u; MOD_F_003169F0(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x3171fc); SET32(4, RW(17) + 48); MOD_F_003169D0(c);
SET32(18, RW(18) + 1);
SET64(2, RD(18) < (u64)(s64)4);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 8); if (t) { POLL(); goto L_003171E0; } }
c->f[12].u = RW(0);
wr16(c, (RW(16) + 30240), (u16)RW(0));
wr8(c, (RW(16) + 30242), (u8)RW(0));
SET32(4, RW(29) + 112);
SET64(5, RD(0) + RD(0));
SET64(6, RD(0) + RD(0));
SET64(7, RD(0) + RD(0));
SET64(8, RD(0) + RD(0));
c->f[13].u = c->f[12].u;
wr16(c, (RW(16) + 30244), (u16)RW(0));
SET64(31, 0x31723c); c->f[14].u = c->f[12].u; MOD_F_003169A0(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x317248); SET32(4, RW(16) + 30248); MOD_F_00316960(c);
SET32(3, RW(0) + -1);
SET64(2, (s64)(s32)0x40a00000);
wr16(c, (RW(16) + 30268), (u16)RW(3));
wr16(c, (RW(16) + 30270), (u16)RW(0));
wr32(c, (RW(16) + 30272), RW(2));
SET64(25, (s32)rd32(c, (RW(16) + 30144)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x31726c); SET32(4, RW(16) + 29520); rt_call(c, t); }
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 176), RW(0));
wr32(c, (RW(29) + 180), RW(0));
c->f[13].u = RW(2);
wr32(c, (RW(29) + 188), RW(2));
c->f[12].u = RW(0);
wr32(c, (RW(29) + 184), RW(0));
SET64(2, (s64)(s32)0xbf800000);
rd128(c, (RW(29) + 176) & ~15u, &c->r[3]);
SET32(4, RW(29) + 216);
wr32(c, (RW(16) + 29520), RW(0));
wr128(c, (RW(16) + 30064) & ~15u, &c->r[3]);
wr32(c, (RW(16) + 30928), RW(0));
wr8(c, (RW(16) + 30932), (u8)RW(0));
wr8(c, (RW(16) + 30933), (u8)RW(0));
wr8(c, (RW(16) + 30934), (u8)RW(0));
wr8(c, (RW(16) + 30935), (u8)RW(0));
SET64(31, 0x3172b8); wr32(c, (RW(16) + 30936), RW(2)); MOD_F_00316AB0(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x3172c4); SET32(4, RW(16) + 30940); MOD_F_00316A90(c);
c->f[12].u = RW(0);
SET64(2, (s64)(s32)0x3f800000);
c->f[14].u = RW(2);
SET32(4, RW(29) + 200);
SET64(31, 0x3172dc); c->f[13].u = c->f[12].u; MOD_F_00316A70(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x3172e8); SET32(4, RW(16) + 30948); MOD_F_00316A50(c);
c->f[12].u = RW(0);
SET64(2, (s64)(s32)0x3f800000);
c->f[14].u = RW(2);
SET32(4, RW(29) + 96);
SET64(5, RD(0) + RD(0));
SET64(31, 0x317304); c->f[13].u = c->f[12].u; MOD_F_00316A30(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x317310); SET32(4, RW(16) + 30960); MOD_F_00316A00(c);
SET64(31, 0x317318); SET32(4, RW(16) + 30928); MOD_F_00318840(c);
SET64(18, RD(0) + RD(0));
SET32(17, RW(16) + 30928);
L_00317320:;
c->f[12].u = RW(0);
SET32(4, RW(29) + 192);
SET64(31, 0x317330); c->f[13].u = c->f[12].u; MOD_F_003169F0(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x31733c); SET32(4, RW(17) + 48); MOD_F_003169D0(c);
SET32(18, RW(18) + 1);
SET64(2, RD(18) < (u64)(s64)4);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 8); if (t) { POLL(); goto L_00317320; } }
c->f[12].u = RW(0);
wr16(c, (RW(16) + 31008), (u16)RW(0));
wr8(c, (RW(16) + 31010), (u8)RW(0));
SET32(4, RW(29) + 64);
SET64(5, RD(0) + RD(0));
SET64(6, RD(0) + RD(0));
SET64(7, RD(0) + RD(0));
SET64(8, RD(0) + RD(0));
c->f[13].u = c->f[12].u;
wr16(c, (RW(16) + 31012), (u16)RW(0));
SET64(31, 0x31737c); c->f[14].u = c->f[12].u; MOD_F_003169A0(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x317388); SET32(4, RW(16) + 31016); MOD_F_00316960(c);
SET32(3, RW(0) + -1);
SET64(2, (s64)(s32)0x40a00000);
wr16(c, (RW(16) + 31036), (u16)RW(3));
wr16(c, (RW(16) + 31038), (u16)RW(0));
wr32(c, (RW(16) + 31040), RW(2));
SET64(25, (s32)rd32(c, (RW(16) + 30912)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x3173ac); SET32(4, RW(16) + 30288); rt_call(c, t); }
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 160), RW(0));
wr32(c, (RW(29) + 172), RW(3));
wr32(c, (RW(29) + 164), RW(0));
wr32(c, (RW(29) + 168), RW(0));
rd128(c, (RW(29) + 160) & ~15u, &c->r[3]);
wr32(c, (RW(16) + 30288), RW(0));
wr128(c, (RW(16) + 30832) & ~15u, &c->r[3]);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 256); return;
MOD_F_003173F0(c); return;
}

void MOD_F_003173F0(Ctx *c) { /* func_003173F0 */
ENTER(0x3173f0);
SET32(29, RW(29) + -128);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(31, 0x317414); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_001E6590(c);
SET64(2, (s64)(s32)0x4b0000);
SET64(19, RD(0) + RD(0));
SET32(2, RW(2) + 31808);
SET64(18, RD(0) + RD(0));
wr32(c, (RW(20) + 4032), RW(2));
SET64(17, RD(20) + RD(0));
L_0031742C:;
SET64(25, (s32)rd32(c, (RW(17) + 4672)));
SET32(4, RW(17) + 4048);
SET64(2, (s32)rd32(c, (RW(20) + 4032)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x317444); SET32(16, RW(2) + RW(18)); rt_call(c, t); }
c->f[0].u = rd32(c, (RW(16) + 12));
SET32(3, RW(0) + 1);
SET64(2, (s64)(s32)0x3f800000);
SET32(19, RW(19) + 1);
wr32(c, (RW(29) + 124), RW(2));
SET32(18, RW(18) + 20);
wr32(c, (RW(17) + 4048), RW(3));
SET64(2, RD(19) < (u64)(s64)11);
wr32(c, (RW(17) + 4064), c->f[0].u);
c->f[2].u = rd32(c, (RW(16) + 8));
c->f[1].u = rd32(c, (RW(16) + 4));
c->f[0].u = rd32(c, (RW(16) + 0));
wr32(c, (RW(29) + 120), c->f[2].u);
wr32(c, (RW(29) + 116), c->f[1].u);
wr32(c, (RW(29) + 112), c->f[0].u);
rd128(c, (RW(29) + 112) & ~15u, &c->r[3]);
wr128(c, (RW(17) + 4592) & ~15u, &c->r[3]);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 640); if (t) { POLL(); goto L_0031742C; } }
SET64(17, RD(0) + RD(0));
SET64(16, RD(20) + RD(0));
L_00317498:;
SET64(25, (s32)rd32(c, (RW(16) + 11712)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x3174a8); SET32(4, RW(16) + 11088); rt_call(c, t); }
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 96), RW(0));
wr32(c, (RW(29) + 108), RW(2));
SET32(17, RW(17) + 1);
wr32(c, (RW(29) + 100), RW(0));
SET64(2, RD(17) < (u64)(s64)24);
wr32(c, (RW(29) + 104), RW(0));
rd128(c, (RW(29) + 96) & ~15u, &c->r[3]);
wr32(c, (RW(16) + 11088), RW(0));
wr128(c, (RW(16) + 11632) & ~15u, &c->r[3]);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 768); if (t) { POLL(); goto L_00317498; } }
SET64(31, 0x3174e0); SET64(4, RD(20) + RD(0)); MOD_F_00317130(c);
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
}

void MOD_F_00317500(Ctx *c) { /* func_00317500 */
ENTER(0x317500);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x317510);  MOD_F_001E6080(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_00317520(c); return;
}

void MOD_F_00317520(Ctx *c) { /* func_00317520 */
ENTER(0x317520);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x317530);  MOD_F_001E7620(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_00317540(c); return;
}

void MOD_F_00317540(Ctx *c) { /* func_00317540 */
ENTER(0x317540);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x317550);  MOD_F_001E76A0(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_00317560(c); return;
}

void MOD_F_00317560(Ctx *c) { /* func_00317560 */
ENTER(0x317560);
SET32(29, RW(29) + -592);
SET64(5, RD(0) + RD(0));
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[22].u = c->f[12].u;
c->f[21].u = c->f[13].u;
c->f[20].u = c->f[14].u;
L_00317594:;
SET64(3, (s32)rd32(c, (RW(4) + 31056)));
SET64(3, RD(0) < RD(3));
if (RD(3) != RD(0)) { SET32(5, RW(5) + 1); goto L_003177A4; }
SET32(2, RW(5) << 2);
SET32(4, RW(29) + 144);
SET32(2, RW(2) + RW(5));
SET32(2, RW(2) << 5);
SET64(5, (s32)rd32(c, (RW(17) + 912)));
SET32(2, RW(17) + RW(2));
SET64(31, 0x3175c4); SET32(16, RW(2) + 31056); MOD_F_0013ADB0(c);
SET64(31, 0x3175cc); SET32(4, RW(29) + 144); MOD_F_00147A30(c);
SET64(31, 0x3175d4); SET64(4, RD(2) + RD(0)); MOD_F_00147A00(c);
SET32(4, RW(29) + 528);
SET64(31, 0x3175e0); SET32(5, RW(29) + 144); MOD_F_0013ADB0(c);
SET64(31, 0x3175e8); SET32(4, RW(29) + 80); MOD_F_0013AEB0(c);
SET64(1, RD(0) | 0x85e0);
SET32(4, RW(29) + 80);
SET64(31, 0x3175f8); SET32(5, RW(17) + RW(1)); MOD_F_00158780(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x317604); SET32(4, RW(29) + 368); MOD_F_0013ADB0(c);
SET32(4, RW(29) + 208);
SET32(5, RW(29) + 368);
SET64(31, 0x317614); SET32(6, RW(29) + 528); MOD_F_002AB820(c);
SET64(31, 0x31761c); SET32(4, RW(29) + 464); MOD_F_002ABDC0(c);
rd128(c, (RW(29) + 208) & ~15u, &c->r[7]);
SET64(1, RD(0) | 0x85f0);
rd128(c, (RW(29) + 224) & ~15u, &c->r[3]);
SET32(6, RW(29) + 464);
rd128(c, (RW(29) + 240) & ~15u, &c->r[2]);
SET32(4, RW(29) + 352);
wr128(c, (RW(29) + 464) & ~15u, &c->r[7]);
SET32(5, RW(17) + RW(1));
wr128(c, (RW(29) + 480) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 496) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 256) & ~15u, &c->r[2]);
SET64(31, 0x317650); wr128(c, (RW(29) + 512) & ~15u, &c->r[2]); MOD_F_002ACB10(c);
SET64(2, (s64)(s32)0x3f800000);
SET64(1, RD(0) | 0x8600);
wr32(c, (RW(29) + 460), RW(2));
SET32(4, RW(29) + 336);
rd128(c, (RW(29) + 352) & ~15u, &c->r[2]);
SET32(5, RW(17) + RW(1));
wr32(c, (RW(29) + 448), RW(0));
SET32(6, RW(29) + 464);
wr32(c, (RW(29) + 452), RW(0));
wr32(c, (RW(29) + 456), RW(0));
SET64(31, 0x317680); wr128(c, (RW(29) + 448) & ~15u, &c->r[2]); MOD_F_002ACB10(c);
SET64(2, (s64)(s32)0x3f800000);
SET64(1, RD(0) | 0x85d0);
wr32(c, (RW(29) + 444), RW(2));
SET32(4, RW(29) + 272);
rd128(c, (RW(29) + 336) & ~15u, &c->r[2]);
SET32(5, RW(17) + RW(1));
wr32(c, (RW(29) + 432), RW(0));
SET32(6, RW(29) + 528);
wr32(c, (RW(29) + 436), RW(0));
wr32(c, (RW(29) + 440), RW(0));
SET64(31, 0x3176b0); wr128(c, (RW(29) + 432) & ~15u, &c->r[2]); MOD_F_002ACB10(c);
SET64(9, (s32)rd32(c, (RW(17) + 912)));
SET64(2, (s64)(s32)0x3f800000);
SET64(3, (s64)(s32)0x10000);
rd128(c, (RW(29) + 272) & ~15u, &c->r[10]);
wr32(c, (RW(29) + 288), RW(0));
SET32(3, RW(17) + RW(3));
rd128(c, (RW(9) + 48) & ~15u, &c->r[9]);
c->f[12].u = c->f[21].u;
wr32(c, (RW(29) + 292), RW(0));
c->f[13].u = c->f[20].u;
wr32(c, (RW(29) + 296), RW(0));
SET64(4, RD(16) + RD(0));
wr32(c, (RW(29) + 300), RW(2));
SET64(5, RD(17) + RD(0));
wr128(c, (RW(29) + 288) & ~15u, &c->r[10]);
SET32(6, RW(29) + 464);
wr32(c, (RW(29) + 304), RW(0));
c->f[0].u = rd32(c, (RW(29) + 288));
wr32(c, (RW(29) + 308), RW(0));
c->f[2].u = rd32(c, (RW(29) + 292));
wr32(c, (RW(29) + 312), RW(0));
SET32(7, RW(29) + 448);
wr32(c, (RW(29) + 316), RW(2));
wr128(c, (RW(29) + 304) & ~15u, &c->r[9]);
c->f[4].u = rd32(c, (RW(29) + 304));
wr32(c, (RW(29) + 332), RW(2));
c->f[3].u = rd32(c, (RW(29) + 308));
SET64(2, (s64)(s32)0x10000);
c->f[1].u = rd32(c, (RW(29) + 312));
SET32(2, RW(17) + RW(2));
c->f[4].f = fpu(F(4) + F(0));
c->f[0].u = rd32(c, (RW(29) + 296));
c->f[2].f = fpu(F(3) + F(2));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 320), c->f[4].u);
wr32(c, (RW(29) + 324), c->f[2].u);
wr32(c, (RW(29) + 328), c->f[0].u);
rd128(c, (RW(29) + 320) & ~15u, &c->r[9]);
wr128(c, (RW(29) + 512) & ~15u, &c->r[9]);
SET64(9, rd16(c, (RW(3) + -31216)));
c->f[14].u = rd32(c, (RW(2) + -31212));
SET64(31, 0x31775c); SET32(8, RW(29) + 432); MOD_F_00317C00(c);
{ int t = RD(2) == RD(0);  if (t) goto L_003177B0; }
SET64(18, (s32)rd32(c, (RW(16) + 152)));
SET64(25, (s32)rd32(c, (RW(18) + 624)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x317778); SET64(4, RD(18) + RD(0)); rt_call(c, t); }
SET32(2, RW(0) + 1);
SET64(5, RD(16) + RD(0));
wr32(c, (RW(18) + 0), RW(2));
SET64(2, (s64)(s32)0x10000);
wr32(c, (RW(18) + 16), c->f[22].u);
SET32(2, RW(17) + RW(2));
SET64(6, rd16(c, (RW(2) + -31216)));
SET64(31, 0x31779c); SET64(4, RD(17) + RD(0)); MOD_F_001E74A0(c);
 goto L_003177B0;
L_003177A4:;
SET64(3, RD(5) < (u64)(s64)20);
{ int t = RD(3) != RD(0); SET32(4, RW(4) + 160); if (t) { POLL(); goto L_00317594; } }
L_003177B0:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
c->f[22].u = rd32(c, (RW(29) + 8));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 592); return;
MOD_F_003177E0(c); return;
}

void MOD_F_003177E0(Ctx *c) { /* func_003177E0 */
ENTER(0x3177e0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(0) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(4) + RD(0));
c->f[20].u = c->f[12].u;
L_00317800:;
SET64(3, (s32)rd32(c, (RW(16) + 31056)));
{ int t = RD(3) == RD(0);  if (t) goto L_00317818; }
SET32(4, RW(16) + 31056);
SET64(31, 0x317818); c->f[12].u = c->f[20].u; MOD_F_00317840(c);
L_00317818:;
SET32(17, RW(17) + 1);
SET64(3, RD(17) < (u64)(s64)20);
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 160); if (t) { POLL(); goto L_00317800; } }
SET64(31, rd64(c, (RW(29) + 48)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_00317840(Ctx *c) { /* func_00317840 */
ENTER(0x317840);
SET32(29, RW(29) + -192);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(0) + (s64)1);
SET64(4, (s32)rd32(c, (RW(4) + 148)));
{ int t = RD(4) == RD(0); c->f[20].u = c->f[12].u; if (t) goto L_00317AEC; }
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 96)));
{ u32 t = RW(25); SET64(31, 0x317878);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_00317AEC; }
SET32(4, RW(29) + 160);
SET32(5, RW(17) + 112);
c->f[12].u = c->f[20].u;
SET64(31, 0x317894); SET64(16, RD(0) + RD(0)); MOD_F_002ACC60(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 176), RW(0));
c->f[4].u = RW(2);
wr32(c, (RW(29) + 188), RW(2));
rd128(c, (RW(29) + 160) & ~15u, &c->r[2]);
c->f[3].u = rd32(c, (RW(17) + 96));
wr32(c, (RW(29) + 180), RW(0));
c->f[5].u = RW(0);
wr32(c, (RW(29) + 184), RW(0));
wr128(c, (RW(29) + 176) & ~15u, &c->r[2]);
c->f[2].u = rd32(c, (RW(29) + 176));
c->f[1].u = rd32(c, (RW(29) + 180));
c->f[0].u = rd32(c, (RW(29) + 184));
c->f[2].f = fpu(F(3) + F(2));
wr32(c, (RW(17) + 96), c->f[2].u);
c->f[2].u = rd32(c, (RW(17) + 100));
c->f[1].f = fpu(F(2) + F(1));
wr32(c, (RW(17) + 100), c->f[1].u);
c->f[1].u = rd32(c, (RW(17) + 104));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(17) + 104), c->f[0].u);
SET64(2, rd8(c, (RW(17) + 136)));
if (RD(2) == RD(0)) { SET32(4, RW(29) + 96); goto L_003179B0; }
wr32(c, (RW(29) + 76), c->f[4].u);
SET32(4, RW(29) + 64);
wr32(c, (RW(29) + 64), c->f[5].u);
wr32(c, (RW(29) + 68), c->f[5].u);
wr32(c, (RW(29) + 72), c->f[5].u);
rd128(c, (RW(17) + 80) & ~15u, &c->r[2]);
SET64(31, 0x317914); wr128(c, (RW(29) + 64) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 128), RW(0));
wr32(c, (RW(29) + 140), RW(2));
SET32(4, RW(29) + 80);
wr32(c, (RW(29) + 92), RW(2));
rd128(c, (RW(29) + 64) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 132), RW(0));
wr32(c, (RW(29) + 136), RW(0));
wr32(c, (RW(29) + 80), RW(0));
wr32(c, (RW(29) + 84), RW(0));
wr32(c, (RW(29) + 88), RW(0));
wr128(c, (RW(29) + 128) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 96) & ~15u, &c->r[2]);
SET64(31, 0x317950); wr128(c, (RW(29) + 80) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 144), RW(0));
wr32(c, (RW(29) + 156), RW(2));
SET32(4, RW(29) + 144);
rd128(c, (RW(29) + 80) & ~15u, &c->r[2]);
SET32(5, RW(29) + 128);
wr32(c, (RW(29) + 148), RW(0));
wr32(c, (RW(29) + 152), RW(0));
SET64(31, 0x317978); wr128(c, (RW(29) + 144) & ~15u, &c->r[2]); MOD_F_002ACF70(c);
c->f[1].u = RW(0);
c->fcc = F(0) < F(1);
{ int t = !c->fcc;  if (t) goto L_003179AC; }
c->f[0].u = rd32(c, (RW(28) + -30888));
wr32(c, (RW(17) + 96), c->f[0].u);
c->f[0].u = rd32(c, (RW(28) + -30884));
wr32(c, (RW(17) + 104), c->f[0].u);
c->f[0].u = rd32(c, (RW(28) + -30880));
wr32(c, (RW(17) + 112), c->f[0].u);
c->f[0].u = rd32(c, (RW(28) + -30876));
wr32(c, (RW(17) + 120), c->f[0].u);
L_003179AC:;
SET32(4, RW(29) + 96);
L_003179B0:;
SET32(5, RW(17) + 96);
SET64(31, 0x3179bc); c->f[12].u = c->f[20].u; MOD_F_002ACC60(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 112), RW(0));
wr32(c, (RW(29) + 124), RW(2));
c->f[3].u = rd32(c, (RW(17) + 64));
rd128(c, (RW(29) + 96) & ~15u, &c->r[2]);
c->f[4].u = RW(0);
wr32(c, (RW(29) + 116), RW(0));
wr32(c, (RW(29) + 120), RW(0));
wr128(c, (RW(29) + 112) & ~15u, &c->r[2]);
c->f[2].u = rd32(c, (RW(29) + 112));
c->f[1].u = rd32(c, (RW(29) + 116));
c->f[0].u = rd32(c, (RW(29) + 120));
c->f[2].f = fpu(F(3) + F(2));
wr32(c, (RW(17) + 64), c->f[2].u);
c->f[2].u = rd32(c, (RW(17) + 68));
c->f[1].f = fpu(F(2) + F(1));
wr32(c, (RW(17) + 68), c->f[1].u);
c->f[1].u = rd32(c, (RW(17) + 72));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(17) + 72), c->f[0].u);
SET64(3, (s32)rd32(c, (RW(17) + 152)));
if (RD(3) == RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 148))); goto L_00317A8C; }
rd128(c, (RW(17) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(3) + 560) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 32) & ~15u, &c->r[2]);
wr128(c, (RW(3) + 576) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(3) + 592) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 64) & ~15u, &c->r[2]);
wr128(c, (RW(3) + 608) & ~15u, &c->r[2]);
SET64(2, (s32)rd32(c, (RW(17) + 152)));
SET64(2, rd8(c, (RW(2) + 529)));
{ int t = RD(2) == RD(0);  if (t) goto L_00317A88; }
c->f[0].u = rd32(c, (RW(17) + 140));
c->fcc = F(0) == F(4);
{ int t = c->fcc;  if (t) goto L_00317A88; }
c->f[0].u = rd32(c, (RW(17) + 144));
c->f[0].f = fpu(F(0) + F(20));
wr32(c, (RW(17) + 144), c->f[0].u);
c->f[1].u = rd32(c, (RW(17) + 140));
c->f[0].u = rd32(c, (RW(17) + 144));
c->fcc = F(0) <= F(1);
{ int t = c->fcc;  if (t) goto L_00317A88; }
c->f[0].f = fpu(F(0) - F(1));
wr32(c, (RW(17) + 144), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(17) + 152)));
wr8(c, (RW(2) + 529), (u8)RW(0));
L_00317A88:;
SET64(4, (s32)rd32(c, (RW(17) + 148)));
L_00317A8C:;
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 116)));
{ u32 t = RW(25); SET64(31, 0x317a9c); SET32(5, RW(17) + 16); rt_call(c, t); }
c->f[1].u = rd32(c, (RW(17) + 128));
c->f[0].u = RW(0);
c->f[1].f = fpu(F(1) - F(20));
c->fcc = F(1) < F(0);
{ int t = !c->fcc; wr32(c, (RW(17) + 128), c->f[1].u); if (t) goto L_00317ACC; }
SET64(4, (s32)rd32(c, (RW(17) + 152)));
if (RD(4) == RD(0)) { c->f[1].u = rd32(c, (RW(17) + 132)); goto L_00317AD0; }
SET32(3, RW(0) + 1);
wr8(c, (RW(4) + 529), (u8)RW(3));
L_00317ACC:;
c->f[1].u = rd32(c, (RW(17) + 132));
L_00317AD0:;
c->f[0].u = RW(0);
c->f[1].f = fpu(F(1) - F(20));
c->fcc = F(1) < F(0);
{ int t = !c->fcc; wr32(c, (RW(17) + 132), c->f[1].u); if (t) goto L_00317AEC; }
SET64(16, RD(0) + (s64)1);
L_00317AEC:;
if (RD(16) == RD(0)) { SET64(31, rd64(c, (RW(29) + 48))); goto L_00317B58; }
SET64(4, (s32)rd32(c, (RW(17) + 152)));
if (RD(4) == RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 148))); goto L_00317B18; }
SET64(25, (s32)rd32(c, (RW(4) + 624)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x317b10);  rt_call(c, t); }
wr32(c, (RW(17) + 152), RW(0));
SET64(4, (s32)rd32(c, (RW(17) + 148)));
L_00317B18:;
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 0), RW(0)); goto L_00317B54; }
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 96)));
{ u32 t = RW(25); SET64(31, 0x317b30);  rt_call(c, t); }
if (RD(2) == RD(0)) { wr32(c, (RW(17) + 148), RW(0)); goto L_00317B50; }
SET64(4, (s32)rd32(c, (RW(17) + 148)));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 88)));
{ u32 t = RW(25); SET64(31, 0x317b4c);  rt_call(c, t); }
wr32(c, (RW(17) + 148), RW(0));
L_00317B50:;
wr32(c, (RW(17) + 0), RW(0));
L_00317B54:;
SET64(31, rd64(c, (RW(29) + 48)));
L_00317B58:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 192); return;
MOD_F_00317B70(c); return;
}

void MOD_F_00317B70(Ctx *c) { /* func_00317B70 */
ENTER(0x317b70);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 152)));
if (RD(4) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 148))); goto L_00317BA4; }
SET64(25, (s32)rd32(c, (RW(4) + 624)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x317b9c);  rt_call(c, t); }
wr32(c, (RW(16) + 152), RW(0));
SET64(4, (s32)rd32(c, (RW(16) + 148)));
L_00317BA4:;
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 0), RW(0)); goto L_00317BE0; }
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 96)));
{ u32 t = RW(25); SET64(31, 0x317bbc);  rt_call(c, t); }
if (RD(2) == RD(0)) { wr32(c, (RW(16) + 148), RW(0)); goto L_00317BDC; }
SET64(4, (s32)rd32(c, (RW(16) + 148)));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 88)));
{ u32 t = RW(25); SET64(31, 0x317bd8);  rt_call(c, t); }
wr32(c, (RW(16) + 148), RW(0));
L_00317BDC:;
wr32(c, (RW(16) + 0), RW(0));
L_00317BE0:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_00317BF0(Ctx *c) { /* func_00317BF0 */
ENTER(0x317bf0);
 return;
MOD_F_00317C00(c); return;
}

void MOD_F_00317C00(Ctx *c) { /* func_00317C00 */
ENTER(0x317c00);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(6) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(7) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(8) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
wr32(c, (RW(29) + 8), c->f[22].u);
SET64(16, RD(4) + RD(0));
wr32(c, (RW(29) + 4), c->f[21].u);
SET64(5, RD(9) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(4, RD(17) + RD(0));
SET64(2, (s32)rd32(c, (RW(28) + -30004)));
c->f[22].u = c->f[12].u;
SET64(25, (s32)rd32(c, (RW(17) + 276)));
c->f[21].u = c->f[13].u;
c->f[20].u = c->f[14].u;
SET64(6, RD(0) + RD(0));
SET64(7, (s32)rd32(c, (RW(2) + 660)));
SET64(25, (s32)rd32(c, (RW(25) + 216)));
{ u32 t = RW(25); SET64(31, 0x317c6c); SET32(8, RW(2) + 564); rt_call(c, t); }
{ int t = RD(2) == RD(0); wr32(c, (RW(16) + 148), RW(2)); if (t) goto L_00317E24; }
wr32(c, (RW(16) + 0), RW(17));
SET64(4, (s32)rd32(c, (RW(16) + 148)));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 116)));
{ u32 t = RW(25); SET64(31, 0x317c8c); SET64(5, RD(20) + RD(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(17) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 208)));
{ u32 t = RW(25); SET64(31, 0x317c9c); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(17, RD(2) + RD(0));
if (RD(17) == RD(0)) { SET32(2, RW(0) + 1); goto L_00317E1C; }
SET64(31, 0x317cb0); SET64(4, RD(17) + RD(0)); MOD_F_00316C90(c);
wr32(c, (RW(16) + 152), RW(2));
c->f[12].u = RW(0);
c->f[0].u = rd32(c, (RW(17) + 30160));
SET64(4, RD(16) + RD(0));
wr32(c, (RW(2) + 640), c->f[0].u);
SET64(3, rd8(c, (RW(17) + 30164)));
wr8(c, (RW(2) + 644), (u8)RW(3));
SET64(3, rd8(c, (RW(17) + 30165)));
wr8(c, (RW(2) + 645), (u8)RW(3));
SET64(3, rd8(c, (RW(17) + 30166)));
wr8(c, (RW(2) + 646), (u8)RW(3));
SET64(3, rd8(c, (RW(17) + 30167)));
wr8(c, (RW(2) + 647), (u8)RW(3));
c->f[0].u = rd32(c, (RW(17) + 30168));
wr32(c, (RW(2) + 648), c->f[0].u);
c->f[1].u = rd32(c, (RW(17) + 30172));
c->f[0].u = rd32(c, (RW(17) + 30176));
wr32(c, (RW(2) + 652), c->f[1].u);
wr32(c, (RW(2) + 656), c->f[0].u);
c->f[2].u = rd32(c, (RW(17) + 30180));
c->f[1].u = rd32(c, (RW(17) + 30184));
c->f[0].u = rd32(c, (RW(17) + 30188));
wr32(c, (RW(2) + 660), c->f[2].u);
wr32(c, (RW(2) + 664), c->f[1].u);
wr32(c, (RW(2) + 668), c->f[0].u);
c->f[3].u = rd32(c, (RW(17) + 30192));
c->f[2].u = rd32(c, (RW(17) + 30196));
c->f[1].u = rd32(c, (RW(17) + 30200));
c->f[0].u = rd32(c, (RW(17) + 30204));
wr32(c, (RW(2) + 672), c->f[3].u);
wr32(c, (RW(2) + 676), c->f[2].u);
wr32(c, (RW(2) + 680), c->f[1].u);
wr32(c, (RW(2) + 684), c->f[0].u);
c->f[3].u = rd32(c, (RW(17) + 30208));
c->f[2].u = rd32(c, (RW(17) + 30212));
c->f[1].u = rd32(c, (RW(17) + 30216));
c->f[0].u = rd32(c, (RW(17) + 30220));
wr32(c, (RW(2) + 688), c->f[3].u);
wr32(c, (RW(2) + 692), c->f[2].u);
wr32(c, (RW(2) + 696), c->f[1].u);
wr32(c, (RW(2) + 700), c->f[0].u);
c->f[3].u = rd32(c, (RW(17) + 30224));
c->f[2].u = rd32(c, (RW(17) + 30228));
c->f[1].u = rd32(c, (RW(17) + 30232));
c->f[0].u = rd32(c, (RW(17) + 30236));
wr32(c, (RW(2) + 704), c->f[3].u);
wr32(c, (RW(2) + 708), c->f[2].u);
wr32(c, (RW(2) + 712), c->f[1].u);
wr32(c, (RW(2) + 716), c->f[0].u);
SET64(3, rd16(c, (RW(17) + 30240)));
wr16(c, (RW(2) + 720), (u16)RW(3));
SET64(3, rd8(c, (RW(17) + 30242)));
wr8(c, (RW(2) + 722), (u8)RW(3));
SET64(3, rd16(c, (RW(17) + 30244)));
wr16(c, (RW(2) + 724), (u16)RW(3));
c->f[3].u = rd32(c, (RW(17) + 30248));
c->f[2].u = rd32(c, (RW(17) + 30252));
c->f[1].u = rd32(c, (RW(17) + 30256));
c->f[0].u = rd32(c, (RW(17) + 30260));
wr32(c, (RW(2) + 728), c->f[3].u);
wr32(c, (RW(2) + 732), c->f[2].u);
wr32(c, (RW(2) + 736), c->f[1].u);
wr32(c, (RW(2) + 740), c->f[0].u);
c->f[0].u = rd32(c, (RW(17) + 30264));
wr32(c, (RW(2) + 744), c->f[0].u);
SET64(3, (s16)rd16(c, (RW(17) + 30268)));
wr16(c, (RW(2) + 748), (u16)RW(3));
SET64(3, rd16(c, (RW(17) + 30270)));
wr16(c, (RW(2) + 750), (u16)RW(3));
c->f[0].u = rd32(c, (RW(17) + 30272));
wr32(c, (RW(2) + 752), c->f[0].u);
rd128(c, (RW(20) + 0) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 16) & ~15u, &c->r[2]);
rd128(c, (RW(20) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 32) & ~15u, &c->r[2]);
rd128(c, (RW(20) + 32) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 48) & ~15u, &c->r[2]);
rd128(c, (RW(20) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 64) & ~15u, &c->r[2]);
rd128(c, (RW(19) + 0) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 96) & ~15u, &c->r[2]);
rd128(c, (RW(19) + 0) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 80) & ~15u, &c->r[2]);
rd128(c, (RW(18) + 0) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 112) & ~15u, &c->r[2]);
wr32(c, (RW(16) + 128), c->f[22].u);
wr32(c, (RW(16) + 140), c->f[20].u);
wr32(c, (RW(16) + 144), RW(0));
SET64(31, 0x317e18); wr32(c, (RW(16) + 132), c->f[21].u); MOD_F_00317840(c);
SET32(2, RW(0) + 1);
L_00317E1C:;
wr8(c, (RW(16) + 136), (u8)RW(2)); goto L_00317E28;
L_00317E24:;
SET64(2, RD(0) + RD(0));
L_00317E28:;
SET64(31, rd64(c, (RW(29) + 96)));
c->f[22].u = rd32(c, (RW(29) + 8));
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_00317E60(c); return;
}

void MOD_F_00317E60(Ctx *c) { /* func_00317E60 */
ENTER(0x317e60);
SET32(29, RW(29) + -32);
SET64(2, (s64)(s32)0x4e0000);
wr64(c, (RW(29) + 16), RD(31));
SET32(2, RW(2) + -13952);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr32(c, (RW(4) + 156), RW(2));
SET64(16, RD(4) + RD(0));
wr32(c, (RW(4) + 0), RW(0));
SET64(31, 0x317e88); SET32(4, RW(16) + 16); MOD_F_002ABDC0(c);
wr32(c, (RW(16) + 80), RW(0));
SET64(4, (s64)(s32)0x3f800000);
wr32(c, (RW(16) + 84), RW(0));
SET32(3, RW(0) + 1);
wr32(c, (RW(16) + 88), RW(0));
SET64(2, RD(16) + RD(0));
wr32(c, (RW(16) + 92), RW(4));
wr32(c, (RW(16) + 96), RW(0));
wr32(c, (RW(16) + 100), RW(0));
wr32(c, (RW(16) + 104), RW(0));
wr32(c, (RW(16) + 108), RW(4));
wr32(c, (RW(16) + 112), RW(0));
wr32(c, (RW(16) + 116), RW(0));
wr32(c, (RW(16) + 120), RW(0));
wr32(c, (RW(16) + 124), RW(4));
wr8(c, (RW(16) + 136), (u8)RW(3));
wr32(c, (RW(16) + 148), RW(0));
wr32(c, (RW(16) + 152), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_00317EE0(Ctx *c) { /* func_00317EE0 */
ENTER(0x317ee0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x317ef4); SET64(16, RD(4) + RD(0)); MOD_F_003181B0(c);
wr32(c, (RW(16) + 652), RW(0));
SET64(4, (s64)(s32)0x3f800000);
wr32(c, (RW(16) + 656), RW(4));
SET32(2, RW(16) + 688);
wr32(c, (RW(16) + 660), RW(0));
SET32(2, RW(2) + 8);
wr32(c, (RW(16) + 664), RW(0));
SET32(3, RW(16) + 720);
wr32(c, (RW(16) + 668), RW(4));
SET64(1, RD(2) < RD(3));
wr32(c, (RW(16) + 672), RW(0));
wr32(c, (RW(16) + 676), RW(0));
wr32(c, (RW(16) + 680), RW(4));
wr16(c, (RW(16) + 684), (u16)RW(0));
wr32(c, (RW(16) + 688), RW(0));
{ int t = RD(1) == RD(0); wr32(c, (RW(16) + 692), RW(0)); if (t) goto L_00318060; }
SET32(4, RW(16) + 696);
SET32(9, RW(3) - RW(4));
SET32(8, RW(9) + 7);
{ int t = RSD(8) >= 0; SET32(7, RSW(8) >> 3); if (t) goto L_00317F54; }
SET32(3, RW(8) + 7);
SET32(7, RSW(3) >> 3);
L_00317F54:;
SET32(6, RW(7) + 1);
SET64(1, RSD(6) < (s64)9);
{ int t = RD(1) != RD(0); SET32(5, RW(16) + 656); if (t) goto L_00318030; }
SET32(3, RW(16) + 720);
SET64(12, RD(0) + RD(0));
SET64(1, RD(3) < RD(4));
{ int t = RD(1) != RD(0); SET64(11, RD(0) + RD(0)); if (t) goto L_00317FA4; }
SET64(4, (s64)(s32)0x80000000);
SET64(3, RD(9) & RD(4));
{ int t = RD(3) != RD(0); SET64(10, RD(0) + (s64)1); if (t) goto L_00317F98; }
SET64(3, RD(8) & RD(4));
{ int t = RD(3) == RD(0);  if (t) goto L_00317F98; }
SET64(10, RD(0) + RD(0));
L_00317F98:;
{ int t = RD(10) == RD(0);  if (t) goto L_00317FA4; }
SET64(11, RD(0) + (s64)1);
L_00317FA4:;
{ int t = RD(11) == RD(0);  if (t) goto L_00317FD8; }
SET64(3, (s64)(s32)0x80000000);
SET64(4, RD(7) & RD(3));
{ int t = RD(4) != RD(0); SET64(8, RD(0) + (s64)1); if (t) goto L_00317FCC; }
SET64(3, RD(6) & RD(3));
{ int t = RD(4) == RD(3);  if (t) goto L_00317FCC; }
SET64(8, RD(0) + RD(0));
L_00317FCC:;
{ int t = RD(8) == RD(0);  if (t) goto L_00317FD8; }
SET64(12, RD(0) + (s64)1);
L_00317FD8:;
{ int t = RD(12) == RD(0);  if (t) goto L_00318030; }
wr32(c, (RW(2) + 0), RW(0));
L_00317FE4:;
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
SET64(3, RD(2) < RD(5));
if (RD(3) != RD(0)) { wr32(c, (RW(2) + 0), RW(0)); { POLL(); goto L_00317FE4; } }
L_00318030:;
SET32(4, RW(16) + 720);
SET64(1, RD(2) < RD(4));
{ int t = RD(1) == RD(0);  if (t) goto L_00318060; }
L_00318040:;
wr32(c, (RW(2) + 0), RW(0));
wr32(c, (RW(2) + 4), RW(0));
SET32(2, RW(2) + 8);
SET64(3, RD(2) < RD(4));
{ int t = RD(3) != RD(0);  if (t) { POLL(); goto L_00318040; } }
L_00318060:;
wr16(c, (RW(16) + 728), (u16)RW(0));
wr16(c, (RW(16) + 730), (u16)RW(0));
SET64(4, (s64)(s32)0x4e0000);
wr16(c, (RW(16) + 732), (u16)RW(0));
SET32(4, RW(4) + -8672);
wr16(c, (RW(16) + 734), (u16)RW(0));
SET32(3, RW(0) + -1);
wr32(c, (RW(16) + 736), RW(0));
SET64(2, RD(16) + RD(0));
wr32(c, (RW(16) + 740), RW(0));
wr32(c, (RW(16) + 744), RW(0));
wr32(c, (RW(16) + 624), RW(4));
wr16(c, (RW(16) + 756), (u16)RW(3));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_003180B0(c); return;
}

void MOD_F_003180B0(Ctx *c) { /* func_003180B0 */
ENTER(0x3180b0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x3180c4); SET64(16, RD(4) + RD(0)); MOD_F_003181B0(c);
SET64(3, (s64)(s32)0x4e0000);
SET64(2, RD(16) + RD(0));
SET32(3, RW(3) + -8704);
wr32(c, (RW(16) + 624), RW(3));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_003180F0(c); return;
}

void MOD_F_003180F0(Ctx *c) { /* func_003180F0 */
ENTER(0x3180f0);
SET32(29, RW(29) + -192);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
rd128(c, (RW(5) + 0) & ~15u, &c->r[2]);
SET64(16, RD(4) + RD(0));
SET32(4, RW(29) + 32);
wr128(c, (RW(16) + 560) & ~15u, &c->r[2]);
rd128(c, (RW(5) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 576) & ~15u, &c->r[2]);
rd128(c, (RW(5) + 32) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 592) & ~15u, &c->r[2]);
rd128(c, (RW(5) + 48) & ~15u, &c->r[2]);
SET64(31, 0x318128); wr128(c, (RW(16) + 608) & ~15u, &c->r[2]); MOD_F_0013ADB0(c);
SET64(31, 0x318130); SET32(4, RW(29) + 32); MOD_F_00147A30(c);
SET64(31, 0x318138); SET64(4, RD(2) + RD(0)); MOD_F_00147A00(c);
SET32(4, RW(29) + 96);
SET64(31, 0x318144); SET32(5, RW(29) + 32); MOD_F_0013ADB0(c);
SET32(4, RW(29) + 160);
SET32(5, RW(16) + 544);
SET64(31, 0x318154); SET32(6, RW(29) + 96); MOD_F_002ACB10(c);
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 176), RW(0));
wr32(c, (RW(29) + 188), RW(3));
c->f[3].u = rd32(c, (RW(16) + 608));
rd128(c, (RW(29) + 160) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 180), RW(0));
wr32(c, (RW(29) + 184), RW(0));
wr128(c, (RW(29) + 176) & ~15u, &c->r[3]);
c->f[2].u = rd32(c, (RW(29) + 176));
c->f[1].u = rd32(c, (RW(29) + 180));
c->f[0].u = rd32(c, (RW(29) + 184));
c->f[2].f = fpu(F(3) + F(2));
wr32(c, (RW(16) + 608), c->f[2].u);
c->f[2].u = rd32(c, (RW(16) + 612));
c->f[1].f = fpu(F(2) + F(1));
wr32(c, (RW(16) + 612), c->f[1].u);
c->f[1].u = rd32(c, (RW(16) + 616));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(16) + 616), c->f[0].u);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 192); return;
}

void MOD_F_003181B0(Ctx *c) { /* func_003181B0 */
ENTER(0x3181b0);
SET32(29, RW(29) + -64);
SET64(5, (s64)(s32)0x3f800000);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr32(c, (RW(4) + 0), RW(0));
SET64(16, RD(4) + RD(0));
wr32(c, (RW(4) + 48), RW(0));
SET32(2, RW(16) + 64);
wr32(c, (RW(4) + 52), RW(0));
SET32(2, RW(2) + 16);
wr32(c, (RW(4) + 56), RW(0));
SET32(3, RW(16) + 112);
wr32(c, (RW(4) + 60), RW(5));
SET64(1, RD(2) < RD(3));
wr32(c, (RW(4) + 64), RW(0));
wr32(c, (RW(4) + 68), RW(0));
wr32(c, (RW(4) + 72), RW(0));
{ int t = RD(1) == RD(0); wr32(c, (RW(4) + 76), RW(5)); if (t) goto L_00318378; }
SET32(4, RW(16) + 80);
SET32(9, RW(3) - RW(4));
SET32(8, RW(9) + 15);
{ int t = RSD(8) >= 0; SET32(7, RSW(8) >> 4); if (t) goto L_0031821C; }
SET32(3, RW(8) + 15);
SET32(7, RSW(3) >> 4);
L_0031821C:;
SET32(6, RW(7) + 1);
SET64(1, RSD(6) < (s64)9);
{ int t = RD(1) != RD(0); SET32(5, RW(16) + -16); if (t) goto L_00318340; }
SET32(3, RW(16) + 112);
SET64(12, RD(0) + RD(0));
SET64(1, RD(3) < RD(4));
{ int t = RD(1) != RD(0); SET64(11, RD(0) + RD(0)); if (t) goto L_0031826C; }
SET64(4, (s64)(s32)0x80000000);
SET64(3, RD(9) & RD(4));
{ int t = RD(3) != RD(0); SET64(10, RD(0) + (s64)1); if (t) goto L_00318260; }
SET64(3, RD(8) & RD(4));
{ int t = RD(3) == RD(0);  if (t) goto L_00318260; }
SET64(10, RD(0) + RD(0));
L_00318260:;
{ int t = RD(10) == RD(0);  if (t) goto L_0031826C; }
SET64(11, RD(0) + (s64)1);
L_0031826C:;
{ int t = RD(11) == RD(0);  if (t) goto L_003182A0; }
SET64(3, (s64)(s32)0x80000000);
SET64(4, RD(7) & RD(3));
{ int t = RD(4) != RD(0); SET64(8, RD(0) + (s64)1); if (t) goto L_00318294; }
SET64(3, RD(6) & RD(3));
{ int t = RD(4) == RD(3);  if (t) goto L_00318294; }
SET64(8, RD(0) + RD(0));
L_00318294:;
{ int t = RD(8) == RD(0);  if (t) goto L_003182A0; }
SET64(12, RD(0) + (s64)1);
L_003182A0:;
{ int t = RD(12) == RD(0);  if (t) goto L_00318340; }
SET64(4, (s64)(s32)0x3f800000);
wr32(c, (RW(2) + 0), RW(0));
L_003182B0:;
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
if (RD(3) != RD(0)) { wr32(c, (RW(2) + 0), RW(0)); { POLL(); goto L_003182B0; } }
L_00318340:;
SET32(5, RW(16) + 112);
SET64(1, RD(2) < RD(5));
{ int t = RD(1) == RD(0);  if (t) goto L_00318378; }
SET64(4, (s64)(s32)0x3f800000);
wr32(c, (RW(2) + 0), RW(0));
L_00318358:;
wr32(c, (RW(2) + 4), RW(0));
wr32(c, (RW(2) + 8), RW(0));
wr32(c, (RW(2) + 12), RW(4));
SET32(2, RW(2) + 16);
SET64(3, RD(2) < RD(5));
if (RD(3) != RD(0)) { wr32(c, (RW(2) + 0), RW(0)); { POLL(); goto L_00318358; } }
L_00318378:;
wr32(c, (RW(16) + 112), RW(0));
wr32(c, (RW(16) + 116), RW(0));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(16) + 120), RW(0));
SET32(17, RW(16) + 128);
wr32(c, (RW(16) + 124), RW(2));
L_00318390:;
SET64(31, 0x318398); SET64(4, RD(17) + RD(0)); MOD_F_00318420(c);
SET32(17, RW(17) + 124);
SET32(2, RW(16) + 500);
SET64(2, RD(17) < RD(2));
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_00318390; } }
SET64(31, 0x3183b4); SET32(4, RW(16) + 512); MOD_F_001492E0(c);
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x3f800000);
SET32(3, RW(3) + -8736);
SET32(4, RW(16) + 560);
wr32(c, (RW(16) + 624), RW(3));
wr32(c, (RW(16) + 544), RW(0));
wr32(c, (RW(16) + 548), RW(0));
wr32(c, (RW(16) + 552), RW(0));
SET64(31, 0x3183dc); wr32(c, (RW(16) + 556), RW(2)); MOD_F_002ABDC0(c);
SET64(2, (s64)(s32)0x3f800000);
wr8(c, (RW(16) + 528), (u8)RW(0));
wr32(c, (RW(29) + 60), RW(2));
SET32(4, RW(16) + 560);
wr32(c, (RW(29) + 48), RW(0));
wr32(c, (RW(29) + 52), RW(0));
wr32(c, (RW(29) + 56), RW(0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[2]);
wr8(c, (RW(16) + 529), (u8)RW(0));
SET64(31, 0x318408); wr128(c, (RW(16) + 544) & ~15u, &c->r[2]); MOD_F_002ABDC0(c);
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_00318420(Ctx *c) { /* func_00318420 */
ENTER(0x318420);
wr32(c, (RW(4) + 20), RW(0));
SET64(5, (s64)(s32)0x3f800000);
wr32(c, (RW(4) + 24), RW(5));
SET32(2, RW(4) + 56);
wr32(c, (RW(4) + 28), RW(0));
SET32(2, RW(2) + 8);
wr32(c, (RW(4) + 32), RW(0));
SET32(3, RW(4) + 88);
wr32(c, (RW(4) + 36), RW(5));
SET64(1, RD(2) < RD(3));
wr32(c, (RW(4) + 40), RW(0));
wr32(c, (RW(4) + 44), RW(0));
wr32(c, (RW(4) + 48), RW(5));
wr16(c, (RW(4) + 52), (u16)RW(0));
wr32(c, (RW(4) + 56), RW(0));
{ int t = RD(1) == RD(0); wr32(c, (RW(4) + 60), RW(0)); if (t) goto L_00318590; }
SET32(5, RW(4) + 64);
SET32(10, RW(3) - RW(5));
SET32(9, RW(10) + 7);
{ int t = RSD(9) >= 0; SET32(8, RSW(9) >> 3); if (t) goto L_00318480; }
SET32(3, RW(9) + 7);
SET32(8, RSW(3) >> 3);
L_00318480:;
SET32(7, RW(8) + 1);
SET64(1, RSD(7) < (s64)9);
{ int t = RD(1) != RD(0); SET32(6, RW(4) + 24); if (t) goto L_00318560; }
SET32(3, RW(4) + 88);
SET64(13, RD(0) + RD(0));
SET64(1, RD(3) < RD(5));
{ int t = RD(1) != RD(0); SET64(12, RD(0) + RD(0)); if (t) goto L_003184D0; }
SET64(5, (s64)(s32)0x80000000);
SET64(3, RD(10) & RD(5));
{ int t = RD(3) != RD(0); SET64(11, RD(0) + (s64)1); if (t) goto L_003184C4; }
SET64(3, RD(9) & RD(5));
{ int t = RD(3) == RD(0);  if (t) goto L_003184C4; }
SET64(11, RD(0) + RD(0));
L_003184C4:;
{ int t = RD(11) == RD(0);  if (t) goto L_003184D0; }
SET64(12, RD(0) + (s64)1);
L_003184D0:;
{ int t = RD(12) == RD(0);  if (t) goto L_00318504; }
SET64(3, (s64)(s32)0x80000000);
SET64(5, RD(8) & RD(3));
{ int t = RD(5) != RD(0); SET64(9, RD(0) + (s64)1); if (t) goto L_003184F8; }
SET64(3, RD(7) & RD(3));
{ int t = RD(5) == RD(3);  if (t) goto L_003184F8; }
SET64(9, RD(0) + RD(0));
L_003184F8:;
{ int t = RD(9) == RD(0);  if (t) goto L_00318504; }
SET64(13, RD(0) + (s64)1);
L_00318504:;
{ int t = RD(13) == RD(0);  if (t) goto L_00318560; }
wr32(c, (RW(2) + 0), RW(0));
L_00318510:;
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
if (RD(3) != RD(0)) { wr32(c, (RW(2) + 0), RW(0)); { POLL(); goto L_00318510; } }
L_00318560:;
SET32(5, RW(4) + 88);
SET64(1, RD(2) < RD(5));
{ int t = RD(1) == RD(0);  if (t) goto L_00318590; }
L_00318570:;
wr32(c, (RW(2) + 0), RW(0));
wr32(c, (RW(2) + 4), RW(0));
SET32(2, RW(2) + 8);
SET64(3, RD(2) < RD(5));
{ int t = RD(3) != RD(0);  if (t) { POLL(); goto L_00318570; } }
L_00318590:;
wr16(c, (RW(4) + 96), (u16)RW(0));
wr16(c, (RW(4) + 98), (u16)RW(0));
SET64(2, RD(4) + RD(0));
wr16(c, (RW(4) + 100), (u16)RW(0));
wr16(c, (RW(4) + 102), (u16)RW(0));
wr32(c, (RW(4) + 104), RW(0));
wr32(c, (RW(4) + 108), RW(0));
wr32(c, (RW(4) + 112), RW(0)); return;
MOD_F_003185C0(c); return;
}

void MOD_F_003185C0(Ctx *c) { /* func_003185C0 */
ENTER(0x3185c0);
wr8(c, (RW(4) + 0), (u8)RW(0));
wr8(c, (RW(4) + 124), (u8)RW(0));
wr8(c, (RW(4) + 248), (u8)RW(0));
wr8(c, (RW(4) + 372), (u8)RW(0));
wr8(c, (RW(4) + 373), (u8)RW(0)); return;
MOD_F_003185E0(c); return;
}

void MOD_F_003185E0(Ctx *c) { /* func_003185E0 */
ENTER(0x3185e0);
SET64(2, RD(0) + RD(0));
SET64(6, RD(0) + RD(0));
SET64(5, RD(4) + RD(0));
L_003185EC:;
SET64(3, rd8(c, (RW(5) + 0)));
{ int t = RD(3) == RD(0);  if (t) goto L_00318600; }
SET32(2, RW(2) + 1);
SET64(2, RD(2) & 0xffff);
L_00318600:;
SET32(6, RW(6) + 1);
SET64(3, RD(6) < (u64)(s64)3);
{ int t = RD(3) != RD(0); SET32(5, RW(5) + 124); if (t) { POLL(); goto L_003185EC; } }
SET64(3, rd8(c, (RW(4) + 372)));
if (RD(3) == RD(0)) { SET64(3, rd8(c, (RW(4) + 373))); goto L_00318628; }
SET32(2, RW(2) + 1);
SET64(2, RD(2) & 0xffff);
SET64(3, rd8(c, (RW(4) + 373)));
L_00318628:;
{ int t = RD(3) == RD(0);  if (t) goto L_00318638; }
SET32(2, RW(2) + 1);
SET64(2, RD(2) & 0xffff);
L_00318638:;
 return;
}

void MOD_F_00318640(Ctx *c) { /* func_00318640 */
ENTER(0x318640);
SET64(8, RD(0) + RD(0));
SET64(7, RD(4) + RD(0));
L_00318648:;
SET64(3, rd8(c, (RW(7) + 0)));
if (RD(3) != RD(0)) { SET32(8, RW(8) + 1); goto L_00318668; }
SET32(3, RW(8) << 5);
SET32(3, RW(3) - RW(8));
SET32(3, RW(3) << 2);
SET32(4, RW(4) + RW(3)); goto L_00318678;
L_00318668:;
SET64(3, RD(8) < (u64)(s64)3);
{ int t = RD(3) != RD(0); SET32(7, RW(7) + 124); if (t) { POLL(); goto L_00318648; } }
SET64(4, RD(0) + RD(0));
L_00318678:;
{ int t = RD(4) == RD(0);  if (t) goto L_0031879C; }
SET32(3, RW(0) + 1);
wr8(c, (RW(4) + 0), (u8)RW(3));
wr32(c, (RW(4) + 4), RW(5));
c->f[0].u = rd32(c, (RW(6) + 0));
wr32(c, (RW(4) + 8), c->f[0].u);
SET64(3, rd8(c, (RW(6) + 4)));
wr8(c, (RW(4) + 12), (u8)RW(3));
SET64(3, rd8(c, (RW(6) + 5)));
wr8(c, (RW(4) + 13), (u8)RW(3));
SET64(3, rd8(c, (RW(6) + 6)));
wr8(c, (RW(4) + 14), (u8)RW(3));
SET64(3, rd8(c, (RW(6) + 7)));
wr8(c, (RW(4) + 15), (u8)RW(3));
c->f[0].u = rd32(c, (RW(6) + 8));
wr32(c, (RW(4) + 16), c->f[0].u);
c->f[1].u = rd32(c, (RW(6) + 12));
c->f[0].u = rd32(c, (RW(6) + 16));
wr32(c, (RW(4) + 20), c->f[1].u);
wr32(c, (RW(4) + 24), c->f[0].u);
c->f[2].u = rd32(c, (RW(6) + 20));
c->f[1].u = rd32(c, (RW(6) + 24));
c->f[0].u = rd32(c, (RW(6) + 28));
wr32(c, (RW(4) + 28), c->f[2].u);
wr32(c, (RW(4) + 32), c->f[1].u);
wr32(c, (RW(4) + 36), c->f[0].u);
c->f[3].u = rd32(c, (RW(6) + 32));
c->f[2].u = rd32(c, (RW(6) + 36));
c->f[1].u = rd32(c, (RW(6) + 40));
c->f[0].u = rd32(c, (RW(6) + 44));
wr32(c, (RW(4) + 40), c->f[3].u);
wr32(c, (RW(4) + 44), c->f[2].u);
wr32(c, (RW(4) + 48), c->f[1].u);
wr32(c, (RW(4) + 52), c->f[0].u);
c->f[3].u = rd32(c, (RW(6) + 48));
c->f[2].u = rd32(c, (RW(6) + 52));
c->f[1].u = rd32(c, (RW(6) + 56));
c->f[0].u = rd32(c, (RW(6) + 60));
wr32(c, (RW(4) + 56), c->f[3].u);
wr32(c, (RW(4) + 60), c->f[2].u);
wr32(c, (RW(4) + 64), c->f[1].u);
wr32(c, (RW(4) + 68), c->f[0].u);
c->f[3].u = rd32(c, (RW(6) + 64));
c->f[2].u = rd32(c, (RW(6) + 68));
c->f[1].u = rd32(c, (RW(6) + 72));
c->f[0].u = rd32(c, (RW(6) + 76));
wr32(c, (RW(4) + 72), c->f[3].u);
wr32(c, (RW(4) + 76), c->f[2].u);
wr32(c, (RW(4) + 80), c->f[1].u);
wr32(c, (RW(4) + 84), c->f[0].u);
SET64(3, rd16(c, (RW(6) + 80)));
wr16(c, (RW(4) + 88), (u16)RW(3));
SET64(3, rd8(c, (RW(6) + 82)));
wr8(c, (RW(4) + 90), (u8)RW(3));
SET64(3, rd16(c, (RW(6) + 84)));
wr16(c, (RW(4) + 92), (u16)RW(3));
c->f[3].u = rd32(c, (RW(6) + 88));
c->f[2].u = rd32(c, (RW(6) + 92));
c->f[1].u = rd32(c, (RW(6) + 96));
c->f[0].u = rd32(c, (RW(6) + 100));
wr32(c, (RW(4) + 96), c->f[3].u);
wr32(c, (RW(4) + 100), c->f[2].u);
wr32(c, (RW(4) + 104), c->f[1].u);
wr32(c, (RW(4) + 108), c->f[0].u);
c->f[0].u = rd32(c, (RW(6) + 104));
wr32(c, (RW(4) + 112), c->f[0].u);
SET64(3, (s16)rd16(c, (RW(6) + 108)));
wr16(c, (RW(4) + 116), (u16)RW(3));
SET64(3, rd16(c, (RW(6) + 110)));
wr16(c, (RW(4) + 118), (u16)RW(3));
c->f[0].u = rd32(c, (RW(6) + 112));
wr32(c, (RW(4) + 120), c->f[0].u);
L_0031879C:;
 return;
MOD_F_003187B0(c); return;
}

void MOD_F_003187B0(Ctx *c) { /* func_003187B0 */
ENTER(0x3187b0);
wr32(c, (RW(4) + 112), c->f[12].u); return;
MOD_F_003187C0(c); return;
}

void MOD_F_003187C0(Ctx *c) { /* func_003187C0 */
ENTER(0x3187c0);
wr16(c, (RW(4) + 110), (u16)RW(5)); return;
MOD_F_003187D0(c); return;
}

void MOD_F_003187D0(Ctx *c) { /* func_003187D0 */
ENTER(0x3187d0);
wr16(c, (RW(4) + 108), (u16)RW(5)); return;
MOD_F_003187E0(c); return;
}

void MOD_F_003187E0(Ctx *c) { /* func_003187E0 */
ENTER(0x3187e0);
SET64(3, rd16(c, (RW(5) + 0)));
wr16(c, (RW(4) + 88), (u16)RW(3));
SET64(3, rd16(c, (RW(5) + 2)));
wr16(c, (RW(4) + 90), (u16)RW(3));
SET64(3, rd16(c, (RW(5) + 4)));
wr16(c, (RW(4) + 92), (u16)RW(3));
SET64(3, rd16(c, (RW(5) + 6)));
wr16(c, (RW(4) + 94), (u16)RW(3));
c->f[0].u = rd32(c, (RW(5) + 8));
wr32(c, (RW(4) + 96), c->f[0].u);
c->f[0].u = rd32(c, (RW(5) + 12));
wr32(c, (RW(4) + 100), c->f[0].u);
c->f[0].u = rd32(c, (RW(5) + 16));
wr32(c, (RW(4) + 104), c->f[0].u); return;
MOD_F_00318820(c); return;
}

void MOD_F_00318820(Ctx *c) { /* func_00318820 */
ENTER(0x318820);
wr8(c, (RW(4) + 82), (u8)RW(5));
wr16(c, (RW(4) + 84), (u16)RW(6)); return;
MOD_F_00318830(c); return;
}

void MOD_F_00318830(Ctx *c) { /* func_00318830 */
ENTER(0x318830);
wr16(c, (RW(4) + 80), (u16)RW(5)); return;
MOD_F_00318840(c); return;
}

void MOD_F_00318840(Ctx *c) { /* func_00318840 */
ENTER(0x318840);
SET64(3, (s64)(s32)0x4b0000);
SET64(5, (s64)(s32)0x3f800000);
c->f[1].u = rd32(c, (RW(3) + 28984));
SET64(3, (s64)(s32)0x4b0000);
c->f[0].u = rd32(c, (RW(3) + 28992));
wr32(c, (RW(4) + 32), c->f[1].u);
SET64(3, (s64)(s32)0x4b0000);
SET64(3, rd16(c, (RW(3) + 28976)));
wr32(c, (RW(4) + 36), c->f[0].u);
wr32(c, (RW(4) + 40), RW(5));
wr16(c, (RW(4) + 44), (u16)RW(3)); return;
}

void MOD_F_00318870(Ctx *c) { /* func_00318870 */
ENTER(0x318870);
SET32(29, RW(29) + -16);
c->f[2].u = rd32(c, (RW(5) + 0));
c->f[1].u = rd32(c, (RW(5) + 4));
c->f[0].u = rd32(c, (RW(5) + 8));
wr32(c, (RW(29) + 0), c->f[2].u);
wr32(c, (RW(29) + 4), c->f[1].u);
wr32(c, (RW(29) + 8), c->f[0].u);
c->f[2].u = rd32(c, (RW(29) + 0));
c->f[1].u = rd32(c, (RW(29) + 4));
c->f[0].u = rd32(c, (RW(29) + 8));
wr32(c, (RW(4) + 20), c->f[2].u);
wr32(c, (RW(4) + 24), c->f[1].u);
wr32(c, (RW(4) + 28), c->f[0].u);
SET32(29, RW(29) + 16); return;
MOD_F_003188B0(c); return;
}

void MOD_F_003188B0(Ctx *c) { /* func_003188B0 */
ENTER(0x3188b0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 8), RD(5));
c->f[1].u = rd32(c, (RW(29) + 8));
c->f[0].u = rd32(c, (RW(29) + 12));
wr32(c, (RW(4) + 12), c->f[1].u);
wr32(c, (RW(4) + 16), c->f[0].u);
SET32(29, RW(29) + 16); return;
}

void MOD_F_003188D0(Ctx *c) { /* func_003188D0 */
ENTER(0x3188d0);
wr32(c, (RW(4) + 8), c->f[12].u); return;
MOD_F_003188E0(c); return;
}

void MOD_F_003188E0(Ctx *c) { /* func_003188E0 */
ENTER(0x3188e0);
wr8(c, (RW(4) + 7), (u8)RW(5)); return;
MOD_F_003188F0(c); return;
}

void MOD_F_003188F0(Ctx *c) { /* func_003188F0 */
ENTER(0x3188f0);
wr8(c, (RW(4) + 6), (u8)RW(5)); return;
MOD_F_00318900(c); return;
}

void MOD_F_00318900(Ctx *c) { /* func_00318900 */
ENTER(0x318900);
wr8(c, (RW(4) + 5), (u8)RW(5)); return;
MOD_F_00318910(c); return;
}

void MOD_F_00318910(Ctx *c) { /* func_00318910 */
ENTER(0x318910);
wr8(c, (RW(4) + 4), (u8)RW(5)); return;
MOD_F_00318920(c); return;
}

void MOD_F_00318920(Ctx *c) { /* func_00318920 */
ENTER(0x318920);
wr32(c, (RW(4) + 0), c->f[12].u); return;
MOD_F_00318930(c); return;
}

void MOD_F_00318930(Ctx *c) { /* func_00318930 */
ENTER(0x318930);
SET32(2, RW(4) + 64); return;
MOD_F_00318940(c); return;
}

void MOD_F_00318940(Ctx *c) { /* func_00318940 */
ENTER(0x318940);
SET32(3, RW(0) + 3);
wr32(c, (RW(4) + 0), RW(3));
rd128(c, (RW(5) + 0) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 64) & ~15u, &c->r[3]);
rd128(c, (RW(5) + 16) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 80) & ~15u, &c->r[3]);
rd128(c, (RW(5) + 32) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 96) & ~15u, &c->r[3]);
rd128(c, (RW(5) + 48) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 112) & ~15u, &c->r[3]); return;
MOD_F_00318970(c); return;
}

void MOD_F_00318970(Ctx *c) { /* func_00318970 */
ENTER(0x318970);
SET32(2, RW(4) + 32); return;
MOD_F_00318980(c); return;
}

void MOD_F_00318980(Ctx *c) { /* func_00318980 */
ENTER(0x318980);
SET32(3, RW(0) + 2);
wr32(c, (RW(4) + 0), RW(3));
wr32(c, (RW(4) + 32), c->f[12].u);
rd128(c, (RW(5) + 0) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 48) & ~15u, &c->r[3]); return;
MOD_F_003189A0(c); return;
}

void MOD_F_003189A0(Ctx *c) { /* func_003189A0 */
ENTER(0x3189a0);
SET32(3, RW(0) + 1);
wr32(c, (RW(4) + 0), RW(3));
wr32(c, (RW(4) + 16), c->f[12].u); return;
}

void MOD_F_003189B0(Ctx *c) { /* func_003189B0 */
ENTER(0x3189b0);
SET64(2, RD(0) + RD(0)); return;
MOD_F_003189C0(c); return;
}

void MOD_F_003189C0(Ctx *c) { /* func_003189C0 */
ENTER(0x3189c0);
SET64(2, RD(0) + RD(0)); return;
MOD_F_003189D0(c); return;
}

void MOD_F_003189D0(Ctx *c) { /* func_003189D0 */
ENTER(0x3189d0);
wr8(c, (RW(4) + 528), (u8)RW(0)); return;
MOD_F_003189E0(c); return;
}

void MOD_F_003189E0(Ctx *c) { /* func_003189E0 */
ENTER(0x3189e0);
SET32(3, RW(0) + 1);
wr8(c, (RW(4) + 528), (u8)RW(3));
wr8(c, (RW(4) + 529), (u8)RW(0)); return;
}

void MOD_F_003189F0(Ctx *c) { /* func_003189F0 */
ENTER(0x3189f0);
SET64(2, RD(0) + RD(0)); return;
MOD_F_00318A00(c); return;
}

void MOD_F_00318A00(Ctx *c) { /* func_00318A00 */
ENTER(0x318a00);
SET64(2, RD(4) + RD(0)); return;
MOD_F_00318A10(c); return;
}

void MOD_F_00318A10(Ctx *c) { /* func_00318A10 */
ENTER(0x318a10);
SET32(2, RW(0) + 1); return;
MOD_F_00318A20(c); return;
}

void MOD_F_00318A20(Ctx *c) { /* func_00318A20 */
ENTER(0x318a20);
SET64(2, RD(4) + RD(0)); return;
MOD_F_00318A30(c); return;
}

void MOD_F_00318A30(Ctx *c) { /* func_00318A30 */
ENTER(0x318a30);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET64(24, (s64)(s32)0xffff0000);
SET64(24, RD(24) | 0x79a0);
SET32(4, RW(4) + RW(24));
SET32(4, RW(4) + RW(25)); { MOD_F_0019FB10(c); return; }
MOD_F_00318A50(c); return;
}

void MOD_F_00318A50(Ctx *c) { /* func_00318A50 */
ENTER(0x318a50);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET64(24, (s64)(s32)0xffff0000);
SET64(24, RD(24) | 0x79a0);
SET32(4, RW(4) + RW(24));
SET32(4, RW(4) + RW(25)); { MOD_F_00317500(c); return; }
MOD_F_00318A70(c); return;
}

void MOD_F_00318A70(Ctx *c) { /* func_00318A70 */
ENTER(0x318a70);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET64(24, (s64)(s32)0xffff0000);
SET64(24, RD(24) | 0x79a0);
SET32(4, RW(4) + RW(24));
SET32(4, RW(4) + RW(25)); { MOD_F_001E7B10(c); return; }
MOD_F_00318A90(c); return;
}

void MOD_F_00318A90(Ctx *c) { /* func_00318A90 */
ENTER(0x318a90);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET64(24, (s64)(s32)0xffff0000);
SET64(24, RD(24) | 0x79a0);
SET32(4, RW(4) + RW(24));
SET32(4, RW(4) + RW(25)); { MOD_F_002EACE0(c); return; }
MOD_F_00318AB0(c); return;
}

void MOD_F_00318AB0(Ctx *c) { /* func_00318AB0 */
ENTER(0x318ab0);
SET32(4, RW(4) + -288); { MOD_F_002EACE0(c); return; }
MOD_F_00318AC0(c); return;
}

void MOD_F_00318AC0(Ctx *c) { /* func_00318AC0 */
ENTER(0x318ac0);
SET32(4, RW(4) + -704); { MOD_F_002EACE0(c); return; }
MOD_F_00318AD0(c); return;
}

void MOD_F_00318AD0(Ctx *c) { /* func_00318AD0 */
ENTER(0x318ad0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_00318B40; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -8640);
wr32(c, (RW(17) + 0), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x318b08);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_00318B2C; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -11136);
wr32(c, (RW(17) + 0), RW(2));
SET64(25, (s32)rd32(c, (RW(2) + 12)));
{ u32 t = RW(25); SET64(31, 0x318b28); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(2, RD(16) << 48);
L_00318B2C:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_00318B44; }
SET64(31, 0x318b40); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_00318B40:;
SET64(2, RD(17) + RD(0));
L_00318B44:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00318B60(c); return;
}

void MOD_F_00318B60(Ctx *c) { /* func_00318B60 */
ENTER(0x318b60);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 172)));
{ int t = RD(3) == RD(0); SET64(18, RD(5) + RD(0)); if (t) goto L_00318C00; }
SET64(3, (s32)rd32(c, (RW(19) + 176)));
{ int t = RSD(3) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_00318BC8; }
SET64(16, RD(0) + RD(0));
L_00318B98:;
SET64(2, (s32)rd32(c, (RW(19) + 172)));
SET64(5, RD(18) + RD(0));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x318bb4); SET32(6, RW(0) + -1); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(19) + 176)));
SET32(17, RW(17) + 1);
SET64(3, RSD(17) < RSD(3));
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 160); if (t) { POLL(); goto L_00318B98; } }
L_00318BC8:;
SET64(16, RD(0) + RD(0));
L_00318BCC:;
SET64(4, (s32)rd32(c, (RW(19) + 184)));
{ int t = RD(4) == RD(0);  if (t) goto L_00318BF0; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(5, RD(18) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x318bec); SET32(6, RW(0) + -1); rt_call(c, t); }
L_00318BF0:;
SET32(16, RW(16) + 1);
SET64(3, RSD(16) < (s64)2);
{ int t = RD(3) != RD(0); SET32(19, RW(19) + 4); if (t) { POLL(); goto L_00318BCC; } }
L_00318C00:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_00318C20(c); return;
}

void MOD_F_00318C20(Ctx *c) { /* func_00318C20 */
ENTER(0x318c20);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(3, RD(17) & 0x1);
{ int t = RD(3) == RD(0); c->f[20].u = c->f[12].u; if (t) goto L_00318CC0; }
SET64(3, (s64)(s32)0x410000);
SET64(3, (s32)rd32(c, (RW(3) + 13536)));
{ int t = RSD(3) < 0;  if (t) goto L_00318CC0; }
SET64(16, (s64)(s32)0x410000);
SET32(16, RW(16) + 13536);
SET64(6, (s32)rd32(c, (RW(16) + 0)));
L_00318C68:;
SET64(2, (s64)(s32)0x43800000);
c->f[0].u = RW(2);
SET64(4, (s64)(s32)0x410000);
SET64(3, (s32)rd32(c, (RW(18) + 172)));
SET32(4, RW(4) + 13216);
SET32(2, RW(6) << 2);
SET32(5, RW(6) << 4);
SET32(2, RW(2) + RW(6));
SET32(5, RW(4) + RW(5));
SET32(2, RW(2) << 5);
SET32(4, RW(3) + RW(2));
c->f[1].u = rd32(c, (RW(5) + 8));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
c->f[12].u = rd32(c, (RW(5) + 4));
c->f[14].u = c->f[20].u;
SET64(25, (s32)rd32(c, (RW(25) + 40)));
{ u32 t = RW(25); SET64(31, 0x318cb0); c->f[13].f = fpu(F(1) - F(0)); rt_call(c, t); }
SET32(16, RW(16) + 4);
SET64(3, (s32)rd32(c, (RW(16) + 0)));
if (RSD(3) >= 0) { SET64(6, (s32)rd32(c, (RW(16) + 0))); { POLL(); goto L_00318C68; } }
L_00318CC0:;
SET64(3, RD(17) & 0x2);
if (RD(3) == RD(0)) { SET64(3, RD(17) & 0x4); goto L_00318D6C; }
SET64(3, (s64)(s32)0x410000);
SET64(3, (s32)rd32(c, (RW(3) + 13584)));
{ int t = RSD(3) < 0;  if (t) goto L_00318D48; }
SET64(16, (s64)(s32)0x410000);
SET32(16, RW(16) + 13584);
SET64(6, (s32)rd32(c, (RW(16) + 0)));
L_00318CE8:;
SET64(2, (s64)(s32)0x43800000);
c->f[1].u = RW(2);
SET64(4, (s64)(s32)0x410000);
SET64(3, (s32)rd32(c, (RW(18) + 172)));
SET32(4, RW(4) + 13216);
SET32(2, RW(6) << 2);
SET32(5, RW(6) << 4);
SET32(2, RW(2) + RW(6));
SET32(5, RW(4) + RW(5));
SET32(2, RW(2) << 5);
SET32(4, RW(3) + RW(2));
c->f[2].u = rd32(c, (RW(5) + 4));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
c->f[0].u = rd32(c, (RW(5) + 8));
c->f[14].u = c->f[20].u;
c->f[12].f = fpu(F(2) - F(1));
SET64(25, (s32)rd32(c, (RW(25) + 40)));
{ u32 t = RW(25); SET64(31, 0x318d34); c->f[13].f = fpu(F(1) + F(0)); rt_call(c, t); }
SET32(16, RW(16) + 4);
SET64(3, (s32)rd32(c, (RW(16) + 0)));
if (RSD(3) >= 0) { SET64(6, (s32)rd32(c, (RW(16) + 0))); { POLL(); goto L_00318CE8; } }
L_00318D48:;
SET64(4, (s32)rd32(c, (RW(18) + 184)));
{ int t = RD(4) == RD(0);  if (t) goto L_00318D68; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET32(5, RW(0) + 1);
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x318d68); SET32(6, RW(0) + -1); rt_call(c, t); }
L_00318D68:;
SET64(3, RD(17) & 0x4);
L_00318D6C:;
if (RD(3) == RD(0)) { SET64(3, RD(17) & 0x8); goto L_00318E14; }
SET64(3, (s64)(s32)0x410000);
SET64(3, (s32)rd32(c, (RW(3) + 13600)));
{ int t = RSD(3) < 0;  if (t) goto L_00318DF0; }
SET64(16, (s64)(s32)0x410000);
SET32(16, RW(16) + 13600);
SET64(6, (s32)rd32(c, (RW(16) + 0)));
L_00318D90:;
SET64(2, (s64)(s32)0x43800000);
c->f[1].u = RW(2);
SET64(4, (s64)(s32)0x410000);
SET64(3, (s32)rd32(c, (RW(18) + 172)));
SET32(4, RW(4) + 13216);
SET32(2, RW(6) << 2);
SET32(5, RW(6) << 4);
SET32(2, RW(2) + RW(6));
SET32(5, RW(4) + RW(5));
SET32(2, RW(2) << 5);
SET32(4, RW(3) + RW(2));
c->f[2].u = rd32(c, (RW(5) + 4));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
c->f[0].u = rd32(c, (RW(5) + 8));
c->f[14].u = c->f[20].u;
c->f[12].f = fpu(F(1) + F(2));
SET64(25, (s32)rd32(c, (RW(25) + 40)));
{ u32 t = RW(25); SET64(31, 0x318ddc); c->f[13].f = fpu(F(1) + F(0)); rt_call(c, t); }
SET32(16, RW(16) + 4);
SET64(3, (s32)rd32(c, (RW(16) + 0)));
if (RSD(3) >= 0) { SET64(6, (s32)rd32(c, (RW(16) + 0))); { POLL(); goto L_00318D90; } }
L_00318DF0:;
SET64(4, (s32)rd32(c, (RW(18) + 188)));
{ int t = RD(4) == RD(0);  if (t) goto L_00318E10; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET32(5, RW(0) + 1);
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x318e10); SET32(6, RW(0) + -1); rt_call(c, t); }
L_00318E10:;
SET64(3, RD(17) & 0x8);
L_00318E14:;
{ int t = RD(3) == RD(0);  if (t) goto L_00318E90; }
SET64(3, (s64)(s32)0x410000);
SET64(3, (s32)rd32(c, (RW(3) + 13616)));
{ int t = RSD(3) < 0;  if (t) goto L_00318E90; }
SET64(16, (s64)(s32)0x410000);
SET32(16, RW(16) + 13616);
SET64(6, (s32)rd32(c, (RW(16) + 0)));
L_00318E38:;
SET64(2, (s64)(s32)0x43800000);
c->f[0].u = RW(2);
SET64(4, (s64)(s32)0x410000);
SET64(3, (s32)rd32(c, (RW(18) + 172)));
SET32(4, RW(4) + 13216);
SET32(2, RW(6) << 2);
SET32(5, RW(6) << 4);
SET32(2, RW(2) + RW(6));
SET32(5, RW(4) + RW(5));
SET32(2, RW(2) << 5);
SET32(4, RW(3) + RW(2));
c->f[1].u = rd32(c, (RW(5) + 8));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
c->f[12].u = rd32(c, (RW(5) + 4));
c->f[14].u = c->f[20].u;
SET64(25, (s32)rd32(c, (RW(25) + 40)));
{ u32 t = RW(25); SET64(31, 0x318e80); c->f[13].f = fpu(F(0) + F(1)); rt_call(c, t); }
SET32(16, RW(16) + 4);
SET64(3, (s32)rd32(c, (RW(16) + 0)));
if (RSD(3) >= 0) { SET64(6, (s32)rd32(c, (RW(16) + 0))); { POLL(); goto L_00318E38; } }
L_00318E90:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_00318EB0(c); return;
}

void MOD_F_00318EB0(Ctx *c) { /* func_00318EB0 */
ENTER(0x318eb0);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(3, RD(17) & 0x1);
{ int t = RD(3) == RD(0); c->f[20].u = c->f[12].u; if (t) goto L_00318F48; }
SET64(3, (s64)(s32)0x410000);
SET64(3, (s32)rd32(c, (RW(3) + 13536)));
{ int t = RSD(3) < 0;  if (t) goto L_00318F48; }
SET64(16, (s64)(s32)0x410000);
SET32(16, RW(16) + 13536);
SET64(6, (s32)rd32(c, (RW(16) + 0)));
L_00318EF8:;
SET64(4, (s64)(s32)0x410000);
SET64(2, (s32)rd32(c, (RW(18) + 172)));
SET32(4, RW(4) + 13216);
SET32(3, RW(6) << 2);
SET32(5, RW(6) << 4);
SET32(3, RW(3) + RW(6));
SET32(5, RW(4) + RW(5));
SET32(3, RW(3) << 5);
SET32(4, RW(2) + RW(3));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
c->f[12].u = rd32(c, (RW(5) + 4));
c->f[13].u = rd32(c, (RW(5) + 8));
SET64(25, (s32)rd32(c, (RW(25) + 40)));
{ u32 t = RW(25); SET64(31, 0x318f34); c->f[14].u = c->f[20].u; rt_call(c, t); }
SET32(16, RW(16) + 4);
SET64(3, (s32)rd32(c, (RW(16) + 0)));
if (RSD(3) >= 0) { SET64(6, (s32)rd32(c, (RW(16) + 0))); { POLL(); goto L_00318EF8; } }
L_00318F48:;
SET64(3, RD(17) & 0x2);
{ int t = RD(3) == RD(0);  if (t) goto L_00318FD0; }
SET64(3, (s32)rd32(c, (RW(18) + 24)));
SET64(1, RSD(3) < (s64)2);
{ int t = RD(1) == RD(0);  if (t) goto L_00318FD0; }
SET64(3, (s64)(s32)0x410000);
SET64(3, (s32)rd32(c, (RW(3) + 13584)));
{ int t = RSD(3) < 0;  if (t) goto L_00318FD0; }
SET64(16, (s64)(s32)0x410000);
SET32(16, RW(16) + 13584);
SET64(6, (s32)rd32(c, (RW(16) + 0)));
L_00318F80:;
SET64(4, (s64)(s32)0x410000);
SET64(2, (s32)rd32(c, (RW(18) + 172)));
SET32(4, RW(4) + 13216);
SET32(3, RW(6) << 2);
SET32(5, RW(6) << 4);
SET32(3, RW(3) + RW(6));
SET32(5, RW(4) + RW(5));
SET32(3, RW(3) << 5);
SET32(4, RW(2) + RW(3));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
c->f[12].u = rd32(c, (RW(5) + 4));
c->f[13].u = rd32(c, (RW(5) + 8));
SET64(25, (s32)rd32(c, (RW(25) + 40)));
{ u32 t = RW(25); SET64(31, 0x318fbc); c->f[14].u = c->f[20].u; rt_call(c, t); }
SET32(16, RW(16) + 4);
SET64(3, (s32)rd32(c, (RW(16) + 0)));
if (RSD(3) >= 0) { SET64(6, (s32)rd32(c, (RW(16) + 0))); { POLL(); goto L_00318F80; } }
L_00318FD0:;
SET64(3, RD(17) & 0x4);
{ int t = RD(3) == RD(0);  if (t) goto L_00319058; }
SET64(3, (s32)rd32(c, (RW(18) + 88)));
SET64(1, RSD(3) < (s64)2);
{ int t = RD(1) == RD(0);  if (t) goto L_00319058; }
SET64(3, (s64)(s32)0x410000);
SET64(3, (s32)rd32(c, (RW(3) + 13600)));
{ int t = RSD(3) < 0;  if (t) goto L_00319058; }
SET64(16, (s64)(s32)0x410000);
SET32(16, RW(16) + 13600);
SET64(6, (s32)rd32(c, (RW(16) + 0)));
L_00319008:;
SET64(4, (s64)(s32)0x410000);
SET64(2, (s32)rd32(c, (RW(18) + 172)));
SET32(4, RW(4) + 13216);
SET32(3, RW(6) << 2);
SET32(5, RW(6) << 4);
SET32(3, RW(3) + RW(6));
SET32(5, RW(4) + RW(5));
SET32(3, RW(3) << 5);
SET32(4, RW(2) + RW(3));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
c->f[12].u = rd32(c, (RW(5) + 4));
c->f[13].u = rd32(c, (RW(5) + 8));
SET64(25, (s32)rd32(c, (RW(25) + 40)));
{ u32 t = RW(25); SET64(31, 0x319044); c->f[14].u = c->f[20].u; rt_call(c, t); }
SET32(16, RW(16) + 4);
SET64(3, (s32)rd32(c, (RW(16) + 0)));
if (RSD(3) >= 0) { SET64(6, (s32)rd32(c, (RW(16) + 0))); { POLL(); goto L_00319008; } }
L_00319058:;
SET64(3, RD(17) & 0x8);
{ int t = RD(3) == RD(0);  if (t) goto L_003190D0; }
SET64(3, (s64)(s32)0x410000);
SET64(3, (s32)rd32(c, (RW(3) + 13616)));
{ int t = RSD(3) < 0;  if (t) goto L_003190D0; }
SET64(16, (s64)(s32)0x410000);
SET32(16, RW(16) + 13616);
SET64(6, (s32)rd32(c, (RW(16) + 0)));
L_00319080:;
SET64(4, (s64)(s32)0x410000);
SET64(2, (s32)rd32(c, (RW(18) + 172)));
SET32(4, RW(4) + 13216);
SET32(3, RW(6) << 2);
SET32(5, RW(6) << 4);
SET32(3, RW(3) + RW(6));
SET32(5, RW(4) + RW(5));
SET32(3, RW(3) << 5);
SET32(4, RW(2) + RW(3));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
c->f[12].u = rd32(c, (RW(5) + 4));
c->f[13].u = rd32(c, (RW(5) + 8));
SET64(25, (s32)rd32(c, (RW(25) + 40)));
{ u32 t = RW(25); SET64(31, 0x3190bc); c->f[14].u = c->f[20].u; rt_call(c, t); }
SET32(16, RW(16) + 4);
SET64(3, (s32)rd32(c, (RW(16) + 0)));
if (RSD(3) >= 0) { SET64(6, (s32)rd32(c, (RW(16) + 0))); { POLL(); goto L_00319080; } }
L_003190D0:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_003190F0(c); return;
}

void MOD_F_003190F0(Ctx *c) { /* func_003190F0 */
ENTER(0x3190f0);
SET32(29, RW(29) + -128);
SET64(2, (s64)(s32)0x3f800000);
wr64(c, (RW(29) + 112), RD(31));
c->f[0].u = RW(2);
wr128(c, (RW(29) + 96) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
SET64(21, RD(7) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(8) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[20].u = c->f[12].u;
c->fcc = F(20) < F(0);
{ int t = c->fcc; SET64(16, RD(6) + RD(0)); if (t) goto L_0031913C; }
c->f[20].u = c->f[0].u;
L_0031913C:;
SET64(2, (s64)(s32)0x3d4c0000);
SET64(2, RD(2) | 0xcccd);
c->f[0].u = RW(2);
c->fcc = F(20) < F(0);
if (!c->fcc) { SET32(2, RW(16) << 2); goto L_0031922C; }
c->f[20].f = fpu_div(F(20), F(0));
SET32(2, RW(16) << 2);
SET32(3, RW(2) + RW(16));
SET64(2, (s32)rd32(c, (RW(17) + 144)));
SET32(18, RW(3) << 6);
SET32(4, RW(2) + RW(18));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 184)));
c->f[12].u = c->f[20].u;
{ u32 t = RW(25); SET64(31, 0x31918c); c->f[13].u = c->f[20].u; rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(17) + 140)));
SET32(4, RW(16) << 4);
SET64(2, (s32)rd32(c, (RW(17) + 144)));
SET32(3, RW(3) + RW(4));
c->f[0].u = rd32(c, (RW(3) + 4));
SET32(4, RW(2) + RW(18));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 124)));
{ u32 t = RW(25); SET64(31, 0x3191b4); c->f[12].f = (f32)(s32)c->f[0].u; rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(17) + 0)));
SET32(6, RW(16) + 1);
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x3191cc); SET32(5, RW(0) + 1); rt_call(c, t); }
SET32(4, RW(16) + 2);
SET64(2, (s32)rd32(c, (RW(17) + 144)));
SET32(3, RW(4) << 2);
SET32(3, RW(3) + RW(4));
SET32(18, RW(3) << 6);
SET32(4, RW(2) + RW(18));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
c->f[12].u = c->f[20].u;
SET64(25, (s32)rd32(c, (RW(25) + 184)));
{ u32 t = RW(25); SET64(31, 0x3191f8); c->f[13].u = c->f[20].u; rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(17) + 140)));
SET32(2, RW(16) + 1);
SET32(4, RW(2) << 4);
SET64(2, (s32)rd32(c, (RW(17) + 144)));
SET32(3, RW(3) + RW(4));
c->f[0].u = rd32(c, (RW(3) + 4));
SET32(4, RW(2) + RW(18));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 124)));
{ u32 t = RW(25); SET64(31, 0x319224); c->f[12].f = (f32)(s32)c->f[0].u; rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 112))); goto L_00319394;
L_0031922C:;
SET64(3, (s32)rd32(c, (RW(17) + 144)));
SET32(4, RW(2) + RW(16));
SET32(19, RW(4) << 6);
SET64(2, (s64)(s32)0x3f800000);
SET32(4, RW(3) + RW(19));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(25) + 184)));
{ u32 t = RW(25); SET64(31, 0x319254); c->f[13].u = c->f[12].u; rt_call(c, t); }
SET32(5, RW(16) + 2);
SET64(2, (s64)(s32)0x3f800000);
SET32(4, RW(5) << 2);
SET64(3, (s32)rd32(c, (RW(17) + 144)));
SET32(4, RW(4) + RW(5));
SET32(18, RW(4) << 6);
SET32(4, RW(3) + RW(18));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(25) + 184)));
{ u32 t = RW(25); SET64(31, 0x319284); c->f[13].u = c->f[12].u; rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(17) + 0)));
SET32(6, RW(16) + 1);
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x31929c); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
c->f[0].u = RW(21);
SET64(2, (s64)(s32)0x3d4c0000);
c->f[2].f = (f32)(s32)c->f[0].u;
SET64(3, RD(2) | 0xcccd);
SET64(2, (s64)(s32)0x3f730000);
SET64(2, RD(2) | 0x3333);
c->f[0].u = RW(3);
c->f[1].f = fpu(F(20) - F(0));
c->f[0].u = RW(2);
c->f[0].f = fpu_div(F(1), F(0));
c->f[0].f = fpu(F(2) * F(0));
c->f[0].u = (u32)fpu_cvtw(F(0));
{ int t = RD(20) != RD(0); c->f[20].f = (f32)(s32)c->f[0].u; if (t) goto L_00319324; }
SET32(4, RW(16) + 1);
SET64(2, (s32)rd32(c, (RW(17) + 144)));
SET32(3, RW(4) << 2);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 6);
SET32(4, RW(2) + RW(3));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 64)));
{ u32 t = RW(25); SET64(31, 0x319304); c->f[12].u = c->f[20].u; rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 144)));
SET32(4, RW(2) + RW(18));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 124)));
{ u32 t = RW(25); SET64(31, 0x31931c); c->f[12].u = c->f[20].u; rt_call(c, t); }
 goto L_00319390;
L_00319324:;
SET64(3, (s32)rd32(c, (RW(17) + 140)));
SET32(4, RW(16) << 4);
SET64(2, (s32)rd32(c, (RW(17) + 144)));
SET32(3, RW(3) + RW(4));
c->f[0].u = rd32(c, (RW(3) + 4));
SET32(4, RW(2) + RW(19));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
c->f[0].f = (f32)(s32)c->f[0].u;
SET64(25, (s32)rd32(c, (RW(25) + 124)));
{ u32 t = RW(25); SET64(31, 0x319350); c->f[12].f = fpu(F(0) - F(20)); rt_call(c, t); }
SET32(4, RW(16) + 1);
SET64(2, (s32)rd32(c, (RW(17) + 144)));
SET32(3, RW(4) << 2);
SET32(3, RW(3) + RW(4));
SET32(16, RW(3) << 6);
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 124)));
{ u32 t = RW(25); SET64(31, 0x319378); c->f[12].u = c->f[20].u ^ 0x80000000u; rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 144)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 64)));
{ u32 t = RW(25); SET64(31, 0x319390); c->f[12].u = c->f[20].u; rt_call(c, t); }
L_00319390:;
SET64(31, rd64(c, (RW(29) + 112)));
L_00319394:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 96) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
MOD_F_003193C0(c); return;
}

void MOD_F_003193C0(Ctx *c) { /* func_003193C0 */
ENTER(0x3193c0);
SET32(29, RW(29) + -48);
SET64(2, RD(6) & 0xffff);
wr64(c, (RW(29) + 32), RD(31));
SET64(1, RSD(2) < (s64)100);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
{ int t = RD(1) != RD(0); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); if (t) goto L_003193E0; }
SET64(6, RD(0) + (s64)99);
L_003193E0:;
SET64(4, (s32)rd32(c, (RW(4) + 172)));
if (RD(4) != RD(0)) { SET64(2, RD(5) & 0xffff); goto L_003193F4; }
SET64(17, RD(0) + RD(0)); goto L_00319420;
L_003193F4:;
{ int t = RSD(2) < 0; SET64(3, RD(0) + RD(0)); if (t) goto L_0031940C; }
if (RD(2) != RD(0)) { SET32(3, RW(0) + 10); goto L_0031940C; }
SET32(3, RW(0) + 1); goto L_0031940C;
L_0031940C:;
SET32(3, RW(3) + 5);
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 5);
SET32(17, RW(4) + RW(2));
L_00319420:;
SET64(16, RD(6) & 0xffff);
if (RD(16) != RD(0)) { SET64(25, (s32)rd32(c, (RW(17) + 0))); goto L_0031947C; }
SET64(25, (s32)rd32(c, (RW(17) + 0)));
SET64(4, RD(17) + RD(0));
SET32(5, RW(0) + 1);
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x319444); SET64(6, RD(0) + RD(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(17) + 0)));
SET32(5, RW(0) + 1);
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x31945c); SET64(6, RD(5) + RD(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(17) + 0)));
SET64(4, RD(17) + RD(0));
SET32(5, RW(0) + 1);
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x319474); SET32(6, RW(0) + 2); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 32))); goto L_003194B8;
L_0031947C:;
SET64(4, RD(17) + RD(0));
SET64(5, RD(0) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x319490); SET64(6, RD(0) + RD(0)); rt_call(c, t); }
SET64(7, RD(16) + RD(0));
SET64(4, RD(17) + RD(0));
SET32(5, RW(0) + 1);
SET64(31, 0x3194a4); SET32(6, RW(0) + 2); MOD_F_0030D420(c);
SET64(25, (s32)rd32(c, (RW(17) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 180)));
{ u32 t = RW(25); SET64(31, 0x3194b4); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 32)));
L_003194B8:;
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_003194D0(c); return;
}

void MOD_F_003194D0(Ctx *c) { /* func_003194D0 */
ENTER(0x3194d0);
SET64(3, RD(5) & 0xffff);
SET32(8, RW(3) << 6);
SET32(6, RW(8) + RW(4));
SET32(3, RW(0) + 1);
SET32(7, RW(6) + 48);
SET64(6, (s32)rd32(c, (RW(6) + 48)));
if (RD(6) != RD(3)) { SET64(3, RD(5) & 0xffff); goto L_003194FC; }
SET32(3, RW(0) + 2);
wr32(c, (RW(7) + 0), RW(3));
SET64(3, RD(5) & 0xffff);
L_003194FC:;
SET64(3, RD(3) ^ 0x1);
SET32(3, RW(3) << 6);
SET32(5, RW(3) + RW(4));
SET64(3, rd8(c, (RW(5) + 28)));
if (RD(3) != RD(0)) { SET32(3, RW(8) + RW(4)); goto L_00319520; }
SET32(3, RW(0) + 1);
wr32(c, (RW(5) + 32), RW(3));
SET32(3, RW(8) + RW(4));
L_00319520:;
wr16(c, (RW(3) + 44), (u16)RW(0)); return;
MOD_F_00319530(c); return;
}

void MOD_F_00319530(Ctx *c) { /* func_00319530 */
ENTER(0x319530);
SET32(29, RW(29) + -128);
wr64(c, (RW(29) + 112), RD(31));
wr128(c, (RW(29) + 96) & ~15u, &c->r[22]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(3, RD(18) & 0xffff);
SET64(1, RSD(3) < (s64)100);
{ int t = RD(1) != RD(0); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); if (t) goto L_00319570; }
SET64(18, RD(0) + (s64)99);
L_00319570:;
SET64(16, RD(18) & 0xffff);
SET64(3, RSD(16) < (s64)3);
if (RD(3) != RD(0)) { SET64(3, RD(19) & 0xffff); goto L_0031966C; }
SET64(3, (s32)rd32(c, (RW(20) + 172)));
if (RD(3) != RD(0)) { SET64(2, RD(19) & 0xffff); goto L_00319594; }
SET64(17, RD(0) + RD(0)); goto L_003195BC;
L_00319594:;
{ int t = RSD(2) < 0; SET64(4, RD(0) + RD(0)); if (t) goto L_003195AC; }
if (RD(2) != RD(0)) { SET32(4, RW(0) + 10); goto L_003195AC; }
SET32(4, RW(0) + 1); goto L_003195AC;
L_003195AC:;
SET32(2, RW(4) << 2);
SET32(2, RW(2) + RW(4));
SET32(2, RW(2) << 5);
SET32(17, RW(3) + RW(2));
L_003195BC:;
SET64(4, RD(17) + RD(0));
SET32(5, RW(0) + 1);
SET32(6, RW(0) + 2);
SET64(31, 0x3195d0); SET64(7, RD(16) + RD(0)); MOD_F_0030D420(c);
SET64(4, RD(19) & 0xffff);
SET32(2, RW(0) + 1);
SET32(21, RW(4) << 6);
SET32(3, RW(21) + RW(20));
SET32(22, RW(3) + 48);
SET64(3, (s32)rd32(c, (RW(3) + 48)));
if (RD(3) == RD(2)) { SET64(25, (s32)rd32(c, (RW(17) + 0))); goto L_0031962C; }
SET64(25, (s32)rd32(c, (RW(17) + 0)));
SET32(3, RW(4) << 2);
SET32(2, RW(28) + -30872);
SET32(2, RW(2) + RW(3));
c->f[12].u = rd32(c, (RW(2) + 0));
SET64(25, (s32)rd32(c, (RW(25) + 116)));
{ u32 t = RW(25); SET64(31, 0x319610); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(31, 0x319620); SET64(4, RD(17) + RD(0)); MOD_F_0030D6B0(c);
SET32(2, RW(0) + 1);
wr32(c, (RW(22) + 0), RW(2));
SET64(25, (s32)rd32(c, (RW(17) + 0)));
L_0031962C:;
SET64(25, (s32)rd32(c, (RW(25) + 180)));
{ u32 t = RW(25); SET64(31, 0x319638); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET32(4, RW(21) + RW(20));
SET64(3, rd16(c, (RW(4) + 44)));
{ int t = RD(16) == RD(3);  if (t) goto L_00319668; }
SET32(3, RW(0) + 10);
div_s(c, 0, RSW(16), RSW(3));
SET64(3, c->hi.d[0]);
{ int t = RD(3) != RD(0);  if (t) goto L_00319668; }
SET32(3, RW(0) + 1);
wr8(c, (RW(4) + 56), (u8)RW(3));
wr32(c, (RW(4) + 60), RW(0));
L_00319668:;
SET64(3, RD(19) & 0xffff);
L_0031966C:;
SET32(3, RW(3) << 6);
SET32(3, RW(3) + RW(20));
wr16(c, (RW(3) + 44), (u16)RW(18));
SET64(31, rd64(c, (RW(29) + 112)));
rd128(c, (RW(29) + 96) & ~15u, &c->r[22]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
}

void MOD_F_003196A0(Ctx *c) { /* func_003196A0 */
ENTER(0x3196a0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(4, (s32)rd32(c, (RW(4) + 172)));
if (RD(4) != RD(0)) { SET64(2, RD(5) & 0xffff); goto L_003196C8; }
SET64(17, RD(0) + RD(0)); goto L_003196F4;
L_003196C8:;
{ int t = RSD(2) < 0; SET64(3, RD(0) + RD(0)); if (t) goto L_003196E0; }
if (RD(2) != RD(0)) { SET32(3, RW(0) + 10); goto L_003196E0; }
SET32(3, RW(0) + 1); goto L_003196E0;
L_003196E0:;
SET32(3, RW(3) + 1);
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 5);
SET32(17, RW(4) + RW(2));
L_003196F4:;
SET64(16, RD(6) & 0xffff);
SET64(18, RD(0) + RD(0));
SET64(25, (s32)rd32(c, (RW(17) + 0)));
L_00319700:;
SET64(5, RSD(18) < RSD(16));
SET64(5, RD(5) ^ 0x1);
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x319718); SET64(6, RD(18) + RD(0)); rt_call(c, t); }
SET32(18, RW(18) + 1);
SET64(2, RSD(18) < (s64)3);
if (RD(2) != RD(0)) { SET64(25, (s32)rd32(c, (RW(17) + 0))); { POLL(); goto L_00319700; } }
SET64(25, (s32)rd32(c, (RW(17) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 180)));
{ u32 t = RW(25); SET64(31, 0x319738); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_00319750(Ctx *c) { /* func_00319750 */
ENTER(0x319750);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, (s32)rd32(c, (RW(4) + 172)));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_00319780; }
SET64(3, RD(16) & 0xffff); goto L_00319788;
L_00319780:;
SET64(17, RD(0) + RD(0));
SET64(3, RD(16) & 0xffff);
L_00319788:;
SET64(2, RD(0) | 0xffff);
if (RD(3) != RD(2)) { SET64(1, RSD(3) < (s64)1000); goto L_00319814; }
SET64(4, RD(17) + RD(0));
SET32(5, RW(0) + 98);
SET64(6, RD(0) + RD(0));
SET64(31, 0x3197a8); SET32(7, RW(0) + 1); MOD_F_0030E3F0(c);
SET64(16, (s32)rd32(c, (RW(17) + 144)));
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 100)));
{ u32 t = RW(25); SET64(31, 0x3197bc); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
c->f[1].u = c->f[0].u ^ 0x80000000u;
SET64(2, (s64)(s32)0x3f000000);
c->f[0].u = RW(2);
SET64(25, (s32)rd32(c, (RW(16) + 8)));
c->f[12].f = fpu(F(0) * F(1));
SET64(25, (s32)rd32(c, (RW(25) + 124)));
{ u32 t = RW(25); SET64(31, 0x3197dc); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(17) + 0)));
SET32(5, RW(0) + 1);
SET64(4, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x3197f4); SET64(6, RD(5) + RD(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(17) + 0)));
SET64(4, RD(17) + RD(0));
SET32(5, RW(0) + 1);
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x31980c); SET32(6, RW(0) + 2); rt_call(c, t); }
 goto L_003198A8;
L_00319814:;
if (RD(1) != RD(0)) { SET64(4, RD(17) + RD(0)); goto L_00319824; }
SET64(16, RD(0) + (s64)999);
SET64(4, RD(17) + RD(0));
L_00319824:;
SET64(31, 0x31982c); SET64(5, RD(0) + RD(0)); MOD_F_0030DAF0(c);
SET64(7, RD(16) & 0xffff);
SET64(4, RD(17) + RD(0));
SET64(5, RD(0) + RD(0));
SET64(31, 0x319840); SET32(6, RW(0) + 3); MOD_F_0030D420(c);
SET64(3, (s32)rd32(c, (RW(17) + 148)));
{ int t = RSD(3) <= 0; SET64(18, RD(0) + RD(0)); if (t) goto L_003198A8; }
SET32(3, RW(2) + -1);
SET64(16, RD(0) + RD(0));
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(19, RW(2) << 1);
L_00319860:;
SET64(2, (s32)rd32(c, (RW(17) + 144)));
SET32(20, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(20) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 152)));
{ u32 t = RW(25); SET64(31, 0x319878); SET64(4, RD(20) + RD(0)); rt_call(c, t); }
c->f[1].u = RW(19);
SET64(25, (s32)rd32(c, (RW(20) + 8)));
c->f[1].f = (f32)(s32)c->f[1].u;
SET64(4, RD(20) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 124)));
{ u32 t = RW(25); SET64(31, 0x319894); c->f[12].f = fpu(F(1) + F(0)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 148)));
SET32(18, RW(18) + 1);
SET64(2, RSD(18) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 320); if (t) { POLL(); goto L_00319860; } }
L_003198A8:;
SET64(25, (s32)rd32(c, (RW(17) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 180)));
{ u32 t = RW(25); SET64(31, 0x3198b8); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_003198E0(c); return;
}

void MOD_F_003198E0(Ctx *c) { /* func_003198E0 */
ENTER(0x3198e0);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
SET32(4, RW(0) + 276);
SET64(31, 0x31990c); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_00319A90; }
SET64(31, 0x31991c); SET64(4, RD(17) + RD(0)); MOD_F_0030ED80(c);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(17) + 164);
SET32(3, RW(3) + -8640);
SET64(4, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 0), RW(3));
SET32(4, RW(4) + -32304);
SET32(2, RW(2) + 8);
SET32(3, RW(17) + 228);
wr32(c, (RW(17) + 168), RW(4));
SET64(1, RD(2) < RD(3));
{ int t = RD(1) == RD(0); wr32(c, (RW(17) + 164), RW(0)); if (t) goto L_00319A88; }
SET32(4, RW(17) + 172);
SET32(9, RW(3) - RW(4));
SET32(8, RW(9) + 7);
{ int t = RSD(8) >= 0; SET32(7, RSW(8) >> 3); if (t) goto L_00319968; }
SET32(3, RW(8) + 7);
SET32(7, RSW(3) >> 3);
L_00319968:;
SET32(6, RW(7) + 1);
SET64(1, RSD(6) < (s64)9);
{ int t = RD(1) != RD(0); SET32(5, RW(17) + 164); if (t) goto L_00319A50; }
SET32(3, RW(17) + 228);
SET64(12, RD(0) + RD(0));
SET64(1, RD(3) < RD(4));
{ int t = RD(1) != RD(0); SET64(11, RD(0) + RD(0)); if (t) goto L_003199B8; }
SET64(4, (s64)(s32)0x80000000);
SET64(3, RD(9) & RD(4));
{ int t = RD(3) != RD(0); SET64(10, RD(0) + (s64)1); if (t) goto L_003199AC; }
SET64(3, RD(8) & RD(4));
{ int t = RD(3) == RD(0);  if (t) goto L_003199AC; }
SET64(10, RD(0) + RD(0));
L_003199AC:;
{ int t = RD(10) == RD(0);  if (t) goto L_003199B8; }
SET64(11, RD(0) + (s64)1);
L_003199B8:;
{ int t = RD(11) == RD(0);  if (t) goto L_003199EC; }
SET64(3, (s64)(s32)0x80000000);
SET64(4, RD(7) & RD(3));
{ int t = RD(4) != RD(0); SET64(8, RD(0) + (s64)1); if (t) goto L_003199E0; }
SET64(3, RD(6) & RD(3));
{ int t = RD(4) == RD(3);  if (t) goto L_003199E0; }
SET64(8, RD(0) + RD(0));
L_003199E0:;
{ int t = RD(8) == RD(0);  if (t) goto L_003199EC; }
SET64(12, RD(0) + (s64)1);
L_003199EC:;
{ int t = RD(12) == RD(0);  if (t) goto L_00319A50; }
SET64(4, (s64)(s32)0x4d0000);
SET32(4, RW(4) + -32304);
wr32(c, (RW(2) + 4), RW(4));
L_00319A00:;
wr32(c, (RW(2) + 0), RW(0));
wr32(c, (RW(2) + 12), RW(4));
wr32(c, (RW(2) + 8), RW(0));
wr32(c, (RW(2) + 20), RW(4));
wr32(c, (RW(2) + 16), RW(0));
wr32(c, (RW(2) + 28), RW(4));
wr32(c, (RW(2) + 24), RW(0));
wr32(c, (RW(2) + 36), RW(4));
wr32(c, (RW(2) + 32), RW(0));
wr32(c, (RW(2) + 44), RW(4));
wr32(c, (RW(2) + 40), RW(0));
wr32(c, (RW(2) + 52), RW(4));
wr32(c, (RW(2) + 48), RW(0));
wr32(c, (RW(2) + 60), RW(4));
wr32(c, (RW(2) + 56), RW(0));
SET32(2, RW(2) + 64);
SET64(3, RD(2) < RD(5));
if (RD(3) != RD(0)) { wr32(c, (RW(2) + 4), RW(4)); { POLL(); goto L_00319A00; } }
L_00319A50:;
SET32(5, RW(17) + 228);
SET64(1, RD(2) < RD(5));
{ int t = RD(1) == RD(0);  if (t) goto L_00319A88; }
SET64(4, (s64)(s32)0x4d0000);
SET32(4, RW(4) + -32304);
L_00319A68:;
wr32(c, (RW(2) + 4), RW(4));
wr32(c, (RW(2) + 0), RW(0));
SET32(2, RW(2) + 8);
SET64(3, RD(2) < RD(5));
{ int t = RD(3) != RD(0);  if (t) { POLL(); goto L_00319A68; } }
L_00319A88:;
wr32(c, (RW(17) + 160), RW(0));
wr32(c, (RW(17) + 156), RW(0));
L_00319A90:;
SET32(2, RW(18) << 2);
SET32(2, RW(2) + RW(19));
wr32(c, (RW(2) + 184), RW(17));
SET64(31, 0x319aa4); SET32(16, RW(2) + 184); MOD_F_001395A0(c);
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(6, (s64)(s32)0x410000);
c->f[12].u = RW(0);
SET64(4, RD(17) + RD(0));
SET32(6, RW(6) + 7696);
SET64(7, RD(0) + RD(0));
SET64(5, (s32)rd32(c, (RW(2) + 48)));
SET64(31, 0x319ac8); SET32(8, RW(0) + 34); MOD_F_0030EB50(c);
SET64(31, 0x319ad0); SET32(4, RW(0) + 2736); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(20, RD(2) + RD(0)); if (t) goto L_00319AFC; }
SET64(5, (s64)(s32)0x1f0000);
SET64(6, (s64)(s32)0x1f0000);
SET64(4, RD(20) + RD(0));
SET32(5, RW(5) + 6208);
SET32(6, RW(6) + 6128);
SET32(7, RW(0) + 80);
SET64(31, 0x319af8); SET32(8, RW(0) + 34); MOD_F_00102580(c);
SET64(20, RD(2) + RD(0));
L_00319AFC:;
wr32(c, (RW(17) + 272), RW(20));
SET32(2, RW(0) + 256);
wr32(c, (RW(17) + 264), RW(18));
SET64(3, (s64)(s32)0x43d00000);
wr8(c, (RW(17) + 268), (u8)RW(0));
SET64(4, (s64)(s32)0x42f00000);
wr32(c, (RW(17) + 160), RW(2));
SET64(2, (s64)(s32)0x49220000);
wr32(c, (RW(29) + 100), RW(3));
SET64(2, RD(2) | 0x7100);
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 104), RW(2));
SET32(2, RW(0) + 1);
wr32(c, (RW(29) + 96), RW(4));
{ int t = RD(18) != RD(2); wr32(c, (RW(29) + 108), RW(3)); if (t) goto L_00319B44; }
c->f[0].u = rd32(c, (RW(28) + -30848));
wr32(c, (RW(29) + 96), c->f[0].u);
L_00319B44:;
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x319b50); SET32(5, RW(29) + 96); MOD_F_0030D7B0(c);
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 156)));
{ u32 t = RW(25); SET64(31, 0x319b64); SET64(5, (s32)rd32(c, (RW(19) + 136))); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_00319B90(c); return;
}

void MOD_F_00319B90(Ctx *c) { /* func_00319B90 */
ENTER(0x319b90);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
{ int t = RD(6) == RD(0); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); if (t) goto L_00319DAC; }
SET64(16, RD(5) & 0xffff);
SET32(3, RW(0) + 2);
SET32(2, RW(16) << 6);
SET32(2, RW(2) + RW(18));
{ int t = RD(16) != RD(0); wr32(c, (RW(2) + 24), RW(3)); if (t) goto L_00319C54; }
SET64(2, (s64)(s32)0x410000);
SET64(2, (s32)rd32(c, (RW(2) + 13584)));
{ int t = RSD(2) < 0;  if (t) goto L_00319CE0; }
SET64(17, (s64)(s32)0x410000);
SET32(17, RW(17) + 13584);
SET64(5, (s32)rd32(c, (RW(17) + 0)));
L_00319BE0:;
SET64(3, (s64)(s32)0x43800000);
SET64(4, (s64)(s32)0x410000);
SET64(2, (s64)(s32)0x3f800000);
c->f[3].u = RW(3);
wr32(c, (RW(29) + 92), RW(2));
SET32(4, RW(4) + 13216);
SET32(3, RW(5) << 4);
SET32(4, RW(4) + RW(3));
SET32(2, RW(5) << 2);
c->f[0].u = rd32(c, (RW(4) + 12));
SET32(2, RW(2) + RW(5));
c->f[2].u = rd32(c, (RW(4) + 4));
SET32(3, RW(2) << 5);
c->f[1].u = rd32(c, (RW(4) + 8));
SET32(5, RW(29) + 80);
wr32(c, (RW(29) + 88), c->f[0].u);
c->f[2].f = fpu(F(2) - F(3));
c->f[0].f = fpu(F(3) + F(1));
wr32(c, (RW(29) + 80), c->f[2].u);
wr32(c, (RW(29) + 84), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(18) + 172)));
SET64(31, 0x319c3c); SET32(4, RW(2) + RW(3)); MOD_F_0030D7B0(c);
SET32(17, RW(17) + 4);
SET64(2, (s32)rd32(c, (RW(17) + 0)));
if (RSD(2) >= 0) { SET64(5, (s32)rd32(c, (RW(17) + 0))); { POLL(); goto L_00319BE0; } }
 goto L_00319CE0;
L_00319C54:;
SET64(2, (s64)(s32)0x410000);
SET64(2, (s32)rd32(c, (RW(2) + 13600)));
{ int t = RSD(2) < 0;  if (t) goto L_00319CE0; }
SET64(17, (s64)(s32)0x410000);
SET32(17, RW(17) + 13600);
SET64(5, (s32)rd32(c, (RW(17) + 0)));
L_00319C70:;
SET64(3, (s64)(s32)0x43800000);
SET64(4, (s64)(s32)0x410000);
SET64(2, (s64)(s32)0x3f800000);
c->f[3].u = RW(3);
wr32(c, (RW(29) + 76), RW(2));
SET32(4, RW(4) + 13216);
SET32(3, RW(5) << 4);
SET32(4, RW(4) + RW(3));
SET32(2, RW(5) << 2);
c->f[0].u = rd32(c, (RW(4) + 12));
SET32(2, RW(2) + RW(5));
c->f[2].u = rd32(c, (RW(4) + 4));
SET32(3, RW(2) << 5);
c->f[1].u = rd32(c, (RW(4) + 8));
SET32(5, RW(29) + 64);
wr32(c, (RW(29) + 72), c->f[0].u);
c->f[2].f = fpu(F(3) + F(2));
c->f[0].f = fpu(F(3) + F(1));
wr32(c, (RW(29) + 64), c->f[2].u);
wr32(c, (RW(29) + 68), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(18) + 172)));
SET64(31, 0x319ccc); SET32(4, RW(2) + RW(3)); MOD_F_0030D7B0(c);
SET32(17, RW(17) + 4);
SET64(2, (s32)rd32(c, (RW(17) + 0)));
if (RSD(2) >= 0) { SET64(5, (s32)rd32(c, (RW(17) + 0))); { POLL(); goto L_00319C70; } }
L_00319CE0:;
SET32(2, RW(16) << 2);
SET32(2, RW(2) + RW(18));
SET32(17, RW(2) + 184);
SET64(2, (s32)rd32(c, (RW(2) + 184)));
if (RD(2) != RD(0)) { SET64(18, (s32)rd32(c, (RW(17) + 0))); goto L_00319D08; }
SET64(4, RD(18) + RD(0));
SET64(31, 0x319d04); SET64(5, RD(16) + RD(0)); MOD_F_003198E0(c);
SET64(18, (s32)rd32(c, (RW(17) + 0)));
L_00319D08:;
SET64(2, (s32)rd32(c, (RW(18) + 148)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_00319D68; }
SET64(16, RD(0) + RD(0));
L_00319D18:;
SET64(2, (s32)rd32(c, (RW(18) + 144)));
SET32(2, RW(2) + RW(16));
SET64(31, 0x319d28); SET64(4, (s32)rd32(c, (RW(2) + 12))); MOD_F_00141A90(c);
SET32(3, RW(0) + 1);
{ int t = RD(2) == RD(3);  if (t) goto L_00319D50; }
SET64(2, (s32)rd32(c, (RW(18) + 144)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 48)));
{ u32 t = RW(25); SET64(31, 0x319d4c); SET64(5, (s32)rd32(c, (RW(18) + 156))); rt_call(c, t); }
L_00319D50:;
SET64(2, (s32)rd32(c, (RW(18) + 148)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 320); if (t) { POLL(); goto L_00319D18; } }
L_00319D68:;
SET64(2, (s32)rd32(c, (RW(18) + 152)));
SET64(25, (s32)rd32(c, (RW(18) + 0)));
SET64(4, RD(18) + RD(0));
SET64(5, rd8(c, (RW(2) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x319d84); SET32(6, RW(0) + -1); rt_call(c, t); }
SET32(2, RW(0) + 512);
SET64(4, RD(18) + RD(0));
wr32(c, (RW(18) + 160), RW(2));
SET32(5, RW(0) + 1);
SET64(25, (s32)rd32(c, (RW(18) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x319da4); SET32(6, RW(0) + -1); rt_call(c, t); }
wr8(c, (RW(18) + 268), (u8)RW(0)); goto L_00319EC0;
L_00319DAC:;
SET64(6, RD(5) & 0xffff);
SET32(3, RW(6) << 2);
SET32(3, RW(3) + RW(18));
SET64(4, (s32)rd32(c, (RW(3) + 184)));
if (RD(4) == RD(0)) { SET32(4, RW(6) << 6); goto L_00319DD0; }
SET32(3, RW(0) + 1);
wr8(c, (RW(4) + 268), (u8)RW(3));
SET32(4, RW(6) << 6);
L_00319DD0:;
SET64(3, RD(5) & 0xffff);
SET32(4, RW(4) + RW(18));
{ int t = RD(3) != RD(0); wr32(c, (RW(4) + 24), RW(0)); if (t) goto L_00319E54; }
SET64(3, (s64)(s32)0x410000);
SET64(3, (s32)rd32(c, (RW(3) + 13584)));
{ int t = RSD(3) < 0;  if (t) goto L_00319EC0; }
SET64(16, (s64)(s32)0x410000);
SET32(16, RW(16) + 13584);
SET64(6, (s32)rd32(c, (RW(16) + 0)));
L_00319DFC:;
SET64(2, (s64)(s32)0x41f00000);
c->f[14].u = RW(2);
SET64(4, (s64)(s32)0x410000);
SET64(3, (s32)rd32(c, (RW(18) + 172)));
SET32(4, RW(4) + 13216);
SET32(2, RW(6) << 2);
SET32(5, RW(6) << 4);
SET32(2, RW(2) + RW(6));
SET32(5, RW(4) + RW(5));
SET32(2, RW(2) << 5);
SET32(4, RW(3) + RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
c->f[13].u = rd32(c, (RW(5) + 8));
SET64(25, (s32)rd32(c, (RW(25) + 40)));
{ u32 t = RW(25); SET64(31, 0x319e3c); c->f[12].u = rd32(c, (RW(5) + 4)); rt_call(c, t); }
SET32(16, RW(16) + 4);
SET64(3, (s32)rd32(c, (RW(16) + 0)));
if (RSD(3) >= 0) { SET64(6, (s32)rd32(c, (RW(16) + 0))); { POLL(); goto L_00319DFC; } }
 goto L_00319EC0;
L_00319E54:;
SET64(3, (s64)(s32)0x410000);
SET64(3, (s32)rd32(c, (RW(3) + 13600)));
{ int t = RSD(3) < 0;  if (t) goto L_00319EC0; }
SET64(16, (s64)(s32)0x410000);
SET32(16, RW(16) + 13600);
SET64(6, (s32)rd32(c, (RW(16) + 0)));
L_00319E70:;
SET64(2, (s64)(s32)0x41f00000);
c->f[14].u = RW(2);
SET64(4, (s64)(s32)0x410000);
SET64(3, (s32)rd32(c, (RW(18) + 172)));
SET32(4, RW(4) + 13216);
SET32(2, RW(6) << 2);
SET32(5, RW(6) << 4);
SET32(2, RW(2) + RW(6));
SET32(5, RW(4) + RW(5));
SET32(2, RW(2) << 5);
SET32(4, RW(3) + RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
c->f[13].u = rd32(c, (RW(5) + 8));
SET64(25, (s32)rd32(c, (RW(25) + 40)));
{ u32 t = RW(25); SET64(31, 0x319eb0); c->f[12].u = rd32(c, (RW(5) + 4)); rt_call(c, t); }
SET32(16, RW(16) + 4);
SET64(3, (s32)rd32(c, (RW(16) + 0)));
if (RSD(3) >= 0) { SET64(6, (s32)rd32(c, (RW(16) + 0))); { POLL(); goto L_00319E70; } }
L_00319EC0:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_00319EE0(c); return;
}

void MOD_F_00319EE0(Ctx *c) { /* func_00319EE0 */
ENTER(0x319ee0);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(5) & 0xffff);
SET32(2, RW(16) << 2);
SET32(2, RW(2) + RW(20));
SET32(17, RW(2) + 184);
SET64(2, (s32)rd32(c, (RW(2) + 184)));
if (RD(2) != RD(0)) { SET64(19, (s32)rd32(c, (RW(17) + 0))); goto L_00319F28; }
SET64(31, 0x319f24); SET64(5, RD(16) + RD(0)); MOD_F_003198E0(c);
SET64(19, (s32)rd32(c, (RW(17) + 0)));
L_00319F28:;
SET64(2, (s32)rd32(c, (RW(19) + 148)));
{ int t = RSD(2) <= 0; SET64(18, RD(0) + RD(0)); if (t) goto L_00319F88; }
SET64(17, RD(0) + RD(0));
L_00319F38:;
SET64(2, (s32)rd32(c, (RW(19) + 144)));
SET32(2, RW(2) + RW(17));
SET64(31, 0x319f48); SET64(4, (s32)rd32(c, (RW(2) + 12))); MOD_F_00141A90(c);
SET32(3, RW(0) + 1);
{ int t = RD(2) == RD(3);  if (t) goto L_00319F70; }
SET64(2, (s32)rd32(c, (RW(19) + 144)));
SET32(4, RW(2) + RW(17));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 48)));
{ u32 t = RW(25); SET64(31, 0x319f6c); SET64(5, (s32)rd32(c, (RW(19) + 156))); rt_call(c, t); }
L_00319F70:;
SET64(2, (s32)rd32(c, (RW(19) + 148)));
SET32(18, RW(18) + 1);
SET64(2, RSD(18) < RSD(2));
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 320); if (t) { POLL(); goto L_00319F38; } }
L_00319F88:;
SET64(2, (s32)rd32(c, (RW(19) + 152)));
SET64(25, (s32)rd32(c, (RW(19) + 0)));
SET64(4, RD(19) + RD(0));
SET64(5, rd8(c, (RW(2) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x319fa4); SET32(6, RW(0) + -1); rt_call(c, t); }
SET32(2, RW(0) + 256);
SET64(4, RD(19) + RD(0));
wr32(c, (RW(19) + 160), RW(2));
SET32(5, RW(0) + 1);
SET64(25, (s32)rd32(c, (RW(19) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x319fc4); SET32(6, RW(0) + -1); rt_call(c, t); }
SET32(3, RW(16) << 6);
wr8(c, (RW(19) + 268), (u8)RW(0));
SET32(3, RW(3) + RW(20));
SET32(4, RW(0) + 1);
wr32(c, (RW(3) + 24), RW(4));
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_0031A000(c); return;
}

void MOD_F_0031A000(Ctx *c) { /* func_0031A000 */
ENTER(0x31a000);
SET32(29, RW(29) + -80);
SET64(2, (s64)(s32)0x3f800000);
wr64(c, (RW(29) + 64), RD(31));
c->f[0].u = rd32(c, (RW(6) + 0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(3, RD(5) & 0xffff);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
c->f[1].u = RW(2);
SET64(17, RD(4) + RD(0));
SET32(3, RW(3) << 6);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(3, RW(17) + RW(3));
c->fcc = F(0) <= F(1);
SET32(3, RW(3) + 12);
{ int t = c->fcc; wr32(c, (RW(29) + 0), c->f[20].u); if (t) goto L_0031A048; }
wr32(c, (RW(3) + 0), c->f[1].u); goto L_0031A060;
L_0031A048:;
c->f[1].u = RW(0);
c->fcc = F(0) < F(1);
if (!c->fcc) { c->f[1].u = c->f[0].u; goto L_0031A05C; }
L_0031A05C:;
wr32(c, (RW(3) + 0), c->f[1].u);
L_0031A060:;
SET64(4, (s32)rd32(c, (RW(17) + 172)));
c->f[20].u = rd32(c, (RW(6) + 0));
{ int t = RD(4) != RD(0); SET64(16, RD(5) & 0xffff); if (t) goto L_0031A078; }
SET64(18, RD(0) + RD(0)); goto L_0031A0A4;
L_0031A078:;
{ int t = RSD(16) < 0; SET64(2, RD(0) + RD(0)); if (t) goto L_0031A090; }
if (RD(16) != RD(0)) { SET32(2, RW(0) + 10); goto L_0031A090; }
SET32(2, RW(0) + 1); goto L_0031A090;
L_0031A090:;
SET32(3, RW(2) + 7);
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 5);
SET32(18, RW(4) + RW(2));
L_0031A0A4:;
SET64(8, RD(0) < RD(16));
SET64(4, RD(17) + RD(0));
SET64(5, RD(18) + RD(0));
SET64(6, RD(0) + RD(0));
SET32(7, RW(0) + 96);
SET64(31, 0x31a0c0); c->f[12].u = c->f[20].u; MOD_F_003190F0(c);
SET64(5, RD(18) + RD(0));
SET64(8, RD(0) < RD(16));
c->f[12].u = c->f[20].u;
SET64(4, RD(17) + RD(0));
SET32(6, RW(0) + 3);
SET64(31, 0x31a0dc); SET32(7, RW(0) + 96); MOD_F_003190F0(c);
SET64(4, (s32)rd32(c, (RW(17) + 172)));
if (RD(4) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_0031A0F0; }
SET64(4, RD(0) + RD(0)); goto L_0031A11C;
L_0031A0F0:;
if (RSD(16) < 0) { SET32(3, RW(2) + 7); goto L_0031A10C; }
if (RD(16) != RD(0)) { SET32(2, RW(0) + 10); goto L_0031A108; }
SET32(2, RW(0) + 1); goto L_0031A108;
L_0031A108:;
SET32(3, RW(2) + 7);
L_0031A10C:;
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 5);
SET32(4, RW(4) + RW(2));
L_0031A11C:;
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 180)));
{ u32 t = RW(25); SET64(31, 0x31a12c);  rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 64)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_0031A150(c); return;
}

void MOD_F_0031A150(Ctx *c) { /* func_0031A150 */
ENTER(0x31a150);
SET32(29, RW(29) + -176);
SET64(2, (s64)(s32)0x410000);
wr64(c, (RW(29) + 80), RD(31));
SET64(3, (s64)(s32)0x410000);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) & 0xffff);
c->f[1].u = rd32(c, (RW(2) + 13632));
SET64(2, (s64)(s32)0x410000);
c->f[2].u = rd32(c, (RW(2) + 13636));
wr32(c, (RW(29) + 128), c->f[1].u);
SET64(2, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(2) + 13640));
wr32(c, (RW(29) + 132), c->f[2].u);
SET64(2, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(2) + 13644));
wr32(c, (RW(29) + 136), c->f[0].u);
SET64(2, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(2) + 13648));
wr32(c, (RW(29) + 140), c->f[1].u);
SET64(2, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(2) + 13652));
wr32(c, (RW(29) + 144), c->f[0].u);
SET64(2, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(2) + 13656));
wr32(c, (RW(29) + 148), c->f[1].u);
c->f[1].u = rd32(c, (RW(3) + 13660));
wr32(c, (RW(29) + 152), c->f[0].u);
SET64(2, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(2) + 13664));
wr32(c, (RW(29) + 156), c->f[1].u);
SET64(3, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(3) + 13668));
wr32(c, (RW(29) + 160), c->f[0].u);
SET64(2, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(2) + 13680));
SET64(3, (s64)(s32)0x410000);
wr32(c, (RW(29) + 164), c->f[1].u);
c->f[1].u = rd32(c, (RW(3) + 13684));
SET64(2, (s64)(s32)0x410000);
wr32(c, (RW(29) + 96), c->f[0].u);
c->f[0].u = rd32(c, (RW(2) + 13688));
wr32(c, (RW(29) + 100), c->f[1].u);
SET64(3, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(3) + 13692));
wr32(c, (RW(29) + 104), c->f[0].u);
SET64(2, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(2) + 13696));
wr32(c, (RW(29) + 108), c->f[1].u);
SET32(2, RW(17) << 6);
SET32(2, RW(2) + RW(19));
wr16(c, (RW(2) + 8), (u16)RW(6));
wr32(c, (RW(29) + 112), c->f[0].u);
SET64(4, (s32)rd32(c, (RW(4) + 172)));
{ int t = RD(4) != RD(0); SET32(18, RW(2) + 8); if (t) goto L_0031A248; }
SET64(4, RD(0) + RD(0)); goto L_0031A274;
L_0031A248:;
{ int t = RSD(17) < 0; SET64(2, RD(0) + RD(0)); if (t) goto L_0031A260; }
if (RD(17) != RD(0)) { SET32(2, RW(0) + 10); goto L_0031A260; }
SET32(2, RW(0) + 1); goto L_0031A260;
L_0031A260:;
SET32(3, RW(2) + 6);
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 5);
SET32(4, RW(4) + RW(2));
L_0031A274:;
SET32(2, RW(17) << 2);
SET64(3, RD(6) & 0xffff);
SET32(2, RW(2) + RW(17));
SET32(16, RW(3) << 2);
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(29));
SET32(2, RW(16) + RW(2));
SET64(31, 0x31a298); SET64(5, (s32)rd32(c, (RW(2) + 128))); MOD_F_0030DAF0(c);
SET64(4, (s32)rd32(c, (RW(19) + 172)));
if (RD(4) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_0031A2AC; }
SET64(20, RD(0) + RD(0)); goto L_0031A2D8;
L_0031A2AC:;
if (RSD(17) < 0) { SET32(3, RW(2) + 7); goto L_0031A2C8; }
if (RD(17) != RD(0)) { SET32(2, RW(0) + 10); goto L_0031A2C4; }
SET32(2, RW(0) + 1); goto L_0031A2C4;
L_0031A2C4:;
SET32(3, RW(2) + 7);
L_0031A2C8:;
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 5);
SET32(20, RW(4) + RW(2));
L_0031A2D8:;
SET64(2, (s32)rd32(c, (RW(20) + 148)));
SET64(1, RSD(2) < (s64)7);
{ int t = RD(1) != RD(0); SET32(19, RW(0) + 6); if (t) goto L_0031A338; }
SET32(17, RW(0) + 96);
L_0031A2EC:;
SET64(2, rd16(c, (RW(18) + 0)));
SET64(4, RD(20) + RD(0));
SET64(25, (s32)rd32(c, (RW(20) + 0)));
SET64(6, RD(19) + RD(0));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(29));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
SET64(2, (s32)rd32(c, (RW(2) + 96)));
SET32(2, RW(2) + RW(17));
SET64(2, rd8(c, (RW(2) + 14)));
SET64(2, RD(2) ^ 0x1);
{ u32 t = RW(25); SET64(31, 0x31a320); SET64(5, RD(2) < (u64)(s64)1); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(20) + 148)));
SET32(19, RW(19) + 1);
SET64(2, RSD(19) < RSD(2));
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 16); if (t) { POLL(); goto L_0031A2EC; } }
L_0031A338:;
SET32(2, RW(16) + RW(29));
SET64(5, (s32)rd32(c, (RW(2) + 96)));
SET64(31, 0x31a348); SET64(4, RD(20) + RD(0)); MOD_F_0030E340(c);
SET64(25, (s32)rd32(c, (RW(20) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 180)));
{ u32 t = RW(25); SET64(31, 0x31a358); SET64(4, RD(20) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 176); return;
MOD_F_0031A380(c); return;
}

void MOD_F_0031A380(Ctx *c) { /* func_0031A380 */
ENTER(0x31a380);
SET64(2, rd8(c, (RW(4) + 28)));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_0031A398; }
SET64(2, rd8(c, (RW(4) + 92)));
SET64(2, RD(0) < RD(2));
L_0031A398:;
 return;
}

void MOD_F_0031A3A0(Ctx *c) { /* func_0031A3A0 */
ENTER(0x31a3a0);
wr8(c, (RW(4) + 28), (u8)RW(0));
wr8(c, (RW(4) + 92), (u8)RW(0)); return;
MOD_F_0031A3B0(c); return;
}

void MOD_F_0031A3B0(Ctx *c) { /* func_0031A3B0 */
ENTER(0x31a3b0);
SET32(3, RW(0) + 1);
wr8(c, (RW(4) + 28), (u8)RW(3));
wr8(c, (RW(4) + 92), (u8)RW(3)); return;
}

void MOD_F_0031A3C0(Ctx *c) { /* func_0031A3C0 */
ENTER(0x31a3c0);
SET32(29, RW(29) + -96);
SET64(2, RD(5) & 0xffff);
wr64(c, (RW(29) + 80), RD(31));
c->f[0].u = rd32(c, (RW(6) + 0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(17, RW(2) << 6);
SET32(2, RW(18) + RW(17));
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[2].u = rd32(c, (RW(2) + 4));
c->fcc = F(2) == F(0);
{ int t = c->fcc; SET32(9, RW(2) + 4); if (t) goto L_0031A434; }
c->f[1].u = rd32(c, (RW(9) + 0));
c->f[0].u = rd32(c, (RW(6) + 0));
c->fcc = F(1) < F(0);
if (!c->fcc) { SET32(8, RW(17) + RW(18)); goto L_0031A41C; }
SET64(7, RD(0) + (s64)1);
SET32(8, RW(17) + RW(18));
L_0031A41C:;
SET32(2, RW(0) + 1);
SET64(3, (s32)rd32(c, (RW(8) + 32)));
{ int t = RD(3) != RD(2); SET32(4, RW(8) + 32); if (t) goto L_0031A434; }
wr32(c, (RW(8) + 36), c->f[2].u);
wr32(c, (RW(4) + 0), RW(0));
L_0031A434:;
c->f[0].u = rd32(c, (RW(6) + 0));
SET64(2, (s64)(s32)0x3f800000);
c->f[1].u = RW(2);
c->fcc = F(0) <= F(1);
{ int t = c->fcc;  if (t) goto L_0031A458; }
wr32(c, (RW(9) + 0), c->f[1].u); goto L_0031A470;
L_0031A458:;
c->f[1].u = RW(0);
c->fcc = F(0) < F(1);
if (!c->fcc) { c->f[1].u = c->f[0].u; goto L_0031A46C; }
L_0031A46C:;
wr32(c, (RW(9) + 0), c->f[1].u);
L_0031A470:;
if (RD(7) == RD(0)) { SET64(4, (s32)rd32(c, (RW(18) + 172))); goto L_0031A488; }
c->f[0].u = rd32(c, (RW(6) + 0));
SET32(2, RW(17) + RW(18));
wr32(c, (RW(2) + 36), c->f[0].u);
SET64(4, (s32)rd32(c, (RW(18) + 172)));
L_0031A488:;
c->f[20].u = rd32(c, (RW(6) + 0));
{ int t = RD(4) != RD(0); SET64(16, RD(5) & 0xffff); if (t) goto L_0031A49C; }
SET64(19, RD(0) + RD(0)); goto L_0031A4C8;
L_0031A49C:;
{ int t = RSD(16) < 0; SET64(2, RD(0) + RD(0)); if (t) goto L_0031A4B4; }
if (RD(16) != RD(0)) { SET32(2, RW(0) + 10); goto L_0031A4B4; }
SET32(2, RW(0) + 1); goto L_0031A4B4;
L_0031A4B4:;
SET32(3, RW(2) + 2);
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 5);
SET32(19, RW(4) + RW(2));
L_0031A4C8:;
SET64(2, RD(16) ^ 0x1);
SET64(4, RD(18) + RD(0));
SET64(8, RD(0) < RD(2));
SET64(5, RD(19) + RD(0));
SET64(6, RD(0) + RD(0));
SET32(7, RW(0) + 132);
SET64(31, 0x31a4e8); c->f[12].u = c->f[20].u; MOD_F_003190F0(c);
SET64(2, RD(16) ^ 0x1);
SET64(5, RD(19) + RD(0));
c->f[12].u = c->f[20].u;
SET64(4, RD(18) + RD(0));
SET64(8, RD(0) < RD(2));
SET32(6, RW(0) + 3);
SET64(31, 0x31a508); SET32(7, RW(0) + 132); MOD_F_003190F0(c);
SET32(3, RW(17) + RW(18));
SET64(4, (s32)rd32(c, (RW(18) + 172)));
c->f[12].u = rd32(c, (RW(3) + 36));
SET64(2, RD(16) ^ 0x1);
{ int t = RD(4) != RD(0); SET64(8, RD(0) < RD(2)); if (t) goto L_0031A528; }
SET64(5, RD(0) + RD(0)); goto L_0031A554;
L_0031A528:;
{ int t = RSD(16) < 0; SET64(2, RD(0) + RD(0)); if (t) goto L_0031A540; }
if (RD(16) != RD(0)) { SET32(2, RW(0) + 10); goto L_0031A540; }
SET32(2, RW(0) + 1); goto L_0031A540;
L_0031A540:;
SET32(3, RW(2) + 2);
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 5);
SET32(5, RW(4) + RW(2));
L_0031A554:;
SET64(4, RD(18) + RD(0));
SET32(6, RW(0) + 6);
SET64(31, 0x31a564); SET32(7, RW(0) + 132); MOD_F_003190F0(c);
SET64(4, (s32)rd32(c, (RW(18) + 172)));
if (RD(4) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_0031A578; }
SET64(4, RD(0) + RD(0)); goto L_0031A5A4;
L_0031A578:;
if (RSD(16) < 0) { SET32(3, RW(2) + 2); goto L_0031A594; }
if (RD(16) != RD(0)) { SET32(2, RW(0) + 10); goto L_0031A590; }
SET32(2, RW(0) + 1); goto L_0031A590;
L_0031A590:;
SET32(3, RW(2) + 2);
L_0031A594:;
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 5);
SET32(4, RW(4) + RW(2));
L_0031A5A4:;
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 180)));
{ u32 t = RW(25); SET64(31, 0x31a5b4);  rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 80)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_0031A5E0(c); return;
}

void MOD_F_0031A5E0(Ctx *c) { /* func_0031A5E0 */
ENTER(0x31a5e0);
SET32(29, RW(29) + -192);
SET32(2, RW(0) + 20);
wr64(c, (RW(29) + 128), RD(31));
SET32(3, RW(29) + 160);
wr128(c, (RW(29) + 112) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(29) + 24), c->f[26].u);
wr32(c, (RW(29) + 20), c->f[25].u);
wr32(c, (RW(29) + 16), c->f[24].u);
wr32(c, (RW(29) + 12), c->f[23].u);
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
{ int t = RD(3) == RD(0); c->f[24].u = c->f[12].u; if (t) goto L_0031A64C; }
L_0031A630:;
wr8(c, (RW(3) + 0), (u8)RW(0));
SET32(2, RW(2) + -1);
SET32(3, RW(3) + 1);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_0031A630; } }
L_0031A64C:;
SET64(3, (s64)(s32)0x3c880000);
SET64(2, (s64)(s32)0x3d080000);
SET64(3, RD(3) | 0x8889);
SET64(6, RD(2) | 0x8889);
c->f[0].u = RW(3);
SET64(2, (s64)(s32)0x3d880000);
c->f[23].f = fpu(F(0) * F(24));
SET64(5, RD(2) | 0x8889);
SET64(3, (s64)(s32)0x3e080000);
SET64(2, (s64)(s32)0x3e4c0000);
SET64(4, RD(3) | 0x8889);
SET64(3, RD(2) | 0xcccd);
SET64(2, rd8(c, (RW(17) + 180)));
c->f[0].u = RW(6);
c->f[21].f = fpu(F(0) * F(24));
c->f[0].u = RW(5);
c->f[22].f = fpu(F(0) * F(24));
c->f[0].u = RW(4);
c->f[0].f = fpu(F(0) * F(24));
wr32(c, (RW(29) + 172), c->f[0].u);
c->f[0].u = RW(3);
c->f[0].f = fpu(F(0) * F(24));
wr32(c, (RW(29) + 160), c->f[23].u);
wr32(c, (RW(29) + 164), c->f[21].u);
wr32(c, (RW(29) + 168), c->f[22].u);
{ int t = RD(2) == RD(0); wr32(c, (RW(29) + 176), c->f[0].u); if (t) goto L_0031A7BC; }
SET64(31, 0x31a6d0); SET64(4, RD(17) + RD(0)); MOD_F_0031BB60(c);
if (RD(2) != RD(0)) { SET64(2, (s64)(s32)0x3ea80000); goto L_0031A7C0; }
SET64(18, RD(0) + RD(0));
SET64(4, (s32)rd32(c, (RW(17) + 172)));
L_0031A6E0:;
{ int t = RD(4) != RD(0);  if (t) goto L_0031A6F0; }
SET64(16, RD(0) + RD(0)); goto L_0031A720;
L_0031A6F0:;
{ int t = RSD(18) < 0; SET64(2, RD(0) + RD(0)); if (t) goto L_0031A708; }
if (RD(18) != RD(0)) { SET32(2, RW(0) + 10); goto L_0031A708; }
SET32(2, RW(0) + 1); goto L_0031A708;
L_0031A708:;
SET32(3, RW(2) + 4);
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 5);
SET32(16, RW(4) + RW(2));
L_0031A720:;
SET64(4, RD(16) + RD(0));
SET32(5, RW(0) + 2);
SET64(6, RD(0) + RD(0));
SET64(31, 0x31a734); SET64(7, RD(0) + RD(0)); MOD_F_0030E3F0(c);
SET64(4, RD(16) + RD(0));
SET64(31, 0x31a740); SET64(5, RD(0) + RD(0)); MOD_F_0030E1B0(c);
SET64(4, RD(16) + RD(0));
SET64(5, RD(18) + RD(0));
SET32(6, RW(0) + 1);
SET64(31, 0x31a754); SET64(7, RD(0) + RD(0)); MOD_F_0030E3F0(c);
SET64(4, RD(16) + RD(0));
SET64(31, 0x31a760); SET32(5, RW(0) + 1); MOD_F_0030E1B0(c);
SET32(2, RW(0) + 1);
{ int t = RD(18) != RD(2);  if (t) goto L_0031A798; }
SET64(4, (s32)rd32(c, (RW(16) + 144)));
SET32(2, RW(0) + -76);
SET64(3, (s32)rd32(c, (RW(4) + 188)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(3, rd16(c, (RW(3) + 52)));
SET64(25, (s32)rd32(c, (RW(25) + 124)));
SET32(2, RW(2) - RW(3));
c->f[0].u = RW(2);
{ u32 t = RW(25); SET64(31, 0x31a794); c->f[12].f = (f32)(s32)c->f[0].u; rt_call(c, t); }
L_0031A798:;
SET64(25, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 180)));
{ u32 t = RW(25); SET64(31, 0x31a7a8); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET32(18, RW(18) + 1);
SET64(2, RSD(18) < (s64)2);
if (RD(2) != RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 172))); { POLL(); goto L_0031A6E0; } }
wr8(c, (RW(17) + 180), (u8)RW(0));
L_0031A7BC:;
SET64(2, (s64)(s32)0x3ea80000);
L_0031A7C0:;
SET64(16, RD(0) + RD(0));
SET64(2, RD(2) | 0xf5c3);
SET64(19, RD(17) + RD(0));
c->f[0].u = RW(2);
SET32(18, RW(28) + -30872);
c->f[20].f = fpu(F(0) * F(24));
SET32(21, RW(29) + 184);
L_0031A7DC:;
SET64(2, rd8(c, (RW(19) + 28)));
{ int t = RD(2) != RD(0);  if (t) goto L_0031A918; }
SET64(3, (s32)rd32(c, (RW(19) + 32)));
SET32(2, RW(0) + 1);
{ int t = RD(3) != RD(2);  if (t) goto L_0031A918; }
c->f[1].u = rd32(c, (RW(19) + 4));
c->f[0].u = rd32(c, (RW(19) + 36));
c->fcc = F(1) < F(0);
{ int t = c->fcc;  if (t) goto L_0031A838; }
c->f[0].f = fpu(F(0) + F(23));
wr32(c, (RW(19) + 36), c->f[0].u);
c->f[1].u = rd32(c, (RW(19) + 4));
c->f[0].u = rd32(c, (RW(19) + 36));
c->fcc = F(1) <= F(0);
{ int t = !c->fcc;  if (t) goto L_0031A860; }
wr32(c, (RW(19) + 36), c->f[1].u);
wr32(c, (RW(19) + 32), RW(0)); goto L_0031A860;
L_0031A838:;
c->f[0].f = fpu(F(0) - F(23));
wr32(c, (RW(19) + 36), c->f[0].u);
c->f[1].u = rd32(c, (RW(19) + 4));
c->f[0].u = rd32(c, (RW(19) + 36));
c->fcc = F(1) < F(0);
{ int t = c->fcc;  if (t) goto L_0031A860; }
wr32(c, (RW(19) + 36), c->f[1].u);
wr32(c, (RW(19) + 32), RW(0));
L_0031A860:;
SET64(4, (s32)rd32(c, (RW(17) + 172)));
c->f[12].u = rd32(c, (RW(19) + 36));
SET64(2, RD(16) ^ 0x1);
{ int t = RD(4) != RD(0); SET64(8, RD(0) < RD(2)); if (t) goto L_0031A880; }
SET64(5, RD(0) + RD(0)); goto L_0031A8B0;
L_0031A880:;
{ int t = RSD(16) < 0; SET64(2, RD(0) + RD(0)); if (t) goto L_0031A898; }
if (RD(16) != RD(0)) { SET32(2, RW(0) + 10); goto L_0031A898; }
SET32(2, RW(0) + 1); goto L_0031A898;
L_0031A898:;
SET32(3, RW(2) + 2);
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 5);
SET32(5, RW(4) + RW(2));
L_0031A8B0:;
SET64(4, RD(17) + RD(0));
SET32(6, RW(0) + 6);
SET64(31, 0x31a8c0); SET32(7, RW(0) + 132); MOD_F_003190F0(c);
SET64(4, (s32)rd32(c, (RW(17) + 172)));
{ int t = RD(4) != RD(0);  if (t) goto L_0031A8D8; }
SET64(4, RD(0) + RD(0)); goto L_0031A908;
L_0031A8D8:;
{ int t = RSD(16) < 0; SET64(2, RD(0) + RD(0)); if (t) goto L_0031A8F0; }
if (RD(16) != RD(0)) { SET32(2, RW(0) + 10); goto L_0031A8F0; }
SET32(2, RW(0) + 1); goto L_0031A8F0;
L_0031A8F0:;
SET32(3, RW(2) + 2);
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 5);
SET32(4, RW(4) + RW(2));
L_0031A908:;
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 180)));
{ u32 t = RW(25); SET64(31, 0x31a918);  rt_call(c, t); }
L_0031A918:;
SET64(2, (s64)(s32)0x3d4c0000);
SET64(2, RD(2) | 0xcccd);
c->f[1].u = rd32(c, (RW(19) + 4));
c->f[0].u = RW(2);
c->fcc = F(1) < F(0);
{ int t = !c->fcc;  if (t) goto L_0031A940; }
c->f[12].u = c->f[22].u; goto L_0031A968;
L_0031A940:;
SET64(2, (s64)(s32)0x3f000000);
c->f[0].u = RW(2);
c->fcc = F(1) < F(0);
{ int t = !c->fcc;  if (t) goto L_0031A960; }
c->f[12].u = c->f[21].u; goto L_0031A968;
L_0031A960:;
c->f[12].u = c->f[23].u;
L_0031A968:;
SET32(4, RW(19) + 40);
SET64(31, 0x31a974); SET32(5, RW(0) + 1); MOD_F_0030BAF0(c);
SET64(2, (s64)(s32)0x3f000000);
SET64(4, (s32)rd32(c, (RW(17) + 172)));
c->f[2].u = RW(2);
c->f[1].u = RW(0);
c->facc = fpu(F(1) + F(2));
{ int t = RD(4) != RD(0); c->f[25].f = fpu(c->facc + F(2) * F(0)); if (t) goto L_0031A9A0; }
SET64(20, RD(0) + RD(0)); goto L_0031A9D0;
L_0031A9A0:;
{ int t = RSD(16) < 0; SET64(2, RD(0) + RD(0)); if (t) goto L_0031A9B8; }
if (RD(16) != RD(0)) { SET32(2, RW(0) + 10); goto L_0031A9B8; }
SET32(2, RW(0) + 1); goto L_0031A9B8;
L_0031A9B8:;
SET32(3, RW(2) + 2);
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 5);
SET32(20, RW(4) + RW(2));
L_0031A9D0:;
SET64(4, (s32)rd32(c, (RW(20) + 144)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 148)));
{ u32 t = RW(25); SET64(31, 0x31a9e4); c->f[12].u = c->f[25].u; rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(20) + 144)));
c->f[12].u = c->f[25].u;
SET64(25, (s32)rd32(c, (RW(2) + 328)));
SET64(25, (s32)rd32(c, (RW(25) + 148)));
{ u32 t = RW(25); SET64(31, 0x31a9fc); SET32(4, RW(2) + 320); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(20) + 144)));
c->f[12].u = c->f[25].u;
SET64(25, (s32)rd32(c, (RW(2) + 648)));
SET64(25, (s32)rd32(c, (RW(25) + 148)));
{ u32 t = RW(25); SET64(31, 0x31aa14); SET32(4, RW(2) + 640); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(19) + 24)));
SET64(1, RSD(2) < (s64)2);
{ int t = RD(1) == RD(0);  if (t) goto L_0031ABD8; }
SET64(2, rd16(c, (RW(19) + 8)));
SET32(4, RW(19) + 20);
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(29));
c->f[12].u = rd32(c, (RW(2) + 160));
SET64(31, 0x31aa40); SET32(5, RW(0) + 1); MOD_F_0030BAF0(c);
SET64(2, (s64)(s32)0x3f000000);
SET64(4, (s32)rd32(c, (RW(17) + 172)));
c->f[2].u = RW(2);
c->f[1].u = RW(0);
c->facc = fpu(F(1) + F(2));
{ int t = RD(4) != RD(0); c->f[25].f = fpu(c->facc + F(2) * F(0)); if (t) goto L_0031AA68; }
SET64(2, RD(0) + RD(0)); goto L_0031AA98;
L_0031AA68:;
{ int t = RSD(16) < 0; SET64(2, RD(0) + RD(0)); if (t) goto L_0031AA80; }
if (RD(16) != RD(0)) { SET32(2, RW(0) + 10); goto L_0031AA80; }
SET32(2, RW(0) + 1); goto L_0031AA80;
L_0031AA80:;
SET32(3, RW(2) + 6);
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 5);
SET32(2, RW(4) + RW(2));
L_0031AA98:;
SET64(4, (s32)rd32(c, (RW(2) + 144)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 148)));
{ u32 t = RW(25); SET64(31, 0x31aaac); c->f[12].u = c->f[25].u; rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 172)));
{ int t = RD(4) != RD(0);  if (t) goto L_0031AAC0; }
SET64(20, RD(0) + RD(0)); goto L_0031AAF0;
L_0031AAC0:;
{ int t = RSD(16) < 0; SET64(2, RD(0) + RD(0)); if (t) goto L_0031AAD8; }
if (RD(16) != RD(0)) { SET32(2, RW(0) + 10); goto L_0031AAD8; }
SET32(2, RW(0) + 1); goto L_0031AAD8;
L_0031AAD8:;
SET32(3, RW(2) + 7);
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 5);
SET32(20, RW(4) + RW(2));
L_0031AAF0:;
SET64(4, (s32)rd32(c, (RW(20) + 144)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 148)));
{ u32 t = RW(25); SET64(31, 0x31ab04); c->f[12].u = c->f[25].u; rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(20) + 144)));
c->f[12].u = c->f[25].u;
SET64(25, (s32)rd32(c, (RW(2) + 328)));
SET64(25, (s32)rd32(c, (RW(25) + 148)));
{ u32 t = RW(25); SET64(31, 0x31ab1c); SET32(4, RW(2) + 320); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(20) + 144)));
c->f[12].u = c->f[25].u;
SET64(25, (s32)rd32(c, (RW(2) + 648)));
SET64(25, (s32)rd32(c, (RW(25) + 148)));
{ u32 t = RW(25); SET64(31, 0x31ab34); SET32(4, RW(2) + 640); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 172)));
{ int t = RD(4) != RD(0);  if (t) goto L_0031AB48; }
SET64(20, RD(0) + RD(0)); goto L_0031AB78;
L_0031AB48:;
{ int t = RSD(16) < 0; SET64(2, RD(0) + RD(0)); if (t) goto L_0031AB60; }
if (RD(16) != RD(0)) { SET32(2, RW(0) + 10); goto L_0031AB60; }
SET32(2, RW(0) + 1); goto L_0031AB60;
L_0031AB60:;
SET32(3, RW(2) + 8);
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 5);
SET32(20, RW(4) + RW(2));
L_0031AB78:;
SET64(3, rd16(c, (RW(19) + 8)));
SET32(2, RW(0) + 4);
{ int t = RD(3) != RD(2);  if (t) goto L_0031ABC0; }
SET64(4, (s32)rd32(c, (RW(20) + 144)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 148)));
{ u32 t = RW(25); SET64(31, 0x31ab9c); c->f[12].u = c->f[25].u; rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(20) + 0)));
SET64(4, RD(20) + RD(0));
SET64(5, RD(0) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x31abb4); SET64(6, RD(0) + RD(0)); rt_call(c, t); }
 goto L_0031ABD8;
L_0031ABC0:;
SET64(25, (s32)rd32(c, (RW(20) + 0)));
SET64(4, RD(20) + RD(0));
SET32(5, RW(0) + 1);
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x31abd8); SET64(6, RD(0) + RD(0)); rt_call(c, t); }
L_0031ABD8:;
SET64(3, (s32)rd32(c, (RW(19) + 48)));
SET32(4, RW(0) + 1);
{ int t = RD(3) == RD(4);  if (t) goto L_0031AC88; }
SET32(2, RW(0) + 2);
{ int t = RD(3) == RD(2);  if (t) goto L_0031AC00; }
 goto L_0031AD48;
L_0031AC00:;
SET64(3, (s32)rd32(c, (RW(17) + 172)));
{ int t = RD(3) != RD(0);  if (t) goto L_0031AC18; }
SET64(4, RD(0) + RD(0)); goto L_0031AC40;
L_0031AC18:;
{ int t = RSD(16) < 0; SET64(5, RD(0) + RD(0)); if (t) goto L_0031AC30; }
if (RD(16) != RD(0)) { SET32(4, RW(0) + 10); goto L_0031AC28; }
L_0031AC28:;
SET64(5, RD(4) + RD(0));
L_0031AC30:;
SET32(2, RW(5) << 2);
SET32(2, RW(2) + RW(5));
SET32(2, RW(2) << 5);
SET32(4, RW(3) + RW(2));
L_0031AC40:;
SET64(2, (s64)(s32)0x3d070000);
SET64(2, RD(2) | 0x2b02);
c->f[2].u = rd32(c, (RW(4) + 124));
c->f[1].u = RW(2);
c->f[0].u = RW(0);
c->f[12].f = fpu(F(2) - F(1));
c->fcc = F(12) < F(0);
{ int t = !c->fcc;  if (t) goto L_0031AC80; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 116)));
{ u32 t = RW(25); SET64(31, 0x31ac78); c->f[12].u = rd32(c, (RW(18) + 0)); rt_call(c, t); }
wr32(c, (RW(19) + 48), RW(0)); goto L_0031AC88;
L_0031AC80:;
SET64(31, 0x31ac88);  MOD_F_0030D6B0(c);
L_0031AC88:;
SET64(3, (s32)rd32(c, (RW(17) + 172)));
c->f[1].u = rd32(c, (RW(28) + -30856));
c->f[0].u = rd32(c, (RW(28) + -30852));
wr32(c, (RW(29) + 184), c->f[1].u);
{ int t = RD(3) != RD(0); wr32(c, (RW(29) + 188), c->f[0].u); if (t) goto L_0031ACA8; }
SET64(20, RD(0) + RD(0)); goto L_0031ACD0;
L_0031ACA8:;
{ int t = RSD(16) < 0; SET64(4, RD(0) + RD(0)); if (t) goto L_0031ACC0; }
if (RD(16) != RD(0)) { SET32(4, RW(0) + 10); goto L_0031ACC0; }
SET32(4, RW(0) + 1); goto L_0031ACC0;
L_0031ACC0:;
SET32(2, RW(4) << 2);
SET32(2, RW(2) + RW(4));
SET32(2, RW(2) << 5);
SET32(20, RW(3) + RW(2));
L_0031ACD0:;
SET64(25, (s32)rd32(c, (RW(20) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 104)));
{ u32 t = RW(25); SET64(31, 0x31ace0); SET64(4, RD(20) + RD(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(20) + 0)));
c->f[26].u = c->f[0].u;
SET64(25, (s32)rd32(c, (RW(25) + 100)));
{ u32 t = RW(25); SET64(31, 0x31acf4); SET64(4, RD(20) + RD(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(20) + 0)));
c->f[25].u = c->f[0].u;
SET64(25, (s32)rd32(c, (RW(25) + 96)));
{ u32 t = RW(25); SET64(31, 0x31ad08); SET64(4, RD(20) + RD(0)); rt_call(c, t); }
c->f[1].u = rd32(c, (RW(21) + 0));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 156), RW(2));
wr32(c, (RW(29) + 144), c->f[0].u);
SET64(2, (s64)(s32)0x3e800000);
SET64(4, RD(20) + RD(0));
c->f[3].f = fpu(F(1) - F(0));
SET32(5, RW(29) + 144);
c->f[1].u = RW(0);
c->f[2].u = RW(2);
c->facc = fpu(F(1) + F(0));
c->f[0].f = fpu(c->facc + F(2) * F(3));
wr32(c, (RW(29) + 144), c->f[0].u);
wr32(c, (RW(29) + 148), c->f[25].u);
SET64(31, 0x31ad48); wr32(c, (RW(29) + 152), c->f[26].u); MOD_F_0030D7B0(c);
L_0031AD48:;
SET64(2, rd8(c, (RW(19) + 56)));
{ int t = RD(2) == RD(0);  if (t) goto L_0031AE18; }
c->f[0].u = rd32(c, (RW(19) + 60));
c->f[0].f = fpu(F(0) + F(20));
wr32(c, (RW(19) + 60), c->f[0].u);
SET64(3, (s32)rd32(c, (RW(17) + 172)));
{ int t = RD(3) != RD(0);  if (t) goto L_0031AD78; }
SET64(20, RD(0) + RD(0)); goto L_0031ADA0;
L_0031AD78:;
{ int t = RSD(16) < 0; SET64(4, RD(0) + RD(0)); if (t) goto L_0031AD90; }
if (RD(16) != RD(0)) { SET32(4, RW(0) + 10); goto L_0031AD90; }
SET32(4, RW(0) + 1); goto L_0031AD90;
L_0031AD90:;
SET32(2, RW(4) << 2);
SET32(2, RW(2) + RW(4));
SET32(2, RW(2) << 5);
SET32(20, RW(3) + RW(2));
L_0031ADA0:;
c->f[0].u = rd32(c, (RW(19) + 60));
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(2, (s32)c->f[0].u);
SET64(2, RSD(2) < (s64)8);
{ int t = RD(2) != RD(0);  if (t) goto L_0031ADE0; }
SET64(25, (s32)rd32(c, (RW(20) + 0)));
SET64(4, RD(20) + RD(0));
SET32(5, RW(0) + 1);
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x31add4); SET32(6, RW(0) + 3); rt_call(c, t); }
wr8(c, (RW(19) + 56), (u8)RW(0)); goto L_0031AE18;
L_0031ADE0:;
SET64(25, (s32)rd32(c, (RW(20) + 0)));
SET64(4, RD(20) + RD(0));
SET64(5, RD(0) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x31adf8); SET32(6, RW(0) + 3); rt_call(c, t); }
c->f[0].u = rd32(c, (RW(19) + 60));
SET64(4, RD(20) + RD(0));
SET32(6, RW(0) + 3);
SET64(7, RD(0) + RD(0));
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(2, (s32)c->f[0].u);
SET64(31, 0x31ae18); SET32(5, RW(2) + 36); MOD_F_0030E3F0(c);
L_0031AE18:;
SET32(16, RW(16) + 1);
SET64(2, RSD(16) < (s64)2);
SET32(19, RW(19) + 64);
SET32(18, RW(18) + 4);
{ int t = RD(2) != RD(0); SET32(21, RW(21) + 4); if (t) { POLL(); goto L_0031A7DC; } }
SET64(16, RD(0) + RD(0));
SET64(18, RD(0) + RD(0));
L_0031AE38:;
SET64(2, (s32)rd32(c, (RW(17) + 172)));
SET32(4, RW(2) + RW(18));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 176)));
{ u32 t = RW(25); SET64(31, 0x31ae50); c->f[12].u = c->f[24].u; rt_call(c, t); }
SET32(16, RW(16) + 1);
SET64(3, RSD(16) < (s64)19);
{ int t = RD(3) != RD(0); SET32(18, RW(18) + 160); if (t) { POLL(); goto L_0031AE38; } }
SET64(16, RD(0) + RD(0));
L_0031AE64:;
SET64(4, (s32)rd32(c, (RW(17) + 184)));
{ int t = RD(4) == RD(0);  if (t) goto L_0031AEB8; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 176)));
{ u32 t = RW(25); SET64(31, 0x31ae80); c->f[12].u = c->f[24].u; rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 184)));
SET64(3, RD(0) | 0xffff);
SET64(5, (s32)rd32(c, (RW(4) + 160)));
{ int t = RD(5) != RD(3);  if (t) goto L_0031AEB8; }
{ int t = RD(4) == RD(0);  if (t) goto L_0031AEB0; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 152)));
{ u32 t = RW(25); SET64(31, 0x31aeac); SET32(5, RW(0) + 1); rt_call(c, t); }
L_0031AEB0:;
wr32(c, (RW(17) + 184), RW(0));
L_0031AEB8:;
SET32(16, RW(16) + 1);
SET64(3, RSD(16) < (s64)2);
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_0031AE64; } }
SET64(31, rd64(c, (RW(29) + 128)));
c->f[26].u = rd32(c, (RW(29) + 24));
rd128(c, (RW(29) + 112) & ~15u, &c->r[21]);
c->f[25].u = rd32(c, (RW(29) + 20));
rd128(c, (RW(29) + 96) & ~15u, &c->r[20]);
c->f[24].u = rd32(c, (RW(29) + 16));
rd128(c, (RW(29) + 80) & ~15u, &c->r[19]);
c->f[23].u = rd32(c, (RW(29) + 12));
rd128(c, (RW(29) + 64) & ~15u, &c->r[18]);
c->f[22].u = rd32(c, (RW(29) + 8));
rd128(c, (RW(29) + 48) & ~15u, &c->r[17]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 32) & ~15u, &c->r[16]);
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 192); return;
MOD_F_0031AF10(c); return;
}

void MOD_F_0031AF10(Ctx *c) { /* func_0031AF10 */
ENTER(0x31af10);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 172)));
{ int t = RD(2) == RD(0); SET64(17, RD(4) + RD(0)); if (t) goto L_0031AF78; }
SET64(2, (s32)rd32(c, (RW(17) + 176)));
{ int t = RSD(2) <= 0; SET64(16, RD(0) + RD(0)); if (t) goto L_0031AF78; }
SET64(18, RD(0) + RD(0));
L_0031AF40:;
SET64(2, (s32)rd32(c, (RW(17) + 172)));
SET32(4, RW(2) + RW(18));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 164)));
{ u32 t = RW(25); SET64(31, 0x31af58);  rt_call(c, t); }
if (RD(2) != RD(0)) { SET64(2, (s32)rd32(c, (RW(17) + 176))); goto L_0031AF68; }
SET64(2, RD(0) + RD(0)); goto L_0031AFBC;
L_0031AF68:;
SET32(16, RW(16) + 1);
SET64(2, RSD(16) < RSD(2));
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 160); if (t) { POLL(); goto L_0031AF40; } }
L_0031AF78:;
SET64(16, RD(0) + RD(0));
L_0031AF7C:;
SET64(4, (s32)rd32(c, (RW(17) + 184)));
if (RD(4) == RD(0)) { SET32(16, RW(16) + 1); goto L_0031AFAC; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 164)));
{ u32 t = RW(25); SET64(31, 0x31af98);  rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_0031AFA8; }
SET64(2, RD(0) + RD(0)); goto L_0031AFBC;
L_0031AFA8:;
SET32(16, RW(16) + 1);
L_0031AFAC:;
SET64(2, RSD(16) < (s64)2);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_0031AF7C; } }
SET32(2, RW(0) + 1);
L_0031AFBC:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_0031AFE0(c); return;
}

void MOD_F_0031AFE0(Ctx *c) { /* func_0031AFE0 */
ENTER(0x31afe0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 172)));
{ int t = RD(3) == RD(0); SET64(17, RD(4) + RD(0)); if (t) goto L_0031B070; }
SET64(3, (s32)rd32(c, (RW(17) + 176)));
{ int t = RSD(3) <= 0; SET64(16, RD(0) + RD(0)); if (t) goto L_0031B040; }
SET64(18, RD(0) + RD(0));
L_0031B010:;
SET64(2, (s32)rd32(c, (RW(17) + 172)));
SET32(4, RW(2) + RW(18));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 160)));
{ u32 t = RW(25); SET64(31, 0x31b028);  rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(17) + 176)));
SET32(16, RW(16) + 1);
SET64(3, RSD(16) < RSD(3));
{ int t = RD(3) != RD(0); SET32(18, RW(18) + 160); if (t) { POLL(); goto L_0031B010; } }
L_0031B040:;
SET64(16, RD(0) + RD(0));
L_0031B044:;
SET64(4, (s32)rd32(c, (RW(17) + 184)));
{ int t = RD(4) == RD(0);  if (t) goto L_0031B060; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 160)));
{ u32 t = RW(25); SET64(31, 0x31b060);  rt_call(c, t); }
L_0031B060:;
SET32(16, RW(16) + 1);
SET64(3, RSD(16) < (s64)2);
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_0031B044; } }
L_0031B070:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_0031B090(c); return;
}

void MOD_F_0031B090(Ctx *c) { /* func_0031B090 */
ENTER(0x31b090);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 172)));
{ int t = RD(3) == RD(0); SET64(17, RD(5) + RD(0)); if (t) goto L_0031B0F8; }
wr32(c, (RW(18) + 136), RW(17));
SET64(3, (s32)rd32(c, (RW(18) + 176)));
{ int t = RSD(3) <= 0; SET64(16, RD(0) + RD(0)); if (t) goto L_0031B0F8; }
SET64(19, RD(0) + RD(0));
L_0031B0CC:;
SET64(2, (s32)rd32(c, (RW(18) + 172)));
SET32(4, RW(2) + RW(19));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 156)));
{ u32 t = RW(25); SET64(31, 0x31b0e4); SET64(5, RD(17) + RD(0)); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(18) + 176)));
SET32(16, RW(16) + 1);
SET64(3, RSD(16) < RSD(3));
{ int t = RD(3) != RD(0); SET32(19, RW(19) + 160); if (t) { POLL(); goto L_0031B0CC; } }
L_0031B0F8:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_0031B120(c); return;
}

void MOD_F_0031B120(Ctx *c) { /* func_0031B120 */
ENTER(0x31b120);
SET32(29, RW(29) + -64);
SET64(5, (s64)(s32)0x170000);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 172)));
SET64(31, 0x31b148); SET32(5, RW(5) + 31248); MOD_F_001022C0(c);
wr32(c, (RW(16) + 172), RW(0));
SET64(5, (s64)(s32)0x180000);
SET64(4, (s32)rd32(c, (RW(16) + 140)));
SET64(31, 0x31b15c); SET32(5, RW(5) + -31936); MOD_F_001022C0(c);
wr32(c, (RW(16) + 140), RW(0));
SET64(18, RD(0) + RD(0));
SET64(17, RD(16) + RD(0));
L_0031B168:;
SET64(31, 0x31b170); SET64(4, (s32)rd32(c, (RW(17) + 144))); MOD_F_00100430(c);
SET32(18, RW(18) + 1);
wr32(c, (RW(17) + 144), RW(0));
SET64(3, RSD(18) < (s64)3);
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_0031B168; } }
SET64(17, RD(0) + RD(0));
SET64(18, RD(16) + RD(0));
L_0031B18C:;
SET64(4, (s32)rd32(c, (RW(18) + 184)));
{ int t = RD(4) == RD(0);  if (t) goto L_0031B1A8; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 152)));
{ u32 t = RW(25); SET64(31, 0x31b1a8); SET32(5, RW(0) + 1); rt_call(c, t); }
L_0031B1A8:;
SET32(17, RW(17) + 1);
wr32(c, (RW(18) + 184), RW(0));
SET64(3, RSD(17) < (s64)2);
{ int t = RD(3) != RD(0); SET32(18, RW(18) + 4); if (t) { POLL(); goto L_0031B18C; } }
SET64(3, rd8(c, (RW(16) + 128)));
if (RD(3) != RD(0)) { wr32(c, (RW(16) + 132), RW(0)); goto L_0031B1E8; }
SET64(4, (s32)rd32(c, (RW(16) + 132)));
{ int t = RD(4) == RD(0);  if (t) goto L_0031B1E4; }
SET64(25, (s32)rd32(c, (RW(4) + 28)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x31b1e4); SET32(5, RW(0) + 1); rt_call(c, t); }
L_0031B1E4:;
wr32(c, (RW(16) + 132), RW(0));
L_0031B1E8:;
wr8(c, (RW(16) + 128), (u8)RW(0));
SET64(4, (s32)rd32(c, (RW(16) + 168)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 168), RW(0)); goto L_0031B20C; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x31b208); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 168), RW(0));
L_0031B20C:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_0031B230(c); return;
}

void MOD_F_0031B230(Ctx *c) { /* func_0031B230 */
ENTER(0x31b230);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(6, (s32)rd32(c, (RW(4) + 172)));
if (RD(6) != RD(0)) { SET64(3, RD(0) + RD(0)); goto L_0031B24C; }
SET64(3, RD(0) + RD(0)); goto L_0031B278;
L_0031B24C:;
if (RSD(5) < 0) { SET32(5, RW(3) + 4); goto L_0031B268; }
if (RD(5) != RD(0)) { SET32(3, RW(0) + 10); goto L_0031B264; }
SET32(3, RW(0) + 1); goto L_0031B264;
L_0031B264:;
SET32(5, RW(3) + 4);
L_0031B268:;
SET32(3, RW(5) << 2);
SET32(3, RW(3) + RW(5));
SET32(3, RW(3) << 5);
SET32(3, RW(6) + RW(3));
L_0031B278:;
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 0))); goto L_0031B334; }
SET64(2, (s32)rd32(c, (RW(3) + 148)));
{ int t = RSD(2) <= 0; SET64(5, RD(0) + RD(0)); if (t) goto L_0031B320; }
SET64(2, RD(0) + RD(0));
L_0031B290:;
SET64(7, (s32)rd32(c, (RW(4) + 140)));
SET32(5, RW(5) + 1);
SET64(6, (s32)rd32(c, (RW(3) + 144)));
SET64(7, (s32)rd32(c, (RW(7) + 0)));
SET32(6, RW(6) + RW(2));
SET32(7, RW(7) + 192);
wr32(c, (RW(6) + 188), RW(7));
SET64(6, (s32)rd32(c, (RW(3) + 144)));
SET32(7, RW(6) + RW(2));
SET64(6, (s32)rd32(c, (RW(7) + 192)));
wr32(c, (RW(6) + 0), RW(0));
SET64(6, (s32)rd32(c, (RW(7) + 192)));
wr32(c, (RW(6) + 4), RW(0));
SET64(6, (s32)rd32(c, (RW(3) + 144)));
SET32(7, RW(6) + RW(2));
SET64(6, (s32)rd32(c, (RW(7) + 192)));
wr32(c, (RW(6) + 8), RW(0));
SET64(6, (s32)rd32(c, (RW(7) + 192)));
wr32(c, (RW(6) + 12), RW(0));
SET64(6, (s32)rd32(c, (RW(3) + 144)));
SET32(7, RW(6) + RW(2));
SET64(6, (s32)rd32(c, (RW(7) + 192)));
wr32(c, (RW(6) + 16), RW(0));
SET64(6, (s32)rd32(c, (RW(7) + 192)));
wr32(c, (RW(6) + 20), RW(0));
SET64(6, (s32)rd32(c, (RW(3) + 144)));
SET32(7, RW(6) + RW(2));
SET64(6, (s32)rd32(c, (RW(7) + 192)));
wr32(c, (RW(6) + 24), RW(0));
SET64(6, (s32)rd32(c, (RW(7) + 192)));
wr32(c, (RW(6) + 28), RW(0));
SET64(6, (s32)rd32(c, (RW(3) + 148)));
SET64(6, RSD(5) < RSD(6));
{ int t = RD(6) != RD(0); SET32(2, RW(2) + 320); if (t) { POLL(); goto L_0031B290; } }
L_0031B320:;
SET64(25, (s32)rd32(c, (RW(3) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 180)));
{ u32 t = RW(25); SET64(31, 0x31b330); SET64(4, RD(3) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 0)));
L_0031B334:;
SET32(29, RW(29) + 16); return;
MOD_F_0031B340(c); return;
}

void MOD_F_0031B340(Ctx *c) { /* func_0031B340 */
ENTER(0x31b340);
SET32(29, RW(29) + -144);
SET64(3, (s64)(s32)0x410000);
wr64(c, (RW(29) + 112), RD(31));
SET32(3, RW(3) + 13216);
wr128(c, (RW(29) + 96) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(16, RD(0) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET32(2, RW(16) << 4);
wr32(c, (RW(4) + 176), RW(0));
SET32(2, RW(3) + RW(2));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
{ int t = RD(2) == RD(0); SET64(17, RD(4) + RD(0)); if (t) goto L_0031B3A8; }
SET64(2, (s32)rd32(c, (RW(17) + 176)));
L_0031B38C:;
SET32(16, RW(2) + 1);
SET32(2, RW(16) << 4);
wr32(c, (RW(17) + 176), RW(16));
SET32(2, RW(3) + RW(2));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
if (RD(2) != RD(0)) { SET64(2, (s32)rd32(c, (RW(17) + 176))); { POLL(); goto L_0031B38C; } }
L_0031B3A8:;
SET32(2, RW(16) << 2);
SET32(2, RW(2) + RW(16));
SET64(18, RD(0) + RD(0));
SET32(2, RW(2) << 5);
SET64(31, 0x31b3c0); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(19, RD(2) + RD(0)); if (t) goto L_0031B3F0; }
SET64(5, (s64)(s32)0x310000);
SET64(6, (s64)(s32)0x170000);
SET64(8, RD(16) + RD(0));
SET32(18, RW(0) + 1);
SET64(4, RD(19) + RD(0));
SET32(5, RW(5) + -4736);
SET32(6, RW(6) + 31248);
SET64(31, 0x31b3ec); SET32(7, RW(0) + 160); MOD_F_00102580(c);
SET64(19, RD(2) + RD(0));
L_0031B3F0:;
wr32(c, (RW(17) + 172), RW(19));
SET64(2, (s32)rd32(c, (RW(17) + 176)));
{ int t = RSD(2) <= 0; SET64(19, RD(0) + RD(0)); if (t) goto L_0031B4F8; }
SET64(18, (s64)(s32)0x410000);
SET64(16, RD(0) + RD(0));
SET32(18, RW(18) + 13216);
L_0031B40C:;
SET32(2, RW(0) + 5);
{ int t = RD(19) != RD(2);  if (t) goto L_0031B448; }
SET64(2, (s32)rd32(c, (RW(17) + 140)));
SET64(6, (s64)(s32)0x410000);
SET64(3, (s32)rd32(c, (RW(17) + 172)));
c->f[12].u = rd32(c, (RW(18) + 12));
SET64(7, (s32)rd32(c, (RW(18) + 0)));
SET32(6, RW(6) + 13024);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
SET32(8, RW(0) + -1);
SET64(31, 0x31b440); SET32(4, RW(3) + RW(16)); MOD_F_0030EB50(c);
 goto L_0031B4B0;
L_0031B448:;
SET32(2, RW(0) + 14);
{ int t = RD(19) != RD(2);  if (t) goto L_0031B488; }
SET64(2, (s32)rd32(c, (RW(17) + 140)));
SET64(6, (s64)(s32)0x410000);
SET64(3, (s32)rd32(c, (RW(17) + 172)));
c->f[12].u = rd32(c, (RW(18) + 12));
SET64(7, (s32)rd32(c, (RW(18) + 0)));
SET32(6, RW(6) + 13024);
SET64(5, (s32)rd32(c, (RW(2) + 16)));
SET32(8, RW(0) + -1);
SET64(31, 0x31b47c); SET32(4, RW(3) + RW(16)); MOD_F_0030EB50(c);
 goto L_0031B4B0;
L_0031B488:;
SET64(2, (s32)rd32(c, (RW(17) + 140)));
SET64(3, (s32)rd32(c, (RW(17) + 172)));
SET64(6, (s64)(s32)0x410000);
SET64(7, (s32)rd32(c, (RW(18) + 0)));
c->f[12].u = rd32(c, (RW(18) + 12));
SET64(5, (s32)rd32(c, (RW(2) + 0)));
SET32(6, RW(6) + 8576);
SET32(8, RW(0) + -1);
SET64(31, 0x31b4b0); SET32(4, RW(3) + RW(16)); MOD_F_0030EB50(c);
L_0031B4B0:;
SET64(2, (s64)(s32)0x3f800000);
c->f[2].u = rd32(c, (RW(18) + 4));
wr32(c, (RW(29) + 140), RW(2));
c->f[1].u = rd32(c, (RW(18) + 8));
SET32(5, RW(29) + 128);
c->f[0].u = rd32(c, (RW(18) + 12));
wr32(c, (RW(29) + 128), c->f[2].u);
wr32(c, (RW(29) + 132), c->f[1].u);
wr32(c, (RW(29) + 136), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(17) + 172)));
SET64(31, 0x31b4e0); SET32(4, RW(2) + RW(16)); MOD_F_0030D7B0(c);
SET64(2, (s32)rd32(c, (RW(17) + 176)));
SET32(19, RW(19) + 1);
SET32(18, RW(18) + 16);
SET64(2, RSD(19) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 160); if (t) { POLL(); goto L_0031B40C; } }
L_0031B4F8:;
SET64(18, RD(0) + RD(0));
SET32(16, RW(28) + -30872);
L_0031B500:;
SET64(3, (s32)rd32(c, (RW(17) + 172)));
{ int t = RD(3) != RD(0);  if (t) goto L_0031B518; }
SET64(20, RD(0) + RD(0)); goto L_0031B540;
L_0031B518:;
{ int t = RSD(18) < 0; SET64(4, RD(0) + RD(0)); if (t) goto L_0031B530; }
if (RD(18) != RD(0)) { SET32(4, RW(0) + 10); goto L_0031B530; }
SET32(4, RW(0) + 1); goto L_0031B530;
L_0031B530:;
SET32(2, RW(4) << 2);
SET32(2, RW(2) + RW(4));
SET32(2, RW(2) << 5);
SET32(20, RW(3) + RW(2));
L_0031B540:;
SET64(2, (s32)rd32(c, (RW(20) + 144)));
SET64(25, (s32)rd32(c, (RW(2) + 968)));
SET32(19, RW(2) + 960);
SET64(25, (s32)rd32(c, (RW(25) + 100)));
{ u32 t = RW(25); SET64(31, 0x31b558); SET64(4, RD(19) + RD(0)); rt_call(c, t); }
SET64(2, (s64)(s32)0x40000000);
SET64(25, (s32)rd32(c, (RW(19) + 8)));
c->f[1].u = RW(2);
SET64(4, RD(19) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 64)));
{ u32 t = RW(25); SET64(31, 0x31b574); c->f[12].f = fpu(F(1) * F(0)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(20) + 144)));
SET64(25, (s32)rd32(c, (RW(2) + 968)));
SET32(19, RW(2) + 960);
SET64(25, (s32)rd32(c, (RW(25) + 104)));
{ u32 t = RW(25); SET64(31, 0x31b58c); SET64(4, RD(19) + RD(0)); rt_call(c, t); }
SET64(2, (s64)(s32)0x40000000);
SET64(25, (s32)rd32(c, (RW(19) + 8)));
c->f[1].u = RW(2);
SET64(4, RD(19) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 68)));
{ u32 t = RW(25); SET64(31, 0x31b5a8); c->f[12].f = fpu(F(1) * F(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(20) + 0)));
c->f[12].u = rd32(c, (RW(16) + 0));
SET64(25, (s32)rd32(c, (RW(25) + 116)));
{ u32 t = RW(25); SET64(31, 0x31b5bc); SET64(4, RD(20) + RD(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(20) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 180)));
{ u32 t = RW(25); SET64(31, 0x31b5cc); SET64(4, RD(20) + RD(0)); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 172)));
{ int t = RD(4) != RD(0);  if (t) goto L_0031B5E0; }
SET64(20, RD(0) + RD(0)); goto L_0031B610;
L_0031B5E0:;
{ int t = RSD(18) < 0; SET64(2, RD(0) + RD(0)); if (t) goto L_0031B5F8; }
if (RD(18) != RD(0)) { SET32(2, RW(0) + 10); goto L_0031B5F8; }
SET32(2, RW(0) + 1); goto L_0031B5F8;
L_0031B5F8:;
SET32(3, RW(2) + 3);
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 5);
SET32(20, RW(4) + RW(2));
L_0031B610:;
SET64(19, (s32)rd32(c, (RW(20) + 144)));
SET64(25, (s32)rd32(c, (RW(19) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 96)));
{ u32 t = RW(25); SET64(31, 0x31b624); SET64(4, RD(19) + RD(0)); rt_call(c, t); }
SET64(2, (s64)(s32)0x3fc00000);
SET64(25, (s32)rd32(c, (RW(19) + 8)));
c->f[1].u = RW(2);
SET64(4, RD(19) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 60)));
{ u32 t = RW(25); SET64(31, 0x31b640); c->f[12].f = fpu(F(1) + F(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(20) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 180)));
{ u32 t = RW(25); SET64(31, 0x31b650); SET64(4, RD(20) + RD(0)); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 172)));
{ int t = RD(4) != RD(0);  if (t) goto L_0031B668; }
SET64(20, RD(0) + RD(0)); goto L_0031B698;
L_0031B668:;
{ int t = RSD(18) < 0; SET64(2, RD(0) + RD(0)); if (t) goto L_0031B680; }
if (RD(18) != RD(0)) { SET32(2, RW(0) + 10); goto L_0031B680; }
SET32(2, RW(0) + 1); goto L_0031B680;
L_0031B680:;
SET32(3, RW(2) + 4);
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 5);
SET32(20, RW(4) + RW(2));
L_0031B698:;
SET64(19, (s32)rd32(c, (RW(20) + 144)));
SET64(25, (s32)rd32(c, (RW(19) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 96)));
{ u32 t = RW(25); SET64(31, 0x31b6ac); SET64(4, RD(19) + RD(0)); rt_call(c, t); }
SET64(2, (s64)(s32)0x40260000);
SET64(25, (s32)rd32(c, (RW(19) + 8)));
SET64(2, RD(2) | 0x6666);
SET64(4, RD(19) + RD(0));
c->f[1].u = RW(2);
SET64(25, (s32)rd32(c, (RW(25) + 60)));
{ u32 t = RW(25); SET64(31, 0x31b6cc); c->f[12].f = fpu(F(1) + F(0)); rt_call(c, t); }
SET32(2, RW(0) + 1);
{ int t = RD(18) != RD(2);  if (t) goto L_0031B738; }
SET64(19, (s32)rd32(c, (RW(20) + 144)));
SET64(25, (s32)rd32(c, (RW(19) + 8)));
SET64(4, RD(19) + RD(0));
SET64(2, (s32)rd32(c, (RW(19) + 188)));
SET64(25, (s32)rd32(c, (RW(25) + 152)));
{ u32 t = RW(25); SET64(31, 0x31b6f4); SET32(21, RW(2) + 52); rt_call(c, t); }
SET64(2, rd16(c, (RW(21) + 0)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_0031B70C; }
c->f[1].u = RW(2);
c->f[1].f = (f32)(s32)c->f[1].u; goto L_0031B724;
L_0031B70C:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[1].u = RW(3);
c->f[1].f = (f32)(s32)c->f[1].u;
c->f[1].f = fpu(F(1) + F(1));
L_0031B724:;
SET64(25, (s32)rd32(c, (RW(19) + 8)));
c->f[12].f = fpu(F(0) - F(1));
SET64(25, (s32)rd32(c, (RW(25) + 124)));
{ u32 t = RW(25); SET64(31, 0x31b738); SET64(4, RD(19) + RD(0)); rt_call(c, t); }
L_0031B738:;
SET64(25, (s32)rd32(c, (RW(20) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 180)));
{ u32 t = RW(25); SET64(31, 0x31b748); SET64(4, RD(20) + RD(0)); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 172)));
{ int t = RD(4) != RD(0);  if (t) goto L_0031B760; }
SET64(19, RD(0) + RD(0)); goto L_0031B790;
L_0031B760:;
{ int t = RSD(18) < 0; SET64(2, RD(0) + RD(0)); if (t) goto L_0031B778; }
if (RD(18) != RD(0)) { SET32(2, RW(0) + 10); goto L_0031B778; }
SET32(2, RW(0) + 1); goto L_0031B778;
L_0031B778:;
SET32(3, RW(2) + 7);
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 5);
SET32(19, RW(4) + RW(2));
L_0031B790:;
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(8, RD(0) < RD(18));
SET64(4, RD(17) + RD(0));
SET64(5, RD(19) + RD(0));
SET32(6, RW(0) + 6);
SET64(31, 0x31b7b0); SET32(7, RW(0) + 96); MOD_F_003190F0(c);
SET64(25, (s32)rd32(c, (RW(19) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 180)));
{ u32 t = RW(25); SET64(31, 0x31b7c0); SET64(4, RD(19) + RD(0)); rt_call(c, t); }
SET32(18, RW(18) + 1);
SET64(2, RSD(18) < (s64)2);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_0031B500; } }
SET64(16, RD(0) + RD(0));
SET64(18, RD(17) + RD(0));
L_0031B7D8:;
SET64(4, (s32)rd32(c, (RW(17) + 172)));
{ int t = RD(4) != RD(0); c->f[20].u = rd32(c, (RW(18) + 4)); if (t) goto L_0031B7F0; }
SET64(19, RD(0) + RD(0)); goto L_0031B820;
L_0031B7F0:;
{ int t = RSD(16) < 0; SET64(2, RD(0) + RD(0)); if (t) goto L_0031B808; }
if (RD(16) != RD(0)) { SET32(2, RW(0) + 10); goto L_0031B808; }
SET32(2, RW(0) + 1); goto L_0031B808;
L_0031B808:;
SET32(3, RW(2) + 2);
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 5);
SET32(19, RW(4) + RW(2));
L_0031B820:;
SET64(2, RD(16) ^ 0x1);
SET64(8, RD(0) < RD(2));
SET64(4, RD(17) + RD(0));
SET64(5, RD(19) + RD(0));
SET64(6, RD(0) + RD(0));
SET32(7, RW(0) + 132);
SET64(31, 0x31b840); c->f[12].u = c->f[20].u; MOD_F_003190F0(c);
SET64(2, RD(16) ^ 0x1);
SET64(5, RD(19) + RD(0));
c->f[12].u = c->f[20].u;
SET64(4, RD(17) + RD(0));
SET64(8, RD(0) < RD(2));
SET32(6, RW(0) + 3);
SET64(31, 0x31b860); SET32(7, RW(0) + 132); MOD_F_003190F0(c);
SET64(4, (s32)rd32(c, (RW(17) + 172)));
SET64(2, RD(16) ^ 0x1);
c->f[12].u = rd32(c, (RW(18) + 36));
{ int t = RD(4) != RD(0); SET64(8, RD(0) < RD(2)); if (t) goto L_0031B880; }
SET64(5, RD(0) + RD(0)); goto L_0031B8B0;
L_0031B880:;
{ int t = RSD(16) < 0; SET64(2, RD(0) + RD(0)); if (t) goto L_0031B898; }
if (RD(16) != RD(0)) { SET32(2, RW(0) + 10); goto L_0031B898; }
SET32(2, RW(0) + 1); goto L_0031B898;
L_0031B898:;
SET32(3, RW(2) + 2);
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 5);
SET32(5, RW(4) + RW(2));
L_0031B8B0:;
SET64(4, RD(17) + RD(0));
SET32(6, RW(0) + 6);
SET64(31, 0x31b8c0); SET32(7, RW(0) + 132); MOD_F_003190F0(c);
SET64(4, (s32)rd32(c, (RW(17) + 172)));
{ int t = RD(4) != RD(0);  if (t) goto L_0031B8D8; }
SET64(4, RD(0) + RD(0)); goto L_0031B908;
L_0031B8D8:;
{ int t = RSD(16) < 0; SET64(2, RD(0) + RD(0)); if (t) goto L_0031B8F0; }
if (RD(16) != RD(0)) { SET32(2, RW(0) + 10); goto L_0031B8F0; }
SET32(2, RW(0) + 1); goto L_0031B8F0;
L_0031B8F0:;
SET32(3, RW(2) + 2);
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 5);
SET32(4, RW(4) + RW(2));
L_0031B908:;
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 180)));
{ u32 t = RW(25); SET64(31, 0x31b918);  rt_call(c, t); }
SET64(6, rd16(c, (RW(18) + 8)));
SET64(5, RD(16) & 0xffff);
SET64(31, 0x31b928); SET64(4, RD(17) + RD(0)); MOD_F_0031A150(c);
SET64(4, (s32)rd32(c, (RW(17) + 172)));
{ int t = RD(4) != RD(0); c->f[20].u = rd32(c, (RW(18) + 12)); if (t) goto L_0031B940; }
SET64(19, RD(0) + RD(0)); goto L_0031B970;
L_0031B940:;
{ int t = RSD(16) < 0; SET64(2, RD(0) + RD(0)); if (t) goto L_0031B958; }
if (RD(16) != RD(0)) { SET32(2, RW(0) + 10); goto L_0031B958; }
SET32(2, RW(0) + 1); goto L_0031B958;
L_0031B958:;
SET32(3, RW(2) + 7);
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 5);
SET32(19, RW(4) + RW(2));
L_0031B970:;
SET64(8, RD(0) < RD(16));
SET64(4, RD(17) + RD(0));
SET64(5, RD(19) + RD(0));
SET64(6, RD(0) + RD(0));
SET32(7, RW(0) + 96);
SET64(31, 0x31b98c); c->f[12].u = c->f[20].u; MOD_F_003190F0(c);
SET64(5, RD(19) + RD(0));
SET64(8, RD(0) < RD(16));
c->f[12].u = c->f[20].u;
SET64(4, RD(17) + RD(0));
SET32(6, RW(0) + 3);
SET64(31, 0x31b9a8); SET32(7, RW(0) + 96); MOD_F_003190F0(c);
SET64(4, (s32)rd32(c, (RW(17) + 172)));
{ int t = RD(4) != RD(0);  if (t) goto L_0031B9C0; }
SET64(4, RD(0) + RD(0)); goto L_0031B9F0;
L_0031B9C0:;
{ int t = RSD(16) < 0; SET64(2, RD(0) + RD(0)); if (t) goto L_0031B9D8; }
if (RD(16) != RD(0)) { SET32(2, RW(0) + 10); goto L_0031B9D8; }
SET32(2, RW(0) + 1); goto L_0031B9D8;
L_0031B9D8:;
SET32(3, RW(2) + 7);
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 5);
SET32(4, RW(4) + RW(2));
L_0031B9F0:;
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 180)));
{ u32 t = RW(25); SET64(31, 0x31ba00);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 172)));
{ int t = RD(4) != RD(0);  if (t) goto L_0031BA18; }
SET64(19, RD(0) + RD(0)); goto L_0031BA50;
L_0031BA18:;
SET64(2, RD(16) & 0xffff);
{ int t = RSD(2) < 0; SET64(3, RD(0) + RD(0)); if (t) goto L_0031BA38; }
if (RD(2) != RD(0)) { SET32(3, RW(0) + 10); goto L_0031BA34; }
SET32(3, RW(0) + 1); goto L_0031BA34;
L_0031BA34:;
L_0031BA38:;
SET32(3, RW(3) + 1);
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 5);
SET32(19, RW(4) + RW(2));
L_0031BA50:;
SET64(20, RD(0) + RD(0));
L_0031BA58:;
SET64(25, (s32)rd32(c, (RW(19) + 0)));
SET64(5, RSD(20) < RSD(0));
SET64(4, RD(19) + RD(0));
SET64(5, RD(5) ^ 0x1);
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x31ba74); SET64(6, RD(20) + RD(0)); rt_call(c, t); }
SET32(20, RW(20) + 1);
SET64(2, RSD(20) < (s64)3);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_0031BA58; } }
SET64(25, (s32)rd32(c, (RW(19) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 180)));
{ u32 t = RW(25); SET64(31, 0x31ba94); SET64(4, RD(19) + RD(0)); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 172)));
{ int t = RD(4) != RD(0);  if (t) goto L_0031BAA8; }
SET64(19, RD(0) + RD(0)); goto L_0031BAE0;
L_0031BAA8:;
SET64(2, RD(16) & 0xffff);
{ int t = RSD(2) < 0; SET64(3, RD(0) + RD(0)); if (t) goto L_0031BAC8; }
if (RD(2) != RD(0)) { SET32(3, RW(0) + 10); goto L_0031BAC4; }
SET32(3, RW(0) + 1); goto L_0031BAC4;
L_0031BAC4:;
L_0031BAC8:;
SET32(3, RW(3) + 5);
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 5);
SET32(19, RW(4) + RW(2));
L_0031BAE0:;
SET64(25, (s32)rd32(c, (RW(19) + 0)));
SET64(4, RD(19) + RD(0));
SET32(5, RW(0) + 1);
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x31baf8); SET64(6, RD(0) + RD(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(19) + 0)));
SET32(5, RW(0) + 1);
SET64(4, RD(19) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x31bb10); SET64(6, RD(5) + RD(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(19) + 0)));
SET64(4, RD(19) + RD(0));
SET32(5, RW(0) + 1);
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x31bb28); SET32(6, RW(0) + 2); rt_call(c, t); }
SET32(16, RW(16) + 1);
SET64(3, RSD(16) < (s64)2);
{ int t = RD(3) != RD(0); SET32(18, RW(18) + 64); if (t) { POLL(); goto L_0031B7D8; } }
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

void MOD_F_0031BB60(Ctx *c) { /* func_0031BB60 */
ENTER(0x31bb60);
SET32(29, RW(29) + -48);
SET32(2, RW(0) + 2);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 160)));
{ int t = RD(3) == RD(2); SET64(16, RD(4) + RD(0)); if (t) goto L_0031BD10; }
SET32(4, RW(0) + 1);
if (RD(3) == RD(4)) { SET64(5, (s32)rd32(c, (RW(16) + 164))); goto L_0031BBB4; }
SET32(2, RW(0) + 3);
if (RD(3) == RD(2)) { SET64(2, RD(0) + RD(0)); goto L_0031BDC4; }
{ int t = RD(3) == RD(0);  if (t) goto L_0031BBA8; }
SET32(2, RW(0) + 1); goto L_0031BDC4;
L_0031BBA8:;
SET64(2, RD(0) + RD(0));
 goto L_0031BDC4;
L_0031BBB4:;
SET32(2, RW(5) + RW(16));
SET32(3, RW(2) + 156);
SET64(2, rd8(c, (RW(2) + 156)));
if (RD(2) != RD(0)) { wr8(c, (RW(3) + 0), (u8)RW(0)); goto L_0031BBF0; }
SET32(2, RW(5) + 1);
wr32(c, (RW(16) + 164), RW(2));
SET64(2, RSD(2) < (s64)3);
if (RD(2) != RD(0)) { SET32(2, RW(0) + 1); goto L_0031BDC4; }
SET32(2, RW(0) + 3);
wr32(c, (RW(16) + 160), RW(2));
SET32(2, RW(0) + 1);
 goto L_0031BDC4;
L_0031BBF0:;
SET64(31, 0x31bbf8);  MOD_F_00100300(c);
SET64(31, 0x31bc00); SET32(4, RW(0) + 20); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_0031BC10; }
SET64(31, 0x31bc10); SET64(4, RD(17) + RD(0)); MOD_F_00157460(c);
L_0031BC10:;
SET64(4, RD(0) + RD(0));
SET64(31, 0x31bc1c); wr32(c, (RW(16) + 168), RW(17)); MOD_F_00100300(c);
SET64(3, (s32)rd32(c, (RW(16) + 164)));
SET32(2, RW(0) + 2);
if (RD(3) == RD(2)) { SET64(3, (s32)rd32(c, (RW(16) + 64))); goto L_0031BC8C; }
SET32(2, RW(0) + 1);
if (RD(3) == RD(2)) { SET64(3, (s32)rd32(c, (RW(16) + 0))); goto L_0031BC60; }
if (RD(3) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 168))); goto L_0031BC48; }
SET64(4, (s32)rd32(c, (RW(16) + 168))); goto L_0031BCB4;
L_0031BC48:;
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x31bc58); SET32(5, RW(0) + 1808); rt_call(c, t); }
 goto L_0031BCB0;
L_0031BC60:;
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET64(31, 0x31bc70); SET32(4, RW(2) + 1564); MOD_F_0035B830(c);
SET64(4, (s32)rd32(c, (RW(16) + 168)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x31bc84); SET64(5, RD(2) + RD(0)); rt_call(c, t); }
 goto L_0031BCB0;
L_0031BC8C:;
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET64(31, 0x31bc9c); SET32(4, RW(2) + 1564); MOD_F_0035B830(c);
SET64(4, (s32)rd32(c, (RW(16) + 168)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x31bcb0); SET64(5, RD(2) + RD(0)); rt_call(c, t); }
L_0031BCB0:;
SET64(4, (s32)rd32(c, (RW(16) + 168)));
L_0031BCB4:;
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x31bcc4);  rt_call(c, t); }
SET64(31, 0x31bccc); SET64(4, RD(2) + RD(0)); MOD_F_00100530(c);
SET64(3, (s32)rd32(c, (RW(16) + 164)));
SET64(6, RD(0) + RD(0));
SET32(3, RW(3) << 2);
SET32(3, RW(3) + RW(16));
wr32(c, (RW(3) + 144), RW(2));
SET64(4, (s32)rd32(c, (RW(16) + 168)));
SET64(2, (s32)rd32(c, (RW(16) + 164)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(16));
SET64(5, (s32)rd32(c, (RW(2) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x31bd04); SET64(7, RD(0) + RD(0)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 160)));
SET32(2, RW(2) + 1);
wr32(c, (RW(16) + 160), RW(2));
L_0031BD10:;
SET64(4, (s32)rd32(c, (RW(16) + 168)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x31bd24);  rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_0031BDC0; }
SET64(4, (s32)rd32(c, (RW(16) + 168)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x31bd40);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 164)));
SET64(7, RD(0) + RD(0));
SET64(3, (s32)rd32(c, (RW(16) + 140)));
SET64(6, (s32)rd32(c, (RW(16) + 132)));
SET32(4, RW(2) << 3);
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(16));
SET64(5, (s32)rd32(c, (RW(2) + 144)));
SET64(31, 0x31bd68); SET32(4, RW(3) + RW(4)); MOD_F_0030F0B0(c);
SET64(2, (s32)rd32(c, (RW(16) + 164)));
SET32(2, RW(2) + 1);
wr32(c, (RW(16) + 164), RW(2));
SET64(4, (s32)rd32(c, (RW(16) + 168)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 168), RW(0)); goto L_0031BD94; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x31bd90); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 168), RW(0));
L_0031BD94:;
SET64(2, (s32)rd32(c, (RW(16) + 164)));
SET64(1, RSD(2) < (s64)3);
if (RD(1) == RD(0)) { SET64(3, (s32)rd32(c, (RW(16) + 160))); goto L_0031BDB0; }
SET32(2, RW(0) + 1);
wr32(c, (RW(16) + 160), RW(2)); goto L_0031BDC0;
L_0031BDB0:;
SET64(2, RD(0) + RD(0));
SET32(3, RW(3) + 1);
wr32(c, (RW(16) + 160), RW(3)); goto L_0031BDC4;
L_0031BDC0:;
SET32(2, RW(0) + 1);
L_0031BDC4:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_0031BDE0(c); return;
}

void MOD_F_0031BDE0(Ctx *c) { /* func_0031BDE0 */
ENTER(0x31bde0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(6) + RD(0));
SET64(16, RD(4) + RD(0));
SET64(31, 0x31be04); SET64(4, RD(5) + RD(0)); MOD_F_0017BF70(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x31be10); SET64(18, RD(2) + RD(0)); MOD_F_0017BF70(c);
SET64(3, (s32)rd32(c, (RW(16) + 0)));
{ int t = RD(3) == RD(18); SET64(17, RD(2) + RD(0)); if (t) goto L_0031BE34; }
SET64(4, RD(16) + RD(0));
SET64(31, 0x31be28); SET64(5, RD(0) + RD(0)); MOD_F_0031B230(c);
wr32(c, (RW(16) + 0), RW(18));
SET32(3, RW(0) + 1);
wr8(c, (RW(16) + 157), (u8)RW(3));
L_0031BE34:;
SET64(3, (s32)rd32(c, (RW(16) + 64)));
if (RD(3) == RD(17)) { wr32(c, (RW(16) + 164), RW(0)); goto L_0031BE5C; }
SET64(4, RD(16) + RD(0));
SET64(31, 0x31be4c); SET32(5, RW(0) + 1); MOD_F_0031B230(c);
wr32(c, (RW(16) + 64), RW(17));
SET32(3, RW(0) + 1);
wr8(c, (RW(16) + 158), (u8)RW(3));
wr32(c, (RW(16) + 164), RW(0));
L_0031BE5C:;
SET32(3, RW(0) + 1);
wr32(c, (RW(16) + 160), RW(3));
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_0031BE80(c); return;
}

void MOD_F_0031BE80(Ctx *c) { /* func_0031BE80 */
ENTER(0x31be80);
SET32(29, RW(29) + -48);
SET64(6, RD(0) + RD(0));
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(3, (s64)(s32)0x3f800000);
c->f[0].u = RW(0);
c->f[1].u = RW(3);
L_0031BEA4:;
wr32(c, (RW(4) + 0), RW(0));
c->f[2].u = rd32(c, (RW(28) + -30864));
c->fcc = F(2) <= F(1);
{ int t = c->fcc;  if (t) goto L_0031BEC0; }
c->f[2].u = c->f[1].u; goto L_0031BED8;
L_0031BEC0:;
c->fcc = F(2) < F(0);
{ int t = !c->fcc;  if (t) goto L_0031BED8; }
c->f[2].u = c->f[0].u; goto L_0031BED8;
L_0031BED8:;
c->fcc = F(2) <= F(1);
{ int t = c->fcc;  if (t) goto L_0031BEF0; }
c->f[2].u = c->f[1].u; goto L_0031BF08;
L_0031BEF0:;
c->fcc = F(2) < F(0);
{ int t = !c->fcc;  if (t) goto L_0031BF08; }
c->f[2].u = c->f[0].u; goto L_0031BF08;
L_0031BF08:;
wr32(c, (RW(4) + 4), c->f[2].u);
c->f[2].u = rd32(c, (RW(28) + -30860));
c->fcc = F(2) <= F(1);
{ int t = c->fcc;  if (t) goto L_0031BF28; }
c->f[2].u = c->f[1].u; goto L_0031BF40;
L_0031BF28:;
c->fcc = F(2) < F(0);
{ int t = !c->fcc;  if (t) goto L_0031BF40; }
c->f[2].u = c->f[0].u; goto L_0031BF40;
L_0031BF40:;
c->fcc = F(2) <= F(1);
{ int t = c->fcc;  if (t) goto L_0031BF58; }
c->f[2].u = c->f[1].u; goto L_0031BF70;
L_0031BF58:;
c->fcc = F(2) < F(0);
{ int t = !c->fcc;  if (t) goto L_0031BF70; }
c->f[2].u = c->f[0].u; goto L_0031BF70;
L_0031BF70:;
SET32(6, RW(6) + 1);
wr32(c, (RW(4) + 12), c->f[2].u);
SET64(2, RD(6) < (u64)(s64)2);
wr16(c, (RW(4) + 8), (u16)RW(0));
wr32(c, (RW(4) + 16), RW(0));
wr32(c, (RW(4) + 20), RW(0));
wr32(c, (RW(4) + 24), RW(0));
wr8(c, (RW(4) + 28), (u8)RW(0));
wr32(c, (RW(4) + 32), RW(0));
wr32(c, (RW(4) + 36), RW(3));
wr32(c, (RW(4) + 40), RW(0));
wr16(c, (RW(4) + 44), (u16)RW(0));
wr32(c, (RW(4) + 48), RW(0));
wr32(c, (RW(4) + 52), RW(0));
wr8(c, (RW(4) + 56), (u8)RW(0));
{ int t = RD(2) != RD(0); SET32(4, RW(4) + 64); if (t) { POLL(); goto L_0031BEA4; } }
if (RD(5) == RD(0)) { wr32(c, (RW(16) + 132), RW(5)); goto L_0031BFC8; }
SET32(2, RW(0) + 1);
wr8(c, (RW(16) + 128), (u8)RW(2));
wr32(c, (RW(16) + 132), RW(5));
L_0031BFC8:;
if (RD(5) != RD(0)) { SET32(4, RW(0) + 40); goto L_0031C008; }
SET64(31, 0x31bfd8); SET32(4, RW(0) + 32); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_0031BFE8; }
SET64(31, 0x31bfe8); SET64(4, RD(17) + RD(0)); MOD_F_0014FCC0(c);
L_0031BFE8:;
SET32(5, RW(0) + 256);
SET64(4, RD(17) + RD(0));
SET64(7, RD(0) + RD(0));
SET64(6, RD(5) + RD(0));
SET32(8, RW(0) + 1);
SET64(31, 0x31c004); wr32(c, (RW(16) + 132), RW(17)); MOD_F_0014FB40(c);
SET32(4, RW(0) + 40);
L_0031C008:;
SET64(31, 0x31c010);  MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_0031C03C; }
SET64(5, (s64)(s32)0x310000);
SET64(6, (s64)(s32)0x180000);
SET64(4, RD(17) + RD(0));
SET32(5, RW(5) + -3680);
SET32(6, RW(6) + -31936);
SET32(7, RW(0) + 8);
SET64(31, 0x31c038); SET32(8, RW(0) + 3); MOD_F_00102580(c);
SET64(17, RD(2) + RD(0));
L_0031C03C:;
wr32(c, (RW(16) + 140), RW(17));
SET32(3, RW(0) + 1);
wr8(c, (RW(16) + 158), (u8)RW(3));
wr8(c, (RW(16) + 157), (u8)RW(3));
wr8(c, (RW(16) + 156), (u8)RW(3));
wr32(c, (RW(16) + 164), RW(0));
wr32(c, (RW(16) + 160), RW(3));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_0031C070(c); return;
}

void MOD_F_0031C070(Ctx *c) { /* func_0031C070 */
ENTER(0x31c070);
SET64(2, (s64)(s32)0x4e0000);
SET32(5, RW(4) + 64);
SET32(2, RW(2) + -12952);
SET32(3, RW(4) + 128);
wr32(c, (RW(4) + 192), RW(2));
SET64(1, RD(5) < RD(3));
wr32(c, (RW(4) + 4), RW(0));
{ int t = RD(1) == RD(0); wr32(c, (RW(4) + 12), RW(0)); if (t) goto L_0031C0C0; }
SET64(1, RD(5) < RD(3));
{ int t = RD(1) == RD(0);  if (t) goto L_0031C0C0; }
L_0031C0A0:;
wr32(c, (RW(5) + 4), RW(0));
wr32(c, (RW(5) + 12), RW(0));
SET32(5, RW(5) + 64);
SET64(2, RD(5) < RD(3));
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_0031C0A0; } }
L_0031C0C0:;
wr8(c, (RW(4) + 128), (u8)RW(0));
wr32(c, (RW(4) + 132), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 168), RW(0));
wr32(c, (RW(4) + 140), RW(0));
wr32(c, (RW(4) + 144), RW(0));
wr32(c, (RW(4) + 148), RW(0));
wr32(c, (RW(4) + 152), RW(0));
wr32(c, (RW(4) + 172), RW(0));
wr32(c, (RW(4) + 160), RW(0));
wr8(c, (RW(4) + 180), (u8)RW(0));
wr32(c, (RW(4) + 188), RW(0));
wr32(c, (RW(4) + 184), RW(0)); return;
MOD_F_0031C100(c); return;
}

void MOD_F_0031C100(Ctx *c) { /* func_0031C100 */
ENTER(0x31c100);
SET32(29, RW(29) + -128);
wr64(c, (RW(29) + 112), RD(31));
wr128(c, (RW(29) + 96) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 12), c->f[23].u);
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(3, (s32)rd32(c, (RW(4) + 160)));
{ int t = RD(3) == RD(0); c->f[22].u = c->f[12].u; if (t) goto L_0031CFF4; }
SET64(2, RD(0) | 0xff01);
if (RD(3) == RD(2)) { SET64(25, (s32)rd32(c, (RW(18) + 0))); goto L_0031CFBC; }
SET64(2, RD(0) | 0xff00);
if (RD(3) == RD(2)) { SET64(25, (s32)rd32(c, (RW(4) + 0))); goto L_0031CFA0; }
SET32(2, RW(0) + 513);
if (RD(3) == RD(2)) { SET64(2, rd8(c, (RW(18) + 268))); goto L_0031CD14; }
SET32(2, RW(0) + 512);
if (RD(3) == RD(2)) { SET64(2, (s64)(s32)0x3f800000); goto L_0031C858; }
SET32(2, RW(0) + 257);
if (RD(3) == RD(2)) { SET64(2, rd8(c, (RW(18) + 268))); goto L_0031C4D8; }
SET32(2, RW(0) + 256);
if (RD(3) == RD(2)) { SET64(20, RD(0) + RD(0)); goto L_0031C190; }
SET64(4, RD(18) + RD(0)); goto L_0031CFEC;
L_0031C190:;
SET64(19, RD(0) + RD(0));
SET64(17, RD(18) + RD(0));
SET64(16, RD(18) + RD(0));
L_0031C19C:;
SET64(4, RD(18) + RD(0));
SET64(5, RD(19) + RD(0));
SET32(6, RW(0) + 5);
SET64(31, 0x31c1b0); SET64(7, RD(0) + RD(0)); MOD_F_0030D2C0(c);
SET64(4, RD(18) + RD(0));
SET64(5, RD(19) + RD(0));
SET32(6, RW(0) + 4);
SET64(31, 0x31c1c4); SET32(7, RW(0) + 1); MOD_F_0030D1C0(c);
SET64(4, RD(18) + RD(0));
SET64(5, RD(19) + RD(0));
SET32(6, RW(0) + 4);
SET64(31, 0x31c1d8); SET64(7, RD(0) + RD(0)); MOD_F_0030D140(c);
c->f[2].u = RW(20);
SET64(2, (s64)(s32)0x40c90000);
c->f[2].f = (f32)(s32)c->f[2].u;
SET64(4, RD(2) | 0xfdb);
SET64(3, (s64)(s32)0x40a00000);
SET64(2, (s64)(s32)0x40490000);
SET64(2, RD(2) | 0xfdb);
c->f[13].u = RW(4);
c->f[2].f = fpu(F(13) * F(2));
c->f[0].u = RW(3);
c->f[12].f = fpu_div(F(2), F(0));
c->f[1].u = RW(2);
c->fcc = F(12) <= F(1);
{ int t = c->fcc;  if (t) goto L_0031C240; }
SET64(31, 0x31c22c); c->f[12].f = fpu(F(1) + F(12)); MOD_F_0011F8C8(c);
SET64(2, (s64)(s32)0x40490000);
SET64(2, RD(2) | 0xfdb);
c->f[1].u = RW(2);
c->f[12].f = fpu(F(0) - F(1)); goto L_0031C278;
L_0031C240:;
SET64(2, (s64)(s32)0xc0490000);
SET64(2, RD(2) | 0xfdb);
c->f[0].u = RW(2);
c->fcc = F(12) < F(0);
{ int t = !c->fcc;  if (t) goto L_0031C278; }
SET64(31, 0x31c264); c->f[12].f = fpu(F(12) - F(1)); MOD_F_0011F8C8(c);
SET64(2, (s64)(s32)0x40490000);
SET64(2, RD(2) | 0xfdb);
c->f[1].u = RW(2);
c->f[12].f = fpu(F(1) + F(0)); goto L_0031C278;
L_0031C278:;
SET64(25, (s32)rd32(c, (RW(17) + 168)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x31c288); SET32(4, RW(17) + 164); rt_call(c, t); }
c->f[1].u = RW(20);
SET64(3, (s64)(s32)0x40a00000);
c->f[1].f = (f32)(s32)c->f[1].u;
SET64(2, (s64)(s32)0x40800000);
c->f[2].u = RW(3);
c->f[1].f = fpu(F(2) * F(1));
c->f[0].u = RW(2);
c->f[0].f = fpu_div(F(1), F(0));
c->f[0].f = fpu(F(2) + F(0));
SET64(31, 0x31c2c0); wr32(c, (RW(16) + 228), c->f[0].u); MOD_F_001943E0(c);
SET32(4, RW(0) + 7);
SET64(3, (s64)(s32)0x540000);
div_u(c, 0, RW(2), RW(4));
SET32(3, RW(3) + -19008);
SET64(5, RD(19) + RD(0));
SET32(6, RW(0) + 4);
SET64(2, c->hi.d[0]);
SET32(2, RW(2) + RW(0));
SET32(2, RW(2) << 4);
SET32(2, RW(3) + RW(2));
c->f[12].u = rd32(c, (RW(2) + 0));
c->f[13].u = rd32(c, (RW(2) + 4));
c->f[14].u = rd32(c, (RW(2) + 8));
SET64(31, 0x31c2fc); SET64(4, RD(18) + RD(0)); MOD_F_0030CCC0(c);
SET32(20, RW(20) + 1);
SET32(19, RW(19) + 4);
SET64(2, RSD(20) < (s64)8);
SET32(17, RW(17) + 8);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_0031C19C; } }
SET64(4, RD(18) + RD(0));
SET32(5, RW(0) + 9);
SET32(6, RW(0) + 32);
SET64(31, 0x31c328); SET32(7, RW(0) + 1); MOD_F_0030E3F0(c);
SET64(3, (s32)rd32(c, (RW(18) + 144)));
SET64(2, (s64)(s32)0xc1000000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(3) + 10248)));
SET64(25, (s32)rd32(c, (RW(25) + 124)));
{ u32 t = RW(25); SET64(31, 0x31c344); SET32(4, RW(3) + 10240); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(18) + 144)));
SET64(2, (s64)(s32)0xc1000000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(3) + 10248)));
SET64(25, (s32)rd32(c, (RW(25) + 128)));
{ u32 t = RW(25); SET64(31, 0x31c360); SET32(4, RW(3) + 10240); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(18) + 144)));
SET64(2, (s64)(s32)0x47c30000);
SET64(2, RD(2) | 0x5000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(3) + 10248)));
SET64(25, (s32)rd32(c, (RW(25) + 132)));
{ u32 t = RW(25); SET64(31, 0x31c380); SET32(4, RW(3) + 10240); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(18) + 144)));
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(3) + 10248)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x31c39c); SET32(4, RW(3) + 10240); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 144)));
c->f[12].u = RW(0);
c->f[13].u = c->f[12].u;
SET64(25, (s32)rd32(c, (RW(2) + 10248)));
SET64(25, (s32)rd32(c, (RW(25) + 184)));
{ u32 t = RW(25); SET64(31, 0x31c3bc); SET32(4, RW(2) + 10240); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 144)));
SET64(31, 0x31c3c8); SET32(4, RW(2) + 10240); MOD_F_0014E790(c);
SET64(25, (s32)rd32(c, (RW(18) + 0)));
SET64(4, RD(18) + RD(0));
SET64(5, RD(0) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x31c3e0); SET32(6, RW(0) + 32); rt_call(c, t); }
SET64(4, RD(18) + RD(0));
SET32(5, RW(0) + 10);
SET32(6, RW(0) + 33);
SET64(31, 0x31c3f4); SET32(7, RW(0) + 1); MOD_F_0030E3F0(c);
SET64(3, (s32)rd32(c, (RW(18) + 144)));
SET64(2, (s64)(s32)0xc1000000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(3) + 10568)));
SET64(25, (s32)rd32(c, (RW(25) + 124)));
{ u32 t = RW(25); SET64(31, 0x31c410); SET32(4, RW(3) + 10560); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(18) + 144)));
SET64(2, (s64)(s32)0xc1000000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(3) + 10568)));
SET64(25, (s32)rd32(c, (RW(25) + 128)));
{ u32 t = RW(25); SET64(31, 0x31c42c); SET32(4, RW(3) + 10560); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(18) + 144)));
SET64(2, (s64)(s32)0x47c30000);
SET64(2, RD(2) | 0x5080);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(3) + 10568)));
SET64(25, (s32)rd32(c, (RW(25) + 132)));
{ u32 t = RW(25); SET64(31, 0x31c44c); SET32(4, RW(3) + 10560); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(18) + 144)));
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(3) + 10568)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x31c468); SET32(4, RW(3) + 10560); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 144)));
c->f[12].u = RW(0);
c->f[13].u = c->f[12].u;
SET64(25, (s32)rd32(c, (RW(2) + 10568)));
SET64(25, (s32)rd32(c, (RW(25) + 184)));
{ u32 t = RW(25); SET64(31, 0x31c488); SET32(4, RW(2) + 10560); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 144)));
SET64(31, 0x31c494); SET32(4, RW(2) + 10560); MOD_F_0014E790(c);
wr32(c, (RW(18) + 260), RW(0));
SET64(4, RD(18) + RD(0));
SET64(25, (s32)rd32(c, (RW(18) + 0)));
SET64(5, RD(0) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x31c4b0); SET32(6, RW(0) + 33); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(18) + 0)));
SET64(4, RD(18) + RD(0));
SET64(5, RD(0) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x31c4c8); SET32(6, RW(0) + -1); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 160)));
SET32(2, RW(2) + 1);
wr32(c, (RW(18) + 160), RW(2));
SET64(2, rd8(c, (RW(18) + 268)));
L_0031C4D8:;
if (RD(2) == RD(0)) { SET64(2, (s64)(s32)0x41000000); goto L_0031C4F0; }
SET64(2, RD(0) | 0xff00);
wr32(c, (RW(18) + 160), RW(2));
wr8(c, (RW(18) + 268), (u8)RW(0)); goto L_0031CFE8;
L_0031C4F0:;
SET64(4, (s64)(s32)0x40000000);
c->f[0].u = RW(2);
SET64(16, RD(0) + RD(0));
c->f[21].f = fpu_div(F(22), F(0));
SET64(2, (s64)(s32)0x40490000);
SET64(3, RD(2) | 0xfdb);
SET64(20, RD(0) + RD(0));
SET64(2, (s64)(s32)0x42b40000);
SET64(19, RD(18) + RD(0));
SET64(17, RD(18) + RD(0));
c->f[0].u = RW(3);
c->f[0].f = fpu(F(0) * F(22));
c->f[1].u = RW(4);
c->f[1].f = fpu(F(1) * F(0));
c->f[0].u = RW(2);
c->f[20].f = fpu_div(F(1), F(0));
L_0031C53C:;
c->f[12].u = RW(0);
SET64(4, RD(18) + RD(0));
SET64(5, RD(20) + RD(0));
SET32(6, RW(0) + 4);
SET64(31, 0x31c554); c->f[13].u = c->f[12].u; MOD_F_0030CF10(c);
c->f[1].u = rd32(c, (RW(19) + 228));
c->f[0].u = RW(0);
c->f[1].f = fpu(F(1) - F(21));
c->fcc = F(1) < F(0);
{ int t = !c->fcc; wr32(c, (RW(19) + 228), c->f[1].u); if (t) goto L_0031C5C8; }
SET64(2, (s64)(s32)0x40a00000);
c->f[0].u = RW(2);
c->f[0].f = fpu(F(1) + F(0));
SET64(31, 0x31c588); wr32(c, (RW(19) + 228), c->f[0].u); MOD_F_001943E0(c);
SET32(4, RW(0) + 7);
SET64(3, (s64)(s32)0x540000);
div_u(c, 0, RW(2), RW(4));
SET32(3, RW(3) + -19008);
SET64(5, RD(20) + RD(0));
SET32(6, RW(0) + 4);
SET64(2, c->hi.d[0]);
SET32(2, RW(2) + RW(0));
SET32(2, RW(2) << 4);
SET32(2, RW(3) + RW(2));
c->f[12].u = rd32(c, (RW(2) + 0));
c->f[13].u = rd32(c, (RW(2) + 4));
c->f[14].u = rd32(c, (RW(2) + 8));
SET64(31, 0x31c5c4); SET64(4, RD(18) + RD(0)); MOD_F_0030CCC0(c);
L_0031C5C8:;
SET64(2, (s64)(s32)0x40a00000);
c->f[1].u = rd32(c, (RW(19) + 228));
SET64(25, (s32)rd32(c, (RW(17) + 168)));
c->f[2].u = RW(2);
SET32(4, RW(17) + 164);
SET64(2, (s64)(s32)0x3f800000);
c->f[1].f = fpu_div(F(1), F(2));
c->f[0].u = RW(2);
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x31c5f8); c->f[23].f = fpu(F(0) - F(1)); rt_call(c, t); }
c->f[12].f = fpu(F(0) - F(20));
SET64(2, (s64)(s32)0x40490000);
SET64(2, RD(2) | 0xfdb);
c->f[1].u = RW(2);
c->fcc = F(12) <= F(1);
{ int t = c->fcc;  if (t) goto L_0031C640; }
SET64(2, (s64)(s32)0x40c90000);
SET64(2, RD(2) | 0xfdb);
c->f[13].u = RW(2);
SET64(31, 0x31c62c); c->f[12].f = fpu(F(1) + F(12)); MOD_F_0011F8C8(c);
SET64(2, (s64)(s32)0x40490000);
SET64(2, RD(2) | 0xfdb);
c->f[1].u = RW(2);
c->f[12].f = fpu(F(0) - F(1)); goto L_0031C688;
L_0031C640:;
SET64(2, (s64)(s32)0xc0490000);
SET64(2, RD(2) | 0xfdb);
c->f[0].u = RW(2);
c->fcc = F(12) < F(0);
{ int t = !c->fcc;  if (t) goto L_0031C688; }
SET64(2, (s64)(s32)0x40c90000);
SET64(2, RD(2) | 0xfdb);
c->f[13].u = RW(2);
SET64(31, 0x31c670); c->f[12].f = fpu(F(12) - F(1)); MOD_F_0011F8C8(c);
SET64(2, (s64)(s32)0x40490000);
SET64(2, RD(2) | 0xfdb);
c->f[1].u = RW(2);
c->f[12].f = fpu(F(1) + F(0)); goto L_0031C688;
L_0031C688:;
SET64(25, (s32)rd32(c, (RW(17) + 168)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x31c698); SET32(4, RW(17) + 164); rt_call(c, t); }
c->f[0].u = RW(0);
c->fcc = F(23) <= F(0);
{ int t = c->fcc;  if (t) goto L_0031C740; }
SET64(2, (s32)rd32(c, (RW(18) + 264)));
{ int t = RD(2) == RD(0);  if (t) goto L_0031C6D8; }
c->f[12].u = rd32(c, (RW(17) + 164));
SET64(4, RD(18) + RD(0));
SET64(5, RD(20) + RD(0));
SET64(31, 0x31c6cc); SET32(6, RW(0) + 4); MOD_F_0030CFB0(c);
 goto L_0031C6F0;
L_0031C6D8:;
SET64(4, RD(18) + RD(0));
c->f[0].u = rd32(c, (RW(17) + 164));
SET64(5, RD(20) + RD(0));
SET32(6, RW(0) + 4);
SET64(31, 0x31c6f0); c->f[12].u = c->f[0].u ^ 0x80000000u; MOD_F_0030CFB0(c);
L_0031C6F0:;
SET64(2, (s64)(s32)0x3e800000);
c->f[12].u = rd32(c, (RW(19) + 228));
SET64(4, RD(18) + RD(0));
c->f[0].u = RW(2);
SET64(5, RD(20) + RD(0));
SET32(6, RW(0) + 4);
SET64(31, 0x31c710); c->f[13].f = fpu(F(0) * F(12)); MOD_F_0030CE70(c);
c->f[12].u = c->f[23].u;
SET64(4, RD(18) + RD(0));
SET64(5, RD(20) + RD(0));
SET64(31, 0x31c724); SET32(6, RW(0) + 4); MOD_F_0030CDD0(c);
SET64(4, RD(18) + RD(0));
SET64(5, RD(20) + RD(0));
SET32(6, RW(0) + 4);
SET64(31, 0x31c738); SET64(7, RD(0) + RD(0)); MOD_F_0030D140(c);
 goto L_0031C758;
L_0031C740:;
SET64(4, RD(18) + RD(0));
SET64(5, RD(20) + RD(0));
SET32(6, RW(0) + 4);
SET64(31, 0x31c754); SET32(7, RW(0) + 1); MOD_F_0030D140(c);
L_0031C758:;
SET32(16, RW(16) + 1);
SET64(2, RSD(16) < (s64)8);
SET32(20, RW(20) + 4);
SET32(19, RW(19) + 4);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 8); if (t) { POLL(); goto L_0031C53C; } }
SET64(31, 0x31c778);  MOD_F_001943E0(c);
SET32(4, RW(0) + 7);
SET64(3, (s64)(s32)0x540000);
div_u(c, 0, RW(2), RW(4));
SET32(3, RW(3) + -19008);
SET64(2, (s32)rd32(c, (RW(18) + 144)));
SET64(25, (s32)rd32(c, (RW(2) + 10248)));
SET32(4, RW(2) + 10240);
SET64(2, c->hi.d[0]);
SET64(25, (s32)rd32(c, (RW(25) + 72)));
SET32(2, RW(2) + RW(0));
SET32(2, RW(2) << 4);
SET32(16, RW(3) + RW(2));
{ u32 t = RW(25); SET64(31, 0x31c7b0); c->f[12].u = rd32(c, (RW(16) + 0)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 144)));
c->f[12].u = rd32(c, (RW(16) + 4));
SET64(25, (s32)rd32(c, (RW(2) + 10248)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x31c7c8); SET32(4, RW(2) + 10240); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 144)));
c->f[12].u = rd32(c, (RW(16) + 8));
SET64(25, (s32)rd32(c, (RW(2) + 10248)));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x31c7e0); SET32(4, RW(2) + 10240); rt_call(c, t); }
SET64(3, (s64)(s32)0x40c00000);
SET64(2, (s64)(s32)0x42b40000);
c->f[2].u = RW(3);
c->f[1].f = fpu(F(2) * F(22));
c->f[0].u = RW(2);
c->f[1].f = fpu_div(F(1), F(0));
c->f[0].u = rd32(c, (RW(18) + 260));
c->f[0].f = fpu(F(0) + F(1));
c->fcc = F(0) < F(2);
{ int t = c->fcc; wr32(c, (RW(18) + 260), c->f[0].u); if (t) goto L_0031C818; }
wr32(c, (RW(18) + 260), c->f[2].u);
L_0031C818:;
SET64(2, (s32)rd32(c, (RW(18) + 144)));
c->f[12].u = rd32(c, (RW(18) + 260));
SET64(25, (s32)rd32(c, (RW(2) + 10248)));
SET32(4, RW(2) + 10240);
SET64(25, (s32)rd32(c, (RW(25) + 184)));
{ u32 t = RW(25); SET64(31, 0x31c834); c->f[13].u = c->f[12].u; rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 144)));
c->f[12].u = rd32(c, (RW(18) + 260));
SET64(25, (s32)rd32(c, (RW(2) + 10568)));
SET32(4, RW(2) + 10560);
SET64(25, (s32)rd32(c, (RW(25) + 184)));
{ u32 t = RW(25); SET64(31, 0x31c850); c->f[13].u = c->f[12].u; rt_call(c, t); }
 goto L_0031CFE8;
L_0031C858:;
SET64(5, RD(0) + RD(0));
c->f[12].u = RW(2);
SET32(6, RW(0) + 34);
c->f[13].u = c->f[12].u;
SET64(31, 0x31c870); c->f[14].u = c->f[12].u; MOD_F_0030CCC0(c);
SET64(4, RD(18) + RD(0));
SET64(5, RD(0) + RD(0));
SET32(6, RW(0) + 34);
SET64(31, 0x31c884); SET64(7, RD(0) + RD(0)); MOD_F_0030D140(c);
SET64(4, RD(18) + RD(0));
SET32(5, RW(0) + 9);
SET64(6, RD(0) + RD(0));
SET64(31, 0x31c898); SET32(7, RW(0) + 1); MOD_F_0030E3F0(c);
SET64(4, (s32)rd32(c, (RW(18) + 144)));
SET64(2, (s64)(s32)0xc1000000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 124)));
{ u32 t = RW(25); SET64(31, 0x31c8b4);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(18) + 144)));
SET64(2, (s64)(s32)0xc1000000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 128)));
{ u32 t = RW(25); SET64(31, 0x31c8d0);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(18) + 144)));
SET64(2, (s64)(s32)0x47c30000);
SET64(2, RD(2) | 0x5000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 132)));
{ u32 t = RW(25); SET64(31, 0x31c8f0);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(18) + 144)));
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x31c90c);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(18) + 144)));
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 184)));
{ u32 t = RW(25); SET64(31, 0x31c928); c->f[13].u = c->f[12].u; rt_call(c, t); }
SET64(31, 0x31c930); SET64(4, (s32)rd32(c, (RW(18) + 144))); MOD_F_0014E790(c);
SET32(6, RW(0) + 1);
SET64(4, RD(18) + RD(0));
SET32(5, RW(0) + 10);
SET64(31, 0x31c944); SET64(7, RD(6) + RD(0)); MOD_F_0030E3F0(c);
SET64(3, (s32)rd32(c, (RW(18) + 144)));
SET64(2, (s64)(s32)0xc1000000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(3) + 328)));
SET64(25, (s32)rd32(c, (RW(25) + 124)));
{ u32 t = RW(25); SET64(31, 0x31c960); SET32(4, RW(3) + 320); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(18) + 144)));
SET64(2, (s64)(s32)0xc1000000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(3) + 328)));
SET64(25, (s32)rd32(c, (RW(25) + 128)));
{ u32 t = RW(25); SET64(31, 0x31c97c); SET32(4, RW(3) + 320); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(18) + 144)));
SET64(2, (s64)(s32)0x47c30000);
SET64(2, RD(2) | 0x5080);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(3) + 328)));
SET64(25, (s32)rd32(c, (RW(25) + 132)));
{ u32 t = RW(25); SET64(31, 0x31c99c); SET32(4, RW(3) + 320); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(18) + 144)));
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(3) + 328)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x31c9b8); SET32(4, RW(3) + 320); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(18) + 144)));
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
c->f[13].u = c->f[12].u;
SET64(25, (s32)rd32(c, (RW(3) + 328)));
SET64(25, (s32)rd32(c, (RW(25) + 184)));
{ u32 t = RW(25); SET64(31, 0x31c9dc); SET32(4, RW(3) + 320); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 144)));
SET64(31, 0x31c9e8); SET32(4, RW(2) + 320); MOD_F_0014E790(c);
SET64(2, (s64)(s32)0x3f800000);
SET64(4, RD(18) + RD(0));
wr32(c, (RW(18) + 228), RW(2));
SET64(5, RD(0) + RD(0));
SET32(6, RW(0) + 2);
SET64(31, 0x31ca04); SET32(7, RW(0) + 1); MOD_F_0030D140(c);
SET32(5, RW(0) + 2);
SET64(4, RD(18) + RD(0));
SET32(6, RW(0) + 8);
SET64(31, 0x31ca18); SET64(7, RD(5) + RD(0)); MOD_F_0030D2C0(c);
c->f[12].u = RW(0);
SET64(4, RD(18) + RD(0));
SET32(5, RW(0) + 2);
SET64(31, 0x31ca2c); SET32(6, RW(0) + 4); MOD_F_0030CFB0(c);
SET64(2, (s64)(s32)0x3f800000);
SET64(3, (s64)(s32)0x3f400000);
c->f[13].u = RW(2);
SET64(4, RD(18) + RD(0));
c->f[12].u = RW(3);
SET32(5, RW(0) + 2);
SET32(6, RW(0) + 4);
SET64(31, 0x31ca50); c->f[14].u = c->f[13].u; MOD_F_0030CCC0(c);
SET64(2, (s64)(s32)0x3f800000);
SET64(4, RD(18) + RD(0));
c->f[12].u = RW(2);
SET32(5, RW(0) + 2);
SET64(31, 0x31ca68); SET32(6, RW(0) + 4); MOD_F_0030CDD0(c);
SET64(2, (s64)(s32)0xc0000000);
SET32(20, RW(0) + 6);
wr32(c, (RW(18) + 232), RW(2));
SET32(17, RW(0) + 1920);
SET32(16, RW(0) + 480);
L_0031CA7C:;
SET64(4, RD(18) + RD(0));
SET32(5, RW(0) + 17);
SET64(6, RD(20) + RD(0));
SET64(31, 0x31ca90); SET32(7, RW(0) + 1); MOD_F_0030E3F0(c);
SET64(31, 0x31ca98);  MOD_F_001943E0(c);
SET32(4, RW(0) + 17);
SET64(3, (s32)rd32(c, (RW(18) + 144)));
div_u(c, 0, RW(2), RW(4));
SET64(2, c->hi.d[0]);
SET32(4, RW(3) + RW(17));
SET32(19, RW(2) + 16);
SET64(25, (s32)rd32(c, (RW(4) + 8)));
c->f[0].u = RW(19);
SET64(25, (s32)rd32(c, (RW(25) + 64)));
{ u32 t = RW(25); SET64(31, 0x31cac4); c->f[12].f = (f32)(s32)c->f[0].u; rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 144)));
c->f[0].u = RW(19);
SET32(4, RW(2) + RW(17));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 68)));
{ u32 t = RW(25); SET64(31, 0x31cae0); c->f[12].f = (f32)(s32)c->f[0].u; rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 272)));
SET64(31, 0x31caec); SET32(4, RW(2) + RW(16)); MOD_F_001F1BC0(c);
SET64(2, (s32)rd32(c, (RW(18) + 272)));
SET32(3, RW(0) + 2);
SET32(2, RW(2) + RW(16));
SET64(31, 0x31cb00); wr16(c, (RW(2) + 2), (u16)RW(3)); MOD_F_001943E0(c);
SET32(4, RW(0) + 3600);
SET64(3, (s64)(s32)0x40490000);
div_u(c, 0, RW(2), RW(4));
SET64(2, RD(3) | 0xfdb);
c->f[1].u = RW(2);
SET64(2, (s64)(s32)0x45610000);
c->f[0].u = RW(2);
SET64(2, c->hi.d[0]);
SET32(2, RW(2) + RW(0));
SET32(2, RW(2) << 1);
c->f[2].u = RW(2);
c->f[2].f = (f32)(s32)c->f[2].u;
c->f[1].f = fpu(F(1) * F(2));
c->f[20].f = fpu_div(F(1), F(0));
SET64(31, 0x31cb4c);  MOD_F_001943E0(c);
SET32(3, RW(0) + 15);
div_u(c, 0, RW(2), RW(3));
c->f[12].u = c->f[20].u;
SET64(2, c->hi.d[0]);
SET64(31, 0x31cb68); SET32(19, RW(2) + 1); MOD_F_0011F450(c);
c->f[1].u = RW(19);
c->f[1].f = (f32)(s32)c->f[1].u;
c->f[12].u = c->f[20].u;
SET64(31, 0x31cb80); c->f[20].f = fpu(F(1) * F(0)); MOD_F_0011F6F0(c);
c->f[1].u = RW(19);
SET64(3, (s32)rd32(c, (RW(18) + 272)));
c->f[1].f = (f32)(s32)c->f[1].u;
SET64(2, (s64)(s32)0x41c80000);
SET32(3, RW(3) + RW(16));
c->f[1].f = fpu(F(1) * F(0));
c->f[0].u = RW(2);
wr32(c, (RW(3) + 16), c->f[20].u);
wr32(c, (RW(3) + 20), c->f[1].u);
SET64(2, (s32)rd32(c, (RW(18) + 272)));
c->f[12].f = fpu(F(0) * F(20));
SET32(21, RW(2) + RW(16));
SET64(4, RD(21) + RD(0));
SET64(31, 0x31cbbc); c->f[13].f = fpu(F(0) * F(1)); MOD_F_00226580(c);
c->f[12].u = RW(0);
SET64(31, 0x31cbc8); SET64(4, RD(21) + RD(0)); MOD_F_00226570(c);
SET64(2, (s64)(s32)0x42700000);
c->f[12].u = RW(2);
SET64(31, 0x31cbd8); SET64(4, RD(21) + RD(0)); MOD_F_00226560(c);
SET64(4, RD(21) + RD(0));
SET64(31, 0x31cbe4); SET32(5, RW(0) + 1); MOD_F_00226510(c);
SET64(3, (s32)rd32(c, (RW(18) + 144)));
SET64(2, (s32)rd32(c, (RW(18) + 272)));
SET32(21, RW(3) + RW(17));
SET64(25, (s32)rd32(c, (RW(21) + 8)));
SET32(2, RW(2) + RW(16));
c->f[20].u = rd32(c, (RW(2) + 16));
SET64(25, (s32)rd32(c, (RW(25) + 100)));
{ u32 t = RW(25); SET64(31, 0x31cc08); SET64(4, RD(21) + RD(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(21) + 8)));
SET64(2, (s64)(s32)0x3f000000);
c->f[1].u = RW(0);
SET64(4, RD(21) + RD(0));
c->f[2].u = RW(2);
SET64(25, (s32)rd32(c, (RW(25) + 124)));
c->facc = fpu(F(1) + F(20));
{ u32 t = RW(25); SET64(31, 0x31cc2c); c->f[12].f = fpu(c->facc - F(2) * F(0)); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(18) + 144)));
SET64(2, (s32)rd32(c, (RW(18) + 272)));
SET32(21, RW(3) + RW(17));
SET64(25, (s32)rd32(c, (RW(21) + 8)));
SET32(2, RW(2) + RW(16));
c->f[20].u = rd32(c, (RW(2) + 20));
SET64(25, (s32)rd32(c, (RW(25) + 104)));
{ u32 t = RW(25); SET64(31, 0x31cc50); SET64(4, RD(21) + RD(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(21) + 8)));
SET64(2, (s64)(s32)0x3f000000);
c->f[1].u = RW(0);
SET64(4, RD(21) + RD(0));
c->f[2].u = RW(2);
SET64(25, (s32)rd32(c, (RW(25) + 128)));
c->facc = fpu(F(1) + F(20));
{ u32 t = RW(25); SET64(31, 0x31cc74); c->f[12].f = fpu(c->facc - F(2) * F(0)); rt_call(c, t); }
c->f[0].u = RW(19);
SET64(2, (s64)(s32)0x40490000);
c->f[0].f = (f32)(s32)c->f[0].u;
SET64(2, RD(2) | 0xfdb);
SET64(3, (s32)rd32(c, (RW(18) + 144)));
SET64(4, (s64)(s32)0x43340000);
SET32(3, RW(3) + RW(17));
c->f[1].u = RW(2);
c->f[1].f = fpu(F(1) * F(0));
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(4);
c->f[0].f = fpu_div(F(1), F(0));
c->f[12].u = RW(2);
wr32(c, (RW(3) + 172), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(18) + 144)));
SET32(4, RW(2) + RW(17));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 184)));
{ u32 t = RW(25); SET64(31, 0x31cccc); c->f[13].u = c->f[12].u; rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 144)));
SET64(31, 0x31ccd8); SET32(4, RW(2) + RW(17)); MOD_F_0014E790(c);
SET32(20, RW(20) + 1);
SET32(17, RW(17) + 320);
SET64(2, RSD(20) < (s64)34);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 80); if (t) { POLL(); goto L_0031CA7C; } }
SET64(25, (s32)rd32(c, (RW(18) + 0)));
SET64(4, RD(18) + RD(0));
SET64(5, RD(0) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x31cd04); SET32(6, RW(0) + -1); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 160)));
SET32(2, RW(2) + 1);
wr32(c, (RW(18) + 160), RW(2));
SET64(2, rd8(c, (RW(18) + 268)));
L_0031CD14:;
if (RD(2) == RD(0)) { c->f[1].u = rd32(c, (RW(18) + 228)); goto L_0031CD2C; }
SET64(2, RD(0) | 0xff00);
wr32(c, (RW(18) + 160), RW(2));
wr8(c, (RW(18) + 268), (u8)RW(0)); goto L_0031CFE8;
L_0031CD2C:;
SET64(2, (s64)(s32)0x3f000000);
c->f[0].u = RW(0);
c->f[2].u = RW(2);
c->facc = fpu(F(0) + F(1));
c->f[12].f = fpu(c->facc + F(2) * F(22));
wr32(c, (RW(18) + 228), c->f[12].u);
SET64(4, (s32)rd32(c, (RW(18) + 144)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 184)));
{ u32 t = RW(25); SET64(31, 0x31cd58); c->f[13].u = c->f[12].u; rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 144)));
c->f[12].u = rd32(c, (RW(18) + 228));
SET64(25, (s32)rd32(c, (RW(2) + 328)));
SET32(4, RW(2) + 320);
SET64(25, (s32)rd32(c, (RW(25) + 184)));
{ u32 t = RW(25); SET64(31, 0x31cd74); c->f[13].u = c->f[12].u; rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(18) + 144)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 120)));
{ u32 t = RW(25); SET64(31, 0x31cd88);  rt_call(c, t); }
SET64(2, (s64)(s32)0x42700000);
c->f[1].u = RW(2);
c->f[1].f = fpu_div(F(22), F(1));
c->f[20].f = fpu(F(0) - F(1));
c->f[0].u = RW(0);
c->fcc = F(20) <= F(0);
if (!c->fcc) { SET64(4, RD(18) + RD(0)); goto L_0031CDC0; }
SET64(2, RD(0) | 0xff00);
c->f[20].u = c->f[0].u;
wr32(c, (RW(18) + 160), RW(2));
SET64(4, RD(18) + RD(0));
L_0031CDC0:;
SET64(5, RD(0) + RD(0));
SET32(6, RW(0) + 2);
SET64(31, 0x31cdd0); c->f[12].u = c->f[20].u; MOD_F_0030CDD0(c);
SET64(31, 0x31cdd8);  MOD_F_001943E0(c);
SET32(4, RW(0) + 7);
SET64(3, (s64)(s32)0x540000);
div_u(c, 0, RW(2), RW(4));
SET32(3, RW(3) + -19008);
SET64(4, (s32)rd32(c, (RW(18) + 144)));
SET64(2, c->hi.d[0]);
SET32(2, RW(2) + RW(0));
SET32(2, RW(2) << 4);
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET32(16, RW(3) + RW(2));
SET64(25, (s32)rd32(c, (RW(25) + 72)));
{ u32 t = RW(25); SET64(31, 0x31ce0c); c->f[12].u = rd32(c, (RW(16) + 0)); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(18) + 144)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x31ce20); c->f[12].u = rd32(c, (RW(16) + 4)); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(18) + 144)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x31ce34); c->f[12].u = rd32(c, (RW(16) + 8)); rt_call(c, t); }
SET32(16, RW(0) + 6);
SET32(20, RW(0) + 480);
SET32(19, RW(0) + 1920);
L_0031CE40:;
SET64(2, (s32)rd32(c, (RW(18) + 272)));
c->f[12].u = c->f[22].u;
SET64(31, 0x31ce50); SET32(4, RW(2) + RW(20)); MOD_F_001F1870(c);
SET64(3, (s32)rd32(c, (RW(18) + 144)));
SET64(2, (s32)rd32(c, (RW(18) + 272)));
SET32(17, RW(3) + RW(19));
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET32(2, RW(2) + RW(20));
c->f[21].u = rd32(c, (RW(2) + 16));
SET64(25, (s32)rd32(c, (RW(25) + 100)));
{ u32 t = RW(25); SET64(31, 0x31ce74); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(2, (s64)(s32)0x3f000000);
c->f[1].u = RW(0);
SET64(4, RD(17) + RD(0));
c->f[2].u = RW(2);
SET64(25, (s32)rd32(c, (RW(25) + 124)));
c->facc = fpu(F(1) + F(21));
{ u32 t = RW(25); SET64(31, 0x31ce98); c->f[12].f = fpu(c->facc - F(2) * F(0)); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(18) + 144)));
SET64(2, (s32)rd32(c, (RW(18) + 272)));
SET32(17, RW(3) + RW(19));
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET32(2, RW(2) + RW(20));
c->f[21].u = rd32(c, (RW(2) + 20));
SET64(25, (s32)rd32(c, (RW(25) + 104)));
{ u32 t = RW(25); SET64(31, 0x31cebc); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(2, (s64)(s32)0x3f000000);
c->f[1].u = RW(0);
SET64(4, RD(17) + RD(0));
c->f[2].u = RW(2);
SET64(25, (s32)rd32(c, (RW(25) + 128)));
c->facc = fpu(F(1) + F(21));
{ u32 t = RW(25); SET64(31, 0x31cee0); c->f[12].f = fpu(c->facc - F(2) * F(0)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 144)));
SET32(4, RW(2) + RW(19));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x31cef8); c->f[12].u = c->f[20].u; rt_call(c, t); }
SET32(16, RW(16) + 1);
SET32(20, RW(20) + 80);
SET64(2, RSD(16) < (s64)34);
{ int t = RD(2) != RD(0); SET32(19, RW(19) + 320); if (t) { POLL(); goto L_0031CE40; } }
c->f[2].u = rd32(c, (RW(18) + 232));
SET64(2, (s64)(s32)0x40e00000);
c->f[1].u = RW(2);
SET64(4, RD(18) + RD(0));
SET64(2, (s64)(s32)0x41c00000);
SET32(5, RW(0) + 2);
c->f[1].f = fpu(F(1) - F(2));
SET32(6, RW(0) + 4);
c->f[1].f = fpu(F(22) * F(1));
c->f[0].u = RW(2);
c->f[0].f = fpu_div(F(1), F(0));
c->f[12].f = fpu(F(2) + F(0));
wr32(c, (RW(18) + 232), c->f[12].u);
SET64(31, 0x31cf4c); c->f[13].u = c->f[12].u; MOD_F_0030CE70(c);
c->f[2].u = rd32(c, (RW(18) + 232));
SET64(2, (s64)(s32)0x40a00000);
c->f[1].u = RW(2);
SET64(2, (s64)(s32)0x3f800000);
c->f[2].u = c->f[2].u & 0x7FFFFFFFu;
c->f[1].f = fpu_div(F(2), F(1));
c->f[0].u = RW(2);
c->f[12].f = fpu(F(0) - F(1));
c->f[0].u = RW(0);
c->fcc = F(12) < F(0);
if (!c->fcc) { SET64(4, RD(18) + RD(0)); goto L_0031CF8C; }
c->f[12].u = c->f[0].u;
SET64(4, RD(18) + RD(0));
L_0031CF8C:;
SET32(5, RW(0) + 2);
SET64(31, 0x31cf98); SET32(6, RW(0) + 4); MOD_F_0030CDD0(c);
 goto L_0031CFE8;
L_0031CFA0:;
SET64(25, (s32)rd32(c, (RW(25) + 160)));
{ u32 t = RW(25); SET64(31, 0x31cfac);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 160)));
SET32(2, RW(2) + 1);
wr32(c, (RW(18) + 160), RW(2));
SET64(25, (s32)rd32(c, (RW(18) + 0)));
L_0031CFBC:;
SET64(25, (s32)rd32(c, (RW(25) + 164)));
{ u32 t = RW(25); SET64(31, 0x31cfc8); SET64(4, RD(18) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_0031CFE8; }
SET64(25, (s32)rd32(c, (RW(18) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x31cfe0); SET64(4, RD(18) + RD(0)); rt_call(c, t); }
SET64(2, RD(0) | 0xffff);
wr32(c, (RW(18) + 160), RW(2));
L_0031CFE8:;
SET64(4, RD(18) + RD(0));
L_0031CFEC:;
SET64(31, 0x31cff4); c->f[12].u = c->f[22].u; MOD_F_0030E9D0(c);
L_0031CFF4:;
SET64(31, rd64(c, (RW(29) + 112)));
c->f[23].u = rd32(c, (RW(29) + 12));
rd128(c, (RW(29) + 96) & ~15u, &c->r[21]);
c->f[22].u = rd32(c, (RW(29) + 8));
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
MOD_F_0031D030(c); return;
}

void MOD_F_0031D030(Ctx *c) { /* func_0031D030 */
ENTER(0x31d030);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x31d044); SET64(16, RD(4) + RD(0)); MOD_F_0030EA80(c);
SET64(4, (s32)rd32(c, (RW(16) + 272)));
SET64(5, (s64)(s32)0x1f0000);
SET64(31, 0x31d054); SET32(5, RW(5) + 6128); MOD_F_001022C0(c);
wr32(c, (RW(16) + 272), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_0031D070(c); return;
}

void MOD_F_0031D070(Ctx *c) { /* func_0031D070 */
ENTER(0x31d070);
SET64(3, RD(5) & 0xffff);
SET32(3, RW(3) << 3);
SET32(3, RW(4) + RW(3));
wr8(c, (RW(3) + 100), (u8)RW(0));
wr32(c, (RW(3) + 104), RW(0)); return;
MOD_F_0031D090(c); return;
}

void MOD_F_0031D090(Ctx *c) { /* func_0031D090 */
ENTER(0x31d090);
SET64(2, RD(5) & 0xffff);
SET32(2, RW(2) << 3);
SET32(2, RW(4) + RW(2));
SET64(2, rd8(c, (RW(2) + 100))); return;
MOD_F_0031D0B0(c); return;
}

void MOD_F_0031D0B0(Ctx *c) { /* func_0031D0B0 */
ENTER(0x31d0b0);
SET64(3, RD(5) & 0xffff);
SET32(5, RW(3) << 3);
SET32(3, RW(0) + 1);
SET32(4, RW(4) + RW(5));
wr8(c, (RW(4) + 100), (u8)RW(3));
c->f[0].u = RW(0);
c->f[1].u = rd32(c, (RW(4) + 104));
c->fcc = F(1) < F(0);
{ int t = c->fcc; SET32(3, RW(4) + 100); if (t) goto L_0031D0DC; }
wr32(c, (RW(3) + 4), c->f[12].u);
L_0031D0DC:;
 return;
MOD_F_0031D0F0(c); return;
}

void MOD_F_0031D0F0(Ctx *c) { /* func_0031D0F0 */
ENTER(0x31d0f0);
wr16(c, (RW(4) + 94), (u16)RW(0));
wr32(c, (RW(4) + 96), RW(0)); return;
MOD_F_0031D100(c); return;
}

void MOD_F_0031D100(Ctx *c) { /* func_0031D100 */
ENTER(0x31d100);
SET32(29, RW(29) + -48);
SET64(2, (s64)(s32)0x42c80000);
wr64(c, (RW(29) + 32), RD(31));
c->f[0].u = RW(2);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[1].u = rd32(c, (RW(4) + 0));
c->fcc = F(1) <= F(0);
{ int t = c->fcc; SET64(16, RD(4) + RD(0)); if (t) goto L_0031D138; }
SET64(2, (s64)(s32)0x3f800000);
c->f[3].u = RW(2);
 goto L_0031D144;
L_0031D138:;
c->f[3].f = fpu_div(F(1), F(0));
L_0031D144:;
SET64(2, (s64)(s32)0x4b0000);
SET64(3, (s64)(s32)0x3f800000);
c->f[1].u = rd32(c, (RW(2) + 29032));
c->f[0].u = RW(3);
c->f[4].u = RW(0);
c->f[0].f = fpu(F(0) - F(1));
SET64(2, (s64)(s32)0x42c80000);
c->facc = fpu(F(4) + F(1));
c->f[0].f = fpu(c->facc + F(0) * F(3));
c->f[3].f = fpu(F(12) * F(0));
c->f[1].u = rd32(c, (RW(16) + 44));
c->f[2].u = RW(2);
c->f[0].u = rd32(c, (RW(16) + 48));
c->f[1].f = fpu_div(F(1), F(2));
c->facc = fpu(F(4) + F(3));
c->f[1].f = fpu(c->facc - F(3) * F(1));
c->f[0].f = fpu_div(F(0), F(2));
c->facc = fpu(F(4) + F(1));
c->f[12].f = fpu(c->facc + F(1) * F(0));
c->fcc = F(12) < F(4);
{ int t = !c->fcc;  if (t) goto L_0031D1A0; }
c->f[12].u = c->f[4].u;
L_0031D1A0:;
SET64(2, (s64)(s32)0x4b0000);
SET64(4, (s32)rd32(c, (RW(28) + -30004)));
c->f[0].u = rd32(c, (RW(2) + 29096));
SET64(31, 0x31d1b4); c->f[20].f = fpu(F(0) * F(12)); MOD_F_002F4D60(c);
SET64(2, RD(2) & 0xff);
if (RD(2) != RD(0)) { wr8(c, (RW(16) + 92), (u8)RW(0)); goto L_0031D204; }
c->f[1].u = rd32(c, (RW(16) + 0));
c->f[0].u = RW(0);
c->f[1].f = fpu(F(1) - F(20));
c->fcc = F(1) < F(0);
{ int t = !c->fcc; wr32(c, (RW(16) + 0), c->f[1].u); if (t) goto L_0031D1E0; }
wr32(c, (RW(16) + 0), c->f[0].u);
L_0031D1E0:;
c->f[1].u = rd32(c, (RW(16) + 0));
SET64(2, (s64)(s32)0x42c80000);
c->f[0].u = RW(2);
c->fcc = F(1) <= F(0);
{ int t = c->fcc;  if (t) goto L_0031D200; }
wr32(c, (RW(16) + 0), c->f[0].u);
L_0031D200:;
wr8(c, (RW(16) + 92), (u8)RW(0));
L_0031D204:;
c->f[0].u = c->f[20].u;
SET64(31, rd64(c, (RW(29) + 32)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_0031D220(c); return;
}

void MOD_F_0031D220(Ctx *c) { /* func_0031D220 */
ENTER(0x31d220);
hle_training_damage(c);
SET32(29, RW(29) + -48);
SET64(2, (s64)(s32)0x42c80000);
wr64(c, (RW(29) + 32), RD(31));
c->f[0].u = RW(2);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(4) + RD(0));
c->f[1].u = rd32(c, (RW(4) + 0));
c->fcc = F(1) <= F(0);
{ int t = c->fcc; c->f[20].u = c->f[12].u; if (t) goto L_0031D25C; }
SET64(2, (s64)(s32)0x3f800000);
c->f[3].u = RW(2);
 goto L_0031D268;
L_0031D25C:;
c->f[3].f = fpu_div(F(1), F(0));
L_0031D268:;
SET64(2, (s64)(s32)0x4b0000);
SET64(3, (s64)(s32)0x3f800000);
c->f[1].u = rd32(c, (RW(2) + 29032));
c->f[0].u = RW(3);
c->f[4].u = RW(0);
c->f[0].f = fpu(F(0) - F(1));
SET64(2, (s64)(s32)0x42c80000);
c->facc = fpu(F(4) + F(1));
c->f[0].f = fpu(c->facc + F(0) * F(3));
c->f[3].f = fpu(F(20) * F(0));
c->f[1].u = rd32(c, (RW(16) + 44));
c->f[2].u = RW(2);
c->f[0].u = rd32(c, (RW(16) + 48));
c->f[1].f = fpu_div(F(1), F(2));
c->facc = fpu(F(4) + F(3));
c->f[1].f = fpu(c->facc - F(3) * F(1));
c->f[0].f = fpu_div(F(0), F(2));
c->facc = fpu(F(4) + F(1));
c->f[20].f = fpu(c->facc + F(1) * F(0));
c->fcc = F(20) < F(4);
if (!c->fcc) { SET64(4, (s32)rd32(c, (RW(28) + -30004))); goto L_0031D2C8; }
c->f[20].u = c->f[4].u;
SET64(4, (s32)rd32(c, (RW(28) + -30004)));
L_0031D2C8:;
SET64(31, 0x31d2d0);  MOD_F_002F4D60(c);
SET64(2, RD(2) & 0xff);
if (RD(2) != RD(0)) { wr8(c, (RW(16) + 92), (u8)RW(0)); goto L_0031D320; }
c->f[1].u = rd32(c, (RW(16) + 0));
c->f[0].u = RW(0);
c->f[1].f = fpu(F(1) - F(20));
c->fcc = F(1) < F(0);
{ int t = !c->fcc; wr32(c, (RW(16) + 0), c->f[1].u); if (t) goto L_0031D2FC; }
wr32(c, (RW(16) + 0), c->f[0].u);
L_0031D2FC:;
c->f[1].u = rd32(c, (RW(16) + 0));
SET64(2, (s64)(s32)0x42c80000);
c->f[0].u = RW(2);
c->fcc = F(1) <= F(0);
{ int t = c->fcc;  if (t) goto L_0031D31C; }
wr32(c, (RW(16) + 0), c->f[0].u);
L_0031D31C:;
wr8(c, (RW(16) + 92), (u8)RW(0));
L_0031D320:;
c->f[0].u = c->f[20].u;
SET64(31, rd64(c, (RW(29) + 32)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_0031D340(c); return;
}

void MOD_F_0031D340(Ctx *c) { /* func_0031D340 */
ENTER(0x31d340);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(4) + RD(0));
SET64(4, rd16(c, (RW(4) + 8)));
SET64(31, 0x31d360); c->f[20].u = c->f[12].u; MOD_F_00308DC0(c);
c->f[4].f = fpu(F(20) * F(0));
SET64(2, (s64)(s32)0x42c80000);
c->f[2].u = rd32(c, (RW(16) + 36));
c->f[3].u = RW(2);
c->f[0].u = rd32(c, (RW(16) + 40));
c->f[2].f = fpu_div(F(2), F(3));
c->f[1].u = RW(0);
c->facc = fpu(F(1) + F(4));
c->f[2].f = fpu(c->facc + F(4) * F(2));
c->f[0].f = fpu_div(F(0), F(3));
c->facc = fpu(F(1) + F(2));
c->f[0].f = fpu(c->facc - F(2) * F(0));
c->fcc = F(0) < F(1);
if (!c->fcc) { SET64(31, rd64(c, (RW(29) + 32))); goto L_0031D3A8; }
c->f[0].u = c->f[1].u;
SET64(31, rd64(c, (RW(29) + 32)));
L_0031D3A8:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_0031D3C0(c); return;
}

void MOD_F_0031D3C0(Ctx *c) { /* func_0031D3C0 */
ENTER(0x31d3c0);
SET64(3, rd16(c, (RW(4) + 90)));
SET32(3, RW(3) + 1);
wr16(c, (RW(4) + 90), (u16)RW(3));
SET64(3, rd16(c, (RW(4) + 90)));
SET64(1, RSD(3) < (s64)4);
{ int t = RD(1) != RD(0);  if (t) goto L_0031D3E4; }
SET32(3, RW(0) + 3);
wr16(c, (RW(4) + 90), (u16)RW(3));
L_0031D3E4:;
 return;
MOD_F_0031D3F0(c); return;
}

void MOD_F_0031D3F0(Ctx *c) { /* func_0031D3F0 */
ENTER(0x31d3f0);
c->f[1].u = rd32(c, (RW(4) + 68));
c->f[0].u = RW(0);
c->f[1].f = fpu(F(1) - F(12));
c->fcc = F(1) < F(0);
{ int t = !c->fcc; wr32(c, (RW(4) + 68), c->f[1].u); if (t) goto L_0031D410; }
wr32(c, (RW(4) + 68), c->f[0].u);
L_0031D410:;
SET64(3, (s32)rd32(c, (RW(28) + -30004)));
SET64(6, RD(0) + RD(0));
c->f[1].u = RW(0);
c->f[2].u = rd32(c, (RW(3) + 588));
SET64(3, RD(6) & 0xffff);
L_0031D424:;
SET32(3, RW(3) << 3);
SET32(3, RW(4) + RW(3));
SET32(5, RW(3) + 100);
SET64(3, rd8(c, (RW(3) + 100)));
{ int t = RD(3) == RD(0);  if (t) goto L_0031D468; }
c->f[0].u = rd32(c, (RW(5) + 4));
c->fcc = F(0) < F(1);
{ int t = c->fcc;  if (t) goto L_0031D468; }
c->f[0].f = fpu(F(0) - F(2));
c->fcc = F(0) < F(1);
{ int t = !c->fcc; wr32(c, (RW(5) + 4), c->f[0].u); if (t) goto L_0031D468; }
wr32(c, (RW(5) + 4), c->f[1].u);
wr8(c, (RW(5) + 0), (u8)RW(0));
L_0031D468:;
SET32(3, RW(6) + 1);
SET64(6, RD(3) & 0xffff);
SET64(3, RSD(6) < (s64)18);
if (RD(3) != RD(0)) { SET64(3, RD(6) & 0xffff); { POLL(); goto L_0031D424; } }
c->f[1].u = rd32(c, (RW(4) + 20));
c->f[0].u = RW(0);
c->fcc = F(1) <= F(0);
if (c->fcc) { c->f[1].u = rd32(c, (RW(4) + 20)); goto L_0031D4A0; }
c->f[0].f = fpu(F(1) - F(12));
wr32(c, (RW(4) + 20), c->f[0].u);
c->f[1].u = rd32(c, (RW(4) + 20));
L_0031D4A0:;
c->f[0].u = RW(0);
c->fcc = F(1) < F(0);
if (!c->fcc) { c->f[1].u = rd32(c, (RW(4) + 24)); goto L_0031D4BC; }
wr32(c, (RW(4) + 20), c->f[0].u);
c->f[1].u = rd32(c, (RW(4) + 24));
L_0031D4BC:;
c->f[0].u = RW(0);
c->f[1].f = fpu(F(1) - F(12));
c->fcc = F(1) < F(0);
{ int t = !c->fcc; wr32(c, (RW(4) + 24), c->f[1].u); if (t) goto L_0031D4D8; }
wr32(c, (RW(4) + 24), c->f[0].u);
L_0031D4D8:;
 return;
}

void MOD_F_0031D4E0(Ctx *c) { /* func_0031D4E0 */
ENTER(0x31d4e0);
c->f[0].u = rd32(c, (RW(4) + 4));
SET64(2, (s64)(s32)0x447a0000);
c->f[1].u = RW(2);
c->f[0].f = fpu_div(F(0), F(1));
 return;
MOD_F_0031D510(c); return;
}

void MOD_F_0031D510(Ctx *c) { /* func_0031D510 */
ENTER(0x31d510);
SET64(2, rd16(c, (RW(4) + 8))); return;
MOD_F_0031D520(c); return;
}

void MOD_F_0031D520(Ctx *c) { /* func_0031D520 */
ENTER(0x31d520);
SET64(3, rd8(c, (RW(4) + 10)));
if (RD(3) == RD(0)) { c->f[0].u = rd32(c, (RW(4) + 12)); goto L_0031D624; }
SET64(3, RD(5) & 0xff);
SET32(5, RW(0) + 4);
{ int t = RD(3) != RD(0); wr16(c, (RW(4) + 8), (u16)RW(5)); if (t) goto L_0031D620; }
{ int t = RD(7) == RD(0);  if (t) goto L_0031D550; }
SET64(3, (s64)(s32)0x4b0000);
c->f[2].u = rd32(c, (RW(3) + 28936)); goto L_0031D558;
L_0031D550:;
SET64(3, (s64)(s32)0x4b0000);
c->f[2].u = rd32(c, (RW(3) + 28928));
L_0031D558:;
c->f[1].u = rd32(c, (RW(4) + 4));
SET64(3, (s32)rd32(c, (RW(28) + -30004)));
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(1));
c->f[1].u = rd32(c, (RW(3) + 632));
c->f[1].f = fpu(c->facc - F(2) * F(1));
c->fcc = F(1) <= F(0);
{ int t = !c->fcc; wr32(c, (RW(4) + 4), c->f[1].u); if (t) goto L_0031D620; }
if (RD(6) == RD(0)) { SET64(3, (s64)(s32)0x3a830000); goto L_0031D618; }
wr8(c, (RW(4) + 10), (u8)RW(0));
wr32(c, (RW(4) + 4), c->f[0].u);
SET64(3, rd8(c, (RW(4) + 10)));
if (RD(3) != RD(0)) { SET32(3, RW(0) + 4); goto L_0031D610; }
c->f[1].u = rd32(c, (RW(4) + 4));
SET64(3, (s64)(s32)0x447a0000);
c->f[0].u = RW(3);
c->fcc = F(1) < F(0);
if (c->fcc) { SET64(3, (s64)(s32)0x43a60000); goto L_0031D5C4; }
SET32(3, RW(0) + 3);
wr16(c, (RW(4) + 8), (u16)RW(3)); goto L_0031D620;
L_0031D5C4:;
SET64(3, RD(3) | 0xaaab);
c->f[0].u = RW(3);
c->fcc = F(1) < F(0);
if (!c->fcc) { SET64(3, (s64)(s32)0x44260000); goto L_0031D5E4; }
wr16(c, (RW(4) + 8), (u16)RW(0)); goto L_0031D620;
L_0031D5E4:;
SET64(3, RD(3) | 0xaaab);
c->f[0].u = RW(3);
c->fcc = F(1) < F(0);
if (!c->fcc) { SET32(3, RW(0) + 2); goto L_0031D608; }
SET32(3, RW(0) + 1);
wr16(c, (RW(4) + 8), (u16)RW(3)); goto L_0031D620;
L_0031D608:;
wr16(c, (RW(4) + 8), (u16)RW(3)); goto L_0031D620;
L_0031D610:;
wr16(c, (RW(4) + 8), (u16)RW(3)); goto L_0031D620;
L_0031D618:;
SET64(3, RD(3) | 0x126f);
wr32(c, (RW(4) + 4), RW(3));
L_0031D620:;
c->f[0].u = rd32(c, (RW(4) + 12));
L_0031D624:;
c->f[1].u = RW(0);
c->fcc = F(0) == F(1);
if (c->fcc) { wr8(c, (RW(4) + 16), (u8)RW(0)); goto L_0031D654; }
c->f[0].f = fpu(F(0) - F(12));
c->fcc = F(0) <= F(1);
{ int t = !c->fcc; wr32(c, (RW(4) + 12), c->f[0].u); if (t) goto L_0031D654; }
wr32(c, (RW(4) + 12), c->f[1].u);
SET32(3, RW(0) + 1);
wr8(c, (RW(4) + 16), (u8)RW(3));
L_0031D654:;
 return;
MOD_F_0031D660(c); return;
}

void MOD_F_0031D660(Ctx *c) { /* func_0031D660 */
ENTER(0x31d660);
c->f[0].u = rd32(c, (RW(5) + 0));
wr32(c, (RW(4) + 28), c->f[0].u);
c->f[0].u = rd32(c, (RW(5) + 4));
wr32(c, (RW(4) + 32), c->f[0].u);
c->f[0].u = rd32(c, (RW(5) + 8));
wr32(c, (RW(4) + 36), c->f[0].u);
c->f[0].u = rd32(c, (RW(5) + 12));
wr32(c, (RW(4) + 40), c->f[0].u);
c->f[0].u = rd32(c, (RW(5) + 16));
wr32(c, (RW(4) + 44), c->f[0].u);
c->f[0].u = rd32(c, (RW(5) + 20));
wr32(c, (RW(4) + 48), c->f[0].u);
c->f[0].u = rd32(c, (RW(5) + 24));
wr32(c, (RW(4) + 52), c->f[0].u);
c->f[0].u = rd32(c, (RW(5) + 28));
wr32(c, (RW(4) + 56), c->f[0].u); return;
MOD_F_0031D6B0(c); return;
}

void MOD_F_0031D6B0(Ctx *c) { /* func_0031D6B0 */
ENTER(0x31d6b0);
c->f[0].u = rd32(c, (RW(4) + 24)); return;
MOD_F_0031D6C0(c); return;
}

void MOD_F_0031D6C0(Ctx *c) { /* func_0031D6C0 */
ENTER(0x31d6c0);
wr32(c, (RW(4) + 24), c->f[12].u); return;
MOD_F_0031D6D0(c); return;
}

void MOD_F_0031D6D0(Ctx *c) { /* func_0031D6D0 */
ENTER(0x31d6d0);
c->f[0].u = rd32(c, (RW(4) + 20)); return;
MOD_F_0031D6E0(c); return;
}

void MOD_F_0031D6E0(Ctx *c) { /* func_0031D6E0 */
ENTER(0x31d6e0);
wr32(c, (RW(4) + 20), c->f[12].u); return;
MOD_F_0031D6F0(c); return;
}

void MOD_F_0031D6F0(Ctx *c) { /* func_0031D6F0 */
ENTER(0x31d6f0);
c->f[0].u = rd32(c, (RW(4) + 12)); return;
MOD_F_0031D700(c); return;
}

void MOD_F_0031D700(Ctx *c) { /* func_0031D700 */
ENTER(0x31d700);
wr32(c, (RW(4) + 12), c->f[12].u); return;
MOD_F_0031D710(c); return;
}

void MOD_F_0031D710(Ctx *c) { /* func_0031D710 */
ENTER(0x31d710);
c->f[1].u = rd32(c, (RW(4) + 0));
c->f[0].u = RW(0);
c->fcc = F(1) <= F(0);
if (c->fcc) { SET64(2, RD(0) + RD(0)); goto L_0031D72C; }
SET64(2, rd8(c, (RW(4) + 10)));
L_0031D72C:;
 return;
MOD_F_0031D740(c); return;
}

void MOD_F_0031D740(Ctx *c) { /* func_0031D740 */
ENTER(0x31d740);
SET32(3, RW(0) + 1);
wr8(c, (RW(4) + 10), (u8)RW(3));
SET32(3, RW(0) + 4);
wr16(c, (RW(4) + 8), (u16)RW(3));
SET64(3, (s64)(s32)0x43a60000);
SET64(3, RD(3) | 0xaaab);
wr32(c, (RW(4) + 4), RW(3)); return;
}

void MOD_F_0031D760(Ctx *c) { /* func_0031D760 */
ENTER(0x31d760);
SET64(3, rd8(c, (RW(4) + 10)));
{ int t = RD(3) != RD(0);  if (t) goto L_0031D88C; }
c->f[0].u = rd32(c, (RW(4) + 12));
c->f[3].u = RW(0);
c->fcc = F(3) == F(0);
{ int t = !c->fcc;  if (t) goto L_0031D88C; }
c->fcc = F(12) <= F(3);
if (c->fcc) { c->f[1].u = rd32(c, (RW(4) + 4)); goto L_0031D7CC; }
c->f[1].u = rd32(c, (RW(4) + 52));
SET64(3, (s64)(s32)0x42c80000);
c->f[2].u = RW(3);
c->f[0].u = rd32(c, (RW(4) + 56));
c->f[1].f = fpu_div(F(1), F(2));
c->facc = fpu(F(3) + F(12));
c->f[1].f = fpu(c->facc + F(12) * F(1));
c->f[0].f = fpu_div(F(0), F(2));
c->facc = fpu(F(3) + F(1));
c->f[12].f = fpu(c->facc - F(1) * F(0));
c->fcc = F(12) < F(3);
{ int t = !c->fcc;  if (t) goto L_0031D7C8; }
c->f[12].u = c->f[3].u;
L_0031D7C8:;
c->f[1].u = rd32(c, (RW(4) + 4));
L_0031D7CC:;
c->f[0].u = RW(0);
c->f[1].f = fpu(F(1) + F(12));
c->fcc = F(1) < F(0);
{ int t = !c->fcc; wr32(c, (RW(4) + 4), c->f[1].u); if (t) goto L_0031D7E8; }
wr32(c, (RW(4) + 4), c->f[0].u);
L_0031D7E8:;
c->f[1].u = rd32(c, (RW(4) + 4));
SET64(3, (s64)(s32)0x447a0000);
c->f[0].u = RW(3);
c->fcc = F(1) <= F(0);
if (c->fcc) { SET64(3, rd8(c, (RW(4) + 10))); goto L_0031D80C; }
wr32(c, (RW(4) + 4), c->f[0].u);
SET64(3, rd8(c, (RW(4) + 10)));
L_0031D80C:;
if (RD(3) != RD(0)) { SET32(3, RW(0) + 4); goto L_0031D888; }
c->f[1].u = rd32(c, (RW(4) + 4));
SET64(3, (s64)(s32)0x447a0000);
c->f[0].u = RW(3);
c->fcc = F(1) < F(0);
if (c->fcc) { SET64(3, (s64)(s32)0x43a60000); goto L_0031D83C; }
SET32(3, RW(0) + 3);
wr16(c, (RW(4) + 8), (u16)RW(3)); goto L_0031D88C;
L_0031D83C:;
SET64(3, RD(3) | 0xaaab);
c->f[0].u = RW(3);
c->fcc = F(1) < F(0);
if (!c->fcc) { SET64(3, (s64)(s32)0x44260000); goto L_0031D85C; }
wr16(c, (RW(4) + 8), (u16)RW(0)); goto L_0031D88C;
L_0031D85C:;
SET64(3, RD(3) | 0xaaab);
c->f[0].u = RW(3);
c->fcc = F(1) < F(0);
if (!c->fcc) { SET32(3, RW(0) + 2); goto L_0031D880; }
SET32(3, RW(0) + 1);
wr16(c, (RW(4) + 8), (u16)RW(3)); goto L_0031D88C;
L_0031D880:;
wr16(c, (RW(4) + 8), (u16)RW(3)); goto L_0031D88C;
L_0031D888:;
wr16(c, (RW(4) + 8), (u16)RW(3));
L_0031D88C:;
 return;
MOD_F_0031D8A0(c); return;
}

void MOD_F_0031D8A0(Ctx *c) { /* func_0031D8A0 */
ENTER(0x31d8a0);
c->f[0].u = rd32(c, (RW(4) + 4)); return;
MOD_F_0031D8B0(c); return;
}

void MOD_F_0031D8B0(Ctx *c) { /* func_0031D8B0 */
ENTER(0x31d8b0);
wr32(c, (RW(4) + 4), c->f[12].u);
SET64(3, rd8(c, (RW(4) + 10)));
if (RD(3) != RD(0)) { SET32(3, RW(0) + 4); goto L_0031D934; }
c->f[1].u = rd32(c, (RW(4) + 4));
SET64(3, (s64)(s32)0x447a0000);
c->f[0].u = RW(3);
c->fcc = F(1) < F(0);
if (c->fcc) { SET64(3, (s64)(s32)0x43a60000); goto L_0031D8E8; }
SET32(3, RW(0) + 3);
wr16(c, (RW(4) + 8), (u16)RW(3)); goto L_0031D938;
L_0031D8E8:;
SET64(3, RD(3) | 0xaaab);
c->f[0].u = RW(3);
c->fcc = F(1) < F(0);
if (!c->fcc) { SET64(3, (s64)(s32)0x44260000); goto L_0031D908; }
wr16(c, (RW(4) + 8), (u16)RW(0)); goto L_0031D938;
L_0031D908:;
SET64(3, RD(3) | 0xaaab);
c->f[0].u = RW(3);
c->fcc = F(1) < F(0);
if (!c->fcc) { SET32(3, RW(0) + 2); goto L_0031D92C; }
SET32(3, RW(0) + 1);
wr16(c, (RW(4) + 8), (u16)RW(3)); goto L_0031D938;
L_0031D92C:;
wr16(c, (RW(4) + 8), (u16)RW(3)); goto L_0031D938;
L_0031D934:;
wr16(c, (RW(4) + 8), (u16)RW(3));
L_0031D938:;
 return;
}

void MOD_F_0031D940(Ctx *c) { /* func_0031D940 */
ENTER(0x31d940);
c->f[0].u = rd32(c, (RW(4) + 0)); return;
MOD_F_0031D950(c); return;
}

void MOD_F_0031D950(Ctx *c) { /* func_0031D950 */
ENTER(0x31d950);
wr32(c, (RW(4) + 0), c->f[12].u); return;
MOD_F_0031D960(c); return;
}

void MOD_F_0031D960(Ctx *c) { /* func_0031D960 */
ENTER(0x31d960);
wr8(c, (RW(4) + 10), (u8)RW(0));
SET64(3, (s64)(s32)0x42c80000);
c->f[0].u = rd32(c, (RW(4) + 28));
c->f[1].u = RW(3);
c->f[0].f = fpu(F(1) * F(0));
c->f[0].f = fpu_div(F(0), F(1));
c->f[2].f = fpu(F(1) - F(0));
c->fcc = F(2) <= F(1);
if (c->fcc) { SET64(3, (s64)(s32)0x3dcc0000); goto L_0031D998; }
c->f[2].u = c->f[1].u;
SET64(3, (s64)(s32)0x3dcc0000);
L_0031D998:;
SET64(3, RD(3) | 0xcccd);
c->f[0].u = RW(3);
c->fcc = F(2) < F(0);
if (!c->fcc) { wr32(c, (RW(4) + 0), c->f[2].u); goto L_0031D9B8; }
c->f[2].u = c->f[0].u;
wr32(c, (RW(4) + 0), c->f[2].u);
L_0031D9B8:;
SET64(3, (s64)(s32)0x447a0000);
c->f[1].u = rd32(c, (RW(4) + 32));
c->f[2].u = RW(3);
SET64(3, (s64)(s32)0x42c80000);
c->f[1].f = fpu(F(2) * F(1));
c->f[0].u = RW(3);
c->f[1].f = fpu_div(F(1), F(0));
c->fcc = F(1) <= F(2);
{ int t = c->fcc;  if (t) goto L_0031D9F0; }
c->f[1].u = c->f[2].u;
L_0031D9F0:;
c->f[0].u = RW(0);
c->fcc = F(1) < F(0);
if (!c->fcc) { wr32(c, (RW(4) + 4), c->f[1].u); goto L_0031DA0C; }
c->f[1].u = c->f[0].u;
wr32(c, (RW(4) + 4), c->f[1].u);
L_0031DA0C:;
SET64(3, rd8(c, (RW(4) + 10)));
if (RD(3) != RD(0)) { SET32(3, RW(0) + 4); goto L_0031DA8C; }
c->f[1].u = rd32(c, (RW(4) + 4));
SET64(3, (s64)(s32)0x447a0000);
c->f[0].u = RW(3);
c->fcc = F(1) < F(0);
if (c->fcc) { SET64(3, (s64)(s32)0x43a60000); goto L_0031DA40; }
SET32(3, RW(0) + 3);
wr16(c, (RW(4) + 8), (u16)RW(3)); goto L_0031DA90;
L_0031DA40:;
SET64(3, RD(3) | 0xaaab);
c->f[0].u = RW(3);
c->fcc = F(1) < F(0);
if (!c->fcc) { SET64(3, (s64)(s32)0x44260000); goto L_0031DA60; }
wr16(c, (RW(4) + 8), (u16)RW(0)); goto L_0031DA90;
L_0031DA60:;
SET64(3, RD(3) | 0xaaab);
c->f[0].u = RW(3);
c->fcc = F(1) < F(0);
if (!c->fcc) { SET32(3, RW(0) + 2); goto L_0031DA84; }
SET32(3, RW(0) + 1);
wr16(c, (RW(4) + 8), (u16)RW(3)); goto L_0031DA90;
L_0031DA84:;
wr16(c, (RW(4) + 8), (u16)RW(3)); goto L_0031DA90;
L_0031DA8C:;
wr16(c, (RW(4) + 8), (u16)RW(3));
L_0031DA90:;
wr32(c, (RW(4) + 12), RW(0));
SET64(6, RD(0) + RD(0));
wr8(c, (RW(4) + 16), (u8)RW(0));
c->f[0].u = RW(0);
wr32(c, (RW(4) + 20), RW(0));
wr32(c, (RW(4) + 24), RW(0));
wr16(c, (RW(4) + 72), (u16)RW(0));
wr16(c, (RW(4) + 74), (u16)RW(0));
wr16(c, (RW(4) + 90), (u16)RW(0));
wr8(c, (RW(4) + 92), (u8)RW(0));
wr16(c, (RW(4) + 94), (u16)RW(0));
wr32(c, (RW(4) + 96), RW(0));
L_0031DAC0:;
SET64(5, RD(6) & 0xffff);
SET32(3, RW(6) + 6);
SET32(5, RW(5) << 3);
SET64(6, RD(3) & 0xffff);
SET32(5, RW(4) + RW(5));
SET64(3, RSD(6) < (s64)18);
wr8(c, (RW(5) + 100), (u8)RW(0));
wr32(c, (RW(5) + 104), RW(0));
wr8(c, (RW(5) + 108), (u8)RW(0));
wr32(c, (RW(5) + 112), RW(0));
wr8(c, (RW(5) + 116), (u8)RW(0));
wr32(c, (RW(5) + 120), RW(0));
wr8(c, (RW(5) + 124), (u8)RW(0));
wr32(c, (RW(5) + 128), RW(0));
wr8(c, (RW(5) + 132), (u8)RW(0));
wr32(c, (RW(5) + 136), RW(0));
wr8(c, (RW(5) + 140), (u8)RW(0));
{ int t = RD(3) != RD(0); wr32(c, (RW(5) + 144), RW(0)); if (t) { POLL(); goto L_0031DAC0; } }
wr32(c, (RW(4) + 68), c->f[0].u);
wr16(c, (RW(4) + 244), (u16)RW(0)); return;
MOD_F_0031DB20(c); return;
}

void MOD_F_0031DB20(Ctx *c) { /* func_0031DB20 */
ENTER(0x31db20);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x31db38);  rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_0031DB50(c); return;
}

void MOD_F_0031DB50(Ctx *c) { /* func_0031DB50 */
ENTER(0x31db50);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x31db7c); SET64(18, RD(5) + RD(0)); rt_call(c, t); }
SET64(5, RD(2) << 48);
{ int t = RSD(18) >= 0; SET64(5, RSD(5) >> 48); if (t) goto L_0031DBB8; }
SET32(17, RW(0) - RW(18));
{ int t = RSD(17) <= 0; SET64(18, RD(0) + RD(0)); if (t) goto L_0031DBE0; }
L_0031DB94:;
SET64(31, 0x31db9c); SET64(4, RD(16) + RD(0)); MOD_F_0031DCF0(c);
SET64(5, RD(2) + RD(0));
SET32(18, RW(18) + 1);
SET64(2, RSD(18) < RSD(17));
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_0031DB94; } }
 goto L_0031DBE0;
L_0031DBB8:;
{ int t = RSD(18) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_0031DBE0; }
L_0031DBC0:;
SET64(31, 0x31dbc8); SET64(4, RD(16) + RD(0)); MOD_F_0031DC30(c);
SET64(5, RD(2) + RD(0));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(18));
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_0031DBC0; } }
L_0031DBE0:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(2, RD(5) + RD(0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_0031DC00(c); return;
}

void MOD_F_0031DC00(Ctx *c) { /* func_0031DC00 */
ENTER(0x31dc00);
SET64(3, RD(5) << 48);
SET64(4, (s32)rd32(c, (RW(4) + 4)));
SET64(3, RSD(3) >> 48);
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET64(3, (s32)rd32(c, (RW(4) + 12)));
SET32(2, RW(2) << 1);
SET32(2, RW(2) + RW(3));
SET64(2, (s16)rd16(c, (RW(2) + 4)));
SET64(2, RD(5) ^ RD(2));
SET64(2, RD(0) < RD(2)); return;
}

void MOD_F_0031DC30(Ctx *c) { /* func_0031DC30 */
ENTER(0x31dc30);
SET64(7, (s32)rd32(c, (RW(4) + 12)));
SET64(8, RD(5) + RD(0));
{ int t = RSD(7) <= 0; SET64(10, RD(0) + RD(0)); if (t) goto L_0031DCB0; }
SET64(2, (s32)rd32(c, (RW(4) + 4)));
SET64(6, (s32)rd32(c, (RW(2) + 12)));
SET64(3, RD(8) << 48);
L_0031DC4C:;
SET64(3, RSD(3) >> 48);
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 1);
SET32(2, RW(6) + RW(2));
SET64(9, (s16)rd16(c, (RW(2) + 4)));
{ int t = RD(9) == RD(8);  if (t) goto L_0031DC98; }
SET32(3, RW(9) << 1);
SET64(2, (s32)rd32(c, (RW(4) + 28)));
SET32(3, RW(3) + RW(9));
SET32(3, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(1, RSD(2) < (s64)2);
{ int t = RD(1) == RD(0);  if (t) goto L_0031DC98; }
SET64(8, RD(9) + RD(0)); goto L_0031DCA0;
L_0031DC98:;
SET64(5, RD(9) + RD(0)); goto L_0031DCB0;
L_0031DCA0:;
SET32(10, RW(10) + 1);
SET64(2, RSD(10) < RSD(7));
if (RD(2) != RD(0)) { SET64(3, RD(8) << 48); { POLL(); goto L_0031DC4C; } }
L_0031DCB0:;
SET64(2, RD(5) + RD(0)); return;
MOD_F_0031DCC0(c); return;
}

void MOD_F_0031DCC0(Ctx *c) { /* func_0031DCC0 */
ENTER(0x31dcc0);
SET64(3, RD(5) << 48);
SET64(4, (s32)rd32(c, (RW(4) + 4)));
SET64(3, RSD(3) >> 48);
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET64(3, (s32)rd32(c, (RW(4) + 12)));
SET32(2, RW(2) << 1);
SET32(2, RW(2) + RW(3));
SET64(2, (s16)rd16(c, (RW(2) + 2)));
SET64(2, RD(5) ^ RD(2));
SET64(2, RD(0) < RD(2)); return;
}

void MOD_F_0031DCF0(Ctx *c) { /* func_0031DCF0 */
ENTER(0x31dcf0);
SET64(7, (s32)rd32(c, (RW(4) + 12)));
SET64(8, RD(5) + RD(0));
{ int t = RSD(7) <= 0; SET64(10, RD(0) + RD(0)); if (t) goto L_0031DD70; }
SET64(2, (s32)rd32(c, (RW(4) + 4)));
SET64(6, (s32)rd32(c, (RW(2) + 12)));
SET64(3, RD(8) << 48);
L_0031DD0C:;
SET64(3, RSD(3) >> 48);
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 1);
SET32(2, RW(6) + RW(2));
SET64(9, (s16)rd16(c, (RW(2) + 2)));
{ int t = RD(9) == RD(8);  if (t) goto L_0031DD58; }
SET32(3, RW(9) << 1);
SET64(2, (s32)rd32(c, (RW(4) + 28)));
SET32(3, RW(3) + RW(9));
SET32(3, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(1, RSD(2) < (s64)2);
{ int t = RD(1) == RD(0);  if (t) goto L_0031DD58; }
SET64(8, RD(9) + RD(0)); goto L_0031DD60;
L_0031DD58:;
SET64(5, RD(9) + RD(0)); goto L_0031DD70;
L_0031DD60:;
SET32(10, RW(10) + 1);
SET64(2, RSD(10) < RSD(7));
if (RD(2) != RD(0)) { SET64(3, RD(8) << 48); { POLL(); goto L_0031DD0C; } }
L_0031DD70:;
SET64(2, RD(5) + RD(0)); return;
MOD_F_0031DD80(c); return;
}

void MOD_F_0031DD80(Ctx *c) { /* func_0031DD80 */
ENTER(0x31dd80);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(16, RD(4) + RD(0));
SET64(5, RD(17) << 48);
SET64(4, (s32)rd32(c, (RW(4) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x31ddb0); SET64(5, RSD(5) >> 48); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 20)));
SET64(3, (s32)rd32(c, (RW(16) + 12)));
SET64(1, RSD(4) < RSD(3));
if (RD(1) == RD(0)) { SET64(31, rd64(c, (RW(29) + 32))); goto L_0031DE20; }
SET32(3, RW(4) + -1);
SET32(3, RSW(3) >> 1);
SET64(1, RSD(3) < (s64)4);
{ int t = RD(1) != RD(0);  if (t) goto L_0031DDE0; }
SET32(3, RW(0) + 3); goto L_0031DDEC;
L_0031DDE0:;
if (RSD(3) >= 0) { SET32(5, RW(17) - RW(3)); goto L_0031DDF0; }
SET64(3, RD(0) + RD(0));
L_0031DDEC:;
SET32(5, RW(17) - RW(3));
L_0031DDF0:;
{ int t = RSD(5) >= 0; wr32(c, (RW(16) + 16), RW(5)); if (t) goto L_0031DE00; }
wr32(c, (RW(16) + 16), RW(0)); goto L_0031DE1C;
L_0031DE00:;
SET64(4, (s32)rd32(c, (RW(16) + 12)));
SET64(3, (s32)rd32(c, (RW(16) + 20)));
SET32(3, RW(4) - RW(3));
SET64(1, RSD(3) < RSD(5));
{ int t = RD(1) == RD(0);  if (t) goto L_0031DE1C; }
wr32(c, (RW(16) + 16), RW(3));
L_0031DE1C:;
SET64(31, rd64(c, (RW(29) + 32)));
L_0031DE20:;
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_0031DE30(Ctx *c) { /* func_0031DE30 */
ENTER(0x31de30);
SET64(6, (s32)rd32(c, (RW(4) + 12)));
{ int t = RSD(6) <= 0; SET64(2, RD(0) + RD(0)); if (t) goto L_0031DE60; }
SET64(4, (s32)rd32(c, (RW(4) + 28)));
L_0031DE40:;
SET64(3, (s32)rd32(c, (RW(4) + 8)));
if (RD(5) != RD(3)) { SET32(2, RW(2) + 1); goto L_0031DE54; }
 goto L_0031DE64;
L_0031DE54:;
SET64(3, RSD(2) < RSD(6));
{ int t = RD(3) != RD(0); SET32(4, RW(4) + 12); if (t) { POLL(); goto L_0031DE40; } }
L_0031DE60:;
SET64(2, RD(0) + RD(0));
L_0031DE64:;
 return;
MOD_F_0031DE70(c); return;
}

void MOD_F_0031DE70(Ctx *c) { /* func_0031DE70 */
ENTER(0x31de70);
SET32(3, RW(5) << 1);
SET64(2, (s32)rd32(c, (RW(4) + 28)));
SET32(3, RW(3) + RW(5));
SET32(3, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(2, RD(2) ^ 0x3);
SET64(2, RD(2) < (u64)(s64)1); return;
MOD_F_0031DEA0(c); return;
}

void MOD_F_0031DEA0(Ctx *c) { /* func_0031DEA0 */
ENTER(0x31dea0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x31dec4);  rt_call(c, t); }
SET64(4, RD(2) << 48);
SET64(3, (s32)rd32(c, (RW(16) + 28)));
SET64(4, RSD(4) >> 48);
SET64(31, rd64(c, (RW(29) + 16)));
SET32(2, RW(4) << 1);
SET32(2, RW(2) + RW(4));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(2, RW(2) << 2);
SET32(2, RW(3) + RW(2));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(2, RD(2) ^ 0x3);
SET64(2, RD(2) < (u64)(s64)1);
SET32(29, RW(29) + 32); return;
MOD_F_0031DF00(c); return;
}

void MOD_F_0031DF00(Ctx *c) { /* func_0031DF00 */
ENTER(0x31df00);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x31df24);  rt_call(c, t); }
SET64(3, RD(2) << 48);
SET64(3, RSD(3) >> 48);
wr32(c, (RW(16) + 24), RW(3));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_0031DF40(Ctx *c) { /* func_0031DF40 */
ENTER(0x31df40);
SET64(3, (s32)rd32(c, (RW(4) + 24)));
SET64(5, (s32)rd32(c, (RW(4) + 28)));
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(5));
SET64(2, (s32)rd32(c, (RW(2) + 8))); return;
}

void MOD_F_0031DF60(Ctx *c) { /* func_0031DF60 */
ENTER(0x31df60);
SET64(2, (s32)rd32(c, (RW(4) + 24))); return;
MOD_F_0031DF70(c); return;
}

void MOD_F_0031DF70(Ctx *c) { /* func_0031DF70 */
ENTER(0x31df70);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x31df94);  rt_call(c, t); }
SET64(4, RD(2) << 48);
SET64(3, (s32)rd32(c, (RW(16) + 28)));
SET64(4, RSD(4) >> 48);
SET64(31, rd64(c, (RW(29) + 16)));
SET32(2, RW(4) << 1);
SET32(2, RW(2) + RW(4));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 8)));
SET32(29, RW(29) + 32); return;
MOD_F_0031DFD0(c); return;
}

void MOD_F_0031DFD0(Ctx *c) { /* func_0031DFD0 */
ENTER(0x31dfd0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x31dff4);  rt_call(c, t); }
SET64(4, RD(2) << 48);
SET64(3, (s32)rd32(c, (RW(16) + 28)));
SET64(4, RSD(4) >> 48);
SET64(31, rd64(c, (RW(29) + 16)));
SET32(2, RW(4) << 1);
SET32(2, RW(2) + RW(4));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(2, RW(2) << 2);
SET32(2, RW(3) + RW(2));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET32(29, RW(29) + 32); return;
MOD_F_0031E030(c); return;
}

void MOD_F_0031E030(Ctx *c) { /* func_0031E030 */
ENTER(0x31e030);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x31e058);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 20)));
SET64(3, (s32)rd32(c, (RW(17) + 12)));
SET64(1, RSD(4) < RSD(3));
if (RD(1) == RD(0)) { SET64(31, rd64(c, (RW(29) + 32))); goto L_0031E178; }
SET32(2, RW(4) + -1);
SET32(16, RSW(2) >> 1);
SET64(1, RSD(16) < (s64)4);
{ int t = RD(1) != RD(0);  if (t) goto L_0031E088; }
SET32(16, RW(0) + 3); goto L_0031E094;
L_0031E088:;
if (RSD(16) >= 0) { SET64(4, (s32)rd32(c, (RW(17) + 4))); goto L_0031E098; }
SET64(16, RD(0) + RD(0));
L_0031E094:;
SET64(4, (s32)rd32(c, (RW(17) + 4)));
L_0031E098:;
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x31e0a8);  rt_call(c, t); }
SET64(3, RD(2) << 48);
SET64(2, (s32)rd32(c, (RW(17) + 16)));
SET64(3, RSD(3) >> 48);
SET32(2, RW(3) - RW(2));
SET64(1, RSD(2) < RSD(16));
if (RD(1) == RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 4))); goto L_0031E0F4; }
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x31e0d8);  rt_call(c, t); }
SET64(3, RD(2) << 48);
SET64(3, RSD(3) >> 48);
SET32(3, RW(3) - RW(16));
{ int t = RSD(3) >= 0; wr32(c, (RW(17) + 16), RW(3)); if (t) goto L_0031E174; }
wr32(c, (RW(17) + 16), RW(0)); goto L_0031E174;
L_0031E0F4:;
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x31e104);  rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(17) + 20)));
SET64(5, RD(2) << 48);
SET64(4, (s32)rd32(c, (RW(17) + 16)));
SET64(5, RSD(5) >> 48);
SET32(3, RW(3) - RW(16));
SET32(4, RW(5) - RW(4));
SET64(3, RSD(4) < RSD(3));
{ int t = RD(3) != RD(0);  if (t) goto L_0031E174; }
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x31e13c);  rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(17) + 20)));
SET64(4, RD(2) << 48);
SET64(4, RSD(4) >> 48);
SET32(3, RW(3) - RW(16));
SET32(3, RW(3) + -1);
SET32(5, RW(4) - RW(3));
wr32(c, (RW(17) + 16), RW(5));
SET64(4, (s32)rd32(c, (RW(17) + 12)));
SET64(3, (s32)rd32(c, (RW(17) + 20)));
SET32(3, RW(4) - RW(3));
SET64(1, RSD(3) < RSD(5));
{ int t = RD(1) == RD(0);  if (t) goto L_0031E174; }
wr32(c, (RW(17) + 16), RW(3));
L_0031E174:;
SET64(31, rd64(c, (RW(29) + 32)));
L_0031E178:;
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_0031E190(c); return;
}

void MOD_F_0031E190(Ctx *c) { /* func_0031E190 */
ENTER(0x31e190);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 4)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 4), RW(0)); goto L_0031E1C0; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -8448);
SET64(31, 0x31e1bc); wr32(c, (RW(4) + 8), RW(2)); MOD_F_001004B0(c);
wr32(c, (RW(16) + 4), RW(0));
L_0031E1C0:;
SET64(31, 0x31e1c8); SET64(4, (s32)rd32(c, (RW(16) + 8))); MOD_F_001004B0(c);
wr32(c, (RW(16) + 8), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_0031E1E0(c); return;
}

void MOD_F_0031E1E0(Ctx *c) { /* func_0031E1E0 */
ENTER(0x31e1e0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(8) + RD(0));
wr32(c, (RW(4) + 12), RW(5));
SET64(16, RD(9) + RD(0));
wr32(c, (RW(4) + 20), RW(7));
wr32(c, (RW(4) + 16), RW(0));
wr32(c, (RW(4) + 28), RW(6));
SET64(3, (s32)rd32(c, (RW(4) + 12)));
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET64(31, 0x31e224); SET32(4, RW(2) << 1); MOD_F_00100530(c);
wr32(c, (RW(18) + 8), RW(2));
SET64(2, (s32)rd32(c, (RW(18) + 12)));
{ int t = RSD(2) <= 0; SET64(4, RD(0) + RD(0)); if (t) goto L_0031E2D0; }
SET64(3, RD(0) + RD(0));
SET64(2, RD(0) + RD(0));
SET32(8, RW(0) + 1);
L_0031E240:;
SET64(5, (s32)rd32(c, (RW(18) + 28)));
SET32(5, RW(5) + RW(3));
SET64(5, (s32)rd32(c, (RW(5) + 0)));
SET64(1, RSD(5) < (s64)2);
{ int t = RD(1) != RD(0);  if (t) goto L_0031E268; }
SET64(5, (s32)rd32(c, (RW(18) + 8)));
SET32(5, RW(5) + RW(2));
wr8(c, (RW(5) + 0), (u8)RW(8)); goto L_0031E278;
L_0031E268:;
SET64(5, (s32)rd32(c, (RW(18) + 8)));
SET32(5, RW(5) + RW(2));
wr8(c, (RW(5) + 0), (u8)RW(0));
L_0031E278:;
SET64(7, (s32)rd32(c, (RW(18) + 12)));
SET64(5, (s32)rd32(c, (RW(18) + 8)));
SET32(3, RW(3) + 12);
SET32(6, RW(4) + RW(7));
SET32(6, RW(6) + -1);
SET32(5, RW(5) + RW(2));
div_s(c, 0, RSW(6), RSW(7));
SET32(4, RW(4) + 1);
SET64(6, c->hi.d[0]);
wr16(c, (RW(5) + 2), (u16)RW(6));
SET64(6, (s32)rd32(c, (RW(18) + 12)));
SET64(5, (s32)rd32(c, (RW(18) + 8)));
div_s(c, 0, RSW(4), RSW(6));
SET32(5, RW(5) + RW(2));
SET64(6, c->hi.d[0]);
wr16(c, (RW(5) + 4), (u16)RW(6));
SET64(5, (s32)rd32(c, (RW(18) + 12)));
SET64(5, RSD(4) < RSD(5));
{ int t = RD(5) != RD(0); SET32(2, RW(2) + 6); if (t) { POLL(); goto L_0031E240; } }
L_0031E2D0:;
if (RD(16) != RD(0)) { SET32(4, RW(0) + 16); goto L_0031E304; }
SET64(2, (s32)rd32(c, (RW(18) + 8)));
wr16(c, (RW(2) + 2), (u16)RW(0));
SET64(5, (s32)rd32(c, (RW(18) + 12)));
SET64(3, (s32)rd32(c, (RW(18) + 8)));
SET32(2, RW(5) << 1);
SET32(4, RW(5) + -1);
SET32(2, RW(2) + RW(5));
SET32(2, RW(2) << 1);
SET32(2, RW(2) + RW(3));
wr16(c, (RW(2) + -2), (u16)RW(4));
SET32(4, RW(0) + 16);
L_0031E304:;
SET64(31, 0x31e30c);  MOD_F_00100670(c);
if (RD(2) == RD(0)) { wr32(c, (RW(18) + 4), RW(2)); goto L_0031E33C; }
SET64(4, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(4, RW(4) + -8448);
SET32(3, RW(3) + -24640);
wr32(c, (RW(2) + 8), RW(4));
wr16(c, (RW(2) + 4), (u16)RW(0));
wr32(c, (RW(2) + 0), RW(0));
wr32(c, (RW(2) + 8), RW(3));
wr32(c, (RW(2) + 12), RW(0));
wr32(c, (RW(18) + 4), RW(2));
L_0031E33C:;
SET64(5, RD(17) << 48);
SET64(4, (s32)rd32(c, (RW(18) + 8)));
SET64(3, (s32)rd32(c, (RW(18) + 12)));
wr32(c, (RW(2) + 0), RW(3));
wr32(c, (RW(2) + 12), RW(4));
SET64(4, (s32)rd32(c, (RW(18) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x31e364); SET64(5, RSD(5) >> 48); rt_call(c, t); }
SET32(4, RW(0) + -1);
SET32(3, RW(0) + 1);
wr32(c, (RW(18) + 24), RW(4));
wr8(c, (RW(18) + 0), (u8)RW(3));
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_0031E390(c); return;
}

void MOD_F_0031E390(Ctx *c) { /* func_0031E390 */
ENTER(0x31e390);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(8) + RD(0));
wr32(c, (RW(4) + 12), RW(5));
SET64(16, RD(9) + RD(0));
wr32(c, (RW(4) + 20), RW(7));
wr32(c, (RW(4) + 16), RW(0));
wr32(c, (RW(4) + 28), RW(6));
SET64(3, (s32)rd32(c, (RW(4) + 12)));
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET64(31, 0x31e3d4); SET32(4, RW(2) << 1); MOD_F_00100530(c);
wr32(c, (RW(18) + 8), RW(2));
SET64(2, (s32)rd32(c, (RW(18) + 12)));
{ int t = RSD(2) <= 0; SET64(4, RD(0) + RD(0)); if (t) goto L_0031E480; }
SET64(3, RD(0) + RD(0));
SET64(2, RD(0) + RD(0));
SET32(8, RW(0) + 1);
L_0031E3F0:;
SET64(5, (s32)rd32(c, (RW(18) + 28)));
SET32(5, RW(5) + RW(3));
SET64(5, (s32)rd32(c, (RW(5) + 0)));
SET64(1, RSD(5) < (s64)2);
{ int t = RD(1) != RD(0);  if (t) goto L_0031E418; }
SET64(5, (s32)rd32(c, (RW(18) + 8)));
SET32(5, RW(5) + RW(2));
wr8(c, (RW(5) + 0), (u8)RW(8)); goto L_0031E428;
L_0031E418:;
SET64(5, (s32)rd32(c, (RW(18) + 8)));
SET32(5, RW(5) + RW(2));
wr8(c, (RW(5) + 0), (u8)RW(0));
L_0031E428:;
SET64(7, (s32)rd32(c, (RW(18) + 12)));
SET64(5, (s32)rd32(c, (RW(18) + 8)));
SET32(3, RW(3) + 12);
SET32(6, RW(4) + RW(7));
SET32(6, RW(6) + -1);
SET32(5, RW(5) + RW(2));
div_s(c, 0, RSW(6), RSW(7));
SET32(4, RW(4) + 1);
SET64(6, c->hi.d[0]);
wr16(c, (RW(5) + 2), (u16)RW(6));
SET64(6, (s32)rd32(c, (RW(18) + 12)));
SET64(5, (s32)rd32(c, (RW(18) + 8)));
div_s(c, 0, RSW(4), RSW(6));
SET32(5, RW(5) + RW(2));
SET64(6, c->hi.d[0]);
wr16(c, (RW(5) + 4), (u16)RW(6));
SET64(5, (s32)rd32(c, (RW(18) + 12)));
SET64(5, RSD(4) < RSD(5));
{ int t = RD(5) != RD(0); SET32(2, RW(2) + 6); if (t) { POLL(); goto L_0031E3F0; } }
L_0031E480:;
if (RD(16) != RD(0)) { SET32(4, RW(0) + 16); goto L_0031E4B4; }
SET64(2, (s32)rd32(c, (RW(18) + 8)));
wr16(c, (RW(2) + 2), (u16)RW(0));
SET64(5, (s32)rd32(c, (RW(18) + 12)));
SET64(3, (s32)rd32(c, (RW(18) + 8)));
SET32(2, RW(5) << 1);
SET32(4, RW(5) + -1);
SET32(2, RW(2) + RW(5));
SET32(2, RW(2) << 1);
SET32(2, RW(2) + RW(3));
wr16(c, (RW(2) + -2), (u16)RW(4));
SET32(4, RW(0) + 16);
L_0031E4B4:;
SET64(31, 0x31e4bc);  MOD_F_00100670(c);
if (RD(2) == RD(0)) { wr32(c, (RW(18) + 4), RW(2)); goto L_0031E4EC; }
SET64(4, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(4, RW(4) + -8448);
SET32(3, RW(3) + -24608);
wr32(c, (RW(2) + 8), RW(4));
wr16(c, (RW(2) + 4), (u16)RW(0));
wr32(c, (RW(2) + 0), RW(0));
wr32(c, (RW(2) + 8), RW(3));
wr32(c, (RW(2) + 12), RW(0));
wr32(c, (RW(18) + 4), RW(2));
L_0031E4EC:;
SET64(5, RD(17) << 48);
SET64(4, (s32)rd32(c, (RW(18) + 8)));
SET64(3, (s32)rd32(c, (RW(18) + 12)));
wr32(c, (RW(2) + 0), RW(3));
wr32(c, (RW(2) + 12), RW(4));
SET64(4, (s32)rd32(c, (RW(18) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x31e514); SET64(5, RSD(5) >> 48); rt_call(c, t); }
SET32(3, RW(0) + -1);
wr32(c, (RW(18) + 24), RW(3));
wr8(c, (RW(18) + 0), (u8)RW(0));
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_0031E540(c); return;
}

void MOD_F_0031E540(Ctx *c) { /* func_0031E540 */
ENTER(0x31e540);
SET64(10, (s32)rd32(c, (RW(4) + 20)));
SET32(7, RW(10) + -1);
{ int t = RSD(7) <= 0; SET64(3, RD(0) + RD(0)); if (t) goto L_0031E5A0; }
SET64(6, (s32)rd32(c, (RW(4) + 28)));
SET32(2, RW(3) + RW(7));
L_0031E558:;
{ int t = RSD(2) >= 0; SET32(5, RSW(2) >> 1); if (t) goto L_0031E568; }
SET32(2, RW(2) + 1);
SET32(5, RSW(2) >> 1);
L_0031E568:;
SET32(2, RW(5) << 4);
SET32(2, RW(6) + RW(2));
c->f[0].u = rd32(c, (RW(2) + 12));
c->fcc = F(0) < F(12);
{ int t = !c->fcc;  if (t) goto L_0031E588; }
SET32(3, RW(5) + 1); goto L_0031E590;
L_0031E588:;
SET64(7, RD(5) + RD(0));
L_0031E590:;
SET64(2, RSD(3) < RSD(7));
if (RD(2) != RD(0)) { SET32(2, RW(3) + RW(7)); { POLL(); goto L_0031E558; } }
L_0031E5A0:;
if (RSD(3) <= 0) { SET64(5, (s32)rd32(c, (RW(4) + 28))); goto L_0031E5B0; }
SET32(3, RW(3) + -1);
SET64(5, (s32)rd32(c, (RW(4) + 28)));
L_0031E5B0:;
SET32(2, RW(3) << 4);
SET64(6, (s32)rd32(c, (RW(4) + 24)));
SET32(9, RW(2) + RW(5));
c->f[2].u = rd32(c, (RW(9) + 12));
c->f[0].u = rd32(c, (RW(9) + 28));
c->f[1].f = fpu(F(12) - F(2));
{ int t = RD(6) == RD(0); c->f[0].f = fpu(F(0) - F(2)); if (t) goto L_0031E6E0; }
SET32(5, RW(0) + 1);
if (RD(6) == RD(5)) { SET64(9, (s32)rd32(c, (RW(4) + 32))); goto L_0031E668; }
SET32(5, RW(0) + 2);
if (RD(6) == RD(5)) { SET64(7, (s32)rd32(c, (RW(4) + 32))); goto L_0031E5F0; }
SET64(2, RD(4) + RD(0)); goto L_0031E75C;
L_0031E5F0:;
SET32(8, RW(10) << 3);
SET64(5, (s64)(s32)0x40400000);
SET32(6, RW(3) << 2);
c->f[6].u = RW(5);
SET32(7, RW(7) + RW(8));
SET64(5, (s64)(s32)0x40000000);
SET32(6, RW(6) + RW(7));
c->f[9].u = rd32(c, (RW(6) + 4));
c->f[8].u = rd32(c, (RW(6) + 0));
c->f[7].u = rd32(c, (RW(9) + 8));
c->f[2].u = rd32(c, (RW(9) + 24));
c->f[4].f = fpu(F(9) - F(8));
c->f[4].f = fpu(F(1) * F(4));
c->f[5].f = fpu_div(F(4), F(0));
c->f[2].f = fpu(F(2) - F(7));
c->f[4].u = RW(0);
c->facc = fpu(F(4) + F(5));
c->f[5].f = fpu(c->facc + F(6) * F(8));
c->f[2].f = fpu_div(F(2), F(0));
c->f[3].u = RW(5);
c->facc = fpu(F(4) + F(9));
c->f[3].f = fpu(c->facc + F(3) * F(8));
c->facc = fpu(F(4) + F(2));
c->facc = fpu(c->facc - F(0) * F(3));
c->f[2].f = fpu(c->facc + F(1) * F(5));
c->facc = fpu(F(4) + F(7));
c->f[2].f = fpu(c->facc + F(1) * F(2));
wr32(c, (RW(4) + 8), c->f[2].u);
SET64(9, (s32)rd32(c, (RW(4) + 32)));
L_0031E668:;
SET32(10, RW(10) << 2);
SET64(7, (s32)rd32(c, (RW(4) + 28)));
SET64(6, (s64)(s32)0x40400000);
SET64(5, (s64)(s32)0x40000000);
SET32(8, RW(3) << 2);
SET32(9, RW(9) + RW(10));
SET32(8, RW(8) + RW(9));
SET32(7, RW(2) + RW(7));
c->f[9].u = rd32(c, (RW(8) + 4));
c->f[8].u = rd32(c, (RW(8) + 0));
c->f[7].u = rd32(c, (RW(7) + 4));
c->f[2].u = rd32(c, (RW(7) + 20));
c->f[4].f = fpu(F(9) - F(8));
c->f[4].f = fpu(F(1) * F(4));
c->f[5].f = fpu_div(F(4), F(0));
c->f[2].f = fpu(F(2) - F(7));
c->f[4].u = RW(0);
c->f[2].f = fpu_div(F(2), F(0));
c->f[6].u = RW(6);
c->facc = fpu(F(4) + F(5));
c->f[5].f = fpu(c->facc + F(6) * F(8));
c->f[3].u = RW(5);
c->facc = fpu(F(4) + F(9));
c->f[3].f = fpu(c->facc + F(3) * F(8));
c->facc = fpu(F(4) + F(2));
c->facc = fpu(c->facc - F(0) * F(3));
c->f[2].f = fpu(c->facc + F(1) * F(5));
c->facc = fpu(F(4) + F(7));
c->f[2].f = fpu(c->facc + F(1) * F(2));
wr32(c, (RW(4) + 4), c->f[2].u);
L_0031E6E0:;
SET64(7, (s32)rd32(c, (RW(4) + 32)));
SET32(6, RW(3) << 2);
SET64(5, (s32)rd32(c, (RW(4) + 28)));
SET64(3, (s64)(s32)0x40400000);
c->f[6].u = RW(3);
SET32(6, RW(6) + RW(7));
SET64(3, (s64)(s32)0x40000000);
c->f[9].u = rd32(c, (RW(6) + 4));
SET32(2, RW(5) + RW(2));
c->f[8].u = rd32(c, (RW(6) + 0));
c->f[7].u = rd32(c, (RW(2) + 0));
c->f[2].u = rd32(c, (RW(2) + 16));
c->f[4].f = fpu(F(9) - F(8));
c->f[4].f = fpu(F(1) * F(4));
c->f[5].f = fpu_div(F(4), F(0));
c->f[2].f = fpu(F(2) - F(7));
c->f[4].u = RW(0);
c->facc = fpu(F(4) + F(5));
c->f[5].f = fpu(c->facc + F(6) * F(8));
c->f[2].f = fpu_div(F(2), F(0));
c->f[3].u = RW(3);
c->facc = fpu(F(4) + F(9));
c->f[3].f = fpu(c->facc + F(3) * F(8));
c->facc = fpu(F(4) + F(2));
c->facc = fpu(c->facc - F(0) * F(3));
c->f[0].f = fpu(c->facc + F(1) * F(5));
c->facc = fpu(F(4) + F(7));
c->f[0].f = fpu(c->facc + F(1) * F(0));
wr32(c, (RW(4) + 0), c->f[0].u);
SET64(2, RD(4) + RD(0));
L_0031E75C:;
 return;
MOD_F_0031E770(c); return;
}

void MOD_F_0031E770(Ctx *c) { /* func_0031E770 */
ENTER(0x31e770);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
SET64(21, RD(5) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(6) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(7) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(16, RW(20) << 2);
SET64(31, 0x31e7ac); SET64(4, RD(16) + RD(0)); MOD_F_00100530(c);
SET64(4, RD(16) + RD(0));
SET64(31, 0x31e7b8); SET64(17, RD(2) + RD(0)); MOD_F_00100530(c);
{ int t = RD(21) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_0031F190; }
SET32(6, RW(0) + 1);
{ int t = RD(21) == RD(6);  if (t) goto L_0031ECB8; }
SET32(2, RW(0) + 2);
if (RD(21) == RD(2)) { SET32(2, RW(20) << 3); goto L_0031E7E0; }
 goto L_0031F668;
L_0031E7E0:;
SET32(8, RW(20) << 2);
SET32(2, RW(18) + RW(2));
SET32(4, RW(8) + RW(2));
wr32(c, (RW(2) + 0), RW(0));
wr32(c, (RW(4) + -4), RW(0));
SET32(7, RW(4) + -4);
SET32(4, RW(20) + -1);
{ int t = RSD(4) <= 0; SET64(3, RD(0) + RD(0)); if (t) goto L_0031EA08; }
SET64(1, RSD(4) < (s64)9);
{ int t = RD(1) != RD(0); SET32(5, RW(20) + -9); if (t) goto L_0031E9A0; }
{ int t = RSD(4) < 0; SET64(9, RD(0) + RD(0)); if (t) goto L_0031E830; }
SET64(1, (s64)(s32)0x7fff0000);
SET64(1, RD(1) | 0xffff);
SET64(1, RSD(4) < RSD(1));
{ int t = RD(1) == RD(0);  if (t) goto L_0031E830; }
SET64(9, RD(6) & 0xff);
L_0031E830:;
{ int t = RD(9) == RD(0);  if (t) goto L_0031E9A0; }
SET64(10, RD(19) + RD(0));
SET64(9, RD(17) + RD(0));
SET64(6, RD(16) + RD(0));
L_0031E844:;
c->f[1].u = rd32(c, (RW(10) + 28));
SET32(3, RW(3) + 8);
c->f[0].u = rd32(c, (RW(10) + 12));
SET64(4, RSD(3) < RSD(5));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(9) + 0), c->f[0].u);
c->f[2].u = rd32(c, (RW(10) + 24));
c->f[1].u = rd32(c, (RW(10) + 8));
c->f[0].u = rd32(c, (RW(9) + 0));
c->f[1].f = fpu(F(2) - F(1));
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(6) + 4), c->f[0].u);
c->f[1].u = rd32(c, (RW(10) + 44));
c->f[0].u = rd32(c, (RW(10) + 28));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(9) + 4), c->f[0].u);
c->f[2].u = rd32(c, (RW(10) + 40));
c->f[1].u = rd32(c, (RW(10) + 24));
c->f[0].u = rd32(c, (RW(9) + 4));
c->f[1].f = fpu(F(2) - F(1));
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(6) + 8), c->f[0].u);
c->f[1].u = rd32(c, (RW(10) + 60));
c->f[0].u = rd32(c, (RW(10) + 44));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(9) + 8), c->f[0].u);
c->f[2].u = rd32(c, (RW(10) + 56));
c->f[1].u = rd32(c, (RW(10) + 40));
c->f[0].u = rd32(c, (RW(9) + 8));
c->f[1].f = fpu(F(2) - F(1));
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(6) + 12), c->f[0].u);
c->f[1].u = rd32(c, (RW(10) + 76));
c->f[0].u = rd32(c, (RW(10) + 60));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(9) + 12), c->f[0].u);
c->f[2].u = rd32(c, (RW(10) + 72));
c->f[1].u = rd32(c, (RW(10) + 56));
c->f[0].u = rd32(c, (RW(9) + 12));
c->f[1].f = fpu(F(2) - F(1));
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(6) + 16), c->f[0].u);
c->f[1].u = rd32(c, (RW(10) + 92));
c->f[0].u = rd32(c, (RW(10) + 76));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(9) + 16), c->f[0].u);
c->f[2].u = rd32(c, (RW(10) + 88));
c->f[1].u = rd32(c, (RW(10) + 72));
c->f[0].u = rd32(c, (RW(9) + 16));
c->f[1].f = fpu(F(2) - F(1));
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(6) + 20), c->f[0].u);
c->f[1].u = rd32(c, (RW(10) + 108));
c->f[0].u = rd32(c, (RW(10) + 92));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(9) + 20), c->f[0].u);
c->f[2].u = rd32(c, (RW(10) + 104));
c->f[1].u = rd32(c, (RW(10) + 88));
c->f[0].u = rd32(c, (RW(9) + 20));
c->f[1].f = fpu(F(2) - F(1));
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(6) + 24), c->f[0].u);
c->f[1].u = rd32(c, (RW(10) + 124));
c->f[0].u = rd32(c, (RW(10) + 108));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(9) + 24), c->f[0].u);
c->f[2].u = rd32(c, (RW(10) + 120));
c->f[1].u = rd32(c, (RW(10) + 104));
c->f[0].u = rd32(c, (RW(9) + 24));
c->f[1].f = fpu(F(2) - F(1));
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(6) + 28), c->f[0].u);
c->f[1].u = rd32(c, (RW(10) + 140));
c->f[0].u = rd32(c, (RW(10) + 124));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(9) + 28), c->f[0].u);
c->f[0].u = rd32(c, (RW(9) + 28));
c->f[2].u = rd32(c, (RW(10) + 136));
c->f[1].u = rd32(c, (RW(10) + 120));
SET32(9, RW(9) + 32);
c->f[1].f = fpu(F(2) - F(1));
SET32(10, RW(10) + 128);
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(6) + 32), c->f[0].u);
{ int t = RD(4) != RD(0); SET32(6, RW(6) + 32); if (t) { POLL(); goto L_0031E844; } }
L_0031E9A0:;
SET32(6, RW(20) + -1);
SET64(1, RSD(3) < RSD(6));
{ int t = RD(1) == RD(0);  if (t) goto L_0031EA08; }
SET32(5, RW(3) << 4);
SET32(4, RW(3) << 2);
SET32(10, RW(19) + RW(5));
SET32(9, RW(17) + RW(4));
SET32(5, RW(16) + RW(4));
L_0031E9C4:;
c->f[1].u = rd32(c, (RW(10) + 28));
SET32(3, RW(3) + 1);
c->f[0].u = rd32(c, (RW(10) + 12));
SET64(4, RSD(3) < RSD(6));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(9) + 0), c->f[0].u);
c->f[2].u = rd32(c, (RW(10) + 24));
c->f[1].u = rd32(c, (RW(10) + 8));
c->f[0].u = rd32(c, (RW(9) + 0));
c->f[1].f = fpu(F(2) - F(1));
SET32(10, RW(10) + 16);
SET32(9, RW(9) + 4);
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(5) + 4), c->f[0].u);
{ int t = RD(4) != RD(0); SET32(5, RW(5) + 4); if (t) { POLL(); goto L_0031E9C4; } }
L_0031EA08:;
SET64(3, (s64)(s32)0x40000000);
c->f[1].u = rd32(c, (RW(16) + 8));
SET32(4, RW(20) + -2);
c->f[0].u = rd32(c, (RW(16) + 4));
SET64(1, RSD(4) < (s64)2);
c->f[3].u = rd32(c, (RW(17) + 0));
SET32(5, RW(0) + 1);
c->f[2].u = rd32(c, (RW(2) + 0));
c->f[0].f = fpu(F(1) - F(0));
c->f[5].u = RW(0);
c->facc = fpu(F(5) + F(0));
c->f[0].f = fpu(c->facc - F(3) * F(2));
wr32(c, (RW(2) + 4), c->f[0].u);
c->f[1].u = rd32(c, (RW(19) + 44));
c->f[0].u = rd32(c, (RW(19) + 12));
c->f[4].u = RW(3);
c->f[0].f = fpu(F(1) - F(0));
c->f[0].f = fpu(F(4) * F(0));
{ int t = RD(1) != RD(0); wr32(c, (RW(16) + 4), c->f[0].u); if (t) goto L_0031EAD0; }
SET32(11, RW(16) + 4);
SET32(10, RW(17) + 4);
SET32(9, RW(2) + 4);
SET32(6, RW(19) + 16);
L_0031EA6C:;
c->f[3].u = rd32(c, (RW(10) + 0));
SET32(5, RW(5) + 1);
c->f[0].u = rd32(c, (RW(11) + 0));
SET64(3, RSD(5) < RSD(4));
c->f[1].u = rd32(c, (RW(11) + 8));
c->f[2].u = rd32(c, (RW(9) + 0));
c->f[3].f = fpu_div(F(3), F(0));
c->f[0].u = rd32(c, (RW(11) + 4));
c->f[0].f = fpu(F(1) - F(0));
c->facc = fpu(F(5) + F(0));
c->f[0].f = fpu(c->facc - F(3) * F(2));
wr32(c, (RW(9) + 4), c->f[0].u);
c->f[1].u = rd32(c, (RW(6) + 44));
SET32(9, RW(9) + 4);
c->f[0].u = rd32(c, (RW(6) + 12));
c->f[2].u = rd32(c, (RW(10) + 0));
c->f[0].f = fpu(F(1) - F(0));
SET32(6, RW(6) + 16);
SET32(10, RW(10) + 4);
c->facc = fpu(F(4) * F(0));
c->f[0].f = fpu(c->facc - F(3) * F(2));
wr32(c, (RW(11) + 4), c->f[0].u);
{ int t = RD(3) != RD(0); SET32(11, RW(11) + 4); if (t) { POLL(); goto L_0031EA6C; } }
L_0031EAD0:;
SET32(3, RW(8) + RW(17));
c->f[3].u = rd32(c, (RW(3) + -8));
SET32(4, RW(20) + -2);
c->f[2].u = rd32(c, (RW(7) + 0));
c->f[0].u = RW(0);
SET32(3, RW(8) + RW(2));
c->f[1].u = rd32(c, (RW(3) + -8));
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc - F(3) * F(2));
{ int t = RSD(4) <= 0; wr32(c, (RW(3) + -8), c->f[0].u); if (t) goto L_0031ECB8; }
SET64(1, RSD(4) < (s64)9);
{ int t = RD(1) != RD(0);  if (t) goto L_0031EC60; }
{ int t = RSD(4) < 0; SET64(5, RD(0) + RD(0)); if (t) goto L_0031EB28; }
SET64(3, (s64)(s32)0x80000000);
SET64(3, RD(3) | 0x1);
SET64(3, RSD(4) < RSD(3));
{ int t = RD(3) != RD(0);  if (t) goto L_0031EB28; }
SET64(5, RD(0) + (s64)1);
L_0031EB28:;
{ int t = RD(5) == RD(0);  if (t) goto L_0031EC60; }
SET32(3, RW(4) << 2);
SET32(6, RW(2) + RW(3));
SET32(5, RW(17) + RW(3));
SET32(3, RW(16) + RW(3));
c->f[0].u = RW(0);
L_0031EB44:;
c->f[2].u = rd32(c, (RW(6) + 0));
SET32(4, RW(4) + -8);
c->f[4].u = rd32(c, (RW(5) + 0));
SET64(1, RSD(4) < (s64)9);
c->f[3].u = rd32(c, (RW(6) + 4));
c->facc = fpu(F(0) + F(2));
c->f[1].u = rd32(c, (RW(3) + 0));
c->f[2].f = fpu(c->facc - F(4) * F(3));
c->f[1].f = fpu_div(F(2), F(1));
wr32(c, (RW(6) + 0), c->f[1].u);
c->f[2].u = rd32(c, (RW(6) + -4));
c->f[4].u = rd32(c, (RW(5) + -4));
c->f[3].u = rd32(c, (RW(6) + 0));
c->facc = fpu(F(0) + F(2));
c->f[1].u = rd32(c, (RW(3) + -4));
c->f[2].f = fpu(c->facc - F(4) * F(3));
c->f[1].f = fpu_div(F(2), F(1));
wr32(c, (RW(6) + -4), c->f[1].u);
c->f[2].u = rd32(c, (RW(6) + -8));
c->f[4].u = rd32(c, (RW(5) + -8));
c->f[3].u = rd32(c, (RW(6) + -4));
c->facc = fpu(F(0) + F(2));
c->f[1].u = rd32(c, (RW(3) + -8));
c->f[2].f = fpu(c->facc - F(4) * F(3));
c->f[1].f = fpu_div(F(2), F(1));
wr32(c, (RW(6) + -8), c->f[1].u);
c->f[2].u = rd32(c, (RW(6) + -12));
c->f[4].u = rd32(c, (RW(5) + -12));
c->f[3].u = rd32(c, (RW(6) + -8));
c->facc = fpu(F(0) + F(2));
c->f[1].u = rd32(c, (RW(3) + -12));
c->f[2].f = fpu(c->facc - F(4) * F(3));
c->f[1].f = fpu_div(F(2), F(1));
wr32(c, (RW(6) + -12), c->f[1].u);
c->f[2].u = rd32(c, (RW(6) + -16));
c->f[4].u = rd32(c, (RW(5) + -16));
c->f[3].u = rd32(c, (RW(6) + -12));
c->facc = fpu(F(0) + F(2));
c->f[1].u = rd32(c, (RW(3) + -16));
c->f[2].f = fpu(c->facc - F(4) * F(3));
c->f[1].f = fpu_div(F(2), F(1));
wr32(c, (RW(6) + -16), c->f[1].u);
c->f[2].u = rd32(c, (RW(6) + -20));
c->f[4].u = rd32(c, (RW(5) + -20));
c->f[3].u = rd32(c, (RW(6) + -16));
c->facc = fpu(F(0) + F(2));
c->f[1].u = rd32(c, (RW(3) + -20));
c->f[2].f = fpu(c->facc - F(4) * F(3));
c->f[1].f = fpu_div(F(2), F(1));
wr32(c, (RW(6) + -20), c->f[1].u);
c->f[2].u = rd32(c, (RW(6) + -24));
c->f[4].u = rd32(c, (RW(5) + -24));
c->f[3].u = rd32(c, (RW(6) + -20));
c->facc = fpu(F(0) + F(2));
c->f[1].u = rd32(c, (RW(3) + -24));
c->f[2].f = fpu(c->facc - F(4) * F(3));
c->f[1].f = fpu_div(F(2), F(1));
wr32(c, (RW(6) + -24), c->f[1].u);
c->f[2].u = rd32(c, (RW(6) + -28));
c->f[4].u = rd32(c, (RW(5) + -28));
c->f[1].u = rd32(c, (RW(3) + -28));
c->f[3].u = rd32(c, (RW(6) + -24));
c->facc = fpu(F(0) + F(2));
SET32(5, RW(5) + -32);
SET32(3, RW(3) + -32);
c->f[2].f = fpu(c->facc - F(4) * F(3));
c->f[1].f = fpu_div(F(2), F(1));
wr32(c, (RW(6) + -28), c->f[1].u);
{ int t = RD(1) == RD(0); SET32(6, RW(6) + -32); if (t) { POLL(); goto L_0031EB44; } }
L_0031EC60:;
{ int t = RSD(4) <= 0;  if (t) goto L_0031ECB8; }
SET32(3, RW(4) << 2);
SET32(6, RW(2) + RW(3));
SET32(5, RW(17) + RW(3));
SET32(2, RW(16) + RW(3));
c->f[1].u = RW(0);
L_0031EC7C:;
c->f[2].u = rd32(c, (RW(6) + 0));
SET32(4, RW(4) + -1);
c->f[4].u = rd32(c, (RW(5) + 0));
c->f[0].u = rd32(c, (RW(2) + 0));
c->f[3].u = rd32(c, (RW(6) + 4));
c->facc = fpu(F(1) + F(2));
SET32(5, RW(5) + -4);
SET32(2, RW(2) + -4);
c->f[2].f = fpu(c->facc - F(4) * F(3));
c->f[0].f = fpu_div(F(2), F(0));
wr32(c, (RW(6) + 0), c->f[0].u);
{ int t = RSD(4) > 0; SET32(6, RW(6) + -4); if (t) { POLL(); goto L_0031EC7C; } }
L_0031ECB8:;
SET32(7, RW(20) << 2);
SET32(2, RW(18) + RW(7));
SET32(3, RW(7) + RW(2));
wr32(c, (RW(2) + 0), RW(0));
wr32(c, (RW(3) + -4), RW(0));
SET32(6, RW(3) + -4);
SET32(3, RW(20) + -1);
{ int t = RSD(3) <= 0; SET64(8, RD(0) + RD(0)); if (t) goto L_0031EEE0; }
SET64(1, RSD(3) < (s64)9);
{ int t = RD(1) != RD(0); SET32(4, RW(20) + -9); if (t) goto L_0031EE78; }
{ int t = RSD(3) < 0; SET64(5, RD(0) + RD(0)); if (t) goto L_0031ED08; }
SET64(1, (s64)(s32)0x7fff0000);
SET64(1, RD(1) | 0xffff);
SET64(1, RSD(3) < RSD(1));
{ int t = RD(1) == RD(0);  if (t) goto L_0031ED08; }
SET64(5, RD(0) + (s64)1);
L_0031ED08:;
{ int t = RD(5) == RD(0);  if (t) goto L_0031EE78; }
SET64(10, RD(19) + RD(0));
SET64(9, RD(17) + RD(0));
SET64(5, RD(16) + RD(0));
L_0031ED1C:;
c->f[1].u = rd32(c, (RW(10) + 28));
SET32(8, RW(8) + 8);
c->f[0].u = rd32(c, (RW(10) + 12));
SET64(3, RSD(8) < RSD(4));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(9) + 0), c->f[0].u);
c->f[2].u = rd32(c, (RW(10) + 20));
c->f[1].u = rd32(c, (RW(10) + 4));
c->f[0].u = rd32(c, (RW(9) + 0));
c->f[1].f = fpu(F(2) - F(1));
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(5) + 4), c->f[0].u);
c->f[1].u = rd32(c, (RW(10) + 44));
c->f[0].u = rd32(c, (RW(10) + 28));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(9) + 4), c->f[0].u);
c->f[2].u = rd32(c, (RW(10) + 36));
c->f[1].u = rd32(c, (RW(10) + 20));
c->f[0].u = rd32(c, (RW(9) + 4));
c->f[1].f = fpu(F(2) - F(1));
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(5) + 8), c->f[0].u);
c->f[1].u = rd32(c, (RW(10) + 60));
c->f[0].u = rd32(c, (RW(10) + 44));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(9) + 8), c->f[0].u);
c->f[2].u = rd32(c, (RW(10) + 52));
c->f[1].u = rd32(c, (RW(10) + 36));
c->f[0].u = rd32(c, (RW(9) + 8));
c->f[1].f = fpu(F(2) - F(1));
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(5) + 12), c->f[0].u);
c->f[1].u = rd32(c, (RW(10) + 76));
c->f[0].u = rd32(c, (RW(10) + 60));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(9) + 12), c->f[0].u);
c->f[2].u = rd32(c, (RW(10) + 68));
c->f[1].u = rd32(c, (RW(10) + 52));
c->f[0].u = rd32(c, (RW(9) + 12));
c->f[1].f = fpu(F(2) - F(1));
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(5) + 16), c->f[0].u);
c->f[1].u = rd32(c, (RW(10) + 92));
c->f[0].u = rd32(c, (RW(10) + 76));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(9) + 16), c->f[0].u);
c->f[2].u = rd32(c, (RW(10) + 84));
c->f[1].u = rd32(c, (RW(10) + 68));
c->f[0].u = rd32(c, (RW(9) + 16));
c->f[1].f = fpu(F(2) - F(1));
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(5) + 20), c->f[0].u);
c->f[1].u = rd32(c, (RW(10) + 108));
c->f[0].u = rd32(c, (RW(10) + 92));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(9) + 20), c->f[0].u);
c->f[2].u = rd32(c, (RW(10) + 100));
c->f[1].u = rd32(c, (RW(10) + 84));
c->f[0].u = rd32(c, (RW(9) + 20));
c->f[1].f = fpu(F(2) - F(1));
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(5) + 24), c->f[0].u);
c->f[1].u = rd32(c, (RW(10) + 124));
c->f[0].u = rd32(c, (RW(10) + 108));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(9) + 24), c->f[0].u);
c->f[2].u = rd32(c, (RW(10) + 116));
c->f[1].u = rd32(c, (RW(10) + 100));
c->f[0].u = rd32(c, (RW(9) + 24));
c->f[1].f = fpu(F(2) - F(1));
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(5) + 28), c->f[0].u);
c->f[1].u = rd32(c, (RW(10) + 140));
c->f[0].u = rd32(c, (RW(10) + 124));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(9) + 28), c->f[0].u);
c->f[0].u = rd32(c, (RW(9) + 28));
c->f[2].u = rd32(c, (RW(10) + 132));
c->f[1].u = rd32(c, (RW(10) + 116));
SET32(9, RW(9) + 32);
c->f[1].f = fpu(F(2) - F(1));
SET32(10, RW(10) + 128);
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(5) + 32), c->f[0].u);
{ int t = RD(3) != RD(0); SET32(5, RW(5) + 32); if (t) { POLL(); goto L_0031ED1C; } }
L_0031EE78:;
SET32(5, RW(20) + -1);
SET64(1, RSD(8) < RSD(5));
{ int t = RD(1) == RD(0);  if (t) goto L_0031EEE0; }
SET32(4, RW(8) << 4);
SET32(3, RW(8) << 2);
SET32(10, RW(19) + RW(4));
SET32(9, RW(17) + RW(3));
SET32(4, RW(16) + RW(3));
L_0031EE9C:;
c->f[1].u = rd32(c, (RW(10) + 28));
SET32(8, RW(8) + 1);
c->f[0].u = rd32(c, (RW(10) + 12));
SET64(3, RSD(8) < RSD(5));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(9) + 0), c->f[0].u);
c->f[2].u = rd32(c, (RW(10) + 20));
c->f[1].u = rd32(c, (RW(10) + 4));
c->f[0].u = rd32(c, (RW(9) + 0));
c->f[1].f = fpu(F(2) - F(1));
SET32(10, RW(10) + 16);
SET32(9, RW(9) + 4);
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(4) + 4), c->f[0].u);
{ int t = RD(3) != RD(0); SET32(4, RW(4) + 4); if (t) { POLL(); goto L_0031EE9C; } }
L_0031EEE0:;
SET64(3, (s64)(s32)0x40000000);
c->f[1].u = rd32(c, (RW(16) + 8));
SET32(4, RW(20) + -2);
c->f[0].u = rd32(c, (RW(16) + 4));
SET64(1, RSD(4) < (s64)2);
c->f[3].u = rd32(c, (RW(17) + 0));
SET32(5, RW(0) + 1);
c->f[2].u = rd32(c, (RW(2) + 0));
c->f[0].f = fpu(F(1) - F(0));
c->f[5].u = RW(0);
c->facc = fpu(F(5) + F(0));
c->f[0].f = fpu(c->facc - F(3) * F(2));
wr32(c, (RW(2) + 4), c->f[0].u);
c->f[1].u = rd32(c, (RW(19) + 44));
c->f[0].u = rd32(c, (RW(19) + 12));
c->f[4].u = RW(3);
c->f[0].f = fpu(F(1) - F(0));
c->f[0].f = fpu(F(4) * F(0));
{ int t = RD(1) != RD(0); wr32(c, (RW(16) + 4), c->f[0].u); if (t) goto L_0031EFA8; }
SET32(11, RW(16) + 4);
SET32(10, RW(17) + 4);
SET32(9, RW(2) + 4);
SET32(8, RW(19) + 16);
L_0031EF44:;
c->f[3].u = rd32(c, (RW(10) + 0));
SET32(5, RW(5) + 1);
c->f[0].u = rd32(c, (RW(11) + 0));
SET64(3, RSD(5) < RSD(4));
c->f[1].u = rd32(c, (RW(11) + 8));
c->f[2].u = rd32(c, (RW(9) + 0));
c->f[3].f = fpu_div(F(3), F(0));
c->f[0].u = rd32(c, (RW(11) + 4));
c->f[0].f = fpu(F(1) - F(0));
c->facc = fpu(F(5) + F(0));
c->f[0].f = fpu(c->facc - F(3) * F(2));
wr32(c, (RW(9) + 4), c->f[0].u);
c->f[1].u = rd32(c, (RW(8) + 44));
SET32(9, RW(9) + 4);
c->f[0].u = rd32(c, (RW(8) + 12));
c->f[2].u = rd32(c, (RW(10) + 0));
c->f[0].f = fpu(F(1) - F(0));
SET32(8, RW(8) + 16);
SET32(10, RW(10) + 4);
c->facc = fpu(F(4) * F(0));
c->f[0].f = fpu(c->facc - F(3) * F(2));
wr32(c, (RW(11) + 4), c->f[0].u);
{ int t = RD(3) != RD(0); SET32(11, RW(11) + 4); if (t) { POLL(); goto L_0031EF44; } }
L_0031EFA8:;
SET32(3, RW(7) + RW(17));
c->f[3].u = rd32(c, (RW(3) + -8));
SET32(4, RW(20) + -2);
c->f[2].u = rd32(c, (RW(6) + 0));
c->f[0].u = RW(0);
SET32(3, RW(7) + RW(2));
c->f[1].u = rd32(c, (RW(3) + -8));
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc - F(3) * F(2));
{ int t = RSD(4) <= 0; wr32(c, (RW(3) + -8), c->f[0].u); if (t) goto L_0031F190; }
SET64(1, RSD(4) < (s64)9);
{ int t = RD(1) != RD(0);  if (t) goto L_0031F138; }
{ int t = RSD(4) < 0; SET64(5, RD(0) + RD(0)); if (t) goto L_0031F000; }
SET64(3, (s64)(s32)0x80000000);
SET64(3, RD(3) | 0x1);
SET64(3, RSD(4) < RSD(3));
{ int t = RD(3) != RD(0);  if (t) goto L_0031F000; }
SET64(5, RD(0) + (s64)1);
L_0031F000:;
{ int t = RD(5) == RD(0);  if (t) goto L_0031F138; }
SET32(3, RW(4) << 2);
SET32(6, RW(2) + RW(3));
SET32(5, RW(17) + RW(3));
SET32(3, RW(16) + RW(3));
c->f[0].u = RW(0);
L_0031F01C:;
c->f[2].u = rd32(c, (RW(6) + 0));
SET32(4, RW(4) + -8);
c->f[4].u = rd32(c, (RW(5) + 0));
SET64(1, RSD(4) < (s64)9);
c->f[3].u = rd32(c, (RW(6) + 4));
c->facc = fpu(F(0) + F(2));
c->f[1].u = rd32(c, (RW(3) + 0));
c->f[2].f = fpu(c->facc - F(4) * F(3));
c->f[1].f = fpu_div(F(2), F(1));
wr32(c, (RW(6) + 0), c->f[1].u);
c->f[2].u = rd32(c, (RW(6) + -4));
c->f[4].u = rd32(c, (RW(5) + -4));
c->f[3].u = rd32(c, (RW(6) + 0));
c->facc = fpu(F(0) + F(2));
c->f[1].u = rd32(c, (RW(3) + -4));
c->f[2].f = fpu(c->facc - F(4) * F(3));
c->f[1].f = fpu_div(F(2), F(1));
wr32(c, (RW(6) + -4), c->f[1].u);
c->f[2].u = rd32(c, (RW(6) + -8));
c->f[4].u = rd32(c, (RW(5) + -8));
c->f[3].u = rd32(c, (RW(6) + -4));
c->facc = fpu(F(0) + F(2));
c->f[1].u = rd32(c, (RW(3) + -8));
c->f[2].f = fpu(c->facc - F(4) * F(3));
c->f[1].f = fpu_div(F(2), F(1));
wr32(c, (RW(6) + -8), c->f[1].u);
c->f[2].u = rd32(c, (RW(6) + -12));
c->f[4].u = rd32(c, (RW(5) + -12));
c->f[3].u = rd32(c, (RW(6) + -8));
c->facc = fpu(F(0) + F(2));
c->f[1].u = rd32(c, (RW(3) + -12));
c->f[2].f = fpu(c->facc - F(4) * F(3));
c->f[1].f = fpu_div(F(2), F(1));
wr32(c, (RW(6) + -12), c->f[1].u);
c->f[2].u = rd32(c, (RW(6) + -16));
c->f[4].u = rd32(c, (RW(5) + -16));
c->f[3].u = rd32(c, (RW(6) + -12));
c->facc = fpu(F(0) + F(2));
c->f[1].u = rd32(c, (RW(3) + -16));
c->f[2].f = fpu(c->facc - F(4) * F(3));
c->f[1].f = fpu_div(F(2), F(1));
wr32(c, (RW(6) + -16), c->f[1].u);
c->f[2].u = rd32(c, (RW(6) + -20));
c->f[4].u = rd32(c, (RW(5) + -20));
c->f[3].u = rd32(c, (RW(6) + -16));
c->facc = fpu(F(0) + F(2));
c->f[1].u = rd32(c, (RW(3) + -20));
c->f[2].f = fpu(c->facc - F(4) * F(3));
c->f[1].f = fpu_div(F(2), F(1));
wr32(c, (RW(6) + -20), c->f[1].u);
c->f[2].u = rd32(c, (RW(6) + -24));
c->f[4].u = rd32(c, (RW(5) + -24));
c->f[3].u = rd32(c, (RW(6) + -20));
c->facc = fpu(F(0) + F(2));
c->f[1].u = rd32(c, (RW(3) + -24));
c->f[2].f = fpu(c->facc - F(4) * F(3));
c->f[1].f = fpu_div(F(2), F(1));
wr32(c, (RW(6) + -24), c->f[1].u);
c->f[2].u = rd32(c, (RW(6) + -28));
c->f[4].u = rd32(c, (RW(5) + -28));
c->f[1].u = rd32(c, (RW(3) + -28));
c->f[3].u = rd32(c, (RW(6) + -24));
c->facc = fpu(F(0) + F(2));
SET32(5, RW(5) + -32);
SET32(3, RW(3) + -32);
c->f[2].f = fpu(c->facc - F(4) * F(3));
c->f[1].f = fpu_div(F(2), F(1));
wr32(c, (RW(6) + -28), c->f[1].u);
{ int t = RD(1) == RD(0); SET32(6, RW(6) + -32); if (t) { POLL(); goto L_0031F01C; } }
L_0031F138:;
{ int t = RSD(4) <= 0;  if (t) goto L_0031F190; }
SET32(3, RW(4) << 2);
SET32(6, RW(2) + RW(3));
SET32(5, RW(17) + RW(3));
SET32(2, RW(16) + RW(3));
c->f[1].u = RW(0);
L_0031F154:;
c->f[2].u = rd32(c, (RW(6) + 0));
SET32(4, RW(4) + -1);
c->f[4].u = rd32(c, (RW(5) + 0));
c->f[0].u = rd32(c, (RW(2) + 0));
c->f[3].u = rd32(c, (RW(6) + 4));
c->facc = fpu(F(1) + F(2));
SET32(5, RW(5) + -4);
SET32(2, RW(2) + -4);
c->f[2].f = fpu(c->facc - F(4) * F(3));
c->f[0].f = fpu_div(F(2), F(0));
wr32(c, (RW(6) + 0), c->f[0].u);
{ int t = RSD(4) > 0; SET32(6, RW(6) + -4); if (t) { POLL(); goto L_0031F154; } }
L_0031F190:;
SET32(6, RW(20) << 2);
SET32(3, RW(6) + RW(18));
wr32(c, (RW(18) + 0), RW(0));
SET32(2, RW(20) + -1);
SET64(7, RD(0) + RD(0));
wr32(c, (RW(3) + -4), RW(0));
{ int t = RSD(2) <= 0; SET32(5, RW(3) + -4); if (t) goto L_0031F3B8; }
SET64(1, RSD(2) < (s64)9);
{ int t = RD(1) != RD(0); SET32(3, RW(20) + -9); if (t) goto L_0031F350; }
{ int t = RSD(2) < 0; SET64(4, RD(0) + RD(0)); if (t) goto L_0031F1DC; }
SET64(1, (s64)(s32)0x7fff0000);
SET64(1, RD(1) | 0xffff);
SET64(1, RSD(2) < RSD(1));
{ int t = RD(1) == RD(0);  if (t) goto L_0031F1DC; }
SET64(4, RD(0) + (s64)1);
L_0031F1DC:;
{ int t = RD(4) == RD(0);  if (t) goto L_0031F350; }
SET64(9, RD(19) + RD(0));
SET64(8, RD(17) + RD(0));
SET64(4, RD(16) + RD(0));
L_0031F1F0:;
c->f[1].u = rd32(c, (RW(9) + 28));
SET32(7, RW(7) + 8);
c->f[0].u = rd32(c, (RW(9) + 12));
SET64(2, RSD(7) < RSD(3));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(8) + 0), c->f[0].u);
c->f[2].u = rd32(c, (RW(9) + 16));
c->f[1].u = rd32(c, (RW(9) + 0));
c->f[0].u = rd32(c, (RW(8) + 0));
c->f[1].f = fpu(F(2) - F(1));
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(4) + 4), c->f[0].u);
c->f[1].u = rd32(c, (RW(9) + 44));
c->f[0].u = rd32(c, (RW(9) + 28));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(8) + 4), c->f[0].u);
c->f[2].u = rd32(c, (RW(9) + 32));
c->f[1].u = rd32(c, (RW(9) + 16));
c->f[0].u = rd32(c, (RW(8) + 4));
c->f[1].f = fpu(F(2) - F(1));
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(4) + 8), c->f[0].u);
c->f[1].u = rd32(c, (RW(9) + 60));
c->f[0].u = rd32(c, (RW(9) + 44));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(8) + 8), c->f[0].u);
c->f[2].u = rd32(c, (RW(9) + 48));
c->f[1].u = rd32(c, (RW(9) + 32));
c->f[0].u = rd32(c, (RW(8) + 8));
c->f[1].f = fpu(F(2) - F(1));
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(4) + 12), c->f[0].u);
c->f[1].u = rd32(c, (RW(9) + 76));
c->f[0].u = rd32(c, (RW(9) + 60));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(8) + 12), c->f[0].u);
c->f[2].u = rd32(c, (RW(9) + 64));
c->f[1].u = rd32(c, (RW(9) + 48));
c->f[0].u = rd32(c, (RW(8) + 12));
c->f[1].f = fpu(F(2) - F(1));
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(4) + 16), c->f[0].u);
c->f[1].u = rd32(c, (RW(9) + 92));
c->f[0].u = rd32(c, (RW(9) + 76));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(8) + 16), c->f[0].u);
c->f[2].u = rd32(c, (RW(9) + 80));
c->f[1].u = rd32(c, (RW(9) + 64));
c->f[0].u = rd32(c, (RW(8) + 16));
c->f[1].f = fpu(F(2) - F(1));
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(4) + 20), c->f[0].u);
c->f[1].u = rd32(c, (RW(9) + 108));
c->f[0].u = rd32(c, (RW(9) + 92));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(8) + 20), c->f[0].u);
c->f[2].u = rd32(c, (RW(9) + 96));
c->f[1].u = rd32(c, (RW(9) + 80));
c->f[0].u = rd32(c, (RW(8) + 20));
c->f[1].f = fpu(F(2) - F(1));
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(4) + 24), c->f[0].u);
c->f[1].u = rd32(c, (RW(9) + 124));
c->f[0].u = rd32(c, (RW(9) + 108));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(8) + 24), c->f[0].u);
c->f[2].u = rd32(c, (RW(9) + 112));
c->f[1].u = rd32(c, (RW(9) + 96));
c->f[0].u = rd32(c, (RW(8) + 24));
c->f[1].f = fpu(F(2) - F(1));
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(4) + 28), c->f[0].u);
c->f[1].u = rd32(c, (RW(9) + 140));
c->f[0].u = rd32(c, (RW(9) + 124));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(8) + 28), c->f[0].u);
c->f[0].u = rd32(c, (RW(8) + 28));
c->f[2].u = rd32(c, (RW(9) + 128));
c->f[1].u = rd32(c, (RW(9) + 112));
SET32(8, RW(8) + 32);
c->f[1].f = fpu(F(2) - F(1));
SET32(9, RW(9) + 128);
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(4) + 32), c->f[0].u);
{ int t = RD(2) != RD(0); SET32(4, RW(4) + 32); if (t) { POLL(); goto L_0031F1F0; } }
L_0031F350:;
SET32(4, RW(20) + -1);
SET64(1, RSD(7) < RSD(4));
{ int t = RD(1) == RD(0);  if (t) goto L_0031F3B8; }
SET32(3, RW(7) << 4);
SET32(2, RW(7) << 2);
SET32(9, RW(19) + RW(3));
SET32(8, RW(17) + RW(2));
SET32(3, RW(16) + RW(2));
L_0031F374:;
c->f[1].u = rd32(c, (RW(9) + 28));
SET32(7, RW(7) + 1);
c->f[0].u = rd32(c, (RW(9) + 12));
SET64(2, RSD(7) < RSD(4));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(8) + 0), c->f[0].u);
c->f[2].u = rd32(c, (RW(9) + 16));
c->f[1].u = rd32(c, (RW(9) + 0));
c->f[0].u = rd32(c, (RW(8) + 0));
c->f[1].f = fpu(F(2) - F(1));
SET32(9, RW(9) + 16);
SET32(8, RW(8) + 4);
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(3) + 4), c->f[0].u);
{ int t = RD(2) != RD(0); SET32(3, RW(3) + 4); if (t) { POLL(); goto L_0031F374; } }
L_0031F3B8:;
SET64(2, (s64)(s32)0x40000000);
c->f[1].u = rd32(c, (RW(16) + 8));
SET32(3, RW(20) + -2);
c->f[0].u = rd32(c, (RW(16) + 4));
SET64(1, RSD(3) < (s64)2);
c->f[3].u = rd32(c, (RW(17) + 0));
SET32(4, RW(0) + 1);
c->f[2].u = rd32(c, (RW(18) + 0));
c->f[0].f = fpu(F(1) - F(0));
c->f[5].u = RW(0);
c->facc = fpu(F(5) + F(0));
c->f[0].f = fpu(c->facc - F(3) * F(2));
wr32(c, (RW(18) + 4), c->f[0].u);
c->f[1].u = rd32(c, (RW(19) + 44));
c->f[0].u = rd32(c, (RW(19) + 12));
c->f[4].u = RW(2);
c->f[0].f = fpu(F(1) - F(0));
c->f[0].f = fpu(F(4) * F(0));
{ int t = RD(1) != RD(0); wr32(c, (RW(16) + 4), c->f[0].u); if (t) goto L_0031F480; }
SET32(7, RW(19) + 16);
SET32(10, RW(16) + 4);
SET32(9, RW(17) + 4);
SET32(8, RW(18) + 4);
L_0031F41C:;
c->f[3].u = rd32(c, (RW(9) + 0));
SET32(4, RW(4) + 1);
c->f[0].u = rd32(c, (RW(10) + 0));
SET64(2, RSD(4) < RSD(3));
c->f[1].u = rd32(c, (RW(10) + 8));
c->f[2].u = rd32(c, (RW(8) + 0));
c->f[3].f = fpu_div(F(3), F(0));
c->f[0].u = rd32(c, (RW(10) + 4));
c->f[0].f = fpu(F(1) - F(0));
c->facc = fpu(F(5) + F(0));
c->f[0].f = fpu(c->facc - F(3) * F(2));
wr32(c, (RW(8) + 4), c->f[0].u);
c->f[1].u = rd32(c, (RW(7) + 44));
SET32(8, RW(8) + 4);
c->f[0].u = rd32(c, (RW(7) + 12));
c->f[2].u = rd32(c, (RW(9) + 0));
c->f[0].f = fpu(F(1) - F(0));
SET32(7, RW(7) + 16);
SET32(9, RW(9) + 4);
c->facc = fpu(F(4) * F(0));
c->f[0].f = fpu(c->facc - F(3) * F(2));
wr32(c, (RW(10) + 4), c->f[0].u);
{ int t = RD(2) != RD(0); SET32(10, RW(10) + 4); if (t) { POLL(); goto L_0031F41C; } }
L_0031F480:;
SET32(2, RW(6) + RW(17));
c->f[3].u = rd32(c, (RW(2) + -8));
SET32(3, RW(20) + -2);
c->f[2].u = rd32(c, (RW(5) + 0));
c->f[0].u = RW(0);
SET32(2, RW(6) + RW(18));
c->f[1].u = rd32(c, (RW(2) + -8));
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc - F(3) * F(2));
{ int t = RSD(3) <= 0; wr32(c, (RW(2) + -8), c->f[0].u); if (t) goto L_0031F668; }
SET64(1, RSD(3) < (s64)9);
{ int t = RD(1) != RD(0);  if (t) goto L_0031F610; }
{ int t = RSD(3) < 0; SET64(4, RD(0) + RD(0)); if (t) goto L_0031F4D8; }
SET64(2, (s64)(s32)0x80000000);
SET64(2, RD(2) | 0x1);
SET64(2, RSD(3) < RSD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_0031F4D8; }
SET64(4, RD(0) + (s64)1);
L_0031F4D8:;
{ int t = RD(4) == RD(0);  if (t) goto L_0031F610; }
SET32(2, RW(3) << 2);
SET32(5, RW(18) + RW(2));
SET32(4, RW(17) + RW(2));
SET32(2, RW(16) + RW(2));
c->f[0].u = RW(0);
L_0031F4F4:;
c->f[2].u = rd32(c, (RW(5) + 0));
SET32(3, RW(3) + -8);
c->f[4].u = rd32(c, (RW(4) + 0));
SET64(1, RSD(3) < (s64)9);
c->f[3].u = rd32(c, (RW(5) + 4));
c->facc = fpu(F(0) + F(2));
c->f[1].u = rd32(c, (RW(2) + 0));
c->f[2].f = fpu(c->facc - F(4) * F(3));
c->f[1].f = fpu_div(F(2), F(1));
wr32(c, (RW(5) + 0), c->f[1].u);
c->f[2].u = rd32(c, (RW(5) + -4));
c->f[4].u = rd32(c, (RW(4) + -4));
c->f[3].u = rd32(c, (RW(5) + 0));
c->facc = fpu(F(0) + F(2));
c->f[1].u = rd32(c, (RW(2) + -4));
c->f[2].f = fpu(c->facc - F(4) * F(3));
c->f[1].f = fpu_div(F(2), F(1));
wr32(c, (RW(5) + -4), c->f[1].u);
c->f[2].u = rd32(c, (RW(5) + -8));
c->f[4].u = rd32(c, (RW(4) + -8));
c->f[3].u = rd32(c, (RW(5) + -4));
c->facc = fpu(F(0) + F(2));
c->f[1].u = rd32(c, (RW(2) + -8));
c->f[2].f = fpu(c->facc - F(4) * F(3));
c->f[1].f = fpu_div(F(2), F(1));
wr32(c, (RW(5) + -8), c->f[1].u);
c->f[2].u = rd32(c, (RW(5) + -12));
c->f[4].u = rd32(c, (RW(4) + -12));
c->f[3].u = rd32(c, (RW(5) + -8));
c->facc = fpu(F(0) + F(2));
c->f[1].u = rd32(c, (RW(2) + -12));
c->f[2].f = fpu(c->facc - F(4) * F(3));
c->f[1].f = fpu_div(F(2), F(1));
wr32(c, (RW(5) + -12), c->f[1].u);
c->f[2].u = rd32(c, (RW(5) + -16));
c->f[4].u = rd32(c, (RW(4) + -16));
c->f[3].u = rd32(c, (RW(5) + -12));
c->facc = fpu(F(0) + F(2));
c->f[1].u = rd32(c, (RW(2) + -16));
c->f[2].f = fpu(c->facc - F(4) * F(3));
c->f[1].f = fpu_div(F(2), F(1));
wr32(c, (RW(5) + -16), c->f[1].u);
c->f[2].u = rd32(c, (RW(5) + -20));
c->f[4].u = rd32(c, (RW(4) + -20));
c->f[3].u = rd32(c, (RW(5) + -16));
c->facc = fpu(F(0) + F(2));
c->f[1].u = rd32(c, (RW(2) + -20));
c->f[2].f = fpu(c->facc - F(4) * F(3));
c->f[1].f = fpu_div(F(2), F(1));
wr32(c, (RW(5) + -20), c->f[1].u);
c->f[2].u = rd32(c, (RW(5) + -24));
c->f[4].u = rd32(c, (RW(4) + -24));
c->f[3].u = rd32(c, (RW(5) + -20));
c->facc = fpu(F(0) + F(2));
c->f[1].u = rd32(c, (RW(2) + -24));
c->f[2].f = fpu(c->facc - F(4) * F(3));
c->f[1].f = fpu_div(F(2), F(1));
wr32(c, (RW(5) + -24), c->f[1].u);
c->f[2].u = rd32(c, (RW(5) + -28));
c->f[4].u = rd32(c, (RW(4) + -28));
c->f[1].u = rd32(c, (RW(2) + -28));
c->f[3].u = rd32(c, (RW(5) + -24));
c->facc = fpu(F(0) + F(2));
SET32(4, RW(4) + -32);
SET32(2, RW(2) + -32);
c->f[2].f = fpu(c->facc - F(4) * F(3));
c->f[1].f = fpu_div(F(2), F(1));
wr32(c, (RW(5) + -28), c->f[1].u);
{ int t = RD(1) == RD(0); SET32(5, RW(5) + -32); if (t) { POLL(); goto L_0031F4F4; } }
L_0031F610:;
{ int t = RSD(3) <= 0;  if (t) goto L_0031F668; }
SET32(2, RW(3) << 2);
SET32(5, RW(18) + RW(2));
SET32(4, RW(17) + RW(2));
SET32(2, RW(16) + RW(2));
c->f[1].u = RW(0);
L_0031F62C:;
c->f[2].u = rd32(c, (RW(5) + 0));
SET32(3, RW(3) + -1);
c->f[4].u = rd32(c, (RW(4) + 0));
c->f[0].u = rd32(c, (RW(2) + 0));
c->f[3].u = rd32(c, (RW(5) + 4));
c->facc = fpu(F(1) + F(2));
SET32(4, RW(4) + -4);
SET32(2, RW(2) + -4);
c->f[2].f = fpu(c->facc - F(4) * F(3));
c->f[0].f = fpu_div(F(2), F(0));
wr32(c, (RW(5) + 0), c->f[0].u);
{ int t = RSD(3) > 0; SET32(5, RW(5) + -4); if (t) { POLL(); goto L_0031F62C; } }
L_0031F668:;
SET64(31, 0x31f670); SET64(4, RD(17) + RD(0)); MOD_F_00100430(c);
SET64(31, 0x31f678); SET64(4, RD(16) + RD(0)); MOD_F_00100430(c);
SET64(31, rd64(c, (RW(29) + 96)));
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_0031F6A0(c); return;
}

void MOD_F_0031F6A0(Ctx *c) { /* func_0031F6A0 */
ENTER(0x31f6a0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 16)));
SET64(3, RD(3) & 0x1);
{ int t = RD(3) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_0031F6C8; }
SET64(31, 0x31f6c4); SET64(4, (s32)rd32(c, (RW(16) + 32))); MOD_F_001004B0(c);
wr32(c, (RW(16) + 32), RW(0));
L_0031F6C8:;
SET64(3, (s32)rd32(c, (RW(16) + 16)));
SET64(3, RD(3) & 0x2);
if (RD(3) == RD(0)) { wr32(c, (RW(16) + 16), RW(0)); goto L_0031F6E8; }
SET64(31, 0x31f6e0); SET64(4, (s32)rd32(c, (RW(16) + 28))); MOD_F_001004B0(c);
wr32(c, (RW(16) + 28), RW(0));
wr32(c, (RW(16) + 16), RW(0));
L_0031F6E8:;
wr32(c, (RW(16) + 20), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_0031F700(c); return;
}

void MOD_F_0031F700(Ctx *c) { /* func_0031F700 */
ENTER(0x31f700);
SET32(29, RW(29) + -80);
SET64(2, (s64)(s32)0x3f800000);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(7) + RD(0));
wr32(c, (RW(29) + 64), RW(0));
SET64(16, RD(8) + RD(0));
wr32(c, (RW(29) + 68), RW(0));
wr32(c, (RW(29) + 72), RW(0));
wr32(c, (RW(29) + 76), RW(2));
rd128(c, (RW(29) + 64) & ~15u, &c->r[2]);
wr128(c, (RW(18) + 0) & ~15u, &c->r[2]);
wr32(c, (RW(4) + 16), RW(0));
wr32(c, (RW(4) + 20), RW(6));
{ int t = RD(9) == RD(0); wr32(c, (RW(4) + 24), RW(5)); if (t) goto L_0031F7C0; }
SET64(2, (s32)rd32(c, (RW(18) + 20)));
SET64(31, 0x31f758); SET32(4, RW(2) << 4); MOD_F_00100530(c);
wr32(c, (RW(18) + 28), RW(2));
SET64(2, (s32)rd32(c, (RW(18) + 20)));
{ int t = RSD(2) <= 0; SET64(4, RD(0) + RD(0)); if (t) goto L_0031F7B0; }
SET64(3, RD(0) + RD(0));
L_0031F76C:;
SET64(2, (s32)rd32(c, (RW(18) + 28)));
c->f[0].u = rd32(c, (RW(17) + 0));
SET32(4, RW(4) + 1);
SET32(2, RW(2) + RW(3));
wr32(c, (RW(2) + 0), c->f[0].u);
SET32(3, RW(3) + 16);
c->f[0].u = rd32(c, (RW(17) + 4));
wr32(c, (RW(2) + 4), c->f[0].u);
c->f[0].u = rd32(c, (RW(17) + 8));
wr32(c, (RW(2) + 8), c->f[0].u);
c->f[0].u = rd32(c, (RW(17) + 12));
wr32(c, (RW(2) + 12), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(18) + 20)));
SET64(2, RSD(4) < RSD(2));
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 16); if (t) { POLL(); goto L_0031F76C; } }
L_0031F7B0:;
SET64(2, (s32)rd32(c, (RW(18) + 16)));
SET64(2, RD(2) | 0x2);
wr32(c, (RW(18) + 16), RW(2)); goto L_0031F7C4;
L_0031F7C0:;
wr32(c, (RW(18) + 28), RW(17));
L_0031F7C4:;
if (RD(16) == RD(0)) { SET64(3, (s32)rd32(c, (RW(18) + 24))); goto L_0031F7D4; }
wr32(c, (RW(18) + 32), RW(16)); goto L_0031F83C;
L_0031F7D4:;
SET32(2, RW(0) + 2);
if (RD(3) == RD(2)) { SET64(3, (s32)rd32(c, (RW(18) + 20))); goto L_0031F81C; }
SET32(2, RW(0) + 1);
if (RD(3) == RD(2)) { SET64(2, (s32)rd32(c, (RW(18) + 20))); goto L_0031F80C; }
if (RD(3) == RD(0)) { SET64(2, (s32)rd32(c, (RW(18) + 20))); goto L_0031F7FC; }
SET64(2, (s32)rd32(c, (RW(18) + 16))); goto L_0031F834;
L_0031F7FC:;
SET64(31, 0x31f804); SET32(4, RW(2) << 2); MOD_F_00100530(c);
wr32(c, (RW(18) + 32), RW(2)); goto L_0031F830;
L_0031F80C:;
SET64(31, 0x31f814); SET32(4, RW(2) << 3); MOD_F_00100530(c);
wr32(c, (RW(18) + 32), RW(2)); goto L_0031F830;
L_0031F81C:;
SET32(2, RW(3) << 1);
SET32(2, RW(2) + RW(3));
SET64(31, 0x31f82c); SET32(4, RW(2) << 2); MOD_F_00100530(c);
wr32(c, (RW(18) + 32), RW(2));
L_0031F830:;
SET64(2, (s32)rd32(c, (RW(18) + 16)));
L_0031F834:;
SET64(2, RD(2) | 0x1);
wr32(c, (RW(18) + 16), RW(2));
L_0031F83C:;
SET64(5, (s32)rd32(c, (RW(18) + 24)));
SET64(6, (s32)rd32(c, (RW(18) + 28)));
SET64(7, (s32)rd32(c, (RW(18) + 32)));
SET64(31, 0x31f850); SET64(4, (s32)rd32(c, (RW(18) + 20))); MOD_F_0031E770(c);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_0031F870(c); return;
}

void MOD_F_0031F870(Ctx *c) { /* func_0031F870 */
ENTER(0x31f870);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(28) + -29756)));
{ int t = RD(2) == RD(0); SET64(20, RD(4) + RD(0)); if (t) goto L_0031FA30; }
SET64(2, (s32)rd32(c, (RW(20) + 4)));
{ int t = RSD(2) <= 0; SET64(19, RD(0) + RD(0)); if (t) goto L_0031FA30; }
SET64(21, RD(0) + RD(0));
L_0031F8AC:;
SET64(2, (s32)rd32(c, (RW(20) + 0)));
SET32(2, RW(2) + RW(21));
SET64(3, (s32)rd32(c, (RW(2) + 0)));
{ int t = RSD(3) >= 0;  if (t) goto L_0031F980; }
SET64(2, (s32)rd32(c, (RW(28) + -29756)));
{ int t = RD(2) == RD(0);  if (t) goto L_0031F978; }
SET64(18, RD(0) + RD(0));
SET64(17, RD(0) + RD(0));
L_0031F8D8:;
SET64(2, (s32)rd32(c, (RW(28) + -29756)));
SET32(16, RW(2) + RW(17));
SET64(4, (s32)rd32(c, (RW(16) + 0)));
{ int t = RD(4) == RD(0);  if (t) goto L_0031F950; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x31f8fc);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_0031F910; }
SET64(2, RD(0) + (s64)1); goto L_0031F958;
L_0031F910:;
SET64(31, 0x31f918); SET64(4, (s32)rd32(c, (RW(16) + 8))); MOD_F_00156EE0(c);
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x31f92c);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
{ int t = RD(4) == RD(0);  if (t) goto L_0031F948; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x31f948); SET32(5, RW(0) + 1); rt_call(c, t); }
L_0031F948:;
wr32(c, (RW(16) + 0), RW(0));
L_0031F950:;
SET64(2, RD(0) + RD(0));
L_0031F958:;
{ int t = RD(2) == RD(0);  if (t) goto L_0031F968; }
SET64(2, RD(0) + (s64)1); goto L_0031FA10;
L_0031F968:;
SET32(18, RW(18) + 1);
SET64(2, RSD(18) < (s64)24);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 20); if (t) { POLL(); goto L_0031F8D8; } }
L_0031F978:;
SET64(2, RD(0) + RD(0)); goto L_0031FA10;
L_0031F980:;
SET32(2, RW(3) << 2);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(28) + -29756)));
SET32(3, RW(3) << 2);
SET32(16, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(16) + 0)));
{ int t = RD(4) == RD(0);  if (t) goto L_0031FA00; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x31f9b0);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_0031F9C0; }
SET64(2, RD(0) + (s64)1); goto L_0031FA08;
L_0031F9C0:;
SET64(31, 0x31f9c8); SET64(4, (s32)rd32(c, (RW(16) + 8))); MOD_F_00156EE0(c);
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x31f9dc);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
{ int t = RD(4) == RD(0);  if (t) goto L_0031F9F8; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x31f9f8); SET32(5, RW(0) + 1); rt_call(c, t); }
L_0031F9F8:;
wr32(c, (RW(16) + 0), RW(0));
L_0031FA00:;
SET64(2, RD(0) + RD(0));
L_0031FA08:;
SET64(2, RD(2) & 0xff);
L_0031FA10:;
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(20) + 4))); goto L_0031FA20; }
SET64(2, RD(0) + (s64)1); goto L_0031FA34;
L_0031FA20:;
SET32(19, RW(19) + 1);
SET64(2, RSD(19) < RSD(2));
{ int t = RD(2) != RD(0); SET32(21, RW(21) + 4); if (t) { POLL(); goto L_0031F8AC; } }
L_0031FA30:;
SET64(2, RD(0) + RD(0));
L_0031FA34:;
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(20) + 16))); goto L_0031FA44; }
SET32(2, RW(0) + 1); goto L_0031FB84;
L_0031FA44:;
if (RD(2) != RD(0)) { SET64(2, (s32)rd32(c, (RW(20) + 20))); goto L_0031FA90; }
SET64(31, 0x31fa54); SET32(4, RW(0) + 32); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_0031FA64; }
SET64(31, 0x31fa64); SET64(4, RD(16) + RD(0)); MOD_F_0014FCC0(c);
L_0031FA64:;
SET32(5, RW(0) + 512);
SET64(4, RD(16) + RD(0));
SET64(7, RD(0) + RD(0));
SET64(6, RD(5) + RD(0));
SET32(8, RW(0) + 1);
SET64(31, 0x31fa80); wr32(c, (RW(20) + 16), RW(16)); MOD_F_0014FB40(c);
SET64(2, (s32)rd32(c, (RW(20) + 12)));
SET64(2, RD(2) | 0x1);
wr32(c, (RW(20) + 12), RW(2));
SET64(2, (s32)rd32(c, (RW(20) + 20)));
L_0031FA90:;
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_0031FB84; }
SET64(31, 0x31faa0); SET32(4, RW(0) + 36); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_0031FB68; }
SET64(2, (s32)rd32(c, (RW(20) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
if (RSD(4) >= 0) { SET32(3, RW(4) << 2); goto L_0031FAC0; }
SET64(16, RD(0) + RD(0)); goto L_0031FB48;
L_0031FAC0:;
SET64(2, (s32)rd32(c, (RW(28) + -29756)));
SET32(3, RW(3) + RW(4));
SET32(16, RW(3) << 2);
SET32(18, RW(2) + RW(16));
SET64(4, (s32)rd32(c, (RW(18) + 0)));
if (RD(4) == RD(0)) { SET64(2, (s32)rd32(c, (RW(28) + -29756))); goto L_0031FB34; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x31faec);  rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_0031FB30; }
SET64(31, 0x31fafc); SET64(4, (s32)rd32(c, (RW(18) + 8))); MOD_F_00156EE0(c);
SET64(4, (s32)rd32(c, (RW(18) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x31fb10);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(18) + 0)));
if (RD(4) == RD(0)) { wr32(c, (RW(18) + 0), RW(0)); goto L_0031FB30; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x31fb2c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(18) + 0), RW(0));
L_0031FB30:;
SET64(2, (s32)rd32(c, (RW(28) + -29756)));
L_0031FB34:;
SET32(3, RW(16) + RW(2));
SET64(2, (s32)rd32(c, (RW(3) + 4)));
if (RSD(2) <= 0) { SET64(16, RD(0) + RD(0)); goto L_0031FB48; }
SET64(16, (s32)rd32(c, (RW(3) + 12)));
L_0031FB48:;
SET64(31, 0x31fb50); SET64(4, RD(17) + RD(0)); MOD_F_00157460(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(5, RD(16) + RD(0));
SET32(2, RW(2) + -28800);
SET64(4, RD(17) + RD(0));
SET64(31, 0x31fb68); wr32(c, (RW(17) + 16), RW(2)); MOD_F_00156820(c);
L_0031FB68:;
wr32(c, (RW(20) + 20), RW(17));
SET64(5, RD(17) + RD(0));
SET64(4, (s32)rd32(c, (RW(20) + 24)));
SET64(6, (s32)rd32(c, (RW(20) + 16)));
SET64(31, 0x31fb80); SET64(7, RD(0) + RD(0)); MOD_F_0030EE00(c);
SET64(2, RD(0) + RD(0));
L_0031FB84:;
SET64(31, rd64(c, (RW(29) + 96)));
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_0031FBB0(c); return;
}

void MOD_F_0031FBB0(Ctx *c) { /* func_0031FBB0 */
ENTER(0x31fbb0);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(28) + -29756)));
{ int t = RD(2) == RD(0); SET64(19, RD(4) + RD(0)); if (t) goto L_0031FCD4; }
SET64(2, (s32)rd32(c, (RW(19) + 4)));
{ int t = RSD(2) <= 0; SET64(18, RD(0) + RD(0)); if (t) goto L_0031FCA8; }
SET64(17, RD(0) + RD(0));
L_0031FBE4:;
SET64(2, (s32)rd32(c, (RW(19) + 0)));
SET64(3, (s32)rd32(c, (RW(28) + -29756)));
SET32(2, RW(2) + RW(17));
{ int t = RD(3) == RD(0); SET64(4, (s32)rd32(c, (RW(2) + 0))); if (t) goto L_0031FC90; }
{ int t = RSD(4) < 0;  if (t) goto L_0031FC90; }
SET32(2, RW(4) << 2);
SET32(2, RW(2) + RW(4));
SET32(2, RW(2) << 2);
SET32(16, RW(3) + RW(2));
SET64(2, (s32)rd32(c, (RW(16) + 4)));
{ int t = RD(2) == RD(0);  if (t) goto L_0031FC70; }
SET32(2, RW(2) + -1);
{ int t = RSD(2) > 0; wr32(c, (RW(16) + 4), RW(2)); if (t) goto L_0031FC70; }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
{ int t = RD(4) == RD(0);  if (t) goto L_0031FC48; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x31fc44); SET32(5, RW(0) + 1); rt_call(c, t); }
L_0031FC48:;
wr32(c, (RW(16) + 0), RW(0));
wr32(c, (RW(16) + 8), RW(0));
wr16(c, (RW(16) + 16), (u16)RW(0));
wr32(c, (RW(16) + 4), RW(0));
SET64(31, 0x31fc60); SET64(4, (s32)rd32(c, (RW(16) + 12))); MOD_F_00100430(c);
wr32(c, (RW(16) + 12), RW(0));
SET64(2, RD(0) + (s64)1); goto L_0031FC78;
L_0031FC70:;
SET64(2, RD(0) + RD(0));
L_0031FC78:;
{ int t = RD(2) == RD(0);  if (t) goto L_0031FC90; }
SET64(2, (s32)rd32(c, (RW(28) + -29752)));
SET32(2, RW(2) + -1);
wr32(c, (RW(28) + -29752), RW(2));
L_0031FC90:;
SET64(2, (s32)rd32(c, (RW(19) + 4)));
SET32(18, RW(18) + 1);
SET64(2, RSD(18) < RSD(2));
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_0031FBE4; } }
L_0031FCA8:;
SET64(3, (s32)rd32(c, (RW(28) + -29756)));
if (RD(3) == RD(0)) { SET64(4, (s32)rd32(c, (RW(19) + 0))); goto L_0031FCD8; }
SET64(2, (s32)rd32(c, (RW(28) + -29752)));
{ int t = RD(2) != RD(0);  if (t) goto L_0031FCD4; }
if (RD(3) == RD(0)) { wr32(c, (RW(28) + -29756), RW(0)); goto L_0031FCD4; }
SET64(31, 0x31fcd0); SET32(4, RW(3) + -16); MOD_F_00100430(c);
wr32(c, (RW(28) + -29756), RW(0));
L_0031FCD4:;
SET64(4, (s32)rd32(c, (RW(19) + 0)));
L_0031FCD8:;
SET64(31, 0x31fce0);  MOD_F_00100430(c);
wr32(c, (RW(19) + 0), RW(0));
wr32(c, (RW(19) + 4), RW(0));
SET64(4, (s32)rd32(c, (RW(19) + 20)));
if (RD(4) == RD(0)) { wr32(c, (RW(19) + 20), RW(0)); goto L_0031FD08; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x31fd04); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(19) + 20), RW(0));
L_0031FD08:;
SET64(16, (s32)rd32(c, (RW(19) + 24)));
if (RD(16) == RD(0)) { wr32(c, (RW(19) + 24), RW(0)); goto L_0031FD28; }
SET64(31, 0x31fd1c); SET64(4, RD(16) + RD(0)); MOD_F_0030F160(c);
SET64(31, 0x31fd24); SET64(4, RD(16) + RD(0)); MOD_F_001004B0(c);
wr32(c, (RW(19) + 24), RW(0));
L_0031FD28:;
SET64(3, (s32)rd32(c, (RW(19) + 12)));
SET64(3, RD(3) & 0x1);
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 64))); goto L_0031FD6C; }
SET64(4, (s32)rd32(c, (RW(19) + 16)));
if (RD(4) == RD(0)) { wr32(c, (RW(19) + 16), RW(0)); goto L_0031FD58; }
SET64(25, (s32)rd32(c, (RW(4) + 28)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x31fd54); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(19) + 16), RW(0));
L_0031FD58:;
SET32(3, RW(0) + -2);
SET64(4, (s32)rd32(c, (RW(19) + 12)));
SET64(3, RD(4) & RD(3));
wr32(c, (RW(19) + 12), RW(3));
SET64(31, rd64(c, (RW(29) + 64)));
L_0031FD6C:;
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_0031FD90(c); return;
}

void MOD_F_0031FD90(Ctx *c) { /* func_0031FD90 */
ENTER(0x31fd90);
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -8384);
SET32(3, RW(3) + -8416);
wr32(c, (RW(4) + 8), RW(2));
wr32(c, (RW(4) + 0), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 8), RW(3));
wr32(c, (RW(4) + 12), RW(0));
wr32(c, (RW(4) + 16), RW(0));
wr32(c, (RW(4) + 20), RW(0));
wr32(c, (RW(4) + 24), RW(0)); return;
MOD_F_0031FDD0(c); return;
}

void MOD_F_0031FDD0(Ctx *c) { /* func_0031FDD0 */
ENTER(0x31fdd0);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(28) + -29756)));
{ int t = RD(2) == RD(0); SET64(21, RD(4) + RD(0)); if (t) goto L_0031FF90; }
SET64(2, (s32)rd32(c, (RW(21) + 4)));
{ int t = RSD(2) <= 0; SET64(20, RD(0) + RD(0)); if (t) goto L_0031FF90; }
SET64(18, RD(0) + RD(0));
L_0031FE0C:;
SET64(2, (s32)rd32(c, (RW(21) + 0)));
SET32(2, RW(2) + RW(18));
SET64(3, (s32)rd32(c, (RW(2) + 0)));
{ int t = RSD(3) >= 0;  if (t) goto L_0031FEE0; }
SET64(2, (s32)rd32(c, (RW(28) + -29756)));
{ int t = RD(2) == RD(0);  if (t) goto L_0031FED8; }
SET64(19, RD(0) + RD(0));
SET64(17, RD(0) + RD(0));
L_0031FE38:;
SET64(2, (s32)rd32(c, (RW(28) + -29756)));
SET32(16, RW(2) + RW(17));
SET64(4, (s32)rd32(c, (RW(16) + 0)));
{ int t = RD(4) == RD(0);  if (t) goto L_0031FEB0; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x31fe5c);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_0031FE70; }
SET64(2, RD(0) + (s64)1); goto L_0031FEB8;
L_0031FE70:;
SET64(31, 0x31fe78); SET64(4, (s32)rd32(c, (RW(16) + 8))); MOD_F_00156EE0(c);
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x31fe8c);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
{ int t = RD(4) == RD(0);  if (t) goto L_0031FEA8; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x31fea8); SET32(5, RW(0) + 1); rt_call(c, t); }
L_0031FEA8:;
wr32(c, (RW(16) + 0), RW(0));
L_0031FEB0:;
SET64(2, RD(0) + RD(0));
L_0031FEB8:;
{ int t = RD(2) == RD(0);  if (t) goto L_0031FEC8; }
SET64(2, RD(0) + (s64)1); goto L_0031FF70;
L_0031FEC8:;
SET32(19, RW(19) + 1);
SET64(2, RSD(19) < (s64)24);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 20); if (t) { POLL(); goto L_0031FE38; } }
L_0031FED8:;
SET64(2, RD(0) + RD(0)); goto L_0031FF70;
L_0031FEE0:;
SET32(2, RW(3) << 2);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(28) + -29756)));
SET32(3, RW(3) << 2);
SET32(16, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(16) + 0)));
{ int t = RD(4) == RD(0);  if (t) goto L_0031FF60; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x31ff10);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_0031FF20; }
SET64(2, RD(0) + (s64)1); goto L_0031FF68;
L_0031FF20:;
SET64(31, 0x31ff28); SET64(4, (s32)rd32(c, (RW(16) + 8))); MOD_F_00156EE0(c);
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x31ff3c);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
{ int t = RD(4) == RD(0);  if (t) goto L_0031FF58; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x31ff58); SET32(5, RW(0) + 1); rt_call(c, t); }
L_0031FF58:;
wr32(c, (RW(16) + 0), RW(0));
L_0031FF60:;
SET64(2, RD(0) + RD(0));
L_0031FF68:;
SET64(2, RD(2) & 0xff);
L_0031FF70:;
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(21) + 4))); goto L_0031FF80; }
SET64(2, RD(0) + (s64)1); goto L_0031FF94;
L_0031FF80:;
SET32(20, RW(20) + 1);
SET64(2, RSD(20) < RSD(2));
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 4); if (t) { POLL(); goto L_0031FE0C; } }
L_0031FF90:;
SET64(2, RD(0) + RD(0));
L_0031FF94:;
SET64(31, rd64(c, (RW(29) + 96)));
SET64(2, RD(0) < RD(2));
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
SET64(2, RD(2) ^ 0x1);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
}

static void MOD_B_0031FFC0(Ctx *c, u32 entry) { /* func_0031FFC0 */
ENTER(entry);
switch (entry) { case 0x31fffc: goto L_0031FFFC; }
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(28) + -29756)));
{ int t = RD(2) == RD(0); SET64(21, RD(4) + RD(0)); if (t) { MOD_F_00320180(c); return; } }
SET64(2, (s32)rd32(c, (RW(21) + 4)));
{ int t = RSD(2) <= 0; SET64(20, RD(0) + RD(0)); if (t) { MOD_F_00320180(c); return; } }
SET64(18, RD(0) + RD(0));
L_0031FFFC:;
SET64(2, (s32)rd32(c, (RW(21) + 0)));
SET32(2, RW(2) + RW(18));
SET64(3, (s32)rd32(c, (RW(2) + 0)));
{ int t = RSD(3) >= 0;  if (t) { MOD_F_003200D0(c); return; } }
MOD_F_00320010(c); return;
}
void MOD_F_0031FFC0(Ctx *c) { MOD_B_0031FFC0(c, 0x31ffc0); }
void MOD_F_0031FFFC(Ctx *c) { MOD_B_0031FFC0(c, 0x31fffc); }

void MOD_F_00320010(Ctx *c) { /* func_00320010 */
ENTER(0x320010);
SET64(2, (s32)rd32(c, (RW(28) + -29756)));
{ int t = RD(2) == RD(0);  if (t) { MOD_F_003200C8(c); return; } }
MOD_F_0032001C(c); return;
}

static void MOD_B_0032001C(Ctx *c, u32 entry) { /* func_0032001C */
ENTER(entry);
switch (entry) { case 0x320020: goto L_00320020; case 0x320024: goto L_00320024; }
SET64(19, RD(0) + RD(0));
L_00320020:;
SET64(17, RD(0) + RD(0));
L_00320024:;
MOD_F_00320028(c); return;
}
void MOD_F_0032001C(Ctx *c) { MOD_B_0032001C(c, 0x32001c); }
void MOD_F_00320020(Ctx *c) { MOD_B_0032001C(c, 0x320020); }
void MOD_F_00320024(Ctx *c) { MOD_B_0032001C(c, 0x320024); }

static void MOD_B_00320028(Ctx *c, u32 entry) { /* func_00320028 */
ENTER(entry);
switch (entry) { case 0x32002c: goto L_0032002C; case 0x320034: goto L_00320034; case 0x320038: goto L_00320038; case 0x320044: goto L_00320044; case 0x320048: goto L_00320048; case 0x320050: goto L_00320050; case 0x3200c8: goto L_003200C8; case 0x3200d0: goto L_003200D0; case 0x320180: goto L_00320180; }
L_00320028:;
SET64(2, (s32)rd32(c, (RW(28) + -29756)));
L_0032002C:;
SET32(16, RW(2) + RW(17));
SET64(4, (s32)rd32(c, (RW(16) + 0)));
L_00320034:;
{ int t = RD(4) == RD(0);  if (t) goto L_003200A0; }
if (0) { L_00320038:;  }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
L_00320044:;
{ u32 t = RW(25); SET64(31, 0x32004c);  rt_call(c, t); }
if (0) { L_00320048:;  }
{ int t = RD(2) == RD(0);  if (t) goto L_00320060; }
if (0) { L_00320050:;  }
SET64(2, RD(0) + (s64)1); goto L_003200A8;
L_00320060:;
SET64(31, 0x320068); SET64(4, (s32)rd32(c, (RW(16) + 8))); MOD_F_00156EE0(c);
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x32007c);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
{ int t = RD(4) == RD(0);  if (t) goto L_00320098; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x320098); SET32(5, RW(0) + 1); rt_call(c, t); }
L_00320098:;
wr32(c, (RW(16) + 0), RW(0));
L_003200A0:;
SET64(2, RD(0) + RD(0));
L_003200A8:;
{ int t = RD(2) == RD(0);  if (t) goto L_003200B8; }
SET64(2, RD(0) + (s64)1); goto L_00320160;
L_003200B8:;
SET32(19, RW(19) + 1);
SET64(2, RSD(19) < (s64)24);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 20); if (t) { POLL(); goto L_00320028; } }
L_003200C8:;
SET64(2, RD(0) + RD(0)); goto L_00320160;
L_003200D0:;
SET32(2, RW(3) << 2);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(28) + -29756)));
SET32(3, RW(3) << 2);
SET32(16, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(16) + 0)));
{ int t = RD(4) == RD(0);  if (t) goto L_00320150; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x320100);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_00320110; }
SET64(2, RD(0) + (s64)1); goto L_00320158;
L_00320110:;
SET64(31, 0x320118); SET64(4, (s32)rd32(c, (RW(16) + 8))); MOD_F_00156EE0(c);
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x32012c);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
{ int t = RD(4) == RD(0);  if (t) goto L_00320148; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x320148); SET32(5, RW(0) + 1); rt_call(c, t); }
L_00320148:;
wr32(c, (RW(16) + 0), RW(0));
L_00320150:;
SET64(2, RD(0) + RD(0));
L_00320158:;
SET64(2, RD(2) & 0xff);
L_00320160:;
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(21) + 4))); goto L_00320170; }
SET32(2, RW(0) + 1); goto L_00320184;
L_00320170:;
SET32(20, RW(20) + 1);
SET64(2, RSD(20) < RSD(2));
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 4); if (t) { MOD_F_0031FFFC(c); return; } }
L_00320180:;
SET64(2, RD(0) + RD(0));
L_00320184:;
SET64(31, rd64(c, (RW(29) + 96)));
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_003201B0(c); return;
}
void MOD_F_00320028(Ctx *c) { MOD_B_00320028(c, 0x320028); }
void MOD_F_0032002C(Ctx *c) { MOD_B_00320028(c, 0x32002c); }
void MOD_F_00320034(Ctx *c) { MOD_B_00320028(c, 0x320034); }
void MOD_F_00320038(Ctx *c) { MOD_B_00320028(c, 0x320038); }
void MOD_F_00320044(Ctx *c) { MOD_B_00320028(c, 0x320044); }
void MOD_F_00320048(Ctx *c) { MOD_B_00320028(c, 0x320048); }
void MOD_F_00320050(Ctx *c) { MOD_B_00320028(c, 0x320050); }
void MOD_F_003200C8(Ctx *c) { MOD_B_00320028(c, 0x3200c8); }
void MOD_F_003200D0(Ctx *c) { MOD_B_00320028(c, 0x3200d0); }
void MOD_F_00320180(Ctx *c) { MOD_B_00320028(c, 0x320180); }

void MOD_F_003201B0(Ctx *c) { /* func_003201B0 */
ENTER(0x3201b0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(17, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(4, RD(5) + RD(0));
SET32(16, RW(6) << 2);
SET64(31, 0x3201d4); SET64(5, RD(7) + RD(0)); MOD_F_00320A20(c);
SET64(3, (s32)rd32(c, (RW(17) + 0)));
SET32(3, RW(3) + RW(16));
wr32(c, (RW(3) + 0), RW(2));
SET64(2, (s32)rd32(c, (RW(17) + 0)));
SET64(31, rd64(c, (RW(29) + 32)));
SET32(2, RW(2) + RW(16));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET32(29, RW(29) + 48); return;
}

void MOD_F_00320200(Ctx *c) { /* func_00320200 */
ENTER(0x320200);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(28) + -29756)));
{ int t = RD(2) == RD(0); SET64(19, RD(4) + RD(0)); if (t) goto L_00320324; }
SET64(2, (s32)rd32(c, (RW(19) + 4)));
{ int t = RSD(2) <= 0; SET64(18, RD(0) + RD(0)); if (t) goto L_003202F8; }
SET64(17, RD(0) + RD(0));
L_00320234:;
SET64(2, (s32)rd32(c, (RW(19) + 0)));
SET64(3, (s32)rd32(c, (RW(28) + -29756)));
SET32(2, RW(2) + RW(17));
{ int t = RD(3) == RD(0); SET64(4, (s32)rd32(c, (RW(2) + 0))); if (t) goto L_003202E0; }
{ int t = RSD(4) < 0;  if (t) goto L_003202E0; }
SET32(2, RW(4) << 2);
SET32(2, RW(2) + RW(4));
SET32(2, RW(2) << 2);
SET32(16, RW(3) + RW(2));
SET64(2, (s32)rd32(c, (RW(16) + 4)));
{ int t = RD(2) == RD(0);  if (t) goto L_003202C0; }
SET32(2, RW(2) + -1);
{ int t = RSD(2) > 0; wr32(c, (RW(16) + 4), RW(2)); if (t) goto L_003202C0; }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
{ int t = RD(4) == RD(0);  if (t) goto L_00320298; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x320294); SET32(5, RW(0) + 1); rt_call(c, t); }
L_00320298:;
wr32(c, (RW(16) + 0), RW(0));
wr32(c, (RW(16) + 8), RW(0));
wr16(c, (RW(16) + 16), (u16)RW(0));
wr32(c, (RW(16) + 4), RW(0));
SET64(31, 0x3202b0); SET64(4, (s32)rd32(c, (RW(16) + 12))); MOD_F_00100430(c);
wr32(c, (RW(16) + 12), RW(0));
SET64(2, RD(0) + (s64)1); goto L_003202C8;
L_003202C0:;
SET64(2, RD(0) + RD(0));
L_003202C8:;
{ int t = RD(2) == RD(0);  if (t) goto L_003202E0; }
SET64(2, (s32)rd32(c, (RW(28) + -29752)));
SET32(2, RW(2) + -1);
wr32(c, (RW(28) + -29752), RW(2));
L_003202E0:;
SET64(2, (s32)rd32(c, (RW(19) + 4)));
SET32(18, RW(18) + 1);
SET64(2, RSD(18) < RSD(2));
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_00320234; } }
L_003202F8:;
SET64(3, (s32)rd32(c, (RW(28) + -29756)));
if (RD(3) == RD(0)) { SET64(4, (s32)rd32(c, (RW(19) + 0))); goto L_00320328; }
SET64(2, (s32)rd32(c, (RW(28) + -29752)));
{ int t = RD(2) != RD(0);  if (t) goto L_00320324; }
if (RD(3) == RD(0)) { wr32(c, (RW(28) + -29756), RW(0)); goto L_00320324; }
SET64(31, 0x320320); SET32(4, RW(3) + -16); MOD_F_00100430(c);
wr32(c, (RW(28) + -29756), RW(0));
L_00320324:;
SET64(4, (s32)rd32(c, (RW(19) + 0)));
L_00320328:;
SET64(31, 0x320330);  MOD_F_00100430(c);
wr32(c, (RW(19) + 0), RW(0));
wr32(c, (RW(19) + 4), RW(0));
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_00320360(c); return;
}

void MOD_F_00320360(Ctx *c) { /* func_00320360 */
ENTER(0x320360);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(16, RD(5) + RD(0));
wr32(c, (RW(4) + 4), RW(16));
SET64(31, 0x320384); SET32(4, RW(16) << 2); MOD_F_00100530(c);
wr32(c, (RW(17) + 0), RW(2));
{ int t = RSD(16) <= 0; SET64(2, RD(0) + RD(0)); if (t) goto L_00320470; }
SET64(1, RSD(16) < (s64)9);
{ int t = RD(1) != RD(0); SET32(6, RW(16) + -8); if (t) goto L_00320440; }
{ int t = RSD(16) < 0; SET64(3, RD(0) + RD(0)); if (t) goto L_003203BC; }
SET64(1, (s64)(s32)0x7fff0000);
SET64(1, RD(1) | 0xffff);
SET64(1, RSD(16) < RSD(1));
{ int t = RD(1) == RD(0);  if (t) goto L_003203BC; }
SET64(3, RD(0) + (s64)1);
L_003203BC:;
{ int t = RD(3) == RD(0);  if (t) goto L_00320440; }
SET64(7, RD(0) + RD(0));
SET32(5, RW(0) + -1);
L_003203CC:;
SET64(4, (s32)rd32(c, (RW(17) + 0)));
SET32(2, RW(2) + 8);
SET64(3, RSD(2) < RSD(6));
SET32(4, RW(4) + RW(7));
wr32(c, (RW(4) + 0), RW(5));
SET64(4, (s32)rd32(c, (RW(17) + 0)));
SET32(4, RW(4) + RW(7));
wr32(c, (RW(4) + 4), RW(5));
SET64(4, (s32)rd32(c, (RW(17) + 0)));
SET32(4, RW(4) + RW(7));
wr32(c, (RW(4) + 8), RW(5));
SET64(4, (s32)rd32(c, (RW(17) + 0)));
SET32(4, RW(4) + RW(7));
wr32(c, (RW(4) + 12), RW(5));
SET64(4, (s32)rd32(c, (RW(17) + 0)));
SET32(4, RW(4) + RW(7));
wr32(c, (RW(4) + 16), RW(5));
SET64(4, (s32)rd32(c, (RW(17) + 0)));
SET32(4, RW(4) + RW(7));
wr32(c, (RW(4) + 20), RW(5));
SET64(4, (s32)rd32(c, (RW(17) + 0)));
SET32(4, RW(4) + RW(7));
wr32(c, (RW(4) + 24), RW(5));
SET64(4, (s32)rd32(c, (RW(17) + 0)));
SET32(4, RW(4) + RW(7));
wr32(c, (RW(4) + 28), RW(5));
{ int t = RD(3) != RD(0); SET32(7, RW(7) + 32); if (t) { POLL(); goto L_003203CC; } }
L_00320440:;
SET64(1, RSD(2) < RSD(16));
{ int t = RD(1) == RD(0);  if (t) goto L_00320470; }
SET32(6, RW(2) << 2);
SET32(5, RW(0) + -1);
L_00320454:;
SET64(4, (s32)rd32(c, (RW(17) + 0)));
SET32(2, RW(2) + 1);
SET64(3, RSD(2) < RSD(16));
SET32(4, RW(4) + RW(6));
wr32(c, (RW(4) + 0), RW(5));
{ int t = RD(3) != RD(0); SET32(6, RW(6) + 4); if (t) { POLL(); goto L_00320454; } }
L_00320470:;
SET64(31, 0x320478);  MOD_F_00320B80(c);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00320490(c); return;
}

void MOD_F_00320490(Ctx *c) { /* func_00320490 */
ENTER(0x320490);
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -8384);
wr32(c, (RW(4) + 8), RW(2));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 0), RW(0)); return;
MOD_F_003204B0(c); return;
}

void MOD_F_003204B0(Ctx *c) { /* func_003204B0 */
ENTER(0x3204b0);
if (RSD(4) >= 0) { SET32(3, RW(4) << 2); goto L_003204C0; }
SET64(2, RD(0) + RD(0)); goto L_003204E4;
L_003204C0:;
SET64(2, (s32)rd32(c, (RW(28) + -29756)));
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 2);
SET32(3, RW(3) + RW(2));
SET64(2, (s32)rd32(c, (RW(3) + 4)));
if (RSD(2) <= 0) { SET64(2, RD(0) + RD(0)); goto L_003204E4; }
SET64(2, rd16(c, (RW(3) + 16))); goto L_003204E4;
L_003204E4:;
 return;
MOD_F_003204F0(c); return;
}

void MOD_F_003204F0(Ctx *c) { /* func_003204F0 */
ENTER(0x3204f0);
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
{ int t = RD(6) == RD(0);  if (t) goto L_00320524; }
{ int t = RSD(4) < 0;  if (t) goto L_00320524; }
SET32(3, RW(4) << 2);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 2);
SET32(4, RW(3) + RW(6));
SET64(3, (s32)rd32(c, (RW(4) + 4)));
{ int t = RSD(3) <= 0;  if (t) goto L_00320524; }
wr16(c, (RW(4) + 16), (u16)RW(5));
L_00320524:;
 return;
MOD_F_00320530(c); return;
}

void MOD_F_00320530(Ctx *c) { /* func_00320530 */
ENTER(0x320530);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(5, (s32)rd32(c, (RW(28) + -29756)));
if (RD(5) == RD(0)) { SET64(31, rd64(c, (RW(29) + 16))); goto L_003205D4; }
{ int t = RSD(4) < 0;  if (t) goto L_003205D0; }
SET32(3, RW(4) << 2);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 2);
SET32(16, RW(5) + RW(3));
SET64(3, (s32)rd32(c, (RW(16) + 4)));
if (RD(3) == RD(0)) { SET64(3, RD(0) + RD(0)); goto L_003205BC; }
SET32(3, RW(3) + -1);
{ int t = RSD(3) > 0; wr32(c, (RW(16) + 4), RW(3)); if (t) goto L_003205B8; }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 0), RW(0)); goto L_00320598; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x320594); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 0), RW(0));
L_00320598:;
wr32(c, (RW(16) + 8), RW(0));
wr16(c, (RW(16) + 16), (u16)RW(0));
wr32(c, (RW(16) + 4), RW(0));
SET64(31, 0x3205ac); SET64(4, (s32)rd32(c, (RW(16) + 12))); MOD_F_00100430(c);
wr32(c, (RW(16) + 12), RW(0));
SET64(3, RD(0) + (s64)1); goto L_003205BC;
L_003205B8:;
SET64(3, RD(0) + RD(0));
L_003205BC:;
{ int t = RD(3) == RD(0);  if (t) goto L_003205D0; }
SET64(3, (s32)rd32(c, (RW(28) + -29752)));
SET32(3, RW(3) + -1);
wr32(c, (RW(28) + -29752), RW(3));
L_003205D0:;
SET64(31, rd64(c, (RW(29) + 16)));
L_003205D4:;
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_003205E0(Ctx *c) { /* func_003205E0 */
ENTER(0x3205e0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
{ int t = RSD(4) >= 0; wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); if (t) goto L_003205FC; }
SET64(2, RD(0) + RD(0)); goto L_0032068C;
L_003205FC:;
SET32(3, RW(4) << 2);
SET64(2, (s32)rd32(c, (RW(28) + -29756)));
SET32(3, RW(3) + RW(4));
SET32(17, RW(3) << 2);
SET32(16, RW(2) + RW(17));
SET64(4, (s32)rd32(c, (RW(16) + 0)));
if (RD(4) == RD(0)) { SET64(2, (s32)rd32(c, (RW(28) + -29756))); goto L_00320674; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x32062c);  rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_00320670; }
SET64(31, 0x32063c); SET64(4, (s32)rd32(c, (RW(16) + 8))); MOD_F_00156EE0(c);
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x320650);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 0), RW(0)); goto L_00320670; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x32066c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 0), RW(0));
L_00320670:;
SET64(2, (s32)rd32(c, (RW(28) + -29756)));
L_00320674:;
SET32(3, RW(17) + RW(2));
SET64(2, (s32)rd32(c, (RW(3) + 4)));
if (RSD(2) <= 0) { SET64(2, RD(0) + RD(0)); goto L_0032068C; }
SET64(2, (s32)rd32(c, (RW(3) + 12))); goto L_0032068C;
L_0032068C:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_003206A0(Ctx *c) { /* func_003206A0 */
ENTER(0x3206a0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(28) + -29752)));
{ int t = RD(3) == RD(0);  if (t) goto L_00320748; }
SET64(18, RD(0) + RD(0));
SET64(17, RD(0) + RD(0));
L_003206C8:;
SET64(3, (s32)rd32(c, (RW(28) + -29756)));
SET32(16, RW(3) + RW(17));
SET64(4, (s32)rd32(c, (RW(16) + 0)));
{ int t = RD(4) == RD(0);  if (t) goto L_00320738; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x3206ec);  rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_00320738; }
SET64(31, 0x3206fc); SET64(4, (s32)rd32(c, (RW(16) + 8))); MOD_F_00156EE0(c);
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x320710);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
{ int t = RD(4) == RD(0);  if (t) goto L_00320730; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x32072c); SET32(5, RW(0) + 1); rt_call(c, t); }
L_00320730:;
wr32(c, (RW(16) + 0), RW(0));
L_00320738:;
SET32(18, RW(18) + 1);
SET64(3, RSD(18) < (s64)24);
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 20); if (t) { POLL(); goto L_003206C8; } }
L_00320748:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_00320760(Ctx *c) { /* func_00320760 */
ENTER(0x320760);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
{ int t = RSD(4) >= 0; wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); if (t) goto L_00320830; }
SET64(2, (s32)rd32(c, (RW(28) + -29756)));
{ int t = RD(2) == RD(0);  if (t) goto L_00320828; }
SET64(16, RD(0) + RD(0));
SET64(18, RD(0) + RD(0));
L_0032078C:;
SET64(2, (s32)rd32(c, (RW(28) + -29756)));
SET32(17, RW(2) + RW(18));
SET64(4, (s32)rd32(c, (RW(17) + 0)));
{ int t = RD(4) == RD(0);  if (t) goto L_00320800; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x3207b0);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_003207C0; }
SET64(2, RD(0) + (s64)1); goto L_00320808;
L_003207C0:;
SET64(31, 0x3207c8); SET64(4, (s32)rd32(c, (RW(17) + 8))); MOD_F_00156EE0(c);
SET64(4, (s32)rd32(c, (RW(17) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x3207dc);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 0)));
{ int t = RD(4) == RD(0);  if (t) goto L_003207F8; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x3207f8); SET32(5, RW(0) + 1); rt_call(c, t); }
L_003207F8:;
wr32(c, (RW(17) + 0), RW(0));
L_00320800:;
SET64(2, RD(0) + RD(0));
L_00320808:;
if (RD(2) == RD(0)) { SET32(16, RW(16) + 1); goto L_00320818; }
SET32(2, RW(0) + 1); goto L_003208B0;
L_00320818:;
SET64(2, RSD(16) < (s64)24);
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 20); if (t) { POLL(); goto L_0032078C; } }
L_00320828:;
SET64(2, RD(0) + RD(0)); goto L_003208B0;
L_00320830:;
SET32(3, RW(4) << 2);
SET64(2, (s32)rd32(c, (RW(28) + -29756)));
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 2);
SET32(16, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(16) + 0)));
if (RD(4) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_003208B0; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x320860);  rt_call(c, t); }
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 8))); goto L_00320870; }
SET64(2, RD(0) + (s64)1); goto L_003208B0;
L_00320870:;
SET64(31, 0x320878);  MOD_F_00156EE0(c);
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x32088c);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 0), RW(0)); goto L_003208AC; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x3208a8); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 0), RW(0));
L_003208AC:;
SET64(2, RD(0) + RD(0));
L_003208B0:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_003208D0(c); return;
}

void MOD_F_003208D0(Ctx *c) { /* func_003208D0 */
ENTER(0x3208d0);
SET32(29, RW(29) + -80);
SET32(2, RW(0) + 1);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(6) + RD(0));
wr16(c, (RW(4) + 16), (u16)RW(0));
wr32(c, (RW(4) + 4), RW(2));
wr32(c, (RW(4) + 8), RW(18));
SET64(31, 0x32090c); SET32(4, RW(0) + 20); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_0032091C; }
SET64(31, 0x32091c); SET64(4, RD(16) + RD(0)); MOD_F_00157460(c);
L_0032091C:;
wr32(c, (RW(19) + 0), RW(16));
SET64(5, RD(18) + RD(0));
SET64(25, (s32)rd32(c, (RW(16) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x320934); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(4, (s32)rd32(c, (RW(19) + 0))); goto L_00320960; }
SET64(4, (s32)rd32(c, (RW(19) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x320950);  rt_call(c, t); }
SET64(31, 0x320958); SET64(4, RD(2) + RD(0)); MOD_F_00100320(c);
wr32(c, (RW(19) + 12), RW(2)); goto L_0032097C;
L_00320960:;
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x320970);  rt_call(c, t); }
SET64(31, 0x320978); SET64(4, RD(2) + RD(0)); MOD_F_00100530(c);
wr32(c, (RW(19) + 12), RW(2));
L_0032097C:;
SET64(4, (s32)rd32(c, (RW(19) + 0)));
SET64(6, RD(0) + RD(0));
SET64(5, (s32)rd32(c, (RW(19) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x320998); SET64(7, RD(0) + RD(0)); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(19) + 0)));
if (RD(4) == RD(0)) { SET64(31, rd64(c, (RW(29) + 64))); goto L_003209FC; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x3209b4);  rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_003209F8; }
SET64(31, 0x3209c4); SET64(4, (s32)rd32(c, (RW(19) + 8))); MOD_F_00156EE0(c);
SET64(4, (s32)rd32(c, (RW(19) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x3209d8);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(19) + 0)));
if (RD(4) == RD(0)) { wr32(c, (RW(19) + 0), RW(0)); goto L_003209F8; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x3209f4); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(19) + 0), RW(0));
L_003209F8:;
SET64(31, rd64(c, (RW(29) + 64)));
L_003209FC:;
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_00320A20(c); return;
}

void MOD_F_00320A20(Ctx *c) { /* func_00320A20 */
ENTER(0x320a20);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
{ int t = RD(19) != RD(0); SET32(17, RW(0) + -1); if (t) goto L_00320A50; }
SET64(2, RD(17) + RD(0)); goto L_00320AF0;
L_00320A50:;
SET64(3, (s32)rd32(c, (RW(28) + -29756)));
SET64(16, RD(0) + RD(0));
SET64(4, RD(3) + RD(0));
L_00320A5C:;
SET64(2, (s32)rd32(c, (RW(4) + 8)));
{ int t = RD(19) != RD(2);  if (t) goto L_00320A94; }
SET32(2, RW(16) << 2);
SET64(4, RD(19) + RD(0));
SET32(2, RW(2) + RW(16));
SET32(2, RW(2) << 2);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + 4)));
SET32(2, RW(2) + 1);
SET64(31, 0x320a8c); wr32(c, (RW(3) + 4), RW(2)); MOD_F_00156EE0(c);
SET64(2, RD(16) + RD(0)); goto L_00320AF0;
L_00320A94:;
if (RD(2) != RD(0)) { SET32(16, RW(16) + 1); goto L_00320AAC; }
SET64(31, 0x320aa4); SET64(4, RD(19) + RD(0)); MOD_F_00156EE0(c);
SET64(17, RD(16) + RD(0)); goto L_00320AB8;
L_00320AAC:;
SET64(2, RSD(16) < (s64)24);
{ int t = RD(2) != RD(0); SET32(4, RW(4) + 20); if (t) { POLL(); goto L_00320A5C; } }
L_00320AB8:;
SET64(31, 0x320ac0); SET64(4, RD(19) + RD(0)); MOD_F_00156EE0(c);
SET32(3, RW(17) << 2);
SET64(2, (s32)rd32(c, (RW(28) + -29756)));
SET32(3, RW(3) + RW(17));
SET64(5, RD(19) + RD(0));
SET32(3, RW(3) << 2);
SET64(6, RD(18) + RD(0));
SET64(31, 0x320ae0); SET32(4, RW(2) + RW(3)); MOD_F_003208D0(c);
SET64(3, (s32)rd32(c, (RW(28) + -29752)));
SET64(2, RD(17) + RD(0));
SET32(3, RW(3) + 1);
wr32(c, (RW(28) + -29752), RW(3));
L_00320AF0:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_00320B10(c); return;
}

void MOD_F_00320B10(Ctx *c) { /* func_00320B10 */
ENTER(0x320b10);
SET32(2, RW(0) + -1);
if (RD(4) != RD(2)) { SET32(2, RW(4) << 2); goto L_00320B24; }
SET64(2, RD(0) + RD(0)); goto L_00320B38;
L_00320B24:;
SET64(3, (s32)rd32(c, (RW(28) + -29756)));
SET32(2, RW(2) + RW(4));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 8)));
L_00320B38:;
 return;
}

void MOD_F_00320B40(Ctx *c) { /* func_00320B40 */
ENTER(0x320b40);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(4, (s32)rd32(c, (RW(28) + -29756)));
if (RD(4) == RD(0)) { SET64(31, rd64(c, (RW(29) + 0))); goto L_00320B78; }
SET64(3, (s32)rd32(c, (RW(28) + -29752)));
{ int t = RD(3) != RD(0);  if (t) goto L_00320B74; }
if (RD(4) == RD(0)) { wr32(c, (RW(28) + -29756), RW(0)); goto L_00320B74; }
SET64(31, 0x320b70); SET32(4, RW(4) + -16); MOD_F_00100430(c);
wr32(c, (RW(28) + -29756), RW(0));
L_00320B74:;
SET64(31, rd64(c, (RW(29) + 0)));
L_00320B78:;
SET32(29, RW(29) + 16); return;
}

void MOD_F_00320B80(Ctx *c) { /* func_00320B80 */
ENTER(0x320b80);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(28) + -29756)));
if (RD(3) != RD(0)) { SET64(31, rd64(c, (RW(29) + 16))); goto L_00320DCC; }
SET32(4, RW(0) + 496);
SET64(31, 0x320ba4); wr32(c, (RW(28) + -29752), RW(0)); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_00320BCC; }
SET64(5, (s64)(s32)0x320000);
SET64(4, RD(16) + RD(0));
SET32(5, RW(5) + 3552);
SET64(6, RD(0) + RD(0));
SET32(7, RW(0) + 20);
SET64(31, 0x320bc8); SET32(8, RW(0) + 24); MOD_F_00102580(c);
SET64(16, RD(2) + RD(0));
L_00320BCC:;
wr32(c, (RW(28) + -29756), RW(16));
SET64(4, RD(0) + RD(0));
SET64(3, RD(0) + RD(0));
L_00320BD8:;
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(4, RW(4) + 8);
SET64(5, RSD(4) < (s64)24);
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 0), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 4), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr16(c, (RW(6) + 16), (u16)RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 8), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 12), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 20), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 24), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr16(c, (RW(6) + 36), (u16)RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 28), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 32), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 40), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 44), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr16(c, (RW(6) + 56), (u16)RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 48), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 52), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 60), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 64), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr16(c, (RW(6) + 76), (u16)RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 68), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 72), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 80), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 84), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr16(c, (RW(6) + 96), (u16)RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 88), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 92), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 100), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 104), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr16(c, (RW(6) + 116), (u16)RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 108), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 112), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 120), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 124), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr16(c, (RW(6) + 136), (u16)RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 128), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 132), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 140), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 144), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr16(c, (RW(6) + 156), (u16)RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 148), RW(0));
SET64(6, (s32)rd32(c, (RW(28) + -29756)));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(6) + 152), RW(0));
{ int t = RD(5) != RD(0); SET32(3, RW(3) + 160); if (t) { POLL(); goto L_00320BD8; } }
SET64(31, rd64(c, (RW(29) + 16)));
L_00320DCC:;
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_00320DE0(c); return;
}

void MOD_F_00320DE0(Ctx *c) { /* func_00320DE0 */
ENTER(0x320de0);
wr32(c, (RW(4) + 0), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 12), RW(0)); return;
}

void MOD_F_00320DF0(Ctx *c) { /* func_00320DF0 */
ENTER(0x320df0);
if (RSD(5) > 0) { wr32(c, (RW(4) + 40), RW(5)); goto L_00320E00; }
SET32(5, RW(0) + 1);
wr32(c, (RW(4) + 40), RW(5));
L_00320E00:;
wr32(c, (RW(4) + 48), c->f[12].u); return;
MOD_F_00320E10(c); return;
}

void MOD_F_00320E10(Ctx *c) { /* func_00320E10 */
ENTER(0x320e10);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, (s32)rd32(c, (RW(4) + 24)));
SET64(3, (s16)rd16(c, (RW(16) + 6)));
{ int t = RSD(3) <= 0; SET64(18, RD(0) + RD(0)); if (t) goto L_00320E68; }
SET64(17, RD(0) + RD(0));
L_00320E38:;
SET64(2, (s32)rd32(c, (RW(16) + 12)));
SET32(4, RW(2) + RW(17));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x320e50);  rt_call(c, t); }
SET64(3, (s16)rd16(c, (RW(16) + 6)));
SET32(18, RW(18) + 1);
SET64(3, RSD(18) < RSD(3));
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 448); if (t) { POLL(); goto L_00320E38; } }
L_00320E68:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_00320E80(Ctx *c) { /* func_00320E80 */
ENTER(0x320e80);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[20].u = c->f[12].u;
wr32(c, (RW(4) + 44), c->f[20].u);
SET64(3, (s32)rd32(c, (RW(4) + 4)));
{ int t = RSD(3) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_00320F40; }
SET64(16, RD(0) + RD(0));
L_00320EB4:;
SET64(4, (s32)rd32(c, (RW(18) + 0)));
SET32(3, RW(0) + -1);
SET32(4, RW(4) + RW(16));
SET64(5, (s32)rd32(c, (RW(4) + 76)));
{ int t = RD(5) == RD(3);  if (t) goto L_00320F28; }
SET32(2, RW(5) << 3);
SET64(4, (s32)rd32(c, (RW(4) + 72)));
SET32(2, RW(2) - RW(5));
SET32(3, RW(2) << 6);
SET64(2, (s32)rd32(c, (RW(4) + 12)));
c->f[12].u = c->f[20].u;
SET32(2, RW(2) + RW(3));
SET64(31, 0x320ef0); SET32(4, RW(2) + 192); MOD_F_00162AD0(c);
SET64(2, (s32)rd32(c, (RW(18) + 0)));
SET32(3, RW(2) + RW(16));
SET64(2, (s32)rd32(c, (RW(3) + 72)));
SET64(4, (s32)rd32(c, (RW(3) + 76)));
SET64(2, (s32)rd32(c, (RW(2) + 12)));
SET32(3, RW(4) << 3);
SET32(3, RW(3) - RW(4));
SET32(3, RW(3) << 6);
SET32(4, RW(2) + RW(3));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x320f24);  rt_call(c, t); }
L_00320F28:;
SET64(3, (s32)rd32(c, (RW(18) + 4)));
SET32(17, RW(17) + 1);
SET64(3, RSD(17) < RSD(3));
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 80); if (t) { POLL(); goto L_00320EB4; } }
L_00320F40:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_00320F60(c); return;
}

void MOD_F_00320F60(Ctx *c) { /* func_00320F60 */
ENTER(0x320f60);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(5) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 8)));
{ int t = RD(4) == RD(0); SET64(17, RD(6) + RD(0)); if (t) goto L_00320FA0; }
SET64(5, (s64)(s32)0x320000);
SET64(31, 0x320f9c); SET32(5, RW(5) + 4352); MOD_F_001022C0(c);
wr32(c, (RW(16) + 8), RW(0));
L_00320FA0:;
wr32(c, (RW(16) + 12), RW(17));
SET64(19, RD(0) + RD(0));
wr32(c, (RW(16) + 16), RW(20));
SET64(17, (s32)rd32(c, (RW(16) + 12)));
SET32(2, RW(17) << 1);
SET32(2, RW(2) + RW(17));
SET32(2, RW(2) << 4);
SET64(31, 0x320fc4); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_00320FF4; }
SET64(5, (s64)(s32)0x320000);
SET64(6, (s64)(s32)0x320000);
SET64(8, RD(17) + RD(0));
SET32(19, RW(0) + 1);
SET64(4, RD(18) + RD(0));
SET32(5, RW(5) + 4320);
SET32(6, RW(6) + 4352);
SET64(31, 0x320ff0); SET32(7, RW(0) + 48); MOD_F_00102580(c);
SET64(18, RD(2) + RD(0));
L_00320FF4:;
wr32(c, (RW(16) + 8), RW(18));
SET64(2, (s32)rd32(c, (RW(16) + 12)));
SET64(31, 0x321004); SET32(4, RW(2) << 2); MOD_F_00100530(c);
wr32(c, (RW(16) + 20), RW(2));
SET64(3, (s32)rd32(c, (RW(16) + 12)));
{ int t = RSD(3) <= 0; SET64(20, RD(0) + RD(0)); if (t) goto L_003210C0; }
{ int t = RSD(3) <= 0;  if (t) goto L_003210C0; }
SET64(19, RD(0) + RD(0));
SET64(18, RD(0) + RD(0));
SET64(17, RD(0) + RD(0));
L_00321028:;
SET64(3, (s32)rd32(c, (RW(16) + 16)));
SET32(5, RW(0) + 1);
SET64(2, (s32)rd32(c, (RW(16) + 8)));
SET64(8, RD(0) + RD(0));
SET64(9, RD(0) + RD(0));
SET32(3, RW(3) + RW(19));
SET64(6, (s32)rd32(c, (RW(3) + 0)));
SET64(7, (s32)rd32(c, (RW(3) + 4)));
SET64(31, 0x321050); SET32(4, RW(2) + RW(18)); MOD_F_0031F700(c);
SET64(31, 0x321058);  MOD_F_001943E0(c);
SET32(3, RW(0) + 30);
div_u(c, 0, RW(2), RW(3));
SET64(3, c->hi.d[0]);
SET32(3, RW(3) + RW(0));
if (RSD(3) < 0) { SET32(4, RW(3) >> 1); goto L_0032107C; }
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_00321094;
L_0032107C:;
SET64(3, RD(3) & 0x1);
SET64(4, RD(4) | RD(3));
c->f[0].u = RW(4);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_00321094:;
SET64(3, (s32)rd32(c, (RW(16) + 20)));
SET32(20, RW(20) + 1);
SET32(19, RW(19) + 24);
SET32(18, RW(18) + 48);
SET32(3, RW(3) + RW(17));
wr32(c, (RW(3) + 0), c->f[0].u);
SET64(3, (s32)rd32(c, (RW(16) + 12)));
SET64(3, RSD(20) < RSD(3));
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_00321028; } }
L_003210C0:;
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
}

void MOD_F_003210E0(Ctx *c) { /* func_003210E0 */
ENTER(0x3210e0);
wr32(c, (RW(4) + 0), RW(0));
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(4) + 4), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 12), RW(3)); return;
MOD_F_00321100(c); return;
}

void MOD_F_00321100(Ctx *c) { /* func_00321100 */
ENTER(0x321100);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_0032113C; }
SET64(31, 0x321124);  MOD_F_0031F6A0(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_00321140; }
SET64(31, 0x32113c); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_0032113C:;
SET64(2, RD(17) + RD(0));
L_00321140:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00321160(c); return;
}

void MOD_F_00321160(Ctx *c) { /* func_00321160 */
ENTER(0x321160);
SET32(29, RW(29) + -160);
wr64(c, (RW(29) + 144), RD(31));
wr128(c, (RW(29) + 128) & ~15u, &c->r[23]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[22]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(0) + RD(0));
SET64(3, (s32)rd32(c, (RW(4) + 4)));
{ int t = RSD(3) <= 0; c->f[20].u = c->f[12].u; if (t) goto L_003211C8; }
SET64(17, RD(0) + RD(0));
L_003211A4:;
SET64(2, (s32)rd32(c, (RW(19) + 0)));
c->f[12].u = c->f[20].u;
SET64(31, 0x3211b4); SET32(4, RW(2) + RW(17)); MOD_F_00321CE0(c);
SET64(3, (s32)rd32(c, (RW(19) + 4)));
SET32(16, RW(16) + 1);
SET64(3, RSD(16) < RSD(3));
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 80); if (t) { POLL(); goto L_003211A4; } }
L_003211C8:;
SET64(3, (s32)rd32(c, (RW(19) + 40)));
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 144))); goto L_003215CC; }
SET64(3, (s32)rd32(c, (RW(19) + 12)));
{ int t = RSD(3) <= 0; SET64(22, RD(0) + RD(0)); if (t) goto L_003215C8; }
SET64(17, RD(0) + RD(0));
SET64(23, RD(0) + RD(0));
SET64(16, RD(0) + RD(0));
L_003211EC:;
SET64(3, (s32)rd32(c, (RW(19) + 20)));
c->f[0].u = RW(0);
SET32(3, RW(3) + RW(17));
c->f[1].u = rd32(c, (RW(3) + 0));
c->f[1].f = fpu(F(1) - F(20));
wr32(c, (RW(3) + 0), c->f[1].u);
SET64(3, (s32)rd32(c, (RW(19) + 20)));
SET32(3, RW(3) + RW(17));
c->f[1].u = rd32(c, (RW(3) + 0));
c->fcc = F(1) <= F(0);
{ int t = !c->fcc;  if (t) goto L_003215A8; }
c->f[0].u = rd32(c, (RW(19) + 40));
c->f[0].f = (f32)(s32)c->f[0].u;
wr32(c, (RW(3) + 0), c->f[0].u);
SET64(5, (s32)rd32(c, (RW(19) + 4)));
{ int t = RSD(5) <= 0; SET64(6, RD(0) + RD(0)); if (t) goto L_00321260; }
SET64(7, (s32)rd32(c, (RW(19) + 0)));
SET32(4, RW(0) + -1);
L_00321240:;
SET64(3, (s32)rd32(c, (RW(7) + 76)));
{ int t = RD(3) == RD(4);  if (t) goto L_00321260; }
SET32(6, RW(6) + 1);
SET64(3, RSD(6) < RSD(5));
{ int t = RD(3) != RD(0); SET32(7, RW(7) + 80); if (t) { POLL(); goto L_00321240; } }
L_00321260:;
SET64(1, RSD(6) < RSD(5));
{ int t = RD(1) == RD(0);  if (t) goto L_003215A8; }
SET32(3, RW(6) << 2);
SET64(2, (s32)rd32(c, (RW(19) + 0)));
SET32(3, RW(3) + RW(6));
SET64(5, (s32)rd32(c, (RW(19) + 24)));
SET64(6, (s32)rd32(c, (RW(19) + 36)));
SET32(20, RW(3) << 4);
SET64(31, 0x32128c); SET32(4, RW(2) + RW(20)); MOD_F_00321FA0(c);
SET64(4, (s32)rd32(c, (RW(19) + 0)));
SET64(2, (s64)(s32)0x3c230000);
SET64(3, (s32)rd32(c, (RW(19) + 8)));
SET64(2, RD(2) | 0xd70a);
c->f[12].u = RW(0);
SET32(18, RW(4) + RW(20));
SET32(3, RW(3) + RW(23));
wr32(c, (RW(18) + 0), RW(3));
wr32(c, (RW(18) + 4), RW(0));
wr32(c, (RW(18) + 12), RW(2));
wr32(c, (RW(18) + 16), RW(0));
SET64(31, 0x3212c0); SET64(4, (s32)rd32(c, (RW(18) + 0))); MOD_F_0031E540(c);
rd128(c, (RW(2) + 0) & ~15u, &c->r[2]);
wr128(c, (RW(18) + 32) & ~15u, &c->r[2]);
SET64(2, (s32)rd32(c, (RW(18) + 72)));
c->f[0].u = rd32(c, (RW(18) + 32));
SET64(4, (s32)rd32(c, (RW(18) + 76)));
SET64(2, (s32)rd32(c, (RW(2) + 12)));
SET32(3, RW(4) << 3);
SET32(3, RW(3) - RW(4));
SET32(3, RW(3) << 6);
SET32(4, RW(2) + RW(3));
wr32(c, (RW(4) + 32), c->f[0].u);
c->f[0].u = rd32(c, (RW(18) + 36));
wr32(c, (RW(4) + 36), c->f[0].u);
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x321304);  rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(19) + 16)));
SET32(2, RW(19) + 48);
SET64(4, (s32)rd32(c, (RW(19) + 0)));
SET32(3, RW(3) + RW(16));
c->f[0].u = rd32(c, (RW(3) + 20));
SET32(4, RW(4) + RW(20));
wr32(c, (RW(4) + 12), c->f[0].u);
SET64(31, 0x321328); wr32(c, (RW(4) + 16), RW(2)); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_0032133C; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_00321354;
L_0032133C:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_00321354:;
SET64(2, (s64)(s32)0x4f800000);
SET64(4, (s64)(s32)0x3f800000);
c->f[0].u = RW(2);
c->f[3].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x3c230000);
SET64(3, RD(2) | 0xd70a);
SET64(2, (s32)rd32(c, (RW(19) + 0)));
SET32(2, RW(2) + RW(20));
c->f[2].u = RW(4);
c->f[1].u = RW(0);
c->facc = fpu(F(1) + F(2));
c->f[0].u = RW(3);
c->f[1].f = fpu(c->facc + F(2) * F(3));
c->f[0].f = fpu(F(0) * F(1));
SET64(31, 0x32139c); wr32(c, (RW(2) + 68), c->f[0].u); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_003213B0; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_003213C8;
L_003213B0:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_003213C8:;
SET64(2, (s64)(s32)0x4f800000);
SET64(4, (s32)rd32(c, (RW(19) + 16)));
c->f[0].u = RW(2);
SET64(7, (s64)(s32)0x3f000000);
c->f[3].f = fpu_div(F(1), F(0));
SET64(8, (s64)(s32)0x3f800000);
SET64(2, (s64)(s32)0x41c00000);
SET32(6, RW(4) + RW(16));
SET64(3, (s32)rd32(c, (RW(19) + 0)));
SET32(4, RW(3) + RW(20));
SET64(3, (s32)rd32(c, (RW(4) + 72)));
SET64(5, (s32)rd32(c, (RW(4) + 76)));
SET64(3, (s32)rd32(c, (RW(3) + 12)));
SET32(4, RW(5) << 3);
SET32(4, RW(4) - RW(5));
SET32(4, RW(4) << 6);
SET32(3, RW(3) + RW(4));
c->f[2].u = RW(7);
c->f[1].u = RW(0);
c->facc = fpu(F(1) + F(2));
c->f[4].u = RW(8);
c->f[1].u = rd32(c, (RW(6) + 12));
c->f[3].f = fpu(c->facc + F(4) * F(3));
c->f[2].u = rd32(c, (RW(6) + 16));
c->f[1].f = fpu(F(3) * F(1));
c->f[0].u = RW(2);
c->f[1].f = fpu(F(0) * F(1));
c->f[2].f = fpu(F(3) * F(2));
c->f[0].f = fpu(F(0) * F(2));
c->f[1].f = fpu(F(1) - F(4));
c->f[0].f = fpu(F(0) - F(4));
wr32(c, (RW(3) + 164), c->f[1].u);
wr32(c, (RW(3) + 168), c->f[0].u);
SET64(3, (s32)rd32(c, (RW(19) + 0)));
SET64(2, (s32)rd32(c, (RW(19) + 16)));
SET32(4, RW(3) + RW(20));
SET32(2, RW(2) + RW(16));
SET64(3, (s32)rd32(c, (RW(4) + 72)));
c->f[12].u = rd32(c, (RW(2) + 8));
SET64(4, (s32)rd32(c, (RW(4) + 76)));
SET64(2, (s32)rd32(c, (RW(3) + 12)));
SET32(3, RW(4) << 3);
SET32(3, RW(3) - RW(4));
SET32(3, RW(3) << 6);
SET64(31, 0x321488); SET32(4, RW(2) + RW(3)); MOD_F_0014E600(c);
SET64(2, (s32)rd32(c, (RW(19) + 0)));
c->f[12].u = rd32(c, (RW(19) + 44));
SET32(3, RW(2) + RW(20));
SET64(2, (s32)rd32(c, (RW(3) + 72)));
SET64(4, (s32)rd32(c, (RW(3) + 76)));
SET64(2, (s32)rd32(c, (RW(2) + 12)));
SET32(3, RW(4) << 3);
SET32(3, RW(3) - RW(4));
SET32(3, RW(3) << 6);
SET32(2, RW(2) + RW(3));
SET64(31, 0x3214b8); SET32(4, RW(2) + 192); MOD_F_00162AD0(c);
SET64(2, (s32)rd32(c, (RW(19) + 0)));
SET32(3, RW(2) + RW(20));
SET64(2, (s32)rd32(c, (RW(3) + 72)));
SET64(4, (s32)rd32(c, (RW(3) + 76)));
SET64(2, (s32)rd32(c, (RW(2) + 12)));
SET32(3, RW(4) << 3);
SET32(3, RW(3) - RW(4));
SET32(3, RW(3) << 6);
SET32(4, RW(2) + RW(3));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x3214ec);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(19) + 0)));
SET64(18, (s32)rd32(c, (RW(19) + 28)));
SET32(20, RW(2) + RW(20));
SET64(2, (s32)rd32(c, (RW(20) + 72)));
c->f[0].u = rd32(c, (RW(20) + 32));
SET64(4, (s32)rd32(c, (RW(20) + 76)));
SET64(2, (s32)rd32(c, (RW(2) + 12)));
SET32(3, RW(4) << 3);
SET32(3, RW(3) - RW(4));
SET32(3, RW(3) << 6);
SET32(4, RW(2) + RW(3));
wr32(c, (RW(4) + 32), c->f[0].u);
c->f[0].u = rd32(c, (RW(20) + 36));
wr32(c, (RW(4) + 36), c->f[0].u);
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x321534);  rt_call(c, t); }
SET64(21, (s32)rd32(c, (RW(20) + 72)));
SET64(4, (s32)rd32(c, (RW(20) + 76)));
SET64(2, (s32)rd32(c, (RW(21) + 12)));
SET32(3, RW(4) << 3);
SET32(3, RW(3) - RW(4));
SET32(20, RW(3) << 6);
SET32(2, RW(2) + RW(20));
SET64(31, 0x321558); SET64(4, (s32)rd32(c, (RW(2) + 12))); MOD_F_00141A90(c);
SET32(3, RW(0) + 1);
{ int t = RD(2) == RD(3);  if (t) goto L_00321588; }
{ int t = RD(18) == RD(0);  if (t) goto L_00321570; }
SET32(18, RW(18) + 672);
L_00321570:;
SET64(2, (s32)rd32(c, (RW(21) + 12)));
SET32(4, RW(2) + RW(20));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 112)));
{ u32 t = RW(25); SET64(31, 0x321588); SET64(5, RD(18) + RD(0)); rt_call(c, t); }
L_00321588:;
SET64(2, (s32)rd32(c, (RW(21) + 12)));
SET32(2, RW(2) + RW(20));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x3215a4); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
L_003215A8:;
SET64(3, (s32)rd32(c, (RW(19) + 12)));
SET32(22, RW(22) + 1);
SET32(17, RW(17) + 4);
SET32(23, RW(23) + 48);
SET64(3, RSD(22) < RSD(3));
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 24); if (t) { POLL(); goto L_003211EC; } }
L_003215C8:;
SET64(31, rd64(c, (RW(29) + 144)));
L_003215CC:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 128) & ~15u, &c->r[23]);
rd128(c, (RW(29) + 112) & ~15u, &c->r[22]);
rd128(c, (RW(29) + 96) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 160); return;
MOD_F_00321600(c); return;
}

void MOD_F_00321600(Ctx *c) { /* func_00321600 */
ENTER(0x321600);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, (s32)rd32(c, (RW(4) + 24)));
{ int t = RD(16) == RD(0); SET64(17, RD(4) + RD(0)); if (t) goto L_0032166C; }
SET64(4, (s32)rd32(c, (RW(16) + 8)));
SET64(5, (s64)(s32)0x320000);
SET64(31, 0x32162c); SET32(5, RW(5) + 6000); MOD_F_001022C0(c);
wr32(c, (RW(16) + 8), RW(0));
SET64(5, (s64)(s32)0x150000);
wr16(c, (RW(16) + 6), (u16)RW(0));
SET64(4, (s32)rd32(c, (RW(16) + 12)));
SET64(31, 0x321644); SET32(5, RW(5) + -10608); MOD_F_001022C0(c);
{ int t = RD(16) == RD(0); wr32(c, (RW(16) + 12), RW(0)); if (t) goto L_00321664; }
SET64(4, (s32)rd32(c, (RW(16) + 8)));
SET64(5, (s64)(s32)0x320000);
SET64(31, 0x32165c); SET32(5, RW(5) + 6000); MOD_F_001022C0(c);
wr32(c, (RW(16) + 8), RW(0));
wr16(c, (RW(16) + 6), (u16)RW(0));
L_00321664:;
SET64(31, 0x32166c); SET64(4, RD(16) + RD(0)); MOD_F_001004B0(c);
L_0032166C:;
wr32(c, (RW(17) + 24), RW(0));
SET64(5, (s64)(s32)0x320000);
SET64(4, (s32)rd32(c, (RW(17) + 0)));
SET64(31, 0x321680); SET32(5, RW(5) + 5920); MOD_F_001022C0(c);
wr32(c, (RW(17) + 0), RW(0));
SET64(5, (s64)(s32)0x320000);
SET64(4, (s32)rd32(c, (RW(17) + 8)));
SET64(31, 0x321694); SET32(5, RW(5) + 4352); MOD_F_001022C0(c);
wr32(c, (RW(17) + 8), RW(0));
SET64(31, 0x3216a0); SET64(4, (s32)rd32(c, (RW(17) + 20))); MOD_F_00100430(c);
wr32(c, (RW(17) + 20), RW(0));
SET64(3, rd8(c, (RW(17) + 32)));
if (RD(3) == RD(0)) { wr32(c, (RW(17) + 16), RW(0)); goto L_00321700; }
SET64(4, (s32)rd32(c, (RW(17) + 36)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 36), RW(0)); goto L_003216D0; }
SET64(25, (s32)rd32(c, (RW(4) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x3216cc); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 36), RW(0));
L_003216D0:;
SET64(31, 0x3216d8); SET64(4, (s32)rd32(c, (RW(17) + 52))); MOD_F_00100430(c);
wr32(c, (RW(17) + 52), RW(0));
SET64(4, (s32)rd32(c, (RW(17) + 56)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 56), RW(0)); goto L_003216FC; }
SET64(25, (s32)rd32(c, (RW(4) + 28)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x3216f8); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 56), RW(0));
L_003216FC:;
wr32(c, (RW(17) + 16), RW(0));
L_00321700:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00321720(c); return;
}

void MOD_F_00321720(Ctx *c) { /* func_00321720 */
ENTER(0x321720);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
if (RD(16) == RD(0)) { SET64(2, RD(16) + RD(0)); goto L_00321754; }
SET64(2, RD(5) << 48);
SET64(2, RSD(2) >> 48);
{ int t = RSD(2) <= 0;  if (t) goto L_00321750; }
SET64(31, 0x321750);  MOD_F_001004B0(c);
L_00321750:;
SET64(2, RD(16) + RD(0));
L_00321754:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_00321770(c); return;
}

void MOD_F_00321770(Ctx *c) { /* func_00321770 */
ENTER(0x321770);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
if (RD(16) == RD(0)) { SET64(2, RD(16) + RD(0)); goto L_003217A4; }
SET64(2, RD(5) << 48);
SET64(2, RSD(2) >> 48);
{ int t = RSD(2) <= 0;  if (t) goto L_003217A0; }
SET64(31, 0x3217a0);  MOD_F_001004B0(c);
L_003217A0:;
SET64(2, RD(16) + RD(0));
L_003217A4:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_003217C0(c); return;
}

void MOD_F_003217C0(Ctx *c) { /* func_003217C0 */
ENTER(0x3217c0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, (s32)rd32(c, (RW(4) + 24)));
SET64(2, (s16)rd16(c, (RW(16) + 6)));
{ int t = RSD(2) <= 0; SET64(18, RD(0) + RD(0)); if (t) goto L_00321828; }
SET64(17, RD(0) + RD(0));
L_003217E8:;
SET64(2, (s32)rd32(c, (RW(16) + 12)));
SET32(2, RW(2) + RW(17));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x321804);  rt_call(c, t); }
if (RD(2) != RD(0)) { SET64(2, (s16)rd16(c, (RW(16) + 6))); goto L_00321814; }
SET64(2, RD(0) + RD(0)); goto L_0032182C;
L_00321814:;
SET32(18, RW(18) + 1);
SET64(2, RSD(18) < RSD(2));
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 448); if (t) { POLL(); goto L_003217E8; } }
L_00321828:;
SET64(2, RD(0) + (s64)1);
L_0032182C:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_00321850(c); return;
}

void MOD_F_00321850(Ctx *c) { /* func_00321850 */
ENTER(0x321850);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 4)));
{ int t = RSD(3) <= 0; SET64(7, RD(0) + RD(0)); if (t) goto L_003218A0; }
SET64(6, RD(0) + RD(0));
SET32(5, RW(0) + -1);
L_00321878:;
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET32(7, RW(7) + 1);
SET32(3, RW(3) + RW(6));
wr32(c, (RW(3) + 72), RW(0));
wr32(c, (RW(3) + 76), RW(5));
wr32(c, (RW(3) + 64), RW(0));
SET64(3, (s32)rd32(c, (RW(4) + 4)));
SET64(3, RSD(7) < RSD(3));
{ int t = RD(3) != RD(0); SET32(6, RW(6) + 80); if (t) { POLL(); goto L_00321878; } }
L_003218A0:;
SET64(16, (s32)rd32(c, (RW(4) + 24)));
SET64(7, (s16)rd16(c, (RW(16) + 6)));
{ int t = RSD(7) <= 0; SET64(18, RD(0) + RD(0)); if (t) goto L_003218E8; }
SET64(17, RD(0) + RD(0));
L_003218B4:;
SET64(2, (s32)rd32(c, (RW(16) + 12)));
SET32(2, RW(2) + RW(17));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x3218d0); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(7, (s16)rd16(c, (RW(16) + 6)));
SET32(18, RW(18) + 1);
SET64(3, RSD(18) < RSD(7));
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 448); if (t) { POLL(); goto L_003218B4; } }
L_003218E8:;
{ int t = RSD(7) <= 0; SET64(9, RD(0) + RD(0)); if (t) goto L_00321948; }
SET64(8, RD(0) + RD(0));
SET32(5, RW(0) + -1);
L_003218F8:;
SET32(6, RW(9) + -1);
{ int t = RSD(6) >= 0;  if (t) goto L_00321908; }
SET64(6, RD(5) + RD(0));
L_00321908:;
SET32(4, RW(9) + 1);
SET64(3, RSD(4) < RSD(7));
{ int t = RD(3) != RD(0);  if (t) goto L_0032191C; }
SET64(4, RD(5) + RD(0));
L_0032191C:;
SET64(3, (s32)rd32(c, (RW(16) + 8)));
SET32(3, RW(3) + RW(8));
wr16(c, (RW(3) + 0), (u16)RW(9));
wr16(c, (RW(3) + 2), (u16)RW(6));
SET32(9, RW(9) + 1);
wr16(c, (RW(3) + 4), (u16)RW(4));
SET64(7, (s16)rd16(c, (RW(16) + 6)));
SET64(3, RSD(9) < RSD(7));
{ int t = RD(3) != RD(0); SET32(8, RW(8) + 6); if (t) { POLL(); goto L_003218F8; } }
L_00321948:;
wr16(c, (RW(16) + 0), (u16)RW(0));
SET32(3, RW(0) + -1);
wr16(c, (RW(16) + 2), (u16)RW(3));
SET64(3, (s16)rd16(c, (RW(16) + 6)));
wr16(c, (RW(16) + 4), (u16)RW(3));
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_00321980(c); return;
}

void MOD_F_00321980(Ctx *c) { /* func_00321980 */
ENTER(0x321980);
SET32(29, RW(29) + -160);
wr64(c, (RW(29) + 144), RD(31));
wr128(c, (RW(29) + 128) & ~15u, &c->r[30]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[23]);
SET64(30, RD(8) + RD(0));
wr128(c, (RW(29) + 96) & ~15u, &c->r[22]);
SET64(23, RD(7) + RD(0));
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
SET64(22, RD(6) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
SET64(21, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(5) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET32(4, RW(0) + 16);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(31, 0x3219c8); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_00100670(c);
if (RD(2) == RD(0)) { wr32(c, (RW(21) + 24), RW(2)); goto L_003219E0; }
wr32(c, (RW(2) + 8), RW(0));
wr16(c, (RW(2) + 6), (u16)RW(0));
wr32(c, (RW(2) + 12), RW(0));
wr32(c, (RW(21) + 24), RW(2));
L_003219E0:;
SET64(18, RD(2) + RD(0));
SET32(2, RW(20) << 3);
SET64(17, RD(0) + RD(0));
SET32(2, RW(2) - RW(20));
SET32(2, RW(2) << 6);
SET64(31, 0x3219fc); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_00321A2C; }
SET64(5, (s64)(s32)0x150000);
SET64(6, (s64)(s32)0x150000);
SET32(17, RW(0) + 1);
SET64(4, RD(16) + RD(0));
SET32(5, RW(5) + -10192);
SET32(6, RW(6) + -10608);
SET32(7, RW(0) + 448);
SET64(31, 0x321a28); SET64(8, RD(20) + RD(0)); MOD_F_00102580(c);
SET64(16, RD(2) + RD(0));
L_00321A2C:;
SET64(6, (s64)(s32)0x4b0000);
SET64(8, (s64)(s32)0x4b0000);
SET64(4, RD(16) + RD(0));
SET64(5, RD(0) + RD(0));
SET32(6, RW(6) + 32104);
SET32(7, RW(0) + 298);
SET32(8, RW(8) + 32080);
SET64(31, 0x321a50); wr32(c, (RW(18) + 12), RW(16)); MOD_F_001A7DE0(c);
SET64(4, RD(18) + RD(0));
SET64(31, 0x321a5c); SET64(5, RD(20) + RD(0)); MOD_F_00321BA0(c);
{ int t = RSD(20) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_00321AB0; }
SET64(16, RD(0) + RD(0));
L_00321A68:;
SET64(2, (s32)rd32(c, (RW(18) + 12)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x321a80);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 12)));
SET32(2, RW(2) + RW(16));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x321a9c); SET32(5, RW(0) + 1); rt_call(c, t); }
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(20));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 448); if (t) { POLL(); goto L_00321A68; } }
L_00321AB0:;
SET32(2, RW(20) << 2);
SET32(2, RW(2) + RW(20));
SET64(16, RD(0) + RD(0));
SET32(2, RW(2) << 4);
wr32(c, (RW(21) + 4), RW(20));
SET64(31, 0x321acc); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(19, RD(2) + RD(0)); if (t) goto L_00321AFC; }
SET64(5, (s64)(s32)0x320000);
SET64(6, (s64)(s32)0x320000);
SET64(8, RD(20) + RD(0));
SET32(16, RW(0) + 1);
SET64(4, RD(19) + RD(0));
SET32(5, RW(5) + 7008);
SET32(6, RW(6) + 5920);
SET64(31, 0x321af8); SET32(7, RW(0) + 80); MOD_F_00102580(c);
SET64(19, RD(2) + RD(0));
L_00321AFC:;
wr32(c, (RW(21) + 0), RW(19));
SET64(5, RD(23) + RD(0));
SET64(6, RD(30) + RD(0));
SET64(4, RD(21) + RD(0));
SET64(31, 0x321b14); wr32(c, (RW(21) + 28), RW(22)); MOD_F_00320F60(c);
wr32(c, (RW(21) + 40), RW(0));
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(21) + 44), RW(3));
wr32(c, (RW(21) + 48), RW(3));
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
SET32(29, RW(29) + 160); return;
MOD_F_00321B60(c); return;
}

void MOD_F_00321B60(Ctx *c) { /* func_00321B60 */
ENTER(0x321b60);
wr32(c, (RW(4) + 32), RW(0));
SET64(5, (s64)(s32)0x3f800000);
wr32(c, (RW(4) + 36), RW(0));
SET32(3, RW(0) + -1);
wr32(c, (RW(4) + 40), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 44), RW(5));
wr32(c, (RW(4) + 48), RW(0));
wr32(c, (RW(4) + 52), RW(0));
wr32(c, (RW(4) + 56), RW(0));
wr32(c, (RW(4) + 60), RW(5));
wr32(c, (RW(4) + 72), RW(0));
wr32(c, (RW(4) + 76), RW(3));
wr32(c, (RW(4) + 64), RW(0)); return;
MOD_F_00321BA0(c); return;
}

void MOD_F_00321BA0(Ctx *c) { /* func_00321BA0 */
ENTER(0x321ba0);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(0) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(16, RD(5) + RD(0));
SET32(2, RW(16) << 1);
SET32(2, RW(2) + RW(16));
SET32(2, RW(2) << 1);
SET64(31, 0x321bd8); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(19, RD(2) + RD(0)); if (t) goto L_00321C08; }
SET64(5, (s64)(s32)0x320000);
SET64(6, (s64)(s32)0x320000);
SET32(18, RW(0) + 1);
SET64(4, RD(19) + RD(0));
SET32(5, RW(5) + 7344);
SET32(6, RW(6) + 6000);
SET32(7, RW(0) + 6);
SET64(31, 0x321c04); SET64(8, RD(16) + RD(0)); MOD_F_00102580(c);
SET64(19, RD(2) + RD(0));
L_00321C08:;
SET64(7, RD(16) << 48);
wr32(c, (RW(17) + 8), RW(19));
SET64(7, RSD(7) >> 48);
SET64(9, RD(0) + RD(0));
{ int t = RSD(7) <= 0; wr16(c, (RW(17) + 6), (u16)RW(16)); if (t) goto L_00321C78; }
SET64(8, RD(0) + RD(0));
SET32(5, RW(0) + -1);
L_00321C28:;
SET32(6, RW(9) + -1);
{ int t = RSD(6) >= 0;  if (t) goto L_00321C38; }
SET64(6, RD(5) + RD(0));
L_00321C38:;
SET32(4, RW(9) + 1);
SET64(3, RSD(4) < RSD(7));
{ int t = RD(3) != RD(0);  if (t) goto L_00321C4C; }
SET64(4, RD(5) + RD(0));
L_00321C4C:;
SET64(3, (s32)rd32(c, (RW(17) + 8)));
SET32(3, RW(3) + RW(8));
wr16(c, (RW(3) + 0), (u16)RW(9));
wr16(c, (RW(3) + 2), (u16)RW(6));
SET32(9, RW(9) + 1);
wr16(c, (RW(3) + 4), (u16)RW(4));
SET64(7, (s16)rd16(c, (RW(17) + 6)));
SET64(3, RSD(9) < RSD(7));
{ int t = RD(3) != RD(0); SET32(8, RW(8) + 6); if (t) { POLL(); goto L_00321C28; } }
L_00321C78:;
wr16(c, (RW(17) + 0), (u16)RW(0));
SET32(3, RW(0) + -1);
wr16(c, (RW(17) + 2), (u16)RW(3));
SET64(3, (s16)rd16(c, (RW(17) + 6)));
wr16(c, (RW(17) + 4), (u16)RW(3));
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_00321CB0(c); return;
}

void MOD_F_00321CB0(Ctx *c) { /* func_00321CB0 */
ENTER(0x321cb0);
SET64(2, RD(4) + RD(0)); return;
MOD_F_00321CC0(c); return;
}

void MOD_F_00321CC0(Ctx *c) { /* func_00321CC0 */
ENTER(0x321cc0);
wr32(c, (RW(4) + 24), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 16), RW(0));
wr8(c, (RW(4) + 32), (u8)RW(0)); return;
MOD_F_00321CE0(c); return;
}

void MOD_F_00321CE0(Ctx *c) { /* func_00321CE0 */
ENTER(0x321ce0);
SET32(29, RW(29) + -32);
SET32(3, RW(0) + -1);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 76)));
if (RD(4) == RD(3)) { SET64(31, rd64(c, (RW(29) + 16))); goto L_00321F94; }
c->f[0].u = rd32(c, (RW(16) + 4));
wr32(c, (RW(16) + 8), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(16) + 16)));
if (RD(2) == RD(0)) { c->f[1].u = rd32(c, (RW(16) + 4)); goto L_00321D38; }
c->f[3].u = rd32(c, (RW(16) + 12));
c->f[1].u = rd32(c, (RW(16) + 4));
c->f[0].u = RW(0);
c->f[3].f = fpu(F(3) * F(12));
c->f[2].u = rd32(c, (RW(2) + 0));
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(2) * F(3));
wr32(c, (RW(16) + 4), c->f[0].u); goto L_00321D50;
L_00321D38:;
c->f[2].u = rd32(c, (RW(16) + 12));
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(2) * F(12));
wr32(c, (RW(16) + 4), c->f[0].u);
L_00321D50:;
SET64(4, (s32)rd32(c, (RW(16) + 0)));
c->f[12].u = rd32(c, (RW(16) + 4));
SET64(2, (s32)rd32(c, (RW(4) + 20)));
SET64(3, (s32)rd32(c, (RW(4) + 28)));
SET32(2, RW(2) << 4);
SET32(2, RW(2) + RW(3));
c->f[0].u = rd32(c, (RW(2) + -4));
c->fcc = F(12) < F(0);
{ int t = c->fcc;  if (t) goto L_00321E58; }
SET64(4, (s32)rd32(c, (RW(16) + 76)));
SET32(5, RW(0) + -1);
SET64(3, (s32)rd32(c, (RW(16) + 72)));
SET64(6, RD(4) << 48);
SET64(6, RSD(6) >> 48);
SET64(8, (s32)rd32(c, (RW(3) + 8)));
SET32(2, RW(6) << 1);
SET32(2, RW(2) + RW(6));
SET32(2, RW(2) << 1);
SET32(6, RW(8) + RW(2));
SET64(7, (s16)rd16(c, (RW(6) + 2)));
if (RD(7) != RD(5)) { SET32(5, RW(7) << 1); goto L_00321DB8; }
SET64(5, (s16)rd16(c, (RW(6) + 4)));
wr16(c, (RW(3) + 2), (u16)RW(5)); goto L_00321DCC;
L_00321DB8:;
SET64(6, (s16)rd16(c, (RW(6) + 4)));
SET32(5, RW(5) + RW(7));
SET32(5, RW(5) << 1);
SET32(5, RW(8) + RW(5));
wr16(c, (RW(5) + 4), (u16)RW(6));
L_00321DCC:;
SET64(8, (s32)rd32(c, (RW(3) + 8)));
SET32(5, RW(0) + -1);
SET32(6, RW(8) + RW(2));
SET64(7, (s16)rd16(c, (RW(6) + 4)));
if (RD(7) == RD(5)) { SET64(7, (s32)rd32(c, (RW(3) + 8))); goto L_00321E00; }
SET32(5, RW(7) << 1);
SET64(6, (s16)rd16(c, (RW(6) + 2)));
SET32(5, RW(5) + RW(7));
SET32(5, RW(5) << 1);
SET32(5, RW(8) + RW(5));
wr16(c, (RW(5) + 2), (u16)RW(6));
SET64(7, (s32)rd32(c, (RW(3) + 8)));
L_00321E00:;
SET32(5, RW(4) << 3);
SET64(8, (s16)rd16(c, (RW(3) + 0)));
SET32(5, RW(5) - RW(4));
SET32(6, RW(5) << 6);
SET32(2, RW(7) + RW(2));
wr16(c, (RW(2) + 4), (u16)RW(8));
wr16(c, (RW(3) + 0), (u16)RW(4));
SET64(2, (s16)rd16(c, (RW(3) + 4)));
SET32(2, RW(2) + 1);
wr16(c, (RW(3) + 4), (u16)RW(2));
SET64(2, (s32)rd32(c, (RW(3) + 12)));
SET32(2, RW(6) + RW(2));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x321e44); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 72), RW(0));
SET32(3, RW(0) + -1);
wr32(c, (RW(16) + 76), RW(3));
wr32(c, (RW(16) + 64), RW(0)); goto L_00321F90;
L_00321E58:;
SET64(31, 0x321e60);  MOD_F_0031E540(c);
rd128(c, (RW(2) + 0) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 48) & ~15u, &c->r[2]);
c->f[12].u = rd32(c, (RW(16) + 8));
SET64(31, 0x321e74); SET64(4, (s32)rd32(c, (RW(16) + 0))); MOD_F_0031E540(c);
c->f[2].u = rd32(c, (RW(16) + 48));
SET64(3, (s64)(s32)0x40490000);
c->f[1].u = rd32(c, (RW(2) + 0));
SET64(3, RD(3) | 0xfdb);
c->f[0].u = RW(3);
c->f[1].f = fpu(F(2) - F(1));
wr32(c, (RW(16) + 48), c->f[1].u);
c->f[2].u = rd32(c, (RW(2) + 4));
c->f[1].u = rd32(c, (RW(16) + 52));
c->f[1].f = fpu(F(1) - F(2));
wr32(c, (RW(16) + 52), c->f[1].u);
c->f[2].u = rd32(c, (RW(2) + 8));
c->f[1].u = rd32(c, (RW(16) + 56));
c->f[1].f = fpu(F(1) - F(2));
wr32(c, (RW(16) + 56), c->f[1].u);
c->f[2].u = rd32(c, (RW(16) + 48));
c->f[1].u = rd32(c, (RW(16) + 32));
c->f[1].f = fpu(F(1) + F(2));
wr32(c, (RW(16) + 32), c->f[1].u);
c->f[2].u = rd32(c, (RW(16) + 52));
c->f[1].u = rd32(c, (RW(16) + 36));
c->f[1].f = fpu(F(1) + F(2));
wr32(c, (RW(16) + 36), c->f[1].u);
c->f[2].u = rd32(c, (RW(16) + 56));
c->f[1].u = rd32(c, (RW(16) + 40));
c->f[1].f = fpu(F(1) + F(2));
wr32(c, (RW(16) + 40), c->f[1].u);
SET64(2, (s32)rd32(c, (RW(16) + 72)));
c->f[1].u = rd32(c, (RW(16) + 32));
SET64(4, (s32)rd32(c, (RW(16) + 76)));
SET64(2, (s32)rd32(c, (RW(2) + 12)));
SET32(3, RW(4) << 3);
SET32(3, RW(3) - RW(4));
SET32(3, RW(3) << 6);
SET32(4, RW(2) + RW(3));
wr32(c, (RW(4) + 32), c->f[1].u);
c->f[1].u = rd32(c, (RW(16) + 36));
wr32(c, (RW(4) + 36), c->f[1].u);
c->f[2].u = rd32(c, (RW(16) + 68));
c->f[1].u = rd32(c, (RW(16) + 64));
c->f[1].f = fpu(F(1) + F(2));
c->fcc = F(1) < F(0);
{ int t = c->fcc; wr32(c, (RW(16) + 64), c->f[1].u); if (t) goto L_00321F44; }
SET64(2, (s64)(s32)0x40c90000);
SET64(2, RD(2) | 0xfdb);
c->f[0].u = RW(2);
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(16) + 64), c->f[0].u); goto L_00321F78;
L_00321F44:;
SET64(2, (s64)(s32)0xc0490000);
SET64(2, RD(2) | 0xfdb);
c->f[0].u = RW(2);
c->fcc = F(1) < F(0);
if (!c->fcc) { c->f[0].u = rd32(c, (RW(16) + 64)); goto L_00321F7C; }
SET64(2, (s64)(s32)0x40c90000);
SET64(2, RD(2) | 0xfdb);
c->f[0].u = RW(2);
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(16) + 64), c->f[0].u);
L_00321F78:;
c->f[0].u = rd32(c, (RW(16) + 64));
L_00321F7C:;
wr32(c, (RW(4) + 416), c->f[0].u);
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x321f90);  rt_call(c, t); }
L_00321F90:;
SET64(31, rd64(c, (RW(29) + 16)));
L_00321F94:;
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_00321FA0(Ctx *c) { /* func_00321FA0 */
ENTER(0x321fa0);
SET32(29, RW(29) + -48);
SET32(8, RW(0) + -1);
wr64(c, (RW(29) + 32), RD(31));
SET64(2, RD(8) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr32(c, (RW(4) + 72), RW(5));
SET64(3, (s16)rd16(c, (RW(5) + 4)));
{ int t = RD(3) == RD(0); SET64(17, RD(4) + RD(0)); if (t) goto L_00322038; }
SET64(2, (s16)rd16(c, (RW(5) + 0)));
SET64(3, (s32)rd32(c, (RW(5) + 8)));
SET32(4, RW(2) << 1);
SET32(4, RW(4) + RW(2));
SET32(7, RW(4) << 1);
SET32(3, RW(3) + RW(7));
SET64(3, (s16)rd16(c, (RW(3) + 4)));
wr16(c, (RW(5) + 0), (u16)RW(3));
SET64(3, (s32)rd32(c, (RW(5) + 8)));
SET32(3, RW(3) + RW(7));
wr16(c, (RW(3) + 2), (u16)RW(8));
SET64(3, (s32)rd32(c, (RW(5) + 8)));
SET64(4, (s16)rd16(c, (RW(5) + 2)));
SET32(3, RW(3) + RW(7));
wr16(c, (RW(3) + 4), (u16)RW(4));
SET64(7, (s16)rd16(c, (RW(5) + 2)));
if (RSD(7) < 0) { wr16(c, (RW(5) + 2), (u16)RW(2)); goto L_0032202C; }
SET32(4, RW(7) << 1);
SET64(3, (s32)rd32(c, (RW(5) + 8)));
SET32(4, RW(4) + RW(7));
SET32(4, RW(4) << 1);
SET32(3, RW(3) + RW(4));
wr16(c, (RW(3) + 2), (u16)RW(2));
wr16(c, (RW(5) + 2), (u16)RW(2));
L_0032202C:;
SET64(3, (s16)rd16(c, (RW(5) + 4)));
SET32(3, RW(3) + -1);
wr16(c, (RW(5) + 4), (u16)RW(3));
L_00322038:;
SET64(3, RD(2) << 48);
SET64(3, RSD(3) >> 48);
wr32(c, (RW(17) + 76), RW(3));
SET32(2, RW(3) << 3);
SET64(4, (s32)rd32(c, (RW(17) + 72)));
SET32(2, RW(2) - RW(3));
SET32(3, RW(2) << 6);
SET64(2, (s32)rd32(c, (RW(4) + 12)));
SET32(16, RW(2) + RW(3));
SET64(31, 0x322064); wr32(c, (RW(16) + 160), RW(6)); MOD_F_001943E0(c);
SET32(4, RW(0) + 11);
SET64(3, (s64)(s32)0x41c00000);
div_u(c, 0, RW(2), RW(4));
c->f[1].u = RW(3);
SET64(2, c->hi.d[0]);
SET32(2, RW(2) + RW(0));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_00322094; }
c->f[0].u = RW(2);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_003220AC;
L_00322094:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_003220AC:;
c->f[1].f = fpu(F(1) * F(0));
SET64(2, (s64)(s32)0x41b80000);
SET64(4, RD(16) + RD(0));
c->f[0].u = RW(2);
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(16) + 172), c->f[1].u);
wr32(c, (RW(16) + 176), RW(0));
wr32(c, (RW(16) + 180), c->f[0].u);
wr32(c, (RW(16) + 184), RW(2));
wr32(c, (RW(16) + 164), RW(2));
SET64(31, 0x3220e0); wr32(c, (RW(16) + 168), RW(2)); MOD_F_0014E760(c);
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(31, 0x3220f0); SET32(4, RW(16) + 192); MOD_F_00162B00(c);
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(31, 0x322100); SET32(4, RW(16) + 192); MOD_F_00162AF0(c);
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(31, 0x322110); SET32(4, RW(16) + 192); MOD_F_00162AE0(c);
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(31, 0x322120); SET32(4, RW(16) + 192); MOD_F_00162AD0(c);
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x322130); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET64(3, (s64)(s32)0x3c230000);
SET64(3, RD(3) | 0xd70a);
wr32(c, (RW(17) + 68), RW(3));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_00322150(Ctx *c) { /* func_00322150 */
ENTER(0x322150);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x322160);  MOD_F_001581F0(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_00322170(c); return;
}

void MOD_F_00322170(Ctx *c) { /* func_00322170 */
ENTER(0x322170);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(3, (s32)rd32(c, (RW(4) + 2260)));
{ int t = RD(3) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_003221E4; }
c->f[1].u = rd32(c, (RW(16) + 0));
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(2);
c->fcc = F(1) < F(0);
if (!c->fcc) { SET64(4, (s32)rd32(c, (RW(3) + 256))); goto L_003221C8; }
SET64(4, (s32)rd32(c, (RW(3) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x3221c0); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 2260))); goto L_003221DC;
L_003221C8:;
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x3221d8); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 2260)));
L_003221DC:;
SET64(31, 0x3221e4); SET64(5, RD(16) + RD(0)); MOD_F_001525C0(c);
L_003221E4:;
SET64(4, RD(17) + RD(0));
SET64(31, 0x3221f0); SET64(5, RD(16) + RD(0)); MOD_F_00158200(c);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00322210(c); return;
}

void MOD_F_00322210(Ctx *c) { /* func_00322210 */
ENTER(0x322210);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(31, 0x322234); SET64(16, RD(6) + RD(0)); MOD_F_00159230(c);
SET64(4, (s32)rd32(c, (RW(18) + 2260)));
if (RD(4) == RD(0)) { SET64(31, rd64(c, (RW(29) + 48))); goto L_00322258; }
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(5, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 128)));
{ u32 t = RW(25); SET64(31, 0x322254); SET64(6, RD(16) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 48)));
L_00322258:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_00322270(c); return;
}

void MOD_F_00322270(Ctx *c) { /* func_00322270 */
ENTER(0x322270);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x322284); SET64(16, RD(4) + RD(0)); MOD_F_00158880(c);
SET64(4, (s32)rd32(c, (RW(16) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x322298);  rt_call(c, t); }
SET64(3, RD(2) & 0xff);
{ int t = RD(3) != RD(0);  if (t) goto L_00322330; }
SET64(3, (s32)rd32(c, (RW(16) + 2260)));
{ int t = RD(3) == RD(0);  if (t) goto L_00322330; }
rd128(c, (RW(16) + 288) & ~15u, &c->r[2]);
SET32(4, RW(3) + 288);
wr128(c, (RW(3) + 288) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 304) & ~15u, &c->r[2]);
wr128(c, (RW(3) + 304) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 320) & ~15u, &c->r[2]);
wr128(c, (RW(3) + 320) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 336) & ~15u, &c->r[2]);
SET64(31, 0x3222d8); wr128(c, (RW(3) + 336) & ~15u, &c->r[2]); MOD_F_002A1AB0(c);
SET64(3, (s32)rd32(c, (RW(16) + 2260)));
SET64(6, (s32)rd32(c, (RW(16) + 900)));
SET64(5, (s32)rd32(c, (RW(3) + 900)));
SET64(3, rd16(c, (RW(3) + 898)));
{ int t = RD(3) == RD(0); SET64(4, RD(0) + RD(0)); if (t) goto L_00322330; }
L_003222F0:;
rd128(c, (RW(6) + 64) & ~15u, &c->r[3]);
SET32(4, RW(4) + 1);
wr128(c, (RW(5) + 64) & ~15u, &c->r[3]);
rd128(c, (RW(6) + 80) & ~15u, &c->r[3]);
wr128(c, (RW(5) + 80) & ~15u, &c->r[3]);
rd128(c, (RW(6) + 96) & ~15u, &c->r[3]);
wr128(c, (RW(5) + 96) & ~15u, &c->r[3]);
rd128(c, (RW(6) + 112) & ~15u, &c->r[3]);
wr128(c, (RW(5) + 112) & ~15u, &c->r[3]);
SET32(6, RW(6) + 288);
SET64(3, (s32)rd32(c, (RW(16) + 2260)));
SET64(3, rd16(c, (RW(3) + 898)));
SET64(3, RD(4) < RD(3));
{ int t = RD(3) != RD(0); SET32(5, RW(5) + 288); if (t) { POLL(); goto L_003222F0; } }
L_00322330:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_00322340(Ctx *c) { /* func_00322340 */
ENTER(0x322340);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(16, RD(0) + RD(0));
SET64(3, RD(16) & 0xffff);
L_0032235C:;
SET32(2, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 1);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 3);
SET32(2, RW(17) + RW(2));
SET32(3, RW(2) + 1036);
SET64(2, rd8(c, (RW(2) + 1100)));
if (RD(2) == RD(0)) { SET64(25, (s32)rd32(c, (RW(3) + 80))); goto L_0032238C; }
SET32(2, RW(0) + 1); goto L_00322398;
L_0032238C:;
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x322398); SET32(4, RW(3) + 64); rt_call(c, t); }
L_00322398:;
SET64(2, RD(2) & 0xff);
if (RD(2) == RD(0)) { SET32(2, RW(16) + 1); goto L_003223AC; }
SET64(2, RD(0) + RD(0)); goto L_003223EC;
L_003223AC:;
SET64(16, RD(2) & 0xffff);
SET64(2, RSD(16) < (s64)8);
if (RD(2) != RD(0)) { SET64(3, RD(16) & 0xffff); { POLL(); goto L_0032235C; } }
SET64(4, (s32)rd32(c, (RW(17) + 256)));
SET64(31, 0x3223c8); SET64(16, RD(0) + RD(0)); MOD_F_00141A90(c);
SET32(3, RW(0) + 3);
if (RD(2) == RD(3)) { SET64(16, RD(0) + (s64)1); goto L_003223E8; }
{ int t = RD(2) == RD(0);  if (t) goto L_003223E4; }
SET64(2, RD(16) & 0xff); goto L_003223EC;
L_003223E4:;
SET64(16, RD(0) + (s64)1);
L_003223E8:;
SET64(2, RD(16) & 0xff);
L_003223EC:;
SET64(2, RD(2) & 0xff);
if (RD(2) != RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 2260))); goto L_00322400; }
SET64(2, RD(0) + RD(0)); goto L_00322430;
L_00322400:;
if (RD(4) == RD(0)) { SET32(2, RW(0) + 1); goto L_00322430; }
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x322418);  rt_call(c, t); }
SET64(2, RD(2) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_0032242C; }
SET64(2, RD(0) + RD(0)); goto L_00322430;
L_0032242C:;
SET32(2, RW(0) + 1);
L_00322430:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00322450(c); return;
}

void MOD_F_00322450(Ctx *c) { /* func_00322450 */
ENTER(0x322450);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x32246c); SET64(16, RD(5) + RD(0)); MOD_F_00159340(c);
SET64(4, (s32)rd32(c, (RW(17) + 2260)));
if (RD(4) == RD(0)) { SET64(31, rd64(c, (RW(29) + 32))); goto L_003224A0; }
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x322488); SET64(5, RD(16) + RD(0)); rt_call(c, t); }
SET64(31, 0x322490); SET64(4, rd16(c, (RW(17) + 2256))); MOD_F_003073F0(c);
SET64(4, (s32)rd32(c, (RW(17) + 2260)));
SET64(31, 0x32249c); SET64(5, RD(2) + RD(0)); MOD_F_001CA780(c);
SET64(31, rd64(c, (RW(29) + 32)));
L_003224A0:;
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_003224B0(Ctx *c) { /* func_003224B0 */
ENTER(0x3224b0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x3224cc); SET64(16, RD(5) + RD(0)); MOD_F_00159360(c);
SET64(4, (s32)rd32(c, (RW(17) + 2260)));
if (RD(4) == RD(0)) { SET64(31, rd64(c, (RW(29) + 32))); goto L_00322504; }
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(5, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x3224ec); SET64(6, RD(0) + RD(0)); rt_call(c, t); }
SET64(31, 0x3224f4); SET64(4, rd16(c, (RW(17) + 2256))); MOD_F_003073F0(c);
SET64(4, (s32)rd32(c, (RW(17) + 2260)));
SET64(31, 0x322500); SET64(5, RD(2) + RD(0)); MOD_F_001CA7A0(c);
SET64(31, rd64(c, (RW(29) + 32)));
L_00322504:;
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00322520(c); return;
}

void MOD_F_00322520(Ctx *c) { /* func_00322520 */
ENTER(0x322520);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x322530);  MOD_F_001590E0(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_00322540(c); return;
}

void MOD_F_00322540(Ctx *c) { /* func_00322540 */
ENTER(0x322540);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x322550);  MOD_F_00159100(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_00322560(c); return;
}

void MOD_F_00322560(Ctx *c) { /* func_00322560 */
ENTER(0x322560);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x322570);  MOD_F_00159140(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_00322580(c); return;
}

void MOD_F_00322580(Ctx *c) { /* func_00322580 */
ENTER(0x322580);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x322594); SET64(16, RD(4) + RD(0)); MOD_F_001596A0(c);
SET64(3, (s32)rd32(c, (RW(16) + 2260)));
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 16))); goto L_00322630; }
SET64(3, rd8(c, (RW(16) + 2258)));
{ int t = RD(3) != RD(0);  if (t) goto L_0032262C; }
SET64(31, 0x3225b4); SET64(4, (s32)rd32(c, (RW(16) + 2352))); MOD_F_0013FFB0(c);
SET64(5, rd16(c, (RW(16) + 1744)));
if (RD(5) == RD(0)) { SET64(2, RD(16) + RD(0)); goto L_003225CC; }
SET64(31, 0x3225c8); SET64(4, (s32)rd32(c, (RW(16) + 2352))); MOD_F_0013FF40(c);
SET64(2, RD(16) + RD(0));
L_003225CC:;
if (RD(16) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 2260))); goto L_003225DC; }
SET64(2, (s32)rd32(c, (RW(16) + 912)));
SET64(4, (s32)rd32(c, (RW(16) + 2260)));
L_003225DC:;
SET64(5, (s32)rd32(c, (RW(16) + 2352)));
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 124)));
{ u32 t = RW(25); SET64(31, 0x3225f0); SET64(6, RD(0) < RD(2)); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 2260)));
SET64(6, RD(0) + RD(0));
SET64(2, (s32)rd32(c, (RW(16) + 1752)));
SET64(3, (s32)rd32(c, (RW(28) + -30844)));
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(2, (s32)rd32(c, (RW(2) + 12)));
SET32(3, RW(3) << 6);
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x322618); SET32(5, RW(2) + RW(3)); rt_call(c, t); }
SET64(31, 0x322620); SET64(4, (s32)rd32(c, (RW(16) + 2352))); MOD_F_00100430(c);
wr32(c, (RW(16) + 2352), RW(0));
SET32(3, RW(0) + 1);
wr8(c, (RW(16) + 2258), (u8)RW(3));
L_0032262C:;
SET64(31, rd64(c, (RW(29) + 16)));
L_00322630:;
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_00322640(c); return;
}

void MOD_F_00322640(Ctx *c) { /* func_00322640 */
ENTER(0x322640);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, rd8(c, (RW(4) + 917)));
{ int t = RD(2) != RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_00322668; }
SET64(31, 0x322660); SET64(4, (s32)rd32(c, (RW(16) + 2352))); MOD_F_00100430(c);
wr32(c, (RW(16) + 2352), RW(0)); goto L_0032266C;
L_00322668:;
wr32(c, (RW(16) + 2352), RW(0));
L_0032266C:;
SET64(4, (s32)rd32(c, (RW(16) + 2260)));
if (RD(4) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_0032268C; }
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x322688); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(4, RD(16) + RD(0));
L_0032268C:;
SET64(31, 0x322694); wr32(c, (RW(16) + 2260), RW(0)); MOD_F_0015A910(c);
wr8(c, (RW(16) + 917), (u8)RW(0));
wr8(c, (RW(16) + 2258), (u8)RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_003226B0(c); return;
}

void MOD_F_003226B0(Ctx *c) { /* func_003226B0 */
ENTER(0x3226b0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
SET64(17, RD(5) + RD(0));
SET64(31, 0x3226d0); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_0015B330(c);
SET64(3, (s32)rd32(c, (RW(17) + 2352)));
wr32(c, (RW(18) + 2352), RW(3));
SET64(3, (s32)rd32(c, (RW(17) + 2260)));
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 48))); goto L_0032271C; }
SET64(31, 0x3226ec); SET32(4, RW(0) + 960); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_00322700; }
SET64(4, RD(16) + RD(0));
SET64(31, 0x322700); SET32(5, RW(0) + 1); MOD_F_001523E0(c);
L_00322700:;
wr32(c, (RW(18) + 2260), RW(16));
SET64(25, (s32)rd32(c, (RW(16) + 276)));
SET64(5, (s32)rd32(c, (RW(17) + 2260)));
SET64(25, (s32)rd32(c, (RW(25) + 136)));
{ u32 t = RW(25); SET64(31, 0x322718); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 48)));
L_0032271C:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_00322730(Ctx *c) { /* func_00322730 */
ENTER(0x322730);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x32274c); SET64(16, RD(0) + RD(0)); MOD_F_0015A200(c);
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(17) + 2260))); goto L_00322760; }
SET32(2, RW(16) + 1);
SET64(16, RD(2) & 0xffff);
SET64(2, (s32)rd32(c, (RW(17) + 2260)));
L_00322760:;
if (RD(2) == RD(0)) { SET64(2, RD(16) & 0xffff); goto L_003227A0; }
SET64(2, rd8(c, (RW(17) + 2328)));
if (RD(2) == RD(0)) { SET64(25, (s32)rd32(c, (RW(17) + 2344))); goto L_0032277C; }
SET32(2, RW(0) + 1); goto L_00322788;
L_0032277C:;
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x322788); SET32(4, RW(17) + 2328); rt_call(c, t); }
L_00322788:;
SET64(2, RD(2) & 0xff);
{ int t = RD(2) == RD(0);  if (t) goto L_0032279C; }
SET32(2, RW(16) + 1);
SET64(16, RD(2) & 0xffff);
L_0032279C:;
SET64(2, RD(16) & 0xffff);
L_003227A0:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(2, RD(0) < RD(2));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_003227C0(c); return;
}

void MOD_F_003227C0(Ctx *c) { /* func_003227C0 */
ENTER(0x3227c0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(16, RD(4) + RD(0));
SET64(31, 0x3227e4); wr16(c, (RW(4) + 2256), (u16)RW(17)); MOD_F_0015A3D0(c);
SET64(4, RD(17) & 0xffff);
SET64(3, (s64)(s32)0x490000);
SET32(3, RW(3) + -2640);
SET32(4, RW(4) << 2);
SET32(3, RW(3) + RW(4));
SET64(18, (s32)rd32(c, (RW(3) + 0)));
if (RD(18) == RD(0)) { wr32(c, (RW(16) + 2352), RW(0)); goto L_00322838; }
SET64(31, 0x32280c); SET32(4, RW(0) + 960); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_00322820; }
SET64(4, RD(17) + RD(0));
SET64(31, 0x322820); SET32(5, RW(0) + 1); MOD_F_001523E0(c);
L_00322820:;
SET64(5, RD(18) + RD(0));
SET32(4, RW(16) + 2264);
SET32(6, RW(16) + 2352);
SET32(7, RW(0) + 1);
SET64(31, 0x322838); wr32(c, (RW(16) + 2260), RW(17)); MOD_F_0015B930(c);
L_00322838:;
wr8(c, (RW(16) + 2258), (u8)RW(0));
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_00322860(c); return;
}

void MOD_F_00322860(Ctx *c) { /* func_00322860 */
ENTER(0x322860);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
SET64(17, RD(5) + RD(0));
SET64(2, RD(17) << 48);
SET64(2, RSD(2) >> 48);
{ int t = RD(2) == RD(0); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); if (t) goto L_003228A4; }
SET32(4, RW(18) + 2368);
SET32(2, RW(18) + 2432);
wr32(c, (RW(18) + 912), RW(4));
SET64(31, 0x32289c); wr32(c, (RW(18) + 256), RW(2)); MOD_F_002ABDC0(c);
SET64(31, 0x3228a4); SET32(4, RW(18) + 2432); MOD_F_00141B80(c);
L_003228A4:;
SET64(4, RD(18) + RD(0));
SET64(31, 0x3228b0); SET64(5, RD(0) + RD(0)); MOD_F_0015AE40(c);
SET64(2, (s64)(s32)0x4e0000);
SET64(8, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -8352);
SET64(6, (s64)(s32)0x4e0000);
wr32(c, (RW(18) + 276), RW(2));
SET64(3, (s64)(s32)0x4e0000);
SET64(7, (s32)rd32(c, (RW(18) + 256)));
SET32(8, RW(8) + -8152);
SET32(16, RW(18) + 2264);
SET32(6, RW(6) + -8280);
SET32(3, RW(3) + -8248);
SET32(2, RW(18) + 2432);
wr32(c, (RW(7) + 16), RW(8));
SET64(4, RD(16) + RD(0));
wr32(c, (RW(18) + 432), RW(6));
SET32(5, RW(0) + 1536);
wr32(c, (RW(18) + 760), RW(3));
SET64(3, (s32)rd32(c, (RW(18) + 256)));
SET32(2, RW(2) - RW(3));
wr32(c, (RW(3) + 20), RW(2));
wr8(c, (RW(18) + 2258), (u8)RW(0));
SET64(31, 0x32290c); wr32(c, (RW(18) + 2260), RW(0)); MOD_F_0013A050(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -28224);
SET32(3, RW(3) + -28216);
wr32(c, (RW(16) + 56), RW(2));
SET32(4, RW(16) + 64);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 20), RW(3));
SET32(2, RW(2) + -28204);
wr32(c, (RW(16) + 36), RW(2));
SET64(31, 0x32293c); wr32(c, (RW(16) + 60), RW(0)); MOD_F_00157460(c);
wr8(c, (RW(16) + 84), (u8)RW(0));
SET64(2, RD(18) + RD(0));
wr32(c, (RW(18) + 2352), RW(0));
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_00322960(Ctx *c) { /* func_00322960 */
ENTER(0x322960);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -2432);
SET32(4, RW(4) + RW(25)); { MOD_F_001E6CE0(c); return; }
}

void MOD_F_00322970(Ctx *c) { /* func_00322970 */
ENTER(0x322970);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -2432);
SET32(4, RW(4) + RW(25)); { MOD_F_00322340(c); return; }
}

void MOD_F_00322980(Ctx *c) { /* func_00322980 */
ENTER(0x322980);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -2432);
SET32(4, RW(4) + RW(25)); { MOD_F_00322640(c); return; }
}

void MOD_F_00322990(Ctx *c) { /* func_00322990 */
ENTER(0x322990);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -2432);
SET32(4, RW(4) + RW(25)); { MOD_F_001E6860(c); return; }
}

void MOD_F_003229A0(Ctx *c) { /* func_003229A0 */
ENTER(0x3229a0);
SET32(4, RW(4) + -288); { MOD_F_00322210(c); return; }
MOD_F_003229B0(c); return;
}

void MOD_F_003229B0(Ctx *c) { /* func_003229B0 */
ENTER(0x3229b0);
SET32(4, RW(4) + -288); { MOD_F_00322270(c); return; }
MOD_F_003229C0(c); return;
}

void MOD_F_003229C0(Ctx *c) { /* func_003229C0 */
ENTER(0x3229c0);
SET32(4, RW(4) + -288); { MOD_F_001E6860(c); return; }
MOD_F_003229D0(c); return;
}

void MOD_F_003229D0(Ctx *c) { /* func_003229D0 */
ENTER(0x3229d0);
SET32(4, RW(4) + -704); { MOD_F_001E6860(c); return; }
MOD_F_003229E0(c); return;
}

void MOD_F_003229E0(Ctx *c) { /* func_003229E0 */
ENTER(0x3229e0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x3229f4); SET64(16, RD(4) + RD(0)); MOD_F_001C11B0(c);
SET64(31, 0x3229fc); SET64(4, RD(16) + RD(0)); MOD_F_001C15C0(c);
wr32(c, (RW(16) + 2432), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_00322A10(Ctx *c) { /* func_00322A10 */
ENTER(0x322a10);
L_00322A10:;
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 44), c->f[12].u);
SET64(2, (s32)rd32(c, (RW(4) + 2432)));
SET64(1, RD(2) < (u64)(s64)7);
{ int t = RD(1) == RD(0); SET64(16, RD(4) + RD(0)); if (t) { MOD_F_00322AC0(c); return; } }
SET64(3, (s64)(s32)0x4b0000);
SET32(2, RW(2) << 2);
SET32(3, RW(3) + 32128);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
{ u32 t = RW(2);  switch (t) { case 0x322a10: goto L_00322A10; default: rt_jump(c, t); return; } }
}

void MOD_F_00322A4C(Ctx *c) { /* func_00322A4C */
ENTER(0x322a4c);
SET32(2, RW(0) + 1); { MOD_F_00322AC4(c); return; }
}

void MOD_F_00322A54(Ctx *c) { /* func_00322A54 */
ENTER(0x322a54);
SET64(31, 0x322a5c);  MOD_F_001C35D0(c);
SET64(2, RD(2) & 0xff);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); { MOD_F_00322AC4(c); return; } }
SET32(2, RW(0) + 2);
wr32(c, (RW(16) + 2432), RW(2)); { MOD_F_00322AC0(c); return; }
}

void MOD_F_00322A74(Ctx *c) { /* func_00322A74 */
ENTER(0x322a74);
SET64(31, 0x322a7c); SET32(5, RW(29) + 44); MOD_F_001BFC20(c);
{ int t = RD(2) != RD(0);  if (t) { MOD_F_00322AC0(c); return; } }
MOD_F_00322A84(c); return;
}

static void MOD_B_00322A84(Ctx *c, u32 entry) { /* func_00322A84 */
ENTER(entry);
switch (entry) { case 0x322aa0: goto L_00322AA0; case 0x322ab8: goto L_00322AB8; }
SET64(5, (s32)rd32(c, (RW(16) + 2436)));
SET64(31, 0x322a90); SET64(4, RD(16) + RD(0)); MOD_F_001C1CC0(c);
SET64(31, 0x322a98); SET64(4, RD(16) + RD(0)); MOD_F_001C1200(c);
SET32(2, RW(0) + 5);
wr32(c, (RW(16) + 2432), RW(2));
L_00322AA0:;
SET64(31, 0x322aa8); SET64(4, RD(16) + RD(0)); MOD_F_001C1A30(c);
{ int t = RD(2) == RD(0);  if (t) { MOD_F_00322AC0(c); return; } }
SET32(2, RW(0) + 6);
wr32(c, (RW(16) + 2432), RW(2));
L_00322AB8:;
SET32(2, RW(0) + 1); { MOD_F_00322AC4(c); return; }
}
void MOD_F_00322A84(Ctx *c) { MOD_B_00322A84(c, 0x322a84); }
void MOD_F_00322AA0(Ctx *c) { MOD_B_00322A84(c, 0x322aa0); }
void MOD_F_00322AB8(Ctx *c) { MOD_B_00322A84(c, 0x322ab8); }

static void MOD_B_00322AC0(Ctx *c, u32 entry) { /* func_00322AC0 */
ENTER(entry);
switch (entry) { case 0x322ac4: goto L_00322AC4; }
SET64(2, RD(0) + RD(0));
L_00322AC4:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00322AE0(c); return;
}
void MOD_F_00322AC0(Ctx *c) { MOD_B_00322AC0(c, 0x322ac0); }
void MOD_F_00322AC4(Ctx *c) { MOD_B_00322AC0(c, 0x322ac4); }

void MOD_F_00322AE0(Ctx *c) { /* func_00322AE0 */
ENTER(0x322ae0);
SET32(29, RW(29) + -32);
SET32(2, RW(0) + 3);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x322afc); wr32(c, (RW(4) + 2432), RW(2)); MOD_F_001C2200(c);
SET64(5, (s32)rd32(c, (RW(16) + 2436)));
SET64(6, (s32)rd32(c, (RW(16) + 2440)));
SET64(31, 0x322b0c); SET64(4, RD(16) + RD(0)); MOD_F_001C1ED0(c);
SET64(3, (s32)rd32(c, (RW(16) + 280)));
if (RD(3) == RD(0)) { SET64(3, (s32)rd32(c, (RW(16) + 284))); goto L_00322B28; }
SET32(4, RW(3) + 128);
SET64(31, 0x322b24); SET64(5, RD(0) + RD(0)); MOD_F_00158140(c);
SET64(3, (s32)rd32(c, (RW(16) + 284)));
L_00322B28:;
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 16))); goto L_00322B40; }
SET32(4, RW(3) + 128);
SET64(31, 0x322b3c); SET64(5, RD(0) + RD(0)); MOD_F_00158140(c);
SET64(31, rd64(c, (RW(29) + 16)));
L_00322B40:;
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_00322B50(c); return;
}

void MOD_F_00322B50(Ctx *c) { /* func_00322B50 */
ENTER(0x322b50);
SET32(29, RW(29) + -32);
SET64(3, RD(5) & 0xffff);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 280)));
{ int t = RD(2) != RD(6); SET64(16, RD(4) + RD(0)); if (t) goto L_00322B74; }
SET64(5, RD(0) + RD(0)); goto L_00322B78;
L_00322B74:;
SET32(5, RW(0) + 1);
L_00322B78:;
SET64(6, RD(3) + RD(0));
SET64(31, 0x322b84); SET64(4, RD(16) + RD(0)); MOD_F_001C2AC0(c);
SET32(3, RW(0) + 1);
wr32(c, (RW(16) + 2432), RW(3));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_00322BA0(c); return;
}

void MOD_F_00322BA0(Ctx *c) { /* func_00322BA0 */
ENTER(0x322ba0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x322bb0);  MOD_F_001C1250(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_00322BC0(c); return;
}

void MOD_F_00322BC0(Ctx *c) { /* func_00322BC0 */
ENTER(0x322bc0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x322bd4); SET64(16, RD(4) + RD(0)); MOD_F_001C4000(c);
wr32(c, (RW(16) + 2432), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_00322BF0(c); return;
}

void MOD_F_00322BF0(Ctx *c) { /* func_00322BF0 */
ENTER(0x322bf0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x322c04); SET64(16, RD(4) + RD(0)); MOD_F_001C46A0(c);
SET64(3, (s64)(s32)0x4e0000);
SET64(2, RD(16) + RD(0));
SET32(3, RW(3) + -8112);
wr32(c, (RW(16) + 200), RW(3));
wr32(c, (RW(16) + 2432), RW(0));
wr32(c, (RW(16) + 2436), RW(0));
wr32(c, (RW(16) + 2440), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_00322C30(Ctx *c) { /* func_00322C30 */
ENTER(0x322c30);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_00322C90; }
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -8032);
SET32(3, RW(3) + -8024);
wr32(c, (RW(17) + 56), RW(2));
SET64(5, RD(0) + RD(0));
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 20), RW(3));
SET32(2, RW(2) + -8012);
SET64(31, 0x322c78); wr32(c, (RW(17) + 36), RW(2)); MOD_F_00139F40(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_00322C94; }
SET64(31, 0x322c90); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_00322C90:;
SET64(2, RD(17) + RD(0));
L_00322C94:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00322CB0(c); return;
}

void MOD_F_00322CB0(Ctx *c) { /* func_00322CB0 */
ENTER(0x322cb0);
SET64(2, (s64)(s32)0x4b0000);
SET32(2, RW(2) + 32608); return;
MOD_F_00322CC0(c); return;
}

void MOD_F_00322CC0(Ctx *c) { /* func_00322CC0 */
ENTER(0x322cc0);
 return;
MOD_F_00322CD0(c); return;
}

void MOD_F_00322CD0(Ctx *c) { /* func_00322CD0 */
ENTER(0x322cd0);
SET64(1, RD(5) < (u64)(s64)43);
{ int t = RD(1) == RD(0);  if (t) { MOD_F_00323804(c); return; } }
SET64(4, (s64)(s32)0x4b0000);
SET32(3, RW(5) << 2);
SET32(4, RW(4) + 32432);
SET32(3, RW(3) + RW(4));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
{ u32 t = RW(3);  switch (t) {  default: rt_jump(c, t); return; } }
}

void MOD_F_00322CF8(Ctx *c) { /* func_00322CF8 */
ENTER(0x322cf8);
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 62)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) goto L_00322D24; }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 62), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 62)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 62), (u8)RW(3));
L_00322D24:;
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 63)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) { MOD_F_00323804(c); return; } }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 63), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 63)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 63), (u8)RW(3)); { MOD_F_00323804(c); return; }
}

void MOD_F_00322D54(Ctx *c) { /* func_00322D54 */
ENTER(0x322d54);
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 64)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) goto L_00322D80; }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 64), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 64)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 64), (u8)RW(3));
L_00322D80:;
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 65)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) { MOD_F_00323804(c); return; } }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 65), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 65)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 65), (u8)RW(3)); { MOD_F_00323804(c); return; }
}

void MOD_F_00322DB0(Ctx *c) { /* func_00322DB0 */
ENTER(0x322db0);
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 66)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) goto L_00322DDC; }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 66), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 66)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 66), (u8)RW(3));
L_00322DDC:;
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 67)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) { MOD_F_00323804(c); return; } }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 67), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 67)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 67), (u8)RW(3)); { MOD_F_00323804(c); return; }
}

void MOD_F_00322E0C(Ctx *c) { /* func_00322E0C */
ENTER(0x322e0c);
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 68)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) goto L_00322E38; }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 68), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 68)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 68), (u8)RW(3));
L_00322E38:;
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 69)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) { MOD_F_00323804(c); return; } }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 69), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 69)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 69), (u8)RW(3)); { MOD_F_00323804(c); return; }
}

void MOD_F_00322E68(Ctx *c) { /* func_00322E68 */
ENTER(0x322e68);
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 70)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) goto L_00322E94; }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 70), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 70)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 70), (u8)RW(3));
L_00322E94:;
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 71)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) { MOD_F_00323804(c); return; } }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 71), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 71)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 71), (u8)RW(3)); { MOD_F_00323804(c); return; }
}

void MOD_F_00322EC4(Ctx *c) { /* func_00322EC4 */
ENTER(0x322ec4);
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 72)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) goto L_00322EF0; }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 72), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 72)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 72), (u8)RW(3));
L_00322EF0:;
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 73)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) { MOD_F_00323804(c); return; } }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 73), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 73)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 73), (u8)RW(3)); { MOD_F_00323804(c); return; }
}

void MOD_F_00322F20(Ctx *c) { /* func_00322F20 */
ENTER(0x322f20);
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 74)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) goto L_00322F4C; }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 74), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 74)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 74), (u8)RW(3));
L_00322F4C:;
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 75)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) { MOD_F_00323804(c); return; } }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 75), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 75)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 75), (u8)RW(3)); { MOD_F_00323804(c); return; }
}

void MOD_F_00322F7C(Ctx *c) { /* func_00322F7C */
ENTER(0x322f7c);
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 76)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) goto L_00322FA8; }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 76), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 76)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 76), (u8)RW(3));
L_00322FA8:;
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 77)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) { MOD_F_00323804(c); return; } }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 77), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 77)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 77), (u8)RW(3)); { MOD_F_00323804(c); return; }
}

void MOD_F_00322FD8(Ctx *c) { /* func_00322FD8 */
ENTER(0x322fd8);
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 78)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) goto L_00323004; }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 78), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 78)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 78), (u8)RW(3));
L_00323004:;
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 79)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) { MOD_F_00323804(c); return; } }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 79), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 79)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 79), (u8)RW(3)); { MOD_F_00323804(c); return; }
}

void MOD_F_00323034(Ctx *c) { /* func_00323034 */
ENTER(0x323034);
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 80)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) goto L_00323060; }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 80), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 80)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 80), (u8)RW(3));
L_00323060:;
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 81)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) { MOD_F_00323804(c); return; } }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 81), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 81)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 81), (u8)RW(3)); { MOD_F_00323804(c); return; }
}

void MOD_F_00323090(Ctx *c) { /* func_00323090 */
ENTER(0x323090);
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 82)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) goto L_003230BC; }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 82), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 82)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 82), (u8)RW(3));
L_003230BC:;
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 83)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) { MOD_F_00323804(c); return; } }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 83), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 83)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 83), (u8)RW(3)); { MOD_F_00323804(c); return; }
}

void MOD_F_003230EC(Ctx *c) { /* func_003230EC */
ENTER(0x3230ec);
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 84)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) goto L_00323118; }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 84), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 84)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 84), (u8)RW(3));
L_00323118:;
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 85)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) { MOD_F_00323804(c); return; } }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 85), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 85)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 85), (u8)RW(3)); { MOD_F_00323804(c); return; }
}

static void MOD_B_00323148(Ctx *c, u32 entry) { /* func_00323148 */
ENTER(entry);
switch (entry) { case 0x323174: goto L_00323174; }
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 86)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) goto L_00323174; }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 86), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 86)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 86), (u8)RW(3));
L_00323174:;
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 87)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) { MOD_F_00323804(c); return; } }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 87), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 87)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 87), (u8)RW(3)); { MOD_F_00323804(c); return; }
}
void MOD_F_00323148(Ctx *c) { MOD_B_00323148(c, 0x323148); }
void MOD_F_00323174(Ctx *c) { MOD_B_00323148(c, 0x323174); }

void MOD_F_003231A4(Ctx *c) { /* func_003231A4 */
ENTER(0x3231a4);
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 88)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) goto L_003231D0; }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 88), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 88)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 88), (u8)RW(3));
L_003231D0:;
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 89)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) { MOD_F_00323804(c); return; } }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 89), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 89)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 89), (u8)RW(3)); { MOD_F_00323804(c); return; }
}

void MOD_F_00323200(Ctx *c) { /* func_00323200 */
ENTER(0x323200);
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 90)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) goto L_0032322C; }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 90), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 90)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 90), (u8)RW(3));
L_0032322C:;
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 91)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) { MOD_F_00323804(c); return; } }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 91), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 91)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 91), (u8)RW(3)); { MOD_F_00323804(c); return; }
}

void MOD_F_0032325C(Ctx *c) { /* func_0032325C */
ENTER(0x32325c);
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 92)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) { MOD_F_00323804(c); return; } }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 92), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 92)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 92), (u8)RW(3)); { MOD_F_00323804(c); return; }
}

void MOD_F_0032328C(Ctx *c) { /* func_0032328C */
ENTER(0x32328c);
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 93)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) { MOD_F_00323804(c); return; } }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 93), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 93)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 93), (u8)RW(3)); { MOD_F_00323804(c); return; }
}

void MOD_F_003232BC(Ctx *c) { /* func_003232BC */
ENTER(0x3232bc);
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 94)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) goto L_003232E8; }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 94), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 94)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 94), (u8)RW(3));
L_003232E8:;
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 95)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) { MOD_F_00323804(c); return; } }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 95), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 95)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 95), (u8)RW(3)); { MOD_F_00323804(c); return; }
}

void MOD_F_00323318(Ctx *c) { /* func_00323318 */
ENTER(0x323318);
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 96)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) goto L_00323344; }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 96), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 96)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 96), (u8)RW(3));
L_00323344:;
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 97)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) { MOD_F_00323804(c); return; } }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 97), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 97)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 97), (u8)RW(3)); { MOD_F_00323804(c); return; }
}

void MOD_F_00323374(Ctx *c) { /* func_00323374 */
ENTER(0x323374);
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 98)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) goto L_003233A0; }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 98), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 98)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 98), (u8)RW(3));
L_003233A0:;
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 99)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) { MOD_F_00323804(c); return; } }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 99), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 99)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 99), (u8)RW(3)); { MOD_F_00323804(c); return; }
}

void MOD_F_003233D0(Ctx *c) { /* func_003233D0 */
ENTER(0x3233d0);
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 100)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) { MOD_F_00323804(c); return; } }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 100), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 100)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 100), (u8)RW(3)); { MOD_F_00323804(c); return; }
}

void MOD_F_00323400(Ctx *c) { /* func_00323400 */
ENTER(0x323400);
SET64(5, (s64)(s32)0x540000);
SET32(5, RW(5) + -27728);
SET64(4, rd8(c, (RW(5) + 101)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) { MOD_F_00323804(c); return; } }
SET64(3, RD(4) | 0xd);
wr8(c, (RW(5) + 101), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 101)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 101), (u8)RW(3)); { MOD_F_00323804(c); return; }
}

