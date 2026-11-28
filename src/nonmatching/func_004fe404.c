/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_005016e4(s32);

void func_004fe404(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_005016e4((*(s32 *)((u8 *)((*(void **)((u8 *)((arg0 + (var_r4 * 4))) + 0x1840))) + 0x68)));
        var_r4 += 1;
    } while (var_r4 < 0x18);
}
