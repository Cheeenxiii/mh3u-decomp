/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getTotalScore */
#include "types.h"

extern s32 findValue(u8 *a, u8 *b, s32 c);
extern s32 func_00998f38(u8 *a, u8 *b);
extern void func_0099a9f4(u8 *a, u8 *b, s32 c, s32 d);

s32 func_0099d290(u8 *r0, u8 *r1, u8 *r2)
{
    s32 r4;
    s32 r0v;
    s32 r2v;

    r4 = findValue(r0, r2 + 0xa8, 0x18);
    r4 += findValue(r0, r2 + 0x108, 0x20);
    r0v = func_00998f38(r0, r2);
    r2v = r0v * 0xd;
    func_0099a9f4(r0, r1, (r2v << 2) & 0xffff, 0x188 + (s32)r2);
    if ((s32)(r4 + r4) >= 0x3e8)
        return 0xffff;
    return 0;
}
