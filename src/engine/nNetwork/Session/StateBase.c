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
extern MtDTI nNetwork_Session_StateBase_DTI;
extern Obj *func_003e96b0(void *self);
extern P(void) data_00b76500;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&nNetwork_Session_StateBase_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, nNetwork_Session_StateBase_DTI.tag);
}
void *nNetwork_Session_StateBase_createInstance(void)
{
    Obj *p = opnew(0x2c, 0x10);
    if (p) {
        p = func_003e96b0(p);
        p->vt = &data_00b76500;
    }
    return p;
}
