#include "types.h"

typedef struct Al Al;
typedef struct AlVt { void *slot[8]; void *(*alloc)(Al *a, u32 size, u32 align); } AlVt;
struct Al { AlVt *vt; };
extern Al *data_00ca8790;
extern u8 sMovie_DTI[];
extern Al *MtDTI_allocator(void *dti);

void *func_00623a08(u32 size)
{
    Al *a = data_00ca8790;
    if (a == 0) a = MtDTI_allocator(sMovie_DTI);
    return a->vt->alloc(a, size, 0x80);
}

s32 trySetPointer(u8 *arg0, s32 arg1) {
    if ((arg1 != 0) && ((*(s32 *)((u8 *)(arg0) + 0x14)) != 0)) {
        return 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x14)) = arg1;
    return 1;
}
