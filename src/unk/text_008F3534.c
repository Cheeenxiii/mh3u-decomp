#include "types.h"

s32 func_0058e1e0(s32, s32);
extern s32 data_00c3b978;

s32 func_008f3534(u8 *arg0) {
    u16 temp_r1_2;
    u8 temp_r1;
    u8 *temp_r0;

    if (func_0058e1e0(data_00c3b978, 0) == 0) {
        temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
        temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 0x3E));
        switch (temp_r1) {
        case 8:
        case 9:
            goto block_11;
        case 0:
            temp_r1_2 = (*(u16 *)((u8 *)(temp_r0) + 0x40));
            if ((temp_r1_2 != 0x13) && (temp_r1_2 != 0x6E)) {
            default:
                if ((s32) (*(s16 *)((u8 *)(temp_r0) + 0x638)) > 0) {
                    return 1;
                }
                goto block_11;
            }
            goto block_11;
        }
    } else {
block_11:
        return 0;
    }
}
