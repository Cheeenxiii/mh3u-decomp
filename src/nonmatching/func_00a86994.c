/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6d6e0;
extern s32 data_00c4d3d8;
extern s32 func_002c3d30;
extern s32 func_00a86a14;
extern s32 svcExitProcess;
extern s32 uEffect_DTI;
extern s32 uStageEffect_DTI;

void func_00a86994(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c4d3d8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&uStageEffect_DTI, &func_00a86a14, &uEffect_DTI, 0x238, 0, 0, 0);
    *temp_r0 = &data_00b6d6e0;
    func_00a443b0(temp_r0, &func_002c3d30, &svcExitProcess);
}
