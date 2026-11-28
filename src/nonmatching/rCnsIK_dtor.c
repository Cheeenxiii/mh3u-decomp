/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void cResource_dtor_0097e108(u8 *);
void **MtDTI_allocator(s32 *);
s32 forEachReverse(u8 *, s32 *, s32, s32);
extern s32 data_00b63cb4;
extern s32 data_00d94938;
extern s32 func_005b43b4;

void rCnsIK_dtor(s32 **arg0) {
    s32 temp_r4;
    void **temp_r0;

    *arg0 = &data_00b63cb4;
    forEachReverse((u8 *)arg0 + 0x68, &func_005b43b4, 0x1C, 0x10);
    cResource_dtor_0097e108((u8 *)arg0);
    temp_r0 = MtDTI_allocator(&data_00d94938);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
