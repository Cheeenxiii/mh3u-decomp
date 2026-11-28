#include "types.h"
typedef struct { u8 pad[0x14]; f32 f14; } S;
extern f32 calcCurveValue_00584760(void *, f32);
extern f32 func_0083c6cc(S *);
f32 uEm066_calcTurnAngle(S *self, void *c, f32 a, f32 b)
{
    f32 x;
    if (a == 0.0f) {
        if (b == 0.0f) return 0.0f;
        return calcCurveValue_00584760(c, 0.0f) - b;
    }
    b = a;
    a = a - self->f14 * (func_0083c6cc(self) * 0.5f);
    if (a < 0.0f) a = 0.0f;
    x = calcCurveValue_00584760(c, b);
    return x - calcCurveValue_00584760(c, a);
}
