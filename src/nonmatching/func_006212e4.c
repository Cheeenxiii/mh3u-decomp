/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updatePlayerState */
#include "types.h"

extern u32 *func_00622884();
extern s32 func_0053b630();
extern void func_0050aa98();
extern void func_00622eb8();

void func_006212e4(s32 r4, s32 r5)
{
    u32 *r7;
    s32 r6;
    s32 r0;
    s32 r2;
    s32 r1;
    s32 *r4p;

    r7 = func_00622884(r4);
    r6 = r4 + (r5 << 2);
    r2 = r5 + (r5 << 3);
    r1 = *r7 + (r2 << 3);
    r0 = *(s32 *)(r6 + 0xa8);
    r0 = r0 + (r0 << 3);
    r4p = (s32 *)(r1 + (r0 << 2) + 0x294);
    r0 = func_0053b630(r5);
    r2 = r0;
    r0 = r4p[6];
    r1 = r4p[1];
    r4p = r4p + 1;
    func_0050aa98(r6 + 0x78, r1, r2, (s16)r0, r4p[4]);
    func_00622eb8(*r7, r5);
}
