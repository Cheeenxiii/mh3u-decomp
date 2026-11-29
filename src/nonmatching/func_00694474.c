/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00687398(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00694474(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r2;

    switch (arg2) {
    case 2:
        var_r2 = 5;
        break;
    default:
        var_r2 = 6;
        break;
    case 0:
        if (arg3 == 0) {
            var_r2 = 1;
        } else {
            var_r2 = 3;
        }
        break;
    case 1:
        if (arg3 == 0) {
            var_r2 = 2;
        } else {
            var_r2 = 4;
        }
        break;
    }
    func_00687398(arg0, arg1, var_r2, 0);
}
