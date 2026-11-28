/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0015b8c8(s32 arg0);

s32 MtArray_dtor_0087169c(s32 **);
void cResource_dtor_0097e108(u8 *arg0);
s32 forEachReverse(s32, void *, s32, s32);
s32 MtArray_release(s32 **, s32);
s32 rQuestData_vf15(s32 **);
extern s32 data_00b4d150;

void rQuestData_dtor_0015d0e8(s32 **arg0) {
    s32 temp_r0;

    *arg0 = &data_00b4d150;
    rQuestData_vf15(arg0);
    MtArray_release(arg0 + 0x900, 1);
    MtArray_release(arg0 + 0x800 + 0x114, 1);
    temp_r0 = MtArray_dtor_0087169c((s32 **)(MtArray_dtor_0087169c(arg0 + 0x800 + 0x114) - 0x14));
    forEachReverse(temp_r0 - 0x8A0, func_0015b8c8, 8, 0x1E);
    cResource_dtor_0097e108((u8 *)(temp_r0 - 0x900));
}
