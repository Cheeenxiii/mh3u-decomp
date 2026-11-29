/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0099a86c(u8 *arg0) {
    s16 var_r1;
    u8 *temp_r3;

    var_r1 = 0;
    do {
        temp_r3 = (u8 *) (LD(s32, arg0, 0x14) + var_r1 + 0x6000);
        var_r1 = (s16) (var_r1 + 1);
        LD(u8, temp_r3, 0x17C) = (u8) (LD(u8, temp_r3, 0x17C) & 0xFB);
    } while ((s32) var_r1 < 0xCF5);
}
