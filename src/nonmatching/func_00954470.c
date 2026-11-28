/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *registerTexture();

s8 func_00954470(u8 *arg0, s32 arg2) {
    u8 *temp_r0;

    if ((arg2 != 0) && ((*(s32 *)((u8 *)(arg0) + 0x698)) != 0)) {
        temp_r0 = registerTexture();
        if (temp_r0 != NULL) {
            return (*(s8 *)((u8 *)(temp_r0) + 2));
        }
        goto block_6;
    }
block_6:
    return -1;
}
