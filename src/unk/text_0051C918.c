#include "types.h"

s32 func_0051c918(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 8));
    if (temp_r0 & 8) {
        return 2;
    }
    if (temp_r0 & 4) {
        return 5;
    }
    return 7;
}
