#include "types.h"
#include "ptr.h"

s32 func_00405c24(u8 *, s32);
s32 func_0089ff0c(void **, s32);

typedef s32 VFn2A(void **, s32);
s32 cParticleGeneratorCustom_vf15(u8 *arg0) {
    s32 var_r0;
    void **temp_r0;

    temp_r0 = LDP(void *, arg0, 4);
    var_r0 = func_0089ff0c(LDP(void *, arg0, 4), VCALL(temp_r0, 0x2A, VFn2A)(temp_r0, LD(s32, arg0, 0x30)));
    if (var_r0 != 0) {
        var_r0 = func_00405c24(arg0, 0);
        if (var_r0 != 0) {
            var_r0 = 1;
        }
    }
    return var_r0;
}
