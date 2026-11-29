#include "types.h"
#include "ptr.h"

typedef u32 VFn17(u32);
void rLtSoundSource_vf18(u8 *self_in, u32 *arg1) { u8 * self = self_in;
    u32 *var_r5;
    u32 temp_r1;
    u32 var_r0;

    var_r5 = arg1;
    var_r0 = VCALL(self, 0x17, VFn17)(var_r0);
    temp_r1 = LD(u32, self, 0x78);
    if (var_r5 == NULL) {
        var_r5 = (u32 *) (self + 0x9C);
    }
    if (temp_r1 <= var_r0) {
        var_r0 = temp_r1 - 1;
    }
    *var_r5 = var_r0;
}
