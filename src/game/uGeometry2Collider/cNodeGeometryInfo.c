#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; u8 pad[0x2c]; s32 f1f8; s32 f1fc; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uGeometry2Collider_cNodeGeometryInfo_DTI;
extern Obj *cUnit_ctor(Obj *self);
extern void *data_00b6f984;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uGeometry2Collider_cNodeGeometryInfo_DTI);
    return a->vt->alloc(a, size, align, uGeometry2Collider_cNodeGeometryInfo_DTI.tag);
}
static __inline Obj *ctor(Obj *self)
{
    self = cUnit_ctor(self);
    self->vt = &data_00b6f984;
    self->f1f8 = 0;
    self->f1fc = 0;
    return self;
}
void *uGeometry2Collider_cNodeGeometryInfo_createInstance(void)
{
    Obj *p = opnew(0x38, 0x10);
    if (p) p = ctor(p);
    return p;
}
