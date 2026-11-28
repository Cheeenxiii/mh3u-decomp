/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6e994;
extern s32 func_003b2ff8;
extern s32 func_00a946f8;
extern s32 rCnsJointOffset_DTI;
extern s32 rConstraint_DTI;
extern s32 svcExitProcess;

void createInstance_00a946a8(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&rCnsJointOffset_DTI, &func_00a946f8, &rConstraint_DTI, 0xA8, 0, 0, 0);
    *temp_r0 = &data_00b6e994;
    func_00a443b0(temp_r0, &func_003b2ff8, &svcExitProcess);
}
