#include "types.h"
#include "ptr.h"

typedef struct Al Al;
typedef void *FnAlloc(Al *a, u32 size, u32 align);
typedef struct AlVt { P(void) slot[8]; FPTR(FnAlloc) alloc; } AlVt;
struct Al { P(AlVt) vt; };
extern P(Al) data_00ca8790;
extern u8 sMovie_DTI[];
extern Al *MtDTI_allocator(void *dti);

void *func_00623a08(u32 size)
{
    Al *a = data_00ca8790;
    if (a == 0) a = MtDTI_allocator(sMovie_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, 0x80);
}

s32 trySetPointer(u8 *arg0, s32 arg1) {
    if ((arg1 != 0) && (LD(s32, arg0, 0x14) != 0)) {
        return 0;
    }
    LD(s32, arg0, 0x14) = arg1;
    return 1;
}
