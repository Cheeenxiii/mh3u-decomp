/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6dd38;
extern s32 data_00d6d7f4;
extern s32 data_00d92e38;
extern s32 func_00318908;
extern s32 func_00a8c484;
extern s32 svcExitProcess;

void func_00a8c434(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&data_00d92e38, &func_00a8c484, &data_00d6d7f4, 0x1A0, 0, 0, 0);
    *temp_r0 = &data_00b6dd38;
    func_00a443b0(temp_r0, &func_00318908, &svcExitProcess);
}
