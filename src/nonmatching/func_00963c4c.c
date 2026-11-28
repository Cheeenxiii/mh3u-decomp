/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    s32 x;
    s32 y;
} Pair;

void func_00963c4c(Pair p0, Pair p1)
{
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 t0;
    s32 t1;

    a = p0.x;
    b = p0.y;
    c = p1.x;
    d = p1.y;
    t0 = 6;
    t1 = 0;
    func_00960c60(a, b, c, d, t0, t1);
}
