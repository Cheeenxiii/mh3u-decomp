/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00466444(s32 arg1) {
    switch (arg1) {
    case 32:
    case 37:
    case 45:
    case 46:
    case 47:
    case 49:
        return 0;
    case 38:
    case 39:
        /* Duplicate return node #15. Try simplifying control flow for better match */
        return 0;
    default:
        return 1;
    }
}
