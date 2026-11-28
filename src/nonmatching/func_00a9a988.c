/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b727a8;
extern s32 data_00d8a658;
extern s32 func_0056cc24;
extern s32 func_00a9a9d8;
extern s32 nDraw_CommandCache_DTI;
extern s32 svcExitProcess;

void func_00a9a988(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&nDraw_CommandCache_DTI, &func_00a9a9d8, &data_00d8a658, 0x1AC, 0, 0, 0);
    *temp_r0 = &data_00b727a8;
    func_00a443b0(temp_r0, &func_0056cc24, &svcExitProcess);
}
