/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(u8 *, s32);

s32 clearEntry(s32 arg0) {
    u32 var_r0;
    u8 *var_r4;

    var_r4 = (u8 *)arg0 + 0x10;
    var_r0 = 0;
    while (*var_r4 != 0) {
        var_r0 += 1;
        var_r4 += 0x220;
        if (var_r0 >= 0x20U) {
            return 0;
        }
    }
    return rGUI_zeroMemory(var_r4, 0x220);
}
