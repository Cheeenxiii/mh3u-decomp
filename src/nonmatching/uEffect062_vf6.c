/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0097e030(s32);
s32 uGeometry2Collider_cNodeGeometryInfo_vf6(void **);
extern void **data_00ca8980;
extern s32 func_001ed780;
extern s32 rModel_DTI;

void uEffect062_vf6(void **arg0) {
    s32 temp_r0;
    u8 *temp_r0_2;

    temp_r0 = (*(s32 (**)(void **, s32 *, s32 *, s32))((u8 *)(*data_00ca8980) + 0x30))(data_00ca8980, &rModel_DTI, &func_001ed780, 1);
    temp_r0_2 = *arg0;
    if (temp_r0 != 0) {
        (*(s32 (**)(void **, s32))((u8 *)(temp_r0_2) + 0x58))(arg0, temp_r0);
        func_0097e030(temp_r0);
        uGeometry2Collider_cNodeGeometryInfo_vf6(arg0);
        return;
    }
    (*(s32 (**)(void **))((u8 *)(temp_r0_2) + 0x40))(arg0);
}
