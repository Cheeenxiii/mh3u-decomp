/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00407368(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3) {
    s32 temp_r0;
    void **temp_r0_2;

    temp_r0 = (*(s32 *)((u8 *)(arg2) + 0x10));
    if (temp_r0 & 3) {
        if ((3 & ~temp_r0) == 0) {
            return 1;
        }
    } else {
        return 1;
    }
    temp_r0_2 = (*(void ***)((u8 *)(arg0) + 4));
    return (*(s32 (**)(void **, u8 *, s32, u8 *, s32))((u8 *)(*temp_r0_2) + 0xC0))(temp_r0_2, arg0, arg1, arg2, arg3);
}
