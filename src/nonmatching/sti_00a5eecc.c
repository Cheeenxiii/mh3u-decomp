/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 cSystem_DTI;
extern s32 data_00b75610;
extern s32 data_00b75644;
extern u8 data_00beb6d8;
extern s32 data_00d6d7f4;
extern s32 func_0088d630;
extern s32 func_00a5ef84;
extern s32 func_00a5efa0;
extern s32 sGSound_DTI;
extern s32 sGSound_GSoundSystemControl_DTI;
extern s32 svcExitProcess;

void sti_00a5eecc(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00beb6d8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &sGSound_DTI, (s32) &func_00a5ef84, (s32) &cSystem_DTI, 0xCD08, 0, 0, 0) = &data_00b75644;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &sGSound_GSoundSystemControl_DTI, (s32) &func_00a5efa0, (s32) &data_00d6d7f4, 0x38, 0, 0, 0);
    *temp_r0 = &data_00b75610;
    func_00a443b0((s32) temp_r0, (s32) &func_0088d630, (s32) &svcExitProcess);
}
