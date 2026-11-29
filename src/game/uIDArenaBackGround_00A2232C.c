#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uIDArenaBackGround_DTI;
extern Obj *init_00974018(void *self);
extern void *uIDArenaBackGround_vftable;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDArenaBackGround_DTI);
    return a->vt->alloc(a, size, align, uIDArenaBackGround_DTI.tag);
}
void *uIDArenaBackGround_createInstance(void)
{
    Obj *p = opnew(0x218, 0x10);
    if (p) {
        p = init_00974018(p);
        p->vt = &uIDArenaBackGround_vftable;
    }
    return p;
}
