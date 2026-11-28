/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x20];
    f32 (*unk20)(void *);
} Vtbl;

typedef struct {
    Vtbl *vtbl;
} Obj;

void MtGeomCapsule_vf6(Obj *obj, void *arg)
{
    s32 i;
    u8 *p;
    Obj *o;

    o = arg;
    for (i = 0; i < 4; i++) {
        p = (u8 *)obj + i * 4;
        *(f32 *)(p + 0x10) = o->vtbl->unk20(o);
        *(f32 *)(p + 0x20) = o->vtbl->unk20(o);
    }
    *(f32 *)((u8 *)obj + 0x30) = o->vtbl->unk20(o);
}
