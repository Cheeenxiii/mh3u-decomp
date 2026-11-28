/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cUnit_DTI;
extern s32 data_00b752a0;
extern s32 data_00d59f60;
extern s32 func_0086e114;
extern s32 func_00a5d9c0;
extern s32 svcExitProcess;

void func_00a5d970(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&data_00d59f60, &func_00a5d9c0, &cUnit_DTI, 0x30, 0, 0, 0);
    *temp_r0 = &data_00b752a0;
    func_00a443b0(temp_r0, &func_0086e114, &svcExitProcess);
}
