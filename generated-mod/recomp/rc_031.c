#include "r5900.h"
#include "functab.h"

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

void MOD_F_002FFF70(Ctx *c) { /* func_002FFF70 */
ENTER(0x2fff70);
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
if (RD(2) != RD(0)) { SET64(2, RD(17) + RD(0)); { MOD_F_0030003C(c); return; } }
SET64(31, 0x2fffe4); SET64(4, RD(18) + RD(0)); MOD_F_002FE440(c);
SET64(3, (s64)(s32)0x10000);
SET32(3, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(3) + -30816)));
{ int t = RD(2) != RD(0); SET64(18, rd16(c, (RW(18) + 24))); if (t) { MOD_F_00300000(c); return; } }
SET32(16, RW(0) + 128); { MOD_F_00300004(c); return; }
}

static void MOD_B_00300000(Ctx *c, u32 entry) { /* func_00300000 */
ENTER(entry);
switch (entry) { case 0x300004: goto L_00300004; case 0x300008: goto L_00300008; case 0x300010: goto L_00300010; case 0x300018: goto L_00300018; case 0x300024: goto L_00300024; case 0x300028: goto L_00300028; case 0x30002c: goto L_0030002C; case 0x300030: goto L_00300030; case 0x300038: goto L_00300038; case 0x30003c: goto L_0030003C; case 0x300048: goto L_00300048; }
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
void MOD_F_00300000(Ctx *c) { MOD_B_00300000(c, 0x300000); }
void MOD_F_00300004(Ctx *c) { MOD_B_00300000(c, 0x300004); }
void MOD_F_00300008(Ctx *c) { MOD_B_00300000(c, 0x300008); }
void MOD_F_00300010(Ctx *c) { MOD_B_00300000(c, 0x300010); }
void MOD_F_00300018(Ctx *c) { MOD_B_00300000(c, 0x300018); }
void MOD_F_00300024(Ctx *c) { MOD_B_00300000(c, 0x300024); }
void MOD_F_00300028(Ctx *c) { MOD_B_00300000(c, 0x300028); }
void MOD_F_0030002C(Ctx *c) { MOD_B_00300000(c, 0x30002c); }
void MOD_F_00300030(Ctx *c) { MOD_B_00300000(c, 0x300030); }
void MOD_F_00300038(Ctx *c) { MOD_B_00300000(c, 0x300038); }
void MOD_F_0030003C(Ctx *c) { MOD_B_00300000(c, 0x30003c); }
void MOD_F_00300048(Ctx *c) { MOD_B_00300000(c, 0x300048); }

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

void MOD_F_00302090(Ctx *c) { /* func_00302090 */
ENTER(0x302090);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 16)));
{ int t = RD(3) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_003020F8; }
wr32(c, (RW(16) + 16), RW(0));
SET64(3, (s32)rd32(c, (RW(16) + 8)));
{ int t = RD(3) == RD(0);  if (t) goto L_003020F8; }
wr32(c, (RW(16) + 12), RW(0));
SET64(18, RD(0) + RD(0));
SET64(17, RD(0) + RD(0));
L_003020CC:;
SET64(2, (s32)rd32(c, (RW(16) + 8)));
SET32(4, RW(2) + RW(17));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 88)));
{ u32 t = RW(25); SET64(31, 0x3020e4);  rt_call(c, t); }
SET32(18, RW(18) + 1);
SET64(3, RSD(18) < (s64)3);
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 1056); if (t) { POLL(); goto L_003020CC; } }
L_003020F8:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_00302110(Ctx *c) { /* func_00302110 */
ENTER(0x302110);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 16)));
{ int t = RD(3) != RD(0); SET64(18, RD(4) + RD(0)); if (t) goto L_003021D8; }
wr32(c, (RW(18) + 16), RW(6));
wr32(c, (RW(18) + 12), RW(0));
SET64(4, (s32)rd32(c, (RW(18) + 0)));
SET64(3, rd16(c, (RW(4) + 352)));
{ int t = RSD(3) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_003021D8; }
SET64(16, RD(0) + RD(0));
L_00302150:;
SET64(2, (s32)rd32(c, (RW(4) + 356)));
SET64(5, (s64)(s32)0x4b0000);
SET32(5, RW(5) + 28576);
SET32(19, RW(2) + RW(16));
SET64(31, 0x302168); SET32(4, RW(19) + 64); MOD_F_0012AB88(c);
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(18) + 0))); goto L_003021C0; }
SET64(2, rd16(c, (RW(19) + 96)));
SET64(17, RD(0) + RD(0));
SET64(4, (s32)rd32(c, (RW(18) + 0)));
SET64(16, RD(0) + RD(0));
SET32(3, RW(2) << 2);
SET64(2, (s32)rd32(c, (RW(4) + 312)));
SET32(2, RW(2) + RW(3));
SET64(19, (s32)rd32(c, (RW(2) + 0)));
L_00302190:;
SET64(2, (s32)rd32(c, (RW(18) + 8)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 64)));
{ u32 t = RW(25); SET64(31, 0x3021a8); SET64(5, RD(19) + RD(0)); rt_call(c, t); }
SET32(17, RW(17) + 1);
SET64(3, RSD(17) < (s64)3);
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 1056); if (t) { POLL(); goto L_00302190; } }
 goto L_003021D8;
L_003021C0:;
SET32(17, RW(17) + 1);
SET64(3, rd16(c, (RW(4) + 352)));
SET64(3, RSD(17) < RSD(3));
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 112); if (t) { POLL(); goto L_00302150; } }
L_003021D8:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_00302200(c); return;
}

static void MOD_B_00302200(Ctx *c, u32 entry) { /* func_00302200 */
ENTER(entry);
switch (entry) { case 0x302218: goto L_00302218; }
SET32(29, RW(29) + -32);
SET64(5, (s64)(s32)0x2c0000);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 8)));
L_00302218:;
SET64(31, 0x302220); SET32(5, RW(5) + -18496); MOD_F_001022C0(c);
wr32(c, (RW(16) + 8), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_00302240(c); return;
}
void MOD_F_00302200(Ctx *c) { MOD_B_00302200(c, 0x302200); }
void MOD_F_00302218(Ctx *c) { MOD_B_00302200(c, 0x302218); }

void MOD_F_00302240(Ctx *c) { /* func_00302240 */
ENTER(0x302240);
SET32(29, RW(29) + -480);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(3, (s32)rd32(c, (RW(4) + 8)));
{ int t = RD(3) == RD(0); c->f[20].u = c->f[12].u; if (t) goto L_003024F0; }
SET64(3, (s32)rd32(c, (RW(18) + 16)));
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 64))); goto L_003024F4; }
c->f[0].u = RW(0);
c->fcc = F(0) < F(20);
if (c->fcc) { SET64(17, RD(0) + RD(0)); goto L_00302294; }
 goto L_003024F0;
SET64(17, RD(0) + RD(0));
L_00302294:;
SET64(16, RD(0) + RD(0));
L_00302298:;
SET64(2, (s32)rd32(c, (RW(18) + 8)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 96)));
{ u32 t = RW(25); SET64(31, 0x3022b0);  rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_003024A8; }
SET64(2, (s32)rd32(c, (RW(18) + 8)));
SET64(5, RD(0) + RD(0));
SET64(7, (s32)rd32(c, (RW(18) + 16)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x3022d8); SET64(6, RD(0) + RD(0)); rt_call(c, t); }
SET64(31, 0x3022e0); SET32(4, RW(29) + 144); MOD_F_0013AEB0(c);
SET64(5, (s64)(s32)0x4b0000);
SET32(4, RW(29) + 144);
SET64(31, 0x3022f0); SET32(5, RW(5) + 28560); MOD_F_00164980(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x3022fc); SET32(4, RW(29) + 400); MOD_F_0013ADB0(c);
SET64(31, 0x302304);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_0030231C; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_00302334;
SET32(3, RW(2) >> 1);
L_0030231C:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_00302334:;
SET64(2, (s64)(s32)0x4f800000);
SET64(3, (s64)(s32)0x436b0000);
c->f[0].u = RW(2);
c->f[3].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0xc2c80000);
c->f[1].u = RW(2);
c->f[0].u = RW(0);
c->f[2].u = RW(3);
c->facc = fpu(F(0) + F(1));
SET64(31, 0x302364); c->f[12].f = fpu(c->facc + F(2) * F(3)); MOD_F_00121728(c);
SET64(4, (s64)(s32)0x40090000);
SET64(3, (s64)(s32)0x54440000);
SET64(4, RD(4) | 0x21fb);
SET64(3, RD(3) | 0x2d18);
SET64(4, RD(4) << 32);
SET64(5, RD(2) + RD(0));
SET64(31, 0x302384); SET64(4, RD(3) | RD(4)); MOD_F_00121C20(c);
SET64(3, (s64)(s32)0x40660000);
SET64(4, RD(2) + RD(0));
SET64(2, RD(3) | 0x8000);
SET64(31, 0x302398); SET64(5, RD(2) << 32); MOD_F_00121EA8(c);
SET64(31, 0x3023a0); SET64(4, RD(2) + RD(0)); MOD_F_001222E0(c);
wr32(c, (RW(29) + 476), c->f[0].u);
SET64(31, 0x3023ac); SET32(4, RW(29) + 80); MOD_F_0013AEB0(c);
SET32(4, RW(29) + 80);
SET64(31, 0x3023b8); SET32(5, RW(29) + 476); MOD_F_0013AE10(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x3023c4); SET32(4, RW(29) + 272); MOD_F_0013ADB0(c);
SET32(4, RW(29) + 208);
SET32(5, RW(29) + 400);
SET64(31, 0x3023d4); SET32(6, RW(29) + 272); MOD_F_002AB820(c);
SET64(31, 0x3023dc); SET32(4, RW(29) + 336); MOD_F_002ABDC0(c);
rd128(c, (RW(29) + 208) & ~15u, &c->r[4]);
rd128(c, (RW(29) + 224) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 240) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 336) & ~15u, &c->r[4]);
wr128(c, (RW(29) + 352) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 368) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 256) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 384) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 368) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 336) & ~15u, &c->r[4]);
rd128(c, (RW(29) + 352) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 432) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 384) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 400) & ~15u, &c->r[4]);
wr128(c, (RW(29) + 416) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 448) & ~15u, &c->r[2]);
SET64(2, (s32)rd32(c, (RW(18) + 8)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 116)));
{ u32 t = RW(25); SET64(31, 0x302434); SET32(5, RW(29) + 400); rt_call(c, t); }
SET64(31, 0x30243c);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_00302454; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_0030246C;
SET32(3, RW(2) >> 1);
L_00302454:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_0030246C:;
SET64(2, (s64)(s32)0x4f800000);
SET64(4, (s32)rd32(c, (RW(18) + 8)));
c->f[0].u = RW(2);
SET64(3, (s64)(s32)0x41700000);
c->f[3].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x42480000);
SET32(4, RW(4) + RW(16));
SET32(4, RW(4) + 352);
c->f[1].u = RW(2);
c->f[0].u = RW(0);
c->f[2].u = RW(3);
c->facc = fpu(F(0) + F(1));
SET64(31, 0x3024a4); c->f[12].f = fpu(c->facc + F(2) * F(3)); MOD_F_00222940(c);
L_003024A8:;
SET64(2, (s32)rd32(c, (RW(18) + 8)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 100)));
{ u32 t = RW(25); SET64(31, 0x3024c0); c->f[12].u = c->f[20].u; rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_003024E0; }
SET64(2, (s32)rd32(c, (RW(18) + 8)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 88)));
{ u32 t = RW(25); SET64(31, 0x3024e0);  rt_call(c, t); }
L_003024E0:;
SET32(17, RW(17) + 1);
SET64(3, RSD(17) < (s64)3);
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 1056); if (t) { POLL(); goto L_00302298; } }
L_003024F0:;
SET64(31, rd64(c, (RW(29) + 64)));
L_003024F4:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 480); return;
MOD_F_00302510(c); return;
}

void MOD_F_00302510(Ctx *c) { /* func_00302510 */
ENTER(0x302510);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(3, (s32)rd32(c, (RW(4) + 16)));
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 0))); goto L_00302550; }
c->f[1].u = rd32(c, (RW(4) + 12));
SET64(3, (s64)(s32)0x42700000);
c->f[0].u = RW(3);
c->f[1].f = fpu(F(1) + F(12));
c->fcc = F(0) <= F(1);
{ int t = !c->fcc; wr32(c, (RW(4) + 12), c->f[1].u); if (t) goto L_0030254C; }
SET64(31, 0x30254c);  MOD_F_00302240(c);
L_0030254C:;
SET64(31, rd64(c, (RW(29) + 0)));
L_00302550:;
SET32(29, RW(29) + 16); return;
MOD_F_00302560(c); return;
}

void MOD_F_00302560(Ctx *c) { /* func_00302560 */
ENTER(0x302560);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr32(c, (RW(4) + 0), RW(5));
SET64(31, 0x302584); SET32(4, RW(0) + 3184); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_003025B0; }
SET64(5, (s64)(s32)0x300000);
SET64(6, (s64)(s32)0x2c0000);
SET64(4, RD(16) + RD(0));
SET32(5, RW(5) + 9728);
SET32(6, RW(6) + -18496);
SET32(7, RW(0) + 1056);
SET64(31, 0x3025ac); SET32(8, RW(0) + 3); MOD_F_00102580(c);
SET64(16, RD(2) + RD(0));
L_003025B0:;
wr32(c, (RW(18) + 8), RW(16));
SET64(17, RD(0) + RD(0));
SET64(16, RD(0) + RD(0));
L_003025BC:;
SET64(2, (s32)rd32(c, (RW(18) + 8)));
SET64(5, RD(0) + RD(0));
SET64(31, 0x3025cc); SET32(4, RW(2) + RW(16)); MOD_F_002BB940(c);
SET32(17, RW(17) + 1);
SET64(3, RSD(17) < (s64)3);
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 1056); if (t) { POLL(); goto L_003025BC; } }
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_00302600(c); return;
}

void MOD_F_00302600(Ctx *c) { /* func_00302600 */
ENTER(0x302600);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(17, RD(4) + RD(0));
SET64(31, 0x302618); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_00240770(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(5, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31856);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 172), RW(2));
SET32(5, RW(5) + -31824);
wr32(c, (RW(17) + 160), RW(0));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 164), RW(0));
SET64(4, (s64)(s32)0x3f800000);
wr32(c, (RW(17) + 168), RW(0));
SET32(3, RW(3) + -12128);
wr32(c, (RW(17) + 172), RW(5));
SET32(2, RW(2) + -12104);
wr32(c, (RW(17) + 176), RW(0));
SET64(6, RD(0) + RD(0));
wr32(c, (RW(17) + 180), RW(4));
SET64(5, RD(17) + RD(0));
wr32(c, (RW(17) + 184), RW(0));
wr32(c, (RW(17) + 188), RW(0));
wr32(c, (RW(17) + 200), RW(0));
wr32(c, (RW(17) + 196), RW(0));
wr8(c, (RW(17) + 192), (u8)RW(0));
wr32(c, (RW(17) + 144), RW(3));
wr32(c, (RW(17) + 172), RW(2));
wr32(c, (RW(17) + 332), RW(0));
wr32(c, (RW(17) + 336), RW(0));
wr32(c, (RW(17) + 340), RW(0));
wr16(c, (RW(17) + 344), (u16)RW(0));
wr16(c, (RW(17) + 346), (u16)RW(0));
wr16(c, (RW(17) + 348), (u16)RW(0));
L_00302694:;
wr32(c, (RW(5) + 204), RW(0));
SET32(6, RW(6) + 8);
wr32(c, (RW(5) + 208), RW(0));
SET64(2, RSD(6) < (s64)32);
wr32(c, (RW(5) + 212), RW(0));
wr32(c, (RW(5) + 216), RW(0));
wr32(c, (RW(5) + 220), RW(0));
wr32(c, (RW(5) + 224), RW(0));
wr32(c, (RW(5) + 228), RW(0));
wr32(c, (RW(5) + 232), RW(0));
{ int t = RD(2) != RD(0); SET32(5, RW(5) + 32); if (t) { POLL(); goto L_00302694; } }
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -18800);
SET32(16, RW(17) + 352);
SET32(2, RW(2) + -18776);
wr32(c, (RW(17) + 144), RW(3));
wr32(c, (RW(17) + 172), RW(2));
SET64(31, 0x3026e8); SET64(4, RD(16) + RD(0)); MOD_F_00302740(c);
SET64(3, (s64)(s32)0x4e0000);
SET64(2, RD(17) + RD(0));
SET32(3, RW(3) + -18672);
wr32(c, (RW(16) + 8), RW(3));
SET64(3, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -18652);
wr32(c, (RW(16) + 104), RW(3));
SET64(3, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -18632);
wr32(c, (RW(16) + 160), RW(3));
SET64(3, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -18568);
wr32(c, (RW(16) + 320), RW(3));
SET64(3, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -18536);
wr32(c, (RW(16) + 496), RW(3));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00302740(c); return;
}

void MOD_F_00302740(Ctx *c) { /* func_00302740 */
ENTER(0x302740);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x302754); SET64(16, RD(4) + RD(0)); MOD_F_00302830(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -11376);
SET64(7, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 8), RW(2));
SET32(3, RW(3) + -11356);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 104), RW(3));
SET32(2, RW(2) + -11336);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 160), RW(2));
SET32(3, RW(3) + -11272);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 320), RW(3));
SET32(2, RW(2) + -11240);
SET64(6, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 496), RW(2));
SET64(5, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 624), RW(0));
SET64(4, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 628), RW(0));
SET64(3, (s64)(s32)0x4d0000);
SET64(8, (s64)(s32)0x3f800000);
wr32(c, (RW(16) + 632), RW(0));
wr32(c, (RW(16) + 636), RW(8));
SET32(7, RW(7) + 7328);
wr32(c, (RW(16) + 640), RW(8));
SET32(6, RW(6) + 7348);
wr32(c, (RW(16) + 644), RW(0));
SET32(5, RW(5) + 7368);
wr32(c, (RW(16) + 648), RW(0));
SET32(4, RW(4) + 7432);
wr16(c, (RW(16) + 652), (u16)RW(0));
SET32(3, RW(3) + 7464);
wr16(c, (RW(16) + 654), (u16)RW(0));
SET64(2, RD(16) + RD(0));
wr8(c, (RW(16) + 656), (u8)RW(0));
wr32(c, (RW(16) + 8), RW(7));
wr32(c, (RW(16) + 104), RW(6));
wr32(c, (RW(16) + 160), RW(5));
wr32(c, (RW(16) + 320), RW(4));
wr32(c, (RW(16) + 496), RW(3));
wr32(c, (RW(16) + 672), RW(0));
wr32(c, (RW(16) + 680), RW(0));
wr32(c, (RW(16) + 688), RW(0));
wr32(c, (RW(16) + 692), RW(0));
wr32(c, (RW(16) + 696), RW(0));
wr32(c, (RW(16) + 700), RW(8));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_00302830(c); return;
}

void MOD_F_00302830(Ctx *c) { /* func_00302830 */
ENTER(0x302830);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x302848); SET64(16, RD(4) + RD(0)); MOD_F_002B0D10(c);
SET64(2, (s64)(s32)0x4d0000);
SET32(17, RW(16) + 96);
SET32(2, RW(2) + -28256);
SET64(4, RD(17) + RD(0));
SET64(31, 0x302860); wr32(c, (RW(16) + 8), RW(2)); MOD_F_002B10C0(c);
SET64(2, (s64)(s32)0x4d0000);
SET32(4, RW(16) + 144);
SET32(2, RW(2) + -28288);
SET64(31, 0x302874); wr32(c, (RW(17) + 8), RW(2)); MOD_F_00141B80(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -21776);
SET32(3, RW(3) + -21756);
wr32(c, (RW(16) + 8), RW(2));
SET32(4, RW(16) + 176);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 104), RW(3));
SET32(2, RW(2) + -21736);
SET32(5, RW(0) + 1);
SET64(31, 0x3028a4); wr32(c, (RW(16) + 160), RW(2)); MOD_F_002B77D0(c);
SET32(4, RW(16) + 496);
SET64(31, 0x3028b0); SET64(5, RD(0) + RD(0)); MOD_F_002A25E0(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + 3136);
SET32(3, RW(3) + 3156);
wr32(c, (RW(16) + 8), RW(2));
SET32(4, RW(16) + 544);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 104), RW(3));
SET32(2, RW(2) + 3176);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 160), RW(2));
SET32(3, RW(3) + 3240);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 320), RW(3));
SET32(2, RW(2) + 3272);
SET64(31, 0x3028f4); wr32(c, (RW(16) + 496), RW(2)); MOD_F_002B24A0(c);
wr32(c, (RW(16) + 608), RW(0));
SET64(2, RD(16) + RD(0));
wr32(c, (RW(16) + 612), RW(0));
wr32(c, (RW(16) + 616), RW(0));
wr32(c, (RW(16) + 620), RW(0));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00302920(c); return;
}

void MOD_F_00302920(Ctx *c) { /* func_00302920 */
ENTER(0x302920);
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -25792);
SET32(3, RW(3) + -12400);
wr32(c, (RW(4) + 4), RW(2));
wr32(c, (RW(4) + 0), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 4), RW(3));
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 12), RW(0));
wr32(c, (RW(4) + 16), RW(0)); return;
}

void MOD_F_00302950(Ctx *c) { /* func_00302950 */
ENTER(0x302950);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr8(c, (RW(4) + 168), (u8)RW(5));
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 64)));
if (RD(4) == RD(0)) { SET64(31, rd64(c, (RW(29) + 16))); goto L_003029C0; }
if (RD(4) == RD(0)) { SET64(2, (s32)rd32(c, (RW(16) + 64))); goto L_003029A8; }
SET64(2, rd8(c, (RW(16) + 168)));
{ int t = RD(2) != RD(0);  if (t) goto L_003029A4; }
SET64(6, (s32)rd32(c, (RW(16) + 0)));
if (RD(6) == RD(0)) { SET64(25, (s32)rd32(c, (RW(4) + 8))); goto L_00302998; }
SET32(6, RW(6) + 64);
SET64(25, (s32)rd32(c, (RW(4) + 8)));
L_00302998:;
SET64(25, (s32)rd32(c, (RW(25) + 88)));
{ u32 t = RW(25); SET64(31, 0x3029a4); SET64(5, (s32)rd32(c, (RW(16) + 68))); rt_call(c, t); }
L_003029A4:;
SET64(2, (s32)rd32(c, (RW(16) + 64)));
L_003029A8:;
SET64(5, rd8(c, (RW(16) + 168)));
SET64(25, (s32)rd32(c, (RW(2) + 160)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x3029bc); SET32(4, RW(2) + 144); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 16)));
L_003029C0:;
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_003029D0(c); return;
}

void MOD_F_003029D0(Ctx *c) { /* func_003029D0 */
ENTER(0x3029d0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x3029e8); SET32(4, RW(16) + 136); MOD_F_00157080(c);
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(16) + 64))); goto L_003029F8; }
SET64(2, RD(0) + RD(0)); goto L_00302A50;
L_003029F8:;
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(16) + 16))); goto L_00302A24; }
SET64(25, (s32)rd32(c, (RW(2) + 160)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x302a10); SET32(4, RW(2) + 144); rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_00302A20; }
SET64(2, RD(0) + RD(0)); goto L_00302A50;
L_00302A20:;
SET64(2, (s32)rd32(c, (RW(16) + 16)));
L_00302A24:;
if (RD(2) == RD(0)) { SET64(2, RD(0) + (s64)1); goto L_00302A50; }
SET64(25, (s32)rd32(c, (RW(2) + 160)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x302a3c); SET32(4, RW(2) + 144); rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_00302A4C; }
SET64(2, RD(0) + RD(0)); goto L_00302A50;
L_00302A4C:;
SET64(2, RD(0) + (s64)1);
L_00302A50:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_00302A60(Ctx *c) { /* func_00302A60 */
ENTER(0x302a60);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 68)));
{ int t = RD(3) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_00302AB4; }
wr32(c, (RW(16) + 68), RW(0));
SET64(4, (s32)rd32(c, (RW(16) + 64)));
if (RD(4) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 16))); goto L_00302A9C; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 92)));
{ u32 t = RW(25); SET64(31, 0x302a98);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 16)));
L_00302A9C:;
if (RD(4) == RD(0)) { SET64(31, rd64(c, (RW(29) + 16))); goto L_00302AB8; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 92)));
{ u32 t = RW(25); SET64(31, 0x302ab4);  rt_call(c, t); }
L_00302AB4:;
SET64(31, rd64(c, (RW(29) + 16)));
L_00302AB8:;
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_00302AD0(c); return;
}

void MOD_F_00302AD0(Ctx *c) { /* func_00302AD0 */
ENTER(0x302ad0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 68)));
SET64(16, RD(6) + RD(0));
{ int t = RD(3) == RD(16); SET64(17, RD(5) + RD(0)); if (t) goto L_00302B48; }
wr32(c, (RW(18) + 68), RW(16));
SET64(4, (s32)rd32(c, (RW(18) + 64)));
if (RD(4) == RD(0)) { SET64(7, (s32)rd32(c, (RW(18) + 0))); goto L_00302B38; }
SET64(2, rd8(c, (RW(18) + 168)));
{ int t = RD(2) != RD(0);  if (t) goto L_00302B34; }
SET64(6, (s32)rd32(c, (RW(18) + 0)));
if (RD(6) == RD(0)) { SET64(25, (s32)rd32(c, (RW(4) + 8))); goto L_00302B28; }
SET32(6, RW(6) + 64);
SET64(25, (s32)rd32(c, (RW(4) + 8)));
L_00302B28:;
SET64(25, (s32)rd32(c, (RW(25) + 88)));
{ u32 t = RW(25); SET64(31, 0x302b34); SET64(5, (s32)rd32(c, (RW(18) + 68))); rt_call(c, t); }
L_00302B34:;
SET64(7, (s32)rd32(c, (RW(18) + 0)));
L_00302B38:;
SET64(5, RD(17) + RD(0));
SET64(6, RD(16) + RD(0));
SET64(31, 0x302b48); SET32(4, RW(18) + 16); MOD_F_00303900(c);
L_00302B48:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_00302B60(Ctx *c) { /* func_00302B60 */
ENTER(0x302b60);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 164)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 164), RW(0)); goto L_00302B90; }
SET64(25, (s32)rd32(c, (RW(4) + 28)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x302b8c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 164), RW(0));
L_00302B90:;
SET64(4, (s32)rd32(c, (RW(16) + 64)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 64), RW(0)); goto L_00302BB0; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x302bac); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 64), RW(0));
L_00302BB0:;
SET64(25, (s32)rd32(c, (RW(16) + 132)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x302bc0); SET32(4, RW(16) + 72); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 16)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 16), RW(0)); goto L_00302BE0; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x302bdc); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 16), RW(0));
L_00302BE0:;
SET64(31, 0x302be8); SET64(4, (s32)rd32(c, (RW(16) + 52))); MOD_F_001004B0(c);
wr32(c, (RW(16) + 52), RW(0));
wr32(c, (RW(16) + 0), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_00302C00(Ctx *c) { /* func_00302C00 */
ENTER(0x302c00);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(4, (s32)rd32(c, (RW(4) + 16)));
{ int t = RD(4) == RD(0); c->f[20].u = c->f[12].u; if (t) goto L_00302C34; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 96)));
{ u32 t = RW(25); SET64(31, 0x302c34);  rt_call(c, t); }
L_00302C34:;
SET64(4, (s32)rd32(c, (RW(17) + 52)));
if (RD(4) == RD(0)) { SET64(3, (s32)rd32(c, (RW(17) + 64))); goto L_00302C4C; }
SET64(31, 0x302c48); c->f[12].u = c->f[20].u; MOD_F_002BC0F0(c);
SET64(3, (s32)rd32(c, (RW(17) + 64)));
L_00302C4C:;
if (RD(3) != RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 64))); goto L_00302D54; }
SET64(5, (s32)rd32(c, (RW(17) + 164)));
SET64(31, 0x302c60); SET32(4, RW(17) + 72); MOD_F_00303E30(c);
if (RD(2) != RD(0)) { SET64(31, rd64(c, (RW(29) + 48))); goto L_00302D70; }
SET64(31, 0x302c70); SET32(4, RW(0) + 720); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_00302CC4; }
SET64(31, 0x302c80); SET64(4, RD(16) + RD(0)); MOD_F_00302D90(c);
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -18480);
SET32(3, RW(3) + -18460);
wr32(c, (RW(16) + 8), RW(2));
SET32(4, RW(16) + 704);
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 104), RW(3));
SET32(2, RW(2) + -18440);
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 160), RW(2));
SET32(3, RW(3) + -18376);
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 320), RW(3));
SET32(2, RW(2) + -18344);
SET64(31, 0x302cc4); wr32(c, (RW(16) + 496), RW(2)); MOD_F_001492E0(c);
L_00302CC4:;
SET64(2, (s64)(s32)0xbdcc0000);
wr32(c, (RW(17) + 64), RW(16));
SET64(3, RD(2) | 0xcccd);
SET32(5, RW(29) + 64);
SET64(2, (s64)(s32)0x3d4c0000);
wr32(c, (RW(29) + 64), RW(3));
SET64(2, RD(2) | 0xcccd);
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 68), RW(2));
wr32(c, (RW(29) + 72), RW(2));
wr32(c, (RW(29) + 76), RW(3));
SET64(2, (s64)(s32)0x3fc00000);
SET64(4, (s32)rd32(c, (RW(17) + 64)));
c->f[12].u = RW(2);
SET64(31, 0x302d04); SET32(6, RW(0) + 80); MOD_F_002BC030(c);
SET64(4, (s32)rd32(c, (RW(17) + 64)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x302d18); SET32(5, RW(17) + 72); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 64)));
{ int t = RD(4) == RD(0);  if (t) goto L_00302D50; }
SET64(3, rd8(c, (RW(17) + 168)));
{ int t = RD(3) != RD(0);  if (t) goto L_00302D50; }
SET64(6, (s32)rd32(c, (RW(17) + 0)));
if (RD(6) == RD(0)) { SET64(25, (s32)rd32(c, (RW(4) + 8))); goto L_00302D44; }
SET32(6, RW(6) + 64);
SET64(25, (s32)rd32(c, (RW(4) + 8)));
L_00302D44:;
SET64(25, (s32)rd32(c, (RW(25) + 88)));
{ u32 t = RW(25); SET64(31, 0x302d50); SET64(5, (s32)rd32(c, (RW(17) + 68))); rt_call(c, t); }
L_00302D50:;
SET64(4, (s32)rd32(c, (RW(17) + 64)));
L_00302D54:;
{ int t = RD(4) == RD(0);  if (t) goto L_00302D6C; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 96)));
{ u32 t = RW(25); SET64(31, 0x302d6c); c->f[12].u = c->f[20].u; rt_call(c, t); }
L_00302D6C:;
SET64(31, rd64(c, (RW(29) + 48)));
L_00302D70:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_00302D90(c); return;
}

static void MOD_B_00302D90(Ctx *c, u32 entry) { /* func_00302D90 */
ENTER(entry);
switch (entry) { case 0x302e00: goto L_00302E00; case 0x302e18: goto L_00302E18; }
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x302da4); SET64(16, RD(4) + RD(0)); MOD_F_00302E80(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -7472);
SET64(4, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 8), RW(2));
SET32(3, RW(3) + -7452);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 104), RW(3));
SET32(2, RW(2) + -7432);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 160), RW(2));
SET32(3, RW(3) + -7368);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 320), RW(3));
SET32(2, RW(2) + -7336);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 496), RW(2));
SET64(6, (s64)(s32)0x4d0000);
SET64(7, (s64)(s32)0x3f800000);
wr32(c, (RW(16) + 640), RW(0));
wr32(c, (RW(16) + 644), RW(7));
SET64(2, (s64)(s32)0x4d0000);
wr8(c, (RW(16) + 648), (u8)RW(0));
L_00302E00:;
SET64(5, (s64)(s32)0x4d0000);
SET32(4, RW(4) + -7664);
wr32(c, (RW(16) + 652), RW(0));
wr32(c, (RW(16) + 8), RW(4));
SET32(3, RW(3) + -7644);
wr32(c, (RW(16) + 104), RW(3));
L_00302E18:;
SET32(2, RW(2) + -7624);
wr32(c, (RW(16) + 160), RW(2));
SET32(6, RW(6) + -7560);
SET32(5, RW(5) + -7528);
wr32(c, (RW(16) + 320), RW(6));
SET64(4, (s64)(s32)0x42700000);
wr32(c, (RW(16) + 496), RW(5));
SET64(3, (s64)(s32)0x42f00000);
wr32(c, (RW(16) + 656), RW(4));
wr32(c, (RW(16) + 660), RW(3));
SET64(2, RD(16) + RD(0));
wr32(c, (RW(16) + 664), RW(0));
wr32(c, (RW(16) + 668), RW(0));
wr32(c, (RW(16) + 672), RW(0));
wr32(c, (RW(16) + 676), RW(0));
wr32(c, (RW(16) + 680), RW(0));
wr32(c, (RW(16) + 684), RW(7));
wr32(c, (RW(16) + 688), RW(0));
wr32(c, (RW(16) + 692), RW(0));
wr32(c, (RW(16) + 696), RW(0));
wr32(c, (RW(16) + 700), RW(7));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_00302E80(c); return;
}
void MOD_F_00302D90(Ctx *c) { MOD_B_00302D90(c, 0x302d90); }
void MOD_F_00302E00(Ctx *c) { MOD_B_00302D90(c, 0x302e00); }
void MOD_F_00302E18(Ctx *c) { MOD_B_00302D90(c, 0x302e18); }

void MOD_F_00302E80(Ctx *c) { /* func_00302E80 */
ENTER(0x302e80);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x302ea0); SET64(17, RD(16) + RD(0)); MOD_F_002B0D10(c);
SET64(2, (s64)(s32)0x4d0000);
SET32(18, RW(16) + 96);
SET32(2, RW(2) + -28256);
SET64(4, RD(18) + RD(0));
SET64(31, 0x302eb8); wr32(c, (RW(16) + 8), RW(2)); MOD_F_002B10C0(c);
SET64(2, (s64)(s32)0x4d0000);
SET32(4, RW(16) + 144);
SET32(2, RW(2) + -28288);
SET64(31, 0x302ecc); wr32(c, (RW(18) + 8), RW(2)); MOD_F_00141B80(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -21776);
SET32(3, RW(3) + -21756);
wr32(c, (RW(16) + 8), RW(2));
SET32(4, RW(16) + 176);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 104), RW(3));
SET32(2, RW(2) + -21736);
SET32(5, RW(0) + 1);
SET64(31, 0x302efc); wr32(c, (RW(16) + 160), RW(2)); MOD_F_002B77D0(c);
SET32(4, RW(17) + 496);
SET64(31, 0x302f08); SET64(5, RD(0) + RD(0)); MOD_F_002A25E0(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4d0000);
SET32(2, RW(2) + 3136);
SET32(3, RW(3) + 3156);
wr32(c, (RW(17) + 8), RW(2));
SET32(4, RW(17) + 544);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + 3176);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + 3240);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + 3272);
SET64(31, 0x302f4c); wr32(c, (RW(17) + 496), RW(2)); MOD_F_002B24A0(c);
wr32(c, (RW(17) + 608), RW(0));
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 612), RW(0));
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(17) + 616), RW(0));
SET64(5, (s64)(s32)0x4d0000);
SET32(3, RW(3) + -7264);
wr32(c, (RW(17) + 620), RW(0));
wr32(c, (RW(16) + 8), RW(3));
SET32(2, RW(2) + -7244);
SET64(4, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 104), RW(2));
SET32(5, RW(5) + -7224);
SET64(3, (s64)(s32)0x4d0000);
SET32(4, RW(4) + -7160);
wr32(c, (RW(16) + 160), RW(5));
SET32(3, RW(3) + -7128);
wr32(c, (RW(16) + 320), RW(4));
wr32(c, (RW(16) + 496), RW(3));
SET64(2, RD(16) + RD(0));
wr32(c, (RW(16) + 624), RW(0));
wr32(c, (RW(16) + 628), RW(0));
wr16(c, (RW(16) + 632), (u16)RW(0));
wr16(c, (RW(16) + 634), (u16)RW(0));
wr8(c, (RW(16) + 636), (u8)RW(0));
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_00302FD0(c); return;
}

void MOD_F_00302FD0(Ctx *c) { /* func_00302FD0 */
ENTER(0x302fd0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(4) + 0), RW(5));
SET64(31, 0x302ff0); SET32(4, RW(17) + 16); MOD_F_00303AD0(c);
SET64(31, 0x302ff8); SET32(4, RW(0) + 32); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_00303008; }
SET64(31, 0x303008); SET64(4, RD(16) + RD(0)); MOD_F_0014FCC0(c);
L_00303008:;
SET32(5, RW(0) + 64);
SET64(4, RD(16) + RD(0));
SET64(7, RD(0) + RD(0));
SET64(6, RD(5) + RD(0));
SET32(8, RW(0) + 1);
SET64(31, 0x303024); wr32(c, (RW(17) + 164), RW(16)); MOD_F_0014FB40(c);
SET32(4, RW(17) + 136);
SET32(5, RW(0) + 1559);
SET64(31, 0x303034); wr8(c, (RW(17) + 161), (u8)RW(0)); MOD_F_00157340(c);
SET64(31, 0x30303c); SET32(4, RW(17) + 136); MOD_F_00156F10(c);
SET64(31, 0x303044); SET64(4, RD(2) + RD(0)); MOD_F_00100530(c);
wr32(c, (RW(17) + 156), RW(2));
SET32(4, RW(17) + 136);
SET64(5, RD(2) + RD(0));
SET64(6, RD(0) + RD(0));
SET64(31, 0x30305c); SET64(7, RD(0) + RD(0)); MOD_F_00157100(c);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

static void MOD_B_00303070(Ctx *c, u32 entry) { /* func_00303070 */
ENTER(entry);
switch (entry) { case 0x303174: goto L_00303174; }
SET32(29, RW(29) + -80);
SET64(8, (s64)(s32)0x3f410000);
wr64(c, (RW(29) + 32), RD(31));
SET64(7, (s64)(s32)0x3f5f0000);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(3, (s64)(s32)0x4d0000);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(3, RW(3) + -25792);
wr32(c, (RW(4) + 4), RW(3));
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -26704);
wr32(c, (RW(4) + 0), RW(0));
wr32(c, (RW(4) + 56), RW(2));
SET64(17, RD(4) + RD(0));
wr32(c, (RW(4) + 16), RW(0));
SET64(6, (s64)(s32)0x4e0000);
wr32(c, (RW(4) + 32), RW(0));
SET64(5, (s64)(s32)0x4e0000);
wr32(c, (RW(4) + 36), RW(0));
SET64(3, (s64)(s32)0x4e0000);
SET64(9, (s64)(s32)0x3f800000);
wr32(c, (RW(4) + 40), RW(0));
wr32(c, (RW(4) + 44), RW(9));
SET64(2, (s64)(s32)0x4e0000);
wr16(c, (RW(4) + 48), (u16)RW(0));
SET32(6, RW(6) + -12224);
wr32(c, (RW(29) + 48), RW(8));
SET32(5, RW(5) + -12184);
wr32(c, (RW(29) + 52), RW(8));
SET32(3, RW(3) + -12352);
wr32(c, (RW(29) + 56), RW(7));
SET32(2, RW(2) + -12312);
wr32(c, (RW(29) + 60), RW(7));
SET32(16, RW(17) + 72);
rd128(c, (RW(29) + 48) & ~15u, &c->r[7]);
wr32(c, (RW(4) + 52), RW(0));
wr128(c, (RW(17) + 32) & ~15u, &c->r[7]);
wr32(c, (RW(4) + 4), RW(6));
wr32(c, (RW(4) + 56), RW(5));
wr32(c, (RW(4) + 4), RW(3));
wr32(c, (RW(4) + 56), RW(2));
wr32(c, (RW(4) + 64), RW(0));
wr32(c, (RW(4) + 68), RW(0));
SET64(31, 0x303124); SET64(4, RD(16) + RD(0)); MOD_F_0014F7A0(c);
SET64(31, 0x30312c); SET32(4, RW(16) + 64); MOD_F_00157460(c);
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -12160);
SET32(2, RW(2) + -12140);
wr32(c, (RW(16) + 60), RW(3));
wr32(c, (RW(16) + 80), RW(2));
SET32(3, RW(0) + 19);
SET64(2, (s64)(s32)0x3f420000);
wr32(c, (RW(16) + 84), RW(0));
wr32(c, (RW(29) + 64), RW(2));
SET64(2, (s64)(s32)0x3f010000);
wr8(c, (RW(16) + 88), (u8)RW(0));
wr32(c, (RW(29) + 68), RW(2));
SET64(2, (s64)(s32)0x3f7e0000);
wr8(c, (RW(16) + 89), (u8)RW(0));
wr32(c, (RW(29) + 72), RW(2));
wr32(c, (RW(17) + 164), RW(0));
SET64(2, (s64)(s32)0x3f1f0000);
L_00303174:;
wr8(c, (RW(17) + 168), (u8)RW(0));
wr32(c, (RW(29) + 76), RW(2));
wr16(c, (RW(17) + 48), (u16)RW(3));
SET64(2, RD(17) + RD(0));
rd128(c, (RW(29) + 64) & ~15u, &c->r[3]);
wr128(c, (RW(17) + 32) & ~15u, &c->r[3]);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
}
void MOD_F_00303070(Ctx *c) { MOD_B_00303070(c, 0x303070); }
void MOD_F_00303174(Ctx *c) { MOD_B_00303070(c, 0x303174); }

void MOD_F_003031A0(Ctx *c) { /* func_003031A0 */
ENTER(0x3031a0);
SET32(29, RW(29) + -144);
wr64(c, (RW(29) + 128), RD(31));
wr128(c, (RW(29) + 112) & ~15u, &c->r[23]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[22]);
SET64(23, RD(5) + RD(0));
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
SET64(22, RD(6) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 176)));
{ int t = RD(3) != RD(0); SET64(21, RD(4) + RD(0)); if (t) goto L_00303338; }
SET64(4, (s32)rd32(c, (RW(21) + 0)));
SET64(19, RD(0) + RD(0));
SET64(3, rd16(c, (RW(4) + 340)));
{ int t = RSD(3) <= 0; SET64(18, RD(0) + RD(0)); if (t) goto L_00303248; }
SET64(17, RD(0) + RD(0));
L_003031F4:;
SET64(2, (s32)rd32(c, (RW(4) + 344)));
SET64(5, (s64)(s32)0x4b0000);
SET32(5, RW(5) + 28584);
SET32(16, RW(2) + RW(17));
SET64(31, 0x30320c); SET32(4, RW(16) + 64); MOD_F_0012AB88(c);
SET64(5, (s64)(s32)0x4b0000);
SET32(4, RW(16) + 64);
SET64(31, 0x30321c); SET32(5, RW(5) + 28592); MOD_F_0012AB88(c);
SET64(3, RD(0) < RD(2));
{ int t = RD(3) == RD(0);  if (t) goto L_00303230; }
SET32(19, RW(19) + 1);
L_00303230:;
SET64(4, (s32)rd32(c, (RW(21) + 0)));
SET32(18, RW(18) + 1);
SET64(3, rd16(c, (RW(4) + 340)));
SET64(3, RSD(18) < RSD(3));
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 112); if (t) { POLL(); goto L_003031F4; } }
L_00303248:;
{ int t = RD(19) == RD(0);  if (t) goto L_00303338; }
SET32(2, RW(19) << 2);
SET64(16, RD(0) + RD(0));
SET32(2, RW(2) + RW(19));
wr32(c, (RW(21) + 180), RW(19));
SET32(2, RW(2) << 4);
SET64(31, 0x30326c); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(20, RD(2) + RD(0)); if (t) goto L_00303298; }
SET64(5, (s64)(s32)0x300000);
SET64(8, RD(19) + RD(0));
SET32(16, RW(0) + 1);
SET64(4, RD(20) + RD(0));
SET32(5, RW(5) + 13248);
SET64(6, RD(0) + RD(0));
SET64(31, 0x303294); SET32(7, RW(0) + 80); MOD_F_00102580(c);
SET64(20, RD(2) + RD(0));
L_00303298:;
wr32(c, (RW(21) + 176), RW(20));
SET64(4, (s32)rd32(c, (RW(21) + 0)));
SET64(3, rd16(c, (RW(4) + 340)));
{ int t = RSD(3) <= 0; SET64(20, RD(0) + RD(0)); if (t) goto L_00303338; }
SET64(19, RD(0) + RD(0));
SET64(18, RD(0) + RD(0));
SET64(17, RD(0) + RD(0));
L_003032B8:;
SET64(2, (s32)rd32(c, (RW(4) + 344)));
SET64(5, (s64)(s32)0x4b0000);
SET32(5, RW(5) + 28584);
SET32(16, RW(2) + RW(19));
SET64(31, 0x3032d0); SET32(4, RW(16) + 64); MOD_F_0012AB88(c);
SET64(5, (s64)(s32)0x4b0000);
SET32(4, RW(16) + 64);
SET64(31, 0x3032e0); SET32(5, RW(5) + 28592); MOD_F_0012AB88(c);
SET64(3, RD(0) < RD(2));
{ int t = RD(3) == RD(0);  if (t) goto L_00303318; }
SET64(2, (s64)(s32)0x44160000);
SET64(3, (s32)rd32(c, (RW(21) + 176)));
c->f[12].u = RW(2);
SET64(2, (s32)rd32(c, (RW(21) + 0)));
SET64(2, (s32)rd32(c, (RW(2) + 348)));
SET32(2, RW(2) + RW(18));
SET64(5, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x303310); SET32(4, RW(3) + RW(17)); MOD_F_002BCB80(c);
SET32(17, RW(17) + 80);
L_00303318:;
SET64(4, (s32)rd32(c, (RW(21) + 0)));
SET32(20, RW(20) + 1);
SET32(19, RW(19) + 112);
SET64(3, rd16(c, (RW(4) + 340)));
SET64(3, RSD(20) < RSD(3));
{ int t = RD(3) != RD(0); SET32(18, RW(18) + 4); if (t) { POLL(); goto L_003032B8; } }
L_00303338:;
SET64(3, (s32)rd32(c, (RW(21) + 68)));
if (RD(3) == RD(22)) { SET64(31, rd64(c, (RW(29) + 128))); goto L_00303398; }
wr32(c, (RW(21) + 68), RW(22));
SET64(4, (s32)rd32(c, (RW(21) + 64)));
if (RD(4) == RD(0)) { SET64(7, (s32)rd32(c, (RW(21) + 0))); goto L_00303384; }
SET64(2, rd8(c, (RW(21) + 168)));
{ int t = RD(2) != RD(0);  if (t) goto L_00303380; }
SET64(6, (s32)rd32(c, (RW(21) + 0)));
if (RD(6) == RD(0)) { SET64(25, (s32)rd32(c, (RW(4) + 8))); goto L_00303374; }
SET32(6, RW(6) + 64);
SET64(25, (s32)rd32(c, (RW(4) + 8)));
L_00303374:;
SET64(25, (s32)rd32(c, (RW(25) + 88)));
{ u32 t = RW(25); SET64(31, 0x303380); SET64(5, (s32)rd32(c, (RW(21) + 68))); rt_call(c, t); }
L_00303380:;
SET64(7, (s32)rd32(c, (RW(21) + 0)));
L_00303384:;
SET64(5, RD(23) + RD(0));
SET64(6, RD(22) + RD(0));
SET64(31, 0x303394); SET32(4, RW(21) + 16); MOD_F_00303900(c);
SET64(31, rd64(c, (RW(29) + 128)));
L_00303398:;
rd128(c, (RW(29) + 112) & ~15u, &c->r[23]);
rd128(c, (RW(29) + 96) & ~15u, &c->r[22]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
}

void MOD_F_003033C0(Ctx *c) { /* func_003033C0 */
ENTER(0x3033c0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x3033d4); SET64(16, RD(4) + RD(0)); MOD_F_002ABDC0(c);
wr32(c, (RW(16) + 64), RW(0));
SET64(2, RD(16) + RD(0));
wr32(c, (RW(16) + 68), RW(0));
wr32(c, (RW(16) + 72), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_00303400(c); return;
}

void MOD_F_00303400(Ctx *c) { /* func_00303400 */
ENTER(0x303400);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x303418); SET64(4, (s32)rd32(c, (RW(4) + 176))); MOD_F_001004B0(c);
wr32(c, (RW(16) + 176), RW(0));
SET64(4, (s32)rd32(c, (RW(16) + 164)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 164), RW(0)); goto L_0030343C; }
SET64(25, (s32)rd32(c, (RW(4) + 28)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x303438); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 164), RW(0));
L_0030343C:;
SET64(4, (s32)rd32(c, (RW(16) + 64)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 64), RW(0)); goto L_0030345C; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x303458); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 64), RW(0));
L_0030345C:;
SET64(25, (s32)rd32(c, (RW(16) + 132)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x30346c); SET32(4, RW(16) + 72); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 16)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 16), RW(0)); goto L_0030348C; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x303488); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 16), RW(0));
L_0030348C:;
SET64(31, 0x303494); SET64(4, (s32)rd32(c, (RW(16) + 52))); MOD_F_001004B0(c);
wr32(c, (RW(16) + 52), RW(0));
wr32(c, (RW(16) + 0), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_003034B0(c); return;
}

void MOD_F_003034B0(Ctx *c) { /* func_003034B0 */
ENTER(0x3034b0);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(4) + RD(0));
SET64(2, (s32)rd32(c, (RW(4) + 176)));
{ int t = RD(2) == RD(0); c->f[20].u = c->f[12].u; if (t) goto L_00303510; }
SET64(2, (s32)rd32(c, (RW(16) + 180)));
{ int t = RSD(2) <= 0; SET64(18, RD(0) + RD(0)); if (t) goto L_00303510; }
SET64(17, RD(0) + RD(0));
L_003034E8:;
SET64(2, (s32)rd32(c, (RW(16) + 176)));
c->f[12].u = c->f[20].u;
SET64(31, 0x3034f8); SET32(4, RW(2) + RW(17)); MOD_F_002BCB20(c);
SET64(2, (s32)rd32(c, (RW(16) + 180)));
SET32(18, RW(18) + 1);
SET64(2, RSD(18) < RSD(2));
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 80); if (t) { POLL(); goto L_003034E8; } }
L_00303510:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x30351c); c->f[12].u = c->f[20].u; MOD_F_00302C00(c);
SET64(31, rd64(c, (RW(29) + 64)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_00303540(c); return;
}

void MOD_F_00303540(Ctx *c) { /* func_00303540 */
ENTER(0x303540);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x303554); SET64(16, RD(4) + RD(0)); MOD_F_00303070(c);
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -12288);
SET32(3, RW(3) + -12248);
wr32(c, (RW(16) + 4), RW(2));
wr32(c, (RW(16) + 56), RW(3));
SET64(2, RD(16) + RD(0));
wr32(c, (RW(16) + 176), RW(0));
wr32(c, (RW(16) + 180), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_00303590(c); return;
}

void MOD_F_00303590(Ctx *c) { /* func_00303590 */
ENTER(0x303590);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_003036CC; }
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -12352);
SET32(2, RW(2) + -12312);
wr32(c, (RW(17) + 4), RW(3));
wr32(c, (RW(17) + 56), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 4)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x3035d4);  rt_call(c, t); }
SET32(4, RW(17) + 72);
{ int t = RD(4) == RD(0);  if (t) goto L_00303620; }
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -12160);
SET32(2, RW(2) + -12140);
wr32(c, (RW(17) + 132), RW(3));
wr32(c, (RW(17) + 152), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x303608);  rt_call(c, t); }
SET32(4, RW(17) + 136);
SET64(31, 0x303614); SET64(5, RD(0) + RD(0)); MOD_F_001573F0(c);
SET32(4, RW(17) + 72);
SET64(31, 0x303620); SET64(5, RD(0) + RD(0)); MOD_F_0014F730(c);
L_00303620:;
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_003036B8; }
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -12224);
SET32(2, RW(2) + -12184);
wr32(c, (RW(17) + 4), RW(3));
wr32(c, (RW(17) + 56), RW(2));
SET64(25, (s32)rd32(c, (RW(17) + 4)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x303650); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET32(2, RW(17) + 16);
{ int t = RD(2) == RD(0);  if (t) goto L_00303694; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -26704);
wr32(c, (RW(17) + 56), RW(2));
SET64(4, (s32)rd32(c, (RW(17) + 16)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 16), RW(0)); goto L_00303688; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x303684); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 16), RW(0));
L_00303688:;
SET64(31, 0x303690); SET64(4, (s32)rd32(c, (RW(17) + 52))); MOD_F_001004B0(c);
wr32(c, (RW(17) + 52), RW(0));
L_00303694:;
{ int t = RD(17) == RD(0);  if (t) goto L_003036B4; }
SET64(25, (s64)(s32)0x4d0000);
SET32(25, RW(25) + -25792);
wr32(c, (RW(17) + 4), RW(25));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x3036b4); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
L_003036B4:;
SET64(2, RD(16) << 48);
L_003036B8:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_003036D0; }
SET64(31, 0x3036cc); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_003036CC:;
SET64(2, RD(17) + RD(0));
L_003036D0:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_003036F0(c); return;
}

void MOD_F_003036F0(Ctx *c) { /* func_003036F0 */
ENTER(0x3036f0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(2, (s32)rd32(c, (RW(4) + 16)));
if (RD(2) == RD(0)) { SET64(2, RD(0) + (s64)1); goto L_00303728; }
SET64(25, (s32)rd32(c, (RW(2) + 160)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x303714); SET32(4, RW(2) + 144); rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_00303724; }
SET64(2, RD(0) + RD(0)); goto L_00303728;
L_00303724:;
SET64(2, RD(0) + (s64)1);
L_00303728:;
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_00303740(c); return;
}

void MOD_F_00303740(Ctx *c) { /* func_00303740 */
ENTER(0x303740);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(4, (s32)rd32(c, (RW(4) + 16)));
if (RD(4) == RD(0)) { SET64(31, rd64(c, (RW(29) + 0))); goto L_00303768; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 92)));
{ u32 t = RW(25); SET64(31, 0x303764);  rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 0)));
L_00303768:;
SET32(29, RW(29) + 16); return;
}

void MOD_F_00303770(Ctx *c) { /* func_00303770 */
ENTER(0x303770);
SET32(29, RW(29) + -16);
SET64(2, RD(4) + RD(0));
wr64(c, (RW(29) + 0), RD(31));
SET64(7, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x303788); SET32(4, RW(2) + 16); MOD_F_00303900(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_003037A0(c); return;
}

void MOD_F_003037A0(Ctx *c) { /* func_003037A0 */
ENTER(0x3037a0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 16)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 16), RW(0)); goto L_003037D0; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x3037cc); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 16), RW(0));
L_003037D0:;
SET64(31, 0x3037d8); SET64(4, (s32)rd32(c, (RW(16) + 52))); MOD_F_001004B0(c);
wr32(c, (RW(16) + 52), RW(0));
wr32(c, (RW(16) + 0), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_003037F0(Ctx *c) { /* func_003037F0 */
ENTER(0x3037f0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 16)));
{ int t = RD(4) == RD(0); c->f[20].u = c->f[12].u; if (t) goto L_00303820; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 96)));
{ u32 t = RW(25); SET64(31, 0x303820);  rt_call(c, t); }
L_00303820:;
SET64(4, (s32)rd32(c, (RW(16) + 52)));
if (RD(4) == RD(0)) { SET64(31, rd64(c, (RW(29) + 32))); goto L_00303838; }
SET64(31, 0x303834); c->f[12].u = c->f[20].u; MOD_F_002BC0F0(c);
SET64(31, rd64(c, (RW(29) + 32)));
L_00303838:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00303850(c); return;
}

void MOD_F_00303850(Ctx *c) { /* func_00303850 */
ENTER(0x303850);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
wr32(c, (RW(4) + 0), RW(5));
SET64(31, 0x303864); SET32(4, RW(4) + 16); MOD_F_00303AD0(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_00303870(Ctx *c) { /* func_00303870 */
ENTER(0x303870);
SET32(29, RW(29) + -16);
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -25792);
SET64(7, (s64)(s32)0x3f410000);
wr32(c, (RW(4) + 4), RW(2));
SET64(6, (s64)(s32)0x3f5f0000);
SET64(2, (s64)(s32)0x4d0000);
SET64(5, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -26704);
wr32(c, (RW(4) + 0), RW(0));
wr32(c, (RW(4) + 56), RW(2));
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(4) + 16), RW(0));
SET64(8, (s64)(s32)0x3f800000);
wr32(c, (RW(4) + 32), RW(0));
SET32(5, RW(5) + -12224);
wr32(c, (RW(4) + 36), RW(0));
SET32(3, RW(3) + -12184);
wr32(c, (RW(4) + 40), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 44), RW(8));
wr16(c, (RW(4) + 48), (u16)RW(0));
wr32(c, (RW(29) + 0), RW(7));
wr32(c, (RW(29) + 4), RW(7));
wr32(c, (RW(29) + 8), RW(6));
wr32(c, (RW(29) + 12), RW(6));
rd128(c, (RW(29) + 0) & ~15u, &c->r[6]);
wr32(c, (RW(4) + 52), RW(0));
wr128(c, (RW(4) + 32) & ~15u, &c->r[6]);
wr32(c, (RW(4) + 4), RW(5));
wr32(c, (RW(4) + 56), RW(3));
SET32(29, RW(29) + 16); return;
MOD_F_00303900(c); return;
}

static void MOD_B_00303900(Ctx *c, u32 entry) { /* func_00303900 */
ENTER(entry);
switch (entry) { case 0x303a00: goto L_00303A00; }
SET32(29, RW(29) + -144);
wr64(c, (RW(29) + 128), RD(31));
wr128(c, (RW(29) + 112) & ~15u, &c->r[23]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[22]);
SET64(23, RD(5) + RD(0));
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
SET64(22, RD(4) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(4, (s32)rd32(c, (RW(4) + 0)));
{ int t = RD(4) == RD(0); SET64(21, RD(7) + RD(0)); if (t) goto L_0030397C; }
SET64(3, rd16(c, (RW(22) + 32)));
SET64(2, (s32)rd32(c, (RW(21) + 312)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET32(3, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x30395c); SET64(5, (s32)rd32(c, (RW(2) + 0))); rt_call(c, t); }
{ int t = RD(21) == RD(0); SET64(6, RD(21) + RD(0)); if (t) goto L_00303968; }
SET32(6, RW(21) + 64);
L_00303968:;
SET64(4, (s32)rd32(c, (RW(22) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 88)));
{ u32 t = RW(25); SET64(31, 0x30397c); SET64(5, RD(23) + RD(0)); rt_call(c, t); }
L_0030397C:;
SET64(3, rd16(c, (RW(21) + 340)));
{ int t = RSD(3) <= 0; SET64(20, RD(0) + RD(0)); if (t) goto L_00303A50; }
SET64(17, RD(0) + RD(0));
SET64(16, RD(0) + RD(0));
L_00303990:;
SET64(2, (s32)rd32(c, (RW(21) + 348)));
SET64(4, (s64)(s32)0x4b0000);
SET64(3, (s32)rd32(c, (RW(21) + 344)));
SET32(4, RW(4) + 28600);
SET32(6, RW(0) + 4);
SET32(2, RW(2) + RW(16));
SET64(18, (s32)rd32(c, (RW(2) + 0)));
SET32(19, RW(3) + RW(17));
SET64(31, 0x3039b8); SET32(5, RW(19) + 64); MOD_F_0012A7C0(c);
{ int t = RD(2) != RD(0);  if (t) goto L_003039E0; }
SET64(25, (s32)rd32(c, (RW(18) + 276)));
SET64(4, RD(18) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x3039d4); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
 goto L_00303A38;
L_003039E0:;
SET64(4, (s64)(s32)0x4b0000);
SET32(4, RW(4) + 28608);
SET32(5, RW(19) + 64);
SET64(31, 0x3039f4); SET32(6, RW(0) + 12); MOD_F_0012A7C0(c);
{ int t = RD(2) != RD(0);  if (t) goto L_00303A38; }
SET64(2, (s64)(s32)0xbf060000);
L_00303A00:;
SET64(4, (s32)rd32(c, (RW(22) + 36)));
SET64(2, RD(2) | 0xa92);
SET64(7, (s64)(s32)0x4b0000);
SET64(8, (s64)(s32)0x4b0000);
SET64(6, RD(19) + RD(0));
c->f[12].u = RW(2);
SET64(5, RD(18) + RD(0));
SET32(7, RW(7) + 28528);
SET64(31, 0x303a28); SET32(8, RW(8) + 28544); MOD_F_002BC410(c);
SET64(4, RD(18) + RD(0));
SET64(31, 0x303a34); SET64(5, RD(23) + RD(0)); MOD_F_0019D500(c);
L_00303A38:;
SET64(3, rd16(c, (RW(21) + 340)));
SET32(20, RW(20) + 1);
SET32(17, RW(17) + 112);
SET64(3, RSD(20) < RSD(3));
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_00303990; } }
L_00303A50:;
SET64(31, rd64(c, (RW(29) + 128)));
rd128(c, (RW(29) + 112) & ~15u, &c->r[23]);
rd128(c, (RW(29) + 96) & ~15u, &c->r[22]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
MOD_F_00303A80(c); return;
}
void MOD_F_00303900(Ctx *c) { MOD_B_00303900(c, 0x303900); }
void MOD_F_00303A00(Ctx *c) { MOD_B_00303900(c, 0x303a00); }

void MOD_F_00303A80(Ctx *c) { /* func_00303A80 */
ENTER(0x303a80);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 0), RW(0)); goto L_00303AB0; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x303aac); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 0), RW(0));
L_00303AB0:;
SET64(31, 0x303ab8); SET64(4, (s32)rd32(c, (RW(16) + 36))); MOD_F_001004B0(c);
wr32(c, (RW(16) + 36), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_00303AD0(c); return;
}

void MOD_F_00303AD0(Ctx *c) { /* func_00303AD0 */
ENTER(0x303ad0);
SET32(29, RW(29) + -224);
wr64(c, (RW(29) + 112), RD(31));
wr128(c, (RW(29) + 96) & ~15u, &c->r[22]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
SET64(22, RD(4) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
SET64(4, (s64)(s32)0x4b0000);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(21, RD(5) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET32(4, RW(4) + 28512);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(31, 0x303b08); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_0012A4D8(c);
SET64(20, RD(2) + RD(0));
SET64(16, RD(0) + RD(0));
SET64(2, rd16(c, (RW(21) + 340)));
{ int t = RSD(2) <= 0; SET64(18, RD(0) + RD(0)); if (t) goto L_00303B60; }
SET64(17, RD(0) + RD(0));
L_00303B20:;
SET64(2, (s32)rd32(c, (RW(21) + 344)));
SET64(4, (s64)(s32)0x4b0000);
SET32(4, RW(4) + 28512);
SET64(6, RD(20) + RD(0));
SET32(2, RW(2) + RW(17));
SET64(31, 0x303b3c); SET32(5, RW(2) + 64); MOD_F_0012A7C0(c);
{ int t = RD(2) != RD(0);  if (t) goto L_00303B48; }
SET32(16, RW(16) + 1);
L_00303B48:;
SET64(2, rd16(c, (RW(21) + 340)));
SET32(18, RW(18) + 1);
SET64(2, RSD(18) < RSD(2));
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 112); if (t) { POLL(); goto L_00303B20; } }
L_00303B60:;
{ int t = RD(16) == RD(0);  if (t) goto L_00303CD8; }
SET32(2, RW(0) + 80);
SET32(3, RW(0) + 112);
wr8(c, (RW(29) + 220), (u8)RW(2));
SET32(4, RW(0) + 656);
SET32(2, RW(0) + 128);
wr8(c, (RW(29) + 221), (u8)RW(3));
wr8(c, (RW(29) + 222), (u8)RW(2));
SET64(31, 0x303b8c); wr8(c, (RW(29) + 223), (u8)RW(2)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_00303C04; }
SET64(31, 0x303b9c); SET64(4, RD(17) + RD(0)); MOD_F_00302830(c);
SET64(2, (s64)(s32)0x4e0000);
SET32(5, RW(0) + 128);
SET32(2, RW(2) + -18288);
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 8), RW(2));
SET32(3, RW(3) + -18268);
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 104), RW(3));
SET32(2, RW(2) + -18248);
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 160), RW(2));
SET32(3, RW(3) + -18184);
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 320), RW(3));
SET32(2, RW(2) + -18152);
SET32(4, RW(17) + 636);
wr32(c, (RW(17) + 496), RW(2));
SET64(6, RD(5) + RD(0));
wr32(c, (RW(17) + 624), RW(0));
SET64(7, RD(5) + RD(0));
wr32(c, (RW(17) + 628), RW(0));
SET64(8, RD(5) + RD(0));
SET64(31, 0x303bfc); wr16(c, (RW(17) + 632), (u16)RW(0)); MOD_F_002CEA90(c);
wr8(c, (RW(17) + 640), (u8)RW(0));
wr8(c, (RW(17) + 641), (u8)RW(0));
L_00303C04:;
SET64(2, (s64)(s32)0x41a00000);
SET64(5, RD(16) + RD(0));
SET64(4, RD(17) + RD(0));
SET32(6, RW(22) + 16);
c->f[12].u = RW(2);
SET32(7, RW(29) + 220);
SET32(8, RW(0) + 64);
SET32(9, RW(0) + 128);
SET64(31, 0x303c2c); wr32(c, (RW(22) + 0), RW(17)); MOD_F_002BC9B0(c);
SET64(2, rd16(c, (RW(21) + 340)));
SET64(19, RD(0) + RD(0));
{ int t = RSD(2) <= 0; SET64(18, RD(0) + RD(0)); if (t) goto L_00303CD8; }
SET64(16, RD(0) + RD(0));
L_00303C40:;
SET64(2, (s32)rd32(c, (RW(21) + 344)));
SET64(4, (s64)(s32)0x4b0000);
SET32(4, RW(4) + 28512);
SET64(6, RD(20) + RD(0));
SET32(17, RW(2) + RW(16));
SET64(31, 0x303c5c); SET32(5, RW(17) + 64); MOD_F_0012A7C0(c);
{ int t = RD(2) != RD(0);  if (t) goto L_00303CC0; }
SET64(31, 0x303c6c); SET32(4, RW(29) + 128); MOD_F_002ABDC0(c);
rd128(c, (RW(17) + 0) & ~15u, &c->r[3]);
SET64(2, (s64)(s32)0x3f800000);
SET64(5, RD(19) + RD(0));
wr128(c, (RW(29) + 128) & ~15u, &c->r[3]);
rd128(c, (RW(17) + 16) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 144) & ~15u, &c->r[3]);
rd128(c, (RW(17) + 32) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 160) & ~15u, &c->r[3]);
rd128(c, (RW(17) + 48) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 176) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 204), RW(2));
rd128(c, (RW(29) + 176) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 192), RW(0));
wr32(c, (RW(29) + 196), RW(0));
wr32(c, (RW(29) + 200), RW(0));
wr128(c, (RW(29) + 192) & ~15u, &c->r[2]);
SET64(4, (s32)rd32(c, (RW(22) + 0)));
SET64(31, 0x303cb8); SET32(6, RW(29) + 192); MOD_F_002BC740(c);
SET32(19, RW(19) + 1);
L_00303CC0:;
SET64(2, rd16(c, (RW(21) + 340)));
SET32(18, RW(18) + 1);
SET64(2, RSD(18) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 112); if (t) { POLL(); goto L_00303C40; } }
L_00303CD8:;
SET64(31, 0x303ce0); SET32(4, RW(0) + 256); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_00303D2C; }
wr32(c, (RW(16) + 0), RW(0));
SET32(4, RW(16) + 16);
SET64(31, 0x303cf8); wr32(c, (RW(16) + 4), RW(0)); MOD_F_002ABDC0(c);
SET64(31, 0x303d00); SET32(4, RW(16) + 80); MOD_F_002ABDC0(c);
wr32(c, (RW(16) + 144), RW(0));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(16) + 148), RW(0));
SET32(4, RW(16) + 176);
wr32(c, (RW(16) + 152), RW(0));
wr32(c, (RW(16) + 156), RW(2));
wr32(c, (RW(16) + 160), RW(0));
wr32(c, (RW(16) + 164), RW(0));
wr32(c, (RW(16) + 168), RW(0));
SET64(31, 0x303d2c); wr32(c, (RW(16) + 172), RW(2)); MOD_F_002ABDC0(c);
L_00303D2C:;
wr32(c, (RW(22) + 36), RW(16));
SET64(31, rd64(c, (RW(29) + 112)));
rd128(c, (RW(29) + 96) & ~15u, &c->r[22]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 224); return;
MOD_F_00303D60(c); return;
}

void MOD_F_00303D60(Ctx *c) { /* func_00303D60 */
ENTER(0x303d60);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr8(c, (RW(4) + 88), (u8)RW(0));
SET64(16, RD(4) + RD(0));
SET64(31, 0x303d7c); SET32(4, RW(16) + 64); MOD_F_001573C0(c);
SET64(31, 0x303d84); SET64(4, RD(16) + RD(0)); MOD_F_0014F640(c);
SET64(31, 0x303d8c); SET64(4, (s32)rd32(c, (RW(16) + 84))); MOD_F_001004B0(c);
wr32(c, (RW(16) + 84), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_00303DA0(Ctx *c) { /* func_00303DA0 */
ENTER(0x303da0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_00303E14; }
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -12160);
SET32(2, RW(2) + -12140);
wr32(c, (RW(17) + 60), RW(3));
wr32(c, (RW(17) + 80), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x303de4);  rt_call(c, t); }
SET32(4, RW(17) + 64);
SET64(31, 0x303df0); SET64(5, RD(0) + RD(0)); MOD_F_001573F0(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x303dfc); SET64(5, RD(0) + RD(0)); MOD_F_0014F730(c);
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_00303E18; }
SET64(31, 0x303e14); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_00303E14:;
SET64(2, RD(17) + RD(0));
L_00303E18:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00303E30(c); return;
}

void MOD_F_00303E30(Ctx *c) { /* func_00303E30 */
ENTER(0x303e30);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(16, RD(5) + RD(0));
SET64(31, 0x303e50); SET32(4, RW(17) + 64); MOD_F_00157080(c);
if (RD(2) == RD(0)) { SET64(2, rd8(c, (RW(17) + 88))); goto L_00303E60; }
SET32(2, RW(0) + 1); goto L_00303F24;
L_00303E60:;
if (RD(2) != RD(0)) { SET64(2, RD(0) + RD(0)); goto L_00303F24; }
SET64(31, 0x303e70); SET32(4, RW(17) + 64); MOD_F_00156F40(c);
SET64(2, rd8(c, (RW(17) + 89)));
{ int t = RD(2) == RD(0);  if (t) goto L_00303F00; }
SET64(5, (s32)rd32(c, (RW(17) + 84)));
SET64(2, rd16(c, (RW(5) + 30)));
if (RD(2) == RD(0)) { SET64(7, RD(0) + RD(0)); goto L_00303EA4; }
SET64(3, rd16(c, (RW(5) + 28)));
SET64(2, (s32)rd32(c, (RW(5) + 24)));
SET32(3, RW(3) + 8);
SET32(3, RW(5) + RW(3));
SET32(3, RW(3) + 8);
SET32(7, RW(2) + RW(3));
L_00303EA4:;
SET64(2, rd16(c, (RW(5) + 30)));
{ int t = RSD(2) <= 0; SET64(6, RD(0) + RD(0)); if (t) goto L_00303F00; }
SET64(4, (s64)(s32)0xff000000);
L_00303EB4:;
SET64(3, (s32)rd32(c, (RW(7) + 0)));
SET64(2, RD(3) & RD(4));
{ int t = RD(2) == RD(0);  if (t) goto L_00303EE8; }
SET32(2, RW(2) >> 1);
SET64(3, RD(3) << 40);
SET32(2, RW(2) + 1);
SET64(3, RD(3) >> 40);
SET64(2, RD(2) & RD(4));
wr32(c, (RW(7) + 0), RW(3));
SET64(2, RD(3) | RD(2));
wr32(c, (RW(7) + 0), RW(2));
L_00303EE8:;
SET64(2, rd16(c, (RW(5) + 30)));
SET32(6, RW(6) + 1);
SET64(2, RSD(6) < RSD(2));
{ int t = RD(2) != RD(0); SET32(7, RW(7) + 4); if (t) { POLL(); goto L_00303EB4; } }
L_00303F00:;
SET64(5, (s32)rd32(c, (RW(17) + 84)));
SET64(6, RD(16) + RD(0));
SET64(4, RD(17) + RD(0));
SET32(7, RW(0) + -1);
SET64(31, 0x303f18); SET64(8, RD(0) + RD(0)); MOD_F_0014EF00(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(17) + 88), (u8)RW(2));
SET64(2, RD(0) + RD(0));
L_00303F24:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00303F40(c); return;
}

void MOD_F_00303F40(Ctx *c) { /* func_00303F40 */
ENTER(0x303f40);
 return;
MOD_F_00303F50(c); return;
}

void MOD_F_00303F50(Ctx *c) { /* func_00303F50 */
ENTER(0x303f50);
 return;
MOD_F_00303F60(c); return;
}

void MOD_F_00303F60(Ctx *c) { /* func_00303F60 */
ENTER(0x303f60);
 return;
MOD_F_00303F70(c); return;
}

void MOD_F_00303F70(Ctx *c) { /* func_00303F70 */
ENTER(0x303f70);
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -25792);
SET32(3, RW(3) + -12096);
wr32(c, (RW(4) + 4), RW(2));
wr32(c, (RW(4) + 0), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 4), RW(3)); return;
MOD_F_00303FA0(c); return;
}

void MOD_F_00303FA0(Ctx *c) { /* func_00303FA0 */
ENTER(0x303fa0);
 return;
MOD_F_00303FB0(c); return;
}

void MOD_F_00303FB0(Ctx *c) { /* func_00303FB0 */
ENTER(0x303fb0);
 return;
MOD_F_00303FC0(c); return;
}

void MOD_F_00303FC0(Ctx *c) { /* func_00303FC0 */
ENTER(0x303fc0);
 return;
MOD_F_00303FD0(c); return;
}

void MOD_F_00303FD0(Ctx *c) { /* func_00303FD0 */
ENTER(0x303fd0);
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -25792);
SET32(3, RW(3) + -12048);
wr32(c, (RW(4) + 4), RW(2));
wr32(c, (RW(4) + 0), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 4), RW(3)); return;
MOD_F_00304000(c); return;
}

void MOD_F_00304000(Ctx *c) { /* func_00304000 */
ENTER(0x304000);
 return;
MOD_F_00304010(c); return;
}

void MOD_F_00304010(Ctx *c) { /* func_00304010 */
ENTER(0x304010);
 return;
MOD_F_00304020(c); return;
}

void MOD_F_00304020(Ctx *c) { /* func_00304020 */
ENTER(0x304020);
 return;
MOD_F_00304030(c); return;
}

void MOD_F_00304030(Ctx *c) { /* func_00304030 */
ENTER(0x304030);
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -25792);
SET32(3, RW(3) + -12000);
wr32(c, (RW(4) + 4), RW(2));
wr32(c, (RW(4) + 0), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 4), RW(3)); return;
MOD_F_00304060(c); return;
}

void MOD_F_00304060(Ctx *c) { /* func_00304060 */
ENTER(0x304060);
 return;
MOD_F_00304070(c); return;
}

void MOD_F_00304070(Ctx *c) { /* func_00304070 */
ENTER(0x304070);
 return;
MOD_F_00304080(c); return;
}

void MOD_F_00304080(Ctx *c) { /* func_00304080 */
ENTER(0x304080);
 return;
MOD_F_00304090(c); return;
}

void MOD_F_00304090(Ctx *c) { /* func_00304090 */
ENTER(0x304090);
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -25792);
SET32(3, RW(3) + -11952);
wr32(c, (RW(4) + 4), RW(2));
wr32(c, (RW(4) + 0), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 4), RW(3)); return;
MOD_F_003040C0(c); return;
}

void MOD_F_003040C0(Ctx *c) { /* func_003040C0 */
ENTER(0x3040c0);
 return;
MOD_F_003040D0(c); return;
}

void MOD_F_003040D0(Ctx *c) { /* func_003040D0 */
ENTER(0x3040d0);
 return;
MOD_F_003040E0(c); return;
}

void MOD_F_003040E0(Ctx *c) { /* func_003040E0 */
ENTER(0x3040e0);
 return;
MOD_F_003040F0(c); return;
}

void MOD_F_003040F0(Ctx *c) { /* func_003040F0 */
ENTER(0x3040f0);
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -25792);
SET32(3, RW(3) + -11904);
wr32(c, (RW(4) + 4), RW(2));
wr32(c, (RW(4) + 0), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 4), RW(3)); return;
MOD_F_00304120(c); return;
}

void MOD_F_00304120(Ctx *c) { /* func_00304120 */
ENTER(0x304120);
 return;
MOD_F_00304130(c); return;
}

void MOD_F_00304130(Ctx *c) { /* func_00304130 */
ENTER(0x304130);
 return;
MOD_F_00304140(c); return;
}

void MOD_F_00304140(Ctx *c) { /* func_00304140 */
ENTER(0x304140);
 return;
MOD_F_00304150(c); return;
}

void MOD_F_00304150(Ctx *c) { /* func_00304150 */
ENTER(0x304150);
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -25792);
SET32(3, RW(3) + -11856);
wr32(c, (RW(4) + 4), RW(2));
wr32(c, (RW(4) + 0), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 4), RW(3)); return;
MOD_F_00304180(c); return;
}

void MOD_F_00304180(Ctx *c) { /* func_00304180 */
ENTER(0x304180);
 return;
MOD_F_00304190(c); return;
}

void MOD_F_00304190(Ctx *c) { /* func_00304190 */
ENTER(0x304190);
 return;
MOD_F_003041A0(c); return;
}

void MOD_F_003041A0(Ctx *c) { /* func_003041A0 */
ENTER(0x3041a0);
 return;
MOD_F_003041B0(c); return;
}

void MOD_F_003041B0(Ctx *c) { /* func_003041B0 */
ENTER(0x3041b0);
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -25792);
SET32(3, RW(3) + -11808);
wr32(c, (RW(4) + 4), RW(2));
wr32(c, (RW(4) + 0), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 4), RW(3)); return;
MOD_F_003041E0(c); return;
}

void MOD_F_003041E0(Ctx *c) { /* func_003041E0 */
ENTER(0x3041e0);
 return;
MOD_F_003041F0(c); return;
}

void MOD_F_003041F0(Ctx *c) { /* func_003041F0 */
ENTER(0x3041f0);
 return;
MOD_F_00304200(c); return;
}

void MOD_F_00304200(Ctx *c) { /* func_00304200 */
ENTER(0x304200);
 return;
MOD_F_00304210(c); return;
}

void MOD_F_00304210(Ctx *c) { /* func_00304210 */
ENTER(0x304210);
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -25792);
SET32(3, RW(3) + -11760);
wr32(c, (RW(4) + 4), RW(2));
wr32(c, (RW(4) + 0), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 4), RW(3)); return;
MOD_F_00304240(c); return;
}

void MOD_F_00304240(Ctx *c) { /* func_00304240 */
ENTER(0x304240);
 return;
MOD_F_00304250(c); return;
}

void MOD_F_00304250(Ctx *c) { /* func_00304250 */
ENTER(0x304250);
 return;
MOD_F_00304260(c); return;
}

void MOD_F_00304260(Ctx *c) { /* func_00304260 */
ENTER(0x304260);
 return;
MOD_F_00304270(c); return;
}

void MOD_F_00304270(Ctx *c) { /* func_00304270 */
ENTER(0x304270);
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -25792);
SET32(3, RW(3) + -11712);
wr32(c, (RW(4) + 4), RW(2));
wr32(c, (RW(4) + 0), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 4), RW(3)); return;
MOD_F_003042A0(c); return;
}

void MOD_F_003042A0(Ctx *c) { /* func_003042A0 */
ENTER(0x3042a0);
 return;
MOD_F_003042B0(c); return;
}

void MOD_F_003042B0(Ctx *c) { /* func_003042B0 */
ENTER(0x3042b0);
 return;
MOD_F_003042C0(c); return;
}

void MOD_F_003042C0(Ctx *c) { /* func_003042C0 */
ENTER(0x3042c0);
 return;
MOD_F_003042D0(c); return;
}

void MOD_F_003042D0(Ctx *c) { /* func_003042D0 */
ENTER(0x3042d0);
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -25792);
SET32(3, RW(3) + -11664);
wr32(c, (RW(4) + 4), RW(2));
wr32(c, (RW(4) + 0), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 4), RW(3)); return;
MOD_F_00304300(c); return;
}

void MOD_F_00304300(Ctx *c) { /* func_00304300 */
ENTER(0x304300);
 return;
MOD_F_00304310(c); return;
}

void MOD_F_00304310(Ctx *c) { /* func_00304310 */
ENTER(0x304310);
 return;
MOD_F_00304320(c); return;
}

void MOD_F_00304320(Ctx *c) { /* func_00304320 */
ENTER(0x304320);
 return;
MOD_F_00304330(c); return;
}

void MOD_F_00304330(Ctx *c) { /* func_00304330 */
ENTER(0x304330);
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -25792);
SET32(3, RW(3) + -11616);
wr32(c, (RW(4) + 4), RW(2));
wr32(c, (RW(4) + 0), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 4), RW(3)); return;
MOD_F_00304360(c); return;
}

void MOD_F_00304360(Ctx *c) { /* func_00304360 */
ENTER(0x304360);
 return;
MOD_F_00304370(c); return;
}

void MOD_F_00304370(Ctx *c) { /* func_00304370 */
ENTER(0x304370);
 return;
MOD_F_00304380(c); return;
}

void MOD_F_00304380(Ctx *c) { /* func_00304380 */
ENTER(0x304380);
 return;
MOD_F_00304390(c); return;
}

void MOD_F_00304390(Ctx *c) { /* func_00304390 */
ENTER(0x304390);
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -25792);
SET32(3, RW(3) + -11568);
wr32(c, (RW(4) + 4), RW(2));
wr32(c, (RW(4) + 0), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 4), RW(3)); return;
MOD_F_003043C0(c); return;
}

static void MOD_B_003043C0(Ctx *c, u32 entry) { /* func_003043C0 */
ENTER(entry);
switch (entry) { case 0x304400: goto L_00304400; }
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_0030452C; }
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -12288);
SET32(2, RW(2) + -12248);
wr32(c, (RW(17) + 4), RW(3));
wr32(c, (RW(17) + 56), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 4)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x304404);  rt_call(c, t); }
if (0) { L_00304400:;  }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_00304518; }
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -12352);
SET32(2, RW(2) + -12312);
wr32(c, (RW(17) + 4), RW(3));
wr32(c, (RW(17) + 56), RW(2));
SET64(25, (s32)rd32(c, (RW(17) + 4)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x304434); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET32(4, RW(17) + 72);
{ int t = RD(4) == RD(0);  if (t) goto L_00304480; }
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -12160);
SET32(2, RW(2) + -12140);
wr32(c, (RW(17) + 132), RW(3));
wr32(c, (RW(17) + 152), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x304468);  rt_call(c, t); }
SET32(4, RW(17) + 136);
SET64(31, 0x304474); SET64(5, RD(0) + RD(0)); MOD_F_001573F0(c);
SET32(4, RW(17) + 72);
SET64(31, 0x304480); SET64(5, RD(0) + RD(0)); MOD_F_0014F730(c);
L_00304480:;
{ int t = RD(17) == RD(0);  if (t) goto L_00304514; }
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -12224);
SET32(2, RW(2) + -12184);
wr32(c, (RW(17) + 4), RW(3));
wr32(c, (RW(17) + 56), RW(2));
SET64(25, (s32)rd32(c, (RW(17) + 4)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x3044b0); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET32(2, RW(17) + 16);
{ int t = RD(2) == RD(0);  if (t) goto L_003044F4; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -26704);
wr32(c, (RW(17) + 56), RW(2));
SET64(4, (s32)rd32(c, (RW(17) + 16)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 16), RW(0)); goto L_003044E8; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x3044e4); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 16), RW(0));
L_003044E8:;
SET64(31, 0x3044f0); SET64(4, (s32)rd32(c, (RW(17) + 52))); MOD_F_001004B0(c);
wr32(c, (RW(17) + 52), RW(0));
L_003044F4:;
{ int t = RD(17) == RD(0);  if (t) goto L_00304514; }
SET64(25, (s64)(s32)0x4d0000);
SET32(25, RW(25) + -25792);
wr32(c, (RW(17) + 4), RW(25));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x304514); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
L_00304514:;
SET64(2, RD(16) << 48);
L_00304518:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_00304530; }
SET64(31, 0x30452c); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_0030452C:;
SET64(2, RD(17) + RD(0));
L_00304530:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00304550(c); return;
}
void MOD_F_003043C0(Ctx *c) { MOD_B_003043C0(c, 0x3043c0); }
void MOD_F_00304400(Ctx *c) { MOD_B_003043C0(c, 0x304400); }

void MOD_F_00304550(Ctx *c) { /* func_00304550 */
ENTER(0x304550);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_003045C0; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -12096);
wr32(c, (RW(17) + 4), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 4)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x304588);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_003045AC; }
SET64(25, (s64)(s32)0x4d0000);
SET32(25, RW(25) + -25792);
wr32(c, (RW(17) + 4), RW(25));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x3045a8); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(2, RD(16) << 48);
L_003045AC:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_003045C4; }
SET64(31, 0x3045c0); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_003045C0:;
SET64(2, RD(17) + RD(0));
L_003045C4:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_003045E0(c); return;
}

void MOD_F_003045E0(Ctx *c) { /* func_003045E0 */
ENTER(0x3045e0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_00304650; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -12048);
wr32(c, (RW(17) + 4), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 4)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x304618);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_0030463C; }
SET64(25, (s64)(s32)0x4d0000);
SET32(25, RW(25) + -25792);
wr32(c, (RW(17) + 4), RW(25));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x304638); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(2, RD(16) << 48);
L_0030463C:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_00304654; }
SET64(31, 0x304650); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_00304650:;
SET64(2, RD(17) + RD(0));
L_00304654:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00304670(c); return;
}

void MOD_F_00304670(Ctx *c) { /* func_00304670 */
ENTER(0x304670);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_003046E0; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -12000);
wr32(c, (RW(17) + 4), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 4)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x3046a8);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_003046CC; }
SET64(25, (s64)(s32)0x4d0000);
SET32(25, RW(25) + -25792);
wr32(c, (RW(17) + 4), RW(25));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x3046c8); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(2, RD(16) << 48);
L_003046CC:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_003046E4; }
SET64(31, 0x3046e0); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_003046E0:;
SET64(2, RD(17) + RD(0));
L_003046E4:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00304700(c); return;
}

void MOD_F_00304700(Ctx *c) { /* func_00304700 */
ENTER(0x304700);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_00304770; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -11952);
wr32(c, (RW(17) + 4), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 4)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x304738);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_0030475C; }
SET64(25, (s64)(s32)0x4d0000);
SET32(25, RW(25) + -25792);
wr32(c, (RW(17) + 4), RW(25));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x304758); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(2, RD(16) << 48);
L_0030475C:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_00304774; }
SET64(31, 0x304770); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_00304770:;
SET64(2, RD(17) + RD(0));
L_00304774:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00304790(c); return;
}

static void MOD_B_00304790(Ctx *c, u32 entry) { /* func_00304790 */
ENTER(entry);
switch (entry) { case 0x304800: goto L_00304800; }
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_00304800; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -11904);
wr32(c, (RW(17) + 4), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 4)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x3047c8);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_003047EC; }
SET64(25, (s64)(s32)0x4d0000);
SET32(25, RW(25) + -25792);
wr32(c, (RW(17) + 4), RW(25));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x3047e8); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(2, RD(16) << 48);
L_003047EC:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_00304804; }
SET64(31, 0x304800); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_00304800:;
SET64(2, RD(17) + RD(0));
L_00304804:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00304820(c); return;
}
void MOD_F_00304790(Ctx *c) { MOD_B_00304790(c, 0x304790); }
void MOD_F_00304800(Ctx *c) { MOD_B_00304790(c, 0x304800); }

void MOD_F_00304820(Ctx *c) { /* func_00304820 */
ENTER(0x304820);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_00304890; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -11856);
wr32(c, (RW(17) + 4), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 4)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x304858);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_0030487C; }
SET64(25, (s64)(s32)0x4d0000);
SET32(25, RW(25) + -25792);
wr32(c, (RW(17) + 4), RW(25));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x304878); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(2, RD(16) << 48);
L_0030487C:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_00304894; }
SET64(31, 0x304890); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_00304890:;
SET64(2, RD(17) + RD(0));
L_00304894:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_003048B0(c); return;
}

void MOD_F_003048B0(Ctx *c) { /* func_003048B0 */
ENTER(0x3048b0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_00304920; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -11808);
wr32(c, (RW(17) + 4), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 4)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x3048e8);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_0030490C; }
SET64(25, (s64)(s32)0x4d0000);
SET32(25, RW(25) + -25792);
wr32(c, (RW(17) + 4), RW(25));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x304908); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(2, RD(16) << 48);
L_0030490C:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_00304924; }
SET64(31, 0x304920); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_00304920:;
SET64(2, RD(17) + RD(0));
L_00304924:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00304940(c); return;
}

void MOD_F_00304940(Ctx *c) { /* func_00304940 */
ENTER(0x304940);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_003049B0; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -11760);
wr32(c, (RW(17) + 4), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 4)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x304978);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_0030499C; }
SET64(25, (s64)(s32)0x4d0000);
SET32(25, RW(25) + -25792);
wr32(c, (RW(17) + 4), RW(25));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x304998); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(2, RD(16) << 48);
L_0030499C:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_003049B4; }
SET64(31, 0x3049b0); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_003049B0:;
SET64(2, RD(17) + RD(0));
L_003049B4:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_003049D0(c); return;
}

static void MOD_B_003049D0(Ctx *c, u32 entry) { /* func_003049D0 */
ENTER(entry);
switch (entry) { case 0x304a00: goto L_00304A00; }
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_00304A40; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -11712);
wr32(c, (RW(17) + 4), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 4)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
L_00304A00:;
{ u32 t = RW(25); SET64(31, 0x304a08);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_00304A2C; }
SET64(25, (s64)(s32)0x4d0000);
SET32(25, RW(25) + -25792);
wr32(c, (RW(17) + 4), RW(25));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x304a28); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(2, RD(16) << 48);
L_00304A2C:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_00304A44; }
SET64(31, 0x304a40); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_00304A40:;
SET64(2, RD(17) + RD(0));
L_00304A44:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00304A60(c); return;
}
void MOD_F_003049D0(Ctx *c) { MOD_B_003049D0(c, 0x3049d0); }
void MOD_F_00304A00(Ctx *c) { MOD_B_003049D0(c, 0x304a00); }

void MOD_F_00304A60(Ctx *c) { /* func_00304A60 */
ENTER(0x304a60);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_00304AD0; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -11664);
wr32(c, (RW(17) + 4), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 4)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x304a98);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_00304ABC; }
SET64(25, (s64)(s32)0x4d0000);
SET32(25, RW(25) + -25792);
wr32(c, (RW(17) + 4), RW(25));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x304ab8); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(2, RD(16) << 48);
L_00304ABC:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_00304AD4; }
SET64(31, 0x304ad0); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_00304AD0:;
SET64(2, RD(17) + RD(0));
L_00304AD4:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00304AF0(c); return;
}

void MOD_F_00304AF0(Ctx *c) { /* func_00304AF0 */
ENTER(0x304af0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_00304B60; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -11616);
wr32(c, (RW(17) + 4), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 4)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x304b28);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_00304B4C; }
SET64(25, (s64)(s32)0x4d0000);
SET32(25, RW(25) + -25792);
wr32(c, (RW(17) + 4), RW(25));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x304b48); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(2, RD(16) << 48);
L_00304B4C:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_00304B64; }
SET64(31, 0x304b60); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_00304B60:;
SET64(2, RD(17) + RD(0));
L_00304B64:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00304B80(c); return;
}

void MOD_F_00304B80(Ctx *c) { /* func_00304B80 */
ENTER(0x304b80);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_00304BF0; }
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -11568);
wr32(c, (RW(17) + 4), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 4)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x304bb8);  rt_call(c, t); }
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_00304BDC; }
SET64(25, (s64)(s32)0x4d0000);
SET32(25, RW(25) + -25792);
wr32(c, (RW(17) + 4), RW(25));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x304bd8); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(2, RD(16) << 48);
L_00304BDC:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_00304BF4; }
SET64(31, 0x304bf0); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_00304BF0:;
SET64(2, RD(17) + RD(0));
L_00304BF4:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00304C10(c); return;
}

void MOD_F_00304C10(Ctx *c) { /* func_00304C10 */
ENTER(0x304c10);
SET32(4, RW(4) + -64); { MOD_F_00303DA0(c); return; }
MOD_F_00304C20(c); return;
}

void MOD_F_00304C20(Ctx *c) { /* func_00304C20 */
ENTER(0x304c20);
SET32(4, RW(4) + -16); { MOD_F_0016A010(c); return; }
MOD_F_00304C30(c); return;
}

void MOD_F_00304C30(Ctx *c) { /* func_00304C30 */
ENTER(0x304c30);
SET32(4, RW(4) + -16); { MOD_F_003043C0(c); return; }
MOD_F_00304C40(c); return;
}

void MOD_F_00304C40(Ctx *c) { /* func_00304C40 */
ENTER(0x304c40);
SET32(4, RW(4) + -16); { MOD_F_00303590(c); return; }
MOD_F_00304C50(c); return;
}

void MOD_F_00304C50(Ctx *c) { /* func_00304C50 */
ENTER(0x304c50);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(3, (s32)rd32(c, (RW(4) + 4)));
{ int t = RD(3) == RD(0); SET64(16, RD(6) + RD(0)); if (t) goto L_00304CC8; }
SET64(2, (s32)rd32(c, (RW(3) + 336)));
SET64(3, rd16(c, (RW(17) + 16)));
SET32(3, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 108)));
{ u32 t = RW(25); SET64(31, 0x304c94);  rt_call(c, t); }
SET64(4, rd16(c, (RW(17) + 18)));
SET64(3, RD(0) | 0xffff);
if (RD(4) == RD(3)) { SET64(31, rd64(c, (RW(29) + 32))); goto L_00304CCC; }
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET32(3, RW(4) << 2);
SET64(2, (s32)rd32(c, (RW(2) + 360)));
SET32(2, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 92)));
{ u32 t = RW(25); SET64(31, 0x304cc8); SET64(5, RD(16) + RD(0)); rt_call(c, t); }
L_00304CC8:;
SET64(31, rd64(c, (RW(29) + 32)));
L_00304CCC:;
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00304CE0(c); return;
}

void MOD_F_00304CE0(Ctx *c) { /* func_00304CE0 */
ENTER(0x304ce0);
SET64(2, rd16(c, (RW(4) + 2)));
SET64(2, RD(2) & 0x4);
SET64(2, RD(0) < RD(2)); return;
}

void MOD_F_00304CF0(Ctx *c) { /* func_00304CF0 */
ENTER(0x304cf0);
SET64(2, rd16(c, (RW(4) + 2)));
SET64(2, RD(2) & 0x6);
SET64(2, RD(0) < RD(2)); return;
}

void MOD_F_00304D00(Ctx *c) { /* func_00304D00 */
ENTER(0x304d00);
SET32(29, RW(29) + -128);
SET64(3, (s64)(s32)0x42700000);
wr64(c, (RW(29) + 48), RD(31));
c->f[2].u = RW(3);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(6, RD(0) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
c->f[0].u = rd32(c, (RW(4) + 116));
SET32(5, RW(17) + 116);
c->f[0].f = fpu(F(0) + F(12));
c->fcc = F(0) <= F(2);
{ int t = c->fcc; wr32(c, (RW(4) + 116), c->f[0].u); if (t) goto L_00304D70; }
c->fcc = F(0) <= F(2);
{ int t = c->fcc; SET64(6, RD(0) + (s64)1); if (t) goto L_00304D70; }
SET64(3, (s64)(s32)0x42740000);
c->f[1].u = RW(3);
L_00304D50:;
c->f[0].u = rd32(c, (RW(5) + 0));
c->f[0].f = fpu(F(0) - F(1));
c->fcc = F(0) <= F(2);
wr32(c, (RW(5) + 0), c->f[0].u);
{ int t = !c->fcc;  if (t) { POLL(); goto L_00304D50; } }
L_00304D70:;
if (RD(6) == RD(0)) { SET64(31, rd64(c, (RW(29) + 48))); goto L_00304F38; }
SET64(2, (s32)rd32(c, (RW(28) + -30004)));
SET32(5, RW(0) + 14);
SET64(6, RD(0) + RD(0));
SET64(4, (s32)rd32(c, (RW(2) + 692)));
SET64(7, (s32)rd32(c, (RW(2) + 660)));
SET64(31, 0x304d94); SET64(8, RD(0) + RD(0)); MOD_F_0016F200(c);
SET64(16, RD(2) + RD(0));
{ int t = RD(16) == RD(0);  if (t) goto L_00304F34; }
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET32(4, RW(29) + 64);
SET64(3, rd16(c, (RW(17) + 16)));
SET64(2, (s32)rd32(c, (RW(2) + 336)));
SET32(3, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x304dc4); SET32(18, RW(2) + 288); MOD_F_002ABDC0(c);
rd128(c, (RW(18) + 0) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[2]);
rd128(c, (RW(18) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[2]);
rd128(c, (RW(18) + 32) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[2]);
rd128(c, (RW(18) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 96) & ~15u, &c->r[2]);
SET64(31, 0x304df0); wr128(c, (RW(29) + 112) & ~15u, &c->r[2]); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_00304E04; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_00304E1C;
L_00304E04:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_00304E1C:;
SET64(2, (s64)(s32)0x4f800000);
SET64(3, (s64)(s32)0x42200000);
c->f[0].u = RW(2);
c->f[4].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0xc1a00000);
c->f[0].u = rd32(c, (RW(29) + 112));
c->f[2].u = RW(2);
c->f[1].u = RW(0);
c->f[3].u = RW(3);
c->facc = fpu(F(1) + F(2));
c->f[1].f = fpu(c->facc + F(3) * F(4));
c->f[0].f = fpu(F(0) + F(1));
SET64(31, 0x304e5c); wr32(c, (RW(29) + 112), c->f[0].u); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_00304E70; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_00304E88;
L_00304E70:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_00304E88:;
SET64(2, (s64)(s32)0x4f800000);
SET64(3, (s64)(s32)0x42200000);
c->f[0].u = RW(2);
c->f[4].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0xc1a00000);
c->f[0].u = rd32(c, (RW(29) + 120));
c->f[2].u = RW(2);
c->f[1].u = RW(0);
c->f[3].u = RW(3);
c->facc = fpu(F(1) + F(2));
c->f[1].f = fpu(c->facc + F(3) * F(4));
c->f[0].f = fpu(F(0) + F(1));
SET64(31, 0x304ec8); wr32(c, (RW(29) + 120), c->f[0].u); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_00304EDC; }
c->f[0].u = RW(2);
c->f[2].f = (f32)(s32)c->f[0].u; goto L_00304EF4;
L_00304EDC:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[2].f = (f32)(s32)c->f[0].u;
c->f[2].f = fpu(F(2) + F(2));
L_00304EF4:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0xc0a00000);
c->f[1].u = RW(3);
SET64(4, RD(16) + RD(0));
c->f[3].f = fpu_div(F(2), F(1));
c->f[1].u = RW(0);
c->f[0].u = rd32(c, (RW(29) + 116));
c->f[2].u = RW(2);
c->facc = fpu(F(1) + F(1));
c->f[1].f = fpu(c->facc + F(2) * F(3));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(29) + 116), c->f[0].u);
SET64(25, (s32)rd32(c, (RW(16) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 116)));
{ u32 t = RW(25); SET64(31, 0x304f34); SET32(5, RW(29) + 64); rt_call(c, t); }
L_00304F34:;
SET64(31, rd64(c, (RW(29) + 48)));
L_00304F38:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
MOD_F_00304F50(c); return;
}

static void MOD_B_00304F50(Ctx *c, u32 entry) { /* func_00304F50 */
ENTER(entry);
switch (entry) { case 0x305000: goto L_00305000; }
SET32(29, RW(29) + -848);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(2, (s32)rd32(c, (RW(4) + 4)));
c->f[20].u = c->f[12].u;
SET64(3, rd16(c, (RW(4) + 16)));
SET64(2, (s32)rd32(c, (RW(2) + 336)));
SET32(3, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET64(16, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x304f8c); SET32(4, RW(29) + 768); MOD_F_002ABDC0(c);
rd128(c, (RW(16) + 288) & ~15u, &c->r[4]);
SET32(3, RW(0) + 4);
wr128(c, (RW(29) + 768) & ~15u, &c->r[4]);
rd128(c, (RW(16) + 304) & ~15u, &c->r[4]);
wr128(c, (RW(29) + 784) & ~15u, &c->r[4]);
rd128(c, (RW(16) + 320) & ~15u, &c->r[4]);
wr128(c, (RW(29) + 800) & ~15u, &c->r[4]);
rd128(c, (RW(16) + 336) & ~15u, &c->r[4]);
wr128(c, (RW(29) + 816) & ~15u, &c->r[4]);
SET64(4, rd16(c, (RW(17) + 0)));
if (RD(4) == RD(3)) { SET64(25, (s32)rd32(c, (RW(16) + 276))); goto L_00305408; }
SET32(3, RW(0) + 3);
if (RD(4) == RD(3)) { SET64(25, (s32)rd32(c, (RW(16) + 276))); goto L_003050A8; }
SET32(3, RW(0) + 2);
if (RD(4) == RD(3)) { SET64(25, (s32)rd32(c, (RW(16) + 276))); goto L_00304FE8; }
SET32(3, RW(0) + 1);
if (RD(4) == RD(3)) { SET64(31, rd64(c, (RW(29) + 48))); goto L_00305450; }
 goto L_0030544C;
L_00304FE8:;
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 108)));
{ u32 t = RW(25); SET64(31, 0x304ff8); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(3, rd16(c, (RW(17) + 18)));
SET64(2, RD(0) | 0xffff);
L_00305000:;
if (RD(3) == RD(2)) { c->f[1].u = rd32(c, (RW(29) + 820)); goto L_00305030; }
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET32(3, RW(3) << 2);
SET64(2, (s32)rd32(c, (RW(2) + 360)));
SET32(2, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 92)));
{ u32 t = RW(25); SET64(31, 0x30502c); SET32(5, RW(0) + 1); rt_call(c, t); }
c->f[1].u = rd32(c, (RW(29) + 820));
L_00305030:;
SET64(2, (s64)(s32)0x3dcc0000);
SET64(3, RD(2) | 0xcccd);
SET32(4, RW(16) + 288);
c->f[0].u = RW(0);
rd128(c, (RW(29) + 768) & ~15u, &c->r[2]);
c->f[2].u = RW(3);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(2) * F(20));
wr32(c, (RW(29) + 820), c->f[0].u);
wr128(c, (RW(16) + 288) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 784) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 304) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 800) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 320) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 816) & ~15u, &c->r[2]);
SET64(31, 0x305074); wr128(c, (RW(16) + 336) & ~15u, &c->r[2]); MOD_F_002A1AB0(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x305080); c->f[12].u = c->f[20].u; MOD_F_00304D00(c);
c->f[1].u = rd32(c, (RW(17) + 192));
c->f[0].u = RW(0);
c->f[1].f = fpu(F(1) - F(20));
c->fcc = F(1) < F(0);
{ int t = !c->fcc; wr32(c, (RW(17) + 192), c->f[1].u); if (t) goto L_0030544C; }
SET32(3, RW(0) + 3);
wr16(c, (RW(17) + 0), (u16)RW(3)); goto L_0030544C;
L_003050A8:;
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 108)));
{ u32 t = RW(25); SET64(31, 0x3050b8); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(3, rd16(c, (RW(17) + 18)));
SET64(2, RD(0) | 0xffff);
if (RD(3) == RD(2)) { SET32(4, RW(29) + 720); goto L_003050F0; }
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET32(3, RW(3) << 2);
SET64(2, (s32)rd32(c, (RW(2) + 360)));
SET32(2, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 92)));
{ u32 t = RW(25); SET64(31, 0x3050ec); SET32(5, RW(0) + 1); rt_call(c, t); }
SET32(4, RW(29) + 720);
L_003050F0:;
SET32(5, RW(17) + 128);
SET64(31, 0x3050fc); c->f[12].u = c->f[20].u; MOD_F_002ACC60(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 736), RW(0));
wr32(c, (RW(29) + 748), RW(2));
c->f[3].u = rd32(c, (RW(29) + 816));
rd128(c, (RW(29) + 720) & ~15u, &c->r[2]);
SET32(4, RW(29) + 688);
wr32(c, (RW(29) + 740), RW(0));
SET32(5, RW(17) + 144);
wr32(c, (RW(29) + 744), RW(0));
c->f[12].u = c->f[20].u;
wr128(c, (RW(29) + 736) & ~15u, &c->r[2]);
c->f[2].u = rd32(c, (RW(29) + 736));
c->f[1].u = rd32(c, (RW(29) + 740));
c->f[0].u = rd32(c, (RW(29) + 744));
c->f[2].f = fpu(F(3) + F(2));
wr32(c, (RW(29) + 816), c->f[2].u);
c->f[2].u = rd32(c, (RW(29) + 820));
c->f[1].f = fpu(F(2) + F(1));
wr32(c, (RW(29) + 820), c->f[1].u);
c->f[1].u = rd32(c, (RW(29) + 824));
c->f[0].f = fpu(F(1) + F(0));
SET64(31, 0x305158); wr32(c, (RW(29) + 824), c->f[0].u); MOD_F_002ACC60(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 704), RW(0));
wr32(c, (RW(29) + 716), RW(2));
c->f[4].u = rd32(c, (RW(17) + 128));
SET64(2, (s64)(s32)0x3f660000);
wr32(c, (RW(29) + 708), RW(0));
SET64(2, RD(2) | 0x6666);
wr32(c, (RW(29) + 712), RW(0));
c->f[1].u = RW(2);
SET64(4, RD(17) + RD(0));
rd128(c, (RW(29) + 688) & ~15u, &c->r[2]);
c->f[12].u = c->f[20].u;
wr128(c, (RW(29) + 704) & ~15u, &c->r[2]);
c->f[3].u = rd32(c, (RW(29) + 704));
c->f[2].u = rd32(c, (RW(29) + 708));
c->f[0].u = rd32(c, (RW(29) + 712));
c->f[3].f = fpu(F(4) + F(3));
wr32(c, (RW(17) + 128), c->f[3].u);
c->f[3].u = rd32(c, (RW(17) + 132));
c->f[2].f = fpu(F(3) + F(2));
wr32(c, (RW(17) + 132), c->f[2].u);
c->f[2].u = rd32(c, (RW(17) + 136));
c->f[0].f = fpu(F(2) + F(0));
wr32(c, (RW(17) + 136), c->f[0].u);
c->f[0].u = rd32(c, (RW(17) + 144));
c->f[0].f = fpu(F(0) * F(1));
wr32(c, (RW(17) + 144), c->f[0].u);
c->f[0].u = rd32(c, (RW(17) + 152));
c->f[0].f = fpu(F(0) * F(1));
SET64(31, 0x3051d4); wr32(c, (RW(17) + 152), c->f[0].u); MOD_F_00304D00(c);
c->f[0].u = rd32(c, (RW(17) + 160));
rd128(c, (RW(29) + 816) & ~15u, &c->r[2]);
SET32(4, RW(29) + 128);
c->f[0].f = fpu(F(20) * F(0));
wr128(c, (RW(29) + 752) & ~15u, &c->r[2]);
SET64(31, 0x3051f0); wr32(c, (RW(29) + 844), c->f[0].u); MOD_F_0013AEB0(c);
SET32(4, RW(29) + 128);
SET64(31, 0x3051fc); SET32(5, RW(29) + 844); MOD_F_00180AC0(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x305208); SET32(4, RW(29) + 560); MOD_F_0013ADB0(c);
SET32(4, RW(29) + 256);
SET32(5, RW(29) + 768);
SET64(31, 0x305218); SET32(6, RW(29) + 560); MOD_F_002AB820(c);
SET64(31, 0x305220); SET32(4, RW(29) + 624); MOD_F_002ABDC0(c);
rd128(c, (RW(29) + 256) & ~15u, &c->r[5]);
SET32(4, RW(29) + 64);
rd128(c, (RW(29) + 272) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 288) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 624) & ~15u, &c->r[5]);
wr128(c, (RW(29) + 640) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 656) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 304) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 672) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 656) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 624) & ~15u, &c->r[5]);
rd128(c, (RW(29) + 640) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 800) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 672) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 768) & ~15u, &c->r[5]);
wr128(c, (RW(29) + 784) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 816) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(17) + 168));
c->f[0].f = fpu(F(20) * F(0));
SET64(31, 0x305274); wr32(c, (RW(29) + 840), c->f[0].u); MOD_F_0013AEB0(c);
SET32(4, RW(29) + 64);
SET64(31, 0x305280); SET32(5, RW(29) + 840); MOD_F_0013AD10(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x30528c); SET32(4, RW(29) + 432); MOD_F_0013ADB0(c);
SET32(4, RW(29) + 192);
SET32(5, RW(29) + 768);
SET64(31, 0x30529c); SET32(6, RW(29) + 432); MOD_F_002AB820(c);
SET64(31, 0x3052a4); SET32(4, RW(29) + 496); MOD_F_002ABDC0(c);
rd128(c, (RW(29) + 192) & ~15u, &c->r[5]);
SET32(4, RW(16) + 288);
rd128(c, (RW(29) + 208) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 224) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 496) & ~15u, &c->r[5]);
wr128(c, (RW(29) + 512) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 528) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 240) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 752) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 544) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 816) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 496) & ~15u, &c->r[5]);
rd128(c, (RW(29) + 512) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 528) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 768) & ~15u, &c->r[5]);
wr128(c, (RW(29) + 784) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 800) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 288) & ~15u, &c->r[5]);
rd128(c, (RW(29) + 784) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 304) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 800) & ~15u, &c->r[2]);
wr128(c, (RW(16) + 320) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 816) & ~15u, &c->r[2]);
SET64(31, 0x305308); wr128(c, (RW(16) + 336) & ~15u, &c->r[2]); MOD_F_002A1AB0(c);
c->f[1].u = rd32(c, (RW(29) + 820));
SET64(3, (s64)(s32)0x41a00000);
c->f[0].u = RW(3);
c->fcc = F(1) <= F(0);
{ int t = c->fcc;  if (t) goto L_0030544C; }
SET64(3, rd16(c, (RW(17) + 0)));
SET32(2, RW(0) + 3);
if (RD(3) == RD(2)) { SET32(2, RW(0) + 4); goto L_0030534C; }
SET32(2, RW(0) + 2);
{ int t = RD(3) == RD(2);  if (t) goto L_00305348; }
SET64(5, (s32)rd32(c, (RW(28) + -30004))); goto L_00305378;
L_00305348:;
SET32(2, RW(0) + 4);
L_0030534C:;
wr16(c, (RW(17) + 0), (u16)RW(2));
SET64(4, (s32)rd32(c, (RW(17) + 112)));
{ int t = RD(4) == RD(0);  if (t) goto L_00305374; }
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET32(5, RW(0) + 1);
SET64(25, (s32)rd32(c, (RW(25) + 104)));
{ u32 t = RW(25); SET64(31, 0x305370); SET64(6, RD(0) + RD(0)); rt_call(c, t); }
wr32(c, (RW(17) + 112), RW(0));
L_00305374:;
SET64(5, (s32)rd32(c, (RW(28) + -30004)));
L_00305378:;
SET64(3, (s64)(s32)0x3f800000);
rd128(c, (RW(29) + 816) & ~15u, &c->r[2]);
SET64(16, (s32)rd32(c, (RW(5) + 668)));
wr32(c, (RW(29) + 428), RW(3));
wr32(c, (RW(29) + 416), RW(0));
wr32(c, (RW(29) + 420), RW(0));
wr32(c, (RW(29) + 424), RW(0));
wr128(c, (RW(29) + 416) & ~15u, &c->r[2]);
SET64(17, (s32)rd32(c, (RW(5) + 684)));
SET64(31, 0x3053a4); SET32(4, RW(29) + 320); MOD_F_002ABDC0(c);
rd128(c, (RW(16) + 0) & ~15u, &c->r[2]);
SET32(6, RW(29) + 320);
SET32(4, RW(29) + 384);
SET32(5, RW(29) + 416);
wr128(c, (RW(29) + 320) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 336) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 32) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 352) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 48) & ~15u, &c->r[2]);
SET64(31, 0x3053d4); wr128(c, (RW(29) + 368) & ~15u, &c->r[2]); MOD_F_002ACB10(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 400), RW(0));
wr32(c, (RW(29) + 412), RW(2));
SET64(4, RD(17) + RD(0));
rd128(c, (RW(29) + 384) & ~15u, &c->r[2]);
SET32(5, RW(0) + 45);
wr32(c, (RW(29) + 404), RW(0));
SET32(6, RW(29) + 400);
wr32(c, (RW(29) + 408), RW(0));
SET64(31, 0x305400); wr128(c, (RW(29) + 400) & ~15u, &c->r[2]); MOD_F_001EE730(c);
 goto L_0030544C;
L_00305408:;
SET64(4, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 108)));
{ u32 t = RW(25); SET64(31, 0x305418); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(4, rd16(c, (RW(17) + 18)));
SET64(3, RD(0) | 0xffff);
{ int t = RD(4) == RD(3);  if (t) goto L_0030544C; }
SET64(2, (s32)rd32(c, (RW(17) + 4)));
SET32(3, RW(4) << 2);
SET64(2, (s32)rd32(c, (RW(2) + 360)));
SET32(2, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 92)));
{ u32 t = RW(25); SET64(31, 0x30544c); SET32(5, RW(0) + 1); rt_call(c, t); }
L_0030544C:;
SET64(31, rd64(c, (RW(29) + 48)));
L_00305450:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 848); return;
MOD_F_00305470(c); return;
}
void MOD_F_00304F50(Ctx *c) { MOD_B_00304F50(c, 0x304f50); }
void MOD_F_00305000(Ctx *c) { MOD_B_00304F50(c, 0x305000); }

void MOD_F_00305470(Ctx *c) { /* func_00305470 */
ENTER(0x305470);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(5) + 4)));
SET64(16, RD(4) + RD(0));
SET64(3, rd16(c, (RW(5) + 16)));
SET64(2, (s32)rd32(c, (RW(2) + 336)));
SET32(3, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x3054a4); SET32(17, RW(2) + 288); MOD_F_002ABDC0(c);
rd128(c, (RW(17) + 0) & ~15u, &c->r[3]);
wr128(c, (RW(16) + 0) & ~15u, &c->r[3]);
rd128(c, (RW(17) + 16) & ~15u, &c->r[3]);
wr128(c, (RW(16) + 16) & ~15u, &c->r[3]);
rd128(c, (RW(17) + 32) & ~15u, &c->r[3]);
wr128(c, (RW(16) + 32) & ~15u, &c->r[3]);
rd128(c, (RW(17) + 48) & ~15u, &c->r[3]);
wr128(c, (RW(16) + 48) & ~15u, &c->r[3]);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_003054E0(c); return;
}

void MOD_F_003054E0(Ctx *c) { /* func_003054E0 */
ENTER(0x3054e0);
SET32(29, RW(29) + -992);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, rd16(c, (RW(4) + 2)));
SET64(4, RD(3) & 0x6);
SET64(3, RD(3) & 0x4);
SET64(4, RD(0) < RD(4));
{ int t = RD(4) == RD(0); SET64(16, RD(0) < RD(3)); if (t) goto L_00305BC8; }
SET64(3, rd16(c, (RW(19) + 0)));
SET32(2, RW(0) + 1);
if (RD(3) != RD(2)) { SET64(4, (s32)rd32(c, (RW(19) + 4))); goto L_00305B88; }
SET32(2, RW(0) + 2);
wr32(c, (RW(29) + 368), RW(0));
wr16(c, (RW(19) + 0), (u16)RW(2));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 372), RW(0));
wr32(c, (RW(29) + 380), RW(2));
wr32(c, (RW(29) + 376), RW(0));
rd128(c, (RW(29) + 368) & ~15u, &c->r[2]);
wr128(c, (RW(19) + 128) & ~15u, &c->r[2]);
SET64(2, (s32)rd32(c, (RW(19) + 4)));
SET64(3, rd16(c, (RW(19) + 16)));
SET64(2, (s32)rd32(c, (RW(2) + 336)));
SET32(3, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET64(17, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x30556c); SET32(4, RW(29) + 912); MOD_F_002ABDC0(c);
rd128(c, (RW(17) + 288) & ~15u, &c->r[3]);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 752), RW(0));
wr32(c, (RW(29) + 764), RW(2));
wr128(c, (RW(29) + 912) & ~15u, &c->r[3]);
rd128(c, (RW(17) + 304) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 756), RW(0));
wr32(c, (RW(29) + 760), RW(0));
wr128(c, (RW(29) + 928) & ~15u, &c->r[3]);
rd128(c, (RW(17) + 320) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 752) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 944) & ~15u, &c->r[3]);
rd128(c, (RW(17) + 336) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 960) & ~15u, &c->r[3]);
SET64(31, 0x3055ac); wr128(c, (RW(19) + 144) & ~15u, &c->r[2]); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_003055C0; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_003055D8;
L_003055C0:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_003055D8:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3b440000);
c->f[0].u = RW(3);
SET64(2, RD(2) | 0x9ba6);
c->f[2].f = fpu_div(F(1), F(0));
SET32(4, RW(29) + 848);
c->f[1].u = RW(2);
c->f[0].u = RW(0);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(1) * F(2));
SET64(31, 0x30560c); wr32(c, (RW(19) + 148), c->f[0].u); MOD_F_002ABDC0(c);
rd128(c, (RW(18) + 0) & ~15u, &c->r[8]);
SET64(3, (s64)(s32)0x3f800000);
rd128(c, (RW(29) + 960) & ~15u, &c->r[2]);
SET64(6, (s64)(s32)0xbf800000);
SET32(4, RW(29) + 848);
SET32(5, RW(29) + 352);
wr32(c, (RW(29) + 724), RW(6));
SET32(7, RW(29) + 720);
wr32(c, (RW(29) + 736), RW(0));
SET32(6, RW(29) + 736);
wr32(c, (RW(29) + 740), RW(0));
wr32(c, (RW(29) + 744), RW(0));
wr32(c, (RW(29) + 748), RW(3));
wr32(c, (RW(29) + 364), RW(3));
wr32(c, (RW(29) + 352), RW(0));
wr32(c, (RW(29) + 356), RW(0));
wr32(c, (RW(29) + 360), RW(0));
wr128(c, (RW(29) + 896) & ~15u, &c->r[8]);
wr32(c, (RW(29) + 732), RW(3));
wr128(c, (RW(29) + 736) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 352) & ~15u, &c->r[8]);
wr32(c, (RW(29) + 720), RW(0));
SET64(31, 0x30566c); wr32(c, (RW(29) + 728), RW(0)); MOD_F_00147A40(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 336), RW(0));
wr32(c, (RW(29) + 340), RW(0));
SET32(4, RW(29) + 704);
wr32(c, (RW(29) + 344), RW(0));
SET32(5, RW(29) + 688);
wr32(c, (RW(29) + 348), RW(2));
SET32(6, RW(29) + 848);
wr32(c, (RW(29) + 696), RW(2));
wr32(c, (RW(29) + 700), RW(2));
rd128(c, (RW(29) + 336) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 688), RW(0));
wr32(c, (RW(29) + 692), RW(0));
SET64(31, 0x3056a8); wr128(c, (RW(29) + 896) & ~15u, &c->r[2]); MOD_F_002ACB10(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 832), RW(0));
wr32(c, (RW(29) + 844), RW(2));
c->f[0].u = rd32(c, (RW(28) + -30992));
rd128(c, (RW(29) + 704) & ~15u, &c->r[2]);
SET32(4, RW(29) + 832);
wr32(c, (RW(29) + 840), RW(0));
wr128(c, (RW(29) + 832) & ~15u, &c->r[2]);
SET64(31, 0x3056d0); wr32(c, (RW(29) + 836), c->f[0].u); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0x3b830000);
SET32(4, RW(29) + 656);
SET64(2, RD(2) | 0x126f);
c->f[12].u = RW(2);
SET64(31, 0x3056e8); SET32(5, RW(29) + 832); MOD_F_002ACC60(c);
rd128(c, (RW(29) + 656) & ~15u, &c->r[2]);
SET64(31, 0x3056f4); wr128(c, (RW(29) + 832) & ~15u, &c->r[2]); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_00305708; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_00305720;
L_00305708:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_00305720:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3a9d0000);
c->f[0].u = RW(3);
c->f[4].f = fpu_div(F(1), F(0));
SET64(3, RD(2) | 0x4952);
SET64(2, (s64)(s32)0xba1d0000);
SET64(2, RD(2) | 0x4952);
c->f[0].u = rd32(c, (RW(29) + 832));
c->f[2].u = RW(2);
c->f[1].u = RW(0);
c->f[3].u = RW(3);
c->facc = fpu(F(1) + F(2));
c->f[1].f = fpu(c->facc + F(3) * F(4));
c->f[0].f = fpu(F(0) + F(1));
SET64(31, 0x305768); wr32(c, (RW(29) + 832), c->f[0].u); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_0030577C; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_00305794;
L_0030577C:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_00305794:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3a9d0000);
c->f[0].u = RW(3);
SET32(4, RW(29) + 768);
c->f[4].f = fpu_div(F(1), F(0));
SET64(3, RD(2) | 0x4952);
SET64(2, (s64)(s32)0xba1d0000);
SET64(2, RD(2) | 0x4952);
c->f[0].u = rd32(c, (RW(29) + 840));
c->f[2].u = RW(2);
c->f[1].u = RW(0);
c->f[3].u = RW(3);
c->facc = fpu(F(1) + F(2));
c->f[1].f = fpu(c->facc + F(3) * F(4));
c->f[0].f = fpu(F(0) + F(1));
SET64(31, 0x3057dc); wr32(c, (RW(29) + 840), c->f[0].u); MOD_F_002ABDC0(c);
rd128(c, (RW(29) + 912) & ~15u, &c->r[4]);
rd128(c, (RW(29) + 928) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 944) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 768) & ~15u, &c->r[4]);
wr128(c, (RW(29) + 784) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 800) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 960) & ~15u, &c->r[2]);
SET64(31, 0x305800); wr128(c, (RW(29) + 816) & ~15u, &c->r[2]); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_00305814; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_0030582C;
L_00305814:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_0030582C:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3e0f0000);
c->f[0].u = RW(3);
SET32(4, RW(29) + 144);
c->f[3].f = fpu_div(F(1), F(0));
SET64(3, RD(2) | 0x5c29);
SET64(2, (s64)(s32)0xbd8f0000);
SET64(2, RD(2) | 0x5c29);
c->f[1].u = RW(2);
c->f[0].u = RW(0);
c->f[2].u = RW(3);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(2) * F(3));
SET64(31, 0x305868); wr32(c, (RW(29) + 988), c->f[0].u); MOD_F_0013AEB0(c);
SET32(4, RW(29) + 144);
SET64(31, 0x305874); SET32(5, RW(29) + 988); MOD_F_00180AC0(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x305880); SET32(4, RW(29) + 528); MOD_F_0013ADB0(c);
SET32(4, RW(29) + 272);
SET32(5, RW(29) + 768);
SET64(31, 0x305890); SET32(6, RW(29) + 528); MOD_F_002AB820(c);
SET64(31, 0x305898); SET32(4, RW(29) + 592); MOD_F_002ABDC0(c);
rd128(c, (RW(29) + 272) & ~15u, &c->r[4]);
rd128(c, (RW(29) + 288) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 304) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 592) & ~15u, &c->r[4]);
wr128(c, (RW(29) + 608) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 624) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 320) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 640) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 624) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 592) & ~15u, &c->r[4]);
rd128(c, (RW(29) + 608) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 800) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 640) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 768) & ~15u, &c->r[4]);
wr128(c, (RW(29) + 784) & ~15u, &c->r[3]);
SET64(31, 0x3058dc); wr128(c, (RW(29) + 816) & ~15u, &c->r[2]); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_003058F0; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_00305908;
L_003058F0:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_00305908:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3e0f0000);
c->f[0].u = RW(3);
SET32(4, RW(29) + 80);
c->f[3].f = fpu_div(F(1), F(0));
SET64(3, RD(2) | 0x5c29);
SET64(2, (s64)(s32)0xbd8f0000);
SET64(2, RD(2) | 0x5c29);
c->f[1].u = RW(2);
c->f[0].u = RW(0);
c->f[2].u = RW(3);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(2) * F(3));
SET64(31, 0x305944); wr32(c, (RW(29) + 984), c->f[0].u); MOD_F_0013AEB0(c);
SET32(4, RW(29) + 80);
SET64(31, 0x305950); SET32(5, RW(29) + 984); MOD_F_0013AD10(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x30595c); SET32(4, RW(29) + 400); MOD_F_0013ADB0(c);
SET32(4, RW(29) + 208);
SET32(5, RW(29) + 768);
SET64(31, 0x30596c); SET32(6, RW(29) + 400); MOD_F_002AB820(c);
SET64(31, 0x305974); SET32(4, RW(29) + 464); MOD_F_002ABDC0(c);
rd128(c, (RW(29) + 208) & ~15u, &c->r[5]);
SET32(4, RW(17) + 288);
rd128(c, (RW(29) + 224) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 240) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 464) & ~15u, &c->r[5]);
wr128(c, (RW(29) + 480) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 496) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 256) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 960) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 512) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 816) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 464) & ~15u, &c->r[5]);
rd128(c, (RW(29) + 480) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 496) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 768) & ~15u, &c->r[5]);
wr128(c, (RW(29) + 784) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 800) & ~15u, &c->r[2]);
wr128(c, (RW(17) + 288) & ~15u, &c->r[5]);
rd128(c, (RW(29) + 784) & ~15u, &c->r[2]);
wr128(c, (RW(17) + 304) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 800) & ~15u, &c->r[2]);
wr128(c, (RW(17) + 320) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 816) & ~15u, &c->r[2]);
SET64(31, 0x3059d8); wr128(c, (RW(17) + 336) & ~15u, &c->r[2]); MOD_F_002A1AB0(c);
SET64(31, 0x3059e0);  MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_003059F4; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_00305A0C;
L_003059F4:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_00305A0C:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3ca30000);
c->f[0].u = RW(3);
c->f[3].f = fpu_div(F(1), F(0));
SET64(3, RD(2) | 0xd70a);
SET64(2, (s64)(s32)0xbc230000);
SET64(2, RD(2) | 0xd70a);
c->f[1].u = RW(2);
c->f[0].u = RW(0);
c->f[2].u = RW(3);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(2) * F(3));
wr32(c, (RW(19) + 160), c->f[0].u);
c->f[0].u = rd32(c, (RW(28) + -30988));
SET64(31, 0x305a50); wr32(c, (RW(19) + 164), c->f[0].u); MOD_F_001943E0(c);
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_00305A64; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_00305A7C;
L_00305A64:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_00305A7C:;
SET64(3, (s64)(s32)0x4f800000);
SET64(2, (s64)(s32)0x3ca30000);
c->f[0].u = RW(3);
SET64(4, RD(2) | 0xd70a);
c->f[3].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0xbc230000);
SET64(3, RD(2) | 0xd70a);
SET64(2, (s64)(s32)0x3d230000);
SET64(2, RD(2) | 0xd70a);
c->f[1].u = RW(3);
c->f[0].u = RW(0);
c->f[2].u = RW(4);
c->facc = fpu(F(0) + F(1));
c->f[0].f = fpu(c->facc + F(2) * F(3));
wr32(c, (RW(19) + 168), c->f[0].u);
c->f[0].u = rd32(c, (RW(28) + -30984));
c->f[12].u = RW(2);
wr32(c, (RW(19) + 172), c->f[0].u);
SET64(31, 0x305acc); SET64(4, (s32)rd32(c, (RW(28) + -30004))); MOD_F_002F5020(c);
c->f[2].u = rd32(c, (RW(19) + 144));
SET64(2, (s64)(s32)0x3f660000);
c->f[0].u = rd32(c, (RW(29) + 832));
SET64(3, (s64)(s32)0x42c80000);
SET64(2, RD(2) | 0x6666);
c->f[1].u = RW(3);
c->f[0].f = fpu(F(2) + F(0));
wr32(c, (RW(19) + 144), c->f[0].u);
c->f[2].u = rd32(c, (RW(29) + 836));
c->f[3].u = rd32(c, (RW(19) + 148));
c->f[0].u = RW(2);
c->f[2].f = fpu(F(3) + F(2));
wr32(c, (RW(19) + 148), c->f[2].u);
c->f[3].u = rd32(c, (RW(19) + 152));
c->f[2].u = rd32(c, (RW(29) + 840));
c->f[2].f = fpu(F(3) + F(2));
wr32(c, (RW(19) + 152), c->f[2].u);
rd128(c, (RW(18) + 0) & ~15u, &c->r[2]);
wr128(c, (RW(19) + 176) & ~15u, &c->r[2]);
c->f[3].u = rd32(c, (RW(18) + 4));
c->f[2].u = rd32(c, (RW(29) + 964));
c->f[2].f = fpu(F(3) - F(2));
c->f[2].u = c->f[2].u & 0x7FFFFFFFu;
c->f[1].f = fpu(F(1) - F(2));
c->f[1].u = c->f[1].u & 0x7FFFFFFFu;
c->f[0].f = fpu(F(0) * F(1));
wr32(c, (RW(19) + 192), c->f[0].u);
SET64(4, (s32)rd32(c, (RW(19) + 112)));
if (RD(4) == RD(0)) { SET64(2, (s32)rd32(c, (RW(28) + -30004))); goto L_00305B60; }
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET32(5, RW(0) + 1);
SET64(25, (s32)rd32(c, (RW(25) + 104)));
{ u32 t = RW(25); SET64(31, 0x305b5c); SET64(6, RD(0) + RD(0)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(28) + -30004)));
L_00305B60:;
{ int t = RD(17) == RD(0); SET64(7, (s32)rd32(c, (RW(2) + 660))); if (t) goto L_00305B6C; }
SET32(17, RW(17) + 288);
L_00305B6C:;
SET64(4, (s32)rd32(c, (RW(2) + 692)));
SET64(6, RD(17) + RD(0));
SET32(5, RW(0) + 25);
SET64(31, 0x305b80); SET64(8, RD(0) + RD(0)); MOD_F_0016F200(c);
wr32(c, (RW(19) + 112), RW(2));
SET64(4, (s32)rd32(c, (RW(19) + 4)));
L_00305B88:;
SET64(5, rd16(c, (RW(19) + 16)));
SET64(31, 0x305b94); SET32(6, RW(0) + 1); MOD_F_0023E5C0(c);
SET64(4, rd16(c, (RW(19) + 18)));
SET64(3, RD(0) | 0xffff);
{ int t = RD(4) == RD(3);  if (t) goto L_00305BC8; }
SET64(2, (s32)rd32(c, (RW(19) + 4)));
SET32(3, RW(4) << 2);
SET64(2, (s32)rd32(c, (RW(2) + 360)));
SET32(2, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 92)));
{ u32 t = RW(25); SET64(31, 0x305bc8); SET32(5, RW(0) + 1); rt_call(c, t); }
L_00305BC8:;
if (RD(16) == RD(0)) { SET64(4, (s32)rd32(c, (RW(19) + 12))); goto L_00305BDC; }
SET32(3, RW(0) + 4);
wr16(c, (RW(19) + 0), (u16)RW(3));
SET64(4, (s32)rd32(c, (RW(19) + 12)));
L_00305BDC:;
if (RD(4) == RD(0)) { SET64(31, rd64(c, (RW(29) + 64))); goto L_00305BF0; }
SET64(31, 0x305bec); SET64(5, RD(18) + RD(0)); MOD_F_003054E0(c);
SET64(31, rd64(c, (RW(29) + 64)));
L_00305BF0:;
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 992); return;
MOD_F_00305C10(c); return;
}

void MOD_F_00305C10(Ctx *c) { /* func_00305C10 */
ENTER(0x305c10);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 4)));
SET64(16, RD(4) + RD(0));
rd128(c, (RW(16) + 32) & ~15u, &c->r[2]);
SET64(4, rd16(c, (RW(4) + 16)));
SET64(3, (s32)rd32(c, (RW(3) + 336)));
SET32(4, RW(4) << 2);
SET32(3, RW(3) + RW(4));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
wr128(c, (RW(3) + 288) & ~15u, &c->r[2]);
SET32(4, RW(3) + 288);
rd128(c, (RW(16) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(3) + 304) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 64) & ~15u, &c->r[2]);
wr128(c, (RW(3) + 320) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 80) & ~15u, &c->r[2]);
SET64(31, 0x305c60); wr128(c, (RW(3) + 336) & ~15u, &c->r[2]); MOD_F_002A1AB0(c);
SET32(3, RW(0) + 1);
wr16(c, (RW(16) + 0), (u16)RW(3));
SET64(3, (s32)rd32(c, (RW(16) + 4)));
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 16))); goto L_00305CD0; }
SET64(2, (s32)rd32(c, (RW(3) + 336)));
SET64(3, rd16(c, (RW(16) + 16)));
SET32(3, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 108)));
{ u32 t = RW(25); SET64(31, 0x305c98); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
SET64(4, rd16(c, (RW(16) + 18)));
SET64(3, RD(0) | 0xffff);
{ int t = RD(4) == RD(3);  if (t) goto L_00305CCC; }
SET64(2, (s32)rd32(c, (RW(16) + 4)));
SET32(3, RW(4) << 2);
SET64(2, (s32)rd32(c, (RW(2) + 360)));
SET32(2, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(25, (s32)rd32(c, (RW(25) + 92)));
{ u32 t = RW(25); SET64(31, 0x305ccc); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
L_00305CCC:;
SET64(31, rd64(c, (RW(29) + 16)));
L_00305CD0:;
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_00305CE0(c); return;
}

void MOD_F_00305CE0(Ctx *c) { /* func_00305CE0 */
ENTER(0x305ce0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 8)));
{ int t = RD(3) == RD(0); SET64(2, RD(4) + RD(0)); if (t) goto L_00305D94; }
SET64(2, (s32)rd32(c, (RW(3) + 8)));
if (RD(2) == RD(0)) { SET64(2, RD(3) + RD(0)); goto L_00305D94; }
SET64(3, (s32)rd32(c, (RW(2) + 8)));
if (RD(3) == RD(0)) { SET64(3, RD(2) + RD(0)); goto L_00305D90; }
SET64(2, (s32)rd32(c, (RW(3) + 8)));
if (RD(2) == RD(0)) { SET64(2, RD(3) + RD(0)); goto L_00305D8C; }
SET64(3, (s32)rd32(c, (RW(2) + 8)));
if (RD(3) == RD(0)) { SET64(3, RD(2) + RD(0)); goto L_00305D88; }
SET64(2, (s32)rd32(c, (RW(3) + 8)));
if (RD(2) == RD(0)) { SET64(2, RD(3) + RD(0)); goto L_00305D84; }
SET64(17, (s32)rd32(c, (RW(2) + 8)));
if (RD(17) == RD(0)) { SET64(3, RD(2) + RD(0)); goto L_00305D80; }
SET64(16, (s32)rd32(c, (RW(17) + 8)));
if (RD(16) == RD(0)) { SET64(2, RD(17) + RD(0)); goto L_00305D7C; }
SET64(4, RD(16) + RD(0));
SET64(31, 0x305d5c); SET64(17, RD(16) + RD(0)); MOD_F_00305DB0(c);
{ int t = RD(2) == RD(0);  if (t) goto L_00305D78; }
SET64(31, 0x305d6c); SET64(4, RD(16) + RD(0)); MOD_F_00305DB0(c);
SET64(31, 0x305d74); SET64(4, RD(2) + RD(0)); MOD_F_00305CE0(c);
SET64(17, RD(2) + RD(0));
L_00305D78:;
SET64(2, RD(17) + RD(0));
L_00305D7C:;
SET64(3, RD(2) + RD(0));
L_00305D80:;
SET64(2, RD(3) + RD(0));
L_00305D84:;
SET64(3, RD(2) + RD(0));
L_00305D88:;
SET64(2, RD(3) + RD(0));
L_00305D8C:;
SET64(3, RD(2) + RD(0));
L_00305D90:;
SET64(2, RD(3) + RD(0));
L_00305D94:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00305DB0(c); return;
}

void MOD_F_00305DB0(Ctx *c) { /* func_00305DB0 */
ENTER(0x305db0);
SET64(2, (s32)rd32(c, (RW(4) + 8))); return;
MOD_F_00305DC0(c); return;
}

void MOD_F_00305DC0(Ctx *c) { /* func_00305DC0 */
ENTER(0x305dc0);
wr32(c, (RW(4) + 12), RW(5)); return;
MOD_F_00305DD0(c); return;
}

void MOD_F_00305DD0(Ctx *c) { /* func_00305DD0 */
ENTER(0x305dd0);
wr32(c, (RW(4) + 8), RW(5)); return;
MOD_F_00305DE0(c); return;
}

void MOD_F_00305DE0(Ctx *c) { /* func_00305DE0 */
ENTER(0x305de0);
SET32(29, RW(29) + -160);
SET64(2, RD(6) & 0xffff);
wr64(c, (RW(29) + 48), RD(31));
SET32(3, RW(2) << 2);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr32(c, (RW(4) + 4), RW(5));
wr16(c, (RW(4) + 16), (u16)RW(6));
SET64(2, (s32)rd32(c, (RW(5) + 336)));
SET32(4, RW(29) + 96);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x305e20); SET32(17, RW(2) + 288); MOD_F_002ABDC0(c);
rd128(c, (RW(17) + 0) & ~15u, &c->r[4]);
SET64(3, RD(0) | 0xffff);
SET64(2, (s64)(s32)0x3f800000);
SET32(5, RW(29) + 80);
SET32(6, RW(18) + 96);
wr128(c, (RW(29) + 96) & ~15u, &c->r[4]);
rd128(c, (RW(17) + 16) & ~15u, &c->r[4]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[4]);
rd128(c, (RW(17) + 32) & ~15u, &c->r[4]);
wr128(c, (RW(29) + 128) & ~15u, &c->r[4]);
rd128(c, (RW(17) + 48) & ~15u, &c->r[4]);
wr128(c, (RW(29) + 144) & ~15u, &c->r[4]);
rd128(c, (RW(29) + 96) & ~15u, &c->r[4]);
wr128(c, (RW(18) + 32) & ~15u, &c->r[4]);
rd128(c, (RW(29) + 112) & ~15u, &c->r[4]);
wr128(c, (RW(18) + 48) & ~15u, &c->r[4]);
rd128(c, (RW(29) + 128) & ~15u, &c->r[4]);
wr128(c, (RW(18) + 64) & ~15u, &c->r[4]);
rd128(c, (RW(29) + 144) & ~15u, &c->r[4]);
wr128(c, (RW(18) + 80) & ~15u, &c->r[4]);
wr32(c, (RW(18) + 112), RW(0));
wr16(c, (RW(18) + 18), (u16)RW(3));
wr16(c, (RW(18) + 20), (u16)RW(3));
wr32(c, (RW(29) + 92), RW(2));
wr32(c, (RW(29) + 80), RW(0));
wr32(c, (RW(29) + 84), RW(0));
wr32(c, (RW(29) + 88), RW(0));
rd128(c, (RW(18) + 80) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[2]);
SET64(4, (s32)rd32(c, (RW(18) + 4)));
SET64(31, 0x305ea0); SET32(16, RW(18) + 80); MOD_F_0023D300(c);
SET64(3, RD(2) & 0xff);
if (RD(3) != RD(0)) { wr32(c, (RW(18) + 116), RW(0)); goto L_00305EB8; }
rd128(c, (RW(16) + 0) & ~15u, &c->r[3]);
wr128(c, (RW(18) + 96) & ~15u, &c->r[3]);
wr32(c, (RW(18) + 116), RW(0));
L_00305EB8:;
SET64(3, (s32)rd32(c, (RW(18) + 4)));
SET64(5, rd16(c, (RW(18) + 16)));
SET64(3, (s32)rd32(c, (RW(3) + 332)));
SET32(4, RW(5) << 3);
SET32(4, RW(4) - RW(5));
SET32(4, RW(4) << 4);
SET32(3, RW(3) + RW(4));
SET64(3, rd16(c, (RW(3) + 98)));
wr16(c, (RW(18) + 2), (u16)RW(3));
SET64(3, rd16(c, (RW(18) + 2)));
SET64(3, RD(3) & 0x4);
SET64(3, RD(0) < RD(3));
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 48))); goto L_00305F1C; }
SET64(2, (s32)rd32(c, (RW(18) + 4)));
SET64(3, rd16(c, (RW(18) + 16)));
SET64(2, (s32)rd32(c, (RW(2) + 336)));
SET32(3, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 52)));
{ u32 t = RW(25); SET64(31, 0x305f18); SET64(5, RD(0) | 0x8002); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 48)));
L_00305F1C:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 160); return;
}

void MOD_F_00305F30(Ctx *c) { /* func_00305F30 */
ENTER(0x305f30);
SET32(29, RW(29) + -32);
SET64(3, (s64)(s32)0x4e0000);
wr64(c, (RW(29) + 16), RD(31));
SET32(3, RW(3) + -25592);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, RD(0) | 0xffff);
wr32(c, (RW(4) + 196), RW(3));
SET64(16, RD(4) + RD(0));
wr16(c, (RW(4) + 0), (u16)RW(0));
wr16(c, (RW(4) + 2), (u16)RW(0));
wr32(c, (RW(4) + 4), RW(0));
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 12), RW(0));
wr16(c, (RW(4) + 18), (u16)RW(2));
wr16(c, (RW(4) + 20), (u16)RW(2));
SET64(31, 0x305f74); SET32(4, RW(16) + 32); MOD_F_002ABDC0(c);
wr32(c, (RW(16) + 96), RW(0));
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(16) + 100), RW(0));
SET64(2, RD(16) + RD(0));
wr32(c, (RW(16) + 104), RW(0));
wr32(c, (RW(16) + 108), RW(3));
wr32(c, (RW(16) + 112), RW(0));
wr32(c, (RW(16) + 128), RW(0));
wr32(c, (RW(16) + 132), RW(0));
wr32(c, (RW(16) + 136), RW(0));
wr32(c, (RW(16) + 140), RW(3));
wr32(c, (RW(16) + 144), RW(0));
wr32(c, (RW(16) + 148), RW(0));
wr32(c, (RW(16) + 152), RW(0));
wr32(c, (RW(16) + 156), RW(3));
wr32(c, (RW(16) + 160), RW(0));
wr32(c, (RW(16) + 164), RW(0));
wr32(c, (RW(16) + 168), RW(0));
wr32(c, (RW(16) + 172), RW(3));
wr32(c, (RW(16) + 176), RW(0));
wr32(c, (RW(16) + 180), RW(0));
wr32(c, (RW(16) + 184), RW(0));
wr32(c, (RW(16) + 188), RW(3));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_00305FE0(Ctx *c) { /* func_00305FE0 */
ENTER(0x305fe0);
SET32(29, RW(29) + -48);
SET64(2, (s64)(s32)0x10000);
wr64(c, (RW(29) + 32), RD(31));
SET64(5, (s64)(s32)0x4b0000);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(3, (s64)(s32)0x420c0000);
wr32(c, (RW(29) + 4), c->f[21].u);
SET32(2, RW(4) + RW(2));
wr32(c, (RW(29) + 0), c->f[20].u);
SET32(5, RW(5) + 29840);
SET64(6, rd16(c, (RW(2) + -30710)));
c->f[0].u = RW(0);
SET64(16, RD(4) + RD(0));
SET64(1, RD(0) | 0x87b0);
c->f[2].u = RW(3);
SET32(4, RW(16) + RW(1));
SET64(2, (s64)(s32)0x40a00000);
c->f[1].u = RW(2);
SET32(2, RW(6) << 2);
SET32(2, RW(5) + RW(2));
c->f[3].u = rd32(c, (RW(2) + 0));
c->facc = fpu(F(0) + F(1));
SET64(31, 0x306040); c->f[21].f = fpu(c->facc + F(2) * F(3)); MOD_F_0031D4E0(c);
SET64(2, (s64)(s32)0x40a00000);
SET64(3, (s64)(s32)0x41c80000);
c->f[2].u = RW(2);
SET64(1, RD(0) | 0x87b0);
c->f[1].u = RW(0);
SET32(4, RW(16) + RW(1));
c->f[3].u = RW(3);
c->facc = fpu(F(1) + F(2));
SET64(31, 0x30606c); c->f[20].f = fpu(c->facc + F(3) * F(0)); MOD_F_0031D940(c);
c->f[1].u = RW(0);
c->fcc = F(0) < F(1);
if (!c->fcc) { c->f[0].u = c->f[1].u; goto L_0030608C; }
SET64(1, RD(0) | 0x87b0);
SET64(31, 0x30608c); SET32(4, RW(16) + RW(1)); MOD_F_0031D940(c);
L_0030608C:;
c->f[1].f = fpu(F(21) + F(20));
SET64(2, (s64)(s32)0x41200000);
c->f[12].f = fpu(F(0) + F(1));
c->f[0].u = RW(2);
c->fcc = F(12) < F(0);
if (!c->fcc) { SET64(1, RD(0) | 0x87b0); goto L_003060B4; }
c->f[12].u = c->f[0].u;
SET64(1, RD(0) | 0x87b0);
L_003060B4:;
SET64(31, 0x3060bc); SET32(4, RW(16) + RW(1)); MOD_F_0031D950(c);
SET64(31, rd64(c, (RW(29) + 32)));
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 48); return;
MOD_F_003060E0(c); return;
}

void MOD_F_003060E0(Ctx *c) { /* func_003060E0 */
ENTER(0x3060e0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_0030614C; }
SET64(5, (s64)(s32)0x180000);
SET32(4, RW(17) + 48);
SET32(5, RW(5) + -32608);
SET32(6, RW(0) + 64);
SET64(31, 0x306114); SET32(7, RW(0) + 1); MOD_F_00102360(c);
if (RD(17) == RD(0)) { SET64(2, RD(16) << 48); goto L_00306138; }
SET64(2, (s64)(s32)0x4d0000);
SET64(4, RD(17) + RD(0));
SET32(2, RW(2) + -22656);
SET64(5, RD(0) + RD(0));
SET64(31, 0x306134); wr32(c, (RW(17) + 32), RW(2)); MOD_F_002B2D30(c);
SET64(2, RD(16) << 48);
L_00306138:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_00306150; }
SET64(31, 0x30614c); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_0030614C:;
SET64(2, RD(17) + RD(0));
L_00306150:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00306170(c); return;
}

void MOD_F_00306170(Ctx *c) { /* func_00306170 */
ENTER(0x306170);
SET32(29, RW(29) + -288);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s8)rd8(c, (RW(28) + -29772)));
if (RD(2) != RD(0)) { SET64(31, rd64(c, (RW(29) + 16))); goto L_0030637C; }
SET64(2, (s64)(s32)0x3ef00000);
SET64(3, (s64)(s32)0x3e990000);
SET64(2, RD(2) | 0xa3d7);
SET64(3, RD(3) | 0x999a);
wr32(c, (RW(29) + 72), RW(2));
SET32(4, RW(29) + 240);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 64), RW(3));
wr32(c, (RW(29) + 76), RW(2));
SET32(5, RW(29) + 64);
SET64(31, 0x3061b8); wr32(c, (RW(29) + 68), RW(3)); MOD_F_002B2D90(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x3f800000);
SET32(2, RW(2) + -22656);
wr32(c, (RW(29) + 236), RW(4));
wr32(c, (RW(29) + 272), RW(2));
SET32(5, RW(29) + 48);
SET64(2, (s64)(s32)0xbef60000);
wr32(c, (RW(29) + 48), RW(4));
SET64(3, RD(2) | 0x1b4c);
SET32(4, RW(29) + 160);
SET64(2, (s64)(s32)0x3e290000);
wr32(c, (RW(29) + 224), RW(3));
SET64(2, RD(2) | 0xb457);
SET32(6, RW(29) + 224);
wr32(c, (RW(29) + 228), RW(2));
SET64(2, (s64)(s32)0xbf5c0000);
wr32(c, (RW(29) + 60), RW(0));
SET64(2, RD(2) | 0x70b9);
wr32(c, (RW(29) + 232), RW(2));
SET64(2, (s64)(s32)0x3f6f0000);
SET64(3, RD(2) | 0xdf3b);
SET64(2, (s64)(s32)0x3f600000);
wr32(c, (RW(29) + 52), RW(3));
SET64(31, 0x30621c); wr32(c, (RW(29) + 56), RW(2)); MOD_F_002B2CD0(c);
SET64(2, (s64)(s32)0x4d0000);
SET32(4, RW(29) + 80);
SET32(2, RW(2) + -22720);
SET32(5, RW(29) + 32);
wr32(c, (RW(29) + 192), RW(2));
SET32(6, RW(29) + 144);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 144), RW(0));
wr32(c, (RW(29) + 148), RW(2));
wr32(c, (RW(29) + 156), RW(2));
wr32(c, (RW(29) + 152), RW(0));
wr32(c, (RW(29) + 32), RW(0));
wr32(c, (RW(29) + 36), RW(0));
wr32(c, (RW(29) + 40), RW(0));
SET64(31, 0x30625c); wr32(c, (RW(29) + 44), RW(0)); MOD_F_002B2CD0(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(6, (s32)rd32(c, (RW(29) + 256)));
SET32(2, RW(2) + -22720);
SET64(4, (s64)(s32)0x4b0000);
wr32(c, (RW(29) + 112), RW(2));
c->f[0].u = rd32(c, (RW(29) + 260));
wr32(c, (RW(4) + 29744), RW(6));
SET64(2, (s64)(s32)0x4b0000);
SET64(4, (s64)(s32)0x4d0000);
rd128(c, (RW(29) + 240) & ~15u, &c->r[7]);
wr32(c, (RW(2) + 29748), c->f[0].u);
SET64(3, (s64)(s32)0x4b0000);
c->f[1].u = rd32(c, (RW(29) + 264));
SET64(5, (s64)(s32)0x4b0000);
wr128(c, (RW(3) + 29728) & ~15u, &c->r[7]);
SET64(16, (s64)(s32)0x4b0000);
SET64(6, (s64)(s32)0x180000);
SET32(4, RW(4) + -22656);
SET64(2, (s64)(s32)0x4b0000);
SET64(3, (s64)(s32)0x4b0000);
c->f[0].u = rd32(c, (RW(29) + 268));
wr32(c, (RW(2) + 29760), RW(4));
wr32(c, (RW(5) + 29752), c->f[1].u);
SET64(4, (s64)(s32)0x4b0000);
SET64(5, (s64)(s32)0x1a0000);
SET32(16, RW(16) + 29728);
SET32(4, RW(4) + 29776);
SET32(5, RW(5) + 7696);
wr32(c, (RW(3) + 29756), c->f[0].u);
SET32(6, RW(6) + -32608);
SET32(7, RW(0) + 64);
SET64(31, 0x3062e0); SET32(8, RW(0) + 1); MOD_F_001023D0(c);
SET64(2, (s64)(s32)0x4d0000);
rd128(c, (RW(29) + 160) & ~15u, &c->r[3]);
SET32(2, RW(2) + -22720);
SET32(4, RW(29) + 80);
wr32(c, (RW(29) + 112), RW(2));
c->f[0].u = rd32(c, (RW(29) + 180));
SET64(2, (s32)rd32(c, (RW(29) + 176)));
c->f[1].u = rd32(c, (RW(29) + 184));
SET64(5, RD(0) + RD(0));
wr128(c, (RW(16) + 48) & ~15u, &c->r[3]);
wr32(c, (RW(16) + 68), c->f[0].u);
wr32(c, (RW(16) + 64), RW(2));
c->f[0].u = rd32(c, (RW(29) + 188));
rd128(c, (RW(29) + 208) & ~15u, &c->r[2]);
wr32(c, (RW(16) + 72), c->f[1].u);
wr32(c, (RW(16) + 76), c->f[0].u);
SET64(31, 0x306328); wr128(c, (RW(16) + 96) & ~15u, &c->r[2]); MOD_F_002B2C70(c);
SET64(2, (s64)(s32)0x4d0000);
SET32(4, RW(29) + 160);
SET32(2, RW(2) + -22720);
SET64(5, RD(0) + RD(0));
SET64(31, 0x306340); wr32(c, (RW(29) + 192), RW(2)); MOD_F_002B2C70(c);
SET64(2, (s64)(s32)0x4d0000);
SET32(4, RW(29) + 240);
SET32(2, RW(2) + -22656);
SET64(5, RD(0) + RD(0));
SET64(31, 0x306358); wr32(c, (RW(29) + 272), RW(2)); MOD_F_002B2D30(c);
SET64(5, (s64)(s32)0x300000);
SET64(6, (s64)(s32)0x540000);
SET64(4, RD(16) + RD(0));
SET32(5, RW(5) + 24800);
SET64(31, 0x306370); SET32(6, RW(6) + -19856); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29772), (u8)RW(2));
SET64(31, rd64(c, (RW(29) + 16)));
L_0030637C:;
SET64(2, (s64)(s32)0x4b0000);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(2, RW(2) + 29728);
SET32(29, RW(29) + 288); return;
}

void MOD_F_00306390(Ctx *c) { /* func_00306390 */
ENTER(0x306390);
SET32(29, RW(29) + -288);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s8)rd8(c, (RW(28) + -29776)));
if (RD(2) != RD(0)) { SET64(31, rd64(c, (RW(29) + 16))); goto L_0030659C; }
SET64(2, (s64)(s32)0x3ef00000);
SET64(3, (s64)(s32)0x3e990000);
SET64(2, RD(2) | 0xa3d7);
SET64(3, RD(3) | 0x999a);
wr32(c, (RW(29) + 72), RW(2));
SET32(4, RW(29) + 240);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 64), RW(3));
wr32(c, (RW(29) + 76), RW(2));
SET32(5, RW(29) + 64);
SET64(31, 0x3063d8); wr32(c, (RW(29) + 68), RW(3)); MOD_F_002B2D90(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x3f800000);
SET32(2, RW(2) + -22656);
wr32(c, (RW(29) + 236), RW(4));
wr32(c, (RW(29) + 272), RW(2));
SET32(5, RW(29) + 48);
SET64(2, (s64)(s32)0xbef60000);
wr32(c, (RW(29) + 48), RW(4));
SET64(3, RD(2) | 0x1b4c);
SET32(4, RW(29) + 160);
SET64(2, (s64)(s32)0x3e290000);
wr32(c, (RW(29) + 224), RW(3));
SET64(2, RD(2) | 0xb457);
SET32(6, RW(29) + 224);
wr32(c, (RW(29) + 228), RW(2));
SET64(2, (s64)(s32)0xbf5c0000);
wr32(c, (RW(29) + 60), RW(0));
SET64(2, RD(2) | 0x70b9);
wr32(c, (RW(29) + 232), RW(2));
SET64(2, (s64)(s32)0x3f6f0000);
SET64(3, RD(2) | 0xdf3b);
SET64(2, (s64)(s32)0x3f600000);
wr32(c, (RW(29) + 52), RW(3));
SET64(31, 0x30643c); wr32(c, (RW(29) + 56), RW(2)); MOD_F_002B2CD0(c);
SET64(2, (s64)(s32)0x4d0000);
SET32(4, RW(29) + 80);
SET32(2, RW(2) + -22720);
SET32(5, RW(29) + 32);
wr32(c, (RW(29) + 192), RW(2));
SET32(6, RW(29) + 144);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 144), RW(0));
wr32(c, (RW(29) + 148), RW(2));
wr32(c, (RW(29) + 156), RW(2));
wr32(c, (RW(29) + 152), RW(0));
wr32(c, (RW(29) + 32), RW(0));
wr32(c, (RW(29) + 36), RW(0));
wr32(c, (RW(29) + 40), RW(0));
SET64(31, 0x30647c); wr32(c, (RW(29) + 44), RW(0)); MOD_F_002B2CD0(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(6, (s32)rd32(c, (RW(29) + 256)));
SET32(2, RW(2) + -22720);
SET64(4, (s64)(s32)0x4b0000);
wr32(c, (RW(29) + 112), RW(2));
c->f[0].u = rd32(c, (RW(29) + 260));
wr32(c, (RW(4) + 29632), RW(6));
SET64(2, (s64)(s32)0x4b0000);
SET64(4, (s64)(s32)0x4d0000);
rd128(c, (RW(29) + 240) & ~15u, &c->r[7]);
wr32(c, (RW(2) + 29636), c->f[0].u);
SET64(3, (s64)(s32)0x4b0000);
c->f[1].u = rd32(c, (RW(29) + 264));
SET64(5, (s64)(s32)0x4b0000);
wr128(c, (RW(3) + 29616) & ~15u, &c->r[7]);
SET64(16, (s64)(s32)0x4b0000);
SET64(6, (s64)(s32)0x180000);
SET32(4, RW(4) + -22656);
SET64(2, (s64)(s32)0x4b0000);
SET64(3, (s64)(s32)0x4b0000);
c->f[0].u = rd32(c, (RW(29) + 268));
wr32(c, (RW(2) + 29648), RW(4));
wr32(c, (RW(5) + 29640), c->f[1].u);
SET64(4, (s64)(s32)0x4b0000);
SET64(5, (s64)(s32)0x1a0000);
SET32(16, RW(16) + 29616);
SET32(4, RW(4) + 29664);
SET32(5, RW(5) + 7696);
wr32(c, (RW(3) + 29644), c->f[0].u);
SET32(6, RW(6) + -32608);
SET32(7, RW(0) + 64);
SET64(31, 0x306500); SET32(8, RW(0) + 1); MOD_F_001023D0(c);
SET64(2, (s64)(s32)0x4d0000);
rd128(c, (RW(29) + 160) & ~15u, &c->r[3]);
SET32(2, RW(2) + -22720);
SET32(4, RW(29) + 80);
wr32(c, (RW(29) + 112), RW(2));
c->f[0].u = rd32(c, (RW(29) + 180));
SET64(2, (s32)rd32(c, (RW(29) + 176)));
c->f[1].u = rd32(c, (RW(29) + 184));
SET64(5, RD(0) + RD(0));
wr128(c, (RW(16) + 48) & ~15u, &c->r[3]);
wr32(c, (RW(16) + 68), c->f[0].u);
wr32(c, (RW(16) + 64), RW(2));
c->f[0].u = rd32(c, (RW(29) + 188));
rd128(c, (RW(29) + 208) & ~15u, &c->r[2]);
wr32(c, (RW(16) + 72), c->f[1].u);
wr32(c, (RW(16) + 76), c->f[0].u);
SET64(31, 0x306548); wr128(c, (RW(16) + 96) & ~15u, &c->r[2]); MOD_F_002B2C70(c);
SET64(2, (s64)(s32)0x4d0000);
SET32(4, RW(29) + 160);
SET32(2, RW(2) + -22720);
SET64(5, RD(0) + RD(0));
SET64(31, 0x306560); wr32(c, (RW(29) + 192), RW(2)); MOD_F_002B2C70(c);
SET64(2, (s64)(s32)0x4d0000);
SET32(4, RW(29) + 240);
SET32(2, RW(2) + -22656);
SET64(5, RD(0) + RD(0));
SET64(31, 0x306578); wr32(c, (RW(29) + 272), RW(2)); MOD_F_002B2D30(c);
SET64(5, (s64)(s32)0x300000);
SET64(6, (s64)(s32)0x540000);
SET64(4, RD(16) + RD(0));
SET32(5, RW(5) + 24800);
SET64(31, 0x306590); SET32(6, RW(6) + -19872); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29776), (u8)RW(2));
SET64(31, rd64(c, (RW(29) + 16)));
L_0030659C:;
SET64(2, (s64)(s32)0x4b0000);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(2, RW(2) + 29616);
SET32(29, RW(29) + 288); return;
}

void MOD_F_003065B0(Ctx *c) { /* func_003065B0 */
ENTER(0x3065b0);
SET32(29, RW(29) + -32);
SET64(3, (s64)(s32)0x410000);
rd128(c, (RW(3) + 7536) & ~15u, &c->r[5]);
SET64(3, (s64)(s32)0x410000);
wr128(c, (RW(29) + 0) & ~15u, &c->r[5]);
c->f[0].u = rd32(c, (RW(3) + 7552));
wr32(c, (RW(29) + 16), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 0));
c->f[0].u = rd32(c, (RW(29) + 4));
c->f[2].u = rd32(c, (RW(29) + 8));
wr32(c, (RW(4) + 0), c->f[1].u);
wr32(c, (RW(4) + 4), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 12));
wr32(c, (RW(4) + 8), c->f[2].u);
c->f[0].u = rd32(c, (RW(29) + 16));
wr32(c, (RW(4) + 12), c->f[1].u);
wr32(c, (RW(4) + 16), c->f[0].u);
SET32(29, RW(29) + 32); return;
MOD_F_00306600(c); return;
}

void MOD_F_00306600(Ctx *c) { /* func_00306600 */
ENTER(0x306600);
SET32(29, RW(29) + -32);
SET64(3, (s64)(s32)0x410000);
rd128(c, (RW(3) + 7504) & ~15u, &c->r[5]);
SET64(3, (s64)(s32)0x410000);
wr128(c, (RW(29) + 0) & ~15u, &c->r[5]);
c->f[0].u = rd32(c, (RW(3) + 7520));
wr32(c, (RW(29) + 16), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 0));
c->f[0].u = rd32(c, (RW(29) + 4));
c->f[2].u = rd32(c, (RW(29) + 8));
wr32(c, (RW(4) + 0), c->f[1].u);
wr32(c, (RW(4) + 4), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 12));
wr32(c, (RW(4) + 8), c->f[2].u);
c->f[0].u = rd32(c, (RW(29) + 16));
wr32(c, (RW(4) + 12), c->f[1].u);
wr32(c, (RW(4) + 16), c->f[0].u);
SET32(29, RW(29) + 32); return;
MOD_F_00306650(c); return;
}

void MOD_F_00306650(Ctx *c) { /* func_00306650 */
ENTER(0x306650);
SET32(29, RW(29) + -32);
SET64(3, (s64)(s32)0x410000);
rd128(c, (RW(3) + 7472) & ~15u, &c->r[5]);
SET64(3, (s64)(s32)0x410000);
wr128(c, (RW(29) + 0) & ~15u, &c->r[5]);
c->f[0].u = rd32(c, (RW(3) + 7488));
wr32(c, (RW(29) + 16), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 0));
c->f[0].u = rd32(c, (RW(29) + 4));
c->f[2].u = rd32(c, (RW(29) + 8));
wr32(c, (RW(4) + 0), c->f[1].u);
wr32(c, (RW(4) + 4), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 12));
wr32(c, (RW(4) + 8), c->f[2].u);
c->f[0].u = rd32(c, (RW(29) + 16));
wr32(c, (RW(4) + 12), c->f[1].u);
wr32(c, (RW(4) + 16), c->f[0].u);
SET32(29, RW(29) + 32); return;
MOD_F_003066A0(c); return;
}

void MOD_F_003066A0(Ctx *c) { /* func_003066A0 */
ENTER(0x3066a0);
SET32(3, RW(5) << 2);
SET32(5, RW(3) + RW(5));
SET64(3, (s64)(s32)0x4b0000);
SET32(5, RW(5) << 2);
SET32(3, RW(3) + 29392);
SET32(3, RW(3) + RW(5));
c->f[2].u = rd32(c, (RW(3) + 0));
c->f[1].u = rd32(c, (RW(3) + 4));
c->f[0].u = rd32(c, (RW(3) + 8));
wr32(c, (RW(4) + 0), c->f[2].u);
wr32(c, (RW(4) + 4), c->f[1].u);
wr32(c, (RW(4) + 8), c->f[0].u);
c->f[1].u = rd32(c, (RW(3) + 12));
c->f[0].u = rd32(c, (RW(3) + 16));
wr32(c, (RW(4) + 12), c->f[1].u);
wr32(c, (RW(4) + 16), c->f[0].u); return;
MOD_F_003066F0(c); return;
}

void MOD_F_003066F0(Ctx *c) { /* func_003066F0 */
ENTER(0x3066f0);
SET32(29, RW(29) + -80);
SET32(3, RW(5) + -10);
SET64(1, RD(3) < (u64)(s64)18);
if (RD(1) == RD(0)) { SET32(5, RW(29) + 72); { MOD_F_00306724(c); return; } }
SET64(5, (s64)(s32)0x4b0000);
SET32(3, RW(3) << 2);
SET32(5, RW(5) + 29856);
SET32(3, RW(3) + RW(5));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
{ u32 t = RW(3);  switch (t) {  default: rt_jump(c, t); return; } }
}

static void MOD_B_00306720(Ctx *c, u32 entry) { /* func_00306720 */
ENTER(entry);
switch (entry) { case 0x306724: goto L_00306724; }
SET32(5, RW(29) + 72);
L_00306724:;
{ int t = RD(5) == RD(0); SET32(3, RW(0) + 8); if (t) goto L_00306748; }
L_0030672C:;
wr8(c, (RW(5) + 0), (u8)RW(0));
SET32(3, RW(3) + -1);
SET32(5, RW(5) + 1);
{ int t = RD(3) != RD(0);  if (t) { POLL(); goto L_0030672C; } }
L_00306748:;
SET64(6, (s16)rd16(c, (RW(29) + 72)));
SET64(5, (s16)rd16(c, (RW(29) + 74)));
SET64(3, (s16)rd16(c, (RW(29) + 76)));
wr16(c, (RW(4) + 0), (u16)RW(6));
wr16(c, (RW(4) + 2), (u16)RW(5));
wr16(c, (RW(4) + 4), (u16)RW(3));
SET64(3, (s16)rd16(c, (RW(29) + 78)));
wr16(c, (RW(4) + 6), (u16)RW(3)); { MOD_F_003068C8(c); return; }
}
void MOD_F_00306720(Ctx *c) { MOD_B_00306720(c, 0x306720); }
void MOD_F_00306724(Ctx *c) { MOD_B_00306720(c, 0x306724); }

void MOD_F_0030676C(Ctx *c) { /* func_0030676C */
ENTER(0x30676c);
SET64(3, rd64(c, (RW(28) + -30976)));
wr64(c, (RW(29) + 64), RD(3));
SET64(6, (s16)rd16(c, (RW(29) + 64)));
SET64(5, (s16)rd16(c, (RW(29) + 66)));
SET64(3, (s16)rd16(c, (RW(29) + 68)));
wr16(c, (RW(4) + 0), (u16)RW(6));
wr16(c, (RW(4) + 2), (u16)RW(5));
wr16(c, (RW(4) + 4), (u16)RW(3));
SET64(3, (s16)rd16(c, (RW(29) + 70)));
wr16(c, (RW(4) + 6), (u16)RW(3)); { MOD_F_003068C8(c); return; }
}

void MOD_F_00306798(Ctx *c) { /* func_00306798 */
ENTER(0x306798);
SET64(3, rd64(c, (RW(28) + -30968)));
wr64(c, (RW(29) + 56), RD(3));
SET64(6, (s16)rd16(c, (RW(29) + 56)));
SET64(5, (s16)rd16(c, (RW(29) + 58)));
SET64(3, (s16)rd16(c, (RW(29) + 60)));
wr16(c, (RW(4) + 0), (u16)RW(6));
wr16(c, (RW(4) + 2), (u16)RW(5));
wr16(c, (RW(4) + 4), (u16)RW(3));
SET64(3, (s16)rd16(c, (RW(29) + 62)));
wr16(c, (RW(4) + 6), (u16)RW(3)); { MOD_F_003068C8(c); return; }
}

void MOD_F_003067C4(Ctx *c) { /* func_003067C4 */
ENTER(0x3067c4);
SET64(3, rd64(c, (RW(28) + -30960)));
wr64(c, (RW(29) + 48), RD(3));
SET64(6, (s16)rd16(c, (RW(29) + 48)));
SET64(5, (s16)rd16(c, (RW(29) + 50)));
SET64(3, (s16)rd16(c, (RW(29) + 52)));
wr16(c, (RW(4) + 0), (u16)RW(6));
wr16(c, (RW(4) + 2), (u16)RW(5));
wr16(c, (RW(4) + 4), (u16)RW(3));
SET64(3, (s16)rd16(c, (RW(29) + 54)));
wr16(c, (RW(4) + 6), (u16)RW(3)); { MOD_F_003068C8(c); return; }
}

void MOD_F_003067F0(Ctx *c) { /* func_003067F0 */
ENTER(0x3067f0);
SET64(3, rd64(c, (RW(28) + -30952)));
wr64(c, (RW(29) + 40), RD(3));
SET64(6, (s16)rd16(c, (RW(29) + 40)));
SET64(5, (s16)rd16(c, (RW(29) + 42)));
SET64(3, (s16)rd16(c, (RW(29) + 44)));
wr16(c, (RW(4) + 0), (u16)RW(6));
wr16(c, (RW(4) + 2), (u16)RW(5));
wr16(c, (RW(4) + 4), (u16)RW(3));
SET64(3, (s16)rd16(c, (RW(29) + 46)));
wr16(c, (RW(4) + 6), (u16)RW(3)); { MOD_F_003068C8(c); return; }
}

void MOD_F_0030681C(Ctx *c) { /* func_0030681C */
ENTER(0x30681c);
SET64(3, rd64(c, (RW(28) + -30944)));
wr64(c, (RW(29) + 32), RD(3));
SET64(6, (s16)rd16(c, (RW(29) + 32)));
SET64(5, (s16)rd16(c, (RW(29) + 34)));
SET64(3, (s16)rd16(c, (RW(29) + 36)));
wr16(c, (RW(4) + 0), (u16)RW(6));
wr16(c, (RW(4) + 2), (u16)RW(5));
wr16(c, (RW(4) + 4), (u16)RW(3));
SET64(3, (s16)rd16(c, (RW(29) + 38)));
wr16(c, (RW(4) + 6), (u16)RW(3)); { MOD_F_003068C8(c); return; }
}

void MOD_F_00306848(Ctx *c) { /* func_00306848 */
ENTER(0x306848);
SET64(3, rd64(c, (RW(28) + -30936)));
wr64(c, (RW(29) + 24), RD(3));
SET64(6, (s16)rd16(c, (RW(29) + 24)));
SET64(5, (s16)rd16(c, (RW(29) + 26)));
SET64(3, (s16)rd16(c, (RW(29) + 28)));
wr16(c, (RW(4) + 0), (u16)RW(6));
wr16(c, (RW(4) + 2), (u16)RW(5));
wr16(c, (RW(4) + 4), (u16)RW(3));
SET64(3, (s16)rd16(c, (RW(29) + 30)));
wr16(c, (RW(4) + 6), (u16)RW(3)); { MOD_F_003068C8(c); return; }
}

void MOD_F_00306874(Ctx *c) { /* func_00306874 */
ENTER(0x306874);
SET64(3, rd64(c, (RW(28) + -30928)));
wr64(c, (RW(29) + 16), RD(3));
SET64(6, (s16)rd16(c, (RW(29) + 16)));
SET64(5, (s16)rd16(c, (RW(29) + 18)));
SET64(3, (s16)rd16(c, (RW(29) + 20)));
wr16(c, (RW(4) + 0), (u16)RW(6));
wr16(c, (RW(4) + 2), (u16)RW(5));
wr16(c, (RW(4) + 4), (u16)RW(3));
SET64(3, (s16)rd16(c, (RW(29) + 22)));
wr16(c, (RW(4) + 6), (u16)RW(3)); { MOD_F_003068C8(c); return; }
}

static void MOD_B_003068A0(Ctx *c, u32 entry) { /* func_003068A0 */
ENTER(entry);
switch (entry) { case 0x3068c8: goto L_003068C8; }
SET64(3, rd64(c, (RW(28) + -30920)));
wr64(c, (RW(29) + 8), RD(3));
SET64(6, (s16)rd16(c, (RW(29) + 8)));
SET64(5, (s16)rd16(c, (RW(29) + 10)));
SET64(3, (s16)rd16(c, (RW(29) + 12)));
wr16(c, (RW(4) + 0), (u16)RW(6));
wr16(c, (RW(4) + 2), (u16)RW(5));
wr16(c, (RW(4) + 4), (u16)RW(3));
SET64(3, (s16)rd16(c, (RW(29) + 14)));
wr16(c, (RW(4) + 6), (u16)RW(3));
L_003068C8:;
SET32(29, RW(29) + 80); return;
}
void MOD_F_003068A0(Ctx *c) { MOD_B_003068A0(c, 0x3068a0); }
void MOD_F_003068C8(Ctx *c) { MOD_B_003068A0(c, 0x3068c8); }

void MOD_F_003068D0(Ctx *c) { /* func_003068D0 */
ENTER(0x3068d0);
SET32(29, RW(29) + -544);
SET32(3, RW(5) + -11);
SET64(1, RD(3) < (u64)(s64)17);
{ int t = RD(1) == RD(0);  if (t) { MOD_F_00306900(c); return; } }
SET64(5, (s64)(s32)0x4b0000);
SET32(3, RW(3) << 2);
SET32(5, RW(5) + 29936);
SET32(3, RW(3) + RW(5));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
{ u32 t = RW(3);  switch (t) {  default: rt_jump(c, t); return; } }
}

void MOD_F_00306900(Ctx *c) { /* func_00306900 */
ENTER(0x306900);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(6, rd16(c, (RW(5) + 6928)));
c->f[2].u = rd32(c, (RW(3) + 6932));
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(5) + 6936));
wr16(c, (RW(29) + 512), (u16)RW(6));
c->f[1].u = rd32(c, (RW(3) + 6940));
wr32(c, (RW(29) + 516), c->f[2].u);
wr32(c, (RW(29) + 520), c->f[0].u);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(5, rd16(c, (RW(5) + 6944)));
c->f[0].u = rd32(c, (RW(3) + 6948));
wr32(c, (RW(29) + 524), c->f[1].u);
wr16(c, (RW(29) + 528), (u16)RW(5));
SET64(3, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(3) + 6952));
wr32(c, (RW(29) + 532), c->f[0].u);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(3) + 6956));
wr32(c, (RW(29) + 536), c->f[1].u);
wr32(c, (RW(29) + 540), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 512));
c->f[0].u = rd32(c, (RW(29) + 516));
c->f[2].u = rd32(c, (RW(29) + 520));
wr32(c, (RW(4) + 0), c->f[1].u);
wr32(c, (RW(4) + 4), c->f[0].u);
wr32(c, (RW(4) + 8), c->f[2].u);
c->f[1].u = rd32(c, (RW(29) + 524));
c->f[0].u = rd32(c, (RW(29) + 528));
c->f[2].u = rd32(c, (RW(29) + 532));
wr32(c, (RW(4) + 12), c->f[1].u);
wr32(c, (RW(4) + 16), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 536));
wr32(c, (RW(4) + 20), c->f[2].u);
c->f[0].u = rd32(c, (RW(29) + 540));
wr32(c, (RW(4) + 24), c->f[1].u);
wr32(c, (RW(4) + 28), c->f[0].u); { MOD_F_003073E0(c); return; }
}

void MOD_F_003069A4(Ctx *c) { /* func_003069A4 */
ENTER(0x3069a4);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(6, rd16(c, (RW(5) + 6960)));
c->f[2].u = rd32(c, (RW(3) + 6964));
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(5) + 6968));
wr16(c, (RW(29) + 480), (u16)RW(6));
c->f[1].u = rd32(c, (RW(3) + 6972));
wr32(c, (RW(29) + 484), c->f[2].u);
wr32(c, (RW(29) + 488), c->f[0].u);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(5, rd16(c, (RW(5) + 6976)));
c->f[0].u = rd32(c, (RW(3) + 6980));
wr32(c, (RW(29) + 492), c->f[1].u);
wr16(c, (RW(29) + 496), (u16)RW(5));
SET64(3, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(3) + 6984));
wr32(c, (RW(29) + 500), c->f[0].u);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(3) + 6988));
wr32(c, (RW(29) + 504), c->f[1].u);
wr32(c, (RW(29) + 508), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 480));
c->f[0].u = rd32(c, (RW(29) + 484));
c->f[2].u = rd32(c, (RW(29) + 488));
wr32(c, (RW(4) + 0), c->f[1].u);
wr32(c, (RW(4) + 4), c->f[0].u);
wr32(c, (RW(4) + 8), c->f[2].u);
c->f[1].u = rd32(c, (RW(29) + 492));
c->f[0].u = rd32(c, (RW(29) + 496));
c->f[2].u = rd32(c, (RW(29) + 500));
wr32(c, (RW(4) + 12), c->f[1].u);
wr32(c, (RW(4) + 16), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 504));
wr32(c, (RW(4) + 20), c->f[2].u);
c->f[0].u = rd32(c, (RW(29) + 508));
wr32(c, (RW(4) + 24), c->f[1].u);
wr32(c, (RW(4) + 28), c->f[0].u); { MOD_F_003073E0(c); return; }
}

void MOD_F_00306A48(Ctx *c) { /* func_00306A48 */
ENTER(0x306a48);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(6, rd16(c, (RW(5) + 6992)));
c->f[2].u = rd32(c, (RW(3) + 6996));
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(5) + 7000));
wr16(c, (RW(29) + 448), (u16)RW(6));
c->f[1].u = rd32(c, (RW(3) + 7004));
wr32(c, (RW(29) + 452), c->f[2].u);
wr32(c, (RW(29) + 456), c->f[0].u);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(5, rd16(c, (RW(5) + 7008)));
c->f[0].u = rd32(c, (RW(3) + 7012));
wr32(c, (RW(29) + 460), c->f[1].u);
wr16(c, (RW(29) + 464), (u16)RW(5));
SET64(3, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(3) + 7016));
wr32(c, (RW(29) + 468), c->f[0].u);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(3) + 7020));
wr32(c, (RW(29) + 472), c->f[1].u);
wr32(c, (RW(29) + 476), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 448));
c->f[0].u = rd32(c, (RW(29) + 452));
c->f[2].u = rd32(c, (RW(29) + 456));
wr32(c, (RW(4) + 0), c->f[1].u);
wr32(c, (RW(4) + 4), c->f[0].u);
wr32(c, (RW(4) + 8), c->f[2].u);
c->f[1].u = rd32(c, (RW(29) + 460));
c->f[0].u = rd32(c, (RW(29) + 464));
c->f[2].u = rd32(c, (RW(29) + 468));
wr32(c, (RW(4) + 12), c->f[1].u);
wr32(c, (RW(4) + 16), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 472));
wr32(c, (RW(4) + 20), c->f[2].u);
c->f[0].u = rd32(c, (RW(29) + 476));
wr32(c, (RW(4) + 24), c->f[1].u);
wr32(c, (RW(4) + 28), c->f[0].u); { MOD_F_003073E0(c); return; }
}

void MOD_F_00306AEC(Ctx *c) { /* func_00306AEC */
ENTER(0x306aec);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(6, rd16(c, (RW(5) + 7024)));
c->f[2].u = rd32(c, (RW(3) + 7028));
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(5) + 7032));
wr16(c, (RW(29) + 416), (u16)RW(6));
c->f[1].u = rd32(c, (RW(3) + 7036));
wr32(c, (RW(29) + 420), c->f[2].u);
wr32(c, (RW(29) + 424), c->f[0].u);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(5, rd16(c, (RW(5) + 7040)));
c->f[0].u = rd32(c, (RW(3) + 7044));
wr32(c, (RW(29) + 428), c->f[1].u);
wr16(c, (RW(29) + 432), (u16)RW(5));
SET64(3, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(3) + 7048));
wr32(c, (RW(29) + 436), c->f[0].u);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(3) + 7052));
wr32(c, (RW(29) + 440), c->f[1].u);
wr32(c, (RW(29) + 444), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 416));
c->f[0].u = rd32(c, (RW(29) + 420));
c->f[2].u = rd32(c, (RW(29) + 424));
wr32(c, (RW(4) + 0), c->f[1].u);
wr32(c, (RW(4) + 4), c->f[0].u);
wr32(c, (RW(4) + 8), c->f[2].u);
c->f[1].u = rd32(c, (RW(29) + 428));
c->f[0].u = rd32(c, (RW(29) + 432));
c->f[2].u = rd32(c, (RW(29) + 436));
wr32(c, (RW(4) + 12), c->f[1].u);
wr32(c, (RW(4) + 16), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 440));
wr32(c, (RW(4) + 20), c->f[2].u);
c->f[0].u = rd32(c, (RW(29) + 444));
wr32(c, (RW(4) + 24), c->f[1].u);
wr32(c, (RW(4) + 28), c->f[0].u); { MOD_F_003073E0(c); return; }
}

void MOD_F_00306B90(Ctx *c) { /* func_00306B90 */
ENTER(0x306b90);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(6, rd16(c, (RW(5) + 7056)));
c->f[2].u = rd32(c, (RW(3) + 7060));
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(5) + 7064));
wr16(c, (RW(29) + 384), (u16)RW(6));
c->f[1].u = rd32(c, (RW(3) + 7068));
wr32(c, (RW(29) + 388), c->f[2].u);
wr32(c, (RW(29) + 392), c->f[0].u);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(5, rd16(c, (RW(5) + 7072)));
c->f[0].u = rd32(c, (RW(3) + 7076));
wr32(c, (RW(29) + 396), c->f[1].u);
wr16(c, (RW(29) + 400), (u16)RW(5));
SET64(3, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(3) + 7080));
wr32(c, (RW(29) + 404), c->f[0].u);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(3) + 7084));
wr32(c, (RW(29) + 408), c->f[1].u);
wr32(c, (RW(29) + 412), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 384));
c->f[0].u = rd32(c, (RW(29) + 388));
c->f[2].u = rd32(c, (RW(29) + 392));
wr32(c, (RW(4) + 0), c->f[1].u);
wr32(c, (RW(4) + 4), c->f[0].u);
wr32(c, (RW(4) + 8), c->f[2].u);
c->f[1].u = rd32(c, (RW(29) + 396));
c->f[0].u = rd32(c, (RW(29) + 400));
c->f[2].u = rd32(c, (RW(29) + 404));
wr32(c, (RW(4) + 12), c->f[1].u);
wr32(c, (RW(4) + 16), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 408));
wr32(c, (RW(4) + 20), c->f[2].u);
c->f[0].u = rd32(c, (RW(29) + 412));
wr32(c, (RW(4) + 24), c->f[1].u);
wr32(c, (RW(4) + 28), c->f[0].u); { MOD_F_003073E0(c); return; }
}

void MOD_F_00306C34(Ctx *c) { /* func_00306C34 */
ENTER(0x306c34);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(6, rd16(c, (RW(5) + 7088)));
c->f[2].u = rd32(c, (RW(3) + 7092));
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(5) + 7096));
wr16(c, (RW(29) + 352), (u16)RW(6));
c->f[1].u = rd32(c, (RW(3) + 7100));
wr32(c, (RW(29) + 356), c->f[2].u);
wr32(c, (RW(29) + 360), c->f[0].u);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(5, rd16(c, (RW(5) + 7104)));
c->f[0].u = rd32(c, (RW(3) + 7108));
wr32(c, (RW(29) + 364), c->f[1].u);
wr16(c, (RW(29) + 368), (u16)RW(5));
SET64(3, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(3) + 7112));
wr32(c, (RW(29) + 372), c->f[0].u);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(3) + 7116));
wr32(c, (RW(29) + 376), c->f[1].u);
wr32(c, (RW(29) + 380), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 352));
c->f[0].u = rd32(c, (RW(29) + 356));
c->f[2].u = rd32(c, (RW(29) + 360));
wr32(c, (RW(4) + 0), c->f[1].u);
wr32(c, (RW(4) + 4), c->f[0].u);
wr32(c, (RW(4) + 8), c->f[2].u);
c->f[1].u = rd32(c, (RW(29) + 364));
c->f[0].u = rd32(c, (RW(29) + 368));
c->f[2].u = rd32(c, (RW(29) + 372));
wr32(c, (RW(4) + 12), c->f[1].u);
wr32(c, (RW(4) + 16), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 376));
wr32(c, (RW(4) + 20), c->f[2].u);
c->f[0].u = rd32(c, (RW(29) + 380));
wr32(c, (RW(4) + 24), c->f[1].u);
wr32(c, (RW(4) + 28), c->f[0].u); { MOD_F_003073E0(c); return; }
}

void MOD_F_00306CD8(Ctx *c) { /* func_00306CD8 */
ENTER(0x306cd8);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(6, rd16(c, (RW(5) + 7120)));
c->f[2].u = rd32(c, (RW(3) + 7124));
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(5) + 7128));
wr16(c, (RW(29) + 320), (u16)RW(6));
c->f[1].u = rd32(c, (RW(3) + 7132));
wr32(c, (RW(29) + 324), c->f[2].u);
wr32(c, (RW(29) + 328), c->f[0].u);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(5, rd16(c, (RW(5) + 7136)));
c->f[0].u = rd32(c, (RW(3) + 7140));
wr32(c, (RW(29) + 332), c->f[1].u);
wr16(c, (RW(29) + 336), (u16)RW(5));
SET64(3, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(3) + 7144));
wr32(c, (RW(29) + 340), c->f[0].u);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(3) + 7148));
wr32(c, (RW(29) + 344), c->f[1].u);
wr32(c, (RW(29) + 348), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 320));
c->f[0].u = rd32(c, (RW(29) + 324));
c->f[2].u = rd32(c, (RW(29) + 328));
wr32(c, (RW(4) + 0), c->f[1].u);
wr32(c, (RW(4) + 4), c->f[0].u);
wr32(c, (RW(4) + 8), c->f[2].u);
c->f[1].u = rd32(c, (RW(29) + 332));
c->f[0].u = rd32(c, (RW(29) + 336));
c->f[2].u = rd32(c, (RW(29) + 340));
wr32(c, (RW(4) + 12), c->f[1].u);
wr32(c, (RW(4) + 16), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 344));
wr32(c, (RW(4) + 20), c->f[2].u);
c->f[0].u = rd32(c, (RW(29) + 348));
wr32(c, (RW(4) + 24), c->f[1].u);
wr32(c, (RW(4) + 28), c->f[0].u); { MOD_F_003073E0(c); return; }
}

static void MOD_B_00306D7C(Ctx *c, u32 entry) { /* func_00306D7C */
ENTER(entry);
switch (entry) { case 0x306e00: goto L_00306E00; }
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(6, rd16(c, (RW(5) + 7152)));
c->f[2].u = rd32(c, (RW(3) + 7156));
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(5) + 7160));
wr16(c, (RW(29) + 288), (u16)RW(6));
c->f[1].u = rd32(c, (RW(3) + 7164));
wr32(c, (RW(29) + 292), c->f[2].u);
wr32(c, (RW(29) + 296), c->f[0].u);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(5, rd16(c, (RW(5) + 7168)));
c->f[0].u = rd32(c, (RW(3) + 7172));
wr32(c, (RW(29) + 300), c->f[1].u);
wr16(c, (RW(29) + 304), (u16)RW(5));
SET64(3, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(3) + 7176));
wr32(c, (RW(29) + 308), c->f[0].u);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(3) + 7180));
wr32(c, (RW(29) + 312), c->f[1].u);
wr32(c, (RW(29) + 316), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 288));
c->f[0].u = rd32(c, (RW(29) + 292));
c->f[2].u = rd32(c, (RW(29) + 296));
wr32(c, (RW(4) + 0), c->f[1].u);
wr32(c, (RW(4) + 4), c->f[0].u);
wr32(c, (RW(4) + 8), c->f[2].u);
c->f[1].u = rd32(c, (RW(29) + 300));
c->f[0].u = rd32(c, (RW(29) + 304));
c->f[2].u = rd32(c, (RW(29) + 308));
L_00306E00:;
wr32(c, (RW(4) + 12), c->f[1].u);
wr32(c, (RW(4) + 16), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 312));
wr32(c, (RW(4) + 20), c->f[2].u);
c->f[0].u = rd32(c, (RW(29) + 316));
wr32(c, (RW(4) + 24), c->f[1].u);
wr32(c, (RW(4) + 28), c->f[0].u); { MOD_F_003073E0(c); return; }
}
void MOD_F_00306D7C(Ctx *c) { MOD_B_00306D7C(c, 0x306d7c); }
void MOD_F_00306E00(Ctx *c) { MOD_B_00306D7C(c, 0x306e00); }

void MOD_F_00306E20(Ctx *c) { /* func_00306E20 */
ENTER(0x306e20);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(6, rd16(c, (RW(5) + 7184)));
c->f[2].u = rd32(c, (RW(3) + 7188));
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(5) + 7192));
wr16(c, (RW(29) + 256), (u16)RW(6));
c->f[1].u = rd32(c, (RW(3) + 7196));
wr32(c, (RW(29) + 260), c->f[2].u);
wr32(c, (RW(29) + 264), c->f[0].u);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(5, rd16(c, (RW(5) + 7200)));
c->f[0].u = rd32(c, (RW(3) + 7204));
wr32(c, (RW(29) + 268), c->f[1].u);
wr16(c, (RW(29) + 272), (u16)RW(5));
SET64(3, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(3) + 7208));
wr32(c, (RW(29) + 276), c->f[0].u);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(3) + 7212));
wr32(c, (RW(29) + 280), c->f[1].u);
wr32(c, (RW(29) + 284), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 256));
c->f[0].u = rd32(c, (RW(29) + 260));
c->f[2].u = rd32(c, (RW(29) + 264));
wr32(c, (RW(4) + 0), c->f[1].u);
wr32(c, (RW(4) + 4), c->f[0].u);
wr32(c, (RW(4) + 8), c->f[2].u);
c->f[1].u = rd32(c, (RW(29) + 268));
c->f[0].u = rd32(c, (RW(29) + 272));
c->f[2].u = rd32(c, (RW(29) + 276));
wr32(c, (RW(4) + 12), c->f[1].u);
wr32(c, (RW(4) + 16), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 280));
wr32(c, (RW(4) + 20), c->f[2].u);
c->f[0].u = rd32(c, (RW(29) + 284));
wr32(c, (RW(4) + 24), c->f[1].u);
wr32(c, (RW(4) + 28), c->f[0].u); { MOD_F_003073E0(c); return; }
}

void MOD_F_00306EC4(Ctx *c) { /* func_00306EC4 */
ENTER(0x306ec4);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(6, rd16(c, (RW(5) + 7216)));
c->f[2].u = rd32(c, (RW(3) + 7220));
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(5) + 7224));
wr16(c, (RW(29) + 224), (u16)RW(6));
c->f[1].u = rd32(c, (RW(3) + 7228));
wr32(c, (RW(29) + 228), c->f[2].u);
wr32(c, (RW(29) + 232), c->f[0].u);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(5, rd16(c, (RW(5) + 7232)));
c->f[0].u = rd32(c, (RW(3) + 7236));
wr32(c, (RW(29) + 236), c->f[1].u);
wr16(c, (RW(29) + 240), (u16)RW(5));
SET64(3, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(3) + 7240));
wr32(c, (RW(29) + 244), c->f[0].u);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(3) + 7244));
wr32(c, (RW(29) + 248), c->f[1].u);
wr32(c, (RW(29) + 252), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 224));
c->f[0].u = rd32(c, (RW(29) + 228));
c->f[2].u = rd32(c, (RW(29) + 232));
wr32(c, (RW(4) + 0), c->f[1].u);
wr32(c, (RW(4) + 4), c->f[0].u);
wr32(c, (RW(4) + 8), c->f[2].u);
c->f[1].u = rd32(c, (RW(29) + 236));
c->f[0].u = rd32(c, (RW(29) + 240));
c->f[2].u = rd32(c, (RW(29) + 244));
wr32(c, (RW(4) + 12), c->f[1].u);
wr32(c, (RW(4) + 16), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 248));
wr32(c, (RW(4) + 20), c->f[2].u);
c->f[0].u = rd32(c, (RW(29) + 252));
wr32(c, (RW(4) + 24), c->f[1].u);
wr32(c, (RW(4) + 28), c->f[0].u); { MOD_F_003073E0(c); return; }
}

void MOD_F_00306F68(Ctx *c) { /* func_00306F68 */
ENTER(0x306f68);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(6, rd16(c, (RW(5) + 7248)));
c->f[2].u = rd32(c, (RW(3) + 7252));
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(5) + 7256));
wr16(c, (RW(29) + 192), (u16)RW(6));
c->f[1].u = rd32(c, (RW(3) + 7260));
wr32(c, (RW(29) + 196), c->f[2].u);
wr32(c, (RW(29) + 200), c->f[0].u);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(5, rd16(c, (RW(5) + 7264)));
c->f[0].u = rd32(c, (RW(3) + 7268));
wr32(c, (RW(29) + 204), c->f[1].u);
wr16(c, (RW(29) + 208), (u16)RW(5));
SET64(3, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(3) + 7272));
wr32(c, (RW(29) + 212), c->f[0].u);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(3) + 7276));
wr32(c, (RW(29) + 216), c->f[1].u);
wr32(c, (RW(29) + 220), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 192));
c->f[0].u = rd32(c, (RW(29) + 196));
c->f[2].u = rd32(c, (RW(29) + 200));
wr32(c, (RW(4) + 0), c->f[1].u);
wr32(c, (RW(4) + 4), c->f[0].u);
wr32(c, (RW(4) + 8), c->f[2].u);
c->f[1].u = rd32(c, (RW(29) + 204));
c->f[0].u = rd32(c, (RW(29) + 208));
c->f[2].u = rd32(c, (RW(29) + 212));
wr32(c, (RW(4) + 12), c->f[1].u);
wr32(c, (RW(4) + 16), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 216));
wr32(c, (RW(4) + 20), c->f[2].u);
c->f[0].u = rd32(c, (RW(29) + 220));
wr32(c, (RW(4) + 24), c->f[1].u);
wr32(c, (RW(4) + 28), c->f[0].u); { MOD_F_003073E0(c); return; }
}

void MOD_F_0030700C(Ctx *c) { /* func_0030700C */
ENTER(0x30700c);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(6, rd16(c, (RW(5) + 7280)));
c->f[2].u = rd32(c, (RW(3) + 7284));
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(5) + 7288));
wr16(c, (RW(29) + 160), (u16)RW(6));
c->f[1].u = rd32(c, (RW(3) + 7292));
wr32(c, (RW(29) + 164), c->f[2].u);
wr32(c, (RW(29) + 168), c->f[0].u);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(5, rd16(c, (RW(5) + 7296)));
c->f[0].u = rd32(c, (RW(3) + 7300));
wr32(c, (RW(29) + 172), c->f[1].u);
wr16(c, (RW(29) + 176), (u16)RW(5));
SET64(3, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(3) + 7304));
wr32(c, (RW(29) + 180), c->f[0].u);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(3) + 7308));
wr32(c, (RW(29) + 184), c->f[1].u);
wr32(c, (RW(29) + 188), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 160));
c->f[0].u = rd32(c, (RW(29) + 164));
c->f[2].u = rd32(c, (RW(29) + 168));
wr32(c, (RW(4) + 0), c->f[1].u);
wr32(c, (RW(4) + 4), c->f[0].u);
wr32(c, (RW(4) + 8), c->f[2].u);
c->f[1].u = rd32(c, (RW(29) + 172));
c->f[0].u = rd32(c, (RW(29) + 176));
c->f[2].u = rd32(c, (RW(29) + 180));
wr32(c, (RW(4) + 12), c->f[1].u);
wr32(c, (RW(4) + 16), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 184));
wr32(c, (RW(4) + 20), c->f[2].u);
c->f[0].u = rd32(c, (RW(29) + 188));
wr32(c, (RW(4) + 24), c->f[1].u);
wr32(c, (RW(4) + 28), c->f[0].u); { MOD_F_003073E0(c); return; }
}

void MOD_F_003070B0(Ctx *c) { /* func_003070B0 */
ENTER(0x3070b0);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(6, rd16(c, (RW(5) + 7312)));
c->f[2].u = rd32(c, (RW(3) + 7316));
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(5) + 7320));
wr16(c, (RW(29) + 128), (u16)RW(6));
c->f[1].u = rd32(c, (RW(3) + 7324));
wr32(c, (RW(29) + 132), c->f[2].u);
wr32(c, (RW(29) + 136), c->f[0].u);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(5, rd16(c, (RW(5) + 7328)));
c->f[0].u = rd32(c, (RW(3) + 7332));
wr32(c, (RW(29) + 140), c->f[1].u);
wr16(c, (RW(29) + 144), (u16)RW(5));
SET64(3, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(3) + 7336));
wr32(c, (RW(29) + 148), c->f[0].u);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(3) + 7340));
wr32(c, (RW(29) + 152), c->f[1].u);
wr32(c, (RW(29) + 156), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 128));
c->f[0].u = rd32(c, (RW(29) + 132));
c->f[2].u = rd32(c, (RW(29) + 136));
wr32(c, (RW(4) + 0), c->f[1].u);
wr32(c, (RW(4) + 4), c->f[0].u);
wr32(c, (RW(4) + 8), c->f[2].u);
c->f[1].u = rd32(c, (RW(29) + 140));
c->f[0].u = rd32(c, (RW(29) + 144));
c->f[2].u = rd32(c, (RW(29) + 148));
wr32(c, (RW(4) + 12), c->f[1].u);
wr32(c, (RW(4) + 16), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 152));
wr32(c, (RW(4) + 20), c->f[2].u);
c->f[0].u = rd32(c, (RW(29) + 156));
wr32(c, (RW(4) + 24), c->f[1].u);
wr32(c, (RW(4) + 28), c->f[0].u); { MOD_F_003073E0(c); return; }
}

void MOD_F_00307154(Ctx *c) { /* func_00307154 */
ENTER(0x307154);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(6, rd16(c, (RW(5) + 7344)));
c->f[2].u = rd32(c, (RW(3) + 7348));
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(5) + 7352));
wr16(c, (RW(29) + 96), (u16)RW(6));
c->f[1].u = rd32(c, (RW(3) + 7356));
wr32(c, (RW(29) + 100), c->f[2].u);
wr32(c, (RW(29) + 104), c->f[0].u);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(5, rd16(c, (RW(5) + 7360)));
c->f[0].u = rd32(c, (RW(3) + 7364));
wr32(c, (RW(29) + 108), c->f[1].u);
wr16(c, (RW(29) + 112), (u16)RW(5));
SET64(3, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(3) + 7368));
wr32(c, (RW(29) + 116), c->f[0].u);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(3) + 7372));
wr32(c, (RW(29) + 120), c->f[1].u);
wr32(c, (RW(29) + 124), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 96));
c->f[0].u = rd32(c, (RW(29) + 100));
c->f[2].u = rd32(c, (RW(29) + 104));
wr32(c, (RW(4) + 0), c->f[1].u);
wr32(c, (RW(4) + 4), c->f[0].u);
wr32(c, (RW(4) + 8), c->f[2].u);
c->f[1].u = rd32(c, (RW(29) + 108));
c->f[0].u = rd32(c, (RW(29) + 112));
c->f[2].u = rd32(c, (RW(29) + 116));
wr32(c, (RW(4) + 12), c->f[1].u);
wr32(c, (RW(4) + 16), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 120));
wr32(c, (RW(4) + 20), c->f[2].u);
c->f[0].u = rd32(c, (RW(29) + 124));
wr32(c, (RW(4) + 24), c->f[1].u);
wr32(c, (RW(4) + 28), c->f[0].u); { MOD_F_003073E0(c); return; }
}

void MOD_F_003071F8(Ctx *c) { /* func_003071F8 */
ENTER(0x3071f8);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(6, rd16(c, (RW(5) + 7376)));
c->f[2].u = rd32(c, (RW(3) + 7380));
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(5) + 7384));
wr16(c, (RW(29) + 64), (u16)RW(6));
c->f[1].u = rd32(c, (RW(3) + 7388));
wr32(c, (RW(29) + 68), c->f[2].u);
wr32(c, (RW(29) + 72), c->f[0].u);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(5, rd16(c, (RW(5) + 7392)));
c->f[0].u = rd32(c, (RW(3) + 7396));
wr32(c, (RW(29) + 76), c->f[1].u);
wr16(c, (RW(29) + 80), (u16)RW(5));
SET64(3, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(3) + 7400));
wr32(c, (RW(29) + 84), c->f[0].u);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(3) + 7404));
wr32(c, (RW(29) + 88), c->f[1].u);
wr32(c, (RW(29) + 92), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 64));
c->f[0].u = rd32(c, (RW(29) + 68));
c->f[2].u = rd32(c, (RW(29) + 72));
wr32(c, (RW(4) + 0), c->f[1].u);
wr32(c, (RW(4) + 4), c->f[0].u);
wr32(c, (RW(4) + 8), c->f[2].u);
c->f[1].u = rd32(c, (RW(29) + 76));
c->f[0].u = rd32(c, (RW(29) + 80));
c->f[2].u = rd32(c, (RW(29) + 84));
wr32(c, (RW(4) + 12), c->f[1].u);
wr32(c, (RW(4) + 16), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 88));
wr32(c, (RW(4) + 20), c->f[2].u);
c->f[0].u = rd32(c, (RW(29) + 92));
wr32(c, (RW(4) + 24), c->f[1].u);
wr32(c, (RW(4) + 28), c->f[0].u); { MOD_F_003073E0(c); return; }
}

void MOD_F_0030729C(Ctx *c) { /* func_0030729C */
ENTER(0x30729c);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(6, rd16(c, (RW(5) + 7408)));
c->f[2].u = rd32(c, (RW(3) + 7412));
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(5) + 7416));
wr16(c, (RW(29) + 32), (u16)RW(6));
c->f[1].u = rd32(c, (RW(3) + 7420));
wr32(c, (RW(29) + 36), c->f[2].u);
wr32(c, (RW(29) + 40), c->f[0].u);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(5, rd16(c, (RW(5) + 7424)));
c->f[0].u = rd32(c, (RW(3) + 7428));
wr32(c, (RW(29) + 44), c->f[1].u);
wr16(c, (RW(29) + 48), (u16)RW(5));
SET64(3, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(3) + 7432));
wr32(c, (RW(29) + 52), c->f[0].u);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(3) + 7436));
wr32(c, (RW(29) + 56), c->f[1].u);
wr32(c, (RW(29) + 60), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 32));
c->f[0].u = rd32(c, (RW(29) + 36));
c->f[2].u = rd32(c, (RW(29) + 40));
wr32(c, (RW(4) + 0), c->f[1].u);
wr32(c, (RW(4) + 4), c->f[0].u);
wr32(c, (RW(4) + 8), c->f[2].u);
c->f[1].u = rd32(c, (RW(29) + 44));
c->f[0].u = rd32(c, (RW(29) + 48));
c->f[2].u = rd32(c, (RW(29) + 52));
wr32(c, (RW(4) + 12), c->f[1].u);
wr32(c, (RW(4) + 16), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 56));
wr32(c, (RW(4) + 20), c->f[2].u);
c->f[0].u = rd32(c, (RW(29) + 60));
wr32(c, (RW(4) + 24), c->f[1].u);
wr32(c, (RW(4) + 28), c->f[0].u); { MOD_F_003073E0(c); return; }
}

static void MOD_B_00307340(Ctx *c, u32 entry) { /* func_00307340 */
ENTER(entry);
switch (entry) { case 0x3073e0: goto L_003073E0; }
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(6, rd16(c, (RW(5) + 7440)));
c->f[2].u = rd32(c, (RW(3) + 7444));
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(5) + 7448));
wr16(c, (RW(29) + 0), (u16)RW(6));
c->f[1].u = rd32(c, (RW(3) + 7452));
wr32(c, (RW(29) + 4), c->f[2].u);
wr32(c, (RW(29) + 8), c->f[0].u);
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(5, rd16(c, (RW(5) + 7456)));
c->f[0].u = rd32(c, (RW(3) + 7460));
wr32(c, (RW(29) + 12), c->f[1].u);
wr16(c, (RW(29) + 16), (u16)RW(5));
SET64(3, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(3) + 7464));
wr32(c, (RW(29) + 20), c->f[0].u);
SET64(3, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(3) + 7468));
wr32(c, (RW(29) + 24), c->f[1].u);
wr32(c, (RW(29) + 28), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 0));
c->f[0].u = rd32(c, (RW(29) + 4));
c->f[2].u = rd32(c, (RW(29) + 8));
wr32(c, (RW(4) + 0), c->f[1].u);
wr32(c, (RW(4) + 4), c->f[0].u);
wr32(c, (RW(4) + 8), c->f[2].u);
c->f[1].u = rd32(c, (RW(29) + 12));
c->f[0].u = rd32(c, (RW(29) + 16));
c->f[2].u = rd32(c, (RW(29) + 20));
wr32(c, (RW(4) + 12), c->f[1].u);
wr32(c, (RW(4) + 16), c->f[0].u);
c->f[1].u = rd32(c, (RW(29) + 24));
wr32(c, (RW(4) + 20), c->f[2].u);
c->f[0].u = rd32(c, (RW(29) + 28));
wr32(c, (RW(4) + 24), c->f[1].u);
wr32(c, (RW(4) + 28), c->f[0].u);
L_003073E0:;
SET32(29, RW(29) + 544); return;
MOD_F_003073F0(c); return;
}
void MOD_F_00307340(Ctx *c) { MOD_B_00307340(c, 0x307340); }
void MOD_F_003073E0(Ctx *c) { MOD_B_00307340(c, 0x3073e0); }

static void MOD_B_003073F0(Ctx *c, u32 entry) { /* func_003073F0 */
ENTER(entry);
switch (entry) { case 0x307400: goto L_00307400; }
L_003073F0:;
SET32(29, RW(29) + -896);
SET64(2, RD(4) & 0xffff);
SET64(1, RD(2) < (u64)(s64)58);
{ int t = RD(1) == RD(0); wr64(c, (RW(29) + 0), RD(31)); if (t) { MOD_F_00308D40(c); return; } }
if (0) { L_00307400:; wr64(c, (RW(29) + 0), RD(31)); }
SET64(3, (s64)(s32)0x4b0000);
SET32(2, RW(2) << 2);
SET32(3, RW(3) + 30016);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
{ u32 t = RW(2);  switch (t) { case 0x3073f0: goto L_003073F0; case 0x307400: goto L_00307400; default: rt_jump(c, t); return; } }
}
void MOD_F_003073F0(Ctx *c) { MOD_B_003073F0(c, 0x3073f0); }
void MOD_F_00307400(Ctx *c) { MOD_B_003073F0(c, 0x307400); }

void MOD_F_00307420(Ctx *c) { /* func_00307420 */
ENTER(0x307420);
SET64(2, (s8)rd8(c, (RW(28) + -29996)));
{ int t = RD(2) != RD(0);  if (t) goto L_0030748C; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f4c0000);
wr32(c, (RW(29) + 892), RW(2));
SET64(2, RD(3) | 0xcccd);
SET32(4, RW(4) + -23376);
wr32(c, (RW(29) + 880), RW(2));
SET32(5, RW(29) + 880);
wr32(c, (RW(29) + 884), RW(2));
SET64(31, 0x307458); wr32(c, (RW(29) + 888), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -23344), RW(3));
SET32(4, RW(4) + -23376);
SET32(5, RW(5) + -5584);
SET64(31, 0x307484); SET32(6, RW(6) + -23392); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29996), (u8)RW(2));
L_0030748C:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -23376); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00307498(Ctx *c) { /* func_00307498 */
ENTER(0x307498);
SET64(2, (s8)rd8(c, (RW(28) + -29992)));
{ int t = RD(2) != RD(0);  if (t) goto L_00307504; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f190000);
wr32(c, (RW(29) + 876), RW(2));
SET64(2, RD(3) | 0x999a);
SET32(4, RW(4) + -23312);
wr32(c, (RW(29) + 864), RW(2));
SET32(5, RW(29) + 864);
wr32(c, (RW(29) + 868), RW(2));
SET64(31, 0x3074d0); wr32(c, (RW(29) + 872), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -23280), RW(3));
SET32(4, RW(4) + -23312);
SET32(5, RW(5) + -5584);
SET64(31, 0x3074fc); SET32(6, RW(6) + -23328); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29992), (u8)RW(2));
L_00307504:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -23312); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00307510(Ctx *c) { /* func_00307510 */
ENTER(0x307510);
SET64(2, (s8)rd8(c, (RW(28) + -29988)));
{ int t = RD(2) != RD(0);  if (t) goto L_0030757C; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f660000);
wr32(c, (RW(29) + 860), RW(2));
SET64(2, RD(3) | 0x6666);
SET32(4, RW(4) + -23248);
wr32(c, (RW(29) + 848), RW(2));
SET32(5, RW(29) + 848);
wr32(c, (RW(29) + 852), RW(2));
SET64(31, 0x307548); wr32(c, (RW(29) + 856), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -23216), RW(3));
SET32(4, RW(4) + -23248);
SET32(5, RW(5) + -5584);
SET64(31, 0x307574); SET32(6, RW(6) + -23264); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29988), (u8)RW(2));
L_0030757C:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -23248); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00307588(Ctx *c) { /* func_00307588 */
ENTER(0x307588);
SET64(2, (s8)rd8(c, (RW(28) + -29984)));
{ int t = RD(2) != RD(0);  if (t) goto L_003075F4; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f660000);
wr32(c, (RW(29) + 844), RW(2));
SET64(2, RD(3) | 0x6666);
SET32(4, RW(4) + -23184);
wr32(c, (RW(29) + 832), RW(2));
SET32(5, RW(29) + 832);
wr32(c, (RW(29) + 836), RW(2));
SET64(31, 0x3075c0); wr32(c, (RW(29) + 840), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -23152), RW(3));
SET32(4, RW(4) + -23184);
SET32(5, RW(5) + -5584);
SET64(31, 0x3075ec); SET32(6, RW(6) + -23200); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29984), (u8)RW(2));
L_003075F4:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -23184); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00307600(Ctx *c) { /* func_00307600 */
ENTER(0x307600);
SET64(2, (s8)rd8(c, (RW(28) + -29980)));
{ int t = RD(2) != RD(0);  if (t) goto L_0030766C; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f4c0000);
wr32(c, (RW(29) + 828), RW(2));
SET64(2, RD(3) | 0xcccd);
SET32(4, RW(4) + -23120);
wr32(c, (RW(29) + 816), RW(2));
SET32(5, RW(29) + 816);
wr32(c, (RW(29) + 820), RW(2));
SET64(31, 0x307638); wr32(c, (RW(29) + 824), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -23088), RW(3));
SET32(4, RW(4) + -23120);
SET32(5, RW(5) + -5584);
SET64(31, 0x307664); SET32(6, RW(6) + -23136); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29980), (u8)RW(2));
L_0030766C:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -23120); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00307678(Ctx *c) { /* func_00307678 */
ENTER(0x307678);
SET64(2, (s8)rd8(c, (RW(28) + -29976)));
{ int t = RD(2) != RD(0);  if (t) goto L_003076E4; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f4c0000);
wr32(c, (RW(29) + 812), RW(2));
SET64(2, RD(3) | 0xcccd);
SET32(4, RW(4) + -23056);
wr32(c, (RW(29) + 800), RW(2));
SET32(5, RW(29) + 800);
wr32(c, (RW(29) + 804), RW(2));
SET64(31, 0x3076b0); wr32(c, (RW(29) + 808), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -23024), RW(3));
SET32(4, RW(4) + -23056);
SET32(5, RW(5) + -5584);
SET64(31, 0x3076dc); SET32(6, RW(6) + -23072); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29976), (u8)RW(2));
L_003076E4:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -23056); { MOD_F_00308DB4(c); return; }
}

void MOD_F_003076F0(Ctx *c) { /* func_003076F0 */
ENTER(0x3076f0);
SET64(2, (s8)rd8(c, (RW(28) + -29972)));
{ int t = RD(2) != RD(0);  if (t) goto L_0030775C; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f190000);
wr32(c, (RW(29) + 796), RW(2));
SET64(2, RD(3) | 0x999a);
SET32(4, RW(4) + -22992);
wr32(c, (RW(29) + 784), RW(2));
SET32(5, RW(29) + 784);
wr32(c, (RW(29) + 788), RW(2));
SET64(31, 0x307728); wr32(c, (RW(29) + 792), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -22960), RW(3));
SET32(4, RW(4) + -22992);
SET32(5, RW(5) + -5584);
SET64(31, 0x307754); SET32(6, RW(6) + -23008); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29972), (u8)RW(2));
L_0030775C:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -22992); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00307768(Ctx *c) { /* func_00307768 */
ENTER(0x307768);
SET64(2, (s8)rd8(c, (RW(28) + -29968)));
{ int t = RD(2) != RD(0);  if (t) goto L_003077D4; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f660000);
wr32(c, (RW(29) + 780), RW(2));
SET64(2, RD(3) | 0x6666);
SET32(4, RW(4) + -22928);
wr32(c, (RW(29) + 768), RW(2));
SET32(5, RW(29) + 768);
wr32(c, (RW(29) + 772), RW(2));
SET64(31, 0x3077a0); wr32(c, (RW(29) + 776), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -22896), RW(3));
SET32(4, RW(4) + -22928);
SET32(5, RW(5) + -5584);
SET64(31, 0x3077cc); SET32(6, RW(6) + -22944); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29968), (u8)RW(2));
L_003077D4:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -22928); { MOD_F_00308DB4(c); return; }
}

void MOD_F_003077E0(Ctx *c) { /* func_003077E0 */
ENTER(0x3077e0);
SET64(2, (s8)rd8(c, (RW(28) + -29964)));
{ int t = RD(2) != RD(0);  if (t) goto L_0030784C; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f660000);
wr32(c, (RW(29) + 764), RW(2));
SET64(2, RD(3) | 0x6666);
SET32(4, RW(4) + -22864);
wr32(c, (RW(29) + 752), RW(2));
SET32(5, RW(29) + 752);
wr32(c, (RW(29) + 756), RW(2));
SET64(31, 0x307818); wr32(c, (RW(29) + 760), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -22832), RW(3));
SET32(4, RW(4) + -22864);
SET32(5, RW(5) + -5584);
SET64(31, 0x307844); SET32(6, RW(6) + -22880); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29964), (u8)RW(2));
L_0030784C:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -22864); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00307858(Ctx *c) { /* func_00307858 */
ENTER(0x307858);
SET64(2, (s8)rd8(c, (RW(28) + -29960)));
{ int t = RD(2) != RD(0);  if (t) goto L_003078C4; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f4c0000);
wr32(c, (RW(29) + 748), RW(2));
SET64(2, RD(3) | 0xcccd);
SET32(4, RW(4) + -22800);
wr32(c, (RW(29) + 736), RW(2));
SET32(5, RW(29) + 736);
wr32(c, (RW(29) + 740), RW(2));
SET64(31, 0x307890); wr32(c, (RW(29) + 744), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -22768), RW(3));
SET32(4, RW(4) + -22800);
SET32(5, RW(5) + -5584);
SET64(31, 0x3078bc); SET32(6, RW(6) + -22816); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29960), (u8)RW(2));
L_003078C4:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -22800); { MOD_F_00308DB4(c); return; }
}

void MOD_F_003078D0(Ctx *c) { /* func_003078D0 */
ENTER(0x3078d0);
SET64(2, (s8)rd8(c, (RW(28) + -29956)));
{ int t = RD(2) != RD(0);  if (t) goto L_0030793C; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f4c0000);
wr32(c, (RW(29) + 732), RW(2));
SET64(2, RD(3) | 0xcccd);
SET32(4, RW(4) + -22736);
wr32(c, (RW(29) + 720), RW(2));
SET32(5, RW(29) + 720);
wr32(c, (RW(29) + 724), RW(2));
SET64(31, 0x307908); wr32(c, (RW(29) + 728), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -22704), RW(3));
SET32(4, RW(4) + -22736);
SET32(5, RW(5) + -5584);
SET64(31, 0x307934); SET32(6, RW(6) + -22752); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29956), (u8)RW(2));
L_0030793C:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -22736); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00307948(Ctx *c) { /* func_00307948 */
ENTER(0x307948);
SET64(2, (s8)rd8(c, (RW(28) + -29952)));
{ int t = RD(2) != RD(0);  if (t) goto L_003079B4; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f190000);
wr32(c, (RW(29) + 716), RW(2));
SET64(2, RD(3) | 0x999a);
SET32(4, RW(4) + -22672);
wr32(c, (RW(29) + 704), RW(2));
SET32(5, RW(29) + 704);
wr32(c, (RW(29) + 708), RW(2));
SET64(31, 0x307980); wr32(c, (RW(29) + 712), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -22640), RW(3));
SET32(4, RW(4) + -22672);
SET32(5, RW(5) + -5584);
SET64(31, 0x3079ac); SET32(6, RW(6) + -22688); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29952), (u8)RW(2));
L_003079B4:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -22672); { MOD_F_00308DB4(c); return; }
}

static void MOD_B_003079C0(Ctx *c, u32 entry) { /* func_003079C0 */
ENTER(entry);
switch (entry) { case 0x307a00: goto L_00307A00; }
SET64(2, (s8)rd8(c, (RW(28) + -29948)));
{ int t = RD(2) != RD(0);  if (t) goto L_00307A2C; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f660000);
wr32(c, (RW(29) + 700), RW(2));
SET64(2, RD(3) | 0x6666);
SET32(4, RW(4) + -22608);
wr32(c, (RW(29) + 688), RW(2));
SET32(5, RW(29) + 688);
wr32(c, (RW(29) + 692), RW(2));
SET64(31, 0x3079f8); wr32(c, (RW(29) + 696), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
L_00307A00:;
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -22576), RW(3));
SET32(4, RW(4) + -22608);
SET32(5, RW(5) + -5584);
SET64(31, 0x307a24); SET32(6, RW(6) + -22624); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29948), (u8)RW(2));
L_00307A2C:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -22608); { MOD_F_00308DB4(c); return; }
}
void MOD_F_003079C0(Ctx *c) { MOD_B_003079C0(c, 0x3079c0); }
void MOD_F_00307A00(Ctx *c) { MOD_B_003079C0(c, 0x307a00); }

void MOD_F_00307A38(Ctx *c) { /* func_00307A38 */
ENTER(0x307a38);
SET64(2, (s8)rd8(c, (RW(28) + -29944)));
{ int t = RD(2) != RD(0);  if (t) goto L_00307AA4; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f660000);
wr32(c, (RW(29) + 684), RW(2));
SET64(2, RD(3) | 0x6666);
SET32(4, RW(4) + -22544);
wr32(c, (RW(29) + 672), RW(2));
SET32(5, RW(29) + 672);
wr32(c, (RW(29) + 676), RW(2));
SET64(31, 0x307a70); wr32(c, (RW(29) + 680), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -22512), RW(3));
SET32(4, RW(4) + -22544);
SET32(5, RW(5) + -5584);
SET64(31, 0x307a9c); SET32(6, RW(6) + -22560); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29944), (u8)RW(2));
L_00307AA4:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -22544); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00307AB0(Ctx *c) { /* func_00307AB0 */
ENTER(0x307ab0);
SET64(2, (s8)rd8(c, (RW(28) + -29940)));
{ int t = RD(2) != RD(0);  if (t) goto L_00307B1C; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f4c0000);
wr32(c, (RW(29) + 668), RW(2));
SET64(2, RD(3) | 0xcccd);
SET32(4, RW(4) + -22480);
wr32(c, (RW(29) + 656), RW(2));
SET32(5, RW(29) + 656);
wr32(c, (RW(29) + 660), RW(2));
SET64(31, 0x307ae8); wr32(c, (RW(29) + 664), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -22448), RW(3));
SET32(4, RW(4) + -22480);
SET32(5, RW(5) + -5584);
SET64(31, 0x307b14); SET32(6, RW(6) + -22496); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29940), (u8)RW(2));
L_00307B1C:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -22480); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00307B28(Ctx *c) { /* func_00307B28 */
ENTER(0x307b28);
SET64(2, (s8)rd8(c, (RW(28) + -29936)));
{ int t = RD(2) != RD(0);  if (t) goto L_00307B94; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f4c0000);
wr32(c, (RW(29) + 652), RW(2));
SET64(2, RD(3) | 0xcccd);
SET32(4, RW(4) + -22416);
wr32(c, (RW(29) + 640), RW(2));
SET32(5, RW(29) + 640);
wr32(c, (RW(29) + 644), RW(2));
SET64(31, 0x307b60); wr32(c, (RW(29) + 648), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -22384), RW(3));
SET32(4, RW(4) + -22416);
SET32(5, RW(5) + -5584);
SET64(31, 0x307b8c); SET32(6, RW(6) + -22432); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29936), (u8)RW(2));
L_00307B94:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -22416); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00307BA0(Ctx *c) { /* func_00307BA0 */
ENTER(0x307ba0);
SET64(2, (s8)rd8(c, (RW(28) + -29932)));
{ int t = RD(2) != RD(0);  if (t) goto L_00307C0C; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f190000);
wr32(c, (RW(29) + 636), RW(2));
SET64(2, RD(3) | 0x999a);
SET32(4, RW(4) + -22352);
wr32(c, (RW(29) + 624), RW(2));
SET32(5, RW(29) + 624);
wr32(c, (RW(29) + 628), RW(2));
SET64(31, 0x307bd8); wr32(c, (RW(29) + 632), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -22320), RW(3));
SET32(4, RW(4) + -22352);
SET32(5, RW(5) + -5584);
SET64(31, 0x307c04); SET32(6, RW(6) + -22368); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29932), (u8)RW(2));
L_00307C0C:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -22352); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00307C18(Ctx *c) { /* func_00307C18 */
ENTER(0x307c18);
SET64(2, (s8)rd8(c, (RW(28) + -29928)));
{ int t = RD(2) != RD(0);  if (t) goto L_00307C84; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f660000);
wr32(c, (RW(29) + 620), RW(2));
SET64(2, RD(3) | 0x6666);
SET32(4, RW(4) + -22288);
wr32(c, (RW(29) + 608), RW(2));
SET32(5, RW(29) + 608);
wr32(c, (RW(29) + 612), RW(2));
SET64(31, 0x307c50); wr32(c, (RW(29) + 616), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -22256), RW(3));
SET32(4, RW(4) + -22288);
SET32(5, RW(5) + -5584);
SET64(31, 0x307c7c); SET32(6, RW(6) + -22304); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29928), (u8)RW(2));
L_00307C84:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -22288); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00307C90(Ctx *c) { /* func_00307C90 */
ENTER(0x307c90);
SET64(2, (s8)rd8(c, (RW(28) + -29924)));
{ int t = RD(2) != RD(0);  if (t) goto L_00307CFC; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f660000);
wr32(c, (RW(29) + 604), RW(2));
SET64(2, RD(3) | 0x6666);
SET32(4, RW(4) + -22224);
wr32(c, (RW(29) + 592), RW(2));
SET32(5, RW(29) + 592);
wr32(c, (RW(29) + 596), RW(2));
SET64(31, 0x307cc8); wr32(c, (RW(29) + 600), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -22192), RW(3));
SET32(4, RW(4) + -22224);
SET32(5, RW(5) + -5584);
SET64(31, 0x307cf4); SET32(6, RW(6) + -22240); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29924), (u8)RW(2));
L_00307CFC:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -22224); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00307D08(Ctx *c) { /* func_00307D08 */
ENTER(0x307d08);
SET64(2, (s8)rd8(c, (RW(28) + -29920)));
{ int t = RD(2) != RD(0);  if (t) goto L_00307D74; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f4c0000);
wr32(c, (RW(29) + 588), RW(2));
SET64(2, RD(3) | 0xcccd);
SET32(4, RW(4) + -22160);
wr32(c, (RW(29) + 576), RW(2));
SET32(5, RW(29) + 576);
wr32(c, (RW(29) + 580), RW(2));
SET64(31, 0x307d40); wr32(c, (RW(29) + 584), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -22128), RW(3));
SET32(4, RW(4) + -22160);
SET32(5, RW(5) + -5584);
SET64(31, 0x307d6c); SET32(6, RW(6) + -22176); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29920), (u8)RW(2));
L_00307D74:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -22160); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00307D80(Ctx *c) { /* func_00307D80 */
ENTER(0x307d80);
SET64(2, (s8)rd8(c, (RW(28) + -29916)));
{ int t = RD(2) != RD(0);  if (t) goto L_00307DEC; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f660000);
wr32(c, (RW(29) + 572), RW(2));
SET64(2, RD(3) | 0x6666);
SET32(4, RW(4) + -22096);
wr32(c, (RW(29) + 560), RW(2));
SET32(5, RW(29) + 560);
wr32(c, (RW(29) + 564), RW(2));
SET64(31, 0x307db8); wr32(c, (RW(29) + 568), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -22064), RW(3));
SET32(4, RW(4) + -22096);
SET32(5, RW(5) + -5584);
SET64(31, 0x307de4); SET32(6, RW(6) + -22112); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29916), (u8)RW(2));
L_00307DEC:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -22096); { MOD_F_00308DB4(c); return; }
}

static void MOD_B_00307DF8(Ctx *c, u32 entry) { /* func_00307DF8 */
ENTER(entry);
switch (entry) { case 0x307e28: goto L_00307E28; }
SET64(2, (s8)rd8(c, (RW(28) + -29912)));
{ int t = RD(2) != RD(0);  if (t) goto L_00307E5C; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET32(4, RW(4) + -22032);
wr32(c, (RW(29) + 544), RW(2));
SET32(5, RW(29) + 544);
wr32(c, (RW(29) + 548), RW(2));
wr32(c, (RW(29) + 552), RW(2));
SET64(31, 0x307e28); wr32(c, (RW(29) + 556), RW(2)); MOD_F_002B2D90(c);
L_00307E28:;
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -22000), RW(3));
SET32(4, RW(4) + -22032);
SET32(5, RW(5) + -5584);
SET64(31, 0x307e54); SET32(6, RW(6) + -22048); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29912), (u8)RW(2));
L_00307E5C:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -22032); { MOD_F_00308DB4(c); return; }
}
void MOD_F_00307DF8(Ctx *c) { MOD_B_00307DF8(c, 0x307df8); }
void MOD_F_00307E28(Ctx *c) { MOD_B_00307DF8(c, 0x307e28); }

static void MOD_B_00307E68(Ctx *c, u32 entry) { /* func_00307E68 */
ENTER(entry);
switch (entry) { case 0x307ea8: goto L_00307EA8; }
SET64(2, (s8)rd8(c, (RW(28) + -29908)));
{ int t = RD(2) != RD(0);  if (t) goto L_00307ED4; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f4c0000);
wr32(c, (RW(29) + 540), RW(2));
SET64(2, RD(3) | 0xcccd);
SET32(4, RW(4) + -21968);
wr32(c, (RW(29) + 528), RW(2));
SET32(5, RW(29) + 528);
wr32(c, (RW(29) + 532), RW(2));
SET64(31, 0x307ea0); wr32(c, (RW(29) + 536), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
L_00307EA8:;
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -21936), RW(3));
SET32(4, RW(4) + -21968);
SET32(5, RW(5) + -5584);
SET64(31, 0x307ecc); SET32(6, RW(6) + -21984); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29908), (u8)RW(2));
L_00307ED4:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -21968); { MOD_F_00308DB4(c); return; }
}
void MOD_F_00307E68(Ctx *c) { MOD_B_00307E68(c, 0x307e68); }
void MOD_F_00307EA8(Ctx *c) { MOD_B_00307E68(c, 0x307ea8); }

void MOD_F_00307EE0(Ctx *c) { /* func_00307EE0 */
ENTER(0x307ee0);
SET64(2, (s8)rd8(c, (RW(28) + -29904)));
{ int t = RD(2) != RD(0);  if (t) goto L_00307F4C; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f4c0000);
wr32(c, (RW(29) + 524), RW(2));
SET64(2, RD(3) | 0xcccd);
SET32(4, RW(4) + -21904);
wr32(c, (RW(29) + 512), RW(2));
SET32(5, RW(29) + 512);
wr32(c, (RW(29) + 516), RW(2));
SET64(31, 0x307f18); wr32(c, (RW(29) + 520), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -21872), RW(3));
SET32(4, RW(4) + -21904);
SET32(5, RW(5) + -5584);
SET64(31, 0x307f44); SET32(6, RW(6) + -21920); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29904), (u8)RW(2));
L_00307F4C:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -21904); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00307F58(Ctx *c) { /* func_00307F58 */
ENTER(0x307f58);
SET64(2, (s8)rd8(c, (RW(28) + -29900)));
{ int t = RD(2) != RD(0);  if (t) goto L_00307FC4; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f4c0000);
wr32(c, (RW(29) + 508), RW(2));
SET64(2, RD(3) | 0xcccd);
SET32(4, RW(4) + -21840);
wr32(c, (RW(29) + 496), RW(2));
SET32(5, RW(29) + 496);
wr32(c, (RW(29) + 500), RW(2));
SET64(31, 0x307f90); wr32(c, (RW(29) + 504), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -21808), RW(3));
SET32(4, RW(4) + -21840);
SET32(5, RW(5) + -5584);
SET64(31, 0x307fbc); SET32(6, RW(6) + -21856); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29900), (u8)RW(2));
L_00307FC4:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -21840); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00307FD0(Ctx *c) { /* func_00307FD0 */
ENTER(0x307fd0);
SET64(2, (s8)rd8(c, (RW(28) + -29896)));
{ int t = RD(2) != RD(0);  if (t) goto L_0030803C; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f4c0000);
wr32(c, (RW(29) + 492), RW(2));
SET64(2, RD(3) | 0xcccd);
SET32(4, RW(4) + -21776);
wr32(c, (RW(29) + 480), RW(2));
SET32(5, RW(29) + 480);
wr32(c, (RW(29) + 484), RW(2));
SET64(31, 0x308008); wr32(c, (RW(29) + 488), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -21744), RW(3));
SET32(4, RW(4) + -21776);
SET32(5, RW(5) + -5584);
SET64(31, 0x308034); SET32(6, RW(6) + -21792); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29896), (u8)RW(2));
L_0030803C:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -21776); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00308048(Ctx *c) { /* func_00308048 */
ENTER(0x308048);
SET64(2, (s8)rd8(c, (RW(28) + -29892)));
{ int t = RD(2) != RD(0);  if (t) goto L_003080B4; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f660000);
wr32(c, (RW(29) + 476), RW(2));
SET64(2, RD(3) | 0x6666);
SET32(4, RW(4) + -21712);
wr32(c, (RW(29) + 464), RW(2));
SET32(5, RW(29) + 464);
wr32(c, (RW(29) + 468), RW(2));
SET64(31, 0x308080); wr32(c, (RW(29) + 472), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -21680), RW(3));
SET32(4, RW(4) + -21712);
SET32(5, RW(5) + -5584);
SET64(31, 0x3080ac); SET32(6, RW(6) + -21728); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29892), (u8)RW(2));
L_003080B4:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -21712); { MOD_F_00308DB4(c); return; }
}

void MOD_F_003080C0(Ctx *c) { /* func_003080C0 */
ENTER(0x3080c0);
SET64(2, (s8)rd8(c, (RW(28) + -29888)));
{ int t = RD(2) != RD(0);  if (t) goto L_0030812C; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f660000);
wr32(c, (RW(29) + 460), RW(2));
SET64(2, RD(3) | 0x6666);
SET32(4, RW(4) + -21648);
wr32(c, (RW(29) + 448), RW(2));
SET32(5, RW(29) + 448);
wr32(c, (RW(29) + 452), RW(2));
SET64(31, 0x3080f8); wr32(c, (RW(29) + 456), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -21616), RW(3));
SET32(4, RW(4) + -21648);
SET32(5, RW(5) + -5584);
SET64(31, 0x308124); SET32(6, RW(6) + -21664); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29888), (u8)RW(2));
L_0030812C:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -21648); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00308138(Ctx *c) { /* func_00308138 */
ENTER(0x308138);
SET64(2, (s8)rd8(c, (RW(28) + -29884)));
{ int t = RD(2) != RD(0);  if (t) goto L_0030819C; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET32(4, RW(4) + -21584);
wr32(c, (RW(29) + 432), RW(2));
SET32(5, RW(29) + 432);
wr32(c, (RW(29) + 436), RW(2));
wr32(c, (RW(29) + 440), RW(2));
SET64(31, 0x308168); wr32(c, (RW(29) + 444), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -21552), RW(3));
SET32(4, RW(4) + -21584);
SET32(5, RW(5) + -5584);
SET64(31, 0x308194); SET32(6, RW(6) + -21600); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29884), (u8)RW(2));
L_0030819C:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -21584); { MOD_F_00308DB4(c); return; }
}

static void MOD_B_003081A8(Ctx *c, u32 entry) { /* func_003081A8 */
ENTER(entry);
switch (entry) { case 0x308200: goto L_00308200; }
SET64(2, (s8)rd8(c, (RW(28) + -29880)));
{ int t = RD(2) != RD(0);  if (t) goto L_00308214; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f4c0000);
wr32(c, (RW(29) + 428), RW(2));
SET64(2, RD(3) | 0xcccd);
SET32(4, RW(4) + -21520);
wr32(c, (RW(29) + 416), RW(2));
SET32(5, RW(29) + 416);
wr32(c, (RW(29) + 420), RW(2));
SET64(31, 0x3081e0); wr32(c, (RW(29) + 424), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -21488), RW(3));
SET32(4, RW(4) + -21520);
L_00308200:;
SET32(5, RW(5) + -5584);
SET64(31, 0x30820c); SET32(6, RW(6) + -21536); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29880), (u8)RW(2));
L_00308214:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -21520); { MOD_F_00308DB4(c); return; }
}
void MOD_F_003081A8(Ctx *c) { MOD_B_003081A8(c, 0x3081a8); }
void MOD_F_00308200(Ctx *c) { MOD_B_003081A8(c, 0x308200); }

void MOD_F_00308220(Ctx *c) { /* func_00308220 */
ENTER(0x308220);
SET64(2, (s8)rd8(c, (RW(28) + -29876)));
{ int t = RD(2) != RD(0);  if (t) goto L_0030828C; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f660000);
wr32(c, (RW(29) + 412), RW(2));
SET64(2, RD(3) | 0x6666);
SET32(4, RW(4) + -21456);
wr32(c, (RW(29) + 400), RW(2));
SET32(5, RW(29) + 400);
wr32(c, (RW(29) + 404), RW(2));
SET64(31, 0x308258); wr32(c, (RW(29) + 408), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -21424), RW(3));
SET32(4, RW(4) + -21456);
SET32(5, RW(5) + -5584);
SET64(31, 0x308284); SET32(6, RW(6) + -21472); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29876), (u8)RW(2));
L_0030828C:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -21456); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00308298(Ctx *c) { /* func_00308298 */
ENTER(0x308298);
SET64(2, (s8)rd8(c, (RW(28) + -29872)));
{ int t = RD(2) != RD(0);  if (t) goto L_00308304; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f660000);
wr32(c, (RW(29) + 396), RW(2));
SET64(2, RD(3) | 0x6666);
SET32(4, RW(4) + -21392);
wr32(c, (RW(29) + 384), RW(2));
SET32(5, RW(29) + 384);
wr32(c, (RW(29) + 388), RW(2));
SET64(31, 0x3082d0); wr32(c, (RW(29) + 392), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -21360), RW(3));
SET32(4, RW(4) + -21392);
SET32(5, RW(5) + -5584);
SET64(31, 0x3082fc); SET32(6, RW(6) + -21408); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29872), (u8)RW(2));
L_00308304:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -21392); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00308310(Ctx *c) { /* func_00308310 */
ENTER(0x308310);
SET64(2, (s8)rd8(c, (RW(28) + -29868)));
{ int t = RD(2) != RD(0);  if (t) goto L_0030837C; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f660000);
wr32(c, (RW(29) + 380), RW(2));
SET64(2, RD(3) | 0x6666);
SET32(4, RW(4) + -21328);
wr32(c, (RW(29) + 368), RW(2));
SET32(5, RW(29) + 368);
wr32(c, (RW(29) + 372), RW(2));
SET64(31, 0x308348); wr32(c, (RW(29) + 376), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -21296), RW(3));
SET32(4, RW(4) + -21328);
SET32(5, RW(5) + -5584);
SET64(31, 0x308374); SET32(6, RW(6) + -21344); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29868), (u8)RW(2));
L_0030837C:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -21328); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00308388(Ctx *c) { /* func_00308388 */
ENTER(0x308388);
SET64(2, (s8)rd8(c, (RW(28) + -29864)));
{ int t = RD(2) != RD(0);  if (t) goto L_003083EC; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET32(4, RW(4) + -21264);
wr32(c, (RW(29) + 352), RW(2));
SET32(5, RW(29) + 352);
wr32(c, (RW(29) + 356), RW(2));
wr32(c, (RW(29) + 360), RW(2));
SET64(31, 0x3083b8); wr32(c, (RW(29) + 364), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -21232), RW(3));
SET32(4, RW(4) + -21264);
SET32(5, RW(5) + -5584);
SET64(31, 0x3083e4); SET32(6, RW(6) + -21280); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29864), (u8)RW(2));
L_003083EC:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -21264); { MOD_F_00308DB4(c); return; }
}

void MOD_F_003083F8(Ctx *c) { /* func_003083F8 */
ENTER(0x3083f8);
SET64(2, (s8)rd8(c, (RW(28) + -29860)));
{ int t = RD(2) != RD(0);  if (t) goto L_00308464; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f4c0000);
wr32(c, (RW(29) + 348), RW(2));
SET64(2, RD(3) | 0xcccd);
SET32(4, RW(4) + -21200);
wr32(c, (RW(29) + 336), RW(2));
SET32(5, RW(29) + 336);
wr32(c, (RW(29) + 340), RW(2));
SET64(31, 0x308430); wr32(c, (RW(29) + 344), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -21168), RW(3));
SET32(4, RW(4) + -21200);
SET32(5, RW(5) + -5584);
SET64(31, 0x30845c); SET32(6, RW(6) + -21216); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29860), (u8)RW(2));
L_00308464:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -21200); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00308470(Ctx *c) { /* func_00308470 */
ENTER(0x308470);
SET64(2, (s8)rd8(c, (RW(28) + -29856)));
{ int t = RD(2) != RD(0);  if (t) goto L_003084DC; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f660000);
wr32(c, (RW(29) + 332), RW(2));
SET64(2, RD(3) | 0x6666);
SET32(4, RW(4) + -21136);
wr32(c, (RW(29) + 320), RW(2));
SET32(5, RW(29) + 320);
wr32(c, (RW(29) + 324), RW(2));
SET64(31, 0x3084a8); wr32(c, (RW(29) + 328), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -21104), RW(3));
SET32(4, RW(4) + -21136);
SET32(5, RW(5) + -5584);
SET64(31, 0x3084d4); SET32(6, RW(6) + -21152); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29856), (u8)RW(2));
L_003084DC:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -21136); { MOD_F_00308DB4(c); return; }
}

void MOD_F_003084E8(Ctx *c) { /* func_003084E8 */
ENTER(0x3084e8);
SET64(2, (s8)rd8(c, (RW(28) + -29852)));
{ int t = RD(2) != RD(0);  if (t) goto L_00308554; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f4c0000);
wr32(c, (RW(29) + 316), RW(2));
SET64(2, RD(3) | 0xcccd);
SET32(4, RW(4) + -21072);
wr32(c, (RW(29) + 304), RW(2));
SET32(5, RW(29) + 304);
wr32(c, (RW(29) + 308), RW(2));
SET64(31, 0x308520); wr32(c, (RW(29) + 312), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -21040), RW(3));
SET32(4, RW(4) + -21072);
SET32(5, RW(5) + -5584);
SET64(31, 0x30854c); SET32(6, RW(6) + -21088); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29852), (u8)RW(2));
L_00308554:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -21072); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00308560(Ctx *c) { /* func_00308560 */
ENTER(0x308560);
SET64(2, (s8)rd8(c, (RW(28) + -29848)));
{ int t = RD(2) != RD(0);  if (t) goto L_003085C4; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET32(4, RW(4) + -21008);
wr32(c, (RW(29) + 288), RW(2));
SET32(5, RW(29) + 288);
wr32(c, (RW(29) + 292), RW(2));
wr32(c, (RW(29) + 296), RW(2));
SET64(31, 0x308590); wr32(c, (RW(29) + 300), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -20976), RW(3));
SET32(4, RW(4) + -21008);
SET32(5, RW(5) + -5584);
SET64(31, 0x3085bc); SET32(6, RW(6) + -21024); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29848), (u8)RW(2));
L_003085C4:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -21008); { MOD_F_00308DB4(c); return; }
}

void MOD_F_003085D0(Ctx *c) { /* func_003085D0 */
ENTER(0x3085d0);
SET64(2, (s8)rd8(c, (RW(28) + -29844)));
{ int t = RD(2) != RD(0);  if (t) goto L_00308634; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET32(4, RW(4) + -20944);
wr32(c, (RW(29) + 272), RW(2));
SET32(5, RW(29) + 272);
wr32(c, (RW(29) + 276), RW(2));
wr32(c, (RW(29) + 280), RW(2));
SET64(31, 0x308600); wr32(c, (RW(29) + 284), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -20912), RW(3));
SET32(4, RW(4) + -20944);
SET32(5, RW(5) + -5584);
SET64(31, 0x30862c); SET32(6, RW(6) + -20960); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29844), (u8)RW(2));
L_00308634:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -20944); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00308640(Ctx *c) { /* func_00308640 */
ENTER(0x308640);
SET64(2, (s8)rd8(c, (RW(28) + -29840)));
{ int t = RD(2) != RD(0);  if (t) goto L_003086AC; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f4c0000);
wr32(c, (RW(29) + 268), RW(2));
SET64(2, RD(3) | 0xcccd);
SET32(4, RW(4) + -20880);
wr32(c, (RW(29) + 256), RW(2));
SET32(5, RW(29) + 256);
wr32(c, (RW(29) + 260), RW(2));
SET64(31, 0x308678); wr32(c, (RW(29) + 264), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -20848), RW(3));
SET32(4, RW(4) + -20880);
SET32(5, RW(5) + -5584);
SET64(31, 0x3086a4); SET32(6, RW(6) + -20896); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29840), (u8)RW(2));
L_003086AC:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -20880); { MOD_F_00308DB4(c); return; }
}

void MOD_F_003086B8(Ctx *c) { /* func_003086B8 */
ENTER(0x3086b8);
SET64(2, (s8)rd8(c, (RW(28) + -29836)));
{ int t = RD(2) != RD(0);  if (t) goto L_00308724; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f660000);
wr32(c, (RW(29) + 252), RW(2));
SET64(2, RD(3) | 0x6666);
SET32(4, RW(4) + -20816);
wr32(c, (RW(29) + 240), RW(2));
SET32(5, RW(29) + 240);
wr32(c, (RW(29) + 244), RW(2));
SET64(31, 0x3086f0); wr32(c, (RW(29) + 248), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -20784), RW(3));
SET32(4, RW(4) + -20816);
SET32(5, RW(5) + -5584);
SET64(31, 0x30871c); SET32(6, RW(6) + -20832); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29836), (u8)RW(2));
L_00308724:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -20816); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00308730(Ctx *c) { /* func_00308730 */
ENTER(0x308730);
SET64(2, (s8)rd8(c, (RW(28) + -29832)));
{ int t = RD(2) != RD(0);  if (t) goto L_0030879C; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f4c0000);
wr32(c, (RW(29) + 236), RW(2));
SET64(2, RD(3) | 0xcccd);
SET32(4, RW(4) + -20752);
wr32(c, (RW(29) + 224), RW(2));
SET32(5, RW(29) + 224);
wr32(c, (RW(29) + 228), RW(2));
SET64(31, 0x308768); wr32(c, (RW(29) + 232), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -20720), RW(3));
SET32(4, RW(4) + -20752);
SET32(5, RW(5) + -5584);
SET64(31, 0x308794); SET32(6, RW(6) + -20768); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29832), (u8)RW(2));
L_0030879C:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -20752); { MOD_F_00308DB4(c); return; }
}

void MOD_F_003087A8(Ctx *c) { /* func_003087A8 */
ENTER(0x3087a8);
SET64(2, (s8)rd8(c, (RW(28) + -29828)));
{ int t = RD(2) != RD(0);  if (t) goto L_00308814; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f190000);
wr32(c, (RW(29) + 220), RW(2));
SET64(2, RD(3) | 0x999a);
SET32(4, RW(4) + -20688);
wr32(c, (RW(29) + 208), RW(2));
SET32(5, RW(29) + 208);
wr32(c, (RW(29) + 212), RW(2));
SET64(31, 0x3087e0); wr32(c, (RW(29) + 216), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -20656), RW(3));
SET32(4, RW(4) + -20688);
SET32(5, RW(5) + -5584);
SET64(31, 0x30880c); SET32(6, RW(6) + -20704); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29828), (u8)RW(2));
L_00308814:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -20688); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00308820(Ctx *c) { /* func_00308820 */
ENTER(0x308820);
SET64(2, (s8)rd8(c, (RW(28) + -29824)));
{ int t = RD(2) != RD(0);  if (t) goto L_0030888C; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f660000);
wr32(c, (RW(29) + 204), RW(2));
SET64(2, RD(3) | 0x6666);
SET32(4, RW(4) + -20624);
wr32(c, (RW(29) + 192), RW(2));
SET32(5, RW(29) + 192);
wr32(c, (RW(29) + 196), RW(2));
SET64(31, 0x308858); wr32(c, (RW(29) + 200), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -20592), RW(3));
SET32(4, RW(4) + -20624);
SET32(5, RW(5) + -5584);
SET64(31, 0x308884); SET32(6, RW(6) + -20640); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29824), (u8)RW(2));
L_0030888C:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -20624); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00308898(Ctx *c) { /* func_00308898 */
ENTER(0x308898);
SET64(2, (s8)rd8(c, (RW(28) + -29820)));
{ int t = RD(2) != RD(0);  if (t) goto L_00308904; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f660000);
wr32(c, (RW(29) + 188), RW(2));
SET64(2, RD(3) | 0x6666);
SET32(4, RW(4) + -20560);
wr32(c, (RW(29) + 176), RW(2));
SET32(5, RW(29) + 176);
wr32(c, (RW(29) + 180), RW(2));
SET64(31, 0x3088d0); wr32(c, (RW(29) + 184), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -20528), RW(3));
SET32(4, RW(4) + -20560);
SET32(5, RW(5) + -5584);
SET64(31, 0x3088fc); SET32(6, RW(6) + -20576); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29820), (u8)RW(2));
L_00308904:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -20560); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00308910(Ctx *c) { /* func_00308910 */
ENTER(0x308910);
SET64(2, (s8)rd8(c, (RW(28) + -29816)));
{ int t = RD(2) != RD(0);  if (t) goto L_0030897C; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f4c0000);
wr32(c, (RW(29) + 172), RW(2));
SET64(2, RD(3) | 0xcccd);
SET32(4, RW(4) + -20496);
wr32(c, (RW(29) + 160), RW(2));
SET32(5, RW(29) + 160);
wr32(c, (RW(29) + 164), RW(2));
SET64(31, 0x308948); wr32(c, (RW(29) + 168), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -20464), RW(3));
SET32(4, RW(4) + -20496);
SET32(5, RW(5) + -5584);
SET64(31, 0x308974); SET32(6, RW(6) + -20512); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29816), (u8)RW(2));
L_0030897C:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -20496); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00308988(Ctx *c) { /* func_00308988 */
ENTER(0x308988);
SET64(2, (s8)rd8(c, (RW(28) + -29812)));
{ int t = RD(2) != RD(0);  if (t) goto L_003089EC; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET32(4, RW(4) + -20432);
wr32(c, (RW(29) + 144), RW(2));
SET32(5, RW(29) + 144);
wr32(c, (RW(29) + 148), RW(2));
wr32(c, (RW(29) + 152), RW(2));
SET64(31, 0x3089b8); wr32(c, (RW(29) + 156), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -20400), RW(3));
SET32(4, RW(4) + -20432);
SET32(5, RW(5) + -5584);
SET64(31, 0x3089e4); SET32(6, RW(6) + -20448); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29812), (u8)RW(2));
L_003089EC:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -20432); { MOD_F_00308DB4(c); return; }
}

void MOD_F_003089F8(Ctx *c) { /* func_003089F8 */
ENTER(0x3089f8);
SET64(2, (s8)rd8(c, (RW(28) + -29808)));
{ int t = RD(2) != RD(0);  if (t) goto L_00308A64; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f4c0000);
wr32(c, (RW(29) + 140), RW(2));
SET64(2, RD(3) | 0xcccd);
SET32(4, RW(4) + -20368);
wr32(c, (RW(29) + 128), RW(2));
SET32(5, RW(29) + 128);
wr32(c, (RW(29) + 132), RW(2));
SET64(31, 0x308a30); wr32(c, (RW(29) + 136), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -20336), RW(3));
SET32(4, RW(4) + -20368);
SET32(5, RW(5) + -5584);
SET64(31, 0x308a5c); SET32(6, RW(6) + -20384); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29808), (u8)RW(2));
L_00308A64:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -20368); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00308A70(Ctx *c) { /* func_00308A70 */
ENTER(0x308a70);
SET64(2, (s8)rd8(c, (RW(28) + -29804)));
{ int t = RD(2) != RD(0);  if (t) goto L_00308ADC; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f4c0000);
wr32(c, (RW(29) + 124), RW(2));
SET64(2, RD(3) | 0xcccd);
SET32(4, RW(4) + -20304);
wr32(c, (RW(29) + 112), RW(2));
SET32(5, RW(29) + 112);
wr32(c, (RW(29) + 116), RW(2));
SET64(31, 0x308aa8); wr32(c, (RW(29) + 120), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -20272), RW(3));
SET32(4, RW(4) + -20304);
SET32(5, RW(5) + -5584);
SET64(31, 0x308ad4); SET32(6, RW(6) + -20320); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29804), (u8)RW(2));
L_00308ADC:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -20304); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00308AE8(Ctx *c) { /* func_00308AE8 */
ENTER(0x308ae8);
SET64(2, (s8)rd8(c, (RW(28) + -29800)));
{ int t = RD(2) != RD(0);  if (t) goto L_00308B54; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f4c0000);
wr32(c, (RW(29) + 108), RW(2));
SET64(2, RD(3) | 0xcccd);
SET32(4, RW(4) + -20240);
wr32(c, (RW(29) + 96), RW(2));
SET32(5, RW(29) + 96);
wr32(c, (RW(29) + 100), RW(2));
SET64(31, 0x308b20); wr32(c, (RW(29) + 104), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -20208), RW(3));
SET32(4, RW(4) + -20240);
SET32(5, RW(5) + -5584);
SET64(31, 0x308b4c); SET32(6, RW(6) + -20256); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29800), (u8)RW(2));
L_00308B54:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -20240); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00308B60(Ctx *c) { /* func_00308B60 */
ENTER(0x308b60);
SET64(2, (s8)rd8(c, (RW(28) + -29796)));
{ int t = RD(2) != RD(0);  if (t) goto L_00308BCC; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f4c0000);
wr32(c, (RW(29) + 92), RW(2));
SET64(2, RD(3) | 0xcccd);
SET32(4, RW(4) + -20176);
wr32(c, (RW(29) + 80), RW(2));
SET32(5, RW(29) + 80);
wr32(c, (RW(29) + 84), RW(2));
SET64(31, 0x308b98); wr32(c, (RW(29) + 88), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -20144), RW(3));
SET32(4, RW(4) + -20176);
SET32(5, RW(5) + -5584);
SET64(31, 0x308bc4); SET32(6, RW(6) + -20192); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29796), (u8)RW(2));
L_00308BCC:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -20176); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00308BD8(Ctx *c) { /* func_00308BD8 */
ENTER(0x308bd8);
SET64(2, (s8)rd8(c, (RW(28) + -29792)));
{ int t = RD(2) != RD(0);  if (t) goto L_00308C44; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f4c0000);
wr32(c, (RW(29) + 76), RW(2));
SET64(2, RD(3) | 0xcccd);
SET32(4, RW(4) + -20112);
wr32(c, (RW(29) + 64), RW(2));
SET32(5, RW(29) + 64);
wr32(c, (RW(29) + 68), RW(2));
SET64(31, 0x308c10); wr32(c, (RW(29) + 72), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -20080), RW(3));
SET32(4, RW(4) + -20112);
SET32(5, RW(5) + -5584);
SET64(31, 0x308c3c); SET32(6, RW(6) + -20128); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29792), (u8)RW(2));
L_00308C44:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -20112); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00308C50(Ctx *c) { /* func_00308C50 */
ENTER(0x308c50);
SET64(2, (s8)rd8(c, (RW(28) + -29788)));
{ int t = RD(2) != RD(0);  if (t) goto L_00308CBC; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f4c0000);
wr32(c, (RW(29) + 60), RW(2));
SET64(2, RD(3) | 0xcccd);
SET32(4, RW(4) + -20048);
wr32(c, (RW(29) + 48), RW(2));
SET32(5, RW(29) + 48);
wr32(c, (RW(29) + 52), RW(2));
SET64(31, 0x308c88); wr32(c, (RW(29) + 56), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -20016), RW(3));
SET32(4, RW(4) + -20048);
SET32(5, RW(5) + -5584);
SET64(31, 0x308cb4); SET32(6, RW(6) + -20064); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29788), (u8)RW(2));
L_00308CBC:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -20048); { MOD_F_00308DB4(c); return; }
}

void MOD_F_00308CC8(Ctx *c) { /* func_00308CC8 */
ENTER(0x308cc8);
SET64(2, (s8)rd8(c, (RW(28) + -29784)));
{ int t = RD(2) != RD(0);  if (t) goto L_00308D34; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f4c0000);
wr32(c, (RW(29) + 44), RW(2));
SET64(2, RD(3) | 0xcccd);
SET32(4, RW(4) + -19984);
wr32(c, (RW(29) + 32), RW(2));
SET32(5, RW(29) + 32);
wr32(c, (RW(29) + 36), RW(2));
SET64(31, 0x308d00); wr32(c, (RW(29) + 40), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -19952), RW(3));
SET32(4, RW(4) + -19984);
SET32(5, RW(5) + -5584);
SET64(31, 0x308d2c); SET32(6, RW(6) + -20000); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29784), (u8)RW(2));
L_00308D34:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -19984); { MOD_F_00308DB4(c); return; }
}

static void MOD_B_00308D40(Ctx *c, u32 entry) { /* func_00308D40 */
ENTER(entry);
switch (entry) { case 0x308db4: goto L_00308DB4; }
SET64(2, (s8)rd8(c, (RW(28) + -29780)));
{ int t = RD(2) != RD(0);  if (t) goto L_00308DAC; }
SET64(2, (s64)(s32)0x3f800000);
SET64(4, (s64)(s32)0x540000);
SET64(3, (s64)(s32)0x3f190000);
wr32(c, (RW(29) + 28), RW(2));
SET64(2, RD(3) | 0x999a);
SET32(4, RW(4) + -19920);
wr32(c, (RW(29) + 16), RW(2));
SET32(5, RW(29) + 16);
wr32(c, (RW(29) + 20), RW(2));
SET64(31, 0x308d78); wr32(c, (RW(29) + 24), RW(2)); MOD_F_002B2D90(c);
SET64(3, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x540000);
SET64(5, (s64)(s32)0x180000);
SET64(6, (s64)(s32)0x540000);
SET32(3, RW(3) + -22656);
SET64(2, (s64)(s32)0x540000);
wr32(c, (RW(2) + -19888), RW(3));
SET32(4, RW(4) + -19920);
SET32(5, RW(5) + -5584);
SET64(31, 0x308da4); SET32(6, RW(6) + -19936); MOD_F_00102A50(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(28) + -29780), (u8)RW(2));
L_00308DAC:;
SET64(2, (s64)(s32)0x540000);
SET32(2, RW(2) + -19920);
L_00308DB4:;
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 896); return;
}
void MOD_F_00308D40(Ctx *c) { MOD_B_00308D40(c, 0x308d40); }
void MOD_F_00308DB4(Ctx *c) { MOD_B_00308D40(c, 0x308db4); }

void MOD_F_00308DC0(Ctx *c) { /* func_00308DC0 */
ENTER(0x308dc0);
SET32(29, RW(29) + -32);
SET64(2, RD(4) & 0xffff);
SET32(3, RW(2) << 2);
SET64(2, (s64)(s32)0x410000);
SET32(4, RW(3) + RW(29));
c->f[1].u = rd32(c, (RW(2) + 6896));
SET64(3, (s64)(s32)0x410000);
c->f[2].u = rd32(c, (RW(3) + 6904));
SET64(2, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(2) + 6900));
wr32(c, (RW(29) + 0), c->f[1].u);
SET64(2, (s64)(s32)0x410000);
c->f[1].u = rd32(c, (RW(2) + 6908));
wr32(c, (RW(29) + 4), c->f[0].u);
wr32(c, (RW(29) + 8), c->f[2].u);
SET64(2, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(2) + 6912));
wr32(c, (RW(29) + 12), c->f[1].u);
wr32(c, (RW(29) + 16), c->f[0].u);
c->f[0].u = rd32(c, (RW(4) + 0));
SET32(29, RW(29) + 32); return;
MOD_F_00308E20(c); return;
}

void MOD_F_00308E20(Ctx *c) { /* func_00308E20 */
ENTER(0x308e20);
SET64(2, (s64)(s32)0x4b0000);
SET32(3, RW(4) << 2);
SET32(2, RW(2) + 28848);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 0))); return;
MOD_F_00308E40(c); return;
}

void MOD_F_00308E40(Ctx *c) { /* func_00308E40 */
ENTER(0x308e40);
SET32(29, RW(29) + -16);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
{ int t = RD(3) == RD(0);  if (t) goto L_00308ED8; }
SET64(3, rd16(c, (RW(3) + 0)));
{ int t = RD(3) == RD(0); SET64(12, RD(0) + RD(0)); if (t) goto L_00308ED8; }
SET64(10, RD(0) + RD(0));
SET64(8, (s64)(s32)0x3f800000);
L_00308E64:;
SET64(3, (s32)rd32(c, (RW(4) + 4)));
SET64(11, RD(0) + RD(0));
wr32(c, (RW(29) + 0), RW(0));
wr32(c, (RW(29) + 4), RW(0));
SET32(9, RW(3) + RW(10));
wr32(c, (RW(29) + 8), RW(0));
SET64(3, rd16(c, (RW(9) + 84)));
{ int t = RD(3) == RD(0); wr32(c, (RW(29) + 12), RW(8)); if (t) goto L_00308EC0; }
rd128(c, (RW(29) + 0) & ~15u, &c->r[7]);
L_00308E90:;
SET64(6, RD(11) & 0xffff);
SET32(5, RW(6) << 3);
SET64(3, (s32)rd32(c, (RW(9) + 80)));
SET32(5, RW(5) - RW(6));
SET32(11, RW(11) + 1);
SET32(5, RW(5) << 4);
SET32(3, RW(3) + RW(5));
wr128(c, (RW(3) + 48) & ~15u, &c->r[7]);
SET64(3, rd16(c, (RW(9) + 84)));
SET64(3, RD(11) < RD(3));
{ int t = RD(3) != RD(0);  if (t) { POLL(); goto L_00308E90; } }
L_00308EC0:;
SET64(3, (s32)rd32(c, (RW(4) + 0)));
SET32(12, RW(12) + 1);
SET64(3, rd16(c, (RW(3) + 0)));
SET64(3, RD(12) < RD(3));
{ int t = RD(3) != RD(0); SET32(10, RW(10) + 128); if (t) { POLL(); goto L_00308E64; } }
L_00308ED8:;
SET32(29, RW(29) + 16); return;
}

void MOD_F_00308EE0(Ctx *c) { /* func_00308EE0 */
ENTER(0x308ee0);
SET32(29, RW(29) + -112);
SET64(8, RD(0) + RD(0));
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, rd16(c, (RW(4) + 4)));
SET32(3, RW(3) + -1);
{ int t = RD(3) == RD(0); SET64(18, RD(4) + RD(0)); if (t) goto L_00308F50; }
SET64(7, RD(0) + RD(0));
L_00308F0C:;
SET64(3, (s32)rd32(c, (RW(18) + 16)));
SET64(6, RD(8) & 0xffff);
SET32(5, RW(6) << 3);
SET64(4, (s32)rd32(c, (RW(18) + 0)));
SET32(5, RW(5) - RW(6));
SET32(8, RW(8) + 1);
SET32(3, RW(3) + RW(7));
SET32(5, RW(5) << 4);
SET64(3, (s32)rd32(c, (RW(3) + 0)));
SET32(4, RW(4) + RW(5));
rd128(c, (RW(3) + 112) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 80) & ~15u, &c->r[3]);
SET64(3, rd16(c, (RW(18) + 4)));
SET32(3, RW(3) + -1);
SET64(3, RD(8) < RD(3));
{ int t = RD(3) != RD(0); SET32(7, RW(7) + 4); if (t) { POLL(); goto L_00308F0C; } }
L_00308F50:;
SET64(3, rd16(c, (RW(18) + 4)));
SET64(3, RSD(3) < (s64)3);
if (RD(3) != RD(0)) { SET64(3, rd16(c, (RW(18) + 4))); goto L_00308FB4; }
SET64(4, (s32)rd32(c, (RW(18) + 0)));
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 108), RW(3));
c->f[1].u = rd32(c, (RW(4) + 196));
c->f[0].u = rd32(c, (RW(4) + 308));
c->f[3].u = rd32(c, (RW(4) + 200));
c->f[2].u = rd32(c, (RW(4) + 312));
c->f[0].f = fpu(F(1) - F(0));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 100), c->f[0].u);
c->f[1].u = rd32(c, (RW(4) + 192));
c->f[0].u = rd32(c, (RW(4) + 304));
c->f[2].f = fpu(F(3) - F(2));
c->f[0].f = fpu(F(1) - F(0));
c->f[2].f = fpu(F(3) + F(2));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 104), c->f[2].u);
wr32(c, (RW(29) + 96), c->f[0].u);
rd128(c, (RW(29) + 96) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 80) & ~15u, &c->r[3]);
SET64(3, rd16(c, (RW(18) + 4)));
L_00308FB4:;
SET32(3, RW(3) + -1);
{ int t = RD(3) == RD(0); SET64(17, RD(0) + RD(0)); if (t) goto L_00309070; }
SET64(4, RD(17) & 0xffff);
L_00308FC4:;
SET64(7, (s32)rd32(c, (RW(18) + 0)));
SET32(3, RW(4) << 3);
SET32(3, RW(3) - RW(4));
SET32(16, RW(3) << 4);
SET32(6, RW(7) + RW(16));
c->f[1].u = rd32(c, (RW(6) + 0));
c->f[0].u = RW(0);
c->fcc = F(0) == F(1);
{ int t = !c->fcc;  if (t) goto L_00309058; }
SET32(3, RW(17) + 1);
SET64(2, (s64)(s32)0x3f800000);
SET64(5, RD(3) & 0xffff);
SET32(4, RW(29) + 64);
SET32(3, RW(5) << 3);
SET32(3, RW(3) - RW(5));
SET32(3, RW(3) << 4);
SET32(3, RW(7) + RW(3));
c->f[2].u = rd32(c, (RW(6) + 88));
c->f[0].u = rd32(c, (RW(3) + 88));
c->f[3].u = rd32(c, (RW(6) + 84));
c->f[1].u = rd32(c, (RW(6) + 80));
c->f[4].f = fpu(F(2) - F(0));
c->f[2].u = rd32(c, (RW(3) + 84));
c->f[0].u = rd32(c, (RW(3) + 80));
c->f[2].f = fpu(F(3) - F(2));
wr32(c, (RW(29) + 76), RW(2));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 72), c->f[4].u);
wr32(c, (RW(29) + 68), c->f[2].u);
SET64(31, 0x309048); wr32(c, (RW(29) + 64), c->f[0].u); MOD_F_002ACFD0(c);
SET64(3, (s32)rd32(c, (RW(18) + 0)));
SET32(3, RW(3) + RW(16));
wr32(c, (RW(3) + 0), c->f[0].u);
L_00309058:;
SET64(3, rd16(c, (RW(18) + 4)));
SET32(17, RW(17) + 1);
SET32(3, RW(3) + -1);
SET64(3, RD(17) < RD(3));
if (RD(3) != RD(0)) { SET64(4, RD(17) & 0xffff); { POLL(); goto L_00308FC4; } }
L_00309070:;
SET64(7, rd16(c, (RW(18) + 4)));
SET64(6, (s32)rd32(c, (RW(18) + 0)));
c->f[0].u = RW(0);
SET32(3, RW(7) + -1);
SET64(4, RD(3) & 0xffff);
SET32(3, RW(4) << 3);
SET32(3, RW(3) - RW(4));
SET32(3, RW(3) << 4);
SET32(5, RW(6) + RW(3));
c->f[1].u = rd32(c, (RW(5) + 0));
c->fcc = F(0) == F(1);
if (!c->fcc) { SET64(31, rd64(c, (RW(29) + 48))); goto L_003090C8; }
SET32(3, RW(7) + -2);
SET64(4, RD(3) & 0xffff);
SET32(3, RW(4) << 3);
SET32(3, RW(3) - RW(4));
SET32(3, RW(3) << 4);
SET32(3, RW(6) + RW(3));
c->f[0].u = rd32(c, (RW(3) + 0));
wr32(c, (RW(5) + 0), c->f[0].u);
SET64(31, rd64(c, (RW(29) + 48)));
L_003090C8:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_003090E0(c); return;
}

void MOD_F_003090E0(Ctx *c) { /* func_003090E0 */
ENTER(0x3090e0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
{ int t = RD(3) == RD(0); SET64(18, RD(4) + RD(0)); if (t) goto L_00309138; }
SET64(3, rd16(c, (RW(3) + 0)));
{ int t = RD(3) == RD(0); SET64(17, RD(0) + RD(0)); if (t) goto L_00309138; }
SET64(16, RD(0) + RD(0));
L_00309110:;
SET64(2, (s32)rd32(c, (RW(18) + 4)));
SET32(2, RW(2) + RW(16));
SET64(31, 0x309120); SET32(4, RW(2) + 80); MOD_F_00308EE0(c);
SET64(3, (s32)rd32(c, (RW(18) + 0)));
SET32(17, RW(17) + 1);
SET64(3, rd16(c, (RW(3) + 0)));
SET64(3, RD(17) < RD(3));
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 128); if (t) { POLL(); goto L_00309110; } }
L_00309138:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_00309150(Ctx *c) { /* func_00309150 */
ENTER(0x309150);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
{ int t = RD(3) == RD(0); c->f[20].u = c->f[12].u; if (t) goto L_00309200; }
SET64(3, rd16(c, (RW(3) + 0)));
{ int t = RD(3) == RD(0); SET64(17, RD(0) + RD(0)); if (t) goto L_00309200; }
SET64(16, RD(0) + RD(0));
L_00309190:;
SET64(2, (s32)rd32(c, (RW(19) + 4)));
{ int t = RD(18) != RD(0); SET32(5, RW(2) + RW(16)); if (t) goto L_003091B0; }
wr32(c, (RW(5) + 48), RW(0));
wr32(c, (RW(5) + 52), RW(0));
wr32(c, (RW(5) + 56), RW(0));
wr16(c, (RW(5) + 60), (u16)RW(0)); goto L_003091D8;
L_003091B0:;
SET64(2, (s32)rd32(c, (RW(18) + 0)));
wr32(c, (RW(5) + 48), RW(2));
SET64(2, (s32)rd32(c, (RW(18) + 4)));
wr32(c, (RW(5) + 52), RW(2));
SET64(2, (s32)rd32(c, (RW(18) + 8)));
wr32(c, (RW(5) + 56), RW(2));
SET64(2, rd16(c, (RW(18) + 12)));
wr16(c, (RW(5) + 60), (u16)RW(2));
rd128(c, (RW(18) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(5) + 64) & ~15u, &c->r[2]);
L_003091D8:;
SET32(4, RW(5) + 80);
SET64(31, 0x3091e4); c->f[12].u = c->f[20].u; MOD_F_00309B70(c);
SET64(3, (s32)rd32(c, (RW(19) + 0)));
SET32(17, RW(17) + 1);
SET64(3, rd16(c, (RW(3) + 0)));
SET64(3, RD(17) < RD(3));
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 128); if (t) { POLL(); goto L_00309190; } }
L_00309200:;
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
}

void MOD_F_00309220(Ctx *c) { /* func_00309220 */
ENTER(0x309220);
SET32(29, RW(29) + -320);
wr64(c, (RW(29) + 144), RD(31));
wr128(c, (RW(29) + 128) & ~15u, &c->r[30]);
wr128(c, (RW(29) + 112) & ~15u, &c->r[23]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[22]);
SET64(23, RD(5) + RD(0));
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
SET64(21, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr32(c, (RW(4) + 0), RW(6));
SET64(16, RD(0) + RD(0));
SET64(17, rd16(c, (RW(6) + 0)));
SET32(2, RW(17) << 7);
SET64(31, 0x30926c); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_0030929C; }
SET64(5, (s64)(s32)0x310000);
SET64(6, (s64)(s32)0x1e0000);
SET64(8, RD(17) + RD(0));
SET32(16, RW(0) + 1);
SET64(4, RD(18) + RD(0));
SET32(5, RW(5) + -27392);
SET32(6, RW(6) + 31744);
SET64(31, 0x309298); SET32(7, RW(0) + 128); MOD_F_00102580(c);
SET64(18, RD(2) + RD(0));
L_0030929C:;
wr32(c, (RW(21) + 4), RW(18));
SET64(4, (s32)rd32(c, (RW(21) + 0)));
SET64(3, rd16(c, (RW(4) + 0)));
{ int t = RD(3) == RD(0); SET64(20, RD(0) + RD(0)); if (t) goto L_003094D0; }
SET64(18, RD(0) + RD(0));
SET64(22, RD(0) + RD(0));
L_003092B8:;
SET64(2, (s32)rd32(c, (RW(4) + 4)));
SET32(2, RW(2) + RW(18));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(16, rd16(c, (RW(2) + 0)));
{ int t = RD(16) == RD(0); SET64(19, RD(0) + RD(0)); if (t) goto L_00309320; }
SET64(30, RD(0) + RD(0));
SET32(17, RW(29) + 192);
L_003092D8:;
SET64(2, (s32)rd32(c, (RW(21) + 0)));
SET64(2, (s32)rd32(c, (RW(2) + 4)));
SET32(2, RW(18) + RW(2));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(2, (s32)rd32(c, (RW(2) + 4)));
SET32(2, RW(2) + RW(30));
SET64(5, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x3092fc); SET64(4, RD(23) + RD(0)); MOD_F_001513E0(c);
SET64(4, RD(23) + RD(0));
SET64(31, 0x309308); SET64(5, RD(2) + RD(0)); MOD_F_001513C0(c);
wr32(c, (RW(17) + 0), RW(2));
SET32(19, RW(19) + 1);
SET64(2, RD(19) < RD(16));
SET32(30, RW(30) + 16);
{ int t = RD(2) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_003092D8; } }
L_00309320:;
SET64(3, (s32)rd32(c, (RW(21) + 0)));
SET64(4, (s32)rd32(c, (RW(21) + 4)));
SET64(2, (s64)(s32)0x3f800000);
SET64(5, RD(16) & 0xffff);
SET64(6, RD(23) + RD(0));
SET64(3, (s32)rd32(c, (RW(3) + 4)));
SET32(7, RW(29) + 192);
SET32(17, RW(4) + RW(22));
SET32(8, RW(29) + 176);
SET32(4, RW(17) + 80);
SET32(3, RW(3) + RW(18));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
c->f[2].u = rd32(c, (RW(3) + 32));
c->f[1].u = rd32(c, (RW(3) + 28));
c->f[0].u = rd32(c, (RW(3) + 24));
wr32(c, (RW(29) + 176), c->f[0].u);
wr32(c, (RW(29) + 188), RW(2));
wr32(c, (RW(29) + 180), c->f[1].u);
SET64(31, 0x309370); wr32(c, (RW(29) + 184), c->f[2].u); MOD_F_0030A130(c);
SET64(4, (s32)rd32(c, (RW(21) + 0)));
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 172), RW(3));
SET64(7, RD(0) + RD(0));
SET64(3, (s32)rd32(c, (RW(4) + 4)));
SET32(3, RW(3) + RW(18));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
c->f[0].u = rd32(c, (RW(3) + 8));
wr32(c, (RW(17) + 32), c->f[0].u);
SET64(3, (s32)rd32(c, (RW(21) + 0)));
SET64(3, (s32)rd32(c, (RW(3) + 4)));
SET32(3, RW(3) + RW(18));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
c->f[2].u = rd32(c, (RW(3) + 20));
c->f[1].u = rd32(c, (RW(3) + 16));
c->f[0].u = rd32(c, (RW(3) + 12));
wr32(c, (RW(29) + 168), c->f[2].u);
wr32(c, (RW(29) + 164), c->f[1].u);
wr32(c, (RW(29) + 160), c->f[0].u);
rd128(c, (RW(29) + 160) & ~15u, &c->r[3]);
{ int t = RD(16) == RD(0); wr128(c, (RW(17) + 16) & ~15u, &c->r[3]); if (t) goto L_003094B0; }
SET64(6, RD(0) + RD(0));
SET32(5, RW(16) + -1);
c->f[0].u = RW(0);
SET32(4, RW(0) + 1);
L_003093D8:;
SET64(3, (s32)rd32(c, (RW(21) + 0)));
SET64(3, (s32)rd32(c, (RW(3) + 4)));
SET32(3, RW(18) + RW(3));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
SET64(3, (s32)rd32(c, (RW(3) + 4)));
SET32(11, RW(3) + RW(6));
SET64(3, rd8(c, (RW(11) + 12)));
{ int t = RSD(3) < 0; c->f[2].u = rd32(c, (RW(11) + 8)); if (t) goto L_00309408; }
c->f[1].u = RW(3);
c->f[1].f = (f32)(s32)c->f[1].u; goto L_00309424;
L_00309408:;
SET32(8, RW(3) >> 1);
SET64(3, RD(3) & 0x1);
SET64(8, RD(8) | RD(3));
c->f[1].u = RW(8);
c->f[1].f = (f32)(s32)c->f[1].u;
c->f[1].f = fpu(F(1) + F(1));
L_00309424:;
c->fcc = F(1) == F(0);
SET64(9, RD(7) & 0xffff);
SET32(8, RW(9) << 3);
SET64(3, (s32)rd32(c, (RW(17) + 80)));
SET32(8, RW(8) - RW(9));
SET32(10, RW(8) << 4);
SET64(9, RD(4) + RD(0));
c->f[1].u = rd32(c, (RW(11) + 4));
SET32(3, RW(3) + RW(10));
wr32(c, (RW(3) + 0), c->f[1].u);
SET64(3, (s32)rd32(c, (RW(17) + 80)));
SET32(3, RW(3) + RW(10));
{ int t = !c->fcc; wr32(c, (RW(3) + 4), c->f[2].u); if (t) goto L_00309460; }
SET64(9, RD(0) + RD(0));
L_00309460:;
SET64(8, (s32)rd32(c, (RW(17) + 80)));
SET64(3, RD(9) & 0xff);
SET32(8, RW(8) + RW(10));
{ int t = RD(7) != RD(5); wr8(c, (RW(8) + 8), (u8)RW(9)); if (t) goto L_003094A0; }
SET32(9, RW(7) + 1);
SET64(8, (s32)rd32(c, (RW(17) + 80)));
SET64(10, RD(9) & 0xffff);
SET32(9, RW(10) << 3);
SET32(9, RW(9) - RW(10));
SET32(9, RW(9) << 4);
SET32(8, RW(8) + RW(9));
wr32(c, (RW(8) + 4), c->f[2].u);
SET64(8, (s32)rd32(c, (RW(17) + 80)));
SET32(8, RW(8) + RW(9));
wr8(c, (RW(8) + 8), (u8)RW(3));
L_003094A0:;
SET32(7, RW(7) + 1);
SET64(3, RD(7) < RD(16));
{ int t = RD(3) != RD(0); SET32(6, RW(6) + 16); if (t) { POLL(); goto L_003093D8; } }
L_003094B0:;
SET64(4, (s32)rd32(c, (RW(21) + 0)));
SET32(20, RW(20) + 1);
SET32(18, RW(18) + 4);
SET64(3, rd16(c, (RW(4) + 0)));
SET64(3, RD(20) < RD(3));
{ int t = RD(3) != RD(0); SET32(22, RW(22) + 128); if (t) { POLL(); goto L_003092B8; } }
L_003094D0:;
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
SET32(29, RW(29) + 320); return;
}

void MOD_F_00309500(Ctx *c) { /* func_00309500 */
ENTER(0x309500);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x309518); SET32(4, RW(16) + 16); MOD_F_001492E0(c);
SET64(31, 0x309520); SET32(4, RW(29) + 32); MOD_F_001492E0(c);
SET64(9, RD(2) + RD(0));
SET32(4, RW(16) + 48);
SET64(5, RD(0) + RD(0));
SET64(6, RD(0) + RD(0));
SET64(7, RD(0) + RD(0));
SET64(31, 0x30953c); SET64(8, RD(0) + RD(0)); MOD_F_00309600(c);
SET64(31, 0x309544); SET64(4, RD(16) + RD(0)); MOD_F_003095A0(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(4, (s64)(s32)0x4d0000);
SET32(2, RW(2) + 552);
SET32(4, RW(4) + 568);
wr32(c, (RW(16) + 88), RW(2));
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(16) + 80), RW(0));
SET64(2, RD(16) + RD(0));
wr16(c, (RW(16) + 84), (u16)RW(0));
wr32(c, (RW(16) + 88), RW(4));
wr32(c, (RW(16) + 92), RW(0));
wr32(c, (RW(16) + 96), RW(0));
wr32(c, (RW(16) + 112), RW(0));
wr32(c, (RW(16) + 116), RW(0));
wr32(c, (RW(16) + 120), RW(0));
wr32(c, (RW(16) + 124), RW(3));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_003095A0(c); return;
}

void MOD_F_003095A0(Ctx *c) { /* func_003095A0 */
ENTER(0x3095a0);
SET32(29, RW(29) + -16);
SET64(3, (s64)(s32)0x3dcc0000);
SET64(3, RD(3) | 0xcccd);
wr32(c, (RW(29) + 0), RW(0));
wr32(c, (RW(4) + 0), RW(3));
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 4), RW(0));
wr32(c, (RW(29) + 8), RW(0));
wr32(c, (RW(29) + 12), RW(3));
rd128(c, (RW(29) + 0) & ~15u, &c->r[3]);
wr128(c, (RW(4) + 16) & ~15u, &c->r[3]);
wr32(c, (RW(4) + 32), RW(0));
wr32(c, (RW(4) + 36), RW(0));
wr32(c, (RW(4) + 48), RW(0));
wr32(c, (RW(4) + 52), RW(0));
wr32(c, (RW(4) + 56), RW(0));
wr16(c, (RW(4) + 60), (u16)RW(0));
wr16(c, (RW(4) + 40), (u16)RW(0));
wr8(c, (RW(4) + 42), (u8)RW(0));
SET32(29, RW(29) + 16); return;
MOD_F_00309600(c); return;
}

void MOD_F_00309600(Ctx *c) { /* func_00309600 */
ENTER(0x309600);
wr32(c, (RW(4) + 0), RW(5));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 4), RW(6));
SET64(5, (s64)(s32)0x3f800000);
wr32(c, (RW(4) + 8), RW(7));
wr16(c, (RW(4) + 12), (u16)RW(8));
wr32(c, (RW(4) + 16), RW(0));
wr32(c, (RW(4) + 20), RW(0));
wr32(c, (RW(4) + 24), RW(0));
rd128(c, (RW(9) + 0) & ~15u, &c->r[3]);
wr32(c, (RW(4) + 28), RW(5));
wr128(c, (RW(4) + 16) & ~15u, &c->r[3]); return;
MOD_F_00309640(c); return;
}

void MOD_F_00309640(Ctx *c) { /* func_00309640 */
ENTER(0x309640);
SET32(29, RW(29) + -1744);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 12)));
SET64(5, (s32)rd32(c, (RW(2) + 912)));
SET64(31, 0x30966c); SET32(4, RW(29) + 400); MOD_F_0013ADB0(c);
SET64(31, 0x309674); SET32(4, RW(29) + 400); MOD_F_00147A30(c);
SET64(31, 0x30967c); SET64(4, RD(2) + RD(0)); MOD_F_00147A00(c);
SET32(4, RW(29) + 1488);
SET64(31, 0x309688); SET32(5, RW(29) + 400); MOD_F_0013ADB0(c);
SET64(31, 0x309690); SET32(4, RW(29) + 688); MOD_F_002ABDC0(c);
rd128(c, (RW(29) + 1488) & ~15u, &c->r[5]);
SET32(4, RW(29) + 688);
rd128(c, (RW(29) + 1504) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 1520) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 688) & ~15u, &c->r[5]);
wr128(c, (RW(29) + 704) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 720) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 1536) & ~15u, &c->r[2]);
SET64(31, 0x3096b8); wr128(c, (RW(29) + 736) & ~15u, &c->r[2]); MOD_F_002AB6D0(c);
SET64(16, RD(2) + RD(0));
SET64(31, 0x3096c4); SET32(4, RW(29) + 1680); MOD_F_002ABDC0(c);
rd128(c, (RW(16) + 0) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 1680) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 1696) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 32) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 1712) & ~15u, &c->r[2]);
rd128(c, (RW(16) + 48) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 1728) & ~15u, &c->r[2]);
SET64(2, (s32)rd32(c, (RW(19) + 16)));
SET64(31, 0x3096f0); SET64(4, (s32)rd32(c, (RW(2) + 0))); MOD_F_002A1AB0(c);
SET64(3, rd16(c, (RW(19) + 4)));
SET32(3, RW(3) + -1);
SET64(1, RD(3) < (u64)(s64)2);
{ int t = RD(1) != RD(0); SET32(18, RW(0) + 1); if (t) goto L_00309B48; }
SET32(16, RW(0) + 4);
L_00309708:;
SET64(3, (s32)rd32(c, (RW(19) + 16)));
SET32(3, RW(3) + RW(16));
SET64(17, (s32)rd32(c, (RW(3) + 0)));
{ int t = RD(17) == RD(0);  if (t) goto L_00309B30; }
SET64(4, RD(18) & 0xffff);
SET32(2, RW(18) + 1);
SET32(3, RW(4) << 3);
SET64(5, (s32)rd32(c, (RW(19) + 0)));
SET32(4, RW(3) - RW(4));
SET64(3, RD(2) & 0xffff);
SET32(4, RW(4) << 4);
SET32(2, RW(3) << 3);
SET32(2, RW(2) - RW(3));
SET32(3, RW(5) + RW(4));
SET32(2, RW(2) << 4);
rd128(c, (RW(3) + 16) & ~15u, &c->r[4]);
c->f[3].u = RW(0);
SET32(3, RW(5) + RW(2));
wr128(c, (RW(29) + 1664) & ~15u, &c->r[4]);
rd128(c, (RW(3) + 16) & ~15u, &c->r[3]);
SET32(2, RW(0) + 1);
{ int t = RD(18) != RD(2); wr128(c, (RW(29) + 1648) & ~15u, &c->r[3]); if (t) goto L_003097F0; }
c->f[0].u = rd32(c, (RW(19) + 36));
c->f[2].u = rd32(c, (RW(19) + 32));
c->f[1].u = rd32(c, (RW(19) + 40));
c->f[0].f = fpu(F(0) * F(0));
c->facc = fpu(F(3) + F(0));
c->f[0].f = fpu(c->facc + F(2) * F(2));
c->facc = fpu(F(3) + F(0));
c->f[0].f = fpu(c->facc + F(1) * F(1));
c->fcc = F(0) == F(3);
{ int t = c->fcc;  if (t) goto L_003097F0; }
SET64(31, 0x30979c); SET32(4, RW(29) + 1424); MOD_F_002ABDC0(c);
rd128(c, (RW(17) + 208) & ~15u, &c->r[2]);
SET64(4, RD(17) + RD(0));
wr128(c, (RW(29) + 1424) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 224) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 1440) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 240) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 1456) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 256) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 1472) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 1424) & ~15u, &c->r[2]);
wr128(c, (RW(17) + 0) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 1440) & ~15u, &c->r[2]);
wr128(c, (RW(17) + 16) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 1456) & ~15u, &c->r[2]);
wr128(c, (RW(17) + 32) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 1472) & ~15u, &c->r[2]);
SET64(31, 0x3097e4); wr128(c, (RW(17) + 48) & ~15u, &c->r[2]); MOD_F_002A1AB0(c);
 goto L_00309B30;
L_003097F0:;
SET32(4, RW(29) + 1232);
SET64(31, 0x3097fc); SET64(5, RD(17) + RD(0)); MOD_F_00142930(c);
SET32(5, RW(29) + 1232);
SET64(31, 0x309808); SET32(4, RW(29) + 336); MOD_F_0013ADB0(c);
SET64(31, 0x309810); SET32(4, RW(29) + 336); MOD_F_00147A30(c);
SET64(31, 0x309818); SET64(4, RD(2) + RD(0)); MOD_F_00147A00(c);
SET32(4, RW(29) + 1296);
SET64(31, 0x309824); SET32(5, RW(29) + 336); MOD_F_0013ADB0(c);
c->f[1].u = rd32(c, (RW(29) + 1648));
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = rd32(c, (RW(29) + 1664));
wr32(c, (RW(29) + 1372), RW(2));
c->f[3].u = rd32(c, (RW(29) + 1652));
wr32(c, (RW(29) + 668), RW(2));
c->f[2].u = rd32(c, (RW(29) + 1668));
wr32(c, (RW(29) + 656), RW(0));
c->f[4].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 660), RW(0));
wr32(c, (RW(29) + 664), RW(0));
SET32(4, RW(29) + 656);
c->f[1].u = rd32(c, (RW(29) + 1656));
c->f[0].u = rd32(c, (RW(29) + 1672));
c->f[2].f = fpu(F(3) - F(2));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 1360), c->f[4].u);
wr32(c, (RW(29) + 1364), c->f[2].u);
wr32(c, (RW(29) + 1368), c->f[0].u);
rd128(c, (RW(29) + 1360) & ~15u, &c->r[2]);
SET64(31, 0x30987c); wr128(c, (RW(29) + 656) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 1376), RW(0));
wr32(c, (RW(29) + 1388), RW(2));
SET32(4, RW(29) + 1392);
rd128(c, (RW(29) + 656) & ~15u, &c->r[2]);
SET32(5, RW(29) + 1376);
wr32(c, (RW(29) + 1380), RW(0));
SET32(6, RW(29) + 1680);
wr32(c, (RW(29) + 1384), RW(0));
SET64(31, 0x3098a8); wr128(c, (RW(29) + 1376) & ~15u, &c->r[2]); MOD_F_002ACB10(c);
SET32(4, RW(29) + 1408);
SET32(5, RW(29) + 1392);
SET64(31, 0x3098b8); SET32(6, RW(29) + 1296); MOD_F_002ACB10(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 1632), RW(0));
wr32(c, (RW(29) + 1644), RW(2));
SET32(4, RW(29) + 1568);
rd128(c, (RW(29) + 1408) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 1636), RW(0));
wr32(c, (RW(29) + 1640), RW(0));
SET64(31, 0x3098dc); wr128(c, (RW(29) + 1632) & ~15u, &c->r[2]); MOD_F_002ABDC0(c);
SET32(4, RW(29) + 272);
SET64(31, 0x3098e8); SET64(5, RD(17) + RD(0)); MOD_F_0013ADB0(c);
SET64(31, 0x3098f0); SET32(4, RW(29) + 272); MOD_F_00147A30(c);
SET64(31, 0x3098f8); SET64(4, RD(2) + RD(0)); MOD_F_00147A00(c);
SET32(4, RW(29) + 1152);
SET64(31, 0x309904); SET32(5, RW(29) + 272); MOD_F_0013ADB0(c);
SET32(4, RW(29) + 1216);
SET32(5, RW(29) + 1632);
SET64(31, 0x309914); SET32(6, RW(29) + 1152); MOD_F_002ACB10(c);
SET64(3, (s64)(s32)0x3f800000);
SET64(2, (s64)(s32)0xbf800000);
wr32(c, (RW(29) + 1144), RW(2));
SET32(4, RW(29) + 1568);
wr32(c, (RW(29) + 1564), RW(3));
SET32(5, RW(29) + 672);
wr32(c, (RW(29) + 1148), RW(3));
SET32(6, RW(29) + 1552);
wr32(c, (RW(29) + 684), RW(3));
SET32(7, RW(29) + 1136);
rd128(c, (RW(29) + 1216) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 1616) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 1552), RW(0));
wr32(c, (RW(29) + 1556), RW(0));
wr32(c, (RW(29) + 1560), RW(0));
wr32(c, (RW(29) + 672), RW(0));
wr32(c, (RW(29) + 676), RW(0));
wr32(c, (RW(29) + 680), RW(0));
wr128(c, (RW(29) + 1552) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 672) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 1136), RW(0));
SET64(31, 0x309970); wr32(c, (RW(29) + 1140), RW(0)); MOD_F_00147A40(c);
SET32(4, RW(29) + 208);
SET64(31, 0x30997c); SET64(5, RD(17) + RD(0)); MOD_F_0013ADB0(c);
SET64(31, 0x309984); SET32(4, RW(29) + 208); MOD_F_00147A30(c);
SET64(31, 0x30998c); SET64(4, RD(2) + RD(0)); MOD_F_00147A00(c);
SET32(4, RW(29) + 1008);
SET64(31, 0x309998); SET32(5, RW(29) + 208); MOD_F_0013ADB0(c);
SET32(4, RW(29) + 592);
SET32(5, RW(29) + 1568);
SET64(31, 0x3099a8); SET32(6, RW(29) + 1008); MOD_F_002AB820(c);
SET64(31, 0x3099b0); SET32(4, RW(29) + 1072); MOD_F_002ABDC0(c);
rd128(c, (RW(29) + 592) & ~15u, &c->r[5]);
SET32(4, RW(29) + 144);
rd128(c, (RW(29) + 608) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 624) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 1072) & ~15u, &c->r[5]);
wr128(c, (RW(29) + 1088) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 1104) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 640) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 1120) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 1104) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 1072) & ~15u, &c->r[5]);
rd128(c, (RW(29) + 1088) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 1600) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 1120) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 1568) & ~15u, &c->r[5]);
wr128(c, (RW(29) + 1584) & ~15u, &c->r[3]);
SET64(31, 0x3099f8); wr128(c, (RW(29) + 1616) & ~15u, &c->r[2]); MOD_F_0013AEB0(c);
SET32(4, RW(29) + 144);
SET64(31, 0x309a04); SET32(5, RW(28) + -30908); MOD_F_0013AE10(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x309a10); SET32(4, RW(29) + 880); MOD_F_0013ADB0(c);
SET32(4, RW(29) + 528);
SET32(5, RW(29) + 880);
SET64(31, 0x309a20); SET32(6, RW(29) + 1568); MOD_F_002AB820(c);
SET64(31, 0x309a28); SET32(4, RW(29) + 944); MOD_F_002ABDC0(c);
rd128(c, (RW(29) + 528) & ~15u, &c->r[5]);
SET32(4, RW(29) + 80);
rd128(c, (RW(29) + 544) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 560) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 944) & ~15u, &c->r[5]);
wr128(c, (RW(29) + 960) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 976) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 576) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 992) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 976) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 944) & ~15u, &c->r[5]);
rd128(c, (RW(29) + 960) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 1600) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 992) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 1568) & ~15u, &c->r[5]);
wr128(c, (RW(29) + 1584) & ~15u, &c->r[3]);
SET64(31, 0x309a70); wr128(c, (RW(29) + 1616) & ~15u, &c->r[2]); MOD_F_0013AEB0(c);
SET32(4, RW(29) + 80);
SET64(31, 0x309a7c); SET32(5, RW(28) + -30904); MOD_F_00180AC0(c);
SET64(5, RD(2) + RD(0));
SET64(31, 0x309a88); SET32(4, RW(29) + 752); MOD_F_0013ADB0(c);
SET32(4, RW(29) + 464);
SET32(5, RW(29) + 752);
SET64(31, 0x309a98); SET32(6, RW(29) + 1568); MOD_F_002AB820(c);
SET64(31, 0x309aa0); SET32(4, RW(29) + 816); MOD_F_002ABDC0(c);
rd128(c, (RW(29) + 464) & ~15u, &c->r[5]);
SET64(4, RD(17) + RD(0));
rd128(c, (RW(29) + 480) & ~15u, &c->r[3]);
rd128(c, (RW(29) + 496) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 816) & ~15u, &c->r[5]);
wr128(c, (RW(29) + 832) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 848) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 512) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 864) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 848) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 816) & ~15u, &c->r[5]);
rd128(c, (RW(29) + 832) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 1600) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 864) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 1568) & ~15u, &c->r[5]);
wr128(c, (RW(29) + 1584) & ~15u, &c->r[3]);
SET64(31, 0x309ae8); wr128(c, (RW(29) + 1616) & ~15u, &c->r[2]); MOD_F_002A1AB0(c);
c->f[0].u = rd32(c, (RW(29) + 1568));
wr32(c, (RW(17) + 0), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 1584));
wr32(c, (RW(17) + 16), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 1600));
wr32(c, (RW(17) + 32), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 1572));
wr32(c, (RW(17) + 4), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 1588));
wr32(c, (RW(17) + 20), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 1604));
wr32(c, (RW(17) + 36), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 1576));
wr32(c, (RW(17) + 8), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 1592));
wr32(c, (RW(17) + 24), c->f[0].u);
c->f[0].u = rd32(c, (RW(29) + 1608));
wr32(c, (RW(17) + 40), c->f[0].u);
L_00309B30:;
SET64(3, rd16(c, (RW(19) + 4)));
SET32(18, RW(18) + 1);
SET32(3, RW(3) + -1);
SET64(3, RD(18) < RD(3));
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_00309708; } }
L_00309B48:;
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 1744); return;
MOD_F_00309B70(c); return;
}

void MOD_F_00309B70(Ctx *c) { /* func_00309B70 */
ENTER(0x309b70);
SET32(29, RW(29) + -688);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(3, (s32)rd32(c, (RW(4) + 16)));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
{ int t = RD(3) == RD(0); c->f[20].u = c->f[12].u; if (t) goto L_0030A0BC; }
SET64(2, rd16(c, (RW(20) + 4)));
SET32(2, RW(2) + -1);
SET64(1, RD(2) < (u64)(s64)2);
{ int t = RD(1) != RD(0); SET32(18, RW(0) + 1); if (t) goto L_00309C40; }
SET32(16, RW(0) + 4);
L_00309BC0:;
SET64(2, (s32)rd32(c, (RW(20) + 16)));
SET32(2, RW(2) + RW(16));
SET64(17, (s32)rd32(c, (RW(2) + 0)));
{ int t = RD(17) == RD(0);  if (t) goto L_00309C28; }
SET64(31, 0x309bdc); SET32(4, RW(29) + 400); MOD_F_002ABDC0(c);
rd128(c, (RW(17) + 208) & ~15u, &c->r[2]);
SET64(4, RD(17) + RD(0));
wr128(c, (RW(29) + 400) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 224) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 416) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 240) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 432) & ~15u, &c->r[2]);
rd128(c, (RW(17) + 256) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 448) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 400) & ~15u, &c->r[2]);
wr128(c, (RW(17) + 0) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 416) & ~15u, &c->r[2]);
wr128(c, (RW(17) + 16) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 432) & ~15u, &c->r[2]);
wr128(c, (RW(17) + 32) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 448) & ~15u, &c->r[2]);
SET64(31, 0x309c24); wr128(c, (RW(17) + 48) & ~15u, &c->r[2]); MOD_F_002A1AB0(c);
L_00309C28:;
SET64(2, rd16(c, (RW(20) + 4)));
SET32(18, RW(18) + 1);
SET32(2, RW(2) + -1);
SET64(2, RD(18) < RD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_00309BC0; } }
L_00309C40:;
SET64(2, (s32)rd32(c, (RW(20) + 16)));
SET64(6, RD(0) + RD(0));
SET64(4, (s32)rd32(c, (RW(2) + 4)));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(2, (s32)rd32(c, (RW(4) + 160)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x309c60); SET32(5, RW(2) + 64); rt_call(c, t); }
SET64(2, (s64)(s32)0xbf800000);
SET32(4, RW(29) + 128);
wr32(c, (RW(29) + 372), RW(2));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 368), RW(0));
wr32(c, (RW(29) + 380), RW(2));
wr32(c, (RW(29) + 396), RW(2));
wr32(c, (RW(29) + 376), RW(0));
wr32(c, (RW(29) + 384), RW(0));
wr32(c, (RW(29) + 388), RW(0));
SET64(31, 0x309c90); wr32(c, (RW(29) + 392), RW(0)); MOD_F_002ABDC0(c);
SET32(4, RW(29) + 128);
SET32(5, RW(29) + 384);
SET32(6, RW(19) + 64);
SET64(31, 0x309ca4); SET32(7, RW(29) + 368); MOD_F_00147A40(c);
SET64(31, 0x309cac); SET32(4, RW(29) + 624); MOD_F_002ABDC0(c);
rd128(c, (RW(29) + 128) & ~15u, &c->r[7]);
SET32(6, RW(29) + 624);
rd128(c, (RW(29) + 144) & ~15u, &c->r[3]);
SET32(4, RW(29) + 352);
rd128(c, (RW(29) + 160) & ~15u, &c->r[2]);
SET32(5, RW(20) + 32);
wr128(c, (RW(29) + 624) & ~15u, &c->r[7]);
wr128(c, (RW(29) + 640) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 656) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 176) & ~15u, &c->r[2]);
SET64(31, 0x309cdc); wr128(c, (RW(29) + 672) & ~15u, &c->r[2]); MOD_F_002ACB10(c);
c->f[0].u = rd32(c, (RW(19) + 0));
rd128(c, (RW(29) + 352) & ~15u, &c->r[2]);
SET64(3, (s64)(s32)0x3f800000);
SET32(4, RW(29) + 320);
SET32(5, RW(29) + 544);
SET32(6, RW(29) + 624);
wr128(c, (RW(29) + 608) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 528), c->f[0].u);
wr32(c, (RW(29) + 544), RW(0));
wr32(c, (RW(29) + 548), RW(0));
wr32(c, (RW(29) + 552), RW(0));
wr32(c, (RW(29) + 556), RW(3));
rd128(c, (RW(19) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 544) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(19) + 32));
wr32(c, (RW(29) + 560), c->f[0].u);
c->f[0].u = rd32(c, (RW(19) + 36));
wr32(c, (RW(29) + 564), c->f[0].u);
SET64(2, rd16(c, (RW(19) + 40)));
wr16(c, (RW(29) + 568), (u16)RW(2));
SET64(2, rd8(c, (RW(19) + 42)));
wr8(c, (RW(29) + 570), (u8)RW(2));
SET64(2, (s32)rd32(c, (RW(19) + 48)));
wr32(c, (RW(29) + 576), RW(2));
SET64(2, (s32)rd32(c, (RW(19) + 52)));
wr32(c, (RW(29) + 580), RW(2));
SET64(2, (s32)rd32(c, (RW(19) + 56)));
wr32(c, (RW(29) + 584), RW(2));
SET64(2, rd16(c, (RW(19) + 60)));
wr16(c, (RW(29) + 588), (u16)RW(2));
wr32(c, (RW(29) + 604), RW(3));
wr32(c, (RW(29) + 592), RW(0));
wr32(c, (RW(29) + 596), RW(0));
wr32(c, (RW(29) + 600), RW(0));
rd128(c, (RW(19) + 64) & ~15u, &c->r[2]);
SET64(31, 0x309d70); wr128(c, (RW(29) + 592) & ~15u, &c->r[2]); MOD_F_002ACB10(c);
rd128(c, (RW(29) + 320) & ~15u, &c->r[2]);
SET64(5, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 304), RW(0));
c->f[7].u = rd32(c, (RW(29) + 608));
wr32(c, (RW(29) + 308), RW(0));
c->f[5].u = rd32(c, (RW(29) + 612));
wr128(c, (RW(29) + 544) & ~15u, &c->r[2]);
c->f[3].u = rd32(c, (RW(29) + 616));
SET64(3, (s32)rd32(c, (RW(20) + 16)));
SET32(4, RW(29) + 496);
SET64(2, (s32)rd32(c, (RW(20) + 0)));
SET64(16, RD(0) + RD(0));
wr32(c, (RW(29) + 312), RW(0));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
wr32(c, (RW(29) + 316), RW(5));
c->f[2].u = rd32(c, (RW(2) + 24));
c->f[1].u = rd32(c, (RW(2) + 20));
wr32(c, (RW(29) + 524), RW(5));
rd128(c, (RW(3) + 112) & ~15u, &c->r[3]);
c->f[0].u = rd32(c, (RW(2) + 16));
wr128(c, (RW(29) + 304) & ~15u, &c->r[3]);
c->f[8].u = rd32(c, (RW(29) + 304));
wr32(c, (RW(29) + 508), RW(5));
c->f[6].u = rd32(c, (RW(29) + 308));
c->f[4].u = rd32(c, (RW(29) + 312));
c->f[7].f = fpu(F(8) + F(7));
c->f[5].f = fpu(F(6) + F(5));
c->f[3].f = fpu(F(4) + F(3));
c->f[1].f = fpu(F(5) - F(1));
c->f[2].f = fpu(F(3) - F(2));
c->f[0].f = fpu(F(7) - F(0));
wr32(c, (RW(29) + 512), c->f[7].u);
wr32(c, (RW(29) + 516), c->f[5].u);
wr32(c, (RW(29) + 520), c->f[3].u);
wr32(c, (RW(29) + 500), c->f[1].u);
wr32(c, (RW(29) + 504), c->f[2].u);
SET64(31, 0x309e08); wr32(c, (RW(29) + 496), c->f[0].u); MOD_F_002ACFD0(c);
SET64(2, (s64)(s32)0x41200000);
c->f[1].u = RW(2);
c->fcc = F(0) < F(1);
{ int t = c->fcc;  if (t) goto L_00309E24; }
SET64(16, RD(0) + (s64)1);
L_00309E24:;
{ int t = RD(16) == RD(0);  if (t) goto L_00309F20; }
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 112), RW(0));
wr32(c, (RW(29) + 124), RW(2));
SET64(6, RD(0) + RD(0));
SET64(2, rd16(c, (RW(20) + 4)));
wr32(c, (RW(29) + 116), RW(0));
{ int t = RD(2) == RD(0); wr32(c, (RW(29) + 120), RW(0)); if (t) goto L_00309E80; }
rd128(c, (RW(29) + 112) & ~15u, &c->r[5]);
SET64(4, RD(6) & 0xffff);
L_00309E54:;
SET64(2, (s32)rd32(c, (RW(20) + 0)));
SET32(3, RW(4) << 3);
SET32(6, RW(6) + 1);
SET32(3, RW(3) - RW(4));
SET32(3, RW(3) << 4);
SET32(2, RW(2) + RW(3));
wr128(c, (RW(2) + 48) & ~15u, &c->r[5]);
SET64(2, rd16(c, (RW(20) + 4)));
SET64(2, RD(6) < RD(2));
if (RD(2) != RD(0)) { SET64(4, RD(6) & 0xffff); { POLL(); goto L_00309E54; } }
L_00309E80:;
SET64(2, rd16(c, (RW(20) + 4)));
SET64(1, RD(2) < (u64)(s64)2);
{ int t = RD(1) != RD(0); SET32(7, RW(0) + 1); if (t) goto L_00309F20; }
SET64(4, (s64)(s32)0x3f800000);
SET64(3, RD(7) & 0xffff);
L_00309E98:;
wr32(c, (RW(29) + 300), RW(4));
SET32(2, RW(3) << 3);
wr32(c, (RW(29) + 272), RW(0));
SET32(2, RW(2) - RW(3));
wr32(c, (RW(29) + 276), RW(0));
SET32(6, RW(2) << 4);
wr32(c, (RW(29) + 280), RW(0));
SET64(2, (s32)rd32(c, (RW(20) + 0)));
c->f[4].u = rd32(c, (RW(29) + 504));
wr32(c, (RW(29) + 284), RW(4));
c->f[2].u = rd32(c, (RW(29) + 500));
c->f[0].u = rd32(c, (RW(29) + 496));
rd128(c, (RW(29) + 272) & ~15u, &c->r[3]);
SET32(5, RW(2) + RW(6));
SET32(7, RW(7) + 1);
c->f[5].u = rd32(c, (RW(5) + 24));
c->f[3].u = rd32(c, (RW(5) + 20));
c->f[1].u = rd32(c, (RW(5) + 16));
c->f[4].f = fpu(F(5) + F(4));
c->f[2].f = fpu(F(3) + F(2));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 296), c->f[4].u);
wr32(c, (RW(29) + 292), c->f[2].u);
wr32(c, (RW(29) + 288), c->f[0].u);
rd128(c, (RW(29) + 288) & ~15u, &c->r[2]);
wr128(c, (RW(5) + 16) & ~15u, &c->r[2]);
SET64(2, (s32)rd32(c, (RW(20) + 0)));
SET32(2, RW(2) + RW(6));
wr128(c, (RW(2) + 48) & ~15u, &c->r[3]);
SET64(2, rd16(c, (RW(20) + 4)));
SET64(2, RD(7) < RD(2));
if (RD(2) != RD(0)) { SET64(3, RD(7) & 0xffff); { POLL(); goto L_00309E98; } }
L_00309F20:;
SET64(2, (s64)(s32)0x3f800000);
c->f[8].u = rd32(c, (RW(29) + 612));
rd128(c, (RW(29) + 512) & ~15u, &c->r[4]);
c->f[0].u = rd32(c, (RW(29) + 608));
SET64(3, (s32)rd32(c, (RW(20) + 0)));
c->f[2].u = rd32(c, (RW(29) + 616));
c->facc = fpu(F(8) * F(8));
c->facc = fpu(c->facc + F(0) * F(0));
c->f[9].u = RW(0);
c->f[0].f = fpu(c->facc + F(2) * F(2));
c->fcc = F(9) == F(0);
c->f[1].u = RW(2);
{ int t = !c->fcc; wr128(c, (RW(3) + 16) & ~15u, &c->r[4]); if (t) goto L_00309FDC; }
SET64(2, (s32)rd32(c, (RW(20) + 16)));
SET64(6, RD(0) + RD(0));
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 144)));
SET64(2, (s32)rd32(c, (RW(4) + 160)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x309f78); SET32(5, RW(2) + 64); rt_call(c, t); }
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 240), RW(0));
wr32(c, (RW(29) + 252), RW(2));
c->f[4].u = rd32(c, (RW(29) + 608));
wr32(c, (RW(29) + 268), RW(2));
c->f[2].u = rd32(c, (RW(29) + 612));
SET64(2, (s32)rd32(c, (RW(20) + 16)));
c->f[0].u = rd32(c, (RW(29) + 616));
wr32(c, (RW(29) + 244), RW(0));
wr32(c, (RW(29) + 248), RW(0));
SET64(2, (s32)rd32(c, (RW(2) + 4)));
rd128(c, (RW(2) + 112) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 240) & ~15u, &c->r[2]);
c->f[5].u = rd32(c, (RW(29) + 240));
c->f[3].u = rd32(c, (RW(29) + 244));
c->f[1].u = rd32(c, (RW(29) + 248));
c->f[4].f = fpu(F(5) + F(4));
c->f[2].f = fpu(F(3) + F(2));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 256), c->f[4].u);
wr32(c, (RW(29) + 260), c->f[2].u);
wr32(c, (RW(29) + 264), c->f[0].u);
rd128(c, (RW(29) + 256) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 480) & ~15u, &c->r[2]); goto L_0030A098;
L_00309FDC:;
SET64(2, (s64)(s32)0x3fcc0000);
SET64(2, RD(2) | 0xcccd);
c->f[0].u = RW(2);
SET64(2, (s32)rd32(c, (RW(20) + 16)));
wr32(c, (RW(29) + 224), c->f[9].u);
wr32(c, (RW(29) + 228), c->f[9].u);
wr32(c, (RW(29) + 232), c->f[9].u);
SET64(3, (s32)rd32(c, (RW(2) + 0)));
wr32(c, (RW(29) + 236), c->f[1].u);
wr32(c, (RW(29) + 476), c->f[1].u);
wr32(c, (RW(29) + 220), c->f[1].u);
rd128(c, (RW(3) + 112) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 204), c->f[1].u);
SET64(2, (s32)rd32(c, (RW(2) + 4)));
wr32(c, (RW(29) + 464), c->f[9].u);
wr32(c, (RW(29) + 468), c->f[9].u);
wr128(c, (RW(29) + 224) & ~15u, &c->r[3]);
wr32(c, (RW(29) + 472), c->f[9].u);
c->f[6].u = rd32(c, (RW(29) + 228));
rd128(c, (RW(2) + 112) & ~15u, &c->r[2]);
c->f[1].u = rd32(c, (RW(29) + 232));
c->f[4].u = rd32(c, (RW(29) + 608));
c->f[6].f = fpu(F(6) + F(8));
wr128(c, (RW(29) + 464) & ~15u, &c->r[2]);
c->f[7].f = fpu(F(1) + F(2));
c->f[0].f = fpu(F(6) + F(0));
c->f[5].u = rd32(c, (RW(29) + 224));
c->f[1].u = rd32(c, (RW(29) + 472));
wr32(c, (RW(29) + 196), c->f[0].u);
c->f[2].u = rd32(c, (RW(29) + 468));
c->f[0].f = fpu(F(1) - F(7));
c->f[0].f = fpu(F(7) + F(0));
c->f[4].f = fpu(F(5) + F(4));
c->f[3].u = rd32(c, (RW(29) + 464));
wr32(c, (RW(29) + 216), c->f[0].u);
c->f[2].f = fpu(F(2) - F(6));
c->f[3].f = fpu(F(3) - F(4));
c->f[1].f = fpu(F(4) + F(9));
c->f[0].f = fpu(F(7) + F(9));
c->f[3].f = fpu(F(4) + F(3));
c->f[2].f = fpu(F(6) + F(2));
wr32(c, (RW(29) + 192), c->f[1].u);
wr32(c, (RW(29) + 200), c->f[0].u);
rd128(c, (RW(29) + 192) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 208), c->f[3].u);
wr32(c, (RW(29) + 212), c->f[2].u);
wr128(c, (RW(29) + 480) & ~15u, &c->r[2]);
L_0030A098:;
rd128(c, (RW(29) + 480) & ~15u, &c->r[3]);
c->f[12].u = c->f[20].u;
SET64(2, (s32)rd32(c, (RW(20) + 0)));
SET64(4, RD(20) + RD(0));
SET32(5, RW(29) + 528);
SET64(31, 0x30a0b4); wr128(c, (RW(2) + 64) & ~15u, &c->r[3]); MOD_F_0030A230(c);
SET64(31, 0x30a0bc); SET64(4, RD(20) + RD(0)); MOD_F_00309640(c);
L_0030A0BC:;
SET64(31, rd64(c, (RW(29) + 96)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 688); return;
}

void MOD_F_0030A0E0(Ctx *c) { /* func_0030A0E0 */
ENTER(0x30a0e0);
SET32(29, RW(29) + -32);
SET64(5, (s64)(s32)0x310000);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET64(31, 0x30a100); SET32(5, RW(5) + -19920); MOD_F_001022C0(c);
wr32(c, (RW(16) + 0), RW(0));
wr16(c, (RW(16) + 4), (u16)RW(0));
SET64(31, 0x30a110); SET64(4, (s32)rd32(c, (RW(16) + 16))); MOD_F_00100430(c);
wr32(c, (RW(16) + 16), RW(0));
wr32(c, (RW(16) + 12), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_0030A130(c); return;
}

void MOD_F_0030A130(Ctx *c) { /* func_0030A130 */
ENTER(0x30a130);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
SET64(21, RD(5) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(7) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(6) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(8) + RD(0));
SET64(17, RD(21) & 0xffff);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(2, RW(17) + 1);
SET64(16, RD(4) + RD(0));
SET64(31, 0x30a174); SET64(5, RD(2) & 0xffff); MOD_F_0030A4F0(c);
wr32(c, (RW(16) + 12), RW(19));
SET64(2, RD(17) + RD(0));
rd128(c, (RW(18) + 0) & ~15u, &c->r[3]);
SET32(4, RW(2) << 2);
SET64(31, 0x30a18c); wr128(c, (RW(16) + 32) & ~15u, &c->r[3]); MOD_F_00100530(c);
wr32(c, (RW(16) + 16), RW(2));
{ int t = RD(17) == RD(0); SET64(19, RD(0) + RD(0)); if (t) goto L_0030A208; }
{ int t = RD(17) == RD(0);  if (t) goto L_0030A208; }
SET64(18, RD(0) + RD(0));
L_0030A1A4:;
SET64(3, (s32)rd32(c, (RW(16) + 16)));
SET64(2, (s64)(s32)0x3f0000);
SET64(4, (s32)rd32(c, (RW(20) + 0)));
SET32(3, RW(3) + RW(18));
wr32(c, (RW(3) + 0), RW(4));
SET64(5, (s32)rd32(c, (RW(2) + -32176)));
SET64(2, (s32)rd32(c, (RW(16) + 16)));
SET32(2, RW(2) + RW(18));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x30a1d0); SET32(4, RW(2) + 166); MOD_F_0012A278(c);
{ int t = RD(2) == RD(0);  if (t) goto L_0030A1F0; }
SET64(3, (s32)rd32(c, (RW(16) + 16)));
SET32(4, RW(0) + 1);
SET32(3, RW(3) + RW(18));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
wr8(c, (RW(3) + 272), (u8)RW(4));
L_0030A1F0:;
SET32(19, RW(19) + 1);
SET64(3, RD(19) < RD(17));
SET32(20, RW(20) + 4);
{ int t = RD(3) != RD(0); SET32(18, RW(18) + 4); if (t) { POLL(); goto L_0030A1A4; } }
L_0030A208:;
SET64(31, rd64(c, (RW(29) + 96)));
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_0030A230(c); return;
}

void MOD_F_0030A230(Ctx *c) { /* func_0030A230 */
ENTER(0x30a230);
SET32(29, RW(29) + -144);
wr64(c, (RW(29) + 64), RD(31));
c->f[0].u = RW(0);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[20].u = c->f[12].u;
c->fcc = F(20) <= F(0);
{ int t = c->fcc; SET64(17, RD(5) + RD(0)); if (t) goto L_0030A460; }
SET64(4, rd16(c, (RW(18) + 4)));
{ int t = RSD(4) <= 0; SET64(16, RD(0) + RD(0)); if (t) goto L_0030A2F0; }
SET64(5, rd16(c, (RW(17) + 40)));
L_0030A270:;
SET64(4, RD(16) & 0xffff);
SET64(3, RSD(4) < RSD(5));
{ int t = RD(3) != RD(0); SET64(6, RD(0) + RD(0)); if (t) goto L_0030A2D8; }
{ int t = RD(16) == RD(0);  if (t) goto L_0030A2B0; }
{ int t = RD(4) == RD(5);  if (t) goto L_0030A2B0; }
SET32(3, RW(4) + -1);
SET64(2, (s32)rd32(c, (RW(18) + 0)));
SET64(4, RD(3) & 0xffff);
SET32(3, RW(4) << 3);
SET32(3, RW(3) - RW(4));
SET32(3, RW(3) << 4);
SET32(6, RW(2) + RW(3));
L_0030A2B0:;
SET64(4, RD(16) & 0xffff);
SET32(3, RW(4) << 3);
SET64(2, (s32)rd32(c, (RW(18) + 0)));
SET32(3, RW(3) - RW(4));
SET64(5, RD(17) + RD(0));
SET32(3, RW(3) << 4);
c->f[12].u = c->f[20].u;
SET64(31, 0x30a2d4); SET32(4, RW(2) + RW(3)); MOD_F_0030A6D0(c);
L_0030A2D8:;
SET64(4, rd16(c, (RW(18) + 4)));
SET32(3, RW(16) + 1);
SET64(16, RD(3) & 0xffff);
SET64(3, RSD(16) < RSD(4));
if (RD(3) != RD(0)) { SET64(5, rd16(c, (RW(17) + 40))); { POLL(); goto L_0030A270; } }
L_0030A2F0:;
SET32(3, RW(4) + -1);
SET64(1, RSD(3) < (s64)2);
{ int t = RD(1) != RD(0); SET64(17, RD(0) + (s64)1); if (t) goto L_0030A3B0; }
SET64(2, RD(17) & 0xffff);
L_0030A304:;
SET64(16, (s32)rd32(c, (RW(18) + 0)));
SET32(3, RW(2) + -1);
SET64(5, RD(3) & 0xffff);
SET32(2, RW(2) + 1);
SET64(3, RD(2) & 0xffff);
SET32(4, RW(5) << 3);
SET32(2, RW(3) << 3);
SET32(4, RW(4) - RW(5));
SET32(2, RW(2) - RW(3));
SET32(3, RW(4) << 4);
SET32(2, RW(2) << 4);
SET32(5, RW(16) + RW(3));
SET32(4, RW(29) + 128);
SET32(3, RW(16) + RW(2));
c->f[2].u = rd32(c, (RW(3) + 24));
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = rd32(c, (RW(5) + 24));
c->f[3].u = rd32(c, (RW(3) + 20));
c->f[1].u = rd32(c, (RW(3) + 16));
c->f[4].f = fpu(F(2) - F(0));
c->f[2].u = rd32(c, (RW(5) + 20));
c->f[0].u = rd32(c, (RW(5) + 16));
c->f[2].f = fpu(F(3) - F(2));
wr32(c, (RW(29) + 140), RW(2));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 136), c->f[4].u);
wr32(c, (RW(29) + 132), c->f[2].u);
SET64(31, 0x30a378); wr32(c, (RW(29) + 128), c->f[0].u); MOD_F_002AD0A0(c);
SET64(5, RD(17) & 0xffff);
SET32(3, RW(17) + 1);
SET32(4, RW(5) << 3);
rd128(c, (RW(29) + 128) & ~15u, &c->r[6]);
SET32(4, RW(4) - RW(5));
SET64(17, RD(3) & 0xffff);
SET32(3, RW(4) << 4);
SET32(3, RW(16) + RW(3));
wr128(c, (RW(3) + 32) & ~15u, &c->r[6]);
SET64(4, rd16(c, (RW(18) + 4)));
SET32(3, RW(4) + -1);
SET64(3, RSD(17) < RSD(3));
if (RD(3) != RD(0)) { SET64(2, RD(17) & 0xffff); { POLL(); goto L_0030A304; } }
L_0030A3B0:;
SET64(3, RSD(4) < (s64)2);
if (RD(3) != RD(0)) { SET64(31, rd64(c, (RW(29) + 64))); goto L_0030A464; }
SET64(16, (s32)rd32(c, (RW(18) + 0)));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 108), RW(2));
SET32(4, RW(29) + 80);
c->f[1].u = rd32(c, (RW(16) + 132));
c->f[0].u = rd32(c, (RW(16) + 20));
c->f[3].u = rd32(c, (RW(16) + 136));
c->f[2].u = rd32(c, (RW(16) + 24));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 100), c->f[0].u);
c->f[1].u = rd32(c, (RW(16) + 128));
c->f[0].u = rd32(c, (RW(16) + 16));
c->f[2].f = fpu(F(3) - F(2));
wr32(c, (RW(29) + 92), RW(2));
wr32(c, (RW(29) + 80), RW(0));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 84), RW(0));
wr32(c, (RW(29) + 88), RW(0));
wr32(c, (RW(29) + 104), c->f[2].u);
wr32(c, (RW(29) + 96), c->f[0].u);
rd128(c, (RW(29) + 96) & ~15u, &c->r[2]);
SET64(31, 0x30a418); wr128(c, (RW(29) + 80) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
rd128(c, (RW(29) + 80) & ~15u, &c->r[3]);
wr128(c, (RW(16) + 32) & ~15u, &c->r[3]);
SET64(3, rd16(c, (RW(18) + 4)));
SET64(7, (s32)rd32(c, (RW(18) + 0)));
SET32(4, RW(3) + -2);
SET64(6, RD(4) & 0xffff);
SET32(3, RW(3) + -1);
SET64(4, RD(3) & 0xffff);
SET32(5, RW(6) << 3);
SET32(3, RW(4) << 3);
SET32(5, RW(5) - RW(6));
SET32(3, RW(3) - RW(4));
SET32(4, RW(5) << 4);
SET32(3, RW(3) << 4);
SET32(4, RW(7) + RW(4));
SET32(3, RW(7) + RW(3));
rd128(c, (RW(4) + 32) & ~15u, &c->r[4]);
wr128(c, (RW(3) + 32) & ~15u, &c->r[4]);
L_0030A460:;
SET64(31, rd64(c, (RW(29) + 64)));
L_0030A464:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
MOD_F_0030A480(c); return;
}

void MOD_F_0030A480(Ctx *c) { /* func_0030A480 */
ENTER(0x30a480);
SET64(5, RD(5) & 0xffff);
SET64(2, (s32)rd32(c, (RW(4) + 0)));
SET32(3, RW(5) << 3);
SET32(3, RW(3) - RW(5));
SET32(3, RW(3) << 4);
SET32(2, RW(2) + RW(3)); return;
MOD_F_0030A4A0(c); return;
}

void MOD_F_0030A4A0(Ctx *c) { /* func_0030A4A0 */
ENTER(0x30a4a0);
SET64(3, rd16(c, (RW(4) + 4)));
{ int t = RSD(3) <= 0; SET64(8, RD(0) + RD(0)); if (t) goto L_0030A4E0; }
SET64(7, RD(8) & 0xffff);
L_0030A4B0:;
SET32(3, RW(8) + 1);
SET32(6, RW(7) << 3);
SET64(5, (s32)rd32(c, (RW(4) + 0)));
SET32(6, RW(6) - RW(7));
SET64(8, RD(3) & 0xffff);
SET32(3, RW(6) << 4);
SET32(3, RW(5) + RW(3));
wr32(c, (RW(3) + 0), c->f[12].u);
SET64(3, rd16(c, (RW(4) + 4)));
SET64(3, RSD(8) < RSD(3));
if (RD(3) != RD(0)) { SET64(7, RD(8) & 0xffff); { POLL(); goto L_0030A4B0; } }
L_0030A4E0:;
 return;
MOD_F_0030A4F0(c); return;
}

void MOD_F_0030A4F0(Ctx *c) { /* func_0030A4F0 */
ENTER(0x30a4f0);
SET32(29, RW(29) + -128);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(17, RD(19) & 0xffff);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(2, RW(17) << 3);
SET64(16, RD(0) + RD(0));
SET32(2, RW(2) - RW(17));
SET32(2, RW(2) << 4);
SET64(31, 0x30a530); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_0030A560; }
SET64(5, (s64)(s32)0x310000);
SET64(6, (s64)(s32)0x310000);
SET64(8, RD(17) + RD(0));
SET32(16, RW(0) + 1);
SET64(4, RD(18) + RD(0));
SET32(5, RW(5) + -19840);
SET32(6, RW(6) + -19920);
SET64(31, 0x30a55c); SET32(7, RW(0) + 112); MOD_F_00102580(c);
SET64(18, RD(2) + RD(0));
L_0030A560:;
wr32(c, (RW(20) + 0), RW(18));
wr16(c, (RW(20) + 4), (u16)RW(19));
SET64(8, rd16(c, (RW(20) + 4)));
{ int t = RSD(8) <= 0; SET64(9, RD(0) + RD(0)); if (t) goto L_0030A650; }
SET64(5, (s64)(s32)0x3f800000);
SET64(4, RD(9) & 0xffff);
L_0030A57C:;
SET64(6, (s32)rd32(c, (RW(20) + 0)));
SET32(3, RW(4) << 3);
wr32(c, (RW(29) + 112), RW(0));
SET32(3, RW(3) - RW(4));
wr32(c, (RW(29) + 116), RW(0));
SET32(7, RW(3) << 4);
wr32(c, (RW(29) + 120), RW(0));
wr32(c, (RW(29) + 124), RW(5));
SET32(6, RW(6) + RW(7));
wr32(c, (RW(29) + 96), RW(0));
wr32(c, (RW(29) + 100), RW(0));
wr32(c, (RW(29) + 104), RW(0));
wr32(c, (RW(29) + 108), RW(5));
rd128(c, (RW(29) + 112) & ~15u, &c->r[4]);
wr32(c, (RW(6) + 0), RW(5));
rd128(c, (RW(29) + 96) & ~15u, &c->r[3]);
wr128(c, (RW(6) + 16) & ~15u, &c->r[4]);
wr128(c, (RW(6) + 48) & ~15u, &c->r[3]);
wr16(c, (RW(6) + 96), (u16)RW(8));
{ int t = RSD(9) < 0; wr16(c, (RW(6) + 98), (u16)RW(9)); if (t) goto L_0030A5DC; }
c->f[0].u = RW(9);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_0030A5F8;
L_0030A5DC:;
SET32(4, RW(9) >> 1);
SET64(3, RD(9) & 0x1);
SET64(4, RD(4) | RD(3));
c->f[0].u = RW(4);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_0030A5F8:;
if (RSD(8) < 0) { SET32(4, RW(8) >> 1); goto L_0030A60C; }
c->f[0].u = RW(8);
c->f[0].f = (f32)(s32)c->f[0].u; goto L_0030A624;
L_0030A60C:;
SET64(3, RD(8) & 0x1);
SET64(4, RD(4) | RD(3));
c->f[0].u = RW(4);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) + F(0));
L_0030A624:;
c->f[0].f = fpu_div(F(1), F(0));
SET32(3, RW(9) + 1);
SET64(9, RD(3) & 0xffff);
wr32(c, (RW(6) + 100), c->f[0].u);
SET64(8, rd16(c, (RW(20) + 4)));
SET64(3, RSD(9) < RSD(8));
if (RD(3) != RD(0)) { SET64(4, RD(9) & 0xffff); { POLL(); goto L_0030A57C; } }
L_0030A650:;
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
}

void MOD_F_0030A670(Ctx *c) { /* func_0030A670 */
ENTER(0x30a670);
SET32(29, RW(29) + -32);
SET64(5, (s64)(s32)0x310000);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET64(31, 0x30a690); SET32(5, RW(5) + -19920); MOD_F_001022C0(c);
wr32(c, (RW(16) + 0), RW(0));
wr16(c, (RW(16) + 4), (u16)RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_0030A6B0(c); return;
}

void MOD_F_0030A6B0(Ctx *c) { /* func_0030A6B0 */
ENTER(0x30a6b0);
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + 552);
wr32(c, (RW(4) + 8), RW(2));
wr32(c, (RW(4) + 0), RW(0));
SET64(2, RD(4) + RD(0));
wr16(c, (RW(4) + 4), (u16)RW(0)); return;
MOD_F_0030A6D0(c); return;
}

static void MOD_B_0030A6D0(Ctx *c, u32 entry) { /* func_0030A6D0 */
ENTER(entry);
switch (entry) { case 0x30aa00: goto L_0030AA00; }
SET32(29, RW(29) + -624);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(6) + RD(0));
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
{ int t = RD(17) == RD(0); c->f[21].u = c->f[12].u; if (t) goto L_0030ACE8; }
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 608), RW(0));
wr32(c, (RW(29) + 620), RW(2));
wr32(c, (RW(29) + 612), RW(0));
wr32(c, (RW(29) + 616), RW(0));
rd128(c, (RW(19) + 16) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 608) & ~15u, &c->r[2]);
SET64(2, rd8(c, (RW(18) + 42)));
if (RD(2) != RD(0)) { c->f[12].u = rd32(c, (RW(19) + 100)); goto L_0030A760; }
c->f[1].u = rd32(c, (RW(18) + 16));
c->f[0].u = rd32(c, (RW(19) + 48));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(19) + 48), c->f[0].u);
c->f[1].u = rd32(c, (RW(18) + 20));
c->f[0].u = rd32(c, (RW(19) + 52));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(19) + 52), c->f[0].u);
c->f[1].u = rd32(c, (RW(18) + 24));
c->f[0].u = rd32(c, (RW(19) + 56));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(19) + 56), c->f[0].u); goto L_0030A7B8;
L_0030A760:;
SET32(4, RW(29) + 528);
SET64(31, 0x30a76c); SET32(5, RW(18) + 16); MOD_F_002ACC60(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 592), RW(0));
wr32(c, (RW(29) + 604), RW(2));
c->f[2].u = rd32(c, (RW(19) + 48));
rd128(c, (RW(29) + 528) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 596), RW(0));
wr32(c, (RW(29) + 600), RW(0));
wr128(c, (RW(29) + 592) & ~15u, &c->r[2]);
c->f[1].u = rd32(c, (RW(29) + 592));
c->f[0].u = rd32(c, (RW(29) + 600));
c->f[1].f = fpu(F(2) + F(1));
wr32(c, (RW(19) + 48), c->f[1].u);
c->f[2].u = rd32(c, (RW(18) + 20));
c->f[1].u = rd32(c, (RW(19) + 52));
c->f[1].f = fpu(F(1) + F(2));
wr32(c, (RW(19) + 52), c->f[1].u);
c->f[1].u = rd32(c, (RW(19) + 56));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(19) + 56), c->f[0].u);
L_0030A7B8:;
SET32(4, RW(29) + 496);
SET32(5, RW(19) + 48);
SET64(31, 0x30a7c8); c->f[12].u = c->f[21].u; MOD_F_002ACC60(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 512), RW(0));
c->f[6].u = RW(2);
wr32(c, (RW(29) + 524), RW(2));
wr32(c, (RW(29) + 572), RW(2));
c->f[3].u = rd32(c, (RW(19) + 16));
rd128(c, (RW(29) + 496) & ~15u, &c->r[2]);
c->f[7].u = RW(0);
wr32(c, (RW(29) + 516), RW(0));
wr32(c, (RW(29) + 520), RW(0));
wr128(c, (RW(29) + 512) & ~15u, &c->r[2]);
c->f[2].u = rd32(c, (RW(29) + 512));
wr32(c, (RW(29) + 560), RW(0));
c->f[1].u = rd32(c, (RW(29) + 516));
wr32(c, (RW(29) + 564), RW(0));
c->f[0].u = rd32(c, (RW(29) + 520));
wr32(c, (RW(29) + 568), RW(0));
c->f[2].f = fpu(F(3) + F(2));
wr32(c, (RW(19) + 16), c->f[2].u);
c->f[2].u = rd32(c, (RW(19) + 20));
c->f[1].f = fpu(F(2) + F(1));
wr32(c, (RW(19) + 20), c->f[1].u);
c->f[1].u = rd32(c, (RW(19) + 24));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(19) + 24), c->f[0].u);
c->f[0].u = rd32(c, (RW(18) + 0));
rd128(c, (RW(17) + 16) & ~15u, &c->r[2]);
rd128(c, (RW(19) + 16) & ~15u, &c->r[3]);
c->f[2].u = rd32(c, (RW(19) + 24));
c->f[20].u = rd32(c, (RW(19) + 0));
c->f[4].f = fpu(F(21) * F(0));
wr128(c, (RW(29) + 560) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(29) + 568));
c->f[21].f = fpu(F(21) * F(4));
c->f[5].f = fpu(F(2) - F(0));
c->f[3].u = rd32(c, (RW(29) + 564));
c->f[4].u = rd32(c, (RW(19) + 20));
c->f[1].u = rd32(c, (RW(29) + 560));
c->f[2].u = rd32(c, (RW(19) + 16));
c->f[3].f = fpu(F(4) - F(3));
c->f[2].f = fpu(F(2) - F(1));
c->facc = fpu(F(3) * F(3));
c->facc = fpu(c->facc + F(2) * F(2));
c->f[0].f = fpu(F(20) * F(20));
c->f[1].f = fpu(c->facc + F(5) * F(5));
c->fcc = F(1) <= F(0);
{ int t = c->fcc; wr128(c, (RW(29) + 576) & ~15u, &c->r[3]); if (t) goto L_0030A93C; }
wr32(c, (RW(29) + 416), c->f[2].u);
SET32(4, RW(29) + 112);
wr32(c, (RW(29) + 420), c->f[3].u);
wr32(c, (RW(29) + 424), c->f[5].u);
wr32(c, (RW(29) + 428), c->f[6].u);
rd128(c, (RW(29) + 416) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 124), c->f[6].u);
wr32(c, (RW(29) + 112), c->f[7].u);
wr32(c, (RW(29) + 116), c->f[7].u);
wr32(c, (RW(29) + 120), c->f[7].u);
SET64(31, 0x30a8b8); wr128(c, (RW(29) + 112) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 432), RW(0));
wr32(c, (RW(29) + 444), RW(2));
c->f[12].u = c->f[20].u;
rd128(c, (RW(29) + 112) & ~15u, &c->r[2]);
SET32(4, RW(29) + 448);
wr32(c, (RW(29) + 436), RW(0));
SET32(5, RW(29) + 432);
wr32(c, (RW(29) + 440), RW(0));
SET64(31, 0x30a8e4); wr128(c, (RW(29) + 432) & ~15u, &c->r[2]); MOD_F_002ACC60(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 464), RW(0));
wr32(c, (RW(29) + 476), RW(2));
c->f[4].u = rd32(c, (RW(29) + 560));
wr32(c, (RW(29) + 492), RW(2));
c->f[3].u = rd32(c, (RW(29) + 564));
rd128(c, (RW(29) + 448) & ~15u, &c->r[2]);
c->f[1].u = rd32(c, (RW(29) + 568));
wr32(c, (RW(29) + 468), RW(0));
wr32(c, (RW(29) + 472), RW(0));
wr128(c, (RW(29) + 464) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(29) + 464));
c->f[2].u = rd32(c, (RW(29) + 468));
c->f[4].f = fpu(F(4) + F(0));
c->f[0].u = rd32(c, (RW(29) + 472));
c->f[2].f = fpu(F(3) + F(2));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 480), c->f[4].u);
wr32(c, (RW(29) + 484), c->f[2].u);
wr32(c, (RW(29) + 488), c->f[0].u);
rd128(c, (RW(29) + 480) & ~15u, &c->r[2]);
wr128(c, (RW(19) + 16) & ~15u, &c->r[2]);
L_0030A93C:;
c->f[20].u = rd32(c, (RW(17) + 4));
c->f[0].u = RW(0);
c->fcc = F(20) < F(0);
{ int t = c->fcc; SET32(16, RW(17) + 64); if (t) goto L_0030AB34; }
c->f[3].u = rd32(c, (RW(19) + 24));
SET64(2, (s64)(s32)0x3f800000);
c->f[2].u = rd32(c, (RW(16) + 8));
SET32(4, RW(29) + 160);
c->f[1].u = rd32(c, (RW(19) + 20));
c->f[0].u = rd32(c, (RW(16) + 4));
c->f[3].f = fpu(F(3) - F(2));
c->f[2].f = fpu(F(1) - F(0));
c->f[1].u = rd32(c, (RW(19) + 16));
c->f[0].u = rd32(c, (RW(16) + 0));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 172), RW(2));
wr32(c, (RW(29) + 164), c->f[2].u);
wr32(c, (RW(29) + 168), c->f[3].u);
SET64(31, 0x30a994); wr32(c, (RW(29) + 160), c->f[0].u); MOD_F_002ACFD0(c);
c->fcc = F(0) <= F(20);
if (c->fcc) { c->f[0].u = rd32(c, (RW(19) + 4)); goto L_0030AB38; }
c->f[1].u = rd32(c, (RW(19) + 20));
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = rd32(c, (RW(16) + 4));
wr32(c, (RW(29) + 364), RW(2));
c->f[3].u = rd32(c, (RW(19) + 24));
SET32(4, RW(29) + 144);
c->f[2].u = rd32(c, (RW(16) + 8));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 356), c->f[0].u);
c->f[1].u = rd32(c, (RW(19) + 16));
c->f[0].u = rd32(c, (RW(16) + 0));
c->f[2].f = fpu(F(3) - F(2));
wr32(c, (RW(29) + 156), RW(2));
wr32(c, (RW(29) + 144), RW(0));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 148), RW(0));
wr32(c, (RW(29) + 152), RW(0));
wr32(c, (RW(29) + 360), c->f[2].u);
wr32(c, (RW(29) + 352), c->f[0].u);
rd128(c, (RW(29) + 352) & ~15u, &c->r[2]);
SET64(31, 0x30a9f8); wr128(c, (RW(29) + 144) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 368), RW(0));
L_0030AA00:;
wr32(c, (RW(29) + 380), RW(2));
c->f[12].u = c->f[20].u;
rd128(c, (RW(29) + 144) & ~15u, &c->r[2]);
SET32(4, RW(29) + 384);
wr32(c, (RW(29) + 372), RW(0));
SET32(5, RW(29) + 368);
wr32(c, (RW(29) + 376), RW(0));
SET64(31, 0x30aa24); wr128(c, (RW(29) + 368) & ~15u, &c->r[2]); MOD_F_002ACC60(c);
rd128(c, (RW(29) + 384) & ~15u, &c->r[2]);
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 400), RW(0));
c->f[1].u = rd32(c, (RW(16) + 8));
wr32(c, (RW(29) + 404), RW(0));
c->f[6].u = rd32(c, (RW(16) + 4));
wr32(c, (RW(29) + 408), RW(0));
c->f[4].u = rd32(c, (RW(16) + 0));
wr32(c, (RW(29) + 412), RW(3));
c->f[20].u = rd32(c, (RW(19) + 0));
wr128(c, (RW(29) + 400) & ~15u, &c->r[2]);
c->f[2].u = rd32(c, (RW(29) + 560));
c->f[0].u = rd32(c, (RW(29) + 408));
wr32(c, (RW(29) + 284), RW(3));
c->f[5].u = rd32(c, (RW(29) + 404));
wr32(c, (RW(29) + 108), RW(3));
c->f[3].u = rd32(c, (RW(29) + 400));
wr32(c, (RW(29) + 96), RW(0));
c->f[7].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 100), RW(0));
wr32(c, (RW(29) + 104), RW(0));
SET32(4, RW(29) + 96);
c->f[3].f = fpu(F(4) + F(3));
c->f[0].u = rd32(c, (RW(29) + 568));
c->f[2].f = fpu(F(3) - F(2));
c->f[0].f = fpu(F(7) - F(0));
c->f[5].f = fpu(F(6) + F(5));
c->f[1].u = rd32(c, (RW(29) + 564));
wr32(c, (RW(29) + 272), c->f[2].u);
wr32(c, (RW(29) + 280), c->f[0].u);
c->f[1].f = fpu(F(5) - F(1));
wr32(c, (RW(29) + 276), c->f[1].u);
rd128(c, (RW(29) + 272) & ~15u, &c->r[2]);
SET64(31, 0x30aab0); wr128(c, (RW(29) + 96) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 288), RW(0));
wr32(c, (RW(29) + 300), RW(2));
c->f[12].u = c->f[20].u;
rd128(c, (RW(29) + 96) & ~15u, &c->r[2]);
SET32(4, RW(29) + 304);
wr32(c, (RW(29) + 292), RW(0));
SET32(5, RW(29) + 288);
wr32(c, (RW(29) + 296), RW(0));
SET64(31, 0x30aadc); wr128(c, (RW(29) + 288) & ~15u, &c->r[2]); MOD_F_002ACC60(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 320), RW(0));
wr32(c, (RW(29) + 332), RW(2));
c->f[4].u = rd32(c, (RW(29) + 560));
wr32(c, (RW(29) + 348), RW(2));
c->f[3].u = rd32(c, (RW(29) + 564));
rd128(c, (RW(29) + 304) & ~15u, &c->r[2]);
c->f[1].u = rd32(c, (RW(29) + 568));
wr32(c, (RW(29) + 324), RW(0));
wr32(c, (RW(29) + 328), RW(0));
wr128(c, (RW(29) + 320) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(29) + 320));
c->f[2].u = rd32(c, (RW(29) + 324));
c->f[4].f = fpu(F(4) + F(0));
c->f[0].u = rd32(c, (RW(29) + 328));
c->f[2].f = fpu(F(3) + F(2));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 336), c->f[4].u);
wr32(c, (RW(29) + 340), c->f[2].u);
wr32(c, (RW(29) + 344), c->f[0].u);
rd128(c, (RW(29) + 336) & ~15u, &c->r[2]);
wr128(c, (RW(19) + 16) & ~15u, &c->r[2]);
L_0030AB34:;
c->f[0].u = rd32(c, (RW(19) + 4));
L_0030AB38:;
c->f[6].u = RW(0);
c->fcc = F(0) < F(6);
if (c->fcc) { SET64(2, rd8(c, (RW(19) + 8))); goto L_0030AC30; }
c->f[4].u = rd32(c, (RW(29) + 568));
SET64(2, (s64)(s32)0x3f800000);
c->f[5].u = rd32(c, (RW(19) + 24));
wr32(c, (RW(29) + 220), RW(2));
c->f[2].u = rd32(c, (RW(29) + 564));
SET32(4, RW(29) + 128);
c->f[3].u = rd32(c, (RW(19) + 20));
c->f[4].f = fpu(F(5) - F(4));
c->f[2].f = fpu(F(3) - F(2));
c->f[0].u = rd32(c, (RW(29) + 560));
c->f[1].u = rd32(c, (RW(19) + 16));
c->f[20].u = rd32(c, (RW(19) + 0));
wr32(c, (RW(29) + 216), c->f[4].u);
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 140), RW(2));
wr32(c, (RW(29) + 212), c->f[2].u);
wr32(c, (RW(29) + 208), c->f[0].u);
rd128(c, (RW(29) + 208) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 128), c->f[6].u);
wr32(c, (RW(29) + 132), c->f[6].u);
wr32(c, (RW(29) + 136), c->f[6].u);
SET64(31, 0x30aba8); wr128(c, (RW(29) + 128) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 224), RW(0));
wr32(c, (RW(29) + 236), RW(2));
c->f[12].u = c->f[20].u;
rd128(c, (RW(29) + 128) & ~15u, &c->r[2]);
SET32(4, RW(29) + 240);
wr32(c, (RW(29) + 228), RW(0));
SET32(5, RW(29) + 224);
wr32(c, (RW(29) + 232), RW(0));
SET64(31, 0x30abd4); wr128(c, (RW(29) + 224) & ~15u, &c->r[2]); MOD_F_002ACC60(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 256), RW(0));
wr32(c, (RW(29) + 268), RW(2));
c->f[5].u = rd32(c, (RW(19) + 24));
wr32(c, (RW(29) + 556), RW(2));
c->f[3].u = rd32(c, (RW(19) + 20));
rd128(c, (RW(29) + 240) & ~15u, &c->r[2]);
c->f[1].u = rd32(c, (RW(19) + 16));
wr32(c, (RW(29) + 260), RW(0));
wr32(c, (RW(29) + 264), RW(0));
wr128(c, (RW(29) + 256) & ~15u, &c->r[2]);
c->f[4].u = rd32(c, (RW(29) + 264));
c->f[2].u = rd32(c, (RW(29) + 260));
c->f[0].u = rd32(c, (RW(29) + 256));
c->f[4].f = fpu(F(5) + F(4));
c->f[2].f = fpu(F(3) + F(2));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 552), c->f[4].u);
wr32(c, (RW(29) + 548), c->f[2].u);
wr32(c, (RW(29) + 544), c->f[0].u);
rd128(c, (RW(29) + 544) & ~15u, &c->r[2]);
wr128(c, (RW(19) + 64) & ~15u, &c->r[2]);
SET64(2, rd8(c, (RW(19) + 8)));
L_0030AC30:;
if (RD(2) == RD(0)) { c->f[1].u = rd32(c, (RW(18) + 36)); goto L_0030AC54; }
c->f[12].u = c->f[21].u;
SET64(4, RD(19) + RD(0));
SET32(5, RW(29) + 608);
SET32(6, RW(19) + 16);
SET64(31, 0x30ac50); SET64(7, RD(18) + RD(0)); MOD_F_0030AD10(c);
c->f[1].u = rd32(c, (RW(18) + 36));
L_0030AC54:;
c->f[0].u = rd32(c, (RW(19) + 20));
c->fcc = F(0) <= F(1);
if (c->fcc) { c->f[5].u = rd32(c, (RW(19) + 24)); goto L_0030AC6C; }
wr32(c, (RW(19) + 20), c->f[1].u);
c->f[5].u = rd32(c, (RW(19) + 24));
L_0030AC6C:;
SET32(4, RW(29) + 176);
c->f[4].u = rd32(c, (RW(29) + 584));
c->f[3].u = rd32(c, (RW(17) + 56));
c->f[0].u = rd32(c, (RW(29) + 580));
c->f[4].f = fpu(F(5) - F(4));
c->f[5].f = fpu(F(3) + F(4));
c->f[2].u = rd32(c, (RW(19) + 20));
c->f[1].u = rd32(c, (RW(29) + 576));
c->f[3].u = rd32(c, (RW(17) + 52));
c->f[4].f = fpu(F(2) - F(0));
c->f[2].u = rd32(c, (RW(19) + 16));
c->f[0].u = rd32(c, (RW(17) + 48));
c->f[3].f = fpu(F(3) + F(4));
c->f[1].f = fpu(F(2) - F(1));
c->f[1].f = fpu(F(0) + F(1));
c->f[0].u = rd32(c, (RW(19) + 48));
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(19) + 48), c->f[0].u);
c->f[0].u = rd32(c, (RW(19) + 52));
c->f[0].f = fpu(F(0) + F(3));
wr32(c, (RW(19) + 52), c->f[0].u);
c->f[0].u = rd32(c, (RW(19) + 56));
c->f[0].f = fpu(F(0) + F(5));
wr32(c, (RW(19) + 56), c->f[0].u);
c->f[12].u = rd32(c, (RW(18) + 32));
SET64(31, 0x30acd8); SET32(5, RW(19) + 48); MOD_F_002ACC60(c);
rd128(c, (RW(29) + 176) & ~15u, &c->r[3]);
wr128(c, (RW(19) + 48) & ~15u, &c->r[3]);
c->f[0].u = rd32(c, (RW(28) + -30912));
wr32(c, (RW(19) + 60), c->f[0].u);
L_0030ACE8:;
SET64(31, rd64(c, (RW(29) + 80)));
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 624); return;
MOD_F_0030AD10(c); return;
}
void MOD_F_0030A6D0(Ctx *c) { MOD_B_0030A6D0(c, 0x30a6d0); }
void MOD_F_0030AA00(Ctx *c) { MOD_B_0030A6D0(c, 0x30aa00); }

static void MOD_B_0030AD10(Ctx *c, u32 entry) { /* func_0030AD10 */
ENTER(entry);
switch (entry) { case 0x30b000: goto L_0030B000; }
SET32(29, RW(29) + -336);
SET64(3, (s64)(s32)0x3f800000);
wr64(c, (RW(29) + 80), RD(31));
SET64(2, (s64)(s32)0xbf800000);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET32(5, RW(29) + 320);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(7) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET32(4, RW(29) + 176);
c->f[20].u = c->f[12].u;
wr32(c, (RW(29) + 320), RW(0));
wr32(c, (RW(29) + 324), RW(0));
c->f[12].u = RW(2);
wr32(c, (RW(29) + 328), RW(0));
wr32(c, (RW(29) + 332), RW(3));
rd128(c, (RW(17) + 64) & ~15u, &c->r[2]);
SET64(31, 0x30ad6c); wr128(c, (RW(29) + 320) & ~15u, &c->r[2]); MOD_F_002ACC60(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 304), RW(0));
wr32(c, (RW(29) + 316), RW(2));
SET32(4, RW(29) + 144);
SET64(2, (s64)(s32)0x41a00000);
wr32(c, (RW(29) + 308), RW(0));
c->f[12].u = RW(2);
wr32(c, (RW(29) + 312), RW(0));
rd128(c, (RW(29) + 176) & ~15u, &c->r[2]);
SET32(5, RW(29) + 304);
SET64(31, 0x30ad9c); wr128(c, (RW(29) + 304) & ~15u, &c->r[2]); MOD_F_002ACC60(c);
rd128(c, (RW(29) + 144) & ~15u, &c->r[4]);
SET64(5, (s64)(s32)0x3f800000);
SET32(2, RW(29) + 240);
wr32(c, (RW(29) + 160), RW(0));
wr32(c, (RW(29) + 164), RW(0));
SET32(6, RW(2) + 16);
wr32(c, (RW(29) + 168), RW(0));
SET32(3, RW(29) + 272);
wr32(c, (RW(29) + 172), RW(5));
c->f[5].u = rd32(c, (RW(18) + 8));
wr128(c, (RW(29) + 160) & ~15u, &c->r[4]);
c->f[3].u = rd32(c, (RW(18) + 4));
c->f[4].u = rd32(c, (RW(29) + 168));
rd128(c, (RW(18) + 0) & ~15u, &c->r[2]);
c->f[1].u = rd32(c, (RW(18) + 0));
SET64(1, RD(6) < RD(3));
c->f[2].u = rd32(c, (RW(29) + 164));
wr32(c, (RW(29) + 300), RW(5));
c->f[0].u = rd32(c, (RW(29) + 160));
wr128(c, (RW(29) + 272) & ~15u, &c->r[2]);
c->f[4].f = fpu(F(5) + F(4));
wr32(c, (RW(29) + 240), RW(0));
wr32(c, (RW(29) + 244), RW(0));
wr32(c, (RW(29) + 248), RW(0));
wr32(c, (RW(29) + 252), RW(5));
c->f[2].f = fpu(F(3) + F(2));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 296), c->f[4].u);
wr32(c, (RW(29) + 292), c->f[2].u);
{ int t = RD(1) == RD(0); wr32(c, (RW(29) + 288), c->f[0].u); if (t) goto L_0030AE48; }
SET64(1, RD(6) < RD(3));
{ int t = RD(1) == RD(0);  if (t) goto L_0030AE48; }
wr32(c, (RW(6) + 0), RW(0));
L_0030AE28:;
wr32(c, (RW(6) + 4), RW(0));
wr32(c, (RW(6) + 8), RW(0));
wr32(c, (RW(6) + 12), RW(5));
SET32(6, RW(6) + 16);
SET64(2, RD(6) < RD(3));
if (RD(2) != RD(0)) { wr32(c, (RW(6) + 0), RW(0)); { POLL(); goto L_0030AE28; } }
L_0030AE48:;
rd128(c, (RW(29) + 272) & ~15u, &c->r[2]);
rd128(c, (RW(29) + 288) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 256) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 240) & ~15u, &c->r[3]);
wr128(c, (RW(29) + 224) & ~15u, &c->r[2]);
SET64(2, (s32)rd32(c, (RW(17) + 52)));
{ int t = RD(2) == RD(0);  if (t) goto L_0030AF70; }
SET64(2, rd16(c, (RW(17) + 60)));
SET64(1, RSD(2) < (s64)3);
{ int t = RD(1) != RD(0); SET64(16, RD(0) + (s64)2); if (t) goto L_0030AF70; }
SET64(5, RD(16) & 0xffff);
L_0030AE7C:;
SET64(4, (s64)(s32)0x40600000);
SET32(2, RW(5) << 2);
SET64(3, (s32)rd32(c, (RW(17) + 52)));
SET32(2, RW(2) + RW(5));
SET32(6, RW(2) << 2);
SET32(5, RW(5) << 4);
SET32(6, RW(3) + RW(6));
SET64(2, (s32)rd32(c, (RW(17) + 56)));
c->f[0].u = rd32(c, (RW(6) + 12));
SET64(3, (s64)(s32)0x3f800000);
c->f[1].u = RW(4);
SET32(2, RW(2) + RW(5));
SET32(4, RW(29) + 240);
c->f[12].f = fpu(F(1) * F(0));
wr32(c, (RW(29) + 208), RW(0));
wr32(c, (RW(29) + 212), RW(0));
SET32(5, RW(29) + 208);
wr32(c, (RW(29) + 216), RW(0));
SET32(6, RW(29) + 192);
wr32(c, (RW(29) + 220), RW(3));
rd128(c, (RW(2) + 0) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 208) & ~15u, &c->r[2]);
wr32(c, (RW(29) + 204), RW(3));
wr32(c, (RW(29) + 192), RW(0));
wr32(c, (RW(29) + 196), RW(0));
SET64(31, 0x30aee8); wr32(c, (RW(29) + 200), RW(0)); MOD_F_00149560(c);
{ int t = RD(2) == RD(0);  if (t) goto L_0030AF58; }
c->f[6].u = rd32(c, (RW(29) + 292));
c->f[0].u = rd32(c, (RW(29) + 228));
c->f[8].u = rd32(c, (RW(29) + 288));
c->f[1].u = rd32(c, (RW(29) + 224));
c->f[3].f = fpu(F(0) - F(6));
c->f[7].f = fpu(F(1) - F(8));
c->facc = fpu(F(3) * F(3));
c->f[2].u = rd32(c, (RW(29) + 192));
c->f[1].u = rd32(c, (RW(29) + 196));
c->f[5].u = rd32(c, (RW(29) + 296));
c->f[3].f = fpu(F(2) - F(8));
c->f[0].u = rd32(c, (RW(29) + 200));
c->f[2].f = fpu(F(1) - F(6));
c->f[4].u = rd32(c, (RW(29) + 232));
c->facc = fpu(c->facc + F(7) * F(7));
c->f[0].f = fpu(F(0) - F(5));
c->f[1].f = fpu(F(4) - F(5));
c->f[1].f = fpu(c->facc + F(1) * F(1));
c->facc = fpu(F(2) * F(2));
c->facc = fpu(c->facc + F(3) * F(3));
c->f[0].f = fpu(c->facc + F(0) * F(0));
c->fcc = F(1) <= F(0);
{ int t = c->fcc;  if (t) goto L_0030AF58; }
rd128(c, (RW(29) + 192) & ~15u, &c->r[2]);
wr128(c, (RW(29) + 224) & ~15u, &c->r[2]);
L_0030AF58:;
SET32(2, RW(16) + 1);
SET64(16, RD(2) & 0xffff);
SET64(2, rd16(c, (RW(17) + 60)));
SET64(2, RSD(16) < RSD(2));
if (RD(2) != RD(0)) { SET64(5, RD(16) & 0xffff); { POLL(); goto L_0030AE7C; } }
L_0030AF70:;
SET64(2, (s64)(s32)0x3e800000);
c->f[4].u = rd32(c, (RW(29) + 232));
SET64(3, (s64)(s32)0x3f800000);
c->f[5].u = rd32(c, (RW(18) + 8));
SET32(4, RW(29) + 112);
c->f[2].u = rd32(c, (RW(29) + 228));
SET32(5, RW(29) + 96);
c->f[3].u = rd32(c, (RW(18) + 4));
c->f[0].u = rd32(c, (RW(18) + 0));
c->f[1].u = rd32(c, (RW(29) + 224));
c->f[4].f = fpu(F(4) - F(5));
wr32(c, (RW(29) + 108), RW(3));
c->f[2].f = fpu(F(2) - F(3));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 104), c->f[4].u);
wr32(c, (RW(29) + 100), c->f[2].u);
c->f[12].u = RW(2);
SET64(31, 0x30afbc); wr32(c, (RW(29) + 96), c->f[0].u); MOD_F_002ACC60(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 128), RW(0));
wr32(c, (RW(29) + 140), RW(2));
c->f[3].u = rd32(c, (RW(18) + 0));
rd128(c, (RW(29) + 112) & ~15u, &c->r[2]);
SET64(4, RD(19) + RD(0));
wr32(c, (RW(29) + 132), RW(0));
c->f[12].u = c->f[20].u;
wr32(c, (RW(29) + 136), RW(0));
SET64(6, RD(17) + RD(0));
wr128(c, (RW(29) + 128) & ~15u, &c->r[2]);
SET64(5, RD(18) + RD(0));
c->f[2].u = rd32(c, (RW(29) + 128));
c->f[1].u = rd32(c, (RW(29) + 132));
c->f[0].u = rd32(c, (RW(29) + 136));
c->f[2].f = fpu(F(3) + F(2));
wr32(c, (RW(18) + 0), c->f[2].u);
L_0030B000:;
c->f[2].u = rd32(c, (RW(18) + 4));
c->f[1].f = fpu(F(2) + F(1));
wr32(c, (RW(18) + 4), c->f[1].u);
c->f[1].u = rd32(c, (RW(18) + 8));
c->f[0].f = fpu(F(1) + F(0));
SET64(31, 0x30b01c); wr32(c, (RW(18) + 8), c->f[0].u); MOD_F_0030B040(c);
SET64(31, rd64(c, (RW(29) + 80)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 336); return;
MOD_F_0030B040(c); return;
}
void MOD_F_0030AD10(Ctx *c) { MOD_B_0030AD10(c, 0x30ad10); }
void MOD_F_0030B000(Ctx *c) { MOD_B_0030AD10(c, 0x30b000); }

void MOD_F_0030B040(Ctx *c) { /* func_0030B040 */
ENTER(0x30b040);
SET32(29, RW(29) + -224);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(3, (s32)rd32(c, (RW(6) + 52)));
{ int t = RD(3) == RD(0); SET64(18, RD(6) + RD(0)); if (t) goto L_0030B210; }
SET64(17, RD(0) + RD(0));
L_0030B070:;
SET64(3, rd16(c, (RW(18) + 60)));
SET64(1, RSD(3) < (s64)3);
{ int t = RD(1) != RD(0); SET64(16, RD(0) + (s64)2); if (t) goto L_0030B210; }
L_0030B080:;
SET64(3, RD(16) & 0xffff);
SET32(2, RW(3) << 2);
SET32(5, RW(3) << 4);
SET32(2, RW(2) + RW(3));
wr32(c, (RW(29) + 208), RW(0));
SET32(6, RW(2) << 2);
SET64(3, (s64)(s32)0x3f800000);
SET64(2, (s32)rd32(c, (RW(18) + 56)));
c->f[4].u = rd32(c, (RW(19) + 8));
SET64(4, (s32)rd32(c, (RW(18) + 52)));
c->f[3].u = rd32(c, (RW(19) + 4));
wr32(c, (RW(29) + 212), RW(0));
c->f[1].u = rd32(c, (RW(19) + 0));
SET32(2, RW(2) + RW(5));
wr32(c, (RW(29) + 216), RW(0));
rd128(c, (RW(2) + 0) & ~15u, &c->r[2]);
SET32(6, RW(4) + RW(6));
wr32(c, (RW(29) + 220), RW(3));
c->f[20].u = rd32(c, (RW(6) + 12));
SET32(4, RW(29) + 112);
wr128(c, (RW(29) + 208) & ~15u, &c->r[2]);
c->f[0].u = rd32(c, (RW(29) + 216));
wr32(c, (RW(29) + 124), RW(3));
c->f[2].u = rd32(c, (RW(29) + 212));
c->f[4].f = fpu(F(4) - F(0));
c->f[0].u = rd32(c, (RW(29) + 208));
c->f[2].f = fpu(F(3) - F(2));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 120), c->f[4].u);
wr32(c, (RW(29) + 116), c->f[2].u);
SET64(31, 0x30b100); wr32(c, (RW(29) + 112), c->f[0].u); MOD_F_002ACFD0(c);
c->fcc = F(0) < F(20);
{ int t = !c->fcc;  if (t) goto L_0030B1F8; }
c->f[5].u = rd32(c, (RW(19) + 8));
SET64(2, (s64)(s32)0x3f800000);
c->f[4].u = rd32(c, (RW(29) + 216));
wr32(c, (RW(29) + 140), RW(2));
c->f[3].u = rd32(c, (RW(19) + 4));
SET32(4, RW(29) + 96);
c->f[1].u = rd32(c, (RW(19) + 0));
c->f[2].u = rd32(c, (RW(29) + 212));
c->f[0].u = rd32(c, (RW(29) + 208));
c->f[4].f = fpu(F(5) - F(4));
wr32(c, (RW(29) + 108), RW(2));
wr32(c, (RW(29) + 96), RW(0));
wr32(c, (RW(29) + 100), RW(0));
wr32(c, (RW(29) + 104), RW(0));
c->f[2].f = fpu(F(3) - F(2));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(29) + 136), c->f[4].u);
wr32(c, (RW(29) + 132), c->f[2].u);
wr32(c, (RW(29) + 128), c->f[0].u);
rd128(c, (RW(29) + 128) & ~15u, &c->r[2]);
SET64(31, 0x30b164); wr128(c, (RW(29) + 96) & ~15u, &c->r[2]); MOD_F_002AD0A0(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 144), RW(0));
wr32(c, (RW(29) + 156), RW(2));
c->f[12].u = c->f[20].u;
rd128(c, (RW(29) + 96) & ~15u, &c->r[2]);
SET32(4, RW(29) + 160);
wr32(c, (RW(29) + 148), RW(0));
SET32(5, RW(29) + 144);
wr32(c, (RW(29) + 152), RW(0));
SET64(31, 0x30b190); wr128(c, (RW(29) + 144) & ~15u, &c->r[2]); MOD_F_002ACC60(c);
SET64(4, (s64)(s32)0x3f800000);
SET32(17, RW(17) + 1);
wr32(c, (RW(29) + 188), RW(4));
c->f[4].u = rd32(c, (RW(29) + 208));
wr32(c, (RW(29) + 204), RW(4));
c->f[3].u = rd32(c, (RW(29) + 212));
rd128(c, (RW(29) + 160) & ~15u, &c->r[4]);
c->f[1].u = rd32(c, (RW(29) + 216));
wr32(c, (RW(29) + 176), RW(0));
SET64(3, RD(17) < (u64)(s64)20);
wr32(c, (RW(29) + 180), RW(0));
wr32(c, (RW(29) + 184), RW(0));
wr128(c, (RW(29) + 176) & ~15u, &c->r[4]);
c->f[0].u = rd32(c, (RW(29) + 176));
c->f[2].u = rd32(c, (RW(29) + 180));
c->f[4].f = fpu(F(4) + F(0));
c->f[0].u = rd32(c, (RW(29) + 184));
c->f[2].f = fpu(F(3) + F(2));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(29) + 192), c->f[4].u);
wr32(c, (RW(29) + 196), c->f[2].u);
wr32(c, (RW(29) + 200), c->f[0].u);
rd128(c, (RW(29) + 192) & ~15u, &c->r[4]);
{ int t = RD(3) != RD(0); wr128(c, (RW(19) + 0) & ~15u, &c->r[4]); if (t) { POLL(); goto L_0030B070; } }
L_0030B1F8:;
SET32(3, RW(16) + 1);
SET64(16, RD(3) & 0xffff);
SET64(3, rd16(c, (RW(18) + 60)));
SET64(3, RSD(16) < RSD(3));
{ int t = RD(3) != RD(0);  if (t) { POLL(); goto L_0030B080; } }
L_0030B210:;
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 224); return;
}

void MOD_F_0030B230(Ctx *c) { /* func_0030B230 */
ENTER(0x30b230);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
if (RD(16) == RD(0)) { SET64(2, RD(16) + RD(0)); goto L_0030B26C; }
SET64(2, RD(5) << 48);
SET64(3, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -11528);
SET64(2, RSD(2) >> 48);
{ int t = RSD(2) <= 0; wr32(c, (RW(16) + 104), RW(3)); if (t) goto L_0030B268; }
SET64(31, 0x30b268);  MOD_F_001004B0(c);
L_0030B268:;
SET64(2, RD(16) + RD(0));
L_0030B26C:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_0030B280(c); return;
}

void MOD_F_0030B280(Ctx *c) { /* func_0030B280 */
ENTER(0x30b280);
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x3f800000);
SET32(2, RW(2) + -11528);
wr32(c, (RW(4) + 104), RW(2));
SET64(2, (s64)(s32)0xbf800000);
wr32(c, (RW(4) + 0), RW(0));
wr32(c, (RW(4) + 4), RW(2));
wr8(c, (RW(4) + 8), (u8)RW(0));
SET64(2, RD(4) + RD(0));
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
wr32(c, (RW(4) + 60), RW(3));
wr32(c, (RW(4) + 64), RW(0));
wr32(c, (RW(4) + 68), RW(0));
wr32(c, (RW(4) + 72), RW(0));
wr32(c, (RW(4) + 76), RW(3));
wr32(c, (RW(4) + 80), RW(0));
wr32(c, (RW(4) + 84), RW(0));
wr32(c, (RW(4) + 88), RW(0));
wr32(c, (RW(4) + 92), RW(3)); return;
MOD_F_0030B300(c); return;
}

void MOD_F_0030B300(Ctx *c) { /* func_0030B300 */
ENTER(0x30b300);
SET32(29, RW(29) + -144);
SET64(12, RD(0) & 0x1);
wr128(c, (RW(29) + 128) & ~15u, &c->r[30]);
SET64(11, RD(0) + (s64)2);
wr128(c, (RW(29) + 112) & ~15u, &c->r[23]);
SET32(9, RW(0) + -29);
wr128(c, (RW(29) + 96) & ~15u, &c->r[22]);
SET64(10, RD(0) + (s64)4);
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
SET32(22, RW(0) + -2);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
SET32(7, RW(0) + -33);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET32(20, RW(0) + -3);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(8, RD(0) + (s64)32);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET32(6, RW(0) + -65);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(19, (s64)(s32)0xff800000);
SET64(3, rd8(c, (RW(4) + 0)));
SET32(17, RW(0) + -129);
SET32(18, RW(12) << 7);
SET64(21, RD(0) + (s64)1);
SET32(16, RW(12) << 1);
SET32(23, RW(0) + -13);
SET64(3, RD(3) & RD(22));
SET32(24, RW(0) + -512);
SET64(3, RD(3) | RD(12));
SET64(30, RD(0) + (s64)128);
wr8(c, (RW(4) + 0), (u8)RW(3));
SET32(15, RW(0) + -127);
SET64(5, rd8(c, (RW(4) + 0)));
SET64(3, RD(0) + (s64)64);
SET64(12, RD(0) & 0x7ff);
SET64(1, (s64)(s32)0x30000);
SET64(5, RD(5) & RD(20));
SET64(5, RD(5) | RD(11));
wr8(c, (RW(4) + 0), (u8)RW(5));
SET64(11, rd8(c, (RW(4) + 0)));
SET64(5, RD(0) & 0x3);
SET32(25, RW(5) << 2);
SET32(5, RW(5) << 3);
SET64(9, RD(11) & RD(9));
SET64(9, RD(9) | RD(10));
SET32(11, RW(0) + -2048);
wr8(c, (RW(4) + 0), (u8)RW(9));
SET64(10, (s64)(s32)0xfff00000);
SET64(9, RD(0) & 0x1f);
SET64(13, RD(10) | 0x7fff);
SET32(14, RW(9) << 15);
SET32(10, RW(12) << 11);
SET64(9, rd8(c, (RW(4) + 0)));
SET64(7, RD(9) & RD(7));
SET64(8, RD(7) | RD(8));
SET64(7, (s64)(s32)0xffc00000);
wr8(c, (RW(4) + 0), (u8)RW(8));
SET64(9, RD(7) | 0x7ff);
SET32(8, RW(0) + -4096);
SET64(7, rd8(c, (RW(4) + 0)));
SET64(6, RD(7) & RD(6));
SET64(3, RD(6) | RD(3));
SET64(7, RD(19) | 0xfff);
wr8(c, (RW(4) + 0), (u8)RW(3));
SET32(6, RW(0) + -1921);
SET64(19, rd8(c, (RW(4) + 0)));
SET32(3, RW(0) + -25);
SET64(17, RD(19) & RD(17));
SET64(17, RD(17) | RD(18));
wr8(c, (RW(4) + 0), (u8)RW(17));
wr8(c, (RW(4) + 1), (u8)RW(0));
SET64(17, rd8(c, (RW(4) + 8)));
SET64(17, RD(17) & RD(22));
SET64(17, RD(17) | RD(21));
wr8(c, (RW(4) + 8), (u8)RW(17));
SET64(17, rd8(c, (RW(4) + 8)));
SET64(17, RD(17) & RD(20));
SET64(16, RD(17) | RD(16));
wr8(c, (RW(4) + 8), (u8)RW(16));
SET64(16, rd8(c, (RW(4) + 8)));
SET64(16, RD(16) & RD(23));
SET64(16, RD(16) | RD(25));
wr8(c, (RW(4) + 8), (u8)RW(16));
SET64(16, rd16(c, (RW(4) + 24)));
SET64(16, RD(16) & RD(24));
SET64(16, RD(16) | RD(30));
wr16(c, (RW(4) + 24), (u16)RW(16));
SET64(17, RD(16) & 0x1ff);
SET64(16, rd16(c, (RW(4) + 16)));
SET64(16, RD(16) & RD(24));
SET64(16, RD(16) | RD(17));
wr16(c, (RW(4) + 16), (u16)RW(16));
SET64(16, rd8(c, (RW(4) + 25)));
SET64(17, RD(16) & RD(15));
SET64(16, RD(0) + (s64)16);
SET64(16, RD(17) | RD(16));
wr8(c, (RW(4) + 25), (u8)RW(16));
SET64(16, RD(16) << 57);
SET64(17, rd8(c, (RW(4) + 17)));
SET64(16, RD(16) >> 58);
SET64(16, RD(16) & 0x3f);
SET32(16, RW(16) << 1);
SET64(15, RD(17) & RD(15));
SET64(15, RD(15) | RD(16));
wr8(c, (RW(4) + 17), (u8)RW(15));
SET64(15, (s32)rd32(c, (RW(4) + 24)));
SET64(15, RD(15) & RD(13));
SET64(14, RD(15) | RD(14));
wr32(c, (RW(4) + 24), RW(14));
SET64(14, RD(14) << 44);
SET64(15, (s32)rd32(c, (RW(4) + 16)));
SET64(14, RD(14) >> 59);
SET64(14, RD(14) & 0x1f);
SET32(14, RW(14) << 15);
SET64(13, RD(15) & RD(13));
SET64(13, RD(13) | RD(14));
wr32(c, (RW(4) + 16), RW(13));
SET64(13, rd16(c, (RW(4) + 28)));
SET64(13, RD(13) & RD(11));
SET64(12, RD(13) | RD(12));
wr16(c, (RW(4) + 28), (u16)RW(12));
SET64(13, RD(12) & 0x7ff);
SET64(12, rd16(c, (RW(4) + 20)));
SET64(11, RD(12) & RD(11));
SET64(11, RD(11) | RD(13));
wr16(c, (RW(4) + 20), (u16)RW(11));
SET64(11, (s32)rd32(c, (RW(4) + 28)));
SET64(11, RD(11) & RD(9));
SET64(10, RD(11) | RD(10));
wr32(c, (RW(4) + 28), RW(10));
SET64(10, RD(10) << 42);
SET64(11, (s32)rd32(c, (RW(4) + 20)));
SET64(10, RD(10) >> 53);
SET64(10, RD(10) & 0x7ff);
SET32(10, RW(10) << 11);
SET64(9, RD(11) & RD(9));
SET64(9, RD(9) | RD(10));
wr32(c, (RW(4) + 20), RW(9));
SET64(9, rd16(c, (RW(4) + 40)));
SET64(10, RD(9) & RD(8));
SET64(9, RD(0) + (s64)636);
SET64(9, RD(10) | RD(9));
wr16(c, (RW(4) + 40), (u16)RW(9));
SET64(10, RD(9) & 0xfff);
SET64(9, rd16(c, (RW(4) + 32)));
SET64(9, RD(9) & RD(8));
SET64(9, RD(9) | RD(10));
wr16(c, (RW(4) + 32), (u16)RW(9));
SET64(9, (s32)rd32(c, (RW(4) + 40)));
SET64(10, RD(9) & RD(7));
SET64(9, RD(1) | 0x2000);
SET64(9, RD(10) | RD(9));
SET64(1, (s64)(s32)0x1f0000);
wr32(c, (RW(4) + 40), RW(9));
SET64(9, RD(9) << 41);
SET64(11, (s32)rd32(c, (RW(4) + 32)));
SET64(9, RD(9) >> 53);
SET64(9, RD(9) & 0x7ff);
SET32(10, RW(9) << 12);
SET64(9, RD(11) & RD(7));
SET64(9, RD(9) | RD(10));
wr32(c, (RW(4) + 32), RW(9));
SET64(9, rd16(c, (RW(4) + 42)));
SET64(10, RD(9) & RD(6));
SET64(9, RD(0) + (s64)512);
SET64(9, RD(10) | RD(9));
wr16(c, (RW(4) + 42), (u16)RW(9));
SET64(9, RD(9) << 53);
SET64(10, rd16(c, (RW(4) + 34)));
SET64(9, RD(9) >> 60);
SET64(9, RD(9) & 0xf);
SET32(9, RW(9) << 7);
SET64(6, RD(10) & RD(6));
SET64(6, RD(6) | RD(9));
wr16(c, (RW(4) + 34), (u16)RW(6));
SET64(6, rd8(c, (RW(4) + 43)));
SET64(6, RD(6) & RD(3));
SET64(5, RD(6) | RD(5));
wr8(c, (RW(4) + 43), (u8)RW(5));
SET64(5, RD(5) << 59);
SET64(6, rd8(c, (RW(4) + 35)));
SET64(5, RD(5) >> 62);
SET64(5, RD(5) & 0x3);
SET32(5, RW(5) << 3);
SET64(3, RD(6) & RD(3));
SET64(3, RD(3) | RD(5));
wr8(c, (RW(4) + 35), (u8)RW(3));
SET64(3, rd16(c, (RW(4) + 44)));
SET64(5, RD(3) & RD(8));
SET64(3, RD(0) + (s64)2559);
SET64(3, RD(5) | RD(3));
wr16(c, (RW(4) + 44), (u16)RW(3));
SET64(5, RD(3) & 0xfff);
SET64(3, rd16(c, (RW(4) + 36)));
SET64(3, RD(3) & RD(8));
SET64(3, RD(3) | RD(5));
wr16(c, (RW(4) + 36), (u16)RW(3));
SET64(3, (s32)rd32(c, (RW(4) + 44)));
SET64(5, RD(3) & RD(7));
SET64(3, RD(1) | 0xf000);
SET64(3, RD(5) | RD(3));
wr32(c, (RW(4) + 44), RW(3));
SET64(3, RD(3) << 41);
SET64(6, (s32)rd32(c, (RW(4) + 36)));
SET64(3, RD(3) >> 53);
SET64(3, RD(3) & 0x7ff);
SET32(5, RW(3) << 12);
SET64(3, RD(6) & RD(7));
SET64(3, RD(3) | RD(5));
wr32(c, (RW(4) + 36), RW(3));
wr8(c, (RW(4) + 48), (u8)RW(0));
wr8(c, (RW(4) + 49), (u8)RW(0));
wr8(c, (RW(4) + 50), (u8)RW(0));
wr8(c, (RW(4) + 56), (u8)RW(0));
rd128(c, (RW(29) + 128) & ~15u, &c->r[30]);
rd128(c, (RW(29) + 112) & ~15u, &c->r[23]);
rd128(c, (RW(29) + 96) & ~15u, &c->r[22]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
MOD_F_0030B690(c); return;
}

void MOD_F_0030B690(Ctx *c) { /* func_0030B690 */
ENTER(0x30b690);
SET64(4, (s32)rd32(c, (RW(28) + -29764)));
{ int t = RD(4) == RD(0);  if (t) { MOD_F_0030B7C4(c); return; } }
SET64(5, (s32)rd32(c, (RW(28) + -30040)));
SET32(7, RW(0) + -512);
SET64(3, rd16(c, (RW(4) + 24)));
SET32(8, RW(0) + -127);
SET64(6, (s32)rd32(c, (RW(28) + -30024)));
SET64(9, (s32)rd32(c, (RW(5) + 40)));
SET64(5, RD(3) & RD(7));
SET64(3, RD(9) ^ 0x1);
SET32(3, RW(3) << 2);
SET32(3, RW(6) + RW(3));
SET64(9, (s32)rd32(c, (RW(3) + 0)));
SET64(6, (s32)rd32(c, (RW(9) + 48)));
SET64(3, (s32)rd32(c, (RW(9) + 52)));
SET64(6, (s32)rd32(c, (RW(6) + 12)));
SET32(6, RSW(6) >> 11);
SET64(6, RD(6) & 0x1ff);
SET64(5, RD(5) | RD(6));
wr16(c, (RW(4) + 24), (u16)RW(5));
SET64(6, RD(5) & 0x1ff);
SET64(5, rd16(c, (RW(4) + 16)));
SET64(5, RD(5) & RD(7));
SET64(5, RD(5) | RD(6));
wr16(c, (RW(4) + 16), (u16)RW(5));
SET64(6, (s32)rd32(c, (RW(9) + 56)));
SET64(5, rd8(c, (RW(4) + 25)));
SET32(6, RW(6) + -1);
SET32(6, RSW(6) >> 6);
SET64(5, RD(5) & RD(8));
SET32(6, RW(6) + 1);
SET64(6, RD(6) & 0x3f);
SET32(6, RW(6) << 1);
SET64(5, RD(5) | RD(6));
wr8(c, (RW(4) + 25), (u8)RW(5));
SET64(5, RD(5) << 57);
SET64(7, rd8(c, (RW(4) + 17)));
SET64(5, RD(5) >> 58);
SET64(5, RD(5) & 0x3f);
SET32(6, RW(5) << 1);
SET64(5, RD(7) & RD(8));
SET64(5, RD(5) | RD(6));
{ int t = RD(3) != RD(0); wr8(c, (RW(4) + 17), (u8)RW(5)); if (t) goto L_0030B748; }
SET32(3, RW(0) + 1);
L_0030B748:;
SET64(3, RD(3) & 0x1f);
SET64(5, (s32)rd32(c, (RW(4) + 24)));
SET32(6, RW(3) << 15);
SET64(3, (s64)(s32)0xfff00000);
SET64(8, RD(3) | 0x7fff);
SET64(5, RD(5) & RD(8));
SET64(3, (s64)(s32)0x12000000);
SET64(5, RD(5) | RD(6));
wr32(c, (RW(4) + 24), RW(5));
SET64(5, RD(5) << 44);
SET64(7, (s32)rd32(c, (RW(4) + 16)));
SET64(5, RD(5) >> 59);
SET64(5, RD(5) & 0x1f);
SET32(6, RW(5) << 15);
SET64(5, RD(7) & RD(8));
SET64(5, RD(5) | RD(6));
wr32(c, (RW(4) + 16), RW(5));
SET64(5, rd64(c, (RW(4) + 0)));
wr64(c, (RW(3) + 0), RD(5));
SET64(5, rd64(c, (RW(4) + 8)));
wr64(c, (RW(3) + 32), RD(5));
SET64(5, rd64(c, (RW(4) + 48)));
wr64(c, (RW(3) + 224), RD(5));
SET64(5, rd64(c, (RW(4) + 16)));
wr64(c, (RW(3) + 112), RD(5));
SET64(5, rd64(c, (RW(4) + 32)));
 { MOD_F_000FFF80(c); return; }
}

void MOD_F_0030B7B8(Ctx *c) { /* func_0030B7B8 */
ENTER(0x30b7b8);
wr64(c, (RW(3) + 144), RD(5));
SET64(4, rd64(c, (RW(4) + 40))); { MOD_F_000FFF40(c); return; }
}

void MOD_F_0030B7C4(Ctx *c) { /* func_0030B7C4 */
ENTER(0x30b7c4);
 return;
MOD_F_0030B7D0(c); return;
}

void MOD_F_0030B7D0(Ctx *c) { /* func_0030B7D0 */
ENTER(0x30b7d0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(28) + -29764)));
if (RD(2) != RD(0)) { SET64(16, (s32)rd32(c, (RW(28) + -29764))); goto L_0030B90C; }
{ int t = RD(2) != RD(0);  if (t) goto L_0030B908; }
SET64(31, 0x30b7f8); SET32(4, RW(0) + 60); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_0030B904; }
SET64(4, RD(16) + RD(0));
SET64(5, RD(0) + RD(0));
SET64(31, 0x30b810); SET32(6, RW(0) + 8); MOD_F_001273D0(c);
SET32(4, RW(16) + 8);
SET64(5, RD(0) + RD(0));
SET64(31, 0x30b820); SET32(6, RW(0) + 8); MOD_F_001273D0(c);
SET32(4, RW(16) + 16);
SET64(5, RD(0) + RD(0));
SET64(31, 0x30b830); SET32(6, RW(0) + 8); MOD_F_001273D0(c);
SET32(4, RW(16) + 24);
SET64(5, RD(0) + RD(0));
SET64(31, 0x30b840); SET32(6, RW(0) + 8); MOD_F_001273D0(c);
SET32(4, RW(16) + 32);
SET64(5, RD(0) + RD(0));
SET64(31, 0x30b850); SET32(6, RW(0) + 8); MOD_F_001273D0(c);
SET32(4, RW(16) + 40);
SET64(5, RD(0) + RD(0));
SET64(31, 0x30b860); SET32(6, RW(0) + 8); MOD_F_001273D0(c);
SET32(4, RW(16) + 48);
SET64(5, RD(0) + RD(0));
SET64(31, 0x30b870); SET32(6, RW(0) + 8); MOD_F_001273D0(c);
SET64(31, 0x30b878); wr8(c, (RW(16) + 56), (u8)RW(0)); MOD_F_002BF800(c);
if (RD(2) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_0030B890; }
SET64(31, 0x30b888); SET64(4, RD(16) + RD(0)); MOD_F_0030B300(c);
wr32(c, (RW(28) + -29764), RW(16)); goto L_0030B908;
L_0030B890:;
SET64(31, 0x30b898);  MOD_F_0030B300(c);
SET64(4, rd16(c, (RW(16) + 40)));
SET32(6, RW(0) + -4096);
SET64(2, (s64)(s32)0xff800000);
SET64(1, (s64)(s32)0x40000);
SET64(7, RD(0) + (s64)656);
SET64(5, RD(2) | 0xfff);
SET64(4, RD(4) & RD(6));
SET64(3, RD(1) | 0x8000);
SET64(2, RD(4) | RD(7));
wr16(c, (RW(16) + 40), (u16)RW(2));
SET64(4, RD(2) & 0xfff);
SET64(2, rd16(c, (RW(16) + 32)));
SET64(2, RD(2) & RD(6));
SET64(2, RD(2) | RD(4));
wr16(c, (RW(16) + 32), (u16)RW(2));
SET64(2, (s32)rd32(c, (RW(16) + 40)));
SET64(2, RD(2) & RD(5));
SET64(2, RD(2) | RD(3));
wr32(c, (RW(16) + 40), RW(2));
SET64(2, RD(2) << 41);
SET64(4, (s32)rd32(c, (RW(16) + 32)));
SET64(2, RD(2) >> 53);
SET64(2, RD(2) & 0x7ff);
SET32(3, RW(2) << 12);
SET64(2, RD(4) & RD(5));
SET64(2, RD(2) | RD(3));
wr32(c, (RW(16) + 32), RW(2));
L_0030B904:;
wr32(c, (RW(28) + -29764), RW(16));
L_0030B908:;
SET64(16, (s32)rd32(c, (RW(28) + -29764)));
L_0030B90C:;
SET64(31, 0x30b914);  MOD_F_002BF800(c);
if (RD(2) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_0030B99C; }
SET64(31, 0x30b924); SET64(4, RD(16) + RD(0)); MOD_F_0030B300(c);
SET64(7, rd8(c, (RW(16) + 0)));
SET32(5, RW(0) + -2);
SET64(6, RD(0) + (s64)1);
SET32(4, RW(0) + 128);
SET32(8, RW(0) + -4096);
SET64(9, RD(0) + (s64)634);
SET64(5, RD(7) & RD(5));
SET64(1, (s64)(s32)0x30000);
SET64(5, RD(5) | RD(6));
SET64(7, RD(0) + (s64)638);
wr8(c, (RW(16) + 0), (u8)RW(5));
SET32(3, RW(0) + 1);
wr8(c, (RW(16) + 1), (u8)RW(4));
SET64(5, RD(1) | 0x3000);
SET64(6, rd16(c, (RW(16) + 32)));
SET64(4, (s64)(s32)0xff800000);
SET64(4, RD(4) | 0xfff);
SET64(6, RD(6) & RD(8));
SET64(6, RD(6) | RD(9));
wr16(c, (RW(16) + 32), (u16)RW(6));
SET64(6, rd16(c, (RW(16) + 40)));
SET64(6, RD(6) & RD(8));
SET64(6, RD(6) | RD(7));
wr16(c, (RW(16) + 40), (u16)RW(6));
SET64(6, (s32)rd32(c, (RW(16) + 32)));
SET64(4, RD(6) & RD(4));
SET64(4, RD(4) | RD(5));
wr32(c, (RW(16) + 32), RW(4));
wr8(c, (RW(16) + 56), (u8)RW(3)); goto L_0030BA78;
L_0030B99C:;
SET64(31, 0x30b9a4);  MOD_F_0030B300(c);
SET64(5, rd16(c, (RW(16) + 40)));
SET32(4, RW(0) + -4096);
SET64(3, (s64)(s32)0xff800000);
SET64(1, (s64)(s32)0x40000);
SET64(13, RD(1) | 0x8000);
SET64(6, RD(0) + (s64)656);
SET64(5, RD(5) & RD(4));
SET64(3, RD(3) | 0xfff);
SET64(5, RD(5) | RD(6));
SET32(9, RW(0) + -2);
wr16(c, (RW(16) + 40), (u16)RW(5));
SET64(14, RD(5) & 0xfff);
SET64(11, rd16(c, (RW(16) + 32)));
SET64(1, (s64)(s32)0x40000);
SET64(10, RD(0) + (s64)1);
SET32(7, RW(0) + 128);
SET64(8, RD(0) + (s64)654);
SET64(6, RD(0) + (s64)658);
SET64(11, RD(11) & RD(4));
SET64(5, RD(1) | 0x9000);
SET64(11, RD(11) | RD(14));
SET32(12, RW(0) + 1);
wr16(c, (RW(16) + 32), (u16)RW(11));
SET64(11, (s32)rd32(c, (RW(16) + 40)));
SET64(11, RD(11) & RD(3));
SET64(11, RD(11) | RD(13));
wr32(c, (RW(16) + 40), RW(11));
SET64(11, RD(11) << 41);
SET64(14, (s32)rd32(c, (RW(16) + 32)));
SET64(11, RD(11) >> 53);
SET64(11, RD(11) & 0x7ff);
SET32(13, RW(11) << 12);
SET64(11, RD(14) & RD(3));
SET64(11, RD(11) | RD(13));
wr32(c, (RW(16) + 32), RW(11));
SET64(11, rd8(c, (RW(16) + 0)));
SET64(9, RD(11) & RD(9));
SET64(9, RD(9) | RD(10));
wr8(c, (RW(16) + 0), (u8)RW(9));
wr8(c, (RW(16) + 1), (u8)RW(7));
SET64(7, rd16(c, (RW(16) + 32)));
SET64(7, RD(7) & RD(4));
SET64(7, RD(7) | RD(8));
wr16(c, (RW(16) + 32), (u16)RW(7));
SET64(7, rd16(c, (RW(16) + 40)));
SET64(4, RD(7) & RD(4));
SET64(4, RD(4) | RD(6));
wr16(c, (RW(16) + 40), (u16)RW(4));
SET64(4, (s32)rd32(c, (RW(16) + 32)));
SET64(3, RD(4) & RD(3));
SET64(3, RD(3) | RD(5));
wr32(c, (RW(16) + 32), RW(3));
wr8(c, (RW(16) + 56), (u8)RW(12));
L_0030BA78:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_0030BA90(c); return;
}

void MOD_F_0030BA90(Ctx *c) { /* func_0030BA90 */
ENTER(0x30ba90);
wr32(c, (RW(28) + -29764), RW(0)); return;
MOD_F_0030BAA0(c); return;
}

void MOD_F_0030BAA0(Ctx *c) { /* func_0030BAA0 */
ENTER(0x30baa0);
c->f[0].u = RW(0);
SET64(2, RD(0) + RD(0));
c->f[1].u = rd32(c, (RW(4) + 0));
c->fcc = F(12) < F(0);
{ int t = c->fcc; c->f[0].f = fpu(F(1) + F(12)); if (t) goto L_0030BAD0; }
c->fcc = F(0) < F(13);
if (c->fcc) { wr32(c, (RW(4) + 0), c->f[0].u); goto L_0030BAE8; }
c->f[0].u = c->f[13].u;
SET64(2, RD(0) + (s64)1); goto L_0030BAE4;
L_0030BAD0:;
c->fcc = F(0) <= F(13);
{ int t = !c->fcc;  if (t) goto L_0030BAE4; }
c->f[0].u = c->f[13].u;
SET64(2, RD(0) + (s64)1);
L_0030BAE4:;
wr32(c, (RW(4) + 0), c->f[0].u);
L_0030BAE8:;
 return;
}

void MOD_F_0030BAF0(Ctx *c) { /* func_0030BAF0 */
ENTER(0x30baf0);
c->f[0].u = rd32(c, (RW(4) + 0));
SET64(2, (s64)(s32)0x40000000);
c->f[1].u = RW(2);
c->f[0].f = fpu(F(0) + F(12));
c->fcc = F(0) < F(1);
if (c->fcc) { SET64(2, (s64)(s32)0x3f800000); goto L_0030BB20; }
if (RD(5) == RD(0)) { c->f[0].u = c->f[1].u; goto L_0030BB1C; }
c->f[0].f = fpu(F(0) - F(1));
L_0030BB1C:;
SET64(2, (s64)(s32)0x3f800000);
L_0030BB20:;
c->f[1].u = RW(2);
c->fcc = F(0) <= F(1);
{ int t = c->fcc; wr32(c, (RW(4) + 0), c->f[0].u); if (t) goto L_0030BB44; }
SET64(2, (s64)(s32)0x40000000);
c->f[1].u = RW(2);
c->f[0].f = fpu(F(1) - F(0));
L_0030BB44:;
 return;
MOD_F_0030BB50(c); return;
}

void MOD_F_0030BB50(Ctx *c) { /* func_0030BB50 */
ENTER(0x30bb50);
SET32(29, RW(29) + -32);
SET32(3, RW(0) + 770);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
{ int t = RD(5) == RD(3); SET64(16, RD(4) + RD(0)); if (t) goto L_0030BF10; }
SET32(3, RW(0) + 769);
{ int t = RD(5) == RD(3);  if (t) goto L_0030BE84; }
SET32(3, RW(0) + 768);
{ int t = RD(5) == RD(3);  if (t) goto L_0030BDF8; }
SET32(3, RW(0) + 513);
{ int t = RD(5) == RD(3);  if (t) goto L_0030BD68; }
SET32(3, RW(0) + 512);
{ int t = RD(5) == RD(3);  if (t) goto L_0030BCD8; }
SET32(3, RW(0) + 257);
{ int t = RD(5) == RD(3);  if (t) goto L_0030BC48; }
SET32(3, RW(0) + 256);
{ int t = RD(5) == RD(3);  if (t) goto L_0030BBB8; }
SET64(31, rd64(c, (RW(29) + 16))); goto L_0030BF98;
L_0030BBB8:;
c->f[0].u = RW(0);
c->fcc = F(0) == F(12);
{ int t = !c->fcc; wr32(c, (RW(16) + 416), RW(5)); if (t) goto L_0030BC0C; }
SET64(31, 0x30bbd4);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
if (RD(5) == RD(0)) { SET64(2, (s64)(s32)0x3f800000); goto L_0030BBE8; }
SET32(5, RW(5) + 672);
SET64(2, (s64)(s32)0x3f800000);
L_0030BBE8:;
c->f[12].u = RW(2);
SET64(31, 0x30bbf4); SET32(4, RW(16) + 16); MOD_F_00173100(c);
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(31, 0x30bc04); SET32(4, RW(16) + 16); MOD_F_00172BD0(c);
 goto L_0030BF94;
L_0030BC0C:;
SET64(2, (s64)(s32)0x42700000);
SET64(3, (s64)(s32)0x3f800000);
c->f[0].u = RW(2);
SET64(5, (s32)rd32(c, (RW(16) + 0)));
c->f[0].f = fpu(F(0) * F(12));
SET32(4, RW(16) + 16);
c->f[1].u = RW(3);
c->f[12].f = fpu_div(F(1), F(0));
SET64(31, 0x30bc40);  MOD_F_00173100(c);
 goto L_0030BF94;
L_0030BC48:;
c->f[0].u = RW(0);
c->fcc = F(0) == F(12);
{ int t = !c->fcc; wr32(c, (RW(16) + 416), RW(5)); if (t) goto L_0030BC9C; }
SET64(31, 0x30bc64);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
if (RD(5) == RD(0)) { SET64(2, (s64)(s32)0x3f800000); goto L_0030BC78; }
SET32(5, RW(5) + 672);
SET64(2, (s64)(s32)0x3f800000);
L_0030BC78:;
c->f[12].u = RW(2);
SET64(31, 0x30bc84); SET32(4, RW(16) + 16); MOD_F_00173020(c);
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(31, 0x30bc94); SET32(4, RW(16) + 16); MOD_F_00172BD0(c);
 goto L_0030BF94;
L_0030BC9C:;
SET64(2, (s64)(s32)0x42700000);
SET64(3, (s64)(s32)0x3f800000);
c->f[0].u = RW(2);
SET64(5, (s32)rd32(c, (RW(16) + 0)));
c->f[0].f = fpu(F(0) * F(12));
SET32(4, RW(16) + 16);
c->f[1].u = RW(3);
c->f[12].f = fpu_div(F(1), F(0));
SET64(31, 0x30bcd0);  MOD_F_00173020(c);
 goto L_0030BF94;
L_0030BCD8:;
c->f[0].u = RW(0);
c->fcc = F(0) == F(12);
{ int t = !c->fcc; wr32(c, (RW(16) + 416), RW(5)); if (t) goto L_0030BD2C; }
SET64(31, 0x30bcf4);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
if (RD(5) == RD(0)) { SET64(2, (s64)(s32)0x3f800000); goto L_0030BD08; }
SET32(5, RW(5) + 672);
SET64(2, (s64)(s32)0x3f800000);
L_0030BD08:;
c->f[12].u = RW(2);
SET64(31, 0x30bd14); SET32(4, RW(16) + 16); MOD_F_00172F40(c);
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(31, 0x30bd24); SET32(4, RW(16) + 16); MOD_F_00172BD0(c);
 goto L_0030BF94;
L_0030BD2C:;
SET64(2, (s64)(s32)0x42700000);
SET64(3, (s64)(s32)0x3f800000);
c->f[0].u = RW(2);
SET64(5, (s32)rd32(c, (RW(16) + 0)));
c->f[0].f = fpu(F(0) * F(12));
SET32(4, RW(16) + 16);
c->f[1].u = RW(3);
c->f[12].f = fpu_div(F(1), F(0));
SET64(31, 0x30bd60);  MOD_F_00172F40(c);
 goto L_0030BF94;
L_0030BD68:;
c->f[0].u = RW(0);
c->fcc = F(0) == F(12);
{ int t = !c->fcc; wr32(c, (RW(16) + 416), RW(5)); if (t) goto L_0030BDBC; }
SET64(31, 0x30bd84);  MOD_F_001395A0(c);
SET64(5, (s32)rd32(c, (RW(2) + 8)));
if (RD(5) == RD(0)) { SET64(2, (s64)(s32)0x3f800000); goto L_0030BD98; }
SET32(5, RW(5) + 672);
SET64(2, (s64)(s32)0x3f800000);
L_0030BD98:;
c->f[12].u = RW(2);
SET64(31, 0x30bda4); SET32(4, RW(16) + 16); MOD_F_00172DC0(c);
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(31, 0x30bdb4); SET32(4, RW(16) + 16); MOD_F_00172BD0(c);
 goto L_0030BF94;
L_0030BDBC:;
SET64(2, (s64)(s32)0x42700000);
SET64(3, (s64)(s32)0x3f800000);
c->f[0].u = RW(2);
SET64(5, (s32)rd32(c, (RW(16) + 0)));
c->f[0].f = fpu(F(0) * F(12));
SET32(4, RW(16) + 16);
c->f[1].u = RW(3);
c->f[12].f = fpu_div(F(1), F(0));
SET64(31, 0x30bdf0);  MOD_F_00172DC0(c);
 goto L_0030BF94;
L_0030BDF8:;
c->f[0].u = RW(0);
wr32(c, (RW(16) + 752), RW(5));
c->fcc = F(0) == F(12);
SET32(2, RW(0) + 1);
{ int t = !c->fcc; wr32(c, (RW(16) + 716), RW(2)); if (t) goto L_0030BE30; }
SET64(2, (s64)(s32)0x40000000);
c->f[0].u = RW(2);
c->f[0].f = fpu_div(F(0), F(13));
wr32(c, (RW(16) + 704), c->f[0].u); goto L_0030BE44;
L_0030BE30:;
SET64(2, (s64)(s32)0x42700000);
c->f[0].u = RW(2);
c->f[0].f = fpu(F(0) * F(12));
wr32(c, (RW(16) + 704), c->f[0].u);
L_0030BE44:;
wr32(c, (RW(16) + 712), c->f[13].u);
SET32(4, RW(16) + 688);
c->f[12].u = RW(0);
SET64(31, 0x30be58); wr32(c, (RW(16) + 708), RW(0)); MOD_F_00162AD0(c);
SET64(25, (s32)rd32(c, (RW(16) + 440)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x30be68); SET32(4, RW(16) + 432); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 444)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x30be7c); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
 goto L_0030BF94;
L_0030BE84:;
c->f[0].u = RW(0);
wr32(c, (RW(16) + 752), RW(5));
c->fcc = F(0) == F(12);
SET32(2, RW(0) + 2);
{ int t = !c->fcc; wr32(c, (RW(16) + 716), RW(2)); if (t) goto L_0030BEBC; }
SET64(2, (s64)(s32)0x40000000);
c->f[0].u = RW(2);
c->f[0].f = fpu_div(F(0), F(13));
wr32(c, (RW(16) + 704), c->f[0].u); goto L_0030BED0;
L_0030BEBC:;
SET64(2, (s64)(s32)0x42700000);
c->f[0].u = RW(2);
c->f[0].f = fpu(F(0) * F(12));
wr32(c, (RW(16) + 704), c->f[0].u);
L_0030BED0:;
wr32(c, (RW(16) + 712), c->f[13].u);
SET32(4, RW(16) + 688);
c->f[12].u = RW(0);
SET64(31, 0x30bee4); wr32(c, (RW(16) + 708), RW(0)); MOD_F_00162AD0(c);
SET64(25, (s32)rd32(c, (RW(16) + 440)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x30bef4); SET32(4, RW(16) + 432); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 444)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x30bf08); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
 goto L_0030BF94;
L_0030BF10:;
c->f[0].u = RW(0);
wr32(c, (RW(16) + 752), RW(5));
c->fcc = F(0) == F(12);
SET32(2, RW(0) + 3);
{ int t = !c->fcc; wr32(c, (RW(16) + 716), RW(2)); if (t) goto L_0030BF48; }
SET64(2, (s64)(s32)0x40000000);
c->f[0].u = RW(2);
c->f[0].f = fpu_div(F(0), F(13));
wr32(c, (RW(16) + 704), c->f[0].u); goto L_0030BF5C;
L_0030BF48:;
SET64(2, (s64)(s32)0x42700000);
c->f[0].u = RW(2);
c->f[0].f = fpu(F(0) * F(12));
wr32(c, (RW(16) + 704), c->f[0].u);
L_0030BF5C:;
wr32(c, (RW(16) + 712), c->f[13].u);
SET32(4, RW(16) + 688);
c->f[12].u = RW(0);
SET64(31, 0x30bf70); wr32(c, (RW(16) + 708), RW(0)); MOD_F_00162AD0(c);
SET64(25, (s32)rd32(c, (RW(16) + 440)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x30bf80); SET32(4, RW(16) + 432); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 444)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x30bf94); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
L_0030BF94:;
SET64(31, rd64(c, (RW(29) + 16)));
L_0030BF98:;
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_0030BFB0(c); return;
}

void MOD_F_0030BFB0(Ctx *c) { /* func_0030BFB0 */
ENTER(0x30bfb0);
SET32(29, RW(29) + -16);
SET64(3, RD(4) + RD(0));
wr64(c, (RW(29) + 0), RD(31));
rd128(c, (RW(5) + 0) & ~15u, &c->r[2]);
wr128(c, (RW(3) + 688) & ~15u, &c->r[2]);
SET64(25, (s32)rd32(c, (RW(3) + 440)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x30bfd4); SET32(4, RW(3) + 432); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
}

void MOD_F_0030BFE0(Ctx *c) { /* func_0030BFE0 */
ENTER(0x30bfe0);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(4, (s32)rd32(c, (RW(4) + 92)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x30bffc);  rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_0030C010(c); return;
}

void MOD_F_0030C010(Ctx *c) { /* func_0030C010 */
ENTER(0x30c010);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(25, (s32)rd32(c, (RW(16) + 404)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x30c030); SET32(4, RW(16) + 16); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 440)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x30c040); SET32(4, RW(16) + 432); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_0030C050(Ctx *c) { /* func_0030C050 */
ENTER(0x30c050);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(4) + RD(0));
c->f[20].u = c->f[12].u;
SET64(31, 0x30c070); SET32(4, RW(16) + 16); MOD_F_00172BD0(c);
SET64(3, (s32)rd32(c, (RW(16) + 416)));
SET32(2, RW(0) + 512);
if (RD(3) == RD(2)) { SET32(4, RW(16) + 16); goto L_0030C0CC; }
SET32(2, RW(0) + 256);
{ int t = RD(3) == RD(2);  if (t) goto L_0030C0C8; }
SET32(2, RW(0) + 513);
if (RD(3) == RD(2)) { SET64(4, (s32)rd32(c, (RW(16) + 92))); goto L_0030C0B0; }
SET32(2, RW(0) + 257);
{ int t = RD(3) == RD(2);  if (t) goto L_0030C0AC; }
SET32(4, RW(16) + 432); goto L_0030C10C;
L_0030C0AC:;
SET64(4, (s32)rd32(c, (RW(16) + 92)));
L_0030C0B0:;
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x30c0c0); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
 goto L_0030C108;
L_0030C0C8:;
SET32(4, RW(16) + 16);
L_0030C0CC:;
SET64(31, 0x30c0d4);  MOD_F_00172B30(c);
if (RD(2) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 92))); goto L_0030C0F8; }
SET64(4, (s32)rd32(c, (RW(16) + 92)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x30c0f0); SET32(5, RW(0) + 1); rt_call(c, t); }
 goto L_0030C108;
L_0030C0F8:;
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x30c108); SET64(5, RD(0) + RD(0)); rt_call(c, t); }
L_0030C108:;
SET32(4, RW(16) + 432);
L_0030C10C:;
SET64(31, 0x30c114); c->f[12].u = c->f[20].u; MOD_F_0030C210(c);
SET64(31, rd64(c, (RW(29) + 32)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_0030C130(c); return;
}

void MOD_F_0030C130(Ctx *c) { /* func_0030C130 */
ENTER(0x30c130);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
wr32(c, (RW(4) + 0), RW(5));
c->f[20].u = c->f[12].u;
SET64(31, 0x30c158); SET32(4, RW(17) + 16); MOD_F_00173170(c);
SET32(4, RW(17) + 80);
SET64(31, 0x30c164); c->f[12].u = c->f[20].u; MOD_F_0014E600(c);
wr32(c, (RW(17) + 416), RW(0));
SET64(16, (s32)rd32(c, (RW(17) + 0)));
SET64(31, 0x30c174); SET32(4, RW(17) + 432); MOD_F_0014CC60(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 76), RW(0));
wr32(c, (RW(29) + 64), RW(2));
c->f[12].u = c->f[20].u;
wr32(c, (RW(29) + 68), RW(2));
SET32(4, RW(17) + 432);
wr32(c, (RW(29) + 72), RW(2));
rd128(c, (RW(29) + 64) & ~15u, &c->r[2]);
wr128(c, (RW(17) + 688) & ~15u, &c->r[2]);
wr32(c, (RW(17) + 464), RW(0));
SET64(31, 0x30c1a4); wr32(c, (RW(17) + 468), RW(0)); MOD_F_0014E600(c);
SET64(2, (s64)(s32)0x44000000);
wr32(c, (RW(17) + 672), RW(2));
wr32(c, (RW(17) + 676), RW(2));
SET64(25, (s32)rd32(c, (RW(17) + 440)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x30c1c0); SET32(4, RW(17) + 432); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(17) + 440)));
SET64(5, RD(16) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 112)));
{ u32 t = RW(25); SET64(31, 0x30c1d4); SET32(4, RW(17) + 432); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 444)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x30c1e8); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 716), RW(0));
wr32(c, (RW(17) + 752), RW(0));
SET64(31, rd64(c, (RW(29) + 48)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_0030C210(c); return;
}

void MOD_F_0030C210(Ctx *c) { /* func_0030C210 */
ENTER(0x30c210);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 4), c->f[21].u);
SET64(16, RD(4) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(3, (s32)rd32(c, (RW(4) + 284)));
{ int t = RD(3) == RD(0); c->f[20].u = c->f[12].u; if (t) goto L_0030C3BC; }
c->f[0].u = rd32(c, (RW(16) + 272));
c->f[1].u = RW(0);
c->fcc = F(0) <= F(1);
if (c->fcc) { SET64(3, (s32)rd32(c, (RW(16) + 284))); goto L_0030C278; }
c->f[0].f = fpu(F(0) - F(20));
c->fcc = F(0) <= F(1);
{ int t = !c->fcc; wr32(c, (RW(16) + 272), c->f[0].u); if (t) goto L_0030C274; }
SET64(4, (s32)rd32(c, (RW(16) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x30c270); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 284), RW(0));
L_0030C274:;
SET64(3, (s32)rd32(c, (RW(16) + 284)));
L_0030C278:;
SET32(2, RW(0) + 3);
if (RD(3) == RD(2)) { c->f[3].u = rd32(c, (RW(16) + 276)); goto L_0030C350; }
SET32(2, RW(0) + 2);
if (RD(3) == RD(2)) { c->f[3].u = rd32(c, (RW(16) + 276)); goto L_0030C2F4; }
SET32(2, RW(0) + 1);
if (RD(3) == RD(2)) { c->f[3].u = rd32(c, (RW(16) + 276)); goto L_0030C2A4; }
c->f[12].u = c->f[21].u; goto L_0030C3A4;
L_0030C2A4:;
SET64(2, (s64)(s32)0x40000000);
c->f[2].u = rd32(c, (RW(16) + 280));
c->f[1].u = RW(0);
c->facc = fpu(F(1) + F(3));
c->f[0].u = RW(2);
c->f[1].f = fpu(c->facc + F(2) * F(20));
c->fcc = F(1) < F(0);
if (c->fcc) { SET64(2, (s64)(s32)0x3f800000); goto L_0030C2D4; }
c->f[1].f = fpu(F(1) - F(0));
SET64(2, (s64)(s32)0x3f800000);
L_0030C2D4:;
c->f[21].u = RW(2);
c->fcc = F(1) < F(21);
{ int t = c->fcc; wr32(c, (RW(16) + 276), c->f[1].u); if (t) goto L_0030C2EC; }
c->f[21].u = RW(0);
L_0030C2EC:;
 goto L_0030C3A0;
L_0030C2F4:;
SET64(2, (s64)(s32)0x40000000);
c->f[2].u = rd32(c, (RW(16) + 280));
c->f[1].u = RW(0);
c->facc = fpu(F(1) + F(3));
c->f[0].u = RW(2);
c->f[21].f = fpu(c->facc + F(2) * F(20));
c->fcc = F(21) < F(0);
if (c->fcc) { SET64(2, (s64)(s32)0x3f800000); goto L_0030C324; }
c->f[21].f = fpu(F(21) - F(0));
SET64(2, (s64)(s32)0x3f800000);
L_0030C324:;
c->f[0].u = RW(2);
c->fcc = F(21) <= F(0);
{ int t = c->fcc; wr32(c, (RW(16) + 276), c->f[21].u); if (t) goto L_0030C348; }
SET64(2, (s64)(s32)0x40000000);
c->f[0].u = RW(2);
c->f[21].f = fpu(F(0) - F(21));
L_0030C348:;
 goto L_0030C3A0;
L_0030C350:;
SET64(2, (s64)(s32)0x40000000);
c->f[2].u = rd32(c, (RW(16) + 280));
c->f[1].u = RW(0);
c->facc = fpu(F(1) + F(3));
c->f[0].u = RW(2);
c->f[1].f = fpu(c->facc + F(2) * F(20));
c->fcc = F(1) < F(0);
if (c->fcc) { SET64(2, (s64)(s32)0x40000000); goto L_0030C380; }
c->f[1].f = fpu(F(1) - F(0));
SET64(2, (s64)(s32)0x40000000);
L_0030C380:;
c->f[0].u = RW(2);
wr32(c, (RW(16) + 276), c->f[1].u);
SET64(2, (s64)(s32)0x3f800000);
c->f[1].f = fpu_div(F(1), F(0));
c->f[0].u = RW(2);
c->f[21].f = fpu(F(0) - F(1));
L_0030C3A0:;
c->f[12].u = c->f[21].u;
L_0030C3A4:;
SET64(31, 0x30c3ac); SET32(4, RW(16) + 256); MOD_F_00162AD0(c);
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x30c3bc); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
L_0030C3BC:;
SET64(31, rd64(c, (RW(29) + 32)));
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 48); return;
MOD_F_0030C3E0(c); return;
}

void MOD_F_0030C3E0(Ctx *c) { /* func_0030C3E0 */
ENTER(0x30c3e0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET64(31, 0x30c408); SET64(16, RD(6) + RD(0)); MOD_F_00141A90(c);
SET32(3, RW(0) + 1);
if (RD(2) != RD(3)) { SET64(31, rd64(c, (RW(29) + 48))); goto L_0030C4AC; }
SET64(4, (s32)rd32(c, (RW(18) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x30c428);  rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_0030C4A8; }
SET64(2, (s32)rd32(c, (RW(18) + 4)));
SET64(5, RD(17) + RD(0));
SET64(25, (s32)rd32(c, (RW(2) + 328)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x30c448); SET32(4, RW(2) + 320); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(18) + 20)));
if (RD(4) == RD(0)) { SET64(25, (s32)rd32(c, (RW(18) + 40))); goto L_0030C474; }
SET64(31, 0x30c45c);  MOD_F_0014EC90(c);
SET64(4, (s32)rd32(c, (RW(18) + 20)));
SET64(25, (s32)rd32(c, (RW(4) + 60)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x30c470); SET64(5, RD(17) + RD(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(18) + 40)));
L_0030C474:;
SET32(4, RW(18) + 32);
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x30c484); SET64(5, RD(17) + RD(0)); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(18) + 4)));
SET64(5, RD(17) + RD(0));
SET64(31, 0x30c494); SET64(6, RD(16) + RD(0)); MOD_F_002B7440(c);
SET64(4, (s32)rd32(c, (RW(18) + 20)));
{ int t = RD(4) == RD(0);  if (t) goto L_0030C4A8; }
SET64(31, 0x30c4a8);  MOD_F_0014EC80(c);
L_0030C4A8:;
SET64(31, rd64(c, (RW(29) + 48)));
L_0030C4AC:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_0030C4C0(Ctx *c) { /* func_0030C4C0 */
ENTER(0x30c4c0);
SET32(29, RW(29) + -80);
SET64(6, RD(0) + RD(0));
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(29) + 12), c->f[23].u);
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(5, (s32)rd32(c, (RW(4) + 20)));
SET64(4, rd16(c, (RW(5) + 52)));
SET32(3, RW(0) + 1);
SET32(7, RW(3) << (RW(6) & 31));
L_0030C4F8:;
SET64(2, RSD(7) < RSD(4));
if (RD(2) != RD(0)) { SET32(6, RW(6) + 1); goto L_0030C50C; }
 goto L_0030C51C;
L_0030C50C:;
SET64(2, RSD(6) < (s64)16);
if (RD(2) != RD(0)) { SET32(7, RW(3) << (RW(6) & 31)); { POLL(); goto L_0030C4F8; } }
SET64(7, (s64)(s32)0x10000);
L_0030C51C:;
c->f[0].u = RW(7);
SET64(2, (s64)(s32)0x3f800000);
c->f[0].f = (f32)(s32)c->f[0].u;
SET64(4, rd16(c, (RW(5) + 54)));
SET32(3, RW(0) + 1);
SET64(5, RD(0) + RD(0));
c->f[1].u = RW(2);
c->f[23].f = fpu_div(F(1), F(0));
SET32(6, RW(3) << (RW(5) & 31));
L_0030C544:;
SET64(2, RSD(6) < RSD(4));
if (RD(2) != RD(0)) { SET32(5, RW(5) + 1); goto L_0030C558; }
 goto L_0030C568;
L_0030C558:;
SET64(2, RSD(5) < (s64)16);
if (RD(2) != RD(0)) { SET32(6, RW(3) << (RW(5) & 31)); { POLL(); goto L_0030C544; } }
SET64(6, (s64)(s32)0x10000);
L_0030C568:;
c->f[0].u = RW(6);
SET64(2, (s64)(s32)0x3f800000);
c->f[0].f = (f32)(s32)c->f[0].u;
SET64(16, RD(0) + RD(0));
c->f[1].u = RW(2);
c->f[22].f = fpu_div(F(1), F(0));
SET64(2, (s64)(s32)0x3f000000);
c->f[0].u = RW(2);
c->f[21].f = fpu(F(0) * F(22));
c->f[20].f = fpu(F(0) * F(23));
L_0030C598:;
SET64(2, RD(16) & 0x1);
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(17) + 20))); goto L_0030C5AC; }
c->f[2].u = c->f[21].u; goto L_0030C5F0;
L_0030C5AC:;
SET64(2, rd16(c, (RW(2) + 54)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_0030C5C4; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_0030C5DC;
L_0030C5C4:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_0030C5DC:;
SET64(2, (s64)(s32)0x3f000000);
c->f[0].u = RW(2);
c->f[0].f = fpu(F(1) - F(0));
c->f[2].f = fpu(F(22) * F(0));
L_0030C5F0:;
SET64(2, RD(16) & 0x2);
if (RD(2) == RD(0)) { c->f[0].u = c->f[20].u; goto L_0030C644; }
SET64(2, (s32)rd32(c, (RW(17) + 20)));
SET64(2, rd16(c, (RW(2) + 52)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_0030C618; }
c->f[0].u = RW(2);
c->f[1].f = (f32)(s32)c->f[0].u; goto L_0030C630;
L_0030C618:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[1].f = (f32)(s32)c->f[0].u;
c->f[1].f = fpu(F(1) + F(1));
L_0030C630:;
SET64(2, (s64)(s32)0x3f000000);
c->f[0].u = RW(2);
c->f[0].f = fpu(F(1) - F(0));
c->f[0].f = fpu(F(23) * F(0));
L_0030C644:;
SET64(4, (s32)rd32(c, (RW(17) + 12)));
wr32(c, (RW(29) + 72), c->f[0].u);
SET64(5, RD(16) + RD(0));
SET64(31, 0x30c658); wr32(c, (RW(29) + 76), c->f[2].u); MOD_F_002A27E0(c);
SET64(4, rd64(c, (RW(29) + 72)));
SET32(16, RW(16) + 1);
SET64(3, RSD(16) < (s64)4);
{ int t = RD(3) != RD(0); wr64(c, (RW(2) + 0), RD(4)); if (t) { POLL(); goto L_0030C598; } }
SET64(31, rd64(c, (RW(29) + 48)));
c->f[23].u = rd32(c, (RW(29) + 12));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
c->f[22].u = rd32(c, (RW(29) + 8));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
c->f[21].u = rd32(c, (RW(29) + 4));
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 80); return;
}

void MOD_F_0030C690(Ctx *c) { /* func_0030C690 */
ENTER(0x30c690);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(16, RD(5) + RD(0));
{ int t = RD(17) == RD(0); SET64(5, RD(17) + RD(0)); if (t) goto L_0030C6B4; }
SET64(5, (s32)rd32(c, (RW(17) + 4)));
L_0030C6B4:;
SET64(4, (s64)(s32)0x540000);
SET64(31, 0x30c6c0); SET32(4, RW(4) + -29200); MOD_F_002405C0(c);
{ int t = RD(16) == RD(0);  if (t) goto L_0030C6D0; }
SET64(5, RD(17) + RD(0)); goto L_0030C6E0;
L_0030C6D0:;
SET64(31, 0x30c6d8);  MOD_F_001395A0(c);
SET64(16, (s32)rd32(c, (RW(2) + 12)));
SET64(5, RD(17) + RD(0));
L_0030C6E0:;
if (RD(17) == RD(0)) { SET64(4, RD(16) + RD(0)); goto L_0030C6F0; }
SET64(5, (s32)rd32(c, (RW(17) + 4)));
SET64(4, RD(16) + RD(0));
L_0030C6F0:;
SET64(31, 0x30c6f8);  MOD_F_002A2EA0(c);
SET64(16, (s32)rd32(c, (RW(17) + 0)));
SET64(31, 0x30c704); SET64(4, RD(16) + RD(0)); MOD_F_00141A90(c);
SET32(3, RW(0) + 1);
if (RD(2) != RD(3)) { SET64(31, rd64(c, (RW(29) + 32))); goto L_0030C728; }
SET32(2, RW(0) + 2);
SET64(31, 0x30c71c); wr32(c, (RW(16) + 0), RW(2)); MOD_F_001395A0(c);
SET64(3, (s32)rd32(c, (RW(2) + 40)));
wr32(c, (RW(16) + 12), RW(3));
SET64(31, rd64(c, (RW(29) + 32)));
L_0030C728:;
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_0030C740(c); return;
}

void MOD_F_0030C740(Ctx *c) { /* func_0030C740 */
ENTER(0x30c740);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
SET64(17, RD(5) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
{ int t = RD(18) == RD(0); SET64(5, RD(18) + RD(0)); if (t) goto L_0030C768; }
SET64(5, (s32)rd32(c, (RW(18) + 4)));
L_0030C768:;
SET64(4, (s64)(s32)0x540000);
SET64(31, 0x30c774); SET32(4, RW(4) + -29200); MOD_F_00240610(c);
{ int t = RD(17) == RD(0);  if (t) goto L_0030C784; }
SET64(16, RD(18) + RD(0)); goto L_0030C794;
L_0030C784:;
SET64(31, 0x30c78c);  MOD_F_001395A0(c);
SET64(17, (s32)rd32(c, (RW(2) + 12)));
SET64(16, RD(18) + RD(0));
L_0030C794:;
if (RD(18) == RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 208))); goto L_0030C7A4; }
SET64(16, (s32)rd32(c, (RW(18) + 4)));
SET64(4, (s32)rd32(c, (RW(17) + 208)));
L_0030C7A4:;
SET64(31, 0x30c7ac); SET32(5, RW(0) + 1); MOD_F_002AAAC0(c);
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(6, (s32)rd32(c, (RW(4) + 16)));
SET64(31, 0x30c7bc); SET64(5, RD(16) + RD(0)); MOD_F_002AAD20(c);
SET64(4, (s32)rd32(c, (RW(18) + 0)));
SET32(3, RW(0) + 1);
wr8(c, (RW(4) + 8), (u8)RW(0));
wr32(c, (RW(4) + 0), RW(3));
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_0030C7F0(c); return;
}

void MOD_F_0030C7F0(Ctx *c) { /* func_0030C7F0 */
ENTER(0x30c7f0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(31, 0x30c808); SET64(4, (s32)rd32(c, (RW(4) + 0))); MOD_F_00141A90(c);
SET64(4, (s32)rd32(c, (RW(16) + 8)));
if (RD(4) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 4))); goto L_0030C898; }
SET64(5, (s32)rd32(c, (RW(16) + 12)));
if (RD(5) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 4))); goto L_0030C84C; }
SET64(31, 0x30c828);  MOD_F_002A2430(c);
SET64(4, (s32)rd32(c, (RW(16) + 12)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 12), RW(0)); goto L_0030C848; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x30c844); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 12), RW(0));
L_0030C848:;
SET64(4, (s32)rd32(c, (RW(16) + 4)));
L_0030C84C:;
SET64(31, 0x30c854); SET64(5, (s32)rd32(c, (RW(16) + 8))); MOD_F_002B7660(c);
SET64(4, (s32)rd32(c, (RW(16) + 8)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 8), RW(0)); goto L_0030C874; }
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x30c870); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 8), RW(0));
L_0030C874:;
SET64(4, (s32)rd32(c, (RW(16) + 16)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 16), RW(0)); goto L_0030C894; }
SET64(25, (s32)rd32(c, (RW(4) + 48)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x30c890); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 16), RW(0));
L_0030C894:;
SET64(4, (s32)rd32(c, (RW(16) + 4)));
L_0030C898:;
SET64(31, 0x30c8a0); SET64(5, RD(0) + RD(0)); MOD_F_00240520(c);
wr32(c, (RW(16) + 20), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_0030C8C0(c); return;
}

void MOD_F_0030C8C0(Ctx *c) { /* func_0030C8C0 */
ENTER(0x30c8c0);
SET32(29, RW(29) + -176);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET32(4, RW(0) + 160);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(31, 0x30c8f0); wr32(c, (RW(29) + 0), c->f[20].u); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_0030C904; }
SET64(4, RD(16) + RD(0));
SET64(31, 0x30c904); SET32(5, RW(0) + 4); MOD_F_002B48F0(c);
L_0030C904:;
SET32(4, RW(0) + 48);
SET64(31, 0x30c910); wr32(c, (RW(20) + 12), RW(16)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_0030C924; }
SET64(5, (s32)rd32(c, (RW(20) + 12)));
SET64(31, 0x30c924); SET64(4, RD(16) + RD(0)); MOD_F_002A25E0(c);
L_0030C924:;
SET32(4, RW(0) + 64);
SET64(31, 0x30c930); wr32(c, (RW(20) + 8), RW(16)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_0030C940; }
SET64(31, 0x30c940); SET64(4, RD(16) + RD(0)); MOD_F_002B24A0(c);
L_0030C940:;
wr32(c, (RW(20) + 16), RW(16));
c->f[20].u = RW(0);
SET64(18, RD(0) + RD(0));
SET64(17, RD(18) & 0x1);
L_0030C950:;
if (RD(17) == RD(0)) { SET64(2, (s64)(s32)0x3f800000); goto L_0030C964; }
c->f[2].u = RW(0);
c->f[1].u = rd32(c, (RW(19) + 4)); goto L_0030C96C;
L_0030C964:;
c->f[2].u = RW(2);
c->f[1].u = rd32(c, (RW(19) + 4));
L_0030C96C:;
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = rd32(c, (RW(19) + 0));
SET64(4, (s32)rd32(c, (RW(20) + 12)));
wr32(c, (RW(29) + 140), RW(2));
SET64(5, RD(18) + RD(0));
c->f[1].f = fpu(F(2) * F(1));
wr32(c, (RW(29) + 136), RW(0));
c->f[0].f = fpu(F(20) * F(0));
wr32(c, (RW(29) + 132), c->f[1].u);
SET64(31, 0x30c998); wr32(c, (RW(29) + 128), c->f[0].u); MOD_F_002A2840(c);
rd128(c, (RW(29) + 128) & ~15u, &c->r[3]);
SET64(16, RD(18) & 0x2);
{ int t = RD(16) == RD(0); wr128(c, (RW(2) + 0) & ~15u, &c->r[3]); if (t) goto L_0030C9B8; }
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(2);
wr32(c, (RW(29) + 160), c->f[0].u); goto L_0030C9C0;
L_0030C9B8:;
c->f[0].u = RW(0);
wr32(c, (RW(29) + 160), c->f[0].u);
L_0030C9C0:;
if (RD(17) == RD(0)) { SET64(2, (s64)(s32)0x3f800000); goto L_0030C9D4; }
c->f[0].u = RW(0);
SET64(4, (s32)rd32(c, (RW(20) + 12))); goto L_0030C9DC;
L_0030C9D4:;
c->f[0].u = RW(2);
SET64(4, (s32)rd32(c, (RW(20) + 12)));
L_0030C9DC:;
wr32(c, (RW(29) + 164), c->f[0].u);
SET64(31, 0x30c9e8); SET64(5, RD(18) + RD(0)); MOD_F_002A27E0(c);
SET64(4, rd64(c, (RW(29) + 160)));
SET32(3, RW(0) + 128);
wr8(c, (RW(29) + 172), (u8)RW(3));
SET64(5, RD(18) + RD(0));
wr8(c, (RW(29) + 173), (u8)RW(3));
wr64(c, (RW(2) + 0), RD(4));
SET64(4, (s32)rd32(c, (RW(20) + 12)));
wr8(c, (RW(29) + 174), (u8)RW(3));
SET64(31, 0x30ca10); wr8(c, (RW(29) + 175), (u8)RW(3)); MOD_F_002A27B0(c);
SET64(3, (s32)rd32(c, (RW(29) + 172)));
{ int t = RD(16) != RD(0); wr32(c, (RW(2) + 0), RW(3)); if (t) goto L_0030CA48; }
SET64(4, (s32)rd32(c, (RW(20) + 12)));
SET32(2, RW(0) + -32768);
wr16(c, (RW(29) + 158), (u16)RW(2));
SET64(5, RD(18) + RD(0));
wr16(c, (RW(29) + 152), (u16)RW(0));
wr16(c, (RW(29) + 154), (u16)RW(0));
SET64(31, 0x30ca3c); wr16(c, (RW(29) + 156), (u16)RW(0)); MOD_F_002A2790(c);
SET64(3, rd64(c, (RW(29) + 152)));
wr64(c, (RW(2) + 0), RD(3));
L_0030CA48:;
{ int t = RD(17) == RD(0);  if (t) goto L_0030CA60; }
SET64(2, (s64)(s32)0x3f800000);
c->f[0].u = RW(2);
c->f[20].f = fpu(F(20) + F(0));
L_0030CA60:;
SET32(18, RW(18) + 1);
SET64(2, RSD(18) < (s64)4);
if (RD(2) != RD(0)) { SET64(17, RD(18) & 0x1); { POLL(); goto L_0030C950; } }
SET64(4, (s32)rd32(c, (RW(20) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x30ca84); SET32(5, RW(0) + 4); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(20) + 8)));
SET64(31, 0x30ca90); SET32(5, RW(0) + 1); MOD_F_002A2300(c);
SET64(3, (s32)rd32(c, (RW(20) + 16)));
SET32(6, RW(0) + 1);
SET64(2, (s32)rd32(c, (RW(20) + 8)));
SET64(5, RD(0) + RD(0));
SET64(7, RD(0) + RD(0));
SET64(8, RD(6) + RD(0));
SET64(9, RD(0) + RD(0));
wr32(c, (RW(2) + 32), RW(3));
SET64(2, (s32)rd32(c, (RW(20) + 4)));
SET64(31, 0x30cabc); SET32(4, RW(2) + 320); MOD_F_002B0C30(c);
SET64(2, (s32)rd32(c, (RW(20) + 4)));
SET64(25, (s32)rd32(c, (RW(2) + 328)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x30cad0); SET32(4, RW(2) + 320); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(20) + 4)));
SET32(5, RW(0) + 128);
SET64(6, RD(0) + RD(0));
SET64(7, RD(5) + RD(0));
SET64(31, 0x30cae8); SET32(4, RW(2) + 320); MOD_F_002B0BF0(c);
SET64(2, (s32)rd32(c, (RW(20) + 4)));
SET64(5, RD(0) + RD(0));
SET64(31, 0x30caf8); SET32(4, RW(2) + 320); MOD_F_002B0C20(c);
SET64(4, (s32)rd32(c, (RW(20) + 8)));
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 16)));
{ u32 t = RW(25); SET64(31, 0x30cb0c); SET32(5, RW(0) + 64); rt_call(c, t); }
SET32(4, RW(20) + 32);
SET32(5, RW(0) + 1);
SET32(6, RW(0) + 5);
SET32(7, RW(0) + 120);
SET64(31, 0x30cb24); SET32(8, RW(0) + 3); MOD_F_002B0FE0(c);
SET32(4, RW(20) + 32);
SET64(5, RD(0) + RD(0));
SET64(31, 0x30cb34); SET64(6, RD(0) + RD(0)); MOD_F_002B0FA0(c);
SET32(4, RW(20) + 32);
SET32(5, RW(0) + 1);
SET64(31, 0x30cb44); SET32(6, RW(0) + 2); MOD_F_002B0F70(c);
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 112), RW(0));
wr32(c, (RW(29) + 124), RW(2));
wr32(c, (RW(29) + 116), RW(0));
wr32(c, (RW(29) + 120), RW(0));
SET64(4, (s32)rd32(c, (RW(20) + 4)));
rd128(c, (RW(29) + 112) & ~15u, &c->r[2]);
wr128(c, (RW(4) + 192) & ~15u, &c->r[2]);
SET64(2, (s32)rd32(c, (RW(4) + 140)));
SET64(2, RD(2) | 0x1);
SET64(31, 0x30cb74); wr32(c, (RW(4) + 140), RW(2)); MOD_F_002A1AB0(c);
SET64(3, (s32)rd32(c, (RW(20) + 4)));
SET64(2, (s32)rd32(c, (RW(3) + 140)));
SET64(2, RD(2) | 0x1);
wr32(c, (RW(3) + 140), RW(2));
SET64(31, 0x30cb8c); SET64(4, (s32)rd32(c, (RW(20) + 4))); MOD_F_002A1AB0(c);
SET64(31, 0x30cb94); SET64(4, (s32)rd32(c, (RW(20) + 4))); MOD_F_002ABDC0(c);
SET64(5, (s32)rd32(c, (RW(20) + 8)));
SET64(31, 0x30cba0); SET64(4, (s32)rd32(c, (RW(20) + 4))); MOD_F_002B76A0(c);
SET64(2, (s32)rd32(c, (RW(20) + 4)));
SET64(25, (s32)rd32(c, (RW(2) + 328)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x30cbb4); SET32(4, RW(2) + 320); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(20) + 20)));
if (RD(4) == RD(0)) { SET64(25, (s32)rd32(c, (RW(20) + 40))); goto L_0030CBCC; }
SET64(31, 0x30cbc8);  MOD_F_0014EC90(c);
SET64(25, (s32)rd32(c, (RW(20) + 40)));
L_0030CBCC:;
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x30cbd8); SET32(4, RW(20) + 32); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 96)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 176); return;
MOD_F_0030CC00(c); return;
}

void MOD_F_0030CC00(Ctx *c) { /* func_0030CC00 */
ENTER(0x30cc00);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(5) + RD(0));
SET64(2, RD(16) << 48);
SET64(2, RSD(2) >> 48);
{ int t = RD(2) == RD(0); SET64(17, RD(4) + RD(0)); if (t) goto L_0030CC44; }
SET32(4, RW(17) + 84);
SET32(2, RW(17) + 112);
wr32(c, (RW(17) + 0), RW(4));
SET64(31, 0x30cc38); wr32(c, (RW(17) + 4), RW(2)); MOD_F_00141B80(c);
SET32(4, RW(17) + 112);
SET64(31, 0x30cc44); SET32(5, RW(0) + 1); MOD_F_002A2240(c);
L_0030CC44:;
SET64(2, (s64)(s32)0x4e0000);
SET64(7, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -11504);
SET64(6, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 80), RW(2));
SET32(7, RW(7) + -11472);
SET64(5, (s32)rd32(c, (RW(17) + 0)));
SET32(6, RW(6) + -11436);
SET32(3, RW(17) + 84);
SET32(2, RW(17) + 112);
SET32(4, RW(17) + 32);
wr32(c, (RW(5) + 16), RW(7));
SET64(5, (s32)rd32(c, (RW(17) + 4)));
wr32(c, (RW(5) + 144), RW(6));
SET64(5, (s32)rd32(c, (RW(17) + 0)));
SET32(3, RW(3) - RW(5));
wr32(c, (RW(5) + 20), RW(3));
SET64(3, (s32)rd32(c, (RW(17) + 4)));
SET32(2, RW(2) - RW(3));
SET64(31, 0x30cc98); wr32(c, (RW(3) + 416), RW(2)); MOD_F_002B10C0(c);
wr32(c, (RW(17) + 8), RW(0));
SET64(2, RD(17) + RD(0));
wr32(c, (RW(17) + 12), RW(0));
wr32(c, (RW(17) + 16), RW(0));
wr32(c, (RW(17) + 20), RW(0));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_0030CCC0(Ctx *c) { /* func_0030CCC0 */
ENTER(0x30ccc0);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(0) + RD(0));
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[22].u = c->f[12].u;
c->f[21].u = c->f[13].u;
{ int t = RSD(18) <= 0; c->f[20].u = c->f[14].u; if (t) goto L_0030CD70; }
SET32(4, RW(19) + RW(17));
L_0030CD0C:;
SET64(2, (s32)rd32(c, (RW(20) + 144)));
SET32(3, RW(4) << 2);
SET32(3, RW(3) + RW(4));
SET32(16, RW(3) << 6);
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 72)));
{ u32 t = RW(25); SET64(31, 0x30cd30); c->f[12].u = c->f[22].u; rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(20) + 144)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 76)));
{ u32 t = RW(25); SET64(31, 0x30cd48); c->f[12].u = c->f[21].u; rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(20) + 144)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 80)));
{ u32 t = RW(25); SET64(31, 0x30cd60); c->f[12].u = c->f[20].u; rt_call(c, t); }
SET32(17, RW(17) + 1);
SET64(3, RSD(17) < RSD(18));
if (RD(3) != RD(0)) { SET32(4, RW(19) + RW(17)); { POLL(); goto L_0030CD0C; } }
L_0030CD70:;
SET64(31, rd64(c, (RW(29) + 96)));
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
c->f[22].u = rd32(c, (RW(29) + 8));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_0030CDA0(c); return;
}

void MOD_F_0030CDA0(Ctx *c) { /* func_0030CDA0 */
ENTER(0x30cda0);
wr32(c, (RW(4) + 224), c->f[12].u); return;
MOD_F_0030CDB0(c); return;
}

void MOD_F_0030CDB0(Ctx *c) { /* func_0030CDB0 */
ENTER(0x30cdb0);
wr32(c, (RW(4) + 220), c->f[12].u); return;
MOD_F_0030CDC0(c); return;
}

void MOD_F_0030CDC0(Ctx *c) { /* func_0030CDC0 */
ENTER(0x30cdc0);
wr32(c, (RW(4) + 216), c->f[12].u); return;
MOD_F_0030CDD0(c); return;
}

void MOD_F_0030CDD0(Ctx *c) { /* func_0030CDD0 */
ENTER(0x30cdd0);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(6) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(0) + RD(0));
{ int t = RSD(17) <= 0; c->f[20].u = c->f[12].u; if (t) goto L_0030CE40; }
SET32(4, RW(18) + RW(16));
L_0030CE08:;
SET64(2, (s32)rd32(c, (RW(19) + 144)));
SET32(3, RW(4) << 2);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 6);
SET32(4, RW(2) + RW(3));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x30ce2c); c->f[12].u = c->f[20].u; rt_call(c, t); }
SET32(16, RW(16) + 1);
SET64(3, RSD(16) < RSD(17));
if (RD(3) != RD(0)) { SET32(4, RW(18) + RW(16)); { POLL(); goto L_0030CE08; } }
L_0030CE40:;
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
}

void MOD_F_0030CE60(Ctx *c) { /* func_0030CE60 */
ENTER(0x30ce60);
wr32(c, (RW(4) + 228), c->f[12].u); return;
MOD_F_0030CE70(c); return;
}

void MOD_F_0030CE70(Ctx *c) { /* func_0030CE70 */
ENTER(0x30ce70);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(6) + RD(0));
wr32(c, (RW(29) + 4), c->f[21].u);
SET64(16, RD(0) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[21].u = c->f[12].u;
{ int t = RSD(17) <= 0; c->f[20].u = c->f[13].u; if (t) goto L_0030CEE8; }
SET32(4, RW(18) + RW(16));
L_0030CEB0:;
SET64(2, (s32)rd32(c, (RW(19) + 144)));
SET32(3, RW(4) << 2);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 6);
SET32(4, RW(2) + RW(3));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
c->f[12].u = c->f[21].u;
SET64(25, (s32)rd32(c, (RW(25) + 184)));
{ u32 t = RW(25); SET64(31, 0x30ced8); c->f[13].u = c->f[20].u; rt_call(c, t); }
SET32(16, RW(16) + 1);
SET64(3, RSD(16) < RSD(17));
if (RD(3) != RD(0)) { SET32(4, RW(18) + RW(16)); { POLL(); goto L_0030CEB0; } }
L_0030CEE8:;
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_0030CF10(c); return;
}

void MOD_F_0030CF10(Ctx *c) { /* func_0030CF10 */
ENTER(0x30cf10);
SET32(29, RW(29) + -96);
wr64(c, (RW(29) + 80), RD(31));
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(6) + RD(0));
wr32(c, (RW(29) + 4), c->f[21].u);
SET64(16, RD(0) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[21].u = c->f[12].u;
{ int t = RSD(17) <= 0; c->f[20].u = c->f[13].u; if (t) goto L_0030CF88; }
SET32(4, RW(18) + RW(16));
L_0030CF50:;
SET64(2, (s32)rd32(c, (RW(19) + 144)));
SET32(3, RW(4) << 2);
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 6);
SET32(4, RW(2) + RW(3));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
c->f[12].u = c->f[21].u;
SET64(25, (s32)rd32(c, (RW(25) + 196)));
{ u32 t = RW(25); SET64(31, 0x30cf78); c->f[13].u = c->f[20].u; rt_call(c, t); }
SET32(16, RW(16) + 1);
SET64(3, RSD(16) < RSD(17));
if (RD(3) != RD(0)) { SET32(4, RW(18) + RW(16)); { POLL(); goto L_0030CF50; } }
L_0030CF88:;
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
c->f[21].u = rd32(c, (RW(29) + 4));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_0030CFB0(c); return;
}

void MOD_F_0030CFB0(Ctx *c) { /* func_0030CFB0 */
ENTER(0x30cfb0);
{ int t = RSD(6) <= 0; SET64(7, RD(0) + RD(0)); if (t) goto L_0030D130; }
SET64(1, RSD(6) < (s64)9);
{ int t = RD(1) != RD(0); SET32(3, RW(6) + -8); if (t) goto L_0030D0F8; }
{ int t = RSD(6) < 0; SET64(8, RD(0) + RD(0)); if (t) goto L_0030CFE4; }
SET64(1, (s64)(s32)0x7fff0000);
SET64(1, RD(1) | 0xffff);
SET64(1, RSD(6) < RSD(1));
{ int t = RD(1) == RD(0);  if (t) goto L_0030CFE4; }
SET64(8, RD(0) + (s64)1);
L_0030CFE4:;
{ int t = RD(8) == RD(0);  if (t) goto L_0030D0F8; }
L_0030CFEC:;
SET32(11, RW(5) + RW(7));
SET32(8, RW(7) + 1);
SET32(9, RW(11) << 2);
SET64(10, (s32)rd32(c, (RW(4) + 144)));
SET32(11, RW(9) + RW(11));
SET32(9, RW(5) + RW(8));
SET32(11, RW(11) << 6);
SET32(8, RW(9) << 2);
SET32(10, RW(10) + RW(11));
SET32(8, RW(8) + RW(9));
SET32(12, RW(8) << 6);
wr32(c, (RW(10) + 172), c->f[12].u);
SET32(8, RW(7) + 2);
SET64(11, (s32)rd32(c, (RW(4) + 144)));
SET32(10, RW(5) + RW(8));
SET32(8, RW(7) + 3);
SET32(9, RW(5) + RW(8));
SET32(8, RW(10) << 2);
SET32(11, RW(11) + RW(12));
SET32(8, RW(8) + RW(10));
wr32(c, (RW(11) + 172), c->f[12].u);
SET32(11, RW(8) << 6);
SET64(10, (s32)rd32(c, (RW(4) + 144)));
SET32(8, RW(9) << 2);
SET32(9, RW(8) + RW(9));
SET32(8, RW(7) + 4);
SET32(12, RW(9) << 6);
SET32(9, RW(5) + RW(8));
SET32(10, RW(10) + RW(11));
SET32(8, RW(9) << 2);
SET32(9, RW(8) + RW(9));
wr32(c, (RW(10) + 172), c->f[12].u);
SET32(8, RW(7) + 5);
SET32(10, RW(5) + RW(8));
SET32(13, RW(9) << 6);
SET32(9, RW(10) << 2);
SET64(11, (s32)rd32(c, (RW(4) + 144)));
SET32(8, RW(7) + 6);
SET32(10, RW(9) + RW(10));
SET32(9, RW(5) + RW(8));
SET32(8, RW(11) + RW(12));
wr32(c, (RW(8) + 172), c->f[12].u);
SET32(12, RW(10) << 6);
SET32(8, RW(9) << 2);
SET64(10, (s32)rd32(c, (RW(4) + 144)));
SET32(8, RW(8) + RW(9));
SET32(11, RW(8) << 6);
SET32(8, RW(7) + 7);
SET32(10, RW(10) + RW(13));
SET32(9, RW(5) + RW(8));
SET32(7, RW(7) + 8);
SET32(8, RW(9) << 2);
SET32(9, RW(8) + RW(9));
wr32(c, (RW(10) + 172), c->f[12].u);
SET64(8, RSD(7) < RSD(3));
SET32(10, RW(9) << 6);
SET64(9, (s32)rd32(c, (RW(4) + 144)));
SET32(9, RW(9) + RW(12));
wr32(c, (RW(9) + 172), c->f[12].u);
SET64(9, (s32)rd32(c, (RW(4) + 144)));
SET32(9, RW(9) + RW(11));
wr32(c, (RW(9) + 172), c->f[12].u);
SET64(9, (s32)rd32(c, (RW(4) + 144)));
SET32(9, RW(9) + RW(10));
{ int t = RD(8) != RD(0); wr32(c, (RW(9) + 172), c->f[12].u); if (t) { POLL(); goto L_0030CFEC; } }
L_0030D0F8:;
SET64(1, RSD(7) < RSD(6));
{ int t = RD(1) == RD(0);  if (t) goto L_0030D130; }
L_0030D104:;
SET32(9, RW(5) + RW(7));
SET64(8, (s32)rd32(c, (RW(4) + 144)));
SET32(3, RW(9) << 2);
SET32(7, RW(7) + 1);
SET32(9, RW(3) + RW(9));
SET32(9, RW(9) << 6);
SET64(3, RSD(7) < RSD(6));
SET32(8, RW(8) + RW(9));
{ int t = RD(3) != RD(0); wr32(c, (RW(8) + 172), c->f[12].u); if (t) { POLL(); goto L_0030D104; } }
L_0030D130:;
 return;
MOD_F_0030D140(c); return;
}

void MOD_F_0030D140(Ctx *c) { /* func_0030D140 */
ENTER(0x30d140);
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
SET64(17, RD(7) + RD(0));
{ int t = RSD(18) <= 0; SET64(16, RD(0) + RD(0)); if (t) goto L_0030D1A0; }
SET64(25, (s32)rd32(c, (RW(20) + 0)));
L_0030D178:;
SET32(6, RW(19) + RW(16));
SET64(4, RD(20) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x30d18c); SET64(5, RD(17) + RD(0)); rt_call(c, t); }
SET32(16, RW(16) + 1);
SET64(3, RSD(16) < RSD(18));
if (RD(3) != RD(0)) { SET64(25, (s32)rd32(c, (RW(20) + 0))); { POLL(); goto L_0030D178; } }
L_0030D1A0:;
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
}

void MOD_F_0030D1C0(Ctx *c) { /* func_0030D1C0 */
ENTER(0x30d1c0);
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
SET64(17, RD(7) + RD(0));
{ int t = RSD(18) <= 0; SET64(16, RD(0) + RD(0)); if (t) goto L_0030D2A0; }
SET32(3, RW(0) + 2);
L_0030D1F8:;
{ int t = RD(17) == RD(3);  if (t) goto L_0030D270; }
SET32(3, RW(0) + 1);
{ int t = RD(17) == RD(3);  if (t) goto L_0030D248; }
{ int t = RD(17) == RD(0);  if (t) goto L_0030D220; }
 goto L_0030D290;
L_0030D220:;
SET32(4, RW(19) + RW(16));
SET32(3, RW(4) << 2);
SET64(2, (s32)rd32(c, (RW(20) + 144)));
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 6);
SET64(31, 0x30d23c); SET32(4, RW(2) + RW(3)); MOD_F_0014E760(c);
 goto L_0030D290;
L_0030D248:;
SET32(4, RW(19) + RW(16));
SET32(3, RW(4) << 2);
SET64(2, (s32)rd32(c, (RW(20) + 144)));
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 6);
SET64(31, 0x30d264); SET32(4, RW(2) + RW(3)); MOD_F_0014E790(c);
 goto L_0030D290;
L_0030D270:;
SET32(4, RW(19) + RW(16));
SET32(3, RW(4) << 2);
SET64(2, (s32)rd32(c, (RW(20) + 144)));
SET32(3, RW(3) + RW(4));
SET32(3, RW(3) << 6);
SET64(31, 0x30d28c); SET32(4, RW(2) + RW(3)); MOD_F_0014E730(c);
L_0030D290:;
SET32(16, RW(16) + 1);
SET64(3, RSD(16) < RSD(18));
if (RD(3) != RD(0)) { SET32(3, RW(0) + 2); { POLL(); goto L_0030D1F8; } }
L_0030D2A0:;
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
}

void MOD_F_0030D2C0(Ctx *c) { /* func_0030D2C0 */
ENTER(0x30d2c0);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(6) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(7) + RD(0));
SET64(16, RD(0) + RD(0));
SET32(21, RW(19) + RW(16));
L_0030D2F8:;
SET64(4, RD(20) + RD(0));
SET64(5, RD(18) + RD(0));
SET64(6, RD(21) + RD(0));
SET64(31, 0x30d30c); SET32(7, RW(0) + 1); MOD_F_0030E3F0(c);
SET32(3, RW(21) << 2);
SET64(2, (s32)rd32(c, (RW(20) + 144)));
SET32(3, RW(3) + RW(21));
SET32(21, RW(3) << 6);
SET32(4, RW(2) + RW(21));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 212)));
{ u32 t = RW(25); SET64(31, 0x30d330); SET64(5, RD(16) ^ RD(17)); rt_call(c, t); }
SET64(2, RD(16) & 0x1);
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(20) + 144))); goto L_0030D348; }
c->f[12].u = RW(0);
SET64(2, (s32)rd32(c, (RW(20) + 144))); goto L_0030D364;
L_0030D348:;
SET32(4, RW(2) + RW(21));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 100)));
{ u32 t = RW(25); SET64(31, 0x30d35c);  rt_call(c, t); }
c->f[12].u = c->f[0].u ^ 0x80000000u;
SET64(2, (s32)rd32(c, (RW(20) + 144)));
L_0030D364:;
SET32(4, RW(2) + RW(21));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 124)));
{ u32 t = RW(25); SET64(31, 0x30d378);  rt_call(c, t); }
SET64(2, RD(16) & 0x2);
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(20) + 144))); goto L_0030D390; }
c->f[12].u = RW(0);
SET64(2, (s32)rd32(c, (RW(20) + 144))); goto L_0030D3AC;
L_0030D390:;
SET32(4, RW(2) + RW(21));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 104)));
{ u32 t = RW(25); SET64(31, 0x30d3a4);  rt_call(c, t); }
c->f[12].u = c->f[0].u ^ 0x80000000u;
SET64(2, (s32)rd32(c, (RW(20) + 144)));
L_0030D3AC:;
SET32(4, RW(2) + RW(21));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 128)));
{ u32 t = RW(25); SET64(31, 0x30d3c0);  rt_call(c, t); }
SET32(16, RW(16) + 1);
SET64(3, RSD(16) < (s64)4);
if (RD(3) != RD(0)) { SET32(21, RW(19) + RW(16)); { POLL(); goto L_0030D2F8; } }
SET64(31, rd64(c, (RW(29) + 96)));
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_0030D400(c); return;
}

void MOD_F_0030D400(Ctx *c) { /* func_0030D400 */
ENTER(0x30d400);
SET64(6, (s32)rd32(c, (RW(4) + 268)));
SET32(3, RW(0) + -4);
SET64(6, RD(6) & RD(3));
SET64(3, RD(6) | RD(5));
wr32(c, (RW(4) + 268), RW(6));
wr32(c, (RW(4) + 268), RW(3)); return;
MOD_F_0030D420(c); return;
}

void MOD_F_0030D420(Ctx *c) { /* func_0030D420 */
ENTER(0x30d420);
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
SET64(18, RD(7) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
{ int t = RSD(19) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_0030D4E0; }
SET64(25, (s32)rd32(c, (RW(21) + 0)));
L_0030D45C:;
SET32(16, RW(20) + RW(17));
SET64(4, RD(21) + RD(0));
SET64(5, RD(0) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x30d474); SET64(6, RD(16) + RD(0)); rt_call(c, t); }
SET32(2, RW(0) + 10);
SET64(3, (s32)rd32(c, (RW(21) + 140)));
div_s(c, 0, RSW(18), RSW(2));
SET32(5, RW(16) << 4);
SET64(6, RD(16) + RD(0));
SET64(4, RD(21) + RD(0));
SET64(7, RD(0) + RD(0));
SET32(2, RW(3) + RW(5));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET64(3, c->hi.d[0]);
SET64(31, 0x30d4a4); SET32(5, RW(3) + RW(2)); MOD_F_0030E3F0(c);
SET64(2, (s64)(s32)0x66660000);
SET32(3, RW(18) >> 31);
SET64(2, RD(2) | 0x6667);
mul_s(c, 0, 0, RSW(2), RSW(18));
SET64(2, c->hi.d[0]);
SET32(2, RSW(2) >> 2);
SET32(18, RW(2) + RW(3));
if (RD(18) != RD(0)) { SET32(17, RW(17) + 1); goto L_0030D4D0; }
SET32(17, RW(17) + 1); goto L_0030D4E0;
L_0030D4D0:;
SET64(2, RSD(17) < RSD(19));
if (RD(2) != RD(0)) { SET64(25, (s32)rd32(c, (RW(21) + 0))); { POLL(); goto L_0030D45C; } }
L_0030D4E0:;
SET64(1, RSD(17) < RSD(19));
{ int t = RD(1) == RD(0); SET64(16, RD(17) + RD(0)); if (t) goto L_0030D518; }
SET64(25, (s32)rd32(c, (RW(21) + 0)));
L_0030D4F0:;
SET32(6, RW(20) + RW(17));
SET64(4, RD(21) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x30d504); SET32(5, RW(0) + 1); rt_call(c, t); }
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(19));
if (RD(2) != RD(0)) { SET64(25, (s32)rd32(c, (RW(21) + 0))); { POLL(); goto L_0030D4F0; } }
L_0030D518:;
SET64(2, RD(16) + RD(0));
SET64(31, rd64(c, (RW(29) + 96)));
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
}

void MOD_F_0030D540(Ctx *c) { /* func_0030D540 */
ENTER(0x30d540);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(0) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 148)));
{ int t = RSD(3) <= 0; SET64(16, RD(4) + RD(0)); if (t) goto L_0030D598; }
SET64(17, RD(0) + RD(0));
L_0030D568:;
SET64(2, (s32)rd32(c, (RW(16) + 144)));
SET32(4, RW(2) + RW(17));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x30d580);  rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(16) + 148)));
SET32(18, RW(18) + 1);
SET64(3, RSD(18) < RSD(3));
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 320); if (t) { POLL(); goto L_0030D568; } }
L_0030D598:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

static void MOD_B_0030D5B0(Ctx *c, u32 entry) { /* func_0030D5B0 */
ENTER(entry);
switch (entry) { case 0x30d600: goto L_0030D600; }
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
{ int t = RSD(6) >= 0; wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); if (t) goto L_0030D63C; }
SET64(3, (s32)rd32(c, (RW(18) + 152)));
wr8(c, (RW(3) + 0), (u8)RW(5));
SET64(3, (s32)rd32(c, (RW(18) + 148)));
{ int t = RSD(3) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_0030D694; }
SET64(16, RD(0) + RD(0));
L_0030D5E4:;
SET64(4, (s32)rd32(c, (RW(18) + 152)));
SET64(3, (s32)rd32(c, (RW(18) + 144)));
SET64(2, rd8(c, (RW(4) + 0)));
SET64(5, RD(0) < RD(2));
{ int t = RD(5) != RD(0); SET32(3, RW(3) + RW(16)); if (t) goto L_0030D60C; }
SET64(2, (s32)rd32(c, (RW(4) + 4)));
L_0030D600:;
SET32(2, RW(2) + RW(17));
SET64(2, rd8(c, (RW(2) + 0)));
SET64(5, RD(0) < RD(2));
L_0030D60C:;
SET64(4, (s32)rd32(c, (RW(3) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x30d620);  rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(18) + 148)));
SET32(17, RW(17) + 1);
SET64(3, RSD(17) < RSD(3));
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 320); if (t) { POLL(); goto L_0030D5E4; } }
SET64(31, rd64(c, (RW(29) + 48))); goto L_0030D698;
L_0030D63C:;
SET32(2, RW(6) << 2);
SET64(4, (s32)rd32(c, (RW(18) + 152)));
SET32(2, RW(2) + RW(6));
SET32(3, RW(2) << 6);
SET64(2, (s32)rd32(c, (RW(4) + 4)));
SET32(2, RW(2) + RW(6));
wr8(c, (RW(2) + 0), (u8)RW(5));
SET64(7, (s32)rd32(c, (RW(18) + 152)));
SET64(4, (s32)rd32(c, (RW(18) + 144)));
SET64(2, rd8(c, (RW(7) + 0)));
SET64(5, RD(0) < RD(2));
{ int t = RD(5) != RD(0); SET32(3, RW(3) + RW(4)); if (t) goto L_0030D680; }
SET64(2, (s32)rd32(c, (RW(7) + 4)));
SET32(2, RW(2) + RW(6));
SET64(2, rd8(c, (RW(2) + 0)));
SET64(5, RD(0) < RD(2));
L_0030D680:;
SET64(4, (s32)rd32(c, (RW(3) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x30d694);  rt_call(c, t); }
L_0030D694:;
SET64(31, rd64(c, (RW(29) + 48)));
L_0030D698:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_0030D6B0(c); return;
}
void MOD_F_0030D5B0(Ctx *c) { MOD_B_0030D5B0(c, 0x30d5b0); }
void MOD_F_0030D600(Ctx *c) { MOD_B_0030D5B0(c, 0x30d600); }

void MOD_F_0030D6B0(Ctx *c) { /* func_0030D6B0 */
ENTER(0x30d6b0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(0) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr32(c, (RW(4) + 124), c->f[12].u);
SET64(3, (s32)rd32(c, (RW(4) + 148)));
{ int t = RSD(3) <= 0; SET64(16, RD(4) + RD(0)); if (t) goto L_0030D708; }
SET64(17, RD(0) + RD(0));
L_0030D6DC:;
SET64(2, (s32)rd32(c, (RW(16) + 144)));
SET32(4, RW(2) + RW(17));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x30d6f4); c->f[12].u = rd32(c, (RW(16) + 124)); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(16) + 148)));
SET32(18, RW(18) + 1);
SET64(3, RSD(18) < RSD(3));
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 320); if (t) { POLL(); goto L_0030D6DC; } }
L_0030D708:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_0030D720(Ctx *c) { /* func_0030D720 */
ENTER(0x30d720);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 148)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_0030D788; }
SET64(16, RD(0) + RD(0));
L_0030D748:;
SET64(2, (s32)rd32(c, (RW(18) + 144)));
SET32(2, RW(2) + RW(16));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x30d764);  rt_call(c, t); }
if (RD(2) != RD(0)) { SET64(2, (s32)rd32(c, (RW(18) + 148))); goto L_0030D774; }
SET64(2, RD(0) + RD(0)); goto L_0030D78C;
L_0030D774:;
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 320); if (t) { POLL(); goto L_0030D748; } }
L_0030D788:;
SET32(2, RW(0) + 1);
L_0030D78C:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_0030D7B0(c); return;
}

void MOD_F_0030D7B0(Ctx *c) { /* func_0030D7B0 */
ENTER(0x30d7b0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
c->f[1].u = rd32(c, (RW(4) + 12));
c->f[0].u = rd32(c, (RW(4) + 4));
c->f[3].u = rd32(c, (RW(5) + 0));
c->f[2].u = rd32(c, (RW(4) + 8));
c->f[0].f = fpu(F(1) - F(0));
c->f[0].f = fpu(F(3) + F(0));
wr32(c, (RW(4) + 12), c->f[0].u);
wr32(c, (RW(4) + 4), c->f[3].u);
c->f[1].u = rd32(c, (RW(4) + 16));
c->f[0].u = rd32(c, (RW(4) + 8));
c->f[0].f = fpu(F(1) - F(0));
c->f[0].f = fpu(F(2) + F(0));
wr32(c, (RW(4) + 16), c->f[0].u);
wr32(c, (RW(4) + 8), c->f[2].u);
c->f[1].u = rd32(c, (RW(4) + 32));
c->f[0].u = rd32(c, (RW(4) + 24));
c->f[0].f = fpu(F(1) - F(0));
c->f[0].f = fpu(F(3) + F(0));
wr32(c, (RW(4) + 32), c->f[0].u);
wr32(c, (RW(4) + 24), c->f[3].u);
c->f[1].u = rd32(c, (RW(4) + 36));
c->f[0].u = rd32(c, (RW(4) + 28));
c->f[0].f = fpu(F(1) - F(0));
c->f[0].f = fpu(F(2) + F(0));
wr32(c, (RW(4) + 36), c->f[0].u);
wr32(c, (RW(4) + 28), c->f[2].u);
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 96)));
{ u32 t = RW(25); SET64(31, 0x30d840); SET64(16, RD(5) + RD(0)); rt_call(c, t); }
c->f[1].u = rd32(c, (RW(18) + 12));
c->f[0].u = rd32(c, (RW(18) + 4));
c->f[2].u = rd32(c, (RW(18) + 4));
c->f[3].u = rd32(c, (RW(16) + 4));
c->f[0].f = fpu(F(1) - F(0));
c->f[0].f = fpu(F(2) + F(0));
wr32(c, (RW(18) + 12), c->f[0].u);
wr32(c, (RW(18) + 4), c->f[2].u);
c->f[1].u = rd32(c, (RW(18) + 16));
c->f[0].u = rd32(c, (RW(18) + 8));
c->f[0].f = fpu(F(1) - F(0));
c->f[0].f = fpu(F(3) + F(0));
wr32(c, (RW(18) + 16), c->f[0].u);
wr32(c, (RW(18) + 8), c->f[3].u);
c->f[1].u = rd32(c, (RW(18) + 32));
c->f[0].u = rd32(c, (RW(18) + 24));
c->f[2].u = rd32(c, (RW(18) + 4));
c->f[0].f = fpu(F(1) - F(0));
c->f[0].f = fpu(F(2) + F(0));
wr32(c, (RW(18) + 32), c->f[0].u);
wr32(c, (RW(18) + 24), c->f[2].u);
c->f[1].u = rd32(c, (RW(18) + 36));
c->f[0].u = rd32(c, (RW(18) + 28));
c->f[0].f = fpu(F(1) - F(0));
c->f[0].f = fpu(F(3) + F(0));
wr32(c, (RW(18) + 36), c->f[0].u);
wr32(c, (RW(18) + 28), c->f[3].u);
SET64(25, (s32)rd32(c, (RW(18) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 100)));
{ u32 t = RW(25); SET64(31, 0x30d8bc); SET64(4, RD(18) + RD(0)); rt_call(c, t); }
c->f[0].u = rd32(c, (RW(16) + 8));
wr32(c, (RW(18) + 20), c->f[0].u);
SET64(25, (s32)rd32(c, (RW(18) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 104)));
{ u32 t = RW(25); SET64(31, 0x30d8d4); SET64(4, RD(18) + RD(0)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 148)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_0030D968; }
SET64(16, RD(0) + RD(0));
L_0030D8E4:;
SET64(2, (s32)rd32(c, (RW(18) + 144)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 52)));
{ u32 t = RW(25); SET64(31, 0x30d8fc); c->f[12].u = rd32(c, (RW(18) + 4)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 144)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 56)));
{ u32 t = RW(25); SET64(31, 0x30d914); c->f[12].u = rd32(c, (RW(18) + 8)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 144)));
c->f[0].u = RW(17);
c->f[2].f = (f32)(s32)c->f[0].u;
SET64(3, (s64)(s32)0x3c230000);
SET64(3, RD(3) | 0xd70a);
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
c->f[1].u = rd32(c, (RW(18) + 20));
SET64(25, (s32)rd32(c, (RW(25) + 60)));
c->f[0].u = RW(0);
c->f[3].u = RW(3);
c->facc = fpu(F(0) + F(1));
{ u32 t = RW(25); SET64(31, 0x30d950); c->f[12].f = fpu(c->facc - F(3) * F(2)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 148)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 320); if (t) { POLL(); goto L_0030D8E4; } }
L_0030D968:;
SET64(25, (s32)rd32(c, (RW(18) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 180)));
{ u32 t = RW(25); SET64(31, 0x30d978); SET64(4, RD(18) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_0030D990(Ctx *c) { /* func_0030D990 */
ENTER(0x30d990);
wr32(c, (RW(4) + 204), c->f[12].u); return;
MOD_F_0030D9A0(c); return;
}

void MOD_F_0030D9A0(Ctx *c) { /* func_0030D9A0 */
ENTER(0x30d9a0);
wr32(c, (RW(4) + 200), c->f[12].u); return;
MOD_F_0030D9B0(c); return;
}

void MOD_F_0030D9B0(Ctx *c) { /* func_0030D9B0 */
ENTER(0x30d9b0);
wr32(c, (RW(4) + 196), c->f[12].u); return;
MOD_F_0030D9C0(c); return;
}

void MOD_F_0030D9C0(Ctx *c) { /* func_0030D9C0 */
ENTER(0x30d9c0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(0) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(3, (s32)rd32(c, (RW(4) + 148)));
{ int t = RSD(3) <= 0; SET64(16, RD(4) + RD(0)); if (t) goto L_0030DA18; }
SET64(17, RD(0) + RD(0));
L_0030D9E8:;
SET64(2, (s32)rd32(c, (RW(16) + 144)));
SET32(4, RW(2) + RW(17));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x30da00);  rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(16) + 148)));
SET32(18, RW(18) + 1);
SET64(3, RSD(18) < RSD(3));
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 320); if (t) { POLL(); goto L_0030D9E8; } }
L_0030DA18:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_0030DA30(Ctx *c) { /* func_0030DA30 */
ENTER(0x30da30);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr32(c, (RW(4) + 156), RW(18));
SET64(2, (s32)rd32(c, (RW(4) + 148)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_0030DAB0; }
SET64(16, RD(0) + RD(0));
L_0030DA64:;
SET64(2, (s32)rd32(c, (RW(19) + 144)));
SET32(2, RW(2) + RW(16));
SET64(31, 0x30da74); SET64(4, (s32)rd32(c, (RW(2) + 12))); MOD_F_00141A90(c);
SET32(3, RW(0) + 1);
{ int t = RD(2) == RD(3);  if (t) goto L_0030DA98; }
SET64(2, (s32)rd32(c, (RW(19) + 144)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 48)));
{ u32 t = RW(25); SET64(31, 0x30da98); SET64(5, RD(18) + RD(0)); rt_call(c, t); }
L_0030DA98:;
SET64(2, (s32)rd32(c, (RW(19) + 148)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
{ int t = RD(2) != RD(0); SET32(16, RW(16) + 320); if (t) { POLL(); goto L_0030DA64; } }
L_0030DAB0:;
SET64(2, (s32)rd32(c, (RW(19) + 152)));
SET64(25, (s32)rd32(c, (RW(19) + 0)));
SET64(4, RD(19) + RD(0));
SET64(5, rd8(c, (RW(2) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x30dacc); SET32(6, RW(0) + -1); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_0030DAF0(c); return;
}

void MOD_F_0030DAF0(Ctx *c) { /* func_0030DAF0 */
ENTER(0x30daf0);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(16, RD(5) + RD(0));
{ int t = RD(16) == RD(0); wr32(c, (RW(29) + 0), c->f[20].u); if (t) goto L_0030DBF0; }
SET64(3, (s32)rd32(c, (RW(16) + 0)));
{ int t = RSD(3) < 0; SET64(5, RD(0) + RD(0)); if (t) goto L_0030DB48; }
SET64(4, RD(16) + RD(0));
L_0030DB2C:;
SET32(4, RW(4) + 16);
SET32(5, RW(5) + 1);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
{ int t = RSD(3) >= 0;  if (t) { POLL(); goto L_0030DB2C; } }
L_0030DB48:;
SET64(3, (s32)rd32(c, (RW(20) + 148)));
if (RD(3) == RD(5)) { SET64(3, (s32)rd32(c, (RW(20) + 128))); goto L_0030DBC4; }
SET64(4, (s32)rd32(c, (RW(20) + 144)));
SET64(5, (s64)(s32)0x310000);
SET64(31, 0x30db64); SET32(5, RW(5) + -8032); MOD_F_001022C0(c);
wr32(c, (RW(20) + 144), RW(0));
SET64(17, (s32)rd32(c, (RW(20) + 152)));
if (RD(17) == RD(0)) { wr32(c, (RW(20) + 152), RW(0)); goto L_0030DB8C; }
SET64(31, 0x30db7c); SET64(4, (s32)rd32(c, (RW(17) + 4))); MOD_F_00100430(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x30db88); wr32(c, (RW(17) + 4), RW(0)); MOD_F_001004B0(c);
wr32(c, (RW(20) + 152), RW(0));
L_0030DB8C:;
SET64(2, (s32)rd32(c, (RW(16) + 0)));
{ int t = RSD(2) < 0; SET64(5, RD(0) + RD(0)); if (t) goto L_0030DBB8; }
SET64(3, RD(16) + RD(0));
L_0030DB9C:;
SET32(3, RW(3) + 16);
SET32(5, RW(5) + 1);
SET64(2, (s32)rd32(c, (RW(3) + 0)));
{ int t = RSD(2) >= 0;  if (t) { POLL(); goto L_0030DB9C; } }
L_0030DBB8:;
SET64(31, 0x30dbc0); SET64(4, RD(20) + RD(0)); MOD_F_0030E750(c);
SET64(3, (s32)rd32(c, (RW(20) + 128)));
L_0030DBC4:;
SET64(3, RD(3) & 0x4);
if (RD(3) == RD(0)) { SET64(4, (s32)rd32(c, (RW(20) + 128))); goto L_0030DBE0; }
SET64(31, 0x30dbd8); SET64(4, (s32)rd32(c, (RW(20) + 140))); MOD_F_00100430(c);
wr32(c, (RW(20) + 140), RW(0));
SET64(4, (s32)rd32(c, (RW(20) + 128)));
L_0030DBE0:;
SET32(3, RW(0) + -5);
SET64(3, RD(4) & RD(3));
wr32(c, (RW(20) + 128), RW(3));
wr32(c, (RW(20) + 140), RW(16));
L_0030DBF0:;
SET64(3, (s32)rd32(c, (RW(20) + 148)));
c->f[20].u = RW(0);
{ int t = RSD(3) <= 0; SET64(19, RD(0) + RD(0)); if (t) goto L_0030DFC8; }
SET64(17, RD(0) + RD(0));
SET64(16, RD(0) + RD(0));
L_0030DC08:;
SET64(2, (s32)rd32(c, (RW(20) + 140)));
SET64(4, RD(20) + RD(0));
SET64(6, RD(19) + RD(0));
SET32(2, RW(2) + RW(17));
SET64(5, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x30dc24); SET64(7, RD(0) + RD(0)); MOD_F_0030E3F0(c);
SET64(2, (s32)rd32(c, (RW(20) + 144)));
SET64(4, (s32)rd32(c, (RW(20) + 136)));
{ int t = RD(4) == RD(0); SET32(18, RW(2) + RW(16)); if (t) goto L_0030DD70; }
SET64(2, (s32)rd32(c, (RW(20) + 140)));
{ int t = RD(2) == RD(0);  if (t) goto L_0030DD70; }
SET32(2, RW(2) + RW(17));
SET64(3, (s32)rd32(c, (RW(2) + 0)));
SET32(2, RW(3) << 3);
SET32(2, RW(2) - RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(4) + RW(2));
SET64(2, (s32)rd32(c, (RW(2) + 20)));
{ int t = RSD(2) <= 0;  if (t) goto L_0030DC88; }
c->f[0].u = RW(2);
SET64(25, (s32)rd32(c, (RW(18) + 8)));
c->f[12].f = (f32)(s32)c->f[0].u;
SET64(25, (s32)rd32(c, (RW(25) + 64)));
{ u32 t = RW(25); SET64(31, 0x30dc7c); SET64(4, RD(18) + RD(0)); rt_call(c, t); }
 goto L_0030DCD0;
L_0030DC88:;
SET64(2, (s32)rd32(c, (RW(18) + 188)));
SET64(2, rd16(c, (RW(2) + 52)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_0030DCA4; }
c->f[0].u = RW(2);
c->f[12].f = (f32)(s32)c->f[0].u; goto L_0030DCBC;
L_0030DCA4:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[12].f = (f32)(s32)c->f[0].u;
c->f[12].f = fpu(F(12) + F(12));
L_0030DCBC:;
SET64(25, (s32)rd32(c, (RW(18) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 64)));
{ u32 t = RW(25); SET64(31, 0x30dccc); SET64(4, RD(18) + RD(0)); rt_call(c, t); }
L_0030DCD0:;
SET64(3, (s32)rd32(c, (RW(20) + 140)));
SET64(2, (s32)rd32(c, (RW(20) + 136)));
SET32(3, RW(3) + RW(17));
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET32(3, RW(4) << 3);
SET32(3, RW(3) - RW(4));
SET32(3, RW(3) << 2);
SET32(2, RW(2) + RW(3));
SET64(2, (s32)rd32(c, (RW(2) + 24)));
{ int t = RSD(2) <= 0;  if (t) goto L_0030DD20; }
c->f[0].u = RW(2);
SET64(25, (s32)rd32(c, (RW(18) + 8)));
c->f[12].f = (f32)(s32)c->f[0].u;
SET64(25, (s32)rd32(c, (RW(25) + 68)));
{ u32 t = RW(25); SET64(31, 0x30dd14); SET64(4, RD(18) + RD(0)); rt_call(c, t); }
 goto L_0030DD80;
L_0030DD20:;
SET64(2, (s32)rd32(c, (RW(18) + 188)));
SET64(2, rd16(c, (RW(2) + 54)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_0030DD3C; }
c->f[0].u = RW(2);
c->f[12].f = (f32)(s32)c->f[0].u; goto L_0030DD54;
L_0030DD3C:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[12].f = (f32)(s32)c->f[0].u;
c->f[12].f = fpu(F(12) + F(12));
L_0030DD54:;
SET64(25, (s32)rd32(c, (RW(18) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 68)));
{ u32 t = RW(25); SET64(31, 0x30dd64); SET64(4, RD(18) + RD(0)); rt_call(c, t); }
 goto L_0030DD80;
L_0030DD70:;
SET64(25, (s32)rd32(c, (RW(18) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 180)));
{ u32 t = RW(25); SET64(31, 0x30dd80); SET64(4, RD(18) + RD(0)); rt_call(c, t); }
L_0030DD80:;
SET64(3, (s32)rd32(c, (RW(20) + 144)));
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET32(4, RW(3) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 184)));
{ u32 t = RW(25); SET64(31, 0x30dda0); c->f[13].u = c->f[12].u; rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(20) + 144)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 52)));
{ u32 t = RW(25); SET64(31, 0x30ddb8); c->f[12].u = rd32(c, (RW(20) + 4)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(20) + 144)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 56)));
{ u32 t = RW(25); SET64(31, 0x30ddd0); c->f[12].u = rd32(c, (RW(20) + 8)); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(20) + 140)));
SET64(2, (s32)rd32(c, (RW(20) + 144)));
SET32(3, RW(3) + RW(17));
c->f[0].u = rd32(c, (RW(3) + 4));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 124)));
{ u32 t = RW(25); SET64(31, 0x30ddf4); c->f[12].f = (f32)(s32)c->f[0].u; rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(20) + 140)));
SET64(2, (s32)rd32(c, (RW(20) + 144)));
SET32(3, RW(3) + RW(17));
c->f[0].u = rd32(c, (RW(3) + 8));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 128)));
{ u32 t = RW(25); SET64(31, 0x30de18); c->f[12].f = (f32)(s32)c->f[0].u; rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(20) + 140)));
SET32(2, RW(2) + RW(17));
SET64(2, rd8(c, (RW(2) + 12)));
SET64(3, RD(2) & 0x1);
SET64(2, RD(2) & 0x2);
{ int t = RD(2) == RD(0); SET64(3, RD(0) < RD(3)); if (t) goto L_0030DE3C; }
SET32(2, RW(0) + 2); goto L_0030DE40;
L_0030DE3C:;
SET64(2, RD(0) + RD(0));
L_0030DE40:;
SET64(5, RD(3) | RD(2));
SET64(2, (s32)rd32(c, (RW(20) + 144)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 212)));
{ u32 t = RW(25); SET64(31, 0x30de5c);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(20) + 144)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 60)));
{ u32 t = RW(25); SET64(31, 0x30de74); c->f[12].u = rd32(c, (RW(20) + 20)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(20) + 144)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 132)));
{ u32 t = RW(25); SET64(31, 0x30de8c); c->f[12].u = c->f[20].u ^ 0x80000000u; rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(20) + 140)));
SET32(2, RW(0) + 3);
SET32(3, RW(3) + RW(17));
SET64(3, rd8(c, (RW(3) + 13)));
{ int t = RD(3) == RD(2);  if (t) goto L_0030DF18; }
SET32(2, RW(0) + 2);
{ int t = RD(3) == RD(2);  if (t) goto L_0030DF00; }
SET32(2, RW(0) + 1);
{ int t = RD(3) == RD(2);  if (t) goto L_0030DEE8; }
{ int t = RD(3) == RD(0);  if (t) goto L_0030DED0; }
 goto L_0030DF28;
L_0030DED0:;
SET64(2, (s32)rd32(c, (RW(20) + 144)));
SET64(31, 0x30dedc); SET32(4, RW(2) + RW(16)); MOD_F_0014E760(c);
 goto L_0030DF28;
L_0030DEE8:;
SET64(2, (s32)rd32(c, (RW(20) + 144)));
SET64(31, 0x30def4); SET32(4, RW(2) + RW(16)); MOD_F_0014E790(c);
 goto L_0030DF28;
L_0030DF00:;
SET64(2, (s32)rd32(c, (RW(20) + 144)));
SET64(31, 0x30df0c); SET32(4, RW(2) + RW(16)); MOD_F_0014E730(c);
 goto L_0030DF28;
L_0030DF18:;
SET64(2, (s32)rd32(c, (RW(20) + 144)));
SET64(31, 0x30df24); SET32(4, RW(2) + RW(16)); MOD_F_0014E700(c);
L_0030DF28:;
SET64(2, (s32)rd32(c, (RW(20) + 144)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 84)));
{ u32 t = RW(25); SET64(31, 0x30df40); c->f[12].u = rd32(c, (RW(20) + 124)); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(20) + 144)));
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET32(4, RW(3) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 148)));
{ u32 t = RW(25); SET64(31, 0x30df60);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(20) + 144)));
SET32(4, RW(2) + RW(16));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x30df78);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(20) + 140)));
SET64(4, RD(20) + RD(0));
SET64(25, (s32)rd32(c, (RW(20) + 0)));
SET64(6, RD(19) + RD(0));
SET32(2, RW(2) + RW(17));
SET64(2, rd8(c, (RW(2) + 14)));
SET64(25, (s32)rd32(c, (RW(25) + 168)));
SET64(2, RD(2) ^ 0x1);
{ u32 t = RW(25); SET64(31, 0x30dfa0); SET64(5, RD(2) < (u64)(s64)1); rt_call(c, t); }
SET64(3, (s64)(s32)0x3c230000);
SET32(19, RW(19) + 1);
SET64(3, RD(3) | 0xd70a);
SET32(17, RW(17) + 16);
c->f[0].u = RW(3);
SET32(16, RW(16) + 320);
SET64(3, (s32)rd32(c, (RW(20) + 148)));
SET64(3, RSD(19) < RSD(3));
{ int t = RD(3) != RD(0); c->f[20].f = fpu(F(20) + F(0)); if (t) { POLL(); goto L_0030DC08; } }
L_0030DFC8:;
SET64(31, rd64(c, (RW(29) + 96)));
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_0030DFF0(c); return;
}

void MOD_F_0030DFF0(Ctx *c) { /* func_0030DFF0 */
ENTER(0x30dff0);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 188)));
SET64(2, rd16(c, (RW(2) + 52)));
{ int t = RSD(2) < 0; SET64(16, RD(4) + RD(0)); if (t) goto L_0030E018; }
c->f[0].u = RW(2);
c->f[12].f = (f32)(s32)c->f[0].u; goto L_0030E034;
L_0030E018:;
SET32(3, RW(2) >> 1);
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[12].f = (f32)(s32)c->f[0].u;
c->f[12].f = fpu(F(12) + F(12));
L_0030E034:;
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 64)));
{ u32 t = RW(25); SET64(31, 0x30e044); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(16) + 188)));
SET64(2, rd16(c, (RW(2) + 54)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_0030E060; }
c->f[0].u = RW(2);
c->f[12].f = (f32)(s32)c->f[0].u; goto L_0030E078;
L_0030E060:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[12].f = (f32)(s32)c->f[0].u;
c->f[12].f = fpu(F(12) + F(12));
L_0030E078:;
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 68)));
{ u32 t = RW(25); SET64(31, 0x30e088); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_0030E0A0(c); return;
}

void MOD_F_0030E0A0(Ctx *c) { /* func_0030E0A0 */
ENTER(0x30e0a0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_0030E14C; }
SET64(2, (s64)(s32)0x4e0000);
SET64(5, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -11392);
SET32(5, RW(5) + -11172);
wr32(c, (RW(17) + 8), RW(2));
SET64(3, (s32)rd32(c, (RW(17) + 12)));
SET32(2, RW(17) + 284);
wr32(c, (RW(3) + 16), RW(5));
SET64(3, (s32)rd32(c, (RW(17) + 12)));
SET32(2, RW(2) - RW(3));
wr32(c, (RW(3) + 20), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x30e0f8);  rt_call(c, t); }
SET64(4, RD(17) + RD(0));
SET64(31, 0x30e104); SET64(5, RD(0) + RD(0)); MOD_F_0014C390(c);
if (RD(16) == RD(0)) { SET64(2, RD(16) << 48); goto L_0030E138; }
SET32(4, RW(17) + 284);
{ int t = RD(4) == RD(0);  if (t) goto L_0030E134; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31904);
wr32(c, (RW(17) + 300), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x30e134);  rt_call(c, t); }
L_0030E134:;
SET64(2, RD(16) << 48);
L_0030E138:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_0030E150; }
SET64(31, 0x30e14c); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_0030E14C:;
SET64(2, RD(17) + RD(0));
L_0030E150:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_0030E170(c); return;
}

void MOD_F_0030E170(Ctx *c) { /* func_0030E170 */
ENTER(0x30e170);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x30e184); SET64(16, RD(4) + RD(0)); MOD_F_0014C1B0(c);
SET64(3, (s32)rd32(c, (RW(16) + 280)));
if (RD(3) == RD(0)) { wr32(c, (RW(16) + 280), RW(0)); goto L_0030E19C; }
SET64(31, 0x30e198); SET32(4, RW(3) + -16); MOD_F_00100430(c);
wr32(c, (RW(16) + 280), RW(0));
L_0030E19C:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_0030E1B0(c); return;
}

void MOD_F_0030E1B0(Ctx *c) { /* func_0030E1B0 */
ENTER(0x30e1b0);
SET32(29, RW(29) + -64);
SET32(3, RW(5) << 2);
wr64(c, (RW(29) + 48), RD(31));
SET32(3, RW(3) + RW(5));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET32(3, RW(3) << 6);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 144)));
SET64(4, (s32)rd32(c, (RW(4) + 136)));
{ int t = RD(4) == RD(0); SET32(17, RW(2) + RW(3)); if (t) goto L_0030E30C; }
SET64(2, (s32)rd32(c, (RW(18) + 140)));
if (RD(2) == RD(0)) { SET64(25, (s32)rd32(c, (RW(17) + 8))); goto L_0030E310; }
SET32(16, RW(5) << 4);
SET32(2, RW(2) + RW(16));
SET64(3, (s32)rd32(c, (RW(2) + 0)));
SET32(2, RW(3) << 3);
SET32(2, RW(2) - RW(3));
SET32(2, RW(2) << 2);
SET32(2, RW(2) + RW(4));
SET64(2, (s32)rd32(c, (RW(2) + 20)));
if (RSD(2) <= 0) { SET64(2, (s32)rd32(c, (RW(17) + 188))); goto L_0030E238; }
c->f[0].u = RW(2);
SET64(25, (s32)rd32(c, (RW(17) + 8)));
c->f[12].f = (f32)(s32)c->f[0].u;
SET64(25, (s32)rd32(c, (RW(25) + 64)));
{ u32 t = RW(25); SET64(31, 0x30e230); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(18) + 140))); goto L_0030E27C;
L_0030E238:;
SET64(2, rd16(c, (RW(2) + 52)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_0030E250; }
c->f[0].u = RW(2);
c->f[12].f = (f32)(s32)c->f[0].u; goto L_0030E268;
L_0030E250:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[12].f = (f32)(s32)c->f[0].u;
c->f[12].f = fpu(F(12) + F(12));
L_0030E268:;
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 64)));
{ u32 t = RW(25); SET64(31, 0x30e278); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(18) + 140)));
L_0030E27C:;
SET64(2, (s32)rd32(c, (RW(18) + 136)));
SET32(3, RW(3) + RW(16));
SET64(4, (s32)rd32(c, (RW(3) + 0)));
SET32(3, RW(4) << 3);
SET32(3, RW(3) - RW(4));
SET32(3, RW(3) << 2);
SET32(2, RW(3) + RW(2));
SET64(2, (s32)rd32(c, (RW(2) + 24)));
if (RSD(2) <= 0) { SET64(2, (s32)rd32(c, (RW(17) + 188))); goto L_0030E2C4; }
c->f[0].u = RW(2);
SET64(25, (s32)rd32(c, (RW(17) + 8)));
c->f[12].f = (f32)(s32)c->f[0].u;
SET64(25, (s32)rd32(c, (RW(25) + 68)));
{ u32 t = RW(25); SET64(31, 0x30e2bc); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 48))); goto L_0030E320;
L_0030E2C4:;
SET64(2, rd16(c, (RW(2) + 54)));
if (RSD(2) < 0) { SET32(3, RW(2) >> 1); goto L_0030E2DC; }
c->f[0].u = RW(2);
c->f[12].f = (f32)(s32)c->f[0].u; goto L_0030E2F4;
L_0030E2DC:;
SET64(2, RD(2) & 0x1);
SET64(3, RD(3) | RD(2));
c->f[0].u = RW(3);
c->f[12].f = (f32)(s32)c->f[0].u;
c->f[12].f = fpu(F(12) + F(12));
L_0030E2F4:;
SET64(25, (s32)rd32(c, (RW(17) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 68)));
{ u32 t = RW(25); SET64(31, 0x30e304); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
 goto L_0030E31C;
L_0030E30C:;
SET64(25, (s32)rd32(c, (RW(17) + 8)));
L_0030E310:;
SET64(25, (s32)rd32(c, (RW(25) + 180)));
{ u32 t = RW(25); SET64(31, 0x30e31c); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
L_0030E31C:;
SET64(31, rd64(c, (RW(29) + 48)));
L_0030E320:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_0030E340(c); return;
}

void MOD_F_0030E340(Ctx *c) { /* func_0030E340 */
ENTER(0x30e340);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
{ int t = RD(5) == RD(0); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); if (t) goto L_0030E38C; }
SET64(3, (s32)rd32(c, (RW(5) + 0)));
{ int t = RSD(3) < 0;  if (t) goto L_0030E388; }
SET64(4, RD(5) + RD(0));
L_0030E36C:;
SET32(4, RW(4) + 16);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
{ int t = RSD(3) >= 0;  if (t) { POLL(); goto L_0030E36C; } }
L_0030E388:;
wr32(c, (RW(18) + 140), RW(5));
L_0030E38C:;
SET64(3, (s32)rd32(c, (RW(18) + 148)));
{ int t = RSD(3) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_0030E3D0; }
SET64(16, RD(0) + RD(0));
L_0030E39C:;
SET64(2, (s32)rd32(c, (RW(18) + 140)));
SET64(4, RD(18) + RD(0));
SET64(6, RD(17) + RD(0));
SET32(2, RW(2) + RW(16));
SET64(5, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x30e3b8); SET64(7, RD(0) + RD(0)); MOD_F_0030E3F0(c);
SET64(3, (s32)rd32(c, (RW(18) + 148)));
SET32(17, RW(17) + 1);
SET64(3, RSD(17) < RSD(3));
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 16); if (t) { POLL(); goto L_0030E39C; } }
L_0030E3D0:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_0030E3F0(c); return;
}

void MOD_F_0030E3F0(Ctx *c) { /* func_0030E3F0 */
ENTER(0x30e3f0);
SET32(29, RW(29) + -48);
SET32(3, RW(6) << 2);
wr64(c, (RW(29) + 32), RD(31));
SET32(6, RW(3) + RW(6));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(6, RW(6) << 6);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(3, (s32)rd32(c, (RW(4) + 144)));
SET64(8, (s32)rd32(c, (RW(4) + 136)));
{ int t = RD(8) == RD(0); SET32(16, RW(3) + RW(6)); if (t) goto L_0030E5D8; }
SET32(3, RW(5) << 3);
SET64(6, (s32)rd32(c, (RW(4) + 132)));
SET32(3, RW(3) - RW(5));
SET32(3, RW(3) << 2);
SET32(5, RW(8) + RW(3));
SET64(5, (s32)rd32(c, (RW(5) + 0)));
SET32(5, RW(5) << 6);
SET32(5, RW(6) + RW(5));
wr32(c, (RW(16) + 188), RW(5));
SET64(9, (s32)rd32(c, (RW(4) + 136)));
SET32(5, RW(3) + RW(9));
SET64(8, (s32)rd32(c, (RW(5) + 20)));
if (RSD(8) <= 0) { SET64(8, (s32)rd32(c, (RW(5) + 0))); goto L_0030E498; }
SET64(6, (s32)rd32(c, (RW(5) + 12)));
SET64(5, (s64)(s32)0x3e800000);
c->f[0].u = RW(5);
SET64(5, (s64)(s32)0x3f000000);
c->f[4].u = RW(5);
SET32(5, RW(6) + RW(8));
c->f[2].u = RW(5);
c->f[2].f = (f32)(s32)c->f[2].u;
c->f[1].u = RW(6);
c->f[5].f = fpu(F(2) - F(4));
c->f[1].f = (f32)(s32)c->f[1].u;
c->f[2].u = RW(8);
c->f[12].f = (f32)(s32)c->f[2].u;
c->f[1].f = fpu(F(0) + F(1)); goto L_0030E520;
L_0030E498:;
SET64(6, (s32)rd32(c, (RW(4) + 132)));
SET32(8, RW(8) << 6);
SET64(5, (s64)(s32)0x3e800000);
SET32(6, RW(6) + RW(8));
SET64(8, rd16(c, (RW(6) + 52)));
c->f[0].u = RW(5);
SET64(5, (s64)(s32)0x3f000000);
c->f[4].u = RW(5);
{ int t = RSD(8) < 0; c->f[1].u = c->f[0].u; if (t) goto L_0030E4CC; }
c->f[2].u = RW(8);
c->f[3].f = (f32)(s32)c->f[2].u; goto L_0030E4E8;
L_0030E4CC:;
SET32(6, RW(8) >> 1);
SET64(5, RD(8) & 0x1);
SET64(6, RD(6) | RD(5));
c->f[2].u = RW(6);
c->f[3].f = (f32)(s32)c->f[2].u;
c->f[3].f = fpu(F(3) + F(3));
L_0030E4E8:;
SET64(5, (s64)(s32)0x3f000000);
c->f[2].u = RW(5);
{ int t = RSD(8) < 0; c->f[5].f = fpu(F(3) - F(2)); if (t) goto L_0030E504; }
c->f[2].u = RW(8);
c->f[12].f = (f32)(s32)c->f[2].u; goto L_0030E520;
L_0030E504:;
SET32(6, RW(8) >> 1);
SET64(5, RD(8) & 0x1);
SET64(6, RD(6) | RD(5));
c->f[2].u = RW(6);
c->f[12].f = (f32)(s32)c->f[2].u;
c->f[12].f = fpu(F(12) + F(12));
L_0030E520:;
SET32(5, RW(3) + RW(9));
SET64(3, (s32)rd32(c, (RW(5) + 24)));
if (RSD(3) <= 0) { SET64(5, (s32)rd32(c, (RW(5) + 0))); goto L_0030E564; }
c->f[2].u = RW(3);
SET64(4, (s32)rd32(c, (RW(5) + 16)));
c->f[20].f = (f32)(s32)c->f[2].u;
SET32(3, RW(4) + RW(3));
c->f[2].u = RW(4);
c->f[2].f = (f32)(s32)c->f[2].u;
c->f[0].f = fpu(F(0) + F(2));
c->f[2].u = RW(3);
c->f[2].f = (f32)(s32)c->f[2].u;
c->f[3].f = fpu(F(2) - F(4)); goto L_0030E6D4;
L_0030E564:;
SET64(3, (s32)rd32(c, (RW(4) + 132)));
SET32(4, RW(5) << 6);
SET32(3, RW(3) + RW(4));
SET64(5, rd16(c, (RW(3) + 54)));
if (RSD(5) < 0) { SET32(4, RW(5) >> 1); goto L_0030E588; }
c->f[2].u = RW(5);
c->f[2].f = (f32)(s32)c->f[2].u; goto L_0030E5A0;
L_0030E588:;
SET64(3, RD(5) & 0x1);
SET64(4, RD(4) | RD(3));
c->f[2].u = RW(4);
c->f[2].f = (f32)(s32)c->f[2].u;
c->f[2].f = fpu(F(2) + F(2));
L_0030E5A0:;
{ int t = RSD(5) < 0; c->f[3].f = fpu(F(2) - F(4)); if (t) goto L_0030E5B4; }
c->f[2].u = RW(5);
c->f[20].f = (f32)(s32)c->f[2].u; goto L_0030E5D0;
L_0030E5B4:;
SET32(4, RW(5) >> 1);
SET64(3, RD(5) & 0x1);
SET64(4, RD(4) | RD(3));
c->f[2].u = RW(4);
c->f[20].f = (f32)(s32)c->f[2].u;
c->f[20].f = fpu(F(20) + F(20));
L_0030E5D0:;
SET64(3, (s32)rd32(c, (RW(16) + 192))); goto L_0030E6D8;
L_0030E5D8:;
SET32(6, RW(5) << 6);
SET64(3, (s64)(s32)0x3e800000);
SET64(5, (s32)rd32(c, (RW(4) + 132)));
c->f[1].u = RW(3);
SET32(3, RW(5) + RW(6));
wr32(c, (RW(16) + 188), RW(3));
SET64(3, (s32)rd32(c, (RW(4) + 132)));
SET32(5, RW(3) + RW(6));
SET64(6, rd16(c, (RW(5) + 52)));
if (RSD(6) < 0) { SET32(4, RW(6) >> 1); goto L_0030E610; }
c->f[0].u = RW(6);
c->f[2].f = (f32)(s32)c->f[0].u; goto L_0030E628;
L_0030E610:;
SET64(3, RD(6) & 0x1);
SET64(4, RD(4) | RD(3));
c->f[0].u = RW(4);
c->f[2].f = (f32)(s32)c->f[0].u;
c->f[2].f = fpu(F(2) + F(2));
L_0030E628:;
SET64(3, (s64)(s32)0x3f000000);
SET64(5, rd16(c, (RW(5) + 54)));
c->f[0].u = RW(3);
c->f[5].f = fpu(F(2) - F(0));
SET64(3, (s64)(s32)0x3e800000);
c->f[0].u = RW(3);
if (RSD(5) < 0) { SET32(4, RW(5) >> 1); goto L_0030E658; }
c->f[2].u = RW(5);
c->f[3].f = (f32)(s32)c->f[2].u; goto L_0030E670;
L_0030E658:;
SET64(3, RD(5) & 0x1);
SET64(4, RD(4) | RD(3));
c->f[2].u = RW(4);
c->f[3].f = (f32)(s32)c->f[2].u;
c->f[3].f = fpu(F(3) + F(3));
L_0030E670:;
SET64(3, (s64)(s32)0x3f000000);
c->f[2].u = RW(3);
{ int t = RSD(6) < 0; c->f[3].f = fpu(F(3) - F(2)); if (t) goto L_0030E68C; }
c->f[2].u = RW(6);
c->f[12].f = (f32)(s32)c->f[2].u; goto L_0030E6A8;
L_0030E68C:;
SET32(4, RW(6) >> 1);
SET64(3, RD(6) & 0x1);
SET64(4, RD(4) | RD(3));
c->f[2].u = RW(4);
c->f[12].f = (f32)(s32)c->f[2].u;
c->f[12].f = fpu(F(12) + F(12));
L_0030E6A8:;
if (RSD(5) < 0) { SET32(4, RW(5) >> 1); goto L_0030E6BC; }
c->f[2].u = RW(5);
c->f[20].f = (f32)(s32)c->f[2].u; goto L_0030E6D4;
L_0030E6BC:;
SET64(3, RD(5) & 0x1);
SET64(4, RD(4) | RD(3));
c->f[2].u = RW(4);
c->f[20].f = (f32)(s32)c->f[2].u;
c->f[20].f = fpu(F(20) + F(20));
L_0030E6D4:;
SET64(3, (s32)rd32(c, (RW(16) + 192)));
L_0030E6D8:;
wr32(c, (RW(3) + 0), c->f[1].u);
SET64(3, (s32)rd32(c, (RW(16) + 192)));
wr32(c, (RW(3) + 4), c->f[0].u);
SET64(3, (s32)rd32(c, (RW(16) + 192)));
wr32(c, (RW(3) + 8), c->f[1].u);
SET64(3, (s32)rd32(c, (RW(16) + 192)));
wr32(c, (RW(3) + 12), c->f[3].u);
SET64(3, (s32)rd32(c, (RW(16) + 192)));
wr32(c, (RW(3) + 16), c->f[5].u);
SET64(3, (s32)rd32(c, (RW(16) + 192)));
wr32(c, (RW(3) + 20), c->f[0].u);
SET64(3, (s32)rd32(c, (RW(16) + 192)));
wr32(c, (RW(3) + 24), c->f[5].u);
SET64(3, (s32)rd32(c, (RW(16) + 192)));
{ int t = RD(7) == RD(0); wr32(c, (RW(3) + 28), c->f[3].u); if (t) goto L_0030E73C; }
SET64(25, (s32)rd32(c, (RW(16) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 64)));
{ u32 t = RW(25); SET64(31, 0x30e728); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 8)));
c->f[12].u = c->f[20].u;
SET64(25, (s32)rd32(c, (RW(25) + 68)));
{ u32 t = RW(25); SET64(31, 0x30e73c); SET64(4, RD(16) + RD(0)); rt_call(c, t); }
L_0030E73C:;
SET64(31, rd64(c, (RW(29) + 32)));
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
}

void MOD_F_0030E750(Ctx *c) { /* func_0030E750 */
ENTER(0x30e750);
SET32(29, RW(29) + -80);
SET32(2, RW(5) << 2);
wr64(c, (RW(29) + 64), RD(31));
SET32(2, RW(2) + RW(5));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET32(2, RW(2) << 6);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
wr32(c, (RW(4) + 148), RW(5));
SET64(16, RD(0) + RD(0));
SET64(31, 0x30e78c); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(19, RD(2) + RD(0)); if (t) goto L_0030E7BC; }
SET64(5, (s64)(s32)0x310000);
SET64(6, (s64)(s32)0x310000);
SET64(8, RD(18) + RD(0));
SET32(16, RW(0) + 1);
SET64(4, RD(19) + RD(0));
SET32(5, RW(5) + -5824);
SET32(6, RW(6) + -8032);
SET64(31, 0x30e7b8); SET32(7, RW(0) + 320); MOD_F_00102580(c);
SET64(19, RD(2) + RD(0));
L_0030E7BC:;
wr32(c, (RW(17) + 144), RW(19));
SET64(2, (s32)rd32(c, (RW(17) + 148)));
{ int t = RSD(2) <= 0; SET64(16, RD(0) + RD(0)); if (t) goto L_0030E800; }
SET64(18, RD(0) + RD(0));
L_0030E7D0:;
SET64(2, (s32)rd32(c, (RW(17) + 144)));
SET32(4, RW(2) + RW(18));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x30e7e8);  rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 148)));
SET32(16, RW(16) + 1);
SET64(2, RSD(16) < RSD(2));
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 320); if (t) { POLL(); goto L_0030E7D0; } }
L_0030E800:;
SET64(31, 0x30e808); SET32(4, RW(0) + 12); MOD_F_00100670(c);
SET64(16, RD(2) + RD(0));
if (RD(16) == RD(0)) { wr32(c, (RW(17) + 152), RW(16)); goto L_0030E81C; }
wr32(c, (RW(16) + 4), RW(0));
wr32(c, (RW(17) + 152), RW(16));
L_0030E81C:;
SET64(4, (s32)rd32(c, (RW(17) + 148)));
SET64(31, 0x30e828); wr32(c, (RW(16) + 8), RW(4)); MOD_F_00100530(c);
wr32(c, (RW(16) + 4), RW(2));
SET64(3, (s32)rd32(c, (RW(16) + 8)));
{ int t = RSD(3) <= 0; SET64(4, RD(0) + RD(0)); if (t) goto L_0030E858; }
SET64(3, (s32)rd32(c, (RW(16) + 4)));
L_0030E83C:;
SET32(3, RW(3) + RW(4));
wr8(c, (RW(3) + 0), (u8)RW(0));
SET32(4, RW(4) + 1);
SET64(3, (s32)rd32(c, (RW(16) + 8)));
SET64(3, RSD(4) < RSD(3));
if (RD(3) != RD(0)) { SET64(3, (s32)rd32(c, (RW(16) + 4))); { POLL(); goto L_0030E83C; } }
L_0030E858:;
wr8(c, (RW(16) + 0), (u8)RW(0));
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_0030E880(c); return;
}

void MOD_F_0030E880(Ctx *c) { /* func_0030E880 */
ENTER(0x30e880);
SET32(29, RW(29) + -32);
SET32(5, RW(0) + 4);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x30e898); SET64(16, RD(4) + RD(0)); MOD_F_0014C230(c);
SET64(4, (s32)rd32(c, (RW(16) + 160)));
SET64(3, (s64)(s32)0x3f800000);
c->f[0].u = rd32(c, (RW(4) + 0));
wr32(c, (RW(16) + 196), c->f[0].u);
SET64(4, (s32)rd32(c, (RW(16) + 160)));
c->f[0].u = rd32(c, (RW(4) + 4));
wr32(c, (RW(16) + 200), c->f[0].u);
c->f[0].u = rd32(c, (RW(16) + 40));
wr32(c, (RW(16) + 204), c->f[0].u);
SET64(4, (s32)rd32(c, (RW(16) + 160)));
c->f[1].u = rd32(c, (RW(4) + 8));
c->f[0].u = rd32(c, (RW(4) + 0));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(16) + 208), c->f[0].u);
SET64(4, (s32)rd32(c, (RW(16) + 160)));
c->f[1].u = rd32(c, (RW(4) + 12));
c->f[0].u = rd32(c, (RW(4) + 4));
c->f[0].f = fpu(F(1) - F(0));
wr32(c, (RW(16) + 212), c->f[0].u);
wr32(c, (RW(16) + 228), RW(3));
wr32(c, (RW(16) + 224), RW(3));
wr32(c, (RW(16) + 220), RW(3));
wr32(c, (RW(16) + 216), RW(3));
wr32(c, (RW(16) + 248), RW(0));
wr32(c, (RW(16) + 244), RW(0));
wr32(c, (RW(16) + 240), RW(0));
wr32(c, (RW(16) + 236), RW(0));
wr32(c, (RW(16) + 232), RW(0));
wr32(c, (RW(16) + 264), RW(3));
wr32(c, (RW(16) + 260), RW(3));
wr32(c, (RW(16) + 256), RW(3));
wr32(c, (RW(16) + 252), RW(3));
wr32(c, (RW(16) + 248), RW(3));
wr32(c, (RW(16) + 244), RW(3));
wr32(c, (RW(16) + 276), RW(0));
wr32(c, (RW(16) + 272), RW(0));
wr32(c, (RW(16) + 268), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_0030E940(c); return;
}

void MOD_F_0030E940(Ctx *c) { /* func_0030E940 */
ENTER(0x30e940);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(17, RD(5) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, RD(17) << 48);
SET64(2, RSD(2) >> 48);
{ int t = RD(2) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_0030E970; }
SET32(4, RW(16) + 284);
SET64(31, 0x30e970); wr32(c, (RW(16) + 12), RW(4)); MOD_F_00141B80(c);
L_0030E970:;
SET64(4, RD(16) + RD(0));
SET64(31, 0x30e97c); SET64(5, RD(0) + RD(0)); MOD_F_0014C4E0(c);
SET64(2, (s64)(s32)0x4e0000);
SET64(5, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -11392);
SET32(5, RW(5) + -11172);
wr32(c, (RW(16) + 8), RW(2));
SET32(3, RW(16) + 284);
SET64(4, (s32)rd32(c, (RW(16) + 12)));
SET64(2, RD(16) + RD(0));
wr32(c, (RW(4) + 16), RW(5));
SET64(4, (s32)rd32(c, (RW(16) + 12)));
SET32(3, RW(3) - RW(4));
wr32(c, (RW(4) + 20), RW(3));
wr32(c, (RW(16) + 280), RW(0));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_0030E9D0(c); return;
}

void MOD_F_0030E9D0(Ctx *c) { /* func_0030E9D0 */
ENTER(0x30e9d0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(25, (s32)rd32(c, (RW(4) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 144)));
{ u32 t = RW(25); SET64(31, 0x30e9f4); SET64(17, RD(4) + RD(0)); rt_call(c, t); }
SET64(3, (s32)rd32(c, (RW(17) + 144)));
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 48))); goto L_0030EA6C; }
SET64(2, (s32)rd32(c, (RW(17) + 148)));
{ int t = RSD(2) <= 0; SET64(16, RD(0) + RD(0)); if (t) goto L_0030EA58; }
SET64(18, RD(0) + RD(0));
L_0030EA10:;
SET64(2, (s32)rd32(c, (RW(17) + 144)));
SET32(4, RW(2) + RW(18));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 52)));
{ u32 t = RW(25); SET64(31, 0x30ea28); c->f[12].u = rd32(c, (RW(17) + 4)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 144)));
SET32(4, RW(2) + RW(18));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 56)));
{ u32 t = RW(25); SET64(31, 0x30ea40); c->f[12].u = rd32(c, (RW(17) + 8)); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(17) + 148)));
SET32(16, RW(16) + 1);
SET64(2, RSD(16) < RSD(2));
{ int t = RD(2) != RD(0); SET32(18, RW(18) + 320); if (t) { POLL(); goto L_0030EA10; } }
L_0030EA58:;
SET64(25, (s32)rd32(c, (RW(17) + 0)));
SET64(25, (s32)rd32(c, (RW(25) + 180)));
{ u32 t = RW(25); SET64(31, 0x30ea68); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 48)));
L_0030EA6C:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_0030EA80(Ctx *c) { /* func_0030EA80 */
ENTER(0x30ea80);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(2, (s32)rd32(c, (RW(4) + 128)));
SET64(2, RD(2) & 0x1);
{ int t = RD(2) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_0030EAB4; }
SET64(4, (s32)rd32(c, (RW(16) + 132)));
SET64(5, (s64)(s32)0x150000);
SET64(31, 0x30eab0); SET32(5, RW(5) + -2256); MOD_F_001022C0(c);
wr32(c, (RW(16) + 132), RW(0));
L_0030EAB4:;
SET64(2, (s32)rd32(c, (RW(16) + 128)));
SET64(2, RD(2) & 0x2);
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(16) + 128))); goto L_0030EAD4; }
SET64(31, 0x30eacc); SET64(4, (s32)rd32(c, (RW(16) + 136))); MOD_F_00100430(c);
wr32(c, (RW(16) + 136), RW(0));
SET64(2, (s32)rd32(c, (RW(16) + 128)));
L_0030EAD4:;
SET64(2, RD(2) & 0x4);
if (RD(2) == RD(0)) { SET64(3, (s32)rd32(c, (RW(16) + 128))); goto L_0030EAF0; }
SET64(31, 0x30eae8); SET64(4, (s32)rd32(c, (RW(16) + 140))); MOD_F_00100430(c);
wr32(c, (RW(16) + 140), RW(0));
SET64(3, (s32)rd32(c, (RW(16) + 128)));
L_0030EAF0:;
SET32(2, RW(0) + -5);
SET64(5, (s64)(s32)0x310000);
SET64(2, RD(3) & RD(2));
wr32(c, (RW(16) + 128), RW(2));
SET64(4, (s32)rd32(c, (RW(16) + 144)));
SET64(31, 0x30eb0c); SET32(5, RW(5) + -8032); MOD_F_001022C0(c);
wr32(c, (RW(16) + 144), RW(0));
SET64(17, (s32)rd32(c, (RW(16) + 152)));
if (RD(17) == RD(0)) { wr32(c, (RW(16) + 152), RW(0)); goto L_0030EB34; }
SET64(31, 0x30eb24); SET64(4, (s32)rd32(c, (RW(17) + 4))); MOD_F_00100430(c);
SET64(4, RD(17) + RD(0));
SET64(31, 0x30eb30); wr32(c, (RW(17) + 4), RW(0)); MOD_F_001004B0(c);
wr32(c, (RW(16) + 152), RW(0));
L_0030EB34:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_0030EB50(c); return;
}

void MOD_F_0030EB50(Ctx *c) { /* func_0030EB50 */
ENTER(0x30eb50);
SET32(29, RW(29) + -112);
wr64(c, (RW(29) + 96), RD(31));
wr128(c, (RW(29) + 80) & ~15u, &c->r[20]);
wr128(c, (RW(29) + 64) & ~15u, &c->r[19]);
SET64(20, RD(6) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET64(17, RD(7) + RD(0));
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(16, RD(8) + RD(0));
SET64(31, 0x30eb8c); c->f[20].u = c->f[12].u; MOD_F_0016DC60(c);
wr32(c, (RW(19) + 132), RW(18));
SET32(3, RW(0) + -1);
{ int t = RD(17) != RD(3); wr32(c, (RW(19) + 136), RW(20)); if (t) goto L_0030EBA4; }
wr32(c, (RW(19) + 140), RW(0)); goto L_0030EBA8;
L_0030EBA4:;
wr32(c, (RW(19) + 140), RW(17));
L_0030EBA8:;
if (RSD(16) >= 0) { SET64(4, RD(19) + RD(0)); goto L_0030EBEC; }
SET64(3, (s32)rd32(c, (RW(17) + 0)));
{ int t = RSD(3) < 0; SET64(16, RD(0) + RD(0)); if (t) goto L_0030EBE0; }
SET64(4, RD(17) + RD(0));
L_0030EBC0:;
SET32(4, RW(4) + 16);
SET32(16, RW(16) + 1);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
{ int t = RSD(3) >= 0;  if (t) { POLL(); goto L_0030EBC0; } }
L_0030EBE0:;
if (RD(16) == RD(0)) { SET64(31, rd64(c, (RW(29) + 96))); goto L_0030ED54; }
SET64(4, RD(19) + RD(0));
L_0030EBEC:;
SET64(31, 0x30ebf4); SET64(5, RD(16) + RD(0)); MOD_F_0030E750(c);
SET64(25, (s32)rd32(c, (RW(19) + 0)));
c->f[12].u = RW(0);
SET64(25, (s32)rd32(c, (RW(25) + 116)));
{ u32 t = RW(25); SET64(31, 0x30ec08); SET64(4, RD(19) + RD(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(19) + 0)));
c->f[12].u = RW(0);
SET64(25, (s32)rd32(c, (RW(25) + 120)));
{ u32 t = RW(25); SET64(31, 0x30ec1c); SET64(4, RD(19) + RD(0)); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(19) + 0)));
c->f[12].u = c->f[20].u;
SET64(25, (s32)rd32(c, (RW(25) + 124)));
{ u32 t = RW(25); SET64(31, 0x30ec30); SET64(4, RD(19) + RD(0)); rt_call(c, t); }
SET64(2, (s64)(s32)0x3f800000);
{ int t = RD(17) == RD(0); wr32(c, (RW(19) + 124), RW(2)); if (t) goto L_0030EC50; }
SET64(4, RD(19) + RD(0));
SET64(31, 0x30ec48); SET64(5, RD(0) + RD(0)); MOD_F_0030DAF0(c);
 goto L_0030ED50;
L_0030EC50:;
{ int t = RSD(16) <= 0; SET64(2, RD(0) + RD(0)); if (t) goto L_0030ED38; }
SET64(1, RSD(16) < (s64)9);
{ int t = RD(1) != RD(0); SET32(5, RW(16) + -8); if (t) goto L_0030ED00; }
{ int t = RSD(16) < 0; SET64(3, RD(0) + RD(0)); if (t) goto L_0030EC84; }
SET64(1, (s64)(s32)0x7fff0000);
SET64(1, RD(1) | 0xffff);
SET64(1, RSD(16) < RSD(1));
{ int t = RD(1) == RD(0);  if (t) goto L_0030EC84; }
SET64(3, RD(0) + (s64)1);
L_0030EC84:;
{ int t = RD(3) == RD(0);  if (t) goto L_0030ED00; }
SET64(6, RD(0) + RD(0));
L_0030EC90:;
SET64(4, (s32)rd32(c, (RW(19) + 144)));
SET32(2, RW(2) + 8);
SET64(3, RSD(2) < RSD(5));
SET32(4, RW(4) + RW(6));
wr32(c, (RW(4) + 188), RW(18));
SET64(4, (s32)rd32(c, (RW(19) + 144)));
SET32(4, RW(4) + RW(6));
wr32(c, (RW(4) + 508), RW(18));
SET64(4, (s32)rd32(c, (RW(19) + 144)));
SET32(4, RW(4) + RW(6));
wr32(c, (RW(4) + 828), RW(18));
SET64(4, (s32)rd32(c, (RW(19) + 144)));
SET32(4, RW(4) + RW(6));
wr32(c, (RW(4) + 1148), RW(18));
SET64(4, (s32)rd32(c, (RW(19) + 144)));
SET32(4, RW(4) + RW(6));
wr32(c, (RW(4) + 1468), RW(18));
SET64(4, (s32)rd32(c, (RW(19) + 144)));
SET32(4, RW(4) + RW(6));
wr32(c, (RW(4) + 1788), RW(18));
SET64(4, (s32)rd32(c, (RW(19) + 144)));
SET32(4, RW(4) + RW(6));
wr32(c, (RW(4) + 2108), RW(18));
SET64(4, (s32)rd32(c, (RW(19) + 144)));
SET32(4, RW(4) + RW(6));
wr32(c, (RW(4) + 2428), RW(18));
{ int t = RD(3) != RD(0); SET32(6, RW(6) + 2560); if (t) { POLL(); goto L_0030EC90; } }
L_0030ED00:;
SET64(1, RSD(2) < RSD(16));
{ int t = RD(1) == RD(0);  if (t) goto L_0030ED38; }
SET32(3, RW(2) << 2);
SET32(3, RW(3) + RW(2));
SET32(5, RW(3) << 6);
L_0030ED18:;
SET64(4, (s32)rd32(c, (RW(19) + 144)));
SET32(2, RW(2) + 1);
SET64(3, RSD(2) < RSD(16));
SET32(4, RW(4) + RW(5));
wr32(c, (RW(4) + 188), RW(18));
{ int t = RD(3) != RD(0); SET32(5, RW(5) + 320); if (t) { POLL(); goto L_0030ED18; } }
L_0030ED38:;
SET64(25, (s32)rd32(c, (RW(19) + 0)));
SET64(4, RD(19) + RD(0));
SET32(5, RW(0) + 1);
SET64(25, (s32)rd32(c, (RW(25) + 168)));
{ u32 t = RW(25); SET64(31, 0x30ed50); SET32(6, RW(0) + -1); rt_call(c, t); }
L_0030ED50:;
SET64(31, rd64(c, (RW(29) + 96)));
L_0030ED54:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 80) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_0030ED80(c); return;
}

void MOD_F_0030ED80(Ctx *c) { /* func_0030ED80 */
ENTER(0x30ed80);
SET64(2, (s64)(s32)0x4d0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -25104);
SET32(3, RW(3) + -11136);
wr32(c, (RW(4) + 0), RW(2));
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31760);
wr32(c, (RW(4) + 100), RW(2));
wr32(c, (RW(4) + 4), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 8), RW(0));
wr32(c, (RW(4) + 12), RW(0));
wr32(c, (RW(4) + 16), RW(0));
wr32(c, (RW(4) + 24), RW(0));
wr32(c, (RW(4) + 28), RW(0));
wr32(c, (RW(4) + 32), RW(0));
wr32(c, (RW(4) + 36), RW(0));
wr8(c, (RW(4) + 40), (u8)RW(0));
wr32(c, (RW(4) + 76), RW(0));
wr32(c, (RW(4) + 80), RW(0));
wr32(c, (RW(4) + 84), RW(0));
wr32(c, (RW(4) + 88), RW(0));
wr32(c, (RW(4) + 0), RW(3));
wr32(c, (RW(4) + 144), RW(0));
wr32(c, (RW(4) + 136), RW(0));
wr32(c, (RW(4) + 140), RW(0));
wr32(c, (RW(4) + 148), RW(0));
wr32(c, (RW(4) + 128), RW(0)); return;
MOD_F_0030EE00(c); return;
}

void MOD_F_0030EE00(Ctx *c) { /* func_0030EE00 */
ENTER(0x30ee00);
SET32(29, RW(29) + -144);
wr64(c, (RW(29) + 112), RD(31));
wr128(c, (RW(29) + 96) & ~15u, &c->r[22]);
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
SET64(22, RD(6) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
SET64(21, RD(5) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
{ int t = RD(7) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_0030EF10; }
wr32(c, (RW(16) + 4), RW(0));
SET64(3, rd16(c, (RW(21) + 32)));
{ int t = RSD(3) <= 0; SET64(4, RD(0) + RD(0)); if (t) goto L_0030EE68; }
SET64(3, (s32)rd32(c, (RW(16) + 4)));
L_0030EE48:;
SET32(4, RW(4) + 1);
SET32(3, RW(3) + 1);
wr32(c, (RW(16) + 4), RW(3));
SET64(3, rd16(c, (RW(21) + 32)));
SET64(3, RSD(4) < RSD(3));
if (RD(3) != RD(0)) { SET64(3, (s32)rd32(c, (RW(16) + 4))); { POLL(); goto L_0030EE48; } }
L_0030EE68:;
SET64(17, (s32)rd32(c, (RW(16) + 4)));
{ int t = RD(17) == RD(0);  if (t) goto L_0030F080; }
SET32(2, RW(17) << 6);
SET64(19, RD(0) + RD(0));
SET64(31, 0x30ee84); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(18, RD(2) + RD(0)); if (t) goto L_0030EEB4; }
SET64(5, (s64)(s32)0x150000);
SET64(6, (s64)(s32)0x150000);
SET64(8, RD(17) + RD(0));
SET32(19, RW(0) + 1);
SET64(4, RD(18) + RD(0));
SET32(5, RW(5) + -2144);
SET32(6, RW(6) + -2256);
SET64(31, 0x30eeb0); SET32(7, RW(0) + 64); MOD_F_00102580(c);
SET64(18, RD(2) + RD(0));
L_0030EEB4:;
wr32(c, (RW(16) + 0), RW(18));
SET64(3, rd16(c, (RW(21) + 32)));
{ int t = RSD(3) <= 0; SET64(16, RD(0) + RD(0)); if (t) goto L_0030F080; }
SET64(17, RD(0) + RD(0));
L_0030EEC8:;
SET64(3, (s32)rd32(c, (RW(21) + 20)));
SET64(4, RD(18) + RD(0));
SET64(2, (s32)rd32(c, (RW(21) + 24)));
SET64(6, RD(22) + RD(0));
SET32(7, RW(0) + -1);
SET64(8, RD(0) + RD(0));
SET32(3, RW(3) + RW(17));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x30eef0); SET32(5, RW(2) + RW(3)); MOD_F_0014F130(c);
SET64(3, rd16(c, (RW(21) + 32)));
SET32(16, RW(16) + 1);
SET32(18, RW(18) + 64);
SET64(3, RSD(16) < RSD(3));
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_0030EEC8; } }
 goto L_0030F080;
L_0030EF10:;
wr32(c, (RW(16) + 4), RW(0));
SET64(3, rd16(c, (RW(21) + 32)));
{ int t = RSD(3) <= 0; SET64(5, RD(0) + RD(0)); if (t) goto L_0030EF60; }
SET32(6, RW(5) << 1);
SET32(4, RW(0) + 1);
L_0030EF28:;
SET64(3, (s32)rd32(c, (RW(21) + 28)));
SET32(3, RW(3) + RW(6));
SET64(3, rd16(c, (RW(3) + 0)));
{ int t = RD(3) != RD(4);  if (t) goto L_0030EF48; }
SET64(3, (s32)rd32(c, (RW(16) + 4)));
SET32(3, RW(3) + 1);
wr32(c, (RW(16) + 4), RW(3));
L_0030EF48:;
SET64(3, rd16(c, (RW(21) + 32)));
SET32(5, RW(5) + 1);
SET64(3, RSD(5) < RSD(3));
{ int t = RD(3) != RD(0); SET32(6, RW(6) + 2); if (t) { POLL(); goto L_0030EF28; } }
L_0030EF60:;
SET64(17, (s32)rd32(c, (RW(16) + 4)));
{ int t = RD(17) == RD(0);  if (t) goto L_0030F080; }
SET32(2, RW(17) << 6);
SET64(18, RD(0) + RD(0));
SET64(31, 0x30ef7c); SET32(4, RW(2) + 16); MOD_F_00100530(c);
{ int t = RD(2) == RD(0); SET64(20, RD(2) + RD(0)); if (t) goto L_0030EFAC; }
SET64(5, (s64)(s32)0x150000);
SET64(6, (s64)(s32)0x150000);
SET64(8, RD(17) + RD(0));
SET32(18, RW(0) + 1);
SET64(4, RD(20) + RD(0));
SET32(5, RW(5) + -2144);
SET32(6, RW(6) + -2256);
SET64(31, 0x30efa8); SET32(7, RW(0) + 64); MOD_F_00102580(c);
SET64(20, RD(2) + RD(0));
L_0030EFAC:;
wr32(c, (RW(16) + 0), RW(20));
SET64(3, rd16(c, (RW(21) + 32)));
{ int t = RSD(3) <= 0; SET64(16, RD(0) + RD(0)); if (t) goto L_0030F080; }
SET64(18, RD(0) + RD(0));
SET64(17, RD(0) + RD(0));
L_0030EFC4:;
SET64(4, (s32)rd32(c, (RW(21) + 28)));
SET32(3, RW(0) + 1);
SET32(4, RW(4) + RW(18));
SET64(4, rd16(c, (RW(4) + 0)));
{ int t = RD(4) != RD(3);  if (t) goto L_0030F068; }
SET64(3, (s32)rd32(c, (RW(21) + 20)));
SET32(4, RW(29) + 140);
SET64(2, (s32)rd32(c, (RW(21) + 24)));
SET32(3, RW(3) + RW(17));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x30eff8); SET32(19, RW(2) + RW(3)); MOD_F_00237CA0(c);
SET64(31, 0x30f000); SET64(4, RD(19) + RD(0)); MOD_F_00237B20(c);
{ int t = RD(2) != RD(0);  if (t) goto L_0030F020; }
SET32(4, RW(29) + 140);
SET64(31, 0x30f014); SET32(5, RW(0) + -1); MOD_F_00237C50(c);
 goto L_0030F038;
L_0030F020:;
SET64(5, RD(19) + RD(0));
SET64(31, 0x30f02c); SET32(4, RW(29) + 140); MOD_F_00237C10(c);
SET32(4, RW(29) + 140);
SET64(31, 0x30f038); SET32(5, RW(0) + -1); MOD_F_00237C50(c);
L_0030F038:;
SET64(3, (s32)rd32(c, (RW(21) + 20)));
SET64(2, (s32)rd32(c, (RW(21) + 24)));
SET64(4, RD(20) + RD(0));
SET64(6, RD(22) + RD(0));
SET32(7, RW(0) + -1);
SET32(3, RW(3) + RW(17));
SET64(8, RD(0) + RD(0));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
SET64(31, 0x30f060); SET32(5, RW(2) + RW(3)); MOD_F_0014F130(c);
SET32(20, RW(20) + 64);
L_0030F068:;
SET64(3, rd16(c, (RW(21) + 32)));
SET32(16, RW(16) + 1);
SET32(18, RW(18) + 2);
SET64(3, RSD(16) < RSD(3));
{ int t = RD(3) != RD(0); SET32(17, RW(17) + 4); if (t) { POLL(); goto L_0030EFC4; } }
L_0030F080:;
SET64(31, rd64(c, (RW(29) + 112)));
rd128(c, (RW(29) + 96) & ~15u, &c->r[22]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
MOD_F_0030F0B0(c); return;
}

void MOD_F_0030F0B0(Ctx *c) { /* func_0030F0B0 */
ENTER(0x30f0b0);
SET32(29, RW(29) + -128);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(5) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(6) + RD(0));
SET64(16, RD(7) + RD(0));
SET64(31, 0x30f0e0); SET32(4, RW(29) + 80); MOD_F_00157460(c);
SET64(2, (s64)(s32)0x4d0000);
SET64(5, RD(18) + RD(0));
SET32(2, RW(2) + -28800);
SET32(4, RW(29) + 80);
wr32(c, (RW(29) + 96), RW(2));
wr32(c, (RW(29) + 100), RW(0));
wr32(c, (RW(29) + 104), RW(0));
wr32(c, (RW(29) + 108), RW(0));
wr16(c, (RW(29) + 112), (u16)RW(0));
SET64(31, 0x30f10c); wr16(c, (RW(29) + 114), (u16)RW(0)); MOD_F_00156820(c);
SET64(4, RD(19) + RD(0));
SET64(6, RD(17) + RD(0));
SET64(7, RD(16) + RD(0));
SET64(31, 0x30f120); SET32(5, RW(29) + 80); MOD_F_0030EE00(c);
SET64(2, (s64)(s32)0x4d0000);
SET32(4, RW(29) + 80);
SET32(2, RW(2) + -28800);
SET64(31, 0x30f134); wr32(c, (RW(29) + 96), RW(2)); MOD_F_00156900(c);
SET32(4, RW(29) + 80);
SET64(31, 0x30f140); SET64(5, RD(0) + RD(0)); MOD_F_001573F0(c);
SET64(31, rd64(c, (RW(29) + 64)));
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 128); return;
MOD_F_0030F160(c); return;
}

void MOD_F_0030F160(Ctx *c) { /* func_0030F160 */
ENTER(0x30f160);
SET32(29, RW(29) + -32);
SET64(5, (s64)(s32)0x150000);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET64(31, 0x30f180); SET32(5, RW(5) + -2256); MOD_F_001022C0(c);
wr32(c, (RW(16) + 0), RW(0));
wr32(c, (RW(16) + 4), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_0030F1A0(c); return;
}

void MOD_F_0030F1A0(Ctx *c) { /* func_0030F1A0 */
ENTER(0x30f1a0);
wr32(c, (RW(4) + 0), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 4), RW(0)); return;
}

void MOD_F_0030F1B0(Ctx *c) { /* func_0030F1B0 */
ENTER(0x30f1b0);
c->f[0].u = rd32(c, (RW(4) + 196)); return;
MOD_F_0030F1C0(c); return;
}

void MOD_F_0030F1C0(Ctx *c) { /* func_0030F1C0 */
ENTER(0x30f1c0);
c->f[0].u = rd32(c, (RW(4) + 200)); return;
MOD_F_0030F1D0(c); return;
}

void MOD_F_0030F1D0(Ctx *c) { /* func_0030F1D0 */
ENTER(0x30f1d0);
c->f[0].u = rd32(c, (RW(4) + 204)); return;
MOD_F_0030F1E0(c); return;
}

void MOD_F_0030F1E0(Ctx *c) { /* func_0030F1E0 */
ENTER(0x30f1e0);
c->f[0].u = rd32(c, (RW(4) + 216)); return;
MOD_F_0030F1F0(c); return;
}

void MOD_F_0030F1F0(Ctx *c) { /* func_0030F1F0 */
ENTER(0x30f1f0);
c->f[0].u = rd32(c, (RW(4) + 220)); return;
MOD_F_0030F200(c); return;
}

void MOD_F_0030F200(Ctx *c) { /* func_0030F200 */
ENTER(0x30f200);
c->f[0].u = rd32(c, (RW(4) + 224)); return;
MOD_F_0030F210(c); return;
}

void MOD_F_0030F210(Ctx *c) { /* func_0030F210 */
ENTER(0x30f210);
c->f[0].u = rd32(c, (RW(4) + 228)); return;
MOD_F_0030F220(c); return;
}

void MOD_F_0030F220(Ctx *c) { /* func_0030F220 */
ENTER(0x30f220);
c->f[0].u = rd32(c, (RW(4) + 240)); return;
MOD_F_0030F230(c); return;
}

void MOD_F_0030F230(Ctx *c) { /* func_0030F230 */
ENTER(0x30f230);
c->f[0].u = rd32(c, (RW(4) + 252)); return;
MOD_F_0030F240(c); return;
}

void MOD_F_0030F240(Ctx *c) { /* func_0030F240 */
ENTER(0x30f240);
wr32(c, (RW(4) + 252), c->f[12].u); return;
MOD_F_0030F250(c); return;
}

void MOD_F_0030F250(Ctx *c) { /* func_0030F250 */
ENTER(0x30f250);
c->f[0].u = rd32(c, (RW(4) + 256)); return;
MOD_F_0030F260(c); return;
}

void MOD_F_0030F260(Ctx *c) { /* func_0030F260 */
ENTER(0x30f260);
wr32(c, (RW(4) + 256), c->f[12].u); return;
MOD_F_0030F270(c); return;
}

void MOD_F_0030F270(Ctx *c) { /* func_0030F270 */
ENTER(0x30f270);
c->f[0].u = rd32(c, (RW(4) + 260)); return;
MOD_F_0030F280(c); return;
}

void MOD_F_0030F280(Ctx *c) { /* func_0030F280 */
ENTER(0x30f280);
wr32(c, (RW(4) + 260), c->f[12].u); return;
MOD_F_0030F290(c); return;
}

void MOD_F_0030F290(Ctx *c) { /* func_0030F290 */
ENTER(0x30f290);
c->f[0].u = rd32(c, (RW(4) + 272)); return;
MOD_F_0030F2A0(c); return;
}

void MOD_F_0030F2A0(Ctx *c) { /* func_0030F2A0 */
ENTER(0x30f2a0);
c->f[0].u = rd32(c, (RW(4) + 276)); return;
MOD_F_0030F2B0(c); return;
}

void MOD_F_0030F2B0(Ctx *c) { /* func_0030F2B0 */
ENTER(0x30f2b0);
SET64(2, (s32)rd32(c, (RW(4) + 268)));
SET64(2, RD(2) & 0x3); return;
MOD_F_0030F2C0(c); return;
}

void MOD_F_0030F2C0(Ctx *c) { /* func_0030F2C0 */
ENTER(0x30f2c0);
SET64(2, (s32)rd32(c, (RW(4) + 152))); return;
MOD_F_0030F2D0(c); return;
}

void MOD_F_0030F2D0(Ctx *c) { /* func_0030F2D0 */
ENTER(0x30f2d0);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -284);
SET32(4, RW(4) + RW(25)); { MOD_F_0014BA10(c); return; }
}

void MOD_F_0030F2E0(Ctx *c) { /* func_0030F2E0 */
ENTER(0x30f2e0);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -284);
SET32(4, RW(4) + RW(25)); { MOD_F_0014BA70(c); return; }
}

void MOD_F_0030F2F0(Ctx *c) { /* func_0030F2F0 */
ENTER(0x30f2f0);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -284);
SET32(4, RW(4) + RW(25)); { MOD_F_0030E170(c); return; }
}

void MOD_F_0030F300(Ctx *c) { /* func_0030F300 */
ENTER(0x30f300);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -284);
SET32(4, RW(4) + RW(25)); { MOD_F_0030E0A0(c); return; }
}

void MOD_F_0030F310(Ctx *c) { /* func_0030F310 */
ENTER(0x30f310);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -84);
SET32(4, RW(4) + RW(25)); { MOD_F_0030C7F0(c); return; }
}

void MOD_F_0030F320(Ctx *c) { /* func_0030F320 */
ENTER(0x30f320);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -84);
SET32(4, RW(4) + RW(25)); { MOD_F_00177B30(c); return; }
}

void MOD_F_0030F330(Ctx *c) { /* func_0030F330 */
ENTER(0x30f330);
SET64(25, (s32)rd32(c, (RW(4) + 416)));
SET32(4, RW(4) + -112);
SET32(4, RW(4) + RW(25)); { MOD_F_0030C3E0(c); return; }
}

void MOD_F_0030F340(Ctx *c) { /* func_0030F340 */
ENTER(0x30f340);
SET64(25, (s32)rd32(c, (RW(4) + 416)));
SET32(4, RW(4) + -112);
SET32(4, RW(4) + RW(25)); { MOD_F_00177B30(c); return; }
}

void MOD_F_0030F350(Ctx *c) { /* func_0030F350 */
ENTER(0x30f350);
SET64(2, (s64)(s32)0x4b0000);
SET32(2, RW(2) + 30248); return;
MOD_F_0030F360(c); return;
}

void MOD_F_0030F360(Ctx *c) { /* func_0030F360 */
ENTER(0x30f360);
 return;
MOD_F_0030F370(c); return;
}

void MOD_F_0030F370(Ctx *c) { /* func_0030F370 */
ENTER(0x30f370);
SET32(29, RW(29) + -80);
SET32(3, RW(0) + 256);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, rd16(c, (RW(4) + 0)));
if (RD(4) == RD(3)) { SET64(4, (s32)rd32(c, (RW(16) + 64))); goto L_0030F590; }
SET32(3, RW(0) + 1);
if (RD(4) == RD(3)) { SET64(25, (s32)rd32(c, (RW(16) + 92))); goto L_0030F414; }
if (RD(4) == RD(0)) { SET32(4, RW(0) + 3501); goto L_0030F3B0; }
SET64(31, rd64(c, (RW(29) + 32))); goto L_0030F5F8;
L_0030F3B0:;
SET64(31, 0x30f3b8);  MOD_F_0035B830(c);
SET64(25, (s32)rd32(c, (RW(16) + 92)));
SET64(5, RD(2) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x30f3cc); SET32(4, RW(16) + 76); rt_call(c, t); }
SET64(25, (s32)rd32(c, (RW(16) + 92)));
SET64(25, (s32)rd32(c, (RW(25) + 32)));
{ u32 t = RW(25); SET64(31, 0x30f3dc); SET32(4, RW(16) + 76); rt_call(c, t); }
SET64(31, 0x30f3e4); SET64(4, RD(2) + RD(0)); MOD_F_00100320(c);
wr32(c, (RW(16) + 72), RW(2));
SET32(4, RW(16) + 76);
SET64(25, (s32)rd32(c, (RW(16) + 92)));
SET64(5, RD(2) + RD(0));
SET64(6, RD(0) + RD(0));
SET64(25, (s32)rd32(c, (RW(25) + 20)));
{ u32 t = RW(25); SET64(31, 0x30f404); SET64(7, RD(0) + RD(0)); rt_call(c, t); }
SET64(3, rd16(c, (RW(16) + 0)));
SET32(3, RW(3) + 1);
wr16(c, (RW(16) + 0), (u16)RW(3)); goto L_0030F5F4;
L_0030F414:;
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x30f420); SET32(4, RW(16) + 76); rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_0030F5F4; }
SET64(25, (s32)rd32(c, (RW(16) + 92)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x30f438); SET32(4, RW(16) + 76); rt_call(c, t); }
SET64(17, (s32)rd32(c, (RW(16) + 72)));
SET64(31, 0x30f444); SET32(4, RW(0) + 16); MOD_F_00100530(c);
SET64(5, RD(17) << 32);
wr32(c, (RW(16) + 68), RW(2));
SET64(5, RSD(5) >> 32);
SET32(4, RW(0) + 196);
SET64(3, rd16(c, (RW(5) + 2)));
SET32(3, RW(3) << 1);
SET32(3, RW(5) + RW(3));
wr32(c, (RW(2) + 0), RW(3));
SET64(3, rd16(c, (RW(5) + 4)));
SET64(2, (s32)rd32(c, (RW(16) + 68)));
SET32(3, RW(3) << 1);
SET32(3, RW(5) + RW(3));
wr32(c, (RW(2) + 4), RW(3));
SET64(3, rd16(c, (RW(5) + 6)));
SET64(2, (s32)rd32(c, (RW(16) + 68)));
SET32(3, RW(3) << 1);
SET32(3, RW(5) + RW(3));
wr32(c, (RW(2) + 8), RW(3));
SET64(2, (s32)rd32(c, (RW(16) + 68)));
SET64(31, 0x30f498); wr32(c, (RW(2) + 12), RW(0)); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(17, RD(2) + RD(0)); if (t) goto L_0030F4D8; }
SET64(31, 0x30f4a8); SET64(4, RD(17) + RD(0)); MOD_F_00226370(c);
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -31760);
SET32(2, RW(2) + -31752);
wr32(c, (RW(17) + 56), RW(3));
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 20), RW(2));
SET32(3, RW(3) + -31740);
SET64(2, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -31680);
wr32(c, (RW(17) + 36), RW(3));
wr32(c, (RW(17) + 72), RW(2));
L_0030F4D8:;
wr32(c, (RW(16) + 64), RW(17));
SET64(4, RD(17) + RD(0));
SET64(5, (s32)rd32(c, (RW(16) + 68)));
SET32(6, RW(0) + 2);
SET64(10, (s32)rd32(c, (RW(16) + 96)));
SET32(7, RW(0) + -1);
SET32(8, RW(0) + 1);
SET64(31, 0x30f4fc); SET32(9, RW(0) + 3); MOD_F_00223F40(c);
SET64(2, (s32)rd32(c, (RW(16) + 64)));
SET64(5, RD(0) + RD(0));
SET64(31, 0x30f50c); SET32(4, RW(2) + 168); MOD_F_0013BA30(c);
SET64(2, (s64)(s32)0x41a00000);
SET64(3, (s64)(s32)0x43000000);
wr32(c, (RW(29) + 48), RW(2));
SET64(2, (s64)(s32)0x48120000);
wr32(c, (RW(29) + 52), RW(3));
SET64(2, RD(2) | 0x7c40);
wr32(c, (RW(29) + 56), RW(2));
SET64(2, (s64)(s32)0x3f800000);
wr32(c, (RW(29) + 60), RW(2));
SET64(4, (s32)rd32(c, (RW(16) + 64)));
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 128)));
{ u32 t = RW(25); SET64(31, 0x30f544); SET32(5, RW(29) + 48); rt_call(c, t); }
SET64(31, 0x30f54c); SET64(4, (s32)rd32(c, (RW(16) + 64))); MOD_F_00228330(c);
if (RD(2) == RD(0)) { SET64(2, (s32)rd32(c, (RW(16) + 64))); goto L_0030F560; }
SET64(31, 0x30f55c); SET64(4, RD(2) + RD(0)); MOD_F_0022A270(c);
SET64(2, (s32)rd32(c, (RW(16) + 64)));
L_0030F560:;
SET32(3, RW(0) + 1);
wr8(c, (RW(2) + 182), (u8)RW(3));
SET64(5, (s32)rd32(c, (RW(16) + 100)));
if (RD(5) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 64))); goto L_0030F57C; }
SET32(5, RW(5) + 672);
SET64(4, (s32)rd32(c, (RW(16) + 64)));
L_0030F57C:;
SET64(31, 0x30f584);  MOD_F_002282B0(c);
SET32(3, RW(0) + 256);
wr16(c, (RW(16) + 0), (u16)RW(3)); goto L_0030F5F4;
L_0030F590:;
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 120)));
{ u32 t = RW(25); SET64(31, 0x30f5a0);  rt_call(c, t); }
{ int t = RD(2) == RD(0);  if (t) goto L_0030F5F4; }
SET64(2, (s32)rd32(c, (RW(16) + 64)));
SET64(2, (s16)rd16(c, (RW(2) + 184)));
wr32(c, (RW(16) + 60), RW(2));
SET64(4, (s32)rd32(c, (RW(16) + 64)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 64), RW(0)); goto L_0030F5D4; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x30f5d0); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 64), RW(0));
L_0030F5D4:;
SET64(31, 0x30f5dc); SET64(4, (s32)rd32(c, (RW(16) + 68))); MOD_F_00100430(c);
wr32(c, (RW(16) + 68), RW(0));
SET64(31, 0x30f5e8); SET64(4, (s32)rd32(c, (RW(16) + 72))); MOD_F_00100430(c);
SET64(4, RD(16) + RD(0));
SET64(31, 0x30f5f4); wr32(c, (RW(16) + 72), RW(0)); MOD_F_00139AC0(c);
L_0030F5F4:;
SET64(31, rd64(c, (RW(29) + 32)));
L_0030F5F8:;
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_0030F610(c); return;
}

void MOD_F_0030F610(Ctx *c) { /* func_0030F610 */
ENTER(0x30f610);
wr32(c, (RW(4) + 96), RW(5));
wr32(c, (RW(4) + 100), RW(6)); return;
MOD_F_0030F620(c); return;
}

void MOD_F_0030F620(Ctx *c) { /* func_0030F620 */
ENTER(0x30f620);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 64)));
if (RD(4) == RD(0)) { wr32(c, (RW(16) + 64), RW(0)); goto L_0030F650; }
SET64(25, (s32)rd32(c, (RW(4) + 56)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x30f64c); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(16) + 64), RW(0));
L_0030F650:;
SET64(31, 0x30f658); SET64(4, (s32)rd32(c, (RW(16) + 68))); MOD_F_00100430(c);
wr32(c, (RW(16) + 68), RW(0));
SET64(31, 0x30f664); SET64(4, (s32)rd32(c, (RW(16) + 72))); MOD_F_00100430(c);
wr32(c, (RW(16) + 72), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_0030F680(c); return;
}

void MOD_F_0030F680(Ctx *c) { /* func_0030F680 */
ENTER(0x30f680);
SET32(29, RW(29) + -32);
SET32(5, RW(0) + 1536);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x30f698); SET64(16, RD(4) + RD(0)); MOD_F_0013A050(c);
SET64(2, (s64)(s32)0x4e0000);
SET64(3, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -10944);
SET32(3, RW(3) + -10936);
wr32(c, (RW(16) + 56), RW(2));
SET32(4, RW(16) + 76);
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 20), RW(3));
SET32(2, RW(2) + -10924);
SET64(31, 0x30f6c4); wr32(c, (RW(16) + 36), RW(2)); MOD_F_00157460(c);
wr32(c, (RW(16) + 64), RW(0));
SET64(2, RD(16) + RD(0));
wr32(c, (RW(16) + 68), RW(0));
wr32(c, (RW(16) + 72), RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_0030F6F0(c); return;
}

void MOD_F_0030F6F0(Ctx *c) { /* func_0030F6F0 */
ENTER(0x30f6f0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(2, (s32)rd32(c, (RW(4) + 4)));
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 28)));
{ u32 t = RW(25); SET64(31, 0x30f71c); SET64(16, RD(5) + RD(0)); rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(17) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 164)));
{ u32 t = RW(25); SET64(31, 0x30f730); SET64(5, RD(16) + RD(0)); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_0030F750(c); return;
}

void MOD_F_0030F750(Ctx *c) { /* func_0030F750 */
ENTER(0x30f750);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
if (RD(4) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 4))); goto L_0030F780; }
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 388)));
{ u32 t = RW(25); SET64(31, 0x30f77c);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 4)));
L_0030F780:;
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x30f790);  rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_0030F7A0(Ctx *c) { /* func_0030F7A0 */
ENTER(0x30f7a0);
SET32(29, RW(29) + -80);
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
c->f[20].u = c->f[12].u;
wr32(c, (RW(4) + 104), c->f[20].u);
SET64(4, (s32)rd32(c, (RW(4) + 4)));
SET64(3, rd16(c, (RW(4) + 168)));
{ int t = RSD(3) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_0030F810; }
SET64(16, RD(18) + RD(0));
L_0030F7D8:;
c->f[1].u = rd32(c, (RW(16) + 28));
SET64(3, RD(17) & 0xffff);
c->f[0].u = rd32(c, (RW(18) + 104));
SET64(2, (s32)rd32(c, (RW(4) + 164)));
SET32(3, RW(3) << 4);
c->f[12].f = fpu(F(0) * F(1));
SET64(31, 0x30f7f8); SET32(4, RW(2) + RW(3)); MOD_F_00162AD0(c);
SET64(4, (s32)rd32(c, (RW(18) + 4)));
SET32(17, RW(17) + 1);
SET64(3, rd16(c, (RW(4) + 168)));
SET64(3, RSD(17) < RSD(3));
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 16); if (t) { POLL(); goto L_0030F7D8; } }
L_0030F810:;
SET64(3, (s32)rd32(c, (RW(18) + 0)));
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 64))); goto L_0030F82C; }
SET32(4, RW(3) + 208);
SET64(31, 0x30f828); c->f[12].u = c->f[20].u; MOD_F_00162AD0(c);
SET64(31, rd64(c, (RW(29) + 64)));
L_0030F82C:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 80); return;
MOD_F_0030F850(c); return;
}

void MOD_F_0030F850(Ctx *c) { /* func_0030F850 */
ENTER(0x30f850);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
wr32(c, (RW(4) + 108), c->f[12].u);
SET64(3, (s32)rd32(c, (RW(4) + 0)));
{ int t = RD(3) == RD(0); SET64(16, RD(4) + RD(0)); if (t) goto L_0030F898; }
SET64(2, (s64)(s32)0x3dcc0000);
SET64(2, RD(2) | 0xcccd);
c->f[1].u = rd32(c, (RW(16) + 108));
c->f[0].u = RW(2);
c->f[0].f = fpu(F(0) + F(1));
wr32(c, (RW(3) + 832), c->f[0].u);
SET64(25, (s32)rd32(c, (RW(3) + 812)));
SET64(25, (s32)rd32(c, (RW(25) + 104)));
{ u32 t = RW(25); SET64(31, 0x30f898); SET32(4, RW(3) + 812); rt_call(c, t); }
L_0030F898:;
c->f[12].u = rd32(c, (RW(16) + 108));
SET64(31, 0x30f8a4); SET64(4, (s32)rd32(c, (RW(16) + 4))); MOD_F_0014E600(c);
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_0030F8C0(c); return;
}

void MOD_F_0030F8C0(Ctx *c) { /* func_0030F8C0 */
ENTER(0x30f8c0);
SET32(29, RW(29) + -96);
SET64(8, RD(0) + RD(0));
wr64(c, (RW(29) + 64), RD(31));
wr128(c, (RW(29) + 48) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 32) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 0), c->f[20].u);
SET64(3, (s32)rd32(c, (RW(4) + 4)));
SET64(3, rd16(c, (RW(3) + 168)));
{ int t = RSD(3) <= 0; SET64(18, RD(4) + RD(0)); if (t) goto L_0030F930; }
SET64(7, RD(18) + RD(0));
L_0030F8F0:;
rd128(c, (RW(5) + 0) & ~15u, &c->r[6]);
SET64(3, RD(8) & 0xffff);
SET32(4, RW(3) << 4);
SET32(8, RW(8) + 1);
wr128(c, (RW(7) + 16) & ~15u, &c->r[6]);
SET64(3, (s32)rd32(c, (RW(18) + 4)));
SET32(7, RW(7) + 16);
rd128(c, (RW(5) + 0) & ~15u, &c->r[6]);
SET64(3, (s32)rd32(c, (RW(3) + 164)));
SET32(3, RW(3) + RW(4));
wr128(c, (RW(3) + 0) & ~15u, &c->r[6]);
SET64(3, (s32)rd32(c, (RW(18) + 4)));
SET64(3, rd16(c, (RW(3) + 168)));
SET64(3, RSD(8) < RSD(3));
{ int t = RD(3) != RD(0); SET32(5, RW(5) + 16); if (t) { POLL(); goto L_0030F8F0; } }
L_0030F930:;
c->f[20].u = rd32(c, (RW(18) + 104));
wr32(c, (RW(18) + 104), c->f[20].u);
SET64(4, (s32)rd32(c, (RW(18) + 4)));
SET64(3, rd16(c, (RW(4) + 168)));
{ int t = RSD(3) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_0030F988; }
SET64(16, RD(18) + RD(0));
L_0030F94C:;
c->f[1].u = rd32(c, (RW(16) + 28));
SET64(3, RD(17) & 0xffff);
c->f[0].u = rd32(c, (RW(18) + 104));
SET64(2, (s32)rd32(c, (RW(4) + 164)));
SET32(3, RW(3) << 4);
c->f[12].f = fpu(F(0) * F(1));
SET64(31, 0x30f96c); SET32(4, RW(2) + RW(3)); MOD_F_00162AD0(c);
SET64(4, (s32)rd32(c, (RW(18) + 4)));
SET32(17, RW(17) + 1);
SET64(3, rd16(c, (RW(4) + 168)));
SET64(3, RSD(17) < RSD(3));
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 16); if (t) { POLL(); goto L_0030F94C; } }
L_0030F988:;
SET64(3, (s32)rd32(c, (RW(18) + 0)));
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 64))); goto L_0030F9A4; }
SET32(4, RW(3) + 208);
SET64(31, 0x30f9a0); c->f[12].u = c->f[20].u; MOD_F_00162AD0(c);
SET64(31, rd64(c, (RW(29) + 64)));
L_0030F9A4:;
c->f[20].u = rd32(c, (RW(29) + 0));
rd128(c, (RW(29) + 48) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
SET32(29, RW(29) + 96); return;
MOD_F_0030F9C0(c); return;
}

void MOD_F_0030F9C0(Ctx *c) { /* func_0030F9C0 */
ENTER(0x30f9c0);
wr32(c, (RW(4) + 88), c->f[12].u);
wr32(c, (RW(4) + 92), c->f[13].u);
SET64(5, (s32)rd32(c, (RW(4) + 4)));
c->f[2].u = rd32(c, (RW(4) + 84));
c->f[1].u = rd32(c, (RW(4) + 92));
c->f[0].u = rd32(c, (RW(4) + 80));
SET64(3, (s32)rd32(c, (RW(5) + 160)));
c->f[1].f = fpu(F(2) + F(1));
wr32(c, (RW(3) + 8), c->f[0].u);
SET64(3, (s32)rd32(c, (RW(5) + 160)));
wr32(c, (RW(3) + 12), c->f[1].u);
SET64(5, (s32)rd32(c, (RW(4) + 4)));
c->f[1].u = rd32(c, (RW(4) + 84));
c->f[0].u = rd32(c, (RW(4) + 88));
SET64(3, (s32)rd32(c, (RW(5) + 160)));
wr32(c, (RW(3) + 16), c->f[0].u);
SET64(3, (s32)rd32(c, (RW(5) + 160)));
wr32(c, (RW(3) + 20), c->f[1].u);
SET64(5, (s32)rd32(c, (RW(4) + 4)));
c->f[2].u = rd32(c, (RW(4) + 84));
c->f[1].u = rd32(c, (RW(4) + 92));
c->f[0].u = rd32(c, (RW(4) + 88));
SET64(3, (s32)rd32(c, (RW(5) + 160)));
c->f[1].f = fpu(F(2) + F(1));
wr32(c, (RW(3) + 24), c->f[0].u);
SET64(3, (s32)rd32(c, (RW(5) + 160)));
wr32(c, (RW(3) + 28), c->f[1].u); return;
}

void MOD_F_0030FA30(Ctx *c) { /* func_0030FA30 */
ENTER(0x30fa30);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[16]);
wr32(c, (RW(29) + 12), c->f[23].u);
wr32(c, (RW(29) + 8), c->f[22].u);
wr32(c, (RW(29) + 4), c->f[21].u);
wr32(c, (RW(29) + 0), c->f[20].u);
wr32(c, (RW(4) + 80), c->f[12].u);
wr32(c, (RW(4) + 84), c->f[13].u);
SET64(5, (s32)rd32(c, (RW(4) + 4)));
c->f[0].u = rd32(c, (RW(4) + 80));
SET64(3, (s32)rd32(c, (RW(5) + 160)));
wr32(c, (RW(3) + 0), c->f[0].u);
SET64(3, (s32)rd32(c, (RW(5) + 160)));
wr32(c, (RW(3) + 4), c->f[13].u);
SET64(5, (s32)rd32(c, (RW(4) + 4)));
c->f[2].u = rd32(c, (RW(4) + 84));
c->f[1].u = rd32(c, (RW(4) + 92));
c->f[0].u = rd32(c, (RW(4) + 80));
SET64(3, (s32)rd32(c, (RW(5) + 160)));
c->f[1].f = fpu(F(2) + F(1));
wr32(c, (RW(3) + 8), c->f[0].u);
SET64(3, (s32)rd32(c, (RW(5) + 160)));
wr32(c, (RW(3) + 12), c->f[1].u);
SET64(5, (s32)rd32(c, (RW(4) + 4)));
c->f[1].u = rd32(c, (RW(4) + 84));
c->f[0].u = rd32(c, (RW(4) + 88));
SET64(3, (s32)rd32(c, (RW(5) + 160)));
wr32(c, (RW(3) + 16), c->f[0].u);
SET64(3, (s32)rd32(c, (RW(5) + 160)));
wr32(c, (RW(3) + 20), c->f[1].u);
SET64(5, (s32)rd32(c, (RW(4) + 4)));
c->f[2].u = rd32(c, (RW(4) + 84));
c->f[1].u = rd32(c, (RW(4) + 92));
c->f[0].u = rd32(c, (RW(4) + 88));
SET64(3, (s32)rd32(c, (RW(5) + 160)));
c->f[1].f = fpu(F(2) + F(1));
wr32(c, (RW(3) + 24), c->f[0].u);
SET64(3, (s32)rd32(c, (RW(5) + 160)));
wr32(c, (RW(3) + 28), c->f[1].u);
SET64(16, (s32)rd32(c, (RW(4) + 0)));
if (RD(16) == RD(0)) { SET64(31, rd64(c, (RW(29) + 32))); goto L_0030FB94; }
SET64(2, rd8(c, (RW(4) + 112)));
if (RD(2) == RD(0)) { c->f[1].u = rd32(c, (RW(4) + 84)); goto L_0030FB10; }
c->f[1].u = rd32(c, (RW(4) + 84));
SET64(2, (s64)(s32)0x40800000);
c->f[0].u = RW(2);
c->f[20].u = rd32(c, (RW(4) + 80));
c->f[21].f = fpu(F(1) - F(0));
c->f[1].u = rd32(c, (RW(4) + 96));
c->f[0].u = rd32(c, (RW(4) + 100));
c->f[22].f = fpu(F(20) + F(1));
c->f[23].f = fpu(F(21) + F(0)); goto L_0030FB3C;
L_0030FB10:;
SET64(2, (s64)(s32)0x40800000);
c->f[0].u = RW(2);
SET64(2, (s64)(s32)0x41800000);
c->f[21].f = fpu(F(1) - F(0));
c->f[0].u = rd32(c, (RW(4) + 100));
c->f[3].u = rd32(c, (RW(4) + 80));
c->f[2].u = RW(2);
c->f[1].u = rd32(c, (RW(4) + 96));
c->f[20].f = fpu(F(2) + F(3));
c->f[22].f = fpu(F(20) + F(1));
c->f[23].f = fpu(F(21) + F(0));
L_0030FB3C:;
SET32(4, RW(16) + 812);
c->f[12].u = c->f[20].u;
SET64(31, 0x30fb4c); c->f[13].u = c->f[21].u; MOD_F_0016DBF0(c);
c->f[0].f = fpu(F(22) - F(20));
c->f[1].u = rd32(c, (RW(16) + 816));
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(16) + 824), c->f[0].u);
SET64(25, (s32)rd32(c, (RW(16) + 812)));
SET64(25, (s32)rd32(c, (RW(25) + 108)));
{ u32 t = RW(25); SET64(31, 0x30fb6c); SET32(4, RW(16) + 812); rt_call(c, t); }
c->f[20].f = fpu(F(23) - F(21));
c->f[0].u = rd32(c, (RW(16) + 820));
c->f[0].f = fpu(F(0) + F(20));
wr32(c, (RW(16) + 828), c->f[0].u);
SET64(25, (s32)rd32(c, (RW(16) + 812)));
SET64(25, (s32)rd32(c, (RW(25) + 112)));
{ u32 t = RW(25); SET64(31, 0x30fb8c); SET32(4, RW(16) + 812); rt_call(c, t); }
wr32(c, (RW(16) + 184), c->f[20].u);
SET64(31, rd64(c, (RW(29) + 32)));
L_0030FB94:;
c->f[23].u = rd32(c, (RW(29) + 12));
rd128(c, (RW(29) + 16) & ~15u, &c->r[16]);
c->f[22].u = rd32(c, (RW(29) + 8));
c->f[21].u = rd32(c, (RW(29) + 4));
c->f[20].u = rd32(c, (RW(29) + 0));
SET32(29, RW(29) + 48); return;
}

void MOD_F_0030FBB0(Ctx *c) { /* func_0030FBB0 */
ENTER(0x30fbb0);
SET32(29, RW(29) + -32);
SET64(5, RD(5) & 0xffff);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
SET64(31, 0x30fbd0); SET32(6, RW(0) + 1); MOD_F_00144B40(c);
SET64(5, (s32)rd32(c, (RW(16) + 0)));
SET32(3, RW(0) + 10);
SET64(4, (s32)rd32(c, (RW(16) + 116)));
wr32(c, (RW(5) + 952), RW(4));
wr16(c, (RW(5) + 940), (u16)RW(3));
SET64(3, rd8(c, (RW(5) + 976)));
SET64(3, RD(3) | 0x1);
wr8(c, (RW(5) + 976), (u8)RW(3));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_0030FC00(Ctx *c) { /* func_0030FC00 */
ENTER(0x30fc00);
SET32(29, RW(29) + -112);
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
SET64(31, 0x30fc34); SET32(4, RW(0) + 1008); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(19, RD(2) + RD(0)); if (t) goto L_0030FC48; }
SET64(4, RD(19) + RD(0));
SET64(31, 0x30fc48); SET32(5, RW(0) + 1); MOD_F_00174450(c);
L_0030FC48:;
{ int t = RD(20) != RD(0); wr32(c, (RW(18) + 0), RW(19)); if (t) goto L_0030FC64; }
SET64(3, (s64)(s32)0x44000000);
SET64(2, (s64)(s32)0x43000000);
wr32(c, (RW(18) + 96), RW(3));
wr32(c, (RW(18) + 100), RW(2)); goto L_0030FC74;
L_0030FC64:;
c->f[0].u = rd32(c, (RW(20) + 0));
wr32(c, (RW(18) + 96), c->f[0].u);
c->f[0].u = rd32(c, (RW(20) + 4));
wr32(c, (RW(18) + 100), c->f[0].u);
L_0030FC74:;
if (RD(16) == RD(0)) { c->f[2].u = rd32(c, (RW(18) + 96)); goto L_0030FC94; }
SET64(2, (s64)(s32)0x41000000);
c->f[3].u = rd32(c, (RW(18) + 100));
c->f[0].u = RW(0);
c->f[1].u = RW(2);
c->f[2].u = rd32(c, (RW(18) + 96)); goto L_0030FCA8;
L_0030FC94:;
SET64(3, (s64)(s32)0x41800000);
SET64(2, (s64)(s32)0x41000000);
c->f[3].u = rd32(c, (RW(18) + 100));
c->f[0].u = RW(3);
c->f[1].u = RW(2);
L_0030FCA8:;
wr32(c, (RW(29) + 96), c->f[0].u);
SET64(6, RD(17) + RD(0));
wr32(c, (RW(29) + 100), c->f[1].u);
wr32(c, (RW(29) + 104), c->f[2].u);
wr32(c, (RW(29) + 108), c->f[3].u);
SET64(4, (s32)rd32(c, (RW(18) + 0)));
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 348)));
{ u32 t = RW(25); SET64(31, 0x30fcd0); SET32(5, RW(29) + 96); rt_call(c, t); }
SET64(2, (s32)rd32(c, (RW(18) + 0)));
SET64(3, (s64)(s32)0x41c00000);
SET32(5, RW(0) + 5);
wr32(c, (RW(2) + 452), RW(3));
SET64(2, (s32)rd32(c, (RW(18) + 0)));
wr32(c, (RW(2) + 432), RW(0));
SET64(2, (s32)rd32(c, (RW(18) + 0)));
SET64(31, 0x30fcf4); SET32(4, RW(2) + 16); MOD_F_00145FD0(c);
wr8(c, (RW(18) + 112), (u8)RW(16));
SET64(3, rd8(c, (RW(18) + 112)));
SET64(3, RD(0) < RD(3));
SET64(3, RD(3) ^ 0x1);
{ int t = RD(3) == RD(0); SET64(4, (s32)rd32(c, (RW(18) + 0))); if (t) goto L_0030FD1C; }
SET64(3, rd8(c, (RW(4) + 505)));
SET64(3, RD(3) | 0x80);
wr8(c, (RW(4) + 505), (u8)RW(3)); goto L_0030FD28;
L_0030FD1C:;
SET64(3, rd8(c, (RW(4) + 505)));
SET64(3, RD(3) & 0x7f);
wr8(c, (RW(4) + 505), (u8)RW(3));
L_0030FD28:;
SET64(31, rd64(c, (RW(29) + 80)));
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 112); return;
MOD_F_0030FD50(c); return;
}

void MOD_F_0030FD50(Ctx *c) { /* func_0030FD50 */
ENTER(0x30fd50);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
if (RD(4) == RD(0)) { SET64(4, (s32)rd32(c, (RW(16) + 4))); goto L_0030FD80; }
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 176)));
{ u32 t = RW(25); SET64(31, 0x30fd7c);  rt_call(c, t); }
SET64(4, (s32)rd32(c, (RW(16) + 4)));
L_0030FD80:;
if (RD(4) == RD(0)) { SET64(31, rd64(c, (RW(29) + 16))); goto L_0030FD9C; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 44)));
{ u32 t = RW(25); SET64(31, 0x30fd98);  rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 16)));
L_0030FD9C:;
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_0030FDB0(c); return;
}

void MOD_F_0030FDB0(Ctx *c) { /* func_0030FDB0 */
ENTER(0x30fdb0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
SET64(16, RD(5) + RD(0));
{ int t = RD(16) == RD(0); SET64(3, RD(16) + RD(0)); if (t) goto L_0030FDD4; }
SET32(3, RW(3) + 672);
L_0030FDD4:;
wr32(c, (RW(17) + 116), RW(3));
SET64(3, (s32)rd32(c, (RW(17) + 4)));
if (RD(3) == RD(0)) { SET64(31, rd64(c, (RW(29) + 32))); goto L_0030FE1C; }
SET64(31, 0x30fdec); SET64(4, (s32)rd32(c, (RW(3) + 12))); MOD_F_00141A90(c);
SET32(3, RW(0) + 1);
{ int t = RD(2) == RD(3);  if (t) goto L_0030FE18; }
if (RD(16) == RD(0)) { SET64(4, (s32)rd32(c, (RW(17) + 4))); goto L_0030FE08; }
SET32(16, RW(16) + 672);
SET64(4, (s32)rd32(c, (RW(17) + 4)));
L_0030FE08:;
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 48)));
{ u32 t = RW(25); SET64(31, 0x30fe18); SET64(5, RD(16) + RD(0)); rt_call(c, t); }
L_0030FE18:;
SET64(31, rd64(c, (RW(29) + 32)));
L_0030FE1C:;
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_0030FE30(c); return;
}

void MOD_F_0030FE30(Ctx *c) { /* func_0030FE30 */
ENTER(0x30fe30);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
if (RD(4) == RD(0)) { SET64(31, rd64(c, (RW(29) + 0))); goto L_0030FE60; }
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(2, (s64)(s32)0x3f800000);
c->f[12].u = RW(2);
SET64(25, (s32)rd32(c, (RW(25) + 392)));
{ u32 t = RW(25); SET64(31, 0x30fe5c);  rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 0)));
L_0030FE60:;
SET32(29, RW(29) + 16); return;
MOD_F_0030FE70(c); return;
}

void MOD_F_0030FE70(Ctx *c) { /* func_0030FE70 */
ENTER(0x30fe70);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(16, RD(4) + RD(0));
SET64(4, (s32)rd32(c, (RW(4) + 0)));
if (RD(4) == RD(0)) { SET64(2, (s32)rd32(c, (RW(16) + 4))); goto L_0030FEB0; }
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 404)));
{ u32 t = RW(25); SET64(31, 0x30fe9c);  rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_0030FEAC; }
SET64(2, RD(0) + RD(0)); goto L_0030FEE0;
L_0030FEAC:;
SET64(2, (s32)rd32(c, (RW(16) + 4)));
L_0030FEB0:;
if (RD(2) == RD(0)) { SET32(2, RW(0) + 1); goto L_0030FEE0; }
SET64(4, (s32)rd32(c, (RW(2) + 12)));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 24)));
{ u32 t = RW(25); SET64(31, 0x30fecc);  rt_call(c, t); }
{ int t = RD(2) != RD(0);  if (t) goto L_0030FEDC; }
SET64(2, RD(0) + RD(0)); goto L_0030FEE0;
L_0030FEDC:;
SET32(2, RW(0) + 1);
L_0030FEE0:;
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
}

void MOD_F_0030FEF0(Ctx *c) { /* func_0030FEF0 */
ENTER(0x30fef0);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(17, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x30ff0c); SET32(4, RW(0) + 224); MOD_F_00100670(c);
{ int t = RD(2) == RD(0); SET64(16, RD(2) + RD(0)); if (t) goto L_0030FF20; }
SET64(4, RD(16) + RD(0));
SET64(31, 0x30ff20); SET32(5, RW(0) + 1); MOD_F_0014B930(c);
L_0030FF20:;
SET64(4, RD(16) + RD(0));
SET32(5, RW(0) + 4);
SET64(31, 0x30ff30); wr32(c, (RW(17) + 4), RW(16)); MOD_F_0014B6A0(c);
wr32(c, (RW(17) + 80), RW(0));
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(17) + 84), RW(0));
wr32(c, (RW(17) + 88), RW(3));
wr32(c, (RW(17) + 92), RW(3));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_0030FF60(c); return;
}

void MOD_F_0030FF60(Ctx *c) { /* func_0030FF60 */
ENTER(0x30ff60);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_0030FFD0; }
SET64(4, (s32)rd32(c, (RW(17) + 0)));
if (RD(4) == RD(0)) { wr32(c, (RW(17) + 0), RW(0)); goto L_0030FF9C; }
SET64(25, (s32)rd32(c, (RW(4) + 768)));
SET64(25, (s32)rd32(c, (RW(25) + 156)));
{ u32 t = RW(25); SET64(31, 0x30ff98); SET32(5, RW(0) + 1); rt_call(c, t); }
wr32(c, (RW(17) + 0), RW(0));
L_0030FF9C:;
SET64(4, (s32)rd32(c, (RW(17) + 4)));
if (RD(4) == RD(0)) { SET64(2, RD(16) << 48); goto L_0030FFBC; }
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 8)));
{ u32 t = RW(25); SET64(31, 0x30ffb8); SET32(5, RW(0) + 1); rt_call(c, t); }
SET64(2, RD(16) << 48);
L_0030FFBC:;
SET64(2, RSD(2) >> 48);
{ int t = RSD(2) <= 0; wr32(c, (RW(17) + 4), RW(0)); if (t) goto L_0030FFD0; }
SET64(31, 0x30ffd0); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_0030FFD0:;
SET64(2, RD(17) + RD(0));
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_0030FFF0(c); return;
}

static void MOD_B_0030FFF0(Ctx *c, u32 entry) { /* func_0030FFF0 */
ENTER(entry);
switch (entry) { case 0x310018: goto L_00310018; case 0x31001c: goto L_0031001C; case 0x310028: goto L_00310028; case 0x310030: goto L_00310030; case 0x310038: goto L_00310038; case 0x310058: goto L_00310058; }
wr32(c, (RW(4) + 16), RW(0));
SET32(2, RW(4) + 16);
wr32(c, (RW(4) + 20), RW(0));
SET32(2, RW(2) + 16);
SET32(3, RW(4) + 80);
wr32(c, (RW(4) + 24), RW(0));
SET64(5, (s64)(s32)0x3f800000);
SET64(1, RD(2) < RD(3));
{ int t = RD(1) == RD(0); wr32(c, (RW(4) + 28), RW(5)); if (t) goto L_00310190; }
L_00310018:;
SET32(5, RW(4) + 32);
L_0031001C:;
SET32(10, RW(3) - RW(5));
SET32(9, RW(10) + 15);
{ int t = RSD(9) >= 0; SET32(8, RSW(9) >> 4); if (t) goto L_00310034; }
if (0) { L_00310028:; SET32(8, RSW(9) >> 4); }
SET32(3, RW(9) + 15);
L_00310030:;
SET32(8, RSW(3) >> 4);
L_00310034:;
SET32(7, RW(8) + 1);
L_00310038:;
SET64(1, RSD(7) < (s64)9);
{ int t = RD(1) != RD(0); SET32(6, RW(4) + -48); if (t) goto L_00310158; }
SET32(3, RW(4) + 80);
SET64(13, RD(0) + RD(0));
SET64(1, RD(3) < RD(5));
{ int t = RD(1) != RD(0); SET64(12, RD(0) + RD(0)); if (t) goto L_00310084; }
L_00310058:;
SET64(5, (s64)(s32)0x80000000);
SET64(3, RD(10) & RD(5));
{ int t = RD(3) != RD(0); SET64(11, RD(0) + (s64)1); if (t) goto L_00310078; }
SET64(3, RD(9) & RD(5));
{ int t = RD(3) == RD(0);  if (t) goto L_00310078; }
SET64(11, RD(0) + RD(0));
L_00310078:;
{ int t = RD(11) == RD(0);  if (t) goto L_00310084; }
SET64(12, RD(0) + (s64)1);
L_00310084:;
{ int t = RD(12) == RD(0);  if (t) goto L_003100B8; }
SET64(3, (s64)(s32)0x80000000);
SET64(5, RD(8) & RD(3));
{ int t = RD(5) != RD(0); SET64(9, RD(0) + (s64)1); if (t) goto L_003100AC; }
SET64(3, RD(7) & RD(3));
{ int t = RD(5) == RD(3);  if (t) goto L_003100AC; }
SET64(9, RD(0) + RD(0));
L_003100AC:;
{ int t = RD(9) == RD(0);  if (t) goto L_003100B8; }
SET64(13, RD(0) + (s64)1);
L_003100B8:;
{ int t = RD(13) == RD(0);  if (t) goto L_00310158; }
SET64(5, (s64)(s32)0x3f800000);
wr32(c, (RW(2) + 0), RW(0));
L_003100C8:;
wr32(c, (RW(2) + 4), RW(0));
wr32(c, (RW(2) + 8), RW(0));
wr32(c, (RW(2) + 12), RW(5));
wr32(c, (RW(2) + 16), RW(0));
wr32(c, (RW(2) + 20), RW(0));
wr32(c, (RW(2) + 24), RW(0));
wr32(c, (RW(2) + 28), RW(5));
wr32(c, (RW(2) + 32), RW(0));
wr32(c, (RW(2) + 36), RW(0));
wr32(c, (RW(2) + 40), RW(0));
wr32(c, (RW(2) + 44), RW(5));
wr32(c, (RW(2) + 48), RW(0));
wr32(c, (RW(2) + 52), RW(0));
wr32(c, (RW(2) + 56), RW(0));
wr32(c, (RW(2) + 60), RW(5));
wr32(c, (RW(2) + 64), RW(0));
wr32(c, (RW(2) + 68), RW(0));
wr32(c, (RW(2) + 72), RW(0));
wr32(c, (RW(2) + 76), RW(5));
wr32(c, (RW(2) + 80), RW(0));
wr32(c, (RW(2) + 84), RW(0));
wr32(c, (RW(2) + 88), RW(0));
wr32(c, (RW(2) + 92), RW(5));
wr32(c, (RW(2) + 96), RW(0));
wr32(c, (RW(2) + 100), RW(0));
wr32(c, (RW(2) + 104), RW(0));
wr32(c, (RW(2) + 108), RW(5));
wr32(c, (RW(2) + 112), RW(0));
wr32(c, (RW(2) + 116), RW(0));
wr32(c, (RW(2) + 120), RW(0));
wr32(c, (RW(2) + 124), RW(5));
SET32(2, RW(2) + 128);
SET64(3, RD(2) < RD(6));
if (RD(3) != RD(0)) { wr32(c, (RW(2) + 0), RW(0)); { POLL(); goto L_003100C8; } }
L_00310158:;
SET32(6, RW(4) + 80);
SET64(1, RD(2) < RD(6));
{ int t = RD(1) == RD(0);  if (t) goto L_00310190; }
SET64(5, (s64)(s32)0x3f800000);
wr32(c, (RW(2) + 0), RW(0));
L_00310170:;
wr32(c, (RW(2) + 4), RW(0));
wr32(c, (RW(2) + 8), RW(0));
wr32(c, (RW(2) + 12), RW(5));
SET32(2, RW(2) + 16);
SET64(3, RD(2) < RD(6));
if (RD(3) != RD(0)) { wr32(c, (RW(2) + 0), RW(0)); { POLL(); goto L_00310170; } }
L_00310190:;
wr32(c, (RW(4) + 80), RW(0));
wr32(c, (RW(4) + 84), RW(0));
SET64(3, (s64)(s32)0x3f800000);
wr32(c, (RW(4) + 88), RW(0));
SET64(2, RD(4) + RD(0));
wr32(c, (RW(4) + 92), RW(0));
wr32(c, (RW(4) + 96), RW(0));
wr32(c, (RW(4) + 100), RW(0));
wr32(c, (RW(4) + 4), RW(0));
wr32(c, (RW(4) + 0), RW(0));
wr32(c, (RW(4) + 116), RW(0));
wr32(c, (RW(4) + 104), RW(3)); return;
MOD_F_003101D0(c); return;
}
void MOD_F_0030FFF0(Ctx *c) { MOD_B_0030FFF0(c, 0x30fff0); }
void MOD_F_00310018(Ctx *c) { MOD_B_0030FFF0(c, 0x310018); }
void MOD_F_0031001C(Ctx *c) { MOD_B_0030FFF0(c, 0x31001c); }
void MOD_F_00310028(Ctx *c) { MOD_B_0030FFF0(c, 0x310028); }
void MOD_F_00310030(Ctx *c) { MOD_B_0030FFF0(c, 0x310030); }
void MOD_F_00310038(Ctx *c) { MOD_B_0030FFF0(c, 0x310038); }
void MOD_F_00310058(Ctx *c) { MOD_B_0030FFF0(c, 0x310058); }

void MOD_F_003101D0(Ctx *c) { /* func_003101D0 */
ENTER(0x3101d0);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x3101f0); SET64(16, RD(5) + RD(0)); MOD_F_002251D0(c);
wr8(c, (RW(18) + 204), (u8)RW(16));
SET64(3, rd16(c, (RW(18) + 148)));
{ int t = RSD(3) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_00310250; }
SET64(16, RD(0) + RD(0));
L_00310204:;
SET64(2, rd8(c, (RW(18) + 204)));
SET64(3, (s32)rd32(c, (RW(18) + 140)));
SET64(5, RD(0) < RD(2));
{ int t = RD(5) != RD(0); SET32(4, RW(3) + RW(16)); if (t) goto L_00310228; }
SET64(2, (s32)rd32(c, (RW(18) + 208)));
SET32(2, RW(2) + RW(17));
SET64(2, rd8(c, (RW(2) + 0)));
SET64(5, RD(0) < RD(2));
L_00310228:;
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 136)));
{ u32 t = RW(25); SET64(31, 0x310238);  rt_call(c, t); }
SET64(3, rd16(c, (RW(18) + 148)));
SET32(17, RW(17) + 1);
SET64(3, RSD(17) < RSD(3));
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 528); if (t) { POLL(); goto L_00310204; } }
L_00310250:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_00310270(c); return;
}

void MOD_F_00310270(Ctx *c) { /* func_00310270 */
ENTER(0x310270);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
SET64(31, 0x31028c); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_002240C0(c);
SET64(4, (s32)rd32(c, (RW(18) + 220)));
SET32(3, RW(0) + 4);
SET32(4, RW(4) + 1);
wr32(c, (RW(18) + 220), RW(4));
SET64(5, (s32)rd32(c, (RW(18) + 216)));
if (RD(5) == RD(3)) { SET64(4, rd16(c, (RW(18) + 104))); goto L_00310430; }
SET32(4, RW(0) + 3);
if (RD(5) == RD(4)) { SET64(3, (s32)rd32(c, (RW(18) + 220))); goto L_00310380; }
SET32(3, RW(0) + 2);
if (RD(5) == RD(3)) { wr32(c, (RW(18) + 220), RW(0)); goto L_0031034C; }
SET32(3, RW(0) + 1);
if (RD(5) == RD(3)) { SET64(3, rd16(c, (RW(18) + 104))); goto L_003102D4; }
SET64(31, rd64(c, (RW(29) + 48))); goto L_00310448;
L_003102D4:;
{ int t = RD(3) != RD(4);  if (t) goto L_00310444; }
SET64(16, (s64)(s32)0x410000);
SET64(17, RD(0) + RD(0));
SET32(16, RW(16) + 7632);
L_003102E8:;
SET64(31, 0x3102f0);  MOD_F_00138DF0(c);
SET64(5, (s16)rd16(c, (RW(18) + 164)));
SET64(31, 0x3102fc); SET64(4, RD(2) + RD(0)); MOD_F_0013E100(c);
SET64(3, (s32)rd32(c, (RW(16) + 0)));
SET64(4, RD(2) & 0xffff);
SET64(3, RD(3) & RD(4));
if (RD(3) == RD(0)) { SET32(17, RW(17) + 1); goto L_00310338; }
SET64(3, (s32)rd32(c, (RW(18) + 224)));
SET64(3, RSD(3) < RSD(17));
{ int t = RD(3) != RD(0);  if (t) goto L_00310334; }
wr16(c, (RW(18) + 184), (u16)RW(17));
SET64(3, (s32)rd32(c, (RW(18) + 216)));
SET32(3, RW(3) + 1);
wr32(c, (RW(18) + 216), RW(3)); goto L_00310444;
L_00310334:;
SET32(17, RW(17) + 1);
L_00310338:;
SET64(3, RSD(17) < (s64)4);
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 4); if (t) { POLL(); goto L_003102E8; } }
 goto L_00310444;
L_0031034C:;
SET64(31, 0x310354);  MOD_F_001395A0(c);
SET64(31, 0x31035c);  MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(2) + 16)));
SET32(5, RW(0) + 9);
SET32(6, RW(0) + 127);
SET64(31, 0x310370); SET32(7, RW(0) + 64); MOD_F_001B5DC0(c);
SET64(3, (s32)rd32(c, (RW(18) + 216)));
SET32(3, RW(3) + 1);
wr32(c, (RW(18) + 216), RW(3));
SET64(3, (s32)rd32(c, (RW(18) + 220)));
L_00310380:;
SET64(3, RD(3) & 0x4);
if (RD(3) == RD(0)) { SET64(4, (s16)rd16(c, (RW(18) + 184))); goto L_003103A4; }
SET64(4, (s16)rd16(c, (RW(18) + 184)));
SET32(5, RW(0) + 1);
SET64(3, (s32)rd32(c, (RW(18) + 208)));
SET32(3, RW(3) + RW(4));
wr8(c, (RW(3) + 0), (u8)RW(5)); goto L_003103B0;
L_003103A4:;
SET64(3, (s32)rd32(c, (RW(18) + 208)));
SET32(3, RW(3) + RW(4));
wr8(c, (RW(3) + 0), (u8)RW(0));
L_003103B0:;
SET64(3, rd16(c, (RW(18) + 148)));
{ int t = RSD(3) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_00310408; }
SET64(16, RD(0) + RD(0));
L_003103C0:;
SET64(2, rd8(c, (RW(18) + 204)));
SET64(3, (s32)rd32(c, (RW(18) + 140)));
SET64(5, RD(0) < RD(2));
{ int t = RD(5) != RD(0); SET32(4, RW(3) + RW(16)); if (t) goto L_003103E4; }
SET64(2, (s32)rd32(c, (RW(18) + 208)));
SET32(2, RW(2) + RW(17));
SET64(2, rd8(c, (RW(2) + 0)));
SET64(5, RD(0) < RD(2));
L_003103E4:;
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 136)));
{ u32 t = RW(25); SET64(31, 0x3103f4);  rt_call(c, t); }
SET64(3, rd16(c, (RW(18) + 148)));
SET32(17, RW(17) + 1);
SET64(3, RSD(17) < RSD(3));
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 528); if (t) { POLL(); goto L_003103C0; } }
L_00310408:;
SET64(3, (s32)rd32(c, (RW(18) + 220)));
SET64(1, RSD(3) < (s64)61);
{ int t = RD(1) != RD(0);  if (t) goto L_00310444; }
SET64(31, 0x310420); SET64(4, RD(18) + RD(0)); MOD_F_00228270(c);
SET64(3, (s32)rd32(c, (RW(18) + 216)));
SET32(3, RW(3) + 1);
wr32(c, (RW(18) + 216), RW(3)); goto L_00310444;
L_00310430:;
SET32(3, RW(0) + 1);
{ int t = RD(4) != RD(3);  if (t) goto L_00310444; }
SET32(3, RW(0) + -1);
wr32(c, (RW(18) + 216), RW(3));
L_00310444:;
SET64(31, rd64(c, (RW(29) + 48)));
L_00310448:;
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
MOD_F_00310460(c); return;
}

void MOD_F_00310460(Ctx *c) { /* func_00310460 */
ENTER(0x310460);
SET32(29, RW(29) + -64);
wr64(c, (RW(29) + 48), RD(31));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(4) + RD(0));
SET64(31, 0x31047c); wr128(c, (RW(29) + 0) & ~15u, &c->r[16]); MOD_F_00225640(c);
SET64(3, rd16(c, (RW(18) + 148)));
{ int t = RSD(3) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_003104D8; }
SET64(16, RD(0) + RD(0));
L_0031048C:;
SET64(2, rd8(c, (RW(18) + 204)));
SET64(3, (s32)rd32(c, (RW(18) + 140)));
SET64(5, RD(0) < RD(2));
{ int t = RD(5) != RD(0); SET32(4, RW(3) + RW(16)); if (t) goto L_003104B0; }
SET64(2, (s32)rd32(c, (RW(18) + 208)));
SET32(2, RW(2) + RW(17));
SET64(2, rd8(c, (RW(2) + 0)));
SET64(5, RD(0) < RD(2));
L_003104B0:;
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 136)));
{ u32 t = RW(25); SET64(31, 0x3104c0);  rt_call(c, t); }
SET64(3, rd16(c, (RW(18) + 148)));
SET32(17, RW(17) + 1);
SET64(3, RSD(17) < RSD(3));
{ int t = RD(3) != RD(0); SET32(16, RW(16) + 528); if (t) { POLL(); goto L_0031048C; } }
L_003104D8:;
SET64(31, rd64(c, (RW(29) + 48)));
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 64); return;
}

void MOD_F_003104F0(Ctx *c) { /* func_003104F0 */
ENTER(0x3104f0);
SET32(29, RW(29) + -144);
wr64(c, (RW(29) + 128), RD(31));
wr128(c, (RW(29) + 112) & ~15u, &c->r[23]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[22]);
SET64(23, RD(11) + RD(0));
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
SET64(22, RD(9) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
SET64(21, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(5) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(6) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET64(18, RD(7) + RD(0));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(8) + RD(0));
SET64(16, RD(10) + RD(0));
SET32(5, RW(0) + 50);
SET64(6, RD(0) + RD(0));
SET64(31, 0x310548); SET64(7, RD(0) + RD(0)); MOD_F_00227000(c);
SET64(5, RD(20) + RD(0));
SET64(6, RD(19) + RD(0));
SET64(7, RD(18) + RD(0));
SET64(8, RD(17) + RD(0));
SET64(9, RD(22) + RD(0));
SET64(11, RD(23) + RD(0));
SET64(4, RD(21) + RD(0));
SET64(31, 0x31056c); SET64(10, RD(16) + RD(0)); MOD_F_00310990(c);
SET32(2, RW(0) + 1);
wr8(c, (RW(21) + 181), (u8)RW(2));
wr8(c, (RW(21) + 182), (u8)RW(2));
SET64(2, rd16(c, (RW(21) + 148)));
{ int t = RSD(2) <= 0; SET64(17, RD(0) + RD(0)); if (t) goto L_003105E8; }
SET64(4, RD(17) & 0xffff);
L_00310588:;
SET64(2, (s32)rd32(c, (RW(21) + 140)));
SET32(3, RW(4) << 5);
SET32(3, RW(3) + RW(4));
SET32(4, RW(3) << 4);
SET32(3, RW(2) + RW(4));
SET64(2, rd16(c, (RW(3) + 488)));
SET64(2, RD(2) & 0xfffe);
wr16(c, (RW(3) + 488), (u16)RW(2));
SET64(2, (s32)rd32(c, (RW(21) + 140)));
SET32(3, RW(2) + RW(4));
SET64(2, rd16(c, (RW(3) + 488)));
SET64(2, RD(2) | 0x2);
wr16(c, (RW(3) + 488), (u16)RW(2));
SET64(2, (s32)rd32(c, (RW(21) + 140)));
SET32(4, RW(2) + RW(4));
SET64(25, (s32)rd32(c, (RW(4) + 8)));
SET64(25, (s32)rd32(c, (RW(25) + 36)));
{ u32 t = RW(25); SET64(31, 0x3105d4);  rt_call(c, t); }
SET64(2, rd16(c, (RW(21) + 148)));
SET32(17, RW(17) + 1);
SET64(2, RSD(17) < RSD(2));
if (RD(2) != RD(0)) { SET64(4, RD(17) & 0xffff); { POLL(); goto L_00310588; } }
L_003105E8:;
SET64(3, RD(16) & 0xffff);
wr32(c, (RW(21) + 216), RW(0));
SET32(2, RW(0) + 1);
wr32(c, (RW(21) + 224), RW(3));
wr8(c, (RW(21) + 200), (u8)RW(2));
SET64(4, rd16(c, (RW(21) + 148)));
SET64(31, 0x310608); wr32(c, (RW(21) + 212), RW(4)); MOD_F_00100530(c);
wr32(c, (RW(21) + 208), RW(2));
SET64(3, (s32)rd32(c, (RW(21) + 212)));
{ int t = RSD(3) <= 0; SET64(4, RD(0) + RD(0)); if (t) goto L_00310638; }
SET64(3, (s32)rd32(c, (RW(21) + 208)));
L_0031061C:;
SET32(3, RW(3) + RW(4));
wr8(c, (RW(3) + 0), (u8)RW(0));
SET32(4, RW(4) + 1);
SET64(3, (s32)rd32(c, (RW(21) + 212)));
SET64(3, RSD(4) < RSD(3));
if (RD(3) != RD(0)) { SET64(3, (s32)rd32(c, (RW(21) + 208))); { POLL(); goto L_0031061C; } }
L_00310638:;
wr8(c, (RW(21) + 204), (u8)RW(0));
SET64(31, rd64(c, (RW(29) + 128)));
rd128(c, (RW(29) + 112) & ~15u, &c->r[23]);
rd128(c, (RW(29) + 96) & ~15u, &c->r[22]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
MOD_F_00310670(c); return;
}

void MOD_F_00310670(Ctx *c) { /* func_00310670 */
ENTER(0x310670);
wr32(c, (RW(4) + 224), RW(5)); return;
MOD_F_00310680(c); return;
}

void MOD_F_00310680(Ctx *c) { /* func_00310680 */
ENTER(0x310680);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x310694); SET64(16, RD(4) + RD(0)); MOD_F_00226370(c);
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -31760);
SET64(4, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 56), RW(3));
SET32(2, RW(2) + -31752);
SET64(3, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 20), RW(2));
SET32(3, RW(3) + -31740);
SET64(2, (s64)(s32)0x4e0000);
wr32(c, (RW(16) + 36), RW(3));
SET32(2, RW(2) + -31680);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 72), RW(2));
SET32(3, RW(3) + -13024);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 56), RW(3));
SET32(2, RW(2) + -13016);
SET64(3, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 20), RW(2));
SET32(3, RW(3) + -13004);
SET64(2, (s64)(s32)0x4d0000);
wr32(c, (RW(16) + 36), RW(3));
SET32(2, RW(2) + -12944);
wr32(c, (RW(16) + 72), RW(2));
SET64(3, (s64)(s32)0x4e0000);
SET64(2, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -10864);
wr32(c, (RW(16) + 196), RW(0));
SET32(2, RW(2) + -10856);
wr32(c, (RW(16) + 56), RW(3));
SET32(4, RW(4) + -10844);
wr32(c, (RW(16) + 20), RW(2));
SET64(3, (s64)(s32)0x4e0000);
SET32(3, RW(3) + -10784);
wr32(c, (RW(16) + 36), RW(4));
wr32(c, (RW(16) + 72), RW(3));
SET64(2, RD(16) + RD(0));
wr32(c, (RW(16) + 208), RW(0));
wr8(c, (RW(16) + 200), (u8)RW(0));
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_00310750(c); return;
}

void MOD_F_00310750(Ctx *c) { /* func_00310750 */
ENTER(0x310750);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
c->f[0].u = rd32(c, (RW(4) + 420));
c->f[0].f = fpu(F(0) + F(12));
wr32(c, (RW(4) + 420), c->f[0].u);
c->f[0].u = (u32)fpu_cvtw(F(0));
SET64(5, (s32)c->f[0].u);
SET64(3, RD(5) & 0x7);
if (RD(3) != RD(0)) { SET64(31, rd64(c, (RW(29) + 0))); goto L_0031082C; }
SET32(2, RSW(5) >> 3);
SET64(3, (s64)(s32)0x3f000000);
SET64(5, (s64)(s32)0x410000);
SET64(2, RD(2) & 0x3);
SET32(7, RW(2) << 4);
SET32(5, RW(5) + 7568);
SET32(5, RW(5) + RW(7));
SET64(2, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(5) + 0));
SET32(2, RW(2) + 7572);
SET32(6, RW(2) + RW(7));
SET64(2, (s64)(s32)0x410000);
c->f[0].f = (f32)(s32)c->f[0].u;
SET32(2, RW(2) + 7576);
c->f[1].u = RW(3);
c->f[0].f = fpu(F(1) + F(0));
SET32(3, RW(2) + RW(7));
SET64(2, (s64)(s32)0x410000);
SET32(2, RW(2) + 7580);
SET32(2, RW(2) + RW(7));
wr32(c, (RW(4) + 172), c->f[0].u);
c->f[0].u = rd32(c, (RW(6) + 0));
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(4) + 176), c->f[0].u);
SET64(5, (s32)rd32(c, (RW(5) + 0)));
SET64(3, (s32)rd32(c, (RW(3) + 0)));
SET32(3, RW(5) + RW(3));
c->f[0].u = RW(3);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) - F(1));
wr32(c, (RW(4) + 180), c->f[0].u);
SET64(3, (s32)rd32(c, (RW(6) + 0)));
SET64(2, (s32)rd32(c, (RW(2) + 0)));
SET32(2, RW(3) + RW(2));
c->f[0].u = RW(2);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) - F(1));
SET64(31, 0x310828); wr32(c, (RW(4) + 184), c->f[0].u); MOD_F_0014DC10(c);
SET64(31, rd64(c, (RW(29) + 0)));
L_0031082C:;
SET32(29, RW(29) + 16); return;
MOD_F_00310840(c); return;
}

void MOD_F_00310840(Ctx *c) { /* func_00310840 */
ENTER(0x310840);
SET32(29, RW(29) + -32);
wr64(c, (RW(29) + 16), RD(31));
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(31, 0x310854); SET64(16, RD(4) + RD(0)); MOD_F_0014E630(c);
SET64(25, (s32)rd32(c, (RW(16) + 416)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x310864); SET32(4, RW(16) + 356); rt_call(c, t); }
SET64(31, rd64(c, (RW(29) + 16)));
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 32); return;
MOD_F_00310880(c); return;
}

void MOD_F_00310880(Ctx *c) { /* func_00310880 */
ENTER(0x310880);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(5) + RD(0));
SET64(31, 0x31089c); SET64(16, RD(4) + RD(0)); MOD_F_001395A0(c);
SET64(4, (s32)rd32(c, (RW(2) + 0)));
SET64(31, 0x3108a8); SET32(5, RW(0) + 4); MOD_F_0022AA30(c);
SET64(5, RD(2) + RD(0));
SET64(6, RD(17) + RD(0));
SET32(4, RW(16) + 356);
SET32(7, RW(0) + -1);
SET64(31, 0x3108c0); SET64(8, RD(0) + RD(0)); MOD_F_0014EF00(c);
SET64(31, 0x3108c8); SET64(4, RD(16) + RD(0)); MOD_F_0014E020(c);
SET32(2, RW(16) + 356);
SET64(3, (s64)(s32)0x41c00000);
wr32(c, (RW(16) + 160), RW(2));
SET64(7, (s64)(s32)0x410000);
SET64(2, (s64)(s32)0x3f000000);
wr32(c, (RW(16) + 164), RW(3));
c->f[1].u = RW(2);
wr32(c, (RW(16) + 168), RW(3));
SET64(2, (s64)(s32)0x410000);
SET64(6, (s64)(s32)0x410000);
c->f[0].u = rd32(c, (RW(2) + 7568));
SET64(5, (s64)(s32)0x410000);
SET64(3, (s64)(s32)0x410000);
SET64(4, RD(16) + RD(0));
c->f[0].f = (f32)(s32)c->f[0].u;
SET64(2, (s64)(s32)0x410000);
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(16) + 172), c->f[0].u);
c->f[0].u = rd32(c, (RW(7) + 7572));
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(1) + F(0));
wr32(c, (RW(16) + 176), c->f[0].u);
SET64(6, (s32)rd32(c, (RW(6) + 7568)));
SET64(5, (s32)rd32(c, (RW(5) + 7576)));
SET32(5, RW(6) + RW(5));
c->f[0].u = RW(5);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) - F(1));
wr32(c, (RW(16) + 180), c->f[0].u);
SET64(3, (s32)rd32(c, (RW(3) + 7572)));
SET64(2, (s32)rd32(c, (RW(2) + 7580)));
SET32(2, RW(3) + RW(2));
c->f[0].u = RW(2);
c->f[0].f = (f32)(s32)c->f[0].u;
c->f[0].f = fpu(F(0) - F(1));
SET64(31, 0x310964); wr32(c, (RW(16) + 184), c->f[0].u); MOD_F_0014DC10(c);
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_00310980(c); return;
}

void MOD_F_00310980(Ctx *c) { /* func_00310980 */
ENTER(0x310980);
SET64(2, rd16(c, (RW(4) + 170))); return;
MOD_F_00310990(c); return;
}

void MOD_F_00310990(Ctx *c) { /* func_00310990 */
ENTER(0x310990);
SET32(29, RW(29) + -144);
wr64(c, (RW(29) + 128), RD(31));
wr128(c, (RW(29) + 112) & ~15u, &c->r[23]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[22]);
SET64(23, RD(11) + RD(0));
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
SET64(22, RD(10) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
SET64(21, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(5) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(6) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET32(2, RW(19) + 1);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(18, RD(7) + RD(0));
SET64(17, RD(8) + RD(0));
SET64(16, RD(9) + RD(0));
SET64(31, 0x3109e4); SET32(4, RW(2) << 2); MOD_F_00100530(c);
wr32(c, (RW(21) + 196), RW(2));
{ int t = RSD(19) <= 0; SET64(5, RD(0) + RD(0)); if (t) goto L_00310B08; }
SET64(1, RSD(19) < (s64)9);
{ int t = RD(1) != RD(0); SET32(2, RW(19) + -8); if (t) goto L_00310AC0; }
{ int t = RSD(19) < 0; SET64(3, RD(0) + RD(0)); if (t) goto L_00310A1C; }
SET64(1, (s64)(s32)0x7fff0000);
SET64(1, RD(1) | 0xffff);
SET64(1, RSD(19) < RSD(1));
{ int t = RD(1) == RD(0);  if (t) goto L_00310A1C; }
SET64(3, RD(0) + (s64)1);
L_00310A1C:;
{ int t = RD(3) == RD(0);  if (t) goto L_00310AC0; }
SET64(4, RD(20) + RD(0));
SET64(3, RD(0) + RD(0));
L_00310A2C:;
SET64(7, (s32)rd32(c, (RW(21) + 196)));
SET32(5, RW(5) + 8);
SET64(8, (s32)rd32(c, (RW(4) + 4)));
SET64(6, RSD(5) < RSD(2));
SET32(7, RW(7) + RW(3));
wr32(c, (RW(7) + 0), RW(8));
SET64(7, (s32)rd32(c, (RW(21) + 196)));
SET64(8, (s32)rd32(c, (RW(4) + 16)));
SET32(7, RW(7) + RW(3));
wr32(c, (RW(7) + 4), RW(8));
SET64(7, (s32)rd32(c, (RW(21) + 196)));
SET64(8, (s32)rd32(c, (RW(4) + 28)));
SET32(7, RW(7) + RW(3));
wr32(c, (RW(7) + 8), RW(8));
SET64(7, (s32)rd32(c, (RW(21) + 196)));
SET64(8, (s32)rd32(c, (RW(4) + 40)));
SET32(7, RW(7) + RW(3));
wr32(c, (RW(7) + 12), RW(8));
SET64(7, (s32)rd32(c, (RW(21) + 196)));
SET64(8, (s32)rd32(c, (RW(4) + 52)));
SET32(7, RW(7) + RW(3));
wr32(c, (RW(7) + 16), RW(8));
SET64(7, (s32)rd32(c, (RW(21) + 196)));
SET64(8, (s32)rd32(c, (RW(4) + 64)));
SET32(7, RW(7) + RW(3));
wr32(c, (RW(7) + 20), RW(8));
SET64(7, (s32)rd32(c, (RW(21) + 196)));
SET64(8, (s32)rd32(c, (RW(4) + 76)));
SET32(7, RW(7) + RW(3));
wr32(c, (RW(7) + 24), RW(8));
SET64(7, (s32)rd32(c, (RW(21) + 196)));
SET64(8, (s32)rd32(c, (RW(4) + 88)));
SET32(7, RW(7) + RW(3));
SET32(4, RW(4) + 96);
wr32(c, (RW(7) + 28), RW(8));
{ int t = RD(6) != RD(0); SET32(3, RW(3) + 32); if (t) { POLL(); goto L_00310A2C; } }
L_00310AC0:;
SET64(1, RSD(5) < RSD(19));
{ int t = RD(1) == RD(0);  if (t) goto L_00310B08; }
SET32(2, RW(5) << 1);
SET32(6, RW(5) << 2);
SET32(2, RW(2) + RW(5));
SET32(2, RW(2) << 2);
SET32(7, RW(20) + RW(2));
L_00310AE0:;
SET64(3, (s32)rd32(c, (RW(21) + 196)));
SET32(5, RW(5) + 1);
SET64(4, (s32)rd32(c, (RW(7) + 4)));
SET64(2, RSD(5) < RSD(19));
SET32(3, RW(3) + RW(6));
SET32(7, RW(7) + 12);
wr32(c, (RW(3) + 0), RW(4));
{ int t = RD(2) != RD(0); SET32(6, RW(6) + 4); if (t) { POLL(); goto L_00310AE0; } }
L_00310B08:;
SET64(2, (s32)rd32(c, (RW(21) + 196)));
SET32(3, RW(5) << 2);
SET64(6, RD(18) + RD(0));
SET64(7, RD(17) + RD(0));
SET64(8, RD(16) + RD(0));
SET32(2, RW(2) + RW(3));
SET64(9, RD(22) + RD(0));
wr32(c, (RW(2) + 0), RW(0));
SET64(10, RD(23) + RD(0));
SET64(5, (s32)rd32(c, (RW(21) + 196)));
SET64(31, 0x310b38); SET64(4, RD(21) + RD(0)); MOD_F_00223E10(c);
{ int t = RSD(19) <= 0; SET64(4, RD(0) + RD(0)); if (t) goto L_00310B68; }
L_00310B40:;
SET64(3, (s32)rd32(c, (RW(20) + 0)));
{ int t = RD(3) != RD(0);  if (t) goto L_00310B58; }
SET64(3, (s32)rd32(c, (RW(21) + 188)));
SET32(3, RW(3) + RW(4));
wr8(c, (RW(3) + 0), (u8)RW(0));
L_00310B58:;
SET32(4, RW(4) + 1);
SET64(3, RSD(4) < RSD(19));
{ int t = RD(3) != RD(0); SET32(20, RW(20) + 12); if (t) { POLL(); goto L_00310B40; } }
L_00310B68:;
SET64(31, rd64(c, (RW(29) + 128)));
rd128(c, (RW(29) + 112) & ~15u, &c->r[23]);
rd128(c, (RW(29) + 96) & ~15u, &c->r[22]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 144); return;
MOD_F_00310BA0(c); return;
}

void MOD_F_00310BA0(Ctx *c) { /* func_00310BA0 */
ENTER(0x310ba0);
SET32(29, RW(29) + -160);
wr64(c, (RW(29) + 128), RD(31));
wr128(c, (RW(29) + 112) & ~15u, &c->r[23]);
wr128(c, (RW(29) + 96) & ~15u, &c->r[22]);
SET64(23, RD(5) + RD(0));
wr128(c, (RW(29) + 80) & ~15u, &c->r[21]);
SET64(22, RD(11) + RD(0));
wr128(c, (RW(29) + 64) & ~15u, &c->r[20]);
SET64(21, RD(4) + RD(0));
wr128(c, (RW(29) + 48) & ~15u, &c->r[19]);
SET64(20, RD(6) + RD(0));
wr128(c, (RW(29) + 32) & ~15u, &c->r[18]);
SET64(19, RD(7) + RD(0));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
SET32(2, RW(19) + 1);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(18, RD(8) + RD(0));
SET64(17, RD(9) + RD(0));
SET64(16, RD(10) + RD(0));
SET64(31, 0x310bf4); SET32(4, RW(2) << 2); MOD_F_00100530(c);
wr32(c, (RW(21) + 196), RW(2));
{ int t = RSD(19) <= 0; SET64(5, RD(0) + RD(0)); if (t) goto L_00310E00; }
SET64(1, RSD(19) < (s64)9);
{ int t = RD(1) != RD(0); SET32(3, RW(19) + -8); if (t) goto L_00310DB0; }
{ int t = RSD(19) < 0; SET64(2, RD(0) + RD(0)); if (t) goto L_00310C2C; }
SET64(1, (s64)(s32)0x7fff0000);
SET64(1, RD(1) | 0xffff);
SET64(1, RSD(19) < RSD(1));
{ int t = RD(1) == RD(0);  if (t) goto L_00310C2C; }
SET64(2, RD(0) + (s64)1);
L_00310C2C:;
{ int t = RD(2) == RD(0);  if (t) goto L_00310DB0; }
SET64(2, RD(23) << 32);
SET64(4, RD(0) + RD(0));
SET64(2, RSD(2) >> 32);
L_00310C40:;
SET32(6, RW(20) + RW(5));
SET64(7, (s32)rd32(c, (RW(21) + 196)));
SET64(8, RD(6) & 0xffff);
SET32(8, RW(8) << 1);
SET32(6, RW(5) + 1);
SET32(9, RW(2) + RW(8));
SET32(6, RW(20) + RW(6));
SET64(9, rd16(c, (RW(9) + 2)));
SET32(8, RW(7) + RW(4));
SET64(6, RD(6) & 0xffff);
SET32(7, RW(6) << 1);
SET32(9, RW(9) << 1);
SET32(6, RW(5) + 2);
SET32(9, RW(2) + RW(9));
SET32(6, RW(20) + RW(6));
wr32(c, (RW(8) + 0), RW(9));
SET32(7, RW(2) + RW(7));
SET64(6, RD(6) & 0xffff);
SET64(10, rd16(c, (RW(7) + 2)));
SET32(6, RW(6) << 1);
SET64(9, (s32)rd32(c, (RW(21) + 196)));
SET32(8, RW(2) + RW(6));
SET32(6, RW(5) + 3);
SET32(10, RW(10) << 1);
SET32(6, RW(20) + RW(6));
SET32(10, RW(2) + RW(10));
SET64(7, RD(6) & 0xffff);
SET32(9, RW(9) + RW(4));
wr32(c, (RW(9) + 4), RW(10));
SET32(6, RW(5) + 4);
SET64(8, rd16(c, (RW(8) + 2)));
SET32(7, RW(7) << 1);
SET32(6, RW(20) + RW(6));
SET32(9, RW(2) + RW(7));
SET64(6, RD(6) & 0xffff);
SET64(10, (s32)rd32(c, (RW(21) + 196)));
SET32(7, RW(6) << 1);
SET32(11, RW(8) << 1);
SET32(8, RW(2) + RW(7));
SET32(11, RW(2) + RW(11));
SET32(7, RW(10) + RW(4));
SET32(6, RW(5) + 5);
wr32(c, (RW(7) + 8), RW(11));
SET32(6, RW(20) + RW(6));
SET64(10, rd16(c, (RW(9) + 2)));
SET64(6, RD(6) & 0xffff);
SET32(6, RW(6) << 1);
SET32(7, RW(2) + RW(6));
SET64(9, (s32)rd32(c, (RW(21) + 196)));
SET32(10, RW(10) << 1);
SET32(6, RW(5) + 6);
SET32(10, RW(2) + RW(10));
SET32(6, RW(20) + RW(6));
SET32(9, RW(9) + RW(4));
SET64(6, RD(6) & 0xffff);
wr32(c, (RW(9) + 12), RW(10));
SET32(6, RW(6) << 1);
SET64(10, rd16(c, (RW(8) + 2)));
SET64(9, (s32)rd32(c, (RW(21) + 196)));
SET32(10, RW(10) << 1);
SET32(8, RW(2) + RW(6));
SET32(10, RW(2) + RW(10));
SET32(9, RW(9) + RW(4));
wr32(c, (RW(9) + 16), RW(10));
SET32(6, RW(5) + 7);
SET64(10, rd16(c, (RW(7) + 2)));
SET32(6, RW(20) + RW(6));
SET64(9, (s32)rd32(c, (RW(21) + 196)));
SET64(6, RD(6) & 0xffff);
SET32(6, RW(6) << 1);
SET32(5, RW(5) + 8);
SET32(10, RW(10) << 1);
SET32(7, RW(2) + RW(6));
SET32(10, RW(2) + RW(10));
SET32(9, RW(9) + RW(4));
wr32(c, (RW(9) + 20), RW(10));
SET64(6, RSD(5) < RSD(3));
SET64(9, rd16(c, (RW(8) + 2)));
SET64(8, (s32)rd32(c, (RW(21) + 196)));
SET32(9, RW(9) << 1);
SET32(9, RW(2) + RW(9));
SET32(8, RW(8) + RW(4));
wr32(c, (RW(8) + 24), RW(9));
SET64(8, rd16(c, (RW(7) + 2)));
SET64(7, (s32)rd32(c, (RW(21) + 196)));
SET32(8, RW(8) << 1);
SET32(8, RW(2) + RW(8));
SET32(7, RW(7) + RW(4));
wr32(c, (RW(7) + 28), RW(8));
{ int t = RD(6) != RD(0); SET32(4, RW(4) + 32); if (t) { POLL(); goto L_00310C40; } }
L_00310DB0:;
SET64(1, RSD(5) < RSD(19));
{ int t = RD(1) == RD(0);  if (t) goto L_00310E00; }
SET64(6, RD(23) << 32);
SET32(7, RW(5) << 2);
SET64(6, RSD(6) >> 32);
L_00310DC8:;
SET32(2, RW(20) + RW(5));
SET64(3, (s32)rd32(c, (RW(21) + 196)));
SET64(2, RD(2) & 0xffff);
SET32(5, RW(5) + 1);
SET32(4, RW(2) << 1);
SET32(4, RW(6) + RW(4));
SET32(3, RW(3) + RW(7));
SET64(4, rd16(c, (RW(4) + 2)));
SET64(2, RSD(5) < RSD(19));
SET32(7, RW(7) + 4);
SET32(4, RW(4) << 1);
SET32(4, RW(6) + RW(4));
{ int t = RD(2) != RD(0); wr32(c, (RW(3) + 0), RW(4)); if (t) { POLL(); goto L_00310DC8; } }
L_00310E00:;
SET64(2, (s32)rd32(c, (RW(21) + 196)));
SET32(3, RW(5) << 2);
SET64(10, (s32)rd32(c, (RW(29) + 160)));
SET64(6, RD(18) + RD(0));
SET64(7, RD(17) + RD(0));
SET32(2, RW(2) + RW(3));
SET64(8, RD(16) + RD(0));
wr32(c, (RW(2) + 0), RW(0));
SET64(9, RD(22) + RD(0));
SET64(5, (s32)rd32(c, (RW(21) + 196)));
SET64(31, 0x310e30); SET64(4, RD(21) + RD(0)); MOD_F_00223E10(c);
SET64(31, rd64(c, (RW(29) + 128)));
rd128(c, (RW(29) + 112) & ~15u, &c->r[23]);
rd128(c, (RW(29) + 96) & ~15u, &c->r[22]);
rd128(c, (RW(29) + 80) & ~15u, &c->r[21]);
rd128(c, (RW(29) + 64) & ~15u, &c->r[20]);
rd128(c, (RW(29) + 48) & ~15u, &c->r[19]);
rd128(c, (RW(29) + 32) & ~15u, &c->r[18]);
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 160); return;
MOD_F_00310E60(c); return;
}

void MOD_F_00310E60(Ctx *c) { /* func_00310E60 */
ENTER(0x310e60);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -424);
SET32(4, RW(4) + RW(25)); { MOD_F_0014D930(c); return; }
}

void MOD_F_00310E70(Ctx *c) { /* func_00310E70 */
ENTER(0x310e70);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -424);
SET32(4, RW(4) + RW(25)); { MOD_F_0014D990(c); return; }
}

void MOD_F_00310E80(Ctx *c) { /* func_00310E80 */
ENTER(0x310e80);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -424);
SET32(4, RW(4) + RW(25)); { MOD_F_00310840(c); return; }
}

void MOD_F_00310E90(Ctx *c) { /* func_00310E90 */
ENTER(0x310e90);
SET64(25, (s32)rd32(c, (RW(4) + 20)));
SET32(4, RW(4) + -424);
SET32(4, RW(4) + RW(25)); { MOD_F_001A1620(c); return; }
}

void MOD_F_00310EA0(Ctx *c) { /* func_00310EA0 */
ENTER(0x310ea0);
SET32(4, RW(4) + -208); { MOD_F_001A1620(c); return; }
MOD_F_00310EB0(c); return;
}

void MOD_F_00310EB0(Ctx *c) { /* func_00310EB0 */
ENTER(0x310eb0);
SET32(4, RW(4) + -4); { MOD_F_001A11E0(c); return; }
MOD_F_00310EC0(c); return;
}

void MOD_F_00310EC0(Ctx *c) { /* func_00310EC0 */
ENTER(0x310ec0);
SET32(4, RW(4) + -24); { MOD_F_001A11E0(c); return; }
MOD_F_00310ED0(c); return;
}

void MOD_F_00310ED0(Ctx *c) { /* func_00310ED0 */
ENTER(0x310ed0);
SET32(4, RW(4) + -60); { MOD_F_001A11E0(c); return; }
MOD_F_00310EE0(c); return;
}

void MOD_F_00310EE0(Ctx *c) { /* func_00310EE0 */
ENTER(0x310ee0);
SET32(4, RW(4) + -4); { MOD_F_002EE8B0(c); return; }
MOD_F_00310EF0(c); return;
}

void MOD_F_00310EF0(Ctx *c) { /* func_00310EF0 */
ENTER(0x310ef0);
SET32(4, RW(4) + -24); { MOD_F_002EE8B0(c); return; }
MOD_F_00310F00(c); return;
}

void MOD_F_00310F00(Ctx *c) { /* func_00310F00 */
ENTER(0x310f00);
SET32(29, RW(29) + -16);
wr64(c, (RW(29) + 0), RD(31));
SET64(3, (s32)rd32(c, (RW(4) + 4016)));
if (RD(3) == RD(0)) { SET64(3, (s32)rd32(c, (RW(4) + 4020))); goto L_00310F24; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) | 0x8);
wr16(c, (RW(3) + 0), (u16)RW(2));
SET64(3, (s32)rd32(c, (RW(4) + 4020)));
L_00310F24:;
if (RD(3) == RD(0)) { SET64(3, (s32)rd32(c, (RW(4) + 4016))); goto L_00310F3C; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) | 0x8);
wr16(c, (RW(3) + 0), (u16)RW(2));
SET64(3, (s32)rd32(c, (RW(4) + 4016)));
L_00310F3C:;
if (RD(3) == RD(0)) { SET64(3, (s32)rd32(c, (RW(4) + 4020))); goto L_00310F54; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) | 0x2);
wr16(c, (RW(3) + 0), (u16)RW(2));
SET64(3, (s32)rd32(c, (RW(4) + 4020)));
L_00310F54:;
{ int t = RD(3) == RD(0);  if (t) goto L_00310F68; }
SET64(2, rd16(c, (RW(3) + 0)));
SET64(2, RD(2) | 0x2);
wr16(c, (RW(3) + 0), (u16)RW(2));
L_00310F68:;
SET64(31, 0x310f70);  MOD_F_001E76A0(c);
SET64(31, rd64(c, (RW(29) + 0)));
SET32(29, RW(29) + 16); return;
MOD_F_00310F80(c); return;
}

void MOD_F_00310F80(Ctx *c) { /* func_00310F80 */
ENTER(0x310f80);
SET32(29, RW(29) + -48);
wr64(c, (RW(29) + 32), RD(31));
wr128(c, (RW(29) + 16) & ~15u, &c->r[17]);
wr128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET64(17, RD(4) + RD(0));
{ int t = RD(17) == RD(0); SET64(16, RD(5) + RD(0)); if (t) goto L_003110AC; }
SET64(2, (s64)(s32)0x4e0000);
SET64(7, (s64)(s32)0x4e0000);
SET32(2, RW(2) + -10512);
SET64(5, (s64)(s32)0x4e0000);
wr32(c, (RW(17) + 276), RW(2));
SET64(3, (s64)(s32)0x4e0000);
SET64(6, (s32)rd32(c, (RW(17) + 256)));
SET32(7, RW(7) + -10252);
SET32(5, RW(5) + -10440);
SET32(3, RW(3) + -10408);
SET32(2, RW(17) + 4176);
wr32(c, (RW(6) + 16), RW(7));
wr32(c, (RW(17) + 432), RW(5));
wr32(c, (RW(17) + 760), RW(3));
SET64(3, (s32)rd32(c, (RW(17) + 256)));
SET32(2, RW(2) - RW(3));
wr32(c, (RW(3) + 20), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 276)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x310ff0);  rt_call(c, t); }
SET32(4, RW(17) + 4032);
SET64(31, 0x310ffc); SET32(5, RW(0) + -1); MOD_F_001556A0(c);
{ int t = RD(17) == RD(0);  if (t) goto L_00311064; }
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
{ u32 t = RW(25); SET64(31, 0x311058); SET64(4, RD(17) + RD(0)); rt_call(c, t); }
SET64(4, RD(17) + RD(0));
SET64(31, 0x311064); SET64(5, RD(0) + RD(0)); MOD_F_001E6710(c);
L_00311064:;
if (RD(16) == RD(0)) { SET64(2, RD(16) << 48); goto L_00311098; }
SET32(4, RW(17) + 4176);
{ int t = RD(4) == RD(0);  if (t) goto L_00311094; }
SET64(2, (s64)(s32)0x4d0000);
SET32(2, RW(2) + -31904);
wr32(c, (RW(17) + 4192), RW(2));
SET64(25, (s32)rd32(c, (RW(4) + 16)));
SET64(25, (s32)rd32(c, (RW(25) + 12)));
{ u32 t = RW(25); SET64(31, 0x311094);  rt_call(c, t); }
L_00311094:;
SET64(2, RD(16) << 48);
L_00311098:;
SET64(2, RSD(2) >> 48);
if (RSD(2) <= 0) { SET64(2, RD(17) + RD(0)); goto L_003110B0; }
SET64(31, 0x3110ac); SET64(4, RD(17) + RD(0)); MOD_F_001004B0(c);
L_003110AC:;
SET64(2, RD(17) + RD(0));
L_003110B0:;
SET64(31, rd64(c, (RW(29) + 32)));
rd128(c, (RW(29) + 16) & ~15u, &c->r[17]);
rd128(c, (RW(29) + 0) & ~15u, &c->r[16]);
SET32(29, RW(29) + 48); return;
MOD_F_003110D0(c); return;
}

