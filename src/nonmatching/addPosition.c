/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x38];
    f32 x;
    f32 y;
    f32 z;
} S38;

typedef struct {
    u8 pad0[0x70];
    S38 *p70;
} S70;

typedef struct {
    u8 pad0[0xe8];
    f32 x;
    f32 y;
    f32 z;
    u32 w;
} SE8;

extern void checkTriangleIntersection_0017ffdc(f32 *out, S38 *a, f32 *b, u32 w);

void addPosition(void)
{
    S70 *r2;
    S38 *r4;
    SE8 *ip;
    f32 tmp[3];
    u32 w;

    ip = *(SE8 **)((u8 *)r2 + 0xe8);
    r4 = r2->p70;
    tmp[0] = ip->x + r4->x;
    tmp[1] = ip->y + r4->y;
    tmp[2] = ip->z + r4->z;
    w = ip->w;
    checkTriangleIntersection_0017ffdc(tmp, r4, tmp, w);
}
