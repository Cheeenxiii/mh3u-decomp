/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void addPosition_0097d8f8(void *a, void *b)
{
    f32 *p = (f32 *)a;
    f32 *q = (f32 *)b;

    p[8] += q[0];
    p[9] += q[1];
    p[10] += q[2];
    p += 12;
    p[0] += q[0];
    p[1] += q[1];
    p[2] += q[2];
}
