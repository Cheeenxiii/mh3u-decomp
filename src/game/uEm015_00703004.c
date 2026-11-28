#include "types.h"
typedef struct S { u8 pad[0x14]; f32 dt; } S;
f32 uEm015_calcApproachValue(S *self, f32 cur, f32 target, f32 rate)
{
    f32 d = self->dt * (rate * 0.5f);
    if (cur < target) {
        cur += d;
        if (cur < target) return cur;
    } else if (cur > target) {
        if (target + d < cur) return cur - d;
    }
    return target;
}
