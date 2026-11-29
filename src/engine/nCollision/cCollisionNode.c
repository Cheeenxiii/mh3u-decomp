#include "types.h"





s32 func_00141690(u8 *arg0, u32 arg1) {
    u8 *temp_r0;
    u32 temp_r2;

    temp_r2 = *(u32 *)(arg0 + 0x10);
    if (arg1 < temp_r2) {
        temp_r0 = *(u8 **)(*(s32 *)(arg0 + 0x1C) + (arg1 * 4));
        if (temp_r0 != NULL) {
            return *(s32 *)(temp_r0 + 0x8);
        }
    }
    return 0;
}
