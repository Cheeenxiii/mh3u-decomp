/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0097e030(s32 arg0);
extern s32 data_00b58bcc;

s32 **cMHSoundSequence_dtor_003c72d8(s32 **arg0) {
    u32 var_r4;
    u8 *temp_r6;

    var_r4 = 0;
    *arg0 = &data_00b58bcc;
    while (var_r4 < 5U) {
        temp_r6 = (u8 *)arg0 + (var_r4 * 4);
        if ((*(s32 *)((u8 *)(temp_r6) + 0x2C)) != 0) {
            func_0097e030(*(s32 *)((u8 *)(temp_r6) + 0x2C));
            (*(s32 *)((u8 *)(temp_r6) + 0x2C)) = 0;
        }
        var_r4 += 1;
    }
    return arg0;
}
