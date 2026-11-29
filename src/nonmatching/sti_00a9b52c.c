/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b6f5d4;
extern s32 data_00b6f608;
extern u8 data_00c9c6c8;
extern s32 data_00d6d7f4;
extern s32 func_003ea82c;
extern s32 func_00a9b5e0;
extern s32 func_00a9b618;
extern s32 svcExitProcess;
extern s32 uAppInfiniteLight_DTI;
extern s32 uAppInfiniteLight_LightProperty_DTI;
extern s32 uInfiniteLight_DTI;

void sti_00a9b52c(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c9c6c8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &uAppInfiniteLight_LightProperty_DTI, (s32) &func_00a9b5e0, (s32) &data_00d6d7f4, 0x18, 0, 0, 0) = &data_00b6f5d4;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uAppInfiniteLight_DTI, (s32) &func_00a9b618, (s32) &uInfiniteLight_DTI, 0x188, 0, 0, 0);
    *temp_r0 = &data_00b6f608;
    func_00a443b0((s32) temp_r0, (s32) &func_003ea82c, (s32) &svcExitProcess);
}
