/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6c30c;
extern s32 data_00d4f1f0;
extern s32 data_00d8bc90;
extern s32 func_0019c4a0;
extern s32 func_00a6acf4;
extern s32 svcExitProcess;

void func_00a6aca4(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&data_00d4f1f0, &func_00a6acf4, &data_00d8bc90, 0x190, 0, 0, 0);
    *temp_r0 = &data_00b6c30c;
    func_00a443b0(temp_r0, &func_0019c4a0, &svcExitProcess);
}
