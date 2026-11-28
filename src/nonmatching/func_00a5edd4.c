/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cSystem_DTI;
extern s32 data_00b755e8;
extern s32 data_00d8b7b0;
extern s32 func_00884b30;
extern s32 func_00a5ee24;
extern s32 svcExitProcess;

void func_00a5edd4(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&data_00d8b7b0, &func_00a5ee24, &cSystem_DTI, 0x1C8, 0, 0, 0);
    *temp_r0 = &data_00b755e8;
    func_00a443b0(temp_r0, &func_00884b30, &svcExitProcess);
}
