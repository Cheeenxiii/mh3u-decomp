/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_003cb48c(u8 *arg1, u32 arg2) {
    u16 temp_r3;
    s32 *var_r0;

    if (arg1 != NULL) {
        temp_r3 = *(u16 *)(arg1 + 2);
        if ((u32) temp_r3 > arg2) {
            var_r0 = (s32 *)(arg1 + (arg2 * 4) + 4);
            if (var_r0 != NULL) {
                return (u8 *)(*var_r0 + (s32)arg1);
            }
        }
    }
    return NULL;
}
