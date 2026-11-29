/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getSizeForType */
#include "types.h"

u32 func_005743b0(u32 param_1)
{
    switch (param_1) {
    case 3:
    case 8:
    case 9:
    case 0xd:
    case 0x13:
        return 0x20;
    case 0x11:
    case 0x12:
        return 0x18;
    case 1:
    case 2:
    case 4:
    case 7:
    case 10:
        return 0x10;
    case 5:
    case 6:
    case 0xc:
    case 0x10:
        return 8;
    case 0xb:
    case 0xe:
    case 0xf:
        return 4;
    default:
        return 0;
    }
}
