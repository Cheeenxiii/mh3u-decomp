#include "types.h"

u32 func_00a326b0(s32);

u8 *getEntry_00a0b854(u8 *arg0) {
    u32 temp_r0;
    u8 *temp_r1;
    u8 *temp_r4;

    temp_r4 = arg0;
    temp_r1 = *(u8 **)(temp_r4 + 0xC);
    if (temp_r1 == NULL) {
        return NULL;
    }
    temp_r0 = func_00a326b0(*(s32 *)(temp_r4 + 0x10));
    temp_r1 = *(u8 **)(temp_r4 + 0xC);
    if (*(u32 *)(temp_r1 + 0x1C) <= temp_r0) {
        return NULL;
    }
    return *(u8 **)(*(s32 *)(temp_r1 + 0x28) + temp_r0 * 4);
}
