/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    f32 x;
    f32 y;
} Vec2;

extern f32 MtMath_sinF(f32);
extern f32 MtMath_cosF(f32);

void uEm041_rotatePos_005867cc(Vec2 *v, u16 a)
{
    f32 s19 = 0.0000152587890625f;
    f32 s20 = 6.2831855f;
    f32 t;
    f32 s18;
    f32 c;
    f32 s;
    f32 x;
    f32 y;

    x = v->x;
    y = v->y;
    t = (f32)a * s19 * s20;
    s = MtMath_sinF(t);
    t = (f32)a * s19 * s20;
    c = MtMath_cosF(t);
    v->x = x * c - s * y;
    v->y = s * x + y * c;
}
