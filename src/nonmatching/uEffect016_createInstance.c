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
extern MtDTI uEffect016_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uEffect016_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uEffect016_DTI.tag);
}
typedef struct E { u8 p[0xc]; f32 fc; } E;
typedef struct Obj { P(void) vt; u8 pad[0xa8]; s32 ac; u8 b[0x38]; u8 e[0x20]; P(u8) p108; } Obj;
extern Obj *func_00264fc4(Obj *self);
extern void rGUI_zeroMemory(void *p, u32 n);
extern P(void) data_00b4de48;
static __inline u8 *ector(u8 *e) { ((E *)e)->fc = 0.0f; return e; }
static __inline Obj *ctor(Obj *self)
{
    u8 *e;
    self = func_00264fc4(self);
    self->vt = &data_00b4de48;
    e = ector(self->e);
    self = (Obj *)(e - 0xe8);
    e -= 0x38;
    self->p108 = e;
    rGUI_zeroMemory(e, 0x58);
    self->ac = 0x10;
    return self;
}
Obj *uEffect016_createInstance(void)
{
    Obj *p = opnew(0x110, 0x10);
    if (p) return ctor(p);
    return p;
}
