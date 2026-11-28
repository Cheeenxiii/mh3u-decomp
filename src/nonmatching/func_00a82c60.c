/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6cf7c;
extern s32 data_00d8bbf0;
extern s32 func_00266bd0;
extern s32 func_00a82cb0;
extern s32 svcExitProcess;
extern s32 uFreeCamera_DTI;

void func_00a82c60(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&uFreeCamera_DTI, &func_00a82cb0, &data_00d8bbf0, 0x100, 0, 0, 0);
    *temp_r0 = &data_00b6cf7c;
    func_00a443b0(temp_r0, &func_00266bd0, &svcExitProcess);
}
