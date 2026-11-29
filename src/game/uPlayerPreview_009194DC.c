#include "types.h"

s32 func_008b075c(u8 *arg0, s32 arg1);
s16 func_009194dc(u8 *arg0, s32 arg1) {
    f32 var_s0;
    f32 var_s16;
    s16 var_r0;

    var_r0 = 0x270F;
    if (arg1 < 0x270F) {
        var_s16 = (f32) arg1;
        if (func_008b075c(arg0, 0xC1) != 0) {
            var_s0 = 0.8f;
            goto block_4;
        }
        if (func_008b075c(arg0, 0xC2) != 0) {
            var_s0 = 1.2f;
block_4:
            var_s16 *= var_s0;
        }
        var_r0 = (s16) (s32) var_s16;
    }
    return var_r0;
}
