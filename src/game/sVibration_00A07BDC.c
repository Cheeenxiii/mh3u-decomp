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
extern MtDTI sVibration_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sVibration_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, sVibration_DTI.tag);
}
extern void *initVibration(void *self);
void *sVibration_createInstance(void)
{
    void *p = opnew(0x678, 0x10);
    if (p) return initVibration(p);
    return p;
}
