#include "types.h"

s32 func_00843738(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0xA) {
        /* Duplicate return node #1. Try simplifying control flow for better match */
        return 0;
    }
    switch (arg2) {
    default:
        return 0;
    case 0x7C:
    case 0x82:
    case 0x9C:
    case 0xBB:
    case 0xE8:
    case 0xEE:
        return 1;
    case 0x8B:
    case 0x95:
        /* Duplicate return node #17. Try simplifying control flow for better match */
        return 1;
    }
}
