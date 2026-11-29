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
extern MtDTI cAICopiableParameter_DTI;
extern Obj *func_0097ce14(void *self);
extern P(void) data_00b5e94c;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&cAICopiableParameter_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, cAICopiableParameter_DTI.tag);
}
void *cAICopiableParameter_createInstance(void)
{
    Obj *p = opnew(0x4, 0x10);
    if (p) {
        p = func_0097ce14(p);
        p->vt = &data_00b5e94c;
    }
    return p;
}
