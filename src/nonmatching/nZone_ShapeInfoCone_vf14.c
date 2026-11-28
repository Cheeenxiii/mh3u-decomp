/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x10];
    f32 unk20;
} ShapeInfo;

typedef struct {
    void *vtable;
} Obj;

typedef f32 (*GetFloatFn)(Obj *);

void nZone_ShapeInfoCone_vf14_helper(Obj *, u8 *, u32);

void nZone_ShapeInfoCone_vf14(ShapeInfo *self, Obj *obj)
{
    GetFloatFn fn;
    Obj *o;

    o = obj;
    fn = (GetFloatFn)((void **)obj->vtable)[8];
    self->unk4 = fn(obj);
    fn = (GetFloatFn)((void **)o->vtable)[8];
    self->unk8 = fn(o);
    fn = (GetFloatFn)((void **)o->vtable)[8];
    self->unkC = fn(o);
    nZone_ShapeInfoCone_vf14_helper(o, (u8 *)self + 0x10, 0x10);
    fn = (GetFloatFn)((void **)o->vtable)[8];
    self->unk20 = fn(o);
}
