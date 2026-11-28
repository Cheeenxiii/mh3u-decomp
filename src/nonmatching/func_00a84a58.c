/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6d320;
extern s32 func_0029c68c;
extern s32 func_00a84aa8;
extern s32 rAppResource_DTI;
extern s32 rEnemyStatus_DTI;
extern s32 svcExitProcess;

void func_00a84a58(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&rEnemyStatus_DTI, &func_00a84aa8, &rAppResource_DTI, 0x150, 0, 0, 0);
    *temp_r0 = &data_00b6d320;
    func_00a443b0(temp_r0, &func_0029c68c, &svcExitProcess);
}
