/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b72f28;
extern s32 data_00d8a658;
extern s32 func_00572148;
extern s32 func_00aa9374;
extern s32 nDraw_RasterizerState_DTI;
extern s32 svcExitProcess;

void func_00aa9324(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&nDraw_RasterizerState_DTI, &func_00aa9374, &data_00d8a658, 0x74, 0, 0, 0);
    *temp_r0 = &data_00b72f28;
    func_00a443b0(temp_r0, &func_00572148, &svcExitProcess);
}
