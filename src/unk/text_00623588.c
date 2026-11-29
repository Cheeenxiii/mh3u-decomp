#include "types.h"
#include "ptr.h"
typedef struct Al Al;
typedef void *FnAlloc(Al *a, u32 size, u32 align);
typedef struct AlVt { P(void) slot[8]; FPTR(FnAlloc) alloc; } AlVt;
struct Al { P(AlVt) vt; };
extern P(Al) data_00ca8790;
extern u8 sMovie_DTI[];
extern Al *MtDTI_allocator(void *dti);
void *sMovie_alloc(u32 size)
{
    Al *a = data_00ca8790;
    if (a == 0) a = MtDTI_allocator(sMovie_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, 0x20);
}
