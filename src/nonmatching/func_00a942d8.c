/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b72654;
extern s32 data_00d8a658;
extern s32 func_00565ed4;
extern s32 func_00a94328;
extern s32 nDraw_BlendState_DTI;
extern s32 svcExitProcess;

void func_00a942d8(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&nDraw_BlendState_DTI, &func_00a94328, &data_00d8a658, 0x38, 0, 0, 0);
    *temp_r0 = &data_00b72654;
    func_00a443b0(temp_r0, &func_00565ed4, &svcExitProcess);
}
