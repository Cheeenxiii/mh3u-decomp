/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00a07448(s32 arg0) {
    s32 temp_r4;
    s32 var_r1;
    s32 var_r2;

    var_r1 = 0;
    var_r2 = 8;
    do {
        temp_r4 = var_r1;
        var_r1 += 1;
        if (LD(s32, arg0 + (temp_r4 * 0x98), 0x6C) & 0x20000) {

        }
        var_r2 -= 1;
    } while (var_r2 != 0);
}
