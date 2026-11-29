#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uIDLobbyKakoShoubi6_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDLobbyKakoShoubi6_DTI);
    return a->vt->alloc(a, size, align, uIDLobbyKakoShoubi6_DTI.tag);
}
extern void *func_00433fac(void *self);
void *uIDLobbyKakoShoubi6_createInstance(void)
{
    void *p = opnew(0x4d8, 0x10);
    if (p) return func_00433fac(p);
    return p;
}
