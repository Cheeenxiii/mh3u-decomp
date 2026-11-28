/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b72700;
extern s32 data_00d8a658;
extern s32 func_00566854;
extern s32 func_00a9629c;
extern s32 nDraw_InputLayout_DTI;
extern s32 svcExitProcess;

void func_00a9624c(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&nDraw_InputLayout_DTI, &func_00a9629c, &data_00d8a658, 0x3C, 0, 0, 0);
    *temp_r0 = &data_00b72700;
    func_00a443b0(temp_r0, &func_00566854, &svcExitProcess);
}
