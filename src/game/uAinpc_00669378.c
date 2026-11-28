#include "types.h"

s32 func_00669378(u8 *arg0) {
    u8 temp_r0;

    temp_r0 = (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x62D));
    if ((temp_r0 != 2) && (temp_r0 != 3)) {
        return 0;
    }
    return 1;
}
