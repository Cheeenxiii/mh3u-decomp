#include "types.h"
#include "ptr.h"

s32 cParticleManager_vf22();

s32 cParticleGenerator_vf22(u8 *arg0) {
    s32 var_r0;

    var_r0 = cParticleManager_vf22();
    if (var_r0 != 0) {
        var_r0 = LD(s32, arg0, 0xA8);
        if (var_r0 != 0) {
            return 1;
        }
    }
    return var_r0;
}
