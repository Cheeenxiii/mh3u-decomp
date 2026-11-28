/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cSystem_DTI;
extern s32 data_00b6d4a4;
extern s32 func_002a6a20;
extern s32 func_00a8593c;
extern s32 sLtPrimitive_DTI;
extern s32 svcExitProcess;

void func_00a858e8(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&sLtPrimitive_DTI, &func_00a8593c, &cSystem_DTI, 0x4504, 0, 0, 0);
    *temp_r0 = &data_00b6d4a4;
    func_00a443b0(temp_r0, &func_002a6a20, &svcExitProcess);
}
