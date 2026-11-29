/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_003e9bac(u8 *arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_gt;

    temp_r2 = LD(s32, arg0, 0x64);
    var_gt = temp_r2 > 0;
    if (temp_r2 != 0) {
        var_gt = (s32) (LD(s32, arg0, 0x60)) > arg1;
    }
    if (var_gt) {
        return temp_r2 + (arg1 * 0x4C);
    }
    return 0;
}
