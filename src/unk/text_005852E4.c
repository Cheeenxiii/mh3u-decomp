#include "types.h"

f32 clamp(f32 v, f32 d, f32 mn, f32 mx)
{
    v += d;
    if (!(v >= mn)) v = mn;
    if (v > mx) v = mx;
    return v;
}

s32 clampValue(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;

    var_r0 = arg0 + arg1;
    if (var_r0 < arg2) {
        var_r0 = arg2;
    }
    if (var_r0 > arg3) {
        var_r0 = arg3;
    }
    return var_r0;
}
