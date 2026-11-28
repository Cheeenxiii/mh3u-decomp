#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI aVillageSquare_DTI;
extern Obj *init_0028dad8(void *self);
extern void *data_00b54fb4;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&aVillageSquare_DTI);
    return a->vt->alloc(a, size, align, aVillageSquare_DTI.tag);
}
void *aVillageSquare_createInstance(void)
{
    Obj *p = opnew(0x20, 0x10);
    if (p) {
        p = init_0028dad8(p);
        p->vt = &data_00b54fb4;
    }
    return p;
}
