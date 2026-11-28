/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cUnit_DTI;
extern s32 data_00b6ce90;
extern s32 data_00b6cedc;
extern s32 data_00d8bd70;
extern s32 data_00d8c2f0;
extern s32 func_002606b4;
extern s32 func_00a82a40;
extern s32 func_00a82a70;
extern s32 svcExitProcess;
extern s32 uConstraint_cConstraint_DTI;

void func_00a829bc(void) {
    s32 **temp_r0;

    *MtDTI_MtDTI(&uConstraint_cConstraint_DTI, &func_00a82a40, &data_00d8c2f0, 8, 0, 0, 0) = &data_00b6ce90;
    temp_r0 = MtDTI_MtDTI(&data_00d8bd70, &func_00a82a70, &cUnit_DTI, 0x68, 0, 1, 0);
    *temp_r0 = &data_00b6cedc;
    func_00a443b0(temp_r0, &func_002606b4, &svcExitProcess);
}
