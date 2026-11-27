#include "types.h"

s32 func_0066b578(u8 *arg0) {
    u8 *temp_r0;
    s16 temp_r1;
    s16 temp_r2;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r2 = (*(s16 *)((u8 *)(temp_r0) + 0x46A));
    temp_r1 = (*(s16 *)((u8 *)(temp_r0) + 0x468));
    if (temp_r1 < temp_r2) {
        if (temp_r1 < (s32) (*(s16 *)((u8 *)(temp_r0) + 0x524))) {
            return 0;
        }
    }
    return 1;
}
