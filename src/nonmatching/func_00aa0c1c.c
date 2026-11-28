/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 MaterialStageSimple_DTI;
extern s32 MaterialStage_DTI;
extern s32 data_00b72968;
extern s32 data_00b7323c;
extern s32 data_00d8a418;
extern s32 func_00573228;
extern s32 func_00aa0ca0;
extern s32 func_00aa0cc0;
extern s32 svcExitProcess;

void func_00aa0c1c(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&MaterialStage_DTI, &func_00aa0ca0, &data_00d8a418, 0x108, 0, 0, 0) = &data_00b72968;
    temp_r0 = MtDTI_MtDTI(&MaterialStageSimple_DTI, &func_00aa0cc0, &data_00d8a418, 0x108, 0, 0, 0);
    *temp_r0 = &data_00b7323c;
    func_00a443b0(temp_r0, &func_00573228, &svcExitProcess);
}
