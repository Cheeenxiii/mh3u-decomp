/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_002d2174(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_002d3790(s32 arg0, u32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r1;

    var_r0 = -1;
    var_r1 = -1;
    switch (arg1) {
    default:
        break;
    case 0:
        var_r0 = 0x4B;
        var_r1 = 0x4B;
        break;
    case 1:
        var_r0 = 0x44;
        var_r1 = 0xA0;
        break;
    case 2:
        var_r0 = 0x45;
        var_r1 = 0xA1;
        break;
    case 3:
        var_r0 = 0x4C;
        var_r1 = 0xB0;
        break;
    case 4:
        var_r0 = 0x4D;
        var_r1 = 0xB1;
        break;
    case 5:
        var_r0 = 0x38;
        var_r1 = 0x9C;
        break;
    }
    func_002d2174(var_r0, var_r1, arg2, 0);
}
