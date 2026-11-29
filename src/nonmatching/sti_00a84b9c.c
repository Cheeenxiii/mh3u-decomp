/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 cResource_DTI;
extern s32 data_00b6d370;
extern s32 data_00b6d3a4;
extern s32 data_00b6d3d8;
extern s32 data_00cb9fb0;
extern s32 data_00d6d7f4;
extern s32 func_0029e474;
extern s32 func_00a84c54;
extern s32 func_00a84c84;
extern s32 func_00a84cb4;
extern s32 rStageCamera_AreaCameraData_DTI;
extern s32 rStageCamera_DTI;
extern s32 svcExitProcess;

void sti_00a84b9c(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &rStageCamera_AreaCameraData_DTI, (s32) &func_00a84c54, (s32) &data_00d6d7f4, 0x90, 0, 0, 0) = &data_00b6d370;
    *(s32 **) MtDTI_MtDTI((s32) &data_00cb9fb0, (s32) &func_00a84c84, (s32) &data_00d6d7f4, 0x20, 0, 0, 0) = &data_00b6d3a4;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &rStageCamera_DTI, (s32) &func_00a84cb4, (s32) &cResource_DTI, 0x78, 0, 0, 0);
    *temp_r0 = &data_00b6d3d8;
    func_00a443b0((s32) temp_r0, (s32) &func_0029e474, (s32) &svcExitProcess);
}
