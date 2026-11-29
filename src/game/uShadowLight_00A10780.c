#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uShadowLight_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uShadowLight_DTI);
    AllocatorVtbl *vt = a->vt;
    return CALL_FPTR(vt->alloc)(a, size, align, uShadowLight_DTI.tag);
}
typedef struct Obj { P(void) vt; u32 lo:16; u32 state:10; u32 hi:6; u8 pad[0x2c]; s32 f34; u8 pad2[0xc0]; u8 e[0x20]; s32 f118; u8 f11c; } Obj;
extern P(void) data_00b52810;
extern Obj *func_003a294c(Obj *self);
extern void func_0097cdec(void);
extern u8 *forEach(u8 *p, void (*f)(void), s32 size, s32 n);
static __inline Obj *ctor(Obj *self)
{
    u8 *e;
    s32 z = 0;
    self = func_003a294c(self);
    self->vt = &data_00b52810;
    e = forEach(self->e, func_0097cdec, 0x10, 2);
    self = (Obj *)(e - 0xf8);
    self->f118 = z;
    self->f11c = 0;
    self->state = 1;
    self->f34 = 2;
    return self;
}
Obj *uShadowLight_createInstance(void)
{
    Obj *p = opnew(0x120, 0x10);
    if (p) return ctor(p);
    return p;
}
