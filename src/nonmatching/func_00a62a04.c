/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cSystem_DTI;
extern s32 data_00b77308;
extern s32 func_0098e78c;
extern s32 func_00a62a58;
extern s32 sLtRender_DTI;
extern s32 svcExitProcess;

void func_00a62a04(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&sLtRender_DTI, &func_00a62a58, &cSystem_DTI, 0x89D0, 0, 0, 0);
    *temp_r0 = &data_00b77308;
    func_00a443b0(temp_r0, &func_0098e78c, &svcExitProcess);
}
