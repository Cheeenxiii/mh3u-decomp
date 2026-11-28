/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00a0f9d4(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x98));
    if ((temp_r0 != NULL) && ((*(u8 *)((u8 *)(temp_r0) + 0)) == 0) && ((u8) (*(s32 *)((u8 *)(temp_r0) + 4)) == arg1)) {
        return 1;
    }
    return 0;
}
