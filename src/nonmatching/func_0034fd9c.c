/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x60];
    void (*unk60)(void *, f32);
    void (*unk68)(void *, f32);
} Vtable;

typedef struct {
    Vtable *vt;
    u32 flags;
} Obj;

void func_0034fd9c(Obj *obj)
{
    f32 f = 0.0f;

    obj->flags &= ~0x4000;
    obj->vt->unk60(obj, f);
    obj->vt->unk68(obj, f);
    obj->flags &= ~0xC00;
}
