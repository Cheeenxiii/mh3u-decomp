/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6b67c;
extern s32 func_0014d3f8;
extern s32 func_00a691e8;
extern s32 rCnsMatrix_DTI;
extern s32 rConstraint_DTI;
extern s32 svcExitProcess;

void func_00a69198(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&rCnsMatrix_DTI, &func_00a691e8, &rConstraint_DTI, 0xB0, 0, 0, 0);
    *temp_r0 = &data_00b6b67c;
    func_00a443b0(temp_r0, &func_0014d3f8, &svcExitProcess);
}
