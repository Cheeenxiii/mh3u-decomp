#include "types.h"

s32 func_008b12f4(u8 *arg0, s32 arg1) {
    u8 temp_r0;

    temp_r0 = (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x3C));
    switch (arg1) {
    case 0:
        return temp_r0 + 0x1B;
    case 1:
        return 0x10;
    case 2:
        return (temp_r0 * 4) + 0x25;
    case 3:
        return temp_r0 + 0x11;
    default:
        return 0;
    }
}
