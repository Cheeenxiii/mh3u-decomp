/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00850734(s32 arg0) {
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 0xDF));
    if ((temp_r1 == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0x84)) {
        goto block_28;
    }
    if ((temp_r1 == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0x85)) {
        goto block_28;
    }
    if ((temp_r1 == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0x86)) {
        goto block_28;
    }
    if ((temp_r1 == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0x87)) {
        goto block_28;
    }
    if ((temp_r1 == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0x88)) {
        goto block_28;
    }
    if ((temp_r1 == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0x97)) {
        goto block_28;
    }
    if ((temp_r1 == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0x98)) {
        goto block_28;
    }
    if ((temp_r1 == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0x99)) {
        goto block_28;
    }
    if ((temp_r1 == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0x9E)) {
block_28:
        return 1;
    }
    return 0;
}
