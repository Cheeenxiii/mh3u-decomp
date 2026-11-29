/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b74ba4;
extern s32 data_00b74c18;
extern u8 data_00c62808;
extern s32 func_007979f8;
extern s32 func_00a5b450;
extern s32 func_00a5b46c;
extern s32 svcExitProcess;
extern s32 uEm033_DTI;
extern s32 uEm033_Em033JointCallback_DTI;
extern s32 uEnemy_DTI;
extern s32 uEnemy_EmJointCallback_DTI;

void sti_00a5b39c(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c62808, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &uEm033_DTI, (s32) &func_00a5b450, (s32) &uEnemy_DTI, 0x1EC0, 0, 0, 0) = &data_00b74c18;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uEm033_Em033JointCallback_DTI, (s32) &func_00a5b46c, (s32) &uEnemy_EmJointCallback_DTI, 0xC, 0, 0, 0);
    *temp_r0 = &data_00b74ba4;
    func_00a443b0((s32) temp_r0, (s32) &func_007979f8, (s32) &svcExitProcess);
}
