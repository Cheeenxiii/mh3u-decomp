/* Not matching yet: equivalent code, a few instructions differ. */
/* name: allocEntry */
#include "types.h"

u8 *allocEntry_0063c5a0(s32 arg0, u8 *arg1, s8 arg2, s8 arg3) {
    u32 i;
    u8 *entry;
    u8 *temp_r2;

    for (i = 0; i < 0x40; i++) {
        entry = (u8 *)(arg0 + i * 0xC);
        if (*(u8 *)(entry + 0x1F) == 0) {
            *(u8 **)(entry + 0x18) = arg1;
            *(s8 *)(entry + 0x1C) = arg2;
            temp_r2 = (u8 *)(arg0 + 0x14 + arg3);
            *(s8 *)(entry + 0x1D) = arg3;
            *(u8 *)(entry + 0x1E) = *(u8 *)(temp_r2 + 0x304);
            *(u8 *)(temp_r2 + 0x304) = *(u8 *)(temp_r2 + 0x304) + 1;
            *(u8 *)(entry + 0x1F) = 1;
            *(u8 *)(arg1 + 0xB) = (u8)i;
            return entry + 0x18;
        }
    }
    *(u8 *)(arg1 + 0xB) = 0xFF;
    return NULL;
}
