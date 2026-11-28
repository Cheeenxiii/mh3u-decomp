/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_005d2358(u8 *arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg1) + 0xD5C));
    if (temp_r0 != NULL) {
        (*(s16 *)((u8 *)(temp_r0) + 0xB4)) = 0;
        if ((arg2 != 1) && (arg2 != 2)) {
            return;
        }
        (*(s16 *)((u8 *)(temp_r0) + 0xB4)) = 0x8000;
    }
}
