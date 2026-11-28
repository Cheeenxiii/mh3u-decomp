/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x48];
    void (*unk48)(void *, void *);
} UnkStruct;

void nZone_ShapeInfoCone_vf19(void *a0, void *a1)
{
    UnkStruct *s;
    f32 sp[3];
    f32 *p;
    f32 x, y, z;

    s = (UnkStruct *)a0;
    s->unk48(a0, sp);

    p = (f32 *)((u8 *)a0 + 0x10);
    x = *(f32 *)a1 - sp[0];
    y = *((f32 *)a1 + 1) - sp[1];
    z = *((f32 *)a1 + 2) - sp[2];

    p[0] = p[0] + x;
    p[1] = p[1] + y;
    p[2] = p[2] + z;
}
