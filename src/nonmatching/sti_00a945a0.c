/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 cStateMachineBase_StateBase_DTI;
extern s32 data_00b764d8;
extern s32 data_00b764ec;
extern u8 data_00ca88a0;
extern s32 data_00d6d7f4;
extern s32 func_0094b2f0;
extern s32 func_00a94658;
extern s32 func_00a94680;
extern s32 nNetwork_Session_DTI;
extern s32 nNetwork_Session_StateBase_DTI;
extern s32 svcExitProcess;

void sti_00a945a0(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00ca88a0, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &nNetwork_Session_DTI, (s32) &func_00a94658, (s32) &data_00d6d7f4, 0xE78, 0, 0, 0) = &data_00b764d8;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &nNetwork_Session_StateBase_DTI, (s32) &func_00a94680, (s32) &cStateMachineBase_StateBase_DTI, 0x2C, 0, 0, 0);
    *temp_r0 = &data_00b764ec;
    func_00a443b0((s32) temp_r0, (s32) &func_0094b2f0, (s32) &svcExitProcess);
}
