/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6f784;
extern s32 data_00d8bf70;
extern s32 data_00d8c090;
extern s32 func_003f8480;
extern s32 func_00a9c344;
extern s32 svcExitProcess;

void func_00a9c2f4(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&data_00d8bf70, &func_00a9c344, &data_00d8c090, 0x120, 0, 0, 0);
    *temp_r0 = &data_00b6f784;
    func_00a443b0(temp_r0, &func_003f8480, &svcExitProcess);
}
