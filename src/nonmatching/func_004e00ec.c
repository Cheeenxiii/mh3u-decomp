/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00103798();
s32 func_00103868();
s32 func_004df86c(s32);
s32 func_004e989c();

s32 func_004e00ec(s32 arg0) {
    s32 temp_r4;

    func_00103798();
    temp_r4 = func_004e989c();
    func_00103868();
    if (temp_r4 == 0) {
        return 0xC9209F84;
    }
    return func_004df86c(arg0);
}
