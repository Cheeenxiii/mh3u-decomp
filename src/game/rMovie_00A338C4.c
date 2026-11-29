#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_00a338c4(void *self) { return 0; }
int func_00a338cc(void *self) { return 0; }
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI rMovie_DTI;


static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&rMovie_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, rMovie_DTI.tag);
}
typedef struct Obj { P(void) vt; u8 pad[0x48]; u32 f24; } Obj;
extern Obj *init_0097e064(void *self);
extern P(void) data_00b63d9c;
void *rMovie_createInstance(void)
{
    Obj *p = opnew(0x60, 0x10);
    if (p) {
        p = init_0097e064(p);
        p->f24 = 16;
        p->vt = &data_00b63d9c;
    }
    return p;
}
