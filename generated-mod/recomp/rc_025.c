#include "r5900.h"
#include "functab.h"

void MOD_F_002B6F50(Ctx *c) { /* func_002B6F50 */
ENTER(0x2b6f50);
SET32(4, RW(4) + -64); { MOD_F_002B6E10(c); return; }
MOD_F_002B6F60(c); return;
}

void MOD_F_002B6F60(Ctx *c) { /* func_002B6F60 */
ENTER(0x2b6f60);
SET32(29, RW(29) + -16);
SET64(3, RD(0) | 0xffff);
{ int t = RD(5) == RD(3); wr64(c, (RW(29) + 0), RD(31)); if (t) goto L_002B6FC0; }
SET64(3, RD(0) | 0x8001);
{ int t = RD(5) == RD(3); SET64(3, RD(0) | 0x8000); if (t) goto L_002B6F94; }
{ int t = RD(5) == RD(3);  if (t) goto L_002B6F94; }
{ int t = RD(5) == RD(0);  if (t) goto L_002B6F94; }
SET64(31, rd64(c, (RW(29) + 0))); goto L_002B6FE0;
L_002B6F94:;
SET64(2, (s64)(s32)0x4b0000);
SET64(3, (s64)(s32)0x4b0000);
SET64(6, (s32)rd32(c, (RW(2) + 7792)));
SET64(5, (s32)rd32(c, (RW(3) + 7344)));
SET64(8, (s32)rd32(c, (RW(28) + -30160)));
SET64(2, (s64)(s32)0x4b0000);
SET64(9, (s32)rd32(c, (RW(2) + 7072)));
SET64(31, 0x2b6fb8); SET32(7, RW(0) + 86); MOD_F_0029F9C0(c);
 goto L_002B6FDC;
L_002B6FC0:;
SET64(2, (s64)(s32)0x4b0000);
SET64(7, RD(0) + RD(0));
SET64(5, (s32)rd32(c, (RW(2) + 7248)));
SET64(8, RD(0) + RD(0));
SET64(9, RD(0) + RD(0));
SET64(31, 0x2b6fdc); SET64(6, RD(5) + RD(0)); MOD_F_0029F9C0(c);
L_002B6FDC:;
SET64(31, rd64(c, (RW(29) + 0)));
L_002B6FE0:;
SET32(29, RW(29) + 16); return;
MOD_F_002B6FF0(c); return;
}

void MOD_F_002B6FF0(Ctx *c) { /* func_002B6FF0 */
ENTER(0x2b6ff0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002B7044; }
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -20496);
SET32(2, RW(2) + -20456);
wr32(c, (RW(17) + 0), RW(3));
SET64(5, RD(0) + RD(0));
SET64(31, 0x2b702c); wr32(c, (RW(17) + 64), RW(2)); MOD_F_002B6A70(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
{ int t = RSD(2) <= 0; SET64(2, RD(17) + RD(0)); if (t) goto L_002B7048; }
SET64(31, 0x2b7044); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002B7044:;
SET64(2, RD(17) + RD(0));
L_002B7048:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002B7060(c); return;
}

void MOD_F_002B7060(Ctx *c) { /* func_002B7060 */
ENTER(0x2b7060);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2b7074); SET64(16, RD(4) + RD(0)); MOD_F_002B6AE0(c);
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -20496);
SET32(3, RW(3) + -20456);
wr32(c, (RW(16) + 0), RW(2));
wr32(c, (RW(16) + 64), RW(3));
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_002B70A0(Ctx *c) { /* func_002B70A0 */
ENTER(0x2b70a0);
SET32(4, RW(4) + -64); { MOD_F_002B6FF0(c); return; }
MOD_F_002B70B0(c); return;
}

void MOD_F_002B70B0(Ctx *c) { /* func_002B70B0 */
ENTER(0x2b70b0);
SET32(29, RW(29) + -32);
SET64(3, RD(0) | 0xffff);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
{ int t = RD(5) == RD(3); SET64(16, RD(4) + RD(0)); if (t) goto L_002B7120; }
SET64(3, RD(0) | 0x8001);
{ int t = RD(5) == RD(3); SET64(3, RD(0) | 0x8000); if (t) goto L_002B70EC; }
{ int t = RD(5) == RD(3);  if (t) goto L_002B70EC; }
{ int t = RD(5) == RD(0);  if (t) goto L_002B70EC; }
SET64(31, rd64(c, (RW(29) + 16))); goto L_002B7140;
L_002B70EC:;
SET64(2, (s64)(s32)0x4b0000);
SET64(8, (s32)rd32(c, (RW(28) + -30100)));
SET64(5, (s32)rd32(c, (RW(2) + 7416)));
SET64(4, RD(16) + RD(0));
SET64(2, (s64)(s32)0x4b0000);
SET64(6, (s32)rd32(c, (RW(2) + 7912)));
SET64(2, (s64)(s32)0x4b0000);
SET64(9, (s32)rd32(c, (RW(2) + 7192)));
SET64(31, 0x2b7114); SET32(7, RW(0) + 54); MOD_F_0029F9C0(c);
SET32(3, RW(0) + 225);
wr32(c, (RW(16) + 212), RW(3)); goto L_002B713C;
L_002B7120:;
SET64(2, (s64)(s32)0x4b0000);
SET64(7, RD(0) + RD(0));
SET64(5, (s32)rd32(c, (RW(2) + 7248)));
SET64(8, RD(0) + RD(0));
SET64(9, RD(0) + RD(0));
SET64(31, 0x2b713c); SET64(6, RD(5) + RD(0)); MOD_F_0029F9C0(c);
L_002B713C:;
SET64(31, rd64(c, (RW(29) + 16)));
L_002B7140:;
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002B7150(c); return;
}

void MOD_F_002B7150(Ctx *c) { /* func_002B7150 */
ENTER(0x2b7150);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002B71A4; }
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -20432);
SET32(2, RW(2) + -20392);
wr32(c, (RW(17) + 0), RW(3));
SET64(5, RD(0) + RD(0));
SET64(31, 0x2b718c); wr32(c, (RW(17) + 64), RW(2)); MOD_F_002B6E10(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
{ int t = RSD(2) <= 0; SET64(2, RD(17) + RD(0)); if (t) goto L_002B71A8; }
SET64(31, 0x2b71a4); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002B71A4:;
SET64(2, RD(17) + RD(0));
L_002B71A8:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002B71C0(c); return;
}

void MOD_F_002B71C0(Ctx *c) { /* func_002B71C0 */
ENTER(0x2b71c0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2b71d4); SET64(16, RD(4) + RD(0)); MOD_F_002B6E80(c);
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -20432);
SET32(3, RW(3) + -20392);
wr32(c, (RW(16) + 0), RW(2));
wr32(c, (RW(16) + 64), RW(3));
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_002B7200(Ctx *c) { /* func_002B7200 */
ENTER(0x2b7200);
SET32(4, RW(4) + -64); { MOD_F_002B7150(c); return; }
MOD_F_002B7210(c); return;
}

void MOD_F_002B7210(Ctx *c) { /* func_002B7210 */
ENTER(0x2b7210);
SET32(29, RW(29) + -64);
SET32(2, RW(0) + 27);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(3, rd64(c, (RW(4) + 48)));
SET64(16, RD(5) + RD(0));
wr32(c, (RW(29) + 56), RW(2));
wr32(c, (RW(29) + 52), RW(0));
wr32(c, (RW(29) + 60), RW(0));
SET64(2, RD(3) << 6);
SET64(4, (s64)(s32)0x540000);
SET64(2, RD(2) >> 53);
SET32(4, RW(4) + -29328);
SET64(2, RD(2) << 32);
SET64(2, RSD(2) >> 32);
SET64(31, 0x2b725c); wr32(c, (RW(29) + 48), RW(2)); MOD_F_002B1C60(c);
SET64(2, (s64)(s32)0x1000000);
SET64(4, RD(16) + RD(0));
SET64(7, RD(2) | 0x101);
SET32(5, RW(29) + 48);
SET64(2, (s64)(s32)0x6c010000);
SET32(6, RW(0) + 16);
SET64(31, 0x2b727c); SET64(8, RD(2) | 0x59); MOD_F_002AE7F0(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x2b7288); SET64(5, RD(16) + RD(0)); MOD_F_002B5AC0(c);
SET64(4, (s64)(s32)0x540000);
SET64(5, RD(16) + RD(0));
SET64(31, 0x2b7298); SET32(4, RW(4) + -29264); MOD_F_002B1C60(c);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002B72B0(c); return;
}

void MOD_F_002B72B0(Ctx *c) { /* func_002B72B0 */
ENTER(0x2b72b0);
SET32(29, RW(29) + -16);
SET32(3, RW(0) + 221);
wr64(c, (RW(29) + 0), RD(31));
wr32(c, (RW(4) + 212), RW(3));
SET64(3, RD(0) | 0xffff);
{ int t = RD(5) == RD(3); SET64(3, RD(0) | 0x8001); if (t) goto L_002B731C; }
{ int t = RD(5) == RD(3);  if (t) goto L_002B72F0; }
SET64(3, RD(0) | 0x8000);
{ int t = RD(5) == RD(3);  if (t) goto L_002B72F0; }
{ int t = RD(5) == RD(0);  if (t) goto L_002B72F0; }
SET64(31, rd64(c, (RW(29) + 0))); goto L_002B733C;
L_002B72F0:;
SET64(2, (s64)(s32)0x4b0000);
SET64(3, (s64)(s32)0x4b0000);
SET64(6, (s32)rd32(c, (RW(2) + 7848)));
SET64(5, (s32)rd32(c, (RW(3) + 7392)));
SET64(8, (s32)rd32(c, (RW(28) + -30132)));
SET64(2, (s64)(s32)0x4b0000);
SET64(9, (s32)rd32(c, (RW(2) + 7128)));
SET64(31, 0x2b7314); SET32(7, RW(0) + 42); MOD_F_0029F9C0(c);
 goto L_002B7338;
L_002B731C:;
SET64(2, (s64)(s32)0x4b0000);
SET64(7, RD(0) + RD(0));
SET64(5, (s32)rd32(c, (RW(2) + 7248)));
SET64(8, RD(0) + RD(0));
SET64(9, RD(0) + RD(0));
SET64(31, 0x2b7338); SET64(6, RD(5) + RD(0)); MOD_F_0029F9C0(c);
L_002B7338:;
SET64(31, rd64(c, (RW(29) + 0)));
L_002B733C:;
SET32(29, RW(29) + 16); return;
MOD_F_002B7350(c); return;
}

void MOD_F_002B7350(Ctx *c) { /* func_002B7350 */
ENTER(0x2b7350);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002B73A4; }
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -20368);
SET32(2, RW(2) + -20328);
wr32(c, (RW(17) + 0), RW(3));
SET64(5, RD(0) + RD(0));
SET64(31, 0x2b738c); wr32(c, (RW(17) + 64), RW(2)); MOD_F_002B5D50(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
{ int t = RSD(2) <= 0; SET64(2, RD(17) + RD(0)); if (t) goto L_002B73A8; }
SET64(31, 0x2b73a4); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002B73A4:;
SET64(2, RD(17) + RD(0));
L_002B73A8:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002B73C0(c); return;
}

void MOD_F_002B73C0(Ctx *c) { /* func_002B73C0 */
ENTER(0x2b73c0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2b73d4); SET64(16, RD(4) + RD(0)); MOD_F_002B5DC0(c);
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -20368);
SET32(3, RW(3) + -20328);
wr32(c, (RW(16) + 0), RW(2));
SET64(5, RD(0) | 0x8000);
SET64(2, (s64)(s32)0x400e0000);
wr32(c, (RW(16) + 64), RW(3));
SET64(2, RD(2) | 0x4000);
SET64(2, RD(2) << 32);
SET64(3, RD(5) | RD(2));
SET32(2, RW(0) + 16686);
wr64(c, (RW(16) + 48), RD(3));
wr64(c, (RW(16) + 56), RD(2));
SET64(25, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x2b741c); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_002B7430(Ctx *c) { /* func_002B7430 */
ENTER(0x2b7430);
SET32(4, RW(4) + -64); { MOD_F_002B7350(c); return; }
MOD_F_002B7440(c); return;
}

void MOD_F_002B7440(Ctx *c) { /* func_002B7440 */
ENTER(0x2b7440);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2b7464); SET64(16, RD(4) + RD(0)); rt_call(c, t); }
SET64(16, (s32)rd32(c, (RW(16) + 308)));
{ int t = RD(16) == RD(0);  if (t) goto L_002B7490; }
L_002B7470:;
SET64(25, (s32)rd32(c, (RW(16) + 0)));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2b7484); SET64(5, RD(17) + RD(0)); rt_call(c, t); }
SET64(16, (s32)rd32(c, (RW(16) + 4)));
{ int t = RD(16) != RD(0);  if (t) { POLL(); goto L_002B7470; } }
L_002B7490:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002B74B0(c); return;
}

void MOD_F_002B74B0(Ctx *c) { /* func_002B74B0 */
ENTER(0x2b74b0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 304)));
SET64(31, 0x2b74d0); SET64(16, RD(5) + RD(0)); MOD_F_0029F620(c);
SET32(4, RW(17) + 208);
SET64(31, 0x2b74dc); SET64(5, RD(16) + RD(0)); MOD_F_0029F540(c);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002B74F0(Ctx *c) { /* func_002B74F0 */
ENTER(0x2b74f0);
SET32(29, RW(29) + -128);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(3, (s32)rd32(c, (RW(4) + 140)));
SET64(3, RD(3) & 0x1);
{ int t = RD(3) != RD(0); SET64(16, RD(6) + RD(0)); if (t) goto L_002B7598; }
L_002B751C:;
SET64(3, (s32)rd32(c, (RW(18) + 140)));
SET64(3, RD(3) & 0x2);
{ int t = RD(3) != RD(0); SET64(6, RD(17) + RD(0)); if (t) goto L_002B75B4; }
L_002B752C:;
SET64(3, (s32)rd32(c, (RW(18) + 140)));
SET64(3, RD(3) & 0x40);
{ int t = RD(3) != RD(0);  if (t) goto L_002B7604; }
wr32(c, (RW(18) + 304), RW(16));
SET64(3, (s32)rd32(c, (RW(18) + 132)));
L_002B7544:;
{ int t = RD(3) == RD(0);  if (t) goto L_002B7590; }
SET64(3, (s32)rd32(c, (RW(3) + 0)));
SET64(3, (s32)rd32(c, (RW(3) + 16)));
{ int t = RSD(3) <= 0; SET32(16, RW(3) + -1); if (t) goto L_002B7590; }
L_002B755C:;
SET64(2, (s32)rd32(c, (RW(18) + 132)));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x2b756c); SET64(5, RD(16) + RD(0)); MOD_F_002AAAC0(c);
SET64(25, (s32)rd32(c, (RW(2) + 144)));
SET64(4, RD(2) + RD(0));
SET64(6, (s32)rd32(c, (RW(18) + 304)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x2b7584); SET32(5, RW(18) + 64); rt_call(c, t); }
SET64(3, RD(16) + RD(0));
{ int t = RSD(3) > 0; SET32(16, RW(16) + -1); if (t) { POLL(); goto L_002B755C; } }
L_002B7590:;
SET64(31, rd64(c, (RW(29) + 48))); goto L_002B7614;
L_002B7598:;
SET64(31, 0x2b75a0);  MOD_F_002A2010(c);
SET64(4, (s32)rd32(c, (RW(18) + 140)));
SET32(3, RW(0) + -2);
SET64(3, RD(4) & RD(3));
wr32(c, (RW(18) + 140), RW(3)); { POLL(); goto L_002B751C; }
L_002B75B4:;
SET32(4, RW(29) + 64);
SET64(31, 0x2b75c0); SET64(5, RD(18) + RD(0)); MOD_F_002AB820(c);
SET64(4, (s32)rd32(c, (RW(18) + 140)));
SET32(3, RW(0) + -3);
rd128(c, (RW(29) + 64) & ~15u, &c->r[8]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[7]);
rd128(c, (RW(29) + 96) & ~15u, &c->r[6]);
rd128(c, (RW(29) + 112) & ~15u, &c->r[5]);
SET64(3, RD(4) & RD(3));
wr128(c, (RW(18) + 64) & ~15u, &c->r[8]);
wr128(c, (RW(18) + 240) & ~15u, &c->r[8]);
wr128(c, (RW(18) + 80) & ~15u, &c->r[7]);
wr128(c, (RW(18) + 256) & ~15u, &c->r[7]);
wr128(c, (RW(18) + 96) & ~15u, &c->r[6]);
wr128(c, (RW(18) + 272) & ~15u, &c->r[6]);
wr32(c, (RW(18) + 140), RW(3));
wr128(c, (RW(18) + 112) & ~15u, &c->r[5]);
wr128(c, (RW(18) + 288) & ~15u, &c->r[5]); { POLL(); goto L_002B752C; }
L_002B7604:;
SET64(31, 0x2b760c); SET64(4, (s32)rd32(c, (RW(18) + 304))); MOD_F_002A5350(c);
SET64(3, (s32)rd32(c, (RW(18) + 132))); { POLL(); goto L_002B7544; }
L_002B7614:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
MOD_F_002B7630(c); return;
}

void MOD_F_002B7630(Ctx *c) { /* func_002B7630 */
ENTER(0x2b7630);
{ int t = RD(5) == RD(0); wr32(c, (RW(4) + 304), RW(5)); if (t) goto L_002B7648; }
SET64(3, (s32)rd32(c, (RW(4) + 140)));
SET64(3, RD(3) | 0x40);
wr32(c, (RW(4) + 140), RW(3)); goto L_002B7658;
L_002B7648:;
SET64(5, (s32)rd32(c, (RW(4) + 140)));
SET32(3, RW(0) + -65);
SET64(3, RD(5) & RD(3));
wr32(c, (RW(4) + 140), RW(3));
L_002B7658:;
 return;
}

void MOD_F_002B7660(Ctx *c) { /* func_002B7660 */
ENTER(0x2b7660);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 308)));
{ int t = RD(4) == RD(0);  if (t) goto L_002B7688; }
SET64(31, 0x2b7684);  MOD_F_002AB520(c);
wr32(c, (RW(16) + 308), RW(2));
L_002B7688:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002B76A0(c); return;
}

void MOD_F_002B76A0(Ctx *c) { /* func_002B76A0 */
ENTER(0x2b76a0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(3, (s32)rd32(c, (RW(4) + 308)));
{ int t = RD(3) == RD(0);  if (t) goto L_002B76C4; }
SET64(31, 0x2b76bc); SET64(4, RD(3) + RD(0)); MOD_F_002AB5B0(c);
L_002B76BC:;
SET64(31, rd64(c, (RW(29) + 0))); goto L_002B76CC;
L_002B76C4:;
wr32(c, (RW(4) + 308), RW(5)); { POLL(); goto L_002B76BC; }
L_002B76CC:;
SET32(29, RW(29) + 16); return;
MOD_F_002B76E0(c); return;
}

void MOD_F_002B76E0(Ctx *c) { /* func_002B76E0 */
ENTER(0x2b76e0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 140)));
SET64(3, RD(3) & 0x8);
{ int t = RD(3) == RD(0); SET64(17, RD(4) + RD(0)); if (t) goto L_002B773C; }
SET64(4, (s32)rd32(c, (RW(17) + 308)));
{ int t = RD(4) == RD(0);  if (t) goto L_002B773C; }
{ int t = RD(4) == RD(0);  if (t) goto L_002B7738; }
L_002B7714:;
SET64(16, (s32)rd32(c, (RW(4) + 4)));
{ int t = RD(4) == RD(0); wr32(c, (RW(4) + 4), RW(0)); if (t) goto L_002B7730; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2b7730); SET32(5, RW(0) + 1); rt_call(c, t); }
L_002B7730:;
{ int t = RD(16) != RD(0); SET64(4, RD(16) + RD(0)); if (t) { POLL(); goto L_002B7714; } }
L_002B7738:;
wr32(c, (RW(17) + 308), RW(0));
L_002B773C:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002B7750(Ctx *c) { /* func_002B7750 */
ENTER(0x2b7750);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002B77AC; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -20304);
wr32(c, (RW(17) + 144), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2b7788);  rt_call(c, t); }
SET64(4, RD(17) + RD(0));
SET64(31, 0x2b7794); SET64(5, RD(0) + RD(0)); MOD_F_002A20A0(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
{ int t = RSD(2) <= 0; SET64(2, RD(17) + RD(0)); if (t) goto L_002B77B0; }
SET64(31, 0x2b77ac); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002B77AC:;
SET64(2, RD(17) + RD(0));
L_002B77B0:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002B77D0(c); return;
}

void MOD_F_002B77D0(Ctx *c) { /* func_002B77D0 */
ENTER(0x2b77d0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x2b77ec); SET64(16, RD(5) + RD(0)); MOD_F_002A2100(c);
SET64(2, (s64)(s32)0x4e0000);
SET32(4, RW(17) + 208);
SET32(2, RW(2) + -20304);
SET64(31, 0x2b7800); wr32(c, (RW(17) + 144), RW(2)); MOD_F_0029F5D0(c);
SET64(3, (s32)rd32(c, (RW(17) + 140)));
SET32(4, RW(0) + 8);
if (RD(16) == 0) SET64(4, RD(0));
wr32(c, (RW(17) + 304), RW(0));
wr32(c, (RW(17) + 308), RW(0));
SET64(2, RD(17) + RD(0));
SET64(3, RD(3) | RD(4));
wr32(c, (RW(17) + 140), RW(3));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002B7840(c); return;
}

void MOD_F_002B7840(Ctx *c) { /* func_002B7840 */
ENTER(0x2b7840);
SET32(29, RW(29) + -16);
rd128(c, (RW(4) + 256) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 0), RW(0));
wr32(c, (RW(29) + 4), RW(0));
wr32(c, (RW(29) + 8), RW(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 12), c->f[12].u);
rd128(c, (RW(29) + 0) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 256) & ~15u, &c->r[3]);
SET32(29, RW(29) + 16); return;
MOD_F_002B7870(c); return;
}

void MOD_F_002B7870(Ctx *c) { /* func_002B7870 */
ENTER(0x2b7870);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x2b7880); SET64(4, (s32)rd32(c, (RW(4) + 576))); MOD_F_002A2430(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002B7890(c); return;
}

void MOD_F_002B7890(Ctx *c) { /* func_002B7890 */
ENTER(0x2b7890);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x2b78a0); SET64(4, (s32)rd32(c, (RW(4) + 576))); MOD_F_002A2480(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002B78B0(c); return;
}

void MOD_F_002B78B0(Ctx *c) { /* func_002B78B0 */
ENTER(0x2b78b0);
wr32(c, (RW(4) + 496), RW(5));
SET64(3, (s32)rd32(c, (RW(5) + 16)));
wr32(c, (RW(4) + 544), RW(3)); return;
}

void MOD_F_002B78C0(Ctx *c) { /* func_002B78C0 */
ENTER(0x2b78c0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(3, rd8(c, (RW(4) + 8)));
{ int t = RD(3) != RD(0); SET64(16, RD(6) + RD(0)); if (t) goto L_002B792C; }
SET64(4, (s32)rd32(c, (RW(18) + 496)));
if (RD(4) == RD(0)) { SET32(4, RW(18) + 352); goto L_002B7908; }
SET64(25, (s32)rd32(c, (RW(4) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x2b7904);  rt_call(c, t); }
SET32(4, RW(18) + 352);
L_002B7908:;
SET64(31, 0x2b7910); SET64(5, RD(17) + RD(0)); MOD_F_002B0BD0(c);
SET32(4, RW(18) + 448);
SET64(31, 0x2b791c); SET64(5, RD(17) + RD(0)); MOD_F_002B0F50(c);
SET32(4, RW(18) + 32);
SET64(5, RD(17) + RD(0));
SET64(31, 0x2b792c); SET64(6, RD(16) + RD(0)); MOD_F_002B7440(c);
L_002B792C:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002B7950(c); return;
}

void MOD_F_002B7950(Ctx *c) { /* func_002B7950 */
ENTER(0x2b7950);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 580)));
{ int t = RD(4) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002B7988; }
{ int t = RD(17) == RD(0); SET64(5, RD(17) + RD(0)); if (t) goto L_002B797C; }
SET32(5, RW(5) + 32);
L_002B797C:;
SET64(31, 0x2b7984);  MOD_F_002405C0(c);
wr32(c, (RW(17) + 580), RW(0));
L_002B7988:;
if (RD(16) != RD(0)) { SET64(5, RD(17) + RD(0)); goto L_002B79A0; }
SET64(31, 0x2b7998);  MOD_F_001395A0(c);
SET64(16, (s32)rd32(c, (RW(2) + 12)));
SET64(5, RD(17) + RD(0));
L_002B79A0:;
if (RD(17) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_002B79B0; }
SET32(5, RW(17) + 32);
SET64(4, RD(16) + RD(0));
L_002B79B0:;
SET64(31, 0x2b79b8);  MOD_F_002A2EA0(c);
SET64(31, 0x2b79c0); SET64(4, RD(17) + RD(0)); MOD_F_00141A90(c);
SET32(3, RW(0) + 1);
if (RD(2) != RD(3)) { SET64(31, rd64(c, (RW(29) + 32))); goto L_002B79E4; }
SET32(2, RW(0) + 2);
SET64(31, 0x2b79d8); wr32(c, (RW(17) + 0), RW(2)); MOD_F_001395A0(c);
SET64(3, (s32)rd32(c, (RW(2) + 40)));
wr32(c, (RW(17) + 12), RW(3));
SET64(31, rd64(c, (RW(29) + 32)));
L_002B79E4:;
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002B7A00(c); return;
}

void MOD_F_002B7A00(Ctx *c) { /* func_002B7A00 */
ENTER(0x2b7a00);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(6) != RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002B7A30; }
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -29200);
wr32(c, (RW(17) + 580), RW(2)); goto L_002B7A34;
L_002B7A30:;
wr32(c, (RW(17) + 580), RW(6));
L_002B7A34:;
{ int t = RD(17) == RD(0); SET64(5, RD(17) + RD(0)); if (t) goto L_002B7A40; }
SET32(5, RW(17) + 32);
L_002B7A40:;
SET64(31, 0x2b7a48); SET64(4, (s32)rd32(c, (RW(17) + 580))); MOD_F_00240610(c);
if (RD(16) != RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 4))); goto L_002B7A60; }
SET64(31, 0x2b7a58);  MOD_F_001395A0(c);
SET64(16, (s32)rd32(c, (RW(2) + 12)));
SET64(4, (s32)rd32(c, (RW(17) + 4)));
L_002B7A60:;
SET32(3, RW(0) + 2);
if (RD(4) == RD(3)) { SET64(18, RD(17) + RD(0)); goto L_002B7AE8; }
SET32(3, RW(0) + 1);
if (RD(4) == RD(3)) { SET64(18, RD(17) + RD(0)); goto L_002B7AB8; }
if (RD(4) == RD(0)) { SET64(18, RD(17) + RD(0)); goto L_002B7A88; }
wr8(c, (RW(17) + 8), (u8)RW(0)); goto L_002B7B14;
L_002B7A88:;
if (RD(17) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 208))); goto L_002B7A98; }
SET32(18, RW(17) + 32);
SET64(4, (s32)rd32(c, (RW(16) + 208)));
L_002B7A98:;
SET64(31, 0x2b7aa0); SET32(5, RW(0) + 1); MOD_F_002AAAC0(c);
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(6, (s32)rd32(c, (RW(4) + 16)));
SET64(31, 0x2b7ab0); SET64(5, RD(18) + RD(0)); MOD_F_002AAD20(c);
 goto L_002B7B10;
L_002B7AB8:;
if (RD(17) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 208))); goto L_002B7AC8; }
SET32(18, RW(17) + 32);
SET64(4, (s32)rd32(c, (RW(16) + 208)));
L_002B7AC8:;
SET64(31, 0x2b7ad0); SET32(5, RW(0) + 2); MOD_F_002AAAC0(c);
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(6, (s32)rd32(c, (RW(4) + 16)));
SET64(31, 0x2b7ae0); SET64(5, RD(18) + RD(0)); MOD_F_002AAD20(c);
 goto L_002B7B10;
L_002B7AE8:;
if (RD(17) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 208))); goto L_002B7AF8; }
SET32(18, RW(17) + 32);
SET64(4, (s32)rd32(c, (RW(16) + 208)));
L_002B7AF8:;
SET64(31, 0x2b7b00); SET64(5, RD(0) + RD(0)); MOD_F_002AAAC0(c);
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(6, (s32)rd32(c, (RW(4) + 16)));
SET64(31, 0x2b7b10); SET64(5, RD(18) + RD(0)); MOD_F_002AAD20(c);
L_002B7B10:;
wr8(c, (RW(17) + 8), (u8)RW(0));
L_002B7B14:;
SET32(3, RW(0) + 1);
wr32(c, (RW(17) + 0), RW(3));
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002B7B40(c); return;
}

void MOD_F_002B7B40(Ctx *c) { /* func_002B7B40 */
ENTER(0x2b7b40);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(5, (s32)rd32(c, (RW(4) + 576)));
{ int t = RD(5) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_002B7B80; }
SET64(31, 0x2b7b60); SET32(4, RW(16) + 32); MOD_F_002B7660(c);
SET64(4, (s32)rd32(c, (RW(16) + 576)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 576), RW(0)); goto L_002B7B80; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2b7b7c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 576), RW(0));
L_002B7B80:;
wr32(c, (RW(16) + 580), RW(0));
wr32(c, (RW(16) + 496), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002B7BA0(c); return;
}

void MOD_F_002B7BA0(Ctx *c) { /* func_002B7BA0 */
ENTER(0x2b7ba0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(17, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2b7bbc); SET32(4, RW(0) + 48); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002B7BD0; }
SET64(4, RD(16) + RD(0));
SET64(31, 0x2b7bd0); SET64(5, RD(0) + RD(0)); MOD_F_002A25E0(c);
L_002B7BD0:;
SET64(5, RD(16) + RD(0));
SET32(4, RW(17) + 32);
SET64(31, 0x2b7be0); wr32(c, (RW(17) + 576), RW(16)); MOD_F_002B76A0(c);
SET64(3, (s64)(s32)0x3f800000);
SET32(4, RW(17) + 512);
wr32(c, (RW(29) + 48), RW(3));
wr32(c, (RW(29) + 52), RW(3));
wr32(c, (RW(29) + 56), RW(3));
wr32(c, (RW(29) + 60), RW(3));
rd128(c, (RW(29) + 48) & ~15u, &c->r[3]);
wr128(c, (RW(17) + 512) & ~15u, &c->r[3]);
wr32(c, (RW(17) + 528), RW(0));
SET64(3, (s32)rd32(c, (RW(17) + 576)));
wr32(c, (RW(3) + 32), RW(4));
wr32(c, (RW(17) + 580), RW(0));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002B7C30(c); return;
}

void MOD_F_002B7C30(Ctx *c) { /* func_002B7C30 */
ENTER(0x2b7c30);
SET32(29, RW(29) + -48);
SET32(7, RW(0) + 3);
wr64(c, (RW(29) + 32), RD(31));
SET64(8, RD(0) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(16, RD(5) + RD(0));
SET64(6, rd16(c, (RW(4) + 116)));
SET64(5, rd16(c, (RW(4) + 122)));
SET64(3, rd16(c, (RW(4) + 118)));
SET64(2, (s32)rd32(c, (RW(4) + 124)));
SET64(5, RD(5) & 0x1);
mul_s(c, 0, 5, RSW(5), RSW(6));
mul_s(c, 0, 3, RSW(3), RSW(5));
SET32(3, RW(3) << 4);
SET64(31, 0x2b7c78); SET32(5, RW(2) + RW(3)); MOD_F_002A2B90(c);
SET64(3, rd16(c, (RW(17) + 122)));
SET64(4, RD(17) + RD(0));
SET64(6, rd16(c, (RW(17) + 116)));
SET32(7, RW(0) + 2);
SET64(2, (s32)rd32(c, (RW(17) + 128)));
SET64(8, RD(0) + RD(0));
SET32(3, RSW(3) >> 1);
SET64(3, RD(3) & 0x1);
mul_s(c, 0, 3, RSW(3), RSW(6));
SET32(3, RW(3) << 4);
SET64(31, 0x2b7ca8); SET32(5, RW(2) + RW(3)); MOD_F_002A2A10(c);
SET64(5, rd16(c, (RW(17) + 122)));
SET64(4, RD(17) + RD(0));
SET64(3, rd16(c, (RW(17) + 112)));
SET32(7, RW(0) + 1);
SET64(2, (s32)rd32(c, (RW(17) + 132)));
SET64(8, RD(0) + RD(0));
SET32(5, RSW(5) >> 2);
SET64(6, rd16(c, (RW(17) + 116)));
SET64(5, RD(5) & 0x1);
mul_s(c, 0, 3, RSW(5), RSW(3));
SET32(3, RW(3) << 2);
SET64(31, 0x2b7cdc); SET32(5, RW(2) + RW(3)); MOD_F_002A2950(c);
SET64(5, rd16(c, (RW(17) + 122)));
SET64(4, RD(17) + RD(0));
SET64(3, rd16(c, (RW(17) + 114)));
SET32(7, RW(0) + 1);
SET64(2, (s32)rd32(c, (RW(17) + 136)));
SET64(8, RD(0) + RD(0));
SET32(5, RSW(5) >> 3);
SET64(6, rd16(c, (RW(17) + 116)));
SET64(5, RD(5) & 0x1);
mul_s(c, 0, 3, RSW(5), RSW(3));
SET32(3, RW(3) << 3);
SET64(31, 0x2b7d10); SET32(5, RW(2) + RW(3)); MOD_F_002A2870(c);
SET64(2, rd16(c, (RW(17) + 122)));
SET64(5, RD(16) + RD(0));
SET64(4, RD(17) + RD(0));
SET64(31, 0x2b7d24); wr16(c, (RW(17) + 120), (u16)RW(2)); MOD_F_002B2880(c);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002B7D40(c); return;
}

void MOD_F_002B7D40(Ctx *c) { /* func_002B7D40 */
ENTER(0x2b7d40);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002B7DD4; }
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -20144);
SET32(3, RW(3) + -20104);
wr32(c, (RW(17) + 0), RW(2));
SET32(2, RW(17) + 112);
{ int t = RD(2) == RD(0); wr32(c, (RW(17) + 64), RW(3)); if (t) goto L_002B7DB0; }
if (RD(2) == RD(0)) { SET64(4, RD(17) + RD(0)); goto L_002B7DB4; }
wr32(c, (RW(17) + 124), RW(0));
wr32(c, (RW(17) + 128), RW(0));
wr32(c, (RW(17) + 132), RW(0));
wr32(c, (RW(17) + 136), RW(0));
SET64(31, 0x2b7d9c); SET64(4, (s32)rd32(c, (RW(17) + 140))); MOD_F_001004B0(c);
wr32(c, (RW(17) + 140), RW(0));
wr16(c, (RW(17) + 116), (u16)RW(0));
wr16(c, (RW(17) + 118), (u16)RW(0));
wr16(c, (RW(17) + 120), (u16)RW(0));
wr16(c, (RW(17) + 122), (u16)RW(0));
L_002B7DB0:;
SET64(4, RD(17) + RD(0));
L_002B7DB4:;
SET64(31, 0x2b7dbc); SET64(5, RD(0) + RD(0)); MOD_F_002B2AF0(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002B7DD8; }
SET64(31, 0x2b7dd4); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002B7DD4:;
SET64(2, RD(17) + RD(0));
L_002B7DD8:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002B7DF0(c); return;
}

void MOD_F_002B7DF0(Ctx *c) { /* func_002B7DF0 */
ENTER(0x2b7df0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(16, RD(4) + RD(0));
SET64(31, 0x2b7e10); SET64(5, RD(0) + RD(0)); MOD_F_002B2B60(c);
SET64(5, RD(17) + RD(0));
SET32(4, RW(16) + 112);
SET64(31, 0x2b7e20); SET32(6, RW(0) + 3); MOD_F_002B8A00(c);
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -20144);
SET32(2, RW(2) + -20104);
wr32(c, (RW(16) + 0), RW(3));
SET64(4, RD(16) + RD(0));
wr32(c, (RW(16) + 64), RW(2));
SET32(7, RW(0) + 3);
SET64(5, rd16(c, (RW(16) + 122)));
SET64(8, RD(0) + RD(0));
SET64(6, rd16(c, (RW(16) + 116)));
SET64(3, rd16(c, (RW(16) + 118)));
SET64(5, RD(5) & 0x1);
SET64(2, (s32)rd32(c, (RW(16) + 124)));
mul_s(c, 0, 5, RSW(5), RSW(6));
mul_s(c, 0, 3, RSW(3), RSW(5));
SET32(3, RW(3) << 4);
SET64(31, 0x2b7e6c); SET32(5, RW(2) + RW(3)); MOD_F_002A2B90(c);
SET64(3, rd16(c, (RW(16) + 122)));
SET64(4, RD(16) + RD(0));
SET64(6, rd16(c, (RW(16) + 116)));
SET32(7, RW(0) + 2);
SET64(2, (s32)rd32(c, (RW(16) + 128)));
SET64(8, RD(0) + RD(0));
SET32(3, RSW(3) >> 1);
SET64(3, RD(3) & 0x1);
mul_s(c, 0, 3, RSW(3), RSW(6));
SET32(3, RW(3) << 4);
SET64(31, 0x2b7e9c); SET32(5, RW(2) + RW(3)); MOD_F_002A2A10(c);
SET64(5, rd16(c, (RW(16) + 122)));
SET64(4, RD(16) + RD(0));
SET64(3, rd16(c, (RW(16) + 112)));
SET32(7, RW(0) + 1);
SET64(2, (s32)rd32(c, (RW(16) + 132)));
SET64(8, RD(0) + RD(0));
SET32(5, RSW(5) >> 2);
SET64(6, rd16(c, (RW(16) + 116)));
SET64(5, RD(5) & 0x1);
mul_s(c, 0, 3, RSW(5), RSW(3));
SET32(3, RW(3) << 2);
SET64(31, 0x2b7ed0); SET32(5, RW(2) + RW(3)); MOD_F_002A2950(c);
SET64(5, rd16(c, (RW(16) + 122)));
SET64(4, RD(16) + RD(0));
SET64(3, rd16(c, (RW(16) + 114)));
SET32(7, RW(0) + 1);
SET64(2, (s32)rd32(c, (RW(16) + 136)));
SET64(8, RD(0) + RD(0));
SET32(5, RSW(5) >> 3);
SET64(6, rd16(c, (RW(16) + 116)));
SET64(5, RD(5) & 0x1);
mul_s(c, 0, 3, RSW(5), RSW(3));
SET32(3, RW(3) << 3);
SET64(31, 0x2b7f04); SET32(5, RW(2) + RW(3)); MOD_F_002A2870(c);
SET64(25, (s32)rd32(c, (RW(16) + 0)));
SET64(5, rd16(c, (RW(16) + 116)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2b7f18); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002B7F30(Ctx *c) { /* func_002B7F30 */
ENTER(0x2b7f30);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002B7F98; }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_002B7F84; }
wr32(c, (RW(17) + 12), RW(0));
wr32(c, (RW(17) + 16), RW(0));
wr32(c, (RW(17) + 20), RW(0));
wr32(c, (RW(17) + 24), RW(0));
SET64(31, 0x2b7f6c); SET64(4, (s32)rd32(c, (RW(17) + 28))); MOD_F_001004B0(c);
wr32(c, (RW(17) + 28), RW(0));
wr16(c, (RW(17) + 4), (u16)RW(0));
wr16(c, (RW(17) + 6), (u16)RW(0));
wr16(c, (RW(17) + 8), (u16)RW(0));
wr16(c, (RW(17) + 10), (u16)RW(0));
SET64(2, RD(16) << 48);
L_002B7F84:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002B7F9C; }
SET64(31, 0x2b7f98); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002B7F98:;
SET64(2, RD(17) + RD(0));
L_002B7F9C:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002B7FB0(Ctx *c) { /* func_002B7FB0 */
ENTER(0x2b7fb0);
SET32(29, RW(29) + -48);
SET32(7, RW(0) + 2);
wr64(c, (RW(29) + 32), RD(31));
SET64(8, RD(0) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(16, RD(5) + RD(0));
SET64(6, rd16(c, (RW(4) + 116)));
SET64(5, rd16(c, (RW(4) + 122)));
SET64(3, rd16(c, (RW(4) + 118)));
SET64(2, (s32)rd32(c, (RW(4) + 124)));
SET64(5, RD(5) & 0x1);
mul_s(c, 0, 5, RSW(5), RSW(6));
mul_s(c, 0, 3, RSW(3), RSW(5));
SET32(3, RW(3) << 4);
SET64(31, 0x2b7ff8); SET32(5, RW(2) + RW(3)); MOD_F_002A2B90(c);
SET64(3, rd16(c, (RW(17) + 122)));
SET64(4, RD(17) + RD(0));
SET64(6, rd16(c, (RW(17) + 116)));
SET32(7, RW(0) + 2);
SET64(2, (s32)rd32(c, (RW(17) + 128)));
SET64(8, RD(0) + RD(0));
SET32(3, RSW(3) >> 1);
SET64(3, RD(3) & 0x1);
mul_s(c, 0, 3, RSW(3), RSW(6));
SET32(3, RW(3) << 4);
SET64(31, 0x2b8028); SET32(5, RW(2) + RW(3)); MOD_F_002A2A10(c);
SET64(5, rd16(c, (RW(17) + 122)));
SET64(4, RD(17) + RD(0));
SET64(3, rd16(c, (RW(17) + 112)));
SET32(7, RW(0) + 1);
SET64(2, (s32)rd32(c, (RW(17) + 132)));
SET64(8, RD(0) + RD(0));
SET32(5, RSW(5) >> 2);
SET64(6, rd16(c, (RW(17) + 116)));
SET64(5, RD(5) & 0x1);
mul_s(c, 0, 3, RSW(5), RSW(3));
SET32(3, RW(3) << 2);
SET64(31, 0x2b805c); SET32(5, RW(2) + RW(3)); MOD_F_002A2950(c);
SET64(5, rd16(c, (RW(17) + 122)));
SET64(4, RD(17) + RD(0));
SET64(3, rd16(c, (RW(17) + 114)));
SET32(7, RW(0) + 1);
SET64(2, (s32)rd32(c, (RW(17) + 136)));
SET64(8, RD(0) + RD(0));
SET32(5, RSW(5) >> 3);
SET64(6, rd16(c, (RW(17) + 116)));
SET64(5, RD(5) & 0x1);
mul_s(c, 0, 3, RSW(5), RSW(3));
SET32(3, RW(3) << 3);
SET64(31, 0x2b8090); SET32(5, RW(2) + RW(3)); MOD_F_002A2870(c);
SET64(2, rd16(c, (RW(17) + 122)));
SET64(5, RD(16) + RD(0));
SET64(4, RD(17) + RD(0));
SET64(31, 0x2b80a4); wr16(c, (RW(17) + 120), (u16)RW(2)); MOD_F_002B1880(c);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002B80C0(c); return;
}

void MOD_F_002B80C0(Ctx *c) { /* func_002B80C0 */
ENTER(0x2b80c0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002B814C; }
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -20080);
SET32(3, RW(3) + -20040);
wr32(c, (RW(17) + 0), RW(2));
SET32(2, RW(17) + 112);
{ int t = RD(2) == RD(0); wr32(c, (RW(17) + 64), RW(3)); if (t) goto L_002B8128; }
wr32(c, (RW(17) + 124), RW(0));
wr32(c, (RW(17) + 128), RW(0));
wr32(c, (RW(17) + 132), RW(0));
wr32(c, (RW(17) + 136), RW(0));
SET64(31, 0x2b8114); SET64(4, (s32)rd32(c, (RW(17) + 140))); MOD_F_001004B0(c);
wr32(c, (RW(17) + 140), RW(0));
wr16(c, (RW(17) + 116), (u16)RW(0));
wr16(c, (RW(17) + 118), (u16)RW(0));
wr16(c, (RW(17) + 120), (u16)RW(0));
wr16(c, (RW(17) + 122), (u16)RW(0));
L_002B8128:;
SET64(4, RD(17) + RD(0));
SET64(31, 0x2b8134); SET64(5, RD(0) + RD(0)); MOD_F_002B1AF0(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002B8150; }
SET64(31, 0x2b814c); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002B814C:;
SET64(2, RD(17) + RD(0));
L_002B8150:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002B8170(c); return;
}

void MOD_F_002B8170(Ctx *c) { /* func_002B8170 */
ENTER(0x2b8170);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(16, RD(4) + RD(0));
SET64(31, 0x2b8190); SET64(5, RD(0) + RD(0)); MOD_F_002B1B60(c);
SET64(5, RD(17) + RD(0));
SET32(4, RW(16) + 112);
SET64(31, 0x2b81a0); SET32(6, RW(0) + 2); MOD_F_002B8A00(c);
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -20080);
SET32(2, RW(2) + -20040);
wr32(c, (RW(16) + 0), RW(3));
SET64(4, RD(16) + RD(0));
wr32(c, (RW(16) + 64), RW(2));
SET32(7, RW(0) + 2);
SET64(5, rd16(c, (RW(16) + 122)));
SET64(8, RD(0) + RD(0));
SET64(6, rd16(c, (RW(16) + 116)));
SET64(3, rd16(c, (RW(16) + 118)));
SET64(5, RD(5) & 0x1);
SET64(2, (s32)rd32(c, (RW(16) + 124)));
mul_s(c, 0, 5, RSW(5), RSW(6));
mul_s(c, 0, 3, RSW(3), RSW(5));
SET32(3, RW(3) << 4);
SET64(31, 0x2b81ec); SET32(5, RW(2) + RW(3)); MOD_F_002A2B90(c);
SET64(3, rd16(c, (RW(16) + 122)));
SET64(4, RD(16) + RD(0));
SET64(6, rd16(c, (RW(16) + 116)));
SET32(7, RW(0) + 2);
SET64(2, (s32)rd32(c, (RW(16) + 128)));
SET64(8, RD(0) + RD(0));
SET32(3, RSW(3) >> 1);
SET64(3, RD(3) & 0x1);
mul_s(c, 0, 3, RSW(3), RSW(6));
SET32(3, RW(3) << 4);
SET64(31, 0x2b821c); SET32(5, RW(2) + RW(3)); MOD_F_002A2A10(c);
SET64(5, rd16(c, (RW(16) + 122)));
SET64(4, RD(16) + RD(0));
SET64(3, rd16(c, (RW(16) + 112)));
SET32(7, RW(0) + 1);
SET64(2, (s32)rd32(c, (RW(16) + 132)));
SET64(8, RD(0) + RD(0));
SET32(5, RSW(5) >> 2);
SET64(6, rd16(c, (RW(16) + 116)));
SET64(5, RD(5) & 0x1);
mul_s(c, 0, 3, RSW(5), RSW(3));
SET32(3, RW(3) << 2);
SET64(31, 0x2b8250); SET32(5, RW(2) + RW(3)); MOD_F_002A2950(c);
SET64(5, rd16(c, (RW(16) + 122)));
SET64(4, RD(16) + RD(0));
SET64(3, rd16(c, (RW(16) + 114)));
SET32(7, RW(0) + 1);
SET64(2, (s32)rd32(c, (RW(16) + 136)));
SET64(8, RD(0) + RD(0));
SET32(5, RSW(5) >> 3);
SET64(6, rd16(c, (RW(16) + 116)));
SET64(5, RD(5) & 0x1);
mul_s(c, 0, 3, RSW(5), RSW(3));
SET32(3, RW(3) << 3);
SET64(31, 0x2b8284); SET32(5, RW(2) + RW(3)); MOD_F_002A2870(c);
SET64(25, (s32)rd32(c, (RW(16) + 0)));
SET64(5, rd16(c, (RW(16) + 116)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2b8298); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002B82B0(Ctx *c) { /* func_002B82B0 */
ENTER(0x2b82b0);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(3, rd16(c, (RW(4) + 8)));
SET64(2, rd16(c, (RW(4) + 10)));
SET64(3, RD(3) & 0x1);
SET64(2, RD(2) & 0x1);
{ int t = RD(3) != RD(2); SET64(16, RD(6) + RD(0)); if (t) goto L_002B833C; }
SET64(2, rd16(c, (RW(18) + 10)));
SET64(2, RD(2) ^ 0x1);
wr16(c, (RW(18) + 10), (u16)RW(2));
SET64(4, rd16(c, (RW(18) + 10)));
SET64(6, rd16(c, (RW(18) + 4)));
SET64(3, rd16(c, (RW(18) + 8)));
SET64(4, RD(4) & 0x1);
SET64(7, rd16(c, (RW(18) + 6)));
mul_s(c, 0, 4, RSW(4), RSW(6));
SET32(2, RW(6) << 4);
SET64(3, RD(3) & 0x1);
SET64(5, (s32)rd32(c, (RW(18) + 12)));
mul_s(c, 1, 3, RSW(3), RSW(6));
mul_s(c, 0, 4, RSW(7), RSW(4));
mul_s(c, 1, 6, RSW(7), RSW(2));
mul_s(c, 0, 2, RSW(7), RSW(3));
SET32(3, RW(4) << 4);
SET32(2, RW(2) << 4);
SET32(4, RW(5) + RW(3));
SET64(31, 0x2b833c); SET32(5, RW(5) + RW(2)); MOD_F_00127218(c);
L_002B833C:;
SET64(31, 0x2b8344); c->f[12].u = rd32(c, (RW(16) + 0)); MOD_F_0011F450(c);
c->f[12].u = rd32(c, (RW(16) + 0));
SET64(31, 0x2b8350); c->f[20].u = c->f[0].u; MOD_F_0011F6F0(c);
SET64(6, rd16(c, (RW(18) + 10)));
c->f[1].u = c->f[0].u ^ 0x80000000u;
SET64(5, rd16(c, (RW(18) + 4)));
SET64(7, rd16(c, (RW(18) + 6)));
SET64(6, RD(6) & 0x1);
SET64(4, (s32)rd32(c, (RW(18) + 12)));
mul_s(c, 0, 5, RSW(6), RSW(5));
mul_s(c, 1, 3, RSW(17), RSW(7));
SET32(3, RW(3) + 2);
SET32(3, RW(3) << 4);
mul_s(c, 0, 5, RSW(7), RSW(5));
SET32(5, RW(5) << 4);
SET32(4, RW(4) + RW(5));
SET32(3, RW(4) + RW(3));
wr32(c, (RW(3) + 0), c->f[20].u);
wr32(c, (RW(3) + 4), c->f[0].u);
wr32(c, (RW(3) + 8), c->f[1].u);
wr32(c, (RW(3) + 12), c->f[20].u);
SET64(31, rd64(c, (RW(29) + 64)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_002B83C0(c); return;
}

void MOD_F_002B83C0(Ctx *c) { /* func_002B83C0 */
ENTER(0x2b83c0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(3, rd16(c, (RW(4) + 10)));
SET64(5, rd16(c, (RW(4) + 8)));
SET32(3, RSW(3) >> 3);
SET32(4, RSW(5) >> 3);
SET64(3, RD(3) & 0x1);
SET64(4, RD(4) & 0x1);
{ int t = RD(4) != RD(3); SET64(16, RD(6) + RD(0)); if (t) goto L_002B844C; }
SET64(2, rd16(c, (RW(18) + 10)));
SET64(2, RD(2) ^ 0x8);
wr16(c, (RW(18) + 10), (u16)RW(2));
SET64(4, rd16(c, (RW(18) + 10)));
SET64(3, rd16(c, (RW(18) + 8)));
SET64(5, rd16(c, (RW(18) + 2)));
SET32(4, RSW(4) >> 3);
SET64(2, rd16(c, (RW(18) + 4)));
SET64(4, RD(4) & 0x1);
SET32(3, RSW(3) >> 3);
mul_s(c, 0, 4, RSW(4), RSW(5));
SET64(3, RD(3) & 0x1);
SET64(7, (s32)rd32(c, (RW(18) + 24)));
mul_s(c, 1, 3, RSW(3), RSW(5));
SET32(6, RW(2) << 3);
SET32(2, RW(3) << 3);
SET32(5, RW(7) + RW(2));
SET32(2, RW(4) << 3);
SET64(31, 0x2b844c); SET32(4, RW(7) + RW(2)); MOD_F_00127218(c);
L_002B844C:;
SET64(3, rd8(c, (RW(16) + 0)));
if (RD(3) == RD(0)) { SET64(3, RD(0) | 0x8000); goto L_002B845C; }
SET64(3, RD(0) + RD(0));
L_002B845C:;
SET64(7, rd16(c, (RW(18) + 10)));
SET32(4, RW(17) << 3);
SET64(6, rd16(c, (RW(18) + 2)));
SET64(3, RD(3) & 0x8000);
SET64(5, (s32)rd32(c, (RW(18) + 24)));
SET32(7, RSW(7) >> 3);
SET64(7, RD(7) & 0x1);
mul_s(c, 0, 6, RSW(7), RSW(6));
SET32(6, RW(6) << 3);
SET32(5, RW(5) + RW(6));
SET32(5, RW(5) + RW(4));
SET64(4, (s16)rd16(c, (RW(5) + 6)));
SET64(4, RD(4) & 0x7fff);
SET64(3, RD(3) | RD(4));
wr16(c, (RW(5) + 6), (u16)RW(3));
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_002B84B0(Ctx *c) { /* func_002B84B0 */
ENTER(0x2b84b0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(3, rd16(c, (RW(4) + 10)));
SET64(5, rd16(c, (RW(4) + 8)));
SET32(3, RSW(3) >> 1);
SET32(4, RSW(5) >> 1);
SET64(3, RD(3) & 0x1);
SET64(4, RD(4) & 0x1);
{ int t = RD(4) != RD(3); SET64(16, RD(6) + RD(0)); if (t) goto L_002B8538; }
SET64(2, rd16(c, (RW(18) + 10)));
SET64(2, RD(2) ^ 0x2);
wr16(c, (RW(18) + 10), (u16)RW(2));
SET64(3, rd16(c, (RW(18) + 10)));
SET64(5, rd16(c, (RW(18) + 4)));
SET64(2, rd16(c, (RW(18) + 8)));
SET32(3, RSW(3) >> 1);
SET64(4, (s32)rd32(c, (RW(18) + 16)));
SET64(3, RD(3) & 0x1);
SET32(6, RW(5) << 4);
SET32(2, RSW(2) >> 1);
SET64(2, RD(2) & 0x1);
mul_s(c, 1, 2, RSW(2), RSW(5));
mul_s(c, 0, 3, RSW(3), RSW(5));
SET32(2, RW(2) << 4);
SET32(5, RW(4) + RW(2));
SET32(2, RW(3) << 4);
SET64(31, 0x2b8538); SET32(4, RW(4) + RW(2)); MOD_F_00127218(c);
L_002B8538:;
SET64(6, rd16(c, (RW(18) + 10)));
SET32(3, RW(17) << 4);
SET64(5, rd16(c, (RW(18) + 4)));
SET64(4, (s32)rd32(c, (RW(18) + 16)));
SET32(6, RSW(6) >> 1);
rd128(c, (RW(16) + 0) & ~15u, &c->r[7]);
SET64(6, RD(6) & 0x1);
mul_s(c, 0, 5, RSW(6), RSW(5));
SET32(5, RW(5) << 4);
SET32(4, RW(4) + RW(5));
SET32(3, RW(4) + RW(3));
wr128(c, (RW(3) + 0) & ~15u, &c->r[7]);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_002B8580(Ctx *c) { /* func_002B8580 */
ENTER(0x2b8580);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(3, rd16(c, (RW(4) + 10)));
SET64(5, rd16(c, (RW(4) + 8)));
SET64(3, RD(3) & 0x1);
SET64(4, RD(5) & 0x1);
{ int t = RD(4) != RD(3); SET64(16, RD(6) + RD(0)); if (t) goto L_002B8608; }
SET64(2, rd16(c, (RW(18) + 10)));
SET64(2, RD(2) ^ 0x1);
wr16(c, (RW(18) + 10), (u16)RW(2));
SET64(4, rd16(c, (RW(18) + 10)));
SET64(6, rd16(c, (RW(18) + 4)));
SET64(3, rd16(c, (RW(18) + 8)));
SET64(4, RD(4) & 0x1);
SET64(7, rd16(c, (RW(18) + 6)));
mul_s(c, 0, 4, RSW(4), RSW(6));
SET32(2, RW(6) << 4);
SET64(3, RD(3) & 0x1);
SET64(5, (s32)rd32(c, (RW(18) + 12)));
mul_s(c, 1, 3, RSW(3), RSW(6));
mul_s(c, 0, 4, RSW(7), RSW(4));
mul_s(c, 1, 6, RSW(7), RSW(2));
mul_s(c, 0, 2, RSW(7), RSW(3));
SET32(3, RW(4) << 4);
SET32(2, RW(2) << 4);
SET32(4, RW(5) + RW(3));
SET64(31, 0x2b8608); SET32(5, RW(5) + RW(2)); MOD_F_00127218(c);
L_002B8608:;
c->f[0].u = rd32(c, (RW(16) + 0));
SET64(3, (s64)(s32)0x40000000);
SET64(6, rd16(c, (RW(18) + 10)));
c->f[1].u = RW(3);
SET64(7, rd16(c, (RW(18) + 6)));
c->f[0].u = c->f[0].u ^ 0x80000000u;
SET64(5, rd16(c, (RW(18) + 4)));
c->f[0].f = fpu_div(F(0), F(1));
SET64(6, RD(6) & 0x1);
mul_s(c, 1, 3, RSW(17), RSW(7));
SET64(4, (s32)rd32(c, (RW(18) + 12)));
mul_s(c, 0, 5, RSW(6), RSW(5));
SET32(3, RW(3) + 1);
SET32(3, RW(3) << 4);
mul_s(c, 0, 5, RSW(7), RSW(5));
SET32(5, RW(5) << 4);
SET32(4, RW(4) + RW(5));
SET32(3, RW(4) + RW(3));
wr32(c, (RW(3) + 0), c->f[0].u);
c->f[0].u = rd32(c, (RW(16) + 4));
c->f[0].u = c->f[0].u ^ 0x80000000u;
c->f[0].f = fpu_div(F(0), F(1));
wr32(c, (RW(3) + 4), c->f[0].u);
c->f[0].u = rd32(c, (RW(16) + 0));
c->f[0].f = fpu_div(F(0), F(1));
wr32(c, (RW(3) + 8), c->f[0].u);
c->f[0].u = rd32(c, (RW(16) + 4));
c->f[0].f = fpu_div(F(0), F(1));
wr32(c, (RW(3) + 12), c->f[0].u);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002B86A0(c); return;
}

void MOD_F_002B86A0(Ctx *c) { /* func_002B86A0 */
ENTER(0x2b86a0);
SET32(29, RW(29) + -16);
SET64(9, rd16(c, (RW(5) + 6)));
SET64(3, (s64)(s32)0x40000000);
SET64(8, rd16(c, (RW(5) + 10)));
c->f[2].u = RW(3);
SET64(7, rd16(c, (RW(5) + 4)));
mul_s(c, 1, 3, RSW(6), RSW(9));
wr32(c, (RW(29) + 8), RW(0));
SET64(6, RD(8) & 0x1);
SET32(3, RW(3) + 1);
mul_s(c, 0, 6, RSW(6), RSW(7));
SET64(5, (s32)rd32(c, (RW(5) + 12)));
SET32(3, RW(3) << 4);
wr32(c, (RW(29) + 12), RW(0));
mul_s(c, 0, 6, RSW(9), RSW(6));
SET32(6, RW(6) << 4);
SET32(5, RW(5) + RW(6));
SET32(3, RW(5) + RW(3));
c->f[4].u = rd32(c, (RW(3) + 8));
c->f[3].u = rd32(c, (RW(3) + 0));
c->f[1].u = rd32(c, (RW(3) + 12));
c->f[0].u = rd32(c, (RW(3) + 4));
c->f[3].f = fpu(F(4) - F(3));
c->f[0].f = fpu(F(1) - F(0));
c->f[1].f = fpu_div(F(3), F(2));
c->f[0].f = fpu_div(F(0), F(2));
wr32(c, (RW(29) + 8), c->f[1].u);
wr32(c, (RW(29) + 12), c->f[0].u);
SET64(3, rd64(c, (RW(29) + 8)));
wr64(c, (RW(4) + 0), RD(3));
SET32(29, RW(29) + 16); return;
}

void MOD_F_002B8720(Ctx *c) { /* func_002B8720 */
ENTER(0x2b8720);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(3, rd16(c, (RW(4) + 10)));
SET64(5, rd16(c, (RW(4) + 8)));
SET32(3, RSW(3) >> 2);
SET32(4, RSW(5) >> 2);
SET64(3, RD(3) & 0x1);
SET64(4, RD(4) & 0x1);
{ int t = RD(4) != RD(3); SET64(16, RD(6) + RD(0)); if (t) goto L_002B87AC; }
SET64(2, rd16(c, (RW(18) + 10)));
SET64(2, RD(2) ^ 0x4);
wr16(c, (RW(18) + 10), (u16)RW(2));
SET64(4, rd16(c, (RW(18) + 10)));
SET64(3, rd16(c, (RW(18) + 8)));
SET64(5, rd16(c, (RW(18) + 0)));
SET32(4, RSW(4) >> 2);
SET64(2, rd16(c, (RW(18) + 4)));
SET64(4, RD(4) & 0x1);
SET32(3, RSW(3) >> 2);
mul_s(c, 0, 4, RSW(4), RSW(5));
SET64(3, RD(3) & 0x1);
SET64(7, (s32)rd32(c, (RW(18) + 20)));
mul_s(c, 1, 3, RSW(3), RSW(5));
SET32(6, RW(2) << 2);
SET32(2, RW(3) << 2);
SET32(5, RW(7) + RW(2));
SET32(2, RW(4) << 2);
SET64(31, 0x2b87ac); SET32(4, RW(7) + RW(2)); MOD_F_00127218(c);
L_002B87AC:;
SET64(6, rd16(c, (RW(18) + 10)));
SET32(3, RW(17) << 2);
SET64(5, rd16(c, (RW(18) + 0)));
SET64(4, (s32)rd32(c, (RW(18) + 20)));
SET32(6, RSW(6) >> 2);
SET64(7, (s32)rd32(c, (RW(16) + 0)));
SET64(6, RD(6) & 0x1);
mul_s(c, 0, 5, RSW(6), RSW(5));
SET32(5, RW(5) << 2);
SET32(4, RW(4) + RW(5));
SET32(3, RW(4) + RW(3));
wr32(c, (RW(3) + 0), RW(7));
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002B8800(c); return;
}

void MOD_F_002B8800(Ctx *c) { /* func_002B8800 */
ENTER(0x2b8800);
SET64(7, rd16(c, (RW(5) + 10)));
SET32(3, RW(6) << 2);
SET64(6, rd16(c, (RW(5) + 0)));
SET32(7, RSW(7) >> 2);
SET64(7, RD(7) & 0x1);
SET64(5, (s32)rd32(c, (RW(5) + 20)));
mul_s(c, 0, 6, RSW(7), RSW(6));
SET32(6, RW(6) << 2);
SET32(5, RW(5) + RW(6));
SET32(3, RW(5) + RW(3));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
wr32(c, (RW(4) + 0), RW(3)); return;
MOD_F_002B8840(c); return;
}

void MOD_F_002B8840(Ctx *c) { /* func_002B8840 */
ENTER(0x2b8840);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(3, rd16(c, (RW(4) + 10)));
SET64(5, rd16(c, (RW(4) + 8)));
SET64(3, RD(3) & 0x1);
SET64(4, RD(5) & 0x1);
{ int t = RD(4) != RD(3); SET64(16, RD(6) + RD(0)); if (t) goto L_002B88C8; }
SET64(2, rd16(c, (RW(18) + 10)));
SET64(2, RD(2) ^ 0x1);
wr16(c, (RW(18) + 10), (u16)RW(2));
SET64(4, rd16(c, (RW(18) + 10)));
SET64(6, rd16(c, (RW(18) + 4)));
SET64(3, rd16(c, (RW(18) + 8)));
SET64(4, RD(4) & 0x1);
SET64(7, rd16(c, (RW(18) + 6)));
mul_s(c, 0, 4, RSW(4), RSW(6));
SET32(2, RW(6) << 4);
SET64(3, RD(3) & 0x1);
SET64(5, (s32)rd32(c, (RW(18) + 12)));
mul_s(c, 1, 3, RSW(3), RSW(6));
mul_s(c, 0, 4, RSW(7), RSW(4));
mul_s(c, 1, 6, RSW(7), RSW(2));
mul_s(c, 0, 2, RSW(7), RSW(3));
SET32(3, RW(4) << 4);
SET32(2, RW(2) << 4);
SET32(4, RW(5) + RW(3));
SET64(31, 0x2b88c8); SET32(5, RW(5) + RW(2)); MOD_F_00127218(c);
L_002B88C8:;
SET64(6, rd16(c, (RW(18) + 10)));
c->f[2].u = rd32(c, (RW(16) + 0));
SET64(5, rd16(c, (RW(18) + 4)));
c->f[1].u = rd32(c, (RW(16) + 4));
SET64(7, rd16(c, (RW(18) + 6)));
c->f[0].u = rd32(c, (RW(16) + 8));
SET64(6, RD(6) & 0x1);
SET64(4, (s32)rd32(c, (RW(18) + 12)));
mul_s(c, 0, 5, RSW(6), RSW(5));
mul_s(c, 1, 3, RSW(17), RSW(7));
SET32(3, RW(3) << 4);
mul_s(c, 0, 5, RSW(7), RSW(5));
SET32(5, RW(5) << 4);
SET32(4, RW(4) + RW(5));
SET32(3, RW(4) + RW(3));
wr32(c, (RW(3) + 0), c->f[2].u);
wr32(c, (RW(3) + 4), c->f[1].u);
wr32(c, (RW(3) + 8), c->f[0].u);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002B8930(c); return;
}

void MOD_F_002B8930(Ctx *c) { /* func_002B8930 */
ENTER(0x2b8930);
SET64(9, rd16(c, (RW(5) + 6)));
SET64(8, rd16(c, (RW(5) + 10)));
SET64(7, rd16(c, (RW(5) + 4)));
mul_s(c, 1, 3, RSW(6), RSW(9));
SET64(6, RD(8) & 0x1);
SET32(3, RW(3) << 4);
mul_s(c, 0, 6, RSW(6), RSW(7));
SET64(5, (s32)rd32(c, (RW(5) + 12)));
mul_s(c, 0, 6, RSW(9), RSW(6));
SET32(6, RW(6) << 4);
SET32(5, RW(5) + RW(6));
SET32(3, RW(5) + RW(3));
c->f[2].u = rd32(c, (RW(3) + 0));
c->f[1].u = rd32(c, (RW(3) + 4));
c->f[0].u = rd32(c, (RW(3) + 8));
wr32(c, (RW(4) + 0), c->f[2].u);
wr32(c, (RW(4) + 4), c->f[1].u);
wr32(c, (RW(4) + 8), c->f[0].u); return;
MOD_F_002B8980(c); return;
}

void MOD_F_002B8980(Ctx *c) { /* func_002B8980 */
ENTER(0x2b8980);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002B89DC; }
wr32(c, (RW(17) + 12), RW(0));
wr32(c, (RW(17) + 16), RW(0));
wr32(c, (RW(17) + 20), RW(0));
wr32(c, (RW(17) + 24), RW(0));
SET64(31, 0x2b89b4); SET64(4, (s32)rd32(c, (RW(17) + 28))); MOD_F_001004B0(c);
wr32(c, (RW(17) + 28), RW(0));
SET64(2, RD(16) << 48);
wr16(c, (RW(17) + 4), (u16)RW(0));
SET64(2, RSD(2) >> 48);
wr16(c, (RW(17) + 6), (u16)RW(0));
wr16(c, (RW(17) + 8), (u16)RW(0));
{ int t = RSD(2) <= 0; wr16(c, (RW(17) + 10), (u16)RW(0)); if (t) goto L_002B89DC; }
SET64(31, 0x2b89dc); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002B89DC:;
SET64(2, RD(17) + RD(0));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002B8A00(c); return;
}

void MOD_F_002B8A00(Ctx *c) { /* func_002B8A00 */
ENTER(0x2b8a00);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr32(c, (RW(4) + 28), RW(0));
wr16(c, (RW(4) + 4), (u16)RW(5));
wr16(c, (RW(4) + 6), (u16)RW(6));
wr16(c, (RW(4) + 8), (u16)RW(0));
wr16(c, (RW(4) + 10), (u16)RW(0));
SET64(2, rd16(c, (RW(4) + 4)));
SET32(3, RW(2) + 3);
{ int t = RSD(3) >= 0; SET32(2, RSW(3) >> 2); if (t) goto L_002B8A48; }
SET32(2, RW(3) + 3);
SET32(2, RSW(2) >> 2);
L_002B8A48:;
SET32(2, RW(2) << 2);
wr16(c, (RW(19) + 0), (u16)RW(2));
SET64(2, rd16(c, (RW(19) + 4)));
SET32(3, RW(2) + 1);
{ int t = RSD(3) >= 0; SET32(2, RSW(3) >> 1); if (t) goto L_002B8A68; }
SET32(2, RW(3) + 1);
SET32(2, RSW(2) >> 1);
L_002B8A68:;
SET32(2, RW(2) << 1);
wr16(c, (RW(19) + 2), (u16)RW(2));
SET64(4, rd16(c, (RW(19) + 4)));
SET64(2, rd16(c, (RW(19) + 6)));
SET32(3, RW(4) << 2);
mul_s(c, 0, 4, RSW(4), RSW(2));
SET32(2, RSW(3) >> 1);
{ int t = RSD(3) >= 0; SET32(18, RW(4) << 5); if (t) goto L_002B8A94; }
SET32(2, RW(3) + 1);
SET32(2, RSW(2) >> 1);
L_002B8A94:;
SET32(2, RW(2) << 4);
SET64(3, rd16(c, (RW(19) + 0)));
SET32(17, RW(18) + RW(2));
SET64(2, rd16(c, (RW(19) + 2)));
SET32(3, RW(3) << 3);
SET32(16, RW(3) + RW(17));
SET32(2, RW(2) << 4);
SET64(31, 0x2b8ab8); SET32(4, RW(2) + RW(16)); MOD_F_00100530(c);
wr32(c, (RW(19) + 28), RW(2));
wr32(c, (RW(19) + 12), RW(2));
SET64(2, (s32)rd32(c, (RW(19) + 28)));
SET32(2, RW(2) + RW(18));
wr32(c, (RW(19) + 16), RW(2));
SET64(2, (s32)rd32(c, (RW(19) + 28)));
SET32(2, RW(2) + RW(17));
wr32(c, (RW(19) + 20), RW(2));
SET64(2, (s32)rd32(c, (RW(19) + 28)));
SET32(2, RW(2) + RW(16));
wr32(c, (RW(19) + 24), RW(2));
SET64(2, rd16(c, (RW(19) + 4)));
SET32(2, RW(2) << 1);
{ int t = RSD(2) <= 0; SET64(5, RD(0) + RD(0)); if (t) goto L_002B8B28; }
SET64(4, RD(0) + RD(0));
L_002B8AF8:;
SET64(2, (s32)rd32(c, (RW(19) + 24)));
SET32(5, RW(5) + 1);
SET32(3, RW(2) + RW(4));
SET64(2, (s16)rd16(c, (RW(3) + 6)));
SET64(2, RD(2) & 0x7fff);
SET64(2, RD(2) | 0x8000);
wr16(c, (RW(3) + 6), (u16)RW(2));
SET64(2, rd16(c, (RW(19) + 4)));
SET32(2, RW(2) << 1);
SET64(2, RSD(5) < RSD(2));
{ int t = RD(2) != RD(0); SET32(4, RW(4) + 8); if (t) { POLL(); goto L_002B8AF8; } }
L_002B8B28:;
SET64(2, RD(19) + RD(0));
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_002B8B50(c); return;
}

void MOD_F_002B8B50(Ctx *c) { /* func_002B8B50 */
ENTER(0x2b8b50);
SET32(4, RW(4) + -64); { MOD_F_002B80C0(c); return; }
MOD_F_002B8B60(c); return;
}

void MOD_F_002B8B60(Ctx *c) { /* func_002B8B60 */
ENTER(0x2b8b60);
SET32(4, RW(4) + -64); { MOD_F_002B7D40(c); return; }
MOD_F_002B8B70(c); return;
}

void MOD_F_002B8B70(Ctx *c) { /* func_002B8B70 */
ENTER(0x2b8b70);
SET32(4, RW(4) + -32); { MOD_F_002B78C0(c); return; }
MOD_F_002B8B80(c); return;
}

void MOD_F_002B8B80(Ctx *c) { /* func_002B8B80 */
ENTER(0x2b8b80);
SET32(4, RW(4) + -32); { MOD_F_00159D90(c); return; }
MOD_F_002B8B90(c); return;
}

void MOD_F_002B8B90(Ctx *c) { /* func_002B8B90 */
ENTER(0x2b8b90);
SET32(4, RW(4) + -352); { MOD_F_00159D90(c); return; }
MOD_F_002B8BA0(c); return;
}

void MOD_F_002B8BA0(Ctx *c) { /* func_002B8BA0 */
ENTER(0x2b8ba0);
SET32(4, RW(4) + -448); { MOD_F_00159D90(c); return; }
MOD_F_002B8BB0(c); return;
}

void MOD_F_002B8BB0(Ctx *c) { /* func_002B8BB0 */
ENTER(0x2b8bb0);
SET32(29, RW(29) + -144);
wr64(c, (RW(29) + 112), RD(31));
wr128(c, (RW(29) + 96) & ~15u, &c->r[22]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
SET64(22, RD(7) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
SET32(21, RW(0) + 20);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET32(4, RW(0) + 32);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(6) + RD(0));
SET64(31, 0x2b8bf0); SET64(16, RD(5) + RD(0)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_002B8C00; }
SET64(31, 0x2b8c00); SET64(4, RD(18) + RD(0)); MOD_F_0014FCC0(c);
L_002B8C00:;
SET64(17, RD(17) & 0xffff);
SET64(16, RD(16) & 0xffff);
SET64(4, RD(18) + RD(0));
SET64(5, RD(16) + RD(0));
SET64(6, RD(17) + RD(0));
SET32(7, RW(0) + 20);
SET32(8, RW(0) + 1);
SET64(31, 0x2b8c24); wr32(c, (RW(20) + 0), RW(18)); MOD_F_0014F960(c);
SET64(31, 0x2b8c2c); SET32(4, RW(0) + 64); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_002B8C3C; }
SET64(31, 0x2b8c3c); SET64(4, RD(18) + RD(0)); MOD_F_0014F7A0(c);
L_002B8C3C:;
wr32(c, (RW(20) + 4), RW(18));
SET64(4, RD(18) + RD(0));
SET64(6, (s32)rd32(c, (RW(20) + 0)));
SET64(5, RD(0) + RD(0));
SET32(7, RW(0) + -1);
SET64(31, 0x2b8c58); SET64(8, RD(0) + RD(0)); MOD_F_0014F130(c);
SET64(4, (s32)rd32(c, (RW(20) + 4)));
SET64(5, RD(16) + RD(0));
SET64(6, RD(17) + RD(0));
SET64(7, RD(21) + RD(0));
SET64(8, RD(21) + RD(0));
SET64(31, 0x2b8c74); SET64(9, RD(0) + RD(0)); MOD_F_0014F200(c);
SET64(2, (s32)rd32(c, (RW(20) + 4)));
SET32(5, RW(0) + 1);
SET64(6, RD(5) + RD(0));
SET64(18, (s32)rd32(c, (RW(2) + 16)));
SET64(31, 0x2b8c8c); SET32(4, RW(18) + 32); MOD_F_002B1340(c);
SET32(4, RW(18) + 32);
SET64(5, RD(0) + RD(0));
SET64(6, RD(0) + RD(0));
SET64(7, RD(0) + RD(0));
SET64(31, 0x2b8ca4); SET64(8, RD(0) + RD(0)); MOD_F_002B12E0(c);
SET32(2, RW(0) + 19);
SET32(19, RW(0) + 1);
{ int t = RD(21) == RD(2); SET64(18, RD(0) + RD(0)); if (t) goto L_002B8CC0; }
SET32(2, RW(0) + 27);
if (RD(21) != RD(2)) { SET32(2, RW(0) + 20); goto L_002B8CCC; }
L_002B8CC0:;
SET32(18, RW(0) + 256);
SET32(19, RW(0) + 1);
SET32(2, RW(0) + 20);
L_002B8CCC:;
if (RD(21) == RD(2)) { SET32(18, RW(0) + 16); goto L_002B8CF0; }
SET32(2, RW(0) + 36);
{ int t = RD(21) == RD(2);  if (t) goto L_002B8CEC; }
SET32(2, RW(0) + 44);
{ int t = RD(21) != RD(2);  if (t) goto L_002B8CF4; }
L_002B8CEC:;
SET32(18, RW(0) + 16);
L_002B8CF0:;
SET64(19, RD(0) + RD(0));
L_002B8CF4:;
if (RD(18) == RD(0)) { SET32(4, RW(0) + 3088); goto L_002B8DE4; }
SET64(31, 0x2b8d04); SET32(4, RW(18) << 2); MOD_F_00100530(c);
wr32(c, (RW(20) + 16), RW(2));
{ int t = RSD(18) <= 0; SET64(5, RD(0) + RD(0)); if (t) goto L_002B8D98; }
SET64(4, RD(0) + RD(0));
SET64(3, RD(0) + RD(0));
{ int t = RSD(18) >= 0; SET32(2, RSW(18) >> 1); if (t) goto L_002B8D28; }
SET32(2, RW(18) + 1);
SET32(2, RSW(2) >> 1);
L_002B8D28:;
SET64(7, (s64)(s32)0x80000000);
L_002B8D2C:;
SET64(6, (s32)rd32(c, (RW(20) + 16)));
SET64(1, RSD(2) < RSD(5));
SET32(6, RW(6) + RW(4));
{ int t = RD(1) != RD(0); wr32(c, (RW(6) + 0), RW(0)); if (t) goto L_002B8D68; }
div_s(c, 0, RSW(3), RSW(2));
SET64(6, (s32)rd32(c, (RW(20) + 16)));
SET32(8, RW(6) + RW(4));
SET64(6, (s32)rd32(c, (RW(8) + 0)));
SET64(9, c->lo.d[0]);
SET32(9, RW(9) << 24);
SET64(6, RD(6) | RD(9));
wr32(c, (RW(8) + 0), RW(6)); goto L_002B8D80;
L_002B8D68:;
SET64(6, (s32)rd32(c, (RW(20) + 16)));
SET32(8, RW(6) + RW(4));
SET64(6, (s32)rd32(c, (RW(8) + 0)));
SET64(6, RD(6) | RD(7));
wr32(c, (RW(8) + 0), RW(6));
L_002B8D80:;
SET32(5, RW(5) + 1);
SET64(6, RSD(5) < RSD(18));
SET32(4, RW(4) + 4);
{ int t = RD(6) != RD(0); SET32(3, RW(3) + 128); if (t) { POLL(); goto L_002B8D2C; } }
L_002B8D98:;
SET64(4, (s32)rd32(c, (RW(20) + 4)));
SET64(5, RD(19) + RD(0));
SET64(6, RD(0) + RD(0));
SET64(31, 0x2b8dac); SET64(7, RD(0) + RD(0)); MOD_F_0014F150(c);
SET64(5, (s32)rd32(c, (RW(20) + 16)));
SET64(31, 0x2b8db8); SET64(4, (s32)rd32(c, (RW(20) + 4))); MOD_F_0014EE10(c);
SET64(2, (s32)rd32(c, (RW(20) + 4)));
SET32(3, RW(0) + 1);
SET64(31, 0x2b8dc8); wr8(c, (RW(2) + 56), (u8)RW(3)); MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(20) + 4)));
SET64(2, (s32)rd32(c, (RW(2) + 8)));
SET64(25, (s32)rd32(c, (RW(4) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x2b8de0); SET64(5, (s32)rd32(c, (RW(2) + 236))); rt_call(c, t); }
SET32(4, RW(0) + 3088);
L_002B8DE4:;
SET64(31, 0x2b8dec);  MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_002B8E04; }
SET64(5, (s32)rd32(c, (RW(28) + -30060)));
SET64(6, RD(22) + RD(0));
SET64(31, 0x2b8e04); SET64(4, RD(18) + RD(0)); MOD_F_00239A30(c);
L_002B8E04:;
wr32(c, (RW(20) + 8), RW(18));
wr32(c, (RW(29) + 136), RW(16));
wr32(c, (RW(29) + 140), RW(17));
wr32(c, (RW(29) + 128), RW(0));
wr32(c, (RW(29) + 132), RW(0));
SET64(4, (s32)rd32(c, (RW(20) + 8)));
SET64(6, (s32)rd32(c, (RW(20) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 176)));
SET64(25, (s32)rd32(c, (RW(25) + 56)));
{ u32 t = RW(25); SET64(31, 0x2b8e30); SET32(5, RW(29) + 128); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(20) + 8)));
SET32(3, RW(0) + 1);
SET64(2, (s32)rd32(c, (RW(2) + 236)));
wr8(c, (RW(2) + 324), (u8)RW(3));
SET64(4, (s32)rd32(c, (RW(20) + 8)));
SET64(31, 0x2b8e4c); SET64(5, RD(0) + RD(0)); MOD_F_001622B0(c);
SET64(31, 0x2b8e54); SET32(4, RW(0) + 496); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_002B8EAC; }
SET32(5, RW(0) + 1);
SET64(4, RD(17) + RD(0));
SET64(6, RD(5) + RD(0));
SET64(31, 0x2b8e70); SET64(7, RD(5) + RD(0)); MOD_F_002A3370(c);
SET32(16, RW(17) + 240);
SET32(5, RW(0) + 16);
SET32(4, RW(16) + 4);
SET64(6, RD(0) + RD(0));
SET64(31, 0x2b8e88); wr32(c, (RW(17) + 240), RW(4)); MOD_F_002AAF30(c);
SET64(31, 0x2b8e90); SET32(4, RW(16) + 32); MOD_F_002A5630(c);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 240), RW(16));
SET32(2, RW(2) + -32640);
SET64(4, RD(17) + RD(0));
wr32(c, (RW(17) + 144), RW(2));
SET64(31, 0x2b8eac); SET32(5, RW(17) + 272); MOD_F_002A3260(c);
L_002B8EAC:;
wr32(c, (RW(20) + 12), RW(17));
SET64(2, (s32)rd32(c, (RW(20) + 8)));
SET64(4, (s32)rd32(c, (RW(2) + 560)));
SET64(6, (s32)rd32(c, (RW(4) + 16)));
SET64(31, 0x2b8ec4); SET64(5, RD(17) + RD(0)); MOD_F_002AAD20(c);
SET64(31, rd64(c, (RW(29) + 112)));
rd128(c, (RW(29) + 96) & ~15u, &c->r[22]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
MOD_F_002B8EF0(c); return;
}

void MOD_F_002B8EF0(Ctx *c) { /* func_002B8EF0 */
ENTER(0x2b8ef0);
SET64(2, (s32)rd32(c, (RW(4) + 0)));
SET64(2, RD(0) < RD(2)); return;
MOD_F_002B8F00(c); return;
}

void MOD_F_002B8F00(Ctx *c) { /* func_002B8F00 */
ENTER(0x2b8f00);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 8)));
{ int t = RD(2) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_002B8F48; }
SET64(5, (s32)rd32(c, (RW(16) + 12)));
if (RD(5) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 8))); goto L_002B8F30; }
SET64(31, 0x2b8f2c); SET64(4, (s32)rd32(c, (RW(2) + 560))); MOD_F_002AAB80(c);
SET64(4, (s32)rd32(c, (RW(16) + 8)));
L_002B8F30:;
SET64(25, (s32)rd32(c, (RW(4) + 176)));
SET64(25, (s32)rd32(c, (RW(25) + 68)));
{ u32 t = RW(25); SET64(31, 0x2b8f40);  rt_call(c, t); }
SET64(31, 0x2b8f48); SET64(4, (s32)rd32(c, (RW(16) + 8))); MOD_F_00162240(c);
L_002B8F48:;
SET64(4, (s32)rd32(c, (RW(16) + 0)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 0), RW(0)); goto L_002B8F68; }
SET64(25, (s32)rd32(c, (RW(4) + 28)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2b8f64); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 0), RW(0));
L_002B8F68:;
SET64(4, (s32)rd32(c, (RW(16) + 4)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 4), RW(0)); goto L_002B8F88; }
SET64(25, (s32)rd32(c, (RW(4) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2b8f84); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 4), RW(0));
L_002B8F88:;
SET64(4, (s32)rd32(c, (RW(16) + 8)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 8), RW(0)); goto L_002B8FA8; }
SET64(25, (s32)rd32(c, (RW(4) + 176)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2b8fa4); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 8), RW(0));
L_002B8FA8:;
SET64(4, (s32)rd32(c, (RW(16) + 12)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 12), RW(0)); goto L_002B8FC8; }
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2b8fc4); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 12), RW(0));
L_002B8FC8:;
SET64(31, 0x2b8fd0); SET64(4, (s32)rd32(c, (RW(16) + 16))); MOD_F_001004B0(c);
wr32(c, (RW(16) + 16), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002B8FF0(c); return;
}

void MOD_F_002B8FF0(Ctx *c) { /* func_002B8FF0 */
ENTER(0x2b8ff0);
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -20024);
wr32(c, (RW(4) + 20), RW(2));
wr32(c, (RW(4) + 0), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 4), RW(0));
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 12), RW(0));
wr32(c, (RW(4) + 16), RW(0)); return;
MOD_F_002B9020(c); return;
}

void MOD_F_002B9020(Ctx *c) { /* func_002B9020 */
ENTER(0x2b9020);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002B9064; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -20024);
SET64(31, 0x2b904c); wr32(c, (RW(17) + 20), RW(2)); MOD_F_002B8F00(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002B9068; }
SET64(31, 0x2b9064); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002B9064:;
SET64(2, RD(17) + RD(0));
L_002B9068:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002B9080(c); return;
}

void MOD_F_002B9080(Ctx *c) { /* func_002B9080 */
ENTER(0x2b9080);
wr32(c, (RW(4) + 0), RW(0));
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(4) + 4), RW(0));
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 12), RW(3)); return;
MOD_F_002B90A0(c); return;
}

void MOD_F_002B90A0(Ctx *c) { /* func_002B90A0 */
ENTER(0x2b90a0);
SET64(2, RD(0) + RD(0)); return;
MOD_F_002B90B0(c); return;
}

void MOD_F_002B90B0(Ctx *c) { /* func_002B90B0 */
ENTER(0x2b90b0);
SET32(29, RW(29) + -176);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
SET64(31, 0x2b90d0); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_00163BC0(c);
SET64(3, rd16(c, (RW(18) + 418)));
{ int t = RD(3) == RD(0);  if (t) goto L_002B92F8; }
SET64(31, 0x2b90e4); SET64(4, RD(18) + RD(0)); MOD_F_002B9640(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 160), RW(0));
wr32(c, (RW(29) + 172), RW(2));
SET32(4, RW(29) + 160);
SET64(2, (s64)(s32)0xbf800000);
wr32(c, (RW(29) + 164), RW(0));
c->f[3].u = RW(2);
wr32(c, (RW(29) + 168), RW(0));
rd128(c, (RW(18) + 448) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 160) & ~15u, &c->r[2]);
c->f[2].u = rd32(c, (RW(29) + 160));
c->f[1].u = rd32(c, (RW(29) + 164));
c->f[0].u = rd32(c, (RW(29) + 168));
c->f[2].f = fpu(F(2) * F(3));
c->f[1].f = fpu(F(1) * F(3));
c->f[0].f = fpu(F(0) * F(3));
wr32(c, (RW(29) + 160), c->f[2].u);
wr32(c, (RW(29) + 164), c->f[1].u);
SET64(31, 0x2b9134); wr32(c, (RW(29) + 168), c->f[0].u); MOD_F_002AD0A0(c);
SET64(3, rd16(c, (RW(18) + 418)));
{ int t = RSD(3) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_002B92F8; }
SET64(3, RD(17) & 0xffff);
L_002B9144:;
SET32(3, RW(3) << 2);
SET32(16, RW(18) + RW(3));
SET64(3, (s32)rd32(c, (RW(16) + 428)));
{ int t = RD(3) == RD(0);  if (t) goto L_002B92E0; }
SET64(19, (s32)rd32(c, (RW(3) + 912)));
{ int t = RD(19) == RD(0);  if (t) goto L_002B92E0; }
SET64(31, 0x2b916c); SET64(4, (s32)rd32(c, (RW(19) + 256))); MOD_F_00141A90(c);
SET32(3, RW(0) + 1);
{ int t = RD(2) != RD(3);  if (t) goto L_002B92E0; }
SET64(4, (s32)rd32(c, (RW(19) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x2b918c);  rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_002B92E0; }
SET64(2, (s64)(s32)0x3f0000);
SET64(5, (s32)rd32(c, (RW(2) + -32188)));
SET64(31, 0x2b91a4); SET64(4, RD(19) + RD(0)); MOD_F_001513E0(c);
SET64(4, RD(19) + RD(0));
SET64(31, 0x2b91b0); SET64(5, RD(2) & 0xffff); MOD_F_001513C0(c);
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 144), RW(0));
wr32(c, (RW(29) + 156), RW(3));
wr32(c, (RW(29) + 148), RW(0));
wr32(c, (RW(29) + 152), RW(0));
rd128(c, (RW(2) + 112) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 144) & ~15u, &c->r[2]);
SET64(25, (s32)rd32(c, (RW(18) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 208)));
{ u32 t = RW(25); SET64(31, 0x2b91dc); SET64(4, RD(18) + RD(0)); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002B9238; }
SET64(25, (s32)rd32(c, (RW(18) + 56)));
SET32(4, RW(29) + 128);
SET64(5, RD(18) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 212)));
{ u32 t = RW(25); SET64(31, 0x2b91fc); SET32(6, RW(29) + 144); rt_call(c, t); }
rd128(c, (RW(29) + 128) & ~15u, &c->r[3]);
SET64(2, (s64)(s32)0xbf800000);
c->f[3].u = RW(2);
SET32(4, RW(29) + 160);
wr128(c, (RW(29) + 160) & ~15u, &c->r[3]);
c->f[2].u = rd32(c, (RW(29) + 160));
c->f[1].u = rd32(c, (RW(29) + 164));
c->f[0].u = rd32(c, (RW(29) + 168));
c->f[2].f = fpu(F(2) * F(3));
c->f[1].f = fpu(F(1) * F(3));
c->f[0].f = fpu(F(0) * F(3));
wr32(c, (RW(29) + 160), c->f[2].u);
wr32(c, (RW(29) + 164), c->f[1].u);
SET64(31, 0x2b9238); wr32(c, (RW(29) + 168), c->f[0].u); MOD_F_002AD0A0(c);
L_002B9238:;
SET64(4, RD(18) + RD(0));
SET32(5, RW(29) + 144);
SET64(31, 0x2b9248); SET64(6, RD(17) + RD(0)); MOD_F_002B9320(c);
SET64(2, (s64)(s32)0x461c0000);
SET32(4, RW(29) + 80);
SET64(2, RD(2) | 0x4000);
c->f[12].u = RW(2);
SET64(31, 0x2b9260); SET32(5, RW(29) + 160); MOD_F_002ACC60(c);
SET64(2, (s64)(s32)0x3f800000);
SET64(16, (s32)rd32(c, (RW(16) + 420)));
wr32(c, (RW(29) + 108), RW(2));
c->f[4].u = rd32(c, (RW(29) + 144));
wr32(c, (RW(29) + 124), RW(2));
c->f[3].u = rd32(c, (RW(29) + 148));
rd128(c, (RW(29) + 80) & ~15u, &c->r[2]);
c->f[1].u = rd32(c, (RW(29) + 152));
wr32(c, (RW(29) + 96), RW(0));
SET64(4, RD(16) + RD(0));
wr32(c, (RW(29) + 100), RW(0));
wr32(c, (RW(29) + 104), RW(0));
wr128(c, (RW(29) + 96) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(29) + 96));
c->f[2].u = rd32(c, (RW(29) + 100));
c->f[4].f = fpu(F(4) - F(0));
c->f[0].u = rd32(c, (RW(29) + 104));
c->f[2].f = fpu(F(3) - F(2));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 112), c->f[4].u);
wr32(c, (RW(29) + 116), c->f[2].u);
SET64(31, 0x2b92bc); wr32(c, (RW(29) + 120), c->f[0].u); MOD_F_002B8EF0(c);
SET64(3, (s32)rd32(c, (RW(16) + 8)));
rd128(c, (RW(29) + 112) & ~15u, &c->r[2]);
SET32(4, RW(3) + 784);
wr128(c, (RW(3) + 800) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 144) & ~15u, &c->r[2]);
wr128(c, (RW(3) + 816) & ~15u, &c->r[2]);
SET64(31, 0x2b92dc); wr32(c, (RW(3) + 832), RW(0)); MOD_F_0015CCB0(c);
L_002B92E0:;
SET32(3, RW(17) + 1);
SET64(17, RD(3) & 0xffff);
SET64(3, rd16(c, (RW(18) + 418)));
SET64(3, RSD(17) < RSD(3));
if (RD(3) != RD(0)) { SET64(3, RD(17) & 0xffff); { POLL(); goto L_002B9144; } }
L_002B92F8:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 176); return;
MOD_F_002B9320(c); return;
}

void MOD_F_002B9320(Ctx *c) { /* func_002B9320 */
ENTER(0x2b9320);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 32), RD(31));
SET32(7, RW(29) + 56);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(16, RD(6) + RD(0));
SET64(31, 0x2b9344); SET32(6, RW(29) + 60); MOD_F_001687D0(c);
SET64(5, rd16(c, (RW(29) + 60)));
SET64(4, RD(17) + RD(0));
SET64(6, rd16(c, (RW(29) + 56)));
SET64(31, 0x2b9358); SET64(7, RD(16) + RD(0)); MOD_F_002B9490(c);
SET64(2, (s32)rd32(c, (RW(29) + 56)));
SET64(4, RD(17) + RD(0));
SET64(5, rd16(c, (RW(29) + 60)));
SET64(7, RD(16) + RD(0));
SET32(2, RW(2) + 1);
SET64(31, 0x2b9374); SET64(6, RD(2) & 0xffff); MOD_F_002B9490(c);
SET64(2, (s32)rd32(c, (RW(29) + 56)));
SET64(4, RD(17) + RD(0));
SET64(5, rd16(c, (RW(29) + 60)));
SET64(7, RD(16) + RD(0));
SET32(2, RW(2) + -1);
SET64(31, 0x2b9390); SET64(6, RD(2) & 0xffff); MOD_F_002B9490(c);
SET64(2, (s32)rd32(c, (RW(29) + 60)));
SET64(4, RD(17) + RD(0));
SET64(6, rd16(c, (RW(29) + 56)));
SET64(7, RD(16) + RD(0));
SET32(2, RW(2) + 1);
SET64(31, 0x2b93ac); SET64(5, RD(2) & 0xffff); MOD_F_002B9490(c);
SET64(2, (s32)rd32(c, (RW(29) + 60)));
SET64(4, RD(17) + RD(0));
SET64(6, rd16(c, (RW(29) + 56)));
SET64(7, RD(16) + RD(0));
SET32(2, RW(2) + -1);
SET64(31, 0x2b93c8); SET64(5, RD(2) & 0xffff); MOD_F_002B9490(c);
SET64(3, (s32)rd32(c, (RW(29) + 60)));
SET64(4, RD(17) + RD(0));
SET64(2, (s32)rd32(c, (RW(29) + 56)));
SET64(7, RD(16) + RD(0));
SET32(3, RW(3) + 1);
SET32(2, RW(2) + 1);
SET64(5, RD(3) & 0xffff);
SET64(31, 0x2b93ec); SET64(6, RD(2) & 0xffff); MOD_F_002B9490(c);
SET64(3, (s32)rd32(c, (RW(29) + 60)));
SET64(4, RD(17) + RD(0));
SET64(2, (s32)rd32(c, (RW(29) + 56)));
SET64(7, RD(16) + RD(0));
SET32(3, RW(3) + -1);
SET32(2, RW(2) + -1);
SET64(5, RD(3) & 0xffff);
SET64(31, 0x2b9410); SET64(6, RD(2) & 0xffff); MOD_F_002B9490(c);
SET64(3, (s32)rd32(c, (RW(29) + 60)));
SET64(4, RD(17) + RD(0));
SET64(2, (s32)rd32(c, (RW(29) + 56)));
SET64(7, RD(16) + RD(0));
SET32(3, RW(3) + 1);
SET32(2, RW(2) + -1);
SET64(5, RD(3) & 0xffff);
SET64(31, 0x2b9434); SET64(6, RD(2) & 0xffff); MOD_F_002B9490(c);
SET64(3, (s32)rd32(c, (RW(29) + 60)));
SET64(4, RD(17) + RD(0));
SET64(2, (s32)rd32(c, (RW(29) + 56)));
SET64(7, RD(16) + RD(0));
SET32(3, RW(3) + -1);
SET32(2, RW(2) + 1);
SET64(5, RD(3) & 0xffff);
SET64(31, 0x2b9458); SET64(6, RD(2) & 0xffff); MOD_F_002B9490(c);
SET64(3, (s32)rd32(c, (RW(17) + 388)));
SET64(3, RD(0) < RD(3));
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 32))); goto L_002B947C; }
SET64(4, (s32)rd32(c, (RW(17) + 388)));
SET64(6, RD(16) & 0xffff);
SET64(31, 0x2b9478); SET64(5, RD(0) + RD(0)); MOD_F_0016B3F0(c);
SET64(31, rd64(c, (RW(29) + 32)));
L_002B947C:;
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002B9490(c); return;
}

void MOD_F_002B9490(Ctx *c) { /* func_002B9490 */
ENTER(0x2b9490);
SET32(29, RW(29) + -128);
wr64(c, (RW(29) + 112), RD(31));
wr128(c, (RW(29) + 96) & ~15u, &c->r[22]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
SET64(21, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(6) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(7) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) & 0xffff);
SET64(3, rd16(c, (RW(4) + 288)));
SET64(1, RSD(17) < RSD(3));
{ int t = RD(1) == RD(0); SET64(5, RD(0) + RD(0)); if (t) goto L_002B94EC; }
SET64(3, rd16(c, (RW(21) + 290)));
SET64(4, RD(20) & 0xffff);
SET64(1, RSD(4) < RSD(3));
{ int t = RD(1) == RD(0);  if (t) goto L_002B94EC; }
SET64(5, RD(0) + (s64)1);
L_002B94EC:;
if (RD(5) == RD(0)) { SET64(31, rd64(c, (RW(29) + 112))); goto L_002B961C; }
SET64(2, RD(19) & 0xffff);
SET32(22, RW(2) << 2);
SET32(2, RW(22) + RW(21));
SET64(18, (s32)rd32(c, (RW(2) + 420)));
if (RD(18) == RD(0)) { SET64(4, rd16(c, (RW(21) + 288))); goto L_002B95E4; }
SET64(31, 0x2b9514); SET64(4, RD(18) + RD(0)); MOD_F_002B8EF0(c);
SET64(3, rd16(c, (RW(21) + 288)));
SET64(16, RD(20) & 0xffff);
SET64(2, (s32)rd32(c, (RW(21) + 300)));
mul_s(c, 0, 3, RSW(16), RSW(3));
SET32(4, RW(17) + RW(3));
SET32(3, RW(4) << 3);
SET32(4, RW(3) - RW(4));
SET32(3, RW(4) << 2);
SET32(3, RW(3) - RW(4));
SET32(3, RW(3) << 4);
SET32(2, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 320)));
{ int t = RD(4) == RD(0); SET64(5, (s32)rd32(c, (RW(18) + 4))); if (t) goto L_002B955C; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x2b955c); SET64(6, RD(19) & 0xffff); rt_call(c, t); }
L_002B955C:;
SET64(31, 0x2b9564); SET64(4, RD(18) + RD(0)); MOD_F_002B8EF0(c);
SET64(3, rd16(c, (RW(21) + 288)));
SET64(4, (s32)rd32(c, (RW(18) + 8)));
SET64(2, (s32)rd32(c, (RW(21) + 300)));
mul_s(c, 0, 3, RSW(16), RSW(3));
SET32(5, RW(4) + 1280);
SET32(4, RW(17) + RW(3));
SET32(3, RW(4) << 3);
SET32(4, RW(3) - RW(4));
SET32(3, RW(4) << 2);
SET32(3, RW(3) - RW(4));
SET32(3, RW(3) << 4);
SET32(2, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 320)));
if (RD(4) == RD(0)) { SET64(3, rd16(c, (RW(21) + 288))); goto L_002B95AC; }
SET64(31, 0x2b95a8); SET64(6, RD(19) & 0xffff); MOD_F_001EEEC0(c);
SET64(3, rd16(c, (RW(21) + 288)));
L_002B95AC:;
SET32(2, RW(22) + RW(21));
c->f[12].u = rd32(c, (RW(2) + 436));
SET64(5, RD(19) & 0xffff);
mul_s(c, 0, 3, RSW(16), RSW(3));
SET64(2, (s32)rd32(c, (RW(21) + 300)));
SET32(4, RW(17) + RW(3));
SET32(3, RW(4) << 3);
SET32(4, RW(3) - RW(4));
SET32(3, RW(4) << 2);
SET32(3, RW(3) - RW(4));
SET32(3, RW(3) << 4);
SET64(31, 0x2b95e0); SET32(4, RW(2) + RW(3)); MOD_F_0016BBF0(c);
SET64(4, rd16(c, (RW(21) + 288)));
L_002B95E4:;
SET64(3, RD(20) & 0xffff);
SET64(2, (s32)rd32(c, (RW(21) + 300)));
SET64(6, RD(19) & 0xffff);
SET64(5, RD(0) + RD(0));
mul_s(c, 0, 3, RSW(3), RSW(4));
SET32(4, RW(17) + RW(3));
SET32(3, RW(4) << 3);
SET32(4, RW(3) - RW(4));
SET32(3, RW(4) << 2);
SET32(3, RW(3) - RW(4));
SET32(3, RW(3) << 4);
SET64(31, 0x2b9618); SET32(4, RW(2) + RW(3)); MOD_F_0016BC20(c);
SET64(31, rd64(c, (RW(29) + 112)));
L_002B961C:;
rd128(c, (RW(29) + 96) & ~15u, &c->r[22]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
}

void MOD_F_002B9640(Ctx *c) { /* func_002B9640 */
ENTER(0x2b9640);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
SET64(21, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, rd16(c, (RW(4) + 290)));
{ int t = RSD(3) <= 0; SET64(20, RD(0) + RD(0)); if (t) goto L_002B9730; }
SET64(4, rd16(c, (RW(21) + 288)));
L_002B9674:;
{ int t = RSD(4) <= 0; SET64(19, RD(0) + RD(0)); if (t) goto L_002B9718; }
SET64(16, RD(20) & 0xffff);
L_002B9680:;
SET64(17, RD(19) & 0xffff);
SET64(1, RSD(17) < RSD(4));
{ int t = RD(1) == RD(0); SET64(5, RD(0) + RD(0)); if (t) goto L_002B96A8; }
SET64(3, rd16(c, (RW(21) + 290)));
SET64(1, RSD(16) < RSD(3));
{ int t = RD(1) == RD(0);  if (t) goto L_002B96A8; }
SET64(5, RD(0) + (s64)1);
L_002B96A8:;
{ int t = RD(5) == RD(0);  if (t) goto L_002B9700; }
SET64(18, RD(0) + RD(0));
L_002B96B8:;
SET64(3, rd16(c, (RW(21) + 288)));
SET64(2, (s32)rd32(c, (RW(21) + 300)));
SET64(6, RD(18) & 0xffff);
SET32(5, RW(0) + 1);
mul_s(c, 0, 3, RSW(16), RSW(3));
SET32(4, RW(17) + RW(3));
SET32(3, RW(4) << 3);
SET32(4, RW(3) - RW(4));
SET32(3, RW(4) << 2);
SET32(3, RW(3) - RW(4));
SET32(3, RW(3) << 4);
SET64(31, 0x2b96ec); SET32(4, RW(2) + RW(3)); MOD_F_0016BC20(c);
SET32(3, RW(18) + 1);
SET64(18, RD(3) & 0xffff);
SET64(3, RSD(18) < (s64)2);
{ int t = RD(3) != RD(0);  if (t) { POLL(); goto L_002B96B8; } }
L_002B9700:;
SET64(4, rd16(c, (RW(21) + 288)));
SET32(19, RW(19) + 1);
SET64(3, RSD(19) < RSD(4));
{ int t = RD(3) != RD(0);  if (t) { POLL(); goto L_002B9680; } }
L_002B9718:;
SET64(3, rd16(c, (RW(21) + 290)));
SET32(20, RW(20) + 1);
SET64(3, RSD(20) < RSD(3));
if (RD(3) != RD(0)) { SET64(4, rd16(c, (RW(21) + 288))); { POLL(); goto L_002B9674; } }
L_002B9730:;
SET64(3, (s32)rd32(c, (RW(21) + 388)));
SET64(3, RD(0) < RD(3));
{ int t = RD(3) == RD(0);  if (t) goto L_002B9768; }
SET64(16, RD(0) + RD(0));
SET64(4, (s32)rd32(c, (RW(21) + 388)));
L_002B9748:;
SET64(6, RD(16) & 0xffff);
SET64(31, 0x2b9754); SET32(5, RW(0) + 1); MOD_F_0016B3F0(c);
SET32(3, RW(16) + 1);
SET64(16, RD(3) & 0xffff);
SET64(3, RSD(16) < (s64)2);
if (RD(3) != RD(0)) { SET64(4, (s32)rd32(c, (RW(21) + 388))); { POLL(); goto L_002B9748; } }
L_002B9768:;
SET64(31, rd64(c, (RW(29) + 96)));
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_002B9790(c); return;
}

void MOD_F_002B9790(Ctx *c) { /* func_002B9790 */
ENTER(0x2b9790);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x2b97a8); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_001683F0(c);
SET64(2, RD(2) & 0xff);
if (RD(2) != RD(0)) { SET64(2, rd16(c, (RW(17) + 418))); goto L_002B97BC; }
SET64(2, RD(0) + RD(0)); goto L_002B982C;
L_002B97BC:;
{ int t = RD(2) == RD(0);  if (t) goto L_002B9828; }
SET64(2, rd16(c, (RW(17) + 418)));
{ int t = RSD(2) <= 0; SET64(16, RD(0) + RD(0)); if (t) goto L_002B9828; }
SET64(2, RD(16) & 0xffff);
L_002B97D4:;
SET32(2, RW(2) << 2);
SET32(2, RW(17) + RW(2));
SET64(4, (s32)rd32(c, (RW(2) + 428)));
if (RD(4) == RD(0)) { SET64(2, rd16(c, (RW(17) + 418))); goto L_002B9810; }
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2b97f8);  rt_call(c, t); }
SET64(2, RD(2) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_002B980C; }
SET64(2, RD(0) + RD(0)); goto L_002B982C;
L_002B980C:;
SET64(2, rd16(c, (RW(17) + 418)));
L_002B9810:;
SET32(3, RW(16) + 1);
SET64(16, RD(3) & 0xffff);
SET64(2, RSD(16) < RSD(2));
if (RD(2) != RD(0)) { SET64(2, RD(16) & 0xffff); { POLL(); goto L_002B97D4; } }
L_002B9828:;
SET32(2, RW(0) + 1);
L_002B982C:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002B9840(Ctx *c) { /* func_002B9840 */
ENTER(0x2b9840);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x2b9860); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_00167D00(c);
SET64(3, rd16(c, (RW(17) + 418)));
{ int t = RSD(3) <= 0; SET64(16, RD(0) + RD(0)); if (t) goto L_002B98F8; }
SET64(3, rd16(c, (RW(17) + 418)));
L_002B9870:;
{ int t = RD(3) == RD(0);  if (t) goto L_002B98E0; }
SET64(2, RD(16) & 0xffff);
SET32(2, RW(2) << 2);
SET32(18, RW(17) + RW(2));
SET64(19, (s32)rd32(c, (RW(18) + 420)));
SET64(31, 0x2b9890); SET64(4, RD(19) + RD(0)); MOD_F_002B8EF0(c);
SET64(4, (s32)rd32(c, (RW(19) + 8)));
SET64(25, (s32)rd32(c, (RW(4) + 176)));
SET64(25, (s32)rd32(c, (RW(25) + 68)));
{ u32 t = RW(25); SET64(31, 0x2b98a4);  rt_call(c, t); }
SET64(18, (s32)rd32(c, (RW(18) + 428)));
{ int t = RD(18) == RD(0);  if (t) goto L_002B98E0; }
SET64(31, 0x2b98b8); SET64(4, (s32)rd32(c, (RW(18) + 256))); MOD_F_00141A90(c);
SET32(3, RW(0) + 1);
{ int t = RD(2) != RD(3);  if (t) goto L_002B98E0; }
SET64(31, 0x2b98cc); SET64(4, RD(19) + RD(0)); MOD_F_002B8EF0(c);
SET64(25, (s32)rd32(c, (RW(18) + 276)));
SET64(5, (s32)rd32(c, (RW(19) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2b98e0); SET64(4, RD(18) + RD(0)); rt_call(c, t); }
L_002B98E0:;
SET32(3, RW(16) + 1);
SET64(16, RD(3) & 0xffff);
SET64(3, rd16(c, (RW(17) + 418)));
SET64(3, RSD(16) < RSD(3));
if (RD(3) != RD(0)) { SET64(3, rd16(c, (RW(17) + 418))); { POLL(); goto L_002B9870; } }
L_002B98F8:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_002B9920(c); return;
}

void MOD_F_002B9920(Ctx *c) { /* func_002B9920 */
ENTER(0x2b9920);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(31, 0x2b9944); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_00168080(c);
SET64(3, rd16(c, (RW(19) + 418)));
{ int t = RSD(3) <= 0; SET64(18, RD(0) + RD(0)); if (t) goto L_002B9A20; }
SET64(2, (s64)(s32)0x4b0000);
c->f[0].u = rd32(c, (RW(2) + 29368));
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(16, (s32)c->f[0].u);
SET64(2, rd16(c, (RW(19) + 418)));
L_002B9964:;
{ int t = RD(2) == RD(0);  if (t) goto L_002B99D8; }
SET64(2, RD(18) & 0xffff);
SET32(2, RW(2) << 2);
SET32(20, RW(19) + RW(2));
SET64(17, (s32)rd32(c, (RW(20) + 420)));
SET64(31, 0x2b9984); SET64(4, RD(17) + RD(0)); MOD_F_002B8EF0(c);
SET64(4, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(4) + 176)));
SET64(25, (s32)rd32(c, (RW(25) + 64)));
{ u32 t = RW(25); SET64(31, 0x2b9998);  rt_call(c, t); }
SET64(20, (s32)rd32(c, (RW(20) + 428)));
{ int t = RD(20) == RD(0);  if (t) goto L_002B99D8; }
SET64(31, 0x2b99ac); SET64(4, (s32)rd32(c, (RW(20) + 256))); MOD_F_00141A90(c);
SET32(3, RW(0) + 1);
{ int t = RD(2) == RD(3);  if (t) goto L_002B99D8; }
SET64(31, 0x2b99c0); SET64(4, RD(17) + RD(0)); MOD_F_002B8EF0(c);
SET64(25, (s32)rd32(c, (RW(20) + 276)));
SET64(4, RD(20) + RD(0));
SET64(5, (s32)rd32(c, (RW(17) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x2b99d8); SET64(6, RD(0) + RD(0)); rt_call(c, t); }
L_002B99D8:;
SET64(2, RD(18) & 0xffff);
SET32(2, RW(2) << 2);
SET32(2, RW(19) + RW(2));
SET64(17, (s32)rd32(c, (RW(2) + 420)));
SET64(31, 0x2b99f0); SET64(4, RD(17) + RD(0)); MOD_F_002B8EF0(c);
SET64(4, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(4) + 176)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x2b9a04); SET64(5, RD(16) + RD(0)); rt_call(c, t); }
SET64(3, rd16(c, (RW(19) + 418)));
SET32(4, RW(18) + 1);
SET64(18, RD(4) & 0xffff);
SET64(3, RSD(18) < RSD(3));
if (RD(3) != RD(0)) { SET64(2, rd16(c, (RW(19) + 418))); { POLL(); goto L_002B9964; } }
L_002B9A20:;
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
}

void MOD_F_002B9A40(Ctx *c) { /* func_002B9A40 */
ENTER(0x2b9a40);
SET32(29, RW(29) + -64);
SET64(3, RD(5) & 0xffff);
wr64(c, (RW(29) + 48), RD(31));
SET32(3, RW(3) << 2);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET32(5, RW(3) + RW(4));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(5) + 428)));
{ int t = RD(3) == RD(0); SET32(16, RW(5) + 428); if (t) goto L_002B9AD4; }
SET64(3, rd16(c, (RW(4) + 418)));
if (RD(3) == RD(0)) { wr32(c, (RW(16) + 0), RW(0)); goto L_002B9AD8; }
SET64(18, (s32)rd32(c, (RW(5) + 420)));
SET64(31, 0x2b9a84); SET64(4, RD(18) + RD(0)); MOD_F_002B8EF0(c);
SET64(4, (s32)rd32(c, (RW(18) + 8)));
SET64(25, (s32)rd32(c, (RW(4) + 176)));
SET64(25, (s32)rd32(c, (RW(25) + 68)));
{ u32 t = RW(25); SET64(31, 0x2b9a98);  rt_call(c, t); }
SET64(17, (s32)rd32(c, (RW(16) + 0)));
{ int t = RD(17) == RD(0);  if (t) goto L_002B9AD4; }
SET64(31, 0x2b9aac); SET64(4, (s32)rd32(c, (RW(17) + 256))); MOD_F_00141A90(c);
SET32(3, RW(0) + 1);
{ int t = RD(2) != RD(3);  if (t) goto L_002B9AD4; }
SET64(31, 0x2b9ac0); SET64(4, RD(18) + RD(0)); MOD_F_002B8EF0(c);
SET64(25, (s32)rd32(c, (RW(17) + 276)));
SET64(5, (s32)rd32(c, (RW(18) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2b9ad4); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
L_002B9AD4:;
wr32(c, (RW(16) + 0), RW(0));
L_002B9AD8:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_002B9AF0(Ctx *c) { /* func_002B9AF0 */
ENTER(0x2b9af0);
SET64(7, rd16(c, (RW(4) + 294)));
SET32(3, RW(0) + 8);
{ int t = RD(7) == RD(3);  if (t) goto L_002B9B20; }
SET64(3, RD(6) & 0xffff);
SET32(3, RW(3) << 2);
SET32(3, RW(3) + RW(4));
SET32(4, RW(3) + 428);
SET64(3, (s32)rd32(c, (RW(3) + 428)));
{ int t = RD(3) == RD(5);  if (t) goto L_002B9B20; }
wr32(c, (RW(4) + 0), RW(5));
L_002B9B20:;
 return;
MOD_F_002B9B30(c); return;
}

void MOD_F_002B9B30(Ctx *c) { /* func_002B9B30 */
ENTER(0x2b9b30);
SET32(29, RW(29) + -160);
wr64(c, (RW(29) + 144), RD(31));
wr128(c, (RW(29) + 128) & ~15u, &c->r[30]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[23]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[22]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
SET64(21, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(31, 0x2b9b64); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_00164CB0(c);
SET64(30, RD(2) & 0xff);
SET64(2, rd16(c, (RW(21) + 418)));
if (RD(2) == RD(0)) { SET64(2, RD(30) + RD(0)); goto L_002B9D44; }
SET64(2, RD(30) & 0xff);
{ int t = RD(2) != RD(0);  if (t) goto L_002B9D40; }
SET64(2, rd8(c, (RW(21) + 416)));
{ int t = RD(2) != RD(0);  if (t) goto L_002B9D40; }
SET64(2, rd16(c, (RW(21) + 418)));
{ int t = RSD(2) <= 0; SET64(23, RD(0) + RD(0)); if (t) goto L_002B9D38; }
SET64(18, RD(23) & 0xffff);
L_002B9B9C:;
SET64(2, rd16(c, (RW(21) + 290)));
SET32(3, RW(18) << 2);
SET32(3, RW(21) + RW(3));
SET64(20, (s32)rd32(c, (RW(3) + 420)));
{ int t = RSD(2) <= 0; SET64(22, RD(0) + RD(0)); if (t) goto L_002B9CC8; }
L_002B9BB8:;
SET64(2, rd16(c, (RW(21) + 288)));
{ int t = RSD(2) <= 0; SET64(19, RD(0) + RD(0)); if (t) goto L_002B9CB0; }
SET64(17, RD(22) & 0xffff);
L_002B9BC8:;
SET64(31, 0x2b9bd0); SET64(4, RD(20) + RD(0)); MOD_F_002B8EF0(c);
SET64(3, rd16(c, (RW(21) + 288)));
SET64(16, RD(19) & 0xffff);
SET64(2, (s32)rd32(c, (RW(21) + 300)));
mul_s(c, 0, 3, RSW(17), RSW(3));
SET32(4, RW(16) + RW(3));
SET32(3, RW(4) << 3);
SET32(4, RW(3) - RW(4));
SET32(3, RW(4) << 2);
SET32(3, RW(3) - RW(4));
SET32(3, RW(3) << 4);
SET32(2, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 320)));
{ int t = RD(4) == RD(0); SET64(5, (s32)rd32(c, (RW(20) + 4))); if (t) goto L_002B9C18; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x2b9c18); SET64(6, RD(18) + RD(0)); rt_call(c, t); }
L_002B9C18:;
SET64(31, 0x2b9c20); SET64(4, RD(20) + RD(0)); MOD_F_002B8EF0(c);
SET64(3, rd16(c, (RW(21) + 288)));
SET64(4, (s32)rd32(c, (RW(20) + 8)));
SET64(2, (s32)rd32(c, (RW(21) + 300)));
mul_s(c, 0, 3, RSW(17), RSW(3));
SET32(5, RW(4) + 1280);
SET32(4, RW(16) + RW(3));
SET32(3, RW(4) << 3);
SET32(4, RW(3) - RW(4));
SET32(3, RW(4) << 2);
SET32(3, RW(3) - RW(4));
SET32(3, RW(3) << 4);
SET32(2, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 320)));
{ int t = RD(4) == RD(0);  if (t) goto L_002B9C68; }
SET64(31, 0x2b9c64); SET64(6, RD(18) + RD(0)); MOD_F_001EEEC0(c);
L_002B9C68:;
SET64(3, rd16(c, (RW(21) + 288)));
SET64(2, (s32)rd32(c, (RW(21) + 300)));
SET32(5, RW(0) + 1);
SET64(6, RD(18) + RD(0));
mul_s(c, 0, 3, RSW(17), RSW(3));
SET32(4, RW(16) + RW(3));
SET32(3, RW(4) << 3);
SET32(4, RW(3) - RW(4));
SET32(3, RW(4) << 2);
SET32(3, RW(3) - RW(4));
SET32(3, RW(3) << 4);
SET64(31, 0x2b9c9c); SET32(4, RW(2) + RW(3)); MOD_F_0016BC20(c);
SET64(2, rd16(c, (RW(21) + 288)));
SET32(19, RW(19) + 1);
SET64(2, RSD(19) < RSD(2));
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002B9BC8; } }
L_002B9CB0:;
SET64(2, rd16(c, (RW(21) + 290)));
SET32(22, RW(22) + 1);
SET64(2, RSD(22) < RSD(2));
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002B9BB8; } }
L_002B9CC8:;
SET64(2, (s32)rd32(c, (RW(21) + 388)));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) == RD(0);  if (t) goto L_002B9D20; }
SET64(31, 0x2b9ce0); SET64(4, RD(20) + RD(0)); MOD_F_002B8EF0(c);
SET64(4, (s32)rd32(c, (RW(21) + 388)));
SET64(16, RD(23) & 0xffff);
SET64(5, (s32)rd32(c, (RW(20) + 4)));
SET64(31, 0x2b9cf4); SET64(6, RD(16) + RD(0)); MOD_F_0016B450(c);
SET64(31, 0x2b9cfc); SET64(4, RD(20) + RD(0)); MOD_F_002B8EF0(c);
SET64(2, (s32)rd32(c, (RW(20) + 8)));
SET64(6, RD(16) + RD(0));
SET64(4, (s32)rd32(c, (RW(21) + 388)));
SET64(31, 0x2b9d10); SET32(5, RW(2) + 1280); MOD_F_0016B420(c);
SET64(4, (s32)rd32(c, (RW(21) + 388)));
SET64(6, RD(16) + RD(0));
SET64(31, 0x2b9d20); SET32(5, RW(0) + 1); MOD_F_0016B3F0(c);
L_002B9D20:;
SET32(2, RW(23) + 1);
SET64(23, RD(2) & 0xffff);
SET64(2, rd16(c, (RW(21) + 418)));
SET64(2, RSD(23) < RSD(2));
if (RD(2) != RD(0)) { SET64(18, RD(23) & 0xffff); { POLL(); goto L_002B9B9C; } }
L_002B9D38:;
SET32(2, RW(0) + 1);
wr8(c, (RW(21) + 416), (u8)RW(2));
L_002B9D40:;
SET64(2, RD(30) + RD(0));
L_002B9D44:;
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
MOD_F_002B9D80(c); return;
}

void MOD_F_002B9D80(Ctx *c) { /* func_002B9D80 */
ENTER(0x2b9d80);
SET32(29, RW(29) + -144);
wr64(c, (RW(29) + 112), RD(31));
wr128(c, (RW(29) + 96) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
SET64(21, RD(4) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(6) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(7) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
wr16(c, (RW(4) + 418), (u16)RW(5));
SET64(3, rd16(c, (RW(4) + 418)));
{ int t = RSD(3) <= 0; SET64(18, RD(0) + RD(0)); if (t) goto L_002B9E48; }
SET64(2, (s64)(s32)0x4b0000);
c->f[20].u = rd32(c, (RW(2) + 29360));
L_002B9DC8:;
SET64(31, 0x2b9dd0); SET32(4, RW(0) + 24); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_002B9DE0; }
SET64(31, 0x2b9de0); SET64(4, RD(17) + RD(0)); MOD_F_002B8FF0(c);
L_002B9DE0:;
SET64(2, RD(18) & 0xffff);
SET32(2, RW(2) << 2);
SET64(4, RD(17) + RD(0));
SET32(16, RW(21) + RW(2));
SET64(5, RD(20) + RD(0));
wr32(c, (RW(16) + 420), RW(17));
SET64(6, RD(19) + RD(0));
SET32(7, RW(0) + 4096);
SET64(31, 0x2b9e08); SET32(17, RW(16) + 420); MOD_F_002B8BB0(c);
SET64(17, (s32)rd32(c, (RW(17) + 0)));
SET64(31, 0x2b9e14); SET64(4, RD(17) + RD(0)); MOD_F_002B8EF0(c);
SET64(2, (s64)(s32)0x3acd0000);
SET64(2, RD(2) | 0xe32f);
c->f[12].u = RW(2);
SET64(31, 0x2b9e28); SET64(4, (s32)rd32(c, (RW(17) + 8))); MOD_F_00161F00(c);
SET32(3, RW(18) + 1);
wr32(c, (RW(16) + 436), c->f[20].u);
SET64(18, RD(3) & 0xffff);
SET64(3, rd16(c, (RW(21) + 418)));
SET64(3, RSD(18) < RSD(3));
{ int t = RD(3) != RD(0);  if (t) { POLL(); goto L_002B9DC8; } }
L_002B9E48:;
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 128), RW(0));
wr32(c, (RW(29) + 132), RW(0));
wr32(c, (RW(29) + 140), RW(3));
wr32(c, (RW(29) + 136), RW(0));
rd128(c, (RW(29) + 128) & ~15u, &c->r[3]);
wr128(c, (RW(21) + 448) & ~15u, &c->r[3]);
wr8(c, (RW(21) + 416), (u8)RW(0));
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

void MOD_F_002B9E90(Ctx *c) { /* func_002B9E90 */
ENTER(0x2b9e90);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x2b9ea0);  MOD_F_0016B290(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002B9EB0(c); return;
}

void MOD_F_002B9EB0(Ctx *c) { /* func_002B9EB0 */
ENTER(0x2b9eb0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x2b9ec0);  MOD_F_0016B330(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002B9ED0(c); return;
}

void MOD_F_002B9ED0(Ctx *c) { /* func_002B9ED0 */
ENTER(0x2b9ed0);
SET64(2, rd16(c, (RW(4) + 418)));
SET64(2, RD(0) < RD(2)); return;
MOD_F_002B9EE0(c); return;
}

void MOD_F_002B9EE0(Ctx *c) { /* func_002B9EE0 */
ENTER(0x2b9ee0);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(16, RD(0) + RD(0));
L_002B9F00:;
SET64(3, RD(16) & 0xffff);
SET32(3, RW(3) << 2);
SET32(19, RW(17) + RW(3));
SET64(4, (s32)rd32(c, (RW(19) + 420)));
{ int t = RD(4) == RD(0); SET32(18, RW(19) + 420); if (t) goto L_002B9F28; }
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2b9f28); SET32(5, RW(0) + 1); rt_call(c, t); }
L_002B9F28:;
SET32(3, RW(16) + 1);
SET64(16, RD(3) & 0xffff);
wr32(c, (RW(18) + 0), RW(0));
SET64(3, RSD(16) < (s64)2);
{ int t = RD(3) != RD(0); wr32(c, (RW(19) + 428), RW(0)); if (t) { POLL(); goto L_002B9F00; } }
wr16(c, (RW(17) + 418), (u16)RW(0));
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
}

void MOD_F_002B9F60(Ctx *c) { /* func_002B9F60 */
ENTER(0x2b9f60);
SET32(29, RW(29) + -32);
SET32(5, RW(0) + 1536);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2b9f78); SET64(16, RD(4) + RD(0)); MOD_F_0013A050(c);
SET64(31, 0x2b9f80); SET32(4, RW(16) + 64); MOD_F_00240770(c);
SET64(31, 0x2b9f88); SET32(4, RW(16) + 224); MOD_F_00141B80(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -26912);
SET64(8, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 56), RW(2));
SET32(3, RW(3) + -26904);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 20), RW(3));
SET32(2, RW(2) + -26892);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 36), RW(2));
SET32(3, RW(3) + -26832);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 208), RW(3));
SET32(2, RW(2) + -26808);
SET64(7, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 240), RW(2));
SET64(6, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 244), RW(0));
SET64(5, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 248), RW(0));
SET64(4, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 252), RW(0));
SET64(9, RD(0) | 0xffff);
wr32(c, (RW(16) + 256), RW(0));
SET32(8, RW(8) + -20000);
wr32(c, (RW(16) + 260), RW(0));
SET32(7, RW(7) + -19992);
wr16(c, (RW(16) + 264), (u16)RW(0));
SET32(6, RW(6) + -19980);
wr16(c, (RW(16) + 266), (u16)RW(0));
SET32(5, RW(5) + -19920);
wr16(c, (RW(16) + 268), (u16)RW(0));
SET32(4, RW(4) + -19896);
wr8(c, (RW(16) + 270), (u8)RW(0));
SET64(3, (s64)(s32)0x3f800000);
wr8(c, (RW(16) + 271), (u8)RW(0));
SET64(2, RD(16) + RD(0));
wr8(c, (RW(16) + 272), (u8)RW(0));
wr32(c, (RW(16) + 276), RW(0));
wr32(c, (RW(16) + 280), RW(0));
wr32(c, (RW(16) + 284), RW(0));
wr16(c, (RW(16) + 288), (u16)RW(0));
wr16(c, (RW(16) + 290), (u16)RW(0));
wr16(c, (RW(16) + 292), (u16)RW(0));
wr16(c, (RW(16) + 294), (u16)RW(9));
wr32(c, (RW(16) + 296), RW(0));
wr32(c, (RW(16) + 300), RW(0));
wr32(c, (RW(16) + 304), RW(0));
wr32(c, (RW(16) + 308), RW(0));
wr32(c, (RW(16) + 312), RW(0));
wr32(c, (RW(16) + 316), RW(0));
wr32(c, (RW(16) + 320), RW(0));
wr32(c, (RW(16) + 324), RW(0));
wr16(c, (RW(16) + 328), (u16)RW(0));
wr32(c, (RW(16) + 332), RW(0));
wr32(c, (RW(16) + 336), RW(0));
wr16(c, (RW(16) + 340), (u16)RW(0));
wr32(c, (RW(16) + 344), RW(0));
wr32(c, (RW(16) + 348), RW(0));
wr16(c, (RW(16) + 352), (u16)RW(0));
wr32(c, (RW(16) + 356), RW(0));
wr32(c, (RW(16) + 360), RW(0));
wr16(c, (RW(16) + 364), (u16)RW(0));
wr32(c, (RW(16) + 368), RW(0));
wr16(c, (RW(16) + 372), (u16)RW(0));
wr32(c, (RW(16) + 376), RW(0));
wr32(c, (RW(16) + 380), RW(0));
wr32(c, (RW(16) + 384), RW(0));
wr32(c, (RW(16) + 388), RW(0));
wr32(c, (RW(16) + 392), RW(0));
wr8(c, (RW(16) + 396), (u8)RW(0));
wr8(c, (RW(16) + 397), (u8)RW(0));
wr8(c, (RW(16) + 398), (u8)RW(0));
wr32(c, (RW(16) + 400), RW(0));
wr8(c, (RW(16) + 404), (u8)RW(0));
wr32(c, (RW(16) + 408), RW(0));
wr32(c, (RW(16) + 412), RW(0));
wr32(c, (RW(16) + 56), RW(8));
wr32(c, (RW(16) + 20), RW(7));
wr32(c, (RW(16) + 36), RW(6));
wr32(c, (RW(16) + 208), RW(5));
wr32(c, (RW(16) + 240), RW(4));
wr8(c, (RW(16) + 416), (u8)RW(0));
wr16(c, (RW(16) + 418), (u16)RW(0));
wr32(c, (RW(16) + 448), RW(0));
wr32(c, (RW(16) + 452), RW(0));
wr32(c, (RW(16) + 456), RW(0));
wr32(c, (RW(16) + 460), RW(3));
wr32(c, (RW(16) + 420), RW(0));
wr32(c, (RW(16) + 428), RW(0));
wr32(c, (RW(16) + 436), RW(3));
wr32(c, (RW(16) + 424), RW(0));
wr32(c, (RW(16) + 432), RW(0));
wr32(c, (RW(16) + 440), RW(3));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002BA120(c); return;
}

void MOD_F_002BA120(Ctx *c) { /* func_002BA120 */
ENTER(0x2ba120);
SET32(4, RW(4) + -4); { MOD_F_0023EF50(c); return; }
MOD_F_002BA130(c); return;
}

void MOD_F_002BA130(Ctx *c) { /* func_002BA130 */
ENTER(0x2ba130);
SET32(4, RW(4) + -24); { MOD_F_0023EF50(c); return; }
MOD_F_002BA140(c); return;
}

void MOD_F_002BA140(Ctx *c) { /* func_002BA140 */
ENTER(0x2ba140);
SET32(4, RW(4) + -64); { MOD_F_0023EF50(c); return; }
MOD_F_002BA150(c); return;
}

void MOD_F_002BA150(Ctx *c) { /* func_002BA150 */
ENTER(0x2ba150);
SET32(4, RW(4) + -224); { MOD_F_002B9790(c); return; }
MOD_F_002BA160(c); return;
}

void MOD_F_002BA160(Ctx *c) { /* func_002BA160 */
ENTER(0x2ba160);
SET32(4, RW(4) + -224); { MOD_F_002B9EE0(c); return; }
MOD_F_002BA170(c); return;
}

void MOD_F_002BA170(Ctx *c) { /* func_002BA170 */
ENTER(0x2ba170);
SET32(4, RW(4) + -224); { MOD_F_0023EF50(c); return; }
MOD_F_002BA180(c); return;
}

void MOD_F_002BA180(Ctx *c) { /* func_002BA180 */
ENTER(0x2ba180);
SET64(3, (s32)rd32(c, (RW(5) + 0)));
rd128(c, (RW(3) + 192) & ~15u, &c->r[3]);
SET64(5, (s64)(s32)0x3f800000);
wr32(c, (RW(4) + 0), RW(0));
wr32(c, (RW(4) + 4), RW(0));
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 12), RW(5));
wr128(c, (RW(4) + 0) & ~15u, &c->r[3]); return;
MOD_F_002BA1B0(c); return;
}

void MOD_F_002BA1B0(Ctx *c) { /* func_002BA1B0 */
ENTER(0x2ba1b0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(31));
rd128(c, (RW(5) + 0) & ~15u, &c->r[3]);
SET64(2, (s32)rd32(c, (RW(4) + 0)));
wr128(c, (RW(2) + 192) & ~15u, &c->r[3]);
SET64(31, 0x2ba1cc); SET64(4, (s32)rd32(c, (RW(4) + 0))); MOD_F_0014DC10(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 32); return;
MOD_F_002BA1E0(c); return;
}

void MOD_F_002BA1E0(Ctx *c) { /* func_002BA1E0 */
ENTER(0x2ba1e0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET64(3, (s32)rd32(c, (RW(3) + 12)));
SET64(3, rd8(c, (RW(3) + 8)));
{ int t = RD(3) != RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002BA224; }
SET64(25, (s32)rd32(c, (RW(17) + 24)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x2ba218); SET32(4, RW(17) + 16); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 0)));
SET64(31, 0x2ba224); SET64(5, RD(16) + RD(0)); MOD_F_0014DB20(c);
L_002BA224:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002BA240(c); return;
}

void MOD_F_002BA240(Ctx *c) { /* func_002BA240 */
ENTER(0x2ba240);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(2, (s32)rd32(c, (RW(4) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(31, 0x2ba264); SET64(16, RD(5) + RD(0)); MOD_F_00141A90(c);
SET32(3, RW(0) + 1);
if (RD(2) != RD(3)) { SET64(31, rd64(c, (RW(29) + 32))); goto L_002BA2DC; }
SET64(4, (s32)rd32(c, (RW(17) + 12)));
{ int t = RD(4) == RD(0);  if (t) goto L_002BA294; }
{ int t = RD(17) == RD(0); SET64(5, RD(17) + RD(0)); if (t) goto L_002BA288; }
SET64(5, (s32)rd32(c, (RW(17) + 8)));
L_002BA288:;
SET64(31, 0x2ba290);  MOD_F_002405C0(c);
wr32(c, (RW(17) + 12), RW(0));
L_002BA294:;
{ int t = RD(16) == RD(0);  if (t) goto L_002BA2A4; }
SET64(5, RD(17) + RD(0)); goto L_002BA2B4;
L_002BA2A4:;
SET64(31, 0x2ba2ac);  MOD_F_001395A0(c);
SET64(16, (s32)rd32(c, (RW(2) + 12)));
SET64(5, RD(17) + RD(0));
L_002BA2B4:;
if (RD(17) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_002BA2C4; }
SET64(5, (s32)rd32(c, (RW(17) + 8)));
SET64(4, RD(16) + RD(0));
L_002BA2C4:;
SET64(31, 0x2ba2cc);  MOD_F_002A2EA0(c);
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(31, 0x2ba2d8); SET64(5, RD(16) + RD(0)); MOD_F_00152900(c);
SET64(31, rd64(c, (RW(29) + 32)));
L_002BA2DC:;
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002BA2F0(c); return;
}

void MOD_F_002BA2F0(Ctx *c) { /* func_002BA2F0 */
ENTER(0x2ba2f0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(6) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002BA318; }
wr32(c, (RW(17) + 12), RW(6)); goto L_002BA324;
L_002BA318:;
SET64(6, (s64)(s32)0x540000);
SET32(6, RW(6) + -29200);
wr32(c, (RW(17) + 12), RW(6));
L_002BA324:;
{ int t = RD(17) == RD(0); SET64(5, RD(17) + RD(0)); if (t) goto L_002BA330; }
SET64(5, (s32)rd32(c, (RW(17) + 8)));
L_002BA330:;
SET64(31, 0x2ba338); SET64(4, (s32)rd32(c, (RW(17) + 12))); MOD_F_00240610(c);
{ int t = RD(16) == RD(0);  if (t) goto L_002BA348; }
SET64(3, (s32)rd32(c, (RW(17) + 0))); goto L_002BA358;
L_002BA348:;
SET64(31, 0x2ba350);  MOD_F_001395A0(c);
SET64(16, (s32)rd32(c, (RW(2) + 12)));
SET64(3, (s32)rd32(c, (RW(17) + 0)));
L_002BA358:;
SET32(2, RW(0) + 2);
SET64(3, (s32)rd32(c, (RW(3) + 12)));
SET64(3, (s32)rd32(c, (RW(3) + 4)));
if (RD(3) == RD(2)) { SET64(18, RD(17) + RD(0)); goto L_002BA3E8; }
SET32(2, RW(0) + 1);
if (RD(3) == RD(2)) { SET64(18, RD(17) + RD(0)); goto L_002BA3B8; }
if (RD(3) == RD(0)) { SET64(18, RD(17) + RD(0)); goto L_002BA388; }
SET64(4, (s32)rd32(c, (RW(17) + 4))); goto L_002BA414;
L_002BA388:;
if (RD(17) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 208))); goto L_002BA398; }
SET64(18, (s32)rd32(c, (RW(17) + 8)));
SET64(4, (s32)rd32(c, (RW(16) + 208)));
L_002BA398:;
SET64(31, 0x2ba3a0); SET32(5, RW(0) + 1); MOD_F_002AAAC0(c);
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(6, (s32)rd32(c, (RW(4) + 16)));
SET64(31, 0x2ba3b0); SET64(5, RD(18) + RD(0)); MOD_F_002AAD20(c);
 goto L_002BA410;
L_002BA3B8:;
if (RD(17) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 208))); goto L_002BA3C8; }
SET64(18, (s32)rd32(c, (RW(17) + 8)));
SET64(4, (s32)rd32(c, (RW(16) + 208)));
L_002BA3C8:;
SET64(31, 0x2ba3d0); SET32(5, RW(0) + 2); MOD_F_002AAAC0(c);
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(6, (s32)rd32(c, (RW(4) + 16)));
SET64(31, 0x2ba3e0); SET64(5, RD(18) + RD(0)); MOD_F_002AAD20(c);
 goto L_002BA410;
L_002BA3E8:;
if (RD(17) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 208))); goto L_002BA3F8; }
SET64(18, (s32)rd32(c, (RW(17) + 8)));
SET64(4, (s32)rd32(c, (RW(16) + 208)));
L_002BA3F8:;
SET64(31, 0x2ba400); SET64(5, RD(0) + RD(0)); MOD_F_002AAAC0(c);
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(6, (s32)rd32(c, (RW(4) + 16)));
SET64(31, 0x2ba410); SET64(5, RD(18) + RD(0)); MOD_F_002AAD20(c);
L_002BA410:;
SET64(4, (s32)rd32(c, (RW(17) + 4)));
L_002BA414:;
SET64(6, (s32)rd32(c, (RW(17) + 12)));
SET64(31, 0x2ba420); SET64(5, RD(16) + RD(0)); MOD_F_00152950(c);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002BA440(c); return;
}

void MOD_F_002BA440(Ctx *c) { /* func_002BA440 */
ENTER(0x2ba440);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 8)));
SET64(31, 0x2ba45c); SET64(5, RD(0) + RD(0)); MOD_F_00240520(c);
SET64(31, 0x2ba464); SET64(4, (s32)rd32(c, (RW(16) + 0))); MOD_F_0014E630(c);
SET64(31, 0x2ba46c); SET64(4, (s32)rd32(c, (RW(16) + 4))); MOD_F_00153550(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002BA480(c); return;
}

void MOD_F_002BA480(Ctx *c) { /* func_002BA480 */
ENTER(0x2ba480);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x2ba498); SET64(4, (s32)rd32(c, (RW(4) + 0))); MOD_F_0014E020(c);
SET64(31, 0x2ba4a0); SET32(4, RW(16) + 16); MOD_F_001EA320(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

static void MOD_B_002BA4B0(Ctx *c, u32 entry) { /* func_002BA4B0 */
ENTER(entry);
switch (entry) { case 0x2ba4c0: goto L_002BA4C0; case 0x2ba4d0: goto L_002BA4D0; case 0x2ba4e0: goto L_002BA4E0; case 0x2ba4f0: goto L_002BA4F0; case 0x2ba500: goto L_002BA500; case 0x2ba510: goto L_002BA510; case 0x2ba520: goto L_002BA520; case 0x2ba530: goto L_002BA530; case 0x2ba540: goto L_002BA540; case 0x2ba550: goto L_002BA550; case 0x2ba560: goto L_002BA560; case 0x2ba570: goto L_002BA570; case 0x2ba580: goto L_002BA580; case 0x2ba590: goto L_002BA590; case 0x2ba5a0: goto L_002BA5A0; case 0x2ba5b0: goto L_002BA5B0; case 0x2ba5c0: goto L_002BA5C0; }
SET64(25, (s32)rd32(c, (RW(4) + 148)));
SET32(4, RW(4) + -304);
SET32(4, RW(4) + RW(25)); { MOD_F_001C57A0(c); return; }
L_002BA4C0:;
SET64(25, (s32)rd32(c, (RW(4) + 356)));
SET32(4, RW(4) + -96);
SET32(4, RW(4) + RW(25)); { MOD_F_002BA440(c); return; }
L_002BA4D0:;
SET64(25, (s32)rd32(c, (RW(4) + 356)));
SET32(4, RW(4) + -96);
SET32(4, RW(4) + RW(25)); { MOD_F_002BA480(c); return; }
L_002BA4E0:;
SET64(25, (s32)rd32(c, (RW(4) + 356)));
SET32(4, RW(4) + -96);
SET32(4, RW(4) + RW(25)); { MOD_F_001C57A0(c); return; }
L_002BA4F0:;
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -68);
SET32(4, RW(4) + RW(25)); { MOD_F_001C4EC0(c); return; }
L_002BA500:;
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + 28);
SET32(4, RW(4) + RW(25)); { MOD_F_0014D930(c); return; }
L_002BA510:;
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + 28);
SET32(4, RW(4) + RW(25)); { MOD_F_0014D990(c); return; }
L_002BA520:;
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -68);
SET32(4, RW(4) + RW(25)); { MOD_F_002BA440(c); return; }
L_002BA530:;
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -68);
SET32(4, RW(4) + RW(25)); { MOD_F_001C57A0(c); return; }
L_002BA540:;
SET64(25, (s32)rd32(c, (RW(5) + 280)));
SET32(5, RW(5) + -464);
SET32(5, RW(5) + RW(25)); { MOD_F_002BA180(c); return; }
L_002BA550:;
SET64(25, (s32)rd32(c, (RW(4) + 280)));
SET32(4, RW(4) + -464);
SET32(4, RW(4) + RW(25)); { MOD_F_002BA1B0(c); return; }
L_002BA560:;
SET64(25, (s32)rd32(c, (RW(4) + 280)));
SET32(4, RW(4) + -464);
SET32(4, RW(4) + RW(25)); { MOD_F_001C4EC0(c); return; }
L_002BA570:;
SET64(25, (s32)rd32(c, (RW(4) + 280)));
SET32(4, RW(4) + -464);
SET32(4, RW(4) + RW(25)); { MOD_F_002BA240(c); return; }
L_002BA580:;
SET64(25, (s32)rd32(c, (RW(4) + 280)));
SET32(4, RW(4) + -464);
SET32(4, RW(4) + RW(25)); { MOD_F_002BA2F0(c); return; }
L_002BA590:;
SET64(25, (s32)rd32(c, (RW(4) + 280)));
SET32(4, RW(4) + -464);
SET32(4, RW(4) + RW(25)); { MOD_F_002BA440(c); return; }
L_002BA5A0:;
SET64(25, (s32)rd32(c, (RW(4) + 280)));
SET32(4, RW(4) + -464);
SET32(4, RW(4) + RW(25)); { MOD_F_001C57A0(c); return; }
L_002BA5B0:;
SET64(25, (s32)rd32(c, (RW(4) + 416)));
SET32(4, RW(4) + -752);
SET32(4, RW(4) + RW(25)); { MOD_F_002BA1E0(c); return; }
L_002BA5C0:;
SET64(25, (s32)rd32(c, (RW(4) + 416)));
SET32(4, RW(4) + -752);
SET32(4, RW(4) + RW(25)); { MOD_F_001C57A0(c); return; }
}
void MOD_F_002BA4B0(Ctx *c) { MOD_B_002BA4B0(c, 0x2ba4b0); }
void MOD_F_002BA4C0(Ctx *c) { MOD_B_002BA4B0(c, 0x2ba4c0); }
void MOD_F_002BA4D0(Ctx *c) { MOD_B_002BA4B0(c, 0x2ba4d0); }
void MOD_F_002BA4E0(Ctx *c) { MOD_B_002BA4B0(c, 0x2ba4e0); }
void MOD_F_002BA4F0(Ctx *c) { MOD_B_002BA4B0(c, 0x2ba4f0); }
void MOD_F_002BA500(Ctx *c) { MOD_B_002BA4B0(c, 0x2ba500); }
void MOD_F_002BA510(Ctx *c) { MOD_B_002BA4B0(c, 0x2ba510); }
void MOD_F_002BA520(Ctx *c) { MOD_B_002BA4B0(c, 0x2ba520); }
void MOD_F_002BA530(Ctx *c) { MOD_B_002BA4B0(c, 0x2ba530); }
void MOD_F_002BA540(Ctx *c) { MOD_B_002BA4B0(c, 0x2ba540); }
void MOD_F_002BA550(Ctx *c) { MOD_B_002BA4B0(c, 0x2ba550); }
void MOD_F_002BA560(Ctx *c) { MOD_B_002BA4B0(c, 0x2ba560); }
void MOD_F_002BA570(Ctx *c) { MOD_B_002BA4B0(c, 0x2ba570); }
void MOD_F_002BA580(Ctx *c) { MOD_B_002BA4B0(c, 0x2ba580); }
void MOD_F_002BA590(Ctx *c) { MOD_B_002BA4B0(c, 0x2ba590); }
void MOD_F_002BA5A0(Ctx *c) { MOD_B_002BA4B0(c, 0x2ba5a0); }
void MOD_F_002BA5B0(Ctx *c) { MOD_B_002BA4B0(c, 0x2ba5b0); }
void MOD_F_002BA5C0(Ctx *c) { MOD_B_002BA4B0(c, 0x2ba5c0); }

void MOD_F_002BA5D0(Ctx *c) { /* func_002BA5D0 */
ENTER(0x2ba5d0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x2ba5e0);  MOD_F_00322150(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002BA5F0(c); return;
}

void MOD_F_002BA5F0(Ctx *c) { /* func_002BA5F0 */
ENTER(0x2ba5f0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(3, (s32)rd32(c, (RW(4) + 2372)));
{ int t = RD(3) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002BA658; }
c->f[1].u = rd32(c, (RW(16) + 0));
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(2);
c->fcc = F(1) < F(0);
if (!c->fcc) { SET64(4, (s32)rd32(c, (RW(3) + 256))); goto L_002BA648; }
SET64(4, (s32)rd32(c, (RW(3) + 256)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2ba640); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(4, RD(17) + RD(0)); goto L_002BA65C;
L_002BA648:;
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2ba658); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
L_002BA658:;
SET64(4, RD(17) + RD(0));
L_002BA65C:;
SET64(31, 0x2ba664); SET64(5, RD(16) + RD(0)); MOD_F_00322170(c);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002BA680(c); return;
}

void MOD_F_002BA680(Ctx *c) { /* func_002BA680 */
ENTER(0x2ba680);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x2ba690);  MOD_F_00322210(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002BA6A0(c); return;
}

void MOD_F_002BA6A0(Ctx *c) { /* func_002BA6A0 */
ENTER(0x2ba6a0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x2ba6b0);  MOD_F_00322270(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002BA6C0(c); return;
}

void MOD_F_002BA6C0(Ctx *c) { /* func_002BA6C0 */
ENTER(0x2ba6c0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x2ba6d0);  MOD_F_00322340(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET64(2, RD(2) & 0xff);
SET64(2, RD(0) < RD(2));
SET32(29, RW(29) + 16); return;
MOD_F_002BA6F0(c); return;
}

void MOD_F_002BA6F0(Ctx *c) { /* func_002BA6F0 */
ENTER(0x2ba6f0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x2ba700);  MOD_F_00322450(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002BA710(c); return;
}

void MOD_F_002BA710(Ctx *c) { /* func_002BA710 */
ENTER(0x2ba710);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x2ba720);  MOD_F_003224B0(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002BA730(c); return;
}

void MOD_F_002BA730(Ctx *c) { /* func_002BA730 */
ENTER(0x2ba730);
SET32(29, RW(29) + -16);
SET64(2, RD(4) + RD(0));
wr64(c, (RW(29) + 0), RD(31));
SET64(4, RD(5) + RD(0));
SET64(31, 0x2ba748); SET64(5, (s32)rd32(c, (RW(2) + 2372))); MOD_F_002B9AF0(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002BA760(c); return;
}

void MOD_F_002BA760(Ctx *c) { /* func_002BA760 */
ENTER(0x2ba760);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2ba774); SET64(16, RD(4) + RD(0)); MOD_F_00322640(c);
SET64(31, 0x2ba77c); SET64(4, (s32)rd32(c, (RW(16) + 2464))); MOD_F_00100430(c);
wr32(c, (RW(16) + 2464), RW(0));
SET64(3, rd8(c, (RW(16) + 2369)));
if (RD(3) == RD(0)) { wr8(c, (RW(16) + 2368), (u8)RW(0)); goto L_002BA7B4; }
SET64(4, (s32)rd32(c, (RW(16) + 2372)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 2372), RW(0)); goto L_002BA7AC; }
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2ba7a8); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 2372), RW(0));
L_002BA7AC:;
wr8(c, (RW(16) + 2369), (u8)RW(0));
wr8(c, (RW(16) + 2368), (u8)RW(0));
L_002BA7B4:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002BA7D0(c); return;
}

void MOD_F_002BA7D0(Ctx *c) { /* func_002BA7D0 */
ENTER(0x2ba7d0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x2ba7ec); SET64(16, RD(0) + RD(0)); MOD_F_00322730(c);
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(17) + 2370))); goto L_002BA800; }
SET32(2, RW(16) + 1);
SET64(16, RD(2) & 0xffff);
SET64(2, rd8(c, (RW(17) + 2370)));
L_002BA800:;
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(17) + 2368))); goto L_002BA840; }
SET64(2, rd8(c, (RW(17) + 2440)));
if (RD(2) == RD(0)) { SET64(25, (s32)rd32(c, (RW(17) + 2456))); goto L_002BA81C; }
SET32(2, RW(0) + 1); goto L_002BA828;
L_002BA81C:;
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2ba828); SET32(4, RW(17) + 2440); rt_call(c, t); }
L_002BA828:;
SET64(2, RD(2) & 0xff);
{ int t = RD(2) == RD(0);  if (t) goto L_002BA83C; }
SET32(2, RW(16) + 1);
SET64(16, RD(2) & 0xffff);
L_002BA83C:;
SET64(2, rd8(c, (RW(17) + 2368)));
L_002BA840:;
if (RD(2) != RD(0)) { SET64(2, RD(16) & 0xffff); goto L_002BA8B8; }
SET64(2, RD(16) & 0xffff);
{ int t = RD(2) != RD(0);  if (t) goto L_002BA8B4; }
SET64(2, rd8(c, (RW(17) + 2369)));
if (RD(2) == RD(0)) { SET32(2, RW(0) + 1); goto L_002BA8B0; }
SET64(2, rd8(c, (RW(17) + 2370)));
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 2372))); goto L_002BA89C; }
SET64(31, 0x2ba874); SET64(4, (s32)rd32(c, (RW(17) + 2464))); MOD_F_0013FFB0(c);
SET64(4, (s32)rd32(c, (RW(17) + 2372)));
SET64(5, (s32)rd32(c, (RW(17) + 2464)));
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 160)));
{ u32 t = RW(25); SET64(31, 0x2ba88c); SET64(6, RD(17) + RD(0)); rt_call(c, t); }
SET64(31, 0x2ba894); SET64(4, (s32)rd32(c, (RW(17) + 2464))); MOD_F_00100430(c);
wr32(c, (RW(17) + 2464), RW(0)); goto L_002BA8AC;
L_002BA89C:;
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 164)));
{ u32 t = RW(25); SET64(31, 0x2ba8ac); SET64(5, RD(17) + RD(0)); rt_call(c, t); }
L_002BA8AC:;
SET32(2, RW(0) + 1);
L_002BA8B0:;
wr8(c, (RW(17) + 2368), (u8)RW(2));
L_002BA8B4:;
SET64(2, RD(16) & 0xffff);
L_002BA8B8:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(2, RD(0) < RD(2));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002BA8D0(Ctx *c) { /* func_002BA8D0 */
ENTER(0x2ba8d0);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
SET64(31, 0x2ba8fc); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_003227C0(c);
SET64(3, rd8(c, (RW(19) + 2369)));
if (RD(3) == RD(0)) { wr8(c, (RW(19) + 2368), (u8)RW(0)); goto L_002BAA0C; }
SET64(31, 0x2ba910); SET32(4, RW(0) + 960); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_002BA9C4; }
SET32(4, RW(17) + 916);
SET32(16, RW(0) + 1);
SET64(31, 0x2ba928); wr32(c, (RW(17) + 256), RW(4)); MOD_F_00141B80(c);
SET64(20, RD(0) + RD(0));
SET64(21, RD(17) + RD(0));
SET64(4, RD(17) + RD(0));
SET64(31, 0x2ba93c); SET64(5, RD(0) + RD(0)); MOD_F_001523E0(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(10, (s64)(s32)0x4d0000);
SET32(3, RW(3) + 5408);
SET64(9, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 276), RW(3));
SET64(7, (s64)(s32)0x4d0000);
SET64(3, (s32)rd32(c, (RW(17) + 256)));
SET32(10, RW(10) + 5568);
SET64(5, (s64)(s32)0x4d0000);
SET64(6, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x4d0000);
SET32(9, RW(9) + 5480);
wr32(c, (RW(3) + 16), RW(10));
SET32(7, RW(7) + 5512);
wr32(c, (RW(17) + 432), RW(9));
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 760), RW(7));
SET32(8, RW(17) + 916);
SET64(9, (s32)rd32(c, (RW(17) + 256)));
SET32(5, RW(5) + 5200);
SET32(6, RW(6) + 5368);
SET32(4, RW(4) + 5272);
SET32(3, RW(3) + 5304);
SET32(7, RW(8) - RW(9));
wr32(c, (RW(9) + 20), RW(7));
wr32(c, (RW(17) + 912), RW(0));
wr32(c, (RW(17) + 276), RW(5));
SET64(5, (s32)rd32(c, (RW(17) + 256)));
wr32(c, (RW(5) + 16), RW(6));
wr32(c, (RW(17) + 432), RW(4));
wr32(c, (RW(17) + 760), RW(3));
SET64(4, (s32)rd32(c, (RW(17) + 256)));
SET32(3, RW(8) - RW(4));
wr32(c, (RW(4) + 20), RW(3));
L_002BA9C4:;
SET64(3, RD(18) & 0xffff);
SET32(4, RW(3) << 2);
SET64(3, (s64)(s32)0x490000);
SET32(3, RW(3) + -2896);
SET32(3, RW(3) + RW(4));
SET64(5, (s32)rd32(c, (RW(3) + 0)));
{ int t = RD(5) == RD(0); wr32(c, (RW(19) + 2372), RW(17)); if (t) goto L_002BAA00; }
SET32(4, RW(19) + 2376);
SET32(6, RW(19) + 2464);
SET64(31, 0x2ba9f4); SET32(7, RW(0) + 1); MOD_F_0015B930(c);
SET32(3, RW(0) + 1);
wr8(c, (RW(19) + 2370), (u8)RW(3)); goto L_002BAA08;
L_002BAA00:;
wr32(c, (RW(19) + 2464), RW(0));
wr8(c, (RW(19) + 2370), (u8)RW(0));
L_002BAA08:;
wr8(c, (RW(19) + 2368), (u8)RW(0));
L_002BAA0C:;
SET64(31, rd64(c, (RW(29) + 96)));
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
}

void MOD_F_002BAA30(Ctx *c) { /* func_002BAA30 */
ENTER(0x2baa30);
SET32(3, RW(0) + 1);
wr8(c, (RW(4) + 2369), (u8)RW(3)); return;
MOD_F_002BAA40(c); return;
}

void MOD_F_002BAA40(Ctx *c) { /* func_002BAA40 */
ENTER(0x2baa40);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
SET64(17, RD(5) + RD(0));
SET64(2, RD(17) << 48);
SET64(2, RSD(2) >> 48);
{ int t = RD(2) == RD(0); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); if (t) goto L_002BAA84; }
SET32(4, RW(18) + 2480);
SET32(2, RW(18) + 2544);
wr32(c, (RW(18) + 912), RW(4));
SET64(31, 0x2baa7c); wr32(c, (RW(18) + 256), RW(2)); MOD_F_002ABDC0(c);
SET64(31, 0x2baa84); SET32(4, RW(18) + 2544); MOD_F_00141B80(c);
L_002BAA84:;
SET64(4, RD(18) + RD(0));
SET64(31, 0x2baa90); SET64(5, RD(0) + RD(0)); MOD_F_00322860(c);
SET64(2, (s64)(s32)0x4e0000);
SET64(8, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -19472);
SET64(6, (s64)(s32)0x4e0000);
wr32(c, (RW(18) + 276), RW(2));
SET64(3, (s64)(s32)0x4e0000);
SET64(7, (s32)rd32(c, (RW(18) + 256)));
SET32(8, RW(8) + -19272);
SET32(16, RW(18) + 2376);
SET32(6, RW(6) + -19400);
SET32(3, RW(3) + -19368);
SET32(2, RW(18) + 2544);
wr32(c, (RW(7) + 16), RW(8));
SET64(4, RD(16) + RD(0));
wr32(c, (RW(18) + 432), RW(6));
SET32(5, RW(0) + 1536);
wr32(c, (RW(18) + 760), RW(3));
SET64(3, (s32)rd32(c, (RW(18) + 256)));
SET32(2, RW(2) - RW(3));
wr32(c, (RW(3) + 20), RW(2));
wr8(c, (RW(18) + 2368), (u8)RW(0));
wr8(c, (RW(18) + 2369), (u8)RW(0));
wr8(c, (RW(18) + 2370), (u8)RW(0));
SET64(31, 0x2baaf4); wr32(c, (RW(18) + 2372), RW(0)); MOD_F_0013A050(c);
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
SET64(31, 0x2bab24); wr32(c, (RW(16) + 60), RW(0)); MOD_F_00157460(c);
wr8(c, (RW(16) + 84), (u8)RW(0));
SET64(2, RD(18) + RD(0));
wr32(c, (RW(18) + 2464), RW(0));
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002BAB50(c); return;
}

static void MOD_B_002BAB50(Ctx *c, u32 entry) { /* func_002BAB50 */
ENTER(entry);
switch (entry) { case 0x2bab60: goto L_002BAB60; case 0x2bab70: goto L_002BAB70; case 0x2bab80: goto L_002BAB80; case 0x2bab90: goto L_002BAB90; }
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -2544);
SET32(4, RW(4) + RW(25)); { MOD_F_001E6CE0(c); return; }
L_002BAB60:;
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -2544);
SET32(4, RW(4) + RW(25)); { MOD_F_002BA6C0(c); return; }
L_002BAB70:;
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -2544);
SET32(4, RW(4) + RW(25)); { MOD_F_002BA760(c); return; }
L_002BAB80:;
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -2544);
SET32(4, RW(4) + RW(25)); { MOD_F_001E6B10(c); return; }
L_002BAB90:;
SET32(4, RW(4) + -288); { MOD_F_001E6B10(c); return; }
MOD_F_002BABA0(c); return;
}
void MOD_F_002BAB50(Ctx *c) { MOD_B_002BAB50(c, 0x2bab50); }
void MOD_F_002BAB60(Ctx *c) { MOD_B_002BAB50(c, 0x2bab60); }
void MOD_F_002BAB70(Ctx *c) { MOD_B_002BAB50(c, 0x2bab70); }
void MOD_F_002BAB80(Ctx *c) { MOD_B_002BAB50(c, 0x2bab80); }
void MOD_F_002BAB90(Ctx *c) { MOD_B_002BAB50(c, 0x2bab90); }

void MOD_F_002BABA0(Ctx *c) { /* func_002BABA0 */
ENTER(0x2baba0);
SET32(4, RW(4) + -704); { MOD_F_001E6B10(c); return; }
MOD_F_002BABB0(c); return;
}

void MOD_F_002BABB0(Ctx *c) { /* func_002BABB0 */
ENTER(0x2babb0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x2babc0); SET32(4, RW(4) + 812); MOD_F_00228570(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002BABD0(c); return;
}

void MOD_F_002BABD0(Ctx *c) { /* func_002BABD0 */
ENTER(0x2babd0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x2babe8); SET32(4, RW(0) + 8); MOD_F_00100670(c);
if (RD(2) == RD(0)) { wr32(c, (RW(16) + 940), RW(2)); goto L_002BABFC; }
wr32(c, (RW(2) + 0), RW(0));
wr32(c, (RW(2) + 4), RW(0));
wr32(c, (RW(16) + 940), RW(2));
L_002BABFC:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002BAC10(c); return;
}

void MOD_F_002BAC10(Ctx *c) { /* func_002BAC10 */
ENTER(0x2bac10);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x2bac28); SET32(4, RW(16) + 812); MOD_F_00228270(c);
SET64(31, 0x2bac30); SET64(4, RD(16) + RD(0)); MOD_F_001435A0(c);
SET32(3, RW(0) + 4);
wr16(c, (RW(16) + 928), (u16)RW(3));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002BAC50(c); return;
}

void MOD_F_002BAC50(Ctx *c) { /* func_002BAC50 */
ENTER(0x2bac50);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x2bac68); SET32(4, RW(16) + 812); MOD_F_002282B0(c);
SET32(3, RW(0) + 2);
wr16(c, (RW(16) + 928), (u16)RW(3));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_002BAC80(Ctx *c) { /* func_002BAC80 */
ENTER(0x2bac80);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
wr32(c, (RW(29) + 4), c->f[21].u);
SET32(4, RW(16) + 812);
SET64(31, 0x2baca0); wr32(c, (RW(29) + 0), c->f[20].u); MOD_F_00228180(c);
SET64(3, rd8(c, (RW(16) + 944)));
if (RD(3) != RD(0)) { SET64(4, rd16(c, (RW(16) + 928))); goto L_002BACB8; }
SET64(31, 0x2bacb4); SET64(4, RD(16) + RD(0)); MOD_F_00143610(c);
SET64(4, rd16(c, (RW(16) + 928)));
L_002BACB8:;
SET32(3, RW(0) + 2);
if (RD(4) == RD(3)) { SET64(4, rd16(c, (RW(16) + 916))); goto L_002BACCC; }
SET64(4, (s32)rd32(c, (RW(16) + 932))); goto L_002BACEC;
L_002BACCC:;
SET32(3, RW(0) + 3);
{ int t = RD(4) != RD(3);  if (t) goto L_002BACE8; }
SET64(31, 0x2bace0); SET64(4, RD(16) + RD(0)); MOD_F_001431E0(c);
SET32(3, RW(0) + 3);
wr16(c, (RW(16) + 928), (u16)RW(3));
L_002BACE8:;
SET64(4, (s32)rd32(c, (RW(16) + 932)));
L_002BACEC:;
if (RD(4) == RD(0)) { SET64(3, (s32)rd32(c, (RW(16) + 940))); goto L_002BAD54; }
SET64(2, rd8(c, (RW(16) + 505)));
SET64(2, RD(2) & 0x40);
SET64(2, RD(0) < RD(2));
if (RD(2) == RD(0)) { SET64(5, RD(0) + RD(0)); goto L_002BAD48; }
SET64(2, rd8(c, (RW(16) + 936)));
{ int t = RD(2) == RD(0);  if (t) goto L_002BAD44; }
SET64(3, rd16(c, (RW(16) + 928)));
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_002BAD44; }
SET64(31, 0x2bad2c); SET32(5, RW(0) + 1); MOD_F_00145560(c);
SET64(2, (s64)(s32)0x520000);
c->f[12].u = rd32(c, (RW(2) + 12688));
SET64(31, 0x2bad3c); SET64(4, (s32)rd32(c, (RW(16) + 932))); MOD_F_00145430(c);
 goto L_002BAD50;
L_002BAD44:;
SET64(5, RD(0) + RD(0));
L_002BAD48:;
SET64(31, 0x2bad50);  MOD_F_00145560(c);
L_002BAD50:;
SET64(3, (s32)rd32(c, (RW(16) + 940)));
L_002BAD54:;
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 32))); goto L_002BADDC; }
c->f[2].u = rd32(c, (RW(3) + 0));
SET64(2, (s64)(s32)0x40000000);
c->f[4].u = rd32(c, (RW(16) + 464));
SET32(4, RW(16) + 812);
c->f[1].u = RW(0);
c->f[0].u = rd32(c, (RW(3) + 4));
c->f[3].u = RW(2);
c->facc = fpu(F(1) + F(2));
c->f[21].f = fpu(c->facc - F(3) * F(4));
c->facc = fpu(F(1) + F(0));
c->f[0].u = rd32(c, (RW(16) + 456));
SET64(31, 0x2bad94); c->f[20].f = fpu(c->facc - F(3) * F(0)); MOD_F_00228570(c);
c->f[2].u = rd32(c, (RW(2) + 8));
SET64(3, (s64)(s32)0x3f800000);
c->f[1].u = RW(0);
SET32(4, RW(16) + 16);
c->f[0].u = rd32(c, (RW(2) + 4));
SET32(5, RW(29) + 48);
c->f[2].f = fpu(F(2) + F(1));
c->f[1].f = fpu(F(0) + F(20));
c->f[0].u = rd32(c, (RW(2) + 0));
c->f[0].f = fpu(F(0) + F(21));
wr32(c, (RW(29) + 60), RW(3));
wr32(c, (RW(29) + 52), c->f[1].u);
wr32(c, (RW(29) + 56), c->f[2].u);
SET64(31, 0x2badd0); wr32(c, (RW(29) + 48), c->f[0].u); MOD_F_0014E5D0(c);
SET64(31, 0x2badd8); SET32(4, RW(16) + 16); MOD_F_00145960(c);
SET64(31, rd64(c, (RW(29) + 32)));
L_002BADDC:;
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 64); return;
}

void MOD_F_002BADF0(Ctx *c) { /* func_002BADF0 */
ENTER(0x2badf0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x2bae0c); SET64(16, RD(5) + RD(0)); MOD_F_00143550(c);
SET64(31, 0x2bae14); SET32(4, RW(17) + 812); MOD_F_00228300(c);
SET64(25, (s32)rd32(c, (RW(2) + 36)));
SET64(5, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 100)));
{ u32 t = RW(25); SET64(31, 0x2bae28); SET64(4, RD(2) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002BAE40(c); return;
}

void MOD_F_002BAE40(Ctx *c) { /* func_002BAE40 */
ENTER(0x2bae40);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x2bae58); SET32(4, RW(16) + 16); MOD_F_00146320(c);
if (RD(2) != RD(0)) { SET32(4, RW(16) + 812); goto L_002BAE68; }
SET64(2, RD(0) + RD(0)); goto L_002BAEA0;
L_002BAE68:;
SET64(31, 0x2bae70);  MOD_F_00228300(c);
SET64(25, (s32)rd32(c, (RW(2) + 36)));
SET64(25, (s32)rd32(c, (RW(25) + 96)));
{ u32 t = RW(25); SET64(31, 0x2bae80); SET64(4, RD(2) + RD(0)); rt_call(c, t); }
if (RD(2) != RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 932))); goto L_002BAE90; }
SET64(2, RD(0) + RD(0)); goto L_002BAEA0;
L_002BAE90:;
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 140)));
{ u32 t = RW(25); SET64(31, 0x2baea0);  rt_call(c, t); }
L_002BAEA0:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_002BAEB0(Ctx *c) { /* func_002BAEB0 */
ENTER(0x2baeb0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x2baec8); SET64(4, (s32)rd32(c, (RW(4) + 28))); MOD_F_00141A90(c);
SET32(3, RW(0) + 1);
if (RD(2) != RD(3)) { SET32(4, RW(16) + 812); goto L_002BAEE0; }
SET64(31, 0x2baedc); SET64(4, RD(16) + RD(0)); MOD_F_001435A0(c);
SET32(4, RW(16) + 812);
L_002BAEE0:;
SET64(31, 0x2baee8);  MOD_F_00228300(c);
SET64(31, 0x2baef0); SET32(4, RW(2) + 48); MOD_F_00141A90(c);
SET32(3, RW(0) + 1);
if (RD(2) != RD(3)) { SET64(4, (s32)rd32(c, (RW(16) + 932))); goto L_002BAF18; }
SET64(31, 0x2baf04); SET32(4, RW(16) + 812); MOD_F_00228300(c);
SET64(25, (s32)rd32(c, (RW(2) + 36)));
SET64(25, (s32)rd32(c, (RW(25) + 92)));
{ u32 t = RW(25); SET64(31, 0x2baf14); SET64(4, RD(2) + RD(0)); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 932)));
L_002BAF18:;
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 136)));
{ u32 t = RW(25); SET64(31, 0x2baf28);  rt_call(c, t); }
if (RD(2) == RD(0)) { SET64(31, rd64(c, (RW(29) + 16))); goto L_002BAF48; }
SET64(4, (s32)rd32(c, (RW(16) + 932)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2baf44);  rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 16)));
L_002BAF48:;
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002BAF60(c); return;
}

void MOD_F_002BAF60(Ctx *c) { /* func_002BAF60 */
ENTER(0x2baf60);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x2baf7c); SET64(16, RD(5) + RD(0)); MOD_F_001435D0(c);
SET64(31, 0x2baf84); SET32(4, RW(17) + 812); MOD_F_00228300(c);
SET64(25, (s32)rd32(c, (RW(2) + 36)));
SET64(5, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 88)));
{ u32 t = RW(25); SET64(31, 0x2baf98); SET64(4, RD(2) + RD(0)); rt_call(c, t); }
SET64(31, 0x2bafa0);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
if (RD(5) == RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 932))); goto L_002BAFB4; }
SET32(5, RW(5) + 672);
SET64(4, (s32)rd32(c, (RW(17) + 932)));
L_002BAFB4:;
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 112)));
{ u32 t = RW(25); SET64(31, 0x2bafc4);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 932)));
SET64(31, 0x2bafd0); SET64(5, RD(0) + RD(0)); MOD_F_00145560(c);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002BAFF0(c); return;
}

void MOD_F_002BAFF0(Ctx *c) { /* func_002BAFF0 */
ENTER(0x2baff0);
SET32(29, RW(29) + -80);
SET64(2, (s64)(s32)0x3dcc0000);
wr64(c, (RW(29) + 48), RD(31));
SET64(2, RD(2) | 0xcccd);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
c->f[0].u = RW(2);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(29) + 4), c->f[21].u);
SET64(16, RD(5) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET32(4, RW(17) + 812);
c->f[1].u = rd32(c, (RW(5) + 8));
SET64(25, (s32)rd32(c, (RW(17) + 868)));
SET64(25, (s32)rd32(c, (RW(25) + 148)));
{ u32 t = RW(25); SET64(31, 0x2bb034); c->f[20].f = fpu(F(0) + F(1)); rt_call(c, t); }
c->f[1].u = rd32(c, (RW(16) + 4));
SET64(25, (s32)rd32(c, (RW(17) + 868)));
c->f[0].u = rd32(c, (RW(2) + 4));
SET32(4, RW(17) + 812);
SET64(25, (s32)rd32(c, (RW(25) + 148)));
{ u32 t = RW(25); SET64(31, 0x2bb050); c->f[21].f = fpu(F(1) + F(0)); rt_call(c, t); }
c->f[0].u = rd32(c, (RW(2) + 0));
SET32(4, RW(17) + 16);
c->f[1].u = rd32(c, (RW(16) + 0));
SET32(5, RW(29) + 64);
SET64(2, (s64)(s32)0x3f800000);
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 76), RW(2));
wr32(c, (RW(29) + 64), c->f[0].u);
wr32(c, (RW(29) + 68), c->f[21].u);
SET64(31, 0x2bb07c); wr32(c, (RW(29) + 72), c->f[20].u); MOD_F_0014E5D0(c);
SET32(4, RW(17) + 812);
SET64(31, 0x2bb088); SET64(5, RD(16) + RD(0)); MOD_F_002285C0(c);
SET64(31, rd64(c, (RW(29) + 48)));
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_002BB0B0(c); return;
}

void MOD_F_002BB0B0(Ctx *c) { /* func_002BB0B0 */
ENTER(0x2bb0b0);
SET32(29, RW(29) + -192);
wr64(c, (RW(29) + 112), RD(31));
wr128(c, (RW(29) + 96) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
SET64(21, RD(4) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(5) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(6) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(5, RD(7) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(10) + RD(0));
wr32(c, (RW(29) + 12), c->f[23].u);
SET64(18, RD(9) + RD(0));
wr32(c, (RW(29) + 8), c->f[22].u);
SET64(16, RD(11) + RD(0));
wr32(c, (RW(29) + 4), c->f[21].u);
SET32(4, RW(21) + 812);
SET64(6, RD(8) + RD(0));
SET64(7, RD(17) + RD(0));
SET64(31, 0x2bb10c); wr32(c, (RW(29) + 0), c->f[20].u); MOD_F_00228750(c);
SET32(4, RW(21) + 812);
SET64(31, 0x2bb118); SET64(5, RD(20) + RD(0)); MOD_F_002285C0(c);
SET32(4, RW(21) + 812);
SET64(31, 0x2bb124); SET64(5, RD(19) + RD(0)); MOD_F_00228520(c);
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(31, 0x2bb134); SET32(4, RW(21) + 812); MOD_F_002283B0(c);
SET64(31, 0x2bb13c); SET32(4, RW(21) + 812); MOD_F_00228300(c);
SET64(25, (s32)rd32(c, (RW(2) + 36)));
SET64(4, RD(2) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 104)));
{ u32 t = RW(25); SET64(31, 0x2bb150); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(21) + 868)));
SET64(5, (s64)(s32)0x4b0000);
SET32(4, RW(21) + 812);
SET64(25, (s32)rd32(c, (RW(25) + 144)));
{ u32 t = RW(25); SET64(31, 0x2bb168); SET32(5, RW(5) + 8320); rt_call(c, t); }
SET32(2, RW(0) + 16384);
{ int t = RD(16) == RD(0); wr16(c, (RW(21) + 774), (u16)RW(2)); if (t) goto L_002BB190; }
c->f[2].u = rd32(c, (RW(16) + 0));
c->f[0].u = rd32(c, (RW(16) + 4));
c->f[1].u = RW(0);
c->f[20].f = fpu(F(1) + F(2));
c->f[21].f = fpu(F(1) + F(0)); goto L_002BB1F0;
L_002BB190:;
SET64(25, (s32)rd32(c, (RW(21) + 868)));
SET64(25, (s32)rd32(c, (RW(25) + 148)));
{ u32 t = RW(25); SET64(31, 0x2bb1a0); SET32(4, RW(21) + 812); rt_call(c, t); }
c->f[3].u = rd32(c, (RW(2) + 0));
SET64(25, (s32)rd32(c, (RW(21) + 868)));
c->f[1].u = rd32(c, (RW(19) + 0));
SET32(4, RW(21) + 812);
c->f[0].u = RW(0);
SET64(2, (s64)(s32)0x40000000);
SET64(25, (s32)rd32(c, (RW(25) + 148)));
c->f[2].u = RW(2);
c->facc = fpu(F(0) + F(1));
c->f[1].f = fpu(c->facc - F(2) * F(3));
{ u32 t = RW(25); SET64(31, 0x2bb1d0); c->f[20].f = fpu(F(0) + F(1)); rt_call(c, t); }
c->f[3].u = rd32(c, (RW(2) + 4));
c->f[1].u = rd32(c, (RW(19) + 4));
c->f[0].u = RW(0);
SET64(2, (s64)(s32)0x40000000);
c->f[2].u = RW(2);
c->facc = fpu(F(0) + F(1));
c->f[1].f = fpu(c->facc - F(2) * F(3));
c->f[21].f = fpu(F(0) + F(1));
L_002BB1F0:;
SET64(2, (s64)(s32)0x3dcc0000);
SET64(25, (s32)rd32(c, (RW(21) + 868)));
SET64(2, RD(2) | 0xcccd);
SET32(4, RW(21) + 812);
c->f[1].u = rd32(c, (RW(20) + 8));
c->f[0].u = RW(2);
SET64(25, (s32)rd32(c, (RW(25) + 148)));
{ u32 t = RW(25); SET64(31, 0x2bb214); c->f[22].f = fpu(F(0) + F(1)); rt_call(c, t); }
c->f[1].u = rd32(c, (RW(20) + 4));
SET64(25, (s32)rd32(c, (RW(21) + 868)));
c->f[0].u = rd32(c, (RW(2) + 4));
SET32(4, RW(21) + 812);
SET64(25, (s32)rd32(c, (RW(25) + 148)));
{ u32 t = RW(25); SET64(31, 0x2bb230); c->f[23].f = fpu(F(1) + F(0)); rt_call(c, t); }
c->f[0].u = rd32(c, (RW(2) + 0));
SET64(7, RD(18) + RD(0));
c->f[1].u = rd32(c, (RW(20) + 0));
SET64(4, RD(21) + RD(0));
wr32(c, (RW(29) + 180), c->f[23].u);
SET32(5, RW(29) + 160);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 160), RW(0));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 188), RW(2));
wr32(c, (RW(29) + 172), RW(2));
SET32(6, RW(29) + 144);
wr32(c, (RW(29) + 164), RW(0));
SET64(8, RD(17) + RD(0));
wr32(c, (RW(29) + 168), RW(0));
wr32(c, (RW(29) + 184), c->f[22].u);
wr32(c, (RW(29) + 144), RW(0));
wr32(c, (RW(29) + 176), c->f[0].u);
wr32(c, (RW(29) + 148), RW(0));
rd128(c, (RW(29) + 176) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 152), c->f[20].u);
wr32(c, (RW(29) + 156), c->f[21].u);
SET64(31, 0x2bb290); wr128(c, (RW(29) + 160) & ~15u, &c->r[2]); MOD_F_00144E00(c);
SET32(2, RW(0) + 1);
SET32(4, RW(0) + 480);
SET64(31, 0x2bb2a0); wr16(c, (RW(21) + 928), (u16)RW(2)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002BB2B4; }
SET64(4, RD(16) + RD(0));
SET64(31, 0x2bb2b4); SET32(5, RW(0) + 1); MOD_F_00145890(c);
L_002BB2B4:;
wr32(c, (RW(21) + 932), RW(16));
SET64(2, (s64)(s32)0x3f800000);
c->f[1].u = rd32(c, (RW(20) + 8));
wr32(c, (RW(29) + 140), RW(2));
c->f[0].u = RW(2);
SET64(2, (s64)(s32)0x42400000);
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(29) + 136), c->f[0].u);
c->f[4].u = rd32(c, (RW(20) + 4));
c->f[3].u = rd32(c, (RW(19) + 4));
c->f[1].u = rd32(c, (RW(20) + 0));
c->f[0].u = rd32(c, (RW(19) + 0));
c->f[3].f = fpu(F(4) + F(3));
c->f[0].f = fpu(F(1) + F(0));
c->f[2].u = RW(2);
c->f[1].f = fpu(F(3) - F(2));
c->f[0].f = fpu(F(0) - F(2));
wr32(c, (RW(29) + 132), c->f[1].u);
SET64(31, 0x2bb308); wr32(c, (RW(29) + 128), c->f[0].u); MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x2bb314); SET32(5, RW(0) + 4); MOD_F_0022AA30(c);
SET64(4, (s32)rd32(c, (RW(21) + 932)));
SET64(5, RD(2) + RD(0));
SET64(7, RD(17) + RD(0));
SET64(31, 0x2bb328); SET32(6, RW(29) + 128); MOD_F_001455B0(c);
SET64(4, (s32)rd32(c, (RW(21) + 932)));
SET64(31, 0x2bb334); SET32(5, RW(0) + 1); MOD_F_00145560(c);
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
SET32(29, RW(29) + 192); return;
MOD_F_002BB370(c); return;
}

void MOD_F_002BB370(Ctx *c) { /* func_002BB370 */
ENTER(0x2bb370);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002BB4BC; }
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -19232);
SET64(10, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 768), RW(3));
SET32(2, RW(2) + -19224);
wr32(c, (RW(17) + 24), RW(2));
SET64(9, (s64)(s32)0x4e0000);
SET64(2, (s32)rd32(c, (RW(17) + 28)));
SET32(10, RW(10) + -18848);
SET64(8, (s64)(s32)0x4e0000);
SET64(7, (s64)(s32)0x4e0000);
SET64(6, (s64)(s32)0x4e0000);
SET64(5, (s64)(s32)0x4e0000);
wr32(c, (RW(2) + 16), RW(10));
SET32(9, RW(9) + -19176);
SET32(8, RW(8) + -19156);
wr32(c, (RW(17) + 232), RW(9));
SET32(7, RW(7) + -19040);
wr32(c, (RW(17) + 236), RW(8));
SET32(6, RW(6) + -19032);
wr32(c, (RW(17) + 868), RW(7));
SET64(3, (s64)(s32)0x4e0000);
SET32(5, RW(5) + -19020);
wr32(c, (RW(17) + 832), RW(6));
SET32(3, RW(3) + -18960);
wr32(c, (RW(17) + 848), RW(5));
SET32(2, RW(17) + 948);
wr32(c, (RW(17) + 884), RW(3));
SET64(3, (s32)rd32(c, (RW(17) + 28)));
SET32(2, RW(2) - RW(3));
wr32(c, (RW(3) + 20), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 160)));
{ u32 t = RW(25); SET64(31, 0x2bb41c);  rt_call(c, t); }
SET32(4, RW(17) + 812);
if (RD(4) == RD(0)) { SET64(4, RD(17) + RD(0)); goto L_002BB46C; }
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -30800);
SET32(2, RW(2) + -30792);
wr32(c, (RW(17) + 868), RW(3));
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 832), RW(2));
SET32(3, RW(3) + -30780);
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -30720);
wr32(c, (RW(17) + 848), RW(3));
SET64(31, 0x2bb45c); wr32(c, (RW(17) + 884), RW(2)); MOD_F_00228B60(c);
SET32(4, RW(17) + 812);
SET64(31, 0x2bb468); SET64(5, RD(0) + RD(0)); MOD_F_00228D80(c);
SET64(4, RD(17) + RD(0));
L_002BB46C:;
SET64(31, 0x2bb474); SET64(5, RD(0) + RD(0)); MOD_F_00143210(c);
if (RD(16) == RD(0)) { SET64(2, RD(16) << 48); goto L_002BB4A8; }
SET32(4, RW(17) + 948);
{ int t = RD(4) == RD(0);  if (t) goto L_002BB4A4; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31904);
wr32(c, (RW(17) + 964), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2bb4a4);  rt_call(c, t); }
L_002BB4A4:;
SET64(2, RD(16) << 48);
L_002BB4A8:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002BB4C0; }
SET64(31, 0x2bb4bc); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002BB4BC:;
SET64(2, RD(17) + RD(0));
L_002BB4C0:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002BB4E0(c); return;
}

void MOD_F_002BB4E0(Ctx *c) { /* func_002BB4E0 */
ENTER(0x2bb4e0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2bb4f4); SET64(16, RD(4) + RD(0)); MOD_F_001434B0(c);
SET64(31, 0x2bb4fc); SET32(4, RW(16) + 812); MOD_F_00228B60(c);
wr16(c, (RW(16) + 928), (u16)RW(0));
SET64(4, (s32)rd32(c, (RW(16) + 932)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 932), RW(0)); goto L_002BB520; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2bb51c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 932), RW(0));
L_002BB520:;
SET64(31, 0x2bb528); SET64(4, (s32)rd32(c, (RW(16) + 940))); MOD_F_001004B0(c);
wr32(c, (RW(16) + 940), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002BB540(c); return;
}

void MOD_F_002BB540(Ctx *c) { /* func_002BB540 */
ENTER(0x2bb540);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(17, RD(5) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, RD(17) << 48);
SET64(2, RSD(2) >> 48);
{ int t = RD(2) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_002BB570; }
SET32(4, RW(16) + 948);
SET64(31, 0x2bb570); wr32(c, (RW(16) + 28), RW(4)); MOD_F_00141B80(c);
L_002BB570:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x2bb57c); SET64(5, RD(0) + RD(0)); MOD_F_00143360(c);
SET64(31, 0x2bb584); SET32(4, RW(16) + 812); MOD_F_00228BE0(c);
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -19232);
SET64(9, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 768), RW(3));
SET32(2, RW(2) + -19224);
wr32(c, (RW(16) + 24), RW(2));
SET64(3, (s64)(s32)0x4e0000);
SET64(4, (s32)rd32(c, (RW(16) + 28)));
SET32(9, RW(9) + -18848);
SET64(2, (s64)(s32)0x4e0000);
SET64(8, (s64)(s32)0x4e0000);
SET64(7, (s64)(s32)0x4e0000);
SET64(6, (s64)(s32)0x4e0000);
wr32(c, (RW(4) + 16), RW(9));
SET32(3, RW(3) + -19176);
wr32(c, (RW(16) + 232), RW(3));
SET32(2, RW(2) + -19156);
wr32(c, (RW(16) + 236), RW(2));
SET32(8, RW(8) + -19040);
SET32(7, RW(7) + -19032);
wr32(c, (RW(16) + 868), RW(8));
SET64(5, (s64)(s32)0x4e0000);
SET32(6, RW(6) + -19020);
wr32(c, (RW(16) + 832), RW(7));
SET32(5, RW(5) + -18960);
wr32(c, (RW(16) + 848), RW(6));
SET32(4, RW(16) + 948);
wr32(c, (RW(16) + 884), RW(5));
SET32(3, RW(0) + 1);
SET64(5, (s32)rd32(c, (RW(16) + 28)));
SET64(2, RD(16) + RD(0));
SET32(4, RW(4) - RW(5));
wr32(c, (RW(5) + 20), RW(4));
wr16(c, (RW(16) + 928), (u16)RW(0));
wr32(c, (RW(16) + 932), RW(0));
wr8(c, (RW(16) + 936), (u8)RW(3));
wr32(c, (RW(16) + 940), RW(0));
wr8(c, (RW(16) + 944), (u8)RW(0));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002BB640(c); return;
}

static void MOD_B_002BB640(Ctx *c, u32 entry) { /* func_002BB640 */
ENTER(entry);
switch (entry) { case 0x2bb650: goto L_002BB650; case 0x2bb660: goto L_002BB660; case 0x2bb670: goto L_002BB670; case 0x2bb680: goto L_002BB680; case 0x2bb690: goto L_002BB690; case 0x2bb6a0: goto L_002BB6A0; }
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -948);
SET32(4, RW(4) + RW(25)); { MOD_F_002BADF0(c); return; }
L_002BB650:;
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -948);
SET32(4, RW(4) + RW(25)); { MOD_F_002BAE40(c); return; }
L_002BB660:;
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -948);
SET32(4, RW(4) + RW(25)); { MOD_F_002BAEB0(c); return; }
L_002BB670:;
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -932);
SET32(4, RW(4) + RW(25)); { MOD_F_0014D990(c); return; }
L_002BB680:;
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -948);
SET32(4, RW(4) + RW(25)); { MOD_F_002BB4E0(c); return; }
L_002BB690:;
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -948);
SET32(4, RW(4) + RW(25)); { MOD_F_002BB370(c); return; }
L_002BB6A0:;
SET32(4, RW(4) + -224); { MOD_F_002BB370(c); return; }
MOD_F_002BB6B0(c); return;
}
void MOD_F_002BB640(Ctx *c) { MOD_B_002BB640(c, 0x2bb640); }
void MOD_F_002BB650(Ctx *c) { MOD_B_002BB640(c, 0x2bb650); }
void MOD_F_002BB660(Ctx *c) { MOD_B_002BB640(c, 0x2bb660); }
void MOD_F_002BB670(Ctx *c) { MOD_B_002BB640(c, 0x2bb670); }
void MOD_F_002BB680(Ctx *c) { MOD_B_002BB640(c, 0x2bb680); }
void MOD_F_002BB690(Ctx *c) { MOD_B_002BB640(c, 0x2bb690); }
void MOD_F_002BB6A0(Ctx *c) { MOD_B_002BB640(c, 0x2bb6a0); }

void MOD_F_002BB6B0(Ctx *c) { /* func_002BB6B0 */
ENTER(0x2bb6b0);
SET32(4, RW(4) + -16); { MOD_F_002BADF0(c); return; }
MOD_F_002BB6C0(c); return;
}

void MOD_F_002BB6C0(Ctx *c) { /* func_002BB6C0 */
ENTER(0x2bb6c0);
SET32(4, RW(4) + -16); { MOD_F_002BAE40(c); return; }
MOD_F_002BB6D0(c); return;
}

void MOD_F_002BB6D0(Ctx *c) { /* func_002BB6D0 */
ENTER(0x2bb6d0);
SET32(4, RW(4) + -16); { MOD_F_002BAEB0(c); return; }
MOD_F_002BB6E0(c); return;
}

void MOD_F_002BB6E0(Ctx *c) { /* func_002BB6E0 */
ENTER(0x2bb6e0);
SET32(4, RW(4) + -16); { MOD_F_002BAF60(c); return; }
MOD_F_002BB6F0(c); return;
}

void MOD_F_002BB6F0(Ctx *c) { /* func_002BB6F0 */
ENTER(0x2bb6f0);
SET32(4, RW(4) + -16); { MOD_F_002BB4E0(c); return; }
MOD_F_002BB700(c); return;
}

void MOD_F_002BB700(Ctx *c) { /* func_002BB700 */
ENTER(0x2bb700);
SET32(4, RW(4) + -16); { MOD_F_002BB370(c); return; }
MOD_F_002BB710(c); return;
}

void MOD_F_002BB710(Ctx *c) { /* func_002BB710 */
ENTER(0x2bb710);
SET32(4, RW(4) + -816); { MOD_F_002BB370(c); return; }
MOD_F_002BB720(c); return;
}

void MOD_F_002BB720(Ctx *c) { /* func_002BB720 */
ENTER(0x2bb720);
SET32(4, RW(4) + -836); { MOD_F_002BB370(c); return; }
MOD_F_002BB730(c); return;
}

void MOD_F_002BB730(Ctx *c) { /* func_002BB730 */
ENTER(0x2bb730);
SET32(4, RW(4) + -872); { MOD_F_002BB370(c); return; }
MOD_F_002BB740(c); return;
}

void MOD_F_002BB740(Ctx *c) { /* func_002BB740 */
ENTER(0x2bb740);
SET32(4, RW(4) + -812); { MOD_F_002BAFF0(c); return; }
MOD_F_002BB750(c); return;
}

void MOD_F_002BB750(Ctx *c) { /* func_002BB750 */
ENTER(0x2bb750);
SET32(4, RW(4) + -812); { MOD_F_002BABB0(c); return; }
MOD_F_002BB760(c); return;
}

void MOD_F_002BB760(Ctx *c) { /* func_002BB760 */
ENTER(0x2bb760);
SET32(4, RW(4) + -812); { MOD_F_002BADF0(c); return; }
MOD_F_002BB770(c); return;
}

void MOD_F_002BB770(Ctx *c) { /* func_002BB770 */
ENTER(0x2bb770);
SET32(4, RW(4) + -812); { MOD_F_002BAE40(c); return; }
MOD_F_002BB780(c); return;
}

void MOD_F_002BB780(Ctx *c) { /* func_002BB780 */
ENTER(0x2bb780);
SET32(4, RW(4) + -812); { MOD_F_002BAEB0(c); return; }
MOD_F_002BB790(c); return;
}

void MOD_F_002BB790(Ctx *c) { /* func_002BB790 */
ENTER(0x2bb790);
SET32(4, RW(4) + -812); { MOD_F_002BAF60(c); return; }
MOD_F_002BB7A0(c); return;
}

void MOD_F_002BB7A0(Ctx *c) { /* func_002BB7A0 */
ENTER(0x2bb7a0);
SET32(4, RW(4) + -812); { MOD_F_002BB370(c); return; }
MOD_F_002BB7B0(c); return;
}

void MOD_F_002BB7B0(Ctx *c) { /* func_002BB7B0 */
ENTER(0x2bb7b0);
SET32(4, RW(4) + -812); { MOD_F_002BAC80(c); return; }
MOD_F_002BB7C0(c); return;
}

void MOD_F_002BB7C0(Ctx *c) { /* func_002BB7C0 */
ENTER(0x2bb7c0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002BB8E8; }
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -18800);
SET32(2, RW(2) + -18776);
wr32(c, (RW(17) + 144), RW(3));
wr32(c, (RW(17) + 172), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 52)));
{ u32 t = RW(25); SET64(31, 0x2bb804);  rt_call(c, t); }
SET32(4, RW(17) + 352);
{ int t = RD(4) == RD(0);  if (t) goto L_002BB854; }
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -18672);
SET32(3, RW(3) + -18652);
wr32(c, (RW(17) + 360), RW(2));
SET64(5, RD(0) + RD(0));
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 456), RW(3));
SET32(2, RW(2) + -18632);
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 512), RW(2));
SET32(3, RW(3) + -18568);
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 672), RW(3));
SET32(2, RW(2) + -18536);
SET64(31, 0x2bb854); wr32(c, (RW(17) + 848), RW(2)); MOD_F_002047A0(c);
L_002BB854:;
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_002BB8D4; }
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -12128);
SET32(2, RW(2) + -12104);
wr32(c, (RW(17) + 144), RW(3));
wr32(c, (RW(17) + 172), RW(2));
SET64(25, (s32)rd32(c, (RW(17) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 52)));
{ u32 t = RW(25); SET64(31, 0x2bb884); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET32(4, RW(17) + 160);
if (RD(4) == RD(0)) { SET64(4, RD(17) + RD(0)); goto L_002BB8C8; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31824);
wr32(c, (RW(17) + 172), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 12)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x2bb8ac);  rt_call(c, t); }
SET32(2, RW(17) + 160);
{ int t = RD(2) == RD(0);  if (t) goto L_002BB8C4; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31856);
wr32(c, (RW(17) + 172), RW(2));
L_002BB8C4:;
SET64(4, RD(17) + RD(0));
L_002BB8C8:;
SET64(31, 0x2bb8d0); SET64(5, RD(0) + RD(0)); MOD_F_00240660(c);
SET64(2, RD(16) << 48);
L_002BB8D4:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002BB8EC; }
SET64(31, 0x2bb8e8); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002BB8E8:;
SET64(2, RD(17) + RD(0));
L_002BB8EC:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002BB900(Ctx *c) { /* func_002BB900 */
ENTER(0x2bb900);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2bb914); SET64(16, RD(4) + RD(0)); MOD_F_001B54A0(c);
SET64(25, (s32)rd32(c, (RW(16) + 360)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x2bb924); SET32(4, RW(16) + 352); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002BB940(c); return;
}

void MOD_F_002BB940(Ctx *c) { /* func_002BB940 */
ENTER(0x2bb940);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2bb954); SET64(16, RD(4) + RD(0)); MOD_F_001B5520(c);
SET64(2, (s64)(s32)0x3c800000);
SET64(3, (s64)(s32)0x3efc0000);
wr32(c, (RW(29) + 32), RW(2));
SET32(4, RW(16) + 352);
SET64(2, (s64)(s32)0x3f7c0000);
wr32(c, (RW(29) + 36), RW(3));
wr32(c, (RW(29) + 40), RW(2));
SET64(3, (s64)(s32)0x3c000000);
SET64(2, (s64)(s32)0x41700000);
wr32(c, (RW(29) + 44), RW(3));
c->f[12].u = RW(2);
SET64(3, (s64)(s32)0x40800000);
SET64(2, (s64)(s32)0x3f800000);
SET32(5, RW(0) + 64);
c->f[13].u = RW(3);
c->f[14].u = RW(2);
SET64(3, (s64)(s32)0x42f00000);
SET64(2, (s64)(s32)0x42700000);
c->f[15].u = RW(3);
c->f[16].u = RW(2);
SET64(31, 0x2bb9ac); SET32(6, RW(29) + 32); MOD_F_00222440(c);
SET32(4, RW(16) + 352);
SET64(31, 0x2bb9b8); SET32(5, RW(0) + 40); MOD_F_001EA400(c);
SET64(31, 0x2bb9c0); SET32(4, RW(16) + 448); MOD_F_001EA320(c);
SET64(4, RD(16) + RD(0));
SET64(31, 0x2bb9cc); SET32(5, RW(16) + 352); MOD_F_001B4ED0(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002BB9E0(c); return;
}

void MOD_F_002BB9E0(Ctx *c) { /* func_002BB9E0 */
ENTER(0x2bb9e0);
SET32(29, RW(29) + -336);
wr64(c, (RW(29) + 112), RD(31));
wr32(c, (RW(29) + 156), c->f[12].u);
wr128(c, (RW(29) + 96) & ~15u, &c->r[19]);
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
SET64(2, rd8(c, (RW(4) + 636)));
{ int t = RD(2) == RD(0); SET64(19, RD(4) + RD(0)); if (t) goto L_002BBEC0; }
c->f[1].u = rd32(c, (RW(19) + 640));
c->f[0].u = c->f[12].u;
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(19) + 640), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(28) + -30368)));
{ int t = RD(2) == RD(0);  if (t) goto L_002BBA5C; }
rd128(c, (RW(2) + 800) & ~15u, &c->r[2]); goto L_002BBA70;
L_002BBA5C:;
SET64(31, 0x2bba64);  MOD_F_001395A0(c);
SET64(31, 0x2bba6c);  MOD_F_001504D0(c);
rd128(c, (RW(2) + 800) & ~15u, &c->r[2]);
L_002BBA70:;
wr128(c, (RW(29) + 320) & ~15u, &c->r[2]);
SET64(2, (s32)rd32(c, (RW(28) + -30368)));
{ int t = RD(2) == RD(0);  if (t) goto L_002BBA88; }
rd128(c, (RW(2) + 816) & ~15u, &c->r[2]); goto L_002BBA9C;
L_002BBA88:;
SET64(31, 0x2bba90);  MOD_F_001395A0(c);
SET64(31, 0x2bba98);  MOD_F_001504D0(c);
rd128(c, (RW(2) + 816) & ~15u, &c->r[2]);
L_002BBA9C:;
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 224), RW(0));
c->f[0].u = rd32(c, (RW(29) + 320));
wr32(c, (RW(29) + 228), RW(0));
c->f[2].u = rd32(c, (RW(29) + 324));
wr32(c, (RW(29) + 232), RW(0));
SET32(4, RW(29) + 160);
wr32(c, (RW(29) + 236), RW(3));
wr128(c, (RW(29) + 224) & ~15u, &c->r[2]);
c->f[1].u = rd32(c, (RW(29) + 224));
wr32(c, (RW(29) + 252), RW(3));
c->f[3].u = rd32(c, (RW(29) + 228));
wr32(c, (RW(29) + 172), RW(3));
wr32(c, (RW(29) + 160), RW(0));
c->f[4].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 164), RW(0));
wr32(c, (RW(29) + 168), RW(0));
c->f[1].u = rd32(c, (RW(29) + 232));
c->f[0].u = rd32(c, (RW(29) + 328));
c->f[2].f = fpu(F(3) - F(2));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 240), c->f[4].u);
wr32(c, (RW(29) + 244), c->f[2].u);
wr32(c, (RW(29) + 248), c->f[0].u);
rd128(c, (RW(29) + 240) & ~15u, &c->r[2]);
SET64(31, 0x2bbb08); wr128(c, (RW(29) + 160) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 256), RW(0));
wr32(c, (RW(29) + 268), RW(2));
SET32(4, RW(29) + 272);
SET64(2, (s64)(s32)0x42480000);
wr32(c, (RW(29) + 260), RW(0));
c->f[12].u = RW(2);
wr32(c, (RW(29) + 264), RW(0));
rd128(c, (RW(29) + 160) & ~15u, &c->r[2]);
SET32(5, RW(29) + 256);
SET64(31, 0x2bbb38); wr128(c, (RW(29) + 256) & ~15u, &c->r[2]); MOD_F_002ACC60(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 304), RW(0));
wr32(c, (RW(29) + 316), RW(2));
c->f[1].u = rd32(c, (RW(19) + 640));
c->f[0].u = rd32(c, (RW(19) + 644));
rd128(c, (RW(29) + 272) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 308), RW(0));
c->f[4].u = rd32(c, (RW(29) + 320));
wr32(c, (RW(29) + 312), RW(0));
c->f[3].u = rd32(c, (RW(29) + 324));
c->fcc = F(1) < F(0);
wr128(c, (RW(29) + 304) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(29) + 304));
c->f[2].u = rd32(c, (RW(29) + 308));
c->f[1].u = rd32(c, (RW(29) + 328));
c->f[4].f = fpu(F(4) + F(0));
c->f[0].u = rd32(c, (RW(29) + 312));
c->f[2].f = fpu(F(3) + F(2));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 320), c->f[4].u);
wr32(c, (RW(29) + 324), c->f[2].u);
{ int t = c->fcc; wr32(c, (RW(29) + 328), c->f[0].u); if (t) goto L_002BBEC0; }
c->f[25].u = rd32(c, (RW(19) + 680));
L_002BBB98:;
SET64(31, 0x2bbba0); c->f[31].u = c->f[25].u ^ 0x80000000u; MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002BBBB4; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_002BBBCC;
L_002BBBB4:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_002BBBCC:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[0].f = fpu_div(F(1), F(0));
c->f[24].u = rd32(c, (RW(19) + 676));
wr32(c, (RW(29) + 152), c->f[0].u);
SET64(31, 0x2bbbec); c->f[30].u = c->f[24].u ^ 0x80000000u; MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002BBC00; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_002BBC18;
L_002BBC00:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_002BBC18:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[0].f = fpu_div(F(1), F(0));
c->f[23].u = rd32(c, (RW(19) + 672));
wr32(c, (RW(29) + 148), c->f[0].u);
SET64(31, 0x2bbc38); c->f[29].u = c->f[23].u ^ 0x80000000u; MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002BBC4C; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_002BBC64;
L_002BBC4C:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_002BBC64:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[0].f = fpu_div(F(1), F(0));
c->f[22].u = rd32(c, (RW(19) + 696));
wr32(c, (RW(29) + 144), c->f[0].u);
SET64(31, 0x2bbc84); c->f[28].u = c->f[22].u ^ 0x80000000u; MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002BBC98; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_002BBCB0;
L_002BBC98:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_002BBCB0:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[0].f = fpu_div(F(1), F(0));
c->f[21].u = rd32(c, (RW(19) + 692));
wr32(c, (RW(29) + 140), c->f[0].u);
SET64(31, 0x2bbcd0); c->f[27].u = c->f[21].u ^ 0x80000000u; MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002BBCE4; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_002BBCFC;
L_002BBCE4:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_002BBCFC:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[0].f = fpu_div(F(1), F(0));
c->f[20].u = rd32(c, (RW(19) + 688));
wr32(c, (RW(29) + 136), c->f[0].u);
SET64(31, 0x2bbd1c); c->f[26].u = c->f[20].u ^ 0x80000000u; MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002BBD30; }
c->f[0].u = RW(2);
c->f[2].f = (f32)(s32)c->f[0].u; goto L_002BBD48;
L_002BBD30:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[2].f = (f32)(s32)c->f[0].u;
c->f[2].f = fpu(F(2) + F(2));
L_002BBD48:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3f800000);
c->f[1].u = RW(3);
wr32(c, (RW(29) + 300), RW(2));
c->f[10].f = fpu_div(F(2), F(1));
wr32(c, (RW(29) + 220), RW(2));
c->f[9].u = RW(0);
c->f[0].f = fpu(F(20) - F(26));
c->facc = fpu(F(9) + F(26));
c->f[0].f = fpu(c->facc + F(0) * F(10));
wr32(c, (RW(29) + 288), c->f[0].u);
c->f[8].f = fpu(F(21) - F(27));
c->f[0].u = rd32(c, (RW(29) + 136));
c->facc = fpu(F(9) + F(27));
c->f[7].f = fpu(F(22) - F(28));
c->f[0].f = fpu(c->facc + F(8) * F(0));
wr32(c, (RW(29) + 292), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 140));
c->facc = fpu(F(9) + F(28));
c->f[6].f = fpu(F(23) - F(29));
c->f[0].f = fpu(c->facc + F(7) * F(0));
wr32(c, (RW(29) + 296), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 144));
c->facc = fpu(F(9) + F(29));
c->f[5].u = rd32(c, (RW(29) + 320));
c->f[0].f = fpu(c->facc + F(6) * F(0));
c->f[4].f = fpu(F(24) - F(30));
c->f[0].f = fpu(F(5) + F(0));
wr32(c, (RW(29) + 208), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 148));
c->facc = fpu(F(9) + F(30));
c->f[3].u = rd32(c, (RW(29) + 324));
c->f[0].f = fpu(c->facc + F(4) * F(0));
c->f[2].f = fpu(F(25) - F(31));
c->f[3].f = fpu(F(3) + F(0));
c->f[0].u = rd32(c, (RW(29) + 152));
c->facc = fpu(F(9) + F(31));
c->f[1].u = rd32(c, (RW(29) + 328));
c->f[0].f = fpu(c->facc + F(2) * F(0));
wr32(c, (RW(29) + 212), c->f[3].u);
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 216), c->f[0].u);
c->f[21].u = rd32(c, (RW(19) + 656));
SET64(31, 0x2bbdfc); c->f[20].u = rd32(c, (RW(19) + 660)); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002BBE10; }
c->f[0].u = RW(2);
c->f[2].f = (f32)(s32)c->f[0].u; goto L_002BBE28;
L_002BBE10:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[2].f = (f32)(s32)c->f[0].u;
c->f[2].f = fpu(F(2) + F(2));
L_002BBE28:;
SET64(3, (s64)(s32)0x4f800000);
SET64(4, rd16(c, (RW(19) + 634)));
c->f[0].u = RW(3);
SET64(2, (s32)rd32(c, (RW(19) + 624)));
c->f[2].f = fpu_div(F(2), F(0));
SET32(5, RW(29) + 208);
SET32(3, RW(4) << 2);
SET32(6, RW(29) + 288);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 4);
SET32(4, RW(2) + RW(3));
c->f[0].u = RW(0);
c->f[1].f = fpu(F(20) - F(21));
c->facc = fpu(F(0) + F(21));
SET64(31, 0x2bbe68); c->f[12].f = fpu(c->facc + F(1) * F(2)); MOD_F_001D1250(c);
SET64(2, rd16(c, (RW(19) + 634)));
SET32(2, RW(2) + 1);
wr16(c, (RW(19) + 634), (u16)RW(2));
SET64(3, rd16(c, (RW(19) + 634)));
SET64(2, rd16(c, (RW(19) + 632)));
SET64(2, RSD(3) < RSD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_002BBEA0; }
wr16(c, (RW(19) + 634), (u16)RW(0));
SET64(2, rd8(c, (RW(19) + 648)));
{ int t = RD(2) == RD(0);  if (t) goto L_002BBEA0; }
wr8(c, (RW(19) + 636), (u8)RW(0));
wr32(c, (RW(19) + 640), RW(0));
L_002BBEA0:;
c->f[1].u = rd32(c, (RW(19) + 644));
c->f[0].u = rd32(c, (RW(19) + 640));
c->f[1].f = fpu(F(0) - F(1));
wr32(c, (RW(19) + 640), c->f[1].u);
c->f[0].u = rd32(c, (RW(19) + 644));
c->fcc = F(1) < F(0);
if (!c->fcc) { c->f[25].u = rd32(c, (RW(19) + 680)); { POLL(); goto L_002BBB98; } }
L_002BBEC0:;
SET64(3, rd8(c, (RW(19) + 636)));
SET64(2, rd16(c, (RW(19) + 632)));
SET64(17, RD(0) + RD(0));
SET64(3, RD(0) < RD(3));
SET64(3, RD(3) ^ 0x1);
{ int t = RSD(2) <= 0; SET64(18, RD(3) & 0xff); if (t) goto L_002BBF98; }
SET64(16, RD(0) + RD(0));
L_002BBEE0:;
c->f[12].u = rd32(c, (RW(29) + 156));
SET32(4, RW(29) + 176);
SET64(31, 0x2bbef0); SET32(5, RW(19) + 704); MOD_F_002ACC60(c);
SET64(2, (s64)(s32)0x3f800000);
rd128(c, (RW(29) + 176) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 204), RW(2));
c->f[12].u = rd32(c, (RW(29) + 156));
SET64(2, (s32)rd32(c, (RW(19) + 624)));
wr32(c, (RW(29) + 192), RW(0));
wr32(c, (RW(29) + 196), RW(0));
wr32(c, (RW(29) + 200), RW(0));
SET32(2, RW(2) + RW(16));
wr128(c, (RW(29) + 192) & ~15u, &c->r[3]);
c->f[3].u = rd32(c, (RW(2) + 0));
c->f[2].u = rd32(c, (RW(29) + 192));
c->f[1].u = rd32(c, (RW(29) + 196));
c->f[0].u = rd32(c, (RW(29) + 200));
c->f[2].f = fpu(F(3) + F(2));
wr32(c, (RW(2) + 0), c->f[2].u);
c->f[2].u = rd32(c, (RW(2) + 4));
c->f[1].f = fpu(F(2) + F(1));
wr32(c, (RW(2) + 4), c->f[1].u);
c->f[1].u = rd32(c, (RW(2) + 8));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(2) + 8), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(19) + 624)));
SET64(5, (s32)rd32(c, (RW(19) + 628)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 64)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2bbf64); SET64(6, RD(17) + RD(0)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(19) + 624)));
SET32(2, RW(2) + RW(16));
SET64(2, rd8(c, (RW(2) + 60)));
{ int t = RD(2) == RD(0);  if (t) goto L_002BBF80; }
SET64(18, RD(0) + RD(0));
L_002BBF80:;
SET64(2, rd16(c, (RW(19) + 632)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 80); if (t) { POLL(); goto L_002BBEE0; } }
L_002BBF98:;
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
SET32(29, RW(29) + 336); return;
MOD_F_002BBFF0(c); return;
}

void MOD_F_002BBFF0(Ctx *c) { /* func_002BBFF0 */
ENTER(0x2bbff0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x2bc000); SET64(6, RD(0) + RD(0)); MOD_F_001D05A0(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002BC010(c); return;
}

void MOD_F_002BC010(Ctx *c) { /* func_002BC010 */
ENTER(0x2bc010);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x2bc020);  MOD_F_001D1650(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002BC030(c); return;
}

void MOD_F_002BC030(Ctx *c) { /* func_002BC030 */
ENTER(0x2bc030);
SET32(29, RW(29) + -80);
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(6);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
c->f[0].f = (f32)(s32)c->f[0].u;
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s64)(s32)0x42480000);
wr32(c, (RW(29) + 60), RW(2));
SET64(16, RD(5) + RD(0));
wr32(c, (RW(29) + 76), RW(2));
SET64(5, RD(6) + RD(0));
SET64(2, (s64)(s32)0x43800000);
wr32(c, (RW(29) + 64), RW(3));
wr32(c, (RW(29) + 68), RW(3));
SET64(17, RD(4) + RD(0));
c->f[1].u = RW(2);
wr32(c, (RW(29) + 72), RW(3));
c->f[15].u = c->f[12].u;
SET64(3, (s64)(s32)0x43200000);
c->f[12].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x43480000);
wr32(c, (RW(29) + 48), RW(0));
SET32(6, RW(0) + 4);
wr32(c, (RW(29) + 52), RW(0));
SET64(7, RD(0) + RD(0));
wr32(c, (RW(29) + 56), RW(0));
SET32(8, RW(29) + 64);
SET32(9, RW(29) + 48);
c->f[16].u = RW(0);
c->f[13].u = RW(3);
c->f[14].u = RW(2);
SET64(31, 0x2bc0bc);  MOD_F_001D0660(c);
SET64(31, 0x2bc0c4); SET32(4, RW(17) + 96); MOD_F_001EA320(c);
SET64(31, 0x2bc0cc); SET64(4, RD(17) + RD(0)); MOD_F_001EA4A0(c);
rd128(c, (RW(16) + 0) & ~15u, &c->r[3]);
wr128(c, (RW(17) + 704) & ~15u, &c->r[3]);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_002BC0F0(c); return;
}

void MOD_F_002BC0F0(Ctx *c) { /* func_002BC0F0 */
ENTER(0x2bc0f0);
SET32(29, RW(29) + -672);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
{ int t = RD(3) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_002BC3F4; }
c->f[0].u = rd32(c, (RW(16) + 4));
SET64(2, (s64)(s32)0x44160000);
c->f[1].u = RW(2);
c->f[2].f = fpu(F(0) + F(12));
c->fcc = F(2) < F(1);
{ int t = !c->fcc; wr32(c, (RW(16) + 4), c->f[2].u); if (t) goto L_002BC138; }
c->f[20].u = RW(0);
 goto L_002BC370;
L_002BC138:;
SET64(2, (s64)(s32)0x44340000);
c->f[0].u = RW(2);
c->fcc = F(2) < F(0);
{ int t = !c->fcc;  if (t) goto L_002BC270; }
c->f[1].f = fpu(F(2) - F(1));
SET64(2, (s64)(s32)0x42f00000);
SET32(4, RW(29) + 384);
SET32(5, RW(16) + 144);
SET32(6, RW(16) + 160);
c->f[0].u = RW(2);
c->f[12].f = fpu_div(F(1), F(0));
SET64(31, 0x2bc180);  MOD_F_00147440(c);
SET32(4, RW(29) + 400);
SET64(31, 0x2bc18c); SET32(5, RW(29) + 384); MOD_F_001476C0(c);
SET32(4, RW(29) + 176);
SET32(5, RW(16) + 16);
SET64(31, 0x2bc19c); SET32(6, RW(29) + 400); MOD_F_002AB820(c);
SET64(31, 0x2bc1a4); SET32(4, RW(29) + 464); MOD_F_002ABDC0(c);
rd128(c, (RW(29) + 176) & ~15u, &c->r[7]);
SET32(5, RW(29) + 464);
rd128(c, (RW(29) + 192) & ~15u, &c->r[3]);
SET32(4, RW(29) + 112);
rd128(c, (RW(29) + 208) & ~15u, &c->r[2]);
SET32(6, RW(16) + 176);
wr128(c, (RW(29) + 464) & ~15u, &c->r[7]);
wr128(c, (RW(29) + 480) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 496) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 224) & ~15u, &c->r[2]);
SET64(31, 0x2bc1d4); wr128(c, (RW(29) + 512) & ~15u, &c->r[2]); MOD_F_002AB820(c);
SET64(31, 0x2bc1dc); SET32(4, RW(29) + 528); MOD_F_002ABDC0(c);
rd128(c, (RW(29) + 112) & ~15u, &c->r[7]);
SET32(5, RW(29) + 528);
rd128(c, (RW(29) + 128) & ~15u, &c->r[3]);
SET32(4, RW(29) + 240);
rd128(c, (RW(29) + 144) & ~15u, &c->r[2]);
SET32(6, RW(16) + 80);
wr128(c, (RW(29) + 528) & ~15u, &c->r[7]);
wr128(c, (RW(29) + 544) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 560) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 160) & ~15u, &c->r[2]);
SET64(31, 0x2bc20c); wr128(c, (RW(29) + 576) & ~15u, &c->r[2]); MOD_F_002AB820(c);
SET64(31, 0x2bc214); SET32(4, RW(29) + 592); MOD_F_002ABDC0(c);
rd128(c, (RW(29) + 240) & ~15u, &c->r[4]);
rd128(c, (RW(29) + 256) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 272) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 592) & ~15u, &c->r[4]);
wr128(c, (RW(29) + 608) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 624) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 288) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 640) & ~15u, &c->r[2]);
SET64(3, (s32)rd32(c, (RW(16) + 0)));
rd128(c, (RW(29) + 592) & ~15u, &c->r[2]);
SET32(4, RW(3) + 288);
wr128(c, (RW(3) + 288) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 608) & ~15u, &c->r[2]);
wr128(c, (RW(3) + 304) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 624) & ~15u, &c->r[2]);
wr128(c, (RW(3) + 320) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 640) & ~15u, &c->r[2]);
SET64(31, 0x2bc260); wr128(c, (RW(3) + 336) & ~15u, &c->r[2]); MOD_F_002A1AB0(c);
SET64(2, (s64)(s32)0x3f800000);
c->f[20].u = RW(2);
 goto L_002BC370;
L_002BC270:;
c->f[20].u = RW(0);
SET64(31, 0x2bc27c);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002BC290; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_002BC2A8;
L_002BC290:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_002BC2A8:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x43960000);
c->f[0].u = RW(3);
c->f[2].f = fpu_div(F(1), F(0));
c->f[0].u = RW(0);
c->f[1].u = RW(2);
c->facc = fpu(F(0) + F(0));
c->f[0].f = fpu(c->facc + F(1) * F(2));
SET64(31, 0x2bc2d8); wr32(c, (RW(16) + 4), c->f[0].u); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002BC2EC; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_002BC304;
L_002BC2EC:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_002BC304:;
SET64(2, (s64)(s32)0x4f800000);
SET64(3, (s64)(s32)0x3f800000);
c->f[0].u = RW(2);
SET32(4, RW(29) + 48);
c->f[3].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0xbf000000);
c->f[1].u = RW(2);
c->f[0].u = RW(0);
c->f[2].u = RW(3);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(2) * F(3));
SET64(31, 0x2bc338); wr32(c, (RW(29) + 668), c->f[0].u); MOD_F_0013AEB0(c);
SET32(4, RW(29) + 48);
SET64(31, 0x2bc344); SET32(5, RW(29) + 668); MOD_F_0013AE10(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2bc350); SET32(4, RW(29) + 320); MOD_F_0013ADB0(c);
rd128(c, (RW(29) + 320) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 176) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 336) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 192) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 352) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 208) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 368) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 224) & ~15u, &c->r[2]);
L_002BC370:;
SET64(31, 0x2bc378);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002BC38C; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_002BC3A4;
L_002BC38C:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_002BC3A4:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(3);
wr32(c, (RW(29) + 304), RW(2));
c->f[2].f = fpu_div(F(1), F(0));
wr32(c, (RW(29) + 308), RW(2));
wr32(c, (RW(29) + 312), RW(2));
SET64(2, (s64)(s32)0x3f000000);
c->f[1].u = RW(2);
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(1) * F(2));
c->f[0].f = fpu(F(20) * F(0));
wr32(c, (RW(29) + 316), c->f[0].u);
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 64)));
{ u32 t = RW(25); SET64(31, 0x2bc3f4); SET32(5, RW(29) + 304); rt_call(c, t); }
L_002BC3F4:;
SET64(31, rd64(c, (RW(29) + 32)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 672); return;
MOD_F_002BC410(c); return;
}

void MOD_F_002BC410(Ctx *c) { /* func_002BC410 */
ENTER(0x2bc410);
SET32(29, RW(29) + -752);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(7) + RD(0));
wr32(c, (RW(29) + 76), c->f[12].u);
SET64(16, RD(8) + RD(0));
wr32(c, (RW(4) + 0), RW(5));
wr32(c, (RW(4) + 4), RW(0));
rd128(c, (RW(6) + 48) & ~15u, &c->r[2]);
SET32(4, RW(18) + 16);
SET64(31, 0x2bc44c); wr128(c, (RW(29) + 720) & ~15u, &c->r[2]); MOD_F_002ABDC0(c);
SET64(3, (s64)(s32)0x3f800000);
SET64(2, (s64)(s32)0xbf800000);
wr32(c, (RW(29) + 656), RW(0));
c->f[1].u = rd32(c, (RW(29) + 720));
wr32(c, (RW(29) + 660), RW(2));
c->f[0].u = rd32(c, (RW(29) + 728));
wr32(c, (RW(29) + 664), RW(0));
SET32(4, RW(18) + 16);
wr32(c, (RW(29) + 668), RW(3));
SET32(5, RW(29) + 336);
rd128(c, (RW(18) + 64) & ~15u, &c->r[2]);
SET32(6, RW(29) + 320);
wr32(c, (RW(29) + 352), RW(0));
SET32(7, RW(29) + 656);
wr32(c, (RW(29) + 356), RW(0));
wr32(c, (RW(29) + 360), RW(0));
wr32(c, (RW(29) + 320), c->f[1].u);
wr32(c, (RW(29) + 364), RW(3));
wr32(c, (RW(29) + 328), c->f[0].u);
wr128(c, (RW(29) + 352) & ~15u, &c->r[2]);
c->f[1].u = rd32(c, (RW(29) + 352));
wr32(c, (RW(29) + 332), RW(3));
c->f[0].u = rd32(c, (RW(29) + 360));
wr32(c, (RW(29) + 348), RW(3));
wr32(c, (RW(29) + 324), RW(0));
wr32(c, (RW(29) + 336), c->f[1].u);
wr32(c, (RW(29) + 340), RW(0));
SET64(31, 0x2bc4c0); wr32(c, (RW(29) + 344), c->f[0].u); MOD_F_00147A40(c);
c->f[0].u = rd32(c, (RW(29) + 356));
SET32(4, RW(18) + 16);
SET64(31, 0x2bc4d0); wr32(c, (RW(18) + 68), c->f[0].u); MOD_F_002AB6D0(c);
SET64(2, (s64)(s32)0x3f800000);
SET64(3, (s64)(s32)0x3e990000);
wr32(c, (RW(29) + 588), RW(2));
SET32(4, RW(29) + 208);
SET64(2, RD(3) | 0x999a);
wr32(c, (RW(29) + 576), RW(2));
wr32(c, (RW(29) + 580), RW(2));
SET64(31, 0x2bc4f4); wr32(c, (RW(29) + 584), RW(2)); MOD_F_0013AEB0(c);
SET32(4, RW(29) + 208);
SET64(31, 0x2bc500); SET32(5, RW(29) + 576); MOD_F_00180B60(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2bc50c); SET32(4, RW(29) + 592); MOD_F_0013ADB0(c);
SET32(4, RW(18) + 16);
SET32(6, RW(29) + 592);
SET64(31, 0x2bc51c); SET64(5, RD(4) + RD(0)); MOD_F_00106578(c);
SET64(31, 0x2bc524); SET32(4, RW(29) + 144); MOD_F_0013AEB0(c);
SET32(4, RW(29) + 144);
SET64(31, 0x2bc530); SET32(5, RW(29) + 76); MOD_F_0013AD10(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2bc53c); SET32(4, RW(29) + 512); MOD_F_0013ADB0(c);
SET32(4, RW(18) + 16);
SET32(6, RW(29) + 512);
SET64(31, 0x2bc54c); SET64(5, RD(4) + RD(0)); MOD_F_00106578(c);
c->f[3].u = rd32(c, (RW(16) + 8));
SET64(2, (s64)(s32)0x3f800000);
c->f[2].u = rd32(c, (RW(17) + 8));
SET32(4, RW(29) + 272);
c->f[1].u = rd32(c, (RW(16) + 4));
c->f[0].u = rd32(c, (RW(17) + 4));
c->f[3].f = fpu(F(3) - F(2));
c->f[2].f = fpu(F(1) - F(0));
c->f[1].u = rd32(c, (RW(16) + 0));
c->f[0].u = rd32(c, (RW(17) + 0));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 284), RW(2));
wr32(c, (RW(29) + 276), c->f[2].u);
wr32(c, (RW(29) + 280), c->f[3].u);
SET64(31, 0x2bc58c); wr32(c, (RW(29) + 272), c->f[0].u); MOD_F_002ACFD0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 496), RW(0));
wr32(c, (RW(29) + 504), c->f[0].u);
wr32(c, (RW(29) + 508), RW(2));
wr32(c, (RW(29) + 500), RW(0));
SET64(6, RD(17) + RD(0));
rd128(c, (RW(29) + 496) & ~15u, &c->r[2]);
SET32(4, RW(29) + 736);
SET64(5, RD(16) + RD(0));
SET64(31, 0x2bc5b8); wr128(c, (RW(18) + 64) & ~15u, &c->r[2]); MOD_F_00148030(c);
SET32(4, RW(29) + 736);
SET64(25, (s32)rd32(c, (RW(4) + 4)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2bc5cc);  rt_call(c, t); }
wr32(c, (RW(29) + 748), c->f[0].u);
SET64(31, 0x2bc5d8); SET32(4, RW(29) + 80); MOD_F_0013AEB0(c);
SET32(4, RW(29) + 80);
SET64(31, 0x2bc5e4); SET32(5, RW(29) + 748); MOD_F_0013AE10(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2bc5f0); SET32(4, RW(29) + 432); MOD_F_0013ADB0(c);
rd128(c, (RW(29) + 432) & ~15u, &c->r[4]);
SET64(2, (s64)(s32)0x44c80000);
wr32(c, (RW(29) + 416), RW(2));
SET64(3, (s64)(s32)0x3f800000);
SET64(2, (s64)(s32)0xc4a30000);
wr32(c, (RW(29) + 428), RW(3));
wr128(c, (RW(18) + 80) & ~15u, &c->r[4]);
SET64(2, RD(2) | 0xc000);
rd128(c, (RW(29) + 448) & ~15u, &c->r[5]);
SET32(4, RW(29) + 304);
wr32(c, (RW(29) + 420), RW(2));
SET64(2, (s64)(s32)0x44990000);
wr128(c, (RW(18) + 96) & ~15u, &c->r[5]);
SET64(2, RD(2) | 0xc000);
rd128(c, (RW(29) + 464) & ~15u, &c->r[5]);
wr32(c, (RW(29) + 424), RW(2));
rd128(c, (RW(29) + 416) & ~15u, &c->r[2]);
wr128(c, (RW(18) + 112) & ~15u, &c->r[5]);
rd128(c, (RW(29) + 480) & ~15u, &c->r[5]);
wr128(c, (RW(18) + 128) & ~15u, &c->r[5]);
rd128(c, (RW(16) + 0) & ~15u, &c->r[5]);
wr128(c, (RW(18) + 128) & ~15u, &c->r[5]);
wr32(c, (RW(29) + 316), RW(3));
wr32(c, (RW(29) + 304), RW(0));
wr32(c, (RW(29) + 308), RW(0));
wr32(c, (RW(29) + 312), RW(0));
wr32(c, (RW(29) + 712), RW(3));
wr32(c, (RW(29) + 716), RW(3));
wr128(c, (RW(29) + 304) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 704), RW(0));
SET64(31, 0x2bc670); wr32(c, (RW(29) + 708), RW(0)); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0xc4480000);
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 400), RW(2));
SET32(4, RW(29) + 288);
SET64(2, (s64)(s32)0x44990000);
wr32(c, (RW(29) + 700), RW(3));
SET64(2, RD(2) | 0xc000);
wr32(c, (RW(29) + 404), RW(0));
wr32(c, (RW(29) + 408), RW(2));
wr32(c, (RW(29) + 412), RW(3));
wr32(c, (RW(29) + 300), RW(3));
rd128(c, (RW(29) + 304) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 400) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 688), RW(0));
wr32(c, (RW(29) + 692), RW(0));
wr32(c, (RW(29) + 696), RW(0));
wr32(c, (RW(29) + 288), RW(0));
wr32(c, (RW(29) + 292), RW(0));
wr32(c, (RW(29) + 296), RW(0));
wr128(c, (RW(29) + 688) & ~15u, &c->r[3]);
SET64(31, 0x2bc6c8); wr128(c, (RW(29) + 288) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 672), RW(0));
wr32(c, (RW(29) + 684), RW(2));
SET32(4, RW(29) + 384);
rd128(c, (RW(29) + 288) & ~15u, &c->r[2]);
SET32(5, RW(29) + 704);
wr32(c, (RW(29) + 676), RW(0));
SET32(6, RW(29) + 688);
wr32(c, (RW(29) + 680), RW(0));
SET64(31, 0x2bc6f4); wr128(c, (RW(29) + 672) & ~15u, &c->r[2]); MOD_F_00147390(c);
rd128(c, (RW(29) + 384) & ~15u, &c->r[2]);
SET32(4, RW(29) + 368);
SET32(5, RW(29) + 704);
SET32(6, RW(29) + 672);
SET64(31, 0x2bc70c); wr128(c, (RW(18) + 144) & ~15u, &c->r[2]); MOD_F_00147390(c);
rd128(c, (RW(29) + 368) & ~15u, &c->r[2]);
SET32(4, RW(18) + 176);
SET64(31, 0x2bc71c); wr128(c, (RW(18) + 160) & ~15u, &c->r[2]); MOD_F_002ABDC0(c);
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 752); return;
MOD_F_002BC740(c); return;
}

void MOD_F_002BC740(Ctx *c) { /* func_002BC740 */
ENTER(0x2bc740);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(16, RD(5) + RD(0));
SET32(4, RW(29) + 48);
SET64(31, 0x2bc764); SET64(5, RD(6) + RD(0)); MOD_F_001CA080(c);
SET64(2, (s32)rd32(c, (RW(17) + 624)));
SET64(5, RD(16) + RD(0));
SET32(6, RW(29) + 48);
SET64(31, 0x2bc778); SET32(4, RW(2) + 112); MOD_F_002B8840(c);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002BC790(c); return;
}

void MOD_F_002BC790(Ctx *c) { /* func_002BC790 */
ENTER(0x2bc790);
SET32(29, RW(29) + -64);
SET64(2, (s64)(s32)0x40000000);
wr64(c, (RW(29) + 32), RD(31));
c->f[0].u = RW(2);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
c->f[1].u = rd32(c, (RW(4) + 628));
c->f[1].f = fpu(F(1) + F(12));
c->fcc = F(1) < F(0);
{ int t = c->fcc; wr32(c, (RW(4) + 628), c->f[1].u); if (t) goto L_002BC858; }
SET64(2, rd16(c, (RW(17) + 632)));
{ int t = RSD(2) <= 0; SET64(16, RD(0) + RD(0)); if (t) goto L_002BC820; }
L_002BC7CC:;
SET64(31, 0x2bc7d4);  MOD_F_001943E0(c);
SET64(7, rd8(c, (RW(17) + 641)));
SET64(5, RD(16) + RD(0));
SET64(4, rd8(c, (RW(17) + 640)));
SET32(6, RW(29) + 60);
SET64(3, (s32)rd32(c, (RW(17) + 636)));
div_u(c, 0, RW(2), RW(7));
wr32(c, (RW(29) + 60), RW(3));
SET64(2, c->hi.d[0]);
SET32(2, RW(4) + RW(2));
wr8(c, (RW(29) + 63), (u8)RW(2));
SET64(2, (s32)rd32(c, (RW(17) + 624)));
SET64(31, 0x2bc80c); SET32(4, RW(2) + 112); MOD_F_002B8720(c);
SET64(2, rd16(c, (RW(17) + 632)));
SET32(16, RW(16) + 1);
SET64(2, RSD(16) < RSD(2));
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002BC7CC; } }
L_002BC820:;
SET64(2, (s64)(s32)0x40000000);
c->f[0].u = rd32(c, (RW(17) + 628));
c->f[1].u = RW(2);
c->fcc = F(0) <= F(1);
{ int t = c->fcc;  if (t) goto L_002BC858; }
L_002BC83C:;
c->f[0].u = rd32(c, (RW(17) + 628));
c->f[0].f = fpu(F(0) - F(1));
c->fcc = F(0) <= F(1);
wr32(c, (RW(17) + 628), c->f[0].u);
{ int t = !c->fcc;  if (t) { POLL(); goto L_002BC83C; } }
L_002BC858:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(2, RD(0) + RD(0));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_002BC870(Ctx *c) { /* func_002BC870 */
ENTER(0x2bc870);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x2bc880); wr32(c, (RW(4) + 628), RW(0)); MOD_F_001EBAD0(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002BC890(c); return;
}

void MOD_F_002BC890(Ctx *c) { /* func_002BC890 */
ENTER(0x2bc890);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(6) + RD(0));
wr32(c, (RW(4) + 628), RW(0));
SET64(2, rd16(c, (RW(4) + 632)));
{ int t = RSD(2) <= 0; SET64(16, RD(0) + RD(0)); if (t) goto L_002BC918; }
SET32(2, RW(0) + 128);
L_002BC8C8:;
wr8(c, (RW(29) + 95), (u8)RW(0));
wr8(c, (RW(29) + 92), (u8)RW(2));
SET64(5, RD(16) + RD(0));
wr8(c, (RW(29) + 93), (u8)RW(2));
SET32(6, RW(29) + 92);
wr8(c, (RW(29) + 94), (u8)RW(2));
SET64(2, (s32)rd32(c, (RW(19) + 624)));
SET64(31, 0x2bc8ec); SET32(4, RW(2) + 112); MOD_F_002B8720(c);
SET64(2, (s32)rd32(c, (RW(19) + 624)));
SET64(5, RD(16) + RD(0));
SET32(6, RW(28) + -31448);
SET64(31, 0x2bc900); SET32(4, RW(2) + 112); MOD_F_002B83C0(c);
SET64(2, rd16(c, (RW(19) + 632)));
SET32(16, RW(16) + 1);
SET64(2, RSD(16) < RSD(2));
if (RD(2) != RD(0)) { SET32(2, RW(0) + 128); { POLL(); goto L_002BC8C8; } }
L_002BC918:;
SET64(4, RD(19) + RD(0));
SET64(5, RD(18) + RD(0));
SET64(31, 0x2bc928); SET64(6, RD(17) + RD(0)); MOD_F_001EBB00(c);
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_002BC950(c); return;
}

void MOD_F_002BC950(Ctx *c) { /* func_002BC950 */
ENTER(0x2bc950);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(5, (s32)rd32(c, (RW(4) + 624)));
{ int t = RD(5) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_002BC990; }
SET64(31, 0x2bc970); SET64(4, (s32)rd32(c, (RW(16) + 616))); MOD_F_002A2430(c);
SET64(4, (s32)rd32(c, (RW(16) + 624)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 624), RW(0)); goto L_002BC990; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2bc98c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 624), RW(0));
L_002BC990:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x2bc99c); wr16(c, (RW(16) + 632), (u16)RW(0)); MOD_F_001EBD30(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002BC9B0(c); return;
}

void MOD_F_002BC9B0(Ctx *c) { /* func_002BC9B0 */
ENTER(0x2bc9b0);
SET32(29, RW(29) + -160);
wr64(c, (RW(29) + 112), RD(31));
wr128(c, (RW(29) + 96) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
SET64(21, RD(9) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(7) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(8) + RD(0));
SET64(31, 0x2bc9f4); c->f[20].u = c->f[12].u; MOD_F_001EBD70(c);
wr16(c, (RW(20) + 632), (u16)RW(19));
SET64(3, RD(21) & 0xff);
SET64(2, RD(16) & 0xff);
wr8(c, (RW(20) + 640), (u8)RW(16));
SET32(2, RW(3) - RW(2));
SET32(4, RW(0) + 144);
wr8(c, (RW(20) + 641), (u8)RW(2));
SET64(2, (s32)rd32(c, (RW(17) + 0)));
SET64(31, 0x2bca1c); wr32(c, (RW(20) + 636), RW(2)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002BCA30; }
SET64(5, rd16(c, (RW(20) + 632)));
SET64(31, 0x2bca30); SET64(4, RD(16) + RD(0)); MOD_F_002B8170(c);
L_002BCA30:;
wr32(c, (RW(20) + 624), RW(16));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2bca48); SET32(5, RW(0) + 88); rt_call(c, t); }
SET64(2, rd16(c, (RW(20) + 632)));
{ int t = RSD(2) <= 0; SET64(16, RD(0) + RD(0)); if (t) goto L_002BCAE8; }
SET64(2, (s32)rd32(c, (RW(20) + 624)));
L_002BCA58:;
SET64(5, RD(16) + RD(0));
SET32(6, RW(29) + 144);
SET64(31, 0x2bca68); SET32(4, RW(2) + 112); MOD_F_002B8840(c);
SET32(2, RW(0) + 128);
wr8(c, (RW(29) + 159), (u8)RW(0));
wr8(c, (RW(29) + 156), (u8)RW(2));
SET64(5, RD(16) + RD(0));
wr8(c, (RW(29) + 157), (u8)RW(2));
SET32(6, RW(29) + 156);
wr8(c, (RW(29) + 158), (u8)RW(2));
SET64(2, (s32)rd32(c, (RW(20) + 624)));
SET64(31, 0x2bca90); SET32(4, RW(2) + 112); MOD_F_002B8720(c);
wr32(c, (RW(29) + 136), c->f[20].u);
SET64(5, RD(16) + RD(0));
wr32(c, (RW(29) + 140), c->f[20].u);
SET32(6, RW(29) + 136);
SET64(2, (s32)rd32(c, (RW(20) + 624)));
SET64(31, 0x2bcaac); SET32(4, RW(2) + 112); MOD_F_002B8580(c);
SET64(2, (s32)rd32(c, (RW(20) + 624)));
SET64(5, RD(16) + RD(0));
SET64(6, RD(18) + RD(0));
SET64(31, 0x2bcac0); SET32(4, RW(2) + 112); MOD_F_002B84B0(c);
SET64(2, (s32)rd32(c, (RW(20) + 624)));
SET64(5, RD(16) + RD(0));
SET32(6, RW(28) + -31452);
SET64(31, 0x2bcad4); SET32(4, RW(2) + 112); MOD_F_002B83C0(c);
SET64(2, rd16(c, (RW(20) + 632)));
SET32(16, RW(16) + 1);
SET64(2, RSD(16) < RSD(2));
if (RD(2) != RD(0)) { SET64(2, (s32)rd32(c, (RW(20) + 624))); { POLL(); goto L_002BCA58; } }
L_002BCAE8:;
SET64(5, (s32)rd32(c, (RW(20) + 624)));
SET64(31, 0x2bcaf4); SET64(4, (s32)rd32(c, (RW(20) + 616))); MOD_F_002A2480(c);
SET64(31, rd64(c, (RW(29) + 112)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 96) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 160); return;
MOD_F_002BCB20(c); return;
}

void MOD_F_002BCB20(Ctx *c) { /* func_002BCB20 */
ENTER(0x2bcb20);
SET32(29, RW(29) + -16);
c->f[0].u = rd32(c, (RW(4) + 68));
c->f[0].f = fpu(F(0) + F(12));
wr32(c, (RW(4) + 68), c->f[0].u);
c->f[1].u = rd32(c, (RW(4) + 72));
c->f[0].u = rd32(c, (RW(4) + 68));
c->fcc = F(0) < F(1);
if (c->fcc) { c->f[1].u = rd32(c, (RW(4) + 68)); goto L_002BCB50; }
c->f[0].f = fpu(F(0) - F(1));
wr32(c, (RW(4) + 68), c->f[0].u);
c->f[1].u = rd32(c, (RW(4) + 68));
L_002BCB50:;
SET64(3, (s64)(s32)0x3f800000);
c->f[0].u = rd32(c, (RW(4) + 72));
wr32(c, (RW(29) + 0), RW(0));
wr32(c, (RW(29) + 8), RW(0));
wr32(c, (RW(29) + 12), RW(3));
c->f[0].f = fpu_div(F(1), F(0));
wr32(c, (RW(29) + 4), c->f[0].u);
rd128(c, (RW(29) + 0) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 48) & ~15u, &c->r[3]);
SET32(29, RW(29) + 16); return;
MOD_F_002BCB80(c); return;
}

void MOD_F_002BCB80(Ctx *c) { /* func_002BCB80 */
ENTER(0x2bcb80);
SET32(29, RW(29) + -192);
wr64(c, (RW(29) + 112), RD(31));
wr128(c, (RW(29) + 96) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(29) + 64), c->f[20].u);
SET64(16, RD(5) + RD(0));
SET64(2, (s8)rd8(c, (RW(28) + -30440)));
{ int t = RD(2) != RD(0); c->f[20].u = c->f[12].u; if (t) goto L_002BCC00; }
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
SET64(31, 0x2bcbf8); c->f[19].u = c->f[13].u; MOD_F_002ABE10(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -30440), (u8)RW(2));
L_002BCC00:;
SET64(31, 0x2bcc08); SET32(4, RW(29) + 128); MOD_F_002ABDC0(c);
SET64(7, (s64)(s32)0x410000);
SET64(4, RD(16) + RD(0));
SET32(7, RW(7) + 20096);
SET64(5, RD(17) + RD(0));
rd128(c, (RW(7) + 0) & ~15u, &c->r[6]);
rd128(c, (RW(7) + 16) & ~15u, &c->r[3]);
rd128(c, (RW(7) + 32) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 128) & ~15u, &c->r[6]);
wr128(c, (RW(29) + 144) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 160) & ~15u, &c->r[2]);
rd128(c, (RW(7) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 176) & ~15u, &c->r[2]);
SET64(31, 0x2bcc40); wr32(c, (RW(17) + 64), RW(16)); MOD_F_001529C0(c);
wr32(c, (RW(17) + 68), RW(0));
wr32(c, (RW(17) + 72), c->f[20].u);
SET64(31, rd64(c, (RW(29) + 112)));
c->f[20].u = rd32(c, (RW(29) + 64));
rd128(c, (RW(29) + 96) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[16]);
SET32(29, RW(29) + 192); return;
}

void MOD_F_002BCC60(Ctx *c) { /* func_002BCC60 */
ENTER(0x2bcc60);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002BCD18; }
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -18672);
SET32(3, RW(3) + -18652);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -18632);
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -18568);
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -18536);
{ int t = RD(17) == RD(0); wr32(c, (RW(17) + 496), RW(2)); if (t) goto L_002BCD00; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + 7328);
SET32(3, RW(3) + 7348);
wr32(c, (RW(17) + 8), RW(2));
SET64(5, RD(0) + RD(0));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + 7368);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + 7432);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + 7464);
SET64(31, 0x2bcd00); wr32(c, (RW(17) + 496), RW(2)); MOD_F_001C8DC0(c);
L_002BCD00:;
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002BCD1C; }
SET64(31, 0x2bcd18); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002BCD18:;
SET64(2, RD(17) + RD(0));
L_002BCD1C:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002BCD30(Ctx *c) { /* func_002BCD30 */
ENTER(0x2bcd30);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002BCE00; }
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -18480);
SET32(3, RW(3) + -18460);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -18440);
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -18376);
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -18344);
wr32(c, (RW(17) + 496), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x2bcd98);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_002BCDEC; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -7664);
SET32(3, RW(3) + -7644);
wr32(c, (RW(17) + 8), RW(2));
SET64(4, RD(17) + RD(0));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -7624);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -7560);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -7528);
SET64(5, RD(0) + RD(0));
SET64(31, 0x2bcde8); wr32(c, (RW(17) + 496), RW(2)); MOD_F_001861E0(c);
SET64(2, RD(16) << 48);
L_002BCDEC:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002BCE04; }
SET64(31, 0x2bce00); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002BCE00:;
SET64(2, RD(17) + RD(0));
L_002BCE04:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002BCE20(c); return;
}

void MOD_F_002BCE20(Ctx *c) { /* func_002BCE20 */
ENTER(0x2bce20);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002BCFBC; }
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -18288);
SET32(3, RW(3) + -18268);
wr32(c, (RW(17) + 8), RW(2));
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -18248);
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -18184);
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -18152);
wr32(c, (RW(17) + 496), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x2bce88);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_002BCFA8; }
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
{ u32 t = RW(25); SET64(31, 0x2bcedc); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET32(4, RW(17) + 544);
SET64(31, 0x2bcee8); SET32(5, RW(0) + -1); MOD_F_002B2450(c);
SET32(4, RW(17) + 496);
SET64(31, 0x2bcef4); SET64(5, RD(0) + RD(0)); MOD_F_002A2560(c);
SET32(4, RW(17) + 176);
SET64(31, 0x2bcf00); SET64(5, RD(0) + RD(0)); MOD_F_002B7750(c);
{ int t = RD(17) == RD(0);  if (t) goto L_002BCFA4; }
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
{ u32 t = RW(25); SET64(31, 0x2bcf3c); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET32(4, RW(17) + 144);
if (RD(4) == RD(0)) { SET32(4, RW(17) + 96); goto L_002BCF68; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31904);
wr32(c, (RW(17) + 160), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2bcf64);  rt_call(c, t); }
SET32(4, RW(17) + 96);
L_002BCF68:;
{ int t = RD(4) == RD(0);  if (t) goto L_002BCF84; }
SET64(2, (s64)(s32)0x4d0000);
SET64(5, RD(0) + RD(0));
SET32(2, RW(2) + -28288);
SET64(31, 0x2bcf84); wr32(c, (RW(17) + 104), RW(2)); MOD_F_002B1060(c);
L_002BCF84:;
{ int t = RD(17) == RD(0);  if (t) goto L_002BCFA4; }
SET64(2, (s64)(s32)0x4d0000);
SET64(4, RD(17) + RD(0));
SET32(2, RW(2) + -28256);
SET64(5, RD(0) + RD(0));
SET64(31, 0x2bcfa4); wr32(c, (RW(17) + 8), RW(2)); MOD_F_002B0CB0(c);
L_002BCFA4:;
SET64(2, RD(16) << 48);
L_002BCFA8:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002BCFC0; }
SET64(31, 0x2bcfbc); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002BCFBC:;
SET64(2, RD(17) + RD(0));
L_002BCFC0:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002BCFE0(c); return;
}

void MOD_F_002BCFE0(Ctx *c) { /* func_002BCFE0 */
ENTER(0x2bcfe0);
SET32(29, RW(29) + -416);
wr64(c, (RW(29) + 96), RD(31));
c->f[2].u = RW(0);
wr128(c, (RW(29) + 80) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 28), c->f[27].u);
wr32(c, (RW(29) + 24), c->f[26].u);
wr32(c, (RW(29) + 20), c->f[25].u);
wr32(c, (RW(29) + 16), c->f[24].u);
wr32(c, (RW(29) + 12), c->f[23].u);
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[0].u = rd32(c, (RW(4) + 632));
c->fcc = F(0) < F(2);
{ int t = !c->fcc; c->f[21].u = c->f[12].u; if (t) goto L_002BD0AC; }
wr32(c, (RW(19) + 632), c->f[2].u);
SET32(4, RW(29) + 272);
SET64(2, (s32)rd32(c, (RW(19) + 680)));
SET64(31, 0x2bd044); SET32(16, RW(2) + 64); MOD_F_002ABDC0(c);
rd128(c, (RW(16) + 0) & ~15u, &c->r[2]);
SET32(5, RW(29) + 272);
SET32(4, RW(29) + 128);
wr128(c, (RW(29) + 272) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 288) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 32) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 304) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 48) & ~15u, &c->r[2]);
SET64(31, 0x2bd070); wr128(c, (RW(29) + 320) & ~15u, &c->r[2]); MOD_F_001DF8F0(c);
SET32(4, RW(29) + 336);
SET64(31, 0x2bd07c); SET32(5, RW(29) + 128); MOD_F_001DF800(c);
rd128(c, (RW(29) + 336) & ~15u, &c->r[2]);
SET32(4, RW(19) + 176);
wr128(c, (RW(19) + 176) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 352) & ~15u, &c->r[2]);
wr128(c, (RW(19) + 192) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 368) & ~15u, &c->r[2]);
wr128(c, (RW(19) + 208) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 384) & ~15u, &c->r[2]);
SET64(31, 0x2bd0a4); wr128(c, (RW(19) + 224) & ~15u, &c->r[2]); MOD_F_002A1AB0(c);
SET64(2, RD(0) + RD(0)); goto L_002BD3DC;
L_002BD0AC:;
c->f[0].f = fpu(F(0) + F(21));
wr32(c, (RW(19) + 632), c->f[0].u);
c->f[0].u = rd32(c, (RW(19) + 676));
c->f[0].f = fpu(F(0) + F(21));
wr32(c, (RW(19) + 676), c->f[0].u);
c->f[1].u = rd32(c, (RW(19) + 672));
c->fcc = F(1) <= F(2);
if (c->fcc) { SET64(2, (s32)rd32(c, (RW(19) + 680))); goto L_002BD0E8; }
c->f[0].u = rd32(c, (RW(19) + 676));
c->fcc = F(0) < F(1);
{ int t = c->fcc;  if (t) goto L_002BD0E4; }
wr8(c, (RW(19) + 656), (u8)RW(0));
L_002BD0E4:;
SET64(2, (s32)rd32(c, (RW(19) + 680)));
L_002BD0E8:;
SET32(4, RW(29) + 144);
SET64(31, 0x2bd0f4); SET32(16, RW(2) + 64); MOD_F_002ABDC0(c);
rd128(c, (RW(16) + 0) & ~15u, &c->r[2]);
SET32(5, RW(29) + 144);
SET32(4, RW(29) + 112);
wr128(c, (RW(29) + 144) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 160) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 32) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 176) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 48) & ~15u, &c->r[2]);
SET64(31, 0x2bd120); wr128(c, (RW(29) + 192) & ~15u, &c->r[2]); MOD_F_001DF8F0(c);
SET32(4, RW(29) + 208);
SET64(31, 0x2bd12c); SET32(5, RW(29) + 112); MOD_F_001DF800(c);
rd128(c, (RW(29) + 208) & ~15u, &c->r[2]);
SET32(4, RW(19) + 176);
wr128(c, (RW(19) + 176) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 224) & ~15u, &c->r[2]);
wr128(c, (RW(19) + 192) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 240) & ~15u, &c->r[2]);
wr128(c, (RW(19) + 208) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 256) & ~15u, &c->r[2]);
SET64(31, 0x2bd154); wr128(c, (RW(19) + 224) & ~15u, &c->r[2]); MOD_F_002A1AB0(c);
c->f[1].u = rd32(c, (RW(19) + 644));
SET64(3, rd8(c, (RW(19) + 656)));
c->f[0].u = rd32(c, (RW(19) + 640));
SET64(2, rd16(c, (RW(19) + 652)));
SET64(17, RD(0) + RD(0));
SET64(3, RD(0) < RD(3));
c->f[20].f = fpu(F(1) * F(0));
SET64(3, RD(3) ^ 0x1);
{ int t = RSD(2) <= 0; SET64(18, RD(3) & 0xff); if (t) goto L_002BD3A8; }
SET64(16, RD(0) + RD(0));
L_002BD180:;
SET64(2, (s32)rd32(c, (RW(19) + 624)));
c->f[12].u = c->f[21].u;
SET64(5, (s32)rd32(c, (RW(19) + 628)));
SET64(6, RD(17) + RD(0));
c->f[13].u = c->f[20].u;
SET64(31, 0x2bd19c); SET32(4, RW(2) + RW(16)); MOD_F_001C9D00(c);
SET64(2, (s32)rd32(c, (RW(19) + 624)));
SET32(2, RW(2) + RW(16));
SET64(2, rd8(c, (RW(2) + 36)));
{ int t = RD(2) == RD(0);  if (t) goto L_002BD1B8; }
SET64(18, RD(0) + RD(0));
L_002BD1B8:;
SET64(2, rd16(c, (RW(19) + 652)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 48); if (t) { POLL(); goto L_002BD180; } }
 goto L_002BD3A8;
L_002BD1D4:;
SET64(31, 0x2bd1dc); c->f[26].u = c->f[21].u ^ 0x80000000u; MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002BD1F0; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_002BD208;
L_002BD1F0:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_002BD208:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[23].f = fpu_div(F(1), F(0));
c->f[20].u = rd32(c, (RW(19) + 640));
SET64(31, 0x2bd228); c->f[25].u = c->f[20].u ^ 0x80000000u; MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002BD23C; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_002BD254;
L_002BD23C:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_002BD254:;
SET64(2, (s64)(s32)0x4f800000);
c->f[0].u = RW(2);
c->f[22].f = fpu_div(F(1), F(0));
c->f[27].u = rd32(c, (RW(19) + 640));
SET64(31, 0x2bd274); c->f[24].u = c->f[27].u ^ 0x80000000u; MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002BD288; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_002BD2A0;
L_002BD288:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_002BD2A0:;
SET64(4, (s64)(s32)0x4f800000);
SET64(3, (s64)(s32)0x40000000);
c->f[0].u = RW(4);
SET64(2, (s64)(s32)0x3f800000);
c->f[5].f = fpu_div(F(1), F(0));
wr32(c, (RW(29) + 412), RW(2));
SET32(5, RW(29) + 400);
c->f[2].u = RW(0);
c->f[4].f = fpu(F(27) - F(24));
c->facc = fpu(F(2) + F(24));
c->f[4].f = fpu(c->facc + F(4) * F(5));
c->f[1].f = fpu(F(20) - F(25));
c->facc = fpu(F(2) + F(25));
c->f[1].f = fpu(c->facc + F(1) * F(22));
c->f[3].u = RW(3);
c->facc = fpu(F(2) + F(26));
c->f[0].f = fpu(F(21) - F(26));
c->f[0].f = fpu(c->facc + F(0) * F(23));
c->f[2].f = fpu_div(F(4), F(3));
c->f[1].f = fpu_div(F(1), F(3));
c->f[0].f = fpu_div(F(0), F(3));
wr32(c, (RW(29) + 400), c->f[2].u);
wr32(c, (RW(29) + 404), c->f[1].u);
wr32(c, (RW(29) + 408), c->f[0].u);
SET64(4, rd16(c, (RW(19) + 654)));
c->f[12].u = rd32(c, (RW(19) + 632));
SET64(2, (s32)rd32(c, (RW(19) + 624)));
c->f[13].u = rd32(c, (RW(19) + 648));
SET32(3, RW(4) << 1);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 4);
SET64(31, 0x2bd328); SET32(4, RW(2) + RW(3)); MOD_F_001C9FD0(c);
c->f[1].u = rd32(c, (RW(19) + 636));
c->f[0].u = rd32(c, (RW(19) + 632));
c->f[12].f = fpu(F(0) - F(1));
wr32(c, (RW(19) + 632), c->f[12].u);
c->f[0].u = rd32(c, (RW(19) + 636));
c->fcc = F(12) < F(0);
{ int t = c->fcc;  if (t) goto L_002BD378; }
c->f[1].u = rd32(c, (RW(19) + 644));
SET64(6, rd16(c, (RW(19) + 654)));
c->f[0].u = rd32(c, (RW(19) + 640));
SET64(2, (s32)rd32(c, (RW(19) + 624)));
SET64(5, (s32)rd32(c, (RW(19) + 628)));
SET32(3, RW(6) << 1);
c->f[13].f = fpu(F(1) * F(0));
SET32(3, RW(3) + RW(6));
SET32(3, RW(3) << 4);
SET64(31, 0x2bd374); SET32(4, RW(2) + RW(3)); MOD_F_001C9D00(c);
L_002BD378:;
SET64(2, rd16(c, (RW(19) + 654)));
SET32(2, RW(2) + 1);
wr16(c, (RW(19) + 654), (u16)RW(2));
SET64(3, rd16(c, (RW(19) + 654)));
SET64(2, rd16(c, (RW(19) + 652)));
SET64(2, RSD(3) < RSD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_002BD3A0; }
wr16(c, (RW(19) + 654), (u16)RW(0));
L_002BD3A0:;
SET64(18, RD(0) + RD(0));
L_002BD3A8:;
c->f[1].u = rd32(c, (RW(19) + 632));
c->f[0].u = rd32(c, (RW(19) + 636));
c->fcc = F(1) < F(0);
{ int t = !c->fcc; SET32(2, RW(0) + 1); if (t) goto L_002BD3C0; }
SET64(2, RD(0) + RD(0));
L_002BD3C0:;
SET64(2, RD(2) ^ 0x1);
{ int t = RD(2) != RD(0);  if (t) goto L_002BD3D8; }
SET64(2, rd8(c, (RW(19) + 656)));
if (RD(2) != RD(0)) { c->f[21].u = rd32(c, (RW(19) + 640)); { POLL(); goto L_002BD1D4; } }
L_002BD3D8:;
SET64(2, RD(18) + RD(0));
L_002BD3DC:;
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
SET32(29, RW(29) + 416); return;
MOD_F_002BD420(c); return;
}

void MOD_F_002BD420(Ctx *c) { /* func_002BD420 */
ENTER(0x2bd420);
SET32(4, RW(4) + -96); { MOD_F_002BCE20(c); return; }
MOD_F_002BD430(c); return;
}

void MOD_F_002BD430(Ctx *c) { /* func_002BD430 */
ENTER(0x2bd430);
SET32(4, RW(4) + -144); { MOD_F_002BC950(c); return; }
MOD_F_002BD440(c); return;
}

void MOD_F_002BD440(Ctx *c) { /* func_002BD440 */
ENTER(0x2bd440);
SET32(4, RW(4) + -144); { MOD_F_002BCE20(c); return; }
MOD_F_002BD450(c); return;
}

void MOD_F_002BD450(Ctx *c) { /* func_002BD450 */
ENTER(0x2bd450);
SET32(4, RW(4) + -176); { MOD_F_002BCE20(c); return; }
MOD_F_002BD460(c); return;
}

void MOD_F_002BD460(Ctx *c) { /* func_002BD460 */
ENTER(0x2bd460);
SET32(4, RW(4) + -496); { MOD_F_002BCE20(c); return; }
MOD_F_002BD470(c); return;
}

void MOD_F_002BD470(Ctx *c) { /* func_002BD470 */
ENTER(0x2bd470);
SET32(4, RW(4) + -96); { MOD_F_002BCD30(c); return; }
MOD_F_002BD480(c); return;
}

void MOD_F_002BD480(Ctx *c) { /* func_002BD480 */
ENTER(0x2bd480);
SET32(4, RW(4) + -144); { MOD_F_002BC010(c); return; }
MOD_F_002BD490(c); return;
}

void MOD_F_002BD490(Ctx *c) { /* func_002BD490 */
ENTER(0x2bd490);
SET32(4, RW(4) + -144); { MOD_F_002BCD30(c); return; }
MOD_F_002BD4A0(c); return;
}

void MOD_F_002BD4A0(Ctx *c) { /* func_002BD4A0 */
ENTER(0x2bd4a0);
SET32(4, RW(4) + -176); { MOD_F_002BCD30(c); return; }
MOD_F_002BD4B0(c); return;
}

void MOD_F_002BD4B0(Ctx *c) { /* func_002BD4B0 */
ENTER(0x2bd4b0);
SET32(4, RW(4) + -496); { MOD_F_002BCD30(c); return; }
MOD_F_002BD4C0(c); return;
}

void MOD_F_002BD4C0(Ctx *c) { /* func_002BD4C0 */
ENTER(0x2bd4c0);
SET32(4, RW(4) + -96); { MOD_F_002BCC60(c); return; }
MOD_F_002BD4D0(c); return;
}

void MOD_F_002BD4D0(Ctx *c) { /* func_002BD4D0 */
ENTER(0x2bd4d0);
SET32(4, RW(4) + -144); { MOD_F_002BCC60(c); return; }
MOD_F_002BD4E0(c); return;
}

void MOD_F_002BD4E0(Ctx *c) { /* func_002BD4E0 */
ENTER(0x2bd4e0);
SET32(4, RW(4) + -176); { MOD_F_002BCC60(c); return; }
MOD_F_002BD4F0(c); return;
}

void MOD_F_002BD4F0(Ctx *c) { /* func_002BD4F0 */
ENTER(0x2bd4f0);
SET32(4, RW(4) + -496); { MOD_F_002BCC60(c); return; }
MOD_F_002BD500(c); return;
}

void MOD_F_002BD500(Ctx *c) { /* func_002BD500 */
ENTER(0x2bd500);
SET32(4, RW(4) + -160); { MOD_F_002BB7C0(c); return; }
MOD_F_002BD510(c); return;
}

void MOD_F_002BD510(Ctx *c) { /* func_002BD510 */
ENTER(0x2bd510);
c->f[1].u = rd32(c, (RW(4) + 8));
c->f[0].u = RW(0);
c->fcc = F(1) <= F(0);
if (c->fcc) { SET64(5, rd16(c, (RW(4) + 12))); goto L_002BD548; }
c->f[1].f = fpu(F(1) - F(12));
c->fcc = F(1) <= F(0);
{ int t = !c->fcc; wr32(c, (RW(4) + 8), c->f[1].u); if (t) goto L_002BD5D4; }
c->f[0].u = rd32(c, (RW(4) + 4));
c->f[0].f = fpu(F(0) - F(1));
wr32(c, (RW(4) + 4), c->f[0].u); goto L_002BD5D4;
L_002BD548:;
SET64(3, rd16(c, (RW(4) + 14)));
SET64(1, RSD(5) < RSD(3));
{ int t = RD(1) == RD(0);  if (t) goto L_002BD5D4; }
c->f[0].u = rd32(c, (RW(4) + 4));
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET64(5, rd16(c, (RW(4) + 12)));
c->f[0].f = fpu(F(0) + F(12));
SET64(3, (s32)rd32(c, (RW(3) + 28)));
SET32(5, RW(5) << 3);
SET32(6, RW(3) + RW(5));
wr32(c, (RW(4) + 4), c->f[0].u);
SET64(3, rd16(c, (RW(6) + 0)));
wr16(c, (RW(4) + 16), (u16)RW(3)); goto L_002BD590;
L_002BD584:;
SET32(6, RW(6) + 8);
SET32(3, RW(3) + 1);
wr16(c, (RW(4) + 12), (u16)RW(3));
L_002BD590:;
SET64(5, rd16(c, (RW(4) + 12)));
SET64(3, rd16(c, (RW(4) + 14)));
SET64(1, RSD(5) < RSD(3));
{ int t = RD(1) == RD(0);  if (t) goto L_002BD5B8; }
c->f[1].u = rd32(c, (RW(4) + 4));
c->f[0].u = rd32(c, (RW(6) + 4));
c->fcc = F(1) <= F(0);
if (!c->fcc) { SET64(3, rd16(c, (RW(4) + 12))); { POLL(); goto L_002BD584; } }
L_002BD5B8:;
SET64(5, rd16(c, (RW(4) + 12)));
SET64(3, rd16(c, (RW(4) + 14)));
SET64(3, RSD(5) < RSD(3));
{ int t = RD(3) != RD(0);  if (t) goto L_002BD5D4; }
SET32(3, RW(0) + 5);
wr16(c, (RW(4) + 16), (u16)RW(3));
L_002BD5D4:;
 return;
MOD_F_002BD5E0(c); return;
}

void MOD_F_002BD5E0(Ctx *c) { /* func_002BD5E0 */
ENTER(0x2bd5e0);
wr32(c, (RW(4) + 4), RW(0));
SET32(3, RW(0) + 5);
wr16(c, (RW(4) + 12), (u16)RW(0));
c->f[0].u = RW(0);
wr16(c, (RW(4) + 16), (u16)RW(3));
SET64(3, (s32)rd32(c, (RW(4) + 0)));
if (RD(3) == RD(0)) { wr16(c, (RW(4) + 14), (u16)RW(0)); goto L_002BD618; }
c->f[0].u = rd32(c, (RW(3) + 24));
wr32(c, (RW(4) + 8), c->f[0].u);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET64(3, (s32)rd32(c, (RW(3) + 8)));
wr16(c, (RW(4) + 14), (u16)RW(3)); goto L_002BD61C;
L_002BD618:;
wr32(c, (RW(4) + 8), c->f[0].u);
L_002BD61C:;
 return;
MOD_F_002BD630(c); return;
}

void MOD_F_002BD630(Ctx *c) { /* func_002BD630 */
ENTER(0x2bd630);
wr16(c, (RW(4) + 2), (u16)RW(0));
SET32(3, RW(0) + 1);
wr16(c, (RW(4) + 0), (u16)RW(0));
wr32(c, (RW(4) + 4), RW(0));
wr32(c, (RW(4) + 12), RW(0));
SET64(6, rd16(c, (RW(5) + 0)));
wr16(c, (RW(4) + 0), (u16)RW(6));
SET64(6, rd16(c, (RW(5) + 2)));
wr16(c, (RW(4) + 2), (u16)RW(6));
SET64(6, (s32)rd32(c, (RW(5) + 4)));
wr32(c, (RW(4) + 4), RW(6));
SET64(5, (s32)rd32(c, (RW(5) + 12)));
wr32(c, (RW(4) + 12), RW(5));
wr8(c, (RW(4) + 8), (u8)RW(3)); return;
MOD_F_002BD670(c); return;
}

void MOD_F_002BD670(Ctx *c) { /* func_002BD670 */
ENTER(0x2bd670);
SET32(29, RW(29) + -128);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(2, rd16(c, (RW(5) + 0)));
wr16(c, (RW(4) + 0), (u16)RW(2));
SET64(2, rd16(c, (RW(4) + 2)));
{ int t = RD(2) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002BD744; }
SET32(19, RW(29) + 80);
SET64(18, (s32)rd32(c, (RW(17) + 4)));
SET64(31, 0x2bd6b0); SET64(4, RD(19) + RD(0)); MOD_F_00157460(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(5, RD(18) + RD(0));
SET32(2, RW(2) + -28800);
SET64(4, RD(19) + RD(0));
SET64(31, 0x2bd6c8); wr32(c, (RW(29) + 96), RW(2)); MOD_F_00156820(c);
SET64(5, rd16(c, (RW(16) + 0)));
SET64(31, 0x2bd6d4); SET64(4, RD(19) + RD(0)); MOD_F_00156760(c);
SET64(3, RD(2) & 0xffff);
SET64(2, RD(0) | 0xffff);
{ int t = RD(3) == RD(2);  if (t) goto L_002BD724; }
SET64(2, (s32)rd32(c, (RW(17) + 12)));
if (RD(2) == RD(0)) { SET64(16, RD(0) + RD(0)); goto L_002BD6FC; }
SET64(2, (s32)rd32(c, (RW(2) + 12)));
SET32(3, RW(3) << 6);
SET32(16, RW(2) + RW(3));
L_002BD6FC:;
SET64(2, (s64)(s32)0x4d0000);
SET32(4, RW(29) + 80);
SET32(2, RW(2) + -28800);
SET64(31, 0x2bd710); wr32(c, (RW(29) + 96), RW(2)); MOD_F_00156900(c);
SET32(4, RW(29) + 80);
SET64(31, 0x2bd71c); SET64(5, RD(0) + RD(0)); MOD_F_001573F0(c);
SET64(2, RD(16) + RD(0)); goto L_002BD748;
L_002BD724:;
SET64(2, (s64)(s32)0x4d0000);
SET64(4, RD(19) + RD(0));
SET32(2, RW(2) + -28800);
SET64(31, 0x2bd738); wr32(c, (RW(29) + 96), RW(2)); MOD_F_00156900(c);
SET64(4, RD(19) + RD(0));
SET64(31, 0x2bd744); SET64(5, RD(0) + RD(0)); MOD_F_001573F0(c);
L_002BD744:;
SET64(2, RD(0) + RD(0));
L_002BD748:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
MOD_F_002BD770(c); return;
}

void MOD_F_002BD770(Ctx *c) { /* func_002BD770 */
ENTER(0x2bd770);
SET32(29, RW(29) + -96);
SET64(1, RSD(5) < (s64)6);
{ int t = RD(1) == RD(0); SET64(2, RD(0) + RD(0)); if (t) goto L_002BD8A0; }
SET64(3, rd16(c, (RW(4) + 0)));
SET32(2, RW(0) + 5);
{ int t = RD(3) == RD(2);  if (t) goto L_002BD84C; }
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_002BD7F4; }
SET64(2, (s64)(s32)0x410000);
SET32(3, RW(5) << 2);
c->f[0].u = rd32(c, (RW(2) + -624));
SET32(4, RW(3) + RW(29));
SET64(3, (s64)(s32)0x410000);
c->f[2].u = rd32(c, (RW(3) + -616));
SET64(2, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(2) + -620));
wr32(c, (RW(29) + 64), c->f[0].u);
SET64(2, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(2) + -612));
wr32(c, (RW(29) + 68), c->f[1].u);
wr32(c, (RW(29) + 72), c->f[2].u);
SET64(2, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(2) + -608));
wr32(c, (RW(29) + 76), c->f[0].u);
SET64(2, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(2) + -604));
wr32(c, (RW(29) + 80), c->f[1].u);
wr32(c, (RW(29) + 84), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(4) + 64))); goto L_002BD8A0;
L_002BD7F4:;
SET64(2, (s64)(s32)0x410000);
SET32(3, RW(5) << 2);
c->f[0].u = rd32(c, (RW(2) + -592));
SET32(4, RW(3) + RW(29));
SET64(3, (s64)(s32)0x410000);
c->f[2].u = rd32(c, (RW(3) + -584));
SET64(2, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(2) + -588));
wr32(c, (RW(29) + 32), c->f[0].u);
SET64(2, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(2) + -580));
wr32(c, (RW(29) + 36), c->f[1].u);
wr32(c, (RW(29) + 40), c->f[2].u);
SET64(2, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(2) + -576));
wr32(c, (RW(29) + 44), c->f[0].u);
SET64(2, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(2) + -572));
wr32(c, (RW(29) + 48), c->f[1].u);
wr32(c, (RW(29) + 52), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(4) + 32))); goto L_002BD8A0;
L_002BD84C:;
SET64(2, (s64)(s32)0x410000);
SET32(3, RW(5) << 2);
c->f[0].u = rd32(c, (RW(2) + -560));
SET32(4, RW(3) + RW(29));
SET64(3, (s64)(s32)0x410000);
c->f[2].u = rd32(c, (RW(3) + -552));
SET64(2, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(2) + -556));
wr32(c, (RW(29) + 0), c->f[0].u);
SET64(2, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(2) + -548));
wr32(c, (RW(29) + 4), c->f[1].u);
wr32(c, (RW(29) + 8), c->f[2].u);
SET64(2, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(2) + -544));
wr32(c, (RW(29) + 12), c->f[0].u);
SET64(2, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(2) + -540));
wr32(c, (RW(29) + 16), c->f[1].u);
wr32(c, (RW(29) + 20), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(4) + 0)));
L_002BD8A0:;
SET32(29, RW(29) + 96); return;
MOD_F_002BD8B0(c); return;
}

void MOD_F_002BD8B0(Ctx *c) { /* func_002BD8B0 */
ENTER(0x2bd8b0);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
wr32(c, (RW(29) + 76), RW(6));
SET64(31, 0x2bd8d8); SET32(4, RW(0) + 24); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002BD8E8; }
SET64(31, 0x2bd8e8); SET64(4, RD(16) + RD(0)); MOD_F_001F2400(c);
L_002BD8E8:;
wr32(c, (RW(18) + 12), RW(16));
SET64(6, RD(17) + RD(0));
SET64(5, (s32)rd32(c, (RW(18) + 4)));
SET64(4, RD(16) + RD(0));
SET32(7, RW(28) + -31444);
SET32(8, RW(29) + 76);
SET64(31, 0x2bd908); SET32(9, RW(0) + 1); MOD_F_001F2210(c);
SET64(3, (s32)rd32(c, (RW(18) + 12)));
SET64(3, rd16(c, (RW(3) + 16)));
wr16(c, (RW(18) + 2), (u16)RW(3));
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_002BD930(c); return;
}

void MOD_F_002BD930(Ctx *c) { /* func_002BD930 */
ENTER(0x2bd930);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, rd8(c, (RW(4) + 8)));
{ int t = RD(3) != RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_002BD970; }
SET64(4, (s32)rd32(c, (RW(16) + 12)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 12), RW(0)); goto L_002BD978; }
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2bd964); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 12), RW(0));
 goto L_002BD978;
L_002BD970:;
wr32(c, (RW(16) + 12), RW(0));
wr32(c, (RW(16) + 4), RW(0));
L_002BD978:;
wr16(c, (RW(16) + 2), (u16)RW(0));
wr8(c, (RW(16) + 8), (u8)RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_002BD990(Ctx *c) { /* func_002BD990 */
ENTER(0x2bd990);
wr16(c, (RW(4) + 2), (u16)RW(0));
wr16(c, (RW(4) + 0), (u16)RW(0));
wr32(c, (RW(4) + 4), RW(0));
wr32(c, (RW(4) + 12), RW(0)); return;
MOD_F_002BD9B0(c); return;
}

void MOD_F_002BD9B0(Ctx *c) { /* func_002BD9B0 */
ENTER(0x2bd9b0);
SET32(29, RW(29) + -32);
SET64(3, RD(4) & 0xffff);
wr64(c, (RW(29) + 16), RD(31));
SET32(2, RW(0) + 210);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
{ int t = RD(3) == RD(2); SET64(16, RD(0) + RD(0)); if (t) goto L_002BDAA0; }
SET32(2, RW(0) + 200);
if (RD(3) == RD(2)) { SET64(16, RD(0) + (s64)1028); goto L_002BDAD0; }
SET32(2, RW(0) + 180);
if (RD(3) == RD(2)) { SET64(16, RD(0) + (s64)1029); goto L_002BDAD0; }
SET32(2, RW(0) + 220);
{ int t = RD(3) == RD(2);  if (t) goto L_002BDA94; }
SET32(2, RW(0) + 1260);
if (RD(3) == RD(2)) { SET64(16, RD(0) + (s64)5); goto L_002BDAD0; }
SET32(2, RW(0) + 1250);
{ int t = RD(3) == RD(2);  if (t) goto L_002BDA88; }
SET32(2, RW(0) + 160);
if (RD(3) == RD(2)) { SET64(16, RD(0) + (s64)512); goto L_002BDAD0; }
SET32(2, RW(0) + 80);
{ int t = RD(3) == RD(2);  if (t) goto L_002BDA7C; }
SET32(2, RW(0) + 150);
{ int t = RD(3) == RD(2);  if (t) goto L_002BDA7C; }
SET32(2, RW(0) + 40);
{ int t = RD(3) == RD(2);  if (t) goto L_002BDA7C; }
SET32(2, RW(0) + 140);
if (RD(3) == RD(2)) { SET64(16, RD(0) + (s64)256); goto L_002BDAD0; }
SET32(2, RW(0) + 70);
{ int t = RD(3) == RD(2);  if (t) goto L_002BDA70; }
SET32(2, RW(0) + 130);
{ int t = RD(3) == RD(2);  if (t) goto L_002BDA70; }
SET32(2, RW(0) + 30);
{ int t = RD(3) == RD(2);  if (t) goto L_002BDA70; }
 goto L_002BDAAC;
L_002BDA70:;
SET64(16, RD(0) + (s64)256);
 goto L_002BDAD0;
L_002BDA7C:;
SET64(16, RD(0) + (s64)512);
 goto L_002BDAD0;
L_002BDA88:;
SET64(16, RD(0) + (s64)5);
 goto L_002BDAD0;
L_002BDA94:;
SET64(16, RD(0) + (s64)1029);
 goto L_002BDAD0;
L_002BDAA0:;
SET64(16, RD(0) + (s64)1028);
 goto L_002BDAD0;
L_002BDAAC:;
SET64(31, 0x2bdab4);  MOD_F_0023F740(c);
{ int t = RD(2) == RD(0);  if (t) goto L_002BDAD0; }
SET64(31, 0x2bdac4);  MOD_F_001943E0(c);
SET64(2, RD(2) & 0x3);
SET64(2, RD(2) | 0x300);
SET64(16, RD(2) & 0xffff);
L_002BDAD0:;
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002BDAF0(c); return;
}

void MOD_F_002BDAF0(Ctx *c) { /* func_002BDAF0 */
ENTER(0x2bdaf0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002BDB50; }
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -18096);
SET32(3, RW(3) + -18088);
wr32(c, (RW(17) + 56), RW(2));
SET64(5, RD(0) + RD(0));
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 20), RW(3));
SET32(2, RW(2) + -18076);
SET64(31, 0x2bdb38); wr32(c, (RW(17) + 36), RW(2)); MOD_F_00139F40(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002BDB54; }
SET64(31, 0x2bdb50); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002BDB50:;
SET64(2, RD(17) + RD(0));
L_002BDB54:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002BDB70(c); return;
}

void MOD_F_002BDB70(Ctx *c) { /* func_002BDB70 */
ENTER(0x2bdb70);
SET64(2, (s64)(s32)0x4b0000);
SET32(2, RW(2) + 8440); return;
MOD_F_002BDB80(c); return;
}

void MOD_F_002BDB80(Ctx *c) { /* func_002BDB80 */
ENTER(0x2bdb80);
 return;
MOD_F_002BDB90(c); return;
}

void MOD_F_002BDB90(Ctx *c) { /* func_002BDB90 */
ENTER(0x2bdb90);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr16(c, (RW(4) + 0), (u16)RW(0));
SET64(16, RD(4) + RD(0));
wr16(c, (RW(4) + 2), (u16)RW(0));
wr16(c, (RW(4) + 4), (u16)RW(0));
wr16(c, (RW(4) + 6), (u16)RW(0));
wr16(c, (RW(4) + 8), (u16)RW(0));
wr16(c, (RW(4) + 10), (u16)RW(0));
wr16(c, (RW(4) + 12), (u16)RW(0));
wr16(c, (RW(4) + 14), (u16)RW(0));
wr32(c, (RW(4) + 16), RW(0));
wr32(c, (RW(4) + 20), RW(0));
wr32(c, (RW(4) + 24), RW(0));
wr32(c, (RW(4) + 28), RW(0));
wr32(c, (RW(4) + 32), RW(0));
wr32(c, (RW(4) + 36), RW(0));
wr32(c, (RW(4) + 40), RW(0));
wr32(c, (RW(4) + 44), RW(0));
wr32(c, (RW(4) + 20), RW(0));
wr32(c, (RW(4) + 24), RW(0));
wr32(c, (RW(4) + 32), RW(0));
wr32(c, (RW(4) + 40), RW(0));
SET64(31, 0x2bdbf8); SET32(4, RW(16) + 48); MOD_F_003500E0(c);
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002BDC10(c); return;
}

void MOD_F_002BDC10(Ctx *c) { /* func_002BDC10 */
ENTER(0x2bdc10);
SET64(3, (s32)rd32(c, (RW(7) + 0)));
{ int t = RD(5) != RD(0); wr16(c, (RW(6) + 0), (u16)RW(3)); if (t) goto L_002BDC2C; }
wr16(c, (RW(6) + 2), (u16)RW(0));
wr16(c, (RW(6) + 4), (u16)RW(0));
wr16(c, (RW(6) + 6), (u16)RW(0)); goto L_002BDC3C;
L_002BDC2C:;
SET32(3, RW(0) + 1);
wr16(c, (RW(6) + 2), (u16)RW(3));
wr16(c, (RW(6) + 4), (u16)RW(3));
wr16(c, (RW(6) + 6), (u16)RW(3));
L_002BDC3C:;
wr16(c, (RW(6) + 8), (u16)RW(0));
c->f[1].u = RW(0);
SET64(3, rd16(c, (RW(7) + 4)));
wr16(c, (RW(6) + 10), (u16)RW(3));
SET64(3, rd16(c, (RW(7) + 6)));
wr16(c, (RW(6) + 12), (u16)RW(3));
wr32(c, (RW(6) + 16), RW(0));
wr32(c, (RW(6) + 20), RW(0));
wr32(c, (RW(6) + 24), RW(0));
wr32(c, (RW(6) + 28), RW(0));
wr32(c, (RW(6) + 32), RW(0));
wr32(c, (RW(6) + 36), RW(0));
wr32(c, (RW(6) + 40), RW(0));
wr32(c, (RW(6) + 44), RW(0));
c->f[0].u = rd32(c, (RW(7) + 8));
wr32(c, (RW(6) + 20), c->f[0].u);
c->f[0].u = rd32(c, (RW(7) + 12));
c->fcc = F(0) < F(1);
if (c->fcc) { c->f[0].u = c->f[0].u ^ 0x80000000u; goto L_002BDC94; }
wr32(c, (RW(6) + 24), c->f[0].u); goto L_002BDC98;
L_002BDC94:;
wr32(c, (RW(6) + 28), c->f[0].u);
L_002BDC98:;
c->f[1].u = rd32(c, (RW(7) + 16));
c->f[0].u = RW(0);
c->fcc = F(1) < F(0);
if (c->fcc) { c->f[0].u = c->f[1].u ^ 0x80000000u; goto L_002BDCB8; }
wr32(c, (RW(6) + 32), c->f[1].u); goto L_002BDCBC;
L_002BDCB8:;
wr32(c, (RW(6) + 36), c->f[0].u);
L_002BDCBC:;
c->f[1].u = rd32(c, (RW(7) + 20));
c->f[0].u = RW(0);
c->fcc = F(1) < F(0);
if (c->fcc) { c->f[0].u = c->f[1].u ^ 0x80000000u; goto L_002BDCDC; }
wr32(c, (RW(6) + 40), c->f[1].u); goto L_002BDCE0;
L_002BDCDC:;
wr32(c, (RW(6) + 44), c->f[0].u);
L_002BDCE0:;
 return;
MOD_F_002BDCF0(c); return;
}

void MOD_F_002BDCF0(Ctx *c) { /* func_002BDCF0 */
ENTER(0x2bdcf0);
SET64(4, (s64)(s32)0x410000);
SET64(2, RD(0) + RD(0));
SET32(4, RW(4) + 1232);
L_002BDCFC:;
SET64(3, rd8(c, (RW(4) + 0)));
{ int t = RD(3) == RD(0);  if (t) goto L_002BDD18; }
SET32(4, RW(4) + 8);
SET32(2, RW(2) + 1); { POLL(); goto L_002BDCFC; }
L_002BDD18:;
 return;
}

static void MOD_B_002BDD20(Ctx *c, u32 entry) { /* func_002BDD20 */
ENTER(entry);
switch (entry) { case 0x2bdd48: goto L_002BDD48; case 0x2bdd70: goto L_002BDD70; }
SET64(11, RD(0) + RD(0));
SET64(10, RD(0) + RD(0));
SET64(3, (s64)(s32)0x410000);
SET64(6, (s64)(s32)0x4b0000);
SET64(7, (s64)(s32)0x2aaa0000);
SET32(3, RW(3) + 2560);
SET32(6, RW(6) + 8400);
SET32(8, RW(0) + 6);
SET64(7, RD(7) | 0xaaab);
SET32(9, RW(0) + 1);
L_002BDD48:;
wr32(c, (RW(4) + 136), RW(0));
SET64(12, RD(0) + RD(0));
wr32(c, (RW(4) + 140), RW(0));
wr32(c, (RW(4) + 144), RW(0));
wr32(c, (RW(4) + 148), RW(0));
wr32(c, (RW(4) + 152), RW(0));
wr32(c, (RW(4) + 156), RW(0));
wr32(c, (RW(4) + 160), RW(0));
wr32(c, (RW(4) + 164), RW(0));
L_002BDD70:;
SET32(13, RW(12) + RW(10));
SET32(14, RSW(13) >> 5);
SET64(13, RD(13) & 0x1f);
SET32(15, RW(14) << 2);
SET32(14, RW(9) << (RW(13) & 31));
SET32(13, RW(5) + RW(15));
SET64(13, (s32)rd32(c, (RW(13) + 1040)));
SET64(13, RD(13) & RD(14));
{ int t = RD(13) == RD(0);  if (t) { MOD_F_002BDE90(c); return; } }
div_s(c, 0, RSW(12), RSW(8));
SET32(14, RW(12) >> 31);
SET64(15, c->hi.d[0]);
mul_s(c, 0, 0, RSW(7), RSW(12));
SET64(13, c->hi.d[0]);
SET32(13, RW(13) + RW(14));
SET64(1, RD(13) < (u64)(s64)8);
{ int t = RD(1) == RD(0);  if (t) { MOD_F_002BDE90(c); return; } }
SET32(13, RW(13) << 2);
SET32(13, RW(13) + RW(6));
SET64(13, (s32)rd32(c, (RW(13) + 0)));
{ u32 t = RW(13);  switch (t) {  default: rt_jump(c, t); return; } }
MOD_F_002BDDD8(c); return;
}
void MOD_F_002BDD20(Ctx *c) { MOD_B_002BDD20(c, 0x2bdd20); }
void MOD_F_002BDD48(Ctx *c) { MOD_B_002BDD20(c, 0x2bdd48); }
void MOD_F_002BDD70(Ctx *c) { MOD_B_002BDD20(c, 0x2bdd70); }

void MOD_F_002BDDD8(Ctx *c) { /* func_002BDDD8 */
ENTER(0x2bddd8);
SET32(13, RW(15) << 2);
SET32(13, RW(3) + RW(13));
c->f[0].u = rd32(c, (RW(13) + 0));
wr32(c, (RW(4) + 136), c->f[0].u); { MOD_F_002BDE90(c); return; }
MOD_F_002BDDF0(c); return;
}

void MOD_F_002BDDF0(Ctx *c) { /* func_002BDDF0 */
ENTER(0x2bddf0);
SET32(13, RW(15) << 2);
SET32(13, RW(3) + RW(13));
c->f[0].u = rd32(c, (RW(13) + 0));
wr32(c, (RW(4) + 140), c->f[0].u); { MOD_F_002BDE90(c); return; }
MOD_F_002BDE08(c); return;
}

void MOD_F_002BDE08(Ctx *c) { /* func_002BDE08 */
ENTER(0x2bde08);
SET32(13, RW(15) << 2);
SET32(13, RW(3) + RW(13));
c->f[0].u = rd32(c, (RW(13) + 0));
wr32(c, (RW(4) + 144), c->f[0].u); { MOD_F_002BDE90(c); return; }
MOD_F_002BDE20(c); return;
}

void MOD_F_002BDE20(Ctx *c) { /* func_002BDE20 */
ENTER(0x2bde20);
SET32(13, RW(15) << 2);
SET32(13, RW(3) + RW(13));
c->f[0].u = rd32(c, (RW(13) + 0));
wr32(c, (RW(4) + 148), c->f[0].u); { MOD_F_002BDE90(c); return; }
MOD_F_002BDE38(c); return;
}

void MOD_F_002BDE38(Ctx *c) { /* func_002BDE38 */
ENTER(0x2bde38);
SET32(13, RW(15) << 2);
SET32(13, RW(3) + RW(13));
c->f[0].u = rd32(c, (RW(13) + 0));
wr32(c, (RW(4) + 152), c->f[0].u); { MOD_F_002BDE90(c); return; }
MOD_F_002BDE50(c); return;
}

void MOD_F_002BDE50(Ctx *c) { /* func_002BDE50 */
ENTER(0x2bde50);
SET32(13, RW(15) << 2);
SET32(13, RW(3) + RW(13));
c->f[0].u = rd32(c, (RW(13) + 0));
wr32(c, (RW(4) + 156), c->f[0].u); { MOD_F_002BDE90(c); return; }
MOD_F_002BDE68(c); return;
}

void MOD_F_002BDE68(Ctx *c) { /* func_002BDE68 */
ENTER(0x2bde68);
SET32(13, RW(15) << 2);
SET32(13, RW(3) + RW(13));
c->f[0].u = rd32(c, (RW(13) + 0));
wr32(c, (RW(4) + 160), c->f[0].u); { MOD_F_002BDE90(c); return; }
MOD_F_002BDE80(c); return;
}

static void MOD_B_002BDE80(Ctx *c, u32 entry) { /* func_002BDE80 */
ENTER(entry);
switch (entry) { case 0x2bde90: goto L_002BDE90; }
SET32(13, RW(15) << 2);
SET32(13, RW(3) + RW(13));
c->f[0].u = rd32(c, (RW(13) + 0));
wr32(c, (RW(4) + 164), c->f[0].u);
L_002BDE90:;
SET32(12, RW(12) + 1);
SET64(13, RSD(12) < (s64)48);
{ int t = RD(13) != RD(0);  if (t) { MOD_F_002BDD70(c); return; } }
SET32(11, RW(11) + 1);
SET32(4, RW(4) + 32);
SET64(12, RSD(11) < (s64)2);
{ int t = RD(12) != RD(0); SET32(10, RW(10) + 48); if (t) { MOD_F_002BDD48(c); return; } }
 return;
MOD_F_002BDEC0(c); return;
}
void MOD_F_002BDE80(Ctx *c) { MOD_B_002BDE80(c, 0x2bde80); }
void MOD_F_002BDE90(Ctx *c) { MOD_B_002BDE80(c, 0x2bde90); }

void MOD_F_002BDEC0(Ctx *c) { /* func_002BDEC0 */
ENTER(0x2bdec0);
SET32(29, RW(29) + -336);
SET32(3, RW(0) + 2561);
wr64(c, (RW(29) + 176), RD(31));
wr128(c, (RW(29) + 160) & ~15u, &c->r[30]);
wr128(c, (RW(29) + 144) & ~15u, &c->r[23]);
wr128(c, (RW(29) + 128) & ~15u, &c->r[22]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 20), c->f[21].u);
wr32(c, (RW(29) + 16), c->f[20].u);
SET64(9, rd16(c, (RW(4) + 0)));
{ int t = RD(9) == RD(3); SET64(20, RD(4) + RD(0)); if (t) goto L_002BF370; }
SET32(7, RW(0) + 2560);
{ int t = RD(9) == RD(7);  if (t) goto L_002BF110; }
SET32(3, RW(0) + 2305);
if (RD(9) == RD(3)) { SET64(4, (s32)rd32(c, (RW(20) + 60))); goto L_002BF0B4; }
SET32(6, RW(0) + 2304);
if (RD(9) == RD(6)) { SET32(4, RW(0) + 108); goto L_002BEF68; }
SET32(3, RW(0) + 2049);
if (RD(9) == RD(3)) { SET64(4, (s32)rd32(c, (RW(20) + 60))); goto L_002BEF40; }
SET32(5, RW(0) + 2048);
{ int t = RD(9) == RD(5);  if (t) goto L_002BEE70; }
SET32(3, RW(0) + 1795);
if (RD(9) == RD(3)) { SET64(4, (s32)rd32(c, (RW(20) + 64))); goto L_002BED30; }
SET32(3, RW(0) + 1794);
if (RD(9) == RD(3)) { SET64(5, (s32)rd32(c, (RW(20) + 64))); goto L_002BECA0; }
SET32(3, RW(0) + 1793);
if (RD(9) == RD(3)) { SET64(3, rd16(c, (RW(20) + 0))); goto L_002BEC94; }
SET32(3, RW(0) + 1792);
if (RD(9) == RD(3)) { SET64(3, (s32)rd32(c, (RW(20) + 120))); goto L_002BE498; }
SET32(8, RW(0) + 1538);
if (RD(9) == RD(8)) { SET64(4, (s32)rd32(c, (RW(20) + 60))); goto L_002BE400; }
SET32(8, RW(0) + 1537);
if (RD(9) == RD(8)) { SET64(5, (s32)rd32(c, (RW(20) + 60))); goto L_002BE2C0; }
SET32(11, RW(0) + 1536);
{ int t = RD(9) == RD(11);  if (t) goto L_002BE23C; }
SET32(8, RW(0) + 1280);
if (RD(9) == RD(8)) { SET64(8, rd8(c, (RW(20) + 132))); goto L_002BE1C4; }
SET32(5, RW(0) + 1);
if (RD(9) == RD(5)) { SET64(4, (s32)rd32(c, (RW(20) + 60))); goto L_002BE0B4; }
if (RD(9) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002BDFBC; }
SET64(31, rd64(c, (RW(29) + 176))); goto L_002BF3D8;
L_002BDFBC:;
SET64(3, (s64)(s32)0x410000);
wr8(c, (RW(20) + 132), (u8)RW(0));
SET32(4, RW(2) << 2);
SET32(3, RW(3) + 2512);
wr32(c, (RW(20) + 120), RW(0));
SET32(3, RW(3) + RW(4));
SET64(2, (s64)(s32)0x540000);
SET64(3, (s32)rd32(c, (RW(3) + 0)));
SET32(4, RW(0) + 104);
wr32(c, (RW(20) + 128), RW(3));
SET64(2, rd16(c, (RW(2) + -27410)));
SET64(31, 0x2bdff0); wr32(c, (RW(20) + 124), RW(2)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002BE074; }
SET64(4, RD(16) + RD(0));
SET64(31, 0x2be004); SET32(5, RW(0) + 1536); MOD_F_0013A050(c);
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -18016);
SET64(4, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 56), RW(2));
SET32(3, RW(3) + -18008);
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 20), RW(3));
SET32(2, RW(2) + -17996);
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 36), RW(2));
SET32(4, RW(4) + -848);
wr32(c, (RW(16) + 80), RW(0));
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 76), RW(0));
SET32(3, RW(3) + -840);
wr32(c, (RW(16) + 72), RW(0));
SET32(2, RW(2) + -828);
wr32(c, (RW(16) + 60), RW(0));
wr32(c, (RW(16) + 84), RW(0));
wr32(c, (RW(16) + 68), RW(0));
wr32(c, (RW(16) + 56), RW(4));
wr32(c, (RW(16) + 20), RW(3));
wr32(c, (RW(16) + 36), RW(2));
wr32(c, (RW(16) + 88), RW(0));
wr32(c, (RW(16) + 92), RW(0));
wr32(c, (RW(16) + 96), RW(0));
wr32(c, (RW(16) + 100), RW(0));
L_002BE074:;
wr32(c, (RW(20) + 60), RW(16));
SET32(2, RW(0) + 1);
wr32(c, (RW(16) + 96), RW(20));
SET32(4, RW(0) + 4);
SET64(31, 0x2be08c); wr32(c, (RW(16) + 64), RW(2)); MOD_F_00100530(c);
wr32(c, (RW(16) + 60), RW(2));
wr32(c, (RW(2) + 0), RW(0));
wr32(c, (RW(16) + 68), RW(0));
SET64(5, (s32)rd32(c, (RW(20) + 60)));
SET64(31, 0x2be0a4); SET64(4, RD(20) + RD(0)); MOD_F_0013A480(c);
SET64(3, rd16(c, (RW(20) + 0)));
SET32(3, RW(3) + 1);
wr16(c, (RW(20) + 0), (u16)RW(3)); goto L_002BF3D4;
L_002BE0B4:;
SET32(3, RW(0) + 4);
SET64(6, (s32)rd32(c, (RW(4) + 48)));
{ int t = RD(6) != RD(3);  if (t) goto L_002BF3D4; }
{ int t = RD(4) == RD(0); SET64(16, (s32)rd32(c, (RW(4) + 68))); if (t) goto L_002BE0DC; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2be0dc);  rt_call(c, t); }
L_002BE0DC:;
SET32(3, RW(0) + 4);
{ int t = RD(16) == RD(3); wr32(c, (RW(20) + 60), RW(0)); if (t) goto L_002BE148; }
SET32(3, RW(0) + 3);
{ int t = RD(16) == RD(3);  if (t) goto L_002BE11C; }
SET32(3, RW(0) + 2);
{ int t = RD(16) == RD(3);  if (t) goto L_002BE11C; }
SET32(3, RW(0) + 1);
{ int t = RD(16) == RD(3);  if (t) goto L_002BE11C; }
{ int t = RD(16) == RD(0);  if (t) goto L_002BE11C; }
SET64(4, RD(20) + RD(0)); goto L_002BE1AC;
L_002BE11C:;
SET64(4, (s64)(s32)0x410000);
SET32(5, RW(16) << 2);
SET32(4, RW(4) + 2512);
wr32(c, (RW(20) + 120), RW(16));
SET32(4, RW(4) + RW(5));
SET32(3, RW(0) + 1280);
SET64(4, (s32)rd32(c, (RW(4) + 0)));
wr32(c, (RW(20) + 128), RW(4));
wr32(c, (RW(20) + 124), RW(0));
wr16(c, (RW(20) + 0), (u16)RW(3)); goto L_002BF3D4;
L_002BE148:;
SET64(3, (s32)rd32(c, (RW(20) + 124)));
SET64(4, (s32)rd32(c, (RW(20) + 128)));
SET32(3, RW(3) << 3);
SET32(3, RW(3) + RW(4));
SET64(3, rd8(c, (RW(3) + 1)));
SET64(3, RD(3) & 0x80);
SET64(3, RD(0) < RD(3));
SET64(3, RD(3) ^ 0x1);
{ int t = RD(3) == RD(0);  if (t) goto L_002BE1A0; }
SET64(3, (s32)rd32(c, (RW(20) + 124)));
L_002BE174:;
SET32(3, RW(3) + -1);
wr32(c, (RW(20) + 124), RW(3));
SET32(4, RW(3) << 3);
SET64(3, (s32)rd32(c, (RW(20) + 128)));
SET32(3, RW(3) + RW(4));
SET64(3, rd8(c, (RW(3) + 1)));
SET64(3, RD(3) & 0x80);
SET64(3, RD(0) < RD(3));
SET64(3, RD(3) ^ 0x1);
if (RD(3) != RD(0)) { SET64(3, (s32)rd32(c, (RW(20) + 124))); { POLL(); goto L_002BE174; } }
L_002BE1A0:;
SET32(3, RW(0) + 1280);
wr16(c, (RW(20) + 0), (u16)RW(3)); goto L_002BF3D4;
L_002BE1AC:;
SET64(31, 0x2be1b4);  MOD_F_00139AC0(c);
SET64(3, rd16(c, (RW(20) + 0)));
SET32(3, RW(3) + 1);
wr16(c, (RW(20) + 0), (u16)RW(3)); goto L_002BF3D4;
L_002BE1C4:;
if (RD(8) == RD(0)) { SET64(10, (s32)rd32(c, (RW(20) + 124))); goto L_002BE1DC; }
SET64(31, 0x2be1d4);  MOD_F_00139AC0(c);
 goto L_002BF3D4;
L_002BE1DC:;
SET32(8, RW(0) + 5);
SET64(9, (s32)rd32(c, (RW(20) + 128)));
SET32(10, RW(10) << 3);
SET32(9, RW(9) + RW(10));
SET64(9, rd8(c, (RW(9) + 0)));
if (RD(9) == RD(8)) { wr16(c, (RW(20) + 0), (u16)RW(7)); goto L_002BF3D4; }
SET32(7, RW(0) + 4);
if (RD(9) == RD(7)) { wr16(c, (RW(20) + 0), (u16)RW(6)); goto L_002BF3D4; }
SET32(6, RW(0) + 3);
if (RD(9) == RD(6)) { wr16(c, (RW(20) + 0), (u16)RW(5)); goto L_002BF3D4; }
SET32(5, RW(0) + 2);
if (RD(9) == RD(5)) { wr16(c, (RW(20) + 0), (u16)RW(3)); goto L_002BF3D4; }
SET32(3, RW(0) + 1);
if (RD(9) == RD(3)) { wr16(c, (RW(20) + 0), (u16)RW(11)); goto L_002BF3D4; }
SET32(2, RW(0) + -1);
SET64(31, 0x2be234); wr16(c, (RW(28) + -31516), (u16)RW(2)); MOD_F_00139AC0(c);
 goto L_002BF3D4;
L_002BE23C:;
SET64(31, 0x2be244);  MOD_F_001395A0(c);
SET64(31, 0x2be24c);  MOD_F_001395A0(c);
SET64(31, 0x2be254); SET64(4, (s32)rd32(c, (RW(2) + 20))); MOD_F_001B7980(c);
SET64(31, 0x2be25c); SET32(4, RW(0) + 1868); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002BE270; }
SET64(4, RD(16) + RD(0));
SET64(31, 0x2be270); SET64(5, RD(20) + RD(0)); MOD_F_001A7EE0(c);
L_002BE270:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x2be27c); wr32(c, (RW(20) + 60), RW(16)); MOD_F_001A6DB0(c);
SET64(3, (s32)rd32(c, (RW(28) + -31440)));
SET64(2, (s32)rd32(c, (RW(20) + 60)));
wr32(c, (RW(2) + 844), RW(3));
SET64(2, (s32)rd32(c, (RW(20) + 124)));
SET64(3, (s32)rd32(c, (RW(20) + 128)));
SET32(2, RW(2) << 3);
SET32(2, RW(2) + RW(3));
SET64(31, 0x2be2a0); SET64(4, rd16(c, (RW(2) + 2))); MOD_F_0035B830(c);
SET64(4, (s32)rd32(c, (RW(20) + 60)));
SET64(5, RD(2) + RD(0));
SET64(31, 0x2be2b0); SET64(6, RD(0) + RD(0)); MOD_F_001A6D00(c);
SET64(3, rd16(c, (RW(20) + 0)));
SET32(3, RW(3) + 1);
wr16(c, (RW(20) + 0), (u16)RW(3));
SET64(5, (s32)rd32(c, (RW(20) + 60)));
L_002BE2C0:;
SET64(3, rd8(c, (RW(5) + 108)));
{ int t = RD(3) != RD(0);  if (t) goto L_002BF3D4; }
SET64(4, (s32)rd32(c, (RW(5) + 1028)));
SET32(3, RW(0) + -1);
if (RD(4) != RD(3)) { SET32(3, RW(4) << 3); goto L_002BE2E4; }
SET64(3, RD(0) + RD(0)); goto L_002BE2EC;
L_002BE2E4:;
SET32(3, RW(5) + RW(3));
SET32(3, RW(3) + 940);
L_002BE2EC:;
if (RD(3) == RD(0)) { SET64(4, RD(20) + RD(0)); goto L_002BE300; }
SET32(3, RW(0) + 1538);
wr16(c, (RW(20) + 0), (u16)RW(3)); goto L_002BF3D4;
L_002BE300:;
SET64(31, 0x2be308);  MOD_F_002BDD20(c);
SET64(4, (s32)rd32(c, (RW(20) + 60)));
if (RD(4) == RD(0)) { wr32(c, (RW(20) + 60), RW(0)); goto L_002BE328; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2be324); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(20) + 60), RW(0));
L_002BE328:;
SET64(31, 0x2be330);  MOD_F_001395A0(c);
SET64(31, 0x2be338);  MOD_F_001395A0(c);
SET64(31, 0x2be340); SET64(4, (s32)rd32(c, (RW(2) + 20))); MOD_F_001B7850(c);
SET64(3, (s32)rd32(c, (RW(20) + 120)));
{ int t = RD(3) != RD(0);  if (t) goto L_002BE3E8; }
SET64(3, (s64)(s32)0x410000);
SET64(3, (s32)rd32(c, (RW(3) + 2192)));
{ int t = RSD(3) < 0; SET64(8, (s32)rd32(c, (RW(20) + 124))); if (t) goto L_002BE3E8; }
SET64(9, (s64)(s32)0x410000);
SET64(6, (s64)(s32)0x540000);
SET32(9, RW(9) + 2192);
SET32(6, RW(6) + -27728);
SET64(3, (s32)rd32(c, (RW(9) + 0)));
L_002BE370:;
{ int t = RD(8) != RD(3);  if (t) goto L_002BE3D8; }
SET64(7, (s32)rd32(c, (RW(9) + 4)));
SET32(5, RW(6) + RW(7));
SET64(4, rd8(c, (RW(5) + 0)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) goto L_002BE3D8; }
SET64(3, RSD(7) < (s64)118);
{ int t = RD(3) != RD(0);  if (t) goto L_002BE3B8; }
SET64(1, RSD(7) < (s64)123);
{ int t = RD(1) == RD(0);  if (t) goto L_002BE3B8; }
SET64(3, RD(4) | 0x5);
wr8(c, (RW(5) + 0), (u8)RW(3)); goto L_002BE3C8;
L_002BE3B8:;
SET64(3, rd8(c, (RW(5) + 0)));
SET64(3, RD(3) | 0xd);
wr8(c, (RW(5) + 0), (u8)RW(3));
L_002BE3C8:;
SET64(3, rd8(c, (RW(5) + 0)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 0), (u8)RW(3));
L_002BE3D8:;
SET32(9, RW(9) + 8);
SET64(3, (s32)rd32(c, (RW(9) + 0)));
if (RSD(3) >= 0) { SET64(3, (s32)rd32(c, (RW(9) + 0))); { POLL(); goto L_002BE370; } }
L_002BE3E8:;
SET64(4, (s32)rd32(c, (RW(20) + 124)));
SET32(3, RW(0) + 1280);
SET32(4, RW(4) + 1);
wr32(c, (RW(20) + 124), RW(4));
wr16(c, (RW(20) + 0), (u16)RW(3)); goto L_002BF3D4;
L_002BE400:;
SET32(2, RW(0) + -1);
SET64(3, (s32)rd32(c, (RW(4) + 1028)));
if (RD(3) != RD(2)) { SET32(2, RW(3) << 3); goto L_002BE418; }
SET64(2, RD(0) + RD(0)); goto L_002BE420;
L_002BE418:;
SET32(2, RW(4) + RW(2));
SET32(2, RW(2) + 940);
L_002BE420:;
c->f[1].u = rd32(c, (RW(2) + 0));
c->f[0].u = rd32(c, (RW(2) + 4));
wr32(c, (RW(29) + 328), c->f[1].u);
{ int t = RD(4) == RD(0); wr32(c, (RW(29) + 332), c->f[0].u); if (t) goto L_002BE444; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2be444); SET32(5, RW(0) + 1); rt_call(c, t); }
L_002BE444:;
SET32(4, RW(0) + 1868);
SET64(31, 0x2be450); wr32(c, (RW(20) + 60), RW(0)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002BE464; }
SET64(4, RD(16) + RD(0));
SET64(31, 0x2be464); SET64(5, RD(20) + RD(0)); MOD_F_001A7EE0(c);
L_002BE464:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x2be470); wr32(c, (RW(20) + 60), RW(16)); MOD_F_001A6DB0(c);
SET64(3, (s32)rd32(c, (RW(28) + -31436)));
SET64(2, (s32)rd32(c, (RW(20) + 60)));
SET64(5, (s32)rd32(c, (RW(29) + 332)));
wr32(c, (RW(2) + 844), RW(3));
SET64(4, (s32)rd32(c, (RW(20) + 60)));
SET64(31, 0x2be48c); SET64(6, RD(0) + RD(0)); MOD_F_001A6D00(c);
SET32(3, RW(0) + 1537);
wr16(c, (RW(20) + 0), (u16)RW(3)); goto L_002BF3D4;
L_002BE498:;
{ int t = RD(3) == RD(0); SET64(6, RD(0) + RD(0)); if (t) goto L_002BE4B4; }
SET32(2, RW(0) + 4);
if (RD(3) == RD(2)) { SET64(4, (s32)rd32(c, (RW(20) + 124))); goto L_002BE4B8; }
SET64(30, RD(0) + RD(0)); goto L_002BE500;
L_002BE4B4:;
SET64(4, (s32)rd32(c, (RW(20) + 124)));
L_002BE4B8:;
{ int t = RSD(4) < 0; SET64(7, RD(0) + RD(0)); if (t) goto L_002BE4F0; }
SET64(5, (s64)(s32)0x410000);
SET32(2, RW(0) + 2);
SET32(5, RW(5) + 1232);
L_002BE4CC:;
SET64(3, rd8(c, (RW(5) + 0)));
{ int t = RD(3) != RD(2);  if (t) goto L_002BE4E0; }
SET32(6, RW(6) + 1);
L_002BE4E0:;
SET32(7, RW(7) + 1);
SET64(1, RSD(4) < RSD(7));
{ int t = RD(1) == RD(0); SET32(5, RW(5) + 8); if (t) { POLL(); goto L_002BE4CC; } }
L_002BE4F0:;
if (RSD(6) <= 0) { SET64(30, RD(0) + RD(0)); goto L_002BE500; }
SET32(30, RW(6) + -1); goto L_002BE500;
L_002BE500:;
wr32(c, (RW(20) + 204), RW(0));
SET32(16, RW(29) + 196);
wr32(c, (RW(20) + 200), RW(0));
L_002BE50C:;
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
SET64(31, 0x2be544); c->f[15].u = c->f[12].u; MOD_F_0013C6C0(c);
SET32(16, RW(16) + 52);
SET32(2, RW(29) + 300);
SET64(2, RD(16) < RD(2));
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002BE50C; } }
SET64(31, 0x2be560); SET32(4, RW(29) + 192); MOD_F_00350180(c);
SET32(3, RW(0) + 1);
SET64(2, (s64)(s32)0x410000);
wr16(c, (RW(29) + 192), (u16)RW(3));
SET32(2, RW(2) + -528);
SET64(3, (s32)rd32(c, (RW(20) + 124)));
SET64(4, (s32)rd32(c, (RW(20) + 128)));
SET32(3, RW(3) << 3);
SET32(3, RW(3) + RW(4));
SET64(4, rd16(c, (RW(3) + 2)));
SET32(3, RW(4) << 1);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 4);
SET32(7, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(7) + 0)));
if (RSD(2) >= 0) { SET32(6, RW(29) + 196); goto L_002BE724; }
SET64(4, rd16(c, (RW(7) + 4)));
SET64(2, (s64)(s32)0x410000);
SET32(2, RW(2) + 2528);
SET64(3, RD(0) | 0xffff);
SET32(4, RW(4) << 2);
SET32(2, RW(2) + RW(4));
SET64(23, (s32)rd32(c, (RW(2) + 0)));
SET64(2, (s32)rd32(c, (RW(23) + 0)));
{ int t = RD(2) == RD(3); SET64(22, RD(0) + RD(0)); if (t) goto L_002BE5E8; }
SET64(4, RD(23) + RD(0));
L_002BE5CC:;
SET32(4, RW(4) + 24);
SET32(22, RW(22) + 1);
SET64(2, (s32)rd32(c, (RW(4) + 0)));
{ int t = RD(2) != RD(3);  if (t) { POLL(); goto L_002BE5CC; } }
L_002BE5E8:;
SET32(16, RW(22) + 1);
SET32(2, RW(16) << 1);
SET64(17, RD(0) + RD(0));
SET32(2, RW(2) + RW(16));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(16));
SET32(2, RW(2) << 2);
SET64(31, 0x2be60c); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(21, RD(2) + RD(0)); if (t) goto L_002BE638; }
SET64(5, (s64)(s32)0x2c0000);
SET64(8, RD(16) + RD(0));
SET32(17, RW(0) + 1);
SET64(4, RD(21) + RD(0));
SET32(5, RW(5) + -9328);
SET64(6, RD(0) + RD(0));
SET64(31, 0x2be634); SET32(7, RW(0) + 52); MOD_F_00102580(c);
SET64(21, RD(2) + RD(0));
L_002BE638:;
{ int t = RSD(22) <= 0; SET64(19, RD(0) + RD(0)); if (t) goto L_002BE6F8; }
SET64(17, RD(21) + RD(0));
SET64(16, RD(20) + RD(0));
L_002BE648:;
SET64(4, RD(20) + RD(0));
SET64(5, RD(0) + RD(0));
SET64(6, RD(17) + RD(0));
SET64(31, 0x2be65c); SET64(7, RD(23) + RD(0)); MOD_F_002BDC10(c);
c->f[1].u = rd32(c, (RW(17) + 16));
SET32(19, RW(19) + 1);
c->f[0].u = rd32(c, (RW(16) + 136));
SET64(2, RSD(19) < RSD(22));
SET32(23, RW(23) + 24);
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(17) + 16), c->f[0].u);
c->f[1].u = rd32(c, (RW(16) + 140));
c->f[0].u = rd32(c, (RW(17) + 20));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(17) + 20), c->f[0].u);
c->f[1].u = rd32(c, (RW(16) + 144));
c->f[0].u = rd32(c, (RW(17) + 24));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(17) + 24), c->f[0].u);
c->f[1].u = rd32(c, (RW(16) + 148));
c->f[0].u = rd32(c, (RW(17) + 28));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(17) + 28), c->f[0].u);
c->f[1].u = rd32(c, (RW(16) + 152));
c->f[0].u = rd32(c, (RW(17) + 32));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(17) + 32), c->f[0].u);
c->f[1].u = rd32(c, (RW(16) + 156));
c->f[0].u = rd32(c, (RW(17) + 36));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(17) + 36), c->f[0].u);
c->f[1].u = rd32(c, (RW(16) + 160));
c->f[0].u = rd32(c, (RW(17) + 40));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(17) + 40), c->f[0].u);
c->f[1].u = rd32(c, (RW(16) + 164));
c->f[0].u = rd32(c, (RW(17) + 44));
SET32(16, RW(16) + 32);
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(17) + 44), c->f[0].u);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 52); if (t) { POLL(); goto L_002BE648; } }
L_002BE6F8:;
SET32(2, RW(19) << 1);
SET32(2, RW(2) + RW(19));
SET64(3, RD(0) | 0xffff);
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(19));
SET32(2, RW(2) << 2);
SET32(2, RW(21) + RW(2));
wr16(c, (RW(2) + 0), (u16)RW(3));
wr32(c, (RW(20) + 200), RW(21));
wr32(c, (RW(29) + 300), RW(21)); goto L_002BE7B4;
L_002BE724:;
SET64(4, RD(20) + RD(0));
SET64(5, RD(0) + RD(0));
SET64(31, 0x2be734); wr32(c, (RW(29) + 300), RW(0)); MOD_F_002BDC10(c);
c->f[1].u = rd32(c, (RW(20) + 136));
c->f[0].u = rd32(c, (RW(29) + 212));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(29) + 212), c->f[0].u);
c->f[1].u = rd32(c, (RW(20) + 140));
c->f[0].u = rd32(c, (RW(29) + 216));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(29) + 216), c->f[0].u);
c->f[1].u = rd32(c, (RW(20) + 144));
c->f[0].u = rd32(c, (RW(29) + 220));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(29) + 220), c->f[0].u);
c->f[1].u = rd32(c, (RW(20) + 148));
c->f[0].u = rd32(c, (RW(29) + 224));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(29) + 224), c->f[0].u);
c->f[1].u = rd32(c, (RW(20) + 152));
c->f[0].u = rd32(c, (RW(29) + 228));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(29) + 228), c->f[0].u);
c->f[1].u = rd32(c, (RW(20) + 156));
c->f[0].u = rd32(c, (RW(29) + 232));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(29) + 232), c->f[0].u);
c->f[1].u = rd32(c, (RW(20) + 160));
c->f[0].u = rd32(c, (RW(29) + 236));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(29) + 236), c->f[0].u);
c->f[1].u = rd32(c, (RW(20) + 164));
c->f[0].u = rd32(c, (RW(29) + 240));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(29) + 240), c->f[0].u);
L_002BE7B4:;
SET64(3, (s32)rd32(c, (RW(20) + 124)));
SET64(2, (s64)(s32)0x410000);
SET64(4, (s32)rd32(c, (RW(20) + 128)));
SET32(2, RW(2) + -528);
SET32(3, RW(3) << 3);
SET32(3, RW(3) + RW(4));
SET64(4, rd16(c, (RW(3) + 2)));
SET32(3, RW(4) << 1);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 4);
SET32(2, RW(2) + RW(3));
SET32(7, RW(2) + 24);
SET64(2, (s32)rd32(c, (RW(2) + 24)));
if (RSD(2) >= 0) { SET32(6, RW(29) + 248); goto L_002BEA78; }
SET64(4, rd16(c, (RW(7) + 4)));
SET64(2, (s64)(s32)0x410000);
SET32(2, RW(2) + 2528);
SET64(3, RD(0) | 0xffff);
SET32(4, RW(4) << 2);
SET32(2, RW(2) + RW(4));
SET64(22, (s32)rd32(c, (RW(2) + 0)));
SET64(2, (s32)rd32(c, (RW(22) + 0)));
{ int t = RD(2) == RD(3); SET64(21, RD(0) + RD(0)); if (t) goto L_002BE838; }
SET64(4, RD(22) + RD(0));
L_002BE81C:;
SET32(4, RW(4) + 24);
SET32(21, RW(21) + 1);
SET64(2, (s32)rd32(c, (RW(4) + 0)));
{ int t = RD(2) != RD(3);  if (t) { POLL(); goto L_002BE81C; } }
L_002BE838:;
SET32(16, RW(21) + 1);
SET32(2, RW(16) << 1);
SET64(17, RD(0) + RD(0));
SET32(2, RW(2) + RW(16));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(16));
SET32(2, RW(2) << 2);
SET64(31, 0x2be85c); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_002BE888; }
SET64(5, (s64)(s32)0x2c0000);
SET64(8, RD(16) + RD(0));
SET32(17, RW(0) + 1);
SET64(4, RD(18) + RD(0));
SET32(5, RW(5) + -9328);
SET64(6, RD(0) + RD(0));
SET64(31, 0x2be884); SET32(7, RW(0) + 52); MOD_F_00102580(c);
SET64(18, RD(2) + RD(0));
L_002BE888:;
{ int t = RSD(21) <= 0; SET64(19, RD(0) + RD(0)); if (t) goto L_002BE948; }
SET64(17, RD(18) + RD(0));
SET64(16, RD(20) + RD(0));
L_002BE898:;
SET64(4, RD(20) + RD(0));
SET32(5, RW(0) + 1);
SET64(6, RD(17) + RD(0));
SET64(31, 0x2be8ac); SET64(7, RD(22) + RD(0)); MOD_F_002BDC10(c);
c->f[1].u = rd32(c, (RW(17) + 16));
SET32(19, RW(19) + 1);
c->f[0].u = rd32(c, (RW(16) + 136));
SET64(2, RSD(19) < RSD(21));
SET32(22, RW(22) + 24);
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(17) + 16), c->f[0].u);
c->f[1].u = rd32(c, (RW(16) + 140));
c->f[0].u = rd32(c, (RW(17) + 20));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(17) + 20), c->f[0].u);
c->f[1].u = rd32(c, (RW(16) + 144));
c->f[0].u = rd32(c, (RW(17) + 24));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(17) + 24), c->f[0].u);
c->f[1].u = rd32(c, (RW(16) + 148));
c->f[0].u = rd32(c, (RW(17) + 28));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(17) + 28), c->f[0].u);
c->f[1].u = rd32(c, (RW(16) + 152));
c->f[0].u = rd32(c, (RW(17) + 32));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(17) + 32), c->f[0].u);
c->f[1].u = rd32(c, (RW(16) + 156));
c->f[0].u = rd32(c, (RW(17) + 36));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(17) + 36), c->f[0].u);
c->f[1].u = rd32(c, (RW(16) + 160));
c->f[0].u = rd32(c, (RW(17) + 40));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(17) + 40), c->f[0].u);
c->f[1].u = rd32(c, (RW(16) + 164));
c->f[0].u = rd32(c, (RW(17) + 44));
SET32(16, RW(16) + 32);
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(17) + 44), c->f[0].u);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 52); if (t) { POLL(); goto L_002BE898; } }
L_002BE948:;
SET32(2, RW(19) << 1);
SET32(2, RW(2) + RW(19));
SET64(3, RD(0) | 0xffff);
SET32(2, RW(2) << 2);
SET32(16, RW(20) + 204);
SET32(2, RW(2) + RW(19));
SET32(2, RW(2) << 2);
SET32(2, RW(18) + RW(2));
wr16(c, (RW(2) + 0), (u16)RW(3));
wr32(c, (RW(20) + 204), RW(18));
wr32(c, (RW(29) + 304), RW(18));
SET64(2, rd16(c, (RW(18) + 0)));
{ int t = RD(2) == RD(3); SET64(17, RD(0) + RD(0)); if (t) goto L_002BEBA8; }
SET64(18, RD(0) + RD(0));
L_002BE984:;
c->f[0].u = RW(17);
SET64(2, (s64)(s32)0x3be50000);
SET64(2, RD(2) | 0x6042);
c->f[21].u = RW(2);
SET64(31, 0x2be99c); c->f[20].f = (f32)(s32)c->f[0].u; MOD_F_002C4CF0(c);
SET64(31, 0x2be9a4); SET64(4, RD(2) + RD(0)); MOD_F_002C4D10(c);
c->f[1].u = RW(0);
c->facc = fpu(F(1) + F(0));
SET64(31, 0x2be9b8); c->f[20].f = fpu(c->facc + F(21) * F(20)); MOD_F_002C4CF0(c);
SET64(3, (s32)rd32(c, (RW(20) + 120)));
{ int t = RD(3) == RD(0); SET64(4, (s32)rd32(c, (RW(2) + 0))); if (t) goto L_002BE9F0; }
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_002BE9F0; }
SET64(2, (s64)(s32)0x410000);
SET32(3, RW(4) << 2);
SET32(2, RW(2) + 2496);
SET32(2, RW(2) + RW(3));
c->f[0].u = rd32(c, (RW(2) + 0));
c->f[20].f = fpu(F(20) + F(0)); goto L_002BEA28;
L_002BE9F0:;
SET64(3, (s64)(s32)0x410000);
c->f[2].u = RW(30);
SET64(2, (s64)(s32)0x41800000);
c->f[2].f = (f32)(s32)c->f[2].u;
SET32(4, RW(4) << 2);
SET32(3, RW(3) + 2496);
SET32(3, RW(3) + RW(4));
c->f[1].u = rd32(c, (RW(3) + 0));
c->f[0].u = RW(2);
c->f[1].f = fpu(F(2) * F(1));
c->f[0].f = fpu_div(F(1), F(0));
c->f[20].f = fpu(F(20) + F(0));
L_002BEA28:;
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(2);
c->fcc = F(20) <= F(0);
{ int t = c->fcc;  if (t) goto L_002BEA48; }
c->f[20].u = c->f[0].u;
L_002BEA48:;
SET64(3, (s32)rd32(c, (RW(16) + 0)));
SET64(2, RD(0) | 0xffff);
SET32(3, RW(3) + RW(18));
wr32(c, (RW(3) + 48), c->f[20].u);
SET32(18, RW(18) + 52);
SET64(3, (s32)rd32(c, (RW(29) + 304)));
SET32(3, RW(3) + RW(18));
SET64(3, rd16(c, (RW(3) + 0)));
{ int t = RD(3) != RD(2); SET32(17, RW(17) + 1); if (t) { POLL(); goto L_002BE984; } }
SET64(2, (s32)rd32(c, (RW(20) + 124))); goto L_002BEBAC;
L_002BEA78:;
SET64(4, RD(20) + RD(0));
SET32(5, RW(0) + 1);
SET64(31, 0x2bea88); wr32(c, (RW(29) + 304), RW(0)); MOD_F_002BDC10(c);
c->f[1].u = rd32(c, (RW(20) + 168));
c->f[0].u = rd32(c, (RW(29) + 264));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(29) + 264), c->f[0].u);
c->f[1].u = rd32(c, (RW(20) + 172));
c->f[0].u = rd32(c, (RW(29) + 268));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(29) + 268), c->f[0].u);
c->f[1].u = rd32(c, (RW(20) + 176));
c->f[0].u = rd32(c, (RW(29) + 272));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(29) + 272), c->f[0].u);
c->f[1].u = rd32(c, (RW(20) + 180));
c->f[0].u = rd32(c, (RW(29) + 276));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(29) + 276), c->f[0].u);
c->f[1].u = rd32(c, (RW(20) + 184));
c->f[0].u = rd32(c, (RW(29) + 280));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(29) + 280), c->f[0].u);
c->f[1].u = rd32(c, (RW(20) + 188));
c->f[0].u = rd32(c, (RW(29) + 284));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(29) + 284), c->f[0].u);
c->f[1].u = rd32(c, (RW(20) + 192));
c->f[0].u = rd32(c, (RW(29) + 288));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(29) + 288), c->f[0].u);
c->f[1].u = rd32(c, (RW(20) + 196));
c->f[0].u = rd32(c, (RW(29) + 292));
c->f[0].f = fpu(F(0) + F(1));
SET64(31, 0x2beb0c); wr32(c, (RW(29) + 292), c->f[0].u); MOD_F_002C4CF0(c);
SET64(31, 0x2beb14); SET64(4, RD(2) + RD(0)); MOD_F_002C4D10(c);
c->f[1].u = RW(0);
SET64(31, 0x2beb20); c->f[20].f = fpu(F(1) + F(0)); MOD_F_002C4CF0(c);
SET64(3, (s32)rd32(c, (RW(20) + 120)));
{ int t = RD(3) == RD(0); SET64(4, (s32)rd32(c, (RW(2) + 0))); if (t) goto L_002BEB54; }
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_002BEB54; }
SET64(2, (s64)(s32)0x410000);
SET32(3, RW(4) << 2);
SET32(2, RW(2) + 2496);
SET32(2, RW(2) + RW(3));
c->f[0].u = rd32(c, (RW(2) + 0));
c->f[20].f = fpu(F(20) + F(0)); goto L_002BEB88;
L_002BEB54:;
c->f[0].u = RW(30);
SET64(2, (s64)(s32)0x410000);
c->f[2].f = (f32)(s32)c->f[0].u;
SET32(3, RW(4) << 2);
SET32(2, RW(2) + 2496);
SET32(3, RW(2) + RW(3));
SET64(2, (s64)(s32)0x41800000);
c->f[1].u = rd32(c, (RW(3) + 0));
c->f[0].u = RW(2);
c->f[1].f = fpu(F(2) * F(1));
c->f[0].f = fpu_div(F(1), F(0));
c->f[20].f = fpu(F(20) + F(0));
L_002BEB88:;
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(2);
c->fcc = F(20) <= F(0);
if (c->fcc) { wr32(c, (RW(29) + 296), c->f[20].u); goto L_002BEBA8; }
c->f[20].u = c->f[0].u;
wr32(c, (RW(29) + 296), c->f[20].u);
L_002BEBA8:;
SET64(2, (s32)rd32(c, (RW(20) + 124)));
L_002BEBAC:;
SET32(4, RW(29) + 192);
SET64(3, (s32)rd32(c, (RW(20) + 128)));
SET32(2, RW(2) << 3);
SET32(2, RW(2) + RW(3));
SET64(2, rd16(c, (RW(2) + 6)));
SET64(31, 0x2bebc8); wr16(c, (RW(29) + 308), (u16)RW(2)); MOD_F_00350110(c);
SET64(3, (s32)rd32(c, (RW(20) + 124)));
SET64(2, rd16(c, (RW(28) + -30348)));
SET64(4, RD(3) ^ 0x5f);
SET64(4, RD(4) < (u64)(s64)1);
SET32(3, RW(3) << 3);
wr8(c, (RW(29) + 312), (u8)RW(4));
SET64(4, (s32)rd32(c, (RW(20) + 128)));
SET32(3, RW(3) + RW(4));
{ int t = RD(2) != RD(0); SET64(3, rd16(c, (RW(3) + 2))); if (t) goto L_002BEC1C; }
SET32(2, RW(0) + 16);
if (RD(3) == RD(2)) { SET64(2, RD(0) + RD(0)); goto L_002BEC4C; }
SET32(2, RW(0) + 12);
{ int t = RD(3) == RD(2);  if (t) goto L_002BEC10; }
SET64(2, RD(0) + RD(0)); goto L_002BEC4C;
L_002BEC10:;
SET64(2, RD(0) + RD(0));
 goto L_002BEC4C;
L_002BEC1C:;
SET32(2, RW(0) + 16);
if (RD(3) == RD(2)) { SET32(2, RW(0) + 131); goto L_002BEC4C; }
SET32(2, RW(0) + 12);
{ int t = RD(3) == RD(2);  if (t) goto L_002BEC3C; }
 goto L_002BEC48;
L_002BEC3C:;
SET32(2, RW(0) + 131);
 goto L_002BEC4C;
L_002BEC48:;
SET64(2, RD(0) + RD(0));
L_002BEC4C:;
wr32(c, (RW(29) + 320), RW(2));
SET64(31, 0x2bec58); SET32(4, RW(0) + 1936); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002BEC68; }
SET64(31, 0x2bec68); SET64(4, RD(16) + RD(0)); MOD_F_002F9370(c);
L_002BEC68:;
SET64(4, RD(16) + RD(0));
SET32(5, RW(29) + 192);
SET64(31, 0x2bec78); wr32(c, (RW(20) + 64), RW(16)); MOD_F_002F8D80(c);
SET64(5, (s32)rd32(c, (RW(20) + 64)));
SET64(31, 0x2bec84); SET64(4, RD(20) + RD(0)); MOD_F_0013A480(c);
SET64(3, rd16(c, (RW(20) + 0)));
SET32(3, RW(3) + 1);
wr16(c, (RW(20) + 0), (u16)RW(3));
SET64(3, rd16(c, (RW(20) + 0)));
L_002BEC94:;
SET32(3, RW(3) + 1);
wr16(c, (RW(20) + 0), (u16)RW(3));
SET64(5, (s32)rd32(c, (RW(20) + 64)));
L_002BECA0:;
SET32(3, RW(0) + 4);
SET64(4, (s32)rd32(c, (RW(5) + 48)));
{ int t = RD(4) != RD(3);  if (t) goto L_002BF3D4; }
SET64(3, rd8(c, (RW(5) + 1892)));
wr8(c, (RW(20) + 68), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 1893)));
wr8(c, (RW(20) + 69), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 1894)));
wr8(c, (RW(20) + 70), (u8)RW(3));
SET64(3, (s16)rd16(c, (RW(5) + 1896)));
wr16(c, (RW(20) + 72), (u16)RW(3));
SET64(3, rd8(c, (RW(5) + 1898)));
wr8(c, (RW(20) + 74), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 1899)));
wr8(c, (RW(20) + 75), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 1900)));
wr8(c, (RW(20) + 76), (u8)RW(3));
SET64(3, rd8(c, (RW(5) + 1901)));
wr8(c, (RW(20) + 77), (u8)RW(3));
c->f[0].u = rd32(c, (RW(5) + 1904));
wr32(c, (RW(20) + 80), c->f[0].u);
SET64(3, rd8(c, (RW(5) + 1908)));
wr8(c, (RW(20) + 84), (u8)RW(3));
SET64(3, rd16(c, (RW(5) + 1910)));
wr16(c, (RW(20) + 86), (u16)RW(3));
SET64(3, rd8(c, (RW(5) + 1912)));
wr8(c, (RW(20) + 88), (u8)RW(3));
SET64(4, (s16)rd16(c, (RW(5) + 1914)));
SET64(3, (s16)rd16(c, (RW(5) + 1916)));
wr16(c, (RW(20) + 90), (u16)RW(4));
wr16(c, (RW(20) + 92), (u16)RW(3));
SET64(3, rd16(c, (RW(20) + 0)));
SET32(3, RW(3) + 1);
wr16(c, (RW(20) + 0), (u16)RW(3)); goto L_002BF3D4;
L_002BED30:;
SET64(31, 0x2bed38);  MOD_F_002F1950(c);
{ int t = RD(2) == RD(0);  if (t) goto L_002BF3D4; }
SET64(4, (s32)rd32(c, (RW(20) + 64)));
if (RD(4) == RD(0)) { wr32(c, (RW(20) + 64), RW(0)); goto L_002BED60; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2bed5c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(20) + 64), RW(0));
L_002BED60:;
SET64(16, RD(0) + RD(0));
SET64(17, RD(20) + RD(0));
L_002BED68:;
SET64(2, (s32)rd32(c, (RW(17) + 200)));
{ int t = RD(2) == RD(0);  if (t) goto L_002BED80; }
SET64(31, 0x2bed7c); SET32(4, RW(2) + -16); MOD_F_00100430(c);
L_002BED80:;
SET32(16, RW(16) + 1);
wr32(c, (RW(17) + 200), RW(0));
SET64(2, RSD(16) < (s64)2);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_002BED68; } }
SET64(31, 0x2bed9c); SET64(4, RD(0) + RD(0)); MOD_F_00138B20(c);
SET32(3, RW(0) + 1280);
wr16(c, (RW(20) + 0), (u16)RW(3));
SET64(3, (s16)rd16(c, (RW(20) + 72)));
if (RD(3) != RD(0)) { SET32(3, RW(0) + 1); goto L_002BEE68; }
SET64(3, (s32)rd32(c, (RW(20) + 120)));
{ int t = RD(3) != RD(0);  if (t) goto L_002BEE58; }
SET64(3, (s64)(s32)0x410000);
SET64(3, (s32)rd32(c, (RW(3) + 2192)));
{ int t = RSD(3) < 0; SET64(8, (s32)rd32(c, (RW(20) + 124))); if (t) goto L_002BEE58; }
SET64(9, (s64)(s32)0x410000);
SET64(6, (s64)(s32)0x540000);
SET32(9, RW(9) + 2192);
SET32(6, RW(6) + -27728);
SET64(3, (s32)rd32(c, (RW(9) + 0)));
L_002BEDE0:;
{ int t = RD(8) != RD(3);  if (t) goto L_002BEE48; }
SET64(7, (s32)rd32(c, (RW(9) + 4)));
SET32(5, RW(6) + RW(7));
SET64(4, rd8(c, (RW(5) + 0)));
SET64(3, RD(4) & 0x1);
{ int t = RD(3) != RD(0);  if (t) goto L_002BEE48; }
SET64(3, RSD(7) < (s64)118);
{ int t = RD(3) != RD(0);  if (t) goto L_002BEE28; }
SET64(1, RSD(7) < (s64)123);
{ int t = RD(1) == RD(0);  if (t) goto L_002BEE28; }
SET64(3, RD(4) | 0x5);
wr8(c, (RW(5) + 0), (u8)RW(3)); goto L_002BEE38;
L_002BEE28:;
SET64(3, rd8(c, (RW(5) + 0)));
SET64(3, RD(3) | 0xd);
wr8(c, (RW(5) + 0), (u8)RW(3));
L_002BEE38:;
SET64(3, rd8(c, (RW(5) + 0)));
SET64(3, RD(3) & 0xfd);
wr8(c, (RW(5) + 0), (u8)RW(3));
L_002BEE48:;
SET32(9, RW(9) + 8);
SET64(3, (s32)rd32(c, (RW(9) + 0)));
if (RSD(3) >= 0) { SET64(3, (s32)rd32(c, (RW(9) + 0))); { POLL(); goto L_002BEDE0; } }
L_002BEE58:;
SET64(3, (s32)rd32(c, (RW(20) + 124)));
SET32(3, RW(3) + 1);
wr32(c, (RW(20) + 124), RW(3)); goto L_002BF3D4;
L_002BEE68:;
wr8(c, (RW(20) + 132), (u8)RW(3)); goto L_002BF3D4;
L_002BEE70:;
SET64(4, (s64)(s32)0x540000);
SET64(31, 0x2bee7c); SET32(4, RW(4) + -27728); MOD_F_002D9F90(c);
if (RD(2) != RD(0)) { SET32(4, RW(0) + 100); goto L_002BEE9C; }
SET64(4, (s32)rd32(c, (RW(20) + 124)));
SET32(3, RW(0) + 1280);
SET32(4, RW(4) + 1);
wr32(c, (RW(20) + 124), RW(4));
wr16(c, (RW(20) + 0), (u16)RW(3)); goto L_002BF3D4;
L_002BEE9C:;
SET64(31, 0x2beea4);  MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002BEF20; }
SET64(4, RD(16) + RD(0));
SET64(31, 0x2beeb8); SET32(5, RW(0) + 1536); MOD_F_0013A050(c);
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -18016);
SET64(4, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 56), RW(2));
SET32(3, RW(3) + -18008);
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 20), RW(3));
SET32(2, RW(2) + -17996);
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 36), RW(2));
SET32(4, RW(4) + -1088);
wr32(c, (RW(16) + 80), RW(0));
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 76), RW(0));
SET32(3, RW(3) + -1080);
wr32(c, (RW(16) + 72), RW(0));
SET32(2, RW(2) + -1068);
wr32(c, (RW(16) + 60), RW(0));
wr32(c, (RW(16) + 84), RW(0));
wr32(c, (RW(16) + 68), RW(0));
wr32(c, (RW(16) + 56), RW(4));
wr32(c, (RW(16) + 20), RW(3));
wr32(c, (RW(16) + 36), RW(2));
wr32(c, (RW(16) + 88), RW(0));
wr32(c, (RW(16) + 92), RW(0));
L_002BEF20:;
SET64(5, RD(16) + RD(0));
SET64(4, RD(20) + RD(0));
SET64(31, 0x2bef30); wr32(c, (RW(20) + 60), RW(16)); MOD_F_0013A480(c);
SET64(3, rd16(c, (RW(20) + 0)));
SET32(3, RW(3) + 1);
wr16(c, (RW(20) + 0), (u16)RW(3)); goto L_002BF3D4;
L_002BEF40:;
SET32(3, RW(0) + 4);
SET64(4, (s32)rd32(c, (RW(4) + 48)));
{ int t = RD(4) != RD(3);  if (t) goto L_002BF3D4; }
SET64(4, (s32)rd32(c, (RW(20) + 124)));
SET32(3, RW(0) + 1280);
SET32(4, RW(4) + 1);
wr32(c, (RW(20) + 124), RW(4));
wr16(c, (RW(20) + 0), (u16)RW(3)); goto L_002BF3D4;
L_002BEF68:;
SET64(31, 0x2bef70);  MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002BEFF4; }
SET64(4, RD(16) + RD(0));
SET64(31, 0x2bef84); SET32(5, RW(0) + 1536); MOD_F_0013A050(c);
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -18016);
SET64(5, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 56), RW(2));
SET32(3, RW(3) + -18008);
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 20), RW(3));
SET32(2, RW(2) + -17996);
SET64(4, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 36), RW(2));
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 80), RW(0));
SET32(5, RW(5) + -928);
wr32(c, (RW(16) + 76), RW(0));
SET32(4, RW(4) + -920);
wr32(c, (RW(16) + 72), RW(0));
SET32(3, RW(3) + -908);
wr32(c, (RW(16) + 60), RW(0));
SET32(2, RW(0) + 1);
wr32(c, (RW(16) + 84), RW(0));
wr32(c, (RW(16) + 68), RW(0));
wr32(c, (RW(16) + 56), RW(5));
wr32(c, (RW(16) + 20), RW(4));
wr32(c, (RW(16) + 36), RW(3));
wr8(c, (RW(16) + 100), (u8)RW(2));
wr32(c, (RW(16) + 88), RW(0));
wr32(c, (RW(16) + 92), RW(0));
L_002BEFF4:;
wr32(c, (RW(20) + 60), RW(16));
SET64(2, (s32)rd32(c, (RW(20) + 124)));
SET32(4, RW(2) + 1);
wr32(c, (RW(20) + 124), RW(4));
SET32(3, RW(4) << 3);
SET64(2, (s32)rd32(c, (RW(20) + 128)));
SET32(2, RW(2) + RW(3));
SET64(2, rd8(c, (RW(2) + 0)));
{ int t = RD(2) != RD(0);  if (t) goto L_002BF060; }
SET64(2, (s32)rd32(c, (RW(20) + 120)));
if (RD(2) != RD(0)) { SET64(16, (s32)rd32(c, (RW(20) + 60))); goto L_002BF034; }
SET64(2, (s64)(s32)0x540000);
wr16(c, (RW(2) + -27410), (u16)RW(0));
SET64(16, (s32)rd32(c, (RW(20) + 60)));
L_002BF034:;
SET32(2, RW(0) + 2);
SET32(4, RW(0) + 8);
SET64(31, 0x2bf044); wr32(c, (RW(16) + 64), RW(2)); MOD_F_00100530(c);
wr32(c, (RW(16) + 60), RW(2));
wr32(c, (RW(2) + 0), RW(0));
SET64(2, (s32)rd32(c, (RW(16) + 60)));
wr32(c, (RW(2) + 4), RW(0));
wr8(c, (RW(16) + 100), (u8)RW(0));
wr32(c, (RW(16) + 68), RW(0)); goto L_002BF098;
L_002BF060:;
SET64(2, (s64)(s32)0x540000);
SET32(3, RW(0) + 2);
wr16(c, (RW(2) + -27410), (u16)RW(4));
SET64(16, (s32)rd32(c, (RW(20) + 60)));
SET32(4, RW(0) + 8);
SET64(31, 0x2bf07c); wr32(c, (RW(16) + 64), RW(3)); MOD_F_00100530(c);
wr32(c, (RW(16) + 60), RW(2));
SET32(3, RW(0) + 1);
wr32(c, (RW(2) + 0), RW(0));
SET64(2, (s32)rd32(c, (RW(16) + 60)));
wr32(c, (RW(2) + 4), RW(0));
wr8(c, (RW(16) + 100), (u8)RW(3));
wr32(c, (RW(16) + 68), RW(0));
L_002BF098:;
SET64(5, (s32)rd32(c, (RW(20) + 60)));
SET64(31, 0x2bf0a4); SET64(4, RD(20) + RD(0)); MOD_F_0013A480(c);
SET64(3, rd16(c, (RW(20) + 0)));
SET32(3, RW(3) + 1);
wr16(c, (RW(20) + 0), (u16)RW(3)); goto L_002BF3D4;
L_002BF0B4:;
SET32(3, RW(0) + 4);
SET64(5, (s32)rd32(c, (RW(4) + 48)));
{ int t = RD(5) != RD(3);  if (t) goto L_002BF3D4; }
{ int t = RD(4) == RD(0); SET64(16, (s32)rd32(c, (RW(4) + 68))); if (t) goto L_002BF0DC; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2bf0dc); SET32(5, RW(0) + 1); rt_call(c, t); }
L_002BF0DC:;
{ int t = RD(16) == RD(0); wr32(c, (RW(20) + 60), RW(0)); if (t) goto L_002BF0EC; }
SET64(4, RD(20) + RD(0)); goto L_002BF0F8;
L_002BF0EC:;
SET32(3, RW(0) + 1280);
wr16(c, (RW(20) + 0), (u16)RW(3)); goto L_002BF3D4;
L_002BF0F8:;
SET64(31, 0x2bf100);  MOD_F_00139AC0(c);
SET64(3, rd16(c, (RW(20) + 0)));
SET32(3, RW(3) + 1);
wr16(c, (RW(20) + 0), (u16)RW(3)); goto L_002BF3D4;
L_002BF110:;
SET64(4, (s64)(s32)0x540000);
SET32(4, RW(4) + -27728);
SET64(3, rd8(c, (RW(4) + 120)));
SET64(2, RD(3) & 0x1);
if (RD(2) != RD(0)) { SET64(4, (s32)rd32(c, (RW(20) + 120))); goto L_002BF140; }
SET64(2, RD(3) | 0x5);
wr8(c, (RW(4) + 120), (u8)RW(2));
SET64(2, rd8(c, (RW(4) + 120)));
SET64(2, RD(2) & 0xfd);
wr8(c, (RW(4) + 120), (u8)RW(2));
SET64(4, (s32)rd32(c, (RW(20) + 120)));
L_002BF140:;
SET32(2, RW(0) + 3);
{ int t = RD(4) == RD(2);  if (t) goto L_002BF1B0; }
SET32(2, RW(0) + 2);
if (RD(4) == RD(2)) { SET32(3, RW(0) + 1); goto L_002BF1A4; }
SET32(3, RW(0) + 1);
{ int t = RD(4) == RD(3);  if (t) goto L_002BF198; }
{ int t = RD(4) == RD(0);  if (t) goto L_002BF174; }
 goto L_002BF1E8;
L_002BF174:;
SET64(2, (s64)(s32)0x540000);
SET64(4, (s64)(s32)0x540000);
SET32(4, RW(4) + -27412);
SET64(31, 0x2bf188); wr16(c, (RW(2) + -27410), (u16)RW(0)); MOD_F_002D9EA0(c);
SET32(3, RW(0) + 1);
SET64(2, (s64)(s32)0x540000);
wr8(c, (RW(2) + -27408), (u8)RW(3)); goto L_002BF1E8;
L_002BF198:;
SET64(2, (s64)(s32)0x540000);
wr8(c, (RW(2) + -27407), (u8)RW(3)); goto L_002BF1E8;
L_002BF1A4:;
SET64(2, (s64)(s32)0x540000);
wr8(c, (RW(2) + -27406), (u8)RW(3)); goto L_002BF1E8;
L_002BF1B0:;
SET64(4, (s64)(s32)0x540000);
SET32(3, RW(0) + 1);
SET64(2, (s64)(s32)0x540000);
SET32(4, RW(4) + -27728);
wr8(c, (RW(2) + -27405), (u8)RW(3));
SET64(3, rd8(c, (RW(4) + 58)));
SET64(2, RD(3) & 0x1);
{ int t = RD(2) != RD(0);  if (t) goto L_002BF1E8; }
SET64(2, RD(3) | 0xd);
wr8(c, (RW(4) + 58), (u8)RW(2));
SET64(2, rd8(c, (RW(4) + 58)));
SET64(2, RD(2) & 0xfd);
wr8(c, (RW(4) + 58), (u8)RW(2));
L_002BF1E8:;
SET64(4, (s64)(s32)0x540000);
SET64(3, RD(0) + RD(0));
SET32(4, RW(4) + -27744);
L_002BF1F4:;
SET64(2, rd8(c, (RW(4) + 336)));
{ int t = RD(2) == RD(0);  if (t) goto L_002BF210; }
SET32(3, RW(3) + 1);
SET64(2, RSD(3) < (s64)4);
{ int t = RD(2) != RD(0); SET32(4, RW(4) + 1); if (t) { POLL(); goto L_002BF1F4; } }
L_002BF210:;
SET32(2, RW(0) + 4);
{ int t = RD(3) != RD(2);  if (t) goto L_002BF274; }
SET64(4, (s64)(s32)0x540000);
SET32(4, RW(4) + -27728);
SET64(3, rd8(c, (RW(4) + 59)));
SET64(2, RD(3) & 0x1);
{ int t = RD(2) != RD(0);  if (t) goto L_002BF248; }
SET64(2, RD(3) | 0xd);
wr8(c, (RW(4) + 59), (u8)RW(2));
SET64(2, rd8(c, (RW(4) + 59)));
SET64(2, RD(2) & 0xfd);
wr8(c, (RW(4) + 59), (u8)RW(2));
L_002BF248:;
SET64(4, (s64)(s32)0x540000);
SET32(4, RW(4) + -27728);
SET64(3, rd8(c, (RW(4) + 121)));
SET64(2, RD(3) & 0x1);
{ int t = RD(2) != RD(0);  if (t) goto L_002BF274; }
SET64(2, RD(3) | 0x5);
wr8(c, (RW(4) + 121), (u8)RW(2));
SET64(2, rd8(c, (RW(4) + 121)));
SET64(2, RD(2) & 0xfd);
wr8(c, (RW(4) + 121), (u8)RW(2));
L_002BF274:;
SET64(6, (s64)(s32)0x540000);
SET64(7, RD(0) + RD(0));
SET32(6, RW(6) + -27728);
SET32(2, RW(6) + RW(7));
L_002BF284:;
SET64(4, rd8(c, (RW(2) + 175)));
SET32(5, RW(2) + 175);
SET64(2, RD(4) & 0x1);
{ int t = RD(2) != RD(0);  if (t) goto L_002BF2E0; }
SET32(3, RW(7) + 175);
SET64(2, RSD(3) < (s64)118);
{ int t = RD(2) != RD(0);  if (t) goto L_002BF2C0; }
SET64(1, RSD(3) < (s64)123);
{ int t = RD(1) == RD(0);  if (t) goto L_002BF2C0; }
SET64(2, RD(4) | 0x5);
wr8(c, (RW(5) + 0), (u8)RW(2)); goto L_002BF2D0;
L_002BF2C0:;
SET64(2, rd8(c, (RW(5) + 0)));
SET64(2, RD(2) | 0xd);
wr8(c, (RW(5) + 0), (u8)RW(2));
L_002BF2D0:;
SET64(2, rd8(c, (RW(5) + 0)));
SET64(2, RD(2) & 0xfd);
wr8(c, (RW(5) + 0), (u8)RW(2));
L_002BF2E0:;
SET32(7, RW(7) + 1);
SET64(2, RSD(7) < (s64)39);
if (RD(2) != RD(0)) { SET32(2, RW(6) + RW(7)); { POLL(); goto L_002BF284; } }
SET64(31, 0x2bf2f8); SET32(4, RW(0) + 32); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002BF308; }
SET64(31, 0x2bf308); SET64(4, RD(16) + RD(0)); MOD_F_0014FCC0(c);
L_002BF308:;
SET32(5, RW(0) + 512);
SET64(4, RD(16) + RD(0));
SET64(7, RD(0) + RD(0));
SET64(6, RD(5) + RD(0));
SET32(8, RW(0) + 1);
SET64(31, 0x2bf324); wr32(c, (RW(20) + 208), RW(16)); MOD_F_0014FB40(c);
SET64(31, 0x2bf32c); SET32(4, RW(0) + 576); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002BF33C; }
SET64(31, 0x2bf33c); SET64(4, RD(16) + RD(0)); MOD_F_002DB7D0(c);
L_002BF33C:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x2bf348); wr32(c, (RW(20) + 60), RW(16)); MOD_F_002DB560(c);
SET64(3, (s32)rd32(c, (RW(20) + 208)));
SET64(2, (s32)rd32(c, (RW(20) + 60)));
wr32(c, (RW(2) + 76), RW(3));
SET64(5, (s32)rd32(c, (RW(20) + 60)));
SET64(31, 0x2bf360); SET64(4, RD(20) + RD(0)); MOD_F_0013A480(c);
SET64(3, rd16(c, (RW(20) + 0)));
SET32(3, RW(3) + 1);
wr16(c, (RW(20) + 0), (u16)RW(3)); goto L_002BF3D4;
L_002BF370:;
SET64(4, (s32)rd32(c, (RW(20) + 60)));
SET32(3, RW(0) + 4);
SET64(5, (s32)rd32(c, (RW(4) + 48)));
{ int t = RD(5) != RD(3);  if (t) goto L_002BF3D4; }
if (RD(4) == RD(0)) { wr32(c, (RW(20) + 60), RW(0)); goto L_002BF3A0; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2bf39c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(20) + 60), RW(0));
L_002BF3A0:;
SET64(4, (s32)rd32(c, (RW(20) + 208)));
if (RD(4) == RD(0)) { wr32(c, (RW(20) + 208), RW(0)); goto L_002BF3C0; }
SET64(25, (s32)rd32(c, (RW(4) + 28)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2bf3bc); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(20) + 208), RW(0));
L_002BF3C0:;
SET32(3, RW(0) + 1280);
wr16(c, (RW(20) + 0), (u16)RW(3));
SET64(3, (s32)rd32(c, (RW(20) + 124)));
SET32(3, RW(3) + 1);
wr32(c, (RW(20) + 124), RW(3));
L_002BF3D4:;
SET64(31, rd64(c, (RW(29) + 176)));
L_002BF3D8:;
c->f[21].u = rd32(c, (RW(29) + 20));
rd128(c, (RW(29) + 160) & ~15u, &c->r[30]);
c->f[20].u = rd32(c, (RW(29) + 16));
rd128(c, (RW(29) + 144) & ~15u, &c->r[23]);
rd128(c, (RW(29) + 128) & ~15u, &c->r[22]);
rd128(c, (RW(29) + 112) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 96) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[16]);
SET32(29, RW(29) + 336); return;
MOD_F_002BF410(c); return;
}

void MOD_F_002BF410(Ctx *c) { /* func_002BF410 */
ENTER(0x2bf410);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
{ int t = RD(19) == RD(0); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); if (t) goto L_002BF588; }
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -18016);
SET32(3, RW(3) + -18008);
wr32(c, (RW(19) + 56), RW(2));
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(19) + 20), RW(3));
SET32(2, RW(2) + -17996);
wr32(c, (RW(19) + 36), RW(2));
SET64(2, (s32)rd32(c, (RW(19) + 60)));
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(19) + 60))); goto L_002BF4C8; }
SET64(2, (s32)rd32(c, (RW(19) + 64)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_002BF4B8; }
SET64(16, RD(0) + RD(0));
L_002BF474:;
SET64(2, (s32)rd32(c, (RW(19) + 60)));
SET32(2, RW(2) + RW(16));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
{ int t = RD(4) == RD(0);  if (t) goto L_002BF498; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2bf498); SET32(5, RW(0) + 1); rt_call(c, t); }
L_002BF498:;
SET64(2, (s32)rd32(c, (RW(19) + 60)));
SET32(17, RW(17) + 1);
SET32(2, RW(2) + RW(16));
wr32(c, (RW(2) + 0), RW(0));
SET64(2, (s32)rd32(c, (RW(19) + 64)));
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_002BF474; } }
L_002BF4B8:;
SET64(31, 0x2bf4c0); SET64(4, (s32)rd32(c, (RW(19) + 60))); MOD_F_00100430(c);
wr32(c, (RW(19) + 60), RW(0));
SET64(4, (s32)rd32(c, (RW(19) + 60)));
L_002BF4C8:;
SET64(31, 0x2bf4d0);  MOD_F_00100430(c);
wr32(c, (RW(19) + 60), RW(0));
SET64(2, (s32)rd32(c, (RW(19) + 84)));
SET64(2, RD(2) & 0x1);
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(19) + 84))); goto L_002BF508; }
SET64(4, (s32)rd32(c, (RW(19) + 80)));
if (RD(4) == RD(0)) { wr32(c, (RW(19) + 80), RW(0)); goto L_002BF504; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2bf500); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(19) + 80), RW(0));
L_002BF504:;
SET64(2, (s32)rd32(c, (RW(19) + 84)));
L_002BF508:;
SET64(2, RD(2) & 0x2);
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(19) + 84))); goto L_002BF538; }
SET64(4, (s32)rd32(c, (RW(19) + 72)));
if (RD(4) == RD(0)) { wr32(c, (RW(19) + 72), RW(0)); goto L_002BF534; }
SET64(25, (s32)rd32(c, (RW(4) + 28)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2bf530); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(19) + 72), RW(0));
L_002BF534:;
SET64(2, (s32)rd32(c, (RW(19) + 84)));
L_002BF538:;
SET64(2, RD(2) & 0x4);
if (RD(2) == RD(0)) { SET64(4, RD(19) + RD(0)); goto L_002BF568; }
SET64(4, (s32)rd32(c, (RW(19) + 76)));
if (RD(4) == RD(0)) { wr32(c, (RW(19) + 76), RW(0)); goto L_002BF564; }
SET64(25, (s32)rd32(c, (RW(4) + 176)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2bf560); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(19) + 76), RW(0));
L_002BF564:;
SET64(4, RD(19) + RD(0));
L_002BF568:;
SET64(31, 0x2bf570); SET64(5, RD(0) + RD(0)); MOD_F_00139F40(c);
SET64(2, RD(18) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(19) + RD(0)); goto L_002BF58C; }
SET64(31, 0x2bf588); SET64(4, RD(19) + RD(0)); MOD_F_001004B0(c);
L_002BF588:;
SET64(2, RD(19) + RD(0));
L_002BF58C:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_002BF5B0(c); return;
}

void MOD_F_002BF5B0(Ctx *c) { /* func_002BF5B0 */
ENTER(0x2bf5b0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002BF630; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -768);
{ int t = RD(17) == RD(0); wr32(c, (RW(17) + 8), RW(2)); if (t) goto L_002BF618; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -8416);
wr32(c, (RW(17) + 8), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2bf5f8);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_002BF61C; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -8384);
wr32(c, (RW(17) + 8), RW(2));
SET64(25, (s32)rd32(c, (RW(2) + 12)));
{ u32 t = RW(25); SET64(31, 0x2bf618); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
L_002BF618:;
SET64(2, RD(16) << 48);
L_002BF61C:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002BF634; }
SET64(31, 0x2bf630); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002BF630:;
SET64(2, RD(17) + RD(0));
L_002BF634:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002BF650(c); return;
}

void MOD_F_002BF650(Ctx *c) { /* func_002BF650 */
ENTER(0x2bf650);
SET64(2, (s64)(s32)0x4b0000);
SET32(2, RW(2) + 8432); return;
MOD_F_002BF660(c); return;
}

void MOD_F_002BF660(Ctx *c) { /* func_002BF660 */
ENTER(0x2bf660);
 return;
MOD_F_002BF670(c); return;
}

void MOD_F_002BF670(Ctx *c) { /* func_002BF670 */
ENTER(0x2bf670);
SET32(4, RW(4) + -4); { MOD_F_002BF410(c); return; }
MOD_F_002BF680(c); return;
}

void MOD_F_002BF680(Ctx *c) { /* func_002BF680 */
ENTER(0x2bf680);
SET32(4, RW(4) + -24); { MOD_F_002BF410(c); return; }
MOD_F_002BF690(c); return;
}

void MOD_F_002BF690(Ctx *c) { /* func_002BF690 */
ENTER(0x2bf690);
SET32(4, RW(4) + -4); { MOD_F_002BDAF0(c); return; }
MOD_F_002BF6A0(c); return;
}

void MOD_F_002BF6A0(Ctx *c) { /* func_002BF6A0 */
ENTER(0x2bf6a0);
SET32(4, RW(4) + -24); { MOD_F_002BDAF0(c); return; }
MOD_F_002BF6B0(c); return;
}

void MOD_F_002BF6B0(Ctx *c) { /* func_002BF6B0 */
ENTER(0x2bf6b0);
SET64(2, (s64)(s32)0x44000000);
c->f[0].u = RW(2);
 return;
}

void MOD_F_002BF6C0(Ctx *c) { /* func_002BF6C0 */
ENTER(0x2bf6c0);
SET64(2, (s64)(s32)0x44000000);
c->f[0].u = RW(2);
 return;
}

void MOD_F_002BF6D0(Ctx *c) { /* func_002BF6D0 */
ENTER(0x2bf6d0);
SET64(2, (s64)(s32)0x43e00000);
c->f[0].u = RW(2);
 return;
}

void MOD_F_002BF6E0(Ctx *c) { /* func_002BF6E0 */
ENTER(0x2bf6e0);
SET64(2, (s64)(s32)0x44000000);
c->f[0].u = RW(2);
 return;
}

void MOD_F_002BF6F0(Ctx *c) { /* func_002BF6F0 */
ENTER(0x2bf6f0);
SET64(2, (s64)(s32)0x43e00000);
c->f[0].u = RW(2);
 return;
}

void MOD_F_002BF700(Ctx *c) { /* func_002BF700 */
ENTER(0x2bf700);
SET64(3, (s32)rd32(c, (RW(28) + -30020)));
SET32(2, RW(0) + 2);
if (RD(3) == RD(2)) { SET64(2, (s64)(s32)0x44000000); goto L_002BF720; }
SET64(2, (s64)(s32)0x43e00000);
c->f[0].u = RW(2);
 goto L_002BF724;
L_002BF720:;
c->f[0].u = RW(2);
L_002BF724:;
 return;
MOD_F_002BF730(c); return;
}

void MOD_F_002BF730(Ctx *c) { /* func_002BF730 */
ENTER(0x2bf730);
SET64(2, (s64)(s32)0x44000000);
c->f[0].u = RW(2);
 return;
}

void MOD_F_002BF740(Ctx *c) { /* func_002BF740 */
ENTER(0x2bf740);
SET64(2, (s64)(s32)0x3f330000);
SET64(2, RD(2) | 0x3333);
c->f[0].u = RW(2);
 return;
MOD_F_002BF760(c); return;
}

void MOD_F_002BF760(Ctx *c) { /* func_002BF760 */
ENTER(0x2bf760);
SET32(29, RW(29) + -32);
SET32(8, RW(0) + 2);
wr64(c, (RW(29) + 0), RD(31));
SET64(2, (s32)rd32(c, (RW(28) + -30020)));
if (RD(2) == RD(8)) { SET32(8, RW(0) + 3); goto L_002BF778; }
L_002BF778:;
SET64(2, (s64)(s32)0x44000000);
SET32(5, RW(29) + 16);
c->f[0].u = RW(2);
SET64(6, RD(0) + RD(0));
c->f[0].u = (u32)fpu_cvtw(F(0));
SET32(2, RW(0) + 512);
wr32(c, (RW(29) + 28), RW(2));
SET32(7, RW(0) + 1);
SET64(9, RD(0) + RD(0));
SET64(10, RD(0) + RD(0));
SET32(11, RW(0) + 49);
wr32(c, (RW(29) + 16), RW(0));
wr32(c, (RW(29) + 20), RW(0));
SET64(2, (s32)c->f[0].u);
SET64(31, 0x2bf7b8); wr32(c, (RW(29) + 24), RW(2)); MOD_F_002A81B0(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 32); return;
MOD_F_002BF7D0(c); return;
}

void MOD_F_002BF7D0(Ctx *c) { /* func_002BF7D0 */
ENTER(0x2bf7d0);
SET64(3, (s32)rd32(c, (RW(28) + -30020)));
SET32(2, RW(0) + 2);
if (RD(3) == RD(2)) { SET64(2, (s64)(s32)0x42480000); goto L_002BF7F0; }
SET64(2, (s64)(s32)0x42700000);
c->f[0].u = RW(2);
 goto L_002BF7F4;
L_002BF7F0:;
c->f[0].u = RW(2);
L_002BF7F4:;
 return;
MOD_F_002BF800(c); return;
}

void MOD_F_002BF800(Ctx *c) { /* func_002BF800 */
ENTER(0x2bf800);
SET64(2, (s32)rd32(c, (RW(28) + -30020)));
SET64(2, RD(2) ^ 0x2);
SET64(2, RD(0) < RD(2)); return;
}

void MOD_F_002BF810(Ctx *c) { hle_video_mode(c); } /* func_002BF810 */

void MOD_F_002BF850(Ctx *c) { /* func_002BF850 */
ENTER(0x2bf850);
SET64(2, (s64)(s32)0x4b0000);
SET32(2, RW(2) + 8448); return;
MOD_F_002BF860(c); return;
}

void MOD_F_002BF860(Ctx *c) { /* func_002BF860 */
ENTER(0x2bf860);
 return;
MOD_F_002BF870(c); return;
}

void MOD_F_002BF870(Ctx *c) { /* func_002BF870 */
ENTER(0x2bf870);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
{ int t = RD(16) == RD(0); SET64(18, RD(5) + RD(0)); if (t) goto L_002BF938; }
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -17936);
SET32(3, RW(3) + -17928);
wr32(c, (RW(16) + 56), RW(2));
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 20), RW(3));
SET32(2, RW(2) + -17916);
wr32(c, (RW(16) + 36), RW(2));
SET64(4, (s32)rd32(c, (RW(16) + 60)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 60), RW(0)); goto L_002BF8D4; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2bf8d0); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 60), RW(0));
L_002BF8D4:;
SET64(17, (s32)rd32(c, (RW(16) + 64)));
if (RD(17) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_002BF914; }
SET64(4, (s32)rd32(c, (RW(17) + 0)));
SET64(5, (s64)(s32)0x150000);
SET64(31, 0x2bf8f0); SET32(5, RW(5) + -7968); MOD_F_001022C0(c);
wr32(c, (RW(17) + 0), RW(0));
SET64(5, (s64)(s32)0x150000);
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(31, 0x2bf904); SET32(5, RW(5) + -2256); MOD_F_001022C0(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x2bf910); wr32(c, (RW(17) + 4), RW(0)); MOD_F_001004B0(c);
SET64(4, RD(16) + RD(0));
L_002BF914:;
SET64(5, RD(0) + RD(0));
SET64(31, 0x2bf920); wr32(c, (RW(16) + 64), RW(0)); MOD_F_00139F40(c);
SET64(2, RD(18) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(16) + RD(0)); goto L_002BF93C; }
SET64(31, 0x2bf938); SET64(4, RD(16) + RD(0)); MOD_F_001004B0(c);
L_002BF938:;
SET64(2, RD(16) + RD(0));
L_002BF93C:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002BF960(c); return;
}

void MOD_F_002BF960(Ctx *c) { /* func_002BF960 */
ENTER(0x2bf960);
SET32(29, RW(29) + -96);
SET64(3, (s64)(s32)0x520000);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[20].u = rd32(c, (RW(3) + 12688));
SET64(4, rd16(c, (RW(4) + 0)));
SET64(3, RD(0) | 0xff01);
if (RD(4) == RD(3)) { SET64(16, (s32)rd32(c, (RW(19) + 64))); goto L_002BFB80; }
SET64(3, RD(0) | 0xff00);
if (RD(4) == RD(3)) { SET64(16, (s32)rd32(c, (RW(19) + 64))); goto L_002BFB40; }
SET32(3, RW(0) + 257);
if (RD(4) == RD(3)) { SET64(16, (s32)rd32(c, (RW(19) + 64))); goto L_002BFA74; }
SET32(3, RW(0) + 256);
if (RD(4) == RD(3)) { SET32(4, RW(0) + 1868); goto L_002BF9E0; }
if (RD(4) == RD(0)) { SET32(4, RW(0) + 1); goto L_002BF9CC; }
SET64(31, rd64(c, (RW(29) + 80))); goto L_002BFC58;
L_002BF9CC:;
SET64(31, 0x2bf9d4);  MOD_F_00138B20(c);
SET32(3, RW(0) + 256);
wr16(c, (RW(19) + 0), (u16)RW(3)); goto L_002BFC54;
L_002BF9E0:;
SET64(31, 0x2bf9e8);  MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002BF9FC; }
SET64(4, RD(16) + RD(0));
SET64(31, 0x2bf9fc); SET64(5, RD(19) + RD(0)); MOD_F_001A7EE0(c);
L_002BF9FC:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x2bfa08); wr32(c, (RW(19) + 60), RW(16)); MOD_F_001A6DB0(c);
SET64(31, 0x2bfa10); SET32(4, RW(0) + 3380); MOD_F_0035B830(c);
SET64(4, (s32)rd32(c, (RW(19) + 60)));
SET64(5, RD(2) + RD(0));
SET64(31, 0x2bfa20); SET64(6, RD(0) + RD(0)); MOD_F_001A6D00(c);
SET64(31, 0x2bfa28); SET32(4, RW(0) + 12); MOD_F_00100670(c);
if (RD(2) == RD(0)) { wr32(c, (RW(19) + 64), RW(2)); goto L_002BFA3C; }
wr32(c, (RW(2) + 4), RW(0));
wr32(c, (RW(2) + 0), RW(0));
wr32(c, (RW(19) + 64), RW(2));
L_002BFA3C:;
SET64(31, 0x2bfa44);  MOD_F_001395A0(c);
SET64(6, (s32)rd32(c, (RW(2) + 8)));
if (RD(6) == RD(0)) { SET64(2, (s32)rd32(c, (RW(19) + 60))); goto L_002BFA58; }
SET32(6, RW(6) + 672);
SET64(2, (s32)rd32(c, (RW(19) + 60)));
L_002BFA58:;
SET64(5, (s32)rd32(c, (RW(2) + 140)));
SET64(31, 0x2bfa64); SET64(4, (s32)rd32(c, (RW(19) + 64))); MOD_F_002C0220(c);
SET64(3, rd16(c, (RW(19) + 0)));
SET32(3, RW(3) + 1);
wr16(c, (RW(19) + 0), (u16)RW(3));
SET64(16, (s32)rd32(c, (RW(19) + 64)));
L_002BFA74:;
SET64(3, (s32)rd32(c, (RW(16) + 0)));
if (RD(3) == RD(0)) { SET64(4, (s32)rd32(c, (RW(19) + 60))); goto L_002BFB0C; }
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(31, 0x2bfa90); SET32(4, RW(3) + 192); MOD_F_00162AD0(c);
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2bfaa4);  rt_call(c, t); }
SET64(2, (s64)(s32)0x42700000);
SET32(4, RW(16) + 8);
c->f[0].u = RW(2);
SET32(5, RW(0) + 1);
c->f[12].f = fpu_div(F(20), F(0));
SET64(31, 0x2bfac8);  MOD_F_0030BAF0(c);
SET64(2, (s64)(s32)0x3f400000);
SET64(3, (s64)(s32)0x3e800000);
c->f[3].u = RW(2);
SET64(2, (s32)rd32(c, (RW(16) + 0)));
c->f[2].u = RW(3);
c->f[1].u = RW(0);
c->facc = fpu(F(1) + F(2));
SET32(4, RW(2) + 576);
SET64(31, 0x2bfaf4); c->f[12].f = fpu(c->facc + F(3) * F(0)); MOD_F_00162AD0(c);
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(2) + 392)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2bfb08); SET32(4, RW(2) + 384); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(19) + 60)));
L_002BFB0C:;
SET64(3, rd8(c, (RW(4) + 108)));
{ int t = RD(3) != RD(0);  if (t) goto L_002BFC54; }
if (RD(4) == RD(0)) { wr32(c, (RW(19) + 60), RW(0)); goto L_002BFB34; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2bfb30); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(19) + 60), RW(0));
L_002BFB34:;
SET64(3, RD(0) | 0xff00);
wr16(c, (RW(19) + 0), (u16)RW(3)); goto L_002BFC54;
L_002BFB40:;
SET64(18, RD(0) + RD(0));
SET64(17, RD(0) + RD(0));
L_002BFB48:;
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET32(4, RW(2) + RW(17));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2bfb60);  rt_call(c, t); }
SET32(18, RW(18) + 1);
SET64(3, RSD(18) < (s64)2);
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 384); if (t) { POLL(); goto L_002BFB48; } }
SET64(3, rd16(c, (RW(19) + 0)));
SET32(3, RW(3) + 1);
wr16(c, (RW(19) + 0), (u16)RW(3));
SET64(16, (s32)rd32(c, (RW(19) + 64)));
L_002BFB80:;
SET64(3, (s32)rd32(c, (RW(16) + 0)));
{ int t = RD(3) == RD(0);  if (t) goto L_002BFBD0; }
SET64(18, RD(0) + RD(0));
SET64(17, RD(0) + RD(0));
L_002BFB94:;
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET32(2, RW(2) + RW(17));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2bfbb0);  rt_call(c, t); }
if (RD(2) != RD(0)) { SET32(18, RW(18) + 1); goto L_002BFBC0; }
SET64(3, RD(0) + RD(0)); goto L_002BFBD4;
L_002BFBC0:;
SET64(3, RSD(18) < (s64)2);
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 384); if (t) { POLL(); goto L_002BFB94; } }
L_002BFBD0:;
SET64(3, RD(0) + (s64)1);
L_002BFBD4:;
{ int t = RD(3) == RD(0);  if (t) goto L_002BFC54; }
SET64(31, 0x2bfbe4); SET64(4, RD(0) + RD(0)); MOD_F_00138B20(c);
SET64(31, 0x2bfbec); SET64(4, RD(0) + RD(0)); MOD_F_0013C350(c);
SET64(4, (s32)rd32(c, (RW(19) + 60)));
if (RD(4) == RD(0)) { wr32(c, (RW(19) + 60), RW(0)); goto L_002BFC0C; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2bfc08); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(19) + 60), RW(0));
L_002BFC0C:;
SET64(16, (s32)rd32(c, (RW(19) + 64)));
if (RD(16) == RD(0)) { SET64(4, RD(19) + RD(0)); goto L_002BFC4C; }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(5, (s64)(s32)0x150000);
SET64(31, 0x2bfc28); SET32(5, RW(5) + -7968); MOD_F_001022C0(c);
wr32(c, (RW(16) + 0), RW(0));
SET64(5, (s64)(s32)0x150000);
SET64(4, (s32)rd32(c, (RW(16) + 4)));
SET64(31, 0x2bfc3c); SET32(5, RW(5) + -2256); MOD_F_001022C0(c);
SET64(4, RD(16) + RD(0));
SET64(31, 0x2bfc48); wr32(c, (RW(16) + 4), RW(0)); MOD_F_001004B0(c);
SET64(4, RD(19) + RD(0));
L_002BFC4C:;
SET64(31, 0x2bfc54); wr32(c, (RW(19) + 64), RW(0)); MOD_F_00139AC0(c);
L_002BFC54:;
SET64(31, rd64(c, (RW(29) + 80)));
L_002BFC58:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_002BFC80(c); return;
}

void MOD_F_002BFC80(Ctx *c) { /* func_002BFC80 */
ENTER(0x2bfc80);
 return;
MOD_F_002BFC90(c); return;
}

void MOD_F_002BFC90(Ctx *c) { /* func_002BFC90 */
ENTER(0x2bfc90);
SET32(29, RW(29) + -32);
SET32(5, RW(0) + 1536);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2bfca8); SET64(16, RD(4) + RD(0)); MOD_F_0013A050(c);
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -17936);
SET32(2, RW(2) + -17928);
wr32(c, (RW(16) + 56), RW(3));
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 20), RW(2));
SET32(3, RW(3) + -17916);
SET64(2, RD(16) + RD(0));
wr32(c, (RW(16) + 36), RW(3));
wr32(c, (RW(16) + 60), RW(0));
wr32(c, (RW(16) + 64), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002BFCF0(c); return;
}

void MOD_F_002BFCF0(Ctx *c) { /* func_002BFCF0 */
ENTER(0x2bfcf0);
SET32(29, RW(29) + -256);
SET64(3, (s64)(s32)0x520000);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 16), c->f[20].u);
c->f[20].u = rd32(c, (RW(3) + 12688));
SET64(5, rd16(c, (RW(4) + 0)));
SET64(3, RD(0) | 0xff01);
{ int t = RD(5) == RD(3); SET64(19, RD(4) + RD(0)); if (t) { MOD_F_002C00B4(c); return; } }
SET64(3, RD(0) | 0xff00);
if (RD(5) == RD(3)) { SET64(4, (s32)rd32(c, (RW(19) + 68))); { MOD_F_002C0090(c); return; } }
SET32(3, RW(0) + 259);
if (RD(5) == RD(3)) { SET64(4, (s32)rd32(c, (RW(19) + 60))); { MOD_F_002C0054(c); return; } }
SET32(3, RW(0) + 258);
if (RD(5) == RD(3)) { SET64(4, (s32)rd32(c, (RW(19) + 60))); goto L_002BFF9C; }
SET32(3, RW(0) + 257);
if (RD(5) == RD(3)) { SET64(4, (s32)rd32(c, (RW(19) + 60))); goto L_002BFF40; }
SET32(3, RW(0) + 256);
if (RD(5) == RD(3)) { SET32(16, RW(29) + 116); goto L_002BFDEC; }
{ int t = RD(5) == RD(0);  if (t) goto L_002BFD70; }
SET64(31, rd64(c, (RW(29) + 96))); { MOD_F_002C0190(c); return; }
L_002BFD70:;
SET64(4, (s64)(s32)0x540000);
SET64(31, 0x2bfd7c); SET32(4, RW(4) + -27728); MOD_F_002D9880(c);
SET64(4, (s64)(s32)0x540000);
SET64(31, 0x2bfd88); SET32(4, RW(4) + -27728); MOD_F_002D99B0(c);
SET32(3, RW(2) << 2);
SET64(2, (s64)(s32)0x410000);
SET32(2, RW(2) + 2768);
SET32(16, RW(2) + RW(3));
L_002BFD98:;
SET64(31, 0x2bfda0); SET64(17, (s32)rd32(c, (RW(16) + 0))); MOD_F_001943E0(c);
div_u(c, 0, RW(2), RW(17));
SET64(3, rd16(c, (RW(28) + -31416)));
SET64(4, c->hi.d[0]);
SET32(4, RW(4) + RW(0));
SET64(4, RD(4) & 0xffff);
{ int t = RD(3) == RD(4);  if (t) { POLL(); goto L_002BFD98; } }
SET32(3, RW(4) << 1);
wr16(c, (RW(28) + -31416), (u16)RW(4));
SET32(3, RW(3) + RW(4));
SET64(4, (s64)(s32)0x410000);
SET32(5, RW(3) << 1);
SET32(4, RW(4) + 2592);
SET32(3, RW(0) + 256);
SET32(4, RW(4) + RW(5));
wr32(c, (RW(19) + 64), RW(4));
wr16(c, (RW(19) + 0), (u16)RW(3)); { MOD_F_002C018C(c); return; }
L_002BFDEC:;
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
SET64(31, 0x2bfe24); c->f[15].u = c->f[12].u; MOD_F_0013C6C0(c);
SET32(16, RW(16) + 52);
SET32(2, RW(29) + 220);
SET64(2, RD(16) < RD(2));
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002BFDEC; } }
SET64(31, 0x2bfe40); SET32(4, RW(29) + 112); MOD_F_00350180(c);
wr32(c, (RW(29) + 220), RW(0));
SET32(6, RW(0) + 1);
SET64(3, (s32)rd32(c, (RW(19) + 64)));
SET64(5, (s64)(s32)0x3f400000);
SET32(2, RW(0) + 999);
SET32(4, RW(0) + 1936);
SET64(3, rd16(c, (RW(3) + 2)));
wr16(c, (RW(29) + 116), (u16)RW(3));
wr16(c, (RW(29) + 118), (u16)RW(6));
wr16(c, (RW(29) + 124), (u16)RW(0));
wr16(c, (RW(29) + 120), (u16)RW(0));
wr16(c, (RW(29) + 122), (u16)RW(0));
wr32(c, (RW(29) + 132), RW(0));
wr32(c, (RW(29) + 136), RW(0));
wr32(c, (RW(29) + 140), RW(0));
wr32(c, (RW(29) + 144), RW(0));
wr32(c, (RW(29) + 148), RW(0));
wr32(c, (RW(29) + 152), RW(0));
wr32(c, (RW(29) + 156), RW(0));
wr32(c, (RW(29) + 160), RW(0));
wr32(c, (RW(29) + 164), RW(5));
wr32(c, (RW(29) + 224), RW(0));
SET64(3, (s32)rd32(c, (RW(19) + 64)));
SET64(3, rd16(c, (RW(3) + 4)));
wr16(c, (RW(29) + 168), (u16)RW(3));
wr16(c, (RW(29) + 170), (u16)RW(6));
wr16(c, (RW(29) + 176), (u16)RW(0));
wr16(c, (RW(29) + 172), (u16)RW(6));
wr16(c, (RW(29) + 174), (u16)RW(6));
wr32(c, (RW(29) + 184), RW(0));
wr32(c, (RW(29) + 188), RW(0));
wr32(c, (RW(29) + 192), RW(0));
wr32(c, (RW(29) + 196), RW(0));
wr32(c, (RW(29) + 200), RW(0));
wr32(c, (RW(29) + 204), RW(0));
wr32(c, (RW(29) + 208), RW(0));
wr32(c, (RW(29) + 212), RW(0));
wr32(c, (RW(29) + 216), RW(5));
wr16(c, (RW(29) + 112), (u16)RW(0));
SET64(3, (s32)rd32(c, (RW(19) + 64)));
SET64(3, rd16(c, (RW(3) + 0)));
wr16(c, (RW(29) + 228), (u16)RW(3));
wr16(c, (RW(29) + 230), (u16)RW(2));
wr8(c, (RW(29) + 114), (u8)RW(6));
SET64(31, 0x2bfef8); wr16(c, (RW(29) + 234), (u16)RW(0)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002BFF08; }
SET64(31, 0x2bff08); SET64(4, RD(16) + RD(0)); MOD_F_002F9370(c);
L_002BFF08:;
SET64(4, RD(16) + RD(0));
SET32(5, RW(29) + 112);
SET64(31, 0x2bff18); wr32(c, (RW(19) + 60), RW(16)); MOD_F_002F8D80(c);
SET64(2, (s32)rd32(c, (RW(19) + 60)));
SET32(3, RW(0) + 1);
wr8(c, (RW(2) + 1328), (u8)RW(3));
SET64(5, (s32)rd32(c, (RW(19) + 60)));
SET64(31, 0x2bff30); SET64(4, RD(19) + RD(0)); MOD_F_0013A480(c);
SET64(3, rd16(c, (RW(19) + 0)));
SET32(3, RW(3) + 1);
wr16(c, (RW(19) + 0), (u16)RW(3));
SET64(4, (s32)rd32(c, (RW(19) + 60)));
L_002BFF40:;
SET32(3, RW(0) + 4);
SET64(4, rd16(c, (RW(4) + 0)));
{ int t = RD(4) != RD(3);  if (t) { MOD_F_002C018C(c); return; } }
SET64(31, 0x2bff58); SET32(4, RW(0) + 12); MOD_F_00100670(c);
if (RD(2) == RD(0)) { wr32(c, (RW(19) + 68), RW(2)); goto L_002BFF6C; }
wr32(c, (RW(2) + 4), RW(0));
wr32(c, (RW(2) + 0), RW(0));
wr32(c, (RW(19) + 68), RW(2));
L_002BFF6C:;
SET64(2, (s32)rd32(c, (RW(19) + 60)));
SET64(6, (s32)rd32(c, (RW(2) + 652)));
if (RD(6) == RD(0)) { SET64(5, (s32)rd32(c, (RW(2) + 716))); goto L_002BFF84; }
SET32(6, RW(6) + 672);
SET64(5, (s32)rd32(c, (RW(2) + 716)));
L_002BFF84:;
SET64(31, 0x2bff8c); SET64(4, (s32)rd32(c, (RW(19) + 68))); MOD_F_002C0220(c);
SET64(3, rd16(c, (RW(19) + 0)));
SET32(3, RW(3) + 1);
wr16(c, (RW(19) + 0), (u16)RW(3)); { MOD_F_002C018C(c); return; }
L_002BFF9C:;
SET32(3, RW(0) + 4);
SET64(4, (s32)rd32(c, (RW(4) + 48)));
if (RD(4) != RD(3)) { SET64(16, (s32)rd32(c, (RW(19) + 68))); goto L_002BFFB8; }
SET32(3, RW(5) + 1);
wr16(c, (RW(19) + 0), (u16)RW(3));
SET64(16, (s32)rd32(c, (RW(19) + 68)));
L_002BFFB8:;
SET64(3, (s32)rd32(c, (RW(16) + 0)));
{ int t = RD(3) == RD(0);  if (t) { MOD_F_002C018C(c); return; } }
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(31, 0x2bffd4); SET32(4, RW(3) + 192); MOD_F_00162AD0(c);
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2bffe8);  rt_call(c, t); }
SET64(2, (s64)(s32)0x42700000);
SET32(4, RW(16) + 8);
c->f[0].u = RW(2);
SET32(5, RW(0) + 1);
c->f[12].f = fpu_div(F(20), F(0));
MOD_F_002C0000(c); return;
}

static void MOD_B_002C0000(Ctx *c, u32 entry) { /* func_002C0000 */
ENTER(entry);
switch (entry) { case 0x2c0008: goto L_002C0008; case 0x2c0014: goto L_002C0014; case 0x2c0024: goto L_002C0024; }
SET64(31, 0x2c000c);  MOD_F_0030BAF0(c);
if (0) { L_002C0008:;  }
SET64(2, (s64)(s32)0x3f400000);
SET64(3, (s64)(s32)0x3e800000);
L_002C0014:;
c->f[3].u = RW(2);
SET64(2, (s32)rd32(c, (RW(16) + 0)));
c->f[2].u = RW(3);
c->f[1].u = RW(0);
L_002C0024:;
MOD_F_002C0028(c); return;
}
void MOD_F_002C0000(Ctx *c) { MOD_B_002C0000(c, 0x2c0000); }
void MOD_F_002C0008(Ctx *c) { MOD_B_002C0000(c, 0x2c0008); }
void MOD_F_002C0014(Ctx *c) { MOD_B_002C0000(c, 0x2c0014); }
void MOD_F_002C0024(Ctx *c) { MOD_B_002C0000(c, 0x2c0024); }

static void MOD_B_002C0028(Ctx *c, u32 entry) { /* func_002C0028 */
ENTER(entry);
switch (entry) { case 0x2c002c: goto L_002C002C; case 0x2c0038: goto L_002C0038; case 0x2c003c: goto L_002C003C; case 0x2c0040: goto L_002C0040; case 0x2c0048: goto L_002C0048; case 0x2c0054: goto L_002C0054; case 0x2c0090: goto L_002C0090; case 0x2c00b4: goto L_002C00B4; case 0x2c018c: goto L_002C018C; case 0x2c0190: goto L_002C0190; }
c->facc = fpu(F(1) + F(2));
L_002C002C:;
SET32(4, RW(2) + 576);
SET64(31, 0x2c0038); c->f[12].f = fpu(c->facc + F(3) * F(0)); MOD_F_00162AD0(c);
L_002C0038:;
SET64(2, (s32)rd32(c, (RW(16) + 0)));
L_002C003C:;
SET64(25, (s32)rd32(c, (RW(2) + 392)));
L_002C0040:;
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c004c); SET32(4, RW(2) + 384); rt_call(c, t); }
if (0) { L_002C0048:; SET32(4, RW(2) + 384); }
 goto L_002C018C;
L_002C0054:;
SET64(31, 0x2c005c);  MOD_F_002F1950(c);
{ int t = RD(2) == RD(0);  if (t) goto L_002C018C; }
SET64(4, (s32)rd32(c, (RW(19) + 60)));
if (RD(4) == RD(0)) { wr32(c, (RW(19) + 60), RW(0)); goto L_002C0084; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2c0080); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(19) + 60), RW(0));
L_002C0084:;
SET64(3, RD(0) | 0xff00);
wr16(c, (RW(19) + 0), (u16)RW(3)); goto L_002C018C;
L_002C0090:;
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET64(3, (s32)rd32(c, (RW(3) + 12)));
wr32(c, (RW(3) + 0), RW(0));
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET64(3, (s32)rd32(c, (RW(3) + 396)));
wr32(c, (RW(3) + 0), RW(0));
SET64(3, rd16(c, (RW(19) + 0)));
SET32(3, RW(3) + 1);
wr16(c, (RW(19) + 0), (u16)RW(3));
L_002C00B4:;
SET64(16, (s32)rd32(c, (RW(19) + 68)));
SET64(3, (s32)rd32(c, (RW(16) + 0)));
{ int t = RD(3) == RD(0);  if (t) goto L_002C0108; }
SET64(18, RD(0) + RD(0));
SET64(17, RD(0) + RD(0));
L_002C00CC:;
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET32(2, RW(2) + RW(17));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2c00e8);  rt_call(c, t); }
if (RD(2) != RD(0)) { SET32(18, RW(18) + 1); goto L_002C00F8; }
SET64(3, RD(0) + RD(0)); goto L_002C010C;
L_002C00F8:;
SET64(3, RSD(18) < (s64)2);
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 384); if (t) { POLL(); goto L_002C00CC; } }
L_002C0108:;
SET64(3, RD(0) + (s64)1);
L_002C010C:;
{ int t = RD(3) == RD(0);  if (t) goto L_002C018C; }
SET64(31, 0x2c011c); SET64(4, RD(0) + RD(0)); MOD_F_00138B20(c);
SET64(31, 0x2c0124); SET64(4, RD(0) + RD(0)); MOD_F_0013C350(c);
SET64(4, (s32)rd32(c, (RW(19) + 60)));
if (RD(4) == RD(0)) { wr32(c, (RW(19) + 60), RW(0)); goto L_002C0144; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2c0140); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(19) + 60), RW(0));
L_002C0144:;
SET64(16, (s32)rd32(c, (RW(19) + 68)));
if (RD(16) == RD(0)) { SET64(4, RD(19) + RD(0)); goto L_002C0184; }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(5, (s64)(s32)0x150000);
SET64(31, 0x2c0160); SET32(5, RW(5) + -7968); MOD_F_001022C0(c);
wr32(c, (RW(16) + 0), RW(0));
SET64(5, (s64)(s32)0x150000);
SET64(4, (s32)rd32(c, (RW(16) + 4)));
SET64(31, 0x2c0174); SET32(5, RW(5) + -2256); MOD_F_001022C0(c);
SET64(4, RD(16) + RD(0));
SET64(31, 0x2c0180); wr32(c, (RW(16) + 4), RW(0)); MOD_F_001004B0(c);
SET64(4, RD(19) + RD(0));
L_002C0184:;
SET64(31, 0x2c018c); wr32(c, (RW(19) + 68), RW(0)); MOD_F_00139AC0(c);
L_002C018C:;
SET64(31, rd64(c, (RW(29) + 96)));
L_002C0190:;
c->f[20].u = rd32(c, (RW(29) + 16));
rd128(c, (RW(29) + 80) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[16]);
SET32(29, RW(29) + 256); return;
MOD_F_002C01B0(c); return;
}
void MOD_F_002C0028(Ctx *c) { MOD_B_002C0028(c, 0x2c0028); }
void MOD_F_002C002C(Ctx *c) { MOD_B_002C0028(c, 0x2c002c); }
void MOD_F_002C0038(Ctx *c) { MOD_B_002C0028(c, 0x2c0038); }
void MOD_F_002C003C(Ctx *c) { MOD_B_002C0028(c, 0x2c003c); }
void MOD_F_002C0040(Ctx *c) { MOD_B_002C0028(c, 0x2c0040); }
void MOD_F_002C0048(Ctx *c) { MOD_B_002C0028(c, 0x2c0048); }
void MOD_F_002C0054(Ctx *c) { MOD_B_002C0028(c, 0x2c0054); }
void MOD_F_002C0090(Ctx *c) { MOD_B_002C0028(c, 0x2c0090); }
void MOD_F_002C00B4(Ctx *c) { MOD_B_002C0028(c, 0x2c00b4); }
void MOD_F_002C018C(Ctx *c) { MOD_B_002C0028(c, 0x2c018c); }
void MOD_F_002C0190(Ctx *c) { MOD_B_002C0028(c, 0x2c0190); }

void MOD_F_002C01B0(Ctx *c) { /* func_002C01B0 */
ENTER(0x2c01b0);
 return;
MOD_F_002C01C0(c); return;
}

void MOD_F_002C01C0(Ctx *c) { /* func_002C01C0 */
ENTER(0x2c01c0);
SET32(29, RW(29) + -32);
SET32(5, RW(0) + 1536);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2c01d8); SET64(16, RD(4) + RD(0)); MOD_F_0013A050(c);
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -17856);
SET32(2, RW(2) + -17848);
wr32(c, (RW(16) + 56), RW(3));
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 20), RW(2));
SET32(3, RW(3) + -17836);
SET64(2, RD(16) + RD(0));
wr32(c, (RW(16) + 36), RW(3));
wr32(c, (RW(16) + 60), RW(0));
wr32(c, (RW(16) + 68), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002C0220(c); return;
}

void MOD_F_002C0220(Ctx *c) { /* func_002C0220 */
ENTER(0x2c0220);
SET32(29, RW(29) + -160);
wr64(c, (RW(29) + 128), RD(31));
wr128(c, (RW(29) + 112) & ~15u, &c->r[22]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[21]);
SET64(22, RD(6) + RD(0));
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET32(4, RW(0) + 144);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(31, 0x2c025c); wr32(c, (RW(29) + 0), c->f[20].u); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002C0288; }
SET64(5, (s64)(s32)0x150000);
SET64(6, (s64)(s32)0x150000);
SET64(4, RD(16) + RD(0));
SET32(5, RW(5) + -2144);
SET32(6, RW(6) + -2256);
SET32(7, RW(0) + 64);
SET64(31, 0x2c0284); SET32(8, RW(0) + 2); MOD_F_00102580(c);
SET64(16, RD(2) + RD(0));
L_002C0288:;
SET64(31, 0x2c0290); wr32(c, (RW(20) + 4), RW(16)); MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x2c029c); SET32(5, RW(0) + 5); MOD_F_0022AA30(c);
SET64(4, (s32)rd32(c, (RW(20) + 4)));
SET64(5, RD(2) + RD(0));
SET64(6, RD(17) + RD(0));
SET32(7, RW(0) + -1);
SET64(31, 0x2c02b4); SET64(8, RD(0) + RD(0)); MOD_F_0014EF00(c);
SET64(31, 0x2c02bc);  MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x2c02c8); SET32(5, RW(0) + 6); MOD_F_0022AA30(c);
SET64(5, RD(2) + RD(0));
SET64(6, RD(17) + RD(0));
SET64(2, (s32)rd32(c, (RW(20) + 4)));
SET32(7, RW(0) + -1);
SET64(8, RD(0) + RD(0));
SET64(31, 0x2c02e4); SET32(4, RW(2) + 64); MOD_F_0014EF00(c);
SET64(31, 0x2c02ec); SET32(4, RW(0) + 784); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002C0318; }
SET64(5, (s64)(s32)0x150000);
SET64(6, (s64)(s32)0x150000);
SET64(4, RD(16) + RD(0));
SET32(5, RW(5) + -7584);
SET32(6, RW(6) + -7968);
SET32(7, RW(0) + 384);
SET64(31, 0x2c0314); SET32(8, RW(0) + 2); MOD_F_00102580(c);
SET64(16, RD(2) + RD(0));
L_002C0318:;
SET64(2, (s64)(s32)0x490000);
SET64(3, (s64)(s32)0x3f800000);
c->f[1].u = rd32(c, (RW(2) + 18776));
wr32(c, (RW(20) + 0), RW(16));
c->f[0].u = RW(3);
SET64(19, RD(0) + RD(0));
SET64(18, RD(0) + RD(0));
SET64(17, RD(0) + RD(0));
c->f[20].f = fpu(F(1) - F(0));
SET32(16, RW(28) + -31432);
SET32(21, RW(28) + -31424);
L_002C0344:;
SET64(2, (s32)rd32(c, (RW(20) + 0)));
SET32(4, RW(2) + RW(18));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x2c035c);  rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(20) + 4)));
SET64(2, (s32)rd32(c, (RW(20) + 0)));
SET32(3, RW(3) + RW(17));
SET32(2, RW(2) + RW(18));
wr32(c, (RW(2) + 160), RW(3));
SET64(2, (s32)rd32(c, (RW(20) + 4)));
SET32(2, RW(2) + RW(17));
SET64(2, rd16(c, (RW(2) + 52)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002C0390; }
c->f[0].u = RW(2);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_002C03A8;
L_002C0390:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_002C03A8:;
SET64(2, (s32)rd32(c, (RW(20) + 0)));
SET32(2, RW(2) + RW(18));
wr32(c, (RW(2) + 164), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(20) + 4)));
SET32(2, RW(2) + RW(17));
SET64(2, rd16(c, (RW(2) + 54)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002C03D4; }
c->f[0].u = RW(2);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_002C03EC;
L_002C03D4:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_002C03EC:;
SET64(2, (s32)rd32(c, (RW(20) + 0)));
SET32(2, RW(2) + RW(18));
wr32(c, (RW(2) + 168), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(20) + 0)));
SET32(2, RW(2) + RW(18));
wr32(c, (RW(2) + 172), RW(0));
SET64(2, (s32)rd32(c, (RW(20) + 0)));
SET32(2, RW(2) + RW(18));
wr32(c, (RW(2) + 176), RW(0));
SET64(2, (s32)rd32(c, (RW(20) + 4)));
SET32(2, RW(2) + RW(17));
SET64(2, rd16(c, (RW(2) + 52)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002C0430; }
c->f[0].u = RW(2);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_002C0448;
L_002C0430:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_002C0448:;
SET64(2, (s32)rd32(c, (RW(20) + 0)));
SET32(2, RW(2) + RW(18));
wr32(c, (RW(2) + 180), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(20) + 4)));
SET32(2, RW(2) + RW(17));
SET64(2, rd16(c, (RW(2) + 54)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002C0474; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_002C048C;
L_002C0474:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_002C048C:;
SET64(3, (s64)(s32)0x3f000000);
SET64(2, (s32)rd32(c, (RW(20) + 0)));
c->f[0].u = RW(3);
c->f[0].f = fpu(F(1) - F(0));
SET32(2, RW(2) + RW(18));
wr32(c, (RW(2) + 184), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(20) + 4)));
SET32(2, RW(2) + RW(17));
SET64(2, rd16(c, (RW(2) + 52)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002C04C8; }
c->f[0].u = RW(2);
c->f[3].f = (f32)(s32)c->f[0].u; goto L_002C04E0;
L_002C04C8:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[3].f = (f32)(s32)c->f[0].u;
c->f[3].f = fpu(F(3) + F(3));
L_002C04E0:;
c->f[1].u = rd32(c, (RW(16) + 0));
SET64(2, (s32)rd32(c, (RW(20) + 0)));
SET64(3, (s64)(s32)0x3f000000);
c->f[0].u = RW(0);
c->f[2].u = RW(3);
SET32(2, RW(2) + RW(18));
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc - F(2) * F(3));
wr32(c, (RW(2) + 32), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(20) + 4)));
SET32(2, RW(2) + RW(17));
SET64(2, rd16(c, (RW(2) + 54)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002C0524; }
c->f[0].u = RW(2);
c->f[3].f = (f32)(s32)c->f[0].u; goto L_002C053C;
L_002C0524:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[3].f = (f32)(s32)c->f[0].u;
c->f[3].f = fpu(F(3) + F(3));
L_002C053C:;
c->f[1].u = rd32(c, (RW(21) + 0));
SET64(2, (s32)rd32(c, (RW(20) + 0)));
SET64(3, (s64)(s32)0x3f000000);
c->f[0].u = RW(0);
c->f[2].u = RW(3);
SET32(2, RW(2) + RW(18));
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc - F(2) * F(3));
wr32(c, (RW(2) + 36), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(20) + 0)));
c->f[12].u = c->f[20].u;
SET64(31, 0x2c0570); SET32(4, RW(2) + RW(18)); MOD_F_0014E600(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 156), RW(0));
wr32(c, (RW(29) + 144), RW(2));
wr32(c, (RW(29) + 148), RW(2));
wr32(c, (RW(29) + 152), RW(2));
SET64(2, (s32)rd32(c, (RW(20) + 0)));
rd128(c, (RW(29) + 144) & ~15u, &c->r[3]);
SET32(2, RW(2) + RW(18));
wr128(c, (RW(2) + 192) & ~15u, &c->r[3]);
SET64(2, (s32)rd32(c, (RW(20) + 0)));
SET64(31, 0x2c05a0); SET32(4, RW(2) + RW(18)); MOD_F_0014E760(c);
SET64(2, (s32)rd32(c, (RW(20) + 0)));
SET32(4, RW(2) + RW(18));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c05b8);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(20) + 0)));
SET32(4, RW(2) + RW(18));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 112)));
{ u32 t = RW(25); SET64(31, 0x2c05d0); SET64(5, RD(22) + RD(0)); rt_call(c, t); }
SET32(19, RW(19) + 1);
SET32(18, RW(18) + 384);
SET64(3, RSD(19) < (s64)2);
SET32(17, RW(17) + 64);
SET32(16, RW(16) + 4);
{ int t = RD(3) != RD(0); SET32(21, RW(21) + 4); if (t) { POLL(); goto L_002C0344; } }
wr32(c, (RW(20) + 8), RW(0));
SET64(31, rd64(c, (RW(29) + 128)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 112) & ~15u, &c->r[22]);
rd128(c, (RW(29) + 96) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 160); return;
MOD_F_002C0620(c); return;
}

void MOD_F_002C0620(Ctx *c) { /* func_002C0620 */
ENTER(0x2c0620);
SET64(2, (s64)(s32)0x4b0000);
SET32(2, RW(2) + 8456); return;
MOD_F_002C0630(c); return;
}

void MOD_F_002C0630(Ctx *c) { /* func_002C0630 */
ENTER(0x2c0630);
 return;
MOD_F_002C0640(c); return;
}

void MOD_F_002C0640(Ctx *c) { /* func_002C0640 */
ENTER(0x2c0640);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
{ int t = RD(16) == RD(0); SET64(18, RD(5) + RD(0)); if (t) goto L_002C0708; }
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -17856);
SET32(3, RW(3) + -17848);
wr32(c, (RW(16) + 56), RW(2));
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 20), RW(3));
SET32(2, RW(2) + -17836);
wr32(c, (RW(16) + 36), RW(2));
SET64(4, (s32)rd32(c, (RW(16) + 60)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 60), RW(0)); goto L_002C06A4; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2c06a0); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 60), RW(0));
L_002C06A4:;
SET64(17, (s32)rd32(c, (RW(16) + 68)));
if (RD(17) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_002C06E4; }
SET64(4, (s32)rd32(c, (RW(17) + 0)));
SET64(5, (s64)(s32)0x150000);
SET64(31, 0x2c06c0); SET32(5, RW(5) + -7968); MOD_F_001022C0(c);
wr32(c, (RW(17) + 0), RW(0));
SET64(5, (s64)(s32)0x150000);
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(31, 0x2c06d4); SET32(5, RW(5) + -2256); MOD_F_001022C0(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x2c06e0); wr32(c, (RW(17) + 4), RW(0)); MOD_F_001004B0(c);
SET64(4, RD(16) + RD(0));
L_002C06E4:;
SET64(5, RD(0) + RD(0));
SET64(31, 0x2c06f0); wr32(c, (RW(16) + 68), RW(0)); MOD_F_00139F40(c);
SET64(2, RD(18) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(16) + RD(0)); goto L_002C070C; }
SET64(31, 0x2c0708); SET64(4, RD(16) + RD(0)); MOD_F_001004B0(c);
L_002C0708:;
SET64(2, RD(16) + RD(0));
L_002C070C:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002C0730(c); return;
}

void MOD_F_002C0730(Ctx *c) { /* func_002C0730 */
ENTER(0x2c0730);
SET32(4, RW(4) + -4); { MOD_F_002C0640(c); return; }
MOD_F_002C0740(c); return;
}

void MOD_F_002C0740(Ctx *c) { /* func_002C0740 */
ENTER(0x2c0740);
SET32(4, RW(4) + -24); { MOD_F_002C0640(c); return; }
MOD_F_002C0750(c); return;
}

void MOD_F_002C0750(Ctx *c) { /* func_002C0750 */
ENTER(0x2c0750);
SET32(4, RW(4) + -4); { MOD_F_002BF870(c); return; }
MOD_F_002C0760(c); return;
}

void MOD_F_002C0760(Ctx *c) { /* func_002C0760 */
ENTER(0x2c0760);
SET32(4, RW(4) + -24); { MOD_F_002BF870(c); return; }
MOD_F_002C0770(c); return;
}

void MOD_F_002C0770(Ctx *c) { /* func_002C0770 */
ENTER(0x2c0770);
SET64(2, (s64)(s32)0x4b0000);
SET32(2, RW(2) + 8464); return;
MOD_F_002C0780(c); return;
}

void MOD_F_002C0780(Ctx *c) { /* func_002C0780 */
ENTER(0x2c0780);
 return;
MOD_F_002C0790(c); return;
}

void MOD_F_002C0790(Ctx *c) { /* func_002C0790 */
ENTER(0x2c0790);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2c07b0); SET64(16, RD(4) + RD(0)); MOD_F_00138DF0(c);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2c07bc); SET32(5, RW(0) + -1); MOD_F_0013E0A0(c);
SET64(31, 0x2c07c4); SET64(18, RD(2) & 0xffff); MOD_F_00138DF0(c);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2c07d0); SET32(5, RW(0) + -1); MOD_F_0013E100(c);
SET64(4, (s32)rd32(c, (RW(16) + 108)));
{ int t = RD(4) == RD(0); SET64(17, RD(2) & 0xffff); if (t) goto L_002C07E8; }
SET64(2, (s64)(s32)0x520000);
SET64(31, 0x2c07e8); c->f[12].u = rd32(c, (RW(2) + 12688)); MOD_F_00172BD0(c);
L_002C07E8:;
SET64(4, rd16(c, (RW(16) + 0)));
SET32(3, RW(0) + 1000);
if (RD(4) == RD(3)) { SET64(19, RD(0) + (s64)1); goto L_002C0B8C; }
SET32(3, RW(0) + 101);
if (RD(4) == RD(3)) { SET64(4, (s32)rd32(c, (RW(16) + 108))); goto L_002C0AF8; }
SET32(3, RW(0) + 100);
{ int t = RD(4) == RD(3);  if (t) goto L_002C0AC0; }
SET32(3, RW(0) + 20);
if (RD(4) == RD(3)) { SET64(3, RD(18) & 0xffff); goto L_002C087C; }
SET32(3, RW(0) + 10);
if (RD(4) == RD(3)) { SET64(4, (s32)rd32(c, (RW(16) + 108))); goto L_002C084C; }
if (RD(4) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_002C0838; }
SET64(31, rd64(c, (RW(29) + 64))); goto L_002C0C34;
L_002C0838:;
SET64(31, 0x2c0840);  MOD_F_002C1510(c);
SET32(3, RW(0) + 10);
wr16(c, (RW(16) + 0), (u16)RW(3)); goto L_002C0C30;
L_002C084C:;
SET64(31, 0x2c0854);  MOD_F_00172B30(c);
{ int t = RD(2) == RD(0);  if (t) goto L_002C0C30; }
SET64(4, (s32)rd32(c, (RW(16) + 108)));
SET64(25, (s32)rd32(c, (RW(4) + 388)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2c0870);  rt_call(c, t); }
SET32(3, RW(0) + 20);
wr16(c, (RW(16) + 0), (u16)RW(3)); goto L_002C0C30;
L_002C087C:;
SET64(2, RD(3) & 0x10);
if (RD(2) == RD(0)) { SET64(2, RD(3) & 0x40); goto L_002C089C; }
SET64(4, RD(16) + RD(0));
SET64(31, 0x2c0894); SET64(5, RD(0) + RD(0)); MOD_F_002C0C50(c);
 goto L_002C08B0;
L_002C089C:;
{ int t = RD(2) == RD(0);  if (t) goto L_002C08B0; }
SET64(4, RD(16) + RD(0));
SET64(31, 0x2c08b0); SET32(5, RW(0) + 1); MOD_F_002C0C50(c);
L_002C08B0:;
SET64(2, (s64)(s32)0x520000);
SET64(3, (s64)(s32)0x41180000);
c->f[0].u = rd32(c, (RW(2) + 12644));
c->f[1].u = RW(3);
SET64(3, (s64)(s32)0x40490000);
c->f[0].f = fpu(F(1) * F(0));
SET64(2, RD(3) | 0xfdb);
c->f[3].u = RW(2);
c->f[0].f = fpu(F(3) * F(0));
SET64(2, (s64)(s32)0x43340000);
c->f[2].u = RW(2);
c->f[1].f = fpu_div(F(0), F(2));
c->f[0].u = rd32(c, (RW(16) + 68));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(16) + 68), c->f[0].u);
c->f[1].u = rd32(c, (RW(28) + -31412));
c->f[0].u = rd32(c, (RW(16) + 68));
c->f[1].f = fpu(F(3) * F(1));
c->f[1].f = fpu_div(F(1), F(2));
c->fcc = F(0) < F(1);
if (c->fcc) { c->f[12].u = rd32(c, (RW(16) + 68)); goto L_002C0924; }
c->f[0].f = fpu(F(0) - F(1));
wr32(c, (RW(16) + 68), c->f[0].u);
c->f[12].u = rd32(c, (RW(16) + 68));
L_002C0924:;
SET64(31, 0x2c092c);  MOD_F_0011F6F0(c);
SET64(2, (s32)rd32(c, (RW(16) + 100)));
SET32(7, RW(0) + -1);
SET64(6, (s32)rd32(c, (RW(16) + 72)));
SET64(8, RD(0) + RD(0));
SET32(3, RW(0) + 1);
SET64(5, (s32)rd32(c, (RW(2) + 0)));
L_002C0944:;
{ int t = RSD(8) >= 0; SET32(2, RSW(8) >> 3); if (t) goto L_002C0954; }
SET32(2, RW(8) + 7);
SET32(2, RSW(2) >> 3);
L_002C0954:;
SET32(4, RW(6) + RW(2));
SET64(4, rd8(c, (RW(4) + 0)));
{ int t = RSD(8) >= 0; SET64(2, RD(8) & 0x7); if (t) goto L_002C0970; }
if (RD(2) == RD(0)) { SET32(2, RW(3) << (RW(2) & 31)); goto L_002C0974; }
SET32(2, RW(2) + -8);
L_002C0970:;
SET32(2, RW(3) << (RW(2) & 31));
L_002C0974:;
SET64(2, RD(4) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) == RD(0);  if (t) goto L_002C0988; }
SET32(7, RW(7) + 1);
L_002C0988:;
if (RD(7) != RD(5)) { SET32(8, RW(8) + 1); goto L_002C0998; }
SET32(2, RW(8) << 1); goto L_002C09AC;
L_002C0998:;
SET64(2, RSD(8) < (s64)7);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002C0944; } }
SET32(8, RW(0) + -1);
SET32(2, RW(8) << 1);
L_002C09AC:;
SET64(3, (s64)(s32)0x41000000);
SET32(4, RW(2) + RW(8));
c->f[2].u = rd32(c, (RW(16) + 64));
SET64(2, (s32)rd32(c, (RW(16) + 92)));
c->f[1].u = RW(0);
SET32(4, RW(4) << 7);
c->f[3].u = RW(3);
c->facc = fpu(F(1) + F(2));
SET32(2, RW(2) + RW(4));
c->f[0].f = fpu(c->facc + F(3) * F(0));
wr32(c, (RW(2) + 36), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(16) + 92)));
SET32(4, RW(2) + RW(4));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c09f4);  rt_call(c, t); }
SET64(3, RD(17) & 0xffff);
SET64(3, RD(3) & 0x4000);
{ int t = RD(3) == RD(0);  if (t) goto L_002C0C30; }
SET64(31, 0x2c0a0c);  MOD_F_001395A0(c);
SET64(31, 0x2c0a14);  MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(2) + 16)));
SET32(5, RW(0) + 2);
SET32(6, RW(0) + 127);
SET64(31, 0x2c0a28); SET32(7, RW(0) + 64); MOD_F_001B5DC0(c);
SET64(2, (s32)rd32(c, (RW(16) + 100)));
SET32(7, RW(0) + -1);
SET64(6, (s32)rd32(c, (RW(16) + 72)));
SET64(8, RD(0) + RD(0));
SET32(3, RW(0) + 1);
SET64(5, (s32)rd32(c, (RW(2) + 0)));
L_002C0A40:;
{ int t = RSD(8) >= 0; SET32(2, RSW(8) >> 3); if (t) goto L_002C0A50; }
SET32(2, RW(8) + 7);
SET32(2, RSW(2) >> 3);
L_002C0A50:;
SET32(4, RW(6) + RW(2));
SET64(4, rd8(c, (RW(4) + 0)));
{ int t = RSD(8) >= 0; SET64(2, RD(8) & 0x7); if (t) goto L_002C0A6C; }
if (RD(2) == RD(0)) { SET32(2, RW(3) << (RW(2) & 31)); goto L_002C0A70; }
SET32(2, RW(2) + -8);
L_002C0A6C:;
SET32(2, RW(3) << (RW(2) & 31));
L_002C0A70:;
SET64(2, RD(4) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) == RD(0);  if (t) goto L_002C0A88; }
SET32(7, RW(7) + 1);
L_002C0A88:;
if (RD(7) != RD(5)) { SET32(8, RW(8) + 1); goto L_002C0A98; }
SET64(4, RD(8) & 0xffff); goto L_002C0AAC;
L_002C0A98:;
SET64(2, RSD(8) < (s64)7);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002C0A40; } }
SET32(8, RW(0) + -1);
SET64(4, RD(8) & 0xffff);
L_002C0AAC:;
SET64(31, 0x2c0ab4);  MOD_F_0023F890(c);
SET32(3, RW(0) + 100);
wr16(c, (RW(16) + 0), (u16)RW(3)); goto L_002C0C30;
L_002C0AC0:;
SET64(31, 0x2c0ac8);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
{ int t = RD(5) == RD(0);  if (t) goto L_002C0AD8; }
SET32(5, RW(5) + 672);
L_002C0AD8:;
SET64(2, (s64)(s32)0x490000);
c->f[12].u = rd32(c, (RW(2) + 18784));
SET64(31, 0x2c0ae8); SET64(4, (s32)rd32(c, (RW(16) + 108))); MOD_F_00173020(c);
SET64(3, rd16(c, (RW(16) + 0)));
SET32(3, RW(3) + 1);
wr16(c, (RW(16) + 0), (u16)RW(3)); goto L_002C0C30;
L_002C0AF8:;
SET64(31, 0x2c0b00);  MOD_F_00172B30(c);
{ int t = RD(2) == RD(0);  if (t) goto L_002C0C30; }
SET64(18, RD(0) + RD(0));
SET64(17, RD(0) + RD(0));
L_002C0B10:;
SET64(2, (s32)rd32(c, (RW(16) + 92)));
SET32(2, RW(2) + RW(17));
SET64(31, 0x2c0b20); SET64(4, (s32)rd32(c, (RW(2) + 12))); MOD_F_00141A90(c);
SET32(3, RW(0) + 1);
{ int t = RD(2) != RD(3);  if (t) goto L_002C0B48; }
SET64(2, (s32)rd32(c, (RW(16) + 92)));
SET32(4, RW(2) + RW(17));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2c0b44);  rt_call(c, t); }
L_002C0B48:;
SET32(18, RW(18) + 1);
SET64(2, RSD(18) < (s64)29);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 384); if (t) { POLL(); goto L_002C0B10; } }
SET64(4, (s32)rd32(c, (RW(16) + 96)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2c0b6c);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 108)));
SET64(25, (s32)rd32(c, (RW(4) + 388)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2c0b80);  rt_call(c, t); }
SET32(3, RW(0) + 1000);
wr16(c, (RW(16) + 0), (u16)RW(3)); goto L_002C0C30;
L_002C0B8C:;
SET64(18, RD(0) + RD(0));
SET64(17, RD(0) + RD(0));
L_002C0B94:;
SET64(2, (s32)rd32(c, (RW(16) + 92)));
SET32(2, RW(2) + RW(17));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2c0bb0);  rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_002C0BC0; }
SET64(19, RD(0) + RD(0));
L_002C0BC0:;
SET32(18, RW(18) + 1);
SET64(3, RSD(18) < (s64)29);
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 384); if (t) { POLL(); goto L_002C0B94; } }
{ int t = RD(19) == RD(0);  if (t) goto L_002C0C30; }
SET64(2, (s32)rd32(c, (RW(16) + 96)));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2c0bf0);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002C0C30; }
SET64(2, (s32)rd32(c, (RW(16) + 108)));
SET64(4, (s32)rd32(c, (RW(2) + 76)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2c0c10);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002C0C30; }
SET64(31, 0x2c0c20); SET64(4, RD(16) + RD(0)); MOD_F_002C1B30(c);
SET64(31, 0x2c0c28); SET64(4, RD(16) + RD(0)); MOD_F_00139AC0(c);
SET64(3, RD(0) | 0xffff);
wr16(c, (RW(16) + 0), (u16)RW(3));
L_002C0C30:;
SET64(31, rd64(c, (RW(29) + 64)));
L_002C0C34:;
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_002C0C50(c); return;
}

void MOD_F_002C0C50(Ctx *c) { /* func_002C0C50 */
ENTER(0x2c0c50);
SET32(29, RW(29) + -48);
SET32(7, RW(0) + -1);
wr64(c, (RW(29) + 32), RD(31));
SET64(8, RD(0) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(2, (s32)rd32(c, (RW(4) + 100)));
SET64(16, RD(5) + RD(0));
c->f[0].u = rd32(c, (RW(4) + 64));
SET64(6, (s32)rd32(c, (RW(4) + 72)));
SET64(5, (s32)rd32(c, (RW(2) + 0)));
SET32(3, RW(0) + 1);
L_002C0C84:;
{ int t = RSD(8) >= 0; SET32(2, RSW(8) >> 3); if (t) goto L_002C0C94; }
SET32(2, RW(8) + 7);
SET32(2, RSW(2) >> 3);
L_002C0C94:;
SET32(4, RW(6) + RW(2));
SET64(4, rd8(c, (RW(4) + 0)));
{ int t = RSD(8) >= 0; SET64(2, RD(8) & 0x7); if (t) goto L_002C0CB0; }
if (RD(2) == RD(0)) { SET32(2, RW(3) << (RW(2) & 31)); goto L_002C0CB4; }
SET32(2, RW(2) + -8);
L_002C0CB0:;
SET32(2, RW(3) << (RW(2) & 31));
L_002C0CB4:;
SET64(2, RD(4) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) == RD(0);  if (t) goto L_002C0CC8; }
SET32(7, RW(7) + 1);
L_002C0CC8:;
if (RD(7) != RD(5)) { SET32(8, RW(8) + 1); goto L_002C0CD8; }
SET32(3, RW(8) << 1); goto L_002C0CEC;
L_002C0CD8:;
SET64(2, RSD(8) < (s64)7);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002C0C84; } }
SET32(8, RW(0) + -1);
SET32(3, RW(8) << 1);
L_002C0CEC:;
SET64(2, (s32)rd32(c, (RW(17) + 92)));
SET32(3, RW(3) + RW(8));
SET32(7, RW(0) + -1);
SET32(3, RW(3) << 7);
SET64(8, RD(0) + RD(0));
SET32(2, RW(2) + RW(3));
wr32(c, (RW(2) + 36), c->f[0].u);
SET32(3, RW(0) + 1);
SET64(2, (s32)rd32(c, (RW(17) + 100)));
SET64(6, (s32)rd32(c, (RW(17) + 72)));
SET64(5, (s32)rd32(c, (RW(2) + 0)));
L_002C0D18:;
{ int t = RSD(8) >= 0; SET32(2, RSW(8) >> 3); if (t) goto L_002C0D28; }
SET32(2, RW(8) + 7);
SET32(2, RSW(2) >> 3);
L_002C0D28:;
SET32(4, RW(6) + RW(2));
SET64(4, rd8(c, (RW(4) + 0)));
{ int t = RSD(8) >= 0; SET64(2, RD(8) & 0x7); if (t) goto L_002C0D44; }
if (RD(2) == RD(0)) { SET32(2, RW(3) << (RW(2) & 31)); goto L_002C0D48; }
SET32(2, RW(2) + -8);
L_002C0D44:;
SET32(2, RW(3) << (RW(2) & 31));
L_002C0D48:;
SET64(2, RD(4) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) == RD(0);  if (t) goto L_002C0D60; }
SET32(7, RW(7) + 1);
L_002C0D60:;
if (RD(7) != RD(5)) { SET32(8, RW(8) + 1); goto L_002C0D70; }
SET32(3, RW(8) << 1); goto L_002C0D84;
L_002C0D70:;
SET64(2, RSD(8) < (s64)7);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002C0D18; } }
SET32(8, RW(0) + -1);
SET32(3, RW(8) << 1);
L_002C0D84:;
SET64(2, (s32)rd32(c, (RW(17) + 92)));
SET32(3, RW(3) + RW(8));
SET32(3, RW(3) << 7);
SET32(4, RW(2) + RW(3));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c0da4);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 100)));
SET32(7, RW(0) + -1);
SET64(6, (s32)rd32(c, (RW(17) + 72)));
SET64(8, RD(0) + RD(0));
SET32(3, RW(0) + 1);
SET64(5, (s32)rd32(c, (RW(2) + 0)));
L_002C0DBC:;
{ int t = RSD(8) >= 0; SET32(2, RSW(8) >> 3); if (t) goto L_002C0DCC; }
SET32(2, RW(8) + 7);
SET32(2, RSW(2) >> 3);
L_002C0DCC:;
SET32(4, RW(6) + RW(2));
SET64(4, rd8(c, (RW(4) + 0)));
{ int t = RSD(8) >= 0; SET64(2, RD(8) & 0x7); if (t) goto L_002C0DE8; }
if (RD(2) == RD(0)) { SET32(2, RW(3) << (RW(2) & 31)); goto L_002C0DEC; }
SET32(2, RW(2) + -8);
L_002C0DE8:;
SET32(2, RW(3) << (RW(2) & 31));
L_002C0DEC:;
SET64(2, RD(4) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) == RD(0);  if (t) goto L_002C0E00; }
SET32(7, RW(7) + 1);
L_002C0E00:;
if (RD(7) != RD(5)) { SET32(8, RW(8) + 1); goto L_002C0E10; }
SET32(4, RW(8) + 7); goto L_002C0E24;
L_002C0E10:;
SET64(2, RSD(8) < (s64)7);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002C0DBC; } }
SET32(8, RW(0) + -1);
SET32(4, RW(8) + 7);
L_002C0E24:;
SET64(2, (s32)rd32(c, (RW(17) + 92)));
SET32(3, RW(4) << 1);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 7);
SET32(4, RW(2) + RW(3));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2c0e48);  rt_call(c, t); }
if (RD(16) != RD(0)) { SET32(2, RW(0) + 1); goto L_002C0E88; }
SET64(4, (s32)rd32(c, (RW(17) + 100)));
SET64(2, (s32)rd32(c, (RW(4) + 0)));
SET32(2, RW(2) + -1);
wr32(c, (RW(4) + 0), RW(2));
SET64(3, (s32)rd32(c, (RW(4) + 4)));
SET64(1, RSD(2) < RSD(3));
{ int t = RD(1) == RD(0);  if (t) goto L_002C0E84; }
SET64(2, rd8(c, (RW(4) + 12)));
{ int t = RD(2) == RD(0);  if (t) goto L_002C0E80; }
SET64(3, (s32)rd32(c, (RW(4) + 8)));
L_002C0E80:;
wr32(c, (RW(4) + 0), RW(3));
L_002C0E84:;
SET32(2, RW(0) + 1);
L_002C0E88:;
if (RD(16) != RD(2)) { SET64(2, (s32)rd32(c, (RW(17) + 100))); goto L_002C0EC8; }
SET64(4, (s32)rd32(c, (RW(17) + 100)));
SET64(2, (s32)rd32(c, (RW(4) + 0)));
SET32(2, RW(2) + 1);
wr32(c, (RW(4) + 0), RW(2));
SET64(3, (s32)rd32(c, (RW(4) + 8)));
SET64(1, RSD(3) < RSD(2));
{ int t = RD(1) == RD(0);  if (t) goto L_002C0EC4; }
SET64(2, rd8(c, (RW(4) + 12)));
{ int t = RD(2) == RD(0);  if (t) goto L_002C0EC0; }
SET64(3, (s32)rd32(c, (RW(4) + 4)));
L_002C0EC0:;
wr32(c, (RW(4) + 0), RW(3));
L_002C0EC4:;
SET64(2, (s32)rd32(c, (RW(17) + 100)));
L_002C0EC8:;
SET32(7, RW(0) + -1);
SET64(6, (s32)rd32(c, (RW(17) + 72)));
SET64(8, RD(0) + RD(0));
SET32(3, RW(0) + 1);
SET64(5, (s32)rd32(c, (RW(2) + 0)));
L_002C0EDC:;
{ int t = RSD(8) >= 0; SET32(2, RSW(8) >> 3); if (t) goto L_002C0EEC; }
SET32(2, RW(8) + 7);
SET32(2, RSW(2) >> 3);
L_002C0EEC:;
SET32(4, RW(6) + RW(2));
SET64(4, rd8(c, (RW(4) + 0)));
{ int t = RSD(8) >= 0; SET64(2, RD(8) & 0x7); if (t) goto L_002C0F08; }
if (RD(2) == RD(0)) { SET32(2, RW(3) << (RW(2) & 31)); goto L_002C0F0C; }
SET32(2, RW(2) + -8);
L_002C0F08:;
SET32(2, RW(3) << (RW(2) & 31));
L_002C0F0C:;
SET64(2, RD(4) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) == RD(0);  if (t) goto L_002C0F20; }
SET32(7, RW(7) + 1);
L_002C0F20:;
if (RD(7) != RD(5)) { SET32(8, RW(8) + 1); goto L_002C0F30; }
SET32(4, RW(8) + 7); goto L_002C0F44;
L_002C0F30:;
SET64(2, RSD(8) < (s64)7);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002C0EDC; } }
SET32(8, RW(0) + -1);
SET32(4, RW(8) + 7);
L_002C0F44:;
SET64(2, (s32)rd32(c, (RW(17) + 92)));
SET32(3, RW(4) << 1);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 7);
SET32(4, RW(2) + RW(3));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 40)));
{ u32 t = RW(25); SET64(31, 0x2c0f68);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 100)));
SET32(7, RW(0) + -1);
SET64(6, (s32)rd32(c, (RW(17) + 72)));
SET64(8, RD(0) + RD(0));
SET32(3, RW(0) + 1);
SET64(5, (s32)rd32(c, (RW(2) + 0)));
L_002C0F80:;
{ int t = RSD(8) >= 0; SET32(2, RSW(8) >> 3); if (t) goto L_002C0F90; }
SET32(2, RW(8) + 7);
SET32(2, RSW(2) >> 3);
L_002C0F90:;
SET32(4, RW(6) + RW(2));
SET64(4, rd8(c, (RW(4) + 0)));
{ int t = RSD(8) >= 0; SET64(2, RD(8) & 0x7); if (t) goto L_002C0FAC; }
if (RD(2) == RD(0)) { SET32(2, RW(3) << (RW(2) & 31)); goto L_002C0FB0; }
SET32(2, RW(2) + -8);
L_002C0FAC:;
SET32(2, RW(3) << (RW(2) & 31));
L_002C0FB0:;
SET64(2, RD(4) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) == RD(0);  if (t) goto L_002C0FC8; }
SET32(7, RW(7) + 1);
L_002C0FC8:;
if (RD(7) != RD(5)) { SET32(8, RW(8) + 1); goto L_002C0FD8; }
SET32(3, RW(8) << 1); goto L_002C0FEC;
L_002C0FD8:;
SET64(2, RSD(8) < (s64)7);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002C0F80; } }
SET32(8, RW(0) + -1);
SET32(3, RW(8) << 1);
L_002C0FEC:;
SET64(2, (s32)rd32(c, (RW(17) + 92)));
SET32(3, RW(3) + RW(8));
SET32(3, RW(3) << 7);
SET32(2, RW(2) + RW(3));
c->f[0].u = rd32(c, (RW(2) + 36));
wr32(c, (RW(17) + 64), c->f[0].u);
SET64(31, 0x2c100c); wr32(c, (RW(17) + 68), RW(0)); MOD_F_001395A0(c);
SET64(31, 0x2c1014);  MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(2) + 16)));
SET32(5, RW(0) + 1);
SET32(6, RW(0) + 127);
SET64(31, 0x2c1028); SET32(7, RW(0) + 64); MOD_F_001B5DC0(c);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002C1040(c); return;
}

void MOD_F_002C1040(Ctx *c) { /* func_002C1040 */
ENTER(0x2c1040);
SET32(29, RW(29) + -96);
SET32(7, RW(0) + -1);
wr64(c, (RW(29) + 80), RD(31));
SET64(8, RD(0) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 4), c->f[21].u);
SET64(16, RD(5) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(2, (s32)rd32(c, (RW(4) + 100)));
SET64(6, (s32)rd32(c, (RW(4) + 72)));
SET64(5, (s32)rd32(c, (RW(2) + 0)));
SET32(3, RW(0) + 1);
L_002C1080:;
{ int t = RSD(8) >= 0; SET32(2, RSW(8) >> 3); if (t) goto L_002C1090; }
SET32(2, RW(8) + 7);
SET32(2, RSW(2) >> 3);
L_002C1090:;
SET32(4, RW(6) + RW(2));
SET64(4, rd8(c, (RW(4) + 0)));
{ int t = RSD(8) >= 0; SET64(2, RD(8) & 0x7); if (t) goto L_002C10AC; }
if (RD(2) == RD(0)) { SET32(2, RW(3) << (RW(2) & 31)); goto L_002C10B0; }
SET32(2, RW(2) + -8);
L_002C10AC:;
SET32(2, RW(3) << (RW(2) & 31));
L_002C10B0:;
SET64(2, RD(4) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) == RD(0);  if (t) goto L_002C10C8; }
SET32(7, RW(7) + 1);
L_002C10C8:;
if (RD(7) != RD(5)) { SET32(8, RW(8) + 1); goto L_002C10D8; }
SET32(4, RW(8) + 7); goto L_002C10EC;
L_002C10D8:;
SET64(2, RSD(8) < (s64)7);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002C1080; } }
SET32(8, RW(0) + -1);
SET32(4, RW(8) + 7);
L_002C10EC:;
SET64(2, (s32)rd32(c, (RW(19) + 92)));
SET32(3, RW(4) << 1);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 7);
SET32(4, RW(2) + RW(3));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2c1110);  rt_call(c, t); }
if (RD(16) != RD(0)) { SET64(3, (s32)rd32(c, (RW(19) + 72))); goto L_002C112C; }
SET64(3, (s32)rd32(c, (RW(19) + 72)));
SET64(2, rd8(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xfe);
wr8(c, (RW(3) + 0), (u8)RW(2)); goto L_002C1138;
L_002C112C:;
SET64(2, rd8(c, (RW(3) + 0)));
SET64(2, RD(2) | 0x1);
wr8(c, (RW(3) + 0), (u8)RW(2));
L_002C1138:;
SET64(2, (s32)rd32(c, (RW(19) + 88)));
SET64(2, rd16(c, (RW(2) + 502)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002C1154; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_002C116C;
L_002C1154:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_002C116C:;
SET64(2, (s64)(s32)0x41400000);
SET64(5, (s32)rd32(c, (RW(19) + 72)));
c->f[0].u = RW(2);
SET64(16, RD(0) + RD(0));
c->f[20].f = fpu(F(0) + F(1));
SET64(6, RD(0) + RD(0));
SET32(3, RW(0) + 1);
L_002C1188:;
{ int t = RSD(6) >= 0; SET32(2, RSW(6) >> 3); if (t) goto L_002C1198; }
SET32(2, RW(6) + 7);
SET32(2, RSW(2) >> 3);
L_002C1198:;
SET32(4, RW(5) + RW(2));
SET64(4, rd8(c, (RW(4) + 0)));
{ int t = RSD(6) >= 0; SET64(2, RD(6) & 0x7); if (t) goto L_002C11B4; }
if (RD(2) == RD(0)) { SET32(2, RW(3) << (RW(2) & 31)); goto L_002C11B8; }
SET32(2, RW(2) + -8);
L_002C11B4:;
SET32(2, RW(3) << (RW(2) & 31));
L_002C11B8:;
SET64(2, RD(4) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) != RD(3);  if (t) goto L_002C11D0; }
SET32(16, RW(16) + 1);
L_002C11D0:;
SET32(6, RW(6) + 1);
SET64(2, RD(6) < (u64)(s64)7);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002C1188; } }
SET64(31, 0x2c11e8);  MOD_F_002BF6D0(c);
SET64(2, (s64)(s32)0x42000000);
SET64(18, RD(0) + RD(0));
c->f[2].u = RW(2);
SET64(17, RD(0) + RD(0));
c->f[2].f = fpu(F(2) + F(20));
c->f[2].f = fpu(F(0) - F(2));
c->f[1].u = RW(16);
c->f[0].f = (f32)(s32)c->f[1].u;
SET64(16, RD(0) + RD(0));
c->f[21].f = fpu_div(F(2), F(0));
L_002C1214:;
SET64(2, (s32)rd32(c, (RW(19) + 92)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2c122c);  rt_call(c, t); }
{ int t = RSD(18) >= 0; SET32(4, RSW(18) >> 3); if (t) goto L_002C123C; }
SET32(2, RW(18) + 7);
SET32(4, RSW(2) >> 3);
L_002C123C:;
SET64(2, (s32)rd32(c, (RW(19) + 72)));
SET32(2, RW(2) + RW(4));
SET64(4, rd8(c, (RW(2) + 0)));
{ int t = RSD(18) >= 0; SET64(3, RD(18) & 0x7); if (t) goto L_002C125C; }
if (RD(3) == RD(0)) { SET32(2, RW(0) + 1); goto L_002C1260; }
SET32(3, RW(3) + -8);
L_002C125C:;
SET32(2, RW(0) + 1);
L_002C1260:;
SET32(2, RW(2) << (RW(3) & 31));
SET64(2, RD(4) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) == RD(0);  if (t) goto L_002C1310; }
SET64(2, (s32)rd32(c, (RW(19) + 88)));
SET64(2, rd16(c, (RW(2) + 54)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002C1290; }
c->f[0].u = RW(2);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_002C12A8;
L_002C1290:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_002C12A8:;
c->f[3].f = fpu(F(21) - F(0));
SET64(2, (s32)rd32(c, (RW(19) + 92)));
SET64(3, (s64)(s32)0x3f000000);
SET32(2, RW(2) + RW(16));
c->f[0].u = RW(17);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(20));
c->f[2].u = RW(3);
c->facc = fpu(c->facc + F(21) * F(1));
c->f[0].f = fpu(c->facc + F(2) * F(3));
wr32(c, (RW(2) + 36), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(19) + 92)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c12f8); SET32(17, RW(17) + 1); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(19) + 92)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 40)));
{ u32 t = RW(25); SET64(31, 0x2c1310);  rt_call(c, t); }
L_002C1310:;
SET32(18, RW(18) + 1);
SET64(2, RSD(18) < (s64)7);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 384); if (t) { POLL(); goto L_002C1214; } }
SET64(5, (s32)rd32(c, (RW(19) + 72)));
SET64(7, RD(0) + RD(0));
SET64(6, RD(0) + RD(0));
SET32(3, RW(0) + 1);
L_002C1330:;
{ int t = RSD(6) >= 0; SET32(2, RSW(6) >> 3); if (t) goto L_002C1340; }
SET32(2, RW(6) + 7);
SET32(2, RSW(2) >> 3);
L_002C1340:;
SET32(4, RW(5) + RW(2));
SET64(4, rd8(c, (RW(4) + 0)));
{ int t = RSD(6) >= 0; SET64(2, RD(6) & 0x7); if (t) goto L_002C135C; }
if (RD(2) == RD(0)) { SET32(2, RW(3) << (RW(2) & 31)); goto L_002C1360; }
SET32(2, RW(2) + -8);
L_002C135C:;
SET32(2, RW(3) << (RW(2) & 31));
L_002C1360:;
SET64(2, RD(4) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) != RD(3);  if (t) goto L_002C1378; }
SET32(7, RW(7) + 1);
L_002C1378:;
SET32(6, RW(6) + 1);
SET64(2, RD(6) < (u64)(s64)7);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002C1330; } }
SET64(3, (s32)rd32(c, (RW(19) + 100)));
SET32(2, RW(7) + -1);
SET32(7, RW(0) + -1);
SET64(8, RD(0) + RD(0));
wr32(c, (RW(3) + 4), RW(0));
wr32(c, (RW(3) + 8), RW(2));
wr32(c, (RW(3) + 0), RW(0));
SET64(2, (s32)rd32(c, (RW(19) + 100)));
SET32(3, RW(0) + 1);
SET64(6, (s32)rd32(c, (RW(19) + 72)));
SET64(5, (s32)rd32(c, (RW(2) + 0)));
L_002C13B4:;
{ int t = RSD(8) >= 0; SET32(2, RSW(8) >> 3); if (t) goto L_002C13C4; }
SET32(2, RW(8) + 7);
SET32(2, RSW(2) >> 3);
L_002C13C4:;
SET32(4, RW(6) + RW(2));
SET64(4, rd8(c, (RW(4) + 0)));
{ int t = RSD(8) >= 0; SET64(2, RD(8) & 0x7); if (t) goto L_002C13E0; }
if (RD(2) == RD(0)) { SET32(2, RW(3) << (RW(2) & 31)); goto L_002C13E4; }
SET32(2, RW(2) + -8);
L_002C13E0:;
SET32(2, RW(3) << (RW(2) & 31));
L_002C13E4:;
SET64(2, RD(4) & RD(2));
SET64(2, RD(0) < RD(2));
{ int t = RD(2) == RD(0);  if (t) goto L_002C13F8; }
SET32(7, RW(7) + 1);
L_002C13F8:;
if (RD(7) != RD(5)) { SET32(8, RW(8) + 1); goto L_002C1408; }
SET32(4, RW(8) + 7); goto L_002C141C;
L_002C1408:;
SET64(2, RSD(8) < (s64)7);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002C13B4; } }
SET32(8, RW(0) + -1);
SET32(4, RW(8) + 7);
L_002C141C:;
SET64(2, (s32)rd32(c, (RW(19) + 92)));
SET32(3, RW(4) << 1);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 7);
SET32(4, RW(2) + RW(3));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 40)));
{ u32 t = RW(25); SET64(31, 0x2c1440);  rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(19) + 100)));
SET32(8, RW(0) + -1);
SET64(7, (s32)rd32(c, (RW(19) + 72)));
SET64(9, RD(0) + RD(0));
SET32(4, RW(0) + 1);
SET64(6, (s32)rd32(c, (RW(3) + 0)));
L_002C1458:;
{ int t = RSD(9) >= 0; SET32(3, RSW(9) >> 3); if (t) goto L_002C1468; }
SET32(3, RW(9) + 7);
SET32(3, RSW(3) >> 3);
L_002C1468:;
SET32(5, RW(7) + RW(3));
SET64(5, rd8(c, (RW(5) + 0)));
{ int t = RSD(9) >= 0; SET64(3, RD(9) & 0x7); if (t) goto L_002C1484; }
if (RD(3) == RD(0)) { SET32(3, RW(4) << (RW(3) & 31)); goto L_002C1488; }
SET32(3, RW(3) + -8);
L_002C1484:;
SET32(3, RW(4) << (RW(3) & 31));
L_002C1488:;
SET64(3, RD(5) & RD(3));
SET64(3, RD(0) < RD(3));
{ int t = RD(3) == RD(0);  if (t) goto L_002C14A0; }
SET32(8, RW(8) + 1);
L_002C14A0:;
if (RD(8) != RD(6)) { SET32(9, RW(9) + 1); goto L_002C14B0; }
SET32(4, RW(9) << 1); goto L_002C14C4;
L_002C14B0:;
SET64(3, RSD(9) < (s64)7);
{ int t = RD(3) != RD(0);  if (t) { POLL(); goto L_002C1458; } }
SET32(9, RW(0) + -1);
SET32(4, RW(9) << 1);
L_002C14C4:;
SET64(3, (s32)rd32(c, (RW(19) + 92)));
SET32(4, RW(4) + RW(9));
SET32(4, RW(4) << 7);
SET32(3, RW(3) + RW(4));
c->f[0].u = rd32(c, (RW(3) + 36));
wr32(c, (RW(19) + 64), c->f[0].u);
wr32(c, (RW(19) + 68), RW(0));
SET64(31, rd64(c, (RW(29) + 80)));
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_002C1510(c); return;
}

void MOD_F_002C1510(Ctx *c) { /* func_002C1510 */
ENTER(0x2c1510);
SET32(29, RW(29) + -128);
wr64(c, (RW(29) + 112), RD(31));
wr128(c, (RW(29) + 96) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
SET64(21, RD(4) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET32(4, RW(0) + 1);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 4), c->f[21].u);
SET64(31, 0x2c1544); wr32(c, (RW(29) + 0), c->f[20].u); MOD_F_00100670(c);
if (RD(2) == RD(0)) { wr32(c, (RW(21) + 72), RW(2)); goto L_002C1554; }
wr8(c, (RW(2) + 0), (u8)RW(0));
wr32(c, (RW(21) + 72), RW(2));
L_002C1554:;
SET32(4, RW(0) + 16);
wr8(c, (RW(2) + 0), (u8)RW(0));
SET64(3, (s32)rd32(c, (RW(21) + 72)));
SET64(2, rd8(c, (RW(3) + 0)));
SET64(2, RD(2) | 0x1);
wr8(c, (RW(3) + 0), (u8)RW(2));
SET64(3, (s32)rd32(c, (RW(21) + 72)));
SET64(2, rd8(c, (RW(3) + 0)));
SET64(2, RD(2) | 0x2);
wr8(c, (RW(3) + 0), (u8)RW(2));
SET64(3, (s32)rd32(c, (RW(21) + 72)));
SET64(2, rd8(c, (RW(3) + 0)));
SET64(2, RD(2) | 0x4);
wr8(c, (RW(3) + 0), (u8)RW(2));
SET64(3, (s32)rd32(c, (RW(21) + 72)));
SET64(2, rd8(c, (RW(3) + 0)));
SET64(2, RD(2) | 0x8);
wr8(c, (RW(3) + 0), (u8)RW(2));
SET64(3, (s32)rd32(c, (RW(21) + 72)));
SET64(2, rd8(c, (RW(3) + 0)));
SET64(2, RD(2) | 0x10);
wr8(c, (RW(3) + 0), (u8)RW(2));
SET64(3, (s32)rd32(c, (RW(21) + 72)));
SET64(2, rd8(c, (RW(3) + 0)));
SET64(2, RD(2) | 0x20);
wr8(c, (RW(3) + 0), (u8)RW(2));
SET64(3, (s32)rd32(c, (RW(21) + 72)));
SET64(2, rd8(c, (RW(3) + 0)));
SET64(2, RD(2) | 0x40);
wr8(c, (RW(3) + 0), (u8)RW(2));
SET64(3, (s32)rd32(c, (RW(21) + 72)));
SET64(2, rd8(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xef);
wr8(c, (RW(3) + 0), (u8)RW(2));
SET64(3, (s32)rd32(c, (RW(21) + 72)));
SET64(2, rd8(c, (RW(3) + 0)));
SET64(2, RD(2) & 0xfd);
SET64(31, 0x2c15f0); wr8(c, (RW(3) + 0), (u8)RW(2)); MOD_F_00100670(c);
if (RD(2) == RD(0)) { wr32(c, (RW(21) + 100), RW(2)); goto L_002C1610; }
wr32(c, (RW(2) + 4), RW(0));
SET32(3, RW(0) + 1);
wr32(c, (RW(2) + 8), RW(3));
wr32(c, (RW(2) + 0), RW(0));
wr8(c, (RW(2) + 12), (u8)RW(0));
wr32(c, (RW(21) + 100), RW(2));
L_002C1610:;
SET32(3, RW(0) + 1);
wr8(c, (RW(2) + 12), (u8)RW(3));
SET64(31, 0x2c1620); SET32(4, RW(0) + 400); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002C1688; }
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x3f800000);
SET32(3, RW(3) + -23936);
SET32(4, RW(16) + 64);
wr32(c, (RW(16) + 388), RW(3));
SET32(5, RW(0) + 1);
wr32(c, (RW(16) + 16), RW(0));
wr32(c, (RW(16) + 20), RW(0));
wr32(c, (RW(16) + 24), RW(0));
wr32(c, (RW(16) + 28), RW(2));
wr32(c, (RW(16) + 32), RW(0));
wr32(c, (RW(16) + 36), RW(0));
wr32(c, (RW(16) + 40), RW(0));
wr32(c, (RW(16) + 44), RW(2));
wr32(c, (RW(16) + 48), RW(0));
wr32(c, (RW(16) + 52), RW(0));
wr32(c, (RW(16) + 56), RW(0));
SET64(31, 0x2c1674); wr32(c, (RW(16) + 60), RW(2)); MOD_F_0014CE40(c);
wr32(c, (RW(16) + 368), RW(0));
wr32(c, (RW(16) + 372), RW(0));
wr32(c, (RW(16) + 376), RW(0));
wr32(c, (RW(16) + 380), RW(0));
wr8(c, (RW(16) + 384), (u8)RW(0));
L_002C1688:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x2c1694); wr32(c, (RW(21) + 108), RW(16)); MOD_F_00173170(c);
SET64(31, 0x2c169c);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
{ int t = RD(5) == RD(0);  if (t) goto L_002C16AC; }
SET32(5, RW(5) + 672);
L_002C16AC:;
SET64(2, (s64)(s32)0x490000);
c->f[12].u = rd32(c, (RW(2) + 18784));
SET64(31, 0x2c16bc); SET64(4, (s32)rd32(c, (RW(21) + 108))); MOD_F_00173100(c);
SET64(31, 0x2c16c4); SET32(4, RW(0) + 304); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002C16D8; }
SET64(4, RD(16) + RD(0));
SET64(31, 0x2c16d8); SET32(5, RW(0) + 1); MOD_F_0014CE40(c);
L_002C16D8:;
wr32(c, (RW(21) + 96), RW(16));
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x2c16ec); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(21) + 96)));
c->f[12].u = RW(0);
wr32(c, (RW(2) + 32), RW(0));
SET64(2, (s32)rd32(c, (RW(21) + 96)));
wr32(c, (RW(2) + 36), RW(0));
SET64(31, 0x2c1708); SET64(4, (s32)rd32(c, (RW(21) + 96))); MOD_F_0014E600(c);
SET64(3, (s32)rd32(c, (RW(21) + 96)));
SET64(2, (s64)(s32)0x3f000000);
c->f[12].u = RW(2);
SET64(31, 0x2c171c); SET32(4, RW(3) + 256); MOD_F_00162B00(c);
SET64(3, (s32)rd32(c, (RW(21) + 96)));
SET64(2, (s64)(s32)0x3ef00000);
SET64(2, RD(2) | 0xa3d7);
c->f[12].u = RW(2);
SET64(31, 0x2c1734); SET32(4, RW(3) + 256); MOD_F_00162AF0(c);
SET64(3, (s32)rd32(c, (RW(21) + 96)));
SET64(2, (s64)(s32)0x3ef00000);
SET64(2, RD(2) | 0xa3d7);
c->f[12].u = RW(2);
SET64(31, 0x2c174c); SET32(4, RW(3) + 256); MOD_F_00162AE0(c);
SET64(3, (s32)rd32(c, (RW(21) + 96)));
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(31, 0x2c1760); SET32(4, RW(3) + 256); MOD_F_00162AD0(c);
SET64(31, 0x2c1768);  MOD_F_002BF6E0(c);
SET64(2, (s32)rd32(c, (RW(21) + 96)));
SET64(31, 0x2c1774); wr32(c, (RW(2) + 240), c->f[0].u); MOD_F_002BF6D0(c);
SET64(2, (s32)rd32(c, (RW(21) + 96)));
wr32(c, (RW(2) + 244), c->f[0].u);
SET64(31, 0x2c1784); SET64(4, (s32)rd32(c, (RW(21) + 96))); MOD_F_0014E760(c);
SET64(4, (s32)rd32(c, (RW(21) + 96)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c1798);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(21) + 96)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 40)));
{ u32 t = RW(25); SET64(31, 0x2c17ac);  rt_call(c, t); }
SET64(31, 0x2c17b4); SET32(4, RW(0) + 32); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002C17C4; }
SET64(31, 0x2c17c4); SET64(4, RD(16) + RD(0)); MOD_F_0014FCC0(c);
L_002C17C4:;
SET64(4, RD(16) + RD(0));
SET32(5, RW(0) + 352);
SET32(6, RW(0) + 64);
SET64(7, RD(0) + RD(0));
SET32(8, RW(0) + 1);
SET64(31, 0x2c17e0); wr32(c, (RW(21) + 84), RW(16)); MOD_F_0014FB40(c);
SET64(31, 0x2c17e8); SET32(4, RW(0) + 36); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(20, RD(2) + RD(0)); if (t) goto L_002C1818; }
SET64(31, 0x2c17f8); SET64(4, RD(20) + RD(0)); MOD_F_00157460(c);
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -28800);
wr32(c, (RW(20) + 16), RW(2));
wr32(c, (RW(20) + 20), RW(0));
wr32(c, (RW(20) + 24), RW(0));
wr32(c, (RW(20) + 28), RW(0));
wr16(c, (RW(20) + 32), (u16)RW(0));
wr16(c, (RW(20) + 34), (u16)RW(0));
L_002C1818:;
SET64(25, (s32)rd32(c, (RW(20) + 16)));
SET64(4, RD(20) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2c182c); SET32(5, RW(0) + 12623); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(20) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x2c183c); SET64(4, RD(20) + RD(0)); rt_call(c, t); }
SET64(31, 0x2c1844); SET64(4, RD(2) + RD(0)); MOD_F_00100530(c);
wr32(c, (RW(21) + 80), RW(2));
SET64(5, RD(2) + RD(0));
SET64(25, (s32)rd32(c, (RW(20) + 16)));
SET64(4, RD(20) + RD(0));
SET64(6, RD(0) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x2c1864); SET64(7, RD(0) + RD(0)); rt_call(c, t); }
L_002C1864:;
SET64(25, (s32)rd32(c, (RW(20) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2c1874); SET64(4, RD(20) + RD(0)); rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002C1864; } }
SET64(4, RD(20) + RD(0));
SET64(31, 0x2c188c); SET64(5, RD(0) + RD(0)); MOD_F_00156820(c);
SET64(31, 0x2c1894); SET32(4, RW(0) + 1872); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002C18C0; }
SET64(5, (s64)(s32)0x150000);
SET64(6, (s64)(s32)0x150000);
SET64(4, RD(16) + RD(0));
SET32(5, RW(5) + -2144);
SET32(6, RW(6) + -2256);
SET32(7, RW(0) + 64);
SET64(31, 0x2c18bc); SET32(8, RW(0) + 29); MOD_F_00102580(c);
SET64(16, RD(2) + RD(0));
L_002C18C0:;
SET32(4, RW(0) + 11152);
SET64(31, 0x2c18cc); wr32(c, (RW(21) + 88), RW(16)); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002C18F8; }
SET64(5, (s64)(s32)0x150000);
SET64(6, (s64)(s32)0x150000);
SET64(4, RD(16) + RD(0));
SET32(5, RW(5) + -7584);
SET32(6, RW(6) + -7968);
SET32(7, RW(0) + 384);
SET64(31, 0x2c18f4); SET32(8, RW(0) + 29); MOD_F_00102580(c);
SET64(16, RD(2) + RD(0));
L_002C18F8:;
wr32(c, (RW(21) + 92), RW(16));
SET64(19, RD(0) + RD(0));
SET64(18, RD(0) + RD(0));
SET64(17, RD(0) + RD(0));
SET64(16, RD(0) + RD(0));
L_002C190C:;
SET64(3, (s32)rd32(c, (RW(20) + 20)));
SET64(7, RD(19) + RD(0));
SET64(4, (s32)rd32(c, (RW(21) + 88)));
SET64(8, RD(0) + RD(0));
SET64(2, (s32)rd32(c, (RW(20) + 24)));
SET32(3, RW(3) + RW(18));
SET64(6, (s32)rd32(c, (RW(21) + 84)));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
SET32(4, RW(4) + RW(17));
SET64(31, 0x2c1938); SET32(5, RW(2) + RW(3)); MOD_F_0014F130(c);
SET64(2, (s32)rd32(c, (RW(21) + 92)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x2c1950);  rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(21) + 88)));
SET64(2, (s32)rd32(c, (RW(21) + 92)));
SET32(3, RW(3) + RW(17));
SET32(2, RW(2) + RW(16));
wr32(c, (RW(2) + 160), RW(3));
SET64(2, (s32)rd32(c, (RW(21) + 88)));
SET32(4, RW(2) + RW(17));
SET64(2, rd16(c, (RW(4) + 52)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002C1984; }
c->f[0].u = RW(2);
c->f[21].f = (f32)(s32)c->f[0].u; goto L_002C199C;
L_002C1984:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[21].f = (f32)(s32)c->f[0].u;
c->f[21].f = fpu(F(21) + F(21));
L_002C199C:;
SET64(2, rd16(c, (RW(4) + 54)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002C19B4; }
c->f[0].u = RW(2);
c->f[20].f = (f32)(s32)c->f[0].u; goto L_002C19CC;
L_002C19B4:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[20].f = (f32)(s32)c->f[0].u;
c->f[20].f = fpu(F(20) + F(20));
L_002C19CC:;
SET64(31, 0x2c19d4);  MOD_F_002BF6E0(c);
c->f[1].f = fpu(F(0) - F(21));
SET64(5, (s64)(s32)0x3f000000);
SET64(4, (s32)rd32(c, (RW(21) + 92)));
SET64(2, (s64)(s32)0x41200000);
SET64(3, (s64)(s32)0x40c00000);
c->f[0].u = RW(5);
SET32(4, RW(4) + RW(16));
c->f[0].f = fpu(F(0) * F(1));
wr32(c, (RW(4) + 32), c->f[0].u);
c->f[12].u = RW(2);
SET64(2, (s32)rd32(c, (RW(21) + 92)));
SET32(2, RW(2) + RW(16));
wr32(c, (RW(2) + 36), RW(3));
SET64(2, (s32)rd32(c, (RW(21) + 92)));
SET64(31, 0x2c1a14); SET32(4, RW(2) + RW(16)); MOD_F_0014E600(c);
SET64(3, (s32)rd32(c, (RW(21) + 92)));
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET32(2, RW(3) + RW(16));
SET64(31, 0x2c1a2c); SET32(4, RW(2) + 192); MOD_F_00162AD0(c);
SET64(3, (s32)rd32(c, (RW(21) + 92)));
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(2);
c->f[1].f = fpu(F(21) - F(0));
SET32(2, RW(3) + RW(16));
wr32(c, (RW(2) + 164), c->f[21].u);
SET64(2, (s32)rd32(c, (RW(21) + 92)));
c->f[0].f = fpu(F(20) - F(0));
SET32(2, RW(2) + RW(16));
wr32(c, (RW(2) + 168), c->f[20].u);
SET64(2, (s32)rd32(c, (RW(21) + 92)));
SET32(2, RW(2) + RW(16));
wr32(c, (RW(2) + 172), RW(0));
SET64(2, (s32)rd32(c, (RW(21) + 92)));
SET32(2, RW(2) + RW(16));
wr32(c, (RW(2) + 176), RW(0));
SET64(2, (s32)rd32(c, (RW(21) + 92)));
SET32(2, RW(2) + RW(16));
wr32(c, (RW(2) + 180), c->f[1].u);
SET64(2, (s32)rd32(c, (RW(21) + 92)));
SET32(2, RW(2) + RW(16));
wr32(c, (RW(2) + 184), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(21) + 92)));
SET64(31, 0x2c1a94); SET32(4, RW(2) + RW(16)); MOD_F_0014E760(c);
SET64(2, (s32)rd32(c, (RW(21) + 92)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c1aac);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(21) + 92)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2c1ac4);  rt_call(c, t); }
SET32(19, RW(19) + 1);
SET32(18, RW(18) + 4);
SET64(2, RSD(19) < (s64)29);
SET32(17, RW(17) + 64);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 384); if (t) { POLL(); goto L_002C190C; } }
SET64(4, RD(21) + RD(0));
SET64(31, 0x2c1ae8); SET64(5, RD(0) + RD(0)); MOD_F_002C1040(c);
if (RD(20) == RD(0)) { SET64(31, rd64(c, (RW(29) + 112))); goto L_002C1B08; }
SET64(25, (s32)rd32(c, (RW(20) + 16)));
SET64(4, RD(20) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c1b04); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 112)));
L_002C1B08:;
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 96) & ~15u, &c->r[21]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
}

void MOD_F_002C1B30(Ctx *c) { /* func_002C1B30 */
ENTER(0x2c1b30);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x2c1b4c); SET64(4, (s32)rd32(c, (RW(4) + 80))); MOD_F_001004B0(c);
wr32(c, (RW(17) + 80), RW(0));
SET64(31, 0x2c1b58); SET64(4, (s32)rd32(c, (RW(17) + 100))); MOD_F_001004B0(c);
wr32(c, (RW(17) + 100), RW(0));
SET64(31, 0x2c1b64); SET64(4, (s32)rd32(c, (RW(17) + 104))); MOD_F_001004B0(c);
wr32(c, (RW(17) + 104), RW(0));
SET64(31, 0x2c1b70); SET64(4, (s32)rd32(c, (RW(17) + 72))); MOD_F_001004B0(c);
wr32(c, (RW(17) + 72), RW(0));
SET64(4, (s32)rd32(c, (RW(17) + 96)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 96), RW(0)); goto L_002C1B94; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c1b90); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 96), RW(0));
L_002C1B94:;
SET64(16, (s32)rd32(c, (RW(17) + 108)));
if (RD(16) == RD(0)) { wr32(c, (RW(17) + 108), RW(0)); goto L_002C1BD8; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -23936);
wr32(c, (RW(16) + 388), RW(2));
SET64(25, (s32)rd32(c, (RW(16) + 72)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2c1bbc); SET32(4, RW(16) + 64); rt_call(c, t); }
SET32(4, RW(16) + 64);
SET32(5, RW(0) + -1);
SET64(31, 0x2c1bcc); wr8(c, (RW(16) + 384), (u8)RW(0)); MOD_F_0014CD00(c);
SET64(31, 0x2c1bd4); SET64(4, RD(16) + RD(0)); MOD_F_001004B0(c);
wr32(c, (RW(17) + 108), RW(0));
L_002C1BD8:;
SET64(31, 0x2c1be0); SET64(4, (s32)rd32(c, (RW(17) + 76))); MOD_F_001004B0(c);
wr32(c, (RW(17) + 76), RW(0));
SET64(5, (s64)(s32)0x150000);
SET64(4, (s32)rd32(c, (RW(17) + 92)));
SET64(31, 0x2c1bf4); SET32(5, RW(5) + -7968); MOD_F_001022C0(c);
wr32(c, (RW(17) + 92), RW(0));
SET64(5, (s64)(s32)0x150000);
SET64(4, (s32)rd32(c, (RW(17) + 88)));
SET64(31, 0x2c1c08); SET32(5, RW(5) + -2256); MOD_F_001022C0(c);
wr32(c, (RW(17) + 88), RW(0));
SET64(4, (s32)rd32(c, (RW(17) + 84)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 84), RW(0)); goto L_002C1C2C; }
SET64(25, (s32)rd32(c, (RW(4) + 28)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c1c28); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 84), RW(0));
L_002C1C2C:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002C1C40(Ctx *c) { /* func_002C1C40 */
ENTER(0x2c1c40);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002C1CA8; }
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -17776);
SET32(3, RW(3) + -17768);
wr32(c, (RW(17) + 56), RW(2));
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 20), RW(3));
SET32(2, RW(2) + -17756);
SET64(31, 0x2c1c84); wr32(c, (RW(17) + 36), RW(2)); MOD_F_002C1B30(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x2c1c90); SET64(5, RD(0) + RD(0)); MOD_F_00139F40(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002C1CAC; }
SET64(31, 0x2c1ca8); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002C1CA8:;
SET64(2, RD(17) + RD(0));
L_002C1CAC:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002C1CC0(Ctx *c) { /* func_002C1CC0 */
ENTER(0x2c1cc0);
SET32(29, RW(29) + -32);
SET32(5, RW(0) + 1536);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2c1cd8); SET64(16, RD(4) + RD(0)); MOD_F_0013A050(c);
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -17776);
SET32(2, RW(2) + -17768);
wr32(c, (RW(16) + 56), RW(3));
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 20), RW(2));
SET32(3, RW(3) + -17756);
SET64(2, RD(16) + RD(0));
wr32(c, (RW(16) + 36), RW(3));
wr8(c, (RW(16) + 60), (u8)RW(0));
wr32(c, (RW(16) + 72), RW(0));
wr32(c, (RW(16) + 76), RW(0));
wr32(c, (RW(16) + 80), RW(0));
wr32(c, (RW(16) + 84), RW(0));
wr32(c, (RW(16) + 88), RW(0));
wr32(c, (RW(16) + 92), RW(0));
wr32(c, (RW(16) + 96), RW(0));
wr32(c, (RW(16) + 100), RW(0));
wr32(c, (RW(16) + 104), RW(0));
wr32(c, (RW(16) + 108), RW(0));
wr32(c, (RW(16) + 68), RW(0));
wr32(c, (RW(16) + 64), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002C1D50(c); return;
}

void MOD_F_002C1D50(Ctx *c) { /* func_002C1D50 */
ENTER(0x2c1d50);
SET32(4, RW(4) + -4); { MOD_F_002C1C40(c); return; }
MOD_F_002C1D60(c); return;
}

void MOD_F_002C1D60(Ctx *c) { /* func_002C1D60 */
ENTER(0x2c1d60);
SET32(4, RW(4) + -24); { MOD_F_002C1C40(c); return; }
MOD_F_002C1D70(c); return;
}

void MOD_F_002C1D70(Ctx *c) { /* func_002C1D70 */
ENTER(0x2c1d70);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002C1DC0; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -17696);
SET64(31, 0x2c1d9c); wr32(c, (RW(17) + 4), RW(2)); MOD_F_002C1F40(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x2c1da8); SET64(5, RD(0) + RD(0)); MOD_F_002A0570(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002C1DC4; }
SET64(31, 0x2c1dc0); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002C1DC0:;
SET64(2, RD(17) + RD(0));
L_002C1DC4:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002C1DE0(c); return;
}

void MOD_F_002C1DE0(Ctx *c) { /* func_002C1DE0 */
ENTER(0x2c1de0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(3, rd8(c, (RW(4) + 36)));
{ int t = RD(3) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002C1F2C; }
SET64(2, rd8(c, (RW(17) + 101)));
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(17) + 44))); goto L_002C1EB4; }
SET64(3, rd8(c, (RW(17) + 95)));
SET64(2, RSD(3) < (s64)2);
if (RD(2) != RD(0)) { SET64(2, rd8(c, (RW(17) + 95))); goto L_002C1E60; }
SET32(2, RW(3) + -2);
wr8(c, (RW(17) + 95), (u8)RW(2));
SET64(2, rd8(c, (RW(17) + 95)));
wr8(c, (RW(17) + 92), (u8)RW(2));
SET64(2, rd8(c, (RW(17) + 95)));
wr8(c, (RW(17) + 94), (u8)RW(2));
SET64(2, rd8(c, (RW(17) + 95)));
wr8(c, (RW(17) + 93), (u8)RW(2));
SET64(4, (s32)rd32(c, (RW(17) + 84)));
SET64(31, 0x2c1e48); SET32(5, RW(17) + 92); MOD_F_002A6E50(c);
SET64(4, (s32)rd32(c, (RW(17) + 84)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2c1e5c);  rt_call(c, t); }
SET64(2, rd8(c, (RW(17) + 95)));
L_002C1E60:;
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002C1E74; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_002C1E8C;
L_002C1E74:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_002C1E8C:;
SET64(2, (s64)(s32)0x43000000);
SET64(4, (s32)rd32(c, (RW(17) + 68)));
c->f[0].u = RW(2);
c->f[12].f = fpu_div(F(1), F(0));
SET64(31, 0x2c1eb0);  MOD_F_0029E880(c);
SET64(2, (s32)rd32(c, (RW(17) + 44)));
L_002C1EB4:;
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 68))); goto L_002C1EC4; }
SET64(16, RD(2) + RD(0));
SET64(4, (s32)rd32(c, (RW(17) + 68)));
L_002C1EC4:;
SET64(31, 0x2c1ecc); SET64(5, (s32)rd32(c, (RW(17) + 72))); MOD_F_0029E730(c);
if (RD(2) == RD(0)) { SET64(3, (s32)rd32(c, (RW(17) + 96))); goto L_002C1F18; }
SET64(5, (s32)rd32(c, (RW(17) + 72)));
SET64(31, 0x2c1ee0); SET64(4, (s32)rd32(c, (RW(17) + 76))); MOD_F_0029E460(c);
SET64(4, (s32)rd32(c, (RW(17) + 76)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x2c1ef4); SET64(5, RD(16) + RD(0)); rt_call(c, t); }
SET64(5, (s32)rd32(c, (RW(17) + 72)));
SET64(31, 0x2c1f00); SET64(4, (s32)rd32(c, (RW(17) + 68))); MOD_F_0029E6F0(c);
SET64(3, (s32)rd32(c, (RW(17) + 96)));
SET32(3, RW(3) + 1);
SET64(3, RD(3) << 40);
SET64(3, RD(3) >> 40);
wr32(c, (RW(17) + 96), RW(3));
SET64(3, (s32)rd32(c, (RW(17) + 96)));
L_002C1F18:;
if (RSD(3) < 0) { SET64(31, rd64(c, (RW(29) + 32))); goto L_002C1F30; }
SET64(4, RD(17) + RD(0));
SET64(31, 0x2c1f2c); SET64(5, RD(16) + RD(0)); MOD_F_002A03B0(c);
L_002C1F2C:;
SET64(31, rd64(c, (RW(29) + 32)));
L_002C1F30:;
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002C1F40(Ctx *c) { /* func_002C1F40 */
ENTER(0x2c1f40);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 64)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 64), RW(0)); goto L_002C1F70; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c1f6c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 64), RW(0));
L_002C1F70:;
SET64(4, (s32)rd32(c, (RW(16) + 68)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 68), RW(0)); goto L_002C1F90; }
SET64(25, (s32)rd32(c, (RW(4) + 68)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c1f8c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 68), RW(0));
L_002C1F90:;
SET64(4, (s32)rd32(c, (RW(16) + 72)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 72), RW(0)); goto L_002C1FB0; }
SET64(25, (s32)rd32(c, (RW(4) + 136)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c1fac); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 72), RW(0));
L_002C1FB0:;
SET64(4, (s32)rd32(c, (RW(16) + 76)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 76), RW(0)); goto L_002C1FD0; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c1fcc); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 76), RW(0));
L_002C1FD0:;
SET64(4, (s32)rd32(c, (RW(16) + 80)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 80), RW(0)); goto L_002C1FF0; }
SET64(25, (s32)rd32(c, (RW(4) + 24)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c1fec); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 80), RW(0));
L_002C1FF0:;
SET64(4, (s32)rd32(c, (RW(16) + 84)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 84), RW(0)); goto L_002C2010; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c200c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 84), RW(0));
L_002C2010:;
SET64(4, (s32)rd32(c, (RW(16) + 88)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 88), RW(0)); goto L_002C2030; }
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c202c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 88), RW(0));
L_002C2030:;
SET64(31, 0x2c2038); SET64(4, (s32)rd32(c, (RW(16) + 104))); MOD_F_00100430(c);
wr32(c, (RW(16) + 104), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002C2050(c); return;
}

void MOD_F_002C2050(Ctx *c) { /* func_002C2050 */
ENTER(0x2c2050);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x2c206c); wr32(c, (RW(29) + 0), c->f[20].u); MOD_F_002BF6F0(c);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(17, (s32)c->f[0].u);
SET64(31, 0x2c207c);  MOD_F_002BF6C0(c);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET32(4, RW(0) + 72);
wr32(c, (RW(29) + 108), RW(17));
SET64(2, (s32)c->f[0].u);
SET64(31, 0x2c2094); wr32(c, (RW(29) + 104), RW(2)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_002C20B0; }
SET64(2, (s64)(s32)0x41000000);
SET64(4, RD(17) + RD(0));
c->f[12].u = RW(2);
SET64(31, 0x2c20b0); SET32(5, RW(29) + 104); MOD_F_0029F000(c);
L_002C20B0:;
SET64(4, RD(17) + RD(0));
SET64(31, 0x2c20bc); wr32(c, (RW(16) + 68), RW(17)); MOD_F_0029EF50(c);
SET64(31, 0x2c20c4); SET32(4, RW(2) + 128); MOD_F_00100320(c);
wr32(c, (RW(16) + 104), RW(2));
SET64(25, (s32)rd32(c, (RW(16) + 4)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x2c20d8); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(28) + -30060)));
SET64(4, RD(16) + RD(0));
SET64(31, 0x2c20e8); SET32(5, RW(2) + 48); MOD_F_002A0410(c);
SET64(2, (s32)rd32(c, (RW(16) + 44)));
SET32(4, RW(0) + 28);
SET64(31, 0x2c20f8); wr8(c, (RW(2) + 324), (u8)RW(0)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_002C2118; }
SET64(5, (s32)rd32(c, (RW(29) + 104)));
SET64(4, RD(17) + RD(0));
SET64(6, (s32)rd32(c, (RW(29) + 108)));
SET64(7, RD(0) + RD(0));
SET64(31, 0x2c2118); SET64(8, RD(0) + RD(0)); MOD_F_002AFAC0(c);
L_002C2118:;
SET32(4, RW(0) + 20);
SET64(31, 0x2c2124); wr32(c, (RW(16) + 80), RW(17)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_002C214C; }
SET64(31, 0x2c2134); SET64(4, (s32)rd32(c, (RW(16) + 68))); MOD_F_0029EF50(c);
SET64(5, (s32)rd32(c, (RW(16) + 104)));
SET64(6, RD(2) + RD(0));
SET64(4, RD(17) + RD(0));
SET32(7, RW(0) + 128);
SET64(31, 0x2c214c); SET64(8, RD(0) + RD(0)); MOD_F_002AB060(c);
L_002C214C:;
SET64(4, (s32)rd32(c, (RW(16) + 68)));
SET64(31, 0x2c2158); SET64(5, RD(17) + RD(0)); MOD_F_0029EEB0(c);
SET64(31, 0x2c2160); SET32(4, RW(0) + 144); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_002C2170; }
SET64(31, 0x2c2170); SET64(4, RD(17) + RD(0)); MOD_F_0029F120(c);
L_002C2170:;
SET32(4, RW(0) + 28);
SET64(31, 0x2c217c); wr32(c, (RW(16) + 72), RW(17)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_002C2190; }
SET64(5, (s32)rd32(c, (RW(16) + 80)));
SET64(31, 0x2c2190); SET64(4, RD(17) + RD(0)); MOD_F_0029E6A0(c);
L_002C2190:;
SET32(4, RW(0) + 256);
SET64(31, 0x2c219c); wr32(c, (RW(16) + 76), RW(17)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_002C21C0; }
SET64(2, (s32)rd32(c, (RW(16) + 80)));
SET64(4, RD(17) + RD(0));
SET64(7, (s32)rd32(c, (RW(2) + 4)));
SET64(5, (s32)rd32(c, (RW(2) + 8)));
SET64(6, (s32)rd32(c, (RW(2) + 12)));
SET64(31, 0x2c21c0); SET64(8, RD(7) + RD(0)); MOD_F_002AF580(c);
L_002C21C0:;
wr32(c, (RW(16) + 88), RW(17));
SET64(25, (s32)rd32(c, (RW(17) + 20)));
SET64(5, (s32)rd32(c, (RW(16) + 80)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x2c21d8); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 88)));
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2c21ec);  rt_call(c, t); }
SET64(17, (s32)rd32(c, (RW(16) + 88)));
SET32(5, RW(0) + 1);
SET64(6, RD(0) + RD(0));
SET64(7, RD(0) + RD(0));
SET64(31, 0x2c2204); SET32(4, RW(17) + 32); MOD_F_002B13F0(c);
SET32(4, RW(17) + 32);
SET64(5, RD(0) + RD(0));
SET64(31, 0x2c2214); SET64(6, RD(0) + RD(0)); MOD_F_002B13B0(c);
SET32(4, RW(17) + 32);
SET64(5, RD(0) + RD(0));
SET64(31, 0x2c2224); SET32(6, RW(0) + 1); MOD_F_002B1370(c);
SET64(31, 0x2c222c);  MOD_F_002BF800(c);
if (RD(2) == RD(0)) { SET64(2, (s64)(s32)0x44000000); goto L_002C2244; }
SET64(31, 0x2c223c);  MOD_F_002BF6F0(c);
c->f[20].u = c->f[0].u; goto L_002C2248;
L_002C2244:;
c->f[20].u = RW(2);
L_002C2248:;
SET64(31, 0x2c2250);  MOD_F_002BF6C0(c);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET32(4, RW(0) + 144);
wr32(c, (RW(29) + 80), RW(0));
wr32(c, (RW(29) + 84), RW(0));
SET64(2, (s32)c->f[0].u);
c->f[0].u = (u32)fpu_cvtw(F(20));
wr32(c, (RW(29) + 88), RW(2));
SET64(2, (s32)c->f[0].u);
SET64(31, 0x2c2278); wr32(c, (RW(29) + 92), RW(2)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_002C2298; }
SET64(6, (s32)rd32(c, (RW(16) + 88)));
SET64(4, RD(17) + RD(0));
SET32(5, RW(29) + 80);
SET32(7, RW(16) + 92);
SET64(31, 0x2c2298); SET64(8, RD(0) + RD(0)); MOD_F_002A6F90(c);
L_002C2298:;
wr32(c, (RW(16) + 84), RW(17));
SET32(2, RW(0) + 512);
wr32(c, (RW(29) + 72), RW(2));
SET32(2, RW(0) + 448);
wr32(c, (RW(29) + 64), RW(0));
wr32(c, (RW(29) + 76), RW(2));
wr32(c, (RW(29) + 68), RW(0));
SET64(4, (s32)rd32(c, (RW(16) + 84)));
SET64(31, 0x2c22c0); SET32(5, RW(29) + 64); MOD_F_002A6ED0(c);
SET64(4, (s32)rd32(c, (RW(16) + 84)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2c22d4);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 8)));
SET64(6, (s32)rd32(c, (RW(4) + 16)));
SET64(31, 0x2c22e4); SET64(5, (s32)rd32(c, (RW(16) + 84))); MOD_F_002AAD20(c);
wr8(c, (RW(16) + 108), (u8)RW(0));
SET64(31, rd64(c, (RW(29) + 48)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
}

void MOD_F_002C2300(Ctx *c) { /* func_002C2300 */
ENTER(0x2c2300);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[30]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET32(30, RW(29) + RW(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, (s32)rd32(c, (RW(4) + 176)));
{ int t = RD(16) == RD(0); SET64(18, RD(4) + RD(0)); if (t) goto L_002C2444; }
SET64(2, rd8(c, (RW(18) + 184)));
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(18) + 185))); goto L_002C2448; }
SET64(31, 0x2c233c); SET64(4, (s32)rd32(c, (RW(16) + 68))); MOD_F_0029E900(c);
if (RD(2) != RD(0)) { SET64(2, RD(0) + (s64)1); goto L_002C2354; }
SET64(2, rd8(c, (RW(16) + 100)));
if (RD(2) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002C2354; }
SET64(2, RD(0) + (s64)1);
L_002C2354:;
if (RD(2) != RD(0)) { SET64(2, (s32)rd32(c, (RW(18) + 176))); goto L_002C2430; }
SET64(2, (s32)rd32(c, (RW(18) + 176)));
SET64(4, (s32)rd32(c, (RW(2) + 68)));
if (RD(4) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002C2388; }
SET64(31, 0x2c2374);  MOD_F_0029E970(c);
{ int t = RD(2) == RD(0);  if (t) goto L_002C2384; }
SET64(2, RD(0) + (s64)1); goto L_002C2388;
L_002C2384:;
SET64(2, RD(0) + RD(0));
L_002C2388:;
{ int t = RD(2) == RD(0);  if (t) goto L_002C242C; }
SET64(2, (s32)rd32(c, (RW(18) + 176)));
SET64(2, rd8(c, (RW(2) + 101)));
{ int t = RD(2) != RD(0);  if (t) goto L_002C242C; }
SET64(31, 0x2c23a8); SET32(4, RW(0) + 20); MOD_F_002A96C0(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_002C2420; }
wr32(c, (RW(30) + 100), RW(29));
{ int t = RD(18) == RD(0); SET64(16, RD(18) + RD(0)); if (t) goto L_002C23C0; }
SET32(16, RW(18) + 164);
L_002C23C0:;
SET64(31, 0x2c23c8); SET64(4, RD(17) + RD(0)); MOD_F_002ABED0(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -22832);
SET32(4, RW(4) + -23040);
wr32(c, (RW(17) + 0), RW(2));
SET32(3, RW(0) + 32);
wr32(c, (RW(17) + 4), RW(0));
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 0), RW(4));
SET32(2, RW(2) + -17360);
wr32(c, (RW(17) + 8), RW(16));
wr32(c, (RW(17) + 12), RW(3));
wr32(c, (RW(17) + 16), RW(0));
wr32(c, (RW(17) + 0), RW(2)); goto L_002C2420;
SET64(4, RD(17) + RD(0));
SET64(31, 0x2c2410); SET32(5, RW(0) + 20); MOD_F_002A9680(c);
SET64(4, RD(0) + RD(0));
SET64(5, RD(0) + RD(0));
SET64(31, 0x2c2420); SET64(6, RD(0) + RD(0)); MOD_F_001041F0(c);
L_002C2420:;
SET64(5, RD(17) + RD(0));
SET64(31, 0x2c242c); SET64(4, RD(18) + RD(0)); MOD_F_002AA670(c);
L_002C242C:;
SET64(2, (s32)rd32(c, (RW(18) + 176)));
L_002C2430:;
SET64(2, rd8(c, (RW(2) + 95)));
{ int t = RD(2) != RD(0);  if (t) goto L_002C2444; }
SET64(31, 0x2c2444); SET64(4, RD(18) + RD(0)); MOD_F_002C26C0(c);
L_002C2444:;
SET64(2, rd8(c, (RW(18) + 185)));
L_002C2448:;
SET64(2, RD(0) < RD(2));
SET64(2, RD(2) ^ 0x1);
SET32(29, RW(30) + RW(0));
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[30]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
}

void MOD_F_002C2470(Ctx *c) { /* func_002C2470 */
ENTER(0x2c2470);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[30]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET32(30, RW(29) + RW(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, (s32)rd32(c, (RW(4) + 176)));
{ int t = RD(16) == RD(0); SET64(18, RD(4) + RD(0)); if (t) goto L_002C25A4; }
SET64(2, rd8(c, (RW(18) + 184)));
if (RD(2) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002C25A8; }
SET64(2, rd8(c, (RW(16) + 101)));
{ int t = RD(2) != RD(0);  if (t) goto L_002C25A4; }
SET64(31, 0x2c24b8); SET64(4, (s32)rd32(c, (RW(16) + 68))); MOD_F_0029E900(c);
if (RD(2) != RD(0)) { SET64(2, RD(0) + (s64)1); goto L_002C24D0; }
SET64(2, rd8(c, (RW(16) + 100)));
if (RD(2) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002C24D0; }
SET64(2, RD(0) + (s64)1);
L_002C24D0:;
if (RD(2) != RD(0)) { SET32(2, RW(0) + 1); goto L_002C25A8; }
SET64(2, (s32)rd32(c, (RW(18) + 176)));
SET64(4, (s32)rd32(c, (RW(2) + 68)));
if (RD(4) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002C2504; }
SET64(31, 0x2c24f0);  MOD_F_0029E970(c);
{ int t = RD(2) == RD(0);  if (t) goto L_002C2500; }
SET64(2, RD(0) + (s64)1); goto L_002C2504;
L_002C2500:;
SET64(2, RD(0) + RD(0));
L_002C2504:;
{ int t = RD(2) == RD(0);  if (t) goto L_002C2598; }
SET64(31, 0x2c2514); SET32(4, RW(0) + 20); MOD_F_002A96C0(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_002C258C; }
wr32(c, (RW(30) + 100), RW(29));
{ int t = RD(18) == RD(0); SET64(16, RD(18) + RD(0)); if (t) goto L_002C252C; }
SET32(16, RW(18) + 164);
L_002C252C:;
SET64(31, 0x2c2534); SET64(4, RD(17) + RD(0)); MOD_F_002ABED0(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -22832);
SET32(4, RW(4) + -23040);
wr32(c, (RW(17) + 0), RW(2));
SET32(3, RW(0) + 32);
wr32(c, (RW(17) + 4), RW(0));
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 0), RW(4));
SET32(2, RW(2) + -17360);
wr32(c, (RW(17) + 8), RW(16));
wr32(c, (RW(17) + 12), RW(3));
wr32(c, (RW(17) + 16), RW(0));
wr32(c, (RW(17) + 0), RW(2)); goto L_002C258C;
SET64(4, RD(17) + RD(0));
SET64(31, 0x2c257c); SET32(5, RW(0) + 20); MOD_F_002A9680(c);
SET64(4, RD(0) + RD(0));
SET64(5, RD(0) + RD(0));
SET64(31, 0x2c258c); SET64(6, RD(0) + RD(0)); MOD_F_001041F0(c);
L_002C258C:;
SET64(4, RD(18) + RD(0));
SET64(31, 0x2c2598); SET64(5, RD(17) + RD(0)); MOD_F_002AA670(c);
L_002C2598:;
SET32(2, RW(0) + 1);
 goto L_002C25A8;
L_002C25A4:;
SET64(2, RD(0) + RD(0));
L_002C25A8:;
SET32(29, RW(30) + RW(0));
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[30]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_002C25D0(c); return;
}

void MOD_F_002C25D0(Ctx *c) { /* func_002C25D0 */
ENTER(0x2c25d0);
SET64(2, (s32)rd32(c, (RW(4) + 176)));
if (RD(2) == RD(0)) { SET32(2, RW(0) + 1); goto L_002C25E0; }
SET64(2, rd8(c, (RW(2) + 101)));
L_002C25E0:;
 return;
MOD_F_002C25F0(c); return;
}

void MOD_F_002C25F0(Ctx *c) { /* func_002C25F0 */
ENTER(0x2c25f0);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[30]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET32(30, RW(29) + RW(0));
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET32(4, RW(0) + 20);
SET64(31, 0x2c2618); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_002A96C0(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_002C2690; }
wr32(c, (RW(30) + 100), RW(29));
{ int t = RD(18) == RD(0); SET64(16, RD(18) + RD(0)); if (t) goto L_002C2630; }
SET32(16, RW(18) + 164);
L_002C2630:;
SET64(31, 0x2c2638); SET64(4, RD(17) + RD(0)); MOD_F_002ABED0(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -22832);
SET32(4, RW(4) + -23040);
wr32(c, (RW(17) + 0), RW(2));
SET32(3, RW(0) + 32);
wr32(c, (RW(17) + 4), RW(0));
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 0), RW(4));
SET32(2, RW(2) + -17360);
wr32(c, (RW(17) + 8), RW(16));
wr32(c, (RW(17) + 12), RW(3));
wr32(c, (RW(17) + 16), RW(0));
wr32(c, (RW(17) + 0), RW(2)); goto L_002C2690;
SET64(4, RD(17) + RD(0));
SET64(31, 0x2c2680); SET32(5, RW(0) + 20); MOD_F_002A9680(c);
SET64(4, RD(0) + RD(0));
SET64(5, RD(0) + RD(0));
SET64(31, 0x2c2690); SET64(6, RD(0) + RD(0)); MOD_F_001041F0(c);
L_002C2690:;
SET64(4, RD(18) + RD(0));
SET64(31, 0x2c269c); SET64(5, RD(17) + RD(0)); MOD_F_002AA670(c);
SET32(29, RW(30) + RW(0));
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[30]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_002C26C0(c); return;
}

void MOD_F_002C26C0(Ctx *c) { /* func_002C26C0 */
ENTER(0x2c26c0);
SET32(29, RW(29) + -144);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[30]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET32(30, RW(29) + RW(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x2c26e8); SET32(4, RW(0) + 20); MOD_F_002A96C0(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_002C2760; }
wr32(c, (RW(30) + 132), RW(29));
{ int t = RD(16) == RD(0); SET64(17, RD(16) + RD(0)); if (t) goto L_002C2700; }
SET32(17, RW(16) + 160);
L_002C2700:;
SET64(31, 0x2c2708); SET64(4, RD(18) + RD(0)); MOD_F_002ABED0(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -22832);
SET32(4, RW(4) + -23040);
wr32(c, (RW(18) + 0), RW(2));
SET32(3, RW(0) + 32);
wr32(c, (RW(18) + 4), RW(0));
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(18) + 0), RW(4));
SET32(2, RW(2) + -17328);
wr32(c, (RW(18) + 8), RW(17));
wr32(c, (RW(18) + 12), RW(3));
wr32(c, (RW(18) + 16), RW(0));
wr32(c, (RW(18) + 0), RW(2)); goto L_002C2760;
SET64(4, RD(18) + RD(0));
SET64(31, 0x2c2750); SET32(5, RW(0) + 20); MOD_F_002A9680(c);
SET64(4, RD(0) + RD(0));
SET64(5, RD(0) + RD(0));
SET64(31, 0x2c2760); SET64(6, RD(0) + RD(0)); MOD_F_001041F0(c);
L_002C2760:;
SET64(5, RD(18) + RD(0));
SET64(31, 0x2c276c); SET64(4, RD(16) + RD(0)); MOD_F_002AA670(c);
SET64(31, 0x2c2774); SET32(4, RW(0) + 20); MOD_F_002A96C0(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_002C27EC; }
wr32(c, (RW(30) + 100), RW(29));
{ int t = RD(16) == RD(0); SET64(17, RD(16) + RD(0)); if (t) goto L_002C278C; }
SET32(17, RW(16) + 152);
L_002C278C:;
SET64(31, 0x2c2794); SET64(4, RD(18) + RD(0)); MOD_F_002ABED0(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -22832);
SET32(4, RW(4) + -23040);
wr32(c, (RW(18) + 0), RW(2));
SET32(3, RW(0) + 32);
wr32(c, (RW(18) + 4), RW(0));
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(18) + 0), RW(4));
SET32(2, RW(2) + -17344);
wr32(c, (RW(18) + 8), RW(17));
wr32(c, (RW(18) + 12), RW(3));
wr32(c, (RW(18) + 16), RW(0));
wr32(c, (RW(18) + 0), RW(2)); goto L_002C27EC;
SET64(4, RD(18) + RD(0));
SET64(31, 0x2c27dc); SET32(5, RW(0) + 20); MOD_F_002A9680(c);
SET64(4, RD(0) + RD(0));
SET64(5, RD(0) + RD(0));
SET64(31, 0x2c27ec); SET64(6, RD(0) + RD(0)); MOD_F_001041F0(c);
L_002C27EC:;
SET64(5, RD(18) + RD(0));
SET64(31, 0x2c27f8); SET64(4, RD(16) + RD(0)); MOD_F_002AA670(c);
wr8(c, (RW(16) + 184), (u8)RW(0));
SET32(29, RW(30) + RW(0));
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[30]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
MOD_F_002C2820(c); return;
}

void MOD_F_002C2820(Ctx *c) { /* func_002C2820 */
ENTER(0x2c2820);
SET32(29, RW(29) + -144);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[30]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET32(30, RW(29) + RW(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr32(c, (RW(4) + 180), RW(5));
SET64(31, 0x2c2848); SET64(16, RD(4) + RD(0)); MOD_F_002AA810(c);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2c2854); SET64(5, RD(16) + RD(0)); MOD_F_002AA700(c);
SET64(31, 0x2c285c); SET32(4, RW(0) + 20); MOD_F_002A96C0(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_002C28D4; }
wr32(c, (RW(30) + 132), RW(29));
{ int t = RD(16) == RD(0); SET64(17, RD(16) + RD(0)); if (t) goto L_002C2874; }
SET32(17, RW(16) + 148);
L_002C2874:;
SET64(31, 0x2c287c); SET64(4, RD(18) + RD(0)); MOD_F_002ABED0(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -22832);
SET32(4, RW(4) + -23040);
wr32(c, (RW(18) + 0), RW(2));
SET32(3, RW(0) + 32);
wr32(c, (RW(18) + 4), RW(0));
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(18) + 0), RW(4));
SET32(2, RW(2) + -17296);
wr32(c, (RW(18) + 8), RW(17));
wr32(c, (RW(18) + 12), RW(3));
wr32(c, (RW(18) + 16), RW(0));
wr32(c, (RW(18) + 0), RW(2)); goto L_002C28D4;
SET64(4, RD(18) + RD(0));
SET64(31, 0x2c28c4); SET32(5, RW(0) + 20); MOD_F_002A9680(c);
SET64(4, RD(0) + RD(0));
SET64(5, RD(0) + RD(0));
SET64(31, 0x2c28d4); SET64(6, RD(0) + RD(0)); MOD_F_001041F0(c);
L_002C28D4:;
SET64(5, RD(18) + RD(0));
SET64(31, 0x2c28e0); SET64(4, RD(16) + RD(0)); MOD_F_002AA670(c);
SET64(31, 0x2c28e8); SET32(4, RW(0) + 20); MOD_F_002A96C0(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_002C2960; }
wr32(c, (RW(30) + 100), RW(29));
{ int t = RD(16) == RD(0); SET64(17, RD(16) + RD(0)); if (t) goto L_002C2900; }
SET32(17, RW(16) + 156);
L_002C2900:;
SET64(31, 0x2c2908); SET64(4, RD(18) + RD(0)); MOD_F_002ABED0(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -22832);
SET32(4, RW(4) + -23040);
wr32(c, (RW(18) + 0), RW(2));
SET32(3, RW(0) + 32);
wr32(c, (RW(18) + 4), RW(0));
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(18) + 0), RW(4));
SET32(2, RW(2) + -17312);
wr32(c, (RW(18) + 8), RW(17));
wr32(c, (RW(18) + 12), RW(3));
wr32(c, (RW(18) + 16), RW(0));
wr32(c, (RW(18) + 0), RW(2)); goto L_002C2960;
SET64(4, RD(18) + RD(0));
SET64(31, 0x2c2950); SET32(5, RW(0) + 20); MOD_F_002A9680(c);
SET64(4, RD(0) + RD(0));
SET64(5, RD(0) + RD(0));
SET64(31, 0x2c2960); SET64(6, RD(0) + RD(0)); MOD_F_001041F0(c);
L_002C2960:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x2c296c); SET64(5, RD(18) + RD(0)); MOD_F_002AA670(c);
SET32(29, RW(30) + RW(0));
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[30]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
MOD_F_002C2990(c); return;
}

void MOD_F_002C2990(Ctx *c) { /* func_002C2990 */
ENTER(0x2c2990);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[30]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET32(30, RW(29) + RW(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 172)));
{ int t = RD(2) != RD(0); SET64(18, RD(4) + RD(0)); if (t) goto L_002C2A34; }
SET64(31, 0x2c29c0); SET32(4, RW(0) + 12); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002C2A28; }
SET64(31, 0x2c29d0); SET32(4, RW(0) + 20); MOD_F_002A96C0(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_002C2A18; }
wr32(c, (RW(30) + 100), RW(29));
{ int t = RD(18) == RD(0); SET64(5, RD(18) + RD(0)); if (t) goto L_002C29E8; }
SET32(5, RW(18) + 144);
L_002C29E8:;
SET64(4, RD(17) + RD(0));
SET64(31, 0x2c29f4); SET64(6, RD(0) + RD(0)); MOD_F_002AB300(c);
SET64(5, RD(17) + RD(0)); goto L_002C2A1C;
SET64(4, RD(17) + RD(0));
SET64(31, 0x2c2a08); SET32(5, RW(0) + 20); MOD_F_002A9680(c);
SET64(4, RD(0) + RD(0));
SET64(5, RD(0) + RD(0));
SET64(31, 0x2c2a18); SET64(6, RD(0) + RD(0)); MOD_F_001041F0(c);
L_002C2A18:;
SET64(5, RD(17) + RD(0));
L_002C2A1C:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x2c2a28); SET32(6, RW(0) + 2); MOD_F_002AB210(c);
L_002C2A28:;
wr32(c, (RW(18) + 172), RW(16));
SET32(2, RW(0) + 1); goto L_002C2A38;
L_002C2A34:;
SET64(2, RD(0) + RD(0));
L_002C2A38:;
SET32(29, RW(30) + RW(0));
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[30]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_002C2A60(c); return;
}

void MOD_F_002C2A60(Ctx *c) { /* func_002C2A60 */
ENTER(0x2c2a60);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 172)));
{ int t = RD(2) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_002C2AA8; }
SET64(4, (s32)rd32(c, (RW(16) + 176)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 176), RW(0)); goto L_002C2A98; }
SET64(25, (s32)rd32(c, (RW(4) + 4)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c2a94); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 176), RW(0));
L_002C2A98:;
SET32(2, RW(0) + 1);
wr32(c, (RW(16) + 172), RW(0));
wr8(c, (RW(16) + 185), (u8)RW(0)); goto L_002C2AAC;
L_002C2AA8:;
SET64(2, RD(0) + RD(0));
L_002C2AAC:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002C2AC0(c); return;
}

void MOD_F_002C2AC0(Ctx *c) { /* func_002C2AC0 */
ENTER(0x2c2ac0);
SET64(3, (s32)rd32(c, (RW(4) + 176)));
SET32(2, RW(0) + 1);
wr8(c, (RW(3) + 101), (u8)RW(2)); return;
}

void MOD_F_002C2AD0(Ctx *c) { /* func_002C2AD0 */
ENTER(0x2c2ad0);
SET32(29, RW(29) + -16);
SET32(2, RW(0) + 1);
wr64(c, (RW(29) + 0), RD(31));
SET64(3, (s32)rd32(c, (RW(4) + 176)));
wr8(c, (RW(3) + 100), (u8)RW(2));
SET64(31, 0x2c2aec); SET64(4, (s32)rd32(c, (RW(3) + 68))); MOD_F_0029EA90(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(2, RW(0) + 1);
SET32(29, RW(29) + 16); return;
MOD_F_002C2B00(c); return;
}

void MOD_F_002C2B00(Ctx *c) { /* func_002C2B00 */
ENTER(0x2c2b00);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, (s32)rd32(c, (RW(4) + 176)));
SET64(2, rd8(c, (RW(16) + 108)));
{ int t = RD(2) == RD(0); SET64(17, RD(4) + RD(0)); if (t) goto L_002C2B50; }
wr8(c, (RW(16) + 36), (u8)RW(0));
SET64(31, 0x2c2b2c); SET64(4, (s32)rd32(c, (RW(16) + 8))); MOD_F_002AAB10(c);
SET64(4, (s32)rd32(c, (RW(28) + -30060)));
SET64(31, 0x2c2b38); SET64(5, RD(16) + RD(0)); MOD_F_0029FFC0(c);
SET64(31, 0x2c2b40); SET64(4, (s32)rd32(c, (RW(16) + 68))); MOD_F_0029E980(c);
SET32(2, RW(0) + -1);
wr32(c, (RW(16) + 96), RW(2));
wr8(c, (RW(16) + 108), (u8)RW(0));
wr8(c, (RW(16) + 100), (u8)RW(0));
L_002C2B50:;
wr8(c, (RW(17) + 184), (u8)RW(0));
SET32(2, RW(0) + 1);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002C2B70(c); return;
}

void MOD_F_002C2B70(Ctx *c) { /* func_002C2B70 */
ENTER(0x2c2b70);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, rd8(c, (RW(4) + 184)));
{ int t = RD(2) != RD(0); SET64(17, RD(4) + RD(0)); if (t) goto L_002C2C10; }
SET64(16, (s32)rd32(c, (RW(17) + 176)));
SET64(2, rd8(c, (RW(16) + 108)));
{ int t = RD(2) != RD(0); SET64(19, (s32)rd32(c, (RW(17) + 180))); if (t) goto L_002C2C04; }
SET64(31, 0x2c2bac); SET32(4, RW(0) + 12); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_002C2BC0; }
SET64(5, RD(19) + RD(0));
SET64(31, 0x2c2bc0); SET64(4, RD(18) + RD(0)); MOD_F_002AD2B0(c);
L_002C2BC0:;
wr32(c, (RW(16) + 64), RW(18));
SET64(4, (s32)rd32(c, (RW(16) + 68)));
SET64(31, 0x2c2bd0); SET64(5, RD(18) + RD(0)); MOD_F_0029EDE0(c);
SET64(4, (s32)rd32(c, (RW(16) + 68)));
SET64(31, 0x2c2bdc); SET64(5, RD(0) + RD(0)); MOD_F_0029EBA0(c);
SET64(31, 0x2c2be4); SET64(4, (s32)rd32(c, (RW(16) + 68))); MOD_F_0029EC50(c);
SET32(6, RW(0) + -1);
wr32(c, (RW(16) + 96), RW(6));
SET64(4, (s32)rd32(c, (RW(28) + -30060)));
SET64(31, 0x2c2bf8); SET64(5, RD(16) + RD(0)); MOD_F_002A0010(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(16) + 36), (u8)RW(2));
wr8(c, (RW(16) + 108), (u8)RW(2));
L_002C2C04:;
SET32(2, RW(0) + 1);
wr8(c, (RW(17) + 184), (u8)RW(2)); goto L_002C2C20;
L_002C2C10:;
SET64(2, (s32)rd32(c, (RW(17) + 176)));
wr8(c, (RW(2) + 100), (u8)RW(0));
SET64(31, 0x2c2c20); SET64(4, (s32)rd32(c, (RW(2) + 68))); MOD_F_0029EC50(c);
L_002C2C20:;
SET64(31, rd64(c, (RW(29) + 64)));
SET32(2, RW(0) + 1);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
}

void MOD_F_002C2C40(Ctx *c) { /* func_002C2C40 */
ENTER(0x2c2c40);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(17, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2c2c5c); SET32(4, RW(0) + 112); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002C2CBC; }
SET64(4, RD(16) + RD(0));
SET64(5, RD(0) + RD(0));
SET64(31, 0x2c2c74); SET32(6, RW(0) + 512); MOD_F_002A0600(c);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(0) + 128);
SET32(3, RW(3) + -17696);
wr32(c, (RW(16) + 4), RW(3));
wr32(c, (RW(16) + 64), RW(0));
wr32(c, (RW(16) + 68), RW(0));
wr32(c, (RW(16) + 72), RW(0));
wr32(c, (RW(16) + 76), RW(0));
wr32(c, (RW(16) + 80), RW(0));
wr32(c, (RW(16) + 84), RW(0));
wr32(c, (RW(16) + 88), RW(0));
wr8(c, (RW(16) + 92), (u8)RW(2));
wr8(c, (RW(16) + 93), (u8)RW(2));
wr8(c, (RW(16) + 94), (u8)RW(2));
wr8(c, (RW(16) + 95), (u8)RW(2));
wr8(c, (RW(16) + 100), (u8)RW(0));
wr8(c, (RW(16) + 101), (u8)RW(0));
wr32(c, (RW(16) + 104), RW(0));
L_002C2CBC:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x2c2cc8); wr32(c, (RW(17) + 176), RW(16)); MOD_F_002C2050(c);
SET64(31, rd64(c, (RW(29) + 32)));
SET32(2, RW(0) + 1);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002C2CE0(Ctx *c) { /* func_002C2CE0 */
ENTER(0x2c2ce0);
SET64(2, RD(4) + RD(0)); return;
MOD_F_002C2CF0(c); return;
}

void MOD_F_002C2CF0(Ctx *c) { /* func_002C2CF0 */
ENTER(0x2c2cf0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
L_002C2D04:;
SET64(4, RD(17) + RD(0));
L_002C2D08:;
SET64(31, 0x2c2d10); SET32(5, RW(0) + 16); MOD_F_002AA580(c);
SET64(25, (s32)rd32(c, (RW(2) + 0)));
SET64(16, RD(2) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2c2d24); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET64(2, RD(0) < RD(16));
SET64(2, RD(2) ^ 0x1);
if (RD(2) != RD(0)) { SET64(4, RD(17) + RD(0)); { POLL(); goto L_002C2D08; } }
SET64(25, (s32)rd32(c, (RW(16) + 0)));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c2d48); SET32(5, RW(0) + 1); rt_call(c, t); }
 { POLL(); goto L_002C2D04; }
}

void MOD_F_002C2D50(Ctx *c) { /* func_002C2D50 */
ENTER(0x2c2d50);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002C2E08; }
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -17568);
SET32(2, RW(2) + -17552);
wr32(c, (RW(17) + 0), RW(3));
SET64(5, RD(0) + RD(0));
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 84), RW(2));
SET32(3, RW(3) + -17536);
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 88), RW(3));
SET32(2, RW(2) + -17512);
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 144), RW(2));
SET32(3, RW(3) + -17496);
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 148), RW(3));
SET32(2, RW(2) + -17480);
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 152), RW(2));
SET32(3, RW(3) + -17464);
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 156), RW(3));
SET32(2, RW(2) + -17448);
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -17432);
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -17416);
wr32(c, (RW(17) + 164), RW(3));
wr32(c, (RW(17) + 168), RW(2));
SET64(31, 0x2c2df0); wr8(c, (RW(17) + 185), (u8)RW(0)); MOD_F_002AA880(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002C2E0C; }
SET64(31, 0x2c2e08); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002C2E08:;
SET64(2, RD(17) + RD(0));
L_002C2E0C:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002C2E20(Ctx *c) { /* func_002C2E20 */
ENTER(0x2c2e20);
SET32(29, RW(29) + -32);
SET64(6, RD(6) & 0xffff);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2c2e38); SET64(16, RD(4) + RD(0)); MOD_F_002AA920(c);
SET64(10, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(10, RW(10) + -22848);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -22864);
wr32(c, (RW(16) + 144), RW(10));
wr32(c, (RW(16) + 144), RW(3));
SET64(4, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -17584);
wr32(c, (RW(16) + 148), RW(10));
wr32(c, (RW(16) + 148), RW(2));
SET64(3, (s64)(s32)0x4e0000);
SET32(4, RW(4) + -17600);
wr32(c, (RW(16) + 152), RW(10));
wr32(c, (RW(16) + 152), RW(4));
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -17616);
wr32(c, (RW(16) + 156), RW(10));
wr32(c, (RW(16) + 156), RW(3));
SET64(7, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -17632);
wr32(c, (RW(16) + 160), RW(10));
wr32(c, (RW(16) + 160), RW(2));
SET64(6, (s64)(s32)0x4e0000);
SET32(7, RW(7) + -17648);
wr32(c, (RW(16) + 164), RW(10));
wr32(c, (RW(16) + 164), RW(7));
SET64(5, (s64)(s32)0x4e0000);
SET32(6, RW(6) + -17664);
wr32(c, (RW(16) + 168), RW(10));
SET64(4, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 168), RW(6));
SET32(5, RW(5) + -17568);
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 0), RW(5));
SET32(4, RW(4) + -17552);
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 84), RW(4));
SET32(3, RW(3) + -17536);
SET64(9, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 88), RW(3));
SET32(2, RW(2) + -17512);
SET64(8, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 144), RW(2));
SET32(9, RW(9) + -17496);
SET64(7, (s64)(s32)0x4e0000);
SET64(6, (s64)(s32)0x4e0000);
SET64(5, (s64)(s32)0x4e0000);
SET64(4, (s64)(s32)0x4e0000);
SET32(8, RW(8) + -17480);
wr32(c, (RW(16) + 148), RW(9));
SET32(7, RW(7) + -17464);
wr32(c, (RW(16) + 152), RW(8));
SET32(6, RW(6) + -17448);
wr32(c, (RW(16) + 156), RW(7));
SET32(5, RW(5) + -17432);
wr32(c, (RW(16) + 160), RW(6));
SET32(4, RW(4) + -17416);
wr32(c, (RW(16) + 164), RW(5));
SET32(3, RW(0) + 1);
wr32(c, (RW(16) + 168), RW(4));
SET64(2, RD(16) + RD(0));
wr32(c, (RW(16) + 172), RW(0));
wr32(c, (RW(16) + 176), RW(0));
wr32(c, (RW(16) + 180), RW(0));
wr8(c, (RW(16) + 184), (u8)RW(0));
wr8(c, (RW(16) + 185), (u8)RW(3));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002C2F60(c); return;
}

void MOD_F_002C2F60(Ctx *c) { /* func_002C2F60 */
ENTER(0x2c2f60);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(4, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2c2f7c);  rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002C2F90(c); return;
}

void MOD_F_002C2F90(Ctx *c) { /* func_002C2F90 */
ENTER(0x2c2f90);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(4, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2c2fac);  rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002C2FC0(c); return;
}

void MOD_F_002C2FC0(Ctx *c) { /* func_002C2FC0 */
ENTER(0x2c2fc0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(4, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2c2fdc);  rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002C2FF0(c); return;
}

void MOD_F_002C2FF0(Ctx *c) { /* func_002C2FF0 */
ENTER(0x2c2ff0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(4, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2c300c);  rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002C3020(c); return;
}

void MOD_F_002C3020(Ctx *c) { /* func_002C3020 */
ENTER(0x2c3020);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(4, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2c303c);  rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002C3050(c); return;
}

static void MOD_B_002C3050(Ctx *c, u32 entry) { /* func_002C3050 */
ENTER(entry);
switch (entry) { case 0x2c306c: goto L_002C306C; }
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002C309C; }
L_002C306C:;
SET64(2, (s64)(s32)0x4e0000);
SET64(5, RD(0) + RD(0));
SET32(2, RW(2) + -17360);
SET64(31, 0x2c3080); wr32(c, (RW(17) + 0), RW(2)); MOD_F_002A98C0(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002C30A0; }
SET64(4, RD(17) + RD(0));
SET64(31, 0x2c309c); SET32(5, RW(0) + 20); MOD_F_002A9680(c);
L_002C309C:;
SET64(2, RD(17) + RD(0));
L_002C30A0:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002C30C0(c); return;
}
void MOD_F_002C3050(Ctx *c) { MOD_B_002C3050(c, 0x2c3050); }
void MOD_F_002C306C(Ctx *c) { MOD_B_002C3050(c, 0x2c306c); }

void MOD_F_002C30C0(Ctx *c) { /* func_002C30C0 */
ENTER(0x2c30c0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002C310C; }
SET64(2, (s64)(s32)0x4e0000);
SET64(5, RD(0) + RD(0));
SET32(2, RW(2) + -17344);
SET64(31, 0x2c30f0); wr32(c, (RW(17) + 0), RW(2)); MOD_F_002A98C0(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002C3110; }
SET64(4, RD(17) + RD(0));
SET64(31, 0x2c310c); SET32(5, RW(0) + 20); MOD_F_002A9680(c);
L_002C310C:;
SET64(2, RD(17) + RD(0));
L_002C3110:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002C3130(c); return;
}

void MOD_F_002C3130(Ctx *c) { /* func_002C3130 */
ENTER(0x2c3130);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002C317C; }
SET64(2, (s64)(s32)0x4e0000);
SET64(5, RD(0) + RD(0));
SET32(2, RW(2) + -17328);
SET64(31, 0x2c3160); wr32(c, (RW(17) + 0), RW(2)); MOD_F_002A98C0(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002C3180; }
SET64(4, RD(17) + RD(0));
SET64(31, 0x2c317c); SET32(5, RW(0) + 20); MOD_F_002A9680(c);
L_002C317C:;
SET64(2, RD(17) + RD(0));
L_002C3180:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002C31A0(c); return;
}

void MOD_F_002C31A0(Ctx *c) { /* func_002C31A0 */
ENTER(0x2c31a0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002C31EC; }
SET64(2, (s64)(s32)0x4e0000);
SET64(5, RD(0) + RD(0));
SET32(2, RW(2) + -17312);
SET64(31, 0x2c31d0); wr32(c, (RW(17) + 0), RW(2)); MOD_F_002A98C0(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002C31F0; }
SET64(4, RD(17) + RD(0));
SET64(31, 0x2c31ec); SET32(5, RW(0) + 20); MOD_F_002A9680(c);
L_002C31EC:;
SET64(2, RD(17) + RD(0));
L_002C31F0:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002C3210(c); return;
}

void MOD_F_002C3210(Ctx *c) { /* func_002C3210 */
ENTER(0x2c3210);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002C325C; }
SET64(2, (s64)(s32)0x4e0000);
SET64(5, RD(0) + RD(0));
SET32(2, RW(2) + -17296);
SET64(31, 0x2c3240); wr32(c, (RW(17) + 0), RW(2)); MOD_F_002A98C0(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002C3260; }
SET64(4, RD(17) + RD(0));
SET64(31, 0x2c325c); SET32(5, RW(0) + 20); MOD_F_002A9680(c);
L_002C325C:;
SET64(2, RD(17) + RD(0));
L_002C3260:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002C3280(c); return;
}

void MOD_F_002C3280(Ctx *c) { /* func_002C3280 */
ENTER(0x2c3280);
SET32(4, RW(4) + -32); { MOD_F_002C2D50(c); return; }
MOD_F_002C3290(c); return;
}

void MOD_F_002C3290(Ctx *c) { /* func_002C3290 */
ENTER(0x2c3290);
SET32(4, RW(4) + -88); { MOD_F_002C2CE0(c); return; }
MOD_F_002C32A0(c); return;
}

void MOD_F_002C32A0(Ctx *c) { /* func_002C32A0 */
ENTER(0x2c32a0);
SET32(4, RW(4) + -144); { MOD_F_002C2CE0(c); return; }
MOD_F_002C32B0(c); return;
}

void MOD_F_002C32B0(Ctx *c) { /* func_002C32B0 */
ENTER(0x2c32b0);
SET32(4, RW(4) + -144); { MOD_F_002C2A60(c); return; }
MOD_F_002C32C0(c); return;
}

void MOD_F_002C32C0(Ctx *c) { /* func_002C32C0 */
ENTER(0x2c32c0);
SET32(4, RW(4) + -148); { MOD_F_002C2CE0(c); return; }
MOD_F_002C32D0(c); return;
}

void MOD_F_002C32D0(Ctx *c) { /* func_002C32D0 */
ENTER(0x2c32d0);
SET32(4, RW(4) + -148); { MOD_F_002C2C40(c); return; }
MOD_F_002C32E0(c); return;
}

void MOD_F_002C32E0(Ctx *c) { /* func_002C32E0 */
ENTER(0x2c32e0);
SET32(4, RW(4) + -152); { MOD_F_002C2CE0(c); return; }
MOD_F_002C32F0(c); return;
}

void MOD_F_002C32F0(Ctx *c) { /* func_002C32F0 */
ENTER(0x2c32f0);
SET32(4, RW(4) + -152); { MOD_F_002C2990(c); return; }
MOD_F_002C3300(c); return;
}

void MOD_F_002C3300(Ctx *c) { /* func_002C3300 */
ENTER(0x2c3300);
SET32(4, RW(4) + -156); { MOD_F_002C2CE0(c); return; }
MOD_F_002C3310(c); return;
}

void MOD_F_002C3310(Ctx *c) { /* func_002C3310 */
ENTER(0x2c3310);
SET32(4, RW(4) + -156); { MOD_F_002C2B70(c); return; }
MOD_F_002C3320(c); return;
}

void MOD_F_002C3320(Ctx *c) { /* func_002C3320 */
ENTER(0x2c3320);
SET32(4, RW(4) + -160); { MOD_F_002C2CE0(c); return; }
MOD_F_002C3330(c); return;
}

void MOD_F_002C3330(Ctx *c) { /* func_002C3330 */
ENTER(0x2c3330);
SET32(4, RW(4) + -160); { MOD_F_002C2B00(c); return; }
MOD_F_002C3340(c); return;
}

void MOD_F_002C3340(Ctx *c) { /* func_002C3340 */
ENTER(0x2c3340);
SET32(4, RW(4) + -164); { MOD_F_002C2CE0(c); return; }
MOD_F_002C3350(c); return;
}

void MOD_F_002C3350(Ctx *c) { /* func_002C3350 */
ENTER(0x2c3350);
SET32(4, RW(4) + -164); { MOD_F_002C2AC0(c); return; }
MOD_F_002C3360(c); return;
}

void MOD_F_002C3360(Ctx *c) { /* func_002C3360 */
ENTER(0x2c3360);
SET32(4, RW(4) + -168); { MOD_F_002C2CE0(c); return; }
MOD_F_002C3370(c); return;
}

void MOD_F_002C3370(Ctx *c) { /* func_002C3370 */
ENTER(0x2c3370);
SET32(4, RW(4) + -168); { MOD_F_002C2AD0(c); return; }
MOD_F_002C3380(c); return;
}

void MOD_F_002C3380(Ctx *c) { /* func_002C3380 */
ENTER(0x2c3380);
SET64(2, (s64)(s32)0x4b0000);
SET32(2, RW(2) + 8488); return;
MOD_F_002C3390(c); return;
}

void MOD_F_002C3390(Ctx *c) { /* func_002C3390 */
ENTER(0x2c3390);
 return;
MOD_F_002C33A0(c); return;
}

void MOD_F_002C33A0(Ctx *c) { /* func_002C33A0 */
ENTER(0x2c33a0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002C3450; }
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -17280);
SET32(3, RW(3) + -17272);
wr32(c, (RW(17) + 56), RW(2));
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 20), RW(3));
SET32(2, RW(2) + -17260);
wr32(c, (RW(17) + 36), RW(2));
SET64(4, (s32)rd32(c, (RW(17) + 68)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 68), RW(0)); goto L_002C3400; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c33fc); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 68), RW(0));
L_002C3400:;
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_002C343C; }
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + 5696);
SET32(3, RW(3) + 5704);
wr32(c, (RW(17) + 56), RW(2));
SET64(4, RD(17) + RD(0));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 20), RW(3));
SET32(2, RW(2) + 5716);
SET64(5, RD(0) + RD(0));
SET64(31, 0x2c3438); wr32(c, (RW(17) + 36), RW(2)); MOD_F_00139F40(c);
SET64(2, RD(16) << 48);
L_002C343C:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002C3454; }
SET64(31, 0x2c3450); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002C3450:;
SET64(2, RD(17) + RD(0));
L_002C3454:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002C3470(c); return;
}

void MOD_F_002C3470(Ctx *c) { hle_movie_step(c); } /* func_002C3470 */

void MOD_F_002C3620(Ctx *c) { /* func_002C3620 */
ENTER(0x2c3620);
wr16(c, (RW(4) + 0), (u16)RW(0));
wr16(c, (RW(4) + 64), (u16)RW(5));
wr8(c, (RW(4) + 72), (u8)RW(0)); return;
}

void MOD_F_002C3630(Ctx *c) { /* func_002C3630 */
ENTER(0x2c3630);
SET32(29, RW(29) + -32);
SET32(5, RW(0) + 1536);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2c3648); SET64(16, RD(4) + RD(0)); MOD_F_0013A050(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + 5696);
SET64(4, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 56), RW(3));
SET32(2, RW(2) + 5704);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 20), RW(2));
SET32(3, RW(3) + 5716);
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 36), RW(3));
SET32(2, RW(2) + -17280);
wr16(c, (RW(16) + 60), (u16)RW(0));
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 56), RW(2));
SET32(4, RW(4) + -17272);
SET32(3, RW(3) + -17260);
wr32(c, (RW(16) + 20), RW(4));
wr32(c, (RW(16) + 36), RW(3));
SET64(2, RD(16) + RD(0));
wr32(c, (RW(16) + 68), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002C36B0(c); return;
}

void MOD_F_002C36B0(Ctx *c) { /* func_002C36B0 */
ENTER(0x2c36b0);
SET32(4, RW(4) + -4); { MOD_F_002C33A0(c); return; }
MOD_F_002C36C0(c); return;
}

void MOD_F_002C36C0(Ctx *c) { /* func_002C36C0 */
ENTER(0x2c36c0);
SET32(4, RW(4) + -24); { MOD_F_002C33A0(c); return; }
MOD_F_002C36D0(c); return;
}

void MOD_F_002C36D0(Ctx *c) { /* func_002C36D0 */
ENTER(0x2c36d0);
SET64(2, (s64)(s32)0x4b0000);
SET32(2, RW(2) + 8560); return;
MOD_F_002C36E0(c); return;
}

void MOD_F_002C36E0(Ctx *c) { /* func_002C36E0 */
ENTER(0x2c36e0);
 return;
MOD_F_002C36F0(c); return;
}

void MOD_F_002C36F0(Ctx *c) { /* func_002C36F0 */
ENTER(0x2c36f0);
L_002C36F0:;
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(31, 0x2c3710); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_00138DF0(c);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2c371c); SET32(5, RW(0) + -1); MOD_F_0013E100(c);
SET64(31, 0x2c3724);  MOD_F_00138DF0(c);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2c3730); SET32(5, RW(0) + -1); MOD_F_0013E160(c);
SET64(3, rd16(c, (RW(19) + 0)));
SET64(3, RSD(3) < (s64)2);
if (RD(3) != RD(0)) { SET64(4, rd16(c, (RW(19) + 0))); goto L_002C382C; }
SET64(2, (s32)rd32(c, (RW(19) + 92)));
{ int t = RD(2) == RD(0);  if (t) goto L_002C37F8; }
SET64(4, (s32)rd32(c, (RW(19) + 96)));
{ int t = RD(4) == RD(0);  if (t) goto L_002C37F8; }
SET64(2, rd8(c, (RW(2) + 504)));
SET64(2, RD(2) & 0x1);
SET64(2, RD(0) < RD(2));
{ int t = RD(2) == RD(0);  if (t) goto L_002C37F8; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c377c);  rt_call(c, t); }
SET64(3, RD(2) & 0xffff);
SET64(2, rd16(c, (RW(19) + 84)));
if (RD(2) != RD(3)) { wr16(c, (RW(19) + 84), (u16)RW(3)); goto L_002C379C; }
SET64(2, rd8(c, (RW(19) + 60)));
{ int t = RD(2) == RD(0);  if (t) goto L_002C37F8; }
wr16(c, (RW(19) + 84), (u16)RW(3));
L_002C379C:;
SET64(5, RD(3) & 0xffff);
SET64(4, (s32)rd32(c, (RW(19) + 92)));
SET64(31, 0x2c37ac); SET32(6, RW(0) + 1); MOD_F_00144B40(c);
SET64(2, rd8(c, (RW(19) + 60)));
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(19) + 92))); goto L_002C37EC; }
SET64(31, 0x2c37c0);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
if (RD(5) == RD(0)) { SET64(4, (s32)rd32(c, (RW(19) + 92))); goto L_002C37D4; }
SET32(5, RW(5) + 672);
SET64(4, (s32)rd32(c, (RW(19) + 92)));
L_002C37D4:;
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 372)));
{ u32 t = RW(25); SET64(31, 0x2c37e4);  rt_call(c, t); }
wr8(c, (RW(19) + 60), (u8)RW(0)); goto L_002C37F8;
L_002C37EC:;
SET64(31, 0x2c37f4);  MOD_F_001431E0(c);
wr8(c, (RW(19) + 60), (u8)RW(0));
L_002C37F8:;
SET64(2, (s64)(s32)0x520000);
c->f[12].u = rd32(c, (RW(2) + 12688));
SET64(31, 0x2c3808); SET64(4, (s32)rd32(c, (RW(19) + 104))); MOD_F_00172BD0(c);
SET64(3, rd8(c, (RW(19) + 228)));
{ int t = RD(3) == RD(0);  if (t) goto L_002C3828; }
SET64(4, (s32)rd32(c, (RW(19) + 96)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x2c3828);  rt_call(c, t); }
L_002C3828:;
SET64(4, rd16(c, (RW(19) + 0)));
L_002C382C:;
SET32(3, RW(0) + 100);
if (RD(4) == RD(3)) { SET64(2, (s32)rd32(c, (RW(19) + 104))); { MOD_F_002C4054(c); return; } }
SET32(3, RW(0) + 15);
if (RD(4) == RD(3)) { SET64(4, (s32)rd32(c, (RW(19) + 96))); goto L_002C3E50; }
SET32(3, RW(0) + 12);
if (RD(4) == RD(3)) { SET64(2, (s32)rd32(c, (RW(19) + 116))); goto L_002C3D98; }
SET32(3, RW(0) + 11);
if (RD(4) == RD(3)) { SET64(4, (s32)rd32(c, (RW(19) + 104))); goto L_002C3D08; }
SET32(3, RW(0) + 10);
if (RD(4) == RD(3)) { SET32(2, RW(0) + 1); goto L_002C3C8C; }
SET32(3, RW(0) + 3);
if (RD(4) == RD(3)) { SET64(4, (s32)rd32(c, (RW(19) + 104))); goto L_002C3C4C; }
SET32(3, RW(0) + 2);
if (RD(4) == RD(3)) { SET64(2, (s32)rd32(c, (RW(19) + 96))); goto L_002C3BF8; }
SET32(3, RW(0) + 1);
if (RD(4) == RD(3)) { SET64(4, (s32)rd32(c, (RW(19) + 108))); goto L_002C3B14; }
{ int t = RD(4) == RD(0);  if (t) goto L_002C389C; }
SET64(31, rd64(c, (RW(29) + 64))); { MOD_F_002C40A0(c); return; }
L_002C389C:;
SET64(4, (s64)(s32)0x540000);
SET64(31, 0x2c38a8); SET32(4, RW(4) + -27512); MOD_F_002C4EF0(c);
SET64(31, 0x2c38b0); SET32(4, RW(0) + 12); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002C38C0; }
SET64(31, 0x2c38c0); SET64(4, RD(16) + RD(0)); MOD_F_002DC3D0(c);
L_002C38C0:;
SET64(4, RD(16) + RD(0));
SET32(5, RW(0) + 3);
SET64(31, 0x2c38d0); wr32(c, (RW(19) + 108), RW(16)); MOD_F_002DC250(c);
wr8(c, (RW(29) + 92), (u8)RW(0));
SET32(5, RW(0) + 2099);
SET64(2, rd8(c, (RW(29) + 92)));
SET32(6, RW(29) + 92);
SET64(2, RD(2) | 0x1);
wr8(c, (RW(29) + 92), (u8)RW(2));
SET64(4, (s32)rd32(c, (RW(19) + 108)));
SET64(31, 0x2c38f4); SET64(7, RD(0) + RD(0)); MOD_F_002DC0F0(c);
wr8(c, (RW(29) + 88), (u8)RW(0));
SET32(5, RW(0) + 2096);
SET64(4, (s32)rd32(c, (RW(19) + 108)));
SET32(6, RW(29) + 88);
SET64(31, 0x2c390c); SET32(7, RW(0) + 1); MOD_F_002DC0F0(c);
wr8(c, (RW(29) + 84), (u8)RW(0));
SET32(5, RW(0) + 12622);
SET64(4, (s32)rd32(c, (RW(19) + 108)));
SET32(6, RW(29) + 84);
SET64(31, 0x2c3924); SET32(7, RW(0) + 2); MOD_F_002DC0F0(c);
SET64(31, 0x2c392c);  MOD_F_001395A0(c);
SET64(31, 0x2c3934);  MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(2) + 20)));
SET64(31, 0x2c3940); SET32(5, RW(0) + 118); MOD_F_001B7490(c);
wr32(c, (RW(19) + 72), RW(2));
SET32(4, RW(0) + 1424);
SET32(2, RW(0) + 1);
SET64(31, 0x2c3954); wr16(c, (RW(19) + 0), (u16)RW(2)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002C3974; }
SET32(6, RW(0) + 100);
SET64(4, RD(16) + RD(0));
SET32(5, RW(0) + 5376);
SET64(7, RD(6) + RD(0));
SET64(31, 0x2c3974); SET64(8, RD(6) + RD(0)); MOD_F_00161A20(c);
L_002C3974:;
wr32(c, (RW(19) + 112), RW(16));
SET32(2, RW(0) + 1);
wr8(c, (RW(16) + 228), (u8)RW(2));
SET64(31, 0x2c3988); SET32(4, RW(0) + 100); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002C39E4; }
SET64(4, RD(16) + RD(0));
SET64(31, 0x2c399c); SET32(5, RW(0) + 1536); MOD_F_0013A050(c);
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -17104);
SET32(2, RW(2) + -17096);
wr32(c, (RW(16) + 56), RW(3));
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 20), RW(2));
SET32(3, RW(3) + -17084);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 36), RW(3));
SET32(2, RW(2) + -32304);
wr32(c, (RW(16) + 60), RW(0));
wr32(c, (RW(16) + 76), RW(2));
wr32(c, (RW(16) + 72), RW(0));
wr32(c, (RW(16) + 80), RW(0));
wr32(c, (RW(16) + 84), RW(0));
wr32(c, (RW(16) + 88), RW(0));
wr32(c, (RW(16) + 92), RW(0));
L_002C39E4:;
wr32(c, (RW(19) + 100), RW(16));
wr32(c, (RW(16) + 80), RW(19));
SET64(5, (s32)rd32(c, (RW(19) + 100)));
SET64(31, 0x2c39f8); SET64(4, RD(19) + RD(0)); MOD_F_0013A480(c);
SET64(31, 0x2c3a00); SET32(4, RW(0) + 8); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002C3A10; }
SET64(31, 0x2c3a10); SET64(4, RD(16) + RD(0)); MOD_F_003B6410(c);
L_002C3A10:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x2c3a1c); wr32(c, (RW(19) + 120), RW(16)); MOD_F_003B6340(c);
SET64(2, (s64)(s32)0x3ecc0000);
SET64(3, (s64)(s32)0x3ea80000);
SET64(2, RD(2) | 0xcccd);
SET64(3, RD(3) | 0xf5c3);
c->f[13].u = RW(2);
SET64(4, (s32)rd32(c, (RW(19) + 120)));
c->f[12].u = RW(3);
SET64(2, (s64)(s32)0x3f4c0000);
SET64(3, (s64)(s32)0x40200000);
SET64(2, RD(2) | 0xcccd);
c->f[14].u = RW(3);
c->f[15].u = RW(2);
SET64(31, 0x2c3a54); SET32(5, RW(0) + 2); MOD_F_003B61B0(c);
SET64(31, 0x2c3a5c); SET32(4, RW(0) + 400); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002C3AC4; }
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x3f800000);
SET32(3, RW(3) + -23936);
SET32(4, RW(16) + 64);
wr32(c, (RW(16) + 388), RW(3));
SET32(5, RW(0) + 1);
wr32(c, (RW(16) + 16), RW(0));
wr32(c, (RW(16) + 20), RW(0));
wr32(c, (RW(16) + 24), RW(0));
wr32(c, (RW(16) + 28), RW(2));
wr32(c, (RW(16) + 32), RW(0));
wr32(c, (RW(16) + 36), RW(0));
wr32(c, (RW(16) + 40), RW(0));
wr32(c, (RW(16) + 44), RW(2));
wr32(c, (RW(16) + 48), RW(0));
wr32(c, (RW(16) + 52), RW(0));
wr32(c, (RW(16) + 56), RW(0));
SET64(31, 0x2c3ab0); wr32(c, (RW(16) + 60), RW(2)); MOD_F_0014CE40(c);
wr32(c, (RW(16) + 368), RW(0));
wr32(c, (RW(16) + 372), RW(0));
wr32(c, (RW(16) + 376), RW(0));
wr32(c, (RW(16) + 380), RW(0));
wr8(c, (RW(16) + 384), (u8)RW(0));
L_002C3AC4:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x2c3ad0); wr32(c, (RW(19) + 104), RW(16)); MOD_F_00173170(c);
SET64(31, 0x2c3ad8);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
if (RD(5) == RD(0)) { SET64(4, (s32)rd32(c, (RW(19) + 104))); goto L_002C3AEC; }
SET32(5, RW(5) + 672);
SET64(4, (s32)rd32(c, (RW(19) + 104)));
L_002C3AEC:;
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(31, 0x2c3afc);  MOD_F_00173020(c);
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(31, 0x2c3b0c); SET64(4, (s32)rd32(c, (RW(19) + 104))); MOD_F_00172BD0(c);
 { MOD_F_002C409C(c); return; }
L_002C3B14:;
SET64(31, 0x2c3b1c); SET32(5, RW(0) + -1); MOD_F_002DBF70(c);
{ int t = RD(2) != RD(0);  if (t) { MOD_F_002C409C(c); return; } }
SET64(3, (s32)rd32(c, (RW(19) + 100)));
SET64(4, (s32)rd32(c, (RW(3) + 60)));
{ int t = RD(4) == RD(0); SET64(16, RD(0) + RD(0)); if (t) goto L_002C3B50; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 156)));
{ u32 t = RW(25); SET64(31, 0x2c3b44);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002C3B50; }
SET64(16, RD(0) + (s64)1);
L_002C3B50:;
{ int t = RD(16) != RD(0);  if (t) { MOD_F_002C409C(c); return; } }
SET64(31, 0x2c3b60);  MOD_F_001395A0(c);
SET64(31, 0x2c3b68);  MOD_F_001395A0(c);
SET64(3, (s32)rd32(c, (RW(19) + 72)));
{ int t = RSD(3) < 0; SET64(4, (s32)rd32(c, (RW(2) + 20))); if (t) goto L_002C3B90; }
SET64(2, (s32)rd32(c, (RW(4) + 4)));
SET32(3, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET64(31, 0x2c3b88); SET64(4, (s32)rd32(c, (RW(2) + 0))); MOD_F_001B7EC0(c);
SET64(3, RD(2) & 0xff); goto L_002C3B94;
L_002C3B90:;
SET64(3, RD(0) + RD(0));
L_002C3B94:;
{ int t = RD(3) != RD(0);  if (t) { MOD_F_002C409C(c); return; } }
SET64(31, 0x2c3ba4); SET64(4, RD(19) + RD(0)); MOD_F_002C4480(c);
SET64(31, 0x2c3bac); SET64(17, (s32)rd32(c, (RW(19) + 72))); MOD_F_001395A0(c);
SET64(31, 0x2c3bb4);  MOD_F_001395A0(c);
{ int t = RSD(17) < 0; SET64(16, (s32)rd32(c, (RW(2) + 20))); if (t) goto L_002C3BEC; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, RD(16) + RD(0));
c->f[12].u = RW(2);
SET64(31, 0x2c3bd0); SET64(5, RD(17) + RD(0)); MOD_F_001B7360(c);
SET64(2, (s32)rd32(c, (RW(16) + 4)));
SET32(3, RW(17) << 2);
c->f[12].u = RW(0);
SET32(2, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x2c3bec); SET64(5, RD(0) + RD(0)); MOD_F_001B82A0(c);
L_002C3BEC:;
SET32(3, RW(0) + 2);
wr16(c, (RW(19) + 0), (u16)RW(3)); { MOD_F_002C409C(c); return; }
L_002C3BF8:;
SET64(2, (s32)rd32(c, (RW(2) + 4)));
wr8(c, (RW(2) + 167), (u8)RW(0));
SET64(2, (s32)rd32(c, (RW(19) + 116)));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c3c18); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(31, 0x2c3c20);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
{ int t = RD(5) == RD(0);  if (t) goto L_002C3C30; }
SET32(5, RW(5) + 672);
L_002C3C30:;
SET64(2, (s64)(s32)0x490000);
c->f[12].u = rd32(c, (RW(2) + 18784));
SET64(31, 0x2c3c40); SET64(4, (s32)rd32(c, (RW(19) + 104))); MOD_F_00173100(c);
SET32(3, RW(0) + 3);
wr16(c, (RW(19) + 0), (u16)RW(3)); { MOD_F_002C409C(c); return; }
L_002C3C4C:;
SET64(31, 0x2c3c54);  MOD_F_00172B30(c);
{ int t = RD(2) == RD(0);  if (t) { MOD_F_002C409C(c); return; } }
SET64(2, (s32)rd32(c, (RW(19) + 96)));
SET32(3, RW(0) + 1);
SET64(2, (s32)rd32(c, (RW(2) + 4)));
wr8(c, (RW(2) + 167), (u8)RW(3));
SET64(4, (s32)rd32(c, (RW(19) + 104)));
SET64(25, (s32)rd32(c, (RW(4) + 388)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2c3c80);  rt_call(c, t); }
SET32(3, RW(0) + 10);
wr16(c, (RW(19) + 0), (u16)RW(3)); { MOD_F_002C409C(c); return; }
L_002C3C8C:;
SET64(31, 0x2c3c94); wr8(c, (RW(19) + 228), (u8)RW(2)); MOD_F_001395A0(c);
SET64(31, 0x2c3c9c);  MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(2) + 20)));
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(31, 0x2c3cb0); SET64(5, (s32)rd32(c, (RW(19) + 72))); MOD_F_001B7360(c);
SET64(31, 0x2c3cb8); SET64(16, (s32)rd32(c, (RW(19) + 72))); MOD_F_001395A0(c);
SET64(31, 0x2c3cc0);  MOD_F_001395A0(c);
SET64(3, (s32)rd32(c, (RW(2) + 20)));
SET32(4, RW(16) << 2);
SET64(3, (s32)rd32(c, (RW(3) + 4)));
SET32(3, RW(3) + RW(4));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
SET64(4, (s32)rd32(c, (RW(3) + 0)));
if (RD(4) == RD(0)) { SET64(3, (s32)rd32(c, (RW(19) + 96))); goto L_002C3CEC; }
SET64(31, 0x2c3ce8);  MOD_F_0029CAE0(c);
SET64(3, (s32)rd32(c, (RW(19) + 96)));
L_002C3CEC:;
SET64(3, (s32)rd32(c, (RW(3) + 4)));
SET64(3, rd8(c, (RW(3) + 180)));
{ int t = RD(3) == RD(0);  if (t) { MOD_F_002C409C(c); return; } }
SET32(3, RW(0) + 15);
wr16(c, (RW(19) + 0), (u16)RW(3)); { MOD_F_002C409C(c); return; }
L_002C3D08:;
SET64(31, 0x2c3d10);  MOD_F_00172B30(c);
{ int t = RD(2) == RD(0);  if (t) { MOD_F_002C409C(c); return; } }
SET64(31, 0x2c3d20); SET64(4, (s32)rd32(c, (RW(19) + 120))); MOD_F_003B60F0(c);
SET64(4, (s32)rd32(c, (RW(19) + 116)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2c3d34);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(19) + 96)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c3d48);  rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(19) + 100)));
SET32(4, RW(0) + 20);
SET64(2, (s64)(s32)0x3f800000);
wr16(c, (RW(3) + 0), (u16)RW(4));
wr32(c, (RW(29) + 80), RW(2));
SET64(31, 0x2c3d64); SET64(16, (s32)rd32(c, (RW(19) + 72))); MOD_F_001395A0(c);
SET64(31, 0x2c3d6c);  MOD_F_001395A0(c);
{ int t = RSD(16) < 0; SET64(4, (s32)rd32(c, (RW(2) + 20))); if (t) goto L_002C3D8C; }
SET64(2, (s32)rd32(c, (RW(4) + 4)));
SET32(3, RW(16) << 2);
SET32(2, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x2c3d8c); SET32(5, RW(29) + 80); MOD_F_001B80B0(c);
L_002C3D8C:;
SET32(3, RW(0) + 12);
wr16(c, (RW(19) + 0), (u16)RW(3)); { MOD_F_002C409C(c); return; }
L_002C3D98:;
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2c3dac);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) { MOD_F_002C409C(c); return; } }
SET64(4, (s32)rd32(c, (RW(19) + 100)));
SET32(3, RW(0) + 4);
SET64(4, (s32)rd32(c, (RW(4) + 48)));
{ int t = RD(4) != RD(3);  if (t) { MOD_F_002C409C(c); return; } }
SET64(4, (s32)rd32(c, (RW(19) + 92)));
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 364)));
{ u32 t = RW(25); SET64(31, 0x2c3ddc);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) { MOD_F_002C409C(c); return; } }
SET64(4, (s32)rd32(c, (RW(19) + 96)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 40)));
{ u32 t = RW(25); SET64(31, 0x2c3df8);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) { MOD_F_002C409C(c); return; } }
SET64(31, 0x2c3e08);  MOD_F_001395A0(c);
SET64(31, 0x2c3e10);  MOD_F_001395A0(c);
SET64(31, 0x2c3e18); SET64(4, (s32)rd32(c, (RW(2) + 20))); MOD_F_001B7080(c);
{ int t = RD(2) == RD(0);  if (t) { MOD_F_002C409C(c); return; } }
SET64(31, 0x2c3e28); SET64(4, (s32)rd32(c, (RW(19) + 120))); MOD_F_003B6090(c);
{ int t = RD(2) == RD(0);  if (t) { MOD_F_002C409C(c); return; } }
SET64(4, (s32)rd32(c, (RW(19) + 104)));
SET64(25, (s32)rd32(c, (RW(4) + 388)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2c3e44);  rt_call(c, t); }
SET32(3, RW(0) + 100);
wr16(c, (RW(19) + 0), (u16)RW(3)); { MOD_F_002C409C(c); return; }
L_002C3E50:;
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2c3e60);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(19) + 116)));
c->f[12].u = c->f[0].u;
SET64(31, 0x2c3e70); SET32(4, RW(2) + 192); MOD_F_00162AD0(c);
SET64(4, (s32)rd32(c, (RW(19) + 116)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c3e84);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(19) + 96)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 40)));
{ u32 t = RW(25); SET64(31, 0x2c3e98);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) { MOD_F_002C409C(c); return; } }
SET64(4, (s32)rd32(c, (RW(19) + 96)));
SET32(18, RW(0) + -1);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
{ int t = RD(3) != RD(0); SET64(17, RD(0) + RD(0)); if (t) { MOD_F_002C3F80(c); return; } }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2c3ec4);  rt_call(c, t); }
SET64(16, RD(2) << 48);
SET64(16, RSD(16) >> 48);
SET32(3, RW(16) + 1);
SET64(1, RD(3) < (u64)(s64)6);
if (RD(1) == RD(0)) { SET32(3, RW(0) + -1); { MOD_F_002C3F60(c); return; } }
SET64(4, (s64)(s32)0x4b0000);
SET32(3, RW(3) << 2);
SET32(4, RW(4) + 8528);
SET32(3, RW(3) + RW(4));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
{ u32 t = RW(3);  switch (t) { case 0x2c36f0: goto L_002C36F0; default: rt_jump(c, t); return; } }
}

static void MOD_B_002C3EF8(Ctx *c, u32 entry) { /* func_002C3EF8 */
ENTER(entry);
switch (entry) { case 0x2c3f00: goto L_002C3F00; case 0x2c3f08: goto L_002C3F08; case 0x2c3f10: goto L_002C3F10; case 0x2c3f18: goto L_002C3F18; case 0x2c3f60: goto L_002C3F60; case 0x2c3f80: goto L_002C3F80; case 0x2c4054: goto L_002C4054; case 0x2c409c: goto L_002C409C; case 0x2c40a0: goto L_002C40A0; }
SET32(18, RW(0) + 1); goto L_002C3F5C;
L_002C3F00:;
SET32(18, RW(0) + 2); goto L_002C3F5C;
L_002C3F08:;
SET32(18, RW(0) + 4); goto L_002C3F5C;
L_002C3F10:;
SET32(18, RW(0) + 3); goto L_002C3F5C;
L_002C3F18:;
SET64(31, 0x2c3f20);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
{ int t = RD(5) == RD(0);  if (t) goto L_002C3F30; }
SET32(5, RW(5) + 672);
L_002C3F30:;
SET64(2, (s64)(s32)0x490000);
c->f[12].u = rd32(c, (RW(2) + 18784));
SET64(31, 0x2c3f40); SET64(4, (s32)rd32(c, (RW(19) + 104))); MOD_F_00173020(c);
SET64(4, (s32)rd32(c, (RW(19) + 92)));
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 376)));
{ u32 t = RW(25); SET64(31, 0x2c3f54);  rt_call(c, t); }
SET32(3, RW(0) + 11);
wr16(c, (RW(19) + 0), (u16)RW(3));
L_002C3F5C:;
SET32(3, RW(0) + -1);
L_002C3F60:;
if (RD(16) == RD(3)) { SET32(3, RW(0) + -1); goto L_002C3F70; }
wr16(c, (RW(19) + 124), (u16)RW(16));
SET32(3, RW(0) + -1);
L_002C3F70:;
if (RD(16) != RD(3)) { SET32(3, RW(0) + -1); goto L_002C4028; }
SET64(17, RD(0) + (s64)1); goto L_002C4024;
L_002C3F80:;
SET32(2, RW(0) + 1);
if (RD(3) == RD(2)) { SET64(25, (s32)rd32(c, (RW(4) + 16))); goto L_002C3F9C; }
SET32(2, RW(0) + 4);
if (RD(3) != RD(2)) { wr32(c, (RW(19) + 64), RW(0)); goto L_002C4000; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
L_002C3F9C:;
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2c3fa8);  rt_call(c, t); }
SET64(4, RD(2) << 48);
SET32(3, RW(0) + -1);
SET64(4, RSD(4) >> 48);
if (RD(4) == RD(3)) { SET64(18, RD(0) + RD(0)); goto L_002C4024; }
SET32(3, RW(0) + 2);
{ int t = RD(4) == RD(3);  if (t) goto L_002C3FF4; }
SET32(3, RW(0) + 1);
if (RD(4) == RD(3)) { SET32(3, RW(0) + 10); goto L_002C3FEC; }
if (RD(4) == RD(0)) { SET32(3, RW(0) + 10); goto L_002C3FE4; }
 goto L_002C4024;
L_002C3FE4:;
wr16(c, (RW(19) + 0), (u16)RW(3)); goto L_002C4024;
L_002C3FEC:;
wr16(c, (RW(19) + 0), (u16)RW(3)); goto L_002C4024;
L_002C3FF4:;
SET64(18, RD(0) + RD(0));
 goto L_002C4024;
L_002C4000:;
SET64(4, (s32)rd32(c, (RW(19) + 96)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2c4014); SET64(18, RD(0) + RD(0)); rt_call(c, t); }
SET32(3, RW(0) + -1);
{ int t = RD(2) != RD(3);  if (t) goto L_002C4024; }
SET64(17, RD(0) + (s64)1);
L_002C4024:;
SET32(3, RW(0) + -1);
L_002C4028:;
{ int t = RD(18) == RD(3);  if (t) goto L_002C409C; }
SET64(2, RD(17) & 0xff);
SET64(5, RD(18) + RD(0));
SET64(6, RD(2) ^ RD(0));
SET64(4, RD(19) + RD(0));
SET64(31, 0x2c4048); SET64(6, RD(6) < (u64)(s64)1); MOD_F_002C40E0(c);
SET32(3, RW(0) + 10);
wr16(c, (RW(19) + 0), (u16)RW(3)); goto L_002C409C;
L_002C4054:;
SET64(4, (s32)rd32(c, (RW(2) + 76)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2c4068);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002C409C; }
SET64(31, 0x2c4078); SET64(4, RD(19) + RD(0)); MOD_F_002C4920(c);
SET64(31, 0x2c4080); SET64(4, RD(19) + RD(0)); MOD_F_00139AC0(c);
SET64(2, RD(0) | 0xffff);
SET64(4, (s64)(s32)0x540000);
SET32(4, RW(4) + -27512);
SET64(31, 0x2c4094); wr16(c, (RW(19) + 0), (u16)RW(2)); MOD_F_002C4EF0(c);
SET64(31, 0x2c409c);  MOD_F_0023C3F0(c);
L_002C409C:;
SET64(31, rd64(c, (RW(29) + 64)));
L_002C40A0:;
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_002C40C0(c); return;
}
void MOD_F_002C3EF8(Ctx *c) { MOD_B_002C3EF8(c, 0x2c3ef8); }
void MOD_F_002C3F00(Ctx *c) { MOD_B_002C3EF8(c, 0x2c3f00); }
void MOD_F_002C3F08(Ctx *c) { MOD_B_002C3EF8(c, 0x2c3f08); }
void MOD_F_002C3F10(Ctx *c) { MOD_B_002C3EF8(c, 0x2c3f10); }
void MOD_F_002C3F18(Ctx *c) { MOD_B_002C3EF8(c, 0x2c3f18); }
void MOD_F_002C3F60(Ctx *c) { MOD_B_002C3EF8(c, 0x2c3f60); }
void MOD_F_002C3F80(Ctx *c) { MOD_B_002C3EF8(c, 0x2c3f80); }
void MOD_F_002C4054(Ctx *c) { MOD_B_002C3EF8(c, 0x2c4054); }
void MOD_F_002C409C(Ctx *c) { MOD_B_002C3EF8(c, 0x2c409c); }
void MOD_F_002C40A0(Ctx *c) { MOD_B_002C3EF8(c, 0x2c40a0); }

void MOD_F_002C40C0(Ctx *c) { /* func_002C40C0 */
ENTER(0x2c40c0);
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(2);
 return;
}

void MOD_F_002C40D0(Ctx *c) { /* func_002C40D0 */
ENTER(0x2c40d0);
 return;
MOD_F_002C40E0(c); return;
}

void MOD_F_002C40E0(Ctx *c) { /* func_002C40E0 */
ENTER(0x2c40e0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 96)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 40)));
{ u32 t = RW(25); SET64(31, 0x2c4110); SET64(16, RD(5) + RD(0)); rt_call(c, t); }
if (RD(2) == RD(0)) { SET64(31, rd64(c, (RW(29) + 48))); goto L_002C445C; }
if (RD(18) == RD(0)) { SET64(2, (s32)rd32(c, (RW(17) + 128))); goto L_002C41A8; }
SET64(4, (s32)rd32(c, (RW(17) + 96)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x2c4134);  rt_call(c, t); }
SET64(3, (s64)(s32)0x540000);
SET32(5, RW(17) + 156);
SET32(3, RW(3) + -27512);
SET32(4, RW(0) + 9);
SET64(2, (s32)rd32(c, (RW(3) + 0)));
SET32(6, RW(3) + 28);
wr32(c, (RW(17) + 128), RW(2));
SET64(2, (s32)rd32(c, (RW(3) + 4)));
wr32(c, (RW(17) + 132), RW(2));
SET64(2, (s32)rd32(c, (RW(3) + 8)));
wr32(c, (RW(17) + 136), RW(2));
SET64(2, (s32)rd32(c, (RW(3) + 12)));
wr32(c, (RW(17) + 140), RW(2));
SET64(2, (s32)rd32(c, (RW(3) + 16)));
wr32(c, (RW(17) + 144), RW(2));
SET64(2, (s32)rd32(c, (RW(3) + 20)));
wr32(c, (RW(17) + 148), RW(2));
SET64(2, (s32)rd32(c, (RW(3) + 24)));
wr32(c, (RW(17) + 152), RW(2));
L_002C4180:;
SET64(3, (s32)rd32(c, (RW(6) + 0)));
SET32(4, RW(4) + -1);
SET64(2, (s32)rd32(c, (RW(6) + 4)));
wr32(c, (RW(5) + 0), RW(3));
SET32(6, RW(6) + 8);
wr32(c, (RW(5) + 4), RW(2));
{ int t = RSD(4) > 0; SET32(5, RW(5) + 8); if (t) { POLL(); goto L_002C4180; } }
SET64(4, (s32)rd32(c, (RW(17) + 96))); goto L_002C4220;
L_002C41A8:;
SET64(3, (s64)(s32)0x540000);
SET32(3, RW(3) + -27512);
SET32(6, RW(17) + 156);
SET32(5, RW(3) + 28);
SET32(4, RW(0) + 9);
wr32(c, (RW(3) + 0), RW(2));
SET64(2, (s32)rd32(c, (RW(17) + 132)));
wr32(c, (RW(3) + 4), RW(2));
SET64(2, (s32)rd32(c, (RW(17) + 136)));
wr32(c, (RW(3) + 8), RW(2));
SET64(2, (s32)rd32(c, (RW(17) + 140)));
wr32(c, (RW(3) + 12), RW(2));
SET64(2, (s32)rd32(c, (RW(17) + 144)));
wr32(c, (RW(3) + 16), RW(2));
SET64(2, (s32)rd32(c, (RW(17) + 148)));
wr32(c, (RW(3) + 20), RW(2));
SET64(2, (s32)rd32(c, (RW(17) + 152)));
wr32(c, (RW(3) + 24), RW(2));
L_002C41F0:;
SET64(3, (s32)rd32(c, (RW(6) + 0)));
SET32(4, RW(4) + -1);
SET64(2, (s32)rd32(c, (RW(6) + 4)));
wr32(c, (RW(5) + 0), RW(3));
SET32(6, RW(6) + 8);
wr32(c, (RW(5) + 4), RW(2));
{ int t = RSD(4) > 0; SET32(5, RW(5) + 8); if (t) { POLL(); goto L_002C41F0; } }
SET64(4, (s64)(s32)0x540000);
SET64(31, 0x2c421c); SET32(4, RW(4) + -27512); MOD_F_002C4EF0(c);
SET64(4, (s32)rd32(c, (RW(17) + 96)));
L_002C4220:;
if (RD(4) == RD(0)) { SET32(2, RW(0) + 4); goto L_002C423C; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c4238); SET32(5, RW(0) + 1); rt_call(c, t); }
SET32(2, RW(0) + 4);
L_002C423C:;
{ int t = RD(16) == RD(2); wr32(c, (RW(17) + 96), RW(0)); if (t) goto L_002C43B0; }
SET32(2, RW(0) + 3);
if (RD(16) == RD(2)) { SET32(4, RW(0) + 28); goto L_002C4360; }
SET32(2, RW(0) + 2);
if (RD(16) == RD(2)) { SET32(4, RW(0) + 24); goto L_002C4314; }
SET32(2, RW(0) + 1);
if (RD(16) == RD(2)) { SET32(4, RW(0) + 36); goto L_002C42BC; }
if (RD(16) == RD(0)) { SET32(4, RW(0) + 20); goto L_002C4278; }
SET64(2, (s32)rd32(c, (RW(17) + 96))); goto L_002C4420;
L_002C4278:;
SET64(31, 0x2c4280);  MOD_F_00100670(c);
if (RD(2) == RD(0)) { wr32(c, (RW(17) + 96), RW(2)); goto L_002C441C; }
SET64(4, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(4, RW(4) + -16784);
SET32(3, RW(3) + -16832);
wr32(c, (RW(2) + 16), RW(4));
wr32(c, (RW(2) + 4), RW(0));
wr32(c, (RW(2) + 8), RW(0));
wr32(c, (RW(2) + 12), RW(0));
wr32(c, (RW(2) + 16), RW(3));
wr32(c, (RW(2) + 0), RW(0));
wr32(c, (RW(17) + 96), RW(2));
 goto L_002C441C;
L_002C42BC:;
SET64(31, 0x2c42c4);  MOD_F_00100670(c);
if (RD(2) == RD(0)) { wr32(c, (RW(17) + 96), RW(2)); goto L_002C441C; }
SET64(3, (s64)(s32)0x4e0000);
SET64(4, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -16784);
SET32(4, RW(4) + -16928);
wr32(c, (RW(2) + 16), RW(3));
wr32(c, (RW(2) + 4), RW(0));
SET32(3, RW(0) + 1);
wr32(c, (RW(2) + 8), RW(0));
wr32(c, (RW(2) + 12), RW(0));
wr32(c, (RW(2) + 16), RW(4));
wr32(c, (RW(2) + 24), RW(0));
wr32(c, (RW(2) + 28), RW(0));
wr32(c, (RW(2) + 20), RW(0));
wr32(c, (RW(2) + 0), RW(3));
wr8(c, (RW(2) + 32), (u8)RW(0));
wr32(c, (RW(17) + 96), RW(2));
 goto L_002C441C;
L_002C4314:;
SET64(31, 0x2c431c);  MOD_F_00100670(c);
if (RD(2) == RD(0)) { wr32(c, (RW(17) + 96), RW(2)); goto L_002C441C; }
SET64(3, (s64)(s32)0x4e0000);
SET64(4, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -16784);
SET32(4, RW(4) + -16880);
wr32(c, (RW(2) + 16), RW(3));
wr32(c, (RW(2) + 4), RW(0));
SET32(3, RW(0) + 2);
wr32(c, (RW(2) + 8), RW(0));
wr32(c, (RW(2) + 12), RW(0));
wr32(c, (RW(2) + 16), RW(4));
wr32(c, (RW(2) + 20), RW(0));
wr32(c, (RW(2) + 0), RW(3));
wr32(c, (RW(17) + 96), RW(2));
 goto L_002C441C;
L_002C4360:;
SET64(31, 0x2c4368);  MOD_F_00100670(c);
if (RD(2) == RD(0)) { wr32(c, (RW(17) + 96), RW(2)); goto L_002C441C; }
SET64(3, (s64)(s32)0x4e0000);
SET64(4, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -16784);
SET32(4, RW(4) + -16976);
wr32(c, (RW(2) + 16), RW(3));
wr32(c, (RW(2) + 4), RW(0));
SET32(3, RW(0) + 3);
wr32(c, (RW(2) + 8), RW(0));
wr32(c, (RW(2) + 12), RW(0));
wr32(c, (RW(2) + 16), RW(4));
wr32(c, (RW(2) + 20), RW(0));
wr32(c, (RW(2) + 24), RW(0));
wr32(c, (RW(2) + 0), RW(3));
wr32(c, (RW(17) + 96), RW(2));
 goto L_002C441C;
L_002C43B0:;
SET64(31, 0x2c43b8); SET32(4, RW(0) + 80); MOD_F_00100670(c);
if (RD(2) == RD(0)) { wr32(c, (RW(17) + 96), RW(2)); goto L_002C441C; }
SET64(3, (s64)(s32)0x4e0000);
SET64(4, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -16784);
SET32(4, RW(4) + -17024);
wr32(c, (RW(2) + 16), RW(3));
wr32(c, (RW(2) + 4), RW(0));
SET32(3, RW(0) + 4);
wr32(c, (RW(2) + 8), RW(0));
wr32(c, (RW(2) + 12), RW(0));
wr32(c, (RW(2) + 16), RW(4));
wr32(c, (RW(2) + 20), RW(0));
wr32(c, (RW(2) + 24), RW(0));
wr32(c, (RW(2) + 28), RW(0));
wr32(c, (RW(2) + 44), RW(0));
wr32(c, (RW(2) + 48), RW(0));
wr32(c, (RW(2) + 52), RW(0));
wr32(c, (RW(2) + 56), RW(0));
wr32(c, (RW(2) + 64), RW(0));
wr8(c, (RW(2) + 68), (u8)RW(0));
wr32(c, (RW(2) + 76), RW(0));
wr32(c, (RW(2) + 0), RW(3));
wr32(c, (RW(2) + 52), RW(0));
wr32(c, (RW(17) + 96), RW(2));
L_002C441C:;
SET64(2, (s32)rd32(c, (RW(17) + 96)));
L_002C4420:;
SET32(5, RW(17) + 88);
wr32(c, (RW(2) + 12), RW(17));
SET64(4, (s32)rd32(c, (RW(17) + 96)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x2c443c); SET32(6, RW(17) + 80); rt_call(c, t); }
{ int t = RD(16) != RD(0);  if (t) goto L_002C4458; }
SET64(2, (s32)rd32(c, (RW(17) + 96)));
SET64(5, rd16(c, (RW(17) + 124)));
SET64(2, (s32)rd32(c, (RW(2) + 4)));
SET64(31, 0x2c4458); SET32(4, RW(2) + 168); MOD_F_0013BA30(c);
L_002C4458:;
SET64(31, rd64(c, (RW(29) + 48)));
L_002C445C:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_002C4470(Ctx *c) { /* func_002C4470 */
ENTER(0x2c4470);
 return;
MOD_F_002C4480(c); return;
}

void MOD_F_002C4480(Ctx *c) { /* func_002C4480 */
ENTER(0x2c4480);
SET32(29, RW(29) + -240);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET32(4, RW(0) + 32);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(31, 0x2c44a8); wr32(c, (RW(29) + 0), c->f[20].u); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002C44B8; }
SET64(31, 0x2c44b8); SET64(4, RD(16) + RD(0)); MOD_F_0014FCC0(c);
L_002C44B8:;
SET32(5, RW(0) + 320);
SET64(4, RD(16) + RD(0));
SET64(7, RD(0) + RD(0));
SET64(6, RD(5) + RD(0));
SET32(8, RW(0) + 1);
SET64(31, 0x2c44d4); wr32(c, (RW(19) + 76), RW(16)); MOD_F_0014FB40(c);
SET64(31, 0x2c44dc); SET32(4, RW(0) + 2064); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002C4508; }
SET64(5, (s64)(s32)0x150000);
SET64(6, (s64)(s32)0x150000);
SET64(4, RD(16) + RD(0));
SET32(5, RW(5) + -2144);
SET32(6, RW(6) + -2256);
SET32(7, RW(0) + 64);
SET64(31, 0x2c4504); SET32(8, RW(0) + 32); MOD_F_00102580(c);
SET64(16, RD(2) + RD(0));
L_002C4508:;
SET32(4, RW(29) + 176);
SET64(31, 0x2c4514); wr32(c, (RW(19) + 80), RW(16)); MOD_F_00157460(c);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(29) + 196), RW(0));
SET32(2, RW(2) + -28800);
wr32(c, (RW(29) + 200), RW(0));
wr32(c, (RW(29) + 192), RW(2));
wr32(c, (RW(29) + 204), RW(0));
wr16(c, (RW(29) + 208), (u16)RW(0));
wr16(c, (RW(29) + 210), (u16)RW(0));
SET64(4, (s32)rd32(c, (RW(19) + 108)));
SET64(31, 0x2c4540); SET64(5, RD(0) + RD(0)); MOD_F_002DBE40(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2c454c); SET32(4, RW(29) + 176); MOD_F_00156820(c);
SET64(18, RD(0) + RD(0));
SET64(17, RD(0) + RD(0));
SET64(16, RD(0) + RD(0));
L_002C4558:;
SET64(3, (s32)rd32(c, (RW(29) + 196)));
SET64(7, RD(18) + RD(0));
SET64(4, (s32)rd32(c, (RW(19) + 80)));
SET64(8, RD(0) + RD(0));
SET64(2, (s32)rd32(c, (RW(29) + 200)));
SET32(3, RW(3) + RW(17));
SET64(6, (s32)rd32(c, (RW(19) + 76)));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
SET32(4, RW(4) + RW(16));
SET64(31, 0x2c4584); SET32(5, RW(2) + RW(3)); MOD_F_0014F130(c);
SET32(18, RW(18) + 1);
SET32(17, RW(17) + 4);
SET64(2, RSD(18) < (s64)32);
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 64); if (t) { POLL(); goto L_002C4558; } }
SET64(2, (s64)(s32)0x4d0000);
SET32(4, RW(29) + 176);
SET32(2, RW(2) + -28800);
SET64(31, 0x2c45ac); wr32(c, (RW(29) + 192), RW(2)); MOD_F_00156900(c);
SET32(4, RW(29) + 176);
SET64(31, 0x2c45b8); SET64(5, RD(0) + RD(0)); MOD_F_001573F0(c);
SET64(31, 0x2c45c0); SET32(4, RW(0) + 4); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002C45D8; }
SET64(4, (s32)rd32(c, (RW(19) + 108)));
SET64(31, 0x2c45d4); SET32(5, RW(0) + 1); MOD_F_002DBE40(c);
wr32(c, (RW(16) + 0), RW(2));
L_002C45D8:;
SET64(2, (s64)(s32)0x439c0000);
wr32(c, (RW(19) + 88), RW(16));
wr32(c, (RW(29) + 164), RW(2));
SET64(4, (s64)(s32)0x44000000);
SET64(2, (s64)(s32)0x4b0000);
SET64(3, (s64)(s32)0x42e00000);
c->f[0].u = rd32(c, (RW(2) + 8360));
wr32(c, (RW(29) + 232), RW(4));
wr32(c, (RW(29) + 236), RW(3));
SET32(4, RW(29) + 96);
SET64(17, rd16(c, (RW(28) + -30348)));
SET64(2, (s64)(s32)0x3f800000);
SET64(16, (s32)rd32(c, (RW(19) + 88)));
wr32(c, (RW(29) + 172), RW(2));
wr32(c, (RW(29) + 168), c->f[0].u);
SET64(2, (s64)(s32)0x3f4c0000);
wr32(c, (RW(29) + 160), RW(0));
SET64(2, RD(2) | 0xcccd);
c->f[1].u = RW(2);
SET64(2, (s64)(s32)0x420000);
c->f[0].u = rd32(c, (RW(2) + -24632));
SET64(31, 0x2c4634); c->f[20].f = fpu(F(1) * F(0)); MOD_F_00157460(c);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(29) + 116), RW(0));
SET32(2, RW(2) + -28800);
wr32(c, (RW(29) + 120), RW(0));
wr32(c, (RW(29) + 112), RW(2));
wr32(c, (RW(29) + 124), RW(0));
wr16(c, (RW(29) + 128), (u16)RW(0));
wr16(c, (RW(29) + 130), (u16)RW(0));
SET64(5, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x2c4660); SET32(4, RW(29) + 96); MOD_F_00156820(c);
SET64(5, (s32)rd32(c, (RW(29) + 116)));
SET64(2, RD(17) & 0xffff);
SET32(6, RW(2) << 2);
SET64(3, (s32)rd32(c, (RW(29) + 120)));
SET64(2, (s64)(s32)0x4d0000);
SET32(4, RW(29) + 96);
SET32(5, RW(5) + RW(6));
SET32(2, RW(2) + -28800);
SET64(5, (s32)rd32(c, (RW(5) + 0)));
SET32(16, RW(3) + RW(5));
SET64(31, 0x2c4690); wr32(c, (RW(29) + 112), RW(2)); MOD_F_00156900(c);
SET32(4, RW(29) + 96);
SET64(31, 0x2c469c); SET64(5, RD(0) + RD(0)); MOD_F_001573F0(c);
SET64(31, 0x2c46a4); SET32(4, RW(0) + 976); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_002C46B8; }
SET64(4, RD(17) + RD(0));
SET64(31, 0x2c46b8); SET32(5, RW(0) + 1); MOD_F_002BB540(c);
L_002C46B8:;
SET64(31, 0x2c46c0); wr32(c, (RW(19) + 92), RW(17)); MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(2) + 0)));
c->f[1].u = rd32(c, (RW(29) + 232));
c->f[0].u = rd32(c, (RW(29) + 236));
SET64(5, RD(0) + RD(0));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 144), RW(0));
wr32(c, (RW(29) + 156), RW(2));
wr32(c, (RW(29) + 224), c->f[1].u);
rd128(c, (RW(29) + 160) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 228), c->f[0].u);
wr32(c, (RW(29) + 148), RW(0));
wr32(c, (RW(29) + 152), RW(0));
SET64(31, 0x2c46f8); wr128(c, (RW(29) + 144) & ~15u, &c->r[2]); MOD_F_0022AA70(c);
SET64(4, (s32)rd32(c, (RW(19) + 92)));
SET64(8, RD(2) + RD(0));
SET64(9, RD(16) + RD(0));
SET32(5, RW(29) + 144);
SET32(6, RW(29) + 224);
SET32(7, RW(0) + 1);
SET64(10, RD(0) + RD(0));
SET64(31, 0x2c471c); SET32(11, RW(29) + 232); MOD_F_002BB0B0(c);
SET64(31, 0x2c4724); SET64(4, (s32)rd32(c, (RW(19) + 92))); MOD_F_002BABD0(c);
SET64(4, (s32)rd32(c, (RW(19) + 92)));
SET64(3, (s64)(s32)0x42400000);
SET64(2, (s64)(s32)0x41800000);
SET64(4, (s32)rd32(c, (RW(4) + 940)));
wr32(c, (RW(4) + 0), RW(3));
wr32(c, (RW(4) + 4), RW(2));
SET64(2, (s32)rd32(c, (RW(19) + 92)));
SET64(31, 0x2c4748); wr32(c, (RW(2) + 452), c->f[20].u); MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
if (RD(5) == RD(0)) { SET64(4, (s32)rd32(c, (RW(19) + 92))); goto L_002C475C; }
SET32(5, RW(5) + 672);
SET64(4, (s32)rd32(c, (RW(19) + 92)));
L_002C475C:;
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 372)));
{ u32 t = RW(25); SET64(31, 0x2c476c);  rt_call(c, t); }
c->f[0].u = rd32(c, (RW(29) + 164));
SET32(2, RW(0) + 38);
SET32(4, RW(0) + 20);
wr32(c, (RW(28) + -30012), c->f[0].u);
SET64(31, 0x2c4784); wr16(c, (RW(19) + 84), (u16)RW(2)); MOD_F_00100670(c);
if (RD(2) == RD(0)) { wr32(c, (RW(19) + 96), RW(2)); goto L_002C47B8; }
SET64(4, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(4, RW(4) + -16784);
SET32(3, RW(3) + -16832);
wr32(c, (RW(2) + 16), RW(4));
wr32(c, (RW(2) + 4), RW(0));
wr32(c, (RW(2) + 8), RW(0));
wr32(c, (RW(2) + 12), RW(0));
wr32(c, (RW(2) + 16), RW(3));
wr32(c, (RW(2) + 0), RW(0));
wr32(c, (RW(19) + 96), RW(2));
L_002C47B8:;
SET32(5, RW(19) + 88);
wr32(c, (RW(2) + 12), RW(19));
SET64(4, (s32)rd32(c, (RW(19) + 96)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x2c47d4); SET32(6, RW(19) + 80); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(19) + 96)));
SET32(4, RW(0) + 384);
SET64(2, (s32)rd32(c, (RW(2) + 4)));
SET64(31, 0x2c47e8); wr8(c, (RW(2) + 167), (u8)RW(0)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002C47FC; }
SET64(4, RD(16) + RD(0));
SET64(31, 0x2c47fc); SET32(5, RW(0) + 1); MOD_F_0014E260(c);
L_002C47FC:;
wr32(c, (RW(19) + 116), RW(16));
SET64(5, (s32)rd32(c, (RW(19) + 80)));
SET64(6, (s32)rd32(c, (RW(19) + 112)));
SET64(31, 0x2c4810); SET64(4, RD(16) + RD(0)); MOD_F_002C8E90(c);
SET64(2, (s32)rd32(c, (RW(19) + 116)));
SET64(31, 0x2c481c); c->f[20].u = rd32(c, (RW(2) + 164)); MOD_F_002BF6E0(c);
SET64(2, (s64)(s32)0x40000000);
SET64(4, (s32)rd32(c, (RW(19) + 116)));
c->f[2].u = RW(2);
SET64(3, (s64)(s32)0x41800000);
c->f[1].f = fpu_div(F(0), F(2));
SET64(2, (s64)(s32)0x3f800000);
c->f[0].f = fpu_div(F(20), F(2));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(4) + 32), c->f[0].u);
c->f[12].u = RW(2);
SET64(2, (s32)rd32(c, (RW(19) + 116)));
wr32(c, (RW(2) + 36), RW(3));
SET64(2, (s32)rd32(c, (RW(19) + 116)));
SET64(31, 0x2c4858); SET32(4, RW(2) + 192); MOD_F_00162AD0(c);
SET64(2, (s32)rd32(c, (RW(19) + 116)));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c4870); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(19) + 116)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c4884);  rt_call(c, t); }
SET64(4, (s64)(s32)0x540000);
wr8(c, (RW(19) + 228), (u8)RW(0));
SET32(4, RW(4) + -27512);
SET32(6, RW(19) + 156);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET32(7, RW(4) + 28);
SET32(5, RW(0) + 9);
wr32(c, (RW(19) + 128), RW(3));
SET64(3, (s32)rd32(c, (RW(4) + 4)));
wr32(c, (RW(19) + 132), RW(3));
SET64(3, (s32)rd32(c, (RW(4) + 8)));
wr32(c, (RW(19) + 136), RW(3));
SET64(3, (s32)rd32(c, (RW(4) + 12)));
wr32(c, (RW(19) + 140), RW(3));
SET64(3, (s32)rd32(c, (RW(4) + 16)));
wr32(c, (RW(19) + 144), RW(3));
SET64(3, (s32)rd32(c, (RW(4) + 20)));
wr32(c, (RW(19) + 148), RW(3));
SET64(3, (s32)rd32(c, (RW(4) + 24)));
wr32(c, (RW(19) + 152), RW(3));
L_002C48D4:;
SET64(4, (s32)rd32(c, (RW(7) + 0)));
SET32(5, RW(5) + -1);
SET64(3, (s32)rd32(c, (RW(7) + 4)));
wr32(c, (RW(6) + 0), RW(4));
SET32(7, RW(7) + 8);
wr32(c, (RW(6) + 4), RW(3));
{ int t = RSD(5) > 0; SET32(6, RW(6) + 8); if (t) { POLL(); goto L_002C48D4; } }
SET64(31, rd64(c, (RW(29) + 80)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 240); return;
MOD_F_002C4920(c); return;
}

void MOD_F_002C4920(Ctx *c) { /* func_002C4920 */
ENTER(0x2c4920);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 76)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 76), RW(0)); goto L_002C4954; }
SET64(25, (s32)rd32(c, (RW(4) + 28)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c4950); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 76), RW(0));
L_002C4954:;
SET64(5, (s64)(s32)0x150000);
SET64(4, (s32)rd32(c, (RW(17) + 80)));
SET64(31, 0x2c4964); SET32(5, RW(5) + -2256); MOD_F_001022C0(c);
wr32(c, (RW(17) + 80), RW(0));
SET64(31, 0x2c4970); SET64(4, (s32)rd32(c, (RW(17) + 88))); MOD_F_001004B0(c);
wr32(c, (RW(17) + 88), RW(0));
SET64(4, (s32)rd32(c, (RW(17) + 92)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 92), RW(0)); goto L_002C4994; }
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 156)));
{ u32 t = RW(25); SET64(31, 0x2c4990); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 92), RW(0));
L_002C4994:;
SET64(4, (s32)rd32(c, (RW(17) + 96)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 96), RW(0)); goto L_002C49B4; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c49b0); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 96), RW(0));
L_002C49B4:;
SET64(4, (s32)rd32(c, (RW(17) + 100)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 100), RW(0)); goto L_002C49D4; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2c49d0); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 100), RW(0));
L_002C49D4:;
SET64(16, (s32)rd32(c, (RW(17) + 104)));
if (RD(16) == RD(0)) { wr32(c, (RW(17) + 104), RW(0)); goto L_002C4A18; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -23936);
wr32(c, (RW(16) + 388), RW(2));
SET64(25, (s32)rd32(c, (RW(16) + 72)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2c49fc); SET32(4, RW(16) + 64); rt_call(c, t); }
SET32(4, RW(16) + 64);
SET32(5, RW(0) + -1);
SET64(31, 0x2c4a0c); wr8(c, (RW(16) + 384), (u8)RW(0)); MOD_F_0014CD00(c);
SET64(31, 0x2c4a14); SET64(4, RD(16) + RD(0)); MOD_F_001004B0(c);
wr32(c, (RW(17) + 104), RW(0));
L_002C4A18:;
SET64(4, (s32)rd32(c, (RW(17) + 108)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 108), RW(0)); goto L_002C4A38; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c4a34); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 108), RW(0));
L_002C4A38:;
SET64(4, (s32)rd32(c, (RW(17) + 112)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 112), RW(0)); goto L_002C4A58; }
SET64(25, (s32)rd32(c, (RW(4) + 176)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c4a54); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 112), RW(0));
L_002C4A58:;
SET64(4, (s32)rd32(c, (RW(17) + 116)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 116), RW(0)); goto L_002C4A78; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c4a74); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 116), RW(0));
L_002C4A78:;
SET64(4, (s32)rd32(c, (RW(17) + 120)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 120), RW(0)); goto L_002C4A98; }
SET64(25, (s32)rd32(c, (RW(4) + 4)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c4a94); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 120), RW(0));
L_002C4A98:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002C4AB0(c); return;
}

void MOD_F_002C4AB0(Ctx *c) { /* func_002C4AB0 */
ENTER(0x2c4ab0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
{ int t = RD(16) == RD(0); SET64(17, RD(5) + RD(0)); if (t) goto L_002C4BC8; }
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -17104);
SET32(3, RW(3) + -17096);
wr32(c, (RW(16) + 56), RW(2));
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 20), RW(3));
SET32(2, RW(2) + -17084);
wr32(c, (RW(16) + 36), RW(2));
SET64(4, (s32)rd32(c, (RW(16) + 84)));
if (RD(4) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 60))); goto L_002C4B24; }
SET64(31, 0x2c4b04);  MOD_F_00162240(c);
SET64(5, (s32)rd32(c, (RW(16) + 84)));
if (RD(5) == RD(0)) { SET64(4, (s32)rd32(c, (RW(28) + -30060))); goto L_002C4B18; }
SET32(5, RW(5) + 192);
SET64(4, (s32)rd32(c, (RW(28) + -30060)));
L_002C4B18:;
SET64(31, 0x2c4b20);  MOD_F_0029FFC0(c);
SET64(4, (s32)rd32(c, (RW(16) + 60)));
L_002C4B24:;
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 60), RW(0)); goto L_002C4B40; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2c4b3c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 60), RW(0));
L_002C4B40:;
SET64(4, (s32)rd32(c, (RW(16) + 84)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 84), RW(0)); goto L_002C4B60; }
SET64(25, (s32)rd32(c, (RW(4) + 176)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c4b5c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 84), RW(0));
L_002C4B60:;
SET64(4, (s32)rd32(c, (RW(16) + 88)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 88), RW(0)); goto L_002C4B80; }
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c4b7c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 88), RW(0));
L_002C4B80:;
SET64(4, (s32)rd32(c, (RW(16) + 92)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 92), RW(0)); goto L_002C4BA0; }
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c4b9c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 92), RW(0));
L_002C4BA0:;
SET64(4, RD(16) + RD(0));
SET64(5, RD(0) + RD(0));
SET64(31, 0x2c4bb0); wr32(c, (RW(16) + 80), RW(0)); MOD_F_00139F40(c);
SET64(2, RD(17) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(16) + RD(0)); goto L_002C4BCC; }
SET64(31, 0x2c4bc8); SET64(4, RD(16) + RD(0)); MOD_F_001004B0(c);
L_002C4BC8:;
SET64(2, RD(16) + RD(0));
L_002C4BCC:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002C4BE0(Ctx *c) { /* func_002C4BE0 */
ENTER(0x2c4be0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002C4C48; }
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -17184);
SET32(3, RW(3) + -17176);
wr32(c, (RW(17) + 56), RW(2));
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 20), RW(3));
SET32(2, RW(2) + -17164);
SET64(31, 0x2c4c24); wr32(c, (RW(17) + 36), RW(2)); MOD_F_002C4920(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x2c4c30); SET64(5, RD(0) + RD(0)); MOD_F_00139F40(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002C4C4C; }
SET64(31, 0x2c4c48); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002C4C48:;
SET64(2, RD(17) + RD(0));
L_002C4C4C:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002C4C60(Ctx *c) { /* func_002C4C60 */
ENTER(0x2c4c60);
SET32(29, RW(29) + -32);
SET32(5, RW(0) + 1536);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2c4c78); SET64(16, RD(4) + RD(0)); MOD_F_0013A050(c);
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -17184);
SET32(3, RW(3) + -17176);
wr32(c, (RW(16) + 56), RW(2));
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 20), RW(3));
SET32(2, RW(2) + -17164);
SET64(3, RD(0) | 0xff01);
wr32(c, (RW(16) + 36), RW(2));
wr8(c, (RW(16) + 60), (u8)RW(0));
SET64(2, RD(16) + RD(0));
wr32(c, (RW(16) + 76), RW(0));
wr32(c, (RW(16) + 80), RW(0));
wr32(c, (RW(16) + 88), RW(0));
wr32(c, (RW(16) + 92), RW(0));
wr32(c, (RW(16) + 96), RW(0));
wr32(c, (RW(16) + 100), RW(0));
wr32(c, (RW(16) + 104), RW(0));
wr32(c, (RW(16) + 108), RW(0));
wr32(c, (RW(16) + 112), RW(0));
wr32(c, (RW(16) + 116), RW(0));
wr32(c, (RW(16) + 120), RW(0));
wr8(c, (RW(16) + 228), (u8)RW(0));
wr32(c, (RW(16) + 68), RW(0));
wr16(c, (RW(16) + 84), (u16)RW(3));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_002C4CF0(Ctx *c) { /* func_002C4CF0 */
ENTER(0x2c4cf0);
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -27512); return;
MOD_F_002C4D00(c); return;
}

void MOD_F_002C4D00(Ctx *c) { /* func_002C4D00 */
ENTER(0x2c4d00);
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -27512); return;
MOD_F_002C4D10(c); return;
}

void MOD_F_002C4D10(Ctx *c) { /* func_002C4D10 */
ENTER(0x2c4d10);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET32(2, RW(0) + 3);
if (RD(3) == RD(2)) { SET64(2, (s64)(s32)0x3f330000); goto L_002C4D60; }
SET32(2, RW(0) + 2);
if (RD(3) == RD(2)) { SET64(2, (s64)(s32)0x3f000000); goto L_002C4D54; }
SET32(2, RW(0) + 1);
if (RD(3) == RD(2)) { SET64(2, (s64)(s32)0x3e990000); goto L_002C4D44; }
c->f[0].u = RW(0);
 goto L_002C4D68;
L_002C4D44:;
SET64(2, RD(2) | 0x999a);
c->f[0].u = RW(2);
 goto L_002C4D68;
L_002C4D54:;
c->f[0].u = RW(2);
 goto L_002C4D68;
L_002C4D60:;
SET64(2, RD(2) | 0x3333);
c->f[0].u = RW(2);
L_002C4D68:;
 return;
}

void MOD_F_002C4D70(Ctx *c) { /* func_002C4D70 */
ENTER(0x2c4d70);
c->f[1].u = rd32(c, (RW(4) + 24));
SET64(2, (s64)(s32)0x42c80000);
c->f[0].u = RW(2);
c->f[3].u = RW(0);
c->f[1].f = (f32)(s32)c->f[1].u;
c->f[0].f = fpu_div(F(1), F(0));
c->fcc = F(0) <= F(3);
{ int t = c->fcc;  if (t) goto L_002C4DC0; }
SET64(2, (s64)(s32)0x3f230000);
SET64(3, (s64)(s32)0x3eb80000);
SET64(2, RD(2) | 0xd70a);
SET64(3, RD(3) | 0x51ec);
c->f[1].u = RW(2);
c->f[2].u = RW(3);
c->facc = fpu(F(3) + F(1));
c->f[0].f = fpu(c->facc + F(2) * F(0));
L_002C4DC0:;
 return;
MOD_F_002C4DD0(c); return;
}

void MOD_F_002C4DD0(Ctx *c) { /* func_002C4DD0 */
ENTER(0x2c4dd0);
c->f[1].u = rd32(c, (RW(4) + 16));
SET64(3, (s64)(s32)0x42c80000);
c->f[0].u = RW(3);
SET64(2, (s64)(s32)0x3e800000);
c->f[3].u = RW(2);
SET64(3, (s64)(s32)0x3f400000);
c->f[1].f = (f32)(s32)c->f[1].u;
SET64(2, (s64)(s32)0x3dcc0000);
SET64(2, RD(2) | 0xcccd);
c->f[4].f = fpu_div(F(1), F(0));
c->f[0].u = RW(2);
c->fcc = F(1) <= F(0);
c->f[2].u = RW(3);
c->f[1].u = RW(0);
c->facc = fpu(F(1) + F(2));
{ int t = !c->fcc; c->f[0].f = fpu(c->facc + F(3) * F(4)); if (t) goto L_002C4E20; }
c->f[0].u = c->f[1].u;
L_002C4E20:;
 return;
MOD_F_002C4E30(c); return;
}

void MOD_F_002C4E30(Ctx *c) { /* func_002C4E30 */
ENTER(0x2c4e30);
c->f[1].u = rd32(c, (RW(4) + 20));
SET64(2, (s64)(s32)0x42c80000);
c->f[0].u = RW(2);
c->f[3].u = RW(0);
c->f[1].f = (f32)(s32)c->f[1].u;
c->f[0].f = fpu_div(F(1), F(0));
c->fcc = F(1) <= F(3);
if (c->fcc) { SET64(2, (s64)(s32)0x3f800000); goto L_002C4E84; }
SET64(2, (s64)(s32)0x3d4c0000);
SET64(3, (s64)(s32)0x3f730000);
SET64(2, RD(2) | 0xcccd);
SET64(3, RD(3) | 0x3333);
c->f[1].u = RW(2);
c->f[2].u = RW(3);
c->facc = fpu(F(3) + F(1));
c->f[0].f = fpu(c->facc + F(2) * F(0));
SET64(2, (s64)(s32)0x3f800000);
L_002C4E84:;
c->f[1].u = RW(2);
c->fcc = F(0) <= F(1);
{ int t = c->fcc;  if (t) goto L_002C4E9C; }
c->f[0].u = c->f[1].u;
L_002C4E9C:;
 return;
MOD_F_002C4EB0(c); return;
}

void MOD_F_002C4EB0(Ctx *c) { /* func_002C4EB0 */
ENTER(0x2c4eb0);
SET32(2, RW(5) << 3);
SET32(2, RW(2) + RW(5));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(4));
SET64(2, (s32)rd32(c, (RW(2) + 60)));
SET64(2, RD(2) ^ 0x1);
SET64(2, RD(2) < (u64)(s64)1); return;
}

void MOD_F_002C4ED0(Ctx *c) { /* func_002C4ED0 */
ENTER(0x2c4ed0);
SET32(3, RW(5) << 3);
SET32(2, RW(6) << 2);
SET32(3, RW(3) + RW(5));
SET32(3, RW(3) << 2);
SET32(3, RW(3) + RW(4));
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 28))); return;
}

void MOD_F_002C4EF0(Ctx *c) { /* func_002C4EF0 */
ENTER(0x2c4ef0);
SET32(2, RW(0) + 1); return;
MOD_F_002C4F00(c); return;
}

void MOD_F_002C4F00(Ctx *c) { /* func_002C4F00 */
ENTER(0x2c4f00);
SET64(12, RD(5) << 48);
SET64(13, RD(0) + RD(0));
SET64(12, RSD(12) >> 48);
SET32(10, RW(0) + 1);
SET32(9, RW(0) + 2);
SET32(8, RW(0) + 3);
SET32(7, RW(0) + 4);
SET32(6, RW(0) + 5);
SET32(5, RW(0) + 6);
SET32(11, RW(0) + -1);
L_002C4F28:;
{ int t = RD(12) == RD(11);  if (t) goto L_002C4F38; }
{ int t = RD(13) != RD(12);  if (t) goto L_002C4F60; }
L_002C4F38:;
wr32(c, (RW(4) + 28), RW(10));
wr32(c, (RW(4) + 32), RW(9));
wr32(c, (RW(4) + 36), RW(8));
wr32(c, (RW(4) + 40), RW(7));
wr32(c, (RW(4) + 44), RW(6));
wr32(c, (RW(4) + 48), RW(0));
wr32(c, (RW(4) + 52), RW(5));
wr32(c, (RW(4) + 56), RW(0));
wr32(c, (RW(4) + 60), RW(0));
L_002C4F60:;
SET32(13, RW(13) + 1);
SET64(3, RSD(13) < (s64)2);
{ int t = RD(3) != RD(0); SET32(4, RW(4) + 36); if (t) { POLL(); goto L_002C4F28; } }
 return;
MOD_F_002C4F80(c); return;
}

void MOD_F_002C4F80(Ctx *c) { /* func_002C4F80 */
ENTER(0x2c4f80);
SET32(29, RW(29) + -16);
SET32(3, RW(0) + 1);
wr64(c, (RW(29) + 0), RD(31));
SET32(2, RW(0) + 100);
wr32(c, (RW(4) + 0), RW(3));
SET32(5, RW(0) + -1);
wr32(c, (RW(4) + 4), RW(3));
wr32(c, (RW(4) + 8), RW(3));
wr32(c, (RW(4) + 12), RW(0));
wr32(c, (RW(4) + 16), RW(2));
wr32(c, (RW(4) + 20), RW(2));
SET64(31, 0x2c4fb4); wr32(c, (RW(4) + 24), RW(2)); MOD_F_002C4F00(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_002C4FC0(Ctx *c) { /* func_002C4FC0 */
ENTER(0x2c4fc0);
SET64(2, RD(4) + RD(0)); return;
MOD_F_002C4FD0(c); return;
}

void MOD_F_002C4FD0(Ctx *c) { /* func_002C4FD0 */
ENTER(0x2c4fd0);
SET32(29, RW(29) + -80);
SET32(3, RW(0) + 21);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(5, rd16(c, (RW(4) + 0)));
{ int t = RD(5) == RD(3); SET64(16, RD(4) + RD(0)); if (t) goto L_002C51B4; }
SET32(3, RW(0) + 20);
if (RD(5) == RD(3)) { SET64(4, (s32)rd32(c, (RW(16) + 60))); goto L_002C518C; }
SET32(3, RW(0) + 10);
if (RD(5) == RD(3)) { c->f[12].u = rd32(c, (RW(16) + 96)); goto L_002C5084; }
SET32(3, RW(0) + 1);
if (RD(5) == RD(3)) { SET64(4, (s32)rd32(c, (RW(16) + 60))); goto L_002C5038; }
{ int t = RD(5) == RD(0);  if (t) goto L_002C5024; }
SET64(31, rd64(c, (RW(29) + 32))); goto L_002C5290;
L_002C5024:;
SET64(31, 0x2c502c);  MOD_F_002C52A0(c);
SET32(3, RW(0) + 1);
wr16(c, (RW(16) + 0), (u16)RW(3)); goto L_002C528C;
L_002C5038:;
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 156)));
{ u32 t = RW(25); SET64(31, 0x2c5048);  rt_call(c, t); }
SET64(3, RD(2) & 0xff);
{ int t = RD(3) != RD(0);  if (t) goto L_002C528C; }
SET64(2, (s32)rd32(c, (RW(16) + 84)));
SET32(3, RW(0) + 1);
wr8(c, (RW(2) + 228), (u8)RW(3));
SET64(4, (s32)rd32(c, (RW(16) + 60)));
SET64(6, (s32)rd32(c, (RW(16) + 88)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x2c5078); SET64(5, (s32)rd32(c, (RW(16) + 92))); rt_call(c, t); }
SET32(3, RW(0) + 10);
wr16(c, (RW(16) + 0), (u16)RW(3)); goto L_002C528C;
L_002C5084:;
SET64(31, 0x2c508c);  MOD_F_0011F6F0(c);
SET64(2, (s64)(s32)0x3e990000);
SET64(2, RD(2) | 0x999a);
c->f[1].u = RW(2);
c->f[12].u = rd32(c, (RW(16) + 96));
SET64(31, 0x2c50a4); c->f[20].f = fpu(F(1) * F(0)); MOD_F_0011F450(c);
SET64(2, (s64)(s32)0x410b0000);
SET64(3, (s64)(s32)0xbf190000);
SET64(2, RD(2) | 0xd70a);
SET64(4, RD(3) | 0x999a);
wr32(c, (RW(29) + 52), RW(2));
SET64(3, (s64)(s32)0x3f800000);
SET64(2, (s64)(s32)0x42260000);
wr32(c, (RW(29) + 64), RW(4));
SET64(2, RD(2) | 0xae14);
wr32(c, (RW(29) + 60), RW(3));
wr32(c, (RW(29) + 56), RW(2));
SET64(2, (s64)(s32)0x41440000);
wr32(c, (RW(29) + 76), RW(3));
SET64(2, RD(2) | 0x28f6);
wr32(c, (RW(29) + 48), RW(4));
c->f[0].u = RW(2);
SET64(5, (s32)rd32(c, (RW(16) + 84)));
c->f[0].f = fpu(F(0) + F(20));
SET64(2, (s64)(s32)0x424c0000);
SET64(2, RD(2) | 0x1eb8);
wr32(c, (RW(29) + 72), RW(2));
SET32(4, RW(5) + 784);
rd128(c, (RW(29) + 48) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 68), c->f[0].u);
rd128(c, (RW(29) + 64) & ~15u, &c->r[3]);
wr128(c, (RW(5) + 800) & ~15u, &c->r[3]);
wr128(c, (RW(5) + 816) & ~15u, &c->r[2]);
SET64(31, 0x2c5118); wr32(c, (RW(5) + 832), RW(0)); MOD_F_0015CCB0(c);
SET64(2, (s64)(s32)0x520000);
SET64(3, (s64)(s32)0x41200000);
c->f[2].u = rd32(c, (RW(2) + 12688));
c->f[3].u = RW(3);
SET64(3, (s64)(s32)0x40490000);
c->f[2].f = fpu(F(3) * F(2));
SET64(2, RD(3) | 0xfdb);
SET64(3, (s64)(s32)0x42700000);
c->f[1].u = RW(2);
c->f[1].f = fpu(F(1) * F(2));
SET64(2, (s64)(s32)0x43340000);
c->f[0].u = RW(2);
c->f[1].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x520000);
c->f[0].u = RW(3);
c->f[1].f = fpu_div(F(1), F(0));
c->f[0].u = rd32(c, (RW(16) + 96));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(16) + 96), c->f[0].u);
SET64(4, (s32)rd32(c, (RW(16) + 60)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 192)));
{ u32 t = RW(25); SET64(31, 0x2c5184); c->f[12].u = rd32(c, (RW(2) + 12688)); rt_call(c, t); }
 goto L_002C528C;
L_002C518C:;
SET64(6, (s32)rd32(c, (RW(16) + 88)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 176)));
{ u32 t = RW(25); SET64(31, 0x2c51a0); SET64(5, (s32)rd32(c, (RW(16) + 92))); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 84)));
SET32(3, RW(0) + 21);
wr8(c, (RW(4) + 228), (u8)RW(0));
wr16(c, (RW(16) + 0), (u16)RW(3)); goto L_002C528C;
L_002C51B4:;
SET64(4, (s32)rd32(c, (RW(16) + 60)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 164)));
{ u32 t = RW(25); SET64(31, 0x2c51c8);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002C528C; }
SET64(4, (s32)rd32(c, (RW(16) + 84)));
if (RD(4) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 60))); goto L_002C5204; }
SET64(31, 0x2c51e4);  MOD_F_00162240(c);
SET64(5, (s32)rd32(c, (RW(16) + 84)));
if (RD(5) == RD(0)) { SET64(4, (s32)rd32(c, (RW(28) + -30060))); goto L_002C51F8; }
SET32(5, RW(5) + 192);
SET64(4, (s32)rd32(c, (RW(28) + -30060)));
L_002C51F8:;
SET64(31, 0x2c5200);  MOD_F_0029FFC0(c);
SET64(4, (s32)rd32(c, (RW(16) + 60)));
L_002C5204:;
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 60), RW(0)); goto L_002C5220; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2c521c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 60), RW(0));
L_002C5220:;
SET64(4, (s32)rd32(c, (RW(16) + 84)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 84), RW(0)); goto L_002C5240; }
SET64(25, (s32)rd32(c, (RW(4) + 176)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c523c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 84), RW(0));
L_002C5240:;
SET64(4, (s32)rd32(c, (RW(16) + 88)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 88), RW(0)); goto L_002C5260; }
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c525c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 88), RW(0));
L_002C5260:;
SET64(4, (s32)rd32(c, (RW(16) + 92)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 92), RW(0)); goto L_002C5280; }
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c527c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 92), RW(0));
L_002C5280:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x2c528c); wr32(c, (RW(16) + 80), RW(0)); MOD_F_00139AC0(c);
L_002C528C:;
SET64(31, rd64(c, (RW(29) + 32)));
L_002C5290:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
}

void MOD_F_002C52A0(Ctx *c) { /* func_002C52A0 */
ENTER(0x2c52a0);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x2c52bc); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_002BF700(c);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(16, (s32)c->f[0].u);
SET64(31, 0x2c52cc);  MOD_F_002BF730(c);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET32(4, RW(0) + 496);
wr32(c, (RW(29) + 76), RW(16));
wr32(c, (RW(29) + 64), RW(0));
wr32(c, (RW(29) + 68), RW(0));
SET64(2, (s32)c->f[0].u);
SET64(31, 0x2c52ec); wr32(c, (RW(29) + 72), RW(2)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_002C5344; }
SET32(5, RW(0) + 60);
SET64(4, RD(18) + RD(0));
SET64(6, RD(5) + RD(0));
SET64(31, 0x2c5308); SET64(7, RD(5) + RD(0)); MOD_F_002A3370(c);
SET32(16, RW(18) + 240);
SET32(5, RW(0) + 16);
SET32(4, RW(16) + 4);
SET64(6, RD(0) + RD(0));
SET64(31, 0x2c5320); wr32(c, (RW(18) + 240), RW(4)); MOD_F_002AAF30(c);
SET64(31, 0x2c5328); SET32(4, RW(16) + 32); MOD_F_002A5630(c);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 240), RW(16));
SET32(2, RW(2) + -32640);
SET64(4, RD(18) + RD(0));
wr32(c, (RW(18) + 144), RW(2));
SET64(31, 0x2c5344); SET32(5, RW(18) + 272); MOD_F_002A3260(c);
L_002C5344:;
SET32(4, RW(0) + 496);
SET64(31, 0x2c5350); wr32(c, (RW(17) + 88), RW(18)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_002C53A8; }
SET32(5, RW(0) + 60);
SET64(4, RD(18) + RD(0));
SET64(6, RD(5) + RD(0));
SET64(31, 0x2c536c); SET64(7, RD(5) + RD(0)); MOD_F_002A3370(c);
SET32(16, RW(18) + 240);
SET32(5, RW(0) + 16);
SET32(4, RW(16) + 4);
SET64(6, RD(0) + RD(0));
SET64(31, 0x2c5384); wr32(c, (RW(18) + 240), RW(4)); MOD_F_002AAF30(c);
SET64(31, 0x2c538c); SET32(4, RW(16) + 32); MOD_F_002A5630(c);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 240), RW(16));
SET32(2, RW(2) + -32640);
SET64(4, RD(18) + RD(0));
wr32(c, (RW(18) + 144), RW(2));
SET64(31, 0x2c53a8); SET32(5, RW(18) + 272); MOD_F_002A3260(c);
L_002C53A8:;
SET32(4, RW(0) + 928);
SET64(31, 0x2c53b4); wr32(c, (RW(17) + 92), RW(18)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002C53CC; }
SET64(5, (s32)rd32(c, (RW(28) + -30060)));
SET64(4, RD(16) + RD(0));
SET64(31, 0x2c53cc); SET32(6, RW(0) + 16384); MOD_F_001624E0(c);
L_002C53CC:;
SET64(4, RD(16) + RD(0));
SET32(5, RW(29) + 64);
SET64(31, 0x2c53dc); wr32(c, (RW(17) + 84), RW(16)); MOD_F_00162090(c);
SET64(2, (s32)rd32(c, (RW(17) + 84)));
SET64(2, (s32)rd32(c, (RW(2) + 236)));
wr8(c, (RW(2) + 324), (u8)RW(0));
SET64(4, (s32)rd32(c, (RW(17) + 84)));
SET64(31, 0x2c53f4); SET32(5, RW(0) + 1); MOD_F_001622B0(c);
SET64(2, (s64)(s32)0x3eb20000);
SET64(2, RD(2) | 0xb8c3);
c->f[12].u = RW(2);
SET64(31, 0x2c5408); SET64(4, (s32)rd32(c, (RW(17) + 84))); MOD_F_00161F00(c);
SET64(2, (s32)rd32(c, (RW(17) + 84)));
wr8(c, (RW(2) + 228), (u8)RW(0));
SET64(2, (s32)rd32(c, (RW(17) + 84)));
SET64(4, (s32)rd32(c, (RW(2) + 560)));
SET64(6, (s32)rd32(c, (RW(4) + 16)));
SET64(31, 0x2c5424); SET64(5, (s32)rd32(c, (RW(17) + 88))); MOD_F_002AAD20(c);
SET64(2, (s32)rd32(c, (RW(17) + 84)));
SET64(4, (s32)rd32(c, (RW(2) + 560)));
SET64(6, (s32)rd32(c, (RW(4) + 16)));
SET64(31, 0x2c5438); SET64(5, (s32)rd32(c, (RW(17) + 92))); MOD_F_002AAD20(c);
SET64(31, 0x2c5440); SET32(4, RW(0) + 416); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002C556C; }
SET64(4, RD(16) + RD(0));
SET64(31, 0x2c5454); SET32(5, RW(0) + 1536); MOD_F_0013A050(c);
SET64(31, 0x2c545c); SET32(4, RW(16) + 64); MOD_F_00240770(c);
SET64(31, 0x2c5464); SET32(4, RW(16) + 224); MOD_F_00141B80(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(2, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -26912);
SET32(2, RW(2) + -26904);
wr32(c, (RW(16) + 56), RW(3));
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 20), RW(2));
SET32(3, RW(3) + -26892);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 36), RW(3));
SET32(2, RW(2) + -26832);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 208), RW(2));
SET32(3, RW(3) + -26808);
SET64(2, RD(0) | 0xffff);
wr32(c, (RW(16) + 240), RW(3));
wr32(c, (RW(16) + 244), RW(0));
wr32(c, (RW(16) + 248), RW(0));
wr32(c, (RW(16) + 252), RW(0));
wr32(c, (RW(16) + 256), RW(0));
wr32(c, (RW(16) + 260), RW(0));
wr16(c, (RW(16) + 264), (u16)RW(0));
wr16(c, (RW(16) + 266), (u16)RW(0));
wr16(c, (RW(16) + 268), (u16)RW(0));
wr8(c, (RW(16) + 270), (u8)RW(0));
wr8(c, (RW(16) + 271), (u8)RW(0));
wr8(c, (RW(16) + 272), (u8)RW(0));
wr32(c, (RW(16) + 276), RW(0));
wr32(c, (RW(16) + 280), RW(0));
wr32(c, (RW(16) + 284), RW(0));
wr16(c, (RW(16) + 288), (u16)RW(0));
wr16(c, (RW(16) + 290), (u16)RW(0));
wr16(c, (RW(16) + 292), (u16)RW(0));
wr16(c, (RW(16) + 294), (u16)RW(2));
wr32(c, (RW(16) + 296), RW(0));
wr32(c, (RW(16) + 300), RW(0));
wr32(c, (RW(16) + 304), RW(0));
wr32(c, (RW(16) + 308), RW(0));
wr32(c, (RW(16) + 312), RW(0));
wr32(c, (RW(16) + 316), RW(0));
wr32(c, (RW(16) + 320), RW(0));
wr32(c, (RW(16) + 324), RW(0));
wr16(c, (RW(16) + 328), (u16)RW(0));
wr32(c, (RW(16) + 332), RW(0));
wr32(c, (RW(16) + 336), RW(0));
wr16(c, (RW(16) + 340), (u16)RW(0));
wr32(c, (RW(16) + 344), RW(0));
wr32(c, (RW(16) + 348), RW(0));
wr16(c, (RW(16) + 352), (u16)RW(0));
wr32(c, (RW(16) + 356), RW(0));
wr32(c, (RW(16) + 360), RW(0));
wr16(c, (RW(16) + 364), (u16)RW(0));
wr32(c, (RW(16) + 368), RW(0));
wr16(c, (RW(16) + 372), (u16)RW(0));
wr32(c, (RW(16) + 376), RW(0));
wr32(c, (RW(16) + 380), RW(0));
wr32(c, (RW(16) + 384), RW(0));
wr32(c, (RW(16) + 388), RW(0));
wr32(c, (RW(16) + 392), RW(0));
wr8(c, (RW(16) + 396), (u8)RW(0));
wr8(c, (RW(16) + 397), (u8)RW(0));
wr8(c, (RW(16) + 398), (u8)RW(0));
wr32(c, (RW(16) + 400), RW(0));
wr8(c, (RW(16) + 404), (u8)RW(0));
wr32(c, (RW(16) + 408), RW(0));
wr32(c, (RW(16) + 412), RW(0));
L_002C556C:;
wr32(c, (RW(17) + 60), RW(16));
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET32(5, RW(0) + 23);
SET32(6, RW(0) + 1);
SET64(25, (s32)rd32(c, (RW(25) + 140)));
{ u32 t = RW(25); SET64(31, 0x2c558c); SET64(7, RD(0) + RD(0)); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 60)));
SET64(5, RD(0) + RD(0));
SET64(31, 0x2c559c); SET32(6, RW(0) + 1); MOD_F_00167390(c);
wr32(c, (RW(17) + 96), RW(0));
SET64(2, (s64)(s32)0x40490000);
c->f[12].u = rd32(c, (RW(28) + -31336));
SET64(2, RD(2) | 0xfdb);
c->f[1].u = RW(2);
c->fcc = F(12) <= F(1);
if (c->fcc) { SET64(2, (s64)(s32)0xc0490000); goto L_002C55E8; }
SET64(2, (s64)(s32)0x40c90000);
SET64(2, RD(2) | 0xfdb);
c->f[13].u = RW(2);
SET64(31, 0x2c55d4); c->f[12].f = fpu(F(1) + F(12)); MOD_F_0011F8C8(c);
SET64(2, (s64)(s32)0x40490000);
SET64(2, RD(2) | 0xfdb);
c->f[1].u = RW(2);
c->f[12].f = fpu(F(0) - F(1)); goto L_002C5628;
L_002C55E8:;
SET64(2, RD(2) | 0xfdb);
c->f[0].u = RW(2);
c->fcc = F(12) < F(0);
{ int t = !c->fcc;  if (t) goto L_002C5628; }
SET64(2, (s64)(s32)0x40c90000);
SET64(2, RD(2) | 0xfdb);
c->f[13].u = RW(2);
SET64(31, 0x2c5614); c->f[12].f = fpu(F(12) - F(1)); MOD_F_0011F8C8(c);
SET64(2, (s64)(s32)0x40490000);
SET64(2, RD(2) | 0xfdb);
c->f[1].u = RW(2);
c->f[12].f = fpu(F(1) + F(0));
L_002C5628:;
SET64(25, (s32)rd32(c, (RW(17) + 76)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2c5638); SET32(4, RW(17) + 72); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
}

void MOD_F_002C5650(Ctx *c) { /* func_002C5650 */
ENTER(0x2c5650);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(6, rd16(c, (RW(4) + 36)));
SET64(16, RD(4) + RD(0));
SET64(2, (s32)rd32(c, (RW(4) + 20)));
SET32(3, RW(6) << 3);
SET32(3, RW(3) + RW(6));
SET32(3, RW(3) << 4);
SET32(17, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(17) + 20)));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c5694); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 24)));
if (RD(2) == RD(0)) { SET64(2, (s16)rd16(c, (RW(16) + 36))); goto L_002C56D4; }
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c56b4); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 24)));
SET64(4, (s32)rd32(c, (RW(2) + 396)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c56cc); SET32(5, RW(0) + 1); rt_call(c, t); }
wr8(c, (RW(17) + 128), (u8)RW(0));
SET64(2, (s16)rd16(c, (RW(16) + 36)));
L_002C56D4:;
SET32(2, RW(2) + -1);
SET64(3, RD(2) << 48);
SET64(3, RSD(3) >> 48);
{ int t = RSD(3) >= 0; wr16(c, (RW(16) + 36), (u16)RW(2)); if (t) goto L_002C571C; }
SET64(2, rd8(c, (RW(16) + 40)));
if (RD(2) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002C56FC; }
SET64(2, (s16)rd16(c, (RW(16) + 32)));
SET32(2, RW(3) + RW(2));
L_002C56FC:;
wr16(c, (RW(16) + 36), (u16)RW(2));
SET64(2, rd8(c, (RW(16) + 40)));
if (RD(2) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002C5718; }
SET64(3, (s16)rd16(c, (RW(16) + 32)));
SET64(2, (s16)rd16(c, (RW(16) + 34)));
SET32(2, RW(3) - RW(2));
L_002C5718:;
wr16(c, (RW(16) + 38), (u16)RW(2));
L_002C571C:;
SET64(2, (s16)rd16(c, (RW(16) + 36)));
SET64(4, (s16)rd16(c, (RW(16) + 38)));
SET64(1, RSD(2) < RSD(4));
if (RD(1) == RD(0)) { SET32(3, RW(2) - RW(4)); goto L_002C5738; }
wr16(c, (RW(16) + 38), (u16)RW(2)); goto L_002C5750;
L_002C5738:;
SET64(2, (s16)rd16(c, (RW(16) + 34)));
SET64(2, RSD(3) < RSD(2));
if (RD(2) != RD(0)) { SET64(4, rd16(c, (RW(16) + 36))); goto L_002C5754; }
SET32(2, RW(4) + 1);
wr16(c, (RW(16) + 38), (u16)RW(2));
L_002C5750:;
SET64(4, rd16(c, (RW(16) + 36)));
L_002C5754:;
SET64(2, (s32)rd32(c, (RW(16) + 20)));
SET32(3, RW(4) << 3);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 4);
SET32(16, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(16) + 20)));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c5780); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 24)));
{ int t = RD(2) == RD(0);  if (t) goto L_002C57C4; }
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c57a0); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 24)));
SET64(4, (s32)rd32(c, (RW(2) + 396)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c57b8); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET32(2, RW(0) + 1);
wr8(c, (RW(16) + 128), (u8)RW(2));
wr32(c, (RW(16) + 96), RW(0));
L_002C57C4:;
SET64(31, 0x2c57cc);  MOD_F_001395A0(c);
SET64(31, 0x2c57d4);  MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(2) + 16)));
SET32(5, RW(0) + 1);
SET32(6, RW(0) + 127);
SET64(31, 0x2c57e8); SET32(7, RW(0) + 64); MOD_F_001B5DC0(c);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002C5800(c); return;
}

void MOD_F_002C5800(Ctx *c) { /* func_002C5800 */
ENTER(0x2c5800);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(6, rd16(c, (RW(4) + 36)));
SET64(16, RD(4) + RD(0));
SET64(2, (s32)rd32(c, (RW(4) + 20)));
SET32(3, RW(6) << 3);
SET32(3, RW(3) + RW(6));
SET32(3, RW(3) << 4);
SET32(17, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(17) + 20)));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c5844); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 24)));
if (RD(2) == RD(0)) { SET64(2, (s16)rd16(c, (RW(16) + 36))); goto L_002C5884; }
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c5864); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 24)));
SET64(4, (s32)rd32(c, (RW(2) + 396)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c587c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr8(c, (RW(17) + 128), (u8)RW(0));
SET64(2, (s16)rd16(c, (RW(16) + 36)));
L_002C5884:;
SET32(2, RW(2) + 1);
wr16(c, (RW(16) + 36), (u16)RW(2));
SET64(3, RD(2) << 48);
SET64(4, (s16)rd16(c, (RW(16) + 32)));
SET64(3, RSD(3) >> 48);
SET64(2, RSD(3) < RSD(4));
if (RD(2) != RD(0)) { SET64(2, (s16)rd16(c, (RW(16) + 36))); goto L_002C58DC; }
SET64(2, rd8(c, (RW(16) + 40)));
if (RD(2) == RD(0)) { SET32(2, RW(4) + -1); goto L_002C58B4; }
SET32(2, RW(3) - RW(4));
L_002C58B4:;
wr16(c, (RW(16) + 36), (u16)RW(2));
SET64(2, rd8(c, (RW(16) + 40)));
if (RD(2) == RD(0)) { SET64(3, (s16)rd16(c, (RW(16) + 32))); goto L_002C58CC; }
SET64(2, RD(0) + RD(0)); goto L_002C58D4;
L_002C58CC:;
SET64(2, (s16)rd16(c, (RW(16) + 34)));
SET32(2, RW(3) - RW(2));
L_002C58D4:;
wr16(c, (RW(16) + 38), (u16)RW(2));
SET64(2, (s16)rd16(c, (RW(16) + 36)));
L_002C58DC:;
SET64(4, (s16)rd16(c, (RW(16) + 38)));
SET64(1, RSD(2) < RSD(4));
if (RD(1) == RD(0)) { SET32(3, RW(2) - RW(4)); goto L_002C58F4; }
wr16(c, (RW(16) + 38), (u16)RW(2)); goto L_002C590C;
L_002C58F4:;
SET64(2, (s16)rd16(c, (RW(16) + 34)));
SET64(2, RSD(3) < RSD(2));
if (RD(2) != RD(0)) { SET64(4, rd16(c, (RW(16) + 36))); goto L_002C5910; }
SET32(2, RW(4) + 1);
wr16(c, (RW(16) + 38), (u16)RW(2));
L_002C590C:;
SET64(4, rd16(c, (RW(16) + 36)));
L_002C5910:;
SET64(2, (s32)rd32(c, (RW(16) + 20)));
SET32(3, RW(4) << 3);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 4);
SET32(16, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(16) + 20)));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c593c); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 24)));
{ int t = RD(2) == RD(0);  if (t) goto L_002C5980; }
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c595c); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 24)));
SET64(4, (s32)rd32(c, (RW(2) + 396)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c5974); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET32(2, RW(0) + 1);
wr8(c, (RW(16) + 128), (u8)RW(2));
wr32(c, (RW(16) + 96), RW(0));
L_002C5980:;
SET64(31, 0x2c5988);  MOD_F_001395A0(c);
SET64(31, 0x2c5990);  MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(2) + 16)));
SET32(5, RW(0) + 1);
SET32(6, RW(0) + 127);
SET64(31, 0x2c59a4); SET32(7, RW(0) + 64); MOD_F_001B5DC0(c);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002C59C0(c); return;
}

void MOD_F_002C59C0(Ctx *c) { /* func_002C59C0 */
ENTER(0x2c59c0);
SET64(3, (s32)rd32(c, (RW(4) + 52)));
SET32(6, RW(0) + 1);
{ int t = RD(3) != RD(6); SET64(2, (s32)rd32(c, (RW(4) + 64))); if (t) goto L_002C59FC; }
SET64(5, (s32)rd32(c, (RW(4) + 4)));
SET32(3, RW(0) + 2);
SET64(5, rd16(c, (RW(5) + 172)));
if (RD(5) == RD(3)) { SET32(2, RW(0) + 51); goto L_002C5A2C; }
if (RD(5) == RD(6)) { SET32(2, RW(0) + 60); goto L_002C5A2C; }
if (RD(5) == RD(0)) { SET32(2, RW(0) + 59); goto L_002C5A2C; }
wr32(c, (RW(4) + 64), RW(2)); goto L_002C5A30;
L_002C59FC:;
SET32(3, RW(3) + -2);
SET64(1, RD(3) < (u64)(s64)2);
{ int t = RD(1) == RD(0);  if (t) goto L_002C5A2C; }
SET64(3, rd16(c, (RW(4) + 36)));
SET32(2, RW(0) + 9);
if (RD(3) == RD(2)) { SET32(2, RW(0) + 51); goto L_002C5A2C; }
SET32(2, RW(0) + 8);
if (RD(3) == RD(2)) { SET32(2, RW(0) + 50); goto L_002C5A2C; }
SET32(2, RW(0) + 48);
L_002C5A2C:;
wr32(c, (RW(4) + 64), RW(2));
L_002C5A30:;
 return;
MOD_F_002C5A40(c); return;
}

void MOD_F_002C5A40(Ctx *c) { /* func_002C5A40 */
ENTER(0x2c5a40);
SET32(29, RW(29) + -176);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 4)));
if (RD(4) == RD(0)) { SET32(4, RW(0) + 196); goto L_002C5A78; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2c5a74); SET32(5, RW(0) + 1); rt_call(c, t); }
SET32(4, RW(0) + 196);
L_002C5A78:;
SET64(31, 0x2c5a80); wr32(c, (RW(17) + 4), RW(0)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002C5AC0; }
SET64(31, 0x2c5a90); SET64(4, RD(16) + RD(0)); MOD_F_00226370(c);
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -31760);
SET32(2, RW(2) + -31752);
wr32(c, (RW(16) + 56), RW(3));
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 20), RW(2));
SET32(3, RW(3) + -31740);
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -31680);
wr32(c, (RW(16) + 36), RW(3));
wr32(c, (RW(16) + 72), RW(2));
L_002C5AC0:;
SET32(3, RW(29) + 128);
wr32(c, (RW(17) + 4), RW(16));
{ int t = RD(3) == RD(0); SET32(2, RW(0) + 16); if (t) goto L_002C5AEC; }
L_002C5AD0:;
wr8(c, (RW(3) + 0), (u8)RW(0));
SET32(2, RW(2) + -1);
SET32(3, RW(3) + 1);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002C5AD0; } }
L_002C5AEC:;
SET64(16, rd16(c, (RW(28) + -30348)));
SET64(18, (s32)rd32(c, (RW(17) + 44)));
SET64(5, RD(16) + RD(0));
SET64(31, 0x2c5b00); SET64(4, RD(18) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(18) + RD(0));
SET64(31, 0x2c5b0c); SET64(5, RD(16) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(18) + RD(0));
SET64(31, 0x2c5b18); SET64(5, RD(16) + RD(0)); MOD_F_002C5D90(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2c5b24); SET32(4, RW(29) + 172); MOD_F_002C5D80(c);
SET32(4, RW(29) + 172);
SET64(31, 0x2c5b30); SET32(5, RW(0) + 62); MOD_F_002C5D60(c);
wr32(c, (RW(29) + 128), RW(2));
SET64(16, rd16(c, (RW(28) + -30348)));
SET64(18, (s32)rd32(c, (RW(17) + 44)));
SET64(5, RD(16) + RD(0));
SET64(31, 0x2c5b48); SET64(4, RD(18) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(18) + RD(0));
SET64(31, 0x2c5b54); SET64(5, RD(16) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(18) + RD(0));
SET64(31, 0x2c5b60); SET64(5, RD(16) + RD(0)); MOD_F_002C5D90(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2c5b6c); SET32(4, RW(29) + 168); MOD_F_002C5D80(c);
SET32(4, RW(29) + 168);
SET64(31, 0x2c5b78); SET32(5, RW(0) + 63); MOD_F_002C5D60(c);
wr32(c, (RW(29) + 132), RW(2));
SET64(16, rd16(c, (RW(28) + -30348)));
SET64(18, (s32)rd32(c, (RW(17) + 44)));
SET64(5, RD(16) + RD(0));
SET64(31, 0x2c5b90); SET64(4, RD(18) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(18) + RD(0));
SET64(31, 0x2c5b9c); SET64(5, RD(16) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(18) + RD(0));
SET64(31, 0x2c5ba8); SET64(5, RD(16) + RD(0)); MOD_F_002C5D90(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2c5bb4); SET32(4, RW(29) + 164); MOD_F_002C5D80(c);
SET32(4, RW(29) + 164);
SET64(31, 0x2c5bc0); SET32(5, RW(0) + 4); MOD_F_002C5D60(c);
wr32(c, (RW(29) + 136), RW(2));
SET64(16, (s32)rd32(c, (RW(17) + 12)));
SET64(31, 0x2c5bd0); SET32(4, RW(29) + 64); MOD_F_00157460(c);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(29) + 84), RW(0));
SET32(2, RW(2) + -28800);
wr32(c, (RW(29) + 88), RW(0));
wr32(c, (RW(29) + 80), RW(2));
wr32(c, (RW(29) + 92), RW(0));
wr16(c, (RW(29) + 96), (u16)RW(0));
wr16(c, (RW(29) + 98), (u16)RW(0));
SET64(4, (s32)rd32(c, (RW(16) + 108)));
SET64(31, 0x2c5bfc); SET64(5, RD(0) + RD(0)); MOD_F_002DBE40(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2c5c08); SET32(4, RW(29) + 64); MOD_F_00156820(c);
SET64(5, (s32)rd32(c, (RW(29) + 84)));
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s32)rd32(c, (RW(29) + 88)));
SET32(2, RW(2) + -28800);
SET32(4, RW(29) + 64);
SET64(5, (s32)rd32(c, (RW(5) + 124)));
SET32(16, RW(3) + RW(5));
SET64(31, 0x2c5c2c); wr32(c, (RW(29) + 80), RW(2)); MOD_F_00156900(c);
SET32(4, RW(29) + 64);
SET64(31, 0x2c5c38); SET64(5, RD(0) + RD(0)); MOD_F_001573F0(c);
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(6, RD(16) + RD(0));
SET32(5, RW(29) + 128);
SET32(7, RW(0) + -1);
SET32(8, RW(0) + 1);
SET32(9, RW(0) + 3);
SET64(31, 0x2c5c58); SET64(10, RD(0) + RD(0)); MOD_F_00223E10(c);
SET64(5, (s32)rd32(c, (RW(17) + 4)));
SET32(7, RW(0) + 1);
SET64(6, (s64)(s32)0x43100000);
SET64(4, (s64)(s32)0x42940000);
SET64(3, (s64)(s32)0x447a0000);
SET64(2, (s64)(s32)0x3f800000);
wr8(c, (RW(5) + 192), (u8)RW(7));
SET64(8, (s32)rd32(c, (RW(17) + 4)));
wr8(c, (RW(8) + 193), (u8)RW(7));
SET64(7, (s16)rd16(c, (RW(8) + 170)));
wr16(c, (RW(8) + 194), (u16)RW(7));
c->f[0].u = rd32(c, (RW(28) + -31384));
SET64(7, (s32)rd32(c, (RW(17) + 4)));
wr32(c, (RW(7) + 144), c->f[0].u);
wr32(c, (RW(29) + 112), RW(6));
wr32(c, (RW(29) + 116), RW(4));
wr32(c, (RW(29) + 120), RW(3));
wr32(c, (RW(29) + 124), RW(2));
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 128)));
{ u32 t = RW(25); SET64(31, 0x2c5cb4); SET32(5, RW(29) + 112); rt_call(c, t); }
SET64(3, (s64)(s32)0x43600000);
SET64(2, (s64)(s32)0x43200000);
wr32(c, (RW(29) + 152), RW(3));
wr32(c, (RW(29) + 156), RW(2));
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 136)));
{ u32 t = RW(25); SET64(31, 0x2c5cd8); SET32(5, RW(29) + 152); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET32(3, RW(0) + 1);
wr8(c, (RW(2) + 176), (u8)RW(3));
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET64(5, rd16(c, (RW(17) + 48)));
SET64(31, 0x2c5cf4); SET32(4, RW(2) + 168); MOD_F_0013BA30(c);
SET64(31, 0x2c5cfc);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
if (RD(5) == RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 4))); goto L_002C5D10; }
SET32(5, RW(5) + 672);
SET64(4, (s32)rd32(c, (RW(17) + 4)));
L_002C5D10:;
SET64(31, 0x2c5d18);  MOD_F_002282B0(c);
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 68)));
{ u32 t = RW(25); SET64(31, 0x2c5d2c);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 124)));
{ u32 t = RW(25); SET64(31, 0x2c5d40); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 176); return;
MOD_F_002C5D60(c); return;
}

void MOD_F_002C5D60(Ctx *c) { /* func_002C5D60 */
ENTER(0x2c5d60);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET64(2, RD(5) & 0xffff);
SET32(2, RW(2) << 1);
SET32(2, RW(2) + RW(3));
SET64(2, rd16(c, (RW(2) + 2)));
SET32(2, RW(2) << 1);
SET32(2, RW(3) + RW(2)); return;
}

void MOD_F_002C5D80(Ctx *c) { /* func_002C5D80 */
ENTER(0x2c5d80);
wr32(c, (RW(4) + 0), RW(5));
SET64(2, RD(4) + RD(0)); return;
MOD_F_002C5D90(c); return;
}

void MOD_F_002C5D90(Ctx *c) { /* func_002C5D90 */
ENTER(0x2c5d90);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(16, RD(5) + RD(0));
SET64(31, 0x2c5db0); SET32(4, RW(29) + 48); MOD_F_00157460(c);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(29) + 68), RW(0));
SET32(2, RW(2) + -28800);
wr32(c, (RW(29) + 72), RW(0));
wr32(c, (RW(29) + 64), RW(2));
wr32(c, (RW(29) + 76), RW(0));
wr16(c, (RW(29) + 80), (u16)RW(0));
wr16(c, (RW(29) + 82), (u16)RW(0));
SET64(5, (s32)rd32(c, (RW(17) + 0)));
SET64(31, 0x2c5ddc); SET32(4, RW(29) + 48); MOD_F_00156820(c);
SET64(5, (s32)rd32(c, (RW(29) + 68)));
SET64(2, RD(16) & 0xffff);
SET32(6, RW(2) << 2);
SET64(3, (s32)rd32(c, (RW(29) + 72)));
SET64(2, (s64)(s32)0x4d0000);
SET32(4, RW(29) + 48);
SET32(5, RW(5) + RW(6));
SET32(2, RW(2) + -28800);
SET64(5, (s32)rd32(c, (RW(5) + 0)));
SET32(16, RW(3) + RW(5));
SET64(31, 0x2c5e0c); wr32(c, (RW(29) + 64), RW(2)); MOD_F_00156900(c);
SET32(4, RW(29) + 48);
SET64(31, 0x2c5e18); SET64(5, RD(0) + RD(0)); MOD_F_001573F0(c);
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
}

void MOD_F_002C5E30(Ctx *c) { /* func_002C5E30 */
ENTER(0x2c5e30);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(16, RD(5) + RD(0));
SET64(31, 0x2c5e50); SET32(4, RW(29) + 48); MOD_F_00157460(c);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(29) + 68), RW(0));
SET32(2, RW(2) + -28800);
wr32(c, (RW(29) + 72), RW(0));
wr32(c, (RW(29) + 64), RW(2));
wr32(c, (RW(29) + 76), RW(0));
wr16(c, (RW(29) + 80), (u16)RW(0));
wr16(c, (RW(29) + 82), (u16)RW(0));
SET64(5, (s32)rd32(c, (RW(17) + 0)));
SET64(31, 0x2c5e7c); SET32(4, RW(29) + 48); MOD_F_00156820(c);
SET64(5, (s32)rd32(c, (RW(29) + 68)));
SET64(2, RD(16) & 0xffff);
SET32(6, RW(2) << 2);
SET64(3, (s32)rd32(c, (RW(29) + 72)));
SET64(2, (s64)(s32)0x4d0000);
SET32(4, RW(29) + 48);
SET32(5, RW(5) + RW(6));
SET32(2, RW(2) + -28800);
SET64(5, (s32)rd32(c, (RW(5) + 0)));
SET32(16, RW(3) + RW(5));
SET64(31, 0x2c5eac); wr32(c, (RW(29) + 64), RW(2)); MOD_F_00156900(c);
SET32(4, RW(29) + 48);
SET64(31, 0x2c5eb8); SET64(5, RD(0) + RD(0)); MOD_F_001573F0(c);
SET64(2, rd16(c, (RW(16) + 0)));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
}

void MOD_F_002C5ED0(Ctx *c) { /* func_002C5ED0 */
ENTER(0x2c5ed0);
SET64(7, (s32)rd32(c, (RW(4) + 20)));
SET64(3, (s64)(s32)0x4b0000);
SET64(8, (s32)rd32(c, (RW(4) + 48)));
SET64(5, (s64)(s32)0x540000);
SET32(3, RW(3) + 8496);
SET32(5, RW(5) + -27512);
SET64(7, rd16(c, (RW(7) + 4)));
SET32(6, RW(8) << 3);
SET32(6, RW(6) + RW(8));
SET32(7, RW(7) << 1);
SET32(6, RW(6) << 2);
SET32(7, RW(3) + RW(7));
SET32(6, RW(6) + RW(5));
SET64(7, rd16(c, (RW(7) + 0)));
wr32(c, (RW(6) + 28), RW(7));
SET64(7, (s32)rd32(c, (RW(4) + 20)));
SET64(8, (s32)rd32(c, (RW(4) + 48)));
SET64(7, rd16(c, (RW(7) + 148)));
SET32(6, RW(8) << 3);
SET32(6, RW(6) + RW(8));
SET32(7, RW(7) << 1);
SET32(6, RW(6) << 2);
SET32(7, RW(3) + RW(7));
SET32(6, RW(6) + RW(5));
SET64(7, rd16(c, (RW(7) + 0)));
wr32(c, (RW(6) + 32), RW(7));
SET64(7, (s32)rd32(c, (RW(4) + 20)));
SET64(8, (s32)rd32(c, (RW(4) + 48)));
SET64(7, rd16(c, (RW(7) + 292)));
SET32(6, RW(8) << 3);
SET32(6, RW(6) + RW(8));
SET32(7, RW(7) << 1);
SET32(6, RW(6) << 2);
SET32(7, RW(3) + RW(7));
SET32(6, RW(6) + RW(5));
SET64(7, rd16(c, (RW(7) + 0)));
wr32(c, (RW(6) + 36), RW(7));
SET64(7, (s32)rd32(c, (RW(4) + 20)));
SET64(8, (s32)rd32(c, (RW(4) + 48)));
SET64(7, rd16(c, (RW(7) + 436)));
SET32(6, RW(8) << 3);
SET32(6, RW(6) + RW(8));
SET32(7, RW(7) << 1);
SET32(6, RW(6) << 2);
SET32(7, RW(3) + RW(7));
SET32(6, RW(6) + RW(5));
SET64(7, rd16(c, (RW(7) + 0)));
wr32(c, (RW(6) + 40), RW(7));
SET64(7, (s32)rd32(c, (RW(4) + 20)));
SET64(8, (s32)rd32(c, (RW(4) + 48)));
SET64(7, rd16(c, (RW(7) + 580)));
SET32(6, RW(8) << 3);
SET32(6, RW(6) + RW(8));
SET32(7, RW(7) << 1);
SET32(6, RW(6) << 2);
SET32(7, RW(3) + RW(7));
SET32(6, RW(6) + RW(5));
SET64(7, rd16(c, (RW(7) + 0)));
wr32(c, (RW(6) + 44), RW(7));
SET64(7, (s32)rd32(c, (RW(4) + 20)));
SET64(8, (s32)rd32(c, (RW(4) + 48)));
SET64(7, rd16(c, (RW(7) + 724)));
SET32(6, RW(8) << 3);
SET32(6, RW(6) + RW(8));
SET32(7, RW(7) << 1);
SET32(6, RW(6) << 2);
SET32(7, RW(3) + RW(7));
SET32(6, RW(6) + RW(5));
SET64(7, rd16(c, (RW(7) + 0)));
wr32(c, (RW(6) + 48), RW(7));
SET64(7, (s32)rd32(c, (RW(4) + 20)));
SET64(8, (s32)rd32(c, (RW(4) + 48)));
SET64(7, rd16(c, (RW(7) + 868)));
SET32(6, RW(8) << 3);
SET32(6, RW(6) + RW(8));
SET32(7, RW(7) << 1);
SET32(6, RW(6) << 2);
SET32(7, RW(3) + RW(7));
SET32(6, RW(6) + RW(5));
SET64(7, rd16(c, (RW(7) + 0)));
wr32(c, (RW(6) + 52), RW(7));
SET64(6, (s32)rd32(c, (RW(4) + 20)));
SET64(7, (s32)rd32(c, (RW(4) + 48)));
SET64(8, rd16(c, (RW(6) + 1012)));
SET32(6, RW(7) << 3);
SET32(6, RW(6) + RW(7));
SET32(7, RW(8) << 1);
SET32(6, RW(6) << 2);
SET32(7, RW(3) + RW(7));
SET32(3, RW(6) + RW(5));
SET64(6, rd16(c, (RW(7) + 0)));
wr32(c, (RW(3) + 56), RW(6));
SET64(6, (s32)rd32(c, (RW(4) + 48)));
SET64(4, (s32)rd32(c, (RW(4) + 20)));
SET32(3, RW(6) << 3);
SET32(3, RW(3) + RW(6));
SET32(3, RW(3) << 2);
SET64(4, rd16(c, (RW(4) + 1156)));
SET32(3, RW(3) + RW(5));
SET64(4, RD(4) ^ RD(0));
SET64(4, RD(4) < (u64)(s64)1);
wr32(c, (RW(3) + 60), RW(4)); return;
MOD_F_002C6070(c); return;
}

void MOD_F_002C6070(Ctx *c) { /* func_002C6070 */
ENTER(0x2c6070);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
SET64(21, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(0) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(0) + RD(0));
SET64(17, (s64)(s32)0x540000);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(17, RW(17) + -27512);
L_002C60A4:;
SET64(5, (s32)rd32(c, (RW(21) + 48)));
SET64(2, (s64)(s32)0x4b0000);
SET32(3, RW(20) << 2);
SET64(2, rd16(c, (RW(2) + 8496)));
SET32(4, RW(5) << 3);
SET32(4, RW(4) + RW(5));
SET32(4, RW(4) << 2);
SET32(4, RW(17) + RW(4));
SET32(3, RW(4) + RW(3));
SET64(3, (s32)rd32(c, (RW(3) + 28)));
{ int t = RD(3) == RD(2); SET64(19, RD(0) + RD(0)); if (t) goto L_002C6100; }
SET64(4, (s64)(s32)0x4b0000);
SET32(4, RW(4) + 8496);
L_002C60E0:;
SET32(4, RW(4) + 2);
SET64(2, rd16(c, (RW(4) + 0)));
SET32(19, RW(19) + 1);
{ int t = RD(3) != RD(2);  if (t) { POLL(); goto L_002C60E0; } }
L_002C6100:;
SET64(2, (s32)rd32(c, (RW(21) + 20)));
SET64(5, RD(19) & 0xffff);
SET32(16, RW(2) + RW(18));
SET64(31, 0x2c6114); SET64(4, RD(16) + RD(0)); MOD_F_0013BA30(c);
SET64(2, (s32)rd32(c, (RW(16) + 32)));
SET32(3, RW(19) << 1);
SET64(4, (s32)rd32(c, (RW(16) + 28)));
SET32(2, RW(2) + RW(3));
SET64(5, rd16(c, (RW(2) + 0)));
SET64(31, 0x2c6130); SET32(6, RW(0) + 1); MOD_F_00144B40(c);
SET64(31, 0x2c6138); SET64(4, (s32)rd32(c, (RW(16) + 28))); MOD_F_001431E0(c);
SET32(20, RW(20) + 1);
SET64(2, RD(20) < (u64)(s64)8);
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 144); if (t) { POLL(); goto L_002C60A4; } }
SET64(5, (s32)rd32(c, (RW(21) + 48)));
SET64(3, (s64)(s32)0x540000);
SET64(2, (s32)rd32(c, (RW(21) + 20)));
SET32(3, RW(3) + -27452);
SET32(4, RW(5) << 3);
SET32(4, RW(4) + RW(5));
SET32(16, RW(2) + 1152);
SET32(2, RW(4) << 2);
SET32(2, RW(3) + RW(2));
SET64(4, RD(16) + RD(0));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(2, RD(2) ^ 0x1);
SET64(17, RD(0) < RD(2));
SET64(31, 0x2c6184); SET64(5, RD(17) + RD(0)); MOD_F_0013BA30(c);
SET64(2, (s32)rd32(c, (RW(16) + 32)));
SET32(3, RW(17) << 1);
SET64(4, (s32)rd32(c, (RW(16) + 28)));
SET32(2, RW(2) + RW(3));
SET64(5, rd16(c, (RW(2) + 0)));
SET64(31, 0x2c61a0); SET32(6, RW(0) + 1); MOD_F_00144B40(c);
SET64(31, 0x2c61a8); SET64(4, (s32)rd32(c, (RW(16) + 28))); MOD_F_001431E0(c);
SET64(31, rd64(c, (RW(29) + 96)));
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_002C61D0(c); return;
}

void MOD_F_002C61D0(Ctx *c) { /* func_002C61D0 */
ENTER(0x2c61d0);
SET32(29, RW(29) + -224);
SET32(3, RW(0) + 2);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(4, rd16(c, (RW(4) + 72)));
if (RD(4) == RD(3)) { SET64(4, (s32)rd32(c, (RW(17) + 76))); goto L_002C643C; }
SET32(3, RW(0) + 1);
if (RD(4) == RD(3)) { SET64(4, (s32)rd32(c, (RW(17) + 76))); goto L_002C6408; }
{ int t = RD(4) == RD(0);  if (t) goto L_002C621C; }
SET64(31, rd64(c, (RW(29) + 64))); goto L_002C6480;
L_002C621C:;
SET64(3, (s64)(s32)0x4b0000);
SET64(2, (s64)(s32)0x4b0000);
rd128(c, (RW(3) + 8352) & ~15u, &c->r[3]);
c->f[20].u = rd32(c, (RW(2) + 8332));
SET64(31, 0x2c6234); wr128(c, (RW(29) + 192) & ~15u, &c->r[3]); MOD_F_002BF6E0(c);
SET64(18, rd16(c, (RW(28) + -30348)));
c->f[21].u = c->f[0].u;
SET64(16, (s32)rd32(c, (RW(17) + 44)));
SET64(31, 0x2c6248); SET32(4, RW(29) + 128); MOD_F_00157460(c);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(29) + 148), RW(0));
SET32(2, RW(2) + -28800);
wr32(c, (RW(29) + 152), RW(0));
wr32(c, (RW(29) + 144), RW(2));
wr32(c, (RW(29) + 156), RW(0));
wr16(c, (RW(29) + 160), (u16)RW(0));
wr16(c, (RW(29) + 162), (u16)RW(0));
SET64(5, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x2c6274); SET32(4, RW(29) + 128); MOD_F_00156820(c);
SET64(5, (s32)rd32(c, (RW(29) + 148)));
SET64(2, RD(18) & 0xffff);
SET32(6, RW(2) << 2);
SET64(3, (s32)rd32(c, (RW(29) + 152)));
SET64(2, (s64)(s32)0x4d0000);
SET32(4, RW(29) + 128);
SET32(5, RW(5) + RW(6));
SET32(2, RW(2) + -28800);
SET64(5, (s32)rd32(c, (RW(5) + 0)));
SET32(16, RW(3) + RW(5));
SET64(31, 0x2c62a4); wr32(c, (RW(29) + 144), RW(2)); MOD_F_00156900(c);
SET32(4, RW(29) + 128);
SET64(31, 0x2c62b0); SET64(5, RD(0) + RD(0)); MOD_F_001573F0(c);
SET64(31, 0x2c62b8); SET32(4, RW(0) + 976); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_002C62CC; }
SET64(4, RD(18) + RD(0));
SET64(31, 0x2c62cc); SET32(5, RW(0) + 1); MOD_F_002BB540(c);
L_002C62CC:;
wr32(c, (RW(17) + 76), RW(18));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 188), RW(2));
wr32(c, (RW(29) + 216), c->f[21].u);
rd128(c, (RW(29) + 192) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 220), c->f[20].u);
wr32(c, (RW(29) + 176), RW(0));
wr32(c, (RW(29) + 180), RW(0));
wr32(c, (RW(29) + 184), RW(0));
wr128(c, (RW(29) + 176) & ~15u, &c->r[2]);
SET64(18, (s32)rd32(c, (RW(17) + 12)));
SET64(31, 0x2c6300); SET32(4, RW(29) + 80); MOD_F_00157460(c);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(29) + 100), RW(0));
SET32(2, RW(2) + -28800);
wr32(c, (RW(29) + 104), RW(0));
wr32(c, (RW(29) + 96), RW(2));
wr32(c, (RW(29) + 108), RW(0));
wr16(c, (RW(29) + 112), (u16)RW(0));
wr16(c, (RW(29) + 114), (u16)RW(0));
SET64(4, (s32)rd32(c, (RW(18) + 108)));
SET64(31, 0x2c632c); SET64(5, RD(0) + RD(0)); MOD_F_002DBE40(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2c6338); SET32(4, RW(29) + 80); MOD_F_00156820(c);
SET64(5, (s32)rd32(c, (RW(29) + 100)));
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s32)rd32(c, (RW(29) + 104)));
SET32(2, RW(2) + -28800);
SET32(4, RW(29) + 80);
SET64(5, (s32)rd32(c, (RW(5) + 124)));
SET32(18, RW(3) + RW(5));
SET64(31, 0x2c635c); wr32(c, (RW(29) + 96), RW(2)); MOD_F_00156900(c);
SET32(4, RW(29) + 80);
SET64(31, 0x2c6368); SET64(5, RD(0) + RD(0)); MOD_F_001573F0(c);
SET64(4, (s32)rd32(c, (RW(17) + 76)));
SET64(8, RD(18) + RD(0));
SET64(9, RD(16) + RD(0));
SET32(5, RW(29) + 176);
SET32(6, RW(29) + 216);
SET32(7, RW(0) + 1);
SET64(10, RD(0) + RD(0));
SET64(31, 0x2c638c); SET64(11, RD(0) + RD(0)); MOD_F_002BB0B0(c);
SET64(2, (s32)rd32(c, (RW(17) + 76)));
SET32(5, RW(0) + 6);
SET64(31, 0x2c639c); SET32(4, RW(2) + 16); MOD_F_00145FD0(c);
SET64(4, (s32)rd32(c, (RW(17) + 76)));
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 180)));
{ u32 t = RW(25); SET64(31, 0x2c63b0); SET32(5, RW(0) + 61); rt_call(c, t); }
SET64(31, 0x2c63b8);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
if (RD(5) == RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 76))); goto L_002C63CC; }
SET32(5, RW(5) + 672);
SET64(4, (s32)rd32(c, (RW(17) + 76)));
L_002C63CC:;
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 372)));
{ u32 t = RW(25); SET64(31, 0x2c63dc);  rt_call(c, t); }
SET64(31, 0x2c63e4); SET64(4, (s32)rd32(c, (RW(17) + 76))); MOD_F_002BABD0(c);
SET64(4, (s32)rd32(c, (RW(17) + 76)));
SET64(3, (s64)(s32)0x42000000);
SET64(4, (s32)rd32(c, (RW(4) + 940)));
wr32(c, (RW(4) + 0), RW(3));
wr32(c, (RW(4) + 4), RW(3));
SET64(3, rd16(c, (RW(17) + 72)));
SET32(3, RW(3) + 1);
wr16(c, (RW(17) + 72), (u16)RW(3)); goto L_002C647C;
L_002C6408:;
SET64(3, rd8(c, (RW(4) + 504)));
SET64(3, RD(3) & 0x1);
SET64(3, RD(0) < RD(3));
{ int t = RD(3) == RD(0);  if (t) goto L_002C647C; }
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 376)));
{ u32 t = RW(25); SET64(31, 0x2c642c);  rt_call(c, t); }
SET64(3, rd16(c, (RW(17) + 72)));
SET32(3, RW(3) + 1);
wr16(c, (RW(17) + 72), (u16)RW(3)); goto L_002C647C;
L_002C643C:;
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 364)));
{ u32 t = RW(25); SET64(31, 0x2c644c);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002C647C; }
SET64(4, (s32)rd32(c, (RW(17) + 76)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 76), RW(0)); goto L_002C6474; }
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 156)));
{ u32 t = RW(25); SET64(31, 0x2c6470); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 76), RW(0));
L_002C6474:;
SET32(3, RW(0) + 3);
wr32(c, (RW(17) + 52), RW(3));
L_002C647C:;
SET64(31, rd64(c, (RW(29) + 64)));
L_002C6480:;
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 224); return;
MOD_F_002C64A0(c); return;
}

void MOD_F_002C64A0(Ctx *c) { /* func_002C64A0 */
ENTER(0x2c64a0);
SET32(29, RW(29) + -32);
SET64(7, (s64)(s32)0x410000);
SET32(7, RW(7) + 3176);
SET32(6, RW(29) + 16);
SET32(5, RW(0) + 3);
L_002C64B4:;
SET64(3, (s16)rd16(c, (RW(7) + 0)));
SET32(5, RW(5) + -1);
SET64(2, (s16)rd16(c, (RW(7) + 2)));
wr16(c, (RW(6) + 0), (u16)RW(3));
wr16(c, (RW(6) + 2), (u16)RW(2));
SET32(7, RW(7) + 4);
{ int t = RSD(5) > 0; SET32(6, RW(6) + 4); if (t) { POLL(); goto L_002C64B4; } }
SET64(8, (s32)rd32(c, (RW(4) + 20)));
SET64(7, (s64)(s32)0x4b0000);
wr8(c, (RW(29) + 8), (u8)RW(0));
SET64(13, RD(0) + RD(0));
wr8(c, (RW(29) + 9), (u8)RW(0));
SET64(11, RD(0) + RD(0));
wr8(c, (RW(29) + 10), (u8)RW(0));
SET32(3, RW(0) + 1);
wr8(c, (RW(29) + 11), (u8)RW(0));
SET32(7, RW(7) + 8496);
wr8(c, (RW(29) + 12), (u8)RW(0));
SET32(5, RW(29) + 16);
wr8(c, (RW(29) + 13), (u8)RW(0));
SET32(4, RW(29) + 8);
L_002C650C:;
SET32(2, RW(8) + RW(11));
SET64(12, RD(0) + RD(0));
SET64(2, rd16(c, (RW(2) + 4)));
SET64(10, RD(5) + RD(0));
SET64(9, RD(4) + RD(0));
SET32(2, RW(2) << 1);
SET32(2, RW(7) + RW(2));
SET64(6, rd16(c, (RW(2) + 0)));
L_002C6530:;
SET64(2, rd16(c, (RW(10) + 0)));
{ int t = RD(6) != RD(2);  if (t) goto L_002C6540; }
wr8(c, (RW(9) + 0), (u8)RW(3));
L_002C6540:;
SET32(12, RW(12) + 1);
SET64(2, RSD(12) < (s64)6);
SET32(10, RW(10) + 2);
{ int t = RD(2) != RD(0); SET32(9, RW(9) + 1); if (t) { POLL(); goto L_002C6530; } }
SET32(13, RW(13) + 1);
SET64(2, RSD(13) < (s64)8);
{ int t = RD(2) != RD(0); SET32(11, RW(11) + 144); if (t) { POLL(); goto L_002C650C; } }
SET64(4, RD(0) + RD(0));
SET32(3, RW(29) + 8);
L_002C656C:;
SET64(2, rd8(c, (RW(3) + 0)));
if (RD(2) != RD(0)) { SET32(4, RW(4) + 1); goto L_002C6580; }
SET64(2, RD(0) + RD(0)); goto L_002C6590;
L_002C6580:;
SET64(2, RSD(4) < (s64)6);
{ int t = RD(2) != RD(0); SET32(3, RW(3) + 1); if (t) { POLL(); goto L_002C656C; } }
SET32(2, RW(0) + 1);
L_002C6590:;
SET32(29, RW(29) + 32); return;
MOD_F_002C65A0(c); return;
}

void MOD_F_002C65A0(Ctx *c) { /* func_002C65A0 */
ENTER(0x2c65a0);
SET32(29, RW(29) + -48);
SET64(3, (s64)(s32)0x4b0000);
wr64(c, (RW(29) + 32), RD(31));
SET64(2, (s64)(s32)0x520000);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
c->f[3].u = rd32(c, (RW(3) + -30296));
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[1].u = rd32(c, (RW(4) + 56));
c->f[2].u = rd32(c, (RW(2) + 12688));
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(1));
c->f[20].f = fpu(c->facc - F(3) * F(2));
c->fcc = F(20) <= F(0);
{ int t = !c->fcc; SET64(16, RD(4) + RD(0)); if (t) goto L_002C65FC; }
SET32(3, RW(0) + 1);
wr32(c, (RW(16) + 52), RW(3));
c->f[20].u = c->f[0].u;
wr8(c, (RW(16) + 68), (u8)RW(0));
SET64(2, (s32)rd32(c, (RW(16) + 12)));
SET64(31, 0x2c65fc); wr8(c, (RW(2) + 60), (u8)RW(3)); MOD_F_002C5A40(c);
L_002C65FC:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x2c6608); c->f[12].u = c->f[20].u; MOD_F_002C74D0(c);
SET64(31, rd64(c, (RW(29) + 32)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002C6620(c); return;
}

void MOD_F_002C6620(Ctx *c) { /* func_002C6620 */
ENTER(0x2c6620);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(18, rd16(c, (RW(4) + 36)));
SET64(31, 0x2c6648); SET64(16, RD(4) + RD(0)); MOD_F_00138DF0(c);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2c6654); SET32(5, RW(0) + -1); MOD_F_0013E0A0(c);
SET64(31, 0x2c665c); SET64(17, RD(2) & 0xffff); MOD_F_00138DF0(c);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2c6668); SET32(5, RW(0) + -1); MOD_F_0013E100(c);
SET64(4, RD(17) & 0xffff);
SET64(5, RD(2) & 0xffff);
SET64(3, RD(4) & 0x10);
SET64(19, RD(0) + RD(0));
{ int t = RD(3) == RD(0); SET64(17, RD(0) + RD(0)); if (t) goto L_002C6690; }
SET64(31, 0x2c6688); SET64(4, RD(16) + RD(0)); MOD_F_002C5650(c);
 goto L_002C67A8;
L_002C6690:;
SET64(3, RD(4) & 0x40);
if (RD(3) == RD(0)) { SET64(3, RD(4) & 0x20); goto L_002C66AC; }
SET64(31, 0x2c66a4); SET64(4, RD(16) + RD(0)); MOD_F_002C5800(c);
 goto L_002C67A8;
L_002C66AC:;
if (RD(3) == RD(0)) { SET64(3, RD(4) & 0x80); goto L_002C66DC; }
SET64(4, RD(18) & 0xffff);
SET64(2, (s32)rd32(c, (RW(16) + 20)));
SET32(3, RW(4) << 3);
SET32(5, RW(0) + 1);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 4);
SET64(31, 0x2c66d4); SET32(4, RW(2) + RW(3)); MOD_F_002C8300(c);
 goto L_002C67A8;
L_002C66DC:;
if (RD(3) == RD(0)) { SET64(4, RD(5) & 0xffff); goto L_002C670C; }
SET64(4, RD(18) & 0xffff);
SET64(2, (s32)rd32(c, (RW(16) + 20)));
SET32(3, RW(4) << 3);
SET32(5, RW(0) + -1);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 4);
SET64(31, 0x2c6704); SET32(4, RW(2) + RW(3)); MOD_F_002C8300(c);
 goto L_002C67A8;
L_002C670C:;
SET64(3, RD(4) & 0x4000);
if (RD(3) == RD(0)) { SET64(3, RD(4) & 0x2000); goto L_002C6778; }
SET64(3, rd16(c, (RW(16) + 36)));
SET32(2, RW(0) + 9);
if (RD(3) != RD(2)) { SET64(19, RD(0) + (s64)1); goto L_002C674C; }
SET64(5, (s16)rd16(c, (RW(16) + 48)));
SET64(4, (s64)(s32)0x540000);
SET64(31, 0x2c6738); SET32(4, RW(4) + -27512); MOD_F_002C4F00(c);
SET64(31, 0x2c6740); SET64(4, RD(16) + RD(0)); MOD_F_002C6070(c);
SET64(2, (s32)rd32(c, (RW(16) + 20)));
SET64(2, (s16)rd16(c, (RW(2) + 1156)));
wr16(c, (RW(16) + 70), (u16)RW(2));
L_002C674C:;
SET64(31, 0x2c6754);  MOD_F_001395A0(c);
SET64(31, 0x2c675c);  MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(2) + 16)));
SET32(5, RW(0) + 2);
SET32(6, RW(0) + 127);
SET64(31, 0x2c6770); SET32(7, RW(0) + 64); MOD_F_001B5DC0(c);
 goto L_002C67A8;
L_002C6778:;
{ int t = RD(3) == RD(0);  if (t) goto L_002C67A8; }
SET64(19, RD(0) + (s64)1);
SET64(31, 0x2c678c); SET64(17, RD(19) + RD(0)); MOD_F_001395A0(c);
SET64(31, 0x2c6794);  MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(2) + 16)));
SET32(5, RW(0) + 3);
SET32(6, RW(0) + 127);
SET64(31, 0x2c67a8); SET32(7, RW(0) + 64); MOD_F_001B5DC0(c);
L_002C67A8:;
if (RD(19) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 20))); goto L_002C6978; }
SET64(31, 0x2c67b8);  MOD_F_00138DF0(c);
SET64(5, (s32)rd32(c, (RW(16) + 48)));
SET64(31, 0x2c67c4); SET64(4, RD(2) + RD(0)); MOD_F_0013E1C0(c);
SET64(31, 0x2c67cc); SET64(4, RD(2) + RD(0)); MOD_F_0013E830(c);
{ int t = RD(2) == RD(0);  if (t) goto L_002C67F0; }
SET64(31, 0x2c67dc);  MOD_F_00138DF0(c);
SET64(5, (s32)rd32(c, (RW(16) + 48)));
SET64(31, 0x2c67e8); SET64(4, RD(2) + RD(0)); MOD_F_0013E1C0(c);
SET64(31, 0x2c67f0); SET64(4, RD(2) + RD(0)); MOD_F_0013E730(c);
L_002C67F0:;
{ int t = RD(17) != RD(0);  if (t) goto L_002C6808; }
SET64(31, 0x2c6800); SET64(4, RD(16) + RD(0)); MOD_F_002C64A0(c);
if (RD(2) == RD(0)) { wr16(c, (RW(16) + 72), (u16)RW(0)); goto L_002C696C; }
L_002C6808:;
if (RD(17) == RD(0)) { SET64(25, (s32)rd32(c, (RW(16) + 16))); goto L_002C6894; }
SET64(7, (s32)rd32(c, (RW(16) + 12)));
SET64(3, (s64)(s32)0x540000);
SET32(3, RW(3) + -27512);
SET32(4, RW(0) + 9);
SET32(5, RW(3) + 28);
SET64(2, (s32)rd32(c, (RW(7) + 128)));
SET32(6, RW(7) + 156);
wr32(c, (RW(3) + 0), RW(2));
SET64(2, (s32)rd32(c, (RW(7) + 132)));
wr32(c, (RW(3) + 4), RW(2));
SET64(2, (s32)rd32(c, (RW(7) + 136)));
wr32(c, (RW(3) + 8), RW(2));
SET64(2, (s32)rd32(c, (RW(7) + 140)));
wr32(c, (RW(3) + 12), RW(2));
SET64(2, (s32)rd32(c, (RW(7) + 144)));
wr32(c, (RW(3) + 16), RW(2));
SET64(2, (s32)rd32(c, (RW(7) + 148)));
wr32(c, (RW(3) + 20), RW(2));
SET64(2, (s32)rd32(c, (RW(7) + 152)));
wr32(c, (RW(3) + 24), RW(2));
L_002C6860:;
SET64(3, (s32)rd32(c, (RW(6) + 0)));
SET32(4, RW(4) + -1);
SET64(2, (s32)rd32(c, (RW(6) + 4)));
wr32(c, (RW(5) + 0), RW(3));
SET32(6, RW(6) + 8);
wr32(c, (RW(5) + 4), RW(2));
{ int t = RSD(4) > 0; SET32(5, RW(5) + 8); if (t) { POLL(); goto L_002C6860; } }
SET64(4, (s64)(s32)0x540000);
SET64(31, 0x2c688c); SET32(4, RW(4) + -27512); MOD_F_002C4EF0(c);
SET64(4, rd16(c, (RW(16) + 36))); goto L_002C68A4;
L_002C6894:;
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x2c68a0); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET64(4, rd16(c, (RW(16) + 36)));
L_002C68A4:;
SET64(2, (s32)rd32(c, (RW(16) + 20)));
SET32(3, RW(4) << 3);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 4);
SET32(17, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(17) + 20)));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c68d0); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 24)));
if (RD(2) == RD(0)) { SET64(17, (s32)rd32(c, (RW(16) + 24))); goto L_002C6910; }
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c68f0); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 24)));
SET64(4, (s32)rd32(c, (RW(2) + 396)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c6908); SET32(5, RW(0) + 1); rt_call(c, t); }
wr8(c, (RW(17) + 128), (u8)RW(0));
SET64(17, (s32)rd32(c, (RW(16) + 24)));
L_002C6910:;
SET64(20, RD(0) + RD(0));
SET64(19, RD(0) + RD(0));
L_002C6918:;
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET32(2, RW(2) + RW(19));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c6934); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 8)));
SET32(2, RW(2) + RW(19));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c6950); SET32(5, RW(0) + 1); rt_call(c, t); }
SET32(20, RW(20) + 1);
SET64(3, RD(20) < (u64)(s64)4);
{ int t = RD(3) != RD(0); SET32(19, RW(19) + 384); if (t) { POLL(); goto L_002C6918; } }
SET32(3, RW(0) + 4);
wr32(c, (RW(16) + 52), RW(3)); goto L_002C6A74;
L_002C696C:;
SET32(3, RW(0) + 5);
wr32(c, (RW(16) + 52), RW(3)); goto L_002C6A74;
L_002C6978:;
SET64(3, (s16)rd16(c, (RW(16) + 70)));
SET64(4, rd16(c, (RW(4) + 1156)));
if (RD(3) == RD(4)) { SET64(3, RD(18) & 0xffff); goto L_002C6A78; }
SET64(2, RD(4) << 48);
SET64(2, RSD(2) >> 48);
{ int t = RD(2) != RD(0); wr16(c, (RW(16) + 70), (u16)RW(4)); if (t) goto L_002C6A0C; }
SET64(4, (s32)rd32(c, (RW(16) + 48)));
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -27452);
SET32(5, RW(0) + 1);
SET32(3, RW(4) << 3);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET64(31, 0x2c69c0); wr32(c, (RW(2) + 0), RW(5)); MOD_F_00138DF0(c);
SET64(5, (s32)rd32(c, (RW(16) + 48)));
SET64(31, 0x2c69cc); SET64(4, RD(2) + RD(0)); MOD_F_0013E1C0(c);
SET64(31, 0x2c69d4); SET64(4, RD(2) + RD(0)); MOD_F_0013E830(c);
SET64(3, RD(2) & 0xff);
{ int t = RD(3) != RD(0);  if (t) goto L_002C6A74; }
SET64(31, 0x2c69e8);  MOD_F_00138DF0(c);
SET64(5, (s32)rd32(c, (RW(16) + 48)));
SET64(31, 0x2c69f4); SET64(4, RD(2) + RD(0)); MOD_F_0013E1C0(c);
SET64(3, (s64)(s32)0x40a00000);
c->f[12].u = RW(3);
SET64(31, 0x2c6a04); SET64(4, RD(2) + RD(0)); MOD_F_0013E940(c);
 goto L_002C6A74;
L_002C6A0C:;
SET64(31, 0x2c6a14);  MOD_F_00138DF0(c);
SET64(5, (s32)rd32(c, (RW(16) + 48)));
SET64(31, 0x2c6a20); SET64(4, RD(2) + RD(0)); MOD_F_0013E1C0(c);
SET64(31, 0x2c6a28); SET64(4, RD(2) + RD(0)); MOD_F_0013E830(c);
SET64(4, RD(2) & 0xff);
SET32(3, RW(0) + 1);
if (RD(4) != RD(3)) { SET64(5, (s32)rd32(c, (RW(16) + 48))); goto L_002C6A58; }
SET64(31, 0x2c6a40);  MOD_F_00138DF0(c);
SET64(5, (s32)rd32(c, (RW(16) + 48)));
SET64(31, 0x2c6a4c); SET64(4, RD(2) + RD(0)); MOD_F_0013E1C0(c);
SET64(31, 0x2c6a54); SET64(4, RD(2) + RD(0)); MOD_F_0013E730(c);
SET64(5, (s32)rd32(c, (RW(16) + 48)));
L_002C6A58:;
SET64(3, (s64)(s32)0x540000);
SET32(3, RW(3) + -27452);
SET32(4, RW(5) << 3);
SET32(4, RW(4) + RW(5));
SET32(4, RW(4) << 2);
SET32(3, RW(3) + RW(4));
wr32(c, (RW(3) + 0), RW(0));
L_002C6A74:;
SET64(3, RD(18) & 0xffff);
L_002C6A78:;
SET64(18, rd16(c, (RW(16) + 36)));
if (RD(3) == RD(18)) { SET64(31, rd64(c, (RW(29) + 80))); goto L_002C6B44; }
SET64(17, (s32)rd32(c, (RW(16) + 24)));
SET64(2, (s32)rd32(c, (RW(17) + 12)));
SET64(1, RD(2) < (u64)(s64)4);
if (RD(1) == RD(0)) { SET64(4, RD(2) & 0x3); goto L_002C6AB4; }
SET64(4, RD(2) & 0x3);
SET32(3, RW(4) << 1);
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 7);
SET32(2, RW(2) + RW(3)); goto L_002C6AC8;
L_002C6AB4:;
SET32(3, RW(4) << 1);
SET64(2, (s32)rd32(c, (RW(17) + 8)));
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 7);
SET32(2, RW(2) + RW(3));
L_002C6AC8:;
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c6adc); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(16, RD(18) & 0xffff);
SET64(1, RD(16) < (u64)(s64)8);
{ int t = RD(1) == RD(0);  if (t) goto L_002C6B40; }
SET64(1, RD(16) < (u64)(s64)4);
if (RD(1) == RD(0)) { SET64(4, RD(16) & 0x3); goto L_002C6B14; }
SET64(4, RD(16) & 0x3);
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET32(3, RW(4) << 1);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 7);
SET32(2, RW(2) + RW(3)); goto L_002C6B28;
L_002C6B14:;
SET64(2, (s32)rd32(c, (RW(17) + 8)));
SET32(3, RW(4) << 1);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 7);
SET32(2, RW(2) + RW(3));
L_002C6B28:;
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c6b3c); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
wr32(c, (RW(17) + 12), RW(16));
L_002C6B40:;
SET64(31, rd64(c, (RW(29) + 80)));
L_002C6B44:;
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
}

void MOD_F_002C6B60(Ctx *c) { /* func_002C6B60 */
ENTER(0x2c6b60);
SET32(29, RW(29) + -16);
SET64(2, (s64)(s32)0x4b0000);
c->f[4].u = rd32(c, (RW(2) + -30296));
wr64(c, (RW(29) + 0), RD(31));
c->f[2].u = rd32(c, (RW(4) + 56));
c->f[1].u = RW(0);
SET64(2, (s64)(s32)0x520000);
c->f[3].u = rd32(c, (RW(2) + 12688));
c->facc = fpu(F(1) + F(2));
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(2);
c->f[12].f = fpu(c->facc + F(4) * F(3));
c->fcc = F(12) < F(0);
{ int t = c->fcc;  if (t) goto L_002C6BB4; }
SET64(3, (s32)rd32(c, (RW(4) + 20)));
SET32(2, RW(0) + 3);
c->f[12].u = c->f[0].u;
SET64(3, (s16)rd16(c, (RW(3) + 1156)));
wr16(c, (RW(4) + 70), (u16)RW(3));
wr32(c, (RW(4) + 52), RW(2));
L_002C6BB4:;
SET64(31, 0x2c6bbc);  MOD_F_002C74D0(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002C6BD0(c); return;
}

void MOD_F_002C6BD0(Ctx *c) { /* func_002C6BD0 */
ENTER(0x2c6bd0);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2c6bf0); SET64(16, RD(4) + RD(0)); MOD_F_00138DF0(c);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2c6bfc); SET32(5, RW(0) + -1); MOD_F_0013E100(c);
SET64(5, RD(2) & 0xffff);
SET64(2, rd8(c, (RW(16) + 68)));
if (RD(2) != RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 4))); goto L_002C6CBC; }
SET64(4, (s32)rd32(c, (RW(16) + 4)));
SET32(2, RW(0) + 3);
SET64(3, rd16(c, (RW(4) + 104)));
if (RD(3) == RD(2)) { SET64(2, RD(5) & 0xffff); goto L_002C6C30; }
SET32(2, RW(0) + 4);
if (RD(3) != RD(2)) { SET64(4, (s32)rd32(c, (RW(16) + 4))); goto L_002C6CA4; }
SET64(2, RD(5) & 0xffff);
L_002C6C30:;
SET64(17, rd16(c, (RW(4) + 172)));
SET64(3, RD(2) & 0x4000);
SET64(2, RD(2) & 0x2000);
SET64(19, RD(0) < RD(3));
{ int t = RD(19) == RD(0); SET64(18, RD(0) < RD(2)); if (t) goto L_002C6C74; }
SET32(2, RW(0) + 2);
{ int t = RD(17) == RD(2);  if (t) goto L_002C6C74; }
SET32(2, RW(0) + 1);
wr8(c, (RW(16) + 68), (u8)RW(2));
SET64(2, (s32)rd32(c, (RW(16) + 12)));
SET64(4, (s32)rd32(c, (RW(2) + 92)));
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 376)));
{ u32 t = RW(25); SET64(31, 0x2c6c74);  rt_call(c, t); }
L_002C6C74:;
{ int t = RD(19) == RD(0);  if (t) goto L_002C6C90; }
SET32(2, RW(0) + 2);
{ int t = RD(17) != RD(2);  if (t) goto L_002C6C90; }
SET32(2, RW(0) + 1);
wr8(c, (RW(16) + 68), (u8)RW(2));
L_002C6C90:;
{ int t = RD(18) == RD(0);  if (t) goto L_002C6CA0; }
SET32(2, RW(0) + 1);
wr8(c, (RW(16) + 68), (u8)RW(2));
L_002C6CA0:;
SET64(4, (s32)rd32(c, (RW(16) + 4)));
L_002C6CA4:;
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 156)));
{ u32 t = RW(25); SET64(31, 0x2c6cb4);  rt_call(c, t); }
wr32(c, (RW(16) + 60), c->f[0].u); goto L_002C70E8;
L_002C6CBC:;
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 120)));
{ u32 t = RW(25); SET64(31, 0x2c6ccc);  rt_call(c, t); }
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 4))); goto L_002C70B8; }
SET64(3, (s32)rd32(c, (RW(16) + 4)));
SET32(2, RW(0) + 2);
SET64(3, (s16)rd16(c, (RW(3) + 184)));
if (RD(3) == RD(2)) { SET64(18, RD(0) + RD(0)); goto L_002C6CF8; }
SET32(2, RW(0) + -1);
if (RD(3) != RD(2)) { SET64(2, (s32)rd32(c, (RW(16) + 12))); goto L_002C6E34; }
SET64(18, RD(0) + RD(0));
L_002C6CF8:;
SET64(17, RD(0) + RD(0));
L_002C6CFC:;
SET64(2, (s32)rd32(c, (RW(16) + 20)));
SET32(19, RW(2) + RW(17));
SET64(4, (s32)rd32(c, (RW(19) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2c6d18);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(19) + 28)));
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 176)));
{ u32 t = RW(25); SET64(31, 0x2c6d2c);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(19) + 20)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2c6d40);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(19) + 16)));
{ int t = RD(4) == RD(0);  if (t) goto L_002C6D60; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2c6d5c);  rt_call(c, t); }
L_002C6D60:;
SET64(4, (s32)rd32(c, (RW(19) + 24)));
{ int t = RD(4) == RD(0);  if (t) goto L_002C6D90; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2c6d7c);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(19) + 24)));
SET64(25, (s32)rd32(c, (RW(2) + 392)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2c6d90); SET32(4, RW(2) + 384); rt_call(c, t); }
L_002C6D90:;
SET32(18, RW(18) + 1);
SET64(2, RD(18) < (u64)(s64)11);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 144); if (t) { POLL(); goto L_002C6CFC; } }
SET64(17, (s32)rd32(c, (RW(16) + 24)));
SET64(4, (s32)rd32(c, (RW(17) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2c6db8);  rt_call(c, t); }
SET64(19, RD(0) + RD(0));
SET64(18, RD(0) + RD(0));
L_002C6DC0:;
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET32(4, RW(2) + RW(18));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2c6dd8);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 8)));
SET32(4, RW(2) + RW(18));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2c6df0);  rt_call(c, t); }
SET32(19, RW(19) + 1);
SET64(2, RD(19) < (u64)(s64)4);
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 384); if (t) { POLL(); goto L_002C6DC0; } }
SET64(17, (s32)rd32(c, (RW(16) + 28)));
SET64(4, (s32)rd32(c, (RW(17) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2c6e18);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 176)));
{ u32 t = RW(25); SET64(31, 0x2c6e2c);  rt_call(c, t); }
wr32(c, (RW(16) + 52), RW(0)); goto L_002C70B4;
L_002C6E34:;
SET64(4, (s32)rd32(c, (RW(2) + 92)));
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 364)));
{ u32 t = RW(25); SET64(31, 0x2c6e48);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002C70B4; }
SET64(2, (s32)rd32(c, (RW(16) + 4)));
SET64(2, (s16)rd16(c, (RW(2) + 184)));
wr32(c, (RW(16) + 48), RW(2));
c->f[1].u = rd32(c, (RW(28) + -31360));
SET64(17, (s32)rd32(c, (RW(16) + 28)));
c->f[0].u = rd32(c, (RW(28) + -31356));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(29));
wr32(c, (RW(29) + 88), c->f[1].u);
SET64(4, (s32)rd32(c, (RW(17) + 4)));
wr32(c, (RW(29) + 92), c->f[0].u);
SET64(5, rd16(c, (RW(2) + 88)));
SET64(31, 0x2c6e88); SET32(6, RW(0) + 1); MOD_F_00144B40(c);
SET64(31, 0x2c6e90); SET64(4, (s32)rd32(c, (RW(17) + 4))); MOD_F_001431E0(c);
SET64(31, 0x2c6e98); SET64(4, RD(16) + RD(0)); MOD_F_002C6070(c);
SET64(2, (s16)rd16(c, (RW(16) + 32)));
SET32(2, RW(2) + -1);
{ int t = RSD(2) >= 0; SET64(3, RD(0) + RD(0)); if (t) goto L_002C6EAC; }
SET64(3, RD(2) & 0xffff);
L_002C6EAC:;
SET64(2, (s16)rd16(c, (RW(16) + 36)));
SET64(17, RD(3) & 0xffff);
{ int t = RD(2) == RD(17);  if (t) goto L_002C6F00; }
SET64(1, RSD(2) < RSD(17));
L_002C6EC0:;
{ int t = RD(1) == RD(0);  if (t) goto L_002C6EE0; }
SET32(4, RW(16) + 32);
SET64(31, 0x2c6ed4); SET32(5, RW(0) + 1); MOD_F_00224D60(c);
 goto L_002C6EF0;
L_002C6EE0:;
SET32(4, RW(16) + 32);
SET64(31, 0x2c6eec); SET32(5, RW(0) + 1); MOD_F_00224CC0(c);
L_002C6EF0:;
SET64(2, (s16)rd16(c, (RW(16) + 36)));
if (RD(2) != RD(17)) { SET64(1, RSD(2) < RSD(17)); { POLL(); goto L_002C6EC0; } }
L_002C6F00:;
SET64(2, (s32)rd32(c, (RW(16) + 20)));
SET32(3, RW(0) + 1);
wr8(c, (RW(2) + 1188), (u8)RW(3));
SET64(4, rd16(c, (RW(16) + 36)));
SET64(2, (s32)rd32(c, (RW(16) + 20)));
SET32(3, RW(4) << 3);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 4);
SET32(17, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(17) + 20)));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c6f3c); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 24)));
if (RD(2) == RD(0)) { SET64(17, (s32)rd32(c, (RW(16) + 24))); goto L_002C6F84; }
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c6f5c); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 24)));
SET64(4, (s32)rd32(c, (RW(2) + 396)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c6f74); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET32(2, RW(0) + 1);
wr8(c, (RW(17) + 128), (u8)RW(2));
wr32(c, (RW(17) + 96), RW(0));
SET64(17, (s32)rd32(c, (RW(16) + 24)));
L_002C6F84:;
SET64(2, (s32)rd32(c, (RW(17) + 12)));
SET64(1, RD(2) < (u64)(s64)4);
{ int t = RD(1) == RD(0); SET64(18, rd16(c, (RW(16) + 36))); if (t) goto L_002C6FB0; }
SET64(4, RD(2) & 0x3);
SET32(3, RW(4) << 1);
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 7);
SET32(2, RW(2) + RW(3)); goto L_002C6FC8;
L_002C6FB0:;
SET64(4, RD(2) & 0x3);
SET32(3, RW(4) << 1);
SET64(2, (s32)rd32(c, (RW(17) + 8)));
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 7);
SET32(2, RW(2) + RW(3));
L_002C6FC8:;
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c6fdc); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(1, RD(18) < (u64)(s64)8);
if (RD(1) == RD(0)) { SET32(3, RW(0) + 2); goto L_002C7040; }
SET64(1, RD(18) < (u64)(s64)4);
if (RD(1) == RD(0)) { SET64(4, RD(18) & 0x3); goto L_002C7010; }
SET64(4, RD(18) & 0x3);
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET32(3, RW(4) << 1);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 7);
SET32(2, RW(2) + RW(3)); goto L_002C7024;
L_002C7010:;
SET64(2, (s32)rd32(c, (RW(17) + 8)));
SET32(3, RW(4) << 1);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 7);
SET32(2, RW(2) + RW(3));
L_002C7024:;
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c7038); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
wr32(c, (RW(17) + 12), RW(18));
SET32(3, RW(0) + 2);
L_002C7040:;
SET64(4, (s64)(s32)0x540000);
SET32(4, RW(4) + -27512);
wr32(c, (RW(16) + 52), RW(3));
SET64(8, (s32)rd32(c, (RW(16) + 12)));
SET32(7, RW(4) + 28);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET32(5, RW(0) + 9);
SET32(6, RW(8) + 156);
wr32(c, (RW(8) + 128), RW(3));
SET64(3, (s32)rd32(c, (RW(4) + 4)));
wr32(c, (RW(8) + 132), RW(3));
SET64(3, (s32)rd32(c, (RW(4) + 8)));
wr32(c, (RW(8) + 136), RW(3));
SET64(3, (s32)rd32(c, (RW(4) + 12)));
wr32(c, (RW(8) + 140), RW(3));
SET64(3, (s32)rd32(c, (RW(4) + 16)));
wr32(c, (RW(8) + 144), RW(3));
SET64(3, (s32)rd32(c, (RW(4) + 20)));
wr32(c, (RW(8) + 148), RW(3));
SET64(3, (s32)rd32(c, (RW(4) + 24)));
wr32(c, (RW(8) + 152), RW(3));
L_002C7094:;
SET64(4, (s32)rd32(c, (RW(7) + 0)));
SET32(5, RW(5) + -1);
SET64(3, (s32)rd32(c, (RW(7) + 4)));
wr32(c, (RW(6) + 0), RW(4));
SET32(7, RW(7) + 8);
wr32(c, (RW(6) + 4), RW(3));
{ int t = RSD(5) > 0; SET32(6, RW(6) + 8); if (t) { POLL(); goto L_002C7094; } }
L_002C70B4:;
SET64(4, (s32)rd32(c, (RW(16) + 4)));
L_002C70B8:;
SET32(3, RW(0) + 2);
SET64(5, (s16)rd16(c, (RW(4) + 184)));
if (RD(5) == RD(3)) { SET64(31, rd64(c, (RW(29) + 64))); goto L_002C70EC; }
SET32(3, RW(0) + -1);
{ int t = RD(5) == RD(3);  if (t) goto L_002C70E8; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 156)));
{ u32 t = RW(25); SET64(31, 0x2c70e4);  rt_call(c, t); }
wr32(c, (RW(16) + 60), c->f[0].u);
L_002C70E8:;
SET64(31, rd64(c, (RW(29) + 64)));
L_002C70EC:;
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_002C7110(c); return;
}

void MOD_F_002C7110(Ctx *c) { /* func_002C7110 */
ENTER(0x2c7110);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(5, (s32)rd32(c, (RW(4) + 4)));
{ int t = RD(5) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_002C714C; }
SET64(4, rd16(c, (RW(5) + 104)));
SET32(3, RW(0) + 3);
if (RD(4) != RD(3)) { wr8(c, (RW(5) + 167), (u8)RW(0)); goto L_002C714C; }
SET32(3, RW(0) + 1);
wr8(c, (RW(5) + 167), (u8)RW(3));
L_002C714C:;
SET64(4, (s32)rd32(c, (RW(16) + 52)));
SET32(3, RW(0) + 5);
if (RD(4) == RD(3)) { SET64(4, RD(16) + RD(0)); goto L_002C71D4; }
SET32(3, RW(0) + 4);
if (RD(4) == RD(3)) { SET64(4, RD(16) + RD(0)); goto L_002C71C4; }
SET32(3, RW(0) + 3);
if (RD(4) == RD(3)) { SET64(4, RD(16) + RD(0)); goto L_002C71B4; }
SET32(3, RW(0) + 2);
if (RD(4) == RD(3)) { SET64(4, RD(16) + RD(0)); goto L_002C71A4; }
SET32(3, RW(0) + 1);
if (RD(4) == RD(3)) { SET64(4, RD(16) + RD(0)); goto L_002C7194; }
SET64(3, (s32)rd32(c, (RW(16) + 52))); goto L_002C71E0;
L_002C7194:;
SET64(31, 0x2c719c);  MOD_F_002C6BD0(c);
 goto L_002C71DC;
L_002C71A4:;
SET64(31, 0x2c71ac);  MOD_F_002C6B60(c);
 goto L_002C71DC;
L_002C71B4:;
SET64(31, 0x2c71bc);  MOD_F_002C6620(c);
 goto L_002C71DC;
L_002C71C4:;
SET64(31, 0x2c71cc);  MOD_F_002C65A0(c);
 goto L_002C71DC;
L_002C71D4:;
SET64(31, 0x2c71dc);  MOD_F_002C61D0(c);
L_002C71DC:;
SET64(3, (s32)rd32(c, (RW(16) + 52)));
L_002C71E0:;
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 64))); goto L_002C7264; }
SET64(18, RD(0) + RD(0));
SET64(17, RD(0) + RD(0));
L_002C71F0:;
SET64(2, (s32)rd32(c, (RW(16) + 20)));
SET64(31, 0x2c71fc); SET32(4, RW(2) + RW(17)); MOD_F_002C84A0(c);
SET32(18, RW(18) + 1);
SET64(2, RD(18) < (u64)(s64)11);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 144); if (t) { POLL(); goto L_002C71F0; } }
SET64(17, (s32)rd32(c, (RW(16) + 24)));
SET64(19, RD(0) + RD(0));
SET64(18, RD(0) + RD(0));
L_002C7218:;
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET32(4, RW(2) + RW(18));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c7230);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 8)));
SET32(4, RW(2) + RW(18));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c7248);  rt_call(c, t); }
SET32(19, RW(19) + 1);
SET64(2, RD(19) < (u64)(s64)4);
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 384); if (t) { POLL(); goto L_002C7218; } }
SET64(31, 0x2c7260); SET64(4, (s32)rd32(c, (RW(16) + 28))); MOD_F_002C7C80(c);
SET64(31, rd64(c, (RW(29) + 64)));
L_002C7264:;
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_002C7280(c); return;
}

void MOD_F_002C7280(Ctx *c) { /* func_002C7280 */
ENTER(0x2c7280);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(0) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(0) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
L_002C72A4:;
SET64(2, (s32)rd32(c, (RW(16) + 20)));
SET32(17, RW(2) + RW(18));
SET64(2, (s32)rd32(c, (RW(17) + 20)));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2c72c4);  rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_002C72D8; }
SET64(2, RD(0) + RD(0)); goto L_002C7398;
L_002C72D8:;
SET64(2, (s32)rd32(c, (RW(17) + 16)));
{ int t = RD(2) == RD(0);  if (t) goto L_002C7308; }
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2c72f8);  rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_002C7308; }
SET64(2, RD(0) + RD(0)); goto L_002C7398;
L_002C7308:;
SET64(2, (s32)rd32(c, (RW(17) + 24)));
{ int t = RD(2) == RD(0);  if (t) goto L_002C7358; }
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2c7328);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002C7350; }
SET64(2, (s32)rd32(c, (RW(17) + 24)));
SET64(4, (s32)rd32(c, (RW(2) + 396)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2c7348);  rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_002C7358; }
L_002C7350:;
SET64(2, RD(0) + RD(0)); goto L_002C7398;
L_002C7358:;
SET64(2, (s32)rd32(c, (RW(17) + 12)));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2c7370);  rt_call(c, t); }
SET64(2, RD(0) < RD(2));
if (RD(2) == RD(0)) { SET64(2, RD(2) & 0xff); goto L_002C7398; }
SET64(2, (s32)rd32(c, (RW(17) + 28)));
SET64(25, (s32)rd32(c, (RW(2) + 24)));
SET64(25, (s32)rd32(c, (RW(25) + 132)));
{ u32 t = RW(25); SET64(31, 0x2c7390); SET32(4, RW(2) + 16); rt_call(c, t); }
SET64(2, RD(0) < RD(2));
SET64(2, RD(2) & 0xff);
L_002C7398:;
if (RD(2) != RD(0)) { SET32(19, RW(19) + 1); goto L_002C73A8; }
SET64(2, RD(0) + RD(0)); goto L_002C74B0;
L_002C73A8:;
SET64(2, RD(19) < (u64)(s64)11);
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 144); if (t) { POLL(); goto L_002C72A4; } }
SET64(17, (s32)rd32(c, (RW(16) + 24)));
SET64(19, RD(0) + RD(0));
SET64(18, RD(0) + RD(0));
L_002C73C0:;
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET32(2, RW(2) + RW(18));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2c73dc);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002C7408; }
SET64(2, (s32)rd32(c, (RW(17) + 8)));
SET32(2, RW(2) + RW(18));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2c7400);  rt_call(c, t); }
if (RD(2) != RD(0)) { SET32(19, RW(19) + 1); goto L_002C7410; }
L_002C7408:;
SET64(2, RD(0) + RD(0)); goto L_002C7438;
L_002C7410:;
SET64(2, RD(19) < (u64)(s64)4);
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 384); if (t) { POLL(); goto L_002C73C0; } }
SET64(2, (s32)rd32(c, (RW(17) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2c7434);  rt_call(c, t); }
SET64(2, RD(2) & 0xff);
L_002C7438:;
{ int t = RD(2) == RD(0); SET64(3, RD(2) & 0xff); if (t) goto L_002C7484; }
SET64(17, (s32)rd32(c, (RW(16) + 28)));
SET64(2, (s32)rd32(c, (RW(17) + 0)));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x2c745c);  rt_call(c, t); }
SET64(2, RD(2) & 0xff);
if (RD(2) == RD(0)) { SET64(3, RD(2) & 0xff); goto L_002C7484; }
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET64(25, (s32)rd32(c, (RW(2) + 24)));
SET64(25, (s32)rd32(c, (RW(25) + 132)));
{ u32 t = RW(25); SET64(31, 0x2c747c); SET32(4, RW(2) + 16); rt_call(c, t); }
SET64(2, RD(2) & 0xff);
SET64(3, RD(2) & 0xff);
L_002C7484:;
{ int t = RD(3) == RD(0); SET64(2, RD(3) & 0xff); if (t) goto L_002C74B0; }
SET64(4, (s32)rd32(c, (RW(16) + 4)));
if (RD(4) != RD(0)) { SET64(25, (s32)rd32(c, (RW(4) + 56))); goto L_002C74A0; }
SET32(2, RW(0) + 1); goto L_002C74AC;
L_002C74A0:;
SET64(25, (s32)rd32(c, (RW(25) + 120)));
{ u32 t = RW(25); SET64(31, 0x2c74ac);  rt_call(c, t); }
L_002C74AC:;
SET64(2, RD(2) & 0xff);
L_002C74B0:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_002C74D0(c); return;
}

void MOD_F_002C74D0(Ctx *c) { /* func_002C74D0 */
ENTER(0x2c74d0);
SET32(29, RW(29) + -128);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, (s32)rd32(c, (RW(4) + 24)));
c->f[20].u = c->f[12].u;
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x2c7508); SET32(4, RW(2) + 192); MOD_F_00162AD0(c);
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c751c);  rt_call(c, t); }
SET64(16, (s32)rd32(c, (RW(20) + 28)));
c->f[12].u = c->f[20].u;
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x2c7530); SET32(4, RW(2) + 192); MOD_F_00162AD0(c);
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c7544);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 4)));
c->f[12].u = c->f[20].u;
SET64(31, 0x2c7554); SET32(4, RW(2) + 208); MOD_F_00162AD0(c);
SET64(2, (s32)rd32(c, (RW(16) + 4)));
SET64(25, (s32)rd32(c, (RW(2) + 24)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c7568); SET32(4, RW(2) + 16); rt_call(c, t); }
SET64(19, RD(0) + RD(0));
SET64(18, RD(0) + RD(0));
L_002C7570:;
SET64(5, (s32)rd32(c, (RW(20) + 20)));
SET32(4, RW(29) + 112);
SET32(3, RW(0) + 16);
{ int t = RD(4) == RD(0); SET32(16, RW(5) + RW(18)); if (t) goto L_002C75A0; }
L_002C7584:;
wr8(c, (RW(4) + 0), (u8)RW(0));
SET32(3, RW(3) + -1);
SET32(4, RW(4) + 1);
{ int t = RD(3) != RD(0);  if (t) { POLL(); goto L_002C7584; } }
L_002C75A0:;
SET64(3, (s32)rd32(c, (RW(16) + 12)));
SET64(4, (s32)rd32(c, (RW(16) + 28)));
{ int t = RD(4) == RD(0); wr32(c, (RW(29) + 112), RW(3)); if (t) goto L_002C75B8; }
SET32(4, RW(4) + 16);
L_002C75B8:;
wr32(c, (RW(29) + 116), RW(4));
SET64(4, (s32)rd32(c, (RW(16) + 16)));
SET64(3, (s32)rd32(c, (RW(29) + 112)));
{ int t = RD(3) == RD(0); wr32(c, (RW(29) + 120), RW(4)); if (t) goto L_002C7608; }
SET32(17, RW(29) + 112);
L_002C75D0:;
SET64(2, (s32)rd32(c, (RW(17) + 0)));
c->f[12].u = c->f[20].u;
SET64(31, 0x2c75e0); SET32(4, RW(2) + 192); MOD_F_00162AD0(c);
SET64(4, (s32)rd32(c, (RW(17) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c75f4);  rt_call(c, t); }
SET32(17, RW(17) + 4);
SET64(3, (s32)rd32(c, (RW(17) + 0)));
{ int t = RD(3) != RD(0);  if (t) { POLL(); goto L_002C75D0; } }
L_002C7608:;
SET64(3, (s32)rd32(c, (RW(16) + 24)));
{ int t = RD(3) == RD(0);  if (t) goto L_002C7658; }
SET32(4, RW(3) + 192);
SET64(31, 0x2c7620); c->f[12].u = c->f[20].u; MOD_F_00162AD0(c);
SET64(2, (s32)rd32(c, (RW(16) + 24)));
c->f[12].u = c->f[20].u;
SET64(31, 0x2c7630); SET32(4, RW(2) + 576); MOD_F_00162AD0(c);
SET64(4, (s32)rd32(c, (RW(16) + 24)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c7644);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 24)));
SET64(25, (s32)rd32(c, (RW(2) + 392)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c7658); SET32(4, RW(2) + 384); rt_call(c, t); }
L_002C7658:;
SET32(19, RW(19) + 1);
SET64(3, RD(19) < (u64)(s64)11);
{ int t = RD(3) != RD(0); SET32(18, RW(18) + 144); if (t) { POLL(); goto L_002C7570; } }
wr32(c, (RW(20) + 56), c->f[20].u);
SET64(31, rd64(c, (RW(29) + 96)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
}

void MOD_F_002C7690(Ctx *c) { /* func_002C7690 */
ENTER(0x2c7690);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, (s32)rd32(c, (RW(4) + 24)));
{ int t = RD(16) == RD(0); SET64(17, RD(4) + RD(0)); if (t) goto L_002C76FC; }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 0), RW(0)); goto L_002C76CC; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c76c8); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 0), RW(0));
L_002C76CC:;
SET64(5, (s64)(s32)0x150000);
SET64(4, (s32)rd32(c, (RW(16) + 4)));
SET64(31, 0x2c76dc); SET32(5, RW(5) + -7968); MOD_F_001022C0(c);
wr32(c, (RW(16) + 4), RW(0));
SET64(5, (s64)(s32)0x150000);
SET64(4, (s32)rd32(c, (RW(16) + 8)));
SET64(31, 0x2c76f0); SET32(5, RW(5) + -7968); MOD_F_001022C0(c);
SET64(4, RD(16) + RD(0));
SET64(31, 0x2c76fc); wr32(c, (RW(16) + 8), RW(0)); MOD_F_001004B0(c);
L_002C76FC:;
wr32(c, (RW(17) + 24), RW(0));
SET64(16, (s32)rd32(c, (RW(17) + 28)));
if (RD(16) == RD(0)) { wr32(c, (RW(17) + 28), RW(0)); goto L_002C7758; }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 0), RW(0)); goto L_002C772C; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c7728); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 0), RW(0));
L_002C772C:;
SET64(4, (s32)rd32(c, (RW(16) + 4)));
if (RD(4) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_002C774C; }
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 156)));
{ u32 t = RW(25); SET64(31, 0x2c7748); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(4, RD(16) + RD(0));
L_002C774C:;
SET64(31, 0x2c7754); wr32(c, (RW(16) + 4), RW(0)); MOD_F_001004B0(c);
wr32(c, (RW(17) + 28), RW(0));
L_002C7758:;
SET64(5, (s64)(s32)0x2c0000);
SET64(4, (s32)rd32(c, (RW(17) + 20)));
SET64(31, 0x2c7768); SET32(5, RW(5) + 30640); MOD_F_001022C0(c);
wr32(c, (RW(17) + 20), RW(0));
SET64(4, (s32)rd32(c, (RW(17) + 76)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 76), RW(0)); goto L_002C778C; }
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 156)));
{ u32 t = RW(25); SET64(31, 0x2c7788); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 76), RW(0));
L_002C778C:;
wr32(c, (RW(17) + 44), RW(0));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002C77B0(c); return;
}

void MOD_F_002C77B0(Ctx *c) { /* func_002C77B0 */
ENTER(0x2c77b0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002C7894; }
SET64(4, (s32)rd32(c, (RW(17) + 12)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 12), RW(0)); goto L_002C77EC; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c77e8); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 12), RW(0));
L_002C77EC:;
SET64(4, (s32)rd32(c, (RW(17) + 16)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 16), RW(0)); goto L_002C780C; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c7808); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 16), RW(0));
L_002C780C:;
SET64(4, (s32)rd32(c, (RW(17) + 28)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 28), RW(0)); goto L_002C782C; }
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 156)));
{ u32 t = RW(25); SET64(31, 0x2c7828); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 28), RW(0));
L_002C782C:;
SET64(4, (s32)rd32(c, (RW(17) + 20)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 20), RW(0)); goto L_002C784C; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x2c7848); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 20), RW(0));
L_002C784C:;
SET64(5, (s64)(s32)0x150000);
SET64(4, (s32)rd32(c, (RW(17) + 24)));
SET64(31, 0x2c785c); SET32(5, RW(5) + -7968); MOD_F_001022C0(c);
wr32(c, (RW(17) + 24), RW(0));
SET64(31, 0x2c7868); SET64(4, (s32)rd32(c, (RW(17) + 32))); MOD_F_00100430(c);
SET32(4, RW(17) + 48);
{ int t = RD(4) == RD(0); wr32(c, (RW(17) + 32), RW(0)); if (t) goto L_002C787C; }
SET64(31, 0x2c787c); SET32(5, RW(0) + -1); MOD_F_001F17F0(c);
L_002C787C:;
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002C7898; }
SET64(31, 0x2c7894); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002C7894:;
SET64(2, RD(17) + RD(0));
L_002C7898:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002C78B0(c); return;
}

void MOD_F_002C78B0(Ctx *c) { /* func_002C78B0 */
ENTER(0x2c78b0);
SET32(29, RW(29) + -544);
wr64(c, (RW(29) + 112), RD(31));
wr128(c, (RW(29) + 96) & ~15u, &c->r[22]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(6) + RD(0));
SET64(2, (s32)rd32(c, (RW(5) + 0)));
wr32(c, (RW(4) + 44), RW(2));
SET64(16, (s32)rd32(c, (RW(5) + 0)));
SET64(19, rd16(c, (RW(28) + -30348)));
SET64(31, 0x2c78f4); SET32(4, RW(29) + 128); MOD_F_00157460(c);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(29) + 148), RW(0));
SET32(2, RW(2) + -28800);
wr32(c, (RW(29) + 152), RW(0));
wr32(c, (RW(29) + 144), RW(2));
wr32(c, (RW(29) + 156), RW(0));
wr16(c, (RW(29) + 160), (u16)RW(0));
wr16(c, (RW(29) + 162), (u16)RW(0));
SET64(5, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x2c7920); SET32(4, RW(29) + 128); MOD_F_00156820(c);
SET64(5, (s32)rd32(c, (RW(29) + 148)));
SET64(2, RD(19) & 0xffff);
SET32(6, RW(2) << 2);
SET64(3, (s32)rd32(c, (RW(29) + 152)));
SET64(2, (s64)(s32)0x4d0000);
SET32(4, RW(29) + 128);
SET32(5, RW(5) + RW(6));
SET32(2, RW(2) + -28800);
SET64(5, (s32)rd32(c, (RW(5) + 0)));
SET32(22, RW(3) + RW(5));
SET64(31, 0x2c7950); wr32(c, (RW(29) + 144), RW(2)); MOD_F_00156900(c);
SET32(4, RW(29) + 128);
SET64(31, 0x2c795c); SET64(5, RD(0) + RD(0)); MOD_F_001573F0(c);
SET64(5, (s32)rd32(c, (RW(18) + 12)));
SET32(3, RW(0) + 11);
SET32(2, RW(0) + 1);
SET32(4, RW(0) + 1600);
SET64(16, (s32)rd32(c, (RW(5) + 112)));
wr16(c, (RW(18) + 32), (u16)RW(3));
wr16(c, (RW(18) + 34), (u16)RW(2));
wr16(c, (RW(18) + 36), (u16)RW(0));
wr16(c, (RW(18) + 38), (u16)RW(0));
wr8(c, (RW(18) + 40), (u8)RW(0));
SET64(31, 0x2c798c); wr8(c, (RW(18) + 40), (u8)RW(2)); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(19, RD(2) + RD(0)); if (t) goto L_002C79B8; }
SET64(5, (s64)(s32)0x2d0000);
SET64(6, (s64)(s32)0x2c0000);
SET64(4, RD(19) + RD(0));
SET32(5, RW(5) + -29280);
SET32(6, RW(6) + 30640);
SET32(7, RW(0) + 144);
SET64(31, 0x2c79b4); SET32(8, RW(0) + 11); MOD_F_00102580(c);
SET64(19, RD(2) + RD(0));
L_002C79B8:;
SET64(6, (s64)(s32)0x410000);
wr32(c, (RW(18) + 20), RW(19));
SET32(6, RW(6) + 2880);
SET32(5, RW(29) + 496);
SET32(4, RW(0) + 5);
L_002C79CC:;
SET64(3, (s16)rd16(c, (RW(6) + 0)));
SET32(4, RW(4) + -1);
SET64(2, (s16)rd16(c, (RW(6) + 2)));
wr16(c, (RW(5) + 0), (u16)RW(3));
wr16(c, (RW(5) + 2), (u16)RW(2));
SET32(6, RW(6) + 4);
{ int t = RSD(4) > 0; SET32(5, RW(5) + 4); if (t) { POLL(); goto L_002C79CC; } }
SET64(7, (s16)rd16(c, (RW(28) + -31352)));
SET64(6, (s64)(s32)0x410000);
SET64(3, (s16)rd16(c, (RW(28) + -31350)));
SET32(6, RW(6) + 2912);
SET64(2, (s16)rd16(c, (RW(28) + -31348)));
SET32(5, RW(29) + 224);
wr16(c, (RW(29) + 528), (u16)RW(7));
SET32(4, RW(0) + 33);
wr16(c, (RW(29) + 530), (u16)RW(3));
wr16(c, (RW(29) + 532), (u16)RW(2));
SET64(2, (s16)rd16(c, (RW(28) + -31340)));
SET64(7, (s16)rd16(c, (RW(28) + -31344)));
SET64(3, (s16)rd16(c, (RW(28) + -31342)));
wr16(c, (RW(29) + 536), (u16)RW(2));
SET64(2, (s16)rd16(c, (RW(28) + -31338)));
wr16(c, (RW(29) + 540), (u16)RW(7));
wr16(c, (RW(29) + 542), (u16)RW(3));
wr16(c, (RW(29) + 538), (u16)RW(2));
L_002C7A34:;
SET64(3, (s32)rd32(c, (RW(6) + 0)));
SET32(4, RW(4) + -1);
SET64(2, (s32)rd32(c, (RW(6) + 4)));
wr32(c, (RW(5) + 0), RW(3));
wr32(c, (RW(5) + 4), RW(2));
SET32(6, RW(6) + 8);
{ int t = RSD(4) > 0; SET32(5, RW(5) + 8); if (t) { POLL(); goto L_002C7A34; } }
SET32(2, RW(29) + 528);
SET32(3, RW(29) + 496);
wr32(c, (RW(29) + 428), RW(2));
SET64(21, RD(0) + RD(0));
SET32(2, RW(29) + 540);
wr32(c, (RW(29) + 236), RW(3));
wr32(c, (RW(29) + 452), RW(2));
SET32(20, RW(29) + 224);
SET32(2, RW(29) + 536);
wr32(c, (RW(29) + 260), RW(3));
wr32(c, (RW(29) + 476), RW(2));
SET64(19, RD(0) + RD(0));
wr32(c, (RW(29) + 284), RW(3));
wr32(c, (RW(29) + 308), RW(3));
wr32(c, (RW(29) + 332), RW(3));
wr32(c, (RW(29) + 356), RW(3));
wr32(c, (RW(29) + 380), RW(3));
wr32(c, (RW(29) + 404), RW(3));
L_002C7A9C:;
SET64(3, (s16)rd16(c, (RW(20) + 22)));
SET32(2, RW(0) + -1);
if (RD(3) != RD(2)) { SET64(2, (s32)rd32(c, (RW(17) + 0))); goto L_002C7AB4; }
SET64(11, RD(0) + RD(0)); goto L_002C7ABC;
L_002C7AB4:;
SET32(3, RW(3) << 6);
SET32(11, RW(2) + RW(3));
L_002C7ABC:;
SET64(3, (s16)rd16(c, (RW(20) + 20)));
SET32(2, RW(0) + -1);
if (RD(3) != RD(2)) { SET64(2, (s32)rd32(c, (RW(17) + 0))); goto L_002C7AD4; }
SET64(10, RD(0) + RD(0)); goto L_002C7ADC;
L_002C7AD4:;
SET32(3, RW(3) << 6);
SET32(10, RW(2) + RW(3));
L_002C7ADC:;
SET64(3, (s16)rd16(c, (RW(20) + 16)));
SET64(5, RD(16) + RD(0));
SET64(2, (s16)rd16(c, (RW(20) + 18)));
SET64(6, RD(22) + RD(0));
SET64(4, (s32)rd32(c, (RW(18) + 20)));
SET64(9, (s32)rd32(c, (RW(17) + 0)));
SET32(3, RW(3) << 6);
SET64(7, (s32)rd32(c, (RW(20) + 12)));
SET32(2, RW(2) << 6);
SET32(4, RW(4) + RW(19));
SET32(8, RW(9) + RW(3));
SET64(31, 0x2c7b10); SET32(9, RW(9) + RW(2)); MOD_F_002C8850(c);
c->f[2].u = rd32(c, (RW(20) + 0));
SET64(2, (s64)(s32)0x3f800000);
c->f[1].u = rd32(c, (RW(20) + 4));
wr32(c, (RW(29) + 220), RW(2));
c->f[0].u = rd32(c, (RW(20) + 8));
SET32(5, RW(29) + 208);
wr32(c, (RW(29) + 208), c->f[2].u);
wr32(c, (RW(29) + 212), c->f[1].u);
wr32(c, (RW(29) + 216), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(18) + 20)));
SET64(31, 0x2c7b40); SET32(4, RW(2) + RW(19)); MOD_F_002C8660(c);
SET32(21, RW(21) + 1);
SET32(20, RW(20) + 24);
SET64(2, RD(21) < (u64)(s64)11);
{ int t = RD(2) != RD(0); SET32(19, RW(19) + 144); if (t) { POLL(); goto L_002C7A9C; } }
SET64(31, 0x2c7b5c); SET32(4, RW(0) + 16); MOD_F_00100670(c);
if (RD(2) == RD(0)) { wr32(c, (RW(18) + 24), RW(2)); goto L_002C7B78; }
wr32(c, (RW(2) + 0), RW(0));
wr32(c, (RW(2) + 4), RW(0));
wr32(c, (RW(2) + 8), RW(0));
wr32(c, (RW(2) + 12), RW(0));
wr32(c, (RW(18) + 24), RW(2));
L_002C7B78:;
SET64(4, RD(2) + RD(0));
SET64(2, (s32)rd32(c, (RW(17) + 0)));
SET64(5, RD(16) + RD(0));
SET32(6, RW(2) + 1152);
SET32(7, RW(2) + 1344);
SET64(31, 0x2c7b94); SET32(8, RW(2) + 1472); MOD_F_002C8100(c);
SET64(2, (s64)(s32)0x42400000);
SET64(3, (s64)(s32)0x42b80000);
wr32(c, (RW(29) + 192), RW(2));
SET64(2, (s64)(s32)0x459c0000);
wr32(c, (RW(29) + 196), RW(3));
SET64(2, RD(2) | 0x4000);
wr32(c, (RW(29) + 200), RW(2));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 204), RW(2));
SET64(4, (s32)rd32(c, (RW(18) + 24)));
SET64(31, 0x2c7bc4); SET32(5, RW(29) + 192); MOD_F_002C7F10(c);
SET64(31, 0x2c7bcc); SET32(4, RW(0) + 8); MOD_F_00100670(c);
if (RD(2) == RD(0)) { wr32(c, (RW(18) + 28), RW(2)); goto L_002C7BE0; }
wr32(c, (RW(2) + 0), RW(0));
wr32(c, (RW(2) + 4), RW(0));
wr32(c, (RW(18) + 28), RW(2));
L_002C7BE0:;
SET64(4, RD(2) + RD(0));
SET64(2, (s32)rd32(c, (RW(17) + 0)));
SET64(5, RD(16) + RD(0));
SET64(6, RD(22) + RD(0));
SET64(31, 0x2c7bf8); SET32(7, RW(2) + 1792); MOD_F_002C7D70(c);
SET64(2, (s64)(s32)0x42400000);
SET64(3, (s64)(s32)0x41800000);
wr32(c, (RW(29) + 176), RW(2));
SET64(2, (s64)(s32)0x459c0000);
wr32(c, (RW(29) + 180), RW(3));
SET64(2, RD(2) | 0x4000);
wr32(c, (RW(29) + 184), RW(2));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 188), RW(2));
SET64(16, (s32)rd32(c, (RW(18) + 28)));
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x2c7c2c); SET32(5, RW(29) + 176); MOD_F_0014E5D0(c);
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c7c40);  rt_call(c, t); }
SET64(31, 0x2c7c48); SET64(4, RD(18) + RD(0)); MOD_F_002C6070(c);
SET64(31, 0x2c7c50); SET64(4, RD(18) + RD(0)); MOD_F_002C5A40(c);
SET32(3, RW(0) + 1);
wr32(c, (RW(18) + 52), RW(3));
SET64(31, rd64(c, (RW(29) + 112)));
rd128(c, (RW(29) + 96) & ~15u, &c->r[22]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 544); return;
}

void MOD_F_002C7C80(Ctx *c) { /* func_002C7C80 */
ENTER(0x2c7c80);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x2c7c98); SET64(4, (s32)rd32(c, (RW(4) + 4))); MOD_F_00144B30(c);
SET64(2, (s64)(s32)0x40000000);
SET64(8, (s32)rd32(c, (RW(16) + 0)));
c->f[8].u = RW(2);
SET64(7, (s32)rd32(c, (RW(16) + 4)));
c->f[0].f = fpu(F(8) * F(0));
SET64(6, (s64)(s32)0x3f800000);
rd128(c, (RW(8) + 32) & ~15u, &c->r[3]);
SET64(2, (s64)(s32)0x41200000);
wr32(c, (RW(29) + 32), RW(0));
SET32(5, RW(29) + 48);
wr32(c, (RW(29) + 36), RW(0));
SET32(4, RW(7) + 16);
wr32(c, (RW(29) + 40), RW(0));
c->f[5].f = fpu_div(F(0), F(8));
wr32(c, (RW(29) + 44), RW(6));
wr128(c, (RW(29) + 32) & ~15u, &c->r[3]);
c->f[6].u = rd32(c, (RW(8) + 164));
c->f[1].u = rd32(c, (RW(29) + 40));
c->f[0].u = RW(2);
c->f[6].f = fpu_div(F(6), F(8));
c->f[0].f = fpu(F(1) + F(0));
c->f[5].f = fpu(F(6) - F(5));
c->f[1].u = rd32(c, (RW(7) + 464));
c->f[4].u = rd32(c, (RW(8) + 168));
c->f[3].u = rd32(c, (RW(29) + 32));
c->f[1].f = fpu(F(5) - F(1));
c->f[5].f = fpu_div(F(4), F(8));
c->f[1].f = fpu(F(3) + F(1));
c->f[7].u = rd32(c, (RW(7) + 452));
c->f[6].u = rd32(c, (RW(7) + 436));
c->f[4].u = rd32(c, (RW(7) + 456));
c->f[3].u = rd32(c, (RW(7) + 460));
c->f[6].f = fpu(F(7) + F(6));
wr32(c, (RW(29) + 60), RW(6));
wr32(c, (RW(29) + 56), c->f[0].u);
c->f[0].f = fpu_div(F(6), F(8));
c->f[0].f = fpu(F(5) - F(0));
c->f[0].f = fpu(F(0) - F(4));
c->f[0].f = fpu(F(0) - F(3));
c->f[2].u = rd32(c, (RW(29) + 36));
wr32(c, (RW(29) + 48), c->f[1].u);
c->f[0].f = fpu(F(2) + F(0));
SET64(31, 0x2c7d48); wr32(c, (RW(29) + 52), c->f[0].u); MOD_F_0014E5D0(c);
SET64(4, (s32)rd32(c, (RW(16) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 184)));
{ u32 t = RW(25); SET64(31, 0x2c7d5c);  rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002C7D70(c); return;
}

void MOD_F_002C7D70(Ctx *c) { /* func_002C7D70 */
ENTER(0x2c7d70);
SET32(29, RW(29) + -144);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(7) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(16, RD(6) + RD(0));
SET64(31, 0x2c7da4); SET32(4, RW(0) + 384); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(19, RD(2) + RD(0)); if (t) goto L_002C7DB8; }
SET64(4, RD(19) + RD(0));
SET64(31, 0x2c7db8); SET32(5, RW(0) + 1); MOD_F_0014E260(c);
L_002C7DB8:;
SET64(5, RD(20) + RD(0));
SET64(4, RD(19) + RD(0));
SET64(6, RD(17) + RD(0));
SET64(31, 0x2c7dcc); wr32(c, (RW(18) + 0), RW(19)); MOD_F_002C8E90(c);
SET64(3, (s32)rd32(c, (RW(18) + 0)));
SET64(2, (s64)(s32)0x40000000);
c->f[1].u = RW(2);
wr32(c, (RW(29) + 128), RW(0));
SET64(2, (s64)(s32)0x43800000);
wr32(c, (RW(29) + 132), RW(0));
c->f[2].u = rd32(c, (RW(3) + 164));
wr32(c, (RW(29) + 136), RW(0));
c->f[0].u = RW(2);
SET32(4, RW(0) + 848);
SET64(2, (s64)(s32)0x3f800000);
c->f[1].f = fpu_div(F(2), F(1));
wr32(c, (RW(29) + 140), RW(2));
c->f[0].f = fpu(F(0) - F(1));
SET64(31, 0x2c7e10); wr32(c, (RW(3) + 32), c->f[0].u); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(19, RD(2) + RD(0)); if (t) goto L_002C7E24; }
SET64(4, RD(19) + RD(0));
SET64(31, 0x2c7e24); SET32(5, RW(0) + 1); MOD_F_00143360(c);
L_002C7E24:;
wr32(c, (RW(18) + 4), RW(19));
SET64(2, (s64)(s32)0x44000000);
wr32(c, (RW(29) + 104), RW(2));
SET64(7, RD(16) + RD(0));
SET64(2, (s64)(s32)0x42800000);
wr32(c, (RW(29) + 112), RW(0));
wr32(c, (RW(29) + 108), RW(2));
SET32(5, RW(29) + 112);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 116), RW(0));
wr32(c, (RW(29) + 124), RW(2));
SET32(6, RW(29) + 96);
rd128(c, (RW(29) + 128) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 120), RW(0));
wr32(c, (RW(29) + 96), RW(0));
wr32(c, (RW(29) + 100), RW(0));
wr128(c, (RW(29) + 112) & ~15u, &c->r[2]);
SET64(4, (s32)rd32(c, (RW(18) + 4)));
SET64(31, 0x2c7e74); SET64(8, RD(0) + RD(0)); MOD_F_00144E00(c);
SET64(2, (s32)rd32(c, (RW(18) + 4)));
SET32(5, RW(0) + 5);
SET64(31, 0x2c7e84); SET32(4, RW(2) + 16); MOD_F_00145FD0(c);
if (RD(17) == RD(0)) { SET64(4, (s32)rd32(c, (RW(18) + 4))); goto L_002C7E94; }
SET32(17, RW(17) + 672);
SET64(4, (s32)rd32(c, (RW(18) + 4)));
L_002C7E94:;
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 172)));
{ u32 t = RW(25); SET64(31, 0x2c7ea4); SET64(5, RD(17) + RD(0)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 0)));
c->f[12].u = RW(0);
SET64(31, 0x2c7eb4); SET32(4, RW(2) + 192); MOD_F_00162AD0(c);
SET64(4, (s32)rd32(c, (RW(18) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c7ec8);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 4)));
c->f[12].u = RW(0);
SET64(31, 0x2c7ed8); SET32(4, RW(2) + 208); MOD_F_00162AD0(c);
SET64(2, (s32)rd32(c, (RW(18) + 4)));
SET64(25, (s32)rd32(c, (RW(2) + 24)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c7eec); SET32(4, RW(2) + 16); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
MOD_F_002C7F10(c); return;
}

void MOD_F_002C7F10(Ctx *c) { /* func_002C7F10 */
ENTER(0x2c7f10);
SET32(29, RW(29) + -256);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET64(31, 0x2c7f3c); SET64(16, RD(5) + RD(0)); MOD_F_0014E5D0(c);
SET64(4, (s32)rd32(c, (RW(17) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c7f50);  rt_call(c, t); }
SET64(2, (s64)(s32)0x427c0000);
SET64(5, (s64)(s32)0x40a00000);
wr32(c, (RW(29) + 196), RW(2));
SET64(4, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 228), RW(2));
SET64(3, (s64)(s32)0x42fc0000);
SET64(2, (s64)(s32)0x42ac0000);
wr32(c, (RW(29) + 192), RW(3));
wr32(c, (RW(29) + 212), RW(2));
SET64(3, (s64)(s32)0x430f0000);
SET64(2, (s64)(s32)0x431f0000);
wr32(c, (RW(29) + 200), RW(5));
wr32(c, (RW(29) + 224), RW(2));
SET64(20, RD(0) + RD(0));
SET64(2, (s64)(s32)0x42240000);
wr32(c, (RW(29) + 204), RW(4));
wr32(c, (RW(29) + 244), RW(2));
SET32(19, RW(29) + 192);
wr32(c, (RW(29) + 208), RW(3));
SET64(18, RD(0) + RD(0));
wr32(c, (RW(29) + 240), RW(3));
wr32(c, (RW(29) + 216), RW(5));
wr32(c, (RW(29) + 220), RW(4));
wr32(c, (RW(29) + 232), RW(5));
wr32(c, (RW(29) + 248), RW(5));
wr32(c, (RW(29) + 236), RW(4));
wr32(c, (RW(29) + 252), RW(4));
L_002C7FBC:;
c->f[3].u = rd32(c, (RW(16) + 8));
SET64(2, (s64)(s32)0x3f800000);
c->f[2].u = rd32(c, (RW(19) + 8));
SET32(5, RW(29) + 112);
c->f[1].u = rd32(c, (RW(16) + 4));
c->f[0].u = rd32(c, (RW(19) + 4));
c->f[3].f = fpu(F(3) + F(2));
c->f[2].f = fpu(F(1) + F(0));
c->f[1].u = rd32(c, (RW(16) + 0));
c->f[0].u = rd32(c, (RW(19) + 0));
wr32(c, (RW(29) + 116), c->f[2].u);
wr32(c, (RW(29) + 124), RW(2));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 120), c->f[3].u);
wr32(c, (RW(29) + 112), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET64(31, 0x2c8004); SET32(4, RW(2) + RW(18)); MOD_F_0014E5D0(c);
SET32(20, RW(20) + 1);
SET32(19, RW(19) + 16);
SET64(2, RD(20) < (u64)(s64)4);
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 384); if (t) { POLL(); goto L_002C7FBC; } }
SET64(2, (s64)(s32)0x41880000);
SET64(5, (s64)(s32)0x40a00000);
wr32(c, (RW(29) + 132), RW(2));
SET64(4, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 164), RW(2));
SET64(3, (s64)(s32)0x43130000);
SET64(2, (s64)(s32)0x43100000);
wr32(c, (RW(29) + 128), RW(3));
wr32(c, (RW(29) + 144), RW(2));
SET64(3, (s64)(s32)0x40000000);
SET64(2, (s64)(s32)0x41e80000);
wr32(c, (RW(29) + 136), RW(5));
wr32(c, (RW(29) + 160), RW(2));
SET64(20, RD(0) + RD(0));
SET64(2, (s64)(s32)0x42000000);
wr32(c, (RW(29) + 140), RW(4));
wr32(c, (RW(29) + 176), RW(2));
SET32(19, RW(29) + 128);
wr32(c, (RW(29) + 148), RW(3));
SET64(18, RD(0) + RD(0));
wr32(c, (RW(29) + 180), RW(3));
wr32(c, (RW(29) + 152), RW(5));
wr32(c, (RW(29) + 156), RW(4));
wr32(c, (RW(29) + 168), RW(5));
wr32(c, (RW(29) + 184), RW(5));
wr32(c, (RW(29) + 172), RW(4));
wr32(c, (RW(29) + 188), RW(4));
L_002C8084:;
c->f[3].u = rd32(c, (RW(16) + 8));
SET64(2, (s64)(s32)0x3f800000);
c->f[2].u = rd32(c, (RW(19) + 8));
SET32(5, RW(29) + 96);
c->f[1].u = rd32(c, (RW(16) + 4));
c->f[0].u = rd32(c, (RW(19) + 4));
c->f[3].f = fpu(F(3) + F(2));
c->f[2].f = fpu(F(1) + F(0));
c->f[1].u = rd32(c, (RW(16) + 0));
c->f[0].u = rd32(c, (RW(19) + 0));
wr32(c, (RW(29) + 100), c->f[2].u);
wr32(c, (RW(29) + 108), RW(2));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 104), c->f[3].u);
wr32(c, (RW(29) + 96), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(17) + 8)));
SET64(31, 0x2c80cc); SET32(4, RW(2) + RW(18)); MOD_F_0014E5D0(c);
SET32(20, RW(20) + 1);
SET32(19, RW(19) + 16);
SET64(3, RD(20) < (u64)(s64)4);
{ int t = RD(3) != RD(0); SET32(18, RW(18) + 384); if (t) { POLL(); goto L_002C8084; } }
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 256); return;
}

void MOD_F_002C8100(Ctx *c) { /* func_002C8100 */
ENTER(0x2c8100);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
SET64(21, RD(7) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(6) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(16, RD(8) + RD(0));
SET64(31, 0x2c813c); SET32(4, RW(0) + 384); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(19, RD(2) + RD(0)); if (t) goto L_002C8150; }
SET64(4, RD(19) + RD(0));
SET64(31, 0x2c8150); SET32(5, RW(0) + 1); MOD_F_0014E260(c);
L_002C8150:;
SET64(5, RD(20) + RD(0));
SET64(4, RD(19) + RD(0));
SET64(6, RD(17) + RD(0));
SET64(31, 0x2c8164); wr32(c, (RW(18) + 0), RW(19)); MOD_F_002C8E90(c);
SET64(31, 0x2c816c); SET32(4, RW(0) + 1552); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(19, RD(2) + RD(0)); if (t) goto L_002C8198; }
SET64(5, (s64)(s32)0x150000);
SET64(6, (s64)(s32)0x150000);
SET64(4, RD(19) + RD(0));
SET32(5, RW(5) + -7584);
SET32(6, RW(6) + -7968);
SET32(7, RW(0) + 384);
SET64(31, 0x2c8194); SET32(8, RW(0) + 4); MOD_F_00102580(c);
SET64(19, RD(2) + RD(0));
L_002C8198:;
wr32(c, (RW(18) + 4), RW(19));
SET64(20, RD(0) + RD(0));
SET64(19, RD(0) + RD(0));
L_002C81A4:;
SET64(2, (s32)rd32(c, (RW(18) + 4)));
SET64(5, RD(21) + RD(0));
SET64(6, RD(17) + RD(0));
SET64(31, 0x2c81b8); SET32(4, RW(2) + RW(19)); MOD_F_002C8E90(c);
SET64(2, (s32)rd32(c, (RW(18) + 4)));
SET64(31, 0x2c81c4); SET32(4, RW(2) + RW(19)); MOD_F_0014E790(c);
SET64(3, (s32)rd32(c, (RW(18) + 4)));
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET32(2, RW(3) + RW(19));
SET64(31, 0x2c81dc); SET32(4, RW(2) + 192); MOD_F_00162AD0(c);
SET64(2, (s32)rd32(c, (RW(18) + 4)));
SET32(2, RW(2) + RW(19));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c81f8); SET32(5, RW(0) + 1); rt_call(c, t); }
SET32(20, RW(20) + 1);
SET64(2, RD(20) < (u64)(s64)4);
{ int t = RD(2) != RD(0); SET32(19, RW(19) + 384); if (t) { POLL(); goto L_002C81A4; } }
SET64(31, 0x2c8210); SET32(4, RW(0) + 1552); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(19, RD(2) + RD(0)); if (t) goto L_002C823C; }
SET64(5, (s64)(s32)0x150000);
SET64(6, (s64)(s32)0x150000);
SET64(4, RD(19) + RD(0));
SET32(5, RW(5) + -7584);
SET32(6, RW(6) + -7968);
SET32(7, RW(0) + 384);
SET64(31, 0x2c8238); SET32(8, RW(0) + 4); MOD_F_00102580(c);
SET64(19, RD(2) + RD(0));
L_002C823C:;
wr32(c, (RW(18) + 8), RW(19));
SET64(20, RD(0) + RD(0));
SET64(19, RD(0) + RD(0));
L_002C8248:;
SET64(2, (s32)rd32(c, (RW(18) + 8)));
SET64(5, RD(16) + RD(0));
SET64(6, RD(17) + RD(0));
SET64(31, 0x2c825c); SET32(4, RW(2) + RW(19)); MOD_F_002C8E90(c);
SET64(2, (s32)rd32(c, (RW(18) + 8)));
SET64(31, 0x2c8268); SET32(4, RW(2) + RW(19)); MOD_F_0014E790(c);
SET64(3, (s32)rd32(c, (RW(18) + 8)));
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET32(2, RW(3) + RW(19));
SET64(31, 0x2c8280); SET32(4, RW(2) + 192); MOD_F_00162AD0(c);
SET64(2, (s32)rd32(c, (RW(18) + 8)));
SET32(2, RW(2) + RW(19));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c829c); SET32(5, RW(0) + 1); rt_call(c, t); }
SET32(20, RW(20) + 1);
SET64(2, RD(20) < (u64)(s64)4);
{ int t = RD(2) != RD(0); SET32(19, RW(19) + 384); if (t) { POLL(); goto L_002C8248; } }
SET64(2, (s32)rd32(c, (RW(18) + 0)));
c->f[12].u = RW(0);
SET64(31, 0x2c82bc); SET32(4, RW(2) + 192); MOD_F_00162AD0(c);
SET64(4, (s32)rd32(c, (RW(18) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c82d0);  rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 96)));
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_002C8300(c); return;
}

void MOD_F_002C8300(Ctx *c) { /* func_002C8300 */
ENTER(0x2c8300);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, rd16(c, (RW(4) + 4)));
{ int t = RSD(5) <= 0; SET64(16, RD(4) + RD(0)); if (t) goto L_002C83A4; }
SET64(4, (s16)rd16(c, (RW(16) + 4)));
SET32(4, RW(4) + 1);
wr16(c, (RW(16) + 4), (u16)RW(4));
SET64(6, RD(4) << 48);
SET64(7, (s16)rd16(c, (RW(16) + 0)));
SET64(6, RSD(6) >> 48);
SET64(4, RSD(6) < RSD(7));
if (RD(4) != RD(0)) { SET64(4, (s16)rd16(c, (RW(16) + 4))); goto L_002C8374; }
SET64(4, rd8(c, (RW(16) + 8)));
if (RD(4) == RD(0)) { SET32(4, RW(7) + -1); goto L_002C834C; }
SET32(4, RW(6) - RW(7));
L_002C834C:;
wr16(c, (RW(16) + 4), (u16)RW(4));
SET64(4, rd8(c, (RW(16) + 8)));
if (RD(4) == RD(0)) { SET64(6, (s16)rd16(c, (RW(16) + 0))); goto L_002C8364; }
SET64(4, RD(0) + RD(0)); goto L_002C836C;
L_002C8364:;
SET64(4, (s16)rd16(c, (RW(16) + 2)));
SET32(4, RW(6) - RW(4));
L_002C836C:;
wr16(c, (RW(16) + 6), (u16)RW(4));
SET64(4, (s16)rd16(c, (RW(16) + 4)));
L_002C8374:;
SET64(7, (s16)rd16(c, (RW(16) + 6)));
SET64(1, RSD(4) < RSD(7));
if (RD(1) == RD(0)) { SET32(6, RW(4) - RW(7)); goto L_002C838C; }
wr16(c, (RW(16) + 6), (u16)RW(4)); goto L_002C83A4;
L_002C838C:;
SET64(4, (s16)rd16(c, (RW(16) + 2)));
SET64(4, RSD(6) < RSD(4));
{ int t = RD(4) != RD(0);  if (t) goto L_002C83A4; }
SET32(4, RW(7) + 1);
wr16(c, (RW(16) + 6), (u16)RW(4));
L_002C83A4:;
if (RSD(5) >= 0) { SET64(4, rd16(c, (RW(16) + 4))); goto L_002C8430; }
SET64(4, (s16)rd16(c, (RW(16) + 4)));
SET32(4, RW(4) + -1);
SET64(5, RD(4) << 48);
SET64(5, RSD(5) >> 48);
{ int t = RSD(5) >= 0; wr16(c, (RW(16) + 4), (u16)RW(4)); if (t) goto L_002C83F8; }
SET64(4, rd8(c, (RW(16) + 8)));
if (RD(4) == RD(0)) { SET64(4, RD(0) + RD(0)); goto L_002C83D8; }
SET64(4, (s16)rd16(c, (RW(16) + 0)));
SET32(4, RW(5) + RW(4));
L_002C83D8:;
wr16(c, (RW(16) + 4), (u16)RW(4));
SET64(4, rd8(c, (RW(16) + 8)));
if (RD(4) == RD(0)) { SET64(4, RD(0) + RD(0)); goto L_002C83F4; }
SET64(5, (s16)rd16(c, (RW(16) + 0)));
SET64(4, (s16)rd16(c, (RW(16) + 2)));
SET32(4, RW(5) - RW(4));
L_002C83F4:;
wr16(c, (RW(16) + 6), (u16)RW(4));
L_002C83F8:;
SET64(4, (s16)rd16(c, (RW(16) + 4)));
SET64(6, (s16)rd16(c, (RW(16) + 6)));
SET64(1, RSD(4) < RSD(6));
if (RD(1) == RD(0)) { SET32(5, RW(4) - RW(6)); goto L_002C8414; }
wr16(c, (RW(16) + 6), (u16)RW(4)); goto L_002C842C;
L_002C8414:;
SET64(4, (s16)rd16(c, (RW(16) + 2)));
SET64(4, RSD(5) < RSD(4));
{ int t = RD(4) != RD(0);  if (t) goto L_002C842C; }
SET32(4, RW(6) + 1);
wr16(c, (RW(16) + 6), (u16)RW(4));
L_002C842C:;
SET64(4, rd16(c, (RW(16) + 4)));
L_002C8430:;
SET64(3, RD(3) & 0xffff);
if (RD(3) == RD(4)) { SET64(31, rd64(c, (RW(29) + 16))); goto L_002C8488; }
SET64(2, (s32)rd32(c, (RW(16) + 32)));
SET32(3, RW(4) << 1);
SET64(4, (s32)rd32(c, (RW(16) + 28)));
SET32(2, RW(2) + RW(3));
SET64(5, rd16(c, (RW(2) + 0)));
SET64(31, 0x2c8458); SET32(6, RW(0) + 1); MOD_F_00144B40(c);
SET64(31, 0x2c8460); SET64(4, (s32)rd32(c, (RW(16) + 28))); MOD_F_001431E0(c);
SET64(31, 0x2c8468);  MOD_F_001395A0(c);
SET64(31, 0x2c8470);  MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(2) + 16)));
SET32(5, RW(0) + 1);
SET32(6, RW(0) + 127);
SET64(31, 0x2c8484); SET32(7, RW(0) + 64); MOD_F_001B5DC0(c);
SET64(31, rd64(c, (RW(29) + 16)));
L_002C8488:;
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002C84A0(c); return;
}

void MOD_F_002C84A0(Ctx *c) { /* func_002C84A0 */
ENTER(0x2c84a0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 28)));
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 184)));
{ u32 t = RW(25); SET64(31, 0x2c84c4);  rt_call(c, t); }
SET64(2, rd8(c, (RW(16) + 36)));
if (RD(2) != RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 20))); goto L_002C85AC; }
SET64(2, (s32)rd32(c, (RW(16) + 16)));
if (RD(2) != RD(0)) { SET64(2, (s32)rd32(c, (RW(16) + 28))); goto L_002C8598; }
SET64(31, 0x2c84e4); SET64(4, (s32)rd32(c, (RW(16) + 28))); MOD_F_00144B30(c);
SET64(2, (s64)(s32)0x40000000);
SET64(8, (s32)rd32(c, (RW(16) + 12)));
c->f[8].u = RW(2);
SET64(7, (s32)rd32(c, (RW(16) + 28)));
c->f[0].f = fpu(F(8) * F(0));
SET64(6, (s64)(s32)0x3f800000);
rd128(c, (RW(8) + 32) & ~15u, &c->r[3]);
SET64(2, (s64)(s32)0x41200000);
wr32(c, (RW(29) + 32), RW(0));
SET32(5, RW(29) + 48);
wr32(c, (RW(29) + 36), RW(0));
SET32(4, RW(7) + 16);
wr32(c, (RW(29) + 40), RW(0));
c->f[5].f = fpu_div(F(0), F(8));
wr32(c, (RW(29) + 44), RW(6));
wr128(c, (RW(29) + 32) & ~15u, &c->r[3]);
c->f[6].u = rd32(c, (RW(8) + 164));
c->f[1].u = rd32(c, (RW(29) + 40));
c->f[0].u = RW(2);
c->f[6].f = fpu_div(F(6), F(8));
c->f[0].f = fpu(F(1) + F(0));
c->f[5].f = fpu(F(6) - F(5));
c->f[1].u = rd32(c, (RW(7) + 464));
c->f[4].u = rd32(c, (RW(8) + 168));
c->f[3].u = rd32(c, (RW(29) + 32));
c->f[1].f = fpu(F(5) - F(1));
c->f[5].f = fpu_div(F(4), F(8));
c->f[1].f = fpu(F(3) + F(1));
c->f[7].u = rd32(c, (RW(7) + 452));
c->f[6].u = rd32(c, (RW(7) + 436));
c->f[4].u = rd32(c, (RW(7) + 456));
c->f[3].u = rd32(c, (RW(7) + 460));
c->f[6].f = fpu(F(7) + F(6));
wr32(c, (RW(29) + 60), RW(6));
wr32(c, (RW(29) + 56), c->f[0].u);
c->f[0].f = fpu_div(F(6), F(8));
c->f[0].f = fpu(F(5) - F(0));
c->f[0].f = fpu(F(0) - F(4));
c->f[0].f = fpu(F(0) - F(3));
c->f[2].u = rd32(c, (RW(29) + 36));
wr32(c, (RW(29) + 48), c->f[1].u);
c->f[0].f = fpu(F(2) + F(0));
SET64(31, 0x2c8594); wr32(c, (RW(29) + 52), c->f[0].u); MOD_F_0014E5D0(c);
SET64(2, (s32)rd32(c, (RW(16) + 28)));
L_002C8598:;
SET64(25, (s32)rd32(c, (RW(2) + 24)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c85a8); SET32(4, RW(2) + 16); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 20)));
L_002C85AC:;
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c85bc);  rt_call(c, t); }
SET64(3, rd8(c, (RW(16) + 128)));
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 16))); goto L_002C8654; }
SET64(3, (s32)rd32(c, (RW(16) + 12)));
c->f[1].u = rd32(c, (RW(16) + 64));
SET64(2, (s32)rd32(c, (RW(16) + 24)));
c->f[3].u = rd32(c, (RW(3) + 32));
c->f[0].u = c->f[1].u ^ 0x80000000u;
c->f[2].u = rd32(c, (RW(3) + 164));
c->f[1].f = fpu(F(1) + F(3));
c->f[2].f = fpu(F(2) + F(1));
c->f[1].f = fpu(F(0) + F(3));
c->f[0].u = rd32(c, (RW(2) + 164));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(2) + 32), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(16) + 24)));
wr32(c, (RW(2) + 416), c->f[2].u);
SET64(4, (s32)rd32(c, (RW(16) + 24)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c8614);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 24)));
SET64(25, (s32)rd32(c, (RW(2) + 392)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c8628); SET32(4, RW(2) + 384); rt_call(c, t); }
SET64(2, (s64)(s32)0x520000);
c->f[12].u = rd32(c, (RW(2) + 12688));
SET64(31, 0x2c8638); SET32(4, RW(16) + 48); MOD_F_001F1870(c);
c->f[1].u = rd32(c, (RW(16) + 96));
c->f[0].u = rd32(c, (RW(16) + 100));
c->fcc = F(1) < F(0);
{ int t = c->fcc;  if (t) goto L_002C8650; }
wr32(c, (RW(16) + 96), RW(0));
L_002C8650:;
SET64(31, rd64(c, (RW(29) + 16)));
L_002C8654:;
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_002C8660(Ctx *c) { /* func_002C8660 */
ENTER(0x2c8660);
SET32(29, RW(29) + -128);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 12)));
SET64(31, 0x2c8680); SET64(16, RD(5) + RD(0)); MOD_F_0014E5D0(c);
SET64(4, (s32)rd32(c, (RW(17) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c8694);  rt_call(c, t); }
SET64(5, (s32)rd32(c, (RW(17) + 12)));
SET64(31, 0x2c86a0); SET32(4, RW(29) + 112); MOD_F_002C8E00(c);
SET64(2, (s64)(s32)0x40000000);
SET64(4, (s32)rd32(c, (RW(17) + 20)));
c->f[5].u = RW(2);
SET32(5, RW(29) + 96);
SET64(2, (s64)(s32)0x40a00000);
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(29) + 120));
SET64(2, (s64)(s32)0x3f800000);
c->f[6].u = rd32(c, (RW(4) + 168));
c->f[4].u = rd32(c, (RW(4) + 164));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 108), RW(2));
wr32(c, (RW(29) + 104), c->f[0].u);
c->f[0].f = fpu_div(F(6), F(5));
c->f[1].f = fpu_div(F(4), F(5));
c->f[2].u = rd32(c, (RW(29) + 116));
c->f[0].u = c->f[0].u ^ 0x80000000u;
c->f[3].u = rd32(c, (RW(29) + 112));
c->f[0].f = fpu(F(2) + F(0));
wr32(c, (RW(29) + 100), c->f[0].u);
c->f[0].u = c->f[1].u ^ 0x80000000u;
c->f[0].f = fpu(F(3) + F(0));
SET64(31, 0x2c8700); wr32(c, (RW(29) + 96), c->f[0].u); MOD_F_0014E5D0(c);
SET64(4, (s32)rd32(c, (RW(17) + 16)));
if (RD(4) == RD(0)) { SET64(6, (s32)rd32(c, (RW(17) + 16))); goto L_002C876C; }
c->f[1].u = rd32(c, (RW(16) + 8));
SET64(2, (s64)(s32)0x41200000);
c->f[0].u = RW(2);
SET32(5, RW(29) + 80);
SET64(2, (s64)(s32)0x40800000);
c->f[3].f = fpu(F(1) + F(0));
c->f[1].u = rd32(c, (RW(16) + 4));
c->f[0].u = rd32(c, (RW(16) + 0));
c->f[2].u = RW(2);
c->f[1].f = fpu(F(1) + F(2));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 92), RW(2));
c->f[0].f = fpu(F(0) + F(2));
wr32(c, (RW(29) + 88), c->f[3].u);
wr32(c, (RW(29) + 84), c->f[1].u);
SET64(31, 0x2c8754); wr32(c, (RW(29) + 80), c->f[0].u); MOD_F_0014E5D0(c);
SET64(4, (s32)rd32(c, (RW(17) + 16)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c8768);  rt_call(c, t); }
SET64(6, (s32)rd32(c, (RW(17) + 16)));
L_002C876C:;
if (RD(6) == RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 24))); goto L_002C8804; }
c->f[1].u = rd32(c, (RW(6) + 164));
SET64(2, (s64)(s32)0xc1000000);
c->f[0].u = RW(2);
SET64(4, (s64)(s32)0x3f800000);
c->f[2].u = rd32(c, (RW(6) + 168));
rd128(c, (RW(6) + 32) & ~15u, &c->r[3]);
c->f[5].f = fpu(F(0) + F(1));
SET64(2, (s64)(s32)0x41700000);
wr32(c, (RW(29) + 48), RW(0));
SET32(5, RW(29) + 64);
wr32(c, (RW(29) + 52), RW(0));
wr32(c, (RW(29) + 56), RW(0));
c->f[1].u = RW(4);
wr32(c, (RW(29) + 60), RW(4));
c->f[4].f = fpu(F(1) - F(2));
wr128(c, (RW(29) + 48) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 76), RW(4));
c->f[3].u = rd32(c, (RW(29) + 48));
c->f[2].u = rd32(c, (RW(29) + 52));
c->f[1].u = rd32(c, (RW(29) + 56));
c->f[0].u = RW(2);
c->f[3].f = fpu(F(3) + F(5));
c->f[2].f = fpu(F(2) + F(4));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 64), c->f[3].u);
wr32(c, (RW(29) + 68), c->f[2].u);
wr32(c, (RW(29) + 72), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(17) + 28)));
SET64(31, 0x2c87ec); SET32(4, RW(2) + 16); MOD_F_0014E5D0(c);
SET64(2, (s32)rd32(c, (RW(17) + 28)));
SET64(25, (s32)rd32(c, (RW(2) + 24)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c8800); SET32(4, RW(2) + 16); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 24)));
L_002C8804:;
if (RD(4) == RD(0)) { SET64(31, rd64(c, (RW(29) + 32))); goto L_002C883C; }
c->f[2].u = rd32(c, (RW(4) + 168));
SET64(3, (s64)(s32)0x40000000);
c->f[1].u = RW(3);
c->f[0].u = rd32(c, (RW(29) + 116));
c->f[1].f = fpu_div(F(2), F(1));
c->f[0].f = fpu(F(0) - F(1));
wr32(c, (RW(4) + 36), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 116));
SET64(3, (s32)rd32(c, (RW(17) + 24)));
c->f[0].f = fpu(F(0) - F(1));
wr32(c, (RW(3) + 420), c->f[0].u);
SET64(31, rd64(c, (RW(29) + 32)));
L_002C883C:;
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
MOD_F_002C8850(c); return;
}

void MOD_F_002C8850(Ctx *c) { /* func_002C8850 */
ENTER(0x2c8850);
SET32(29, RW(29) + -256);
SET32(3, RW(0) + -1);
wr64(c, (RW(29) + 160), RD(31));
wr128(c, (RW(29) + 144) & ~15u, &c->r[30]);
wr128(c, (RW(29) + 128) & ~15u, &c->r[23]);
SET64(30, RD(9) + RD(0));
wr128(c, (RW(29) + 112) & ~15u, &c->r[22]);
SET64(23, RD(8) + RD(0));
wr128(c, (RW(29) + 96) & ~15u, &c->r[21]);
SET64(22, RD(10) + RD(0));
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
SET64(21, RD(11) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(7) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
wr32(c, (RW(29) + 188), RW(6));
SET64(2, (s16)rd16(c, (RW(7) + 0)));
{ int t = RD(2) == RD(3); SET64(16, RD(0) + RD(0)); if (t) goto L_002C88D0; }
SET64(4, RD(17) + RD(0));
L_002C88B4:;
SET32(4, RW(4) + 2);
SET32(16, RW(16) + 1);
SET64(2, (s16)rd16(c, (RW(4) + 0)));
{ int t = RD(2) != RD(3);  if (t) { POLL(); goto L_002C88B4; } }
L_002C88D0:;
SET64(2, RD(16) & 0xffff);
{ int t = RSD(2) > 0; SET64(3, RD(0) + (s64)1); if (t) goto L_002C88E0; }
SET64(3, RD(2) + RD(0));
L_002C88E0:;
wr16(c, (RW(19) + 0), (u16)RW(16));
SET32(2, RW(0) + 1);
wr16(c, (RW(19) + 2), (u16)RW(3));
SET32(4, RW(0) + 384);
wr16(c, (RW(19) + 4), (u16)RW(0));
wr16(c, (RW(19) + 6), (u16)RW(0));
wr8(c, (RW(19) + 8), (u8)RW(0));
SET64(31, 0x2c8904); wr8(c, (RW(19) + 8), (u8)RW(2)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(20, RD(2) + RD(0)); if (t) goto L_002C8918; }
SET64(4, RD(20) + RD(0));
SET64(31, 0x2c8918); SET32(5, RW(0) + 1); MOD_F_0014E260(c);
L_002C8918:;
SET64(5, RD(23) + RD(0));
SET64(4, RD(20) + RD(0));
SET64(6, RD(18) + RD(0));
SET64(31, 0x2c892c); wr32(c, (RW(19) + 12), RW(20)); MOD_F_002C8E90(c);
SET64(31, 0x2c8934); SET32(4, RW(0) + 384); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(20, RD(2) + RD(0)); if (t) goto L_002C8948; }
SET64(4, RD(20) + RD(0));
SET64(31, 0x2c8948); SET32(5, RW(0) + 1); MOD_F_0014E260(c);
L_002C8948:;
SET64(5, RD(30) + RD(0));
SET64(4, RD(20) + RD(0));
SET64(6, RD(18) + RD(0));
SET64(31, 0x2c895c); wr32(c, (RW(19) + 20), RW(20)); MOD_F_002C8E90(c);
SET64(3, (s32)rd32(c, (RW(19) + 20)));
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(31, 0x2c8970); SET32(4, RW(3) + 192); MOD_F_00162AD0(c);
SET64(2, (s32)rd32(c, (RW(19) + 20)));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c8988); SET32(5, RW(0) + 1); rt_call(c, t); }
{ int t = RD(22) == RD(0);  if (t) goto L_002C89C0; }
SET64(31, 0x2c8998); SET32(4, RW(0) + 384); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(20, RD(2) + RD(0)); if (t) goto L_002C89AC; }
SET64(4, RD(20) + RD(0));
SET64(31, 0x2c89ac); SET32(5, RW(0) + 1); MOD_F_0014E260(c);
L_002C89AC:;
SET64(5, RD(22) + RD(0));
SET64(4, RD(20) + RD(0));
SET64(6, RD(18) + RD(0));
SET64(31, 0x2c89c0); wr32(c, (RW(19) + 16), RW(20)); MOD_F_002C8E90(c);
L_002C89C0:;
if (RD(21) == RD(0)) { SET64(2, (s64)(s32)0x3f800000); goto L_002C8ABC; }
SET64(31, 0x2c89d0); SET32(4, RW(0) + 784); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(20, RD(2) + RD(0)); if (t) goto L_002C89FC; }
SET64(5, (s64)(s32)0x150000);
SET64(6, (s64)(s32)0x150000);
SET64(4, RD(20) + RD(0));
SET32(5, RW(5) + -7584);
SET32(6, RW(6) + -7968);
SET32(7, RW(0) + 384);
SET64(31, 0x2c89f8); SET32(8, RW(0) + 2); MOD_F_00102580(c);
SET64(20, RD(2) + RD(0));
L_002C89FC:;
SET64(4, RD(20) + RD(0));
SET64(5, RD(21) + RD(0));
SET64(6, RD(18) + RD(0));
SET64(31, 0x2c8a10); wr32(c, (RW(19) + 24), RW(20)); MOD_F_002C8E90(c);
SET64(2, (s32)rd32(c, (RW(19) + 24)));
SET64(5, RD(21) + RD(0));
SET64(6, RD(18) + RD(0));
SET64(31, 0x2c8a24); SET32(4, RW(2) + 384); MOD_F_002C8E90(c);
SET64(2, (s32)rd32(c, (RW(19) + 24)));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c8a3c); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(19) + 24)));
SET64(4, (s32)rd32(c, (RW(2) + 396)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c8a54); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(19) + 24)));
SET32(20, RW(19) + 48);
SET64(4, RD(20) + RD(0));
c->f[0].u = rd32(c, (RW(2) + 180));
wr32(c, (RW(2) + 556), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(19) + 24)));
c->f[0].u = rd32(c, (RW(2) + 172));
SET64(31, 0x2c8a78); wr32(c, (RW(2) + 564), c->f[0].u); MOD_F_001F1BC0(c);
SET32(2, RW(0) + 3);
wr16(c, (RW(20) + 2), (u16)RW(2));
c->f[13].u = RW(0);
c->f[12].u = rd32(c, (RW(28) + -31388));
c->f[20].u = rd32(c, (RW(28) + -31392));
SET64(31, 0x2c8a94); SET64(4, RD(20) + RD(0)); MOD_F_00226580(c);
c->f[12].u = RW(0);
SET64(31, 0x2c8aa0); SET64(4, RD(20) + RD(0)); MOD_F_00226570(c);
c->f[12].u = c->f[20].u;
SET64(31, 0x2c8aac); SET64(4, RD(20) + RD(0)); MOD_F_00226560(c);
SET64(4, RD(20) + RD(0));
SET64(31, 0x2c8ab8); SET32(5, RW(0) + 1); MOD_F_00226510(c);
SET64(2, (s64)(s32)0x3f800000);
L_002C8ABC:;
SET32(4, RW(0) + 848);
wr32(c, (RW(29) + 252), RW(2));
wr32(c, (RW(29) + 240), RW(0));
wr32(c, (RW(29) + 244), RW(0));
SET64(31, 0x2c8ad4); wr32(c, (RW(29) + 248), RW(0)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(20, RD(2) + RD(0)); if (t) goto L_002C8AE8; }
SET64(4, RD(20) + RD(0));
SET64(31, 0x2c8ae8); SET32(5, RW(0) + 1); MOD_F_00143360(c);
L_002C8AE8:;
wr32(c, (RW(19) + 28), RW(20));
SET64(2, (s64)(s32)0x43800000);
wr32(c, (RW(29) + 216), RW(2));
SET32(5, RW(29) + 224);
SET64(2, (s64)(s32)0x42800000);
wr32(c, (RW(29) + 224), RW(0));
wr32(c, (RW(29) + 220), RW(2));
SET32(6, RW(29) + 208);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 228), RW(0));
wr32(c, (RW(29) + 236), RW(2));
rd128(c, (RW(29) + 240) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 232), RW(0));
wr32(c, (RW(29) + 208), RW(0));
wr32(c, (RW(29) + 212), RW(0));
wr128(c, (RW(29) + 224) & ~15u, &c->r[2]);
SET64(7, (s32)rd32(c, (RW(29) + 188)));
SET64(4, (s32)rd32(c, (RW(19) + 28)));
SET64(31, 0x2c8b38); SET64(8, RD(0) + RD(0)); MOD_F_00144E00(c);
SET64(2, (s32)rd32(c, (RW(19) + 28)));
SET32(5, RW(0) + 5);
SET64(31, 0x2c8b48); SET32(4, RW(2) + 16); MOD_F_00145FD0(c);
if (RD(18) == RD(0)) { SET64(4, (s32)rd32(c, (RW(19) + 28))); goto L_002C8B58; }
SET32(18, RW(18) + 672);
SET64(4, (s32)rd32(c, (RW(19) + 28)));
L_002C8B58:;
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 172)));
{ u32 t = RW(25); SET64(31, 0x2c8b68); SET64(5, RD(18) + RD(0)); rt_call(c, t); }
SET64(31, 0x2c8b70); SET32(4, RW(16) << 1); MOD_F_00100530(c);
wr32(c, (RW(19) + 32), RW(2));
{ int t = RD(16) == RD(0); SET64(5, RD(0) + RD(0)); if (t) goto L_002C8C60; }
SET64(1, RD(16) < (u64)(s64)9);
{ int t = RD(1) != RD(0); SET32(2, RW(16) + -8); if (t) goto L_002C8C28; }
SET64(4, RD(17) + RD(0));
SET64(3, RD(0) + RD(0));
L_002C8B90:;
SET64(7, (s32)rd32(c, (RW(19) + 32)));
SET32(5, RW(5) + 8);
SET64(8, (s16)rd16(c, (RW(4) + 0)));
SET64(6, RD(5) < RD(2));
SET32(7, RW(7) + RW(3));
wr16(c, (RW(7) + 0), (u16)RW(8));
SET64(7, (s32)rd32(c, (RW(19) + 32)));
SET64(8, (s16)rd16(c, (RW(4) + 2)));
SET32(7, RW(7) + RW(3));
wr16(c, (RW(7) + 2), (u16)RW(8));
SET64(7, (s32)rd32(c, (RW(19) + 32)));
SET64(8, (s16)rd16(c, (RW(4) + 4)));
SET32(7, RW(7) + RW(3));
wr16(c, (RW(7) + 4), (u16)RW(8));
SET64(7, (s32)rd32(c, (RW(19) + 32)));
SET64(8, (s16)rd16(c, (RW(4) + 6)));
SET32(7, RW(7) + RW(3));
wr16(c, (RW(7) + 6), (u16)RW(8));
SET64(7, (s32)rd32(c, (RW(19) + 32)));
SET64(8, (s16)rd16(c, (RW(4) + 8)));
SET32(7, RW(7) + RW(3));
wr16(c, (RW(7) + 8), (u16)RW(8));
SET64(7, (s32)rd32(c, (RW(19) + 32)));
SET64(8, (s16)rd16(c, (RW(4) + 10)));
SET32(7, RW(7) + RW(3));
wr16(c, (RW(7) + 10), (u16)RW(8));
SET64(7, (s32)rd32(c, (RW(19) + 32)));
SET64(8, (s16)rd16(c, (RW(4) + 12)));
SET32(7, RW(7) + RW(3));
wr16(c, (RW(7) + 12), (u16)RW(8));
SET64(7, (s32)rd32(c, (RW(19) + 32)));
SET64(8, (s16)rd16(c, (RW(4) + 14)));
SET32(7, RW(7) + RW(3));
SET32(4, RW(4) + 16);
wr16(c, (RW(7) + 14), (u16)RW(8));
{ int t = RD(6) != RD(0); SET32(3, RW(3) + 16); if (t) { POLL(); goto L_002C8B90; } }
L_002C8C28:;
SET64(1, RD(5) < RD(16));
{ int t = RD(1) == RD(0);  if (t) goto L_002C8C60; }
SET32(6, RW(5) << 1);
SET32(7, RW(17) + RW(6));
L_002C8C3C:;
SET64(3, (s32)rd32(c, (RW(19) + 32)));
SET32(5, RW(5) + 1);
SET64(4, (s16)rd16(c, (RW(7) + 0)));
SET64(2, RD(5) < RD(16));
SET32(3, RW(3) + RW(6));
SET32(7, RW(7) + 2);
wr16(c, (RW(3) + 0), (u16)RW(4));
{ int t = RD(2) != RD(0); SET32(6, RW(6) + 2); if (t) { POLL(); goto L_002C8C3C; } }
L_002C8C60:;
SET64(4, RD(19) + RD(0));
SET64(31, 0x2c8c6c); SET64(5, RD(0) + RD(0)); MOD_F_0013BA30(c);
SET64(2, (s32)rd32(c, (RW(19) + 32)));
SET64(4, (s32)rd32(c, (RW(19) + 28)));
SET64(5, rd16(c, (RW(2) + 0)));
SET64(31, 0x2c8c80); SET32(6, RW(0) + 1); MOD_F_00144B40(c);
SET64(31, 0x2c8c88); SET64(4, (s32)rd32(c, (RW(19) + 28))); MOD_F_001431E0(c);
SET32(4, RW(29) + 192);
{ int t = RD(4) == RD(0); SET32(3, RW(0) + 16); if (t) goto L_002C8CB0; }
L_002C8C94:;
wr8(c, (RW(4) + 0), (u8)RW(0));
SET32(3, RW(3) + -1);
SET32(4, RW(4) + 1);
{ int t = RD(3) != RD(0);  if (t) { POLL(); goto L_002C8C94; } }
L_002C8CB0:;
SET64(3, (s32)rd32(c, (RW(19) + 12)));
SET64(4, (s32)rd32(c, (RW(19) + 28)));
{ int t = RD(4) == RD(0); wr32(c, (RW(29) + 192), RW(3)); if (t) goto L_002C8CC4; }
SET32(4, RW(4) + 16);
L_002C8CC4:;
wr32(c, (RW(29) + 196), RW(4));
SET64(4, (s32)rd32(c, (RW(19) + 16)));
SET64(3, (s32)rd32(c, (RW(29) + 192)));
{ int t = RD(3) == RD(0); wr32(c, (RW(29) + 200), RW(4)); if (t) goto L_002C8D10; }
SET32(16, RW(29) + 192);
SET64(2, (s32)rd32(c, (RW(16) + 0)));
L_002C8CE0:;
c->f[12].u = RW(0);
SET64(31, 0x2c8cec); SET32(4, RW(2) + 192); MOD_F_00162AD0(c);
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c8d00);  rt_call(c, t); }
SET32(16, RW(16) + 4);
SET64(3, (s32)rd32(c, (RW(16) + 0)));
if (RD(3) != RD(0)) { SET64(2, (s32)rd32(c, (RW(16) + 0))); { POLL(); goto L_002C8CE0; } }
L_002C8D10:;
SET64(3, (s32)rd32(c, (RW(19) + 24)));
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 160))); goto L_002C8D64; }
c->f[12].u = RW(0);
SET64(31, 0x2c8d28); SET32(4, RW(3) + 192); MOD_F_00162AD0(c);
SET64(2, (s32)rd32(c, (RW(19) + 24)));
c->f[12].u = RW(0);
SET64(31, 0x2c8d38); SET32(4, RW(2) + 576); MOD_F_00162AD0(c);
SET64(4, (s32)rd32(c, (RW(19) + 24)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c8d4c);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(19) + 24)));
SET64(25, (s32)rd32(c, (RW(2) + 392)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c8d60); SET32(4, RW(2) + 384); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 160)));
L_002C8D64:;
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
SET32(29, RW(29) + 256); return;
MOD_F_002C8DA0(c); return;
}

void MOD_F_002C8DA0(Ctx *c) { /* func_002C8DA0 */
ENTER(0x2c8da0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(4) + 12), RW(0));
SET32(16, RW(17) + 48);
wr32(c, (RW(4) + 16), RW(0));
wr32(c, (RW(4) + 20), RW(0));
wr32(c, (RW(4) + 24), RW(0));
wr32(c, (RW(4) + 28), RW(0));
wr32(c, (RW(4) + 32), RW(0));
wr8(c, (RW(4) + 36), (u8)RW(0));
SET64(31, 0x2c8ddc); SET64(4, RD(16) + RD(0)); MOD_F_001F1840(c);
wr8(c, (RW(16) + 80), (u8)RW(0));
SET64(2, RD(17) + RD(0));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002C8E00(c); return;
}

void MOD_F_002C8E00(Ctx *c) { /* func_002C8E00 */
ENTER(0x2c8e00);
SET32(29, RW(29) + -32);
SET64(6, (s64)(s32)0x3f800000);
SET64(3, (s64)(s32)0x40000000);
wr32(c, (RW(29) + 0), RW(0));
c->f[4].u = RW(3);
wr32(c, (RW(29) + 4), RW(0));
c->f[0].u = rd32(c, (RW(5) + 164));
rd128(c, (RW(5) + 32) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 8), RW(0));
wr32(c, (RW(29) + 12), RW(6));
c->f[3].f = fpu_div(F(0), F(4));
wr128(c, (RW(29) + 0) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 28), RW(6));
c->f[2].u = rd32(c, (RW(29) + 0));
c->f[0].u = rd32(c, (RW(29) + 8));
c->f[1].u = rd32(c, (RW(29) + 4));
c->f[2].f = fpu(F(2) + F(3));
wr32(c, (RW(29) + 16), c->f[2].u);
c->f[2].u = RW(0);
c->f[0].f = fpu(F(0) + F(2));
c->f[3].u = rd32(c, (RW(5) + 168));
wr32(c, (RW(29) + 24), c->f[0].u);
c->f[2].f = fpu_div(F(3), F(4));
wr32(c, (RW(4) + 0), RW(0));
wr32(c, (RW(4) + 4), RW(0));
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 12), RW(6));
c->f[0].f = fpu(F(1) + F(2));
wr32(c, (RW(29) + 20), c->f[0].u);
rd128(c, (RW(29) + 16) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 0) & ~15u, &c->r[3]);
SET32(29, RW(29) + 32); return;
MOD_F_002C8E90(c); return;
}

void MOD_F_002C8E90(Ctx *c) { /* func_002C8E90 */
ENTER(0x2c8e90);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(2, rd16(c, (RW(5) + 52)));
{ int t = RSD(2) < 0; SET64(16, RD(6) + RD(0)); if (t) goto L_002C8ECC; }
c->f[0].u = RW(2);
c->f[21].f = (f32)(s32)c->f[0].u; goto L_002C8EE8;
L_002C8ECC:;
SET32(3, RW(2) >> 1);
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[21].f = (f32)(s32)c->f[0].u;
c->f[21].f = fpu(F(21) + F(21));
L_002C8EE8:;
SET64(2, rd16(c, (RW(17) + 54)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002C8F00; }
c->f[0].u = RW(2);
c->f[20].f = (f32)(s32)c->f[0].u; goto L_002C8F18;
L_002C8F00:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[20].f = (f32)(s32)c->f[0].u;
c->f[20].f = fpu(F(20) + F(20));
L_002C8F18:;
SET64(25, (s32)rd32(c, (RW(18) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x2c8f28); SET64(4, RD(18) + RD(0)); rt_call(c, t); }
c->f[12].u = RW(0);
SET32(4, RW(18) + 192);
SET64(31, 0x2c8f38); wr32(c, (RW(18) + 160), RW(17)); MOD_F_00162AD0(c);
wr32(c, (RW(18) + 164), c->f[21].u);
wr32(c, (RW(18) + 168), c->f[20].u);
wr32(c, (RW(18) + 172), RW(0));
wr32(c, (RW(18) + 176), RW(0));
wr32(c, (RW(18) + 180), c->f[21].u);
wr32(c, (RW(18) + 184), c->f[20].u);
SET64(25, (s32)rd32(c, (RW(18) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2c8f60); SET64(4, RD(18) + RD(0)); rt_call(c, t); }
SET64(31, 0x2c8f68); SET64(4, RD(18) + RD(0)); MOD_F_0014E760(c);
if (RD(16) == RD(0)) { SET64(25, (s32)rd32(c, (RW(18) + 8))); goto L_002C8F78; }
SET32(16, RW(16) + 672);
SET64(25, (s32)rd32(c, (RW(18) + 8)));
L_002C8F78:;
SET64(5, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 112)));
{ u32 t = RW(25); SET64(31, 0x2c8f88); SET64(4, RD(18) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 64)));
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_002C8FB0(c); return;
}

void MOD_F_002C8FB0(Ctx *c) { /* func_002C8FB0 */
ENTER(0x2c8fb0);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 4)));
if (RD(4) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 4))); goto L_002C8FF8; }
SET64(3, rd16(c, (RW(4) + 104)));
SET32(2, RW(0) + 3);
if (RD(3) != RD(2)) { wr8(c, (RW(4) + 167), (u8)RW(0)); goto L_002C8FF4; }
SET32(2, RW(0) + 1);
wr8(c, (RW(4) + 167), (u8)RW(2));
L_002C8FF4:;
SET64(4, (s32)rd32(c, (RW(16) + 4)));
L_002C8FF8:;
SET64(2, rd8(c, (RW(4) + 180)));
{ int t = RD(2) == RD(0);  if (t) goto L_002C9074; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 120)));
{ u32 t = RW(25); SET64(31, 0x2c9014);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002C9074; }
SET64(4, (s32)rd32(c, (RW(16) + 20)));
SET64(25, (s32)rd32(c, (RW(4) + 208)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c9030);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 24)));
SET64(25, (s32)rd32(c, (RW(4) + 208)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c9044);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 24)));
SET64(25, (s32)rd32(c, (RW(2) + 448)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c9058); SET32(4, RW(2) + 240); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 24)));
SET64(25, (s32)rd32(c, (RW(2) + 688)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2c906c); SET32(4, RW(2) + 480); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 16))); goto L_002C914C;
L_002C9074:;
SET64(31, 0x2c907c);  MOD_F_00138DF0(c);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2c9088); SET32(5, RW(0) + -1); MOD_F_0013E160(c);
SET64(31, 0x2c9090); SET64(19, RD(2) & 0xffff); MOD_F_00138DF0(c);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2c909c); SET32(5, RW(0) + -1); MOD_F_0013E0A0(c);
SET64(4, (s32)rd32(c, (RW(16) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(18, rd16(c, (RW(4) + 172)));
SET64(25, (s32)rd32(c, (RW(25) + 156)));
{ u32 t = RW(25); SET64(31, 0x2c90b4); SET64(17, RD(2) & 0xffff); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 4)));
SET64(2, rd8(c, (RW(2) + 180)));
{ int t = RD(2) == RD(0); c->f[20].u = c->f[0].u; if (t) goto L_002C90CC; }
SET64(19, RD(0) + RD(0));
SET64(17, RD(0) & 0xffff);
L_002C90CC:;
SET64(4, (s32)rd32(c, (RW(16) + 20)));
SET64(6, RD(17) + RD(0));
SET64(5, RD(18) + RD(0));
SET64(25, (s32)rd32(c, (RW(4) + 208)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2c90e8); c->f[12].u = c->f[20].u; rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 24)));
SET64(17, RD(19) & 0xffff);
SET64(5, RD(18) + RD(0));
SET64(6, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(4) + 208)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2c9108); c->f[12].u = c->f[20].u; rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 24)));
SET64(5, RD(18) + RD(0));
c->f[12].u = c->f[20].u;
SET64(6, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(2) + 448)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2c9128); SET32(4, RW(2) + 240); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 24)));
SET64(5, RD(18) + RD(0));
c->f[12].u = c->f[20].u;
SET64(6, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(2) + 688)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2c9148); SET32(4, RW(2) + 480); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 16)));
L_002C914C:;
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x2c9158); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 80)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_002C9180(c); return;
}

void MOD_F_002C9180(Ctx *c) { /* func_002C9180 */
ENTER(0x2c9180);
SET64(4, (s32)rd32(c, (RW(4) + 4)));
SET32(3, RW(0) + 4);
SET64(4, rd16(c, (RW(4) + 172)));
{ int t = RD(4) == RD(3); SET32(2, RW(0) + -1); if (t) goto L_002C91C8; }
SET32(3, RW(0) + 3);
if (RD(4) == RD(3)) { SET32(2, RW(0) + 55); goto L_002C91CC; }
SET32(3, RW(0) + 2);
if (RD(4) == RD(3)) { SET32(2, RW(0) + 54); goto L_002C91CC; }
SET32(3, RW(0) + 1);
if (RD(4) == RD(3)) { SET32(2, RW(0) + 53); goto L_002C91CC; }
if (RD(4) == RD(0)) { SET32(2, RW(0) + 52); goto L_002C91CC; }
 goto L_002C91CC;
L_002C91C8:;
SET32(2, RW(0) + 48);
L_002C91CC:;
 return;
MOD_F_002C91E0(c); return;
}

void MOD_F_002C91E0(Ctx *c) { /* func_002C91E0 */
ENTER(0x2c91e0);
SET32(29, RW(29) + -272);
SET32(2, RW(0) + 24);
wr64(c, (RW(29) + 112), RD(31));
SET32(3, RW(29) + 208);
wr128(c, (RW(29) + 96) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(29) + 20), c->f[21].u);
SET64(16, RD(6) + RD(0));
{ int t = RD(3) == RD(0); wr32(c, (RW(29) + 16), c->f[20].u); if (t) goto L_002C9238; }
L_002C921C:;
wr8(c, (RW(3) + 0), (u8)RW(0));
SET32(2, RW(2) + -1);
SET32(3, RW(3) + 1);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002C921C; } }
L_002C9238:;
SET64(18, rd16(c, (RW(28) + -30348)));
SET64(20, (s32)rd32(c, (RW(19) + 0)));
SET64(5, RD(18) + RD(0));
SET64(31, 0x2c924c); SET64(4, RD(20) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(20) + RD(0));
SET64(31, 0x2c9258); SET64(5, RD(18) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(20) + RD(0));
SET64(31, 0x2c9264); SET64(5, RD(18) + RD(0)); MOD_F_002C5D90(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2c9270); SET32(4, RW(29) + 268); MOD_F_002C5D80(c);
SET32(4, RW(29) + 268);
SET64(31, 0x2c927c); SET32(5, RW(0) + 32); MOD_F_002C5D60(c);
wr32(c, (RW(29) + 208), RW(2));
SET64(18, rd16(c, (RW(28) + -30348)));
SET64(20, (s32)rd32(c, (RW(19) + 0)));
SET64(5, RD(18) + RD(0));
SET64(31, 0x2c9294); SET64(4, RD(20) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(20) + RD(0));
SET64(31, 0x2c92a0); SET64(5, RD(18) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(20) + RD(0));
SET64(31, 0x2c92ac); SET64(5, RD(18) + RD(0)); MOD_F_002C5D90(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2c92b8); SET32(4, RW(29) + 264); MOD_F_002C5D80(c);
SET32(4, RW(29) + 264);
SET64(31, 0x2c92c4); SET32(5, RW(0) + 33); MOD_F_002C5D60(c);
wr32(c, (RW(29) + 212), RW(2));
SET64(18, rd16(c, (RW(28) + -30348)));
SET64(20, (s32)rd32(c, (RW(19) + 0)));
SET64(5, RD(18) + RD(0));
SET64(31, 0x2c92dc); SET64(4, RD(20) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(20) + RD(0));
SET64(31, 0x2c92e8); SET64(5, RD(18) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(20) + RD(0));
SET64(31, 0x2c92f4); SET64(5, RD(18) + RD(0)); MOD_F_002C5D90(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2c9300); SET32(4, RW(29) + 260); MOD_F_002C5D80(c);
SET32(4, RW(29) + 260);
SET64(31, 0x2c930c); SET32(5, RW(0) + 34); MOD_F_002C5D60(c);
wr32(c, (RW(29) + 216), RW(2));
SET64(18, rd16(c, (RW(28) + -30348)));
SET64(20, (s32)rd32(c, (RW(19) + 0)));
SET64(5, RD(18) + RD(0));
SET64(31, 0x2c9324); SET64(4, RD(20) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(20) + RD(0));
SET64(31, 0x2c9330); SET64(5, RD(18) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(20) + RD(0));
SET64(31, 0x2c933c); SET64(5, RD(18) + RD(0)); MOD_F_002C5D90(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2c9348); SET32(4, RW(29) + 256); MOD_F_002C5D80(c);
SET32(4, RW(29) + 256);
SET64(31, 0x2c9354); SET32(5, RW(0) + 35); MOD_F_002C5D60(c);
wr32(c, (RW(29) + 220), RW(2));
SET64(18, rd16(c, (RW(28) + -30348)));
SET64(20, (s32)rd32(c, (RW(19) + 0)));
SET64(5, RD(18) + RD(0));
SET64(31, 0x2c936c); SET64(4, RD(20) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(20) + RD(0));
SET64(31, 0x2c9378); SET64(5, RD(18) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(20) + RD(0));
SET64(31, 0x2c9384); SET64(5, RD(18) + RD(0)); MOD_F_002C5D90(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2c9390); SET32(4, RW(29) + 252); MOD_F_002C5D80(c);
SET32(4, RW(29) + 252);
SET64(31, 0x2c939c); SET32(5, RW(0) + 4); MOD_F_002C5D60(c);
wr32(c, (RW(29) + 224), RW(2));
SET64(31, 0x2c93a8); SET32(4, RW(0) + 196); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_002C93E8; }
SET64(31, 0x2c93b8); SET64(4, RD(18) + RD(0)); MOD_F_00226370(c);
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -31760);
SET32(2, RW(2) + -31752);
wr32(c, (RW(18) + 56), RW(3));
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(18) + 20), RW(2));
SET32(3, RW(3) + -31740);
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -31680);
wr32(c, (RW(18) + 36), RW(3));
wr32(c, (RW(18) + 72), RW(2));
L_002C93E8:;
wr32(c, (RW(17) + 4), RW(18));
SET64(18, (s32)rd32(c, (RW(17) + 12)));
SET64(31, 0x2c93f8); SET32(4, RW(29) + 128); MOD_F_00157460(c);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(29) + 148), RW(0));
SET32(2, RW(2) + -28800);
wr32(c, (RW(29) + 152), RW(0));
wr32(c, (RW(29) + 144), RW(2));
wr32(c, (RW(29) + 156), RW(0));
wr16(c, (RW(29) + 160), (u16)RW(0));
wr16(c, (RW(29) + 162), (u16)RW(0));
SET64(4, (s32)rd32(c, (RW(18) + 108)));
SET64(31, 0x2c9424); SET64(5, RD(0) + RD(0)); MOD_F_002DBE40(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2c9430); SET32(4, RW(29) + 128); MOD_F_00156820(c);
SET64(5, (s32)rd32(c, (RW(29) + 148)));
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s32)rd32(c, (RW(29) + 152)));
SET32(2, RW(2) + -28800);
SET32(4, RW(29) + 128);
SET64(5, (s32)rd32(c, (RW(5) + 124)));
SET32(18, RW(3) + RW(5));
SET64(31, 0x2c9454); wr32(c, (RW(29) + 144), RW(2)); MOD_F_00156900(c);
SET32(4, RW(29) + 128);
SET64(31, 0x2c9460); SET64(5, RD(0) + RD(0)); MOD_F_001573F0(c);
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(6, RD(18) + RD(0));
SET32(5, RW(29) + 208);
SET32(7, RW(0) + -1);
SET32(8, RW(0) + 1);
SET32(9, RW(0) + 5);
SET64(31, 0x2c9480); SET64(10, RD(0) + RD(0)); MOD_F_00223E10(c);
SET64(5, (s32)rd32(c, (RW(17) + 4)));
SET32(7, RW(0) + 1);
SET64(6, (s64)(s32)0x42a00000);
SET64(4, (s64)(s32)0x42940000);
SET64(3, (s64)(s32)0x447a0000);
SET64(2, (s64)(s32)0x3f800000);
wr8(c, (RW(5) + 192), (u8)RW(7));
SET64(8, (s32)rd32(c, (RW(17) + 4)));
wr8(c, (RW(8) + 193), (u8)RW(7));
SET64(7, (s16)rd16(c, (RW(8) + 170)));
wr16(c, (RW(8) + 194), (u16)RW(7));
c->f[0].u = rd32(c, (RW(28) + -31384));
SET64(7, (s32)rd32(c, (RW(17) + 4)));
wr32(c, (RW(7) + 144), c->f[0].u);
wr32(c, (RW(29) + 176), RW(6));
wr32(c, (RW(29) + 180), RW(4));
wr32(c, (RW(29) + 184), RW(3));
wr32(c, (RW(29) + 188), RW(2));
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 128)));
{ u32 t = RW(25); SET64(31, 0x2c94dc); SET32(5, RW(29) + 176); rt_call(c, t); }
SET64(3, (s64)(s32)0x43b00000);
SET64(2, (s64)(s32)0x43600000);
wr32(c, (RW(29) + 232), RW(3));
wr32(c, (RW(29) + 236), RW(2));
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 136)));
{ u32 t = RW(25); SET64(31, 0x2c9500); SET32(5, RW(29) + 232); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET32(3, RW(0) + 1);
wr8(c, (RW(2) + 176), (u8)RW(3));
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET64(3, (s32)rd32(c, (RW(2) + 140)));
SET64(2, rd16(c, (RW(3) + 488)));
SET64(2, RD(2) & 0xfffe);
wr16(c, (RW(3) + 488), (u16)RW(2));
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET64(3, (s32)rd32(c, (RW(2) + 140)));
SET64(2, rd16(c, (RW(3) + 1016)));
SET64(2, RD(2) & 0xfffe);
wr16(c, (RW(3) + 1016), (u16)RW(2));
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET64(3, (s32)rd32(c, (RW(2) + 140)));
SET64(2, rd16(c, (RW(3) + 1544)));
SET64(2, RD(2) & 0xfffe);
wr16(c, (RW(3) + 1544), (u16)RW(2));
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET64(3, (s32)rd32(c, (RW(2) + 140)));
SET64(2, rd16(c, (RW(3) + 2072)));
SET64(2, RD(2) & 0xfffe);
wr16(c, (RW(3) + 2072), (u16)RW(2));
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET64(3, (s32)rd32(c, (RW(2) + 140)));
SET64(2, rd16(c, (RW(3) + 2600)));
SET64(2, RD(2) | 0x1);
SET64(31, 0x2c9574); wr16(c, (RW(3) + 2600), (u16)RW(2)); MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
if (RD(5) == RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 4))); goto L_002C9588; }
SET32(5, RW(5) + 672);
SET64(4, (s32)rd32(c, (RW(17) + 4)));
L_002C9588:;
SET64(31, 0x2c9590);  MOD_F_002282B0(c);
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 68)));
{ u32 t = RW(25); SET64(31, 0x2c95a4);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 124)));
{ u32 t = RW(25); SET64(31, 0x2c95b8); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(31, 0x2c95c0); SET32(4, RW(0) + 240); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_002C9644; }
SET64(3, (s64)(s32)0x4e0000);
SET64(5, (s64)(s32)0x1f0000);
SET32(3, RW(3) + -16608);
SET64(6, (s64)(s32)0x1f0000);
wr32(c, (RW(18) + 208), RW(3));
SET64(2, (s64)(s32)0x3f800000);
wr8(c, (RW(18) + 0), (u8)RW(0));
SET32(4, RW(18) + 48);
wr32(c, (RW(18) + 4), RW(2));
SET32(5, RW(5) + 6208);
wr32(c, (RW(18) + 16), RW(2));
SET32(6, RW(6) + 6128);
wr32(c, (RW(18) + 20), RW(0));
SET32(7, RW(0) + 80);
wr32(c, (RW(18) + 28), RW(0));
SET32(8, RW(0) + 2);
SET64(31, 0x2c9610); wr32(c, (RW(18) + 32), RW(0)); MOD_F_001023D0(c);
c->f[0].u = RW(0);
SET64(3, (s64)(s32)0x4e0000);
c->f[0].f = (f32)(s32)c->f[0].u;
wr32(c, (RW(18) + 24), RW(0));
SET32(3, RW(3) + -16672);
SET32(2, RW(0) + 1);
wr32(c, (RW(18) + 12), c->f[0].u);
wr32(c, (RW(18) + 8), c->f[0].u);
wr32(c, (RW(18) + 208), RW(3));
wr32(c, (RW(18) + 224), RW(0));
wr32(c, (RW(18) + 228), RW(0));
wr32(c, (RW(18) + 232), RW(0));
wr8(c, (RW(18) + 236), (u8)RW(2));
L_002C9644:;
wr32(c, (RW(17) + 20), RW(18));
SET64(2, (s64)(s32)0x410000);
c->f[2].u = rd32(c, (RW(2) + 2856));
SET32(11, RW(0) + 1);
SET64(8, RD(19) + RD(0));
SET32(6, RW(29) + 240);
SET64(5, RD(0) + RD(0));
SET32(7, RW(17) + 4);
SET64(2, (s64)(s32)0x410000);
SET64(9, RD(16) + RD(0));
c->f[1].u = rd32(c, (RW(2) + 2860));
wr32(c, (RW(29) + 240), c->f[2].u);
SET64(2, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(2) + 2864));
wr32(c, (RW(29) + 244), c->f[1].u);
wr32(c, (RW(29) + 248), c->f[0].u);
wr64(c, (RW(29) + 0), RD(11));
SET64(4, (s32)rd32(c, (RW(17) + 20)));
SET64(25, (s32)rd32(c, (RW(4) + 208)));
SET64(25, (s32)rd32(c, (RW(25) + 56)));
{ u32 t = RW(25); SET64(31, 0x2c969c); SET64(10, RD(0) + RD(0)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 20)));
SET64(3, (s64)(s32)0x3f800000);
SET32(4, RW(0) + 736);
SET64(31, 0x2c96b0); wr32(c, (RW(2) + 16), RW(3)); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_002C96DC; }
SET64(5, (s64)(s32)0x2d0000);
SET64(6, (s64)(s32)0x2d0000);
SET64(4, RD(18) + RD(0));
SET32(5, RW(5) + -18144);
SET32(6, RW(6) + -26384);
SET32(7, RW(0) + 240);
SET64(31, 0x2c96d8); SET32(8, RW(0) + 3); MOD_F_00102580(c);
SET64(18, RD(2) + RD(0));
L_002C96DC:;
wr32(c, (RW(17) + 24), RW(18));
SET64(19, RD(0) + RD(0));
SET64(18, RD(0) + RD(0));
L_002C96E8:;
SET64(2, (s32)rd32(c, (RW(17) + 24)));
SET64(5, RD(19) + RD(0));
SET32(6, RW(17) + 4);
SET32(4, RW(2) + RW(18));
SET64(25, (s32)rd32(c, (RW(4) + 208)));
SET64(25, (s32)rd32(c, (RW(25) + 56)));
{ u32 t = RW(25); SET64(31, 0x2c9708); SET64(7, RD(16) + RD(0)); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(17) + 24)));
SET64(2, (s64)(s32)0x461c0000);
SET64(4, RD(2) | 0x3c00);
SET32(19, RW(19) + 1);
SET64(2, RSD(19) < (s64)3);
SET32(3, RW(3) + RW(18));
wr32(c, (RW(3) + 16), RW(4));
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 240); if (t) { POLL(); goto L_002C96E8; } }
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 132)));
{ u32 t = RW(25); SET64(31, 0x2c9740);  rt_call(c, t); }
c->f[1].u = rd32(c, (RW(2) + 0));
SET32(3, RW(29) + 192);
SET64(2, (s64)(s32)0x43200000);
c->f[0].u = RW(2);
c->f[21].f = fpu(F(0) + F(1));
{ int t = RD(3) == RD(0); SET32(2, RW(0) + 16); if (t) goto L_002C977C; }
L_002C9760:;
wr8(c, (RW(3) + 0), (u8)RW(0));
SET32(2, RW(2) + -1);
SET32(3, RW(3) + 1);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002C9760; } }
L_002C977C:;
SET64(3, (s32)rd32(c, (RW(17) + 20)));
c->f[20].u = RW(0);
SET64(2, (s32)rd32(c, (RW(17) + 24)));
SET64(5, RD(0) + RD(0));
SET32(4, RW(29) + 192);
c->f[0].u = rd32(c, (RW(3) + 12));
c->f[2].u = rd32(c, (RW(2) + 12));
c->f[1].u = rd32(c, (RW(2) + 252));
wr32(c, (RW(29) + 192), c->f[0].u);
c->f[0].u = rd32(c, (RW(2) + 492));
wr32(c, (RW(29) + 196), c->f[2].u);
wr32(c, (RW(29) + 200), c->f[1].u);
wr32(c, (RW(29) + 204), c->f[0].u);
L_002C97B0:;
c->f[0].u = rd32(c, (RW(4) + 0));
c->fcc = F(0) <= F(20);
{ int t = c->fcc;  if (t) goto L_002C97C8; }
c->f[20].u = c->f[0].u;
L_002C97C8:;
SET32(5, RW(5) + 1);
SET64(2, RSD(5) < (s64)4);
{ int t = RD(2) != RD(0); SET32(4, RW(4) + 4); if (t) { POLL(); goto L_002C97B0; } }
SET64(2, (s32)rd32(c, (RW(17) + 24)));
SET64(3, (s64)(s32)0x40000000);
c->f[12].u = c->f[21].u;
wr32(c, (RW(2) + 4), RW(3));
SET64(2, (s32)rd32(c, (RW(17) + 24)));
wr32(c, (RW(2) + 244), RW(3));
SET64(2, (s32)rd32(c, (RW(17) + 24)));
wr32(c, (RW(2) + 484), RW(3));
SET64(4, (s32)rd32(c, (RW(17) + 20)));
SET64(25, (s32)rd32(c, (RW(4) + 208)));
SET64(25, (s32)rd32(c, (RW(25) + 48)));
{ u32 t = RW(25); SET64(31, 0x2c980c); c->f[13].u = c->f[20].u; rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 24)));
c->f[12].u = c->f[21].u;
SET64(25, (s32)rd32(c, (RW(4) + 208)));
SET64(25, (s32)rd32(c, (RW(25) + 48)));
{ u32 t = RW(25); SET64(31, 0x2c9824); c->f[13].u = c->f[20].u; rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 24)));
c->f[12].u = c->f[21].u;
c->f[13].u = c->f[20].u;
SET64(25, (s32)rd32(c, (RW(2) + 448)));
SET64(25, (s32)rd32(c, (RW(25) + 48)));
{ u32 t = RW(25); SET64(31, 0x2c9840); SET32(4, RW(2) + 240); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 24)));
c->f[12].u = c->f[21].u;
c->f[13].u = c->f[20].u;
SET64(25, (s32)rd32(c, (RW(2) + 688)));
SET64(25, (s32)rd32(c, (RW(25) + 48)));
{ u32 t = RW(25); SET64(31, 0x2c985c); SET32(4, RW(2) + 480); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 20)));
SET64(2, (s64)(s32)0x540000);
SET64(25, (s32)rd32(c, (RW(4) + 208)));
SET64(25, (s32)rd32(c, (RW(25) + 40)));
{ u32 t = RW(25); SET64(31, 0x2c9874); SET64(5, (s32)rd32(c, (RW(2) + -27500))); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 24)));
SET64(2, (s64)(s32)0x540000);
SET64(25, (s32)rd32(c, (RW(4) + 208)));
SET64(25, (s32)rd32(c, (RW(25) + 40)));
{ u32 t = RW(25); SET64(31, 0x2c988c); SET64(5, (s32)rd32(c, (RW(2) + -27496))); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(17) + 24)));
SET64(2, (s64)(s32)0x540000);
SET64(5, (s32)rd32(c, (RW(2) + -27492)));
SET64(25, (s32)rd32(c, (RW(3) + 448)));
SET64(25, (s32)rd32(c, (RW(25) + 40)));
{ u32 t = RW(25); SET64(31, 0x2c98a8); SET32(4, RW(3) + 240); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(17) + 24)));
SET64(2, (s64)(s32)0x540000);
SET64(5, (s32)rd32(c, (RW(2) + -27488)));
SET64(25, (s32)rd32(c, (RW(3) + 688)));
SET64(25, (s32)rd32(c, (RW(25) + 40)));
{ u32 t = RW(25); SET64(31, 0x2c98c4); SET32(4, RW(3) + 480); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 112)));
c->f[21].u = rd32(c, (RW(29) + 20));
rd128(c, (RW(29) + 96) & ~15u, &c->r[20]);
c->f[20].u = rd32(c, (RW(29) + 16));
rd128(c, (RW(29) + 80) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[16]);
SET32(29, RW(29) + 272); return;
MOD_F_002C98F0(c); return;
}

void MOD_F_002C98F0(Ctx *c) { /* func_002C98F0 */
ENTER(0x2c98f0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002C9978; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -16736);
wr32(c, (RW(17) + 208), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 208)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x2c9928);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_002C9964; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -16608);
wr32(c, (RW(17) + 208), RW(2));
SET64(25, (s32)rd32(c, (RW(2) + 16)));
{ u32 t = RW(25); SET64(31, 0x2c9948); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(5, (s64)(s32)0x1f0000);
SET32(4, RW(17) + 48);
SET32(5, RW(5) + 6128);
SET32(6, RW(0) + 80);
SET64(31, 0x2c9960); SET32(7, RW(0) + 2); MOD_F_00102360(c);
SET64(2, RD(16) << 48);
L_002C9964:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002C997C; }
SET64(31, 0x2c9978); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002C9978:;
SET64(2, RD(17) + RD(0));
L_002C997C:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002C9990(Ctx *c) { /* func_002C9990 */
ENTER(0x2c9990);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 4)));
if (RD(4) != RD(0)) { SET64(25, (s32)rd32(c, (RW(4) + 56))); goto L_002C99B4; }
SET32(2, RW(0) + 1); goto L_002C99C0;
L_002C99B4:;
SET64(25, (s32)rd32(c, (RW(25) + 120)));
{ u32 t = RW(25); SET64(31, 0x2c99c0);  rt_call(c, t); }
L_002C99C0:;
SET64(2, RD(2) & 0xff);
if (RD(2) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002C9A48; }
SET64(4, (s32)rd32(c, (RW(16) + 20)));
SET64(25, (s32)rd32(c, (RW(4) + 208)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x2c99e0);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002C9A44; }
SET64(4, (s32)rd32(c, (RW(16) + 24)));
SET64(25, (s32)rd32(c, (RW(4) + 208)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x2c99fc);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002C9A44; }
SET64(2, (s32)rd32(c, (RW(16) + 24)));
SET64(25, (s32)rd32(c, (RW(2) + 448)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x2c9a18); SET32(4, RW(2) + 240); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002C9A44; }
SET64(2, (s32)rd32(c, (RW(16) + 24)));
SET64(25, (s32)rd32(c, (RW(2) + 688)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x2c9a34); SET32(4, RW(2) + 480); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002C9A44; }
SET32(2, RW(0) + 1); goto L_002C9A48;
L_002C9A44:;
SET64(2, RD(0) + RD(0));
L_002C9A48:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002C9A60(c); return;
}

void MOD_F_002C9A60(Ctx *c) { /* func_002C9A60 */
ENTER(0x2c9a60);
SET32(29, RW(29) + -16);
SET64(2, (s64)(s32)0x540000);
wr64(c, (RW(29) + 0), RD(31));
SET64(3, (s32)rd32(c, (RW(4) + 20)));
SET64(3, (s32)rd32(c, (RW(3) + 32)));
c->f[0].u = rd32(c, (RW(3) + 0));
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(3, (s32)c->f[0].u);
wr32(c, (RW(2) + -27500), RW(3));
SET64(2, (s32)rd32(c, (RW(4) + 24)));
SET64(2, (s32)rd32(c, (RW(2) + 32)));
c->f[1].u = rd32(c, (RW(2) + 0));
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
{ int t = RD(3) != RD(0);  if (t) goto L_002C9AC0; }
c->f[0].u = RW(0);
c->fcc = F(1) <= F(0);
{ int t = c->fcc;  if (t) goto L_002C9AC0; }
SET32(3, RW(0) + 1);
L_002C9AC0:;
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -27496), RW(3));
SET64(2, (s32)rd32(c, (RW(4) + 24)));
SET64(2, (s32)rd32(c, (RW(2) + 272)));
c->f[1].u = rd32(c, (RW(2) + 0));
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
{ int t = RD(3) != RD(0);  if (t) goto L_002C9B00; }
c->f[0].u = RW(0);
c->fcc = F(1) <= F(0);
{ int t = c->fcc;  if (t) goto L_002C9B00; }
SET32(3, RW(0) + 1);
L_002C9B00:;
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -27492), RW(3));
SET64(2, (s32)rd32(c, (RW(4) + 24)));
SET64(2, (s32)rd32(c, (RW(2) + 512)));
c->f[1].u = rd32(c, (RW(2) + 0));
c->f[0].u = (u32)fpu_cvtw(F(1));
SET64(3, (s32)c->f[0].u);
{ int t = RD(3) != RD(0);  if (t) goto L_002C9B40; }
c->f[0].u = RW(0);
c->fcc = F(1) <= F(0);
{ int t = c->fcc;  if (t) goto L_002C9B40; }
SET32(3, RW(0) + 1);
L_002C9B40:;
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x2c9b4c); wr32(c, (RW(2) + -27488), RW(3)); MOD_F_001395A0(c);
SET64(31, 0x2c9b54);  MOD_F_001395A0(c);
SET64(31, 0x2c9b5c); SET64(4, (s32)rd32(c, (RW(2) + 20))); MOD_F_001B71A0(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002C9B70(c); return;
}

void MOD_F_002C9B70(Ctx *c) { /* func_002C9B70 */
ENTER(0x2c9b70);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, (s32)rd32(c, (RW(4) + 20)));
{ int t = RD(16) == RD(0); SET64(17, RD(4) + RD(0)); if (t) goto L_002C9BE8; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -16672);
wr32(c, (RW(16) + 208), RW(2));
SET64(25, (s32)rd32(c, (RW(2) + 16)));
{ u32 t = RW(25); SET64(31, 0x2c9ba4); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
if (RD(16) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_002C9BE0; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -16608);
wr32(c, (RW(16) + 208), RW(2));
SET64(25, (s32)rd32(c, (RW(2) + 16)));
{ u32 t = RW(25); SET64(31, 0x2c9bc4); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET64(5, (s64)(s32)0x1f0000);
SET32(4, RW(16) + 48);
SET32(5, RW(5) + 6128);
SET32(6, RW(0) + 80);
SET64(31, 0x2c9bdc); SET32(7, RW(0) + 2); MOD_F_00102360(c);
SET64(4, RD(16) + RD(0));
L_002C9BE0:;
SET64(31, 0x2c9be8);  MOD_F_001004B0(c);
L_002C9BE8:;
wr32(c, (RW(17) + 20), RW(0));
SET64(5, (s64)(s32)0x2d0000);
SET64(4, (s32)rd32(c, (RW(17) + 24)));
SET64(31, 0x2c9bfc); SET32(5, RW(5) + -26384); MOD_F_001022C0(c);
wr32(c, (RW(17) + 24), RW(0));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002C9C20(c); return;
}

void MOD_F_002C9C20(Ctx *c) { /* func_002C9C20 */
ENTER(0x2c9c20);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(5, (s32)rd32(c, (RW(4) + 4)));
{ int t = RD(5) == RD(0); SET64(17, RD(4) + RD(0)); if (t) goto L_002C9C58; }
SET64(4, rd16(c, (RW(5) + 104)));
SET32(3, RW(0) + 3);
if (RD(4) != RD(3)) { wr8(c, (RW(5) + 167), (u8)RW(0)); goto L_002C9C58; }
SET32(3, RW(0) + 1);
wr8(c, (RW(5) + 167), (u8)RW(3));
L_002C9C58:;
SET64(4, (s32)rd32(c, (RW(17) + 20)));
SET32(3, RW(0) + 5);
if (RD(4) == RD(3)) { SET64(31, rd64(c, (RW(29) + 48))); goto L_002C9F58; }
SET32(3, RW(0) + 3);
if (RD(4) == RD(3)) { SET64(4, (s32)rd32(c, (RW(17) + 24))); goto L_002C9EAC; }
SET32(5, RW(0) + 2);
if (RD(4) == RD(5)) { SET64(4, (s32)rd32(c, (RW(17) + 4))); goto L_002C9CFC; }
SET32(3, RW(0) + 1);
if (RD(4) == RD(3)) { SET64(4, (s32)rd32(c, (RW(17) + 4))); goto L_002C9C94; }
 goto L_002C9F54;
L_002C9C94:;
SET64(3, rd8(c, (RW(4) + 180)));
{ int t = RD(3) == RD(0);  if (t) goto L_002C9F54; }
SET64(3, (s16)rd16(c, (RW(4) + 184)));
if (RD(3) == RD(5)) { SET64(25, (s32)rd32(c, (RW(4) + 56))); goto L_002C9CBC; }
SET32(2, RW(0) + -1);
if (RD(3) != RD(2)) { SET64(2, (s32)rd32(c, (RW(17) + 12))); goto L_002C9CDC; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
L_002C9CBC:;
SET64(25, (s32)rd32(c, (RW(25) + 120)));
{ u32 t = RW(25); SET64(31, 0x2c9cc8);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002C9F54; }
SET32(3, RW(0) + 5);
wr32(c, (RW(17) + 20), RW(3)); goto L_002C9F54;
L_002C9CDC:;
SET64(4, (s32)rd32(c, (RW(2) + 92)));
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 376)));
{ u32 t = RW(25); SET64(31, 0x2c9cf0);  rt_call(c, t); }
SET32(3, RW(0) + 2);
wr32(c, (RW(17) + 20), RW(3)); goto L_002C9F54;
L_002C9CFC:;
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 120)));
{ u32 t = RW(25); SET64(31, 0x2c9d0c);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002C9F54; }
SET64(2, (s32)rd32(c, (RW(17) + 12)));
SET64(4, (s32)rd32(c, (RW(2) + 92)));
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 364)));
{ u32 t = RW(25); SET64(31, 0x2c9d2c);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002C9F54; }
SET64(31, 0x2c9d3c); SET32(4, RW(0) + 1560); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002C9DF4; }
SET64(4, RD(16) + RD(0));
SET64(31, 0x2c9d50); SET32(5, RW(0) + 1536); MOD_F_0013A050(c);
SET64(3, (s64)(s32)0x4e0000);
SET64(5, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -15248);
SET64(4, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 1204), RW(3));
SET32(2, RW(0) + -1);
wr32(c, (RW(16) + 1180), RW(2));
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 1196), RW(0));
SET32(5, RW(5) + -15648);
wr32(c, (RW(16) + 1200), RW(2));
SET32(4, RW(4) + -15640);
wr32(c, (RW(16) + 56), RW(5));
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -15628);
wr32(c, (RW(16) + 20), RW(4));
SET32(18, RW(16) + 1208);
SET32(2, RW(2) + -15568);
wr32(c, (RW(16) + 36), RW(3));
SET64(4, RD(18) + RD(0));
SET64(31, 0x2c9da8); wr32(c, (RW(16) + 1204), RW(2)); MOD_F_00157460(c);
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -28800);
wr32(c, (RW(18) + 16), RW(2));
wr32(c, (RW(18) + 20), RW(0));
wr32(c, (RW(18) + 24), RW(0));
wr32(c, (RW(18) + 28), RW(0));
wr16(c, (RW(18) + 32), (u16)RW(0));
wr16(c, (RW(18) + 34), (u16)RW(0));
wr32(c, (RW(16) + 1244), RW(0));
wr32(c, (RW(16) + 1248), RW(0));
wr32(c, (RW(16) + 1252), RW(0));
wr32(c, (RW(16) + 1256), RW(0));
wr32(c, (RW(16) + 1260), RW(0));
wr32(c, (RW(16) + 1264), RW(0));
wr8(c, (RW(16) + 1292), (u8)RW(0));
wr8(c, (RW(16) + 1293), (u8)RW(0));
wr8(c, (RW(16) + 1294), (u8)RW(0));
wr32(c, (RW(16) + 1296), RW(0));
wr8(c, (RW(16) + 1300), (u8)RW(0));
L_002C9DF4:;
wr32(c, (RW(17) + 24), RW(16));
SET64(25, (s32)rd32(c, (RW(16) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 100)));
{ u32 t = RW(25); SET64(31, 0x2c9e08); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET64(2, (s16)rd16(c, (RW(2) + 184)));
if (RD(2) != RD(0)) { SET64(3, (s32)rd32(c, (RW(17) + 4))); goto L_002C9E50; }
SET64(4, (s64)(s32)0x540000);
SET64(31, 0x2c9e24); SET32(4, RW(4) + -27512); MOD_F_002C4EF0(c);
SET64(3, (s32)rd32(c, (RW(17) + 24)));
SET32(2, RW(0) + 1);
wr16(c, (RW(3) + 1276), (u16)RW(2));
SET64(2, rd16(c, (RW(3) + 1272)));
wr16(c, (RW(3) + 1274), (u16)RW(2));
SET64(2, rd16(c, (RW(28) + -31396)));
wr16(c, (RW(3) + 1272), (u16)RW(2));
wr16(c, (RW(3) + 1278), (u16)RW(0));
wr16(c, (RW(3) + 1280), (u16)RW(0));
wr16(c, (RW(3) + 1286), (u16)RW(0));
SET64(3, (s32)rd32(c, (RW(17) + 4)));
L_002C9E50:;
SET32(2, RW(0) + 1);
SET64(3, (s16)rd16(c, (RW(3) + 184)));
if (RD(3) != RD(2)) { SET64(4, (s32)rd32(c, (RW(17) + 12))); goto L_002C9E98; }
wr8(c, (RW(17) + 32), (u8)RW(2));
SET32(3, RW(0) + 2);
SET64(4, (s32)rd32(c, (RW(17) + 24)));
SET32(2, RW(0) + 96);
wr16(c, (RW(4) + 1276), (u16)RW(3));
SET64(3, rd16(c, (RW(4) + 1272)));
wr16(c, (RW(4) + 1274), (u16)RW(3));
SET64(3, rd16(c, (RW(28) + -31400)));
wr16(c, (RW(4) + 1272), (u16)RW(3));
wr16(c, (RW(4) + 1278), (u16)RW(0));
wr16(c, (RW(4) + 1280), (u16)RW(0));
wr16(c, (RW(4) + 1286), (u16)RW(0));
wr16(c, (RW(4) + 1278), (u16)RW(2));
SET64(4, (s32)rd32(c, (RW(17) + 12)));
L_002C9E98:;
SET64(31, 0x2c9ea0); SET64(5, (s32)rd32(c, (RW(17) + 24))); MOD_F_0013A480(c);
SET32(3, RW(0) + 3);
wr32(c, (RW(17) + 20), RW(3)); goto L_002C9F54;
L_002C9EAC:;
SET32(3, RW(0) + 4);
SET64(4, (s32)rd32(c, (RW(4) + 48)));
{ int t = RD(4) != RD(3);  if (t) goto L_002C9F54; }
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 120)));
{ u32 t = RW(25); SET64(31, 0x2c9ed0);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002C9F54; }
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET64(4, (s32)rd32(c, (RW(17) + 24)));
{ int t = RD(4) == RD(0); SET64(16, rd16(c, (RW(2) + 184))); if (t) goto L_002C9EF8; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2c9ef8); SET32(5, RW(0) + 1); rt_call(c, t); }
L_002C9EF8:;
wr32(c, (RW(17) + 24), RW(0));
SET64(4, (s32)rd32(c, (RW(17) + 4)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 4), RW(0)); goto L_002C9F1C; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2c9f18); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 4), RW(0));
L_002C9F1C:;
SET64(25, (s32)rd32(c, (RW(17) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x2c9f2c); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(31, 0x2c9f34); SET64(4, RD(17) + RD(0)); MOD_F_002C9FF0(c);
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET64(5, RD(16) + RD(0));
SET64(31, 0x2c9f44); SET32(4, RW(2) + 168); MOD_F_0013BA30(c);
SET64(3, (s32)rd32(c, (RW(17) + 12)));
SET32(4, RW(0) + 1);
wr8(c, (RW(3) + 60), (u8)RW(4));
wr32(c, (RW(17) + 20), RW(4));
L_002C9F54:;
SET64(31, rd64(c, (RW(29) + 48)));
L_002C9F58:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_002C9F70(c); return;
}

void MOD_F_002C9F70(Ctx *c) { /* func_002C9F70 */
ENTER(0x2c9f70);
SET64(4, (s32)rd32(c, (RW(4) + 4)));
SET32(3, RW(0) + 2);
SET64(4, rd16(c, (RW(4) + 172)));
{ int t = RD(4) == RD(3); SET32(2, RW(0) + -1); if (t) goto L_002C9FA0; }
SET32(3, RW(0) + 1);
if (RD(4) == RD(3)) { SET32(2, RW(0) + 47); goto L_002C9FA4; }
if (RD(4) == RD(0)) { SET32(2, RW(0) + 46); goto L_002C9FA4; }
 goto L_002C9FA4;
L_002C9FA0:;
SET32(2, RW(0) + 48);
L_002C9FA4:;
 return;
MOD_F_002C9FB0(c); return;
}

void MOD_F_002C9FB0(Ctx *c) { /* func_002C9FB0 */
ENTER(0x2c9fb0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(5) + 0)));
SET64(16, RD(4) + RD(0));
SET64(31, 0x2c9fcc); wr32(c, (RW(4) + 28), RW(2)); MOD_F_002C9FF0(c);
SET32(3, RW(0) + 1);
wr32(c, (RW(16) + 20), RW(3));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002C9FF0(c); return;
}

void MOD_F_002C9FF0(Ctx *c) { /* func_002C9FF0 */
ENTER(0x2c9ff0);
SET32(29, RW(29) + -176);
SET32(2, RW(0) + 16);
wr64(c, (RW(29) + 48), RD(31));
SET32(3, RW(29) + 128);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
{ int t = RD(3) == RD(0); SET64(17, RD(4) + RD(0)); if (t) goto L_002CA030; }
L_002CA014:;
wr8(c, (RW(3) + 0), (u8)RW(0));
SET32(2, RW(2) + -1);
SET32(3, RW(3) + 1);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002CA014; } }
L_002CA030:;
SET64(16, rd16(c, (RW(28) + -30348)));
SET64(18, (s32)rd32(c, (RW(17) + 28)));
SET64(5, RD(16) + RD(0));
SET64(31, 0x2ca044); SET64(4, RD(18) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(18) + RD(0));
SET64(31, 0x2ca050); SET64(5, RD(16) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(18) + RD(0));
SET64(31, 0x2ca05c); SET64(5, RD(16) + RD(0)); MOD_F_002C5D90(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2ca068); SET32(4, RW(29) + 172); MOD_F_002C5D80(c);
SET32(4, RW(29) + 172);
SET64(31, 0x2ca074); SET32(5, RW(0) + 5); MOD_F_002C5D60(c);
wr32(c, (RW(29) + 128), RW(2));
SET64(16, rd16(c, (RW(28) + -30348)));
SET64(18, (s32)rd32(c, (RW(17) + 28)));
SET64(5, RD(16) + RD(0));
SET64(31, 0x2ca08c); SET64(4, RD(18) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(18) + RD(0));
SET64(31, 0x2ca098); SET64(5, RD(16) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(18) + RD(0));
SET64(31, 0x2ca0a4); SET64(5, RD(16) + RD(0)); MOD_F_002C5D90(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2ca0b0); SET32(4, RW(29) + 168); MOD_F_002C5D80(c);
SET32(4, RW(29) + 168);
SET64(31, 0x2ca0bc); SET32(5, RW(0) + 6); MOD_F_002C5D60(c);
wr32(c, (RW(29) + 132), RW(2));
SET64(16, rd16(c, (RW(28) + -30348)));
SET64(18, (s32)rd32(c, (RW(17) + 28)));
SET64(5, RD(16) + RD(0));
SET64(31, 0x2ca0d4); SET64(4, RD(18) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(18) + RD(0));
SET64(31, 0x2ca0e0); SET64(5, RD(16) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(18) + RD(0));
SET64(31, 0x2ca0ec); SET64(5, RD(16) + RD(0)); MOD_F_002C5D90(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2ca0f8); SET32(4, RW(29) + 164); MOD_F_002C5D80(c);
SET32(4, RW(29) + 164);
SET64(31, 0x2ca104); SET32(5, RW(0) + 4); MOD_F_002C5D60(c);
wr32(c, (RW(29) + 136), RW(2));
SET64(31, 0x2ca110); SET32(4, RW(0) + 196); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002CA150; }
SET64(31, 0x2ca120); SET64(4, RD(16) + RD(0)); MOD_F_00226370(c);
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -31760);
SET32(2, RW(2) + -31752);
wr32(c, (RW(16) + 56), RW(3));
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 20), RW(2));
SET32(3, RW(3) + -31740);
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -31680);
wr32(c, (RW(16) + 36), RW(3));
wr32(c, (RW(16) + 72), RW(2));
L_002CA150:;
wr32(c, (RW(17) + 4), RW(16));
SET64(16, (s32)rd32(c, (RW(17) + 12)));
SET64(31, 0x2ca160); SET32(4, RW(29) + 64); MOD_F_00157460(c);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(29) + 84), RW(0));
SET32(2, RW(2) + -28800);
wr32(c, (RW(29) + 88), RW(0));
wr32(c, (RW(29) + 80), RW(2));
wr32(c, (RW(29) + 92), RW(0));
wr16(c, (RW(29) + 96), (u16)RW(0));
wr16(c, (RW(29) + 98), (u16)RW(0));
SET64(4, (s32)rd32(c, (RW(16) + 108)));
SET64(31, 0x2ca18c); SET64(5, RD(0) + RD(0)); MOD_F_002DBE40(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2ca198); SET32(4, RW(29) + 64); MOD_F_00156820(c);
SET64(5, (s32)rd32(c, (RW(29) + 84)));
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s32)rd32(c, (RW(29) + 88)));
SET32(2, RW(2) + -28800);
SET32(4, RW(29) + 64);
SET64(5, (s32)rd32(c, (RW(5) + 124)));
SET32(16, RW(3) + RW(5));
SET64(31, 0x2ca1bc); wr32(c, (RW(29) + 80), RW(2)); MOD_F_00156900(c);
SET32(4, RW(29) + 64);
SET64(31, 0x2ca1c8); SET64(5, RD(0) + RD(0)); MOD_F_001573F0(c);
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(6, RD(16) + RD(0));
SET32(5, RW(29) + 128);
SET32(7, RW(0) + -1);
SET32(8, RW(0) + 1);
SET32(9, RW(0) + 3);
SET64(31, 0x2ca1e8); SET64(10, RD(0) + RD(0)); MOD_F_00223E10(c);
SET64(5, (s32)rd32(c, (RW(17) + 4)));
SET32(7, RW(0) + 1);
SET64(6, (s64)(s32)0x43100000);
SET64(4, (s64)(s32)0x42940000);
SET64(3, (s64)(s32)0x447a0000);
SET64(2, (s64)(s32)0x3f800000);
wr8(c, (RW(5) + 192), (u8)RW(7));
SET64(8, (s32)rd32(c, (RW(17) + 4)));
wr8(c, (RW(8) + 193), (u8)RW(7));
SET64(7, (s16)rd16(c, (RW(8) + 170)));
wr16(c, (RW(8) + 194), (u16)RW(7));
c->f[0].u = rd32(c, (RW(28) + -31384));
SET64(7, (s32)rd32(c, (RW(17) + 4)));
wr32(c, (RW(7) + 144), c->f[0].u);
wr32(c, (RW(29) + 112), RW(6));
wr32(c, (RW(29) + 116), RW(4));
wr32(c, (RW(29) + 120), RW(3));
wr32(c, (RW(29) + 124), RW(2));
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 128)));
{ u32 t = RW(25); SET64(31, 0x2ca244); SET32(5, RW(29) + 112); rt_call(c, t); }
SET64(3, (s64)(s32)0x43600000);
SET64(2, (s64)(s32)0x43200000);
wr32(c, (RW(29) + 152), RW(3));
wr32(c, (RW(29) + 156), RW(2));
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 136)));
{ u32 t = RW(25); SET64(31, 0x2ca268); SET32(5, RW(29) + 152); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET32(3, RW(0) + 1);
wr8(c, (RW(2) + 176), (u8)RW(3));
SET64(2, (s32)rd32(c, (RW(17) + 12)));
SET64(3, (s32)rd32(c, (RW(17) + 4)));
SET64(5, rd16(c, (RW(2) + 64)));
SET64(31, 0x2ca288); SET32(4, RW(3) + 168); MOD_F_0013BA30(c);
SET64(31, 0x2ca290);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
if (RD(5) == RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 4))); goto L_002CA2A4; }
SET32(5, RW(5) + 672);
SET64(4, (s32)rd32(c, (RW(17) + 4)));
L_002CA2A4:;
SET64(31, 0x2ca2ac);  MOD_F_002282B0(c);
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 68)));
{ u32 t = RW(25); SET64(31, 0x2ca2c0);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 124)));
{ u32 t = RW(25); SET64(31, 0x2ca2d4); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 176); return;
MOD_F_002CA2F0(c); return;
}

void MOD_F_002CA2F0(Ctx *c) { /* func_002CA2F0 */
ENTER(0x2ca2f0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(3, rd8(c, (RW(4) + 32)));
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 0))); goto L_002CA330; }
wr8(c, (RW(4) + 32), (u8)RW(0));
SET64(4, (s64)(s32)0x540000);
SET64(31, 0x2ca314); SET32(4, RW(4) + -27512); MOD_F_002C4EF0(c);
SET64(31, 0x2ca31c);  MOD_F_001395A0(c);
SET64(31, 0x2ca324);  MOD_F_001395A0(c);
SET64(31, 0x2ca32c); SET64(4, (s32)rd32(c, (RW(2) + 20))); MOD_F_001B71A0(c);
SET64(31, rd64(c, (RW(29) + 0)));
L_002CA330:;
SET32(29, RW(29) + 16); return;
MOD_F_002CA340(c); return;
}

void MOD_F_002CA340(Ctx *c) { /* func_002CA340 */
ENTER(0x2ca340);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 24)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 24), RW(0)); goto L_002CA370; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2ca36c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 24), RW(0));
L_002CA370:;
wr32(c, (RW(16) + 28), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002CA390(c); return;
}

void MOD_F_002CA390(Ctx *c) { /* func_002CA390 */
ENTER(0x2ca390);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 4)));
if (RD(4) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 4))); goto L_002CA3D4; }
SET64(3, rd16(c, (RW(4) + 104)));
SET32(2, RW(0) + 3);
if (RD(3) != RD(2)) { wr8(c, (RW(4) + 167), (u8)RW(0)); goto L_002CA3D0; }
SET32(2, RW(0) + 1);
wr8(c, (RW(4) + 167), (u8)RW(2));
L_002CA3D0:;
SET64(4, (s32)rd32(c, (RW(16) + 4)));
L_002CA3D4:;
SET64(2, rd8(c, (RW(4) + 180)));
{ int t = RD(2) == RD(0);  if (t) goto L_002CA428; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 120)));
{ u32 t = RW(25); SET64(31, 0x2ca3f0);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002CA428; }
SET64(4, (s32)rd32(c, (RW(16) + 20)));
SET64(25, (s32)rd32(c, (RW(4) + 208)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2ca40c);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 20)));
SET64(25, (s32)rd32(c, (RW(2) + 448)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x2ca420); SET32(4, RW(2) + 240); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 64))); goto L_002CA4A8;
L_002CA428:;
SET64(31, 0x2ca430);  MOD_F_00138DF0(c);
SET64(4, RD(2) + RD(0));
SET64(31, 0x2ca43c); SET32(5, RW(0) + -1); MOD_F_0013E0A0(c);
SET64(4, (s32)rd32(c, (RW(16) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(17, rd16(c, (RW(4) + 172)));
SET64(25, (s32)rd32(c, (RW(25) + 156)));
{ u32 t = RW(25); SET64(31, 0x2ca454); SET64(18, RD(2) & 0xffff); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 4)));
SET64(2, rd8(c, (RW(2) + 180)));
{ int t = RD(2) == RD(0); c->f[20].u = c->f[0].u; if (t) goto L_002CA468; }
SET64(18, RD(0) + RD(0));
L_002CA468:;
SET64(4, (s32)rd32(c, (RW(16) + 20)));
SET64(5, RD(17) + RD(0));
c->f[12].u = c->f[20].u;
SET64(25, (s32)rd32(c, (RW(4) + 208)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2ca484); SET64(6, RD(18) + RD(0)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 20)));
SET64(5, RD(17) + RD(0));
c->f[12].u = c->f[20].u;
SET64(6, RD(18) + RD(0));
SET64(25, (s32)rd32(c, (RW(2) + 448)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x2ca4a4); SET32(4, RW(2) + 240); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 64)));
L_002CA4A8:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
}

void MOD_F_002CA4C0(Ctx *c) { /* func_002CA4C0 */
ENTER(0x2ca4c0);
SET64(4, (s32)rd32(c, (RW(4) + 4)));
SET32(3, RW(0) + 2);
SET64(4, rd16(c, (RW(4) + 172)));
{ int t = RD(4) == RD(3); SET32(2, RW(0) + -1); if (t) goto L_002CA4F0; }
SET32(3, RW(0) + 1);
if (RD(4) == RD(3)) { SET32(2, RW(0) + 44); goto L_002CA4F4; }
if (RD(4) == RD(0)) { SET32(2, RW(0) + 43); goto L_002CA4F4; }
 goto L_002CA4F4;
L_002CA4F0:;
SET32(2, RW(0) + 45);
L_002CA4F4:;
 return;
MOD_F_002CA500(c); return;
}

void MOD_F_002CA500(Ctx *c) { /* func_002CA500 */
ENTER(0x2ca500);
SET32(29, RW(29) + -304);
SET32(2, RW(0) + 16);
wr64(c, (RW(29) + 112), RD(31));
SET32(3, RW(29) + 256);
wr128(c, (RW(29) + 96) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[16]);
SET64(17, RD(6) + RD(0));
wr32(c, (RW(29) + 20), c->f[21].u);
{ int t = RD(3) == RD(0); wr32(c, (RW(29) + 16), c->f[20].u); if (t) goto L_002CA558; }
L_002CA53C:;
wr8(c, (RW(3) + 0), (u8)RW(0));
SET32(2, RW(2) + -1);
SET32(3, RW(3) + 1);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002CA53C; } }
L_002CA558:;
SET64(16, rd16(c, (RW(28) + -30348)));
SET64(20, (s32)rd32(c, (RW(18) + 0)));
SET64(5, RD(16) + RD(0));
SET64(31, 0x2ca56c); SET64(4, RD(20) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(20) + RD(0));
SET64(31, 0x2ca578); SET64(5, RD(16) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(20) + RD(0));
SET64(31, 0x2ca584); SET64(5, RD(16) + RD(0)); MOD_F_002C5D90(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2ca590); SET32(4, RW(29) + 300); MOD_F_002C5D80(c);
SET32(4, RW(29) + 300);
SET64(31, 0x2ca59c); SET32(5, RW(0) + 7); MOD_F_002C5D60(c);
wr32(c, (RW(29) + 256), RW(2));
SET64(16, rd16(c, (RW(28) + -30348)));
SET64(20, (s32)rd32(c, (RW(18) + 0)));
SET64(5, RD(16) + RD(0));
SET64(31, 0x2ca5b4); SET64(4, RD(20) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(20) + RD(0));
SET64(31, 0x2ca5c0); SET64(5, RD(16) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(20) + RD(0));
SET64(31, 0x2ca5cc); SET64(5, RD(16) + RD(0)); MOD_F_002C5D90(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2ca5d8); SET32(4, RW(29) + 296); MOD_F_002C5D80(c);
SET32(4, RW(29) + 296);
SET64(31, 0x2ca5e4); SET32(5, RW(0) + 8); MOD_F_002C5D60(c);
wr32(c, (RW(29) + 260), RW(2));
SET64(16, rd16(c, (RW(28) + -30348)));
SET64(20, (s32)rd32(c, (RW(18) + 0)));
SET64(5, RD(16) + RD(0));
SET64(31, 0x2ca5fc); SET64(4, RD(20) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(20) + RD(0));
SET64(31, 0x2ca608); SET64(5, RD(16) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(20) + RD(0));
SET64(31, 0x2ca614); SET64(5, RD(16) + RD(0)); MOD_F_002C5D90(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2ca620); SET32(4, RW(29) + 292); MOD_F_002C5D80(c);
SET32(4, RW(29) + 292);
SET64(31, 0x2ca62c); SET32(5, RW(0) + 4); MOD_F_002C5D60(c);
wr32(c, (RW(29) + 264), RW(2));
SET64(31, 0x2ca638); SET32(4, RW(0) + 196); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002CA678; }
SET64(31, 0x2ca648); SET64(4, RD(16) + RD(0)); MOD_F_00226370(c);
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -31760);
SET32(2, RW(2) + -31752);
wr32(c, (RW(16) + 56), RW(3));
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 20), RW(2));
SET32(3, RW(3) + -31740);
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -31680);
wr32(c, (RW(16) + 36), RW(3));
wr32(c, (RW(16) + 72), RW(2));
L_002CA678:;
wr32(c, (RW(19) + 4), RW(16));
SET64(16, (s32)rd32(c, (RW(19) + 12)));
SET64(31, 0x2ca688); SET32(4, RW(29) + 128); MOD_F_00157460(c);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(29) + 148), RW(0));
SET32(2, RW(2) + -28800);
wr32(c, (RW(29) + 152), RW(0));
wr32(c, (RW(29) + 144), RW(2));
wr32(c, (RW(29) + 156), RW(0));
wr16(c, (RW(29) + 160), (u16)RW(0));
wr16(c, (RW(29) + 162), (u16)RW(0));
SET64(4, (s32)rd32(c, (RW(16) + 108)));
SET64(31, 0x2ca6b4); SET64(5, RD(0) + RD(0)); MOD_F_002DBE40(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2ca6c0); SET32(4, RW(29) + 128); MOD_F_00156820(c);
SET64(5, (s32)rd32(c, (RW(29) + 148)));
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s32)rd32(c, (RW(29) + 152)));
SET32(2, RW(2) + -28800);
SET32(4, RW(29) + 128);
SET64(5, (s32)rd32(c, (RW(5) + 124)));
SET32(16, RW(3) + RW(5));
SET64(31, 0x2ca6e4); wr32(c, (RW(29) + 144), RW(2)); MOD_F_00156900(c);
SET32(4, RW(29) + 128);
SET64(31, 0x2ca6f0); SET64(5, RD(0) + RD(0)); MOD_F_001573F0(c);
SET64(4, (s32)rd32(c, (RW(19) + 4)));
SET64(6, RD(16) + RD(0));
SET32(5, RW(29) + 256);
SET32(7, RW(0) + -1);
SET32(8, RW(0) + 1);
SET32(9, RW(0) + 4);
SET64(31, 0x2ca710); SET64(10, RD(0) + RD(0)); MOD_F_00223E10(c);
SET64(5, (s32)rd32(c, (RW(19) + 4)));
SET32(7, RW(0) + 1);
SET64(6, (s64)(s32)0x42c00000);
SET64(4, (s64)(s32)0x42940000);
SET64(3, (s64)(s32)0x447a0000);
SET64(2, (s64)(s32)0x3f800000);
wr8(c, (RW(5) + 192), (u8)RW(7));
SET64(8, (s32)rd32(c, (RW(19) + 4)));
wr8(c, (RW(8) + 193), (u8)RW(7));
SET64(7, (s16)rd16(c, (RW(8) + 170)));
wr16(c, (RW(8) + 194), (u16)RW(7));
c->f[0].u = rd32(c, (RW(28) + -31384));
SET64(7, (s32)rd32(c, (RW(19) + 4)));
wr32(c, (RW(7) + 144), c->f[0].u);
wr32(c, (RW(29) + 176), RW(6));
wr32(c, (RW(29) + 180), RW(4));
wr32(c, (RW(29) + 184), RW(3));
wr32(c, (RW(29) + 188), RW(2));
SET64(4, (s32)rd32(c, (RW(19) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 128)));
{ u32 t = RW(25); SET64(31, 0x2ca76c); SET32(5, RW(29) + 176); rt_call(c, t); }
SET64(3, (s64)(s32)0x43a00000);
SET64(2, (s64)(s32)0x43200000);
wr32(c, (RW(29) + 272), RW(3));
wr32(c, (RW(29) + 276), RW(2));
SET64(4, (s32)rd32(c, (RW(19) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 136)));
{ u32 t = RW(25); SET64(31, 0x2ca790); SET32(5, RW(29) + 272); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(19) + 4)));
SET32(3, RW(0) + 1);
wr8(c, (RW(2) + 176), (u8)RW(3));
SET64(2, (s32)rd32(c, (RW(19) + 4)));
SET64(3, (s32)rd32(c, (RW(2) + 140)));
SET64(2, rd16(c, (RW(3) + 488)));
SET64(2, RD(2) & 0xfffe);
wr16(c, (RW(3) + 488), (u16)RW(2));
SET64(2, (s32)rd32(c, (RW(19) + 4)));
SET64(3, (s32)rd32(c, (RW(2) + 140)));
SET64(2, rd16(c, (RW(3) + 1016)));
SET64(2, RD(2) & 0xfffe);
wr16(c, (RW(3) + 1016), (u16)RW(2));
SET64(2, (s32)rd32(c, (RW(19) + 4)));
SET64(3, (s32)rd32(c, (RW(2) + 140)));
SET64(2, rd16(c, (RW(3) + 1544)));
SET64(2, RD(2) | 0x1);
SET64(31, 0x2ca7dc); wr16(c, (RW(3) + 1544), (u16)RW(2)); MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
if (RD(5) == RD(0)) { SET64(4, (s32)rd32(c, (RW(19) + 4))); goto L_002CA7F0; }
SET32(5, RW(5) + 672);
SET64(4, (s32)rd32(c, (RW(19) + 4)));
L_002CA7F0:;
SET64(31, 0x2ca7f8);  MOD_F_002282B0(c);
SET64(4, (s32)rd32(c, (RW(19) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 68)));
{ u32 t = RW(25); SET64(31, 0x2ca80c);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(19) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 124)));
{ u32 t = RW(25); SET64(31, 0x2ca820); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(31, 0x2ca828); SET32(4, RW(0) + 496); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002CA854; }
SET64(5, (s64)(s32)0x2d0000);
SET64(6, (s64)(s32)0x2d0000);
SET64(4, RD(16) + RD(0));
SET32(5, RW(5) + -14848);
SET32(6, RW(6) + -21856);
SET32(7, RW(0) + 240);
SET64(31, 0x2ca850); SET32(8, RW(0) + 2); MOD_F_00102580(c);
SET64(16, RD(2) + RD(0));
L_002CA854:;
wr32(c, (RW(19) + 20), RW(16));
SET64(2, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(2) + 2800));
SET64(3, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(3) + 2804));
SET32(11, RW(0) + 1);
SET32(6, RW(29) + 224);
SET64(5, RD(0) + RD(0));
SET64(2, (s64)(s32)0x410000);
SET32(7, RW(19) + 4);
c->f[2].u = rd32(c, (RW(2) + 2808));
SET64(3, (s64)(s32)0x410000);
wr32(c, (RW(29) + 224), c->f[0].u);
SET64(8, RD(18) + RD(0));
wr32(c, (RW(29) + 228), c->f[1].u);
SET64(9, RD(17) + RD(0));
SET64(2, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(3) + 2812));
c->f[1].u = rd32(c, (RW(2) + 2816));
wr32(c, (RW(29) + 232), c->f[2].u);
wr32(c, (RW(29) + 236), c->f[0].u);
SET64(3, (s64)(s32)0x410000);
SET64(2, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(2) + 2832));
wr32(c, (RW(29) + 240), c->f[1].u);
SET64(2, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(2) + 2836));
wr32(c, (RW(29) + 192), c->f[0].u);
SET64(2, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(2) + 2840));
wr32(c, (RW(29) + 196), c->f[1].u);
c->f[1].u = rd32(c, (RW(3) + 2844));
wr32(c, (RW(29) + 200), c->f[0].u);
SET64(2, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(2) + 2848));
wr32(c, (RW(29) + 204), c->f[1].u);
wr32(c, (RW(29) + 208), c->f[0].u);
wr64(c, (RW(29) + 0), RD(11));
SET64(4, (s32)rd32(c, (RW(19) + 20)));
SET64(25, (s32)rd32(c, (RW(4) + 208)));
SET64(25, (s32)rd32(c, (RW(25) + 56)));
{ u32 t = RW(25); SET64(31, 0x2ca900); SET64(10, RD(0) + RD(0)); rt_call(c, t); }
SET32(5, RW(0) + 1);
SET64(8, RD(18) + RD(0));
wr64(c, (RW(29) + 0), RD(5));
SET64(9, RD(17) + RD(0));
SET64(2, (s32)rd32(c, (RW(19) + 20)));
SET32(6, RW(29) + 192);
SET32(7, RW(19) + 4);
SET64(10, RD(0) + RD(0));
SET64(11, RD(5) + RD(0));
SET64(25, (s32)rd32(c, (RW(2) + 448)));
SET64(25, (s32)rd32(c, (RW(25) + 56)));
{ u32 t = RW(25); SET64(31, 0x2ca934); SET32(4, RW(2) + 240); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(19) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 140)));
{ u32 t = RW(25); SET64(31, 0x2ca948);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(19) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 132)));
{ u32 t = RW(25); SET64(31, 0x2ca95c); c->f[20].u = rd32(c, (RW(2) + 0)); rt_call(c, t); }
c->f[1].u = rd32(c, (RW(2) + 0));
SET32(3, RW(29) + 280);
c->f[1].f = fpu(F(1) + F(20));
SET64(2, (s64)(s32)0x42800000);
c->f[0].u = RW(2);
c->f[3].f = fpu(F(1) - F(0));
{ int t = RD(3) == RD(0); SET32(2, RW(0) + 12); if (t) goto L_002CA99C; }
L_002CA980:;
wr8(c, (RW(3) + 0), (u8)RW(0));
SET32(2, RW(2) + -1);
SET32(3, RW(3) + 1);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002CA980; } }
L_002CA99C:;
SET64(3, (s32)rd32(c, (RW(19) + 4)));
SET64(2, (s64)(s32)0x3f800000);
c->f[2].u = RW(2);
SET64(5, RD(0) + RD(0));
SET32(4, RW(29) + 280);
SET64(2, (s32)rd32(c, (RW(3) + 140)));
c->f[1].u = rd32(c, (RW(2) + 456));
c->f[0].u = rd32(c, (RW(2) + 984));
wr32(c, (RW(29) + 280), c->f[1].u);
wr32(c, (RW(29) + 284), c->f[0].u);
L_002CA9C4:;
c->f[0].u = rd32(c, (RW(4) + 0));
c->fcc = F(0) <= F(2);
{ int t = c->fcc;  if (t) goto L_002CA9D8; }
c->f[2].u = c->f[0].u;
L_002CA9D8:;
SET32(5, RW(5) + 1);
SET64(2, RSD(5) < (s64)2);
{ int t = RD(2) != RD(0); SET32(4, RW(4) + 4); if (t) { POLL(); goto L_002CA9C4; } }
SET64(4, (s32)rd32(c, (RW(19) + 20)));
SET64(2, (s64)(s32)0x41800000);
c->f[0].u = RW(2);
c->f[20].f = fpu(F(3) - F(2));
SET64(25, (s32)rd32(c, (RW(4) + 208)));
c->f[21].f = fpu(F(0) + F(2));
SET64(25, (s32)rd32(c, (RW(25) + 48)));
c->f[12].u = c->f[20].u;
{ u32 t = RW(25); SET64(31, 0x2caa10); c->f[13].u = c->f[21].u; rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(19) + 20)));
c->f[12].u = c->f[20].u;
c->f[13].u = c->f[21].u;
SET64(25, (s32)rd32(c, (RW(2) + 448)));
SET64(25, (s32)rd32(c, (RW(25) + 48)));
{ u32 t = RW(25); SET64(31, 0x2caa2c); SET32(4, RW(2) + 240); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(19) + 20)));
SET64(4, (s64)(s32)0x3f800000);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(3) + 16), RW(4));
SET64(3, (s32)rd32(c, (RW(19) + 20)));
wr32(c, (RW(3) + 256), RW(4));
SET64(4, (s32)rd32(c, (RW(19) + 20)));
SET64(25, (s32)rd32(c, (RW(4) + 208)));
SET64(25, (s32)rd32(c, (RW(25) + 40)));
{ u32 t = RW(25); SET64(31, 0x2caa58); SET64(5, (s32)rd32(c, (RW(2) + -27512))); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(19) + 20)));
SET64(2, (s64)(s32)0x540000);
SET64(5, (s32)rd32(c, (RW(2) + -27508)));
SET64(25, (s32)rd32(c, (RW(3) + 448)));
SET64(25, (s32)rd32(c, (RW(25) + 40)));
{ u32 t = RW(25); SET64(31, 0x2caa74); SET32(4, RW(3) + 240); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 112)));
c->f[21].u = rd32(c, (RW(29) + 20));
rd128(c, (RW(29) + 96) & ~15u, &c->r[20]);
c->f[20].u = rd32(c, (RW(29) + 16));
rd128(c, (RW(29) + 80) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[16]);
SET32(29, RW(29) + 304); return;
MOD_F_002CAAA0(c); return;
}

void MOD_F_002CAAA0(Ctx *c) { /* func_002CAAA0 */
ENTER(0x2caaa0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002CAB28; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -16672);
wr32(c, (RW(17) + 208), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 208)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x2caad8);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_002CAB14; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -16608);
wr32(c, (RW(17) + 208), RW(2));
SET64(25, (s32)rd32(c, (RW(2) + 16)));
{ u32 t = RW(25); SET64(31, 0x2caaf8); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(5, (s64)(s32)0x1f0000);
SET32(4, RW(17) + 48);
SET32(5, RW(5) + 6128);
SET32(6, RW(0) + 80);
SET64(31, 0x2cab10); SET32(7, RW(0) + 2); MOD_F_00102360(c);
SET64(2, RD(16) << 48);
L_002CAB14:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_002CAB2C; }
SET64(31, 0x2cab28); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002CAB28:;
SET64(2, RD(17) + RD(0));
L_002CAB2C:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_002CAB40(Ctx *c) { /* func_002CAB40 */
ENTER(0x2cab40);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 4)));
if (RD(4) != RD(0)) { SET64(25, (s32)rd32(c, (RW(4) + 56))); goto L_002CAB64; }
SET32(2, RW(0) + 1); goto L_002CAB70;
L_002CAB64:;
SET64(25, (s32)rd32(c, (RW(25) + 120)));
{ u32 t = RW(25); SET64(31, 0x2cab70);  rt_call(c, t); }
L_002CAB70:;
SET64(2, RD(2) & 0xff);
if (RD(2) == RD(0)) { SET64(2, RD(0) + RD(0)); goto L_002CABC0; }
SET64(4, (s32)rd32(c, (RW(16) + 20)));
SET64(25, (s32)rd32(c, (RW(4) + 208)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x2cab90);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002CABBC; }
SET64(2, (s32)rd32(c, (RW(16) + 20)));
SET64(25, (s32)rd32(c, (RW(2) + 448)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x2cabac); SET32(4, RW(2) + 240); rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_002CABBC; }
SET32(2, RW(0) + 1); goto L_002CABC0;
L_002CABBC:;
SET64(2, RD(0) + RD(0));
L_002CABC0:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_002CABD0(Ctx *c) { /* func_002CABD0 */
ENTER(0x2cabd0);
SET64(7, (s32)rd32(c, (RW(4) + 20)));
SET64(5, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x540000);
SET64(6, (s32)rd32(c, (RW(7) + 32)));
SET64(4, (s64)(s32)0x540000);
c->f[0].u = rd32(c, (RW(6) + 0));
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(6, (s32)c->f[0].u);
wr32(c, (RW(5) + -27512), RW(6));
SET64(5, (s32)rd32(c, (RW(7) + 272)));
c->f[0].u = rd32(c, (RW(5) + 0));
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(5, (s32)c->f[0].u);
wr32(c, (RW(4) + -27508), RW(5));
SET64(4, (s32)rd32(c, (RW(7) + 512)));
c->f[0].u = rd32(c, (RW(4) + 0));
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(4, (s32)c->f[0].u);
wr32(c, (RW(3) + -27504), RW(4)); return;
MOD_F_002CAC30(c); return;
}

void MOD_F_002CAC30(Ctx *c) { /* func_002CAC30 */
ENTER(0x2cac30);
SET32(29, RW(29) + -32);
SET64(5, (s64)(s32)0x2d0000);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 20)));
SET64(31, 0x2cac50); SET32(5, RW(5) + -21856); MOD_F_001022C0(c);
wr32(c, (RW(16) + 20), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002CAC70(c); return;
}

void MOD_F_002CAC70(Ctx *c) { /* func_002CAC70 */
ENTER(0x2cac70);
SET64(5, (s32)rd32(c, (RW(4) + 4)));
{ int t = RD(5) == RD(0);  if (t) goto L_002CAC94; }
SET64(4, rd16(c, (RW(5) + 104)));
SET32(3, RW(0) + 3);
if (RD(4) != RD(3)) { wr8(c, (RW(5) + 167), (u8)RW(0)); goto L_002CAC94; }
SET32(3, RW(0) + 1);
wr8(c, (RW(5) + 167), (u8)RW(3));
L_002CAC94:;
 return;
MOD_F_002CACA0(c); return;
}

void MOD_F_002CACA0(Ctx *c) { /* func_002CACA0 */
ENTER(0x2caca0);
SET64(4, (s32)rd32(c, (RW(4) + 4)));
SET32(3, RW(0) + 4);
SET64(4, rd16(c, (RW(4) + 172)));
{ int t = RD(4) == RD(3); SET32(2, RW(0) + -1); if (t) goto L_002CACE8; }
SET32(3, RW(0) + 3);
if (RD(4) == RD(3)) { SET32(2, RW(0) + 41); goto L_002CACEC; }
SET32(3, RW(0) + 2);
if (RD(4) == RD(3)) { SET32(2, RW(0) + 40); goto L_002CACEC; }
SET32(3, RW(0) + 1);
if (RD(4) == RD(3)) { SET32(2, RW(0) + 38); goto L_002CACEC; }
if (RD(4) == RD(0)) { SET32(2, RW(0) + 39); goto L_002CACEC; }
 goto L_002CACEC;
L_002CACE8:;
SET32(2, RW(0) + 42);
L_002CACEC:;
 return;
MOD_F_002CAD00(c); return;
}

void MOD_F_002CAD00(Ctx *c) { /* func_002CAD00 */
ENTER(0x2cad00);
SET32(29, RW(29) + -208);
SET32(2, RW(0) + 24);
wr64(c, (RW(29) + 64), RD(31));
SET32(3, RW(29) + 144);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(3) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002CAD48; }
L_002CAD2C:;
wr8(c, (RW(3) + 0), (u8)RW(0));
SET32(2, RW(2) + -1);
SET32(3, RW(3) + 1);
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_002CAD2C; } }
L_002CAD48:;
SET64(18, rd16(c, (RW(28) + -30348)));
SET64(19, (s32)rd32(c, (RW(16) + 0)));
SET64(5, RD(18) + RD(0));
SET64(31, 0x2cad5c); SET64(4, RD(19) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(19) + RD(0));
SET64(31, 0x2cad68); SET64(5, RD(18) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(19) + RD(0));
SET64(31, 0x2cad74); SET64(5, RD(18) + RD(0)); MOD_F_002C5D90(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2cad80); SET32(4, RW(29) + 204); MOD_F_002C5D80(c);
SET32(4, RW(29) + 204);
SET64(31, 0x2cad8c); SET64(5, RD(0) + RD(0)); MOD_F_002C5D60(c);
wr32(c, (RW(29) + 144), RW(2));
SET64(18, rd16(c, (RW(28) + -30348)));
SET64(19, (s32)rd32(c, (RW(16) + 0)));
SET64(5, RD(18) + RD(0));
SET64(31, 0x2cada4); SET64(4, RD(19) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(19) + RD(0));
SET64(31, 0x2cadb0); SET64(5, RD(18) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(19) + RD(0));
SET64(31, 0x2cadbc); SET64(5, RD(18) + RD(0)); MOD_F_002C5D90(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2cadc8); SET32(4, RW(29) + 200); MOD_F_002C5D80(c);
SET32(4, RW(29) + 200);
SET64(31, 0x2cadd4); SET32(5, RW(0) + 1); MOD_F_002C5D60(c);
wr32(c, (RW(29) + 148), RW(2));
SET64(18, rd16(c, (RW(28) + -30348)));
SET64(19, (s32)rd32(c, (RW(16) + 0)));
SET64(5, RD(18) + RD(0));
SET64(31, 0x2cadec); SET64(4, RD(19) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(19) + RD(0));
SET64(31, 0x2cadf8); SET64(5, RD(18) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(19) + RD(0));
SET64(31, 0x2cae04); SET64(5, RD(18) + RD(0)); MOD_F_002C5D90(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2cae10); SET32(4, RW(29) + 196); MOD_F_002C5D80(c);
SET32(4, RW(29) + 196);
SET64(31, 0x2cae1c); SET32(5, RW(0) + 2); MOD_F_002C5D60(c);
wr32(c, (RW(29) + 152), RW(2));
SET64(18, rd16(c, (RW(28) + -30348)));
SET64(19, (s32)rd32(c, (RW(16) + 0)));
SET64(5, RD(18) + RD(0));
SET64(31, 0x2cae34); SET64(4, RD(19) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(19) + RD(0));
SET64(31, 0x2cae40); SET64(5, RD(18) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(19) + RD(0));
SET64(31, 0x2cae4c); SET64(5, RD(18) + RD(0)); MOD_F_002C5D90(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2cae58); SET32(4, RW(29) + 192); MOD_F_002C5D80(c);
SET32(4, RW(29) + 192);
SET64(31, 0x2cae64); SET32(5, RW(0) + 3); MOD_F_002C5D60(c);
wr32(c, (RW(29) + 156), RW(2));
SET64(18, (s32)rd32(c, (RW(16) + 0)));
SET64(16, rd16(c, (RW(28) + -30348)));
SET64(4, RD(18) + RD(0));
SET64(31, 0x2cae7c); SET64(5, RD(16) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(18) + RD(0));
SET64(31, 0x2cae88); SET64(5, RD(16) + RD(0)); MOD_F_002C5E30(c);
SET64(4, RD(18) + RD(0));
SET64(31, 0x2cae94); SET64(5, RD(16) + RD(0)); MOD_F_002C5D90(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2caea0); SET32(4, RW(29) + 188); MOD_F_002C5D80(c);
SET32(4, RW(29) + 188);
SET64(31, 0x2caeac); SET32(5, RW(0) + 4); MOD_F_002C5D60(c);
wr32(c, (RW(29) + 160), RW(2));
SET64(31, 0x2caeb8); SET32(4, RW(0) + 196); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_002CAEF8; }
SET64(31, 0x2caec8); SET64(4, RD(16) + RD(0)); MOD_F_00226370(c);
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -31760);
SET32(2, RW(2) + -31752);
wr32(c, (RW(16) + 56), RW(3));
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 20), RW(2));
SET32(3, RW(3) + -31740);
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -31680);
wr32(c, (RW(16) + 36), RW(3));
wr32(c, (RW(16) + 72), RW(2));
L_002CAEF8:;
wr32(c, (RW(17) + 4), RW(16));
SET64(16, (s32)rd32(c, (RW(17) + 12)));
SET64(31, 0x2caf08); SET32(4, RW(29) + 80); MOD_F_00157460(c);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(29) + 100), RW(0));
SET32(2, RW(2) + -28800);
wr32(c, (RW(29) + 104), RW(0));
wr32(c, (RW(29) + 96), RW(2));
wr32(c, (RW(29) + 108), RW(0));
wr16(c, (RW(29) + 112), (u16)RW(0));
wr16(c, (RW(29) + 114), (u16)RW(0));
SET64(4, (s32)rd32(c, (RW(16) + 108)));
SET64(31, 0x2caf34); SET64(5, RD(0) + RD(0)); MOD_F_002DBE40(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x2caf40); SET32(4, RW(29) + 80); MOD_F_00156820(c);
SET64(5, (s32)rd32(c, (RW(29) + 100)));
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s32)rd32(c, (RW(29) + 104)));
SET32(2, RW(2) + -28800);
SET32(4, RW(29) + 80);
SET64(5, (s32)rd32(c, (RW(5) + 124)));
SET32(16, RW(3) + RW(5));
SET64(31, 0x2caf64); wr32(c, (RW(29) + 96), RW(2)); MOD_F_00156900(c);
SET32(4, RW(29) + 80);
SET64(31, 0x2caf70); SET64(5, RD(0) + RD(0)); MOD_F_001573F0(c);
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(6, RD(16) + RD(0));
SET32(5, RW(29) + 144);
SET32(7, RW(0) + -1);
SET32(8, RW(0) + 1);
SET32(9, RW(0) + 5);
SET64(31, 0x2caf90); SET64(10, RD(0) + RD(0)); MOD_F_00223E10(c);
SET64(5, (s32)rd32(c, (RW(17) + 4)));
SET32(7, RW(0) + 1);
SET64(6, (s64)(s32)0x43000000);
SET64(4, (s64)(s32)0x42940000);
SET64(3, (s64)(s32)0x447a0000);
SET64(2, (s64)(s32)0x3f800000);
wr8(c, (RW(5) + 192), (u8)RW(7));
SET64(8, (s32)rd32(c, (RW(17) + 4)));
wr8(c, (RW(8) + 193), (u8)RW(7));
SET64(7, (s16)rd16(c, (RW(8) + 170)));
wr16(c, (RW(8) + 194), (u16)RW(7));
c->f[0].u = rd32(c, (RW(28) + -31384));
SET64(7, (s32)rd32(c, (RW(17) + 4)));
wr32(c, (RW(7) + 144), c->f[0].u);
wr32(c, (RW(29) + 128), RW(6));
wr32(c, (RW(29) + 132), RW(4));
wr32(c, (RW(29) + 136), RW(3));
wr32(c, (RW(29) + 140), RW(2));
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 128)));
{ u32 t = RW(25); SET64(31, 0x2cafec); SET32(5, RW(29) + 128); rt_call(c, t); }
SET64(3, (s64)(s32)0x43800000);
SET64(2, (s64)(s32)0x43600000);
wr32(c, (RW(29) + 176), RW(3));
wr32(c, (RW(29) + 180), RW(2));
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 136)));
{ u32 t = RW(25); SET64(31, 0x2cb010); SET32(5, RW(29) + 176); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET32(3, RW(0) + 1);
SET64(31, 0x2cb020); wr8(c, (RW(2) + 176), (u8)RW(3)); MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
if (RD(5) == RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 4))); goto L_002CB034; }
SET32(5, RW(5) + 672);
SET64(4, (s32)rd32(c, (RW(17) + 4)));
L_002CB034:;
SET64(31, 0x2cb03c);  MOD_F_002282B0(c);
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 68)));
{ u32 t = RW(25); SET64(31, 0x2cb050);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 124)));
{ u32 t = RW(25); SET64(31, 0x2cb064); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 208); return;
}

void MOD_F_002CB080(Ctx *c) { /* func_002CB080 */
ENTER(0x2cb080);
 return;
MOD_F_002CB090(c); return;
}

void MOD_F_002CB090(Ctx *c) { /* func_002CB090 */
ENTER(0x2cb090);
SET64(2, (s32)rd32(c, (RW(4) + 4)));
SET64(2, (s16)rd16(c, (RW(2) + 184))); return;
MOD_F_002CB0A0(c); return;
}

void MOD_F_002CB0A0(Ctx *c) { /* func_002CB0A0 */
ENTER(0x2cb0a0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(4, (s32)rd32(c, (RW(4) + 4)));
if (RD(4) != RD(0)) { SET64(25, (s32)rd32(c, (RW(4) + 56))); goto L_002CB0BC; }
SET32(2, RW(0) + 1); goto L_002CB0C8;
L_002CB0BC:;
SET64(25, (s32)rd32(c, (RW(25) + 120)));
{ u32 t = RW(25); SET64(31, 0x2cb0c8);  rt_call(c, t); }
L_002CB0C8:;
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002CB0E0(c); return;
}

void MOD_F_002CB0E0(Ctx *c) { /* func_002CB0E0 */
ENTER(0x2cb0e0);
 return;
MOD_F_002CB0F0(c); return;
}

void MOD_F_002CB0F0(Ctx *c) { /* func_002CB0F0 */
ENTER(0x2cb0f0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_002CB154; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -16784);
wr32(c, (RW(17) + 16), RW(2));
SET64(4, (s32)rd32(c, (RW(17) + 4)));
if (RD(4) == RD(0)) { SET64(2, RD(16) << 48); goto L_002CB138; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2cb134); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(2, RD(16) << 48);
L_002CB138:;
wr32(c, (RW(17) + 4), RW(0));
wr32(c, (RW(17) + 8), RW(0));
SET64(2, RSD(2) >> 48);
{ int t = RSD(2) <= 0; wr32(c, (RW(17) + 12), RW(0)); if (t) goto L_002CB154; }
SET64(31, 0x2cb154); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_002CB154:;
SET64(2, RD(17) + RD(0));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_002CB170(c); return;
}

void MOD_F_002CB170(Ctx *c) { /* func_002CB170 */
ENTER(0x2cb170);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(4) + RD(0));
SET64(31, 0x2cb194); c->f[20].u = c->f[12].u; MOD_F_002CC6A0(c);
c->f[0].u = RW(0);
c->fcc = F(20) <= F(0);
{ int t = c->fcc;  if (t) goto L_002CB208; }
SET64(3, (s64)(s32)0x3f800000);
c->f[0].u = RW(3);
c->fcc = F(20) <= F(0);
{ int t = !c->fcc;  if (t) goto L_002CB208; }
SET64(18, RD(0) + RD(0));
SET64(17, RD(0) + RD(0));
L_002CB1C8:;
SET64(2, (s32)rd32(c, (RW(16) + 224)));
c->f[12].u = c->f[20].u;
SET32(2, RW(2) + RW(17));
SET64(31, 0x2cb1dc); SET32(4, RW(2) + 192); MOD_F_00162AD0(c);
SET64(2, (s32)rd32(c, (RW(16) + 224)));
SET32(4, RW(2) + RW(17));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2cb1f4);  rt_call(c, t); }
SET32(18, RW(18) + 1);
SET64(3, RSD(18) < (s64)2);
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 384); if (t) { POLL(); goto L_002CB1C8; } }
L_002CB208:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_002CB230(c); return;
}

void MOD_F_002CB230(Ctx *c) { /* func_002CB230 */
ENTER(0x2cb230);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x2cb244); SET64(16, RD(4) + RD(0)); MOD_F_002CC9C0(c);
SET64(4, (s32)rd32(c, (RW(16) + 224)));
SET64(3, (s64)(s32)0x40000000);
c->f[0].u = RW(3);
c->f[2].u = rd32(c, (RW(16) + 8));
c->f[1].u = rd32(c, (RW(4) + 164));
c->f[0].f = fpu_div(F(1), F(0));
c->f[0].f = fpu(F(2) - F(0));
wr32(c, (RW(4) + 32), c->f[0].u);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_002CB280(c); return;
}

void MOD_F_002CB280(Ctx *c) { /* func_002CB280 */
ENTER(0x2cb280);
SET32(29, RW(29) + -176);
SET32(9, RW(0) + 1);
wr64(c, (RW(29) + 128), RD(31));
wr128(c, (RW(29) + 112) & ~15u, &c->r[22]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(5) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET32(5, RW(20) + 1);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(6) + RD(0));
SET64(16, RD(7) + RD(0));
SET32(6, RW(0) + 101);
wr32(c, (RW(29) + 4), c->f[21].u);
SET64(7, RD(17) + RD(0));
SET64(8, RD(16) + RD(0));
SET64(31, 0x2cb2d4); wr32(c, (RW(29) + 0), c->f[20].u); MOD_F_002CCAD0(c);
SET64(31, 0x2cb2dc); SET32(4, RW(0) + 784); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(19, RD(2) + RD(0)); if (t) goto L_002CB308; }
SET64(5, (s64)(s32)0x150000);
SET64(6, (s64)(s32)0x150000);
SET64(4, RD(19) + RD(0));
SET32(5, RW(5) + -7584);
SET32(6, RW(6) + -7968);
SET32(7, RW(0) + 384);
SET64(31, 0x2cb304); SET32(8, RW(0) + 2); MOD_F_00102580(c);
SET64(19, RD(2) + RD(0));
L_002CB308:;
wr32(c, (RW(18) + 224), RW(19));
SET64(4, (s32)rd32(c, (RW(17) + 0)));
c->f[1].u = rd32(c, (RW(28) + -31368));
c->f[0].u = rd32(c, (RW(28) + -31364));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
wr32(c, (RW(29) + 168), c->f[1].u);
SET64(25, (s32)rd32(c, (RW(25) + 140)));
{ u32 t = RW(25); SET64(31, 0x2cb32c); wr32(c, (RW(29) + 172), c->f[0].u); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 132)));
{ u32 t = RW(25); SET64(31, 0x2cb340); c->f[20].u = rd32(c, (RW(2) + 0)); rt_call(c, t); }
SET64(4, (s64)(s32)0x40000000);
SET64(3, RD(20) & 0xffff);
c->f[0].u = RW(4);
SET64(21, RD(0) + RD(0));
c->f[0].f = fpu_div(F(20), F(0));
SET64(20, RD(0) + RD(0));
SET32(19, RW(29) + 168);
c->f[1].u = rd32(c, (RW(2) + 0));
SET64(2, (s64)(s32)0x44bb0000);
wr32(c, (RW(29) + 148), RW(0));
SET64(2, RD(2) | 0x8000);
wr32(c, (RW(29) + 152), RW(2));
c->f[0].f = fpu(F(1) + F(0));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 156), RW(2));
SET32(2, RW(3) << 5);
SET32(2, RW(2) + RW(3));
SET32(22, RW(2) << 4);
wr32(c, (RW(29) + 144), c->f[0].u);
L_002CB38C:;
SET64(2, (s32)rd32(c, (RW(18) + 224)));
SET32(4, RW(2) + RW(20));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x2cb3a4);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(19) + 0)));
SET64(2, (s32)rd32(c, (RW(18) + 224)));
SET64(3, (s32)rd32(c, (RW(16) + 0)));
SET32(4, RW(4) << 6);
SET32(2, RW(2) + RW(20));
SET32(3, RW(3) + RW(4));
wr32(c, (RW(2) + 160), RW(3));
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET32(4, RW(2) + RW(4));
SET64(2, rd16(c, (RW(4) + 52)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_002CB3E0; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_002CB3F8;
L_002CB3E0:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_002CB3F8:;
SET64(3, (s64)(s32)0x3f800000);
SET64(2, rd16(c, (RW(4) + 54)));
c->f[0].u = RW(3);
{ int t = RSD(2) < 0; c->f[20].f = fpu(F(1) - F(0)); if (t) goto L_002CB418; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_002CB434;
L_002CB418:;
SET32(3, RW(2) >> 1);
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_002CB434:;
SET64(2, (s64)(s32)0x3f800000);
SET64(3, (s32)rd32(c, (RW(17) + 0)));
c->f[0].u = RW(2);
SET32(5, RW(29) + 144);
c->f[21].f = fpu(F(1) - F(0));
SET64(2, (s64)(s32)0x40000000);
SET64(3, (s32)rd32(c, (RW(3) + 140)));
c->f[1].u = RW(2);
SET32(3, RW(3) + RW(22));
c->f[0].f = fpu_div(F(21), F(1));
c->f[2].u = rd32(c, (RW(3) + 168));
c->f[3].u = rd32(c, (RW(3) + 36));
c->f[1].f = fpu_div(F(2), F(1));
c->f[1].f = fpu(F(3) + F(1));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 148), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(18) + 224)));
SET64(31, 0x2cb480); SET32(4, RW(2) + RW(20)); MOD_F_0014E5D0(c);
SET64(2, (s32)rd32(c, (RW(18) + 224)));
c->f[12].u = RW(0);
SET32(2, RW(2) + RW(20));
wr32(c, (RW(2) + 164), c->f[20].u);
SET64(2, (s32)rd32(c, (RW(18) + 224)));
SET32(2, RW(2) + RW(20));
wr32(c, (RW(2) + 168), c->f[21].u);
SET64(2, (s32)rd32(c, (RW(18) + 224)));
SET32(2, RW(2) + RW(20));
wr32(c, (RW(2) + 172), RW(0));
SET64(2, (s32)rd32(c, (RW(18) + 224)));
SET32(2, RW(2) + RW(20));
wr32(c, (RW(2) + 176), RW(0));
SET64(2, (s32)rd32(c, (RW(18) + 224)));
SET32(2, RW(2) + RW(20));
wr32(c, (RW(2) + 180), c->f[20].u);
SET64(2, (s32)rd32(c, (RW(18) + 224)));
SET32(2, RW(2) + RW(20));
wr32(c, (RW(2) + 184), c->f[21].u);
SET64(2, (s32)rd32(c, (RW(18) + 224)));
SET32(2, RW(2) + RW(20));
SET64(31, 0x2cb4dc); SET32(4, RW(2) + 192); MOD_F_00162AD0(c);
SET64(2, (s32)rd32(c, (RW(18) + 224)));
SET64(31, 0x2cb4e8); SET32(4, RW(2) + RW(20)); MOD_F_0014E760(c);
SET64(2, (s32)rd32(c, (RW(18) + 224)));
SET32(4, RW(2) + RW(20));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 40)));
{ u32 t = RW(25); SET64(31, 0x2cb500);  rt_call(c, t); }
SET32(21, RW(21) + 1);
SET32(20, RW(20) + 384);
SET64(2, RSD(21) < (s64)2);
{ int t = RD(2) != RD(0); SET32(19, RW(19) + 4); if (t) { POLL(); goto L_002CB38C; } }
SET64(3, (s32)rd32(c, (RW(18) + 224)));
SET64(2, (s64)(s32)0x41200000);
c->f[0].u = RW(2);
c->f[1].u = rd32(c, (RW(3) + 424));
SET32(4, RW(3) + 384);
SET64(31, 0x2cb530); c->f[12].f = fpu(F(0) + F(1)); MOD_F_0014E600(c);
SET64(4, (s32)rd32(c, (RW(18) + 224)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2cb544);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 224)));
SET64(25, (s32)rd32(c, (RW(2) + 392)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2cb558); SET32(4, RW(2) + 384); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(16) + 0)));
SET64(3, rd16(c, (RW(3) + 1972)));
if (RSD(3) < 0) { SET32(4, RW(3) >> 1); goto L_002CB574; }
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_002CB58C;
L_002CB574:;
SET64(3, RD(3) & 0x1);
SET64(4, RD(4) | RD(3));
c->f[0].u = RW(4);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_002CB58C:;
SET64(3, (s64)(s32)0x40000000);
wr32(c, (RW(18) + 12), c->f[0].u);
c->f[3].u = RW(3);
SET64(4, (s32)rd32(c, (RW(18) + 28)));
SET64(3, (s32)rd32(c, (RW(18) + 224)));
c->f[0].u = rd32(c, (RW(4) + 168));
c->f[1].u = rd32(c, (RW(3) + 168));
c->f[2].u = rd32(c, (RW(3) + 36));
c->f[0].f = fpu_div(F(0), F(3));
c->f[1].f = fpu_div(F(1), F(3));
c->f[1].f = fpu(F(2) + F(1));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(4) + 36), c->f[0].u);
SET64(3, (s32)rd32(c, (RW(18) + 224)));
c->f[0].u = rd32(c, (RW(4) + 552));
c->f[1].u = rd32(c, (RW(3) + 168));
c->f[0].f = fpu_div(F(0), F(3));
c->f[1].f = fpu_div(F(1), F(3));
c->f[2].u = rd32(c, (RW(3) + 36));
c->f[1].f = fpu(F(2) + F(1));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(4) + 420), c->f[0].u);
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
SET32(29, RW(29) + 176); return;
MOD_F_002CB620(c); return;
}

void MOD_F_002CB620(Ctx *c) { /* func_002CB620 */
ENTER(0x2cb620);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 4), c->f[21].u);
SET64(16, RD(4) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(2, (s32)rd32(c, (RW(4) + 28)));
c->f[1].u = rd32(c, (RW(2) + 32));
c->f[0].u = rd32(c, (RW(2) + 36));
c->f[21].f = fpu(F(1) - F(12));
SET64(31, 0x2cb650); c->f[20].f = fpu(F(0) - F(13)); MOD_F_002CD020(c);
SET64(2, (s32)rd32(c, (RW(16) + 224)));
c->f[0].u = rd32(c, (RW(2) + 32));
c->f[0].f = fpu(F(21) + F(0));
wr32(c, (RW(2) + 32), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(16) + 224)));
c->f[0].u = rd32(c, (RW(2) + 36));
c->f[0].f = fpu(F(20) + F(0));
wr32(c, (RW(2) + 36), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(16) + 224)));
c->f[0].u = rd32(c, (RW(2) + 420));
c->f[0].f = fpu(F(20) + F(0));
wr32(c, (RW(2) + 420), c->f[0].u);
SET64(25, (s32)rd32(c, (RW(16) + 208)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2cb690); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 224)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2cb6a4);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 224)));
SET64(25, (s32)rd32(c, (RW(2) + 392)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2cb6b8); SET32(4, RW(2) + 384); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 32)));
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 48); return;
}

void MOD_F_002CB6D0(Ctx *c) { /* func_002CB6D0 */
ENTER(0x2cb6d0);
SET32(29, RW(29) + -16);
SET64(2, (s64)(s32)0x3f8f0000);
wr64(c, (RW(29) + 0), RD(31));
SET64(3, RD(2) | 0x5c29);
SET64(6, (s32)rd32(c, (RW(4) + 224)));
SET64(2, (s64)(s32)0x40c00000);
SET64(5, (s32)rd32(c, (RW(4) + 32)));
c->f[1].u = RW(2);
c->f[0].u = RW(0);
c->f[2].u = rd32(c, (RW(6) + 32));
c->f[4].u = rd32(c, (RW(5) + 0));
c->f[3].u = RW(3);
c->f[1].f = fpu(F(1) + F(2));
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(3) * F(4));
wr32(c, (RW(6) + 416), c->f[0].u);
SET64(2, (s32)rd32(c, (RW(4) + 224)));
SET64(25, (s32)rd32(c, (RW(2) + 392)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x2cb728); SET32(4, RW(2) + 384); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002CB740(c); return;
}

void MOD_F_002CB740(Ctx *c) { /* func_002CB740 */
ENTER(0x2cb740);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 28)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2cb764);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 28)));
SET64(25, (s32)rd32(c, (RW(2) + 392)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2cb778); SET32(4, RW(2) + 384); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 224)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2cb78c);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 224)));
SET64(25, (s32)rd32(c, (RW(2) + 392)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x2cb7a0); SET32(4, RW(2) + 384); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

