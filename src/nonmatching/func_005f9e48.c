/* Not matching yet: equivalent code, a few instructions differ. */
/* name: isSlotAvailable */
#include "types.h"

s32 func_0099d290();
extern s32 data_00c43360;

s32 func_005f9e48(s32 arg1) {
    s32 var_r4;
    u16 temp_r1;
    u8 *temp_r5;
    s32 *temp_r7;

    var_r4 = 0;
loop_1:
    temp_r5 = (u8 *)(arg1 + (var_r4 * 4));
    temp_r1 = (*(u16 *)((u8 *)(temp_r5) + 0));
    temp_r7 = (s32 *)(u8 *)(data_00c43360 + 0x5818);
    if (temp_r1 == 0xFFFF) {
        if ((s32) (*(s16 *)((u8 *)(temp_r5) + 2)) > temp_r7[0x328 / 4]) {
            return 0;
        }
        goto block_7;
    }
    if ((temp_r1 != 0) && ((s32) (*(s16 *)((u8 *)(temp_r5) + 2)) > func_0099d290())) {
        return 0;
    }
block_7:
    var_r4 += 1;
    if (var_r4 >= 4) {
        return 1;
    }
    goto loop_1;
}
