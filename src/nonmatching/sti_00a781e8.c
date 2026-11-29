/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 cPlayerBase_ArmorCallback_DTI;
extern s32 cPlayerBase_DTI;
extern s32 data_00b6cb8c;
extern s32 data_00b6cc44;
extern u8 data_00c72cb0;
extern s32 data_00d6d7f4;
extern s32 func_0024be90;
extern s32 func_00a7829c;
extern s32 func_00a782cc;
extern s32 svcExitProcess;
extern s32 uCharacter_Callback_DTI;

void sti_00a781e8(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c72cb0, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &cPlayerBase_ArmorCallback_DTI, (s32) &func_00a7829c, (s32) &uCharacter_Callback_DTI, 0xC, 0, 0, 0) = &data_00b6cb8c;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &cPlayerBase_DTI, (s32) &func_00a782cc, (s32) &data_00d6d7f4, 0x7D0, 0, 0, 0);
    *temp_r0 = &data_00b6cc44;
    func_00a443b0((s32) temp_r0, (s32) &func_0024be90, (s32) &svcExitProcess);
}
