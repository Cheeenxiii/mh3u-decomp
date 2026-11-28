/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 removeEntry_0029ee84(s32, s32, s32);
extern s32 data_00c1bc58;

void func_0088e77c(s32 arg0) {
    u32 var_r4;

    var_r4 = 0;
    do {
        removeEntry_0029ee84(data_00c1bc58, 0x1C, (arg0 << 0x10) + var_r4);
        var_r4 += 1;
    } while (var_r4 < 4U);
}
