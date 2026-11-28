/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b019c0;

s32 findEntryIndex_002985c8(s32 arg0) {
    s32 var_r0;

    var_r0 = 0;
loop_1:
    if ((*(&data_00b019c0 + (var_r0 * 0x10)) == 1) && ((*(s32 *)((u8 *)((&data_00b019c0 + (var_r0 * 0x10))) + 4)) == arg0)) {
        return var_r0;
    }
    var_r0 += 1;
    if (var_r0 >= 0x3F) {
        return -1;
    }
    goto loop_1;
}
