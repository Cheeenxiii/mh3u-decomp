#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uShell000_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uShell000_DTI);
    return a->vt->alloc(a, size, align, uShell000_DTI.tag);
}
typedef struct Obj { void *vt; u8 pad[0x420]; u32 f424; u32 f428; s32 f42c; s32 *f430; } Obj;
typedef struct Mgr { u8 pad[0x3b0]; u32 f3b0; u8 pad2[0x84]; u32 f438; } Mgr;
extern void *data_00b6a2d4;
extern Mgr *data_00c42538;
extern Obj *func_0086f18c(Obj *self);
static __inline Obj *ctor(Obj *self)
{
    self = func_0086f18c(self);
    { void *v = &data_00b6a2d4; Mgr **pm = &data_00c42538; s32 z = 0; s32 *q = &self->f42c;
    self->f430 = q;
    *self->f430 = z;
    self->vt = v;
    self->f424 = (*pm)->f3b0;
    self->f428 = (*pm)->f438; }
    return self;
}
Obj *uShell000_createInstance(void)
{
    Obj *p = opnew(0x438, 0x10);
    if (p) return ctor(p);
    return p;
}
