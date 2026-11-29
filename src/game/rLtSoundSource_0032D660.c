#include "types.h"

void rLtSoundSource_vf18(u8 *self_in, u32 *arg1) { u8 * self = self_in;
    u32 *var_r5;
    u32 temp_r1;
    u32 var_r0;

    var_r5 = arg1;
    var_r0 = (*(u32 (**)(u32))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0x5C))(var_r0);
    temp_r1 = (*(u32 *)((u8 *)(self) + 0x78));
    if (var_r5 == NULL) {
        var_r5 = (u32 *) (self + 0x9C);
    }
    if (temp_r1 <= var_r0) {
        var_r0 = temp_r1 - 1;
    }
    *var_r5 = var_r0;
}
