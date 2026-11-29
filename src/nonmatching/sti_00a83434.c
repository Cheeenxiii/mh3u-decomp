/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b6d06c;
extern s32 data_00b6f434;
extern s32 data_00b74120;
extern s32 data_00d6d7f4;
extern s32 data_00d8c4d0;
extern s32 func_003e372c;
extern s32 func_00a834ec;
extern s32 func_00a83508;
extern s32 func_00a83528;
extern s32 svcExitProcess;
extern s32 uBaseModel_DTI;
extern s32 uModel_DTI;
extern s32 uSwingJointModel_DTI;
extern s32 uSwingModel_DTI;

void sti_00a83434(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &data_00d8c4d0, (s32) &func_00a834ec, (s32) &data_00d6d7f4, 0x14, 0, 0, 0) = &data_00b74120;
    *(s32 **) MtDTI_MtDTI((s32) &uSwingModel_DTI, (s32) &func_00a83508, (s32) &uBaseModel_DTI, 0x200, 0, 0, 0) = &data_00b6d06c;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uSwingJointModel_DTI, (s32) &func_00a83528, (s32) &uModel_DTI, 0xC78, 0, 0, 0);
    *temp_r0 = &data_00b6f434;
    func_00a443b0((s32) temp_r0, (s32) &func_003e372c, (s32) &svcExitProcess);
}
