/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00850300(s32 arg0) {
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 0xDF));
    if ((temp_r1 == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0xBF)) {
        goto block_7;
    }
    if ((temp_r1 == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0xC0)) {
block_7:
        return 1;
    }
    return 0;
}
