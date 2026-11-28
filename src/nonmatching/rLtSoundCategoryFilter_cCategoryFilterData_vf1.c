/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 decRefCount();
extern s32 data_00b6e0cc;
extern void **data_00ca8780;
extern s32 data_00d8b1e8;



void rLtSoundCategoryFilter_cCategoryFilterData_vf1(u8 *arg0) {
    void **temp_r0;
    s32 *p;
    u8 *r4;

    r4 = arg0;
    p = (s32 *)(r4 + 0x30);
    (*(s32 **)((u8 *)(r4) + 0)) = &data_00b6e0cc;
    if ((*p != 0) && (decRefCount() == 0)) {
        (*(s32 (**)(void **, s32))((u8 *)(*data_00ca8780) + 0x2C))(data_00ca8780, *p);
    }
    temp_r0 = MtDTI_allocator(&data_00d8b1e8);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, r4);
}
