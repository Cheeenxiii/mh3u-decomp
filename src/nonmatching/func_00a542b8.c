/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b7415c;
extern s32 data_00b74170;
extern s32 data_00d6d7f4;
extern s32 data_00d94938;
extern s32 func_005b4200;
extern s32 func_00a5433c;
extern s32 func_00a54364;
extern s32 rCnsIK_JointInfo_DTI;
extern s32 rConstraint_DTI;
extern s32 svcExitProcess;

void func_00a542b8(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&rCnsIK_JointInfo_DTI, &func_00a5433c, &data_00d6d7f4, 0x1C, 0, 0, 0) = &data_00b74170;
    temp_r0 = MtDTI_MtDTI(&data_00d94938, &func_00a54364, &rConstraint_DTI, 0x320, 0, 0, 0);
    *temp_r0 = &data_00b7415c;
    func_00a443b0(temp_r0, &func_005b4200, &svcExitProcess);
}
