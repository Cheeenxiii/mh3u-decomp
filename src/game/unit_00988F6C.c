#include "types.h"

u8 *func_00988f6c(s32 arg0, u32 arg1) {
    u8 *temp_r1;
    u8 *temp_r0;

    if (arg1 < 0x14U) {
        temp_r0 = (*(void **)((u8 *)((arg0 + (arg1 * 4))) + 0x14));
        if (temp_r0 != NULL) {
            temp_r1 = (*(u8 **)((u8 *)(temp_r0) + 0xD5C));
            if ((temp_r1 != NULL) && (*temp_r1 != 0)) {
                return temp_r0;
            }
        }
    }
    return NULL;
}
