/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_008a6254(u8 *, s32, s32);
s32 func_008b0f04(u8 *, s32);
s32 func_008eb3e4();
s32 func_008fa314(u8 *, s32, s32);
s32 func_008fb45c(u8 *);
s32 func_00908178(u8 *, s32);
s32 func_00a39894(u8 *);
s32 uPlayer_requestMotionCalc(u8 *, s32, s32, s32);

void func_008af38c(u8 *arg0) {
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 7));
    switch (temp_r1) {
    case 1:
        if (func_00a39894(arg0) != 0) {
            if ((func_008eb3e4() == 0) || (func_00908178(arg0, 0) != 0)) {
                if (func_008fb45c(arg0) != 0) {
                    uPlayer_requestMotionCalc(arg0, 1, 7, 0);
                    return;
                }
            } else {
                /* Duplicate return node #9. Try simplifying control flow for better match */
                uPlayer_requestMotionCalc(arg0, 1, 8, 0);
                return;
            }
        } else {
            if (func_008eb3e4() != 0) {
                uPlayer_requestMotionCalc(arg0, 1, 8, 0);
                return;
            }
            return;
        }
        break;
    case 0:
        (*(u8 *)((u8 *)(temp_r0) + 7)) = 1U;
        func_008fa314(arg0, 3, 0);
        func_008b0f04(arg0, 0x40);
        temp_r0_2 = (*(void **)((u8 *)((arg0 + 0xC00)) + 0x15C));
        (*(s32 *)((u8 *)(temp_r0_2) + 0x118)) = (s32) (*(s32 *)((u8 *)(temp_r0_2) + 0x178));
        func_008a6254(arg0, 0x70, 0);
        return;
    }
}
