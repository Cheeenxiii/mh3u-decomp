/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u16 func_0082f718(u32 param_1);
s32 func_0083336c(s32, s32);

s32 uEm025_vf72(s32 arg0, s32 arg1) {
    s32 r4;
    s32 r5;

    r4 = arg1;
    r5 = arg0;
    if (func_0082f718(r5) == 0xC8) {
        if (func_0083336c(r5, 3) != 0) {
            if ((r4 == 2) || (r4 == 3)) {
                return 1;
            }
        }
    }
    return 0;
}
