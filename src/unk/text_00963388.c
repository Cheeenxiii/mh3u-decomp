#include "types.h"

s32 func_00963388(void **arg0, s32 arg1) {
    s32 var_r1;
    u8 *temp_r0;

    var_r1 = arg1;
    (*(s32 *)((u8 *)(*arg0) + 0x78)) = var_r1;
    temp_r0 = *arg0;
    if (var_r1 < -0x960) {
        (*(s32 *)((u8 *)(temp_r0) + 0x78)) = -0x960;
        return (s32) temp_r0;
    }
    if (var_r1 > 0x960) {
        var_r1 = 0x960;
    }
    (*(s32 *)((u8 *)(temp_r0) + 0x78)) = var_r1;
    return (s32) temp_r0;
}
