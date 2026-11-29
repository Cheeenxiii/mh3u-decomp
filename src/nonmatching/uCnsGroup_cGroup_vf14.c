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
extern MtDTI uCnsGroup_cNode_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uCnsGroup_cNode_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uCnsGroup_cNode_DTI.tag);
}
typedef struct Obj { P(void) vt; u32 f4; } Obj;
extern P(void) uCnsGroup_cNode_vftable;
void *uCnsGroup_cGroup_vf14(void)
{
    Obj *p = opnew(8, 0x10);
    if (p) {
        p->f4 = 0xff;
        p->vt = &uCnsGroup_cNode_vftable;
    }
    return p;
}
