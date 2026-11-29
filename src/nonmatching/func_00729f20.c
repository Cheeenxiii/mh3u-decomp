/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00729f20(s32 arg0) {
    s32 var_r0;

    var_r0 = LD(u8, arg0 + 0x1F80, 0x41) & 8;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
