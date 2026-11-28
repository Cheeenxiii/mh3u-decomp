/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x20];
    f32 (*unk20)(void *);
} Vtable;

typedef struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad1[0xc];
    f32 unk20;
} AABB;

void MtGeomAABB_vf6(void *r0, void *r1)
{
    Vtable **v;
    AABB *a;
    s32 i;

    v = (Vtable **)r1;
    a = (AABB *)r0;
    for (i = 0; i < 4; i++) {
        a->unk10 = (*v)->unk20(v);
        a->unk20 = (*v)->unk20(v);
        a++;
    }
}
