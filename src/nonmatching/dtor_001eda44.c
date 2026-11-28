/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 uBaseModel_dtor_00197e80(s32);
s32 uMaterialControl_dtor_003e2e8c(u8 *);
extern s32 data_00d51770;

void dtor_001eda44(s32 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;
    s32 *p;

    *arg0 = arg1;
    p = &data_00d51770;
    temp_r4 = uBaseModel_dtor_00197e80(uMaterialControl_dtor_003e2e8c((u8 *)arg0 + 0x1F0) - 0x1F0);
    temp_r0 = MtDTI_allocator(p);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
