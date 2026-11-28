#include "types.h"

s32 func_00405c24(u8 *, s32);
s32 func_0089ff0c(s32, s32);

s32 cParticleGeneratorLitePolyline_vf15(u8 *arg0) {
    s32 var_r0;

    var_r0 = func_0089ff0c((*(s32 *)((u8 *)(arg0) + 4)), 0x3FC0 & ((u32) (*(u32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 0x170)) >> 2));
    if (var_r0 != 0) {
        var_r0 = func_00405c24(arg0, 0);
        if (var_r0 != 0) {
            var_r0 = 1;
        }
    }
    return var_r0;
}
