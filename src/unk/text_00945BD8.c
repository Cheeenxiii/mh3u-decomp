#include "types.h"

s32 reset_00947ce0(s32);

void decrementRefCounts(u8 *arg0, s32 arg1, u8 *arg2) {
    s32 temp_r1_2;
    s32 var_r1;
    u8 temp_r1;

    reset_00947ce0((s32)(arg0 + (arg1 * 0xB4) + 0x7400 + 0x74));
    (*(s32 *)((u8 *)(arg0) + 0x72E4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x72E4)) - 1);
    temp_r1 = (*(u8 *)((u8 *)(arg2) + 0x95));
    if (temp_r1 != 0) {
        var_r1 = (*(s32 *)((u8 *)(arg0) + 0x72EC));
    } else {
        var_r1 = (*(s32 *)((u8 *)(arg0) + 0x72F4));
    }
    temp_r1_2 = var_r1 - 1;
    if (temp_r1 != 0) {
        (*(s32 *)((u8 *)(arg0) + 0x72EC)) = temp_r1_2;
        return;
    }
    (*(s32 *)((u8 *)(arg0) + 0x72F4)) = temp_r1_2;
}
