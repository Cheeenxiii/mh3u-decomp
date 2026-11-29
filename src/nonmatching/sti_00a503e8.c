/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 cResource_DTI;
extern s32 data_00b71628;
extern s32 data_00b7165c;
extern s32 data_00b71690;
extern s32 data_00d6d7f4;
extern s32 func_0051f7b8;
extern s32 func_00a504a0;
extern s32 func_00a504b8;
extern s32 func_00a504e0;
extern s32 rAI_DTI;
extern s32 rAI_TaskPerformanceInfo_DTI;
extern s32 rAI_TaskPerformanceInfo_LOD_DTI;
extern s32 svcExitProcess;

void sti_00a503e8(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &rAI_DTI, (s32) &func_00a504a0, (s32) &cResource_DTI, 0x70, 0, 0, 0) = &data_00b71690;
    *(s32 **) MtDTI_MtDTI((s32) &rAI_TaskPerformanceInfo_DTI, (s32) &func_00a504b8, (s32) &data_00d6d7f4, 0x1C, 0, 0, 0) = &data_00b7165c;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &rAI_TaskPerformanceInfo_LOD_DTI, (s32) &func_00a504e0, (s32) &data_00d6d7f4, 0x10, 0, 0, 0);
    *temp_r0 = &data_00b71628;
    func_00a443b0((s32) temp_r0, (s32) &func_0051f7b8, (s32) &svcExitProcess);
}
