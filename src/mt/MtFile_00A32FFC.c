#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI MtFile_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&MtFile_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, MtFile_DTI.tag);
}
typedef struct Obj { P(void) vt; } Obj;
extern Obj *MtFile_init(Obj *self, s32, s32);
static __inline Obj *ctor(Obj *self)
{
    return MtFile_init(self, 0x0, 0x10);
}
Obj *MtFile_createInstance(void)
{
    Obj *p = opnew(0x134, 0x10);
    if (p) return ctor(p);
    return p;
}
