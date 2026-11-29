/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 cSystem_DTI;
extern s32 data_00b7709c;
extern s32 data_00b770b0;
extern u8 data_00ca8958;
extern s32 data_00d6d7f4;
extern s32 func_0097341c;
extern s32 func_00a61444;
extern s32 func_00a61464;
extern s32 sNetwork_Callback_DTI;
extern s32 sNetwork_DTI;
extern s32 svcExitProcess;

void sti_00a61390(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00ca8958, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &sNetwork_DTI, (s32) &func_00a61444, (s32) &cSystem_DTI, 0x1CC, 0, 0, 0) = &data_00b7709c;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &sNetwork_Callback_DTI, (s32) &func_00a61464, (s32) &data_00d6d7f4, 0x14, 0, 2, 0);
    *temp_r0 = &data_00b770b0;
    func_00a443b0((s32) temp_r0, (s32) &func_0097341c, (s32) &svcExitProcess);
}
