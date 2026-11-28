/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_0015d430(u8 *arg0) {
    s32 temp_r1;
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x60));
    if (var_r0 != NULL) {
        temp_r1 = (*(s32 *)((u8 *)(var_r0) + 0x10));
        if (temp_r1 == 0) {
            return NULL;
        }
        var_r0 += (temp_r1 * 0x18) + 0x18;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
