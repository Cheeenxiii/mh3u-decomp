/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *D_00000000;
extern u8 *D_00000000_2;

void func_00162f18(s32 a0, s32 a1, s32 a2, s32 a3, f32 f0, f32 f1)
{
    u8 *p;
    u32 r0;
    s32 r5;
    s32 r6;
    s32 r7;
    s32 r4;
    f32 s16;
    f32 s17;

    r4 = a3;
    r6 = a1;
    r7 = a2;
    s17 = f0;
    s16 = f1;

    p = D_00000000;
    if (p[0xEE] != r4)
        return;

    r0 = (u32)func_001c0700((void *)0x128, (void *)0x10);
    if (r0 == 0)
        r5 = 0;
    else
    {
        r5 = func_001c0688();
        func_001c059c(r5, r6, r7, r4, s17, s16, s16);
    }

    insertNode_005a16fc(D_00000000_2, 0xD, r5, 0, 0);
}
