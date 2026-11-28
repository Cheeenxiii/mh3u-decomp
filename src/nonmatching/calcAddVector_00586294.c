/* Not matching yet: equivalent code, a few instructions differ. */
/* name: addTransformedVector */
#include "types.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

void calcAddVector_00586294(Vec3 *out, Vec3 *a, Vec3 *b, f32 s);

void calcAddVector_00586294(Vec3 *out, Vec3 *a, Vec3 *b, f32 s)
{
    Vec3 tmp;
    f32 zero;

    zero = 0.0f;
    tmp.x = zero;
    tmp.y = zero;
    tmp.z = zero;
    tmp.z = s;
    func_00586294_0(&tmp, b);
    func_00586294_1(&tmp, s);
    out->x = a->x + tmp.x;
    out->y = a->y + tmp.y;
    out->z = a->z + tmp.z;
}
