/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b6c2e4;
extern s32 data_00b6c2f8;
extern u8 data_00c9f240;
extern s32 data_00d59cc0;
extern s32 func_0019ac18;
extern s32 func_00a6ac64;
extern s32 func_00a6ac90;
extern s32 svcExitProcess;
extern s32 uCharacter_Callback_DTI;
extern s32 uModel_Constraint_DTI;
extern s32 uModel_DTI;

void sti_00a6abb0(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c9f240, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &uCharacter_Callback_DTI, (s32) &func_00a6ac64, (s32) &uModel_Constraint_DTI, 4, 0, 1, 0, uModel_DTI) = &data_00b6c2f8;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &data_00d59cc0, (s32) &func_00a6ac90, (s32) &uModel_DTI, 0xD60, 0, 1, 0, uModel_DTI);
    *temp_r0 = &data_00b6c2e4;
    func_00a443b0((s32) temp_r0, (s32) &func_0019ac18, (s32) &svcExitProcess);
}
