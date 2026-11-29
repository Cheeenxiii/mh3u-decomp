/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0063f76c(s32 arg0, u32 arg1, u32 arg2, s16 arg3) {
    s32 var_hi;

    var_hi = arg1 > 0U;
    if (arg1 != 0) {
        var_hi = arg2 > (u32) (LD(u8, arg1, 7));
    }
    if (var_hi) {
        LD(u8, arg1, 7) = (u8) arg2;
        LD(s16, arg1, 8) = arg3;
    }
}
