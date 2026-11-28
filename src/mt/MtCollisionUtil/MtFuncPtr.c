#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI MtCollisionUtil_MtFuncPtr_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&MtCollisionUtil_MtFuncPtr_DTI);
    return a->vt->alloc(a, size, align, MtCollisionUtil_MtFuncPtr_DTI.tag);
}
typedef struct P2 { s32 a, b; } P2;
typedef struct Obj { void *vt; s32 f4; s32 f8; P2 fc; } Obj;
extern void *data_00b6e8b4;
extern P2 data_00b3b834;
static __inline Obj *ctor(Obj *self)
{
    self->f4 = 0;
    self->vt = &data_00b6e8b4;
    self->fc = data_00b3b834;
    return self;
}
Obj *MtCollisionUtil_MtFuncPtr_createInstance(void)
{
    Obj *p = opnew(0x14, 0x10);
    if (p) return ctor(p);
    return p;
}
