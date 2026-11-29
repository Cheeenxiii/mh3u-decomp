/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 cUnit_DTI;
extern s32 data_00b6f3c4;
extern s32 data_00b6f3f8;
extern s32 data_00d6d7f4;
extern s32 func_003e2dc4;
extern s32 func_00a99230;
extern s32 func_00a99264;
extern s32 svcExitProcess;
extern s32 uMaterialControl_Controller_DTI;
extern s32 uMaterialControl_DTI;

void sti_00a991ac(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &uMaterialControl_Controller_DTI, (s32) &func_00a99230, (s32) &data_00d6d7f4, 0x18, 0, 0, 0) = &data_00b6f3c4;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uMaterialControl_DTI, (s32) &func_00a99264, (s32) &cUnit_DTI, 0x338, 0, 0, 0);
    *temp_r0 = &data_00b6f3f8;
    func_00a443b0((s32) temp_r0, (s32) &func_003e2dc4, (s32) &svcExitProcess);
}
