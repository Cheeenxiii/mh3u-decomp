#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uShell040_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uShell040_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uShell040_DTI.tag);
}
typedef struct { f32 x, y, z, w; } V4;
typedef struct Obj { P(void) vt; u8 pad[0x420]; u32 f424; u32 f428; u16 h42c; u16 h42e; f32 f430; u8 b434; u8 p435[3];
  s32 f438, f43c, f440; f32 f444, f448; s32 f44c; V4 v450; u8 b460, b461, b462, b463, b464; u8 p465[3]; s32 f468; f32 f46c; } Obj;
typedef struct Mgr { u8 pad[0x418]; u32 f418; u8 pad2[0x84]; u32 f4a0; } Mgr;
extern P(void) data_00b6abc4;
extern P(Mgr) data_00c42538;
extern Obj *func_0086f18c(Obj *self);

static __inline Obj *ctor(Obj *self)
{
    self = func_0086f18c(self);
self->vt = &data_00b6abc4; { V4 *q = &self->v450; q->w = 0.0f; } self->f438 = -1; self->f43c = -1; self->f440 = -1; self->h42c = 0; self->h42e = 0; self->f430 = 0.0f; self->b434 = 0; self->f444 = 0.0f; self->f448 = 0.0f; self->v450.x = 0.0f; self->v450.y = 0.0f; self->v450.z = 0.0f; self->b460 = 0; self->f46c = 0.0f; self->b461 = 0; self->b462 = 0; self->b463 = 0; self->b464 = 0; self->f468 = 0; self->f424 = data_00c42538->f418; self->f428 = data_00c42538->f4a0;
    return self;
}
Obj *uShell040_createInstance(void)
{
    Obj *p = opnew(0x470, 0x10);
    if (p) return ctor(p);
    return p;
}
