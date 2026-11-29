/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b74d54;
extern s32 data_00b74dc8;
extern u8 data_00c6f9f0;
extern s32 func_007f165c;
extern s32 func_00a5cdfc;
extern s32 func_00a5ce18;
extern s32 svcExitProcess;
extern s32 uEm056_DTI;
extern s32 uEm056_Em056JointCallback_DTI;
extern s32 uEnemy_DTI;
extern s32 uEnemy_EmJointCallback_DTI;

void sti_00a5cd44(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c6f9f0, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &uEm056_DTI, (s32) &func_00a5cdfc, (s32) &uEnemy_DTI, 0x1F30, 0, 0, 0) = &data_00b74dc8;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uEm056_Em056JointCallback_DTI, (s32) &func_00a5ce18, (s32) &uEnemy_EmJointCallback_DTI, 0xC, 0, 0, 0);
    *temp_r0 = &data_00b74d54;
    func_00a443b0((s32) temp_r0, (s32) &func_007f165c, (s32) &svcExitProcess);
}
