/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6d944;
extern s32 func_002da680;
extern s32 func_00a89f74;
extern s32 rCnsTinyChain_DTI;
extern s32 rConstraint_DTI;
extern s32 svcExitProcess;

void func_00a89f24(void) {
    s32 **temp_r0;
    s32 zero;
    s32 *arg1;

    zero = 0;
    arg1 = &func_00a89f74;
    temp_r0 = MtDTI_MtDTI(&rCnsTinyChain_DTI, arg1, &rConstraint_DTI, 0xA0, zero, zero, zero);
    *temp_r0 = &data_00b6d944;
    func_00a443b0(temp_r0, &func_002da680, &svcExitProcess);
}
