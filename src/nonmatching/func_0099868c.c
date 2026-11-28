/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0099868c(u8 *arg1, s32 arg2) {
    if (((*(u16 *)((u8 *)(arg1) + 0x9A)) != arg2) && ((*(u16 *)((u8 *)(arg1) + 0x9C)) != arg2)) {
        if (((*(u16 *)((u8 *)(arg1) + 0x9E)) != arg2) && ((*(u16 *)((u8 *)(arg1) + 0xA0)) != arg2)) {
            if (((*(u16 *)((u8 *)(arg1) + 0xA2)) != arg2) && ((*(u16 *)((u8 *)(arg1) + 0xA4)) != arg2)) {
                if ((*(u16 *)((u8 *)(arg1) + 0x98)) != arg2) {
                    return 0;
                }
                /* Duplicate return node #14. Try simplifying control flow for better match */
                return 1;
            }
            /* Duplicate return node #14. Try simplifying control flow for better match */
            return 1;
        }
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return 1;
    }
    return 1;
}
