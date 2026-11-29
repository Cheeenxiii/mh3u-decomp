/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_00783298(s32, u8);
extern void func_0083bb88(s32, s32, s32);
extern void calcDistance_005858f4(s32, s32);
extern s32 uEnemy_calcHomingPos(s32, s32, s32);
extern void func_0082d1cc(s32);
extern void func_0082fe88(s32, s32);
extern void uEm066_applyDamage(s32, s32, s32, s32, s32);
extern void func_0083cbfc(s32, f32);
extern s32 func_0082d430(s32, s32);

void func_007872b8(s32 r5)
{
    s32 *r4;
    u8 *p;
    f32 s16;
    s32 r0;
    s32 r1;

    r4 = (s32 *)(r5 + 0x1a48);
    s16 = 0.0f;

    p = (u8 *)*r4;
    if (func_00783298(r5, p[0xdb]) != 0) {
        func_0083bb88(r5, 0xd, 0);
        return;
    }

    calcDistance_005858f4((s32)(*r4 + 0x38), r5 + 0x1e70);
    if (*(s32 *)&s16 > 0) {
        s16 = 1.0f;
    }

    p = (u8 *)*r4;
    switch (p[5]) {
    case 0:
        p[5] = 1;
        func_0082fe88(r5, 0);
        uEm066_applyDamage(r5, 0, 0, 0, 0);
        func_0083cbfc(r5, s16);
        return;
    case 1:
        if (func_0082d430(r5, 0) != 0) {
            p = (u8 *)*r4;
            p[5] = p[5] + 1;
        }
        return;
    case 2:
        if (uEnemy_calcHomingPos(r5, 0, 0x80) != 0) {
            func_0082d1cc(r5);
        }
        return;
    case 3:
        return;
    }
}
