/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 MtCollisionMpr_DTI;
extern s32 data_00b6dd4c;
extern s32 data_00d6d7f4;
extern s32 func_00318a50;
extern s32 func_00a8c4f0;
extern s32 svcExitProcess;

void func_00a8c4a0(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&MtCollisionMpr_DTI, &func_00a8c4f0, &data_00d6d7f4, 0xC, 0, 0, 0);
    *temp_r0 = &data_00b6dd4c;
    func_00a443b0(temp_r0, &func_00318a50, &svcExitProcess);
}
