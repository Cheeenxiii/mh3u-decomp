/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b71e40;
extern s32 data_00d6d7f4;
extern s32 func_0053d080;
extern s32 func_00a9b004;
extern s32 nYuv_EncodeParam_DTI;
extern s32 svcExitProcess;

void func_00a9afb4(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&nYuv_EncodeParam_DTI, &func_00a9b004, &data_00d6d7f4, 0x1C, 0, 0, 0);
    *temp_r0 = &data_00b71e40;
    func_00a443b0(temp_r0, &func_0053d080, &svcExitProcess);
}
