/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0097e030(s32 arg0);
void func_003c6c1c(s32 arg0) {
    s32 temp_r0;
    u32 var_r4;
    u8 *temp_r6;

    var_r4 = 0;
    do {
        if (var_r4 < 5U) {
            temp_r6 = (u8 *) (arg0 + (var_r4 * 4));
            temp_r0 = LD(s32, temp_r6, 0x2C);
            if (temp_r0 != 0) {
                func_0097e030(temp_r0);
                LD(s32, temp_r6, 0x2C) = 0;
            }
        }
        var_r4 += 1;
    } while (var_r4 < 5U);
}
