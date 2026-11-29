#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uEffect015_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uEffect015_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uEffect015_DTI.tag);
}
typedef struct { u8 b[0x58]; } E;
typedef struct Obj { P(void) vt; u8 pad[0xa8]; s32 ac; u8 pad2[8]; E e[2]; u8 pad3[0xc8 - 0xb0 - 8]; P(void) p178; } Obj;
extern Obj *func_00264fc4(Obj *);
extern s32 data_00b4ddf0;
extern void func_001b29cc(void *);
extern u8 *forEach(void *, void (*)(void *), u32, u32);
extern void rGUI_zeroMemory(void *, u32);
static __inline Obj *ctor(Obj *self)
{
    u8 *e;
    self = func_00264fc4(self);
    self->vt = &data_00b4ddf0;
    e = forEach(self->e, func_001b29cc, 0x58, 2);
    self = (Obj *)(e - 0xb8);
    e -= 8;
    self->p178 = e;
    rGUI_zeroMemory(e, 0xc8);
    self->ac = 0xf;
    return self;
}
Obj *uEffect015_createInstance(void)
{
    Obj *p = opnew(0x180, 0x10);
    if (p) return ctor(p);
    return p;
}
