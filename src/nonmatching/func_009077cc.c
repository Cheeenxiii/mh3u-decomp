/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: isValidAction */
s32 func_009077cc(s32 param_1, s32 param_2)
{
    u16 value;
    s32 state;

    state = *(s32 *)(param_1 + 0xd5c);
    if (*(u8 *)(state + 0x3e) != 0) {
        return 0;
    }

    value = *(u16 *)(state + 0x40);
    switch (value) {
    case 0x22:
    case 0x23:
    case 0x6f:
    case 0x70:
    case 0x71:
    case 0x72:
    case 0x77:
    case 0x78:
        return 1;

    case 0x24:
    case 0x73:
    case 0x74:
        if (param_2 != 2) {
            return 1;
        }
        return 0;

    case 0x25:
    case 0x75:
    case 0x76:
        if (param_2 != 1) {
            return 1;
        }
        return 0;

    default:
        return 0;
    }
}
