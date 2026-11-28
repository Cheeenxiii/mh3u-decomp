/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6f1d0;
extern s32 data_00cba1f0;
extern s32 data_00d89ee8;
extern s32 func_003cb704;
extern s32 func_00a97b48;
extern s32 svcExitProcess;

void func_00a97af8(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&data_00cba1f0, &func_00a97b48, &data_00d89ee8, 0x70, 0, 0, 0);
    *temp_r0 = &data_00b6f1d0;
    func_00a443b0(temp_r0, &func_003cb704, &svcExitProcess);
}
