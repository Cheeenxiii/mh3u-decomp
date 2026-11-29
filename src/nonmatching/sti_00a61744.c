/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b6ce08;
extern s32 data_00b6ce54;
extern s32 data_00d6d7f4;
extern s32 func_0025abf0;
extern s32 func_00a617c8;
extern s32 func_00a617f8;
extern s32 svcExitProcess;
extern s32 uActorModel_Constraint_DTI;
extern s32 uActorModel_DTI;
extern s32 uModel_DTI;

void sti_00a61744(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &uActorModel_Constraint_DTI, (s32) &func_00a617c8, (s32) &data_00d6d7f4, 0x10, 0, 0, 0) = &data_00b6ce08;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uActorModel_DTI, (s32) &func_00a617f8, (s32) &uModel_DTI, 0x1088, 0, 0, 0);
    *temp_r0 = &data_00b6ce54;
    func_00a443b0((s32) temp_r0, (s32) &func_0025abf0, (s32) &svcExitProcess);
}
