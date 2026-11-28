#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI MtGeomLineSegment_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&MtGeomLineSegment_DTI);
    return a->vt->alloc(a, size, align, MtGeomLineSegment_DTI.tag);
}
typedef struct Obj { void *vt; s32 type; s32 f8; u8 pad[0x10]; f32 f1c; u8 pad2[0xc]; f32 f2c; } Obj;
extern void *data_00b50af4;
extern void *data_00b5a458;
extern s32 data_00ca0568;
static __inline void setf(f32 *f, s32 v) { *f = (f32)v; }
static __inline void base(Obj *self) { self->vt = &data_00b50af4; self->f8 = data_00ca0568; }
static __inline Obj *ctor(Obj *self)
{
    base(self);
    self->vt = &data_00b5a458;
    setf(&self->f1c, 0);
    setf(&self->f2c, 0);
    self->type = 2;
    return self;
}
Obj *MtGeomLineSegment_createInstance(void)
{
    Obj *p = opnew(0x30, 0x10);
    if (p) return ctor(p);
    return p;
}
