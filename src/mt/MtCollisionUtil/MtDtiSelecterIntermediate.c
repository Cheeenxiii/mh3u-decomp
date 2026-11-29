#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI MtCollisionUtil_MtDtiSelecterIntermediate_DTI;
extern Obj *func_002c632c(void *self);
extern void *data_00b6e7e4;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&MtCollisionUtil_MtDtiSelecterIntermediate_DTI);
    return a->vt->alloc(a, size, align, MtCollisionUtil_MtDtiSelecterIntermediate_DTI.tag);
}
void *MtCollisionUtil_MtDtiSelecterIntermediate_createInstance(void)
{
    Obj *p = opnew(0x8, 0x10);
    if (p) {
        p = func_002c632c(p);
        p->vt = &data_00b6e7e4;
    }
    return p;
}
