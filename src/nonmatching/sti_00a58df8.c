/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b74670;
extern s32 data_00b746e4;
extern u8 data_00c528a0;
extern s32 func_006cb3e4;
extern s32 func_00a58eac;
extern s32 func_00a58ec8;
extern s32 svcExitProcess;
extern s32 uEm007_DTI;
extern s32 uEm007_Em007JointCallback_DTI;
extern s32 uEnemy_DTI;
extern s32 uEnemy_EmJointCallback_DTI;

void sti_00a58df8(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c528a0, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &uEm007_DTI, (s32) &func_00a58eac, (s32) &uEnemy_DTI, 0x1FC0, 0, 0, 0) = &data_00b746e4;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uEm007_Em007JointCallback_DTI, (s32) &func_00a58ec8, (s32) &uEnemy_EmJointCallback_DTI, 0xC, 0, 0, 0);
    *temp_r0 = &data_00b74670;
    func_00a443b0((s32) temp_r0, (s32) &func_006cb3e4, (s32) &svcExitProcess);
}
