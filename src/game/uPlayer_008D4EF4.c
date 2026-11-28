/* name: isMotionLoop */
#include "types.h"

s32 func_008d4ef4(u8 *arg0) {
    u8 *temp_r0;
    u16 temp_r0_2;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if ((s32) (*(s16 *)((u8 *)(temp_r0) + 0x7EA)) > 0) {
        return 1;
    }
    if ((*(u8 *)((u8 *)(temp_r0) + 0x3E)) != 6) {
        return 0;
    }
    temp_r0_2 = (*(u16 *)((u8 *)(temp_r0) + 0x40));
    switch (temp_r0_2) {
    case 0x2B:
    case 0x2C:
    case 0x2E:
    case 0x2F:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x49:
        return 1;
    default:
        return 0;
    }
}
