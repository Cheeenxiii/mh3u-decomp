/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b72080;
extern s32 data_00b7765c;
extern u8 data_00c9f298;
extern s32 data_00d59cc0;
extern s32 func_0054c520;
extern s32 func_00a514fc;
extern s32 func_00a5151c;
extern s32 svcExitProcess;
extern s32 uBaseModel_DTI;
extern s32 uPopChild_DTI;
extern s32 uPop_DTI;

void sti_00a51448(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c9f298, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &uPopChild_DTI, (s32) &func_00a514fc, (s32) &uBaseModel_DTI, 0x1E8, 0, 0, 0) = &data_00b7765c;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uPop_DTI, (s32) &func_00a5151c, (s32) &data_00d59cc0, 0xD70, 0, 0, 0);
    *temp_r0 = &data_00b72080;
    func_00a443b0((s32) temp_r0, (s32) &func_0054c520, (s32) &svcExitProcess);
}
