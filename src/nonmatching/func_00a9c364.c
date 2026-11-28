/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6f798;
extern s32 data_00d8c090;
extern s32 func_003f8d04;
extern s32 func_00a9c3b4;
extern s32 svcExitProcess;
extern s32 uMotionBlurFilter_DTI;

void func_00a9c364(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&uMotionBlurFilter_DTI, &func_00a9c3b4, &data_00d8c090, 0x58, 0, 0, 0);
    *temp_r0 = &data_00b6f798;
    func_00a443b0(temp_r0, &func_003f8d04, &svcExitProcess);
}
