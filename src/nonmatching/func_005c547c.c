/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_005c547c(u8 *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    switch (var_r1) {
    case 0:
    case 1:
        break;
    default:
        var_r1 = 3;
        break;
    case 2:
    case 3:
        var_r1 = 2;
        break;
    }
    LD(s32, arg0, 0x4044) = var_r1;
}
