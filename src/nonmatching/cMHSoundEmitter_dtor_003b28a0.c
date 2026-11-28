/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0097e030(s32 arg0);
extern s32 data_00b5752c;

s32 **cMHSoundEmitter_dtor_003b28a0(s32 **arg0) {
    u32 var_r4;
    s32 *temp_r6;

    var_r4 = 0;
    *arg0 = &data_00b5752c;
    do {
        if (var_r4 < 4U) {
            temp_r6 = (s32 *)((u8 *)arg0 + (var_r4 * 4) + 0x840);
            if (*temp_r6 != 0) {
                func_0097e030(*temp_r6);
                *temp_r6 = 0;
            }
            *((s8 *)((u8 *)arg0 + var_r4 + 0x850)) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 4U);
    return arg0;
}
