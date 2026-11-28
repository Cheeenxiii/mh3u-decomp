/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00ca9578;

s32 func_0053b6e4(s32 *arg0) {
    s32 temp_r3;
    s32 var_r0;

    if ((s32) (*arg0 & 0x80000000) >= 0) {
        data_00ca9578 = 0;
        return 1;
    }
    temp_r3 = *arg0;
    switch (temp_r3) {
    case 0xD82053F9:
        var_r0 = 2;
        break;
    case 0xC8A053F9:
        var_r0 = 3;
        break;
    case 0xC9405001:
        var_r0 = 4;
        break;
    case 0xF9605002:
        var_r0 = 5;
        break;
    default:
        var_r0 = 1;
        break;
    }
    data_00ca9578 = var_r0;
    return 0;
}
