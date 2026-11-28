/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6ccf8;
extern s32 data_00d89ee8;
extern s32 func_00253c6c;
extern s32 func_00a7a1a8;
extern s32 rConstraint_DTI;
extern s32 svcExitProcess;

void func_00a7a154(void) {
    s32 sp4;
    s32 **temp_r0;

    (*(s32 *)((u8 *)(&sp4) + 0)) = 1;
    (*(s32 *)((u8 *)(&sp4) + 4)) = 0;
    temp_r0 = MtDTI_MtDTI(&rConstraint_DTI, &func_00a7a1a8, &data_00d89ee8, 0x68, 0);
    *temp_r0 = &data_00b6ccf8;
    func_00a443b0(temp_r0, &func_00253c6c, &svcExitProcess);
}
