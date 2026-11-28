/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_002a21f4(u8 *arg0, s32 arg1) {
    s32 *temp_r0;

    temp_r0 = (*(s32 **)((u8 *)(arg0) + 0x138));
    if (temp_r0 == NULL) {
        return;
    }
    if ((u32) (arg1 - 4) <= 7U) {
        *temp_r0 = 0x2C;
    }
}
