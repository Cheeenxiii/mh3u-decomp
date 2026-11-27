#include "types.h"

s32 func_00a0fa08(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *)arg0 + 0x14;
    if (((*(u8 *)((u8 *)(temp_r0) + 0x48)) == 3) && ((*(u8 *)((u8 *)(temp_r0) + 0x49)) == 2)) {
        return 1;
    }
    return 0;
}
