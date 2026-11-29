/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 MtPerformanceCounter_DTI;
extern s32 MtPerformanceTimer_DTI;
extern s32 MtPerformance_DTI;
extern s32 data_00b6d800;
extern s32 data_00b6f84c;
extern s32 data_00b6fdd4;
extern s32 data_00d6d7f4;
extern s32 func_003fbe54;
extern s32 func_00a870dc;
extern s32 func_00a87104;
extern s32 func_00a87120;
extern s32 svcExitProcess;

void sti_00a87024(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &MtPerformanceCounter_DTI, (s32) &func_00a870dc, (s32) &data_00d6d7f4, 0x30, 0, 0, 0) = &data_00b6fdd4;
    *(s32 **) MtDTI_MtDTI((s32) &MtPerformance_DTI, (s32) &func_00a87104, (s32) &data_00d6d7f4, 0x60, 0, 0, 0) = &data_00b6d800;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &MtPerformanceTimer_DTI, (s32) &func_00a87120, (s32) &data_00d6d7f4, 0x18, 0, 0, 0);
    *temp_r0 = &data_00b6f84c;
    func_00a443b0((s32) temp_r0, (s32) &func_003fbe54, (s32) &svcExitProcess);
}
