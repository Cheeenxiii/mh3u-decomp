/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 cResource_DTI;
extern s32 data_00b6cd20;
extern s32 data_00b6cd54;
extern s32 data_00d6d7f4;
extern s32 func_0025423c;
extern s32 func_00a7a300;
extern s32 func_00a7a320;
extern s32 rDemoCamera_DTI;
extern s32 rDemoCamera_DemoCameraKeyData_DTI;
extern s32 svcExitProcess;

void sti_00a7a27c(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &rDemoCamera_DTI, (s32) &func_00a7a300, (s32) &cResource_DTI, 0x78, 0, 0, 0) = &data_00b6cd54;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &rDemoCamera_DemoCameraKeyData_DTI, (s32) &func_00a7a320, (s32) &data_00d6d7f4, 0x38, 0, 0, 0);
    *temp_r0 = &data_00b6cd20;
    func_00a443b0((s32) temp_r0, (s32) &func_0025423c, (s32) &svcExitProcess);
}
