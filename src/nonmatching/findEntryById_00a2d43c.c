/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 *findEntryById_00a2d43c(u8 *arg0, s32 arg1) {
    s32 *var_r0;
    u32 temp_r3;
    u32 var_r2;
    u8 *temp_r2;

    temp_r2 = (*(void **)((u8 *)(arg0) + 0x60));
    var_r0 = (*(s32 **)((u8 *)(temp_r2) + 0xDC));
    if (var_r0 != NULL) {
        temp_r3 = (*(u32 *)((u8 *)(temp_r2) + 0x6C));
        var_r2 = 0;
        if (temp_r3 != 0U) {
loop_2:
            if (*var_r0 != arg1) {
                var_r2 += 1;
                var_r0 = (s32 *)((u8 *)var_r0 + 0x20);
                if (temp_r3 <= var_r2) {
                    goto block_4;
                }
                goto loop_2;
            }
        } else {
block_4:
            var_r0 = NULL;
        }
    }
    return var_r0;
}
