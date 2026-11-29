/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 isSpecialItemId(s32 arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;

    if (arg1 == 0) {
        temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
        temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 0xDF));
        if ((temp_r1 == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0xD6)) {
            /* Duplicate return node #23. Try simplifying control flow for better match */
            return 1;
        }
        if ((temp_r1 == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0xD7)) {
            /* Duplicate return node #23. Try simplifying control flow for better match */
            return 1;
        }
        if ((temp_r1 == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0xD8)) {
            /* Duplicate return node #23. Try simplifying control flow for better match */
            return 1;
        }
        if ((temp_r1 == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0xD9)) {
            /* Duplicate return node #23. Try simplifying control flow for better match */
            return 1;
        }
        if ((temp_r1 == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0xDA)) {
            /* Duplicate return node #23. Try simplifying control flow for better match */
            return 1;
        }
        if ((temp_r1 == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0xDB)) {
            /* Duplicate return node #23. Try simplifying control flow for better match */
            return 1;
        }
        if ((temp_r1 == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0xDC)) {
            return 1;
        }
        /* Duplicate return node #22. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
