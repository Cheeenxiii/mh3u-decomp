/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b6c630;
extern s32 data_00b6cf2c;
extern u8 data_00c4a808;
extern s32 func_00262abc;
extern s32 func_00a72564;
extern s32 func_00a72580;
extern s32 svcExitProcess;
extern s32 uEffect029M_DTI;
extern s32 uEffect029_DTI;
extern s32 uEffectCore_DTI;

void sti_00a724b0(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c4a808, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &uEffect029_DTI, (s32) &func_00a72564, (s32) &uEffectCore_DTI, 0xE0, 0, 0, 0) = &data_00b6c630;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uEffect029M_DTI, (s32) &func_00a72580, (s32) &uEffectCore_DTI, 0xE8, 0, 0, 0);
    *temp_r0 = &data_00b6cf2c;
    func_00a443b0((s32) temp_r0, (s32) &func_00262abc, (s32) &svcExitProcess);
}
