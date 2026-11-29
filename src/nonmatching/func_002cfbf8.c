/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_002d04a0();
void func_002cfbf8(s32 arg0, s32 arg1) {
    s32 var_r1;

    if (arg1 == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 2;
    }
    func_002d04a0(arg0, var_r1, 2, 2, 2, arg1);
}
