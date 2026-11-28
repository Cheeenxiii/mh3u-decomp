#include "types.h"

s32 func_00633ccc(s32 arg0) {
    u8 temp_r0_2;
    u8 temp_r1;
    u8 temp_r1_2;
    u8 temp_r1_3;
    u8 temp_r1_4;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0xAC00)) + 0x398));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 0x1CC));
    if ((temp_r1 != 0x14) && (temp_r1 != 0x46)) {
        temp_r1_2 = (*(u8 *)((u8 *)(temp_r0) + 0x1CD));
        if ((temp_r1_2 != 0x14) && (temp_r1_2 != 0x46)) {
            temp_r1_3 = (*(u8 *)((u8 *)(temp_r0) + 0x1CE));
            if ((temp_r1_3 != 0x14) && (temp_r1_3 != 0x46)) {
                temp_r1_4 = (*(u8 *)((u8 *)(temp_r0) + 0x1CF));
                if ((temp_r1_4 != 0x14) && (temp_r1_4 != 0x46)) {
                    temp_r0_2 = (*(u8 *)((u8 *)(temp_r0) + 0x1D0));
                    if ((temp_r0_2 != 0x14) && (temp_r0_2 != 0x46)) {
                        return 0;
                    }
                    goto block_19;
                }
                goto block_19;
            }
            goto block_19;
        }
        goto block_19;
    }
block_19:
    return 1;
}
