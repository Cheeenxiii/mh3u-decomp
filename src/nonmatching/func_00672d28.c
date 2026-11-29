/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_00c42554;

s32 func_00672d28(u8 *arg0) {
    u8 temp_r1;
    u8 temp_r1_2;

    temp_r1 = (*(u8 *)((u8 *)(data_00c42554) + 0xED));
    if ((temp_r1 != 6) && (temp_r1 != 0x14)) {
        return 0;
    }
    temp_r1_2 = (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x54));
    if ((temp_r1_2 != 0) && (temp_r1_2 != 1)) {
        return 0;
    }
    return 1;
}
