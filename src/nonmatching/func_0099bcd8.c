/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0099bcd8(u8 *arg1, u32 arg2) {
    u16 v = 0xFFFF;
    switch (arg2) {
    case 1:
        (*(u16 *)(arg1 + 0x9A)) = v;
        break;
    case 2:
        (*(u16 *)(arg1 + 0x9C)) = v;
        break;
    case 3:
        (*(u16 *)(arg1 + 0x9E)) = v;
        break;
    case 4:
        (*(u16 *)(arg1 + 0xA0)) = v;
        break;
    case 5:
        (*(u16 *)(arg1 + 0xA2)) = v;
        break;
    case 6:
        (*(u16 *)(arg1 + 0xA4)) = v;
        break;
    default:
        return 0;
    }
    return 1;
}
