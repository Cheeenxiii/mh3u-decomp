#include "types.h"

extern s32 data_00d69568;

s32 func_00257e04(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x14));
    if (temp_r0 == 0) {
        return (s32) &data_00d69568;
    }
    return temp_r0 + 0x158;
}

s32 func_00257e1c(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x14));
    if (temp_r0 == 0) {
        return (s32) &data_00d69568;
    }
    return temp_r0 + 0xD8;
}
