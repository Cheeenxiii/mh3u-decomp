/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_002535c4(u8 *, u8 *);
s32 checkHitAABB(s32, u8 *, s32);
u8 *getEntry_00a0b854(u8 *);

s32 func_005a489c(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3) {
    u8 *temp_r7;
    u8 *temp_r0;
    u8 *temp_r0_2;
    s32 temp_r1;
    u8 *temp_r0_3;

    temp_r7 = *(u8 **)(arg1 + 0x3C);
    temp_r0 = getEntry_00a0b854(temp_r7);
    if (temp_r0 != 0) {
        func_002535c4(temp_r7, temp_r0);
        temp_r0_2 = temp_r0;
        if (temp_r0_2 != 0) {
            temp_r1 = *(s32 *)(arg3 + 0);
            temp_r0_3 = temp_r0_2 + (*(s32 *)(arg3 + 4)) * 8 + (*(s32 *)(arg3 + 8)) * 4;
            if (*(s32 *)(temp_r0_3 + 0x1C) == temp_r1) {
                return 0;
            }
            *(s32 *)(temp_r0_3 + 0x1C) = temp_r1;
            return checkHitAABB(arg0, arg1, (s32)temp_r0);
        }
        return checkHitAABB(arg0, arg1, (s32)temp_r0);
    }
    return (s32)temp_r0;
}
