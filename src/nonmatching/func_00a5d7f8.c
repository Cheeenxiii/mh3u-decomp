/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cUnit_DTI;
extern s32 data_00b72044;
extern s32 data_00b775d0;
extern s32 data_00d8c0b0;
extern s32 data_00d8c0d0;
extern s32 func_0099f5c0;
extern s32 func_00a5d87c;
extern s32 func_00a5d894;
extern s32 svcExitProcess;

void func_00a5d7f8(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&data_00d8c0b0, &func_00a5d87c, &cUnit_DTI, 0x38, 0, 1, 0) = &data_00b72044;
    temp_r0 = MtDTI_MtDTI(&data_00d8c0d0, &func_00a5d894, &data_00d8c0d0 - 0x20, 0x340, 0, 0, 0);
    *temp_r0 = &data_00b775d0;
    func_00a443b0(temp_r0, &func_0099f5c0, &svcExitProcess);
}
