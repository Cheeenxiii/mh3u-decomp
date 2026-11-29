/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_003b1fb4(s32 arg0, s32 arg1, s32 arg2, u8 *arg3) {
    u32 var_r1;

    var_r1 = 0;
    do {
        if (var_r1 < 4U) {
            LD(s8, arg0 + var_r1, 0x854) = 0;
        }
        var_r1 += 1;
    } while (var_r1 < 4U);
}
