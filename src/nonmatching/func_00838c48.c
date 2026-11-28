/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00838c48(s32 arg0) {
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 0xDF));
    if ((temp_r1 == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0xE4)) {
        goto block_31;
    }
    if ((temp_r1 == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0xE8)) {
        goto block_31;
    }
    if ((temp_r1 == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0xE9)) {
        goto block_31;
    }
    if ((temp_r1 == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0xE6)) {
        goto block_31;
    }
    if ((temp_r1 == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0xE7)) {
        goto block_31;
    }
    if ((temp_r1 == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0xEA)) {
        goto block_31;
    }
    if ((temp_r1 == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0xEE)) {
        goto block_31;
    }
    if ((temp_r1 == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0xEF)) {
        goto block_31;
    }
    if ((temp_r1 == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0xEC)) {
        goto block_31;
    }
    if ((temp_r1 == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0xED)) {
block_31:
        return 1;
    }
    return 0;
}
