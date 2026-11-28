/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00843dd0(s32 arg1, s32 arg2) {
    if (arg1 != 0xA) {
        /* Duplicate return node #1. Try simplifying control flow for better match */
        return 0;
    }
    switch (arg2) {
    default:
        return 0;
    case 0x7D:
    case 0x7E:
    case 0x96:
    case 0xE9:
    case 0xEF:
    case 0x7F:
        return 1;
    case 0x83:
    case 0x8C:
        /* Duplicate return node #23. Try simplifying control flow for better match */
        return 1;
    case 0x9D:
    case 0xBC:
        /* Duplicate return node #23. Try simplifying control flow for better match */
        return 1;
    }
}
