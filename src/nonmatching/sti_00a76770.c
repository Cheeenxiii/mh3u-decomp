/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b6c894;
extern u8 data_00c4d0e8;
extern s32 func_001ed714;
extern s32 func_00a767f4;
extern s32 svcExitProcess;
extern s32 uBaseModel_DTI;
extern s32 uEffect062_DTI;

void sti_00a76770(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c4d0e8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uEffect062_DTI, (s32) &func_00a767f4, (s32) &uBaseModel_DTI, 0x528, 0, 2, 0);
    *temp_r0 = &data_00b6c894;
    func_00a443b0((s32) temp_r0, (s32) &func_001ed714, (s32) &svcExitProcess);
}
