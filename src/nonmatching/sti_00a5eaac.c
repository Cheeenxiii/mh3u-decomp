/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 cResource_DTI;
extern s32 data_00b6e0a4;
extern s32 data_00b754f8;
extern s32 func_0032c288;
extern s32 func_00a5eb30;
extern s32 func_00a5eb4c;
extern s32 rGrass2Setting_DTI;
extern s32 rGrass2_DTI;
extern s32 svcExitProcess;

void sti_00a5eaac(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &rGrass2_DTI, (s32) &func_00a5eb30, (s32) &cResource_DTI, 0xC8, 0, 0, 0) = &data_00b754f8;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &rGrass2Setting_DTI, (s32) &func_00a5eb4c, (s32) &cResource_DTI, 0x2968, 0, 0, 0);
    *temp_r0 = &data_00b6e0a4;
    func_00a443b0((s32) temp_r0, (s32) &func_0032c288, (s32) &svcExitProcess);
}
