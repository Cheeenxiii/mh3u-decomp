#include "types.h"

f32 func_005adfd8(void);
s32 func_00669378(u8 *arg0);
f32 func_0066eaec(u8 *arg0) {
    f32 var_s16;

    var_s16 = func_005adfd8();
    if (func_00669378(arg0) != 0) {
        var_s16 += 1500.0f;
    }
    return var_s16;
}
