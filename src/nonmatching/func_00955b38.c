/* Not matching yet: equivalent code, a few instructions differ. */
/* name: checkAndAdvanceState */
#include "types.h"

s32 func_00a39894(u8 *arg0);

s32 func_00955b38(u8 *arg0, s32 arg1, u16 *arg2) {
    u16 temp_r1;
    u8 *temp_r4;

    temp_r4 = arg0 + 0x14;
    if (((arg1 == 0) || (func_00a39894((u8 *)arg1) != 0)) && ((*(u8 *)((u8 *)(temp_r4) + 4)) == 0)) {
        if ((s32) (*(s16 *)((u8 *)(temp_r4) + 0)) <= 0) {
            temp_r1 = (*(u16 *)((u8 *)(temp_r4) + 2)) + 1;
            (*(u16 *)((u8 *)(temp_r4) + 2)) = temp_r1;
            *arg2 = temp_r1;
            (*(s16 *)((u8 *)(temp_r4) + 0)) = 4;
            return 0;
        }
        if (*arg2 == (*(u16 *)((u8 *)(temp_r4) + 2))) {
            (*(s16 *)((u8 *)(temp_r4) + 0)) = 4;
            return 0;
        }
        return -1;
    }
    return -1;
}
