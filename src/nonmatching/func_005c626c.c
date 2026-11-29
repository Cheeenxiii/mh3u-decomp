/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_005c626c(s32 arg0) {
    s32 var_r1;
    s32 var_r2;
    u8 *temp_r3;

    var_r1 = 0;
    LD(s8, arg0 + 0x1400, 0x28) = 0xFF;
    var_r2 = 6;
    do {
        temp_r3 = (u8 *) (arg0 + (var_r1 * 4));
        LD(s8, temp_r3 + 0x1400, 0x2A) = 0;
        var_r2 -= 1;
        var_r1 += 1;
        LD(s16, temp_r3, 0x142C) = 0xFF;
    } while (var_r2 != 0);
}
