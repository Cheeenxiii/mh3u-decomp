/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b75038;
extern s32 data_00b7504c;
extern s32 data_00b75080;
extern s32 data_00d6d7f4;
extern s32 func_00862f24;
extern s32 func_00a83278;
extern s32 func_00a8329c;
extern s32 func_00a832c0;
extern s32 svcExitProcess;
extern s32 uModel_Constraint_DTI;
extern s32 uModel_JointDAGNode_DTI;
extern s32 uModel_Joint_DTI;

void sti_00a831c0(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &uModel_Constraint_DTI, (s32) &func_00a83278, (s32) &data_00d6d7f4, 4, 0, 1, 0) = &data_00b75038;
    *(s32 **) MtDTI_MtDTI((s32) &uModel_JointDAGNode_DTI, (s32) &func_00a8329c, (s32) &data_00d6d7f4, 0x24, 0, 0, 0) = &data_00b7504c;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uModel_Joint_DTI, (s32) &func_00a832c0, (s32) &data_00d6d7f4, 0xA8, 0, 0, 0);
    *temp_r0 = &data_00b75080;
    func_00a443b0((s32) temp_r0, (s32) &func_00862f24, (s32) &svcExitProcess);
}
