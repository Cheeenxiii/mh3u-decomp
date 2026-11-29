/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b74428;
extern s32 data_00b7443c;
extern s32 data_00b74470;
extern s32 data_00d6d7f4;
extern s32 func_0067ee58;
extern s32 func_00a58670;
extern s32 func_00a58698;
extern s32 func_00a586b8;
extern s32 svcExitProcess;
extern s32 uCnsIK_DTI;
extern s32 uCnsIK_JointInfo_DTI;
extern s32 uCnsIK_uCnsJoint_DTI;
extern s32 uConstraint_DTI;

void sti_00a585b8(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &uCnsIK_uCnsJoint_DTI, (s32) &func_00a58670, (s32) &uConstraint_DTI, 0x70, 0, 2, 0) = &data_00b74470;
    *(s32 **) MtDTI_MtDTI((s32) &uCnsIK_JointInfo_DTI, (s32) &func_00a58698, (s32) &data_00d6d7f4, 0x248, 0, 0, 0) = &data_00b7443c;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uCnsIK_DTI, (s32) &func_00a586b8, (s32) &uConstraint_DTI, 0xCB0, 0, 0, 0);
    *temp_r0 = &data_00b74428;
    func_00a443b0((s32) temp_r0, (s32) &func_0067ee58, (s32) &svcExitProcess);
}
