#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI aStartMenu_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&aStartMenu_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, aStartMenu_DTI.tag);
}
typedef struct Obj { P(void) vt; u8 pad[0x20]; u32 f24; } Obj;
extern Obj *init_0028dad8(void *self);
extern P(void) data_00b4cdac;
void *aStartMenu_createInstance(void)
{
    Obj *p = opnew(0x28, 0x10);
    if (p) {
        p = init_0028dad8(p);
        p->f24 = 0;
        p->vt = &data_00b4cdac;
    }
    return p;
}
