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
extern MtDTI nDraw_MaterialStdLMNM_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&nDraw_MaterialStdLMNM_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, nDraw_MaterialStdLMNM_DTI.tag);
}
extern Obj *initMenuState(void *self, u32 hash);
extern P(void) data_00b72e54;
void *nDraw_MaterialStdLMNM_createInstance(void)
{
    Obj *p = opnew(0x108, 0x10);
    if (p) {
        p = initMenuState(p, 0xc75362c8);
        p->vt = &data_00b72e54;
    }
    return p;
}
