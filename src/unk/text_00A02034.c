#include "types.h"
#include "ptr.h"

s32 func_00a02034(u8 *self) {
    return (LD(s32, self, 0x64));
}

s32 getEntry_00a0203c(u8 *arg0, u32 arg1) {
    u8 *temp_r0;
    u32 temp_r2;

    temp_r2 = *(u32 *)(arg0 + 0x10);
    if (arg1 < temp_r2) {
        temp_r0 = *(u8 **)(*(s32 *)(arg0 + 0x1C) + (arg1 * 4));
        if (temp_r0 != NULL) {
            return *(s32 *)(temp_r0 + 0x30);
        }
    }
    return 0;
}
