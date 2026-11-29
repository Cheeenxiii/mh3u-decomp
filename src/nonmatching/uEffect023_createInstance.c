/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uEffect023_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uEffect023_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uEffect023_DTI.tag);
}
typedef struct Obj { P(void) vt; u8 pad[0xa8]; s32 ac; u8 b0[0x68]; P(void) p118; } Obj;
extern Obj *func_00264fc4(Obj *);
extern s32 data_00b4e0b0;
extern void rGUI_zeroMemory(void *, u32);
static __inline Obj *ctor(Obj *self)
{
    self = func_00264fc4(self);
    self->vt = &data_00b4e0b0;
    self->p118 = self->b0;
    rGUI_zeroMemory(self->p118, 0x68);
    self->ac = 0x17;
    return self;
}
Obj *uEffect023_createInstance(void)
{
    Obj *p = opnew(0x120, 0x10);
    if (p) return ctor(p);
    return p;
}
