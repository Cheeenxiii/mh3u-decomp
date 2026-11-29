/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00405c24(u8 *, s32);
s32 func_0089ff0c(s32, s32);

s32 cParticleGeneratorPolyline_vf15(u8 *arg0) {
    s32 temp_r2;
    s32 var_r0;
    s32 var_r1;
    u32 var_r0_2;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x30));
    var_r1 = 0;
    temp_r2 = (*(s32 *)((u8 *)((temp_r0 + 0x170)) + 4));
    var_r0_2 = (u32) ((*(s32 *)((u8 *)(temp_r0) + 0x170)) << 0x10) >> 0x18;
    if (temp_r2 & 0xF000) {
        var_r1 = var_r0_2 * 0x10;
        var_r0_2 += (var_r0_2 - 1) * ((u32) (temp_r2 << 0x10) >> 0x1C);
    }
    var_r0 = func_0089ff0c((*(s32 *)((u8 *)(arg0) + 4)), var_r1 + (var_r0_2 << 6));
    if (var_r0 != 0) {
        var_r0 = func_00405c24(arg0, 0);
        if (var_r0 != 0) {
            var_r0 = 1;
        }
    }
    return var_r0;
}
