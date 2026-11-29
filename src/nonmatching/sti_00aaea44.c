/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 cResource_DTI;
extern s32 data_00b70210;
extern s32 data_00b70248;
extern s32 data_00d6d7f4;
extern s32 func_004710f0;
extern s32 func_00aaeac8;
extern s32 func_00aaeaf4;
extern s32 rLtSoundCategoryFilter_DTI;
extern s32 rLtSoundCategoryFilter_cCategoryFilterData_DTI;
extern s32 svcExitProcess;

void sti_00aaea44(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &rLtSoundCategoryFilter_DTI, (s32) &func_00aaeac8, (s32) &cResource_DTI, 0x88, 0, 0, 0) = &data_00b70248;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &rLtSoundCategoryFilter_cCategoryFilterData_DTI, (s32) &func_00aaeaf4, (s32) &data_00d6d7f4, 0x24, 0, 0, 0);
    *temp_r0 = &data_00b70210;
    func_00a443b0((s32) temp_r0, (s32) &func_004710f0, (s32) &svcExitProcess);
}
