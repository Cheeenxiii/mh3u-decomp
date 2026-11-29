/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 cResource_DTI;
extern s32 data_00b6b920;
extern s32 data_00b6b954;
extern s32 data_00b6b988;
extern u8 data_00beb650;
extern s32 data_00d6d7f4;
extern s32 func_0015eac0;
extern s32 func_00a698f8;
extern s32 func_00a69920;
extern s32 func_00a6994c;
extern s32 rTexLayout_DTI;
extern s32 rTexLayout_FontLayoutData_DTI;
extern s32 rTexLayout_LayoutData_DTI;
extern s32 svcExitProcess;

void sti_00a69810(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00beb650, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &rTexLayout_LayoutData_DTI, (s32) &func_00a698f8, (s32) &data_00d6d7f4, 0x70, 0, 0, 0) = &data_00b6b920;
    *(s32 **) MtDTI_MtDTI((s32) &rTexLayout_FontLayoutData_DTI, (s32) &func_00a69920, (s32) &data_00d6d7f4, 0x48, 0, 0, 0) = &data_00b6b954;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &rTexLayout_DTI, (s32) &func_00a6994c, (s32) &cResource_DTI, 0x98, 0, 0, 0);
    *temp_r0 = &data_00b6b988;
    func_00a443b0((s32) temp_r0, (s32) &func_0015eac0, (s32) &svcExitProcess);
}
