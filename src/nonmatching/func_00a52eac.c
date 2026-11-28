/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b73f08;
extern s32 data_00d8bdb0;
extern s32 func_005a4b44;
extern s32 func_00a52efc;
extern s32 svcExitProcess;
extern s32 uMure_DTI;

void func_00a52eac(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&uMure_DTI, &func_00a52efc, &data_00d8bdb0, 0xF0, 0, 0, 0);
    *temp_r0 = &data_00b73f08;
    func_00a443b0(temp_r0, &func_005a4b44, &svcExitProcess);
}
