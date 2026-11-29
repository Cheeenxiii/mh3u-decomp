/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 MtThread_DTI;
extern s32 cSystem_DTI;
extern s32 data_00b74318;
extern s32 data_00b74350;
extern s32 data_00b74388;
extern s32 func_00622254;
extern s32 func_00a57890;
extern s32 func_00a578ac;
extern s32 func_00a578d0;
extern s32 sLtHID_CameraThread_DTI;
extern s32 sLtHID_DTI;
extern s32 sLtHID_YuvEncodeThread_DTI;
extern s32 svcExitProcess;

void sti_00a577d4(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &sLtHID_DTI, (s32) &func_00a57890, (s32) &cSystem_DTI, 0x428, 0, 0, 0) = &data_00b74388;
    *(s32 **) MtDTI_MtDTI((s32) &sLtHID_CameraThread_DTI, (s32) &func_00a578ac, (s32) &MtThread_DTI, 0xBC, 0, 0, 0) = &data_00b74318;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &sLtHID_YuvEncodeThread_DTI, (s32) &func_00a578d0, (s32) &MtThread_DTI, 0x84, 0, 0, 0);
    *temp_r0 = &data_00b74350;
    func_00a443b0((s32) temp_r0, (s32) &func_00622254, (s32) &svcExitProcess);
}
