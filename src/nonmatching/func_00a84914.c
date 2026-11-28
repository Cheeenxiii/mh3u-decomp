/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6d2e4;
extern s32 data_00d89ee8;
extern s32 data_00d94a78;
extern s32 func_0029bed8;
extern s32 func_00a84964;
extern s32 svcExitProcess;

void func_00a84914(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&data_00d94a78, &func_00a84964, &data_00d89ee8, 0x78, 0, 0, 0);
    *temp_r0 = &data_00b6d2e4;
    func_00a443b0(temp_r0, &func_0029bed8, &svcExitProcess);
}
