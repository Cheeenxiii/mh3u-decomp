#include "types.h"

s32 func_00846730(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0xA) {
        /* Duplicate return node #1. Try simplifying control flow for better match */
        return 0;
    }
    switch (arg2) {
    default:
        return 0;
    case 0x7A:
    case 0x7B:
    case 0x9A:
    case 0xE7:
    case 0xEC:
    case 0xED:
    case 0xF8:
    case 0x89:
        return 1;
    case 0x80:
    case 0x81:
        /* Duplicate return node #36. Try simplifying control flow for better match */
        return 1;
    case 0x8A:
    case 0x93:
    case 0x94:
        /* Duplicate return node #36. Try simplifying control flow for better match */
        return 1;
    case 0x9B:
    case 0xB9:
        /* Duplicate return node #36. Try simplifying control flow for better match */
        return 1;
    case 0xBA:
    case 0xE6:
        /* Duplicate return node #36. Try simplifying control flow for better match */
        return 1;
    }
}
