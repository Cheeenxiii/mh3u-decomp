/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 cUnit_DTI;
extern s32 data_00b6f61c;
extern s32 data_00b6f7fc;
extern u8 data_00c9c6d8;
extern s32 func_003fb570;
extern s32 func_00a9b6e8;
extern s32 func_00a9b710;
extern s32 svcExitProcess;
extern s32 uAppUniformShadow_DTI;
extern s32 uUniformShadowSet_DTI;
extern s32 uUniformShadow_DTI;

void sti_00a9b634(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c9c6d8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &uAppUniformShadow_DTI, (s32) &func_00a9b6e8, (s32) &uUniformShadow_DTI, 0xD0, 0, 0, 0) = &data_00b6f61c;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uUniformShadowSet_DTI, (s32) &func_00a9b710, (s32) &cUnit_DTI, 0x80, 0, 0, 0);
    *temp_r0 = &data_00b6f7fc;
    func_00a443b0((s32) temp_r0, (s32) &func_003fb570, (s32) &svcExitProcess);
}
