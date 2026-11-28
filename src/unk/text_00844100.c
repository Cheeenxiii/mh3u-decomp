#include "types.h"

s32 func_00844100(s32 arg0) {
    u8 temp_r0;

    temp_r0 = (*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0x941));
    if ((temp_r0 != 2) && (temp_r0 != 3)) {
        return 0;
    }
    return 1;
}
