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
extern MtDTI nNetwork_UpdaterPtr_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&nNetwork_UpdaterPtr_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, nNetwork_UpdaterPtr_DTI.tag);
}
typedef struct Obj { P(void) vt; s32 f4; u8 e[0x40]; } Obj;
extern P(void) data_00b75894;
extern void func_00944e74(void);
extern s32 *forEach(s32 *p, void (*f)(void), s32 size, s32 n);
static __inline Obj *ctor(Obj *self)
{
    s32 *q = (s32 *)self;
    s32 n, m;
    *q++ = (s32)&data_00b75894;
    *q++ = 0;
    n = 8; m = n;
    q = forEach(q, func_00944e74, m, n);
    return (Obj *)(q - 2);
}
Obj *nNetwork_UpdaterPtr_createInstance(void)
{
    Obj *p = opnew(0x48, 0x10);
    if (p) return ctor(p);
    return p;
}
