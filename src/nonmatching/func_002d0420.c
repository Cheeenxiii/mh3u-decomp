/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002d04a0(s32, s32, s32, s32, s32, s32);

void func_002d0420(s32 arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = 0;
    switch (arg1) {
    case 0:
        var_r1 = 7;
        break;
    case 1:
        var_r1 = 8;
        break;
    case 2:
        var_r1 = 9;
        break;
    }
    func_002d04a0(arg0, var_r1, 2, 2, 0, 0);
}
