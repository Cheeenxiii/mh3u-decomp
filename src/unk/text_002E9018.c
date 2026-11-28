#include "types.h"

u8 *func_002e9018(s32 arg0, u32 arg1) {
    u8 *temp_r0;

    if (arg1 < 4U) {
        temp_r0 = (u8 *)arg0 + (arg1 * 0x148);
        if (((*(u8 *)((u8 *)(temp_r0) + 0x50)) != 0) && ((*(u8 *)((u8 *)(temp_r0) + 0x118)) == 0)) {
            return temp_r0 + 0x50;
        }
    }
    return NULL;
}
