/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *findEntryIndex_00a2dd74(u8 *arg0, s32 arg1) {
    u32 temp_ip;
    u32 var_r2;
    u8 *var_r0;

    temp_ip = *(u32 *)(arg0 + 0x100);
    var_r2 = 0;
    if (temp_ip > 0U) {
        do {
            var_r0 = *(u8 **)(*(s32 *)(arg0 + 0x10C) + var_r2 * 4);
            if (*(s32 *)(var_r0 + 4) == arg1) {
                return var_r0;
            }
            var_r2 += 1;
        } while (var_r2 < temp_ip);
    }
    return NULL;
}
