#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI cQuestBoard_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&cQuestBoard_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, cQuestBoard_DTI.tag);
}
typedef struct Obj { P(void) vt; } Obj;
extern Obj *createThread_00252a14(Obj *self, s32);
static __inline Obj *ctor(Obj *self)
{
    return createThread_00252a14(self, 15);
}
Obj *cQuestBoard_createInstance(void)
{
    Obj *p = opnew(0x4ef8, 0x10);
    if (p) return ctor(p);
    return p;
}
