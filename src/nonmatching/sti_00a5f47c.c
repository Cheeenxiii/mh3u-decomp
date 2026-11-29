/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b6d6b8;
extern s32 data_00b75744;
extern u8 data_00c9f2a0;
extern s32 func_00936c18;
extern s32 func_00a5f530;
extern s32 func_00a5f550;
extern s32 svcExitProcess;
extern s32 uBaseModel_DTI;
extern s32 uPopSubChild_DTI;
extern s32 uPopSub_DTI;

void sti_00a5f47c(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c9f2a0, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &uPopSubChild_DTI, (s32) &func_00a5f530, (s32) &uBaseModel_DTI, 0x1E8, 0, 0, 0) = &data_00b6d6b8;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uPopSub_DTI, (s32) &func_00a5f550, (s32) &uBaseModel_DTI, 0x2C0, 0, 0, 0);
    *temp_r0 = &data_00b75744;
    func_00a443b0((s32) temp_r0, (s32) &func_00936c18, (s32) &svcExitProcess);
}
