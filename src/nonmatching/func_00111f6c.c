/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getValue */
#include "types.h"

s32 *func_00110000();

s32 func_00111f6c(u8 *arg0) {
    s32 temp_r2;
    s32 var_r0;

    temp_r2 = *(s32 *)(arg0 + 0xC);
    if (temp_r2 & 3) {
        if (temp_r2 & 0x20) {
            var_r0 = *(s32 *)(arg0 + 0x28);
        } else {
            var_r0 = (*(s32 *)(arg0 + 4) + *(s32 *)(arg0 + 0x18)) - *(s32 *)(arg0 + 0x10);
        }
        if (*(u8 *)(arg0 + 0x44) != 0) {
            return var_r0 - *(u8 *)(arg0 + 0x45);
        }
        if ((temp_r2 & 0x80000) != 0 && var_r0 > 0) {
            return var_r0 - 1;
        }
        return var_r0;
    }
    *func_00110000() = 1;
    return -1;
}
