/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b77960;

void func_00194e84(u8 *arg1, u8 *arg2) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = (*(s32 *)((u8 *)(arg2) + 0x14));
    if ((*(s32 *)((u8 *)(arg1) + 0x1F4)) != temp_r0) {
        (*(s32 *)((u8 *)(arg1) + 0x1F4)) = temp_r0;
        temp_r0_2 = (*(s32 *)((u8 *)(arg1 + ((temp_r0 << 0x14) >> 0x14) * 4) + 0x228));
        if ((*(s32 *)((u8 *)(arg1) + 0x19C)) != temp_r0_2) {
            (*(s32 *)((u8 *)(arg1) + 0x19C)) = temp_r0_2;
            (*(s32 *)((u8 *)(arg1) + 0x198)) = 1;
        }
    }
    (*(s32 *)((u8 *)(arg1) + 0x1D8)) = (*(s32 *)((u8 *)(&data_00b77960) + ((((*(s32 *)((u8 *)(arg2) + 8)) << 2) >> 0x1A) * 4)));
}
