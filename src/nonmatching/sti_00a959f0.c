/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b6ec0c;
extern s32 data_00b6ec20;
extern u8 data_00c9f1e8;
extern s32 data_00d6d7f4;
extern s32 func_003c50d0;
extern s32 func_00a95aa4;
extern s32 func_00a95ad4;
extern s32 svcExitProcess;
extern s32 uBaseModel_DTI;
extern s32 uStageAnimation_DTI;
extern s32 uStageAnimation_FrameMove_DTI;

void sti_00a959f0(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c9f1e8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &uStageAnimation_FrameMove_DTI, (s32) &func_00a95aa4, (s32) &data_00d6d7f4, 0x28, 0, 0, 0) = &data_00b6ec20;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uStageAnimation_DTI, (s32) &func_00a95ad4, (s32) &uBaseModel_DTI, 0x338, 0, 0, 0);
    *temp_r0 = &data_00b6ec0c;
    func_00a443b0((s32) temp_r0, (s32) &func_003c50d0, (s32) &svcExitProcess);
}
