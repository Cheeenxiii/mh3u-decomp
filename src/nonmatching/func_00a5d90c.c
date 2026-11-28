/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cUnit_DTI;
extern s32 data_00b7528c;
extern s32 data_00d8c390;
extern s32 func_0086d868;
extern s32 func_00a5d95c;
extern s32 svcExitProcess;

void func_00a5d90c(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&data_00d8c390, &func_00a5d95c, &cUnit_DTI, 0x108, 0, 0, 0);
    *temp_r0 = &data_00b7528c;
    func_00a443b0(temp_r0, &func_0086d868, &svcExitProcess);
}
