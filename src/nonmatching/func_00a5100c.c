/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cSystem_DTI;
extern s32 data_00b71f88;
extern s32 func_005410a0;
extern s32 func_00a5105c;
extern s32 sGUI_DTI;
extern s32 svcExitProcess;

void func_00a5100c(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&sGUI_DTI, &func_00a5105c, &cSystem_DTI, 0xB0, 0, 0, 0);
    *temp_r0 = &data_00b71f88;
    func_00a443b0(temp_r0, &func_005410a0, &svcExitProcess);
}
