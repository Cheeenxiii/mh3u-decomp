/* name: calcOutCode */
#include "types.h"

u32 calcOutCode(void *a, void *b)
{
    f32 *p = (f32 *)a;
    f32 *q = (f32 *)b;
    u32 code = 0;
    if (q[0] < p[0]) code |= 1;
    else if (q[0] > p[4]) code |= 2;
    if (q[1] < p[1]) code |= 4;
    else if (q[1] > p[5]) code |= 8;
    if (q[2] < p[2]) code |= 0x10;
    else if (q[2] > p[6]) code |= 0x20;
    return code;
}
