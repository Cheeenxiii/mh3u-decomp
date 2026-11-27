#include "types.h"

u8 *func_002e3844(u8 *arg0, s32 arg1) {
    u8 temp_r1;

    if (((s32) (*(s32 *)((u8 *)(arg0) + 0x1B40)) <= arg1) || (temp_r1 = (*(u8 *)((u8 *)((arg1 + arg0 + 0x1800)) + 0x338)), ((u32) temp_r1 >= 8U))) {
        return NULL;
    }
    return arg0 + (temp_r1 * 0xB8) + 0x1400 + 0x178;
}
