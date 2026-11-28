/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b72f90;
extern s32 data_00d8a418;
extern s32 func_005728f4;
extern s32 func_00aab524;
extern s32 nDraw_MaterialConstant_DTI;
extern s32 svcExitProcess;

void func_00aab4d4(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&nDraw_MaterialConstant_DTI, &func_00aab524, &data_00d8a418, 0x108, 0, 0, 0);
    *temp_r0 = &data_00b72f90;
    func_00a443b0(temp_r0, &func_005728f4, &svcExitProcess);
}
