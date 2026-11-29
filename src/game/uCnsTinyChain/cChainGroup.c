#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uCnsTinyChain_cChainNode_DTI;
extern void *init_002ecf1c(void *, void *, void *);
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uCnsTinyChain_cChainNode_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uCnsTinyChain_cChainNode_DTI.tag);
}
void *uCnsTinyChain_cChainGroup_vf14(void *self, void *a)
{
    void *m = opnew(0x178, 0x10);
    if (m) return init_002ecf1c(m, self, a);
    return m;
}
