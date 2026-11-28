/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0063f238(s32, s32, u8);
s32 *func_00644ed0(s32, s32, s32);
extern s32 data_00c42538;

void setItemFlag_00644de4(s32 arg0, s32 arg1, s32 arg2) {
    s32 *temp_r0;
    s32 temp_r5;
    u8 temp_r1;
    u8 *temp_r0_2;

    temp_r5 = arg0 + 0x18;
    temp_r0 = (s32 *)((u8 *)func_00644ed0(arg0, temp_r5, arg1) + (arg2 * 4));
    if ((temp_r0 != NULL) && (*temp_r0 != 0)) {
        temp_r0_2 = (u8 *)(temp_r5 + arg1);
        temp_r1 = 1 << arg2;
        *(u8 *)(temp_r0_2 + 0x2318) = *(u8 *)(temp_r0_2 + 0x2318) | temp_r1;
        func_0063f238(data_00c42538, arg1, temp_r1);
    }
}
