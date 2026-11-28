/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *findEntryById_0063e9a4(s32 arg0, s32 arg1) {
    u32 var_r2;
    u8 *temp_r0;
    u8 *var_r0;

    var_r2 = 0;
    for (;;) {
        temp_r0 = (u8 *)arg0 + (var_r2 * 0xC);
        var_r0 = temp_r0 + 0x31C;
        if ((*(u8 *)(var_r0 + 7) != 0) && (*(s32 *)(temp_r0 + 0x31C) == arg1)) {
            return var_r0;
        }
        var_r2 += 1;
        if (var_r2 >= 0xCU) {
            return NULL;
        }
    }
}
