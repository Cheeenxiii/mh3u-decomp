/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_008f3074(u8 *arg0) {
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 0x3E));
    if ((temp_r1 == 0) && ((*(u16 *)((u8 *)(temp_r0) + 0x40)) == 0x40)) {
        if ((*(u16 *)((u8 *)(temp_r0) + 0x564)) != 0x95) {
            goto block_5;
        }
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return 1;
    }
block_5:
    if ((temp_r1 == 0) && ((*(u16 *)((u8 *)(temp_r0) + 0x40)) == 0x40)) {
        if ((((*(u16 *)((u8 *)(temp_r0) + 0x564)) - 0x500) - 0xF3) == 0) {
            return 1;
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
