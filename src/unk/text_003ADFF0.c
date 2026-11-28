#include "types.h"

extern s32 data_00beb758;
extern s32 data_00beb6e8;

u8 func_003adff0(u32 arg0, s32 arg1) {
    s32 temp_r0;

    if (arg0 < 0x1CU) {
        temp_r0 = (&data_00beb758)[arg0];
        if (temp_r0 != 0) {
            return *(u8 *)(temp_r0 + arg1);
        }
    }
    return 0xFFU;
}

u8 func_003ae018(u32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r0;

    if ((arg0 < 0x1CU) && (arg2 < 2U)) {
        temp_r0 = *(&data_00beb6e8 + arg0);
        if (temp_r0 != 0) {
            return *(u8 *)(temp_r0 + (arg2 + (arg1 * 2)));
        }
    }
    return 0U;
}
