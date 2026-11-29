/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b6c9ec;
extern s32 data_00b6ca20;
extern u8 data_00c72948;
extern s32 data_00d6d7f4;
extern s32 func_001f7724;
extern s32 func_00a7771c;
extern s32 func_00a7774c;
extern s32 svcExitProcess;
extern s32 uFilter_DTI;
extern s32 uSunFilter_DTI;
extern s32 uSunFilter_FilterProperty_DTI;

void sti_00a77668(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c72948, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &uSunFilter_FilterProperty_DTI, (s32) &func_00a7771c, (s32) &data_00d6d7f4, 0x3C, 0, 0, 0) = &data_00b6c9ec;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uSunFilter_DTI, (s32) &func_00a7774c, (s32) &uFilter_DTI, 0xE8, 0, 0, 0);
    *temp_r0 = &data_00b6ca20;
    func_00a443b0((s32) temp_r0, (s32) &func_001f7724, (s32) &svcExitProcess);
}
