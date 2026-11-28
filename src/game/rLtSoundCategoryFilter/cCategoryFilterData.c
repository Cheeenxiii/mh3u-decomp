#include "types.h"

void **MtDTI_allocator(s32 *);
s32 decRefCount();
extern s32 data_00b70224;
extern void **data_00ca8780;
extern s32 rLtSoundCategoryFilter_cCategoryFilterData_DTI;



void rLtSoundCategoryFilter_cCategoryFilterData_vf1(u8 *arg0) {
    void **temp_r0;
    s32 *p;
    u8 *r4;

    r4 = arg0;
    p = (s32 *)(r4 + 0x20);
    (*(s32 **)((u8 *)(r4) + 0)) = &data_00b70224;
    if ((*p != 0) && (decRefCount() == 0)) {
        (*(s32 (**)(void **, s32))((u8 *)(*data_00ca8780) + 0x2C))(data_00ca8780, *p);
    }
    temp_r0 = MtDTI_allocator(&rLtSoundCategoryFilter_cCategoryFilterData_DTI);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, r4);
}
