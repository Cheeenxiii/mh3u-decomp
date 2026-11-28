/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0052891c();

void releaseAll_005278ac(s32 arg0) {
    u32 var_r4;

    var_r4 = 0;
    while (var_r4 < 0xDU) {
        if (*(s32 *)((u8 *)((arg0 + (var_r4 * 4))) + 0x24) != 0) {
            func_0052891c();
        }
        var_r4 += 1;
    }
}
