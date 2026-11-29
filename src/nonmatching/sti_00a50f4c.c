/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 MtThread_DTI;
extern s32 cSystem_DTI;
extern s32 data_00b71f3c;
extern s32 data_00b71f74;
extern s32 func_0053faa4;
extern s32 func_00a50fd0;
extern s32 func_00a50fec;
extern s32 sCec_DTI;
extern s32 sCec_InformationThread_DTI;
extern s32 svcExitProcess;

void sti_00a50f4c(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &sCec_DTI, (s32) &func_00a50fd0, (s32) &cSystem_DTI, 0x30, 0, 0, 0) = &data_00b71f74;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &sCec_InformationThread_DTI, (s32) &func_00a50fec, (s32) &MtThread_DTI, 0x84, 0, 0, 0);
    *temp_r0 = &data_00b71f3c;
    func_00a443b0((s32) temp_r0, (s32) &func_0053faa4, (s32) &svcExitProcess);
}
