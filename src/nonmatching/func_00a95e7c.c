/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6ecec;
extern s32 data_00cba1b0;
extern s32 data_00d6d7f4;
extern s32 func_003c6c5c;
extern s32 func_00a95ecc;
extern s32 svcExitProcess;

void func_00a95e7c(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&data_00cba1b0, &func_00a95ecc, &data_00d6d7f4, 0x64, 0, 0, 0);
    *temp_r0 = &data_00b6ecec;
    func_00a443b0(temp_r0, &func_003c6c5c, &svcExitProcess);
}
