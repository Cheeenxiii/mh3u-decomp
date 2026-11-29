#include "types.h"



s32 func_00a2e65c(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 4)) & 7;
    if ((temp_r0 != 2) && (temp_r0 != 1)) {
        return 0;
    }
    return 1;
}
