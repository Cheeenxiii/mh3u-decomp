#include "types.h"

s32 func_004f9724(u8 *arg0, void **arg1) {
    u8 *temp_r2;

    temp_r2 = *arg1;
    if ((s32) (*(s32 *)((u8 *)(arg0) + 0x18)) <= 0) {
        (*(s8 *)((u8 *)(temp_r2) + 8)) = 9;
    } else {
        (*(s8 *)((u8 *)(temp_r2) + 8)) = 0;
        (*(s16 *)((u8 *)(*arg1) + 0xA)) = 0x28;
    }
    (*(s32 *)((u8 *)(arg0) + 0x10)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x10)) + 1);
    return 0;
}

s32 func_004f9764(u8 *arg0, void **arg1) {
    u8 *temp_r2;

    temp_r2 = *arg1;
    if ((s32) (*(s32 *)((u8 *)(arg0) + 0x18)) <= 0) {
        (*(s8 *)((u8 *)(temp_r2) + 8)) = 0xA;
    } else {
        (*(s8 *)((u8 *)(temp_r2) + 8)) = 0;
        (*(s16 *)((u8 *)(*arg1) + 0xA)) = 0x29;
    }
    (*(s32 *)((u8 *)(arg0) + 0x10)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x10)) + 1);
    return 0;
}
