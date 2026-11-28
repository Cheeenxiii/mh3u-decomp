/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6f7ac;
extern s32 data_00d8c090;
extern s32 data_00d8c3f0;
extern s32 func_003fa8d8;
extern s32 func_00a9d63c;
extern s32 svcExitProcess;

void func_00a9d5ec(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&data_00d8c3f0, &func_00a9d63c, &data_00d8c090, 0xC0, 0, 0, 0);
    *temp_r0 = &data_00b6f7ac;
    func_00a443b0(temp_r0, &func_003fa8d8, &svcExitProcess);
}
