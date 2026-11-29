/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 cSystem_DTI;
extern s32 data_00b77400;
extern s32 data_00b77434;
extern s32 data_00d6d7f4;
extern s32 func_009967c0;
extern s32 func_00a62d94;
extern s32 func_00a62dc4;
extern s32 sSaveData_DTI;
extern s32 sSaveData_ExtBannerFile_DTI;
extern s32 svcExitProcess;

void sti_00a62d10(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &sSaveData_ExtBannerFile_DTI, (s32) &func_00a62d94, (s32) &data_00d6d7f4, 0x118, 0, 0, 0) = &data_00b77400;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &sSaveData_DTI, (s32) &func_00a62dc4, (s32) &cSystem_DTI, 0x178, 0, 0, 0);
    *temp_r0 = &data_00b77434;
    func_00a443b0((s32) temp_r0, (s32) &func_009967c0, (s32) &svcExitProcess);
}
