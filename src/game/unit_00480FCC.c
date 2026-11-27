#include "types.h"

s32 func_00405c24(u8 *, s32);
s32 func_0089ff0c(void **, s32);

s32 cParticleGeneratorCustom_vf15(u8 *arg0) {
    s32 var_r0;
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 4));
    var_r0 = func_0089ff0c((*(void ***)((u8 *)(arg0) + 4)), (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0xA8))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x30))));
    if (var_r0 != 0) {
        var_r0 = func_00405c24(arg0, 0);
        if (var_r0 != 0) {
            var_r0 = 1;
        }
    }
    return var_r0;
}
