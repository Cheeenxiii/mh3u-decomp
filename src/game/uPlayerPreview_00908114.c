#include "types.h"

s32 uPlayer_setJointPos(u8 *, s32, s32, s32);

s32 func_00908114(u8 *arg0, s32 arg1) {
    u8 temp_r1;

    temp_r1 = (*(u8 *)((u8 *)(((*(s32 *)((u8 *)(arg0) + 0xD5C)) + 0x1400)) + 0x68));
    if (arg1 != 0) {
        if (temp_r1 != 3) {
            uPlayer_setJointPos(arg0, 1, 6, 0);
            return 1;
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return 0;
    }
    if (temp_r1 != 3) {
        return 0;
    }
    uPlayer_setJointPos(arg0, 5, 6, 0);
    return 1;
}
