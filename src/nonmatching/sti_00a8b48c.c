/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b6db14;
extern s32 data_00b6e944;
extern s32 data_00b6f4f0;
extern u8 data_00c45408;
extern s32 data_00d4ef08;
extern s32 data_00d4ef28;
extern s32 data_00d6d7f4;
extern s32 func_002f6998;
extern s32 func_00a8b574;
extern s32 func_00a8b598;
extern s32 func_00a8b5b8;
extern s32 svcExitProcess;
extern s32 uDrawIDSprite_DTI;
extern s32 uDrawID_DTI;

void sti_00a8b48c(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c45408, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &data_00d4ef08, (s32) &func_00a8b574, (s32) &data_00d6d7f4, 0x68, 0, 0, 0) = &data_00b6f4f0;
    *(s32 **) MtDTI_MtDTI((s32) &data_00d4ef28, (s32) &func_00a8b598, (s32) &data_00d6d7f4, 0x50, 0, 0, 0) = &data_00b6e944;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uDrawIDSprite_DTI, (s32) &func_00a8b5b8, (s32) &uDrawID_DTI, 0xA8, 0, 0, 0);
    *temp_r0 = &data_00b6db14;
    func_00a443b0((s32) temp_r0, (s32) &func_002f6998, (s32) &svcExitProcess);
}
