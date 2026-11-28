/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(s32 *, s32);
s32 checkUnlockConditions(s32, s32);
s32 func_00590c80(s32, s32);
s32 divide(s32, s32);

void func_005d54bc(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[0x80];
    s32 *r7;
    s32 r5;
    s32 r4;
    s32 r8;
    s16 r0;
    s32 r1;

    rGUI_zeroMemory(sp0, 0x200);

    r7 = (s32 *)arg1;
    r5 = 0;
    r4 = 0;

    if (*(s16 *)(arg1 + 4) > 0) {
        do {
            if (checkUnlockConditions(r7[r4 * 2], arg0) != 0) {
                sp0[r5] = r4;
                r5 = (s16)(r5 + 1);
            }
            r4 = (s16)(r4 + 1);
        } while (*(s16 *)(arg1 + 4) > r4);
    }

    if (r5 != 0) {
        r1 = func_00590c80(0, 1);
        r0 = (s16)divide(r1, r5);
        r0 = (s16)sp0[r0];
        r8 = (u16)r0;
        r1 = *(s32 *)((u8 *)0 + r8 * 4);
        if (r1 != 0) {
            if (arg2 == 0) {
                r0 = *(u16 *)r1;
            } else if (arg2 == 1) {
                r0 = *(u16 *)(r1 + 2);
            } else if (arg2 == 2) {
                r0 = *(u16 *)(r1 + 4);
            } else if (arg2 == 3) {
                r0 = *(u16 *)(r1 + 6);
            } else {
                r0 = 0;
            }
            r1 = (s32)r0;
        }
    }
}
