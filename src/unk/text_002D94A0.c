#include "types.h"

s32 getItem_002d94a0(u8 *arg0, u32 arg1) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x8C8));
    if ((temp_r0 == 0) || (arg1 >= 0x20U)) {
        return -2;
    }
    return (*(s32 *)((u8 *)((*(void **)((u8 *)((temp_r0 + (arg1 * 4))) + 0x18))) + 8));
}
