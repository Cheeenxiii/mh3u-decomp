/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6b0d4;
extern s32 data_00d93858;
extern s32 data_00d996ec;
extern s32 func_0013f96c;
extern s32 func_00a66e20;
extern s32 svcExitProcess;

void func_00a66dd0(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&data_00d996ec, &func_00a66e20, &data_00d93858, 0x24, 0, 0, 0);
    *temp_r0 = &data_00b6b0d4;
    func_00a443b0(temp_r0, &func_0013f96c, &svcExitProcess);
}
