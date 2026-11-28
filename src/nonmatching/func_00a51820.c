/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cPrimObj_DTI;
extern s32 cPrim_DTI;
extern s32 data_00b72608;
extern s32 func_005641a4;
extern s32 func_00a51870;
extern s32 svcExitProcess;

void func_00a51820(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&cPrim_DTI, &func_00a51870, &cPrimObj_DTI, 0x238, 0, 0, 0);
    *temp_r0 = &data_00b72608;
    func_00a443b0(temp_r0, &func_005641a4, &svcExitProcess);
}
