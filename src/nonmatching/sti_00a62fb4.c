/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b77484;
extern s32 data_00b77498;
extern s32 data_00b774cc;
extern s32 data_00b77530;
extern s32 data_00d6d7f4;
extern s32 func_0099e1c4;
extern s32 func_00a630a0;
extern s32 func_00a630c4;
extern s32 func_00a630e8;
extern s32 func_00a6310c;
extern s32 svcExitProcess;
extern s32 uCnsGroup_DTI;
extern s32 uCnsGroup_cCnsChild_DTI;
extern s32 uCnsGroup_cGroup_DTI;
extern s32 uCnsGroup_cNode_DTI;
extern s32 uConstraint_DTI;

void sti_00a62fb4(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &uCnsGroup_cNode_DTI, (s32) &func_00a630a0, (s32) &data_00d6d7f4, 8, 0, 0, 0) = &data_00b77498;
    *(s32 **) MtDTI_MtDTI((s32) &uCnsGroup_cGroup_DTI, (s32) &func_00a630c4, (s32) &data_00d6d7f4, 0x1C, 0, 0, 0) = &data_00b774cc;
    *(s32 **) MtDTI_MtDTI((s32) &uCnsGroup_cCnsChild_DTI, (s32) &func_00a630e8, (s32) &uConstraint_DTI, 0x70, 0, 2, 0) = &data_00b77530;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uCnsGroup_DTI, (s32) &func_00a6310c, (s32) &uConstraint_DTI, 0x78, 0, 1, 0);
    *temp_r0 = &data_00b77484;
    func_00a443b0((s32) temp_r0, (s32) &func_0099e1c4, (s32) &svcExitProcess);
}
