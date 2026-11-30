#include "r5900.h"
#include "functab.h"

void MOD_F_002943D0(Ctx *c) { /* func_002943D0 */
ENTER(0x2943d0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(6) + RD(0));
{ int t = RD(16) != RD(0); wr64(c, (RW(29) + 24), RD(31)); if (t) goto L_00294418; }
SET64(4, RD(17) + RD(0));
SET64(31, 0x294400); SET64(5, RD(18) + RD(0)); MOD_F_00294488(c);
SET32(2, RW(17) << 2);
SET64(1, (s64)(s32)0x410000);
SET32(1, RW(1) + RW(2));
wr32(c, (RW(1) + -3144), RW(18));
SET64(16, rd64(c, (RW(29) + 0))); goto L_0029446C;
L_00294418:;
SET64(31, 0x294420);  MOD_F_00287858(c);
SET64(5, (s64)(s32)0xff000000);
{ int t = RD(2) == RD(0); SET64(4, RD(0) + RD(0)); if (t) goto L_00294448; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(5, RD(5) | 0x112);
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); { MOD_F_00287638(c); return; }
L_00294448:;
SET64(4, RD(16) + RD(0));
SET64(5, RD(17) + RD(0));
SET64(31, 0x294458); SET64(6, RD(18) + RD(0)); MOD_F_002944F8(c);
SET64(4, RD(16) + RD(0));
SET64(5, RD(17) + RD(0));
SET64(31, 0x294468); SET64(6, RD(18) + RD(0)); MOD_F_00294548(c);
SET64(16, rd64(c, (RW(29) + 0)));
L_0029446C:;
SET64(2, RD(0) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
MOD_F_00294488(c); return;
}

void MOD_F_00294488(Ctx *c) { /* func_00294488 */
ENTER(0x294488);
SET32(29, RW(29) + -48);
SET64(2, (s64)(s32)0x410000);
wr64(c, (RW(29) + 32), RD(31));
wr64(c, (RW(29) + 0), RD(16));
SET32(16, RW(0) + 7);
wr64(c, (RW(29) + 8), RD(17));
SET32(17, RW(2) + -2628);
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(5) + RD(0));
wr64(c, (RW(29) + 24), RD(19));
SET64(19, RD(4) + RD(0));
SET64(2, (s32)rd32(c, (RW(17) + 0)));
L_002944B8:;
SET32(17, RW(17) + 4);
{ int t = RD(2) == RD(0); SET64(4, RD(2) + RD(0)); if (t) goto L_002944D0; }
SET64(5, RD(19) + RD(0));
SET64(31, 0x2944d0); SET64(6, RD(18) + RD(0)); MOD_F_002944F8(c);
L_002944D0:;
SET32(16, RW(16) + -1);
if (RSD(16) >= 0) { SET64(2, (s32)rd32(c, (RW(17) + 0))); { POLL(); goto L_002944B8; } }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(31, rd64(c, (RW(29) + 32)));
SET32(29, RW(29) + 48); return;
}

void MOD_F_002944F8(Ctx *c) { /* func_002944F8 */
ENTER(0x2944f8);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(6) + RD(0));
wr64(c, (RW(29) + 16), RD(18));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x29451c); SET64(18, RD(4) + RD(0)); MOD_F_00294598(c);
{ int t = RD(2) == RD(0); SET32(16, RW(16) << 2); if (t) goto L_0029452C; }
SET32(2, RW(16) + RW(18));
wr32(c, (RW(2) + 2564), RW(17));
L_0029452C:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
MOD_F_00294548(c); return;
}

void MOD_F_00294548(Ctx *c) { /* func_00294548 */
ENTER(0x294548);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(6) + RD(0));
wr64(c, (RW(29) + 16), RD(18));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x29456c); SET64(18, RD(4) + RD(0)); MOD_F_00294598(c);
{ int t = RD(2) == RD(0); SET32(16, RW(16) << 2); if (t) goto L_0029457C; }
SET32(2, RW(16) + RW(18));
wr32(c, (RW(2) + 2964), RW(17));
L_0029457C:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
MOD_F_00294598(c); return;
}

void MOD_F_00294598(Ctx *c) { /* func_00294598 */
ENTER(0x294598);
SET32(29, RW(29) + -32);
SET32(2, RW(0) + 6);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(6) + RD(0));
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(4) + RD(0));
{ int t = RD(16) != RD(2); wr64(c, (RW(29) + 24), RD(31)); if (t) goto L_002945DC; }
SET32(2, RW(0) + 1);
if (RD(17) != RD(2)) { SET32(2, RW(0) + 5); goto L_002945E0; }
SET64(31, 0x2945d4); SET32(5, RW(0) + 3); MOD_F_00296E68(c);
if (RD(2) == RD(0)) { SET64(16, rd64(c, (RW(29) + 0))); goto L_0029460C; }
L_002945DC:;
SET32(2, RW(0) + 5);
L_002945E0:;
{ int t = RD(16) != RD(2); SET32(2, RW(0) + 1); if (t) goto L_00294608; }
if (RD(17) != RD(2)) { SET64(16, rd64(c, (RW(29) + 0))); goto L_0029460C; }
SET64(4, RD(18) + RD(0));
SET64(31, 0x2945fc); SET32(5, RW(0) + 2); MOD_F_00296E68(c);
{ int t = RD(2) == RD(0); SET64(16, rd64(c, (RW(29) + 0))); if (t) goto L_0029460C; }
SET32(2, RW(0) + 1);
L_00294608:;
SET64(16, rd64(c, (RW(29) + 0)));
L_0029460C:;
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_00294620(Ctx *c) { /* func_00294620 */
ENTER(0x294620);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(6) + RD(0));
wr64(c, (RW(29) + 24), RD(31));
{ int t = RD(16) != RD(0); SET32(2, RW(17) << 2); if (t) goto L_00294660; }
SET64(1, (s64)(s32)0x410000);
SET32(1, RW(1) + RW(2));
SET64(2, (s32)rd32(c, (RW(1) + -3144)));
wr32(c, (RW(18) + 0), RW(2)); goto L_002946A0;
L_00294660:;
SET64(31, 0x294668);  MOD_F_00287858(c);
SET64(5, (s64)(s32)0xff000000);
{ int t = RD(2) == RD(0); SET64(4, RD(0) + RD(0)); if (t) goto L_00294690; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(5, RD(5) | 0x113);
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); { MOD_F_00287638(c); return; }
L_00294690:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x29469c); SET64(5, RD(17) + RD(0)); MOD_F_002946C0(c);
wr32(c, (RW(18) + 0), RW(2));
L_002946A0:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(2, RD(0) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
MOD_F_002946C0(c); return;
}

void MOD_F_002946C0(Ctx *c) { /* func_002946C0 */
ENTER(0x2946c0);
SET32(5, RW(5) << 2);
SET32(5, RW(5) + RW(4));
SET64(2, (s32)rd32(c, (RW(5) + 2564))); return;
}

void MOD_F_002946D0(Ctx *c) { /* func_002946D0 */
ENTER(0x2946d0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x2946ec); SET64(17, RD(5) + RD(0)); MOD_F_00287858(c);
SET64(5, (s64)(s32)0xff000000);
{ int t = RD(2) == RD(0); SET64(4, RD(0) + RD(0)); if (t) goto L_00294710; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(5, RD(5) | 0x114);
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); { MOD_F_00287638(c); return; }
L_00294710:;
ldl(c, 3, (RW(16) + 2323));
ldr(c, 3, (RW(16) + 2316));
ldl(c, 4, (RW(16) + 2331));
ldr(c, 4, (RW(16) + 2324));
ldl(c, 5, (RW(16) + 2339));
ldr(c, 5, (RW(16) + 2332));
ldl(c, 6, (RW(16) + 2347));
ldr(c, 6, (RW(16) + 2340));
sdl(c, 3, (RW(17) + 7));
sdr(c, 3, (RW(17) + 0));
sdl(c, 4, (RW(17) + 15));
sdr(c, 4, (RW(17) + 8));
sdl(c, 5, (RW(17) + 23));
sdr(c, 5, (RW(17) + 16));
sdl(c, 6, (RW(17) + 31));
sdr(c, 6, (RW(17) + 24));
ldl(c, 3, (RW(16) + 2355));
ldr(c, 3, (RW(16) + 2348));
ldl(c, 4, (RW(16) + 2363));
ldr(c, 4, (RW(16) + 2356));
ldl(c, 5, (RW(16) + 2371));
ldr(c, 5, (RW(16) + 2364));
ldl(c, 6, (RW(16) + 2379));
ldr(c, 6, (RW(16) + 2372));
sdl(c, 3, (RW(17) + 39));
sdr(c, 3, (RW(17) + 32));
sdl(c, 4, (RW(17) + 47));
sdr(c, 4, (RW(17) + 40));
sdl(c, 5, (RW(17) + 55));
sdr(c, 5, (RW(17) + 48));
sdl(c, 6, (RW(17) + 63));
sdr(c, 6, (RW(17) + 56));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_002947A8(c); return;
}

void MOD_F_002947A8(Ctx *c) { /* func_002947A8 */
ENTER(0x2947a8);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x2947c4); SET64(17, RD(5) + RD(0)); MOD_F_00287858(c);
{ int t = RD(2) == RD(0); SET64(4, RD(0) + RD(0)); if (t) goto L_002947E8; }
SET64(5, (s64)(s32)0xff000000);
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET64(5, RD(5) | 0x119);
SET32(29, RW(29) + 32); { MOD_F_00287638(c); return; }
L_002947E8:;
SET64(5, RD(17) + RD(0));
SET32(2, RW(16) + 2544);
SET32(4, RW(16) + 2384);
L_002947F4:;
SET64(3, rd64(c, (RW(4) + 0)));
SET64(6, rd64(c, (RW(4) + 8)));
SET64(7, rd64(c, (RW(4) + 16)));
SET64(8, rd64(c, (RW(4) + 24)));
wr64(c, (RW(5) + 0), RD(3));
wr64(c, (RW(5) + 8), RD(6));
wr64(c, (RW(5) + 16), RD(7));
wr64(c, (RW(5) + 24), RD(8));
SET32(4, RW(4) + 32);
{ int t = RD(4) != RD(2); SET32(5, RW(5) + 32); if (t) { POLL(); goto L_002947F4; } }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(2, RD(0) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_00294840(Ctx *c) { /* func_00294840 */
ENTER(0x294840);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x29485c); SET64(17, RD(4) + RD(0)); MOD_F_00287858(c);
{ int t = RD(2) == RD(0); SET64(4, RD(0) + RD(0)); if (t) goto L_00294880; }
SET64(5, (s64)(s32)0xff000000);
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET64(5, RD(5) | 0x11a);
SET32(29, RW(29) + 32); { MOD_F_00287638(c); return; }
L_00294880:;
SET32(3, RW(17) + 14072);
SET64(2, RD(16) + RD(0));
SET32(4, RW(17) + 13880);
L_0029488C:;
SET64(5, rd64(c, (RW(4) + 0)));
SET64(6, rd64(c, (RW(4) + 8)));
SET64(7, rd64(c, (RW(4) + 16)));
SET64(8, rd64(c, (RW(4) + 24)));
wr64(c, (RW(2) + 0), RD(5));
wr64(c, (RW(2) + 8), RD(6));
wr64(c, (RW(2) + 16), RD(7));
wr64(c, (RW(2) + 24), RD(8));
SET32(4, RW(4) + 32);
{ int t = RD(4) != RD(3); SET32(2, RW(2) + 32); if (t) { POLL(); goto L_0029488C; } }
SET32(12, RW(16) + 8);
SET32(10, RW(0) + 1);
SET64(11, RD(12) + RD(0));
SET32(9, RW(16) + 48);
L_002948D0:;
SET64(3, rd64(c, (RW(9) + -16)));
SET32(6, RW(10) << 5);
SET64(2, rd64(c, (RW(16) + 0)));
SET32(6, RW(11) + RW(6));
SET64(7, (s32)rd32(c, (RW(9) + 8)));
SET32(10, RW(10) + 1);
SET64(2, RD(2) + RD(3));
SET64(4, (s32)rd32(c, (RW(16) + 24)));
wr64(c, (RW(16) + 0), RD(2));
SET64(8, RSD(10) < (s64)4);
SET32(4, RW(4) + RW(7));
SET64(5, rd64(c, (RW(6) + 0)));
SET64(3, rd64(c, (RW(11) + 0)));
wr32(c, (RW(16) + 24), RW(4));
SET64(2, RSD(5) < RSD(3));
if (RD(2) != 0) SET64(3, RD(5));
wr64(c, (RW(12) + 0), RD(3));
SET64(4, rd64(c, (RW(9) + 0)));
SET32(9, RW(9) + 32);
SET64(2, rd64(c, (RW(16) + 16)));
SET64(3, RSD(2) < RSD(4));
if (RD(3) != 0) SET64(2, RD(4));
{ int t = RD(8) != RD(0); wr64(c, (RW(16) + 16), RD(2)); if (t) { POLL(); goto L_002948D0; } }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(2, RD(0) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_00294948(Ctx *c) { /* func_00294948 */
ENTER(0x294948);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(6) + RD(0));
wr64(c, (RW(29) + 16), RD(18));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x29496c); SET64(18, RD(5) + RD(0)); MOD_F_00287858(c);
SET64(5, (s64)(s32)0xff000000);
SET64(4, RD(16) + RD(0));
SET64(6, RD(17) + RD(0));
{ int t = RD(2) == RD(0); SET64(5, RD(5) | 0x117); if (t) goto L_002949A0; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(4, RD(0) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); { MOD_F_00287638(c); return; }
L_002949A0:;
SET64(31, 0x2949a8); SET64(5, RD(18) + RD(0)); MOD_F_002949C8(c);
SET64(2, RD(0) + RD(0));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
MOD_F_002949C8(c); return;
}

void MOD_F_002949C8(Ctx *c) { /* func_002949C8 */
ENTER(0x2949c8);
SET32(2, RW(5) << 4);
SET32(2, RW(2) + RW(5));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(4));
SET64(2, (s32)rd32(c, (RW(2) + 7984)));
if (RD(2) != RD(0)) { SET64(2, (s32)rd32(c, (RW(2) + 0))); goto L_002949F0; }
wr32(c, (RW(6) + 0), RW(0)); return;
L_002949F0:;
wr32(c, (RW(6) + 0), RW(2)); return;
}

void MOD_F_002949F8(Ctx *c) { /* func_002949F8 */
ENTER(0x2949f8);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
wr64(c, (RW(29) + 16), RD(18));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x294a1c); SET64(18, RD(6) + RD(0)); MOD_F_00287858(c);
SET64(5, (s64)(s32)0xff000000);
SET64(4, RD(0) + RD(0));
{ int t = RD(2) == RD(0); SET64(5, RD(5) | 0x11c); if (t) goto L_00294A48; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); { MOD_F_00287638(c); return; }
L_00294A48:;
SET64(2, (s32)rd32(c, (RW(16) + 120)));
{ int t = RD(2) == RD(0); SET32(2, RW(16) + 268); if (t) goto L_00294A68; }
SET64(3, (s32)rd32(c, (RW(16) + 264)));
wr32(c, (RW(17) + 0), RW(2));
wr32(c, (RW(18) + 0), RW(3)); goto L_00294A70;
L_00294A68:;
wr32(c, (RW(17) + 0), RW(0));
wr32(c, (RW(18) + 0), RW(0));
L_00294A70:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(2, RD(0) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
MOD_F_00294A90(c); return;
}

void MOD_F_00294A90(Ctx *c) { /* func_00294A90 */
ENTER(0x294a90);
wr32(c, (RW(4) + 0), RW(0));
wr32(c, (RW(4) + 8), RW(5));
wr32(c, (RW(4) + 4), RW(0)); return;
}

void MOD_F_00294AA0(Ctx *c) { /* func_00294AA0 */
ENTER(0x294aa0);
 return;
}

void MOD_F_00294AA8(Ctx *c) { /* func_00294AA8 */
ENTER(0x294aa8);
SET32(29, RW(29) + -32);
SET64(2, (s64)(s32)0x290000);
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
SET64(6, RD(0) + RD(0));
SET32(5, RW(2) + 21784);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x294ad0); SET64(16, RD(4) + RD(0)); MOD_F_00295AE0(c);
SET64(5, (s64)(s32)0x290000);
SET32(6, RW(0) + 1);
SET32(5, RW(5) + 21856);
SET64(31, 0x294ae4); SET64(4, RD(16) + RD(0)); MOD_F_00295AE0(c);
SET64(4, RD(16) + RD(0));
SET64(5, RD(0) + RD(0));
SET64(31, 0x294af4); SET32(6, RW(0) + 2); MOD_F_00295AE0(c);
SET64(5, (s64)(s32)0x290000);
SET32(5, RW(5) + 21952);
SET32(6, RW(0) + 3);
SET64(31, 0x294b08); SET64(4, RD(16) + RD(0)); MOD_F_00295AE0(c);
SET64(4, RD(16) + RD(0));
SET64(5, RD(0) + RD(0));
SET64(31, 0x294b18); SET32(6, RW(0) + 4); MOD_F_00295AE0(c);
SET64(5, (s64)(s32)0x290000);
SET32(6, RW(0) + 5);
SET32(5, RW(5) + 21984);
SET64(31, 0x294b2c); SET64(4, RD(16) + RD(0)); MOD_F_00295AE0(c);
wr32(c, (RW(17) + 24), RW(0));
SET64(31, 0x294b38); SET32(4, RW(17) + 28); MOD_F_00294D10(c);
SET32(4, RW(17) + 192);
SET64(31, 0x294b44); SET64(5, RD(0) + RD(0)); MOD_F_00294CC8(c);
SET32(4, RW(17) + 60);
SET64(5, (s64)(s32)0x7fff0000);
SET64(31, 0x294b54); SET64(5, RD(5) | 0xffff); MOD_F_00294CC8(c);
SET32(4, RW(17) + 104);
SET64(31, 0x294b60); SET32(5, RW(0) + -1); MOD_F_00294CC8(c);
SET32(4, RW(17) + 148);
SET64(31, 0x294b6c); SET32(5, RW(0) + -1); MOD_F_00294CC8(c);
SET32(4, RW(17) + 236);
SET64(31, 0x294b78); SET32(5, RW(0) + -1); MOD_F_00294CC8(c);
SET32(4, RW(17) + 280);
SET64(5, (s64)(s32)0x7fff0000);
SET64(31, 0x294b88); SET64(5, RD(5) | 0xffff); MOD_F_00294CC8(c);
wr32(c, (RW(17) + 324), RW(0));
SET32(2, RW(0) + -1);
wr32(c, (RW(17) + 328), RW(0));
wr32(c, (RW(17) + 352), RW(0));
SET32(4, RW(17) + 12);
wr32(c, (RW(17) + 356), RW(0));
SET32(3, RW(0) + 31);
wr32(c, (RW(17) + 360), RW(0));
wr64(c, (RW(17) + 344), RD(2));
wr64(c, (RW(17) + 336), RD(2));
SET32(2, RW(17) + 488);
L_00294BB8:;
SET32(3, RW(3) + -1);
wr32(c, (RW(2) + 0), RW(0));
{ int t = RSD(3) >= 0; SET32(2, RW(2) + -4); if (t) { POLL(); goto L_00294BB8; } }
SET32(2, RW(0) + 1);
wr32(c, (RW(17) + 496), RW(0));
wr32(c, (RW(17) + 500), RW(0));
SET32(3, RW(0) + 31);
wr32(c, (RW(17) + 504), RW(0));
wr32(c, (RW(17) + 492), RW(2));
SET32(2, RW(4) + 620);
L_00294BF0:;
SET32(3, RW(3) + -1);
wr32(c, (RW(2) + 0), RW(0));
{ int t = RSD(3) >= 0; SET32(2, RW(2) + -4); if (t) { POLL(); goto L_00294BF0; } }
SET32(7, RW(0) + -1);
wr32(c, (RW(17) + 680), RW(0));
wr32(c, (RW(17) + 716), RW(7));
SET64(6, (s64)(s32)0x7fff0000);
SET64(1, (s64)(s32)0xbf800000);
c->f[0].u = RW(1);
SET32(5, RW(0) + 1);
SET64(8, (s32)rd32(c, (RW(17) + 680)));
SET32(2, RW(0) + -5);
SET64(6, RD(6) | 0xffff);
SET32(3, RW(0) + 1000);
SET32(4, RW(0) + 100);
wr32(c, (RW(17) + 728), RW(2));
wr32(c, (RW(17) + 672), RW(6));
wr32(c, (RW(17) + 732), RW(0));
wr32(c, (RW(17) + 684), RW(3));
wr32(c, (RW(17) + 736), RW(5));
wr32(c, (RW(17) + 700), RW(4));
wr32(c, (RW(17) + 712), c->f[0].u);
wr32(c, (RW(17) + 720), RW(8));
wr32(c, (RW(17) + 1464), RW(0));
wr32(c, (RW(17) + 740), RW(7));
wr32(c, (RW(17) + 636), RW(2));
wr32(c, (RW(17) + 640), RW(5));
wr32(c, (RW(17) + 644), RW(2));
wr32(c, (RW(17) + 648), RW(5));
wr32(c, (RW(17) + 652), RW(7));
wr32(c, (RW(17) + 656), RW(5));
wr32(c, (RW(17) + 660), RW(2));
wr32(c, (RW(17) + 664), RW(6));
wr32(c, (RW(17) + 668), RW(0));
wr32(c, (RW(17) + 676), RW(0));
wr32(c, (RW(17) + 688), RW(0));
wr32(c, (RW(17) + 692), RW(0));
wr32(c, (RW(17) + 696), RW(5));
wr32(c, (RW(17) + 704), c->f[0].u);
wr32(c, (RW(17) + 708), RW(0));
wr32(c, (RW(17) + 724), RW(0));
wr32(c, (RW(17) + 744), RW(0));
wr32(c, (RW(17) + 1456), RW(0));
wr32(c, (RW(17) + 1460), RW(0));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_00294CC8(c); return;
}

void MOD_F_00294CC8(Ctx *c) { /* func_00294CC8 */
ENTER(0x294cc8);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
wr64(c, (RW(29) + 16), RD(31));
SET32(4, RW(16) + 4);
SET64(31, 0x294cec); wr32(c, (RW(16) + 0), RW(0)); MOD_F_00294D10(c);
wr32(c, (RW(16) + 36), RW(17));
SET32(2, RW(0) + 1);
SET64(31, rd64(c, (RW(29) + 16)));
wr32(c, (RW(16) + 40), RW(2));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(16, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 32); return;
MOD_F_00294D10(c); return;
}

void MOD_F_00294D10(Ctx *c) { /* func_00294D10 */
ENTER(0x294d10);
wr16(c, (RW(4) + 30), (u16)RW(0));
wr32(c, (RW(4) + 0), RW(0));
wr32(c, (RW(4) + 4), RW(0));
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 12), RW(0));
wr32(c, (RW(4) + 16), RW(0));
wr32(c, (RW(4) + 20), RW(0));
wr32(c, (RW(4) + 24), RW(0));
wr16(c, (RW(4) + 28), (u16)RW(0)); return;
}

void MOD_F_00294D38(Ctx *c) { /* func_00294D38 */
ENTER(0x294d38);
SET64(8, RD(4) + RD(0));
SET32(2, RW(0) + -5);
SET64(6, (s32)rd32(c, (RW(8) + 660)));
{ int t = RD(6) != RD(2); SET64(10, RD(5) + RD(0)); if (t) goto L_00294D58; }
wr32(c, (RW(8) + 660), RW(10)); return;
L_00294D58:;
SET32(7, RW(10) - RW(6));
{ int t = RD(7) == RD(0); SET64(5, (s64)(s32)0x7fff0000); if (t) goto L_00294DCC; }
SET64(3, (s32)rd32(c, (RW(8) + 668)));
SET64(2, (s32)rd32(c, (RW(8) + 672)));
SET64(5, RD(5) | 0xffff);
SET64(6, RSD(7) < RSD(3));
SET64(9, (s32)rd32(c, (RW(8) + 664)));
SET64(4, RSD(2) < RSD(7));
if (RD(6) == 0) SET64(3, RD(7));
if (RD(4) == 0) SET64(2, RD(7));
wr32(c, (RW(8) + 660), RW(10));
wr32(c, (RW(8) + 668), RW(3));
{ int t = RD(9) == RD(5); wr32(c, (RW(8) + 672), RW(2)); if (t) goto L_00294DC8; }
SET64(2, RSD(7) < RSD(9));
if (RD(2) == RD(0)) { wr32(c, (RW(8) + 664), RW(7)); goto L_00294DCC; }
SET32(2, RW(9) - RW(7));
SET32(4, RW(2) + 7);
SET64(3, RSD(2) < (s64)0);
if (RD(3) != 0) SET64(2, RD(4));
SET32(2, RSW(2) >> 3);
{ int t = RD(2) == RD(0); SET32(2, RW(9) - RW(2)); if (t) goto L_00294DC8; }
wr32(c, (RW(8) + 664), RW(2)); return;
L_00294DC8:;
wr32(c, (RW(8) + 664), RW(7));
L_00294DCC:;
 return;
MOD_F_00294DD8(c); return;
}

void MOD_F_00294DD8(Ctx *c) { /* func_00294DD8 */
ENTER(0x294dd8);
SET64(6, RD(5) + RD(0));
SET64(5, (s32)rd32(c, (RW(4) + 660)));
SET64(2, (s32)rd32(c, (RW(4) + 664)));
SET64(3, (s32)rd32(c, (RW(4) + 668)));
SET32(2, RW(5) + RW(2));
SET64(4, RSD(6) < RSD(2));
SET32(5, RW(5) + RW(3));
{ int t = RD(4) != RD(0); SET64(3, RD(2) + RD(0)); if (t) goto L_00294E0C; }
SET64(3, (s64)(s32)0x7fff0000);
SET64(2, RSD(6) < RSD(5));
SET64(3, RD(3) | 0xffff);
if (RD(2) != 0) SET64(3, RD(5));
L_00294E0C:;
SET64(2, RD(3) + RD(0)); return;
MOD_F_00294E18(c); return;
}

void MOD_F_00294E18(Ctx *c) { /* func_00294E18 */
ENTER(0x294e18);
SET32(29, RW(29) + -32);
SET64(3, (s64)(s32)0x410000);
wr64(c, (RW(29) + 0), RD(16));
SET32(3, RW(3) + -2712);
wr64(c, (RW(29) + 8), RD(17));
SET32(17, RW(0) + 7);
wr64(c, (RW(29) + 16), RD(31));
SET32(16, RW(3) + 84);
SET64(2, (s32)rd32(c, (RW(3) + 0)));
SET32(2, RW(2) + 1);
wr32(c, (RW(3) + 0), RW(2));
SET64(4, (s32)rd32(c, (RW(16) + 0)));
L_00294E48:;
{ int t = RD(4) == RD(0); SET32(16, RW(16) + 4); if (t) goto L_00294E64; }
SET64(2, (s32)rd32(c, (RW(4) + 76)));
if (RD(2) == RD(0)) { SET32(17, RW(17) + -1); goto L_00294E68; }
SET64(31, 0x294e64);  MOD_F_00294E88(c);
L_00294E64:;
SET32(17, RW(17) + -1);
L_00294E68:;
if (RSD(17) >= 0) { SET64(4, (s32)rd32(c, (RW(16) + 0))); { POLL(); goto L_00294E48; } }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_00294E88(c); return;
}

void MOD_F_00294E88(Ctx *c) { /* func_00294E88 */
ENTER(0x294e88);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 8), RD(31));
SET64(31, 0x294e9c); SET64(16, RD(4) + RD(0)); MOD_F_00294ED8(c);
SET64(4, RD(16) + RD(0));
SET64(31, 0x294ea8); SET32(5, RW(0) + 71); MOD_F_002946C0(c);
SET32(3, RW(0) + 1);
{ int t = RD(2) != RD(3); SET64(4, RD(16) + RD(0)); if (t) goto L_00294EC8; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 16); { MOD_F_00295A60(c); return; }
L_00294EC8:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_00294ED8(Ctx *c) { /* func_00294ED8 */
ENTER(0x294ed8);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x294ef4); SET32(17, RW(16) + 3368); MOD_F_00294F48(c);
SET64(4, RD(16) + RD(0));
{ int t = RD(2) == RD(0); SET64(5, RD(17) + RD(0)); if (t) goto L_00294F10; }
SET64(2, (s32)rd32(c, (RW(17) + 680)));
SET64(3, (s32)rd32(c, (RW(17) + 684)));
SET32(2, RW(2) + RW(3));
wr32(c, (RW(17) + 680), RW(2));
L_00294F10:;
SET64(31, 0x294f18);  MOD_F_00294F80(c);
{ int t = RD(2) == RD(0); SET64(16, rd64(c, (RW(29) + 0))); if (t) goto L_00294F34; }
SET64(2, (s32)rd32(c, (RW(17) + 716)));
SET64(3, (s32)rd32(c, (RW(17) + 684)));
SET32(2, RW(2) + RW(3));
wr32(c, (RW(17) + 716), RW(2));
SET64(16, rd64(c, (RW(29) + 0)));
L_00294F34:;
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_00294F48(c); return;
}

void MOD_F_00294F48(Ctx *c) { /* func_00294F48 */
ENTER(0x294f48);
SET64(5, RD(4) + RD(0));
SET32(4, RW(0) + 4);
SET64(3, (s32)rd32(c, (RW(5) + 72)));
SET64(2, RD(0) + RD(0));
{ int t = RD(3) != RD(4); SET32(6, RW(5) + 2384); if (t) goto L_00294F74; }
SET64(3, (s32)rd32(c, (RW(5) + 80)));
{ int t = RD(3) != RD(0);  if (t) goto L_00294F74; }
SET64(2, (s32)rd32(c, (RW(6) + 28)));
SET64(2, RD(2) < (u64)(s64)1);
L_00294F74:;
 return;
MOD_F_00294F80(c); return;
}

void MOD_F_00294F80(Ctx *c) { /* func_00294F80 */
ENTER(0x294f80);
SET64(3, (s32)rd32(c, (RW(5) + 716)));
SET32(6, RW(0) + -1);
{ int t = RD(3) == RD(6); SET64(2, RD(0) + RD(0)); if (t) goto L_00294F9C; }
SET64(2, (s32)rd32(c, (RW(4) + 76)));
SET64(2, RD(2) ^ 0x4);
SET64(2, RD(2) < (u64)(s64)1);
L_00294F9C:;
 return;
MOD_F_00294FA8(c); return;
}

void MOD_F_00294FA8(Ctx *c) { /* func_00294FA8 */
ENTER(0x294fa8);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) + RD(0));
wr64(c, (RW(29) + 8), RD(31));
SET64(31, 0x294fc0); SET32(5, RW(0) + 71); MOD_F_002946C0(c);
SET32(3, RW(0) + 1);
{ int t = RD(2) != RD(3);  if (t) goto L_00294FD8; }
SET64(2, (s32)rd32(c, (RW(16) + 680)));
wr32(c, (RW(16) + 720), RW(2)); goto L_00294FE0;
L_00294FD8:;
SET64(2, (s32)rd32(c, (RW(16) + 732)));
wr32(c, (RW(16) + 720), RW(2));
L_00294FE0:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_00294FF0(Ctx *c) { /* func_00294FF0 */
ENTER(0x294ff0);
SET32(29, RW(29) + -48);
SET64(2, (s64)(s32)0x410000);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) + RD(0));
SET32(5, RW(0) + 71);
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(7) + RD(0));
wr64(c, (RW(29) + 24), RD(19));
SET32(19, RW(2) + -2712);
wr64(c, (RW(29) + 32), RD(31));
SET64(31, 0x295024); SET64(17, RD(6) + RD(0)); MOD_F_002946C0(c);
SET32(3, RW(0) + 1);
{ int t = RD(2) != RD(3);  if (t) goto L_00295050; }
SET64(2, (s32)rd32(c, (RW(16) + 720)));
SET64(3, (s32)rd32(c, (RW(16) + 680)));
SET32(3, RW(3) - RW(2));
wr32(c, (RW(17) + 0), RW(3));
SET64(2, (s32)rd32(c, (RW(19) + 8)));
wr32(c, (RW(18) + 0), RW(2)); goto L_00295068;
L_00295050:;
SET64(2, (s32)rd32(c, (RW(16) + 732)));
SET64(3, (s32)rd32(c, (RW(16) + 720)));
SET32(2, RW(2) - RW(3));
wr32(c, (RW(17) + 0), RW(2));
SET64(3, (s32)rd32(c, (RW(16) + 736)));
wr32(c, (RW(18) + 0), RW(3));
L_00295068:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(31, rd64(c, (RW(29) + 32)));
SET32(29, RW(29) + 48); return;
MOD_F_00295088(c); return;
}

void MOD_F_00295088(Ctx *c) { /* func_00295088 */
ENTER(0x295088);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 8), RD(31));
SET64(31, 0x29509c); SET64(16, RD(4) + RD(0)); MOD_F_002950C8(c);
SET64(5, (s64)(s32)0xff000000);
{ int t = RD(2) == RD(0); SET64(4, RD(16) + RD(0)); if (t) goto L_002950B4; }
SET64(31, 0x2950b0); SET64(5, RD(5) | 0x222); MOD_F_00287638(c);
SET32(2, RW(0) + 1);
L_002950B4:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 16); return;
MOD_F_002950C8(c); return;
}

void MOD_F_002950C8(Ctx *c) { /* func_002950C8 */
ENTER(0x2950c8);
SET32(29, RW(29) + -48);
SET32(5, RW(0) + 6);
wr64(c, (RW(29) + 16), RD(16));
wr64(c, (RW(29) + 24), RD(17));
wr64(c, (RW(29) + 32), RD(31));
SET64(31, 0x2950e4); SET64(16, RD(4) + RD(0)); MOD_F_002946C0(c);
SET64(4, RD(16) + RD(0));
{ int t = RD(2) == RD(0); SET32(5, RW(0) + 51); if (t) goto L_00295134; }
SET64(31, 0x2950f8);  MOD_F_002946C0(c);
SET64(4, RD(16) + RD(0));
SET64(17, RD(2) + RD(0));
SET32(5, RW(4) + 3368);
SET64(6, RD(29) + RD(0));
{ int t = RD(17) == RD(0); SET32(7, RW(29) + 4); if (t) goto L_00295134; }
SET64(31, 0x295118);  MOD_F_00294FF0(c);
SET64(3, (s32)rd32(c, (RW(29) + 4)));
SET64(2, (s32)rd32(c, (RW(29) + 0)));
if (RD(3) == RD(0)) { rt_break(c, 0x295124); goto L_00295128; }
L_00295128:;
div_s(c, 0, RSW(2), RSW(3));
SET64(2, c->lo.d[0]);
SET64(2, RSD(17) < RSD(2));
L_00295134:;
SET64(16, rd64(c, (RW(29) + 16)));
SET64(17, rd64(c, (RW(29) + 24)));
SET64(31, rd64(c, (RW(29) + 32)));
SET32(29, RW(29) + 48); return;
}

void MOD_F_00295148(Ctx *c) { /* func_00295148 */
ENTER(0x295148);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(16));
SET32(2, RW(0) + -1);
wr64(c, (RW(29) + 8), RD(31));
SET64(16, rd64(c, (RW(4) + 344)));
{ int t = RSD(16) < 0; SET64(4, RD(16) + RD(0)); if (t) goto L_00295198; }
SET64(31, 0x29516c);  MOD_F_0011F910(c);
SET64(5, (s64)(s32)0x10000);
SET64(5, RD(5) | 0x5f90);
SET64(31, 0x29517c); SET64(4, RD(2) + RD(0)); MOD_F_0011F988(c);
SET64(3, (s64)(s32)0x410000);
SET64(4, RD(2) << 32);
SET64(4, RSD(4) >> 32);
SET64(5, (s64)(s32)0x410000);
wr64(c, (RW(3) + -2552), RD(16));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(5) + -2544), RW(4));
L_00295198:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_002951A8(Ctx *c) { /* func_002951A8 */
ENTER(0x2951a8);
SET32(29, RW(29) + -16);
SET32(3, RW(4) + 280);
wr64(c, (RW(29) + 0), RD(16));
SET32(4, RW(4) + 236);
wr64(c, (RW(29) + 8), RD(31));
SET64(2, (s32)rd32(c, (RW(3) + 0)));
{ int t = RD(2) == RD(0); wr32(c, (RW(6) + 0), RW(2)); if (t) goto L_002951D8; }
SET64(6, (s32)rd32(c, (RW(3) + 40)));
SET64(16, (s32)rd32(c, (RW(3) + 36))); goto L_002951F8;
L_002951D8:;
SET64(2, (s32)rd32(c, (RW(4) + 36)));
{ int t = RSD(2) < 0; SET64(16, RD(2) + RD(0)); if (t) goto L_002951F0; }
SET64(6, (s32)rd32(c, (RW(4) + 40))); goto L_002951F8;
L_002951F0:;
SET32(2, RW(0) + -1); goto L_00295210;
L_002951F8:;
SET64(31, 0x295200); SET64(4, RD(16) + RD(0)); MOD_F_00278178(c);
SET64(3, (s64)(s32)0x410000);
SET64(4, (s64)(s32)0x410000);
wr32(c, (RW(3) + -2540), RW(16));
wr32(c, (RW(4) + -2536), RW(2));
L_00295210:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_00295220(Ctx *c) { /* func_00295220 */
ENTER(0x295220);
wr32(c, (RW(4) + 328), RW(6));
wr32(c, (RW(4) + 324), RW(5)); return;
MOD_F_00295230(c); return;
}

void MOD_F_00295230(Ctx *c) { /* func_00295230 */
ENTER(0x295230);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(6) + RD(0));
wr64(c, (RW(29) + 16), RD(18));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x295254); SET64(18, RD(5) + RD(0)); MOD_F_00287858(c);
SET64(5, (s64)(s32)0xff000000);
SET64(4, RD(16) + RD(0));
SET64(6, RD(17) + RD(0));
{ int t = RD(2) == RD(0); SET64(5, RD(5) | 0x121); if (t) goto L_00295288; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(4, RD(0) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); { MOD_F_00287638(c); return; }
L_00295288:;
SET64(5, RD(18) + RD(0));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); { MOD_F_002952A8(c); return; }
MOD_F_002952A8(c); return;
}

void MOD_F_002952A8(Ctx *c) { /* func_002952A8 */
ENTER(0x2952a8);
SET32(29, RW(29) + -48);
SET64(2, RD(4) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(6) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET32(17, RW(2) + 3648);
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(5) + RD(0));
wr64(c, (RW(29) + 24), RD(19));
wr64(c, (RW(29) + 32), RD(20));
wr64(c, (RW(29) + 40), RD(31));
SET64(31, 0x2952dc); SET32(19, RW(2) + 3368); MOD_F_002953D0(c);
SET64(5, (s32)rd32(c, (RW(16) + 0)));
SET32(3, RW(0) + 1);
{ int t = RD(5) == RD(3); SET64(20, RD(2) + RD(0)); if (t) goto L_00295334; }
SET64(2, (s32)rd32(c, (RW(19) + 328)));
if (RD(5) != RD(2)) { SET64(2, (s32)rd32(c, (RW(17) + 0))); goto L_00295310; }
SET64(3, (s32)rd32(c, (RW(19) + 324)));
SET64(2, (s32)rd32(c, (RW(18) + 0)));
SET32(2, RW(2) + RW(3));
wr32(c, (RW(18) + 0), RW(2)); goto L_00295330;
L_00295310:;
if (RD(2) == RD(0)) { SET64(2, RD(20) + RD(0)); goto L_00295334; }
SET64(6, (s32)rd32(c, (RW(17) + 40)));
SET64(31, 0x295324); SET64(4, (s32)rd32(c, (RW(17) + 36))); MOD_F_00278178(c);
SET64(3, (s32)rd32(c, (RW(18) + 0)));
SET32(3, RW(3) + RW(2));
wr32(c, (RW(18) + 0), RW(3));
L_00295330:;
SET64(2, RD(20) + RD(0));
L_00295334:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(20, rd64(c, (RW(29) + 32)));
SET64(31, rd64(c, (RW(29) + 40)));
SET32(29, RW(29) + 48); return;
MOD_F_00295358(c); return;
}

void MOD_F_00295358(Ctx *c) { /* func_00295358 */
ENTER(0x295358);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(6) + RD(0));
wr64(c, (RW(29) + 16), RD(18));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x29537c); SET64(18, RD(5) + RD(0)); MOD_F_00287858(c);
SET64(5, (s64)(s32)0xff000000);
SET64(4, RD(16) + RD(0));
SET64(6, RD(17) + RD(0));
{ int t = RD(2) == RD(0); SET64(5, RD(5) | 0x127); if (t) goto L_002953B0; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(4, RD(0) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); { MOD_F_00287638(c); return; }
L_002953B0:;
SET64(5, RD(18) + RD(0));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); { MOD_F_002953D0(c); return; }
MOD_F_002953D0(c); return;
}

void MOD_F_002953D0(Ctx *c) { /* func_002953D0 */
ENTER(0x2953d0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_002953E8(c); return; }
MOD_F_002953E8(c); return;
}

void MOD_F_002953E8(Ctx *c) { /* func_002953E8 */
ENTER(0x2953e8);
SET32(4, RW(4) + 3368);
SET64(2, RD(0) + RD(0));
SET64(3, (s32)rd32(c, (RW(4) + 652)));
wr32(c, (RW(5) + 0), RW(3));
SET64(5, (s32)rd32(c, (RW(4) + 656)));
wr32(c, (RW(6) + 0), RW(5)); return;
MOD_F_00295408(c); return;
}

void MOD_F_00295408(Ctx *c) { /* func_00295408 */
ENTER(0x295408);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(6) + RD(0));
wr64(c, (RW(29) + 16), RD(18));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x29542c); SET64(18, RD(5) + RD(0)); MOD_F_00287858(c);
SET64(5, (s64)(s32)0xff000000);
SET64(4, RD(16) + RD(0));
SET64(6, RD(17) + RD(0));
{ int t = RD(2) == RD(0); SET64(5, RD(5) | 0x128); if (t) goto L_00295460; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(4, RD(0) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); { MOD_F_00287638(c); return; }
L_00295460:;
SET64(5, RD(18) + RD(0));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); { MOD_F_00295480(c); return; }
MOD_F_00295480(c); return;
}

void MOD_F_00295480(Ctx *c) { /* func_00295480 */
ENTER(0x295480);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 24), RD(17));
SET64(17, RD(4) + RD(0));
SET64(4, RD(29) + RD(0));
wr64(c, (RW(29) + 16), RD(16));
wr64(c, (RW(29) + 32), RD(18));
SET64(18, RD(5) + RD(0));
wr64(c, (RW(29) + 40), RD(19));
wr64(c, (RW(29) + 48), RD(31));
SET64(31, 0x2954ac); SET64(19, RD(6) + RD(0)); MOD_F_002878F0(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x2954b8); SET32(5, RW(0) + 15); MOD_F_002946C0(c);
SET64(4, RD(17) + RD(0));
SET32(2, RW(2) << 2);
SET32(16, RW(17) + 3368);
SET32(16, RW(16) + RW(2));
SET64(5, RD(18) + RD(0));
SET64(2, (s32)rd32(c, (RW(16) + 0)));
{ int t = RD(2) != RD(0); SET64(6, RD(19) + RD(0)); if (t) goto L_002954E0; }
SET64(2, (s64)(s32)0x290000);
SET32(2, RW(2) + 21784);
L_002954E0:;
{ u32 t = RW(2); SET64(31, 0x2954e8);  rt_call(c, t); }
SET64(4, RD(29) + RD(0));
SET64(31, 0x2954f4); SET64(16, RD(2) + RD(0)); MOD_F_00287908(c);
SET64(2, RD(16) + RD(0));
SET64(17, rd64(c, (RW(29) + 24)));
SET64(16, rd64(c, (RW(29) + 16)));
SET64(18, rd64(c, (RW(29) + 32)));
SET64(19, rd64(c, (RW(29) + 40)));
SET64(31, rd64(c, (RW(29) + 48)));
SET32(29, RW(29) + 64); return;
MOD_F_00295518(c); return;
}

void MOD_F_00295518(Ctx *c) { /* func_00295518 */
ENTER(0x295518);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x295534); SET64(17, RD(6) + RD(0)); MOD_F_002956D8(c);
{ int t = RD(2) == RD(0); SET32(3, RW(0) + 1); if (t) goto L_0029554C; }
SET32(2, RW(0) + -2);
wr32(c, (RW(16) + 0), RW(2));
SET64(2, RD(0) + RD(0));
wr32(c, (RW(17) + 0), RW(3));
L_0029554C:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_00295560(Ctx *c) { /* func_00295560 */
ENTER(0x295560);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
wr64(c, (RW(29) + 16), RD(18));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x295584); SET64(18, RD(6) + RD(0)); MOD_F_002956D8(c);
{ int t = RD(2) == RD(0); SET32(16, RW(16) + 3368); if (t) goto L_002955A4; }
SET64(3, (s32)rd32(c, (RW(16) + 680)));
SET64(4, (s64)(s32)0x410000);
SET64(2, RD(0) + RD(0));
wr32(c, (RW(17) + 0), RW(3));
SET64(3, (s32)rd32(c, (RW(4) + -2704)));
wr32(c, (RW(18) + 0), RW(3));
L_002955A4:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
MOD_F_002955C0(c); return;
}

void MOD_F_002955C0(Ctx *c) { /* func_002955C0 */
ENTER(0x2955c0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x2955d0);  MOD_F_002956D8(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET64(2, RD(0) + RD(0));
SET32(29, RW(29) + 16); return;
}

void MOD_F_002955E0(Ctx *c) { /* func_002955E0 */
ENTER(0x2955e0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 24), RD(17));
SET64(17, RD(4) + RD(0));
wr64(c, (RW(29) + 40), RD(19));
SET64(19, RD(5) + RD(0));
wr64(c, (RW(29) + 48), RD(20));
wr64(c, (RW(29) + 16), RD(16));
wr64(c, (RW(29) + 32), RD(18));
wr64(c, (RW(29) + 56), RD(31));
SET64(31, 0x29560c); SET64(20, RD(6) + RD(0)); MOD_F_002956D8(c);
{ int t = RD(2) == RD(0); SET32(16, RW(17) + 3368); if (t) goto L_002956B8; }
SET64(2, (s32)rd32(c, (RW(16) + 724)));
if (RD(2) != RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 744))); goto L_00295638; }
SET32(2, RW(0) + -2);
SET32(3, RW(0) + 1);
wr32(c, (RW(19) + 0), RW(2));
SET64(2, RD(0) + RD(0)); goto L_002956B4;
L_00295638:;
SET64(5, RD(29) + RD(0));
{ u32 t = RW(2); SET64(31, 0x295644); SET32(6, RW(29) + 4); rt_call(c, t); }
SET64(4, RD(17) + RD(0));
SET64(31, 0x295650); SET64(18, RD(2) + RD(0)); MOD_F_00294F48(c);
{ int t = RD(2) == RD(0); SET64(4, (s32)rd32(c, (RW(29) + 0))); if (t) goto L_00295698; }
SET64(3, (s32)rd32(c, (RW(16) + 728)));
SET32(2, RW(0) + -5);
{ int t = RD(3) == RD(2); SET64(3, (s32)rd32(c, (RW(29) + 4))); if (t) goto L_0029569C; }
SET64(2, (s32)rd32(c, (RW(16) + 728)));
SET32(3, RW(4) - RW(2));
{ int t = RSD(3) >= 0;  if (t) goto L_00295684; }
SET64(2, (s32)rd32(c, (RW(16) + 740)));
SET32(2, RW(3) + RW(2));
SET32(3, RW(2) + 1);
L_00295684:;
SET64(2, (s32)rd32(c, (RW(16) + 732)));
SET32(2, RW(2) + RW(3));
wr32(c, (RW(16) + 732), RW(2));
SET64(3, (s32)rd32(c, (RW(29) + 4))); goto L_0029569C;
L_00295698:;
SET64(3, (s32)rd32(c, (RW(29) + 4)));
L_0029569C:;
SET64(2, RD(18) + RD(0));
wr32(c, (RW(16) + 728), RW(4));
wr32(c, (RW(16) + 736), RW(3));
SET64(4, (s32)rd32(c, (RW(16) + 732)));
wr32(c, (RW(19) + 0), RW(4));
SET64(3, (s32)rd32(c, (RW(16) + 736)));
L_002956B4:;
wr32(c, (RW(20) + 0), RW(3));
L_002956B8:;
SET64(16, rd64(c, (RW(29) + 16)));
SET64(17, rd64(c, (RW(29) + 24)));
SET64(18, rd64(c, (RW(29) + 32)));
SET64(19, rd64(c, (RW(29) + 40)));
SET64(20, rd64(c, (RW(29) + 48)));
SET64(31, rd64(c, (RW(29) + 56)));
SET32(29, RW(29) + 64); return;
}

void MOD_F_002956D8(Ctx *c) { /* func_002956D8 */
ENTER(0x2956d8);
SET64(3, (s32)rd32(c, (RW(4) + 72)));
SET32(2, RW(0) + 4);
{ int t = RD(3) == RD(2);  if (t) goto L_00295720; }
SET32(2, RW(0) + -4);
{ int t = RD(3) == RD(2);  if (t) goto L_00295720; }
SET32(2, RW(0) + 6);
{ int t = RD(3) == RD(2);  if (t) goto L_00295720; }
SET32(2, RW(0) + -6);
{ int t = RD(3) == RD(2); SET32(3, RW(0) + -1); if (t) goto L_00295720; }
SET32(4, RW(0) + 1);
wr32(c, (RW(5) + 0), RW(3));
SET64(2, RD(0) + RD(0));
wr32(c, (RW(6) + 0), RW(4)); return;
L_00295720:;
SET32(2, RW(0) + 1); return;
}

void MOD_F_00295728(Ctx *c) { /* func_00295728 */
ENTER(0x295728);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 8), RD(31));
SET64(31, 0x29573c); SET64(16, RD(4) + RD(0)); MOD_F_00287858(c);
SET64(5, (s64)(s32)0xff000000);
SET32(6, RW(16) + 3368);
SET64(4, RD(0) + RD(0));
{ int t = RD(2) == RD(0); SET64(5, RD(5) | 0x122); if (t) goto L_00295760; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 16); { MOD_F_00287638(c); return; }
L_00295760:;
SET64(3, (s32)rd32(c, (RW(6) + 676)));
SET32(4, RW(0) + 1);
SET64(31, rd64(c, (RW(29) + 8)));
SET32(3, RW(3) + 1);
wr32(c, (RW(6) + 676), RW(3));
wr32(c, (RW(16) + 68), RW(4));
SET64(16, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_00295788(c); return;
}

void MOD_F_00295788(Ctx *c) { /* func_00295788 */
ENTER(0x295788);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x2957a4); SET64(17, RD(5) + RD(0)); MOD_F_00287858(c);
SET64(5, (s64)(s32)0xff000000);
{ int t = RD(2) == RD(0); SET64(4, RD(0) + RD(0)); if (t) goto L_002957C8; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(5, RD(5) | 0x124);
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); { MOD_F_00287638(c); return; }
L_002957C8:;
wr32(c, (RW(16) + 3392), RW(17));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_002957E0(Ctx *c) { /* func_002957E0 */
ENTER(0x2957e0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_0026BB98(c); return; }
MOD_F_002957F8(c); return;
}

static void MOD_B_002957F8(Ctx *c, u32 entry) { /* func_002957F8 */
ENTER(entry);
switch (entry) { case 0x295838: goto L_00295838; }
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x295814); SET64(17, RD(5) + RD(0)); MOD_F_00287858(c);
SET64(5, (s64)(s32)0xff000000);
SET64(4, RD(0) + RD(0));
SET32(6, RW(0) + 4);
{ int t = RD(2) == RD(0); SET64(5, RD(5) | 0x123); if (t) goto L_00295840; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); { MOD_F_00287638(c); return; }
if (0) { L_00295838:; SET32(29, RW(29) + 32); }
L_00295840:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x29584c); SET64(5, RD(17) + RD(0)); MOD_F_00295AE0(c);
SET64(4, RD(16) + RD(0));
SET32(5, RW(0) + 15);
{ int t = RD(17) == RD(0); SET32(6, RW(0) + 4); if (t) goto L_00295864; }
SET64(31, 0x295864);  MOD_F_002944F8(c);
L_00295864:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(2, RD(0) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_00295880(c); return;
}
void MOD_F_002957F8(Ctx *c) { MOD_B_002957F8(c, 0x2957f8); }
void MOD_F_00295838(Ctx *c) { MOD_B_002957F8(c, 0x295838); }

void MOD_F_00295880(Ctx *c) { /* func_00295880 */
ENTER(0x295880);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(4) + RD(0));
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(5) + RD(0));
wr64(c, (RW(29) + 24), RD(19));
SET64(19, RD(7) + RD(0));
wr64(c, (RW(29) + 32), RD(20));
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 40), RD(31));
SET64(31, 0x2958b0); SET64(20, RD(6) + RD(0)); MOD_F_00287858(c);
SET64(5, (s64)(s32)0xff000000);
{ int t = RD(2) == RD(0); SET64(4, RD(0) + RD(0)); if (t) goto L_002958E0; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(5, RD(5) | 0x129);
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(20, rd64(c, (RW(29) + 32)));
SET64(31, rd64(c, (RW(29) + 40)));
SET32(29, RW(29) + 48); { MOD_F_00287638(c); return; }
L_002958E0:;
{ int t = RD(18) == RD(0); SET32(16, RW(17) + 3368); if (t) goto L_00295920; }
wr32(c, (RW(16) + 744), RW(19));
SET32(5, RW(0) + 15);
wr32(c, (RW(16) + 724), RW(18));
SET32(6, RW(0) + 5);
wr32(c, (RW(16) + 740), RW(20));
SET64(31, 0x295904); SET64(4, RD(17) + RD(0)); MOD_F_002944F8(c);
SET64(4, RD(17) + RD(0));
SET32(5, RW(0) + 71);
SET64(31, 0x295914); SET64(6, RD(0) + RD(0)); MOD_F_002944F8(c);
SET64(16, rd64(c, (RW(29) + 0))); goto L_00295950;
L_00295920:;
SET32(5, RW(0) + 71);
SET32(6, RW(0) + 1);
SET64(31, 0x295930); SET64(4, RD(17) + RD(0)); MOD_F_002944F8(c);
SET64(4, RD(17) + RD(0));
SET32(5, RW(0) + 15);
SET64(31, 0x295940); SET32(6, RW(0) + 1); MOD_F_002944F8(c);
wr32(c, (RW(16) + 744), RW(19));
wr32(c, (RW(16) + 740), RW(20));
wr32(c, (RW(16) + 724), RW(0));
SET64(16, rd64(c, (RW(29) + 0)));
L_00295950:;
SET64(2, RD(0) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(20, rd64(c, (RW(29) + 32)));
SET64(31, rd64(c, (RW(29) + 40)));
SET32(29, RW(29) + 48); return;
}

void MOD_F_00295970(Ctx *c) { /* func_00295970 */
ENTER(0x295970);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 16), RD(18));
{ int t = RD(4) != RD(0); wr64(c, (RW(29) + 24), RD(31)); if (t) goto L_002959E0; }
SET64(2, (s64)(s32)0x410000);
SET64(18, RD(0) + RD(0));
SET32(17, RW(2) + -2628);
SET32(16, RW(0) + 7);
SET64(2, (s32)rd32(c, (RW(17) + 0)));
L_002959A0:;
SET32(17, RW(17) + 4);
{ int t = RD(2) == RD(0); SET64(4, RD(2) + RD(0)); if (t) goto L_002959B8; }
SET64(31, 0x2959b4);  MOD_F_002959F8(c);
if (RD(2) != 0) SET64(18, RD(2));
L_002959B8:;
SET32(16, RW(16) + -1);
if (RSD(16) >= 0) { SET64(2, (s32)rd32(c, (RW(17) + 0))); { POLL(); goto L_002959A0; } }
SET64(2, RD(18) + RD(0));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
L_002959E0:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); { MOD_F_002959F8(c); return; }
}

void MOD_F_002959F8(Ctx *c) { /* func_002959F8 */
ENTER(0x2959f8);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 8), RD(31));
SET64(31, 0x295a0c); SET64(16, RD(4) + RD(0)); MOD_F_00287858(c);
SET64(5, (s64)(s32)0xff000000);
SET64(4, RD(16) + RD(0));
{ int t = RD(2) == RD(0); SET64(5, RD(5) | 0x12a); if (t) goto L_00295A30; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(4, RD(0) + RD(0));
SET64(31, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 16); { MOD_F_00287638(c); return; }
L_00295A30:;
SET64(31, 0x295a38); SET32(5, RW(0) + 71); MOD_F_002946C0(c);
SET32(3, RW(0) + 1);
{ int t = RD(2) == RD(3); SET64(4, RD(16) + RD(0)); if (t) goto L_00295A4C; }
SET64(31, 0x295a4c);  MOD_F_00295A60(c);
L_00295A4C:;
SET64(2, RD(0) + RD(0));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_00295A60(Ctx *c) { /* func_00295A60 */
ENTER(0x295a60);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 24), RD(17));
SET64(17, RD(4) + RD(0));
SET64(5, RD(29) + RD(0));
SET32(6, RW(29) + 4);
wr64(c, (RW(29) + 16), RD(16));
wr64(c, (RW(29) + 32), RD(31));
SET64(31, 0x295a84); SET32(16, RW(17) + 3368); MOD_F_00295480(c);
SET64(2, (s32)rd32(c, (RW(29) + 0)));
SET64(4, RD(17) + RD(0));
SET64(3, (s32)rd32(c, (RW(16) + 652)));
{ int t = RD(3) != RD(2); SET64(5, RD(16) + RD(0)); if (t) goto L_00295AA8; }
SET64(3, (s32)rd32(c, (RW(16) + 656)));
SET64(2, (s32)rd32(c, (RW(29) + 4)));
{ int t = RD(3) == RD(2); SET32(2, RW(0) + 1); if (t) goto L_00295AC4; }
L_00295AA8:;
SET64(31, 0x295ab0);  MOD_F_00294FA8(c);
SET64(2, (s32)rd32(c, (RW(29) + 0)));
SET64(3, (s32)rd32(c, (RW(29) + 4)));
wr32(c, (RW(16) + 652), RW(2));
wr32(c, (RW(16) + 656), RW(3));
SET32(2, RW(0) + 1);
L_00295AC4:;
SET64(16, rd64(c, (RW(29) + 16)));
wr32(c, (RW(17) + 68), RW(2));
SET64(31, rd64(c, (RW(29) + 32)));
SET64(17, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 48); return;
MOD_F_00295AE0(c); return;
}

void MOD_F_00295AE0(Ctx *c) { /* func_00295AE0 */
ENTER(0x295ae0);
SET32(6, RW(6) << 2);
SET32(4, RW(4) + RW(6));
wr32(c, (RW(4) + 3368), RW(5)); return;
}

void MOD_F_00295AF0(Ctx *c) { /* func_00295AF0 */
ENTER(0x295af0);
SET32(29, RW(29) + -32);
SET64(8, RD(4) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(6) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
wr64(c, (RW(29) + 16), RD(31));
SET64(5, (s64)(s32)0xff000000);
SET64(4, RD(0) + RD(0));
SET64(5, RD(5) | 0x221);
SET64(2, (s32)rd32(c, (RW(8) + 0)));
SET64(6, RD(17) + RD(0));
SET64(7, (s32)rd32(c, (RW(8) + 4)));
SET32(3, RW(2) << 1);
SET32(2, RW(2) << 2);
SET32(3, RW(3) + RW(7));
SET32(3, RW(3) << 2);
SET64(1, (s64)(s32)0x4b0000);
SET32(1, RW(1) + RW(2));
SET64(2, (s32)rd32(c, (RW(1) + 3904)));
SET64(1, (s64)(s32)0x4b0000);
SET32(1, RW(1) + RW(3));
SET64(3, (s32)rd32(c, (RW(1) + 3944)));
{ int t = RD(3) != RD(0); SET64(7, RD(16) + RD(0)); if (t) goto L_00295B70; }
SET64(31, 0x295b5c);  MOD_F_00287638(c);
SET32(3, RW(0) + 1);
wr32(c, (RW(17) + 0), RW(0));
wr32(c, (RW(16) + 0), RW(3)); goto L_00295B7C;
L_00295B70:;
SET64(4, RD(2) + RD(0));
{ u32 t = RW(3); SET64(31, 0x295b7c); SET64(5, RD(8) + RD(0)); rt_call(c, t); }
L_00295B7C:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_00295B90(Ctx *c) { /* func_00295B90 */
ENTER(0x295b90);
SET64(10, (s32)rd32(c, (RW(5) + 8)));
SET64(12, (s32)rd32(c, (RW(5) + 12)));
mul_s(c, 0, 10, RSW(10), RSW(4));
SET64(2, (s32)rd32(c, (RW(5) + 24)));
SET64(11, (s32)rd32(c, (RW(5) + 20)));
mul_s(c, 0, 12, RSW(12), RSW(4));
SET64(13, (s16)rd16(c, (RW(5) + 30)));
SET32(11, RW(11) + RW(2));
SET64(9, (s32)rd32(c, (RW(5) + 16)));
SET32(2, RW(10) << 3);
SET32(3, RW(11) << 5);
SET32(5, RW(13) << 5);
SET32(2, RW(2) - RW(10));
mul_s(c, 0, 9, RSW(9), RSW(4));
SET32(5, RW(5) - RW(13));
SET32(2, RW(2) << 5);
SET32(3, RW(3) - RW(11));
SET32(8, RW(12) << 4);
SET32(2, RW(2) + RW(10));
SET32(8, RW(8) - RW(12));
SET32(5, RW(5) << 2);
SET32(3, RW(3) << 2);
SET32(5, RW(5) + RW(13));
SET32(3, RW(3) + RW(11));
SET32(2, RW(2) << 4);
SET32(8, RW(8) << 2);
SET32(5, RW(5) << 2);
SET32(2, RW(2) + RW(8));
SET32(3, RW(3) << 3);
SET32(9, RW(9) + RW(5));
SET32(2, RW(2) + RW(3));
SET32(9, RW(9) + RW(2));
wr32(c, (RW(6) + 0), RW(9));
wr32(c, (RW(7) + 0), RW(4)); return;
MOD_F_00295C20(c); return;
}

void MOD_F_00295C20(Ctx *c) { /* func_00295C20 */
ENTER(0x295c20);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(4) + RD(0));
SET32(4, RW(0) + 24000);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x295c40); SET64(16, RD(7) + RD(0)); MOD_F_00295B90(c);
wr32(c, (RW(16) + 0), RW(17));
SET64(31, rd64(c, (RW(29) + 16)));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_00295C58(Ctx *c) { /* func_00295C58 */
ENTER(0x295c58);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(4) + RD(0));
SET32(4, RW(0) + 30000);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x295c78); SET64(16, RD(7) + RD(0)); MOD_F_00295B90(c);
wr32(c, (RW(16) + 0), RW(17));
SET64(31, rd64(c, (RW(29) + 16)));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_00295C90(Ctx *c) { /* func_00295C90 */
ENTER(0x295c90);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(4) + RD(0));
SET64(4, RD(0) | 0xea60);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x295cb0); SET64(16, RD(7) + RD(0)); MOD_F_00295B90(c);
wr32(c, (RW(16) + 0), RW(17));
SET64(31, rd64(c, (RW(29) + 16)));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_00295CC8(Ctx *c) { /* func_00295CC8 */
ENTER(0x295cc8);
SET64(8, (s32)rd32(c, (RW(5) + 12)));
SET32(11, RW(0) + 10);
SET64(12, (s32)rd32(c, (RW(5) + 16)));
SET64(2, (s64)(s32)0x10000);
div_s(c, 0, RSW(8), RSW(11));
SET64(10, (s32)rd32(c, (RW(5) + 8)));
SET64(2, RD(2) | 0x5114);
SET32(9, RW(0) + 1438);
SET32(3, RW(12) << 1);
if (RD(11) == RD(0)) { rt_break(c, 0x295cf0); goto L_00295CF4; }
L_00295CF4:;
SET32(3, RW(3) + RW(12));
SET64(12, (s32)rd32(c, (RW(5) + 20)));
SET32(3, RW(3) << 2);
SET64(13, c->lo.d[0]);
mul_s(c, 0, 10, RSW(10), RSW(2));
mul_s(c, 0, 8, RSW(8), RSW(9));
SET64(9, (s32)rd32(c, (RW(5) + 24)));
SET64(2, (s16)rd16(c, (RW(5) + 30)));
SET32(3, RW(3) + RW(13));
SET32(3, RW(3) << 1);
SET32(12, RW(12) + RW(9));
SET32(5, RW(2) << 5);
SET32(10, RW(10) + RW(8));
SET32(5, RW(5) - RW(2));
SET32(3, RW(3) + RW(10));
SET32(5, RW(5) << 2);
SET32(3, RW(3) + RW(12));
SET32(5, RW(5) + RW(2));
SET32(2, RW(3) << 5);
SET32(5, RW(5) << 2);
SET32(2, RW(2) - RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 3);
SET32(2, RW(2) + RW(5));
wr32(c, (RW(6) + 0), RW(2));
wr32(c, (RW(7) + 0), RW(4)); return;
MOD_F_00295D68(c); return;
}

void MOD_F_00295D68(Ctx *c) { /* func_00295D68 */
ENTER(0x295d68);
SET64(9, (s32)rd32(c, (RW(5) + 12)));
SET32(11, RW(0) + 10);
SET64(13, (s32)rd32(c, (RW(5) + 8)));
SET64(2, (s64)(s32)0x10000);
div_s(c, 0, RSW(9), RSW(11));
SET64(10, (s32)rd32(c, (RW(5) + 16)));
SET64(2, RD(2) | 0xa574);
SET32(3, RW(0) + 1798);
mul_s(c, 1, 9, RSW(9), RSW(3));
SET32(8, RW(10) << 4);
if (RD(11) == RD(0)) { rt_break(c, 0x295d94); goto L_00295D98; }
L_00295D98:;
SET32(8, RW(8) - RW(10));
SET64(12, (s32)rd32(c, (RW(5) + 20)));
SET64(10, (s32)rd32(c, (RW(5) + 24)));
SET32(12, RW(12) + RW(10));
SET64(14, c->lo.d[0]);
mul_s(c, 0, 13, RSW(13), RSW(2));
SET64(2, (s16)rd16(c, (RW(5) + 30)));
SET32(8, RW(8) + RW(14));
SET32(8, RW(8) << 1);
SET32(3, RW(2) << 5);
SET32(13, RW(13) + RW(9));
SET32(3, RW(3) - RW(2));
SET32(8, RW(8) + RW(13));
SET32(3, RW(3) << 2);
SET32(8, RW(8) + RW(12));
SET32(3, RW(3) + RW(2));
SET32(2, RW(8) << 5);
SET32(3, RW(3) << 2);
SET32(2, RW(2) - RW(8));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(8));
SET32(2, RW(2) << 3);
SET32(2, RW(2) + RW(3));
wr32(c, (RW(6) + 0), RW(2));
wr32(c, (RW(7) + 0), RW(4)); return;
}

void MOD_F_00295E00(Ctx *c) { /* func_00295E00 */
ENTER(0x295e00);
SET64(8, (s32)rd32(c, (RW(5) + 12)));
SET32(12, RW(0) + 10);
SET64(11, (s32)rd32(c, (RW(5) + 16)));
SET64(9, (s64)(s32)0x30000);
div_s(c, 0, RSW(8), RSW(12));
SET64(10, (s32)rd32(c, (RW(5) + 8)));
SET64(9, RD(9) | 0x4b54);
SET32(2, RW(8) << 3);
SET32(3, RW(11) << 4);
SET32(2, RW(2) - RW(8));
SET32(3, RW(3) - RW(11));
SET64(11, (s32)rd32(c, (RW(5) + 24)));
SET32(8, RW(2) << 8);
SET32(3, RW(3) << 1);
SET32(2, RW(2) + RW(8));
SET64(8, (s16)rd16(c, (RW(5) + 30)));
SET32(2, RW(2) << 1);
if (RD(12) == RD(0)) { rt_break(c, 0x295e48); goto L_00295E4C; }
L_00295E4C:;
SET64(13, c->lo.d[0]);
mul_s(c, 0, 10, RSW(10), RSW(9));
SET32(3, RW(3) + RW(13));
SET64(9, (s32)rd32(c, (RW(5) + 20)));
SET32(3, RW(3) << 1);
SET32(5, RW(8) << 5);
SET32(9, RW(9) + RW(11));
SET32(5, RW(5) - RW(8));
SET32(10, RW(10) + RW(2));
SET32(5, RW(5) << 2);
SET32(3, RW(3) + RW(10));
SET32(5, RW(5) + RW(8));
SET32(3, RW(3) + RW(9));
SET32(5, RW(5) << 2);
SET32(2, RW(3) << 5);
SET32(2, RW(2) - RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(3));
SET32(2, RW(2) << 3);
SET32(2, RW(2) + RW(5));
wr32(c, (RW(6) + 0), RW(2));
wr32(c, (RW(7) + 0), RW(4)); return;
}

void MOD_F_00295EA8(Ctx *c) { /* func_00295EA8 */
ENTER(0x295ea8);
SET32(29, RW(29) + -32);
SET64(2, RD(5) < (u64)(s64)2);
wr64(c, (RW(29) + 16), RD(16));
SET64(16, RD(4) + RD(0));
{ int t = RD(2) != RD(0); wr64(c, (RW(29) + 24), RD(31)); if (t) goto L_00295EF8; }
SET32(2, RW(0) + 2);
if (RD(5) != RD(2)) { SET64(16, rd64(c, (RW(29) + 16))); goto L_00295EFC; }
SET64(5, RD(29) + RD(0));
SET64(31, 0x295ed8); SET32(6, RW(29) + 4); MOD_F_00295FC0(c);
SET64(4, RD(16) + RD(0));
SET64(5, (s32)rd32(c, (RW(29) + 0)));
SET64(31, 0x295ee8); SET64(6, (s32)rd32(c, (RW(29) + 4))); MOD_F_00295F08(c);
SET64(4, RD(16) + RD(0));
SET64(5, (s32)rd32(c, (RW(29) + 0)));
SET64(31, 0x295ef8); SET64(6, (s32)rd32(c, (RW(29) + 4))); MOD_F_00295F70(c);
L_00295EF8:;
SET64(16, rd64(c, (RW(29) + 16)));
L_00295EFC:;
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_00295F08(Ctx *c) { /* func_00295F08 */
ENTER(0x295f08);
SET32(29, RW(29) + -48);
SET64(2, (s64)(s32)0x410000);
wr64(c, (RW(29) + 16), RD(16));
SET32(16, RW(4) + 3368);
SET64(4, (s32)rd32(c, (RW(2) + -2704)));
wr64(c, (RW(29) + 24), RD(17));
wr64(c, (RW(29) + 32), RD(31));
SET64(31, 0x295f2c);  MOD_F_00278178(c);
SET64(4, RD(29) + RD(0));
SET64(31, 0x295f38); SET64(17, RD(2) + RD(0)); MOD_F_002878F0(c);
SET64(3, (s32)rd32(c, (RW(16) + 680)));
SET64(4, RD(29) + RD(0));
SET32(3, RW(3) + RW(17));
wr32(c, (RW(16) + 680), RW(3));
SET64(2, (s32)rd32(c, (RW(16) + 716)));
SET32(2, RW(2) + RW(17));
SET64(31, 0x295f58); wr32(c, (RW(16) + 716), RW(2)); MOD_F_00287908(c);
SET64(16, rd64(c, (RW(29) + 16)));
SET64(17, rd64(c, (RW(29) + 24)));
SET64(31, rd64(c, (RW(29) + 32)));
SET32(29, RW(29) + 48); return;
MOD_F_00295F70(c); return;
}

void MOD_F_00295F70(Ctx *c) { /* func_00295F70 */
ENTER(0x295f70);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 16), RD(16));
SET32(16, RW(4) + 3368);
wr64(c, (RW(29) + 24), RD(17));
wr64(c, (RW(29) + 32), RD(31));
SET64(31, 0x295f8c); SET64(4, (s32)rd32(c, (RW(16) + 736))); MOD_F_00278178(c);
SET64(4, RD(29) + RD(0));
SET64(31, 0x295f98); SET64(17, RD(2) + RD(0)); MOD_F_002878F0(c);
SET64(2, (s32)rd32(c, (RW(16) + 732)));
SET64(4, RD(29) + RD(0));
SET32(2, RW(2) + RW(17));
SET64(31, 0x295fac); wr32(c, (RW(16) + 732), RW(2)); MOD_F_00287908(c);
SET64(16, rd64(c, (RW(29) + 16)));
SET64(17, rd64(c, (RW(29) + 24)));
SET64(31, rd64(c, (RW(29) + 32)));
SET32(29, RW(29) + 48); return;
}

void MOD_F_00295FC0(Ctx *c) { /* func_00295FC0 */
ENTER(0x295fc0);
SET64(2, (s32)rd32(c, (RW(4) + 2336)));
{ int t = RD(2) != RD(0); SET32(3, RW(2) << 2); if (t) goto L_00295FE0; }
SET32(2, RW(0) + 29970);
wr32(c, (RW(5) + 0), RW(0));
wr32(c, (RW(6) + 0), RW(2)); return;
L_00295FE0:;
SET64(1, (s64)(s32)0x4b0000);
SET32(1, RW(1) + RW(3));
SET64(3, (s32)rd32(c, (RW(1) + 3904)));
SET32(2, RW(0) + 1000);
wr32(c, (RW(5) + 0), RW(2));
wr32(c, (RW(6) + 0), RW(3)); return;
MOD_F_00296000(c); return;
}

void MOD_F_00296000(Ctx *c) { /* func_00296000 */
ENTER(0x296000);
SET32(29, RW(29) + -32);
SET32(2, RW(0) + -1);
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x296024); wr32(c, (RW(17) + 0), RW(2)); MOD_F_00287858(c);
SET64(5, (s64)(s32)0xff000000);
{ int t = RD(2) == RD(0); SET64(4, RD(0) + RD(0)); if (t) goto L_00296048; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(5, RD(5) | 0x11b);
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); { MOD_F_00287638(c); return; }
L_00296048:;
SET64(3, (s32)rd32(c, (RW(16) + 2336)));
{ int t = RD(3) == RD(0); SET32(3, RW(3) << 2); if (t) goto L_00296064; }
SET64(4, (s64)(s32)0x4b0000);
SET32(4, RW(4) + RW(3));
SET64(4, (s32)rd32(c, (RW(4) + 3904)));
wr32(c, (RW(17) + 0), RW(4));
L_00296064:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_00296078(Ctx *c) { /* func_00296078 */
ENTER(0x296078);
SET32(29, RW(29) + -32);
SET32(2, RW(0) + -1);
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x29609c); wr32(c, (RW(17) + 0), RW(2)); MOD_F_00287858(c);
SET64(5, (s64)(s32)0xff000000);
{ int t = RD(2) == RD(0); SET64(4, RD(0) + RD(0)); if (t) goto L_002960C0; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(5, RD(5) | 0x118);
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); { MOD_F_00287638(c); return; }
L_002960C0:;
SET64(3, (s32)rd32(c, (RW(16) + 2336)));
{ int t = RD(3) == RD(0); SET32(4, RW(16) + 3368); if (t) goto L_002960F0; }
SET32(2, RW(3) << 2);
SET64(5, (s32)rd32(c, (RW(4) + 684)));
SET64(4, (s64)(s32)0x4b0000);
SET32(4, RW(4) + RW(2));
SET64(4, (s32)rd32(c, (RW(4) + 3904)));
SET64(31, 0x2960e8); SET32(6, RW(0) + 1000); MOD_F_00278178(c);
wr32(c, (RW(17) + 0), RW(2));
SET64(2, RD(0) + RD(0));
L_002960F0:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_00296108(c); return;
}

void MOD_F_00296108(Ctx *c) { /* func_00296108 */
ENTER(0x296108);
SET32(29, RW(29) + -16);
SET64(2, RD(0) + RD(0));
{ int t = RD(5) == RD(0); wr64(c, (RW(29) + 0), RD(31)); if (t) goto L_00296130; }
SET64(6, (s32)rd32(c, (RW(5) + 24)));
SET64(31, rd64(c, (RW(29) + 0)));
SET64(5, (s32)rd32(c, (RW(5) + 20)));
SET32(29, RW(29) + 16); { MOD_F_00296140(c); return; }
L_00296130:;
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_00296140(c); return;
}

void MOD_F_00296140(Ctx *c) { /* func_00296140 */
ENTER(0x296140);
SET32(29, RW(29) + -32);
SET32(7, RW(4) + 2564);
wr64(c, (RW(29) + 16), RD(31));
SET64(3, (s32)rd32(c, (RW(7) + 56)));
{ int t = RD(3) != RD(0); SET32(2, RW(0) + 1); if (t) goto L_00296168; }
SET64(8, (s32)rd32(c, (RW(7) + 176)));
SET64(31, 0x296164); SET64(7, RD(29) + RD(0)); MOD_F_002962C8(c);
SET64(2, (s32)rd32(c, (RW(29) + 0)));
L_00296168:;
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_00296178(c); return;
}

void MOD_F_00296178(Ctx *c) { /* func_00296178 */
ENTER(0x296178);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(6) + RD(0));
wr64(c, (RW(29) + 16), RD(18));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x29619c); SET64(18, RD(5) + RD(0)); MOD_F_00287858(c);
SET64(5, (s64)(s32)0xff000000);
SET32(6, RW(16) + 3368);
SET64(4, RD(0) + RD(0));
{ int t = RD(2) == RD(0); SET64(5, RD(5) | 0x125); if (t) goto L_002961C8; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); { MOD_F_00287638(c); return; }
L_002961C8:;
SET64(3, (s32)rd32(c, (RW(6) + 688)));
SET32(4, RW(0) + 1);
wr32(c, (RW(6) + 696), RW(17));
SET32(3, RW(3) + 1);
wr32(c, (RW(6) + 692), RW(18));
wr32(c, (RW(6) + 688), RW(3));
SET64(17, rd64(c, (RW(29) + 8)));
wr32(c, (RW(16) + 68), RW(4));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
MOD_F_00296200(c); return;
}

void MOD_F_00296200(Ctx *c) { /* func_00296200 */
ENTER(0x296200);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(7) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(6) + RD(0));
wr64(c, (RW(29) + 24), RD(19));
SET64(19, RD(5) + RD(0));
wr64(c, (RW(29) + 32), RD(31));
SET64(31, 0x296230); wr32(c, (RW(17) + 0), RW(0)); MOD_F_00287858(c);
SET64(4, RD(0) + RD(0));
SET64(5, (s64)(s32)0xff000000);
SET32(6, RW(16) + 2564);
{ int t = RD(2) == RD(0); SET64(5, RD(5) | 0x126); if (t) goto L_00296260; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(31, rd64(c, (RW(29) + 32)));
SET32(29, RW(29) + 48); { MOD_F_00287638(c); return; }
L_00296260:;
SET64(3, (s32)rd32(c, (RW(6) + 56)));
if (RD(3) != RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 76))); goto L_00296278; }
SET32(3, RW(0) + 1);
wr32(c, (RW(17) + 0), RW(3)); goto L_002962A8;
L_00296278:;
SET32(3, RW(0) + 4);
if (RD(4) == RD(3)) { SET64(8, (s32)rd32(c, (RW(6) + 180))); goto L_00296290; }
wr32(c, (RW(17) + 0), RW(0)); goto L_002962A8;
L_00296290:;
SET64(6, RD(18) + RD(0));
SET64(4, RD(16) + RD(0));
SET64(5, RD(19) + RD(0));
SET64(31, 0x2962a4); SET64(7, RD(17) + RD(0)); MOD_F_002962C8(c);
SET64(2, RD(0) + RD(0));
L_002962A8:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(31, rd64(c, (RW(29) + 32)));
SET32(29, RW(29) + 48); return;
MOD_F_002962C8(c); return;
}

void MOD_F_002962C8(Ctx *c) { /* func_002962C8 */
ENTER(0x2962c8);
SET32(29, RW(29) + -80);
SET64(2, (s64)(s32)0x410000);
wr64(c, (RW(29) + 40), RD(19));
SET64(19, RD(5) + RD(0));
wr64(c, (RW(29) + 48), RD(20));
SET64(20, RD(6) + RD(0));
SET64(5, RD(29) + RD(0));
SET32(6, RW(29) + 4);
wr64(c, (RW(29) + 16), RD(16));
SET64(16, RD(8) + RD(0));
wr64(c, (RW(29) + 24), RD(17));
SET64(17, RD(7) + RD(0));
wr64(c, (RW(29) + 32), RD(18));
SET64(18, RD(4) + RD(0));
wr64(c, (RW(29) + 56), RD(21));
wr64(c, (RW(29) + 64), RD(31));
SET64(31, 0x296310); SET32(21, RW(2) + -2712); MOD_F_002953E8(c);
SET64(2, (s32)rd32(c, (RW(29) + 4)));
SET32(6, RW(0) + 1);
SET64(1, (s64)(s32)0x461c0000);
SET64(1, RD(1) | 0x4000);
c->f[3].u = RW(1);
SET32(3, RW(0) + -2);
{ int t = RD(2) != RD(6); mul_s(c, 0, 4, RSW(2), RSW(16)); if (t) goto L_00296360; }
SET64(2, (s32)rd32(c, (RW(29) + 0)));
if (RD(2) != RD(3)) { SET64(4, RD(18) + RD(0)); goto L_00296348; }
wr32(c, (RW(17) + 0), RW(6)); goto L_002963F0;
L_00296348:;
SET64(5, RD(19) + RD(0));
SET64(6, RD(20) + RD(0));
SET64(31, 0x296358); SET64(7, RD(17) + RD(0)); MOD_F_00296418(c);
SET64(16, rd64(c, (RW(29) + 16))); goto L_002963F4;
L_00296360:;
SET64(3, (s32)rd32(c, (RW(21) + 8)));
c->f[0].u = RW(19);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[1].u = RW(20);
c->f[1].f = (f32)(s32)c->f[1].u;
div_s(c, 0, RSW(4), RSW(3));
if (RD(3) == RD(0)) { rt_break(c, 0x29637c); goto L_00296380; }
L_00296380:;
c->f[2].u = RW(2);
c->f[2].f = (f32)(s32)c->f[2].u;
SET64(2, (s32)rd32(c, (RW(29) + 0)));
c->f[0].f = fpu(F(0) * F(3));
SET64(5, (s32)rd32(c, (RW(18) + 2624)));
c->f[1].f = fpu_div(F(0), F(1));
c->f[12].u = c->f[1].u;
SET64(3, c->lo.d[0]);
SET32(2, RW(2) + RW(3));
c->f[0].u = RW(2);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) * F(3));
c->f[13].f = fpu_div(F(0), F(2));
{ int t = RD(5) == RD(6); wr32(c, (RW(29) + 0), RW(2)); if (t) goto L_002963E0; }
SET64(4, RD(18) + RD(0));
SET64(31, 0x2963d8); SET64(5, RD(17) + RD(0)); MOD_F_00296490(c);
SET64(16, rd64(c, (RW(29) + 16))); goto L_002963F4;
L_002963E0:;
c->fcc = F(1) <= F(13);
if (!c->fcc) { wr32(c, (RW(17) + 0), RW(0)); goto L_002963F0; }
wr32(c, (RW(17) + 0), RW(5));
L_002963F0:;
SET64(16, rd64(c, (RW(29) + 16)));
L_002963F4:;
SET64(17, rd64(c, (RW(29) + 24)));
SET64(18, rd64(c, (RW(29) + 32)));
SET64(19, rd64(c, (RW(29) + 40)));
SET64(20, rd64(c, (RW(29) + 48)));
SET64(21, rd64(c, (RW(29) + 56)));
SET64(31, rd64(c, (RW(29) + 64)));
SET32(29, RW(29) + 80); return;
MOD_F_00296418(c); return;
}

void MOD_F_00296418(Ctx *c) { /* func_00296418 */
ENTER(0x296418);
SET32(29, RW(29) + -16);
SET32(8, RW(4) + 3368);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(7) + RD(0));
wr64(c, (RW(29) + 8), RD(31));
SET64(2, (s64)(s32)0x410000);
SET64(4, RD(5) + RD(0));
SET64(5, RD(6) + RD(0));
SET64(3, (s32)rd32(c, (RW(8) + 716)));
{ int t = RSD(3) >= 0; SET32(2, RW(2) + -2712); if (t) goto L_00296458; }
SET32(2, RW(0) + 1);
wr32(c, (RW(8) + 716), RW(0));
wr32(c, (RW(16) + 0), RW(2)); goto L_0029647C;
L_00296458:;
SET64(6, (s32)rd32(c, (RW(8) + 716)));
SET64(31, 0x296464); SET64(7, (s32)rd32(c, (RW(2) + 8))); MOD_F_0026BB98(c);
{ int t = RD(2) == RD(0); SET32(2, RW(0) + 1); if (t) goto L_00296478; }
wr32(c, (RW(16) + 0), RW(2)); goto L_0029647C;
L_00296478:;
wr32(c, (RW(16) + 0), RW(0));
L_0029647C:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 16); return;
MOD_F_00296490(c); return;
}

void MOD_F_00296490(Ctx *c) { /* func_00296490 */
ENTER(0x296490);
SET64(7, RD(4) + RD(0));
c->f[1].u = rd32(c, (RW(7) + 2748));
c->f[1].f = (f32)(s32)c->f[1].u;
c->f[0].f = fpu(F(13) + F(1));
c->fcc = F(0) < F(12);
{ int t = !c->fcc; SET32(6, RW(7) + 3368); if (t) goto L_002964B8; }
wr32(c, (RW(5) + 0), RW(0)); return;
L_002964B8:;
c->f[0].f = fpu(F(13) - F(1));
c->fcc = F(12) <= F(0);
{ int t = !c->fcc; SET64(2, (s64)(s32)0x410000); if (t) goto L_00296500; }
c->f[0].u = rd32(c, (RW(6) + 712));
SET32(2, RW(0) + 1);
c->fcc = F(0) == F(12);
{ int t = c->fcc; wr32(c, (RW(5) + 0), RW(2)); if (t) goto L_00296574; }
c->f[0].u = rd32(c, (RW(6) + 704));
c->fcc = F(0) == F(12);
{ int t = c->fcc;  if (t) goto L_00296574; }
SET64(2, (s32)rd32(c, (RW(6) + 700)));
wr32(c, (RW(6) + 704), c->f[12].u);
SET32(2, RW(2) + 1);
wr32(c, (RW(6) + 700), RW(2)); return;
L_00296500:;
SET64(4, RD(0) | 0xea24);
SET64(3, (s32)rd32(c, (RW(2) + -2704)));
{ int t = RD(3) != RD(4); SET64(8, RD(0) + RD(0)); if (t) goto L_0029652C; }
SET64(2, (s32)rd32(c, (RW(7) + 2336)));
SET64(2, RSD(2) < (s64)3);
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(6) + 700))); goto L_00296530; }
SET64(2, (s32)rd32(c, (RW(6) + 684)));
SET64(2, RD(2) ^ 0x3e8);
SET64(8, RD(2) < (u64)(s64)1);
L_0029652C:;
SET64(2, (s32)rd32(c, (RW(6) + 700)));
L_00296530:;
SET64(2, RSD(8) < RSD(2));
{ int t = RD(2) != RD(0);  if (t) goto L_00296548; }
SET64(2, (s32)rd32(c, (RW(6) + 708))); goto L_00296560;
L_00296548:;
c->fcc = F(13) < F(12);
{ int t = !c->fcc; SET32(2, RW(0) + 1); if (t) goto L_00296560; }
wr32(c, (RW(5) + 0), RW(0)); goto L_00296564;
L_00296560:;
wr32(c, (RW(5) + 0), RW(2));
L_00296564:;
wr32(c, (RW(6) + 700), RW(0));
wr32(c, (RW(6) + 712), c->f[12].u);
SET64(2, (s32)rd32(c, (RW(5) + 0)));
wr32(c, (RW(6) + 708), RW(2));
L_00296574:;
 return;
MOD_F_00296580(c); return;
}

void MOD_F_00296580(Ctx *c) { /* func_00296580 */
ENTER(0x296580);
SET32(29, RW(29) + -48);
SET64(3, RD(4) + RD(0));
wr64(c, (RW(29) + 16), RD(16));
SET32(2, RW(0) + 1);
wr64(c, (RW(29) + 24), RD(17));
wr64(c, (RW(29) + 32), RD(31));
SET64(5, (s32)rd32(c, (RW(3) + 2384)));
SET32(3, RW(3) + 3368);
SET64(16, (s32)rd32(c, (RW(3) + 640)));
{ int t = RD(5) == RD(0); SET64(17, (s32)rd32(c, (RW(3) + 636))); if (t) goto L_00296604; }
SET32(3, RW(0) + -5);
{ int t = RD(17) == RD(3); SET64(2, RD(0) + RD(0)); if (t) goto L_00296604; }
SET64(5, RD(29) + RD(0));
SET64(31, 0x2965c4); SET32(6, RW(29) + 4); MOD_F_002953E8(c);
SET64(3, RD(0) | 0xea24);
SET32(4, RW(16) << 5);
if (RD(3) == RD(0)) { rt_break(c, 0x2965d0); goto L_002965D4; }
L_002965D4:;
SET32(4, RW(4) - RW(16));
SET64(6, (s32)rd32(c, (RW(29) + 0)));
SET32(4, RW(4) << 2);
SET64(7, (s32)rd32(c, (RW(29) + 4)));
SET32(4, RW(4) + RW(16));
SET64(5, RD(16) + RD(0));
SET32(4, RW(4) << 4);
div_s(c, 0, RSW(4), RSW(3));
SET64(4, c->lo.d[0]);
SET64(31, 0x296600); SET32(4, RW(17) + RW(4)); MOD_F_0026BB98(c);
SET64(2, RD(0) < RD(2));
L_00296604:;
SET64(16, rd64(c, (RW(29) + 16)));
SET64(17, rd64(c, (RW(29) + 24)));
SET64(31, rd64(c, (RW(29) + 32)));
SET32(29, RW(29) + 48); return;
}

void MOD_F_00296618(Ctx *c) { /* func_00296618 */
ENTER(0x296618);
wr32(c, (RW(4) + 4052), RW(5)); return;
}

void MOD_F_00296620(Ctx *c) { /* func_00296620 */
ENTER(0x296620);
SET64(2, (s32)rd32(c, (RW(4) + 4052))); return;
}

void MOD_F_00296628(Ctx *c) { /* func_00296628 */
ENTER(0x296628);
SET32(2, RW(0) + -1);
SET64(2, RD(2) >> 1);
wr32(c, (RW(4) + 24), RW(0));
wr64(c, (RW(4) + 8), RD(2));
wr64(c, (RW(4) + 0), RD(0));
wr64(c, (RW(4) + 16), RD(0)); return;
MOD_F_00296648(c); return;
}

void MOD_F_00296648(Ctx *c) { /* func_00296648 */
ENTER(0x296648);
SET64(7, rd64(c, (RW(4) + 8)));
SET64(8, rd64(c, (RW(4) + 16)));
SET64(6, rd64(c, (RW(4) + 0)));
SET64(9, RSD(5) < RSD(7));
SET64(3, (s32)rd32(c, (RW(4) + 24)));
SET64(2, RSD(8) < RSD(5));
if (RD(2) != 0) SET64(8, RD(5));
SET64(6, RD(6) + RD(5));
if (RD(9) != 0) SET64(7, RD(5));
SET32(3, RW(3) + 1);
wr32(c, (RW(4) + 24), RW(3));
wr64(c, (RW(4) + 0), RD(6));
wr64(c, (RW(4) + 8), RD(7));
wr64(c, (RW(4) + 16), RD(8)); return;
MOD_F_00296688(c); return;
}

void MOD_F_00296688(Ctx *c) { /* func_00296688 */
ENTER(0x296688);
SET32(29, RW(29) + -16);
SET64(2, RD(5) + RD(0));
wr64(c, (RW(29) + 0), RD(31));
SET64(5, RD(0) + RD(0));
ldl(c, 3, (RW(2) + 7));
ldr(c, 3, (RW(2) + 0));
ldl(c, 6, (RW(2) + 15));
ldr(c, 6, (RW(2) + 8));
ldl(c, 7, (RW(2) + 23));
ldr(c, 7, (RW(2) + 16));
ldl(c, 8, (RW(2) + 31));
ldr(c, 8, (RW(2) + 24));
sdl(c, 3, (RW(4) + 7));
sdr(c, 3, (RW(4) + 0));
sdl(c, 6, (RW(4) + 15));
sdr(c, 6, (RW(4) + 8));
sdl(c, 7, (RW(4) + 23));
sdr(c, 7, (RW(4) + 16));
sdl(c, 8, (RW(4) + 31));
sdr(c, 8, (RW(4) + 24));
ldl(c, 3, (RW(2) + 39));
ldr(c, 3, (RW(2) + 32));
ldl(c, 6, (RW(2) + 47));
ldr(c, 6, (RW(2) + 40));
ldl(c, 7, (RW(2) + 55));
ldr(c, 7, (RW(2) + 48));
SET64(8, (s32)rd32(c, (RW(2) + 56)));
sdl(c, 3, (RW(4) + 39));
sdr(c, 3, (RW(4) + 32));
sdl(c, 6, (RW(4) + 47));
sdr(c, 6, (RW(4) + 40));
sdl(c, 7, (RW(4) + 55));
sdr(c, 7, (RW(4) + 48));
SET64(31, rd64(c, (RW(29) + 0)));
wr32(c, (RW(4) + 56), RW(8));
SET64(4, RD(2) + RD(0));
SET32(29, RW(29) + 16); { MOD_F_00296738(c); return; }
}

static void MOD_B_00296720(Ctx *c, u32 entry) { /* func_00296720 */
ENTER(entry);
switch (entry) { case 0x296738: goto L_00296738; }
SET32(29, RW(29) + -16);
SET32(5, RW(0) + 1);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); goto L_00296738;
L_00296738:;
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 24), RD(31));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(0) + RD(0));
wr64(c, (RW(29) + 16), RD(18));
SET32(18, RW(5) << 2);
SET64(4, RD(0) + RD(0));
SET64(2, RSD(17) < (s64)15);
L_00296760:;
{ int t = RD(2) == RD(0); SET32(17, RW(17) + 1); if (t) goto L_0029679C; }
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET32(16, RW(16) + 4);
{ int t = RD(2) == RD(0); SET32(3, RW(18) + RW(2)); if (t) goto L_0029679C; }
SET64(2, (s32)rd32(c, (RW(3) + 0)));
SET64(4, RD(0) + RD(0));
SET64(5, RD(0) + RD(0));
SET64(6, RD(0) + RD(0));
{ u32 t = RW(2); SET64(31, 0x296790); SET64(7, RD(0) + RD(0)); rt_call(c, t); }
SET64(4, RD(2) + RD(0));
{ int t = RD(4) == RD(0); SET64(2, RSD(17) < (s64)15); if (t) { POLL(); goto L_00296760; } }
L_0029679C:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(2, RD(4) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
}
void MOD_F_00296720(Ctx *c) { MOD_B_00296720(c, 0x296720); }
void MOD_F_00296738(Ctx *c) { MOD_B_00296720(c, 0x296738); }

void MOD_F_002967B8(Ctx *c) { /* func_002967B8 */
ENTER(0x2967b8);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 24), RD(19));
SET64(19, (s32)rd32(c, (RW(6) + 0)));
wr64(c, (RW(29) + 40), RD(31));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(19) + RD(0));
wr64(c, (RW(29) + 16), RD(18));
SET32(18, RW(0) + 8);
wr64(c, (RW(29) + 32), RD(20));
SET64(20, RD(4) + RD(0));
wr32(c, (RW(16) + 8), RW(0));
L_002967F0:;
SET64(4, RD(16) + RD(0));
SET32(18, RW(18) + -1);
SET32(16, RW(16) + 68);
SET64(5, (s32)rd32(c, (RW(17) + 0)));
SET64(31, 0x296808); SET32(17, RW(17) + 4); MOD_F_00296870(c);
if (RSD(18) >= 0) { wr32(c, (RW(16) + 8), RW(0)); { POLL(); goto L_002967F0; } }
SET64(5, RD(19) + RD(0));
SET64(31, 0x29681c); SET64(4, RD(20) + RD(0)); MOD_F_002968B8(c);
{ int t = RD(2) == RD(0); SET64(4, RD(20) + RD(0)); if (t) goto L_00296850; }
SET64(20, rd64(c, (RW(29) + 32)));
SET64(5, (s64)(s32)0xff000000);
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(5, RD(5) | 0x302);
SET64(18, rd64(c, (RW(29) + 16)));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(31, rd64(c, (RW(29) + 40)));
SET32(29, RW(29) + 48); { MOD_F_00287638(c); return; }
L_00296850:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(20, rd64(c, (RW(29) + 32)));
SET64(31, rd64(c, (RW(29) + 40)));
SET32(29, RW(29) + 48); return;
}

void MOD_F_00296870(Ctx *c) { /* func_00296870 */
ENTER(0x296870);
SET32(2, RW(0) + 8);
wr32(c, (RW(4) + 4), RW(0));
wr32(c, (RW(4) + 0), RW(0));
SET32(3, RW(0) + 2);
wr32(c, (RW(4) + 12), RW(5));
SET32(5, RW(0) + 8);
wr32(c, (RW(4) + 16), RW(2));
SET32(2, RW(4) + 28);
L_00296890:;
SET32(3, RW(3) + -1);
wr32(c, (RW(2) + 0), RW(5));
{ int t = RSD(3) >= 0; SET32(2, RW(2) + -4); if (t) { POLL(); goto L_00296890; } }
SET32(2, RW(0) + -1);
wr32(c, (RW(4) + 32), RW(2)); return;
}

void MOD_F_002968B8(Ctx *c) { /* func_002968B8 */
ENTER(0x2968b8);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 16), RD(31));
SET64(2, (s32)rd32(c, (RW(16) + 4)));
{ int t = RD(2) == RD(0); SET64(17, RD(4) + RD(0)); if (t) goto L_002968F8; }
SET64(5, RD(0) + RD(0));
SET64(31, 0x2968e4); SET64(6, RD(0) + RD(0)); MOD_F_00296C28(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x2968f0); SET64(5, RD(16) + RD(0)); MOD_F_002969D8(c);
SET64(2, RD(0) + RD(0)); goto L_002969C4;
L_002968F8:;
SET64(2, (s32)rd32(c, (RW(16) + 8)));
{ int t = RD(2) == RD(0); SET32(6, RW(0) + 1); if (t) goto L_00296930; }
SET64(31, 0x29690c); SET64(5, RD(0) + RD(0)); MOD_F_00296C28(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x296918); SET64(5, RD(16) + RD(0)); MOD_F_00296AC8(c);
SET64(4, RD(17) + RD(0));
SET32(5, RW(0) + 6);
SET64(31, 0x296928); SET64(6, RD(0) + RD(0)); MOD_F_002944F8(c);
wr32(c, (RW(17) + 2988), RW(0)); goto L_002969C0;
L_00296930:;
SET64(2, (s32)rd32(c, (RW(16) + 12)));
{ int t = RD(2) == RD(0); SET32(6, RW(0) + 2); if (t) goto L_00296968; }
SET64(31, 0x296944); SET64(5, RD(0) + RD(0)); MOD_F_00296C28(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x296950); SET64(5, RD(16) + RD(0)); MOD_F_00296B68(c);
SET64(4, RD(17) + RD(0));
SET32(5, RW(0) + 5);
SET64(31, 0x296960); SET64(6, RD(0) + RD(0)); MOD_F_002944F8(c);
wr32(c, (RW(17) + 2984), RW(0)); goto L_002969C0;
L_00296968:;
SET64(2, (s32)rd32(c, (RW(16) + 32)));
{ int t = RD(2) == RD(0); SET32(6, RW(0) + 7); if (t) goto L_002969B8; }
SET64(31, 0x29697c); SET64(5, RD(0) + RD(0)); MOD_F_00296C28(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x296988); SET64(5, RD(16) + RD(0)); MOD_F_00296C08(c);
SET64(4, RD(17) + RD(0));
SET32(5, RW(0) + 6);
SET64(31, 0x296998); SET64(6, RD(0) + RD(0)); MOD_F_002944F8(c);
SET64(4, RD(17) + RD(0));
SET32(5, RW(0) + 5);
SET64(31, 0x2969a8); SET64(6, RD(0) + RD(0)); MOD_F_002944F8(c);
wr32(c, (RW(17) + 2988), RW(0));
wr32(c, (RW(17) + 2984), RW(0)); goto L_002969C0;
L_002969B8:;
SET32(2, RW(0) + -1); goto L_002969C4;
L_002969C0:;
SET64(2, RD(0) + RD(0));
L_002969C4:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_002969D8(Ctx *c) { /* func_002969D8 */
ENTER(0x2969d8);
SET32(29, RW(29) + -32);
SET32(6, RW(0) + 1);
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
SET64(5, RD(0) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x2969fc); SET64(16, RD(4) + RD(0)); MOD_F_00296CE8(c);
SET64(4, RD(16) + RD(0));
SET64(2, (s32)rd32(c, (RW(17) + 8)));
SET32(5, RW(0) + 5);
{ int t = RD(2) == RD(0); SET64(6, RD(0) + RD(0)); if (t) goto L_00296A30; }
SET32(5, RW(0) + 1);
SET64(31, 0x296a1c); SET32(6, RW(0) + 1); MOD_F_00296C48(c);
SET64(4, RD(16) + RD(0));
SET64(31, 0x296a28); SET64(5, RD(17) + RD(0)); MOD_F_00296AC8(c);
SET64(2, (s32)rd32(c, (RW(17) + 12))); goto L_00296A40;
L_00296A30:;
SET64(31, 0x296a38);  MOD_F_002944F8(c);
wr32(c, (RW(16) + 2984), RW(0));
SET64(2, (s32)rd32(c, (RW(17) + 12)));
L_00296A40:;
{ int t = RD(2) == RD(0); SET64(4, RD(16) + RD(0)); if (t) goto L_00296A68; }
SET32(5, RW(0) + 1);
SET64(31, 0x296a54); SET32(6, RW(0) + 2); MOD_F_00296C68(c);
SET64(4, RD(16) + RD(0));
SET64(31, 0x296a60); SET64(5, RD(17) + RD(0)); MOD_F_00296B68(c);
SET64(2, (s32)rd32(c, (RW(17) + 32))); goto L_00296A7C;
L_00296A68:;
SET32(5, RW(0) + 6);
SET64(31, 0x296a74); SET64(6, RD(0) + RD(0)); MOD_F_002944F8(c);
wr32(c, (RW(16) + 2988), RW(0));
SET64(2, (s32)rd32(c, (RW(17) + 32)));
L_00296A7C:;
{ int t = RD(2) == RD(0); SET64(4, RD(16) + RD(0)); if (t) goto L_00296AB0; }
SET32(5, RW(0) + 1);
SET64(31, 0x296a90); SET32(6, RW(0) + 7); MOD_F_00296C88(c);
SET64(4, RD(16) + RD(0));
SET64(5, RD(17) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); { MOD_F_00296C08(c); return; }
L_00296AB0:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_00296AC8(c); return;
}

void MOD_F_00296AC8(Ctx *c) { /* func_00296AC8 */
ENTER(0x296ac8);
SET32(29, RW(29) + -32);
SET32(6, RW(0) + 2);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(4) + RD(0));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x296aec); SET32(5, RW(0) + 1); MOD_F_00296CE8(c);
SET64(4, RD(17) + RD(0));
SET32(5, RW(0) + 2);
SET64(31, 0x296afc); SET32(6, RW(0) + 3); MOD_F_00296C28(c);
SET64(4, RD(17) + RD(0));
SET64(2, (s32)rd32(c, (RW(16) + 16)));
SET32(5, RW(0) + 3);
{ int t = RD(2) == RD(0); SET32(6, RW(0) + 4); if (t) goto L_00296B48; }
SET64(31, 0x296b18);  MOD_F_00296CE8(c);
SET64(4, RD(17) + RD(0));
SET32(5, RW(0) + 4);
SET64(31, 0x296b28); SET32(6, RW(0) + 5); MOD_F_00296C28(c);
SET64(4, RD(17) + RD(0));
SET64(16, rd64(c, (RW(29) + 0)));
SET32(5, RW(0) + 5);
SET64(17, rd64(c, (RW(29) + 8)));
SET32(6, RW(0) + 6);
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); { MOD_F_00296CE8(c); return; }
L_00296B48:;
SET64(17, rd64(c, (RW(29) + 8)));
SET64(16, rd64(c, (RW(29) + 0)));
SET32(5, RW(0) + 3);
SET64(31, rd64(c, (RW(29) + 16)));
SET32(6, RW(0) + 6);
SET32(29, RW(29) + 32); { MOD_F_00296CE8(c); return; }
MOD_F_00296B68(c); return;
}

void MOD_F_00296B68(Ctx *c) { /* func_00296B68 */
ENTER(0x296b68);
SET32(29, RW(29) + -32);
SET32(6, RW(0) + 3);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(4) + RD(0));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x296b8c); SET32(5, RW(0) + 2); MOD_F_00296CE8(c);
SET64(4, RD(17) + RD(0));
SET32(5, RW(0) + 3);
SET64(31, 0x296b9c); SET32(6, RW(0) + 4); MOD_F_00296C28(c);
SET64(4, RD(17) + RD(0));
SET64(2, (s32)rd32(c, (RW(16) + 20)));
SET32(5, RW(0) + 4);
{ int t = RD(2) == RD(0); SET32(6, RW(0) + 5); if (t) goto L_00296BE8; }
SET64(31, 0x296bb8);  MOD_F_00296CE8(c);
SET64(4, RD(17) + RD(0));
SET32(5, RW(0) + 5);
SET64(31, 0x296bc8); SET32(6, RW(0) + 6); MOD_F_00296C28(c);
SET64(4, RD(17) + RD(0));
SET64(16, rd64(c, (RW(29) + 0)));
SET32(5, RW(0) + 6);
SET64(17, rd64(c, (RW(29) + 8)));
SET32(6, RW(0) + 7);
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); { MOD_F_00296CE8(c); return; }
L_00296BE8:;
SET64(17, rd64(c, (RW(29) + 8)));
SET64(16, rd64(c, (RW(29) + 0)));
SET32(5, RW(0) + 4);
SET64(31, rd64(c, (RW(29) + 16)));
SET32(6, RW(0) + 7);
SET32(29, RW(29) + 32); { MOD_F_00296CE8(c); return; }
MOD_F_00296C08(c); return;
}

void MOD_F_00296C08(Ctx *c) { /* func_00296C08 */
ENTER(0x296c08);
SET32(29, RW(29) + -16);
SET32(5, RW(0) + 7);
wr64(c, (RW(29) + 0), RD(31));
SET32(6, RW(0) + 8);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_00296CE8(c); return; }
MOD_F_00296C28(c); return;
}

void MOD_F_00296C28(Ctx *c) { /* func_00296C28 */
ENTER(0x296c28);
SET32(29, RW(29) + -16);
SET64(7, RD(6) + RD(0));
wr64(c, (RW(29) + 0), RD(31));
SET64(6, RD(0) + RD(0));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_00296CA8(c); return; }
MOD_F_00296C48(c); return;
}

void MOD_F_00296C48(Ctx *c) { /* func_00296C48 */
ENTER(0x296c48);
SET32(29, RW(29) + -16);
SET64(7, RD(6) + RD(0));
wr64(c, (RW(29) + 0), RD(31));
SET64(6, RD(0) + RD(0));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_00296CA8(c); return; }
MOD_F_00296C68(c); return;
}

static void MOD_B_00296C68(Ctx *c, u32 entry) { /* func_00296C68 */
ENTER(entry);
switch (entry) { case 0x296c6c: goto L_00296C6C; }
SET32(29, RW(29) + -16);
L_00296C6C:;
SET64(7, RD(6) + RD(0));
wr64(c, (RW(29) + 0), RD(31));
SET32(6, RW(0) + 1);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_00296CA8(c); return; }
MOD_F_00296C88(c); return;
}
void MOD_F_00296C68(Ctx *c) { MOD_B_00296C68(c, 0x296c68); }
void MOD_F_00296C6C(Ctx *c) { MOD_B_00296C68(c, 0x296c6c); }

void MOD_F_00296C88(Ctx *c) { /* func_00296C88 */
ENTER(0x296c88);
SET32(29, RW(29) + -16);
SET64(7, RD(6) + RD(0));
wr64(c, (RW(29) + 0), RD(31));
SET32(6, RW(0) + 2);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_00296CA8(c); return; }
MOD_F_00296CA8(c); return;
}

void MOD_F_00296CA8(Ctx *c) { /* func_00296CA8 */
ENTER(0x296ca8);
SET32(2, RW(7) << 3);
SET32(3, RW(5) << 4);
SET32(2, RW(2) - RW(7));
SET32(3, RW(3) + RW(5));
SET32(2, RW(2) << 2);
SET32(3, RW(3) << 2);
SET32(2, RW(2) + RW(7));
SET32(3, RW(4) + RW(3));
SET32(6, RW(6) << 2);
SET32(2, RW(2) << 2);
SET32(6, RW(6) + RW(3));
SET32(4, RW(4) + RW(2));
wr32(c, (RW(6) + 7996), RW(7));
wr32(c, (RW(4) + 4948), RW(5)); return;
MOD_F_00296CE8(c); return;
}

void MOD_F_00296CE8(Ctx *c) { /* func_00296CE8 */
ENTER(0x296ce8);
SET32(2, RW(5) << 3);
SET32(3, RW(6) << 4);
SET32(2, RW(2) - RW(5));
SET32(3, RW(3) + RW(6));
SET32(2, RW(2) << 2);
SET32(3, RW(3) << 2);
SET32(2, RW(2) + RW(5));
SET32(3, RW(4) + RW(3));
SET32(2, RW(2) << 2);
wr32(c, (RW(3) + 7992), RW(5));
SET32(4, RW(4) + RW(2));
wr32(c, (RW(4) + 4952), RW(6)); return;
MOD_F_00296D20(c); return;
}

void MOD_F_00296D20(Ctx *c) { /* func_00296D20 */
ENTER(0x296d20);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(4) + RD(0));
wr64(c, (RW(29) + 32), RD(31));
SET64(4, RD(0) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET32(16, RW(18) + 7976);
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(0) + RD(0));
wr64(c, (RW(29) + 24), RD(19));
SET32(19, RW(5) << 2);
L_00296D50:;
SET64(2, RSD(17) < (s64)9);
L_00296D54:;
{ int t = RD(2) == RD(0); SET32(17, RW(17) + 1); if (t) goto L_00296D98; }
SET64(2, (s32)rd32(c, (RW(16) + 12)));
SET32(16, RW(16) + 68);
{ int t = RD(2) == RD(0); SET32(3, RW(19) + RW(2)); if (t) { POLL(); goto L_00296D50; } }
SET64(2, (s32)rd32(c, (RW(3) + 0)));
SET64(4, RD(18) + RD(0));
SET64(5, RD(0) + RD(0));
SET64(6, RD(0) + RD(0));
{ u32 t = RW(2); SET64(31, 0x296d8c); SET64(7, RD(0) + RD(0)); rt_call(c, t); }
SET64(4, RD(2) + RD(0));
{ int t = RD(4) == RD(0); SET64(2, RSD(17) < (s64)9); if (t) { POLL(); goto L_00296D54; } }
L_00296D98:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(2, RD(4) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(31, rd64(c, (RW(29) + 32)));
SET32(29, RW(29) + 48); return;
}

void MOD_F_00296DB8(Ctx *c) { /* func_00296DB8 */
ENTER(0x296db8);
SET32(2, RW(5) << 4);
SET32(29, RW(29) + -16);
SET32(2, RW(2) + RW(5));
SET64(5, RD(7) + RD(0));
SET32(2, RW(2) << 2);
wr64(c, (RW(29) + 0), RD(31));
SET32(3, RW(4) + RW(2));
SET64(2, RD(0) + RD(0));
SET64(9, (s32)rd32(c, (RW(3) + 7988)));
SET32(6, RW(6) << 2);
SET64(7, RD(0) + RD(0));
SET32(3, RW(6) + RW(9));
{ int t = RD(9) == RD(0); SET64(6, RD(8) + RD(0)); if (t) goto L_00296DFC; }
SET64(2, (s32)rd32(c, (RW(3) + 0)));
{ u32 t = RW(2); SET64(31, 0x296dfc);  rt_call(c, t); }
L_00296DFC:;
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_00296E08(Ctx *c) { /* func_00296E08 */
ENTER(0x296e08);
SET32(2, RW(5) << 4);
SET32(2, RW(2) + RW(5));
SET32(2, RW(2) << 2);
SET32(4, RW(4) + RW(2));
wr32(c, (RW(4) + 7976), RW(6)); return;
}

void MOD_F_00296E20(Ctx *c) { /* func_00296E20 */
ENTER(0x296e20);
SET32(2, RW(5) << 4);
SET32(2, RW(2) + RW(5));
SET32(2, RW(2) << 2);
SET32(4, RW(4) + RW(2));
SET64(2, (s32)rd32(c, (RW(4) + 7976))); return;
}

void MOD_F_00296E38(Ctx *c) { /* func_00296E38 */
ENTER(0x296e38);
SET32(2, RW(5) << 4);
SET32(2, RW(2) + RW(5));
SET32(2, RW(2) << 2);
SET32(4, RW(4) + RW(2));
wr32(c, (RW(4) + 7980), RW(6)); return;
}

void MOD_F_00296E50(Ctx *c) { /* func_00296E50 */
ENTER(0x296e50);
SET32(2, RW(5) << 4);
SET32(2, RW(2) + RW(5));
SET32(2, RW(2) << 2);
SET32(4, RW(4) + RW(2));
SET64(2, (s32)rd32(c, (RW(4) + 7980))); return;
}

void MOD_F_00296E68(Ctx *c) { /* func_00296E68 */
ENTER(0x296e68);
SET32(2, RW(5) << 4);
SET32(2, RW(2) + RW(5));
SET32(2, RW(2) << 2);
SET32(4, RW(4) + RW(2));
SET64(2, (s32)rd32(c, (RW(4) + 7988)));
SET64(2, RD(0) < RD(2)); return;
MOD_F_00296E88(c); return;
}

void MOD_F_00296E88(Ctx *c) { /* func_00296E88 */
ENTER(0x296e88);
SET32(29, RW(29) + -16);
SET64(5, RD(0) + RD(0));
SET32(6, RW(0) + 448);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 8), RD(31));
SET64(31, 0x296ea4); SET64(16, RD(4) + RD(0)); MOD_F_001273D0(c);
SET32(3, RW(0) + 1);
SET32(2, RW(0) + 10);
wr32(c, (RW(16) + 12), RW(3));
wr32(c, (RW(16) + 16), RW(2));
SET64(4, RD(16) + RD(0));
wr32(c, (RW(16) + 0), RW(3));
wr32(c, (RW(16) + 4), RW(0));
SET64(31, 0x296ec8); wr32(c, (RW(16) + 8), RW(0)); MOD_F_00296F68(c);
wr64(c, (RW(16) + 264), RD(0));
SET64(3, (s64)(s32)0xf0000);
SET64(3, RD(3) | 0x4240);
SET32(2, RW(0) + 1);
SET32(4, RW(0) + 16683);
SET64(5, (s64)(s32)0x30000);
SET64(5, RD(5) | 0xd40);
SET32(6, RW(0) + -1);
wr64(c, (RW(16) + 304), RD(2));
wr64(c, (RW(16) + 312), RD(4));
wr64(c, (RW(16) + 328), RD(5));
wr64(c, (RW(16) + 368), RD(3));
wr64(c, (RW(16) + 376), RD(6));
wr32(c, (RW(16) + 440), RW(0));
wr64(c, (RW(16) + 272), RD(2));
wr64(c, (RW(16) + 280), RD(0));
wr64(c, (RW(16) + 288), RD(2));
wr64(c, (RW(16) + 296), RD(0));
wr64(c, (RW(16) + 320), RD(3));
wr64(c, (RW(16) + 336), RD(3));
wr64(c, (RW(16) + 344), RD(0));
wr64(c, (RW(16) + 352), RD(3));
wr64(c, (RW(16) + 360), RD(0));
wr64(c, (RW(16) + 384), RD(0));
wr64(c, (RW(16) + 392), RD(0));
wr32(c, (RW(16) + 400), RW(0));
wr32(c, (RW(16) + 404), RW(0));
wr32(c, (RW(16) + 408), RW(0));
wr32(c, (RW(16) + 412), RW(0));
wr32(c, (RW(16) + 416), RW(0));
wr32(c, (RW(16) + 420), RW(0));
wr32(c, (RW(16) + 424), RW(0));
wr32(c, (RW(16) + 428), RW(0));
wr32(c, (RW(16) + 432), RW(0));
wr32(c, (RW(16) + 436), RW(0));
SET64(31, rd64(c, (RW(29) + 8)));
SET64(16, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_00297618(c); return; }
MOD_F_00296F68(c); return;
}

void MOD_F_00296F68(Ctx *c) { /* func_00296F68 */
ENTER(0x296f68);
SET32(29, RW(29) + -16);
SET64(5, RD(0) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
SET32(4, RW(16) + 24);
wr64(c, (RW(29) + 8), RD(31));
SET64(31, 0x296f88); SET32(6, RW(0) + 240); MOD_F_001273D0(c);
SET64(2, (s32)rd32(c, (RW(16) + 412)));
wr32(c, (RW(16) + 20), RW(0));
SET32(2, RW(2) + 1);
SET64(31, rd64(c, (RW(29) + 8)));
wr32(c, (RW(16) + 412), RW(2));
SET64(16, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_00296FA8(Ctx *c) { /* func_00296FA8 */
ENTER(0x296fa8);
wr32(c, (RW(4) + 0), RW(5)); return;
}

void MOD_F_00296FB0(Ctx *c) { /* func_00296FB0 */
ENTER(0x296fb0);
SET64(2, rd64(c, (RW(5) + 0)));
wr64(c, (RW(4) + 312), RD(2));
SET64(3, rd64(c, (RW(5) + 8)));
wr64(c, (RW(4) + 320), RD(3)); return;
MOD_F_00296FC8(c); return;
}

void MOD_F_00296FC8(Ctx *c) { /* func_00296FC8 */
ENTER(0x296fc8);
SET64(2, rd64(c, (RW(5) + 0)));
wr64(c, (RW(4) + 328), RD(2));
SET64(3, rd64(c, (RW(5) + 8)));
wr64(c, (RW(4) + 336), RD(3)); return;
MOD_F_00296FE0(c); return;
}

void MOD_F_00296FE0(Ctx *c) { /* func_00296FE0 */
ENTER(0x296fe0);
SET64(2, rd64(c, (RW(5) + 0)));
wr64(c, (RW(4) + 344), RD(2));
SET64(3, rd64(c, (RW(5) + 8)));
wr64(c, (RW(4) + 352), RD(3)); return;
MOD_F_00296FF8(c); return;
}

void MOD_F_00296FF8(Ctx *c) { /* func_00296FF8 */
ENTER(0x296ff8);
SET64(2, rd64(c, (RW(5) + 0)));
wr64(c, (RW(4) + 360), RD(2));
SET64(3, rd64(c, (RW(5) + 8)));
wr64(c, (RW(4) + 368), RD(3)); return;
MOD_F_00297010(c); return;
}

void MOD_F_00297010(Ctx *c) { /* func_00297010 */
ENTER(0x297010);
if (RSD(5) > 0) { wr32(c, (RW(4) + 16), RW(5)); goto L_00297018; }
L_00297018:;
 return;
}

void MOD_F_00297020(Ctx *c) { /* func_00297020 */
ENTER(0x297020);
wr32(c, (RW(4) + 4), RW(5)); return;
}

void MOD_F_00297028(Ctx *c) { /* func_00297028 */
ENTER(0x297028);
wr32(c, (RW(4) + 12), RW(5)); return;
}

void MOD_F_00297030(Ctx *c) { /* func_00297030 */
ENTER(0x297030);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 16), RD(31));
SET64(2, (s32)rd32(c, (RW(16) + 12)));
{ int t = RD(2) != RD(0); SET64(17, RD(5) + RD(0)); if (t) goto L_00297074; }
SET64(5, rd64(c, (RW(17) + 0)));
SET64(31, 0x29705c); SET64(4, rd64(c, (RW(16) + 304))); MOD_F_0011F910(c);
SET64(5, rd64(c, (RW(17) + 8)));
SET64(31, 0x297068); SET64(4, RD(2) + RD(0)); MOD_F_0011F988(c);
SET64(3, rd64(c, (RW(16) + 296)));
SET64(3, RD(3) + RD(2));
wr64(c, (RW(16) + 296), RD(3));
L_00297074:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_00297088(Ctx *c) { /* func_00297088 */
ENTER(0x297088);
SET32(29, RW(29) + -64);
SET32(3, RW(0) + 1);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 24), RD(19));
SET64(19, RD(5) + RD(0));
wr64(c, (RW(29) + 40), RD(21));
SET64(21, RD(6) + RD(0));
wr64(c, (RW(29) + 48), RD(22));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 16), RD(18));
wr64(c, (RW(29) + 32), RD(20));
wr64(c, (RW(29) + 56), RD(31));
SET64(2, rd64(c, (RW(21) + 8)));
{ int t = RD(2) == RD(3); SET64(22, RD(7) + RD(0)); if (t) goto L_002970D4; }
SET64(2, (s32)rd32(c, (RW(16) + 0)));
if (RD(2) != RD(0)) { SET64(5, rd64(c, (RW(19) + 0))); goto L_00297110; }
L_002970D4:;
SET64(2, rd64(c, (RW(19) + 0)));
SET64(16, rd64(c, (RW(29) + 0)));
wr64(c, (RW(22) + 0), RD(2));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(3, rd64(c, (RW(19) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
wr64(c, (RW(22) + 8), RD(3));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(20, rd64(c, (RW(29) + 32)));
SET64(21, rd64(c, (RW(29) + 40)));
SET64(22, rd64(c, (RW(29) + 48)));
SET64(31, rd64(c, (RW(29) + 56)));
SET32(29, RW(29) + 64); return;
L_00297110:;
SET32(7, RW(0) + 1);
SET64(2, rd64(c, (RW(16) + 392)));
SET64(4, (s32)rd32(c, (RW(16) + 4)));
SET64(3, RSD(5) < RSD(2));
if (RD(3) != 0) SET64(5, RD(2));
{ int t = RD(4) != RD(7); wr64(c, (RW(19) + 0), RD(5)); if (t) goto L_00297138; }
wr32(c, (RW(16) + 8), RW(0));
SET64(18, RD(0) + RD(0)); goto L_002971D8;
L_00297138:;
SET64(18, (s32)rd32(c, (RW(16) + 8)));
{ int t = RD(18) != RD(0); SET64(6, rd64(c, (RW(16) + 392))); if (t) goto L_002971DC; }
SET64(2, RSD(6) < RSD(5));
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(16) + 12))); goto L_002971C0; }
SET64(3, rd64(c, (RW(16) + 376)));
SET32(2, RW(0) + -1);
{ int t = RD(3) != RD(2); wr32(c, (RW(16) + 8), RW(7)); if (t) goto L_00297178; }
SET64(5, rd64(c, (RW(16) + 344)));
SET64(31, 0x29716c); SET64(4, rd64(c, (RW(19) + 8))); MOD_F_0011F910(c);
SET64(5, rd64(c, (RW(16) + 352))); goto L_00297188;
L_00297178:;
SET64(5, rd64(c, (RW(16) + 360)));
SET64(31, 0x297184); SET64(4, rd64(c, (RW(19) + 8))); MOD_F_0011F910(c);
SET64(5, rd64(c, (RW(16) + 368)));
L_00297188:;
SET64(31, 0x297190); SET64(4, RD(2) + RD(0)); MOD_F_0011F988(c);
SET64(5, RD(2) + RD(0));
SET64(3, rd64(c, (RW(21) + 0)));
SET64(4, RD(16) + RD(0));
wr64(c, (RW(16) + 376), RD(3));
SET64(2, rd64(c, (RW(19) + 0)));
SET64(2, RD(2) + RD(5));
SET64(31, 0x2971b0); wr64(c, (RW(16) + 384), RD(2)); MOD_F_00296F68(c);
SET64(6, rd64(c, (RW(16) + 392)));
SET64(18, (s32)rd32(c, (RW(16) + 8))); goto L_002971DC;
L_002971C0:;
if (RD(2) != RD(0)) { SET64(2, rd64(c, (RW(19) + 0))); goto L_002971E0; }
wr32(c, (RW(16) + 8), RW(7));
SET32(18, RW(0) + 1); goto L_002971DC;
L_002971D8:;
SET64(6, rd64(c, (RW(16) + 392)));
L_002971DC:;
SET64(2, rd64(c, (RW(19) + 0)));
L_002971E0:;
SET32(4, RW(0) + -1);
SET64(17, rd64(c, (RW(16) + 376)));
SET64(3, RSD(2) < RSD(6));
if (RD(3) != 0) SET64(2, RD(6));
{ int t = RD(17) == RD(4); wr64(c, (RW(16) + 392), RD(2)); if (t) goto L_00297220; }
SET64(5, rd64(c, (RW(21) + 0)));
SET64(4, rd64(c, (RW(19) + 8)));
SET64(31, 0x297208); SET64(5, RD(5) - RD(17)); MOD_F_0011F910(c);
SET64(5, rd64(c, (RW(21) + 8)));
SET64(31, 0x297214); SET64(4, RD(2) + RD(0)); MOD_F_0011F988(c);
SET64(3, rd64(c, (RW(16) + 384)));
SET64(20, RD(3) + RD(2)); goto L_00297224;
L_00297220:;
SET64(20, RD(0) + RD(0));
L_00297224:;
if (RD(18) != RD(0)) { SET64(3, (s32)rd32(c, (RW(16) + 12))); goto L_00297278; }
SET64(3, rd64(c, (RW(16) + 392)));
SET64(2, RSD(3) < RSD(20));
{ int t = RD(2) == RD(0); SET32(2, RW(0) + -1); if (t) goto L_002973D8; }
SET64(2, (s32)rd32(c, (RW(16) + 12)));
{ int t = RD(2) == RD(0); SET64(2, rd64(c, (RW(21) + 0))); if (t) goto L_00297258; }
wr64(c, (RW(16) + 384), RD(3));
wr64(c, (RW(16) + 376), RD(2)); goto L_00297264;
L_00297258:;
SET64(3, rd64(c, (RW(16) + 296)));
wr64(c, (RW(16) + 376), RD(2));
wr64(c, (RW(16) + 384), RD(3));
L_00297264:;
SET64(2, (s32)rd32(c, (RW(16) + 400)));
SET64(17, rd64(c, (RW(16) + 376)));
SET32(2, RW(2) + 1);
wr32(c, (RW(16) + 400), RW(2)); goto L_002973D4;
L_00297278:;
SET32(2, RW(0) + 1);
{ int t = RD(3) != RD(2); SET32(2, RW(0) + -1); if (t) goto L_002973D8; }
SET64(5, rd64(c, (RW(16) + 328)));
SET64(31, 0x297290); SET64(4, rd64(c, (RW(19) + 8))); MOD_F_0011F910(c);
SET64(5, rd64(c, (RW(16) + 336)));
SET64(31, 0x29729c); SET64(4, RD(2) + RD(0)); MOD_F_0011F988(c);
SET64(5, rd64(c, (RW(19) + 0)));
SET64(3, RD(2) + RD(0));
SET64(2, RD(5) - RD(20));
{ int t = RSD(2) < 0; SET64(2, RSD(3) < RSD(2)); if (t) goto L_002972C0; }
if (RD(2) != RD(0)) { SET64(2, rd64(c, (RW(21) + 0))); goto L_002972D4; }
SET64(5, RD(5) - RD(20)); goto L_00297300;
L_002972C0:;
SET64(2, RD(20) - RD(5));
SET64(2, RSD(3) < RSD(2));
{ int t = RD(2) == RD(0); SET64(5, RD(5) - RD(20)); if (t) goto L_00297300; }
SET64(2, rd64(c, (RW(21) + 0)));
L_002972D4:;
SET64(4, RD(16) + RD(0));
wr64(c, (RW(16) + 376), RD(2));
SET64(3, rd64(c, (RW(19) + 0)));
SET64(31, 0x2972e8); wr64(c, (RW(16) + 384), RD(3)); MOD_F_00296F68(c);
SET64(2, (s32)rd32(c, (RW(16) + 416)));
SET64(18, (s32)rd32(c, (RW(16) + 8)));
SET32(2, RW(2) + 1);
SET64(17, rd64(c, (RW(16) + 376)));
wr32(c, (RW(16) + 416), RW(2)); goto L_002973D4;
L_00297300:;
SET64(5, RD(5) << 32);
SET64(5, RSD(5) >> 32);
SET64(31, 0x297310); SET64(4, RD(16) + RD(0)); MOD_F_002974F0(c);
SET64(4, rd64(c, (RW(19) + 8)));
SET64(5, rd64(c, (RW(16) + 312)));
SET64(31, 0x297320); SET64(17, RD(2) + RD(0)); MOD_F_0011F910(c);
SET64(5, rd64(c, (RW(16) + 320)));
SET64(31, 0x29732c); SET64(4, RD(2) + RD(0)); MOD_F_0011F988(c);
SET64(18, RD(2) + RD(0));
{ int t = RSD(17) >= 0; SET64(2, RD(17) + RD(0)); if (t) goto L_0029733C; }
SET64(2, RD(0) - RD(2));
L_0029733C:;
SET64(2, RSD(18) < RSD(2));
if (RD(2) == RD(0)) { SET64(18, (s32)rd32(c, (RW(16) + 8))); goto L_002973D0; }
SET64(2, RSD(18) < RSD(17));
{ int t = RD(2) == RD(0); SET64(4, RD(17) << 1); if (t) goto L_00297378; }
SET64(31, 0x29735c); SET64(5, RD(18) + RD(0)); MOD_F_0011F988(c);
SET64(3, (s32)rd32(c, (RW(16) + 404)));
SET64(4, RD(2) + (s64)-1);
SET64(2, RD(4) << 32);
SET64(2, RSD(2) >> 32);
SET32(3, RW(3) + RW(2));
wr32(c, (RW(16) + 404), RW(3)); goto L_00297398;
L_00297378:;
SET64(31, 0x297380); SET64(5, RD(18) + RD(0)); MOD_F_0011F988(c);
SET64(3, (s32)rd32(c, (RW(16) + 408)));
SET64(4, RD(2) + (s64)1);
SET64(2, RD(4) << 32);
SET64(2, RSD(2) >> 32);
SET32(3, RW(3) - RW(2));
wr32(c, (RW(16) + 408), RW(3));
L_00297398:;
SET64(31, 0x2973a0); SET64(5, RD(18) + RD(0)); MOD_F_0011F910(c);
SET64(3, rd64(c, (RW(21) + 0)));
SET64(5, RD(2) >> 63);
SET64(4, RD(16) + RD(0));
SET64(5, RD(5) + RD(2));
wr64(c, (RW(16) + 376), RD(3));
SET64(5, RSD(5) >> 1);
SET64(2, RD(20) + RD(5));
SET64(5, RD(5) << 32);
SET64(5, RSD(5) >> 32);
SET64(31, 0x2973cc); wr64(c, (RW(16) + 384), RD(2)); MOD_F_00297550(c);
SET64(18, (s32)rd32(c, (RW(16) + 8)));
L_002973D0:;
SET64(17, rd64(c, (RW(16) + 376)));
L_002973D4:;
SET32(2, RW(0) + -1);
L_002973D8:;
if (RD(17) == RD(2)) { SET64(3, RD(0) + RD(0)); goto L_00297404; }
SET64(5, rd64(c, (RW(21) + 0)));
SET64(4, rd64(c, (RW(19) + 8)));
SET64(31, 0x2973f0); SET64(5, RD(5) - RD(17)); MOD_F_0011F910(c);
SET64(5, rd64(c, (RW(21) + 8)));
SET64(31, 0x2973fc); SET64(4, RD(2) + RD(0)); MOD_F_0011F988(c);
SET64(3, rd64(c, (RW(16) + 384)));
SET64(3, RD(3) + RD(2));
L_00297404:;
wr64(c, (RW(22) + 0), RD(3));
SET64(2, rd64(c, (RW(19) + 8)));
wr64(c, (RW(22) + 8), RD(2));
SET64(4, rd64(c, (RW(16) + 296)));
SET64(2, RSD(3) < RSD(4));
if (RD(2) == RD(0)) { SET64(2, rd64(c, (RW(19) + 0))); goto L_00297430; }
wr64(c, (RW(22) + 0), RD(4));
SET64(2, rd64(c, (RW(16) + 304)));
wr64(c, (RW(22) + 8), RD(2));
SET64(2, rd64(c, (RW(19) + 0)));
L_00297430:;
wr64(c, (RW(16) + 264), RD(2));
SET64(3, rd64(c, (RW(19) + 8)));
wr64(c, (RW(16) + 272), RD(3));
SET64(2, rd64(c, (RW(21) + 0)));
wr64(c, (RW(16) + 280), RD(2));
SET64(3, rd64(c, (RW(21) + 8)));
wr64(c, (RW(16) + 288), RD(3));
SET64(2, rd64(c, (RW(22) + 0)));
wr64(c, (RW(16) + 296), RD(2));
SET64(3, rd64(c, (RW(22) + 8)));
wr64(c, (RW(16) + 304), RD(3));
SET64(2, rd64(c, (RW(19) + 0)));
SET64(3, rd64(c, (RW(22) + 0)));
SET64(2, RD(2) - RD(3));
SET64(7, RD(2) << 32);
SET64(7, RSD(7) >> 32);
if (RD(18) != RD(0)) { SET64(2, (s32)rd32(c, (RW(16) + 436))); goto L_002974A0; }
SET64(2, (s32)rd32(c, (RW(16) + 428)));
SET64(3, (s32)rd32(c, (RW(16) + 432)));
SET64(4, RSD(7) < RSD(2));
SET64(5, RSD(3) < RSD(7));
if (RD(4) == 0) SET64(2, RD(7));
if (RD(5) == 0) SET64(3, RD(7));
wr32(c, (RW(16) + 428), RW(2));
wr32(c, (RW(16) + 432), RW(3)); goto L_002974BC;
L_002974A0:;
SET64(3, (s32)rd32(c, (RW(16) + 440)));
SET64(4, RSD(7) < RSD(2));
SET64(5, RSD(3) < RSD(7));
if (RD(4) == 0) SET64(2, RD(7));
if (RD(5) == 0) SET64(3, RD(7));
wr32(c, (RW(16) + 436), RW(2));
wr32(c, (RW(16) + 440), RW(3));
L_002974BC:;
SET64(2, (s64)(s32)0x410000);
SET64(4, RD(16) + RD(0));
wr32(c, (RW(2) + -2520), RW(16));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(20, rd64(c, (RW(29) + 32)));
SET64(21, rd64(c, (RW(29) + 40)));
SET64(22, rd64(c, (RW(29) + 48)));
SET64(31, rd64(c, (RW(29) + 56)));
SET32(29, RW(29) + 64); { MOD_F_00297778(c); return; }
}

void MOD_F_002974F0(Ctx *c) { /* func_002974F0 */
ENTER(0x2974f0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(31));
SET32(7, RW(16) + 20);
SET64(3, (s32)rd32(c, (RW(16) + 16)));
SET64(6, (s32)rd32(c, (RW(7) + 0)));
if (RD(3) == RD(0)) { rt_break(c, 0x297510); goto L_00297514; }
L_00297514:;
div_s(c, 0, RSW(6), RSW(3));
SET32(6, RW(6) + 1);
SET64(2, c->hi.d[0]);
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(16));
wr32(c, (RW(2) + 24), RW(5));
SET64(31, 0x297534); wr32(c, (RW(7) + 0), RW(6)); MOD_F_002975B0(c);
SET64(3, RD(2) + RD(0));
SET64(31, rd64(c, (RW(29) + 8)));
wr32(c, (RW(16) + 424), RW(3));
wr32(c, (RW(16) + 420), RW(3));
SET64(16, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_00297550(Ctx *c) { /* func_00297550 */
ENTER(0x297550);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(31));
SET64(2, (s32)rd32(c, (RW(16) + 16)));
{ int t = RSD(2) <= 0; SET64(4, RD(0) + RD(0)); if (t) goto L_00297590; }
SET32(3, RW(16) + 24);
L_00297570:;
SET64(2, (s32)rd32(c, (RW(3) + 0)));
SET32(4, RW(4) + 1);
SET32(2, RW(2) - RW(5));
wr32(c, (RW(3) + 0), RW(2));
SET64(2, (s32)rd32(c, (RW(16) + 16)));
SET64(2, RSD(4) < RSD(2));
{ int t = RD(2) != RD(0); SET32(3, RW(3) + 4); if (t) { POLL(); goto L_00297570; } }
L_00297590:;
SET64(31, 0x297598); SET64(4, RD(16) + RD(0)); MOD_F_002975B0(c);
wr32(c, (RW(16) + 424), RW(2));
SET64(31, rd64(c, (RW(29) + 8)));
SET64(16, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002975B0(c); return;
}

void MOD_F_002975B0(Ctx *c) { /* func_002975B0 */
ENTER(0x2975b0);
SET64(5, (s32)rd32(c, (RW(4) + 16)));
{ int t = RSD(5) <= 0; SET64(6, RD(0) + RD(0)); if (t) goto L_002975E4; }
SET32(4, RW(4) + 24);
SET64(3, RD(5) + RD(0));
L_002975C8:;
SET64(2, (s32)rd32(c, (RW(4) + 0)));
SET32(4, RW(4) + 4);
SET32(3, RW(3) + -1);
{ int t = RD(3) != RD(0); SET32(6, RW(6) + RW(2)); if (t) { POLL(); goto L_002975C8; } }
L_002975E4:;
div_s(c, 0, RSW(6), RSW(5));
if (RD(5) == RD(0)) { rt_break(c, 0x2975ec); goto L_002975F0; }
L_002975F0:;
SET64(2, c->lo.d[0]);
 return;
SET64(2, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
wr32(c, (RW(2) + -2524), RW(4));
wr32(c, (RW(3) + -2528), RW(5)); return;
MOD_F_00297618(c); return;
}

void MOD_F_00297618(Ctx *c) { /* func_00297618 */
ENTER(0x297618);
SET64(3, (s64)(s32)0x4b0000);
SET32(29, RW(29) + -320);
SET32(3, RW(3) + 4016);
wr64(c, (RW(29) + 288), RD(16));
SET64(2, RD(3) & 0x7);
wr64(c, (RW(29) + 296), RD(17));
wr64(c, (RW(29) + 304), RD(31));
{ int t = RD(2) == RD(0); SET64(4, RD(29) + RD(0)); if (t) goto L_002976A0; }
SET32(2, RW(3) + 256);
L_00297640:;
ldl(c, 5, (RW(3) + 7));
ldr(c, 5, (RW(3) + 0));
ldl(c, 6, (RW(3) + 15));
ldr(c, 6, (RW(3) + 8));
ldl(c, 7, (RW(3) + 23));
ldr(c, 7, (RW(3) + 16));
ldl(c, 8, (RW(3) + 31));
ldr(c, 8, (RW(3) + 24));
sdl(c, 5, (RW(4) + 7));
sdr(c, 5, (RW(4) + 0));
sdl(c, 6, (RW(4) + 15));
sdr(c, 6, (RW(4) + 8));
sdl(c, 7, (RW(4) + 23));
sdr(c, 7, (RW(4) + 16));
sdl(c, 8, (RW(4) + 31));
sdr(c, 8, (RW(4) + 24));
SET32(3, RW(3) + 32);
{ int t = RD(3) != RD(2); SET32(4, RW(4) + 32); if (t) { POLL(); goto L_00297640; } }
 goto L_002976D8;
L_002976A0:;
SET32(2, RW(3) + 256);
L_002976A4:;
SET64(5, rd64(c, (RW(3) + 0)));
SET64(6, rd64(c, (RW(3) + 8)));
SET64(7, rd64(c, (RW(3) + 16)));
SET64(8, rd64(c, (RW(3) + 24)));
wr64(c, (RW(4) + 0), RD(5));
wr64(c, (RW(4) + 8), RD(6));
wr64(c, (RW(4) + 16), RD(7));
wr64(c, (RW(4) + 24), RD(8));
SET32(3, RW(3) + 32);
{ int t = RD(3) != RD(2); SET32(4, RW(4) + 32); if (t) { POLL(); goto L_002976A4; } }
L_002976D8:;
ldl(c, 5, (RW(3) + 7));
ldr(c, 5, (RW(3) + 0));
ldl(c, 6, (RW(3) + 15));
ldr(c, 6, (RW(3) + 8));
SET64(7, (s8)rd8(c, (RW(3) + 16)));
SET64(8, (s8)rd8(c, (RW(3) + 17)));
sdl(c, 5, (RW(4) + 7));
sdr(c, 5, (RW(4) + 0));
sdl(c, 6, (RW(4) + 15));
sdr(c, 6, (RW(4) + 8));
wr8(c, (RW(4) + 16), (u8)RW(7));
SET64(2, (s64)(s32)0x410000);
SET32(17, RW(2) + -2524);
wr8(c, (RW(4) + 17), (u8)RW(8));
SET64(4, (s32)rd32(c, (RW(17) + 0)));
{ int t = RD(4) == RD(0); SET64(2, (s64)(s32)0x410000); if (t) goto L_00297760; }
SET64(5, RD(0) + RD(0));
SET64(6, (s32)rd32(c, (RW(2) + -2528)));
SET64(16, (s64)(s32)0x410000);
SET64(31, 0x297730); SET32(16, RW(16) + -2516); MOD_F_001273D0(c);
SET64(2, (s32)rd32(c, (RW(17) + 0)));
SET64(5, RD(29) + RD(0));
wr32(c, (RW(16) + 0), RW(2));
SET64(31, 0x297744); SET64(4, RD(2) + RD(0)); MOD_F_0012A3C0(c);
SET64(31, 0x29774c); SET64(4, RD(29) + RD(0)); MOD_F_0012A4D8(c);
SET64(3, (s32)rd32(c, (RW(16) + 0)));
SET64(4, (s64)(s32)0x410000);
SET32(3, RW(3) + RW(2));
wr32(c, (RW(4) + -2512), RW(3));
wr32(c, (RW(16) + 0), RW(3));
L_00297760:;
SET64(16, rd64(c, (RW(29) + 288)));
SET64(17, rd64(c, (RW(29) + 296)));
SET64(31, rd64(c, (RW(29) + 304)));
SET32(29, RW(29) + 320); return;
MOD_F_00297778(c); return;
}

static void MOD_B_00297778(Ctx *c, u32 entry) { /* func_00297778 */
ENTER(entry);
switch (entry) { case 0x297838: goto L_00297838; }
SET32(29, RW(29) + -528);
SET64(3, (s64)(s32)0x410000);
wr64(c, (RW(29) + 512), RD(30));
SET64(30, RD(4) + RD(0));
wr64(c, (RW(29) + 448), RD(16));
SET32(3, RW(3) + -2524);
wr64(c, (RW(29) + 456), RD(17));
wr64(c, (RW(29) + 464), RD(18));
wr64(c, (RW(29) + 472), RD(19));
wr64(c, (RW(29) + 480), RD(20));
wr64(c, (RW(29) + 488), RD(21));
wr64(c, (RW(29) + 496), RD(22));
wr64(c, (RW(29) + 504), RD(23));
wr64(c, (RW(29) + 520), RD(31));
SET64(2, (s32)rd32(c, (RW(3) + 0)));
{ int t = RD(2) == RD(0); SET32(4, RW(0) + 1000); if (t) goto L_00297920; }
SET64(6, (s32)rd32(c, (RW(30) + 288)));
SET64(16, (s64)(s32)0x4b0000);
SET64(5, (s32)rd32(c, (RW(30) + 280)));
SET64(31, 0x2977d0); SET32(16, RW(16) + 4296); MOD_F_00278178(c);
SET64(17, rd64(c, (RW(30) + 280)));
SET64(5, rd64(c, (RW(30) + 288)));
SET64(22, RD(2) + RD(0));
SET64(31, 0x2977e4); SET64(4, RD(17) + RD(0)); MOD_F_0011F988(c);
SET64(11, (s64)(s32)0x7fff0000);
SET64(11, RD(11) | 0xffff);
SET64(4, rd64(c, (RW(30) + 392)));
SET64(10, RD(17) + RD(0));
SET64(3, rd64(c, (RW(30) + 296)));
SET64(5, RD(16) + RD(0));
wr64(c, (RW(29) + 416), RD(4));
SET64(7, RD(2) + RD(0));
SET64(9, RSD(17) >> 32);
SET64(6, RD(30) + RD(0));
SET64(18, rd64(c, (RW(30) + 264)));
SET64(8, RD(22) + RD(0));
SET64(11, RD(10) & RD(11));
wr64(c, (RW(29) + 424), RD(18));
SET64(18, rd64(c, (RW(29) + 416)));
SET64(4, (s32)rd32(c, (RW(30) + 428)));
SET64(23, RD(18) - RD(3));
wr64(c, (RW(29) + 432), RD(4));
SET64(4, rd64(c, (RW(29) + 424)));
SET64(13, (s32)rd32(c, (RW(30) + 408)));
SET64(18, RD(4) - RD(3));
L_00297838:;
SET32(4, RW(29) + 160);
SET64(14, (s32)rd32(c, (RW(30) + 420)));
SET64(25, (s32)rd32(c, (RW(30) + 432)));
SET64(24, (s32)rd32(c, (RW(30) + 436)));
SET64(15, (s32)rd32(c, (RW(30) + 416)));
SET64(12, (s32)rd32(c, (RW(30) + 404)));
SET64(17, (s32)rd32(c, (RW(30) + 424)));
SET64(16, (s32)rd32(c, (RW(30) + 412)));
SET64(2, (s32)rd32(c, (RW(30) + 400)));
SET64(21, (s32)rd32(c, (RW(30) + 440)));
SET64(20, rd32(c, (RW(30) + 4)));
SET64(19, rd32(c, (RW(30) + 8)));
wr64(c, (RW(29) + 24), RD(18));
SET64(18, rd64(c, (RW(29) + 432)));
wr64(c, (RW(29) + 88), RD(16));
wr64(c, (RW(29) + 40), RD(18));
wr64(c, (RW(29) + 104), RD(2));
wr64(c, (RW(29) + 32), RD(23));
wr64(c, (RW(29) + 48), RD(25));
wr64(c, (RW(29) + 56), RD(24));
wr64(c, (RW(29) + 64), RD(21));
wr64(c, (RW(29) + 72), RD(20));
wr64(c, (RW(29) + 80), RD(19));
wr64(c, (RW(29) + 96), RD(15));
wr64(c, (RW(29) + 112), RD(12));
SET64(2, rd64(c, (RW(29) + 416)));
wr64(c, (RW(29) + 16), RD(3));
SET64(3, (s64)(s32)0x410000);
SET64(18, rd64(c, (RW(29) + 424)));
wr64(c, (RW(29) + 0), RD(2));
SET64(2, (s32)rd32(c, (RW(3) + -3176)));
wr64(c, (RW(29) + 8), RD(18));
SET64(18, (s64)(s32)0x410000);
wr64(c, (RW(29) + 136), RD(17));
SET32(18, RW(18) + -2524);
wr64(c, (RW(29) + 120), RD(13));
wr64(c, (RW(29) + 128), RD(14));
SET64(31, 0x2978d4); wr64(c, (RW(29) + 144), RD(2)); MOD_F_00129C30(c);
SET64(16, RD(2) + RD(0));
SET64(2, (s64)(s32)0x410000);
SET32(17, RW(2) + -2516);
SET32(5, RW(29) + 160);
SET64(31, 0x2978ec); SET64(4, (s32)rd32(c, (RW(17) + 0))); MOD_F_0012A3C0(c);
SET64(4, (s64)(s32)0x410000);
SET64(2, (s32)rd32(c, (RW(18) + 0)));
SET64(5, (s32)rd32(c, (RW(4) + -2528)));
SET64(3, (s32)rd32(c, (RW(17) + 0)));
SET32(2, RW(2) + RW(5));
SET32(3, RW(3) + RW(16));
SET32(2, RW(2) + -1024);
SET64(2, RD(3) < RD(2));
{ int t = RD(2) != RD(0); wr32(c, (RW(17) + 0), RW(3)); if (t) goto L_00297920; }
SET64(2, (s64)(s32)0x410000);
SET64(3, (s32)rd32(c, (RW(2) + -2512)));
wr32(c, (RW(17) + 0), RW(3));
L_00297920:;
SET64(16, rd64(c, (RW(29) + 448)));
SET64(17, rd64(c, (RW(29) + 456)));
SET64(18, rd64(c, (RW(29) + 464)));
SET64(19, rd64(c, (RW(29) + 472)));
SET64(20, rd64(c, (RW(29) + 480)));
SET64(21, rd64(c, (RW(29) + 488)));
SET64(22, rd64(c, (RW(29) + 496)));
SET64(23, rd64(c, (RW(29) + 504)));
SET64(30, rd64(c, (RW(29) + 512)));
SET64(31, rd64(c, (RW(29) + 520)));
SET32(29, RW(29) + 528); return;
}
void MOD_F_00297778(Ctx *c) { MOD_B_00297778(c, 0x297778); }
void MOD_F_00297838(Ctx *c) { MOD_B_00297778(c, 0x297838); }

void MOD_F_00297950(Ctx *c) { /* func_00297950 */
ENTER(0x297950);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(4) + RD(0));
wr64(c, (RW(29) + 24), RD(19));
SET64(19, RD(8) + RD(0));
wr64(c, (RW(29) + 32), RD(20));
SET64(20, RD(6) + RD(0));
wr64(c, (RW(29) + 40), RD(21));
SET64(21, RD(7) + RD(0));
wr64(c, (RW(29) + 48), RD(22));
SET64(22, RD(5) + RD(0));
wr64(c, (RW(29) + 16), RD(18));
wr64(c, (RW(29) + 56), RD(31));
SET64(31, 0x297990); SET32(16, RW(17) + 8520); MOD_F_00287858(c);
SET64(5, (s64)(s32)0xff000000);
SET64(4, RD(0) + RD(0));
SET64(5, RD(5) | 0x192);
{ int t = RD(2) == RD(0); SET32(3, RW(0) + 8); if (t) goto L_002979D0; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(20, rd64(c, (RW(29) + 32)));
SET64(21, rd64(c, (RW(29) + 40)));
SET64(22, rd64(c, (RW(29) + 48)));
SET64(31, rd64(c, (RW(29) + 56)));
SET32(29, RW(29) + 64); { MOD_F_00287638(c); return; }
L_002979D0:;
SET64(18, (s32)rd32(c, (RW(16) + 16)));
{ int t = RD(18) != RD(3); SET64(2, (s32)rd32(c, (RW(16) + 8))); if (t) goto L_00297A10; }
SET64(4, RD(17) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(5, (s64)(s32)0xff000000);
SET64(16, rd64(c, (RW(29) + 0)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(5, RD(5) | 0x602);
SET64(19, rd64(c, (RW(29) + 24)));
SET64(20, rd64(c, (RW(29) + 32)));
SET64(21, rd64(c, (RW(29) + 40)));
SET64(22, rd64(c, (RW(29) + 48)));
SET64(31, rd64(c, (RW(29) + 56)));
SET32(29, RW(29) + 64); { MOD_F_00287638(c); return; }
L_00297A10:;
SET32(16, RW(22) << 4);
SET64(8, RD(19) + RD(0));
SET32(16, RW(2) + RW(16));
SET64(5, RD(20) + RD(0));
SET32(16, RW(16) + 4);
SET64(7, RD(21) + RD(0));
SET64(4, RD(16) + RD(0));
SET64(31, 0x297a34); SET64(6, RD(0) + RD(0)); MOD_F_00297DC8(c);
SET64(4, RD(17) + RD(0));
SET64(5, RD(18) + RD(0));
SET64(6, RD(22) + RD(0));
SET64(31, 0x297a48); SET64(7, RD(16) + RD(0)); MOD_F_00284748(c);
SET64(2, RD(0) + RD(0));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(20, rd64(c, (RW(29) + 32)));
SET64(21, rd64(c, (RW(29) + 40)));
SET64(22, rd64(c, (RW(29) + 48)));
SET64(31, rd64(c, (RW(29) + 56)));
SET32(29, RW(29) + 64); return;
MOD_F_00297A78(c); return;
}

void MOD_F_00297A78(Ctx *c) { /* func_00297A78 */
ENTER(0x297a78);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(4) + RD(0));
wr64(c, (RW(29) + 24), RD(19));
SET64(19, RD(6) + RD(0));
wr64(c, (RW(29) + 32), RD(20));
SET64(20, RD(7) + RD(0));
wr64(c, (RW(29) + 40), RD(21));
SET64(21, RD(5) + RD(0));
wr64(c, (RW(29) + 16), RD(18));
wr64(c, (RW(29) + 48), RD(31));
SET64(31, 0x297ab0); SET32(16, RW(17) + 8520); MOD_F_00287858(c);
SET64(5, (s64)(s32)0xff000000);
SET64(4, RD(0) + RD(0));
SET64(5, RD(5) | 0x191);
{ int t = RD(2) == RD(0); SET32(3, RW(0) + 8); if (t) goto L_00297AE8; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(20, rd64(c, (RW(29) + 32)));
SET64(21, rd64(c, (RW(29) + 40)));
SET64(31, rd64(c, (RW(29) + 48)));
SET32(29, RW(29) + 64); { MOD_F_00287638(c); return; }
L_00297AE8:;
SET64(18, (s32)rd32(c, (RW(16) + 16)));
{ int t = RD(18) != RD(3); SET64(2, (s32)rd32(c, (RW(16) + 8))); if (t) goto L_00297B28; }
SET64(4, RD(17) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(5, (s64)(s32)0xff000000);
SET64(16, rd64(c, (RW(29) + 0)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(5, RD(5) | 0x602);
SET64(19, rd64(c, (RW(29) + 24)));
SET64(20, rd64(c, (RW(29) + 32)));
SET64(21, rd64(c, (RW(29) + 40)));
SET64(31, rd64(c, (RW(29) + 48)));
SET32(29, RW(29) + 64); { MOD_F_00287638(c); return; }
L_00297B28:;
SET32(16, RW(21) << 4);
SET64(5, RD(19) + RD(0));
SET32(16, RW(2) + RW(16));
SET64(6, RD(20) + RD(0));
SET32(16, RW(16) + 4);
SET64(8, RD(0) + RD(0));
SET64(4, RD(16) + RD(0));
SET64(31, 0x297b4c); SET64(7, RD(0) + RD(0)); MOD_F_00297DC8(c);
SET64(4, RD(17) + RD(0));
SET64(5, RD(18) + RD(0));
SET64(6, RD(21) + RD(0));
SET64(31, 0x297b60); SET64(7, RD(16) + RD(0)); MOD_F_00284748(c);
SET64(2, RD(0) + RD(0));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(20, rd64(c, (RW(29) + 32)));
SET64(21, rd64(c, (RW(29) + 40)));
SET64(31, rd64(c, (RW(29) + 48)));
SET32(29, RW(29) + 64); return;
}

void MOD_F_00297B88(Ctx *c) { /* func_00297B88 */
ENTER(0x297b88);
SET64(2, RD(0) + RD(0)); return;
}

void MOD_F_00297B90(Ctx *c) { /* func_00297B90 */
ENTER(0x297b90);
SET64(2, RD(0) + RD(0)); return;
}

void MOD_F_00297B98(Ctx *c) { /* func_00297B98 */
ENTER(0x297b98);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x297bb0); SET64(17, RD(4) + RD(0)); MOD_F_00297BE0(c);
SET64(31, 0x297bb8); SET64(4, RD(17) + RD(0)); MOD_F_00297CF0(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x297bc4); SET64(16, RD(2) + RD(0)); MOD_F_00297C68(c);
SET64(17, rd64(c, (RW(29) + 8)));
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 16)));
SET64(16, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 32); return;
MOD_F_00297BE0(c); return;
}

void MOD_F_00297BE0(Ctx *c) { /* func_00297BE0 */
ENTER(0x297be0);
SET32(29, RW(29) + -32);
SET32(5, RW(0) + 8);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x297c00); SET32(17, RW(0) + 1); MOD_F_00296E50(c);
{ int t = RD(2) == RD(17); SET64(4, RD(16) + RD(0)); if (t) goto L_00297C48; }
SET64(31, 0x297c10); SET64(5, (s32)rd32(c, (RW(16) + 8536))); MOD_F_00285508(c);
{ int t = RD(2) != RD(17); SET64(4, RD(16) + RD(0)); if (t) goto L_00297C48; }
SET64(31, 0x297c20);  MOD_F_00297C60(c);
{ int t = RD(2) == RD(0); SET64(4, RD(16) + RD(0)); if (t) goto L_00297C48; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET32(5, RW(0) + 8);
SET64(31, rd64(c, (RW(29) + 16)));
SET32(6, RW(0) + 1);
SET32(29, RW(29) + 32); { MOD_F_00296E38(c); return; }
L_00297C48:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_00297C60(c); return;
}

void MOD_F_00297C60(Ctx *c) { /* func_00297C60 */
ENTER(0x297c60);
SET32(2, RW(0) + 1); return;
}

void MOD_F_00297C68(Ctx *c) { /* func_00297C68 */
ENTER(0x297c68);
SET32(29, RW(29) + -32);
SET32(5, RW(0) + 8);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x297c88); SET32(17, RW(0) + 1); MOD_F_00296E20(c);
{ int t = RD(2) == RD(17); SET64(4, RD(16) + RD(0)); if (t) goto L_00297CD0; }
SET64(31, 0x297c98); SET64(5, (s32)rd32(c, (RW(16) + 8536))); MOD_F_002854C8(c);
{ int t = RD(2) != RD(17); SET64(4, RD(16) + RD(0)); if (t) goto L_00297CD0; }
SET64(31, 0x297ca8);  MOD_F_00297CE8(c);
{ int t = RD(2) == RD(0); SET64(4, RD(16) + RD(0)); if (t) goto L_00297CD0; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET32(5, RW(0) + 8);
SET64(31, rd64(c, (RW(29) + 16)));
SET32(6, RW(0) + 1);
SET32(29, RW(29) + 32); { MOD_F_00296E08(c); return; }
L_00297CD0:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_00297CE8(c); return;
}

void MOD_F_00297CE8(Ctx *c) { /* func_00297CE8 */
ENTER(0x297ce8);
SET32(2, RW(0) + 1); return;
}

void MOD_F_00297CF0(Ctx *c) { /* func_00297CF0 */
ENTER(0x297cf0);
SET64(2, RD(0) + RD(0)); return;
}

void MOD_F_00297CF8(Ctx *c) { /* func_00297CF8 */
ENTER(0x297cf8);
SET32(29, RW(29) + -16);
SET64(2, RD(4) + RD(0));
wr64(c, (RW(29) + 0), RD(31));
SET32(5, RW(2) + 13808);
SET32(2, RW(2) + 8520);
wr32(c, (RW(2) + 8), RW(5));
SET64(31, 0x297d18); SET64(6, (s32)rd32(c, (RW(2) + 16))); MOD_F_00297D28(c);
SET64(2, RD(0) + RD(0));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_00297D28(Ctx *c) { /* func_00297D28 */
ENTER(0x297d28);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 0), RD(16));
SET32(16, RW(5) + 4);
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(0) + RD(0));
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(6) + RD(0));
wr64(c, (RW(29) + 24), RD(19));
SET64(19, RD(4) + RD(0));
wr64(c, (RW(29) + 32), RD(31));
wr32(c, (RW(5) + 0), RW(0));
L_00297D58:;
SET64(31, 0x297d60); SET64(4, RD(16) + RD(0)); MOD_F_00297DA0(c);
SET64(4, RD(19) + RD(0));
SET64(6, RD(17) + RD(0));
SET32(17, RW(17) + 1);
SET64(7, RD(16) + RD(0));
SET32(16, RW(16) + 16);
SET64(31, 0x297d7c); SET64(5, RD(18) + RD(0)); MOD_F_00284748(c);
SET64(2, RSD(17) < (s64)3);
{ int t = RD(2) != RD(0); SET64(31, rd64(c, (RW(29) + 32))); if (t) { POLL(); goto L_00297D58; } }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(19, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 48); return;
}

void MOD_F_00297DA0(Ctx *c) { /* func_00297DA0 */
ENTER(0x297da0);
SET32(29, RW(29) + -16);
SET64(5, RD(0) + RD(0));
wr64(c, (RW(29) + 0), RD(31));
SET64(6, RD(0) + RD(0));
SET64(7, RD(0) + RD(0));
SET64(8, RD(0) + RD(0));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_00297DC8(c); return; }
MOD_F_00297DC8(c); return;
}

void MOD_F_00297DC8(Ctx *c) { /* func_00297DC8 */
ENTER(0x297dc8);
wr32(c, (RW(4) + 12), RW(8));
wr32(c, (RW(4) + 0), RW(5));
wr32(c, (RW(4) + 4), RW(6));
wr32(c, (RW(4) + 8), RW(7)); return;
MOD_F_00297DE0(c); return;
}

void MOD_F_00297DE0(Ctx *c) { /* func_00297DE0 */
ENTER(0x297de0);
SET64(2, RD(0) + RD(0)); return;
}

void MOD_F_00297DE8(Ctx *c) { /* func_00297DE8 */
ENTER(0x297de8);
SET64(2, RD(0) + RD(0)); return;
}

void MOD_F_00297DF0(Ctx *c) { /* func_00297DF0 */
ENTER(0x297df0);
SET64(2, RD(0) + RD(0)); return;
}

void MOD_F_00297DF8(Ctx *c) { /* func_00297DF8 */
ENTER(0x297df8);
SET64(2, RD(0) + RD(0)); return;
}

void MOD_F_00297E00(Ctx *c) { /* func_00297E00 */
ENTER(0x297e00);
SET64(2, RD(0) + RD(0)); return;
}

void MOD_F_00297E08(Ctx *c) { /* func_00297E08 */
ENTER(0x297e08);
SET32(29, RW(29) + -16);
SET64(5, (s64)(s32)0xff000000);
wr64(c, (RW(29) + 0), RD(31));
SET64(5, RD(5) | 0x601);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_00287638(c); return; }
MOD_F_00297E28(c); return;
}

void MOD_F_00297E28(Ctx *c) { /* func_00297E28 */
ENTER(0x297e28);
SET32(29, RW(29) + -16);
SET64(5, (s64)(s32)0xff000000);
wr64(c, (RW(29) + 0), RD(31));
SET64(5, RD(5) | 0x601);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_00287638(c); return; }
MOD_F_00297E48(c); return;
}

void MOD_F_00297E48(Ctx *c) { /* func_00297E48 */
ENTER(0x297e48);
SET32(29, RW(29) + -16);
SET64(5, (s64)(s32)0xff000000);
wr64(c, (RW(29) + 0), RD(31));
SET64(5, RD(5) | 0x601);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_00287638(c); return; }
MOD_F_00297E68(c); return;
}

void MOD_F_00297E68(Ctx *c) { /* func_00297E68 */
ENTER(0x297e68);
SET32(29, RW(29) + -16);
SET64(5, (s64)(s32)0xff000000);
wr64(c, (RW(29) + 0), RD(31));
SET64(5, RD(5) | 0x601);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_00287638(c); return; }
MOD_F_00297E88(c); return;
}

void MOD_F_00297E88(Ctx *c) { /* func_00297E88 */
ENTER(0x297e88);
SET64(2, RD(0) + RD(0)); return;
}

void MOD_F_00297E90(Ctx *c) { /* func_00297E90 */
ENTER(0x297e90);
SET64(2, RD(0) + RD(0)); return;
}

void MOD_F_00297E98(Ctx *c) { /* func_00297E98 */
ENTER(0x297e98);
SET64(2, RD(0) + RD(0)); return;
}

void MOD_F_00297EA0(Ctx *c) { /* func_00297EA0 */
ENTER(0x297ea0);
SET32(29, RW(29) + -32);
SET32(5, RW(0) + 5);
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x297ebc); SET64(17, RD(4) + RD(0)); MOD_F_002946C0(c);
{ int t = RD(2) == RD(0); SET64(4, RD(17) + RD(0)); if (t) goto L_00297EE4; }
SET64(31, 0x297ecc);  MOD_F_00297EF8(c);
SET64(31, 0x297ed4); SET64(4, RD(17) + RD(0)); MOD_F_00298048(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x297ee0); SET64(16, RD(2) + RD(0)); MOD_F_00297FC0(c);
SET64(2, RD(16) + RD(0));
L_00297EE4:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_00297EF8(Ctx *c) { /* func_00297EF8 */
ENTER(0x297ef8);
SET32(29, RW(29) + -32);
SET32(5, RW(0) + 6);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x297f18); SET32(17, RW(0) + 1); MOD_F_00296E50(c);
{ int t = RD(2) == RD(17); SET64(4, RD(16) + RD(0)); if (t) goto L_00297F60; }
SET64(31, 0x297f28); SET64(5, (s32)rd32(c, (RW(16) + 8400))); MOD_F_00285508(c);
{ int t = RD(2) != RD(17); SET64(4, RD(16) + RD(0)); if (t) goto L_00297F60; }
SET64(31, 0x297f38);  MOD_F_00297F78(c);
{ int t = RD(2) == RD(0); SET64(4, RD(16) + RD(0)); if (t) goto L_00297F60; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET32(5, RW(0) + 6);
SET64(31, rd64(c, (RW(29) + 16)));
SET32(6, RW(0) + 1);
SET32(29, RW(29) + 32); { MOD_F_00296E38(c); return; }
L_00297F60:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_00297F78(c); return;
}

void MOD_F_00297F78(Ctx *c) { /* func_00297F78 */
ENTER(0x297f78);
SET32(29, RW(29) + -16);
SET32(5, RW(0) + 15);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 8), RD(31));
SET64(31, 0x297f90); SET64(16, RD(4) + RD(0)); MOD_F_002946C0(c);
{ int t = RD(2) != RD(0); SET64(4, RD(16) + RD(0)); if (t) goto L_00297FA0; }
SET32(2, RW(0) + 1); goto L_00297FAC;
L_00297FA0:;
SET64(31, 0x297fa8);  MOD_F_00296580(c);
SET64(2, RD(0) < RD(2));
L_00297FAC:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 16); return;
MOD_F_00297FC0(c); return;
}

void MOD_F_00297FC0(Ctx *c) { /* func_00297FC0 */
ENTER(0x297fc0);
SET32(29, RW(29) + -32);
SET32(5, RW(0) + 6);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x297fe0); SET32(17, RW(0) + 1); MOD_F_00296E20(c);
{ int t = RD(2) == RD(17); SET64(4, RD(16) + RD(0)); if (t) goto L_00298028; }
SET64(31, 0x297ff0); SET64(5, (s32)rd32(c, (RW(16) + 8400))); MOD_F_002854C8(c);
{ int t = RD(2) != RD(17); SET64(4, RD(16) + RD(0)); if (t) goto L_00298028; }
SET64(31, 0x298000);  MOD_F_00298040(c);
{ int t = RD(2) == RD(0); SET64(4, RD(16) + RD(0)); if (t) goto L_00298028; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET32(5, RW(0) + 6);
SET64(31, rd64(c, (RW(29) + 16)));
SET32(6, RW(0) + 1);
SET32(29, RW(29) + 32); { MOD_F_00296E08(c); return; }
L_00298028:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_00298040(c); return;
}

void MOD_F_00298040(Ctx *c) { /* func_00298040 */
ENTER(0x298040);
SET32(2, RW(0) + 1); return;
}

void MOD_F_00298048(Ctx *c) { /* func_00298048 */
ENTER(0x298048);
SET64(2, RD(0) + RD(0)); return;
}

void MOD_F_00298050(Ctx *c) { /* func_00298050 */
ENTER(0x298050);
SET64(2, RD(0) + RD(0)); return;
}

void MOD_F_00298058(Ctx *c) { /* func_00298058 */
ENTER(0x298058);
SET64(2, RD(0) + RD(0)); return;
}

void MOD_F_00298060(Ctx *c) { /* func_00298060 */
ENTER(0x298060);
SET64(2, RD(0) + RD(0)); return;
}

void MOD_F_00298068(Ctx *c) { /* func_00298068 */
ENTER(0x298068);
SET64(2, RD(0) + RD(0)); return;
}

void MOD_F_00298070(Ctx *c) { /* func_00298070 */
ENTER(0x298070);
SET64(2, RD(0) + RD(0)); return;
}

void MOD_F_00298078(Ctx *c) { /* func_00298078 */
ENTER(0x298078);
SET64(2, RD(0) + RD(0)); return;
}

void MOD_F_00298080(Ctx *c) { /* func_00298080 */
ENTER(0x298080);
SET32(29, RW(29) + -16);
SET64(5, (s64)(s32)0xff000000);
wr64(c, (RW(29) + 0), RD(31));
SET64(5, RD(5) | 0x701);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_00287638(c); return; }
MOD_F_002980A0(c); return;
}

void MOD_F_002980A0(Ctx *c) { /* func_002980A0 */
ENTER(0x2980a0);
SET32(29, RW(29) + -16);
SET64(5, (s64)(s32)0xff000000);
wr64(c, (RW(29) + 0), RD(31));
SET64(5, RD(5) | 0x701);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_00287638(c); return; }
MOD_F_002980C0(c); return;
}

void MOD_F_002980C0(Ctx *c) { /* func_002980C0 */
ENTER(0x2980c0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
wr64(c, (RW(29) + 16), RD(31));
SET64(2, (s32)rd32(c, (RW(16) + 72)));
SET32(2, RW(2) + -3);
SET64(2, RD(2) < (u64)(s64)2);
{ int t = RD(2) != RD(0); SET64(6, RD(17) + RD(0)); if (t) goto L_002980F8; }
wr32(c, (RW(17) + 0), RW(0)); goto L_00298120;
L_002980F8:;
SET64(31, 0x298100); SET64(5, (s32)rd32(c, (RW(16) + 8400))); MOD_F_002853E0(c);
{ int t = RD(2) != RD(0); SET64(4, RD(16) + RD(0)); if (t) goto L_00298124; }
SET64(31, 0x298110); SET64(5, (s32)rd32(c, (RW(17) + 0))); MOD_F_00296108(c);
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_00298124; }
wr32(c, (RW(17) + 0), RW(0)); goto L_00298124;
L_00298120:;
SET64(2, RD(0) + RD(0));
L_00298124:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_00298138(Ctx *c) { /* func_00298138 */
ENTER(0x298138);
SET32(29, RW(29) + -16);
SET64(6, RD(5) + RD(0));
wr64(c, (RW(29) + 0), RD(31));
SET64(5, (s32)rd32(c, (RW(4) + 8400)));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_00285438(c); return; }
MOD_F_00298158(c); return;
}

void MOD_F_00298158(Ctx *c) { /* func_00298158 */
ENTER(0x298158);
SET64(2, RD(0) + RD(0)); return;
}

void MOD_F_00298160(Ctx *c) { /* func_00298160 */
ENTER(0x298160);
SET64(2, (s64)(s32)0x4b0000);
SET32(2, RW(2) + 4624); return;
SET64(2, RD(4) ^ 0x2);
SET64(2, RD(2) < (u64)(s64)1); return;
MOD_F_00298180(c); return;
}

void MOD_F_00298180(Ctx *c) { /* func_00298180 */
ENTER(0x298180);
SET32(29, RW(29) + -32);
SET64(2, (s64)(s32)0x540000);
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(4) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET32(4, RW(2) + -29796);
wr64(c, (RW(29) + 24), RD(31));
SET64(2, (s32)rd32(c, (RW(4) + 0)));
{ int t = RSD(2) > 0; SET32(3, RW(2) + 1); if (t) goto L_002981F8; }
wr32(c, (RW(4) + 0), RW(3));
SET64(16, (s64)(s32)0x540000);
SET64(31, 0x2981c0); SET32(16, RW(16) + -29816); MOD_F_00298160(c);
SET64(4, RD(18) + RD(0));
wr32(c, (RW(16) + 0), RW(2));
SET64(31, 0x2981d0); SET64(5, RD(17) + RD(0)); MOD_F_002983A0(c);
SET64(4, (s64)(s32)0x540000);
SET64(5, RD(18) + RD(0));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(6, RD(17) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(16, rd64(c, (RW(29) + 0)));
SET32(4, RW(4) + -29808);
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); { MOD_F_00298360(c); return; }
L_002981F8:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_00298210(Ctx *c) { /* func_00298210 */
ENTER(0x298210);
SET32(29, RW(29) + -16);
SET64(3, (s64)(s32)0x540000);
wr64(c, (RW(29) + 0), RD(31));
SET32(3, RW(3) + -29796);
SET64(2, (s32)rd32(c, (RW(3) + 0)));
SET32(2, RW(2) + -1);
{ int t = RSD(2) > 0; wr32(c, (RW(3) + 0), RW(2)); if (t) goto L_00298248; }
SET64(4, (s64)(s32)0x540000);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(4, RW(4) + -29808);
SET32(29, RW(29) + 16); { MOD_F_00298350(c); return; }
L_00298248:;
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_00298258(c); return;
}

void MOD_F_00298258(Ctx *c) { /* func_00298258 */
ENTER(0x298258);
SET32(29, RW(29) + -64);
SET64(2, RD(0) + RD(0));
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(0) + RD(0));
wr64(c, (RW(29) + 32), RD(20));
SET64(20, RD(5) + RD(0));
wr64(c, (RW(29) + 40), RD(21));
SET64(21, RD(4) + RD(0));
wr64(c, (RW(29) + 48), RD(22));
SET64(22, (s64)(s32)0x540000);
wr64(c, (RW(29) + 0), RD(16));
SET32(4, RW(22) + -29808);
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 24), RD(19));
wr64(c, (RW(29) + 56), RD(31));
SET64(17, (s32)rd32(c, (RW(4) + 0)));
SET64(3, (s32)rd32(c, (RW(4) + 4)));
SET64(3, RSD(3) < RSD(17));
{ int t = RD(3) == RD(0); SET64(19, (s32)rd32(c, (RW(4) + 8))); if (t) goto L_002982F8; }
SET64(16, RD(0) + RD(0));
SET64(2, RSD(16) < RSD(17));
L_002982B0:;
if (RD(2) == RD(0)) { SET64(4, RD(18) + RD(0)); goto L_002982D8; }
SET32(2, RW(16) << 4);
SET32(16, RW(16) + 1);
SET32(18, RW(19) + RW(2));
SET64(31, 0x2982cc); SET64(4, RD(18) + RD(0)); MOD_F_002983F0(c);
{ int t = RD(2) == RD(0); SET64(2, RSD(16) < RSD(17)); if (t) { POLL(); goto L_002982B0; } }
SET64(4, RD(18) + RD(0));
L_002982D8:;
SET64(5, RD(21) + RD(0));
SET64(31, 0x2982e4); SET64(6, RD(20) + RD(0)); MOD_F_00298388(c);
SET32(4, RW(22) + -29808);
SET64(3, (s32)rd32(c, (RW(4) + 4)));
SET64(2, RD(18) + RD(0));
SET32(3, RW(3) + 1);
wr32(c, (RW(4) + 4), RW(3));
L_002982F8:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(20, rd64(c, (RW(29) + 32)));
SET64(21, rd64(c, (RW(29) + 40)));
SET64(22, rd64(c, (RW(29) + 48)));
SET64(31, rd64(c, (RW(29) + 56)));
SET32(29, RW(29) + 64); return;
}

void MOD_F_00298320(Ctx *c) { /* func_00298320 */
ENTER(0x298320);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x298330);  MOD_F_00298370(c);
SET64(3, (s64)(s32)0x540000);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(3, RW(3) + -29808);
SET64(2, (s32)rd32(c, (RW(3) + 4)));
SET32(2, RW(2) + -1);
wr32(c, (RW(3) + 4), RW(2));
SET32(29, RW(29) + 16); return;
}

void MOD_F_00298350(Ctx *c) { /* func_00298350 */
ENTER(0x298350);
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 0), RW(0));
wr32(c, (RW(4) + 4), RW(0)); return;
}

void MOD_F_00298360(Ctx *c) { /* func_00298360 */
ENTER(0x298360);
wr32(c, (RW(4) + 8), RW(6));
wr32(c, (RW(4) + 0), RW(5));
wr32(c, (RW(4) + 4), RW(0)); return;
}

void MOD_F_00298370(Ctx *c) { /* func_00298370 */
ENTER(0x298370);
wr32(c, (RW(4) + 12), RW(0));
wr32(c, (RW(4) + 0), RW(0));
wr32(c, (RW(4) + 4), RW(0));
wr32(c, (RW(4) + 8), RW(0)); return;
MOD_F_00298388(c); return;
}

void MOD_F_00298388(Ctx *c) { /* func_00298388 */
ENTER(0x298388);
SET32(2, RW(0) + 1);
wr32(c, (RW(4) + 8), RW(6));
wr32(c, (RW(4) + 0), RW(2));
wr32(c, (RW(4) + 4), RW(5)); return;
MOD_F_002983A0(c); return;
}

void MOD_F_002983A0(Ctx *c) { /* func_002983A0 */
ENTER(0x2983a0);
SET32(29, RW(29) + -32);
SET64(2, RD(4) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(4, RD(5) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
{ int t = RSD(2) <= 0; wr64(c, (RW(29) + 16), RD(31)); if (t) goto L_002983DC; }
SET64(17, RD(4) + RD(0));
SET64(16, RD(2) + RD(0));
SET64(4, RD(17) + RD(0));
L_002983C8:;
SET32(17, RW(17) + 16);
SET64(31, 0x2983d4); SET32(16, RW(16) + -1); MOD_F_00298370(c);
{ int t = RD(16) != RD(0); SET64(4, RD(17) + RD(0)); if (t) { POLL(); goto L_002983C8; } }
L_002983DC:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_002983F0(Ctx *c) { /* func_002983F0 */
ENTER(0x2983f0);
SET64(2, (s32)rd32(c, (RW(4) + 0)));
SET64(2, RD(2) < (u64)(s64)1); return;
MOD_F_00298400(c); return;
}

void MOD_F_00298400(Ctx *c) { /* func_00298400 */
ENTER(0x298400);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 8), RD(31));
SET64(31, 0x298414); SET64(16, RD(4) + RD(0)); MOD_F_00298448(c);
{ int t = RD(2) == RD(0); SET32(4, RW(0) + 107); if (t) goto L_00298434; }
SET64(2, (s32)rd32(c, (RW(16) + 12)));
{ int t = RD(2) == RD(4); SET64(3, RSD(2) < (s64)110); if (t) goto L_00298430; }
{ int t = RD(3) != RD(0); SET64(2, RD(0) + RD(0)); if (t) goto L_00298434; }
L_00298430:;
SET32(2, RW(0) + 1);
L_00298434:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 16); return;
MOD_F_00298448(c); return;
}

void MOD_F_00298448(Ctx *c) { /* func_00298448 */
ENTER(0x298448);
SET64(2, (s32)rd32(c, (RW(4) + 0)));
SET64(3, RSD(2) < (s64)-1);
SET64(2, RSD(2) < (s64)2);
{ int t = RD(2) == RD(0); SET32(2, RW(0) + 1); if (t) goto L_00298468; }
{ int t = RD(3) == RD(0); SET64(2, RD(0) + RD(0)); if (t) goto L_00298468; }
SET32(2, RW(0) + 1);
L_00298468:;
 return;
}

void MOD_F_00298470(Ctx *c) { /* func_00298470 */
ENTER(0x298470);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 16), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 24), RD(17));
wr64(c, (RW(29) + 32), RD(18));
SET64(18, RD(5) + RD(0));
wr64(c, (RW(29) + 40), RD(19));
SET32(19, RW(0) + 1);
wr64(c, (RW(29) + 48), RD(31));
wr32(c, (RW(18) + 0), RW(0));
SET64(2, (s32)rd32(c, (RW(16) + 4)));
SET64(31, 0x2984a4); SET32(17, RW(2) + 32); MOD_F_002983F0(c);
if (RD(2) != RD(19)) { SET64(2, (s32)rd32(c, (RW(16) + 8))); goto L_002984B8; }
SET64(2, RD(0) + RD(0)); goto L_00298544;
L_002984B8:;
SET64(2, RD(2) < (u64)(s64)2048);
{ int t = RD(2) == RD(0); SET64(5, (s64)(s32)0x4b0000); if (t) goto L_002984D8; }
SET32(3, RW(0) + -1);
SET64(2, RD(0) + RD(0));
wr32(c, (RW(16) + 0), RW(3)); goto L_00298544;
L_002984D8:;
SET64(4, RD(17) + RD(0));
SET32(6, RW(0) + 24);
SET64(31, 0x2984e8); SET32(5, RW(5) + 4680); MOD_F_00127180(c);
SET64(4, RD(16) + RD(0));
SET64(5, RD(29) + RD(0));
{ int t = RD(2) == RD(0); SET32(6, RW(29) + 4); if (t) goto L_00298508; }
SET32(2, RW(0) + -1);
wr32(c, (RW(16) + 0), RW(2));
SET64(2, RD(0) + RD(0)); goto L_00298544;
L_00298508:;
SET32(2, RW(0) + 2);
SET64(31, 0x298514); wr32(c, (RW(16) + 0), RW(2)); MOD_F_00298860(c);
{ int t = RD(2) == RD(0); SET64(3, (s32)rd32(c, (RW(29) + 0))); if (t) goto L_00298544; }
SET32(2, RW(0) + 1);
SET64(5, (s32)rd32(c, (RW(29) + 4)));
SET32(4, RW(3) << 1);
SET32(4, RW(4) + RW(3));
SET32(4, RW(4) << 3);
SET32(4, RW(4) + RW(3));
SET32(4, RW(4) << 2);
SET32(4, RW(4) + RW(5));
wr32(c, (RW(16) + 12), RW(4));
wr32(c, (RW(18) + 0), RW(19));
L_00298544:;
SET64(16, rd64(c, (RW(29) + 16)));
SET64(17, rd64(c, (RW(29) + 24)));
SET64(18, rd64(c, (RW(29) + 32)));
SET64(19, rd64(c, (RW(29) + 40)));
SET64(31, rd64(c, (RW(29) + 48)));
SET32(29, RW(29) + 64); return;
}

void MOD_F_00298560(Ctx *c) { /* func_00298560 */
ENTER(0x298560);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) & 0xff);
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(6) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 24), RD(31));
wr32(c, (RW(18) + 0), RW(0));
SET64(31, 0x298588); SET64(16, (s32)rd32(c, (RW(4) + 4))); MOD_F_00298400(c);
SET64(5, RD(17) + RD(0));
{ int t = RD(2) == RD(0); SET64(4, RD(16) + RD(0)); if (t) goto L_002985B4; }
SET64(31, 0x29859c);  MOD_F_002986A0(c);
{ int t = RD(2) == RD(0); SET32(2, RW(0) + 1); if (t) goto L_002985B0; }
wr32(c, (RW(18) + 0), RW(2)); goto L_002985B4;
L_002985B0:;
wr32(c, (RW(18) + 0), RW(0));
L_002985B4:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
MOD_F_002985D0(c); return;
}

void MOD_F_002985D0(Ctx *c) { /* func_002985D0 */
ENTER(0x2985d0);
SET32(29, RW(29) + -32);
SET64(2, RD(0) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) & 0xff);
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(4) + RD(0));
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(6) + RD(0));
wr64(c, (RW(29) + 24), RD(31));
SET64(3, (s32)rd32(c, (RW(17) + 12)));
SET64(3, RSD(3) < (s64)110);
{ int t = RD(3) != RD(0); SET64(4, RD(16) + RD(0)); if (t) goto L_00298688; }
SET64(31, 0x29860c);  MOD_F_00299920(c);
SET32(6, RW(0) + 224);
SET64(3, RD(2) + RD(0));
SET32(2, RW(0) + 192);
SET64(4, RD(17) + RD(0));
{ int t = RD(3) == RD(2); SET64(5, RD(16) + RD(0)); if (t) goto L_00298638; }
{ int t = RD(3) == RD(6); SET64(2, RD(0) + RD(0)); if (t) goto L_00298660; }
SET64(16, rd64(c, (RW(29) + 0))); goto L_0029868C;
L_00298638:;
SET64(31, 0x298640);  MOD_F_00299028(c);
SET64(4, RD(16) + RD(0));
SET64(3, RD(2) + RD(0));
{ int t = RD(3) == RD(0); SET64(5, RD(3) + RD(0)); if (t) goto L_00298688; }
SET64(31, 0x298658);  MOD_F_002998A0(c);
wr32(c, (RW(18) + 0), RW(2)); goto L_00298684;
L_00298660:;
SET64(31, 0x298668); SET64(5, RD(16) + RD(0)); MOD_F_00299028(c);
SET64(4, RD(16) + RD(0));
SET64(3, RD(2) + RD(0));
{ int t = RD(3) == RD(0); SET64(5, RD(3) + RD(0)); if (t) goto L_00298688; }
SET64(31, 0x298680);  MOD_F_002998E0(c);
wr32(c, (RW(18) + 0), RW(2));
L_00298684:;
SET32(2, RW(0) + 1);
L_00298688:;
SET64(16, rd64(c, (RW(29) + 0)));
L_0029868C:;
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_002986A0(Ctx *c) { /* func_002986A0 */
ENTER(0x2986a0);
SET32(3, RW(4) + 384);
SET64(7, RD(0) + RD(0));
SET64(2, rd8(c, (RW(3) + 24)));
SET64(6, RD(0) + RD(0)); goto L_002986D0;
L_002986B8:;
SET32(2, RW(6) << 6);
SET64(3, RSD(6) < (s64)26);
{ int t = RD(3) == RD(0); SET32(2, RW(4) + RW(2)); if (t) goto L_002986E0; }
SET32(3, RW(2) + 384);
SET64(2, rd8(c, (RW(3) + 24)));
L_002986D0:;
if (RD(2) != RD(5)) { SET32(6, RW(6) + 1); { POLL(); goto L_002986B8; } }
SET64(7, RD(3) + RD(0));
L_002986E0:;
SET64(2, RD(7) + RD(0)); return;
}

void MOD_F_002986E8(Ctx *c) { /* func_002986E8 */
ENTER(0x2986e8);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 16), RD(31));
SET64(2, (s32)rd32(c, (RW(4) + 4)));
SET64(31, 0x298708); SET32(17, RW(2) + 64); MOD_F_00298400(c);
SET64(4, RD(16) + RD(0));
SET64(5, RD(0) + RD(0));
{ int t = RD(2) == RD(0); SET32(6, RW(0) + 13); if (t) goto L_00298744; }
SET64(31, 0x298720);  MOD_F_001273D0(c);
SET32(2, RW(0) + 1);
ldl(c, 3, (RW(17) + 7));
ldr(c, 3, (RW(17) + 0));
lwl(c, 4, (RW(17) + 11));
lwr(c, 4, (RW(17) + 8));
sdl(c, 3, (RW(16) + 7));
sdr(c, 3, (RW(16) + 0));
swl(c, 4, (RW(16) + 11));
swr(c, 4, (RW(16) + 8));
L_00298744:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_00298758(Ctx *c) { /* func_00298758 */
ENTER(0x298758);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 16), RD(31));
wr8(c, (RW(16) + 0), (u8)RW(0));
SET64(31, 0x298778); SET64(17, (s32)rd32(c, (RW(4) + 4))); MOD_F_00298400(c);
SET64(4, RD(16) + RD(0));
SET64(5, RD(0) + RD(0));
{ int t = RD(2) == RD(0); SET32(6, RW(0) + 13); if (t) goto L_002987B4; }
SET64(31, 0x298790);  MOD_F_001273D0(c);
SET32(2, RW(0) + 1);
ldl(c, 3, (RW(17) + 83));
ldr(c, 3, (RW(17) + 76));
lwl(c, 4, (RW(17) + 87));
lwr(c, 4, (RW(17) + 84));
sdl(c, 3, (RW(16) + 7));
sdr(c, 3, (RW(16) + 0));
swl(c, 4, (RW(16) + 11));
swr(c, 4, (RW(16) + 8));
L_002987B4:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_002987C8(Ctx *c) { /* func_002987C8 */
ENTER(0x2987c8);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 16), RD(31));
wr8(c, (RW(16) + 0), (u8)RW(0));
SET64(2, (s32)rd32(c, (RW(4) + 4)));
SET64(31, 0x2987ec); SET32(17, RW(2) + 96); MOD_F_00298448(c);
SET64(4, RD(16) + RD(0));
SET64(5, RD(0) + RD(0));
{ int t = RD(2) == RD(0); SET32(6, RW(0) + 33); if (t) goto L_00298848; }
SET64(31, 0x298804);  MOD_F_001273D0(c);
SET32(2, RW(0) + 1);
ldl(c, 3, (RW(17) + 7));
ldr(c, 3, (RW(17) + 0));
ldl(c, 4, (RW(17) + 15));
ldr(c, 4, (RW(17) + 8));
ldl(c, 5, (RW(17) + 23));
ldr(c, 5, (RW(17) + 16));
ldl(c, 6, (RW(17) + 31));
ldr(c, 6, (RW(17) + 24));
sdl(c, 3, (RW(16) + 7));
sdr(c, 3, (RW(16) + 0));
sdl(c, 4, (RW(16) + 15));
sdr(c, 4, (RW(16) + 8));
sdl(c, 5, (RW(16) + 23));
sdr(c, 5, (RW(16) + 16));
sdl(c, 6, (RW(16) + 31));
sdr(c, 6, (RW(16) + 24));
L_00298848:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_00298860(c); return;
}

void MOD_F_00298860(Ctx *c) { /* func_00298860 */
ENTER(0x298860);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 64), RD(16));
wr64(c, (RW(29) + 72), RD(17));
SET64(17, RD(5) + RD(0));
wr64(c, (RW(29) + 80), RD(18));
SET64(18, RD(6) + RD(0));
wr64(c, (RW(29) + 88), RD(19));
SET64(5, RD(29) + RD(0));
wr64(c, (RW(29) + 96), RD(31));
wr32(c, (RW(17) + 0), RW(0));
SET64(2, (s32)rd32(c, (RW(4) + 4)));
wr32(c, (RW(18) + 0), RW(0));
SET64(31, 0x298898); SET32(16, RW(2) + 32); MOD_F_002987C8(c);
SET64(4, RD(29) + RD(0));
SET32(5, RW(29) + 48);
{ int t = RD(2) == RD(0); SET32(6, RW(29) + 52); if (t) goto L_00298910; }
SET64(19, rd8(c, (RW(16) + 25)));
SET64(31, 0x2988b4); SET64(16, rd8(c, (RW(16) + 24))); MOD_F_00298B48(c);
SET32(3, RW(16) << 1);
{ int t = RD(2) == RD(0); SET32(3, RW(3) + RW(16)); if (t) goto L_00298910; }
SET64(4, (s32)rd32(c, (RW(29) + 48)));
SET32(3, RW(3) << 3);
SET64(5, (s32)rd32(c, (RW(29) + 52)));
SET32(3, RW(3) + RW(16));
SET32(2, RW(4) << 1);
SET32(3, RW(3) << 2);
SET32(2, RW(2) + RW(4));
SET32(3, RW(3) + RW(19));
SET32(2, RW(2) << 3);
SET32(2, RW(2) + RW(4));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(5));
SET64(3, RSD(3) < RSD(2));
if (RD(3) != RD(0)) { wr32(c, (RW(17) + 0), RW(4)); goto L_00298908; }
wr32(c, (RW(17) + 0), RW(16));
wr32(c, (RW(18) + 0), RW(19)); goto L_0029890C;
L_00298908:;
wr32(c, (RW(18) + 0), RW(5));
L_0029890C:;
SET32(2, RW(0) + 1);
L_00298910:;
SET64(16, rd64(c, (RW(29) + 64)));
SET64(17, rd64(c, (RW(29) + 72)));
SET64(18, rd64(c, (RW(29) + 80)));
SET64(19, rd64(c, (RW(29) + 88)));
SET64(31, rd64(c, (RW(29) + 96)));
SET32(29, RW(29) + 112); return;
MOD_F_00298930(c); return;
}

void MOD_F_00298930(Ctx *c) { /* func_00298930 */
ENTER(0x298930);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 16), RD(31));
wr8(c, (RW(16) + 0), (u8)RW(0));
SET64(2, (s32)rd32(c, (RW(4) + 4)));
SET64(31, 0x298954); SET32(17, RW(2) + 224); MOD_F_00298400(c);
SET64(4, RD(16) + RD(0));
SET64(5, RD(0) + RD(0));
{ int t = RD(2) == RD(0); SET32(6, RW(0) + 65); if (t) goto L_002989F0; }
SET64(31, 0x29896c);  MOD_F_001273D0(c);
SET32(2, RW(0) + 1);
ldl(c, 3, (RW(17) + 7));
ldr(c, 3, (RW(17) + 0));
ldl(c, 4, (RW(17) + 15));
ldr(c, 4, (RW(17) + 8));
ldl(c, 5, (RW(17) + 23));
ldr(c, 5, (RW(17) + 16));
ldl(c, 6, (RW(17) + 31));
ldr(c, 6, (RW(17) + 24));
sdl(c, 3, (RW(16) + 7));
sdr(c, 3, (RW(16) + 0));
sdl(c, 4, (RW(16) + 15));
sdr(c, 4, (RW(16) + 8));
sdl(c, 5, (RW(16) + 23));
sdr(c, 5, (RW(16) + 16));
sdl(c, 6, (RW(16) + 31));
sdr(c, 6, (RW(16) + 24));
ldl(c, 3, (RW(17) + 39));
ldr(c, 3, (RW(17) + 32));
ldl(c, 4, (RW(17) + 47));
ldr(c, 4, (RW(17) + 40));
ldl(c, 5, (RW(17) + 55));
ldr(c, 5, (RW(17) + 48));
ldl(c, 6, (RW(17) + 63));
ldr(c, 6, (RW(17) + 56));
sdl(c, 3, (RW(16) + 39));
sdr(c, 3, (RW(16) + 32));
sdl(c, 4, (RW(16) + 47));
sdr(c, 4, (RW(16) + 40));
sdl(c, 5, (RW(16) + 55));
sdr(c, 5, (RW(16) + 48));
sdl(c, 6, (RW(16) + 63));
sdr(c, 6, (RW(16) + 56));
L_002989F0:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_00298A08(c); return;
}

void MOD_F_00298A08(Ctx *c) { /* func_00298A08 */
ENTER(0x298a08);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
wr64(c, (RW(29) + 16), RD(31));
wr32(c, (RW(17) + 0), RW(0));
SET64(2, (s32)rd32(c, (RW(4) + 4)));
SET64(31, 0x298a2c); SET32(16, RW(2) + 128); MOD_F_00298400(c);
if (RD(2) == RD(0)) { SET64(16, rd64(c, (RW(29) + 0))); goto L_00298A44; }
SET64(3, (s32)rd32(c, (RW(16) + 0)));
SET32(2, RW(0) + 1);
wr32(c, (RW(17) + 0), RW(3));
SET64(16, rd64(c, (RW(29) + 0)));
L_00298A44:;
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_00298A58(c); return;
}

void MOD_F_00298A58(Ctx *c) { /* func_00298A58 */
ENTER(0x298a58);
SET32(29, RW(29) + -32);
SET32(2, RW(0) + -1);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
wr64(c, (RW(29) + 16), RD(31));
wr32(c, (RW(17) + 0), RW(2));
SET64(3, (s32)rd32(c, (RW(4) + 4)));
SET64(31, 0x298a80); SET32(16, RW(3) + 128); MOD_F_00298400(c);
if (RD(2) == RD(0)) { SET64(16, rd64(c, (RW(29) + 0))); goto L_00298A98; }
SET64(3, rd8(c, (RW(16) + 4)));
SET32(2, RW(0) + 1);
wr32(c, (RW(17) + 0), RW(3));
SET64(16, rd64(c, (RW(29) + 0)));
L_00298A98:;
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_00298AA8(Ctx *c) { /* func_00298AA8 */
ENTER(0x298aa8);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
wr64(c, (RW(29) + 16), RD(31));
wr32(c, (RW(17) + 0), RW(0));
SET64(2, (s32)rd32(c, (RW(4) + 4)));
SET64(31, 0x298acc); SET32(16, RW(2) + 128); MOD_F_00298400(c);
if (RD(2) == RD(0)) { SET64(16, rd64(c, (RW(29) + 0))); goto L_00298AE4; }
SET64(3, (s16)rd16(c, (RW(16) + 8)));
SET32(2, RW(0) + 1);
wr32(c, (RW(17) + 0), RW(3));
SET64(16, rd64(c, (RW(29) + 0)));
L_00298AE4:;
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_00298AF8(c); return;
}

void MOD_F_00298AF8(Ctx *c) { /* func_00298AF8 */
ENTER(0x298af8);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
wr64(c, (RW(29) + 16), RD(31));
wr32(c, (RW(17) + 0), RW(0));
SET64(2, (s32)rd32(c, (RW(4) + 4)));
SET64(31, 0x298b1c); SET32(16, RW(2) + 128); MOD_F_00298400(c);
if (RD(2) == RD(0)) { SET64(16, rd64(c, (RW(29) + 0))); goto L_00298B34; }
SET64(3, (s32)rd32(c, (RW(16) + 12)));
SET32(2, RW(0) + 1);
wr32(c, (RW(17) + 0), RW(3));
SET64(16, rd64(c, (RW(29) + 0)));
L_00298B34:;
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_00298B48(c); return;
}

void MOD_F_00298B48(Ctx *c) { /* func_00298B48 */
ENTER(0x298b48);
SET32(29, RW(29) + -32);
SET64(2, (s64)(s32)0x4b0000);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) + RD(0));
SET32(5, RW(2) + 4712);
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x298b6c); SET64(17, RD(6) + RD(0)); MOD_F_0012AB88(c);
SET64(5, RD(16) + RD(0));
SET64(3, RD(2) + RD(0));
{ int t = RD(3) == RD(0); SET32(4, RW(3) + 4); if (t) goto L_00298B94; }
SET64(31, 0x298b84);  MOD_F_00298BA8(c);
SET64(5, RD(17) + RD(0));
SET64(31, 0x298b90); SET32(4, RW(2) + 1); MOD_F_00298BA8(c);
SET32(2, RW(0) + 1);
L_00298B94:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_00298BA8(Ctx *c) { /* func_00298BA8 */
ENTER(0x298ba8);
SET64(3, (s8)rd8(c, (RW(4) + 0)));
SET32(2, RW(0) + 46);
{ int t = RD(3) == RD(2); SET64(6, RD(0) + RD(0)); if (t) goto L_00298C24; }
SET32(2, RW(0) + 32);
if (RD(3) == RD(2)) { wr32(c, (RW(5) + 0), RW(6)); goto L_00298C28; }
if (RD(3) == RD(0)) { wr32(c, (RW(5) + 0), RW(6)); goto L_00298C28; }
SET32(2, RW(3) + -48);
SET64(2, RD(2) < (u64)(s64)10);
if (RD(2) == RD(0)) { wr32(c, (RW(5) + 0), RW(6)); goto L_00298C28; }
SET32(8, RW(0) + 46);
SET32(7, RW(0) + 32);
SET32(2, RW(6) << 2);
L_00298BE8:;
SET32(4, RW(4) + 1);
SET32(2, RW(2) + RW(6));
SET32(2, RW(2) << 1);
SET32(2, RW(2) + RW(3));
SET64(3, (s8)rd8(c, (RW(4) + 0)));
SET32(6, RW(2) + -48);
{ int t = RD(3) == RD(8); SET32(2, RW(3) + -48); if (t) goto L_00298C24; }
if (RD(3) == RD(7)) { wr32(c, (RW(5) + 0), RW(6)); goto L_00298C28; }
if (RD(3) == RD(0)) { wr32(c, (RW(5) + 0), RW(6)); goto L_00298C28; }
SET64(2, RD(2) < (u64)(s64)10);
if (RD(2) != RD(0)) { SET32(2, RW(6) << 2); { POLL(); goto L_00298BE8; } }
L_00298C24:;
wr32(c, (RW(5) + 0), RW(6));
L_00298C28:;
SET64(2, RD(4) + RD(0)); return;
}

void MOD_F_00298C30(Ctx *c) { /* func_00298C30 */
ENTER(0x298c30);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
wr64(c, (RW(29) + 16), RD(31));
wr32(c, (RW(17) + 0), RW(0));
SET64(2, (s32)rd32(c, (RW(4) + 4)));
SET64(31, 0x298c54); SET32(16, RW(2) + 176); MOD_F_00298400(c);
if (RD(2) == RD(0)) { SET64(16, rd64(c, (RW(29) + 0))); goto L_00298C6C; }
SET64(3, rd8(c, (RW(16) + 0)));
SET32(2, RW(0) + 1);
wr32(c, (RW(17) + 0), RW(3));
SET64(16, rd64(c, (RW(29) + 0)));
L_00298C6C:;
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_00298C80(c); return;
}

void MOD_F_00298C80(Ctx *c) { /* func_00298C80 */
ENTER(0x298c80);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
wr64(c, (RW(29) + 16), RD(31));
wr32(c, (RW(17) + 0), RW(0));
SET64(2, (s32)rd32(c, (RW(4) + 4)));
SET64(31, 0x298ca4); SET32(16, RW(2) + 176); MOD_F_00298400(c);
if (RD(2) == RD(0)) { SET64(16, rd64(c, (RW(29) + 0))); goto L_00298CBC; }
SET64(3, rd8(c, (RW(16) + 1)));
SET32(2, RW(0) + 1);
wr32(c, (RW(17) + 0), RW(3));
SET64(16, rd64(c, (RW(29) + 0)));
L_00298CBC:;
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_00298CD0(c); return;
}

void MOD_F_00298CD0(Ctx *c) { /* func_00298CD0 */
ENTER(0x298cd0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
wr64(c, (RW(29) + 16), RD(31));
wr32(c, (RW(17) + 0), RW(0));
SET64(2, (s32)rd32(c, (RW(4) + 4)));
SET64(31, 0x298cf4); SET32(16, RW(2) + 176); MOD_F_00298400(c);
if (RD(2) == RD(0)) { SET64(16, rd64(c, (RW(29) + 0))); goto L_00298D0C; }
SET64(3, rd8(c, (RW(16) + 2)));
SET32(2, RW(0) + 1);
wr32(c, (RW(17) + 0), RW(3));
SET64(16, rd64(c, (RW(29) + 0)));
L_00298D0C:;
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_00298D20(c); return;
}

void MOD_F_00298D20(Ctx *c) { /* func_00298D20 */
ENTER(0x298d20);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
wr64(c, (RW(29) + 16), RD(31));
wr32(c, (RW(17) + 0), RW(0));
SET64(2, (s32)rd32(c, (RW(4) + 4)));
SET64(31, 0x298d44); SET32(16, RW(2) + 176); MOD_F_00298400(c);
if (RD(2) == RD(0)) { SET64(16, rd64(c, (RW(29) + 0))); goto L_00298D5C; }
SET64(3, rd8(c, (RW(16) + 3)));
SET32(2, RW(0) + 1);
wr32(c, (RW(17) + 0), RW(3));
SET64(16, rd64(c, (RW(29) + 0)));
L_00298D5C:;
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_00298D70(c); return;
}

void MOD_F_00298D70(Ctx *c) { /* func_00298D70 */
ENTER(0x298d70);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(5) + RD(0));
wr64(c, (RW(29) + 24), RD(31));
wr32(c, (RW(18) + 0), RW(0));
SET64(2, (s32)rd32(c, (RW(16) + 4)));
SET64(31, 0x298d9c); SET32(17, RW(2) + 176); MOD_F_00298400(c);
if (RD(2) == RD(0)) { SET64(16, rd64(c, (RW(29) + 0))); goto L_00298DC4; }
SET64(3, (s32)rd32(c, (RW(16) + 12)));
SET64(3, RSD(3) < (s64)110);
{ int t = RD(3) != RD(0); SET64(2, RD(0) + RD(0)); if (t) goto L_00298DC0; }
SET64(3, (s32)rd32(c, (RW(17) + 4)));
SET32(2, RW(0) + 1);
wr32(c, (RW(18) + 0), RW(3));
L_00298DC0:;
SET64(16, rd64(c, (RW(29) + 0)));
L_00298DC4:;
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_00298DD8(Ctx *c) { /* func_00298DD8 */
ENTER(0x298dd8);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
wr64(c, (RW(29) + 16), RD(31));
wr32(c, (RW(17) + 0), RW(0));
SET64(2, (s32)rd32(c, (RW(4) + 4)));
SET64(31, 0x298dfc); SET32(16, RW(2) + 176); MOD_F_00298400(c);
if (RD(2) == RD(0)) { SET64(16, rd64(c, (RW(29) + 0))); goto L_00298E14; }
SET64(3, (s32)rd32(c, (RW(16) + 8)));
SET32(2, RW(0) + 1);
wr32(c, (RW(17) + 0), RW(3));
SET64(16, rd64(c, (RW(29) + 0)));
L_00298E14:;
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_00298E28(c); return;
}

void MOD_F_00298E28(Ctx *c) { /* func_00298E28 */
ENTER(0x298e28);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
wr64(c, (RW(29) + 16), RD(31));
wr32(c, (RW(17) + 0), RW(0));
SET64(2, (s32)rd32(c, (RW(4) + 4)));
SET64(31, 0x298e4c); SET32(16, RW(2) + 176); MOD_F_00298400(c);
if (RD(2) == RD(0)) { SET64(16, rd64(c, (RW(29) + 0))); goto L_00298E64; }
SET64(3, (s32)rd32(c, (RW(16) + 12)));
SET32(2, RW(0) + 1);
wr32(c, (RW(17) + 0), RW(3));
SET64(16, rd64(c, (RW(29) + 0)));
L_00298E64:;
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_00298E78(c); return;
}

void MOD_F_00298E78(Ctx *c) { /* func_00298E78 */
ENTER(0x298e78);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
wr64(c, (RW(29) + 16), RD(31));
wr32(c, (RW(17) + 0), RW(0));
SET64(2, (s32)rd32(c, (RW(4) + 4)));
SET64(31, 0x298e9c); SET32(16, RW(2) + 176); MOD_F_00298400(c);
if (RD(2) == RD(0)) { SET64(16, rd64(c, (RW(29) + 0))); goto L_00298EB4; }
SET64(3, (s32)rd32(c, (RW(16) + 16)));
SET32(2, RW(0) + 1);
wr32(c, (RW(17) + 0), RW(3));
SET64(16, rd64(c, (RW(29) + 0)));
L_00298EB4:;
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
SET64(6, RD(5) + RD(0));
SET64(5, (s32)rd32(c, (RW(4) + 4)));
wr32(c, (RW(6) + 0), RW(0));
SET64(2, RD(0) + RD(0));
SET64(3, (s32)rd32(c, (RW(4) + 12)));
SET64(3, RSD(3) < (s64)225);
{ int t = RD(3) != RD(0); SET32(5, RW(5) + 176); if (t) goto L_00298EF4; }
SET64(3, (s32)rd32(c, (RW(5) + 20)));
SET32(2, RW(0) + 1);
wr32(c, (RW(6) + 0), RW(3));
L_00298EF4:;
 return;
SET64(6, RD(5) + RD(0));
SET64(5, (s32)rd32(c, (RW(4) + 4)));
wr32(c, (RW(6) + 0), RW(0));
SET64(2, RD(0) + RD(0));
SET64(3, (s32)rd32(c, (RW(4) + 12)));
SET64(3, RSD(3) < (s64)225);
{ int t = RD(3) != RD(0); SET32(5, RW(5) + 176); if (t) goto L_00298F2C; }
SET64(3, (s32)rd32(c, (RW(5) + 24)));
SET32(2, RW(0) + 1);
wr32(c, (RW(6) + 0), RW(3));
L_00298F2C:;
 return;
MOD_F_00298F38(c); return;
}

void MOD_F_00298F38(Ctx *c) { /* func_00298F38 */
ENTER(0x298f38);
SET32(29, RW(29) + -32);
SET64(5, RD(5) & 0xff);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(6) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x298f58); wr8(c, (RW(16) + 0), (u8)RW(0)); MOD_F_00299028(c);
SET64(4, RD(16) + RD(0));
SET64(17, RD(2) + RD(0));
SET64(5, RD(0) + RD(0));
{ int t = RD(17) == RD(0); SET32(6, RW(0) + 13); if (t) goto L_00298F98; }
SET64(31, 0x298f74);  MOD_F_001273D0(c);
SET32(2, RW(0) + 1);
ldl(c, 3, (RW(17) + 7));
ldr(c, 3, (RW(17) + 0));
lwl(c, 4, (RW(17) + 11));
lwr(c, 4, (RW(17) + 8));
sdl(c, 3, (RW(16) + 7));
sdr(c, 3, (RW(16) + 0));
swl(c, 4, (RW(16) + 11));
swr(c, 4, (RW(16) + 8));
L_00298F98:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_00298FB0(c); return;
}

void MOD_F_00298FB0(Ctx *c) { /* func_00298FB0 */
ENTER(0x298fb0);
SET32(29, RW(29) + -32);
SET64(5, RD(5) & 0xff);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(6) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x298fd0); wr8(c, (RW(16) + 0), (u8)RW(0)); MOD_F_00299028(c);
SET64(4, RD(16) + RD(0));
SET64(17, RD(2) + RD(0));
SET64(5, RD(0) + RD(0));
{ int t = RD(17) == RD(0); SET32(6, RW(0) + 13); if (t) goto L_00299010; }
SET64(31, 0x298fec);  MOD_F_001273D0(c);
SET32(2, RW(0) + 1);
ldl(c, 3, (RW(17) + 19));
ldr(c, 3, (RW(17) + 12));
lwl(c, 4, (RW(17) + 23));
lwr(c, 4, (RW(17) + 20));
sdl(c, 3, (RW(16) + 7));
sdr(c, 3, (RW(16) + 0));
swl(c, 4, (RW(16) + 11));
swr(c, 4, (RW(16) + 8));
L_00299010:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_00299028(c); return;
}

void MOD_F_00299028(Ctx *c) { /* func_00299028 */
ENTER(0x299028);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x299044); SET64(17, (s32)rd32(c, (RW(4) + 4))); MOD_F_00298400(c);
SET64(5, RD(16) + RD(0));
{ int t = RD(2) == RD(0); SET64(4, RD(17) + RD(0)); if (t) goto L_00299068; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); { MOD_F_002986A0(c); return; }
L_00299068:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_00299080(c); return;
}

void MOD_F_00299080(Ctx *c) { /* func_00299080 */
ENTER(0x299080);
SET32(29, RW(29) + -32);
SET32(2, RW(0) + -1);
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(6) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) & 0xff);
wr32(c, (RW(18) + 0), RW(2));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x2990ac); SET64(5, RD(16) + RD(0)); MOD_F_00299028(c);
SET64(17, RD(2) + RD(0));
{ int t = RD(17) == RD(0); SET64(4, RD(16) + RD(0)); if (t) goto L_002990D8; }
SET64(31, 0x2990c0);  MOD_F_00299920(c);
SET32(3, RW(0) + 192);
{ int t = RD(2) != RD(3); SET64(2, RD(0) + RD(0)); if (t) goto L_002990D8; }
SET64(3, rd8(c, (RW(17) + 25)));
SET32(2, RW(0) + 1);
wr32(c, (RW(18) + 0), RW(3));
L_002990D8:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_002990F0(Ctx *c) { /* func_002990F0 */
ENTER(0x2990f0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(6) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) & 0xff);
wr32(c, (RW(18) + 0), RW(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x299118); SET64(5, RD(16) + RD(0)); MOD_F_00299028(c);
SET64(17, RD(2) + RD(0));
{ int t = RD(17) == RD(0); SET64(4, RD(16) + RD(0)); if (t) goto L_00299158; }
SET64(31, 0x29912c);  MOD_F_00299920(c);
SET32(3, RW(0) + 192);
{ int t = RD(2) == RD(3); SET32(4, RW(0) + 1); if (t) goto L_00299140; }
SET64(2, RD(0) + RD(0)); goto L_00299158;
L_00299140:;
SET64(3, rd8(c, (RW(17) + 25)));
{ int t = RD(3) != RD(4); SET64(2, RD(0) + RD(0)); if (t) goto L_00299158; }
SET64(3, rd8(c, (RW(17) + 26)));
SET32(2, RW(0) + 1);
wr32(c, (RW(18) + 0), RW(3));
L_00299158:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_00299170(Ctx *c) { /* func_00299170 */
ENTER(0x299170);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(6) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) & 0xff);
wr32(c, (RW(18) + 0), RW(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x299198); SET64(5, RD(16) + RD(0)); MOD_F_00299028(c);
SET64(17, RD(2) + RD(0));
{ int t = RD(17) == RD(0); SET64(4, RD(16) + RD(0)); if (t) goto L_002991C4; }
SET64(31, 0x2991ac);  MOD_F_00299920(c);
SET32(3, RW(0) + 192);
{ int t = RD(2) != RD(3); SET64(2, RD(0) + RD(0)); if (t) goto L_002991C4; }
SET64(3, rd8(c, (RW(17) + 27)));
SET32(2, RW(0) + 1);
wr32(c, (RW(18) + 0), RW(3));
L_002991C4:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
MOD_F_002991E0(c); return;
}

void MOD_F_002991E0(Ctx *c) { /* func_002991E0 */
ENTER(0x2991e0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(6) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) & 0xff);
wr32(c, (RW(18) + 0), RW(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x299208); SET64(5, RD(16) + RD(0)); MOD_F_00299028(c);
SET64(17, RD(2) + RD(0));
{ int t = RD(17) == RD(0); SET64(4, RD(16) + RD(0)); if (t) goto L_00299234; }
SET64(31, 0x29921c);  MOD_F_00299920(c);
SET32(3, RW(0) + 192);
{ int t = RD(2) != RD(3); SET64(2, RD(0) + RD(0)); if (t) goto L_00299234; }
SET64(3, (s32)rd32(c, (RW(17) + 28)));
SET32(2, RW(0) + 1);
wr32(c, (RW(18) + 0), RW(3));
L_00299234:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
MOD_F_00299250(c); return;
}

void MOD_F_00299250(Ctx *c) { /* func_00299250 */
ENTER(0x299250);
SET32(29, RW(29) + -32);
SET32(2, RW(0) + -1);
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(6) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) & 0xff);
wr32(c, (RW(18) + 0), RW(2));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x29927c); SET64(5, RD(16) + RD(0)); MOD_F_00299028(c);
SET64(17, RD(2) + RD(0));
{ int t = RD(17) == RD(0); SET64(4, RD(16) + RD(0)); if (t) goto L_002992A8; }
SET64(31, 0x299290);  MOD_F_00299920(c);
SET32(3, RW(0) + 224);
{ int t = RD(2) != RD(3); SET64(2, RD(0) + RD(0)); if (t) goto L_002992A8; }
SET64(3, rd8(c, (RW(17) + 25)));
SET32(2, RW(0) + 1);
wr32(c, (RW(18) + 0), RW(3));
L_002992A8:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_002992C0(Ctx *c) { /* func_002992C0 */
ENTER(0x2992c0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(6) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) & 0xff);
wr32(c, (RW(18) + 0), RW(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x2992e8); SET64(5, RD(16) + RD(0)); MOD_F_00299028(c);
SET64(17, RD(2) + RD(0));
{ int t = RD(17) == RD(0); SET64(4, RD(16) + RD(0)); if (t) goto L_0029931C; }
SET64(31, 0x2992fc);  MOD_F_00299920(c);
SET32(3, RW(0) + 224);
{ int t = RD(2) != RD(3); SET64(2, RD(0) + RD(0)); if (t) goto L_0029931C; }
SET64(3, rd16(c, (RW(17) + 26)));
SET32(2, RW(0) + 1);
SET64(4, RD(3) ^ 0xffff);
if (RD(4) == 0) SET64(3, RD(0));
wr32(c, (RW(18) + 0), RW(3));
L_0029931C:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
MOD_F_00299338(c); return;
}

void MOD_F_00299338(Ctx *c) { /* func_00299338 */
ENTER(0x299338);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(6) + RD(0));
wr64(c, (RW(29) + 24), RD(19));
SET64(19, RD(7) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) & 0xff);
wr32(c, (RW(18) + 0), RW(0));
wr32(c, (RW(19) + 0), RW(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 32), RD(31));
SET64(31, 0x29936c); SET64(5, RD(16) + RD(0)); MOD_F_00299028(c);
SET64(17, RD(2) + RD(0));
{ int t = RD(17) == RD(0); SET64(4, RD(16) + RD(0)); if (t) goto L_002993CC; }
SET64(31, 0x299380);  MOD_F_00299920(c);
SET32(3, RW(0) + 224);
{ int t = RD(2) != RD(3); SET64(2, RD(0) + RD(0)); if (t) goto L_002993CC; }
SET32(5, RW(17) + 28);
SET32(2, RW(0) + 1);
SET64(4, rd8(c, (RW(5) + 0)));
wr32(c, (RW(18) + 0), RW(4));
SET32(4, RW(4) << 4);
SET64(3, rd8(c, (RW(5) + 1)));
SET32(3, RW(3) >> 4);
SET64(4, RD(4) | RD(3));
wr32(c, (RW(18) + 0), RW(4));
SET64(3, rd8(c, (RW(5) + 1)));
wr32(c, (RW(19) + 0), RW(3));
SET32(3, RW(3) << 8);
SET64(4, rd8(c, (RW(5) + 2)));
SET64(3, RD(3) | RD(4));
SET64(3, RD(3) & 0xfff);
wr32(c, (RW(19) + 0), RW(3));
L_002993CC:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(31, rd64(c, (RW(29) + 32)));
SET32(29, RW(29) + 48); return;
}

void MOD_F_002993E8(Ctx *c) { /* func_002993E8 */
ENTER(0x2993e8);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(6) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) & 0xff);
wr32(c, (RW(18) + 0), RW(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x299410); SET64(5, RD(16) + RD(0)); MOD_F_00299028(c);
SET64(17, RD(2) + RD(0));
{ int t = RD(17) == RD(0); SET64(4, RD(16) + RD(0)); if (t) goto L_00299440; }
SET64(31, 0x299424);  MOD_F_00299920(c);
SET32(3, RW(0) + 224);
{ int t = RD(2) != RD(3); SET64(2, RD(0) + RD(0)); if (t) goto L_00299440; }
SET64(31, 0x299438); SET64(4, rd8(c, (RW(17) + 31))); MOD_F_00299830(c);
wr32(c, (RW(18) + 0), RW(2));
SET32(2, RW(0) + 1);
L_00299440:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_00299458(Ctx *c) { /* func_00299458 */
ENTER(0x299458);
SET32(29, RW(29) + -32);
SET32(2, RW(0) + -1);
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(6) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) & 0xff);
wr32(c, (RW(18) + 0), RW(2));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x299484); SET64(5, RD(16) + RD(0)); MOD_F_00299028(c);
SET64(17, RD(2) + RD(0));
SET64(4, RD(16) + RD(0));
{ int t = RD(17) == RD(0); SET64(5, RD(17) + RD(0)); if (t) goto L_002994B0; }
SET64(31, 0x29949c);  MOD_F_002998E0(c);
{ int t = RD(2) == RD(0); SET64(16, rd64(c, (RW(29) + 0))); if (t) goto L_002994B4; }
SET64(3, rd8(c, (RW(17) + 33)));
SET32(2, RW(0) + 1);
wr32(c, (RW(18) + 0), RW(3));
L_002994B0:;
SET64(16, rd64(c, (RW(29) + 0)));
L_002994B4:;
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_002994C8(Ctx *c) { /* func_002994C8 */
ENTER(0x2994c8);
SET32(29, RW(29) + -32);
SET32(2, RW(0) + -1);
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(6) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) & 0xff);
wr32(c, (RW(18) + 0), RW(2));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x2994f4); SET64(5, RD(16) + RD(0)); MOD_F_00299028(c);
SET64(17, RD(2) + RD(0));
SET64(4, RD(16) + RD(0));
{ int t = RD(17) == RD(0); SET64(5, RD(17) + RD(0)); if (t) goto L_00299520; }
SET64(31, 0x29950c);  MOD_F_002998E0(c);
{ int t = RD(2) == RD(0); SET64(16, rd64(c, (RW(29) + 0))); if (t) goto L_00299524; }
SET64(3, rd8(c, (RW(17) + 34)));
SET32(2, RW(0) + 1);
wr32(c, (RW(18) + 0), RW(3));
L_00299520:;
SET64(16, rd64(c, (RW(29) + 0)));
L_00299524:;
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_00299538(Ctx *c) { /* func_00299538 */
ENTER(0x299538);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(6) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) & 0xff);
wr32(c, (RW(18) + 0), RW(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x299560); SET64(5, RD(16) + RD(0)); MOD_F_00299028(c);
SET64(17, RD(2) + RD(0));
SET64(4, RD(16) + RD(0));
{ int t = RD(17) == RD(0); SET64(5, RD(17) + RD(0)); if (t) goto L_00299590; }
SET64(31, 0x299578);  MOD_F_002998E0(c);
{ int t = RD(2) == RD(0); SET64(16, rd64(c, (RW(29) + 0))); if (t) goto L_00299594; }
SET64(3, rd8(c, (RW(17) + 35)));
SET32(2, RW(0) + 1);
SET64(3, RD(3) & 0x1);
wr32(c, (RW(18) + 0), RW(3));
L_00299590:;
SET64(16, rd64(c, (RW(29) + 0)));
L_00299594:;
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_002995A8(Ctx *c) { /* func_002995A8 */
ENTER(0x2995a8);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(6) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) & 0xff);
wr32(c, (RW(18) + 0), RW(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x2995d0); SET64(5, RD(16) + RD(0)); MOD_F_00299028(c);
SET64(17, RD(2) + RD(0));
SET64(4, RD(16) + RD(0));
{ int t = RD(17) == RD(0); SET64(5, RD(17) + RD(0)); if (t) goto L_00299604; }
SET64(31, 0x2995e8);  MOD_F_002998E0(c);
{ int t = RD(2) == RD(0); SET64(16, rd64(c, (RW(29) + 0))); if (t) goto L_00299608; }
SET64(3, rd8(c, (RW(17) + 35)));
SET32(2, RW(0) + 1);
SET64(3, RD(3) & 0x10);
SET64(3, RD(0) < RD(3));
wr32(c, (RW(18) + 0), RW(3));
L_00299604:;
SET64(16, rd64(c, (RW(29) + 0)));
L_00299608:;
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
MOD_F_00299620(c); return;
}

void MOD_F_00299620(Ctx *c) { /* func_00299620 */
ENTER(0x299620);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(6) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) & 0xff);
wr32(c, (RW(18) + 0), RW(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x299648); SET64(5, RD(16) + RD(0)); MOD_F_00299028(c);
SET64(17, RD(2) + RD(0));
SET64(4, RD(16) + RD(0));
{ int t = RD(17) == RD(0); SET64(5, RD(17) + RD(0)); if (t) goto L_00299674; }
SET64(31, 0x299660);  MOD_F_002998E0(c);
{ int t = RD(2) == RD(0); SET64(16, rd64(c, (RW(29) + 0))); if (t) goto L_00299678; }
SET64(3, rd8(c, (RW(17) + 36)));
SET32(2, RW(0) + 1);
wr32(c, (RW(18) + 0), RW(3));
L_00299674:;
SET64(16, rd64(c, (RW(29) + 0)));
L_00299678:;
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
MOD_F_00299690(c); return;
}

void MOD_F_00299690(Ctx *c) { /* func_00299690 */
ENTER(0x299690);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(6) + RD(0));
wr64(c, (RW(29) + 24), RD(19));
SET32(19, RW(0) + -1);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) & 0xff);
wr32(c, (RW(18) + 0), RW(19));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 32), RD(31));
SET64(31, 0x2996c0); SET64(5, RD(16) + RD(0)); MOD_F_00299028(c);
SET64(17, RD(2) + RD(0));
SET64(4, RD(16) + RD(0));
{ int t = RD(17) == RD(0); SET64(5, RD(17) + RD(0)); if (t) goto L_002996F8; }
SET64(31, 0x2996d8);  MOD_F_002998E0(c);
{ int t = RD(2) == RD(0); SET64(16, rd64(c, (RW(29) + 0))); if (t) goto L_002996FC; }
SET64(2, rd8(c, (RW(17) + 37)));
SET64(3, RSD(2) < (s64)64);
{ int t = RD(3) != RD(0); wr32(c, (RW(18) + 0), RW(2)); if (t) goto L_002996F4; }
wr32(c, (RW(18) + 0), RW(19));
L_002996F4:;
SET32(2, RW(0) + 1);
L_002996F8:;
SET64(16, rd64(c, (RW(29) + 0)));
L_002996FC:;
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(31, rd64(c, (RW(29) + 32)));
SET32(29, RW(29) + 48); return;
MOD_F_00299718(c); return;
}

void MOD_F_00299718(Ctx *c) { /* func_00299718 */
ENTER(0x299718);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(6) + RD(0));
wr64(c, (RW(29) + 24), RD(19));
SET32(19, RW(0) + -1);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) & 0xff);
wr32(c, (RW(18) + 0), RW(19));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 32), RD(31));
SET64(31, 0x299748); SET64(5, RD(16) + RD(0)); MOD_F_00299028(c);
SET64(17, RD(2) + RD(0));
SET64(4, RD(16) + RD(0));
{ int t = RD(17) == RD(0); SET64(5, RD(17) + RD(0)); if (t) goto L_00299780; }
SET64(31, 0x299760);  MOD_F_002998E0(c);
{ int t = RD(2) == RD(0); SET64(16, rd64(c, (RW(29) + 0))); if (t) goto L_00299784; }
SET64(2, rd8(c, (RW(17) + 38)));
SET64(3, RSD(2) < (s64)64);
{ int t = RD(3) != RD(0); wr32(c, (RW(18) + 0), RW(2)); if (t) goto L_0029977C; }
wr32(c, (RW(18) + 0), RW(19));
L_0029977C:;
SET32(2, RW(0) + 1);
L_00299780:;
SET64(16, rd64(c, (RW(29) + 0)));
L_00299784:;
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(31, rd64(c, (RW(29) + 32)));
SET32(29, RW(29) + 48); return;
MOD_F_002997A0(c); return;
}

void MOD_F_002997A0(Ctx *c) { /* func_002997A0 */
ENTER(0x2997a0);
SET32(29, RW(29) + -48);
SET32(2, RW(0) + -1);
wr64(c, (RW(29) + 24), RD(19));
SET64(19, RD(6) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) & 0xff);
wr32(c, (RW(19) + 0), RW(2));
SET64(5, RD(16) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 16), RD(18));
wr64(c, (RW(29) + 32), RD(31));
SET64(31, 0x2997d4); SET64(18, RD(4) + RD(0)); MOD_F_00299028(c);
SET64(17, RD(2) + RD(0));
SET64(4, RD(16) + RD(0));
{ int t = RD(17) == RD(0); SET64(5, RD(17) + RD(0)); if (t) goto L_00299810; }
SET64(31, 0x2997ec);  MOD_F_002998E0(c);
{ int t = RD(2) == RD(0); SET64(16, rd64(c, (RW(29) + 0))); if (t) goto L_00299814; }
SET64(3, (s32)rd32(c, (RW(18) + 12)));
SET64(3, RSD(3) < (s64)210);
{ int t = RD(3) != RD(0); SET64(2, RD(0) + RD(0)); if (t) goto L_00299814; }
SET64(3, rd8(c, (RW(17) + 39)));
SET32(2, RW(0) + 1);
wr32(c, (RW(19) + 0), RW(3));
L_00299810:;
SET64(16, rd64(c, (RW(29) + 0)));
L_00299814:;
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(31, rd64(c, (RW(29) + 32)));
SET32(29, RW(29) + 48); return;
MOD_F_00299830(c); return;
}

void MOD_F_00299830(Ctx *c) { /* func_00299830 */
ENTER(0x299830);
SET32(4, RW(4) + -1);
SET64(2, RD(4) < (u64)(s64)8);
{ int t = RD(2) == RD(0);  if (t) { MOD_F_00299898(c); return; } }
SET32(2, RW(4) << 2);
SET64(3, (s64)(s32)0x4b0000);
SET32(3, RW(3) + RW(2));
SET64(3, (s32)rd32(c, (RW(3) + 4720)));
{ u32 t = RW(3);  switch (t) {  default: rt_jump(c, t); return; } }
}

void MOD_F_00299858(Ctx *c) { /* func_00299858 */
ENTER(0x299858);
SET32(2, RW(0) + 23976); return;
}

void MOD_F_00299860(Ctx *c) { /* func_00299860 */
ENTER(0x299860);
SET32(2, RW(0) + 24000); return;
}

void MOD_F_00299868(Ctx *c) { /* func_00299868 */
ENTER(0x299868);
SET32(2, RW(0) + 25000); return;
}

void MOD_F_00299870(Ctx *c) { /* func_00299870 */
ENTER(0x299870);
SET32(2, RW(0) + 29970); return;
}

void MOD_F_00299878(Ctx *c) { /* func_00299878 */
ENTER(0x299878);
SET32(2, RW(0) + 30000); return;
}

void MOD_F_00299880(Ctx *c) { /* func_00299880 */
ENTER(0x299880);
SET64(2, RD(0) | 0xc350); return;
}

void MOD_F_00299888(Ctx *c) { /* func_00299888 */
ENTER(0x299888);
SET64(2, RD(0) | 0xea24); return;
}

static void MOD_B_00299890(Ctx *c, u32 entry) { /* func_00299890 */
ENTER(entry);
switch (entry) { case 0x299898: goto L_00299898; }
SET64(2, RD(0) | 0xea60); return;
L_00299898:;
SET64(2, RD(0) + RD(0)); return;
}
void MOD_F_00299890(Ctx *c) { MOD_B_00299890(c, 0x299890); }
void MOD_F_00299898(Ctx *c) { MOD_B_00299890(c, 0x299898); }

void MOD_F_002998A0(Ctx *c) { /* func_002998A0 */
ENTER(0x2998a0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 8), RD(31));
SET64(31, 0x2998b4); SET64(16, RD(5) + RD(0)); MOD_F_00299920(c);
SET32(3, RW(0) + 192);
{ int t = RD(2) != RD(3); SET64(2, RD(0) + RD(0)); if (t) goto L_002998D0; }
SET64(3, rd8(c, (RW(16) + 32)));
SET64(2, RD(0) < RD(3));
SET64(3, RD(3) < (u64)(s64)2);
if (RD(3) == 0) SET64(2, RD(0));
L_002998D0:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_002998E0(Ctx *c) { /* func_002998E0 */
ENTER(0x2998e0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 8), RD(31));
SET64(31, 0x2998f4); SET64(16, RD(5) + RD(0)); MOD_F_00299920(c);
SET32(3, RW(0) + 224);
{ int t = RD(2) != RD(3); SET64(2, RD(0) + RD(0)); if (t) goto L_00299910; }
SET64(3, rd8(c, (RW(16) + 32)));
SET64(2, RD(0) < RD(3));
SET64(3, RD(3) < (u64)(s64)2);
if (RD(3) == 0) SET64(2, RD(0));
L_00299910:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_00299920(Ctx *c) { /* func_00299920 */
ENTER(0x299920);
SET64(5, RD(4) + RD(0));
SET32(2, RW(0) + 192);
SET32(3, RW(5) + -192);
SET32(4, RW(5) + -224);
SET64(3, RD(3) < (u64)(s64)32);
{ int t = RD(3) != RD(0); SET64(4, RD(4) < (u64)(s64)16); if (t) goto L_0029995C; }
{ int t = RD(4) != RD(0); SET32(2, RW(0) + 224); if (t) goto L_0029995C; }
SET32(2, RW(0) + 189);
{ int t = RD(5) == RD(2); SET32(3, RW(0) + 191); if (t) goto L_0029995C; }
{ int t = RD(5) != RD(3); SET64(2, RD(0) + RD(0)); if (t) goto L_0029995C; }
SET32(2, RW(0) + 189);
L_0029995C:;
 return;
MOD_F_00299968(c); return;
}

void MOD_F_00299968(Ctx *c) { /* func_00299968 */
ENTER(0x299968);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_00299980(c); return; }
MOD_F_00299980(c); return;
}

void MOD_F_00299980(Ctx *c) { /* func_00299980 */
ENTER(0x299980);
SET32(29, RW(29) + -16);
SET64(5, RD(0) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, (s64)(s32)0x410000);
SET32(16, RW(16) + -2504);
SET32(6, RW(0) + 200);
wr64(c, (RW(29) + 8), RD(31));
SET64(31, 0x2999a4); SET64(4, RD(16) + RD(0)); MOD_F_001273D0(c);
SET32(3, RW(0) + 8);
wr32(c, (RW(16) + 4), RW(3));
SET64(31, rd64(c, (RW(29) + 8)));
SET64(16, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_002999C0(c); return;
}

void MOD_F_002999C0(Ctx *c) { /* func_002999C0 */
ENTER(0x2999c0);
 return;
}

void MOD_F_002999C8(Ctx *c) { /* func_002999C8 */
ENTER(0x2999c8);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 8), RD(31));
SET64(31, 0x2999dc);  MOD_F_00299A20(c);
SET64(16, RD(2) + RD(0));
{ int t = RD(16) == RD(0); SET64(4, RD(16) + RD(0)); if (t) goto L_00299A10; }
SET64(31, 0x2999f0);  MOD_F_00299A70(c);
SET64(3, (s64)(s32)0x410000);
SET32(3, RW(3) + -2504);
SET32(5, RW(0) + 1);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(2, RD(16) + RD(0));
SET32(4, RW(4) + 1);
wr32(c, (RW(3) + 0), RW(4));
wr32(c, (RW(16) + 0), RW(5));
L_00299A10:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_00299A20(Ctx *c) { /* func_00299A20 */
ENTER(0x299a20);
SET64(2, (s64)(s32)0x410000);
SET64(6, RD(0) + RD(0));
SET32(2, RW(2) + -2504);
SET64(5, (s32)rd32(c, (RW(2) + 4)));
{ int t = RSD(5) <= 0; SET32(2, RW(2) + 8); if (t) goto L_00299A64; }
SET64(4, RD(2) + RD(0));
L_00299A40:;
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET64(2, RD(4) + RD(0));
{ int t = RD(3) == RD(0); SET32(4, RW(4) + 24); if (t) goto L_00299A68; }
SET32(6, RW(6) + 1);
SET64(2, RSD(6) < RSD(5));
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_00299A40; } }
L_00299A64:;
SET64(2, RD(0) + RD(0));
L_00299A68:;
 return;
}

void MOD_F_00299A70(Ctx *c) { /* func_00299A70 */
ENTER(0x299a70);
SET32(3, RW(4) + 20);
SET32(2, RW(4) + 8);
SET32(9, RW(0) + 31);
SET32(5, RW(0) + 100);
SET32(7, RW(0) + 1);
SET32(8, RW(0) + 64);
SET32(6, RW(0) + -128);
wr32(c, (RW(2) + 8), RW(5));
wr32(c, (RW(2) + 4), RW(9));
wr32(c, (RW(2) + 0), RW(0));
wr32(c, (RW(4) + 4), RW(7));
wr8(c, (RW(3) + 2), (u8)RW(6));
wr8(c, (RW(3) + 1), (u8)RW(8));
wr8(c, (RW(3) + 0), (u8)RW(0)); return;
MOD_F_00299AB0(c); return;
}

void MOD_F_00299AB0(Ctx *c) { /* func_00299AB0 */
ENTER(0x299ab0);
{ int t = RD(4) == RD(0);  if (t) goto L_00299AD0; }
wr32(c, (RW(4) + 0), RW(0));
SET64(3, (s64)(s32)0x410000);
SET32(3, RW(3) + -2504);
SET64(2, (s32)rd32(c, (RW(3) + 0)));
SET32(2, RW(2) + -1);
wr32(c, (RW(3) + 0), RW(2));
L_00299AD0:;
 return;
}

void MOD_F_00299AD8(Ctx *c) { /* func_00299AD8 */
ENTER(0x299ad8);
SET32(29, RW(29) + -16);
SET64(7, RD(6) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(31));
SET32(2, RW(16) + 8);
SET64(6, (s32)rd32(c, (RW(2) + 8)));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x299b00); SET64(5, (s32)rd32(c, (RW(2) + 4))); MOD_F_0026B140(c);
wr32(c, (RW(16) + 4), RW(0));
SET64(31, rd64(c, (RW(29) + 8)));
SET64(16, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_00299B18(c); return;
}

static void MOD_B_00299B18(Ctx *c, u32 entry) { /* func_00299B18 */
ENTER(entry);
switch (entry) { case 0x299b40: goto L_00299B40; }
SET32(29, RW(29) + -16);
SET64(2, RD(4) + RD(0));
wr64(c, (RW(29) + 0), RD(31));
SET64(4, RD(6) + RD(0));
SET64(7, rd8(c, (RW(2) + 22)));
SET64(5, rd8(c, (RW(2) + 20)));
SET64(6, rd8(c, (RW(2) + 21)));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_0026B390(c); return; }
L_00299B40:;
SET32(29, RW(29) + -16);
SET64(2, RD(4) + RD(0));
wr64(c, (RW(29) + 0), RD(31));
SET64(4, RD(6) + RD(0));
SET64(7, rd8(c, (RW(2) + 22)));
SET64(5, rd8(c, (RW(2) + 20)));
SET64(6, rd8(c, (RW(2) + 21)));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_0026B5E8(c); return; }
}
void MOD_F_00299B18(Ctx *c) { MOD_B_00299B18(c, 0x299b18); }
void MOD_F_00299B40(Ctx *c) { MOD_B_00299B18(c, 0x299b40); }

void MOD_F_00299B68(Ctx *c) { /* func_00299B68 */
ENTER(0x299b68);
SET64(2, (s32)rd32(c, (RW(4) + 4))); return;
}

void MOD_F_00299B70(Ctx *c) { /* func_00299B70 */
ENTER(0x299b70);
SET32(2, RW(4) + 8);
SET32(3, RW(0) + 1);
wr32(c, (RW(2) + 8), RW(6));
wr32(c, (RW(2) + 0), RW(7));
wr32(c, (RW(2) + 4), RW(5));
wr32(c, (RW(4) + 4), RW(3)); return;
MOD_F_00299B90(c); return;
}

void MOD_F_00299B90(Ctx *c) { /* func_00299B90 */
ENTER(0x299b90);
SET32(4, RW(4) + 8);
SET64(2, (s32)rd32(c, (RW(4) + 0)));
wr32(c, (RW(7) + 0), RW(2));
SET64(3, (s32)rd32(c, (RW(4) + 4)));
wr32(c, (RW(5) + 0), RW(3));
SET64(2, (s32)rd32(c, (RW(4) + 8)));
wr32(c, (RW(6) + 0), RW(2)); return;
}

void MOD_F_00299BB0(Ctx *c) { /* func_00299BB0 */
ENTER(0x299bb0);
SET32(4, RW(4) + 20);
wr8(c, (RW(4) + 2), (u8)RW(7));
wr8(c, (RW(4) + 0), (u8)RW(5));
wr8(c, (RW(4) + 1), (u8)RW(6)); return;
MOD_F_00299BC8(c); return;
}

void MOD_F_00299BC8(Ctx *c) { /* func_00299BC8 */
ENTER(0x299bc8);
SET32(4, RW(4) + 20);
SET64(2, rd8(c, (RW(4) + 0)));
wr8(c, (RW(5) + 0), (u8)RW(2));
SET64(3, rd8(c, (RW(4) + 1)));
wr8(c, (RW(6) + 0), (u8)RW(3));
SET64(2, rd8(c, (RW(4) + 2)));
wr8(c, (RW(7) + 0), (u8)RW(2)); return;
}

void MOD_F_00299BE8(Ctx *c) { /* func_00299BE8 */
ENTER(0x299be8);
SET32(29, RW(29) + -16);
SET64(2, RD(4) + RD(0));
wr64(c, (RW(29) + 0), RD(31));
wr32(c, (RW(2) + 72), RW(8));
SET64(31, rd64(c, (RW(29) + 0)));
wr32(c, (RW(2) + 68), RW(7));
SET32(29, RW(29) + 16); { MOD_F_0029A9C8(c); return; }
SET64(3, (s32)rd32(c, (RW(4) + 8)));
SET64(2, (s32)rd32(c, (RW(4) + 12)));
SET32(3, RW(3) + -1);
SET64(5, (s32)rd32(c, (RW(4) + 0)));
mul_s(c, 0, 3, RSW(2), RSW(3));
SET32(2, RW(0) - RW(2));
wr32(c, (RW(4) + 12), RW(2));
SET32(5, RW(5) + RW(3));
wr32(c, (RW(4) + 0), RW(5)); return;
SET64(3, (s32)rd32(c, (RW(4) + 8)));
SET64(2, (s32)rd32(c, (RW(4) + 12)));
SET32(3, RW(3) + -1);
SET64(5, (s32)rd32(c, (RW(4) + 0)));
mul_s(c, 0, 3, RSW(2), RSW(3));
SET32(2, RW(0) - RW(2));
wr32(c, (RW(4) + 12), RW(2));
SET32(5, RW(5) + RW(3));
wr32(c, (RW(4) + 0), RW(5)); return;
}

void MOD_F_00299C58(Ctx *c) { /* func_00299C58 */
ENTER(0x299c58);
SET32(29, RW(29) + -16);
SET32(2, RW(0) + 97);
wr64(c, (RW(29) + 0), RD(31));
SET64(3, (s32)rd32(c, (RW(4) + 4)));
{ int t = RD(3) == RD(2); SET64(2, RSD(3) < (s64)98); if (t) goto L_00299D20; }
{ int t = RD(2) == RD(0); SET32(2, RW(0) + 257); if (t) goto L_00299CC0; }
SET32(2, RW(0) + 49);
{ int t = RD(3) == RD(2); SET64(2, RSD(3) < (s64)50); if (t) goto L_00299D20; }
{ int t = RD(2) == RD(0); SET32(2, RW(0) + 65); if (t) goto L_00299CA8; }
SET32(2, RW(0) + 17);
{ int t = RD(3) == RD(2); SET32(2, RW(0) + 33); if (t) goto L_00299D20; }
{ int t = RD(3) == RD(2); SET64(6, (s64)(s32)0x4b0000); if (t) goto L_00299D08; }
SET64(4, RD(0) + RD(0)); goto L_00299D14;
L_00299CA8:;
{ int t = RD(3) == RD(2); SET32(2, RW(0) + 81); if (t) goto L_00299D20; }
{ int t = RD(3) == RD(2); SET64(6, (s64)(s32)0x4b0000); if (t) goto L_00299D20; }
SET64(4, RD(0) + RD(0)); goto L_00299D14;
L_00299CC0:;
{ int t = RD(3) == RD(2); SET32(2, RW(0) + 1); if (t) goto L_00299D24; }
SET64(2, RSD(3) < (s64)258);
{ int t = RD(2) == RD(0); SET32(2, RW(0) + 273); if (t) goto L_00299CF0; }
SET32(2, RW(0) + 113);
{ int t = RD(3) == RD(2); SET32(2, RW(0) + 241); if (t) goto L_00299D20; }
{ int t = RD(3) == RD(2); SET64(6, (s64)(s32)0x4b0000); if (t) goto L_00299D20; }
SET64(4, RD(0) + RD(0)); goto L_00299D14;
L_00299CF0:;
{ int t = RD(3) == RD(2); SET32(2, RW(0) + 4097); if (t) goto L_00299D20; }
{ int t = RD(3) != RD(2); SET64(6, (s64)(s32)0x4b0000); if (t) goto L_00299D10; }
SET64(2, RD(0) + RD(0)); goto L_00299D24;
L_00299D08:;
SET32(2, RW(0) + 1); goto L_00299D24;
L_00299D10:;
SET64(4, RD(0) + RD(0));
L_00299D14:;
SET32(6, RW(6) + 4752);
SET64(31, 0x299d20); SET64(5, RD(0) + RD(0)); MOD_F_0029A5B8(c);
L_00299D20:;
SET64(2, RD(0) + RD(0));
L_00299D24:;
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_00299D30(Ctx *c) { /* func_00299D30 */
ENTER(0x299d30);
SET32(29, RW(29) + -16);
SET32(2, RW(0) + 4);
wr64(c, (RW(29) + 0), RD(16));
SET32(16, RW(0) + 81);
{ int t = RD(5) == RD(16); wr64(c, (RW(29) + 8), RD(31)); if (t) goto L_00299D6C; }
SET32(3, RW(0) + 97);
{ int t = RD(5) == RD(3); SET32(2, RW(0) + 5); if (t) goto L_00299D6C; }
SET64(31, 0x299d5c);  MOD_F_0029A670(c);
SET32(4, RW(0) + 5);
SET64(3, RD(2) ^ RD(16));
SET32(2, RW(0) + 4);
if (RD(3) != 0) SET64(2, RD(4));
L_00299D6C:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 16); return;
MOD_F_00299D80(c); return;
}

void MOD_F_00299D80(Ctx *c) { /* func_00299D80 */
ENTER(0x299d80);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_00299D98(c); return; }
MOD_F_00299D98(c); return;
}

void MOD_F_00299D98(Ctx *c) { /* func_00299D98 */
ENTER(0x299d98);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(6) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
SET64(5, RD(18) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x299dc0); SET64(16, RD(4) + RD(0)); MOD_F_00299F10(c);
SET32(3, RW(0) + 1);
if (RD(2) != RD(3)) { SET64(16, rd64(c, (RW(29) + 0))); { MOD_F_00299EF8(c); return; } }
SET64(2, RD(18) < (u64)(s64)101);
{ int t = RD(2) == RD(0); wr32(c, (RW(16) + 60), RW(18)); if (t) { MOD_F_00299ED0(c); return; } }
SET32(2, RW(18) << 2);
SET64(3, (s64)(s32)0x4b0000);
SET32(3, RW(3) + RW(2));
SET64(3, (s32)rd32(c, (RW(3) + 4864)));
{ u32 t = RW(3);  switch (t) {  default: rt_jump(c, t); return; } }
}

static void MOD_B_00299DF0(Ctx *c, u32 entry) { /* func_00299DF0 */
ENTER(entry);
switch (entry) { case 0x299e10: goto L_00299E10; case 0x299e30: goto L_00299E30; case 0x299e50: goto L_00299E50; case 0x299e70: goto L_00299E70; case 0x299e90: goto L_00299E90; case 0x299eb0: goto L_00299EB0; case 0x299ed0: goto L_00299ED0; case 0x299ef8: goto L_00299EF8; }
SET64(4, RD(16) + RD(0));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(5, RD(17) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); { MOD_F_00299F90(c); return; }
L_00299E10:;
SET64(4, RD(16) + RD(0));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(5, RD(17) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); { MOD_F_0029A080(c); return; }
L_00299E30:;
SET64(4, RD(16) + RD(0));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(5, RD(17) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); { MOD_F_0029A0A0(c); return; }
L_00299E50:;
SET64(4, RD(16) + RD(0));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(5, RD(17) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); { MOD_F_0029A0C0(c); return; }
L_00299E70:;
SET64(4, RD(16) + RD(0));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(5, RD(17) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); { MOD_F_0029A0E0(c); return; }
L_00299E90:;
SET64(4, RD(16) + RD(0));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(5, RD(17) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); { MOD_F_0029A0F8(c); return; }
L_00299EB0:;
SET64(4, RD(16) + RD(0));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(5, RD(17) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); { MOD_F_00299FB0(c); return; }
L_00299ED0:;
SET64(4, RD(16) + RD(0));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(5, RD(17) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(6, (s64)(s32)0x4b0000);
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(6, RW(6) + 4800);
SET32(29, RW(29) + 32); { MOD_F_0029A5B8(c); return; }
L_00299EF8:;
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
MOD_F_00299F10(c); return;
}
void MOD_F_00299DF0(Ctx *c) { MOD_B_00299DF0(c, 0x299df0); }
void MOD_F_00299E10(Ctx *c) { MOD_B_00299DF0(c, 0x299e10); }
void MOD_F_00299E30(Ctx *c) { MOD_B_00299DF0(c, 0x299e30); }
void MOD_F_00299E50(Ctx *c) { MOD_B_00299DF0(c, 0x299e50); }
void MOD_F_00299E70(Ctx *c) { MOD_B_00299DF0(c, 0x299e70); }
void MOD_F_00299E90(Ctx *c) { MOD_B_00299DF0(c, 0x299e90); }
void MOD_F_00299EB0(Ctx *c) { MOD_B_00299DF0(c, 0x299eb0); }
void MOD_F_00299ED0(Ctx *c) { MOD_B_00299DF0(c, 0x299ed0); }
void MOD_F_00299EF8(Ctx *c) { MOD_B_00299DF0(c, 0x299ef8); }

void MOD_F_00299F10(Ctx *c) { /* func_00299F10 */
ENTER(0x299f10);
SET32(29, RW(29) + -16);
SET32(3, RW(0) + 100);
wr64(c, (RW(29) + 0), RD(16));
SET32(16, RW(0) + 1);
wr64(c, (RW(29) + 8), RD(31));
SET64(6, (s32)rd32(c, (RW(4) + 60)));
{ int t = RD(6) == RD(3); SET64(2, RD(0) + RD(0)); if (t) { MOD_F_00299F7C(c); return; } }
{ int t = RD(6) != RD(5); SET64(2, RD(16) + RD(0)); if (t) { MOD_F_00299F7C(c); return; } }
SET64(2, RD(5) < (u64)(s64)101);
{ int t = RD(2) == RD(0); SET64(2, RD(16) + RD(0)); if (t) { MOD_F_00299F7C(c); return; } }
SET32(2, RW(5) << 2);
SET64(3, (s64)(s32)0x4b0000);
SET32(3, RW(3) + RW(2));
SET64(3, (s32)rd32(c, (RW(3) + 5280)));
{ u32 t = RW(3);  switch (t) {  default: rt_jump(c, t); return; } }
MOD_F_00299F60(c); return;
}

static void MOD_B_00299F60(Ctx *c, u32 entry) { /* func_00299F60 */
ENTER(entry);
switch (entry) { case 0x299f74: goto L_00299F74; case 0x299f78: goto L_00299F78; case 0x299f7c: goto L_00299F7C; }
SET64(31, 0x299f68); SET64(4, (s32)rd32(c, (RW(4) + 52))); MOD_F_00299B68(c);
SET32(3, RW(0) + 1);
{ int t = RD(2) == RD(3); SET64(2, RD(16) + RD(0)); if (t) goto L_00299F7C; }
L_00299F74:;
SET64(16, RD(0) + RD(0));
L_00299F78:;
SET64(2, RD(16) + RD(0));
L_00299F7C:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 16); return;
MOD_F_00299F90(c); return;
}
void MOD_F_00299F60(Ctx *c) { MOD_B_00299F60(c, 0x299f60); }
void MOD_F_00299F74(Ctx *c) { MOD_B_00299F60(c, 0x299f74); }
void MOD_F_00299F78(Ctx *c) { MOD_B_00299F60(c, 0x299f78); }
void MOD_F_00299F7C(Ctx *c) { MOD_B_00299F60(c, 0x299f7c); }

static void MOD_B_00299F90(Ctx *c, u32 entry) { /* func_00299F90 */
ENTER(entry);
switch (entry) { case 0x299fb0: goto L_00299FB0; }
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(6, (s32)rd32(c, (RW(4) + 64)));
SET64(5, (s32)rd32(c, (RW(5) + 76)));
SET64(4, (s32)rd32(c, (RW(4) + 40)));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_0029B208(c); return; }
L_00299FB0:;
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(4, (s32)rd32(c, (RW(4) + 64)));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); goto L_00299FC8;
L_00299FC8:;
SET32(5, RW(0) + 15);
SET32(2, RW(4) + 15);
L_00299FD0:;
SET32(5, RW(5) + -1);
wr8(c, (RW(2) + 0), (u8)RW(0));
{ int t = RSD(5) >= 0; SET32(2, RW(2) + -1); if (t) { POLL(); goto L_00299FD0; } }
SET64(1, (s64)(s32)0x3f140000);
SET64(1, RD(1) | 0xfdf3);
c->f[2].u = RW(1);
SET32(5, RW(0) + 16);
SET64(1, (s64)(s32)0x4f000000);
c->f[1].u = RW(1);
SET64(7, (s64)(s32)0x80000000);
L_0029A008:;
SET32(2, RW(5) + -16);
SET32(6, RW(4) + RW(5));
c->f[0].u = RW(2);
c->f[0].f = (f32)(s32)c->f[0].u;
SET32(5, RW(5) + 1);
c->f[0].f = fpu(F(0) * F(2));
c->fcc = F(1) <= F(0);
c->f[3].u = (u32)fpu_cvtw(F(0));
SET64(2, (s32)c->f[3].u);
{ int t = !c->fcc; SET64(3, RSD(5) < (s64)236); if (t) goto L_0029A044; }
c->f[0].f = fpu(F(0) - F(1));
c->f[3].u = (u32)fpu_cvtw(F(0));
SET64(2, (s32)c->f[3].u);
SET64(2, RD(2) | RD(7));
L_0029A044:;
{ int t = RD(3) != RD(0); wr8(c, (RW(6) + 0), (u8)RW(2)); if (t) { POLL(); goto L_0029A008; } }
SET32(5, RW(0) + 236);
SET32(6, RW(0) + -128);
L_0029A058:;
SET32(3, RW(4) + RW(5));
SET32(5, RW(5) + 1);
SET64(2, RSD(5) < (s64)256);
{ int t = RD(2) != RD(0); wr8(c, (RW(3) + 0), (u8)RW(6)); if (t) { POLL(); goto L_0029A058; } }
 return;
MOD_F_0029A080(c); return;
}
void MOD_F_00299F90(Ctx *c) { MOD_B_00299F90(c, 0x299f90); }
void MOD_F_00299FB0(Ctx *c) { MOD_B_00299F90(c, 0x299fb0); }

static void MOD_B_0029A080(Ctx *c, u32 entry) { /* func_0029A080 */
ENTER(entry);
switch (entry) { case 0x29a0a0: goto L_0029A0A0; case 0x29a0c0: goto L_0029A0C0; case 0x29a0e0: goto L_0029A0E0; case 0x29a0f8: goto L_0029A0F8; }
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(6, (s32)rd32(c, (RW(4) + 64)));
SET64(5, (s32)rd32(c, (RW(5) + 76)));
SET64(4, (s32)rd32(c, (RW(4) + 52)));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_00299AD8(c); return; }
L_0029A0A0:;
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(6, (s32)rd32(c, (RW(4) + 64)));
SET64(5, (s32)rd32(c, (RW(5) + 76)));
SET64(4, (s32)rd32(c, (RW(4) + 52)));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_00299B18(c); return; }
L_0029A0C0:;
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(6, (s32)rd32(c, (RW(4) + 64)));
SET64(5, (s32)rd32(c, (RW(5) + 76)));
SET64(4, (s32)rd32(c, (RW(4) + 52)));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_00299B40(c); return; }
L_0029A0E0:;
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(4, (s32)rd32(c, (RW(4) + 64)));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_0026B848(c); return; }
L_0029A0F8:;
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(4, (s32)rd32(c, (RW(4) + 64)));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_0026B840(c); return; }
}
void MOD_F_0029A080(Ctx *c) { MOD_B_0029A080(c, 0x29a080); }
void MOD_F_0029A0A0(Ctx *c) { MOD_B_0029A080(c, 0x29a0a0); }
void MOD_F_0029A0C0(Ctx *c) { MOD_B_0029A080(c, 0x29a0c0); }
void MOD_F_0029A0E0(Ctx *c) { MOD_B_0029A080(c, 0x29a0e0); }
void MOD_F_0029A0F8(Ctx *c) { MOD_B_0029A080(c, 0x29a0f8); }

void MOD_F_0029A110(Ctx *c) { /* func_0029A110 */
ENTER(0x29a110);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x29a130); SET64(4, (s32)rd32(c, (RW(16) + 40))); MOD_F_0029B5D8(c);
SET64(6, (s64)(s32)0x4b0000);
SET32(3, RW(0) + 1);
SET64(4, RD(16) + RD(0));
SET32(5, RW(0) + 16);
{ int t = RD(2) == RD(3); SET32(6, RW(6) + 5688); if (t) goto L_0029A160; }
SET64(5, RD(17) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); { MOD_F_0029A5B8(c); return; }
L_0029A160:;
SET64(31, 0x29a168);  MOD_F_0029BB48(c);
SET64(4, RD(16) + RD(0));
SET64(5, RD(17) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); { MOD_F_00299F90(c); return; }
MOD_F_0029A188(c); return;
}

void MOD_F_0029A188(Ctx *c) { /* func_0029A188 */
ENTER(0x29a188);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x29a1a8); SET64(4, (s32)rd32(c, (RW(16) + 40))); MOD_F_0029B5D8(c);
SET64(6, (s64)(s32)0x4b0000);
SET32(3, RW(0) + 1);
SET64(4, RD(16) + RD(0));
SET32(5, RW(0) + 32);
{ int t = RD(2) == RD(3); SET32(6, RW(6) + 5736); if (t) goto L_0029A1D8; }
SET64(5, RD(17) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); { MOD_F_0029A5B8(c); return; }
L_0029A1D8:;
SET64(31, 0x29a1e0);  MOD_F_0029BB48(c);
SET64(4, RD(16) + RD(0));
SET64(5, RD(17) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); { MOD_F_00299F90(c); return; }
MOD_F_0029A200(c); return;
}

void MOD_F_0029A200(Ctx *c) { /* func_0029A200 */
ENTER(0x29a200);
SET32(2, RW(0) + 17); return;
}

void MOD_F_0029A208(Ctx *c) { /* func_0029A208 */
ENTER(0x29a208);
SET32(29, RW(29) + -16);
SET64(2, (s64)(s32)0x410000);
wr64(c, (RW(29) + 0), RD(16));
SET32(16, RW(2) + -2304);
SET64(3, (s32)rd32(c, (RW(16) + 0)));
{ int t = RSD(3) > 0; wr64(c, (RW(29) + 8), RD(31)); if (t) goto L_0029A268; }
SET64(31, 0x29a22c);  MOD_F_0029A278(c);
SET64(3, (s64)(s32)0x540000);
SET32(3, RW(3) + -29792);
SET64(31, 0x29a23c); wr32(c, (RW(3) + 0), RW(2)); MOD_F_0029A288(c);
SET64(31, 0x29a244);  MOD_F_0029AB00(c);
SET64(31, 0x29a24c);  MOD_F_0029AC90(c);
SET64(31, 0x29a254);  MOD_F_00299968(c);
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET64(3, (s64)(s32)0x410000);
wr32(c, (RW(3) + -2300), RW(0));
SET32(2, RW(2) + 1);
wr32(c, (RW(16) + 0), RW(2));
L_0029A268:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_0029A278(Ctx *c) { /* func_0029A278 */
ENTER(0x29a278);
SET64(2, (s64)(s32)0x4b0000);
SET32(2, RW(2) + 5784); return;
MOD_F_0029A288(c); return;
}

void MOD_F_0029A288(Ctx *c) { /* func_0029A288 */
ENTER(0x29a288);
SET32(29, RW(29) + -16);
SET64(5, RD(0) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, (s64)(s32)0x410000);
SET32(16, RW(16) + -2296);
SET32(6, RW(0) + 1000);
wr64(c, (RW(29) + 8), RD(31));
SET64(31, 0x29a2ac); SET64(4, RD(16) + RD(0)); MOD_F_001273D0(c);
SET32(3, RW(0) + 8);
wr32(c, (RW(16) + 4), RW(3));
SET64(31, 0x29a2bc); SET32(4, RW(0) + 1); MOD_F_0029A5F8(c);
SET64(31, 0x29a2c4);  MOD_F_00269AD8(c);
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 16); { MOD_F_00269B70(c); return; }
MOD_F_0029A2D8(c); return;
}

void MOD_F_0029A2D8(Ctx *c) { /* func_0029A2D8 */
ENTER(0x29a2d8);
SET32(29, RW(29) + -16);
SET64(2, (s64)(s32)0x410000);
wr64(c, (RW(29) + 0), RD(16));
SET32(16, RW(2) + -2304);
SET64(3, (s32)rd32(c, (RW(16) + 0)));
{ int t = RSD(3) <= 0; wr64(c, (RW(29) + 8), RD(31)); if (t) goto L_0029A320; }
SET64(31, 0x29a2fc);  MOD_F_0029ACE8(c);
SET64(31, 0x29a304);  MOD_F_002999C0(c);
SET64(31, 0x29a30c);  MOD_F_0029AB18(c);
SET64(31, 0x29a314);  MOD_F_00269B10(c);
SET64(2, (s32)rd32(c, (RW(16) + 0)));
SET32(2, RW(2) + -1);
wr32(c, (RW(16) + 0), RW(2));
L_0029A320:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_0029A330(Ctx *c) { /* func_0029A330 */
ENTER(0x29a330);
SET64(2, (s64)(s32)0x410000);
SET32(2, RW(2) + -2288);
wr32(c, (RW(2) + 4), RW(5));
wr32(c, (RW(2) + 0), RW(4)); return;
MOD_F_0029A348(c); return;
}

void MOD_F_0029A348(Ctx *c) { /* func_0029A348 */
ENTER(0x29a348);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(6) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(7) + RD(0));
wr64(c, (RW(29) + 16), RD(18));
wr64(c, (RW(29) + 24), RD(19));
SET64(19, RD(5) + RD(0));
wr64(c, (RW(29) + 32), RD(20));
wr64(c, (RW(29) + 40), RD(31));
SET64(31, 0x29a378); SET64(20, RD(4) + RD(0)); MOD_F_0029A460(c);
SET64(18, RD(2) + RD(0));
SET64(4, RD(19) + RD(0));
SET64(5, RD(16) + RD(0));
{ int t = RD(18) == RD(0); SET64(6, RD(17) + RD(0)); if (t) goto L_0029A43C; }
SET64(31, 0x29a394);  MOD_F_0029A558(c);
SET32(3, RW(0) + 1);
SET64(4, RD(0) + RD(0));
SET64(5, RD(20) + RD(0));
{ int t = RD(2) == RD(3); SET64(6, RD(19) + RD(0)); if (t) goto L_0029A3C0; }
SET64(6, (s64)(s32)0x4b0000);
SET64(5, RD(0) + RD(0));
SET64(31, 0x29a3b8); SET32(6, RW(6) + 5840); MOD_F_0029A5B8(c);
SET64(2, RD(0) + RD(0)); goto L_0029A43C;
L_0029A3C0:;
SET64(31, 0x29a3c8); SET64(4, RD(18) + RD(0)); MOD_F_0029A4B0(c);
SET64(31, 0x29a3d0);  MOD_F_0029ACF0(c);
SET64(6, (s64)(s32)0x4b0000);
SET64(5, RD(0) + RD(0));
SET32(6, RW(6) + 5888);
{ int t = RD(2) == RD(0); SET64(4, RD(0) + RD(0)); if (t) goto L_0029A40C; }
SET64(31, 0x29a3ec); wr32(c, (RW(18) + 40), RW(2)); MOD_F_002999C8(c);
SET64(6, (s64)(s32)0x4b0000);
SET64(7, RD(2) + RD(0));
SET64(2, (s64)(s32)0x410000);
SET32(8, RW(2) + -2296);
SET32(6, RW(6) + 5920);
SET64(5, RD(0) + RD(0));
{ int t = RD(7) != RD(0); SET64(4, RD(0) + RD(0)); if (t) goto L_0029A428; }
L_0029A40C:;
SET64(31, 0x29a414);  MOD_F_0029A5B8(c);
SET64(31, 0x29a41c); SET64(4, RD(18) + RD(0)); MOD_F_0029A568(c);
SET64(2, RD(0) + RD(0)); goto L_0029A43C;
L_0029A428:;
SET64(3, (s32)rd32(c, (RW(8) + 0)));
SET64(2, RD(18) + RD(0));
wr32(c, (RW(18) + 52), RW(7));
SET32(3, RW(3) + 1);
wr32(c, (RW(8) + 0), RW(3));
L_0029A43C:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(20, rd64(c, (RW(29) + 32)));
SET64(31, rd64(c, (RW(29) + 40)));
SET32(29, RW(29) + 48); return;
MOD_F_0029A460(c); return;
}

void MOD_F_0029A460(Ctx *c) { /* func_0029A460 */
ENTER(0x29a460);
SET64(2, (s64)(s32)0x410000);
SET64(6, RD(0) + RD(0));
SET32(2, RW(2) + -2296);
SET64(5, (s32)rd32(c, (RW(2) + 4)));
{ int t = RSD(5) <= 0; SET32(2, RW(2) + 24); if (t) goto L_0029A4A4; }
SET64(4, RD(2) + RD(0));
L_0029A480:;
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET64(2, RD(4) + RD(0));
{ int t = RD(3) == RD(0); SET32(4, RW(4) + 120); if (t) goto L_0029A4A8; }
SET32(6, RW(6) + 1);
SET64(2, RSD(6) < RSD(5));
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_0029A480; } }
L_0029A4A4:;
SET64(2, RD(0) + RD(0));
L_0029A4A8:;
 return;
}

void MOD_F_0029A4B0(Ctx *c) { /* func_0029A4B0 */
ENTER(0x29a4b0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(6) + RD(0));
SET64(5, RD(0) + RD(0));
SET32(6, RW(0) + 120);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x29a4dc); SET64(16, RD(4) + RD(0)); MOD_F_001273D0(c);
SET32(3, RW(17) + 31);
SET32(2, RW(0) + -32);
SET64(3, RD(3) & RD(2));
SET32(2, RW(0) + 17);
SET32(8, RW(0) + 1);
SET32(7, RW(3) + 3072);
SET32(4, RW(3) + 1024);
SET32(5, RW(3) + 2048);
SET32(6, RW(0) + -1);
wr32(c, (RW(16) + 88), RW(17));
wr32(c, (RW(16) + 92), RW(18));
wr32(c, (RW(16) + 0), RW(8));
wr32(c, (RW(16) + 8), RW(2));
wr32(c, (RW(16) + 68), RW(4));
wr32(c, (RW(16) + 72), RW(5));
wr32(c, (RW(16) + 76), RW(7));
wr32(c, (RW(16) + 104), RW(6));
wr32(c, (RW(16) + 4), RW(0));
wr32(c, (RW(16) + 12), RW(0));
wr32(c, (RW(16) + 16), RW(0));
wr32(c, (RW(16) + 44), RW(8));
wr32(c, (RW(16) + 48), RW(0));
wr32(c, (RW(16) + 60), RW(0));
wr32(c, (RW(16) + 64), RW(3));
wr32(c, (RW(16) + 116), RW(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
}

void MOD_F_0029A558(Ctx *c) { /* func_0029A558 */
ENTER(0x29a558);
SET64(2, RSD(4) < (s64)6175);
SET64(2, RD(2) ^ 0x1); return;
MOD_F_0029A568(c); return;
}

void MOD_F_0029A568(Ctx *c) { /* func_0029A568 */
ENTER(0x29a568);
SET32(29, RW(29) + -16);
SET64(2, RD(4) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
{ int t = RD(2) == RD(0); wr64(c, (RW(29) + 8), RD(31)); if (t) goto L_0029A5A8; }
SET64(4, (s32)rd32(c, (RW(2) + 40)));
SET64(16, (s32)rd32(c, (RW(2) + 52)));
SET64(31, 0x29a58c); wr32(c, (RW(2) + 0), RW(0)); MOD_F_0029ADB0(c);
SET64(31, 0x29a594); SET64(4, RD(16) + RD(0)); MOD_F_00299AB0(c);
SET64(3, (s64)(s32)0x410000);
SET32(3, RW(3) + -2296);
SET64(2, (s32)rd32(c, (RW(3) + 0)));
SET32(2, RW(2) + -1);
wr32(c, (RW(3) + 0), RW(2));
L_0029A5A8:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_0029A5B8(Ctx *c) { /* func_0029A5B8 */
ENTER(0x29a5b8);
SET32(29, RW(29) + -16);
SET64(2, (s64)(s32)0x410000);
wr64(c, (RW(29) + 0), RD(31));
SET32(2, RW(2) + -2288);
SET64(5, RD(6) + RD(0));
SET64(3, (s32)rd32(c, (RW(2) + 8)));
SET64(6, (s32)rd32(c, (RW(2) + 0)));
SET32(3, RW(3) + 1);
SET64(4, (s32)rd32(c, (RW(2) + 4)));
{ int t = RD(6) == RD(0); wr32(c, (RW(2) + 8), RW(3)); if (t) goto L_0029A5EC; }
{ u32 t = RW(6); SET64(31, 0x29a5ec);  rt_call(c, t); }
L_0029A5EC:;
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_0029A5F8(Ctx *c) { /* func_0029A5F8 */
ENTER(0x29a5f8);
SET64(2, (s64)(s32)0x410000);
wr32(c, (RW(2) + -2276), RW(4)); return;
MOD_F_0029A608(c); return;
}

void MOD_F_0029A608(Ctx *c) { /* func_0029A608 */
ENTER(0x29a608);
SET64(3, (s64)(s32)0x410000);
SET64(2, (s32)rd32(c, (RW(3) + -2276))); return;
SET64(2, (s64)(s32)0x410000);
wr32(c, (RW(2) + -2300), RW(4)); return;
SET64(3, (s64)(s32)0x410000);
SET64(2, (s32)rd32(c, (RW(3) + -2300))); return;
MOD_F_0029A638(c); return;
}

void MOD_F_0029A638(Ctx *c) { /* func_0029A638 */
ENTER(0x29a638);
SET64(2, (s32)rd32(c, (RW(4) + 40)));
wr32(c, (RW(2) + 68), RW(5)); return;
SET64(2, (s32)rd32(c, (RW(4) + 40)));
wr32(c, (RW(2) + 72), RW(5)); return;
MOD_F_0029A658(c); return;
}

void MOD_F_0029A658(Ctx *c) { /* func_0029A658 */
ENTER(0x29a658);
wr32(c, (RW(4) + 4), RW(5)); return;
}

void MOD_F_0029A660(Ctx *c) { /* func_0029A660 */
ENTER(0x29a660);
SET64(2, (s32)rd32(c, (RW(4) + 4))); return;
}

void MOD_F_0029A668(Ctx *c) { /* func_0029A668 */
ENTER(0x29a668);
wr32(c, (RW(4) + 8), RW(5)); return;
}

void MOD_F_0029A670(Ctx *c) { /* func_0029A670 */
ENTER(0x29a670);
SET64(2, (s32)rd32(c, (RW(4) + 8))); return;
}

void MOD_F_0029A678(Ctx *c) { /* func_0029A678 */
ENTER(0x29a678);
wr32(c, (RW(4) + 16), RW(6));
wr32(c, (RW(4) + 12), RW(5)); return;
MOD_F_0029A688(c); return;
}

void MOD_F_0029A688(Ctx *c) { /* func_0029A688 */
ENTER(0x29a688);
SET64(2, (s32)rd32(c, (RW(4) + 12)));
wr32(c, (RW(5) + 0), RW(2));
SET64(3, (s32)rd32(c, (RW(4) + 16)));
wr32(c, (RW(6) + 0), RW(3)); return;
MOD_F_0029A6A0(c); return;
}

void MOD_F_0029A6A0(Ctx *c) { /* func_0029A6A0 */
ENTER(0x29a6a0);
wr32(c, (RW(4) + 20), RW(5)); return;
}

void MOD_F_0029A6A8(Ctx *c) { /* func_0029A6A8 */
ENTER(0x29a6a8);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(4) + RD(0));
SET32(5, RW(0) + 100);
SET32(16, RW(16) << 2);
wr64(c, (RW(29) + 16), RD(18));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x29a6d4); SET64(18, RD(6) + RD(0)); MOD_F_0029A708(c);
SET32(16, RW(16) + RW(17));
SET64(17, rd64(c, (RW(29) + 8)));
wr32(c, (RW(16) + 64), RW(18));
SET64(31, rd64(c, (RW(29) + 24)));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(18, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_0029A6F8(c); return;
}

void MOD_F_0029A6F8(Ctx *c) { /* func_0029A6F8 */
ENTER(0x29a6f8);
SET32(5, RW(5) << 2);
SET32(5, RW(5) + RW(4));
SET64(2, (s32)rd32(c, (RW(5) + 64))); return;
}

void MOD_F_0029A708(Ctx *c) { /* func_0029A708 */
ENTER(0x29a708);
wr32(c, (RW(4) + 60), RW(5)); return;
SET64(2, (s32)rd32(c, (RW(4) + 60))); return;
}

void MOD_F_0029A718(Ctx *c) { /* func_0029A718 */
ENTER(0x29a718);
SET32(29, RW(29) + -64);
SET64(8, RD(4) + RD(0));
wr64(c, (RW(29) + 40), RD(17));
SET32(17, RW(8) + 24);
wr64(c, (RW(29) + 32), RD(16));
SET64(2, RD(5) + RD(0));
wr64(c, (RW(29) + 48), RD(31));
SET64(3, RD(6) + RD(0));
wr32(c, (RW(17) + 4), RW(2));
SET64(5, (s64)(s32)0x4b0000);
wr32(c, (RW(17) + 8), RW(3));
SET64(6, (s64)(s32)0x4b0000);
SET64(4, RD(29) + RD(0));
SET32(5, RW(5) + 5952);
SET32(6, RW(6) + 5960);
SET64(16, (s32)rd32(c, (RW(8) + 40)));
SET32(7, RW(29) + 16);
wr32(c, (RW(29) + 0), RW(2));
SET64(31, 0x29a768); wr32(c, (RW(29) + 4), RW(3)); MOD_F_00268298(c);
SET64(5, RD(0) + RD(0));
SET64(6, RD(0) + RD(0));
{ int t = RD(2) != RD(0); SET64(4, RD(16) + RD(0)); if (t) goto L_0029A788; }
SET64(31, 0x29a780);  MOD_F_0029ADD8(c);
SET32(2, RW(0) + 1); goto L_0029A798;
L_0029A788:;
SET64(5, (s32)rd32(c, (RW(29) + 16)));
SET64(31, 0x29a794); SET64(6, (s32)rd32(c, (RW(29) + 20))); MOD_F_0029ADD8(c);
SET32(2, RW(0) + 1);
L_0029A798:;
SET64(16, rd64(c, (RW(29) + 32)));
wr32(c, (RW(17) + 0), RW(2));
SET64(31, rd64(c, (RW(29) + 48)));
SET64(17, rd64(c, (RW(29) + 40)));
SET32(29, RW(29) + 64); return;
}

void MOD_F_0029A7B0(Ctx *c) { /* func_0029A7B0 */
ENTER(0x29a7b0);
SET32(4, RW(4) + 24);
SET32(3, RW(0) + 1);
SET64(2, (s32)rd32(c, (RW(4) + 0)));
if (RD(2) == RD(3)) { SET64(2, (s32)rd32(c, (RW(4) + 8))); goto L_0029A7D0; }
wr32(c, (RW(5) + 0), RW(0));
wr32(c, (RW(6) + 0), RW(0)); return;
L_0029A7D0:;
SET64(3, (s32)rd32(c, (RW(4) + 4)));
wr32(c, (RW(6) + 0), RW(2));
wr32(c, (RW(5) + 0), RW(3)); return;
}

void MOD_F_0029A7E0(Ctx *c) { /* func_0029A7E0 */
ENTER(0x29a7e0);
wr32(c, (RW(4) + 44), RW(5)); return;
}

void MOD_F_0029A7E8(Ctx *c) { /* func_0029A7E8 */
ENTER(0x29a7e8);
SET64(2, (s32)rd32(c, (RW(4) + 44))); return;
}

void MOD_F_0029A7F0(Ctx *c) { /* func_0029A7F0 */
ENTER(0x29a7f0);
wr32(c, (RW(4) + 48), RW(5)); return;
}

void MOD_F_0029A7F8(Ctx *c) { /* func_0029A7F8 */
ENTER(0x29a7f8);
SET64(2, (s32)rd32(c, (RW(4) + 48))); return;
}

static void MOD_B_0029A800(Ctx *c, u32 entry) { /* func_0029A800 */
ENTER(entry);
switch (entry) { case 0x29a818: goto L_0029A818; }
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(4, (s32)rd32(c, (RW(4) + 40)));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_0029B528(c); return; }
L_0029A818:;
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(4, (s32)rd32(c, (RW(4) + 40)));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_0029B5C0(c); return; }
}
void MOD_F_0029A800(Ctx *c) { MOD_B_0029A800(c, 0x29a800); }
void MOD_F_0029A818(Ctx *c) { MOD_B_0029A800(c, 0x29a818); }

void MOD_F_0029A830(Ctx *c) { /* func_0029A830 */
ENTER(0x29a830);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(4, (s32)rd32(c, (RW(4) + 40)));
SET64(5, (s32)rd32(c, (RW(5) + 76)));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_0029AF18(c); return; }
MOD_F_0029A850(c); return;
}

void MOD_F_0029A850(Ctx *c) { /* func_0029A850 */
ENTER(0x29a850);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(4, (s32)rd32(c, (RW(4) + 52)));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_00299B70(c); return; }
}

static void MOD_B_0029A868(Ctx *c, u32 entry) { /* func_0029A868 */
ENTER(entry);
switch (entry) { case 0x29a880: goto L_0029A880; }
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(4, (s32)rd32(c, (RW(4) + 52)));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_00299B90(c); return; }
L_0029A880:;
SET32(29, RW(29) + -16);
SET64(5, RD(5) & 0xff);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(31));
SET64(6, RD(6) & 0xff);
SET64(7, RD(7) & 0xff);
SET64(31, 0x29a8a4); SET64(4, (s32)rd32(c, (RW(16) + 52))); MOD_F_00299BB0(c);
SET64(4, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 8)));
SET64(5, RD(0) + RD(0));
SET64(16, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_0029A708(c); return; }
MOD_F_0029A8C0(c); return;
}
void MOD_F_0029A868(Ctx *c) { MOD_B_0029A868(c, 0x29a868); }
void MOD_F_0029A880(Ctx *c) { MOD_B_0029A868(c, 0x29a880); }

static void MOD_B_0029A8C0(Ctx *c, u32 entry) { /* func_0029A8C0 */
ENTER(entry);
switch (entry) { case 0x29a8d8: goto L_0029A8D8; }
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(4, (s32)rd32(c, (RW(4) + 52)));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_00299BC8(c); return; }
L_0029A8D8:;
wr32(c, (RW(4) + 56), RW(5)); return;
}
void MOD_F_0029A8C0(Ctx *c) { MOD_B_0029A8C0(c, 0x29a8c0); }
void MOD_F_0029A8D8(Ctx *c) { MOD_B_0029A8C0(c, 0x29a8d8); }

void MOD_F_0029A8E0(Ctx *c) { /* func_0029A8E0 */
ENTER(0x29a8e0);
SET64(2, (s32)rd32(c, (RW(4) + 56))); return;
}

void MOD_F_0029A8E8(Ctx *c) { /* func_0029A8E8 */
ENTER(0x29a8e8);
wr32(c, (RW(4) + 104), RW(5)); return;
}

void MOD_F_0029A8F0(Ctx *c) { /* func_0029A8F0 */
ENTER(0x29a8f0);
SET64(2, (s32)rd32(c, (RW(4) + 104))); return;
}

void MOD_F_0029A8F8(Ctx *c) { /* func_0029A8F8 */
ENTER(0x29a8f8);
wr32(c, (RW(4) + 108), RW(5)); return;
}

void MOD_F_0029A900(Ctx *c) { /* func_0029A900 */
ENTER(0x29a900);
SET64(2, (s32)rd32(c, (RW(4) + 108))); return;
}

void MOD_F_0029A908(Ctx *c) { /* func_0029A908 */
ENTER(0x29a908);
wr32(c, (RW(4) + 116), RW(5)); return;
}

void MOD_F_0029A910(Ctx *c) { /* func_0029A910 */
ENTER(0x29a910);
SET64(2, (s32)rd32(c, (RW(4) + 116))); return;
SET32(2, RW(5) >> 31);
SET32(29, RW(29) + -32);
SET32(2, RW(2) + RW(5));
wr64(c, (RW(29) + 0), RD(16));
SET32(2, RSW(2) >> 1);
SET64(16, RD(4) + RD(0));
SET32(2, RW(2) << 1);
wr64(c, (RW(29) + 8), RD(17));
SET64(5, RD(2) + RD(0));
SET32(4, RW(16) + 4);
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x29a94c); SET32(17, RSW(2) >> 1); MOD_F_0029A978(c);
SET32(4, RW(16) + 20);
SET64(31, 0x29a958); SET64(5, RD(17) + RD(0)); MOD_F_0029A978(c);
SET32(4, RW(16) + 36);
SET64(5, RD(17) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); { MOD_F_0029A978(c); return; }
MOD_F_0029A978(c); return;
}

void MOD_F_0029A978(Ctx *c) { /* func_0029A978 */
ENTER(0x29a978);
SET64(3, (s32)rd32(c, (RW(4) + 4)));
SET64(6, (s32)rd32(c, (RW(4) + 0)));
mul_s(c, 0, 3, RSW(5), RSW(3));
SET64(2, (s32)rd32(c, (RW(4) + 8)));
SET32(2, RW(2) - RW(5));
wr32(c, (RW(4) + 8), RW(2));
SET32(6, RW(6) + RW(3));
wr32(c, (RW(4) + 0), RW(6)); return;
SET32(2, RW(5) >> 31);
SET32(2, RW(2) + RW(5));
SET32(2, RSW(2) >> 1);
SET32(2, RW(2) << 1);
SET32(3, RSW(2) >> 1);
wr32(c, (RW(4) + 12), RW(2));
wr32(c, (RW(4) + 44), RW(3));
wr32(c, (RW(4) + 28), RW(3)); return;
MOD_F_0029A9C8(c); return;
}

void MOD_F_0029A9C8(Ctx *c) { /* func_0029A9C8 */
ENTER(0x29a9c8);
SET32(2, RW(6) >> 31);
SET32(3, RW(5) >> 31);
SET32(2, RW(2) + RW(6));
SET32(3, RW(3) + RW(5));
SET32(29, RW(29) + -32);
SET32(2, RSW(2) >> 1);
SET32(3, RSW(3) >> 1);
SET32(2, RW(2) << 1);
SET32(3, RW(3) << 1);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 16), RD(18));
SET32(18, RSW(3) >> 1);
SET32(17, RSW(2) >> 1);
SET64(5, RD(2) + RD(0));
SET64(6, RD(3) + RD(0));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x29aa18); SET32(4, RW(16) + 4); MOD_F_0029AA50(c);
SET32(4, RW(16) + 20);
SET64(5, RD(17) + RD(0));
SET64(31, 0x29aa28); SET64(6, RD(18) + RD(0)); MOD_F_0029AA50(c);
SET32(4, RW(16) + 36);
SET64(5, RD(17) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(6, RD(18) + RD(0));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); { MOD_F_0029AA50(c); return; }
MOD_F_0029AA50(c); return;
}

void MOD_F_0029AA50(Ctx *c) { /* func_0029AA50 */
ENTER(0x29aa50);
SET64(7, (s32)rd32(c, (RW(4) + 4)));
SET64(3, (s32)rd32(c, (RW(4) + 0)));
mul_s(c, 0, 7, RSW(5), RSW(7));
SET64(2, (s32)rd32(c, (RW(4) + 8)));
SET32(2, RW(2) - RW(5));
wr32(c, (RW(4) + 8), RW(2));
SET32(3, RW(3) + RW(7));
SET32(3, RW(3) + RW(6));
wr32(c, (RW(4) + 0), RW(3)); return;
}

void MOD_F_0029AA78(Ctx *c) { /* func_0029AA78 */
ENTER(0x29aa78);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(5) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(4) + RD(0));
SET64(4, RD(16) + RD(0));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x29aa9c); SET64(16, RD(16) & 0xff); MOD_F_00269B28(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x29aaa8); SET64(5, RD(0) + RD(0)); MOD_F_0029A708(c);
SET64(4, RD(17) + RD(0));
SET64(7, RD(16) + RD(0));
SET32(6, RW(16) >> 1);
SET64(17, rd64(c, (RW(29) + 8)));
SET64(5, RD(0) + RD(0));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); { MOD_F_0029A880(c); return; }
MOD_F_0029AAD0(c); return;
}

void MOD_F_0029AAD0(Ctx *c) { /* func_0029AAD0 */
ENTER(0x29aad0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_00269B50(c); return; }
MOD_F_0029AAE8(c); return;
}

void MOD_F_0029AAE8(Ctx *c) { /* func_0029AAE8 */
ENTER(0x29aae8);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_00269AB8(c); return; }
MOD_F_0029AB00(c); return;
}

void MOD_F_0029AB00(Ctx *c) { /* func_0029AB00 */
ENTER(0x29ab00);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_0029BB68(c); return; }
MOD_F_0029AB18(c); return;
}

void MOD_F_0029AB18(Ctx *c) { /* func_0029AB18 */
ENTER(0x29ab18);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_0029BBC8(c); return; }
MOD_F_0029AB30(c); return;
}

void MOD_F_0029AB30(Ctx *c) { /* func_0029AB30 */
ENTER(0x29ab30);
SET32(4, RW(4) + 96);
wr32(c, (RW(4) + 4), RW(6));
wr32(c, (RW(4) + 0), RW(5)); return;
SET64(2, (s32)rd32(c, (RW(4) + 96)));
SET64(2, RD(0) < RD(2)); return;
MOD_F_0029AB50(c); return;
}

static void MOD_B_0029AB50(Ctx *c, u32 entry) { /* func_0029AB50 */
ENTER(entry);
switch (entry) { case 0x29ab70: goto L_0029AB70; case 0x29ab90: goto L_0029AB90; case 0x29abb0: goto L_0029ABB0; case 0x29abd0: goto L_0029ABD0; case 0x29abf0: goto L_0029ABF0; case 0x29ac10: goto L_0029AC10; case 0x29ac30: goto L_0029AC30; case 0x29ac50: goto L_0029AC50; case 0x29ac70: goto L_0029AC70; }
SET32(29, RW(29) + -16);
SET32(4, RW(4) + 96);
wr64(c, (RW(29) + 0), RD(31));
SET64(5, (s32)rd32(c, (RW(4) + 4)));
SET64(31, rd64(c, (RW(29) + 0)));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET32(29, RW(29) + 16); { MOD_F_0029BD58(c); return; }
L_0029AB70:;
SET32(29, RW(29) + -16);
SET32(4, RW(4) + 96);
wr64(c, (RW(29) + 0), RD(31));
SET64(5, (s32)rd32(c, (RW(4) + 4)));
SET64(31, rd64(c, (RW(29) + 0)));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET32(29, RW(29) + 16); { MOD_F_0029BDA0(c); return; }
L_0029AB90:;
SET32(29, RW(29) + -16);
SET32(4, RW(4) + 96);
wr64(c, (RW(29) + 0), RD(31));
SET64(5, (s32)rd32(c, (RW(4) + 4)));
SET64(31, rd64(c, (RW(29) + 0)));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET32(29, RW(29) + 16); { MOD_F_0029BDE0(c); return; }
L_0029ABB0:;
SET32(29, RW(29) + -16);
SET32(4, RW(4) + 96);
wr64(c, (RW(29) + 0), RD(31));
SET64(5, (s32)rd32(c, (RW(4) + 4)));
SET64(31, rd64(c, (RW(29) + 0)));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET32(29, RW(29) + 16); { MOD_F_0029BE20(c); return; }
L_0029ABD0:;
SET32(29, RW(29) + -16);
SET32(4, RW(4) + 96);
wr64(c, (RW(29) + 0), RD(31));
SET64(5, (s32)rd32(c, (RW(4) + 4)));
SET64(31, rd64(c, (RW(29) + 0)));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET32(29, RW(29) + 16); { MOD_F_0029BE80(c); return; }
L_0029ABF0:;
SET32(29, RW(29) + -16);
SET32(4, RW(4) + 96);
wr64(c, (RW(29) + 0), RD(31));
SET64(5, (s32)rd32(c, (RW(4) + 4)));
SET64(31, rd64(c, (RW(29) + 0)));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET32(29, RW(29) + 16); { MOD_F_0029BF10(c); return; }
L_0029AC10:;
SET32(29, RW(29) + -16);
SET32(4, RW(4) + 96);
wr64(c, (RW(29) + 0), RD(31));
SET64(5, (s32)rd32(c, (RW(4) + 4)));
SET64(31, rd64(c, (RW(29) + 0)));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET32(29, RW(29) + 16); { MOD_F_0029BF78(c); return; }
L_0029AC30:;
SET32(29, RW(29) + -16);
SET32(4, RW(4) + 96);
wr64(c, (RW(29) + 0), RD(31));
SET64(5, (s32)rd32(c, (RW(4) + 4)));
SET64(31, rd64(c, (RW(29) + 0)));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET32(29, RW(29) + 16); { MOD_F_0029BFF8(c); return; }
L_0029AC50:;
SET32(29, RW(29) + -16);
SET32(4, RW(4) + 96);
wr64(c, (RW(29) + 0), RD(31));
SET64(5, (s32)rd32(c, (RW(4) + 4)));
SET64(31, rd64(c, (RW(29) + 0)));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET32(29, RW(29) + 16); { MOD_F_0029C078(c); return; }
L_0029AC70:;
SET32(29, RW(29) + -16);
SET32(4, RW(4) + 96);
wr64(c, (RW(29) + 0), RD(31));
SET64(5, (s32)rd32(c, (RW(4) + 4)));
SET64(31, rd64(c, (RW(29) + 0)));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET32(29, RW(29) + 16); { MOD_F_0029C0F8(c); return; }
}
void MOD_F_0029AB50(Ctx *c) { MOD_B_0029AB50(c, 0x29ab50); }
void MOD_F_0029AB70(Ctx *c) { MOD_B_0029AB50(c, 0x29ab70); }
void MOD_F_0029AB90(Ctx *c) { MOD_B_0029AB50(c, 0x29ab90); }
void MOD_F_0029ABB0(Ctx *c) { MOD_B_0029AB50(c, 0x29abb0); }
void MOD_F_0029ABD0(Ctx *c) { MOD_B_0029AB50(c, 0x29abd0); }
void MOD_F_0029ABF0(Ctx *c) { MOD_B_0029AB50(c, 0x29abf0); }
void MOD_F_0029AC10(Ctx *c) { MOD_B_0029AB50(c, 0x29ac10); }
void MOD_F_0029AC30(Ctx *c) { MOD_B_0029AB50(c, 0x29ac30); }
void MOD_F_0029AC50(Ctx *c) { MOD_B_0029AB50(c, 0x29ac50); }
void MOD_F_0029AC70(Ctx *c) { MOD_B_0029AB50(c, 0x29ac70); }

void MOD_F_0029AC90(Ctx *c) { /* func_0029AC90 */
ENTER(0x29ac90);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_0029ACA8(c); return; }
MOD_F_0029ACA8(c); return;
}

void MOD_F_0029ACA8(Ctx *c) { /* func_0029ACA8 */
ENTER(0x29aca8);
SET32(29, RW(29) + -16);
SET64(5, RD(0) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, (s64)(s32)0x410000);
SET32(16, RW(16) + -1296);
SET32(6, RW(0) + 620);
wr64(c, (RW(29) + 8), RD(31));
SET64(31, 0x29accc); SET64(4, RD(16) + RD(0)); MOD_F_001273D0(c);
SET32(3, RW(0) + 8);
wr32(c, (RW(16) + 8), RW(3));
SET64(4, RD(0) + RD(0));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 16); { MOD_F_0029B608(c); return; }
}

void MOD_F_0029ACE8(Ctx *c) { /* func_0029ACE8 */
ENTER(0x29ace8);
 return;
}

void MOD_F_0029ACF0(Ctx *c) { /* func_0029ACF0 */
ENTER(0x29acf0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 8), RD(31));
SET64(31, 0x29ad04);  MOD_F_0029AD48(c);
SET64(16, RD(2) + RD(0));
{ int t = RD(16) == RD(0); SET64(4, RD(16) + RD(0)); if (t) goto L_0029AD38; }
SET64(31, 0x29ad18);  MOD_F_0029AD98(c);
SET64(3, (s64)(s32)0x410000);
SET32(3, RW(3) + -1296);
SET32(5, RW(0) + 1);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET64(2, RD(16) + RD(0));
SET32(4, RW(4) + 1);
wr32(c, (RW(3) + 0), RW(4));
wr32(c, (RW(16) + 0), RW(5));
L_0029AD38:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_0029AD48(Ctx *c) { /* func_0029AD48 */
ENTER(0x29ad48);
SET64(2, (s64)(s32)0x410000);
SET64(6, RD(0) + RD(0));
SET32(2, RW(2) + -1296);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
{ int t = RSD(5) <= 0; SET32(2, RW(2) + 12); if (t) goto L_0029AD8C; }
SET64(4, RD(2) + RD(0));
L_0029AD68:;
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET64(2, RD(4) + RD(0));
{ int t = RD(3) == RD(0); SET32(4, RW(4) + 76); if (t) goto L_0029AD90; }
SET32(6, RW(6) + 1);
SET64(2, RSD(6) < RSD(5));
{ int t = RD(2) != RD(0);  if (t) { POLL(); goto L_0029AD68; } }
L_0029AD8C:;
SET64(2, RD(0) + RD(0));
L_0029AD90:;
 return;
}

void MOD_F_0029AD98(Ctx *c) { /* func_0029AD98 */
ENTER(0x29ad98);
wr32(c, (RW(4) + 4), RW(0));
wr32(c, (RW(4) + 60), RW(0));
wr32(c, (RW(4) + 64), RW(0));
wr32(c, (RW(4) + 68), RW(0));
wr32(c, (RW(4) + 72), RW(0)); return;
}

void MOD_F_0029ADB0(Ctx *c) { /* func_0029ADB0 */
ENTER(0x29adb0);
{ int t = RD(4) == RD(0);  if (t) goto L_0029ADD0; }
wr32(c, (RW(4) + 0), RW(0));
SET64(3, (s64)(s32)0x410000);
SET32(3, RW(3) + -1296);
SET64(2, (s32)rd32(c, (RW(3) + 0)));
SET32(2, RW(2) + -1);
wr32(c, (RW(3) + 0), RW(2));
L_0029ADD0:;
 return;
}

void MOD_F_0029ADD8(Ctx *c) { /* func_0029ADD8 */
ENTER(0x29add8);
SET32(29, RW(29) + -16);
SET32(2, RW(4) + 8);
wr64(c, (RW(29) + 0), RD(31));
SET32(3, RW(0) + 1);
wr32(c, (RW(2) + 8), RW(6));
SET64(31, rd64(c, (RW(29) + 0)));
wr32(c, (RW(2) + 0), RW(3));
wr32(c, (RW(2) + 4), RW(5));
SET32(29, RW(29) + 16); goto L_0029AE00;
L_0029AE00:;
SET32(29, RW(29) + -80);
SET64(2, RD(4) + RD(0));
wr64(c, (RW(29) + 56), RD(19));
SET32(19, RW(2) + 24);
wr64(c, (RW(29) + 64), RD(20));
SET32(20, RW(2) + 40);
wr64(c, (RW(29) + 32), RD(16));
SET32(3, RW(2) + 8);
wr64(c, (RW(29) + 40), RD(17));
wr64(c, (RW(29) + 48), RD(18));
wr64(c, (RW(29) + 72), RD(31));
SET64(8, (s32)rd32(c, (RW(3) + 4)));
{ int t = RD(8) != RD(0); SET64(4, RD(29) + RD(0)); if (t) goto L_0029AE58; }
SET32(2, RW(0) + 1);
wr32(c, (RW(19) + 8), RW(0));
wr32(c, (RW(19) + 0), RW(2));
wr32(c, (RW(19) + 4), RW(0));
wr32(c, (RW(20) + 0), RW(2));
wr32(c, (RW(20) + 8), RW(0));
wr32(c, (RW(20) + 4), RW(0)); goto L_0029AEC8;
L_0029AE58:;
SET64(16, (s64)(s32)0x4b0000);
SET32(18, RW(29) + 16);
SET64(2, (s32)rd32(c, (RW(3) + 8)));
SET32(16, RW(16) + 5976);
SET64(5, (s64)(s32)0x4b0000);
SET64(6, RD(16) + RD(0));
SET32(5, RW(5) + 5968);
SET64(7, RD(18) + RD(0));
wr32(c, (RW(29) + 0), RW(8));
SET32(17, RW(0) + 1);
SET64(31, 0x29ae88); wr32(c, (RW(29) + 4), RW(2)); MOD_F_00268298(c);
SET64(3, (s32)rd32(c, (RW(29) + 16)));
SET64(5, (s64)(s32)0x4b0000);
SET64(2, (s32)rd32(c, (RW(29) + 20)));
SET32(5, RW(5) + 5984);
wr32(c, (RW(19) + 4), RW(3));
SET64(6, RD(16) + RD(0));
wr32(c, (RW(19) + 8), RW(2));
SET64(7, RD(18) + RD(0));
wr32(c, (RW(19) + 0), RW(17));
SET64(31, 0x29aeb4); SET64(4, RD(29) + RD(0)); MOD_F_00268298(c);
wr32(c, (RW(20) + 0), RW(17));
SET64(2, (s32)rd32(c, (RW(29) + 16)));
SET64(3, (s32)rd32(c, (RW(29) + 20)));
wr32(c, (RW(20) + 4), RW(2));
wr32(c, (RW(20) + 8), RW(3));
L_0029AEC8:;
SET64(16, rd64(c, (RW(29) + 32)));
SET64(17, rd64(c, (RW(29) + 40)));
SET64(18, rd64(c, (RW(29) + 48)));
SET64(19, rd64(c, (RW(29) + 56)));
SET64(20, rd64(c, (RW(29) + 64)));
SET64(31, rd64(c, (RW(29) + 72)));
SET32(29, RW(29) + 80); return;
SET32(4, RW(4) + 8);
SET32(3, RW(0) + 1);
SET64(2, (s32)rd32(c, (RW(4) + 0)));
if (RD(2) == RD(3)) { SET64(2, (s32)rd32(c, (RW(4) + 8))); goto L_0029AF08; }
wr32(c, (RW(5) + 0), RW(0));
wr32(c, (RW(6) + 0), RW(0)); return;
L_0029AF08:;
SET64(3, (s32)rd32(c, (RW(4) + 4)));
wr32(c, (RW(6) + 0), RW(2));
wr32(c, (RW(5) + 0), RW(3)); return;
}

void MOD_F_0029AF18(Ctx *c) { /* func_0029AF18 */
ENTER(0x29af18);
SET32(29, RW(29) + -96);
SET64(2, (s64)(s32)0x4b0000);
SET64(3, (s64)(s32)0x4b0000);
wr64(c, (RW(29) + 72), RD(19));
SET32(19, RW(2) + 5976);
wr64(c, (RW(29) + 56), RD(17));
wr64(c, (RW(29) + 64), RD(18));
SET64(18, RD(5) + RD(0));
wr64(c, (RW(29) + 80), RD(20));
SET64(20, RD(7) + RD(0));
SET32(5, RW(3) + 5992);
SET64(17, RD(6) + RD(0));
SET64(7, RD(29) + RD(0));
SET32(8, RW(29) + 4);
SET64(6, RD(19) + RD(0));
wr64(c, (RW(29) + 48), RD(16));
wr64(c, (RW(29) + 88), RD(31));
SET64(31, 0x29af64); SET64(16, RD(4) + RD(0)); MOD_F_0029B030(c);
SET64(5, (s64)(s32)0x4b0000);
SET64(2, (s32)rd32(c, (RW(29) + 0)));
SET64(3, (s64)(s32)0x7fff0000);
SET32(6, RW(29) + 8);
SET32(5, RW(5) + 6000);
SET64(3, RD(3) | 0xffff);
{ int t = RD(2) != RD(0); SET64(4, RD(2) + RD(0)); if (t) goto L_0029AF90; }
wr32(c, (RW(17) + 0), RW(0));
wr32(c, (RW(20) + 0), RW(3)); goto L_0029B00C;
L_0029AF90:;
SET64(31, 0x29af98);  MOD_F_00129CC8(c);
SET64(5, (s64)(s32)0x4b0000);
SET32(5, RW(5) + 6008);
SET64(4, RD(16) + RD(0));
SET64(6, RD(19) + RD(0));
SET64(7, RD(29) + RD(0));
SET64(31, 0x29afb4); SET32(8, RW(29) + 4); MOD_F_0029B030(c);
SET64(5, RD(18) + RD(0));
SET64(16, (s32)rd32(c, (RW(29) + 0)));
SET64(2, (s64)(s32)0x7fff0000);
{ int t = RD(16) != RD(0); SET64(2, RD(2) | 0xffff); if (t) goto L_0029AFD0; }
wr32(c, (RW(17) + 0), RW(2)); goto L_0029B00C;
L_0029AFD0:;
SET64(31, 0x29afd8); SET64(4, rd64(c, (RW(29) + 8))); MOD_F_0011F910(c);
SET64(5, (s64)(s32)0x4b0000);
SET64(2, RD(2) << 32);
SET64(2, RSD(2) >> 32);
SET32(5, RW(5) + 6016);
SET32(4, RW(16) + RW(2));
SET32(6, RW(29) + 16);
SET32(7, RW(29) + 24);
SET64(31, 0x29affc); SET32(8, RW(29) + 32); MOD_F_00129CC8(c);
SET64(3, (s32)rd32(c, (RW(29) + 24)));
SET64(2, (s32)rd32(c, (RW(29) + 32)));
wr32(c, (RW(17) + 0), RW(3));
wr32(c, (RW(20) + 0), RW(2));
L_0029B00C:;
SET64(16, rd64(c, (RW(29) + 48)));
SET64(17, rd64(c, (RW(29) + 56)));
SET64(18, rd64(c, (RW(29) + 64)));
SET64(19, rd64(c, (RW(29) + 72)));
SET64(20, rd64(c, (RW(29) + 80)));
SET64(31, rd64(c, (RW(29) + 88)));
SET32(29, RW(29) + 96); return;
MOD_F_0029B030(c); return;
}

void MOD_F_0029B030(Ctx *c) { /* func_0029B030 */
ENTER(0x29b030);
SET32(29, RW(29) + -64);
SET32(4, RW(4) + 40);
wr64(c, (RW(29) + 32), RD(16));
SET64(16, RD(7) + RD(0));
wr64(c, (RW(29) + 40), RD(17));
SET64(17, RD(8) + RD(0));
wr64(c, (RW(29) + 48), RD(31));
SET32(3, RW(0) + 1);
SET64(2, (s32)rd32(c, (RW(4) + 0)));
if (RD(2) != RD(3)) { wr32(c, (RW(16) + 0), RW(0)); goto L_0029B06C; }
SET64(3, (s32)rd32(c, (RW(4) + 4)));
if (RD(3) != RD(0)) { SET64(2, (s32)rd32(c, (RW(4) + 8))); goto L_0029B078; }
wr32(c, (RW(16) + 0), RW(0));
L_0029B06C:;
wr32(c, (RW(17) + 0), RW(0)); goto L_0029B09C;
L_0029B078:;
SET64(4, RD(29) + RD(0));
SET32(7, RW(29) + 16);
wr32(c, (RW(29) + 0), RW(3));
SET64(31, 0x29b08c); wr32(c, (RW(29) + 4), RW(2)); MOD_F_00268298(c);
SET64(3, (s32)rd32(c, (RW(29) + 16)));
SET64(2, (s32)rd32(c, (RW(29) + 20)));
wr32(c, (RW(16) + 0), RW(3));
wr32(c, (RW(17) + 0), RW(2));
L_0029B09C:;
SET64(16, rd64(c, (RW(29) + 32)));
SET64(17, rd64(c, (RW(29) + 40)));
SET64(31, rd64(c, (RW(29) + 48)));
SET32(29, RW(29) + 64); return;
}

void MOD_F_0029B0B0(Ctx *c) { /* func_0029B0B0 */
ENTER(0x29b0b0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_0029B0C8(c); return; }
MOD_F_0029B0C8(c); return;
}

void MOD_F_0029B0C8(Ctx *c) { /* func_0029B0C8 */
ENTER(0x29b0c8);
SET64(2, (s64)(s32)0x80000000);
SET64(3, (s64)(s32)0x7fff0000);
SET64(4, RD(5) ^ RD(2));
SET64(2, RD(6) ^ RD(2));
SET64(3, RD(3) | 0xffff);
SET32(8, RW(0) + 8);
if (RD(2) == 0) SET64(6, RD(3));
SET32(2, RW(7) + 32);
if (RD(4) == 0) SET64(5, RD(3));
L_0029B0F0:;
SET32(8, RW(8) + -1);
wr32(c, (RW(2) + 0), RW(0));
{ int t = RSD(8) >= 0; SET32(2, RW(2) + -4); if (t) { POLL(); goto L_0029B0F0; } }
SET32(2, RW(7) + 36);
SET32(8, RW(0) + 7);
L_0029B118:;
SET32(8, RW(8) + -1);
wr32(c, (RW(2) + 0), RW(5));
{ int t = RSD(8) >= 0; SET32(2, RW(2) + 4); if (t) { POLL(); goto L_0029B118; } }
{ int t = RD(5) != RD(6); SET32(8, RW(0) + 17); if (t) goto L_0029B168; }
SET32(3, RW(7) + 68);
L_0029B140:;
SET32(8, RW(8) + 1);
wr32(c, (RW(3) + 0), RW(5));
SET64(2, RSD(8) < (s64)224);
{ int t = RD(2) != RD(0); SET32(3, RW(3) + 4); if (t) { POLL(); goto L_0029B140; } }
SET32(2, RW(7) + 896); goto L_0029B1AC;
L_0029B168:;
SET32(10, RW(6) - RW(5));
SET32(11, RW(0) + 207);
SET32(9, RW(7) + 68);
L_0029B178:;
div_u(c, 0, RW(10), RW(11));
SET32(3, RW(8) + -17);
SET32(8, RW(8) + 1);
if (RD(11) == RD(0)) { rt_break(c, 0x29b188); goto L_0029B18C; }
L_0029B18C:;
SET64(4, RSD(8) < (s64)224);
SET64(2, c->lo.d[0]);
mul_s(c, 0, 12, RSW(2), RSW(3));
SET32(2, RW(12) + RW(5));
wr32(c, (RW(9) + 0), RW(2));
{ int t = RD(4) != RD(0); SET32(9, RW(9) + 4); if (t) { POLL(); goto L_0029B178; } }
SET32(2, RW(7) + 896);
L_0029B1AC:;
SET32(8, RW(0) + 15);
L_0029B1B0:;
SET32(8, RW(8) + -1);
wr32(c, (RW(2) + 0), RW(6));
{ int t = RSD(8) >= 0; SET32(2, RW(2) + 4); if (t) { POLL(); goto L_0029B1B0; } }
SET64(2, (s64)(s32)0x7fff0000);
SET32(7, RW(7) + 960);
SET64(2, RD(2) | 0xffff);
SET32(8, RW(0) + 15);
L_0029B1E0:;
SET32(8, RW(8) + -1);
wr32(c, (RW(7) + 0), RW(2));
{ int t = RSD(8) >= 0; SET32(7, RW(7) + 4); if (t) { POLL(); goto L_0029B1E0; } }
 return;
MOD_F_0029B208(c); return;
}

void MOD_F_0029B208(Ctx *c) { /* func_0029B208 */
ENTER(0x29b208);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 24), RD(17));
SET64(17, RD(6) + RD(0));
SET32(7, RW(29) + 4);
SET64(6, RD(29) + RD(0));
wr64(c, (RW(29) + 16), RD(16));
wr64(c, (RW(29) + 32), RD(31));
SET64(31, 0x29b22c); SET64(16, RD(4) + RD(0)); MOD_F_0029AF18(c);
SET64(5, (s32)rd32(c, (RW(29) + 0)));
SET64(4, RD(16) + RD(0));
SET64(6, (s32)rd32(c, (RW(29) + 4)));
SET64(31, 0x29b240); SET64(7, RD(17) + RD(0)); MOD_F_0029B258(c);
SET64(16, rd64(c, (RW(29) + 16)));
SET64(17, rd64(c, (RW(29) + 24)));
SET64(31, rd64(c, (RW(29) + 32)));
SET32(29, RW(29) + 48); return;
MOD_F_0029B258(c); return;
}

void MOD_F_0029B258(Ctx *c) { /* func_0029B258 */
ENTER(0x29b258);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(20));
SET64(20, RD(7) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(6) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(4) + RD(0));
wr64(c, (RW(29) + 24), RD(19));
SET32(19, RW(20) + 1024);
SET64(5, RD(0) + RD(0));
SET32(6, RW(0) + 1024);
wr64(c, (RW(29) + 40), RD(31));
SET64(31, 0x29b298); SET64(4, RD(20) + RD(0)); MOD_F_001273D0(c);
SET64(4, RD(18) + RD(0));
SET64(5, RD(17) + RD(0));
SET64(6, RD(16) + RD(0));
SET64(31, 0x29b2ac); SET64(7, RD(19) + RD(0)); MOD_F_0029B0B0(c);
SET64(4, RD(19) + RD(0));
SET64(2, (s32)rd32(c, (RW(18) + 68)));
SET64(5, RD(20) + RD(0));
{ int t = RD(2) != RD(0); SET32(3, RW(0) + 16); if (t) goto L_0029B320; }
SET64(2, (s32)rd32(c, (RW(18) + 4)));
{ int t = RD(2) != RD(3); SET64(4, RD(18) + RD(0)); if (t) goto L_0029B2F8; }
SET64(18, rd64(c, (RW(29) + 16)));
SET64(5, RD(19) + RD(0));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(6, RD(20) + RD(0));
SET64(20, rd64(c, (RW(29) + 32)));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 40)));
SET32(29, RW(29) + 48); { MOD_F_0029B350(c); return; }
L_0029B2F8:;
SET64(18, rd64(c, (RW(29) + 16)));
SET64(5, RD(19) + RD(0));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(6, RD(20) + RD(0));
SET64(20, rd64(c, (RW(29) + 32)));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 40)));
SET32(29, RW(29) + 48); { MOD_F_0029B3E0(c); return; }
L_0029B320:;
c->f[13].u = rd32(c, (RW(18) + 64));
{ u32 t = RW(2); SET64(31, 0x29b32c); c->f[12].u = rd32(c, (RW(18) + 60)); rt_call(c, t); }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(20, rd64(c, (RW(29) + 32)));
SET64(31, rd64(c, (RW(29) + 40)));
SET32(29, RW(29) + 48); return;
MOD_F_0029B350(c); return;
}

static void MOD_B_0029B350(Ctx *c, u32 entry) { /* func_0029B350 */
ENTER(entry);
switch (entry) { case 0x29b3e0: goto L_0029B3E0; }
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(6) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 16), RD(31));
SET64(31, 0x29b36c); SET64(17, RD(5) + RD(0)); MOD_F_0029B618(c);
SET32(3, RW(0) + 1);
if (RD(2) != RD(3)) { SET64(6, (s64)(s32)0x4b0000); goto L_0029B3C0; }
SET64(6, RD(16) + RD(0));
SET64(5, RD(17) + RD(0));
SET64(4, RD(0) + RD(0));
L_0029B388:;
SET64(2, (s32)rd32(c, (RW(5) + 0)));
SET32(5, RW(5) + 4);
SET32(4, RW(4) + 1);
SET32(2, RW(2) >> 15);
SET64(3, RSD(4) < (s64)256);
wr16(c, (RW(6) + 0), (u16)RW(2));
{ int t = RD(3) != RD(0); SET32(6, RW(6) + 2); if (t) { POLL(); goto L_0029B388; } }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
L_0029B3C0:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(4, RD(0) + RD(0));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(6, RW(6) + 6032);
SET64(5, RD(0) + RD(0));
SET32(29, RW(29) + 32); { MOD_F_0029A5B8(c); return; }
L_0029B3E0:;
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(6) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
wr64(c, (RW(29) + 16), RD(31));
wr32(c, (RW(29) + 24), c->f[20].u);
SET64(31, 0x29b404); c->f[20].u = rd32(c, (RW(4) + 64)); MOD_F_0029B618(c);
SET32(3, RW(0) + 1);
{ int t = RD(2) != RD(3); SET64(6, RD(0) + RD(0)); if (t) goto L_0029B448; }
SET64(7, (s64)(s32)0x7fff0000);
SET64(7, RD(7) | 0xff80);
L_0029B418:;
SET32(4, RW(6) << 2);
SET32(6, RW(6) + 1);
SET32(3, RW(4) + RW(17));
SET32(4, RW(4) + RW(16));
SET64(2, (s32)rd32(c, (RW(3) + 0)));
SET64(5, RSD(6) < (s64)256);
SET64(2, RD(2) & RD(7));
SET32(2, RW(2) << 1);
{ int t = RD(5) != RD(0); wr32(c, (RW(4) + 0), RW(2)); if (t) { POLL(); goto L_0029B418; } }
SET64(16, rd64(c, (RW(29) + 0))); goto L_0029B510;
L_0029B448:;
SET64(1, (s64)(s32)0x4eff0000);
SET64(1, RD(1) | 0xffff);
c->f[3].u = RW(1);
SET64(1, (s64)(s32)0x4b7f0000);
SET64(1, RD(1) | 0xffff);
c->f[2].u = RW(1);
SET32(8, RW(0) + 1);
SET64(9, (s64)(s32)0x80000000);
L_0029B468:;
SET32(2, RW(6) << 2);
SET32(6, RW(6) + 1);
SET32(3, RW(2) + RW(17));
SET64(7, RSD(6) < (s64)256);
SET64(4, (s32)rd32(c, (RW(3) + 0)));
{ int t = RD(4) != RD(0); SET32(5, RW(2) + RW(16)); if (t) goto L_0029B48C; }
wr32(c, (RW(3) + 0), RW(8));
SET64(4, RD(8) + RD(0));
L_0029B48C:;
{ int t = RSD(4) < 0; SET32(3, RW(4) >> 1); if (t) goto L_0029B4A8; }
c->f[0].u = RW(4);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(20) * F(0)); goto L_0029B4C0;
L_0029B4A8:;
SET64(2, RD(4) & 0x1);
SET64(2, RD(2) | RD(3));
c->f[0].u = RW(2);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
c->f[0].f = fpu(F(20) * F(0));
L_0029B4C0:;
SET64(1, (s64)(s32)0x4f000000);
c->f[1].u = RW(1);
c->f[0].f = fpu_div(F(0), F(3));
c->f[0].f = fpu_div(F(2), F(0));
c->fcc = F(1) <= F(0);
c->f[4].u = (u32)fpu_cvtw(F(0));
SET64(2, (s32)c->f[4].u);
{ int t = !c->fcc;  if (t) goto L_0029B504; }
c->f[0].f = fpu(F(0) - F(1));
c->f[1].u = (u32)fpu_cvtw(F(0));
SET64(2, (s32)c->f[1].u);
SET64(2, RD(2) | RD(9));
L_0029B504:;
{ int t = RD(7) != RD(0); wr32(c, (RW(5) + 0), RW(2)); if (t) { POLL(); goto L_0029B468; } }
SET64(16, rd64(c, (RW(29) + 0)));
L_0029B510:;
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
c->f[20].u = rd32(c, (RW(29) + 24));
SET32(29, RW(29) + 32); return;
MOD_F_0029B528(c); return;
}
void MOD_F_0029B350(Ctx *c) { MOD_B_0029B350(c, 0x29b350); }
void MOD_F_0029B3E0(Ctx *c) { MOD_B_0029B350(c, 0x29b3e0); }

void MOD_F_0029B528(Ctx *c) { /* func_0029B528 */
ENTER(0x29b528);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr32(c, (RW(29) + 24), c->f[21].u);
c->f[21].u = c->f[12].u;
wr32(c, (RW(29) + 16), c->f[20].u);
wr64(c, (RW(29) + 8), RD(31));
SET64(31, 0x29b54c); c->f[20].u = c->f[13].u; MOD_F_0029B590(c);
SET64(6, (s64)(s32)0x4b0000);
SET32(3, RW(0) + 1);
SET64(4, RD(0) + RD(0));
SET32(6, RW(6) + 6096);
{ int t = RD(2) == RD(3); SET64(5, RD(0) + RD(0)); if (t) goto L_0029B56C; }
SET64(31, 0x29b56c);  MOD_F_0029A5B8(c);
L_0029B56C:;
wr32(c, (RW(16) + 64), c->f[20].u);
wr32(c, (RW(16) + 60), c->f[21].u);
SET64(31, rd64(c, (RW(29) + 8)));
SET64(16, rd64(c, (RW(29) + 0)));
c->f[21].u = rd32(c, (RW(29) + 24));
c->f[20].u = rd32(c, (RW(29) + 16));
SET32(29, RW(29) + 32); return;
MOD_F_0029B590(c); return;
}

void MOD_F_0029B590(Ctx *c) { /* func_0029B590 */
ENTER(0x29b590);
c->fcc = F(13) <= F(12);
SET32(2, RW(0) + 1);
{ int t = !c->fcc; c->f[1].f = fpu(F(13) - F(12)); if (t) goto L_0029B5A4; }
SET64(2, RD(0) + RD(0));
L_0029B5A4:;
SET64(1, (s64)(s32)0xc1600000);
c->f[0].u = RW(1);
c->fcc = F(1) < F(0);
if (c->fcc) { SET64(2, RD(0) + RD(0)); goto L_0029B5B8; }
L_0029B5B8:;
 return;
}

void MOD_F_0029B5C0(Ctx *c) { /* func_0029B5C0 */
ENTER(0x29b5c0);
c->f[0].u = rd32(c, (RW(4) + 60));
wr32(c, (RW(5) + 0), c->f[0].u);
c->f[1].u = rd32(c, (RW(4) + 64));
wr32(c, (RW(6) + 0), c->f[1].u); return;
MOD_F_0029B5D8(c); return;
}

void MOD_F_0029B5D8(Ctx *c) { /* func_0029B5D8 */
ENTER(0x29b5d8);
c->f[2].u = RW(0);
SET32(2, RW(0) + 1);
c->f[0].u = rd32(c, (RW(4) + 60));
c->fcc = F(0) == F(2);
{ int t = !c->fcc; c->f[1].u = rd32(c, (RW(4) + 64)); if (t) goto L_0029B5FC; }
c->fcc = F(1) == F(2);
if (c->fcc) { SET64(2, RD(0) + RD(0)); goto L_0029B5FC; }
L_0029B5FC:;
 return;
MOD_F_0029B608(c); return;
}

void MOD_F_0029B608(Ctx *c) { /* func_0029B608 */
ENTER(0x29b608);
SET64(2, (s64)(s32)0x410000);
wr32(c, (RW(2) + -1292), RW(4)); return;
MOD_F_0029B618(c); return;
}

void MOD_F_0029B618(Ctx *c) { /* func_0029B618 */
ENTER(0x29b618);
SET64(3, (s64)(s32)0x410000);
SET64(2, (s32)rd32(c, (RW(3) + -1292))); return;
MOD_F_0029B628(c); return;
}

void MOD_F_0029B628(Ctx *c) { /* func_0029B628 */
ENTER(0x29b628);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
SET32(5, RW(0) + 16);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(6) + RD(0));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x29b650); SET64(16, RD(4) + RD(0)); MOD_F_0029BB48(c);
SET64(4, RD(16) + RD(0));
SET64(5, RD(17) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(7, RD(18) + RD(0));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(16, rd64(c, (RW(29) + 0)));
SET32(6, RW(0) + 16);
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); { MOD_F_0029B718(c); return; }
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
SET32(5, RW(0) + 24);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(6) + RD(0));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x29b6a0); SET64(16, RD(4) + RD(0)); MOD_F_0029BB48(c);
SET64(4, RD(16) + RD(0));
SET64(5, RD(17) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(7, RD(18) + RD(0));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(16, rd64(c, (RW(29) + 0)));
SET32(6, RW(0) + 24);
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); { MOD_F_0029B718(c); return; }
}

static void MOD_B_0029B6C8(Ctx *c, u32 entry) { /* func_0029B6C8 */
ENTER(entry);
switch (entry) { case 0x29b718: goto L_0029B718; }
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
SET32(5, RW(0) + 32);
wr64(c, (RW(29) + 0), RD(16));
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(6) + RD(0));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x29b6f0); SET64(16, RD(4) + RD(0)); MOD_F_0029BB48(c);
SET64(4, RD(16) + RD(0));
SET64(5, RD(17) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(7, RD(18) + RD(0));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(16, rd64(c, (RW(29) + 0)));
SET32(6, RW(0) + 32);
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); goto L_0029B718;
L_0029B718:;
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(6) + RD(0));
wr64(c, (RW(29) + 24), RD(19));
SET64(19, RD(7) + RD(0));
wr64(c, (RW(29) + 32), RD(31));
SET64(2, (s32)rd32(c, (RW(16) + 4)));
{ int t = RD(2) != RD(0); SET64(4, RD(17) + RD(0)); if (t) goto L_0029B75C; }
SET64(5, (s64)(s32)0x4b0000);
SET64(31, 0x29b758); SET32(5, RW(5) + 6144); MOD_F_0029A200(c);
wr32(c, (RW(16) + 4), RW(2));
L_0029B75C:;
SET64(31, 0x29b764); SET64(4, (s32)rd32(c, (RW(16) + 40))); MOD_F_0029B5D8(c);
SET32(7, RW(0) + 2);
SET64(6, (s64)(s32)0x4b0000);
SET32(3, RW(0) + 1);
SET64(4, RD(16) + RD(0));
SET64(5, RD(17) + RD(0));
{ int t = RD(2) == RD(3); SET32(6, RW(6) + 6152); if (t) goto L_0029B7A0; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(31, rd64(c, (RW(29) + 32)));
SET32(29, RW(29) + 48); { MOD_F_0029A5B8(c); return; }
L_0029B7A0:;
SET64(3, (s32)rd32(c, (RW(17) + 0)));
{ int t = RD(3) == RD(7); SET64(2, RD(3) < (u64)(s64)3); if (t) goto L_0029B7F0; }
{ int t = RD(2) != RD(0); SET64(4, RD(16) + RD(0)); if (t) goto L_0029B820; }
SET32(2, RW(0) + 3);
if (RD(3) != RD(2)) { SET64(16, rd64(c, (RW(29) + 0))); goto L_0029B824; }
SET64(4, RD(16) + RD(0));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(5, RD(17) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(6, RD(18) + RD(0));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(7, RD(19) + RD(0));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(31, rd64(c, (RW(29) + 32)));
SET32(29, RW(29) + 48); goto L_0029B848;
L_0029B7F0:;
SET64(4, RD(16) + RD(0));
SET64(16, rd64(c, (RW(29) + 0)));
SET64(5, RD(17) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(6, RD(18) + RD(0));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(7, RD(19) + RD(0));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(31, rd64(c, (RW(29) + 32)));
SET32(29, RW(29) + 48); { MOD_F_0029B9D8(c); return; }
L_0029B820:;
SET64(16, rd64(c, (RW(29) + 0)));
L_0029B824:;
SET64(5, RD(17) + RD(0));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(6, (s64)(s32)0x4b0000);
SET64(18, rd64(c, (RW(29) + 16)));
SET64(19, rd64(c, (RW(29) + 24)));
SET32(6, RW(6) + 6200);
SET64(31, rd64(c, (RW(29) + 32)));
SET32(29, RW(29) + 48); { MOD_F_0029A5B8(c); return; }
L_0029B848:;
SET32(29, RW(29) + -128);
wr64(c, (RW(29) + 64), RD(16));
wr64(c, (RW(29) + 72), RD(17));
SET64(17, RD(4) + RD(0));
wr64(c, (RW(29) + 80), RD(18));
SET64(18, RD(5) + RD(0));
wr64(c, (RW(29) + 88), RD(19));
SET64(19, RD(6) + RD(0));
wr64(c, (RW(29) + 96), RD(20));
SET32(16, RW(18) + 4);
wr64(c, (RW(29) + 104), RD(21));
SET32(10, RW(18) + 20);
wr64(c, (RW(29) + 112), RD(22));
SET64(22, RD(7) + RD(0));
wr64(c, (RW(29) + 120), RD(31));
SET32(11, RW(18) + 36);
SET64(4, RD(19) + RD(0));
wr32(c, (RW(29) + 24), RW(0));
SET64(5, (s32)rd32(c, (RW(16) + 8)));
SET64(12, (s32)rd32(c, (RW(16) + 4)));
SET32(2, RW(5) >> 31);
SET64(8, (s32)rd32(c, (RW(10) + 0)));
mul_s(c, 0, 3, RSW(12), RSW(5));
SET32(5, RW(5) + RW(2));
SET64(9, (s32)rd32(c, (RW(11) + 0)));
SET64(21, RD(12) + RD(0));
SET64(6, (s32)rd32(c, (RW(16) + 0)));
SET32(20, RSW(5) >> 1);
SET64(13, (s32)rd32(c, (RW(10) + 4)));
SET32(2, RW(3) >> 31);
SET64(7, (s32)rd32(c, (RW(17) + 12)));
SET32(3, RW(3) + RW(2));
SET64(10, (s32)rd32(c, (RW(11) + 4)));
SET32(2, RW(3) >> 31);
SET32(3, RSW(3) >> 1);
SET32(2, RW(3) + RW(2));
SET64(11, (s32)rd32(c, (RW(17) + 16)));
SET32(2, RSW(2) >> 1);
SET32(6, RW(6) + RW(3));
SET32(9, RW(9) + RW(2));
SET32(8, RW(8) + RW(2));
if (RD(7) != 0) SET64(21, RD(7));
wr32(c, (RW(29) + 0), RW(6));
wr32(c, (RW(29) + 4), RW(8));
wr32(c, (RW(29) + 8), RW(9));
wr32(c, (RW(29) + 16), RW(13));
wr32(c, (RW(29) + 20), RW(10));
{ int t = RD(11) == RD(0); wr32(c, (RW(29) + 12), RW(12)); if (t) goto L_0029B910; }
SET64(20, RD(11) + RD(0));
L_0029B910:;
SET64(31, 0x29b918);  MOD_F_0029BAE8(c);
SET32(10, RW(0) + 32);
SET64(3, (s32)rd32(c, (RW(16) + 8)));
SET32(9, RW(0) + 16);
SET64(8, (s32)rd32(c, (RW(16) + 4)));
SET64(5, RD(18) + RD(0));
SET32(7, RW(3) >> 31);
SET32(6, RW(0) + 11);
SET32(3, RW(3) + RW(7));
SET64(4, RD(17) + RD(0));
SET32(3, RSW(3) >> 1);
wr32(c, (RW(29) + 32), RW(2));
wr32(c, (RW(29) + 48), RW(8));
wr32(c, (RW(29) + 52), RW(3));
wr32(c, (RW(29) + 36), RW(22));
wr32(c, (RW(29) + 40), RW(21));
{ int t = RD(19) == RD(9); wr32(c, (RW(29) + 44), RW(20)); if (t) goto L_0029B970; }
{ int t = RD(19) == RD(10); SET64(16, rd64(c, (RW(29) + 64))); if (t) goto L_0029B990; }
SET64(17, rd64(c, (RW(29) + 72))); goto L_0029B9B4;
L_0029B970:;
SET64(31, 0x29b978);  MOD_F_00299D80(c);
SET64(6, (s32)rd32(c, (RW(17) + 64)));
SET64(4, RD(29) + RD(0));
SET64(31, 0x29b988); SET32(5, RW(29) + 32); MOD_F_00269BB0(c);
SET64(16, rd64(c, (RW(29) + 64))); goto L_0029B9B0;
L_0029B990:;
SET32(6, RW(0) + 13);
SET64(31, 0x29b99c); SET64(4, RD(17) + RD(0)); MOD_F_00299D80(c);
SET64(6, (s32)rd32(c, (RW(17) + 64)));
SET64(4, RD(29) + RD(0));
SET64(31, 0x29b9ac); SET32(5, RW(29) + 32); MOD_F_00269BB8(c);
SET64(16, rd64(c, (RW(29) + 64)));
L_0029B9B0:;
SET64(17, rd64(c, (RW(29) + 72)));
L_0029B9B4:;
SET64(18, rd64(c, (RW(29) + 80)));
SET64(19, rd64(c, (RW(29) + 88)));
SET64(20, rd64(c, (RW(29) + 96)));
SET64(21, rd64(c, (RW(29) + 104)));
SET64(22, rd64(c, (RW(29) + 112)));
SET64(31, rd64(c, (RW(29) + 120)));
SET32(29, RW(29) + 128); return;
MOD_F_0029B9D8(c); return;
}
void MOD_F_0029B6C8(Ctx *c) { MOD_B_0029B6C8(c, 0x29b6c8); }
void MOD_F_0029B718(Ctx *c) { MOD_B_0029B6C8(c, 0x29b718); }

void MOD_F_0029B9D8(Ctx *c) { /* func_0029B9D8 */
ENTER(0x29b9d8);
SET32(29, RW(29) + -128);
SET32(10, RW(0) + 64);
wr64(c, (RW(29) + 64), RD(16));
wr64(c, (RW(29) + 72), RD(17));
SET64(17, RD(6) + RD(0));
wr64(c, (RW(29) + 80), RD(18));
SET64(18, RD(4) + RD(0));
wr64(c, (RW(29) + 88), RD(19));
SET64(4, RD(17) + RD(0));
wr64(c, (RW(29) + 96), RD(20));
SET64(20, RD(7) + RD(0));
wr64(c, (RW(29) + 104), RD(21));
wr64(c, (RW(29) + 112), RD(22));
SET64(22, RD(5) + RD(0));
wr64(c, (RW(29) + 120), RD(31));
SET32(16, RW(22) + 4);
SET64(3, (s32)rd32(c, (RW(16) + 8)));
SET64(9, (s32)rd32(c, (RW(16) + 4)));
SET64(8, (s32)rd32(c, (RW(18) + 12)));
SET32(2, RW(3) >> 31);
SET64(6, (s32)rd32(c, (RW(18) + 16)));
SET32(2, RW(3) + RW(2));
SET64(5, (s32)rd32(c, (RW(16) + 0)));
SET64(21, RD(9) + RD(0));
if (RD(8) != 0) SET64(21, RD(8));
wr32(c, (RW(29) + 12), RW(10));
wr32(c, (RW(29) + 0), RW(5));
SET32(19, RSW(2) >> 1);
wr32(c, (RW(29) + 4), RW(9));
{ int t = RD(6) == RD(0); wr32(c, (RW(29) + 8), RW(3)); if (t) goto L_0029BA58; }
SET64(19, RD(6) + RD(0));
L_0029BA58:;
SET64(31, 0x29ba60);  MOD_F_0029BAE8(c);
SET32(6, RW(0) + 32);
SET64(3, (s32)rd32(c, (RW(16) + 8)));
SET32(5, RW(0) + 16);
wr32(c, (RW(29) + 32), RW(2));
SET32(2, RW(3) >> 31);
SET64(4, (s32)rd32(c, (RW(16) + 4)));
SET32(3, RW(3) + RW(2));
wr32(c, (RW(29) + 36), RW(20));
SET32(3, RSW(3) >> 1);
wr32(c, (RW(29) + 48), RW(4));
wr32(c, (RW(29) + 40), RW(21));
wr32(c, (RW(29) + 44), RW(19));
{ int t = RD(17) == RD(5); wr32(c, (RW(29) + 52), RW(3)); if (t) goto L_0029BAC0; }
if (RD(17) != RD(6)) { SET64(16, rd64(c, (RW(29) + 64))); goto L_0029BAC4; }
SET64(5, RD(22) + RD(0));
SET32(6, RW(0) + 13);
SET64(31, 0x29bab0); SET64(4, RD(18) + RD(0)); MOD_F_00299D80(c);
SET64(6, (s32)rd32(c, (RW(18) + 64)));
SET64(4, RD(29) + RD(0));
SET64(31, 0x29bac0); SET32(5, RW(29) + 32); MOD_F_00269BC8(c);
L_0029BAC0:;
SET64(16, rd64(c, (RW(29) + 64)));
L_0029BAC4:;
SET64(17, rd64(c, (RW(29) + 72)));
SET64(18, rd64(c, (RW(29) + 80)));
SET64(19, rd64(c, (RW(29) + 88)));
SET64(20, rd64(c, (RW(29) + 96)));
SET64(21, rd64(c, (RW(29) + 104)));
SET64(22, rd64(c, (RW(29) + 112)));
SET64(31, rd64(c, (RW(29) + 120)));
SET32(29, RW(29) + 128); return;
}

void MOD_F_0029BAE8(Ctx *c) { /* func_0029BAE8 */
ENTER(0x29bae8);
SET32(29, RW(29) + -16);
SET32(2, RW(0) + 16);
wr64(c, (RW(29) + 0), RD(31));
SET64(5, RD(4) < (u64)(s64)17);
{ int t = RD(4) == RD(2); SET32(3, RW(0) + 1); if (t) goto L_0029BB38; }
{ int t = RD(5) != RD(0); SET64(6, (s64)(s32)0x4b0000); if (t) goto L_0029BB24; }
SET32(2, RW(0) + 24);
{ int t = RD(4) == RD(2); SET32(3, RW(0) + 2); if (t) goto L_0029BB38; }
SET32(2, RW(0) + 32);
{ int t = RD(4) == RD(2); SET32(3, RW(0) + 3); if (t) goto L_0029BB38; }
SET64(6, (s64)(s32)0x4b0000);
L_0029BB24:;
SET64(4, RD(0) + RD(0));
SET32(6, RW(6) + 6256);
SET64(31, 0x29bb34); SET64(5, RD(0) + RD(0)); MOD_F_0029A5B8(c);
SET64(3, RD(0) + RD(0));
L_0029BB38:;
SET64(31, rd64(c, (RW(29) + 0)));
SET64(2, RD(3) + RD(0));
SET32(29, RW(29) + 16); return;
}

void MOD_F_0029BB48(Ctx *c) { /* func_0029BB48 */
ENTER(0x29bb48);
SET64(2, (s32)rd32(c, (RW(4) + 40)));
wr32(c, (RW(2) + 4), RW(5)); return;
SET64(3, (s32)rd32(c, (RW(4) + 40)));
SET64(2, (s32)rd32(c, (RW(3) + 4))); return;
MOD_F_0029BB68(c); return;
}

void MOD_F_0029BB68(Ctx *c) { /* func_0029BB68 */
ENTER(0x29bb68);
SET32(29, RW(29) + -16);
SET64(2, (s64)(s32)0x410000);
wr64(c, (RW(29) + 0), RD(16));
SET32(16, RW(2) + -672);
SET64(3, (s32)rd32(c, (RW(16) + 0)));
{ int t = RSD(3) > 0; wr64(c, (RW(29) + 8), RD(31)); if (t) goto L_0029BBA4; }
SET64(31, 0x29bb8c);  MOD_F_0029BBB8(c);
SET64(3, (s64)(s32)0x540000);
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET32(3, RW(3) + -29784);
wr32(c, (RW(3) + 0), RW(2));
SET32(4, RW(4) + 1);
wr32(c, (RW(16) + 0), RW(4));
L_0029BBA4:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 16); return;
MOD_F_0029BBB8(c); return;
}

void MOD_F_0029BBB8(Ctx *c) { /* func_0029BBB8 */
ENTER(0x29bbb8);
SET64(2, (s64)(s32)0x4b0000);
SET32(2, RW(2) + 6304); return;
MOD_F_0029BBC8(c); return;
}

void MOD_F_0029BBC8(Ctx *c) { /* func_0029BBC8 */
ENTER(0x29bbc8);
SET64(2, (s64)(s32)0x410000);
SET32(2, RW(2) + -672);
SET64(3, (s32)rd32(c, (RW(2) + 0)));
{ int t = RSD(3) <= 0; SET32(4, RW(3) + -1); if (t) goto L_0029BBE0; }
wr32(c, (RW(2) + 0), RW(4));
L_0029BBE0:;
 return;
}

void MOD_F_0029BBE8(Ctx *c) { /* func_0029BBE8 */
ENTER(0x29bbe8);
SET32(29, RW(29) + -48);
SET64(5, (s64)(s32)0x4b0000);
wr64(c, (RW(29) + 24), RD(17));
SET64(17, RD(6) + RD(0));
SET32(5, RW(5) + 6360);
SET32(6, RW(0) + 8);
wr64(c, (RW(29) + 16), RD(16));
wr64(c, (RW(29) + 32), RD(31));
SET64(31, 0x29bc10); SET64(16, RD(4) + RD(0)); MOD_F_0012A978(c);
SET64(5, (s64)(s32)0x4b0000);
SET64(4, RD(29) + RD(0));
SET32(6, RW(0) + 19);
SET64(31, 0x29bc24); SET32(5, RW(5) + 6376); MOD_F_00129C30(c);
SET64(4, RD(16) + RD(0));
SET64(5, RD(29) + RD(0));
SET64(31, 0x29bc34); SET32(16, RW(16) + 16); MOD_F_00129FB8(c);
SET64(5, (s64)(s32)0x4b0000);
SET32(6, RW(0) + 2);
SET64(4, RD(16) + RD(0));
SET64(31, 0x29bc48); SET32(5, RW(5) + 6384); MOD_F_0012A978(c);
SET64(4, RD(16) + RD(0));
SET64(31, 0x29bc54); SET64(5, RD(17) + RD(0)); MOD_F_0029BC78(c);
SET64(5, (s64)(s32)0x4b0000);
SET64(4, RD(16) + RD(0));
SET64(31, 0x29bc64); SET32(5, RW(5) + 6392); MOD_F_00129FB8(c);
SET64(16, rd64(c, (RW(29) + 16)));
SET64(17, rd64(c, (RW(29) + 24)));
SET64(31, rd64(c, (RW(29) + 32)));
SET32(29, RW(29) + 48); return;
}

void MOD_F_0029BC78(Ctx *c) { /* func_0029BC78 */
ENTER(0x29bc78);
SET32(29, RW(29) + -96);
SET64(3, (s64)(s32)0x4b0000);
wr64(c, (RW(29) + 48), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 56), RD(17));
SET32(17, RW(29) + 16);
wr64(c, (RW(29) + 64), RD(18));
SET32(18, RW(29) + 32);
wr64(c, (RW(29) + 72), RD(19));
SET64(19, RD(5) + RD(0));
wr64(c, (RW(29) + 80), RD(31));
SET64(5, (s64)(s32)0x4b0000);
SET32(10, RW(3) + 6416);
ldl(c, 7, (RW(10) + 7));
ldr(c, 7, (RW(10) + 0));
sdl(c, 7, (RW(29) + 7));
sdr(c, 7, (RW(29) + 0));
SET64(6, (s64)(s32)0x4b0000);
SET32(9, RW(5) + 6440);
ldl(c, 3, (RW(9) + 7));
ldr(c, 3, (RW(9) + 0));
sdl(c, 3, (RW(17) + 7));
sdr(c, 3, (RW(17) + 0));
SET32(4, RW(16) + 2);
SET64(2, (s32)rd32(c, (RW(19) + 0)));
SET32(7, RW(6) + 6464);
ldl(c, 10, (RW(7) + 7));
ldr(c, 10, (RW(7) + 0));
sdl(c, 10, (RW(18) + 7));
sdr(c, 10, (RW(18) + 0));
SET32(6, RW(0) + 1);
SET32(2, RW(2) << 2);
SET32(3, RW(29) + RW(2));
SET64(31, 0x29bd04); SET64(5, (s32)rd32(c, (RW(3) + 0))); MOD_F_0012A978(c);
SET64(3, (s32)rd32(c, (RW(19) + 4)));
SET32(4, RW(16) + 3);
SET32(6, RW(0) + 1);
SET32(3, RW(3) << 2);
SET32(17, RW(17) + RW(3));
SET64(31, 0x29bd20); SET64(5, (s32)rd32(c, (RW(17) + 0))); MOD_F_0012A978(c);
SET64(3, (s32)rd32(c, (RW(19) + 8)));
SET32(4, RW(16) + 4);
SET32(6, RW(0) + 1);
SET32(3, RW(3) << 2);
SET32(18, RW(18) + RW(3));
SET64(31, 0x29bd3c); SET64(5, (s32)rd32(c, (RW(18) + 0))); MOD_F_0012A978(c);
SET64(16, rd64(c, (RW(29) + 48)));
SET64(17, rd64(c, (RW(29) + 56)));
SET64(18, rd64(c, (RW(29) + 64)));
SET64(19, rd64(c, (RW(29) + 72)));
SET64(31, rd64(c, (RW(29) + 80)));
SET32(29, RW(29) + 96); return;
}

void MOD_F_0029BD58(Ctx *c) { /* func_0029BD58 */
ENTER(0x29bd58);
SET32(29, RW(29) + -32);
SET64(2, RD(4) + RD(0));
{ int t = RD(2) == RD(0); wr64(c, (RW(29) + 16), RD(31)); if (t) goto L_0029BD70; }
{ int t = RSD(5) >= 0;  if (t) goto L_0029BD78; }
L_0029BD70:;
SET64(2, RD(0) + RD(0)); goto L_0029BD90;
L_0029BD78:;
SET64(3, (s8)rd8(c, (RW(2) + 16)));
SET64(5, (s8)rd8(c, (RW(2) + 17)));
wr8(c, (RW(29) + 0), (u8)RW(3));
wr8(c, (RW(29) + 1), (u8)RW(5));
SET64(31, 0x29bd90); SET64(4, RD(29) + RD(0)); MOD_F_00123EE0(c);
L_0029BD90:;
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_0029BDA0(c); return;
}

void MOD_F_0029BDA0(Ctx *c) { /* func_0029BDA0 */
ENTER(0x29bda0);
SET32(29, RW(29) + -16);
{ int t = RD(4) == RD(0); wr64(c, (RW(29) + 0), RD(31)); if (t) goto L_0029BDB4; }
{ int t = RSD(5) >= 0; SET64(5, (s64)(s32)0x4b0000); if (t) goto L_0029BDC0; }
L_0029BDB4:;
SET64(2, RD(0) + RD(0)); goto L_0029BDD4;
L_0029BDC0:;
SET32(4, RW(4) + 18);
SET32(5, RW(5) + 6408);
SET64(31, 0x29bdd0); SET32(6, RW(0) + 1); MOD_F_0012A7C0(c);
SET64(2, RD(2) < (u64)(s64)1);
L_0029BDD4:;
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_0029BDE0(Ctx *c) { /* func_0029BDE0 */
ENTER(0x29bde0);
SET32(29, RW(29) + -16);
{ int t = RD(4) == RD(0); wr64(c, (RW(29) + 0), RD(31)); if (t) goto L_0029BDF4; }
{ int t = RSD(5) >= 0; SET64(5, (s64)(s32)0x4b0000); if (t) goto L_0029BE00; }
L_0029BDF4:;
SET64(2, RD(0) + RD(0)); goto L_0029BE14;
L_0029BE00:;
SET32(4, RW(4) + 19);
SET32(5, RW(5) + 6432);
SET64(31, 0x29be10); SET32(6, RW(0) + 1); MOD_F_0012A7C0(c);
SET64(2, RD(2) < (u64)(s64)1);
L_0029BE14:;
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_0029BE20(Ctx *c) { /* func_0029BE20 */
ENTER(0x29be20);
SET32(29, RW(29) + -16);
SET64(2, RD(5) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
{ int t = RD(16) == RD(0); wr64(c, (RW(29) + 8), RD(31)); if (t) goto L_0029BE40; }
{ int t = RSD(2) >= 0;  if (t) goto L_0029BE48; }
L_0029BE40:;
SET64(2, RD(0) + RD(0)); goto L_0029BE70;
L_0029BE48:;
SET64(31, 0x29be50);  MOD_F_0029BD58(c);
SET64(5, (s64)(s32)0x4b0000);
SET32(4, RW(16) + 20);
SET32(5, RW(5) + 6456);
{ int t = RD(2) == RD(0); SET32(6, RW(0) + 1); if (t) goto L_0029BE70; }
SET64(31, 0x29be6c);  MOD_F_0012A7C0(c);
SET64(2, RD(2) < (u64)(s64)1);
L_0029BE70:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_0029BE80(Ctx *c) { /* func_0029BE80 */
ENTER(0x29be80);
SET32(29, RW(29) + -16);
SET64(2, RD(5) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
{ int t = RD(16) == RD(0); wr64(c, (RW(29) + 8), RD(31)); if (t) goto L_0029BEA0; }
{ int t = RSD(2) >= 0;  if (t) goto L_0029BEA8; }
L_0029BEA0:;
SET64(2, RD(0) + RD(0)); goto L_0029BF00;
L_0029BEA8:;
SET64(31, 0x29beb0);  MOD_F_0029BD58(c);
SET64(5, (s64)(s32)0x4b0000);
SET64(3, RD(2) < (u64)(s64)2);
SET64(2, RD(0) + RD(0));
SET32(5, RW(5) + 6448);
{ int t = RD(3) != RD(0); SET32(6, RW(0) + 1); if (t) goto L_0029BF00; }
SET32(16, RW(16) + 21);
SET64(31, 0x29bed4); SET64(4, RD(16) + RD(0)); MOD_F_0012A7C0(c);
SET64(5, (s64)(s32)0x4b0000);
SET64(4, RD(16) + RD(0));
SET32(5, RW(5) + 6456);
SET32(6, RW(0) + 1);
{ int t = RD(2) == RD(0); SET32(3, RW(0) + 1); if (t) goto L_0029BEFC; }
SET64(31, 0x29bef4);  MOD_F_0012A7C0(c);
SET32(3, RW(0) + 2);
if (RD(2) != 0) SET64(3, RD(0));
L_0029BEFC:;
SET64(2, RD(3) + RD(0));
L_0029BF00:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_0029BF10(Ctx *c) { /* func_0029BF10 */
ENTER(0x29bf10);
SET32(29, RW(29) + -16);
SET64(2, RD(5) + RD(0));
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
{ int t = RD(16) == RD(0); wr64(c, (RW(29) + 8), RD(31)); if (t) goto L_0029BF30; }
{ int t = RSD(2) >= 0;  if (t) goto L_0029BF38; }
L_0029BF30:;
SET64(2, RD(0) + RD(0)); goto L_0029BF68;
L_0029BF38:;
SET64(31, 0x29bf40);  MOD_F_0029BD58(c);
SET64(5, (s64)(s32)0x4b0000);
SET64(3, RD(2) < (u64)(s64)2);
SET64(2, RD(0) + RD(0));
SET32(4, RW(16) + 22);
SET32(5, RW(5) + 6400);
{ int t = RD(3) != RD(0); SET32(6, RW(0) + 1); if (t) goto L_0029BF68; }
SET64(31, 0x29bf64);  MOD_F_0012A7C0(c);
SET64(2, RD(0) < RD(2));
L_0029BF68:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(31, rd64(c, (RW(29) + 8)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_0029BF78(Ctx *c) { /* func_0029BF78 */
ENTER(0x29bf78);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
{ int t = RD(16) == RD(0); wr64(c, (RW(29) + 16), RD(31)); if (t) goto L_0029BF9C; }
{ int t = RSD(17) >= 0;  if (t) goto L_0029BFA8; }
L_0029BF9C:;
SET64(2, RD(0) + RD(0)); goto L_0029BFE0;
L_0029BFA8:;
SET64(31, 0x29bfb0);  MOD_F_0029BD58(c);
SET32(6, RW(0) + 23);
SET64(3, RD(2) < (u64)(s64)2);
SET64(2, RD(0) + RD(0));
SET64(4, RD(16) + RD(0));
{ int t = RD(3) != RD(0); SET64(5, RD(17) + RD(0)); if (t) goto L_0029BFE0; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); { MOD_F_0029C178(c); return; }
L_0029BFE0:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_0029BFF8(c); return;
}

void MOD_F_0029BFF8(Ctx *c) { /* func_0029BFF8 */
ENTER(0x29bff8);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
{ int t = RD(16) == RD(0); wr64(c, (RW(29) + 16), RD(31)); if (t) goto L_0029C01C; }
{ int t = RSD(17) >= 0;  if (t) goto L_0029C028; }
L_0029C01C:;
SET64(2, RD(0) + RD(0)); goto L_0029C060;
L_0029C028:;
SET64(31, 0x29c030);  MOD_F_0029BD58(c);
SET32(6, RW(0) + 26);
SET64(3, RD(2) < (u64)(s64)2);
SET64(2, RD(0) + RD(0));
SET64(4, RD(16) + RD(0));
{ int t = RD(3) != RD(0); SET64(5, RD(17) + RD(0)); if (t) goto L_0029C060; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); { MOD_F_0029C178(c); return; }
L_0029C060:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_0029C078(c); return;
}

void MOD_F_0029C078(Ctx *c) { /* func_0029C078 */
ENTER(0x29c078);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
{ int t = RD(16) == RD(0); wr64(c, (RW(29) + 16), RD(31)); if (t) goto L_0029C09C; }
{ int t = RSD(17) >= 0;  if (t) goto L_0029C0A8; }
L_0029C09C:;
SET64(2, RD(0) + RD(0)); goto L_0029C0E0;
L_0029C0A8:;
SET64(31, 0x29c0b0);  MOD_F_0029BD58(c);
SET32(6, RW(0) + 29);
SET64(3, RD(2) < (u64)(s64)2);
SET64(2, RD(0) + RD(0));
SET64(4, RD(16) + RD(0));
{ int t = RD(3) != RD(0); SET64(5, RD(17) + RD(0)); if (t) goto L_0029C0E0; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); { MOD_F_0029C178(c); return; }
L_0029C0E0:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_0029C0F8(c); return;
}

void MOD_F_0029C0F8(Ctx *c) { /* func_0029C0F8 */
ENTER(0x29c0f8);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
SET64(17, RD(5) + RD(0));
{ int t = RD(16) == RD(0); wr64(c, (RW(29) + 16), RD(31)); if (t) goto L_0029C11C; }
{ int t = RSD(17) >= 0;  if (t) goto L_0029C128; }
L_0029C11C:;
SET64(2, RD(0) + RD(0)); goto L_0029C160;
L_0029C128:;
SET64(31, 0x29c130);  MOD_F_0029BD58(c);
SET32(6, RW(0) + 32);
SET64(3, RD(2) < (u64)(s64)2);
SET64(2, RD(0) + RD(0));
SET64(4, RD(16) + RD(0));
{ int t = RD(3) != RD(0); SET64(5, RD(17) + RD(0)); if (t) goto L_0029C160; }
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); { MOD_F_0029C178(c); return; }
L_0029C160:;
SET64(16, rd64(c, (RW(29) + 0)));
SET64(17, rd64(c, (RW(29) + 8)));
SET64(31, rd64(c, (RW(29) + 16)));
SET32(29, RW(29) + 32); return;
MOD_F_0029C178(c); return;
}

void MOD_F_0029C178(Ctx *c) { /* func_0029C178 */
ENTER(0x29c178);
SET32(29, RW(29) + -48);
{ int t = RD(4) == RD(0); wr64(c, (RW(29) + 32), RD(31)); if (t) goto L_0029C18C; }
if (RSD(5) >= 0) { SET32(2, RW(4) + RW(6)); goto L_0029C198; }
L_0029C18C:;
SET64(2, RD(0) + RD(0)); goto L_0029C1C8;
L_0029C198:;
SET64(4, RD(29) + RD(0));
SET64(3, (s8)rd8(c, (RW(2) + 0)));
SET64(7, (s8)rd8(c, (RW(2) + 1)));
SET64(8, (s8)rd8(c, (RW(2) + 2)));
wr8(c, (RW(29) + 0), (u8)RW(3));
wr8(c, (RW(29) + 1), (u8)RW(7));
SET32(5, RW(29) + 16);
SET32(6, RW(0) + 16);
SET64(31, 0x29c1c0); wr8(c, (RW(29) + 2), (u8)RW(8)); MOD_F_0029C1D8(c);
SET64(2, RD(2) << 32);
SET64(2, RSD(2) >> 32);
L_0029C1C8:;
SET64(31, rd64(c, (RW(29) + 32)));
SET32(29, RW(29) + 48); return;
MOD_F_0029C1D8(c); return;
}

void MOD_F_0029C1D8(Ctx *c) { /* func_0029C1D8 */
ENTER(0x29c1d8);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_0012C010(c); return; }
MOD_F_0029C1F0(c); return;
}

void MOD_F_0029C1F0(Ctx *c) { /* func_0029C1F0 */
ENTER(0x29c1f0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 0), RD(16));
SET64(16, RD(4) + RD(0));
wr64(c, (RW(29) + 16), RD(18));
SET64(18, RD(7) + RD(0));
wr64(c, (RW(29) + 24), RD(19));
SET64(19, RD(6) + RD(0));
wr64(c, (RW(29) + 8), RD(17));
wr64(c, (RW(29) + 32), RD(20));
wr64(c, (RW(29) + 40), RD(21));
wr64(c, (RW(29) + 48), RD(31));
wr32(c, (RW(18) + 0), RW(0));
{ int t = RD(16) == RD(0); wr32(c, (RW(19) + 0), RW(0)); if (t) goto L_0029C294; }
if (RSD(5) <= 0) { SET64(16, rd64(c, (RW(29) + 0))); goto L_0029C298; }
if (RSD(5) <= 0) { SET64(16, rd64(c, (RW(29) + 0))); goto L_0029C298; }
SET64(17, RD(5) + RD(0));
SET64(21, (s64)(s32)0x4b0000);
SET64(20, (s64)(s32)0x4b0000);
L_0029C248:;
SET64(4, RD(16) + RD(0));
SET32(5, RW(21) + 6472);
SET64(31, 0x29c258); SET32(6, RW(0) + 1); MOD_F_00127180(c);
SET64(4, RD(16) + RD(0));
SET32(5, RW(20) + 6360);
{ int t = RD(2) != RD(0); SET32(6, RW(0) + 8); if (t) goto L_0029C288; }
SET64(31, 0x29c270);  MOD_F_00127180(c);
if (RD(2) != RD(0)) { SET32(17, RW(17) + -1); goto L_0029C28C; }
wr32(c, (RW(19) + 0), RW(16));
SET64(31, 0x29c284); SET64(4, RD(16) + RD(0)); MOD_F_0029C2B8(c);
wr32(c, (RW(18) + 0), RW(2));
L_0029C288:;
SET32(17, RW(17) + -1);
L_0029C28C:;
{ int t = RD(17) != RD(0); SET32(16, RW(16) + 1); if (t) { POLL(); goto L_0029C248; } }
L_0029C294:;
SET64(16, rd64(c, (RW(29) + 0)));
L_0029C298:;
SET64(17, rd64(c, (RW(29) + 8)));
SET64(18, rd64(c, (RW(29) + 16)));
SET64(19, rd64(c, (RW(29) + 24)));
SET64(20, rd64(c, (RW(29) + 32)));
SET64(21, rd64(c, (RW(29) + 40)));
SET64(31, rd64(c, (RW(29) + 48)));
SET32(29, RW(29) + 64); return;
}

void MOD_F_0029C2B8(Ctx *c) { /* func_0029C2B8 */
ENTER(0x29c2b8);
SET32(2, RW(0) + 35);
if (RD(4) == 0) SET64(2, RD(0)); return;
MOD_F_0029C2C8(c); return;
}

void MOD_F_0029C2C8(Ctx *c) { /* func_0029C2C8 */
ENTER(0x29c2c8);
SET32(29, RW(29) + -32);
SET64(2, (s64)(s32)0x4b0000);
wr64(c, (RW(29) + 16), RD(16));
SET64(16, RD(4) + RD(0));
SET64(5, RD(29) + RD(0));
wr64(c, (RW(29) + 24), RD(31));
SET64(31, 0x29c2e8); SET32(4, RW(2) + 6512); MOD_F_00259CD0(c);
SET64(4, (s64)(s32)0x410000);
SET64(5, (s32)rd32(c, (RW(29) + 0)));
SET32(4, RW(4) + -656);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
if (RD(2) == 0) SET64(16, RD(5));
SET32(3, RW(3) + 1);
wr32(c, (RW(4) + 0), RW(3));
SET64(2, (s32)rd32(c, (RW(4) + 0)));
SET64(2, RSD(2) < (s64)2);
{ int t = RD(2) != RD(0); SET64(3, (s64)(s32)0x410000); if (t) goto L_0029C328; }
SET64(2, (s32)rd32(c, (RW(3) + -652)));
{ int t = RD(2) == RD(16); SET32(2, RW(0) + -1); if (t) goto L_0029C40C; }
 goto L_0029C32C;
L_0029C328:;
SET32(2, RW(0) + -1);
L_0029C32C:;
{ int t = RD(16) != RD(2); wr32(c, (RW(3) + -652), RW(16)); if (t) goto L_0029C348; }
SET64(31, 0x29c33c); SET32(4, RW(0) + 1); MOD_F_0029C760(c);
SET64(16, rd64(c, (RW(29) + 16))); goto L_0029C410;
L_0029C348:;
SET64(4, (s64)(s32)0x4b0000);
SET64(5, RD(29) + RD(0));
SET64(31, 0x29c358); SET32(4, RW(4) + 6520); MOD_F_00259CD0(c);
SET64(4, (s64)(s32)0x80000);
SET64(4, RD(4) | 0xca00);
SET64(3, rd32(c, (RW(29) + 0)));
SET64(2, RD(2) ^ 0x0);
SET64(31, 0x29c370); if (RD(2) == 0) SET64(4, RD(3)); MOD_F_0029C760(c);
SET64(4, (s64)(s32)0x410000);
SET32(5, RW(16) << 2);
SET32(7, RW(0) + 130);
SET64(6, (s64)(s32)0x4b0000);
SET32(6, RW(6) + RW(5));
SET64(6, (s32)rd32(c, (RW(6) + 6480)));
SET64(2, (s32)rd32(c, (RW(6) + 0)));
SET64(3, RD(2) & 0xc7);
{ int t = RD(3) == RD(7); wr32(c, (RW(4) + -648), RW(2)); if (t) goto L_0029C3B8; }
SET64(2, (s64)(s32)0x4b0000);
SET32(2, RW(2) + RW(5));
SET64(2, (s32)rd32(c, (RW(2) + 6496)));
SET64(3, (s64)(s32)0x4b0000);
wr32(c, (RW(2) + 0), RW(0));
wr32(c, (RW(6) + 0), RW(7));
SET32(2, RW(3) + 6496); goto L_0029C3C0;
L_0029C3B8:;
SET64(3, (s64)(s32)0x4b0000);
SET32(2, RW(3) + 6496);
L_0029C3C0:;
SET64(4, (s64)(s32)0x540000);
SET32(2, RW(5) + RW(2));
SET64(5, (s64)(s32)0x540000);
SET64(3, (s32)rd32(c, (RW(2) + 0)));
SET32(4, RW(4) + -29776);
SET32(5, RW(5) + -29760);
SET64(7, (s64)(s32)0x540000);
SET64(2, (s32)rd32(c, (RW(3) + 0)));
SET64(6, (s64)(s32)0x540000);
SET32(7, RW(7) + -29744);
SET32(6, RW(6) + -29740);
wr16(c, (RW(4) + 8), (u16)RW(2));
wr64(c, (RW(4) + 0), RD(0));
SET64(2, rd64(c, (RW(4) + 0)));
wr64(c, (RW(5) + 0), RD(2));
SET64(3, rd64(c, (RW(4) + 8)));
wr64(c, (RW(5) + 8), RD(3));
wr32(c, (RW(7) + 0), RW(4));
wr32(c, (RW(6) + 0), RW(0));
L_0029C40C:;
SET64(16, rd64(c, (RW(29) + 16)));
L_0029C410:;
SET64(31, rd64(c, (RW(29) + 24)));
SET32(29, RW(29) + 32); return;
MOD_F_0029C420(c); return;
}

void MOD_F_0029C420(Ctx *c) { /* func_0029C420 */
ENTER(0x29c420);
SET64(3, (s64)(s32)0x410000);
SET32(4, RW(3) + -656);
SET64(2, (s32)rd32(c, (RW(4) + 0)));
SET64(7, RD(4) + RD(0));
SET32(2, RW(2) + -1);
wr32(c, (RW(4) + 0), RW(2));
SET64(3, (s32)rd32(c, (RW(4) + 0)));
{ int t = RD(3) != RD(0); SET64(2, (s64)(s32)0x410000); if (t) goto L_0029C47C; }
SET32(3, RW(0) + -1);
SET64(5, (s32)rd32(c, (RW(2) + -652)));
{ int t = RD(5) == RD(3); SET64(2, (s64)(s32)0x410000); if (t) goto L_0029C47C; }
SET32(4, RW(0) + 130);
SET64(3, (s32)rd32(c, (RW(2) + -648)));
SET64(6, RD(3) ^ 0xc00);
SET64(3, RD(3) & 0xc7);
{ int t = RD(3) == RD(4); SET32(2, RW(5) << 2); if (t) goto L_0029C47C; }
SET64(3, (s64)(s32)0x4b0000);
SET32(3, RW(3) + RW(2));
SET64(3, (s32)rd32(c, (RW(3) + 6480)));
wr32(c, (RW(3) + 0), RW(6));
L_0029C47C:;
SET64(2, (s32)rd32(c, (RW(7) + 0)));
if (RSD(2) < 0) { wr32(c, (RW(7) + 0), RW(0)); goto L_0029C488; }
L_0029C488:;
 return;
}

void MOD_F_0029C490(Ctx *c) { /* func_0029C490 */
ENTER(0x29c490);
SET64(2, (s64)(s32)0x410000);
SET32(2, RW(2) + -656);
SET64(3, (s32)rd32(c, (RW(2) + 0)));
{ int t = RSD(3) <= 0; SET32(3, RW(0) + -1); if (t) goto L_0029C4B4; }
SET64(2, (s64)(s32)0x410000);
SET64(6, (s32)rd32(c, (RW(2) + -652)));
{ int t = RD(6) != RD(3); SET64(9, (s64)(s32)0x540000); if (t) goto L_0029C4C0; }
L_0029C4B4:;
SET64(2, RD(0) + RD(0)); return;
L_0029C4C0:;
SET32(5, RW(0) + 1);
SET32(3, RW(9) + -29740);
SET64(2, (s32)rd32(c, (RW(3) + 0)));
SET32(2, RW(2) + 1);
wr32(c, (RW(3) + 0), RW(2));
SET64(4, (s32)rd32(c, (RW(3) + 0)));
{ int t = RD(4) != RD(5); SET32(3, RW(6) << 2); if (t) goto L_0029C558; }
SET64(2, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x540000);
SET32(7, RW(2) + -29776);
SET64(2, (s64)(s32)0x540000);
SET64(5, rd64(c, (RW(7) + 0)));
SET32(3, RW(3) + -29760);
SET32(8, RW(2) + -29744);
SET32(4, RW(6) << 2);
wr64(c, (RW(3) + 0), RD(5));
SET64(2, rd64(c, (RW(7) + 8)));
SET64(6, (s64)(s32)0x4b0000);
SET32(6, RW(6) + RW(4));
SET64(6, (s32)rd32(c, (RW(6) + 6496)));
wr64(c, (RW(3) + 8), RD(2));
wr32(c, (RW(8) + 0), RW(3));
SET64(4, (s32)rd32(c, (RW(6) + 0)));
SET64(2, rd16(c, (RW(7) + 8)));
SET64(6, RD(4) & 0xffff);
SET64(2, RD(6) < RD(2));
{ int t = RD(2) == RD(0);  if (t) goto L_0029C544; }
SET64(2, rd64(c, (RW(7) + 0)));
SET64(3, (s64)(s32)0x10000);
SET64(2, RD(2) + RD(3));
wr64(c, (RW(7) + 0), RD(2));
L_0029C544:;
wr16(c, (RW(7) + 8), (u16)RW(6));
SET64(2, rd64(c, (RW(7) + 0)));
wr32(c, (RW(8) + 0), RW(7));
SET64(5, RD(6) + RD(2)); goto L_0029C59C;
L_0029C558:;
SET64(2, (s64)(s32)0x540000);
SET64(4, (s64)(s32)0x4b0000);
SET32(4, RW(4) + RW(3));
SET64(4, (s32)rd32(c, (RW(4) + 6496)));
SET32(2, RW(2) + -29744);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET64(5, (s32)rd32(c, (RW(2) + 0)));
SET64(6, RD(3) & 0xffff);
SET64(4, rd64(c, (RW(5) + 0)));
SET64(3, (s32)rd32(c, (RW(2) + 0)));
SET64(5, RD(6) + RD(4));
SET64(2, rd16(c, (RW(3) + 8)));
SET64(2, RD(6) < RD(2));
{ int t = RD(2) == RD(0); SET32(4, RW(9) + -29740); if (t) goto L_0029C5A0; }
SET64(2, (s64)(s32)0x10000);
SET64(5, RD(5) + RD(2));
L_0029C59C:;
SET32(4, RW(9) + -29740);
L_0029C5A0:;
SET64(2, RD(5) + RD(0));
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET32(3, RW(3) + -1);
wr32(c, (RW(4) + 0), RW(3)); return;
MOD_F_0029C5B8(c); return;
}

void MOD_F_0029C5B8(Ctx *c) { /* func_0029C5B8 */
ENTER(0x29c5b8);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x29c5c8);  MOD_F_0029C490(c);
SET64(3, (s64)(s32)0x410000);
SET64(31, rd64(c, (RW(29) + 0)));
SET64(2, rd64(c, (RW(3) + -664)));
SET64(2, RD(2) ^ 0x1);
SET64(2, RD(2) < (u64)(s64)1);
SET32(29, RW(29) + 16); return;
MOD_F_0029C5E8(c); return;
}

void MOD_F_0029C5E8(Ctx *c) { /* func_0029C5E8 */
ENTER(0x29c5e8);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); { MOD_F_0029C760(c); return; }
MOD_F_0029C600(c); return;
}

void MOD_F_0029C600(Ctx *c) { /* func_0029C600 */
ENTER(0x29c600);
SET64(3, (s64)(s32)0x410000);
SET64(2, rd64(c, (RW(3) + -664))); return;
SET64(3, RD(4) + RD(0));
SET64(4, (s64)(s32)0x410000);
SET64(2, RD(3) << 5);
SET64(5, rd64(c, (RW(4) + -664)));
SET64(2, RD(2) - RD(3));
SET32(29, RW(29) + -16);
SET64(4, RD(2) << 6);
wr64(c, (RW(29) + 0), RD(31));
SET64(4, RD(4) - RD(2));
SET64(4, RD(4) << 3);
SET64(4, RD(4) + RD(3));
SET64(31, 0x29c644); SET64(4, RD(4) << 6); MOD_F_0011F988(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
SET64(2, RD(4) << 5);
SET64(3, (s64)(s32)0x410000);
SET64(2, RD(2) - RD(4));
SET64(5, rd64(c, (RW(3) + -664)));
SET64(2, RD(2) << 2);
SET32(29, RW(29) + -16);
SET64(2, RD(2) + RD(4));
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x29c678); SET64(4, RD(2) << 3); MOD_F_0011F988(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
SET64(2, (s64)(s32)0x410000);
SET32(29, RW(29) + -16);
SET64(5, rd64(c, (RW(2) + -664)));
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x29c6a0);  MOD_F_0011F988(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
SET64(4, RD(4) << 32);
SET64(4, RSD(4) >> 32);
SET64(1, (s64)(s32)0x49740000);
SET64(1, RD(1) | 0x2400);
c->f[2].u = RW(1);
c->f[0].u = RW(4);
c->f[0].f = (f32)(s32)c->f[0].u;
SET64(2, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(2) + -664));
c->f[1].f = (f32)(s32)c->f[1].u;
c->f[0].f = fpu(F(0) * F(2));
c->f[0].f = fpu_div(F(0), F(1));
 return;
SET64(4, RD(4) << 32);
SET64(4, RSD(4) >> 32);
SET64(1, (s64)(s32)0x447a0000);
c->f[2].u = RW(1);
c->f[0].u = RW(4);
c->f[0].f = (f32)(s32)c->f[0].u;
SET64(2, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(2) + -664));
c->f[1].f = (f32)(s32)c->f[1].u;
c->f[0].f = fpu(F(0) * F(2));
c->f[0].f = fpu_div(F(0), F(1));
 return;
SET64(4, RD(4) << 32);
SET64(4, RSD(4) >> 32);
SET64(2, (s64)(s32)0x410000);
c->f[1].u = RW(4);
c->f[1].f = (f32)(s32)c->f[1].u;
c->f[0].u = rd32(c, (RW(2) + -664));
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu_div(F(1), F(0));
 return;
}

void MOD_F_0029C760(Ctx *c) { /* func_0029C760 */
ENTER(0x29c760);
SET64(2, (s64)(s32)0x410000);
wr64(c, (RW(2) + -664), RD(4)); return;
SET32(2, RW(0) + -1);
SET64(2, RD(2) >> 1);
wr32(c, (RW(4) + 24), RW(0));
wr64(c, (RW(4) + 8), RD(2));
wr64(c, (RW(4) + 0), RD(0));
wr64(c, (RW(4) + 16), RD(0)); return;
SET64(7, rd64(c, (RW(4) + 8)));
SET64(8, rd64(c, (RW(4) + 16)));
SET64(6, rd64(c, (RW(4) + 0)));
SET64(9, RSD(5) < RSD(7));
SET64(3, (s32)rd32(c, (RW(4) + 24)));
SET64(2, RSD(8) < RSD(5));
if (RD(2) != 0) SET64(8, RD(5));
SET64(6, RD(6) + RD(5));
if (RD(9) != 0) SET64(7, RD(5));
SET32(3, RW(3) + 1);
wr32(c, (RW(4) + 24), RW(3));
wr64(c, (RW(4) + 0), RD(6));
wr64(c, (RW(4) + 8), RD(7));
wr64(c, (RW(4) + 16), RD(8)); return;
MOD_F_0029C7D0(c); return;
}

void MOD_F_0029C7D0(Ctx *c) { /* func_0029C7D0 */
ENTER(0x29c7d0);
SET32(29, RW(29) + -48);
SET64(5, RD(0) + RD(0));
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x29c7f0); SET64(4, RD(0) + RD(0)); MOD_F_00104EB8(c);
SET64(31, 0x29c7f8);  MOD_F_00105C90(c);
SET64(3, (s64)(s32)0x10010000);
SET32(4, RW(0) + -513);
SET64(3, (s32)rd32(c, (RW(3) + -28672)));
mmi_pcpyld(c, &c->r[4], &c->r[0], &c->r[4]);
SET64(5, (s32)rd32(c, (RW(16) + 128)));
SET64(4, RD(2) & RD(4));
SET64(17, RD(4) << 32);
SET32(2, RW(0) + -257);
SET32(4, RW(16) + 16);
SET64(17, RSD(17) >> 32);
SET64(31, 0x29c828); SET64(16, RD(3) & RD(2)); MOD_F_00105538(c);
SET64(4, RD(17) << 32);
SET64(31, 0x29c834); SET64(4, RD(4) >> 32); MOD_F_00105BC8(c);
SET32(4, RW(0) + 2);
SET64(3, (s64)(s32)0x12000000);
wr64(c, (RW(3) + 4096), RD(4));
SET64(3, (s64)(s32)0x10010000);
wr32(c, (RW(3) + -28672), RW(16));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_0029C860(c); return;
}

void MOD_F_0029C860(Ctx *c) { /* func_0029C860 */
ENTER(0x29c860);
SET64(2, RD(7) << 32);
wr32(c, (RW(4) + 128), RW(5));
SET64(5, RD(6) << 32);
SET64(2, RSD(2) >> 32);
SET64(3, RD(2) << 16);
SET64(5, RSD(5) >> 32);
SET64(5, RD(5) | RD(3));
SET64(7, (s32)rd32(c, (RW(9) + 0)));
SET64(3, RD(8) << 32);
SET64(6, (s32)rd32(c, (RW(9) + 8)));
SET64(3, RSD(3) >> 32);
SET64(2, RD(4) + RD(0));
SET64(3, RD(3) << 24);
SET64(5, RD(3) | RD(5));
SET64(3, (s32)rd32(c, (RW(9) + 4)));
wr64(c, (RW(4) + 48), RD(5));
SET64(7, RD(7) << 32);
SET64(5, (s32)rd32(c, (RW(9) + 12)));
SET64(3, RD(3) << 48);
SET64(3, RD(7) | RD(3));
wr64(c, (RW(4) + 64), RD(3));
SET64(3, RD(5) << 32);
SET64(3, RD(6) | RD(3));
wr64(c, (RW(4) + 80), RD(3));
mul_s(c, 0, 5, RSW(6), RSW(5));
SET32(3, RW(0) + 58);
SET32(5, RW(5) >> 4);
{ int t = RD(8) == RD(3); wr32(c, (RW(4) + 132), RW(5)); if (t) goto L_0029C944; }
SET32(3, RW(0) + 50);
{ int t = RD(8) == RD(3); SET32(3, RW(0) + 10); if (t) goto L_0029C944; }
{ int t = RD(8) == RD(3);  if (t) goto L_0029C944; }
SET32(3, RW(0) + 2);
{ int t = RD(8) == RD(3); SET32(3, RW(0) + 49); if (t) goto L_0029C944; }
{ int t = RD(8) == RD(3);  if (t) goto L_0029C930; }
SET32(3, RW(0) + 1);
{ int t = RD(8) == RD(3); SET32(3, RW(0) + 48); if (t) goto L_0029C930; }
{ int t = RD(8) == RD(3);  if (t) goto L_0029C920; }
{ int t = RD(8) == RD(0);  if (t) goto L_0029C920; }
SET32(4, RW(2) + 16); goto L_0029C954;
L_0029C920:;
SET64(3, (s32)rd32(c, (RW(2) + 132)));
SET32(3, RW(3) << 2);
wr32(c, (RW(2) + 132), RW(3)); goto L_0029C950;
L_0029C930:;
SET64(4, (s32)rd32(c, (RW(2) + 132)));
SET32(3, RW(4) << 1);
SET32(3, RW(3) + RW(4));
wr32(c, (RW(2) + 132), RW(3)); goto L_0029C950;
L_0029C944:;
SET64(3, (s32)rd32(c, (RW(2) + 132)));
SET32(3, RW(3) << 1);
wr32(c, (RW(2) + 132), RW(3));
L_0029C950:;
SET32(4, RW(2) + 16);
L_0029C954:;
SET32(5, RW(2) + 128); { MOD_F_0010FF58(c); return; }
MOD_F_0029C960(c); return;
}

void MOD_F_0029C960(Ctx *c) { /* func_0029C960 */
ENTER(0x29c960);
SET64(3, (s64)(s32)0x6000000);
wr128(c, (RW(4) + 32) & ~15u, &c->r[0]);
SET64(3, RD(3) | 0x8000);
SET64(7, rd64(c, (RW(4) + 32)));
wr32(c, (RW(4) + 20), RW(3));
SET32(5, RW(0) + -32768);
SET64(3, (s64)(s32)0x13000000);
SET64(8, RD(0) + (s64)5);
wr32(c, (RW(4) + 24), RW(3));
SET32(9, RW(0) + -1);
SET64(3, (s64)(s32)0x50000000);
wr32(c, (RW(4) + 16), RW(0));
SET64(3, RD(3) | 0x6);
wr64(c, (RW(4) + 96), RD(0));
wr32(c, (RW(4) + 28), RW(3));
SET64(7, RD(7) & RD(5));
SET32(3, RW(0) + 1);
SET64(7, RD(7) | RD(8));
wr64(c, (RW(4) + 112), RD(3));
SET64(3, RD(0) + (s64)1);
SET64(8, rd64(c, (RW(4) + 40)));
SET64(6, RD(3) << 15);
SET64(10, RD(3) << 60);
SET64(3, (s64)(s32)0xffff0000);
SET64(5, RD(3) | 0x7fff);
SET64(5, RD(7) & RD(5));
SET64(3, (s64)(s32)0xfff0000);
SET64(11, RD(5) | RD(6));
SET64(3, RD(3) | 0xffff);
SET64(5, RD(3) << 32);
SET32(6, RW(0) + -16);
SET64(3, RD(0) | 0xffff);
SET64(7, RD(0) + (s64)14);
SET64(3, RD(3) << 16);
SET64(3, RD(3) | 0xffff);
SET64(5, RD(3) | RD(5));
SET32(3, RW(0) + 80);
mmi_pcpyld(c, &c->r[5], &c->r[9], &c->r[5]);
wr64(c, (RW(4) + 56), RD(3));
SET64(3, RD(11) & RD(5));
SET64(9, RD(3) | RD(10));
SET32(5, RW(0) + 81);
SET64(3, RD(8) & RD(6));
wr64(c, (RW(4) + 72), RD(5));
SET64(3, RD(3) | RD(7));
SET32(5, RW(0) + 97);
wr64(c, (RW(4) + 40), RD(3));
SET32(3, RW(0) + 82);
wr64(c, (RW(4) + 32), RD(9));
wr64(c, (RW(4) + 88), RD(3));
SET32(3, RW(0) + 83);
wr64(c, (RW(4) + 104), RD(5));
wr64(c, (RW(4) + 120), RD(3)); return;
MOD_F_0029CA40(c); return;
}

void MOD_F_0029CA40(Ctx *c) { /* func_0029CA40 */
ENTER(0x29ca40);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_0029CA88; }
SET64(2, (s64)(s32)0x4e0000);
SET64(5, RD(0) + RD(0));
SET32(2, RW(2) + -25424);
SET64(31, 0x29ca70); wr32(c, (RW(17) + 8), RW(2)); MOD_F_002AD0F0(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
{ int t = RSD(2) <= 0; SET64(2, RD(17) + RD(0)); if (t) goto L_0029CA8C; }
SET64(31, 0x29ca88); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_0029CA88:;
SET64(2, RD(17) + RD(0));
L_0029CA8C:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_0029CAA0(Ctx *c) { /* func_0029CAA0 */
ENTER(0x29caa0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x29cab4); SET64(16, RD(4) + RD(0)); MOD_F_002AD140(c);
SET64(2, (s64)(s32)0x4e0000);
SET64(4, RD(16) + RD(0));
SET32(2, RW(2) + -25424);
wr32(c, (RW(16) + 128), RW(0));
SET64(31, 0x29cacc); wr32(c, (RW(16) + 8), RW(2)); MOD_F_0029C960(c);
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_0029CAE0(Ctx *c) { /* func_0029CAE0 */
ENTER(0x29cae0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x29caf0); SET64(4, (s32)rd32(c, (RW(4) + 0))); MOD_F_00256150(c);
c->f[0].u = RW(2);
c->f[2].f = (f32)(s32)c->f[0].u;
SET64(2, (s64)(s32)0x44790000);
SET64(3, RD(2) | 0xc000);
SET64(2, (s64)(s32)0x3f800000);
c->f[1].u = RW(3);
c->f[0].u = RW(2);
c->f[1].f = fpu_div(F(2), F(1));
c->f[1].f = fpu(F(0) + F(1));
c->fcc = F(1) <= F(0);
{ int t = c->fcc;  if (t) goto L_0029CB34; }
SET64(31, rd64(c, (RW(29) + 0))); goto L_0029CB58;
L_0029CB34:;
c->f[0].u = RW(0);
c->fcc = F(1) < F(0);
{ int t = !c->fcc;  if (t) goto L_0029CB50; }
 goto L_0029CB54;
L_0029CB50:;
c->f[0].u = c->f[1].u;
L_0029CB54:;
SET64(31, rd64(c, (RW(29) + 0)));
L_0029CB58:;
SET32(29, RW(29) + 16); return;
}

void MOD_F_0029CB60(Ctx *c) { /* func_0029CB60 */
ENTER(0x29cb60);
SET64(2, (s64)(s32)0x3f800000);
c->f[2].u = RW(2);
c->fcc = F(12) <= F(2);
{ int t = c->fcc;  if (t) goto L_0029CB80; }
SET64(3, (s64)(s32)0x3f800000); goto L_0029CBA4;
L_0029CB80:;
c->f[2].u = RW(0);
c->fcc = F(12) < F(2);
{ int t = !c->fcc;  if (t) goto L_0029CB9C; }
 goto L_0029CBA0;
L_0029CB9C:;
c->f[2].u = c->f[12].u;
L_0029CBA0:;
SET64(3, (s64)(s32)0x3f800000);
L_0029CBA4:;
SET64(2, (s64)(s32)0x44790000);
c->f[1].u = RW(3);
SET64(2, RD(2) | 0xc000);
c->f[0].u = RW(2);
c->f[1].f = fpu(F(2) - F(1));
c->f[0].f = fpu(F(0) * F(1));
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(5, (s32)c->f[0].u);
SET64(4, (s32)rd32(c, (RW(4) + 0))); { MOD_F_002560A0(c); return; }
MOD_F_0029CBE0(c); return;
}

void MOD_F_0029CBE0(Ctx *c) { /* func_0029CBE0 */
ENTER(0x29cbe0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x29cbf0); SET64(4, (s32)rd32(c, (RW(4) + 0))); MOD_F_00257078(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET64(2, RD(0) < RD(2));
SET32(29, RW(29) + 16); return;
}

void MOD_F_0029CC00(Ctx *c) { /* func_0029CC00 */
ENTER(0x29cc00);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(31, 0x29cc10); SET64(4, (s32)rd32(c, (RW(4) + 0))); MOD_F_00255388(c);
SET64(1, RD(2) < (u64)(s64)7);
{ int t = RD(1) == RD(0); SET64(3, (s64)(s32)0x4b0000); if (t) { MOD_F_0029CC5C(c); return; } }
SET32(2, RW(2) << 2);
SET32(3, RW(3) + 6528);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
{ u32 t = RW(2);  switch (t) {  default: rt_jump(c, t); return; } }
}

static void MOD_B_0029CC34(Ctx *c, u32 entry) { /* func_0029CC34 */
ENTER(entry);
switch (entry) { case 0x29cc3c: goto L_0029CC3C; case 0x29cc44: goto L_0029CC44; case 0x29cc4c: goto L_0029CC4C; case 0x29cc54: goto L_0029CC54; case 0x29cc5c: goto L_0029CC5C; }
SET32(2, RW(0) + 1); goto L_0029CC60;
L_0029CC3C:;
SET64(2, RD(0) + RD(0)); goto L_0029CC60;
L_0029CC44:;
SET64(2, RD(0) + RD(0)); goto L_0029CC60;
L_0029CC4C:;
SET64(2, RD(0) + RD(0)); goto L_0029CC60;
L_0029CC54:;
SET64(2, RD(0) + RD(0)); goto L_0029CC60;
L_0029CC5C:;
SET64(2, RD(0) + RD(0));
L_0029CC60:;
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_0029CC70(c); return;
}
void MOD_F_0029CC34(Ctx *c) { MOD_B_0029CC34(c, 0x29cc34); }
void MOD_F_0029CC3C(Ctx *c) { MOD_B_0029CC34(c, 0x29cc3c); }
void MOD_F_0029CC44(Ctx *c) { MOD_B_0029CC34(c, 0x29cc44); }
void MOD_F_0029CC4C(Ctx *c) { MOD_B_0029CC34(c, 0x29cc4c); }
void MOD_F_0029CC54(Ctx *c) { MOD_B_0029CC34(c, 0x29cc54); }
void MOD_F_0029CC5C(Ctx *c) { MOD_B_0029CC34(c, 0x29cc5c); }

void MOD_F_0029CC70(Ctx *c) { /* func_0029CC70 */
ENTER(0x29cc70);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x29cc88); SET64(4, (s32)rd32(c, (RW(4) + 0))); MOD_F_00255388(c);
SET64(1, RD(2) < (u64)(s64)7);
{ int t = RD(1) == RD(0);  if (t) { MOD_F_0029CCE8(c); return; } }
SET64(4, (s64)(s32)0x4b0000);
SET32(3, RW(2) << 2);
SET32(4, RW(4) + 6560);
SET32(3, RW(3) + RW(4));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
{ u32 t = RW(3);  switch (t) {  default: rt_jump(c, t); return; } }
}

static void MOD_B_0029CCB0(Ctx *c, u32 entry) { /* func_0029CCB0 */
ENTER(entry);
switch (entry) { case 0x29ccb8: goto L_0029CCB8; case 0x29cce8: goto L_0029CCE8; }
L_0029CCB0:;
SET64(31, rd64(c, (RW(29) + 16))); goto L_0029CCEC;
L_0029CCB8:;
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29ccc4); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F6A0(c);
SET64(31, 0x29cccc); SET64(4, (s32)rd32(c, (RW(16) + 0))); MOD_F_00255298(c);
SET64(31, 0x29ccd4); SET64(4, (s32)rd32(c, (RW(16) + 0))); MOD_F_0024C660(c);
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29cce0); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F680(c);
 { POLL(); goto L_0029CCB0; }
L_0029CCE8:;
SET64(31, rd64(c, (RW(29) + 16)));
L_0029CCEC:;
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_0029CD00(c); return;
}
void MOD_F_0029CCB0(Ctx *c) { MOD_B_0029CCB0(c, 0x29ccb0); }
void MOD_F_0029CCB8(Ctx *c) { MOD_B_0029CCB0(c, 0x29ccb8); }
void MOD_F_0029CCE8(Ctx *c) { MOD_B_0029CCB0(c, 0x29cce8); }

void MOD_F_0029CD00(Ctx *c) { /* func_0029CD00 */
ENTER(0x29cd00);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x29cd18); SET64(4, (s32)rd32(c, (RW(4) + 0))); MOD_F_00257078(c);
{ int t = RD(2) == RD(0);  if (t) goto L_0029CD28; }
L_0029CD20:;
SET64(31, rd64(c, (RW(29) + 16))); goto L_0029CD3C;
L_0029CD28:;
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x29cd34); SET32(5, RW(0) + 1); MOD_F_00256F08(c);
 { POLL(); goto L_0029CD20; }
L_0029CD3C:;
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_0029CD50(c); return;
}

void MOD_F_0029CD50(Ctx *c) { /* func_0029CD50 */
ENTER(0x29cd50);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET64(31, 0x29cd70); SET64(16, RD(5) + RD(0)); MOD_F_00255388(c);
SET64(1, RD(2) < (u64)(s64)7);
{ int t = RD(1) == RD(0); SET64(4, (s64)(s32)0x4b0000); if (t) { MOD_F_0029CDC8(c); return; } }
SET32(3, RW(2) << 2);
SET32(4, RW(4) + 6592);
SET32(3, RW(3) + RW(4));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
{ u32 t = RW(3);  switch (t) {  default: rt_jump(c, t); return; } }
}

static void MOD_B_0029CD94(Ctx *c, u32 entry) { /* func_0029CD94 */
ENTER(entry);
switch (entry) { case 0x29cda8: goto L_0029CDA8; case 0x29cdc8: goto L_0029CDC8; }
SET64(4, (s32)rd32(c, (RW(17) + 0)));
SET64(31, 0x29cda0); SET64(5, RD(16) & 0xff); MOD_F_0024C308(c);
wr8(c, (RW(17) + 16), (u8)RW(16)); goto L_0029CDC8;
L_0029CDA8:;
{ int t = RD(16) != RD(0);  if (t) goto L_0029CDC8; }
SET64(4, (s32)rd32(c, (RW(17) + 0)));
SET64(31, 0x29cdbc); SET64(5, RD(0) + RD(0)); MOD_F_0024C308(c);
SET64(31, 0x29cdc4); SET64(4, (s32)rd32(c, (RW(17) + 0))); MOD_F_0024C5E8(c);
wr8(c, (RW(17) + 16), (u8)RW(0));
L_0029CDC8:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_0029CDE0(c); return;
}
void MOD_F_0029CD94(Ctx *c) { MOD_B_0029CD94(c, 0x29cd94); }
void MOD_F_0029CDA8(Ctx *c) { MOD_B_0029CD94(c, 0x29cda8); }
void MOD_F_0029CDC8(Ctx *c) { MOD_B_0029CD94(c, 0x29cdc8); }

void MOD_F_0029CDE0(Ctx *c) { /* func_0029CDE0 */
ENTER(0x29cde0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x29cdf8); SET64(4, (s32)rd32(c, (RW(4) + 0))); MOD_F_00255388(c);
SET64(1, RD(2) < (u64)(s64)7);
{ int t = RD(1) == RD(0); SET64(4, (s64)(s32)0x4b0000); if (t) { MOD_F_0029CE74(c); return; } }
SET32(3, RW(2) << 2);
SET32(4, RW(4) + 6624);
SET32(3, RW(3) + RW(4));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
{ u32 t = RW(3);  switch (t) {  default: rt_jump(c, t); return; } }
}

static void MOD_B_0029CE1C(Ctx *c, u32 entry) { /* func_0029CE1C */
ENTER(entry);
switch (entry) { case 0x29ce58: goto L_0029CE58; case 0x29ce74: goto L_0029CE74; }
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29ce28); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F6A0(c);
SET64(31, 0x29ce30); SET64(4, (s32)rd32(c, (RW(16) + 0))); MOD_F_0024C228(c);
SET64(2, rd8(c, (RW(16) + 16)));
{ int t = RD(2) != RD(0);  if (t) goto L_0029CE44; }
SET64(31, 0x29ce44); SET64(4, (s32)rd32(c, (RW(16) + 0))); MOD_F_0024C5E8(c);
L_0029CE44:;
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29ce50); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F680(c);
SET64(31, rd64(c, (RW(29) + 16))); goto L_0029CE78;
L_0029CE58:;
SET64(31, 0x29ce60); SET64(4, (s32)rd32(c, (RW(16) + 0))); MOD_F_00257078(c);
{ int t = RD(2) == RD(0);  if (t) goto L_0029CE74; }
SET64(4, (s32)rd32(c, (RW(16) + 0)));
SET64(31, 0x29ce74); SET64(5, RD(0) + RD(0)); MOD_F_00256F08(c);
L_0029CE74:;
SET64(31, rd64(c, (RW(29) + 16)));
L_0029CE78:;
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_0029CE90(c); return;
}
void MOD_F_0029CE1C(Ctx *c) { MOD_B_0029CE1C(c, 0x29ce1c); }
void MOD_F_0029CE58(Ctx *c) { MOD_B_0029CE1C(c, 0x29ce58); }
void MOD_F_0029CE74(Ctx *c) { MOD_B_0029CE1C(c, 0x29ce74); }

void MOD_F_0029CE90(Ctx *c) { /* func_0029CE90 */
ENTER(0x29ce90);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(25, (s32)rd32(c, (RW(5) + 8)));
SET64(16, RD(5) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x29ceb8); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET32(3, RW(0) + 1);
{ int t = RD(2) == RD(3);  if (t) goto L_0029CF10; }
{ int t = RD(2) == RD(0);  if (t) goto L_0029CED4; }
SET64(31, rd64(c, (RW(29) + 32))); goto L_0029CF54;
L_0029CED4:;
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29cee0); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F6A0(c);
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x29cef0); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 0)));
SET64(31, 0x29cefc); SET64(5, RD(2) + RD(0)); MOD_F_0024BFE0(c);
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29cf08); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F680(c);
 goto L_0029CF50;
L_0029CF10:;
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x29cf20); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET64(16, RD(2) + RD(0));
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29cf30); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F6A0(c);
SET64(4, (s32)rd32(c, (RW(17) + 0)));
SET32(2, RW(16) >> 8);
SET64(5, RD(16) & 0xff);
SET64(31, 0x29cf44); SET64(6, RD(2) & 0xffff); MOD_F_0024C110(c);
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29cf50); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F680(c);
L_0029CF50:;
SET64(31, rd64(c, (RW(29) + 32)));
L_0029CF54:;
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_0029CF70(c); return;
}

void MOD_F_0029CF70(Ctx *c) { /* func_0029CF70 */
ENTER(0x29cf70);
SET64(2, RD(0) + RD(0)); return;
MOD_F_0029CF80(c); return;
}

void MOD_F_0029CF80(Ctx *c) { /* func_0029CF80 */
ENTER(0x29cf80);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 0)));
{ int t = RD(2) != RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_0029D008; }
{ int t = RD(5) == RD(0); SET32(4, RW(0) + 20); if (t) goto L_0029CFDC; }
L_0029CFA0:;
SET64(2, (s64)(s32)0x540000);
SET64(4, (s32)rd32(c, (RW(2) + -29680)));
SET64(31, 0x29cfb0); wr32(c, (RW(16) + 4), RW(5)); MOD_F_0010F6A0(c);
SET64(2, (s32)rd32(c, (RW(16) + 4)));
SET64(5, (s32)rd32(c, (RW(2) + 4)));
SET64(6, (s32)rd32(c, (RW(2) + 8)));
SET64(31, 0x29cfc4); SET64(4, (s32)rd32(c, (RW(16) + 12))); MOD_F_002547E8(c);
wr32(c, (RW(16) + 0), RW(2));
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29cfd4); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F680(c);
SET32(2, RW(0) + 1); goto L_0029D00C;
L_0029CFDC:;
SET64(31, 0x29cfe4);  MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(5, RD(2) + RD(0)); if (t) goto L_0029D000; }
SET64(5, (s32)rd32(c, (RW(16) + 8)));
SET64(4, RD(2) + RD(0));
SET64(31, 0x29cffc); SET32(6, RW(0) + 64); MOD_F_002AB0C0(c);
SET64(5, RD(2) + RD(0));
L_0029D000:;
 { POLL(); goto L_0029CFA0; }
L_0029D008:;
SET64(2, RD(0) + RD(0));
L_0029D00C:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_0029D020(c); return;
}

void MOD_F_0029D020(Ctx *c) { /* func_0029D020 */
ENTER(0x29d020);
SET64(2, (s32)rd32(c, (RW(4) + 8))); return;
MOD_F_0029D030(c); return;
}

void MOD_F_0029D030(Ctx *c) { /* func_0029D030 */
ENTER(0x29d030);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_0029D0AC; }
SET64(2, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x4e0000);
SET64(4, (s32)rd32(c, (RW(2) + -29680)));
SET32(3, RW(3) + -25400);
SET64(31, 0x29d064); wr32(c, (RW(17) + 20), RW(3)); MOD_F_0010F6A0(c);
SET64(31, 0x29d06c); SET64(4, (s32)rd32(c, (RW(17) + 0))); MOD_F_00254C70(c);
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29d078); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F680(c);
SET64(4, (s32)rd32(c, (RW(17) + 4)));
{ int t = RD(4) == RD(0); SET64(2, RD(16) << 48); if (t) goto L_0029D098; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x29d094); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(2, RD(16) << 48);
L_0029D098:;
SET64(2, RSD(2) >> 48);
{ int t = RSD(2) <= 0; SET64(2, RD(17) + RD(0)); if (t) goto L_0029D0B0; }
SET64(31, 0x29d0ac); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_0029D0AC:;
SET64(2, RD(17) + RD(0));
L_0029D0B0:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_0029D0D0(c); return;
}

void MOD_F_0029D0D0(Ctx *c) { /* func_0029D0D0 */
ENTER(0x29d0d0);
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(4) + 0), RW(0));
SET32(2, RW(2) + -25400);
wr32(c, (RW(4) + 4), RW(0));
wr32(c, (RW(4) + 20), RW(2));
SET32(2, RW(5) << 5);
wr32(c, (RW(4) + 8), RW(0));
SET32(2, RW(2) - RW(5));
wr32(c, (RW(4) + 12), RW(5));
SET32(2, RW(2) << 2);
wr8(c, (RW(4) + 16), (u8)RW(0));
SET32(6, RW(2) + RW(5));
SET32(3, RW(6) << 4);
SET64(2, (s64)(s32)0x2e8b0000);
SET32(6, RW(3) - RW(6));
SET64(2, RD(2) | 0xa2e9);
SET32(3, RW(6) << 2);
SET32(3, RW(6) + RW(3));
SET32(3, RW(3) << 7);
mul_s(c, 0, 0, RSW(2), RSW(3));
SET32(6, RW(3) >> 31);
SET64(3, c->hi.d[0]);
SET64(2, (s64)(s32)0x540000);
SET64(2, (s32)rd32(c, (RW(2) + -29652)));
SET32(3, RSW(3) >> 3);
SET32(3, RW(3) + RW(6));
SET32(2, RW(2) + 1);
mul_s(c, 0, 2, RSW(3), RSW(2));
SET32(3, RW(2) + 2048);
{ int t = RSD(3) >= 0; SET32(2, RSW(3) >> 11); if (t) goto L_0029D158; }
SET32(2, RW(3) + 2047);
SET32(2, RSW(2) >> 11);
L_0029D158:;
SET32(3, RW(2) << 11);
SET32(2, RW(5) << 7);
SET32(6, RW(3) + 36);
SET32(2, RW(2) + RW(5));
SET32(3, RW(2) << 1);
SET32(3, RW(3) + RW(5));
SET64(2, RD(4) + RD(0));
SET32(3, RW(3) << 6);
SET32(3, RW(3) + RW(6));
SET32(3, RW(3) + 64);
wr32(c, (RW(4) + 8), RW(3)); return;
MOD_F_0029D190(c); return;
}

void MOD_F_0029D190(Ctx *c) { /* func_0029D190 */
ENTER(0x29d190);
SET64(3, (s32)rd32(c, (RW(4) + 16)));
SET64(2, (s32)rd32(c, (RW(4) + 12)));
SET32(3, RW(3) << 8);
SET64(2, RD(3) | RD(2)); return;
MOD_F_0029D1B0(c); return;
}

void MOD_F_0029D1B0(Ctx *c) { /* func_0029D1B0 */
ENTER(0x29d1b0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_0029D1F8; }
SET64(2, (s64)(s32)0x4e0000);
SET64(5, RD(0) + RD(0));
SET32(2, RW(2) + -25360);
SET64(31, 0x29d1e0); wr32(c, (RW(17) + 8), RW(2)); MOD_F_002AD250(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
{ int t = RSD(2) <= 0; SET64(2, RD(17) + RD(0)); if (t) goto L_0029D1FC; }
SET64(31, 0x29d1f8); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_0029D1F8:;
SET64(2, RD(17) + RD(0));
L_0029D1FC:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_0029D210(Ctx *c) { /* func_0029D210 */
ENTER(0x29d210);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x29d234); SET32(4, RW(0) + 20); MOD_F_00100670(c);
{ int t = RD(2) != RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_0029D244; }
L_0029D23C:;
SET64(2, RD(17) + RD(0)); goto L_0029D26C;
L_0029D244:;
SET64(16, (s32)rd32(c, (RW(16) + 0)));
SET64(4, RD(17) + RD(0));
SET64(31, 0x29d254); SET64(5, RD(0) + RD(0)); MOD_F_002AD2B0(c);
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -25360);
wr32(c, (RW(17) + 8), RW(2));
wr32(c, (RW(17) + 12), RW(16));
wr32(c, (RW(17) + 16), RW(18)); { POLL(); goto L_0029D23C; }
L_0029D26C:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_0029D290(c); return;
}

void MOD_F_0029D290(Ctx *c) { /* func_0029D290 */
ENTER(0x29d290);
SET32(29, RW(29) + -64);
SET64(2, (s64)(s32)0x540000);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(4, (s32)rd32(c, (RW(2) + -29680)));
SET64(31, 0x29d2b8); SET64(16, RD(5) + RD(0)); MOD_F_0010F6A0(c);
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(4, RD(16) + RD(0));
SET64(2, (s32)rd32(c, (RW(18) + 4)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x29d2d0); SET64(16, (s32)rd32(c, (RW(2) + 4))); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(18) + 0)));
SET64(5, RD(2) + RD(0));
SET64(6, RD(0) + RD(0));
SET64(31, 0x29d2e4); SET64(7, RD(16) + RD(0)); MOD_F_00249200(c);
SET64(17, RD(2) + RD(0));
L_0029D2E8:;
SET64(31, 0x29d2f0); SET64(4, (s32)rd32(c, (RW(18) + 0))); MOD_F_00249AC0(c);
SET32(3, RW(0) + 3);
{ int t = RD(2) != RD(3);  if (t) { POLL(); goto L_0029D2E8; } }
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29d310); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F680(c);
SET64(2, (s32)rd32(c, (RW(18) + 4)));
SET64(4, RD(16) + RD(0));
SET64(2, (s32)rd32(c, (RW(2) + 8)));
SET64(31, 0x29d324); SET32(5, RW(16) + RW(2)); MOD_F_0010FF58(c);
SET64(2, RD(17) + RD(0));
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_0029D340(Ctx *c) { /* func_0029D340 */
ENTER(0x29d340);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
{ int t = RD(18) == RD(0); SET64(17, RD(5) + RD(0)); if (t) goto L_0029D3C4; }
SET64(16, (s32)rd32(c, (RW(18) + 0)));
SET64(31, 0x29d36c); SET32(4, RW(28) + -30056); MOD_F_002A8390(c);
SET64(3, (s32)rd32(c, (RW(28) + -30344)));
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -29600);
SET32(4, RW(28) + -30056);
SET32(3, RW(3) + -1);
SET32(2, RW(2) + RW(3));
wr32(c, (RW(28) + -30344), RW(3));
SET64(31, 0x29d390); wr8(c, (RW(2) + 0), (u8)RW(16)); MOD_F_002A8340(c);
SET64(4, (s32)rd32(c, (RW(18) + 4)));
{ int t = RD(4) == RD(0); SET64(2, RD(17) << 48); if (t) goto L_0029D3B0; }
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x29d3ac); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(2, RD(17) << 48);
L_0029D3B0:;
SET64(2, RSD(2) >> 48);
{ int t = RSD(2) <= 0; SET64(2, RD(18) + RD(0)); if (t) goto L_0029D3C8; }
SET64(31, 0x29d3c4); SET64(4, RD(18) + RD(0)); MOD_F_001004B0(c);
L_0029D3C4:;
SET64(2, RD(18) + RD(0));
L_0029D3C8:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_0029D3E0(Ctx *c) { /* func_0029D3E0 */
ENTER(0x29d3e0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(16, RD(5) + RD(0));
SET64(31, 0x29d404); SET32(4, RW(28) + -30056); MOD_F_002A8390(c);
SET64(2, (s32)rd32(c, (RW(28) + -30344)));
{ int t = RSD(2) <= 0; SET64(3, (s64)(s32)0x540000); if (t) goto L_0029D470; }
SET64(5, (s32)rd32(c, (RW(28) + -30344)));
L_0029D414:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -29600);
SET32(4, RW(28) + -30056);
SET32(3, RW(2) + RW(5));
SET64(18, rd8(c, (RW(3) + 0)));
SET32(2, RW(5) + 1);
SET64(31, 0x29d434); wr32(c, (RW(28) + -30344), RW(2)); MOD_F_002A8340(c);
SET32(4, RW(0) + 20);
SET64(31, 0x29d440); wr32(c, (RW(17) + 0), RW(18)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET32(4, RW(16) + 1); if (t) goto L_0029D464; }
SET32(3, RW(0) + -4);
SET32(5, RW(4) << 1);
SET32(6, RW(0) + 64);
SET64(4, RD(2) + RD(0));
SET32(2, RW(5) + 282);
SET64(31, 0x29d464); SET64(5, RD(2) & RD(3)); MOD_F_002AB0C0(c);
L_0029D464:;
wr32(c, (RW(17) + 4), RW(2));
SET64(2, RD(17) + RD(0)); goto L_0029D4CC;
L_0029D470:;
SET64(4, RD(0) + RD(0));
SET32(3, RW(3) + -29600);
L_0029D478:;
wr8(c, (RW(3) + 0), (u8)RW(4));
SET32(2, RW(4) + 1);
wr8(c, (RW(3) + 1), (u8)RW(2));
SET32(2, RW(4) + 2);
wr8(c, (RW(3) + 2), (u8)RW(2));
SET32(2, RW(4) + 3);
wr8(c, (RW(3) + 3), (u8)RW(2));
SET32(2, RW(4) + 4);
wr8(c, (RW(3) + 4), (u8)RW(2));
SET32(2, RW(4) + 5);
wr8(c, (RW(3) + 5), (u8)RW(2));
SET32(2, RW(4) + 6);
wr8(c, (RW(3) + 6), (u8)RW(2));
SET32(2, RW(4) + 7);
wr8(c, (RW(3) + 7), (u8)RW(2));
SET32(4, RW(4) + 8);
SET64(2, RSD(4) < (s64)256);
{ int t = RD(2) != RD(0); SET32(3, RW(3) + 8); if (t) { POLL(); goto L_0029D478; } }
SET64(5, (s32)rd32(c, (RW(28) + -30344))); { POLL(); goto L_0029D414; }
L_0029D4CC:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_0029D4F0(c); return;
}

void MOD_F_0029D4F0(Ctx *c) { /* func_0029D4F0 */
ENTER(0x29d4f0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 4)));
{ int t = RD(2) == RD(0); SET64(17, RD(4) + RD(0)); if (t) goto L_0029D51C; }
SET64(2, (s32)rd32(c, (RW(17) + 4)));
L_0029D510:;
SET64(2, RD(0) < RD(2));
SET64(2, RD(2) ^ 0x1); goto L_0029D554;
L_0029D51C:;
SET64(2, (s64)(s32)0x540000);
SET64(4, (s32)rd32(c, (RW(2) + -29680)));
SET64(31, 0x29d52c); SET64(16, (s32)rd32(c, (RW(17) + 8))); MOD_F_0010F6A0(c);
SET32(2, RW(16) >> 8);
SET64(4, RD(16) & 0xff);
SET64(31, 0x29d53c); SET64(5, RD(2) & 0xffff); MOD_F_0024A4D0(c);
wr32(c, (RW(17) + 4), RW(2));
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29d54c); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F680(c);
SET64(2, (s32)rd32(c, (RW(17) + 4))); { POLL(); goto L_0029D510; }
L_0029D554:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_0029D570(c); return;
}

void MOD_F_0029D570(Ctx *c) { /* func_0029D570 */
ENTER(0x29d570);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_0029D5F4; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -25328);
{ int t = RD(17) == RD(0); wr32(c, (RW(17) + 0), RW(2)); if (t) goto L_0029D5DC; }
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET64(3, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -25296);
{ int t = RD(2) == RD(0); wr32(c, (RW(17) + 0), RW(3)); if (t) goto L_0029D5D0; }
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29d5bc); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F6A0(c);
SET64(31, 0x29d5c4); SET64(4, (s32)rd32(c, (RW(17) + 4))); MOD_F_0024A628(c);
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29d5d0); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F680(c);
L_0029D5D0:;
SET64(4, RD(17) + RD(0));
SET64(31, 0x29d5dc); SET64(5, RD(0) + RD(0)); MOD_F_002AD320(c);
L_0029D5DC:;
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
{ int t = RSD(2) <= 0; SET64(2, RD(17) + RD(0)); if (t) goto L_0029D5F8; }
SET64(31, 0x29d5f4); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_0029D5F4:;
SET64(2, RD(17) + RD(0));
L_0029D5F8:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_0029D610(c); return;
}

void MOD_F_0029D610(Ctx *c) { /* func_0029D610 */
ENTER(0x29d610);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(25, (s32)rd32(c, (RW(5) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x29d634); SET64(4, RD(5) + RD(0)); rt_call(c, t); }
SET64(16, RD(2) + RD(0));
SET64(31, 0x29d640); SET64(4, RD(17) + RD(0)); MOD_F_002AD370(c);
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 8), RW(16));
SET32(2, RW(2) + -25328);
wr32(c, (RW(17) + 4), RW(0));
wr32(c, (RW(17) + 0), RW(2));
SET64(25, (s32)rd32(c, (RW(17) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x29d664); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(2, RD(17) + RD(0));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_0029D680(c); return;
}

void MOD_F_0029D680(Ctx *c) { /* func_0029D680 */
ENTER(0x29d680);
SET32(29, RW(29) + -64);
SET64(2, (s64)(s32)0x540000);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(4, (s32)rd32(c, (RW(2) + -29680)));
SET64(31, 0x29d6ac); SET64(16, RD(6) + RD(0)); MOD_F_0010F6A0(c);
SET64(4, (s32)rd32(c, (RW(18) + 4)));
SET64(5, RD(17) + RD(0));
SET64(31, 0x29d6bc); SET64(6, RD(16) + RD(0)); MOD_F_0024AFE8(c);
SET64(16, RD(2) + RD(0));
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29d6cc); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F680(c);
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_0029D6F0(c); return;
}

void MOD_F_0029D6F0(Ctx *c) { /* func_0029D6F0 */
ENTER(0x29d6f0);
SET32(29, RW(29) + -32);
SET64(2, (s64)(s32)0x540000);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x29d70c); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F6A0(c);
SET64(31, 0x29d714); SET64(4, (s32)rd32(c, (RW(16) + 4))); MOD_F_0024AC70(c);
SET64(16, RD(2) + RD(0));
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29d724); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F680(c);
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_0029D740(c); return;
}

void MOD_F_0029D740(Ctx *c) { /* func_0029D740 */
ENTER(0x29d740);
SET32(29, RW(29) + -32);
SET64(2, (s64)(s32)0x540000);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x29d75c); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F6A0(c);
SET64(31, 0x29d764); SET64(4, (s32)rd32(c, (RW(16) + 4))); MOD_F_0024B3E8(c);
SET64(16, RD(2) + RD(0));
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29d774); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F680(c);
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_0029D790(c); return;
}

void MOD_F_0029D790(Ctx *c) { /* func_0029D790 */
ENTER(0x29d790);
SET32(29, RW(29) + -32);
SET64(2, (s64)(s32)0x540000);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x29d7ac); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F6A0(c);
SET64(31, 0x29d7b4); SET64(4, (s32)rd32(c, (RW(16) + 4))); MOD_F_0024B1C0(c);
SET32(16, RW(2) << 11);
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29d7c4); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F680(c);
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_0029D7E0(c); return;
}

void MOD_F_0029D7E0(Ctx *c) { /* func_0029D7E0 */
ENTER(0x29d7e0);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, (s32)rd32(c, (RW(5) + 8)));
{ int t = RD(16) != RD(0); SET64(17, RD(5) + RD(0)); if (t) goto L_0029D840; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x29d814);  rt_call(c, t); }
SET64(16, RD(2) + RD(0));
SET32(4, RW(29) + 64);
SET64(5, RD(16) + RD(0));
SET64(31, 0x29d828); SET32(6, RW(0) + 64); MOD_F_002AB0C0(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x29d834); SET32(5, RW(29) + 64); MOD_F_002AAFA0(c);
SET32(4, RW(29) + 64);
SET64(31, 0x29d840); SET32(5, RW(0) + -1); MOD_F_002AAFF0(c);
L_0029D840:;
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29d84c); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F6A0(c);
{ int t = RSD(16) >= 0; SET32(5, RSW(16) >> 11); if (t) goto L_0029D85C; }
SET32(2, RW(16) + 2047);
SET32(5, RSW(2) >> 11);
L_0029D85C:;
SET64(6, (s32)rd32(c, (RW(17) + 4)));
SET64(31, 0x29d868); SET64(4, (s32)rd32(c, (RW(18) + 4))); MOD_F_0024ABD8(c);
SET64(16, RD(2) + RD(0));
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29d878); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F680(c);
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_0029D8A0(c); return;
}

void MOD_F_0029D8A0(Ctx *c) { /* func_0029D8A0 */
ENTER(0x29d8a0);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(18, (s32)rd32(c, (RW(5) + 8)));
{ int t = RD(18) != RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_0029D900; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x29d8d4);  rt_call(c, t); }
SET64(18, RD(2) + RD(0));
SET32(4, RW(29) + 64);
SET64(5, RD(18) + RD(0));
SET64(31, 0x29d8e8); SET32(6, RW(0) + 64); MOD_F_002AB0C0(c);
SET64(4, RD(16) + RD(0));
SET64(31, 0x29d8f4); SET32(5, RW(29) + 64); MOD_F_002AAFA0(c);
SET32(4, RW(29) + 64);
SET64(31, 0x29d900); SET32(5, RW(0) + -1); MOD_F_002AAFF0(c);
L_0029D900:;
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29d90c); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F6A0(c);
{ int t = RSD(18) >= 0; SET32(5, RSW(18) >> 11); if (t) goto L_0029D91C; }
SET32(2, RW(18) + 2047);
SET32(5, RSW(2) >> 11);
L_0029D91C:;
SET64(6, (s32)rd32(c, (RW(16) + 4)));
SET64(31, 0x29d928); SET64(4, (s32)rd32(c, (RW(17) + 4))); MOD_F_0024ABD8(c);
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29d934); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F680(c);
L_0029D934:;
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29d940); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F6A0(c);
SET64(31, 0x29d948); SET64(4, (s32)rd32(c, (RW(17) + 4))); MOD_F_0024B3E8(c);
SET64(18, RD(2) + RD(0));
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29d958); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F680(c);
SET32(2, RW(0) + 3);
{ int t = RD(18) != RD(2);  if (t) { POLL(); goto L_0029D934; } }
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29d970); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F6A0(c);
SET64(31, 0x29d978); SET64(4, (s32)rd32(c, (RW(17) + 4))); MOD_F_0024B380(c);
SET32(17, RW(2) << 11);
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29d988); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F680(c);
SET64(4, (s32)rd32(c, (RW(16) + 4)));
SET64(31, 0x29d994); SET32(5, RW(17) + RW(4)); MOD_F_0010FF58(c);
SET64(2, RD(17) + RD(0));
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
}

void MOD_F_0029D9B0(Ctx *c) { /* func_0029D9B0 */
ENTER(0x29d9b0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 4)));
{ int t = RD(2) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_0029D9D8; }
SET64(2, (s32)rd32(c, (RW(16) + 4)));
L_0029D9CC:;
SET64(2, RD(0) < RD(2));
SET64(2, RD(2) ^ 0x1); goto L_0029DA08;
L_0029D9D8:;
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29d9e4); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F6A0(c);
SET64(4, (s32)rd32(c, (RW(16) + 8)));
SET64(31, 0x29d9f0); SET64(5, RD(0) + RD(0)); MOD_F_0024A168(c);
wr32(c, (RW(16) + 4), RW(2));
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29da00); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F680(c);
SET64(2, (s32)rd32(c, (RW(16) + 4))); { POLL(); goto L_0029D9CC; }
L_0029DA08:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_0029DA20(c); return;
}

void MOD_F_0029DA20(Ctx *c) { /* func_0029DA20 */
ENTER(0x29da20);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
{ int t = RD(16) == RD(0); SET64(17, RD(5) + RD(0)); if (t) goto L_0029DA94; }
SET64(2, (s32)rd32(c, (RW(16) + 4)));
SET64(3, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -25296);
{ int t = RD(2) == RD(0); wr32(c, (RW(16) + 0), RW(3)); if (t) goto L_0029DA70; }
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29da5c); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F6A0(c);
SET64(31, 0x29da64); SET64(4, (s32)rd32(c, (RW(16) + 4))); MOD_F_0024A628(c);
SET64(2, (s64)(s32)0x540000);
SET64(31, 0x29da70); SET64(4, (s32)rd32(c, (RW(2) + -29680))); MOD_F_0010F680(c);
L_0029DA70:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x29da7c); SET64(5, RD(0) + RD(0)); MOD_F_002AD320(c);
SET64(2, RD(17) << 48);
SET64(2, RSD(2) >> 48);
{ int t = RSD(2) <= 0; SET64(2, RD(16) + RD(0)); if (t) goto L_0029DA98; }
SET64(31, 0x29da94); SET64(4, RD(16) + RD(0)); MOD_F_001004B0(c);
L_0029DA94:;
SET64(2, RD(16) + RD(0));
L_0029DA98:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_0029DAB0(c); return;
}

void MOD_F_0029DAB0(Ctx *c) { /* func_0029DAB0 */
ENTER(0x29dab0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x29dacc); SET64(16, RD(5) + RD(0)); MOD_F_002AD370(c);
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 4), RW(0));
SET32(2, RW(2) + -25296);
wr32(c, (RW(17) + 0), RW(2));
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x29daec); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
wr32(c, (RW(17) + 8), RW(2));
SET64(25, (s32)rd32(c, (RW(17) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x29db00); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(2, RD(17) + RD(0));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_0029DB20(c); return;
}

