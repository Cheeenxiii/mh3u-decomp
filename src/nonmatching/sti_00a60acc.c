/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 cResource_DTI;
extern s32 data_00b76d20;
extern s32 data_00b76d54;
extern s32 data_00b76d88;
extern s32 data_00b76d9c;
extern s32 data_00b76dd0;
extern s32 data_00d6d7f4;
extern s32 func_00952be0;
extern s32 func_00a60bec;
extern s32 func_00a60c14;
extern s32 func_00a60c34;
extern s32 func_00a60c54;
extern s32 func_00a60c7c;
extern s32 rPopData_DTI;
extern s32 rPopData_PopData_DTI;
extern s32 rPopData_PopEditData_DTI;
extern s32 rPopData_PopGrpData_DTI;
extern s32 rPopData_PopPoint_DTI;
extern s32 svcExitProcess;

void sti_00a60acc(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &rPopData_PopEditData_DTI, (s32) &func_00a60bec, (s32) &data_00d6d7f4, 0x48, 0, 0, 0) = &data_00b76d54;
    *(s32 **) MtDTI_MtDTI((s32) &rPopData_PopPoint_DTI, (s32) &func_00a60c14, (s32) &data_00d6d7f4, 0x38, 0, 0, 0) = &data_00b76dd0;
    *(s32 **) MtDTI_MtDTI((s32) &rPopData_PopData_DTI, (s32) &func_00a60c34, (s32) &data_00d6d7f4, 0x14, 0, 0, 0) = &data_00b76d9c;
    *(s32 **) MtDTI_MtDTI((s32) &rPopData_PopGrpData_DTI, (s32) &func_00a60c54, (s32) &data_00d6d7f4, 0x268, 0, 0, 0) = &data_00b76d20;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &rPopData_DTI, (s32) &func_00a60c7c, (s32) &cResource_DTI, 0x78, 0, 0, 0);
    *temp_r0 = &data_00b76d88;
    func_00a443b0((s32) temp_r0, (s32) &func_00952be0, (s32) &svcExitProcess);
}
