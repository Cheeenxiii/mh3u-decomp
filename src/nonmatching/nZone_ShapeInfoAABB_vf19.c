/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x48];
    void (*unk48)(void *, void *);
} UnkStruct;

void nZone_ShapeInfoAABB_vf19(void *a0, void *a1)
{
    UnkStruct *s;
    f32 sp[3];
    f32 *v;
    f32 x, y, z;

    s = (UnkStruct *)a0;
    s->unk48(a0, sp);

    v = (f32 *)a1;
    x = v[0] - sp[0];
    y = v[1] - sp[1];
    z = v[2] - sp[2];

    v = (f32 *)((u8 *)a0 + 8);
    v[0] += x;
    v[1] += y;
    v[2] += z;

    v = (f32 *)((u8 *)a0 + 0x18);
    v[0] += x;
    v[1] += y;
    v[2] += z;
}
