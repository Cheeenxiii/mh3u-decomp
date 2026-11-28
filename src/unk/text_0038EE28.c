#include "types.h"

s32 calcGridIndex_0038ee28(u32 arg0, s32 arg1) {
    if ((arg0 < 2U) && (arg1 >= 0) && (arg1 < 3)) {
        return (arg0 * 3) + arg1;
    }
    return 6;
}

void setDivMod5(u8 *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = arg1 / 3;
    (*(s32 *)((u8 *)(arg0) + 0)) = temp_r2;
    (*(s32 *)((u8 *)(arg0) + 4)) = arg1 - (temp_r2 * 3);
}
