/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

extern void func_00146c4c(Vec4 *a, Vec4 *b);

void func_00147250(Vec4 *a, Vec4 *b)
{
    Vec4 tmp;
    Vec4 tmp2;

    tmp.x = a->x;
    tmp.y = a->y;
    tmp.z = a->z;
    tmp.w = b->w;
    tmp2.x = b->x;
    tmp2.y = b->y;
    tmp2.z = b->z;
    tmp2.w = b->w;
    func_00146c4c(&tmp, &tmp2);
}
