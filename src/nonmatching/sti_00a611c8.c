/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 cSystem_DTI;
extern s32 data_00b76f28;
extern s32 data_00b76fc8;
extern s32 data_00d6d7f4;
extern s32 func_0096ce18;
extern s32 func_00a6124c;
extern s32 func_00a61280;
extern s32 sLtSound_CategoryFilter_DTI;
extern s32 sLtSound_DTI;
extern s32 svcExitProcess;

void sti_00a611c8(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &sLtSound_CategoryFilter_DTI, (s32) &func_00a6124c, (s32) &data_00d6d7f4, 0x18, 0, 0, 0) = &data_00b76f28;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &sLtSound_DTI, (s32) &func_00a61280, (s32) &cSystem_DTI, 0x9D38, 0, 0, 0);
    *temp_r0 = &data_00b76fc8;
    func_00a443b0((s32) temp_r0, (s32) &func_0096ce18, (s32) &svcExitProcess);
}
