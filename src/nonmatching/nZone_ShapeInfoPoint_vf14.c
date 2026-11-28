/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    f32 f4;
    u8 pad8[0x10];
} ShapeInfo;

typedef struct {
    u8 pad0[0x20];
    void (*f20)(void);
} Vtbl;

void nZone_ShapeInfoPoint_vf14(ShapeInfo *p, Vtbl *v)
{
    v->f20();
    p->f4 = *(f32 *)&p->f4;
    nZone_ShapeInfoPoint_vf14_helper(p + 8, v, 0x10);
}
