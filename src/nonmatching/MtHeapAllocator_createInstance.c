/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI MtHeapAllocator_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&MtHeapAllocator_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, MtHeapAllocator_DTI.tag);
}
typedef struct CS { s32 lock; s32 owner; s32 count; } CS;
typedef struct Obj { P(void) vt; u8 pad[0x38]; CS cs; } Obj;
extern P(void) data_00b4f3a8;
extern P(void) data_00b572e4;
static __inline void swap(s32 *p, s32 v)
{
    do { __ldrex(p); } while (__strex(v, p) != 0);
}
static __inline void csInit(CS *cs)
{
    cs->lock = 0;
    cs->count = -1;
    cs->owner = 0;
    swap(&cs->lock, 1);
    cs->owner = 0;
    cs->count = 0;
}
static __inline Obj *ctor(Obj *self)
{
    self->vt = &data_00b4f3a8;
    csInit(&self->cs);
    self->vt = &data_00b572e4;
    return self;
}
Obj *MtHeapAllocator_createInstance(void)
{
    Obj *p = opnew(0x298, 0x10);
    if (p) return ctor(p);
    return p;
}
