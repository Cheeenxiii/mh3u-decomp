#include "types.h"
#include "ptr.h"

extern s32 func_001983fc(void *self, u8 a, s32 b);

s32 func_0083336c(void *self, s32 a)
{
    return func_001983fc(self, (u8)a, 0);
}

s32 func_00833378(s32 arg0) {
    s32 var_r0;

    var_r0 = LD(s32, arg0 + 0x1C00, 0x48);
    if (var_r0 != 0) {
        var_r0 += 0x64;
    }
    return var_r0;
}
