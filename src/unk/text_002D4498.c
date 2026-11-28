// armcc build 791, flag set 5, unit nonmatching/func_002d4498.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_002d4498(s32 arg0, s8 *arg1) {
    s32 var_r0;
    u32 var_r2;

    var_r0 = arg0 + 0x10;
    var_r2 = 0;
    while (var_r2 < 0x20U) {
        if ((s8 *)var_r0 == arg1) {
            *arg1 = 0;
            return;
        }
        var_r2 += 1;
        var_r0 += 0x220;
    }
}
