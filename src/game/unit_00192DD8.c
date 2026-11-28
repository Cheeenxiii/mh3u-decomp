#include "types.h"

u8 func_00192dd8(s32 arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(arg0 + 0x8000 + 0x6C0);
    if (arg1 == 0) {
        return *(u8 *)(*(s32 *)temp_r0 + 0x8600 + 0xA2);
    }
    if (arg1 == 1) {
        return *(u8 *)(*(s32 *)temp_r0 + 0x8600 + 0xA3);
    }
    if (arg1 != 2) {
        return 0;
    }
    return *(u8 *)(*(s32 *)temp_r0 + 0x8400 + 0x2A4);
}
