/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b74df0;
extern s32 data_00b74e64;
extern u8 data_00c70af0;
extern s32 func_00804054;
extern s32 func_00a5d028;
extern s32 func_00a5d044;
extern s32 svcExitProcess;
extern s32 uEm066_DTI;
extern s32 uEm066_Em066JointCallback_DTI;
extern s32 uEnemy_DTI;
extern s32 uEnemy_EmJointCallback_DTI;

void sti_00a5cf70(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c70af0, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &uEm066_DTI, (s32) &func_00a5d028, (s32) &uEnemy_DTI, 0x1FC8, 0, 0, 0) = &data_00b74e64;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uEm066_Em066JointCallback_DTI, (s32) &func_00a5d044, (s32) &uEnemy_EmJointCallback_DTI, 8, 0, 0, 0);
    *temp_r0 = &data_00b74df0;
    func_00a443b0((s32) temp_r0, (s32) &func_00804054, (s32) &svcExitProcess);
}
