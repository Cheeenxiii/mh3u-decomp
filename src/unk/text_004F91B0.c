#include "types.h"

s32 func_004f91b0(u8 *arg0, void **arg1) {
    u8 *temp_r2;

    temp_r2 = *arg1;
    if ((s32) (*(s32 *)((u8 *)(arg0) + 0x18)) <= 0) {
        (*(s8 *)((u8 *)(temp_r2) + 8)) = 0xC;
    } else {
        (*(s8 *)((u8 *)(temp_r2) + 8)) = 0;
        (*(s16 *)((u8 *)(*arg1) + 0xA)) = 0x2A;
    }
    (*(s32 *)((u8 *)(arg0) + 0x10)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x10)) + 1);
    return 0;
}

s32 func_004f91f0(u8 *arg0, void **arg1) {
    u8 *temp_r2;

    temp_r2 = *arg1;
    if ((s32) (*(s32 *)((u8 *)(arg0) + 0x18)) <= 0) {
        (*(s8 *)((u8 *)(temp_r2) + 8)) = 0xB;
    } else {
        (*(s8 *)((u8 *)(temp_r2) + 8)) = 0;
        (*(s16 *)((u8 *)(*arg1) + 0xA)) = 0x3F;
    }
    (*(s32 *)((u8 *)(arg0) + 0x10)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x10)) + 1);
    return 0;
}
