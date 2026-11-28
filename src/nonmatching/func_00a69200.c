/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6b690;
extern s32 data_00d89ee8;
extern s32 func_00153648;
extern s32 func_00a69250;
extern s32 rCollision_DTI;
extern s32 svcExitProcess;

void func_00a69200(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&rCollision_DTI, &func_00a69250, &data_00d89ee8, 0xD0, 0, 0, 0);
    *temp_r0 = &data_00b6b690;
    func_00a443b0(temp_r0, &func_00153648, &svcExitProcess);
}
