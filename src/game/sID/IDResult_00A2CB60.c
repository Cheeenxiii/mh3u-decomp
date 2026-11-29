#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI sID_IDResult_DTI;
extern Obj *func_00529398(void *self);
extern void *sID_IDResult_vftable;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sID_IDResult_DTI);
    return a->vt->alloc(a, size, align, sID_IDResult_DTI.tag);
}
void *sID_IDResult_createInstance(void)
{
    Obj *p = opnew(0x58, 0x10);
    if (p) {
        p = func_00529398(p);
        p->vt = &sID_IDResult_vftable;
    }
    return p;
}
