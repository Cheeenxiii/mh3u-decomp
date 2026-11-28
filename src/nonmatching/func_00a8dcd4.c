/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cUnit_DTI;
extern s32 data_00b6e2ac;
extern s32 data_00d95018;
extern s32 func_0033b3e0;
extern s32 func_00a8dd24;
extern s32 svcExitProcess;

void func_00a8dcd4(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&data_00d95018, &func_00a8dd24, &cUnit_DTI, 0xE0, 0, 0, 0);
    *temp_r0 = &data_00b6e2ac;
    func_00a443b0(temp_r0, &func_0033b3e0, &svcExitProcess);
}
