#include "types.h"

s32 func_008eb14c(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if (((*(u8 *)((u8 *)(temp_r0) + 2)) == 8) && ((*(u8 *)((u8 *)(temp_r0) + 0xBB1)) == 0)) {
        return 1;
    }
    return 0;
}
