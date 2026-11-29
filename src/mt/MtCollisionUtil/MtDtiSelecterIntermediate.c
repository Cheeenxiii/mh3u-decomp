#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { P(void) vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI MtCollisionUtil_MtDtiSelecterIntermediate_DTI;
extern Obj *func_002c632c(void *self);
extern P(void) data_00b6e7e4;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&MtCollisionUtil_MtDtiSelecterIntermediate_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, MtCollisionUtil_MtDtiSelecterIntermediate_DTI.tag);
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
