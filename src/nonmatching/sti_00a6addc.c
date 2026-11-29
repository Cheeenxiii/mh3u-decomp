/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b6c348;
extern s32 data_00b75690;
extern u8 data_00c453f8;
extern s32 func_0019f3ec;
extern s32 func_00a6ae90;
extern s32 func_00a6aeac;
extern s32 svcExitProcess;
extern s32 uAppGUI_DTI;
extern s32 uDrawIDGUI_DTI;
extern s32 uDrawID_DTI;
extern s32 uGUI_DTI;

void sti_00a6addc(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c453f8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &uAppGUI_DTI, (s32) &func_00a6ae90, (s32) &uGUI_DTI, 0x178, 0, 0, 0) = &data_00b75690;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uDrawIDGUI_DTI, (s32) &func_00a6aeac, (s32) &uDrawID_DTI, 0x48, 0, 0, 0);
    *temp_r0 = &data_00b6c348;
    func_00a443b0((s32) temp_r0, (s32) &func_0019f3ec, (s32) &svcExitProcess);
}
