/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b7335c;
extern s32 data_00b73404;
extern s32 data_00d8a418;
extern s32 data_00d8a658;
extern s32 func_00579b6c;
extern s32 func_00a87a1c;
extern s32 func_00a87a40;
extern s32 nDraw_Animation_DTI;
extern s32 svcExitProcess;

void func_00a87998(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&nDraw_Animation_DTI, &func_00a87a1c, &data_00d8a658, 0x18, 0, 0, 0) = &data_00b73404;
    temp_r0 = MtDTI_MtDTI(&data_00d8a418, &func_00a87a40, &data_00d8a658, 0x108, 0, 0, 0);
    *temp_r0 = &data_00b7335c;
    func_00a443b0(temp_r0, &func_00579b6c, &svcExitProcess);
}
